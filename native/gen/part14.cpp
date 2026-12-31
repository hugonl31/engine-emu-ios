#include "game.hpp"
// function 10359
Value w104(const Call& c) { (void)c;     Value q2_8179 = c[0]; 
return Value((truthy(q2_8179) ? ({ Value t1088 = element(q2_8179, 1.0); (num(t1088) - num(element(q2_8179, 0.0))); }) : 1.0));
}
// q2 14035
Value f243(Value l_9310, Value f3_9311, Value s2_9312, Value c2_9277, Value x_9273, Value m3_9275, Value y_9274) { if (missing(s2_9312)) s2_9312 = Value(true); 
(void)({ const Value t3264 = c2_9277; invoke(t3264, NM(174), SITE(2110), nullptr, uint32_t(0)); });
(void)({ const Value t3265 = l_9310; ({ const Value t3266[] = {Value(function(w244, "", 2, {c2_9277, x_9273, m3_9275, y_9274}, 2))}; invoke(t3265, NM(21), SITE(2111), t3266, uint32_t(1)); }); });
(void)({ const Value t3267 = c2_9277; invoke(t3267, NM(179), SITE(2112), nullptr, uint32_t(0)); });
(void)({ const Value t3268 = f3_9311; set(c2_9277, NM(25), t3268, SITE(2113)); t3268; });
(void)({ const Value t3269 = c2_9277; invoke(t3269, NM(176), SITE(2114), nullptr, uint32_t(0)); });
if (truthy(s2_9312)) {
(void)({ const Value t3270 = c2_9277; invoke(t3270, NM(178), SITE(2115), nullptr, uint32_t(0)); });
}
return undefined;
}
// H6 15753
Value f261(Value X_9480, Value world_9466) { 
return ({ const Value t3714 = world_9466; ({ const Value t3715[] = {X_9480}; invoke(t3714, NM(40), SITE(2429), t3715, uint32_t(1)); }); });
}
// man4 15943
Value f276(double x_9616, double y_9617, Value q2_9618, Value P15_9592, Value a2_9593, double b_9594, Value K_9591, Value L3_9599, Value on13_9598) { Globals& G = *now_; 
(void)({ const Value t3956 = P15_9592; ({ const Value t3957[] = {add(a2_9593, Value(x_9616)), Value(((b_9594 + y_9617) + 1.54)), Value(0.12), f272(G.SKIN2_665, MISSING, K_9591, L3_9599, on13_9598), Value(false)}; invoke(t3956, NM(246), SITE(2518), t3957, uint32_t(5)); }); });
(void)f275((x_9616 - 0.22), (y_9617 + 0.75), 0.44, 0.66, q2_9618, 0.6, P15_9592, a2_9593, b_9594, K_9591, L3_9599, on13_9598);
if (!truthy(y_9617)) {
(void)f275((x_9616 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_9592, a2_9593, b_9594, K_9591, L3_9599, on13_9598);
}
return undefined;
}
// function 19907
Value w321(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9925 = c.fn->held_()[0]; const Value floor9_9937 = c.fn->held_()[1]; Box* trend_9936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R4_9922 = c.fn->held_()[3]; Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_9920 = c.fn->held_()[5];  Value x2_10010 = c[0]; Value i_10011 = c[1]; 
double w_10012 = ({ double t4973 = ({ Value t4972 = ({ const Value t4970[] = {x2_10010, Value(0.0), Value(2500.0)}; call(G.ease_227, undefined, t4970, uint32_t(3)); }); (num(t4972) * num(({ const Value t4971[] = {Value((num(L3_9925) - num(x2_10010))), Value(0.0), Value(2500.0)}; call(G.ease_227, undefined, t4971, uint32_t(3)); }))); }); (t4973 * num(f319(x2_10010, seed2_9853, id_9920))); });
return Value(Jmax(num(floor9_9937), num(({ Value t4980 = ({ const Value t4974[] = {x2_10010}; call(trend_9936->v, undefined, t4974, uint32_t(1)); }); add(t4980, Value((w_10012 * ({ double t4979 = ({ Value t4976 = get(R4_9922, NM(492), SITE(3155)); (num(t4976) * num(({ const Value t4975[] = {seed2_9853->v, add(Value(300.0), id_9920), Value(((num(x2_10010) / num(get(R4_9922, NM(70), SITE(3156)))) * 2.0))}; call(G.noise_229, undefined, t4975, uint32_t(3)); }))); }); (t4979 + ({ Value t4978 = get(R4_9922, NM(493), SITE(3157)); (num(t4978) * ((num(({ const Value t4977[] = {seed2_9853->v, Value(52.0), id_9920, i_10011}; call(G.hash_228, undefined, t4977, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// put7 20047
Value f331(Value kind4_10099, Value x2_10100, Value o_10101, Value c2_9921, Value items_9963) { if (missing(o_10101)) o_10101 = Value(object()); 
Value it_10102 = ({ Obj* t5055 = object(4); t5055->put(NM(56), kind4_10099); t5055->put(NM(77), add(get(c2_9921, NM(123), SITE(3185)), x2_10100)); t5055->put(NM(7), x2_10100); copyInto(t5055, o_10101); Value{t5055}; });
(void)({ const Value t5056 = items_9963; ({ const Value t5057[] = {it_10102}; invoke(t5056, NM(2), SITE(3186), t5057, uint32_t(1)); }); });
return it_10102;
}
Value w331(const Call& c) { (void)c; const Value c2_9921 = c.fn->held_()[0]; const Value items_9963 = c.fn->held_()[1]; return Value(f331(c[0], c[1], c[2], c2_9921, items_9963)); }
// box10 21513
Value f505(Value x02_10931, Value x12_10932, double y02_10933, double y12_10934, Value col_10935, double A3_10936, Value al_10919, Value c2_10916, Value T5_10921) { if (missing(A3_10936)) A3_10936 = 1.0; 
(void)({ const double t6542 = (num(al_10919) * A3_10936); set(c2_10916, NM(45), Value(t6542), SITE(4410)); t6542; });
(void)({ const Value t6544 = ({ const Value t6543[] = {col_10935}; call(T5_10921, undefined, t6543, uint32_t(1)); }); set(c2_10916, NM(25), t6544, SITE(4411)); t6544; });
(void)({ const Value t6545 = c2_10916; ({ const Value t6546[] = {x02_10931, Value(y02_10933), Value((num(x12_10932) - num(x02_10931))), Value((y12_10934 - y02_10933))}; invoke(t6545, NM(44), SITE(4412), t6546, uint32_t(4)); }); });
return undefined;
}
// can 26847
Value w589(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value it_11552 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8242 = (num(x_11550) - 0.03); f579(Value(t8242), Value((num(y_11551) - 0.03)), 0.066, 0.13, it_11552, undefined, area5_11545); });
}
// sticks 26974
Value w622(const Call& c) { (void)c;   const Value L3_11538 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
const Value t8393 = listOf(L3_11538); Value a2_11589 = element(t8393, 0.0); Value b_11590 = element(t8393, 1.0);
(void)({ Value t8395 = listed({listed({Value((num(x_11550) - 0.02)), add(y_11551, Value(0.06))}), listed({add(x_11550, Value(0.1)), Value(0.02)})}); f580(t8395, 0.024, ({ const Value t8394[] = {TX(422)}; call(tint4_11542, undefined, t8394, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8397 = listed({listed({Value((num(a2_11589) - 0.02)), add(b_11590, Value(0.06))}), listed({add(a2_11589, Value(0.08)), Value(0.02)})}); f580(t8397, 0.024, ({ const Value t8396[] = {TX(422)}; call(tint4_11542, undefined, t8396, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// case2 27145
Value w668(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ Value t8613 = add(element(S37_11547, 0.0), Value(0.1)); double t8614 = (num(y_11551) - 0.02); f579(t8613, Value(t8614), 0.34, 0.24, ({ const Value t8612[] = {TX(79)}; call(tint4_11542, undefined, t8612, uint32_t(1)); }), undefined, area5_11545); });
}
// on 29123
Value w731(const Call& c) { (void)c;   Box* c2_12170 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_12188 = c[0]; 
(void)(c2_12170->v = x2_12188);
return undefined;
}
// function 30269
Value w772(const Call& c) { (void)c;     Value q2_12570 = c[0]; 
return (less(lengthOf(q2_12570, SITE(7968)), Value(4.0), 1) ? ({ Arr* t12265 = array(3); spread(t12265, ({ const Value t12266 = q2_12570; ({ const Value t12267[] = {Value(0.0), Value(4.0)}; invoke(t12266, NM(226), SITE(7966), t12267, uint32_t(2)); }); })); t12265->push(f767(element(q2_12570, 4.0), true)); spread(t12265, ({ const Value t12268 = q2_12570; ({ const Value t12269[] = {Value(5.0)}; invoke(t12268, NM(226), SITE(7967), t12269, uint32_t(1)); }); })); Value{t12265}; }) : q2_12570);
}
// function 33230
static Sleeper g941(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13547 = c[0]; 
Value o_13548 = ({ const Value t14667 = S37_13547; ({ const Value t14668[] = {({ const Value t14669 = S37_13547; ({ const Value t14670[] = {TX(39), TX(715), TX(765)}; invoke(t14669, NM(946), SITE(9422), t14670, uint32_t(3)); }); }), ({ const Value t14671 = S37_13547; ({ const Value t14672[] = {TX(12), TX(9)}; invoke(t14671, NM(946), SITE(9423), t14672, uint32_t(2)); }); })}; invoke(t14667, NM(947), SITE(9424), t14668, uint32_t(2)); }); }); Value g_13549 = ({ const Value t14673 = S37_13547; ({ const Value t14674[] = {TX(739), o_13548, made(SHAPE(208), {TX(981)})}; invoke(t14673, NM(948), SITE(9425), t14674, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14675 = o_13548; ({ const Value t14676[] = {get(S37_13547, NM(7), SITE(9426)), get(S37_13547, NM(133), SITE(9427)), made(SHAPE(207), {Value(0.9)})}; invoke(t14675, NM(945), SITE(9428), t14676, uint32_t(3)); }); })});
(void)({ const Value t14677 = S37_13547; ({ const Value t14678[] = {TX(739), Value((-16.0)), g_13549}; invoke(t14677, NM(930), SITE(9429), t14678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14679[] = {S37_13547, g_13549, Value(3.0)}; call(G.sniff_6408, undefined, t14679, uint32_t(3)); })});
(void)({ const bool t14680 = true; set(g_13549, NM(950), Value(t14680), SITE(9430)); t14680; });
Value b_13550 = ({ const Value t14681 = S37_13547; ({ const Value t14682[] = {TX(727), TX(9)}; invoke(t14681, NM(947), SITE(9431), t14682, uint32_t(2)); }); });
(void)({ const Value t14683 = TX(736); set(b_13550, NM(57), t14683, SITE(9432)); t14683; });
(void)(co_await Each{({ const Value t14684 = b_13550; ({ const Value t14685[] = {add(get(S37_13547, NM(7), SITE(9433)), Value(1.6)), get(S37_13547, NM(133), SITE(9434))}; invoke(t14684, NM(945), SITE(9435), t14685, uint32_t(2)); }); })});
(void)({ const Value t14686 = TX(982); set(b_13550, NM(138), t14686, SITE(9436)); t14686; });
(void)(co_await Each{({ const Value t14687 = g_13549; ({ const Value t14688[] = {Value((num(get(b_13550, NM(7), SITE(9437))) - 0.5)), Value((num(get(S37_13547, NM(133), SITE(9438))) - 0.05)), made(SHAPE(207), {Value(0.8)})}; invoke(t14687, NM(945), SITE(9439), t14688, uint32_t(3)); }); })});
(void)({ const double t14689 = 1.0; set(g_13549, NM(139), Value(t14689), SITE(9440)); t14689; });
(void)({ const double t14690 = 0.3; set(g_13549, NM(790), Value(t14690), SITE(9441)); t14690; });
(void)(co_await Each{({ const Value t14691 = S37_13547; ({ const Value t14692[] = {Value(1.5)}; invoke(t14691, NM(881), SITE(9442), t14692, uint32_t(1)); }); })});
(void)({ const Value t14693 = ({ 0.0; undefined; }); set(b_13550, NM(57), t14693, SITE(9443)); t14693; });
(void)(co_await Each{({ const Value t14694 = b_13550; ({ const Value t14695[] = {TX(983), Value(2.0)}; invoke(t14694, NM(949), SITE(9444), t14695, uint32_t(2)); }); })});
(void)({ const double t14696 = 1.0; set(g_13549, NM(790), Value(t14696), SITE(9445)); t14696; });
(void)({ const Value t14697 = S37_13547; ({ const Value t14698[] = {TX(739), Value((-18.0)), g_13549}; invoke(t14697, NM(930), SITE(9446), t14698, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14699 = S37_13547; ({ const Value t14700[] = {({ const Value t14701 = o_13548; ({ const Value t14702[] = {TX(984), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t14701, NM(949), SITE(9447), t14702, uint32_t(3)); }); }), ({ const Value t14703 = b_13550; ({ const Value t14704[] = {TX(980), Value(3.0)}; invoke(t14703, NM(949), SITE(9448), t14704, uint32_t(2)); }); })}; invoke(t14699, NM(285), SITE(9449), t14700, uint32_t(2)); }); })});
(void)({ const double t14705 = 0.0; set(g_13549, NM(790), Value(t14705), SITE(9450)); t14705; });
(void)({ const bool t14706 = false; set(g_13549, NM(950), Value(t14706), SITE(9451)); t14706; });
(void)(co_await Each{({ const Value t14707[] = {S37_13547, g_13549}; call(G.pee_6409, undefined, t14707, uint32_t(2)); })});
(void)({ const Value t14708 = S37_13547; ({ const Value t14709[] = {({ const Value t14710 = b_13550; ({ const Value t14711[] = {Value(1.0)}; invoke(t14710, NM(951), SITE(9452), t14711, uint32_t(1)); }); })}; invoke(t14708, NM(332), SITE(9453), t14709, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14712 = o_13548; ({ const Value t14713[] = {Value((-1.0))}; invoke(t14712, NM(951), SITE(9454), t14713, uint32_t(1)); }); })});
co_return undefined;
}
Value w941(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g941(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34010
static Sleeper g1078(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13825 = c[0]; 
const Value t16344 = listOf(({ const Value t16343[] = {S37_13825, listed({TX(762), TX(715), TX(722)}), Value(2.0)}; call(G.group_1287, undefined, t16343, uint32_t(3)); })); Value a2_13826 = element(t16344, 0.0); Value b_13827 = element(t16344, 1.0);
(void)(co_await Each{({ const Value t16345 = S37_13825; ({ const Value t16346[] = {({ const Value t16347 = a2_13826; ({ const Value t16348[] = {add(get(S37_13825, NM(7), SITE(10586)), Value(1.5)), get(S37_13825, NM(133), SITE(10587))}; invoke(t16347, NM(945), SITE(10588), t16348, uint32_t(2)); }); }), ({ const Value t16349 = b_13827; ({ const Value t16350[] = {Value((num(get(S37_13825, NM(7), SITE(10589))) - 1.5)), get(S37_13825, NM(133), SITE(10590))}; invoke(t16349, NM(945), SITE(10591), t16350, uint32_t(2)); }); })}; invoke(t16345, NM(285), SITE(10592), t16346, uint32_t(2)); }); })});
(void)({ const double t16351 = (-1.0); set(a2_13826, NM(139), Value(t16351), SITE(10593)); t16351; });
(void)({ const double t16352 = 1.0; set(b_13827, NM(139), Value(t16352), SITE(10594)); t16352; });
Value o_13828 = ({ const Value t16353 = S37_13825; ({ const Value t16354[] = {TX(1001), get(S37_13825, NM(7), SITE(10595)), get(S37_13825, NM(133), SITE(10596)), made(SHAPE(216), {TX(1095)})}; invoke(t16353, NM(954), SITE(10597), t16354, uint32_t(4)); }); });
{ double i_13829 = 0.0;
for (; (i_13829 < 10.0); (i_13829 = (i_13829 + 1.0))) {
{
const Value t16356 = listOf((truthy(double(i32(i_13829) & i32(1.0))) ? listed({a2_13826, b_13827}) : listed({b_13827, a2_13826}))); Value p_13830 = element(t16356, 0.0); Value q2_13831 = element(t16356, 1.0);
(void)({ const Value t16357 = S37_13825; ({ const Value t16358[] = {TX(1001), Value((-24.0)), p_13830}; invoke(t16357, NM(930), SITE(10598), t16358, uint32_t(3)); }); });
(void)({ const Value t16359 = S37_13825; ({ const Value t16360[] = {({ const Value t16361 = p_13830; ({ const Value t16362[] = {({ const Value t16363 = S37_13825; ({ const Value t16364[] = {TX(810), TX(1006), TX(1096)}; invoke(t16363, NM(946), SITE(10599), t16364, uint32_t(3)); }); }), Value(0.8)}; invoke(t16361, NM(949), SITE(10600), t16362, uint32_t(2)); }); })}; invoke(t16359, NM(332), SITE(10601), t16360, uint32_t(1)); }); });
double t_13832 = 0.0;
while ((t_13832 < 1.0)) {
{
(void)(t_13832 = ({ double t16365 = t_13832; (t16365 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t16369 = ({ Value t16368 = get(p_13830, NM(7), SITE(10602)); add(t16368, Value(({ double t16367 = ({ Value t16366 = get(q2_13831, NM(7), SITE(10603)); (num(t16366) - num(get(p_13830, NM(7), SITE(10604)))); }); (t16367 * t_13832); }))); }); set(o_13828, NM(7), t16369, SITE(10605)); t16369; });
(void)({ const double t16371 = (0.7 + ({ double t16370 = (7.0 * t_13832); (t16370 * (1.0 - t_13832)); })); set(o_13828, NM(665), Value(t16371), SITE(10606)); t16371; });
}
}
}
} }
(void)({ const double t16372 = 0.0; set(o_13828, NM(665), Value(t16372), SITE(10607)); t16372; });
(void)(co_await Each{({ const Value t16373 = S37_13825; ({ const Value t16374[] = {({ const Value t16375 = a2_13826; ({ const Value t16376[] = {TX(776), Value(2.0)}; invoke(t16375, NM(949), SITE(10608), t16376, uint32_t(2)); }); }), ({ const Value t16377 = b_13827; ({ const Value t16378[] = {TX(983), Value(2.0)}; invoke(t16377, NM(949), SITE(10609), t16378, uint32_t(2)); }); })}; invoke(t16373, NM(285), SITE(10610), t16374, uint32_t(2)); }); })});
(void)({ const bool t16379 = true; set(o_13828, NM(955), Value(t16379), SITE(10611)); t16379; });
(void)(co_await Each{({ const Value t16380 = S37_13825; ({ const Value t16381[] = {({ const Value t16382 = a2_13826; ({ const Value t16383[] = {Value(1.0)}; invoke(t16382, NM(951), SITE(10612), t16383, uint32_t(1)); }); }), ({ const Value t16384 = b_13827; ({ const Value t16385[] = {Value((-1.0))}; invoke(t16384, NM(951), SITE(10613), t16385, uint32_t(1)); }); })}; invoke(t16380, NM(285), SITE(10614), t16381, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34384
static Sleeper g1138(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13956 = c.fn->held_()[0]; Box* i_13958 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t17160 = S37_13956; ({ const Value t17161[] = {Value((num(i_13958->v) * 0.5))}; invoke(t17160, NM(881), SITE(11116), t17161, uint32_t(1)); }); })});
Value a2_13959 = ({ const Value t17162 = S37_13956; ({ const Value t17163[] = {TX(727), TX(730), get(G.Z_1305, NM(136), SITE(11117))}; invoke(t17162, NM(947), SITE(11118), t17163, uint32_t(3)); }); });
(void)({ const Value t17165 = ({ const Value t17164 = TX(835); set(a2_13959, NM(138), t17164, SITE(11119)); t17164; }); set(a2_13959, NM(476), t17165, SITE(11120)); t17165; });
if (equal(i_13958->v, Value(0.0))) {
(void)({ const Value t17166 = S37_13956; ({ const Value t17167[] = {TX(1042), Value((-14.0)), a2_13959}; invoke(t17166, NM(930), SITE(11121), t17167, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t17168 = a2_13959; ({ const Value t17169[] = {({ Value t17175 = get(a2_13959, NM(7), SITE(11122)); add(t17175, Value(({ Value t17174 = ({ const Value t17170 = S37_13956; ({ const Value t17171[] = {Value((-1.0)), Value(1.0)}; invoke(t17170, NM(946), SITE(11123), t17171, uint32_t(2)); }); }); (num(t17174) * num(({ const Value t17172 = S37_13956; ({ const Value t17173[] = {Value(3.0), Value(5.0)}; invoke(t17172, NM(140), SITE(11124), t17173, uint32_t(2)); }); }))); }))); }), get(G.Z_1305, NM(136), SITE(11125)), made(SHAPE(241), {Value(true), Value(true)})}; invoke(t17168, NM(945), SITE(11126), t17169, uint32_t(3)); }); })});
(void)({ const double t17176 = 0.0; set(a2_13959, NM(476), Value(t17176), SITE(11127)); t17176; });
(void)(co_await Each{({ const Value t17177 = a2_13959; ({ const Value t17178[] = {TX(202), ({ const Value t17179 = S37_13956; ({ const Value t17180[] = {Value(5.0), Value(9.0)}; invoke(t17179, NM(140), SITE(11128), t17180, uint32_t(2)); }); })}; invoke(t17177, NM(949), SITE(11129), t17178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17181 = a2_13959; ({ const Value t17182[] = {TX(780), Value(6.0), made(SHAPE(118), {TX(63)})}; invoke(t17181, NM(949), SITE(11130), t17182, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17183 = a2_13959; invoke(t17183, NM(951), SITE(11131), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1138(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1138(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34812
Value w1190(const Call& c) { (void)c;   const Value S37_14081 = c.fn->held_()[0];  Value i_14086 = c[0]; 
return ({ const Value t18200 = S37_14081; ({ const Value t18201[] = {TX(1190), null, made(SHAPE(211), {Value(({ double t18202 = (num(element(get(S37_14081, NM(337), SITE(11808)), 0.0)) - 1.0); (t18202 - (num(i_14086) * 0.8)); })), Value((num(get(S37_14081, NM(133), SITE(11809))) - 0.06)), Value((truthy(i_14086) ? 0.75 : 1.0))})}; invoke(t18200, NM(948), SITE(11810), t18201, uint32_t(3)); }); });
}
// A3 38180
Value f1436(Value id_14789, double r_14790, Value o_14791, Value f3_14792, Value P15_14780, Value MO_14781) { 
return ({ const Value t22936[] = {id_14789, Value(r_14790), ({ Obj* t22937 = object(5); t22937->put(NM(928), MO_14781); t22937->put(NM(340), Value(1.0)); t22937->put(NM(510), Value(1.0)); t22937->put(NM(508), Value(true)); copyInto(t22937, o_14791); Value{t22937}; }), f3_14792}; call(P15_14780, undefined, t22936, uint32_t(4)); });
}
// B13 38180
Value f1437(Value id_14793, double r_14794, Value o_14795, Value f3_14796, Value P15_14780, Value MO_14781) { 
return ({ const Value t22938[] = {id_14793, Value(r_14794), ({ Obj* t22939 = object(4); t22939->put(NM(928), MO_14781); t22939->put(NM(340), Value(1.0)); t22939->put(NM(508), Value(true)); copyInto(t22939, o_14795); Value{t22939}; }), f3_14796}; call(P15_14780, undefined, t22938, uint32_t(4)); });
}
// via 38643
Value f1515(Value t_14993, Value x2_14994, Value z2_14995) { 
return (less(z2_14995, Value(25.42), 1) ? listed({listed({add(t_14993, Value((less(x2_14994, t_14993, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_14993, Value((less(x2_14994, t_14993, 0) ? (-2.12) : 2.12))), z2_14995})}) : listed({listed({x2_14994, Value(24.3)})}));
}
// function 38811
Value w1529(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_15051 = c.fn->held_()[0];  Value n3_15113 = c[0]; 
return Value((less(({ const Value t24168[] = {Value(({ Value t24169 = element(n3_15113, 0.0); (num(t24169) - num(get(a2_15051, NM(7), SITE(15769)))); }))}; call(G.abs6_1324, undefined, t24168, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t24170[] = {Value(({ Value t24171 = element(n3_15113, 1.0); (num(t24171) - num(get(a2_15051, NM(133), SITE(15770)))); }))}; call(G.abs6_1324, undefined, t24170, uint32_t(1)); }), Value(0.9), 0)));
}
// fly 40490
Value f1538(Value K_15151, Value g_15152) { Globals& G = *now_; 
const Value t24337 = K_15151; needObject(t24337); Value c2_15153 = get(t24337, NM(154), SITE(15940)); Value PX_15154 = get(t24337, NM(311), SITE(15941)); Value PY_15155 = get(t24337, NM(312), SITE(15942)); Value css12_15156 = get(t24337, NM(248), SITE(15943)); Value mixc17_15157 = get(t24337, NM(249), SITE(15944)); Value L3_15158 = get(t24337, NM(186), SITE(15945)); Value f3_15159 = get(t24337, NM(196), SITE(15946)); Value dz_15160 = get(t24337, NM(300), SITE(15947)); Value time_15161 = get(t24337, NM(148), SITE(15948)); Value q2_15162 = get(g_15152, NM(1016), SITE(15949)); double m3_15163 = (num(f3_15159) / num(add(get(g_15152, NM(133), SITE(15950)), dz_15160))); double air_15164 = (1.0 - std::exp(({ double t24338 = ((-3.912) * num(get(g_15152, NM(133), SITE(15951)))); (t24338 / num(get(get(K_15151, NM(145), SITE(15952)), NM(199), SITE(15953)))); }))); Value col_15165 = Value(function(w1539, "col", 1, {css12_15156, mixc17_15157, L3_15158, Value(air_15164)}, 2));
if (truthy(get(q2_15162, NM(1017), SITE(15954)))) {
{
{ double i_15170 = 0.0;
for (; ({ double t24340 = i_15170; less(Value(t24340), get(g_15152, NM(140), SITE(15955)), 0); }); (i_15170 = (i_15170 + 1.0))) {
{
Value a2_15171 = ({ Value t24341 = get(g_15152, NM(120), SITE(15956)); add(t24341, Value((i_15170 * 2.1))); }); Value x_15172 = ({ const Value t24342[] = {({ Value t24344 = f1540(i_15170, g_15152, q2_15162); add(t24344, Value(({ double t24343 = (std::cos(num(a2_15171)) * num(get(g_15152, NM(115), SITE(15957)))); (t24343 * num(get(g_15152, NM(154), SITE(15958)))); }))); }), get(g_15152, NM(133), SITE(15959))}; call(PX_15154, undefined, t24342, uint32_t(2)); }); Value y_15173 = ({ const Value t24345[] = {({ Value t24349 = get(g_15152, NM(215), SITE(15960)); add(t24349, Value((({ double t24348 = (num(({ const Value t24346[] = {get(g_15152, NM(49), SITE(15961)), Value(i_15170), Value(2.0)}; call(G.hash_228, undefined, t24346, uint32_t(3)); })) - 0.5); (t24348 * num(({ const Value t24347 = get(q2_15162, NM(474), SITE(15962)); truthy(t24347) ? t24347 : Value(0.0); }))); }) * 0.3))); }), get(g_15152, NM(133), SITE(15963))}; call(PY_15155, undefined, t24345, uint32_t(2)); }); Value dir_15174 = (less(get(g_15152, NM(154), SITE(15967)), Value(0.5), 1) ? Value(({ double t24350 = ((((-std::sin(num(a2_15171))) * num(get(g_15152, NM(559), SITE(15964)))) >= 0.0) ? 1.0 : (-1.0)); (t24350 * (less(get(g_15152, NM(139), SITE(15965)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_15152, NM(139), SITE(15966)));
(void)({ const Value t24351 = G.CRAFT_1374; const Value t24352 = element(t24351, get(q2_15162, NM(1017), SITE(15968))); ({ const Value t24353[] = {c2_15153, x_15172, y_15173, Value(m3_15163), dir_15174, made(SHAPE(309), {add(time_15161, Value(i_15170)), col_15165, ({ const Value t24354[] = {({ const Value t24355[] = {({ const Value t24356[] = {get(K_15151, NM(48), SITE(15969)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15157, undefined, t24356, uint32_t(3)); }), get(L3_15158, NM(289), SITE(15970)), Value((air_15164 * 0.8))}; call(mixc17_15157, undefined, t24355, uint32_t(3)); }), Value(0.9)}; call(css12_15156, undefined, t24354, uint32_t(2)); }), get(L3_15158, NM(218), SITE(15971)), Value((num(get(g_15152, NM(154), SITE(15972))) * std::fabs(std::cos(num(a2_15171))))), ({ const Value t24357[] = {get(g_15152, NM(49), SITE(15973)), Value(i_15170), Value(3.0)}; call(G.hash_228, undefined, t24357, uint32_t(3)); }), css12_15156})}; call(t24352, t24351, t24353, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t24358 = c2_15153; invoke(t24358, NM(174), SITE(15974), nullptr, uint32_t(0)); });
double R4_15167 = ({ double t24359 = (num(get(q2_15162, NM(152), SITE(15975))) * m3_15163); (t24359 * (less(get(g_15152, NM(133), SITE(15976)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_15175 = 0.0;
for (; ({ double t24361 = i_15175; less(Value(t24361), get(g_15152, NM(140), SITE(15977)), 0); }); (i_15175 = (i_15175 + 1.0))) {
{
Value x_15176 = undefined; Value y_15177 = undefined; double bank7_15178 = 0.0; Value way3_15179 = get(g_15152, NM(139), SITE(15978));
Value h1_15180 = ({ const Value t24362[] = {get(g_15152, NM(49), SITE(15979)), Value(i_15175)}; call(G.hash_228, undefined, t24362, uint32_t(2)); }); Value h22_15181 = ({ const Value t24363[] = {get(g_15152, NM(49), SITE(15980)), Value(i_15175), Value(2.0)}; call(G.hash_228, undefined, t24363, uint32_t(3)); }); Value t_15182 = ({ Value t24364 = get(g_15152, NM(147), SITE(15981)); add(t24364, Value((num(h22_15181) * 9.0))); });
if (truthy(({ const Value t24365 = get(q2_15162, NM(848), SITE(15982)); truthy(t24365) ? t24365 : get(q2_15162, NM(48), SITE(15983)); }))) {
{
double e_15185 = double(i32((i_15175 + 1.0)) >> (u32(1.0) & 31)); double s2_15186 = (truthy(double(i32(i_15175) & i32(1.0))) ? 1.0 : (-1.0)); double far7_15187 = (truthy(get(q2_15162, NM(48), SITE(15984))) ? i_15175 : e_15185);
(void)(x_15176 = ({ const Value t24366[] = {Value(({ Value t24369 = get(g_15152, NM(108), SITE(15985)); (num(t24369) - ({ double t24368 = ({ double t24367 = ((num(get(g_15152, NM(139), SITE(15986))) * far7_15187) * 2.1); (t24367 * num(get(q2_15162, NM(152), SITE(15987)))); }); (t24368 * (truthy(get(q2_15162, NM(48), SITE(15988))) ? 1.3 : 1.25)); })); })), get(g_15152, NM(133), SITE(15989))}; call(PX_15154, undefined, t24366, uint32_t(2)); }));
(void)(y_15177 = ({ const Value t24370[] = {({ Value t24374 = get(g_15152, NM(215), SITE(15990)); add(t24374, Value((truthy(get(q2_15162, NM(48), SITE(15992))) ? (0.5 * std::sin(({ double t24371 = (num(time_15161) * 0.9); (t24371 - (i_15175 * 0.5)); }))) : ({ double t24373 = ((((s2_15186 * e_15185) * 0.42) * num(get(q2_15162, NM(152), SITE(15991)))) * 1.6); (t24373 + (0.25 * std::sin(({ double t24372 = (num(time_15161) * 0.8); (t24372 + i_15175); })))); })))); }), get(g_15152, NM(133), SITE(15993))}; call(PY_15155, undefined, t24370, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_15162, NM(1019), SITE(15994)))) {
{
Value a2_15188 = ({ Value t24375 = get(g_15152, NM(120), SITE(15995)); add(t24375, Value((num(h1_15180) * 6.0))); });
(void)(x_15176 = ({ const Value t24376[] = {({ Value t24380 = ({ double t24378 = ({ Value t24377 = f1540(i_15175, g_15152, q2_15162); (num(t24377) * (less(get(g_15152, NM(140), SITE(15996)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t24378), (less(get(g_15152, NM(140), SITE(15998)), Value(1.0), 1) ? Value(0.0) : get(g_15152, NM(108), SITE(15997)))); }); add(t24380, Value(({ double t24379 = (std::cos(num(a2_15188)) * num(get(g_15152, NM(115), SITE(15999)))); (t24379 * num(get(g_15152, NM(154), SITE(16000)))); }))); }), get(g_15152, NM(133), SITE(16001))}; call(PX_15154, undefined, t24376, uint32_t(2)); }));
(void)(y_15177 = ({ const Value t24381[] = {({ Value t24384 = ({ Value t24382 = get(g_15152, NM(215), SITE(16002)); add(t24382, Value((i_15175 * 5.0))); }); add(t24384, Value(({ double t24383 = ((std::sin(num(a2_15188)) * num(get(g_15152, NM(115), SITE(16003)))) * 0.16); (t24383 * num(get(g_15152, NM(154), SITE(16004)))); }))); }), get(g_15152, NM(133), SITE(16005))}; call(PY_15155, undefined, t24381, uint32_t(2)); }));
(void)(bank7_15178 = (((-std::sin(num(a2_15188))) * num(get(g_15152, NM(154), SITE(16006)))) * 0.9));
(void)(way3_15179 = ({ const Value t24385[] = {get(g_15152, NM(139), SITE(16007)), Value(({ const double t24386 = ((-std::sin(num(a2_15188))) * num(get(g_15152, NM(559), SITE(16008)))); truthy(t24386) ? t24386 : 0.01; })), get(g_15152, NM(154), SITE(16009))}; call(G.mix3_225, undefined, t24385, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_15162, NM(201), SITE(16010)))) {
{
double a2_15189 = (num(h1_15180) * 6.28); double r_15190 = ({ double t24387 = (std::sqrt(num(h22_15181)) * num(get(q2_15162, NM(474), SITE(16011)))); (t24387 * (1.0 + (0.3 * std::sin((num(get(g_15152, NM(147), SITE(16012))) * 0.5))))); });
(void)(x_15176 = ({ const Value t24388[] = {({ Value t24389 = get(g_15152, NM(108), SITE(16013)); add(t24389, Value(((std::cos((a2_15189 + (num(get(g_15152, NM(147), SITE(16014))) * 0.15))) * r_15190) * 1.5))); }), get(g_15152, NM(133), SITE(16015))}; call(PX_15154, undefined, t24388, uint32_t(2)); }));
(void)(y_15177 = ({ const Value t24390[] = {({ Value t24394 = ({ Value t24391 = get(g_15152, NM(215), SITE(16016)); add(t24391, Value(((std::sin((a2_15189 + (num(get(g_15152, NM(147), SITE(16017))) * 0.15))) * r_15190) * 0.35))); }); add(t24394, Value(({ Value t24393 = get(q2_15162, NM(167), SITE(16018)); (num(t24393) * std::sin(({ double t24392 = (num(get(g_15152, NM(147), SITE(16019))) * 0.6); (t24392 + ((std::cos((a2_15189 + (num(get(g_15152, NM(147), SITE(16020))) * 0.15))) * r_15190) * 0.05)); }))); }))); }), get(g_15152, NM(133), SITE(16021))}; call(PY_15155, undefined, t24390, uint32_t(2)); }));
}
} else {
{
(void)(x_15176 = ({ const Value t24395[] = {({ Value t24396 = f1540(i_15175, g_15152, q2_15162); add(t24396, Value((3.0 * std::sin((num(t_15182) * 0.7))))); }), get(g_15152, NM(133), SITE(16022))}; call(PX_15154, undefined, t24395, uint32_t(2)); }));
(void)(y_15177 = ({ const Value t24397[] = {({ Value t24403 = ({ Value t24400 = get(g_15152, NM(215), SITE(16023)); add(t24400, Value((({ double t24399 = (num(({ const Value t24398[] = {get(g_15152, NM(49), SITE(16024)), Value(i_15175), Value(3.0)}; call(G.hash_228, undefined, t24398, uint32_t(3)); })) - 0.5); (t24399 * num(get(q2_15162, NM(474), SITE(16025)))); }) * 0.35))); }); add(t24403, Value(({ Value t24402 = get(q2_15162, NM(167), SITE(16026)); (num(t24402) * std::sin(((num(t_15182) * num(({ const Value t24401 = get(q2_15162, NM(380), SITE(16027)); truthy(t24401) ? t24401 : Value(0.5); }))) * 1.7))); }))); }), get(g_15152, NM(133), SITE(16028))}; call(PY_15155, undefined, t24397, uint32_t(2)); }));
(void)(bank7_15178 = (truthy(get(q2_15162, NM(380), SITE(16030))) ? (0.5 * std::cos(((num(t_15182) * num(get(q2_15162, NM(380), SITE(16029)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_15183 = (less(get(q2_15162, NM(1020), SITE(16034)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_15162, NM(1020), SITE(16033)), Value(0.0), 2) ? Value(1.0) : ({ const Value t24404[] = {Value(std::sin(({ double t24405 = (num(t_15182) * 0.8); (t24405 + (num(h1_15180) * 6.0)); }))), Value(((num(get(q2_15162, NM(1020), SITE(16031))) * 2.0) - 1.18)), Value(((num(get(q2_15162, NM(1020), SITE(16032))) * 2.0) - 0.82))}; call(G.ease_227, undefined, t24404, uint32_t(3)); }))); bool glide_15184 = less(beats2_15183, Value(0.5), 0);
if ((R4_15167 < 1.6)) {
{
(void)({ const Value t24406 = c2_15153; ({ const Value t24407[] = {Value((num(x_15176) - R4_15167)), Value(({ Value t24408 = y_15177; (num(t24408) - (glide_15184 ? 0.0 : ((std::sin((num(t_15182) * num(get(q2_15162, NM(847), SITE(16035))))) * R4_15167) * 0.5))); }))}; invoke(t24406, NM(181), SITE(16036), t24407, uint32_t(2)); }); });
(void)({ const Value t24409 = c2_15153; ({ const Value t24410[] = {x_15176, y_15177}; invoke(t24409, NM(180), SITE(16037), t24410, uint32_t(2)); }); });
(void)({ const Value t24411 = c2_15153; ({ const Value t24412[] = {add(x_15176, Value(R4_15167)), Value(({ Value t24413 = y_15177; (num(t24413) - (glide_15184 ? 0.0 : ((std::sin((num(t_15182) * num(get(q2_15162, NM(847), SITE(16038))))) * R4_15167) * 0.5))); }))}; invoke(t24411, NM(180), SITE(16039), t24412, uint32_t(2)); }); });
}
} else {
(void)({ Value t24415 = x_15176; Value t24416 = y_15177; double t24417 = (num(t_15182) * num(({ const Value t24414 = get(q2_15162, NM(847), SITE(16040)); truthy(t24414) ? t24414 : Value(16.0); }))); double t24418 = bank7_15178; Value t24419 = get(q2_15162, NM(608), SITE(16041)); Value t24420 = way3_15179; f765(c2_15153, t24415, t24416, Value(R4_15167), Value(t24417), beats2_15183, Value(t24418), t24419, t24420, get(q2_15162, NM(1021), SITE(16042))); });
}
}
} }
(void)({ const Value t24422 = ({ const Value t24421 = f1539(get(q2_15162, NM(188), SITE(16043)), css12_15156, mixc17_15157, L3_15158, air_15164); set(c2_15153, NM(25), t24421, SITE(16044)); t24421; }); set(c2_15153, NM(173), t24422, SITE(16045)); t24422; });
if ((R4_15167 > 3.0)) {
(void)({ const Value t24423 = c2_15153; invoke(t24423, NM(176), SITE(16046), nullptr, uint32_t(0)); });
}
(void)({ const Value t24426 = ((R4_15167 > 3.0) ? ({ const Value t24424[] = {Value((R4_15167 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_224, undefined, t24424, uint32_t(3)); }) : ({ const Value t24425[] = {Value((R4_15167 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_224, undefined, t24425, uint32_t(3)); })); set(c2_15153, NM(177), t24426, SITE(16047)); t24426; });
(void)({ const Value t24428 = ({ const Value t24427 = TX(86); set(c2_15153, NM(171), t24427, SITE(16048)); t24427; }); set(c2_15153, NM(172), t24428, SITE(16049)); t24428; });
(void)({ const Value t24429 = c2_15153; invoke(t24429, NM(178), SITE(16050), nullptr, uint32_t(0)); });
(void)({ const Value t24430 = TX(706); set(c2_15153, NM(172), t24430, SITE(16051)); t24430; });
(void)({ const Value t24431 = TX(1396); set(c2_15153, NM(171), t24431, SITE(16052)); t24431; });
return undefined;
}
// curve8 46173
Value f1627(Value pts3_15999, Value loop2_16000, Value go4_15949, Value p_15939) { 
Value n3_16001 = lengthOf(pts3_15999, SITE(17298));
if (!truthy(n3_16001)) {
return undefined;
}
Value m3_16003 = (truthy(loop2_16000) ? n3_16001 : Value((num(n3_16001) - 1.0)));

Value s2_16005 = element(pts3_15999, 0.0);
if (truthy(({ const Value t26172 = loop2_16000; !truthy(t26172) ? t26172 : get(s2_16005, NM(152), SITE(17299)); }))) {
{
Value e_16013 = f1628((num(n3_16001) - 1.0), loop2_16000, pts3_15999, n3_16001); double f3_16014 = ({ double t26175 = ({ Value t26173 = get(s2_16005, NM(8), SITE(17300)); (num(t26173) - num(get(e_16013, NM(8), SITE(17301)))); }); std::atan2(t26175, ({ Value t26174 = get(s2_16005, NM(7), SITE(17302)); (num(t26174) - num(get(e_16013, NM(7), SITE(17303)))); })); }); double g_16015 = (({ double t26178 = ({ Value t26176 = get(f1628(1.0, loop2_16000, pts3_15999, n3_16001), NM(8), SITE(17304)); (num(t26176) - num(get(s2_16005, NM(8), SITE(17305)))); }); std::atan2(t26178, ({ Value t26177 = get(f1628(1.0, loop2_16000, pts3_15999, n3_16001), NM(7), SITE(17306)); (num(t26177) - num(get(s2_16005, NM(7), SITE(17307)))); })); }) - f3_16014);
(void)({ Arr* t26179 = array(1); spread(t26179, ({ Value t26188 = f1628(1.0, loop2_16000, pts3_15999, n3_16001); f1629(s2_16005, t26188, ({ double t26186 = (num(get(s2_16005, NM(152), SITE(17308))) * std::fabs(std::tan((std::atan2(std::sin(g_16015), std::cos(g_16015)) / 2.0)))); double t26187 = (0.5 * ({ double t26182 = ({ Value t26180 = get(f1628(1.0, loop2_16000, pts3_15999, n3_16001), NM(7), SITE(17309)); (num(t26180) - num(get(s2_16005, NM(7), SITE(17310)))); }); Jhypot(t26182, ({ Value t26181 = get(f1628(1.0, loop2_16000, pts3_15999, n3_16001), NM(8), SITE(17311)); (num(t26181) - num(get(s2_16005, NM(8), SITE(17312)))); })); })); Jmin(Jmin(t26186, t26187), (0.5 * ({ double t26185 = ({ Value t26183 = get(e_16013, NM(7), SITE(17313)); (num(t26183) - num(get(s2_16005, NM(7), SITE(17314)))); }); Jhypot(t26185, ({ Value t26184 = get(e_16013, NM(8), SITE(17315)); (num(t26184) - num(get(s2_16005, NM(8), SITE(17316)))); })); }))); })); })); const Value t26179r = call(go4_15949, undefined, t26179->a, uint32_t(t26179->n)); keep(t26179); t26179r; });
}
} else {
(void)({ const Value t26189[] = {get(s2_16005, NM(7), SITE(17317)), get(s2_16005, NM(8), SITE(17318))}; call(go4_15949, undefined, t26189, uint32_t(2)); });
}
double i_16006 = 0.0;
if (truthy(({ const Value t26193 = ({ const Value t26190 = loop2_16000; !truthy(t26190) ? t26190 : Value(!truthy(get(s2_16005, NM(154), SITE(17319)))); }); !truthy(t26193) ? t26193 : Value(!truthy(({ const Value t26191 = pts3_15999; ({ const Value t26192[] = {Value(function(w1630, "", 1, {}, 2))}; invoke(t26191, NM(55), SITE(17320), t26192, uint32_t(1)); }); }))); }))) {
{
(void)f1620(p_15939, ({ Arr* t26194 = array(2); spread(t26194, pts3_15999); t26194->push(s2_16005); Value{t26194}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t26195 = loop2_16000; !truthy(t26195) ? t26195 : Value(!truthy(get(s2_16005, NM(154), SITE(17321)))); }))) {
{
while (!truthy(get(element(pts3_15999, i_16006), NM(154), SITE(17322)))) {
(i_16006 = (i_16006 + 1.0));
}
(void)({ const Value t26196 = p_15939; ({ const Value t26197[] = {get(element(pts3_15999, i_16006), NM(7), SITE(17323)), get(element(pts3_15999, i_16006), NM(8), SITE(17324))}; invoke(t26196, NM(181), SITE(17325), t26197, uint32_t(2)); }); });
}
}
{ Value e_16017 = add(Value(i_16006), m3_16003);
for (; less(Value(i_16006), e_16017, 0); ) {
{
Value a2_16018 = f1628(i_16006, loop2_16000, pts3_15999, n3_16001); Value b_16019 = f1628((i_16006 + 1.0), loop2_16000, pts3_15999, n3_16001); Value nxt_16020 = (truthy(({ const Value t26199 = loop2_16000; truthy(t26199) ? t26199 : Value(less(Value((i_16006 + 2.0)), n3_16001, 0)); })) ? f1628((i_16006 + 2.0), loop2_16000, pts3_15999, n3_16001) : null);
if (truthy(get(b_16019, NM(121), SITE(17326)))) {
{
(void)f1621(p_15939, a2_16018, b_16019);
(i_16006 = (i_16006 + 1.0));
continue;
}
}
if (truthy(({ const Value t26200 = get(a2_16018, NM(154), SITE(17327)); !truthy(t26200) ? t26200 : get(b_16019, NM(154), SITE(17328)); }))) {
{
if (truthy(({ const Value t26201 = get(b_16019, NM(152), SITE(17329)); !truthy(t26201) ? t26201 : nxt_16020; }))) {
{
double f3_16022 = ({ double t26204 = ({ Value t26202 = get(b_16019, NM(8), SITE(17330)); (num(t26202) - num(get(a2_16018, NM(8), SITE(17331)))); }); std::atan2(t26204, ({ Value t26203 = get(b_16019, NM(7), SITE(17332)); (num(t26203) - num(get(a2_16018, NM(7), SITE(17333)))); })); });
double g_16023 = (({ double t26207 = ({ Value t26205 = get(nxt_16020, NM(8), SITE(17334)); (num(t26205) - num(get(b_16019, NM(8), SITE(17335)))); }); std::atan2(t26207, ({ Value t26206 = get(nxt_16020, NM(7), SITE(17336)); (num(t26206) - num(get(b_16019, NM(7), SITE(17337)))); })); }) - f3_16022);
(void)(g_16023 = ({ double t26208 = std::sin(g_16023); std::atan2(t26208, std::cos(g_16023)); }));
double m4_16024 = ({ double t26216 = ({ Value t26209 = get(b_16019, NM(152), SITE(17338)); (num(t26209) * std::fabs(std::tan((g_16023 / 2.0)))); }); double t26217 = (0.5 * ({ double t26212 = ({ Value t26210 = get(b_16019, NM(7), SITE(17339)); (num(t26210) - num(get(a2_16018, NM(7), SITE(17340)))); }); Jhypot(t26212, ({ Value t26211 = get(b_16019, NM(8), SITE(17341)); (num(t26211) - num(get(a2_16018, NM(8), SITE(17342)))); })); })); Jmin(Jmin(t26216, t26217), (0.5 * ({ double t26215 = ({ Value t26213 = get(nxt_16020, NM(7), SITE(17343)); (num(t26213) - num(get(b_16019, NM(7), SITE(17344)))); }); Jhypot(t26215, ({ Value t26214 = get(nxt_16020, NM(8), SITE(17345)); (num(t26214) - num(get(b_16019, NM(8), SITE(17346)))); })); }))); }); const Value t26218 = listOf(f1629(b_16019, a2_16018, m4_16024)); Value x_16025 = element(t26218, 0.0); Value y_16026 = element(t26218, 1.0); const Value t26219 = listOf(f1629(b_16019, nxt_16020, m4_16024)); Value u_16027 = element(t26219, 0.0); Value v_16028 = element(t26219, 1.0);
(void)({ const Value t26220 = p_15939; ({ const Value t26221[] = {x_16025, y_16026}; invoke(t26220, NM(180), SITE(17347), t26221, uint32_t(2)); }); });
(void)({ Value t26222 = made(SHAPE(88), {x_16025, y_16026}); f1621(p_15939, t26222, made(SHAPE(325), {u_16027, v_16028, Value(std::tan((g_16023 / 4.0)))})); });
}
} else {
(void)({ const Value t26223 = p_15939; ({ const Value t26224[] = {get(b_16019, NM(7), SITE(17348)), get(b_16019, NM(8), SITE(17349))}; invoke(t26223, NM(180), SITE(17350), t26224, uint32_t(2)); }); });
}
(i_16006 = (i_16006 + 1.0));
continue;
}
}
Value run10_16021 = listed({a2_16018});
do {
(void)({ const Value t26225 = run10_16021; ({ const Value t26226[] = {f1628((i_16006 = (i_16006 + 1.0)), loop2_16000, pts3_15999, n3_16001)}; invoke(t26225, NM(2), SITE(17351), t26226, uint32_t(1)); }); });
} while ((less(Value(i_16006), e_16017, 0) && !truthy(get(f1628(i_16006, loop2_16000, pts3_15999, n3_16001), NM(154), SITE(17352)))));
(void)f1620(p_15939, run10_16021, undefined);
}
} }
return undefined;
}
// function 46254
Value w1634(const Call& c) { (void)c;     Value t_16060 = c[0]; 
return ({ const Value t26286 = t_16060; invoke(t26286, NM(1086), SITE(17388), nullptr, uint32_t(0)); });
}
// function 46650
Value w1684(const Call& c) { (void)c;     Value w_16339 = c[0]; 
return f1655(get(w_16339, NM(22), SITE(17670)));
}
// drawOut 54305
Value f1840(Value x_17908, Value place9_17909, Value X_17910, Value Y_17911, Value k_17912, Value o_17913) { Globals& G = *now_; if (missing(o_17913)) o_17913 = Value(object()); 
Value q2_17914 = element(G.OUT2_1769, place9_17909);
if (!truthy(q2_17914)) {
return undefined;
}
if (!truthy(G.W3_1771)) {
{
(void)call(G.fetchOut_1773, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_17915 = element(G.ART_1497, place9_17909);
(void)({ const Value t30515 = x_17908; invoke(t30515, NM(31), SITE(20004), nullptr, uint32_t(0)); });
if (less(get(o_17913, NM(139), SITE(20005)), Value(0.0), 0)) {
{
(void)({ const Value t30516 = x_17908; ({ const Value t30517[] = {X_17910, Value(0.0)}; invoke(t30516, NM(195), SITE(20006), t30517, uint32_t(2)); }); });
(void)({ const Value t30518 = x_17908; ({ const Value t30519[] = {Value((-1.0)), Value(1.0)}; invoke(t30518, NM(170), SITE(20007), t30519, uint32_t(2)); }); });
(void)({ const Value t30520 = x_17908; ({ const Value t30521[] = {Value((-num(X_17910))), Value(0.0)}; invoke(t30520, NM(195), SITE(20008), t30521, uint32_t(2)); }); });
}
}
(void)({ const Value t30524 = ({ const Value t30522 = G.W3_1771; ({ const Value t30523[] = {x_17908, k_17912}; invoke(t30522, NM(1302), SITE(20009), t30523, uint32_t(2)); }); }); ({ const Value t30525[] = {X_17910, Y_17911, Value(function(w1841, "", 1, {q2_17914, A3_17915, o_17913}, 2))}; invoke(t30524, NM(53), SITE(20010), t30525, uint32_t(3)); }); });
(void)({ const Value t30526 = x_17908; invoke(t30526, NM(38), SITE(20011), nullptr, uint32_t(0)); });
return undefined;
}
// fill 54627
Value f1876(Value col_18219, double al_18220, Value fn_18221, Value c2_18151, Value l_18184, Value css12_18152, Value tone3_18169, Value z_18148) { Globals& G = *now_; 
if ((al_18220 < 0.015)) {
return undefined;
}
(void)({ const Value t31056 = c2_18151; invoke(t31056, NM(174), SITE(20260), nullptr, uint32_t(0)); });
for (Walk t31057(l_18184); t31057.next();) { Value q2_18222 = t31057.now();
(void)({ Arr* t31058 = array(1); spread(t31058, q2_18222); const Value t31058r = call(fn_18221, undefined, t31058->a, uint32_t(t31058->n)); keep(t31058); t31058r; });
}
(void)({ const Value t31062 = ({ const Value t31059[] = {({ const Value t31060[] = {z_18148, col_18219}; call(tone3_18169, undefined, t31060, uint32_t(2)); }), ({ const Value t31061[] = {Value(al_18220)}; call(G.clamp4_224, undefined, t31061, uint32_t(1)); })}; call(css12_18152, undefined, t31059, uint32_t(2)); }); set(c2_18151, NM(25), t31062, SITE(20261)); t31062; });
(void)({ const Value t31063 = c2_18151; invoke(t31063, NM(176), SITE(20262), nullptr, uint32_t(0)); });
return undefined;
}
// function 55131
Value w1921(const Call& c) { (void)c;   const Value z_18490 = c.fn->held_()[0];  Value X_18492 = c[0]; 
return add(z_18490, Value(0.16));
}
// ink 55161
Value f1925(Value k_18553, Value mixc17_18514, Value WHITE33_18516, Value L3_18515, Value BLACK22_18517, Value white2_18532) { Globals& G = *now_; 
return (equal(k_18553, TX(44)) ? ({ const Value t31631[] = {f1924(G.YELLOW_1793, mixc17_18514, L3_18515), WHITE33_18516, Value((0.12 * num(get(L3_18515, NM(278), SITE(20695)))))}; call(mixc17_18514, undefined, t31631, uint32_t(3)); }) : (equal(k_18553, TX(1804)) ? f1924(G.ORANGE3_1794, mixc17_18514, L3_18515) : (equal(k_18553, TX(1477)) ? ({ const Value t31632[] = {f1924(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc17_18514, L3_18515), BLACK22_18517, Value(0.3)}; call(mixc17_18514, undefined, t31632, uint32_t(3)); }) : white2_18532)));
}
// base_ 58417
Value f2097(double X_20165, Value world_19384) { 
return ({ const Value t35482 = world_19384; ({ const Value t35483[] = {Value(X_20165)}; invoke(t35482, NM(40), SITE(22924), t35483, uint32_t(1)); }); });
}
// dim22 59909
Value f2205(Value q2_20997, Box* L3_19439) { Globals& G = *now_; 
return ({ const Value t37841 = L3_19439->v; ({ const Value t37842[] = {({ const Value t37843[] = {q2_20997}; call(G.hex3_1812, undefined, t37843, uint32_t(1)); })}; invoke(t37841, NM(282), SITE(24278), t37842, uint32_t(1)); }); });
}
// w2 60370
double f2238(Value X_21193, Value q2_21188) { Globals& G = *now_; 
return ({ Value t38318 = get(G.BAY_1130, NM(314), SITE(24534)); (num(t38318) * ({ Value t38317 = ({ const Value t38313[] = {X_21193, get(q2_21188, NM(120), SITE(24535)), ({ Value t38314 = get(q2_21188, NM(120), SITE(24536)); add(t38314, get(G.BAY_1130, NM(351), SITE(24537))); })}; call(G.ease_227, undefined, t38313, uint32_t(3)); }); Jmin(num(t38317), (1.0 - num(({ const Value t38315[] = {X_21193, Value(({ Value t38316 = get(q2_21188, NM(121), SITE(24538)); (num(t38316) - num(get(G.BAY_1130, NM(351), SITE(24539)))); })), get(q2_21188, NM(121), SITE(24540))}; call(G.ease_227, undefined, t38315, uint32_t(3)); })))); })); });
}
// function 57163
Value w2326(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21825 = c[0]; Value i_21826 = c[1]; 
return Value(Jmax(num(q2_21825), ({ Value t39956 = ({ const Value t39954[] = {Value((num(own9_19390->v) - num(get(i_21826, NM(77), SITE(25509))))), Value((-3.0)), Value(12.0)}; call(G.ease_227, undefined, t39954, uint32_t(3)); }); (num(t39956) * (1.0 - num(({ const Value t39955[] = {Value((num(own9_19390->v) - num(get(i_21826, NM(75), SITE(25510))))), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t39955, uint32_t(3)); })))); })));
}
// function 71760
Value w2680(const Call& c) { (void)c;   const double W9_23933 = num(c.fn->held_()[0]); const double H6_23935 = num(c.fn->held_()[1]); const Value r_23931 = c.fn->held_()[2]; Box* g_23930 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_23908 = c.fn->held_()[4]; const Value sd_23911 = c.fn->held_()[5];  Value K2_23941 = c[0]; Value P15_23942 = c[1]; 
return ({ Value t44028 = ({ Value t44027 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t44027, double(i32((num(f2678(Value(4.0), sd_23911, zr_23908, g_23930)) * 5.0)) | i32(0.0))); }); f2596(K2_23941, P15_23942, Value(W9_23933), Value(H6_23935), t44028, double(i32(num(add(Value((num(g_23930->v) * 7.0)), zr_23908))) & i32(1023.0)), undefined); });
}
// part2 74303
Value f2754(double a2_24417, double b_24418, Value N8_24363, Value T_2_24401) { Globals& G = *now_; 
return (((b_24418 < 0.0) || less(Value(b_24418), N8_24363, 3)) ? Value(0.0) : ({ const Value t45137[] = {Value(({ double t45140 = (num(f2752(a2_24417, T_2_24401)) - 0.84); (t45140 / ({ const double t45139 = ({ Value t45138 = f2752(a2_24417, T_2_24401); (num(t45138) - num(f2752(b_24418, T_2_24401))); }); truthy(t45139) ? t45139 : 1.0; })); }))}; call(G.clamp4_224, undefined, t45137, uint32_t(1)); }));
}
// function 78658
Value w2936(const Call& c) { (void)c;   const double X_26017 = num(c.fn->held_()[0]); const Value wide4_26014 = c.fn->held_()[1];  Value q2_26023 = c[0]; 
return Value(((equal(get(q2_26023, NM(56), SITE(30723)), TX(194)) && less(get(q2_26023, NM(133), SITE(30724)), Value(90.0), 0)) && ({ double t48454 = std::fabs(((X_26017 + 11.0) - num(get(q2_26023, NM(77), SITE(30725))))); less(Value(t48454), add(({ const Value t48453 = element(wide4_26014, get(q2_26023, NM(110), SITE(30726))); truthy(t48453) ? t48453 : Value(9.0); }), Value(11.0)), 0); })));
}
// lockWord 90022
Value f3125(Value w_27739, Value s2_27740) { Globals& G = *now_; 
Value q2_27741 = ({ const Value t52282[] = {w_27739, s2_27740}; call(G.lockAt_2840, undefined, t52282, uint32_t(2)); });
if (!truthy(q2_27741)) {
return TX(2);
}
Value S37_27742 = ({ const Value t52283[] = {w_27739, q2_27741}; call(G.lockState_2848, undefined, t52283, uint32_t(2)); }); Value i_27743 = ({ const Value t52284[] = {q2_27741, s2_27740}; call(G.roomAt_2844, undefined, t52284, uint32_t(2)); });
if (!truthy(get(q2_27741, NM(109), SITE(32903)))) {
return TX(2144);
}
double h4_27744 = Jround((1013.0 * num(f3102(w_27739, s2_27740, undefined))));
return ((less(i_27743, Value(0.0), 0) || less(i_27743, get(q2_27741, NM(1610), SITE(32906)), 3)) ? TX(2) : ({ Value t52285 = glue({TX(2145), Value(h4_27744), TX(2146)}); add(t52285, (less(element(get(S37_27742, NM(232), SITE(32905)), i_27743), Value(0.02), 1) ? TX(2147) : (less(element(get(S37_27742, NM(232), SITE(32904)), i_27743), Value((-0.02)), 0) ? TX(2148) : TX(2)))); }));
}
Value w3125(const Call& c) { (void)c;  return Value(f3125(c[0], c[1])); }
// function 92096
Value w3207(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28227 = c.fn->held_()[0]; const double X_28303 = num(c.fn->held_()[1]); const double z_28305 = num(c.fn->held_()[2]); const Value busy3_28222 = c.fn->held_()[3]; const Value time_28220 = c.fn->held_()[4]; const Value r_28302 = c.fn->held_()[5]; const Value K_28215 = c.fn->held_()[6]; const Value seen2_28225 = c.fn->held_()[7]; const Value Q4_28216 = c.fn->held_()[8];   
(void)f3191(TX(2170), Value(X_28303), Value(z_28305), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2960, seen2_28225, K_28215, Q4_28216);
if (less(busy3_28222, Value(0.4), 1)) {
{ double e_28315 = 0.0;
for (; (e_28315 < 3.0); (e_28315 = (e_28315 + 1.0))) {
{
double u_28316 = (std::sin(({ double t53530 = (num(time_28220) * (0.5 + (0.2 * num(({ const Value t53529[] = {Value((6.0 + e_28315))}; call(r_28302, undefined, t53529, uint32_t(1)); }))))); (t53530 + (e_28315 * 2.0)); })) * 2.6);
(void)f3173(K_28215, Value((X_28303 + u_28316)), Value((z_28305 - 0.3)), ({ Obj* t53531 = object(7); copyInto(t53531, f3170(Value(std::floor((num(({ const Value t53532[] = {Value((9.0 + e_28315))}; call(r_28302, undefined, t53532, uint32_t(1)); })) * 1000000.0))))); t53531->put(NM(158), Value(0.62)); t53531->put(NM(351), Value((e_28315 == 1.0))); t53531->put(NM(136), Value(Jmod(({ double t53533 = (num(time_28220) * 6.0); (t53533 + e_28315); }), 10000.0))); t53531->put(NM(139), Value(((std::cos(({ double t53535 = (num(time_28220) * (0.5 + (0.2 * num(({ const Value t53534[] = {Value((6.0 + e_28315))}; call(r_28302, undefined, t53534, uint32_t(1)); }))))); (t53535 + (e_28315 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t53531->put(NM(161), Value(0.0)); t53531->put(NM(49), Value(e_28315)); Value{t53531}; }), MISSING);
}
} }
}
return undefined;
}
// cyclists 92136
Value f3220(Value K_28331, Value Q4_28332, double z_28333, Value v_28334, Value G17_28335, double share8_28336, Value key7_28337) { Globals& G = *now_; 
if (truthy(get(K_28331, NM(1619), SITE(33751)))) {
return undefined;
}
double off3_28338 = (num(v_28334) * num(get(K_28331, NM(148), SITE(33752)))); const Value t53575 = listOf(({ const Value t53574[] = {K_28331, Value(z_28333), Value(4.0)}; call(G.span3_2932, undefined, t53574, uint32_t(3)); })); Value x02_28339 = element(t53575, 0.0); Value x12_28340 = element(t53575, 1.0);
{ Box* i_28341 = box(Value((std::floor(((num(x02_28339) - off3_28338) / num(G17_28335))) - 1.0)));
for (bool t53576 = false;; t53576 = true) { if (t53576) { i_28341 = box(i_28341->v); (i_28341->v = Value((num(i_28341->v) + 1.0)));
 } if (!({ Value t53577 = i_28341->v; less(t53577, Value(std::ceil(((num(x12_28340) - off3_28338) / num(G17_28335)))), 2); })) break;
{

if (less(f3221(0.0, Q4_28332, key7_28337, i_28341), Value(share8_28336), 1)) {
continue;
}
double X_28343 = ((num(({ Value t53578 = i_28341->v; add(t53578, Value((0.7 * num(f3221(1.0, Q4_28332, key7_28337, i_28341))))); })) * num(G17_28335)) + off3_28338);
if ((less(Value(X_28343), add(({ const Value t53579 = Q4_28332; ({ const Value t53580[] = {Value(z_28333)}; invoke(t53579, NM(120), SITE(33753), t53580, uint32_t(1)); }); }), Value(12.0)), 0) || (X_28343 > (num(({ const Value t53581 = Q4_28332; ({ const Value t53582[] = {Value(z_28333)}; invoke(t53581, NM(121), SITE(33754), t53582, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t53583 = K_28331; ({ const Value t53584[] = {made(SHAPE(502), {TX(2016), Value(Jmod(std::fabs(num(i_28341->v)), 7.0)), Value(X_28343), Value(Jsign(num(v_28334))), Value(std::fabs(num(v_28334))), Value(1.8), ({ Value t53585 = listed({TX(2174), TX(2175), TX(2176), TX(2177)}); element(t53585, Jmod(std::fabs(num(i_28341->v)), 4.0)); }), Value(std::fabs(X_28343)), Value(0.0), Value(true)}), Value(z_28333), Value(function(w3222, "", 1, {Q4_28332}, 2))}; invoke(t53583, NM(1501), SITE(33755), t53584, uint32_t(3)); }); });
double m3_28344 = ({ Value t53586 = get(K_28331, NM(196), SITE(33756)); (num(t53586) / num(add(Value(z_28333), get(K_28331, NM(300), SITE(33757))))); }); double n3_28345 = (0.74 * num(get(get(K_28331, NM(186), SITE(33758)), NM(218), SITE(33759))));
(void)({ Value t53596 = ({ const Value t53587[] = {K_28331, ({ const Value t53588 = K_28331; ({ const Value t53589[] = {Value(X_28343), Value(z_28333)}; invoke(t53588, NM(311), SITE(33760), t53589, uint32_t(2)); }); }), ({ const Value t53590 = K_28331; ({ const Value t53591[] = {add(({ const Value t53592 = Q4_28332; ({ const Value t53593[] = {Value(X_28343)}; invoke(t53592, NM(381), SITE(33761), t53593, uint32_t(1)); }); }), Value(0.3)), Value(z_28333)}; invoke(t53590, NM(312), SITE(33762), t53591, uint32_t(2)); }); }), Value(m3_28344), ({ const Value t53594 = K_28331; ({ const Value t53595[] = {get(K_28331, NM(48), SITE(33763)), Value(0.6)}; invoke(t53594, NM(248), SITE(33764), t53595, uint32_t(2)); }); }), Value(Jsign(num(v_28334)))}; call(G.pen5_2427, undefined, t53587, uint32_t(6)); }); Value t53597 = f3170(Value(std::floor((num(f3221(2.0, Q4_28332, key7_28337, i_28341)) * 1000000.0)))); f2696(t53596, std::fabs(X_28343), t53597, Value(function(w3223, "", 1, {K_28331, Value(n3_28345)}, 2)), undefined); });
}
} }
return undefined;
}
// apron 92906
Value f3299(Value K_28862, Value t_28863) { 
for (Walk t54978(get(t_28863, NM(76), SITE(34545))); t54978.next();) { Value h4_28864 = t54978.now();
(void)f3300(K_28862, h4_28864);
}
return undefined;
}
Value w3299(const Call& c) { (void)c;  return Value(f3299(c[0], c[1])); }
// lockPanels 94284
Value f3402(Value q2_29670) { Globals& G = *now_; 
Value l_29671 = Value(array());
{ Box* i_29672 = box(Value(0.0));
for (bool t56656 = false;; t56656 = true) { if (t56656) { i_29672 = box(i_29672->v); (i_29672->v = Value((num(i_29672->v) + 1.0)));
 } if (!({ Value t56657 = i_29672->v; less(t56657, get(q2_29670, NM(1610), SITE(35606)), 0); })) break;
{
Value x02_29673 = ({ Value t56658 = get(q2_29670, NM(1609), SITE(35607)); element(t56658, i_29672->v); }); Value x12_29674 = ({ Value t56659 = get(q2_29670, NM(1609), SITE(35608)); element(t56659, add(i_29672->v, Value(1.0))); }); double n3_29675 = Jround(({ double t56660 = (num(x12_29674) - num(x02_29673)); (t56660 / G.P12_3006); })); double W9_29676 = ((num(x12_29674) - num(x02_29673)) / n3_29675);
{ double j_29677 = 0.0;
for (; (j_29677 < n3_29675); (j_29677 = (j_29677 + 1.0))) {
{
Value k_29678 = ({ const Value t56662[] = {q2_29670, i_29672->v, Value(j_29677)}; call(G.panelAt_3021, undefined, t56662, uint32_t(3)); }); double raw_29679 = ({ double t56669 = Jmod(num(({ Value t56665 = ({ Value t56664 = ({ const Value t56663[] = {q2_29670}; call(G.sum2_3022, undefined, t56663, uint32_t(1)); }); add(t56664, Value((num(i_29672->v) * 5.0))); }); add(t56665, Value(j_29677)); })), 8.0); (t56669 + (!equal(k_29678, TX(2209)) ? 0.0 : (equal(({ Value t56667; t56667 = ({ const Value t56668 = get(q2_29670, NM(1608), SITE(35610)); if (t56668.none()) goto L56666; get(t56668, NM(56), SITE(35611)); }); L56666: t56667; }), TX(1834)) ? 8.0 : (less(get(q2_29670, NM(109), SITE(35609)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_29680 = num((equal(k_29678, TX(2210)) ? i_29672->v : Value(((equal(k_29678, TX(2209)) || equal(k_29678, TX(2229))) ? raw_29679 : (equal(k_29678, TX(2234)) ? Jmod(raw_29679, 2.0) : (equal(k_29678, TX(2233)) ? Jmod(raw_29679, 5.0) : 0.0))))));
(void)({ const Value t56670 = l_29671; ({ const Value t56671[] = {made(SHAPE(537), {i_29672->v, Value(j_29677), add(x02_29673, Value(((j_29677 + 0.5) * W9_29676))), Value(W9_29676), k_29678, glue({k_29678, TX(529), Value(sd_29680)}), Value(function(w3403, "paint", 1, {k_29678, Value(sd_29680), q2_29670, Value(reinterpret_cast<uint64_t>(i_29672), 0)}, 2))})}; invoke(t56670, NM(2), SITE(35612), t56671, uint32_t(1)); }); });
}
} }
}
} }
return l_29671;
}
// function 94760
Value w3413(const Call& c) { (void)c;   const Value K_29704 = c.fn->held_()[0]; const Value L3_29709 = c.fn->held_()[1];  Value cc_29717 = c[0]; 
(void)({ const Value t56743 = ({ const Value t56741 = K_29704; ({ const Value t56742[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_29709, NM(218), SITE(35659)))))}; invoke(t56741, NM(248), SITE(35660), t56742, uint32_t(2)); }); }); set(cc_29717, NM(25), t56743, SITE(35661)); t56743; });
for (Walk t56744(listed({Value((-1.9)), Value((-0.9))})); t56744.next();) { Value x_29718 = t56744.now();
{
(void)({ const Value t56745 = cc_29717; invoke(t56745, NM(174), SITE(35662), nullptr, uint32_t(0)); });
(void)({ const Value t56746 = cc_29717; ({ const Value t56747[] = {x_29718, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t56746, NM(190), SITE(35663), t56747, uint32_t(5)); }); });
(void)({ const Value t56748 = cc_29717; invoke(t56748, NM(176), SITE(35664), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 97907
Value w3560(const Call& c) { (void)c;     Value v_30912 = c[0]; 
return Value((num(v_30912) * 0.72));
}
// function 98599
Value w3643(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31422 = c.fn->held_()[0];  Value X_31424 = c[0]; 
return ({ Value t60664; t60664 = ({ const Value t60666 = ({ const Value t60665[] = {K_31422, X_31424}; call(G.lookAt2_3214, undefined, t60665, uint32_t(2)); }); if (t60666.none()) goto L60663; get(t60666, NM(116), SITE(37830)); }); L60663: t60664; });
}
// function 98751
Value w3654(const Call& c) { (void)c;   const double x_31485 = num(c.fn->held_()[0]); const Value d_31495 = c.fn->held_()[1]; const double w_31486 = num(c.fn->held_()[2]); const double h4_31490 = num(c.fn->held_()[3]);  Value __31496 = c[0]; Value e_31497 = c[1]; 
return listed({listed({Value(({ double t60856 = ((x_31485 + ((num(d_31495) * w_31486) * 0.34)) - (w_31486 * 0.13)); (t60856 + (((num(e_31497) * w_31486) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t60857 = ((x_31485 + ((num(d_31495) * w_31486) * 0.34)) - (w_31486 * 0.13)); (t60857 + (((num(e_31497) * w_31486) * 0.26) / 6.0)); })), Value(h4_31490)})});
}
// function 100708
Value w3738(const Call& c) { (void)c;   const double n3_32167 = num(c.fn->held_()[0]); const Value t_32168 = c.fn->held_()[1]; const Value PX_32162 = c.fn->held_()[2]; const double len2_32170 = num(c.fn->held_()[3]); const Value K_32158 = c.fn->held_()[4]; const Value PY_32163 = c.fn->held_()[5]; const Value c2_32159 = c.fn->held_()[6]; const Value css12_32161 = c.fn->held_()[7]; const Value f3_32165 = c.fn->held_()[8]; const Value dz_32166 = c.fn->held_()[9]; const Value world_32164 = c.fn->held_()[10];  const Value t62939 = listOf(c[0]); Value X_32185 = element(t62939, 0.0); Value q2_32186 = element(t62939, 1.0); Value k_32187 = element(t62939, 2.0); Value e_32188 = c[1]; 
(void)({ double t62940 = (3.3 + (Jmod(num(e_32188), 3.0) * 1.6)); f3737(X_32185, 60.0, t62940, 0.34, q2_32186, (((0.34 * n3_32167) * num(k_32187)) * num(t_32168)), PX_32162, len2_32170, K_32158, PY_32163, c2_32159, css12_32161, f3_32165, dz_32166, world_32164); });
(void)f3737(X_32185, 40.2, 0.06, 0.3, q2_32186, (((0.3 * n3_32167) * num(k_32187)) * num(t_32168)), PX_32162, len2_32170, K_32158, PY_32163, c2_32159, css12_32161, f3_32165, dz_32166, world_32164);
return undefined;
}
// function 104228
Value w3864(const Call& c) { (void)c;     Value t_33285 = c[0]; 
return get(t_33285, NM(197), SITE(39872));
}
// function 104470
Value w3901(const Call& c) { (void)c;     Value e_33530 = c[0]; 
return Value((truthy(get(get(e_33530, NM(1016), SITE(40339)), NM(1710), SITE(40340))) ? 0.0 : (less(get(e_33530, NM(232), SITE(40338)), Value(0.1), 0) ? 0.82 : (less(get(e_33530, NM(232), SITE(40337)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 104486
Value w3907(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33540 = c[0]; 
return ({ const Value t65189[] = {sc_33512, get(e_33540, NM(1016), SITE(40351))}; call(G.H_2_3465, undefined, t65189, uint32_t(2)); });
}
// function 104533
Value w3920(const Call& c) { (void)c;   const Value S37_33555 = c.fn->held_()[0];  Value e_33577 = c[0]; Value i_33578 = c[1]; 
return element(S37_33555, i_33578);
}
// lookOf6 104596
Value f3950(Value sc_33646, Value cut3_33647) { Globals& G = *now_; 
Value id_33648 = get(get(get(sc_33646, NM(4), SITE(40535)), NM(78), SITE(40536)), NM(49), SITE(40537));
if (truthy(({ const Value t65313 = ({ const bool t65311 = equal(id_33648, TX(136)); !t65311 ? Value(t65311) : get(cut3_33647, NM(1301), SITE(40538)); }); !truthy(t65313) ? t65313 : Value(!truthy(({ Value t65312 = get(G.TYPE_3469, NM(1334), SITE(40539)); element(t65312, get(cut3_33647, NM(56), SITE(40540))); }))); }))) {
return get(G.LOOKS3_3468, NM(1714), SITE(40541));
}
if (({ Value t65315 = ({ const Value t65314[] = {id_33648, get(cut3_33647, NM(56), SITE(40542))}; call(G.soilOf2_1782, undefined, t65314, uint32_t(2)); }); !equal(t65315, ({ 0.0; undefined; })); })) {
return get(G.LOOKS3_3468, NM(59), SITE(40543));
}
return ({ const Value t65321 = ({ Value t65320 = G.LOOKS3_3468; element(t65320, ({ const Value t65319 = ({ Value t65317; t65317 = ({ const Value t65318 = element(G.TYPE_3469, id_33648); if (t65318.none()) goto L65316; element(t65318, get(cut3_33647, NM(56), SITE(40544))); }); L65316: t65317; }); truthy(t65319) ? t65319 : (equal(id_33648, TX(136)) ? TX(193) : element(G.BASE_3470, id_33648)); })); }); truthy(t65321) ? t65321 : get(G.LOOKS3_3468, NM(364), SITE(40545)); });
}
// tone3 104924
double f3965(Value e_33798) { 
return (0.9 + (0.2 * Jmod((num(e_33798) * 0.618), 1.0)));
}
// slab3 105872
Value f4018(double x02_34245, Value x12_34246, double y_34247, double h4_34248, Value col_34249, double e0_34250, double e1_34251, Value at15_34156, Value sc_34143, Value L3_34144) { Globals& G = *now_; if (missing(e0_34250)) e0_34250 = (-0.75); if (missing(e1_34251)) e1_34251 = 0.35; 
(void)({ Value t66265 = ({ const Value t66261[] = {Value(x02_34245), Value(y_34247), Value(e0_34250)}; call(at15_34156, undefined, t66261, uint32_t(3)); }); Value t66266 = ({ const Value t66262[] = {x12_34246, Value(y_34247), Value(e0_34250)}; call(at15_34156, undefined, t66262, uint32_t(3)); }); Value t66267 = ({ const Value t66263[] = {x12_34246, Value((y_34247 + h4_34248)), Value(e0_34250)}; call(at15_34156, undefined, t66263, uint32_t(3)); }); f4012(t66265, t66266, t66267, ({ const Value t66264[] = {Value(x02_34245), Value((y_34247 + h4_34248)), Value(e0_34250)}; call(at15_34156, undefined, t66264, uint32_t(3)); }), col_34249, L3_34144); });
(void)({ Value t66275 = ({ const Value t66268[] = {Value(x02_34245), Value((y_34247 + h4_34248)), Value(e0_34250)}; call(at15_34156, undefined, t66268, uint32_t(3)); }); Value t66276 = ({ const Value t66269[] = {x12_34246, Value((y_34247 + h4_34248)), Value(e0_34250)}; call(at15_34156, undefined, t66269, uint32_t(3)); }); Value t66277 = ({ const Value t66270[] = {x12_34246, Value((y_34247 + h4_34248)), Value(e1_34251)}; call(at15_34156, undefined, t66270, uint32_t(3)); }); Value t66278 = ({ const Value t66271[] = {Value(x02_34245), Value((y_34247 + h4_34248)), Value(e1_34251)}; call(at15_34156, undefined, t66271, uint32_t(3)); }); f4012(t66275, t66276, t66277, t66278, ({ const Value t66272 = sc_34143; ({ const Value t66273[] = {({ const Value t66274[] = {col_34249, Value(1.06)}; call(G.dim6_3530, undefined, t66274, uint32_t(2)); })}; invoke(t66272, NM(296), SITE(41027), t66273, uint32_t(1)); }); }), L3_34144); });
(void)({ Value t66284 = ({ const Value t66279[] = {Value(x02_34245), Value(y_34247), Value(e0_34250)}; call(at15_34156, undefined, t66279, uint32_t(3)); }); Value t66285 = ({ const Value t66280[] = {x12_34246, Value(y_34247), Value(e0_34250)}; call(at15_34156, undefined, t66280, uint32_t(3)); }); Value t66286 = ({ const Value t66281[] = {x12_34246, Value(y_34247), Value(e1_34251)}; call(at15_34156, undefined, t66281, uint32_t(3)); }); Value t66287 = ({ const Value t66282[] = {Value(x02_34245), Value(y_34247), Value(e1_34251)}; call(at15_34156, undefined, t66282, uint32_t(3)); }); f4012(t66284, t66285, t66286, t66287, ({ const Value t66283[] = {col_34249, Value(0.55)}; call(G.dim6_3530, undefined, t66283, uint32_t(2)); }), L3_34144); });
(void)({ Value t66293 = ({ const Value t66288[] = {Value(x02_34245), Value(y_34247), Value(e1_34251)}; call(at15_34156, undefined, t66288, uint32_t(3)); }); Value t66294 = ({ const Value t66289[] = {Value(x02_34245), Value(y_34247), Value(e0_34250)}; call(at15_34156, undefined, t66289, uint32_t(3)); }); Value t66295 = ({ const Value t66290[] = {Value(x02_34245), Value((y_34247 + h4_34248)), Value(e0_34250)}; call(at15_34156, undefined, t66290, uint32_t(3)); }); Value t66296 = ({ const Value t66291[] = {Value(x02_34245), Value((y_34247 + h4_34248)), Value(e1_34251)}; call(at15_34156, undefined, t66291, uint32_t(3)); }); f4012(t66293, t66294, t66295, t66296, ({ const Value t66292[] = {col_34249, Value(0.82)}; call(G.dim6_3530, undefined, t66292, uint32_t(2)); }), L3_34144); });
(void)({ Value t66302 = ({ const Value t66297[] = {x12_34246, Value(y_34247), Value(e0_34250)}; call(at15_34156, undefined, t66297, uint32_t(3)); }); Value t66303 = ({ const Value t66298[] = {x12_34246, Value(y_34247), Value(e1_34251)}; call(at15_34156, undefined, t66298, uint32_t(3)); }); Value t66304 = ({ const Value t66299[] = {x12_34246, Value((y_34247 + h4_34248)), Value(e1_34251)}; call(at15_34156, undefined, t66299, uint32_t(3)); }); Value t66305 = ({ const Value t66300[] = {x12_34246, Value((y_34247 + h4_34248)), Value(e0_34250)}; call(at15_34156, undefined, t66300, uint32_t(3)); }); f4012(t66302, t66303, t66304, t66305, ({ const Value t66301[] = {col_34249, Value(0.74)}; call(G.dim6_3530, undefined, t66301, uint32_t(2)); }), L3_34144); });
return undefined;
}
// arm3 106290
Value f4071(double s2_34709, double ex_34710, double ey_34711, double hx8_34712, double hy2_34713, double sh3_34678, Value sleeve2_34682, Value worn4_34673, Value top3_34665, Value skin3_34662, Value hand7_34683, double lean5_34680, double hip_34677, Value L3_34670, double n3_34649) { Globals& G = *now_; 
(void)f4067(listed({listed({Value(((s2_34709 * 0.19) + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 - 0.05))}), listed({Value(ex_34710), Value(ey_34711)})}), 0.1, sleeve2_34682, L3_34670);
(void)({ Value t67000 = listed({listed({Value(ex_34710), Value(ey_34711)}), listed({Value(hx8_34712), Value(hy2_34713)})}); f4067(t67000, 0.085, ((((equal(worn4_34673, TX(2438)) || equal(worn4_34673, TX(2439))) || equal(worn4_34673, TX(2436))) || (((less(f4066(6.0, n3_34649), Value(0.5), 3) && !truthy(element(G.LONG5_3563, worn4_34673))) && !equal(worn4_34673, TX(2432))) && !equal(worn4_34673, TX(2428)))) ? top3_34665 : skin3_34662), L3_34670); });
(void)f4068(hx8_34712, hy2_34713, 0.055, 0.055, skin3_34662, L3_34670);
(void)({ const Value t67001 = hand7_34683; ({ const Value t67002[] = {listed({Value(hx8_34712), Value(hy2_34713)})}; invoke(t67001, NM(2), SITE(41390), t67002, uint32_t(1)); }); });
return undefined;
}
// line8 108514
Value f4096(Value p_34905, double w_34906, double f3_34907, double z_34908, Value out10_34848) { 
return ({ const Value t67347 = out10_34848; ({ const Value t67348[] = {made(SHAPE(613), {p_34905, Value(w_34906), listed({Value(f3_34907), Value(f3_34907), Value(f3_34907)}), Value(z_34908)})}; invoke(t67347, NM(2), SITE(41533), t67348, uint32_t(1)); }); });
}
// stake 108946
Value f4159(Value S37_35316, Value L3_35317, Value p_35318, Value at15_35319, double o_35320, Value side7_35321, Value kind3_35322, Value out10_35323) { Globals& G = *now_; 
if (equal(kind3_35322, TX(355))) {
{
Value e_35330 = (less(side7_35321, Value(0.0), 0) ? get(p_35318, NM(1688), SITE(41690)) : get(p_35318, NM(1689), SITE(41691)));
(void)f4163(S37_35316, L3_35317, p_35318, at15_35319, (num(side7_35321) * Jmax(num(add(e_35330, Value(0.5))), (std::fabs(o_35320) - 0.35))), side7_35321, out10_35323);
return undefined;
}
}
Value K_35324 = ({ const Value t67813 = element(G.POST_921, kind3_35322); truthy(t67813) ? t67813 : get(G.POST_921, NM(1053), SITE(41692)); }); Value w_35325 = get(K_35324, NM(4), SITE(41693)); Value H6_35326 = get(K_35324, NM(444), SITE(41694)); Value face5_35327 = (less(side7_35321, Value(0.0), 1) ? get(K_35324, NM(119), SITE(41695)) : get(K_35324, NM(352), SITE(41696))); Value f3_35328 = ({ const Value t67814 = S37_35316; ({ const Value t67815[] = {p_35318, Value(0.03)}; invoke(t67814, NM(562), SITE(41697), t67815, uint32_t(2)); }); });
if (truthy(get(K_35324, NM(570), SITE(41698)))) {
{
bool top3_35333 = ({ Value t67816 = element(get(K_35324, NM(570), SITE(41699)), 1.0); less(t67816, Value((num(H6_35326) - 0.01)), 3); });
(void)({ const Value t67817 = S37_35316; ({ const Value t67818[] = {L3_35317, p_35318, at15_35319, Value(o_35320), w_35325, (top3_35333 ? element(get(K_35324, NM(570), SITE(41700)), 0.0) : H6_35326), Value((num(w_35325) * 0.8)), get(K_35324, NM(6), SITE(41701))}; invoke(t67817, NM(913), SITE(41702), t67818, uint32_t(8)); }); });
(void)({ double t67819 = (num(w_35325) * 1.12); double t67820 = (num(w_35325) * 0.9); Value t67821 = element(get(K_35324, NM(570), SITE(41703)), 0.0); Value t67822 = element(get(K_35324, NM(570), SITE(41704)), 1.0); Value t67823 = get(K_35324, NM(1054), SITE(41705)); f4157(S37_35316, L3_35317, p_35318, at15_35319, o_35320, t67819, t67820, t67821, t67822, t67823, get(K_35324, NM(188), SITE(41706))); });
if (top3_35333) {
{
Value a2_35334 = ({ const Value t67824 = S37_35316; ({ const Value t67825[] = {p_35318, Value(0.02)}; invoke(t67824, NM(562), SITE(41707), t67825, uint32_t(2)); }); }); Value b_35335 = ({ const Value t67826 = S37_35316; ({ const Value t67827[] = {p_35318, Value(((-num(w_35325)) * 0.9))}; invoke(t67826, NM(562), SITE(41708), t67827, uint32_t(2)); }); }); double l_35336 = (o_35320 - (num(w_35325) * 0.56)); double r_35337 = (o_35320 + (num(w_35325) * 0.56));
(void)({ const Value t67828 = L3_35317; ({ const Value t67829[] = {({ const Value t67830[] = {a2_35334, Value(l_35336), add(get(p_35318, NM(215), SITE(41709)), H6_35326)}; call(at15_35319, undefined, t67830, uint32_t(3)); }), ({ const Value t67831[] = {a2_35334, Value(r_35337), add(get(p_35318, NM(215), SITE(41710)), H6_35326)}; call(at15_35319, undefined, t67831, uint32_t(3)); }), ({ const Value t67832[] = {b_35335, Value(r_35337), add(get(p_35318, NM(215), SITE(41711)), H6_35326)}; call(at15_35319, undefined, t67832, uint32_t(3)); }), ({ const Value t67833[] = {b_35335, Value(l_35336), add(get(p_35318, NM(215), SITE(41712)), H6_35326)}; call(at15_35319, undefined, t67833, uint32_t(3)); }), ({ const Value t67834[] = {get(K_35324, NM(188), SITE(41713)), Value(1.06)}; call(G.dim9_3612, undefined, t67834, uint32_t(2)); }), Value(3.0)}; invoke(t67828, NM(1650), SITE(41714), t67829, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t67835 = S37_35316; ({ const Value t67836[] = {L3_35317, p_35318, at15_35319, Value(o_35320), w_35325, H6_35326, Value((num(w_35325) * 0.8)), get(K_35324, NM(6), SITE(41715))}; invoke(t67835, NM(913), SITE(41716), t67836, uint32_t(8)); }); });
}
if (truthy(({ const Value t67837 = face5_35327; !truthy(t67837) ? t67837 : get(K_35324, NM(15), SITE(41717)); }))) {
{
Value R4_35338 = get(K_35324, NM(15), SITE(41718)); double n3_35339 = 8.0; Value y_35340 = get(K_35324, NM(832), SITE(41719)); Value q2_35341 = ({ const Value t67838 = global(NM(169), SITE(41720)); ({ const Value t67839[] = {made(SHAPE(12), {Value(n3_35339)}), Value(function(w4161, "", 2, {Value(o_35320), R4_35338, Value(n3_35339), y_35340, at15_35319, f3_35328, p_35318}, 2))}; invoke(t67838, NM(125), SITE(41721), t67839, uint32_t(2)); }); });
{ double i_35344 = 1.0;
for (; ((i_35344 + 2.0) < n3_35339); (void)(i_35344 = (i_35344 + 2.0))) {
(void)({ const Value t67841 = L3_35317; ({ const Value t67842[] = {element(q2_35341, 0.0), element(q2_35341, i_35344), element(q2_35341, (i_35344 + 1.0)), element(q2_35341, (i_35344 + 2.0)), face5_35327, Value(3.0)}; invoke(t67841, NM(1650), SITE(41722), t67842, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t67843 = face5_35327; !truthy(t67843) ? t67843 : Value(equal(kind3_35322, TX(350))); }))) {
{
(void)({ const Value t67844 = S37_35316; ({ const Value t67845[] = {L3_35317, ({ const Value t67846 = S37_35316; ({ const Value t67847[] = {p_35318, Value(0.03)}; invoke(t67846, NM(562), SITE(41723), t67847, uint32_t(2)); }); }), at15_35319, Value(o_35320), Value(0.11), Value(0.13), Value(0.05), face5_35327, Value(1.05)}; invoke(t67844, NM(913), SITE(41724), t67845, uint32_t(9)); }); });
}
} else {
if (truthy(face5_35327)) {
{
Value y_35345 = get(K_35324, NM(832), SITE(41725));
if ((((!equal(kind3_35322, TX(351)) && !equal(kind3_35322, TX(352))) && !equal(kind3_35322, TX(354))) && less(side7_35321, Value(0.0), 0))) {
{
(void)f4162(add(y_35345, Value(0.055)), 0.032, L3_35317, o_35320, w_35325, face5_35327, at15_35319, f3_35328, p_35318);
(void)f4162(Value((num(y_35345) - 0.055)), 0.032, L3_35317, o_35320, w_35325, face5_35327, at15_35319, f3_35328, p_35318);
}
} else {
(void)f4162(y_35345, 0.085, L3_35317, o_35320, w_35325, face5_35327, at15_35319, f3_35328, p_35318);
}
}
}
}
}
(void)({ const Value t67848 = get(out10_35323, NM(903), SITE(41726)); ({ const Value t67849[] = {made(SHAPE(622), {({ const Value t67850[] = {({ const Value t67851 = S37_35316; ({ const Value t67852[] = {p_35318, Value(0.14)}; invoke(t67851, NM(562), SITE(41727), t67852, uint32_t(2)); }); }), Value(o_35320), ({ Value t67853 = get(p_35318, NM(215), SITE(41728)); add(t67853, get(K_35324, NM(832), SITE(41729))); })}; call(at15_35319, undefined, t67850, uint32_t(3)); }), side7_35321, ({ const Value t67855 = ({ const Value t67854[] = {face5_35327}; call(G.shine4_3613, undefined, t67854, uint32_t(1)); }); truthy(t67855) ? t67855 : (equal(kind3_35322, TX(93)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t67848, NM(2), SITE(41730), t67849, uint32_t(1)); }); });
return undefined;
}
// cuts2 111489
Value f4264(Value b_36052, Box* over21_35885, Value f3_35845, Value s2_35867) { Globals& G = *now_; 
if (truthy(({ const Value t69484 = lengthOf(over21_35885->v, SITE(43093)); truthy(t69484) ? t69484 : get(over21_35885->v, NM(885), SITE(43094)); }))) {
return over21_35885->v;
}
for (Walk t69485(get(f3_35845, NM(198), SITE(43095))); t69485.next();) { Value q2_36053 = t69485.now();
{
if (((equal(q2_36053, s2_35867) || ({ Value t69486 = get(q2_36053, NM(140), SITE(43096)); less(t69486, get(s2_35867, NM(140), SITE(43097)), 0); })) || equal(get(q2_36053, NM(1759), SITE(43098)), TX(2460)))) {
continue;
}
Value bs_36054 = ({ const Value t69487[] = {Value(({ Value t69488 = get(q2_36053, NM(239), SITE(43099)); Jmax(num(t69488), num(get(s2_35867, NM(239), SITE(43100)))); }))}; call(b_36052, undefined, t69487, uint32_t(1)); });
bool level2_36055 = (less(({ const Value t69489[] = {Value((num(get(q2_36053, NM(121), SITE(43101))) - num(bs_36054)))}; call(G.abs10_3670, undefined, t69489, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t69490[] = {get(q2_36053, NM(240), SITE(43102))}; call(b_36052, undefined, t69490, uint32_t(1)); }), bs_36054));
for (Walk t69491(listed({(level2_36055 ? null : q2_36053), get(q2_36053, NM(264), SITE(43103))})); t69491.next();) { Value e_36056 = t69491.now();
if (truthy(({ const Value t69493 = e_36056; !truthy(t69493) ? t69493 : Value(less(({ const Value t69492[] = {get(e_36056, NM(237), SITE(43104)), get(e_36056, NM(238), SITE(43105)), Value((num(get(s2_35867, NM(237), SITE(43106))) - 2.0)), add(get(s2_35867, NM(238), SITE(43107)), Value(2.0))}; call(G.cross3_3679, undefined, t69492, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t69494 = over21_35885->v; ({ const Value t69495[] = {({ const Value t69496[] = {e_36056}; call(G.hull3_3691, undefined, t69496, uint32_t(1)); })}; invoke(t69494, NM(2), SITE(43108), t69495, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t69497 = 1.0; set(over21_35885->v, NM(885), Value(t69497), SITE(43109)); t69497; });
return over21_35885->v;
}
// function 111760
Value w4319(const Call& c) { (void)c;     Value s2_36327 = c[0]; 
return get(s2_36327, NM(121), SITE(43346));
}
// clocks 113652
Value f4485(Value A3_37415, Value st4_37416) { Globals& G = *now_; 
Value m3_37417 = get(get(A3_37415, NM(4), SITE(44674)), NM(117), SITE(44675)); Value s2_37418 = ({ Value t71763 = get(m3_37417, NM(77), SITE(44676)); add(t71763, get(G.TOWER3_3588, NM(108), SITE(44677))); });
if ((((!truthy(get(({ const Value t71764[] = {get(A3_37415, NM(4), SITE(44678))}; call(G.siteOf_3592, undefined, t71764, uint32_t(1)); }), NM(1748), SITE(44679))) || ({ Value t71765 = get(st4_37416, NM(147), SITE(44680)); equal(t71765, ({ 0.0; undefined; })); })) || ((num(s2_37418) - num(get(st4_37416, NM(77), SITE(44681)))) > 420.0)) || ({ Value t71766 = add(s2_37418, Value(8.0)); less(t71766, get(st4_37416, NM(77), SITE(44682)), 0); }))) {
return undefined;
}
Value H6_37419 = ({ const Value t71768 = A3_37415; Value t71767 = get(t71768, NM(1808), SITE(44683)); if (!truthy(t71767)) { t71767 = ({ const Value t71769[] = {Value(8.0)}; construct(G.Heap_3859, t71769, uint32_t(1)); }); set(t71768, NM(1808), t71767, SITE(44684)); } t71767; }); Value e_37420 = get(A3_37415, NM(832), SITE(44685)); double o0_37421 = ({ double t71770 = (G.EL2_3770 - 0.15); (t71770 - num(get(G.TOWER3_3588, NM(232), SITE(44686)))); });
(void)({ const double t71771 = 0.0; set(H6_37419, NM(140), Value(t71771), SITE(44687)); t71771; });
(void)({ const Value t71773 = ({ const Value t71772[] = {get(st4_37416, NM(147), SITE(44688))}; call(G.hands_3589, undefined, t71772, uint32_t(1)); }); ({ const Value t71774[] = {Value(function(w4487, "", 2, {H6_37419, Value(o0_37421), A3_37415, m3_37417, e_37420}, 2))}; invoke(t71773, NM(21), SITE(44689), t71774, uint32_t(1)); }); });
(void)({ const Value t71775 = get(A3_37415, NM(327), SITE(44690)); ({ const Value t71776[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t71775, NM(194), SITE(44691), t71776, uint32_t(2)); }); });
(void)({ const Value t71777 = get(A3_37415, NM(327), SITE(44692)); ({ const Value t71778[] = {TX(1813), get(H6_37419, NM(196), SITE(44693)), Value((num(get(H6_37419, NM(140), SITE(44694))) * 7.0))}; invoke(t71777, NM(818), SITE(44695), t71778, uint32_t(3)); }); });
return undefined;
}
Value w4485(const Call& c) { (void)c;  return Value(f4485(c[0], c[1])); }
// tokyo 113886
Value f4517(Value sc_37592, Value L3_37593, Value at15_37594, Value out10_37595) { Globals& G = *now_; 
Value w_37596 = get(sc_37592, NM(4), SITE(44943)); Value S03_37597 = get(out10_37595, NM(77), SITE(44944)); Value S110_37598 = add(S03_37597, get(out10_37595, NM(58), SITE(44945))); Value V4_37599 = Value(array());
for (Walk t72092(f32(w_37596, S03_37597, S110_37598)); t72092.next();) { Value q2_37600 = t72092.now();
{
if (equal(get(q2_37600, NM(116), SITE(44946)), TX(2249))) {
(void)f4518(sc_37592, L3_37593, at15_37594, out10_37595, q2_37600, V4_37599);
} else {
if (equal(get(q2_37600, NM(116), SITE(44947)), TX(357))) {
(void)f4525(sc_37592, L3_37593, at15_37594, out10_37595, q2_37600);
} else {
if (truthy(({ const Value t72093 = listed({TX(2251), TX(1953), TX(2250)}); ({ const Value t72094[] = {get(q2_37600, NM(116), SITE(44948))}; invoke(t72093, NM(292), SITE(44949), t72094, uint32_t(1)); }); }))) {
(void)f4536(sc_37592, L3_37593, at15_37594, out10_37595, q2_37600, V4_37599);
}
}
}
}
}
(void)({ const Value t72095[] = {sc_37592, out10_37595, V4_37599}; call(G.hang_3804, undefined, t72095, uint32_t(3)); });
return undefined;
}
// function 113985
Value w4533(const Call& c) { (void)c;   const Value near13_37690 = c.fn->held_()[0]; const Value hh_37689 = c.fn->held_()[1]; const double H6_37673 = num(c.fn->held_()[2]); const Value a0_37685 = c.fn->held_()[3]; const Value b0_37686 = c.fn->held_()[4];  Value p_37709 = c[0]; 
return Value((f4528(p_37709, hh_37689, H6_37673, a0_37685, b0_37686) - 0.3));
}
// W9 114099
Value f4553(double i2_37836, double j_37837, double s0_37778, Value l_37790, Value P15_37773, Value N8_37824) { 
return listed({Value((f4551(i2_37836, s0_37778, l_37790, P15_37773) * 0.9)), Value((num(f4552(i2_37836, j_37837, l_37790, N8_37824)) * 1.5))});
}
// sy 116906
double f4601(Value y_38101, Value A3_38068) { 
return ({ Value t72857 = get(A3_38068, NM(8), SITE(45363)); (num(t72857) - (num(y_38101) * num(get(A3_38068, NM(158), SITE(45364))))); });
}
// function 117050
Value w4624(const Call& c) { (void)c;     Value v_38253 = c[0]; 
return Value((equal(v_38253, null) ? 0.0 : 1.0));
}
// function 118007
Value w4819(const Call& c) { (void)c;   const Value len2_38403 = c.fn->held_()[0];  Value a2_39358 = c[0]; 
return Value((({ double t74561 = (num(len2_38403) / 2.0); (t74561 - num(get(a2_39358, NM(7), SITE(46291)))); }) / 100.0));
}
// digs 120523
Value f4868(Value P15_39545, double back5_39546) { Globals& G = *now_; 
{
Value t_39550 = ({ const Value t75175[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3900, undefined, t75175, uint32_t(5)); });
(void)({ const Value t75176 = P15_39545; ({ const Value t75177[] = {t_39550, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t75176, NM(121), SITE(46566), t75177, uint32_t(2)); }); });
{ double y_39551 = 122.0;
for (; (y_39551 < 190.0); (void)(y_39551 = (y_39551 + 10.0))) {
(void)({ const Value t75179 = P15_39545; ({ const Value t75180[] = {glue({TX(2581), Value(y_39551), TX(2582), Value(y_39551)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t75179, NM(1847), SITE(46567), t75180, uint32_t(4)); }); });
} }
}
(void)({ const Value t75181 = P15_39545; ({ const Value t75182[] = {({ const Value t75183[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3900, undefined, t75183, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t75181, NM(196), SITE(46568), t75182, uint32_t(2)); }); });
(void)({ const Value t75184 = P15_39545; ({ const Value t75185[] = {({ const Value t75186[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3900, undefined, t75186, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t75184, NM(196), SITE(46569), t75185, uint32_t(2)); }); });
Value b_39547 = (truthy(back5_39546) ? ({ const Value t75187[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3900, undefined, t75187, uint32_t(5)); }) : ({ const Value t75188[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3900, undefined, t75188, uint32_t(5)); }));
(void)({ const Value t75189 = P15_39545; ({ const Value t75190[] = {b_39547, TX(1499)}; invoke(t75189, NM(196), SITE(46570), t75190, uint32_t(2)); }); });
(void)({ const Value t75191 = P15_39545; ({ const Value t75192[] = {b_39547, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t75191, NM(251), SITE(46571), t75192, uint32_t(4)); }); });
(void)({ const Value t75193 = P15_39545; ({ const Value t75194[] = {b_39547, Value(0.7), TX(2550), Value(0.7)}; invoke(t75193, NM(198), SITE(46572), t75194, uint32_t(4)); }); });
double x_39548 = (truthy(back5_39546) ? (-1.0) : 1.0); Value c2_39549 = ({ const Value t75195[] = {Value(Jmin((x_39548 * 16.0), (x_39548 * 92.0))), Value(236.0), Value(Jmax((x_39548 * 16.0), (x_39548 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3900, undefined, t75195, uint32_t(5)); });
(void)({ const Value t75196 = P15_39545; ({ const Value t75197[] = {c2_39549, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t75196, NM(196), SITE(46573), t75197, uint32_t(2)); }); });
(void)({ const Value t75198[] = {P15_39545, ({ const Value t75199[] = {Value(Jmin((x_39548 * 22.0), (x_39548 * 86.0))), Value(242.0), Value(Jmax((x_39548 * 22.0), (x_39548 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3900, undefined, t75199, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_3943, undefined, t75198, uint32_t(5)); });
if (truthy(back5_39546)) {
{
(void)({ const Value t75200[] = {P15_39545, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_3963, undefined, t75200, uint32_t(6)); });
(void)({ const Value t75201 = P15_39545; ({ const Value t75202[] = {({ const Value t75203[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3900, undefined, t75203, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t75201, NM(196), SITE(46574), t75202, uint32_t(3)); }); });
}
} else {
{
Value a2_39552 = TX(2583);
(void)({ const Value t75204 = P15_39545; ({ const Value t75205[] = {a2_39552, TX(1499)}; invoke(t75204, NM(196), SITE(46575), t75205, uint32_t(2)); }); });
(void)({ const Value t75206 = P15_39545; ({ const Value t75207[] = {a2_39552, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75206, NM(251), SITE(46576), t75207, uint32_t(4)); }); });
(void)({ const Value t75208 = P15_39545; ({ const Value t75209[] = {a2_39552, Value(0.6), TX(2550), Value(0.6)}; invoke(t75208, NM(198), SITE(46577), t75209, uint32_t(4)); }); });
(void)({ const Value t75210 = P15_39545; ({ const Value t75211[] = {TX(2584), Value(5.0), TX(2576), Value(1.0)}; invoke(t75210, NM(198), SITE(46578), t75211, uint32_t(4)); }); });
Value k_39553 = ({ const Value t75212[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3899, undefined, t75212, uint32_t(4)); });
(void)({ const Value t75213 = P15_39545; ({ const Value t75214[] = {k_39553, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t75213, NM(196), SITE(46579), t75214, uint32_t(2)); }); });
(void)({ const Value t75215 = P15_39545; ({ const Value t75216[] = {k_39553, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t75215, NM(251), SITE(46580), t75216, uint32_t(4)); }); });
{ double i_39554 = 0.0;
for (; (i_39554 < 5.0); (i_39554 = (i_39554 + 1.0))) {
(void)({ const Value t75218 = P15_39545; ({ const Value t75219[] = {({ const Value t75220[] = {listed({Value(((-58.0) + (i_39554 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_39554 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_39554 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_39554 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3899, undefined, t75220, uint32_t(4)); }), TX(2576)}; invoke(t75218, NM(196), SITE(46581), t75219, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// out10 135954
Value f4908(Value l_39822, Value all6_39823, Value span7_39824) { 
return made(SHAPE(703), {l_39822, glue({TX(2642), all6_39823, TX(2643)}), Value(function(w4909, "of", 1, {span7_39824}, 2))});
}
// splashes 137584
Value f4939(Value A3_40049, Value C6_40050, Value K_40051, Value L3_40052, Value s2_40053, Value time_40054) { Globals& G = *now_; 
Value l_40055 = get(A3_40049, NM(1871), SITE(47114)); Value O2_40056 = get(A3_40049, NM(1007), SITE(47115)); Value H6_40057 = ({ const Value t76281 = A3_40049; Value t76280 = get(t76281, NM(1876), SITE(47116)); if (!truthy(t76280)) { t76280 = construct(global(NM(412), SITE(47118)), nullptr, uint32_t(0)); set(t76281, NM(1876), t76280, SITE(47117)); } t76280; });
if (truthy(({ const Value t76282 = get(get(A3_40049, NM(4), SITE(47119)), NM(117), SITE(47120)); truthy(t76282) ? t76282 : get(A3_40049, NM(340), SITE(47121)); }))) {
return undefined;
}
if (truthy(({ Value t76284; t76284 = ({ const Value t76285 = l_40055; if (t76285.none()) goto L76283; lengthOf(t76285, SITE(47122)); }); L76283: t76284; }))) {
for (Walk t76286((truthy(get(O2_40056, NM(872), SITE(47126))) ? ({ Arr* t76287 = array(2); spread(t76287, get(O2_40056, NM(198), SITE(47123))); t76287->push(get(O2_40056, NM(872), SITE(47124))); Value{t76287}; }) : get(O2_40056, NM(198), SITE(47125)))); t76286.next();) { Value q2_40059 = t76286.now();
{
Value o_40060 = get(q2_40059, NM(137), SITE(47127));
if (truthy(({ const bool t76291 = (less(get(q2_40059, NM(232), SITE(47128)), Value((-8.0)), 0) || less(get(q2_40059, NM(232), SITE(47129)), Value(110.0), 1)); t76291 ? Value(t76291) : ({ Value t76289; t76289 = ({ const Value t76290 = o_40060; if (t76290.none()) goto L76288; get(t76290, NM(541), SITE(47130)); }); L76288: t76289; }); }))) {
continue;
}
Value v_40061 = (truthy(o_40060) ? Value(({ Value t76292 = get(o_40060, NM(182), SITE(47131)); (num(t76292) * num(get(o_40060, NM(139), SITE(47132)))); })) : ({ const Value t76293 = get(A3_40049, NM(500), SITE(47133)); truthy(t76293) ? t76293 : Value(0.0); })); Value at15_40062 = (truthy(o_40060) ? get(o_40060, NM(77), SITE(47134)) : s2_40053); Value x_40063 = (truthy(o_40060) ? Value(({ double t76296 = G.OURS_233; (t76296 - num(({ const Value t76294 = get(A3_40049, NM(4), SITE(47135)); ({ const Value t76295[] = {get(o_40060, NM(77), SITE(47136)), get(o_40060, NM(53), SITE(47137)), get(o_40060, NM(139), SITE(47138))}; invoke(t76294, NM(133), SITE(47139), t76295, uint32_t(3)); }); }))); })) : get(O2_40056, NM(109), SITE(47140)));
if ((std::fabs(num(v_40061)) < 5.0)) {
continue;
}
for (Walk t76297(l_40055); t76297.next();) { Value p_40064 = t76297.now();
{
if (({ double t76299 = std::fabs(({ Value t76298 = add(at15_40062, Value(((Jsign(num(v_40061)) * 0.28) * num(get(get(q2_40059, NM(236), SITE(47141)), NM(58), SITE(47142)))))); (num(t76298) - num(get(p_40064, NM(77), SITE(47143)))); })); less(Value(t76299), get(p_40064, NM(58), SITE(47144)), 1); })) {
continue;
}
for (Walk t76300(listed({Value((-1.0)), Value(1.0)})); t76300.next();) { Value e_40065 = t76300.now();
if (truthy(({ const Value t76301 = G.TREAD2_1644; ({ const Value t76302[] = {Value(function(w4940, "", 1, {p_40064, x_40063, e_40065, q2_40059, at15_40062, v_40061}, 2))}; invoke(t76301, NM(55), SITE(47145), t76302, uint32_t(1)); }); }))) {
{
Value key7_40067 = add(Value(({ double t76303 = (num((truthy(o_40060) ? get(o_40060, NM(49), SITE(47146)) : Value((-1.0)))) * 4000.0); (t76303 + (Jmod(num(get(p_40064, NM(135), SITE(47147))), 1000.0) * 4.0)); })), e_40065);
if (!truthy(({ const Value t76304 = H6_40057; ({ const Value t76305[] = {key7_40067}; invoke(t76304, NM(57), SITE(47148), t76305, uint32_t(1)); }); }))) {
(void)({ const Value t76306 = H6_40057; ({ const Value t76307[] = {key7_40067, made(SHAPE(708), {time_40054, add(at15_40062, Value(((Jsign(num(v_40061)) * 0.28) * num(get(get(q2_40059, NM(236), SITE(47149)), NM(58), SITE(47150)))))), add(x_40063, Value(((num(e_40065) * num(get(get(q2_40059, NM(236), SITE(47151)), NM(4), SITE(47152)))) * 0.5))), e_40065, v_40061, Value(Jmin(0.5, ((1.9 * num(get(p_40064, NM(58), SITE(47153)))) / std::fabs(num(v_40061))))), Value((less(get(q2_40059, NM(232), SITE(47154)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t76309 = ({ const Value t76308[] = {Value(std::fabs(num(v_40061))), Value(5.0), Value(26.0)}; call(G.ease_227, undefined, t76308, uint32_t(3)); }); (num(t76309) * (0.5 + (0.5 * num(get(p_40064, NM(542), SITE(47155)))))); })), ({ const Value t76310[] = {get(p_40064, NM(135), SITE(47156)), Value(7.0), e_40065}; call(G.hash_228, undefined, t76310, uint32_t(3)); })})}; invoke(t76306, NM(194), SITE(47157), t76307, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H6_40057, NM(192), SITE(47158)))) {
return undefined;
}
Value col_40058 = ({ const Value t76311 = K_40051; ({ const Value t76312[] = {get(L3_40052, NM(289), SITE(47159)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L3_40052, NM(278), SITE(47160))))))}; invoke(t76311, NM(249), SITE(47161), t76312, uint32_t(3)); }); });
for (Walk t76313(H6_40057); t76313.next();) { const Value t76314 = listOf(t76313.now()); Value k_40068 = element(t76314, 0.0); Value h4_40069 = element(t76314, 1.0);
{
double now4_40070 = (num(time_40054) - num(get(h4_40069, NM(147), SITE(47162))));
if ((less(Value(now4_40070), ({ Value t76315 = get(h4_40069, NM(550), SITE(47163)); add(t76315, Value(G.LIFE2_4353)); }), 1) || (now4_40070 < 0.0))) {
{
(void)({ const Value t76316 = H6_40057; ({ const Value t76317[] = {k_40068}; invoke(t76316, NM(516), SITE(47164), t76317, uint32_t(1)); }); });
continue;
}
}
{ double i_40071 = 0.0;
for (; ({ double t76319 = i_40071; less(Value(t76319), get(h4_40069, NM(140), SITE(47165)), 0); }); (i_40071 = (i_40071 + 1.0))) {
{
double go4_40072 = ({ double t76321 = ({ Value t76320 = get(h4_40069, NM(550), SITE(47166)); (num(t76320) * i_40071); }); (t76321 / num(get(h4_40069, NM(140), SITE(47167)))); }); double t_40073 = (now4_40070 - go4_40072);
if (((t_40073 < 0.0) || (t_40073 > G.LIFE2_4353))) {
continue;
}
Value a2_40074 = ({ const Value t76322[] = {get(h4_40069, NM(131), SITE(47168)), Value(i_40071)}; call(G.hash_228, undefined, t76322, uint32_t(2)); }); Value b_40075 = ({ const Value t76323[] = {get(h4_40069, NM(131), SITE(47169)), Value(i_40071), Value(5.0)}; call(G.hash_228, undefined, t76323, uint32_t(3)); }); double up6_40076 = ({ double t76324 = (0.8 + (2.6 * num(a2_40074))); (t76324 * num(get(h4_40069, NM(158), SITE(47170)))); }); double out10_40077 = ({ double t76325 = (1.2 + (3.2 * num(b_40075))); (t76325 * num(get(h4_40069, NM(158), SITE(47171)))); }); double r_40078 = ({ double t76326 = (0.1 + ((0.22 + (0.38 * num(b_40075))) * std::sqrt(t_40073))); (t76326 * (0.5 + (0.5 * num(get(h4_40069, NM(158), SITE(47172)))))); }); double y_40079 = Jmax((r_40078 * 0.8), ((0.08 + (up6_40076 * t_40073)) - ((4.9 * t_40073) * t_40073))); Value p_40080 = ({ const Value t76327 = get(A3_40049, NM(1459), SITE(47173)); ({ const Value t76328[] = {({ Value t76330 = get(h4_40069, NM(77), SITE(47174)); add(t76330, Value(({ Value t76329 = get(h4_40069, NM(182), SITE(47175)); (num(t76329) * (go4_40072 + (t_40073 * (0.35 + (0.45 * num(a2_40074)))))); }))); }), G.Q2_4349}; invoke(t76327, NM(53), SITE(47176), t76328, uint32_t(2)); }); }); Value x_40081 = ({ Value t76331 = get(h4_40069, NM(7), SITE(47177)); add(t76331, Value(((num(get(h4_40069, NM(231), SITE(47178))) * out10_40077) * t_40073))); });
(void)({ const Value t76332 = C6_40050; ({ const Value t76333[] = {({ Value t76334 = get(p_40080, NM(7), SITE(47179)); add(t76334, Value((std::cos(num(get(p_40080, NM(120), SITE(47180)))) * num(x_40081)))); }), add(get(p_40080, NM(8), SITE(47181)), Value(y_40079)), ({ Value t76335 = get(p_40080, NM(133), SITE(47182)); add(t76335, Value((std::sin(num(get(p_40080, NM(120), SITE(47183)))) * num(x_40081)))); }), Value(r_40078), col_40058, Value((({ double t76336 = (0.62 * num(get(h4_40069, NM(158), SITE(47184)))); (t76336 * Jpow((1.0 - (t_40073 / G.LIFE2_4353)), 1.3)); }) * Jmin(1.0, (t_40073 * 25.0))))}; invoke(t76332, NM(738), SITE(47185), t76333, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// pane8 145418
Value w5006(const Call& c) { Globals& G = *now_; (void)c;     Value x_40617 = c[0]; Value w_40618 = c[1]; const Value t77491 = c[2]; needObject(t77491); Value k_40619 = get(t77491, NM(158), SITE(47961)); Value cx_40620 = get(t77491, NM(1088), SITE(47962)); Value cy_40621 = get(t77491, NM(1087), SITE(47963)); Value dark5_40622 = get(t77491, NM(218), SITE(47964)); Value side7_40623 = get(t77491, NM(109), SITE(47965)); 
Value u_40624 = get(w_40618, NM(147), SITE(47966)); Value h4_40625 = get(w_40618, NM(1330), SITE(47967));
if ((less(h4_40625, Value(0.28), 0) || !equal(get(w_40618, NM(56), SITE(47968)), TX(2679)))) {
return undefined;
}
Value s2_40626 = get(w_40618, NM(131), SITE(47969)); Value g_40627 = ({ const Value t77492[] = {Value(((num(u_40624) - 0.02) / 0.16))}; call(G.ease10_4583, undefined, t77492, uint32_t(1)); }); Value stars2_40628 = ({ Arr* t77493 = array(3); t77493->push(listed({Value(({ double t77494 = (num(side7_40623) * 26.0); (t77494 + (num(element(s2_40626, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_40626, 1.0)) * 5.0))), Value(1.0)})); spread(t77493, (less(h4_40625, Value(0.5), 1) ? listed({listed({Value(({ double t77495 = ((-num(side7_40623)) * 20.0); (t77495 + (num(element(s2_40626, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_40626, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t77493, (less(h4_40625, Value(0.8), 1) ? listed({listed({Value((num(element(s2_40626, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t77493}; }); Value pale2_40629 = ({ const Value t77496[] = {Value(225.0), Value(120.0), dark5_40622}; call(G.mix14_4582, undefined, t77496, uint32_t(3)); });
if (less(g_40627, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t77497 = TX(86); set(x_40617, NM(172), t77497, SITE(47970)); t77497; });
(void)({ const Value t77498 = stars2_40628; ({ const Value t77499[] = {Value(function(w5008, "", 2, {h4_40625, g_40627, s2_40626, pale2_40629, x_40617, k_40619, cx_40620, cy_40621}, 2))}; invoke(t77498, NM(21), SITE(47971), t77499, uint32_t(1)); }); });
if ((less(h4_40625, Value(0.45), 1) && less(u_40624, Value(1.6), 0))) {
{
(void)({ const Value t77500 = glue({TX(89), pale2_40629, TX(1), add(pale2_40629, Value(8.0)), TX(1), add(pale2_40629, Value(12.0)), TX(2680)}); set(x_40617, NM(25), t77500, SITE(47972)); t77500; });
{ double i_40658 = 0.0;
for (; (i_40658 < 34.0); (i_40658 = (i_40658 + 1.0))) {
{
double t_40659 = ({ double t77503 = (num(u_40624) - 0.05); (t77503 - (0.05 * num(({ const Value t77502[] = {Value((i_40658 + 60.0))}; call(G.rand_4587, undefined, t77502, uint32_t(1)); })))); }); const Value t77505 = listOf(element(stars2_40628, ({ double t77504 = i_40658; Jmod(t77504, num(lengthOf(stars2_40628, SITE(47973)))); }))); Value a2_40660 = element(t77505, 0.0); Value b_40661 = element(t77505, 1.0);
if ((t_40659 < 0.0)) {
continue;
}
Value X_40662 = ({ Value t77508 = add(a2_40660, Value(((num(({ const Value t77506[] = {Value(i_40658)}; call(G.rand_4587, undefined, t77506, uint32_t(1)); })) - 0.5) * 26.0))); add(t77508, Value((((num(({ const Value t77507[] = {Value((i_40658 + 9.0))}; call(G.rand_4587, undefined, t77507, uint32_t(1)); })) - 0.5) * 90.0) * t_40659))); }); double Y_40663 = (num(({ Value t77511 = add(b_40661, Value(((num(({ const Value t77509[] = {Value((i_40658 + 5.0))}; call(G.rand_4587, undefined, t77509, uint32_t(1)); })) - 0.3) * 14.0))); add(t77511, Value(((20.0 + (60.0 * num(({ const Value t77510[] = {Value((i_40658 + 12.0))}; call(G.rand_4587, undefined, t77510, uint32_t(1)); })))) * t_40659))); })) - ((320.0 * t_40659) * t_40659)); double r_40664 = ((0.22 + (0.5 * num(({ const Value t77512[] = {Value((i_40658 + 20.0))}; call(G.rand_4587, undefined, t77512, uint32_t(1)); })))) * (1.0 + (1.6 * t_40659))); double q2_40665 = ({ double t77514 = i_40658; (t77514 + (t_40659 * (8.0 + (20.0 * num(({ const Value t77513[] = {Value((i_40658 + 30.0))}; call(G.rand_4587, undefined, t77513, uint32_t(1)); })))))); });
if ((Y_40663 < (-60.0))) {
continue;
}
const Value t77515 = listOf(f5007(X_40662, Value(Y_40663), cx_40620, k_40619, cy_40621)); Value c2_40666 = element(t77515, 0.0); Value d_40667 = element(t77515, 1.0);
(void)({ const Value t77516 = x_40617; invoke(t77516, NM(174), SITE(47974), nullptr, uint32_t(0)); });
{ double n3_40668 = 0.0;
for (; (n3_40668 < 3.0); (n3_40668 = (n3_40668 + 1.0))) {
(void)({ const Value t77518 = x_40617; const Value t77519 = element(t77518, (truthy(n3_40668) ? TX(106) : TX(107))); ({ const Value t77520[] = {add(c2_40666, Value(((std::cos((q2_40665 + (n3_40668 * 2.1))) * r_40664) * num(k_40619)))), add(d_40667, Value(({ double t77521 = ((std::sin((q2_40665 + (n3_40668 * 2.1))) * r_40664) * num(k_40619)); (t77521 * (truthy(n3_40668) ? 1.0 : 0.6)); })))}; call(t77519, t77518, t77520, uint32_t(2)); }); });
} }
(void)({ const Value t77522 = x_40617; invoke(t77522, NM(179), SITE(47975), nullptr, uint32_t(0)); });
(void)({ const Value t77523 = x_40617; invoke(t77523, NM(176), SITE(47976), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 156681
Value w5129(const Call& c) { (void)c;   const Value b_41265 = c.fn->held_()[0];  Value x2_41272 = c[0]; 
return Value(!truthy(({ const Value t78810 = get(b_41265, NM(885), SITE(49076)); ({ const Value t78811[] = {get(x2_41272, NM(49), SITE(49077))}; invoke(t78810, NM(292), SITE(49078), t78811, uint32_t(1)); }); })));
}
// function 156513
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_41050 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_41423 = c[0]; Value x_41424 = c[1]; 
return ({ Value t79225 = add(n3_41423, get(x_41424, NM(496), SITE(49439))); add(t79225, Value(({ double t79224 = ({ Value t79223 = get(x_41424, NM(2013), SITE(49440)); (num(t79223) * G.HOURS3_4885); }); (t79224 * num(get(get(HANDS2_41050->v, NM(2034), SITE(49441)), NM(1614), SITE(49442)))); }))); });
}
// mk 158754
Value f5339(Value by3_41926, Value g_41927, double base10_41928, Value s2_41918, double k_41919) { Globals& G = *now_; 
Value o_41929 = ({ const Value t80626 = G.GOALS_5092; const Value t80627 = element(t80626, g_41927); ({ const Value t80628[] = {s2_41918}; call(t80627, t80626, t80628, uint32_t(1)); }); });
return ({ Obj* t80629 = object(6); t80629->put(NM(1531), by3_41926); copyInto(t80629, o_41929); t80629->put(NM(966), Value(0.0)); t80629->put(NM(888), ({ const Value t80630[] = {Value((base10_41928 * k_41919))}; call(G.round52_4918, undefined, t80630, uint32_t(1)); })); t80629->put(NM(665), ({ const Value t80631[] = {Value(((base10_41928 * k_41919) * 0.2))}; call(G.round52_4918, undefined, t80631, uint32_t(1)); })); t80629->put(NM(894), Value(({ double t80633 = G.LAST_RACE_4974; Jmin(t80633, num(({ Value t80632 = get(s2_41918, NM(1957), SITE(50689)); add(t80632, Value((equal(g_41927, TX(3216)) ? 9.0 : 8.0))); }))); }))); Value{t80629}; });
}
// function 159888
Value w5369(const Call& c) { (void)c;     Value x_42044 = c[0]; 
return element(x_42044, 1.0);
}
// lying3 162748
Value f5604(Value id_42879, Value c2_42880, Value ACTS3_42881) { 
const Value t83837 = c2_42880; needObject(t83837); Value G17_42882 = get(t83837, NM(441), SITE(53601));
if (truthy(get(G17_42882, NM(87), SITE(53602)))) {
return null;
}
Value who4_42883 = get(c2_42880, NM(936), SITE(53603));
if ((equal(id_42879, TX(2773)) || equal(id_42879, TX(2774)))) {
return (equal(get(G17_42882, NM(56), SITE(53604)), TX(1339)) ? f5611(c2_42880, id_42879) : f5605(c2_42880, id_42879));
}
if (truthy(({ const bool t83838 = equal(id_42879, TX(3973)); !t83838 ? Value(t83838) : ACTS3_42881; }))) {
return f5617(c2_42880, ACTS3_42881);
}
if (equal(id_42879, TX(3974))) {
return f5623(c2_42880);
}
if (truthy(({ const Value t83841 = ({ const Value t83840 = ({ const bool t83839 = !equal(get(G17_42882, NM(56), SITE(53605)), TX(1339)); !t83839 ? Value(t83839) : get(G17_42882, NM(2223), SITE(53606)); }); !truthy(t83840) ? t83840 : Value((equal(id_42879, TX(1165)) || equal(id_42879, TX(2787)))); }); !truthy(t83841) ? t83841 : ACTS3_42881; }))) {
return f5630(c2_42880, id_42879, ACTS3_42881);
}
return null;
}
// function 164254
Value w5755(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0]; const Value D10_43301 = c.fn->held_()[1]; const Value s2_43292 = c.fn->held_()[2];  Value p2_43412 = c[0]; 
(void)({ const Value t85247 = p2_43412; ({ const Value t85248[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t85247, NM(330), SITE(54316), t85248, uint32_t(3)); }); });
(void)({ const Value t85249 = p2_43412; ({ const Value t85250[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t85251[] = {TX(4210)}; call(dim15_43303, undefined, t85251, uint32_t(1)); })}; invoke(t85249, NM(236), SITE(54317), t85250, uint32_t(2)); }); });
(void)({ const Value t85252 = p2_43412; ({ const Value t85253[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t85254[] = {TX(4211)}; call(dim15_43303, undefined, t85254, uint32_t(1)); })}; invoke(t85252, NM(236), SITE(54318), t85253, uint32_t(2)); }); });
(void)({ const Value t85255 = p2_43412; ({ const Value t85256[] = {Value(0.1), Value(0.08), Value(0.08), TX(1761)}; invoke(t85255, NM(137), SITE(54319), t85256, uint32_t(4)); }); });
(void)({ const Value t85257 = p2_43412; ({ const Value t85258[] = {get(D10_43301, NM(1213), SITE(54320)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t85259[] = {TX(4200)}; call(dim15_43303, undefined, t85259, uint32_t(1)); })}; invoke(t85257, NM(147), SITE(54321), t85258, uint32_t(5)); }); });
(void)({ const Value t85260 = p2_43412; ({ const Value t85261[] = {(truthy(get(s2_43292, NM(2271), SITE(54322))) ? TX(4212) : TX(4213)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t85262[] = {TX(4200)}; call(dim15_43303, undefined, t85262, uint32_t(1)); })}; invoke(t85260, NM(147), SITE(54323), t85261, uint32_t(5)); }); });
return undefined;
}
// function 164534
Value w5763(const Call& c) { (void)c;     Value q3_43448 = c[0]; 
return listed({get(q3_43448, NM(49), SITE(54365)), q3_43448});
}
// function 165494
Value w5839(const Call& c) { (void)c;     Value p3_43639 = c[0]; 
return ({ const Value t86005 = p3_43639; ({ const Value t86006[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4393), Value(0.005)}; invoke(t86005, NM(198), SITE(54741), t86006, uint32_t(3)); }); });
}
// function 166054
Value w5866(const Call& c) { (void)c;   const Value X_43711 = c.fn->held_()[0]; const double y02_43712 = num(c.fn->held_()[1]);  Value p_43720 = c[0]; 
return ({ const Value t86271 = p_43720; ({ const Value t86272[] = {X_43711, Value(y02_43712), Value(function(w5867, "", 1, {}, 2))}; invoke(t86271, NM(447), SITE(54851), t86272, uint32_t(3)); }); });
}
// function 166411
Value w5968(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44020 = c.fn->held_()[0]; const Value up6_44024 = c.fn->held_()[1]; const bool off3_44025 = truthy(c.fn->held_()[2]);  Value p2_44032 = c[0]; 
return ({ const Value t86795[] = {p2_44032, t_44020, up6_44024, Value(off3_44025), Value(function(w5969, "", 1, {}, 2))}; call(G.loader_5415, undefined, t86795, uint32_t(5)); });
}
// push 166433
Value f5976(Value t_44051, double hit2_44045) { Globals& G = *now_; 
return (less(t_44051, Value(hit2_44045), 0) ? Value(0.0) : ({ const Value t86831[] = {Value(((f5975(t_44051, hit2_44045) * 1.6) + 0.05))}; call(G.clamp40_5397, undefined, t86831, uint32_t(1)); }));
}
// function 167005
Value w6105(const Call& c) { (void)c;   const Value t_44539 = c.fn->held_()[0];  Value p2_44545 = c[0]; 
(void)({ const Value t87737 = p2_44545; ({ const Value t87738[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t87739 = p2_44545; ({ const Value t87740[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4555)}), listed({Value(0.6), TX(1786)}), listed({Value(1.0), TX(4556)})}; invoke(t87739, NM(251), SITE(55803), t87740, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t87737, NM(152), SITE(55804), t87738, uint32_t(7)); }); });
(void)({ const Value t87741 = p2_44545; ({ const Value t87742[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3881)}; invoke(t87741, NM(152), SITE(55805), t87742, uint32_t(5)); }); });
if (less(t_44539, Value(2.2), 1)) {
(void)({ const Value t87743 = p2_44545; ({ const Value t87744[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3822), Value(0.025)}; invoke(t87743, NM(198), SITE(55806), t87744, uint32_t(3)); }); });
}
return undefined;
}
// idle4 167891
Value f6149(Value room8_44720, double t_44721, Value P15_44722, Value s2_44723) { Globals& G = *now_; if (missing(s2_44723)) s2_44723 = Value(object()); 
if (truthy(element(G.OWN9_5440, room8_44720))) {
return ({ const Value t88069 = ({ Value t88065; t88065 = ({ const Value t88066 = element(G.OWN9_5440, room8_44720); const Value t88067 = get(t88066, NM(1917), SITE(55992)); if (t88067.none()) goto L88064; ({ const Value t88068[] = {Value(t_44721), P15_44722, s2_44723}; call(t88067, t88066, t88068, uint32_t(3)); }); }); L88064: t88065; }); truthy(t88069) ? t88069 : null; });
}
Value l_44724 = (equal(room8_44720, TX(2929)) ? listed({listed({TX(717), made(SHAPE(121), {TX(664), TX(3899)})}), listed({TX(807)}), listed({TX(1044)}), listed({TX(64)}), listed({TX(1109)}), listed({TX(65), made(SHAPE(118), {TX(826)})}), listed({TX(1271)})}) : listed({listed({TX(997)}), listed({TX(65), made(SHAPE(1038), {TX(97), listed({Value(0.24), Value((-0.24))})})}), listed({TX(807)}), listed({TX(662), made(SHAPE(121), {TX(664), TX(2672)})}), listed({TX(511), made(SHAPE(1039), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(977), made(SHAPE(121), {TX(4356), TX(462)})})})); double q2_44725 = (t_44721 / 7.4); double i_44726 = std::floor(q2_44725); const Value t88072 = listOf(element(l_44724, ({ Value t88071 = add(Value((i_44726 * 3.0)), ({ const Value t88070 = get(s2_44723, NM(140), SITE(55993)); truthy(t88070) ? t88070 : Value(0.0); })); Jmod(num(t88071), num(lengthOf(l_44724, SITE(55994)))); }))); Value pose3_44727 = element(t88072, 0.0); Value o_44728 = element(t88072, 1.0);
return ({ Obj* t88073 = object(6); t88073->put(NM(936), room8_44720); t88073->put(NM(7), get(P15_44722, NM(465), SITE(55995))); t88073->put(NM(138), pose3_44727); t88073->put(NM(147), Value(((q2_44725 - i_44726) * 7.4))); t88073->put(NM(139), Value((equal(room8_44720, TX(2929)) ? 1.0 : (-1.0)))); copyInto(t88073, o_44728); Value{t88073}; });
}
// at 169804
Value w6232(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45090 = c.fn->held_()[0]; const double B13_45093 = num(c.fn->held_()[1]); const double A3_45092 = num(c.fn->held_()[2]); const Value d_45087 = c.fn->held_()[3]; const Value P15_45088 = c.fn->held_()[4];  Value t_45096 = c[0]; 
Value o_45097 = made(SHAPE(1064), {TX(4465), add(a2_45090, Value(0.95)), Value((-1.0)), (less(t_45096, Value(B13_45093), 0) ? TX(977) : TX(976)), TX(4356), TX(4644), t_45096}); Value y_45098 = ({ Obj* t88674 = object(6); t88674->put(NM(936), TX(2925)); t88674->put(NM(7), a2_45090); t88674->put(NM(139), Value(1.0)); t88674->put(NM(138), (less(t_45096, Value(A3_45092), 0) ? TX(807) : (less(t_45096, Value((B13_45093 + 1.4)), 0) ? TX(65) : TX(717)))); t88674->put(NM(147), t_45096); copyInto(t88674, (less(t_45096, Value((B13_45093 + 1.4)), 1) ? made(SHAPE(118), {TX(664)}) : Value(0.0))); Value{t88674}; });
(void)({ const Value t88675 = ((less(t_45096, Value(B13_45093), 1) && less(t_45096, Value((B13_45093 + 1.4)), 0)) ? made(SHAPE(945), {Value((0.16 * Jmax(0.0, std::sin(((num(t_45096) - B13_45093) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_45098, NM(663), t88675, SITE(56484)); t88675; });
if (!truthy(get(y_45098, NM(663), SITE(56485)))) {
(void)eraseName(y_45098, NM(663));
}
if ((less(t_45096, Value(B13_45093), 1) && less(t_45096, Value((B13_45093 + 1.4)), 0))) {
(void)({ const Value t88676 = made(SHAPE(945), {Value((0.16 * Jmax(0.0, std::sin((((num(t_45096) - B13_45093) * 6.0) - 2.0)))))}); set(o_45097, NM(663), t88676, SITE(56486)); t88676; });
}
return ({ Obj* t88677 = object(4); t88677->put(NM(957), Value(object())); copyInto(t88677, (truthy(({ const Value t88678[] = {t_45096, Value(A3_45092), Value(B13_45093)}; call(G.on11_5572, undefined, t88678, uint32_t(3)); })) ? made(SHAPE(1065), {Value(1.0), Value(array())}) : made(SHAPE(1066), {listed({o_45097, y_45098})}))); t88677->put(NM(194), made(SHAPE(1057), {({ const Value t88679[] = {get(d_45087, NM(2107), SITE(56487))}; call(G.sec6_5579, undefined, t88679, uint32_t(1)); }), Value(0.0)})); t88677->put(NM(376), (truthy(({ const Value t88680[] = {t_45096, Value(A3_45092), Value(B13_45093)}; call(G.on11_5572, undefined, t88680, uint32_t(3)); })) ? listed({Value(function(w6233, "", 1, {P15_45088, d_45087, t_45096, Value(A3_45092)}, 2))}) : (less(t_45096, Value(B13_45093), 1) ? listed({Value(function(w6234, "", 1, {t_45096, Value(B13_45093), a2_45090}, 2))}) : Value(array())))); Value{t88677}; });
}
// function 170118
Value w6254(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45164 = c.fn->held_()[0]; const Value s2_45165 = c.fn->held_()[1]; const Value n3_45166 = c.fn->held_()[2];   
return f6012(a2_45164, s2_45165, n3_45166, G.coatOf_5007);
}
// back 175600
Value w6286(const Call& c) { Globals& G = *now_; (void)c;     Value p_45337 = c[0]; Value w_45338 = c[1]; Value h4_45339 = c[2]; 
(void)({ const Value t89241[] = {p_45337, w_45338, h4_45339, made(SHAPE(1080), {listed({TX(4770), TX(4771)}), listed({TX(4772), TX(4773)}), TX(4774), TX(4775), Value(1.0), Value(0.34), TX(4776)})}; call(G.strip3_5818, undefined, t89241, uint32_t(4)); });
(void)({ const Value t89242 = p_45337; ({ const Value t89243[] = {Value((-0.1)), Value(0.36), add(w_45338, Value(0.2)), Value(0.16), TX(4777), Value(0.0)}; invoke(t89242, NM(152), SITE(56931), t89243, uint32_t(6)); }); });
return undefined;
}
// function 177891
Value w6301(const Call& c) { Globals& G = *now_; (void)c;     const Value t89440 = listOf(c[0]); Value k_45387 = element(t89440, 0.0); Value v_45388 = element(t89440, 1.0); 
return ({ const Value t89441 = G.host3_5878; ({ const Value t89442[] = {TX(2777), made(SHAPE(1090), {k_45387, v_45388})}; invoke(t89441, NM(2366), SITE(57135), t89442, uint32_t(2)); }); });
}
// setRival 178064
Value f6314() { Globals& G = *now_; 
Value b_45408 = ({ const Value t89567[] = {get(G.S36_5897, NM(135), SITE(57312))}; call(G.best_5927, undefined, t89567, uint32_t(1)); }); Value c2_45409 = ({ Value t89568 = G.cars5_5875; element(t89568, get(G.S36_5897, NM(135), SITE(57313))); }); Value tr_45410 = ({ const Value t89569[] = {get(G.S36_5897, NM(135), SITE(57314))}; call(G.track2_5902, undefined, t89569, uint32_t(1)); }); Value mine5_45411 = ({ const Value t89571 = ({ const bool t89570 = equal(get(G.S36_5897, NM(1800), SITE(57315)), TX(4791)); !t89570 ? Value(t89570) : b_45408; }); !truthy(t89571) ? t89571 : get(G.venue_6144, NM(365), SITE(57316)); });
(void)({ const Value t89572 = null; set(G.S36_5897, NM(2390), t89572, SITE(57317)); t89572; });
if ((!equal(get(G.S36_5897, NM(1047), SITE(57318)), TX(38)) || equal(get(G.S36_5897, NM(1800), SITE(57319)), TX(3279)))) {
{
(void)({ const Value t89573 = G.host3_5878; ({ const Value t89574[] = {TX(2847), made(SHAPE(1100), {Value((-1.0))})}; invoke(t89573, NM(2366), SITE(57320), t89574, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5897, NM(1826), SITE(57321)))) {
{
Value r_45417 = ({ Value t89577 = G.S36_5897; ({ const Value t89576 = ({ const Value t89575 = G.runs4_6151; invoke(t89575, NM(1800), SITE(57322), nullptr, uint32_t(0)); }); set(t89577, NM(2390), t89576, SITE(57323)); t89576; }); });
if (truthy(r_45417)) {
{
(void)({ const Value t89579 = ({ const Value t89578[] = {get(r_45417, NM(135), SITE(57324))}; call(G.shape10_4606, undefined, t89578, uint32_t(1)); }); set(r_45417, NM(56), t89579, SITE(57325)); t89579; });
(void)({ const Value t89582 = ({ const Value t89580[] = {get(r_45417, NM(56), SITE(57326)), ({ const Value t89581[] = {get(r_45417, NM(64), SITE(57327))}; call(G.idOf_1451, undefined, t89581, uint32_t(1)); }), null}; call(G.other_1454, undefined, t89580, uint32_t(3)); }); set(r_45417, NM(1049), t89582, SITE(57328)); t89582; });
}
}
(void)({ const Value t89583 = G.host3_5878; ({ const Value t89584[] = {TX(2847), (truthy(r_45417) ? get(r_45417, NM(2366), SITE(57329)) : made(SHAPE(1100), {Value((-1.0))}))}; invoke(t89583, NM(2366), SITE(57330), t89584, uint32_t(2)); }); });
return undefined;
}
}
Value g_45412 = (truthy(mine5_45411) ? f5051(get(b_45408, NM(1010), SITE(57331)), MISSING) : ({ const Value t89585 = G.venue_6144; ({ const Value t89586[] = {({ const Value t89587[] = {f5051(get(c2_45409, NM(1010), SITE(57332)), MISSING), ({ Value t89588 = G.SKILL_5930; element(t89588, get(G.S36_5897, NM(2391), SITE(57333))); })}; call(G.paced_5931, undefined, t89587, uint32_t(2)); }), get(G.S36_5897, NM(135), SITE(57334))}; invoke(t89585, NM(975), SITE(57335), t89586, uint32_t(2)); }); })); Value car3_45413 = f6294(get(G.S36_5897, NM(135), SITE(57336)), TX(38)); Value own9_45414 = (truthy(mine5_45411) ? car3_45413 : ({ Obj* t89589 = object(3); copyInto(t89589, car3_45413); t89589->put(NM(1918), get(get(c2_45409, NM(1196), SITE(57337)), NM(1918), SITE(57338))); t89589->put(NM(2354), get(c2_45409, NM(2354), SITE(57339))); Value{t89589}; })); Value pos_45415 = ({ Value t89591 = get(tr_45410, NM(1750), SITE(57340)); f5056(g_45412, t89591, ({ Value t89590 = get(tr_45410, NM(1750), SITE(57341)); add(t89590, get(tr_45410, NM(1916), SITE(57342))); })); }); Value v_45416 = (truthy(({ const Value t89594 = mine5_45411; !truthy(t89594) ? t89594 : get(b_45408, NM(0), SITE(57348)); })) ? made(SHAPE(720), {get(b_45408, NM(0), SITE(57343)), get(b_45408, NM(1919), SITE(57344))}) : ({ Value t89592 = get(own9_45414, NM(2354), SITE(57345)); Value t89593 = get(c2_45409, NM(2392), SITE(57346)); f5058(own9_45414, t89592, t89593, pos_45415, get(tr_45410, NM(1750), SITE(57347))); }));
(void)({ Value t89598 = G.S36_5897; ({ const Value t89597 = made(SHAPE(1101), {(truthy(mine5_45411) ? TX(4792) : TX(4793)), pos_45415, ({ const Value t89595[] = {get(G.S36_5897, NM(135), SITE(57349))}; call(G.shape10_4606, undefined, t89595, uint32_t(1)); }), ({ const Value t89596[] = {pos_45415, get(tr_45410, NM(1750), SITE(57350))}; call(G.crossing_4665, undefined, t89596, uint32_t(2)); })}); set(t89598, NM(2390), t89597, SITE(57351)); t89597; }); });
(void)({ const Value t89599 = G.host3_5878; ({ const Value t89600[] = {TX(2847), made(SHAPE(1102), {get(G.S36_5897, NM(135), SITE(57352)), ({ Value t89603 = get(own9_45414, NM(1917), SITE(57353)); add(t89603, Value(({ Value t89602 = get(c2_45409, NM(2392), SITE(57354)); (num(t89602) * ({ Value t89601 = get(own9_45414, NM(1898), SITE(57355)); (num(t89601) - num(get(own9_45414, NM(1917), SITE(57356)))); })); }))); }), pos_45415, get(v_45416, NM(0), SITE(57357)), get(v_45416, NM(1919), SITE(57358))})}; invoke(t89599, NM(2366), SITE(57359), t89600, uint32_t(2)); }); });
return undefined;
}
// spray 178525
Value f6332(Value v_45499) { Globals& G = *now_; 
(void)(v_45499 = ({ const Value t89835 = v_45499; !truthy(t89835) ? t89835 : call(G.nosOn_5952, undefined, nullptr, uint32_t(0)); }));
if (({ Value t89836 = v_45499; equal(t89836, G.spraying_5954); })) {
return undefined;
}
(void)(G.spraying_5954 = v_45499);
(void)({ const Value t89837 = G.host3_5878; ({ const Value t89838[] = {TX(2777), made(SHAPE(1090), {Value(11.0), Value(num(v_45499))})}; invoke(t89837, NM(2366), SITE(57588), t89838, uint32_t(2)); }); });
if (truthy(v_45499)) {
(void)({ const Value t89839[] = {Value(15.0)}; call(G.buzz_5935, undefined, t89839, uint32_t(1)); });
}
return undefined;
}
// fuelOff 180004
Value f6355() { Globals& G = *now_; 
if (truthy(G.holdOut_6146)) {
{
(void)({ const Value t90218[] = {G.holdOut_6146}; call(global(NM(1240), SITE(57987)), undefined, t90218, uint32_t(1)); });
(void)f6351(TX(703));
}
}
(void)({ const bool t90219 = false; set(G.tour_6143, NM(535), Value(t90219), SITE(57988)); t90219; });
return undefined;
}
// setCar 862
Value w6510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46044 = c[0]; 
(void)({ const Value t92133 = car3_46044; set(self, NM(957), t92133, SITE(60044)); t92133; });
(void)({ const Value t92141 = listed({listed({TX(5148), TX(5151), Value((num(get(car3_46044, NM(1898), SITE(60045))) * 1.1)), get(G.C_30, NM(882), SITE(60046)), Value(0.0), Value(1.0), TX(5129)}), listed({TX(5149), TX(5152), get(car3_46044, NM(2359), SITE(60047)), get(G.C_30, NM(927), SITE(60048)), Value(0.0), get(G.U_21, NM(158), SITE(60049)), get(G.U_21, NM(140), SITE(60050))}), listed({TX(5150), TX(4993), Value(1.0), get(G.C_30, NM(1919), SITE(60051)), Value(0.0), Value(100.0), TX(4856)}), listed({TX(4933), TX(5153), Value(1.0), get(G.C_30, NM(564), SITE(60052)), Value(0.0), Value(100.0), TX(4856)}), (equal(get(car3_46044, NM(2076), SITE(60068)), TX(927)) ? (truthy(get(car3_46044, NM(1468), SITE(60059))) ? listed({TX(5087), TX(2717), get(car3_46044, NM(2356), SITE(60053)), get(G.C_30, NM(1970), SITE(60054)), Value(0.0), element(get(get(G.U_21, NM(581), SITE(60055)), NM(2482), SITE(60056)), 0.0), ({ const Value t92134 = G.U_21; ({ const Value t92135[] = {TX(2718)}; invoke(t92134, NM(64), SITE(60057), t92135, uint32_t(1)); }); })}) : listed({TX(1410), TX(5154), Value(1.6), get(G.C_30, NM(1970), SITE(60058)), Value((-1.6)), Value(1.0), TX(1410)})) : listed({TX(4943), TX(5103), Value((num(get(car3_46044, NM(1970), SITE(60060))) * 1.8)), get(G.C_30, NM(1970), SITE(60061)), Value(0.0), element(get(get(G.U_21, NM(581), SITE(60062)), NM(1970), SITE(60063)), 0.0), ({ const Value t92136 = G.U_21; ({ const Value t92137[] = {TX(4943)}; invoke(t92136, NM(64), SITE(60064), t92137, uint32_t(1)); }); }), ({ const Value t92138 = element(get(get(G.U_21, NM(581), SITE(60065)), NM(1970), SITE(60066)), 2.0); truthy(t92138) ? t92138 : Value(0.0); }), ({ const Value t92139 = G.U_21; ({ const Value t92140[] = {TX(4943), Value(2.0)}; invoke(t92139, NM(2486), SITE(60067), t92140, uint32_t(2)); }); })}))}); set(self, NM(417), t92141, SITE(60069)); t92141; });
(void)({ const Value t92142 = self; invoke(t92142, NM(193), SITE(60070), nullptr, uint32_t(0)); });
(void)({ const bool t92143 = true; set(get(self, NM(77), SITE(60071)), NM(2409), Value(t92143), SITE(60072)); t92143; });
return undefined;
}
// function 2090
Value w6627(const Call& c) { (void)c;   const Value p_46754 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value W9_46760 = c.fn->held_()[2];  const Value t93915 = listOf(c[0]); Value X_46764 = element(t93915, 0.0); Value f3_46765 = element(t93915, 1.0); Value q2_46766 = element(t93915, 2.0); Value d_46767 = element(t93915, 3.0); 
return ({ const Value t93916 = p_46754; ({ const Value t93917[] = {Value((num(X_46764) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t93918[] = {f3_46765}; call(clamp54_46199, undefined, t93918, uint32_t(1)); })))), Value(5.0), ((less(d_46767, Value(0.0), 0) ? less(f3_46765, q2_46766, 0) : less(f3_46765, q2_46766, 1)) ? TX(5542) : W9_46760)}; invoke(t93916, NM(229), SITE(61194), t93917, uint32_t(5)); }); });
}
// function 2450
Value w6657(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_46197 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value p_46990 = c.fn->held_()[2]; const Value N8_46995 = c.fn->held_()[3];  const Value t94477 = listOf(c[0]); Value f3_46998 = element(t94477, 0.0); Value i_46999 = element(t94477, 1.0); Value d_47000 = element(t94477, 2.0); 
const Value t94478 = listOf(element(get(self, NM(1182), SITE(61516)), i_46999)); Value X_47001 = element(t94478, 0.0); Value y_47002 = element(t94478, 1.0); Value w_47003 = ({ const Value t94479[] = {Value((num(d_47000) * (130.0 - (80.0 * num(({ const Value t94480[] = {f3_46998, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t94480, uint32_t(3)); }))))))}; call(clk2_46197, undefined, t94479, uint32_t(1)); });
(void)({ const Value t94481 = p_46990; ({ const Value t94482[] = {N8_46995, Value(2.0), add(X_47001, Value((std::cos(num(w_47003)) * 5.0))), add(y_47002, Value((std::sin(num(w_47003)) * 5.0))), add(X_47001, Value((std::cos(num(w_47003)) * 23.0))), add(y_47002, Value((std::sin(num(w_47003)) * 23.0)))}; invoke(t94481, NM(48), SITE(61517), t94482, uint32_t(6)); }); });
return undefined;
}
// live 3212
Value w6728(const Call& c) { (void)c;   const Value clamp54_46199 = c.fn->held_()[0]; const Value fuel2_46203 = c.fn->held_()[1]; const Value W0_46222 = c.fn->held_()[2]; const Value SOFT9_46215 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value TOP13_46219 = c.fn->held_()[5]; const Value bodyOf3_46209 = c.fn->held_()[6]; const Value U2_46208 = c.fn->held_()[7];  Value p_47493 = c[0]; Value S37_47494 = c[1]; Value D10_47495 = c[2]; Value v_47496 = c[3]; 
Value t_47497 = get(v_47496, NM(147), SITE(62176)); Value f3_47498 = ({ const Value t95632[] = {({ const Value t95633[] = {t_47497, D10_47495}; call(fuel2_46203, undefined, t95633, uint32_t(2)); })}; call(clamp54_46199, undefined, t95632, uint32_t(1)); }); Value R4_47499 = TX(5360);
(void)({ const Value t95634 = p_47493; ({ const Value t95635[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_47498)))), Value(5.8), Value((68.0 * num(f3_47498))), TX(5804)}; invoke(t95634, NM(229), SITE(62177), t95635, uint32_t(5)); }); });
(void)({ const Value t95636 = p_47493; ({ const Value t95637[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_47498)))), Value(5.8), Value(1.6), TX(5805)}; invoke(t95636, NM(229), SITE(62178), t95637, uint32_t(5)); }); });
(void)({ const Value t95638 = p_47493; ({ const Value t95639[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5806), ({ const Value t95640 = get(v_47496, NM(126), SITE(62179)); !truthy(t95640) ? t95640 : Value(!truthy(get(t_47497, NM(2370), SITE(62180)))); }), TX(5797)}; invoke(t95638, NM(272), SITE(62181), t95639, uint32_t(6)); }); });
(void)f6546(p_47493, get(v_47496, NM(927), SITE(62182)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t95641 = p_47493; ({ const Value t95642[] = {get(v_47496, NM(35), SITE(62183)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t95643 = v_47496; ({ const Value t95644[] = {W0_46222, TX(5807)}; invoke(t95643, NM(254), SITE(62184), t95644, uint32_t(2)); }); }), ({ Obj* t95645 = object(2); copyInto(t95645, SOFT9_46215); t95645->put(NM(2510), Value(18.0)); Value{t95645}; })}; invoke(t95641, NM(2557), SITE(62185), t95642, uint32_t(6)); }); });
for (Walk t95646(listed({listed({Value((-64.0)), ({ const Value t95648[] = {Value(((-132.0) + (264.0 * num(f6551(v_47496, f6548(D10_47495, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t95648, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t95649 = p_47493; ({ const Value t95650[] = {S37_47494, get(v_47496, NM(0), SITE(62186))}; invoke(t95649, NM(1411), SITE(62187), t95650, uint32_t(2)); }); }), Value(46.0)})})); t95646.next();) { const Value t95647 = listOf(t95646.now()); Value x_47500 = element(t95647, 0.0); Value w_47501 = element(t95647, 1.0); Value L3_47502 = element(t95647, 2.0);
{
(void)({ const Value t95651 = p_47493; ({ const Value t95652[] = {x_47500, Value(8.0), w_47501, TX(5223), L3_47502, Value(4.4), R4_47499, Value(12.0)}; invoke(t95651, NM(579), SITE(62188), t95652, uint32_t(8)); }); });
(void)({ const Value t95653 = p_47493; ({ const Value t95654[] = {x_47500, Value(8.0), Value(7.4), TX(5462)}; invoke(t95653, NM(246), SITE(62189), t95654, uint32_t(4)); }); });
(void)({ const Value t95655 = p_47493; ({ const Value t95656[] = {x_47500, Value(8.0), Value(7.4), Value(1.0), TX(5807)}; invoke(t95655, NM(47), SITE(62190), t95656, uint32_t(5)); }); });
}
}
return undefined;
}
// cell 3872
Value w6742(const Call& c) { (void)c;     Value p_47540 = c[0]; Value x_47541 = c[1]; Value y_47542 = c[2]; Value h4_47543 = c[3]; Value c2_47544 = c[4]; Value w_47545 = c[5]; 
double q2_47546 = (num(h4_47543) / 2.0);
(void)({ const Value t95705 = c2_47544; set(get(p_47540, NM(7), SITE(62217)), NM(173), t95705, SITE(62218)); t95705; });
(void)({ const Value t95706 = w_47545; set(get(p_47540, NM(7), SITE(62219)), NM(177), t95706, SITE(62220)); t95706; });
(void)({ const Value t95707 = get(p_47540, NM(7), SITE(62221)); ({ const Value t95708[] = {Value((num(x_47541) - (q2_47546 * 0.9))), Value((num(y_47542) - (q2_47546 * 0.4))), Value((q2_47546 * 1.8)), Value((q2_47546 * 1.1))}; invoke(t95707, NM(378), SITE(62222), t95708, uint32_t(4)); }); });
for (Walk t95709(listed({Value((-1.0)), Value(1.0)})); t95709.next();) { Value m3_47547 = t95709.now();
{
(void)({ const Value t95710 = p_47540; ({ const Value t95711[] = {c2_47544, w_47545, add(x_47541, Value(((num(m3_47547) * q2_47546) * 0.5))), Value((num(y_47542) - (q2_47546 * 0.4))), add(x_47541, Value(((num(m3_47547) * q2_47546) * 0.5))), Value((num(y_47542) - (q2_47546 * 0.7)))}; invoke(t95710, NM(48), SITE(62223), t95711, uint32_t(6)); }); });
(void)({ const Value t95712 = p_47540; ({ const Value t95713[] = {c2_47544, w_47545, Value((num(add(x_47541, Value(((num(m3_47547) * q2_47546) * 0.5)))) - (q2_47546 * 0.2))), add(y_47542, Value((q2_47546 * 0.15))), add(add(x_47541, Value(((num(m3_47547) * q2_47546) * 0.5))), Value((q2_47546 * 0.2))), add(y_47542, Value((q2_47546 * 0.15)))}; invoke(t95712, NM(48), SITE(62224), t95713, uint32_t(6)); }); });
}
}
(void)({ const Value t95714 = p_47540; ({ const Value t95715[] = {c2_47544, w_47545, add(x_47541, Value((q2_47546 * 0.5))), Value((num(y_47542) - (q2_47546 * 0.05))), add(x_47541, Value((q2_47546 * 0.5))), add(y_47542, Value((q2_47546 * 0.35)))}; invoke(t95714, NM(48), SITE(62225), t95715, uint32_t(6)); }); });
return undefined;
}
// gone 3912
Value w6747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47573 = c[0]; Value Y_47574 = c[1]; Value t95738 = c[2]; if (t95738.undef()) t95738 = Value(0.96); Value f3_47575 = t95738; Value t95739 = c[3]; if (t95739.undef()) t95739 = Value(0.0); Value more7_47576 = t95739; 
Value o_47577 = get(self, NM(310), SITE(62238));
return Value((!!truthy(o_47577) && ({ double t95741 = ({ double t95740 = (num(X_47573) - num(element(o_47577, 0.0))); Jhypot(t95740, (num(Y_47574) - num(element(o_47577, 1.0)))); }); less(Value(t95741), add(Value((num(element(o_47577, 2.0)) * num(f3_47575))), more7_47576), 1); })));
}
// rect 4143
Value w6767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_47752 = c[0]; Value t_47753 = c[1]; Value w_47754 = c[2]; Value h4_47755 = c[3]; Value c2_47756 = c[4]; 
(void)({ const Value t96041 = c2_47756; set(get(self, NM(7), SITE(62445)), NM(25), t96041, SITE(62446)); t96041; });
(void)({ const Value t96042 = get(self, NM(7), SITE(62447)); ({ const Value t96043[] = {l_47752, t_47753, w_47754, h4_47755}; invoke(t96042, NM(44), SITE(62448), t96043, uint32_t(4)); }); });
return undefined;
}
// hue 4408
Value w6797(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47949 = c[0]; 
Value q2_47950 = ({ const Value t96407 = G.HUE_112; ({ const Value t96408[] = {c2_47949}; invoke(t96407, NM(191), SITE(62704), t96408, uint32_t(1)); }); });
if (!truthy(q2_47950)) {
{
Value m3_47951 = (equal(Value(kindOf(c2_47949)), TX(104)) ? ({ const Value t96409 = regex(TX(5826), ""); ({ const Value t96410[] = {c2_47949}; invoke(t96409, NM(244), SITE(62705), t96410, uint32_t(1)); }); }) : null); const Value t96413 = listOf((truthy(m3_47951) ? ({ const Value t96411 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t96412[] = {Value(function(w6798, "", 1, {m3_47951}, 2))}; invoke(t96411, NM(16), SITE(62706), t96412, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_47952 = element(t96413, 0.0); Value g_47953 = element(t96413, 1.0); Value b_47954 = element(t96413, 2.0); double top3_47955 = Jmax(Jmax(num(r_47952), num(g_47953)), num(b_47954));
(void)({ const Value t96414 = G.HUE_112; ({ const Value t96415[] = {c2_47949, (q2_47950 = made(SHAPE(1192), {r_47952, g_47953, b_47954, Value((({ double t96417 = ({ double t96416 = (num(r_47952) * 0.3); (t96416 + (num(g_47953) * 0.59)); }); (t96417 + (num(b_47954) * 0.11)); }) / 255.0)), Value((truthy(top3_47955) ? ((top3_47955 - Jmin(Jmin(num(r_47952), num(g_47953)), num(b_47954))) / top3_47955) : 0.0))}))}; invoke(t96414, NM(194), SITE(62707), t96415, uint32_t(2)); }); });
}
}
return q2_47950;
}
// over 4469
Value w6814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48017 = c[0]; Value Y_48018 = c[1]; 
return ({ const Value t96508 = get(self, NM(32), SITE(62761)); ({ const Value t96509[] = {Value(function(w6815, "", 1, {X_48017, Y_48018}, 2))}; invoke(t96508, NM(55), SITE(62762), t96509, uint32_t(1)); }); });
}
// max 4746
Value w6849(const Call& c) { (void)c;     Value r_48137 = c[0]; Value lim9_48138 = c[1]; 
return Value((std::ceil(((num(r_48137) * Jmax(1.05, (num(lim9_48138) * 1.04))) / 2000.0)) * 2000.0));
}
// mark 7544
Value w7131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49463 = c[0]; Value glow4_49464 = c[1]; 
return ({ Value t100572 = ({ Value t100571 = get(G.U_21, NM(140), SITE(65820)); add(t100571, (truthy(get(self, NM(219), SITE(65821))) ? Value(num(({ const Value t100570[] = {t_49463}; call(G.lit_198, undefined, t100570, uint32_t(1)); }))) : TX(2))); }); add(t100572, Value(Jround((num(glow4_49464) * 8.0)))); });
}
// function 7628
Value w7141(const Call& c) { (void)c;   const Value g_49506 = c.fn->held_()[0]; const Value ink_49482 = c.fn->held_()[1]; const Value tone3_49474 = c.fn->held_()[2]; const Value glow4_49475 = c.fn->held_()[3];  const Value t100731 = listOf(c[0]); Value a2_49507 = element(t100731, 0.0); Value q2_49508 = element(t100731, 1.0); 
return ({ const Value t100732 = g_49506; ({ const Value t100733[] = {a2_49507, f7138(q2_49508, undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100732, NM(43), SITE(65974), t100733, uint32_t(2)); }); });
}
// live 7917
Value w7169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49724 = c[0]; Value t_49725 = c[1]; Value dt_49726 = c[2]; Value t101210 = c[3]; if (t101210.undef()) t101210 = Value(object()); const Value t101211 = t101210; needObject(t101211); Value hour_49727 = get(t101211, NM(127), SITE(66400)); Value kc_49728 = get(t101211, NM(2600), SITE(66401)); Value k_49729 = get(t101211, NM(158), SITE(66402)); Value only2_49730 = get(t101211, NM(310), SITE(66403)); Value hid_49731 = get(t101211, NM(1765), SITE(66404)); 
Value p_49732 = get(self, NM(236), SITE(66405));
(void)({ const Value t101212 = x_49724; set(p_49732, NM(7), t101212, SITE(66406)); t101212; });
(void)({ const Value t101213 = k_49729; set(p_49732, NM(158), t101213, SITE(66407)); t101213; });
(void)({ const Value t101214 = kc_49728; set(p_49732, NM(2600), t101214, SITE(66408)); t101214; });
(void)({ const Value t101218 = ({ const Value t101217 = hour_49727; !t101217.none() ? t101217 : ({ const Value t101215 = Value(function(w7170, "", 1, {}, 2)); ({ const Value t101216[] = {construct(global(NM(529), SITE(66409)), nullptr, uint32_t(0))}; call(t101215, undefined, t101216, uint32_t(1)); }); }); }); set(self, NM(127), t101218, SITE(66410)); t101218; });
if ((equal(only2_49730, ({ 0.0; undefined; })) || !truthy(only2_49730))) {
(void)({ const Value t101219 = self; ({ const Value t101220[] = {t_49725, dt_49726}; invoke(t101219, NM(413), SITE(66411), t101220, uint32_t(2)); }); });
}
Value on13_49733 = ({ const Value t101221[] = {t_49725}; call(G.lit_198, undefined, t101221, uint32_t(1)); });
for (Walk t101222(get(self, NM(186), SITE(66412))); t101222.next();) { Value c2_49735 = t101222.now();
{
if (truthy(({ const bool t101228 = (({ bool t101223 = !!truthy(get(c2_49735, NM(568), SITE(66413))); !(t101223 == !!truthy(only2_49730)); }) || (!truthy(get(c2_49735, NM(1210), SITE(66414))) && !equal(get(c2_49735, NM(158), SITE(66415)), TX(6434)))); t101228 ? Value(t101228) : ({ Value t101225; t101225 = ({ const Value t101226 = hid_49731; if (t101226.none()) goto L101224; ({ const Value t101227[] = {c2_49735}; call(t101226, undefined, t101227, uint32_t(1)); }); }); L101224: t101225; }); }))) {
continue;
}
if (equal(get(c2_49735, NM(158), SITE(66416)), TX(6433))) {
{
if (truthy(get(c2_49735, NM(568), SITE(66417)))) {
{
(void)({ const Value t101229 = p_49732; ({ const Value t101230[] = {Value(({ Value t101231 = get(c2_49735, NM(7), SITE(66418)); (num(t101231) - (num(get(c2_49735, NM(4), SITE(66419))) / 2.0)); })), Value(({ Value t101232 = get(c2_49735, NM(256), SITE(66420)); (num(t101232) - (num(get(c2_49735, NM(197), SITE(66421))) / 2.0)); })), get(c2_49735, NM(4), SITE(66422)), get(c2_49735, NM(197), SITE(66423)), Value(0.5), (truthy(on13_49733) ? element(get(c2_49735, NM(1210), SITE(66424)), 1.0) : element(get(c2_49735, NM(1210), SITE(66425)), 0.0))}; invoke(t101229, NM(107), SITE(66426), t101230, uint32_t(6)); }); });
}
}
if (!truthy(on13_49733)) {
continue;
}
(void)({ const Value t101233 = x_49724; invoke(t101233, NM(31), SITE(66427), nullptr, uint32_t(0)); });
(void)({ const Value t101234 = x_49724; ({ const Value t101235[] = {get(c2_49735, NM(7), SITE(66428)), get(c2_49735, NM(256), SITE(66429))}; invoke(t101234, NM(195), SITE(66430), t101235, uint32_t(2)); }); });
(void)({ const Value t101236 = c2_49735; ({ const Value t101237[] = {p_49732, get(self, NM(182), SITE(66431)), t_49725, c2_49735, self}; invoke(t101236, NM(126), SITE(66432), t101237, uint32_t(5)); }); });
(void)({ const Value t101238 = x_49724; invoke(t101238, NM(38), SITE(66433), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_49735, NM(158), SITE(66434)), TX(6434))) {
{
if (truthy(on13_49733)) {
(void)({ const Value t101239 = self; ({ const Value t101240[] = {p_49732, c2_49735}; invoke(t101239, NM(2588), SITE(66435), t101240, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_49735, NM(158), SITE(66436)), TX(6397))) {
{
Value h4_49736 = get(self, NM(127), SITE(66437)); double a2_49737 = (({ double t101241 = (Jmod(num(h4_49736), 12.0) / 12.0); (t101241 * G.TAU3_151); }) - (M_PI / 2.0)); double b_49738 = (({ double t101242 = Jmod(num(h4_49736), 1.0); (t101242 * G.TAU3_151); }) - (M_PI / 2.0));
for (Walk t101243(listed({listed({Value(a2_49737), Value(0.5), Value(0.1)}), listed({Value(b_49738), Value(0.78), Value(0.07)})})); t101243.next();) { const Value t101244 = listOf(t101243.now()); Value q2_49739 = element(t101244, 0.0); Value l_49740 = element(t101244, 1.0); Value w_49741 = element(t101244, 2.0);
(void)({ const Value t101245 = p_49732; ({ const Value t101246[] = {element(get(c2_49735, NM(1210), SITE(66438)), 0.0), Value(({ double t101247 = (num(get(c2_49735, NM(152), SITE(66439))) * num(w_49741)); Jmax(t101247, (1.2 / num(kc_49728))); })), get(c2_49735, NM(7), SITE(66440)), get(c2_49735, NM(256), SITE(66441)), ({ Value t101248 = get(c2_49735, NM(7), SITE(66442)); add(t101248, Value(((std::cos(num(q2_49739)) * num(get(c2_49735, NM(152), SITE(66443)))) * num(l_49740)))); }), ({ Value t101249 = get(c2_49735, NM(256), SITE(66444)); add(t101249, Value(((std::sin(num(q2_49739)) * num(get(c2_49735, NM(152), SITE(66445)))) * num(l_49740)))); })}; invoke(t101245, NM(48), SITE(66446), t101246, uint32_t(6)); }); });
}
(void)({ const Value t101250 = p_49732; ({ const Value t101251[] = {get(c2_49735, NM(7), SITE(66447)), get(c2_49735, NM(256), SITE(66448)), Value((num(get(c2_49735, NM(152), SITE(66449))) * 0.1)), element(get(c2_49735, NM(1210), SITE(66450)), 1.0)}; invoke(t101250, NM(246), SITE(66451), t101251, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_49735, NM(2611), SITE(66452)))) {
(void)({ const Value t101252 = self; ({ const Value t101253[] = {p_49732, c2_49735}; invoke(t101252, NM(2611), SITE(66453), t101253, uint32_t(2)); }); });
}
if (truthy(({ const Value t101254 = get(c2_49735, NM(284), SITE(66454)); !truthy(t101254) ? t101254 : on13_49733; }))) {
(void)({ const Value t101255 = self; ({ const Value t101256[] = {p_49732, get(c2_49735, NM(284), SITE(66455))}; invoke(t101255, NM(2588), SITE(66456), t101256, uint32_t(2)); }); });
}
if (truthy(({ const Value t101257 = get(c2_49735, NM(1900), SITE(66457)); !truthy(t101257) ? t101257 : on13_49733; }))) {
{
(void)({ const Value t101258 = p_49732; ({ const Value t101259[] = {({ Value t101260 = get(c2_49735, NM(7), SITE(66458)); add(t101260, Value((num(get(c2_49735, NM(152), SITE(66459))) * 0.12))); }), ({ Value t101261 = get(c2_49735, NM(256), SITE(66460)); add(t101261, Value((num(get(c2_49735, NM(152), SITE(66461))) * 0.16))); }), Value((num(get(c2_49735, NM(152), SITE(66462))) * 0.44)), Value((num(get(c2_49735, NM(152), SITE(66463))) * 0.46)), Value(0.3), TX(5903)}; invoke(t101258, NM(107), SITE(66464), t101259, uint32_t(6)); }); });
(void)({ const Value t101262 = p_49732; ({ const Value t101263[] = {get(get(self, NM(182), SITE(66465)), NM(35), SITE(66466)), ({ Value t101264 = get(c2_49735, NM(7), SITE(66467)); add(t101264, Value((num(get(c2_49735, NM(152), SITE(66468))) * 0.34))); }), ({ Value t101265 = get(c2_49735, NM(256), SITE(66469)); add(t101265, Value((num(get(c2_49735, NM(152), SITE(66470))) * 0.39))); }), Value((num(get(c2_49735, NM(152), SITE(66471))) * 0.32)), (equal(get(self, NM(957), SITE(66472)), Value(2.0)) ? TX(6469) : TX(288)), G.WIDE2_164}; invoke(t101262, NM(2487), SITE(66473), t101263, uint32_t(6)); }); });
}
}
if (truthy(get(c2_49735, NM(107), SITE(66474)))) {
{
(void)({ const Value t101266 = x_49724; invoke(t101266, NM(31), SITE(66475), nullptr, uint32_t(0)); });
(void)({ const Value t101267 = x_49724; invoke(t101267, NM(174), SITE(66476), nullptr, uint32_t(0)); });
(void)({ const Value t101268 = x_49724; ({ const Value t101269[] = {Value((({ Value t101270 = get(c2_49735, NM(7), SITE(66477)); (num(t101270) - (num(element(get(c2_49735, NM(107), SITE(66478)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t101271 = get(c2_49735, NM(256), SITE(66479)); (num(t101271) - (num(element(get(c2_49735, NM(107), SITE(66480)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_49735, NM(107), SITE(66481)), 0.0)) - 0.4)), Value((num(element(get(c2_49735, NM(107), SITE(66482)), 1.0)) - 0.4))}; invoke(t101268, NM(229), SITE(66483), t101269, uint32_t(4)); }); });
(void)({ const Value t101272 = x_49724; invoke(t101272, NM(305), SITE(66484), nullptr, uint32_t(0)); });
(void)({ const Value t101273 = self; ({ const Value t101274[] = {p_49732, c2_49735, element(get(c2_49735, NM(1210), SITE(66485)), 0.0), ({ const Value t101275 = self; ({ const Value t101276[] = {c2_49735, get(c2_49735, NM(2604), SITE(66486))}; invoke(t101275, NM(2470), SITE(66487), t101276, uint32_t(2)); }); })}; invoke(t101273, NM(1533), SITE(66488), t101274, uint32_t(4)); }); });
(void)({ const Value t101277 = x_49724; invoke(t101277, NM(38), SITE(66489), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t101278 = self; ({ const Value t101279[] = {p_49732, c2_49735, element(get(c2_49735, NM(1210), SITE(66490)), 0.0), ({ const Value t101280 = self; ({ const Value t101281[] = {c2_49735, get(c2_49735, NM(2604), SITE(66491))}; invoke(t101280, NM(2470), SITE(66492), t101281, uint32_t(2)); }); })}; invoke(t101278, NM(1533), SITE(66493), t101279, uint32_t(4)); }); });
if (!equal(get(c2_49735, NM(1102), SITE(66494)), Value(0.0))) {
{
double q2_49742 = ({ Value t101283 = get(c2_49735, NM(152), SITE(66495)); (num(t101283) * num(({ const Value t101282 = get(c2_49735, NM(1102), SITE(66496)); truthy(t101282) ? t101282 : Value((truthy(get(c2_49735, NM(2017), SITE(66497))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t101284 = p_49732; ({ const Value t101285[] = {({ Value t101286 = get(c2_49735, NM(7), SITE(66498)); add(t101286, element(get(c2_49735, NM(879), SITE(66499)), 0.0)); }), ({ Value t101287 = get(c2_49735, NM(256), SITE(66500)); add(t101287, element(get(c2_49735, NM(879), SITE(66501)), 1.0)); }), Value(q2_49742), element(get(c2_49735, NM(1210), SITE(66502)), 1.0)}; invoke(t101284, NM(246), SITE(66503), t101285, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// noise2 8469
Value w7252(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_49971 = c[0]; Value k_49972 = c[1]; Value x_49973 = c[2]; Value y_49974 = c[3]; 
double i_49975 = std::floor(num(x_49973)); double j_49976 = std::floor(num(y_49974)); Value u_49977 = ({ const Value t102000[] = {Value((num(x_49973) - i_49975))}; call(G.S2_226, undefined, t102000, uint32_t(1)); });
return Value(((num(({ const Value t102001[] = {({ const Value t102002[] = {({ const Value t102003[] = {seed2_49971, k_49972, Value(i_49975), Value(j_49976)}; call(G.hash_228, undefined, t102003, uint32_t(4)); }), ({ const Value t102004[] = {seed2_49971, k_49972, Value((i_49975 + 1.0)), Value(j_49976)}; call(G.hash_228, undefined, t102004, uint32_t(4)); }), u_49977}; call(G.mix3_225, undefined, t102002, uint32_t(3)); }), ({ const Value t102005[] = {({ const Value t102006[] = {seed2_49971, k_49972, Value(i_49975), Value((j_49976 + 1.0))}; call(G.hash_228, undefined, t102006, uint32_t(4)); }), ({ const Value t102007[] = {seed2_49971, k_49972, Value((i_49975 + 1.0)), Value((j_49976 + 1.0))}; call(G.hash_228, undefined, t102007, uint32_t(4)); }), u_49977}; call(G.mix3_225, undefined, t102005, uint32_t(3)); }), ({ const Value t102008[] = {Value((num(y_49974) - j_49976))}; call(G.S2_226, undefined, t102008, uint32_t(1)); })}; call(G.mix3_225, undefined, t102001, uint32_t(3)); })) * 2.0) - 1.0));
}
// soften 8674
Value w7275(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50045 = c[0]; Value css12_50046 = c[1]; Value poly2_50047 = c[2]; Value l_50048 = c[3]; Value soft9_50049 = c[4]; Value paint4_50050 = c[5]; Value name_50051 = c[6]; 
if (!truthy(({ const Value t102094 = G.POINTED_281; ({ const Value t102095[] = {name_50051}; invoke(t102094, NM(225), SITE(67189), t102095, uint32_t(1)); }); }))) {
{
for (Walk t102096((less(soft9_50049, Value(9.0), 1) ? G.MANY_280 : G.FEW2_279)); t102096.next();) { const Value t102097 = listOf(t102096.now()); Value e_50053 = element(t102097, 0.0); Value a2_50054 = element(t102097, 1.0);
{
(void)({ const Value t102098 = c2_50045; invoke(t102098, NM(174), SITE(67190), nullptr, uint32_t(0)); });
{ double i_50055 = 0.0;
for (; ({ double t102100 = i_50055; less(Value(t102100), lengthOf(l_50048, SITE(67191)), 0); }); (void)(i_50055 = (i_50055 + 5.0))) {
(void)({ const Value t102101[] = {c2_50045, element(l_50048, i_50055), element(l_50048, (i_50055 + 1.0)), element(l_50048, (i_50055 + 2.0)), element(l_50048, (i_50055 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t102102 = (num(e_50053) * num(soft9_50049)); (t102102 / ((num(element(l_50048, (i_50055 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_50047, undefined, t102101, uint32_t(6)); });
} }
(void)({ const Value t102104 = ({ const Value t102103[] = {paint4_50050, a2_50054}; call(css12_50046, undefined, t102103, uint32_t(2)); }); set(c2_50045, NM(25), t102104, SITE(67192)); t102104; });
(void)({ const Value t102105 = c2_50045; invoke(t102105, NM(176), SITE(67193), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_50052 = ({ const Value t102106[] = {Value((std::ceil((num(soft9_50049) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_224, undefined, t102106, uint32_t(3)); });
{ double k_50056 = 0.0;
for (; less(Value(k_50056), n3_50052, 0); (k_50056 = (k_50056 + 1.0))) {
{
double e_50057 = ({ double t102108 = (truthy(double(i32(k_50056) & i32(1.0))) ? 1.0 : (-1.0)); (t102108 * (0.5 - (((k_50056 + 0.5) / 2.0) / num(n3_50052)))); });
(void)({ const Value t102109 = c2_50045; invoke(t102109, NM(174), SITE(67194), nullptr, uint32_t(0)); });
{ double i_50058 = 0.0;
for (; ({ double t102111 = i_50058; less(Value(t102111), lengthOf(l_50048, SITE(67195)), 0); }); (void)(i_50058 = (i_50058 + 5.0))) {
(void)({ const Value t102112[] = {c2_50045, element(l_50048, i_50058), ({ Value t102113 = element(l_50048, (i_50058 + 1.0)); add(t102113, Value(((e_50057 * num(soft9_50049)) * 1.25))); }), element(l_50048, (i_50058 + 2.0)), element(l_50048, (i_50058 + 3.0))}; call(poly2_50047, undefined, t102112, uint32_t(5)); });
} }
(void)({ const Value t102116 = ({ const Value t102114[] = {paint4_50050, ({ const Value t102115[] = {Value((((1.15 - (2.0 * std::fabs(e_50057))) * 3.6) / num(n3_50052))), Value(0.08), Value(0.8)}; call(G.clamp4_224, undefined, t102115, uint32_t(3)); })}; call(css12_50046, undefined, t102114, uint32_t(2)); }); set(c2_50045, NM(25), t102116, SITE(67196)); t102116; });
(void)({ const Value t102117 = c2_50045; invoke(t102117, NM(176), SITE(67197), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mirrorPx 10972
Value w7403(const Call& c) { Globals& G = *now_; (void)c;     Value K_50724 = c[0]; Value x02_50725 = c[1]; Value x12_50726 = c[2]; Value y02_50727 = c[3]; Value H6_50728 = c[4]; Value t103231 = c[5]; if (t103231.undef()) t103231 = Value(1.0); Value m3_50729 = t103231; 
const Value t103232 = K_50724; needObject(t103232); Value c2_50730 = get(t103232, NM(154), SITE(68065)); Value css12_50731 = get(t103232, NM(248), SITE(68066)); Value mixc17_50732 = get(t103232, NM(249), SITE(68067)); Value L3_50733 = get(t103232, NM(186), SITE(68068)); Value q2_50734 = ({ const Value t103233[] = {get(L3_50733, NM(78), SITE(68069)), G.BLACK2_423, Value(0.3)}; call(mixc17_50732, undefined, t103233, uint32_t(3)); }); double n3_50735 = 9.0;
(void)({ const Value t103234 = c2_50730; invoke(t103234, NM(174), SITE(68070), nullptr, uint32_t(0)); });
(void)({ const Value t103235 = c2_50730; ({ const Value t103236[] = {x02_50725, y02_50727}; invoke(t103235, NM(181), SITE(68071), t103236, uint32_t(2)); }); });
(void)({ const Value t103237 = c2_50730; ({ const Value t103238[] = {x12_50726, y02_50727}; invoke(t103237, NM(180), SITE(68072), t103238, uint32_t(2)); }); });
if (less(H6_50728, Value(4.0), 0)) {
{
(void)({ const Value t103239 = c2_50730; ({ const Value t103240[] = {x12_50726, add(y02_50727, H6_50728)}; invoke(t103239, NM(180), SITE(68073), t103240, uint32_t(2)); }); });
(void)({ const Value t103241 = c2_50730; ({ const Value t103242[] = {x02_50725, add(y02_50727, H6_50728)}; invoke(t103241, NM(180), SITE(68074), t103242, uint32_t(2)); }); });
}
} else {
{
{ double e_50737 = 0.0;
for (; (e_50737 <= n3_50735); (e_50737 = (e_50737 + 1.0))) {
{
double v_50738 = (e_50737 / n3_50735); double d_50739 = (((truthy(double(i32(e_50737) & i32(1.0))) ? 0.8 : 2.6) * v_50738) * num(m3_50729));
(void)({ const Value t103244 = c2_50730; ({ const Value t103245[] = {Value((num(x12_50726) - d_50739)), add(y02_50727, Value((num(H6_50728) * v_50738)))}; invoke(t103244, NM(180), SITE(68075), t103245, uint32_t(2)); }); });
}
} }
{ double e_50740 = n3_50735;
for (; (e_50740 >= 0.0); (e_50740 = (e_50740 - 1.0))) {
{
double v_50741 = (e_50740 / n3_50735); double d_50742 = (((truthy(double(i32(e_50740) & i32(1.0))) ? 0.8 : 2.6) * v_50741) * num(m3_50729));
(void)({ const Value t103247 = c2_50730; ({ const Value t103248[] = {add(x02_50725, Value(d_50742)), add(y02_50727, Value((num(H6_50728) * v_50741)))}; invoke(t103247, NM(180), SITE(68076), t103248, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t103249 = c2_50730; invoke(t103249, NM(179), SITE(68077), nullptr, uint32_t(0)); });
Value G17_50736 = ({ const Value t103250 = c2_50730; ({ const Value t103251[] = {Value(0.0), y02_50727, Value(0.0), add(y02_50727, H6_50728)}; invoke(t103250, NM(280), SITE(68078), t103251, uint32_t(4)); }); });
(void)({ const Value t103252 = G17_50736; ({ const Value t103253[] = {Value(0.0), ({ const Value t103254[] = {q2_50734, Value(0.34)}; call(css12_50731, undefined, t103254, uint32_t(2)); })}; invoke(t103252, NM(43), SITE(68079), t103253, uint32_t(2)); }); });
(void)({ const Value t103255 = G17_50736; ({ const Value t103256[] = {Value(1.0), ({ const Value t103257[] = {q2_50734, Value((less(H6_50728, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_50731, undefined, t103257, uint32_t(2)); })}; invoke(t103255, NM(43), SITE(68080), t103256, uint32_t(2)); }); });
(void)({ const Value t103258 = G17_50736; set(c2_50730, NM(25), t103258, SITE(68081)); t103258; });
(void)({ const Value t103259 = c2_50730; invoke(t103259, NM(176), SITE(68082), nullptr, uint32_t(0)); });
return undefined;
}
// function 11489
Value w7448(const Call& c) { (void)c;     Value p_50894 = c[0]; Value q2_50895 = c[1]; 
return Value(({ Value t103516 = get(p_50894, NM(135), SITE(68305)); (num(t103516) - num(get(q2_50895, NM(135), SITE(68306)))); }));
}
// lines 11827
Value w7470(const Call& c) { (void)c;   const Value c2_50965 = c.fn->held_()[0]; const Value X_50966 = c.fn->held_()[1]; const Value Y_50967 = c.fn->held_()[2]; const Value x_50960 = c.fn->held_()[3]; const Value m3_50962 = c.fn->held_()[4]; const Value dir_50964 = c.fn->held_()[5]; const Value y_50961 = c.fn->held_()[6];  Value l_50977 = c[0]; Value col_50978 = c[1]; Value w_50979 = c[2]; 
(void)({ const Value t103665 = c2_50965; invoke(t103665, NM(174), SITE(68443), nullptr, uint32_t(0)); });
for (Walk t103666(l_50977); t103666.next();) { Value q2_50980 = t103666.now();
(void)({ const Value t103667 = q2_50980; ({ const Value t103668[] = {Value(function(w7471, "", 2, {c2_50965, X_50966, Y_50967, x_50960, m3_50962, dir_50964, y_50961}, 2))}; invoke(t103667, NM(21), SITE(68444), t103668, uint32_t(1)); }); });
}
(void)({ const Value t103669 = col_50978; set(c2_50965, NM(173), t103669, SITE(68445)); t103669; });
(void)({ const Value t103670 = w_50979; set(c2_50965, NM(177), t103670, SITE(68446)); t103670; });
(void)({ const Value t103671 = c2_50965; invoke(t103671, NM(178), SITE(68447), nullptr, uint32_t(0)); });
return undefined;
}
// win 12450
Value w7520(const Call& c) { (void)c;     Value P15_51357 = c[0]; Value a2_51358 = c[1]; Value b_51359 = c[2]; Value n3_51360 = c[3]; Value d_51361 = c[4]; Value w_51362 = c[5]; Value h4_51363 = c[6]; Value s2_51364 = c[7]; Value t104616 = c[8]; if (t104616.undef()) t104616 = Value(0.28); Value al_51365 = t104616; 
return ({ const Value t104617 = P15_51357; ({ const Value t104618[] = {a2_51358, b_51359, n3_51360, Value(1.0), d_51361, Value(0.0), w_51362, h4_51363, s2_51364, made(SHAPE(450), {Value(1.0), al_51365})}; invoke(t104617, NM(269), SITE(69093), t104618, uint32_t(10)); }); });
}
// windowsLit 12776
Value w7555(const Call& c) { (void)c;     Value K_51534 = c[0]; 
return ({ const Value t105153 = K_51534; ({ const Value t105154[] = {({ const Value t105155 = K_51534; ({ const Value t105156[] = {({ const Value t105157 = get(K_51534, NM(186), SITE(69345)); ({ const Value t105158[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t105157, NM(282), SITE(69346), t105158, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t105159 = get(K_51534, NM(186), SITE(69347)); ({ const Value t105160[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t105159, NM(126), SITE(69348), t105160, uint32_t(4)); }); }))))}; invoke(t105155, NM(249), SITE(69349), t105156, uint32_t(3)); }); })}; invoke(t105153, NM(248), SITE(69350), t105154, uint32_t(1)); }); });
}
// sleigh 15222
Value w7794(const Call& c) { Globals& G = *now_; (void)c;     Value K_52783 = c[0]; Value q2_52784 = c[1]; Value T5_52785 = c[2]; 
Value a2_52786 = ({ const Value t108552[] = {K_52783, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t108553 = T5_52785; ({ const Value t108554[] = {Value(1.0)}; invoke(t108553, NM(152), SITE(71683), t108554, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108552, uint32_t(5)); }); Value X_52787 = ({ Value t108555 = get(q2_52784, NM(77), SITE(71684)); add(t108555, get(a2_52786, NM(7), SITE(71685))); }); Value d_52788 = get(a2_52786, NM(139), SITE(71686)); const Value t108556 = K_52783; needObject(t108556); Value c2_52789 = get(t108556, NM(154), SITE(71687)); const Value t108557 = T5_52785; needObject(t108557); Value m3_52790 = get(t108557, NM(250), SITE(71688)); const Value t108560 = listOf(({ const Value t108558 = T5_52785; ({ const Value t108559[] = {Value((num(X_52787) - (num(d_52788) * 3.2)))}; invoke(t108558, NM(53), SITE(71689), t108559, uint32_t(1)); }); })); Value x_52791 = element(t108560, 0.0); Value y_52792 = element(t108560, 1.0);
(void)({ const Value t108561 = K_52783; ({ const Value t108562[] = {TX(1033), X_52787, get(q2_52784, NM(133), SITE(71690)), made(SHAPE(425), {d_52788, Value((num(get(a2_52786, NM(105), SITE(71691))) * 1.6)), TX(6609), get(K_52783, NM(148), SITE(71692))})}; invoke(t108561, NM(973), SITE(71693), t108562, uint32_t(4)); }); });
(void)({ const Value t108563 = c2_52789; invoke(t108563, NM(31), SITE(71694), nullptr, uint32_t(0)); });
(void)({ const Value t108564 = c2_52789; invoke(t108564, NM(174), SITE(71695), nullptr, uint32_t(0)); });
(void)({ const Value t108565 = c2_52789; ({ const Value t108566[] = {Value((num(x_52791) - (4.0 * num(m3_52790)))), Value((num(y_52792) - (4.0 * num(m3_52790)))), Value((8.0 * num(m3_52790))), Value((3.5 * num(m3_52790)))}; invoke(t108565, NM(229), SITE(71696), t108566, uint32_t(4)); }); });
(void)({ const Value t108567 = c2_52789; invoke(t108567, NM(305), SITE(71697), nullptr, uint32_t(0)); });
for (Walk t108568(listed({Value((-0.7)), Value(0.5)})); t108568.next();) { Value e_52793 = t108568.now();
(void)({ const Value t108569 = K_52783; ({ const Value t108570[] = {Value((num(X_52787) - (num(d_52788) * (3.2 - num(e_52793))))), get(q2_52784, NM(133), SITE(71698)), ({ Obj* t108571 = object(6); copyInto(t108571, ({ const Value t108572 = K_52783; ({ const Value t108573[] = {({ Value t108574 = get(q2_52784, NM(135), SITE(71699)); add(t108574, Value((less(e_52793, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t108572, NM(368), SITE(71700), t108573, uint32_t(1)); }); })); t108571->put(NM(138), TX(921)); t108571->put(NM(139), d_52788); t108571->put(NM(98), Value(3.0)); t108571->put(NM(99), ({ Value t108575 = G.HATS_654; element(t108575, (less(e_52793, Value(0.0), 1) ? 1.0 : 3.0)); })); t108571->put(NM(158), Value(0.95)); Value{t108571}; })}; invoke(t108569, NM(151), SITE(71701), t108570, uint32_t(3)); }); });
}
(void)({ const Value t108576 = c2_52789; invoke(t108576, NM(38), SITE(71702), nullptr, uint32_t(0)); });
(void)({ const Value t108577 = get(T5_52785, NM(254), SITE(71703)); set(c2_52789, NM(173), t108577, SITE(71704)); t108577; });
(void)({ const double t108578 = 1.0; set(c2_52789, NM(177), Value(t108578), SITE(71705)); t108578; });
(void)({ const Value t108581 = ({ const Value t108579 = T5_52785; ({ const Value t108580[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t108579, NM(176), SITE(71706), t108580, uint32_t(1)); }); }); set(c2_52789, NM(25), t108581, SITE(71707)); t108581; });
(void)({ const Value t108582 = c2_52789; invoke(t108582, NM(174), SITE(71708), nullptr, uint32_t(0)); });
(void)({ const Value t108583 = c2_52789; ({ const Value t108584[] = {Value((num(x_52791) - ((num(d_52788) * 1.5) * num(m3_52790)))), Value((num(y_52792) - (1.3 * num(m3_52790))))}; invoke(t108583, NM(181), SITE(71709), t108584, uint32_t(2)); }); });
(void)({ const Value t108585 = c2_52789; ({ const Value t108586[] = {Value((num(x_52791) - ((num(d_52788) * 1.4) * num(m3_52790)))), Value((num(y_52792) - (0.35 * num(m3_52790)))), x_52791, Value((num(y_52792) - (0.4 * num(m3_52790))))}; invoke(t108585, NM(227), SITE(71710), t108586, uint32_t(4)); }); });
(void)({ const Value t108587 = c2_52789; ({ const Value t108588[] = {add(x_52791, Value(((num(d_52788) * 1.1) * num(m3_52790)))), Value((num(y_52792) - (0.45 * num(m3_52790))))}; invoke(t108587, NM(180), SITE(71711), t108588, uint32_t(2)); }); });
(void)({ const Value t108589 = c2_52789; ({ const Value t108590[] = {add(x_52791, Value(((num(d_52788) * 1.3) * num(m3_52790)))), Value((num(y_52792) - (1.05 * num(m3_52790))))}; invoke(t108589, NM(180), SITE(71712), t108590, uint32_t(2)); }); });
(void)({ const Value t108591 = c2_52789; ({ const Value t108592[] = {add(x_52791, Value(((num(d_52788) * 0.4) * num(m3_52790)))), Value((num(y_52792) - (0.8 * num(m3_52790))))}; invoke(t108591, NM(180), SITE(71713), t108592, uint32_t(2)); }); });
(void)({ const Value t108593 = c2_52789; ({ const Value t108594[] = {Value((num(x_52791) - ((num(d_52788) * 0.6) * num(m3_52790)))), Value((num(y_52792) - (0.8 * num(m3_52790))))}; invoke(t108593, NM(180), SITE(71714), t108594, uint32_t(2)); }); });
(void)({ const Value t108595 = c2_52789; invoke(t108595, NM(179), SITE(71715), nullptr, uint32_t(0)); });
(void)({ const Value t108596 = c2_52789; invoke(t108596, NM(176), SITE(71716), nullptr, uint32_t(0)); });
(void)({ const Value t108597 = c2_52789; invoke(t108597, NM(178), SITE(71717), nullptr, uint32_t(0)); });
(void)({ const Value t108598 = c2_52789; invoke(t108598, NM(174), SITE(71718), nullptr, uint32_t(0)); });
(void)({ const Value t108599 = c2_52789; ({ const Value t108600[] = {Value((num(x_52791) - ((num(d_52788) * 1.5) * num(m3_52790)))), y_52792}; invoke(t108599, NM(181), SITE(71719), t108600, uint32_t(2)); }); });
(void)({ const Value t108601 = c2_52789; ({ const Value t108602[] = {add(x_52791, Value(((num(d_52788) * 1.3) * num(m3_52790)))), y_52792}; invoke(t108601, NM(180), SITE(71720), t108602, uint32_t(2)); }); });
(void)({ const Value t108603 = c2_52789; ({ const Value t108604[] = {add(x_52791, Value(((num(d_52788) * 1.8) * num(m3_52790)))), Value((num(y_52792) - (0.1 * num(m3_52790)))), add(x_52791, Value(((num(d_52788) * 1.7) * num(m3_52790)))), Value((num(y_52792) - (0.6 * num(m3_52790))))}; invoke(t108603, NM(227), SITE(71721), t108604, uint32_t(4)); }); });
for (Walk t108605(listed({Value((-0.9)), Value(0.7)})); t108605.next();) { Value e_52794 = t108605.now();
{
(void)({ const Value t108606 = c2_52789; ({ const Value t108607[] = {add(x_52791, Value(((num(d_52788) * num(e_52794)) * num(m3_52790)))), y_52792}; invoke(t108606, NM(181), SITE(71722), t108607, uint32_t(2)); }); });
(void)({ const Value t108608 = c2_52789; ({ const Value t108609[] = {add(x_52791, Value(((num(d_52788) * num(e_52794)) * num(m3_52790)))), Value((num(y_52792) - (0.45 * num(m3_52790))))}; invoke(t108608, NM(180), SITE(71723), t108609, uint32_t(2)); }); });
}
}
(void)({ const Value t108610 = c2_52789; ({ const Value t108611[] = {add(x_52791, Value(((num(d_52788) * 1.2) * num(m3_52790)))), Value((num(y_52792) - (0.6 * num(m3_52790))))}; invoke(t108610, NM(181), SITE(71724), t108611, uint32_t(2)); }); });
(void)({ const Value t108612 = c2_52789; ({ const Value t108613[] = {add(x_52791, Value(((num(d_52788) * 3.6) * num(m3_52790)))), Value((num(y_52792) - (1.05 * num(m3_52790))))}; invoke(t108612, NM(180), SITE(71725), t108613, uint32_t(2)); }); });
(void)({ const Value t108614 = c2_52789; invoke(t108614, NM(178), SITE(71726), nullptr, uint32_t(0)); });
return undefined;
}
// function 17200
Value w7909(const Call& c) { Globals& G = *now_; (void)c;     Value K_53763 = c[0]; Value i_53764 = c[1]; Value T5_53765 = c[2]; 
Value y_53766 = ({ const Value t111764 = K_53763; ({ const Value t111765[] = {Value(0.0), get(i_53764, NM(133), SITE(73759))}; invoke(t111764, NM(312), SITE(73760), t111765, uint32_t(2)); }); });
if (less(y_53766, get(K_53763, NM(309), SITE(73761)), 1)) {
return undefined;
}
double k_53767 = double(i32((num(({ const Value t111766 = T5_53765; ({ const Value t111767[] = {Value(1.0)}; invoke(t111766, NM(152), SITE(73762), t111767, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_53768 = (less(({ const Value t111768 = T5_53765; ({ const Value t111769[] = {Value(2.0)}; invoke(t111768, NM(152), SITE(73763), t111769, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_53769 = ({ Value t111775 = get(i_53764, NM(77), SITE(73764)); add(t111775, ({ const Value t111770[] = {K_53763, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t111771 = T5_53765; ({ const Value t111772[] = {Value(3.0)}; invoke(t111771, NM(152), SITE(73765), t111772, uint32_t(1)); }); }))))), ({ const Value t111773 = T5_53765; ({ const Value t111774[] = {Value(4.0)}; invoke(t111773, NM(152), SITE(73766), t111774, uint32_t(1)); }); }), Value(dir_53768)}; call(G.run_428, undefined, t111770, uint32_t(5)); })); }); Value g_53770 = ({ const Value t111776 = K_53763; ({ const Value t111777[] = {Value(0.11), get(T5_53765, NM(250), SITE(73767))}; invoke(t111776, NM(30), SITE(73768), t111777, uint32_t(2)); }); }); Value P15_53771 = ({ Value t111781 = ({ Obj* t111778 = object(3); copyInto(t111778, T5_53765); t111778->put(NM(108), ({ const Value t111779 = K_53763; ({ const Value t111780[] = {x_53769, get(i_53764, NM(133), SITE(73769))}; invoke(t111779, NM(311), SITE(73770), t111780, uint32_t(2)); }); })); t111778->put(NM(8), y_53766); Value{t111778}; }); f128(K_53763, t111781, made(SHAPE(1317), {g_53770, Value(dir_53768)})); }); Value len2_53772 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_53767);
if ((std::fabs((({ Value t111784 = ({ const Value t111782 = P15_53771; ({ const Value t111783[] = {Value(0.0)}; invoke(t111782, NM(108), SITE(73771), t111783, uint32_t(1)); }); }); (num(t111784) - num(get(get(K_53763, NM(107), SITE(73772)), NM(7), SITE(73773)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_53767 < 2.0)) {
{
(void)({ const Value t111785[] = {P15_53771, len2_53772, Value(13.0), ({ Value t111788 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t111788, double(i32((num(({ const Value t111786 = T5_53765; ({ const Value t111787[] = {Value(5.0)}; invoke(t111786, NM(152), SITE(73774), t111787, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_672, undefined, t111785, uint32_t(5)); });
(void)({ const Value t111789 = P15_53771; ({ const Value t111790[] = {Value(((-num(len2_53772)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t111789, NM(107), SITE(73775), t111790, uint32_t(5)); }); });
(void)({ const Value t111791 = P15_53771; ({ const Value t111792[] = {Value(((-num(len2_53772)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t111791, NM(107), SITE(73776), t111792, uint32_t(5)); }); });
(void)({ const Value t111793 = P15_53771; ({ const Value t111794[] = {Value(((-num(len2_53772)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_53764, NM(131), SITE(73777))}; invoke(t111793, NM(269), SITE(73778), t111794, uint32_t(9)); }); });
(void)({ const Value t111795 = P15_53771; ({ const Value t111796[] = {Value(((-num(len2_53772)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t111795, NM(107), SITE(73779), t111796, uint32_t(6)); }); });
if (!truthy(k_53767)) {
{ double e_53773 = 0.0;
for (; (e_53773 < 9.0); (e_53773 = (e_53773 + 1.0))) {
{
double h4_53774 = (1.0 + double(i32((num(({ const Value t111798 = T5_53765; ({ const Value t111799[] = {Value(6.0), Value(e_53773)}; invoke(t111798, NM(152), SITE(73780), t111799, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_53775 = 0.0;
for (; (q2_53775 < h4_53774); (q2_53775 = (q2_53775 + 1.0))) {
(void)({ const Value t111801 = P15_53771; ({ const Value t111802[] = {Value(({ double t111803 = ((-num(len2_53772)) * 0.34); (t111803 + (e_53773 * 14.4)); })), Value((13.4 + (q2_53775 * 5.0))), Value(13.4), Value(5.0), ({ Value t111807 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t111807, double(i32((num(({ const Value t111804 = T5_53765; ({ const Value t111805[] = {Value(7.0), Value(({ double t111806 = (e_53773 * 5.0); (t111806 + q2_53775); }))}; invoke(t111804, NM(152), SITE(73781), t111805, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T5_53765, NM(250), SITE(73782)), Value(0.5), 1))}; invoke(t111801, NM(107), SITE(73783), t111802, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t111808 = P15_53771; ({ const Value t111809[] = {listed({listed({listed({Value(((-num(len2_53772)) * 0.34)), Value(15.6)}), listed({Value((num(len2_53772) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_53772) * 0.3)), Value(13.0)}), listed({Value((num(len2_53772) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T5_53765, NM(250), SITE(73784))))))}; invoke(t111808, NM(261), SITE(73785), t111809, uint32_t(3)); }); });
}
(void)({ const Value t111810 = P15_53771; ({ const Value t111811[] = {listed({listed({listed({Value((num(len2_53772) * 0.44)), Value(14.0)}), listed({Value((num(len2_53772) * 0.44)), Value(28.0)})})}), get(P15_53771, NM(254), SITE(73786)), Value(0.7)}; invoke(t111810, NM(261), SITE(73787), t111811, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t111812[] = {P15_53771, len2_53772, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_672, undefined, t111812, uint32_t(5)); });
(void)({ const Value t111813 = P15_53771; ({ const Value t111814[] = {Value(((-num(len2_53772)) * 0.42)), Value(11.0), Value((num(len2_53772) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t111813, NM(107), SITE(73788), t111814, uint32_t(5)); }); });
(void)({ const Value t111815 = P15_53771; ({ const Value t111816[] = {Value(((-num(len2_53772)) * 0.36)), Value(21.0), Value((num(len2_53772) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t111815, NM(107), SITE(73789), t111816, uint32_t(5)); }); });
(void)({ const Value t111817 = P15_53771; ({ const Value t111818[] = {Value(((-num(len2_53772)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_53772) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_53764, NM(131), SITE(73790)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t111817, NM(269), SITE(73791), t111818, uint32_t(10)); }); });
(void)({ const Value t111819 = P15_53771; ({ const Value t111820[] = {Value(((-num(len2_53772)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t111819, NM(107), SITE(73792), t111820, uint32_t(5)); }); });
(void)({ const Value t111821 = P15_53771; ({ const Value t111822[] = {Value(((-num(len2_53772)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t111821, NM(275), SITE(73793), t111822, uint32_t(8)); }); });
}
}
(void)({ const Value t111823 = P15_53771; ({ const Value t111824[] = {Value((num(len2_53772) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_421, Value(0.9)}; invoke(t111823, NM(272), SITE(73794), t111824, uint32_t(5)); }); });
(void)({ const Value t111825 = P15_53771; ({ const Value t111826[] = {Value(((-num(len2_53772)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_421, Value(0.9)}; invoke(t111825, NM(272), SITE(73795), t111826, uint32_t(5)); }); });
return undefined;
}
// silo 17507
Value w7940(const Call& c) { (void)c;     Value P15_54002 = c[0]; Value r_54003 = c[1]; Value s2_54004 = c[2]; 
double n3_54005 = (5.0 + double(i32((num(({ const Value t112270[] = {Value(2.0)}; call(r_54003, undefined, t112270, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_54006 = 0.0;
for (; (e_54006 < n3_54005); (e_54006 = (e_54006 + 1.0))) {
(void)({ const Value t112272 = P15_54002; ({ const Value t112273[] = {Value(((e_54006 - (n3_54005 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t112272, NM(270), SITE(74043), t112273, uint32_t(5)); }); });
} }
(void)({ const Value t112274 = P15_54002; ({ const Value t112275[] = {Value(((-n3_54005) * 4.0)), Value(33.0), Value((n3_54005 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t112274, NM(107), SITE(74044), t112275, uint32_t(5)); }); });
(void)({ const Value t112276 = P15_54002; ({ const Value t112277[] = {Value((n3_54005 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t112276, NM(107), SITE(74045), t112277, uint32_t(5)); }); });
(void)({ const Value t112278 = P15_54002; ({ const Value t112279[] = {Value(((n3_54005 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_54004}; invoke(t112278, NM(269), SITE(74046), t112279, uint32_t(9)); }); });
(void)({ const Value t112280 = P15_54002; ({ const Value t112281[] = {Value(((n3_54005 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112280, NM(272), SITE(74047), t112281, uint32_t(4)); }); });
return undefined;
}
// heap 18618
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54331 = c[0]; Value a2_54332 = c[1]; Value b_54333 = c[2]; Value n3_54334 = c[3]; Value cols2_54335 = c[4]; Value t112839 = c[5]; if (t112839.undef()) t112839 = Value(0.16); Value s2_54336 = t112839; 
{ double e_54337 = 0.0;
for (; less(Value(e_54337), n3_54334, 0); (e_54337 = (e_54337 + 1.0))) {
(void)({ const Value t112841 = P15_54331; ({ const Value t112842[] = {add(a2_54332, Value((num(({ const Value t112843[] = {Value(e_54337), n3_54334}; call(G.hash_228, undefined, t112843, uint32_t(2)); })) * num(b_54333)))), Value((0.35 + (0.35 * num(({ const Value t112844[] = {Value(e_54337), n3_54334, Value(2.0)}; call(G.hash_228, undefined, t112844, uint32_t(3)); }))))), s2_54336, element(cols2_54335, ({ double t112845 = e_54337; Jmod(t112845, num(lengthOf(cols2_54335, SITE(74438)))); })), Value(false)}; invoke(t112841, NM(246), SITE(74439), t112842, uint32_t(5)); }); });
} }
return undefined;
}
// horn 22027
Value w8203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t114807 = self; needObject(t114807); Value Q4_55114 = get(t114807, NM(1182), SITE(75704)); Value T5_55115 = get(t114807, NM(550), SITE(75705)); Value A3_55116 = get(Q4_55114, NM(1958), SITE(75706)); Value s2_55117 = get(T5_55115, NM(77), SITE(75707));
(void)({ const double t114808 = Jmin(6.0, num(add(get(self, NM(2067), SITE(75708)), Value(1.0)))); set(self, NM(2067), Value(t114808), SITE(75709)); t114808; });
bool still12_55118 = less(get(self, NM(2067), SITE(75710)), Value(3.4), 1); Value l_55119 = ({ const Value t114811 = ({ const Value t114809 = get(T5_55115, NM(198), SITE(75711)); ({ const Value t114810[] = {Value(function(w8204, "", 1, {s2_55117}, 2))}; invoke(t114809, NM(52), SITE(75712), t114810, uint32_t(1)); }); }); ({ const Value t114812[] = {Value(function(w8205, "", 2, {s2_55117}, 2))}; invoke(t114811, NM(67), SITE(75713), t114812, uint32_t(1)); }); });
Box* n3_55120 = box(Value(0.0));
Value soon2_55121 = Value(function(w8206, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_55120), 0), self}, 2));
if (!still12_55118) {
(void)({ const Value t114813 = self; ({ const Value t114814[] = {Value(false)}; invoke(t114813, NM(535), SITE(75714), t114814, uint32_t(1)); }); });
}
if (still12_55118) {
return Value(0.0);
}
for (Walk t114815(l_55119); t114815.next();) { Value o_55127 = t114815.now();
{
Value c2_55128 = ({ const Value t114816[] = {o_55127}; call(G.classOf_877, undefined, t114816, uint32_t(1)); }); Value r_55129 = ({ const Value t114817 = self; invoke(t114817, NM(1295), SITE(75715), nullptr, uint32_t(0)); }); bool truck3_55130 = (equal(c2_55128, TX(1339)) || equal(c2_55128, TX(1901)));
if (less(n3_55120->v, Value(2.0), 3)) {
break;
}
if (equal(c2_55128, TX(1279))) {
{
(void)({ const double t114818 = 2.4; set(o_55127, NM(578), Value(t114818), SITE(75716)); t114818; });
(n3_55120->v = Value((num(n3_55120->v) + 1.0)));
if (less(r_55129, get(A3_55116, NM(562), SITE(75717)), 0)) {
(void)({ const Value t114819[] = {o_55127, Value(function(w8207, "", 1, {self}, 2))}; call(soon2_55121, undefined, t114819, uint32_t(2)); });
}
continue;
}
}
if (({ Value t114821 = ({ const Value t114820 = self; invoke(t114820, NM(1295), SITE(75718), nullptr, uint32_t(0)); }); less(t114821, get(A3_55116, NM(601), SITE(75719)), 0); })) {
{
(n3_55120->v = Value((num(n3_55120->v) + 1.0)));
(void)({ const Value t114822[] = {o_55127, Value(function(w8208, "", 1, {}, 2))}; call(soon2_55121, undefined, t114822, uint32_t(2)); });
}
}
if (less(r_55129, (truck3_55130 ? ({ const Value t114823 = get(A3_55116, NM(1736), SITE(75720)); !t114823.none() ? t114823 : get(A3_55116, NM(562), SITE(75721)); }) : get(A3_55116, NM(562), SITE(75722))), 0)) {
{
(n3_55120->v = Value((num(n3_55120->v) + 1.0)));
(void)({ const Value t114824[] = {o_55127, Value(function(w8209, "", 1, {Value(truck3_55130), A3_55116, self}, 2))}; call(soon2_55121, undefined, t114824, uint32_t(2)); });
}
}
}
}
return n3_55120->v;
}
// constructor 22401
Value w8221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55161 = c[0]; 
(void)({ const Value t114883 = T5_55161; set(self, NM(550), t114883, SITE(75799)); t114883; });
(void)({ const Value t114884 = Value(object()); set(self, NM(2763), t114884, SITE(75800)); t114884; });
(void)({ const Value t114885 = construct(global(NM(412), SITE(75801)), nullptr, uint32_t(0)); set(self, NM(2764), t114885, SITE(75802)); t114885; });
(void)({ const Value t114886 = Value(array()); set(self, NM(988), t114886, SITE(75803)); t114886; });
(void)({ const Value t114887 = construct(global(NM(412), SITE(75804)), nullptr, uint32_t(0)); set(self, NM(641), t114887, SITE(75805)); t114887; });
(void)({ const Value t114890 = ({ const Value t114888 = global(NM(169), SITE(75806)); ({ const Value t114889[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8222, "", 2, {}, 2))}; invoke(t114888, NM(125), SITE(75807), t114889, uint32_t(2)); }); }); set(self, NM(488), t114890, SITE(75808)); t114890; });
(void)({ const Value t114891 = Value(array()); set(self, NM(12), t114891, SITE(75809)); t114891; });
(void)({ const double t114892 = 0.0; set(self, NM(2158), Value(t114892), SITE(75810)); t114892; });
(void)({ const Value t114893 = made(SHAPE(1362), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1867), t114893, SITE(75811)); t114893; });
(void)({ const double t114894 = (-1.0); set(self, NM(1952), Value(t114894), SITE(75812)); t114894; });
(void)({ const Value t114895 = self; invoke(t114895, NM(1299), SITE(75813), nullptr, uint32_t(0)); });
return self;
}
// taken 22433
Value w8227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55167 = c[0]; 
return Value((!!truthy(({ Value t114912; t114912 = ({ const Value t114913 = get(self, NM(2044), SITE(75829)); if (t114913.none()) goto L114911; get(t114913, NM(198), SITE(75830)); }); L114911: t114912; })) && (std::fabs((num(s2_55167) - num(get(get(self, NM(2044), SITE(75831)), NM(77), SITE(75832))))) < 48.0)));
}
// ahead 22907
Value w8280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55433 = c[0]; Value s2_55434 = c[1]; Value v_55435 = c[2]; Value st4_55436 = c[3]; Value open11_55437 = c[4]; Value time_55438 = c[5]; 
Value T5_55439 = get(self, NM(550), SITE(76639)); Value l_55440 = get(T5_55439, NM(198), SITE(76640));
Value hit2_55441 = null; double gap3_55442 = 0.0; double half5_55443 = 0.0;
for (Walk t115676(l_55440); t115676.next();) { Value o_55447 = t115676.now();
if ((((less(get(o_55447, NM(139), SITE(76641)), Value(0.0), 1) && !truthy(get(o_55447, NM(541), SITE(76642)))) && less(get(o_55447, NM(53), SITE(76643)), Value(0.7), 0)) && less(v_55435, add(get(o_55447, NM(182), SITE(76644)), Value(0.6)), 1))) {
{
double h4_55448 = (num(({ Value t115677 = get(o_55447, NM(58), SITE(76645)); add(t115677, get(T5_55439, NM(58), SITE(76646))); })) / 2.0); double g_55449 = ((num(get(o_55447, NM(77), SITE(76647))) - num(s2_55434)) - h4_55448);
if ((((g_55449 > ((-2.0) * h4_55448)) && (g_55449 < Jmax(16.0, ((num(v_55435) - num(get(o_55447, NM(182), SITE(76648)))) * 4.0)))) && (!truthy(hit2_55441) || (g_55449 < gap3_55442)))) {
{
(void)(hit2_55441 = o_55447);
(void)(gap3_55442 = g_55449);
(void)(half5_55443 = h4_55448);
}
}
}
}
}
if (truthy(get(self, NM(1174), SITE(76649)))) {
{
Value c2_55450 = get(self, NM(1174), SITE(76650)); Value o_55451 = get(c2_55450, NM(137), SITE(76651));
if (truthy(({ const bool t115684 = ((!truthy(({ const Value t115678 = l_55440; ({ const Value t115679[] = {o_55451}; invoke(t115678, NM(292), SITE(76652), t115679, uint32_t(1)); }); })) || ({ Value t115680 = get(o_55451, NM(77), SITE(76653)); less(t115680, Value((num(s2_55434) - 25.0)), 0); })) || less(time_55438, add(get(c2_55450, NM(1166), SITE(76654)), Value(3.0)), 1)); t115684 ? Value(t115684) : ({ const Value t115683 = get(c2_55450, NM(883), SITE(76655)); !truthy(t115683) ? t115683 : Value(!truthy(({ const Value t115681 = l_55440; ({ const Value t115682[] = {get(c2_55450, NM(883), SITE(76656))}; invoke(t115681, NM(292), SITE(76657), t115682, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t115685 = null; set(self, NM(1174), t115685, SITE(76658)); t115685; });
(void)({ const Value t115686 = ({ 0.0; undefined; }); set(o_55451, NM(2788), t115686, SITE(76659)); t115686; });
if (truthy(get(c2_55450, NM(2520), SITE(76660)))) {
(void)({ const double t115687 = 0.0; set(get(c2_55450, NM(2520), SITE(76661)), NM(2789), Value(t115687), SITE(76662)); t115687; });
}
}
} else {
{
double r_55452 = (num(get(c2_55450, NM(1166), SITE(76663))) - num(time_55438)); double d_55453 = ({ double t115689 = (num(get(o_55451, NM(77), SITE(76664))) - num(s2_55434)); (t115689 - (num(({ Value t115688 = get(o_55451, NM(58), SITE(76665)); add(t115688, get(T5_55439, NM(58), SITE(76666))); })) / 2.0)); });
if ((r_55452 > 0.8)) {
{
(void)({ const Value t115692 = ({ const Value t115690[] = {Value(((d_55453 / r_55452) - num(v_55435))), Value((num(get(c2_55450, NM(182), SITE(76667))) * 0.72)), Value(({ Value t115691 = get(c2_55450, NM(13), SITE(76668)); Jmin(num(t115691), (num(get(c2_55450, NM(182), SITE(76669))) * 1.25)); }))}; call(G.clamp4_224, undefined, t115690, uint32_t(3)); }); set(o_55451, NM(2788), t115692, SITE(76670)); t115692; });
if (truthy(get(c2_55450, NM(2520), SITE(76671)))) {
(void)({ Value t115695 = get(c2_55450, NM(2520), SITE(76674)); ({ const Value t115694 = ({ Value t115693 = get(o_55451, NM(2788), SITE(76672)); add(t115693, get(c2_55450, NM(2790), SITE(76673))); }); set(t115695, NM(2788), t115694, SITE(76675)); t115694; }); });
}
}
}
}
}
if (truthy(get(self, NM(1174), SITE(76676)))) {
return undefined;
}
}
}
double rel_55444 = (truthy(hit2_55441) ? (num(v_55435) - num(get(hit2_55441, NM(182), SITE(76677)))) : 0.0); Value tail3_55445 = (truthy(hit2_55441) ? ({ const Value t115696 = self; ({ const Value t115697[] = {Value(gap3_55442), Value(half5_55443), Value(rel_55444)}; invoke(t115696, NM(563), SITE(76678), t115697, uint32_t(3)); }); }) : Value(0.0)); Value busy3_55446 = ({ const Value t115698 = hit2_55441; !truthy(t115698) ? t115698 : Value(((gap3_55442 < (rel_55444 * 3.6)) || less(get(T5_55439, NM(951), SITE(76679)), Value(0.1), 1))); });
if (truthy(busy3_55446)) {
{
Value due2_55454 = ({ const Value t115704 = ({ const Value t115703 = ({ const Value t115702 = ({ const Value t115701 = ({ const Value t115700 = ({ const Value t115699 = open11_55437; !truthy(t115699) ? t115699 : Value(less(get(self, NM(514), SITE(76680)), Value(0.0), 0)); }); !truthy(t115700) ? t115700 : Value(equal(get(T5_55439, NM(552), SITE(76681)), Value(1.0))); }); !truthy(t115701) ? t115701 : Value(less(get(T5_55439, NM(951), SITE(76682)), Value(0.6), 0)); }); !truthy(t115702) ? t115702 : Value((rel_55444 > 2.5)); }); !truthy(t115703) ? t115703 : Value(less(tail3_55445, Value(9.0), 0)); }); !truthy(t115704) ? t115704 : Value(less(tail3_55445, Value(1.0), 1)); });
if (truthy(due2_55454)) {
{
Value p_55455 = ({ const Value t115705 = get(T5_55439, NM(105), SITE(76683)); ({ const Value t115706[] = {add(s2_55434, Value(60.0))}; invoke(t115705, NM(53), SITE(76684), t115706, uint32_t(1)); }); }); bool three_55456 = less(({ const Value t115707 = self; invoke(t115707, NM(1295), SITE(76685), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t115708 = self; ({ const Value t115709[] = {s2_55434, v_55435, st4_55436, hit2_55441, tail3_55445, Value(three_55456)}; invoke(t115708, NM(1518), SITE(76686), t115709, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_55455; undefined; });
}
}
{ double i_55457 = (num(lengthOf(l_55440, SITE(76687))) - 1.0);
for (; (i_55457 >= 0.0); (i_55457 = (i_55457 - 1.0))) {
{
Value o_55458 = element(l_55440, i_55457); double d_55459 = (num(get(o_55458, NM(77), SITE(76688))) - num(s2_55434));
if ((((((less(get(o_55458, NM(139), SITE(76689)), Value(0.0), 0) && !truthy(get(o_55458, NM(541), SITE(76690)))) && !truthy(get(o_55458, NM(163), SITE(76691)))) && !truthy(get(o_55458, NM(605), SITE(76692)))) && (d_55459 > ({ double t115711 = G.FAR_935; (t115711 + (num(v_55435) * 0.3)); }))) && ({ double t115712 = (d_55459 / num(add(v_55435, get(o_55458, NM(182), SITE(76693))))); less(Value(t115712), add(tail3_55445, Value(1.6)), 0); }))) {
(void)({ const Value t115713 = l_55440; ({ const Value t115714[] = {Value(i_55457), Value(1.0)}; invoke(t115713, NM(333), SITE(76694), t115714, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t115720 = ({ const Value t115717 = ({ const Value t115716 = ({ const Value t115715 = open11_55437; !truthy(t115715) ? t115715 : Value(less(get(self, NM(1457), SITE(76695)), Value(0.0), 0)); }); !truthy(t115716) ? t115716 : Value(less(get(T5_55439, NM(951), SITE(76696)), Value(0.1), 0)); }); !truthy(t115717) ? t115717 : Value(less(get(T5_55439, NM(951), SITE(76697)), Value((-0.1)), 1)); }); !truthy(t115720) ? t115720 : Value(!truthy(({ const Value t115718 = l_55440; ({ const Value t115719[] = {Value(function(w8281, "", 1, {s2_55434, v_55435}, 2))}; invoke(t115718, NM(55), SITE(76698), t115719, uint32_t(1)); }); }))); }))) {
(void)({ const Value t115721 = self; ({ const Value t115722[] = {s2_55434, v_55435, st4_55436}; invoke(t115721, NM(2791), SITE(76699), t115722, uint32_t(3)); }); });
}
}
return undefined;
}
// back 23091
Value w8298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_55548 = c[0]; Value tm_55549 = c[1]; 
if (equal(M7_55548, get(self, NM(550), SITE(76913)))) {
{
(void)({ const Value t115946 = made(SHAPE(1376), {Value(0.0), Value(true), Value((less(tm_55549, Value(2.2), 0) && less(get(M7_55548, NM(951), SITE(76914)), Value(0.4), 1)))}); set(self, NM(2779), t115946, SITE(76915)); t115946; });
if ((less(get(M7_55548, NM(951), SITE(76916)), Value(0.5), 1) && !truthy(get(self, NM(2795), SITE(76917))))) {
{
(void)({ const bool t115947 = true; set(self, NM(2795), Value(t115947), SITE(76918)); t115947; });
({ const Value t115948 = get(self, NM(1867), SITE(76919)); const Value t115950 = get(t115948, NM(562), SITE(76920)); const double t115951 = (num(t115950) + 1.0); set(t115948, NM(562), Value(t115951), SITE(76921)); t115951; });
}
}
if (less(get(M7_55548, NM(951), SITE(76922)), Value(0.1), 0)) {
(void)({ const bool t115952 = false; set(self, NM(2795), Value(t115952), SITE(76923)); t115952; });
}
}
} else {
{
(void)({ const double t115953 = 0.0; set(M7_55548, NM(537), Value(t115953), SITE(76924)); t115953; });
(void)({ const double t115954 = 0.0; set(M7_55548, NM(2351), Value(t115954), SITE(76925)); t115954; });
(void)({ const double t115955 = 0.0; set(M7_55548, NM(2049), Value(t115955), SITE(76926)); t115955; });
(void)({ const double t115956 = 0.4; set(M7_55548, NM(2780), Value(t115956), SITE(76927)); t115956; });
(void)({ const bool t115957 = true; set(M7_55548, NM(1050), Value(t115957), SITE(76928)); t115957; });
}
}
return undefined;
}
// sway 23505
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value o_55710 = c[0]; Value kind3_55711 = c[1]; 
return Value(({ double t116368 = ({ Value t116367 = element(G.DARE_960, kind3_55711); (num(t116367) * Jmin(1.0, (0.24 + (num(get(o_55710, NM(182), SITE(77384))) * 0.042)))); }); (t116368 * (truthy(get(o_55710, NM(620), SITE(77385))) ? 0.72 : 1.0)); }));
}
// hits 24187
Value w8404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56126 = c[0]; Value me_56127 = c[1]; Value t117323 = c[2]; if (t117323.undef()) t117323 = ({ const Value t117324 = get(get(self, NM(550), SITE(78303)), NM(4), SITE(78304)); ({ const Value t117325[] = {get(o_56126, NM(77), SITE(78305)), get(o_56126, NM(53), SITE(78306)), get(o_56126, NM(139), SITE(78307))}; invoke(t117324, NM(133), SITE(78308), t117325, uint32_t(3)); }); }); Value z_56128 = t117323; Value t117326 = c[3]; if (t117326.undef()) t117326 = Value(0.1); Value air_56129 = t117326; 
Value h4_56130 = add(({ const Value t117327[] = {o_56126}; call(G.halfOf_957, undefined, t117327, uint32_t(1)); }), air_56129);
return Value((({ Value t117328 = add(z_56128, h4_56130); less(t117328, get(me_56127, NM(120), SITE(78309)), 1); }) && ({ double t117329 = (num(z_56128) - num(h4_56130)); less(Value(t117329), get(me_56127, NM(121), SITE(78310)), 0); })));
}
// patience 24884
Value w8465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56466 = c[0]; Value t_56467 = c[1]; 
bool back5_56468 = ((less(get(self, NM(552), SITE(79479)), Value(0.3), 0) || ({ Value t118444 = get(self, NM(552), SITE(79480)); equal(t118444, ({ 0.0; undefined; })); })) && less(get(self, NM(951), SITE(79481)), Value(0.75), 0)); Value alone_56469 = ({ const Value t118448 = ({ const Value t118445 = get(get(self, NM(579), SITE(79482)), NM(126), SITE(79483)); !truthy(t118445) ? t118445 : get(get(self, NM(579), SITE(79484)), NM(2812), SITE(79485)); }); !truthy(t118448) ? t118448 : Value(!truthy(({ const Value t118446 = get(self, NM(198), SITE(79486)); ({ const Value t118447[] = {Value(function(w8466, "", 1, {self}, 2))}; invoke(t118446, NM(55), SITE(79487), t118447, uint32_t(1)); }); }))); });
return Value(less(t_56467, Value((back5_56468 ? 1.0 : ({ double t118450 = (1.7 + (0.8 * num(({ const Value t118449[] = {Value(double(i32(num(get(o_56466, NM(49), SITE(79488)))) | i32(0.0))), Value(379.0)}; call(G.hash_228, undefined, t118449, uint32_t(2)); })))); (t118450 + (truthy(alone_56469) ? 0.6 : 0.0)); }))), 0));
}
// hips 26061
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value t_56824 = c[0]; 
return made(SHAPE(1411), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t119806[] = {t_56824}; call(G.sin2_1004, undefined, t119806, uint32_t(1)); }))))});
}
// dance 26147
Value w8542(const Call& c) { Globals& G = *now_; (void)c;     Value t_56880 = c[0]; 
double b_56881 = (num(t_56880) * 5.2);
return made(SHAPE(1425), {Value((0.87 + (0.03 * num(({ const Value t119894[] = {Value((b_56881 * 2.0))}; call(G.cos2_1005, undefined, t119894, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t119895[] = {Value(b_56881)}; call(G.sin2_1004, undefined, t119895, uint32_t(1)); })))), Value((0.08 * num(({ const Value t119896[] = {Value(b_56881)}; call(G.sin2_1004, undefined, t119896, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t119897[] = {Value(b_56881)}; call(G.sin2_1004, undefined, t119897, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t119898[] = {Value(b_56881)}; call(G.sin2_1004, undefined, t119898, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t119899[] = {Value(0.0), ({ const Value t119900[] = {Value(b_56881)}; call(G.sin2_1004, undefined, t119900, uint32_t(1)); })}; call(G.max2_1007, undefined, t119899, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t119901[] = {Value(0.0), Value((-num(({ const Value t119902[] = {Value(b_56881)}; call(G.sin2_1004, undefined, t119902, uint32_t(1)); }))))}; call(G.max2_1007, undefined, t119901, uint32_t(2)); }))))})})});
}
// ride 26247
Value w8606(const Call& c) { Globals& G = *now_; (void)c;     Value t_56951 = c[0]; 
return made(SHAPE(1446), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t120030[] = {Value((num(t_56951) * 5.0))}; call(G.cos2_1005, undefined, t120030, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t120031[] = {Value((num(t_56951) * 5.0))}; call(G.sin2_1004, undefined, t120031, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t120032[] = {Value((num(t_56951) * 5.0))}; call(G.cos2_1005, undefined, t120032, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t120033[] = {Value((num(t_56951) * 5.0))}; call(G.sin2_1004, undefined, t120033, uint32_t(1)); })))))})})});
}
// paved 30287
Value w8688(const Call& c) { (void)c;     Value q2_57259 = c[0]; Value side7_57260 = c[1]; 
return (less(side7_57260, Value(0.0), 0) ? get(q2_57259, NM(352), SITE(81457)) : get(q2_57259, NM(1330), SITE(81458)));
}
// function 30391
Value w8706(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_57319 = c.fn->held_()[0]; const Value n3_57318 = c.fn->held_()[1]; const double m3_57320 = num(c.fn->held_()[2]);  Value q2_57335 = c[0]; Value i_57336 = c[1]; 
return ({ const Value t120661 = q2_57335; !truthy(t120661) ? t120661 : Value(!truthy(({ const Value t120659 = self; ({ const Value t120660[] = {Value(f8702(i_57336, n3_57318, m3_57320)), side7_57319}; invoke(t120659, NM(399), SITE(81561), t120660, uint32_t(2)); }); }))); });
}
// function 31588
Value w8824(const Call& c) { (void)c;     Value v_57828 = c[0]; 
return Value((num(v_57828) * 0.8));
}
// function 32577
Value w8904(const Call& c) { (void)c;   const Value b_58203 = c.fn->held_()[0];  Value t_58204 = c[0]; 
return Value(f779(b_58203, get(t_58204, NM(107), SITE(83570)), Value(0.05), Value(0.05)));
}
// function 37773
Value w9038(const Call& c) { (void)c;     Value a2_58592 = c[0]; 
return ({ const Value t125563 = a2_58592; ({ const Value t125564[] = {Value(1.0)}; invoke(t125563, NM(951), SITE(85150), t125564, uint32_t(1)); }); });
}
// function 37993
static Sleeper g9063(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58663 = c[0]; 
Value v_58664 = (co_await Each{({ const Value t126003 = S37_58663; ({ const Value t126004[] = {made(SHAPE(215), {TX(988), (equal(get(get(S37_58663, NM(966), SITE(85462)), NM(78), SITE(85463)), TX(57)) ? TX(1338) : (equal(get(get(S37_58663, NM(966), SITE(85460)), NM(78), SITE(85461)), TX(74)) ? TX(2042) : TX(1002))), Value((num(get(get(S37_58663, NM(956), SITE(85464)), NM(886), SITE(85465))) - 4.0))})}; invoke(t126003, NM(957), SITE(85466), t126004, uint32_t(1)); }); })});
if (!truthy(v_58664)) {
co_return undefined;
}
Value a2_58665 = ({ const Value t126005 = v_58664; ({ const Value t126006[] = {TX(722)}; invoke(t126005, NM(951), SITE(85467), t126006, uint32_t(1)); }); });
(void)({ const Value t126007 = S37_58663; ({ const Value t126008[] = {TX(1107), Value((-16.0)), a2_58665}; invoke(t126007, NM(930), SITE(85468), t126008, uint32_t(3)); }); });
{ double i_58666 = 0.0;
for (; ({ double t126012 = i_58666; less(Value(t126012), ({ const Value t126010 = S37_58663; ({ const Value t126011[] = {Value(2.0), Value(3.0)}; invoke(t126010, NM(946), SITE(85469), t126011, uint32_t(2)); }); }), 0); }); (i_58666 = (i_58666 + 1.0))) {
{
(void)(co_await Each{({ const Value t126013 = a2_58665; ({ const Value t126014[] = {Value((num(get(v_58664, NM(562), SITE(85470))) - 0.4)), get(v_58664, NM(109), SITE(85471))}; invoke(t126013, NM(945), SITE(85472), t126014, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126015 = a2_58665; ({ const Value t126016[] = {TX(202), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t126015, NM(949), SITE(85473), t126016, uint32_t(3)); }); })});
(void)({ const Value t126019 = ({ const Value t126017 = S37_58663; ({ const Value t126018[] = {TX(55), TX(985), TX(6834)}; invoke(t126017, NM(946), SITE(85474), t126018, uint32_t(3)); }); }); set(a2_58665, NM(57), t126019, SITE(85475)); t126019; });
(void)({ const Value t126021 = ({ const Value t126020 = (equal(get(a2_58665, NM(57), SITE(85476)), TX(6834)) ? TX(2183) : TX(986)); set(a2_58665, NM(138), t126020, SITE(85477)); t126020; }); set(a2_58665, NM(476), t126021, SITE(85478)); t126021; });
(void)(co_await Each{({ const Value t126022 = a2_58665; ({ const Value t126023[] = {get(get(S37_58663, NM(956), SITE(85479)), NM(886), SITE(85480)), get(G.Z_1305, NM(356), SITE(85481)), made(SHAPE(212), {Value(true), Value(1.0)})}; invoke(t126022, NM(945), SITE(85482), t126023, uint32_t(3)); }); })});
(void)({ const Value t126024 = ({ 0.0; undefined; }); set(a2_58665, NM(57), t126024, SITE(85483)); t126024; });
(void)({ const double t126025 = 0.0; set(a2_58665, NM(476), Value(t126025), SITE(85484)); t126025; });
(void)(co_await Each{({ const Value t126026 = a2_58665; ({ const Value t126027[] = {({ const Value t126028 = S37_58663; ({ const Value t126029[] = {Value(5.0), Value(9.0)}; invoke(t126028, NM(140), SITE(85485), t126029, uint32_t(2)); }); })}; invoke(t126026, NM(377), SITE(85486), t126027, uint32_t(1)); }); })});
if (truthy(({ const Value t126030 = S37_58663; ({ const Value t126031[] = {Value(0.3)}; invoke(t126030, NM(236), SITE(85487), t126031, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126032 = a2_58665; ({ const Value t126033[] = {TX(725), Value(2.4)}; invoke(t126032, NM(949), SITE(85488), t126033, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t126034 = a2_58665; ({ const Value t126035[] = {TX(977), Value(3.0), made(SHAPE(118), {TX(736)})}; invoke(t126034, NM(949), SITE(85489), t126035, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126036 = v_58664; ({ const Value t126037[] = {a2_58665}; invoke(t126036, NM(958), SITE(85490), t126037, uint32_t(1)); }); })});
(void)({ const Value t126038 = v_58664; invoke(t126038, NM(959), SITE(85491), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t126039 = S37_58663; ({ const Value t126040[] = {Value(1.5)}; invoke(t126039, NM(881), SITE(85492), t126040, uint32_t(1)); }); })});
(void)({ const Value t126041 = v_58664; invoke(t126041, NM(960), SITE(85493), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9063(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9063(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 38561
Value w9082(const Call& c) { (void)c;     Value r_58713 = c[0]; Value f3_58714 = c[1]; Value H6_58715 = c[2]; Value T5_58716 = c[3]; Value t126341 = c[4]; if (t126341.undef()) t126341 = Value(0.08); Value g_58717 = t126341; 
return listed({listed({Value((num(r_58713) - num(g_58717))), H6_58715, T5_58716}), listed({r_58713, H6_58715, T5_58716}), listed({Value((num(f3_58714) - num(g_58717))), H6_58715, T5_58716}), listed({f3_58714, H6_58715, T5_58716})});
}
// clamp6 38821
Value w9087(const Call& c) { (void)c;     Value x_58738 = c[0]; Value t126355 = c[1]; if (t126355.undef()) t126355 = Value(0.0); Value a2_58739 = t126355; Value t126356 = c[2]; if (t126356.undef()) t126356 = Value(1.0); Value b_58740 = t126356; 
return (less(x_58738, a2_58739, 0) ? a2_58739 : (less(x_58738, b_58740, 1) ? b_58740 : x_58738));
}
// run 39534
Value w9167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59019 = c[0]; Value gen_59020 = c[1]; 
(void)({ const Value t127381 = get(self, NM(2901), SITE(86642)); ({ const Value t127382[] = {S37_59019}; invoke(t127381, NM(2), SITE(86643), t127382, uint32_t(1)); }); });
(void)({ const Value t127383 = get(self, NM(147), SITE(86644)); set(S37_59019, NM(125), t127383, SITE(86645)); t127383; });
Value q2_59021 = made(SHAPE(1499), {gen_59020, Value(false)});
if (!truthy(get(({ const Value t127384 = gen_59020; invoke(t127384, NM(514), SITE(86646), nullptr, uint32_t(0)); }), NM(885), SITE(86647)))) {
(void)({ const Value t127385 = get(S37_59019, NM(1520), SITE(86648)); ({ const Value t127386[] = {q2_59021}; invoke(t127385, NM(2), SITE(86649), t127386, uint32_t(1)); }); });
}
(void)({ Value t127388; t127388 = ({ const Value t127389 = self; const Value t127390 = get(t127389, NM(1969), SITE(86650)); if (t127390.none()) goto L127387; ({ const Value t127391[] = {made(SHAPE(1507), {get(self, NM(147), SITE(86651)), get(get(S37_59019, NM(919), SITE(86652)), NM(49), SITE(86653)), get(get(S37_59019, NM(919), SITE(86654)), NM(152), SITE(86655))})}; call(t127390, t127389, t127391, uint32_t(1)); }); }); L127387: t127388; });
return undefined;
}
// function 46660
Value w9470(const Call& c) { (void)c;     const Value t130513 = listOf(c[0]); Value x_60523 = element(t130513, 0.0); Value r_60524 = element(t130513, 1.0); Value rim4_60525 = element(t130513, 2.0); Value style_60526 = element(t130513, 3.0); Value kind3_60527 = element(t130513, 4.0); 
return made(SHAPE(1542), {Value((num(x_60523) / 100.0)), Value((num(r_60524) / 100.0)), Value((num(r_60524) / 100.0)), Value((num(rim4_60525) / 100.0)), style_60526, ({ const Value t130514 = kind3_60527; truthy(t130514) ? t130514 : TX(2); })});
}
// pan 48132
Value w9578(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1739;
}
// constructor 48210
Value w9603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60666 = c[0]; 
(void)({ const Value t130815 = w_60666; set(self, NM(4), t130815, SITE(89039)); t130815; });
(void)({ const Value t130816 = get(w_60666, NM(78), SITE(89040)); set(self, NM(78), t130816, SITE(89041)); t130816; });
(void)({ const Value t130818 = (truthy(({ Value t130817 = G.KEEP4_1534; element(t130817, get(get(w_60666, NM(78), SITE(89044)), NM(49), SITE(89045))); })) ? get(get(w_60666, NM(78), SITE(89042)), NM(49), SITE(89043)) : TX(35)); set(self, NM(49), t130818, SITE(89046)); t130818; });
(void)({ const Value t130820 = ({ Value t130819 = G.KEEP4_1534; element(t130819, get(self, NM(49), SITE(89047))); }); set(self, NM(1016), t130820, SITE(89048)); t130820; });
(void)({ const Value t130825 = ({ Value t130824 = get(w_60666, NM(131), SITE(89049)); add(t130824, Value(Jmod(num(({ const Value t130822 = ({ Arr* t130821 = array(1); spread(t130821, get(get(w_60666, NM(78), SITE(89050)), NM(49), SITE(89051))); Value{t130821}; }); ({ const Value t130823[] = {Value(function(w9604, "", 2, {}, 2)), Value(7.0)}; invoke(t130822, NM(459), SITE(89052), t130823, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(131), t130825, SITE(89053)); t130825; });
(void)({ const Value t130827 = ({ Value t130826 = G.T_1532; element(t130826, get(self, NM(49), SITE(89054))); }); set(self, NM(550), t130827, SITE(89055)); t130827; });
(void)({ const Value t130828 = construct(global(NM(412), SITE(89056)), nullptr, uint32_t(0)); set(self, NM(186), t130828, SITE(89057)); t130828; });
(void)({ const Value t130829 = construct(global(NM(412), SITE(89058)), nullptr, uint32_t(0)); set(self, NM(1324), t130829, SITE(89059)); t130829; });
(void)({ const Value t130830 = construct(global(NM(412), SITE(89060)), nullptr, uint32_t(0)); set(self, NM(2556), t130830, SITE(89061)); t130830; });
(void)({ const Value t130831 = construct(global(NM(412), SITE(89062)), nullptr, uint32_t(0)); set(self, NM(663), t130831, SITE(89063)); t130831; });
(void)({ const Value t130832 = construct(global(NM(412), SITE(89064)), nullptr, uint32_t(0)); set(self, NM(826), t130832, SITE(89065)); t130832; });
return self;
}
// function 48617
Value w9698(const Call& c) { (void)c;     Value p_61109 = c[0]; Value q2_61110 = c[1]; 
return Value((num(p_61109) - num(q2_61110)));
}
// function 48658
Value w9705(const Call& c) { (void)c;   const Value P15_61135 = c.fn->held_()[0]; const Value g_61137 = c.fn->held_()[1];  Value x_61139 = c[0]; Value y_61140 = c[1]; 
(void)(x_61139 = Value((num(x_61139) * num(P15_61135))));
(void)(y_61140 = Value((num(y_61140) * num(P15_61135))));
double i_61141 = std::floor(num(x_61139)); double j_61142 = std::floor(num(y_61140));
double m3_61143 = 9.0;
{ double b_61144 = (-1.0);
for (; (b_61144 < 2.0); (b_61144 = (b_61144 + 1.0))) {
{ double a2_61145 = (-1.0);
for (; (a2_61145 < 2.0); (a2_61145 = (a2_61145 + 1.0))) {
{
double o_61146 = (({ double t131705 = (Jmod(num(add(Value((j_61142 + b_61144)), P15_61135)), num(P15_61135)) * num(P15_61135)); (t131705 + Jmod(num(add(Value((i_61141 + a2_61145)), P15_61135)), num(P15_61135))); }) * 2.0); double dx_61147 = ({ Value t131707 = ({ double t131706 = (i_61141 + a2_61145); add(Value(t131706), element(g_61137, o_61146)); }); (num(t131707) - num(x_61139)); }); double dy_61148 = ({ Value t131709 = ({ double t131708 = (j_61142 + b_61144); add(Value(t131708), element(g_61137, (o_61146 + 1.0))); }); (num(t131709) - num(y_61140)); }); double d_61149 = ((dx_61147 * dx_61147) + (dy_61148 * dy_61148));
if ((d_61149 < m3_61143)) {
(void)(m3_61143 = d_61149);
}
}
} }
} }
return Value(m3_61143);
}
// bell2 49685
Value w9768(const Call& c) { (void)c;     Value x_61731 = c[0]; const Value t132471 = listOf(c[1]); Value m3_61732 = element(t132471, 0.0); Value w_61733 = element(t132471, 1.0); 
return Value(std::exp((-Jpow(((num(x_61731) - num(m3_61732)) / num(w_61733)), 2.0))));
}
// function 49776
Value w9774(const Call& c) { (void)c;     const Value t132479 = listOf(c[0]); Value z_61750 = element(t132479, 0.0); Value gap3_61751 = element(t132479, 1.0); Value share8_61752 = element(t132479, 2.0); Value i_61753 = c[1]; 
return made(SHAPE(1579), {TX(7015), z_61750, gap3_61751, listed({Value((420.0 + (num(z_61750) * 0.12))), Value((900.0 + (num(z_61750) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share8_61752, Value(0.0), Value(0.74), Value(1.7), i_61753});
}
// function 50644
Value w9816(const Call& c) { (void)c;     Value e_61946 = c[0]; 
return Value(less(element(e_61946, 1.0), Value(0.0), 1));
}
// begin 52211
Value w9938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_62616 = c[0]; Value L3_62617 = c[1]; Value time_62618 = c[2]; Value s2_62619 = c[3]; 
Value dt_62620 = (equal(get(self, NM(148), SITE(92080)), null) ? Value(0.0) : ({ const Value t135477[] = {Value((num(time_62618) - num(get(self, NM(148), SITE(92079))))), Value(0.0), Value(0.2)}; call(G.clamp4_224, undefined, t135477, uint32_t(3)); }));
if ((less(dt_62620, Value(0.0), 1) && less(dt_62620, Value(0.2), 0))) {
{
(void)({ const Value t135481 = ({ Value t135480 = ({ const Value t135478 = get(self, NM(985), SITE(92081)); !t135478.none() ? t135478 : Value((1.0 / 60.0)); }); add(t135480, Value(((num(dt_62620) - num(({ const Value t135479 = get(self, NM(985), SITE(92082)); !t135479.none() ? t135479 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(985), t135481, SITE(92083)); t135481; });
(void)({ const Value t135484 = ({ const Value t135482[] = {({ Value t135483 = get(self, NM(923), SITE(92084)); add(t135483, Value(((less(get(self, NM(985), SITE(92085)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_62620)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_224, undefined, t135482, uint32_t(3)); }); set(self, NM(923), t135484, SITE(92086)); t135484; });
}
}
(void)({ const Value t135485 = dt_62620; set(self, NM(2460), t135485, SITE(92087)); t135485; });
(void)({ const Value t135486 = time_62618; set(self, NM(148), t135486, SITE(92088)); t135486; });
(void)({ const Value t135487 = s2_62619; set(self, NM(77), t135487, SITE(92089)); t135487; });
(void)({ const Value t135488 = here3_62616; set(self, NM(145), t135488, SITE(92090)); t135488; });
(void)({ const Value t135489 = L3_62617; set(self, NM(186), t135489, SITE(92091)); t135489; });
(void)({ const Value t135490 = self; const Value t135492 = get(t135490, NM(1219), SITE(92092)); const Value t135493 = add(t135492, Value((num(get(here3_62616, NM(288), SITE(92093))) * num(dt_62620)))); set(t135490, NM(1219), t135493, SITE(92094)); t135493; });
(void)({ const Value t135494 = self; const Value t135496 = get(t135494, NM(1710), SITE(92095)); const Value t135497 = add(t135496, Value((num(dt_62620) * (less(get(here3_62616, NM(918), SITE(92098)), Value(0.5), 1) ? (1.3 + ({ double t135498 = (1.1 * num(get(here3_62616, NM(918), SITE(92096)))); (t135498 * num(get(here3_62616, NM(1208), SITE(92097)))); })) : 8.5)))); set(t135494, NM(1710), t135497, SITE(92099)); t135497; });
Value day17_62621 = get(L3_62617, NM(278), SITE(92100)); double r_62622 = ({ Value t135499 = get(here3_62616, NM(128), SITE(92101)); (num(t135499) * (1.0 - num(get(here3_62616, NM(918), SITE(92102))))); }); double sn_62623 = ({ Value t135500 = get(here3_62616, NM(128), SITE(92103)); (num(t135500) * num(get(here3_62616, NM(918), SITE(92104)))); });
Value heavy_62624 = ({ const Value t135501[] = {here3_62616}; call(G.heavyOf_1672, undefined, t135501, uint32_t(1)); }); Value sand3_62625 = get(here3_62616, NM(204), SITE(92105)); Value fog_62626 = ({ const Value t135502[] = {get(here3_62616, NM(1175), SITE(92106)), Value(0.15), Value(0.8)}; call(G.ease_227, undefined, t135502, uint32_t(3)); });
(void)({ const Value t135503 = heavy_62624; set(self, NM(620), t135503, SITE(92107)); t135503; });
(void)({ const Value t135504 = fog_62626; set(self, NM(862), t135504, SITE(92108)); t135504; });
(void)({ day17_62621; undefined; });
(void)({ r_62622; undefined; });
(void)({ sand3_62625; undefined; });
(void)({ const Value t135505 = get(here3_62616, NM(695), SITE(92109)); set(self, NM(2983), t135505, SITE(92110)); t135505; });
(void)({ const double t135509 = ({ double t135508 = Jpow(num(({ const Value t135506[] = {Value((({ double t135507 = std::fabs(num(get(here3_62616, NM(288), SITE(92111)))); Jmax(t135507, (0.5 * num(get(here3_62616, NM(334), SITE(92112))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_224, undefined, t135506, uint32_t(3)); })), 1.3); (t135508 * (less(get(here3_62616, NM(288), SITE(92113)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2319), Value(t135509), SITE(92114)); t135509; });
(void)({ const double t135510 = sn_62623; set(self, NM(2984), Value(t135510), SITE(92115)); t135510; });
(void)({ const Value t135512 = ({ const Value t135511 = get(here3_62616, NM(1196), SITE(92116)); truthy(t135511) ? t135511 : Value(0.0); }); set(self, NM(1196), t135512, SITE(92117)); t135512; });
{
Value q2_62627 = get(get(get(get(self, NM(4), SITE(92118)), NM(426), SITE(92119)), NM(381), SITE(92120)), NM(267), SITE(92121));
(void)({ const double t135514 = (1.0 + (num(({ const Value t135513[] = {q2_62627, Value(2.0), Value(22.0)}; call(G.ease_227, undefined, t135513, uint32_t(3)); })) * 0.9)); set(self, NM(1438), Value(t135514), SITE(92122)); t135514; });
(void)({ const double t135516 = (1.1 * num(({ const Value t135515[] = {q2_62627, Value(2.0), Value(24.0)}; call(G.ease_227, undefined, t135515, uint32_t(3)); }))); set(self, NM(397), Value(t135516), SITE(92123)); t135516; });
}
(void)({ const Value t135517 = get(self, NM(1071), SITE(92124)); ({ const Value t135518[] = {dt_62620, here3_62616}; invoke(t135517, NM(2457), SITE(92125), t135518, uint32_t(2)); }); });
(void)({ const bool t135519 = true; set(self, NM(1299), Value(t135519), SITE(92126)); t135519; });
return undefined;
}
// function 53152
Value w10010(const Call& c) { (void)c;   const Value x_63510 = c.fn->held_()[0];  Value p_63511 = c[0]; Value i_63512 = c[1]; 
return (truthy(i_63512) ? ({ const Value t137006 = x_63510; ({ const Value t137007[] = {element(p_63511, 0.0), element(p_63511, 1.0)}; invoke(t137006, NM(180), SITE(93396), t137007, uint32_t(2)); }); }) : ({ const Value t137008 = x_63510; ({ const Value t137009[] = {element(p_63511, 0.0), element(p_63511, 1.0)}; invoke(t137008, NM(181), SITE(93397), t137009, uint32_t(2)); }); }));
}
// wallfan 53702
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value p_63738 = c[0]; Value s2_63739 = c[1]; 
(void)({ const Value t137644 = p_63738; ({ const Value t137645[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1687), Value(0.03)}; invoke(t137644, NM(198), SITE(93756), t137645, uint32_t(3)); }); });
(void)({ const Value t137646 = p_63738; ({ const Value t137647[] = {Value(0.0), Value(0.0), Value(0.21), TX(7148), TX(7086), Value(0.012)}; invoke(t137646, NM(137), SITE(93757), t137647, uint32_t(6)); }); });
(void)({ const Value t137648 = p_63738; ({ const Value t137649[] = {Value(0.0), Value(0.0), Value(function(w10065, "", 1, {}, 2)), ({ const Value t137650 = get(s2_63739, NM(120), SITE(93758)); truthy(t137650) ? t137650 : Value(0.0); })}; invoke(t137648, NM(447), SITE(93759), t137649, uint32_t(4)); }); });
for (Walk t137651(listed({Value(0.07), Value(0.14)})); t137651.next();) { Value r_63744 = t137651.now();
(void)({ const Value t137652 = p_63738; ({ const Value t137653[] = {Value(0.0), Value(0.0), r_63744, Value(0.0), Value(G.TAU29_1674), TX(7149), Value(0.006)}; invoke(t137652, NM(190), SITE(93760), t137653, uint32_t(7)); }); });
}
(void)({ const Value t137654 = p_63738; ({ const Value t137655[] = {Value(0.0), Value(0.0), Value(0.035), TX(1687)}; invoke(t137654, NM(137), SITE(93761), t137655, uint32_t(4)); }); });
Value u_63740 = ({ const Value t137656 = get(s2_63739, NM(147), SITE(93762)); truthy(t137656) ? t137656 : Value(0.0); });
(void)({ const Value t137657 = get(p_63738, NM(7), SITE(93763)); invoke(t137657, NM(174), SITE(93764), nullptr, uint32_t(0)); });
(void)({ const Value t137658 = get(p_63738, NM(7), SITE(93765)); ({ const Value t137659[] = {Value(0.04), Value((-0.17))}; invoke(t137658, NM(181), SITE(93766), t137659, uint32_t(2)); }); });
{ double n3_63745 = 1.0;
for (; (n3_63745 < 6.0); (n3_63745 = (n3_63745 + 1.0))) {
(void)({ const Value t137661 = get(p_63738, NM(7), SITE(93767)); ({ const Value t137662[] = {Value((0.04 + (n3_63745 * 0.045))), Value(({ double t137665 = ((-0.17) - (n3_63745 * 0.012)); (t137665 + (({ double t137664 = (std::sin(({ double t137663 = (num(u_63740) * 13.0); (t137663 - (n3_63745 * 1.3)); })) * 0.012); (t137664 * n3_63745); }) * 0.5)); }))}; invoke(t137661, NM(180), SITE(93768), t137662, uint32_t(2)); }); });
} }
(void)({ const Value t137666 = p_63738; ({ const Value t137667[] = {TX(7150), Value(0.014)}; invoke(t137666, NM(254), SITE(93769), t137667, uint32_t(2)); }); });
return undefined;
}
// state 54118
Value w10134(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value(0.0)});
}
// grandhotel 61969
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value K_65113 = c[0]; Value i_65114 = c[1]; Value T5_65115 = c[2]; 
Value wetHere_65116 = ({ const Value t140576[] = {K_65113}; call(G.river3_1950, undefined, t140576, uint32_t(1)); }); Value A3_65117 = (truthy(wetHere_65116) ? ({ const Value t140577[] = {K_65113, i_65114, T5_65115, Value(16.0)}; call(G.across_1956, undefined, t140577, uint32_t(4)); }) : null);
if (truthy(({ const Value t140578 = wetHere_65116; !truthy(t140578) ? t140578 : Value(!truthy(A3_65117)); }))) {
return undefined;
}
Value P15_65118 = ({ const Value t140579[] = {K_65113, (truthy(A3_65117) ? get(A3_65117, NM(550), SITE(95513)) : T5_65115), made(SHAPE(1281), {Value((truthy(A3_65117) ? 0.0 : 1.0))})}; call(G.kit2_1961, undefined, t140579, uint32_t(3)); }); Value q2_65119 = ({ Value t140582 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t140582, double(i32((num(({ const Value t140580 = T5_65115; ({ const Value t140581[] = {Value(1.0)}; invoke(t140580, NM(152), SITE(95514), t140581, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_65120 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t140583 = P15_65118; ({ const Value t140584[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_65119}; invoke(t140583, NM(107), SITE(95515), t140584, uint32_t(5)); }); });
for (Walk t140585(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t140585.next();) { Value a2_65121 = t140585.now();
{
(void)({ const Value t140586 = P15_65118; ({ const Value t140587[] = {a2_65121, Value((-1.0)), Value(14.0), Value(26.0), q2_65119}; invoke(t140586, NM(107), SITE(95516), t140587, uint32_t(5)); }); });
(void)({ const Value t140588 = P15_65118; ({ const Value t140589[] = {listed({listed({Value((num(a2_65121) - 0.6)), Value(25.0)}), listed({add(a2_65121, Value(2.0)), Value(30.0)}), listed({add(a2_65121, Value(12.0)), Value(30.0)}), listed({add(a2_65121, Value(14.6)), Value(25.0)})}), ({ const Value t140590 = P15_65118; ({ const Value t140591[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t140590, NM(264), SITE(95517), t140591, uint32_t(1)); }); })}; invoke(t140588, NM(260), SITE(95518), t140589, uint32_t(2)); }); });
}
}
(void)({ const Value t140592 = P15_65118; ({ const Value t140593[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t140594 = P15_65118; ({ const Value t140595[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t140594, NM(264), SITE(95519), t140595, uint32_t(1)); }); })}; invoke(t140592, NM(260), SITE(95520), t140593, uint32_t(2)); }); });
(void)({ const Value t140596 = P15_65118; ({ const Value t140597[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t140598 = P15_65118; ({ const Value t140599[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t140598, NM(264), SITE(95521), t140599, uint32_t(1)); }); })}; invoke(t140596, NM(260), SITE(95522), t140597, uint32_t(2)); }); });
(void)({ const Value t140600 = P15_65118; ({ const Value t140601[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_65114, NM(131), SITE(95523))}; invoke(t140600, NM(269), SITE(95524), t140601, uint32_t(9)); }); });
{ double e_65122 = 0.0;
for (; (e_65122 < 20.0); (void)(e_65122 = (e_65122 + 1.0))) {
if (((less(get(get(K_65113, NM(186), SITE(95525)), NM(278), SITE(95526)), Value(0.1), 1) && less(get(K_65113, NM(347), SITE(95527)), Value(0.3), 0)) && less(get(P15_65118, NM(250), SITE(95528)), Value(1.0), 1))) {
(void)({ const Value t140603 = P15_65118; ({ const Value t140604[] = {listed({listed({Value(((-42.4) + (e_65122 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_65122 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_65122 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_65122 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t140603, NM(260), SITE(95529), t140604, uint32_t(3)); }); });
}
} }
(void)({ const Value t140605 = P15_65118; ({ const Value t140606[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_65120}; invoke(t140605, NM(107), SITE(95530), t140606, uint32_t(5)); }); });
(void)({ const Value t140607 = P15_65118; ({ const Value t140608[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_65114, NM(131), SITE(95531)), Value(1.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t140607, NM(269), SITE(95532), t140608, uint32_t(10)); }); });
for (Walk t140609(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t140609.next();) { Value a2_65123 = t140609.now();
{
(void)({ const Value t140610 = P15_65118; ({ const Value t140611[] = {listed({listed({listed({a2_65123, Value(30.0)}), listed({a2_65123, Value(36.0)})})}), get(P15_65118, NM(254), SITE(95533)), Value(0.9)}; invoke(t140610, NM(261), SITE(95534), t140611, uint32_t(3)); }); });
(void)({ const Value t140612 = P15_65118; ({ const Value t140613[] = {listed({listed({a2_65123, Value(36.0)}), listed({add(a2_65123, Value(3.0)), Value(35.6)}), listed({add(a2_65123, Value(3.0)), Value(33.8)}), listed({a2_65123, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t140612, NM(260), SITE(95535), t140613, uint32_t(3)); }); });
}
}
(void)({ const Value t140614 = P15_65118; ({ const Value t140615[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t140614, NM(267), SITE(95536), t140615, uint32_t(3)); }); });
if (truthy(A3_65117)) {
(void)({ const Value t140616[] = {K_65113, P15_65118, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_433, undefined, t140616, uint32_t(6)); });
}
return undefined;
}
// function 62043
Value w10350(const Call& c) { (void)c;   const double l_65150 = num(c.fn->held_()[0]);  Value __65155 = c[0]; Value e_65156 = c[1]; 
return listed({listed({Value(((-l_65150) + (num(e_65156) * 4.0))), Value(3.6)}), listed({Value(((-l_65150) + (num(e_65156) * 4.0))), Value(5.4)})});
}
// function 62813
Value w10424(const Call& c) { (void)c;   const Value a2_65640 = c.fn->held_()[0];  Value __65641 = c[0]; Value e_65642 = c[1]; 
return listed({listed({({ Value t142118 = add(a2_65640, Value(0.3)); add(t142118, Value((num(e_65642) * 0.27))); }), Value(0.0)}), listed({({ Value t142119 = add(a2_65640, Value(0.2)); add(t142119, Value((num(e_65642) * 0.28))); }), Value(1.72)})});
}
// up6 63112
Value f10478(double i_65899, Value Y_65831, Value D10_65882, Box* e_65894, double R4_65884) { 
return ({ Value t142610 = element(Y_65831, i_65899); add(t142610, Value((({ Value t142609 = element(D10_65882, i_65899); (num(t142609) * num(e_65894->v)); }) / R4_65884))); });
}
// boccia 63693
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value K_66082 = c[0]; Value q2_66083 = c[1]; Value T5_66084 = c[2]; 
Value P15_66085 = f128(K_66082, T5_66084, undefined);
(void)({ const Value t142895 = P15_66085; ({ const Value t142896[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t142895, NM(107), SITE(96991), t142896, uint32_t(5)); }); });
(void)({ const Value t142897 = P15_66085; ({ const Value t142898[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t142897, NM(261), SITE(96992), t142898, uint32_t(3)); }); });
for (Walk t142899(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t142899.next();) { const Value t142900 = listOf(t142899.now()); Value a2_66087 = element(t142900, 0.0); Value c2_66088 = element(t142900, 1.0);
(void)({ const Value t142901 = P15_66085; ({ const Value t142902[] = {a2_66087, Value(0.22), Value(0.11), c2_66088}; invoke(t142901, NM(246), SITE(96993), t142902, uint32_t(4)); }); });
}
(void)({ const Value t142903 = P15_66085; ({ const Value t142904[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_421}; invoke(t142903, NM(246), SITE(96994), t142904, uint32_t(4)); }); });
if (!truthy(({ const Value t142905[] = {K_66082}; call(G.out4_2043, undefined, t142905, uint32_t(1)); }))) {
return undefined;
}
double u_66086 = Jmod(num(get(K_66082, NM(148), SITE(96995))), 7.0);
(void)({ const Value t142906[] = {K_66082, q2_66083, Value((-7.4)), made(SHAPE(1334), {((u_66086 < 1.2) ? TX(1015) : TX(65)), Value(1.0), Value(2.0), TX(7445)})}; call(G.one3_2046, undefined, t142906, uint32_t(4)); });
if (((u_66086 > 0.9) && (u_66086 < 3.0))) {
(void)({ const Value t142907 = P15_66085; ({ const Value t142908[] = {Value(((-6.6) + (9.6 * num(({ const Value t142909[] = {Value(u_66086), Value(0.9), Value(3.0)}; call(G.ease_227, undefined, t142909, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t142907, NM(246), SITE(96996), t142908, uint32_t(4)); }); });
}
{ double e_66089 = 0.0;
for (; (e_66089 < 3.0); (e_66089 = (e_66089 + 1.0))) {
(void)({ const Value t142911[] = {K_66082, q2_66083, Value((6.4 + (e_66089 * 1.1))), made(SHAPE(1643), {Value((-1.0)), Value((truthy(double(i32(e_66089) & i32(1.0))) ? 2.0 : 0.0)), TX(7446), ((e_66089 == 2.0) ? TX(990) : ({ 0.0; undefined; }))}), Value((e_66089 + 1.0))}; call(G.one3_2046, undefined, t142911, uint32_t(5)); });
} }
return undefined;
}
// function 63873
Value w10553(const Call& c) { (void)c;     Value a2_66188 = c[0]; 
return listed({listed({a2_66188, Value(0.0)}), listed({a2_66188, Value(1.05)})});
}
// rock 64121
Value w10584(const Call& c) { (void)c;     Value r_66335 = c[0]; 
return (less(r_66335, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_66335, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// function 64521
Value w10612(const Call& c) { (void)c;   const Value K_66411 = c.fn->held_()[0];  Value q2_66412 = c[0]; 
return ({ const Value t143679 = K_66411; ({ const Value t143680[] = {({ const Value t143681 = K_66411; ({ const Value t143682[] = {({ const Value t143683 = get(K_66411, NM(186), SITE(97459)); ({ const Value t143684[] = {q2_66412}; invoke(t143683, NM(282), SITE(97460), t143684, uint32_t(1)); }); }), get(get(K_66411, NM(186), SITE(97461)), NM(78), SITE(97462)), Value(0.14)}; invoke(t143681, NM(249), SITE(97463), t143682, uint32_t(3)); }); })}; invoke(t143679, NM(248), SITE(97464), t143680, uint32_t(1)); }); });
}
// neonText 64590
Value w10624(const Call& c) { Globals& G = *now_; (void)c;     Value K_66470 = c[0]; Value P15_66471 = c[1]; Value t_66472 = c[2]; Value a2_66473 = c[3]; Value b_66474 = c[4]; Value h4_66475 = c[5]; Value col_66476 = c[6]; Value t143778 = c[7]; if (t143778.undef()) t143778 = Value(1.0); Value on13_66477 = t143778; Value t143779 = c[8]; if (t143779.undef()) t143779 = TX(11); Value al_66478 = t143779; 
double n3_66479 = (num(get(get(K_66470, NM(186), SITE(97525)), NM(218), SITE(97526))) * num(on13_66477)); const Value t143780 = K_66470; needObject(t143780); Value c2_66480 = get(t143780, NM(154), SITE(97527));
if (((num(h4_66475) * num(get(P15_66471, NM(250), SITE(97528)))) < 3.4)) {
return undefined;
}
(void)({ const Value t143783 = ({ const Value t143781 = K_66470; ({ const Value t143782[] = {Value((num(h4_66475) * num(get(P15_66471, NM(250), SITE(97529))))), Value(700.0)}; invoke(t143781, NM(298), SITE(97530), t143782, uint32_t(2)); }); }); set(c2_66480, NM(24), t143783, SITE(97531)); t143783; });
(void)({ const Value t143784 = al_66478; set(c2_66480, NM(28), t143784, SITE(97532)); t143784; });
Value q2_66481 = ({ const Value t143785[] = {Value(n3_66479), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t143785, uint32_t(3)); });
if ((n3_66479 > 0.02)) {
{
(void)({ const Value t143788 = ({ const Value t143786 = K_66470; ({ const Value t143787[] = {col_66476, Value((0.3 * n3_66479))}; invoke(t143786, NM(248), SITE(97533), t143787, uint32_t(2)); }); }); set(c2_66480, NM(173), t143788, SITE(97534)); t143788; });
(void)({ const double t143789 = 3.0; set(c2_66480, NM(177), Value(t143789), SITE(97535)); t143789; });
(void)({ const Value t143790 = c2_66480; ({ const Value t143791[] = {t_66472, ({ const Value t143792 = P15_66471; ({ const Value t143793[] = {a2_66473}; invoke(t143792, NM(108), SITE(97536), t143793, uint32_t(1)); }); }), ({ const Value t143794 = P15_66471; ({ const Value t143795[] = {b_66474}; invoke(t143794, NM(256), SITE(97537), t143795, uint32_t(1)); }); })}; invoke(t143790, NM(1783), SITE(97538), t143791, uint32_t(3)); }); });
}
}
(void)({ const Value t143808 = ({ const Value t143796 = K_66470; ({ const Value t143797[] = {({ const Value t143798 = K_66470; ({ const Value t143799[] = {({ const Value t143800 = K_66470; ({ const Value t143801[] = {({ const Value t143802 = get(K_66470, NM(186), SITE(97539)); ({ const Value t143803[] = {({ const Value t143804 = K_66470; ({ const Value t143805[] = {col_66476, G.WHITE10_2072, Value(0.3)}; invoke(t143804, NM(249), SITE(97540), t143805, uint32_t(3)); }); })}; invoke(t143802, NM(282), SITE(97541), t143803, uint32_t(1)); }); }), get(get(K_66470, NM(186), SITE(97542)), NM(78), SITE(97543)), Value(0.15)}; invoke(t143800, NM(249), SITE(97544), t143801, uint32_t(3)); }); }), ({ const Value t143806 = K_66470; ({ const Value t143807[] = {col_66476, G.WHITE10_2072, Value(0.45)}; invoke(t143806, NM(249), SITE(97545), t143807, uint32_t(3)); }); }), q2_66481}; invoke(t143798, NM(249), SITE(97546), t143799, uint32_t(3)); }); }), Value((1.0 - ((num(q2_66481) * 0.7) * (1.0 - n3_66479))))}; invoke(t143796, NM(248), SITE(97547), t143797, uint32_t(2)); }); }); set(c2_66480, NM(25), t143808, SITE(97548)); t143808; });
(void)({ const Value t143809 = c2_66480; ({ const Value t143810[] = {t_66472, ({ const Value t143811 = P15_66471; ({ const Value t143812[] = {a2_66473}; invoke(t143811, NM(108), SITE(97549), t143812, uint32_t(1)); }); }), ({ const Value t143813 = P15_66471; ({ const Value t143814[] = {b_66474}; invoke(t143813, NM(256), SITE(97550), t143814, uint32_t(1)); }); })}; invoke(t143809, NM(29), SITE(97551), t143810, uint32_t(3)); }); });
(void)({ const Value t143815 = TX(12); set(c2_66480, NM(28), t143815, SITE(97552)); t143815; });
(void)({ const double t143816 = 1.0; set(c2_66480, NM(177), Value(t143816), SITE(97553)); t143816; });
return undefined;
}
// sierra 66320
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67322 = c[0]; Value X_67323 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t146359[] = {sd_67322, Value(1428.0), Value((num(X_67323) / 3200.0))}; call(G.noise_229, undefined, t146359, uint32_t(3)); })))));
}
// share 66713
Value w10813(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67484 = c.fn->held_()[0]; const Value sd_67493 = c.fn->held_()[1]; const Value n3_67485 = c.fn->held_()[2]; const Value z_67486 = c.fn->held_()[3];  Value X_67502 = c[0]; 
return Value(({ Value t146561 = ({ const Value t146557 = ({ const Value t146556[] = {K_67484, TX(6439)}; call(G.share2_2145, undefined, t146556, uint32_t(2)); }); ({ const Value t146558[] = {X_67502}; call(t146557, undefined, t146558, uint32_t(1)); }); }); (num(t146561) * num(({ const Value t146559[] = {({ const Value t146560[] = {sd_67493, add(Value(1757.0), n3_67485), Value((num(X_67502) / (num(z_67486) * 0.5)))}; call(G.noise_229, undefined, t146560, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_227, undefined, t146559, uint32_t(3)); }))); }));
}
// lakesail 69169
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value K_68385 = c[0]; Value i_68386 = c[1]; Value T5_68387 = c[2]; 
if (less(get(({ const Value t148671 = get(K_68385, NM(144), SITE(100506)); ({ const Value t148672[] = {get(i_68386, NM(77), SITE(100507)), Value(13.0)}; invoke(t148671, NM(53), SITE(100508), t148672, uint32_t(2)); }); }), NM(129), SITE(100509)), Value(5.0), 0)) {
return undefined;
}
Value o_68388 = ({ const Value t148673[] = {K_68385, i_68386, T5_68387, Value(1.2), Value(420.0)}; call(G.afloat2_1957, undefined, t148673, uint32_t(5)); });
if (!truthy(o_68388)) {
return undefined;
}
Value P15_68389 = ({ const Value t148674[] = {K_68385, get(o_68388, NM(550), SITE(100510)), made(SHAPE(1628), {get(o_68388, NM(139), SITE(100511)), Value(Jmax(1.0, (1.6 / num(get(o_68388, NM(250), SITE(100512))))))})}; call(G.kit3_2231, undefined, t148674, uint32_t(3)); });
for (Walk t148675(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t148675.next();) { const Value t148676 = listOf(t148675.now()); Value a2_68390 = element(t148676, 0.0); Value k_68391 = element(t148676, 1.0); Value q2_68392 = element(t148676, 2.0);
{
double e_68393 = (0.04 * std::sin(num(add(Value((num(get(K_68385, NM(148), SITE(100513))) * 0.8)), a2_68390))));
(void)({ const Value t148677 = P15_68389; ({ const Value t148678[] = {listed({listed({Value((num(a2_68390) - (3.4 * num(k_68391)))), Value(0.0)}), listed({Value((num(a2_68390) - (3.7 * num(k_68391)))), Value((0.8 * num(k_68391)))}), listed({add(a2_68390, Value((3.6 * num(k_68391)))), Value((0.9 * num(k_68391)))}), listed({add(a2_68390, Value((2.8 * num(k_68391)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148677, NM(260), SITE(100514), t148678, uint32_t(2)); }); });
(void)({ const Value t148679 = P15_68389; ({ const Value t148680[] = {listed({listed({Value(({ double t148681 = (num(a2_68390) - 0.1); (t148681 + ((10.0 * num(k_68391)) * e_68393)); })), Value((10.4 * num(k_68391)))}), listed({Value((num(a2_68390) - 0.1)), Value((1.4 * num(k_68391)))}), listed({Value((num(a2_68390) - (3.2 * num(k_68391)))), Value((1.5 * num(k_68391)))})}), q2_68392}; invoke(t148679, NM(260), SITE(100515), t148680, uint32_t(2)); }); });
(void)({ const Value t148682 = P15_68389; ({ const Value t148683[] = {listed({listed({({ Value t148684 = add(a2_68390, Value(0.2)); add(t148684, Value(((9.0 * num(k_68391)) * e_68393))); }), Value((9.0 * num(k_68391)))}), listed({add(a2_68390, Value(0.2)), Value((1.5 * num(k_68391)))}), listed({add(a2_68390, Value((3.2 * num(k_68391)))), Value((1.3 * num(k_68391)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t148682, NM(260), SITE(100516), t148683, uint32_t(2)); }); });
(void)({ const Value t148685[] = {K_68385, P15_68389, Value((num(a2_68390) - (3.0 * num(k_68391)))), add(a2_68390, Value((3.0 * num(k_68391)))), Value(1.1)}; call(G.mirror_433, undefined, t148685, uint32_t(5)); });
}
}
(void)({ const double t148686 = 1.0; set(get(K_68385, NM(154), SITE(100517)), NM(45), Value(t148686), SITE(100518)); t148686; });
return undefined;
}
// function 69364
Value w11013(const Call& c) { (void)c;     Value v_68515 = c[0]; 
return Value((num(v_68515) * 0.86));
}
// walkers 69780
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value K_68824 = c[0]; Value q2_68825 = c[1]; Value n3_68826 = c[2]; Value wide4_68827 = c[3]; Value t149782 = c[4]; if (t149782.undef()) t149782 = Value(object()); Value o_68828 = t149782; 
{ Box* e_68829 = box(Value(0.0));
for (bool t149783 = false;; t149783 = true) { if (t149783) { e_68829 = box(e_68829->v); (e_68829->v = Value((num(e_68829->v) + 1.0)));
 } if (!less(e_68829->v, n3_68826, 0)) break;
(void)({ const Value t149784 = K_68824; ({ const Value t149785[] = {({ Obj* t149786 = object(3); copyInto(t149786, q2_68825); t149786->put(NM(77), ({ Value t149788 = get(q2_68825, NM(77), SITE(101180)); add(t149788, Value((({ Value t149787 = e_68829->v; (num(t149787) - ((num(n3_68826) - 1.0) / 2.0)); }) * num(wide4_68827)))); })); t149786->put(NM(152), Value(function(w11068, "r", 1, {q2_68825, Value(reinterpret_cast<uint64_t>(e_68829), 0)}, 2))); Value{t149786}; }), Value((6.0 + (9.0 * num(({ const Value t149789[] = {get(q2_68825, NM(135), SITE(101181)), e_68829->v, Value(3.0)}; call(G.hash_228, undefined, t149789, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t149790[] = {get(q2_68825, NM(135), SITE(101182)), e_68829->v, Value(4.0)}; call(G.hash_228, undefined, t149790, uint32_t(3)); }))))), ({ Obj* t149791 = object(2); copyInto(t149791, ({ const Value t149792 = K_68824; ({ const Value t149793[] = {({ double t149794 = (num(get(q2_68825, NM(135), SITE(101183))) * 5.0); add(Value(t149794), e_68829->v); })}; invoke(t149792, NM(368), SITE(101184), t149793, uint32_t(1)); }); })); copyInto(t149791, o_68828); Value{t149791}; }), (truthy(({ const bool t149795 = equal(e_68829->v, Value(0.0)); !t149795 ? Value(t149795) : get(o_68828, NM(2132), SITE(101185)); })) ? TX(554) : Value(0.0)), (less(({ const Value t149799[] = {get(q2_68825, NM(135), SITE(101188)), e_68829->v, Value(5.0)}; call(G.hash_228, undefined, t149799, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t149796 = K_68824; ({ const Value t149797[] = {add(({ double t149798 = (num(get(q2_68825, NM(135), SITE(101186))) * 5.0); add(Value(t149798), e_68829->v); }), Value(30.0))}; invoke(t149796, NM(368), SITE(101187), t149797, uint32_t(1)); }); }) : Value(0.0))}; invoke(t149784, NM(1503), SITE(101189), t149785, uint32_t(6)); }); });
} }
return undefined;
}
// function 71180
Value w11221(const Call& c) { (void)c;     Value u_69701 = c[0]; 
return listed({Value((-num(f11217((58.0 + (num(u_69701) * 92.0)))))), Value((58.0 + (num(u_69701) * 92.0)))});
}
// mulecorral 71467
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_69880 = c[0]; Value i_69881 = c[1]; Value T5_69882 = c[2]; 
Value P15_69883 = ({ const Value t152551[] = {K_69880, ({ const Value t152552[] = {K_69880, i_69881, T5_69882}; call(G.atRoad_2275, undefined, t152552, uint32_t(3)); })}; call(G.kit4_2273, undefined, t152551, uint32_t(2)); });
(void)({ const Value t152553 = P15_69883; ({ const Value t152554[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t152553, NM(107), SITE(102874), t152554, uint32_t(5)); }); });
(void)({ const Value t152555 = P15_69883; ({ const Value t152556[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t152557 = P15_69883; ({ const Value t152558[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t152557, NM(264), SITE(102875), t152558, uint32_t(1)); }); })}; invoke(t152555, NM(260), SITE(102876), t152556, uint32_t(2)); }); });
(void)({ const Value t152559 = P15_69883; ({ const Value t152560[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t152559, NM(107), SITE(102877), t152560, uint32_t(5)); }); });
Value l_69884 = Value(array());
for (Walk t152561(listed({Value(0.5), Value(1.0), Value(1.45)})); t152561.next();) { Value b_69885 = t152561.now();
(void)({ const Value t152562 = l_69884; ({ const Value t152563[] = {listed({listed({Value((-10.0)), b_69885}), listed({Value(16.0), b_69885})})}; invoke(t152562, NM(2), SITE(102878), t152563, uint32_t(1)); }); });
}
{ double e_69886 = 0.0;
for (; (e_69886 < 11.0); (e_69886 = (e_69886 + 1.0))) {
(void)({ const Value t152565 = l_69884; ({ const Value t152566[] = {listed({listed({Value(((-10.0) + (e_69886 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_69886 * 2.6))), Value(1.6)})})}; invoke(t152565, NM(2), SITE(102879), t152566, uint32_t(1)); }); });
} }
{ double e_69887 = 0.0;
for (; (e_69887 < 7.0); (e_69887 = (e_69887 + 1.0))) {
{
Value h4_69888 = ({ const Value t152568[] = {get(i_69881, NM(131), SITE(102880)), Value(e_69887)}; call(G.hash_228, undefined, t152568, uint32_t(2)); });
(void)({ const Value t152569 = K_69880; ({ const Value t152570[] = {TX(816), add(Value(({ double t152571 = (num(get(i_69881, NM(77), SITE(102881))) - 7.0); (t152571 + (e_69887 * 3.1)); })), h4_69888), Value((num(get(i_69881, NM(133), SITE(102882))) - 0.1)), made(SHAPE(1752), {Value((less(h4_69888, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t152572[] = {Value(std::sin(({ double t152573 = (num(get(K_69880, NM(148), SITE(102883))) * 0.15); (t152573 + (e_69887 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_227, undefined, t152572, uint32_t(3)); }), ({ Value t152574 = get(K_69880, NM(148), SITE(102884)); add(t152574, Value(e_69887)); }), ({ Value t152575 = listed({TX(7864), TX(7981), TX(6546), TX(7529)}); element(t152575, double(i32((num(h4_69888) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t152569, NM(973), SITE(102885), t152570, uint32_t(4)); }); });
}
} }
(void)({ const Value t152576 = P15_69883; ({ const Value t152577[] = {l_69884, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_69883, NM(250), SITE(102886))))))}; invoke(t152576, NM(261), SITE(102887), t152577, uint32_t(3)); }); });
{ double e_69889 = 0.0;
for (; (e_69889 < 4.0); (e_69889 = (e_69889 + 1.0))) {
(void)({ const Value t152579 = P15_69883; ({ const Value t152580[] = {listed({listed({Value(((-9.0) + (e_69889 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_69889 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_69889 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_69889 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_69889 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t152579, NM(260), SITE(102888), t152580, uint32_t(2)); }); });
} }
(void)({ const Value t152581 = P15_69883; ({ const Value t152582[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t152581, NM(107), SITE(102889), t152582, uint32_t(5)); }); });
(void)({ const Value t152583[] = {K_69880, i_69881, Value((num(get(i_69881, NM(133), SITE(102890))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1644), {Value(1.0), Value(2.0), TX(7982), TX(666)})}), listed({Value(8.0), made(SHAPE(1641), {Value((-1.0)), Value(2.0), TX(7881)})}), listed({Value(12.0), made(SHAPE(1688), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2276, undefined, t152583, uint32_t(4)); });
(void)({ const Value t152584 = P15_69883; ({ const Value t152585[] = {Value(22.0), Value(0.0), Value(5.0), TX(113), Value(3.0)}; invoke(t152584, NM(276), SITE(102891), t152585, uint32_t(5)); }); });
return undefined;
}
// species 72156
Value w11274(const Call& c) { (void)c;     Value r_69999 = c[0]; 
return (less(r_69999, Value(0.6), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_69999, Value(0.82), 0) ? listed({TX(7798), Value(2.0), Value(4.6)}) : listed({TX(7620), Value(0.8), Value(1.8)})));
}
// piles 72778
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value T5_70381 = c[0]; Value P15_70382 = c[1]; Value x_70383 = c[2]; Value y_70384 = c[3]; Value w_70385 = c[4]; Value n3_70386 = c[5]; Value t153280 = c[6]; if (t153280.undef()) t153280 = Value(0.075); Value k_70387 = t153280; 
double s2_70388 = (num(w_70385) / num(n3_70386));
{ double e_70389 = 0.0;
for (; less(Value(e_70389), n3_70386, 0); (e_70389 = (e_70389 + 1.0))) {
{
Value col_70390 = ({ const Value t153282 = T5_70381; ({ const Value t153283[] = {({ Value t153286 = G.FRUIT2_2362; element(t153286, double(i32((num(({ const Value t153284 = T5_70381; ({ const Value t153285[] = {Value((70.0 + e_70389))}; invoke(t153284, NM(152), SITE(103205), t153285, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t153282, NM(176), SITE(103206), t153283, uint32_t(1)); }); }); Value a2_70391 = add(x_70383, Value((s2_70388 * (e_70389 + 0.5))));
for (Walk t153287(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t153287.next();) { const Value t153288 = listOf(t153287.now()); Value u_70392 = element(t153288, 0.0); Value v_70393 = element(t153288, 1.0);
(void)({ const Value t153289 = P15_70382; ({ const Value t153290[] = {add(a2_70391, Value(((num(u_70392) * num(k_70387)) * 1.7))), ({ Value t153291 = add(y_70384, k_70387); add(t153291, Value(((num(v_70393) * num(k_70387)) * 1.6))); }), k_70387, col_70390, Value(less(get(P15_70382, NM(250), SITE(103207)), Value(9.0), 1))}; invoke(t153289, NM(246), SITE(103208), t153290, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// each 72798
Value w11372(const Call& c) { (void)c;   const Value K_70403 = c.fn->held_()[0];  Value j_70411 = c[0]; 
return made(SHAPE(1762), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_70403, NM(148), SITE(103224))) * 0.7)), j_70411))))))});
}
// at6 73356
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_70826 = c[0]; Value i_70827 = c[1]; Value T5_70828 = c[2]; Value t154476 = c[3]; if (t154476.undef()) t154476 = Value(0.0); Value a2_70829 = t154476; 
Value P15_70830 = ({ const Value t154477[] = {K_70826, add(get(i_70827, NM(77), SITE(103945)), a2_70829), get(i_70827, NM(133), SITE(103946)), get(T5_70828, NM(48), SITE(103947))}; call(G.spot_2344, undefined, t154477, uint32_t(4)); });
(void)({ const double t154478 = 0.9; set(get(K_70826, NM(154), SITE(103948)), NM(177), Value(t154478), SITE(103949)); t154478; });
(void)({ Value t154480 = get(K_70826, NM(154), SITE(103951)); ({ const Value t154479 = get(T5_70828, NM(48), SITE(103950)); set(t154480, NM(173), t154479, SITE(103952)); t154479; }); });
return P15_70830;
}
// baobab 73445
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_70909 = c[0]; Value i_70910 = c[1]; Value T5_70911 = c[2]; 
if (!truthy(({ const Value t154644[] = {K_70909, i_70910, Value((-14.0)), Value(14.0)}; call(G.wide2_2371, undefined, t154644, uint32_t(4)); }))) {
return undefined;
}
Value P15_70912 = ({ const Value t154645[] = {K_70909, i_70910, T5_70911}; call(G.at6_2370, undefined, t154645, uint32_t(3)); }); double h4_70913 = (11.0 + (4.0 * num(({ const Value t154646 = T5_70911; ({ const Value t154647[] = {Value(1.0)}; invoke(t154646, NM(152), SITE(104068), t154647, uint32_t(1)); }); })))); double w_70914 = (2.1 + (0.8 * num(({ const Value t154648 = T5_70911; ({ const Value t154649[] = {Value(2.0)}; invoke(t154648, NM(152), SITE(104069), t154649, uint32_t(1)); }); })))); Value bark2_70915 = ({ const Value t154650 = T5_70911; ({ const Value t154651[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t154650, NM(255), SITE(104070), t154651, uint32_t(1)); }); }); Value ends4_70917 = Value(array());
(void)({ Value t154653; t154653 = ({ const Value t154654 = T5_70911; const Value t154655 = get(t154654, NM(330), SITE(104071)); if (t154655.none()) goto L154652; ({ const Value t154656[] = {({ const Value t154657 = P15_70912; ({ const Value t154658[] = {Value(0.0)}; invoke(t154657, NM(108), SITE(104072), t154658, uint32_t(1)); }); }), ({ const Value t154659 = P15_70912; ({ const Value t154660[] = {Value(0.0)}; invoke(t154659, NM(256), SITE(104073), t154660, uint32_t(1)); }); }), Value(4.0)}; call(t154655, t154654, t154656, uint32_t(3)); }); }); L154652: t154653; });
for (Walk t154661(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t154661.next();) { Value a2_70928 = t154661.now();
(void)f11474(((num(a2_70928) * w_70914) * 0.62), (h4_70913 * 0.56), a2_70928, ((h4_70913 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_70928))))), 0.62, 2.0, P15_70912, bark2_70915, T5_70911, ends4_70917);
}
(void)({ const Value t154662 = P15_70912; ({ const Value t154663[] = {listed({listed({Value(((-w_70914) * 1.3)), Value(0.0)}), listed({Value((-w_70914)), Value((h4_70913 * 0.06))}), listed({Value(((-w_70914) * 0.92)), Value((h4_70913 * 0.2))}), listed({Value(((-w_70914) * 0.98)), Value((h4_70913 * 0.36))}), listed({Value(((-w_70914) * 0.8)), Value((h4_70913 * 0.5))}), listed({Value(((-w_70914) * 0.5)), Value((h4_70913 * 0.6))}), listed({Value(((-w_70914) * 0.16)), Value((h4_70913 * 0.57))}), listed({Value((w_70914 * 0.2)), Value((h4_70913 * 0.61))}), listed({Value((w_70914 * 0.58)), Value((h4_70913 * 0.57))}), listed({Value((w_70914 * 0.84)), Value((h4_70913 * 0.48))}), listed({Value((w_70914 * 1.02)), Value((h4_70913 * 0.33))}), listed({Value((w_70914 * 0.94)), Value((h4_70913 * 0.16))}), listed({Value((w_70914 * 1.04)), Value((h4_70913 * 0.05))}), listed({Value((w_70914 * 1.36)), Value(0.0)})}), bark2_70915}; invoke(t154662, NM(260), SITE(104074), t154663, uint32_t(2)); }); });
(void)({ const Value t154664 = P15_70912; ({ const Value t154665[] = {listed({listed({Value((w_70914 * 0.3)), Value(0.0)}), listed({Value((w_70914 * 0.42)), Value((h4_70913 * 0.3))}), listed({Value((w_70914 * 0.34)), Value((h4_70913 * 0.59))}), listed({Value((w_70914 * 0.58)), Value((h4_70913 * 0.57))}), listed({Value((w_70914 * 0.84)), Value((h4_70913 * 0.48))}), listed({Value((w_70914 * 1.02)), Value((h4_70913 * 0.33))}), listed({Value((w_70914 * 0.94)), Value((h4_70913 * 0.16))}), listed({Value((w_70914 * 1.04)), Value((h4_70913 * 0.05))}), listed({Value((w_70914 * 1.36)), Value(0.0)})}), ({ const Value t154666 = K_70909; ({ const Value t154667[] = {G.BLACK9_2340, Value(0.14)}; invoke(t154666, NM(248), SITE(104075), t154667, uint32_t(2)); }); }), Value(false)}; invoke(t154664, NM(260), SITE(104076), t154665, uint32_t(3)); }); });
if (less(get(P15_70912, NM(250), SITE(104077)), Value(3.0), 1)) {
(void)({ const Value t154668 = P15_70912; ({ const Value t154669[] = {({ const Value t154670 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t154671[] = {Value(function(w11475, "", 1, {Value(w_70914), Value(h4_70913)}, 2))}; invoke(t154670, NM(16), SITE(104078), t154671, uint32_t(1)); }); }), ({ const Value t154672 = K_70909; ({ const Value t154673[] = {G.BLACK9_2340, Value(0.2)}; invoke(t154672, NM(248), SITE(104079), t154673, uint32_t(2)); }); }), Value(0.8)}; invoke(t154668, NM(261), SITE(104080), t154669, uint32_t(3)); }); });
}
Value g_70918 = ({ const Value t154674[] = {K_70909}; call(G.green_2380, undefined, t154674, uint32_t(1)); });
if (less(g_70918, Value(0.15), 1)) {
{
for (Walk t154675(ends4_70917); t154675.next();) { const Value t154676 = listOf(t154675.now()); Value a2_70930 = element(t154676, 0.0); Value b_70931 = element(t154676, 1.0);
if (less(b_70931, Value((h4_70913 * 0.74)), 1)) {
{
(void)({ const Value t154677 = P15_70912; ({ const Value t154678[] = {listed({listed({Value((num(a2_70930) - 1.1)), b_70931}), listed({Value((num(a2_70930) - 0.7)), add(b_70931, Value(0.7))}), listed({a2_70930, add(b_70931, Value(0.9))}), listed({add(a2_70930, Value(0.8)), add(b_70931, Value(0.6))}), listed({add(a2_70930, Value(1.1)), b_70931}), listed({a2_70930, Value((num(b_70931) - 0.3))})}), ({ const Value t154679 = T5_70911; ({ const Value t154680[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_70918)))}; invoke(t154679, NM(255), SITE(104081), t154680, uint32_t(2)); }); }), Value(false)}; invoke(t154677, NM(260), SITE(104082), t154678, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t154681 = K_70909; ({ const Value t154682[] = {Value((num(get(i_70910, NM(77), SITE(104083))) - 3.4)), Value((num(get(i_70910, NM(133), SITE(104084))) - 1.0)), ({ Obj* t154683 = object(3); copyInto(t154683, ({ const Value t154684 = K_70909; ({ const Value t154685[] = {Value(Jmod(num(get(i_70910, NM(131), SITE(104085))), 97.0))}; invoke(t154684, NM(368), SITE(104086), t154685, uint32_t(1)); }); })); t154683->put(NM(138), TX(921)); t154683->put(NM(567), TX(2023)); Value{t154683}; })}; invoke(t154681, NM(151), SITE(104087), t154682, uint32_t(3)); }); });
(void)({ const Value t154686 = K_70909; ({ const Value t154687[] = {Value((num(get(i_70910, NM(77), SITE(104088))) - 4.6)), Value((num(get(i_70910, NM(133), SITE(104089))) - 1.0)), ({ Obj* t154688 = object(4); copyInto(t154688, ({ const Value t154689 = K_70909; ({ const Value t154690[] = {Value(Jmod(num(get(i_70910, NM(131), SITE(104090))), 91.0))}; invoke(t154689, NM(368), SITE(104091), t154690, uint32_t(1)); }); })); t154688->put(NM(138), TX(921)); t154688->put(NM(567), TX(2023)); t154688->put(NM(139), Value(1.0)); Value{t154688}; })}; invoke(t154686, NM(151), SITE(104092), t154687, uint32_t(3)); }); });
return undefined;
}
// market 73780
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value K_71125 = c[0]; Value i_71126 = c[1]; Value T5_71127 = c[2]; 
if (!truthy(({ const Value t155417[] = {K_71125, i_71126, Value((-26.0)), Value(26.0)}; call(G.wide2_2371, undefined, t155417, uint32_t(4)); }))) {
return undefined;
}
Value wood4_71128 = ({ const Value t155418 = T5_71127; ({ const Value t155419[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t155418, NM(255), SITE(104634), t155419, uint32_t(1)); }); }); Value on13_71129 = ({ const Value t155420[] = {K_71125, get(i_71126, NM(131), SITE(104635)), Value((-2.0))}; call(G.day10_2333, undefined, t155420, uint32_t(3)); }); Value nite_71130 = ({ const Value t155421[] = {K_71125, get(i_71126, NM(131), SITE(104636))}; call(G.lamp4_2334, undefined, t155421, uint32_t(2)); });
for (Walk t155422(listed({Value((-23.0)), Value(24.0)})); t155422.next();) { Value a2_71131 = t155422.now();
(void)({ Value t155423 = add(get(i_71126, NM(77), SITE(104637)), a2_71131); Value t155424 = add(get(i_71126, NM(133), SITE(104638)), Value(1.0)); Value t155425 = add(get(i_71126, NM(131), SITE(104639)), a2_71131); f2711(K_71125, TX(2028), t155423, t155424, Value(8.0), t155425, get(T5_71127, NM(255), SITE(104640)), undefined, undefined); });
}
{ Box* e_71132 = box(Value(0.0));
for (bool t155426 = false;; t155426 = true) { if (t155426) { e_71132 = box(e_71132->v); (e_71132->v = Value((num(e_71132->v) + 1.0)));
 } if (!less(e_71132->v, Value(7.0), 0)) break;
{
Value P15_71133 = ({ const Value t155427[] = {K_71125, i_71126, T5_71127, Value(((-18.0) + (num(e_71132->v) * 5.6)))}; call(G.at6_2370, undefined, t155427, uint32_t(4)); }); double h4_71134 = (2.0 + (0.5 * num(({ const Value t155428 = T5_71127; ({ const Value t155429[] = {e_71132->v}; invoke(t155428, NM(152), SITE(104641), t155429, uint32_t(1)); }); })))); Value cl_71135 = ({ Value t155431 = G.STRONG_2341; element(t155431, Jmod(num(({ Value t155430 = get(i_71126, NM(131), SITE(104642)); add(t155430, Value((num(e_71132->v) * 4.0))); })), 9.0)); });
(void)({ const Value t155432 = P15_71133; ({ const Value t155433[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_71134)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_71134 + 0.2))})})}), wood4_71128, Value(Jmax(1.1, (0.08 * num(get(P15_71133, NM(250), SITE(104643))))))}; invoke(t155432, NM(261), SITE(104644), t155433, uint32_t(3)); }); });
if (truthy(double(i32(num(e_71132->v)) & i32(1.0)))) {
{
Value l_71136 = listed({listed({Value((-2.6)), Value((h4_71134 - 0.1))}), listed({Value(0.0), Value((h4_71134 + 0.9))}), listed({Value(2.7), Value((h4_71134 + 0.1))})});
{ double q2_71137 = 6.0;
for (; (q2_71137 >= 0.0); (q2_71137 = (q2_71137 - 1.0))) {
(void)({ const Value t155435 = l_71136; ({ const Value t155436[] = {listed({Value(((-2.6) + (q2_71137 * 0.88))), Value(((h4_71134 - 0.3) + (truthy(double(i32(q2_71137) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t155435, NM(2), SITE(104645), t155436, uint32_t(1)); }); });
} }
(void)({ const Value t155437 = P15_71133; ({ const Value t155438[] = {l_71136, ({ const Value t155439 = T5_71127; ({ const Value t155440[] = {cl_71135}; invoke(t155439, NM(255), SITE(104646), t155440, uint32_t(1)); }); })}; invoke(t155437, NM(260), SITE(104647), t155438, uint32_t(2)); }); });
}
} else {
(void)({ const Value t155441 = P15_71133; ({ const Value t155442[] = {listed({listed({Value((-2.5)), Value((h4_71134 - 0.15))}), listed({Value((-2.3)), Value((h4_71134 + 0.15))}), listed({Value(2.4), Value((h4_71134 + 0.35))}), listed({Value(2.6), Value(h4_71134)})}), ({ const Value t155443 = T5_71127; ({ const Value t155444[] = {cl_71135}; invoke(t155443, NM(255), SITE(104648), t155444, uint32_t(1)); }); })}; invoke(t155441, NM(260), SITE(104649), t155442, uint32_t(2)); }); });
}
(void)({ const Value t155445[] = {K_71125, on13_71129, Value(function(w11516, "", 0, {P15_71133, wood4_71128, T5_71127, Value(reinterpret_cast<uint64_t>(e_71132), 0)}, 2))}; call(G.show_2335, undefined, t155445, uint32_t(3)); });
if (less(nite_71130, Value(0.01), 1)) {
{
(void)({ const Value t155446 = P15_71133; ({ const Value t155447[] = {Value(0.0), Value((h4_71134 - 0.3)), Value(0.09), ({ const Value t155448 = K_71125; ({ const Value t155449[] = {G.WARM12_2339, Value((0.95 * num(nite_71130)))}; invoke(t155448, NM(248), SITE(104650), t155449, uint32_t(2)); }); })}; invoke(t155446, NM(246), SITE(104651), t155447, uint32_t(4)); }); });
(void)({ const Value t155450[] = {K_71125, ({ const Value t155451 = P15_71133; ({ const Value t155452[] = {Value(0.0)}; invoke(t155451, NM(108), SITE(104652), t155452, uint32_t(1)); }); }), ({ const Value t155453 = P15_71133; ({ const Value t155454[] = {Value((h4_71134 - 0.4))}; invoke(t155453, NM(256), SITE(104653), t155454, uint32_t(1)); }); }), Value((2.4 * num(get(P15_71133, NM(250), SITE(104654))))), G.WARM12_2339, Value((0.4 * num(nite_71130)))}; call(G.glow2_2080, undefined, t155450, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t155455[] = {K_71125, on13_71129, Value(function(w11517, "", 0, {K_71125, i_71126}, 2))}; call(G.show_2335, undefined, t155455, uint32_t(3)); });
return undefined;
}
// function 73990
Value w11530(const Call& c) { (void)c;   const double x_71249 = num(c.fn->held_()[0]); const double w_71251 = num(c.fn->held_()[1]); const double h4_71250 = num(c.fn->held_()[2]);  Value u_71252 = c[0]; 
return listed({listed({Value((x_71249 - (w_71251 * 0.84))), Value((h4_71250 * num(u_71252)))}), listed({Value((x_71249 + (w_71251 * 0.74))), Value((h4_71250 * (num(u_71252) - 0.02)))})});
}
// chir 75610
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71967 = c[0]; 
double b_71968 = (0.05 * (num(({ const Value t157694[] = {s2_71967, Value(1.0)}; call(G.hash_228, undefined, t157694, uint32_t(2)); })) - 0.5)); double top3_71969 = 0.97; double low9_71970 = (0.52 + (0.1 * num(({ const Value t157695[] = {s2_71967, Value(2.0)}; call(G.hash_228, undefined, t157695, uint32_t(2)); })))); Value bark2_71971 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_71968 - 0.006)), Value(0.93)}), listed({Value((b_71968 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_71972 = listed({bark2_71971}); double n3_71973 = (9.0 + double(i32((num(({ const Value t157696[] = {s2_71967, Value(3.0)}; call(G.hash_228, undefined, t157696, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_71975 = 0.0;
for (; (i_71975 < n3_71973); (i_71975 = (i_71975 + 1.0))) {
{
double u_71976 = ((i_71975 + 0.5) / n3_71973); Value y_71977 = ({ const Value t157698[] = {Value((low9_71970 + 0.02)), Value((top3_71969 - 0.07)), Value(u_71976)}; call(G.mix3_225, undefined, t157698, uint32_t(3)); }); double d_71978 = (truthy(double(i32(i_71975) & i32(1.0))) ? 1.0 : (-1.0)); double r_71979 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_71976 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t157699[] = {s2_71967, Value(i_71975), Value(4.0)}; call(G.hash_228, undefined, t157699, uint32_t(3)); }))))); double x_71980 = ((b_71968 * num(y_71977)) + (d_71978 * r_71979));
(void)({ const Value t157700 = m3_71972; ({ const Value t157701[] = {({ const Value t157702[] = {Value((b_71968 * num(y_71977))), Value((num(y_71977) - 0.035)), Value(x_71980), y_71977, Value(0.006), Value(0.004)}; call(G.stick3_2438, undefined, t157702, uint32_t(6)); })}; invoke(t157700, NM(2), SITE(105983), t157701, uint32_t(1)); }); });
(void)({ const Value t157703 = m3_71972; ({ const Value t157704[] = {({ const Value t157705[] = {Value(({ double t157706 = (num(s2_71967) * 7.0); (t157706 + i_71975); })), Value(x_71980), add(y_71977, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t157707[] = {s2_71967, Value(i_71975), Value(5.0)}; call(G.hash_228, undefined, t157707, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t157708[] = {s2_71967, Value(i_71975), Value(6.0)}; call(G.hash_228, undefined, t157708, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_2441, undefined, t157705, uint32_t(7)); })}; invoke(t157703, NM(2), SITE(105984), t157704, uint32_t(1)); }); });
}
} }
(void)({ const Value t157709 = m3_71972; ({ const Value t157710[] = {({ const Value t157711[] = {Value((num(s2_71967) * 3.0)), Value(b_71968), Value((top3_71969 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_2441, undefined, t157711, uint32_t(7)); })}; invoke(t157709, NM(2), SITE(105985), t157710, uint32_t(1)); }); });
Value g_71974 = ({ const Value t157712[] = {m3_71972}; call(G.many3_2437, undefined, t157712, uint32_t(1)); });
(void)({ const Value t157713 = bark2_71971; set(g_71974, NM(224), t157713, SITE(105986)); t157713; });
(void)({ const double t157714 = 12.0; set(g_71974, NM(1446), Value(t157714), SITE(105987)); t157714; });
(void)({ const Value t157715 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_71968 - 0.008)), Value(low9_71970)}), listed({Value((-0.13)), Value((low9_71970 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_71968), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_71970 + 0.05))}), listed({Value((b_71968 + 0.008)), Value(low9_71970)}), listed({Value(0.014), Value(0.0)})}); set(g_71974, NM(352), t157715, SITE(105988)); t157715; });
return g_71974;
}
// reed 75669
Value w11714(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157782[] = {Value(5.0), G.reed2_2451}; call(G.set7_2435, undefined, t157782, uint32_t(2)); });
}
// farmer 76325
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K_72055 = c[0]; Value X_72056 = c[1]; Value z_72057 = c[2]; Value seed2_72058 = c[3]; Value t157892 = c[4]; if (t157892.undef()) t157892 = Value(object()); Value o_72059 = t157892; 
Value f3_72060 = ({ Value t157894 = G.FIELD_320; element(t157894, ({ const Value t157893[] = {get(K_72055, NM(144), SITE(106089)), get(K_72055, NM(77), SITE(106090))}; call(G.peopleAt_302, undefined, t157893, uint32_t(2)); })); });
(void)({ const Value t157895 = K_72055; ({ const Value t157896[] = {X_72056, z_72057, ({ Obj* t157897 = object(3); copyInto(t157897, ({ const Value t157898 = K_72055; ({ const Value t157899[] = {seed2_72058}; invoke(t157898, NM(368), SITE(106091), t157899, uint32_t(1)); }); })); copyInto(t157897, ({ const Value t157901 = f3_72060; !truthy(t157901) ? t157901 : made(SHAPE(1816), {f3_72060, (equal(f3_72060, Value(2.0)) ? TX(795) : ({ Value t157900 = listed({TX(8109), TX(6891), TX(757), TX(8110)}); element(t157900, double(i32(num(seed2_72058)) & i32(3.0))); }))}); })); copyInto(t157897, o_72059); Value{t157897}; })}; invoke(t157895, NM(151), SITE(106092), t157896, uint32_t(3)); }); });
const Value t157903 = listOf(({ const Value t157902[] = {K_72055, X_72056, z_72057}; call(G.foot4_2473, undefined, t157902, uint32_t(3)); })); Value x_72061 = element(t157903, 0.0); Value y_72062 = element(t157903, 1.0); Value m3_72063 = element(t157903, 2.0); Value k_72064 = ({ const Value t157904 = get(o_72059, NM(158), SITE(106093)); truthy(t157904) ? t157904 : Value(1.0); }); bool w_72065 = equal(get(o_72059, NM(138), SITE(106094)), TX(666)); bool s2_72066 = equal(get(o_72059, NM(138), SITE(106095)), TX(921));
(void)({ const Value t157905[] = {K_72055, add(x_72061, Value((((num(({ const Value t157906 = get(o_72059, NM(139), SITE(106096)); truthy(t157906) ? t157906 : Value(1.0); })) * (w_72065 ? 0.17 : 0.02)) * num(m3_72063)) * num(k_72064)))), y_72062, Value((num(m3_72063) * num(k_72064))), Value((s2_72066 ? 1.32 : 1.74)), Value(0.27), z_72057}; call(G.cone4_2472, undefined, t157905, uint32_t(7)); });
return undefined;
}
// elephant 77404
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value K_72858 = c[0]; Value q2_72859 = c[1]; Value T5_72860 = c[2]; 
double dir_72861 = (less(({ const Value t160321 = T5_72860; ({ const Value t160322[] = {Value(1.0)}; invoke(t160321, NM(152), SITE(107697), t160322, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_72862 = (Jmod(({ double t160325 = (num(get(K_72858, NM(148), SITE(107698))) * 0.9); (t160325 + (num(({ const Value t160323 = T5_72860; ({ const Value t160324[] = {Value(2.0)}; invoke(t160323, NM(152), SITE(107699), t160324, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_72863 = add(get(q2_72859, NM(77), SITE(107700)), Value((dir_72861 * u_72862))); const Value t160327 = listOf(({ const Value t160326[] = {K_72858, X_72863, get(q2_72859, NM(133), SITE(107701))}; call(G.foot4_2473, undefined, t160326, uint32_t(3)); })); Value x_72864 = element(t160327, 0.0); Value y_72865 = element(t160327, 1.0); Value m3_72866 = element(t160327, 2.0); Value P15_72867 = ({ const Value t160328[] = {K_72858, x_72864, y_72865, m3_72866, get(T5_72860, NM(254), SITE(107702)), Value(dir_72861)}; call(G.pen5_2427, undefined, t160328, uint32_t(6)); }); Value f3_72868 = get(T5_72860, NM(176), SITE(107703));
(void)({ const Value t160329 = K_72858; ({ const Value t160330[] = {TX(1206), X_72863, get(q2_72859, NM(133), SITE(107704)), made(SHAPE(1824), {Value(dir_72861), Value((u_72862 * 1.1)), Value((0.1 * std::sin((num(get(K_72858, NM(148), SITE(107705))) * 0.4)))), TX(8143), TX(8144), Value((num(get(K_72858, NM(148), SITE(107706))) * 0.9)), TX(8145)})}; invoke(t160329, NM(973), SITE(107707), t160330, uint32_t(4)); }); });
(void)({ const Value t160331 = P15_72867; ({ const Value t160332[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t160333[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_72868, undefined, t160333, uint32_t(1)); })}; invoke(t160331, NM(107), SITE(107708), t160332, uint32_t(5)); }); });
{ double e_72869 = 0.0;
for (; (e_72869 < 5.0); (e_72869 = (e_72869 + 1.0))) {
(void)({ const Value t160335 = P15_72867; ({ const Value t160336[] = {listed({listed({Value(((-1.1) + (e_72869 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_72869 * 0.26))), Value(3.5), Value(((-0.8) + (e_72869 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_72869 * 0.26))), Value(3.1)})}), ({ const Value t160337[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_72868, undefined, t160337, uint32_t(1)); })}; invoke(t160335, NM(501), SITE(107709), t160336, uint32_t(2)); }); });
} }
(void)({ const Value t160338 = P15_72867; ({ const Value t160339[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t160340[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_72868, undefined, t160340, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_72866))))}; invoke(t160338, NM(261), SITE(107710), t160339, uint32_t(3)); }); });
(void)({ const Value t160341 = P15_72867; ({ const Value t160342[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t160343[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_72868, undefined, t160343, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_72866))))}; invoke(t160341, NM(261), SITE(107711), t160342, uint32_t(3)); }); });
(void)({ const Value t160344 = P15_72867; ({ const Value t160345[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t160346[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_72868, undefined, t160346, uint32_t(1)); })}; invoke(t160344, NM(260), SITE(107712), t160345, uint32_t(2)); }); });
(void)({ const Value t160347 = P15_72867; ({ const Value t160348[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t160349[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_72868, undefined, t160349, uint32_t(1)); })}; invoke(t160347, NM(246), SITE(107713), t160348, uint32_t(4)); }); });
(void)({ const Value t160350[] = {K_72858, ({ const Value t160351 = P15_72867; ({ const Value t160352[] = {Value(0.86)}; invoke(t160351, NM(108), SITE(107714), t160352, uint32_t(1)); }); }), y_72865, m3_72866, Value(3.44), Value(0.26)}; call(G.cone4_2472, undefined, t160350, uint32_t(6)); });
return undefined;
}
// function 77826
Value w11832(const Call& c) { (void)c;     Value y_73045 = c[0]; 
return listed({listed({Value((-6.0)), y_73045}), listed({Value((-2.1)), y_73045})});
}
// r 79122
Value f11908(double e_73562, Value i_73542, Box* j_73550) { Globals& G = *now_; 
return ({ const Value t162346[] = {get(i_73542, NM(131), SITE(108963)), Value(((num(j_73550->v) * 9.0) + e_73562))}; call(G.hash_228, undefined, t162346, uint32_t(2)); });
}
// function 79340
Value w11925(const Call& c) { (void)c;     Value __73707 = c[0]; Value e_73708 = c[1]; 
return listed({Value(((-22.0) + (num(e_73708) * 4.4))), Value(2.0)});
}
// granaries 80709
Value w12027(const Call& c) { Globals& G = *now_; (void)c;     Value K_74448 = c[0]; Value i_74449 = c[1]; Value T5_74450 = c[2]; 
const Value t164786 = T5_74450; needObject(t164786); Value r_74451 = get(t164786, NM(152), SITE(110374)); Value P15_74452 = ({ const Value t164787[] = {K_74448, T5_74450, ({ const Value t164788[] = {T5_74450}; call(G.flip_2543, undefined, t164788, uint32_t(1)); })}; call(G.P02_2540, undefined, t164787, uint32_t(3)); }); Value hat3_74453 = ({ const Value t164789 = T5_74450; ({ const Value t164790[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t164789, NM(255), SITE(110375), t164790, uint32_t(1)); }); });
{ Box* e_74454 = box(Value(0.0));
for (bool t164791 = false;; t164791 = true) { if (t164791) { e_74454 = box(e_74454->v); (e_74454->v = Value((num(e_74454->v) + 1.0)));
 } if (!less(e_74454->v, Value(4.0), 0)) break;
{
Value Q4_74455 = ({ const Value t164792[] = {K_74448, ({ const Value t164793 = P15_74452; ({ const Value t164794[] = {Value(((-26.0) + (num(e_74454->v) * 17.0)))}; invoke(t164793, NM(108), SITE(110376), t164794, uint32_t(1)); }); }), ({ const Value t164795 = P15_74452; ({ const Value t164796[] = {Value(0.0)}; invoke(t164795, NM(256), SITE(110377), t164796, uint32_t(1)); }); }), get(T5_74450, NM(250), SITE(110378)), get(T5_74450, NM(48), SITE(110379))}; call(G.pen5_2427, undefined, t164792, uint32_t(5)); });
(void)({ Value t164801 = get(T5_74450, NM(255), SITE(110380)); Value t164802 = Value(function(w12028, "", 1, {r_74451, Value(reinterpret_cast<uint64_t>(e_74454), 0)}, 2)); double t164803 = (7.0 + (2.0 * num(({ const Value t164797[] = {e_74454->v}; call(r_74451, undefined, t164797, uint32_t(1)); })))); Value t164804 = add(Value(3.0), ({ const Value t164798[] = {add(e_74454->v, Value(5.0))}; call(r_74451, undefined, t164798, uint32_t(1)); })); f2958(K_74448, Q4_74455, t164801, t164802, Value(t164803), t164804, ({ Value t164800 = G.MUD_2557; element(t164800, double(i32((num(({ const Value t164799[] = {add(e_74454->v, Value(10.0))}; call(r_74451, undefined, t164799, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_74457 = 0.0;
for (; (e_74457 < 8.0); (e_74457 = (e_74457 + 1.0))) {
{
double a2_74458 = ({ double t164807 = ((-30.0) + (e_74457 * 8.4)); (t164807 + (2.0 * num(({ const Value t164806[] = {Value((e_74457 + 20.0))}; call(r_74451, undefined, t164806, uint32_t(1)); })))); }); double h4_74459 = (2.6 + (1.4 * num(({ const Value t164808[] = {Value((e_74457 + 30.0))}; call(r_74451, undefined, t164808, uint32_t(1)); })))); double w_74460 = (1.3 + (0.3 * num(({ const Value t164809[] = {Value((e_74457 + 40.0))}; call(r_74451, undefined, t164809, uint32_t(1)); }))));
(void)({ const Value t164810 = P15_74452; ({ const Value t164811[] = {listed({listed({listed({Value((a2_74458 - (w_74460 * 0.7))), Value(0.0)}), listed({Value((a2_74458 - (w_74460 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_74458 + (w_74460 * 0.7))), Value(0.0)}), listed({Value((a2_74458 + (w_74460 * 0.7))), Value(0.5)})})}), ({ const Value t164812 = T5_74450; ({ const Value t164813[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t164812, NM(255), SITE(110381), t164813, uint32_t(1)); }); }), Value(1.6)}; invoke(t164810, NM(261), SITE(110382), t164811, uint32_t(3)); }); });
(void)({ const Value t164814 = P15_74452; ({ const Value t164815[] = {listed({listed({Value((a2_74458 - w_74460)), Value(0.4)}), listed({Value((a2_74458 - (w_74460 * 1.15))), Value((h4_74459 * 0.7)), Value((a2_74458 - (w_74460 * 0.8))), Value(h4_74459)}), listed({Value((a2_74458 + (w_74460 * 0.8))), Value(h4_74459)}), listed({Value((a2_74458 + (w_74460 * 1.15))), Value((h4_74459 * 0.7)), Value((a2_74458 + w_74460)), Value(0.4)})}), ({ const Value t164816 = T5_74450; ({ const Value t164817[] = {({ Value t164819 = G.MUD_2557; element(t164819, double(i32((num(({ const Value t164818[] = {Value((e_74457 + 50.0))}; call(r_74451, undefined, t164818, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t164816, NM(255), SITE(110383), t164817, uint32_t(1)); }); })}; invoke(t164814, NM(501), SITE(110384), t164815, uint32_t(2)); }); });
(void)({ const Value t164820 = P15_74452; ({ const Value t164821[] = {listed({listed({Value((a2_74458 - (w_74460 * 1.3))), Value((h4_74459 - 0.3))}), listed({Value(a2_74458), Value((h4_74459 + 2.1))}), listed({Value((a2_74458 + (w_74460 * 1.3))), Value((h4_74459 - 0.3))})}), hat3_74453}; invoke(t164820, NM(260), SITE(110385), t164821, uint32_t(2)); }); });
(void)({ const Value t164822 = P15_74452; ({ const Value t164823[] = {Value((a2_74458 - 0.25)), Value((h4_74459 * 0.6)), Value(0.5), Value(0.5), ({ const Value t164824[] = {K_74448, Value(0.5)}; call(G.shade6_2542, undefined, t164824, uint32_t(2)); })}; invoke(t164822, NM(107), SITE(110386), t164823, uint32_t(5)); }); });
}
} }
(void)({ Value t164826 = ({ Value t164825 = get(i_74449, NM(77), SITE(110387)); add(t164825, Value((num(get(P15_74452, NM(139), SITE(110388))) * 36.0))); }); Value t164827 = add(get(i_74449, NM(133), SITE(110389)), Value(1.0)); double t164828 = double(i32(num(get(i_74449, NM(131), SITE(110390)))) & i32(7.0)); f2711(K_74448, TX(77), t164826, t164827, Value(8.0), Value(t164828), get(T5_74450, NM(255), SITE(110391)), undefined, undefined); });
(void)({ const Value t164829[] = {K_74448, ({ const Value t164830[] = {K_74448, get(i_74449, NM(131), SITE(110392))}; call(G.day10_2333, undefined, t164830, uint32_t(2)); }), Value(function(w12029, "", 0, {K_74448, i_74449}, 2))}; call(G.show_2335, undefined, t164829, uint32_t(3)); });
return undefined;
}
// wonderhouse 80848
Value w12040(const Call& c) { Globals& G = *now_; (void)c;     Value K_74547 = c[0]; Value i_74548 = c[1]; Value T5_74549 = c[2]; 
Value P15_74550 = ({ const Value t165136[] = {K_74547, i_74548, T5_74549}; call(G.PT2_2541, undefined, t165136, uint32_t(3)); }); Value w_74551 = ({ const Value t165137 = T5_74549; ({ const Value t165138[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165137, NM(255), SITE(110598), t165138, uint32_t(1)); }); }); Value g_74552 = ({ const Value t165139 = T5_74549; ({ const Value t165140[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t165139, NM(255), SITE(110599), t165140, uint32_t(1)); }); }); const Value t165141 = T5_74549; needObject(t165141); Value r_74553 = get(t165141, NM(152), SITE(110600));
(void)({ const Value t165142 = P15_74550; ({ const Value t165143[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t165144 = T5_74549; ({ const Value t165145[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t165144, NM(255), SITE(110601), t165145, uint32_t(1)); }); })}; invoke(t165142, NM(107), SITE(110602), t165143, uint32_t(5)); }); });
{ Box* f3_74555 = box(Value(0.0));
for (bool t165146 = false;; t165146 = true) { if (t165146) { f3_74555 = box(f3_74555->v); (f3_74555->v = Value((num(f3_74555->v) + 1.0)));
 } if (!less(f3_74555->v, Value(3.0), 0)) break;
{
(void)({ const Value t165147[] = {K_74547, P15_74550, Value((-14.6)), Value(29.2), Value(((num(f3_74555->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_74553, Value((10.0 + (num(f3_74555->v) * 9.0))), ({ const Value t165148 = T5_74549; ({ const Value t165149[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t165148, NM(255), SITE(110603), t165149, uint32_t(1)); }); }), Value(equal(f3_74555->v, Value(0.0)))}; call(G.wins_2559, undefined, t165147, uint32_t(11)); });
(void)({ const Value t165150 = P15_74550; ({ const Value t165151[] = {Value((-17.4)), Value(((num(f3_74555->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_74551}; invoke(t165150, NM(107), SITE(110604), t165151, uint32_t(5)); }); });
if (truthy(f3_74555->v)) {
(void)({ const Value t165152 = P15_74550; ({ const Value t165153[] = {({ Arr* t165154 = array(2); t165154->push(listed({listed({Value((-17.2)), Value(((num(f3_74555->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_74555->v) * 5.0) + 1.0))})})); spread(t165154, ({ const Value t165155 = global(NM(169), SITE(110605)); ({ const Value t165156[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w12041, "", 2, {Value(reinterpret_cast<uint64_t>(f3_74555), 0)}, 2))}; invoke(t165155, NM(125), SITE(110606), t165156, uint32_t(2)); }); })); Value{t165154}; }), w_74551, Value(0.8)}; invoke(t165152, NM(261), SITE(110607), t165153, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t165157 = P15_74550; ({ const Value t165158[] = {({ const Value t165159 = global(NM(169), SITE(110608)); ({ const Value t165160[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12042, "", 2, {}, 2))}; invoke(t165159, NM(125), SITE(110609), t165160, uint32_t(2)); }); }), w_74551, Value(Jmax(1.3, (0.3 * num(get(T5_74549, NM(250), SITE(110610))))))}; invoke(t165157, NM(261), SITE(110611), t165158, uint32_t(3)); }); });
(void)({ const Value t165161 = P15_74550; ({ const Value t165162[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t165163 = T5_74549; ({ const Value t165164[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t165163, NM(255), SITE(110612), t165164, uint32_t(1)); }); })}; invoke(t165161, NM(260), SITE(110613), t165162, uint32_t(2)); }); });
(void)({ const Value t165165 = P15_74550; ({ const Value t165166[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_74551}; invoke(t165165, NM(107), SITE(110614), t165166, uint32_t(5)); }); });
(void)({ const Value t165167 = P15_74550; ({ const Value t165168[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_74552}; invoke(t165167, NM(107), SITE(110615), t165168, uint32_t(5)); }); });
(void)({ const Value t165169 = P15_74550; ({ const Value t165170[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t165171 = T5_74549; ({ const Value t165172[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t165171, NM(255), SITE(110616), t165172, uint32_t(1)); }); })}; invoke(t165169, NM(246), SITE(110617), t165170, uint32_t(4)); }); });
double h4_74554 = Jmod(num(get(get(K_74547, NM(146), SITE(110618)), NM(147), SITE(110619))), 12.0);
(void)({ const Value t165173 = P15_74550; ({ const Value t165174[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_74554 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_74554 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_74554, 1.0) * G.TAU42_2534)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_74554, 1.0) * G.TAU42_2534)) * 0.9)))})})}), get(T5_74549, NM(48), SITE(110620)), Value(1.0)}; invoke(t165173, NM(261), SITE(110621), t165174, uint32_t(3)); }); });
(void)({ const Value t165175 = P15_74550; ({ const Value t165176[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_74552}; invoke(t165175, NM(260), SITE(110622), t165176, uint32_t(2)); }); });
if (less(get(get(K_74547, NM(186), SITE(110623)), NM(218), SITE(110624)), Value(0.01), 1)) {
(void)({ const Value t165177[] = {K_74547, P15_74550, ({ const Value t165178 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t165179[] = {Value(function(w12043, "", 1, {}, 2))}; invoke(t165178, NM(16), SITE(110625), t165179, uint32_t(1)); }); }), G.WARM16_2536, Value(1.0), Value(3.4)}; call(G.lampRow_2482, undefined, t165177, uint32_t(6)); });
}
return undefined;
}
// bootdancers 81214
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value K_74815 = c[0]; Value q2_74816 = c[1]; Value T5_74817 = c[2]; 
double w_74818 = (num(get(K_74815, NM(148), SITE(111124))) * 5.0);
{ double j_74819 = 0.0;
for (; (j_74819 < 5.0); (j_74819 = (j_74819 + 1.0))) {
{
Value X_74820 = ({ Value t165911 = get(q2_74816, NM(77), SITE(111125)); add(t165911, Value(((j_74819 - 2.0) * 1.3))); }); double up6_74821 = (Jmax(0.0, std::sin((w_74818 + ((truthy(double(i32(j_74819) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t165913 = listOf(({ const Value t165912[] = {K_74815, X_74820, get(q2_74816, NM(133), SITE(111126))}; call(G.foot4_2473, undefined, t165912, uint32_t(3)); })); Value x_74822 = element(t165913, 0.0); Value y_74823 = element(t165913, 1.0); Value m3_74824 = element(t165913, 2.0); const Value t165914 = K_74815; needObject(t165914); Value c2_74825 = get(t165914, NM(154), SITE(111127));
(void)({ const Value t165915 = c2_74825; invoke(t165915, NM(31), SITE(111128), nullptr, uint32_t(0)); });
(void)({ const Value t165916 = c2_74825; ({ const Value t165917[] = {Value(0.0), Value(((-up6_74821) * num(m3_74824)))}; invoke(t165916, NM(195), SITE(111129), t165917, uint32_t(2)); }); });
(void)({ const Value t165918 = K_74815; ({ const Value t165919[] = {X_74820, get(q2_74816, NM(133), SITE(111130)), ({ Obj* t165920 = object(4); copyInto(t165920, ({ const Value t165921 = K_74815; ({ const Value t165922[] = {({ Value t165923 = get(q2_74816, NM(135), SITE(111131)); add(t165923, Value(j_74819)); })}; invoke(t165921, NM(368), SITE(111132), t165922, uint32_t(1)); }); })); t165920->put(NM(86), ({ Value t165924 = listed({TX(8193), TX(8194)}); element(t165924, double(i32(num(get(q2_74816, NM(135), SITE(111133)))) & i32(1.0))); })); t165920->put(NM(138), ((std::sin((w_74818 * 0.5)) > 0.0) ? TX(666) : TX(1015))); t165920->put(NM(139), Value(((std::sin((w_74818 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t165920}; })}; invoke(t165918, NM(151), SITE(111134), t165919, uint32_t(3)); }); });
Value P15_74826 = ({ const Value t165925[] = {K_74815, x_74822, y_74823, m3_74824, get(T5_74817, NM(254), SITE(111135))}; call(G.pen5_2427, undefined, t165925, uint32_t(5)); });
(void)({ const Value t165926 = P15_74826; ({ const Value t165927[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t165928 = T5_74817; ({ const Value t165929[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t165928, NM(176), SITE(111136), t165929, uint32_t(1)); }); })}; invoke(t165926, NM(107), SITE(111137), t165927, uint32_t(5)); }); });
(void)({ const Value t165930 = P15_74826; ({ const Value t165931[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t165932 = T5_74817; ({ const Value t165933[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t165932, NM(176), SITE(111138), t165933, uint32_t(1)); }); })}; invoke(t165930, NM(107), SITE(111139), t165931, uint32_t(5)); }); });
(void)({ const Value t165934 = c2_74825; invoke(t165934, NM(38), SITE(111140), nullptr, uint32_t(0)); });
}
} }
{ double j_74827 = 0.0;
for (; (j_74827 < 4.0); (j_74827 = (j_74827 + 1.0))) {
(void)({ const Value t165936 = K_74815; ({ const Value t165937[] = {({ Value t165939 = get(q2_74816, NM(77), SITE(111141)); add(t165939, Value(({ double t165938 = (truthy(double(i32(j_74827) & i32(1.0))) ? 1.0 : (-1.0)); (t165938 * (4.4 + (j_74827 * 0.5))); }))); }), get(q2_74816, NM(133), SITE(111142)), ({ Obj* t165940 = object(3); copyInto(t165940, ({ const Value t165941 = K_74815; ({ const Value t165942[] = {({ Value t165943 = add(get(q2_74816, NM(135), SITE(111143)), Value(9.0)); add(t165943, Value(j_74827)); })}; invoke(t165941, NM(368), SITE(111144), t165942, uint32_t(1)); }); })); t165940->put(NM(139), Value((truthy(double(i32(j_74827) & i32(1.0))) ? (-1.0) : 1.0))); t165940->put(NM(57), ((j_74827 == 2.0) ? TX(665) : ({ 0.0; undefined; }))); Value{t165940}; })}; invoke(t165936, NM(151), SITE(111145), t165937, uint32_t(3)); }); });
} }
return undefined;
}
// season 82495
Value w12150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_74995 = c[0]; Value d_74996 = c[1]; 
double k_74997 = Jround(num(d_74996));
if (equal(({ Value t166103; t166103 = ({ const Value t166104 = get(self, NM(3083), SITE(111177)); if (t166104.none()) goto L166102; get(t166104, NM(158), SITE(111178)); }); L166102: t166103; }), Value(k_74997))) {
return get(get(self, NM(3083), SITE(111179)), NM(198), SITE(111180));
}
Value g_74998 = ({ const Value t166105[] = {d_74996}; call(G.green2_2574, undefined, t166105, uint32_t(1)); }); Value l_74999 = ({ Obj* t166106 = object(1); copyInto(t166106, leaf4_74995); Value{t166106}; });
(void)f12151(TX(8202), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_74999, g_74998);
(void)f12151(TX(8068), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_74999, g_74998);
(void)f12151(TX(77), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_74999, g_74998);
(void)f12151(TX(2079), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_74999, g_74998);
(void)f12151(TX(2019), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_74999, g_74998);
(void)f12151(TX(8205), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_74999, g_74998);
(void)f12151(TX(8043), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_74999, g_74998);
(void)f12151(TX(8207), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_74999, g_74998);
(void)f12151(TX(8201), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_74999, g_74998);
(void)f12151(TX(8206), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_74999, g_74998);
(void)f12151(TX(8204), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_74999, g_74998);
(void)f12151(TX(1860), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_74999, g_74998);
(void)f12151(TX(92), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_74999, g_74998);
if (truthy(get(l_74999, NM(817), SITE(111181)))) {
(void)({ const Value t166108 = ({ const Value t166107[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_74998}; call(G.rgb6_2575, undefined, t166107, uint32_t(3)); }); set(l_74999, NM(817), t166108, SITE(111182)); t166108; });
}
if (truthy(({ const Value t166110 = ({ const Value t166109 = get(l_74999, NM(3084), SITE(111183)); !truthy(t166109) ? t166109 : Value(less(d_74996, Value(268.0), 1)); }); !truthy(t166110) ? t166110 : Value(less(d_74996, Value(322.0), 0)); }))) {
(void)({ const Value t166112 = ({ const Value t166111[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_74999, NM(3084), SITE(111184)), Value(((std::fabs((num(d_74996) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2575, undefined, t166111, uint32_t(3)); }); set(l_74999, NM(3084), t166112, SITE(111185)); t166112; });
}
(void)({ const Value t166113 = made(SHAPE(805), {Value(k_74997), l_74999}); set(self, NM(3083), t166113, SITE(111186)); t166113; });
return l_74999;
}
// flat5 83048
Value w12232(const Call& c) { Globals& G = *now_; (void)c;     Value X_75278 = c[0]; Value z_75279 = c[1]; Value base10_75280 = c[2]; Value k_75281 = c[3]; Value sd_75282 = c[4]; 
Value n3_75283 = ({ const Value t166913[] = {sd_75282, k_75281, X_75278, Value(((num(z_75279) * 0.42) + 230.0)), Value(((num(z_75279) * 0.15) + 70.0)), Value(((num(z_75279) * 0.05) + 22.0))}; call(G.N3_2639, undefined, t166913, uint32_t(6)); }); double low9_75284 = ({ double t166914 = (num(base10_75280) - 0.9); (t166914 + ((Jmin(num(z_75279), 900.0) * 0.0012) * num(n3_75283))); });
if (less(z_75279, Value(3000.0), 0)) {
return Value(low9_75284);
}
Value on13_75285 = ({ const Value t166915[] = {({ const Value t166916[] = {sd_75282, add(k_75281, Value(160.0)), Value((num(X_75278) / 13000.0))}; call(G.noise_229, undefined, t166916, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_227, undefined, t166915, uint32_t(3)); }); Value r_75286 = ({ const Value t166917[] = {sd_75282, add(k_75281, Value(100.0)), X_75278, Value(((num(z_75279) * 0.3) + 900.0))}; call(G.ridge5_2640, undefined, t166917, uint32_t(4)); });
return Value((low9_75284 + ({ double t166919 = (num(on13_75285) * (less(z_75279, Value(5000.0), 0) ? 60.0 : (less(z_75279, Value(9000.0), 0) ? 190.0 : (less(z_75279, Value(20000.0), 0) ? 520.0 : 980.0)))); (t166919 * ({ double t166918 = (0.25 + ((0.6 * num(r_75286)) * num(r_75286))); (t166918 + (0.3 * num(n3_75283))); })); })));
}
// species 83451
Value w12261(const Call& c) { (void)c;     Value r_75357 = c[0]; 
return (less(r_75357, Value(0.5), 0) ? listed({TX(7597), Value(7.0), Value(12.0)}) : (less(r_75357, Value(0.7), 0) ? listed({TX(1092), Value(2.4), Value(4.0)}) : listed({TX(8310), Value(7.0), Value(12.0)})));
}
// function 83891
Value w12276(const Call& c) { (void)c;   const Value K_75377 = c.fn->held_()[0];  Value q2_75380 = c[0]; 
return Value(((equal(get(q2_75380, NM(56), SITE(111676)), TX(56)) && ({ double t167020 = (num(get(q2_75380, NM(77), SITE(111677))) - 60.0); less(Value(t167020), add(get(K_75377, NM(77), SITE(111678)), Value(400.0)), 0); })) && ({ Value t167021 = add(get(q2_75380, NM(75), SITE(111679)), Value(400.0)); less(t167021, get(K_75377, NM(77), SITE(111680)), 1); })));
}
// q2 84492
Value f12323(Value z_75592, Value x_75593, Value h4_75594, Value K_75578, Value i_75579) { 
return listed({({ const Value t167464 = K_75578; ({ const Value t167465[] = {add(get(i_75579, NM(77), SITE(111918)), x_75593), z_75592}; invoke(t167464, NM(311), SITE(111919), t167465, uint32_t(2)); }); }), ({ const Value t167466 = K_75578; ({ const Value t167467[] = {h4_75594, z_75592}; invoke(t167466, NM(312), SITE(111920), t167467, uint32_t(2)); }); })});
}
// function 85160
Value w12377(const Call& c) { (void)c;   const Value time_76045 = c.fn->held_()[0]; const double R4_76053 = num(c.fn->held_()[1]);  Value __76063 = c[0]; Value e_76064 = c[1]; 
double a2_76065 = ({ double t169107 = ((num(e_76064) / 8.0) * M_PI); (t169107 + (num(time_76045) * 0.06)); });
return listed({listed({Value((50.0 - (R4_76053 * std::cos(a2_76065)))), Value((27.0 - (R4_76053 * std::sin(a2_76065))))}), listed({Value((50.0 + (R4_76053 * std::cos(a2_76065)))), Value((27.0 + (R4_76053 * std::sin(a2_76065))))})});
}
// function 85297
Value w12386(const Call& c) { (void)c;     Value __76151 = c[0]; Value e_76152 = c[1]; 
return listed({Value(((-9.6) + (num(e_76152) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_76152)) & i32(1.0)))))});
}
// surfers 85442
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value K_76236 = c[0]; Value q2_76237 = c[1]; Value T5_76238 = c[2]; 
const Value t169578 = K_76236; needObject(t169578); Value c2_76239 = get(t169578, NM(154), SITE(113163)); Value css12_76240 = get(t169578, NM(248), SITE(113164)); Value L3_76241 = get(t169578, NM(186), SITE(113165));
{ double j_76242 = 0.0;
for (; (j_76242 < 4.0); (j_76242 = (j_76242 + 1.0))) {
{
double z_76243 = ({ Value t169580 = get(q2_76237, NM(133), SITE(113166)); (num(t169580) * (1.0 + (0.09 * j_76242))); }); double m3_76244 = ({ Value t169581 = get(K_76236, NM(196), SITE(113167)); (num(t169581) / num(add(Value(z_76243), get(K_76236, NM(300), SITE(113168))))); }); double t_76245 = Jmod(num(({ double t169584 = (num(get(K_76236, NM(148), SITE(113169))) * 0.06); add(Value(t169584), ({ const Value t169582 = T5_76238; ({ const Value t169583[] = {Value(j_76242)}; invoke(t169582, NM(152), SITE(113170), t169583, uint32_t(1)); }); })); })), 1.0); bool go4_76246 = (t_76245 > 0.6); double u_76247 = ((t_76245 - 0.6) / 0.4); double X_76248 = (({ double t169585 = (num(get(q2_76237, NM(77), SITE(113171))) - 12.0); (t169585 + (j_76242 * 7.0)); }) + (go4_76246 ? (u_76247 * 26.0) : 0.0)); Value x_76249 = ({ const Value t169586 = K_76236; ({ const Value t169587[] = {Value(X_76248), Value(z_76243)}; invoke(t169586, NM(311), SITE(113172), t169587, uint32_t(2)); }); }); double y_76250 = ({ Value t169591 = ({ const Value t169588 = K_76236; ({ const Value t169589[] = {Value(0.0), Value(z_76243)}; invoke(t169588, NM(312), SITE(113173), t169589, uint32_t(2)); }); }); (num(t169591) - (go4_76246 ? ((0.5 * std::sin((M_PI * u_76247))) * m3_76244) : ((0.1 * m3_76244) * std::sin(num(({ Value t169590 = get(K_76236, NM(148), SITE(113174)); add(t169590, Value(j_76242)); })))))); }); Value P15_76251 = ({ const Value t169592[] = {K_76236, x_76249, Value(y_76250), Value(m3_76244), get(T5_76238, NM(254), SITE(113175))}; call(G.pen5_2427, undefined, t169592, uint32_t(5)); });
if (go4_76246) {
{
double a2_76253 = std::sin((M_PI * Jmin(1.0, (u_76247 * 1.1))));
(void)({ const Value t169593 = P15_76251; ({ const Value t169594[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_76253)), Value(1.4), Value((1.1 * a2_76253))}), listed({Value(5.0), Value((0.9 * a2_76253)), Value(9.0), Value((-0.1))})}), ({ const Value t169595[] = {({ const Value t169596 = K_76236; ({ const Value t169597[] = {({ const Value t169598 = K_76236; ({ const Value t169599[] = {get(L3_76241, NM(289), SITE(113176)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_76241, NM(278), SITE(113177)))))}; invoke(t169598, NM(249), SITE(113178), t169599, uint32_t(3)); }); }), G.WHITE16_2660, Value((0.3 * num(get(L3_76241, NM(278), SITE(113179)))))}; invoke(t169596, NM(249), SITE(113180), t169597, uint32_t(3)); }); }), Value((0.8 * a2_76253))}; call(css12_76240, undefined, t169595, uint32_t(2)); }), Value(false)}; invoke(t169593, NM(501), SITE(113181), t169594, uint32_t(3)); }); });
(void)({ const Value t169600 = P15_76251; ({ const Value t169601[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_76253))}), listed({Value(2.0), Value((0.7 * a2_76253))})})}), ({ const Value t169602[] = {G.WHITE16_2660, Value(((0.7 * a2_76253) * (0.3 + (0.7 * num(get(L3_76241, NM(278), SITE(113182)))))))}; call(css12_76240, undefined, t169602, uint32_t(2)); }), Value(1.6)}; invoke(t169600, NM(261), SITE(113183), t169601, uint32_t(3)); }); });
}
}
(void)({ const Value t169603 = P15_76251; ({ const Value t169604[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_76246 ? 0.32 : 0.16))})})}), ({ const Value t169605 = T5_76238; ({ const Value t169606[] = {({ Value t169607 = G.SHADE_2667; element(t169607, Jmod(j_76242, 6.0)); })}; invoke(t169605, NM(176), SITE(113184), t169606, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_76244)))}; invoke(t169603, NM(261), SITE(113185), t169604, uint32_t(3)); }); });
Value skin3_76252 = ({ const Value t169608 = T5_76238; ({ const Value t169609[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t169608, NM(176), SITE(113186), t169609, uint32_t(1)); }); });
if ((go4_76246 && (u_76247 < 0.94))) {
{
(void)({ const Value t169610 = P15_76251; ({ const Value t169611[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_76252, Value(Jmax(1.2, (0.16 * m3_76244)))}; invoke(t169610, NM(261), SITE(113187), t169611, uint32_t(3)); }); });
(void)({ const Value t169612 = P15_76251; ({ const Value t169613[] = {Value(0.1), Value(1.55), Value(0.15), skin3_76252, Value(false)}; invoke(t169612, NM(246), SITE(113188), t169613, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t169614 = P15_76251; ({ const Value t169615[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t169616 = T5_76238; ({ const Value t169617[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t169616, NM(176), SITE(113189), t169617, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_76244)))}; invoke(t169614, NM(261), SITE(113190), t169615, uint32_t(3)); }); });
(void)({ const Value t169618 = P15_76251; ({ const Value t169619[] = {Value(0.03), Value(0.95), Value(0.15), skin3_76252, Value(false)}; invoke(t169618, NM(246), SITE(113191), t169619, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// whale 85551
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value K_76338 = c[0]; Value q2_76339 = c[1]; Value T5_76340 = c[2]; 
double m3_76341 = ({ Value t169819 = get(K_76338, NM(196), SITE(113331)); (num(t169819) / num(({ Value t169818 = get(q2_76339, NM(133), SITE(113332)); add(t169818, get(K_76338, NM(300), SITE(113333))); }))); }); Value P15_76342 = ({ const Value t169820[] = {K_76338, ({ const Value t169821 = K_76338; ({ const Value t169822[] = {get(q2_76339, NM(77), SITE(113334)), get(q2_76339, NM(133), SITE(113335))}; invoke(t169821, NM(311), SITE(113336), t169822, uint32_t(2)); }); }), ({ const Value t169823 = K_76338; ({ const Value t169824[] = {Value(0.0), get(q2_76339, NM(133), SITE(113337))}; invoke(t169823, NM(312), SITE(113338), t169824, uint32_t(2)); }); }), Value(m3_76341), get(T5_76340, NM(254), SITE(113339))}; call(G.pen5_2427, undefined, t169820, uint32_t(5)); }); double t_76343 = Jmod(num(get(K_76338, NM(148), SITE(113340))), 16.0); double a2_76344 = std::sin((M_PI * num(({ const Value t169825[] = {Value((t_76343 / 5.0))}; call(G.clamp4_224, undefined, t169825, uint32_t(1)); })))); double b_76345 = std::sin((M_PI * num(({ const Value t169826[] = {Value(((t_76343 - 7.0) / 4.0))}; call(G.clamp4_224, undefined, t169826, uint32_t(1)); }))));
if ((a2_76344 > 0.02)) {
{
(void)({ const Value t169827 = P15_76342; ({ const Value t169828[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_76344)), Value(1.0), Value((1.6 * a2_76344))}), listed({Value(5.0), Value((1.4 * a2_76344)), Value(7.0), Value(0.0)})}), ({ const Value t169829 = T5_76340; ({ const Value t169830[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t169829, NM(176), SITE(113341), t169830, uint32_t(1)); }); })}; invoke(t169827, NM(501), SITE(113342), t169828, uint32_t(2)); }); });
{ double e_76346 = 0.0;
for (; (e_76346 < 6.0); (e_76346 = (e_76346 + 1.0))) {
{
const Value t169834 = listOf(({ Value t169832 = get(K_76338, NM(148), SITE(113343)); double t169833 = e_76346; f61(t169832, Value(2.0), Value(t169833), get(q2_76339, NM(135), SITE(113344))); })); Value w_76347 = element(t169834, 0.0);
(void)({ Value t169842 = get(K_76338, NM(154), SITE(113345)); Value t169843 = ({ const Value t169835 = P15_76342; ({ const Value t169836[] = {Value(({ double t169837 = (4.0 + ((0.5 * std::sin((e_76346 * 2.4))) * num(w_76347))); (t169837 - (num(w_76347) * 0.8)); }))}; invoke(t169835, NM(108), SITE(113346), t169836, uint32_t(1)); }); }); Value t169844 = ({ const Value t169838 = P15_76342; ({ const Value t169839[] = {Value(((1.2 * a2_76344) + ((4.0 * a2_76344) * std::sin((num(w_76347) * 2.0)))))}; invoke(t169838, NM(256), SITE(113347), t169839, uint32_t(1)); }); }); double t169845 = ((0.3 + (0.9 * num(w_76347))) * m3_76341); Value t169846 = ({ const Value t169840 = K_76338; ({ const Value t169841[] = {get(get(K_76338, NM(186), SITE(113348)), NM(289), SITE(113349)), G.WHITE16_2660, Value((0.5 * num(get(get(K_76338, NM(186), SITE(113350)), NM(278), SITE(113351)))))}; invoke(t169840, NM(249), SITE(113352), t169841, uint32_t(3)); }); }); double t169847 = ((0.42 * a2_76344) * (1.0 - num(w_76347))); f68(t169842, t169843, t169844, t169845, t169846, Value(t169847), Value(e_76346)); });
}
} }
}
}
if ((b_76345 > 0.02)) {
(void)({ const Value t169848 = P15_76342; ({ const Value t169849[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_76345))}), listed({Value((-3.4)), Value((3.4 * b_76345)), Value((-3.8)), Value((3.9 * b_76345))}), listed({Value((-1.6)), Value((4.1 * b_76345)), Value(0.0), Value((3.2 * b_76345))}), listed({Value(1.6), Value((4.1 * b_76345)), Value(3.8), Value((3.9 * b_76345))}), listed({Value(3.4), Value((3.2 * b_76345)), Value(0.6), Value((2.0 * b_76345))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t169850 = T5_76340; ({ const Value t169851[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t169850, NM(176), SITE(113353), t169851, uint32_t(1)); }); })}; invoke(t169848, NM(501), SITE(113354), t169849, uint32_t(2)); }); });
}
return undefined;
}
// keydeer 85628
Value w12418(const Call& c) { Globals& G = *now_; (void)c;     Value K_76397 = c[0]; Value q2_76398 = c[1]; Value T5_76399 = c[2]; 
double n3_76400 = (1.0 + double(i32((num(({ const Value t169989 = T5_76399; ({ const Value t169990[] = {Value(1.0)}; invoke(t169989, NM(152), SITE(113465), t169990, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_76402 = 0.0;
for (; (j_76402 < n3_76400); (j_76402 = (j_76402 + 1.0))) {
(void)({ const Value t169992 = K_76397; ({ const Value t169993[] = {TX(1877), ({ Value t169994 = get(q2_76398, NM(77), SITE(113466)); add(t169994, Value((j_76402 * 1.8))); }), ({ Value t169995 = get(q2_76398, NM(133), SITE(113467)); add(t169995, Value((0.4 * j_76402))); }), made(SHAPE(1861), {Value((less(({ const Value t169996 = T5_76399; ({ const Value t169997[] = {Value((4.0 + j_76402))}; invoke(t169996, NM(152), SITE(113468), t169997, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t169998 = (num(get(K_76397, NM(148), SITE(113469))) * 0.3); (t169998 + (j_76402 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8411), Value(({ double t169999 = (num(get(K_76397, NM(148), SITE(113470))) * 2.0); (t169999 + j_76402); }))})}; invoke(t169992, NM(973), SITE(113471), t169993, uint32_t(4)); }); });
} }
Value P15_76401 = ({ const Value t170000[] = {K_76397, T5_76399}; call(G.small6_2672, undefined, t170000, uint32_t(2)); });
(void)({ const Value t170001 = P15_76401; ({ const Value t170002[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t170003 = T5_76399; ({ const Value t170004[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t170003, NM(176), SITE(113472), t170004, uint32_t(1)); }); }), Value(1.6)}; invoke(t170001, NM(261), SITE(113473), t170002, uint32_t(3)); }); });
(void)({ const Value t170005 = P15_76401; ({ const Value t170006[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t170007 = T5_76399; ({ const Value t170008[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t170007, NM(176), SITE(113474), t170008, uint32_t(1)); }); })}; invoke(t170005, NM(260), SITE(113475), t170006, uint32_t(2)); }); });
(void)({ const Value t170009 = P15_76401; ({ const Value t170010[] = {TX(8412), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t170011 = K_76397; ({ const Value t170012[] = {G.BLACK14_2662}; invoke(t170011, NM(248), SITE(113476), t170012, uint32_t(1)); }); })}; invoke(t170009, NM(37), SITE(113477), t170010, uint32_t(5)); }); });
return undefined;
}
// function 87635
Value w12563(const Call& c) { (void)c;   const double H6_77326 = num(c.fn->held_()[0]);  Value __77333 = c[0]; Value e_77334 = c[1]; 
return listed({listed({Value((-num(f12560(((num(e_77334) * 5.0) + 5.0), H6_77326)))), Value(((num(e_77334) * 5.0) + 5.0))}), listed({f12560(((num(e_77334) * 5.0) + 5.0), H6_77326), Value(((num(e_77334) * 5.0) + 5.0))})});
}
// S0 88114
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_77665 = c[0]; Value T5_77666 = c[1]; Value t173926 = c[2]; if (t173926.undef()) t173926 = Value(1.0); Value dir_77667 = t173926; 
(void)({ const double t173927 = 0.9; set(get(K_77665, NM(154), SITE(115684)), NM(177), Value(t173927), SITE(115685)); t173927; });
return ({ const Value t173928[] = {K_77665, get(T5_77666, NM(7), SITE(115686)), get(T5_77666, NM(8), SITE(115687)), get(T5_77666, NM(250), SITE(115688)), get(T5_77666, NM(254), SITE(115689)), dir_77667}; call(G.pen5_2427, undefined, t173928, uint32_t(6)); });
}
// x 88190
double f12624(double u_77736, double a2_77730, double d_77733) { 
return (a2_77730 + (u_77736 * d_77733));
}
// function 88350
Value w12641(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77849 = c.fn->held_()[0]; const Value q2_77850 = c.fn->held_()[1]; const double dir_77852 = num(c.fn->held_()[2]); const Value u_77853 = c.fn->held_()[3]; const Value T5_77851 = c.fn->held_()[4];   
{ double e_77859 = 0.0;
for (; (e_77859 < 6.0); (e_77859 = (e_77859 + 1.0))) {
(void)({ const Value t174434 = K_77849; ({ const Value t174435[] = {({ Value t174437 = get(q2_77850, NM(77), SITE(115973)); add(t174437, Value((dir_77852 * ({ double t174436 = (num(u_77853) - (truthy(e_77859) ? 1.6 : 0.0)); (t174436 - (e_77859 * 0.8)); })))); }), ({ Value t174438 = get(q2_77850, NM(133), SITE(115974)); add(t174438, Value((Jmod(e_77859, 3.0) * 0.4))); }), ({ Obj* t174439 = object(4); copyInto(t174439, ({ const Value t174440 = K_77849; ({ const Value t174441[] = {({ Value t174442 = get(q2_77850, NM(135), SITE(115975)); add(t174442, Value(e_77859)); })}; invoke(t174440, NM(368), SITE(115976), t174441, uint32_t(1)); }); })); t174439->put(NM(139), Value(dir_77852)); t174439->put(NM(136), Value(({ double t174443 = (num(u_77853) * 4.0); (t174443 + e_77859); }))); copyInto(t174439, (truthy(e_77859) ? Value(object()) : made(SHAPE(185), {TX(8485), TX(8485)}))); Value{t174439}; })}; invoke(t174434, NM(151), SITE(115977), t174435, uint32_t(3)); }); });
} }
const Value t174446 = listOf(({ const Value t174444[] = {K_77849, ({ Value t174445 = get(q2_77850, NM(77), SITE(115978)); add(t174445, Value((dir_77852 * num(add(u_77853, Value(0.5)))))); }), get(q2_77850, NM(133), SITE(115979))}; call(G.foot4_2473, undefined, t174444, uint32_t(3)); })); Value x_77855 = element(t174446, 0.0); Value y_77856 = element(t174446, 1.0); Value m3_77857 = element(t174446, 2.0); Value P15_77858 = ({ const Value t174447[] = {K_77849, x_77855, y_77856, m3_77857, get(T5_77851, NM(254), SITE(115980)), Value(dir_77852)}; call(G.pen5_2427, undefined, t174447, uint32_t(6)); });
(void)({ const Value t174448 = P15_77858; ({ const Value t174449[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t174450 = K_77849; ({ const Value t174451[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t174450, NM(248), SITE(115981), t174451, uint32_t(1)); }); })}; invoke(t174448, NM(107), SITE(115982), t174449, uint32_t(5)); }); });
(void)({ const Value t174452 = P15_77858; ({ const Value t174453[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t174454 = T5_77851; ({ const Value t174455[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t174454, NM(176), SITE(115983), t174455, uint32_t(1)); }); }), Value(1.0)}; invoke(t174452, NM(261), SITE(115984), t174453, uint32_t(3)); }); });
(void)({ const Value t174456[] = {K_77849, ({ const Value t174457 = P15_77858; ({ const Value t174458[] = {Value(0.0)}; invoke(t174457, NM(108), SITE(115985), t174458, uint32_t(1)); }); }), ({ const Value t174459 = P15_77858; ({ const Value t174460[] = {Value(0.83)}; invoke(t174459, NM(256), SITE(115986), t174460, uint32_t(1)); }); }), Value((6.0 * num(m3_77857))), G.WARM18_2728, Value(0.6)}; call(G.glow3_2428, undefined, t174456, uint32_t(6)); });
return undefined;
}
// function 89754
Value w12755(const Call& c) { (void)c;   const Value x_78174 = c.fn->held_()[0]; const Value d_78176 = c.fn->held_()[1];  Value __78177 = c[0]; Value i_78178 = c[1]; 
return add(x_78174, Value((num(i_78178) * num(d_78176))));
}
// low 90506
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78536 = c[0]; Value w_78537 = c[1]; Value h4_78538 = c[2]; Value sd_78539 = c[3]; 
double x_78540 = ((-num(w_78537)) / 2.0); Box* i_78541 = box(Value(0.0));
while (({ double t175685 = x_78540; (t175685 < ((num(w_78537) / 2.0) - 5.0)); })) {
{
double W9_78543 = ({ double t175687 = (7.0 + (7.0 * num(f12836(1.0, sd_78539, i_78541)))); Jmin(t175687, ({ double t175686 = (num(w_78537) / 2.0); (t175686 - x_78540); })); }); double hh_78544 = (num(h4_78538) * (0.4 + (0.6 * num(f12836(2.0, sd_78539, i_78541))))); Value st4_78545 = ({ Value t175688 = listed({element(G.STONE3_2882, 0.0), element(G.STONE3_2882, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t175688, double(i32((num(f12836(3.0, sd_78539, i_78541)) * 4.0)) | i32(0.0))); });
if (less(f12836(4.0, sd_78539, i_78541), Value(0.22), 0)) {
{
(void)({ const Value t175689 = B13_78536; ({ const Value t175690[] = {listed({listed({Value(x_78540), Value(0.0)}), listed({Value(x_78540), Value((hh_78544 * 0.3))}), listed({Value(x_78540), Value((hh_78544 * 0.8)), Value((x_78540 + (W9_78543 / 2.0))), Value((hh_78544 * 0.8))}), listed({Value((x_78540 + W9_78543)), Value((hh_78544 * 0.8)), Value((x_78540 + W9_78543)), Value((hh_78544 * 0.3))}), listed({Value((x_78540 + W9_78543)), Value(0.0)})}), st4_78545}; invoke(t175689, NM(260), SITE(116764), t175690, uint32_t(2)); }); });
(void)({ const Value t175691 = B13_78536; ({ const Value t175692[] = {Value((x_78540 + 1.0)), Value(((x_78540 + W9_78543) - 1.0)), Value(1.0), Value((hh_78544 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_78539, i_78541->v), Value(0.7)}; invoke(t175691, NM(1630), SITE(116765), t175692, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t175693 = B13_78536; ({ const Value t175694[] = {Value(x_78540), Value(0.0), Value(W9_78543), Value(hh_78544), st4_78545}; invoke(t175693, NM(107), SITE(116766), t175694, uint32_t(5)); }); });
(void)({ const Value t175695 = B13_78536; ({ const Value t175696[] = {Value((x_78540 + 0.6)), Value(((x_78540 + W9_78543) - 0.6)), Value(0.6), Value((hh_78544 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_78539, i_78541->v), Value(0.68)}; invoke(t175695, NM(1630), SITE(116767), t175696, uint32_t(10)); }); });
(void)({ const Value t175697 = B13_78536; ({ const Value t175698[] = {Value(x_78540), Value(hh_78544), Value(W9_78543), Value(1.6), add(sd_78539, i_78541->v)}; invoke(t175697, NM(71), SITE(116768), t175698, uint32_t(5)); }); });
}
}
(void)(x_78540 = (x_78540 + (W9_78543 + 0.4)));
(i_78541->v = Value((num(i_78541->v) + 1.0)));
}
}
return undefined;
}
// goal 90952
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78844 = c[0]; Value w_78845 = c[1]; 
(void)({ const Value t176344 = B13_78844; ({ const Value t176345[] = {listed({listed({Value(((-num(w_78845)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78845)) / 2.0)), Value(2.44)}), listed({Value((num(w_78845) / 2.0)), Value(2.44)}), listed({Value((num(w_78845) / 2.0)), Value(0.0)})}), G.WHITE18_2895, Value(0.12)}; invoke(t176344, NM(48), SITE(117017), t176345, uint32_t(3)); }); });
{ double x_78846 = ((-num(w_78845)) / 2.0);
for (; ({ double t176347 = x_78846; (t176347 <= (num(w_78845) / 2.0)); }); (void)(x_78846 = (x_78846 + 0.3))) {
(void)({ const Value t176348 = B13_78844; ({ const Value t176349[] = {listed({listed({Value(x_78846), Value(0.0)}), listed({Value(x_78846), Value(2.44)})}), G.WHITE18_2895, Value(0.02), Value(0.5)}; invoke(t176348, NM(48), SITE(117018), t176349, uint32_t(4)); }); });
} }
{ double y_78847 = 0.3;
for (; (y_78847 < 2.4); (void)(y_78847 = (y_78847 + 0.3))) {
(void)({ const Value t176351 = B13_78844; ({ const Value t176352[] = {listed({listed({Value(((-num(w_78845)) / 2.0)), Value(y_78847)}), listed({Value((num(w_78845) / 2.0)), Value(y_78847)})}), G.WHITE18_2895, Value(0.02), Value(0.5)}; invoke(t176351, NM(48), SITE(117019), t176352, uint32_t(4)); }); });
} }
return undefined;
}
// boardWord 94321
Value w13076(const Call& c) { (void)c;     Value q2_79472 = c[0]; Value S37_79473 = c[1]; Value i_79474 = c[2]; Value k_79475 = c[3]; Value time_79476 = c[4]; 
bool pump_79477 = (std::fabs(num(element(get(S37_79473, NM(232), SITE(117863)), i_79474))) > 0.012);
return ({ Value t177705 = ({ Value t177704 = add(k_79475, Value(Jround(({ Value t177702 = element(get(S37_79473, NM(236), SITE(117864)), i_79474); (num(t177702) * (equal(k_79475, TX(2210)) ? 1013.0 : 300.0)); })))); add(t177704, (pump_79477 ? ({ Value t177703 = add(TX(2440), Value(Jsign(num(element(get(S37_79473, NM(232), SITE(117865)), i_79474))))); add(t177703, (equal(k_79475, TX(2210)) ? Value((Jmod((num(time_79476) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t177705, (less(element(get(S37_79473, NM(1616), SITE(117866)), i_79474), Value(0.3), 1) ? TX(2142) : TX(2))); });
}
// hx6 95304
Value w13146(const Call& c) { (void)c;     Value v_79942 = c[0]; 
return (equal(Value(kindOf(v_79942)), TX(104)) ? ({ const Value t179132 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t179133[] = {Value(function(w13147, "", 1, {v_79942}, 2))}; invoke(t179132, NM(16), SITE(118716), t179133, uint32_t(1)); }); }) : v_79942);
}
// function 96019
Value w13192(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80239 = c.fn->held_()[0];  Value v_80244 = c[0]; 
return ({ const Value t179913 = ({ const Value t179912[] = {K_80239}; call(G.near6_2424, undefined, t179912, uint32_t(1)); }); ({ const Value t179914[] = {v_80244}; call(t179913, undefined, t179914, uint32_t(1)); }); });
}
// flank2 97448
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K_80908 = c[0]; Value P15_80909 = c[1]; Value o_80910 = restArgs(c, 2); 
return ({ const Value t181153[] = {K_80908, P15_80909, Value(function(w13327, "", 2, {o_80910}, 2))}; call(G.under4_1868, undefined, t181153, uint32_t(3)); });
}
// function 101734
Value w13610(const Call& c) { (void)c;     Value __82772 = c[0]; Value e_82773 = c[1]; 
return listed({add(Value((-6.0)), e_82773), Value((3.3 - (0.5 * std::sin(((num(e_82773) / 12.0) * M_PI)))))});
}
// function 104803
Value w13820(const Call& c) { (void)c;   const double o0_83681 = num(c.fn->held_()[0]); const double o1_83682 = num(c.fn->held_()[1]); const Value T5_83668 = c.fn->held_()[2];  Value s2_83689 = c[0]; 
return ({ const Value t187622 = listed({Value(o0_83681), Value(o1_83682)}); ({ const Value t187623[] = {Value(function(w13821, "", 1, {T5_83668, s2_83689}, 2))}; invoke(t187622, NM(16), SITE(123407), t187623, uint32_t(1)); }); });
}
// on13 104853
Value f13827(Value p_83765, Value q2_83766, double u_83767) { 
return ({ const Value t187783 = p_83765; ({ const Value t187784[] = {Value(function(w13828, "", 2, {q2_83766, Value(u_83767)}, 2))}; invoke(t187783, NM(16), SITE(123515), t187784, uint32_t(1)); }); });
}
// g 104910
Value f13837(Value p_83834, Value q2_83835, Value L3_83791, Value a2_83793, Value m3_83795, Value c0_83804) { Globals& G = *now_; 
return ({ const Value t187921 = L3_83791; ({ const Value t187922[] = {({ const Value t187923[] = {add(m3_83795, element(p_83834, 0.0)), element(p_83834, 1.0), add(c0_83804, Value(1.36))}; call(a2_83793, undefined, t187923, uint32_t(3)); }), ({ const Value t187924[] = {add(m3_83795, element(q2_83835, 0.0)), element(q2_83835, 1.0), add(c0_83804, Value(1.36))}; call(a2_83793, undefined, t187924, uint32_t(3)); }), ({ const Value t187925[] = {add(m3_83795, element(q2_83835, 0.0)), element(q2_83835, 1.0), add(c0_83804, Value(1.58))}; call(a2_83793, undefined, t187925, uint32_t(3)); }), ({ const Value t187926[] = {add(m3_83795, element(p_83834, 0.0)), element(p_83834, 1.0), add(c0_83804, Value(1.58))}; call(a2_83793, undefined, t187926, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER2_3476)}; invoke(t187921, NM(1650), SITE(123568), t187922, uint32_t(6)); }); });
}
// p 105008
Value f13843(double e_83877, double r_83878, double y_83879, Value a2_83864, double m3_83866, double N8_83870, double O2_83867) { 
return ({ const Value t187968[] = {Value((m3_83866 + (r_83878 * std::cos((((e_83877 / N8_83870) * 2.0) * M_PI))))), Value((O2_83867 + (r_83878 * std::sin((((e_83877 / N8_83870) * 2.0) * M_PI))))), Value(y_83879)}; call(a2_83864, undefined, t187968, uint32_t(3)); });
}
// wordFor 105061
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value w_83912 = c[0]; Value i_83913 = c[1]; 
Value q2_83914 = ({ const Value t187987 = G.spec_3484; ({ const Value t187988[] = {i_83913}; invoke(t187987, NM(191), SITE(123592), t187988, uint32_t(1)); }); });
if (({ Value t187989 = q2_83914; equal(t187989, ({ 0.0; undefined; })); })) {
{
Value l_83915 = ({ const Value t187993 = ({ Value t187991; t187991 = ({ const Value t187992 = get(get(w_83912, NM(78), SITE(123593)), NM(540), SITE(123594)); if (t187992.none()) goto L187990; get(t187992, NM(906), SITE(123595)); }); L187990: t187991; }); truthy(t187993) ? t187993 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t187994 = G.spec_3484; ({ const Value t187995[] = {i_83913, (q2_83914 = f232(w_83912, i_83913, ({ const Value t187996[] = {w_83912, i_83913, l_83915}; call(G.accentOf_613, undefined, t187996, uint32_t(3)); })))}; invoke(t187994, NM(194), SITE(123596), t187995, uint32_t(2)); }); });
}
}
return q2_83914;
}
// wing 105749
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value e_84299 = c[0]; 
return Value(({ double t188501 = G.WING_3523; (t188501 + (0.1 * Jmax(0.0, (-num(e_84299))))); }));
}
// styleOf 105793
Value w13914(const Call& c) { Globals& G = *now_; (void)c;     Value w_84307 = c[0]; Value t_84308 = c[1]; 
Value id_84309 = get(get(w_84307, NM(78), SITE(123936)), NM(49), SITE(123937)); bool big3_84310 = less(get(({ const Value t188508 = w_84307; ({ const Value t188509[] = {get(t_84308, NM(77), SITE(123938))}; invoke(t188508, NM(141), SITE(123939), t188509, uint32_t(1)); }); }), NM(523), SITE(123940)), Value(0.5), 1);
return (equal(id_84309, TX(136)) ? get(G.BUILD2_3537, NM(1334), SITE(123941)) : (equal(id_84309, TX(34)) ? get(G.BUILD2_3537, NM(3153), SITE(123942)) : (equal(id_84309, TX(57)) ? get(G.BUILD2_3537, NM(2866), SITE(123943)) : (equal(id_84309, TX(74)) ? get(G.BUILD2_3537, NM(3154), SITE(123944)) : (big3_84310 ? get(G.BUILD2_3537, NM(3154), SITE(123945)) : (equal(id_84309, TX(42)) ? (less(({ const Value t188510[] = {get(w_84307, NM(131), SITE(123948)), Value(1210.0), Value(double(i32(num(get(t_84308, NM(77), SITE(123949)))) | i32(0.0)))}; call(G.hash_228, undefined, t188510, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD2_3537, NM(3057), SITE(123946)) : get(G.BUILD2_3537, NM(3154), SITE(123947))) : (less(({ const Value t188511[] = {get(w_84307, NM(131), SITE(123952)), Value(1210.0), Value(double(i32(num(get(t_84308, NM(77), SITE(123953)))) | i32(0.0)))}; call(G.hash_228, undefined, t188511, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD2_3537, NM(2713), SITE(123950)) : get(G.BUILD2_3537, NM(3154), SITE(123951)))))))));
}
// at 106574
Value w13928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84337 = c[0]; Value d_84338 = c[1]; 
(void)({ const Value t188556 = listed({X_84337, d_84338}); set(self, NM(251), t188556, SITE(123981)); t188556; });
return self;
}
// slope 106585
Value w13931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84350 = c[0]; Value X12_84351 = c[1]; Value d0_84352 = c[2]; Value d1_84353 = c[3]; Value y02_84354 = c[4]; Value y12_84355 = c[5]; Value c2_84356 = c[6]; Value t188566 = c[7]; if (t188566.undef()) t188566 = Value(3.0); Value k_84357 = t188566; 
(void)({ const Value t188567 = self; ({ const Value t188568[] = {listed({listed({X02_84350, y02_84354, d0_84352}), listed({X02_84350, y12_84355, d1_84353}), listed({X12_84351, y12_84355, d1_84353}), listed({X12_84351, y02_84354, d0_84352})}), c2_84356, k_84357, Value(1.0)}; invoke(t188567, NM(674), SITE(123986), t188568, uint32_t(4)); }); });
return undefined;
}
// build 107873
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value K_85237 = c[0]; Value X_85238 = c[1]; Value near13_85239 = c[2]; Value s2_85240 = c[3]; 
Value n3_85241 = get(K_85237, NM(140), SITE(124946));
(void)({ const Value t190563 = K_85237; ({ const Value t190564[] = {add(X_85238, Value(12.0)), Value(1.0)}; invoke(t190563, NM(53), SITE(124947), t190564, uint32_t(2)); }); });
(void)({ const double t190565 = (0.15 + (0.85 * num(near13_85239))); set(K_85237, NM(542), Value(t190565), SITE(124948)); t190565; });
(void)({ const Value t190566 = K_85237; ({ const Value t190567[] = {X_85238, add(X_85238, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t190566, NM(1735), SITE(124949), t190567, uint32_t(4)); }); });
if (less(near13_85239, Value(0.5), 1)) {
(void)({ const Value t190568 = K_85237; ({ const Value t190569[] = {X_85238, add(X_85238, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t190568, NM(1735), SITE(124950), t190569, uint32_t(5)); }); });
}
(void)({ const double t190570 = 1.0; set(K_85237, NM(542), Value(t190570), SITE(124951)); t190570; });
Value x_85242 = add(X_85238, Value(1.0));
double m3_85243 = Jmod((Jmod(num(n3_85241), 5.0) + 5.0), 5.0);
if (less(near13_85239, Value(0.25), 1)) {
while (({ Value t190571 = x_85242; less(t190571, add(X_85238, Value(23.0)), 0); })) {
{
Value q2_85244 = ({ const Value t190572 = K_85237; invoke(t190572, NM(152), SITE(124952), nullptr, uint32_t(0)); });
if (less(q2_85244, Value(0.22), 0)) {
{
(void)({ const Value t190573 = K_85237; ({ const Value t190574[] = {x_85242, Value(4.4), ({ const Value t190575 = K_85237; ({ const Value t190576[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t190575, NM(946), SITE(124953), t190576, uint32_t(1)); }); })}; invoke(t190573, NM(1736), SITE(124954), t190574, uint32_t(3)); }); });
(void)(x_85242 = add(x_85242, Value(7.0)));
}
} else {
if (less(q2_85244, Value(0.5), 0)) {
{
(void)({ const Value t190577 = K_85237; ({ const Value t190578[] = {x_85242, add(Value(4.0), ({ const Value t190579 = K_85237; invoke(t190579, NM(152), SITE(124955), nullptr, uint32_t(0)); })), ({ const Value t190580 = K_85237; ({ const Value t190581[] = {G.CARS2_3572}; invoke(t190580, NM(946), SITE(124956), t190581, uint32_t(1)); }); }), Value(less(({ const Value t190582 = K_85237; invoke(t190582, NM(152), SITE(124957), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t190577, NM(957), SITE(124958), t190578, uint32_t(4)); }); });
(void)(x_85242 = add(x_85242, Value(5.2)));
}
} else {
if (less(q2_85244, Value(0.66), 0)) {
{
(void)({ const Value t190583 = K_85237; ({ const Value t190584[] = {x_85242, Value(4.0)}; invoke(t190583, NM(53), SITE(124959), t190584, uint32_t(2)); }); });
{ double i_85245 = 0.0;
for (; (i_85245 < 3.0); (i_85245 = (i_85245 + 1.0))) {
{
(void)({ const Value t190586 = K_85237; ({ const Value t190587[] = {({ Value t190588 = x_85242; add(t190588, Value((i_85245 * 1.05))); }), ({ Value t190589 = add(x_85242, Value(1.0)); add(t190589, Value((i_85245 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t190590 = K_85237; ({ const Value t190591[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t190590, NM(946), SITE(124960), t190591, uint32_t(1)); }); })}; invoke(t190586, NM(107), SITE(124961), t190587, uint32_t(7)); }); });
(void)({ const Value t190592 = K_85237; ({ const Value t190593[] = {({ Value t190594 = add(x_85242, Value(0.1)); add(t190594, Value((i_85245 * 1.05))); }), ({ Value t190595 = add(x_85242, Value(0.9)); add(t190595, Value((i_85245 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t190592, NM(356), SITE(124962), t190593, uint32_t(7)); }); });
}
} }
(void)({ const Value t190596 = get(K_85237, NM(273), SITE(124963)); ({ const Value t190597[] = {made(SHAPE(1987), {add(x_85242, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t190596, NM(2), SITE(124964), t190597, uint32_t(1)); }); });
(void)(x_85242 = add(x_85242, Value(4.0)));
}
} else {
{
(void)(x_85242 = add(x_85242, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_85240, Value(0.0), 1) && ((m3_85243 == 1.0) || (m3_85243 == 2.0)))) {
{
(void)({ const Value t190598 = K_85237; ({ const Value t190599[] = {add(X_85238, Value(12.0)), Value(9.0)}; invoke(t190598, NM(53), SITE(124965), t190599, uint32_t(2)); }); });
Value c2_85246 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t190600 = K_85237; ({ const Value t190601[] = {Value((num(X_85238) - 4.0)), add(X_85238, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_85246}; invoke(t190600, NM(107), SITE(124966), t190601, uint32_t(7)); }); });
(void)({ const Value t190602 = K_85237; ({ const Value t190603[] = {Value((num(X_85238) - 4.2)), add(X_85238, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t190604[] = {get(G.C2_3569, NM(1745), SITE(124967)), Value(0.8)}; call(G.dim8_3568, undefined, t190604, uint32_t(2)); })}; invoke(t190602, NM(434), SITE(124968), t190603, uint32_t(7)); }); });
{ double i_85247 = 0.0;
for (; (i_85247 < 3.0); (i_85247 = (i_85247 + 1.0))) {
{
(void)({ const Value t190606 = K_85237; ({ const Value t190607[] = {({ Value t190608 = add(X_85238, Value(1.0)); add(t190608, Value((i_85247 * 9.5))); }), ({ Value t190609 = add(X_85238, Value(6.0)); add(t190609, Value((i_85247 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_85247 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t190606, NM(356), SITE(124969), t190607, uint32_t(6)); }); });
(void)({ const Value t190610 = K_85237; ({ const Value t190611[] = {({ Value t190612 = add(X_85238, Value(7.3)); add(t190612, Value((i_85247 * 9.5))); }), ({ Value t190613 = add(X_85238, Value(9.0)); add(t190613, Value((i_85247 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3569, NM(281), SITE(124970))}; invoke(t190610, NM(356), SITE(124971), t190611, uint32_t(6)); }); });
}
} }
(void)({ Value t190614 = add(X_85238, Value(11.6)); f4084(K_85237, t190614, 5.0, 8.94, (m3_85243 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_85240, Value(0.0), 0) && (m3_85243 == 3.0))) {
{
(void)({ const Value t190615 = K_85237; ({ const Value t190616[] = {add(X_85238, Value(12.0)), Value(10.0)}; invoke(t190615, NM(53), SITE(124972), t190616, uint32_t(2)); }); });
(void)f4083(K_85237, add(X_85238, Value(1.0)), 12.0);
}
} else {
{ double i_85248 = 0.0;
for (; (i_85248 < 2.0); (i_85248 = (i_85248 + 1.0))) {
{
double a2_85249 = ({ double t190618 = (num(X_85238) - 3.0); (t190618 + (i_85248 * 16.5)); }); double h4_85250 = (2.0 + double(i32((num(({ const Value t190619 = K_85237; invoke(t190619, NM(152), SITE(124973), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t190620 = K_85237; ({ const Value t190621[] = {Value((a2_85249 + 6.0)), Value(9.0)}; invoke(t190620, NM(53), SITE(124974), t190621, uint32_t(2)); }); });
{ double j_85251 = 0.0;
for (; (j_85251 < h4_85250); (j_85251 = (j_85251 + 1.0))) {
if (less(({ const Value t190623 = K_85237; invoke(t190623, NM(152), SITE(124975), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t190624 = K_85237; ({ const Value t190625[] = {Value(a2_85249), Value(9.5), Value((j_85251 * 2.6)), ({ const Value t190626 = K_85237; ({ const Value t190627[] = {G.BOXES2_3571}; invoke(t190626, NM(946), SITE(124976), t190627, uint32_t(1)); }); }), Value(6.0)}; invoke(t190624, NM(1746), SITE(124977), t190625, uint32_t(5)); }); });
(void)({ const Value t190628 = K_85237; ({ const Value t190629[] = {Value((a2_85249 + 6.15)), Value(9.5), Value((j_85251 * 2.6)), ({ const Value t190630 = K_85237; ({ const Value t190631[] = {G.BOXES2_3571}; invoke(t190630, NM(946), SITE(124978), t190631, uint32_t(1)); }); }), Value(6.0)}; invoke(t190628, NM(1746), SITE(124979), t190629, uint32_t(5)); }); });
}
} else {
(void)({ const Value t190632 = K_85237; ({ const Value t190633[] = {Value(a2_85249), Value(9.5), Value((j_85251 * 2.6)), ({ const Value t190634 = K_85237; ({ const Value t190635[] = {G.BOXES2_3571}; invoke(t190634, NM(946), SITE(124980), t190635, uint32_t(1)); }); })}; invoke(t190632, NM(1746), SITE(124981), t190633, uint32_t(4)); }); });
}
} }
if ((h4_85250 < 5.0)) {
{ double j_85252 = 0.0;
for (; (j_85252 < (h4_85250 + 1.0)); (j_85252 = (j_85252 + 1.0))) {
(void)({ const Value t190637 = K_85237; ({ const Value t190638[] = {Value((a2_85249 + 1.0)), Value((a2_85249 + 13.2)), Value((j_85252 * 2.6)), Value(((j_85252 * 2.6) + 2.59)), Value(12.4), ({ const Value t190639[] = {({ const Value t190640 = K_85237; ({ const Value t190641[] = {G.BOXES2_3571}; invoke(t190640, NM(946), SITE(124982), t190641, uint32_t(1)); }); }), Value(0.8)}; call(G.dim8_3568, undefined, t190639, uint32_t(2)); })}; invoke(t190637, NM(356), SITE(124983), t190638, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_85241), 2.0) == 0.0)) {
{
(void)({ const Value t190642 = K_85237; ({ const Value t190643[] = {Value((num(X_85238) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1994), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t190642, NM(498), SITE(124984), t190643, uint32_t(4)); }); });
}
}
return undefined;
}
// up 108166
Value w14076(const Call& c) { (void)c;      
return TX(3017);
}
// cell 109355
Value w14125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_85533 = c[0]; Value pick7_85534 = c[1]; Value draw4_85535 = c[2]; Value t191469 = c[3]; if (t191469.undef()) t191469 = Value(1.0); Value wide4_85536 = t191469; 
Value key7_85537 = add(name_85533, pick7_85534);
Value q2_85538 = ({ const Value t191470 = get(self, NM(1635), SITE(125455)); ({ const Value t191471[] = {key7_85537}; invoke(t191470, NM(191), SITE(125456), t191471, uint32_t(1)); }); });
if (truthy(q2_85538)) {
return q2_85538;
}
Value n3_85539 = get(get(self, NM(1635), SITE(125457)), NM(192), SITE(125458));
if (less(n3_85539, Value(({ double t191472 = G.ROW4_3641; (t191472 * G.ROW4_3641); })), 3)) {
return get(({ const Value t191474 = ({ const Value t191473 = get(self, NM(1635), SITE(125459)); invoke(t191473, NM(1319), SITE(125460), nullptr, uint32_t(0)); }); invoke(t191474, NM(514), SITE(125461), nullptr, uint32_t(0)); }), NM(515), SITE(125462));
}
Value c2_85540 = get(self, NM(154), SITE(125463)); double k_85541 = ((G.CELL14_3640 / Jmax(num(wide4_85536), 1.02)) * 0.97);
(void)({ const Value t191475 = c2_85540; ({ const Value t191476[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191475, NM(1069), SITE(125464), t191476, uint32_t(6)); }); });
(void)({ const Value t191477 = c2_85540; ({ const Value t191478[] = {Value(0.0), Value(0.0), Value(G.CELL14_3640), Value(G.CELL14_3640)}; invoke(t191477, NM(1814), SITE(125465), t191478, uint32_t(4)); }); });
(void)({ const Value t191479 = c2_85540; ({ const Value t191480[] = {Value(k_85541), Value(0.0), Value(0.0), Value((-k_85541)), Value((G.CELL14_3640 / 2.0)), Value((G.CELL14_3640 - 1.0))}; invoke(t191479, NM(1069), SITE(125466), t191480, uint32_t(6)); }); });
(void)({ const Value t191482 = ({ const Value t191481 = TX(86); set(c2_85540, NM(172), t191481, SITE(125467)); t191481; }); set(c2_85540, NM(171), t191482, SITE(125468)); t191482; });
(void)({ const Value t191483[] = {c2_85540, pick7_85534}; call(draw4_85535, undefined, t191483, uint32_t(2)); });
(void)(q2_85538 = made(SHAPE(2012), {Value(({ double t191484 = Jmod(num(n3_85539), G.ROW4_3641); (t191484 / G.ROW4_3641); })), Value(({ double t191485 = double(i32((num(n3_85539) / G.ROW4_3641)) | i32(0.0)); (t191485 / G.ROW4_3641); })), Value((G.CELL14_3640 / k_85541)), Value((G.CELL14_3640 / k_85541))}));
(void)({ const Value t191486 = get(self, NM(1635), SITE(125469)); ({ const Value t191487[] = {key7_85537, q2_85538}; invoke(t191486, NM(194), SITE(125470), t191487, uint32_t(2)); }); });
(void)({ const Value t191488 = get(self, NM(327), SITE(125471)); ({ const Value t191489[] = {get(self, NM(1344), SITE(125472)), get(c2_85540, NM(1523), SITE(125473)), Value(({ double t191490 = Jmod(num(n3_85539), G.ROW4_3641); (t191490 * G.CELL14_3640); })), Value(({ double t191491 = double(i32((num(n3_85539) / G.ROW4_3641)) | i32(0.0)); (t191491 * G.CELL14_3640); })), Value(false)}; invoke(t191488, NM(176), SITE(125474), t191489, uint32_t(5)); }); });
(void)({ const bool t191492 = true; set(self, NM(1376), Value(t191492), SITE(125475)); t191492; });
return q2_85538;
}
// stale 110475
Value w14380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_86859 = c[0]; 
return Value((std::fabs(({ Value t193428 = ({ const Value t193424 = get(i_86859, NM(140), SITE(126711)); !t193424.none() ? t193424 : Value(0.0); }); (num(t193428) - num(({ const Value t193427 = ({ const Value t193425 = self; ({ const Value t193426[] = {get(i_86859, NM(108), SITE(126712))}; invoke(t193425, NM(3199), SITE(126713), t193426, uint32_t(1)); }); }); !t193427.none() ? t193427 : Value(0.0); }))); })) > 0.05));
}
// drop 110526
Value w14387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(147), SITE(126765)))) {
(void)({ const Value t193470 = get(get(self, NM(1324), SITE(126766)), NM(327), SITE(126767)); ({ const Value t193471[] = {get(self, NM(147), SITE(126768))}; invoke(t193470, NM(955), SITE(126769), t193471, uint32_t(1)); }); });
}
(void)({ const Value t193472 = null; set(self, NM(147), t193472, SITE(126770)); t193472; });
return undefined;
}
// step 110539
Value w14390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t193481 = !truthy(get(self, NM(887), SITE(126796))); !t193481 ? Value(t193481) : get(self, NM(3202), SITE(126797)); }))) {
{
(void)({ const Value t193482 = self; invoke(t193482, NM(116), SITE(126798), nullptr, uint32_t(0)); });
(void)({ const Value t193484 = ({ const Value t193483 = self; invoke(t193483, NM(3202), SITE(126799), nullptr, uint32_t(0)); }); set(self, NM(887), t193484, SITE(126800)); t193484; });
(void)({ const Value t193487 = ({ Arr* t193485 = array(1); spread(t193485, ({ const Value t193486 = get(self, NM(887), SITE(126801)); invoke(t193486, NM(1319), SITE(126802), nullptr, uint32_t(0)); })); Value{t193485}; }); set(self, NM(74), t193487, SITE(126803)); t193487; });
(void)({ const double t193488 = 0.0; set(self, NM(53), Value(t193488), SITE(126804)); t193488; });
return undefined;
}
}
if (!truthy(get(self, NM(887), SITE(126805)))) {
{
(void)({ const Value t193489 = self; invoke(t193489, NM(116), SITE(126806), nullptr, uint32_t(0)); });
(void)({ const Value t193490 = get(self, NM(140), SITE(126807)); set(self, NM(3203), t193490, SITE(126808)); t193490; });
Value D10_86880 = ({ const Value t193491 = construct(global(NM(412), SITE(126809)), nullptr, uint32_t(0)); set(self, NM(887), t193491, SITE(126810)); t193491; }); Value w_86881 = get(get(self, NM(1324), SITE(126811)), NM(4), SITE(126812)); Value q2_86882 = get(self, NM(581), SITE(126813)); Value a2_86883 = ({ const Value t193493 = get(q2_86882, NM(120), SITE(126814)); !t193493.none() ? t193493 : Value(({ Value t193492 = get(q2_86882, NM(1088), SITE(126815)); (num(t193492) - num(get(q2_86882, NM(115), SITE(126816)))); })); }); Value b_86884 = ({ const Value t193495 = get(q2_86882, NM(121), SITE(126817)); !t193495.none() ? t193495 : ({ Value t193494 = get(q2_86882, NM(1088), SITE(126818)); add(t193494, get(q2_86882, NM(115), SITE(126819))); }); });
(void)({ const Value t193496 = construct(global(NM(412), SITE(126820)), nullptr, uint32_t(0)); set(self, NM(936), t193496, SITE(126821)); t193496; });
for (Walk t193497(listed({Value((-1.0)), Value(1.0)})); t193497.next();) { Value side7_86885 = t193497.now();
{
Value Q4_86886 = ({ const Value t193498[] = {w_86881, q2_86882, side7_86885}; call(G.place32_2974, undefined, t193498, uint32_t(3)); });
(void)f3328(w_86881, Q4_86886, a2_86883, b_86884, Value(function(w14391, "", 2, {Q4_86886, D10_86880, side7_86885, self}, 2)), undefined);
}
}
if (!equal(get(q2_86882, NM(56), SITE(126822)), TX(1834))) {
(void)({ const Value t193499 = self; ({ const Value t193500[] = {a2_86883, b_86884}; invoke(t193499, NM(1735), SITE(126823), t193500, uint32_t(2)); }); });
}
(void)({ const Value t193503 = ({ Arr* t193501 = array(1); spread(t193501, ({ const Value t193502 = D10_86880; invoke(t193502, NM(1319), SITE(126824), nullptr, uint32_t(0)); })); Value{t193501}; }); set(self, NM(74), t193503, SITE(126825)); t193503; });
(void)({ const double t193504 = 0.0; set(self, NM(53), Value(t193504), SITE(126826)); t193504; });
return undefined;
}
}
if (({ Value t193505 = get(self, NM(53), SITE(126827)); less(t193505, lengthOf(get(self, NM(74), SITE(126828)), SITE(126829)), 0); })) {
{
(void)({ const Value t193506 = self; ({ const Value t193507[] = {({ Value t193512 = get(self, NM(74), SITE(126830)); element(t193512, ({ const Value t193508 = self; const double t193510 = num(get(t193508, NM(53), SITE(126831))); const double t193511 = (t193510 + 1.0); set(t193508, NM(53), Value(t193511), SITE(126832)); t193510; })); })}; invoke(t193506, NM(3204), SITE(126833), t193507, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(147), SITE(126834)))) {
{
(void)({ const Value t193515 = ({ const Value t193513 = get(self, NM(74), SITE(126835)); ({ const Value t193514[] = {Value(function(w14392, "", 1, {}, 2))}; invoke(t193513, NM(52), SITE(126836), t193514, uint32_t(1)); }); }); set(self, NM(74), t193515, SITE(126837)); t193515; });
(void)({ const Value t193516 = self; invoke(t193516, NM(163), SITE(126838), nullptr, uint32_t(0)); });
(void)({ const Value t193519 = ({ const Value t193517 = get(get(self, NM(1324), SITE(126839)), NM(327), SITE(126840)); ({ const Value t193518[] = {get(self, NM(3200), SITE(126841)), get(self, NM(3201), SITE(126842))}; invoke(t193517, NM(1344), SITE(126843), t193518, uint32_t(2)); }); }); set(self, NM(147), t193519, SITE(126844)); t193519; });
(void)({ const Value t193521 = ({ const Value t193520 = get(self, NM(74), SITE(126845)); invoke(t193520, NM(226), SITE(126846), nullptr, uint32_t(0)); }); set(self, NM(3205), t193521, SITE(126847)); t193521; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3205), SITE(126848)), SITE(126849)))) {
{
(void)({ const Value t193522 = self; ({ const Value t193523[] = {({ const Value t193524 = get(self, NM(3205), SITE(126850)); invoke(t193524, NM(217), SITE(126851), nullptr, uint32_t(0)); })}; invoke(t193522, NM(466), SITE(126852), t193523, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t193525 = get(get(self, NM(1324), SITE(126853)), NM(327), SITE(126854)); ({ const Value t193526[] = {get(self, NM(147), SITE(126855))}; invoke(t193525, NM(3146), SITE(126856), t193526, uint32_t(1)); }); });
(void)({ const bool t193527 = true; set(self, NM(1934), Value(t193527), SITE(126857)); t193527; });
return undefined;
}
// pack 110665
Value w14401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_86949 = get(self, NM(74), SITE(126949)); const Value t193625 = self; needObject(t193625); Value SW_86950 = get(t193625, NM(3200), SITE(126950)); Value SH3_86951 = get(t193625, NM(3201), SITE(126951));
double k_86952 = 1.0;
for (Walk t193626(l_86949); t193626.next();) { Value d_86953 = t193626.now();
(void)({ const Value t193628 = d_86953; Value t193627 = get(t193628, NM(2362), SITE(126952)); if (t193627.none()) { t193627 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_86953, NM(133), SITE(126954))) - 26.0))))); set(t193628, NM(2362), t193627, SITE(126953)); } t193627; });
}
{ double n3_86954 = 0.0;
for (; (n3_86954 < 40.0); (n3_86954 = (n3_86954 + 1.0))) {
{
for (Walk t193630(l_86949); t193630.next();) { Value d_86959 = t193630.now();
{
(void)({ const double t193636 = Jmax(0.35, ({ double t193635 = ({ Value t193631 = get(d_86959, NM(2362), SITE(126955)); (num(t193631) * k_86952); }); Jmin(t193635, (1000.0 / ({ double t193634 = ({ Value t193632 = element(get(d_86959, NM(107), SITE(126956)), 2.0); (num(t193632) - num(element(get(d_86959, NM(107), SITE(126957)), 0.0))); }); Jmax(t193634, ({ Value t193633 = element(get(d_86959, NM(107), SITE(126958)), 3.0); (num(t193633) - num(element(get(d_86959, NM(107), SITE(126959)), 1.0))); })); }))); })); set(d_86959, NM(581), Value(t193636), SITE(126960)); t193636; });
(void)({ const double t193639 = Jmax(4.0, std::ceil(({ double t193638 = ({ Value t193637 = element(get(d_86959, NM(107), SITE(126961)), 2.0); (num(t193637) - num(element(get(d_86959, NM(107), SITE(126962)), 0.0))); }); (t193638 * num(get(d_86959, NM(581), SITE(126963)))); }))); set(d_86959, NM(799), Value(t193639), SITE(126964)); t193639; });
(void)({ const double t193642 = Jmax(4.0, std::ceil(({ double t193641 = ({ Value t193640 = element(get(d_86959, NM(107), SITE(126965)), 3.0); (num(t193640) - num(element(get(d_86959, NM(107), SITE(126966)), 1.0))); }); (t193641 * num(get(d_86959, NM(581), SITE(126967)))); }))); set(d_86959, NM(215), Value(t193642), SITE(126968)); t193642; });
}
}
(void)({ const Value t193643 = l_86949; ({ const Value t193644[] = {Value(function(w14402, "", 2, {}, 2))}; invoke(t193643, NM(67), SITE(126969), t193644, uint32_t(1)); }); });
Value x_86955 = Value(G.PAD3_3651); double y_86956 = G.PAD3_3651; double row7_86957 = 0.0; bool ok2_86958 = true;
for (Walk t193645(l_86949); t193645.next();) { Value d_86962 = t193645.now();
{
if (less(({ Value t193647 = ({ Value t193646 = x_86955; add(t193646, get(d_86962, NM(799), SITE(126970))); }); add(t193647, Value(G.PAD3_3651)); }), SW_86950, 1)) {
{
(void)(x_86955 = Value(G.PAD3_3651));
(void)(y_86956 = ({ double t193649 = y_86956; (t193649 + ({ double t193648 = row7_86957; (t193648 + G.PAD3_3651); })); }));
(void)(row7_86957 = 0.0);
}
}
if (less(({ Value t193651 = ({ double t193650 = y_86956; add(Value(t193650), get(d_86962, NM(215), SITE(126971))); }); add(t193651, Value(G.PAD3_3651)); }), SH3_86951, 1)) {
{
(void)(ok2_86958 = false);
break;
}
}
(void)({ const Value t193652 = x_86955; set(d_86962, NM(7), t193652, SITE(126972)); t193652; });
(void)({ const double t193653 = y_86956; set(d_86962, NM(8), Value(t193653), SITE(126973)); t193653; });
(void)(x_86955 = ({ Value t193655 = x_86955; add(t193655, ({ Value t193654 = get(d_86962, NM(799), SITE(126974)); add(t193654, Value(G.PAD3_3651)); })); }));
(void)(row7_86957 = ({ double t193656 = row7_86957; Jmax(t193656, num(get(d_86962, NM(215), SITE(126975)))); }));
}
}
if (ok2_86958) {
{
(void)({ const double t193659 = Jmin(num(SH3_86951), (std::ceil((({ double t193658 = ({ double t193657 = y_86956; (t193657 + row7_86957); }); (t193658 + G.PAD3_3651); }) / 64.0)) * 64.0)); set(self, NM(3201), Value(t193659), SITE(126976)); t193659; });
return undefined;
}
}
(void)(k_86952 = (k_86952 * 0.93));
}
} }
return undefined;
}
// put 111339
Value w14457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87230 = c[0]; Value uv_87231 = c[1]; Value c2_87232 = c[2]; Value k_87233 = c[3]; Value n3_87234 = c[4]; Value w_87235 = c[5]; 
if (({ double t194027 = (num(add(get(self, NM(140), SITE(127298)), Value(1.0))) * 32.0); less(Value(t194027), get(get(self, NM(121), SITE(127299)), NM(3180), SITE(127300)), 1); })) {
{
Value b_87238 = ({ const Value t194028[] = {Value((num(get(get(self, NM(121), SITE(127301)), NM(3180), SITE(127302))) * 2.0))}; construct(global(NM(1792), SITE(127303)), t194028, uint32_t(1)); });
(void)({ const Value t194030 = ({ const Value t194029[] = {b_87238}; construct(global(NM(1165), SITE(127304)), t194029, uint32_t(1)); }); ({ const Value t194031[] = {get(self, NM(878), SITE(127305))}; invoke(t194030, NM(194), SITE(127306), t194031, uint32_t(1)); }); });
(void)({ const Value t194032 = b_87238; set(self, NM(121), t194032, SITE(127307)); t194032; });
(void)({ const Value t194034 = ({ const Value t194033[] = {b_87238}; construct(global(NM(528), SITE(127308)), t194033, uint32_t(1)); }); set(self, NM(196), t194034, SITE(127309)); t194034; });
(void)({ const Value t194036 = ({ const Value t194035[] = {b_87238}; construct(global(NM(1165), SITE(127310)), t194035, uint32_t(1)); }); set(self, NM(878), t194036, SITE(127311)); t194036; });
}
}
double i_87236 = (num(get(self, NM(140), SITE(127312))) * 8.0); double j_87237 = ((num(get(self, NM(140), SITE(127313))) * 32.0) + 20.0);
(void)({ const Value t194037 = get(self, NM(196), SITE(127314)); ({ const Value t194038[] = {p_87230, Value(i_87236)}; invoke(t194037, NM(194), SITE(127315), t194038, uint32_t(2)); }); });
(void)({ Value t194040 = get(self, NM(196), SITE(127316)); ({ const Value t194039 = element(uv_87231, 0.0); put(t194040, Value((i_87236 + 3.0)), t194039); t194039; }); });
(void)({ Value t194042 = get(self, NM(196), SITE(127317)); ({ const Value t194041 = element(uv_87231, 1.0); put(t194042, Value((i_87236 + 4.0)), t194041); t194041; }); });
{ double e_87239 = 0.0;
for (; (e_87239 < 3.0); (e_87239 = (e_87239 + 1.0))) {
{
(void)({ Value t194046 = get(self, NM(878), SITE(127318)); double t194047 = (j_87237 + e_87239); ({ const Value t194045 = ({ const Value t194044[] = {element(c2_87232, e_87239), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194044, uint32_t(3)); }); put(t194046, Value(t194047), t194045); t194045; }); });
(void)({ Value t194049 = get(self, NM(878), SITE(127319)); double t194050 = ((j_87237 + 4.0) + e_87239); ({ const double t194048 = Jround(((num(element(n3_87234, e_87239)) * 127.0) + 127.5)); put(t194049, Value(t194050), Value(t194048)); t194048; }); });
}
} }
(void)({ const Value t194051 = k_87233; put(get(self, NM(878), SITE(127320)), Value((j_87237 + 3.0)), t194051); t194051; });
(void)({ const double t194052 = 255.0; put(get(self, NM(878), SITE(127321)), Value((j_87237 + 7.0)), Value(t194052)); t194052; });
{ double e_87240 = 0.0;
for (; (e_87240 < 4.0); (e_87240 = (e_87240 + 1.0))) {
(void)({ Value t194056 = get(self, NM(878), SITE(127322)); double t194057 = ((j_87237 + 8.0) + e_87240); ({ const Value t194055 = (truthy(w_87235) ? ({ const Value t194054[] = {element(w_87235, e_87240), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194054, uint32_t(3)); }) : Value(0.0)); put(t194056, Value(t194057), t194055); t194055; }); });
} }
({ const Value t194058 = self; const Value t194060 = get(t194058, NM(140), SITE(127323)); const double t194061 = (num(t194060) + 1.0); set(t194058, NM(140), Value(t194061), SITE(127324)); t194061; });
return undefined;
}
// wallAt 112528
Value w14521(const Call& c) { (void)c;     Value c2_87357 = c[0]; Value u_87358 = c[1]; 
return Value(({ Value t194240 = ({ Value t194238 = get(c2_87357, NM(251), SITE(127452)); add(t194238, Value((0.28 * Jmin(1.0, (num(u_87358) / Jmax(0.02, num(get(c2_87357, NM(550), SITE(127453))))))))); }); Jmax(Jmax(num(t194240), (({ Value t194239 = get(c2_87357, NM(252), SITE(127454)); (num(t194239) - num(get(c2_87357, NM(196), SITE(127455)))); }) + 0.08)), 0.0); }));
}
// constructor 112962
Value w14535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_87464 = c[0]; Value t194557 = c[1]; if (t194557.undef()) t194557 = Value(7.0); Value seed2_87465 = t194557; 
(void)({ const Value t194560 = ({ const Value t194559 = ({ Value t194558 = G.ACTS_3762; element(t194558, get(site_87464, NM(1065), SITE(127594))); }); truthy(t194559) ? t194559 : null; }); set(self, NM(1801), t194560, SITE(127595)); t194560; });
(void)({ const Value t194561 = get(site_87464, NM(1065), SITE(127596)); set(self, NM(956), t194561, SITE(127597)); t194561; });
(void)({ const Value t194564 = ({ const Value t194563 = ({ Value t194562 = G.PLACE_3760; element(t194562, get(site_87464, NM(1065), SITE(127598))); }); truthy(t194563) ? t194563 : Value(0.0); }); set(self, NM(53), t194564, SITE(127599)); t194564; });
(void)({ const Value t194565 = seed2_87465; set(self, NM(131), t194565, SITE(127600)); t194565; });
(void)({ const double t194566 = 0.0; set(self, NM(147), Value(t194566), SITE(127601)); t194566; });
(void)({ const double t194567 = 0.0; set(self, NM(140), Value(t194567), SITE(127602)); t194567; });
(void)({ const Value t194568 = Value(object()); set(self, NM(2603), t194568, SITE(127603)); t194568; });
(void)({ const Value t194569 = null; set(self, NM(2032), t194569, SITE(127604)); t194569; });
(void)({ const Value t194570 = Value(array()); set(self, NM(1244), t194570, SITE(127605)); t194570; });
(void)({ const double t194571 = 0.0; set(self, NM(886), Value(t194571), SITE(127606)); t194571; });
(void)({ const double t194572 = 14.0; set(self, NM(514), Value(t194572), SITE(127607)); t194572; });
(void)({ const bool t194573 = false; set(self, NM(950), Value(t194573), SITE(127608)); t194573; });
(void)({ const bool t194574 = false; set(self, NM(1959), Value(t194574), SITE(127609)); t194574; });
(void)({ const double t194575 = 200.0; set(self, NM(298), Value(t194575), SITE(127610)); t194575; });
return self;
}
// asia 114031
Value w14561(const Call& c) { (void)c;     Value R4_87556 = c[0]; 
return (truthy(get(R4_87556, NM(1594), SITE(127829))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// japan 114036
Value w14566(const Call& c) { (void)c;     Value c2_87567 = c[0]; 
double mid5_87568 = (num(({ Value t194826 = get(c2_87567, NM(123), SITE(127835)); add(t194826, get(c2_87567, NM(75), SITE(127836))); })) / 2.0); Value l_87569 = Value(array());
if (truthy(get(get(c2_87567, NM(115), SITE(127837)), NM(1663), SITE(127838)))) {
(void)({ const Value t194827 = l_87569; ({ const Value t194828[] = {listed({Value(mid5_87568), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w14567, "", 1, {Value(mid5_87568)}, 2))})}; invoke(t194827, NM(2), SITE(127839), t194828, uint32_t(1)); }); });
}
if (truthy(get(get(c2_87567, NM(115), SITE(127840)), NM(1673), SITE(127841)))) {
(void)({ const Value t194829 = l_87569; ({ const Value t194830[] = {listed({Value(mid5_87568), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w14568, "", 1, {Value(mid5_87568)}, 2))})}; invoke(t194829, NM(2), SITE(127842), t194830, uint32_t(1)); }); });
}
if (truthy(get(get(c2_87567, NM(115), SITE(127843)), NM(1674), SITE(127844)))) {
{
Value X_87572 = ({ Value t194832 = get(c2_87567, NM(123), SITE(127845)); add(t194832, Value((({ Value t194831 = get(c2_87567, NM(75), SITE(127846)); (num(t194831) - num(get(c2_87567, NM(123), SITE(127847)))); }) * 0.46))); });
(void)({ const Value t194833 = l_87569; ({ const Value t194834[] = {listed({X_87572, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w14569, "", 1, {X_87572}, 2)), Value(0.0)})}; invoke(t194833, NM(2), SITE(127848), t194834, uint32_t(1)); }); });
}
}
return l_87569;
}
// piece 114783
Value w14651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88013 = c[0]; Value len2_88014 = c[1]; Value step4_88015 = c[2]; Value D10_88016 = c[3]; Value fine_88017 = c[4]; 
Value w_88018 = get(self, NM(4), SITE(128567)); Value T5_88019 = get(self, NM(147), SITE(128568)); double S03_88020 = (num(k_88013) * num(len2_88014)); Value o0_88021 = ({ const Value t195722 = T5_88019; ({ const Value t195723[] = {Value(S03_88020), Value(object())}; invoke(t195722, NM(53), SITE(128569), t195723, uint32_t(2)); }); }); Value ox_88022 = get(o0_88021, NM(7), SITE(128570)); Value oy_88023 = get(o0_88021, NM(8), SITE(128571)); Value oz_88024 = get(o0_88021, NM(133), SITE(128572)); Value L3_88025 = ({ const Value t195724[] = {Value((truthy(fine_88017) ? 4000.0 : 2400.0))}; construct(G.Heap_3859, t195724, uint32_t(1)); }); Value out10_88026 = made(SHAPE(2050), {Value(S03_88020), len2_88014, ox_88022, oy_88023, oz_88024, Value(array()), Value(array()), Value(array())}); double N8_88027 = Jround((num(len2_88014) / num(step4_88015))); Value P15_88028 = Value(array());
Value M7_88029 = ({ Value t195726; t195726 = ({ const Value t195727 = get(self, NM(340), SITE(128573)); if (t195727.none()) goto L195725; ({ const Value t195728[] = {Value(S03_88020), add(Value(S03_88020), len2_88014)}; invoke(t195727, NM(212), SITE(128574), t195728, uint32_t(2)); }); }); L195725: t195726; }); Value list5_88030 = ({ const Value t195729 = w_88018; ({ const Value t195730[] = {Value((S03_88020 - 700.0)), add(add(Value(S03_88020), len2_88014), Value(700.0))}; invoke(t195729, NM(74), SITE(128575), t195730, uint32_t(2)); }); }); Value near13_88031 = ({ const Value t195731 = list5_88030; set(out10_88026, NM(74), t195731, SITE(128576)); t195731; }); Value tun_88032 = ({ const Value t195732 = list5_88030; ({ const Value t195733[] = {Value(function(w14652, "", 1, {}, 2))}; invoke(t195732, NM(52), SITE(128577), t195733, uint32_t(1)); }); }); Value bri_88033 = ({ const Value t195734 = list5_88030; ({ const Value t195735[] = {Value(function(w14653, "", 1, {}, 2))}; invoke(t195734, NM(52), SITE(128578), t195735, uint32_t(1)); }); }); Value town2_88034 = ({ const Value t195736 = list5_88030; ({ const Value t195737[] = {Value(function(w14654, "", 1, {}, 2))}; invoke(t195736, NM(52), SITE(128579), t195737, uint32_t(1)); }); }); Value stops2_88035 = ({ const Value t195738 = list5_88030; ({ const Value t195739[] = {Value(function(w14655, "", 1, {}, 2))}; invoke(t195738, NM(52), SITE(128580), t195739, uint32_t(1)); }); });

Value line8_88039 = Value(function(w14662, "line8", 1, {T5_88019, w_88018, ox_88022, oy_88023, oz_88024, stops2_88035, tun_88032, self}, 2));
{ double i_88066 = 0.0;
for (; (i_88066 <= N8_88027); (i_88066 = (i_88066 + 1.0))) {
(void)({ const Value t195741 = P15_88028; ({ const Value t195742[] = {({ const Value t195743[] = {Value((S03_88020 + (i_88066 * num(step4_88015))))}; call(line8_88039, undefined, t195743, uint32_t(1)); })}; invoke(t195741, NM(2), SITE(128581), t195742, uint32_t(1)); }); });
} }
Value LG_88040 = ({ const Value t195744 = P15_88028; invoke(t195744, NM(226), SITE(128582), nullptr, uint32_t(0)); }); Value more7_88041 = ({ const Value t195745 = self; ({ const Value t195746[] = {Value(S03_88020), len2_88014, fine_88017}; invoke(t195745, NM(1040), SITE(128583), t195746, uint32_t(3)); }); });
for (Walk t195747(more7_88041); t195747.next();) { Value s2_88067 = t195747.now();
if ((less(s2_88067, Value((S03_88020 + 0.005)), 1) && less(s2_88067, Value((num(add(Value(S03_88020), len2_88014)) - 0.005)), 0))) {
(void)({ const Value t195748 = LG_88040; ({ const Value t195749[] = {({ const Value t195750[] = {s2_88067}; call(line8_88039, undefined, t195750, uint32_t(1)); })}; invoke(t195748, NM(2), SITE(128584), t195749, uint32_t(1)); }); });
}
}
if (({ Value t195751 = lengthOf(LG_88040, SITE(128585)); less(t195751, lengthOf(P15_88028, SITE(128586)), 1); })) {
{
(void)({ const Value t195752 = LG_88040; ({ const Value t195753[] = {Value(function(w14663, "", 2, {}, 2))}; invoke(t195752, NM(67), SITE(128587), t195753, uint32_t(1)); }); });
{ double i_88070 = (num(lengthOf(LG_88040, SITE(128588))) - 2.0);
for (; (i_88070 > 0.0); (i_88070 = (i_88070 - 1.0))) {
if ((({ Value t195755 = get(element(LG_88040, (i_88070 + 1.0)), NM(77), SITE(128589)); (num(t195755) - num(get(element(LG_88040, i_88070), NM(77), SITE(128590)))); }) < 0.000001)) {
(void)({ const Value t195756 = LG_88040; ({ const Value t195757[] = {Value(i_88070), Value(1.0)}; invoke(t195756, NM(333), SITE(128591), t195757, uint32_t(2)); }); });
}
} }
}
}
double NG_88042 = (num(lengthOf(LG_88040, SITE(128592))) - 1.0);
Value at15_88043 = Value(function(w14664, "at15", 3, {oy_88023}, 2));
Value lines5_88044 = ({ const Value t195762 = ({ Value t195759; t195759 = ({ const Value t195760 = get(self, NM(1096), SITE(128593)); if (t195760.none()) goto L195758; ({ const Value t195761[] = {Value(S03_88020), add(Value(S03_88020), len2_88014)}; invoke(t195760, NM(212), SITE(128594), t195761, uint32_t(2)); }); }); L195758: t195759; }); truthy(t195762) ? t195762 : Value(array()); }); Value seen2_88045 = (truthy(M7_88029) ? Value(array()) : ({ const Value t195767 = ({ const Value t195765 = ({ const Value t195763 = list5_88030; ({ const Value t195764[] = {Value(function(w14665, "", 1, {}, 2))}; invoke(t195763, NM(52), SITE(128595), t195764, uint32_t(1)); }); }); ({ const Value t195766[] = {Value(function(w14666, "", 1, {self}, 2))}; invoke(t195765, NM(16), SITE(128596), t195766, uint32_t(1)); }); }); ({ const Value t195768[] = {Value(function(w14667, "", 1, {}, 2))}; invoke(t195767, NM(52), SITE(128597), t195768, uint32_t(1)); }); }));
for (Walk t195769(listed({Value((-1.0)), Value(1.0)})); t195769.next();) { Value side7_88081 = t195769.now();
{
Value span7_88082 = Value(function(w14669, "span7", 1, {M7_88029, w_88018, fine_88017, D10_88016, side7_88081, lines5_88044, at15_88043, k_88013, seen2_88045, oy_88023, self}, 2)); Value col_88083 = ({ const Value t195770 = LG_88040; ({ const Value t195771[] = {span7_88082}; invoke(t195770, NM(16), SITE(128598), t195771, uint32_t(1)); }); });
(void)({ const Value t195772 = LG_88040; ({ const Value t195773[] = {Value(function(w14671, "", 2, {col_88083, side7_88081, at15_88043, oy_88023, self}, 2))}; invoke(t195772, NM(21), SITE(128599), t195773, uint32_t(1)); }); });
Value yardOf_88084 = Value(function(w14672, "yardOf", 2, {fine_88017, side7_88081, stops2_88035, town2_88034}, 2)); Value ctx_88085 = made(SHAPE(2051), {M7_88029, step4_88015, Value(function(w14675, "x", 1, {}, 2)), Value(function(w14676, "W", 1, {side7_88081}, 2)), Value(function(w14677, "flat", 1, {side7_88081}, 2)), (truthy(({ const Value t195774 = lengthOf(town2_88034, SITE(128600)); !truthy(t195774) ? t195774 : fine_88017; })) ? yardOf_88084 : null), null, Value(false), null, null, Value(false), null, Value(equal(D10_88016, G.DALED_3843)), listed({Value(!truthy(({ const Value t195775 = self; ({ const Value t195776[] = {Value((num(k_88013) - 1.0))}; invoke(t195775, NM(1707), SITE(128601), t195776, uint32_t(1)); }); }))), Value(!truthy(({ const Value t195777 = self; ({ const Value t195778[] = {add(k_88013, Value(1.0))}; invoke(t195777, NM(1707), SITE(128602), t195778, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_88085, NM(1711), SITE(128603)))) {
{
Value q2_88137 = ({ const Value t195779 = self; ({ const Value t195780[] = {({ const Value t195784 = get(({ Value t195783 = get(get(self, NM(78), SITE(128604)), NM(389), SITE(128605)); element(t195783, element(({ const Value t195781 = w_88018; ({ const Value t195782[] = {Value((S03_88020 + (num(len2_88014) / 2.0)))}; invoke(t195781, NM(416), SITE(128606), t195782, uint32_t(1)); }); }), 0.0)); }), NM(1441), SITE(128607)); !t195784.none() ? t195784 : get(get(w_88018, NM(78), SITE(128608)), NM(1441), SITE(128609)); })}; invoke(t195779, NM(966), SITE(128610), t195780, uint32_t(1)); }); });
if (!truthy(({ const Value t195785 = global(NM(169), SITE(128611)); ({ const Value t195786[] = {q2_88137}; invoke(t195785, NM(1492), SITE(128612), t195786, uint32_t(1)); }); }))) {
(void)(q2_88137 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t195787 = q2_88137; set(ctx_88085, NM(1441), t195787, SITE(128613)); t195787; });
(void)({ const bool t195793 = (({ Value t195792 = ({ const Value t195788 = global(NM(14), SITE(128614)); ({ Arr* t195789 = array(1); spread(t195789, q2_88137); const Value t195789r = invoke(t195788, NM(303), SITE(128615), t195789->a, uint32_t(t195789->n)); keep(t195789); t195789r; }); }); (num(t195792) - num(({ const Value t195790 = global(NM(14), SITE(128616)); ({ Arr* t195791 = array(1); spread(t195791, q2_88137); const Value t195791r = invoke(t195790, NM(302), SITE(128617), t195791->a, uint32_t(t195791->n)); keep(t195791); t195791r; }); }))); }) < 34.0); set(ctx_88085, NM(1712), Value(t195793), SITE(128618)); t195793; });
}
}
{
Value K_88138 = ({ const Value t195795 = self; Value t195794 = get(t195795, NM(521), SITE(128619)); if (!truthy(t195794)) { t195794 = construct(global(NM(412), SITE(128621)), nullptr, uint32_t(0)); set(t195795, NM(521), t195794, SITE(128620)); } t195794; });
if (less(get(K_88138, NM(192), SITE(128622)), Value(400.0), 1)) {
(void)({ const Value t195796 = K_88138; invoke(t195796, NM(193), SITE(128623), nullptr, uint32_t(0)); });
}
(void)({ const Value t195797 = f14681(Value((S03_88020 - num(step4_88015))), K_88138, line8_88039, span7_88082, fine_88017, D10_88016, side7_88081); set(ctx_88085, NM(1339), t195797, SITE(128624)); t195797; });
(void)({ const Value t195798 = f14681(add(add(Value(S03_88020), len2_88014), step4_88015), K_88138, line8_88039, span7_88082, fine_88017, D10_88016, side7_88081); set(ctx_88085, NM(1351), t195798, SITE(128625)); t195798; });
(void)({ const Value t195799 = LG_88040; ({ const Value t195800[] = {Value(function(w14683, "", 2, {Value(NG_88042), col_88083, K_88138, fine_88017, D10_88016, side7_88081}, 2))}; invoke(t195799, NM(21), SITE(128626), t195800, uint32_t(1)); }); });
}
for (Walk t195801(col_88083); t195801.next();) { Value l_88152 = t195801.now();
{
Value r_88153 = get(element(l_88152, 0.0), NM(133), SITE(128627)); Value o_88154 = null;
for (Walk t195802(l_88152); t195802.next();) { Value q2_88155 = t195802.now();
{
if (truthy(o_88154)) {
(void)(r_88153 = ({ Value t195806 = r_88153; add(t195806, Value(({ double t195805 = ({ Value t195803 = get(q2_88155, NM(133), SITE(128628)); (num(t195803) - num(get(o_88154, NM(133), SITE(128629)))); }); Jhypot(t195805, ({ Value t195804 = get(q2_88155, NM(197), SITE(128630)); (num(t195804) - num(get(o_88154, NM(197), SITE(128631)))); })); }))); }));
}
(void)({ const Value t195807 = r_88153; set(q2_88155, NM(351), t195807, SITE(128632)); t195807; });
(void)(o_88154 = q2_88155);
}
}
}
}
(void)f3875(self, LG_88040, col_88083, side7_88081, ctx_88085);
(void)({ const Value t195808 = LG_88040; ({ const Value t195809[] = {Value(function(w14684, "", 2, {col_88083, side7_88081}, 2))}; invoke(t195808, NM(21), SITE(128633), t195809, uint32_t(1)); }); });
(void)({ const Value t195810 = get(ctx_88085, NM(7), SITE(128634)); set(LG_88040, NM(7), t195810, SITE(128635)); t195810; });
{ Box* i_88158 = box(Value(0.0));
for (bool t195811 = false;; t195811 = true) { if (t195811) { i_88158 = box(i_88158->v); (i_88158->v = Value((num(i_88158->v) + 1.0)));
 } if (!less(i_88158->v, Value(NG_88042), 0)) break;
{ Box* j_88159 = box(Value(0.0));
for (bool t195812 = false;; t195812 = true) { if (t195812) { j_88159 = box(j_88159->v); (j_88159->v = Value((num(j_88159->v) + 1.0)));
 } if (!({ Value t195813 = j_88159->v; less(t195813, add(lengthOf(D10_88016, SITE(128636)), Value(2.0)), 0); })) break;
{
double step5_88160 = ({ Value t195814 = get(element(LG_88040, add(i_88158->v, Value(1.0))), NM(77), SITE(128637)); (num(t195814) - num(get(element(LG_88040, i_88158->v), NM(77), SITE(128638)))); });
Value a2_88161 = ({ Value t195815 = element(col_88083, i_88158->v); element(t195815, j_88159->v); }); Value b_88162 = ({ Value t195816 = element(col_88083, add(i_88158->v, Value(1.0))); element(t195816, j_88159->v); });
Value c2_88163 = ({ Value t195817 = element(col_88083, add(i_88158->v, Value(1.0))); element(t195817, add(j_88159->v, Value(1.0))); }); Value d_88164 = ({ Value t195818 = element(col_88083, i_88158->v); element(t195818, add(j_88159->v, Value(1.0))); });
if (equal(D10_88016, G.DALED_3843)) {
{
Value lo_88167 = (truthy(({ Value t195820 = G.MORE_3844; element(t195820, j_88159->v); })) ? element(({ Value t195819 = G.MORE_3844; element(t195819, j_88159->v); }), 0.0) : j_88159->v); Value up6_88168 = (truthy(({ Value t195821 = G.MORE_3844; element(t195821, add(j_88159->v, Value(1.0))); })) ? lo_88167 : add(j_88159->v, Value(1.0)));
if ((equal(i_88158->v, Value(0.0)) && !truthy(({ const Value t195822 = self; ({ const Value t195823[] = {Value((num(k_88013) - 1.0))}; invoke(t195822, NM(1707), SITE(128639), t195823, uint32_t(1)); }); })))) {
{
(void)(a2_88161 = element(element(col_88083, i_88158->v), lo_88167));
(void)(d_88164 = element(element(col_88083, i_88158->v), up6_88168));
}
}
if ((equal(i_88158->v, Value((NG_88042 - 1.0))) && !truthy(({ const Value t195824 = self; ({ const Value t195825[] = {add(k_88013, Value(1.0))}; invoke(t195824, NM(1707), SITE(128640), t195825, uint32_t(1)); }); })))) {
{
(void)(b_88162 = element(element(col_88083, add(i_88158->v, Value(1.0))), lo_88167));
(void)(c2_88163 = element(element(col_88083, add(i_88158->v, Value(1.0))), up6_88168));
}
}
}
}
if (truthy(get(c2_88163, NM(468), SITE(128641)))) {
(void)(c2_88163 = get(c2_88163, NM(468), SITE(128642)));
}
if (truthy(get(d_88164, NM(468), SITE(128643)))) {
(void)(d_88164 = get(d_88164, NM(468), SITE(128644)));
}
if (({ double t195829 = ({ Value t195826 = get(a2_88161, NM(197), SITE(128645)); Value t195827 = get(b_88162, NM(197), SITE(128646)); Value t195828 = get(c2_88163, NM(197), SITE(128647)); Jmax(Jmax(Jmax(num(t195826), num(t195827)), num(t195828)), num(get(d_88164, NM(197), SITE(128648)))); }); (t195829 < (num(get(element(LG_88040, i_88158->v), NM(215), SITE(128649))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t195832 = ({ const Value t195830 = get(element(LG_88040, i_88158->v), NM(1699), SITE(128650)); !truthy(t195830) ? t195830 : Value(!truthy(get(element(LG_88040, add(i_88158->v, Value(1.0))), NM(1699), SITE(128651)))); }); truthy(t195832) ? t195832 : ({ const bool t195831 = !truthy(get(element(LG_88040, i_88158->v), NM(1699), SITE(128652))); !t195831 ? Value(t195831) : get(element(LG_88040, add(i_88158->v, Value(1.0))), NM(1699), SITE(128653)); }); }))) {
{
if (!truthy(M7_88029)) {
{
if (truthy(({ const Value t195836 = ({ const Value t195833 = fine_88017; truthy(t195833) ? t195833 : Value(less(get(a2_88161, NM(232), SITE(128654)), Value(1.6), 1)); }); !truthy(t195836) ? t195836 : Value(((less(get(a2_88161, NM(232), SITE(128655)), Value(1.6), 0) || (std::fabs(({ Value t195834 = get(a2_88161, NM(197), SITE(128656)); (num(t195834) - num(get(b_88162, NM(197), SITE(128657)))); })) > 0.3)) || (std::fabs(({ Value t195835 = get(c2_88163, NM(197), SITE(128658)); (num(t195835) - num(get(d_88164, NM(197), SITE(128659)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_88169 = (less(side7_88081, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_88163, NM(232), SITE(128660)), Value(w0_88169), 2)) {
continue;
}
if (less(get(a2_88161, NM(232), SITE(128661)), Value(w0_88169), 0)) {
{
double u_88170 = ({ double t195838 = (w0_88169 - num(get(a2_88161, NM(232), SITE(128662)))); (t195838 / ({ Value t195837 = get(c2_88163, NM(232), SITE(128663)); (num(t195837) - num(get(a2_88161, NM(232), SITE(128664)))); })); });
(void)(a2_88161 = ({ Value t195839 = a2_88161; Value t195840 = d_88164; f14685(t195839, t195840, element(LG_88040, i_88158->v), u_88170, w0_88169, at15_88043, side7_88081, oy_88023); }));
(void)(b_88162 = ({ Value t195841 = b_88162; Value t195842 = c2_88163; f14685(t195841, t195842, element(LG_88040, add(i_88158->v, Value(1.0))), u_88170, w0_88169, at15_88043, side7_88081, oy_88023); }));
Value low9_88172 = (truthy(get(element(LG_88040, i_88158->v), NM(1699), SITE(128665))) ? b_88162 : a2_88161); Value up6_88173 = (truthy(get(element(LG_88040, i_88158->v), NM(1699), SITE(128666))) ? a2_88161 : b_88162); Value lp_88174 = (truthy(get(element(LG_88040, i_88158->v), NM(1699), SITE(128667))) ? element(LG_88040, add(i_88158->v, Value(1.0))) : element(LG_88040, i_88158->v)); double o_88175 = (num(side7_88081) * num(add((less(side7_88081, Value(0.0), 0) ? get(lp_88174, NM(1688), SITE(128668)) : get(lp_88174, NM(1689), SITE(128669))), Value(w0_88169)))); Value C22_88178 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_88160 > 1.0)) {
(void)({ const Value t195843 = L3_88025; ({ const Value t195844[] = {f14687(low9_88172, up6_88173, LG_88040, i_88158, lp_88174, at15_88043, o_88175, oy_88023), f14687(up6_88173, up6_88173, LG_88040, i_88158, lp_88174, at15_88043, o_88175, oy_88023), f14686(up6_88173), f14686(low9_88172), C22_88178, Value(3.0)}; invoke(t195843, NM(1650), SITE(128670), t195844, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over21_88165 = ({ const Value t195847 = ({ const Value t195846 = ({ const bool t195845 = !truthy(M7_88029); !t195845 ? Value(t195845) : get(element(LG_88040, i_88158->v), NM(1699), SITE(128671)); }); !truthy(t195846) ? t195846 : get(element(LG_88040, add(i_88158->v, Value(1.0))), NM(1699), SITE(128672)); }); !truthy(t195847) ? t195847 : Value(less(get(a2_88161, NM(232), SITE(128673)), Value(17.0), 0)); }); Value sm_88166 = add(get(element(LG_88040, i_88158->v), NM(77), SITE(128674)), Value((step5_88160 / 2.0)));
if (truthy(({ const Value t195848 = M7_88029; !truthy(t195848) ? t195848 : Value((step5_88160 < 0.1)); }))) {
{
Value q2_88186 = ({ const Value t195849 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t195850[] = {Value(function(w14688, "", 1, {w_88018, Value(reinterpret_cast<uint64_t>(j_88159), 0), side7_88081}, 2))}; invoke(t195849, NM(16), SITE(128675), t195850, uint32_t(1)); }); });
Value lo_88187 = (({ Value t195851 = get(d_88164, NM(197), SITE(128676)); less(t195851, get(c2_88163, NM(197), SITE(128677)), 0); }) ? listed({a2_88161, d_88164}) : listed({b_88162, c2_88163})); Value hi_88188 = (({ Value t195852 = get(d_88164, NM(197), SITE(128678)); less(t195852, get(c2_88163, NM(197), SITE(128679)), 0); }) ? listed({b_88162, c2_88163}) : listed({a2_88161, d_88164}));
if ((({ Value t195853 = get(element(hi_88188, 1.0), NM(197), SITE(128680)); (num(t195853) - num(get(element(lo_88187, 1.0), NM(197), SITE(128681)))); }) > 1.5)) {
{
double u_88191 = (0.16 / Jmax(0.4, ({ Value t195854 = get(element(lo_88187, 1.0), NM(232), SITE(128682)); (num(t195854) - num(get(element(lo_88187, 0.0), NM(232), SITE(128683)))); })));
(void)({ const Value t195855 = L3_88025; ({ const Value t195856[] = {({ Value t195857 = element(lo_88187, 1.0); f14689(t195857, element(lo_88187, 0.0), u_88191); }), get(element(lo_88187, 1.0), NM(236), SITE(128684)), get(element(hi_88188, 1.0), NM(236), SITE(128685)), ({ Value t195858 = element(hi_88188, 1.0); f14689(t195858, element(hi_88188, 0.0), u_88191); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t195855, NM(1650), SITE(128686), t195856, uint32_t(6)); }); });
}
}

if (less(side7_88081, Value(0.0), 0)) {
(void)({ const Value t195859 = L3_88025; ({ const Value t195860[] = {get(d_88164, NM(236), SITE(128687)), get(a2_88161, NM(236), SITE(128688)), get(b_88162, NM(236), SITE(128689)), get(c2_88163, NM(236), SITE(128690)), q2_88186, Value(3.0), f14691(d_88164, ctx_88085, side7_88081), f14691(a2_88161, ctx_88085, side7_88081), f14691(b_88162, ctx_88085, side7_88081), f14691(c2_88163, ctx_88085, side7_88081)}; invoke(t195859, NM(1650), SITE(128691), t195860, uint32_t(10)); }); });
} else {
(void)({ const Value t195861 = L3_88025; ({ const Value t195862[] = {get(a2_88161, NM(236), SITE(128692)), get(d_88164, NM(236), SITE(128693)), get(c2_88163, NM(236), SITE(128694)), get(b_88162, NM(236), SITE(128695)), q2_88186, Value(3.0), f14691(a2_88161, ctx_88085, side7_88081), f14691(d_88164, ctx_88085, side7_88081), f14691(c2_88163, ctx_88085, side7_88081), f14691(b_88162, ctx_88085, side7_88081)}; invoke(t195861, NM(1650), SITE(128696), t195862, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t195863 = (((less(side7_88081, Value(0.0), 0) && !truthy(M7_88029)) && less(get(a2_88161, NM(232), SITE(128697)), Value(1.0), 1)) && less(get(a2_88161, NM(232), SITE(128698)), Value(4.0), 0)); !t195863 ? Value(t195863) : fine_88017; }))) {
{
Value s0_88199 = get(element(LG_88040, i_88158->v), NM(77), SITE(128699)); Value s1_88200 = get(element(LG_88040, add(i_88158->v, Value(1.0))), NM(77), SITE(128700)); Value t0_88201 = ({ const Value t195864 = self; ({ const Value t195865[] = {s0_88199}; invoke(t195864, NM(356), SITE(128701), t195865, uint32_t(1)); }); }); Value t1_88202 = ({ const Value t195866 = self; ({ const Value t195867[] = {s1_88200}; invoke(t195866, NM(356), SITE(128702), t195867, uint32_t(1)); }); }); Value at__88203 = (less(t0_88201, t1_88202, 1) ? s0_88199 : s1_88200); Value g_88204 = ({ const bool t195873 = (Jmax(num(t0_88201), num(t1_88202)) > 0.2); !t195873 ? Value(t195873) : ({ const Value t195872 = element(({ const Value t195868 = get(self, NM(78), SITE(128703)); ({ const Value t195869[] = {Value((num(sm_88166) - 1.0)), add(sm_88166, Value(1.0))}; invoke(t195868, NM(1380), SITE(128704), t195869, uint32_t(2)); }); }), 0.0); truthy(t195872) ? t195872 : element(({ const Value t195870 = get(self, NM(78), SITE(128705)); ({ const Value t195871[] = {Value((num(at__88203) - 0.5)), add(at__88203, Value(0.5))}; invoke(t195870, NM(1380), SITE(128706), t195871, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_88204)) {
{
(void)({ Value t195874 = a2_88161; Value t195875 = b_88162; Value t195876 = c2_88163; Value t195877 = d_88164; f3951(self, L3_88025, t195874, t195875, t195876, t195877, g_88204, ctx_88085, listed({Value(less(t0_88201, Value(0.2), 1)), Value(less(t1_88202, Value(0.2), 1))})); });
continue;
}
}
}
}
(void)({ const Value t195878 = over21_88165; set(ctx_88085, NM(499), t195878, SITE(128707)); t195878; });
(void)({ const Value t195879 = fine_88017; set(ctx_88085, NM(858), t195879, SITE(128708)); t195879; });
(void)({ const Value t195888 = (truthy(({ const Value t195887 = ({ const Value t195885 = get(w_88018, NM(117), SITE(128712)); !truthy(t195885) ? t195885 : Value(({ Value t195884 = get(a2_88161, NM(232), SITE(128713)); less(t195884, ({ const Value t195883 = get(get(w_88018, NM(1789), SITE(128714)), NM(314), SITE(128715)); truthy(t195883) ? t195883 : Value(17.0); }), 0); })); }); !truthy(t195887) ? t195887 : ({ const Value t195886[] = {w_88018, sm_88166}; call(G.near11_3785, undefined, t195886, uint32_t(2)); }); })) ? ({ const Value t195880 = self; ({ const Value t195881[] = {({ const Value t195882 = get(get(w_88018, NM(1789), SITE(128709)), NM(684), SITE(128710)); truthy(t195882) ? t195882 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t195880, NM(296), SITE(128711), t195881, uint32_t(2)); }); }) : null); set(ctx_88085, NM(684), t195888, SITE(128716)); t195888; });
if (((({ Value t195889 = get(a2_88161, NM(197), SITE(128717)); Value t195890 = get(b_88162, NM(197), SITE(128718)); Value t195891 = get(c2_88163, NM(197), SITE(128719)); Jmin(Jmin(Jmin(num(t195889), num(t195890)), num(t195891)), num(get(d_88164, NM(197), SITE(128720)))); }) < 100000000.0) && !equal(({ const Value t195894 = ({ const Value t195893 = ({ const Value t195892 = get(a2_88161, NM(508), SITE(128721)); !t195892.none() ? t195892 : get(b_88162, NM(508), SITE(128722)); }); !t195893.none() ? t195893 : get(c2_88163, NM(508), SITE(128723)); }); !t195894.none() ? t195894 : get(d_88164, NM(508), SITE(128724)); }), null))) {
{
(void)({ const Value t195897 = ({ const Value t195895 = self; ({ const Value t195896[] = {sm_88166}; invoke(t195895, NM(3242), SITE(128725), t195896, uint32_t(1)); }); }); set(ctx_88085, NM(477), t195897, SITE(128726)); t195897; });
(void)({ const Value t195901 = ({ const Value t195900 = ({ const Value t195899 = ({ const Value t195898 = get(a2_88161, NM(508), SITE(128727)); !t195898.none() ? t195898 : get(b_88162, NM(508), SITE(128728)); }); !t195899.none() ? t195899 : get(c2_88163, NM(508), SITE(128729)); }); !t195900.none() ? t195900 : get(d_88164, NM(508), SITE(128730)); }); set(ctx_88085, NM(438), t195901, SITE(128731)); t195901; });
(void)({ const bool t195905 = ((!truthy(M7_88029) && less(side7_88081, Value(0.0), 0)) && !!truthy(get(({ Value t195904 = get(get(self, NM(78), SITE(128732)), NM(389), SITE(128733)); element(t195904, element(({ const Value t195902 = w_88018; ({ const Value t195903[] = {get(element(LG_88040, i_88158->v), NM(77), SITE(128734))}; invoke(t195902, NM(416), SITE(128735), t195903, uint32_t(1)); }); }), 0.0)); }), NM(47), SITE(128736)))); set(ctx_88085, NM(47), Value(t195905), SITE(128737)); t195905; });
}
}
(void)({ Value t195906 = (less(side7_88081, Value(0.0), 0) ? listed({d_88164, a2_88161, b_88162, c2_88163}) : listed({a2_88161, d_88164, c2_88163, b_88162})); f3893(self, L3_88025, t195906, side7_88081, ctx_88085, num(j_88159->v)); });
}
} }
} }
}
}
if (truthy(({ Value t195908; t195908 = ({ const Value t195909 = M7_88029; if (t195909.none()) goto L195907; get(t195909, NM(147), SITE(128738)); }); L195907: t195908; }))) {
{ double i_88205 = 0.0;
for (; (i_88205 < NG_88042); (i_88205 = (i_88205 + 1.0))) {
{
Value a2_88206 = element(LG_88040, i_88205); Value b_88207 = element(LG_88040, (i_88205 + 1.0)); double ds_88208 = Jmax(6.0, ({ Value t195911 = get(b_88207, NM(77), SITE(128739)); (num(t195911) - num(get(a2_88206, NM(77), SITE(128740)))); }));
if (truthy(({ const Value t195912 = get(a2_88206, NM(1699), SITE(128741)); !truthy(t195912) ? t195912 : get(b_88207, NM(1699), SITE(128742)); }))) {
{
Value C6_88209 = ({ const Value t195913 = self; ({ const Value t195914[] = {({ Value t195916 = get(a2_88206, NM(77), SITE(128743)); add(t195916, Value((({ Value t195915 = get(b_88207, NM(77), SITE(128744)); (num(t195915) - num(get(a2_88206, NM(77), SITE(128745)))); }) / 2.0))); }), Value(55.0), get(a2_88206, NM(797), SITE(128746)), Value((-1.0))}; invoke(t195913, NM(1693), SITE(128747), t195914, uint32_t(4)); }); }); double up6_88210 = (std::fabs(({ Value t195917 = get(b_88207, NM(797), SITE(128748)); (num(t195917) - num(get(a2_88206, NM(797), SITE(128749)))); })) / ds_88208); Value sh3_88211 = ({ const Value t195918[] = {Value((1.0 + ((({ Value t195919 = get(a2_88206, NM(797), SITE(128750)); (num(t195919) - num(get(b_88207, NM(797), SITE(128751)))); }) / ds_88208) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_224, undefined, t195918, uint32_t(3)); });
(void)({ const Value t195920 = L3_88025; ({ const Value t195921[] = {({ double t195922 = (-num(get(a2_88206, NM(1688), SITE(128752)))); f14664(a2_88206, Value(t195922), get(a2_88206, NM(797), SITE(128753)), oy_88023); }), ({ Value t195923 = get(a2_88206, NM(1689), SITE(128754)); f14664(a2_88206, t195923, get(a2_88206, NM(3243), SITE(128755)), oy_88023); }), ({ Value t195924 = get(b_88207, NM(1689), SITE(128756)); f14664(b_88207, t195924, get(b_88207, NM(3243), SITE(128757)), oy_88023); }), ({ double t195925 = (-num(get(b_88207, NM(1688), SITE(128758)))); f14664(b_88207, Value(t195925), get(b_88207, NM(797), SITE(128759)), oy_88023); }), ({ const Value t195929 = ({ const Value t195926[] = {get(C6_88209, NM(154), SITE(128760)), ({ const Value t195927 = get(C6_88209, NM(354), SITE(128761)); truthy(t195927) ? t195927 : G.ROCK3_3850; }), Value(Jmax(0.45, num(({ const Value t195928[] = {Value(((up6_88210 - 0.55) / 0.7))}; call(G.clamp4_224, undefined, t195928, uint32_t(1)); }))))}; call(G.mixc11_3845, undefined, t195926, uint32_t(3)); }); ({ const Value t195930[] = {Value(function(w14693, "", 1, {sh3_88211}, 2))}; invoke(t195929, NM(16), SITE(128762), t195930, uint32_t(1)); }); }), Value(0.0), f14692(a2_88206, b_88207, a2_88206), ({ const Value t195931 = f14692(a2_88206, b_88207, a2_88206); ({ const Value t195932[] = {Value(function(w14694, "", 2, {}, 2))}; invoke(t195931, NM(16), SITE(128763), t195932, uint32_t(1)); }); }), ({ const Value t195933 = f14692(b_88207, b_88207, a2_88206); ({ const Value t195934[] = {Value(function(w14695, "", 2, {}, 2))}; invoke(t195933, NM(16), SITE(128764), t195934, uint32_t(1)); }); }), f14692(b_88207, b_88207, a2_88206)}; invoke(t195920, NM(1650), SITE(128765), t195921, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_88029)) {
(void)({ const Value t195935 = get(self, NM(340), SITE(128766)); ({ const Value t195936[] = {self, L3_88025, out10_88026, M7_88029, len2_88014, step4_88015, fine_88017}; invoke(t195935, NM(467), SITE(128767), t195936, uint32_t(7)); }); });
}
{ double i_88219 = 0.0;
for (; (i_88219 < NG_88042); (i_88219 = (i_88219 + 1.0))) {
{
Value a2_88220 = element(LG_88040, i_88219); Value b_88221 = element(LG_88040, (i_88219 + 1.0)); double ds_88222 = ({ Value t195938 = get(b_88221, NM(77), SITE(128768)); (num(t195938) - num(get(a2_88220, NM(77), SITE(128769)))); }); Value m3_88223 = add(get(a2_88220, NM(77), SITE(128770)), Value((ds_88222 / 2.0))); Value bore2_88224 = ({ const Value t195940 = ({ const bool t195939 = !truthy(M7_88029); !t195939 ? Value(t195939) : get(a2_88220, NM(1699), SITE(128771)); }); !truthy(t195940) ? t195940 : get(b_88221, NM(1699), SITE(128772)); });
if ((!truthy(bore2_88224) && !truthy(({ const Value t195941[] = {w_88018, m3_88223}; call(G.at9_3445, undefined, t195941, uint32_t(2)); })))) {
{
if (truthy(({ const bool t195943 = (!truthy(M7_88029) && !truthy(fine_88017)); !t195943 ? Value(t195943) : ({ const Value t195942 = get(a2_88220, NM(1699), SITE(128773)); truthy(t195942) ? t195942 : get(b_88221, NM(1699), SITE(128774)); }); }))) {
{
Value e_88232 = (truthy(get(a2_88220, NM(1699), SITE(128775))) ? a2_88220 : b_88221);
(void)({ const Value t195944 = L3_88025; ({ const Value t195945[] = {({ double t195946 = (-num(get(e_88232, NM(1688), SITE(128776)))); f14664(e_88232, Value(t195946), get(e_88232, NM(215), SITE(128777)), oy_88023); }), ({ Value t195947 = get(e_88232, NM(1689), SITE(128778)); f14664(e_88232, t195947, get(e_88232, NM(215), SITE(128779)), oy_88023); }), ({ Value t195948 = get(e_88232, NM(1689), SITE(128780)); f14664(e_88232, t195948, get(e_88232, NM(3243), SITE(128781)), oy_88023); }), ({ double t195949 = (-num(get(e_88232, NM(1688), SITE(128782)))); f14664(e_88232, Value(t195949), get(e_88232, NM(797), SITE(128783)), oy_88023); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t195944, NM(1650), SITE(128784), t195945, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t195952 = ({ const bool t195951 = (!truthy(bore2_88224) && !truthy(({ const Value t195950 = get(a2_88220, NM(3244), SITE(128785)); !truthy(t195950) ? t195950 : get(b_88221, NM(3244), SITE(128786)); }))); !t195951 ? Value(t195951) : get(a2_88220, NM(3245), SITE(128787)); }); !truthy(t195952) ? t195952 : get(b_88221, NM(3246), SITE(128788)); }))) {
{
(void)({ Value t195953 = listed({get(a2_88220, NM(3245), SITE(128789)), get(a2_88220, NM(3246), SITE(128790)), get(b_88221, NM(3246), SITE(128791)), get(b_88221, NM(3245), SITE(128792))}); f3936(self, L3_88025, t195953, made(SHAPE(2052), {get(LG_88040, NM(7), SITE(128793))})); });
continue;
}
}
Value C6_88226 = ({ const Value t195954 = self; ({ const Value t195955[] = {m3_88223, Value(55.0), get(a2_88220, NM(797), SITE(128794)), Value((-1.0))}; invoke(t195954, NM(1693), SITE(128795), t195955, uint32_t(4)); }); }); double up6_88227 = (std::fabs(({ Value t195956 = get(b_88221, NM(797), SITE(128796)); (num(t195956) - num(get(a2_88220, NM(797), SITE(128797)))); })) / Jmax(0.1, ds_88222));
Value c2_88228 = get(C6_88226, NM(154), SITE(128798)); double kind3_88229 = 0.0;
if (truthy(({ const Value t195958 = ({ const bool t195957 = !truthy(bore2_88224); !t195957 ? Value(t195957) : get(a2_88220, NM(3244), SITE(128799)); }); !truthy(t195958) ? t195958 : get(b_88221, NM(3244), SITE(128800)); }))) {
{
(void)(c2_88228 = ({ const Value t195961 = ({ const Value t195959 = self; ({ const Value t195960[] = {m3_88223}; invoke(t195959, NM(3242), SITE(128801), t195960, uint32_t(1)); }); }); ({ const Value t195962[] = {Value(function(w14697, "", 1, {}, 2))}; invoke(t195961, NM(16), SITE(128802), t195962, uint32_t(1)); }); }));
(void)(kind3_88229 = 1.0);
}
} else {
{
(void)(c2_88228 = ({ const Value t195968 = ({ const Value t195963 = self; ({ const Value t195964[] = {({ const Value t195965[] = {c2_88228, ({ const Value t195966 = get(C6_88226, NM(354), SITE(128803)); truthy(t195966) ? t195966 : G.ROCK3_3850; }), Value((truthy(bore2_88224) ? (num(({ const Value t195967[] = {Value(((up6_88227 - 0.55) / 0.7))}; call(G.clamp4_224, undefined, t195967, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc11_3845, undefined, t195965, uint32_t(3)); }), Value((truthy(bore2_88224) ? 1.0 : 0.2))}; invoke(t195963, NM(296), SITE(128804), t195964, uint32_t(2)); }); }); ({ const Value t195969[] = {Value(function(w14698, "", 1, {bore2_88224, a2_88220, b_88221, Value(ds_88222)}, 2))}; invoke(t195968, NM(16), SITE(128805), t195969, uint32_t(1)); }); }));
}
}
(void)({ const Value t195970 = L3_88025; ({ const Value t195971[] = {({ double t195972 = (-num(get(a2_88220, NM(1688), SITE(128806)))); f14664(a2_88220, Value(t195972), get(a2_88220, NM(797), SITE(128807)), oy_88023); }), ({ Value t195973 = get(a2_88220, NM(1689), SITE(128808)); f14664(a2_88220, t195973, get(a2_88220, NM(3243), SITE(128809)), oy_88023); }), ({ Value t195974 = get(b_88221, NM(1689), SITE(128810)); f14664(b_88221, t195974, get(b_88221, NM(3243), SITE(128811)), oy_88023); }), ({ double t195975 = (-num(get(b_88221, NM(1688), SITE(128812)))); f14664(b_88221, Value(t195975), get(b_88221, NM(797), SITE(128813)), oy_88023); }), c2_88228, Value(kind3_88229), f14696(a2_88220, get(a2_88220, NM(1688), SITE(128814))), f14696(a2_88220, Value((-num(get(a2_88220, NM(1689), SITE(128815)))))), f14696(b_88221, Value((-num(get(b_88221, NM(1689), SITE(128816)))))), f14696(b_88221, get(b_88221, NM(1688), SITE(128817)))}; invoke(t195970, NM(1650), SITE(128818), t195971, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_88029) && !truthy(get(w_88018, NM(117), SITE(128819))))) {
{
(void)({ Value t195983 = ({ const Value t195981 = ({ const Value t195976[] = {({ const Value t195977 = self; ({ const Value t195978[] = {Value((S03_88020 + (num(len2_88014) / 2.0)))}; invoke(t195977, NM(3242), SITE(128820), t195978, uint32_t(1)); }); }), get(({ const Value t195979 = self; ({ const Value t195980[] = {Value((S03_88020 + (num(len2_88014) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t195979, NM(1693), SITE(128821), t195980, uint32_t(4)); }); }), NM(154), SITE(128822)), Value(0.45)}; call(G.mixc11_3845, undefined, t195976, uint32_t(3)); }); ({ const Value t195982[] = {Value(function(w14699, "", 1, {}, 2))}; invoke(t195981, NM(16), SITE(128823), t195982, uint32_t(1)); }); }); f3856(self, L3_88025, out10_88026, t195983, Value(function(w14700, "", 1, {w_88018, self}, 2))); });
if (truthy(fine_88017)) {
(void)f3870(self, L3_88025, out10_88026);
}
}
}
if (((!truthy(M7_88029) && !truthy(get(w_88018, NM(117), SITE(128824)))) && equal(get(get(w_88018, NM(78), SITE(128825)), NM(49), SITE(128826)), TX(35)))) {
(void)f4544(self, L3_88025, LG_88040, at15_88043, D10_88016);
}
if (((!truthy(M7_88029) && !truthy(get(w_88018, NM(117), SITE(128827)))) && equal(get(get(w_88018, NM(78), SITE(128828)), NM(49), SITE(128829)), TX(33)))) {
(void)f4559(self, L3_88025, P15_88028, at15_88043, out10_88026, fine_88017, Value(function(w14701, "", 2, {tun_88032, bri_88033, town2_88034, stops2_88035}, 2)));
}
if (!truthy(M7_88029)) {
(void)f3767(self, L3_88025, out10_88026, S03_88020, len2_88014, Value(function(w14706, "", 4, {at15_88043, oy_88023}, 2)));
}
if (truthy(lengthOf(lines5_88044, SITE(128830)))) {
(void)({ const Value t195984 = get(self, NM(1096), SITE(128831)); ({ const Value t195985[] = {L3_88025, P15_88028, at15_88043, step4_88015, fine_88017, out10_88026}; invoke(t195984, NM(467), SITE(128832), t195985, uint32_t(6)); }); });
}
if (truthy(({ const Value t195987 = ({ const Value t195986 = fine_88017; !truthy(t195986) ? t195986 : Value(!truthy(M7_88029)); }); !truthy(t195987) ? t195987 : Value(!truthy(get(w_88018, NM(117), SITE(128833)))); }))) {
{
(void)f4514(self, L3_88025, at15_88043, out10_88026);
if (equal(get(get(w_88018, NM(78), SITE(128834)), NM(49), SITE(128835)), TX(136))) {
(void)f4517(self, L3_88025, at15_88043, out10_88026);
}
}
}
if (truthy(({ const Value t195989 = ({ const Value t195988 = fine_88017; !truthy(t195988) ? t195988 : Value(!truthy(M7_88029)); }); !truthy(t195989) ? t195989 : Value(!truthy(get(w_88018, NM(117), SITE(128836)))); }))) {
(void)({ const Value t195990 = self; ({ const Value t195991[] = {L3_88025, at15_88043, P15_88028, Value(S03_88020), len2_88014}; invoke(t195990, NM(3247), SITE(128837), t195991, uint32_t(5)); }); });
}
if ((!truthy(get(w_88018, NM(117), SITE(128838))) && equal(get(get(w_88018, NM(78), SITE(128839)), NM(49), SITE(128840)), TX(42)))) {
(void)f3988(self, L3_88025, out10_88026, step4_88015, fine_88017);
}
if (truthy(({ const Value t195993 = ({ const Value t195992 = fine_88017; !truthy(t195992) ? t195992 : Value(!truthy(M7_88029)); }); !truthy(t195993) ? t195993 : Value(!truthy(get(w_88018, NM(117), SITE(128841)))); }))) {
{
Value free4_88248 = Value(function(w14707, "free4", 2, {tun_88032, bri_88033, town2_88034, stops2_88035}, 2));
(void)f3786(self, L3_88025, out10_88026, S03_88020, len2_88014, free4_88248);
(void)f3783(self, L3_88025, out10_88026, S03_88020, len2_88014, free4_88248);
}
}
if (truthy(fine_88017)) {
{
(void)({ const Value t195994 = self; ({ const Value t195995[] = {L3_88025, P15_88028, at15_88043, out10_88026, made(SHAPE(2053), {tun_88032, bri_88033, town2_88034, stops2_88035, step4_88015, Value(N8_88027), M7_88029})}; invoke(t195994, NM(3248), SITE(128842), t195995, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t195997; t195997 = ({ const Value t195998 = M7_88029; if (t195998.none()) goto L195996; get(t195998, NM(147), SITE(128843)); }); L195996: t195997; }))) {
{
{ double i_88255 = 0.0;
for (; (i_88255 < N8_88027); (i_88255 = (i_88255 + 1.0))) {
if (truthy(get(w_88018, NM(117), SITE(128844)))) {
{
Value a2_88256 = element(P15_88028, i_88255); Value b_88257 = element(P15_88028, (i_88255 + 1.0)); double r_88258 = ({ Value t196001 = ({ Value t196000 = get(a2_88256, NM(77), SITE(128845)); add(t196000, Value((num(step4_88015) / 2.0))); }); (num(t196001) - num(get(get(w_88018, NM(117), SITE(128846)), NM(77), SITE(128847)))); });
if (((r_88258 < (-62.0)) || less(Value(r_88258), get(get(w_88018, NM(117), SITE(128848)), NM(75), SITE(128849)), 1))) {
(void)({ const Value t196002 = L3_88025; ({ const Value t196003[] = {({ double t196004 = (-num(get(a2_88256, NM(1688), SITE(128850)))); f14664(a2_88256, Value(t196004), Value((num(get(a2_88256, NM(215), SITE(128851))) - 0.02)), oy_88023); }), ({ Value t196005 = get(a2_88256, NM(1689), SITE(128852)); f14664(a2_88256, t196005, Value((num(get(a2_88256, NM(215), SITE(128853))) - 0.02)), oy_88023); }), ({ Value t196006 = get(b_88257, NM(1689), SITE(128854)); f14664(b_88257, t196006, Value((num(get(b_88257, NM(215), SITE(128855))) - 0.02)), oy_88023); }), ({ double t196007 = (-num(get(b_88257, NM(1688), SITE(128856)))); f14664(b_88257, Value(t196007), Value((num(get(b_88257, NM(215), SITE(128857))) - 0.02)), oy_88023); }), ({ const Value t196008 = self; ({ const Value t196009[] = {({ const Value t196010 = self; ({ const Value t196011[] = {get(({ Value t196014 = get(get(self, NM(78), SITE(128858)), NM(389), SITE(128859)); element(t196014, element(({ const Value t196012 = w_88018; ({ const Value t196013[] = {get(a2_88256, NM(77), SITE(128860))}; invoke(t196012, NM(416), SITE(128861), t196013, uint32_t(1)); }); }), 0.0)); }), NM(381), SITE(128862))}; invoke(t196010, NM(966), SITE(128863), t196011, uint32_t(1)); }); })}; invoke(t196008, NM(296), SITE(128864), t196009, uint32_t(1)); }); }), Value(0.0)}; invoke(t196002, NM(1650), SITE(128865), t196003, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t196016 = !truthy(M7_88029); !t196016 ? Value(t196016) : f14658(({ Value t196015 = get(element(P15_88028, i_88255), NM(77), SITE(128866)); add(t196015, Value((num(step4_88015) / 2.0))); }), bri_88033); }))) {
{
Value a2_88259 = element(P15_88028, i_88255); Value b_88260 = element(P15_88028, (i_88255 + 1.0));
for (Walk t196017(listed({Value((-1.0)), Value(1.0)})); t196017.next();) { Value e_88261 = t196017.now();
{

(void)({ const Value t196018 = L3_88025; ({ const Value t196019[] = {({ double t196020 = f14712(a2_88259, e_88261); f14664(a2_88259, Value(t196020), Value((num(get(a2_88259, NM(215), SITE(128867))) - 1.7)), oy_88023); }), ({ double t196021 = f14712(b_88260, e_88261); f14664(b_88260, Value(t196021), Value((num(get(b_88260, NM(215), SITE(128868))) - 1.7)), oy_88023); }), ({ double t196022 = f14712(b_88260, e_88261); f14664(b_88260, Value(t196022), add(get(b_88260, NM(215), SITE(128869)), Value(0.15)), oy_88023); }), ({ double t196023 = f14712(a2_88259, e_88261); f14664(a2_88259, Value(t196023), add(get(a2_88259, NM(215), SITE(128870)), Value(0.15)), oy_88023); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t196018, NM(1650), SITE(128871), t196019, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_88026, NM(3224), SITE(128872)))) {
(void)({ const Value t196027 = ({ const Value t196024 = get(self, NM(327), SITE(128873)); ({ const Value t196025[] = {TX(1408), ({ const Value t196026[] = {get(out10_88026, NM(3224), SITE(128874))}; construct(global(NM(528), SITE(128875)), t196026, uint32_t(1)); })}; invoke(t196024, NM(1776), SITE(128876), t196025, uint32_t(2)); }); }); set(out10_88026, NM(3224), t196027, SITE(128877)); t196027; });
}
(void)({ const Value t196031 = ({ const Value t196028 = get(self, NM(327), SITE(128878)); ({ const Value t196029[] = {TX(1813), ({ const Value t196030 = L3_88025; invoke(t196030, NM(659), SITE(128879), nullptr, uint32_t(0)); })}; invoke(t196028, NM(1776), SITE(128880), t196029, uint32_t(2)); }); }); set(out10_88026, NM(78), t196031, SITE(128881)); t196031; });
Value off3_88047 = ({ const Value t196032 = near13_88031; ({ const Value t196033[] = {Value(function(w14713, "", 1, {}, 2))}; invoke(t196032, NM(52), SITE(128882), t196033, uint32_t(1)); }); });
Value V4_88049 = Value(array()); Value lights3_88050 = ({ const Value t196034 = near13_88031; ({ const Value t196035[] = {Value(function(w14716, "", 1, {}, 2))}; invoke(t196034, NM(52), SITE(128883), t196035, uint32_t(1)); }); }); Value X_88052 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_88271 = box(Value(0.0));
for (bool t196036 = false;; t196036 = true) { if (t196036) { i_88271 = box(i_88271->v); (i_88271->v = Value((num(i_88271->v) + 1.0)));
 } if (!less(i_88271->v, Value(N8_88027), 0)) break;
{ double j_88272 = 0.0;
for (; (j_88272 < 4.0); (j_88272 = (j_88272 + 1.0))) {
{
Value race_88273 = get(w_88018, NM(117), SITE(128884)); Value rm_88274 = ({ const Value t196040 = race_88273; !truthy(t196040) ? t196040 : Value(({ Value t196039 = ({ Value t196038 = get(element(P15_88028, i_88271->v), NM(77), SITE(128885)); add(t196038, Value((num(step4_88015) / 2.0))); }); (num(t196039) - num(get(race_88273, NM(77), SITE(128886)))); })); });
if (truthy(({ const Value t196041 = race_88273; !truthy(t196041) ? t196041 : Value((less(rm_88274, Value((-62.0)), 0) || less(rm_88274, get(race_88273, NM(75), SITE(128887)), 1))); }))) {
{
continue;
}
}
double lap2_88275 = (std::floor((num(get(element(P15_88028, i_88271->v), NM(77), SITE(128888))) / 11960.0)) * 11960.0); Value C6_88276 = (truthy(j_88272) ? get(self, NM(3249), SITE(128889)) : ({ const Value t196043 = ({ const Value t196042[] = {w_88018, get(element(P15_88028, i_88271->v), NM(77), SITE(128890)), get(element(P15_88028, add(i_88271->v, Value(1.0))), NM(77), SITE(128891))}; call(G.coat2_3603, undefined, t196042, uint32_t(3)); }); set(self, NM(3249), t196043, SITE(128892)); t196043; }));
Value a2_88278 = element(P15_88028, i_88271->v); Value b_88279 = element(P15_88028, add(i_88271->v, Value(1.0)));
(void)f14718(a2_88278, element(X_88052, j_88272), lights3_88050, V4_88049, at15_88043, race_88273, lap2_88275, off3_88047, w_88018, P15_88028, i_88271, step4_88015, M7_88029, C6_88276, oy_88023);
(void)f14718(a2_88278, element(X_88052, (j_88272 + 1.0)), lights3_88050, V4_88049, at15_88043, race_88273, lap2_88275, off3_88047, w_88018, P15_88028, i_88271, step4_88015, M7_88029, C6_88276, oy_88023);
(void)f14718(b_88279, element(X_88052, (j_88272 + 1.0)), lights3_88050, V4_88049, at15_88043, race_88273, lap2_88275, off3_88047, w_88018, P15_88028, i_88271, step4_88015, M7_88029, C6_88276, oy_88023);
(void)f14718(a2_88278, element(X_88052, j_88272), lights3_88050, V4_88049, at15_88043, race_88273, lap2_88275, off3_88047, w_88018, P15_88028, i_88271, step4_88015, M7_88029, C6_88276, oy_88023);
(void)f14718(b_88279, element(X_88052, (j_88272 + 1.0)), lights3_88050, V4_88049, at15_88043, race_88273, lap2_88275, off3_88047, w_88018, P15_88028, i_88271, step4_88015, M7_88029, C6_88276, oy_88023);
(void)f14718(b_88279, element(X_88052, j_88272), lights3_88050, V4_88049, at15_88043, race_88273, lap2_88275, off3_88047, w_88018, P15_88028, i_88271, step4_88015, M7_88029, C6_88276, oy_88023);
}
} }
} }
(void)({ const Value t196047 = (truthy(lengthOf(V4_88049, SITE(128896))) ? ({ const Value t196044 = get(self, NM(327), SITE(128893)); ({ const Value t196045[] = {TX(2832), ({ const Value t196046[] = {V4_88049}; construct(global(NM(528), SITE(128894)), t196046, uint32_t(1)); })}; invoke(t196044, NM(1776), SITE(128895), t196045, uint32_t(2)); }); }) : null); set(out10_88026, NM(428), t196047, SITE(128897)); t196047; });
if (truthy(fine_88017)) {
{
Value m3_88287 = f4129(w_88018, P15_88028, at15_88043, S03_88020, add(Value(S03_88020), len2_88014));
if (truthy(m3_88287)) {
(void)({ const Value t196050 = ({ const Value t196048 = get(self, NM(327), SITE(128898)); ({ const Value t196049[] = {TX(2645), m3_88287}; invoke(t196048, NM(1776), SITE(128899), t196049, uint32_t(2)); }); }); set(out10_88026, NM(2442), t196050, SITE(128900)); t196050; });
}
}
}
if (truthy(fine_88017)) {
{
(void)({ const Value t196051 = self; ({ const Value t196052[] = {out10_88026, P15_88028, made(SHAPE(2054), {tun_88032, bri_88033, town2_88034, stops2_88035})}; invoke(t196051, NM(1385), SITE(128901), t196052, uint32_t(3)); }); });
}
}
return out10_88026;
}
// line8 114787
Value w14662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T5_88019 = c.fn->held_()[0]; const Value w_88018 = c.fn->held_()[1]; const Value ox_88022 = c.fn->held_()[2]; const Value oy_88023 = c.fn->held_()[3]; const Value oz_88024 = c.fn->held_()[4]; const Value stops2_88035 = c.fn->held_()[5]; const Value tun_88032 = c.fn->held_()[6];  Value s2_88063 = c[0]; 
Value p_88064 = ({ const Value t196061 = T5_88019; ({ const Value t196062[] = {s2_88063, Value(object())}; invoke(t196061, NM(53), SITE(128918), t196062, uint32_t(2)); }); }); Value q2_88065 = ({ const Value t196063 = w_88018; ({ const Value t196064[] = {s2_88063}; invoke(t196063, NM(141), SITE(128919), t196064, uint32_t(1)); }); });
return ({ Obj* t196065 = object(13); t196065->put(NM(77), s2_88063); copyInto(t196065, ({ const Value t196066 = T5_88019; ({ const Value t196067[] = {s2_88063, Value(object())}; invoke(t196066, NM(1009), SITE(128920), t196067, uint32_t(2)); }); })); t196065->put(NM(7), Value((num(get(p_88064, NM(7), SITE(128921))) - num(ox_88022)))); t196065->put(NM(8), Value((num(get(p_88064, NM(8), SITE(128922))) - num(oy_88023)))); t196065->put(NM(133), Value((num(get(p_88064, NM(133), SITE(128923))) - num(oz_88024)))); t196065->put(NM(154), Value(std::cos(num(get(p_88064, NM(120), SITE(128924)))))); t196065->put(NM(140), Value(std::sin(num(get(p_88064, NM(120), SITE(128925)))))); t196065->put(NM(215), get(p_88064, NM(8), SITE(128926))); t196065->put(NM(581), q2_88065); t196065->put(NM(1688), Value((num(({ const Value t196068[] = {q2_88065}; call(G.farOf_243, undefined, t196068, uint32_t(1)); })) - 30.0))); t196065->put(NM(1689), ({ double t196073 = (30.0 - num(({ const Value t196069[] = {q2_88065}; call(G.nearOf_242, undefined, t196069, uint32_t(1)); }))); add(Value(t196073), (truthy(f14660(s2_88063, stops2_88035)) ? ({ const Value t196070 = self; ({ const Value t196071[] = {f14660(s2_88063, stops2_88035), s2_88063, Value((30.0 - num(({ const Value t196072[] = {q2_88065}; call(G.nearOf_242, undefined, t196072, uint32_t(1)); }))))}; invoke(t196070, NM(1441), SITE(128927), t196071, uint32_t(3)); }); }) : Value(0.0))); })); t196065->put(NM(1703), Value((30.0 - num(({ const Value t196074[] = {q2_88065}; call(G.nearOf_242, undefined, t196074, uint32_t(1)); }))))); t196065->put(NM(1699), f14656(s2_88063, tun_88032)); Value{t196065}; });
}
// function 114874
Value w14673(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_88130 = c.fn->held_()[0];  Value q2_88132 = c[0]; 
return Value(({ double t196219 = std::fabs((num(X2_88130) - num(get(q2_88132, NM(77), SITE(129076))))); less(Value(t196219), add(get(G.STOP_774, NM(125), SITE(129077)), Value(40.0)), 0); }));
}
// x 114874
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value e_88134 = c[0]; 
return ({ const Value t196220[] = {get(e_88134, NM(77), SITE(129080))}; call(G.toFro2_3861, undefined, t196220, uint32_t(1)); });
}
// function 115016
Value w14705(const Call& c) { (void)c;   const Value X2_88237 = c.fn->held_()[0]; const Value r_88238 = c.fn->held_()[1];  Value q2_88242 = c[0]; 
return Value(({ double t196272 = std::fabs((num(X2_88237) - num(get(q2_88242, NM(77), SITE(129137))))); less(Value(t196272), add(Value(60.0), r_88238), 0); }));
}
// function 115053
Value w14716(const Call& c) { (void)c;     Value i_88268 = c[0]; 
return Value(equal(get(i_88268, NM(56), SITE(129162)), TX(219)));
}
// ashore 115921
Value w14851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_89027 = c[0]; Value w2_89028 = c[1]; 
if ((!truthy(({ Value t197939; t197939 = ({ const Value t197941 = ({ const Value t197940 = get(get(get(self, NM(4), SITE(130852)), NM(78), SITE(130853)), NM(1385), SITE(130854)); if (t197940.none()) goto L197938; element(t197940, get(g_89027, NM(110), SITE(130855))); }); if (t197941.none()) goto L197938; get(t197941, NM(317), SITE(130856)); }); L197938: t197939; })) || less(get(g_89027, NM(133), SITE(130857)), Value(70.0), 2))) {
return get(g_89027, NM(133), SITE(130858));
}
const Value t197944 = listOf(({ const Value t197942 = w2_89028; ({ const Value t197943[] = {get(g_89027, NM(77), SITE(130859))}; invoke(t197942, NM(416), SITE(130860), t197943, uint32_t(1)); }); })); Value a2_89029 = element(t197944, 0.0); Value b_89030 = element(t197944, 1.0); Value R4_89031 = get(get(get(self, NM(4), SITE(130861)), NM(78), SITE(130862)), NM(408), SITE(130863)); Value q2_89032 = ({ const Value t197945 = get(element(R4_89031, a2_89029), NM(437), SITE(130864)); truthy(t197945) ? t197945 : get(element(R4_89031, b_89030), NM(437), SITE(130865)); });
if ((!truthy(q2_89032) || ({ Value t197948 = ({ const Value t197946 = get(self, NM(3150), SITE(130866)); ({ const Value t197947[] = {get(g_89027, NM(77), SITE(130867)), get(g_89027, NM(133), SITE(130868))}; invoke(t197946, NM(53), SITE(130869), t197947, uint32_t(2)); }); }); less(t197948, add(get(q2_89032, NM(438), SITE(130870)), Value(0.3)), 3); }))) {
return get(g_89027, NM(133), SITE(130871));
}
Value z_89033 = add(({ const Value t197949[] = {w2_89028, get(g_89027, NM(77), SITE(130872))}; call(G.far2_505, undefined, t197949, uint32_t(2)); }), Value(24.0));
return (less(z_89033, Value(200.0), 0) ? Value(0.0) : z_89033);
}
// hi 116621
double f14925(Value e_89595) { 
return ({ Value t199235 = get(e_89595, NM(642), SITE(132242)); (num(t199235) / num(get(e_89595, NM(215), SITE(132243)))); });
}
// constructor 116706
Value w14938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89640 = c[0]; Value t199285 = c[1]; if (t199285.undef()) t199285 = Value(object()); Value o_89641 = t199285; 
(void)({ const Value t199286 = c2_89640; set(self, NM(154), t199286, SITE(132281)); t199286; });
(void)({ const Value t199287 = o_89641; set(self, NM(137), t199287, SITE(132282)); t199287; });
(void)({ const bool t199288 = false; set(self, NM(329), Value(t199288), SITE(132283)); t199288; });
(void)({ const bool t199289 = false; set(self, NM(1194), Value(t199289), SITE(132284)); t199289; });
(void)({ const Value t199290 = null; set(self, NM(84), t199290, SITE(132285)); t199290; });
Value b_89642 = ({ const Value t199291 = get(o_89641, NM(6), SITE(132286)); truthy(t199291) ? t199291 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t199298 = ({ Obj* t199292 = object(7); copyInto(t199292, G.INKS_3882); t199292->put(NM(6), b_89642); t199292->put(NM(1086), ({ const Value t199293 = get(o_89641, NM(1086), SITE(132287)); truthy(t199293) ? t199293 : get(G.INKS_3882, NM(3301), SITE(132288)); })); t199292->put(NM(153), ({ const Value t199294[] = {b_89642, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc12_3881, undefined, t199294, uint32_t(3)); })); t199292->put(NM(218), ({ const Value t199295[] = {b_89642, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc12_3881, undefined, t199295, uint32_t(3)); })); t199292->put(NM(286), ({ const Value t199296[] = {b_89642, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc12_3881, undefined, t199296, uint32_t(3)); })); t199292->put(NM(254), ({ const Value t199297[] = {b_89642, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc12_3881, undefined, t199297, uint32_t(3)); })); Value{t199292}; }); set(self, NM(158), t199298, SITE(132289)); t199298; });
(void)({ const Value t199300 = ({ const Value t199299 = TX(86); set(c2_89640, NM(172), t199299, SITE(132290)); t199299; }); set(c2_89640, NM(171), t199300, SITE(132291)); t199300; });
return self;
}
// pipe 116836
Value w14964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89749 = c[0]; Value y_89750 = c[1]; Value r_89751 = c[2]; Value t199503 = c[3]; if (t199503.undef()) t199503 = r_89751; Value ry_89752 = t199503; Value t199504 = c[4]; if (t199504.undef()) t199504 = Value(true); Value both_89753 = t199504; 
Value F6_89755 = (truthy(both_89753) ? TX(613) : TX(1400));
(void)({ const Value t199505 = self; const Value t199506 = element(t199505, F6_89755); ({ const Value t199507[] = {f14965(r_89751, ry_89752, x_89749, y_89750), TX(2576)}; call(t199506, t199505, t199507, uint32_t(2)); }); });
(void)({ const Value t199508 = self; const Value t199509 = element(t199508, F6_89755); ({ const Value t199510[] = {({ double t199511 = (num(r_89751) * 0.82); f14965(Value(t199511), Value((num(ry_89752) * 0.82)), x_89749, y_89750); }), TX(1477)}; call(t199509, t199508, t199510, uint32_t(2)); }); });
(void)({ const Value t199512 = self; const Value t199513 = element(t199512, (truthy(both_89753) ? TX(8934) : TX(2421))); ({ const Value t199514[] = {f14965(r_89751, ry_89752, x_89749, y_89750), Value(0.4), TX(1477), Value(0.8)}; call(t199513, t199512, t199514, uint32_t(4)); }); });
return undefined;
}
// function 118077
Value w14997(const Call& c) { (void)c;     Value q2_89877 = c[0]; 
return ({ const Value t199694 = q2_89877; ({ const Value t199695[] = {TX(1)}; invoke(t199694, NM(17), SITE(132484), t199695, uint32_t(1)); }); });
}
// hole2 118279
Value w15008(const Call& c) { (void)c;     Value P15_89925 = c[0]; Value d_89926 = c[1]; Value y02_89927 = c[2]; Value y12_89928 = c[3]; 
return ({ const Value t199762 = P15_89925; ({ const Value t199763[] = {d_89926, y02_89927, y12_89928, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t199762, NM(251), SITE(132514), t199763, uint32_t(4)); }); });
}
// nose 118579
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89960 = c[0]; 
(void)({ const Value t200015 = P15_89960; ({ const Value t200016[] = {TX(8975), Value(2.6), TX(1477), Value(1.0)}; invoke(t200015, NM(1847), SITE(132588), t200016, uint32_t(4)); }); });
(void)f4835(P15_89960, TX(8976), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t200017 = P15_89960; ({ const Value t200018[] = {TX(1905), ({ const Value t200019[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3901, undefined, t200019, uint32_t(4)); })}; invoke(t200017, NM(272), SITE(132589), t200018, uint32_t(2)); }); });
(void)({ const Value t200020[] = {P15_89960, ({ const Value t200021[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3902, undefined, t200021, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3925, undefined, t200020, uint32_t(4)); });
(void)({ const Value t200022 = P15_89960; ({ const Value t200023[] = {({ const Value t200024[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3901, undefined, t200024, uint32_t(4)); }), TX(1477)}; invoke(t200022, NM(121), SITE(132590), t200023, uint32_t(2)); }); });
(void)f4847(P15_89960, 62.0, 32.0, 3.4);
return undefined;
}
// lid 118785
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89998 = c[0]; 
(void)({ const Value t200196[] = {P15_89998, G.PATOKA_3940, ({ const Value t200197 = get(get(P15_89998, NM(137), SITE(132648)), NM(591), SITE(132649)); truthy(t200197) ? t200197 : TX(308); })}; call(G.livery_3933, undefined, t200196, uint32_t(3)); });
(void)({ const Value t200198 = P15_89998; ({ const Value t200199[] = {({ const Value t200200[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3902, undefined, t200200, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t200198, NM(251), SITE(132650), t200199, uint32_t(4)); }); });
return undefined;
}
// nose 120396
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90285 = c[0]; 
(void)({ const Value t202005 = P15_90285; ({ const Value t202006[] = {({ const Value t202007[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3901, undefined, t202007, uint32_t(4)); }), Value(0.8), TX(2550), Value(0.5)}; invoke(t202005, NM(198), SITE(133146), t202006, uint32_t(4)); }); });
(void)({ const Value t202008 = P15_90285; ({ const Value t202009[] = {({ const Value t202010[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3900, undefined, t202010, uint32_t(4)); }), TX(2555)}; invoke(t202008, NM(121), SITE(133147), t202009, uint32_t(2)); }); });
return undefined;
}
// lamps 120903
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90369 = c[0]; 
(void)({ Value t202441 = ({ const Value t202440[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3899, undefined, t202440, uint32_t(4)); }); f4835(P16_90369, t202441, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t202442 = P16_90369; ({ const Value t202443[] = {TX(1905), ({ const Value t202444[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3899, undefined, t202444, uint32_t(4)); })}; invoke(t202442, NM(272), SITE(133283), t202443, uint32_t(2)); }); });
return undefined;
}
// first 121218
Value w15228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90434 = c[0]; 
(void)({ const Value t202739[] = {P15_90434, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3991, undefined, t202739, uint32_t(4)); });
return undefined;
}
// nose 122085
Value w15289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90615 = c[0]; 
Value v_90616 = ({ const Value t203919[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3902, undefined, t203919, uint32_t(7)); });
(void)({ const Value t203920[] = {P15_90615, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_4013, undefined, t203920, uint32_t(3)); });
if (!truthy(get(get(P15_90615, NM(137), SITE(133774)), NM(569), SITE(133775)))) {
{
(void)({ Value t203921 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t203922 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4848(P15_90615, Value(0.0), Value(152.0), 0.95, t203921, t203922, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t203923 = P15_90615; ({ const Value t203924[] = {v_90616, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3910, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t203923, NM(251), SITE(133776), t203924, uint32_t(4)); }); });
(void)({ const Value t203925 = P15_90615; ({ const Value t203926[] = {v_90616, Value(2.6), TX(2555), Value(1.0)}; invoke(t203925, NM(198), SITE(133777), t203926, uint32_t(4)); }); });
(void)({ const Value t203927 = P15_90615; ({ const Value t203928[] = {v_90616, Value(0.8), TX(1476), Value(0.8)}; invoke(t203927, NM(198), SITE(133778), t203928, uint32_t(4)); }); });
(void)({ const Value t203929 = P15_90615; ({ const Value t203930[] = {TX(9214), Value(1.1), TX(1477), Value(0.95)}; invoke(t203929, NM(198), SITE(133779), t203930, uint32_t(4)); }); });
Value f3_90617 = ({ const Value t203931[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3899, undefined, t203931, uint32_t(6)); });
(void)({ const Value t203932 = P15_90615; ({ const Value t203933[] = {({ const Value t203934[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3899, undefined, t203934, uint32_t(4)); }), TX(1477), Value(0.34)}; invoke(t203932, NM(196), SITE(133780), t203933, uint32_t(3)); }); });
(void)({ const Value t203935 = P15_90615; ({ const Value t203936[] = {f3_90617, TX(1499)}; invoke(t203935, NM(196), SITE(133781), t203936, uint32_t(2)); }); });
(void)({ const Value t203937 = P15_90615; ({ const Value t203938[] = {f3_90617, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.5), G.SH_3908, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t203937, NM(251), SITE(133782), t203938, uint32_t(4)); }); });
(void)({ const Value t203939 = P15_90615; ({ const Value t203940[] = {f3_90617, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3908, Value(0.3)}), listed({Value(0.25), G.SH_3908, Value(0.0)}), listed({Value(0.75), G.SH_3908, Value(0.0)}), listed({Value(1.0), G.SH_3908, Value(0.3)})})}; invoke(t203939, NM(1846), SITE(133783), t203940, uint32_t(4)); }); });
(void)({ const Value t203941 = P15_90615; ({ const Value t203942[] = {f3_90617, Value(0.6), TX(2550), Value(0.7)}; invoke(t203941, NM(198), SITE(133784), t203942, uint32_t(4)); }); });
(void)({ const Value t203943 = P15_90615; ({ const Value t203944[] = {({ const Value t203945[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3902, undefined, t203945, uint32_t(5)); }), TX(2607)}; invoke(t203943, NM(196), SITE(133785), t203944, uint32_t(2)); }); });
(void)({ const Value t203946 = P15_90615; ({ const Value t203947[] = {TX(9215), Value(3.0), TX(2576), Value(1.0)}; invoke(t203946, NM(198), SITE(133786), t203947, uint32_t(4)); }); });
Value m3_90618 = TX(9216);
(void)({ const Value t203948 = P15_90615; ({ const Value t203949[] = {m3_90618, TX(1499)}; invoke(t203948, NM(196), SITE(133787), t203949, uint32_t(2)); }); });
(void)({ const Value t203950 = P15_90615; ({ const Value t203951[] = {m3_90618, Value(0.5), TX(2550), Value(0.7)}; invoke(t203950, NM(198), SITE(133788), t203951, uint32_t(4)); }); });
(void)({ const Value t203952 = P15_90615; ({ const Value t203953[] = {({ const Value t203954[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3901, undefined, t203954, uint32_t(3)); }), TX(1476)}; invoke(t203952, NM(196), SITE(133789), t203953, uint32_t(2)); }); });
(void)({ const Value t203955 = P15_90615; ({ const Value t203956[] = {TX(202), glue({TX(9217)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t203955, NM(272), SITE(133790), t203956, uint32_t(3)); }); });
(void)({ const Value t203957 = P15_90615; ({ const Value t203958[] = {({ const Value t203959[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3901, undefined, t203959, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t203957, NM(198), SITE(133791), t203958, uint32_t(4)); }); });
(void)({ const Value t203960 = P15_90615; ({ const Value t203961[] = {TX(1905), ({ const Value t203962[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3901, undefined, t203962, uint32_t(3)); })}; invoke(t203960, NM(272), SITE(133792), t203961, uint32_t(2)); }); });
(void)({ const Value t203963 = P15_90615; ({ const Value t203964[] = {({ const Value t203965[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3901, undefined, t203965, uint32_t(3)); }), Value(1.0), TX(1476), Value(0.9)}; invoke(t203963, NM(1847), SITE(133793), t203964, uint32_t(4)); }); });
(void)({ const Value t203966 = P15_90615; ({ const Value t203967[] = {TX(9218), Value(1.8), TX(1476), Value(1.0)}; invoke(t203966, NM(1847), SITE(133794), t203967, uint32_t(4)); }); });
(void)({ const Value t203968 = P15_90615; ({ const Value t203969[] = {({ const Value t203970[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3900, undefined, t203970, uint32_t(5)); }), TX(2555)}; invoke(t203968, NM(121), SITE(133795), t203969, uint32_t(2)); }); });
return undefined;
}
// function 123091
Value w15383(const Call& c) { (void)c;     const Value t204975 = listOf(c[0]); Value x_90809 = element(t204975, 0.0); Value y_90810 = element(t204975, 1.0); 
return glue({x_90809, TX(1), y_90810});
}
// dash 124229
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91088 = c[0]; 
(void)({ const Value t207373 = P15_91088; ({ const Value t207374[] = {({ const Value t207375[] = {TX(9812)}; call(G.s_4029, undefined, t207375, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207373, NM(196), SITE(134921), t207374, uint32_t(2)); }); });
(void)({ const Value t207376 = P15_91088; ({ const Value t207377[] = {({ const Value t207378[] = {TX(9813)}; call(G.s_4029, undefined, t207378, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t207376, NM(251), SITE(134922), t207377, uint32_t(4)); }); });
Value H6_91089 = ({ const Value t207379[] = {TX(9814)}; call(G.s_4029, undefined, t207379, uint32_t(1)); });
(void)({ const Value t207380 = P15_91088; ({ const Value t207381[] = {H6_91089, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t207380, NM(196), SITE(134923), t207381, uint32_t(2)); }); });
(void)({ const Value t207382 = P15_91088; ({ const Value t207383[] = {H6_91089, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t207382, NM(251), SITE(134924), t207383, uint32_t(4)); }); });
Value I2_91090 = ({ const Value t207384[] = {TX(9815)}; call(G.s_4029, undefined, t207384, uint32_t(1)); });
(void)({ const Value t207385 = P15_91088; ({ const Value t207386[] = {I2_91090, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t207385, NM(196), SITE(134925), t207386, uint32_t(2)); }); });
(void)({ const Value t207387 = P15_91088; ({ const Value t207388[] = {I2_91090, Value(0.4), TX(1477), Value(0.8)}; invoke(t207387, NM(198), SITE(134926), t207388, uint32_t(4)); }); });
(void)({ const Value t207389 = P15_91088; ({ const Value t207390[] = {({ const Value t207391[] = {TX(9816)}; call(G.s_4029, undefined, t207391, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t207389, NM(196), SITE(134927), t207390, uint32_t(3)); }); });
(void)({ const Value t207392 = P15_91088; ({ const Value t207393[] = {({ const Value t207394[] = {TX(9817)}; call(G.s_4029, undefined, t207394, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t207392, NM(196), SITE(134928), t207393, uint32_t(3)); }); });
(void)({ const Value t207395 = P15_91088; ({ const Value t207396[] = {({ const Value t207397[] = {TX(9818)}; call(G.s_4029, undefined, t207397, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t207395, NM(196), SITE(134929), t207396, uint32_t(2)); }); });
(void)({ const Value t207398 = P15_91088; ({ const Value t207399[] = {({ const Value t207400[] = {TX(9819)}; call(G.s_4029, undefined, t207400, uint32_t(1)); }), TX(1477)}; invoke(t207398, NM(196), SITE(134930), t207399, uint32_t(2)); }); });
{ double i_91091 = 0.0;
for (; (i_91091 < 5.0); (i_91091 = (i_91091 + 1.0))) {
(void)({ const Value t207402 = P15_91088; ({ const Value t207403[] = {({ const Value t207404[] = {Value(((-46.6) + (i_91091 * 1.5))), Value(((-23.4) + (i_91091 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_4033, undefined, t207404, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t207402, NM(196), SITE(134931), t207403, uint32_t(3)); }); });
} }
(void)({ const Value t207405 = P15_91088; ({ const Value t207406[] = {({ const Value t207407[] = {TX(9820)}; call(G.s_4029, undefined, t207407, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t207405, NM(196), SITE(134932), t207406, uint32_t(2)); }); });
(void)({ const Value t207408 = P15_91088; ({ const Value t207409[] = {({ const Value t207410[] = {TX(9821)}; call(G.s_4029, undefined, t207410, uint32_t(1)); }), TX(1477)}; invoke(t207408, NM(196), SITE(134933), t207409, uint32_t(2)); }); });
(void)({ const Value t207411 = P15_91088; ({ const Value t207412[] = {({ const Value t207413[] = {TX(9822)}; call(G.s_4029, undefined, t207413, uint32_t(1)); }), TX(1477)}; invoke(t207411, NM(196), SITE(134934), t207412, uint32_t(2)); }); });
for (Walk t207414(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t207414.next();) { const Value t207415 = listOf(t207414.now()); Value x_91092 = element(t207415, 0.0); Value y_91093 = element(t207415, 1.0); Value q2_91094 = element(t207415, 2.0);
{
(void)({ const Value t207416 = P15_91088; ({ const Value t207417[] = {({ const Value t207418[] = {x_91092, y_91093, Value(7.1)}; call(G.ring4_4032, undefined, t207418, uint32_t(3)); }), TX(1477)}; invoke(t207416, NM(196), SITE(134935), t207417, uint32_t(2)); }); });
(void)({ const Value t207419 = P15_91088; ({ const Value t207420[] = {({ const Value t207421[] = {x_91092, y_91093, Value(6.8)}; call(G.ring4_4032, undefined, t207421, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t207419, NM(198), SITE(134936), t207420, uint32_t(4)); }); });
(void)({ const Value t207422 = P15_91088; ({ const Value t207423[] = {({ const Value t207424[] = {x_91092, y_91093, Value(4.1)}; call(G.ring4_4032, undefined, t207424, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t207422, NM(198), SITE(134937), t207423, uint32_t(4)); }); });
{ double i_91095 = 0.0;
for (; (i_91095 < 3.0); (i_91095 = (i_91095 + 1.0))) {
{
Value v_91096 = add(q2_91094, Value((i_91095 * 2.094)));
(void)({ const Value t207426 = P15_91088; ({ const Value t207427[] = {glue({TX(1694), x_91092, TX(1), y_91093, TX(2547), add(x_91092, Value((std::cos(num(v_91096)) * 6.4))), TX(1), add(y_91093, Value((std::sin(num(v_91096)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t207426, NM(198), SITE(134938), t207427, uint32_t(4)); }); });
}
} }
(void)({ const Value t207428 = P15_91088; ({ const Value t207429[] = {({ const Value t207430[] = {x_91092, y_91093, Value(1.7)}; call(G.ring4_4032, undefined, t207430, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t207428, NM(196), SITE(134939), t207429, uint32_t(2)); }); });
}
}
{ double i_91097 = 0.0;
for (; (i_91097 < 4.0); (i_91097 = (i_91097 + 1.0))) {
(void)({ const Value t207432 = P15_91088; ({ const Value t207433[] = {({ const Value t207434[] = {Value(((-61.6) + (i_91097 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_4033, undefined, t207434, uint32_t(5)); }), TX(1477)}; invoke(t207432, NM(196), SITE(134940), t207433, uint32_t(2)); }); });
} }
(void)({ const Value t207435 = P15_91088; ({ const Value t207436[] = {({ const Value t207437[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_4033, undefined, t207437, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t207435, NM(198), SITE(134941), t207436, uint32_t(4)); }); });
for (Walk t207438(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t207438.next();) { const Value t207439 = listOf(t207438.now()); Value x_91098 = element(t207439, 0.0); Value y_91099 = element(t207439, 1.0);
{
(void)({ const Value t207440 = P15_91088; ({ const Value t207441[] = {({ const Value t207442[] = {x_91098, y_91099, Value(4.0)}; call(G.ring4_4032, undefined, t207442, uint32_t(3)); }), TX(1477)}; invoke(t207440, NM(196), SITE(134942), t207441, uint32_t(2)); }); });
(void)({ const Value t207443 = P15_91088; ({ const Value t207444[] = {({ const Value t207445[] = {x_91098, y_91099, Value(3.7)}; call(G.ring4_4032, undefined, t207445, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t207443, NM(198), SITE(134943), t207444, uint32_t(4)); }); });
}
}
(void)({ const Value t207446 = P15_91088; ({ const Value t207447[] = {({ const Value t207448[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_4033, undefined, t207448, uint32_t(5)); }), TX(1477)}; invoke(t207446, NM(196), SITE(134944), t207447, uint32_t(2)); }); });
(void)({ const Value t207449 = P15_91088; ({ const Value t207450[] = {({ const Value t207451[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring4_4032, undefined, t207451, uint32_t(3)); }), TX(1477)}; invoke(t207449, NM(196), SITE(134945), t207450, uint32_t(2)); }); });
(void)({ const Value t207452 = P15_91088; ({ const Value t207453[] = {({ const Value t207454[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring4_4032, undefined, t207454, uint32_t(3)); }), TX(1477)}; invoke(t207452, NM(196), SITE(134946), t207453, uint32_t(2)); }); });
(void)({ const Value t207455 = P15_91088; ({ const Value t207456[] = {({ const Value t207457[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring4_4032, undefined, t207457, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t207455, NM(198), SITE(134947), t207456, uint32_t(4)); }); });
(void)({ const Value t207458 = P15_91088; ({ const Value t207459[] = {({ const Value t207460[] = {TX(9823)}; call(G.s_4029, undefined, t207460, uint32_t(1)); }), TX(1477)}; invoke(t207458, NM(196), SITE(134948), t207459, uint32_t(2)); }); });
{ double q2_91100 = 0.0;
for (; (q2_91100 < 4.0); (q2_91100 = (q2_91100 + 1.0))) {
(void)({ const Value t207462 = P15_91088; ({ const Value t207463[] = {glue({TX(1694), Value(((-78.6) - (q2_91100 * 0.5))), TX(1), Value(((-30.4) - (q2_91100 * 1.9))), TX(2547), Value(((-83.8) - (q2_91100 * 0.1))), TX(1), Value(((-30.9) - (q2_91100 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207462, NM(198), SITE(134949), t207463, uint32_t(4)); }); });
} }
(void)({ const Value t207464 = P15_91088; ({ const Value t207465[] = {({ const Value t207466[] = {TX(9824)}; call(G.s_4029, undefined, t207466, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.8)}; invoke(t207464, NM(198), SITE(134950), t207465, uint32_t(4)); }); });
(void)({ const Value t207467 = P15_91088; ({ const Value t207468[] = {({ const Value t207469[] = {TX(9825)}; call(G.s_4029, undefined, t207469, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t207467, NM(198), SITE(134951), t207468, uint32_t(4)); }); });
(void)({ const Value t207470 = P15_91088; ({ const Value t207471[] = {({ const Value t207472[] = {TX(9826)}; call(G.s_4029, undefined, t207472, uint32_t(1)); }), TX(1477)}; invoke(t207470, NM(196), SITE(134952), t207471, uint32_t(2)); }); });
(void)({ const Value t207473 = P15_91088; ({ const Value t207474[] = {({ const Value t207475[] = {TX(9827)}; call(G.s_4029, undefined, t207475, uint32_t(1)); }), TX(1477)}; invoke(t207473, NM(196), SITE(134953), t207474, uint32_t(2)); }); });
(void)({ const Value t207476 = P15_91088; ({ const Value t207477[] = {({ const Value t207478[] = {TX(9828)}; call(G.s_4029, undefined, t207478, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207476, NM(196), SITE(134954), t207477, uint32_t(2)); }); });
return undefined;
}
// dash 125597
Value w15495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91561 = c[0]; 
(void)({ const Value t210060 = P15_91561; ({ const Value t210061[] = {({ const Value t210062[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_4059, undefined, t210062, uint32_t(5)); }), TX(1477)}; invoke(t210060, NM(196), SITE(135859), t210061, uint32_t(2)); }); });
(void)({ const Value t210063 = P15_91561; ({ const Value t210064[] = {({ const Value t210065[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_4059, undefined, t210065, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t210063, NM(251), SITE(135860), t210064, uint32_t(4)); }); });
(void)({ const Value t210066 = P15_91561; ({ const Value t210067[] = {({ const Value t210068[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_4059, undefined, t210068, uint32_t(4)); }), TX(1477)}; invoke(t210066, NM(196), SITE(135861), t210067, uint32_t(2)); }); });
Value C6_91562 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_91563 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_91564 = ({ const Value t210069[] = {TX(10265)}; call(G.shut_4056, undefined, t210069, uint32_t(1)); });
(void)({ const Value t210070 = P15_91561; ({ const Value t210071[] = {d_91564, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t210070, NM(196), SITE(135862), t210071, uint32_t(2)); }); });
(void)({ const Value t210072 = P15_91561; ({ const Value t210073[] = {d_91564, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t210072, NM(251), SITE(135863), t210073, uint32_t(4)); }); });
for (Walk t210074(listed({Value(18.0), Value(48.0)})); t210074.next();) { Value x_91570 = t210074.now();
{
(void)({ const Value t210075 = P15_91561; ({ const Value t210076[] = {({ const Value t210077[] = {x_91570, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_4059, undefined, t210077, uint32_t(5)); }), TX(1477)}; invoke(t210075, NM(196), SITE(135864), t210076, uint32_t(2)); }); });
(void)({ const Value t210078 = P15_91561; ({ const Value t210079[] = {glue({TX(1694), add(x_91570, Value(1.0)), TX(10266)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t210078, NM(198), SITE(135865), t210079, uint32_t(4)); }); });
}
}
Value F6_91565 = ({ const Value t210080[] = {TX(10267)}; call(G.shut_4056, undefined, t210080, uint32_t(1)); });
(void)({ const Value t210081 = P15_91561; ({ const Value t210082[] = {F6_91565, C6_91562}; invoke(t210081, NM(196), SITE(135866), t210082, uint32_t(2)); }); });
(void)({ const Value t210083 = P15_91561; ({ const Value t210084[] = {F6_91565, Value((-46.0)), Value((-28.0)), K_91563}; invoke(t210083, NM(251), SITE(135867), t210084, uint32_t(4)); }); });
Value G17_91566 = ({ const Value t210085[] = {TX(10268)}; call(G.shut_4056, undefined, t210085, uint32_t(1)); });
(void)({ const Value t210086 = P15_91561; ({ const Value t210087[] = {G17_91566, C6_91562}; invoke(t210086, NM(196), SITE(135868), t210087, uint32_t(2)); }); });
(void)({ const Value t210088 = P15_91561; ({ const Value t210089[] = {G17_91566, Value((-46.0)), Value((-27.0)), K_91563}; invoke(t210088, NM(251), SITE(135869), t210089, uint32_t(4)); }); });
(void)({ const Value t210090 = P15_91561; ({ const Value t210091[] = {({ const Value t210092[] = {TX(10269)}; call(G.run4_4057, undefined, t210092, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t210090, NM(198), SITE(135870), t210091, uint32_t(4)); }); });
(void)({ const Value t210093 = P15_91561; ({ const Value t210094[] = {({ const Value t210095[] = {TX(10270)}; call(G.run4_4057, undefined, t210095, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t210093, NM(198), SITE(135871), t210094, uint32_t(4)); }); });
{ double x_91571 = 66.0;
for (; (x_91571 < 150.0); (void)(x_91571 = (x_91571 + 3.2))) {
(void)({ const Value t210097 = P15_91561; ({ const Value t210098[] = {glue({TX(1694), Value(x_91571), TX(10271)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t210097, NM(198), SITE(135872), t210098, uint32_t(4)); }); });
} }
(void)({ const Value t210099 = P15_91561; ({ const Value t210100[] = {({ const Value t210101[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_4058, undefined, t210101, uint32_t(3)); }), TX(1477)}; invoke(t210099, NM(196), SITE(135873), t210100, uint32_t(2)); }); });
(void)({ const Value t210102 = P15_91561; ({ const Value t210103[] = {({ const Value t210104[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_4058, undefined, t210104, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t210102, NM(198), SITE(135874), t210103, uint32_t(4)); }); });
for (Walk t210105(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t210105.next();) { Value y_91572 = t210105.now();
(void)({ const Value t210106 = P15_91561; ({ const Value t210107[] = {glue({TX(9441), y_91572, TX(10272)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t210106, NM(198), SITE(135875), t210107, uint32_t(4)); }); });
}
(void)({ const Value t210108 = P15_91561; ({ const Value t210109[] = {({ const Value t210110[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_4058, undefined, t210110, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t210108, NM(251), SITE(135876), t210109, uint32_t(4)); }); });
(void)({ const Value t210111 = P15_91561; ({ const Value t210112[] = {({ const Value t210113[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_4058, undefined, t210113, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t210111, NM(198), SITE(135877), t210112, uint32_t(4)); }); });
(void)({ const Value t210114 = P15_91561; ({ const Value t210115[] = {({ const Value t210116[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_4059, undefined, t210116, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t210114, NM(196), SITE(135878), t210115, uint32_t(2)); }); });
(void)({ const Value t210117 = P15_91561; ({ const Value t210118[] = {({ const Value t210119[] = {TX(10273)}; call(G.shut_4056, undefined, t210119, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t210117, NM(251), SITE(135879), t210118, uint32_t(4)); }); });
(void)({ const Value t210120 = P15_91561; ({ const Value t210121[] = {({ const Value t210122[] = {TX(10274)}; call(G.run4_4057, undefined, t210122, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t210120, NM(198), SITE(135880), t210121, uint32_t(4)); }); });
(void)({ const Value t210123 = P15_91561; ({ const Value t210124[] = {({ const Value t210125[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_4058, undefined, t210125, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t210123, NM(196), SITE(135881), t210124, uint32_t(2)); }); });
(void)({ const Value t210126 = P15_91561; ({ const Value t210127[] = {({ const Value t210128[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_4058, undefined, t210128, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t210126, NM(198), SITE(135882), t210127, uint32_t(4)); }); });
Value N8_91567 = ({ const Value t210129[] = {TX(10275)}; call(G.shut_4056, undefined, t210129, uint32_t(1)); });
(void)({ const Value t210130 = P15_91561; ({ const Value t210131[] = {N8_91567, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t210130, NM(196), SITE(135883), t210131, uint32_t(2)); }); });
(void)({ const Value t210132 = P15_91561; ({ const Value t210133[] = {N8_91567, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t210132, NM(198), SITE(135884), t210133, uint32_t(4)); }); });
(void)({ const Value t210134 = P15_91561; ({ const Value t210135[] = {({ const Value t210136[] = {TX(10276)}; call(G.shut_4056, undefined, t210136, uint32_t(1)); }), TX(1477)}; invoke(t210134, NM(196), SITE(135885), t210135, uint32_t(2)); }); });
for (Walk t210137(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t210137.next();) { const Value t210138 = listOf(t210137.now()); Value a2_91573 = element(t210138, 0.0); Value b_91574 = element(t210138, 1.0);
{ double y_91575 = (-26.9);
for (; (y_91575 > (-30.4)); (void)(y_91575 = (y_91575 - 1.1))) {
{ Value x_91576 = a2_91573;
for (; less(x_91576, b_91574, 0); (void)(x_91576 = add(x_91576, Value(1.3)))) {
(void)({ const Value t210141 = P15_91561; ({ const Value t210142[] = {({ const Value t210143[] = {({ Value t210144 = x_91576; add(t210144, Value((truthy(Jmod(Jround((y_91575 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_91575), Value(0.5)}; call(G.ov2_4058, undefined, t210143, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t210141, NM(198), SITE(135886), t210142, uint32_t(4)); }); });
} }
} }
}
Value L3_91568 = ({ const Value t210145[] = {TX(10277)}; call(G.shut_4056, undefined, t210145, uint32_t(1)); });
(void)({ const Value t210146 = P15_91561; ({ const Value t210147[] = {L3_91568, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t210146, NM(196), SITE(135887), t210147, uint32_t(2)); }); });
(void)({ const Value t210148 = P15_91561; ({ const Value t210149[] = {L3_91568, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t210148, NM(198), SITE(135888), t210149, uint32_t(4)); }); });
{ double i_91577 = 0.0;
for (; (i_91577 < 9.0); (i_91577 = (i_91577 + 1.0))) {
{
double a2_91578 = (M_PI * (0.12 + (0.095 * i_91577)));
(void)({ const Value t210151 = P15_91561; ({ const Value t210152[] = {({ const Value t210153[] = {({ const Value t210154[] = {Value((37.7 - (std::cos(a2_91578) * 9.0)))}; call(G.R_4050, undefined, t210154, uint32_t(1)); }), ({ const Value t210155[] = {Value(((-33.0) + (std::sin(a2_91578) * 7.6)))}; call(G.R_4050, undefined, t210155, uint32_t(1)); }), Value(0.42)}; call(G.ov2_4058, undefined, t210153, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t210151, NM(196), SITE(135889), t210152, uint32_t(2)); }); });
}
} }
(void)({ const Value t210156 = P15_91561; ({ const Value t210157[] = {({ const Value t210158[] = {TX(10278)}; call(G.shut_4056, undefined, t210158, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t210156, NM(196), SITE(135890), t210157, uint32_t(2)); }); });
(void)({ const Value t210159 = P15_91561; ({ const Value t210160[] = {({ const Value t210161[] = {TX(10278)}; call(G.shut_4056, undefined, t210161, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t210159, NM(251), SITE(135891), t210160, uint32_t(4)); }); });
for (Walk t210162(({ const Value t210164 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t210164, NM(51), SITE(135892), nullptr, uint32_t(0)); })); t210162.next();) { const Value t210163 = listOf(t210162.now()); Value i_91579 = element(t210163, 0.0); Value x_91580 = element(t210163, 1.0);
{
(void)({ const Value t210165 = P15_91561; ({ const Value t210166[] = {({ const Value t210167[] = {x_91580, Value((-41.0)), Value(2.1)}; call(G.ov2_4058, undefined, t210167, uint32_t(3)); }), TX(1477)}; invoke(t210165, NM(196), SITE(135893), t210166, uint32_t(2)); }); });
(void)({ const Value t210168 = P15_91561; ({ const Value t210169[] = {({ const Value t210170[] = {x_91580, Value((-41.0)), Value(1.9)}; call(G.ov2_4058, undefined, t210170, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.95)}; invoke(t210168, NM(198), SITE(135894), t210169, uint32_t(4)); }); });
if (equal(i_91579, Value(1.0))) {
(void)({ const Value t210171 = P15_91561; ({ const Value t210172[] = {({ const Value t210173[] = {x_91580, Value((-41.0)), Value(1.1)}; call(G.ov2_4058, undefined, t210173, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t210171, NM(196), SITE(135895), t210172, uint32_t(2)); }); });
} else {
(void)({ const Value t210174 = P15_91561; ({ const Value t210175[] = {glue({TX(1694), Value((num(x_91580) - 0.9)), TX(10279)}), Value(0.4), TX(2594), Value(0.8)}; invoke(t210174, NM(198), SITE(135896), t210175, uint32_t(4)); }); });
}
}
}
Value B13_91569 = ({ const Value t210176[] = {TX(10280)}; call(G.shut_4056, undefined, t210176, uint32_t(1)); });
(void)({ const Value t210177 = P15_91561; ({ const Value t210178[] = {B13_91569, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t210177, NM(196), SITE(135897), t210178, uint32_t(2)); }); });
(void)({ const Value t210179 = P15_91561; ({ const Value t210180[] = {B13_91569, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t210179, NM(198), SITE(135898), t210180, uint32_t(4)); }); });
for (Walk t210181(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t210181.next();) { const Value t210182 = listOf(t210181.now()); Value x_91581 = element(t210182, 0.0); Value y_91582 = element(t210182, 1.0); Value r_91583 = element(t210182, 2.0);
{
(void)({ const Value t210183 = P15_91561; ({ const Value t210184[] = {({ const Value t210185[] = {x_91581, y_91582, r_91583}; call(G.ov2_4058, undefined, t210185, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t210183, NM(196), SITE(135899), t210184, uint32_t(2)); }); });
(void)({ const Value t210186 = P15_91561; ({ const Value t210187[] = {({ const Value t210188[] = {x_91581, y_91582, r_91583}; call(G.ov2_4058, undefined, t210188, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t210186, NM(198), SITE(135900), t210187, uint32_t(4)); }); });
(void)({ const Value t210189 = P15_91561; ({ const Value t210190[] = {glue({TX(1694), x_91581, TX(1), Value((num(y_91582) - (num(r_91583) * 0.7))), TX(2552), Value((num(r_91583) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t210189, NM(198), SITE(135901), t210190, uint32_t(4)); }); });
}
}
(void)({ const Value t210191 = P15_91561; ({ const Value t210192[] = {({ const Value t210193[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_4059, undefined, t210193, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t210191, NM(196), SITE(135902), t210192, uint32_t(2)); }); });
(void)({ const Value t210194 = P15_91561; ({ const Value t210195[] = {({ const Value t210196[] = {TX(10281)}; call(G.shut_4056, undefined, t210196, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t210194, NM(251), SITE(135903), t210195, uint32_t(4)); }); });
(void)({ const Value t210197 = P15_91561; ({ const Value t210198[] = {({ const Value t210199[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_4059, undefined, t210199, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t210197, NM(196), SITE(135904), t210198, uint32_t(2)); }); });
(void)({ const Value t210200 = P15_91561; ({ const Value t210201[] = {({ const Value t210202[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_4059, undefined, t210202, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t210200, NM(196), SITE(135905), t210201, uint32_t(2)); }); });
(void)({ const Value t210203 = P15_91561; ({ const Value t210204[] = {({ const Value t210205[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_4059, undefined, t210205, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_4077}; invoke(t210203, NM(1846), SITE(135906), t210204, uint32_t(4)); }); });
(void)({ const Value t210206 = P15_91561; ({ const Value t210207[] = {({ const Value t210208[] = {TX(10282)}; call(G.shut_4056, undefined, t210208, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_4077}; invoke(t210206, NM(1846), SITE(135907), t210207, uint32_t(4)); }); });
return undefined;
}
// dash 126165
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91665 = c[0]; 
(void)({ const Value t211322 = P15_91665; ({ const Value t211323[] = {({ const Value t211324[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4059, undefined, t211324, uint32_t(5)); }), TX(1477)}; invoke(t211322, NM(196), SITE(136278), t211323, uint32_t(2)); }); });
(void)({ const Value t211325 = P15_91665; ({ const Value t211326[] = {({ const Value t211327[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4059, undefined, t211327, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t211325, NM(251), SITE(136279), t211326, uint32_t(4)); }); });
(void)({ const Value t211328 = P15_91665; ({ const Value t211329[] = {({ const Value t211330[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4059, undefined, t211330, uint32_t(4)); }), TX(1477)}; invoke(t211328, NM(196), SITE(136280), t211329, uint32_t(2)); }); });
Value d_91666 = ({ const Value t211331[] = {TX(10509)}; call(G.shut_4056, undefined, t211331, uint32_t(1)); });
(void)({ const Value t211332 = P15_91665; ({ const Value t211333[] = {d_91666, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t211332, NM(196), SITE(136281), t211333, uint32_t(2)); }); });
(void)({ const Value t211334 = P15_91665; ({ const Value t211335[] = {d_91666, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t211334, NM(251), SITE(136282), t211335, uint32_t(4)); }); });
(void)({ const Value t211336 = P15_91665; ({ const Value t211337[] = {({ const Value t211338[] = {TX(10510)}; call(G.shut_4056, undefined, t211338, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t211336, NM(251), SITE(136283), t211337, uint32_t(4)); }); });
(void)({ const Value t211339 = P15_91665; ({ const Value t211340[] = {({ const Value t211341[] = {TX(10511)}; call(G.shut_4056, undefined, t211341, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t211339, NM(251), SITE(136284), t211340, uint32_t(4)); }); });
(void)({ const Value t211342 = P15_91665; ({ const Value t211343[] = {({ const Value t211344[] = {TX(10512)}; call(G.run4_4057, undefined, t211344, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t211342, NM(198), SITE(136285), t211343, uint32_t(4)); }); });
(void)({ const Value t211345 = P15_91665; ({ const Value t211346[] = {({ const Value t211347[] = {TX(10513)}; call(G.run4_4057, undefined, t211347, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t211345, NM(198), SITE(136286), t211346, uint32_t(4)); }); });
(void)({ const Value t211348 = P15_91665; ({ const Value t211349[] = {({ const Value t211350[] = {TX(10514)}; call(G.shut_4056, undefined, t211350, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t211348, NM(196), SITE(136287), t211349, uint32_t(2)); }); });
(void)({ const Value t211351 = P15_91665; ({ const Value t211352[] = {({ const Value t211353[] = {TX(10515)}; call(G.run4_4057, undefined, t211353, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t211351, NM(198), SITE(136288), t211352, uint32_t(4)); }); });
(void)({ const Value t211354[] = {P15_91665, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_4067, undefined, t211354, uint32_t(7)); });
(void)({ const Value t211355 = P15_91665; ({ const Value t211356[] = {({ const Value t211357[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_4059, undefined, t211357, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211355, NM(196), SITE(136289), t211356, uint32_t(2)); }); });
(void)({ const Value t211358 = P15_91665; ({ const Value t211359[] = {({ const Value t211360[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_4058, undefined, t211360, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t211358, NM(196), SITE(136290), t211359, uint32_t(2)); }); });
(void)({ const Value t211361 = P15_91665; ({ const Value t211362[] = {TX(10516), Value(0.7), TX(2594), Value(0.8)}; invoke(t211361, NM(198), SITE(136291), t211362, uint32_t(4)); }); });
(void)({ const Value t211363 = P15_91665; ({ const Value t211364[] = {({ const Value t211365[] = {TX(10517)}; call(G.shut_4056, undefined, t211365, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t211363, NM(251), SITE(136292), t211364, uint32_t(4)); }); });
(void)({ const Value t211366[] = {P15_91665, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_4067, undefined, t211366, uint32_t(7)); });
(void)({ const Value t211367[] = {P15_91665, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_4067, undefined, t211367, uint32_t(7)); });
(void)({ const Value t211368 = P15_91665; ({ const Value t211369[] = {({ const Value t211370[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_4059, undefined, t211370, uint32_t(5)); }), TX(1477)}; invoke(t211368, NM(196), SITE(136293), t211369, uint32_t(2)); }); });
(void)({ const Value t211371 = P15_91665; ({ const Value t211372[] = {({ const Value t211373[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_4059, undefined, t211373, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t211371, NM(196), SITE(136294), t211372, uint32_t(3)); }); });
(void)({ const Value t211374 = P15_91665; ({ const Value t211375[] = {({ const Value t211376[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_4058, undefined, t211376, uint32_t(3)); }), TX(2577), Value(0.8)}; invoke(t211374, NM(196), SITE(136295), t211375, uint32_t(3)); }); });
(void)({ const Value t211377 = P15_91665; ({ const Value t211378[] = {({ const Value t211379[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_4058, undefined, t211379, uint32_t(3)); }), TX(2577), Value(0.8)}; invoke(t211377, NM(196), SITE(136296), t211378, uint32_t(3)); }); });
(void)({ const Value t211380 = P15_91665; ({ const Value t211381[] = {({ const Value t211382[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_4059, undefined, t211382, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t211380, NM(196), SITE(136297), t211381, uint32_t(2)); }); });
for (Walk t211383(listed({Value(33.4), Value(41.8), Value(50.2)})); t211383.next();) { Value x_91667 = t211383.now();
{
(void)({ const Value t211384 = P15_91665; ({ const Value t211385[] = {({ const Value t211386[] = {x_91667, Value((-46.2)), Value(3.0)}; call(G.ov2_4058, undefined, t211386, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t211384, NM(196), SITE(136298), t211385, uint32_t(2)); }); });
(void)({ const Value t211387 = P15_91665; ({ const Value t211388[] = {glue({TX(1694), x_91667, TX(10518)}), Value(0.7), TX(2594), Value(0.8)}; invoke(t211387, NM(198), SITE(136299), t211388, uint32_t(4)); }); });
}
}
(void)({ const Value t211389 = P15_91665; ({ const Value t211390[] = {({ const Value t211391[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_4059, undefined, t211391, uint32_t(5)); }), TX(45), Value(0.85)}; invoke(t211389, NM(196), SITE(136300), t211390, uint32_t(3)); }); });
return undefined;
}
// draw 126770
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91747 = c[0]; 
Value c2_91748 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t212638[] = {P15_91747, Value(7.0), Value(26.0)}; call(G.stalks_4068, undefined, t212638, uint32_t(3)); });
(void)({ const Value t212639 = P15_91747; ({ const Value t212640[] = {({ const Value t212641[] = {TX(10780)}; call(G.half2_4054, undefined, t212641, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t212639, NM(251), SITE(136703), t212640, uint32_t(4)); }); });
(void)({ const Value t212642 = P15_91747; ({ const Value t212643[] = {({ const Value t212644[] = {TX(10781)}; call(G.arch2_4055, undefined, t212644, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t212642, NM(198), SITE(136704), t212643, uint32_t(4)); }); });
(void)({ const Value t212645 = P15_91747; ({ const Value t212646[] = {({ const Value t212647[] = {TX(10782)}; call(G.arch2_4055, undefined, t212647, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t212645, NM(198), SITE(136705), t212646, uint32_t(4)); }); });
for (Walk t212648(listed({Value((-1.0)), Value(1.0)})); t212648.next();) { Value k_91749 = t212648.now();
{
Value d_91750 = ({ const Value t212649[] = {glue({Value((3.0 * num(k_91749))), TX(10783), Value((9.0 * num(k_91749))), TX(10783), Value((15.4 * num(k_91749))), TX(10784), Value((12.6 * num(k_91749))), TX(10785), Value((7.0 * num(k_91749))), TX(10786)})}; call(G.shut_4056, undefined, t212649, uint32_t(1)); });
(void)({ const Value t212650 = P15_91747; ({ const Value t212651[] = {d_91750, c2_91748}; invoke(t212650, NM(196), SITE(136706), t212651, uint32_t(2)); }); });
(void)({ const Value t212652 = P15_91747; ({ const Value t212653[] = {d_91750, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t212652, NM(251), SITE(136707), t212653, uint32_t(4)); }); });
(void)({ const Value t212654 = P15_91747; ({ const Value t212655[] = {d_91750, Value(0.3), TX(1477), Value(0.5)}; invoke(t212654, NM(198), SITE(136708), t212655, uint32_t(4)); }); });
}
}
(void)({ const Value t212656[] = {P15_91747, Value(19.4), Value(2.3), c2_91748}; call(G.rim2_4065, undefined, t212656, uint32_t(4)); });
(void)({ const Value t212657 = P15_91747; ({ const Value t212658[] = {({ const Value t212659[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_4058, undefined, t212659, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t212657, NM(198), SITE(136709), t212658, uint32_t(4)); }); });
return undefined;
}
// box7 127673
Value w15569(const Call& c) { (void)c;     Value x_91937 = c[0]; Value y_91938 = c[1]; Value w_91939 = c[2]; Value h4_91940 = c[3]; Value t214297 = c[4]; if (t214297.undef()) t214297 = Value(0.0); Value r_91941 = t214297; 
return glue({TX(1694), add(Value((num(x_91937) - (num(w_91939) / 2.0))), r_91941), TX(1), Value((num(y_91938) - (num(h4_91940) / 2.0))), TX(2551), Value((num(w_91939) - (2.0 * num(r_91941)))), TX(2659), r_91941, TX(2660), r_91941, TX(1), r_91941, TX(2552), Value((num(h4_91940) - (2.0 * num(r_91941)))), TX(9265), r_91941, TX(220), Value((-num(r_91941))), TX(1), r_91941, TX(2551), Value(((2.0 * num(r_91941)) - num(w_91939))), TX(2659), Value((-num(r_91941))), TX(2660), Value((-num(r_91941))), TX(1), Value((-num(r_91941))), TX(2552), Value(((2.0 * num(r_91941)) - num(h4_91940))), TX(9265), Value((-num(r_91941))), TX(220), r_91941, TX(1), Value((-num(r_91941))), TX(2548)});
}
// bonnet 127833
Value w15580(const Call& c) { (void)c;     Value P15_92015 = c[0]; 
(void)({ const Value t214535 = P15_92015; ({ const Value t214536[] = {TX(11101), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t214535, NM(251), SITE(137350), t214536, uint32_t(4)); }); });
(void)({ const Value t214537 = P15_92015; ({ const Value t214538[] = {TX(11102), Value(0.9), TX(1477), Value(1.0)}; invoke(t214537, NM(198), SITE(137351), t214538, uint32_t(4)); }); });
(void)({ const Value t214539 = P15_92015; ({ const Value t214540[] = {TX(11103), Value(0.9), TX(1477), Value(1.0)}; invoke(t214539, NM(198), SITE(137352), t214540, uint32_t(4)); }); });
return undefined;
}
// front 128271
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92087 = c[0]; 
Value D10_92088 = ({ const Value t215234[] = {G.F21_4122}; call(G.sym_4105, undefined, t215234, uint32_t(1)); });
(void)({ const Value t215235 = P15_92087; ({ const Value t215236[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t215235, NM(568), SITE(137641), t215236, uint32_t(3)); }); });
(void)({ const Value t215237 = P15_92087; ({ const Value t215238[] = {D10_92088}; invoke(t215237, NM(196), SITE(137642), t215238, uint32_t(1)); }); });
(void)({ const Value t215239[] = {P15_92087, D10_92088, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_4109, undefined, t215239, uint32_t(5)); });
Value W9_92089 = TX(11272);
(void)({ const Value t215240[] = {P15_92087, W9_92089, TX(11273), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4112, undefined, t215240, uint32_t(6)); });
(void)({ const Value t215241 = P15_92087; ({ const Value t215242[] = {({ const Value t215243[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_4108, undefined, t215243, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215241, NM(196), SITE(137643), t215242, uint32_t(3)); }); });
(void)({ const Value t215244 = P15_92087; ({ const Value t215245[] = {TX(11274), Value(0.9), TX(1477), Value(1.0)}; invoke(t215244, NM(198), SITE(137644), t215245, uint32_t(4)); }); });
(void)({ const Value t215246 = P15_92087; ({ const Value t215247[] = {TX(11275), Value(0.9), TX(1477), Value(1.0)}; invoke(t215246, NM(198), SITE(137645), t215247, uint32_t(4)); }); });
Value N8_92090 = TX(11276);
(void)({ const Value t215248 = P15_92087; ({ const Value t215249[] = {N8_92090, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t215248, NM(251), SITE(137646), t215249, uint32_t(4)); }); });
(void)({ const Value t215250 = P15_92087; ({ const Value t215251[] = {TX(11277), Value(0.5), TX(2550), Value(0.85)}; invoke(t215250, NM(1847), SITE(137647), t215251, uint32_t(4)); }); });
(void)({ const Value t215252 = P15_92087; ({ const Value t215253[] = {TX(11278), Value(1.6), TX(1470), Value(0.28)}; invoke(t215252, NM(1847), SITE(137648), t215253, uint32_t(4)); }); });
Value G17_92091 = TX(11279);
(void)({ const Value t215254 = P15_92087; ({ const Value t215255[] = {G17_92091, TX(1477)}; invoke(t215254, NM(196), SITE(137649), t215255, uint32_t(2)); }); });
{ double x_92095 = (-36.0);
for (; (x_92095 <= 36.0); (void)(x_92095 = (x_92095 + 4.0))) {
(void)({ const Value t215257 = P15_92087; ({ const Value t215258[] = {glue({TX(1694), Value((x_92095 - 2.0)), TX(11280), Value((x_92095 - 2.0)), TX(11281)}), Value(0.35), TX(2577), Value(0.5)}; invoke(t215257, NM(198), SITE(137650), t215258, uint32_t(4)); }); });
} }
(void)({ const Value t215259 = P15_92087; ({ const Value t215260[] = {TX(11282), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t215259, NM(198), SITE(137651), t215260, uint32_t(4)); }); });
(void)({ const Value t215261 = P15_92087; ({ const Value t215262[] = {G17_92091, Value(0.5), TX(2550), Value(0.8)}; invoke(t215261, NM(198), SITE(137652), t215262, uint32_t(4)); }); });
(void)({ const Value t215263 = P15_92087; ({ const Value t215264[] = {({ const Value t215265[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_4107, undefined, t215265, uint32_t(3)); }), TX(1477)}; invoke(t215263, NM(196), SITE(137653), t215264, uint32_t(2)); }); });
(void)({ const Value t215266 = P15_92087; ({ const Value t215267[] = {({ const Value t215268[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_4107, undefined, t215268, uint32_t(3)); }), TX(2577), Value(0.9)}; invoke(t215266, NM(196), SITE(137654), t215267, uint32_t(3)); }); });
(void)({ const Value t215269 = P15_92087; ({ const Value t215270[] = {({ const Value t215271[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_4107, undefined, t215271, uint32_t(3)); }), TX(1477), Value(0.7)}; invoke(t215269, NM(196), SITE(137655), t215270, uint32_t(3)); }); });
(void)({ const Value t215272 = P15_92087; ({ const Value t215273[] = {({ const Value t215274[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_4107, undefined, t215274, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.9)}; invoke(t215272, NM(198), SITE(137656), t215273, uint32_t(4)); }); });
Value L3_92092 = TX(11283);
(void)({ const Value t215275 = P15_92087; ({ const Value t215276[] = {L3_92092, TX(1477)}; invoke(t215275, NM(121), SITE(137657), t215276, uint32_t(2)); }); });
(void)({ const Value t215277 = P15_92087; ({ const Value t215278[] = {TX(11284), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t215277, NM(121), SITE(137658), t215278, uint32_t(2)); }); });
(void)({ const Value t215279 = P15_92087; ({ const Value t215280[] = {TX(1905), TX(11285), TX(1479)}; invoke(t215279, NM(272), SITE(137659), t215280, uint32_t(3)); }); });
(void)({ const Value t215281 = P15_92087; ({ const Value t215282[] = {({ const Value t215283[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_4107, undefined, t215283, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t215281, NM(121), SITE(137660), t215282, uint32_t(2)); }); });
(void)({ const Value t215284 = P15_92087; ({ const Value t215285[] = {TX(202), ({ const Value t215286[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_4107, undefined, t215286, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t215284, NM(272), SITE(137661), t215285, uint32_t(3)); }); });
(void)({ const Value t215287 = P15_92087; ({ const Value t215288[] = {({ const Value t215289[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_4107, undefined, t215289, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t215287, NM(121), SITE(137662), t215288, uint32_t(2)); }); });
(void)({ const Value t215290 = P15_92087; ({ const Value t215291[] = {({ const Value t215292[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_4107, undefined, t215292, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t215290, NM(121), SITE(137663), t215291, uint32_t(2)); }); });
(void)({ const Value t215293 = P15_92087; ({ const Value t215294[] = {TX(8928), TX(11286), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t215293, NM(272), SITE(137664), t215294, uint32_t(3)); }); });
(void)({ const Value t215295 = P15_92087; ({ const Value t215296[] = {TX(11287), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t215295, NM(121), SITE(137665), t215296, uint32_t(2)); }); });
(void)({ const Value t215297 = P15_92087; ({ const Value t215298[] = {TX(11288), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t215297, NM(1847), SITE(137666), t215298, uint32_t(4)); }); });
(void)({ const Value t215299 = P15_92087; ({ const Value t215300[] = {L3_92092, Value(0.5), TX(2550), Value(0.8)}; invoke(t215299, NM(1847), SITE(137667), t215300, uint32_t(4)); }); });
Value M7_92093 = TX(11289);
(void)({ const Value t215301 = P15_92087; ({ const Value t215302[] = {M7_92093, TX(1477)}; invoke(t215301, NM(196), SITE(137668), t215302, uint32_t(2)); }); });
{ double r_92096 = 0.0;
for (; (r_92096 < 4.0); (r_92096 = (r_92096 + 1.0))) {
{ double x_92097 = ((-36.0) + (Jmod(r_92096, 2.0) * 2.0));
for (; (x_92097 <= 36.0); (void)(x_92097 = (x_92097 + 4.0))) {
if (({ double t215305 = std::fabs(x_92097); (t215305 < (34.0 + (r_92096 * 1.6))); })) {
(void)({ const Value t215306 = P15_92087; ({ const Value t215307[] = {glue({TX(1694), Value((x_92097 - 1.6)), TX(1), Value((30.4 + (r_92096 * 3.0))), TX(11290)}), Value(0.35), TX(2577), Value(0.5)}; invoke(t215306, NM(198), SITE(137669), t215307, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t215308 = P15_92087; ({ const Value t215309[] = {M7_92093, Value(0.5), TX(2550), Value(0.7)}; invoke(t215308, NM(198), SITE(137670), t215309, uint32_t(4)); }); });
Value F6_92094 = TX(11291);
(void)({ const Value t215310 = P15_92087; ({ const Value t215311[] = {F6_92094, TX(1477)}; invoke(t215310, NM(121), SITE(137671), t215311, uint32_t(2)); }); });
for (Walk t215312(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t215312.next();) { const Value t215313 = listOf(t215312.now()); Value y_92098 = element(t215313, 0.0); Value x_92099 = element(t215313, 1.0); Value q2_92100 = element(t215313, 2.0);
{
(void)({ const Value t215314 = P15_92087; ({ const Value t215315[] = {glue({TX(1694), q2_92100, TX(1), add(y_92098, Value(0.6)), TX(11292), add(y_92098, Value(0.4)), TX(11293), Value((num(y_92098) - 0.4)), TX(220), x_92099, TX(1), Value((num(y_92098) - 1.6)), TX(11294), Value((num(y_92098) - 1.6)), TX(11295), Value((num(y_92098) - 1.8)), TX(220), Value((num(q2_92100) - 0.5)), TX(1), Value((num(y_92098) - 1.4)), TX(2548)}), TX(2555)}; invoke(t215314, NM(121), SITE(137672), t215315, uint32_t(2)); }); });
(void)({ const Value t215316 = P15_92087; ({ const Value t215317[] = {glue({TX(1694), Value((num(q2_92100) - 0.2)), TX(1), add(y_92098, Value(0.5)), TX(11292), add(y_92098, Value(0.3)), TX(11293), Value((num(y_92098) - 0.5)), TX(220), x_92099, TX(1), Value((num(y_92098) - 1.6))}), Value(0.5), TX(2577), Value(0.8)}; invoke(t215316, NM(1847), SITE(137673), t215317, uint32_t(4)); }); });
}
}
(void)({ const Value t215318 = P15_92087; ({ const Value t215319[] = {F6_92094, Value(0.45), TX(2550), Value(0.6)}; invoke(t215318, NM(1847), SITE(137674), t215319, uint32_t(4)); }); });
(void)({ const Value t215320 = P15_92087; ({ const Value t215321[] = {TX(11296), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t215320, NM(251), SITE(137675), t215321, uint32_t(4)); }); });
(void)({ const Value t215322 = P15_92087; ({ const Value t215323[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t215322, NM(600), SITE(137676), t215323, uint32_t(4)); }); });
(void)({ const Value t215324 = P15_92087; ({ const Value t215325[] = {TX(11297), TX(1477)}; invoke(t215324, NM(196), SITE(137677), t215325, uint32_t(2)); }); });
(void)({ const Value t215326 = P15_92087; ({ const Value t215327[] = {TX(11298), Value(0.4), TX(2550), Value(0.5)}; invoke(t215326, NM(1847), SITE(137678), t215327, uint32_t(4)); }); });
(void)({ const Value t215328 = P15_92087; ({ const Value t215329[] = {TX(11299), Value(0.4), TX(2550), Value(0.35)}; invoke(t215328, NM(1847), SITE(137679), t215329, uint32_t(4)); }); });
return undefined;
}
// rear 128856
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92206 = c[0]; 
Value D10_92207 = ({ const Value t216248[] = {G.B11_4129}; call(G.sym_4105, undefined, t216248, uint32_t(1)); });
(void)({ const Value t216249 = P15_92206; ({ const Value t216250[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t216249, NM(568), SITE(138039), t216250, uint32_t(3)); }); });
(void)({ const Value t216251[] = {P15_92206, Value(124.0), Value(13.0), Value(34.0)}; call(G.under9_4111, undefined, t216251, uint32_t(4)); });
(void)({ const Value t216252 = P15_92206; ({ const Value t216253[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t216252, NM(772), SITE(138040), t216253, uint32_t(3)); }); });
(void)({ const Value t216254 = P15_92206; ({ const Value t216255[] = {D10_92207}; invoke(t216254, NM(196), SITE(138041), t216255, uint32_t(1)); }); });
(void)({ const Value t216256[] = {P15_92206, D10_92207, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_4109, undefined, t216256, uint32_t(5)); });
(void)({ const Value t216257[] = {P15_92206, D10_92207, Value(52.0), Value(57.0), Value(60.0), TX(1409), Value(0.5)}; call(G.band5_4110, undefined, t216257, uint32_t(7)); });
(void)({ const Value t216258[] = {P15_92206, D10_92207, Value(30.0), Value(38.0), Value(46.0), TX(1470), Value(0.3)}; call(G.band5_4110, undefined, t216258, uint32_t(7)); });
Value W9_92208 = TX(11494);
(void)({ const Value t216259[] = {P15_92206, W9_92208, TX(11495), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_4112, undefined, t216259, uint32_t(6)); });
(void)({ const Value t216260 = P15_92206; ({ const Value t216261[] = {W9_92208, Value(0.5), TX(2550), Value(0.7)}; invoke(t216260, NM(198), SITE(138042), t216261, uint32_t(4)); }); });
(void)({ const Value t216262 = P15_92206; ({ const Value t216263[] = {({ const Value t216264[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_4107, undefined, t216264, uint32_t(4)); }), TX(1477)}; invoke(t216262, NM(196), SITE(138043), t216263, uint32_t(2)); }); });
(void)({ const Value t216265 = P15_92206; ({ const Value t216266[] = {TX(11496), Value(1.2), TX(1477), Value(1.0)}; invoke(t216265, NM(198), SITE(138044), t216266, uint32_t(4)); }); });
(void)({ const Value t216267 = P15_92206; ({ const Value t216268[] = {TX(11497), Value(0.8), TX(1477), Value(1.0)}; invoke(t216267, NM(198), SITE(138045), t216268, uint32_t(4)); }); });
(void)({ const Value t216269 = P15_92206; ({ const Value t216270[] = {TX(11498), Value(0.5), TX(1470), Value(0.5)}; invoke(t216269, NM(1847), SITE(138046), t216270, uint32_t(4)); }); });
(void)({ const Value t216271 = P15_92206; ({ const Value t216272[] = {TX(11499), Value(0.5), TX(2550), Value(0.8)}; invoke(t216271, NM(1847), SITE(138047), t216272, uint32_t(4)); }); });
(void)({ const Value t216273 = P15_92206; ({ const Value t216274[] = {TX(11500), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1470), Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t216273, NM(1848), SITE(138048), t216274, uint32_t(4)); }); });
(void)({ const Value t216275 = P15_92206; ({ const Value t216276[] = {({ const Value t216277[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_4108, undefined, t216277, uint32_t(5)); }), TX(1477)}; invoke(t216275, NM(196), SITE(138049), t216276, uint32_t(2)); }); });
(void)({ const Value t216278 = P15_92206; ({ const Value t216279[] = {TX(1475), ({ const Value t216280[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_4108, undefined, t216280, uint32_t(5)); })}; invoke(t216278, NM(272), SITE(138050), t216279, uint32_t(2)); }); });
(void)({ const Value t216281 = P15_92206; ({ const Value t216282[] = {({ const Value t216283[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_4107, undefined, t216283, uint32_t(3)); }), TX(1477)}; invoke(t216281, NM(196), SITE(138051), t216282, uint32_t(2)); }); });
(void)({ const Value t216284 = P15_92206; ({ const Value t216285[] = {({ const Value t216286[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_4107, undefined, t216286, uint32_t(3)); }), TX(2594), Value(0.7)}; invoke(t216284, NM(196), SITE(138052), t216285, uint32_t(3)); }); });
Value T5_92209 = ({ const Value t216287[] = {TX(11501)}; call(G.sym_4105, undefined, t216287, uint32_t(1)); });
(void)({ const Value t216288 = P15_92206; ({ const Value t216289[] = {T5_92209, TX(1477)}; invoke(t216288, NM(196), SITE(138053), t216289, uint32_t(2)); }); });
(void)({ const Value t216290 = P15_92206; ({ const Value t216291[] = {T5_92209, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2577), Value(0.1)}), listed({Value(0.8), TX(2577), Value(0.12)}), listed({Value(1.0), TX(2577), Value(0.5)})})}; invoke(t216290, NM(251), SITE(138054), t216291, uint32_t(4)); }); });
(void)({ const Value t216292 = P15_92206; ({ const Value t216293[] = {T5_92209, Value(0.5), TX(2550), Value(0.8)}; invoke(t216292, NM(198), SITE(138055), t216293, uint32_t(4)); }); });
(void)({ const Value t216294 = P15_92206; ({ const Value t216295[] = {({ const Value t216296[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4108, undefined, t216296, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t216294, NM(196), SITE(138056), t216295, uint32_t(2)); }); });
(void)({ const Value t216297 = P15_92206; ({ const Value t216298[] = {({ const Value t216299[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4108, undefined, t216299, uint32_t(5)); }), Value(0.5), TX(2577), Value(0.5)}; invoke(t216297, NM(198), SITE(138057), t216298, uint32_t(4)); }); });
(void)({ const Value t216300 = P15_92206; ({ const Value t216301[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t216300, NM(600), SITE(138058), t216301, uint32_t(4)); }); });
(void)({ const Value t216302 = P15_92206; ({ const Value t216303[] = {TX(46), TX(11502), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t216302, NM(272), SITE(138059), t216303, uint32_t(3)); }); });
(void)({ const Value t216304 = P15_92206; ({ const Value t216305[] = {TX(46), TX(11503), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t216304, NM(272), SITE(138060), t216305, uint32_t(3)); }); });
(void)({ const Value t216306 = P15_92206; ({ const Value t216307[] = {TX(1905), TX(11504), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t216306, NM(272), SITE(138061), t216307, uint32_t(3)); }); });
(void)({ const Value t216308 = P15_92206; ({ const Value t216309[] = {TX(2569), TX(11505), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t216308, NM(272), SITE(138062), t216309, uint32_t(3)); }); });
(void)({ const Value t216310 = P15_92206; ({ const Value t216311[] = {TX(11506), Value(0.5), TX(2594), Value(0.7)}; invoke(t216310, NM(1847), SITE(138063), t216311, uint32_t(4)); }); });
for (Walk t216312(listed({Value(71.6), Value(73.5), Value(75.4)})); t216312.next();) { Value y_92211 = t216312.now();
(void)({ const Value t216313 = P15_92206; ({ const Value t216314[] = {glue({TX(11507), y_92211, TX(2547), Value((less(y_92211, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_92211}), Value(0.22), TX(8926), Value(0.55)}; invoke(t216313, NM(1847), SITE(138064), t216314, uint32_t(4)); }); });
}
{ double x_92212 = 35.0;
for (; (x_92212 < 74.0); (void)(x_92212 = (x_92212 + 2.2))) {
(void)({ const Value t216316 = P15_92206; ({ const Value t216317[] = {glue({TX(1694), Value(x_92212), TX(11508)}), Value(0.2), TX(2550), Value(0.28)}; invoke(t216316, NM(1847), SITE(138065), t216317, uint32_t(4)); }); });
} }
(void)({ const Value t216318 = P15_92206; ({ const Value t216319[] = {TX(11509), Value(0.45), TX(2550), Value(0.55)}; invoke(t216318, NM(198), SITE(138066), t216319, uint32_t(4)); }); });
Value S37_92210 = TX(11510);
(void)({ const Value t216320 = P15_92206; ({ const Value t216321[] = {S37_92210, TX(2555)}; invoke(t216320, NM(196), SITE(138067), t216321, uint32_t(2)); }); });
(void)({ const Value t216322 = P15_92206; ({ const Value t216323[] = {S37_92210, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t216322, NM(251), SITE(138068), t216323, uint32_t(4)); }); });
(void)({ const Value t216324 = P15_92206; ({ const Value t216325[] = {TX(11511), Value(0.5), TX(1477), Value(0.8)}; invoke(t216324, NM(198), SITE(138069), t216325, uint32_t(4)); }); });
(void)({ const Value t216326 = P15_92206; ({ const Value t216327[] = {TX(11512), Value(0.5), TX(1477), Value(0.8)}; invoke(t216326, NM(198), SITE(138070), t216327, uint32_t(4)); }); });
(void)({ const Value t216328 = P15_92206; ({ const Value t216329[] = {S37_92210, Value(0.4), TX(2550), Value(0.7)}; invoke(t216328, NM(198), SITE(138071), t216329, uint32_t(4)); }); });
return undefined;
}
// bonnet 129130
Value w15629(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92284 = c[0]; 
Value T5_92285 = (truthy(get(get(P15_92284, NM(137), SITE(138246)), NM(1086), SITE(138247))) ? TX(2607) : TX(1499)); Value N8_92286 = TX(11611);
(void)({ const Value t216728 = P15_92284; ({ const Value t216729[] = {N8_92286}; invoke(t216728, NM(196), SITE(138248), t216729, uint32_t(1)); }); });
(void)({ const Value t216730 = P15_92284; ({ const Value t216731[] = {N8_92286, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.5), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t216730, NM(251), SITE(138249), t216731, uint32_t(4)); }); });
(void)({ const Value t216732 = P15_92284; ({ const Value t216733[] = {TX(11612), T5_92285}; invoke(t216732, NM(196), SITE(138250), t216733, uint32_t(2)); }); });
(void)({ const Value t216734 = P15_92284; ({ const Value t216735[] = {TX(11613), T5_92285}; invoke(t216734, NM(196), SITE(138251), t216735, uint32_t(2)); }); });
(void)({ const Value t216736 = P15_92284; ({ const Value t216737[] = {TX(11614), Value(0.4), TX(2550), Value(0.6)}; invoke(t216736, NM(198), SITE(138252), t216737, uint32_t(4)); }); });
for (Walk t216738(listed({Value(34.6), Value((-86.6))})); t216738.next();) { Value x_92287 = t216738.now();
{
(void)({ const Value t216739 = P15_92284; ({ const Value t216740[] = {glue({TX(1694), Value((num(x_92287) - 0.7)), TX(11615), add(x_92287, Value(0.7)), TX(11615), add(x_92287, Value(0.5)), TX(11616), Value((num(x_92287) - 0.5)), TX(11617)})}; invoke(t216739, NM(196), SITE(138253), t216740, uint32_t(1)); }); });
(void)({ const Value t216741 = P15_92284; ({ const Value t216742[] = {({ const Value t216743[] = {x_92287, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4108, undefined, t216743, uint32_t(5)); })}; invoke(t216741, NM(196), SITE(138254), t216742, uint32_t(1)); }); });
(void)({ const Value t216744 = P15_92284; ({ const Value t216745[] = {({ const Value t216746[] = {x_92287, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_4108, undefined, t216746, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t216744, NM(196), SITE(138255), t216745, uint32_t(2)); }); });
(void)({ const Value t216747 = P15_92284; ({ const Value t216748[] = {({ const Value t216749[] = {x_92287, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4108, undefined, t216749, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t216747, NM(198), SITE(138256), t216748, uint32_t(4)); }); });
}
}
(void)({ const Value t216750 = P15_92284; ({ const Value t216751[] = {TX(11618), Value(0.9), TX(1477), Value(1.0)}; invoke(t216750, NM(198), SITE(138257), t216751, uint32_t(4)); }); });
return undefined;
}
// rear 133382
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93393 = c[0]; 
(void)({ const Value t224249 = P15_93393; ({ const Value t224250[] = {({ const Value t224251[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_4059, undefined, t224251, uint32_t(4)); }), TX(1477)}; invoke(t224249, NM(196), SITE(141100), t224250, uint32_t(2)); }); });
(void)({ const Value t224252 = P15_93393; ({ const Value t224253[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t224252, NM(568), SITE(141101), t224253, uint32_t(3)); }); });
(void)({ const Value t224254[] = {P15_93393, ({ const Value t224255[] = {G.E51r_4206}; call(G.half2_4054, undefined, t224255, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_4061, undefined, t224254, uint32_t(6)); });
Value T5_93394 = ({ const Value t224256[] = {TX(13076)}; call(G.half2_4054, undefined, t224256, uint32_t(1)); });
(void)({ const Value t224257 = P15_93393; ({ const Value t224258[] = {T5_93394, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t224257, NM(196), SITE(141102), t224258, uint32_t(2)); }); });
(void)({ const Value t224259 = P15_93393; ({ const Value t224260[] = {T5_93394, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t224259, NM(251), SITE(141103), t224260, uint32_t(4)); }); });
(void)({ const Value t224261 = P15_93393; ({ const Value t224262[] = {({ const Value t224263[] = {TX(13077)}; call(G.half2_4054, undefined, t224263, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t224261, NM(196), SITE(141104), t224262, uint32_t(3)); }); });
(void)({ const Value t224264 = P15_93393; ({ const Value t224265[] = {T5_93394, Value(0.7), TX(1477), Value(0.75)}; invoke(t224264, NM(198), SITE(141105), t224265, uint32_t(4)); }); });
for (Walk t224266(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t224266.next();) { const Value t224267 = listOf(t224266.now()); Value y_93396 = element(t224267, 0.0); Value a2_93397 = element(t224267, 1.0); Value b_93398 = element(t224267, 2.0);
{
Value d_93399 = ({ const Value t224268[] = {glue({b_93398, TX(1), Value((num(y_93396) - 1.1)), TX(9318), a2_93397, TX(1), Value((num(y_93396) - 1.1)), TX(9318), Value((num(a2_93397) - 1.4)), TX(1), add(y_93396, Value(1.0)), TX(9318), b_93398, TX(1), add(y_93396, Value(1.0)), TX(1450)})}; call(G.shut_4056, undefined, t224268, uint32_t(1)); });
(void)({ const Value t224269 = P15_93393; ({ const Value t224270[] = {d_93399, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t224269, NM(121), SITE(141106), t224270, uint32_t(2)); }); });
(void)({ const Value t224271 = P15_93393; ({ const Value t224272[] = {d_93399, Value(0.3), TX(1628), Value(0.4)}; invoke(t224271, NM(1847), SITE(141107), t224272, uint32_t(4)); }); });
}
}
(void)({ const Value t224273 = P15_93393; ({ const Value t224274[] = {({ const Value t224275[] = {TX(13078)}; call(G.half2_4054, undefined, t224275, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t224273, NM(251), SITE(141108), t224274, uint32_t(4)); }); });
for (Walk t224276(listed({Value(85.2), Value(86.1)})); t224276.next();) { Value y_93400 = t224276.now();
(void)({ const Value t224277 = P15_93393; ({ const Value t224278[] = {glue({TX(12990), y_93400, TX(13079)}), Value(0.45), TX(1477), Value(0.75)}; invoke(t224277, NM(1847), SITE(141109), t224278, uint32_t(4)); }); });
}
Value M7_93395 = ({ const Value t224279[] = {TX(13080)}; call(G.half2_4054, undefined, t224279, uint32_t(1)); });
(void)({ const Value t224280 = P15_93393; ({ const Value t224281[] = {M7_93395, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224280, NM(196), SITE(141110), t224281, uint32_t(2)); }); });
(void)({ const Value t224282 = P15_93393; ({ const Value t224283[] = {({ const Value t224284[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_4059, undefined, t224284, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t224282, NM(196), SITE(141111), t224283, uint32_t(3)); }); });
(void)({ const Value t224285 = P15_93393; ({ const Value t224286[] = {({ const Value t224287[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_4059, undefined, t224287, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t224285, NM(196), SITE(141112), t224286, uint32_t(3)); }); });
(void)({ const Value t224288 = P15_93393; ({ const Value t224289[] = {({ const Value t224290[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_4059, undefined, t224290, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t224288, NM(196), SITE(141113), t224289, uint32_t(3)); }); });
{ double y_93401 = 54.0; double q2_93402 = 0.0;
for (; (y_93401 < 78.0); (void)(y_93401 = (y_93401 + 1.5)), (q2_93402 = (q2_93402 + 1.0))) {
{ double x_93403 = (1.0 + (Jmod(q2_93402, 2.0) * 1.1));
for (; (x_93403 < 86.0); (void)(x_93403 = (x_93403 + 2.2))) {
(void)({ const Value t224293 = P15_93393; ({ const Value t224294[] = {({ const Value t224295[] = {Value(x_93403), Value(y_93401), Value(0.55), Value(0.4)}; call(G.ov2_4058, undefined, t224295, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t224293, NM(121), SITE(141114), t224294, uint32_t(3)); }); });
} }
} }
(void)({ const Value t224296 = P15_93393; ({ const Value t224297[] = {M7_93395, Value(0.7), TX(2550), Value(0.8)}; invoke(t224296, NM(198), SITE(141115), t224297, uint32_t(4)); }); });
for (Walk t224298(listed({Value(58.8), Value(77.2)})); t224298.next();) { Value x_93404 = t224298.now();
{
(void)({ const Value t224299 = P15_93393; ({ const Value t224300[] = {({ const Value t224301[] = {x_93404, Value(65.6), Value(9.3)}; call(G.ov2_4058, undefined, t224301, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t224299, NM(121), SITE(141116), t224300, uint32_t(2)); }); });
(void)({ const Value t224302 = P15_93393; ({ const Value t224303[] = {({ const Value t224304[] = {x_93404, Value(65.6), Value(9.0)}; call(G.ov2_4058, undefined, t224304, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t224302, NM(1847), SITE(141117), t224303, uint32_t(4)); }); });
}
}
(void)({ const Value t224305 = P15_93393; ({ const Value t224306[] = {TX(1905), ({ const Value t224307[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_4058, undefined, t224307, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t224305, NM(272), SITE(141118), t224306, uint32_t(3)); }); });
(void)({ const Value t224308 = P15_93393; ({ const Value t224309[] = {({ const Value t224310[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_4058, undefined, t224310, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.25)}; invoke(t224308, NM(1847), SITE(141119), t224309, uint32_t(4)); }); });
(void)({ const Value t224311 = P15_93393; ({ const Value t224312[] = {TX(2569), ({ const Value t224313[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_4058, undefined, t224313, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t224311, NM(272), SITE(141120), t224312, uint32_t(3)); }); });
(void)({ const Value t224314 = P15_93393; ({ const Value t224315[] = {TX(46), ({ const Value t224316[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_4058, undefined, t224316, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t224314, NM(272), SITE(141121), t224315, uint32_t(3)); }); });
(void)({ const Value t224317 = P15_93393; ({ const Value t224318[] = {({ const Value t224319[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_4058, undefined, t224319, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.25)}; invoke(t224317, NM(1847), SITE(141122), t224318, uint32_t(4)); }); });
(void)({ const Value t224320 = P15_93393; ({ const Value t224321[] = {({ const Value t224322[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_4058, undefined, t224322, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t224320, NM(121), SITE(141123), t224321, uint32_t(3)); }); });
for (Walk t224323(listed({Value(58.8), Value(77.2)})); t224323.next();) { Value x_93405 = t224323.now();
(void)({ const Value t224324 = P15_93393; ({ const Value t224325[] = {({ const Value t224326[] = {x_93405, Value(65.6), Value(7.7)}; call(G.ov2_4058, undefined, t224326, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t224324, NM(1848), SITE(141124), t224325, uint32_t(4)); }); });
}
(void)({ const Value t224327 = P15_93393; ({ const Value t224328[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t224327, NM(600), SITE(141125), t224328, uint32_t(4)); }); });
(void)({ const Value t224329 = P15_93393; ({ const Value t224330[] = {({ const Value t224331[] = {TX(13081)}; call(G.half2_4054, undefined, t224331, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t224329, NM(251), SITE(141126), t224330, uint32_t(4)); }); });
(void)({ const Value t224332 = P15_93393; ({ const Value t224333[] = {({ const Value t224334[] = {TX(13082)}; call(G.half2_4054, undefined, t224334, uint32_t(1)); }), TX(1477)}; invoke(t224332, NM(196), SITE(141127), t224333, uint32_t(2)); }); });
(void)({ const Value t224335 = P15_93393; ({ const Value t224336[] = {({ const Value t224337[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_4059, undefined, t224337, uint32_t(5)); }), TX(1477), Value(0.95)}; invoke(t224335, NM(121), SITE(141128), t224336, uint32_t(3)); }); });
(void)({ const Value t224338 = P15_93393; ({ const Value t224339[] = {({ const Value t224340[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_4058, undefined, t224340, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t224338, NM(121), SITE(141129), t224339, uint32_t(2)); }); });
(void)({ const Value t224341 = P15_93393; ({ const Value t224342[] = {({ const Value t224343[] = {TX(13083)}; call(G.half2_4054, undefined, t224343, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t224341, NM(251), SITE(141130), t224342, uint32_t(4)); }); });
(void)({ const Value t224344 = P15_93393; ({ const Value t224345[] = {({ const Value t224346[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_4059, undefined, t224346, uint32_t(5)); }), TX(1477)}; invoke(t224344, NM(121), SITE(141131), t224345, uint32_t(2)); }); });
(void)({ const Value t224347 = P15_93393; ({ const Value t224348[] = {({ const Value t224349[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4059, undefined, t224349, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t224347, NM(121), SITE(141132), t224348, uint32_t(2)); }); });
(void)({ const Value t224350 = P15_93393; ({ const Value t224351[] = {({ const Value t224352[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4059, undefined, t224352, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t224350, NM(1848), SITE(141133), t224351, uint32_t(4)); }); });
(void)({ const Value t224353 = P15_93393; ({ const Value t224354[] = {({ const Value t224355[] = {TX(13084)}; call(G.half2_4054, undefined, t224355, uint32_t(1)); }), TX(1477)}; invoke(t224353, NM(196), SITE(141134), t224354, uint32_t(2)); }); });
(void)({ const Value t224356 = P15_93393; ({ const Value t224357[] = {({ const Value t224358[] = {TX(13085)}; call(G.shut_4056, undefined, t224358, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t224356, NM(1848), SITE(141135), t224357, uint32_t(4)); }); });
(void)({ const Value t224359 = P15_93393; ({ const Value t224360[] = {({ const Value t224361[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4059, undefined, t224361, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t224359, NM(196), SITE(141136), t224360, uint32_t(2)); }); });
(void)({ const Value t224362 = P15_93393; ({ const Value t224363[] = {({ const Value t224364[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4059, undefined, t224364, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t224362, NM(198), SITE(141137), t224363, uint32_t(4)); }); });
(void)({ const Value t224365 = P15_93393; ({ const Value t224366[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t224365, NM(772), SITE(141138), t224366, uint32_t(4)); }); });
(void)({ const Value t224367 = P15_93393; ({ const Value t224368[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t224367, NM(772), SITE(141139), t224368, uint32_t(5)); }); });
return undefined;
}
// rear 133762
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93487 = c[0]; 
(void)({ const Value t225020 = P15_93487; ({ const Value t225021[] = {({ const Value t225022[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_4059, undefined, t225022, uint32_t(4)); }), TX(1477)}; invoke(t225020, NM(196), SITE(141354), t225021, uint32_t(2)); }); });
(void)({ const Value t225023 = P15_93487; ({ const Value t225024[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t225023, NM(568), SITE(141355), t225024, uint32_t(3)); }); });
(void)({ const Value t225025[] = {P15_93487, ({ const Value t225026[] = {G.E54r_4202}; call(G.half2_4054, undefined, t225026, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_4061, undefined, t225025, uint32_t(6)); });
Value T5_93488 = ({ const Value t225027[] = {TX(13197)}; call(G.half2_4054, undefined, t225027, uint32_t(1)); });
(void)({ const Value t225028 = P15_93487; ({ const Value t225029[] = {T5_93488, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225028, NM(196), SITE(141356), t225029, uint32_t(2)); }); });
(void)({ const Value t225030 = P15_93487; ({ const Value t225031[] = {T5_93488, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t225030, NM(251), SITE(141357), t225031, uint32_t(4)); }); });
(void)({ const Value t225032[] = {P15_93487, ({ const Value t225033[] = {TX(13198)}; call(G.half2_4054, undefined, t225033, uint32_t(1)); }), ({ const Value t225034[] = {TX(13199)}; call(G.half2_4054, undefined, t225034, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_4063, undefined, t225032, uint32_t(5)); });
for (Walk t225035(listed({Value((-30.0)), Value(30.0)})); t225035.next();) { Value x_93492 = t225035.now();
(void)({ const Value t225036 = P15_93487; ({ const Value t225037[] = {({ const Value t225038[] = {glue({Value((num(x_93492) - 9.0)), TX(13200), Value((num(x_93492) - 8.0)), TX(13201), Value((num(x_93492) - 5.0)), TX(13202), add(x_93492, Value(5.0)), TX(13202), add(x_93492, Value(8.0)), TX(13201), add(x_93492, Value(9.0)), TX(13203)})}; call(G.shut_4056, undefined, t225038, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t225036, NM(121), SITE(141358), t225037, uint32_t(3)); }); });
}
for (Walk t225039(listed({Value(96.0), Value(101.0), Value(106.0)})); t225039.next();) { Value y_93493 = t225039.now();
(void)({ const Value t225040 = P15_93487; ({ const Value t225041[] = {({ const Value t225042[] = {glue({TX(9539), add(y_93493, Value(0.3)), TX(220), Value((66.0 - ((num(y_93493) - 80.0) * 0.74))), TX(1), y_93493})}; call(G.arch2_4055, undefined, t225042, uint32_t(1)); }), Value(0.2), TX(2577), Value(0.3)}; invoke(t225040, NM(198), SITE(141359), t225041, uint32_t(4)); }); });
}
Value H6_93489 = ({ const Value t225043[] = {TX(13204)}; call(G.half2_4054, undefined, t225043, uint32_t(1)); });
(void)({ const Value t225044 = P15_93487; ({ const Value t225045[] = {H6_93489, TX(1816)}; invoke(t225044, NM(196), SITE(141360), t225045, uint32_t(2)); }); });
(void)({ const Value t225046 = P15_93487; ({ const Value t225047[] = {({ const Value t225048[] = {TX(13205)}; call(G.half2_4054, undefined, t225048, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1499), Value(0.9)})})}; invoke(t225046, NM(251), SITE(141361), t225047, uint32_t(4)); }); });
(void)({ const Value t225049 = P15_93487; ({ const Value t225050[] = {H6_93489, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t225049, NM(251), SITE(141362), t225050, uint32_t(4)); }); });
Value W9_93490 = ({ const Value t225051[] = {TX(13206)}; call(G.half2_4054, undefined, t225051, uint32_t(1)); });
(void)({ const Value t225052 = P15_93487; ({ const Value t225053[] = {W9_93490}; invoke(t225052, NM(196), SITE(141363), t225053, uint32_t(1)); }); });
(void)({ const Value t225054 = P15_93487; ({ const Value t225055[] = {W9_93490, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.55), TX(1470), Value(0.1)}), listed({Value(0.8), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(1.0)})})}; invoke(t225054, NM(251), SITE(141364), t225055, uint32_t(4)); }); });
(void)({ const Value t225056 = P15_93487; ({ const Value t225057[] = {({ const Value t225058[] = {TX(13207)}; call(G.half2_4054, undefined, t225058, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.85)}; invoke(t225056, NM(198), SITE(141365), t225057, uint32_t(4)); }); });
(void)({ const Value t225059 = P15_93487; ({ const Value t225060[] = {({ const Value t225061[] = {TX(13208)}; call(G.arch2_4055, undefined, t225061, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t225059, NM(198), SITE(141366), t225060, uint32_t(4)); }); });
Value B13_93491 = ({ const Value t225062[] = {TX(13209)}; call(G.half2_4054, undefined, t225062, uint32_t(1)); });
(void)({ const Value t225063 = P15_93487; ({ const Value t225064[] = {B13_93491, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t225063, NM(196), SITE(141367), t225064, uint32_t(2)); }); });
(void)({ const Value t225065 = P15_93487; ({ const Value t225066[] = {TX(182), ({ const Value t225067[] = {TX(13210)}; call(G.shut_4056, undefined, t225067, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t225065, NM(272), SITE(141368), t225066, uint32_t(3)); }); });
(void)({ const Value t225068 = P15_93487; ({ const Value t225069[] = {TX(182), ({ const Value t225070[] = {TX(13211)}; call(G.shut_4056, undefined, t225070, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t225068, NM(272), SITE(141369), t225069, uint32_t(3)); }); });
(void)({ const Value t225071 = P15_93487; ({ const Value t225072[] = {TX(46), ({ const Value t225073[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_4059, undefined, t225073, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t225071, NM(272), SITE(141370), t225072, uint32_t(3)); }); });
(void)({ const Value t225074 = P15_93487; ({ const Value t225075[] = {TX(1905), ({ const Value t225076[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_4059, undefined, t225076, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t225074, NM(272), SITE(141371), t225075, uint32_t(3)); }); });
(void)({ const Value t225077 = P15_93487; ({ const Value t225078[] = {TX(2569), ({ const Value t225079[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_4059, undefined, t225079, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t225077, NM(272), SITE(141372), t225078, uint32_t(3)); }); });
(void)({ const Value t225080 = P15_93487; ({ const Value t225081[] = {({ const Value t225082[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4059, undefined, t225082, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t225080, NM(196), SITE(141373), t225081, uint32_t(2)); }); });
(void)({ const Value t225083 = P15_93487; ({ const Value t225084[] = {({ const Value t225085[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4059, undefined, t225085, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t225083, NM(198), SITE(141374), t225084, uint32_t(4)); }); });
for (Walk t225086(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t225086.next();) { Value x_93494 = t225086.now();
(void)({ const Value t225087 = P15_93487; ({ const Value t225088[] = {glue({TX(1694), x_93494, TX(13212)}), Value(0.6), TX(1477), Value(0.85)}; invoke(t225087, NM(1847), SITE(141375), t225088, uint32_t(4)); }); });
}
for (Walk t225089(listed({Value(71.0), Value(73.8), Value(76.6)})); t225089.next();) { Value y_93495 = t225089.now();
(void)({ const Value t225090 = P15_93487; ({ const Value t225091[] = {glue({TX(13213), y_93495, TX(13079)}), Value(0.22), TX(1477), Value(0.45)}; invoke(t225090, NM(1847), SITE(141376), t225091, uint32_t(4)); }); });
}
(void)({ const Value t225092 = P15_93487; ({ const Value t225093[] = {B13_93491, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.4), TX(1628), Value(0.0)}), listed({Value(0.62), TX(1628), Value(0.22)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t225092, NM(251), SITE(141377), t225093, uint32_t(4)); }); });
(void)({ const Value t225094 = P15_93487; ({ const Value t225095[] = {({ const Value t225096[] = {TX(13214)}; call(G.half2_4054, undefined, t225096, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t225094, NM(198), SITE(141378), t225095, uint32_t(4)); }); });
(void)({ const Value t225097 = P15_93487; ({ const Value t225098[] = {({ const Value t225099[] = {TX(13215)}; call(G.half2_4054, undefined, t225099, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1409), Value(0.28)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t225097, NM(251), SITE(141379), t225098, uint32_t(4)); }); });
(void)({ const Value t225100 = P15_93487; ({ const Value t225101[] = {({ const Value t225102[] = {TX(13216)}; call(G.arch2_4055, undefined, t225102, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.8)}; invoke(t225100, NM(198), SITE(141380), t225101, uint32_t(4)); }); });
(void)({ const Value t225103 = P15_93487; ({ const Value t225104[] = {({ const Value t225105[] = {TX(13217)}; call(G.half2_4054, undefined, t225105, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.42)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t225103, NM(251), SITE(141381), t225104, uint32_t(4)); }); });
(void)({ const Value t225106 = P15_93487; ({ const Value t225107[] = {({ const Value t225108[] = {TX(13218)}; call(G.half2_4054, undefined, t225108, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t225106, NM(251), SITE(141382), t225107, uint32_t(4)); }); });
(void)({ const Value t225109 = P15_93487; ({ const Value t225110[] = {({ const Value t225111[] = {TX(13219)}; call(G.half2_4054, undefined, t225111, uint32_t(1)); }), TX(1477)}; invoke(t225109, NM(196), SITE(141383), t225110, uint32_t(2)); }); });
(void)({ const Value t225112 = P15_93487; ({ const Value t225113[] = {({ const Value t225114[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_4059, undefined, t225114, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t225112, NM(251), SITE(141384), t225113, uint32_t(4)); }); });
(void)({ const Value t225115 = P15_93487; ({ const Value t225116[] = {({ const Value t225117[] = {TX(13220)}; call(G.arch2_4055, undefined, t225117, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t225115, NM(198), SITE(141385), t225116, uint32_t(4)); }); });
(void)({ const Value t225118 = P15_93487; ({ const Value t225119[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t225118, NM(772), SITE(141386), t225119, uint32_t(4)); }); });
(void)({ const Value t225120 = P15_93487; ({ const Value t225121[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t225120, NM(600), SITE(141387), t225121, uint32_t(4)); }); });
(void)({ const Value t225122 = P15_93487; ({ const Value t225123[] = {({ const Value t225124[] = {TX(13221)}; call(G.run4_4057, undefined, t225124, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t225122, NM(1847), SITE(141388), t225123, uint32_t(4)); }); });
return undefined;
}
// bonnet 134084
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93569 = c[0]; 
Value T5_93570 = ({ const Value t225655[] = {P15_93569}; call(G.top2_4211, undefined, t225655, uint32_t(1)); }); Value N8_93571 = ({ const Value t225656[] = {TX(13322)}; call(G.shut_4056, undefined, t225656, uint32_t(1)); });
(void)({ const Value t225657 = P15_93569; ({ const Value t225658[] = {N8_93571, T5_93570}; invoke(t225657, NM(196), SITE(141593), t225658, uint32_t(2)); }); });
(void)({ const Value t225659 = P15_93569; ({ const Value t225660[] = {N8_93571, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.5), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t225659, NM(251), SITE(141594), t225660, uint32_t(4)); }); });
(void)({ const Value t225661 = P15_93569; ({ const Value t225662[] = {({ const Value t225663[] = {TX(13323)}; call(G.run4_4057, undefined, t225663, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.5)}; invoke(t225661, NM(198), SITE(141595), t225662, uint32_t(4)); }); });
for (Walk t225664(listed({Value((-86.0)), Value(26.0)})); t225664.next();) { Value x_93572 = t225664.now();
(void)({ const Value t225665 = P15_93569; ({ const Value t225666[] = {({ const Value t225667[] = {glue({Value((num(x_93572) - 14.0)), TX(13324), Value((num(x_93572) - 8.0)), TX(13325), x_93572, TX(13326), add(x_93572, Value(8.0)), TX(13327), add(x_93572, Value(12.0)), TX(13328)})}; call(G.shut_4056, undefined, t225667, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t225665, NM(251), SITE(141596), t225666, uint32_t(4)); }); });
}
for (Walk t225668(listed({Value((-46.0)), Value((-20.0))})); t225668.next();) { Value s2_93573 = t225668.now();
(void)({ const Value t225669 = P15_93569; ({ const Value t225670[] = {({ const Value t225671[] = {glue({s2_93573, TX(13329), add(s2_93573, Value(1.0)), TX(13330), add(s2_93573, Value(8.0)), TX(13331), add(s2_93573, Value(9.0)), TX(13332)})}; call(G.shut_4056, undefined, t225671, uint32_t(1)); }), TX(1477), Value(0.7)}; invoke(t225669, NM(196), SITE(141597), t225670, uint32_t(3)); }); });
}
(void)({ const Value t225672 = P15_93569; ({ const Value t225673[] = {TX(13333), Value(1.0), TX(1477), Value(1.0)}; invoke(t225672, NM(198), SITE(141598), t225673, uint32_t(4)); }); });
(void)({ const Value t225674 = P15_93569; ({ const Value t225675[] = {TX(13334), Value(0.3), TX(2577), Value(0.5)}; invoke(t225674, NM(198), SITE(141599), t225675, uint32_t(4)); }); });
return undefined;
}
// draw 134544
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93688 = c[0]; 
Value c2_93689 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t226467(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t226467.next();) { Value q2_93690 = t226467.now();
{
(void)({ const Value t226468[] = {P15_93688, q2_93690, Value(5.0), Value(4.0), c2_93689}; call(G.spoke2_4066, undefined, t226468, uint32_t(5)); });
const Value t226469 = listOf(q2_93690); const Value t226470 = listOf(element(t226469, 0.0)); Value a2_93691 = element(t226470, 0.0); Value b_93692 = element(t226470, 1.0); const Value t226471 = listOf(element(t226469, 1.0)); Value d_93693 = element(t226471, 0.0); Value e_93694 = element(t226471, 1.0);
(void)({ const Value t226472 = P15_93688; ({ const Value t226473[] = {glue({TX(1694), Value((num(a2_93691) * 1.8)), TX(1), Value(({ double t226474 = (num(b_93692) * 1.8); (t226474 + (truthy(a2_93691) ? 0.4 : 0.0)); })), TX(2547), Value((num(d_93693) * 0.86)), TX(1), Value(({ double t226475 = (num(e_93694) * 0.86); (t226475 + (truthy(a2_93691) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t226472, NM(198), SITE(141882), t226473, uint32_t(4)); }); });
}
}
(void)({ const Value t226476[] = {P15_93688, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_4065, undefined, t226476, uint32_t(4)); });
(void)({ const Value t226477 = P15_93688; ({ const Value t226478[] = {({ const Value t226479[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_4058, undefined, t226479, uint32_t(3)); }), c2_93689}; invoke(t226477, NM(196), SITE(141883), t226478, uint32_t(2)); }); });
(void)({ const Value t226480 = P15_93688; ({ const Value t226481[] = {({ const Value t226482[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_4058, undefined, t226482, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226480, NM(251), SITE(141884), t226481, uint32_t(4)); }); });
(void)({ const Value t226483 = P15_93688; ({ const Value t226484[] = {({ const Value t226485[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_4058, undefined, t226485, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t226483, NM(198), SITE(141885), t226484, uint32_t(4)); }); });
{ double i_93695 = 0.0;
for (; (i_93695 < 6.0); (i_93695 = (i_93695 + 1.0))) {
{
double t_93696 = ((i_93695 * M_PI) / 3.0);
(void)({ const Value t226487 = P15_93688; ({ const Value t226488[] = {({ const Value t226489[] = {Value((std::cos(t_93696) * 3.8)), Value((std::sin(t_93696) * 3.8)), Value(0.4)}; call(G.ov2_4058, undefined, t226489, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t226487, NM(196), SITE(141886), t226488, uint32_t(2)); }); });
}
} }
(void)({ const Value t226490 = P15_93688; ({ const Value t226491[] = {({ const Value t226492[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_4058, undefined, t226492, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t226490, NM(196), SITE(141887), t226491, uint32_t(2)); }); });
(void)({ const Value t226493 = P15_93688; ({ const Value t226494[] = {({ const Value t226495[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_4058, undefined, t226495, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t226493, NM(196), SITE(141888), t226494, uint32_t(2)); }); });
return undefined;
}
// done 135921
Value w16039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94534 = c[0]; Value t228381 = c[1]; if (t228381.undef()) t228381 = Value(260.0); Value far7_94535 = t228381; 
{ double k_94536 = std::floor(((num(s2_94534) - 30.0) / 100.0));
for (; ({ double t228383 = k_94536; (t228383 < std::floor((num(add(s2_94534, far7_94535)) / 100.0))); }); (k_94536 = (k_94536 + 1.0))) {
{
Value q2_94537 = ({ const Value t228384 = get(self, NM(212), SITE(142898)); ({ const Value t228385[] = {Value(k_94536)}; invoke(t228384, NM(191), SITE(142899), t228385, uint32_t(1)); }); });
if (!truthy(q2_94537)) {
return Value(false);
}
double n3_94538 = 0.0;
for (Walk t228386(get(q2_94537, NM(456), SITE(142900))); t228386.next();) { Value i_94539 = t228386.now();
if (!equal(i_94539, ({ 0.0; undefined; }))) {
(n3_94538 = (n3_94538 + 1.0));
}
}
if (({ double t228388 = n3_94538; less(Value(t228388), ({ const Value t228387 = get(q2_94537, NM(140), SITE(142901)); truthy(t228387) ? t228387 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// sure 138635
Value w16269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_95787 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_95909 = c[0]; Value f3_95910 = c[1]; 
{ try {
return call(f3_95910, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t231675) { (void)t231675; Value e_95911 = t231675.v;
Value T5_95912 = ({ const Value t231677 = _Ahead_95787->v; Value t231676 = get(t231677, NM(2388), SITE(145611)); if (!truthy(t231676)) { t231676 = construct(global(NM(412), SITE(145613)), nullptr, uint32_t(0)); set(t231677, NM(2388), t231676, SITE(145612)); } t231676; }); Value k_95913 = ({ Value t231678 = add(name_95909, TX(2810)); add(t231678, get(e_95911, NM(2644), SITE(145614))); }); Value n3_95914 = ({ const Value t231681 = ({ const Value t231679 = T5_95912; ({ const Value t231680[] = {k_95913}; invoke(t231679, NM(191), SITE(145615), t231680, uint32_t(1)); }); }); truthy(t231681) ? t231681 : Value(0.0); });
(void)({ const Value t231682 = T5_95912; ({ const Value t231683[] = {k_95913, add(n3_95914, Value(1.0))}; invoke(t231682, NM(194), SITE(145616), t231683, uint32_t(2)); }); });
if (!truthy(n3_95914)) {
(void)({ const Value t231684 = global(NM(2330), SITE(145617)); ({ const Value t231685[] = {TX(4900), k_95913, ({ const Value t231691 = ({ const Value t231689 = ({ const Value t231687 = ({ const Value t231686 = get(e_95911, NM(1517), SITE(145618)); truthy(t231686) ? t231686 : TX(2); }); ({ const Value t231688[] = {TX(1912)}; invoke(t231687, NM(20), SITE(145619), t231688, uint32_t(1)); }); }); ({ const Value t231690[] = {Value(1.0), Value(4.0)}; invoke(t231689, NM(226), SITE(145620), t231690, uint32_t(2)); }); }); ({ const Value t231692[] = {TX(220)}; invoke(t231691, NM(17), SITE(145621), t231692, uint32_t(1)); }); })}; invoke(t231684, NM(36), SITE(145622), t231685, uint32_t(3)); }); });
}
return null;
} }
}
// far_ 139288
Value w16325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96255 = c[0]; Value st4_96256 = c[1]; Value dt_96257 = c[2]; Value all6_96258 = c[3]; 
double v_96259 = std::fabs(num(({ const Value t232979 = get(st4_96256, NM(182), SITE(146860)); truthy(t232979) ? t232979 : Value(0.0); }))); Value met_96260 = ({ const Value t232980 = all6_96258; ({ const Value t232981[] = {Value(function(w16326, "", 1, {}, 2))}; invoke(t232980, NM(55), SITE(146861), t232981, uint32_t(1)); }); }); double to_96261 = ({ double t232984 = ({ Value t232983 = get(K_96255, NM(1337), SITE(146862)); (num(t232983) * num(({ const Value t232982[] = {Value(v_96259), Value(12.0), Value(34.0)}; call(G.ease_227, undefined, t232982, uint32_t(3)); }))); }); (t232984 * (truthy(met_96260) ? 0.5 : 1.0)); }); Value wide4_96262 = add(Value(1.0), ({ const Value t232985[] = {Value(v_96259), Value(30.0), Value(90.0)}; call(G.ease_227, undefined, t232985, uint32_t(3)); }));
(void)({ const Value t232990 = (truthy(({ const Value t232989 = get(st4_96256, NM(541), SITE(146865)); truthy(t232989) ? t232989 : Value(({ Value t232988 = get(self, NM(3425), SITE(146866)); equal(t232988, ({ 0.0; undefined; })); })); })) ? Value(to_96261) : ({ Value t232987 = get(self, NM(3425), SITE(146863)); add(t232987, Value(({ double t232986 = (to_96261 - num(get(self, NM(3425), SITE(146864)))); (t232986 * Jmin(1.0, (num(dt_96257) * 2.5))); }))); })); set(self, NM(3425), t232990, SITE(146867)); t232990; });
return (less(get(self, NM(3425), SITE(146870)), Value(0.98), 1) ? wide4_96262 : Value(({ Value t232992 = get(self, NM(3425), SITE(146868)); (num(t232992) * (1.0 + ({ double t232991 = (num(wide4_96262) - 1.0); (t232991 * num(get(self, NM(3425), SITE(146869)))); }))); })));
}
// side7 139557
Value w16378(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_96535 = num(c.fn->held_()[0]); const Value base10_96537 = c.fn->held_()[1]; const Value vf_96532 = c.fn->held_()[2];  Value k_96545 = c[0]; Value t233532 = c[1]; if (t233532.undef()) t233532 = Value(0.0); Value o_96546 = t233532; Value t233533 = c[2]; if (t233533.undef()) t233533 = Value(0.0); Value g_96547 = t233533; 
return ({ const Value t233534 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_96535 * 0.25)), Value(0.0)}), listed({Value((H6_96535 * 0.5)), Value(0.0)}), listed({Value((H6_96535 * 0.75)), Value(0.0)}), listed({Value(H6_96535), Value(0.0)}), listed({Value((H6_96535 * 1.35)), Value(0.0)})}); ({ const Value t233535[] = {Value(function(w16379, "", 1, {Value(H6_96535), k_96545, base10_96537, g_96547, vf_96532, o_96546, self}, 2))}; invoke(t233534, NM(16), SITE(147209), t233535, uint32_t(1)); }); });
}
// after 140345
Value w16432(const Call& c) { (void)c;     Value D10_96747 = c[0]; Value P15_96748 = c[1]; Value far7_96749 = c[2]; 
if (truthy(get(D10_96747, NM(291), SITE(147713)))) {
return undefined;
}
double m3_96750 = (truthy(far7_96749) ? 28.0 : 0.0); Value F6_96751 = ({ const Value t234523 = D10_96747; ({ const Value t234524[] = {({ const Value t234525 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t234526[] = {Value(function(w16433, "", 1, {Value(m3_96750)}, 2))}; invoke(t234525, NM(16), SITE(147714), t234526, uint32_t(1)); }); })}; invoke(t234523, NM(236), SITE(147715), t234524, uint32_t(1)); }); });
(void)({ const Value t234527 = P15_96748; ({ const Value t234528[] = {F6_96751, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t234527, NM(196), SITE(147716), t234528, uint32_t(2)); }); });
(void)({ const Value t234529 = P15_96748; ({ const Value t234530[] = {F6_96751, Value((num(get(D10_96747, NM(77), SITE(147717))) * (42.0 + m3_96750))), Value((num(get(D10_96747, NM(77), SITE(147718))) * (62.0 + m3_96750))), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t234529, NM(1846), SITE(147719), t234530, uint32_t(4)); }); });
(void)({ const Value t234531 = P15_96748; ({ const Value t234532[] = {({ const Value t234533 = D10_96747; ({ const Value t234534[] = {listed({listed({Value((50.0 + m3_96750)), Value(46.0)}), listed({Value((45.0 + m3_96750)), Value(24.0)}), listed({Value((42.0 + m3_96750)), Value(6.0)}), listed({Value((42.0 + m3_96750)), Value((-8.0))}), listed({Value((46.0 + m3_96750)), Value((-16.0))})}), Value(false)}; invoke(t234533, NM(236), SITE(147720), t234534, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t234531, NM(198), SITE(147721), t234532, uint32_t(4)); }); });
for (Walk t234535(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t234535.next();) { const Value t234536 = listOf(t234535.now()); Value x_96756 = element(t234536, 0.0); Value y_96757 = element(t234536, 1.0);
(void)({ const Value t234537 = P15_96748; ({ const Value t234538[] = {({ const Value t234539 = D10_96747; ({ const Value t234540[] = {({ const Value t234543 = ({ const Value t234541 = D10_96747; ({ const Value t234542[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t234541, NM(15), SITE(147722), t234542, uint32_t(3)); }); }); ({ const Value t234544[] = {Value(function(w16434, "", 1, {x_96756, Value(m3_96750), y_96757}, 2))}; invoke(t234543, NM(16), SITE(147723), t234544, uint32_t(1)); }); })}; invoke(t234539, NM(236), SITE(147724), t234540, uint32_t(1)); }); }), TX(2594)}; invoke(t234537, NM(196), SITE(147725), t234538, uint32_t(2)); }); });
}
if (truthy(far7_96749)) {
return undefined;
}

(void)f16435(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_96748, D10_96747);
(void)f16435(listed({({ const Value t234545 = D10_96747; ({ const Value t234546[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t234545, NM(53), SITE(147726), t234546, uint32_t(3)); }); }), ({ const Value t234547 = D10_96747; ({ const Value t234548[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t234547, NM(53), SITE(147727), t234548, uint32_t(3)); }); })}), 3.4, P15_96748, D10_96747);
(void)f16435(listed({({ const Value t234549 = D10_96747; ({ const Value t234550[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t234549, NM(53), SITE(147728), t234550, uint32_t(3)); }); }), ({ const Value t234551 = D10_96747; ({ const Value t234552[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t234551, NM(53), SITE(147729), t234552, uint32_t(3)); }); })}), 3.2, P15_96748, D10_96747);
return undefined;
}
// door 140586
Value w16453(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96819 = c[0]; 
(void)({ const Value t234858 = D10_96819; ({ const Value t234859[] = {TX(13673), Value(0.45), TX(1477), Value(0.75)}; invoke(t234858, NM(198), SITE(147873), t234859, uint32_t(4)); }); });
Value I2_96820 = TX(13734);
(void)({ const Value t234860 = D10_96819; ({ const Value t234861[] = {I2_96820, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t234860, NM(196), SITE(147874), t234861, uint32_t(2)); }); });
for (Walk t234862(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t234862.next();) { Value h4_96821 = t234862.now();
{
(void)({ const Value t234863 = D10_96819; ({ const Value t234864[] = {listed({listed({Value(4.0), h4_96821}), listed({Value(60.0), h4_96821})}), Value(0.4), TX(1477), Value(0.65)}; invoke(t234863, NM(198), SITE(147875), t234864, uint32_t(4)); }); });
(void)({ const Value t234865 = D10_96819; ({ const Value t234866[] = {listed({listed({Value(4.0), add(h4_96821, Value(0.5))}), listed({Value(60.0), add(h4_96821, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t234865, NM(198), SITE(147876), t234866, uint32_t(4)); }); });
}
}
(void)({ const Value t234867 = D10_96819; ({ const Value t234868[] = {I2_96820, Value(0.4), TX(1477), Value(0.7)}; invoke(t234867, NM(47), SITE(147877), t234868, uint32_t(4)); }); });
(void)({ const Value t234869 = D10_96819; ({ const Value t234870[] = {({ const Value t234871 = D10_96819; ({ const Value t234872[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t234871, NM(107), SITE(147878), t234872, uint32_t(5)); }); }), TX(1477)}; invoke(t234869, NM(196), SITE(147879), t234870, uint32_t(2)); }); });
(void)({ const Value t234873 = D10_96819; ({ const Value t234874[] = {({ const Value t234875 = D10_96819; ({ const Value t234876[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t234875, NM(107), SITE(147880), t234876, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t234873, NM(196), SITE(147881), t234874, uint32_t(4)); }); });
(void)({ const Value t234877[] = {D10_96819, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4438}; call(G.crank3_4440, undefined, t234877, uint32_t(6)); });
(void)({ const Value t234878 = D10_96819; ({ const Value t234879[] = {TX(13735), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t234878, NM(196), SITE(147882), t234879, uint32_t(4)); }); });
(void)({ const Value t234880 = D10_96819; ({ const Value t234881[] = {TX(13736), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t234880, NM(198), SITE(147883), t234881, uint32_t(5)); }); });
(void)({ const Value t234882[] = {D10_96819, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4439, undefined, t234882, uint32_t(4)); });
return undefined;
}
// blades 141579
Value w16537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_97150 = c[0]; 
return (equal(side7_97150, TX(1475)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_97150, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// Wreck 141856
Value w16550(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4591;
}
// marshal 143229
Value w16665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97691 = c[0]; 
Value a2_97692 = ({ const Value t237546[] = {TX(2667), x_97691, Value(1.0)}; construct(G.Actor2_4548, t237546, uint32_t(3)); });
(void)({ const Value t237547 = get(self, NM(155), SITE(149875)); ({ const Value t237548[] = {a2_97692}; invoke(t237547, NM(2), SITE(149876), t237548, uint32_t(1)); }); });
return a2_97692;
}
// function 143325
Value w16674(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_97771 = c[0]; 
return ({ const Value t237884 = self; ({ const Value t237885[] = {s2_97771}; invoke(t237884, NM(3522), SITE(150007), t237885, uint32_t(1)); }); });
}
// h 146674
Value w16936(const Call& c) { (void)c;     Value s2_99426 = c[0]; 
return ({ const Value t242750 = Value(toStr(s2_99426)); ({ const Value t242751[] = {regex(TX(13946), "g"), Value(function(w16937, "", 1, {}, 2))}; invoke(t242750, NM(1561), SITE(154573), t242751, uint32_t(2)); }); });
}
// function 148297
Value w17121(const Call& c) { (void)c;     Value e_99964 = c[0]; 
return Value((({ double t244912 = ({ Value t244909 = ({ const Value t244905 = e_99964; ({ const Value t244906[] = {TX(1849), TX(14117), TX(1902)}; invoke(t244905, NM(53), SITE(156684), t244906, uint32_t(3)); }); }); (num(t244909) * num(({ const Value t244907 = e_99964; ({ const Value t244908[] = {Value(0.0), Value(5.0)}; invoke(t244907, NM(394), SITE(156685), t244908, uint32_t(2)); }); }))); }); (t244912 * num(add(Value(0.1), ({ const Value t244910 = e_99964; ({ const Value t244911[] = {Value(55.0), Value(165.0)}; invoke(t244910, NM(411), SITE(156686), t244911, uint32_t(2)); }); })))); }) * 0.6));
}
// function 148312
Value w17136(const Call& c) { Globals& G = *now_; (void)c;     Value e_99979 = c[0]; 
return Value((({ double t245050 = ({ Value t245047 = ({ Value t245043 = ({ const Value t245040 = e_99979; ({ const Value t245041[] = {TX(177)}; invoke(t245040, NM(53), SITE(156755), t245041, uint32_t(1)); }); }); add(t245043, Value((0.35 * num(({ const Value t245042[] = {e_99979, TX(6452), TX(2064)}; call(G.at13_4690, undefined, t245042, uint32_t(3)); }))))); }); (num(t245047) * num(({ Value t245046 = ({ const Value t245044 = e_99979; ({ const Value t245045[] = {Value((-6.0)), Value(0.0)}; invoke(t245044, NM(394), SITE(156756), t245045, uint32_t(2)); }); }); add(t245046, Value((0.2 * num(get(e_99979, NM(341), SITE(156757)))))); }))); }); (t245050 * num(({ const Value t245048 = e_99979; ({ const Value t245049[] = {Value(60.0), Value(165.0)}; invoke(t245048, NM(411), SITE(156758), t245049, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148352
Value w17173(const Call& c) { (void)c;     Value e_100016 = c[0]; 
return Value((({ Value t245332 = ({ const Value t245328 = e_100016; ({ const Value t245329[] = {TX(2089), TX(14129)}; invoke(t245328, NM(53), SITE(156894), t245329, uint32_t(2)); }); }); (num(t245332) * num(({ const Value t245330 = e_100016; ({ const Value t245331[] = {Value(0.0), Value(5.0)}; invoke(t245330, NM(394), SITE(156895), t245331, uint32_t(2)); }); }))); }) * 0.5));
}
// function 148362
Value w17182(const Call& c) { (void)c;     Value e_100025 = c[0]; 
return Value((({ double t245395 = ({ double t245392 = ({ Value t245389 = ({ const Value t245385 = e_100025; ({ const Value t245386[] = {TX(92), TX(8070), TX(1849), TX(204), TX(1950)}; invoke(t245385, NM(53), SITE(156920), t245386, uint32_t(5)); }); }); (num(t245389) * (truthy(({ const Value t245387 = e_100025; ({ const Value t245388[] = {TX(222)}; invoke(t245387, NM(53), SITE(156921), t245388, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t245392 * num(({ const Value t245390 = e_100025; ({ const Value t245391[] = {Value((-1.0)), Value(4.0)}; invoke(t245390, NM(394), SITE(156922), t245391, uint32_t(2)); }); }))); }); (t245395 * num(add(Value(0.35), ({ const Value t245393 = e_100025; ({ const Value t245394[] = {Value(205.0), Value(335.0)}; invoke(t245393, NM(411), SITE(156923), t245394, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148367
Value w17187(const Call& c) { Globals& G = *now_; (void)c;     Value e_100030 = c[0]; 
return Value(({ Value t245417 = ({ const Value t245415[] = {e_100030, TX(197), TX(1950), TX(14136), TX(8066)}; call(G.at13_4690, undefined, t245415, uint32_t(5)); }); (num(t245417) * num(({ Value t245416 = get(e_100030, NM(341), SITE(156932)); add(t245416, Value((0.3 * num(get(e_100030, NM(3725), SITE(156933)))))); }))); }));
}
// function 148440
Value w17254(const Call& c) { Globals& G = *now_; (void)c;     Value e_100097 = c[0]; 
return Value(({ Value t245913 = ({ const Value t245910 = e_100097; ({ const Value t245911[] = {TX(14160), Value(1600.0)}; invoke(t245910, NM(2246), SITE(157156), t245911, uint32_t(2)); }); }); (num(t245913) * num(({ const Value t245912[] = {e_100097}; call(G.work_4693, undefined, t245912, uint32_t(1)); }))); }));
}
// function 148459
Value w17273(const Call& c) { Globals& G = *now_; (void)c;     Value e_100116 = c[0]; 
return Value((({ Value t246075 = ({ const Value t246072[] = {e_100116, TX(8540), TX(7441)}; call(G.at13_4690, undefined, t246072, uint32_t(3)); }); (num(t246075) * num(({ const Value t246073 = e_100116; ({ const Value t246074[] = {Value(6.0), Value(14.0)}; invoke(t246073, NM(394), SITE(157225), t246074, uint32_t(2)); }); }))); }) * 0.4));
}
// function 148667
Value w17417(const Call& c) { (void)c;     Value e_100268 = c[0]; 
return Value(({ Value t246878 = ({ const Value t246874 = e_100268; ({ const Value t246875[] = {TX(3378), TX(204), TX(56), TX(8310)}; invoke(t246874, NM(53), SITE(157649), t246875, uint32_t(4)); }); }); (num(t246878) * num(({ const Value t246876 = e_100268; ({ const Value t246877[] = {Value((-2.0)), Value(3.0)}; invoke(t246876, NM(394), SITE(157650), t246877, uint32_t(2)); }); }))); }));
}
// cue 149448
Value w17571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_100670 = c[0]; Value dB_100671 = c[1]; Value radio3_100672 = c[2]; 
return ({ const Value t248598 = self; ({ const Value t248599[] = {k_100670, Value(0.0), dB_100671, made(SHAPE(2369), {radio3_100672, Value(1.0)})}; invoke(t248598, NM(3683), SITE(159109), t248599, uint32_t(4)); }); });
}
// function 149815
Value w17607(const Call& c) { (void)c;   const Value H6_100814 = c.fn->held_()[0];  Value k2_100830 = c[0]; 
return element(element(H6_100814, k2_100830), 1.0);
}
// take3 150858
static Sleeper g17727(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_101280 = c.fn->held_()[0]; Box* first3_101282 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_101287 = c[0]; Value file2_101288 = c[1]; Value clips2_101289 = c[2]; Value rate_101290 = c[3]; 
Value raw_101291 = (co_await Wait{({ const Value t250774 = ({ const Value t250773[] = {f17726(file2_101288)}; call(global(NM(1234), SITE(161170)), undefined, t250773, uint32_t(1)); }); ({ const Value t250775[] = {Value(function(w17728, "", 1, {file2_101288}, 2))}; invoke(t250774, NM(1245), SITE(161171), t250775, uint32_t(1)); }); })});
if (!truthy(call(on13_101280, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_101292 = Value(object());
if (truthy(first3_101282->v)) {
(void)({ const Value t250776 = Value(object()); set(self, NM(182), t250776, SITE(161172)); t250776; });
}
Value g_101293 = ({ const Value t250778 = get(self, NM(182), SITE(161173)); const Value t250779 = who4_101287; Value t250777 = element(t250778, t250779); if (!truthy(t250777)) { t250777 = Value(object()); put(t250778, t250779, t250777); } t250777; });
for (Walk t250780(clips2_101289); t250780.next();) { const Value t250781 = listOf(t250780.now()); Value id_101295 = element(t250781, 0.0); const Value t250782 = listOf(element(t250781, 1.0)); Value s2_101296 = element(t250782, 0.0); Value len2_101297 = element(t250782, 1.0); Value t250783 = element(t250782, 2.0); if (t250783.undef()) t250783 = Value(1.0); Value rank_101298 = t250783; Value t250784 = element(t250782, 3.0); if (t250784.undef()) t250784 = TX(2426); Value mood_101299 = t250784; Value t250785 = element(t250782, 4.0); if (t250785.undef()) t250785 = Value(0.2); Value wild3_101300 = t250785; Value t250786 = element(t250782, 5.0); if (t250786.undef()) t250786 = Value(0.0); Value part2_101301 = t250786;
{
Value dot3_101302 = ({ const Value t250787 = id_101295; ({ const Value t250788[] = {TX(2846)}; invoke(t250787, NM(1061), SITE(161174), t250788, uint32_t(1)); }); }); Value grp_101303 = (less(dot3_101302, Value(0.0), 1) ? ({ const Value t250789 = id_101295; ({ const Value t250790[] = {Value(0.0), dot3_101302}; invoke(t250789, NM(226), SITE(161175), t250790, uint32_t(2)); }); }) : id_101295);
(void)({ Value t250792 = add(add(who4_101287, TX(119)), id_101295); ({ const Value t250791 = listed({s2_101296, len2_101297}); put(map_101292, t250792, t250791); t250791; }); });
(void)({ const Value t250796 = ({ const Value t250794 = g_101293; const Value t250795 = grp_101303; Value t250793 = element(t250794, t250795); if (!truthy(t250793)) { t250793 = Value(array()); put(t250794, t250795, t250793); } t250793; }); ({ const Value t250797[] = {made(SHAPE(2407), {add(add(who4_101287, TX(119)), id_101295), id_101295, len2_101297, mood_101299, wild3_101300, rank_101298, Value(!truthy(part2_101301))})}; invoke(t250796, NM(2), SITE(161176), t250797, uint32_t(1)); }); });
}
}
(void)({ const Value t250798 = get(self, NM(197), SITE(161177)); ({ const Value t250799[] = {TX(14232), made(SHAPE(2408), {get(raw_101291, NM(3816), SITE(161178)), map_101292, rate_101290, first3_101282->v})}; invoke(t250798, NM(2366), SITE(161179), t250799, uint32_t(2)); }); });
(void)(first3_101282->v = Value(false));
co_return undefined;
}
Value w17727(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17727(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150928
Value w17746(const Call& c) { (void)c;     Value q2_101352 = c[0]; 
return Value(less(element(q2_101352, 1.0), Value(0.0), 1));
}
// wipe 151062
Value w17791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t251221(({ const Value t251222 = get(self, NM(2242), SITE(161472)); truthy(t251222) ? t251222 : Value(array()); })); t251221.next();) { Value t_101457 = t251221.now();
(void)({ const Value t251223[] = {t_101457}; call(global(NM(1240), SITE(161473)), undefined, t251223, uint32_t(1)); });
}
(void)({ const Value t251224 = Value(array()); set(self, NM(2242), t251224, SITE(161474)); t251224; });
(void)({ Value t251226; t251226 = ({ const Value t251227 = self; const Value t251228 = get(t251227, NM(3823), SITE(161475)); if (t251228.none()) goto L251225; ({ const Value t251229[] = {TX(2), Value(0.0), TX(2)}; call(t251228, t251227, t251229, uint32_t(3)); }); }); L251225: t251226; });
return undefined;
}
// function 151078
Value w17795(const Call& c) { (void)c;     Value c2_101473 = c[0]; 
return listed({TX(1816), c2_101473});
}
// function 151456
Value w17841(const Call& c) { (void)c;   const Value own9_101620 = c.fn->held_()[0];  Value b_101629 = c[0]; Value n3_101630 = c[1]; 
return Value((std::fabs((({ Value t251711 = element(b_101629, 1.0); (num(t251711) / num(element(element(own9_101620, n3_101630), 1.0))); }) - 1.0)) < 0.03));
}
// function 152341
Value w17884(const Call& c) { (void)c;   const Value h4_101999 = c.fn->held_()[0];  Value i_102000 = c[0]; 
return ({ const Value t252898[] = {({ const Value t252899 = h4_101999; ({ const Value t252900[] = {i_102000, add(i_102000, Value(2.0))}; invoke(t252899, NM(226), SITE(162890), t252900, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(162889)), undefined, t252898, uint32_t(2)); });
}
// skin 153012
Value w17979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_102507 = c[0]; Value y12_102508 = c[1]; 
Value K_102509 = get(self, NM(1016), SITE(163913)); const Value t254107 = K_102509; needObject(t254107); Value c2_102510 = get(t254107, NM(154), SITE(163914)); Value box10_102511 = get(t254107, NM(107), SITE(163915)); Value right_102512 = get(t254107, NM(315), SITE(163916)); Value s2_102513 = get(t254107, NM(77), SITE(163917)); Value k_102514 = get(t254107, NM(158), SITE(163918)); Value S37_102515 = get(t254107, NM(1789), SITE(163919)); Value here3_102516 = get(t254107, NM(145), SITE(163920));
if ((!truthy(get(S37_102515, NM(503), SITE(163921))) || less(get(here3_102516, NM(2958), SITE(163922)), Value(0.5), 1))) {
return undefined;
}
Value at15_102517 = listed({({ const Value t254108 = get(self, NM(352), SITE(163923)); !t254108.none() ? t254108 : add(y02_102507, Value(14.0)); }), ({ const Value t254109 = get(self, NM(212), SITE(163924)); !t254109.none() ? t254109 : add(y02_102507, Value(60.0)); })}); double a2_102520 = (num(s2_102513) - (({ Value t254110 = get(box10_102511, NM(4), SITE(163925)); (num(t254110) * num(get(K_102509, NM(53), SITE(163926)))); }) / num(k_102514))); double b_102521 = (a2_102520 + (num(get(box10_102511, NM(4), SITE(163927))) / num(k_102514))); double n0_102522 = std::floor((a2_102520 / 50.0)); double n1_102523 = std::floor((b_102521 / 50.0)); bool old3_102524 = equal(get(S37_102515, NM(503), SITE(163928)), TX(499)); double thin2_102525 = (1.0 - (num(({ const Value t254111[] = {get(K_102509, NM(182), SITE(163929)), Value(25.0), Value(70.0)}; call(G.ease_227, undefined, t254111, uint32_t(3)); })) * (old3_102524 ? 0.3 : 0.6))); Value by3_102526 = construct(global(NM(412), SITE(163930)), nullptr, uint32_t(0));
if (old3_102524) {
{
(void)({ const Value t254116 = ({ const Value t254112[] = {({ const Value t254113[] = {get(self, NM(1328), SITE(163931)), ({ const Value t254114 = self; ({ const Value t254115[] = {get(S37_102515, NM(684), SITE(163932))}; invoke(t254114, NM(3838), SITE(163933), t254115, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1814, undefined, t254113, uint32_t(3)); })}; call(G.css2_1813, undefined, t254112, uint32_t(1)); }); set(c2_102510, NM(25), t254116, SITE(163934)); t254116; });
(void)({ const Value t254117 = c2_102510; ({ const Value t254118[] = {get(box10_102511, NM(7), SITE(163935)), f17981(Value(3.25), at15_102517, y02_102507, y12_102508), get(box10_102511, NM(4), SITE(163936)), Value((num(y12_102508) - num(f17981(Value(3.25), at15_102517, y02_102507, y12_102508))))}; invoke(t254117, NM(44), SITE(163937), t254118, uint32_t(4)); }); });
}
}
{ double n3_102529 = n0_102522;
for (; (n3_102529 <= n1_102523); (n3_102529 = (n3_102529 + 1.0))) {
for (Walk t254120(({ const Value t254121 = self; ({ const Value t254122[] = {Value(n3_102529), S37_102515}; invoke(t254121, NM(210), SITE(163938), t254122, uint32_t(2)); }); })); t254120.next();) { Value q2_102530 = t254120.now();
{
if (truthy(({ const Value t254129 = ({ const Value t254126 = ({ const Value t254125 = ({ const Value t254124 = ({ const Value t254123 = get(q2_102530, NM(154), SITE(163939)); !truthy(t254123) ? t254123 : Value(less(element(element(get(q2_102530, NM(236), SITE(163940)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t254124) ? t254124 : Value(!old3_102524); }); !truthy(t254125) ? t254125 : Value(!truthy(get(S37_102515, NM(264), SITE(163941)))); }); truthy(t254126) ? t254126 : get(q2_102530, NM(1747), SITE(163942)); }); truthy(t254129) ? t254129 : ({ const Value t254128 = ({ const Value t254127 = get(q2_102530, NM(198), SITE(163943)); !truthy(t254127) ? t254127 : Value(old3_102524); }); !truthy(t254128) ? t254128 : Value(((num(get(q2_102530, NM(4), SITE(163944))) * num(k_102514)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t254132 = ({ const Value t254131 = ({ const bool t254130 = old3_102524; !t254130 ? Value(t254130) : get(q2_102530, NM(236), SITE(163945)); }); !truthy(t254131) ? t254131 : get(q2_102530, NM(196), SITE(163946)); }); !truthy(t254132) ? t254132 : Value(!truthy(get(q2_102530, NM(882), SITE(163947)))); }))) {
{
(void)({ const double t254133 = 1.0; set(q2_102530, NM(882), Value(t254133), SITE(163948)); t254133; });
(void)({ const Value t254136 = ({ const Value t254134 = get(q2_102530, NM(196), SITE(163949)); ({ const Value t254135[] = {Value(function(w17982, "", 1, {}, 2))}; invoke(t254134, NM(16), SITE(163950), t254135, uint32_t(1)); }); }); set(q2_102530, NM(196), t254136, SITE(163951)); t254136; });
}
}
Value id_102531 = ({ const Value t254138 = q2_102530; Value t254137 = get(t254138, NM(49), SITE(163952)); if (!truthy(t254137)) { t254137 = ({ Value t254147 = ({ Value t254145 = ({ const Value t254144 = ({ const Value t254142 = ({ const Value t254141 = get(q2_102530, NM(154), SITE(163954)); truthy(t254141) ? t254141 : ({ const Value t254139 = get(q2_102530, NM(196), SITE(163955)); ({ const Value t254140[] = {Value(function(w17983, "", 1, {}, 2))}; invoke(t254139, NM(16), SITE(163956), t254140, uint32_t(1)); }); }); }); ({ const Value t254143[] = {get(global(NM(14), SITE(163957)), NM(15), SITE(163958))}; invoke(t254142, NM(16), SITE(163959), t254143, uint32_t(1)); }); }); invoke(t254144, NM(17), SITE(163960), nullptr, uint32_t(0)); }); add(t254145, Value(!!truthy(get(q2_102530, NM(154), SITE(163961))))); }); add(t254147, ({ const Value t254146 = get(q2_102530, NM(133), SITE(163962)); truthy(t254146) ? t254146 : TX(2); })); }); set(t254138, NM(49), t254137, SITE(163953)); } t254137; });
Value l_102532 = ({ const Value t254148 = by3_102526; ({ const Value t254149[] = {id_102531}; invoke(t254148, NM(191), SITE(163963), t254149, uint32_t(1)); }); });
if (!truthy(l_102532)) {
(void)({ const Value t254150 = by3_102526; ({ const Value t254151[] = {id_102531, (l_102532 = made(SHAPE(2446), {get(q2_102530, NM(196), SITE(163964)), get(q2_102530, NM(154), SITE(163965)), Value(array()), ({ const Value t254152 = get(q2_102530, NM(133), SITE(163966)); truthy(t254152) ? t254152 : Value(0.0); })}))}; invoke(t254150, NM(194), SITE(163967), t254151, uint32_t(2)); }); });
}
(void)({ const Value t254153 = get(l_102532, NM(198), SITE(163968)); ({ const Value t254154[] = {q2_102530}; invoke(t254153, NM(2), SITE(163969), t254154, uint32_t(1)); }); });
}
}
} }
for (Walk t254155((old3_102524 ? ({ const Value t254159 = ({ Arr* t254157 = array(1); spread(t254157, ({ const Value t254158 = by3_102526; invoke(t254158, NM(1319), SITE(163973), nullptr, uint32_t(0)); })); Value{t254157}; }); ({ const Value t254160[] = {Value(function(w17984, "", 2, {}, 2))}; invoke(t254159, NM(67), SITE(163974), t254160, uint32_t(1)); }); }) : ({ const Value t254161 = by3_102526; invoke(t254161, NM(1319), SITE(163975), nullptr, uint32_t(0)); }))); t254155.next();) { const Value t254156 = t254155.now(); needObject(t254156); Value f3_102537 = get(t254156, NM(196), SITE(163970)); Value l_102538 = get(t254156, NM(198), SITE(163971)); Value own9_102539 = get(t254156, NM(154), SITE(163972));
{
(void)({ const Value t254172 = (truthy(own9_102539) ? ({ const Value t254162[] = {({ const Value t254163[] = {get(self, NM(1328), SITE(163976)), ({ const Value t254164[] = {({ const Value t254165 = get(K_102509, NM(186), SITE(163977)); ({ const Value t254166[] = {own9_102539}; invoke(t254165, NM(282), SITE(163978), t254166, uint32_t(1)); }); }), own9_102539, Value((0.2 * num(get(K_102509, NM(219), SITE(163979)))))}; call(G.mixc2_1814, undefined, t254164, uint32_t(3)); }), Value(((old3_102524 ? 0.94 : 0.8) * thin2_102525))}; call(G.mixc2_1814, undefined, t254163, uint32_t(3)); })}; call(G.css2_1813, undefined, t254162, uint32_t(1)); }) : ({ const Value t254167[] = {({ const Value t254168[] = {get(self, NM(1328), SITE(163980)), ({ const Value t254169 = get(self, NM(1328), SITE(163981)); ({ const Value t254170[] = {Value(function(w17985, "", 2, {f3_102537}, 2))}; invoke(t254169, NM(16), SITE(163982), t254170, uint32_t(1)); }); }), Value((thin2_102525 * (truthy(({ const Value t254171 = get(element(l_102538, 0.0), NM(236), SITE(163983)); !truthy(t254171) ? t254171 : Value(!old3_102524); })) ? 0.7 : 1.0)))}; call(G.mixc2_1814, undefined, t254168, uint32_t(3)); })}; call(G.css2_1813, undefined, t254167, uint32_t(1)); })); set(c2_102510, NM(25), t254172, SITE(163984)); t254172; });
(void)({ const Value t254173 = c2_102510; invoke(t254173, NM(174), SITE(163985), nullptr, uint32_t(0)); });
for (Walk t254174(l_102538); t254174.next();) { Value q2_102542 = t254174.now();
{
if (truthy(get(q2_102542, NM(236), SITE(163986)))) {
{
if ((less(f17980(element(element(get(q2_102542, NM(236), SITE(163987)), 0.0), 0.0), box10_102511, K_102509, s2_102513, k_102514), right_102512, 1) || ({ Value t254175 = f17980(element(element(get(q2_102542, NM(236), SITE(163988)), 2.0), 0.0), box10_102511, K_102509, s2_102513, k_102514); less(t254175, get(box10_102511, NM(7), SITE(163989)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_102542, NM(236), SITE(163990)), SITE(163991)), Value(4.0))) {
{
const Value t254176 = listOf(get(q2_102542, NM(236), SITE(163992))); Value e_102543 = element(t254176, 0.0); Value g_102544 = element(t254176, 1.0); Value h4_102545 = element(t254176, 2.0); Value u_102546 = element(t254176, 3.0);
(void)({ const Value t254177[] = {c2_102510, f17980(element(e_102543, 0.0), box10_102511, K_102509, s2_102513, k_102514), f17981(element(e_102543, 1.0), at15_102517, y02_102507, y12_102508), f17980(element(g_102544, 0.0), box10_102511, K_102509, s2_102513, k_102514), f17981(element(g_102544, 1.0), at15_102517, y02_102507, y12_102508), f17980(element(h4_102545, 0.0), box10_102511, K_102509, s2_102513, k_102514), f17981(element(h4_102545, 1.0), at15_102517, y02_102507, y12_102508), f17980(element(u_102546, 0.0), box10_102511, K_102509, s2_102513, k_102514), f17981(element(u_102546, 1.0), at15_102517, y02_102507, y12_102508)}; call(G.four2_4790, undefined, t254177, uint32_t(9)); });
continue;
}
}
(void)({ const Value t254178 = get(q2_102542, NM(236), SITE(163993)); ({ const Value t254179[] = {Value(function(w17986, "", 2, {c2_102510, box10_102511, K_102509, s2_102513, k_102514, at15_102517, y02_102507, y12_102508}, 2))}; invoke(t254178, NM(21), SITE(163994), t254179, uint32_t(1)); }); });
(void)({ const Value t254180 = c2_102510; invoke(t254180, NM(179), SITE(163995), nullptr, uint32_t(0)); });
}
} else {
{ double i_102549 = 1.0;
for (; ({ double t254182 = i_102549; less(Value(t254182), lengthOf(get(q2_102542, NM(198), SITE(163996)), SITE(163997)), 0); }); (i_102549 = (i_102549 + 1.0))) {
{
Value u_102550 = ({ Value t254183 = get(q2_102542, NM(198), SITE(163998)); element(t254183, (i_102549 - 1.0)); }); Value v_102551 = ({ Value t254184 = get(q2_102542, NM(198), SITE(163999)); element(t254184, i_102549); }); Value x02_102552 = f17980(element(u_102550, 0.0), box10_102511, K_102509, s2_102513, k_102514); Value x12_102553 = f17980(element(v_102551, 0.0), box10_102511, K_102509, s2_102513, k_102514);
if ((less(Value(Jmin(num(x02_102552), num(x12_102553))), right_102512, 1) || less(Value(Jmax(num(x02_102552), num(x12_102553))), get(box10_102511, NM(7), SITE(164000)), 0))) {
continue;
}
bool up6_102554 = ({ double t254187 = std::fabs(({ Value t254185 = element(v_102551, 1.0); (num(t254185) - num(element(u_102550, 1.0))); })); (t254187 > std::fabs(({ Value t254186 = element(v_102551, 0.0); (num(t254186) - num(element(u_102550, 0.0))); }))); }); double w_102555 = (up6_102554 ? (Jmax(1.0, (num(get(q2_102542, NM(4), SITE(164001))) * num(k_102514))) / 2.0) : (Jmax(1.0, ((num(get(q2_102542, NM(4), SITE(164002))) * num(k_102514)) * 0.5)) / 2.0)); Value y2_102556 = (less(element(u_102550, 1.0), Value((-6.9)), 2) ? y02_102507 : f17981(element(u_102550, 1.0), at15_102517, y02_102507, y12_102508)); Value y3_102557 = ((less(element(v_102551, 1.0), Value(3.2), 3) && !old3_102524) ? y12_102508 : f17981(element(v_102551, 1.0), at15_102517, y02_102507, y12_102508));
if (up6_102554) {
(void)({ const Value t254188[] = {c2_102510, Value((num(x02_102552) - w_102555)), y2_102556, add(x02_102552, Value(w_102555)), y2_102556, add(x12_102553, Value(w_102555)), y3_102557, Value((num(x12_102553) - w_102555)), y3_102557}; call(G.four2_4790, undefined, t254188, uint32_t(9)); });
} else {
(void)({ const Value t254189[] = {c2_102510, x02_102552, Value((num(y2_102556) - w_102555)), x12_102553, Value((num(y3_102557) - w_102555)), x12_102553, add(y3_102557, Value(w_102555)), x02_102552, add(y2_102556, Value(w_102555))}; call(G.four2_4790, undefined, t254189, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t254190 = c2_102510; invoke(t254190, NM(176), SITE(164003), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_102515, NM(264), SITE(164004)))) {
{
Value y_102558 = f17981(Value(3.25), at15_102517, y02_102507, y12_102508); double t_102559 = Jmax(2.0, (0.09 * num(k_102514))); Value q2_102560 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t254194 = ({ const Value t254191[] = {({ const Value t254192 = get(K_102509, NM(186), SITE(164005)); ({ const Value t254193[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t254192, NM(282), SITE(164006), t254193, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t254191, uint32_t(1)); }); set(c2_102510, NM(25), t254194, SITE(164007)); t254194; });
(void)({ const Value t254195 = c2_102510; ({ const Value t254196[] = {get(box10_102511, NM(7), SITE(164008)), y_102558, get(box10_102511, NM(4), SITE(164009)), Value((num(y12_102508) - num(y_102558)))}; invoke(t254195, NM(44), SITE(164010), t254196, uint32_t(4)); }); });
(void)({ const Value t254201 = ({ const Value t254197[] = {({ const Value t254198[] = {({ const Value t254199 = get(K_102509, NM(186), SITE(164011)); ({ const Value t254200[] = {q2_102560}; invoke(t254199, NM(282), SITE(164012), t254200, uint32_t(1)); }); }), q2_102560, Value((0.2 * num(get(K_102509, NM(219), SITE(164013)))))}; call(G.mixc2_1814, undefined, t254198, uint32_t(3)); })}; call(G.css2_1813, undefined, t254197, uint32_t(1)); }); set(c2_102510, NM(25), t254201, SITE(164014)); t254201; });
(void)({ const Value t254202 = c2_102510; ({ const Value t254203[] = {get(box10_102511, NM(7), SITE(164015)), y_102558, get(box10_102511, NM(4), SITE(164016)), Value(t_102559)}; invoke(t254202, NM(44), SITE(164017), t254203, uint32_t(4)); }); });
(void)({ const Value t254208 = ({ const Value t254204[] = {({ const Value t254205 = get(K_102509, NM(186), SITE(164018)); ({ const Value t254206[] = {({ const Value t254207[] = {q2_102560, Value(0.55)}; call(G.dim14_4788, undefined, t254207, uint32_t(2)); })}; invoke(t254205, NM(282), SITE(164019), t254206, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t254204, uint32_t(1)); }); set(c2_102510, NM(25), t254208, SITE(164020)); t254208; });
(void)({ const Value t254209 = c2_102510; ({ const Value t254210[] = {get(box10_102511, NM(7), SITE(164021)), add(y_102558, Value(t_102559)), get(box10_102511, NM(4), SITE(164022)), Value((t_102559 * 0.7))}; invoke(t254209, NM(44), SITE(164023), t254210, uint32_t(4)); }); });
}
}
return undefined;
}
// step 153508
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t254746 = c[0]; needObject(t254746); Value v_102785 = get(t254746, NM(182), SITE(164535)); Value dt_102786 = get(t254746, NM(2460), SITE(164536)); Value dock_102787 = get(t254746, NM(914), SITE(164537)); Value t254747 = get(t254746, NM(1919), SITE(164538)); if (t254747.undef()) t254747 = Value(0.0); Value gas_102788 = t254747; Value t254748 = get(t254746, NM(107), SITE(164539)); if (t254748.undef()) t254748 = Value(0.0); Value box10_102789 = t254748; Value t254749 = get(t254746, NM(35), SITE(164540)); if (t254749.undef()) t254749 = Value(1.0); Value gear_102790 = t254749; Value t254750 = get(t254746, NM(0), SITE(164541)); if (t254750.undef()) t254750 = Value(2000.0); Value rpm_102791 = t254750; Value t254751 = get(t254746, NM(1917), SITE(164542)); if (t254751.undef()) t254751 = Value(800.0); Value idle5_102792 = t254751; Value t254752 = get(t254746, NM(1898), SITE(164543)); if (t254752.undef()) t254752 = Value(6000.0); Value redline_102793 = t254752; Value t254753 = get(t254746, NM(2435), SITE(164544)); if (t254753.undef()) t254753 = Value(0.0); Value shifting_102794 = t254753; Value t254754 = get(t254746, NM(1737), SITE(164545)); if (t254754.undef()) t254754 = Value(false); Value stall3_102795 = t254754; Value t254755 = get(t254746, NM(2429), SITE(164546)); if (t254755.undef()) t254755 = Value(0.0); Value cruise_102796 = t254755; Value t254756 = get(t254746, NM(203), SITE(164547)); if (t254756.undef()) t254756 = Value(0.0); Value foot8_102797 = t254756; Value t254757 = get(t254746, NM(119), SITE(164548)); if (t254757.undef()) t254757 = Value(false); Value own9_102798 = t254757; Value t254758 = get(t254746, NM(953), SITE(164549)); if (t254758.undef()) t254758 = null; Value lead_102799 = t254758; 
Value i_102800 = ({ Value t254760; t254760 = ({ const Value t254761 = get(dock_102787, NM(457), SITE(164550)); if (t254761.none()) goto L254759; get(t254761, NM(540), SITE(164551)); }); L254759: t254760; }); Value going2_102801 = ({ const Value t254762 = get(dock_102787, NM(380), SITE(164552)); truthy(t254762) ? t254762 : get(dock_102787, NM(447), SITE(164553)); });
if ((!truthy(going2_102801) || !truthy(i_102800))) {
{
Value v0_102811 = (truthy(({ const Value t254763 = get(self, NM(126), SITE(164555)); !truthy(t254763) ? t254763 : Value(!truthy(get(self, NM(3851), SITE(164556)))); })) ? get(self, NM(1665), SITE(164554)) : Value(0.0));
if (truthy(({ const Value t254765 = ({ const Value t254764 = get(self, NM(126), SITE(164557)); truthy(t254764) ? t254764 : get(self, NM(1778), SITE(164558)); }); truthy(t254765) ? t254765 : get(self, NM(3850), SITE(164559)); }))) {
(void)({ const Value t254766 = self; invoke(t254766, NM(193), SITE(164560), nullptr, uint32_t(0)); });
}
return (((less(v0_102811, Value(0.0), 1) && less(gas_102788, Value(0.05), 0)) && less(foot8_102797, Value(0.05), 0)) ? made(SHAPE(2452), {Value(0.0), Value(0.0), Value(false), listed({TX(4778)}), v0_102811}) : null);
}
}
if (!equal(get(self, NM(3850), SITE(164561)), i_102800)) {
{
(void)({ const Value t254767 = self; invoke(t254767, NM(193), SITE(164562), nullptr, uint32_t(0)); });
(void)({ const Value t254768 = i_102800; set(self, NM(3850), t254768, SITE(164563)); t254768; });
}
}
Value act5_102802 = Value(array());
if (less(dt_102786, Value(0.0), 1)) {
{
(void)({ const Value t254769 = self; const Value t254771 = get(t254769, NM(147), SITE(164564)); const Value t254772 = add(t254771, dt_102786); set(t254769, NM(147), t254772, SITE(164565)); t254772; });
(void)({ const Value t254773 = self; const Value t254775 = get(t254773, NM(881), SITE(164566)); const Value t254776 = add(t254775, dt_102786); set(t254773, NM(881), t254776, SITE(164567)); t254776; });
if (looseEqual(get(self, NM(1226), SITE(164568)), null)) {
{
(void)({ const Value t254777 = v_102785; set(self, NM(1226), t254777, SITE(164569)); t254777; });
(void)({ const double t254778 = 0.0; set(self, NM(881), Value(t254778), SITE(164570)); t254778; });
}
} else {
if (less(get(self, NM(881), SITE(164571)), Value(0.25), 1)) {
{
(void)({ const Value t254779 = self; const Value t254781 = get(t254779, NM(2486), SITE(164572)); const Value t254782 = add(t254781, Value((({ Value t254785 = ({ const Value t254783[] = {Value(({ double t254784 = (num(get(self, NM(1226), SITE(164573))) - num(v_102785)); (t254784 / num(get(self, NM(881), SITE(164574)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp25_4810, undefined, t254783, uint32_t(3)); }); (num(t254785) - num(get(self, NM(2486), SITE(164575)))); }) * 0.6))); set(t254779, NM(2486), t254782, SITE(164576)); t254782; });
(void)({ const Value t254786 = v_102785; set(self, NM(1226), t254786, SITE(164577)); t254786; });
(void)({ const double t254787 = 0.0; set(self, NM(881), Value(t254787), SITE(164578)); t254787; });
if (truthy(shifting_102794)) {
{
}
} else {
if (less(v_102785, Value(5.0), 0)) {
{
if (truthy(({ const Value t254791 = ({ const bool t254788 = (less(v_102785, Value(0.4), 1) && less(get(self, NM(121), SITE(164579)), Value(0.003), 1)); !t254788 ? Value(t254788) : get(self, NM(1439), SITE(164580)); }); !truthy(t254791) ? t254791 : Value(({ Value t254790 = get(self, NM(2486), SITE(164581)); less(t254790, Value((num(({ const Value t254789 = get(self, NM(2362), SITE(164582)); truthy(t254789) ? t254789 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t254793 = Jmin(0.6, ({ Value t254792 = get(self, NM(158), SITE(164583)); (num(t254792) * (less(get(self, NM(121), SITE(164584)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(158), Value(t254793), SITE(164585)); t254793; });
}
}
} else {
if ((less(get(self, NM(121), SITE(164586)), Value(0.008), 0) && less(get(self, NM(251), SITE(164587)), Value(0.02), 0))) {
{
(void)({ const Value t254794 = self; const Value t254796 = get(t254794, NM(3849), SITE(164588)); const Value t254797 = add(t254796, Value((({ Value t254799 = ({ const Value t254798[] = {get(self, NM(2486), SITE(164589)), Value(0.0), Value(9.0)}; call(G.clamp25_4810, undefined, t254798, uint32_t(3)); }); (num(t254799) - num(get(self, NM(3849), SITE(164590)))); }) * 0.5))); set(t254794, NM(3849), t254797, SITE(164591)); t254797; });
(void)({ const Value t254800 = v_102785; set(self, NM(3852), t254800, SITE(164592)); t254800; });
}
} else {
if ((less(get(self, NM(121), SITE(164593)), Value(0.015), 1) && ({ Value t254803 = get(self, NM(2486), SITE(164594)); less(t254803, add(({ const Value t254801 = self; ({ const Value t254802[] = {v_102785}; invoke(t254801, NM(510), SITE(164595), t254802, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t254804 = self; const Value t254806 = get(t254804, NM(158), SITE(164596)); const Value t254807 = add(t254806, Value((({ Value t254813 = ({ const Value t254808[] = {Value(({ Value t254812 = get(self, NM(121), SITE(164597)); (num(t254812) / ({ Value t254811 = get(self, NM(2486), SITE(164598)); (num(t254811) - num(({ const Value t254809 = self; ({ const Value t254810[] = {v_102785}; invoke(t254809, NM(510), SITE(164599), t254810, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp25_4810, undefined, t254808, uint32_t(3)); }); (num(t254813) - num(get(self, NM(158), SITE(164600)))); }) * 0.25))); set(t254804, NM(158), t254807, SITE(164601)); t254807; });
} else {
if (less(get(self, NM(121), SITE(164602)), Value(0.03), 1)) {
(void)({ const double t254818 = ({ double t254817 = (truthy(({ const Value t254816 = get(self, NM(1439), SITE(164604)); !truthy(t254816) ? t254816 : Value(({ Value t254815 = get(self, NM(2486), SITE(164605)); less(t254815, Value((num(({ const Value t254814 = get(self, NM(2362), SITE(164606)); truthy(t254814) ? t254814 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(158), SITE(164603))))); Jmin(t254817, (num(get(self, NM(158), SITE(164607))) * 1.15)); }); set(self, NM(158), Value(t254818), SITE(164608)); t254818; });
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
if (truthy(get(self, NM(1778), SITE(164609)))) {
return null;
}
Value left_102803 = get(get(dock_102787, NM(457), SITE(164610)), NM(12), SITE(164611)); double gate3_102804 = ((num(left_102803) - num(get(G.STOP_774, NM(125), SITE(164612)))) + 6.0); Value inside13_102805 = ({ const Value t254819 = get(dock_102787, NM(447), SITE(164613)); truthy(t254819) ? t254819 : Value((gate3_102804 < 0.0)); });
if (less(v_102785, Value((-0.3)), 0)) {
return null;
}
double a2_102806 = ({ double t254820 = (num(v_102785) * num(v_102785)); (t254820 / (2.0 * Jmax(0.25, (num(left_102803) - 0.2)))); }); double a3_102807 = (truthy(({ const Value t254823 = lead_102799; !truthy(t254823) ? t254823 : Value(less(get(lead_102799, NM(182), SITE(164617)), v_102785, 0)); })) ? Jmin(3.5, ({ double t254822 = ({ double t254821 = Jpow((num(v_102785) - num(get(lead_102799, NM(182), SITE(164614)))), 2.0); (t254821 / (2.0 * Jmax(0.5, (num(get(lead_102799, NM(232), SITE(164615))) - 3.0)))); }); (t254822 + (less(get(lead_102799, NM(232), SITE(164616)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_102808 = Jmax(a2_102806, a3_102807); bool push_102809 = less(gas_102788, Value(0.05), 1);
if (truthy(({ const Value t254824 = inside13_102805; !truthy(t254824) ? t254824 : Value(!truthy(get(self, NM(3851), SITE(164618)))); }))) {
{
(void)({ const bool t254825 = true; set(self, NM(3851), Value(t254825), SITE(164619)); t254825; });
(void)({ const bool t254826 = less(gas_102788, Value(0.05), 1); set(self, NM(1470), Value(t254826), SITE(164620)); t254826; });
(void)({ const bool t254827 = less(foot8_102797, Value(0.05), 1); set(self, NM(2902), Value(t254827), SITE(164621)); t254827; });
}
}
if (less(foot8_102797, Value(0.05), 0)) {
(void)({ const bool t254828 = false; set(self, NM(2902), Value(t254828), SITE(164622)); t254828; });
}
if (less(gas_102788, Value(0.05), 0)) {
(void)({ const bool t254829 = false; set(self, NM(1470), Value(t254829), SITE(164623)); t254829; });
} else {
if (truthy(({ const Value t254831 = ({ const Value t254830 = inside13_102805; !truthy(t254830) ? t254830 : Value(!truthy(get(self, NM(1470), SITE(164624)))); }); !truthy(t254831) ? t254831 : Value(less(gas_102788, Value(0.25), 1)); }))) {
(void)({ const bool t254832 = true; set(self, NM(1778), Value(t254832), SITE(164625)); t254832; });
}
}
if (truthy(get(self, NM(1778), SITE(164626)))) {
{
(void)({ const bool t254833 = false; set(self, NM(126), Value(t254833), SITE(164627)); t254833; });
(void)({ const double t254834 = 0.0; set(self, NM(121), Value(t254834), SITE(164628)); t254834; });
return null;
}
}
if (!truthy(get(self, NM(126), SITE(164629)))) {
{
if ((truthy(inside13_102805) ? ((a2_102806 > (push_102809 ? G.MOST17_4809 : 9.5)) && (a3_102807 < G.EASY_4807)) : (push_102809 && (a3_102807 < G.EASY_4807)))) {
return null;
}
if (((need3_102808 < (truthy(({ const Value t254835 = inside13_102805; truthy(t254835) ? t254835 : Value((a3_102807 >= G.EASY_4807)); })) ? G.EASY_4807 : G.FIRM_4808)) || less(v_102785, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1403), SITE(164630))) && less(gas_102788, Value(0.05), 0)) && less(foot8_102797, Value(0.05), 0)) && !less(cruise_102796, Value(0.0), 1)) && less(v_102785, Value(6.0), 1)) && less(gear_102790, Value(0.0), 1))) {
{
(void)({ const bool t254836 = true; set(self, NM(1403), Value(t254836), SITE(164631)); t254836; });
return made(SHAPE(2453), {Value(0.0), Value(0.0), Value(false), listed({TX(2913)})});
}
}
return null;
}
}
(void)({ const bool t254837 = true; set(self, NM(126), Value(t254837), SITE(164632)); t254837; });
(void)({ const Value t254838 = cruise_102796; set(self, NM(1665), t254838, SITE(164633)); t254838; });
(void)({ const double t254839 = 0.0; set(self, NM(121), Value(t254839), SITE(164634)); t254839; });
(void)({ const Value t254840 = gas_102788; set(self, NM(251), t254840, SITE(164635)); t254840; });
(void)({ const Value t254841 = act5_102802; ({ const Value t254842[] = {TX(4935)}; invoke(t254841, NM(2), SITE(164636), t254842, uint32_t(1)); }); });
}
}
if ((!truthy(inside13_102805) && (push_102809 ? (a3_102807 < 1.0) : (need3_102808 < 1.0)))) {
{
(void)({ const bool t254844 = ({ const bool t254843 = false; set(self, NM(1403), Value(t254843), SITE(164637)); t254843; }); set(self, NM(126), Value(t254844), SITE(164638)); t254844; });
(void)({ const double t254845 = 0.0; set(self, NM(121), Value(t254845), SITE(164639)); t254845; });
return null;
}
}
if (truthy(({ const Value t254848 = ({ const Value t254847 = ({ const Value t254846 = own9_102798; !truthy(t254846) ? t254846 : inside13_102805; }); !truthy(t254847) ? t254847 : Value(!truthy(get(self, NM(2902), SITE(164640)))); }); !truthy(t254848) ? t254848 : Value(less(foot8_102797, Value(0.15), 1)); }))) {
(void)({ const bool t254849 = true; set(self, NM(1778), Value(t254849), SITE(164641)); t254849; });
}
if (truthy(get(self, NM(1778), SITE(164642)))) {
{
(void)({ const bool t254850 = false; set(self, NM(126), Value(t254850), SITE(164643)); t254850; });
(void)({ const double t254851 = 0.0; set(self, NM(121), Value(t254851), SITE(164644)); t254851; });
return null;
}
}
Value wait_102810 = ({ const Value t254855 = ({ const Value t254853 = lead_102799; !truthy(t254853) ? t254853 : Value(({ Value t254852 = get(lead_102799, NM(232), SITE(164645)); less(t254852, Value((4.0 + (num(v_102785) * 0.9))), 0); })); }); !truthy(t254855) ? t254855 : Value(({ Value t254854 = get(lead_102799, NM(182), SITE(164646)); less(t254854, add(v_102785, Value(1.0)), 0); })); });
if (truthy(({ const bool t254856 = less(v_102785, Value(0.12), 0); !t254856 ? Value(t254856) : lead_102799; }))) {
{
(void)({ const double t254857 = (less(get(lead_102799, NM(232), SITE(164647)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(121), Value(t254857), SITE(164648)); t254857; });
(void)({ const double t254859 = (less(get(lead_102799, NM(232), SITE(164650)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t254858 = get(self, NM(251), SITE(164649)); add(t254858, Value((num(dt_102786) * 0.35))); })))); set(self, NM(251), Value(t254859), SITE(164651)); t254859; });
}
} else {
if (less(v_102785, Value(0.12), 0)) {
{
(void)({ const double t254860 = 0.4; set(self, NM(121), Value(t254860), SITE(164652)); t254860; });
if (!truthy(get(self, NM(2876), SITE(164653)))) {
{
(void)({ const bool t254861 = true; set(self, NM(2876), Value(t254861), SITE(164654)); t254861; });
(void)({ const Value t254862 = act5_102802; ({ const Value t254863[] = {(truthy(({ const bool t254865 = equal(box10_102789, Value(2.0)); t254865 ? Value(t254865) : ({ const Value t254864 = box10_102789; !truthy(t254864) ? t254864 : stall3_102795; }); })) ? TX(14319) : TX(2)), TX(8490)}; invoke(t254862, NM(2), SITE(164655), t254863, uint32_t(2)); }); });
}
}
}
} else {
{
double want_102812 = ({ const double t254866 = (less(left_102803, Value(0.4), 0) ? 2.3 : (less(v_102785, Value(2.6), 0) ? Jmin(3.2, need3_102808) : (less(v_102785, Value(6.0), 0) ? Jmin(5.6, need3_102808) : need3_102808))); set(self, NM(2362), Value(t254866), SITE(164656)); t254866; });
Value b_102813 = ((want_102812 < 0.6) ? Value(0.0) : ({ const Value t254867[] = {Value(({ double t254870 = (want_102812 - (0.8 * num(({ const Value t254868 = self; ({ const Value t254869[] = {v_102785}; invoke(t254868, NM(510), SITE(164657), t254869, uint32_t(1)); }); })))); (t254870 * num(get(self, NM(158), SITE(164658)))); }))}; call(G.clamp25_4810, undefined, t254867, uint32_t(1)); })); double slow5_102814 = (num(dt_102786) * ((want_102812 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t254871 = self; const Value t254873 = get(t254871, NM(121), SITE(164659)); const Value t254874 = add(t254873, ({ const Value t254875[] = {Value((num(b_102813) - num(get(self, NM(121), SITE(164660))))), Value((-Jmax(slow5_102814, ((less(v_102785, Value(4.0), 0) && less(get(self, NM(2486), SITE(164661)), Value((want_102812 + 0.8)), 1)) ? (num(dt_102786) * 4.0) : 0.0)))), Value(slow5_102814)}; call(G.clamp25_4810, undefined, t254875, uint32_t(3)); })); set(t254871, NM(121), t254874, SITE(164662)); t254874; });
(void)({ const Value t254877 = ((std::fabs((num(b_102813) - num(get(self, NM(121), SITE(164664))))) < 0.04) ? add(({ const Value t254876 = get(self, NM(194), SITE(164663)); truthy(t254876) ? t254876 : Value(0.0); }), dt_102786) : Value(0.0)); set(self, NM(194), t254877, SITE(164665)); t254877; });
(void)({ const bool t254878 = less(get(self, NM(194), SITE(164666)), Value(0.3), 1); set(self, NM(1439), Value(t254878), SITE(164667)); t254878; });
double more7_102815 = ((num(get(self, NM(2486), SITE(164668))) - want_102812) - 0.2);
if (truthy(wait_102810)) {
(void)({ const double t254880 = Jmax(0.0, ({ Value t254879 = get(self, NM(251), SITE(164669)); (num(t254879) - (num(dt_102786) * 2.5)); })); set(self, NM(251), Value(t254880), SITE(164670)); t254880; });
} else {
if (truthy(({ const Value t254882 = ({ const Value t254881 = inside13_102805; !truthy(t254881) ? t254881 : Value(less(left_102803, Value(30.0), 1)); }); !truthy(t254882) ? t254882 : Value(less(v_102785, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_102803) - 14.0))))), 0)); }))) {
(void)({ const Value t254885 = ({ const Value t254883[] = {({ Value t254884 = get(self, NM(251), SITE(164671)); add(t254884, Value((num(dt_102786) * (less(get(self, NM(2486), SITE(164672)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp25_4810, undefined, t254883, uint32_t(3)); }); set(self, NM(251), t254885, SITE(164673)); t254885; });
} else {
if ((less(v_102785, Value(2.2), 0) && less(left_102803, Value(2.5), 1))) {
(void)({ const Value t254888 = ({ const Value t254886[] = {({ Value t254887 = get(self, NM(251), SITE(164674)); add(t254887, Value((num(dt_102786) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp25_4810, undefined, t254886, uint32_t(3)); }); set(self, NM(251), t254888, SITE(164675)); t254888; });
} else {
if ((less(left_102803, Value(4.0), 0) || less(get(self, NM(121), SITE(164676)), Value(0.03), 1))) {
(void)({ const double t254890 = Jmax(0.0, ({ Value t254889 = get(self, NM(251), SITE(164677)); (num(t254889) - (num(dt_102786) * 2.5)); })); set(self, NM(251), Value(t254890), SITE(164678)); t254890; });
} else {
if (!truthy(shifting_102794)) {
(void)({ const Value t254894 = ({ const Value t254891[] = {({ Value t254893 = get(self, NM(251), SITE(164679)); add(t254893, Value((num(dt_102786) * num(({ const Value t254892[] = {Value((more7_102815 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp25_4810, undefined, t254892, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp25_4810, undefined, t254891, uint32_t(3)); }); set(self, NM(251), t254894, SITE(164680)); t254894; });
}
}
}
}
}
if (truthy(({ const Value t254899 = ({ const Value t254897 = ({ const Value t254896 = ({ const Value t254895 = box10_102789; !truthy(t254895) ? t254895 : Value(less(gear_102790, Value(1.0), 1)); }); !truthy(t254896) ? t254896 : Value(!truthy(shifting_102794)); }); !truthy(t254897) ? t254897 : Value(less(get(self, NM(147), SITE(164681)), Value(0.45), 1)); }); !truthy(t254899) ? t254899 : Value(less(rpm_102791, Value(({ double t254898 = (num(idle5_102792) * 1.7); Jmax(t254898, (num(redline_102793) * 0.24)); })), 0)); }))) {
{
(void)({ const double t254900 = 0.0; set(self, NM(147), Value(t254900), SITE(164682)); t254900; });
(void)({ const Value t254901 = act5_102802; ({ const Value t254902[] = {TX(2770)}; invoke(t254901, NM(2), SITE(164683), t254902, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t254906 = ({ const Value t254905 = ({ const bool t254904 = equal(box10_102789, Value(2.0)); t254904 ? Value(t254904) : ({ const Value t254903 = box10_102789; !truthy(t254903) ? t254903 : stall3_102795; }); }); !truthy(t254905) ? t254905 : Value(less(v_102785, Value(3.0), 0)); }); !truthy(t254906) ? t254906 : Value(less(gear_102790, Value(0.0), 1)); }))) {
(void)({ const Value t254907 = act5_102802; ({ const Value t254908[] = {TX(14319)}; invoke(t254907, NM(2), SITE(164684), t254908, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2453), {get(self, NM(121), SITE(164685)), ((less(v_102785, Value(0.12), 0) && !truthy(lead_102799)) ? Value(0.0) : get(self, NM(251), SITE(164686))), Value(true), ({ const Value t254909 = act5_102802; ({ const Value t254910[] = {global(NM(519), SITE(164687))}; invoke(t254909, NM(52), SITE(164688), t254910, uint32_t(1)); }); })});
}
// constructor 153749
Value w18043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t255095 = 0.0; set(self, NM(571), Value(t255095), SITE(164872)); t255095; });
return self;
}
// function 154601
Value w18136(const Call& c) { (void)c;   const Value C6_103245 = c.fn->held_()[0];  Value g2_103252 = c[0]; 
return Value(({ Value t256690 = element(g2_103252, 0.0); equal(t256690, get(C6_103245, NM(114), SITE(166914))); }));
}
// function 154679
Value w18145(const Call& c) { (void)c;     Value a2_103287 = c[0]; Value b_103288 = c[1]; 
return add(a2_103287, b_103288);
}
// more 155066
Value w18183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_103422 = get(self, NM(121), SITE(167175));
while (less(get(self, NM(140), SITE(167176)), Value(16.0), 2)) {
{
Value v_103423 = (({ Value t257025 = get(self, NM(236), SITE(167178)); less(t257025, lengthOf(b_103422, SITE(167179)), 0); }) ? element(b_103422, get(self, NM(236), SITE(167177))) : Value(0.0));
if (equal(v_103423, Value(255.0))) {
{
if (equal(element(b_103422, add(get(self, NM(236), SITE(167180)), Value(1.0))), Value(0.0))) {
(void)({ const Value t257026 = self; const Value t257028 = get(t257026, NM(236), SITE(167181)); const Value t257029 = add(t257028, Value(2.0)); set(t257026, NM(236), t257029, SITE(167182)); t257029; });
} else {
(void)(v_103423 = Value(0.0));
}
}
} else {
({ const Value t257030 = self; const Value t257032 = get(t257030, NM(236), SITE(167183)); const double t257033 = (num(t257032) + 1.0); set(t257030, NM(236), Value(t257033), SITE(167184)); t257033; });
}
(void)({ const double t257035 = double(i32(({ double t257034 = double(int32_t(u32(num(get(self, NM(3001), SITE(167185)))) << (u32(8.0) & 31))); double(i32(t257034) | i32(num(v_103423))); })) & i32(16777215.0)); set(self, NM(3001), Value(t257035), SITE(167186)); t257035; });
(void)({ const Value t257036 = self; const Value t257038 = get(t257036, NM(140), SITE(167187)); const Value t257039 = add(t257038, Value(8.0)); set(t257036, NM(140), t257039, SITE(167188)); t257039; });
}
}
return undefined;
}
// tint 155145
Value w18188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103476 = c[0]; Value y_103477 = c[1]; Value out10_103478 = c[2]; 
double k_103479 = ({ Value t257115 = get(c2_103476, NM(197), SITE(167228)); (num(t257115) / num(get(self, NM(215), SITE(167229)))); }); double m3_103480 = ({ Value t257116 = get(c2_103476, NM(182), SITE(167230)); (num(t257116) / num(get(self, NM(549), SITE(167231)))); }); Value S37_103481 = get(c2_103476, NM(1025), SITE(167232)); Value px3_103482 = get(c2_103476, NM(1861), SITE(167233)); double W9_103483 = (std::ceil((num(get(self, NM(4), SITE(167234))) * k_103479)) - 1.0); double L3_103484 = (std::ceil((num(get(self, NM(197), SITE(167235))) * m3_103480)) - 1.0);
if (((k_103479 == 1.0) && (m3_103480 == 1.0))) {
{
{ double x_103489 = 0.0;
for (; ({ double t257118 = x_103489; less(Value(t257118), get(self, NM(4), SITE(167236)), 0); }); (x_103489 = (x_103489 + 1.0))) {
(void)({ double t257121 = x_103489; ({ const double t257120 = (num(element(px3_103482, ({ double t257119 = (num(y_103477) * num(S37_103481)); (t257119 + x_103489); }))) * 16.0); put(out10_103478, Value(t257121), Value(t257120)); t257120; }); });
} }
return undefined;
}
}
double Y_103485 = double(i32((num(y_103477) * m3_103480)) | i32(0.0)); double Y2_103486 = ((m3_103480 == 1.0) ? Y_103485 : Jmax(0.0, Jmin(L3_103484, (truthy(double(i32(num(y_103477)) & i32(1.0))) ? (Y_103485 + 1.0) : (Y_103485 - 1.0))))); double a2_103487 = (Y_103485 * num(S37_103481)); double b_103488 = (Y2_103486 * num(S37_103481));
{ double x_103490 = 0.0;
for (; ({ double t257123 = x_103490; less(Value(t257123), get(self, NM(4), SITE(167237)), 0); }); (x_103490 = (x_103490 + 1.0))) {
{
double X_103491 = double(i32((x_103490 * k_103479)) | i32(0.0)); double X2_103492 = ((k_103479 == 1.0) ? X_103491 : Jmax(0.0, Jmin(W9_103483, (truthy(double(i32(x_103490) & i32(1.0))) ? (X_103491 + 1.0) : (X_103491 - 1.0)))));
(void)({ double t257128 = x_103490; ({ const Value t257127 = ({ double t257126 = ({ double t257125 = ({ double t257124 = (9.0 * num(element(px3_103482, (a2_103487 + X_103491)))); (t257124 + (3.0 * num(element(px3_103482, (a2_103487 + X2_103492))))); }); (t257125 + (3.0 * num(element(px3_103482, (b_103488 + X_103491))))); }); add(Value(t257126), element(px3_103482, (b_103488 + X2_103492))); }); put(out10_103478, Value(t257128), t257127); t257127; }); });
}
} }
return undefined;
}
// turn 155324
Value w18218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_103571 = c[0]; 
if (less(add(get(self, NM(1961), SITE(167423)), d_103571), Value(0.0), 0)) {
return undefined;
}
if (({ Value t257342 = add(get(self, NM(1961), SITE(167424)), d_103571); less(t257342, Value(G.PAGES_4851), 3); })) {
return undefined;
}
(void)({ const Value t257343 = self; ({ const Value t257344[] = {add(get(self, NM(1961), SITE(167425)), d_103571)}; invoke(t257343, NM(945), SITE(167426), t257344, uint32_t(1)); }); });
return undefined;
}
// rail3 155589
Value f18244(double y02_103691, double y12_103692, Value col_103693, Value x_103636, Value ZS_103658, double K_103653, Value s2_103689, double hy2_103644, double high4_103649, double vx_103643, double eye4_103655, double bend3_103651) { 
(void)({ const Value t257724 = col_103693; set(x_103636, NM(25), t257724, SITE(167813)); t257724; });
(void)({ const Value t257725 = x_103636; invoke(t257725, NM(174), SITE(167814), nullptr, uint32_t(0)); });
{ double i_103694 = 0.0;
for (; ({ double t257727 = i_103694; less(Value(t257727), lengthOf(ZS_103658, SITE(167815)), 0); }); (i_103694 = (i_103694 + 1.0))) {
{
Value z_103695 = element(ZS_103658, i_103694); double q2_103696 = ({ double t257728 = f18241(z_103695, hy2_103644, high4_103649, K_103653); (t257728 - ((y12_103692 * K_103653) / num(z_103695))); });
if (truthy(i_103694)) { (void)({ const Value t257729 = x_103636; ({ const Value t257730[] = {Value(f18240((num(s2_103689) * 7.1), z_103695, vx_103643, eye4_103655, bend3_103651, K_103653)), Value(q2_103696)}; invoke(t257729, NM(180), SITE(167816), t257730, uint32_t(2)); }); });
 } else { (void)({ const Value t257731 = x_103636; ({ const Value t257732[] = {Value(f18240((num(s2_103689) * 7.1), z_103695, vx_103643, eye4_103655, bend3_103651, K_103653)), Value(q2_103696)}; invoke(t257731, NM(181), SITE(167817), t257732, uint32_t(2)); }); });
 }
}
} }
{ double i_103697 = (num(lengthOf(ZS_103658, SITE(167818))) - 1.0);
for (; (i_103697 >= 0.0); (i_103697 = (i_103697 - 1.0))) {
(void)({ const Value t257734 = x_103636; ({ const Value t257735[] = {Value(({ double t257736 = (num(s2_103689) * 7.1); f18240(t257736, element(ZS_103658, i_103697), vx_103643, eye4_103655, bend3_103651, K_103653); })), Value(({ double t257737 = f18241(element(ZS_103658, i_103697), hy2_103644, high4_103649, K_103653); (t257737 - ((y02_103691 * K_103653) / num(element(ZS_103658, i_103697)))); }))}; invoke(t257734, NM(180), SITE(167819), t257735, uint32_t(2)); }); });
} }
(void)({ const Value t257738 = x_103636; invoke(t257738, NM(176), SITE(167820), nullptr, uint32_t(0)); });
return undefined;
}
// lines 157048
Value w18402(const Call& c) { Globals& G = *now_; (void)c;     Value x_103997 = c[0]; 
return ({ Arr* t258343 = array(13); t258343->push(listed({TX(2), TX(14927)})); t258343->push(listed({TX(14560), TX(14928), TX(13853)})); t258343->push(listed({TX(1446), TX(14929)})); t258343->push(listed({TX(2498), TX(14930), TX(14931)})); spread(t258343, (truthy(({ const Value t258344[] = {x_103997}; call(G.told2_4892, undefined, t258344, uint32_t(1)); })) ? listed({listed({TX(2498), TX(14932), TX(202)})}) : (equal(get(get(x_103997, NM(196), SITE(168368)), NM(2037), SITE(168369)), TX(3003)) ? listed({listed({TX(2498), TX(14933), TX(202)})}) : (truthy(get(get(x_103997, NM(196), SITE(168366)), NM(2037), SITE(168367))) ? listed({listed({TX(2498), TX(14934), TX(202)})}) : Value(array()))))); t258343->push(listed({TX(14560), TX(14935), TX(4573)})); spread(t258343, (truthy(get(get(x_103997, NM(196), SITE(168370)), NM(3939), SITE(168371))) ? listed({listed({TX(2), TX(14936)}), listed({TX(2498), TX(14937), TX(14938)}), listed({TX(2), TX(14939)}), listed({TX(2498), TX(14940), TX(14941)})}) : listed({listed({TX(1446), TX(14942)}), listed({TX(2), TX(14943)}), listed({TX(2498), TX(14944), TX(14941)}), listed({TX(2498), TX(14945), TX(14941)}), listed({TX(2498), TX(14946), TX(6452)}), listed({TX(2498), TX(14947), TX(6452)})}))); t258343->push(listed({TX(1446), TX(14948)})); t258343->push(listed({TX(2498), TX(14949), TX(202)})); t258343->push(listed({TX(2498), TX(14950), TX(202)})); t258343->push(listed({TX(1446), TX(14951)})); t258343->push(listed({TX(2), TX(14952)})); t258343->push(listed({TX(2498), TX(14953), TX(202)})); Value{t258343}; });
}
// act 157481
Value w18523(const Call& c) { (void)c;     Value x_104118 = c[0]; Value k_104119 = c[1]; 
(void)({ Value t258449 = get(x_104118, NM(196), SITE(168539)); ({ const double t258448 = (equal(k_104119, TX(14570)) ? 1.0 : 0.0); set(t258449, NM(630), Value(t258448), SITE(168540)); t258448; }); });
return undefined;
}
// none 157522
Value w18538(const Call& c) { (void)c;      
return TX(15480);
}
// tease 157548
Value w18549(const Call& c) { (void)c;      
return TX(15503);
}
// function 157635
Value w18584(const Call& c) { (void)c;     Value x_104169 = c[0]; 
return Value(equal(get(x_104169, NM(1360), SITE(168650)), Value(1.0)));
}
// marked 157982
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value i_104239 = c[0]; 
return ({ const Value t258567 = ({ Value t258566 = made(SHAPE(2512), {TX(7520), TX(15535)}); element(t258566, ({ const Value t258565[] = {i_104239}; call(G.kindOf7_4941, undefined, t258565, uint32_t(1)); })); }); truthy(t258567) ? t258567 : TX(3829); });
}
// known2 158147
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104283 = c[0]; Value d_104284 = c[1]; 
(void)({ const Value t258651 = ({ const Value t258650[] = {add(get(s2_104283, NM(64), SITE(168733)), d_104284), Value(0.0), Value(100.0)}; call(G.clamp31_4913, undefined, t258650, uint32_t(3)); }); set(s2_104283, NM(64), t258651, SITE(168734)); t258651; });
return undefined;
}
// function 158324
Value w18700(const Call& c) { (void)c;     Value x_104399 = c[0]; Value y_104400 = c[1]; 
return Value((num(y_104400) - num(x_104399)));
}
// function 158795
Value w18772(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104510 = c.fn->held_()[0];  Value c3_104512 = c[0]; 
return ({ const Value t259076 = ({ const Value t259075[] = {s2_104510, c3_104512}; call(G.fit_5096, undefined, t259075, uint32_t(2)); }); !truthy(t259076) ? t259076 : Value((f5265(c3_104512) > 1200.0)); });
}
// function 158990
Value w18871(const Call& c) { (void)c;   const Value id_104602 = c.fn->held_()[0];  Value x_104610 = c[0]; 
return Value(({ Value t259301 = get(x_104610, NM(49), SITE(169233)); equal(t259301, Value(num(id_104602))); }));
}
// clampDial 160230
Value w18995(const Call& c) { Globals& G = *now_; (void)c;     Value e_104937 = c[0]; Value v_104938 = c[1]; 
Value c2_104939 = ({ Value t260524 = G.CLASSES_4964; element(t260524, get(e_104937, NM(2113), SITE(170170))); });
return ({ const Value t260525[] = {(truthy(({ const Value t260527 = c2_104939; !truthy(t260527) ? t260527 : Value(equal(get(e_104937, NM(1360), SITE(170173)), Value(2.0))); })) ? ({ const Value t260526[] = {v_104938, get(c2_104939, NM(1084), SITE(170171)), get(c2_104939, NM(654), SITE(170172))}; call(G.clamp31_4913, undefined, t260526, uint32_t(3)); }) : v_104938)}; call(G.r2_4914, undefined, t260525, uint32_t(1)); });
}
// function 160899
Value w19052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105050 = c[0]; 
return ({ const Value t260842[] = {glue({TX(15940), ({ const Value t260843[] = {get(c2_105050, NM(135), SITE(170532))}; call(G.the_4938, undefined, t260843, uint32_t(1)); })}), listed({TX(15941), get(c2_105050, NM(49), SITE(170533))}), made(SHAPE(2551), {Value(G.RUNIN_4980), glue({Value(Jround((800.0 - num(get(c2_105050, NM(1526), SITE(170534)))))), TX(15942)}), Value(1.0)})}; call(G.ch_5174, undefined, t260842, uint32_t(3)); });
}
// function 160972
Value w19080(const Call& c) { Globals& G = *now_; (void)c;   const Value k_105124 = c.fn->held_()[0];  Value x_105126 = c[0]; 
return ({ const Value t261274 = get(({ Value t261273 = G.FAULTS_4950; element(t261273, get(x_105126, NM(196), SITE(170959))); }), NM(934), SITE(170960)); ({ const Value t261275[] = {k_105124}; invoke(t261274, NM(292), SITE(170961), t261275, uint32_t(1)); }); });
}
// function 161063
Value w19156(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105258 = c.fn->held_()[0];  const Value t261930 = listOf(c[0]); Value id_105259 = element(t261930, 0.0); Value r_105260 = element(t261930, 1.0); 
Value m3_105261 = element(get(s2_105258, NM(2006), SITE(171634)), id_105259);
return made(SHAPE(2603), {TX(4668), get(r_105260, NM(140), SITE(171635)), get(r_105260, NM(140), SITE(171636)), ({ const Value t261931[] = {get(r_105260, NM(135), SITE(171637))}; call(G.carName_4934, undefined, t261931, uint32_t(1)); }), glue({get(r_105260, NM(48), SITE(171638)), TX(220), (truthy(({ Value t261932 = get(m3_105261, NM(4), SITE(171642)); add(t261932, get(m3_105261, NM(198), SITE(171643))); })) ? glue({TX(15949), get(m3_105261, NM(198), SITE(171639)), TX(2726), (equal(get(r_105260, NM(3950), SITE(171640)), TX(1400)) ? TX(15540) : TX(15541)), TX(220), get(m3_105261, NM(4), SITE(171641)), TX(2846)}) : TX(16301)), (({ Value t261934 = get(m3_105261, NM(951), SITE(171644)); less(t261934, ({ const Value t261933[] = {s2_105258}; call(G.stamp2_5031, undefined, t261933, uint32_t(1)); }), 1); }) ? TX(16302) : TX(2)), (less(get(m3_105261, NM(2097), SITE(171645)), Value(3.0), 3) ? glue({TX(220), ({ const Value t261935[] = {({ const Value t261936[] = {r_105260}; call(G.he_4989, undefined, t261936, uint32_t(1)); })}; call(G.cap3_4991, undefined, t261935, uint32_t(1)); }), TX(3127), ({ const Value t261937[] = {r_105260}; call(G.his_4990, undefined, t261937, uint32_t(1)); }), TX(16303)}) : TX(2)), (truthy(get(m3_105261, NM(2100), SITE(171646))) ? glue({TX(220), ({ const Value t261938[] = {({ const Value t261939[] = {r_105260}; call(G.he_4989, undefined, t261939, uint32_t(1)); })}; call(G.cap3_4991, undefined, t261938, uint32_t(1)); }), TX(3159)}) : TX(2))}), get(r_105260, NM(135), SITE(171647)), Value(array())});
}
// page4 162196
Value w19314(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_105604 = c.fn->held_()[0]; const Value H6_105605 = c.fn->held_()[1]; const Value M7_105601 = c.fn->held_()[2];  Value n3_105609 = c[0]; 
Value c2_105610 = ({ const Value t262945 = ({ const Value t262948 = self; Value t262947 = get(t262948, NM(3997), SITE(172854)); if (!truthy(t262947)) { t262947 = Value(array()); set(t262948, NM(3997), t262947, SITE(172855)); } t262947; }); const Value t262946 = n3_105609; Value t262944 = element(t262945, t262946); if (!truthy(t262944)) { t262944 = ({ const Value t262951 = ({ const Value t262949 = global(NM(5), SITE(172856)); ({ const Value t262950[] = {TX(18)}; invoke(t262949, NM(39), SITE(172857), t262950, uint32_t(1)); }); }); ({ const Value t262952[] = {TX(19)}; invoke(t262951, NM(41), SITE(172858), t262952, uint32_t(1)); }); }); put(t262945, t262946, t262944); } t262944; });
if ((!equal(get(get(c2_105610, NM(1523), SITE(172859)), NM(27), SITE(172860)), W9_105604) || !equal(get(get(c2_105610, NM(1523), SITE(172861)), NM(40), SITE(172862)), H6_105605))) {
{
(void)({ const Value t262953 = W9_105604; set(get(c2_105610, NM(1523), SITE(172863)), NM(27), t262953, SITE(172864)); t262953; });
(void)({ const Value t262954 = H6_105605; set(get(c2_105610, NM(1523), SITE(172865)), NM(40), t262954, SITE(172866)); t262954; });
}
}
(void)({ const Value t262955 = c2_105610; ({ const Value t262956[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t262955, NM(1069), SITE(172867), t262956, uint32_t(6)); }); });
(void)({ const Value t262957 = TX(101); set(c2_105610, NM(235), t262957, SITE(172868)); t262957; });
(void)({ const double t262958 = 1.0; set(c2_105610, NM(45), Value(t262958), SITE(172869)); t262958; });
(void)({ const Value t262959 = c2_105610; ({ const Value t262960[] = {Value(0.0), Value(0.0), W9_105604, H6_105605}; invoke(t262959, NM(1814), SITE(172870), t262960, uint32_t(4)); }); });
(void)({ const Value t262961 = c2_105610; ({ const Value t262962[] = {M7_105601}; invoke(t262961, NM(1069), SITE(172871), t262962, uint32_t(1)); }); });
return c2_105610;
}
// cue 162648
Value w19367(const Call& c) { (void)c;     Value l_105784 = c[0]; Value k_105785 = c[1]; Value t263344 = c[2]; if (t263344.undef()) t263344 = Value(0.0); Value dB_105786 = t263344; Value t263345 = c[3]; if (t263345.undef()) t263345 = Value(0.5); Value at15_105787 = t263345; 
return ({ const Value t263346 = l_105784; ({ const Value t263347[] = {Value(function(w19368, "", 1, {k_105785, dB_105786, at15_105787}, 2))}; invoke(t263346, NM(16), SITE(173213), t263347, uint32_t(1)); }); });
}
// rings2 163769
Value w19525(const Call& c) { Globals& G = *now_; (void)c;     Value m3_106152 = c[0]; Value t_106153 = c[1]; 
if (truthy(({ const Value t264202 = m3_106152; !truthy(t264202) ? t264202 : Value(less(t_106153, Value(3.4), 0)); }))) {
(void)({ const Value t264205 = ({ Obj* t264203 = object(2); copyInto(t264203, get(m3_106152, NM(663), SITE(173821))); t264203->put(NM(115), listed({Value(0.24), add(Value(0.08), ({ const Value t264204[] = {t_106153, G.RING_5320, Value(0.1)}; call(G.blow2_5240, undefined, t264204, uint32_t(3)); }))})); Value{t264203}; }); set(m3_106152, NM(663), t264205, SITE(173822)); t264205; });
}
return m3_106152;
}
// function 163779
Value w19528(const Call& c) { (void)c;   const Value x_106157 = c.fn->held_()[0]; const Value t_106159 = c.fn->held_()[1];  Value p_106160 = c[0]; 
(void)({ const Value t264229 = p_106160; ({ const Value t264230[] = {add(x_106157, Value(0.3)), Value(1.36), Value(function(w19529, "", 1, {t_106159}, 2)), Value((-0.5)), Value(0.95)}; invoke(t264229, NM(447), SITE(173839), t264230, uint32_t(5)); }); });
(void)({ const Value t264231 = p_106160; ({ const Value t264232[] = {add(x_106157, Value(0.52)), Value(1.02), Value(function(w19530, "", 1, {}, 2))}; invoke(t264231, NM(447), SITE(173840), t264232, uint32_t(3)); }); });
(void)({ const Value t264233 = p_106160; ({ const Value t264234[] = {listed({listed({add(x_106157, Value(0.54)), Value(1.36)}), listed({add(x_106157, Value(0.54)), Value(1.12)})}), TX(16567), Value(0.012)}; invoke(t264233, NM(198), SITE(173841), t264234, uint32_t(3)); }); });
return undefined;
}
// at 163807
Value w19538(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106177 = c.fn->held_()[0]; const Value t0_106178 = c.fn->held_()[1]; const Value P15_106176 = c.fn->held_()[2];  Value t_106179 = c[0]; 
return made(SHAPE(2636), {({ const Value t264303 = w_106177; ({ const Value t264304[] = {t_106179}; invoke(t264303, NM(53), SITE(173891), t264304, uint32_t(1)); }); }), made(SHAPE(2631), {({ const Value t264307 = ({ const Value t264305[] = {t_106179, Value(0.4), Value(4.4)}; call(G.on4_5265, undefined, t264305, uint32_t(3)); }); truthy(t264307) ? t264307 : ({ const Value t264306[] = {t_106179, add(t0_106178, Value(2.8)), add(t0_106178, Value(4.2))}; call(G.on4_5265, undefined, t264306, uint32_t(3)); }); })}), (truthy(({ const Value t264308[] = {t_106179, t0_106178, add(t0_106178, Value(2.6))}; call(G.on4_5265, undefined, t264308, uint32_t(3)); })) ? listed({Value(function(w19539, "", 1, {P15_106176}, 2))}) : Value(array()))});
}
// ALWAYS 163918
Value w19579(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5395;
}
// mowed 164709
Value w19693(const Call& c) { (void)c;     Value p_106450 = c[0]; Value t_106451 = c[1]; Value run9_106452 = c[2]; 
(void)({ const Value t265156 = p_106450; ({ const Value t265157[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t265156, NM(330), SITE(174514), t265157, uint32_t(3)); }); });
double j_106453 = (truthy(run9_106452) ? (std::sin((num(t_106451) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t265158 = p_106450; ({ const Value t265159[] = {Value(0.0), Value(j_106453), Value(function(w19694, "", 1, {}, 2))}; invoke(t265158, NM(447), SITE(174515), t265159, uint32_t(3)); }); });
return undefined;
}
// function 165141
Value w19727(const Call& c) { (void)c;     Value c2_106535 = c[0]; 
return ({ const Value t265358 = c2_106535; ({ const Value t265359[] = {TX(1136), Value(function(w19728, "", 1, {c2_106535}, 2))}; invoke(t265358, NM(2264), SITE(174662), t265359, uint32_t(2)); }); });
}
// function 165969
Value w19871(const Call& c) { (void)c;     Value a3_106931 = c[0]; Value b_106932 = c[1]; 
return (({ Value t266535 = element(b_106932, 0.0); less(t266535, element(a3_106931, 0.0), 1); }) ? b_106932 : a3_106931);
}
// offer 165980
Value w19877(const Call& c) { Globals& G = *now_; (void)c;     Value d_106941 = c[0]; 
return made(SHAPE(2667), {(truthy(({ const Value t266542[] = {d_106941}; call(G.kin2_5405, undefined, t266542, uint32_t(1)); })) ? TX(2838) : TX(2839)), listed({({ Obj* t266543 = object(6); copyInto(t266543, d_106941); t266543->put(NM(435), TX(2243)); t266543->put(NM(956), TX(3379)); t266543->put(NM(127), Value(18.4)); t266543->put(NM(508), Value(0.0)); t266543->put(NM(919), Value(function(w19878, "play", 1, {d_106941}, 0))); Value{t266543}; })})});
}
// function 167620
Value w20013(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107287 = c[0]; 
const Value t267167 = c2_107287; needObject(t267167); Value P15_107288 = get(t267167, NM(663), SITE(175878)); Value a2_107289 = get(P15_107288, NM(465), SITE(175879)); Value h4_107290 = ({ const Value t267168[] = {TX(2929), a2_107289}; construct(G.Way2_5242, t267168, uint32_t(2)); });
(void)({ const Value t267171 = ({ const Value t267169 = h4_107290; ({ const Value t267170[] = {add(a2_107289, Value(0.5)), Value(1.0), made(SHAPE(118), {TX(667)})}; invoke(t267169, NM(945), SITE(175880), t267170, uint32_t(3)); }); }); ({ const Value t267172[] = {Value((-1.0))}; invoke(t267171, NM(674), SITE(175881), t267172, uint32_t(1)); }); });
Value t0_107291 = get(h4_107290, NM(147), SITE(175882));
(void)({ const Value t267179 = ({ const Value t267177 = ({ const Value t267175 = ({ const Value t267173 = h4_107290; ({ const Value t267174[] = {TX(668), Value(4.4), made(SHAPE(118), {TX(667)})}; invoke(t267173, NM(949), SITE(175883), t267174, uint32_t(3)); }); }); ({ const Value t267176[] = {TX(807), Value(2.0)}; invoke(t267175, NM(949), SITE(175884), t267176, uint32_t(2)); }); }); ({ const Value t267178[] = {a2_107289}; invoke(t267177, NM(945), SITE(175885), t267178, uint32_t(1)); }); }); invoke(t267179, NM(75), SITE(175886), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(h4_107290, NM(147), SITE(175887)), listed({listed({Value(5.4), TX(2929), TX(16883)})}), ({ const Value t267180 = listed({Value(1.57), Value(3.67)}); ({ const Value t267181[] = {Value(function(w20014, "", 1, {t0_107291}, 2))}; invoke(t267180, NM(16), SITE(175888), t267181, uint32_t(1)); }); }), Value(function(w20015, "at", 1, {h4_107290, a2_107289, P15_107288}, 2))});
}
// function 167635
Value w20018(const Call& c) { (void)c;   const Value t0_107302 = c.fn->held_()[0];  Value q2_107303 = c[0]; 
return listed({add(t0_107302, q2_107303), TX(3980), Value((-9.0)), Value(0.3)});
}
// at 167703
Value w20035(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_107355 = c.fn->held_()[0]; const Value w_107356 = c.fn->held_()[1];  Value t_107357 = c[0]; 
Value x02_107358 = add(get(P15_107355, NM(465), SITE(176023)), Value(0.95)); Value hit2_107359 = add(get(P15_107355, NM(465), SITE(176024)), Value(0.3)); Value u_107360 = (less(t_107357, Value(3.0), 0) ? ({ const Value t267356[] = {add(x02_107358, Value(0.4)), hit2_107359, ({ const Value t267357[] = {Value((num(t_107357) / 3.0))}; call(G.clamp43_5482, undefined, t267357, uint32_t(1)); })}; call(G.mix28_5483, undefined, t267356, uint32_t(3)); }) : (less(t_107357, Value(3.5), 0) ? add(hit2_107359, Value(((num(t_107357) - 3.0) * 0.16))) : (less(t_107357, Value(4.4), 0) ? ({ const Value t267358[] = {add(hit2_107359, Value(0.08)), hit2_107359, Value(((num(t_107357) - 3.5) / 0.9))}; call(G.mix28_5483, undefined, t267358, uint32_t(3)); }) : (less(t_107357, Value(5.0), 0) ? add(hit2_107359, Value(((num(t_107357) - 4.4) * 0.2))) : ({ const Value t267359[] = {add(hit2_107359, Value(0.12)), add(x02_107358, Value(0.6)), ({ const Value t267360[] = {Value(((num(t_107357) - 5.0) / 4.0))}; call(G.clamp43_5482, undefined, t267360, uint32_t(1)); })}; call(G.mix28_5483, undefined, t267359, uint32_t(3)); })))));
return made(SHAPE(2636), {({ const Value t267361 = w_107356; ({ const Value t267362[] = {t_107357}; invoke(t267361, NM(53), SITE(176025), t267362, uint32_t(1)); }); }), made(SHAPE(2696), {Value(1.0)}), listed({Value(function(w20036, "", 1, {u_107360, t_107357}, 2))})});
}
// function 168284
Value w20131(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(176581)), NM(979), SITE(176582)))) {
(void)({ const Value t268013 = self; invoke(t268013, NM(4041), SITE(176583), nullptr, uint32_t(0)); });
}
return undefined;
}
// make6 169101
Value w20257(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_107965 = c.fn->held_()[0]; const Value d_107967 = c.fn->held_()[1]; const Value h4_107966 = c.fn->held_()[2]; const Value s2_107971 = c.fn->held_()[3];  Value z2_107976 = c[0]; Value ox2_107977 = c[1]; Value oy2_107978 = c[2]; 
Value c2_107979 = ((!equal(Value(kindOf(globalOr(NM(1924)))), TX(0)) && !truthy(get(self, NM(2706), SITE(178072)))) ? ({ const Value t269507[] = {Value(Jround((num(w_107965) * num(d_107967)))), Value(Jround((num(h4_107966) * num(d_107967))))}; construct(global(NM(1924), SITE(178067)), t269507, uint32_t(2)); }) : ({ const Value t269508 = global(NM(50), SITE(178068)); ({ const Value t269509[] = {({ const Value t269510 = global(NM(5), SITE(178069)); ({ const Value t269511[] = {TX(18)}; invoke(t269510, NM(39), SITE(178070), t269511, uint32_t(1)); }); }), made(SHAPE(652), {Value(Jround((num(w_107965) * num(d_107967)))), Value(Jround((num(h4_107966) * num(d_107967))))})}; invoke(t269508, NM(443), SITE(178071), t269509, uint32_t(2)); }); })); Value b_107980 = ({ const Value t269512 = c2_107979; ({ const Value t269513[] = {TX(19)}; invoke(t269512, NM(41), SITE(178073), t269513, uint32_t(1)); }); });
(void)({ const Value t269514 = b_107980; ({ const Value t269515[] = {Value((num(d_107967) * num(z2_107976))), Value(0.0), Value(0.0), Value((num(d_107967) * num(z2_107976))), Value((num(d_107967) * num(ox2_107977))), Value((num(d_107967) * num(oy2_107978)))}; invoke(t269514, NM(1069), SITE(178074), t269515, uint32_t(6)); }); });
if (truthy(get(s2_107971, NM(2227), SITE(178075)))) {
(void)({ const Value t269516[] = {b_107980}; call(G.readable_5535, undefined, t269516, uint32_t(1)); });
}
Value was_107981 = get(G.Pen2_1682, NM(133), SITE(178076));
(void)({ const Value t269517 = z2_107976; set(G.Pen2_1682, NM(133), t269517, SITE(178077)); t269517; });
if (truthy(({ Value t269518 = G.PLACE5_5442; element(t269518, get(self, NM(435), SITE(178078))); }))) {
(void)({ const Value t269520 = ({ Value t269519 = G.PLACE5_5442; element(t269519, get(self, NM(435), SITE(178079))); }); ({ const Value t269521[] = {b_107980, get(self, NM(549), SITE(178080)), get(self, NM(463), SITE(178081)), s2_107971, self}; invoke(t269520, NM(541), SITE(178082), t269521, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(435), SITE(178083)), TX(2929))) {
(void)({ Value t269522 = get(self, NM(549), SITE(178084)); f5524(b_107980, t269522, get(self, NM(463), SITE(178085)), s2_107971); });
} else {
(void)({ Value t269523 = get(self, NM(549), SITE(178086)); Value t269524 = get(self, NM(463), SITE(178087)); f5588(b_107980, t269523, t269524, s2_107971, get(self, NM(1608), SITE(178088))); });
}
}
(void)({ const Value t269525 = was_107981; set(G.Pen2_1682, NM(133), t269525, SITE(178089)); t269525; });
return c2_107979;
}
// label 169355
Value w20320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_108137 = !!truthy(get(get(self, NM(377), SITE(178522)), NM(351), SITE(178523)));
(void)({ const Value t269983 = get(get(self, NM(107), SITE(178524)), NM(18), SITE(178525)); ({ const Value t269984[] = {TX(16972), Value(run9_108137)}; invoke(t269983, NM(19), SITE(178526), t269984, uint32_t(2)); }); });
(void)({ const Value t269985 = get(self, NM(4065), SITE(178527)); ({ const Value t269986[] = {TX(4863), (run9_108137 ? TX(16973) : glue({({ const Value t269988 = ({ Value t269987 = G.ROOM12_5530; element(t269987, get(get(self, NM(377), SITE(178528)), NM(435), SITE(178529))); }); truthy(t269988) ? t269988 : TX(16974); }), TX(16975)}))}; invoke(t269985, NM(2404), SITE(178530), t269986, uint32_t(2)); }); });
return undefined;
}
// function 170520
Value w20488(const Call& c) { (void)c;   const double g_108686 = num(c.fn->held_()[0]);  Value v_108687 = c[0]; 
return Value((num(v_108687) * g_108686));
}
// function 170838
Value w20536(const Call& c) { (void)c;     Value p2_108876 = c[0]; 
return ({ const Value t271758 = p2_108876; ({ const Value t271759[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t271758, NM(329), SITE(179693), t271759, uint32_t(6)); }); });
}
// man2 172673
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value p_109843 = c[0]; Value a2_109844 = c[1]; Value who4_109845 = c[2]; Value t274301 = c[3]; if (t274301.undef()) t274301 = Value(object()); Value o_109846 = t274301; Value t274302 = c[4]; if (t274302.undef()) t274302 = Value(0.0); Value y_109847 = t274302; 
Value q2_109848 = ({ Obj* t274303 = object(2); copyInto(t274303, ({ const Value t274305 = ({ const Value t274304 = element(G.WHO2_5735, who4_109845); truthy(t274304) ? t274304 : element(G.LOOKS5_5488, who4_109845); }); truthy(t274305) ? t274305 : get(G.LOOKS5_5488, NM(937), SITE(181737)); })); copyInto(t274303, o_109846); Value{t274303}; });
(void)({ const Value t274308 = ({ const Value t274307 = ({ const Value t274306 = get(o_109846, NM(147), SITE(181738)); truthy(t274306) ? t274306 : Value(0.0); }); set(q2_109848, NM(147), t274307, SITE(181739)); t274307; }); set(q2_109848, NM(148), t274308, SITE(181740)); t274308; });
if ((!truthy(y_109847) && !equal(get(o_109846, NM(330), SITE(181741)), Value(0.0)))) {
(void)({ const Value t274309 = p_109843; ({ const Value t274310[] = {a2_109844, Value(0.32), Value(0.42), Value(0.045)}; invoke(t274309, NM(330), SITE(181742), t274310, uint32_t(4)); }); });
}
(void)({ const Value t274311[] = {p_109843, a2_109844, y_109847, Value(function(w20767, "", 2, {q2_109848}, 2))}; call(G.px2_5608, undefined, t274311, uint32_t(4)); });
return undefined;
}
// night10 172717
Value w20777(const Call& c) { (void)c;     Value p_109913 = c[0]; Value w_109914 = c[1]; Value h4_109915 = c[2]; Value a2_109916 = c[3]; Value b_109917 = c[4]; 
(void)({ const Value t274381 = p_109913; ({ const Value t274382[] = {Value((-0.1)), Value((-0.1)), add(w_109914, Value(0.2)), add(h4_109915, Value(0.2)), ({ const Value t274383 = p_109913; ({ const Value t274384[] = {Value(0.0), Value(0.0), Value(0.0), h4_109915, listed({Value(0.0), b_109917}), listed({Value(1.0), a2_109916})}; invoke(t274383, NM(251), SITE(181768), t274384, uint32_t(6)); }); }), Value(0.0)}; invoke(t274381, NM(152), SITE(181769), t274382, uint32_t(6)); }); });
return undefined;
}
// function 175257
Value w21166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111058 = c.fn->held_()[0]; const Value go4_111060 = c.fn->held_()[1];  Value x_111062 = c[0]; Value k_111063 = c[1]; 
return ({ double t277542 = (num(k_111063) * 0.92); f677(x_111062, TX(1161), Value(0.0), Value(0.0), Value(t277542), ({ Obj* t277540 = object(5); t277540->put(NM(148), t_111058); t277540->put(NM(139), Value((-1.0))); t277540->put(NM(306), Value(function(w21167, "tint", 1, {}, 2))); t277540->put(NM(49), Value(5.0)); copyInto(t277540, ((less(go4_111060, Value(0.0), 1) && less(go4_111060, Value(9.0), 0)) ? made(SHAPE(2427), {Value((num(go4_111060) * 2.6))}) : made(SHAPE(2861), {Value((0.4 * num(({ const Value t277541[] = {t_111058, Value(2.0), Value(3.0)}; call(G.st3_5683, undefined, t277541, uint32_t(3)); }))))}))); Value{t277540}; })); });
}
// salt 175460
Value w21199(const Call& c) { (void)c;      
return made(SHAPE(2877), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4767), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21200, "back", 3, {}, 2)), Value(function(w21201, "live", 3, {}, 2))});
}
// carlaface 175739
Value w21245(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111287 = c[0]; 
return ({ const Value t278136[] = {Value(1.24), Value(0.0), Value(function(w21246, "", 3, {q2_111287}, 2)), made(SHAPE(2879), {(equal(get(q2_111287, NM(946), SITE(183441)), TX(3002)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_111287, NM(946), SITE(183442)), TX(3002)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18004), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w21247, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278136, uint32_t(4)); });
}
// live 175960
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value p_111437 = c[0]; Value t_111438 = c[1]; Value q3_111439 = c[2]; 
double y_111440 = ((num(get(q3_111439, NM(215), SITE(183631))) / 2.0) - 0.12); Value took_111441 = (equal(get(q3_111439, NM(946), SITE(183632)), TX(681)) ? ({ const Value t278543[] = {({ const Value t278544[] = {q3_111439, t_111438}; call(G.now3_5830, undefined, t278544, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5683, undefined, t278543, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t278545 = p_111437; ({ const Value t278546[] = {listed({listed({Value(0.26), Value((y_111440 - 0.02))}), listed({Value(0.5), Value((y_111440 - 0.02))}), listed({Value(0.5), Value((y_111440 + 0.02))}), listed({Value(0.3), Value((y_111440 + 0.02))}), listed({Value(0.3), Value((y_111440 + 0.2))}), listed({Value(0.26), Value((y_111440 + 0.2))})}), ({ const Value t278547 = p_111437; ({ const Value t278548[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4205)}), listed({Value(0.5), TX(4761)}), listed({Value(1.0), TX(4087)})}; invoke(t278547, NM(251), SITE(183633), t278548, uint32_t(7)); }); }), G.INK22_5781, Value(0.003)}; invoke(t278545, NM(236), SITE(183634), t278546, uint32_t(4)); }); });
(void)({ const Value t278549 = p_111437; ({ const Value t278550[] = {listed({listed({Value(0.3), Value((y_111440 + 0.02))}), listed({Value(0.36), Value((y_111440 + 0.02))}), listed({Value(0.3), Value((y_111440 + 0.08))})}), TX(18144), G.INK22_5781, Value(0.002)}; invoke(t278549, NM(236), SITE(183635), t278550, uint32_t(4)); }); });
(void)({ const Value t278551 = p_111437; ({ const Value t278552[] = {Value(0.33), Value((y_111440 + 0.1)), Value(0.22), Value(0.03), ({ const Value t278553 = p_111437; ({ const Value t278554[] = {Value(0.0), Value((y_111440 + 0.1)), Value(0.0), Value((y_111440 + 0.13)), listed({Value(0.0), TX(4205)}), listed({Value(0.5), TX(18145)}), listed({Value(1.0), TX(4205)})}; invoke(t278553, NM(251), SITE(183636), t278554, uint32_t(7)); }); }), G.INK22_5781, Value(0.004), Value(0.003)}; invoke(t278551, NM(152), SITE(183637), t278552, uint32_t(8)); }); });
for (Walk t278555(listed({listed({Value(0.28), Value((y_111440 + 0.16))}), listed({Value(0.28), Value((y_111440 + 0.06))}), listed({Value(0.36), Value(y_111440)}), listed({Value(0.46), Value(y_111440)})})); t278555.next();) { const Value t278556 = listOf(t278555.now()); Value a2_111442 = element(t278556, 0.0); Value b_111443 = element(t278556, 1.0);
{
(void)({ const Value t278557 = p_111437; ({ const Value t278558[] = {a2_111442, b_111443, Value(0.0085), TX(18145), G.INK22_5781, Value(0.0016)}; invoke(t278557, NM(137), SITE(183638), t278558, uint32_t(6)); }); });
(void)({ const Value t278559 = p_111437; ({ const Value t278560[] = {Value((num(a2_111442) - 0.002)), add(b_111443, Value(0.002)), Value(0.003), TX(288), Value(0.0)}; invoke(t278559, NM(137), SITE(183639), t278560, uint32_t(5)); }); });
}
}
(void)({ const Value t278561 = p_111437; ({ const Value t278562[] = {Value(0.36), Value((y_111440 + 0.02)), Value(0.15), Value(0.26), TX(17469), G.INK22_5781, Value(0.02), Value(0.003)}; invoke(t278561, NM(152), SITE(183640), t278562, uint32_t(8)); }); });
(void)({ const Value t278563 = p_111437; ({ const Value t278564[] = {Value(0.375), Value((y_111440 + 0.03)), Value(0.02), Value(0.23), TX(4510), Value(0.0)}; invoke(t278563, NM(152), SITE(183641), t278564, uint32_t(6)); }); });
(void)({ const Value t278565 = p_111437; ({ const Value t278566[] = {Value(0.365), Value((y_111440 + 0.25)), Value(0.14), Value(0.02), TX(1712), G.INK22_5781, Value(0.004), Value(0.002)}; invoke(t278565, NM(152), SITE(183642), t278566, uint32_t(8)); }); });
(void)({ const Value t278567 = p_111437; ({ const Value t278568[] = {Value(0.385), Value((y_111440 + 0.27)), Value(0.1), Value(0.06), TX(1712), G.INK22_5781, Value(0.012), Value(0.003)}; invoke(t278567, NM(152), SITE(183643), t278568, uint32_t(8)); }); });
(void)({ const Value t278569 = p_111437; ({ const Value t278570[] = {Value(0.33), Value((y_111440 + 0.1)), Value(0.06), Value(0.03), TX(1712), Value(0.0)}; invoke(t278569, NM(152), SITE(183644), t278570, uint32_t(6)); }); });
(void)({ const Value t278571[] = {p_111437, Value((0.63 + (0.02 * num(took_111441)))), Value(((y_111440 - 0.02) + (0.09 * num(took_111441)))), TX(1712), Value(0.9)}; call(G.MUG_5841, undefined, t278571, uint32_t(5)); });
if (truthy(took_111441)) {
(void)({ double t278573 = ((y_111440 + 0.03) + (0.09 * num(took_111441))); f6273(p_111437, TX(4721), Value(0.82), Value(t278573), Value(0.05), 0.9, ({ Obj* t278572 = object(2); copyInto(t278572, get(G.CUFF_5833, NM(2114), SITE(183645))); t278572->put(NM(139), Value((-1.0))); Value{t278572}; })); });
}
(void)({ const Value t278574[] = {p_111437, t_111438, Value(0.63), Value(((y_111440 + 0.09) + (0.09 * num(took_111441)))), Value(4.0)}; call(G.steam3_5744, undefined, t278574, uint32_t(5)); });
return undefined;
}
// function 176033
Value w21310(const Call& c) { Globals& G = *now_; (void)c;     Value p_111495 = c[0]; Value w_111496 = c[1]; Value h4_111497 = c[2]; 
(void)({ const Value t278650[] = {p_111495, w_111496, h4_111497, made(SHAPE(2896), {Value(0.5), Value(0.0)})}; call(G.FAR13_5832, undefined, t278650, uint32_t(4)); });
(void)({ const Value t278651 = p_111495; ({ const Value t278652[] = {Value((-0.1)), Value((num(h4_111497) * 0.06)), add(w_111496, Value(0.2)), Value((num(h4_111497) * 0.9)), TX(4189), Value(0.0)}; invoke(t278651, NM(152), SITE(183675), t278652, uint32_t(6)); }); });
(void)({ const Value t278653 = p_111495; ({ const Value t278654[] = {Value(0.1), Value((num(h4_111497) * 0.3)), Value(1.85), Value((num(h4_111497) * 0.6)), ({ const Value t278655 = p_111495; ({ const Value t278656[] = {Value(0.0), Value((num(h4_111497) * 0.3)), Value(0.0), Value((num(h4_111497) * 0.9)), listed({Value(0.0), TX(17926)}), listed({Value(0.4), TX(18158)}), listed({Value(1.0), TX(17928)})}; invoke(t278655, NM(251), SITE(183676), t278656, uint32_t(7)); }); }), Value(0.0)}; invoke(t278653, NM(152), SITE(183677), t278654, uint32_t(6)); }); });
(void)({ const Value t278657 = p_111495; ({ const Value t278658[] = {Value(0.92), Value((num(h4_111497) * 0.2)), Value(0.06), Value((num(h4_111497) * 0.74)), TX(1542), Value(0.0)}; invoke(t278657, NM(152), SITE(183678), t278658, uint32_t(6)); }); });
return undefined;
}
// over 176182
Value w21345(const Call& c) { (void)c;     Value p_111599 = c[0]; Value t_111600 = c[1]; Value q3_111601 = c[2]; 
(void)({ const Value t278893 = p_111599; ({ const Value t278894[] = {Value(0.96), Value((num(get(q3_111601, NM(215), SITE(183800))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t278893, NM(329), SITE(183801), t278894, uint32_t(5)); }); });
return undefined;
}
// laughnear 176366
Value w21380(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111709 = c[0]; 
return ({ const Value t279166[] = {Value(1.7), Value(0.0), Value(function(w21381, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4768), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21382, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279166, uint32_t(4)); });
}
// from3 176722
Value f21437(Value lines5_111890, Value at15_111891, Value name_111885, Value l_111888) { 
for (Walk t279687(lines5_111890); t279687.next();) { Value q2_111892 = t279687.now();
if (equal(element(q2_111892, 0.0), TX(1446))) {
(void)(at15_111891 = element(q2_111892, 1.0));
} else {
if (truthy(({ const Value t279688 = element(q2_111892, 0.0); !truthy(t279688) ? t279688 : Value(equal(at15_111891, name_111885)); }))) {
(void)({ const Value t279689 = l_111888; ({ const Value t279690[] = {element(q2_111892, 0.0)}; invoke(t279689, NM(247), SITE(184335), t279690, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 177162
Value w21512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t280354 = self; ({ const Value t280355[] = {Value(true)}; invoke(t280354, NM(322), SITE(185070), t280355, uint32_t(1)); }); });
}
// function 177347
Value w21532(const Call& c) { (void)c;   const Value e_112039 = c.fn->held_()[0];  Value c2_112051 = c[0]; 
return Value(({ Value t280583 = get(c2_112051, NM(49), SITE(185370)); equal(t280583, get(get(e_112039, NM(251), SITE(185371)), NM(957), SITE(185372))); }));
}
// function 177380
Value w21550(const Call& c) { Globals& G = *now_; (void)c;     Value x_112083 = c[0]; 
return glue({TX(18372), (truthy(get(x_112083, NM(885), SITE(185456))) ? TX(3387) : (truthy(get(x_112083, NM(966), SITE(185455))) ? TX(4994) : TX(2))), TX(18373), (truthy(get(x_112083, NM(885), SITE(185458))) ? TX(3387) : (truthy(get(x_112083, NM(966), SITE(185457))) ? TX(4936) : TX(18374))), TX(4839), (truthy(get(x_112083, NM(885), SITE(185460))) ? TX(18375) : (truthy(get(x_112083, NM(966), SITE(185459))) ? TX(18376) : TX(18377))), TX(18363), ({ const Value t280671[] = {get(x_112083, NM(64), SITE(185461))}; call(G.h3_5857, undefined, t280671, uint32_t(1)); }), TX(17240), (truthy(get(x_112083, NM(885), SITE(185463))) ? TX(2) : ({ const Value t280672[] = {get(x_112083, NM(315), SITE(185462))}; call(G.h3_5857, undefined, t280672, uint32_t(1)); })), TX(18378)});
}
// known 177497
Value w21606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(77), SITE(185882)), NM(1969), SITE(185883)), NM(1476), SITE(185884)), Value(0.0), 1));
}
// function 177520
Value w21614(const Call& c) { (void)c;     Value q2_112244 = c[0]; 
return glue({TX(18511), get(q2_112244, NM(53), SITE(185936)), TX(18512)});
}
// function 177665
Value w21677(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_112357 = c.fn->held_()[0];  const Value t281602 = listOf(c[0]); Value w_112367 = element(t281602, 0.0); Value t_112368 = element(t281602, 1.0); 
return ({ const Value t281603 = get(self, NM(182), SITE(186368)); ({ const Value t281604[] = {({ const Value t281605[] = {get(q2_112357, NM(49), SITE(186369)), w_112367, t_112368}; call(G.lineId_4909, undefined, t281605, uint32_t(3)); })}; invoke(t281603, NM(57), SITE(186370), t281604, uint32_t(1)); }); });
}
// keepTank 177949
Value w21711(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t281762 = get(G.tanks_5918, NM(53), SITE(186543)); !equal(t281762, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_5918, NM(53));
(void)({ const Value t281763 = G.store4_4638; ({ const Value t281764[] = {TX(18600), G.tanks_5918}; invoke(t281763, NM(194), SITE(186544), t281764, uint32_t(2)); }); });
}
}
return undefined;
}
// function 177978
Value w21717(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t281787 = equal(get(G.S36_5897, NM(1047), SITE(186572)), TX(38)); !t281787 ? Value(t281787) : ({ Value t281785; t281785 = ({ const Value t281786 = G.place8_5900; if (t281786.none()) goto L281784; get(t281786, NM(145), SITE(186573)); }); L281784: t281785; }); })) ? get(G.place8_5900, NM(2097), SITE(186571)) : null);
}
// function 178950
Value w21805(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6026 = Value(0.0));
(void)({ const Value t282489[] = {Value(false)}; call(G.power_6032, undefined, t282489, uint32_t(1)); });
return undefined;
}
// homeland 179080
Value w21836(const Call& c) { Globals& G = *now_; (void)c;      
Value l_112550 = ({ const Value t282601 = get(G.S36_5897, NM(1789), SITE(187327)); !truthy(t282601) ? t282601 : ({ const Value t282600 = ({ Value t282596; t282596 = ({ const Value t282598 = ({ Value t282597 = G.SITES_3583; element(t282597, get(G.S36_5897, NM(1789), SITE(187328))); }); if (t282598.none()) goto L282595; get(t282598, NM(78), SITE(187329)); }); L282595: t282596; }); truthy(t282600) ? t282600 : ({ Value t282599 = G.LANDOF_5899; element(t282599, get(G.S36_5897, NM(1789), SITE(187330))); }); }); });
if (truthy(({ const Value t282605 = l_112550; !truthy(t282605) ? t282605 : Value(!equal(({ Value t282603; t282603 = get(({ const Value t282604 = get(G.tour_6143, NM(144), SITE(187331)); if (t282604.none()) goto L282602; get(t282604, NM(78), SITE(187332)); }), NM(49), SITE(187333)); L282602: t282603; }), l_112550)); }))) {
(void)f6292(TX(2), Value(true));
}
return undefined;
}
// function 179099
Value w21842(const Call& c) { (void)c;      
return undefined;
}
// togThree 179254
Value w21865(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5897, NM(337), SITE(187474)), TX(2832)) && !equal(get(G.S36_5897, NM(337), SITE(187475)), TX(38)))) {
return undefined;
}
if (truthy(({ const bool t282734 = equal(get(G.S36_5897, NM(337), SITE(187476)), TX(2832)); !t282734 ? Value(t282734) : call(G.stands4_5998, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6005, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t282735 = G.tour_6143; ({ const Value t282736[] = {Value(!truthy(get(get(G.tour_6143, NM(194), SITE(187477)), NM(1747), SITE(187478))))}; invoke(t282735, NM(905), SITE(187479), t282736, uint32_t(1)); }); });
(void)f6344();
return undefined;
}
// function 179574
Value w21963(const Call& c) { Globals& G = *now_; (void)c;     Value k_112712 = c[0]; 
return ({ const Value t283278 = ({ const Value t283275 = G.SKYSET_6132; ({ const Value t283276[] = {k_112712}; invoke(t283275, NM(292), SITE(187980), t283276, uint32_t(1)); }); }); truthy(t283278) ? t283278 : Value(({ Value t283277 = element(get(G.tour_6143, NM(194), SITE(187981)), k_112712); equal(t283277, element(G.TOUR_4822, k_112712)); })); });
}
// runs 180052
Value w22044(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t283678; t283678 = ({ const Value t283679 = get(G.S36_5897, NM(1826), SITE(188358)); if (t283679.none()) goto L283677; get(t283679, NM(2020), SITE(188359)); }); L283677: t283678; })) && less(get(get(G.host3_5878, NM(966), SITE(188360)), NM(2370), SITE(188361)), Value(0.0), 1)));
}
// function 180120
Value w22054(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283739 = G.held5_6153; invoke(t283739, NM(193), SITE(188405), nullptr, uint32_t(0)); });
(void)({ const Value t283740[] = {Value(0.0)}; call(G.setGas_5955, undefined, t283740, uint32_t(1)); });
(void)({ const Value t283741[] = {Value(0.0)}; call(G.setBrake_5956, undefined, t283741, uint32_t(1)); });
(void)call(G.aUp_6036, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6057, undefined, nullptr, uint32_t(0));
(void)f6332(Value(false));
(void)({ const Value t283742[] = {Value(false)}; call(G.horn2_6013, undefined, t283742, uint32_t(1)); });
(void)call(G.lampUp_6020, undefined, nullptr, uint32_t(0));
return undefined;
}
// safely 180786
Value w22126(const Call& c) { Globals& G = *now_; (void)c;     Value f3_112845 = c[0]; 
{ try {
(void)call(f3_112845, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t283947) { (void)t283947; Value e_112846 = t283947.v;
(void)({ const Value t283948 = G.report_207; ({ const Value t283949[] = {TX(19155), ({ const Value t283950 = get(e_112846, NM(1517), SITE(188601)); truthy(t283950) ? t283950 : e_112846; })}; invoke(t283948, NM(2647), SITE(188602), t283949, uint32_t(2)); }); });
if (!truthy(({ const Value t283951 = G.told4_6196; ({ const Value t283952[] = {get(e_112846, NM(2644), SITE(188603))}; invoke(t283951, NM(57), SITE(188604), t283952, uint32_t(1)); }); }))) {
{
(void)({ const Value t283953 = G.told4_6196; ({ const Value t283954[] = {get(e_112846, NM(2644), SITE(188605))}; invoke(t283953, NM(247), SITE(188606), t283954, uint32_t(1)); }); });
(void)({ const Value t283955 = global(NM(2330), SITE(188607)); ({ const Value t283956[] = {({ const Value t283957 = get(e_112846, NM(1517), SITE(188608)); truthy(t283957) ? t283957 : e_112846; })}; invoke(t283955, NM(2648), SITE(188609), t283956, uint32_t(1)); }); });
}
}
for (Walk t283958(listed({G.tour_6143, G.strip4_5889, G.stage_5890})); t283958.next();) { Value q2_112847 = t283958.now();
{ double i_112848 = 0.0;
for (; (i_112848 < 40.0); (i_112848 = (i_112848 + 1.0))) {
(void)({ Value t283961; t283961 = ({ const Value t283963 = ({ const Value t283962 = get(q2_112847, NM(77), SITE(188610)); if (t283962.none()) goto L283960; get(t283962, NM(7), SITE(188611)); }); if (t283963.none()) goto L283960; const Value t283964 = get(t283963, NM(38), SITE(188612)); if (t283964.none()) goto L283960; call(t283964, t283963, nullptr, uint32_t(0)); }); L283960: t283961; });
} }
}
} }
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w104, "leafwork.js:47 function"},
{(const void*)f243, "alpsview.js:14 q2"},
{(const void*)f261, "alpsview.js:177 H6"},
{(const void*)f276, "window.js:21 man4"},
{(const void*)w321, "road.js:72 function"},
{(const void*)f331, "road.js:122 put7"}, {(const void*)w331, "road.js:122 put7"},
{(const void*)f505, "roadcars.js:119 box10"},
{(const void*)w589, "figure.js:206 can"},
{(const void*)w622, "figure.js:211 sticks"},
{(const void*)w668, "figure.js:215 case2"},
{(const void*)w731, "wildkin.js:16 on"},
{(const void*)w772, "nature.js:22 function"},
{(const void*)g941, "stationlocal.js:51 function"}, {(const void*)w941, "stationlocal.js:51 function"},
{(const void*)g1078, "stationlocal.js:130 function"}, {(const void*)w1078, "stationlocal.js:130 function"},
{(const void*)g1138, "stationwild.js:10 function"}, {(const void*)w1138, "stationwild.js:10 function"},
{(const void*)w1190, "stationwild.js:33 function"},
{(const void*)f1436, "stationmoon.js:11 A3"},
{(const void*)f1437, "stationmoon.js:11 B13"},
{(const void*)f1515, "stationway.js:28 via"},
{(const void*)w1529, "stationway.js:58 function"},
{(const void*)f1538, "roadsky.js:53 fly"},
{(const void*)f1627, "carart.js:1192 curve8"},
{(const void*)w1634, "carart.js:1218 function"},
{(const void*)w1684, "carart.js:1305 function"},
{(const void*)f1840, "outside.js:15 drawOut"},
{(const void*)f1876, "groundwork.js:14 fill"},
{(const void*)w1921, "roadpaint.js:48 function"},
{(const void*)f1925, "roadpaint.js:57 ink"},
{(const void*)f2097, "roadview.js:413 base_"},
{(const void*)f2205, "roadview.js:594 dim22"},
{(const void*)f2238, "roadview.js:682 w2"},
{(const void*)w2326, "roadview.js:201 function"},
{(const void*)w2680, "nevadacity.js:154 function"},
{(const void*)f2754, "africaview.js:126 part2"},
{(const void*)w2936, "asiaplaces.js:139 function"},
{(const void*)f3125, "moonlock.js:82 lockWord"}, {(const void*)w3125, "moonlock.js:82 lockWord"},
{(const void*)w3207, "mooncity.js:108 function"},
{(const void*)f3220, "mooncity.js:115 cyclists"},
{(const void*)f3299, "mooncity.js:202 apron"}, {(const void*)w3299, "mooncity.js:202 apron"},
{(const void*)f3402, "moonlockview.js:121 lockPanels"},
{(const void*)w3413, "mooncars.js:31 function"},
{(const void*)w3560, "japantokyo.js:119 function"},
{(const void*)w3643, "japantokyo.js:232 function"},
{(const void*)w3654, "japantowns.js:23 function"},
{(const void*)w3738, "japanroad.js:25 function"},
{(const void*)w3864, "bridges.js:48 function"},
{(const void*)w3901, "earth.js:65 function"},
{(const void*)w3907, "earth.js:68 function"},
{(const void*)w3920, "earth.js:74 function"},
{(const void*)f3950, "earth.js:97 lookOf6"},
{(const void*)f3965, "roofs.js:78 tone3"},
{(const void*)f4018, "portal.js:49 slab3"},
{(const void*)f4071, "fans.js:33 arm3"},
{(const void*)f4096, "sites.js:317 line8"},
{(const void*)f4159, "stakes.js:10 stake"},
{(const void*)f4264, "form3.js:111 cuts2"},
{(const void*)w4319, "form3.js:183 function"},
{(const void*)f4485, "meet.js:109 clocks"}, {(const void*)w4485, "meet.js:109 clocks"},
{(const void*)f4517, "tokyo.js:6 tokyo"},
{(const void*)w4533, "tokyo.js:35 function"},
{(const void*)f4553, "cliffs.js:15 W9"},
{(const void*)f4601, "skin.js:18 sy"},
{(const void*)w4624, "skin.js:35 function"},
{(const void*)w4819, "solid.js:152 function"},
{(const void*)f4868, "traffic.js:377 digs"},
{(const void*)f4908, "rows.js:7 out10"},
{(const void*)f4939, "pools.js:19 splashes"},
{(const void*)w5006, "crash.js:135 pane8"},
{(const void*)w5129, "builder.js:123 function"},
{(const void*)w5187, "builder.js:59 function"},
{(const void*)f5339, "career.js:467 mk"},
{(const void*)w5369, "career.js:699 function"},
{(const void*)f5604, "shopunder.js:11 lying3"},
{(const void*)w5755, "shopdrive.js:49 function"},
{(const void*)w5763, "shophome.js:22 function"},
{(const void*)w5839, "shopshed.js:17 function"},
{(const void*)w5866, "shopshed.js:138 function"},
{(const void*)w5968, "shopshed.js:263 function"},
{(const void*)f5976, "shopshed.js:268 push"},
{(const void*)w6105, "shopacts.js:98 function"},
{(const void*)f6149, "shoplife.js:77 idle4"},
{(const void*)w6232, "shopbig.js:41 at"},
{(const void*)w6254, "shopfilm.js:51 function"},
{(const void*)w6286, "storyart.js:153 back"},
{(const void*)w6301, "main.js:74 function"},
{(const void*)f6314, "main.js:112 setRival"},
{(const void*)f6332, "main.js:218 spray"},
{(const void*)f6355, "main.js:472 fuelOff"},
{(const void*)w6510, "draw.js:216 setCar"},
{(const void*)w6627, "dials2.js:208 function"},
{(const void*)w6657, "dials2.js:288 function"},
{(const void*)w6728, "dials2.js:449 live"},
{(const void*)w6742, "dials.js:27 cell"},
{(const void*)w6747, "dials.js:37 gone"},
{(const void*)w6767, "dials.js:80 rect"},
{(const void*)w6797, "dials.js:128 hue"},
{(const void*)w6814, "dials.js:144 over"},
{(const void*)w6849, "dials.js:204 max"},
{(const void*)w7131, "clocks.js:233 mark"},
{(const void*)w7141, "clocks.js:250 function"},
{(const void*)w7169, "clocks.js:320 live"},
{(const void*)w7252, "noise.js:8 noise2"},
{(const void*)w7275, "motion.js:30 soften"},
{(const void*)w7403, "germanykit.js:68 mirrorPx"},
{(const void*)w7448, "water.js:64 function"},
{(const void*)w7470, "germanyview.js:6 lines"},
{(const void*)w7520, "germanchurches.js:6 win"},
{(const void*)w7555, "germanydom.js:12 windowsLit"},
{(const void*)w7794, "alpsview.js:139 sleigh"},
{(const void*)w7909, "germanysights.js:180 function"},
{(const void*)w7940, "germanyland.js:46 silo"},
{(const void*)w8032, "germanylittles.js:13 heap"},
{(const void*)w8203, "roadhorn.js:65 horn"},
{(const void*)w8221, "roadfast.js:9 constructor"},
{(const void*)w8227, "roadfast.js:14 taken"},
{(const void*)w8280, "roadclose.js:34 ahead"},
{(const void*)w8298, "roadclose.js:77 back"},
{(const void*)w8328, "roadroom.js:10 sway"},
{(const void*)w8404, "roadhand.js:96 hits"},
{(const void*)w8465, "traffic.js:85 patience"},
{(const void*)w8502, "figure.js:15 hips"},
{(const void*)w8542, "figure.js:56 dance"},
{(const void*)w8606, "figure.js:120 ride"},
{(const void*)w8688, "roadside.js:13 paved"},
{(const void*)w8706, "roadside.js:49 function"},
{(const void*)w8824, "stationkinds.js:90 function"},
{(const void*)w8904, "roadstop.js:182 function"},
{(const void*)w9038, "stationplays.js:107 function"},
{(const void*)g9063, "stationplays.js:122 function"}, {(const void*)w9063, "stationplays.js:122 function"},
{(const void*)w9082, "pets.js:3 L4"},
{(const void*)w9087, "stationlife.js:17 clamp6"},
{(const void*)w9167, "stationlife.js:140 run"},
{(const void*)w9470, "carart.js:1310 function"},
{(const void*)w9578, "shopthings.js:1 pan"},
{(const void*)w9603, "roadage.js:49 constructor"},
{(const void*)w9698, "roadage.js:157 function"},
{(const void*)w9705, "cloudpaint.js:11 function"},
{(const void*)w9768, "clouds.js:50 bell2"},
{(const void*)w9774, "clouds.js:93 function"},
{(const void*)w9816, "weather.js:89 function"},
{(const void*)w9938, "weatherview.js:32 begin"},
{(const void*)w10010, "shopthings.js:28 function"},
{(const void*)w10064, "shopthings.js:114 wallfan"},
{(const void*)w10134, "shopwrecks.js:83 state"},
{(const void*)w10345, "alpssights.js:39 grandhotel"},
{(const void*)w10350, "alpssights.js:44 function"},
{(const void*)w10424, "alpsvillage.js:57 function"},
{(const void*)f10478, "alpsland.js:37 up6"},
{(const void*)w10536, "alpslittles.js:23 boccia"},
{(const void*)w10553, "alpslittles.js:49 function"},
{(const void*)w10584, "alps.js:23 rock"},
{(const void*)w10612, "nevadaview.js:9 function"},
{(const void*)w10624, "nevadaview.js:21 neonText"},
{(const void*)w10772, "nevadaland.js:4 sierra"},
{(const void*)w10813, "nevadaland.js:78 share"},
{(const void*)w10994, "nevadasights.js:115 lakesail"},
{(const void*)w11013, "nevadasights.js:135 function"},
{(const void*)w11067, "nevadalittles.js:27 walkers"},
{(const void*)w11221, "nevadacity.js:51 function"},
{(const void*)w11245, "nevadacity.js:105 mulecorral"},
{(const void*)w11274, "nevada.js:57 species"},
{(const void*)w11365, "africalittles.js:26 piles"},
{(const void*)w11372, "africalittles.js:33 each"},
{(const void*)w11461, "africaview.js:7 at6"},
{(const void*)w11473, "africaview.js:20 baobab"},
{(const void*)w11515, "africaview.js:58 market"},
{(const void*)w11530, "africaview.js:69 function"},
{(const void*)w11698, "asiaview.js:53 chir"},
{(const void*)w11714, "asiaview.js:61 reed"},
{(const void*)w11732, "asiaview.js:196 farmer"},
{(const void*)w11812, "asiaview.js:351 elephant"},
{(const void*)w11832, "asiaview.js:418 function"},
{(const void*)f11908, "asiaplaces.js:197 r"},
{(const void*)w11925, "asiaplaces.js:212 function"},
{(const void*)w12027, "africaplaces.js:166 granaries"},
{(const void*)w12040, "africaplaces.js:182 wonderhouse"},
{(const void*)w12082, "africaplaces.js:235 bootdancers"},
{(const void*)w12150, "africa.js:193 season"},
{(const void*)w12232, "asia.js:9 flat5"},
{(const void*)w12261, "asia.js:74 species"},
{(const void*)w12276, "asia.js:152 function"},
{(const void*)f12323, "floridaview.js:138 q2"},
{(const void*)w12377, "floridaview.js:205 function"},
{(const void*)w12386, "floridaview.js:214 function"},
{(const void*)w12398, "floridaview.js:233 surfers"},
{(const void*)w12409, "floridaview.js:244 whale"},
{(const void*)w12418, "floridaview.js:253 keydeer"},
{(const void*)w12563, "floridaplaces.js:206 function"},
{(const void*)w12613, "floridaplaces.js:251 S0"},
{(const void*)f12624, "floridaplaces.js:262 x"},
{(const void*)w12641, "floridaplaces.js:282 function"},
{(const void*)w12755, "moonlock.js:12 function"},
{(const void*)w12835, "moonstamp.js:70 low"},
{(const void*)w12885, "moontown.js:58 goal"},
{(const void*)w13076, "moonlockview.js:130 boardWord"},
{(const void*)w13146, "dreamview.js:15 hx6"},
{(const void*)w13192, "dreamview.js:145 function"},
{(const void*)w13326, "japantokyo.js:21 flank2"},
{(const void*)w13610, "japanlittles.js:144 function"},
{(const void*)w13820, "roofs.js:43 function"},
{(const void*)f13827, "roofs.js:59 on13"},
{(const void*)f13837, "roofs.js:71 g"},
{(const void*)f13843, "roofs.js:103 p"},
{(const void*)w13848, "roofs.js:116 wordFor"},
{(const void*)w13910, "portal.js:8 wing"},
{(const void*)w13914, "portal.js:28 styleOf"},
{(const void*)w13928, "sites.js:22 at"},
{(const void*)w13931, "sites.js:25 slope"},
{(const void*)w14054, "sites.js:206 build"},
{(const void*)w14076, "sites.js:251 up"},
{(const void*)w14125, "close.js:9 cell"},
{(const void*)w14380, "moon.js:179 stale"},
{(const void*)w14387, "moon.js:188 drop"},
{(const void*)w14390, "moon.js:192 step"},
{(const void*)w14401, "moon.js:213 pack"},
{(const void*)w14457, "form3.js:96 put"},
{(const void*)w14521, "loose.js:27 wallAt"},
{(const void*)w14535, "cast.js:15 constructor"},
{(const void*)w14561, "skyline.js:5 asia"},
{(const void*)w14566, "skyline.js:10 japan"},
{(const void*)w14651, "scene.js:142 piece"},
{(const void*)w14662, "scene.js:146 line8"},
{(const void*)w14673, "scene.js:156 function"},
{(const void*)w14675, "scene.js:156 x"},
{(const void*)w14705, "scene.js:175 function"},
{(const void*)w14716, "scene.js:186 function"},
{(const void*)w14851, "scene.js:330 ashore"},
{(const void*)f14925, "sky.js:65 hi"},
{(const void*)w14938, "pen.js:22 constructor"},
{(const void*)w14964, "pen.js:46 pipe"},
{(const void*)w14997, "traffic.js:15 function"},
{(const void*)w15008, "traffic.js:62 hole2"},
{(const void*)w15029, "traffic.js:106 nose"},
{(const void*)w15047, "traffic.js:141 lid"},
{(const void*)w15171, "traffic.js:360 nose"},
{(const void*)w15205, "traffic.js:426 lamps"},
{(const void*)w15228, "traffic.js:469 first"},
{(const void*)w15289, "traffic.js:575 nose"},
{(const void*)w15383, "eight.js:15 function"},
{(const void*)w15422, "eight.js:424 dash"},
{(const void*)w15495, "young.js:116 dash"},
{(const void*)w15510, "young.js:312 dash"},
{(const void*)w15534, "young.js:533 draw"},
{(const void*)w15569, "street.js:7 box7"},
{(const void*)w15580, "street.js:89 bonnet"},
{(const void*)w15595, "street.js:230 front"},
{(const void*)w15618, "street.js:431 rear"},
{(const void*)w15629, "street.js:526 bonnet"},
{(const void*)w15804, "cars2.js:271 rear"},
{(const void*)w15814, "cars2.js:396 rear"},
{(const void*)w15833, "groupc.js:55 bonnet"},
{(const void*)w15845, "groupc.js:203 draw"},
{(const void*)w16039, "mirror.js:41 done"},
{(const void*)w16269, "view.js:34 sure"},
{(const void*)w16325, "view.js:141 far_"},
{(const void*)w16378, "room.js:51 side7"},
{(const void*)w16432, "eight.js:74 after"},
{(const void*)w16453, "icons.js:48 door"},
{(const void*)w16537, "glass.js:7 blades"},
{(const void*)w16550, "crash.js:1 Wreck"},
{(const void*)w16665, "scene.js:359 marshal"},
{(const void*)w16674, "scene.js:394 function"},
{(const void*)w16936, "garage.js:13 h"},
{(const void*)w17121, "surroundlife.js:18 function"},
{(const void*)w17136, "surroundlife.js:33 function"},
{(const void*)w17173, "surroundlife.js:72 function"},
{(const void*)w17182, "surroundlife.js:82 function"},
{(const void*)w17187, "surroundlife.js:87 function"},
{(const void*)w17254, "surroundlife.js:158 function"},
{(const void*)w17273, "surroundlife.js:177 function"},
{(const void*)w17417, "surround.js:118 function"},
{(const void*)w17571, "station.js:37 cue"},
{(const void*)w17607, "station.js:127 function"},
{(const void*)g17727, "announcer.js:56 take3"}, {(const void*)w17727, "announcer.js:56 take3"},
{(const void*)w17746, "announcer.js:70 function"},
{(const void*)w17791, "announcer.js:108 wipe"},
{(const void*)w17795, "announcer.js:113 function"},
{(const void*)w17841, "stage.js:75 function"},
{(const void*)w17884, "venue.js:7 function"},
{(const void*)w17979, "venue.js:155 skin"},
{(const void*)w18033, "roadaid.js:14 step"},
{(const void*)w18043, "roadaid.js:81 constructor"},
{(const void*)w18136, "tour.js:186 function"},
{(const void*)w18145, "tour.js:200 function"},
{(const void*)w18183, "jpg.js:28 more"},
{(const void*)w18188, "jpg.js:48 tint"},
{(const void*)w18218, "hello.js:39 turn"},
{(const void*)f18244, "hello.js:81 rail3"},
{(const void*)w18402, "story.js:200 lines"},
{(const void*)w18523, "story.js:403 act"},
{(const void*)w18538, "story.js:427 none"},
{(const void*)w18549, "story.js:440 tease"},
{(const void*)w18584, "story.js:511 function"},
{(const void*)w18619, "career.js:81 marked"},
{(const void*)w18647, "career.js:192 known2"},
{(const void*)w18700, "career.js:287 function"},
{(const void*)w18772, "career.js:482 function"},
{(const void*)w18871, "career.js:555 function"},
{(const void*)w18995, "career.js:780 clampDial"},
{(const void*)w19052, "career.js:967 function"},
{(const void*)w19080, "career.js:1004 function"},
{(const void*)w19156, "career.js:1046 function"},
{(const void*)w19314, "shopcar.js:19 page4"},
{(const void*)w19367, "shopway.js:18 cue"},
{(const void*)w19525, "shopollie.js:174 rings2"},
{(const void*)w19528, "shopollie.js:177 function"},
{(const void*)w19538, "shopollie.js:180 at"},
{(const void*)w19579, "shophome.js:1 ALWAYS"},
{(const void*)w19693, "shophome.js:39 mowed"},
{(const void*)w19727, "shophome.js:96 function"},
{(const void*)w19871, "shopshed.js:101 function"},
{(const void*)w19877, "shopshed.js:107 offer"},
{(const void*)w20013, "shoplife.js:31 function"},
{(const void*)w20018, "shoplife.js:32 function"},
{(const void*)w20035, "shoplife.js:37 at"},
{(const void*)w20131, "shopsound.js:20 function"},
{(const void*)w20257, "shop.js:102 make6"},
{(const void*)w20320, "shopview.js:50 label"},
{(const void*)w20488, "firstplaces.js:92 function"},
{(const void*)w20536, "firstplaces.js:162 function"},
{(const void*)w20766, "weekcard.js:24 man2"},
{(const void*)w20777, "weekcard.js:32 night10"},
{(const void*)w21166, "storyart.js:130 function"},
{(const void*)w21199, "storyart.js:142 salt"},
{(const void*)w21245, "storyart.js:175 carlaface"},
{(const void*)w21293, "storyart.js:192 live"},
{(const void*)w21310, "storyart.js:198 function"},
{(const void*)w21345, "storyart.js:209 over"},
{(const void*)w21380, "storyart.js:223 laughnear"},
{(const void*)f21437, "storyview.js:32 from3"},
{(const void*)w21512, "careerview.js:107 function"},
{(const void*)w21532, "careerview.js:140 function"},
{(const void*)w21550, "careerview.js:159 function"},
{(const void*)w21606, "careerview.js:214 known"},
{(const void*)w21614, "careerview.js:234 function"},
{(const void*)w21677, "storyvoice.js:25 function"},
{(const void*)w21711, "main.js:88 keepTank"},
{(const void*)w21717, "main.js:90 function"},
{(const void*)w21805, "main.js:281 function"},
{(const void*)w21836, "main.js:298 homeland"},
{(const void*)w21842, "main.js:300 function"},
{(const void*)w21865, "main.js:322 togThree"},
{(const void*)w21963, "main.js:413 function"},
{(const void*)w22044, "main.js:480 runs"},
{(const void*)w22054, "main.js:489 function"},
{(const void*)w22126, "main.js:624 safely"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
