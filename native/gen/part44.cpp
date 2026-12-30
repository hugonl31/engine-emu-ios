#include "game.hpp"
// h4 8527
Value f14(Value e_7111, Value seed2_7089, Value id_7090, Box* k_7105) { Globals& G = *now_; 
return ({ const Value t165[] = {seed2_7089, add(Value(960.0), e_7111), id_7090, k_7105->v}; call(G.hash_224, undefined, t165, uint32_t(4)); });
}
// h4 8581
Value f18(double e_7154, Value seed2_7127, Value id_7128, Box* k_7147) { Globals& G = *now_; 
return ({ const Value t211[] = {seed2_7127, Value((990.0 + e_7154)), id_7128, k_7147->v}; call(G.hash_224, undefined, t211, uint32_t(4)); });
}
// crest2 13986
double f244(double u_8958, double H6_8946, Value i_8933) { Globals& G = *now_; 
return ((u_8958 < 1.0) ? (((H6_8946 * Jpow(Jmax(0.0, u_8958), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3382[] = {get(i_8933, NM(106), SITE(2159)), Value(21.0), Value((u_8958 * 5.0))}; call(G.noise_225, undefined, t3382, uint32_t(3)); }))) * Jmin(1.0, (u_8958 * 4.0)))) : (((H6_8946 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8958 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3383[] = {get(i_8933, NM(106), SITE(2160)), Value(21.0), Value((u_8958 * 5.0))}; call(G.noise_225, undefined, t3383, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8958 - 1.0) / 1.5))))));
}
// journey 19005
Value f368(Value j_9820, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return f363(journeys9_9430->v, j_9820, Value(function(w369, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), j_9820, Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2)), 6.0);
}
// bag 25674
Value w579(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ double t7872 = (num(x_10985) - 0.11); double t7873 = (num(y_10986) - 0.3); f555(Value(t7872), Value(t7873), 0.24, 0.26, ({ const Value t7870[] = {({ const Value t7871 = get(o_10983, NM(146), SITE(5334)); truthy(t7871) ? t7871 : TX(362); })}; call(tint4_10977, undefined, t7870, uint32_t(1)); }), undefined, area5_10980); });
(void)f556(listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.04))}), listed({x_10985, add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.06)), Value((num(y_10986) - 0.04))})}), 0.015, undefined, line8_10978, c2_10974, w_10975);
return undefined;
}
// pan 25889
Value w636(const Call& c) { (void)c;   const Value tint4_10977 = c.fn->held_()[0]; const Value area5_10980 = c.fn->held_()[1]; const Value line8_10978 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4];   
(void)({ Value t8119 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8119, 0.025, ({ const Value t8118[] = {TX(81)}; call(tint4_10977, undefined, t8118, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8121 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f556(t8121, 0.025, ({ const Value t8120[] = {TX(81)}; call(tint4_10977, undefined, t8120, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8122[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t8123[] = {TX(423)}; call(tint4_10977, undefined, t8123, uint32_t(1)); })}; call(area5_10980, undefined, t8122, uint32_t(2)); });
return undefined;
}
// nk 27579
Value f702(Value q2_11432, Value eat_11471, Value fly3_11445, Value N1_11502, Value ends4_11504, Value H6_11435, Value c2_11426, Value a2_11460, Value b_11461, Value bx2_11458, Value ct_11467, Value st4_11468, double by3_11465) { Globals& G = *now_; 
double e_11565 = (truthy(({ const Value t10476 = get(q2_11432, NM(822), SITE(6766)); !truthy(t10476) ? t10476 : Value(less(eat_11471, Value(0.5), 0)); })) ? (1.0 - num(fly3_11445)) : 0.0); Value mxx_11566 = ({ const Value t10477[] = {element(N1_11502, 0.0), element(ends4_11504, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10477, uint32_t(3)); }); Value myy_11567 = ({ const Value t10478[] = {element(N1_11502, 1.0), element(ends4_11504, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10478, uint32_t(3)); }); Value p_11568 = (truthy(({ const Value t10485 = get(q2_11432, NM(822), SITE(6767)); !truthy(t10485) ? t10485 : Value(less(eat_11471, Value(0.5), 0)); })) ? listed({N1_11502, listed({({ Value t10479 = element(N1_11502, 0.0); add(t10479, Value(((((0.13 * e_11565) + (0.06 * num(fly3_11445))) * num(H6_11435)) * 0.9))); }), ({ const Value t10480[] = {element(N1_11502, 1.0), element(ends4_11504, 1.0), ({ const Value t10481[] = {Value((-0.12)), Value(0.22), Value(e_11565)}; call(G.mix3_221, undefined, t10481, uint32_t(3)); })}; call(G.mix3_221, undefined, t10480, uint32_t(3)); })}), listed({Value(({ double t10482 = (num(mxx_11566) - ((0.05 * num(H6_11435)) * e_11565)); (t10482 - ((0.02 * num(fly3_11445)) * num(H6_11435))); })), ({ const Value t10483[] = {element(N1_11502, 1.0), element(ends4_11504, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t10483, uint32_t(3)); })}), ends4_11504}) : listed({N1_11502, listed({add(mxx_11566, Value(({ double t10484 = (0.035 * num(H6_11435)); (t10484 * (1.0 - num(fly3_11445))); }))), myy_11567}), ends4_11504}));
(void)({ Value t10493 = ({ Arr* t10486 = array(2); t10486->push(f696(Value((num(a2_11460) * 0.2)), Value(0.0), bx2_11458, ct_11467, st4_11468, by3_11465)); spread(t10486, p_11568); Value{t10486}; }); f652(c2_11426, t10493, ({ Arr* t10487 = array(4); t10487->push(Value((num(b_11461) * 0.8))); t10487->push(({ const Value t10488[] = {Value((num(get(q2_11432, NM(115), SITE(6768))) * 1.7)), Value((num(b_11461) * 0.5))}; call(G.max3_869, undefined, t10488, uint32_t(2)); })); spread(t10487, ({ const Value t10491 = ({ const Value t10489 = p_11568; ({ const Value t10490[] = {Value(2.0)}; invoke(t10489, NM(211), SITE(6769), t10490, uint32_t(1)); }); }); ({ const Value t10492[] = {Value(function(w703, "", 0, {q2_11432}, 2))}; invoke(t10491, NM(16), SITE(6770), t10492, uint32_t(1)); }); })); t10487->push(Value((num(get(q2_11432, NM(115), SITE(6771))) * 0.95))); Value{t10487}; })); });
return undefined;
}
// pumps 30290
Value f832(Value K_12512, Value i_12513, Value B12_12514, Value T4_12515, Value look7_12516, Value me_12517) { Globals& G = *now_; 
const Value t12960 = K_12512; needObject(t12960); Value c2_12518 = get(t12960, NM(128), SITE(8308)); Value css12_12519 = get(t12960, NM(233), SITE(8309)); Value L3_12520 = get(t12960, NM(171), SITE(8310)); const Value t12962 = listOf(({ const Value t12961 = get(look7_12516, NM(880), SITE(8311)); truthy(t12961) ? t12961 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_12515, NM(867), SITE(8312))}); })); Value body3_12521 = element(t12962, 0.0); Value stripe_12522 = element(t12962, 1.0); Value m3_12523 = get(B12_12514, NM(235), SITE(8313));
(void)({ const Value t12963 = B12_12514; ({ const Value t12964[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12965 = T4_12515; ({ const Value t12966[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12965, NM(633), SITE(8314), t12966, uint32_t(1)); }); }), Value(true)}; invoke(t12963, NM(214), SITE(8315), t12964, uint32_t(6)); }); });
if (!truthy(get(look7_12516, NM(276), SITE(8316)))) {
for (Walk t12967(({ const Value t12968 = get(look7_12516, NM(881), SITE(8317)); truthy(t12968) ? t12968 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12967.next();) { Value x_12524 = t12967.now();
(void)({ const Value t12969 = B12_12514; ({ const Value t12970[] = {Value((({ double t12971 = (num(x_12524) * 0.99); (t12971 + (3.3 * (equal(x_12524, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12972 = T4_12515; ({ const Value t12973[] = {({ const Value t12974 = get(look7_12516, NM(882), SITE(8318)); truthy(t12974) ? t12974 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12972, NM(633), SITE(8319), t12973, uint32_t(1)); }); })}; invoke(t12969, NM(214), SITE(8320), t12970, uint32_t(5)); }); });
}
}
{ double q2_12525 = 0.0;
for (; ({ double t12976 = q2_12525; less(Value(t12976), get(G.STOP_672, NM(875), SITE(8321)), 0); }); (q2_12525 = (q2_12525 + 1.0))) {
{
double x_12526 = ({ double t12978 = ({ double t12977 = q2_12525; (t12977 - ((num(get(G.STOP_672, NM(875), SITE(8322))) - 1.0) / 2.0)); }); (t12978 * num(get(G.STOP_672, NM(303), SITE(8323)))); }); Value on13_12527 = ({ const Value t12981 = ({ const Value t12980 = me_12517; !truthy(t12980) ? t12980 : Value(({ Value t12979 = get(me_12517, NM(883), SITE(8324)); equal(t12979, Value(q2_12525)); })); }); !truthy(t12981) ? t12981 : Value((((equal(get(me_12517, NM(520), SITE(8325)), TX(26)) || equal(get(me_12517, NM(520), SITE(8326)), TX(656))) || equal(get(me_12517, NM(520), SITE(8327)), TX(657))) || equal(get(me_12517, NM(520), SITE(8328)), TX(658)))); }); Value at14_12528 = ({ const Value t12982 = on13_12527; !truthy(t12982) ? t12982 : Value(!equal(get(me_12517, NM(520), SITE(8329)), TX(26))); });
if (truthy(get(look7_12516, NM(884), SITE(8330)))) {
{
(void)({ const Value t12983 = look7_12516; ({ const Value t12984[] = {K_12512, i_12513, B12_12514, T4_12515, Value(x_12526), on13_12527, at14_12528}; invoke(t12983, NM(884), SITE(8331), t12984, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12985 = B12_12514; ({ const Value t12986[] = {Value((x_12526 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12987 = T4_12515; ({ const Value t12988[] = {body3_12521}; invoke(t12987, NM(633), SITE(8332), t12988, uint32_t(1)); }); })}; invoke(t12985, NM(214), SITE(8333), t12986, uint32_t(5)); }); });
(void)({ const Value t12989 = B12_12514; ({ const Value t12990[] = {Value((x_12526 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12991[] = {({ const Value t12992 = T4_12515; ({ const Value t12993[] = {stripe_12522}; invoke(t12992, NM(633), SITE(8334), t12993, uint32_t(1)); }); })}; call(css12_12519, undefined, t12991, uint32_t(1)); }), Value(false)}; invoke(t12989, NM(214), SITE(8335), t12990, uint32_t(6)); }); });
(void)({ const Value t12994 = B12_12514; ({ const Value t12995[] = {Value((x_12526 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12996[] = {({ const Value t12997 = K_12512; ({ const Value t12998[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12999 = L3_12520; ({ const Value t13000[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12999, NM(101), SITE(8336), t13000, uint32_t(4)); }); })}; invoke(t12997, NM(234), SITE(8337), t12998, uint32_t(3)); }); }), Value(0.9)}; call(css12_12519, undefined, t12996, uint32_t(2)); }), Value(false)}; invoke(t12994, NM(214), SITE(8338), t12995, uint32_t(6)); }); });
(void)({ const Value t13001 = B12_12514; ({ const Value t13002[] = {Value((x_12526 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13003[] = {({ const Value t13004 = T4_12515; ({ const Value t13005[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13004, NM(633), SITE(8339), t13005, uint32_t(1)); }); })}; call(css12_12519, undefined, t13003, uint32_t(1)); }), Value(false)}; invoke(t13001, NM(214), SITE(8340), t13002, uint32_t(6)); }); });
(void)({ const Value t13006 = B12_12514; ({ const Value t13007[] = {Value((x_12526 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13008[] = {({ const Value t13009 = T4_12515; ({ const Value t13010[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13009, NM(633), SITE(8341), t13010, uint32_t(1)); }); })}; call(css12_12519, undefined, t13008, uint32_t(1)); }), Value(false)}; invoke(t13006, NM(214), SITE(8342), t13007, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t13014 = !truthy(get(look7_12516, NM(884), SITE(8343))); !t13014 ? Value(t13014) : ({ const Value t13013 = ({ const Value t13012 = ({ const Value t13011 = me_12517; !truthy(t13011) ? t13011 : Value(!equal(get(me_12517, NM(520), SITE(8344)), TX(657))); }); !truthy(t13012) ? t13012 : Value(!equal(get(me_12517, NM(520), SITE(8345)), TX(658))); }); truthy(t13013) ? t13013 : Value(!truthy(on13_12527)); }); }))) {
(void)({ const Value t13015 = B12_12514; ({ const Value t13016[] = {listed({listed({listed({Value((x_12526 + 0.42)), Value(1.35)}), listed({Value((x_12526 + 0.62)), Value(0.5)}), listed({Value((x_12526 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t13015, NM(246), SITE(8346), t13016, uint32_t(3)); }); });
}
double shown3_12529 = (1.0 - num(({ const Value t13017[] = {({ const Value t13018 = get(get(K_12512, NM(121), SITE(8347)), NM(197), SITE(8348)); truthy(t13018) ? t13018 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_223, undefined, t13017, uint32_t(3)); })));
if ((shown3_12529 < 0.02)) {
continue;
}
(void)({ const Value t13019 = c2_12518; invoke(t13019, NM(31), SITE(8349), nullptr, uint32_t(0)); });
(void)({ const Value t13020 = c2_12518; const Value t13022 = get(t13020, NM(45), SITE(8350)); const double t13023 = (num(t13022) * shown3_12529); set(t13020, NM(45), Value(t13023), SITE(8351)); t13023; });
(void)({ const Value t13024 = c2_12518; invoke(t13024, NM(159), SITE(8352), nullptr, uint32_t(0)); });
(void)({ const Value t13025 = c2_12518; ({ const Value t13026[] = {({ const Value t13027 = B12_12514; ({ const Value t13028[] = {Value(x_12526)}; invoke(t13027, NM(83), SITE(8353), t13028, uint32_t(1)); }); }), ({ const Value t13029 = B12_12514; ({ const Value t13030[] = {Value(2.32), Value(x_12526)}; invoke(t13029, NM(241), SITE(8354), t13030, uint32_t(2)); }); }), Value((0.33 * num(m3_12523))), Value(0.0), Value(7.0)}; invoke(t13025, NM(175), SITE(8355), t13026, uint32_t(5)); }); });
(void)({ const Value t13036 = (truthy(at14_12528) ? ({ const Value t13031[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_12519, undefined, t13031, uint32_t(1)); }) : (truthy(on13_12527) ? ({ const Value t13032[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_12519, undefined, t13032, uint32_t(1)); }) : ({ const Value t13033[] = {({ const Value t13034 = K_12512; ({ const Value t13035[] = {get(L3_12520, NM(78), SITE(8356)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t13034, NM(234), SITE(8357), t13035, uint32_t(3)); }); })}; call(css12_12519, undefined, t13033, uint32_t(1)); }))); set(c2_12518, NM(25), t13036, SITE(8358)); t13036; });
(void)({ const Value t13037 = c2_12518; invoke(t13037, NM(161), SITE(8359), nullptr, uint32_t(0)); });
(void)({ const Value t13038 = get(T4_12515, NM(239), SITE(8360)); set(c2_12518, NM(158), t13038, SITE(8361)); t13038; });
(void)({ const double t13039 = 0.9; set(c2_12518, NM(162), Value(t13039), SITE(8362)); t13039; });
(void)({ const Value t13040 = c2_12518; invoke(t13040, NM(163), SITE(8363), nullptr, uint32_t(0)); });
(void)({ const Value t13041 = B12_12514; ({ const Value t13042[] = {Value(toStr(Value((q2_12525 + 1.0)))), Value(x_12526), Value((2.32 - 0.15)), Value(0.5), ({ const Value t13043[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_12519, undefined, t13043, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t13041, NM(37), SITE(8364), t13042, uint32_t(7)); }); });
(void)({ const Value t13044 = c2_12518; invoke(t13044, NM(38), SITE(8365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 31912
static Sleeper g981(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13028 = c[0]; 
(void)(co_await Each{({ const Value t15009 = ({ const Value t15008[] = {TX(997), made(SHAPE(115), {(equal(get(get(S37_13028, NM(939), SITE(9559)), NM(78), SITE(9560)), TX(35)) ? listed({TX(999)}) : listed({TX(1000)}))})}; call(G.roofBird_1101, undefined, t15008, uint32_t(2)); }); ({ const Value t15010[] = {S37_13028}; call(t15009, undefined, t15010, uint32_t(1)); }); })});
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32132
Value w1021(const Call& c) { (void)c;   const Value S37_13106 = c.fn->held_()[0];  Value a2_13109 = c[0]; Value i_13110 = c[1]; 
return ({ const Value t15473 = a2_13109; ({ const Value t15474[] = {Value(({ double t15475 = (num(get(S37_13106, NM(7), SITE(9888))) - 1.4); (t15475 + (num(i_13110) * 1.4)); })), get(S37_13106, NM(108), SITE(9889))}; invoke(t15473, NM(918), SITE(9890), t15474, uint32_t(2)); }); });
}
// function 32675
Value w1109(const Call& c) { (void)c;     Value a2_13295 = c[0]; 
return ({ const Value t16699 = a2_13295; ({ const Value t16700[] = {Value(1.0)}; invoke(t16699, NM(924), SITE(10684), t16700, uint32_t(1)); }); });
}
// function 32973
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13380 = c[0]; 
Value a2_13381 = ({ const Value t17377 = S37_13380; ({ const Value t17378[] = {TX(910), null, made(SHAPE(197), {Value((num(element(get(S37_13380, NM(322), SITE(11143)), 0.0)) - 1.0)), get(S37_13380, NM(108), SITE(11144))})}; invoke(t17377, NM(921), SITE(11145), t17378, uint32_t(3)); }); }); Value b_13382 = ({ const Value t17379 = S37_13380; ({ const Value t17380[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_13380, NM(322), SITE(11146)), 1.0), Value(1.0)), get(S37_13380, NM(108), SITE(11147))})}; invoke(t17379, NM(921), SITE(11148), t17380, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17381 = S37_13380; ({ const Value t17382[] = {({ const Value t17383 = a2_13381; ({ const Value t17384[] = {Value((num(get(S37_13380, NM(7), SITE(11149))) - 0.5)), get(S37_13380, NM(108), SITE(11150))}; invoke(t17383, NM(918), SITE(11151), t17384, uint32_t(2)); }); }), ({ const Value t17385 = b_13382; ({ const Value t17386[] = {add(get(S37_13380, NM(7), SITE(11152)), Value(0.5)), get(S37_13380, NM(108), SITE(11153))}; invoke(t17385, NM(918), SITE(11154), t17386, uint32_t(2)); }); })}; invoke(t17381, NM(270), SITE(11155), t17382, uint32_t(2)); }); })});
(void)({ const double t17387 = 1.0; set(a2_13381, NM(114), Value(t17387), SITE(11156)); t17387; });
(void)({ const double t17388 = (-1.0); set(b_13382, NM(114), Value(t17388), SITE(11157)); t17388; });
(void)({ const Value t17389 = S37_13380; ({ const Value t17390[] = {TX(1132), Value((-14.0)), a2_13381}; invoke(t17389, NM(902), SITE(11158), t17390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17391 = S37_13380; ({ const Value t17392[] = {Value(3.0)}; invoke(t17391, NM(856), SITE(11159), t17392, uint32_t(1)); }); })});
(void)({ const Value t17393 = S37_13380; ({ const Value t17394[] = {TX(1084), Value((-10.0)), a2_13381}; invoke(t17393, NM(902), SITE(11160), t17394, uint32_t(3)); }); });
Value f3_13383 = ({ const Value t17395 = S37_13380; ({ const Value t17396[] = {TX(1133), get(S37_13380, NM(7), SITE(11161)), Value((num(get(S37_13380, NM(108), SITE(11162))) - 0.1))}; invoke(t17395, NM(927), SITE(11163), t17396, uint32_t(3)); }); });
Value t_13384 = Value(0.0);
while (less(t_13384, Value(2.2), 0)) {
{
(void)(t_13384 = ({ Value t17397 = t_13384; add(t17397, (co_await Rest{undefined})); }));
(void)({ const double t17399 = ({ double t17398 = (num(get(S37_13380, NM(7), SITE(11164))) - 0.3); (t17398 + (0.2 * std::sin((num(t_13384) * 17.0)))); }); set(a2_13381, NM(7), Value(t17399), SITE(11165)); t17399; });
(void)({ const Value t17401 = ({ Value t17400 = add(get(S37_13380, NM(7), SITE(11166)), Value(0.3)); add(t17400, Value((0.2 * std::cos((num(t_13384) * 15.0))))); }); set(b_13382, NM(7), t17401, SITE(11167)); t17401; });
}
}
(void)({ const bool t17402 = true; set(f3_13383, NM(928), Value(t17402), SITE(11168)); t17402; });
Value o_13385 = ({ const Value t17403 = S37_13380; ({ const Value t17404[] = {TX(684), ({ const Value t17405 = S37_13380; ({ const Value t17406[] = {TX(12), TX(9)}; invoke(t17405, NM(919), SITE(11169), t17406, uint32_t(2)); }); })}; invoke(t17403, NM(920), SITE(11170), t17404, uint32_t(2)); }); });
(void)({ const Value t17407 = S37_13380; ({ const Value t17408[] = {({ const Value t17409 = Value(function(w1143, "", 0, {o_13385, S37_13380}, 0)); call(t17409, undefined, nullptr, uint32_t(0)); })}; invoke(t17407, NM(317), SITE(11171), t17408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17410 = S37_13380; ({ const Value t17411[] = {({ const Value t17412 = a2_13381; ({ const Value t17413[] = {Value((num(element(get(S37_13380, NM(322), SITE(11172)), 0.0)) - 1.0)), get(S37_13380, NM(108), SITE(11173)), made(SHAPE(181), {Value(5.0)})}; invoke(t17412, NM(918), SITE(11174), t17413, uint32_t(3)); }); }), ({ const Value t17414 = b_13382; ({ const Value t17415[] = {add(element(get(S37_13380, NM(322), SITE(11175)), 1.0), Value(1.0)), get(S37_13380, NM(108), SITE(11176)), made(SHAPE(181), {Value(5.0)})}; invoke(t17414, NM(918), SITE(11177), t17415, uint32_t(3)); }); })}; invoke(t17410, NM(270), SITE(11178), t17411, uint32_t(2)); }); })});
(void)({ const bool t17417 = ({ const bool t17416 = true; set(b_13382, NM(928), Value(t17416), SITE(11179)); t17416; }); set(a2_13381, NM(928), Value(t17417), SITE(11180)); t17417; });
(void)(co_await Each{({ const Value t17418 = S37_13380; ({ const Value t17419[] = {Value(function(w1144, "", 0, {o_13385}, 2)), Value(60.0)}; invoke(t17418, NM(935), SITE(11181), t17419, uint32_t(2)); }); })});
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33172
Value w1173(const Call& c) { (void)c;   Box* busy3_13408 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_13408->v, NM(860), SITE(11426));
}
// function 33332
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13468 = c[0]; 
Value a2_13469 = ({ const Value t18047 = S37_13468; ({ const Value t18048[] = {TX(689), TX(12)}; invoke(t18047, NM(920), SITE(11624), t18048, uint32_t(2)); }); }); Value b_13470 = ({ const Value t18049 = S37_13468; ({ const Value t18050[] = {({ const Value t18051 = S37_13468; ({ const Value t18052[] = {TX(672), TX(943)}; invoke(t18051, NM(919), SITE(11625), t18052, uint32_t(2)); }); }), TX(9)}; invoke(t18049, NM(920), SITE(11626), t18050, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18053 = S37_13468; ({ const Value t18054[] = {({ const Value t18055 = a2_13469; ({ const Value t18056[] = {Value((num(get(S37_13468, NM(7), SITE(11627))) - 0.6)), get(S37_13468, NM(108), SITE(11628))}; invoke(t18055, NM(918), SITE(11629), t18056, uint32_t(2)); }); }), ({ const Value t18057 = b_13470; ({ const Value t18058[] = {add(get(S37_13468, NM(7), SITE(11630)), Value(0.6)), get(S37_13468, NM(108), SITE(11631))}; invoke(t18057, NM(918), SITE(11632), t18058, uint32_t(2)); }); })}; invoke(t18053, NM(270), SITE(11633), t18054, uint32_t(2)); }); })});
(void)({ const Value t18059 = S37_13468; ({ const Value t18060[] = {TX(923), Value((-12.0)), a2_13469}; invoke(t18059, NM(902), SITE(11634), t18060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18061 = S37_13468; ({ const Value t18062[] = {({ const Value t18063 = a2_13469; ({ const Value t18064[] = {TX(923), Value(4.0)}; invoke(t18063, NM(922), SITE(11635), t18064, uint32_t(2)); }); }), ({ const Value t18065 = b_13470; ({ const Value t18066[] = {TX(923), Value(4.0)}; invoke(t18065, NM(922), SITE(11636), t18066, uint32_t(2)); }); })}; invoke(t18061, NM(270), SITE(11637), t18062, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18067 = S37_13468; ({ const Value t18068[] = {({ const Value t18069 = a2_13469; ({ const Value t18070[] = {TX(1147), Value(1.0)}; invoke(t18069, NM(922), SITE(11638), t18070, uint32_t(2)); }); }), ({ const Value t18071 = b_13470; ({ const Value t18072[] = {TX(926), Value(1.0)}; invoke(t18071, NM(922), SITE(11639), t18072, uint32_t(2)); }); })}; invoke(t18067, NM(270), SITE(11640), t18068, uint32_t(2)); }); })});
{ double i_13472 = 0.0;
for (; (i_13472 < 3.0); (i_13472 = (i_13472 + 1.0))) {
{
(void)(co_await Each{({ const Value t18074 = S37_13468; ({ const Value t18075[] = {({ const Value t18076 = a2_13469; ({ const Value t18077[] = {(truthy(double(i32(i_13472) & i32(1.0))) ? TX(180) : TX(1148)), Value(1.1)}; invoke(t18076, NM(922), SITE(11641), t18077, uint32_t(2)); }); }), ({ const Value t18078 = b_13470; ({ const Value t18079[] = {(truthy(double(i32(i_13472) & i32(1.0))) ? TX(1148) : TX(180)), Value(1.1)}; invoke(t18078, NM(922), SITE(11642), t18079, uint32_t(2)); }); })}; invoke(t18074, NM(270), SITE(11643), t18075, uint32_t(2)); }); })});
(void)({ const Value t18080 = S37_13468; ({ const Value t18081[] = {TX(984), Value((-12.0)), a2_13469}; invoke(t18080, NM(902), SITE(11644), t18081, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18082 = S37_13468; ({ const Value t18083[] = {({ const Value t18084 = a2_13469; ({ const Value t18085[] = {TX(1005), Value(2.0)}; invoke(t18084, NM(922), SITE(11645), t18085, uint32_t(2)); }); }), ({ const Value t18086 = b_13470; ({ const Value t18087[] = {TX(1005), Value(2.0)}; invoke(t18086, NM(922), SITE(11646), t18087, uint32_t(2)); }); })}; invoke(t18082, NM(270), SITE(11647), t18083, uint32_t(2)); }); })});
Value w_13471 = ({ const Value t18088 = S37_13468; ({ const Value t18089[] = {TX(671), TX(9)}; invoke(t18088, NM(920), SITE(11648), t18089, uint32_t(2)); }); });
(void)({ const Value t18090 = TX(982); set(w_13471, NM(57), t18090, SITE(11649)); t18090; });
(void)(co_await Each{({ const Value t18091 = w_13471; ({ const Value t18092[] = {add(get(S37_13468, NM(7), SITE(11650)), Value(1.8)), get(S37_13468, NM(108), SITE(11651)), made(SHAPE(181), {Value(1.8)})}; invoke(t18091, NM(918), SITE(11652), t18092, uint32_t(3)); }); })});
(void)({ const double t18093 = (-1.0); set(w_13471, NM(114), Value(t18093), SITE(11653)); t18093; });
(void)({ const Value t18094 = S37_13468; ({ const Value t18095[] = {TX(57), add(get(S37_13468, NM(7), SITE(11654)), Value(1.3)), Value((num(get(S37_13468, NM(108), SITE(11655))) - 0.1)), made(SHAPE(183), {Value((-1.0))})}; invoke(t18094, NM(927), SITE(11656), t18095, uint32_t(4)); }); });
(void)({ const Value t18096 = S37_13468; ({ const Value t18097[] = {TX(983), Value((-8.0)), w_13471}; invoke(t18096, NM(902), SITE(11657), t18097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18098 = w_13471; ({ const Value t18099[] = {TX(935), Value(1.0)}; invoke(t18098, NM(922), SITE(11658), t18099, uint32_t(2)); }); })});
(void)({ const Value t18100 = S37_13468; ({ const Value t18101[] = {TX(995), get(S37_13468, NM(7), SITE(11659)), get(S37_13468, NM(108), SITE(11660)), Value(120.0), made(SHAPE(196), {Value(0.9)})}; invoke(t18100, NM(933), SITE(11661), t18101, uint32_t(5)); }); });
(void)({ const Value t18103 = ({ const Value t18102 = TX(629); set(b_13470, NM(113), t18102, SITE(11662)); t18102; }); set(a2_13469, NM(113), t18103, SITE(11663)); t18103; });
(void)(co_await Each{({ const Value t18104 = w_13471; ({ const Value t18105[] = {TX(923), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18104, NM(922), SITE(11664), t18105, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18106 = S37_13468; ({ const Value t18107[] = {({ const Value t18108 = a2_13469; ({ const Value t18109[] = {TX(708), Value(2.0)}; invoke(t18108, NM(922), SITE(11665), t18109, uint32_t(2)); }); }), ({ const Value t18110 = b_13470; ({ const Value t18111[] = {TX(708), Value(2.0)}; invoke(t18110, NM(922), SITE(11666), t18111, uint32_t(2)); }); })}; invoke(t18106, NM(270), SITE(11667), t18107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18112 = S37_13468; ({ const Value t18113[] = {({ const Value t18114 = a2_13469; ({ const Value t18115[] = {TX(1111), Value(2.0)}; invoke(t18114, NM(922), SITE(11668), t18115, uint32_t(2)); }); }), ({ const Value t18116 = b_13470; ({ const Value t18117[] = {TX(1111), Value(2.0)}; invoke(t18116, NM(922), SITE(11669), t18117, uint32_t(2)); }); })}; invoke(t18112, NM(270), SITE(11670), t18113, uint32_t(2)); }); })});
(void)({ const Value t18118 = S37_13468; ({ const Value t18119[] = {TX(732), Value((-16.0)), b_13470}; invoke(t18118, NM(902), SITE(11671), t18119, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18120 = S37_13468; ({ const Value t18121[] = {({ const Value t18122 = a2_13469; ({ const Value t18123[] = {Value((-1.0))}; invoke(t18122, NM(924), SITE(11672), t18123, uint32_t(1)); }); }), ({ const Value t18124 = b_13470; ({ const Value t18125[] = {Value(1.0)}; invoke(t18124, NM(924), SITE(11673), t18125, uint32_t(1)); }); }), ({ const Value t18126 = w_13471; ({ const Value t18127[] = {Value(1.0)}; invoke(t18126, NM(924), SITE(11674), t18127, uint32_t(1)); }); })}; invoke(t18120, NM(270), SITE(11675), t18121, uint32_t(3)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34341
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13757 = c.fn->held_()[0]; const Value o_13761 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20176 = S37_13757; ({ const Value t20177[] = {Value(9.0)}; invoke(t20176, NM(856), SITE(13039), t20177, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20178 = o_13761; ({ const Value t20179[] = {Value((num(get(S37_13757, NM(7), SITE(13040))) - 1.2)), get(S37_13757, NM(108), SITE(13041))}; invoke(t20178, NM(918), SITE(13042), t20179, uint32_t(2)); }); })});
(void)({ const double t20180 = 1.0; set(o_13761, NM(114), Value(t20180), SITE(13043)); t20180; });
(void)(co_await Each{({ const Value t20181 = o_13761; ({ const Value t20182[] = {TX(762), Value(5.0)}; invoke(t20181, NM(922), SITE(13044), t20182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20183 = o_13761; ({ const Value t20184[] = {TX(816), Value(2.0)}; invoke(t20183, NM(922), SITE(13045), t20184, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20185 = o_13761; ({ const Value t20186[] = {Value((-1.0))}; invoke(t20185, NM(924), SITE(13046), t20186, uint32_t(1)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36644
Value w1439(const Call& c) { (void)c;     Value a2_14205 = c[0]; 
(void)({ const Value t22964 = ({ 0.0; undefined; }); set(a2_14205, NM(57), t22964, SITE(14848)); t22964; });
(void)({ const Value t22965 = a2_14205; const Value t22967 = get(t22965, NM(7), SITE(14849)); const double t22968 = (num(t22967) - 1.4); set(t22965, NM(7), Value(t22968), SITE(14850)); t22968; });
return undefined;
}
// wall4 36956
Value f1483(Value x_14399, Value z_14400, Value R3_14372, Value L3_14348) { Globals& G = *now_; 
return ({ const Value t23440 = ({ const Value t23438 = ({ const Value t23437 = ({ const Value t23436 = R3_14372; !truthy(t23436) ? t23436 : Value(less(z_14400, Value(24.42), 1)); }); !truthy(t23437) ? t23437 : Value(less(x_14399, add(get(R3_14372, NM(95), SITE(15176)), Value(0.05)), 1)); }); !truthy(t23438) ? t23438 : Value(less(x_14399, Value((num(get(R3_14372, NM(96), SITE(15177))) - 0.05)), 0)); }); !truthy(t23440) ? t23440 : Value(less(({ const Value t23439[] = {Value((num(x_14399) - num(get(get(L3_14348, NM(929), SITE(15178)), NM(861), SITE(15179)))))}; call(G.abs6_1142, undefined, t23439, uint32_t(1)); }), Value(0.9), 1)); });
}
// recipe 47717
Value f1720(Value o_16526, Value q2_16527, Value out10_16528) { Globals& G = *now_; if (missing(out10_16528)) out10_16528 = Value(object()); 
const Value t28395 = q2_16527; needObject(t28395); Value land_16529 = get(t28395, NM(78), SITE(18541)); Value seed2_16530 = get(t28395, NM(106), SITE(18542)); Value s2_16531 = get(t28395, NM(77), SITE(18543)); Value t_16532 = get(t28395, NM(122), SITE(18544)); Value t28396 = get(t28395, NM(263), SITE(18545)); if (t28396.undef()) t28396 = Value(200.0); Value day17_16533 = t28396; Value t28397 = get(t28395, NM(394), SITE(18546)); if (t28397.undef()) t28397 = Value(0.87); Value lat2_16534 = t28397; Value t28398 = get(t28395, NM(324), SITE(18547)); if (t28398.undef()) t28398 = Value(30.0); Value el2_16535 = t28398; Value c2_16536 = ({ const Value t28399[] = {({ const Value t28400 = get(o_16526, NM(186), SITE(18548)); !t28400.none() ? t28400 : Value(0.0); })}; call(G.clamp4_220, undefined, t28399, uint32_t(1)); }); Value R3_16537 = ({ const Value t28401 = get(q2_16527, NM(376), SITE(18549)); truthy(t28401) ? t28401 : Value(object()); }); Value sere_16539 = f1721(TX(1594), R3_16537); double h4_16540 = Jmod((Jmod(num(t_16532), 24.0) + 24.0), 24.0); double doy_16541 = ({ double t28404 = ({ double t28403 = ({ Value t28402 = add(day17_16533, Value((num(t_16532) / 24.0))); Jmod(num(t28402), G.YEAR_1414); }); (t28403 + G.YEAR_1414); }); Jmod(t28404, G.YEAR_1414); }); bool south_16542 = less(lat2_16534, Value(0.0), 0); Value T4_16543 = add(Value((num(day17_16533) * 24.0)), t_16532); Value temp_16544 = ({ const Value t28405 = get(o_16526, NM(104), SITE(18550)); !t28405.none() ? t28405 : Value(15.0); }); Value rain2_16545 = ({ const Value t28406[] = {({ const Value t28408 = ({ const Value t28407 = get(o_16526, NM(88), SITE(18551)); !t28407.none() ? t28407 : get(o_16526, NM(103), SITE(18552)); }); !t28408.none() ? t28408 : Value(0.0); })}; call(G.clamp4_220, undefined, t28406, uint32_t(1)); }); Value fit3_16546 = ({ const Value t28409 = element(G.FIT_1418, land_16529); truthy(t28409) ? t28409 : get(G.FIT_1418, NM(536), SITE(18553)); });
double summer3_16547 = (0.5 - (0.5 * std::cos(({ double t28410 = ((doy_16541 - (south_16542 ? 202.0 : 20.0)) / G.YEAR_1414); (t28410 * G.TAU25_1412); })))); Value warm15_16548 = ({ const Value t28411[] = {temp_16544, Value(5.0), Value(21.0)}; call(G.ease_223, undefined, t28411, uint32_t(3)); }); double grow3_16549 = ({ double t28413 = (num(({ const Value t28412[] = {Value(h4_16540)}; call(G.day__1420, undefined, t28412, uint32_t(1)); })) * num(warm15_16548)); (t28413 * (1.0 - (0.2 * num(sere_16539)))); }); double late3_16550 = ({ double t28418 = ({ Value t28416 = ({ const Value t28414[] = {Value(h4_16540), Value(11.8), Value(15.0)}; call(G.ease_223, undefined, t28414, uint32_t(3)); }); (num(t28416) * (1.0 - num(({ const Value t28415[] = {Value(h4_16540), Value(20.5), Value(23.6)}; call(G.ease_223, undefined, t28415, uint32_t(3)); })))); }); (t28418 * num(({ const Value t28417[] = {temp_16544, Value(12.0), Value(24.0)}; call(G.ease_223, undefined, t28417, uint32_t(3)); }))); }); Value sea_16551 = f1721(TX(199), R3_16537); double low__16552 = (equal(land_16529, TX(42)) ? 0.7 : (equal(land_16529, TX(34)) ? (0.7 - (0.45 * num(sere_16539))) : 0.0)); Value crag2_16553 = ({ const Value t28419[] = {Value(low__16552), Value(0.7), f1721(TX(1595), R3_16537)}; call(G.mix3_221, undefined, t28419, uint32_t(3)); }); Value hills5_16554 = ({ const Value t28420[] = {crag2_16553, Value(1.0), f1721(TX(175), R3_16537)}; call(G.mix3_221, undefined, t28420, uint32_t(3)); }); Value wind_16555 = ({ const Value t28421[] = {Value((num(({ const Value t28422 = get(o_16526, NM(319), SITE(18554)); !t28422.none() ? t28422 : Value(3.0); })) / 12.0))}; call(G.clamp4_220, undefined, t28421, uint32_t(1)); }); double frost_16556 = (1.0 - num(({ const Value t28423[] = {temp_16544, Value((-3.0)), Value(8.0)}; call(G.ease_223, undefined, t28423, uint32_t(3)); })));
Value own8_16557 = made(SHAPE(316), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16549))), Value(((0.22 + (1.5 * grow3_16549)) + (0.5 * num(sea_16551)))), Value((0.2 + (1.2 * grow3_16549))), Value((0.05 + ((1.3 * grow3_16549) * (0.4 + (0.6 * summer3_16547))))), Value((0.15 + ((0.8 * num(warm15_16548)) * (0.4 + (0.6 * summer3_16547))))), Value(((1.9 * late3_16550) * (((equal(land_16529, TX(33)) || equal(land_16529, TX(53))) || equal(land_16529, TX(70))) ? (0.25 + (0.75 * summer3_16547)) : (summer3_16547 * summer3_16547)))), Value((1.1 - (0.3 * grow3_16549))), Value(1.0), Value((((1.1 - (0.4 * grow3_16549)) + (0.5 * num(sea_16551))) + (0.3 * frost_16556))), Value((({ double t28424 = (1.05 + (0.4 * num(sea_16551))); (t28424 + (0.3 * num(wind_16555))); }) - (0.25 * grow3_16549))), Value(({ double t28430 = (0.55 + (0.7 * ({ double t28429 = ({ Value t28427 = ({ const Value t28425[] = {Value(h4_16540), Value(4.0), Value(5.5)}; call(G.ease_223, undefined, t28425, uint32_t(3)); }); (num(t28427) * (1.0 - num(({ const Value t28426[] = {Value(h4_16540), Value(8.0), Value(10.0)}; call(G.ease_223, undefined, t28426, uint32_t(3)); })))); }); Jmax(t28429, num(({ const Value t28428[] = {Value(h4_16540), Value(16.0), Value(18.5)}; call(G.ease_223, undefined, t28428, uint32_t(3)); }))); }))); (t28430 + (0.3 * num(sea_16551))); })), Value(((0.3 + (0.75 * grow3_16549)) + (0.25 * num(wind_16555)))), Value((0.1 + ((((0.9 * late3_16550) + (0.3 * num(wind_16555))) * (0.35 + (0.65 * summer3_16547))) * num(warm15_16548)))), Value((0.7 + (0.6 * frost_16556))), Value(({ double t28431 = (0.25 + (0.9 * num(hills5_16554))); (t28431 * (0.55 + (0.8 * num(wind_16555)))); })), Value((0.4 + (0.4 * num(wind_16555)))), Value((((({ double t28434 = (1.5 * num(({ const Value t28432[] = {Value(h4_16540), Value(4.5), Value(7.0)}; call(G.ease_223, undefined, t28432, uint32_t(3)); }))); (t28434 * (1.0 - num(({ const Value t28433[] = {Value(h4_16540), Value(11.0), Value(14.5)}; call(G.ease_223, undefined, t28433, uint32_t(3)); })))); }) * summer3_16547) * num(warm15_16548)) + 0.12)), Value((((0.1 + ({ double t28437 = (1.25 * num(({ const Value t28435[] = {Value(h4_16540), Value(15.5), Value(18.5)}; call(G.ease_223, undefined, t28435, uint32_t(3)); }))); (t28437 * (1.0 - num(({ const Value t28436[] = {Value(h4_16540), Value(21.5), Value(23.5)}; call(G.ease_223, undefined, t28436, uint32_t(3)); })))); })) * summer3_16547) * num(warm15_16548)))});
(void)({ const Value t28438 = own8_16557; const Value t28440 = get(t28438, NM(1171), SITE(18555)); const double t28441 = (num(t28440) * (1.0 - (0.6 * num(sere_16539)))); set(t28438, NM(1171), Value(t28441), SITE(18556)); t28441; });
(void)({ const Value t28442 = own8_16557; const Value t28444 = get(t28442, NM(1167), SITE(18557)); const double t28445 = (num(t28444) * (1.0 - (0.5 * num(sere_16539)))); set(t28442, NM(1167), Value(t28445), SITE(18558)); t28445; });
if (equal(land_16529, TX(53))) {
{
(void)({ const Value t28446 = own8_16557; const Value t28448 = get(t28446, NM(1171), SITE(18559)); const double t28449 = (num(t28448) * (1.0 + (3.0 * num(sea_16551)))); set(t28446, NM(1171), Value(t28449), SITE(18560)); t28449; });
(void)({ const Value t28450 = own8_16557; const Value t28452 = get(t28450, NM(1167), SITE(18561)); const double t28453 = (num(t28452) * (1.0 + (1.5 * num(sea_16551)))); set(t28450, NM(1167), Value(t28453), SITE(18562)); t28453; });
(void)({ const Value t28454 = own8_16557; const Value t28456 = get(t28454, NM(1164), SITE(18563)); const double t28457 = (num(t28456) * (1.0 - (0.9 * num(sea_16551)))); set(t28454, NM(1164), Value(t28457), SITE(18564)); t28457; });
(void)({ const Value t28458 = own8_16557; const Value t28460 = get(t28458, NM(1162), SITE(18565)); const double t28461 = (num(t28460) * (1.0 - (0.85 * num(sea_16551)))); set(t28458, NM(1162), Value(t28461), SITE(18566)); t28461; });
}
}
Value w_16558 = ({ const Value t28463 = out10_16528; Value t28462 = get(t28463, NM(4), SITE(18567)); if (!truthy(t28462)) { t28462 = Value(object()); set(t28463, NM(4), t28462, SITE(18568)); } t28462; });
double sum5_16559 = 0.0;
{ double i_16572 = 0.0;
for (; ({ double t28465 = i_16572; less(Value(t28465), lengthOf(G.NAMES3_1416, SITE(18569)), 0); }); (i_16572 = (i_16572 + 1.0))) {
{
Value k_16573 = ({ Value t28466 = G.NAMES3_1416; element(t28466, i_16572); }); double n3_16574 = ({ double t28471 = (0.68 * num(({ const Value t28467[] = {seed2_16530, Value((3000.0 + i_16572)), Value(({ double t28468 = (num(s2_16531) / G.WAY_1422); (t28468 + (num(T4_16543) * G.HOURS_1423)); }))}; call(G.noise_225, undefined, t28467, uint32_t(3)); }))); (t28471 + (0.42 * num(({ const Value t28469[] = {seed2_16530, Value((3040.0 + i_16572)), Value(({ double t28470 = (num(s2_16531) / (G.WAY_1422 * 0.43)); (t28470 - ((num(T4_16543) * G.HOURS_1423) * 1.3)); }))}; call(G.noise_225, undefined, t28469, uint32_t(3)); })))); }); double v_16575 = ({ double t28476 = (({ double t28475 = ({ Value t28473 = ({ const Value t28472 = element(fit3_16546, k_16573); !t28472.none() ? t28472 : Value(1.0); }); (num(t28473) * num(element(own8_16557, k_16573))); }); (t28475 * num(add(Value(0.004), ({ const Value t28474[] = {c2_16536, get(element(G.SKIES_1415, k_16573), NM(128), SITE(18570))}; call(G.bell2_1419, undefined, t28474, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16574))); Jpow(t28476, G.SHARP2_1421); });
(void)({ const double t28477 = v_16575; put(w_16558, k_16573, Value(t28477)); t28477; });
(void)(sum5_16559 = (sum5_16559 + v_16575));
}
} }
Value a2_16560 = ({ const Value t28479 = out10_16528; Value t28478 = get(t28479, NM(95), SITE(18571)); if (!truthy(t28478)) { t28478 = Value(object()); set(t28479, NM(95), t28478, SITE(18572)); } t28478; });
for (Walk t28480(G.OF_1417); t28480.next();) { Value k_16576 = t28480.now();
(void)({ const double t28481 = 0.0; put(a2_16560, k_16576, Value(t28481)); t28481; });
}
Value top2_16561 = TX(1596); double most_16562 = 0.0;
for (Walk t28482(G.NAMES3_1416); t28482.next();) { Value k_16577 = t28482.now();
{
double v_16578 = ({ const Value t28483 = w_16558; const Value t28484 = k_16577; const Value t28485 = element(t28483, t28484); const double t28486 = (num(t28485) / sum5_16559); put(t28483, t28484, Value(t28486)); t28486; });
if ((v_16578 > most_16562)) {
{
(void)(most_16562 = v_16578);
(void)(top2_16561 = k_16577);
}
}
Value e_16579 = element(G.SKIES_1415, k_16577);
for (Keys t28487(e_16579); t28487.next();) { Value m3_16580 = t28487.now();
if (!equal(m3_16580, TX(1597))) {
(void)({ const Value t28488 = a2_16560; const Value t28489 = m3_16580; const Value t28490 = element(t28488, t28489); const Value t28491 = add(t28490, Value((v_16578 * num(element(e_16579, m3_16580))))); put(t28488, t28489, t28491); t28491; });
}
}
}
}
Value wet7_16563 = ({ const Value t28492[] = {rain2_16545, Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t28492, uint32_t(3)); }); double dry6_16564 = (1.0 - num(wet7_16563));
for (Walk t28493(G.OF_1417); t28493.next();) { Value k_16581 = t28493.now();
(void)({ const Value t28494 = a2_16560; const Value t28495 = k_16581; const Value t28496 = element(t28494, t28495); const double t28497 = (num(t28496) * num((((equal(k_16581, TX(1599)) || equal(k_16581, TX(1600))) || equal(k_16581, TX(1601))) ? Value(1.0) : ((equal(k_16581, TX(1598)) || equal(k_16581, TX(1592))) ? ({ const Value t28498[] = {Value(1.0), Value(0.35), wet7_16563}; call(G.mix3_221, undefined, t28498, uint32_t(3)); }) : Value((dry6_16564 * num(({ const Value t28499[] = {Value(1.0), Value(0.6), wet7_16563}; call(G.mix3_221, undefined, t28499, uint32_t(3)); })))))))); put(t28494, t28495, Value(t28497)); t28497; });
}
(void)({ const double t28501 = ({ Value t28500 = get(a2_16560, NM(121), SITE(18573)); Jmax(num(t28500), (0.9 * num(wet7_16563))); }); set(a2_16560, NM(121), Value(t28501), SITE(18574)); t28501; });
(void)({ const double t28504 = ({ double t28503 = ({ Value t28502 = get(a2_16560, NM(1145), SITE(18575)); (num(t28502) * (1.0 - (0.3 * num(wet7_16563)))); }); Jmax(t28503, (0.55 * num(wet7_16563))); }); set(a2_16560, NM(1145), Value(t28504), SITE(18576)); t28504; });
(void)({ const double t28508 = ({ Value t28507 = get(a2_16560, NM(1146), SITE(18577)); Jmax(num(t28507), ({ double t28506 = (0.7 * num(wet7_16563)); (t28506 * (1.0 - num(({ const Value t28505[] = {rain2_16545, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t28505, uint32_t(3)); })))); })); }); set(a2_16560, NM(1146), Value(t28508), SITE(18578)); t28508; });
if (less(get(o_16526, NM(1164), SITE(18579)), Value(0.02), 1)) {
(void)({ const double t28513 = ({ Value t28512 = get(a2_16560, NM(1175), SITE(18580)); Jmax(num(t28512), ({ double t28511 = (0.8 * num(({ const Value t28509[] = {get(o_16526, NM(1164), SITE(18581))}; call(G.clamp4_220, undefined, t28509, uint32_t(1)); }))); (t28511 * (1.0 - num(({ const Value t28510[] = {c2_16536, Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t28510, uint32_t(3)); })))); })); }); set(a2_16560, NM(1175), Value(t28513), SITE(18582)); t28513; });
}
(void)({ const double t28527 = ({ double t28526 = ({ Value t28521 = get(a2_16560, NM(1176), SITE(18583)); double t28522 = (0.95 * num(({ const Value t28514[] = {rain2_16545, Value(0.08), Value(0.45)}; call(G.ease_223, undefined, t28514, uint32_t(3)); }))); double t28523 = (0.8 * num(({ const Value t28515[] = {({ const Value t28516 = get(o_16526, NM(1164), SITE(18584)); !t28516.none() ? t28516 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t28515, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t28521), t28522), t28523), ({ double t28520 = (0.7 * num(({ const Value t28517[] = {({ const Value t28518 = get(o_16526, NM(319), SITE(18585)); !t28518.none() ? t28518 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_223, undefined, t28517, uint32_t(3)); }))); (t28520 * num(({ const Value t28519[] = {c2_16536, Value(0.4), Value(0.8)}; call(G.ease_223, undefined, t28519, uint32_t(3)); }))); })); }); (t28526 * (1.0 - num(({ const Value t28524[] = {({ const Value t28525 = get(o_16526, NM(189), SITE(18586)); !t28525.none() ? t28525 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t28524, uint32_t(3)); })))); }); set(a2_16560, NM(1176), Value(t28527), SITE(18587)); t28527; });
Value heap5_16565 = ({ const Value t28528[] = {Value(0.35), Value(1.0), Value(({ double t28530 = (0.6 * num(sea_16551)); Jmax(Jmax(grow3_16549, t28530), (0.55 * num(({ const Value t28529[] = {c2_16536, Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t28529, uint32_t(3)); })))); }))}; call(G.mix3_221, undefined, t28528, uint32_t(3)); });
(void)({ const Value t28531 = a2_16560; const Value t28533 = get(t28531, NM(1177), SITE(18588)); const double t28534 = (num(t28533) * num(heap5_16565)); set(t28531, NM(1177), Value(t28534), SITE(18589)); t28534; });
(void)({ const Value t28535 = a2_16560; const Value t28537 = get(t28535, NM(1178), SITE(18590)); const double t28538 = (num(t28537) * num(heap5_16565)); set(t28535, NM(1178), Value(t28538), SITE(18591)); t28538; });
(void)({ const Value t28539 = a2_16560; const Value t28541 = get(t28539, NM(1179), SITE(18592)); const double t28542 = (num(t28541) * ({ Value t28544 = ({ const Value t28543[] = {el2_16535, Value((-4.0)), Value(2.0)}; call(G.ease_223, undefined, t28543, uint32_t(3)); }); (num(t28544) * ((equal(land_16529, TX(53)) || equal(land_16529, TX(70))) ? 0.4 : 1.0)); })); set(t28539, NM(1179), Value(t28542), SITE(18593)); t28542; });
double calm2_16566 = (1.0 - num(({ const Value t28545[] = {({ const Value t28547 = ({ const Value t28546 = get(o_16526, NM(760), SITE(18594)); !t28546.none() ? t28546 : get(o_16526, NM(319), SITE(18595)); }); !t28547.none() ? t28547 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_223, undefined, t28545, uint32_t(3)); }))); double dawn_16567 = ({ Value t28550 = ({ const Value t28548[] = {Value(h4_16540), Value(2.5), Value(5.5)}; call(G.ease_223, undefined, t28548, uint32_t(3)); }); (num(t28550) * (1.0 - num(({ const Value t28549[] = {Value(h4_16540), Value((8.4 + (2.0 * frost_16556))), Value((10.4 + (2.2 * frost_16556)))}; call(G.ease_223, undefined, t28549, uint32_t(3)); })))); }); double eve6_16568 = ({ double t28553 = (num(({ const Value t28551[] = {Value(h4_16540), Value(20.0), Value(22.5)}; call(G.ease_223, undefined, t28551, uint32_t(3)); })) * 0.4); (t28553 + ((h4_16540 < 3.0) ? (0.4 * (1.0 - num(({ const Value t28552[] = {Value(h4_16540), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t28552, uint32_t(3)); })))) : 0.0)); }); Value chance_16569 = ({ const Value t28554[] = {({ Value t28558 = ({ const Value t28555[] = {seed2_16530, Value(3090.0), Value(({ double t28556 = (num(s2_16531) / 26000.0); (t28556 + (num(T4_16543) * 0.11)); }))}; call(G.noise_225, undefined, t28555, uint32_t(3)); }); add(t28558, Value((0.25 * (1.0 - num(({ const Value t28557[] = {temp_16544, Value(4.0), Value(16.0)}; call(G.ease_223, undefined, t28557, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_223, undefined, t28554, uint32_t(3)); }); Value damp_16570 = ({ const Value t28559[] = {Value((equal(land_16529, TX(34)) ? 0.45 : 1.0)), Value(0.06), sere_16539}; call(G.mix3_221, undefined, t28559, uint32_t(3)); });
(void)({ const Value t28581 = ({ const Value t28560[] = {Value(({ double t28580 = ({ double t28576 = ({ double t28563 = (((num(({ const Value t28561[] = {Value((dawn_16567 + eve6_16568))}; call(G.clamp4_220, undefined, t28561, uint32_t(1)); })) * calm2_16566) * num(chance_16569)) * num(damp_16570)); (t28563 * (1.0 - num(({ const Value t28562[] = {c2_16536, Value(0.4), Value(0.9)}; call(G.ease_223, undefined, t28562, uint32_t(3)); })))); }); double t28577 = (({ double t28570 = (({ double t28567 = (0.8 * num(({ const Value t28564[] = {({ const Value t28565 = get(o_16526, NM(488), SITE(18596)); !t28565.none() ? t28565 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t28564, uint32_t(3)); }))); (t28567 * (1.0 - num(({ const Value t28566[] = {rain2_16545, Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t28566, uint32_t(3)); })))); }) * calm2_16566); (t28570 * num(({ const Value t28568[] = {({ const Value t28569[] = {seed2_16530, Value(3091.0), Value((num(s2_16531) / 15000.0))}; call(G.noise_225, undefined, t28569, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_223, undefined, t28568, uint32_t(3)); }))); }) * num(damp_16570)); Jmax(Jmax(t28576, t28577), ({ double t28575 = (0.75 * num(({ const Value t28571[] = {({ const Value t28572 = get(o_16526, NM(1180), SITE(18597)); !t28572.none() ? t28572 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_223, undefined, t28571, uint32_t(3)); }))); (t28575 * (1.0 - num(({ const Value t28573[] = {({ const Value t28574 = get(o_16526, NM(1180), SITE(18598)); !t28574.none() ? t28574 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_223, undefined, t28573, uint32_t(3)); })))); })); }); (t28580 * (1.0 - num(({ const Value t28578[] = {({ const Value t28579 = get(o_16526, NM(1181), SITE(18599)); !t28579.none() ? t28579 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t28578, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t28560, uint32_t(1)); }); set(out10_16528, NM(1147), t28581, SITE(18600)); t28581; });
(void)({ const Value t28593 = ({ const Value t28582[] = {Value(({ double t28592 = ({ double t28588 = ({ double t28586 = ({ double t28584 = ((equal(land_16529, TX(42)) ? 1.0 : (0.5 * num(({ const Value t28583[] = {Value((num(hills5_16554) * 4.0))}; call(G.clamp4_220, undefined, t28583, uint32_t(1)); })))) * calm2_16566); (t28584 * (1.0 - num(wet7_16563))); }); (t28586 * (1.0 - num(({ const Value t28585[] = {c2_16536, Value(0.55), Value(0.95)}; call(G.ease_223, undefined, t28585, uint32_t(3)); })))); }); (t28588 * num(({ const Value t28587[] = {Value(dawn_16567), Value((1.0 - (0.45 * grow3_16549))), Value(frost_16556)}; call(G.mix3_221, undefined, t28587, uint32_t(3)); }))); }); (t28592 * num(({ const Value t28589[] = {add(({ const Value t28590[] = {seed2_16530, Value(3092.0), Value(({ double t28591 = (num(s2_16531) / 40000.0); (t28591 + (num(T4_16543) * 0.05)); }))}; call(G.noise_225, undefined, t28590, uint32_t(3)); }), Value((0.5 * frost_16556))), Value((-0.05)), Value(0.45)}; call(G.ease_223, undefined, t28589, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t28582, uint32_t(1)); }); set(out10_16528, NM(306), t28593, SITE(18601)); t28593; });
{
double ln_16582 = (std::fabs(num(lat2_16534)) / G.RAD4_1413); double week2_16583 = (south_16542 ? std::fabs((Jmod(((doy_16541 - 355.0) + 547.0), G.YEAR_1414) - 182.0)) : std::fabs((doy_16541 - 178.0)));
(void)({ Value t28607 = get(out10_16528, NM(95), SITE(18602)); ({ const double t28606 = ({ double t28605 = ({ double t28602 = ({ double t28600 = ({ double t28598 = ({ Value t28596 = ({ const Value t28594[] = {Value(ln_16582), Value(44.0), Value(49.0)}; call(G.ease_223, undefined, t28594, uint32_t(3)); }); (num(t28596) * (1.0 - num(({ const Value t28595[] = {Value(week2_16583), Value(28.0), Value(46.0)}; call(G.ease_223, undefined, t28595, uint32_t(3)); })))); }); (t28598 * num(({ const Value t28597[] = {Value((-num(el2_16535))), Value(5.5), Value(8.0)}; call(G.ease_223, undefined, t28597, uint32_t(3)); }))); }); (t28600 * (1.0 - num(({ const Value t28599[] = {Value((-num(el2_16535))), Value(14.0), Value(17.0)}; call(G.ease_223, undefined, t28599, uint32_t(3)); })))); }); (t28602 * (1.0 - num(({ const Value t28601[] = {c2_16536, Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t28601, uint32_t(3)); })))); }); (t28605 * num(({ const Value t28603[] = {({ const Value t28604[] = {seed2_16530, Value(3093.0), Value(((std::floor(((num(T4_16543) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_225, undefined, t28604, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_223, undefined, t28603, uint32_t(3)); }))); }); set(t28607, NM(1182), Value(t28606), SITE(18603)); t28606; }); });
}
(void)({ const double t28613 = ({ Value t28612 = ({ const Value t28608[] = {get(a2_16560, NM(1183), SITE(18604)), Value(0.35), Value(0.7)}; call(G.ease_223, undefined, t28608, uint32_t(3)); }); (num(t28612) * num(({ const Value t28609[] = {({ const Value t28610[] = {seed2_16530, Value(3094.0), Value(({ double t28611 = (num(s2_16531) / 30000.0); (t28611 + (num(T4_16543) * 0.3)); }))}; call(G.noise_225, undefined, t28610, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_223, undefined, t28609, uint32_t(3)); }))); }); set(out10_16528, NM(1184), Value(t28613), SITE(18605)); t28613; });
(void)({ const Value t28614 = top2_16561; set(out10_16528, NM(13), t28614, SITE(18606)); t28614; });
(void)({ const double t28615 = most_16562; set(out10_16528, NM(3), Value(t28615), SITE(18607)); t28615; });
(void)({ const Value t28616 = c2_16536; set(out10_16528, NM(847), t28616, SITE(18608)); t28616; });
return out10_16528;
}
// halo 48356
Value f1738(Value K_16763, double a2_16764) { Globals& G = *now_; 
const Value t28851 = K_16763; needObject(t28851); Value c2_16765 = get(t28851, NM(128), SITE(18838)); Value css12_16766 = get(t28851, NM(233), SITE(18839)); Value L3_16767 = get(t28851, NM(171), SITE(18840)); Value yh_16768 = get(t28851, NM(612), SITE(18841)); Value f3_16769 = get(t28851, NM(181), SITE(18842)); Value sunX_16770 = get(t28851, NM(620), SITE(18843)); Value sunEl_16771 = get(t28851, NM(323), SITE(18844)); Value sky2_16772 = get(t28851, NM(321), SITE(18845)); Value w_16773 = get(t28851, NM(4), SITE(18846)); Value box10_16774 = get(t28851, NM(82), SITE(18847)); double on13_16775 = ({ double t28856 = ({ double t28854 = (a2_16764 * num(({ const Value t28852[] = {sunEl_16771, Value(2.0), Value(9.0)}; call(G.ease_223, undefined, t28852, uint32_t(3)); }))); (t28854 * (1.0 - num(({ const Value t28853[] = {sunEl_16771, Value(50.0), Value(62.0)}; call(G.ease_223, undefined, t28853, uint32_t(3)); })))); }); (t28856 * (1.0 - (0.4 * num(({ const Value t28855[] = {get(get(K_16763, NM(120), SITE(18848)), NM(186), SITE(18849)), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t28855, uint32_t(3)); }))))); });
if ((on13_16775 < 0.02)) {
return undefined;
}
double Y_16776 = (num(yh_16768) - (num(f3_16769) * std::tan(Jmin(1.2, num(get(get(sky2_16772, NM(262), SITE(18850)), NM(324), SITE(18851))))))); double R3_16777 = ({ double t28857 = (num(f3_16769) * std::tan((22.0 * G.RAD4_1413))); (t28857 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16772, NM(262), SITE(18852)), NM(324), SITE(18853))))))); });
if (((({ Value t28858 = add(sunX_16770, Value((R3_16777 * 1.2))); less(t28858, get(box10_16774, NM(7), SITE(18854)), 0); }) || ({ double t28859 = (num(sunX_16770) - (R3_16777 * 1.2)); less(Value(t28859), add(get(box10_16774, NM(7), SITE(18855)), w_16773), 1); })) || less(Value((Y_16776 + (R3_16777 * 1.2))), get(box10_16774, NM(8), SITE(18856)), 0))) {
return undefined;
}
Value g_16778 = ({ const Value t28860 = c2_16765; ({ const Value t28861[] = {sunX_16770, Value(Y_16776), Value((R3_16777 * 0.62)), sunX_16770, Value(Y_16776), Value((R3_16777 * 1.3))}; invoke(t28860, NM(42), SITE(18857), t28861, uint32_t(6)); }); }); Value q2_16779 = ({ const Value t28862 = K_16763; ({ const Value t28863[] = {({ const Value t28864 = L3_16767; ({ const Value t28865[] = {Value(0.0), Value(25.0)}; invoke(t28864, NM(321), SITE(18858), t28865, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28862, NM(234), SITE(18859), t28863, uint32_t(3)); }); });
for (Walk t28866(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28868 = K_16763; ({ const Value t28869[] = {q2_16779, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28868, NM(234), SITE(18860), t28869, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16779, Value(0.24)}), listed({Value(0.68), q2_16779, Value(0.11)}), listed({Value(1.0), q2_16779, Value(0.0)})})); t28866.next();) { const Value t28867 = listOf(t28866.now()); Value u_16780 = element(t28867, 0.0); Value col_16781 = element(t28867, 1.0); Value v_16782 = element(t28867, 2.0);
(void)({ const Value t28870 = g_16778; ({ const Value t28871[] = {u_16780, ({ const Value t28872[] = {col_16781, Value((num(v_16782) * on13_16775))}; call(css12_16766, undefined, t28872, uint32_t(2)); })}; invoke(t28870, NM(43), SITE(18861), t28871, uint32_t(2)); }); });
}
(void)({ const Value t28873 = g_16778; set(c2_16765, NM(25), t28873, SITE(18862)); t28873; });
(void)({ const Value t28874 = c2_16765; invoke(t28874, NM(159), SITE(18863), nullptr, uint32_t(0)); });
(void)({ const Value t28875 = c2_16765; ({ const Value t28876[] = {sunX_16770, Value(Y_16776), Value((R3_16777 * 1.3)), Value(0.0), Value(G.TAU25_1412)}; invoke(t28875, NM(175), SITE(18864), t28876, uint32_t(5)); }); });
(void)({ const Value t28877 = c2_16765; ({ const Value t28878[] = {sunX_16770, Value(Y_16776), Value((R3_16777 * 0.62)), Value(G.TAU25_1412), Value(0.0), Value(true)}; invoke(t28877, NM(175), SITE(18865), t28878, uint32_t(6)); }); });
(void)({ const Value t28879 = c2_16765; invoke(t28879, NM(161), SITE(18866), nullptr, uint32_t(0)); });
return undefined;
}
// fromReport 49090
Value f1749(Value d_16919) { Globals& G = *now_; 
Value c2_16920 = ({ Value t29065; t29065 = ({ const Value t29066 = d_16919; if (t29066.none()) goto L29064; get(t29066, NM(1220), SITE(19012)); }); L29064: t29065; });
if (((!truthy(c2_16920) || !truthy(({ const Value t29067 = global(NM(1043), SITE(19013)); ({ const Value t29068[] = {get(c2_16920, NM(1221), SITE(19014))}; invoke(t29067, NM(1222), SITE(19015), t29068, uint32_t(1)); }); }))) || !truthy(({ const Value t29069 = global(NM(1043), SITE(19016)); ({ const Value t29070[] = {get(c2_16920, NM(1223), SITE(19017))}; invoke(t29069, NM(1222), SITE(19018), t29070, uint32_t(1)); }); })))) {
return null;
}
Value k_16921 = get(c2_16920, NM(1223), SITE(19019)); double i_16923 = (num(f1750(get(c2_16920, NM(1224), SITE(19020)))) * 4.0);
Value least_16924 = ({ const Value t29071 = element(made(SHAPE(327), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16921); truthy(t29071) ? t29071 : Value(0.0); }); Value rain2_16925 = ({ const Value t29072[] = {Value(Jmax(num(least_16924), ((i_16923 > 0.1) ? Jpow((i_16923 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_220, undefined, t29072, uint32_t(1)); }); Value w_16926 = f1750(get(c2_16920, NM(1247), SITE(19021))); Value see3_16927 = (truthy(({ const Value t29073 = global(NM(1043), SITE(19023)); ({ const Value t29074[] = {get(c2_16920, NM(1248), SITE(19024))}; invoke(t29073, NM(1222), SITE(19025), t29074, uint32_t(1)); }); })) ? get(c2_16920, NM(1248), SITE(19022)) : Value(20000.0));
Value fog_16928 = (((equal(k_16921, Value(45.0)) || equal(k_16921, Value(48.0))) || less(see3_16927, Value(1000.0), 0)) ? ({ const Value t29075[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16927)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_220, undefined, t29075, uint32_t(1)); }) : Value(((less(see3_16927, Value(5000.0), 0) && less(rain2_16925, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16929 = (num(f1750(get(c2_16920, NM(1249), SITE(19026)))) / 100.0); double lo_16930 = (truthy(({ const Value t29076 = global(NM(1043), SITE(19028)); ({ const Value t29077[] = {get(c2_16920, NM(1250), SITE(19029))}; invoke(t29076, NM(1222), SITE(19030), t29077, uint32_t(1)); }); })) ? (num(get(c2_16920, NM(1250), SITE(19027))) / 100.0) : cc_16929); double mi_16931 = (num(f1750(get(c2_16920, NM(1251), SITE(19031)))) / 100.0); double hi_16932 = (num(f1750(get(c2_16920, NM(1252), SITE(19032)))) / 100.0); double open11_16933 = (1.0 - Jmax(lo_16930, (0.8 * mi_16931)));
return made(SHAPE(328), {Value(lo_16930), Value(mi_16931), Value(hi_16932), ({ const Value t29078[] = {Value(((1.1 * open11_16933) + 0.1))}; call(G.clamp4_220, undefined, t29078, uint32_t(1)); }), ({ const Value t29079[] = {Value(((1.15 * open11_16933) + 0.08))}; call(G.clamp4_220, undefined, t29079, uint32_t(1)); }), Value(cc_16929), rain2_16925, Value(((equal(k_16921, Value(96.0)) || equal(k_16921, Value(99.0))) ? 0.6 : 0.0)), fog_16928, w_16926, ({ const Value t29080[] = {Value(((num(f1750(get(c2_16920, NM(1259), SITE(19033)))) - num(w_16926)) / 10.0))}; call(G.clamp4_220, undefined, t29080, uint32_t(1)); }), Value(({ Value t29081 = f1750(get(c2_16920, NM(1260), SITE(19034))); (num(t29081) * G.RAD5_1439); })), Value((less(k_16921, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16920, NM(1221), SITE(19035)), f1750(get(d_16919, NM(1257), SITE(19036))), (less(see3_16927, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29082[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16927)))) / 2.6))}; call(G.clamp4_220, undefined, t29082, uint32_t(1)); })), k_16921});
}
// far7 52944
Value f1839(Value X_17541, Value world_17519) { Globals& G = *now_; 
return ({ const Value t30413[] = {({ const Value t30414 = world_17519; ({ const Value t30415[] = {X_17541}; invoke(t30414, NM(116), SITE(19789), t30415, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t30413, uint32_t(1)); });
}
Value w1839(const Call& c) { (void)c; const Value world_17519 = c.fn->held_()[0]; return Value(f1839(c[0], world_17519)); }
// dirt 53077
Value f1860(Value K_17647, Value R3_17648, Value t_17649, double a2_17650, double b_17651) { Globals& G = *now_; 
const Value t30494 = K_17647; needObject(t30494); Value c2_17652 = get(t30494, NM(128), SITE(19845)); Value PX_17653 = get(t30494, NM(296), SITE(19846)); Value PY_17654 = get(t30494, NM(297), SITE(19847)); Value world_17655 = get(t30494, NM(119), SITE(19848)); Value css12_17656 = get(t30494, NM(233), SITE(19849)); Value mixc16_17657 = get(t30494, NM(234), SITE(19850)); Value L3_17658 = get(t30494, NM(171), SITE(19851)); Value frost_17659 = get(t30494, NM(281), SITE(19852)); Value smear_17660 = get(t30494, NM(370), SITE(19853)); Value WHITE32_17661 = get(t30494, NM(1023), SITE(19854)); Value BLACK22_17662 = get(t30494, NM(1024), SITE(19855)); Value hash3_17663 = get(t30494, NM(1300), SITE(19856)); Value noise3_17664 = get(t30494, NM(1301), SITE(19857)); Value here3_17665 = get(t30494, NM(120), SITE(19858)); Value white2_17666 = get(t30494, NM(332), SITE(19859)); Value H6_17667 = get(world_17655, NM(40), SITE(19860)); Value sd_17668 = get(world_17655, NM(106), SITE(19861)); Value RR_17669 = ({ const Value t30495 = world_17655; ({ const Value t30496[] = {Value(a2_17650)}; invoke(t30495, NM(406), SITE(19862), t30496, uint32_t(1)); }); }); Value q2_17670 = ({ const Value t30497[] = {get(world_17655, NM(78), SITE(19863)), RR_17669}; call(G.soilOf_254, undefined, t30497, uint32_t(2)); }); Value soil_17671 = ({ const Value t30498[] = {({ const Value t30499[] = {({ const Value t30500 = L3_17658; ({ const Value t30501[] = {q2_17670}; invoke(t30500, NM(267), SITE(19864), t30501, uint32_t(1)); }); }), Value(0.7)}; call(frost_17659, undefined, t30499, uint32_t(2)); }), get(L3_17658, NM(78), SITE(19865)), Value((0.18 * num(get(L3_17658, NM(203), SITE(19866)))))}; call(mixc16_17657, undefined, t30498, uint32_t(3)); }); Value wet7_17672 = ({ const Value t30502[] = {({ const Value t30503 = get(here3_17665, NM(488), SITE(19867)); truthy(t30503) ? t30503 : Value(0.0); })}; call(G.clamp11_1606, undefined, t30502, uint32_t(1)); }); Value body3_17673 = ({ const Value t30504[] = {soil_17671, ({ const Value t30505[] = {({ const Value t30506[] = {soil_17671, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc16_17657, undefined, t30506, uint32_t(3)); }), BLACK22_17662, Value(0.3)}; call(mixc16_17657, undefined, t30505, uint32_t(3)); }), Value((0.75 * num(wet7_17672)))}; call(mixc16_17657, undefined, t30504, uint32_t(3)); }); Value calm2_17674 = ({ const Value t30507[] = {Value((1.0 - (num(smear_17660) / 2.0)))}; call(G.clamp11_1606, undefined, t30507, uint32_t(1)); }); Value e0_17675 = Value(function(w1861, "e0", 1, {world_17655, noise3_17664, sd_17668, calm2_17674}, 2)); Value e1_17676 = Value(function(w1862, "e1", 1, {world_17655, noise3_17664, sd_17668, calm2_17674}, 2));
Value g_17678 = Value(function(w1864, "g", 1, {t_17649}, 2));
(void)({ g_17678; undefined; });
(void)({ const Value t30508[] = {K_17647, R3_17648, e0_17675, e1_17676, Value(a2_17650), Value(b_17651)}; call(G.band_1608, undefined, t30508, uint32_t(6)); });
(void)({ const Value t30510 = ({ const Value t30509[] = {body3_17673}; call(css12_17656, undefined, t30509, uint32_t(1)); }); set(c2_17652, NM(25), t30510, SITE(19868)); t30510; });
(void)({ const Value t30511 = c2_17652; invoke(t30511, NM(161), SITE(19869), nullptr, uint32_t(0)); });
if ((({ Value t30512 = get(t_17649, NM(95), SITE(19870)); less(t30512, get(R3_17648, NM(117), SITE(19871)), 1); }) || ({ Value t30513 = get(t_17649, NM(96), SITE(19872)); less(t30513, get(R3_17648, NM(118), SITE(19873)), 0); }))) {
{
for (Walk t30514(listed({get(t_17649, NM(95), SITE(19874)), get(t_17649, NM(96), SITE(19875))})); t30514.next();) { Value e_17684 = t30514.now();
if ((less(e_17684, get(R3_17648, NM(117), SITE(19876)), 1) && less(e_17684, get(R3_17648, NM(118), SITE(19877)), 0))) {
{
double d_17685 = (equal(e_17684, get(t_17649, NM(95), SITE(19878))) ? (-1.0) : 1.0);
(void)({ const Value t30515 = c2_17652; invoke(t30515, NM(159), SITE(19879), nullptr, uint32_t(0)); });
Value l_17686 = Value(array());
{ double k_17687 = 0.0;
for (; (k_17687 <= 9.0); (k_17687 = (k_17687 + 1.0))) {
{
double z_17688 = (28.0 + ((8.0 * k_17687) / 9.0));
(void)({ const Value t30517 = l_17686; ({ const Value t30518[] = {listed({add(e_17684, Value((d_17685 * (1.2 + (3.4 * num(({ const Value t30519[] = {sd_17668, Value(1745.0), Value(Jround(num(e_17684))), Value(k_17687)}; call(hash3_17663, undefined, t30519, uint32_t(4)); }))))))), Value(z_17688)})}; invoke(t30517, NM(2), SITE(19880), t30518, uint32_t(1)); }); });
}
} }
(void)({ const Value t30520 = c2_17652; ({ const Value t30521[] = {({ const Value t30522[] = {Value((num(e_17684) - (d_17685 * 0.1))), Value(28.0)}; call(PX_17653, undefined, t30522, uint32_t(2)); }), ({ const Value t30523[] = {({ const Value t30524[] = {e_17684}; call(H6_17667, undefined, t30524, uint32_t(1)); }), Value(28.0)}; call(PY_17654, undefined, t30523, uint32_t(2)); })}; invoke(t30520, NM(166), SITE(19881), t30521, uint32_t(2)); }); });
for (Walk t30525(l_17686); t30525.next();) { const Value t30526 = listOf(t30525.now()); Value X_17689 = element(t30526, 0.0); Value z_17690 = element(t30526, 1.0);
(void)({ const Value t30527 = c2_17652; ({ const Value t30528[] = {({ const Value t30529[] = {X_17689, z_17690}; call(PX_17653, undefined, t30529, uint32_t(2)); }), ({ const Value t30530[] = {({ const Value t30531[] = {X_17689}; call(H6_17667, undefined, t30531, uint32_t(1)); }), z_17690}; call(PY_17654, undefined, t30530, uint32_t(2)); })}; invoke(t30527, NM(165), SITE(19882), t30528, uint32_t(2)); }); });
}
(void)({ const Value t30532 = c2_17652; ({ const Value t30533[] = {({ const Value t30534[] = {Value((num(e_17684) - (d_17685 * 0.1))), Value(36.0)}; call(PX_17653, undefined, t30534, uint32_t(2)); }), ({ const Value t30535[] = {({ const Value t30536[] = {e_17684}; call(H6_17667, undefined, t30536, uint32_t(1)); }), Value(36.0)}; call(PY_17654, undefined, t30535, uint32_t(2)); })}; invoke(t30532, NM(165), SITE(19883), t30533, uint32_t(2)); }); });
(void)({ const Value t30537 = c2_17652; invoke(t30537, NM(164), SITE(19884), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = ({ const Value t30538[] = {body3_17673, Value(0.75)}; call(css12_17656, undefined, t30538, uint32_t(2)); }); set(c2_17652, NM(25), t30539, SITE(19885)); t30539; });
(void)({ const Value t30540 = c2_17652; invoke(t30540, NM(161), SITE(19886), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t30541(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t30541.next();) { const Value t30542 = listOf(t30541.now()); Value z_17691 = element(t30542, 0.0); Value w_17692 = element(t30542, 1.0); Value k_17693 = element(t30542, 2.0);
{
(void)({ const Value t30543[] = {K_17647, R3_17648, Value(function(w1865, "", 1, {z_17691, w_17692, noise3_17664, sd_17668}, 2)), Value(function(w1866, "", 1, {z_17691, w_17692, noise3_17664, sd_17668}, 2)), Value(a2_17650), Value(b_17651)}; call(G.band_1608, undefined, t30543, uint32_t(6)); });
(void)({ const Value t30546 = ({ const Value t30544[] = {({ const Value t30545[] = {body3_17673, BLACK22_17662, Value(0.5)}; call(mixc16_17657, undefined, t30545, uint32_t(3)); }), add(k_17693, Value((0.12 * num(wet7_17672))))}; call(css12_17656, undefined, t30544, uint32_t(2)); }); set(c2_17652, NM(25), t30546, SITE(19887)); t30546; });
(void)({ const Value t30547 = c2_17652; invoke(t30547, NM(161), SITE(19888), nullptr, uint32_t(0)); });
}
}
for (Walk t30548(listed({Value(30.0), Value(31.9), Value(33.7)})); t30548.next();) { Value z_17696 = t30548.now();
{
(void)({ const Value t30549[] = {K_17647, R3_17648, Value(function(w1867, "", 1, {z_17696, noise3_17664, sd_17668}, 2)), Value(function(w1868, "", 1, {z_17696}, 2)), Value(a2_17650), Value(b_17651)}; call(G.band_1608, undefined, t30549, uint32_t(6)); });
(void)({ const Value t30552 = ({ const Value t30550[] = {({ const Value t30551[] = {body3_17673, WHITE32_17661, Value(0.35)}; call(mixc16_17657, undefined, t30551, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_17672))))}; call(css12_17656, undefined, t30550, uint32_t(2)); }); set(c2_17652, NM(25), t30552, SITE(19889)); t30552; });
(void)({ const Value t30553 = c2_17652; invoke(t30553, NM(161), SITE(19890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30554 = c2_17652; invoke(t30554, NM(159), SITE(19891), nullptr, uint32_t(0)); });
{ double i_17699 = std::floor((a2_17650 / 0.8));
for (; ((i_17699 * 0.8) < b_17651); (i_17699 = (i_17699 + 1.0))) {
{
Value h4_17700 = ({ const Value t30556[] = {sd_17668, Value(1759.0), Value(i_17699)}; call(hash3_17663, undefined, t30556, uint32_t(3)); });
if (less(h4_17700, Value(0.62), 1)) {
continue;
}
double X_17701 = (({ double t30557 = i_17699; (t30557 + (num(h4_17700) / 0.62)); }) * 0.8); Value z_17702 = ({ Value t30562 = ({ const Value t30558[] = {({ const Value t30559 = world_17655; ({ const Value t30560[] = {Value(X_17701)}; invoke(t30559, NM(116), SITE(19892), t30560, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30558, uint32_t(1)); }); add(t30562, Value((7.6 * num(({ const Value t30561[] = {sd_17668, Value(1760.0), Value(i_17699)}; call(hash3_17663, undefined, t30561, uint32_t(3)); }))))); }); double w_17703 = ({ double t30564 = (0.05 + ((0.12 * Jpow(num(({ const Value t30563[] = {sd_17668, Value(1761.0), Value(i_17699)}; call(hash3_17663, undefined, t30563, uint32_t(3)); })), 3.0)) * 2.0)); (t30564 + (num(smear_17660) * 0.16)); }); double m3_17704 = ({ Value t30565 = get(K_17647, NM(181), SITE(19893)); (num(t30565) / num(add(z_17702, get(K_17647, NM(285), SITE(19894))))); });
if (((X_17701 > a2_17650) && (X_17701 < b_17651))) {
(void)({ const Value t30566 = c2_17652; ({ const Value t30567[] = {Value((num(({ const Value t30568[] = {Value(X_17701), z_17702}; call(PX_17653, undefined, t30568, uint32_t(2)); })) - (w_17703 * m3_17704))), Value((num(({ const Value t30569[] = {({ const Value t30570[] = {Value(X_17701)}; call(H6_17667, undefined, t30570, uint32_t(1)); }), z_17702}; call(PY_17654, undefined, t30569, uint32_t(2)); })) - (0.05 * m3_17704))), Value(((2.0 * w_17703) * m3_17704)), Value(Jmax(0.7, (0.05 * m3_17704)))}; invoke(t30566, NM(214), SITE(19895), t30567, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30573 = ({ const Value t30571[] = {({ const Value t30572[] = {body3_17673, (less(white2_17666, Value(0.3), 1) ? WHITE32_17661 : BLACK22_17662), Value(0.42)}; call(mixc16_17657, undefined, t30572, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_17674)))))}; call(css12_17656, undefined, t30571, uint32_t(2)); }); set(c2_17652, NM(25), t30573, SITE(19896)); t30573; });
(void)({ const Value t30574 = c2_17652; invoke(t30574, NM(161), SITE(19897), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30576 = less(wet7_17672, Value(0.25), 1); t30576 ? Value(t30576) : ({ const Value t30575[] = {world_17655}; call(G.soilWet_1614, undefined, t30575, uint32_t(1)); }); }))) {
{
double W8_17705 = Jmax(num(wet7_17672), 0.3);
(void)({ const Value t30577 = c2_17652; invoke(t30577, NM(159), SITE(19898), nullptr, uint32_t(0)); });
{ Box* i_17706 = box(Value(std::floor((a2_17650 / 21.0))));
for (bool t30578 = false;; t30578 = true) { if (t30578) { i_17706 = box(i_17706->v); (i_17706->v = Value((num(i_17706->v) + 1.0)));
 } if (!((num(i_17706->v) * 21.0) < b_17651)) break;
{

if (less(f1869(0.0, hash3_17663, sd_17668, i_17706), Value((0.25 + (0.6 * W8_17705))), 1)) {
continue;
}
double X_17708 = (num(({ Value t30579 = i_17706->v; add(t30579, f1869(1.0, hash3_17663, sd_17668, i_17706)); })) * 21.0); Value z_17709 = ({ Value t30580 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30580, double(i32((num(f1869(2.0, hash3_17663, sd_17668, i_17706)) * 4.0)) | i32(0.0))); }); double m3_17710 = ({ Value t30581 = get(K_17647, NM(181), SITE(19899)); (num(t30581) / num(add(z_17709, get(K_17647, NM(285), SITE(19900))))); }); double r_17711 = ((0.7 + (1.5 * num(f1869(3.0, hash3_17663, sd_17668, i_17706)))) * m3_17710);
if (((X_17708 < (a2_17650 + 2.0)) || (X_17708 > (b_17651 - 2.0)))) {
continue;
}
(void)({ const Value t30582 = c2_17652; ({ const Value t30583[] = {add(({ const Value t30584[] = {Value(X_17708), z_17709}; call(PX_17653, undefined, t30584, uint32_t(2)); }), Value(r_17711)), ({ const Value t30585[] = {({ const Value t30586[] = {Value(X_17708)}; call(H6_17667, undefined, t30586, uint32_t(1)); }), z_17709}; call(PY_17654, undefined, t30585, uint32_t(2)); })}; invoke(t30582, NM(166), SITE(19901), t30583, uint32_t(2)); }); });
(void)({ const Value t30587 = c2_17652; ({ const Value t30588[] = {({ const Value t30589[] = {Value(X_17708), z_17709}; call(PX_17653, undefined, t30589, uint32_t(2)); }), ({ const Value t30590[] = {({ const Value t30591[] = {Value(X_17708)}; call(H6_17667, undefined, t30591, uint32_t(1)); }), z_17709}; call(PY_17654, undefined, t30590, uint32_t(2)); }), Value((r_17711 + ((num(smear_17660) * m3_17710) * 0.3))), Value(Jmax(0.9, (r_17711 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30587, NM(160), SITE(19902), t30588, uint32_t(7)); }); });
}
} }
(void)({ const Value t30594 = ({ const Value t30592[] = {({ const Value t30593[] = {get(L3_17658, NM(274), SITE(19903)), body3_17673, Value(0.35)}; call(mixc16_17657, undefined, t30593, uint32_t(3)); }), Value(0.5)}; call(css12_17656, undefined, t30592, uint32_t(2)); }); set(c2_17652, NM(25), t30594, SITE(19904)); t30594; });
(void)({ const Value t30595 = c2_17652; invoke(t30595, NM(161), SITE(19905), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mean 53821
Value f1940(double ve_18254) { Globals& G = *now_; 
double l_18255 = 0.0; double a2_18256 = 0.0; double b_18257 = 0.0;
{ double k_18258 = 0.0;
for (; (k_18258 < 9.0); (k_18258 = (k_18258 + 1.0))) {
{
Value p_18259 = f1939((({ double t31639 = Jround(({ double t31638 = ((k_18258 + 0.5) / 9.0); (t31638 * (G.TX_1656 - 1.0)); })); (t31639 * num(G.NV_1630)); }) * 3.0), Value(ve_18254), undefined);
(void)(l_18255 = ({ double t31640 = l_18255; (t31640 + (num(element(p_18259, 0.0)) / 9.0)); }));
(void)(a2_18256 = ({ double t31641 = a2_18256; (t31641 + (num(element(p_18259, 1.0)) / 9.0)); }));
(void)(b_18257 = ({ double t31642 = b_18257; (t31642 + (num(element(p_18259, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_18255), Value(a2_18256), Value(b_18257)});
}
// function 56352
Value w2034(const Call& c) { (void)c;      
return made(SHAPE(334), {({ const Value t34853 = ({ const Value t34852[] = {Value(512.0)}; construct(global(NM(1286), SITE(22438)), t34852, uint32_t(1)); }); ({ const Value t34854[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34853, NM(161), SITE(22439), t34854, uint32_t(1)); }); }), Value(array())});
}
// function 56458
Value w2040(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19386 = c.fn->held_()[0]; Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19387 = c.fn->held_()[2]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_19334 = num(c.fn->held_()[4]);  Value i_19410 = c[0]; 
if (truthy(get(element(l_19386, i_19410), NM(621), SITE(22498)))) {
{
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34939 = WX_18625->v; ({ const Value t34940[] = {element(l_19386, add(i_19410, Value(1.0))), element(l_19386, add(i_19410, Value(4.0))), name_19387}; invoke(t34939, NM(438), SITE(22499), t34940, uint32_t(3)); }); }));
}
for (Walk t34941(get(element(l_19386, i_19410), NM(621), SITE(22500))); t34941.next();) { Value q2_19411 = t34941.now();
(void)({ const Value t34942[] = {c2_18567->v, q2_19411, element(l_19386, add(i_19410, Value(1.0))), element(l_19386, add(i_19410, Value(2.0))), element(l_19386, add(i_19410, Value(3.0))), Value((1.0 + (blur3_19334 / ((num(element(l_19386, add(i_19410, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34942, uint32_t(6)); });
}
}
}
return undefined;
}
// touch2 58446
Value f2177(Value X_20390, Value x_20391, Value aside6_20392, Value world_18569, Box* L3_18624, Box* facing_18611, Box* sunX_18609, Box* w_18572, Box* near13_18709) { Globals& G = *now_; if (missing(aside6_20392)) aside6_20392 = Value(0.0); 
double kin4_20393 = f25(world_18569, X_20390);
if ((kin4_20393 > 0.45)) {
return ({ const Value t37744[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t37745[] = {Value(kin4_20393), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t37745, uint32_t(3)); })))), TX(1849)}; call(G.from_682, undefined, t37744, uint32_t(4)); });
}
Value best2_20394 = ((less(get(L3_18624->v, NM(1326), SITE(24141)), Value(0.05), 1) && less(facing_18611->v, Value(0.05), 1)) ? ({ const Value t37746[] = {({ const Value t37747[] = {Value(({ double t37748 = (num(sunX_18609->v) - num(x_20391)); (t37748 / (num(w_18572->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_220, undefined, t37747, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_18624->v, NM(1326), SITE(24139)))) * num(facing_18611->v))), ({ const Value t37749[] = {get(L3_18624->v, NM(231), SITE(24140))}; call(G.hexOf2_1687, undefined, t37749, uint32_t(1)); })}; call(G.from_682, undefined, t37746, uint32_t(4)); }) : null);
for (Walk t37750(near13_18709->v); t37750.next();) { Value t_20395 = t37750.now();
if ((((equal(get(t_20395, NM(56), SITE(24142)), TX(52)) && !truthy(get(t_20395, NM(94), SITE(24143)))) && less(X_20390, get(t_20395, NM(77), SITE(24144)), 1)) && less(X_20390, get(t_20395, NM(75), SITE(24145)), 0))) {
{
double N8_20396 = Jround((num(X_20390) / 35.0)); Value on13_20397 = ((less(Value((N8_20396 * 35.0)), add(get(t_20395, NM(77), SITE(24147)), Value(20.0)), 1) && ((N8_20396 * 35.0) < (num(get(t_20395, NM(75), SITE(24148))) - 20.0))) ? ({ const Value t37751[] = {L3_18624->v, ({ const Value t37752[] = {get(world_18569, NM(106), SITE(24146)), Value(1400.0), Value(N8_20396)}; call(G.hash_224, undefined, t37752, uint32_t(3)); })}; call(G.street_1664, undefined, t37751, uint32_t(2)); }) : Value(0.0)); double d_20398 = ((N8_20396 * 35.0) - num(X_20390)); double k2_20399 = ({ double t37755 = ({ double t37753 = (0.8 * num(on13_20397)); (t37753 * num(get(L3_18624->v, NM(203), SITE(24149)))); }); (t37755 * (1.0 - num(({ const Value t37754[] = {Value(std::fabs(d_20398)), Value(5.0), Value(17.0)}; call(G.ease_223, undefined, t37754, uint32_t(3)); })))); });
if (less(Value(k2_20399), ({ const Value t37759 = ({ Value t37757; t37757 = ({ const Value t37758 = best2_20394; if (t37758.none()) goto L37756; get(t37758, NM(135), SITE(24150)); }); L37756: t37757; }); truthy(t37759) ? t37759 : Value(0.04); }), 1)) {
(void)(best2_20394 = ({ const Value t37760[] = {Value(d_20398), Value(7.0), Value(k2_20399), ({ const Value t37761[] = {G.WARM8_1698}; call(G.hexOf2_1687, undefined, t37761, uint32_t(1)); })}; call(G.from_682, undefined, t37760, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_20392, Value(2.0), 1) && less(get(L3_18624->v, NM(203), SITE(24151)), Value(0.05), 1))) {
{
for (Walk t37762(near13_18709->v); t37762.next();) { Value t_20400 = t37762.now();
if (equal(get(t_20400, NM(56), SITE(24152)), TX(40))) {
{
double k2_20401 = ({ double t37766 = ({ double t37764 = (0.75 * num(get(L3_18624->v, NM(203), SITE(24153)))); (t37764 * num(({ const Value t37763[] = {aside6_20392, Value(2.0), Value(9.0)}; call(G.ease_223, undefined, t37763, uint32_t(3)); }))); }); (t37766 * (1.0 - num(({ const Value t37765[] = {Value(std::fabs((num(X_20390) - num(get(t_20400, NM(77), SITE(24154)))))), Value(14.0), Value(30.0)}; call(G.ease_223, undefined, t37765, uint32_t(3)); })))); });
if (less(Value(k2_20401), ({ const Value t37770 = ({ Value t37768; t37768 = ({ const Value t37769 = best2_20394; if (t37769.none()) goto L37767; get(t37769, NM(135), SITE(24155)); }); L37767: t37768; }); truthy(t37770) ? t37770 : Value(0.04); }), 1)) {
(void)(best2_20394 = ({ const Value t37771[] = {Value((num(get(t_20400, NM(77), SITE(24156))) - num(X_20390))), Value(9.0), Value(k2_20401), TX(1850)}; call(G.from_682, undefined, t37771, uint32_t(4)); }));
}
}
}
}
}
}
return best2_20394;
}
// span7 58654
Value f2202(double z2_20525, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* dz_18580, Box* f3_18588, Box* right_18602) { 
return listed({Value(((num(s2_18590->v) - (({ double t38446 = (num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(24544)))); (t38446 * num(add(Value(z2_20525), dz_18580->v))); }) / num(f3_18588->v))) - 1.0)), add(add(s2_18590->v, Value((({ double t38447 = (num(right_18602->v) - num(carX_18598->v)); (t38447 * num(add(Value(z2_20525), dz_18580->v))); }) / num(f3_18588->v)))), Value(1.0))});
}
// free4 59112
Value f2345(double l2_21299, double t_21300, Value r_21301, double b2_21302, Value ax2_21256, double ay2_21257) { Globals& G = *now_; 
return ({ const Value t39334[] = {Value(((({ double t39335 = ((l2_21299 - num(ax2_21256)) - 4.0); Jmax(Jmax(Jmax(t39335, ((num(ax2_21256) - 4.0) - num(r_21301))), ((t_21300 - ay2_21257) + 1.0)), ((ay2_21257 - 8.0) - b2_21302)); }) - 0.5) / 6.0))}; call(G.clamp4_220, undefined, t39334, uint32_t(1)); });
}
// function 59209
Value w2355(const Call& c) { Globals& G = *now_; (void)c;   const Value p_21335 = c.fn->held_()[0]; const double half5_21338 = num(c.fn->held_()[1]);  Value m3_21339 = c[0]; Value o_21340 = c[1]; 
return Value(Jmin(num(m3_21339), num(({ const Value t39358[] = {Value((((({ double t39359 = std::fabs((num(element(o_21340, 0.0)) - num(p_21335))); (t39359 - num(element(o_21340, 1.0))); }) - half5_21338) - 5.0) / 8.0))}; call(G.clamp4_220, undefined, t39358, uint32_t(1)); }))));
}
// function 60792
Value w2383(const Call& c) { (void)c;     Value l_21484 = c[0]; 
return Value(equal(l_21484, TX(1879)));
}
// buttes 62399
Value f2405(Value K_21607, Value n3_21608, Value z_21609, Value i0_21610, Value N8_21611, Value x02_21612, Value dx_21613, Value SP_21614, Value Y_21615) { Globals& G = *now_; 
const Value t40012 = listOf(element(G.ROW3_1917, z_21609)); Value G16_21616 = element(t40012, 0.0); Value p_21617 = element(t40012, 1.0); Value lo_21618 = element(t40012, 2.0); Value hi_21619 = element(t40012, 3.0); Value wide4_21620 = element(t40012, 4.0); Value sd_21621 = get(get(K_21607, NM(119), SITE(25638)), NM(106), SITE(25639)); double m3_21622 = ({ Value t40013 = get(K_21607, NM(181), SITE(25640)); (num(t40013) / num(add(z_21609, get(K_21607, NM(285), SITE(25641))))); }); double a2_21623 = (std::floor(((num(i0_21610) * num(dx_21613)) / num(G16_21616))) - 1.0); double b_21624 = (std::ceil(((num(add(i0_21610, N8_21611)) * num(dx_21613)) / num(G16_21616))) + 1.0); Value sun_21625 = ({ const Value t40014[] = {K_21607}; call(G.sunSide_1915, undefined, t40014, uint32_t(1)); }); Value g_21626 = ({ const Value t40015[] = {K_21607}; call(G.dusk_1916, undefined, t40015, uint32_t(1)); }); bool snow2_21627 = ({ Value t40016 = get(K_21607, NM(243), SITE(25642)); less(t40016, get(get(K_21607, NM(120), SITE(25643)), NM(40), SITE(25644)), 0); });
{ Box* i_21628 = box(Value(a2_21623));
for (bool t40017 = false;; t40017 = true) { if (t40017) { i_21628 = box(i_21628->v); (i_21628->v = Value((num(i_21628->v) + 1.0)));
 } if (!less(i_21628->v, Value(b_21624), 2)) break;
{
double X_21630 = (num(({ Value t40018 = add(i_21628->v, Value(0.15)); add(t40018, Value((0.7 * num(f2406(1.0, sd_21621, n3_21608, i_21628))))); })) * num(G16_21616)); Value on13_21631 = ({ const Value t40019 = get(K_21607, NM(119), SITE(25645)); ({ const Value t40020[] = {Value(X_21630), Value(function(w2407, "", 1, {}, 2))}; invoke(t40019, NM(302), SITE(25646), t40020, uint32_t(2)); }); });
if ((less(on13_21631, Value(0.5), 0) || less(f2406(0.0, sd_21621, n3_21608, i_21628), p_21617, 1))) {
continue;
}
Value kind3_21632 = (less(f2406(2.0, sd_21621, n3_21608, i_21628), Value(0.34), 0) ? TX(1787) : (less(f2406(2.0, sd_21621, n3_21608, i_21628), Value(0.6), 0) ? TX(1883) : (less(f2406(2.0, sd_21621, n3_21608, i_21628), Value(0.82), 0) ? TX(1884) : TX(1885)))); double h4_21633 = ({ double t40022 = (num(({ const Value t40021[] = {lo_21618, hi_21619, f2406(3.0, sd_21621, n3_21608, i_21628)}; call(G.mix3_221, undefined, t40021, uint32_t(3)); })) * m3_21622); (t40022 * (equal(kind3_21632, TX(1883)) ? 0.82 : 1.0)); }); double w_21634 = ({ double t40024 = ((num(wide4_21620) * num(({ const Value t40023[] = {Value(0.7), Value(1.25), f2406(4.0, sd_21621, n3_21608, i_21628)}; call(G.mix3_221, undefined, t40023, uint32_t(3)); }))) * m3_21622); (t40024 * (equal(kind3_21632, TX(1883)) ? 2.1 : (equal(kind3_21632, TX(1885)) ? 0.9 : 0.8))); }); Value px3_21635 = ({ const Value t40025 = K_21607; ({ const Value t40026[] = {Value(X_21630), z_21609}; invoke(t40025, NM(296), SITE(25647), t40026, uint32_t(2)); }); }); double j_21636 = Jround(((num(px3_21635) - num(x02_21612)) / num(SP_21614)));
if ((less(px3_21635, Value((num(get(get(K_21607, NM(82), SITE(25648)), NM(7), SITE(25649))) - w_21634)), 0) || less(px3_21635, add(get(K_21607, NM(300), SITE(25650)), Value(w_21634)), 1))) {
continue;
}
Value y_21637 = add(element(Y_21615, ({ const Value t40027[] = {Value(j_21636), Value(0.0), Value((num(N8_21611) - 1.0))}; call(G.clamp4_220, undefined, t40027, uint32_t(3)); })), Value(2.5));
(void)f2397(K_21607, px3_21635, y_21637, w_21634, h4_21633, made(SHAPE(422), {add(Value((num(i_21628->v) * 31.0)), n3_21608), kind3_21632, z_21609, sun_21625, g_21626, Value(snow2_21627), ({ Value t40028 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t40028, double(i32((num(f2406(5.0, sd_21621, n3_21608, i_21628)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// all6 62586
Value f2431(double d_21810, Value c2_21792, Value top2_21802, Value low9_21803) { if (missing(d_21810)) d_21810 = 0.0; 
(void)({ const Value t40353 = c2_21792; invoke(t40353, NM(159), SITE(25866), nullptr, uint32_t(0)); });
(void)({ const Value t40354 = top2_21802; ({ const Value t40355[] = {Value(function(w2432, "", 2, {c2_21792, Value(d_21810)}, 2))}; invoke(t40354, NM(21), SITE(25867), t40355, uint32_t(1)); }); });
{ double i_21813 = (num(lengthOf(low9_21803, SITE(25868))) - 1.0);
for (; (i_21813 >= 0.0); (i_21813 = (i_21813 - 1.0))) {
(void)({ const Value t40357 = c2_21792; ({ const Value t40358[] = {element(element(low9_21803, i_21813), 0.0), element(element(low9_21803, i_21813), 1.0)}; invoke(t40357, NM(165), SITE(25869), t40358, uint32_t(2)); }); });
} }
(void)({ const Value t40359 = c2_21792; invoke(t40359, NM(164), SITE(25870), nullptr, uint32_t(0)); });
return undefined;
}
// crust 64033
Value f2464(Value K_22034) { Globals& G = *now_; 
const Value t40897 = K_22034; needObject(t40897); Value c2_22035 = get(t40897, NM(128), SITE(26155)); Value css12_22036 = get(t40897, NM(233), SITE(26156)); Value L3_22037 = get(t40897, NM(171), SITE(26157)); Value mixc16_22038 = get(t40897, NM(234), SITE(26158)); Value sd_22039 = get(get(K_22034, NM(119), SITE(26159)), NM(106), SITE(26160)); Value zs_22040 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_22041 = ({ const Value t40898[] = {K_22034, TX(1900)}; call(G.share_1953, undefined, t40898, uint32_t(2)); }); Value land_22042 = get(K_22034, NM(78), SITE(26161)); Value edge5_22043 = ({ const Value t40899[] = {({ const Value t40900 = L3_22037; ({ const Value t40901[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t40900, NM(267), SITE(26162), t40901, uint32_t(1)); }); }), get(L3_22037, NM(78), SITE(26163)), Value(0.3)}; call(mixc16_22038, undefined, t40899, uint32_t(3)); }); Value l_22044 = Value(array());

{ double e_22050 = 0.0;
for (; (e_22050 < 13.0); (e_22050 = (e_22050 + 1.0))) {
{
Value z_22051 = element(zs_22040, e_22050); double G16_22052 = (5.6 + (num(z_22051) * 0.034)); double m3_22053 = ({ Value t40903 = get(K_22034, NM(181), SITE(26164)); (num(t40903) / num(add(z_22051, get(K_22034, NM(285), SITE(26165))))); }); Value xl_22054 = ({ const Value t40904 = K_22034; ({ const Value t40905[] = {get(K_22034, NM(77), SITE(26166)), z_22051}; invoke(t40904, NM(296), SITE(26167), t40905, uint32_t(2)); }); }); double j0_22055 = (std::floor((({ Value t40906 = get(K_22034, NM(77), SITE(26168)); (num(t40906) - (((num(xl_22054) - num(get(get(K_22034, NM(82), SITE(26169)), NM(7), SITE(26170)))) + 20.0) / m3_22053)); }) / G16_22052)) - 1.0); double j1_22056 = (std::ceil((num(({ Value t40907 = get(K_22034, NM(77), SITE(26171)); add(t40907, Value(((num(add(get(K_22034, NM(300), SITE(26172)), Value(20.0))) - num(xl_22054)) / m3_22053))); })) / G16_22052)) + 1.0);
(void)({ const Value t40908 = c2_22035; invoke(t40908, NM(159), SITE(26173), nullptr, uint32_t(0)); });
double any2_22058 = 0.0;
{ double j_22061 = j0_22055;
for (; (j_22061 <= j1_22056); (j_22061 = (j_22061 + 1.0))) {
{
const Value t40911 = listOf(({ double t40910 = e_22050; f2465(t40910, j_22061, z_22051, sd_22039, zs_22040); })); Value X_22062 = element(t40911, 0.0); Value z1_22063 = element(t40911, 1.0);
if ((less(({ const Value t40912[] = {X_22062}; call(on13_22041, undefined, t40912, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_22062) - num(get(K_22034, NM(77), SITE(26174))))) > 1500.0))) {
continue;
}
const Value t40914 = listOf(({ double t40913 = e_22050; f2465(t40913, (j_22061 + 1.0), z_22051, sd_22039, zs_22040); })); Value Xb_22064 = element(t40914, 0.0); Value zb_22065 = element(t40914, 1.0); double G22_22066 = (5.6 + (num(element(zs_22040, (e_22050 + 1.0))) * 0.034)); double k_22067 = Jround(({ double t40915 = (num(X_22062) / G22_22066); (t40915 - (0.5 * double(i32((e_22050 + 1.0)) & i32(1.0)))); })); const Value t40917 = listOf(({ double t40916 = (e_22050 + 1.0); f2465(t40916, k_22067, element(zs_22040, (e_22050 + 1.0)), sd_22039, zs_22040); })); Value Xc_22068 = element(t40917, 0.0); Value zc_22069 = element(t40917, 1.0); Value x_22070 = ({ const Value t40918 = K_22034; ({ const Value t40919[] = {X_22062, z1_22063}; invoke(t40918, NM(296), SITE(26175), t40919, uint32_t(2)); }); }); Value yy_22071 = f2466(X_22062, z1_22063, K_22034, land_22042);
(void)({ const Value t40920 = c2_22035; ({ const Value t40921[] = {({ const Value t40922 = K_22034; ({ const Value t40923[] = {Xb_22064, zb_22065}; invoke(t40922, NM(296), SITE(26176), t40923, uint32_t(2)); }); }), f2466(Xb_22064, zb_22065, K_22034, land_22042)}; invoke(t40920, NM(166), SITE(26177), t40921, uint32_t(2)); }); });
(void)({ const Value t40924 = c2_22035; ({ const Value t40925[] = {x_22070, yy_22071}; invoke(t40924, NM(165), SITE(26178), t40925, uint32_t(2)); }); });
if ((e_22050 < 12.0)) {
(void)({ const Value t40926 = c2_22035; ({ const Value t40927[] = {({ const Value t40928 = K_22034; ({ const Value t40929[] = {Xc_22068, zc_22069}; invoke(t40928, NM(296), SITE(26179), t40929, uint32_t(2)); }); }), f2466(Xc_22068, zc_22069, K_22034, land_22042)}; invoke(t40926, NM(165), SITE(26180), t40927, uint32_t(2)); }); });
}
(void)(any2_22058 = 1.0);
}
} }
if (!truthy(any2_22058)) {
continue;
}
(void)({ const Value t40932 = ({ const Value t40930[] = {edge5_22043, Value(({ double t40931 = (0.5 * (1.0 - (e_22050 / 17.0))); (t40931 * (1.0 - (num(get(K_22034, NM(370), SITE(26181))) * 0.5))); }))}; call(css12_22036, undefined, t40930, uint32_t(2)); }); set(c2_22035, NM(158), t40932, SITE(26182)); t40932; });
(void)({ const double t40933 = Jmax(0.7, (0.12 * m3_22053)); set(c2_22035, NM(162), Value(t40933), SITE(26183)); t40933; });
(void)({ const Value t40934 = c2_22035; invoke(t40934, NM(163), SITE(26184), nullptr, uint32_t(0)); });
}
} }
(void)({ l_22044; undefined; });
return undefined;
}
// function 73447
Value w2739(const Call& c) { (void)c;   const double m3_23992 = num(c.fn->held_()[0]);  Value q2_24018 = c[0]; 
return Value(({ Value t45087 = element(q2_24018, 1.0); (num(t45087) - (num(element(q2_24018, 2.0)) * m3_23992)); }));
}
// ok2 83909
bool f2950(double X_26015, Value K_25993) { Globals& G = *now_; 
return less(({ const Value t49200[] = {K_25993, Value(X_26015), TX(2061)}; call(G.share4_2570, undefined, t49200, uint32_t(3)); }), Value(0.6), 1);
}
// downs 87321
Value f3012(Box* S37_26496) { 
return ({ const Value t50811 = get(S37_26496->v, NM(112), SITE(31940)); ({ const Value t50812[] = {Value(function(w3013, "", 3, {Value(reinterpret_cast<uint64_t>(S37_26496), 0)}, 2)), Value(0.0)}; invoke(t50811, NM(498), SITE(31941), t50812, uint32_t(2)); }); });
}
// lockSounds 87406
Value f3018(Value w_26623, Value s2_26624) { Globals& G = *now_; 
Value q2_26625 = ({ const Value t50827[] = {w_26623, s2_26624}; call(G.lockAt_2645, undefined, t50827, uint32_t(2)); }); Value S37_26626 = ({ const Value t50829 = q2_26625; !truthy(t50829) ? t50829 : ({ const Value t50828[] = {w_26623, q2_26625}; call(G.stateOf_2652, undefined, t50828, uint32_t(2)); }); });
return (truthy(S37_26626) ? ({ const Value t50832 = ({ const Value t50830 = get(S37_26626, NM(924), SITE(31958)); ({ const Value t50831[] = {Value(0.0)}; invoke(t50830, NM(318), SITE(31959), t50831, uint32_t(1)); }); }); ({ const Value t50833[] = {Value(function(w3019, "", 1, {s2_26624}, 2))}; invoke(t50832, NM(16), SITE(31960), t50833, uint32_t(1)); }); }) : Value(array()));
}
Value w3018(const Call& c) { (void)c;  return Value(f3018(c[0], c[1])); }
// one8 88932
double f3045(double e_26807, Value Q2_26791, Value z_26792, Value o_26793) { Globals& G = *now_; 
return double(i32(({ Value t51180 = ({ const Value t51178[] = {get(Q2_26791, NM(106), SITE(32206)), Value(7122.0), Value(double(i32(num(z_26792)) | i32(0.0))), Value(e_26807)}; call(G.hash_224, undefined, t51178, uint32_t(4)); }); (num(t51180) * num(({ const Value t51179 = get(o_26793, NM(208), SITE(32207)); truthy(t51179) ? t51179 : Value(9.0); }))); })) | i32(0.0));
}
// falls 89128
Value f3063(Value K_26971, Value Q2_26972, Value X_26973, double z_26974, double w_26975, double H6_26976, Value seed2_26977) { Globals& G = *now_; 
if (truthy(get(K_26971, NM(1594), SITE(32437)))) {
{
(void)({ const Value t51534 = K_26971; ({ const Value t51535[] = {TX(2115), made(SHAPE(469), {X_26973, Value(z_26974), Value(w_26975), Value(H6_26976), seed2_26977})}; invoke(t51534, NM(1594), SITE(32438), t51535, uint32_t(2)); }); });
return undefined;
}
}
const Value t51536 = K_26971; needObject(t51536); Value c2_26978 = get(t51536, NM(128), SITE(32439)); Value time_26979 = get(t51536, NM(123), SITE(32440)); Value f3_26980 = get(t51536, NM(181), SITE(32441)); Value dz_26981 = get(t51536, NM(285), SITE(32442)); double m3_26982 = (num(f3_26980) / num(add(Value(z_26974), dz_26981))); Value x_26983 = ({ const Value t51537 = K_26971; ({ const Value t51538[] = {X_26973, Value(z_26974)}; invoke(t51537, NM(296), SITE(32443), t51538, uint32_t(2)); }); }); Value y02_26984 = ({ const Value t51539 = K_26971; ({ const Value t51540[] = {add(({ const Value t51541 = Q2_26972; ({ const Value t51542[] = {X_26973}; invoke(t51541, NM(364), SITE(32444), t51542, uint32_t(1)); }); }), Value(H6_26976)), Value(z_26974)}; invoke(t51539, NM(297), SITE(32445), t51540, uint32_t(2)); }); }); Value y12_26985 = ({ const Value t51543 = K_26971; ({ const Value t51544[] = {({ const Value t51545 = Q2_26972; ({ const Value t51546[] = {X_26973}; invoke(t51545, NM(364), SITE(32446), t51546, uint32_t(1)); }); }), Value(z_26974)}; invoke(t51543, NM(297), SITE(32447), t51544, uint32_t(2)); }); }); double W8_26986 = (w_26975 * m3_26982);
if ((less(x_26983, Value((num(get(get(K_26971, NM(82), SITE(32448)), NM(7), SITE(32449))) - (W8_26986 * 3.0))), 0) || less(x_26983, add(get(K_26971, NM(300), SITE(32450)), Value((W8_26986 * 3.0))), 1))) {
return undefined;
}
Value col_26987 = ({ const Value t51547 = K_26971; ({ const Value t51548[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_26971, NM(171), SITE(32451)), NM(263), SITE(32452))))))}; invoke(t51547, NM(234), SITE(32453), t51548, uint32_t(3)); }); }); Value g_26988 = ({ const Value t51549 = c2_26978; ({ const Value t51550[] = {Value(0.0), y02_26984, Value(0.0), y12_26985}; invoke(t51549, NM(265), SITE(32454), t51550, uint32_t(4)); }); });
(void)({ const Value t51551 = g_26988; ({ const Value t51552[] = {Value(0.0), ({ const Value t51553 = K_26971; ({ const Value t51554[] = {col_26987, Value(0.85)}; invoke(t51553, NM(233), SITE(32455), t51554, uint32_t(2)); }); })}; invoke(t51551, NM(43), SITE(32456), t51552, uint32_t(2)); }); });
(void)({ const Value t51555 = g_26988; ({ const Value t51556[] = {Value(0.7), ({ const Value t51557 = K_26971; ({ const Value t51558[] = {col_26987, Value(0.55)}; invoke(t51557, NM(233), SITE(32457), t51558, uint32_t(2)); }); })}; invoke(t51555, NM(43), SITE(32458), t51556, uint32_t(2)); }); });
(void)({ const Value t51559 = g_26988; ({ const Value t51560[] = {Value(1.0), ({ const Value t51561 = K_26971; ({ const Value t51562[] = {col_26987, Value(0.25)}; invoke(t51561, NM(233), SITE(32459), t51562, uint32_t(2)); }); })}; invoke(t51559, NM(43), SITE(32460), t51560, uint32_t(2)); }); });
(void)({ const Value t51563 = g_26988; set(c2_26978, NM(25), t51563, SITE(32461)); t51563; });
(void)({ const Value t51564 = c2_26978; invoke(t51564, NM(159), SITE(32462), nullptr, uint32_t(0)); });
(void)({ const Value t51565 = c2_26978; ({ const Value t51566[] = {Value((num(x_26983) - (W8_26986 * 0.4))), y02_26984}; invoke(t51565, NM(166), SITE(32463), t51566, uint32_t(2)); }); });
(void)({ const Value t51567 = c2_26978; ({ const Value t51568[] = {add(x_26983, Value((W8_26986 * 0.4))), y02_26984}; invoke(t51567, NM(165), SITE(32464), t51568, uint32_t(2)); }); });
(void)({ const Value t51569 = c2_26978; ({ const Value t51570[] = {add(x_26983, Value((W8_26986 * 0.62))), y12_26985}; invoke(t51569, NM(165), SITE(32465), t51570, uint32_t(2)); }); });
(void)({ const Value t51571 = c2_26978; ({ const Value t51572[] = {Value((num(x_26983) - (W8_26986 * 0.62))), y12_26985}; invoke(t51571, NM(165), SITE(32466), t51572, uint32_t(2)); }); });
(void)({ const Value t51573 = c2_26978; invoke(t51573, NM(161), SITE(32467), nullptr, uint32_t(0)); });
(void)({ const Value t51574 = c2_26978; invoke(t51574, NM(159), SITE(32468), nullptr, uint32_t(0)); });
{ double i_26989 = 0.0;
for (; (i_26989 < 12.0); (i_26989 = (i_26989 + 1.0))) {
{
const Value t51576 = listOf(f59(time_26979, Value(0.16), Value(i_26989), seed2_26977)); Value u_26990 = element(t51576, 0.0); Value r_26991 = element(t51576, 1.0); Value q2_26992 = add(x_26983, Value(({ double t51578 = ((num(({ const Value t51577[] = {Value(1.0)}; call(r_26991, undefined, t51577, uint32_t(1)); })) - 0.5) * W8_26986); (t51578 * (0.8 + (0.4 * num(u_26990)))); }))); Value Y_26993 = ({ const Value t51579[] = {y02_26984, y12_26985, Value(({ double t51580 = ((num(u_26990) * num(u_26990)) * 0.4); (t51580 + (num(u_26990) * 0.6)); }))}; call(G.mix3_221, undefined, t51579, uint32_t(3)); });
(void)({ const Value t51581 = c2_26978; ({ const Value t51582[] = {q2_26992, Y_26993}; invoke(t51581, NM(166), SITE(32469), t51582, uint32_t(2)); }); });
(void)({ const Value t51583 = c2_26978; ({ const Value t51584[] = {q2_26992, Value(Jmin(num(y12_26985), num(add(Y_26993, Value(((num(y12_26985) - num(y02_26984)) * 0.09))))))}; invoke(t51583, NM(165), SITE(32470), t51584, uint32_t(2)); }); });
}
} }
(void)({ const Value t51587 = ({ const Value t51585 = K_26971; ({ const Value t51586[] = {G.WHITE18_2734, Value(0.5)}; invoke(t51585, NM(233), SITE(32471), t51586, uint32_t(2)); }); }); set(c2_26978, NM(158), t51587, SITE(32472)); t51587; });
(void)({ const double t51588 = 0.9; set(c2_26978, NM(162), Value(t51588), SITE(32473)); t51588; });
(void)({ const Value t51589 = c2_26978; invoke(t51589, NM(163), SITE(32474), nullptr, uint32_t(0)); });
{ double i_26994 = 0.0;
for (; (i_26994 < 4.0); (i_26994 = (i_26994 + 1.0))) {
(void)({ const Value t51591[] = {K_26971, ({ Value t51593 = add(x_26983, Value((((i_26994 - 1.5) * W8_26986) * 0.5))); add(t51593, Value((std::sin(({ double t51592 = (num(time_26979) * 0.4); (t51592 + i_26994); })) * 3.0))); }), Value((num(y12_26985) - (((2.0 + (Jmod(i_26994, 2.0) * 3.0)) * m3_26982) * 2.0))), Value(((W8_26986 * 0.9) + 5.0)), col_26987, Value(0.2)}; call(G.glow2_2239, undefined, t51591, uint32_t(6)); });
} }
return undefined;
}
// function 89621
Value w3129(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_27285 = c.fn->held_()[0]; const double X_27290 = num(c.fn->held_()[1]); const Value r_27289 = c.fn->held_()[2];   
return ({ const Value t52308 = U2_27285; ({ const Value t52309[] = {TX(2138), Value(X_27290), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t52310[] = {Value(1.0)}; call(r_27289, undefined, t52310, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2697, NM(1617), SITE(32913))}; invoke(t52308, NM(936), SITE(32914), t52309, uint32_t(7)); }); });
}
// litAt 89813
Value f3151(double u_27446, Value mixc16_27428, Value day17_27435) { 
return ({ const Value t52803[] = {({ const Value t52804[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_27446)}; call(mixc16_27428, undefined, t52804, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_27435))))}; call(mixc16_27428, undefined, t52803, uint32_t(3)); });
}
// css 90535
Value w3227(const Call& c) { (void)c;      
return TX(2);
}
// G16 91376
Value f3270(Value X2_28360, Value K_28347) { 
return ({ const Value t54723 = get(K_28347, NM(119), SITE(34400)); ({ const Value t54724[] = {X2_28360}; invoke(t54723, NM(40), SITE(34401), t54724, uint32_t(1)); }); });
}
// function 91612
Value w3291(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28506 = c.fn->held_()[0]; const double i_28507 = num(c.fn->held_()[1]);   
Value l_28508 = Value(array()); Value u_28509 = ({ const Value t55114[] = {q2_28506, Value(i_28507)}; call(G.role_2815, undefined, t55114, uint32_t(2)); }); double n3_28510 = (equal(u_28509, Value(3.0)) ? 5.0 : (equal(u_28509, Value(4.0)) ? 2.0 : 1.0)); Value a2_28511 = add(element(get(q2_28506, NM(1584), SITE(34591)), i_28507), Value(7.0)); double w_28512 = (({ Value t55115 = element(get(q2_28506, NM(1584), SITE(34592)), (i_28507 + 1.0)); (num(t55115) - num(element(get(q2_28506, NM(1584), SITE(34593)), i_28507))); }) - 14.0); double sd_28513 = ((num(({ const Value t55116[] = {q2_28506}; call(G.sum2_2827, undefined, t55116, uint32_t(1)); })) * 10.0) + i_28507);
{ Box* e_28514 = box(Value(0.0));
for (bool t55117 = false;; t55117 = true) { if (t55117) { e_28514 = box(e_28514->v); (e_28514->v = Value((num(e_28514->v) + 1.0)));
 } if (!less(e_28514->v, Value(n3_28510), 0)) break;
{
Value X_28516 = add(a2_28511, Value(((w_28512 * num(({ Value t55118 = add(e_28514->v, Value(0.2)); add(t55118, Value((0.6 * num(f3292(1.0, sd_28513, e_28514))))); }))) / n3_28510)));
(void)({ const Value t55119 = l_28508; ({ const Value t55120[] = {made(SHAPE(505), {X_28516, Value((37.1 + (0.4 * num(f3292(2.0, sd_28513, e_28514))))), Value(std::floor((num(f3292(3.0, sd_28513, e_28514)) * 1000000.0))), Value((less(f3292(4.0, sd_28513, e_28514), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_28509, Value(3.0), 0) || (equal(u_28509, Value(3.0)) && (Jmod(num(e_28514->v), 2.0) == 0.0)))), (equal(u_28509, Value(3.0)) ? ({ Value t55121 = listed({TX(58), TX(60), TX(762), TX(59), TX(58)}); element(t55121, e_28514->v); }) : ({ Value t55122 = listed({TX(920), TX(762), TX(470), TX(180)}); element(t55122, std::floor((4.0 * num(f3292(5.0, sd_28513, e_28514))))); })), Value((equal(u_28509, Value(3.0)) && equal(e_28514->v, Value(1.0)))), Value(equal(u_28509, Value(4.0)))})}; invoke(t55119, NM(2), SITE(34594), t55120, uint32_t(1)); }); });
if ((equal(u_28509, Value(3.0)) && equal(e_28514->v, Value(0.0)))) {
(void)({ const Value t55123 = l_28508; ({ const Value t55124[] = {made(SHAPE(506), {add(X_28516, Value(1.1)), Value(37.3), Value(std::floor((num(f3292(6.0, sd_28513, e_28514)) * 1000000.0))), Value((-1.0)), TX(58)})}; invoke(t55123, NM(2), SITE(34595), t55124, uint32_t(1)); }); });
}
if ((equal(u_28509, Value(3.0)) && equal(e_28514->v, Value(3.0)))) {
(void)({ const Value t55125 = l_28508; ({ const Value t55126[] = {made(SHAPE(507), {Value((num(X_28516) - 1.0)), Value(37.2), Value(std::floor((num(f3292(7.0, sd_28513, e_28514)) * 1000000.0))), Value(1.0), TX(60), Value(1.0)})}; invoke(t55125, NM(2), SITE(34596), t55126, uint32_t(1)); }); });
}
}
} }
return l_28508;
}
// function 93557
Value w3370(const Call& c) { (void)c;   const double x_29067 = num(c.fn->held_()[0]); const Value name_29053 = c.fn->held_()[1]; const double h4_29069 = num(c.fn->held_()[2]); const double y_29068 = num(c.fn->held_()[3]); const double post2_29070 = num(c.fn->held_()[4]);  Value d_29071 = c[0]; 
return listed({listed({Value((x_29067 + (((num(d_29071) * num(lengthOf(name_29053, SITE(35379)))) * h4_29069) * 0.24))), Value(((y_29068 - 0.35) - post2_29070))}), listed({Value((x_29067 + (((num(d_29071) * num(lengthOf(name_29053, SITE(35380)))) * h4_29069) * 0.24))), Value((y_29068 - 0.3))})});
}
// hh 95590
double f3493(Value X_30023, double H6_29988, Value a0_30011, Value b0_30012) { Globals& G = *now_; 
return (H6_29988 * num(({ const Value t58585[] = {Value(({ double t58586 = (num(X_30023) - num(a0_30011)); Jmin(t58586, (num(b0_30012) - num(X_30023))); })), Value(0.0), Value(190.0)}; call(G.ease_223, undefined, t58585, uint32_t(3)); })));
}
// function 100923
Value w3655(const Call& c) { (void)c;     Value q2_31294 = c[0]; 
return ({ const Value t61918 = get(q2_31294, NM(1554), SITE(38180)); truthy(t61918) ? t61918 : Value(0.0); });
}
// box10 101081
Value f3688(Value a0_31528, Value a1_31529, double b0_31530, double b1_31531, Value H7_31532, Value R4_31533, Value wall5_31534, Value roof5_31535, Value flat10_31536, Value snow2_31481, Box* y02_31509, Value out10_31472, Value L3_31471, Value wood4_31505, Value sc_31470, Value q2_31495, Value v_31507, Value side7_31486, double X_31491) { Globals& G = *now_; 
Value top2_31537 = ({ const Value t62178 = snow2_31481; truthy(t62178) ? t62178 : roof5_31535; }); double m3_31538 = (num(add(a0_31528, a1_31529)) / 2.0); double d_31539 = ((b0_31530 + b1_31531) / 2.0);
{
Value F7_31543 = listed({f3685(a0_31528, Value(b0_31530), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491), f3685(Value(m3_31538), Value(b0_31530), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491), f3685(a1_31529, Value(b0_31530), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491)}); Value B12_31544 = listed({f3685(a0_31528, Value(b1_31531), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491), f3685(Value(m3_31538), Value(b1_31531), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491), f3685(a1_31529, Value(b1_31531), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491)});
(void)(y02_31509->v = Value(({ double t62184 = (num(({ const Value t62179 = global(NM(14), SITE(38341)); ({ Arr* t62180 = array(1); spread(t62180, F7_31543); const Value t62180r = invoke(t62179, NM(288), SITE(38342), t62180->a, uint32_t(t62180->n)); keep(t62180); t62180r; }); })) - 0.15); Jmax(t62184, ({ Value t62183 = ({ const Value t62181 = global(NM(14), SITE(38343)); ({ Arr* t62182 = array(1); spread(t62182, B12_31544); const Value t62182r = invoke(t62181, NM(288), SITE(38344), t62182->a, uint32_t(t62182->n)); keep(t62182); t62182r; }); }); (num(t62183) - (num(H7_31532) * 0.5)); })); })));
}
Value under12_31540 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3689(a0_31528, b0_31530, a1_31529, b0_31530, 0.92, wall5_31534, under12_31540, out10_31472, L3_31471, y02_31509, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
(void)f3689(a0_31528, b1_31531, a0_31528, b0_31530, 0.76, wall5_31534, under12_31540, out10_31472, L3_31471, y02_31509, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
(void)f3689(a1_31529, b0_31530, a1_31529, b1_31531, 0.7, wall5_31534, under12_31540, out10_31472, L3_31471, y02_31509, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
(void)f3689(a1_31529, b1_31531, a0_31528, b1_31531, 0.66, wall5_31534, under12_31540, out10_31472, L3_31471, y02_31509, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
(void)({ const Value t62185 = L3_31471; ({ const Value t62186[] = {f3686(a0_31528, b0_31530, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b0_31530, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(wall5_31534, 0.92), Value(3.0)}; invoke(t62185, NM(1625), SITE(38345), t62186, uint32_t(6)); }); });
(void)({ const Value t62187 = L3_31471; ({ const Value t62188[] = {f3686(a0_31528, b1_31531, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, b0_31530, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, b1_31531, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(wall5_31534, 0.76), Value(3.0)}; invoke(t62187, NM(1625), SITE(38346), t62188, uint32_t(6)); }); });
(void)({ const Value t62189 = L3_31471; ({ const Value t62190[] = {f3686(a1_31529, b0_31530, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b1_31531, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b1_31531, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(wall5_31534, 0.7), Value(3.0)}; invoke(t62189, NM(1625), SITE(38347), t62190, uint32_t(6)); }); });
if (truthy(flat10_31536)) {
{
(void)({ const Value t62191 = L3_31471; ({ const Value t62192[] = {({ double t62193 = (num(a0_31528) - 0.5); f3686(Value(t62193), (b0_31530 - 0.5), Value((num(H7_31532) - 0.1)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62194 = add(a1_31529, Value(0.5)); f3686(t62194, (b0_31530 - 0.5), Value((num(H7_31532) - 0.1)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ double t62195 = (num(a1_31529) - 0.6); f3686(Value(t62195), d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62196 = add(a0_31528, Value(0.6)); f3686(t62196, d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3682(top2_31537, 1.0), Value(3.0)}; invoke(t62191, NM(1625), SITE(38348), t62192, uint32_t(6)); }); });
(void)({ const Value t62197 = L3_31471; ({ const Value t62198[] = {f3686(Value((num(a0_31528) - 0.5)), b1_31531, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), ({ double t62199 = (num(a0_31528) - 0.5); f3686(Value(t62199), (b0_31530 - 0.5), Value((num(H7_31532) - 0.1)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62200 = add(a0_31528, Value(0.6)); f3686(t62200, d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62201 = add(a0_31528, Value(0.6)); f3686(t62201, d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3682(top2_31537, 0.84), Value(3.0)}; invoke(t62197, NM(1625), SITE(38349), t62198, uint32_t(6)); }); });
(void)({ const Value t62202 = L3_31471; ({ const Value t62203[] = {({ Value t62204 = add(a1_31529, Value(0.5)); f3686(t62204, (b0_31530 - 0.5), Value((num(H7_31532) - 0.1)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3686(add(a1_31529, Value(0.5)), b1_31531, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), ({ double t62205 = (num(a1_31529) - 0.6); f3686(Value(t62205), d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ double t62206 = (num(a1_31529) - 0.6); f3686(Value(t62206), d_31539, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3682(top2_31537, 0.8), Value(3.0)}; invoke(t62202, NM(1625), SITE(38350), t62203, uint32_t(6)); }); });
}
} else {
{
Value g_31556 = f3682(({ const Value t62207 = wood4_31505; truthy(t62207) ? t62207 : wall5_31534; }), 0.9);
(void)({ const Value t62208 = L3_31471; ({ const Value t62209[] = {f3686(a0_31528, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, b0_31530, H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(Value(m3_31538), b0_31530, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(Value(m3_31538), b0_31530, add(H7_31532, R4_31533), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), g_31556, Value(3.0)}; invoke(t62208, NM(1625), SITE(38351), t62209, uint32_t(6)); }); });
if (truthy(wood4_31505)) {
(void)({ const Value t62210 = L3_31471; ({ const Value t62211[] = {f3686(a0_31528, (b0_31530 - 0.05), Value((num(H7_31532) * 0.45)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, (b0_31530 - 0.05), Value((num(H7_31532) * 0.45)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a1_31529, (b0_31530 - 0.05), H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a0_31528, (b0_31530 - 0.05), H7_31532, q2_31495, v_31507, side7_31486, y02_31509, out10_31472), g_31556, Value(3.0)}; invoke(t62210, NM(1625), SITE(38352), t62211, uint32_t(6)); }); });
}
(void)({ const Value t62212 = L3_31471; ({ const Value t62213[] = {({ double t62214 = (num(a0_31528) - 0.6); f3686(Value(t62214), b1_31531, Value((num(H7_31532) - 0.5)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ double t62215 = (num(a0_31528) - 0.6); f3686(Value(t62215), (b0_31530 - 0.7), Value((num(H7_31532) - 0.5)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3686(Value(m3_31538), (b0_31530 - 0.7), add(add(H7_31532, R4_31533), Value(0.2)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(Value(m3_31538), b1_31531, add(add(H7_31532, R4_31533), Value(0.2)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(top2_31537, 0.98), Value(3.0)}; invoke(t62212, NM(1625), SITE(38353), t62213, uint32_t(6)); }); });
(void)({ const Value t62216 = L3_31471; ({ const Value t62217[] = {({ Value t62218 = add(a1_31529, Value(0.6)); f3686(t62218, (b0_31530 - 0.7), Value((num(H7_31532) - 0.5)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62219 = add(a1_31529, Value(0.6)); f3686(t62219, b1_31531, Value((num(H7_31532) - 0.5)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), f3686(Value(m3_31538), b1_31531, add(add(H7_31532, R4_31533), Value(0.2)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(Value(m3_31538), (b0_31530 - 0.7), add(add(H7_31532, R4_31533), Value(0.2)), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3682(top2_31537, 0.86), Value(3.0)}; invoke(t62216, NM(1625), SITE(38354), t62217, uint32_t(6)); }); });
}
}
double N8_31542 = Jmax(1.0, Jround(((num(a1_31529) - num(a0_31528)) / 3.4)));
{ double f3_31557 = 0.0;
for (; ({ double t62221 = f3_31557; (t62221 < (less(H7_31532, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_31557 = (f3_31557 + 1.0))) {
{ double e_31558 = 0.0;
for (; (e_31558 < N8_31542); (e_31558 = (e_31558 + 1.0))) {
{
Value c2_31559 = ({ const Value t62223[] = {a0_31528, a1_31529, Value(((e_31558 + 0.5) / N8_31542))}; call(G.mix3_221, undefined, t62223, uint32_t(3)); });
(void)({ const Value t62224 = L3_31471; ({ const Value t62225[] = {({ double t62226 = (num(c2_31559) - 0.5); f3686(Value(t62226), (b0_31530 - 0.08), Value((1.0 + (f3_31557 * 2.7))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62227 = add(c2_31559, Value(0.5)); f3686(t62227, (b0_31530 - 0.08), Value((1.0 + (f3_31557 * 2.7))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ Value t62228 = add(c2_31559, Value(0.5)); f3686(t62228, (b0_31530 - 0.08), Value((2.2 + (f3_31557 * 2.7))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), ({ double t62229 = (num(c2_31559) - 0.5); f3686(Value(t62229), (b0_31530 - 0.08), Value((2.2 + (f3_31557 * 2.7))), q2_31495, v_31507, side7_31486, y02_31509, out10_31472); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t62224, NM(1625), SITE(38355), t62225, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 101357
Value w3708(const Call& c) { (void)c;   const Value out10_31626 = c.fn->held_()[0];  Value p2_31684 = c[0]; Value o_31685 = c[1]; Value y2_31686 = c[2]; 
return f3696(p2_31684, o_31685, (num(y2_31686) - num(get(p2_31684, NM(200), SITE(38455)))), out10_31626);
}
// function 102069
Value w3749(const Call& c) { (void)c;     Value u_32043 = c[0]; 
return u_32043;
}
// blob3 102493
Value f3805(double x_32504, double y_32505, double rx_32506, double ry_32507, Value col_32508, Value L3_32473) { 
return ({ const Value t63726 = L3_32473; ({ const Value t63727[] = {listed({Value(1.0), listed({Value(x_32504), Value(y_32505), Value(rx_32506), Value(ry_32507)}), Value(0.0), col_32508})}; invoke(t63726, NM(2), SITE(39104), t63727, uint32_t(1)); }); });
}
// x 102613
Value f3812(double t_32559, Value a2_32550, Value b_32551) { 
return ({ Value t63736 = element(a2_32550, 0.0); add(t63736, Value((({ Value t63735 = element(b_32551, 0.0); (num(t63735) - num(element(a2_32550, 0.0))); }) * t_32559))); });
}
// oo 104814
double f3850(Value X_32830) { 
return ({ double t64184 = ({ double t64183 = ((-1.85) + (0.17 * std::sin(((num(X_32830) / 4.1) + 1.0)))); (t64183 + (0.08 * std::sin((num(X_32830) / 1.7)))); }); (t64184 + (less(X_32830, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_32830) - 78.0), 2.0)) : 0.0)); });
}
// g 104824
Value w3854(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32840 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_32841 = c.fn->held_()[1];  Value e_32846 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t64199 = array(4); t64199->push(i_32840->v); t64199->push(j_32841); t64199->push(Value(661.0)); spread(t64199, e_32846); const Value t64199r = call(G.hash_224, undefined, t64199->a, uint32_t(t64199->n)); keep(t64199); t64199r; })) - 0.5)));
}
// flat10 104997
Value f3882(Value p_32993, Value f3_32994, double S03_32929, Value S110_32930, double step4_32934, Value P14_32927, Value at14_32928, Value V3_32933) { Globals& G = *now_; 
Value a2_32995 = Value(1000000000000.0); Value b_32996 = Value((-1000000000000.0));
for (Walk t64439(p_32993); t64439.next();) { Value q2_33000 = t64439.now();
{
(void)(a2_32995 = ({ const Value t64440[] = {a2_32995, element(q2_33000, 0.0)}; call(G.min10_3331, undefined, t64440, uint32_t(2)); }));
(void)(b_32996 = ({ const Value t64441[] = {b_32996, element(q2_33000, 0.0)}; call(G.max10_3332, undefined, t64441, uint32_t(2)); }));
}
}
(void)(a2_32995 = ({ const Value t64442[] = {a2_32995, Value(S03_32929)}; call(G.max10_3332, undefined, t64442, uint32_t(2)); }));
(void)(b_32996 = ({ const Value t64443[] = {b_32996, S110_32930}; call(G.min10_3331, undefined, t64443, uint32_t(2)); }));
if ((({ Value t64444 = b_32996; (num(t64444) - num(a2_32995)); }) < 0.02)) {
return undefined;
}
Value S37_32997 = listed({a2_32995, b_32996});
for (Walk t64445(p_32993); t64445.next();) { Value q2_33001 = t64445.now();
if ((({ Value t64446 = element(q2_33001, 0.0); less(t64446, a2_32995, 1); }) && ({ Value t64447 = element(q2_33001, 0.0); less(t64447, b_32996, 0); }))) {
(void)({ const Value t64448 = S37_32997; ({ const Value t64449[] = {element(q2_33001, 0.0)}; invoke(t64448, NM(2), SITE(39377), t64449, uint32_t(1)); }); });
}
}
{ double s2_33002 = (num(({ const Value t64451[] = {Value((num(a2_32995) / step4_32934))}; call(G.ceil_3334, undefined, t64451, uint32_t(1)); })) * step4_32934);
for (; ({ double t64452 = s2_33002; less(Value(t64452), b_32996, 0); }); (void)(s2_33002 = (s2_33002 + step4_32934))) {
if (({ double t64453 = s2_33002; less(Value(t64453), a2_32995, 1); })) {
(void)({ const Value t64454 = S37_32997; ({ const Value t64455[] = {Value(s2_33002)}; invoke(t64454, NM(2), SITE(39378), t64455, uint32_t(1)); }); });
}
} }
(void)({ const Value t64456 = S37_32997; ({ const Value t64457[] = {Value(function(w3883, "", 2, {}, 2))}; invoke(t64456, NM(67), SITE(39379), t64457, uint32_t(1)); }); });
Value c2_32999 = f3872(f3_32994, undefined);
{ double i_33014 = 1.0;
for (; ({ double t64459 = i_33014; less(Value(t64459), lengthOf(S37_32997, SITE(39380)), 0); }); (i_33014 = (i_33014 + 1.0))) {
{
Value s2_33015 = element(S37_32997, (i_33014 - 1.0)); Value e_33016 = element(S37_32997, i_33014);
if (((num(e_33016) - num(s2_33015)) < 0.001)) {
continue;
}
Value g_33017 = ({ const Value t64460[] = {Value(0.0005), Value(((num(e_33016) - num(s2_33015)) / 4.0))}; call(G.min10_3331, undefined, t64460, uint32_t(2)); }); Value q2_33018 = f3884(add(s2_33015, g_33017), p_32993); Value r_33019 = f3884(Value((num(e_33016) - num(g_33017))), p_32993);
if ((!truthy(q2_33018) || !truthy(r_33019))) {
continue;
}
Value l0_33020 = f3870(s2_33015, element(q2_33018, 0.0), P14_32927, S03_32929, step4_32934, at14_32928); Value l1_33021 = f3870(s2_33015, element(q2_33018, 1.0), P14_32927, S03_32929, step4_32934, at14_32928); Value r0_33022 = f3870(e_33016, element(r_33019, 0.0), P14_32927, S03_32929, step4_32934, at14_32928); Value r12_33023 = f3870(e_33016, element(r_33019, 1.0), P14_32927, S03_32929, step4_32934, at14_32928);
for (Walk t64461(listed({l1_33021, l0_33020, r0_33022, l1_33021, r0_33022, r12_33023})); t64461.next();) { Value v_33024 = t64461.now();
(void)f3871(v_33024, 0.0, 0.0, 0.0, c2_32999, V3_32933);
}
}
} }
return undefined;
}
// go4 107386
Value f3950(Value s2_33540) { 
if (truthy(get(s2_33540, NM(1721), SITE(40420)))) {
return get(s2_33540, NM(1721), SITE(40421));
}
Value u_33541 = get(s2_33540, NM(1290), SITE(40422)); Value d_33542 = (truthy(u_33541) ? (equal(get(u_33541, NM(1713), SITE(40424)), TX(2415)) ? f3950(u_33541) : get(u_33541, NM(96), SITE(40423))) : Value(0.0));
(void)({ const Value t65669 = ({ const Value t65668 = d_33542; truthy(t65668) ? t65668 : Value(1e-9); }); set(s2_33540, NM(1721), t65669, SITE(40425)); t65669; });
(void)({ const Value t65670 = s2_33540; const Value t65672 = get(t65670, NM(96), SITE(40426)); const Value t65673 = add(t65672, d_33542); set(t65670, NM(96), t65673, SITE(40427)); t65673; });
return get(s2_33540, NM(1721), SITE(40428));
}
// hw 107559
double f3971(Value x_33657, Value s2_33579, Box* D9_33592) { Globals& G = *now_; 
Value u_33658 = ({ const Value t66011[] = {Value(({ double t66012 = (num(x_33657) - num(get(s2_33579, NM(222), SITE(40689)))); (t66012 / num(get(s2_33579, NM(4), SITE(40690)))); }))}; call(G.clamp4_220, undefined, t66011, uint32_t(1)); });
return ({ double t66013 = (num(D9_33592->v) / 2.0); (t66013 * Jmin(1.0, (Jpow((Jmin(num(u_33658), ((1.0 - num(u_33658)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// yard 108222
Value f4093(Value sc_34330, Value i_34331, Value out10_34332, Value mid5_34333, Value off3_34334, double sg_34335, Value doors4_34336, Value walk5_34337) { Globals& G = *now_; 
Value f3_34338 = get(i_34331, NM(381), SITE(41316)); Value cols_34339 = construct(global(NM(396), SITE(41317)), nullptr, uint32_t(0)); Value at14_34341 = Value(function(w4095, "at14", 2, {off3_34334, cols_34339, sc_34330, mid5_34333, Value(sg_34335), out10_34332}, 2));
(void)f4064(f3_34338);
Value lots_34343 = construct(global(NM(396), SITE(41318)), nullptr, uint32_t(0));
for (Walk t66774(get(f3_34338, NM(183), SITE(41319))); t66774.next();) { Value s2_34355 = t66774.now();
if (!truthy(get(s2_34355, NM(1290), SITE(41320)))) {
{
Value e_34356 = ({ const Value t66775 = lots_34343; ({ const Value t66776[] = {get(s2_34355, NM(1729), SITE(41321))}; invoke(t66775, NM(176), SITE(41322), t66776, uint32_t(1)); }); });
if (!truthy(e_34356)) {
(void)({ const Value t66777 = lots_34343; ({ const Value t66778[] = {get(s2_34355, NM(1729), SITE(41323)), (e_34356 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t66777, NM(179), SITE(41324), t66778, uint32_t(2)); }); });
}
(void)({ Value t66781 = e_34356; ({ const double t66780 = ({ Value t66779 = element(e_34356, 0.0); Jmin(num(t66779), num(get(s2_34355, NM(222), SITE(41325)))); }); put(t66781, Value(0.0), Value(t66780)); t66780; }); });
(void)({ Value t66784 = e_34356; ({ const double t66783 = ({ Value t66782 = element(e_34356, 1.0); Jmax(num(t66782), num(get(s2_34355, NM(223), SITE(41326)))); }); put(t66784, Value(1.0), Value(t66783)); t66783; }); });
for (Walk t66785(listed({Value(0.0), Value(0.5), Value(1.0)})); t66785.next();) { Value u_34357 = t66785.now();
for (Walk t66786(listed({Value(0.0), Value(0.5), Value(1.0)})); t66786.next();) { Value v_34358 = t66786.now();
{
Value x_34359 = ({ const Value t66787[] = {get(s2_34355, NM(222), SITE(41327)), get(s2_34355, NM(223), SITE(41328)), u_34357}; call(G.mix3_221, undefined, t66787, uint32_t(3)); }); Value b_34360 = ({ Value t66788 = get(s2_34355, NM(96), SITE(41329)); add(t66788, Value((num(get(s2_34355, NM(862), SITE(41330))) * num(v_34358)))); }); Value p_34361 = f4094(x_34359, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
(void)({ Value t66794 = e_34356; ({ const double t66793 = ({ Value t66791 = element(e_34356, 2.0); Value t66792 = f4096(x_34359, b_34360, walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332); Jmin(Jmin(num(t66791), num(t66792)), num(({ const Value t66789 = sc_34330; ({ const Value t66790[] = {p_34361, Value(1.0), add(off3_34334, b_34360), Value((num(mid5_34333) - (sg_34335 * num(x_34359))))}; invoke(t66789, NM(1166), SITE(41331), t66790, uint32_t(4)); }); }))); }); put(t66794, Value(2.0), Value(t66793)); t66793; }); });
}
}
}
}
}
}
for (Walk t66795(({ const Value t66796 = lots_34343; invoke(t66796, NM(1296), SITE(41332), nullptr, uint32_t(0)); })); t66795.next();) { Value e_34362 = t66795.now();
{
Value d_34363 = ({ const Value t66797 = doors4_34336; ({ const Value t66798[] = {Value(function(w4097, "", 1, {e_34362}, 2))}; invoke(t66797, NM(355), SITE(41333), t66798, uint32_t(1)); }); });
(void)({ const Value t66801 = f4096(({ const Value t66800 = d_34363; !t66800.none() ? t66800 : Value((num(({ Value t66799 = element(e_34362, 0.0); add(t66799, element(e_34362, 1.0)); })) / 2.0)); }), Value(0.0), walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332); put(e_34362, Value(3.0), t66801); t66801; });
}
}
Value p0_34344 = f4094(Value(0.0), cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
return made(SHAPE(606), {off3_34334, listed({get(p0_34344, NM(128), SITE(41334)), get(p0_34344, NM(115), SITE(41335))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_34335) * num(get(p0_34344, NM(115), SITE(41336))))), Value((sg_34335 * num(get(p0_34344, NM(128), SITE(41337)))))}), listed({get(p0_34344, NM(128), SITE(41338)), get(p0_34344, NM(115), SITE(41339))}), Value(function(w4098, "body", 1, {lots_34343, out10_34332, at14_34341, Value(sg_34335), walk5_34337, sc_34330, off3_34334, mid5_34333, cols_34339}, 2)), at14_34341, Value(function(w4100, "sheet", 3, {at14_34341, f3_34338, lots_34343, out10_34332, off3_34334, cols_34339, sc_34330, mid5_34333, Value(sg_34335), walk5_34337}, 2))});
}
// tokyo 110014
Value f4246(Value sc_35303, Value L3_35304, Value at14_35305, Value out10_35306) { Globals& G = *now_; 
Value w_35307 = get(sc_35303, NM(4), SITE(42581)); Value S03_35308 = get(out10_35306, NM(77), SITE(42582)); Value S110_35309 = add(S03_35308, get(out10_35306, NM(58), SITE(42583))); Value V3_35310 = Value(array());
for (Walk t68692(f30(w_35307, S03_35308, S110_35309)); t68692.next();) { Value q2_35311 = t68692.now();
{
if (equal(get(q2_35311, NM(91), SITE(42584)), TX(2207))) {
(void)f4247(sc_35303, L3_35304, at14_35305, out10_35306, q2_35311, V3_35310);
} else {
if (equal(get(q2_35311, NM(91), SITE(42585)), TX(314))) {
(void)f4254(sc_35303, L3_35304, at14_35305, out10_35306, q2_35311);
} else {
if (truthy(({ const Value t68693 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t68694[] = {get(q2_35311, NM(91), SITE(42586))}; invoke(t68693, NM(277), SITE(42587), t68694, uint32_t(1)); }); }))) {
(void)f4265(sc_35303, L3_35304, at14_35305, out10_35306, q2_35311, V3_35310);
}
}
}
}
}
(void)({ const Value t68695[] = {sc_35303, out10_35306, V3_35310}; call(G.hang_3535, undefined, t68695, uint32_t(3)); });
return undefined;
}
// draw 110079
Value w4253(const Call& c) { (void)c;     Value K_35374 = c[0]; 
return f3506(K_35374, Value(true));
}
// full 112745
Value f4330(Value p_35802) { 
double q2_35803 = (({ double t69443 = ({ double t69441 = ({ Value t69439 = element(p_35802, 0.0); (num(t69439) * num(element(p_35802, 0.0))); }); (t69441 + ({ Value t69440 = element(p_35802, 1.0); (num(t69440) * num(element(p_35802, 1.0))); })); }); (t69443 + ({ Value t69442 = element(p_35802, 2.0); (num(t69442) * num(element(p_35802, 2.0))); })); }) + 1.0);
return ({ Arr* t69444 = array(3); spread(t69444, p_35802); t69444->push(Value(q2_35803)); t69444->push(Value(std::sqrt(q2_35803))); Value{t69444}; });
}
// function 112887
Value w4351(const Call& c) { (void)c;   const Value y_35947 = c.fn->held_()[0]; const Value trim__35790 = c.fn->held_()[1]; const Value two7_35775 = c.fn->held_()[2]; const Value body__35789 = c.fn->held_()[3];  Value v_35951 = c[0]; Value e_35952 = c[1]; 
return Value((num(element(f4331(add(y_35947, Value(2.0)), trim__35790, two7_35775, body__35789), e_35952)) - num(v_35951)));
}
// function 113029
Value w4383(const Call& c) { (void)c;     Value p_36083 = c[0]; 
return listed({element(p_36083, 0.0), element(p_36083, 1.0)});
}
// function 113482
Value w4472(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_36337 = c.fn->held_()[0]; const Value l_36546 = c.fn->held_()[1];  Value y_36547 = c[0]; 
Value v_36548 = ({ const Value t70919[] = {Value((num(y_36547) - num(base10_36337))), Value(0.0), Value((num(lengthOf(l_36546, SITE(43828))) - 1.0))}; call(G.clamp4_220, undefined, t70919, uint32_t(3)); }); double a2_36549 = std::floor(num(v_36548)); double b_36550 = Jmin((num(lengthOf(l_36546, SITE(43829))) - 1.0), (a2_36549 + 1.0));
return ((equal(element(l_36546, a2_36549), null) || equal(element(l_36546, b_36550), null)) ? null : ((std::fabs(({ Value t70921 = element(l_36546, a2_36549); (num(t70921) - num(element(l_36546, b_36550))); })) > 4.0) ? element(l_36546, a2_36549) : ({ const Value t70920[] = {element(l_36546, a2_36549), element(l_36546, b_36550), Value((num(v_36548) - a2_36549))}; call(G.mix3_221, undefined, t70920, uint32_t(3)); })));
}
// function 113510
Value w4479(const Call& c) { (void)c;   const double dx_36567 = num(c.fn->held_()[0]); const double dz_36566 = num(c.fn->held_()[1]); const Value s2_36577 = c.fn->held_()[2]; const Value n3_36348 = c.fn->held_()[3]; const Value m3_36349 = c.fn->held_()[4]; const double M7_36343 = num(c.fn->held_()[5]); const Value ring6_36347 = c.fn->held_()[6];  const Value t70946 = listOf(c[0]); Value p_36582 = element(t70946, 0.0); Value o_36583 = element(t70946, 1.0); 
Value z_36584 = ({ Value t70947 = element(p_36582, 0.0); add(t70947, Value((dx_36567 * num(o_36583)))); }); double x_36585 = Jmax(0.0, ({ Value t70948 = element(p_36582, 1.0); (num(t70948) - (dz_36566 * num(o_36583))); }));
return listed({Value((num(s2_36577) * x_36585)), f4477(z_36584, x_36585, n3_36348, m3_36349, M7_36343, ring6_36347), z_36584});
}
// function 113730
Value w4521(const Call& c) { (void)c;   const Value rod2_36366 = c.fn->held_()[0];   
return rod2_36366;
}
// build7 131249
Value f4632(Value gl_37488, Value q2_37489) { Globals& G = *now_; 
Value out10_37490 = Value(array());

if (({ Value t72453 = get(q2_37489, NM(1393), SITE(44491)); !equal(t72453, ({ 0.0; undefined; })); })) {
{
Value p_37505 = ({ const Value t72456 = get(q2_37489, NM(267), SITE(44492)); truthy(t72456) ? t72456 : ({ const Value t72454[] = {get(q2_37489, NM(1393), SITE(44493)), ({ const Value t72455 = get(q2_37489, NM(49), SITE(44494)); truthy(t72455) ? t72455 : Value(0.0); })}; call(G.other_1270, undefined, t72454, uint32_t(2)); }); }); Value side7_37506 = f4357(made(SHAPE(666), {get(q2_37489, NM(1393), SITE(44495)), p_37505, get(q2_37489, NM(540), SITE(44496)), get(q2_37489, NM(1783), SITE(44497))})); Value A3_37507 = ({ Value t72457 = G.ART_1313; element(t72457, get(q2_37489, NM(1393), SITE(44498))); });
(void)({ A3_37507; undefined; });
Value E2_37508 = ({ const Value t72460 = ({ Value t72459 = G.ENDS_3968; element(t72459, ({ const Value t72458[] = {get(q2_37489, NM(1393), SITE(44499))}; call(G.bodyOf_87, undefined, t72458, uint32_t(1)); })); }); truthy(t72460) ? t72460 : f4381(185.0, 132.0, 88.0, undefined); });
(void)({ Value t72466 = ({ const Value t72461[] = {get(p_37505, NM(128), SITE(44500))}; call(G.hex8_3983, undefined, t72461, uint32_t(1)); }); Value t72467 = (truthy(get(p_37505, NM(13), SITE(44504))) ? ({ const Value t72462[] = {get(p_37505, NM(13), SITE(44501))}; call(G.hex8_3983, undefined, t72462, uint32_t(1)); }) : (truthy(get(p_37505, NM(497), SITE(44503))) ? ({ const Value t72463[] = {get(p_37505, NM(497), SITE(44502))}; call(G.hex8_3983, undefined, t72463, uint32_t(1)); }) : null)); f4633(side7_37506, E2_37508, t72466, t72467, made(SHAPE(667), {get(q2_37489, NM(540), SITE(44505)), ({ const Value t72464[] = {({ const Value t72465 = get(q2_37489, NM(924), SITE(44506)); !t72465.none() ? t72465 : get(q2_37489, NM(1393), SITE(44507)); }), get(A3_37507, NM(534), SITE(44508))}; call(G.outOf_3982, undefined, t72464, uint32_t(2)); })}), 0.0, Value(0.0), gl_37488, q2_37489, out10_37490); });
return out10_37490;
}
}
Value K_37492 = ({ Value t72468 = get(q2_37489, NM(56), SITE(44509)); f470(t72468, get(q2_37489, NM(555), SITE(44510))); }); Value names6_37493 = ({ Value t72469 = get(q2_37489, NM(56), SITE(44511)); Value t72470 = get(q2_37489, NM(555), SITE(44512)); f4618(t72469, t72470, get(q2_37489, NM(78), SITE(44513))); }); Value more7_37494 = made(SHAPE(668), {get(q2_37489, NM(564), SITE(44514)), get(q2_37489, NM(568), SITE(44515))}); Value body3_37495 = ({ const Value t72471[] = {get(q2_37489, NM(1086), SITE(44516))}; call(G.hex8_3983, undefined, t72471, uint32_t(1)); }); Value two7_37496 = (truthy(get(q2_37489, NM(1789), SITE(44518))) ? ({ const Value t72472[] = {get(q2_37489, NM(1789), SITE(44517))}; call(G.hex8_3983, undefined, t72472, uint32_t(1)); }) : null);
(void)({ const Value t72473 = get(K_37492, NM(531), SITE(44519)); ({ const Value t72474[] = {Value(function(w4634, "", 2, {q2_37489, K_37492, more7_37494, names6_37493, two7_37496, body3_37495, gl_37488, out10_37490}, 2))}; invoke(t72473, NM(21), SITE(44520), t72474, uint32_t(1)); }); });
return out10_37490;
}
// function 133757
Value w4674(const Call& c) { (void)c;   const Value T4_37681 = c.fn->held_()[0];  Value n3_37702 = c[0]; Value i_37703 = c[1]; 
return add(n3_37702, Value(((num(element(get(T4_37681, NM(257), SITE(44795)), i_37703)) - num(n3_37702)) * 0.38)));
}
// draw 136544
Value w4689(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_37799 = c.fn->held_()[0]; const Value far7_37800 = c.fn->held_()[1]; const Value q2_37797 = c.fn->held_()[2]; const Value P14_37795 = c.fn->held_()[3];  Value tall2_37814 = c[0]; 
(void)({ const Value t73065 = tall2_37814; set(near13_37799, NM(276), t73065, SITE(44974)); t73065; });
if (truthy(far7_37800)) {
(void)({ const Value t73066 = tall2_37814; set(far7_37800, NM(276), t73066, SITE(44975)); t73066; });
}
(void)({ Value t73068; t73068 = ({ const Value t73069 = q2_37797; const Value t73070 = get(t73069, NM(317), SITE(44976)); if (t73070.none()) goto L73067; ({ const Value t73071[] = {P14_37795, near13_37799, far7_37800}; call(t73070, t73069, t73071, uint32_t(3)); }); }); L73067: t73068; });
if (truthy(far7_37800)) {
(void)({ const Value t73072[] = {far7_37800, q2_37797, P14_37795, Value(true)}; call(G.wall3_4147, undefined, t73072, uint32_t(4)); });
}
(void)({ const Value t73073[] = {near13_37799, q2_37797, P14_37795, Value(false)}; call(G.wall3_4147, undefined, t73073, uint32_t(4)); });
return undefined;
}
// prop 138244
Value f4715(Value c2_38093, Value a2_38094, Value k_38095) { Globals& G = *now_; 
bool left_38096 = (equal(get(a2_38094, NM(57), SITE(45284)), TX(2620)) || equal(get(a2_38094, NM(57), SITE(45285)), TX(1405))); Value x_38097 = (left_38096 ? get(a2_38094, NM(1141), SITE(45286)) : get(a2_38094, NM(1827), SITE(45287))); Value y_38098 = (left_38096 ? get(a2_38094, NM(1142), SITE(45288)) : get(a2_38094, NM(607), SITE(45289))); double d_38099 = ((G.Fc_4252 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t73611 = (less(k_38095, Value(14.0), 0) ? 1.0 : 1.2); set(c2_38093, NM(162), Value(t73611), SITE(45290)); t73611; });
(void)({ const Value t73612 = get(get(a2_38094, NM(91), SITE(45291)), NM(48), SITE(45292)); set(c2_38093, NM(158), t73612, SITE(45293)); t73612; });
(void)({ const Value t73615 = ({ const Value t73614 = ({ Value t73613 = made(SHAPE(677), {TX(366), TX(366), get(get(a2_38094, NM(91), SITE(45294)), NM(143), SITE(45295)), TX(2625), TX(2626), TX(2627), TX(2628)}); element(t73613, get(a2_38094, NM(57), SITE(45296))); }); truthy(t73614) ? t73614 : TX(2629); }); set(c2_38093, NM(25), t73615, SITE(45297)); t73615; });
(void)({ const Value t73616 = c2_38093; invoke(t73616, NM(159), SITE(45298), nullptr, uint32_t(0)); });
if (equal(get(a2_38094, NM(57), SITE(45299)), TX(623))) {
{
(void)({ const Value t73617 = c2_38093; ({ const Value t73618[] = {Value((num(x_38097) - (0.045 * num(k_38095)))), Value((num(y_38098) - (0.1 * num(k_38095)))), Value((0.09 * num(k_38095))), Value((0.11 * num(k_38095)))}; invoke(t73617, NM(214), SITE(45300), t73618, uint32_t(4)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45301)), TX(2630))) {
(void)({ double t73619 = (num(y_38098) - (0.04 * num(k_38095))); f4714(c2_38093, x_38097, t73619, (0.12 * num(k_38095)), 0.3); });
}
if (equal(get(a2_38094, NM(57), SITE(45302)), TX(694))) {
{
double w_38100 = (0.28 * num(k_38095)); double h4_38101 = (0.33 * num(k_38095)); Value t_38102 = add(y_38098, Value((0.05 * num(k_38095))));
(void)({ const Value t73620 = c2_38093; ({ const Value t73621[] = {Value((num(x_38097) - (w_38100 * 0.5))), t_38102, Value(w_38100), Value(h4_38101)}; invoke(t73620, NM(214), SITE(45303), t73621, uint32_t(4)); }); });
(void)({ const Value t73622 = c2_38093; ({ const Value t73623[] = {Value((num(x_38097) - (w_38100 * 0.28))), t_38102}; invoke(t73622, NM(166), SITE(45304), t73623, uint32_t(2)); }); });
(void)({ const Value t73624 = c2_38093; ({ const Value t73625[] = {Value((num(x_38097) - (w_38100 * 0.2))), y_38098}; invoke(t73624, NM(165), SITE(45305), t73625, uint32_t(2)); }); });
(void)({ const Value t73626 = c2_38093; ({ const Value t73627[] = {add(x_38097, Value((w_38100 * 0.2))), y_38098}; invoke(t73626, NM(165), SITE(45306), t73627, uint32_t(2)); }); });
(void)({ const Value t73628 = c2_38093; ({ const Value t73629[] = {add(x_38097, Value((w_38100 * 0.28))), t_38102}; invoke(t73628, NM(165), SITE(45307), t73629, uint32_t(2)); }); });
(void)({ const Value t73630 = c2_38093; ({ const Value t73631[] = {Value((num(x_38097) - (w_38100 * 0.32))), add(t_38102, Value((h4_38101 * 0.22)))}; invoke(t73630, NM(166), SITE(45308), t73631, uint32_t(2)); }); });
(void)({ const Value t73632 = c2_38093; ({ const Value t73633[] = {add(x_38097, Value((w_38100 * 0.32))), add(t_38102, Value((h4_38101 * 0.8)))}; invoke(t73632, NM(165), SITE(45309), t73633, uint32_t(2)); }); });
(void)({ const Value t73634 = c2_38093; ({ const Value t73635[] = {add(x_38097, Value((w_38100 * 0.32))), add(t_38102, Value((h4_38101 * 0.22)))}; invoke(t73634, NM(166), SITE(45310), t73635, uint32_t(2)); }); });
(void)({ const Value t73636 = c2_38093; ({ const Value t73637[] = {Value((num(x_38097) - (w_38100 * 0.32))), add(t_38102, Value((h4_38101 * 0.8)))}; invoke(t73636, NM(165), SITE(45311), t73637, uint32_t(2)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45312)), TX(2620))) {
{
(void)({ const Value t73638 = c2_38093; ({ const Value t73639[] = {x_38097, add(y_38098, Value((0.11 * num(k_38095)))), Value((0.145 * num(k_38095))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73638, NM(175), SITE(45313), t73639, uint32_t(5)); }); });
(void)({ const Value t73640 = c2_38093; ({ const Value t73641[] = {add(x_38097, Value(((d_38099 * 0.02) * num(k_38095)))), add(y_38098, Value((0.06 * num(k_38095))))}; invoke(t73640, NM(166), SITE(45314), t73641, uint32_t(2)); }); });
(void)({ const Value t73642 = c2_38093; ({ const Value t73643[] = {add(x_38097, Value(((d_38099 * 0.14) * num(k_38095)))), add(y_38098, Value((0.07 * num(k_38095))))}; invoke(t73642, NM(165), SITE(45315), t73643, uint32_t(2)); }); });
(void)({ const Value t73644 = c2_38093; ({ const Value t73645[] = {add(x_38097, Value(((d_38099 * 0.02) * num(k_38095)))), add(y_38098, Value((0.15 * num(k_38095))))}; invoke(t73644, NM(166), SITE(45316), t73645, uint32_t(2)); }); });
(void)({ const Value t73646 = c2_38093; ({ const Value t73647[] = {add(x_38097, Value(((d_38099 * 0.14) * num(k_38095)))), add(y_38098, Value((0.14 * num(k_38095))))}; invoke(t73646, NM(165), SITE(45317), t73647, uint32_t(2)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45318)), TX(1405))) {
{
(void)({ const Value t73648 = c2_38093; ({ const Value t73649[] = {x_38097, add(y_38098, Value((0.15 * num(k_38095)))), Value((0.19 * num(k_38095))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73648, NM(175), SITE(45319), t73649, uint32_t(5)); }); });
(void)({ const Value t73650 = c2_38093; ({ const Value t73651[] = {add(x_38097, Value((0.06 * num(k_38095)))), add(y_38098, Value((0.15 * num(k_38095))))}; invoke(t73650, NM(166), SITE(45320), t73651, uint32_t(2)); }); });
(void)({ const Value t73652 = c2_38093; ({ const Value t73653[] = {x_38097, add(y_38098, Value((0.15 * num(k_38095)))), Value((0.06 * num(k_38095))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73652, NM(175), SITE(45321), t73653, uint32_t(5)); }); });
{ double n3_38103 = 0.0;
for (; (n3_38103 < 5.0); (n3_38103 = (n3_38103 + 1.0))) {
{
double e_38104 = ((({ double t73655 = n3_38103; (t73655 * G.TAU62_4198); }) / 5.0) + 0.3);
(void)({ const Value t73656 = c2_38093; ({ const Value t73657[] = {add(x_38097, Value(((std::cos(e_38104) * 0.06) * num(k_38095)))), add(y_38098, Value(((0.15 + (std::sin(e_38104) * 0.06)) * num(k_38095))))}; invoke(t73656, NM(166), SITE(45322), t73657, uint32_t(2)); }); });
(void)({ const Value t73658 = c2_38093; ({ const Value t73659[] = {add(x_38097, Value(((std::cos(e_38104) * 0.17) * num(k_38095)))), add(y_38098, Value(((0.15 + (std::sin(e_38104) * 0.17)) * num(k_38095))))}; invoke(t73658, NM(165), SITE(45323), t73659, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_38094, NM(57), SITE(45324)), TX(2631))) {
{
double X_38105 = (num(x_38097) - ((d_38099 * 0.22) * num(k_38095)));
(void)({ const Value t73660 = c2_38093; ({ const Value t73661[] = {Value((X_38105 - (0.08 * num(k_38095)))), Value((num(y_38098) - (0.02 * num(k_38095)))), Value((0.16 * num(k_38095))), Value((0.44 * num(k_38095))), Value((0.05 * num(k_38095)))}; invoke(t73660, NM(1507), SITE(45325), t73661, uint32_t(5)); }); });
(void)({ const Value t73662 = c2_38093; ({ const Value t73663[] = {Value(X_38105), Value((num(y_38098) - (0.02 * num(k_38095))))}; invoke(t73662, NM(166), SITE(45326), t73663, uint32_t(2)); }); });
(void)({ const Value t73664 = c2_38093; ({ const Value t73665[] = {Value(X_38105), Value((num(y_38098) - (0.08 * num(k_38095))))}; invoke(t73664, NM(165), SITE(45327), t73665, uint32_t(2)); }); });
(void)({ const Value t73666 = c2_38093; ({ const Value t73667[] = {Value((X_38105 + ((d_38099 * 0.1) * num(k_38095)))), Value((num(y_38098) - (0.16 * num(k_38095)))), add(x_38097, Value(((d_38099 * 0.06) * num(k_38095)))), Value((num(y_38098) - (0.02 * num(k_38095))))}; invoke(t73666, NM(212), SITE(45328), t73667, uint32_t(4)); }); });
(void)({ const Value t73668 = c2_38093; ({ const Value t73669[] = {add(x_38097, Value(((d_38099 * 0.22) * num(k_38095)))), Value((num(y_38098) - (0.01 * num(k_38095))))}; invoke(t73668, NM(165), SITE(45329), t73669, uint32_t(2)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45330)), TX(626))) {
{
(void)({ const Value t73670 = c2_38093; ({ const Value t73671[] = {Value((num(x_38097) - ((d_38099 * 0.3) * num(k_38095)))), Value((num(y_38098) - (0.42 * num(k_38095))))}; invoke(t73670, NM(166), SITE(45331), t73671, uint32_t(2)); }); });
(void)({ const Value t73672 = c2_38093; ({ const Value t73673[] = {add(x_38097, Value(((d_38099 * 0.34) * num(k_38095)))), add(y_38098, Value((0.5 * num(k_38095))))}; invoke(t73672, NM(165), SITE(45332), t73673, uint32_t(2)); }); });
(void)({ const Value t73674 = c2_38093; ({ const Value t73675[] = {add(x_38097, Value(((d_38099 * 0.14) * num(k_38095)))), add(y_38098, Value((0.55 * num(k_38095))))}; invoke(t73674, NM(166), SITE(45333), t73675, uint32_t(2)); }); });
(void)({ const Value t73676 = c2_38093; ({ const Value t73677[] = {add(x_38097, Value(((d_38099 * 0.54) * num(k_38095)))), add(y_38098, Value((0.55 * num(k_38095))))}; invoke(t73676, NM(165), SITE(45334), t73677, uint32_t(2)); }); });
}
}
if (equal(get(a2_38094, NM(57), SITE(45335)), TX(59))) {
(void)({ const Value t73678 = c2_38093; ({ const Value t73679[] = {Value((num(x_38097) - (0.025 * num(k_38095)))), Value((num(y_38098) - (0.08 * num(k_38095)))), Value((0.05 * num(k_38095))), Value((0.14 * num(k_38095)))}; invoke(t73678, NM(214), SITE(45336), t73679, uint32_t(4)); }); });
}
if (!equal(get(a2_38094, NM(57), SITE(45337)), TX(626))) {
(void)({ const Value t73680 = c2_38093; invoke(t73680, NM(161), SITE(45338), nullptr, uint32_t(0)); });
}
(void)({ const Value t73681 = c2_38093; invoke(t73681, NM(163), SITE(45339), nullptr, uint32_t(0)); });
return undefined;
}
// function 141857
Value w4747(const Call& c) { (void)c;   const Value k_38264 = c.fn->held_()[0];  Value a2_38265 = c[0]; Value b_38266 = c[1]; 
return Value(({ const double t74038 = ({ Value t74036 = element(a2_38265, k_38264); (num(t74036) - num(element(b_38266, k_38264))); }); truthy(t74038) ? t74038 : ({ Value t74037 = get(a2_38265, NM(1841), SITE(45571)); (num(t74037) - num(get(b_38266, NM(1841), SITE(45572)))); }); }));
}
// calm 142475
Value f4771(Value g_38376, double hold4_38377) { if (missing(hold4_38377)) hold4_38377 = 12.0; 
Value n3_38378 = lengthOf(g_38376, SITE(45717));
if (less(n3_38378, Value(8.0), 0)) {
return g_38376;
}

Value x_38380 = ({ const Value t74252 = global(NM(424), SITE(45718)); ({ const Value t74253[] = {g_38376}; invoke(t74252, NM(100), SITE(45719), t74253, uint32_t(1)); }); }); Value r_38381 = ({ const Value t74254 = f4772(x_38380, n3_38378, hold4_38377); ({ const Value t74255[] = {Value(function(w4773, "", 2, {g_38376}, 2))}; invoke(t74254, NM(16), SITE(45720), t74255, uint32_t(1)); }); }); Value p_38382 = ({ const Value t74256 = global(NM(424), SITE(45721)); ({ const Value t74257[] = {r_38381}; invoke(t74256, NM(100), SITE(45722), t74257, uint32_t(1)); }); });
Value rr2_38383 = ({ const Value t74258 = r_38381; ({ const Value t74259[] = {Value(function(w4774, "", 2, {}, 2)), Value(0.0)}; invoke(t74258, NM(498), SITE(45723), t74259, uint32_t(2)); }); });
{ double k_38394 = 0.0;
for (; ((k_38394 < 120.0) && less(rr2_38383, Value(1e-10), 1)); (k_38394 = (k_38394 + 1.0))) {
{
Value q2_38395 = f4772(p_38382, n3_38378, hold4_38377); double al_38396 = ({ Value t74263 = rr2_38383; (num(t74263) / num(({ const Value t74261 = p_38382; ({ const Value t74262[] = {Value(function(w4775, "", 3, {q2_38395}, 2)), Value(0.0)}; invoke(t74261, NM(498), SITE(45724), t74262, uint32_t(2)); }); }))); });
double s2_38397 = 0.0;
{ double i_38401 = 0.0;
for (; less(Value(i_38401), n3_38378, 0); (i_38401 = (i_38401 + 1.0))) {
{
(void)({ const Value t74265 = x_38380; const Value t74266 = Value(i_38401); const Value t74267 = element(t74265, t74266); const Value t74268 = add(t74267, Value((al_38396 * num(element(p_38382, i_38401))))); put(t74265, t74266, t74268); t74268; });
(void)({ const Value t74269 = r_38381; const Value t74270 = Value(i_38401); const Value t74271 = element(t74269, t74270); const double t74272 = (num(t74271) - (al_38396 * num(element(q2_38395, i_38401)))); put(t74269, t74270, Value(t74272)); t74272; });
(void)(s2_38397 = ({ double t74274 = s2_38397; (t74274 + ({ Value t74273 = element(r_38381, i_38401); (num(t74273) * num(element(r_38381, i_38401))); })); }));
}
} }
{ double i_38402 = 0.0;
for (; less(Value(i_38402), n3_38378, 0); (i_38402 = (i_38402 + 1.0))) {
(void)({ double t74280 = i_38402; ({ const Value t74279 = ({ Value t74278 = element(r_38381, i_38402); add(t74278, Value(({ double t74277 = ({ double t74276 = s2_38397; (t74276 / num(rr2_38383)); }); (t74277 * num(element(p_38382, i_38402))); }))); }); put(p_38382, Value(t74280), t74279); t74279; }); });
} }
(void)(rr2_38383 = Value(s2_38397));
}
} }
Value out10_38384 = Value(array());
{ double i_38403 = 0.0;
for (; less(Value(i_38403), n3_38378, 0); (i_38403 = (i_38403 + 1.0))) {
{
double v_38404 = (({ Value t74283 = element(g_38376, ({ double t74282 = (num(n3_38378) - 1.0); Jmin(t74282, (i_38403 + 1.0)); })); (num(t74283) - num(element(g_38376, Jmax(0.0, (i_38403 - 1.0))))); }) * 5.0); double w_38405 = Jmax(0.0, Jmin(1.0, ((v_38404 - 2.0) / 6.0)));
(void)({ const Value t74284 = out10_38384; ({ const Value t74285[] = {Value(({ Value t74289 = ({ const Value t74286 = element(out10_38384, (i_38403 - 1.0)); !t74286.none() ? t74286 : Value((-1000000000.0)); }); Jmax(num(t74289), num(({ Value t74288 = element(g_38376, i_38403); add(t74288, Value((({ Value t74287 = element(x_38380, i_38403); (num(t74287) - num(element(g_38376, i_38403))); }) * w_38405))); }))); }))}; invoke(t74284, NM(2), SITE(45725), t74285, uint32_t(1)); }); });
}
} }
return out10_38384;
}
// function 151362
Value w4838(const Call& c) { (void)c;     Value f3_38750 = c[0]; 
return get(f3_38750, NM(477), SITE(46352));
}
// on13 152970
Value f4987(Value k_39203, Value mine5_39194, Value car3_39191, Value out10_39198) { 
if (truthy(({ const Value t76103 = mine5_39194; !truthy(t76103) ? t76103 : Value(!truthy(element(get(car3_39191, NM(2047), SITE(47464)), k_39203))); }))) {
(void)({ const Value t76104 = out10_39198; ({ const Value t76105[] = {k_39203}; invoke(t76104, NM(2), SITE(47465), t76105, uint32_t(1)); }); });
}
return undefined;
}
// ptip 153173
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39282 = c.fn->held_()[0];   
return glue({TX(3080), get(r_39282, NM(115), SITE(47647)), TX(3081), ({ const Value t76361[] = {get(r_39282, NM(110), SITE(47648))}; call(G.ride4_4625, undefined, t76361, uint32_t(1)); }), TX(3082)});
}
// function 154572
Value w5086(const Call& c) { (void)c;     Value l_39550 = c[0]; 
return get(l_39550, NM(2051), SITE(48459));
}
// function 155541
Value w5207(const Call& c) { Globals& G = *now_; (void)c;     Value k_39937 = c[0]; 
return get(element(G.GEAR_4715, k_39937), NM(477), SITE(50301));
}
// function 156517
Value w5244(const Call& c) { (void)c;     Value p2_40153 = c[0]; 
(void)({ const Value t79559 = p2_40153; ({ const Value t79560[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3821), Value(0.05)}; invoke(t79559, NM(255), SITE(50657), t79560, uint32_t(3)); }); });
(void)({ const Value t79561 = p2_40153; ({ const Value t79562[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3822), Value(1.0), Value(0.05)}; invoke(t79561, NM(126), SITE(50658), t79562, uint32_t(7)); }); });
return undefined;
}
// function 157528
Value w5343(const Call& c) { Globals& G = *now_; (void)c;   const double X_40449 = num(c.fn->held_()[0]); const double fl_40453 = num(c.fn->held_()[1]); const Value t_40455 = c.fn->held_()[2]; const Value y_40459 = c.fn->held_()[3]; const Value f3_40456 = c.fn->held_()[4]; const Value HITS_40454 = c.fn->held_()[5];  Value p_40460 = c[0]; 
Value old3_40461 = ({ const Value t80177[] = {Value((X_40449 + 0.1)), Value(fl_40453), ({ const Value t80178[] = {t_40455, Value(1.15), Value(1.75)}; call(G.S16_4930, undefined, t80178, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80177, uint32_t(3)); });
if (less(t_40455, Value(1.15), 0)) {
(void)({ const Value t80179 = p_40460; ({ const Value t80180[] = {old3_40461, y_40459, Value(function(w5344, "", 1, {}, 2)), Value((less(t_40455, Value(0.75), 1) ? ((-0.08) * num(f3_40456)) : ({ double t80185 = (0.03 * std::sin(((num(t_40455) - 0.16) * 60.0))); (t80185 * num(({ const Value t80181 = global(NM(14), SITE(51068)); ({ Arr* t80182 = array(1); spread(t80182, ({ const Value t80183 = HITS_40454; ({ const Value t80184[] = {Value(function(w5345, "", 1, {t_40455}, 2))}; invoke(t80183, NM(16), SITE(51069), t80184, uint32_t(1)); }); })); const Value t80182r = invoke(t80181, NM(288), SITE(51070), t80182->a, uint32_t(t80182->n)); keep(t80182); t80182r; }); }))); })))}; invoke(t80179, NM(431), SITE(51071), t80180, uint32_t(4)); }); });
} else {
(void)({ const Value t80186 = p_40460; ({ const Value t80187[] = {old3_40461, Value(0.02), Value(function(w5346, "", 1, {}, 2)), Value((-0.08))}; invoke(t80186, NM(431), SITE(51072), t80187, uint32_t(4)); }); });
}
if (less(t_40455, Value(1.7), 1)) {
(void)({ const Value t80188 = p_40460; ({ const Value t80189[] = {Value((X_40449 + 0.1)), y_40459, Value(function(w5347, "", 1, {}, 2))}; invoke(t80188, NM(431), SITE(51073), t80189, uint32_t(3)); }); });
}
return undefined;
}
// function 158935
Value w5469(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40915 = c[0]; 
return ({ const Value t81449[] = {p3_40915, made(SHAPE(570), {TX(4073)})}; call(G.mug_1529, undefined, t81449, uint32_t(2)); });
}
// sh3 159554
Value f5494(Value p2_41012) { 
(void)({ const Value t81808 = p2_41012; ({ const Value t81809[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4238)}; invoke(t81808, NM(126), SITE(51916), t81809, uint32_t(5)); }); });
for (Walk t81810(listed({Value(0.12), Value(1.52)})); t81810.next();) { Value a2_41013 = t81810.now();
{
(void)({ const Value t81811 = p2_41012; ({ const Value t81812[] = {listed({listed({a2_41013, Value(0.0)}), listed({a2_41013, Value((-0.14))})}), TX(1636), Value(0.016)}; invoke(t81811, NM(183), SITE(51917), t81812, uint32_t(3)); }); });
(void)({ const Value t81813 = p2_41012; ({ const Value t81814[] = {listed({listed({a2_41013, Value((-0.13))}), listed({add(a2_41013, Value(0.1)), Value(0.0)})}), TX(1636), Value(0.01)}; invoke(t81813, NM(183), SITE(51918), t81814, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5494(const Call& c) { (void)c;  return Value(f5494(c[0])); }
// function 160250
Value w5564(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_41176 = c.fn->held_()[0]; const Value i_41183 = c.fn->held_()[1]; const Value j_41184 = c.fn->held_()[2];  Value q2_41186 = c[0]; Value k_41187 = c[1]; 
return (truthy(k_41187) ? ({ Value t82310 = ({ const Value t82309[] = {element(element(Q2_41176, i_41183), 1.0), element(element(Q2_41176, j_41184), 1.0), Value(0.3)}; call(G.mix25_5078, undefined, t82309, uint32_t(3)); }); add(t82310, Value((truthy(i_41183) ? 0.02 : 0.01))); }) : q2_41186);
}
// fx 160972
Value w5633(const Call& c) { Globals& G = *now_; (void)c;   const Value d_41369 = c.fn->held_()[0]; const Value G16_41371 = c.fn->held_()[1]; const Value t_41377 = c.fn->held_()[2];  Value x_41380 = c[0]; Value V3_41381 = c[1]; 
if (equal(get(d_41369, NM(135), SITE(52458)), TX(2585))) {
(void)({ const Value t82771[] = {x_41380, V3_41381, G16_41371, t_41377, Value(0.5)}; call(G.fumes2_5116, undefined, t82771, uint32_t(5)); });
}
return undefined;
}
// at 161534
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41882 = c.fn->held_()[0]; const double fl_41887 = num(c.fn->held_()[1]); const Value hy2_41883 = c.fn->held_()[2]; const double R3_41884 = num(c.fn->held_()[3]); const Value c2_41877 = c.fn->held_()[4]; const Value mx_41885 = c.fn->held_()[5]; const Value pose3_41886 = c.fn->held_()[6]; const Value up6_41881 = c.fn->held_()[7]; const Value n3_41879 = c.fn->held_()[8]; const Value w_41880 = c.fn->held_()[9]; const Value G16_41878 = c.fn->held_()[10];  Value t_41888 = c[0]; 
double cal_41889 = ({ Value t83679 = ({ const Value t83677[] = {t_41888, Value(0.7), Value(1.25)}; call(G.S21_5141, undefined, t83677, uint32_t(3)); }); (num(t83679) * (1.0 - num(({ const Value t83678[] = {t_41888, Value(2.9), Value(3.3)}; call(G.S21_5141, undefined, t83678, uint32_t(3)); })))); }); Value old3_41890 = ({ const Value t83680[] = {t_41888, Value(1.4), Value(1.95)}; call(G.S21_5141, undefined, t83680, uint32_t(3)); }); Value put6_41891 = ({ const Value t83681[] = {t_41888, Value(2.1), Value(2.7)}; call(G.S21_5141, undefined, t83681, uint32_t(3)); }); Value ox_41892 = ({ const Value t83682[] = {hx7_41882, Value(fl_41887), old3_41890}; call(G.mix27_5137, undefined, t83682, uint32_t(3)); }); Value oy_41893 = ({ const Value t83683[] = {hy2_41883, Value((0.03 + R3_41884)), Value(Jpow(num(({ const Value t83684[] = {Value(((num(t_41888) - 1.4) / 0.53))}; call(G.clamp40_5138, undefined, t83684, uint32_t(1)); })), 2.0))}; call(G.mix27_5137, undefined, t83683, uint32_t(3)); }); Value m3_41894 = ({ Value t83685 = get(c2_41877, NM(909), SITE(53070)); Value t83686 = listed({listed({Value(0.0), mx_41885, pose3_41886, made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41885, TX(3934)}), listed({Value(3.35), mx_41885, pose3_41886, made(SHAPE(104), {(equal(get(c2_41877, NM(909), SITE(53071)), TX(2886)) ? TX(3035) : TX(3932))})}), listed({Value(4.4), mx_41885, TX(3934)})}); f5320(t_41888, t83685, t83686, made(SHAPE(183), {Value((-1.0))})); });
if (truthy(({ const bool t83688 = less(t_41888, Value(0.7), 0); t83688 ? Value(t83688) : ({ const Value t83687[] = {t_41888, Value(3.35), Value(4.4)}; call(G.on8_5142, undefined, t83687, uint32_t(3)); }); }))) {
(void)({ Value t83691 = add(hx7_41882, Value(0.1)); f5321(m3_41894, t83691, ({ Value t83690 = add(hy2_41883, Value(0.1)); add(t83690, Value((0.04 * num(({ const Value t83689[] = {(equal(get(c2_41877, NM(909), SITE(53072)), TX(2886)) ? Value(Jmin(num(t_41888), 4.05)) : t_41888), Value((less(t_41888, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4918, undefined, t83689, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_41888, Value(1.3), 0)) {
(void)({ double t83692 = (num(hx7_41882) - 0.02); f5321(m3_41894, Value(t83692), add(add(hy2_41883, Value(0.12)), Value((cal_41889 * 0.1))), undefined); });
} else {
if (less(t_41888, Value(2.05), 0)) {
(void)({ double t83694 = ({ Value t83693 = add(ox_41892, Value((R3_41884 * 0.8))); Jmax(num(t83693), (num(mx_41885) - 0.72)); }); f5321(m3_41894, Value(t83694), Value(Jmax(num(oy_41893), 0.4)), made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_41888, Value(2.75), 0)) {
(void)({ Value t83697 = ({ const Value t83695[] = {Value((num(mx_41885) - 0.3)), add(hx7_41882, Value((R3_41884 * 0.8))), put6_41891}; call(G.mix27_5137, undefined, t83695, uint32_t(3)); }); Value t83698 = ({ const Value t83696[] = {Value(0.55), hy2_41883, put6_41891}; call(G.mix27_5137, undefined, t83696, uint32_t(3)); }); f5321(m3_41894, t83697, t83698, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83699 = add(hx7_41882, Value(R3_41884)); f5321(m3_41894, t83699, add(hy2_41883, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(962), {made(SHAPE(963), {up6_41881, listed({n3_41879}), ({ Obj* t83700 = object(1); { const Name k_ = nameOf(n3_41879); t83700->put(k_, made(SHAPE(964), {Value(cal_41889), Value(((less(t_41888, Value(1.4), 0) || less(t_41888, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_41888, Value(2.0), 1))})); } Value{t83700}; })}), up6_41881, up6_41881, listed({m3_41894}), Value(array()), listed({Value(function(w5773, "", 1, {t_41888, old3_41890, Value(fl_41887), Value(R3_41884), ox_41892, oy_41893, mx_41885, hx7_41882, put6_41891, hy2_41883, w_41880, G16_41878, n3_41879, c2_41877}, 2))})});
}
// setRule 174006
Value f6055(Value k_43022, Value v_43023) { Globals& G = *now_; 
if (truthy(({ const Value t86165 = get(G.S36_5579, NM(1783), SITE(55107)); !truthy(t86165) ? t86165 : Value(!truthy(({ const Value t86163 = G.OURS3_5765; ({ const Value t86164[] = {k_43022}; invoke(t86163, NM(277), SITE(55108), t86164, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_43022, TX(51)) && equal(get(G.S36_5579, NM(1019), SITE(55109)), TX(38)))) {
{
if ((!truthy(v_43023) || equal(v_43023, call(G.boxNow_5651, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t86166 = v_43023; set(G.S36_5579, NM(2367), t86166, SITE(55110)); t86166; });
(void)({ const Value t86167 = G.store4_4336; ({ const Value t86168[] = {TX(4829), v_43023}; invoke(t86167, NM(179), SITE(55111), t86168, uint32_t(2)); }); });
if (truthy(get(G.S36_5579, NM(1783), SITE(55112)))) {
{
(void)f6023();
(void)f6062();
}
} else {
(void)f6053(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5579, NM(2327), SITE(55113)), k_43022), v_43023)) {
return undefined;
}
(void)({ const Value t86169 = v_43023; put(get(G.S36_5579, NM(2327), SITE(55114)), k_43022, t86169); t86169; });
if (truthy(({ const Value t86172 = ({ const Value t86170 = G.TASTE_4005; ({ const Value t86171[] = {k_43022}; invoke(t86170, NM(277), SITE(55115), t86171, uint32_t(1)); }); }); !truthy(t86172) ? t86172 : Value(!equal(k_43022, TX(512))); }))) {
{
(void)({ const Value t86173 = G.store4_4336; ({ const Value t86174[] = {TX(4828), (truthy(get(G.S36_5579, NM(1783), SITE(55121))) ? ({ Value t86177 = get(G.runs4_5831, NM(1379), SITE(55118)); ({ const Value t86176 = ({ Obj* t86175 = object(2); copyInto(t86175, get(get(G.runs4_5831, NM(1379), SITE(55116)), NM(2327), SITE(55117))); { const Name k_ = nameOf(k_43022); t86175->put(k_, v_43023); } Value{t86175}; }); set(t86177, NM(2327), t86176, SITE(55119)); t86176; }); }) : get(G.S36_5579, NM(2327), SITE(55120)))}; invoke(t86173, NM(179), SITE(55122), t86174, uint32_t(2)); }); });
if ((!truthy(v_43023) && equal(k_43022, TX(4830)))) {
(void)({ const Value t86178[] = {Value(false)}; call(G.hand6_5671, undefined, t86178, uint32_t(1)); });
}
(void)f6023();
(void)f6062();
return undefined;
}
}
(void)f6053(undefined);
return undefined;
}
Value w6055(const Call& c) { (void)c;  return Value(f6055(c[0], c[1])); }
// at14 1091
Value f6259(Value v_43733, Value km_43734, Value clamp52_43686, Value U2_43695) { 
return ({ const Value t88627[] = {Value(({ double t88629 = ({ Value t88628 = get(v_43733, NM(1829), SITE(57665)); (num(t88628) / (f6257(U2_43695) ? 1.609 : 1.0)); }); (t88629 / num(f6258(km_43734, U2_43695))); })), Value(0.0), Value(1.03)}; call(clamp52_43686, undefined, t88627, uint32_t(3)); });
}
// live 1215
Value w6274(const Call& c) { (void)c;   const Value clamp52_43686 = c.fn->held_()[0]; const Value press3_43691 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2]; const Value oilT2_43688 = c.fn->held_()[3]; const Value oilP2_43687 = c.fn->held_()[4]; const Value water5_43689 = c.fn->held_()[5];  Value p_43826 = c[0]; Value S37_43827 = c[1]; Value D9_43828 = c[2]; Value v_43829 = c[3]; 
Value t_43830 = get(v_43829, NM(122), SITE(57750)); Value B12_43831 = ({ const Value t88776[] = {({ const Value t88777[] = {t_43830, D9_43828}; call(press3_43691, undefined, t88777, uint32_t(2)); })}; call(clamp52_43686, undefined, t88776, uint32_t(1)); }); Value rows3_43832 = listed({listed({TX(5145), ({ const Value t88781 = ({ const Value t88778 = U2_43695; ({ const Value t88779[] = {TX(5045), Value(Jmax(0.0, num(({ const Value t88780 = get(t_43830, NM(1913), SITE(57751)); truthy(t88780) ? t88780 : Value(0.0); }))))}; invoke(t88778, NM(302), SITE(57752), t88779, uint32_t(2)); }); }); ({ const Value t88782[] = {({ const Value t88783 = U2_43695; ({ const Value t88784[] = {TX(5045), Value(2.0)}; invoke(t88783, NM(2438), SITE(57753), t88784, uint32_t(2)); }); })}; invoke(t88781, NM(174), SITE(57754), t88782, uint32_t(1)); }); }), B12_43831, TX(5198)}), listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t88785 = U2_43695; ({ const Value t88786[] = {TX(4965), get(t_43830, NM(2322), SITE(57755))}; invoke(t88785, NM(302), SITE(57756), t88786, uint32_t(2)); }); })))))), ({ const Value t88787[] = {t_43830}; call(oilT2_43688, undefined, t88787, uint32_t(1)); }), (less(({ const Value t88788 = get(t_43830, NM(2322), SITE(57757)); truthy(t88788) ? t88788 : Value(0.0); }), Value(135.0), 1) ? TX(5199) : TX(5200))}), listed({TX(5201), ({ const Value t88792 = ({ const Value t88789 = U2_43695; ({ const Value t88790[] = {TX(5045), ({ const Value t88791 = get(t_43830, NM(2480), SITE(57758)); truthy(t88791) ? t88791 : Value(0.0); })}; invoke(t88789, NM(302), SITE(57759), t88790, uint32_t(2)); }); }); ({ const Value t88793[] = {({ const Value t88794 = U2_43695; ({ const Value t88795[] = {TX(5045), Value(1.0)}; invoke(t88794, NM(2438), SITE(57760), t88795, uint32_t(2)); }); })}; invoke(t88792, NM(174), SITE(57761), t88793, uint32_t(1)); }); }), ({ const Value t88796[] = {t_43830}; call(oilP2_43687, undefined, t88796, uint32_t(1)); }), (truthy(({ const Value t88798 = get(t_43830, NM(2321), SITE(57762)); !truthy(t88798) ? t88798 : Value(less(({ const Value t88797 = get(t_43830, NM(2480), SITE(57763)); truthy(t88797) ? t88797 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5199) : TX(5200))}), listed({TX(5135), Value(toStr(Value(Jround(num(({ const Value t88799 = U2_43695; ({ const Value t88800[] = {TX(4965), get(t_43830, NM(2514), SITE(57764))}; invoke(t88799, NM(302), SITE(57765), t88800, uint32_t(2)); }); })))))), ({ const Value t88801[] = {t_43830}; call(water5_43689, undefined, t88801, uint32_t(1)); }), (less(({ const Value t88802 = get(t_43830, NM(2514), SITE(57766)); truthy(t88802) ? t88802 : Value(0.0); }), Value(112.0), 1) ? TX(5199) : TX(5200))}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t88803 = get(t_43830, NM(547), SITE(57767)); truthy(t88803) ? t88803 : Value(0.0); }))))))), ({ const Value t88804 = get(t_43830, NM(547), SITE(57768)); truthy(t88804) ? t88804 : Value(0.0); }), TX(5202)})});
if (truthy(get(v_43829, NM(101), SITE(57769)))) {
(void)({ const Value t88805 = rows3_43832; ({ const Value t88806[] = {Value(function(w6275, "", 2, {p_43826, clamp52_43686}, 2))}; invoke(t88805, NM(21), SITE(57770), t88806, uint32_t(1)); }); });
}
(void)({ const Value t88807 = p_43826; ({ const Value t88808[] = {get(v_43829, NM(35), SITE(57771)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t88809 = v_43829; ({ const Value t88810[] = {TX(5203), TX(5204)}; invoke(t88809, NM(239), SITE(57772), t88810, uint32_t(2)); }); }), TX(5205), made(SHAPE(1115), {Value(18.0)})}; invoke(t88807, NM(2515), SITE(57773), t88808, uint32_t(7)); }); });
(void)({ const Value t88811 = p_43826; ({ const Value t88812[] = {get(v_43829, NM(899), SITE(57774)), Value((-43.0)), Value(58.0), Value(15.0), TX(5203), TX(5205), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t88811, NM(2515), SITE(57775), t88812, uint32_t(7)); }); });
(void)({ const Value t88813 = p_43826; ({ const Value t88814[] = {get(v_43829, NM(2516), SITE(57776)), Value((-43.0)), Value(71.4), Value(6.6), TX(5206), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t88813, NM(37), SITE(57777), t88814, uint32_t(6)); }); });
(void)({ const Value t88815 = p_43826; ({ const Value t88816[] = {Value((-56.0)), Value(0.0), ({ const Value t88817 = p_43826; ({ const Value t88818[] = {S37_43827, get(v_43829, NM(0), SITE(57778))}; invoke(t88817, NM(1385), SITE(57779), t88818, uint32_t(2)); }); }), TX(5207), Value(84.0), Value(4.6), TX(5208), Value(0.0)}; invoke(t88815, NM(552), SITE(57780), t88816, uint32_t(8)); }); });
(void)({ const Value t88819 = p_43826; ({ const Value t88820[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5209)}; invoke(t88819, NM(231), SITE(57781), t88820, uint32_t(4)); }); });
(void)({ const Value t88821 = p_43826; ({ const Value t88822[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5210)}; invoke(t88821, NM(47), SITE(57782), t88822, uint32_t(5)); }); });
return undefined;
}
// function 1952
Value w6326(const Call& c) { (void)c;   const Value p_44173 = c.fn->held_()[0];  const Value t89876 = listOf(c[0]); Value c2_44184 = element(t89876, 0.0); Value on13_44185 = element(t89876, 1.0); Value i_44186 = c[1]; 
return ({ const Value t89877 = p_44173; ({ const Value t89878[] = {Value(((-64.0) + (num(i_44186) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_44185) ? c2_44184 : TX(5475))}; invoke(t89877, NM(82), SITE(58391), t89878, uint32_t(6)); }); });
}
// back 2582
Value w6378(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44571 = c[0]; Value S37_44572 = c[1]; Value D9_44573 = c[2]; 
Value W8_44574 = TX(5412); Value st4_44575 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t90832 = p_44571; ({ const Value t90833[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t90834 = p_44571; ({ const Value t90835[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5648), TX(5649), TX(5650)}; invoke(t90834, NM(1062), SITE(58949), t90835, uint32_t(7)); }); }), TX(5651), Value(1.4)}; invoke(t90832, NM(278), SITE(58950), t90833, uint32_t(5)); }); });
{ double i_44576 = 0.0;
for (; (i_44576 < 60.0); (i_44576 = (i_44576 + 1.0))) {
(void)({ const Value t90837 = p_44571; ({ const Value t90838[] = {TX(5652), Value(0.7), Value(((-180.0) + Jmod((i_44576 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_44576 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_44576 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_44576 * 37.0), 14.0)))}; invoke(t90837, NM(48), SITE(58951), t90838, uint32_t(6)); }); });
} }
(void)({ const Value t90839 = p_44571; ({ const Value t90840[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5185), TX(5653), Value(1.0)}; invoke(t90839, NM(278), SITE(58952), t90840, uint32_t(5)); }); });
for (Walk t90841(({ Arr* t90843 = array(3); t90843->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t90843->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t90843, ({ const Value t90844 = get(self, NM(1154), SITE(58953)); ({ const Value t90845[] = {Value(function(w6379, "", 1, {}, 2))}; invoke(t90844, NM(16), SITE(58954), t90845, uint32_t(1)); }); })); Value{t90843}; })); t90841.next();) { const Value t90842 = listOf(t90841.now()); Value x_44578 = element(t90842, 0.0); Value y_44579 = element(t90842, 1.0); Value r_44580 = element(t90842, 2.0);
{
(void)({ const Value t90846 = p_44571; ({ const Value t90847[] = {x_44578, y_44579, r_44580, Value(1.4), TX(5654)}; invoke(t90846, NM(47), SITE(58955), t90847, uint32_t(5)); }); });
(void)({ const Value t90848 = p_44571; ({ const Value t90849[] = {x_44578, y_44579, Value((num(r_44580) - 1.0)), TX(5325)}; invoke(t90848, NM(231), SITE(58956), t90849, uint32_t(4)); }); });
}
}
(void)({ const Value t90850 = p_44571; ({ const Value t90851[] = {S37_44572, get(S37_44572, NM(1097), SITE(58957)), get(S37_44572, NM(288), SITE(58958)), Value(52.4), Value(4.0), TX(5591)}; invoke(t90850, NM(901), SITE(58959), t90851, uint32_t(6)); }); });
(void)({ const Value t90852 = p_44571; ({ const Value t90853[] = {S37_44572, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44574, W8_44574, TX(5655)}), Value(5.0), TX(5435)})}; invoke(t90852, NM(2508), SITE(58960), t90853, uint32_t(3)); }); });
(void)({ const Value t90854 = p_44571; ({ const Value t90855[] = {S37_44572, Value(40.0), Value(10.6), W8_44574, made(SHAPE(1112), {st4_44575, TX(5435)})}; invoke(t90854, NM(2509), SITE(58961), t90855, uint32_t(5)); }); });
(void)({ const Value t90856 = p_44571; ({ const Value t90857[] = {add(add(TX(5175), get(S37_44572, NM(2510), SITE(58962))), TX(5593)), Value(58.0), Value(22.0), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t90856, NM(596), SITE(58963), t90857, uint32_t(6)); }); });
(void)({ const Value t90858[] = {p_44571, Value((-58.0)), Value(4.0), Value(55.0), f6255(D9_44573, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_44575, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_43714, undefined, t90858, uint32_t(6)); });
(void)({ const Value t90859 = p_44571; ({ const Value t90860[] = {get(U2_43695, NM(115), SITE(58964)), Value((-58.0)), Value(22.0), Value(6.4), TX(5590)}; invoke(t90859, NM(596), SITE(58965), t90860, uint32_t(5)); }); });
for (Walk t90861(({ const Value t90864 = get(self, NM(1154), SITE(58966)); invoke(t90864, NM(51), SITE(58967), nullptr, uint32_t(0)); })); t90861.next();) { const Value t90862 = listOf(t90861.now()); Value i_44581 = element(t90862, 0.0); const Value t90863 = listOf(element(t90862, 1.0)); Value X_44582 = element(t90863, 0.0); Value y_44583 = element(t90863, 1.0); Value n3_44584 = element(t90863, 2.0); Value a2_44585 = element(t90863, 3.0); Value b_44586 = element(t90863, 4.0); Value r_44587 = element(t90863, 5.0);
{
double f3_44588 = (num(r_44587) / 26.0);
{ double k_44589 = 0.0;
for (; (k_44589 <= 8.0); (k_44589 = (k_44589 + 1.0))) {
{
Value w_44590 = ({ const Value t90866[] = {Value(((-120.0) + (30.0 * k_44589)))}; call(clk2_43684, undefined, t90866, uint32_t(1)); }); double c2_44591 = std::cos(num(w_44590)); double s2_44592 = std::sin(num(w_44590)); bool q2_44593 = (Jmod(k_44589, 4.0) == 0.0);
(void)({ const Value t90867 = p_44571; ({ const Value t90868[] = {((less(i_44581, Value(2.0), 0) ? (k_44589 == 8.0) : (equal(i_44581, Value(4.0)) && (k_44589 == 0.0))) ? TX(5594) : W8_44574), Value((q2_44593 ? 1.9 : 1.0)), add(X_44582, Value((c2_44591 * num(r_44587)))), add(y_44583, Value((s2_44592 * num(r_44587)))), add(X_44582, Value(((c2_44591 * (q2_44593 ? 20.0 : 22.6)) * f3_44588))), add(y_44583, Value(((s2_44592 * (q2_44593 ? 20.0 : 22.6)) * f3_44588)))}; invoke(t90867, NM(48), SITE(58968), t90868, uint32_t(6)); }); });
}
} }
if (truthy(n3_44584)) {
{
(void)({ const Value t90869 = p_44571; ({ const Value t90870[] = {a2_44585, Value((num(X_44582) - (14.0 * f3_44588))), add(y_44583, Value((14.0 * f3_44588))), Value(6.0), W8_44574, ({ Obj* t90871 = object(2); copyInto(t90871, st4_44575); t90871->put(NM(2462), Value((16.0 * f3_44588))); Value{t90871}; })}; invoke(t90869, NM(2507), SITE(58969), t90870, uint32_t(6)); }); });
(void)({ const Value t90872 = p_44571; ({ const Value t90873[] = {b_44586, add(X_44582, Value((14.0 * f3_44588))), add(y_44583, Value((14.0 * f3_44588))), Value(6.0), W8_44574, ({ Obj* t90874 = object(2); copyInto(t90874, st4_44575); t90874->put(NM(2462), Value((16.0 * f3_44588))); Value{t90874}; })}; invoke(t90872, NM(2507), SITE(58970), t90873, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90875 = p_44571; ({ const Value t90876[] = {a2_44585, Value((num(X_44582) - 10.0)), add(y_44583, Value(8.0)), Value(6.4), W8_44574, made(SHAPE(108), {Value(5.0)})}; invoke(t90875, NM(596), SITE(58971), t90876, uint32_t(6)); }); });
(void)({ const Value t90877 = p_44571; ({ const Value t90878[] = {b_44586, add(X_44582, Value(10.0)), add(y_44583, Value(8.0)), Value(6.4), W8_44574, made(SHAPE(108), {Value(5.0)})}; invoke(t90877, NM(596), SITE(58972), t90878, uint32_t(6)); }); });
}
}
(void)({ const Value t90879 = p_44571; ({ const Value t90880[] = {({ const Value t90881 = n3_44584; truthy(t90881) ? t90881 : TX(5131); }), X_44582, add(y_44583, Value((21.5 * f3_44588))), Value(5.0), TX(5590), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t90879, NM(596), SITE(58973), t90880, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2706
Value w6390(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43684 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1];  Value p_44655 = c[0]; Value S37_44656 = c[1]; Value D9_44657 = c[2]; 
Value Y_44658 = TX(5667); Value st4_44659 = made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t91025 = p_44655; ({ const Value t91026[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5180), TX(5668), Value(1.4)}; invoke(t91025, NM(82), SITE(59062), t91026, uint32_t(8)); }); });
(void)({ const Value t91027 = p_44655; ({ const Value t91028[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t91029 = p_44655; ({ const Value t91030[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5669), TX(5670), TX(5671)}; invoke(t91029, NM(1062), SITE(59063), t91030, uint32_t(7)); }); }), TX(5185), Value(1.6)}; invoke(t91027, NM(82), SITE(59064), t91028, uint32_t(8)); }); });
(void)({ const Value t91031 = p_44655; ({ const Value t91032[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t91033 = p_44655; ({ const Value t91034[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5669), TX(5670), TX(5671)}; invoke(t91033, NM(1062), SITE(59065), t91034, uint32_t(7)); }); }), TX(5185), Value(1.6)}; invoke(t91031, NM(82), SITE(59066), t91032, uint32_t(8)); }); });
for (Walk t91035(listed({Value((-1.0)), Value(1.0)})); t91035.next();) { Value k_44663 = t91035.now();
{
(void)({ const Value t91036 = p_44655; ({ const Value t91037[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(53.0), TX(5634)}; invoke(t91036, NM(231), SITE(59067), t91037, uint32_t(4)); }); });
(void)({ const Value t91038 = p_44655; ({ const Value t91039[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(51.4), TX(5672), TX(5673)}; invoke(t91038, NM(683), SITE(59068), t91039, uint32_t(5)); }); });
(void)({ const Value t91040 = p_44655; ({ const Value t91041[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5674)}; invoke(t91040, NM(47), SITE(59069), t91041, uint32_t(5)); }); });
(void)({ const Value t91042 = p_44655; ({ const Value t91043[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_44658}; invoke(t91042, NM(47), SITE(59070), t91043, uint32_t(5)); }); });
(void)({ const Value t91044 = p_44655; ({ const Value t91045[] = {Value((num(k_44663) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_44658}; invoke(t91044, NM(47), SITE(59071), t91045, uint32_t(5)); }); });
}
}
for (Walk t91046(listed({Value((-1.0)), Value(1.0)})); t91046.next();) { Value k_44664 = t91046.now();
{
(void)({ const Value t91047 = p_44655; ({ const Value t91048[] = {Y_44658, Value(0.8), Value(((num(k_44664) * 74.0) - 27.0)), Value(8.0), Value(((num(k_44664) * 74.0) + 27.0)), Value(8.0)}; invoke(t91047, NM(48), SITE(59072), t91048, uint32_t(6)); }); });
(void)({ const Value t91049 = p_44655; ({ const Value t91050[] = {Y_44658, Value(0.8), Value((num(k_44664) * 74.0)), Value((-19.0)), Value((num(k_44664) * 74.0)), Value(35.0)}; invoke(t91049, NM(48), SITE(59073), t91050, uint32_t(6)); }); });
}
}

{ double i_44673 = 0.0;
for (; (i_44673 <= 36.0); (i_44673 = (i_44673 + 1.0))) {
(void)({ double t91053 = (90.0 + ((270.0 * i_44673) / 36.0)); bool t91054 = ({ double t91052 = (i_44673 * 250.0); less(Value(t91052), get(S37_44656, NM(1097), SITE(59074)), 3); }); f6391(74.0, t91053, Value(t91054), (Jmod(i_44673, 12.0) == 0.0), clk2_43684, p_44655, Y_44658); });
} }
{ double i_44674 = 0.0;
for (; (i_44674 <= 9.0); (i_44674 = (i_44674 + 1.0))) {
{
Value g_44675 = ({ const Value t91056[] = {Value((90.0 + (i_44674 * 30.0)))}; call(clk2_43684, undefined, t91056, uint32_t(1)); });
(void)({ const Value t91057 = p_44655; ({ const Value t91058[] = {Value((i_44674 * 10.0)), Value((74.0 + (std::cos(num(g_44675)) * 35.4))), Value((8.0 + (std::sin(num(g_44675)) * 35.4))), Value((truthy(Jmod(i_44674, 3.0)) ? 7.0 : 8.6)), (({ double t91059 = (i_44674 * 1000.0); less(Value(t91059), get(S37_44656, NM(1097), SITE(59075)), 3); }) ? TX(5435) : Y_44658), ({ Obj* t91060 = object(2); copyInto(t91060, st4_44659); t91060->put(NM(2462), Value(15.0)); Value{t91060}; })}; invoke(t91057, NM(2507), SITE(59076), t91058, uint32_t(6)); }); });
}
} }
(void)({ const Value t91061 = p_44655; ({ const Value t91062[] = {TX(5675), Value(74.0), Value((-5.0)), Value(5.0), Y_44658, made(SHAPE(1115), {Value(34.0)})}; invoke(t91061, NM(596), SITE(59077), t91062, uint32_t(6)); }); });
Value top2_44661 = f6258(Value(240.0), U2_43695); double n3_44662 = (num(top2_44661) / 5.0);
{ double i_44676 = 0.0;
for (; (i_44676 <= n3_44662); (i_44676 = (i_44676 + 1.0))) {
(void)({ double t91064 = ((-90.0) + ((270.0 * i_44676) / n3_44662)); f6391((-74.0), t91064, Value(0.0), ((Jmod(i_44676, (n3_44662 / 3.0)) < 0.01) || (Jmod((i_44676 * 5.0), 40.0) == 0.0)), clk2_43684, p_44655, Y_44658); });
} }
{ double i_44677 = 0.0;
for (; ({ double t91066 = i_44677; (t91066 <= (num(top2_44661) / 40.0)); }); (i_44677 = (i_44677 + 1.0))) {
{
Value g_44678 = ({ const Value t91067[] = {Value(((-90.0) + (((270.0 * i_44677) * 40.0) / num(top2_44661))))}; call(clk2_43684, undefined, t91067, uint32_t(1)); });
(void)({ const Value t91068 = p_44655; ({ const Value t91069[] = {Value((i_44677 * 40.0)), Value(((-74.0) + (std::cos(num(g_44678)) * 34.6))), Value((8.0 + (std::sin(num(g_44678)) * 34.6))), Value(8.0), Y_44658, ({ Obj* t91070 = object(2); copyInto(t91070, st4_44659); t91070->put(NM(2462), Value(18.0)); Value{t91070}; })}; invoke(t91068, NM(2507), SITE(59078), t91069, uint32_t(6)); }); });
}
} }
(void)({ const Value t91071 = p_44655; ({ const Value t91072[] = {get(U2_43695, NM(115), SITE(59079)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_44658, made(SHAPE(1115), {Value(26.0)})}; invoke(t91071, NM(596), SITE(59080), t91072, uint32_t(6)); }); });
(void)({ const Value t91073 = get(self, NM(1154), SITE(59081)); ({ const Value t91074[] = {Value(function(w6392, "", 2, {p_44655, clk2_43684, Y_44658}, 2))}; invoke(t91073, NM(21), SITE(59082), t91074, uint32_t(1)); }); });
return undefined;
}
// line 4108
Value w6474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_45234 = c[0]; Value w_45235 = c[1]; Value q2_45236 = restArgs(c, 2); 
if (truthy(({ const Value t92168 = ({ const Value t92164 = self; ({ const Value t92165[] = {element(q2_45236, 0.0), element(q2_45236, 1.0), Value(1.0), Value(0.5)}; invoke(t92164, NM(928), SITE(59739), t92165, uint32_t(4)); }); }); truthy(t92168) ? t92168 : ({ const Value t92166 = self; ({ const Value t92167[] = {element(q2_45236, (num(lengthOf(q2_45236, SITE(59740))) - 2.0)), element(q2_45236, (num(lengthOf(q2_45236, SITE(59741))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t92166, NM(928), SITE(59742), t92167, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_45237 = get(self, NM(7), SITE(59743));
(void)({ const Value t92169 = c2_45234; set(x_45237, NM(158), t92169, SITE(59744)); t92169; });
(void)({ const Value t92170 = w_45235; set(x_45237, NM(162), t92170, SITE(59745)); t92170; });
(void)({ const Value t92171 = x_45237; invoke(t92171, NM(159), SITE(59746), nullptr, uint32_t(0)); });
(void)({ const Value t92172 = x_45237; ({ const Value t92173[] = {element(q2_45236, 0.0), element(q2_45236, 1.0)}; invoke(t92172, NM(166), SITE(59747), t92173, uint32_t(2)); }); });
{ double i_45238 = 2.0;
for (; ({ double t92175 = i_45238; less(Value(t92175), lengthOf(q2_45236, SITE(59748)), 0); }); (void)(i_45238 = (i_45238 + 2.0))) {
(void)({ const Value t92176 = x_45237; ({ const Value t92177[] = {element(q2_45236, i_45238), element(q2_45236, (i_45238 + 1.0))}; invoke(t92176, NM(165), SITE(59749), t92177, uint32_t(2)); }); });
} }
(void)({ const Value t92178 = x_45237; invoke(t92178, NM(163), SITE(59750), nullptr, uint32_t(0)); });
return undefined;
}
// clip2 5395
Value f6604(Value c2_45905, Value x_45901) { Globals& G = *now_; 
(void)({ const Value t94100 = c2_45905; set(x_45901, NM(158), t94100, SITE(60979)); t94100; });
(void)({ const double t94101 = 2.6; set(x_45901, NM(162), Value(t94101), SITE(60980)); t94101; });
(void)({ const Value t94102 = TX(82); set(x_45901, NM(156), t94102, SITE(60981)); t94102; });
(void)({ const Value t94103 = x_45901; invoke(t94103, NM(159), SITE(60982), nullptr, uint32_t(0)); });
(void)({ const Value t94104 = x_45901; ({ const Value t94105[] = {Value(22.0), Value(3.0)}; invoke(t94104, NM(166), SITE(60983), t94105, uint32_t(2)); }); });
(void)({ const Value t94106 = x_45901; ({ const Value t94107[] = {Value(56.0), Value(3.0)}; invoke(t94106, NM(165), SITE(60984), t94107, uint32_t(2)); }); });
(void)({ const Value t94108 = x_45901; ({ const Value t94109[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_94 / 2.0)), Value(((-G.PI_94) / 2.0)), Value(true)}; invoke(t94108, NM(175), SITE(60985), t94109, uint32_t(6)); }); });
(void)({ const Value t94110 = x_45901; ({ const Value t94111[] = {Value((-12.0)), Value((-4.2))}; invoke(t94110, NM(165), SITE(60986), t94111, uint32_t(2)); }); });
(void)({ const Value t94112 = x_45901; ({ const Value t94113[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_94) / 2.0)), Value((G.PI_94 / 2.0)), Value(true)}; invoke(t94112, NM(175), SITE(60987), t94113, uint32_t(6)); }); });
(void)({ const Value t94114 = x_45901; ({ const Value t94115[] = {Value(68.0), Value(6.2)}; invoke(t94114, NM(165), SITE(60988), t94115, uint32_t(2)); }); });
(void)({ const Value t94116 = x_45901; invoke(t94116, NM(163), SITE(60989), nullptr, uint32_t(0)); });
return undefined;
}
// function 6043
Value w6673(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46209 = c.fn->held_()[0]; const Value S37_46210 = c.fn->held_()[1];  Value i_46215 = c[0]; Value f3_46216 = c[1]; 
return ({ const Value t95037 = self; ({ const Value t95038[] = {p_46209, f3_46216, (({ double t95039 = (num(f3_46216) * num(get(S37_46210, NM(288), SITE(61588)))); less(Value(t95039), get(S37_46210, NM(1097), SITE(61589)), 3); }) ? TX(6237) : TX(6238))}; invoke(t95037, NM(1601), SITE(61590), t95038, uint32_t(3)); }); });
}
// live 6368
Value w6708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46360 = c[0]; Value S37_46361 = c[1]; Value D9_46362 = c[2]; Value v_46363 = c[3]; 
(void)({ const Value t95490 = self; ({ const Value t95491[] = {p_46360, S37_46361, Value(function(w6709, "", 1, {v_46363, S37_46361}, 2))}; invoke(t95490, NM(175), SITE(61897), t95491, uint32_t(3)); }); });
(void)({ const Value t95492 = p_46360; ({ const Value t95493[] = {get(v_46363, NM(899), SITE(61898)), Value((-2.0)), Value(18.0), Value(46.0), TX(6310), TX(6309), made(SHAPE(1116), {Value(3.0), Value(96.0)})}; invoke(t95492, NM(2515), SITE(61899), t95493, uint32_t(7)); }); });
(void)({ const Value t95494 = p_46360; ({ const Value t95495[] = {get(v_46363, NM(2516), SITE(61900)), Value(80.0), Value(36.0), Value(9.4), TX(6306), made(SHAPE(1115), {Value(40.0)})}; invoke(t95494, NM(37), SITE(61901), t95495, uint32_t(6)); }); });
(void)({ const Value t95496 = p_46360; ({ const Value t95497[] = {get(v_46363, NM(35), SITE(61902)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t95498 = v_46363; ({ const Value t95499[] = {TX(6310), TX(6311)}; invoke(t95498, NM(239), SITE(61903), t95499, uint32_t(2)); }); }), TX(6309)}; invoke(t95496, NM(2515), SITE(61904), t95497, uint32_t(6)); }); });
Value t_46364 = get(v_46363, NM(122), SITE(61905));
for (Walk t95500(listed({listed({Value((-110.0)), ({ const Value t95502[] = {t_46364}; call(G.oilT_115, undefined, t95502, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t95503[] = {t_46364, D9_46362}; call(G.fuel_117, undefined, t95503, uint32_t(2)); })})})); t95500.next();) { const Value t95501 = listOf(t95500.now()); Value x_46366 = element(t95501, 0.0); Value f3_46367 = element(t95501, 1.0);
(void)({ const Value t95504[] = {Value(12.0), Value(function(w6710, "", 2, {p_46360, x_46366, v_46363, f3_46367}, 2))}; call(G.rowOf_135, undefined, t95504, uint32_t(2)); });
}
return undefined;
}
// v 6918
Value w6766(const Call& c) { Globals& G = *now_; (void)c;     Value t_46656 = c[0]; 
return Value((truthy(get(t_46656, NM(2321), SITE(62641))) ? 13.9 : (truthy(({ const Value t96199[] = {t_46656}; call(G.lit_194, undefined, t96199, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// on 7152
Value w6791(const Call& c) { Globals& G = *now_; (void)c;     Value p_46777 = c[0]; Value v_46778 = c[1]; Value t_46779 = c[2]; 
double f3_46780 = ({ Value t96372 = get(v_46778, NM(0), SITE(62786)); (num(t96372) / num(get(v_46778, NM(288), SITE(62787)))); }); double R3_46781 = ({ Value t96373 = get(v_46778, NM(1097), SITE(62788)); (num(t96373) / num(get(v_46778, NM(288), SITE(62789)))); });
for (Walk t96374(listed({Value((-1.0)), Value(1.0)})); t96374.next();) { Value m3_46782 = t96374.now();
{ double i_46783 = 0.0;
for (; (i_46783 < 16.0); (i_46783 = (i_46783 + 1.0))) {
{
double g_46784 = ((i_46783 + 0.5) / 16.0); double y_46785 = (7.6 - (i_46783 * 0.92)); double x02_46786 = (num(m3_46782) * (6.6 + (std::sin((g_46784 * 2.6)) * 3.4))); double w_46787 = 2.1;
(void)({ const Value t96376 = p_46777; ({ const Value t96377[] = {Value((less(m3_46782, Value(0.0), 1) ? x02_46786 : (x02_46786 - w_46787))), Value(y_46785), Value(w_46787), Value(0.68), ((g_46784 < f3_46780) ? ((g_46784 >= R3_46781) ? TX(5502) : TX(6371)) : ((g_46784 >= R3_46781) ? TX(6372) : TX(6373)))}; invoke(t96376, NM(214), SITE(62790), t96377, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t96378 = p_46777; ({ const Value t96379[] = {get(v_46778, NM(35), SITE(62791)), Value(0.0), Value((-4.0)), Value(5.0), TX(6374), made(SHAPE(1085), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t96378, NM(2439), SITE(62792), t96379, uint32_t(6)); }); });
(void)({ const Value t96380 = p_46777; ({ const Value t96381[] = {get(v_46778, NM(899), SITE(62793)), Value(0.0), Value(2.9), Value(4.0), TX(265), G.DIN2_159}; invoke(t96380, NM(2439), SITE(62794), t96381, uint32_t(6)); }); });
(void)({ const Value t96382 = p_46777; ({ const Value t96383[] = {get(G.U_21, NM(115), SITE(62795)), Value(0.0), Value(6.4), Value(1.15), TX(6364)}; invoke(t96382, NM(2553), SITE(62796), t96383, uint32_t(5)); }); });
return undefined;
}
// depth 7682
Value w6860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47032 = c[0]; Value c2_47033 = c[1]; 
Value g_47034 = ({ const Value t96955 = x_47032; ({ const Value t96956[] = {Value(0.0), Value(({ Value t96957 = get(c2_47033, NM(241), SITE(63340)); (num(t96957) - num(get(c2_47033, NM(126), SITE(63341)))); })), Value(0.0), Value(({ Value t96958 = get(c2_47033, NM(241), SITE(63342)); (num(t96958) - (num(get(c2_47033, NM(126), SITE(63343))) * 0.35)); }))}; invoke(t96955, NM(265), SITE(63344), t96956, uint32_t(4)); }); });
(void)({ const Value t96959 = g_47034; ({ const Value t96960[] = {Value(0.0), TX(6402)}; invoke(t96959, NM(43), SITE(63345), t96960, uint32_t(2)); }); });
(void)({ const Value t96961 = g_47034; ({ const Value t96962[] = {Value(1.0), TX(1443)}; invoke(t96961, NM(43), SITE(63346), t96962, uint32_t(2)); }); });
(void)({ const Value t96963 = g_47034; set(x_47032, NM(25), t96963, SITE(63347)); t96963; });
(void)({ const Value t96964 = x_47032; invoke(t96964, NM(159), SITE(63348), nullptr, uint32_t(0)); });
(void)({ const Value t96965 = x_47032; ({ const Value t96966[] = {get(c2_47033, NM(7), SITE(63349)), get(c2_47033, NM(241), SITE(63350)), get(c2_47033, NM(126), SITE(63351)), Value(0.0), Value(G.TAU3_147)}; invoke(t96965, NM(175), SITE(63352), t96966, uint32_t(5)); }); });
(void)({ const Value t96967 = x_47032; invoke(t96967, NM(161), SITE(63353), nullptr, uint32_t(0)); });
return undefined;
}
// function 7795
Value w6872(const Call& c) { (void)c;   const Value v_47159 = c.fn->held_()[0];  Value q2_47162 = c[0]; 
return Value(equal(element(q2_47162, 0.0), v_47159));
}
// n 9547
Value w7038(const Call& c) { (void)c;     Value r_47952 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t99041[] = {Value(4.0)}; call(r_47952, undefined, t99041, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// still2 10208
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value v_48098 = c[0]; 
Value was_48099 = G.quiet2_385;
(void)(G.quiet2_385 = v_48098);
return was_48099;
}
// function 11243
Value w7123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_48279 = c[0]; 
return ({ const Value t99487[] = {({ const Value t99488 = get(self, NM(4), SITE(65526)); ({ const Value t99489[] = {X_48279}; invoke(t99488, NM(116), SITE(65527), t99489, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t99487, uint32_t(1)); });
}
// draw 12452
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48859 = c[0]; Value r_48860 = c[1]; Value s2_48861 = c[2]; 
Value q2_48862 = (less(({ const Value t100986[] = {Value(1.0)}; call(r_48860, undefined, t100986, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_482 : G.SAND_479);
(void)({ const Value t100987 = P14_48859; ({ const Value t100988[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_48862}; invoke(t100987, NM(82), SITE(66497), t100988, uint32_t(5)); }); });
(void)({ const Value t100989 = P14_48859; ({ const Value t100990[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t100991 = P14_48859; ({ const Value t100992[] = {G.TILE2_486}; invoke(t100991, NM(249), SITE(66498), t100992, uint32_t(1)); }); })}; invoke(t100989, NM(245), SITE(66499), t100990, uint32_t(2)); }); });
(void)({ const Value t100993[] = {P14_48859, ({ const Value t100994 = global(NM(154), SITE(66500)); ({ const Value t100995[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w7218, "", 2, {}, 2))}; invoke(t100994, NM(100), SITE(66501), t100995, uint32_t(2)); }); }), G.DARK2_495}; call(G.gothic_494, undefined, t100993, uint32_t(3)); });
(void)({ const Value t100996[] = {P14_48859, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_48861, Value(0.3)}; call(G.win_489, undefined, t100996, uint32_t(9)); });
(void)({ const Value t100997 = P14_48859; ({ const Value t100998[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_48862}; invoke(t100997, NM(245), SITE(66502), t100998, uint32_t(2)); }); });
(void)({ const Value t100999 = P14_48859; ({ const Value t101000[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t101001 = P14_48859; ({ const Value t101002[] = {G.TILE2_486}; invoke(t101001, NM(249), SITE(66503), t101002, uint32_t(1)); }); })}; invoke(t100999, NM(245), SITE(66504), t101000, uint32_t(2)); }); });
(void)({ const Value t101003 = P14_48859; ({ const Value t101004[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t101003, NM(82), SITE(66505), t101004, uint32_t(5)); }); });
(void)({ const Value t101005 = P14_48859; ({ const Value t101006[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t101005, NM(82), SITE(66506), t101006, uint32_t(5)); }); });
(void)({ const Value t101007[] = {P14_48859, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_485, Value(0.3)}; call(G.tri_488, undefined, t101007, uint32_t(7)); });
(void)({ const Value t101008[] = {P14_48859, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_490, undefined, t101008, uint32_t(4)); });
return undefined;
}
// function 15175
Value w7398(const Call& c) { (void)c;   const Value a2_50039 = c.fn->held_()[0]; const double d_50050 = num(c.fn->held_()[1]); const Value w_50040 = c.fn->held_()[2];  const Value t104427 = listOf(c[0]); Value b_50051 = element(t104427, 0.0); Value q2_50052 = element(t104427, 1.0); 
return listed({add(a2_50039, Value(((d_50050 * num(q2_50052)) * num(w_50040)))), b_50051});
}
// elevated 15782
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value K_50408 = c[0]; Value i_50409 = c[1]; Value T4_50410 = c[2]; 
Value P14_50411 = f126(K_50408, T4_50410, made(SHAPE(1240), {Value(1.0)})); Value g_50412 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_50413 = 190.0; Value l_50414 = Value(array()); Value z_50415 = get(i_50409, NM(108), SITE(69609));
{ double a2_50417 = (-W8_50413);
for (; (a2_50417 <= W8_50413); (void)(a2_50417 = (a2_50417 + 16.0))) {
(void)({ const Value t105490 = l_50414; ({ const Value t105491[] = {listed({listed({Value(a2_50417), Value((truthy(get(get(K_50408, NM(121), SITE(69610)), NM(1342), SITE(69611))) ? (-50.0) : 0.0))}), listed({Value(a2_50417), Value(5.2)})}), listed({listed({Value((a2_50417 - 2.4)), Value(5.2)}), listed({Value(a2_50417), Value(3.4)}), listed({Value((a2_50417 + 2.4)), Value(5.2)})})}; invoke(t105490, NM(2), SITE(69612), t105491, uint32_t(2)); }); });
} }
(void)({ const Value t105492 = P14_50411; ({ const Value t105493[] = {l_50414, g_50412, Value(Jmax(1.4, (0.5 * num(get(T4_50410, NM(235), SITE(69613))))))}; invoke(t105492, NM(246), SITE(69614), t105493, uint32_t(3)); }); });
Value x_50416 = ({ const Value t105494[] = {K_50408, Value(1500.0), Value(11.0), ({ const Value t105495 = T4_50410; ({ const Value t105496[] = {Value(1.0)}; invoke(t105495, NM(126), SITE(69615), t105496, uint32_t(1)); }); }), Value((less(({ const Value t105497 = T4_50410; ({ const Value t105498[] = {Value(2.0)}; invoke(t105497, NM(126), SITE(69616), t105498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t105494, uint32_t(5)); });
{ double e_50418 = 0.0;
for (; (e_50418 < 6.0); (e_50418 = (e_50418 + 1.0))) {
{
Value a2_50419 = add(x_50416, Value(((e_50418 - 3.0) * 13.2)));
if ((std::fabs(num(a2_50419)) > (W8_50413 + 60.0))) {
continue;
}
(void)({ const Value t105500 = P14_50411; ({ const Value t105501[] = {a2_50419, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t105500, NM(82), SITE(69617), t105501, uint32_t(5)); }); });
(void)({ const Value t105502 = P14_50411; ({ const Value t105503[] = {add(a2_50419, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(427), {Value(1.0)})}; invoke(t105502, NM(254), SITE(69618), t105503, uint32_t(10)); }); });
(void)({ const Value t105504 = P14_50411; ({ const Value t105505[] = {a2_50419, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t105504, NM(82), SITE(69619), t105505, uint32_t(6)); }); });
(void)({ const Value t105506 = P14_50411; ({ const Value t105507[] = {add(a2_50419, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t105506, NM(248), SITE(69620), t105507, uint32_t(6)); }); });
}
} }
(void)({ const Value t105508 = P14_50411; ({ const Value t105509[] = {Value((-W8_50413)), Value(5.2), Value((W8_50413 * 2.0)), Value(1.7), g_50412}; invoke(t105508, NM(82), SITE(69621), t105509, uint32_t(5)); }); });
(void)({ const Value t105510 = P14_50411; ({ const Value t105511[] = {listed({listed({Value((-W8_50413)), Value(5.2)}), listed({Value(W8_50413), Value(5.2)})}), listed({listed({Value((-W8_50413)), Value(6.9)}), listed({Value(W8_50413), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t105510, NM(256), SITE(69622), t105511, uint32_t(5)); }); });
(void)({ z_50415; undefined; });
return undefined;
}
// function 16402
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value K_50774 = c[0]; Value i_50775 = c[1]; Value T4_50776 = c[2]; 
Value y_50777 = ({ const Value t106683 = K_50774; ({ const Value t106684[] = {Value(0.0), get(i_50775, NM(108), SITE(70328))}; invoke(t106683, NM(297), SITE(70329), t106684, uint32_t(2)); }); });
if (less(y_50777, get(K_50774, NM(294), SITE(70330)), 1)) {
return undefined;
}
double k_50778 = double(i32((num(({ const Value t106685 = T4_50776; ({ const Value t106686[] = {Value(1.0)}; invoke(t106685, NM(126), SITE(70331), t106686, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50779 = (less(({ const Value t106687 = T4_50776; ({ const Value t106688[] = {Value(2.0)}; invoke(t106687, NM(126), SITE(70332), t106688, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50780 = ({ Value t106694 = get(i_50775, NM(77), SITE(70333)); add(t106694, ({ const Value t106689[] = {K_50774, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t106690 = T4_50776; ({ const Value t106691[] = {Value(3.0)}; invoke(t106690, NM(126), SITE(70334), t106691, uint32_t(1)); }); }))))), ({ const Value t106692 = T4_50776; ({ const Value t106693[] = {Value(4.0)}; invoke(t106692, NM(126), SITE(70335), t106693, uint32_t(1)); }); }), Value(dir_50779)}; call(G.run_398, undefined, t106689, uint32_t(5)); })); }); Value g_50781 = ({ const Value t106695 = K_50774; ({ const Value t106696[] = {Value(0.11), get(T4_50776, NM(235), SITE(70336))}; invoke(t106695, NM(30), SITE(70337), t106696, uint32_t(2)); }); }); Value P14_50782 = ({ Value t106700 = ({ Obj* t106697 = object(3); copyInto(t106697, T4_50776); t106697->put(NM(83), ({ const Value t106698 = K_50774; ({ const Value t106699[] = {x_50780, get(i_50775, NM(108), SITE(70338))}; invoke(t106698, NM(296), SITE(70339), t106699, uint32_t(2)); }); })); t106697->put(NM(8), y_50777); Value{t106697}; }); f126(K_50774, t106700, made(SHAPE(1274), {g_50781, Value(dir_50779)})); }); Value len2_50783 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_50778);
if ((std::fabs((({ Value t106703 = ({ const Value t106701 = P14_50782; ({ const Value t106702[] = {Value(0.0)}; invoke(t106701, NM(83), SITE(70340), t106702, uint32_t(1)); }); }); (num(t106703) - num(get(get(K_50774, NM(82), SITE(70341)), NM(7), SITE(70342)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_50778 < 2.0)) {
{
(void)({ const Value t106704[] = {P14_50782, len2_50783, Value(13.0), ({ Value t106707 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t106707, double(i32((num(({ const Value t106705 = T4_50776; ({ const Value t106706[] = {Value(5.0)}; invoke(t106705, NM(126), SITE(70343), t106706, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_572, undefined, t106704, uint32_t(5)); });
(void)({ const Value t106708 = P14_50782; ({ const Value t106709[] = {Value(((-num(len2_50783)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106708, NM(82), SITE(70344), t106709, uint32_t(5)); }); });
(void)({ const Value t106710 = P14_50782; ({ const Value t106711[] = {Value(((-num(len2_50783)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106710, NM(82), SITE(70345), t106711, uint32_t(5)); }); });
(void)({ const Value t106712 = P14_50782; ({ const Value t106713[] = {Value(((-num(len2_50783)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_50775, NM(106), SITE(70346))}; invoke(t106712, NM(254), SITE(70347), t106713, uint32_t(9)); }); });
(void)({ const Value t106714 = P14_50782; ({ const Value t106715[] = {Value(((-num(len2_50783)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t106714, NM(82), SITE(70348), t106715, uint32_t(6)); }); });
if (!truthy(k_50778)) {
{ double e_50784 = 0.0;
for (; (e_50784 < 9.0); (e_50784 = (e_50784 + 1.0))) {
{
double h4_50785 = (1.0 + double(i32((num(({ const Value t106717 = T4_50776; ({ const Value t106718[] = {Value(6.0), Value(e_50784)}; invoke(t106717, NM(126), SITE(70349), t106718, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_50786 = 0.0;
for (; (q2_50786 < h4_50785); (q2_50786 = (q2_50786 + 1.0))) {
(void)({ const Value t106720 = P14_50782; ({ const Value t106721[] = {Value(({ double t106722 = ((-num(len2_50783)) * 0.34); (t106722 + (e_50784 * 14.4)); })), Value((13.4 + (q2_50786 * 5.0))), Value(13.4), Value(5.0), ({ Value t106726 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t106726, double(i32((num(({ const Value t106723 = T4_50776; ({ const Value t106724[] = {Value(7.0), Value(({ double t106725 = (e_50784 * 5.0); (t106725 + q2_50786); }))}; invoke(t106723, NM(126), SITE(70350), t106724, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_50776, NM(235), SITE(70351)), Value(0.5), 1))}; invoke(t106720, NM(82), SITE(70352), t106721, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t106727 = P14_50782; ({ const Value t106728[] = {listed({listed({listed({Value(((-num(len2_50783)) * 0.34)), Value(15.6)}), listed({Value((num(len2_50783) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_50783) * 0.3)), Value(13.0)}), listed({Value((num(len2_50783) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_50776, NM(235), SITE(70353))))))}; invoke(t106727, NM(246), SITE(70354), t106728, uint32_t(3)); }); });
}
(void)({ const Value t106729 = P14_50782; ({ const Value t106730[] = {listed({listed({listed({Value((num(len2_50783) * 0.44)), Value(14.0)}), listed({Value((num(len2_50783) * 0.44)), Value(28.0)})})}), get(P14_50782, NM(239), SITE(70355)), Value(0.7)}; invoke(t106729, NM(246), SITE(70356), t106730, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t106731[] = {P14_50782, len2_50783, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_572, undefined, t106731, uint32_t(5)); });
(void)({ const Value t106732 = P14_50782; ({ const Value t106733[] = {Value(((-num(len2_50783)) * 0.42)), Value(11.0), Value((num(len2_50783) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106732, NM(82), SITE(70357), t106733, uint32_t(5)); }); });
(void)({ const Value t106734 = P14_50782; ({ const Value t106735[] = {Value(((-num(len2_50783)) * 0.36)), Value(21.0), Value((num(len2_50783) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106734, NM(82), SITE(70358), t106735, uint32_t(5)); }); });
(void)({ const Value t106736 = P14_50782; ({ const Value t106737[] = {Value(((-num(len2_50783)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_50783) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_50775, NM(106), SITE(70359)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106736, NM(254), SITE(70360), t106737, uint32_t(10)); }); });
(void)({ const Value t106738 = P14_50782; ({ const Value t106739[] = {Value(((-num(len2_50783)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t106738, NM(82), SITE(70361), t106739, uint32_t(5)); }); });
(void)({ const Value t106740 = P14_50782; ({ const Value t106741[] = {Value(((-num(len2_50783)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t106740, NM(260), SITE(70362), t106741, uint32_t(8)); }); });
}
}
(void)({ const Value t106742 = P14_50782; ({ const Value t106743[] = {Value((num(len2_50783) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_391, Value(0.9)}; invoke(t106742, NM(257), SITE(70363), t106743, uint32_t(5)); }); });
(void)({ const Value t106744 = P14_50782; ({ const Value t106745[] = {Value(((-num(len2_50783)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_391, Value(0.9)}; invoke(t106744, NM(257), SITE(70364), t106745, uint32_t(5)); }); });
return undefined;
}
// pinkpipes 18220
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value K_51564 = c[0]; Value q2_51565 = c[1]; Value T4_51566 = c[2]; 
Value P14_51567 = f126(K_51564, T4_51566, undefined); Value l_51568 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t108392 = P14_51567; ({ const Value t108393[] = {listed({l_51568}), get(T4_51566, NM(239), SITE(71389)), Value(Jmax(3.4, (0.5 * num(get(T4_51566, NM(235), SITE(71390))))))}; invoke(t108392, NM(246), SITE(71391), t108393, uint32_t(3)); }); });
(void)({ const Value t108394 = P14_51567; ({ const Value t108395[] = {listed({l_51568}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_51566, NM(235), SITE(71392))))))}; invoke(t108394, NM(246), SITE(71393), t108395, uint32_t(3)); }); });
for (Walk t108396(({ const Value t108398 = l_51568; ({ const Value t108399[] = {Value(1.0), Value((-1.0))}; invoke(t108398, NM(211), SITE(71394), t108399, uint32_t(2)); }); })); t108396.next();) { const Value t108397 = listOf(t108396.now()); Value a2_51569 = element(t108397, 0.0); Value b_51570 = element(t108397, 1.0);
(void)({ const Value t108400 = P14_51567; ({ const Value t108401[] = {a2_51569, b_51570, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t108400, NM(231), SITE(71395), t108401, uint32_t(4)); }); });
}
(void)({ const Value t108402 = P14_51567; ({ const Value t108403[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t108402, NM(82), SITE(71396), t108403, uint32_t(5)); }); });
(void)({ const Value t108404 = P14_51567; ({ const Value t108405[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t108404, NM(82), SITE(71397), t108405, uint32_t(5)); }); });
{ double e_51571 = 0.0;
for (; (e_51571 < 4.0); (e_51571 = (e_51571 + 1.0))) {
{
(void)({ const Value t108407 = P14_51567; ({ const Value t108408[] = {Value(((-4.0) + (e_51571 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_51571) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t108407, NM(82), SITE(71398), t108408, uint32_t(6)); }); });
(void)({ const Value t108409 = P14_51567; ({ const Value t108410[] = {listed({listed({listed({Value(((-3.9) + (e_51571 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_51571 * 1.5))), Value(0.7)})})}), get(P14_51567, NM(239), SITE(71399)), Value(0.9)}; invoke(t108409, NM(246), SITE(71400), t108410, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108411[] = {K_51564}; call(G.out_640, undefined, t108411, uint32_t(1)); }))) {
(void)({ const Value t108412 = K_51564; ({ const Value t108413[] = {Value((num(get(q2_51565, NM(77), SITE(71401))) - 0.6)), get(q2_51565, NM(108), SITE(71402)), made(SHAPE(1255), {TX(6611), TX(6611), Value(4.0), TX(6615), TX(625), Value(1.0)})}; invoke(t108412, NM(125), SITE(71403), t108413, uint32_t(3)); }); });
}
return undefined;
}
// species 18901
Value w7678(const Call& c) { (void)c;     Value r_51814 = c[0]; 
return (less(r_51814, Value(0.85), 0) ? listed({TX(105), Value(9.0), Value(22.0)}) : listed({TX(88), Value(1.0), Value(2.5)}));
}
// rnd 20806
Value w7739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109342 = get(self, NM(830), SITE(71949)); invoke(t109342, NM(1269), SITE(71950), nullptr, uint32_t(0)); });
}
// drop3 21575
Value w7814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_52278 = c.fn->held_()[0]; const Value t_52275 = c.fn->held_()[1];  Value o_52284 = c[0]; 
(void)({ const Value t110309 = get(self, NM(12), SITE(72965)); ({ const Value t110310[] = {made(SHAPE(1325), {({ const Value t110311 = M7_52278; ({ const Value t110312[] = {o_52284}; invoke(t110311, NM(176), SITE(72966), t110312, uint32_t(1)); }); }), t_52275, Value(3.0)})}; invoke(t110309, NM(2), SITE(72967), t110310, uint32_t(1)); }); });
(void)({ const Value t110313 = M7_52278; ({ const Value t110314[] = {o_52284}; invoke(t110313, NM(496), SITE(72968), t110314, uint32_t(1)); }); });
return undefined;
}
// oncoming 21806
Value w7837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52400 = c[0]; Value v_52401 = c[1]; Value st4_52402 = c[2]; 
if (truthy(({ const Value t110585 = self; ({ const Value t110586[] = {s2_52400}; invoke(t110585, NM(1593), SITE(73302), t110586, uint32_t(1)); }); }))) {
return undefined;
}
Value T4_52403 = get(self, NM(830), SITE(73303)); Value l_52404 = get(T4_52403, NM(183), SITE(73304)); double dv2_52405 = (5.0 + (3.0 * num(({ const Value t110587 = self; invoke(t110587, NM(1269), SITE(73305), nullptr, uint32_t(0)); })))); Value P14_52406 = ({ const Value t110588 = get(T4_52403, NM(80), SITE(73306)); ({ const Value t110589[] = {add(s2_52400, Value(200.0))}; invoke(t110588, NM(53), SITE(73307), t110589, uint32_t(1)); }); }); double top2_52407 = (truthy(get(P14_52406, NM(468), SITE(73311))) ? ({ double t110590 = (num(get(P14_52406, NM(468), SITE(73308))) / 3.6); (t110590 * num(element(get(get(T4_52403, NM(830), SITE(73309)), NM(479), SITE(73310)), 0.0))); }) : 99.0); double u_52408 = Jmin((top2_52407 - dv2_52405), (num(({ const Value t110591 = T4_52403; ({ const Value t110592[] = {P14_52406}; invoke(t110591, NM(1943), SITE(73312), t110592, uint32_t(1)); }); })) * 0.8)); double tm_52409 = Jmax(3.4, ({ double t110593 = (G.FAR_775 + 25.0); (t110593 / num(add(v_52401, Value(u_52408)))); })); Value x_52410 = add(add(s2_52400, Value((tm_52409 * num(add(v_52401, Value(u_52408)))))), Value(6.0));
if ((((u_52408 < 11.0) || !truthy(({ const Value t110594 = self; ({ const Value t110595[] = {s2_52400, add(add(x_52410, Value((dv2_52405 * tm_52409))), Value(60.0)), get(P14_52406, NM(468), SITE(73313))}; invoke(t110594, NM(1544), SITE(73314), t110595, uint32_t(3)); }); }))) || !truthy(({ const Value t110596 = self; ({ const Value t110597[] = {s2_52400, add(add(x_52410, Value((dv2_52405 * tm_52409))), Value(60.0))}; invoke(t110596, NM(2740), SITE(73315), t110597, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t110598(listed({Value(60.0), Value(200.0), Value(400.0)})); t110598.next();) { Value a3_52414 = t110598.now();
{
Value p_52415 = ({ const Value t110599 = get(T4_52403, NM(80), SITE(73316)); ({ const Value t110600[] = {add(s2_52400, a3_52414)}; invoke(t110599, NM(53), SITE(73317), t110600, uint32_t(1)); }); });
if (truthy(({ const Value t110604 = ({ const Value t110603 = ({ const Value t110602 = ({ const bool t110601 = less(get(p_52415, NM(481), SITE(73318)), Value((1.0 / 380.0)), 1); t110601 ? Value(t110601) : get(p_52415, NM(453), SITE(73319)); }); truthy(t110602) ? t110602 : get(p_52415, NM(99), SITE(73320)); }); truthy(t110603) ? t110603 : Value(less(get(p_52415, NM(115), SITE(73321)), Value(1.0), 1)); }); truthy(t110604) ? t110604 : Value(less(get(p_52415, NM(1856), SITE(73322)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t110611 = ({ const Value t110605 = l_52404; ({ const Value t110606[] = {Value(function(w7838, "", 1, {s2_52400, x_52410}, 2))}; invoke(t110605, NM(55), SITE(73323), t110606, uint32_t(1)); }); }); truthy(t110611) ? t110611 : ({ const Value t110609 = ({ const Value t110607 = get(T4_52403, NM(4), SITE(73324)); ({ const Value t110608[] = {s2_52400, add(x_52410, Value(60.0))}; invoke(t110607, NM(74), SITE(73325), t110608, uint32_t(2)); }); }); ({ const Value t110610[] = {Value(function(w7839, "", 1, {}, 2))}; invoke(t110609, NM(55), SITE(73326), t110610, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_52411 = Value(function(w7840, "calm2", 1, {Value(u_52408), Value(dv2_52405)}, 2)); Value a2_52412 = ({ const Value t110612 = T4_52403; ({ const Value t110613[] = {x_52410, Value((-1.0)), ({ const Value t110614 = get(T4_52403, NM(4), SITE(73327)); ({ const Value t110615[] = {x_52410, Value(0.0)}; invoke(t110614, NM(53), SITE(73328), t110615, uint32_t(2)); }); }), Value(0.0), get(st4_52402, NM(1393), SITE(73329)), null, calm2_52411}; invoke(t110612, NM(232), SITE(73330), t110613, uint32_t(7)); }); });
if (!truthy(a2_52412)) {
return undefined;
}
if (truthy(({ const Value t110616 = regex(TX(6666), ""); ({ const Value t110617[] = {get(a2_52412, NM(135), SITE(73331))}; invoke(t110616, NM(210), SITE(73332), t110617, uint32_t(1)); }); }))) {
{
(void)({ const Value t110618 = l_52404; ({ const Value t110619[] = {({ const Value t110620 = l_52404; ({ const Value t110621[] = {a2_52412}; invoke(t110620, NM(357), SITE(73333), t110621, uint32_t(1)); }); }), Value(1.0)}; invoke(t110618, NM(318), SITE(73334), t110619, uint32_t(2)); }); });
return undefined;
}
}
Value b_52413 = ({ const Value t110622 = T4_52403; ({ const Value t110623[] = {add(x_52410, Value((dv2_52405 * tm_52409))), Value((-1.0)), ({ const Value t110624 = get(T4_52403, NM(4), SITE(73335)); ({ const Value t110625[] = {x_52410, Value(0.0)}; invoke(t110624, NM(53), SITE(73336), t110625, uint32_t(2)); }); }), Value(0.0), get(st4_52402, NM(1393), SITE(73337)), null, calm2_52411}; invoke(t110622, NM(232), SITE(73338), t110623, uint32_t(7)); }); });
if (truthy(({ const bool t110626 = !truthy(b_52413); t110626 ? Value(t110626) : get(b_52413, NM(593), SITE(73339)); }))) {
{
for (Walk t110627(listed({a2_52412, b_52413})); t110627.next();) { Value o_52419 = t110627.now();
if (truthy(o_52419)) {
(void)({ const Value t110628 = l_52404; ({ const Value t110629[] = {({ const Value t110630 = l_52404; ({ const Value t110631[] = {o_52419}; invoke(t110630, NM(357), SITE(73340), t110631, uint32_t(1)); }); }), Value(1.0)}; invoke(t110628, NM(318), SITE(73341), t110629, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t110632 = u_52408; set(a2_52412, NM(167), Value(t110632), SITE(73342)); t110632; });
(void)({ const double t110633 = (u_52408 + dv2_52405); set(b_52413, NM(167), Value(t110633), SITE(73343)); t110633; });
(void)({ const double t110634 = 1.0; set(b_52413, NM(519), Value(t110634), SITE(73344)); t110634; });
(void)({ const double t110635 = (1.0 - num(get(get(b_52413, NM(554), SITE(73345)), NM(235), SITE(73346)))); set(b_52413, NM(53), Value(t110635), SITE(73347)); t110635; });
(void)({ const double t110636 = 1.0; set(b_52413, NM(2737), Value(t110636), SITE(73348)); t110636; });
(void)({ const Value t110637 = made(SHAPE(1329), {a2_52412, b_52413, Value(dv2_52405), null, add(get(T4_52403, NM(123), SITE(73349)), Value(tm_52409)), Value(u_52408), Value((top2_52407 - dv2_52405))}); set(self, NM(1146), t110637, SITE(73350)); t110637; });
({ const Value t110638 = get(self, NM(2277), SITE(73351)); const Value t110640 = get(t110638, NM(92), SITE(73352)); const double t110641 = (num(t110640) + 1.0); set(t110638, NM(92), Value(t110641), SITE(73353)); t110641; });
(void)({ const Value t110644 = ({ const Value t110642 = self; ({ const Value t110643[] = {st4_52402, Value(2.2)}; invoke(t110642, NM(304), SITE(73354), t110643, uint32_t(2)); }); }); set(self, NM(1430), t110644, SITE(73355)); t110644; });
return undefined;
}
// pick 23460
Value w7979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53220 = c[0]; 
Value e_53221 = ({ const Value t112801 = self; ({ const Value t112802[] = {p_53220}; invoke(t112801, NM(2791), SITE(75598), t112802, uint32_t(1)); }); });
if (truthy(({ const bool t112803 = equal(element(e_53221, 0.0), TX(312)); !t112803 ? Value(t112803) : get(get(self, NM(830), SITE(75599)), NM(589), SITE(75600)); }))) {
(void)(e_53221 = ({ Arr* t112804 = array(2); t112804->push(element(({ const Value t112805[] = {({ const Value t112806 = get(get(get(self, NM(830), SITE(75601)), NM(589), SITE(75602)), NM(1391), SITE(75603)); ({ const Value t112807[] = {Value(function(w7980, "", 1, {self}, 2))}; invoke(t112806, NM(52), SITE(75604), t112807, uint32_t(1)); }); }), ({ const Value t112808 = self; invoke(t112808, NM(1269), SITE(75605), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112805, uint32_t(2)); }), 0.0)); spread(t112804, ({ const Value t112809 = e_53221; ({ const Value t112810[] = {Value(1.0)}; invoke(t112809, NM(211), SITE(75606), t112810, uint32_t(1)); }); })); Value{t112804}; }));
}
return (truthy(({ const bool t112817 = equal(Value(kindOf(element(e_53221, 0.0))), TX(1754)); t112817 ? Value(t112817) : ({ const Value t112816[] = {element(e_53221, 0.0)}; call(G.isCar_727, undefined, t112816, uint32_t(1)); }); })) ? e_53221 : ({ Arr* t112811 = array(2); t112811->push(({ const Value t112813 = ({ Value t112812 = G.STAND_761; element(t112812, element(e_53221, 0.0)); }); truthy(t112813) ? t112813 : TX(1959); })); spread(t112811, ({ const Value t112814 = e_53221; ({ const Value t112815[] = {Value(1.0)}; invoke(t112814, NM(211), SITE(75607), t112815, uint32_t(1)); }); })); Value{t112811}; }));
}
// mix4 24810
Value w8032(const Call& c) { (void)c;     Value a2_53684 = c[0]; Value b_53685 = c[1]; Value u_53686 = c[2]; 
return add(a2_53684, Value(((num(b_53685) - num(a2_53684)) * num(u_53686))));
}
// selfie 24971
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value t_53797 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.5), Value(0.24)}), G.E_858, Value(((-0.12) + (0.08 * num(({ const Value t114665[] = {Value((num(t_53797) * 2.0))}; call(G.sin2_844, undefined, t114665, uint32_t(1)); })))))});
}
// function 26169
Value w8185(const Call& c) { (void)c;     Value x_53964 = c[0]; Value i_53965 = c[1]; 
return glue({TX(1643), x_53964, TX(6692), add(x_53964, Value(0.06)), TX(6693), Value((num(x_53964) - 0.03)), TX(197), Value((0.56 + (0.05 * double(i32(num(i_53965)) & i32(1.0))))), TX(1525), add(x_53964, Value(0.14)), TX(6693), add(x_53964, Value(0.09)), TX(6694)});
}
// B_ 27367
Value w8187(const Call& c) { (void)c;     Value b_53980 = c[0]; Value h4_53981 = c[1]; Value hf_53982 = c[2]; Value n3_53983 = c[3]; Value bill_53984 = c[4]; Value leg3_53985 = c[5]; Value tail3_53986 = c[6]; Value span7_53987 = c[7]; Value chord_53988 = c[8]; Value hz_53989 = c[9]; Value cols_53990 = c[10]; Value o_53991 = c[11]; 
return ({ Obj* t114976 = object(13); t114976->put(NM(96), b_53980); t114976->put(NM(182), h4_53981); t114976->put(NM(817), hf_53982); t114976->put(NM(115), n3_53983); t114976->put(NM(818), bill_53984); t114976->put(NM(546), leg3_53985); t114976->put(NM(534), tail3_53986); t114976->put(NM(168), span7_53987); t114976->put(NM(827), chord_53988); t114976->put(NM(2467), hz_53989); t114976->put(NM(813), cols_53990); t114976->put(NM(397), Value((num(element(leg3_53985, 1.0)) * 1.1))); copyInto(t114976, o_53991); Value{t114976}; });
}
// function 29258
Value w8262(const Call& c) { (void)c;     Value q2_54313 = c[0]; 
return ({ Arr* t115588 = array(3); t115588->push(element(q2_54313, 0.0)); t115588->push(Value((num(element(q2_54313, 1.0)) * 0.06))); spread(t115588, ({ const Value t115589 = q2_54313; ({ const Value t115590[] = {Value(2.0)}; invoke(t115589, NM(211), SITE(78156), t115590, uint32_t(1)); }); })); Value{t115588}; });
}
// P14 30251
Value f8342(Value q2_54544, Value mixc16_54541, Value L3_54542) { Globals& G = *now_; 
Value o_54545 = ({ const Value t116283[] = {({ const Value t116284 = L3_54542; ({ const Value t116285[] = {q2_54544}; invoke(t116284, NM(267), SITE(78734), t116285, uint32_t(1)); }); }), get(L3_54542, NM(78), SITE(78735)), Value(0.12)}; call(mixc16_54541, undefined, t116283, uint32_t(3)); });
return (less(get(L3_54542, NM(203), SITE(78737)), Value(0.01), 1) ? ({ const Value t116286[] = {o_54545, ({ const Value t116287[] = {q2_54544}; call(G.lampOn_1057, undefined, t116287, uint32_t(1)); }), Value((0.42 * num(get(L3_54542, NM(203), SITE(78736)))))}; call(mixc16_54541, undefined, t116286, uint32_t(3)); }) : o_54545);
}
Value w8342(const Call& c) { (void)c; const Value mixc16_54541 = c.fn->held_()[0]; const Value L3_54542 = c.fn->held_()[1]; return Value(f8342(c[0], mixc16_54541, L3_54542)); }
// function 30792
Value w8401(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54798 = c.fn->held_()[0]; const Value K_54797 = c.fn->held_()[1];  Value g_54799 = c[0]; 
Value z_54800 = ({ const Value t117254[] = {Value(({ Value t117255 = get(g_54799, NM(77), SITE(79652)); (num(t117255) - num(get(i_54798, NM(77), SITE(79653)))); })), get(g_54799, NM(854), SITE(79654))}; call(G.laneZ_1055, undefined, t117254, uint32_t(2)); }); double k_54801 = std::cos(num(({ const Value t117256 = get(g_54799, NM(602), SITE(79655)); truthy(t117256) ? t117256 : Value(0.0); })));
(void)({ const double t117261 = ({ Value t117260 = ({ const Value t117257[] = {Value(((20.0 - std::fabs(({ Value t117258 = get(g_54799, NM(77), SITE(79656)); (num(t117258) - num(get(i_54798, NM(77), SITE(79657)))); }))) / 6.0))}; call(G.clamp4_220, undefined, t117257, uint32_t(1)); }); (num(t117260) * num(({ const Value t117259[] = {Value(((num(get(g_54799, NM(854), SITE(79658))) - 3.0) / 5.0))}; call(G.clamp4_220, undefined, t117259, uint32_t(1)); }))); }); set(g_54799, NM(314), Value(t117261), SITE(79659)); t117261; });
Value ride5_54802 = ((k_54801 > 0.998) ? Value(function(w8402, "", 0, {K_54797, g_54799, z_54800}, 2)) : Value(function(w8403, "", 0, {K_54797, g_54799, z_54800, Value(k_54801)}, 2)));
return listed({z_54800, (truthy(get(g_54799, NM(2823), SITE(79660))) ? Value(function(w8404, "", 0, {K_54797, g_54799, z_54800}, 2)) : ride5_54802)});
}
// lid 31079
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54827 = c[0]; Value look7_54828 = c[1]; Value P14_54829 = c[2]; Value a2_54830 = c[3]; Value b_54831 = c[4]; Value y_54832 = c[5]; Value h4_54833 = c[6]; 
Value col_54834 = ({ const Value t117314[] = {get(look7_54828, NM(249), SITE(79701))}; call(P14_54829, undefined, t117314, uint32_t(1)); });
if (equal(get(look7_54828, NM(56), SITE(79702)), TX(162))) {
{
(void)({ const Value t117315 = B12_54827; ({ const Value t117316[] = {Value((num(a2_54830) - 0.4)), y_54832, Value(((num(b_54831) - num(a2_54830)) + 0.8)), Value(0.34), col_54834}; invoke(t117315, NM(214), SITE(79703), t117316, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_54828, NM(56), SITE(79704)), TX(667))) {
{
(void)({ const Value t117317 = B12_54827; ({ const Value t117318[] = {listed({listed({Value((num(a2_54830) - 0.6)), Value((num(y_54832) - 0.18))}), listed({add(a2_54830, Value(0.5)), add(y_54832, Value((num(h4_54833) * 0.9)))}), listed({Value((num(add(a2_54830, b_54831)) / 2.0)), add(y_54832, Value((num(h4_54833) * 1.15)))}), listed({Value((num(b_54831) - 0.5)), add(y_54832, Value((num(h4_54833) * 0.9)))}), listed({add(b_54831, Value(0.6)), Value((num(y_54832) - 0.18))})}), col_54834}; invoke(t117317, NM(278), SITE(79705), t117318, uint32_t(2)); }); });
Value l2_54836 = Value(array());
{ double q2_54837 = 0.0;
for (; (q2_54837 < 11.0); (q2_54837 = (q2_54837 + 1.0))) {
{
double u_54838 = (q2_54837 / 10.0);
(void)({ const Value t117320 = l2_54836; ({ const Value t117321[] = {listed({listed({Value(({ double t117322 = (num(a2_54830) - 0.4); (t117322 + (((num(b_54831) - num(a2_54830)) + 0.8) * u_54838)); })), Value((num(y_54832) - 0.12))}), listed({({ const Value t117323[] = {add(a2_54830, Value(0.7)), Value((num(b_54831) - 0.7)), Value(u_54838)}; call(G.mix3_221, undefined, t117323, uint32_t(3)); }), add(y_54832, Value((num(h4_54833) * 0.85)))})})}; invoke(t117320, NM(2), SITE(79706), t117321, uint32_t(1)); }); });
}
} }
(void)({ const Value t117324 = B12_54827; ({ const Value t117325[] = {l2_54836, Value(0.7), Value(0.35)}; invoke(t117324, NM(246), SITE(79707), t117325, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_54828, NM(56), SITE(79708)), TX(627))) {
{
(void)({ const Value t117326 = B12_54827; ({ const Value t117327[] = {listed({listed({Value((num(a2_54830) - 0.8)), add(y_54832, Value(0.16))}), listed({Value((num(a2_54830) - 0.3)), y_54832}), listed({add(b_54831, Value(0.3)), y_54832}), listed({add(b_54831, Value(0.8)), add(y_54832, Value(0.16))}), listed({Value((num(b_54831) - 0.5)), add(y_54832, h4_54833)}), listed({add(a2_54830, Value(0.5)), add(y_54832, h4_54833)})}), col_54834}; invoke(t117326, NM(278), SITE(79709), t117327, uint32_t(2)); }); });
(void)({ const Value t117328 = B12_54827; ({ const Value t117329[] = {add(a2_54830, Value(0.4)), Value((num(add(y_54832, h4_54833)) - 0.06)), Value(((num(b_54831) - num(a2_54830)) - 0.8)), Value(0.14), ({ const Value t117330[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_54829, undefined, t117330, uint32_t(1)); })}; invoke(t117328, NM(214), SITE(79710), t117329, uint32_t(5)); }); });
}
} else {
(void)({ const Value t117331 = B12_54827; ({ const Value t117332[] = {listed({listed({Value((num(a2_54830) - 0.5)), y_54832}), listed({add(a2_54830, Value(0.2)), add(y_54832, h4_54833)}), listed({Value((num(b_54831) - 0.2)), add(y_54832, h4_54833)}), listed({add(b_54831, Value(0.5)), y_54832})}), col_54834}; invoke(t117331, NM(278), SITE(79711), t117332, uint32_t(2)); }); });
}
Value l_54835 = Value(array());
{ double q2_54839 = 1.0;
for (; (q2_54839 < 4.0); (q2_54839 = (q2_54839 + 1.0))) {
(void)({ const Value t117334 = l_54835; ({ const Value t117335[] = {listed({listed({Value((num(a2_54830) - 0.3)), add(y_54832, Value(((num(h4_54833) * q2_54839) / 4.0)))}), listed({add(b_54831, Value(0.3)), add(y_54832, Value(((num(h4_54833) * q2_54839) / 4.0)))})})}; invoke(t117334, NM(2), SITE(79712), t117335, uint32_t(1)); }); });
} }
(void)({ const Value t117336 = B12_54827; ({ const Value t117337[] = {l_54835, Value(0.7), Value(0.3)}; invoke(t117336, NM(246), SITE(79713), t117337, uint32_t(3)); }); });
if ((less(get(look7_54828, NM(243), SITE(79714)), Value(0.25), 1) && equal(get(look7_54828, NM(56), SITE(79715)), TX(158)))) {
{
double s2_54840 = (0.3 * num(get(look7_54828, NM(243), SITE(79716))));
(void)({ const Value t117338 = B12_54827; ({ const Value t117339[] = {listed({listed({Value((num(a2_54830) - 0.42)), add(y_54832, Value(0.16))}), listed({add(a2_54830, Value(0.16)), add(y_54832, h4_54833)}), listed({add(a2_54830, Value(0.3)), add(add(y_54832, h4_54833), Value(s2_54840))}), listed({Value((num(b_54831) - 0.3)), add(add(y_54832, h4_54833), Value(s2_54840))}), listed({Value((num(b_54831) - 0.16)), add(y_54832, h4_54833)}), listed({add(b_54831, Value(0.42)), add(y_54832, Value(0.16))}), listed({add(b_54831, Value(0.1)), add(y_54832, Value(0.3))}), listed({({ const Value t117340[] = {a2_54830, b_54831, Value(0.7)}; call(G.mix3_221, undefined, t117340, uint32_t(3)); }), add(y_54832, Value(0.2))}), listed({({ const Value t117341[] = {a2_54830, b_54831, Value(0.45)}; call(G.mix3_221, undefined, t117341, uint32_t(3)); }), add(y_54832, Value(0.36))}), listed({({ const Value t117342[] = {a2_54830, b_54831, Value(0.2)}; call(G.mix3_221, undefined, t117342, uint32_t(3)); }), add(y_54832, Value(0.22))})}), get(look7_54828, NM(889), SITE(79717))}; invoke(t117338, NM(278), SITE(79718), t117339, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31219
Value w8423(const Call& c) { (void)c;   const Value S37_54857 = c.fn->held_()[0]; const Value s2_54859 = c.fn->held_()[1]; const Value scared_54865 = c.fn->held_()[2]; const Value v_54863 = c.fn->held_()[3];  Value c2_54874 = c[0]; Value i_54875 = c[1]; 
return ({ const Value t117475 = Value(function(w8424, "", 0, {S37_54857, i_54875, c2_54874, s2_54859, scared_54865, v_54863}, 0)); call(t117475, undefined, nullptr, uint32_t(0)); });
}
// group4 36328
Value w8572(const Call& c) { (void)c;     Value S37_55286 = c[0]; Value who4_55287 = c[1]; Value n3_55288 = c[2]; Value t120140 = c[3]; if (t120140.undef()) t120140 = TX(12); Value from3_55289 = t120140; Value t120141 = c[4]; if (t120141.undef()) t120141 = Value(1.0); Value gap3_55290 = t120141; 
return ({ const Value t120142 = global(NM(154), SITE(81723)); ({ const Value t120143[] = {made(SHAPE(11), {n3_55288}), Value(function(w8573, "", 2, {S37_55286, who4_55287, from3_55289, gap3_55290}, 2))}; invoke(t120142, NM(100), SITE(81724), t120143, uint32_t(2)); }); });
}
// me 37297
Value w8605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82071)), NM(846), SITE(82072));
}
// function 37876
Value w8702(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_55694 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_55712 = c.fn->held_()[1]; const Value w_55695 = c.fn->held_()[2];  Value S37_55714 = c[0]; 
return ({ const Value t121522 = ({ const Value t121519 = ({ const Value t121517 = get(S37_55714, NM(826), SITE(82996)); !truthy(t121517) ? t121517 : get(get(S37_55714, NM(826), SITE(82997)), NM(4), SITE(82998)); }); !truthy(t121519) ? t121519 : Value(({ Value t121518 = get(get(S37_55714, NM(826), SITE(82999)), NM(901), SITE(83000)); equal(t121518, zn_55694->v); })); }); !truthy(t121522) ? t121522 : Value(({ Value t121521 = ({ const Value t121520[] = {Value((num(get(get(S37_55714, NM(826), SITE(83001)), NM(7), SITE(83002))) - num(x_55712)))}; call(G.abs7_1162, undefined, t121520, uint32_t(1)); }); less(t121521, Value((num(add(get(get(S37_55714, NM(826), SITE(83003)), NM(4), SITE(83004)), w_55695)) / 2.0)), 0); })); });
}
// bucket 38313
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value K_56165 = c[0]; Value a2_56166 = c[1]; Value x_56167 = c[2]; Value y_56168 = c[3]; Value m3_56169 = c[4]; Value t_56170 = c[5]; Value line8_56171 = c[6]; 
return ({ const Value t122209 = ({ const Value t122208[] = {K_56165, a2_56166, x_56167, y_56168, m3_56169, line8_56171}; call(G.pen2_1184, undefined, t122208, uint32_t(6)); }); ({ const Value t122210[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t122211[] = {({ const Value t122212 = get(a2_56166, NM(149), SITE(83442)); truthy(t122212) ? t122212 : TX(365); })}; call(t_56170, undefined, t122211, uint32_t(1)); })}; invoke(t122209, NM(278), SITE(83443), t122210, uint32_t(2)); }); });
}
// room 40902
Value w8894(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56790 = 0.0;
for (Walk t123707(({ const Value t123708 = G.kept3_1239; invoke(t123708, NM(1296), SITE(84577), nullptr, uint32_t(0)); })); t123707.next();) { Value m3_56791 = t123707.now();
(void)(sum5_56790 = ({ double t123710 = sum5_56790; (t123710 + (truthy(m3_56791) ? (({ Value t123709 = get(get(m3_56791, NM(271), SITE(84578)), NM(27), SITE(84579)); (num(t123709) * num(get(get(m3_56791, NM(271), SITE(84580)), NM(40), SITE(84581)))); }) * 8.0) : 0.0)); }));
}
for (Walk t123711(G.kept3_1239); t123711.next();) { const Value t123712 = listOf(t123711.now()); Value k_56792 = element(t123712, 0.0); Value m3_56793 = element(t123712, 1.0);
{
if (({ double t123713 = sum5_56790; (t123713 <= G.ROOM2_1241); })) {
break;
}
if (truthy(({ const Value t123714 = m3_56793; !truthy(t123714) ? t123714 : Value(less(get(G.kept3_1239, NM(177), SITE(84582)), Value(1.0), 1)); }))) {
{
(void)(sum5_56790 = ({ double t123716 = sum5_56790; (t123716 - (({ Value t123715 = get(get(m3_56793, NM(271), SITE(84583)), NM(27), SITE(84584)); (num(t123715) * num(get(get(m3_56793, NM(271), SITE(84585)), NM(40), SITE(84586)))); }) * 8.0)); }));
(void)({ Value t123719 = get(m3_56793, NM(271), SITE(84589)); ({ const double t123718 = ({ const double t123717 = 0.0; set(get(m3_56793, NM(315), SITE(84587)), NM(27), Value(t123717), SITE(84588)); t123717; }); set(t123719, NM(27), Value(t123718), SITE(84590)); t123718; }); });
if (truthy(get(m3_56793, NM(1026), SITE(84591)))) {
(void)({ const double t123720 = 0.0; set(get(m3_56793, NM(1026), SITE(84592)), NM(27), Value(t123720), SITE(84593)); t123720; });
}
(void)({ const Value t123721 = G.kept3_1239; ({ const Value t123722[] = {k_56792}; invoke(t123721, NM(496), SITE(84594), t123722, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 44538
Value w8952(const Call& c) { (void)c;   const Value U2_57051 = c.fn->held_()[0];  Value v_57081 = c[0]; 
return Value(({ double t124253 = ({ Value t124251 = element(v_57081, 0.0); (num(t124251) * num(element(U2_57051, 0.0))); }); (t124253 + ({ Value t124252 = element(v_57081, 1.0); (num(t124252) * num(element(U2_57051, 1.0))); })); }));
}
// lost 46220
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_57224 = c[0]; 
return ({ const Value t124586[] = {Value(((0.72 - num(paint4_57224)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_220, undefined, t124586, uint32_t(3)); });
}
// looks 46307
Value w9113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57294 = c[0]; Value b_57295 = c[1]; Value t124720 = c[2]; if (t124720.undef()) t124720 = Value(1.0); Value side7_57296 = t124720; 
Value out10_57297 = Value(array());
{ Value n3_57298 = ({ const Value t124722[] = {Value((num(a2_57294) / G.STEP5_1339))}; call(G.floor4_1342, undefined, t124722, uint32_t(1)); });
for (; less(Value(({ Value t124723 = n3_57298; (num(t124723) * G.STEP5_1339); })), b_57295, 0); (n3_57298 = Value((num(n3_57298) + 1.0)))) {
{
Value k_57299 = ({ const Value t124724 = self; ({ const Value t124725[] = {Value((({ Value t124726 = n3_57298; (num(t124726) * G.STEP5_1339); }) + 1.0)), side7_57296}; invoke(t124724, NM(91), SITE(85131), t124725, uint32_t(2)); }); }); Value q2_57300 = ({ const Value t124727 = out10_57297; ({ const Value t124728[] = {Value((-1.0))}; invoke(t124727, NM(53), SITE(85132), t124728, uint32_t(1)); }); });
if (truthy(({ const Value t124730 = q2_57300; !truthy(t124730) ? t124730 : Value(({ Value t124729 = get(get(q2_57300, NM(135), SITE(85133)), NM(193), SITE(85134)); equal(t124729, get(k_57299, NM(193), SITE(85135))); })); }))) {
(void)({ const Value t124734 = ({ const Value t124731[] = {b_57295, Value(({ double t124733 = ({ Value t124732 = n3_57298; (num(t124732) * G.STEP5_1339); }); (t124733 + G.STEP5_1339); }))}; call(G.min9_1344, undefined, t124731, uint32_t(2)); }); set(q2_57300, NM(96), t124734, SITE(85136)); t124734; });
} else {
(void)({ const Value t124735 = out10_57297; ({ const Value t124736[] = {made(SHAPE(1508), {({ const Value t124737[] = {a2_57294, Value(({ Value t124738 = n3_57298; (num(t124738) * G.STEP5_1339); }))}; call(G.max9_1345, undefined, t124737, uint32_t(2)); }), ({ const Value t124739[] = {b_57295, Value(({ double t124741 = ({ Value t124740 = n3_57298; (num(t124740) * G.STEP5_1339); }); (t124741 + G.STEP5_1339); }))}; call(G.min9_1344, undefined, t124739, uint32_t(2)); }), k_57299})}; invoke(t124735, NM(2), SITE(85137), t124736, uint32_t(1)); }); });
}
}
} }
return out10_57297;
}
// con 47171
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58068 = c[0]; Value seed2_58069 = c[1]; Value ph_58070 = c[2]; 
Value r_58071 = ({ const Value t125980[] = {seed2_58069, Value(22.0)}; call(G.dice3_1382, undefined, t125980, uint32_t(2)); }); Value a2_58072 = ({ const Value t125981[] = {Value((-0.13)), Value(0.13)}; call(r_58071, undefined, t125981, uint32_t(2)); }); Value w_58073 = ({ const Value t125982[] = {Value(0.05), Value(0.13)}; call(r_58071, undefined, t125982, uint32_t(2)); }); Value s2_58074 = ({ const Value t125983[] = {Value(0.0), Value(9.0)}; call(r_58071, undefined, t125983, uint32_t(2)); }); Value old3_58075 = ({ const Value t125984[] = {Value(0.3), Value(1.0)}; call(r_58071, undefined, t125984, uint32_t(2)); });
return Value(function(w9228, "", 2, {W8_58068, a2_58072, s2_58074, w_58073, ph_58070, old3_58075}, 2));
}
// function 47215
Value w9236(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58137 = c.fn->held_()[0]; const Value s1_58138 = c.fn->held_()[1]; const Value ph_58131 = c.fn->held_()[2]; const double ca_58134 = num(c.fn->held_()[3]); const double sa_58135 = num(c.fn->held_()[4]); const Value k_58136 = c.fn->held_()[5];  Value U2_58139 = c[0]; Value Z6_58140 = c[1]; Value lod_58141 = c[2]; 
Value m3_58142 = ({ const Value t126047[] = {add(Value((num(U2_58139) * 0.14)), s0_58137), ({ Value t126048 = add(Value((num(Z6_58140) * 0.14)), s1_58138); add(t126048, Value((num(ph_58131) * 0.004))); })}; call(G.fb_1376, undefined, t126047, uint32_t(2)); }); Value n3_58143 = ({ const Value t126049[] = {add(Value((num(U2_58139) * 0.8)), s1_58138), Value((num(Z6_58140) * 0.8))}; call(G.fb_1376, undefined, t126049, uint32_t(2)); }); double x_58144 = ({ double t126052 = ({ double t126051 = ({ double t126050 = (num(U2_58139) * ca_58134); (t126050 + (num(Z6_58140) * sa_58135)); }); (t126051 + (0.11 * num(m3_58142))); }); (t126052 + (0.02 * num(n3_58143))); }); double y_58145 = ({ double t126054 = ({ double t126053 = ((-num(U2_58139)) * sa_58135); (t126053 + (num(Z6_58140) * ca_58134)); }); (t126054 + (0.11 * num(m3_58142))); }); Value g_58146 = ({ const Value t126055[] = {add(Value(((x_58144 * num(k_58136)) * 0.15)), s0_58137), add(Value(((y_58145 * num(k_58136)) * 0.105)), s1_58138)}; call(G.wo_1377, undefined, t126055, uint32_t(2)); }); Value big3_58147 = ({ const Value t126056[] = {({ Value t126058 = ({ const Value t126057[] = {add(add(Value((num(U2_58139) * 0.15)), s1_58138), Value(0.3)), add(Value((num(Z6_58140) * 0.15)), s0_58137)}; call(G.fb_1376, undefined, t126057, uint32_t(2)); }); add(t126058, Value((0.22 * num(n3_58143)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_223, undefined, t126056, uint32_t(3)); }); double q2_58148 = ({ double t126060 = ({ double t126059 = (num(g_58146) - 0.55); (t126059 + (0.2 * num(n3_58143))); }); (t126060 + (0.16 * (num(big3_58147) - 0.6))); });
(void)(G.A_1378 = Value((num(({ const Value t126061[] = {Value(0.5), ({ const Value t126062[] = {Value(q2_58148), Value(0.0), Value(0.24)}; call(G.ease_223, undefined, t126062, uint32_t(3)); }), lod_58141}; call(G.mix3_221, undefined, t126061, uint32_t(3)); })) * num(big3_58147))));
(void)(G.H2_1379 = Value((0.06 * q2_58148)));
(void)(G.O_1380 = Value((0.04 + ((0.62 * num(({ const Value t126063[] = {Value(q2_58148), Value(0.06), Value(0.46)}; call(G.ease_223, undefined, t126063, uint32_t(3)); }))) * num(lod_58141)))));
return undefined;
}
// function 47235
Value w9240(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58172 = c.fn->held_()[0]; const Value s1_58173 = c.fn->held_()[1]; const Value ph_58166 = c.fn->held_()[2]; const double ca_58169 = num(c.fn->held_()[3]); const double sa_58170 = num(c.fn->held_()[4]); const Value k_58171 = c.fn->held_()[5]; const Value s2_58165 = c.fn->held_()[6];  Value U2_58174 = c[0]; Value Z6_58175 = c[1]; Value lod_58176 = c[2]; 
Value m3_58177 = ({ const Value t126082[] = {add(Value((num(U2_58174) * 0.12)), s0_58172), ({ Value t126083 = add(Value((num(Z6_58175) * 0.12)), s1_58173); add(t126083, Value((num(ph_58166) * 0.003))); })}; call(G.fb_1376, undefined, t126082, uint32_t(2)); }); Value n3_58178 = ({ const Value t126084[] = {add(Value((num(U2_58174) * 0.5)), s1_58173), Value((num(Z6_58175) * 0.5))}; call(G.fb_1376, undefined, t126084, uint32_t(2)); }); double X_58179 = (({ double t126087 = ({ double t126086 = ({ double t126085 = (num(U2_58174) * ca_58169); (t126085 + (num(Z6_58175) * sa_58170)); }); (t126086 + (0.16 * num(m3_58177))); }); (t126087 + (0.06 * num(n3_58178))); }) * num(k_58171)); double Y_58180 = (({ double t126089 = (({ double t126088 = ((-num(U2_58174)) * sa_58170); (t126088 + (num(Z6_58175) * ca_58169)); }) * 0.62); (t126089 + (0.16 * num(m3_58177))); }) * num(k_58171));
double best2_58181 = 0.0; double foot8_58182 = 9.0;
double i_58183 = std::floor(X_58179); double j_58184 = std::floor(Y_58180);
{ double e_58186 = (-1.0);
for (; (e_58186 < 2.0); (e_58186 = (e_58186 + 1.0))) {
{ double q2_58187 = (-1.0);
for (; (q2_58187 < 2.0); (q2_58187 = (q2_58187 + 1.0))) {
{
double cx_58188 = ({ double t126093 = ((i_58183 + q2_58187) + 0.5); (t126093 + (0.62 * (num(({ const Value t126092[] = {s2_58165, Value(41.0), Value((i_58183 + q2_58187)), Value((j_58184 + e_58186))}; call(G.hash_224, undefined, t126092, uint32_t(4)); })) - 0.5))); }); double cy_58189 = ({ double t126095 = ((j_58184 + e_58186) + 0.5); (t126095 + (0.62 * (num(({ const Value t126094[] = {s2_58165, Value(42.0), Value((i_58183 + q2_58187)), Value((j_58184 + e_58186))}; call(G.hash_224, undefined, t126094, uint32_t(4)); })) - 0.5))); }); double R3_58190 = (0.46 + (0.22 * num(({ const Value t126096[] = {s2_58165, Value(43.0), Value((i_58183 + q2_58187)), Value((j_58184 + e_58186))}; call(G.hash_224, undefined, t126096, uint32_t(4)); })))); double d_58191 = ((Jpow((X_58179 - cx_58188), 2.0) + Jpow((Y_58180 - cy_58189), 2.0)) / (R3_58190 * R3_58190));
if ((d_58191 < foot8_58182)) {
(void)(foot8_58182 = d_58191);
}
double h4_58192 = (1.0 - d_58191);
if ((h4_58192 > 0.0)) {
(void)(best2_58181 = Jmax(best2_58181, (R3_58190 * std::sqrt(h4_58192))));
}
}
} }
} }
Value thick_58185 = ({ const Value t126097[] = {({ Value t126099 = ({ const Value t126098[] = {add(Value((num(U2_58174) * 0.1)), s1_58173), add(Value((num(Z6_58175) * 0.1)), s0_58172)}; call(G.fb_1376, undefined, t126098, uint32_t(2)); }); add(t126099, Value((0.3 * num(n3_58178)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_223, undefined, t126097, uint32_t(3)); });
(void)(G.A_1378 = ({ const Value t126100[] = {Value((num(thick_58185) * (0.86 + (0.2 * num(m3_58177)))))}; call(G.clamp4_220, undefined, t126100, uint32_t(1)); }));
(void)(G.H2_1379 = Value((((0.42 * best2_58181) * num(lod_58176)) * num(thick_58185))));
(void)(G.O_1380 = ({ const Value t126101[] = {Value(({ double t126104 = ({ double t126103 = (0.3 + ((0.42 * num(({ const Value t126102[] = {Value(foot8_58182), Value(0.45), Value(1.5)}; call(G.ease_223, undefined, t126102, uint32_t(3)); }))) * num(lod_58176))); (t126103 - (0.16 * best2_58181)); }); (t126104 + (0.3 * num(m3_58177))); }))}; call(G.clamp4_220, undefined, t126101, uint32_t(1)); }));
return undefined;
}
// DOM7 47473
Value w9256(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85479)), NM(39), SITE(85480)))), TX(111))));
}
// function 50454
Value w9447(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59356 = c[0]; 
return element(get(R3_59301, NM(1386), SITE(88459)), i_59356);
}
// laptop 51832
Value w9577(const Call& c) { (void)c;     Value p_60360 = c[0]; 
(void)({ const Value t131617 = p_60360; ({ const Value t131618[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3914)}; invoke(t131617, NM(126), SITE(89868), t131618, uint32_t(5)); }); });
(void)({ const Value t131619 = p_60360; ({ const Value t131620[] = {Value(0.17), Value(0.018), Value(function(w9578, "", 1, {}, 2)), Value((-0.25))}; invoke(t131619, NM(431), SITE(89869), t131620, uint32_t(4)); }); });
return undefined;
}
// things 51873
Value w9590(const Call& c) { (void)c;      
return Value(array());
}
// still 52095
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value x_60451 = c[0]; Value V3_60452 = c[1]; Value P14_60453 = c[2]; Value s2_60454 = c[3]; 
const Value t131794 = V3_60452; needObject(t131794); Value k_60455 = get(t131794, NM(135), SITE(89972)); Value X_60456 = get(t131794, NM(83), SITE(89973)); Value g_60457 = get(t131794, NM(8), SITE(89974)); Value w_60458 = get(t131794, NM(4), SITE(89975)); Value h4_60459 = get(t131794, NM(182), SITE(89976)); Value B12_60460 = get(V3_60452, NM(88), SITE(89977)); Value R3_60461 = ({ const Value t131795[] = {Value(53.0)}; call(G.rng_1559, undefined, t131795, uint32_t(1)); }); Value p_60462 = ({ const Value t131796[] = {x_60451, k_60455}; construct(G.Pen2_1493, t131796, uint32_t(2)); }); double L3_60463 = (num(w_60458) / num(k_60455)); bool late3_60464 = less(get(s2_60454, NM(102), SITE(89978)), Value(18.0), 1);
Value G16_60465 = ({ const Value t131797 = x_60451; ({ const Value t131798[] = {Value(0.0), Value(0.0), Value(0.0), B12_60460}; invoke(t131797, NM(265), SITE(89979), t131798, uint32_t(4)); }); });
(void)({ const Value t131799 = G16_60465; ({ const Value t131800[] = {Value(0.0), (late3_60464 ? TX(7174) : TX(7175))}; invoke(t131799, NM(43), SITE(89980), t131800, uint32_t(2)); }); });
(void)({ const Value t131801 = G16_60465; ({ const Value t131802[] = {Value(1.0), (late3_60464 ? TX(7176) : TX(7177))}; invoke(t131801, NM(43), SITE(89981), t131802, uint32_t(2)); }); });
(void)({ const Value t131803 = G16_60465; set(x_60451, NM(25), t131803, SITE(89982)); t131803; });
(void)({ const Value t131804 = x_60451; ({ const Value t131805[] = {Value(0.0), Value(0.0), w_60458, B12_60460}; invoke(t131804, NM(44), SITE(89983), t131805, uint32_t(4)); }); });

(void)({ const Value t131806 = p_60462; ({ const Value t131807[] = {Value(0.0), B12_60460, Value(function(w9622, "", 1, {Value(L3_60463), R3_60461, Value(late3_60464)}, 2))}; invoke(t131806, NM(53), SITE(89984), t131807, uint32_t(3)); }); });
(void)(G16_60465 = ({ const Value t131808 = x_60451; ({ const Value t131809[] = {Value(0.0), B12_60460, Value(0.0), h4_60459}; invoke(t131808, NM(265), SITE(89985), t131809, uint32_t(4)); }); }));
(void)({ const Value t131810 = G16_60465; ({ const Value t131811[] = {Value(0.0), f9621(TX(7178), TX(7179), late3_60464)}; invoke(t131810, NM(43), SITE(89986), t131811, uint32_t(2)); }); });
(void)({ const Value t131812 = G16_60465; ({ const Value t131813[] = {Value(1.0), f9621(TX(7180), TX(7181), late3_60464)}; invoke(t131812, NM(43), SITE(89987), t131813, uint32_t(2)); }); });
(void)({ const Value t131814 = G16_60465; set(x_60451, NM(25), t131814, SITE(89988)); t131814; });
(void)({ const Value t131815 = x_60451; ({ const Value t131816[] = {Value(0.0), B12_60460, w_60458, Value((num(h4_60459) - num(B12_60460)))}; invoke(t131815, NM(44), SITE(89989), t131816, uint32_t(4)); }); });
{ double n3_60479 = 0.0;
for (; (n3_60479 < 7.0); (n3_60479 = (n3_60479 + 1.0))) {
{
Value y_60480 = add(B12_60460, Value(({ double t131818 = (num(h4_60459) - num(B12_60460)); (t131818 * Jpow((n3_60479 / 7.0), 1.5)); })));
(void)({ const Value t131819 = TX(7182); set(x_60451, NM(25), t131819, SITE(89990)); t131819; });
(void)({ const Value t131820 = x_60451; ({ const Value t131821[] = {Value(0.0), y_60480, w_60458, Value((2.0 + (n3_60479 * 1.2)))}; invoke(t131820, NM(44), SITE(89991), t131821, uint32_t(4)); }); });
{ double a2_60481 = (num(call(R3_60461, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_60481), w_60458, 0); (void)(a2_60481 = ({ double t131822 = a2_60481; (t131822 + ((0.16 + (0.06 * n3_60479)) * num(k_60455))); }))) {
{
double q2_60482 = ((0.05 + (0.022 * n3_60479)) * num(k_60455));
(void)({ const Value t131825 = f9621(({ Value t131824 = listed({TX(7138), TX(4355), TX(7183)}); element(t131824, std::floor((num(call(R3_60461, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7184), late3_60464); set(x_60451, NM(25), t131825, SITE(89992)); t131825; });
(void)({ const Value t131826 = x_60451; invoke(t131826, NM(159), SITE(89993), nullptr, uint32_t(0)); });
(void)({ const Value t131827 = x_60451; ({ const Value t131828[] = {Value(a2_60481), y_60480, Value(q2_60482), Value(M_PI), G.TAU29_1557}; invoke(t131827, NM(175), SITE(89994), t131828, uint32_t(5)); }); });
(void)({ const Value t131829 = x_60451; ({ const Value t131830[] = {Value((a2_60481 + q2_60482)), Value((num(y_60480) - (q2_60482 * 0.25))), Value((q2_60482 * 0.7)), Value(M_PI), G.TAU29_1557}; invoke(t131829, NM(175), SITE(89995), t131830, uint32_t(5)); }); });
(void)({ const Value t131831 = x_60451; invoke(t131831, NM(161), SITE(89996), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 53482
Value w9683(const Call& c) { (void)c;   const Value s2_60781 = c.fn->held_()[0];  Value i_60782 = c[0]; 
return ({ const Value t132423[] = {({ const Value t132424 = s2_60781; ({ const Value t132425[] = {i_60782, add(i_60782, Value(2.0))}; invoke(t132424, NM(211), SITE(90424), t132425, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(90423)), undefined, t132423, uint32_t(2)); });
}
// function 53577
Value w9697(const Call& c) { Globals& G = *now_; (void)c;      
Value i_60857 = ({ const Value t132545 = G.SE_1617; ({ const Value t132546[] = {Value(G.NOON_1647)}; invoke(t132545, NM(357), SITE(90431), t132546, uint32_t(1)); }); }); double j_60858 = (num(i_60857) * 3.0);
return listed({element(G.LUX_1623, (j_60858 + 1.0)), element(G.LUX_1623, (j_60858 + 2.0)), ({ Value t132547 = G.SUN_1622; element(t132547, ((num(i_60857) * 12.0) + 1.0)); }), ({ Value t132548 = G.SUN_1622; element(t132548, ((num(i_60857) * 12.0) + 2.0)); })});
}
// function 54193
Value w9732(const Call& c) { (void)c;   const Value turn5_60973 = c.fn->held_()[0]; const Value X_60975 = c.fn->held_()[1]; const Value paint4_60974 = c.fn->held_()[2];   
return ({ const Value t132842[] = {X_60975, paint4_60974}; call(turn5_60973, undefined, t132842, uint32_t(2)); });
}
// function 54852
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61300 = c[0]; 
return ({ const Value t133422[] = {s2_61300, Value((0.29 + (0.09 * num(({ const Value t133423[] = {s2_61300, Value(9.0)}; call(G.hash_224, undefined, t133423, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1710, undefined, t133422, uint32_t(3)); });
}
// watercastle 59521
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_61555 = c[0]; Value i_61556 = c[1]; Value T4_61557 = c[2]; 
Value R3_61558 = ({ const Value t134088[] = {K_61555}; call(G.river3_1760, undefined, t134088, uint32_t(1)); });
if (!truthy(R3_61558)) {
return undefined;
}
Value B12_61559 = ({ const Value t134089[] = {get(K_61555, NM(119), SITE(91386)), get(i_61556, NM(77), SITE(91387))}; call(G.far2_475, undefined, t134089, uint32_t(2)); }); Value z_61560 = ({ const Value t134090[] = {Value((150.0 + (230.0 * num(({ const Value t134091 = T4_61557; ({ const Value t134092[] = {Value(6.0)}; invoke(t134091, NM(126), SITE(91388), t134092, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_61559) - 60.0)))}; call(G.clamp4_220, undefined, t134090, uint32_t(3)); });
if ((less(B12_61559, Value(200.0), 0) || ({ Value t134095 = ({ const Value t134093 = get(K_61555, NM(78), SITE(91389)); ({ const Value t134094[] = {get(i_61556, NM(77), SITE(91390)), z_61560}; invoke(t134093, NM(53), SITE(91391), t134094, uint32_t(2)); }); }); less(t134095, Value((num(get(R3_61558, NM(422), SITE(91392))) - 0.6)), 1); }))) {
return undefined;
}
double m3_61561 = ({ Value t134096 = get(K_61555, NM(181), SITE(91393)); (num(t134096) / num(add(z_61560, get(K_61555, NM(285), SITE(91394))))); }); Value P14_61562 = ({ Value t134104 = ({ Obj* t134097 = object(4); copyInto(t134097, T4_61557); t134097->put(NM(83), ({ const Value t134098 = K_61555; ({ const Value t134099[] = {get(i_61556, NM(77), SITE(91395)), z_61560}; invoke(t134098, NM(296), SITE(91396), t134099, uint32_t(2)); }); })); t134097->put(NM(8), ({ const Value t134100 = K_61555; ({ const Value t134101[] = {get(R3_61558, NM(422), SITE(91397)), z_61560}; invoke(t134100, NM(297), SITE(91398), t134101, uint32_t(2)); }); })); t134097->put(NM(235), Value(m3_61561)); Value{t134097}; }); f126(K_61555, t134104, made(SHAPE(183), {Value((less(({ const Value t134102 = T4_61557; ({ const Value t134103[] = {Value(1.0)}; invoke(t134102, NM(126), SITE(91399), t134103, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_61563 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_61564 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t134105 = P14_61562; ({ const Value t134106[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1763}; invoke(t134105, NM(245), SITE(91400), t134106, uint32_t(2)); }); });
(void)({ const Value t134107 = P14_61562; ({ const Value t134108[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_61563}; invoke(t134107, NM(82), SITE(91401), t134108, uint32_t(5)); }); });
(void)({ const Value t134109 = P14_61562; ({ const Value t134110[] = {listed({({ const Value t134111 = global(NM(154), SITE(91402)); ({ const Value t134112[] = {made(SHAPE(11), {Value(67.0)}), Value(function(w9823, "", 2, {}, 2))}; invoke(t134111, NM(100), SITE(91403), t134112, uint32_t(2)); }); })}), s2_61563, Value(Jmax(1.0, (0.7 * m3_61561)))}; invoke(t134109, NM(246), SITE(91404), t134110, uint32_t(3)); }); });
(void)({ const Value t134113 = P14_61562; ({ const Value t134114[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_61556, NM(106), SITE(91405)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134113, NM(254), SITE(91406), t134114, uint32_t(10)); }); });
(void)({ const Value t134115 = P14_61562; ({ const Value t134116[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61556, NM(106), SITE(91407)), Value(5.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134115, NM(254), SITE(91408), t134116, uint32_t(10)); }); });
(void)({ const Value t134117 = P14_61562; ({ const Value t134118[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_61556, NM(106), SITE(91409)), Value(6.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134117, NM(254), SITE(91410), t134118, uint32_t(10)); }); });
for (Walk t134119(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t134119.next();) { const Value t134120 = listOf(t134119.now()); Value a2_61567 = element(t134120, 0.0); Value w_61568 = element(t134120, 1.0); Value h4_61569 = element(t134120, 2.0);
{
(void)({ const Value t134121 = P14_61562; ({ const Value t134122[] = {a2_61567, Value(1.0), w_61568, h4_61569, s2_61563}; invoke(t134121, NM(255), SITE(91411), t134122, uint32_t(5)); }); });
(void)({ const Value t134123 = P14_61562; ({ const Value t134124[] = {listed({listed({Value((num(a2_61567) - 1.0)), add(h4_61569, Value(1.0))}), listed({add(a2_61567, Value((num(w_61568) / 2.0))), add(h4_61569, Value(9.0))}), listed({add(add(a2_61567, w_61568), Value(1.0)), add(h4_61569, Value(1.0))})}), ({ const Value t134125 = P14_61562; ({ const Value t134126[] = {tile_61564}; invoke(t134125, NM(249), SITE(91412), t134126, uint32_t(1)); }); })}; invoke(t134123, NM(245), SITE(91413), t134124, uint32_t(2)); }); });
}
}
(void)({ const Value t134127 = P14_61562; ({ const Value t134128[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_61563}; invoke(t134127, NM(82), SITE(91414), t134128, uint32_t(5)); }); });
(void)({ const Value t134129 = P14_61562; ({ const Value t134130[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t134131 = P14_61562; ({ const Value t134132[] = {tile_61564}; invoke(t134131, NM(249), SITE(91415), t134132, uint32_t(1)); }); })}; invoke(t134129, NM(245), SITE(91416), t134130, uint32_t(2)); }); });
(void)({ const Value t134133 = P14_61562; ({ const Value t134134[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_61563, tile_61564, Value(2.0), Value(0.6)}; invoke(t134133, NM(151), SITE(91417), t134134, uint32_t(9)); }); });
(void)({ const Value t134135 = P14_61562; ({ const Value t134136[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_61563, tile_61564, Value(1.0), Value(0.6)}; invoke(t134135, NM(151), SITE(91418), t134136, uint32_t(9)); }); });
for (Walk t134137(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t134137.next();) { const Value t134138 = listOf(t134137.now()); Value a2_61570 = element(t134138, 0.0); Value b_61571 = element(t134138, 1.0);
(void)({ const Value t134139 = P14_61562; ({ const Value t134140[] = {a2_61570, b_61571, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_61556, NM(106), SITE(91419)), a2_61570), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t134139, NM(254), SITE(91420), t134140, uint32_t(10)); }); });
}
(void)({ const Value t134141 = P14_61562; ({ const Value t134142[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_61556, NM(106), SITE(91421)), Value(2.0))}; invoke(t134141, NM(254), SITE(91422), t134142, uint32_t(9)); }); });
(void)({ const Value t134143 = P14_61562; ({ const Value t134144[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_61561)))}; invoke(t134143, NM(246), SITE(91423), t134144, uint32_t(3)); }); });
(void)({ const Value t134145 = P14_61562; ({ const Value t134146[] = {({ const Value t134147 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t134148[] = {Value(function(w9824, "", 1, {}, 2))}; invoke(t134147, NM(16), SITE(91424), t134148, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_61561)))}; invoke(t134145, NM(246), SITE(91425), t134146, uint32_t(3)); }); });
(void)({ const Value t134149 = P14_61562; ({ const Value t134150[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t134149, NM(245), SITE(91426), t134150, uint32_t(2)); }); });
(void)({ const Value t134151 = P14_61562; ({ const Value t134152[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t134151, NM(252), SITE(91427), t134152, uint32_t(3)); }); });
(void)({ const Value t134153 = P14_61562; ({ const Value t134154[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_61562, NM(239), SITE(91428)), Value(0.9)}; invoke(t134153, NM(246), SITE(91429), t134154, uint32_t(3)); }); });
(void)({ const Value t134155 = P14_61562; ({ const Value t134156[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134155, NM(245), SITE(91430), t134156, uint32_t(3)); }); });
(void)({ const Value t134157[] = {K_61555, P14_61562, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_403, undefined, t134157, uint32_t(5)); });
return undefined;
}
// engadinvillage 59804
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K_61748 = c[0]; Value i_61749 = c[1]; Value T4_61750 = c[2]; 
Value g_61751 = ({ const Value t134635 = K_61748; ({ const Value t134636[] = {Value(0.7), get(T4_61750, NM(235), SITE(91713))}; invoke(t134635, NM(30), SITE(91714), t134636, uint32_t(2)); }); }); Value P14_61752 = f126(K_61748, T4_61750, made(SHAPE(807), {g_61751})); double n3_61753 = (8.0 + double(i32((num(({ const Value t134637 = T4_61750; ({ const Value t134638[] = {Value(1.0)}; invoke(t134637, NM(126), SITE(91715), t134638, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61754 = 1.0;
for (; (q2_61754 >= 0.0); (q2_61754 = (q2_61754 - 1.0))) {
{
if (!truthy(q2_61754)) {
{
double a2_61755 = (10.0 * (num(({ const Value t134640 = T4_61750; ({ const Value t134641[] = {Value(6.0)}; invoke(t134640, NM(126), SITE(91716), t134641, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t134642 = P14_61752; ({ const Value t134643[] = {Value((a2_61755 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134642, NM(151), SITE(91717), t134643, uint32_t(8)); }); });
(void)({ const Value t134644 = P14_61752; ({ const Value t134645[] = {Value((a2_61755 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_61749, NM(106), SITE(91718)), Value(90.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134644, NM(254), SITE(91719), t134645, uint32_t(10)); }); });
(void)({ const Value t134646[] = {P14_61752, Value(a2_61755), Value(2.0), Value(24.0), Value(5.0), get(i_61749, NM(106), SITE(91720)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1773, undefined, t134646, uint32_t(8)); });
}
}
{ double e_61756 = 0.0;
for (; ({ double t134648 = e_61756; (t134648 < (n3_61753 - q2_61754)); }); (e_61756 = (e_61756 + 1.0))) {
{
double a2_61757 = ({ double t134653 = ({ double t134652 = ((e_61756 - (n3_61753 / 2.0)) * 17.0); (t134652 + (6.0 * num(({ const Value t134649 = T4_61750; ({ const Value t134650[] = {Value(2.0), Value(({ double t134651 = e_61756; (t134651 + (q2_61754 * 20.0)); }))}; invoke(t134649, NM(126), SITE(91721), t134650, uint32_t(2)); }); })))); }); (t134653 + (q2_61754 * 8.0)); }); double w_61758 = (13.0 + (4.0 * num(({ const Value t134654 = T4_61750; ({ const Value t134655[] = {Value(3.0), Value(({ double t134656 = e_61756; (t134656 + (q2_61754 * 9.0)); }))}; invoke(t134654, NM(126), SITE(91722), t134655, uint32_t(2)); }); })))); double h4_61759 = (8.0 + (2.6 * num(({ const Value t134657 = T4_61750; ({ const Value t134658[] = {Value(4.0), Value(({ double t134659 = e_61756; (t134659 + (q2_61754 * 7.0)); }))}; invoke(t134657, NM(126), SITE(91723), t134658, uint32_t(2)); }); })))); Value wall4_61760 = ({ Value t134663 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t134663, double(i32((num(({ const Value t134660 = T4_61750; ({ const Value t134661[] = {Value(5.0), Value(({ double t134662 = e_61756; (t134662 + (q2_61754 * 5.0)); }))}; invoke(t134660, NM(126), SITE(91724), t134661, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t134664 = P14_61752; ({ const Value t134665[] = {listed({listed({Value(a2_61757), Value(((q2_61754 * 4.0) - 1.0))}), listed({Value(a2_61757), Value(((q2_61754 * 4.0) + h4_61759))}), listed({Value((a2_61757 + (w_61758 / 2.0))), Value((((q2_61754 * 4.0) + h4_61759) + (w_61758 * 0.2)))}), listed({Value((a2_61757 + w_61758)), Value(((q2_61754 * 4.0) + h4_61759))}), listed({Value((a2_61757 + w_61758)), Value(((q2_61754 * 4.0) - 1.0))})}), wall4_61760}; invoke(t134664, NM(245), SITE(91725), t134665, uint32_t(2)); }); });
(void)({ const Value t134666 = P14_61752; ({ const Value t134667[] = {listed({listed({Value((a2_61757 - 0.8)), Value((((q2_61754 * 4.0) + h4_61759) - 0.4))}), listed({Value((a2_61757 + (w_61758 / 2.0))), Value(((((q2_61754 * 4.0) + h4_61759) + (w_61758 * 0.2)) + 0.4))}), listed({Value(((a2_61757 + w_61758) + 0.8)), Value((((q2_61754 * 4.0) + h4_61759) - 0.4))}), listed({Value((a2_61757 + (w_61758 / 2.0))), Value(((((q2_61754 * 4.0) + h4_61759) + (w_61758 * 0.2)) - 0.5))})}), ({ const Value t134668 = P14_61752; ({ const Value t134669[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t134668, NM(249), SITE(91726), t134669, uint32_t(1)); }); })}; invoke(t134666, NM(245), SITE(91727), t134667, uint32_t(2)); }); });
(void)({ const Value t134670 = P14_61752; ({ const Value t134671[] = {Value((a2_61757 + 2.0)), Value(((q2_61754 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_61758 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t134673 = ({ Value t134672 = get(i_61749, NM(106), SITE(91728)); add(t134672, Value(e_61756)); }); add(t134673, Value((q2_61754 * 30.0))); })}; invoke(t134670, NM(254), SITE(91729), t134671, uint32_t(9)); }); });
if (!truthy(q2_61754)) {
(void)({ const Value t134674 = P14_61752; ({ const Value t134675[] = {listed({listed({Value(((a2_61757 + (w_61758 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_61757 + (w_61758 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_61757 + (w_61758 * 0.33))), Value(2.4)}), listed({Value(((a2_61757 + (w_61758 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_61757 + (w_61758 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t134674, NM(245), SITE(91730), t134675, uint32_t(3)); }); });
}
if (less(get(P14_61752, NM(235), SITE(91731)), Value(1.4), 1)) {
(void)({ const Value t134676 = P14_61752; ({ const Value t134677[] = {listed({listed({listed({Value((a2_61757 + 0.5)), Value((q2_61754 * 4.0))}), listed({Value((a2_61757 + 0.5)), Value((((q2_61754 * 4.0) + h4_61759) - 0.4))})}), listed({listed({Value(((a2_61757 + w_61758) - 0.5)), Value((q2_61754 * 4.0))}), listed({Value(((a2_61757 + w_61758) - 0.5)), Value((((q2_61754 * 4.0) + h4_61759) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t134676, NM(246), SITE(91732), t134677, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// function 60577
Value w9940(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_62253 = c.fn->held_()[0];  Value K_62254 = c[0]; Value n3_62255 = c[1]; Value z_62256 = c[2]; Value i0_62257 = c[3]; Value N8_62258 = c[4]; Value x02_62259 = c[5]; Value dx_62260 = c[6]; Value SP_62261 = c[7]; Value Y_62262 = c[8]; 
(void)({ const Value t135930[] = {K_62254, n3_62255, z_62256, i0_62257, N8_62258, x02_62259, dx_62260, SP_62261, Y_62262}; call(first3_62253, undefined, t135930, uint32_t(9)); });
Value sd_62263 = get(get(K_62254, NM(119), SITE(92551)), NM(106), SITE(92552)); const Value t135931 = K_62254; needObject(t135931); Value c2_62264 = get(t135931, NM(128), SITE(92553)); Value css12_62265 = get(t135931, NM(233), SITE(92554)); double m3_62266 = ({ Value t135932 = get(K_62254, NM(181), SITE(92555)); (num(t135932) / num(add(z_62256, get(K_62254, NM(285), SITE(92556))))); });
if (truthy(({ const Value t135934 = ({ const Value t135933[] = {K_62254, TX(1595)}; call(G.has3_1819, undefined, t135933, uint32_t(2)); }); !truthy(t135934) ? t135934 : Value((equal(z_62256, Value(900.0)) || equal(z_62256, Value(1800.0)))); }))) {
(void)f157(K_62254, n3_62255, z_62256, i0_62257, N8_62258, x02_62259, dx_62260, SP_62261, Y_62262, made(SHAPE(1284), {Value(function(w9941, "share", 2, {K_62254, sd_62263, n3_62255}, 2)), Value((equal(z_62256, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_62256, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t135936 = ({ const Value t135935[] = {K_62254, TX(1608)}; call(G.has3_1819, undefined, t135935, uint32_t(2)); }); !truthy(t135936) ? t135936 : Value(equal(z_62256, Value(1800.0))); }))) {
(void)f157(K_62254, n3_62255, z_62256, i0_62257, N8_62258, x02_62259, dx_62260, SP_62261, Y_62262, made(SHAPE(1284), {Value(function(w9943, "share", 1, {sd_62263, K_62254}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t135939 = ({ const Value t135938 = ({ const Value t135937[] = {K_62254, TX(1608)}; call(G.has3_1819, undefined, t135937, uint32_t(2)); }); !truthy(t135938) ? t135938 : Value(less(get(K_62254, NM(332), SITE(92557)), Value(0.5), 0)); }); !truthy(t135939) ? t135939 : Value((((equal(z_62256, Value(260.0)) || equal(z_62256, Value(480.0))) || equal(z_62256, Value(900.0))) || equal(z_62256, Value(1800.0)))); }))) {
{
double G16_62273 = (num(z_62256) * 0.2); double a2_62274 = (std::floor(((num(i0_62257) * num(dx_62260)) / G16_62273)) - 1.0); double b_62275 = (std::ceil(((num(add(i0_62257, N8_62258)) * num(dx_62260)) / G16_62273)) + 1.0); Value y02_62276 = ({ Value t135940 = get(get(K_62254, NM(82), SITE(92558)), NM(8), SITE(92559)); add(t135940, get(get(K_62254, NM(82), SITE(92560)), NM(182), SITE(92561))); });
(void)({ const Value t135941 = c2_62264; invoke(t135941, NM(159), SITE(92562), nullptr, uint32_t(0)); });
double any2_62277 = 0.0;
{ Box* g_62278 = box(Value(a2_62274));
for (bool t135942 = false;; t135942 = true) { if (t135942) { g_62278 = box(g_62278->v); (g_62278->v = Value((num(g_62278->v) + 1.0)));
 } if (!less(g_62278->v, Value(b_62275), 2)) break;
{
double X_62280 = (num(({ Value t135943 = g_62278->v; add(t135943, f9945(1.0, sd_62263, g_62278, n3_62255)); })) * G16_62273);
if ((less(f9945(0.0, sd_62263, g_62278, n3_62255), Value(0.5), 1) || less(({ const Value t135944 = get(K_62254, NM(119), SITE(92563)); ({ const Value t135945[] = {Value(X_62280), Value(function(w9946, "", 1, {}, 2))}; invoke(t135944, NM(302), SITE(92564), t135945, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_62281 = ({ const Value t135946 = K_62254; ({ const Value t135947[] = {Value(X_62280), z_62256}; invoke(t135946, NM(296), SITE(92565), t135947, uint32_t(2)); }); }); Value y_62282 = ({ Value t135952 = ({ const Value t135948 = K_62254; ({ const Value t135949[] = {({ const Value t135950 = get(K_62254, NM(78), SITE(92566)); ({ const Value t135951[] = {Value(X_62280), z_62256}; invoke(t135950, NM(53), SITE(92567), t135951, uint32_t(2)); }); }), z_62256}; invoke(t135948, NM(297), SITE(92568), t135949, uint32_t(2)); }); }); add(t135952, Value(((num(z_62256) * (0.02 + (0.045 * num(f9945(2.0, sd_62263, g_62278, n3_62255))))) * m3_62266))); }); double w_62283 = ((num(z_62256) * (0.03 + (0.05 * num(f9945(3.0, sd_62263, g_62278, n3_62255))))) * m3_62266); double h4_62284 = (w_62283 * (0.1 + (0.1 * num(f9945(4.0, sd_62263, g_62278, n3_62255)))));
if ((less(y_62282, y02_62276, 1) || (h4_62284 < 0.8))) {
continue;
}
(void)(any2_62277 = 1.0);
{ double e_62287 = 0.0;
for (; (e_62287 <= 9.0); (e_62287 = (e_62287 + 1.0))) {
{
double t_62288 = ({ double t135954 = (e_62287 / 9.0); (t135954 * G.TAU7_390); }); double k_62289 = (0.8 + (0.35 * num(({ const Value t135955[] = {sd_62263, g_62278->v, Value(Jmod(e_62287, 9.0))}; call(G.hash_224, undefined, t135955, uint32_t(3)); }))));
(void)({ const Value t135956 = c2_62264; const Value t135957 = element(t135956, (truthy(e_62287) ? TX(102) : TX(103))); ({ const Value t135958[] = {add(add(x_62281, Value(((std::cos(t_62288) * w_62283) * k_62289))), Value((h4_62284 * std::sin(t_62288)))), add(y_62282, Value(((std::sin(t_62288) * h4_62284) * k_62289)))}; call(t135957, t135956, t135958, uint32_t(2)); }); });
}
} }
(void)({ const Value t135959 = c2_62264; invoke(t135959, NM(164), SITE(92569), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_62277)) {
{
(void)({ const Value t135965 = ({ const Value t135960[] = {({ const Value t135961 = K_62254; ({ const Value t135962[] = {z_62256, ({ const Value t135963 = get(K_62254, NM(171), SITE(92570)); ({ const Value t135964[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t135963, NM(267), SITE(92571), t135964, uint32_t(1)); }); })}; invoke(t135961, NM(284), SITE(92572), t135962, uint32_t(2)); }); }), Value(0.85)}; call(css12_62265, undefined, t135960, uint32_t(2)); }); set(c2_62264, NM(25), t135965, SITE(92573)); t135965; });
(void)({ const Value t135966 = c2_62264; invoke(t135966, NM(161), SITE(92574), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t135968 = ({ const Value t135967[] = {K_62254, TX(7255)}; call(G.has3_1819, undefined, t135967, uint32_t(2)); }); !truthy(t135968) ? t135968 : Value((((equal(z_62256, Value(260.0)) || equal(z_62256, Value(480.0))) || equal(z_62256, Value(900.0))) || equal(z_62256, Value(1800.0)))); }))) {
{
Value l_62290 = Value(array()); double gap3_62291 = (num(element(made(SHAPE(1589), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_62256)) * m3_62266); double rows3_62292 = (equal(z_62256, Value(260.0)) ? 5.0 : 7.0);
{ double q2_62293 = 0.0;
for (; (q2_62293 < rows3_62292); (q2_62293 = (q2_62293 + 1.0))) {
{
double G16_62294 = 14.0;
bool on13_62295 = false;
{ double i_62296 = 0.0;
for (; less(Value(i_62296), N8_62258, 0); (i_62296 = (i_62296 + 1.0))) {
{
double X_62297 = (num(add(i0_62257, Value(i_62296))) * num(dx_62260)); double g_62298 = std::floor((num(add(i0_62257, Value(i_62296))) / G16_62294)); bool yes_62299 = (less(({ const Value t135971[] = {sd_62263, Value((1680.0 + q2_62293)), Value(g_62298), n3_62255}; call(G.hash_224, undefined, t135971, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t135972 = get(K_62254, NM(119), SITE(92575)); ({ const Value t135973[] = {Value(X_62297), Value(function(w9947, "", 1, {}, 2))}; invoke(t135972, NM(302), SITE(92576), t135973, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_62299) {
{
(void)(on13_62295 = false);
continue;
}
}
Value x_62300 = add(x02_62259, Value((i_62296 * num(SP_62261)))); Value y_62301 = ({ Value t135978 = ({ Value t135976 = element(Y_62262, i_62296); add(t135976, Value((gap3_62291 * ({ double t135975 = (q2_62293 + 0.6); (t135975 + (0.3 * num(({ const Value t135974[] = {sd_62263, Value(1685.0), Value(g_62298), Value(q2_62293)}; call(G.hash_224, undefined, t135974, uint32_t(4)); })))); })))); }); add(t135978, Value((1.6 * num(({ const Value t135977[] = {sd_62263, Value((1690.0 + q2_62293)), Value((X_62297 / (num(z_62256) * 0.1)))}; call(G.noise_225, undefined, t135977, uint32_t(3)); }))))); });
(void)({ const Value t135979 = l_62290; ({ const Value t135980[] = {listed({x_62300, y_62301, Value(on13_62295)})}; invoke(t135979, NM(2), SITE(92577), t135980, uint32_t(1)); }); });
(void)(on13_62295 = true);
}
} }
}
} }
(void)({ const Value t135981 = c2_62264; invoke(t135981, NM(159), SITE(92578), nullptr, uint32_t(0)); });
for (Walk t135982(l_62290); t135982.next();) { const Value t135983 = listOf(t135982.now()); Value x_62303 = element(t135983, 0.0); Value y_62304 = element(t135983, 1.0); Value on13_62305 = element(t135983, 2.0);
(void)({ const Value t135984 = c2_62264; const Value t135985 = element(t135984, (truthy(on13_62305) ? TX(102) : TX(103))); ({ const Value t135986[] = {x_62303, y_62304}; call(t135985, t135984, t135986, uint32_t(2)); }); });
}
(void)({ const Value t135994 = ({ const Value t135987[] = {({ const Value t135988 = K_62254; ({ const Value t135989[] = {z_62256, ({ const Value t135990 = K_62254; ({ const Value t135991[] = {({ const Value t135992 = get(K_62254, NM(171), SITE(92579)); ({ const Value t135993[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t135992, NM(267), SITE(92580), t135993, uint32_t(1)); }); }), Value(0.5)}; invoke(t135990, NM(281), SITE(92581), t135991, uint32_t(2)); }); })}; invoke(t135988, NM(284), SITE(92582), t135989, uint32_t(2)); }); }), Value(0.62)}; call(css12_62265, undefined, t135987, uint32_t(2)); }); set(c2_62264, NM(158), t135994, SITE(92583)); t135994; });
(void)({ const double t135995 = Jmax(0.7, (1.1 * m3_62266)); set(c2_62264, NM(162), Value(t135995), SITE(92584)); t135995; });
(void)({ const Value t135996 = c2_62264; invoke(t135996, NM(163), SITE(92585), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t135998 = ({ const Value t135997[] = {K_62254, TX(7255)}; call(G.has3_1819, undefined, t135997, uint32_t(2)); }); !truthy(t135998) ? t135998 : Value((equal(z_62256, Value(260.0)) || equal(z_62256, Value(150.0)))); }))) {
for (Walk t135999(({ const Value t136001 = (equal(z_62256, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t136001, NM(51), SITE(92586), nullptr, uint32_t(0)); })); t135999.next();) { const Value t136000 = listOf(t135999.now()); Value e_62306 = element(t136000, 0.0); Value zz_62307 = element(t136000, 1.0);
(void)f160(K_62254, made(SHAPE(1283), {zz_62307, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_62307) / 46.0)) | i32(0.0)))), Value(function(w9948, "has", 1, {}, 2)), G.strip_1823}));
}
}
if (truthy(({ const Value t136003 = ({ const Value t136002[] = {K_62254, TX(7255)}; call(G.has3_1819, undefined, t136002, uint32_t(2)); }); !truthy(t136003) ? t136003 : Value((equal(z_62256, Value(95.0)) || equal(z_62256, Value(68.0)))); }))) {
for (Walk t136004((equal(z_62256, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t136004.next();) { Value zz_62309 = t136004.now();
(void)f160(K_62254, made(SHAPE(1283), {zz_62309, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_62256, Value(68.0)) ? 1.0 : 0.0))), Value(function(w9949, "has", 1, {}, 2)), G.strip_1823}));
}
}
if (truthy(({ const Value t136006 = ({ const Value t136005[] = {K_62254, TX(2378)}; call(G.has3_1819, undefined, t136005, uint32_t(2)); }); !truthy(t136006) ? t136006 : Value(((equal(z_62256, Value(480.0)) || equal(z_62256, Value(900.0))) || equal(z_62256, Value(1800.0)))); }))) {
{
Value d_62312 = Value(array()); Value D9_62313 = Value(array());
{ double i_62319 = 0.0;
for (; less(Value(i_62319), N8_62258, 0); (i_62319 = (i_62319 + 1.0))) {
{
double X_62320 = (num(add(i0_62257, Value(i_62319))) * num(dx_62260)); Value w_62321 = f9950(X_62320, K_62254); double v_62322 = (truthy(w_62321) ? Jmax(0.0, (num(add(({ Value t136010 = ({ const Value t136008[] = {sd_62263, add(Value(1700.0), n3_62255), Value((X_62320 / (num(z_62256) * 0.34)))}; call(G.noise_225, undefined, t136008, uint32_t(3)); }); add(t136010, Value((0.5 * num(({ const Value t136009[] = {sd_62263, add(Value(1705.0), n3_62255), Value((X_62320 / (num(z_62256) * 0.1)))}; call(G.noise_225, undefined, t136009, uint32_t(3)); }))))); }), w_62321)) - 0.42)) : 0.0);
(void)({ const Value t136011 = d_62312; ({ const Value t136012[] = {Value(v_62322)}; invoke(t136011, NM(2), SITE(92587), t136012, uint32_t(1)); }); });
(void)({ const Value t136013 = D9_62313; ({ const Value t136014[] = {Value(((((Jmin(1.0, (v_62322 * 1.7)) * (0.72 + (0.5 * num(({ const Value t136015[] = {sd_62263, add(Value(1707.0), n3_62255), Value((X_62320 / (num(z_62256) * 0.07)))}; call(G.noise_225, undefined, t136015, uint32_t(3)); }))))) * num(z_62256)) * 0.07) * m3_62266))}; invoke(t136013, NM(2), SITE(92588), t136014, uint32_t(1)); }); });
}
} }
Value base10_62314 = ({ const Value t136016 = K_62254; ({ const Value t136017[] = {({ const Value t136018 = get(K_62254, NM(171), SITE(92589)); ({ const Value t136019[] = {(truthy(({ const Value t136024[] = {K_62254, TX(7256)}; call(G.has3_1819, undefined, t136024, uint32_t(2)); })) ? ({ const Value t136020 = K_62254; ({ const Value t136021[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_62254, NM(280), SITE(92590))) * 0.7))}; invoke(t136020, NM(234), SITE(92591), t136021, uint32_t(3)); }); }) : ({ const Value t136022 = K_62254; ({ const Value t136023[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_62254, NM(280), SITE(92592))) * 0.35))}; invoke(t136022, NM(234), SITE(92593), t136023, uint32_t(3)); }); }))}; invoke(t136018, NM(267), SITE(92594), t136019, uint32_t(1)); }); }), Value(0.45)}; invoke(t136016, NM(281), SITE(92595), t136017, uint32_t(2)); }); }); double R3_62315 = (equal(z_62256, Value(480.0)) ? 5.0 : (equal(z_62256, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_62325 = box(Value(0.0));
for (bool t136025 = false;; t136025 = true) { if (t136025) { e_62325 = box(e_62325->v); (e_62325->v = Value((num(e_62325->v) + 1.0)));
 } if (!less(e_62325->v, Value(R3_62315), 0)) break;
{
double a2_62326 = (-1.0);

(void)({ const Value t136026 = c2_62264; invoke(t136026, NM(159), SITE(92596), nullptr, uint32_t(0)); });
{ double i_62331 = 0.0;
for (; less(Value(i_62331), N8_62258, 2); (i_62331 = (i_62331 + 1.0))) {
{
if ((f9953(i_62331, N8_62258, d_62312, e_62325) && (a2_62326 < 0.0))) {
(void)(a2_62326 = i_62331);
}
if ((f9953(i_62331, N8_62258, d_62312, e_62325) || (a2_62326 < 0.0))) {
continue;
}
if ((({ double t136028 = i_62331; (t136028 - a2_62326); }) > 2.0)) {
{
(void)({ const Value t136029 = c2_62264; ({ const Value t136030[] = {add(x02_62259, Value((a2_62326 * num(SP_62261)))), f9954(a2_62326, Y_62262, D9_62313, e_62325, R3_62315)}; invoke(t136029, NM(166), SITE(92597), t136030, uint32_t(2)); }); });
{ double q2_62332 = (a2_62326 + 1.0);
for (; ({ double t136032 = q2_62332; (t136032 < i_62331); }); (q2_62332 = (q2_62332 + 1.0))) {
(void)({ const Value t136033 = c2_62264; ({ const Value t136034[] = {add(x02_62259, Value(((q2_62332 - 0.5) * num(SP_62261)))), Value(({ double t136037 = (num(({ Value t136035 = f9954(q2_62332, Y_62262, D9_62313, e_62325, R3_62315); add(t136035, f9954((q2_62332 - 1.0), Y_62262, D9_62313, e_62325, R3_62315)); })) / 2.0); (t136037 - (1.6 * ({ double t136036 = q2_62332; f9952(t136036, num(e_62325->v), d_62312, sd_62263, i0_62257, m3_62266); }))); })), add(x02_62259, Value((q2_62332 * num(SP_62261)))), Value(({ Value t136039 = f9954(q2_62332, Y_62262, D9_62313, e_62325, R3_62315); (num(t136039) - (0.2 * ({ double t136038 = q2_62332; f9952(t136038, num(e_62325->v), d_62312, sd_62263, i0_62257, m3_62266); }))); }))}; invoke(t136033, NM(212), SITE(92598), t136034, uint32_t(4)); }); });
} }
{ double q2_62333 = (i_62331 - 1.0);
for (; ({ double t136041 = q2_62333; (t136041 >= a2_62326); }); (q2_62333 = (q2_62333 - 1.0))) {
(void)({ const Value t136042 = c2_62264; ({ const Value t136043[] = {add(x02_62259, Value((q2_62333 * num(SP_62261)))), ({ Value t136046 = ({ Value t136044 = f9954(q2_62333, Y_62262, D9_62313, e_62325, R3_62315); add(t136044, Value((num(element(D9_62313, q2_62333)) / R3_62315))); }); add(t136046, Value(((0.5 + (2.4 * num(({ const Value t136045[] = {sd_62263, Value(1708.0), add(i0_62257, Value(q2_62333)), e_62325->v}; call(G.hash_224, undefined, t136045, uint32_t(4)); })))) * m3_62266))); })}; invoke(t136042, NM(165), SITE(92599), t136043, uint32_t(2)); }); });
} }
(void)({ const Value t136047 = c2_62264; invoke(t136047, NM(164), SITE(92600), nullptr, uint32_t(0)); });
}
}
(void)(a2_62326 = (-1.0));
}
} }
(void)({ const Value t136054 = ({ const Value t136048[] = {({ const Value t136049 = K_62254; ({ const Value t136050[] = {z_62256, ({ const Value t136051 = K_62254; ({ const Value t136052[] = {base10_62314, (truthy(double(i32(num(e_62325->v)) & i32(1.0))) ? G.BLACK2_393 : G.WHITE2_391), Value((truthy(double(i32(num(e_62325->v)) & i32(1.0))) ? 0.1 : ({ double t136053 = (0.035 * (R3_62315 - num(e_62325->v))); (t136053 * num(get(get(K_62254, NM(171), SITE(92601)), NM(263), SITE(92602)))); })))}; invoke(t136051, NM(234), SITE(92603), t136052, uint32_t(3)); }); })}; invoke(t136049, NM(284), SITE(92604), t136050, uint32_t(2)); }); })}; call(css12_62265, undefined, t136048, uint32_t(1)); }); set(c2_62264, NM(25), t136054, SITE(92605)); t136054; });
(void)({ const Value t136055[] = {Value(function(w9955, "", 0, {c2_62264}, 2))}; call(G.plain_438, undefined, t136055, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t136057 = ({ const Value t136056[] = {K_62254, TX(7256)}; call(G.has3_1819, undefined, t136056, uint32_t(2)); }); !truthy(t136057) ? t136057 : Value(equal(z_62256, Value(53.0))); }))) {
(void)f160(K_62254, made(SHAPE(1239), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w9956, "has", 1, {}, 2)), G.shore_1822}));
}
return undefined;
}
// function 61107
Value w9996(const Call& c) { (void)c;     Value e_62444 = c[0]; 
return Value(less(get(e_62444, NM(332), SITE(92775)), Value(0.5), 1));
}
// carver 61417
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K_62626 = c[0]; Value q2_62627 = c[1]; Value T4_62628 = c[2]; 
Value P14_62629 = f126(K_62626, T4_62628, undefined);
for (Walk t136637(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t136637.next();) { const Value t136638 = listOf(t136637.now()); Value a2_62630 = element(t136638, 0.0); Value h4_62631 = element(t136638, 1.0);
{
(void)({ const Value t136639 = P14_62629; ({ const Value t136640[] = {listed({listed({Value((num(a2_62630) - 0.32)), Value(0.0)}), listed({Value((num(a2_62630) - 0.42)), Value((num(h4_62631) * 0.5))}), listed({Value((num(a2_62630) - 0.26)), Value((num(h4_62631) * 0.8))}), listed({Value((num(a2_62630) - 0.22)), h4_62631}), listed({add(a2_62630, Value(0.22)), h4_62631}), listed({add(a2_62630, Value(0.26)), Value((num(h4_62631) * 0.8))}), listed({add(a2_62630, Value(0.42)), Value((num(h4_62631) * 0.5))}), listed({add(a2_62630, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t136639, NM(245), SITE(93000), t136640, uint32_t(2)); }); });
(void)({ const Value t136641 = P14_62629; ({ const Value t136642[] = {Value((num(a2_62630) - 0.1)), Value((num(h4_62631) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136641, NM(231), SITE(93001), t136642, uint32_t(5)); }); });
(void)({ const Value t136643 = P14_62629; ({ const Value t136644[] = {add(a2_62630, Value(0.12)), Value((num(h4_62631) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136643, NM(231), SITE(93002), t136644, uint32_t(5)); }); });
}
}
(void)({ const Value t136645 = P14_62629; ({ const Value t136646[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t136645, NM(255), SITE(93003), t136646, uint32_t(5)); }); });
(void)({ const Value t136647 = P14_62629; ({ const Value t136648[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t136647, NM(245), SITE(93004), t136648, uint32_t(3)); }); });
if (truthy(({ const Value t136649[] = {K_62626}; call(G.out4_1853, undefined, t136649, uint32_t(1)); }))) {
(void)({ const Value t136650[] = {K_62626, q2_62627, Value(0.9), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(7376)})}; call(G.one3_1856, undefined, t136650, uint32_t(4)); });
}
return undefined;
}
// P23 62005
Value w10079(const Call& c) { (void)c;     Value t_62828 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62828 : ({ const Value t137121[] = {t_62828}; construct(global(NM(369), SITE(93291)), t137121, uint32_t(1)); }));
}
// set3 62139
Value w10102(const Call& c) { (void)c;     Value n3_62917 = c[0]; Value f3_62918 = c[1]; 
return ({ const Value t137287 = global(NM(154), SITE(93399)); ({ const Value t137288[] = {made(SHAPE(11), {n3_62917}), Value(function(w10103, "", 2, {f3_62918}, 2))}; invoke(t137287, NM(100), SITE(93400), t137288, uint32_t(2)); }); });
}
// function 62703
Value w10139(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63065 = c.fn->held_()[0]; const Value i_63066 = c.fn->held_()[1]; const Value r_63068 = c.fn->held_()[2];   
return ({ const Value t137551[] = {K_63065, i_63066, Value((-0.6)), Value((num(get(i_63066, NM(108), SITE(93502))) - 5.0)), Value(Jmod(num(get(i_63066, NM(106), SITE(93503))), 97.0)), made(SHAPE(551), {(less(({ const Value t137552[] = {Value(7.0)}; call(r_63068, undefined, t137552, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))})}; call(G.people2_1923, undefined, t137551, uint32_t(6)); });
}
// pinnacle 63155
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_63333 = c[0]; Value i_63334 = c[1]; Value T4_63335 = c[2]; 
double w_63336 = (200.0 * num(get(T4_63335, NM(235), SITE(94132)))); double h4_63337 = (105.0 * num(get(T4_63335, NM(235), SITE(94133))));
(void)({ Value t138609 = get(T4_63335, NM(83), SITE(94134)); Value t138610 = add(get(T4_63335, NM(8), SITE(94135)), Value((h4_63337 * 0.22))); f2397(K_63333, t138609, t138610, (w_63336 * 1.7), (h4_63337 * 1.25), made(SHAPE(1623), {get(i_63334, NM(106), SITE(94136)), Value((h4_63337 * 0.9)), (less(({ const Value t138605 = T4_63335; ({ const Value t138606[] = {Value(1.0)}; invoke(t138605, NM(126), SITE(94137), t138606, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1885) : TX(1787)), get(i_63334, NM(108), SITE(94138)), ({ const Value t138607[] = {K_63333}; call(G.sunSide_1915, undefined, t138607, uint32_t(1)); }), Value((num(({ const Value t138608[] = {K_63333}; call(G.dusk_1916, undefined, t138608, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// thick 63262
Value f10186(Value l_63431, Value col_63432, double t_63433, Value c2_63421, Value P14_63417, Value w_63424) { 
(void)({ const Value t138898 = ({ const Value t138897 = TX(82); set(c2_63421, NM(156), t138897, SITE(94370)); t138897; }); set(c2_63421, NM(157), t138898, SITE(94371)); t138898; });
(void)({ const Value t138899 = P14_63417; ({ const Value t138900[] = {listed({l_63431}), get(P14_63417, NM(239), SITE(94372)), Value(((t_63433 * num(w_63424)) + 1.2))}; invoke(t138899, NM(246), SITE(94373), t138900, uint32_t(3)); }); });
(void)({ const Value t138901 = P14_63417; ({ const Value t138902[] = {listed({l_63431}), col_63432, Value((t_63433 * num(w_63424)))}; invoke(t138901, NM(246), SITE(94374), t138902, uint32_t(3)); }); });
return undefined;
}
// cowboy 63364
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K_63511 = c[0]; Value q2_63512 = c[1]; Value T4_63513 = c[2]; 
double u_63514 = Jmod(num(({ double t139087 = (num(get(K_63511, NM(123), SITE(94512))) / 45.0); add(Value(t139087), ({ const Value t139085 = T4_63513; ({ const Value t139086[] = {Value(1.0)}; invoke(t139085, NM(126), SITE(94513), t139086, uint32_t(1)); }); })); })), 2.0); double a2_63515 = ((u_63514 < 1.0) ? u_63514 : (2.0 - u_63514)); double dir_63516 = ((u_63514 < 1.0) ? 1.0 : (-1.0)); double go4_63517 = (num(({ const Value t139088[] = {Value(a2_63515), Value(0.05), Value(0.8)}; call(G.ease_223, undefined, t139088, uint32_t(3)); })) * 44.0); bool on13_63518 = ((a2_63515 > 0.05) && (a2_63515 < 0.8));
(void)({ const Value t139089[] = {K_63511, Value((num(add(get(q2_63512, NM(77), SITE(94514)), Value(go4_63517))) - 22.0)), get(q2_63512, NM(108), SITE(94515)), Value(dir_63516), Value((Jmod(num(get(q2_63512, NM(110), SITE(94516))), 89.0) + 1.0)), (on13_63518 ? Value(((go4_63517 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1929, undefined, t139089, uint32_t(6)); });
if (less(({ const Value t139090 = T4_63513; ({ const Value t139091[] = {Value(3.0)}; invoke(t139090, NM(126), SITE(94517), t139091, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139092[] = {K_63511, Value((num(add(get(q2_63512, NM(77), SITE(94518)), Value(go4_63517))) - 26.0)), add(get(q2_63512, NM(108), SITE(94519)), Value(3.0)), Value(dir_63516), Value((Jmod(num(get(q2_63512, NM(110), SITE(94520))), 83.0) + 4.0)), (on13_63518 ? Value((((go4_63517 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1929, undefined, t139092, uint32_t(6)); });
}
if (less(({ const Value t139093 = T4_63513; ({ const Value t139094[] = {Value(4.0)}; invoke(t139093, NM(126), SITE(94521), t139094, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139095 = K_63511; ({ const Value t139096[] = {TX(513), Value(({ double t139097 = (num(add(get(q2_63512, NM(77), SITE(94522)), Value(go4_63517))) - 18.0); (t139097 + (3.0 * std::sin((num(get(K_63511, NM(123), SITE(94523))) * 0.4)))); })), get(q2_63512, NM(108), SITE(94524)), made(SHAPE(399), {Value(dir_63516), (on13_63518 ? Value((go4_63517 / 0.3)) : ({ 0.0; undefined; })), TX(6495), Value((num(get(K_63511, NM(123), SITE(94525))) * 6.0))})}; invoke(t139095, NM(946), SITE(94526), t139096, uint32_t(4)); }); });
}
return undefined;
}
// function 63619
Value w10232(const Call& c) { (void)c;   const Value k_63695 = c.fn->held_()[0];  Value q2_63700 = c[0]; 
return Value(equal(q2_63700, k_63695));
}
// mat5 63800
Value f10244(Value q2_63736, Value K_63724, Value T4_63727) { 
return ({ const Value t139770 = K_63724; ({ const Value t139771[] = {({ const Value t139772 = T4_63727; ({ const Value t139773[] = {q2_63736}; invoke(t139772, NM(633), SITE(94971), t139773, uint32_t(1)); }); })}; invoke(t139770, NM(233), SITE(94972), t139771, uint32_t(1)); }); });
}
// utah 63926
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63886 = c[0]; 
Value l_63887 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_63888 = 0.0;
for (; (e_63888 <= 16.0); (e_63888 = (e_63888 + 1.0))) {
{
double a2_63889 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_63888 / 16.0)))); double r_63890 = (0.8 + (0.3 * num(({ const Value t139906[] = {s2_63886, Value(e_63888)}; call(G.hash_224, undefined, t139906, uint32_t(2)); }))));
(void)({ const Value t139907 = l_63887; ({ const Value t139908[] = {listed({Value(((std::cos(a2_63889) * 0.42) * r_63890)), Value((0.52 + ((std::sin(a2_63889) * 0.48) * r_63890)))})}; invoke(t139907, NM(2), SITE(94995), t139908, uint32_t(1)); }); });
}
} }
(void)({ const Value t139909 = l_63887; ({ const Value t139910[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t139909, NM(2), SITE(94996), t139910, uint32_t(2)); }); });
return l_63887;
}
// function 64415
Value w10296(const Call& c) { (void)c;     Value a2_63978 = c[0]; Value b_63979 = c[1]; 
return Value(({ Value t140080 = element(a2_63978, 0.0); (num(t140080) - num(element(b_63979, 0.0))); }));
}
// warm8 64721
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value e_64046 = c[0]; 
return ({ const Value t140188 = ({ const Value t140187[] = {e_64046}; call(G.dry_2000, undefined, t140187, uint32_t(1)); }); !truthy(t140188) ? t140188 : Value(less(get(get(e_64046, NM(120), SITE(95177)), NM(104), SITE(95178)), Value(14.0), 1)); });
}
// only2 64726
Value w10327(const Call& c) { (void)c;     Value l_64059 = c[0]; Value k_64060 = restArgs(c, 1); 
return ({ const Value t140214 = l_64059; ({ const Value t140215[] = {Value(function(w10328, "", 1, {k_64060}, 2))}; invoke(t140214, NM(52), SITE(95209), t140215, uint32_t(1)); }); });
}
// h0 66140
double f10426(double k_64522, double on13_64517, Value t_64516) { 
return (on13_64517 * (7.0 + ({ double t141221 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_64516) * 0.8) + (k_64522 * 0.42)))))); (t141221 * (0.5 + (0.5 * std::sin(((num(t_64516) * 0.27) + (k_64522 * 0.13)))))); })));
}
// function 66395
Value w10446(const Call& c) { (void)c;   const double a2_64656 = num(c.fn->held_()[0]);  Value b_64657 = c[0]; 
return listed({listed({add(Value(a2_64656), b_64657), Value(0.4)}), listed({add(Value(a2_64656), b_64657), Value(4.0)})});
}
// function 67028
Value w10504(const Call& c) { (void)c;     Value a2_65046 = c[0]; 
return listed({listed({a2_65046, Value(0.0)}), listed({a2_65046, Value(8.4)})});
}
// lying2 67218
Value w10530(const Call& c) { (void)c;     Value K_65171 = c[0]; Value q2_65172 = c[1]; Value d_65173 = c[2]; Value k_65174 = c[3]; Value len2_65175 = c[4]; Value paint4_65176 = c[5]; Value t143097 = c[6]; if (t143097.undef()) t143097 = Value(1.0); Value dir_65177 = t143097; Value t143098 = c[7]; if (t143098.undef()) t143098 = Value(object()); Value o_65178 = t143098; 
return ({ const Value t143099 = K_65171; ({ const Value t143100[] = {({ Obj* t143101 = object(10); t143101->put(NM(135), k_65174); t143101->put(NM(77), add(get(q2_65172, NM(77), SITE(96928)), d_65173)); t143101->put(NM(114), dir_65177); t143101->put(NM(167), Value(0.0)); t143101->put(NM(58), len2_65175); t143101->put(NM(267), paint4_65176); t143101->put(NM(544), Value(0.0)); t143101->put(NM(854), Value(1.0)); t143101->put(NM(540), Value(true)); copyInto(t143101, o_65178); Value{t143101}; }), get(q2_65172, NM(108), SITE(96929)), Value(function(w10531, "", 1, {q2_65172, K_65171}, 2))}; invoke(t143099, NM(1475), SITE(96930), t143100, uint32_t(3)); }); });
}
// boulders 67375
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65292 = c[0]; Value q2_65293 = c[1]; Value T4_65294 = c[2]; 
Value P14_65295 = f126(K_65292, T4_65294, undefined); double n3_65296 = (3.0 + double(i32((num(({ const Value t143357 = T4_65294; ({ const Value t143358[] = {Value(1.0)}; invoke(t143357, NM(126), SITE(97117), t143358, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_65297 = ({ Value t143360; t143360 = ({ const Value t143361 = get(K_65292, NM(57), SITE(97118)); if (t143361.none()) goto L143359; get(t143361, NM(3000), SITE(97119)); }); L143359: t143360; }); Value c2_65298 = (truthy(g_65297) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t143362 = K_65292; ({ const Value t143363[] = {({ const Value t143364 = get(K_65292, NM(171), SITE(97120)); ({ const Value t143365[] = {({ const Value t143370 = ({ Value t143367; t143367 = ({ const Value t143369 = ({ Value t143368 = get(K_65292, NM(372), SITE(97121)); element(t143368, get(get(K_65292, NM(120), SITE(97122)), NM(376), SITE(97123))); }); if (t143369.none()) goto L143366; get(t143369, NM(339), SITE(97124)); }); L143366: t143367; }); truthy(t143370) ? t143370 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t143364, NM(267), SITE(97125), t143365, uint32_t(1)); }); }), Value(0.2)}; invoke(t143362, NM(281), SITE(97126), t143363, uint32_t(2)); }); }));
(void)({ const Value t143371 = T4_65294; ({ const Value t143372[] = {get(T4_65294, NM(7), SITE(97127)), get(T4_65294, NM(8), SITE(97128)), Value(3.4)}; invoke(t143371, NM(315), SITE(97129), t143372, uint32_t(3)); }); });
{ double e_65299 = 0.0;
for (; (e_65299 < n3_65296); (e_65299 = (e_65299 + 1.0))) {
(void)({ const Value t143374[] = {P14_65295, ({ double t143377 = (((e_65299 - (n3_65296 / 2.0)) + 0.5) * 2.0); add(Value(t143377), ({ const Value t143375 = T4_65294; ({ const Value t143376[] = {Value((e_65299 + 3.0))}; invoke(t143375, NM(126), SITE(97130), t143376, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_65299, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t143378 = T4_65294; ({ const Value t143379[] = {Value((e_65299 + 9.0))}; invoke(t143378, NM(126), SITE(97131), t143379, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t143380 = T4_65294; ({ const Value t143381[] = {Value((e_65299 + 15.0))}; invoke(t143380, NM(126), SITE(97132), t143381, uint32_t(1)); }); }))))), ({ Value t143382 = get(q2_65293, NM(110), SITE(97133)); add(t143382, Value(e_65299)); }), c2_65298}; call(G.rockOf_2076, undefined, t143374, uint32_t(7)); });
} }
(void)({ const Value t143383[] = {P14_65295, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t143384 = T4_65294; ({ const Value t143385[] = {Value(30.0)}; invoke(t143384, NM(126), SITE(97134), t143385, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_65293, NM(110), SITE(97135)), Value(40.0)), c2_65298}; call(G.rockOf_2076, undefined, t143383, uint32_t(7)); });
return undefined;
}
// logpile 67900
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_65609 = c[0]; Value q2_65610 = c[1]; Value T4_65611 = c[2]; 
Value P14_65612 = f126(K_65609, T4_65611, undefined);
{ double r_65613 = 0.0;
for (; (r_65613 < 3.0); (r_65613 = (r_65613 + 1.0))) {
{ double e_65614 = 0.0;
for (; ({ double t144138 = e_65614; (t144138 < (8.0 - r_65613)); }); (e_65614 = (e_65614 + 1.0))) {
{
(void)({ const Value t144139 = P14_65612; ({ const Value t144140[] = {Value(({ double t144141 = ((-2.4) + (e_65614 * 0.7)); (t144141 + (r_65613 * 0.35)); })), Value((0.34 + (r_65613 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t144139, NM(231), SITE(97596), t144140, uint32_t(4)); }); });
(void)({ const Value t144142 = P14_65612; ({ const Value t144143[] = {Value(({ double t144144 = ((-2.4) + (e_65614 * 0.7)); (t144144 + (r_65613 * 0.35)); })), Value((0.34 + (r_65613 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t144142, NM(231), SITE(97597), t144143, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t144145[] = {K_65609}; call(G.snowy6_2063, undefined, t144145, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t144149 = less(({ const Value t144146 = T4_65611; ({ const Value t144147[] = {Value(1.0)}; invoke(t144146, NM(126), SITE(97598), t144147, uint32_t(1)); }); }), Value(0.5), 0); !t144149 ? Value(t144149) : ({ const Value t144148[] = {K_65609}; call(G.out5_2062, undefined, t144148, uint32_t(1)); }); }))) {
(void)({ const Value t144150[] = {K_65609, q2_65610, Value(4.2), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(4.0), TX(7835)})}; call(G.one4_2065, undefined, t144150, uint32_t(4)); });
}
return undefined;
}
// horses 68298
Value w10658(const Call& c) { (void)c;     Value K_65869 = c[0]; Value q2_65870 = c[1]; 
(void)({ const Value t144753 = K_65869; ({ const Value t144754[] = {q2_65870, TX(977), made(SHAPE(1253), {Value(5.0), Value(18.0)})}; invoke(t144753, NM(1446), SITE(97960), t144754, uint32_t(3)); }); });
return undefined;
}
// function 69186
Value w10730(const Call& c) { (void)c;   const Value first3_66361 = c.fn->held_()[0];  Value K_66362 = c[0]; Value n3_66363 = c[1]; Value z_66364 = c[2]; Value i0_66365 = c[3]; Value N8_66366 = c[4]; Value x02_66367 = c[5]; Value dx_66368 = c[6]; Value SP_66369 = c[7]; Value Y_66370 = c[8]; 
bool wet7_66371 = (equal(get(({ Value t146158 = get(K_66362, NM(372), SITE(98835)); element(t146158, get(K_66362, NM(373), SITE(98836))); }), NM(1535), SITE(98837)), TX(1903)) || equal(get(({ Value t146159 = get(K_66362, NM(372), SITE(98838)); element(t146159, get(K_66362, NM(375), SITE(98839))); }), NM(1535), SITE(98840)), TX(1903)));
if (wet7_66371) {
(void)f2539(K_66362, n3_66363, z_66364, i0_66365, N8_66366, x02_66367, dx_66368, SP_66369, Y_66370);
}
(void)({ const Value t146160[] = {K_66362, n3_66363, z_66364, i0_66365, N8_66366, x02_66367, dx_66368, SP_66369, Y_66370}; call(first3_66361, undefined, t146160, uint32_t(9)); });
if (!wet7_66371) {
(void)f2539(K_66362, n3_66363, z_66364, i0_66365, N8_66366, x02_66367, dx_66368, SP_66369, Y_66370);
}
(void)f2548(K_66362, z_66364, i0_66365, N8_66366, x02_66367, dx_66368);
if (equal(z_66364, Value(900.0))) {
(void)f2569(K_66362);
}
(void)f2571(K_66362, z_66364);
if (equal(z_66364, Value(95.0))) {
(void)f2580(K_66362);
}
return undefined;
}
// some 70202
Value w10830(const Call& c) { (void)c;     Value T4_66751 = c[0]; Value n3_66752 = c[1]; Value a2_66753 = c[2]; Value b_66754 = c[3]; 
return Value(double(i32(num(add(a2_66753, Value(({ Value t146653 = ({ const Value t146651 = T4_66751; ({ const Value t146652[] = {n3_66752}; invoke(t146651, NM(126), SITE(98992), t146652, uint32_t(1)); }); }); (num(t146653) * ((num(b_66754) - num(a2_66753)) + 0.99)); }))))) | i32(0.0)));
}
// van 70275
Value w10841(const Call& c) { (void)c;     Value K_66808 = c[0]; Value q2_66809 = c[1]; Value o_66810 = c[2]; 
return ({ const Value t146704 = K_66808; ({ const Value t146705[] = {({ Obj* t146706 = object(6); t146706->put(NM(114), Value(1.0)); t146706->put(NM(167), Value(0.0)); t146706->put(NM(544), Value(0.0)); t146706->put(NM(854), Value(1.0)); t146706->put(NM(540), Value(true)); copyInto(t146706, o_66810); Value{t146706}; }), get(q2_66809, NM(108), SITE(99025)), get(get(K_66808, NM(119), SITE(99026)), NM(40), SITE(99027))}; invoke(t146704, NM(1475), SITE(99028), t146705, uint32_t(3)); }); });
}
// hyenas 70358
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value K_66894 = c[0]; Value q2_66895 = c[1]; Value T4_66896 = c[2]; 
(void)f2609(K_66894, q2_66895, T4_66896, TX(1097), ({ const Value t146853[] = {T4_66896, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146853, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_66897 = 0.0;
for (; (j_66897 < 1.0); (j_66897 = (j_66897 + 1.0))) {
(void)f2615(K_66894, q2_66895, T4_66896, 10.0, 0.8);
} }
return undefined;
}
// tortoises 70411
Value w10880(const Call& c) { (void)c;     Value K_66946 = c[0]; Value q2_66947 = c[1]; Value T4_66948 = c[2]; 
double u_66949 = ({ double t146934 = (num(get(K_66946, NM(123), SITE(99165))) * 0.02); (t146934 + (num(({ const Value t146932 = T4_66948; ({ const Value t146933[] = {Value(1.0)}; invoke(t146932, NM(126), SITE(99166), t146933, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t146935 = K_66946; ({ const Value t146936[] = {TX(1022), add(get(q2_66947, NM(77), SITE(99167)), Value((2.4 * std::sin(u_66949)))), get(q2_66947, NM(108), SITE(99168)), made(SHAPE(1725), {Value(((std::cos(u_66949) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_66946, NM(123), SITE(99169))) * 0.06)), Value(1.25)})}; invoke(t146935, NM(946), SITE(99170), t146936, uint32_t(4)); }); });
return undefined;
}
// sheepflock 70442
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_66978 = c[0]; Value q2_66979 = c[1]; Value T4_66980 = c[2]; 
(void)({ const Value t146998 = K_66978; ({ const Value t146999[] = {q2_66979, TX(1235), made(SHAPE(1253), {({ const Value t147000[] = {T4_66980, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2159, undefined, t147000, uint32_t(4)); }), Value(24.0)})}; invoke(t146998, NM(1446), SITE(99217), t146999, uint32_t(3)); }); });
return undefined;
}
// tyreman 70548
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value K_67064 = c[0]; Value q2_67065 = c[1]; Value T4_67066 = c[2]; 
Value P14_67067 = ({ const Value t147282[] = {K_67064, q2_67065, T4_67066}; call(G.straight2_2158, undefined, t147282, uint32_t(3)); }); Value tyre2_67068 = ({ const Value t147283 = T4_67066; ({ const Value t147284[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147283, NM(161), SITE(99387), t147284, uint32_t(1)); }); });
(void)({ const Value t147285[] = {K_67064, P14_67067, Value(0.0), Value(3.0), Value(2.2), ({ const Value t147286 = T4_67066; ({ const Value t147287[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t147286, NM(161), SITE(99388), t147287, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147285, uint32_t(6)); });
{ double e_67069 = 0.0;
for (; (e_67069 < 4.0); (e_67069 = (e_67069 + 1.0))) {
{
(void)({ const Value t147289 = P14_67067; ({ const Value t147290[] = {Value(((-2.6) + (e_67069 * 0.1))), Value(({ double t147291 = (0.34 + (e_67069 * 0.0)); (t147291 + (truthy(e_67069) ? (0.3 * e_67069) : 0.0)); })), Value(0.34), tyre2_67068, Value(true)}; invoke(t147289, NM(231), SITE(99389), t147290, uint32_t(5)); }); });
}
} }
(void)({ const Value t147292 = P14_67067; ({ const Value t147293[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_67068, Value(true)}; invoke(t147292, NM(231), SITE(99390), t147293, uint32_t(5)); }); });
(void)({ const Value t147294 = P14_67067; ({ const Value t147295[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t147296 = T4_67066; ({ const Value t147297[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147296, NM(161), SITE(99391), t147297, uint32_t(1)); }); })}; invoke(t147294, NM(231), SITE(99392), t147295, uint32_t(4)); }); });
(void)({ const Value t147298 = P14_67067; ({ const Value t147299[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_67068}; invoke(t147298, NM(231), SITE(99393), t147299, uint32_t(4)); }); });
{ double e_67070 = 0.0;
for (; (e_67070 < 3.0); (e_67070 = (e_67070 + 1.0))) {
(void)({ const Value t147301 = P14_67067; ({ const Value t147302[] = {Value((-1.1)), Value((e_67070 * 0.24)), Value(0.8), Value(0.22), tyre2_67068}; invoke(t147301, NM(82), SITE(99394), t147302, uint32_t(5)); }); });
} }
(void)({ const Value t147303 = P14_67067; ({ const Value t147304[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t147305 = T4_67066; ({ const Value t147306[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t147305, NM(161), SITE(99395), t147306, uint32_t(1)); }); })}; invoke(t147303, NM(82), SITE(99396), t147304, uint32_t(5)); }); });
(void)({ const Value t147307 = P14_67067; ({ const Value t147308[] = {TX(7971), Value(0.2), Value(1.06), Value(0.34), ({ const Value t147309 = K_67064; ({ const Value t147310[] = {G.BLACK9_2148, Value(0.9)}; invoke(t147309, NM(233), SITE(99397), t147310, uint32_t(2)); }); })}; invoke(t147307, NM(37), SITE(99398), t147308, uint32_t(5)); }); });
(void)({ const Value t147311 = K_67064; ({ const Value t147312[] = {add(get(q2_67065, NM(77), SITE(99399)), Value(1.45)), Value((num(get(q2_67065, NM(108), SITE(99400))) - 0.3)), ({ Obj* t147313 = object(3); copyInto(t147313, ({ const Value t147314 = K_67064; ({ const Value t147315[] = {get(q2_67065, NM(110), SITE(99401))}; invoke(t147314, NM(353), SITE(99402), t147315, uint32_t(1)); }); })); t147313->put(NM(113), TX(625)); t147313->put(NM(130), TX(6596)); Value{t147313}; })}; invoke(t147311, NM(125), SITE(99403), t147312, uint32_t(3)); }); });
if (less(({ const Value t147316 = T4_67066; ({ const Value t147317[] = {Value(4.0)}; invoke(t147316, NM(126), SITE(99404), t147317, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147318[] = {K_67064, q2_67065, made(SHAPE(1738), {({ Value t147321 = listed({TX(1287), TX(1959), TX(1051)}); element(t147321, double(i32((num(({ const Value t147319 = T4_67066; ({ const Value t147320[] = {Value(5.0)}; invoke(t147319, NM(126), SITE(99405), t147320, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67065, NM(77), SITE(99406)), Value(6.6)), Value(5.0), TX(6568)})}; call(G.van_2172, undefined, t147318, uint32_t(3)); });
}
return undefined;
}
// boardgame 70654
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value K_67140 = c[0]; Value q2_67141 = c[1]; Value T4_67142 = c[2]; 
Value P14_67143 = ({ const Value t147562[] = {K_67140, q2_67141, T4_67142}; call(G.straight2_2158, undefined, t147562, uint32_t(3)); });
(void)({ const Value t147563 = K_67140; ({ const Value t147564[] = {Value((num(get(q2_67141, NM(77), SITE(99565))) - 0.8)), get(q2_67141, NM(108), SITE(99566)), ({ Obj* t147565 = object(4); copyInto(t147565, ({ const Value t147566 = K_67140; ({ const Value t147567[] = {get(q2_67141, NM(110), SITE(99567))}; invoke(t147566, NM(353), SITE(99568), t147567, uint32_t(1)); }); })); t147565->put(NM(113), TX(866)); t147565->put(NM(538), TX(928)); t147565->put(NM(114), Value(1.0)); Value{t147565}; })}; invoke(t147563, NM(125), SITE(99569), t147564, uint32_t(3)); }); });
(void)({ const Value t147568 = K_67140; ({ const Value t147569[] = {add(get(q2_67141, NM(77), SITE(99570)), Value(0.9)), get(q2_67141, NM(108), SITE(99571)), ({ Obj* t147570 = object(6); copyInto(t147570, ({ const Value t147571 = K_67140; ({ const Value t147572[] = {add(get(q2_67141, NM(110), SITE(99572)), Value(1.0))}; invoke(t147571, NM(353), SITE(99573), t147572, uint32_t(1)); }); })); t147570->put(NM(113), TX(866)); t147570->put(NM(538), TX(928)); t147570->put(NM(114), Value((-1.0))); t147570->put(NM(143), Value(2.0)); t147570->put(NM(144), TX(742)); Value{t147570}; })}; invoke(t147568, NM(125), SITE(99574), t147569, uint32_t(3)); }); });
(void)({ const Value t147573 = P14_67143; ({ const Value t147574[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t147575 = T4_67142; ({ const Value t147576[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t147575, NM(161), SITE(99575), t147576, uint32_t(1)); }); })}; invoke(t147573, NM(82), SITE(99576), t147574, uint32_t(5)); }); });
(void)({ const Value t147577 = P14_67143; ({ const Value t147578[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_67142, NM(239), SITE(99577)), Value(1.6)}; invoke(t147577, NM(246), SITE(99578), t147578, uint32_t(3)); }); });
{ double e_67144 = 0.0;
for (; (e_67144 < 4.0); (e_67144 = (e_67144 + 1.0))) {
(void)({ const Value t147580 = P14_67143; ({ const Value t147581[] = {Value(((-0.28) + (e_67144 * 0.2))), Value(0.63), Value(0.035), ({ const Value t147582 = T4_67142; ({ const Value t147583[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t147582, NM(161), SITE(99579), t147583, uint32_t(1)); }); })}; invoke(t147580, NM(231), SITE(99580), t147581, uint32_t(4)); }); });
} }
{ double j_67145 = 0.0;
for (; (j_67145 < 2.0); (j_67145 = (j_67145 + 1.0))) {
(void)({ const Value t147585 = K_67140; ({ const Value t147586[] = {Value(({ double t147587 = (num(get(q2_67141, NM(77), SITE(99581))) - 0.4); (t147587 + (j_67145 * 1.0)); })), add(get(q2_67141, NM(108), SITE(99582)), Value(0.8)), ({ Obj* t147588 = object(1); copyInto(t147588, ({ const Value t147589 = K_67140; ({ const Value t147590[] = {({ Value t147591 = add(get(q2_67141, NM(110), SITE(99583)), Value(2.0)); add(t147591, Value(j_67145)); })}; invoke(t147589, NM(353), SITE(99584), t147590, uint32_t(1)); }); })); Value{t147588}; })}; invoke(t147585, NM(125), SITE(99585), t147586, uint32_t(3)); }); });
} }
return undefined;
}
// pan 71076
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_67419 = c[0]; Value i_67420 = c[1]; Value T4_67421 = c[2]; 
const Value t148383 = K_67419; needObject(t148383); Value c2_67422 = get(t148383, NM(128), SITE(100105)); Value PX_67423 = get(t148383, NM(296), SITE(100106)); Value PY_67424 = get(t148383, NM(297), SITE(100107)); Value L3_67425 = get(t148383, NM(171), SITE(100108)); Value y_67426 = ({ const Value t148384 = get(K_67419, NM(78), SITE(100109)); ({ const Value t148385[] = {get(i_67420, NM(77), SITE(100110)), get(i_67420, NM(108), SITE(100111))}; invoke(t148384, NM(53), SITE(100112), t148385, uint32_t(2)); }); });
if (!truthy(({ const Value t148386[] = {K_67419, i_67420, Value((-240.0)), Value(240.0)}; call(G.wide2_2179, undefined, t148386, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148387 = c2_67422; invoke(t148387, NM(159), SITE(100113), nullptr, uint32_t(0)); });
{ double e_67427 = 0.0;
for (; (e_67427 <= 20.0); (e_67427 = (e_67427 + 1.0))) {
{
double a2_67428 = ({ double t148389 = (e_67427 / 20.0); (t148389 * G.TAU37_2145); });
(void)({ const Value t148390 = c2_67422; const Value t148391 = element(t148390, (truthy(e_67427) ? TX(102) : TX(103))); ({ const Value t148392[] = {({ const Value t148393[] = {add(get(i_67420, NM(77), SITE(100114)), Value((std::cos(a2_67428) * 230.0))), add(get(i_67420, NM(108), SITE(100115)), Value((std::sin(a2_67428) * 70.0)))}; call(PX_67423, undefined, t148393, uint32_t(2)); }), Value((num(({ const Value t148394[] = {Value((num(y_67426) - 0.5)), add(get(i_67420, NM(108), SITE(100116)), Value((std::sin(a2_67428) * 70.0)))}; call(PY_67424, undefined, t148394, uint32_t(2)); })) - 1.0))}; call(t148391, t148390, t148392, uint32_t(2)); }); });
}
} }
(void)({ const Value t148395 = c2_67422; invoke(t148395, NM(164), SITE(100117), nullptr, uint32_t(0)); });
(void)({ const Value t148402 = ({ const Value t148396 = K_67419; ({ const Value t148397[] = {({ const Value t148398 = K_67419; ({ const Value t148399[] = {get(i_67420, NM(108), SITE(100118)), ({ const Value t148400 = L3_67425; ({ const Value t148401[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t148400, NM(267), SITE(100119), t148401, uint32_t(1)); }); })}; invoke(t148398, NM(284), SITE(100120), t148399, uint32_t(2)); }); }), Value(0.92)}; invoke(t148396, NM(233), SITE(100121), t148397, uint32_t(2)); }); }); set(c2_67422, NM(25), t148402, SITE(100122)); t148402; });
(void)({ const Value t148403 = c2_67422; invoke(t148403, NM(161), SITE(100123), nullptr, uint32_t(0)); });
if (less(({ const Value t148404[] = {K_67419}; call(G.green_2188, undefined, t148404, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t148405[] = {K_67419, i_67420, Value((-120.0)), Value(110.0), Value((num(get(i_67420, NM(108), SITE(100124))) - 24.0)), add(get(i_67420, NM(108), SITE(100125)), Value(24.0)), Value((num(y_67426) - 0.4)), Value(0.8)}; call(G.flatWater_2184, undefined, t148405, uint32_t(8)); });
} else {
if ((less(get(get(K_67419, NM(120), SITE(100126)), NM(104), SITE(100127)), Value(27.0), 1) && less(get(L3_67425, NM(263), SITE(100128)), Value(0.5), 1))) {
{
(void)({ const Value t148408 = ({ const Value t148406 = K_67419; ({ const Value t148407[] = {get(L3_67425, NM(274), SITE(100129)), Value(0.5)}; invoke(t148406, NM(233), SITE(100130), t148407, uint32_t(2)); }); }); set(c2_67422, NM(25), t148408, SITE(100131)); t148408; });
{ double e_67429 = 0.0;
for (; (e_67429 < 6.0); (e_67429 = (e_67429 + 1.0))) {
(void)({ const Value t148410 = c2_67422; ({ const Value t148411[] = {({ const Value t148412[] = {Value(({ double t148415 = ({ double t148413 = (num(get(i_67420, NM(77), SITE(100132))) - 160.0); (t148413 + (e_67429 * 60.0)); }); (t148415 + (8.0 * std::sin(({ double t148414 = (num(get(K_67419, NM(123), SITE(100133))) * 0.4); (t148414 + e_67429); })))); })), get(i_67420, NM(108), SITE(100134))}; call(PX_67423, undefined, t148412, uint32_t(2)); }), ({ Value t148417 = add(({ const Value t148416[] = {y_67426, add(get(i_67420, NM(108), SITE(100135)), Value(40.0))}; call(PY_67424, undefined, t148416, uint32_t(2)); }), Value(1.0)); add(t148417, Value(double(i32(e_67429) & i32(1.0)))); }), Value((50.0 * num(get(T4_67421, NM(235), SITE(100136))))), Value(1.2)}; invoke(t148410, NM(44), SITE(100137), t148411, uint32_t(4)); }); });
} }
}
}
}
{ double j_67430 = 0.0;
for (; (j_67430 < 6.0); (j_67430 = (j_67430 + 1.0))) {
(void)({ const Value t148419 = K_67419; ({ const Value t148420[] = {((j_67430 < 4.0) ? TX(7955) : TX(7954)), Value(({ double t148421 = (num(get(i_67420, NM(77), SITE(100138))) - 40.0); (t148421 + (j_67430 * 15.0)); })), get(i_67420, NM(108), SITE(100139)), made(SHAPE(1730), {Value((truthy(double(i32(j_67430) & i32(1.0))) ? 1.0 : (-1.0))), get(K_67419, NM(123), SITE(100140))})}; invoke(t148419, NM(946), SITE(100141), t148420, uint32_t(4)); }); });
} }
return undefined;
}
// grill 72452
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68010 = c[0]; 
const Value t150240 = S37_68010; needObject(t150240); Value P14_68011 = get(t150240, NM(633), SITE(101350)); Value mat5_68012 = get(t150240, NM(240), SITE(101351)); Value K_68013 = get(t150240, NM(988), SITE(101352));
(void)({ const Value t150241[] = {S37_68010, Value(0.3), ({ const Value t150242 = S37_68010; ({ const Value t150243[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150242, NM(919), SITE(101353), t150243, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150241, uint32_t(3)); });
(void)({ const Value t150244 = P14_68011; ({ const Value t150245[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t150246[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_68012, undefined, t150246, uint32_t(1)); })}; invoke(t150244, NM(82), SITE(101354), t150245, uint32_t(5)); }); });
(void)({ const Value t150247 = P14_68011; ({ const Value t150248[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_68010, NM(239), SITE(101355)), Value(1.3)}; invoke(t150247, NM(246), SITE(101356), t150248, uint32_t(3)); }); });
(void)({ const Value t150249 = S37_68010; ({ const Value t150250[] = {Value(function(w11096, "", 0, {P14_68011, K_68013, S37_68010, mat5_68012}, 2))}; invoke(t150249, NM(1034), SITE(101357), t150250, uint32_t(1)); }); });
(void)f2677(S37_68010, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_68010, NM(204), SITE(101358)), Value(0.03), 1)) {
(void)({ const Value t150251[] = {K_68013, ({ const Value t150252 = P14_68011; ({ const Value t150253[] = {Value(0.0)}; invoke(t150252, NM(83), SITE(101359), t150253, uint32_t(1)); }); }), ({ const Value t150254 = P14_68011; ({ const Value t150255[] = {Value(0.9)}; invoke(t150254, NM(241), SITE(101360), t150255, uint32_t(1)); }); }), Value((3.6 * num(get(S37_68010, NM(235), SITE(101361))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_68010, NM(204), SITE(101362)))))}; call(G.glow_1890, undefined, t150251, uint32_t(6)); });
}
(void)({ const Value t150256 = S37_68010; ({ const Value t150257[] = {Value((-1.5)), made(SHAPE(1764), {Value(0.2), TX(625), Value(1.0), Value(1.0)})}; invoke(t150256, NM(125), SITE(101363), t150257, uint32_t(2)); }); });
(void)({ const Value t150258[] = {S37_68010, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2216, undefined, t150258, uint32_t(2)); });
(void)({ const Value t150259 = S37_68010; ({ const Value t150260[] = {Value(0.3), Value(1.9)}; invoke(t150259, NM(1547), SITE(101364), t150260, uint32_t(2)); }); });
return undefined;
}
// tea 72467
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68015 = c[0]; 
const Value t150272 = S37_68015; needObject(t150272); Value P14_68016 = get(t150272, NM(633), SITE(101373)); Value mat5_68017 = get(t150272, NM(240), SITE(101374)); Value K_68018 = get(t150272, NM(988), SITE(101375));
(void)({ const Value t150273[] = {S37_68015, Value(0.0), Value(3.4), Value(2.15), ({ const Value t150274 = S37_68015; ({ const Value t150275[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150274, NM(919), SITE(101376), t150275, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t150273, uint32_t(5)); });
(void)({ const Value t150276[] = {S37_68015, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2206, undefined, t150276, uint32_t(4)); });
(void)({ const Value t150277 = P14_68016; ({ const Value t150278[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t150279[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_68017, undefined, t150279, uint32_t(1)); })}; invoke(t150277, NM(245), SITE(101377), t150278, uint32_t(2)); }); });
(void)({ const Value t150280 = S37_68015; ({ const Value t150281[] = {Value(function(w11098, "", 0, {P14_68016, S37_68015, K_68018}, 2))}; invoke(t150280, NM(1034), SITE(101378), t150281, uint32_t(1)); }); });
(void)f2677(S37_68015, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t150282 = S37_68015; ({ const Value t150283[] = {Value((-0.3)), Value(2.0)}; invoke(t150282, NM(1547), SITE(101379), t150283, uint32_t(2)); }); });
return undefined;
}
// function 72472
Value w11098(const Call& c) { (void)c;   const Value P14_68016 = c.fn->held_()[0]; const Value S37_68015 = c.fn->held_()[1]; const Value K_68018 = c.fn->held_()[2];   
(void)({ const Value t150284 = P14_68016; ({ const Value t150285[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_68015, NM(621), SITE(101380))}; invoke(t150284, NM(82), SITE(101381), t150285, uint32_t(5)); }); });
{ double e_68019 = 0.0;
for (; (e_68019 < 3.0); (e_68019 = (e_68019 + 1.0))) {
(void)({ const Value t150287 = K_68018; ({ const Value t150288[] = {({ Value t150289 = add(get(S37_68015, NM(83), SITE(101382)), Value(0.5)); add(t150289, Value((e_68019 * 0.62))); }), Value((num(get(S37_68015, NM(108), SITE(101383))) - 0.1)), ({ Obj* t150290 = object(5); copyInto(t150290, ({ const Value t150291 = K_68018; ({ const Value t150292[] = {Value(double(i32(num(({ Value t150293 = get(S37_68015, NM(110), SITE(101384)); add(t150293, Value(e_68019)); }))) & i32(1023.0)))}; invoke(t150291, NM(353), SITE(101385), t150292, uint32_t(1)); }); })); t150290->put(NM(113), TX(866)); t150290->put(NM(538), TX(928)); t150290->put(NM(114), Value((truthy(double(i32(e_68019) & i32(1.0))) ? 1.0 : (-1.0)))); t150290->put(NM(57), (truthy(e_68019) ? TX(623) : ({ 0.0; undefined; }))); Value{t150290}; })}; invoke(t150287, NM(125), SITE(101386), t150288, uint32_t(3)); }); });
} }
(void)({ const Value t150294 = S37_68015; ({ const Value t150295[] = {Value((-1.3)), made(SHAPE(1765), {Value((-0.2)), TX(625), Value(1.0)}), Value(5.0)}; invoke(t150294, NM(125), SITE(101387), t150295, uint32_t(3)); }); });
return undefined;
}
// disc 72839
Value w11144(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_68146 = c.fn->held_()[0]; const Value X_68147 = c.fn->held_()[1]; const Value Y_68148 = c.fn->held_()[2]; const Value m3_68143 = c.fn->held_()[3]; const Value ink_68144 = c.fn->held_()[4]; const Value x_68141 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value a2_68172 = c[0]; Value b_68173 = c[1]; Value r_68174 = c[2]; Value f3_68175 = c[3]; Value s2_68176 = c[4]; 
(void)({ const Value t150722 = c2_68146; invoke(t150722, NM(159), SITE(101637), nullptr, uint32_t(0)); });
(void)({ const Value t150723 = c2_68146; ({ const Value t150724[] = {f11138(a2_68172, x_68141, m3_68143, dir_68145), Value(f11139(b_68173, y_68142, m3_68143)), Value(std::fabs((num(r_68174) * num(m3_68143)))), Value(0.0), Value(G.TAU39_2227)}; invoke(t150723, NM(175), SITE(101638), t150724, uint32_t(5)); }); });
if (truthy(f3_68175)) {
{
(void)({ const Value t150725 = f3_68175; set(c2_68146, NM(25), t150725, SITE(101639)); t150725; });
(void)({ const Value t150726 = c2_68146; invoke(t150726, NM(161), SITE(101640), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68176)) {
{
(void)({ const Value t150727 = ink_68144; set(c2_68146, NM(158), t150727, SITE(101641)); t150727; });
(void)({ const Value t150728 = c2_68146; invoke(t150728, NM(163), SITE(101642), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sheen 73095
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_68371 = c[0]; 
const Value t151063 = K_68371; needObject(t151063); Value c2_68372 = get(t151063, NM(128), SITE(101762)); Value L3_68373 = get(t151063, NM(171), SITE(101763)); Value css12_68374 = get(t151063, NM(233), SITE(101764)); Value mixc16_68375 = get(t151063, NM(234), SITE(101765));
if (truthy(get(K_68371, NM(3021), SITE(101766)))) {
return get(K_68371, NM(3021), SITE(101767));
}
double w_68376 = ({ Value t151064 = get(K_68371, NM(300), SITE(101768)); (num(t151064) - num(get(get(K_68371, NM(82), SITE(101769)), NM(7), SITE(101770)))); }); Value o_68377 = (less(get(get(get(K_68371, NM(321), SITE(101779)), NM(262), SITE(101780)), NM(324), SITE(101781)), Value((-0.03)), 1) ? get(get(K_68371, NM(321), SITE(101771)), NM(262), SITE(101772)) : ((less(get(get(get(K_68371, NM(321), SITE(101775)), NM(325), SITE(101776)), NM(324), SITE(101777)), Value(0.0), 1) && less(get(L3_68373, NM(326), SITE(101778)), Value(0.4), 1)) ? get(get(K_68371, NM(321), SITE(101773)), NM(325), SITE(101774)) : null)); Value base10_68378 = ({ const Value t151065[] = {({ const Value t151066[] = {get(L3_68373, NM(274), SITE(101782)), get(L3_68373, NM(13), SITE(101783)), Value(0.3)}; call(mixc16_68375, undefined, t151066, uint32_t(3)); }), ({ const Value t151067 = L3_68373; ({ const Value t151068[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t151067, NM(267), SITE(101784), t151068, uint32_t(1)); }); }), Value(0.16)}; call(mixc16_68375, undefined, t151065, uint32_t(3)); });
double d_68379 = (truthy(o_68377) ? ({ Value t151071 = get(o_68377, NM(327), SITE(101785)); (num(t151071) - (num(({ const Value t151069 = get(K_68371, NM(119), SITE(101786)); ({ const Value t151070[] = {get(K_68371, NM(77), SITE(101787))}; invoke(t151069, NM(411), SITE(101788), t151070, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_68379 = ({ double t151074 = d_68379; (t151074 - ({ double t151073 = G.TAU39_2227; (t151073 * Jround(({ double t151072 = d_68379; (t151072 / G.TAU39_2227); }))); })); }));
if ((std::fabs(d_68379) > 1.2)) {
return ({ const Value t151076 = ({ const Value t151075[] = {base10_68378}; call(css12_68374, undefined, t151075, uint32_t(1)); }); set(K_68371, NM(3021), t151076, SITE(101789)); t151076; });
}
Value x_68380 = ({ Value t151079 = add(get(get(K_68371, NM(82), SITE(101790)), NM(7), SITE(101791)), Value((w_68376 / 2.0))); add(t151079, Value(({ Value t151078 = get(K_68371, NM(181), SITE(101792)); (num(t151078) * std::tan(num(({ const Value t151077[] = {Value(d_68379), Value((-1.2)), Value(1.2)}; call(G.clamp4_220, undefined, t151077, uint32_t(3)); })))); }))); }); Value g_68381 = ({ const Value t151080 = c2_68372; ({ const Value t151081[] = {Value((num(x_68380) - 170.0)), Value(0.0), add(x_68380, Value(170.0)), Value(0.0)}; invoke(t151080, NM(265), SITE(101793), t151081, uint32_t(4)); }); }); double a2_68382 = ({ double t151082 = (1.0 - (0.9 * num(get(get(K_68371, NM(120), SITE(101794)), NM(186), SITE(101795))))); (t151082 * (equal(o_68377, get(get(K_68371, NM(321), SITE(101798)), NM(262), SITE(101799))) ? (0.3 + (0.6 * num(get(L3_68373, NM(1318), SITE(101796))))) : (0.4 * num(get(o_68377, NM(204), SITE(101797)))))); }); Value hot3_68383 = (equal(o_68377, get(get(K_68371, NM(321), SITE(101802)), NM(262), SITE(101803))) ? ({ const Value t151083[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_68373, NM(314), SITE(101800)), get(L3_68373, NM(1318), SITE(101801))}; call(mixc16_68375, undefined, t151083, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t151084 = g_68381; ({ const Value t151085[] = {Value(0.0), ({ const Value t151086[] = {base10_68378}; call(css12_68374, undefined, t151086, uint32_t(1)); })}; invoke(t151084, NM(43), SITE(101804), t151085, uint32_t(2)); }); });
(void)({ const Value t151087 = g_68381; ({ const Value t151088[] = {Value(0.36), ({ const Value t151089[] = {({ const Value t151090[] = {base10_68378, hot3_68383, Value((a2_68382 * 0.3))}; call(mixc16_68375, undefined, t151090, uint32_t(3)); })}; call(css12_68374, undefined, t151089, uint32_t(1)); })}; invoke(t151087, NM(43), SITE(101805), t151088, uint32_t(2)); }); });
(void)({ const Value t151091 = g_68381; ({ const Value t151092[] = {Value(0.5), ({ const Value t151093[] = {({ const Value t151094[] = {base10_68378, hot3_68383, Value(a2_68382)}; call(mixc16_68375, undefined, t151094, uint32_t(3)); })}; call(css12_68374, undefined, t151093, uint32_t(1)); })}; invoke(t151091, NM(43), SITE(101806), t151092, uint32_t(2)); }); });
(void)({ const Value t151095 = g_68381; ({ const Value t151096[] = {Value(0.64), ({ const Value t151097[] = {({ const Value t151098[] = {base10_68378, hot3_68383, Value((a2_68382 * 0.3))}; call(mixc16_68375, undefined, t151098, uint32_t(3)); })}; call(css12_68374, undefined, t151097, uint32_t(1)); })}; invoke(t151095, NM(43), SITE(101807), t151096, uint32_t(2)); }); });
(void)({ const Value t151099 = g_68381; ({ const Value t151100[] = {Value(1.0), ({ const Value t151101[] = {base10_68378}; call(css12_68374, undefined, t151101, uint32_t(1)); })}; invoke(t151099, NM(43), SITE(101808), t151100, uint32_t(2)); }); });
return ({ const Value t151102 = g_68381; set(K_68371, NM(3021), t151102, SITE(101809)); t151102; });
}
// viewstalls 77892
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K_70620 = c[0]; Value i_70621 = c[1]; Value T4_70622 = c[2]; 
const Value t157501 = T4_70622; needObject(t157501); Value r_70623 = get(t157501, NM(126), SITE(105847)); Value P14_70624 = ({ const Value t157502[] = {K_70620, T4_70622, ({ const Value t157503[] = {T4_70622}; call(G.flip_2350, undefined, t157503, uint32_t(1)); })}; call(G.P02_2347, undefined, t157502, uint32_t(3)); }); Value wood4_70625 = ({ const Value t157504 = T4_70622; ({ const Value t157505[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t157504, NM(240), SITE(105848), t157505, uint32_t(1)); }); });
{ double e_70626 = 0.0;
for (; (e_70626 < 4.0); (e_70626 = (e_70626 + 1.0))) {
{
double a2_70627 = ((-20.0) + (e_70626 * 7.0)); Value q2_70628 = ({ const Value t157507 = T4_70622; ({ const Value t157508[] = {({ Value t157510 = G.STRONG_2149; element(t157510, Jmod(num(({ double t157509 = (e_70626 * 2.0); add(Value(t157509), get(i_70621, NM(106), SITE(105849))); })), 9.0)); })}; invoke(t157507, NM(240), SITE(105850), t157508, uint32_t(1)); }); });
(void)({ const Value t157511 = P14_70624; ({ const Value t157512[] = {listed({listed({listed({Value(a2_70627), Value(0.0)}), listed({Value(a2_70627), Value(2.7)})}), listed({listed({Value((a2_70627 + 5.4)), Value(0.0)}), listed({Value((a2_70627 + 5.4)), Value(2.5)})})}), wood4_70625, Value(Jmax(1.1, (0.14 * num(get(T4_70622, NM(235), SITE(105851))))))}; invoke(t157511, NM(246), SITE(105852), t157512, uint32_t(3)); }); });
(void)({ const Value t157513 = P14_70624; ({ const Value t157514[] = {listed({listed({Value((a2_70627 - 0.5)), Value(2.6)}), listed({Value((a2_70627 - 0.1)), Value(3.1)}), listed({Value((a2_70627 + 5.6)), Value(2.9)}), listed({Value((a2_70627 + 6.0)), Value(2.4)})}), ({ const Value t157515 = T4_70622; ({ const Value t157516[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t157515, NM(240), SITE(105853), t157516, uint32_t(1)); }); })}; invoke(t157513, NM(245), SITE(105854), t157514, uint32_t(2)); }); });
{ double k_70629 = 0.0;
for (; (k_70629 < 5.0); (k_70629 = (k_70629 + 1.0))) {
(void)({ const Value t157518 = P14_70624; ({ const Value t157519[] = {Value(((a2_70627 + 0.3) + k_70629)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t157520 = T4_70622; ({ const Value t157521[] = {({ Value t157524 = G.STRONG_2149; element(t157524, Jmod(num(({ double t157523 = ({ double t157522 = e_70626; (t157522 + k_70629); }); add(Value(t157523), get(i_70621, NM(106), SITE(105855))); })), 9.0)); })}; invoke(t157520, NM(240), SITE(105856), t157521, uint32_t(1)); }); }), Value(less(get(T4_70622, NM(235), SITE(105857)), Value(4.0), 1))}; invoke(t157518, NM(82), SITE(105858), t157519, uint32_t(6)); }); });
} }
(void)({ const Value t157525 = P14_70624; ({ const Value t157526[] = {Value((a2_70627 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_70625}; invoke(t157525, NM(82), SITE(105859), t157526, uint32_t(5)); }); });
{ double k_70630 = 0.0;
for (; (k_70630 < 6.0); (k_70630 = (k_70630 + 1.0))) {
(void)({ const Value t157528 = P14_70624; ({ const Value t157529[] = {listed({listed({Value(((a2_70627 + 0.4) + (k_70630 * 0.8))), Value(0.9)}), listed({Value(((a2_70627 + 0.5) + (k_70630 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t157530[] = {Value(({ double t157531 = k_70630; (t157531 + (e_70626 * 7.0)); }))}; call(r_70623, undefined, t157530, uint32_t(1)); })))))}), listed({Value(((a2_70627 + 0.8) + (k_70630 * 0.8))), Value(0.9)})}), ({ const Value t157532 = T4_70622; ({ const Value t157533[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t157532, NM(240), SITE(105860), t157533, uint32_t(1)); }); }), Value(false)}; invoke(t157528, NM(245), SITE(105861), t157529, uint32_t(3)); }); });
} }
if (less(({ const Value t157534[] = {K_70620, ({ Value t157535 = get(i_70621, NM(106), SITE(105862)); add(t157535, Value(e_70626)); })}; call(G.day10_2141, undefined, t157534, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t157536 = K_70620; ({ const Value t157537[] = {({ Value t157538 = get(i_70621, NM(77), SITE(105863)); add(t157538, Value((num(get(P14_70624, NM(114), SITE(105864))) * (a2_70627 + 2.6)))); }), Value((num(get(i_70621, NM(108), SITE(105865))) - 0.8)), ({ Obj* t157539 = object(3); copyInto(t157539, ({ const Value t157540 = K_70620; ({ const Value t157541[] = {({ Value t157542 = get(i_70621, NM(106), SITE(105866)); add(t157542, Value(e_70626)); })}; invoke(t157540, NM(353), SITE(105867), t157541, uint32_t(1)); }); })); t157539->put(NM(113), (truthy(double(i32(e_70626) & i32(1.0))) ? TX(959) : TX(61))); t157539->put(NM(114), Value((truthy(double(i32(e_70626) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t157539}; })}; invoke(t157536, NM(125), SITE(105868), t157537, uint32_t(3)); }); });
}
(void)({ q2_70628; undefined; });
}
} }
(void)({ const Value t157543 = P14_70624; ({ const Value t157544[] = {({ Arr* t157545 = array(3); t157545->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t157545->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t157545, ({ const Value t157546 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t157547[] = {Value(function(w11464, "", 1, {}, 2))}; invoke(t157546, NM(16), SITE(105869), t157547, uint32_t(1)); }); })); Value{t157545}; }), ({ const Value t157548 = T4_70622; ({ const Value t157549[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t157548, NM(240), SITE(105870), t157549, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70622, NM(235), SITE(105871))))))}; invoke(t157543, NM(246), SITE(105872), t157544, uint32_t(3)); }); });
(void)({ const Value t157550 = P14_70624; ({ const Value t157551[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t157552 = T4_70622; ({ const Value t157553[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t157552, NM(240), SITE(105873), t157553, uint32_t(1)); }); })}; invoke(t157550, NM(82), SITE(105874), t157551, uint32_t(5)); }); });
(void)({ const Value t157554 = P14_70624; ({ const Value t157555[] = {TX(8101), Value(21.5), Value(2.3), Value(0.9), ({ const Value t157556 = K_70620; ({ const Value t157557[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t157556, NM(233), SITE(105875), t157557, uint32_t(2)); }); })}; invoke(t157554, NM(37), SITE(105876), t157555, uint32_t(5)); }); });
(void)({ const Value t157558 = P14_70624; ({ const Value t157559[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_70625, Value(1.4)}; invoke(t157558, NM(246), SITE(105877), t157559, uint32_t(3)); }); });
if (less(({ const Value t157560[] = {K_70620, get(i_70621, NM(106), SITE(105878))}; call(G.day10_2141, undefined, t157560, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157561 = K_70620; ({ const Value t157562[] = {({ Value t157563 = get(i_70621, NM(77), SITE(105879)); add(t157563, Value((num(get(P14_70624, NM(114), SITE(105880))) * 12.0))); }), Value((num(get(i_70621, NM(108), SITE(105881))) - 0.6)), ({ Obj* t157564 = object(3); copyInto(t157564, ({ const Value t157565 = K_70620; ({ const Value t157566[] = {add(get(i_70621, NM(106), SITE(105882)), Value(11.0))}; invoke(t157565, NM(353), SITE(105883), t157566, uint32_t(1)); }); })); t157564->put(NM(57), TX(624)); t157564->put(NM(114), get(P14_70624, NM(114), SITE(105884))); Value{t157564}; })}; invoke(t157561, NM(125), SITE(105885), t157562, uint32_t(3)); }); });
(void)({ const Value t157567 = K_70620; ({ const Value t157568[] = {({ Value t157569 = get(i_70621, NM(77), SITE(105886)); add(t157569, Value((num(get(P14_70624, NM(114), SITE(105887))) * 13.4))); }), Value((num(get(i_70621, NM(108), SITE(105888))) - 0.6)), ({ Obj* t157570 = object(2); copyInto(t157570, ({ const Value t157571 = K_70620; ({ const Value t157572[] = {add(get(i_70621, NM(106), SITE(105889)), Value(12.0))}; invoke(t157571, NM(353), SITE(105890), t157572, uint32_t(1)); }); })); t157570->put(NM(114), get(P14_70624, NM(114), SITE(105891))); Value{t157570}; })}; invoke(t157567, NM(125), SITE(105892), t157568, uint32_t(3)); }); });
}
}
return undefined;
}
// dunes 78652
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value X_71200 = c[0]; Value z_71201 = c[1]; Value base10_71202 = c[2]; Value k_71203 = c[3]; Value sd_71204 = c[4]; 
if (less(z_71201, Value(60.0), 0)) {
return base10_71202;
}
Value n3_71205 = ({ const Value t159229[] = {sd_71204, k_71203, X_71200, z_71201}; call(G.roll2_2390, undefined, t159229, uint32_t(4)); }); double W8_71206 = 410.0; double u_71207 = (({ double t159234 = ({ double t159232 = ({ double t159230 = (num(z_71201) * 0.86); (t159230 + (num(X_71200) * 0.62)); }); (t159232 + (60.0 * num(({ const Value t159231[] = {sd_71204, Value(612.0), Value((num(X_71200) / 900.0))}; call(G.noise_225, undefined, t159231, uint32_t(3)); })))); }); (t159234 + (46.0 * num(({ const Value t159233[] = {sd_71204, Value(613.0), Value((num(z_71201) / 700.0))}; call(G.noise_225, undefined, t159233, uint32_t(3)); })))); }) / W8_71206); double a2_71208 = (1.0 - std::fabs((((u_71207 - std::floor(u_71207)) * 2.0) - 1.0))); double tall2_71209 = (14.0 + (7.0 * num(({ const Value t159235[] = {sd_71204, Value(614.0), Value(((std::floor(u_71207) * 3.7) + (num(X_71200) / 5200.0)))}; call(G.noise_225, undefined, t159235, uint32_t(3)); })))); double far7_71210 = (less(z_71201, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t159240 = (num(add(base10_71202, Value(({ double t159239 = ({ double t159238 = ((tall2_71209 * far7_71210) * num(({ const Value t159236[] = {z_71201, Value(60.0), Value(130.0)}; call(G.ease_223, undefined, t159236, uint32_t(3)); }))); (t159238 * num(({ const Value t159237[] = {Value(a2_71208), Value(0.16), Value(1.0)}; call(G.ease_223, undefined, t159237, uint32_t(3)); }))); }); (t159239 * (0.84 + (0.22 * num(n3_71205)))); })))) - 2.0); (t159240 + (less(z_71201, Value(9000.0), 1) ? (30.0 * num(n3_71205)) : 0.0)); }));
}
// cart 79973
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71355 = c[0]; Value x_71356 = c[1]; Value w_71357 = c[2]; Value q2_71358 = c[3]; 
const Value t159409 = S37_71355; needObject(t159409); Value P14_71359 = get(t159409, NM(633), SITE(106969)); Value mat5_71360 = get(t159409, NM(240), SITE(106970));
(void)({ const Value t159410 = P14_71359; ({ const Value t159411[] = {Value((num(x_71356) - (num(w_71357) / 2.0))), Value(0.5), w_71357, Value(0.62), ({ const Value t159412[] = {q2_71358}; call(mat5_71360, undefined, t159412, uint32_t(1)); })}; invoke(t159410, NM(82), SITE(106971), t159411, uint32_t(5)); }); });
if (truthy(get(S37_71355, NM(30), SITE(106972)))) {
(void)({ const Value t159413 = P14_71359; ({ const Value t159414[] = {listed({listed({listed({Value((num(x_71356) - (num(w_71357) / 2.0))), Value(0.8)}), listed({add(x_71356, Value((num(w_71357) / 2.0))), Value(0.8)})})}), ({ const Value t159415[] = {S37_71355, Value(0.2)}; call(G.K__2207, undefined, t159415, uint32_t(2)); }), Value(0.8)}; invoke(t159413, NM(246), SITE(106973), t159414, uint32_t(3)); }); });
}
for (Walk t159416(listed({Value((-0.32)), Value(0.32)})); t159416.next();) { Value a2_71361 = t159416.now();
{
(void)({ const Value t159417 = P14_71359; ({ const Value t159418[] = {add(x_71356, Value((num(a2_71361) * num(w_71357)))), Value(0.3), Value(0.3), get(S37_71355, NM(239), SITE(106974)), Value(false)}; invoke(t159417, NM(231), SITE(106975), t159418, uint32_t(5)); }); });
(void)({ const Value t159419 = P14_71359; ({ const Value t159420[] = {add(x_71356, Value((num(a2_71361) * num(w_71357)))), Value(0.3), Value(0.2), ({ const Value t159421[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_71360, undefined, t159421, uint32_t(1)); }), Value(false)}; invoke(t159419, NM(231), SITE(106976), t159420, uint32_t(5)); }); });
}
}
(void)({ const Value t159422 = P14_71359; ({ const Value t159423[] = {listed({listed({listed({add(x_71356, Value((num(w_71357) / 2.0))), Value(1.0)}), listed({add(add(x_71356, Value((num(w_71357) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_71355, NM(239), SITE(106977)), Value(1.4)}; invoke(t159422, NM(246), SITE(106978), t159423, uint32_t(3)); }); });
return undefined;
}
// function 80246
Value w11652(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71462 = c.fn->held_()[0];  Value i_71464 = c[0]; Value X_71465 = c[1]; Value m3_71466 = c[2]; 

if (((!equal(({ const Value t159771[] = {K_71462, X_71465}; call(G.kind2_2423, undefined, t159771, uint32_t(2)); }), TX(1981)) || !truthy(({ const Value t159772[] = {K_71462, X_71465, Value(80.0)}; call(G.isTown_2422, undefined, t159772, uint32_t(3)); }))) || less(f11653(0.0, K_71462, i_71464), Value(0.8), 1))) {
return undefined;
}
Value P14_71468 = ({ const Value t159773[] = {K_71462, ({ const Value t159774 = K_71462; ({ const Value t159775[] = {X_71465, Value(84.0)}; invoke(t159774, NM(296), SITE(107195), t159775, uint32_t(2)); }); }), add(({ const Value t159776 = K_71462; ({ const Value t159777[] = {({ const Value t159778 = get(K_71462, NM(78), SITE(107196)); ({ const Value t159779[] = {X_71465, Value(84.0)}; invoke(t159778, NM(53), SITE(107197), t159779, uint32_t(2)); }); }), Value(84.0)}; invoke(t159776, NM(297), SITE(107198), t159777, uint32_t(2)); }); }), Value(1.0)), m3_71466, ({ const Value t159780 = K_71462; ({ const Value t159781[] = {({ const Value t159782 = K_71462; ({ const Value t159783[] = {get(K_71462, NM(48), SITE(107199)), get(get(K_71462, NM(171), SITE(107200)), NM(274), SITE(107201)), Value(0.15)}; invoke(t159782, NM(234), SITE(107202), t159783, uint32_t(3)); }); }), Value(0.6)}; invoke(t159780, NM(233), SITE(107203), t159781, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159773, uint32_t(5)); }); double fl_71469 = (4.0 + double(i32((Jpow(num(f11653(1.0, K_71462, i_71464)), 1.6) * 7.0)) | i32(0.0))); double H6_71470 = ((fl_71469 * 3.1) + 1.0); double w_71471 = (4.4 + (1.8 * num(f11653(2.0, K_71462, i_71464)))); Value mat5_71472 = ({ const Value t159784[] = {K_71462}; call(G.near6_2235, undefined, t159784, uint32_t(1)); }); Value wall4_71473 = ({ const Value t159785[] = {({ Value t159786 = G.WASH_2278; element(t159786, double(i32((num(f11653(3.0, K_71462, i_71464)) * 8.0)) | i32(0.0))); })}; call(mat5_71472, undefined, t159785, uint32_t(1)); });
(void)({ const Value t159787 = P14_71468; ({ const Value t159788[] = {Value(0.0), Value(0.0), Value(w_71471), Value(H6_71470), wall4_71473}; invoke(t159787, NM(82), SITE(107204), t159788, uint32_t(5)); }); });
(void)({ const Value t159789 = P14_71468; ({ const Value t159790[] = {Value((-0.1)), Value((H6_71470 - 0.1)), Value((w_71471 + 0.2)), Value(0.5), ({ const Value t159791[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71472, undefined, t159791, uint32_t(1)); })}; invoke(t159789, NM(82), SITE(107205), t159790, uint32_t(5)); }); });
{ double f3_71475 = 3.0;
for (; (f3_71475 < fl_71469); (f3_71475 = (f3_71475 + 1.0))) {
{
double n3_71476 = ((w_71471 > 5.2) ? 3.0 : 2.0); double g_71477 = ((w_71471 - 1.0) / n3_71476);
{ double e_71478 = 0.0;
for (; (e_71478 < n3_71476); (e_71478 = (e_71478 + 1.0))) {
(void)({ const Value t159794 = P14_71468; ({ const Value t159795[] = {Value((0.6 + (e_71478 * g_71477))), Value(((f3_71475 * 3.1) + 0.5)), Value((g_71477 - 0.22)), Value(1.7), ({ const Value t159796[] = {K_71462, ({ const Value t159797[] = {i_71464, Value(({ double t159798 = (f3_71475 * 5.0); (t159798 + e_71478); })), Value(11.0)}; call(G.hash_224, undefined, t159797, uint32_t(3)); })}; call(G.pane3_2237, undefined, t159796, uint32_t(2)); }), Value(false)}; invoke(t159794, NM(82), SITE(107206), t159795, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t159799 = P14_71468; ({ const Value t159800[] = {({ const Value t159801 = global(NM(154), SITE(107207)); ({ const Value t159802[] = {made(SHAPE(11), {Value(Jmax(0.0, (fl_71469 - 3.0)))}), Value(function(w11654, "", 2, {Value(w_71471)}, 2))}; invoke(t159801, NM(100), SITE(107208), t159802, uint32_t(2)); }); }), ({ const Value t159803[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71472, undefined, t159803, uint32_t(1)); }), Value((0.22 * num(m3_71466)))}; invoke(t159799, NM(246), SITE(107209), t159800, uint32_t(3)); }); });
if (less(f11653(4.0, K_71462, i_71464), Value(0.6), 0)) {
{
(void)({ const Value t159804 = P14_71468; ({ const Value t159805[] = {Value((w_71471 * 0.5)), Value((H6_71470 + 0.4)), Value(1.6), Value(1.1), ({ const Value t159806[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71472, undefined, t159806, uint32_t(1)); })}; invoke(t159804, NM(82), SITE(107210), t159805, uint32_t(5)); }); });
}
} else {
(void)({ const Value t159807 = P14_71468; ({ const Value t159808[] = {listed({listed({listed({Value(1.0), Value(H6_71470)}), listed({Value(1.0), Value((H6_71470 + 3.6))})}), listed({listed({Value(0.4), Value((H6_71470 + 3.2))}), listed({Value(1.6), Value((H6_71470 + 3.2))})})}), get(P14_71468, NM(239), SITE(107211)), Value(1.0)}; invoke(t159807, NM(246), SITE(107212), t159808, uint32_t(3)); }); });
}
if (less(f11653(5.0, K_71462, i_71464), Value(0.3), 0)) {
{
(void)({ const Value t159809 = P14_71468; ({ const Value t159810[] = {listed({listed({Value(0.0), Value((H6_71470 + 0.4))}), listed({Value(0.0), Value((H6_71470 + 2.3))}), listed({Value(w_71471), Value((H6_71470 + 2.6))}), listed({Value(w_71471), Value((H6_71470 + 0.4))})}), ({ const Value t159811[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_71472, undefined, t159811, uint32_t(1)); })}; invoke(t159809, NM(245), SITE(107213), t159810, uint32_t(2)); }); });
(void)({ const Value t159812 = P14_71468; ({ const Value t159813[] = {listed({listed({Value((-0.3)), Value((H6_71470 + 2.2))}), listed({Value((-0.3)), Value((H6_71470 + 2.5))}), listed({Value((w_71471 + 0.3)), Value((H6_71470 + 2.9))}), listed({Value((w_71471 + 0.3)), Value((H6_71470 + 2.6))})}), ({ const Value t159814[] = {({ Value t159815 = G.TIN2_2276; element(t159815, double(i32((num(f11653(6.0, K_71462, i_71464)) * 5.0)) | i32(0.0))); })}; call(mat5_71472, undefined, t159814, uint32_t(1)); })}; invoke(t159812, NM(245), SITE(107214), t159813, uint32_t(2)); }); });
}
}
return undefined;
}
// palmetto 81446
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71829 = c[0]; 
Value m3_71830 = Value(array());
{ double i_71831 = 0.0;
for (; (i_71831 < 6.0); (i_71831 = (i_71831 + 1.0))) {
{
Value a2_71832 = ({ Value t160449 = ({ const Value t160447[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_71831 / 5.0))}; call(G.mix3_221, undefined, t160447, uint32_t(3)); }); add(t160449, Value((0.2 * (num(({ const Value t160448[] = {s2_71829, Value(i_71831)}; call(G.hash_224, undefined, t160448, uint32_t(2)); })) - 0.5)))); }); double L3_71833 = (0.5 + (0.24 * num(({ const Value t160450[] = {s2_71829, Value(i_71831), Value(2.0)}; call(G.hash_224, undefined, t160450, uint32_t(3)); })))); double x_71834 = ((std::cos(num(a2_71832)) * L3_71833) * 0.9); double y_71835 = (std::sin(num(a2_71832)) * L3_71833); Value fan3_71836 = listed({listed({Value((x_71834 * 0.9)), Value((y_71835 * 0.9))})});
(void)({ const Value t160451 = m3_71830; ({ const Value t160452[] = {({ const Value t160453[] = {Value(0.0), Value(0.0), Value(x_71834), Value(y_71835), Value(0.012), Value(0.008)}; call(G.stick3_2249, undefined, t160453, uint32_t(6)); })}; invoke(t160451, NM(2), SITE(107550), t160452, uint32_t(1)); }); });
{ double e_71837 = 0.0;
for (; (e_71837 <= 8.0); (e_71837 = (e_71837 + 1.0))) {
{
Value b_71838 = add(a2_71832, Value(((e_71837 - 4.0) * 0.32))); double r_71839 = (truthy(double(i32(e_71837) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t160455 = fan3_71836; ({ const Value t160456[] = {listed({Value((x_71834 + (std::cos(num(b_71838)) * r_71839))), Value(Jmax(0.01, (y_71835 + ((std::sin(num(b_71838)) * r_71839) * 0.9))))})}; invoke(t160455, NM(2), SITE(107551), t160456, uint32_t(1)); }); });
}
} }
(void)({ const Value t160457 = m3_71830; ({ const Value t160458[] = {fan3_71836}; invoke(t160457, NM(2), SITE(107552), t160458, uint32_t(1)); }); });
}
} }
return ({ const Value t160459[] = {m3_71830}; call(G.many3_2248, undefined, t160459, uint32_t(1)); });
}
// X 81946
Value w11775(const Call& c) { (void)c;   const Value x_71946 = c.fn->held_()[0];   
return x_71946;
}
// function 82102
Value w11788(const Call& c) { (void)c;     Value y_72090 = c[0]; 
return listed({listed({Value((-17.0)), y_72090}), listed({Value((-13.0)), add(y_72090, Value(4.0))})});
}
// turtlenest 82872
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value K_72602 = c[0]; Value q2_72603 = c[1]; Value T4_72604 = c[2]; 
Value P14_72605 = ({ const Value t162907[] = {K_72602, T4_72604}; call(G.small6_2477, undefined, t162907, uint32_t(2)); });
for (Walk t162908(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t162908.next();) { Value a2_72606 = t162908.now();
(void)({ const Value t162909 = P14_72605; ({ const Value t162910[] = {listed({listed({listed({a2_72606, Value(0.0)}), listed({a2_72606, Value(1.1)})})}), ({ const Value t162911 = T4_72604; ({ const Value t162912[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t162911, NM(161), SITE(108972), t162912, uint32_t(1)); }); }), Value(1.4)}; invoke(t162909, NM(246), SITE(108973), t162910, uint32_t(3)); }); });
}
(void)({ const Value t162913 = P14_72605; ({ const Value t162914[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t162915 = T4_72604; ({ const Value t162916[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t162915, NM(161), SITE(108974), t162916, uint32_t(1)); }); }), Value(1.2)}; invoke(t162913, NM(246), SITE(108975), t162914, uint32_t(3)); }); });
(void)({ const Value t162917 = P14_72605; ({ const Value t162918[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t162919 = T4_72604; ({ const Value t162920[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t162919, NM(161), SITE(108976), t162920, uint32_t(1)); }); })}; invoke(t162917, NM(82), SITE(108977), t162918, uint32_t(5)); }); });
(void)({ const Value t162921 = P14_72605; ({ const Value t162922[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t162923 = T4_72604; ({ const Value t162924[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162923, NM(161), SITE(108978), t162924, uint32_t(1)); }); }), Value(false)}; invoke(t162921, NM(231), SITE(108979), t162922, uint32_t(5)); }); });
(void)({ const Value t162925 = P14_72605; ({ const Value t162926[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t162927 = T4_72604; ({ const Value t162928[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162927, NM(161), SITE(108980), t162928, uint32_t(1)); }); }), Value(false)}; invoke(t162925, NM(231), SITE(108981), t162926, uint32_t(5)); }); });
(void)({ const Value t162929 = P14_72605; ({ const Value t162930[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t162931 = T4_72604; ({ const Value t162932[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162931, NM(161), SITE(108982), t162932, uint32_t(1)); }); }), Value(1.2)}; invoke(t162929, NM(246), SITE(108983), t162930, uint32_t(3)); }); });
return undefined;
}
// caneman 83138
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value K_72822 = c[0]; Value q2_72823 = c[1]; Value T4_72824 = c[2]; 
(void)({ const Value t163525 = K_72822; ({ const Value t163526[] = {get(q2_72823, NM(77), SITE(109410)), get(q2_72823, NM(108), SITE(109411)), ({ Obj* t163527 = object(5); copyInto(t163527, ({ const Value t163528 = K_72822; ({ const Value t163529[] = {get(q2_72823, NM(110), SITE(109412))}; invoke(t163528, NM(353), SITE(109413), t163529, uint32_t(1)); }); })); t163527->put(NM(113), TX(866)); t163527->put(NM(538), TX(51)); t163527->put(NM(143), Value(2.0)); t163527->put(NM(144), TX(8007)); Value{t163527}; })}; invoke(t163525, NM(125), SITE(109414), t163526, uint32_t(3)); }); });
Value P14_72825 = ({ const Value t163530[] = {K_72822, T4_72824}; call(G.small6_2477, undefined, t163530, uint32_t(2)); });
(void)({ const Value t163531 = P14_72825; ({ const Value t163532[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_72824, NM(239), SITE(109415)), Value(0.9)}; invoke(t163531, NM(246), SITE(109416), t163532, uint32_t(3)); }); });
(void)({ const Value t163533 = P14_72825; ({ const Value t163534[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t163535 = T4_72824; ({ const Value t163536[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t163535, NM(161), SITE(109417), t163536, uint32_t(1)); }); })}; invoke(t163533, NM(82), SITE(109418), t163534, uint32_t(5)); }); });
return undefined;
}
// vulturemeal 83158
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_72842 = c[0]; Value q2_72843 = c[1]; Value T4_72844 = c[2]; 
{ double j_72845 = 0.0;
for (; (j_72845 < 4.0); (j_72845 = (j_72845 + 1.0))) {
{
Value P14_72846 = ({ const Value t163561[] = {K_72842, ({ Value t163563 = get(T4_72844, NM(7), SITE(109438)); add(t163563, Value(({ double t163562 = ((j_72845 - 1.5) * 0.8); (t163562 * num(get(T4_72844, NM(235), SITE(109439)))); }))); }), get(T4_72844, NM(8), SITE(109440)), get(T4_72844, NM(235), SITE(109441)), get(T4_72844, NM(239), SITE(109442)), Value((truthy(double(i32(j_72845) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t163561, uint32_t(6)); }); double peck_72847 = (Jmax(0.0, std::sin(({ double t163564 = (num(get(K_72842, NM(123), SITE(109443))) * 2.0); (t163564 + (j_72845 * 2.0)); }))) * 0.2);
(void)({ const Value t163565 = P14_72846; ({ const Value t163566[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_72847))})})}), ({ const Value t163567 = T4_72844; ({ const Value t163568[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t163567, NM(161), SITE(109444), t163568, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_72844, NM(235), SITE(109445))))))}; invoke(t163565, NM(246), SITE(109446), t163566, uint32_t(3)); }); });
(void)({ const Value t163569 = P14_72846; ({ const Value t163570[] = {Value(0.38), Value((0.52 - peck_72847)), Value(0.06), ({ const Value t163571 = T4_72844; ({ const Value t163572[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t163571, NM(161), SITE(109447), t163572, uint32_t(1)); }); }), Value(false)}; invoke(t163569, NM(231), SITE(109448), t163570, uint32_t(5)); }); });
(void)({ const Value t163573 = P14_72846; ({ const Value t163574[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_72847))}), listed({Value(0.52), Value((0.45 - peck_72847))})})}), ({ const Value t163575 = T4_72844; ({ const Value t163576[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t163575, NM(161), SITE(109449), t163576, uint32_t(1)); }); }), Value(1.1)}; invoke(t163573, NM(246), SITE(109450), t163574, uint32_t(3)); }); });
(void)({ const Value t163577 = P14_72846; ({ const Value t163578[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t163579 = T4_72844; ({ const Value t163580[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t163579, NM(161), SITE(109451), t163580, uint32_t(1)); }); })}; invoke(t163577, NM(481), SITE(109452), t163578, uint32_t(2)); }); });
(void)({ const Value t163581 = P14_72846; ({ const Value t163582[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_72844, NM(239), SITE(109453))}; invoke(t163581, NM(246), SITE(109454), t163582, uint32_t(2)); }); });
}
} }
return undefined;
}
// S9 83595
Value w11921(const Call& c) { (void)c;     Value w_73027 = c[0]; Value d_73028 = c[1]; Value h4_73029 = c[2]; Value at14_73030 = c[3]; Value m3_73031 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_73027, d_73028, h4_73029}), at14_73030, m3_73031});
}
// lagoon 83790
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value X_73129 = c[0]; Value z_73130 = c[1]; Value base10_73131 = c[2]; Value k_73132 = c[3]; Value sd_73133 = c[4]; 
Value n3_73134 = ({ const Value t164347[] = {sd_73133, k_73132, X_73129, z_73130}; call(G.roll3_2551, undefined, t164347, uint32_t(4)); }); double end_73135 = (72.0 + (16.0 * num(({ const Value t164348[] = {sd_73133, Value(1627.0), Value((num(X_73129) / 420.0))}; call(G.noise_225, undefined, t164348, uint32_t(3)); }))));
if (less(z_73130, Value((end_73135 + 16.0)), 0)) {
return ({ const Value t164349[] = {({ Value t164352 = ({ const Value t164350[] = {Value((num(base10_73131) - 0.6)), Value(Jmax(1.4, (num(base10_73131) - 3.0))), ({ const Value t164351[] = {z_73130, Value(40.0), Value(60.0)}; call(G.ease_223, undefined, t164351, uint32_t(3)); })}; call(G.mix3_221, undefined, t164350, uint32_t(3)); }); add(t164352, Value((0.2 * num(n3_73134)))); }), Value((-5.0)), ({ const Value t164353[] = {z_73130, Value((end_73135 - 6.0)), Value((end_73135 + 16.0))}; call(G.ease_223, undefined, t164353, uint32_t(3)); })}; call(G.mix3_221, undefined, t164349, uint32_t(3)); });
}
if (less(z_73130, Value(640.0), 0)) {
return Value(((less(z_73130, Value(200.0), 1) && less(({ const Value t164354[] = {sd_73133, add(k_73132, Value(220.0)), Value((num(X_73129) / ((num(z_73130) * 0.5) + 60.0)))}; call(G.noise_225, undefined, t164354, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_73134))) : (-8.0)));
}
return Value(({ double t164355 = (2.2 + (0.0006 * num(z_73130))); (t164355 + (0.5 * num(n3_73134))); }));
}
// free 85936
Value w12110(const Call& c) { (void)c;     Value K_74283 = c[0]; Value X_74284 = c[1]; Value w_74285 = c[2]; 
return ({ const Value t167913 = ({ const Value t167909 = K_74283; ({ const Value t167910[] = {X_74284, w_74285}; invoke(t167909, NM(305), SITE(111853), t167910, uint32_t(2)); }); }); !truthy(t167913) ? t167913 : Value(!truthy(({ const Value t167911 = get(K_74283, NM(197), SITE(111854)); ({ const Value t167912[] = {Value(function(w12111, "", 1, {X_74284, w_74285}, 2))}; invoke(t167911, NM(55), SITE(111855), t167912, uint32_t(1)); }); }))); });
}
// species 86693
Value w12173(const Call& c) { (void)c;     Value r_74453 = c[0]; 
return (less(r_74453, Value(0.74), 0) ? listed({TX(8366), Value(13.0), Value(26.0)}) : (less(r_74453, Value(0.88), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : listed({TX(8396), Value(1.2), Value(2.2)})));
}
// line 88299
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75154 = c[0]; Value w_75155 = c[1]; 
for (Walk t169510(listed({Value((-1.0)), Value(1.0)})); t169510.next();) { Value s2_75156 = t169510.now();
{
(void)({ const Value t169511 = B12_75154; ({ const Value t169512[] = {listed({listed({Value(((num(s2_75156) * num(w_75155)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_75156) * num(w_75155)) / 2.0)), Value(2.1)})}), G.POST_2720, Value(0.1)}; invoke(t169511, NM(48), SITE(112738), t169512, uint32_t(3)); }); });
(void)({ const Value t169513 = B12_75154; ({ const Value t169514[] = {listed({listed({Value((((num(s2_75156) * num(w_75155)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_75156) * num(w_75155)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2720, Value(0.08)}; invoke(t169513, NM(48), SITE(112739), t169514, uint32_t(3)); }); });
}
}
(void)({ const Value t169515 = B12_75154; ({ const Value t169516[] = {listed({listed({Value(((-num(w_75155)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_75155) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t169515, NM(48), SITE(112740), t169516, uint32_t(3)); }); });
return undefined;
}
// chess 88524
Value w12362(const Call& c) { (void)c;     Value E2_75286 = c[0]; 
(void)({ const Value t169859 = E2_75286; ({ const Value t169860[] = {TX(8485), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t169859, NM(448), SITE(112935), t169860, uint32_t(5)); }); });
if (less(get(E2_75286, NM(923), SITE(112936)), Value(0.2), 1)) {
{
(void)({ const Value t169861 = E2_75286; ({ const Value t169862[] = {Value(1.0), Value((-0.95)), made(SHAPE(1845), {TX(866), Value(1.0), TX(8486), Value(0.0), Value(0.0)})}; invoke(t169861, NM(909), SITE(112937), t169862, uint32_t(3)); }); });
(void)({ const Value t169863 = E2_75286; ({ const Value t169864[] = {Value(2.0), Value(0.95), made(SHAPE(1846), {(truthy(double(i32(num(get(E2_75286, NM(110), SITE(112938)))) & i32(1.0))) ? TX(1010) : TX(866)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t169863, NM(909), SITE(112939), t169864, uint32_t(3)); }); });
if (less(({ const Value t169865 = E2_75286; ({ const Value t169866[] = {Value(3.0)}; invoke(t169865, NM(126), SITE(112940), t169866, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169867 = E2_75286; ({ const Value t169868[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(941), Value((-1.0))})}; invoke(t169867, NM(909), SITE(112941), t169868, uint32_t(3)); }); });
}
}
}
return undefined;
}
// icecream 88718
Value w12383(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75374 = c[0]; 
(void)({ const Value t170117 = E2_75374; ({ const Value t170118[] = {Value(2.0)}; invoke(t170117, NM(1596), SITE(113130), t170118, uint32_t(1)); }); });
if (less(get(E2_75374, NM(923), SITE(113131)), Value(0.25), 1)) {
{
(void)({ const Value t170119 = E2_75374; ({ const Value t170120[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(60), Value(1.0)})}; invoke(t170119, NM(909), SITE(113132), t170120, uint32_t(3)); }); });
(void)({ const Value t170121[] = {E2_75374, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(791), Value(1.0)})}; call(G.kid2_2726, undefined, t170121, uint32_t(4)); });
(void)({ const Value t170122 = E2_75374; ({ const Value t170123[] = {Value(3.0), Value(2.4), made(SHAPE(1842), {TX(955), TX(546), Value(1.0), Value(0.0)})}; invoke(t170122, NM(909), SITE(113133), t170123, uint32_t(3)); }); });
}
}
return undefined;
}
// guide 88727
Value w12384(const Call& c) { (void)c;     Value E2_75375 = c[0]; 
if (less(get(E2_75375, NM(923), SITE(113134)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t170124 = E2_75375; ({ const Value t170125[] = {Value(1.0), Value((-2.0)), made(SHAPE(1864), {TX(470), Value(1.0), TX(1330), Value(4.0), TX(7807), Value(0.0)})}; invoke(t170124, NM(909), SITE(113135), t170125, uint32_t(3)); }); });
{ double k_75376 = 0.0;
for (; (k_75376 < 5.0); (k_75376 = (k_75376 + 1.0))) {
(void)({ const Value t170127 = E2_75375; ({ const Value t170128[] = {Value((2.0 + k_75376)), Value(((-0.4) + (k_75376 * 0.8))), ({ Obj* t170129 = object(3); t170129->put(NM(113), ({ Value t170131 = listed({TX(61), TX(620), TX(60), TX(58), TX(790)}); element(t170131, Jmod((({ double t170130 = k_75376; (t170130 + Jmod(num(get(E2_75375, NM(110), SITE(113136))), 5.0)); }) + 5.0), 5.0)); })); t170129->put(NM(114), Value((truthy(double(i32(k_75376) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t170129, ((k_75376 == 2.0) ? made(SHAPE(509), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t170129}; })}; invoke(t170127, NM(909), SITE(113137), t170128, uint32_t(3)); }); });
} }
return undefined;
}
// function 88758
Value w12391(const Call& c) { (void)c;     Value a2_75391 = c[0]; Value e_75392 = c[1]; 
return add(a2_75391, element(e_75392, 1.0));
}
// function 90532
Value w12464(const Call& c) { (void)c;      
return undefined;
}
// function 93101
Value w12614(const Call& c) { (void)c;   const double x_76350 = num(c.fn->held_()[0]); const double w_76352 = num(c.fn->held_()[1]); const double y_76351 = num(c.fn->held_()[2]); const double h4_76353 = num(c.fn->held_()[3]); const double k_76354 = num(c.fn->held_()[4]);  Value u_76355 = c[0]; 
return listed({listed({Value((x_76350 + (num(u_76355) * w_76352))), Value(((y_76351 - h4_76353) - ((num(u_76355) * k_76354) * 0.5)))}), listed({Value((x_76350 + (num(u_76355) * w_76352))), Value(((y_76351 + h4_76353) - ((num(u_76355) * k_76354) * 0.5)))})});
}
// function 93216
Value w12623(const Call& c) { Globals& G = *now_; (void)c;   const double a0_76424 = num(c.fn->held_()[0]); const double cx_76421 = num(c.fn->held_()[1]); const double cy_76422 = num(c.fn->held_()[2]); const double R3_76423 = num(c.fn->held_()[3]);  Value __76426 = c[0]; Value e_76427 = c[1]; 
double a2_76428 = (a0_76424 + ((num(e_76427) * G.TAU52_2885) / 6.0));
return listed({listed({Value(cx_76421), Value(cy_76422)}), listed({Value((cx_76421 + (std::cos(a2_76428) * R3_76423))), Value((cy_76422 + (std::sin(a2_76428) * R3_76423)))})});
}
// bigflag 93403
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K_76568 = c[0]; Value q2_76569 = c[1]; Value T4_76570 = c[2]; 
Value P14_76571 = ({ const Value t173126[] = {K_76568, T4_76570}; call(G.small8_2898, undefined, t173126, uint32_t(2)); }); Value c2_76572 = ({ Value t173127 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t173127, Jmod(num(get(q2_76569, NM(110), SITE(114917))), 3.0)); });
(void)({ const Value t173128 = P14_76571; ({ const Value t173129[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t173128, NM(246), SITE(114918), t173129, uint32_t(3)); }); });
(void)({ const Value t173130 = P14_76571; ({ const Value t173131[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t173133 = ({ const Value t173132 = get(T4_76570, NM(161), SITE(114919)); truthy(t173132) ? t173132 : Value(function(w12641, "", 1, {K_76568}, 2)); }); ({ const Value t173134[] = {c2_76572}; call(t173133, undefined, t173134, uint32_t(1)); }); })}; invoke(t173130, NM(481), SITE(114920), t173131, uint32_t(2)); }); });
(void)({ const Value t173135 = P14_76571; ({ const Value t173136[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t173137 = K_76568; ({ const Value t173138[] = {G.WHITE22_2887, Value(0.9)}; invoke(t173137, NM(233), SITE(114921), t173138, uint32_t(2)); }); }), Value(false)}; invoke(t173135, NM(231), SITE(114922), t173136, uint32_t(5)); }); });
return undefined;
}
// wood 93950
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value d_76766 = c[0]; 
return ({ const Value t173540[] = {d_76766, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2954, undefined, t173540, uint32_t(5)); });
}
// function 94290
Value w12746(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77093 = c.fn->held_()[0]; const Value f3_77092 = c.fn->held_()[1];  Value set__77094 = c[0]; Value h4_77095 = c[1]; Value all6_77096 = c[2]; 
(void)(G.POOL3_2996 = all6_77096);
return ({ const Value t174098[] = {n3_77093, f3_77092}; call(set__77094, undefined, t174098, uint32_t(2)); });
}
// dam 97233
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K_77770 = c[0]; Value i_77771 = c[1]; Value T4_77772 = c[2]; 
(void)({ const double t175439 = 0.9; set(get(K_77770, NM(128), SITE(116081)), NM(162), Value(t175439), SITE(116082)); t175439; });
Value P14_77773 = ({ const Value t175440[] = {K_77770, get(T4_77772, NM(83), SITE(116083)), add(get(T4_77772, NM(8), SITE(116084)), Value(1.0)), Value((num(get(T4_77772, NM(235), SITE(116085))) * 0.42)), get(T4_77772, NM(48), SITE(116086))}; call(G.pen6_2953, undefined, t175440, uint32_t(5)); }); Value q2_77774 = get(T4_77772, NM(240), SITE(116087));
(void)({ const Value t175441 = P14_77773; ({ const Value t175442[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t175443[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_77774, undefined, t175443, uint32_t(1)); })}; invoke(t175441, NM(245), SITE(116088), t175442, uint32_t(2)); }); });
(void)({ const Value t175444 = P14_77773; ({ const Value t175445[] = {({ const Value t175446 = global(NM(154), SITE(116089)); ({ const Value t175447[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12865, "", 2, {}, 2))}; invoke(t175446, NM(100), SITE(116090), t175447, uint32_t(2)); }); }), ({ const Value t175448[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_77774, undefined, t175448, uint32_t(1)); }), Value(0.8)}; invoke(t175444, NM(246), SITE(116091), t175445, uint32_t(3)); }); });
(void)({ const Value t175449 = P14_77773; ({ const Value t175450[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t175451[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_77774, undefined, t175451, uint32_t(1)); })}; invoke(t175449, NM(82), SITE(116092), t175450, uint32_t(5)); }); });
for (Walk t175452(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t175452.next();) { Value a2_77777 = t175452.now();
{
(void)({ const Value t175453 = P14_77773; ({ const Value t175454[] = {Value((num(a2_77777) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t175455[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_77774, undefined, t175455, uint32_t(1)); })}; invoke(t175453, NM(82), SITE(116093), t175454, uint32_t(5)); }); });
(void)({ const Value t175456 = P14_77773; ({ const Value t175457[] = {listed({listed({Value((num(a2_77777) - 5.0)), Value(60.0)}), listed({add(a2_77777, Value(5.0)), Value(60.0)}), listed({add(a2_77777, Value(7.0)), Value(0.0)}), listed({Value((num(a2_77777) - 7.0)), Value(0.0)})}), ({ const Value t175458 = K_77770; ({ const Value t175459[] = {({ const Value t175460 = K_77770; ({ const Value t175461[] = {get(i_77771, NM(108), SITE(116094)), ({ const Value t175462 = get(K_77770, NM(171), SITE(116095)); ({ const Value t175463[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t175462, NM(267), SITE(116096), t175463, uint32_t(1)); }); })}; invoke(t175460, NM(284), SITE(116097), t175461, uint32_t(2)); }); }), Value(0.8)}; invoke(t175458, NM(233), SITE(116098), t175459, uint32_t(2)); }); }), Value(false)}; invoke(t175456, NM(245), SITE(116099), t175457, uint32_t(3)); }); });
}
}
{ double e_77778 = 0.0;
for (; (e_77778 < 3.0); (e_77778 = (e_77778 + 1.0))) {
(void)({ const Value t175465 = P14_77773; ({ const Value t175466[] = {Value(((-23.0) + (e_77778 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t175467[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_77774, undefined, t175467, uint32_t(1)); })}; invoke(t175465, NM(82), SITE(116100), t175466, uint32_t(5)); }); });
} }
(void)({ const Value t175468[] = {K_77770, P14_77773, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_77771, NM(106), SITE(116101))}; call(G.steam_3011, undefined, t175468, uint32_t(8)); });
if (less(({ const Value t175469[] = {K_77770}; call(G.eve3_2962, undefined, t175469, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_77779 = 0.0;
for (; (e_77779 < 9.0); (e_77779 = (e_77779 + 1.0))) {
(void)({ const Value t175471 = T4_77772; ({ const Value t175472[] = {({ const Value t175473 = P14_77773; ({ const Value t175474[] = {Value(((-110.0) + (e_77779 * 27.0)))}; invoke(t175473, NM(83), SITE(116102), t175474, uint32_t(1)); }); }), ({ const Value t175475 = P14_77773; ({ const Value t175476[] = {Value(75.0)}; invoke(t175475, NM(241), SITE(116103), t175476, uint32_t(1)); }); }), Value(1.4)}; invoke(t175471, NM(204), SITE(116104), t175472, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 97688
Value w12905(const Call& c) { (void)c;   const double w_78101 = num(c.fn->held_()[0]);  Value __78106 = c[0]; Value e_78107 = c[1]; 
return listed({listed({Value((((-w_78101) / 2.0) + ((num(e_78107) * w_78101) / 5.0))), Value(4.1)}), listed({Value((((-w_78101) / 2.0) + ((num(e_78107) * w_78101) / 5.0))), Value(7.1)})});
}
// runs2 97971
Value w12932(const Call& c) { (void)c;     Value K_78301 = c[0]; Value S37_78302 = c[1]; Value ok2_78303 = c[2]; 
Value l_78304 = Value(array());
Value a2_78305 = null;
{ Value X_78306 = Value((std::floor(((num(get(K_78301, NM(117), SITE(116899))) - 30.0) / num(S37_78302))) * num(S37_78302)));
for (; ({ Value t177039 = X_78306; less(t177039, add(add(get(K_78301, NM(118), SITE(116900)), Value(30.0)), S37_78302), 2); }); (void)(X_78306 = add(X_78306, S37_78302))) {
{
Value q2_78307 = ({ const bool t177043 = ({ Value t177040 = X_78306; less(t177040, add(get(K_78301, NM(118), SITE(116901)), Value(30.0)), 2); }); !t177043 ? Value(t177043) : ({ const Value t177041[] = {({ Value t177042 = X_78306; add(t177042, Value((num(S37_78302) / 2.0))); })}; call(ok2_78303, undefined, t177041, uint32_t(1)); }); });
if (truthy(({ const Value t177044 = q2_78307; !truthy(t177044) ? t177044 : Value(equal(a2_78305, null)); }))) {
(void)(a2_78305 = X_78306);
}
if ((!truthy(q2_78307) && !equal(a2_78305, null))) {
{
(void)({ const Value t177045 = l_78304; ({ const Value t177046[] = {listed({a2_78305, X_78306})}; invoke(t177045, NM(2), SITE(116902), t177046, uint32_t(1)); }); });
(void)(a2_78305 = null);
}
}
}
} }
return l_78304;
}
// kiosk 98636
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value K_78726 = c[0]; Value q2_78727 = c[1]; Value T4_78728 = c[2]; 
(void)({ const Value t178199[] = {K_78726, ({ const Value t178200[] = {K_78726, T4_78728}; call(G.at7_3108, undefined, t178200, uint32_t(2)); }), Value(3.0), TX(8652), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_78727, NM(110), SITE(117562))}; call(G.stand4_3115, undefined, t178199, uint32_t(7)); });
return undefined;
}
// gable 102821
Value w13297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80182 = c[0]; Value X12_80183 = c[1]; Value d0_80184 = c[2]; Value d1_80185 = c[3]; Value y02_80186 = c[4]; Value y12_80187 = c[5]; Value up6_80188 = c[6]; Value c2_80189 = c[7]; Value roof4_80190 = c[8]; Value t180992 = c[9]; if (t180992.undef()) t180992 = Value(0.4); Value over21_80191 = t180992; 
double m3_80192 = (num(add(d0_80184, d1_80185)) / 2.0);
(void)({ const Value t180993 = self; ({ const Value t180994[] = {X02_80182, X12_80183, d0_80184, d1_80185, y02_80186, y12_80187, c2_80189}; invoke(t180993, NM(82), SITE(119317), t180994, uint32_t(7)); }); });
for (Walk t180995(listed({X02_80182, X12_80183})); t180995.next();) { Value X_80193 = t180995.now();
(void)({ const Value t180996 = self; ({ const Value t180997[] = {listed({listed({X_80193, y12_80187, d0_80184}), listed({X_80193, y12_80187, d1_80185}), listed({X_80193, add(y12_80187, up6_80188), Value(m3_80192)}), listed({X_80193, add(y12_80187, up6_80188), Value(m3_80192)})}), ({ const Value t180998[] = {c2_80189, Value(0.74)}; call(G.dim6_3304, undefined, t180998, uint32_t(2)); })}; invoke(t180996, NM(644), SITE(119318), t180997, uint32_t(2)); }); });
}
(void)({ const Value t180999 = self; ({ const Value t181000[] = {Value((num(X02_80182) - num(over21_80191))), add(X12_80183, over21_80191), Value((num(d0_80184) - num(over21_80191))), Value(m3_80192), Value((num(y12_80187) - ({ double t181001 = (num(over21_80191) * num(up6_80188)); (t181001 / (m3_80192 - num(d0_80184))); }))), add(y12_80187, up6_80188), roof4_80190}; invoke(t180999, NM(418), SITE(119319), t181000, uint32_t(7)); }); });
(void)({ const Value t181002 = self; ({ const Value t181003[] = {Value((num(X02_80182) - num(over21_80191))), add(X12_80183, over21_80191), add(d1_80185, over21_80191), Value(m3_80192), Value((num(y12_80187) - ({ double t181004 = (num(over21_80191) * num(up6_80188)); (t181004 / (m3_80192 - num(d0_80184))); }))), add(y12_80187, up6_80188), ({ const Value t181005[] = {roof4_80190, Value(0.8)}; call(G.dim6_3304, undefined, t181005, uint32_t(2)); })}; invoke(t181002, NM(418), SITE(119320), t181003, uint32_t(7)); }); });
return undefined;
}
// trolley 102932
Value w13308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80274 = c[0]; Value d_80275 = c[1]; 
(void)({ const Value t181173 = self; ({ const Value t181174[] = {X_80274, d_80275}; invoke(t181173, NM(53), SITE(119415), t181174, uint32_t(2)); }); });
Value c2_80276 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_80277 = 0.0;
for (; (i_80277 < 6.0); (i_80277 = (i_80277 + 1.0))) {
(void)({ const Value t181176 = self; ({ const Value t181177[] = {add(X_80274, Value((i_80277 * 0.15))), Value((0.5 - (0.015 * i_80277))), d_80275, add(X_80274, Value((i_80277 * 0.17))), Value(0.95), d_80275, Value(0.015), c2_80276}; invoke(t181176, NM(576), SITE(119416), t181177, uint32_t(8)); }); });
} }
for (Walk t181178(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t181178.next();) { Value y_80278 = t181178.now();
{
(void)({ const Value t181179 = self; ({ const Value t181180[] = {X_80274, y_80278, d_80275, add(X_80274, Value(0.88)), y_80278, d_80275, Value(0.018), c2_80276}; invoke(t181179, NM(576), SITE(119417), t181180, uint32_t(8)); }); });
(void)({ const Value t181181 = self; ({ const Value t181182[] = {X_80274, y_80278, add(d_80275, Value(0.5)), add(X_80274, Value(0.88)), y_80278, add(d_80275, Value(0.5)), Value(0.018), ({ const Value t181183[] = {c2_80276, Value(0.8)}; call(G.dim6_3304, undefined, t181183, uint32_t(2)); })}; invoke(t181181, NM(576), SITE(119418), t181182, uint32_t(8)); }); });
}
}
(void)({ const Value t181184 = self; ({ const Value t181185[] = {X_80274, Value(0.22), d_80275, add(X_80274, Value(0.85)), Value(0.22), d_80275, Value(0.025), c2_80276}; invoke(t181184, NM(576), SITE(119419), t181185, uint32_t(8)); }); });
(void)({ const Value t181186 = self; ({ const Value t181187[] = {X_80274, Value(0.22), d_80275, add(X_80274, Value(0.1)), Value(0.5), d_80275, Value(0.025), c2_80276}; invoke(t181186, NM(576), SITE(119420), t181187, uint32_t(8)); }); });
(void)({ const Value t181188 = self; ({ const Value t181189[] = {Value((num(X_80274) - 0.22)), Value(1.0), d_80275, X_80274, Value(0.92), d_80275, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t181188, NM(576), SITE(119421), t181189, uint32_t(8)); }); });
for (Walk t181190(listed({Value(0.05), Value(0.8)})); t181190.next();) { Value q2_80279 = t181190.now();
(void)({ const Value t181191 = self; ({ const Value t181192[] = {add(X_80274, q2_80279), Value(0.07), Value(0.07), d_80275, get(G.C2_3305, NM(750), SITE(119422))}; invoke(t181191, NM(231), SITE(119423), t181192, uint32_t(5)); }); });
}
return undefined;
}
// function 103646
Value w13390(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value bam_80755 = c.fn->held_()[1];  Value X_80862 = c[0]; Value i_80863 = c[1]; Value h4_80864 = c[2]; 
Value c2_80865 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_80866 = add(X_80862, Value(1.9));
(void)f13373(X_80862, 0.22, 1.5, 0.04, K_80750, bam_80755);
{ double e_80867 = 0.0;
for (; (e_80867 < 4.0); (e_80867 = (e_80867 + 1.0))) {
{
Value u_80868 = add(X_80862, Value((e_80867 * 0.475))); double y_80869 = (0.12 + (0.06 * std::sin((num(u_80868) * 2.1))));
(void)({ const Value t182336 = K_80750; ({ const Value t182337[] = {listed({listed({u_80868, Value(y_80869), Value((0.2 + (0.05 * double(i32(e_80867) & i32(1.0)))))}), listed({add(u_80868, Value(0.475)), Value((y_80869 + 0.02)), Value((0.25 - (0.05 * double(i32(e_80867) & i32(1.0)))))}), listed({add(u_80868, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_80867) & i32(1.0)))))}), listed({u_80868, Value(1.2), Value((0.2 + (0.05 * double(i32(e_80867) & i32(1.0)))))})}), element(c2_80865, Jmod(({ double t182338 = (num(i_80863) * 4.0); (t182338 + e_80867); }), 4.0))}; invoke(t182336, NM(644), SITE(119915), t182337, uint32_t(2)); }); });
}
} }
(void)({ const Value t182339 = K_80750; ({ const Value t182340[] = {X_80862, E2_80866, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t182339, NM(341), SITE(119916), t182340, uint32_t(6)); }); });
return undefined;
}
// build 103883
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_80977 = c[0]; Value X_80978 = c[1]; Value near13_80979 = c[2]; Value s2_80980 = c[3]; 
(void)({ const Value t182667 = K_80977; ({ const Value t182668[] = {add(X_80978, Value(12.0)), Value(0.5)}; invoke(t182667, NM(53), SITE(120095), t182668, uint32_t(2)); }); });
(void)({ const Value t182669 = G.FENCE_3316; ({ const Value t182670[] = {K_80977, Value((num(X_80978) - 4.0)), add(X_80978, Value(30.0))}; invoke(t182669, NM(3111), SITE(120096), t182670, uint32_t(3)); }); });
(void)({ const double t182671 = (0.35 + (0.65 * num(near13_80979))); set(K_80977, NM(524), Value(t182671), SITE(120097)); t182671; });
(void)({ const Value t182672 = K_80977; ({ const Value t182673[] = {Value((num(X_80978) - 4.0)), add(X_80978, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t182672, NM(1688), SITE(120098), t182673, uint32_t(5)); }); });
(void)({ const Value t182674 = K_80977; ({ const Value t182675[] = {Value((num(X_80978) - 4.0)), add(X_80978, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t182674, NM(1688), SITE(120099), t182675, uint32_t(5)); }); });
(void)({ const double t182676 = 1.0; set(K_80977, NM(524), Value(t182676), SITE(120100)); t182676; });
Value gl_80981 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_80982 = (num(X_80978) - 3.4);
while (({ double t182677 = x_80982; less(Value(t182677), add(X_80978, Value(27.0)), 0); })) {
{
double w_80985 = (2.6 + (1.4 * num(({ const Value t182678 = K_80977; invoke(t182678, NM(126), SITE(120101), nullptr, uint32_t(0)); }))));
(void)({ const Value t182679 = K_80977; ({ const Value t182680[] = {Value(x_80982), Value(3.2), Value(w_80985), ({ const Value t182681 = K_80977; ({ const Value t182682[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t182681, NM(919), SITE(120102), t182682, uint32_t(1)); }); }), made(SHAPE(1945), {gl_80981, ({ const Value t182683 = K_80977; ({ const Value t182684[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3305, NM(621), SITE(120103)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t182683, NM(919), SITE(120104), t182684, uint32_t(1)); }); })})}; invoke(t182679, NM(1690), SITE(120105), t182680, uint32_t(5)); }); });
if (less(({ const Value t182685 = K_80977; invoke(t182685, NM(126), SITE(120106), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_80986 = 0.0;
for (; (i_80986 < 3.0); (i_80986 = (i_80986 + 1.0))) {
(void)({ const Value t182687 = K_80977; ({ const Value t182688[] = {Value(({ double t182689 = (x_80982 + 0.5); (t182689 + (i_80986 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t182687, NM(231), SITE(120107), t182688, uint32_t(6)); }); });
} }
}
(void)(x_80982 = (x_80982 + (w_80985 + 0.5)));
if (less(({ const Value t182690 = K_80977; invoke(t182690, NM(126), SITE(120108), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t182691 = K_80977; ({ const Value t182692[] = {Value(x_80982), Value(4.0)}; invoke(t182691, NM(53), SITE(120109), t182692, uint32_t(2)); }); });
{ double i_80987 = 0.0;
for (; (i_80987 < 3.0); (i_80987 = (i_80987 + 1.0))) {
{
(void)({ const Value t182694 = K_80977; ({ const Value t182695[] = {Value(({ double t182696 = x_80982; (t182696 + (i_80987 * 0.5)); })), Value(({ double t182697 = (x_80982 + 0.3); (t182697 + (i_80987 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t182694, NM(82), SITE(120110), t182695, uint32_t(7)); }); });
if (truthy(double(i32(i_80987) & i32(1.0)))) {
(void)({ const Value t182698 = K_80977; ({ const Value t182699[] = {Value(({ double t182700 = (x_80982 + 0.15); (t182700 + (i_80987 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t182698, NM(1658), SITE(120111), t182699, uint32_t(4)); }); });
}
}
} }
(void)(x_80982 = (x_80982 + 1.7));
}
}
}
}
(void)({ const Value t182701 = K_80977; ({ const Value t182702[] = {add(X_80978, Value(12.0)), Value(10.0)}; invoke(t182701, NM(53), SITE(120112), t182702, uint32_t(2)); }); });
double q2_80983 = (num(X_80978) - 4.0);
double deep4_80984 = 9.5;
while (({ double t182703 = q2_80983; less(Value(t182703), add(X_80978, Value(29.9)), 0); })) {
{
double w_80988 = ({ double t182706 = ({ Value t182704 = add(X_80978, Value(30.0)); (num(t182704) - q2_80983); }); Jmin(t182706, (4.6 + (2.4 * num(({ const Value t182705 = K_80977; invoke(t182705, NM(126), SITE(120113), nullptr, uint32_t(0)); }))))); }); double fl_80989 = (2.0 + double(i32((num(({ const Value t182707 = K_80977; invoke(t182707, NM(126), SITE(120114), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_80990 = ({ const Value t182708 = K_80977; ({ const Value t182709[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t182708, NM(919), SITE(120115), t182709, uint32_t(1)); }); }); double h4_80991 = (3.5 + (fl_80989 * 3.1));
(void)({ const Value t182710 = K_80977; ({ const Value t182711[] = {Value(q2_80983), Value(((q2_80983 + w_80988) - 0.06)), Value(deep4_80984), Value((deep4_80984 + 11.0)), Value(0.0), Value(h4_80991), c2_80990}; invoke(t182710, NM(82), SITE(120116), t182711, uint32_t(7)); }); });
(void)({ const Value t182712 = K_80977; ({ const Value t182713[] = {Value((q2_80983 + 0.35)), Value(((q2_80983 + w_80988) - 0.4)), Value(0.1), Value(2.8), Value((deep4_80984 - 0.04)), (less(({ const Value t182714 = K_80977; invoke(t182714, NM(126), SITE(120117), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t182712, NM(341), SITE(120118), t182713, uint32_t(6)); }); });
if (less(({ const Value t182715 = K_80977; invoke(t182715, NM(126), SITE(120119), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182716 = K_80977; ({ const Value t182717[] = {Value((q2_80983 + 0.5)), Value(((q2_80983 + w_80988) - 0.55)), Value(0.3), Value(2.6), Value((deep4_80984 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t182716, NM(341), SITE(120120), t182717, uint32_t(7)); }); });
}
(void)({ const Value t182718 = K_80977; ({ const Value t182719[] = {Value(q2_80983), Value(((q2_80983 + w_80988) - 0.06)), Value((deep4_80984 - 1.3)), Value(deep4_80984), Value(3.0), Value(3.4), ({ const Value t182720 = K_80977; ({ const Value t182721[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t182720, NM(919), SITE(120121), t182721, uint32_t(1)); }); })}; invoke(t182718, NM(418), SITE(120122), t182719, uint32_t(7)); }); });
{ double f3_80992 = 0.0;
for (; (f3_80992 < fl_80989); (f3_80992 = (f3_80992 + 1.0))) {
{
double y_80993 = (3.9 + (f3_80992 * 3.1));
(void)({ const Value t182723 = K_80977; ({ const Value t182724[] = {Value((q2_80983 + 0.2)), Value(((q2_80983 + w_80988) - 0.25)), Value((y_80993 - 0.2)), Value((y_80993 - 0.08)), Value((deep4_80984 - 0.5)), ({ const Value t182725[] = {c2_80990, Value(0.8)}; call(G.dim6_3304, undefined, t182725, uint32_t(2)); })}; invoke(t182723, NM(341), SITE(120123), t182724, uint32_t(6)); }); });
{ double i_80994 = 0.0;
for (; (i_80994 < 2.0); (i_80994 = (i_80994 + 1.0))) {
{
double a2_80995 = ({ double t182727 = (q2_80983 + 0.45); (t182727 + ((i_80994 * (w_80988 - 0.7)) / 2.0)); });
(void)({ const Value t182728 = K_80977; ({ Arr* t182729 = array(6); t182729->push(Value(a2_80995)); t182729->push(Value((a2_80995 + ((w_80988 - 1.4) / 2.0)))); t182729->push(Value((y_80993 + 0.5))); t182729->push(Value((y_80993 + 2.1))); t182729->push(Value((deep4_80984 - 0.04))); spread(t182729, (less(({ const Value t182730 = K_80977; invoke(t182730, NM(126), SITE(120125), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3305, NM(266), SITE(120124)), Value(3.0)}))); const Value t182729r = invoke(t182728, NM(341), SITE(120126), t182729->a, uint32_t(t182729->n)); keep(t182729); t182729r; }); });
}
} }
(void)({ const Value t182731 = K_80977; ({ const Value t182732[] = {Value((q2_80983 + 0.2)), Value(((q2_80983 + w_80988) - 0.25)), Value((y_80993 + 0.1)), Value((y_80993 + 0.16)), Value((deep4_80984 - 0.5)), get(G.C2_3305, NM(1698), SITE(120127))}; invoke(t182731, NM(341), SITE(120128), t182732, uint32_t(6)); }); });
if (less(({ const Value t182733 = K_80977; invoke(t182733, NM(126), SITE(120129), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182734 = K_80977; ({ const Value t182735[] = {Value(((q2_80983 + w_80988) - 1.4)), Value(((q2_80983 + w_80988) - 0.7)), Value((deep4_80984 - 0.4)), Value(deep4_80984), Value((y_80993 + 2.3)), Value((y_80993 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t182734, NM(82), SITE(120130), t182735, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t182736 = K_80977; invoke(t182736, NM(126), SITE(120131), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t182737 = K_80977; ({ const Value t182738[] = {Value((q2_80983 + 1.0)), Value((q2_80983 + 2.2)), Value((deep4_80984 + 3.0)), Value((deep4_80984 + 4.2)), Value(h4_80991), Value((h4_80991 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t182737, NM(82), SITE(120132), t182738, uint32_t(7)); }); });
}
(void)(q2_80983 = (q2_80983 + w_80988));
}
}
(void)({ const Value t182739 = K_80977; ({ const Value t182740[] = {Value((num(X_80978) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3305, NM(3103), SITE(120133))}; invoke(t182739, NM(460), SITE(120134), t182740, uint32_t(6)); }); });
for (Walk t182741(listed({Value(7.4), Value(7.9), Value(8.2)})); t182741.next();) { Value y_80996 = t182741.now();
{
(void)({ const Value t182742 = K_80977; ({ const Value t182743[] = {Value((num(X_80978) - 2.0)), y_80996, Value(2.4), add(X_80978, Value(15.0)), Value((num(y_80996) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3305, NM(203), SITE(120135))}; invoke(t182742, NM(576), SITE(120136), t182743, uint32_t(8)); }); });
(void)({ const Value t182744 = K_80977; ({ const Value t182745[] = {add(X_80978, Value(15.0)), Value((num(y_80996) - 0.7)), Value(2.4), add(X_80978, Value(32.0)), y_80996, Value(2.4), Value(0.03), get(G.C2_3305, NM(203), SITE(120137))}; invoke(t182744, NM(576), SITE(120138), t182745, uint32_t(8)); }); });
}
}
(void)({ const Value t182746 = K_80977; ({ const Value t182747[] = {Value((num(X_80978) - 2.0)), add(X_80978, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182746, NM(3112), SITE(120139), t182747, uint32_t(6)); }); });
(void)({ const Value t182748 = K_80977; ({ const Value t182749[] = {add(X_80978, Value(15.0)), add(X_80978, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t182748, NM(3112), SITE(120140), t182749, uint32_t(6)); }); });
(void)({ const Value t182750 = K_80977; ({ const Value t182751[] = {Value((num(X_80978) - 2.1)), Value((num(X_80978) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3305, NM(1698), SITE(120141))}; invoke(t182750, NM(82), SITE(120142), t182751, uint32_t(7)); }); });
(void)({ const Value t182752 = K_80977; ({ const Value t182753[] = {Value((num(X_80978) - 2.35)), Value((num(X_80978) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t182752, NM(82), SITE(120143), t182753, uint32_t(7)); }); });
(void)({ const Value t182754 = K_80977; ({ const Value t182755[] = {Value((num(X_80978) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1949), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t182754, NM(257), SITE(120144), t182755, uint32_t(4)); }); });
return undefined;
}
// function 104207
Value w13422(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0];  Value q2_81086 = c[0]; 
return ({ const Value t183307 = K_81041; ({ const Value t183308[] = {q2_81086, Value(6.6), Value(3.2), Value(2.0)}; invoke(t183307, NM(3121), SITE(120418), t183308, uint32_t(4)); }); });
}
// plain 105818
Value w13528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_81555 = c[0]; 
if (truthy(get(t_81555, NM(76), SITE(121123)))) {
return t_81555;
}
Value q2_81556 = ({ const Value t184319 = ({ const Value t184318 = self; Value t184317 = get(t184318, NM(140), SITE(121124)); if (!truthy(t184317)) { t184317 = construct(global(NM(3133), SITE(121126)), nullptr, uint32_t(0)); set(t184318, NM(140), t184317, SITE(121125)); } t184317; }); ({ const Value t184320[] = {t_81555}; invoke(t184319, NM(176), SITE(121127), t184320, uint32_t(1)); }); });
if (!truthy(q2_81556)) {
(void)({ const Value t184321 = get(self, NM(140), SITE(121128)); ({ const Value t184322[] = {t_81555, (q2_81556 = ({ const Value t184323 = global(NM(50), SITE(121129)); ({ const Value t184324[] = {({ const Value t184325 = global(NM(50), SITE(121130)); ({ const Value t184326[] = {t_81555}; invoke(t184325, NM(1487), SITE(121131), t184326, uint32_t(1)); }); }), made(SHAPE(1971), {Value(array()), Value(Jmod(Jround(num(get(t_81555, NM(77), SITE(121132)))), 3.0))})}; invoke(t184323, NM(427), SITE(121133), t184324, uint32_t(2)); }); }))}; invoke(t184321, NM(179), SITE(121134), t184322, uint32_t(2)); }); });
}
return q2_81556;
}
// function 106074
Value w13590(const Call& c) { (void)c;   const Value lats_81844 = c.fn->held_()[0]; const Value R3_81853 = c.fn->held_()[1]; const Value l_81842 = c.fn->held_()[2]; const Value h4_81826 = c.fn->held_()[3]; const Value side7_81852 = c.fn->held_()[4]; const Value base10_81840 = c.fn->held_()[5];  Value s2_81857 = c[0]; Value i_81858 = c[1]; 
return ({ const Value t184927 = lats_81844; ({ const Value t184928[] = {Value(function(w13591, "", 2, {R3_81853, i_81858, lats_81844, l_81842, h4_81826, s2_81857, side7_81852, base10_81840}, 2))}; invoke(t184927, NM(16), SITE(121452), t184928, uint32_t(1)); }); });
}
// function 106268
Value w13627(const Call& c) { (void)c;     Value q3_82136 = c[0]; 
return listed({Value((num(get(q3_82136, NM(95), SITE(121594))) - 0.3)), get(q3_82136, NM(95), SITE(121595)), get(q3_82136, NM(96), SITE(121596)), add(get(q3_82136, NM(96), SITE(121597)), Value(0.3))});
}
// e 106293
Value f13640(Value v_82178, Value c2_82179, Value L3_82099, Value p_82169, double h4_82176, Value q2_82170) { 
Value f3_82180 = f13634(v_82178);
(void)({ const Value t185272 = L3_82099; ({ const Value t185273[] = {f13636(p_82169, f3_82180, h4_82176), f13636(p_82169, f3_82180, (-h4_82176)), f13636(q2_82170, f3_82180, (-h4_82176)), f13636(q2_82170, f3_82180, h4_82176), c2_82179, Value(3.0)}; invoke(t185272, NM(1625), SITE(121615), t185273, uint32_t(6)); }); });
return undefined;
}
// lp 106308
Value f13641(Value a3_82196, Value b2_82197, Value t_82198) { Globals& G = *now_; 
return listed({({ const Value t185274[] = {element(a3_82196, 0.0), element(b2_82197, 0.0), t_82198}; call(G.mix3_221, undefined, t185274, uint32_t(3)); }), ({ const Value t185275[] = {element(a3_82196, 1.0), element(b2_82197, 1.0), t_82198}; call(G.mix3_221, undefined, t185275, uint32_t(3)); }), ({ const Value t185276[] = {element(a3_82196, 2.0), element(b2_82197, 2.0), t_82198}; call(G.mix3_221, undefined, t185276, uint32_t(3)); })});
}
// here3 106928
bool f13782(Value s2_82872, double a2_82842, double b_82843) { 
return (less(s2_82872, Value(a2_82842), 3) && less(s2_82872, Value(b_82843), 0));
}
// lowOf 110532
Value w13955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83439 = c[0]; 
Value M7_83440 = ({ const Value t187491 = self; Value t187490 = get(t187491, NM(1253), SITE(123393)); if (t187490.none()) { t187490 = construct(global(NM(396), SITE(123395)), nullptr, uint32_t(0)); set(t187491, NM(1253), t187490, SITE(123394)); } t187490; });
Value v_83441 = ({ const Value t187492 = M7_83440; ({ const Value t187493[] = {s2_83439}; invoke(t187492, NM(176), SITE(123396), t187493, uint32_t(1)); }); });
if (({ Value t187494 = v_83441; equal(t187494, ({ 0.0; undefined; })); })) {
{
(void)(v_83441 = Value(1000000000.0));
{ double e_83442 = (-2400.0);
for (; (e_83442 <= 6400.0); (void)(e_83442 = (e_83442 + 400.0))) {
(void)(v_83441 = Value(({ Value t187498 = v_83441; Jmin(num(t187498), num(({ const Value t187496 = get(self, NM(4), SITE(123397)); ({ const Value t187497[] = {add(s2_83439, Value(e_83442))}; invoke(t187496, NM(40), SITE(123398), t187497, uint32_t(1)); }); }))); })));
} }
(void)(v_83441 = Value((num(v_83441) - 40.0)));
if (less(get(M7_83440, NM(177), SITE(123399)), Value(600.0), 1)) {
(void)({ const Value t187499 = M7_83440; invoke(t187499, NM(178), SITE(123400), nullptr, uint32_t(0)); });
}
(void)({ const Value t187500 = M7_83440; ({ const Value t187501[] = {s2_83439, v_83441}; invoke(t187500, NM(179), SITE(123401), t187501, uint32_t(2)); }); });
}
}
return v_83441;
}
// function 110974
Value w14050(const Call& c) { (void)c;   const Value p_83885 = c.fn->held_()[0];  Value q2_83891 = c[0]; 
return Value((({ Value t188379 = get(p_83885, NM(77), SITE(124285)); less(t188379, Value((num(get(q2_83891, NM(95), SITE(124286))) - 0.1)), 1); }) && ({ Value t188380 = get(p_83885, NM(77), SITE(124287)); less(t188380, add(get(q2_83891, NM(96), SITE(124288)), Value(0.1)), 0); })));
}
// grove 110996
Value w14051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83893 = c[0]; 
Value w_83894 = get(self, NM(4), SITE(124289)); double S03_83895 = (num(k_83893) * G.WOOD6_3564); Value o_83896 = ({ const Value t188381 = get(self, NM(122), SITE(124290)); ({ const Value t188382[] = {Value(S03_83895), Value(object())}; invoke(t188381, NM(53), SITE(124291), t188382, uint32_t(2)); }); }); Value out10_83897 = made(SHAPE(2008), {Value(S03_83895), Value(G.WOOD6_3564), get(o_83896, NM(7), SITE(124292)), get(o_83896, NM(8), SITE(124293)), get(o_83896, NM(108), SITE(124294)), Value(array()), get(self, NM(332), SITE(124295)), ({ const Value t188383 = w_83894; ({ const Value t188384[] = {Value((S03_83895 - 700.0)), Value(((S03_83895 + G.WOOD6_3564) + 700.0))}; invoke(t188383, NM(74), SITE(124296), t188384, uint32_t(2)); }); })}); Value list5_83898 = get(out10_83897, NM(74), SITE(124297));
{ double q2_83901 = S03_83895;
for (; ({ double t188386 = q2_83901; (t188386 < (S03_83895 + G.WOOD6_3564)); }); (void)(q2_83901 = (q2_83901 + 100.0))) {
(void)({ const Value t188387 = self; ({ const Value t188388[] = {out10_83897, Value(q2_83901), made(SHAPE(2006), {({ const Value t188389 = list5_83898; ({ const Value t188390[] = {Value(function(w14052, "", 1, {}, 2))}; invoke(t188389, NM(52), SITE(124298), t188390, uint32_t(1)); }); }), ({ const Value t188391 = list5_83898; ({ const Value t188392[] = {Value(function(w14053, "", 1, {}, 2))}; invoke(t188391, NM(52), SITE(124299), t188392, uint32_t(1)); }); }), ({ const Value t188393 = list5_83898; ({ const Value t188394[] = {Value(function(w14054, "", 1, {}, 2))}; invoke(t188393, NM(52), SITE(124300), t188394, uint32_t(1)); }); }), ({ const Value t188395 = list5_83898; ({ const Value t188396[] = {Value(function(w14055, "", 1, {}, 2))}; invoke(t188395, NM(52), SITE(124301), t188396, uint32_t(1)); }); })})}; invoke(t188387, NM(3129), SITE(124302), t188388, uint32_t(3)); }); });
} }
Value all6_83899 = ({ const Value t188397 = get(out10_83897, NM(270), SITE(124303)); truthy(t188397) ? t188397 : Value(array()); });
(void)({ const Value t188398 = all6_83899; ({ const Value t188399[] = {Value(function(w14056, "", 2, {}, 2))}; invoke(t188398, NM(67), SITE(124304), t188399, uint32_t(1)); }); });
Value V3_83900 = Value(array());
for (Walk t188400(all6_83899); t188400.next();) { Value q2_83908 = t188400.now();
(void)({ const Value t188401 = V3_83900; ({ Arr* t188402 = array(1); spread(t188402, element(q2_83908, 1.0)); const Value t188402r = invoke(t188401, NM(2), SITE(124305), t188402->a, uint32_t(t188402->n)); keep(t188402); t188402r; }); });
}
(void)({ const Value t188403 = null; set(out10_83897, NM(270), t188403, SITE(124306)); t188403; });
if (truthy(lengthOf(V3_83900, SITE(124307)))) {
(void)({ const Value t188407 = ({ const Value t188404 = get(self, NM(312), SITE(124308)); ({ const Value t188405[] = {TX(2420), ({ const Value t188406[] = {V3_83900}; construct(global(NM(510), SITE(124309)), t188406, uint32_t(1)); })}; invoke(t188404, NM(1732), SITE(124310), t188405, uint32_t(2)); }); }); set(out10_83897, NM(219), t188407, SITE(124311)); t188407; });
}
if (truthy(get(out10_83897, NM(3171), SITE(124312)))) {
{
(void)({ const Value t188411 = ({ const Value t188408 = get(self, NM(312), SITE(124313)); ({ const Value t188409[] = {TX(1354), ({ const Value t188410[] = {get(out10_83897, NM(3171), SITE(124314))}; construct(global(NM(510), SITE(124315)), t188410, uint32_t(1)); })}; invoke(t188408, NM(1732), SITE(124316), t188409, uint32_t(2)); }); }); set(out10_83897, NM(3171), t188411, SITE(124317)); t188411; });
}
}
return out10_83897;
}
// function 110998
Value w14052(const Call& c) { (void)c;     Value i_83902 = c[0]; 
return Value(equal(get(i_83902, NM(56), SITE(124318)), TX(47)));
}
// structures 111067
Value w14069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83975 = c[0]; Value P14_83976 = c[1]; Value at14_83977 = c[2]; Value out10_83978 = c[3]; const Value t188504 = c[4]; needObject(t188504); Value tun_83979 = get(t188504, NM(1780), SITE(124405)); Value bri_83980 = get(t188504, NM(2858), SITE(124406)); Value town2_83981 = get(t188504, NM(99), SITE(124407)); Value stops2_83982 = get(t188504, NM(2799), SITE(124408)); Value step4_83983 = get(t188504, NM(397), SITE(124409)); Value N8_83984 = get(t188504, NM(172), SITE(124410)); Value M7_83985 = get(t188504, NM(1302), SITE(124411)); 
Value w_83986 = get(self, NM(4), SITE(124412)); Value R02_83987 = Value(function(w14070, "R02", 3, {at14_83977}, 2));
if (truthy(get(w_83986, NM(92), SITE(124413)))) {
{
(void)f4167(self, L3_83975, out10_83978);
return undefined;
}
}
{ double i_83994 = 0.0;
for (; less(Value(i_83994), N8_83984, 0); (i_83994 = (i_83994 + 1.0))) {
{
Value a2_83995 = element(P14_83976, i_83994); Value b_83996 = element(P14_83976, (i_83994 + 1.0));
if ((less(get(get(a2_83995, NM(554), SITE(124414)), NM(505), SITE(124415)), Value(0.6), 1) && !truthy(get(a2_83995, NM(1780), SITE(124416))))) {
for (Walk t188506(listed({Value((-0.35)), Value(0.35)})); t188506.next();) { Value e_84004 = t188506.now();
{

(void)({ Value t188507 = f14072(a2_83995, e_84004); Value t188508 = f14072(b_83996, e_84004); f14071(t188507, t188508, 0.42, 0.74, G.STEEL8_3573, MISSING, L3_83975, R02_83987, a2_83995, b_83996); });
(void)({ Value t188509 = f14072(a2_83995, e_84004); Value t188510 = f14072(b_83996, e_84004); f14071(t188509, t188510, 0.74, 0.78, G.WHITE28_3575, MISSING, L3_83975, R02_83987, a2_83995, b_83996); });
if (less(e_84004, Value(0.0), 1)) {
(void)({ const Value t188511 = self; ({ const Value t188512[] = {L3_83975, a2_83995, at14_83977, f14072(a2_83995, e_84004), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3574}; invoke(t188511, NM(882), SITE(124417), t188512, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3769(self, L3_83975, P14_83976, at14_83977, out10_83978, step4_83983);
if (!truthy(M7_83985)) {
{
for (Walk t188513(tun_83979); t188513.next();) { Value t_84007 = t188513.now();
if ((({ Value t188514 = get(t_84007, NM(75), SITE(124418)); less(t188514, get(out10_83978, NM(77), SITE(124419)), 1); }) && ({ Value t188516 = get(t_84007, NM(77), SITE(124420)); less(t188516, ({ Value t188515 = get(out10_83978, NM(77), SITE(124421)); add(t188515, get(out10_83978, NM(58), SITE(124422))); }), 0); }))) {
(void)f3730(self, L3_83975, out10_83978, t_84007);
}
}
(void)f3712(self, L3_83975, out10_83978);
}
}
if (truthy(M7_83985)) {
{
for (Walk t188517(tun_83979); t188517.next();) { Value t_84008 = t188517.now();
for (Walk t188518(listed({listed({get(t_84008, NM(77), SITE(124423)), Value(1.0)}), listed({get(t_84008, NM(75), SITE(124424)), Value((-1.0))})})); t188518.next();) { const Value t188519 = listOf(t188518.now()); Value s2_84009 = element(t188519, 0.0); Value dir_84010 = element(t188519, 1.0);
if ((less(s2_84009, get(out10_83978, NM(77), SITE(124425)), 3) && less(s2_84009, ({ Value t188520 = get(out10_83978, NM(77), SITE(124426)); add(t188520, get(out10_83978, NM(58), SITE(124427))); }), 0))) {
{
Value c2_84011 = ({ const Value t188521 = get(self, NM(122), SITE(124428)); ({ const Value t188522[] = {s2_84009, Value(object())}; invoke(t188521, NM(53), SITE(124429), t188522, uint32_t(2)); }); }); Value q2_84012 = ({ const Value t188523 = w_83986; ({ const Value t188524[] = {s2_84009}; invoke(t188523, NM(116), SITE(124430), t188524, uint32_t(1)); }); }); Value p_84013 = made(SHAPE(2010), {s2_84009, Value(({ Value t188525 = get(c2_84011, NM(7), SITE(124431)); (num(t188525) - num(get(out10_83978, NM(7), SITE(124432)))); })), Value(({ Value t188526 = get(c2_84011, NM(8), SITE(124433)); (num(t188526) - num(get(out10_83978, NM(8), SITE(124434)))); })), Value(({ Value t188527 = get(c2_84011, NM(108), SITE(124435)); (num(t188527) - num(get(out10_83978, NM(108), SITE(124436)))); })), Value(std::cos(num(get(c2_84011, NM(95), SITE(124437))))), Value(std::sin(num(get(c2_84011, NM(95), SITE(124438))))), get(c2_84011, NM(8), SITE(124439))}); double eL_84014 = (num(({ const Value t188528[] = {q2_84012}; call(G.farOf_238, undefined, t188528, uint32_t(1)); })) - 30.0); double eR_84015 = (30.0 - num(({ const Value t188529[] = {q2_84012}; call(G.nearOf_237, undefined, t188529, uint32_t(1)); }))); Value col_84016 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_84017 = 10.6;
double l_84019 = (-8.3); double r_84020 = (eR_84015 + 1.4);
(void)({ eL_84014; undefined; });
(void)({ dir_84010; undefined; });
(void)f14073((l_84019 - 0.7), l_84019, (-1.0), top2_84017, undefined, col_84016, L3_83975, R02_83987, p_84013);
(void)f14073(r_84020, (r_84020 + 0.7), (-1.0), top2_84017, undefined, col_84016, L3_83975, R02_83987, p_84013);
for (Walk t188530(listed({listed({Value((l_84019 - 0.7)), Value((-1.0))}), listed({Value((r_84020 + 0.7)), Value(1.0)})})); t188530.next();) { const Value t188531 = listOf(t188530.now()); Value o_84028 = element(t188531, 0.0); Value d_84029 = element(t188531, 1.0);
{
Value b2_84030 = ({ const Value t188532 = self; ({ const Value t188533[] = {p_84013, Value((num(dir_84010) * 5.0))}; invoke(t188532, NM(533), SITE(124440), t188533, uint32_t(2)); }); }); Value e_84031 = add(o_84028, Value((num(d_84029) * 4.6))); double y12_84032 = (top2_84017 - 0.5); double y2_84033 = (top2_84017 - 2.6); Value f3_84034 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_84035 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t188538 = ({ const Value t188534[] = {p_84013, o_84028, Value((-1.0))}; call(R02_83987, undefined, t188534, uint32_t(3)); }); Value t188539 = ({ const Value t188535[] = {p_84013, e_84031, Value((-1.0))}; call(R02_83987, undefined, t188535, uint32_t(3)); }); Value t188540 = ({ const Value t188536[] = {p_84013, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188536, uint32_t(3)); }); f14074(t188538, t188539, t188540, ({ const Value t188537[] = {p_84013, o_84028, Value(y12_84032)}; call(R02_83987, undefined, t188537, uint32_t(3)); }), f3_84034, d_84029, L3_83975); });
(void)({ Value t188545 = ({ const Value t188541[] = {p_84013, o_84028, Value(y12_84032)}; call(R02_83987, undefined, t188541, uint32_t(3)); }); Value t188546 = ({ const Value t188542[] = {p_84013, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188542, uint32_t(3)); }); Value t188547 = ({ const Value t188543[] = {b2_84030, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188543, uint32_t(3)); }); f14074(t188545, t188546, t188547, ({ const Value t188544[] = {b2_84030, o_84028, Value(y12_84032)}; call(R02_83987, undefined, t188544, uint32_t(3)); }), k_84035, d_84029, L3_83975); });
(void)({ Value t188552 = ({ const Value t188548[] = {p_84013, e_84031, Value((-1.0))}; call(R02_83987, undefined, t188548, uint32_t(3)); }); Value t188553 = ({ const Value t188549[] = {b2_84030, e_84031, Value((-1.0))}; call(R02_83987, undefined, t188549, uint32_t(3)); }); Value t188554 = ({ const Value t188550[] = {b2_84030, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188550, uint32_t(3)); }); f14074(t188552, t188553, t188554, ({ const Value t188551[] = {p_84013, e_84031, Value(y2_84033)}; call(R02_83987, undefined, t188551, uint32_t(3)); }), f3_84034, d_84029, L3_83975); });
for (Walk t188555(listed({Value(0.36), Value(0.7)})); t188555.next();) { Value u_84042 = t188555.now();
{
Value x_84043 = ({ const Value t188556[] = {o_84028, e_84031, u_84042}; call(G.mix3_221, undefined, t188556, uint32_t(3)); }); Value h4_84044 = ({ const Value t188557[] = {Value(y12_84032), Value(y2_84033), u_84042}; call(G.mix3_221, undefined, t188557, uint32_t(3)); });
Value p1_84045 = ({ const Value t188558 = self; ({ const Value t188559[] = {p_84013, Value((num(dir_84010) * 0.06))}; invoke(t188558, NM(533), SITE(124441), t188559, uint32_t(2)); }); });
(void)({ Value t188564 = ({ const Value t188560[] = {p1_84045, Value((num(x_84043) - 0.05)), Value((-1.0))}; call(R02_83987, undefined, t188560, uint32_t(3)); }); Value t188565 = ({ const Value t188561[] = {p1_84045, add(x_84043, Value(0.05)), Value((-1.0))}; call(R02_83987, undefined, t188561, uint32_t(3)); }); Value t188566 = ({ const Value t188562[] = {p1_84045, add(x_84043, Value(0.05)), Value((num(h4_84044) - 0.3))}; call(R02_83987, undefined, t188562, uint32_t(3)); }); Value t188567 = ({ const Value t188563[] = {p1_84045, Value((num(x_84043) - 0.05)), Value((num(h4_84044) - 0.3))}; call(R02_83987, undefined, t188563, uint32_t(3)); }); f14074(t188564, t188565, t188566, t188567, listed({Value(104.0), Value(101.0), Value(95.0)}), d_84029, L3_83975); });
}
}
}
}
Value m3_84021 = ({ const Value t188568 = G.Moon_3398; ({ const Value t188569[] = {made(SHAPE(2011), {Value(eR_84015)})}; invoke(t188568, NM(3141), SITE(124442), t188569, uint32_t(1)); }); }); Value b_84022 = ({ const Value t188570 = self; ({ const Value t188571[] = {p_84013, Value((num(dir_84010) * 0.5))}; invoke(t188570, NM(533), SITE(124443), t188571, uint32_t(2)); }); });
(void)({ const Value t188572 = G.Moon_3398; ({ const Value t188573[] = {m3_84021, Value(top2_84017), Value(function(w14075, "", 4, {L3_83975, R02_83987, p_84013, col_84016}, 2))}; invoke(t188572, NM(3144), SITE(124444), t188573, uint32_t(3)); }); });
{ double j_84050 = 0.0;
for (; ({ double t188575 = (j_84050 + 1.0); less(Value(t188575), lengthOf(m3_84021, SITE(124445)), 0); }); (j_84050 = (j_84050 + 1.0))) {
{
Value A3_84052 = element(m3_84021, j_84050); Value B12_84053 = element(m3_84021, (j_84050 + 1.0)); Value C5_84054 = f14076(B12_84053, (j_84050 + 1.0), m3_84021); Value D9_84055 = f14076(A3_84052, j_84050, m3_84021);
(void)({ const Value t188576 = L3_83975; ({ const Value t188577[] = {({ Arr* t188578 = array(2); t188578->push(b_84022); spread(t188578, A3_84052); const Value t188578r = call(R02_83987, undefined, t188578->a, uint32_t(t188578->n)); keep(t188578); t188578r; }), ({ Arr* t188579 = array(2); t188579->push(b_84022); spread(t188579, B12_84053); const Value t188579r = call(R02_83987, undefined, t188579->a, uint32_t(t188579->n)); keep(t188579); t188579r; }), ({ Arr* t188580 = array(2); t188580->push(b_84022); spread(t188580, C5_84054); const Value t188580r = call(R02_83987, undefined, t188580->a, uint32_t(t188580->n)); keep(t188580); t188580r; }), ({ Arr* t188581 = array(2); t188581->push(b_84022); spread(t188581, D9_84055); const Value t188581r = call(R02_83987, undefined, t188581->a, uint32_t(t188581->n)); keep(t188581); t188581r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t188576, NM(1625), SITE(124446), t188577, uint32_t(6)); }); });
(void)({ const Value t188582 = L3_83975; ({ const Value t188583[] = {({ Arr* t188584 = array(2); t188584->push(b_84022); spread(t188584, D9_84055); const Value t188584r = call(R02_83987, undefined, t188584->a, uint32_t(t188584->n)); keep(t188584); t188584r; }), ({ Arr* t188585 = array(2); t188585->push(b_84022); spread(t188585, C5_84054); const Value t188585r = call(R02_83987, undefined, t188585->a, uint32_t(t188585->n)); keep(t188585); t188585r; }), ({ Arr* t188586 = array(2); t188586->push(p_84013); spread(t188586, C5_84054); const Value t188586r = call(R02_83987, undefined, t188586->a, uint32_t(t188586->n)); keep(t188586); t188586r; }), ({ Arr* t188587 = array(2); t188587->push(p_84013); spread(t188587, D9_84055); const Value t188587r = call(R02_83987, undefined, t188587->a, uint32_t(t188587->n)); keep(t188587); t188587r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t188582, NM(1625), SITE(124447), t188583, uint32_t(6)); }); });
(void)({ const Value t188588 = L3_83975; ({ const Value t188589[] = {({ Arr* t188590 = array(2); t188590->push(p_84013); spread(t188590, A3_84052); const Value t188590r = call(R02_83987, undefined, t188590->a, uint32_t(t188590->n)); keep(t188590); t188590r; }), ({ Arr* t188591 = array(2); t188591->push(p_84013); spread(t188591, B12_84053); const Value t188591r = call(R02_83987, undefined, t188591->a, uint32_t(t188591->n)); keep(t188591); t188591r; }), ({ Arr* t188592 = array(2); t188592->push(b_84022); spread(t188592, B12_84053); const Value t188592r = call(R02_83987, undefined, t188592->a, uint32_t(t188592->n)); keep(t188592); t188592r; }), ({ Arr* t188593 = array(2); t188593->push(b_84022); spread(t188593, A3_84052); const Value t188593r = call(R02_83987, undefined, t188593->a, uint32_t(t188593->n)); keep(t188593); t188593r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t188588, NM(1625), SITE(124448), t188589, uint32_t(6)); }); });
}
} }
(void)f14073((l_84019 - 1.0), (r_84020 + 1.0), top2_84017, (top2_84017 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_84016, L3_83975, R02_83987, p_84013);
(void)({ const Value t188594 = L3_83975; ({ const Value t188595[] = {({ const Value t188596[] = {p_84013, Value((l_84019 - 1.0)), Value((top2_84017 + 0.8))}; call(R02_83987, undefined, t188596, uint32_t(3)); }), ({ const Value t188597[] = {p_84013, Value((r_84020 + 1.0)), Value((top2_84017 + 0.8))}; call(R02_83987, undefined, t188597, uint32_t(3)); }), ({ const Value t188598[] = {({ const Value t188599 = self; ({ const Value t188600[] = {p_84013, Value((num(dir_84010) * 3.0))}; invoke(t188599, NM(533), SITE(124449), t188600, uint32_t(2)); }); }), Value((r_84020 + 1.0)), Value((top2_84017 + 0.8))}; call(R02_83987, undefined, t188598, uint32_t(3)); }), ({ const Value t188601[] = {({ const Value t188602 = self; ({ const Value t188603[] = {p_84013, Value((num(dir_84010) * 3.0))}; invoke(t188602, NM(533), SITE(124450), t188603, uint32_t(2)); }); }), Value((l_84019 - 1.0)), Value((top2_84017 + 0.8))}; call(R02_83987, undefined, t188601, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t188594, NM(1625), SITE(124451), t188595, uint32_t(5)); }); });
for (Walk t188604(listed({Value((l_84019 + 0.7)), Value(((l_84019 + r_84020) / 2.0)), Value((r_84020 - 0.7))})); t188604.next();) { Value o_84059 = t188604.now();
{
Value p1_84060 = ({ const Value t188605 = self; ({ const Value t188606[] = {p_84013, Value((num(dir_84010) * 0.06))}; invoke(t188605, NM(533), SITE(124452), t188606, uint32_t(2)); }); });
(void)({ const Value t188607 = L3_83975; ({ const Value t188608[] = {({ const Value t188609[] = {p1_84060, Value((num(o_84059) - 0.12)), Value(7.7)}; call(R02_83987, undefined, t188609, uint32_t(3)); }), ({ const Value t188610[] = {p1_84060, add(o_84059, Value(0.12)), Value(7.7)}; call(R02_83987, undefined, t188610, uint32_t(3)); }), ({ const Value t188611[] = {p1_84060, add(o_84059, Value(0.12)), Value(top2_84017)}; call(R02_83987, undefined, t188611, uint32_t(3)); }), ({ const Value t188612[] = {p1_84060, Value((num(o_84059) - 0.12)), Value(top2_84017)}; call(R02_83987, undefined, t188612, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t188607, NM(1625), SITE(124453), t188608, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t188613(town2_83981); t188613.next();) { Value t_84061 = t188613.now();
{ Box* X_84062 = box(Value((std::ceil((({ Value t188616 = ({ const Value t188615[] = {t_84061, town2_83981, Value(20.0)}; call(G.begins_310, undefined, t188615, uint32_t(3)); }); Jmax(num(t188616), num(get(out10_83978, NM(77), SITE(124454)))); }) / 35.0)) * 35.0)));
for (bool t188614 = false;; t188614 = true) { if (t188614) { X_84062 = box(X_84062->v); (void)(X_84062->v = add(X_84062->v, Value(35.0)));
 } if (!({ Value t188619 = X_84062->v; less(t188619, Value(({ double t188618 = (num(get(t_84061, NM(75), SITE(124455))) - 20.0); Jmin(t188618, num(({ Value t188617 = get(out10_83978, NM(77), SITE(124456)); add(t188617, get(out10_83978, NM(58), SITE(124457))); }))); })), 0); })) break;
{
if (truthy(({ const Value t188624 = ({ const Value t188620 = tun_83979; ({ const Value t188621[] = {Value(function(w14077, "", 1, {Value(reinterpret_cast<uint64_t>(X_84062), 0)}, 2))}; invoke(t188620, NM(55), SITE(124458), t188621, uint32_t(1)); }); }); truthy(t188624) ? t188624 : ({ const Value t188622 = bri_83980; ({ const Value t188623[] = {Value(function(w14078, "", 1, {Value(reinterpret_cast<uint64_t>(X_84062), 0)}, 2))}; invoke(t188622, NM(55), SITE(124459), t188623, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84063 = ({ const Value t188625 = self; ({ const Value t188626[] = {X_84062->v, out10_83978}; invoke(t188625, NM(173), SITE(124460), t188626, uint32_t(2)); }); });
for (Walk t188627(listed({Value((-1.0)), Value(1.0)})); t188627.next();) { Value side7_84066 = t188627.now();
{
double o_84067 = (num(side7_84066) * num(add(({ Value t188628 = (less(side7_84066, Value(0.0), 0) ? get(p_84063, NM(1664), SITE(124461)) : get(p_84063, NM(1665), SITE(124462))); add(t188628, Value(G.KERB_979)); }), Value(0.08))));
if ((less(side7_84066, Value(0.0), 1) && less(get(p_84063, NM(1665), SITE(124463)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t188629 = self; ({ const Value t188630[] = {L3_83975, p_84063, at14_83977, Value(o_84067), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3574}; invoke(t188629, NM(882), SITE(124464), t188630, uint32_t(8)); }); });
{
Value e_84068 = ({ const Value t188631[] = {Value((({ Value t188636 = ({ const Value t188632 = w_83986; ({ const Value t188633[] = {add(X_84062->v, Value(6.0))}; invoke(t188632, NM(40), SITE(124465), t188633, uint32_t(1)); }); }); (num(t188636) - num(({ const Value t188634 = w_83986; ({ const Value t188635[] = {Value((num(X_84062->v) - 6.0))}; invoke(t188634, NM(40), SITE(124466), t188635, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t188631, uint32_t(3)); }); Value V3_84069 = ({ const Value t188638 = out10_83978; Value t188637 = get(t188638, NM(3171), SITE(124467)); if (!truthy(t188637)) { t188637 = Value(array()); set(t188638, NM(3171), t188637, SITE(124468)); } t188637; }); Value f3_84070 = ({ const Value t188639[] = {p_84063, Value(o_84067), get(p_84063, NM(200), SITE(124469))}; call(at14_83977, undefined, t188639, uint32_t(3)); });
for (Walk t188640(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t188640.next();) { const Value t188641 = listOf(t188640.now()); Value m3_84071 = element(t188641, 0.0); Value t2_84072 = element(t188641, 1.0);
(void)({ const Value t188642 = V3_84069; ({ Arr* t188643 = array(7); spread(t188643, f3_84070); t188643->push(Value((-1.0))); t188643->push(Value((-1.0))); t188643->push(Value((num(m3_84071) * 0.09))); t188643->push(Value((num(t2_84072) * 8.0))); t188643->push(Value((num(get(p_84063, NM(115), SITE(124470))) * num(e_84068)))); t188643->push(Value(((-num(get(p_84063, NM(128), SITE(124471)))) * num(e_84068)))); const Value t188643r = invoke(t188642, NM(2), SITE(124472), t188643->a, uint32_t(t188643->n)); keep(t188643); t188643r; }); });
}
}
(void)({ const Value t188644 = self; ({ const Value t188645[] = {L3_83975, p_84063, at14_83977, Value((o_84067 - (num(side7_84066) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3574, Value(7.95)}; invoke(t188644, NM(882), SITE(124473), t188645, uint32_t(9)); }); });
(void)({ const Value t188646 = self; ({ const Value t188647[] = {L3_83975, p_84063, at14_83977, Value((o_84067 - (num(side7_84066) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t188646, NM(882), SITE(124474), t188647, uint32_t(9)); }); });
(void)({ const Value t188648 = get(out10_83978, NM(258), SITE(124475)); ({ const Value t188649[] = {made(SHAPE(591), {({ const Value t188650[] = {p_84063, Value((o_84067 - (num(side7_84066) * 1.7))), add(get(p_84063, NM(200), SITE(124476)), Value(7.8))}; call(at14_83977, undefined, t188650, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t188651 = (Jround((num(X_84062->v) / 35.0)) * 2.0); (t188651 + (less(side7_84066, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t188652[] = {p_84063, Value((o_84067 - (num(side7_84066) * 1.7))), add(get(p_84063, NM(200), SITE(124477)), Value(0.05))}; call(at14_83977, undefined, t188652, uint32_t(3)); })})}; invoke(t188648, NM(2), SITE(124478), t188649, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t188653 = self; ({ const Value t188654[] = {L3_83975, at14_83977, out10_83978}; invoke(t188653, NM(1467), SITE(124479), t188654, uint32_t(3)); }); });
Value kind3_83988 = ({ Value t188657 = get(get(get(self, NM(4), SITE(124480)), NM(78), SITE(124481)), NM(392), SITE(124482)); element(t188657, element(({ const Value t188655 = w_83986; ({ const Value t188656[] = {add(get(out10_83978, NM(77), SITE(124483)), Value(50.0))}; invoke(t188655, NM(400), SITE(124484), t188656, uint32_t(1)); }); }), 0.0)); });
Value what_83989 = ({ const Value t188659 = ({ const Value t188658 = get(kind3_83988, NM(881), SITE(124485)); !t188658.none() ? t188658 : get(get(w_83986, NM(78), SITE(124486)), NM(881), SITE(124487)); }); !t188659.none() ? t188659 : TX(1830); }); double every_83990 = (equal(what_83989, TX(1830)) ? 50.0 : (equal(what_83989, TX(1756)) ? 100.0 : (equal(what_83989, TX(89)) ? 10.0 : 0.0)));
if (truthy(({ const double t188660 = every_83990; !truthy(t188660) ? Value(t188660) : Value(!truthy(get(kind3_83988, NM(99), SITE(124488)))); }))) {
{ Box* X_84073 = box(Value((std::ceil((num(get(out10_83978, NM(77), SITE(124489))) / every_83990)) * every_83990)));
for (bool t188661 = false;; t188661 = true) { if (t188661) { X_84073 = box(X_84073->v); (void)(X_84073->v = add(X_84073->v, Value(every_83990)));
 } if (!({ Value t188663 = X_84073->v; less(t188663, ({ Value t188662 = get(out10_83978, NM(77), SITE(124490)); add(t188662, get(out10_83978, NM(58), SITE(124491))); }), 0); })) break;
{
if (truthy(({ const Value t188685 = ({ const Value t188682 = ({ const Value t188680 = ({ const Value t188677 = ({ const Value t188671 = ({ const Value t188664 = town2_83981; ({ const Value t188665[] = {Value(function(w14079, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188664, NM(55), SITE(124492), t188665, uint32_t(1)); }); }); truthy(t188671) ? t188671 : ({ Value t188667; t188667 = ({ const Value t188669 = ({ const Value t188668 = M7_83985; if (t188668.none()) goto L188666; get(t188668, NM(3039), SITE(124493)); }); ({ const Value t188670[] = {Value(function(w14080, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188669, NM(55), SITE(124494), t188670, uint32_t(1)); }); }); L188666: t188667; }); }); truthy(t188677) ? t188677 : ({ Value t188673; t188673 = ({ const Value t188675 = ({ const Value t188674 = M7_83985; if (t188674.none()) goto L188672; get(t188674, NM(3132), SITE(124495)); }); ({ const Value t188676[] = {Value(function(w14081, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188675, NM(55), SITE(124496), t188676, uint32_t(1)); }); }); L188672: t188673; }); }); truthy(t188680) ? t188680 : ({ const Value t188678 = tun_83979; ({ const Value t188679[] = {Value(function(w14082, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188678, NM(55), SITE(124497), t188679, uint32_t(1)); }); }); }); truthy(t188682) ? t188682 : ({ const Value t188681[] = {w_83986, X_84073->v}; call(G.roofed_3228, undefined, t188681, uint32_t(2)); }); }); truthy(t188685) ? t188685 : ({ const Value t188683 = bri_83980; ({ const Value t188684[] = {Value(function(w14083, "", 1, {Value(reinterpret_cast<uint64_t>(X_84073), 0)}, 2))}; invoke(t188683, NM(55), SITE(124498), t188684, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84074 = ({ const Value t188686 = self; ({ const Value t188687[] = {X_84073->v, out10_83978}; invoke(t188686, NM(173), SITE(124499), t188687, uint32_t(2)); }); });
for (Walk t188688(listed({Value((-1.0)), Value(1.0)})); t188688.next();) { Value side7_84080 = t188688.now();
{
if (((less(side7_84080, Value(0.0), 1) && less(get(p_84074, NM(1665), SITE(124500)), Value(8.0), 1)) || ((equal(what_83989, TX(89)) && !truthy(get(kind3_83988, NM(417), SITE(124501)))) && less(({ const Value t188689[] = {get(w_83986, NM(106), SITE(124502)), Value(623.0), Value((num(X_84073->v) / 260.0))}; call(G.noise_225, undefined, t188689, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t188690 = get(self, NM(84), SITE(124503)); ({ const Value t188691[] = {X_84073->v, side7_84080}; invoke(t188690, NM(1384), SITE(124504), t188691, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q2_84081 = ({ const Value t188692 = w_83986; ({ const Value t188693[] = {X_84073->v}; invoke(t188692, NM(116), SITE(124505), t188693, uint32_t(1)); }); }); Value on13_84082 = ({ const Value t188694 = get(self, NM(84), SITE(124506)); ({ const Value t188695[] = {X_84073->v, side7_84080}; invoke(t188694, NM(505), SITE(124507), t188695, uint32_t(2)); }); }); double o_84083 = (num(side7_84080) * num(({ Value t188698 = (less(side7_84080, Value(0.0), 0) ? get(p_84074, NM(1664), SITE(124508)) : get(p_84074, NM(1665), SITE(124509))); add(t188698, (truthy(on13_84082) ? Value((num(({ const Value t188696[] = {Q2_84081, side7_84080}; call(G.railOff_981, undefined, t188696, uint32_t(2)); })) - 0.12)) : ({ const Value t188697[] = {Q2_84081, side7_84080}; call(G.postOff_982, undefined, t188697, uint32_t(2)); }))); })));
if (equal(what_83989, TX(1756))) {
{
(void)({ const Value t188699 = self; ({ const Value t188700[] = {L3_83975, p_84074, at14_83977, Value(o_84083), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3573}; invoke(t188699, NM(882), SITE(124510), t188700, uint32_t(8)); }); });
(void)({ const Value t188701 = self; ({ const Value t188702[] = {L3_83975, ({ const Value t188703 = self; ({ const Value t188704[] = {p_84074, Value(0.03)}; invoke(t188703, NM(533), SITE(124511), t188704, uint32_t(2)); }); }), at14_83977, Value(o_84083), Value(0.11), Value(0.13), Value(0.06), G.WHITE28_3575, Value(1.05)}; invoke(t188701, NM(882), SITE(124512), t188702, uint32_t(9)); }); });
(void)({ const Value t188705 = get(out10_83978, NM(881), SITE(124513)); ({ const Value t188706[] = {made(SHAPE(2012), {({ const Value t188707[] = {p_84074, Value(o_84083), add(get(p_84074, NM(200), SITE(124514)), Value(1.12))}; call(at14_83977, undefined, t188707, uint32_t(3)); }), side7_84080})}; invoke(t188705, NM(2), SITE(124515), t188706, uint32_t(1)); }); });
continue;
}
}
if (equal(what_83989, TX(89))) {
{
(void)({ const Value t188708 = self; ({ const Value t188709[] = {L3_83975, p_84074, at14_83977, Value(o_84083), Value(0.2), Value(0.54), Value(0.2), G.WHITE28_3575}; invoke(t188708, NM(882), SITE(124516), t188709, uint32_t(8)); }); });
(void)({ const Value t188710 = self; ({ const Value t188711[] = {L3_83975, p_84074, at14_83977, Value(o_84083), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t188710, NM(882), SITE(124517), t188711, uint32_t(9)); }); });
(void)({ const Value t188712 = get(out10_83978, NM(881), SITE(124518)); ({ const Value t188713[] = {made(SHAPE(2012), {({ const Value t188714[] = {p_84074, Value(o_84083), add(get(p_84074, NM(200), SITE(124519)), Value(0.62))}; call(at14_83977, undefined, t188714, uint32_t(3)); }), side7_84080})}; invoke(t188712, NM(2), SITE(124520), t188713, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t188715 = self; ({ const Value t188716[] = {L3_83975, p_84074, at14_83977, Value(o_84083), Value(0.13), Value(1.0), Value(0.1), G.WHITE28_3575}; invoke(t188715, NM(882), SITE(124521), t188716, uint32_t(8)); }); });
(void)({ const Value t188717 = self; ({ const Value t188718[] = {L3_83975, ({ const Value t188719 = self; ({ const Value t188720[] = {p_84074, Value(0.03)}; invoke(t188719, NM(533), SITE(124522), t188720, uint32_t(2)); }); }), at14_83977, Value(o_84083), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t188717, NM(882), SITE(124523), t188718, uint32_t(9)); }); });
(void)({ const Value t188721 = get(out10_83978, NM(881), SITE(124524)); ({ const Value t188722[] = {made(SHAPE(2012), {({ const Value t188723[] = {p_84074, Value(o_84083), add(get(p_84074, NM(200), SITE(124525)), Value(0.79))}; call(at14_83977, undefined, t188723, uint32_t(3)); }), side7_84080})}; invoke(t188721, NM(2), SITE(124526), t188722, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t188724(stops2_83982); t188724.next();) { Value i_84084 = t188724.now();
{
if (({ double t188728 = std::fabs(({ double t188726 = ({ Value t188725 = get(i_84084, NM(77), SITE(124527)); (num(t188725) - num(get(out10_83978, NM(77), SITE(124528)))); }); (t188726 - (num(get(out10_83978, NM(58), SITE(124529))) / 2.0)); })); less(Value(t188728), ({ Value t188727 = add(get(G.STOP_672, NM(100), SITE(124530)), Value(40.0)); add(t188727, Value((num(get(out10_83978, NM(58), SITE(124531))) / 2.0))); }), 0); })) {
(void)f3894(self, L3_83975, i_84084, at14_83977, out10_83978);
}
if ((({ Value t188729 = get(i_84084, NM(77), SITE(124532)); less(t188729, get(out10_83978, NM(77), SITE(124533)), 3); }) && ({ Value t188731 = get(i_84084, NM(77), SITE(124534)); less(t188731, ({ Value t188730 = get(out10_83978, NM(77), SITE(124535)); add(t188730, get(out10_83978, NM(58), SITE(124536))); }), 0); }))) {
(void)f3910(self, L3_83975, i_84084, at14_83977, out10_83978);
}
}
}
for (Walk t188732(({ const Value t188733 = w_83986; ({ const Value t188734[] = {get(out10_83978, NM(77), SITE(124537)), ({ Value t188735 = get(out10_83978, NM(77), SITE(124538)); add(t188735, get(out10_83978, NM(58), SITE(124539))); }), TX(196)}; invoke(t188733, NM(74), SITE(124540), t188734, uint32_t(3)); }); })); t188732.next();) { Value i_84085 = t188732.now();
(void)({ const Value t188736 = self; ({ const Value t188737[] = {L3_83975, i_84085, at14_83977, out10_83978}; invoke(t188736, NM(1211), SITE(124541), t188737, uint32_t(4)); }); });
}
return undefined;
}
// m3 111078
Value f14072(Value q2_84006, Value e_84004) { Globals& G = *now_; 
return add(add(Value((((-({ double t188746 = ({ double t188745 = G.LANE_227; (t188745 * num(get(get(q2_84006, NM(554), SITE(124544)), NM(115), SITE(124545)))); }); (t188746 + (num(get(get(q2_84006, NM(554), SITE(124546)), NM(1308), SITE(124547))) / 2.0)); })) + 1.85) - 0.0)), e_84004), Value(0.0));
}
// function 111483
Value w14147(const Call& c) { (void)c;     Value p_84483 = c[0]; Value q2_84484 = c[1]; 
return Value(({ Value t189479 = element(p_84483, 0.0); (num(t189479) - num(element(q2_84484, 0.0))); }));
}
// function 111532
Value w14156(const Call& c) { (void)c;      
return Value(0.0);
}
// bolt 112501
Value w14252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85203 = c[0]; Value time_85204 = c[1]; Value dark5_85205 = c[2]; 
double on13_85206 = Jmax(0.0, Jmin(1.0, ((num(dark5_85205) - 0.25) / 0.55)));
if ((on13_85206 < 0.05)) {
return Value(0.0);
}
double P14_85207 = 5.5; double n3_85209 = std::floor(({ double t191255 = (num(time_85204) / P14_85207); (t191255 + f14253(1.0, e_85203)); })); double u_85210 = ({ double t191257 = ((({ double t191256 = (num(time_85204) / P14_85207); (t191256 + f14253(1.0, e_85203)); }) - n3_85209) * P14_85207); (t191257 - (4.0 * f14253((n3_85209 + 2.0), e_85203))); });
if ((((f14253((n3_85209 + 9.0), e_85203) > 0.62) || (u_85210 < 0.0)) || (u_85210 > 0.7))) {
return Value(0.0);
}
return Value((on13_85206 * ((Jmin(1.0, (u_85210 / 0.05)) * std::exp(((-u_85210) * 6.0))) + ((u_85210 > 0.32) ? (0.5 * std::exp(((-(u_85210 - 0.32)) * 9.0))) : 0.0))));
}
// css 112555
Value w14261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85234 = c[0]; Value t191308 = c[1]; if (t191308.undef()) t191308 = Value(1.0); Value a2_85235 = t191308; 
Value w_85236 = (equal(Value(kindOf(q2_85234)), TX(100)) ? element(get(self, NM(135), SITE(127290)), q2_85234) : q2_85234);
if (!truthy(w_85236)) {
throw Thrown{({ const Value t191309[] = {add(TX(8812), q2_85234)}; call(global(NM(1490), SITE(127291)), undefined, t191309, uint32_t(1)); })};
}
Value v_85237 = (truthy(({ const Value t191314 = ({ const Value t191313 = ({ const Value t191312 = get(get(self, NM(112), SITE(127296)), NM(534), SITE(127297)); !truthy(t191312) ? t191312 : Value(!truthy(get(self, NM(314), SITE(127298)))); }); !truthy(t191313) ? t191313 : Value(!equal(w_85236, get(get(self, NM(135), SITE(127299)), NM(6), SITE(127300)))); }); !truthy(t191314) ? t191314 : Value(!((equal(Value(kindOf(q2_85234)), TX(100)) && !equal(q2_85234, TX(45))) && !equal(q2_85234, TX(8813)))); })) ? ({ const Value t191310[] = {w_85236, ({ const Value t191311 = get(get(self, NM(112), SITE(127292)), NM(6), SITE(127293)); truthy(t191311) ? t191311 : get(get(self, NM(135), SITE(127294)), NM(6), SITE(127295)); })}; call(G.ruby_1273, undefined, t191310, uint32_t(2)); }) : w_85236);
return glue({TX(85), ({ const Value t191315 = v_85237; ({ const Value t191316[] = {Value(function(w14262, "", 1, {}, 2))}; invoke(t191315, NM(16), SITE(127301), t191316, uint32_t(1)); }); }), TX(1), a2_85235, TX(21)});
}
// back 116166
Value w14486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85866 = c[0]; 
(void)f4586(P14_85866, 121.0, 122.0, 392.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t193933[] = {P14_85866, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3703, undefined, t193933, uint32_t(4)); });
(void)f4587(P14_85866, 118.0, undefined);
(void)({ const Value t193934[] = {P14_85866, Value(128.0)}; call(G.sheets_3702, undefined, t193934, uint32_t(2)); });
(void)({ const Value t193935[] = {P14_85866, Value(118.0), Value(393.4)}; call(G.tops_3704, undefined, t193935, uint32_t(3)); });
return undefined;
}
// first 116299
Value w14499(const Call& c) { (void)c;     Value P14_85886 = c[0]; Value back5_85887 = c[1]; 
if (!truthy(back5_85887)) {
return undefined;
}
Value a2_85888 = TX(8974);
(void)({ const Value t194080 = P14_85886; ({ const Value t194081[] = {a2_85888, TX(1446)}; invoke(t194080, NM(181), SITE(128155), t194081, uint32_t(2)); }); });
(void)({ const Value t194082 = P14_85886; ({ const Value t194083[] = {a2_85888, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t194082, NM(236), SITE(128156), t194083, uint32_t(4)); }); });
(void)({ const Value t194084 = P14_85886; ({ const Value t194085[] = {a2_85888, Value(0.6), TX(2505), Value(0.6)}; invoke(t194084, NM(183), SITE(128157), t194085, uint32_t(4)); }); });
(void)({ const Value t194086 = P14_85886; ({ const Value t194087[] = {TX(8975), Value(4.0), TX(2531), Value(1.0)}; invoke(t194086, NM(183), SITE(128158), t194087, uint32_t(4)); }); });
return undefined;
}
// vanback 117132
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86047 = c[0]; 
(void)({ const Value t194829 = P14_86047; ({ const Value t194830[] = {({ const Value t194831[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3625, undefined, t194831, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194829, NM(181), SITE(128392), t194830, uint32_t(3)); }); });
(void)({ const Value t194832 = P14_86047; ({ const Value t194833[] = {({ const Value t194834[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3625, undefined, t194834, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t194832, NM(181), SITE(128393), t194833, uint32_t(3)); }); });
(void)({ const Value t194835[] = {P14_86047, ({ const Value t194836[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t194836, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3668, undefined, t194835, uint32_t(5)); });
(void)({ const Value t194837[] = {P14_86047, ({ const Value t194838[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3627, undefined, t194838, uint32_t(5)); }), Value(function(w14562, "", 0, {P14_86047}, 2))}; call(G.inside9_3632, undefined, t194837, uint32_t(3)); });
(void)({ const Value t194839 = P14_86047; ({ const Value t194840[] = {({ const Value t194841[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3625, undefined, t194841, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194839, NM(183), SITE(128394), t194840, uint32_t(4)); }); });
Value d_86048 = ({ const Value t194842[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3627, undefined, t194842, uint32_t(5)); });
(void)({ const Value t194843 = P14_86047; ({ const Value t194844[] = {d_86048, TX(1416), Value(0.5)}; invoke(t194843, NM(181), SITE(128395), t194844, uint32_t(3)); }); });
(void)({ const Value t194845 = P14_86047; ({ const Value t194846[] = {d_86048, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194845, NM(236), SITE(128396), t194846, uint32_t(4)); }); });
(void)({ const Value t194847 = P14_86047; ({ const Value t194848[] = {d_86048, Value(0.5), TX(2505), Value(0.6)}; invoke(t194847, NM(183), SITE(128397), t194848, uint32_t(4)); }); });
(void)({ const Value t194849[] = {P14_86047, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8960), Value(false), Value(2.4)}; call(G.lam_6667, undefined, t194849, uint32_t(5)); });
(void)({ const Value t194850 = P14_86047; ({ const Value t194851[] = {({ const Value t194852[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3624, undefined, t194852, uint32_t(3)); }), TX(45)}; invoke(t194850, NM(96), SITE(128398), t194851, uint32_t(2)); }); });
(void)({ const Value t194853[] = {P14_86047, Value(67.0)}; call(G.plate4_6671, undefined, t194853, uint32_t(2)); });
(void)({ const Value t194854 = P14_86047; ({ const Value t194855[] = {TX(1421), ({ const Value t194856[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3625, undefined, t194856, uint32_t(5)); })}; invoke(t194854, NM(257), SITE(128399), t194855, uint32_t(2)); }); });
(void)({ const Value t194857[] = {P14_86047, Value(98.0), Value(238.0)}; call(G.tops_3704, undefined, t194857, uint32_t(3)); });
(void)({ const Value t194858 = P14_86047; ({ const Value t194859[] = {TX(9021), Value(3.0), TX(1575), Value(1.0)}; invoke(t194858, NM(1804), SITE(128400), t194859, uint32_t(4)); }); });
(void)({ const Value t194860 = P14_86047; ({ const Value t194861[] = {TX(9022), Value(0.7), TX(1424), Value(0.5)}; invoke(t194860, NM(1804), SITE(128401), t194861, uint32_t(4)); }); });
return undefined;
}
// tyre 117536
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86113 = c[0]; Value r_86114 = c[1]; Value w_86115 = c[2]; Value t195315 = c[3]; if (t195315.undef()) t195315 = Value(0.0); Value y_86116 = t195315; 
Value d_86117 = ({ const Value t195316[] = {Value(((-num(w_86115)) / 2.0)), y_86116, Value((num(w_86115) / 2.0)), add(y_86116, Value((2.0 * num(r_86114)))), Value((num(w_86115) * 0.45))}; call(G.bx_3625, undefined, t195316, uint32_t(5)); });
(void)({ const Value t195317 = P14_86113; ({ const Value t195318[] = {d_86117, TX(2551)}; invoke(t195317, NM(181), SITE(128549), t195318, uint32_t(2)); }); });
(void)({ const Value t195319 = P14_86113; ({ const Value t195320[] = {d_86117, Value(((-num(w_86115)) / 2.0)), Value((num(w_86115) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t195319, NM(1803), SITE(128550), t195320, uint32_t(4)); }); });
if (less(w_86115, Value(8.0), 1)) {
{ double i_86118 = 1.0;
for (; (i_86118 < 9.0); (i_86118 = (i_86118 + 1.0))) {
(void)({ const Value t195322 = P14_86113; ({ const Value t195323[] = {glue({TX(1643), Value((num(w_86115) * 0.12)), TX(1), add(y_86116, Value((({ double t195324 = (num(r_86114) * 2.0); (t195324 * i_86118); }) / 9.0))), TX(2502), Value((num(w_86115) * 0.42)), TX(1), add(add(y_86116, Value((({ double t195325 = (num(r_86114) * 2.0); (t195325 * i_86118); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1424), Value(0.7)}; invoke(t195322, NM(1804), SITE(128551), t195323, uint32_t(4)); }); });
} }
}
return undefined;
}
// front 120389
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86753 = c[0]; 
(void)({ const Value t200068 = P14_86753; ({ const Value t200069[] = {({ const Value t200070[] = {TX(9807)}; call(G.m_3755, undefined, t200070, uint32_t(1)); }), TX(1575)}; invoke(t200068, NM(181), SITE(130153), t200069, uint32_t(2)); }); });
(void)({ const Value t200071 = P14_86753; ({ const Value t200072[] = {({ const Value t200073[] = {TX(9807)}; call(G.m_3755, undefined, t200073, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t200071, NM(236), SITE(130154), t200072, uint32_t(4)); }); });
(void)({ const Value t200074 = P14_86753; ({ const Value t200075[] = {TX(9808), Value(0.4), TX(1424), Value(0.5)}; invoke(t200074, NM(183), SITE(130155), t200075, uint32_t(4)); }); });
(void)({ const Value t200076 = P14_86753; ({ const Value t200077[] = {({ const Value t200078[] = {TX(9809)}; call(G.s_3754, undefined, t200078, uint32_t(1)); })}; invoke(t200076, NM(96), SITE(130156), t200077, uint32_t(1)); }); });
(void)({ const Value t200079 = P14_86753; ({ const Value t200080[] = {({ const Value t200081[] = {TX(9809)}; call(G.s_3754, undefined, t200081, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200079, NM(1804), SITE(130157), t200080, uint32_t(4)); }); });
(void)({ const Value t200082 = P14_86753; ({ const Value t200083[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200082, NM(539), SITE(130158), t200083, uint32_t(3)); }); });
Value B12_86754 = ({ const Value t200084[] = {G.S52_3767, TX(9787)}; call(G.hull4_3756, undefined, t200084, uint32_t(2)); });
(void)({ const Value t200085 = P14_86753; ({ const Value t200086[] = {({ const Value t200087[] = {TX(9810)}; call(G.m_3755, undefined, t200087, uint32_t(1)); }), TX(1424)}; invoke(t200085, NM(181), SITE(130159), t200086, uint32_t(2)); }); });
(void)({ const Value t200088 = P14_86753; ({ const Value t200089[] = {B12_86754}; invoke(t200088, NM(181), SITE(130160), t200089, uint32_t(1)); }); });
(void)({ const Value t200090[] = {P14_86753, B12_86754, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3759, undefined, t200090, uint32_t(6)); });
(void)({ const Value t200091 = P14_86753; ({ const Value t200092[] = {({ const Value t200093[] = {TX(9811)}; call(G.s_3754, undefined, t200093, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200091, NM(1805), SITE(130161), t200092, uint32_t(4)); }); });
(void)({ const Value t200094 = P14_86753; ({ const Value t200095[] = {({ const Value t200096[] = {TX(9812)}; call(G.s_3754, undefined, t200096, uint32_t(1)); })}; invoke(t200094, NM(96), SITE(130162), t200095, uint32_t(1)); }); });
(void)({ const Value t200097 = P14_86753; ({ const Value t200098[] = {({ const Value t200099[] = {TX(9812)}; call(G.s_3754, undefined, t200099, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200097, NM(1804), SITE(130163), t200098, uint32_t(4)); }); });
(void)({ const Value t200100 = P14_86753; ({ const Value t200101[] = {({ const Value t200102[] = {TX(9813)}; call(G.s_3754, undefined, t200102, uint32_t(1)); }), TX(1416)}; invoke(t200100, NM(96), SITE(130164), t200101, uint32_t(2)); }); });
Value I2_86755 = ({ const Value t200103[] = {TX(9814)}; call(G.s_3754, undefined, t200103, uint32_t(1)); });
(void)({ const Value t200104 = P14_86753; ({ const Value t200105[] = {I2_86755, TX(1424)}; invoke(t200104, NM(96), SITE(130165), t200105, uint32_t(2)); }); });
(void)({ const Value t200106 = P14_86753; ({ const Value t200107[] = {I2_86755, Value(0.8), TX(1416), Value(0.9)}; invoke(t200106, NM(1804), SITE(130166), t200107, uint32_t(4)); }); });
(void)({ const Value t200108 = P14_86753; ({ const Value t200109[] = {I2_86755, Value(0.35), TX(2505), Value(0.7)}; invoke(t200108, NM(1804), SITE(130167), t200109, uint32_t(4)); }); });
Value W8_86756 = ({ const Value t200110[] = {TX(9815)}; call(G.s_3754, undefined, t200110, uint32_t(1)); });
(void)({ const Value t200111 = P14_86753; ({ const Value t200112[] = {W8_86756, TX(1575)}; invoke(t200111, NM(96), SITE(130168), t200112, uint32_t(2)); }); });
(void)({ const Value t200113 = P14_86753; ({ const Value t200114[] = {W8_86756, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200113, NM(1805), SITE(130169), t200114, uint32_t(4)); }); });
(void)({ const Value t200115 = P14_86753; ({ const Value t200116[] = {W8_86756, Value(0.35), TX(1424), Value(0.6)}; invoke(t200115, NM(1804), SITE(130170), t200116, uint32_t(4)); }); });
(void)({ const Value t200117 = P14_86753; ({ const Value t200118[] = {({ const Value t200119[] = {TX(9816)}; call(G.s_3754, undefined, t200119, uint32_t(1)); })}; invoke(t200117, NM(96), SITE(130171), t200118, uint32_t(1)); }); });
Value A3_86757 = ({ const Value t200120[] = {TX(9817)}; call(G.m_3755, undefined, t200120, uint32_t(1)); });
(void)({ const Value t200121 = P14_86753; ({ const Value t200122[] = {A3_86757, TX(1424)}; invoke(t200121, NM(181), SITE(130172), t200122, uint32_t(2)); }); });
(void)({ const Value t200123 = P14_86753; ({ const Value t200124[] = {A3_86757, Value(0.8), TX(1355), Value(0.6)}; invoke(t200123, NM(183), SITE(130173), t200124, uint32_t(4)); }); });
(void)({ const Value t200125 = P14_86753; ({ const Value t200126[] = {A3_86757, Value(0.35), TX(2505), Value(0.8)}; invoke(t200125, NM(183), SITE(130174), t200126, uint32_t(4)); }); });
(void)({ const Value t200127 = P14_86753; ({ const Value t200128[] = {({ const Value t200129[] = {TX(9818)}; call(G.s_3754, undefined, t200129, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200127, NM(1805), SITE(130175), t200128, uint32_t(4)); }); });
Value H6_86758 = ({ const Value t200130[] = {TX(9819)}; call(G.m_3755, undefined, t200130, uint32_t(1)); });
(void)({ const Value t200131 = P14_86753; ({ const Value t200132[] = {({ const Value t200133[] = {TX(9820)}; call(G.m_3755, undefined, t200133, uint32_t(1)); }), TX(1424)}; invoke(t200131, NM(181), SITE(130176), t200132, uint32_t(2)); }); });
(void)({ const Value t200134 = P14_86753; ({ const Value t200135[] = {H6_86758, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200134, NM(181), SITE(130177), t200135, uint32_t(2)); }); });
(void)({ const Value t200136 = P14_86753; ({ const Value t200137[] = {H6_86758, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t200136, NM(236), SITE(130178), t200137, uint32_t(4)); }); });
Value V3_86759 = ({ const Value t200138[] = {TX(9821)}; call(G.m_3755, undefined, t200138, uint32_t(1)); });
(void)({ const Value t200139 = P14_86753; ({ const Value t200140[] = {V3_86759, TX(1424)}; invoke(t200139, NM(181), SITE(130179), t200140, uint32_t(2)); }); });
(void)({ const Value t200141 = P14_86753; ({ const Value t200142[] = {V3_86759, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t200141, NM(236), SITE(130180), t200142, uint32_t(4)); }); });
(void)({ const Value t200143 = P14_86753; ({ const Value t200144[] = {H6_86758, Value(0.4), TX(1424), Value(0.7)}; invoke(t200143, NM(183), SITE(130181), t200144, uint32_t(4)); }); });
(void)({ const Value t200145 = P14_86753; ({ const Value t200146[] = {({ const Value t200147[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200147, uint32_t(5)); })}; invoke(t200145, NM(96), SITE(130182), t200146, uint32_t(1)); }); });
(void)({ const Value t200148 = P14_86753; ({ const Value t200149[] = {({ const Value t200150[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200150, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200148, NM(1805), SITE(130183), t200149, uint32_t(4)); }); });
(void)({ const Value t200151 = P14_86753; ({ const Value t200152[] = {({ const Value t200153[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3758, undefined, t200153, uint32_t(5)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200151, NM(1804), SITE(130184), t200152, uint32_t(4)); }); });
(void)({ const Value t200154 = P14_86753; ({ const Value t200155[] = {TX(9822), Value(1.0), TX(1416), Value(1.0)}; invoke(t200154, NM(1804), SITE(130185), t200155, uint32_t(4)); }); });
for (Walk t200156(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t200156.next();) { const Value t200157 = listOf(t200156.now()); Value a2_86764 = element(t200157, 0.0); Value b_86765 = element(t200157, 1.0); Value c2_86766 = element(t200157, 2.0); Value d_86767 = element(t200157, 3.0); Value w_86768 = element(t200157, 4.0);
{
(void)({ const Value t200158 = P14_86753; ({ const Value t200159[] = {glue({TX(1643), a2_86764, TX(1), b_86765, TX(2502), c2_86766, TX(1), d_86767}), w_86768, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200158, NM(1804), SITE(130186), t200159, uint32_t(4)); }); });
(void)({ const Value t200160 = P14_86753; ({ const Value t200161[] = {glue({TX(1643), a2_86764, TX(1), add(b_86765, Value((num(w_86768) * 0.25))), TX(2502), c2_86766, TX(1), add(d_86767, Value((num(w_86768) * 0.25)))}), Value((num(w_86768) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200160, NM(1804), SITE(130187), t200161, uint32_t(4)); }); });
}
}
(void)({ const Value t200162 = P14_86753; ({ const Value t200163[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t200162, NM(539), SITE(130188), t200163, uint32_t(3)); }); });
(void)({ const Value t200164 = P14_86753; ({ const Value t200165[] = {({ const Value t200166[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3758, undefined, t200166, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200164, NM(1805), SITE(130189), t200165, uint32_t(4)); }); });
(void)({ const Value t200167 = P14_86753; ({ const Value t200168[] = {({ const Value t200169[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3758, undefined, t200169, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t200167, NM(1804), SITE(130190), t200168, uint32_t(4)); }); });
Value N8_86760 = ({ const Value t200170[] = {TX(9823)}; call(G.m_3755, undefined, t200170, uint32_t(1)); });
(void)({ const Value t200171 = P14_86753; ({ const Value t200172[] = {N8_86760}; invoke(t200171, NM(181), SITE(130191), t200172, uint32_t(1)); }); });
(void)({ const Value t200173 = P14_86753; ({ const Value t200174[] = {N8_86760, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.65), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200173, NM(236), SITE(130192), t200174, uint32_t(4)); }); });
(void)({ const Value t200175 = P14_86753; ({ const Value t200176[] = {N8_86760, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.22), TX(1766), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.78), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200175, NM(1803), SITE(130193), t200176, uint32_t(4)); }); });
(void)({ const Value t200177 = P14_86753; ({ const Value t200178[] = {N8_86760, Value(0.4), TX(2505), Value(0.7)}; invoke(t200177, NM(183), SITE(130194), t200178, uint32_t(4)); }); });
(void)({ const Value t200179 = P14_86753; ({ const Value t200180[] = {({ const Value t200182 = ({ const Value t200181[] = {TX(9824)}; call(G.m_3755, undefined, t200181, uint32_t(1)); }); ({ const Value t200183[] = {TX(2503), TX(2)}; invoke(t200182, NM(1536), SITE(130195), t200183, uint32_t(2)); }); }), Value(0.3), TX(1355), Value(0.3)}; invoke(t200179, NM(183), SITE(130196), t200180, uint32_t(4)); }); });
(void)({ const Value t200184 = P14_86753; ({ const Value t200185[] = {TX(9825), Value(0.5), TX(1424), Value(0.9)}; invoke(t200184, NM(183), SITE(130197), t200185, uint32_t(4)); }); });
(void)({ const Value t200186 = P14_86753; ({ const Value t200187[] = {TX(9826), Value(0.4), TX(1424), Value(0.8)}; invoke(t200186, NM(1804), SITE(130198), t200187, uint32_t(4)); }); });
(void)({ const Value t200188 = P14_86753; ({ const Value t200189[] = {({ const Value t200190[] = {TX(9827)}; call(G.s_3754, undefined, t200190, uint32_t(1)); }), TX(1416)}; invoke(t200188, NM(96), SITE(130199), t200189, uint32_t(2)); }); });
(void)({ const Value t200191 = P14_86753; ({ const Value t200192[] = {({ const Value t200193[] = {TX(9828)}; call(G.s_3754, undefined, t200193, uint32_t(1)); })}; invoke(t200191, NM(96), SITE(130200), t200192, uint32_t(1)); }); });
Value X_86761 = ({ const Value t200194[] = {TX(9829)}; call(G.m_3755, undefined, t200194, uint32_t(1)); });
Value Y_86762 = ({ const Value t200195[] = {TX(9830)}; call(G.s_3754, undefined, t200195, uint32_t(1)); });
(void)({ const Value t200196 = P14_86753; ({ const Value t200197[] = {Y_86762, TX(1575)}; invoke(t200196, NM(96), SITE(130201), t200197, uint32_t(2)); }); });
(void)({ const Value t200198 = P14_86753; ({ const Value t200199[] = {Y_86762, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200198, NM(1805), SITE(130202), t200199, uint32_t(4)); }); });
(void)({ const Value t200200 = P14_86753; ({ const Value t200201[] = {Y_86762, Value(0.35), TX(1424), Value(0.6)}; invoke(t200200, NM(1804), SITE(130203), t200201, uint32_t(4)); }); });
(void)({ const Value t200202 = P14_86753; ({ const Value t200203[] = {({ const Value t200204[] = {TX(9831)}; call(G.s_3754, undefined, t200204, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.65)}; invoke(t200202, NM(1804), SITE(130204), t200203, uint32_t(4)); }); });
(void)({ const Value t200205 = P14_86753; ({ const Value t200206[] = {X_86761, TX(1575)}; invoke(t200205, NM(181), SITE(130205), t200206, uint32_t(2)); }); });
(void)({ const Value t200207 = P14_86753; ({ const Value t200208[] = {X_86761, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t200207, NM(236), SITE(130206), t200208, uint32_t(4)); }); });
(void)({ const Value t200209 = P14_86753; ({ const Value t200210[] = {X_86761, Value(0.35), TX(1424), Value(0.6)}; invoke(t200209, NM(183), SITE(130207), t200210, uint32_t(4)); }); });
(void)({ const Value t200211 = P14_86753; ({ const Value t200212[] = {({ const Value t200213[] = {TX(9832)}; call(G.s_3754, undefined, t200213, uint32_t(1)); }), Value(0.8), TX(1446), Value(1.0)}; invoke(t200211, NM(183), SITE(130208), t200212, uint32_t(4)); }); });
Value Z6_86763 = ({ const Value t200214[] = {TX(9833)}; call(G.s_3754, undefined, t200214, uint32_t(1)); });
(void)({ const Value t200215 = P14_86753; ({ const Value t200216[] = {Z6_86763}; invoke(t200215, NM(96), SITE(130209), t200216, uint32_t(1)); }); });
(void)({ const Value t200217 = P14_86753; ({ const Value t200218[] = {Z6_86763, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200217, NM(1805), SITE(130210), t200218, uint32_t(4)); }); });
(void)({ const Value t200219 = P14_86753; ({ const Value t200220[] = {Z6_86763, Value(0.35), TX(2505), Value(0.7)}; invoke(t200219, NM(1804), SITE(130211), t200220, uint32_t(4)); }); });
return undefined;
}
// dash 122437
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87316 = c[0]; 
(void)({ const Value t204263 = P14_87316; ({ const Value t204264[] = {({ const Value t204265[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3784, undefined, t204265, uint32_t(5)); }), TX(1424)}; invoke(t204263, NM(181), SITE(131570), t204264, uint32_t(2)); }); });
(void)({ const Value t204266 = P14_87316; ({ const Value t204267[] = {({ const Value t204268[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t204268, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204266, NM(236), SITE(131571), t204267, uint32_t(4)); }); });
(void)({ const Value t204269 = P14_87316; ({ const Value t204270[] = {({ const Value t204271[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t204271, uint32_t(4)); }), TX(1424)}; invoke(t204269, NM(181), SITE(131572), t204270, uint32_t(2)); }); });
Value d_87317 = ({ const Value t204272[] = {TX(10603)}; call(G.shut_3781, undefined, t204272, uint32_t(1)); });
(void)({ const Value t204273 = P14_87316; ({ const Value t204274[] = {d_87317, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t204273, NM(181), SITE(131573), t204274, uint32_t(2)); }); });
(void)({ const Value t204275 = P14_87316; ({ const Value t204276[] = {d_87317, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t204275, NM(236), SITE(131574), t204276, uint32_t(4)); }); });
(void)({ const Value t204277 = P14_87316; ({ const Value t204278[] = {({ const Value t204279[] = {TX(10604)}; call(G.shut_3781, undefined, t204279, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t204277, NM(236), SITE(131575), t204278, uint32_t(4)); }); });
(void)({ const Value t204280[] = {P14_87316, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t204280, uint32_t(7)); });
(void)({ const Value t204281 = P14_87316; ({ const Value t204282[] = {({ const Value t204283[] = {TX(10605)}; call(G.shut_3781, undefined, t204283, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t204281, NM(181), SITE(131576), t204282, uint32_t(2)); }); });
(void)({ const Value t204284 = P14_87316; ({ const Value t204285[] = {({ const Value t204286[] = {TX(10606)}; call(G.run4_3782, undefined, t204286, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t204284, NM(183), SITE(131577), t204285, uint32_t(4)); }); });
(void)({ const Value t204287 = P14_87316; ({ const Value t204288[] = {({ const Value t204289[] = {TX(10607)}; call(G.shut_3781, undefined, t204289, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t204287, NM(236), SITE(131578), t204288, uint32_t(4)); }); });
(void)({ const Value t204290[] = {P14_87316, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_3792, undefined, t204290, uint32_t(7)); });
(void)({ const Value t204291 = P14_87316; ({ const Value t204292[] = {({ const Value t204293[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3784, undefined, t204293, uint32_t(5)); }), TX(1424)}; invoke(t204291, NM(181), SITE(131579), t204292, uint32_t(2)); }); });
for (Walk t204294(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t204294.next();) { Value x_87318 = t204294.now();
(void)({ const Value t204295 = P14_87316; ({ const Value t204296[] = {({ const Value t204297[] = {x_87318, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3784, undefined, t204297, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t204295, NM(181), SITE(131580), t204296, uint32_t(2)); }); });
}
(void)({ const Value t204298 = P14_87316; ({ const Value t204299[] = {TX(10608), Value(0.4), TX(2532), Value(0.8)}; invoke(t204298, NM(183), SITE(131581), t204299, uint32_t(4)); }); });
(void)({ const Value t204300 = P14_87316; ({ const Value t204301[] = {({ const Value t204302[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3784, undefined, t204302, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t204300, NM(181), SITE(131582), t204301, uint32_t(3)); }); });
(void)({ const Value t204303 = P14_87316; ({ const Value t204304[] = {({ const Value t204305[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t204305, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204303, NM(181), SITE(131583), t204304, uint32_t(2)); }); });
(void)({ const Value t204306 = P14_87316; ({ const Value t204307[] = {({ const Value t204308[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3784, undefined, t204308, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t204306, NM(181), SITE(131584), t204307, uint32_t(3)); }); });
(void)({ const Value t204309 = P14_87316; ({ const Value t204310[] = {({ const Value t204311[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3784, undefined, t204311, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204309, NM(181), SITE(131585), t204310, uint32_t(2)); }); });
(void)({ const Value t204312 = P14_87316; ({ const Value t204313[] = {({ const Value t204314[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3784, undefined, t204314, uint32_t(5)); }), TX(45), Value(0.9)}; invoke(t204312, NM(181), SITE(131586), t204313, uint32_t(3)); }); });
(void)({ const Value t204315 = P14_87316; ({ const Value t204316[] = {({ const Value t204317[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204317, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204315, NM(181), SITE(131587), t204316, uint32_t(2)); }); });
(void)({ const Value t204318 = P14_87316; ({ const Value t204319[] = {({ const Value t204320[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204320, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204318, NM(183), SITE(131588), t204319, uint32_t(4)); }); });
(void)({ const Value t204321 = P14_87316; ({ const Value t204322[] = {({ const Value t204323[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204323, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204321, NM(181), SITE(131589), t204322, uint32_t(2)); }); });
(void)({ const Value t204324 = P14_87316; ({ const Value t204325[] = {({ const Value t204326[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204326, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204324, NM(183), SITE(131590), t204325, uint32_t(4)); }); });
(void)({ const Value t204327[] = {P14_87316, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t204327, uint32_t(7)); });
return undefined;
}
// draw 124829
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87826 = c[0]; 
(void)({ const Value t208513 = P14_87826; ({ const Value t208514[] = {({ const Value t208515[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t208515, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208513, NM(183), SITE(133136), t208514, uint32_t(4)); }); });
(void)({ const Value t208516 = P14_87826; ({ const Value t208517[] = {({ const Value t208518[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t208518, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t208516, NM(183), SITE(133137), t208517, uint32_t(4)); }); });
Value H6_87827 = TX(11445);
(void)({ const Value t208519 = P14_87826; ({ const Value t208520[] = {H6_87827, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208519, NM(181), SITE(133138), t208520, uint32_t(2)); }); });
(void)({ const Value t208521 = P14_87826; ({ const Value t208522[] = {H6_87827, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t208521, NM(236), SITE(133139), t208522, uint32_t(4)); }); });
(void)({ const Value t208523 = P14_87826; ({ const Value t208524[] = {H6_87827, Value(0.4), TX(1424), Value(0.7)}; invoke(t208523, NM(183), SITE(133140), t208524, uint32_t(4)); }); });
(void)({ const Value t208525 = P14_87826; ({ const Value t208526[] = {({ const Value t208527[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3833, undefined, t208527, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t208525, NM(183), SITE(133141), t208526, uint32_t(4)); }); });
(void)({ const Value t208528 = P14_87826; ({ const Value t208529[] = {({ const Value t208530[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3832, undefined, t208530, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t208528, NM(181), SITE(133142), t208529, uint32_t(2)); }); });
return undefined;
}
// mir 125072
Value w14965(const Call& c) { (void)c;     Value d_87953 = c[0]; 
return ({ const Value t208926 = d_87953; ({ const Value t208927[] = {regex(TX(4556), "g"), Value(function(w14966, "", 3, {}, 2))}; invoke(t208926, NM(1536), SITE(133306), t208927, uint32_t(2)); }); });
}
// dash 125715
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88096 = c[0]; 
(void)({ const Value t210090[] = {P14_88096, TX(11738), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3876, undefined, t210090, uint32_t(6)); });
(void)({ const Value t210091 = P14_88096; ({ const Value t210092[] = {TX(11739), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t210091, NM(236), SITE(133745), t210092, uint32_t(4)); }); });
(void)({ const Value t210093 = P14_88096; ({ const Value t210094[] = {({ const Value t210095[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3864, undefined, t210095, uint32_t(5)); }), TX(1424)}; invoke(t210093, NM(181), SITE(133746), t210094, uint32_t(2)); }); });
{ double i_88098 = 0.0;
for (; (i_88098 < 11.0); (i_88098 = (i_88098 + 1.0))) {
for (Walk t210097(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t210097.next();) { Value y_88099 = t210097.now();
(void)({ const Value t210098 = P14_88096; ({ const Value t210099[] = {({ const Value t210100[] = {Value((39.8 + (i_88098 * 1.36))), y_88099, Value(0.34)}; call(G.el_3865, undefined, t210100, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t210098, NM(181), SITE(133747), t210099, uint32_t(2)); }); });
}
} }
Value b_88097 = TX(11740);
(void)({ const Value t210101 = P14_88096; ({ const Value t210102[] = {b_88097, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210101, NM(181), SITE(133748), t210102, uint32_t(2)); }); });
(void)({ const Value t210103 = P14_88096; ({ const Value t210104[] = {b_88097, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t210103, NM(236), SITE(133749), t210104, uint32_t(4)); }); });
(void)({ const Value t210105 = P14_88096; ({ const Value t210106[] = {b_88097, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t210105, NM(183), SITE(133750), t210106, uint32_t(4)); }); });
for (Walk t210107(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t210107.next();) { Value x_88100 = t210107.now();
{
(void)({ const Value t210108 = P14_88096; ({ const Value t210109[] = {({ const Value t210110[] = {x_88100, Value((-40.6)), Value(1.5)}; call(G.el_3865, undefined, t210110, uint32_t(3)); }), TX(1424)}; invoke(t210108, NM(181), SITE(133751), t210109, uint32_t(2)); }); });
(void)({ const Value t210111 = P14_88096; ({ const Value t210112[] = {({ const Value t210113[] = {x_88100, Value((-40.4)), Value(0.9)}; call(G.el_3865, undefined, t210113, uint32_t(3)); }), TX(1423)}; invoke(t210111, NM(181), SITE(133752), t210112, uint32_t(2)); }); });
}
}
(void)({ const Value t210114 = P14_88096; ({ const Value t210115[] = {({ const Value t210116[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3865, undefined, t210116, uint32_t(3)); }), TX(2531)}; invoke(t210114, NM(181), SITE(133753), t210115, uint32_t(2)); }); });
(void)({ const Value t210117 = P14_88096; ({ const Value t210118[] = {({ const Value t210119[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3865, undefined, t210119, uint32_t(3)); }), TX(1424)}; invoke(t210117, NM(181), SITE(133754), t210118, uint32_t(2)); }); });
(void)({ const Value t210120 = P14_88096; ({ const Value t210121[] = {TX(11741), Value(0.5), TX(1424), Value(0.8)}; invoke(t210120, NM(183), SITE(133755), t210121, uint32_t(4)); }); });
(void)({ const Value t210122[] = {P14_88096, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3877, undefined, t210122, uint32_t(5)); });
return undefined;
}
// front 129082
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88956 = c[0]; 
(void)({ const Value t215995 = P14_88956; ({ const Value t215996[] = {({ const Value t215997[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3784, undefined, t215997, uint32_t(4)); }), TX(1424)}; invoke(t215995, NM(181), SITE(136003), t215996, uint32_t(2)); }); });
(void)({ const Value t215998 = P14_88956; ({ const Value t215999[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t215998, NM(539), SITE(136004), t215999, uint32_t(3)); }); });
(void)({ const Value t216000[] = {P14_88956, ({ const Value t216001[] = {G.E48f_3930}; call(G.half2_3779, undefined, t216001, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3786, undefined, t216000, uint32_t(6)); });
(void)({ const Value t216002[] = {P14_88956, ({ const Value t216003[] = {TX(12911)}; call(G.half2_3779, undefined, t216003, uint32_t(1)); }), ({ const Value t216004[] = {TX(12912)}; call(G.half2_3779, undefined, t216004, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3788, undefined, t216002, uint32_t(5)); });
(void)({ const Value t216005 = P14_88956; ({ const Value t216006[] = {({ const Value t216007[] = {TX(12913)}; call(G.shut_3781, undefined, t216007, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t216005, NM(96), SITE(136005), t216006, uint32_t(3)); }); });
(void)({ const Value t216008 = P14_88956; ({ const Value t216009[] = {({ const Value t216010[] = {TX(12914)}; call(G.shut_3781, undefined, t216010, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t216008, NM(96), SITE(136006), t216009, uint32_t(3)); }); });
(void)({ const Value t216011 = P14_88956; ({ const Value t216012[] = {({ const Value t216013[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3784, undefined, t216013, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216011, NM(181), SITE(136007), t216012, uint32_t(3)); }); });
(void)({ const Value t216014 = P14_88956; ({ const Value t216015[] = {({ const Value t216016[] = {TX(12915)}; call(G.run4_3782, undefined, t216016, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216014, NM(183), SITE(136008), t216015, uint32_t(4)); }); });
(void)({ const Value t216017 = P14_88956; ({ const Value t216018[] = {({ const Value t216019[] = {TX(12916)}; call(G.run4_3782, undefined, t216019, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t216017, NM(183), SITE(136009), t216018, uint32_t(4)); }); });
(void)({ const Value t216020 = P14_88956; ({ const Value t216021[] = {({ const Value t216022[] = {TX(12917)}; call(G.half2_3779, undefined, t216022, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.3), TX(1355), Value(0.42)}), listed({Value(0.62), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t216020, NM(236), SITE(136010), t216021, uint32_t(4)); }); });
(void)({ const Value t216023 = P14_88956; ({ const Value t216024[] = {({ const Value t216025[] = {TX(12918)}; call(G.shut_3781, undefined, t216025, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216023, NM(1805), SITE(136011), t216024, uint32_t(4)); }); });
(void)({ const Value t216026 = P14_88956; ({ const Value t216027[] = {({ const Value t216028[] = {TX(12919)}; call(G.run4_3782, undefined, t216028, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t216026, NM(1804), SITE(136012), t216027, uint32_t(4)); }); });
(void)({ const Value t216029 = P14_88956; ({ const Value t216030[] = {({ const Value t216031[] = {TX(12920)}; call(G.arch2_3780, undefined, t216031, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216029, NM(183), SITE(136013), t216030, uint32_t(4)); }); });
(void)({ const Value t216032 = P14_88956; ({ const Value t216033[] = {({ const Value t216034[] = {TX(12921)}; call(G.arch2_3780, undefined, t216034, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t216032, NM(183), SITE(136014), t216033, uint32_t(4)); }); });
if (truthy(({ const Value t216035[] = {P14_88956}; call(G.LIT4_3794, undefined, t216035, uint32_t(1)); }))) {
{
(void)({ const Value t216036 = P14_88956; ({ const Value t216037[] = {({ const Value t216038[] = {TX(12922)}; call(G.shut_3781, undefined, t216038, uint32_t(1)); }), TX(1424)}; invoke(t216036, NM(96), SITE(136015), t216037, uint32_t(2)); }); });
(void)({ const Value t216039 = P14_88956; ({ const Value t216040[] = {({ const Value t216041[] = {TX(12923)}; call(G.shut_3781, undefined, t216041, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t216039, NM(1805), SITE(136016), t216040, uint32_t(4)); }); });
(void)({ const Value t216042 = P14_88956; ({ const Value t216043[] = {TX(180), ({ const Value t216044[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3784, undefined, t216044, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216042, NM(257), SITE(136017), t216043, uint32_t(3)); }); });
(void)({ const Value t216045 = P14_88956; ({ const Value t216046[] = {({ const Value t216047[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3784, undefined, t216047, uint32_t(5)); }), Value(0.9), TX(2532), Value(0.9)}; invoke(t216045, NM(1804), SITE(136018), t216046, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t216048 = P14_88956; ({ const Value t216049[] = {({ const Value t216050[] = {TX(12924)}; call(G.run4_3782, undefined, t216050, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t216048, NM(1804), SITE(136019), t216049, uint32_t(4)); }); });
(void)({ Value t216052; t216052 = ({ const Value t216053 = get(get(P14_88956, NM(112), SITE(136020)), NM(476), SITE(136021)); if (t216053.none()) goto L216051; ({ const Value t216054[] = {made(SHAPE(2051), {TX(180), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t216053, NM(2), SITE(136022), t216054, uint32_t(1)); }); }); L216051: t216052; });
}
}
(void)({ const Value t216055 = P14_88956; ({ const Value t216056[] = {({ const Value t216057[] = {TX(12925)}; call(G.half2_3779, undefined, t216057, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.6), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t216055, NM(236), SITE(136023), t216056, uint32_t(4)); }); });
(void)({ const Value t216058 = P14_88956; ({ const Value t216059[] = {({ const Value t216060[] = {TX(12926)}; call(G.arch2_3780, undefined, t216060, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.65)}; invoke(t216058, NM(183), SITE(136024), t216059, uint32_t(4)); }); });
(void)({ const Value t216061 = P14_88956; ({ const Value t216062[] = {({ const Value t216063[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3783, undefined, t216063, uint32_t(4)); }), TX(1424)}; invoke(t216061, NM(96), SITE(136025), t216062, uint32_t(2)); }); });
(void)({ const Value t216064 = P14_88956; ({ const Value t216065[] = {({ const Value t216066[] = {TX(12927)}; call(G.half2_3779, undefined, t216066, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216064, NM(236), SITE(136026), t216065, uint32_t(4)); }); });
Value u_88957 = ({ const Value t216067[] = {TX(12928)}; call(G.shut_3781, undefined, t216067, uint32_t(1)); });
(void)({ const Value t216068 = P14_88956; ({ const Value t216069[] = {u_88957, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t216068, NM(96), SITE(136027), t216069, uint32_t(2)); }); });
(void)({ const Value t216070 = P14_88956; ({ const Value t216071[] = {TX(8815), ({ const Value t216072[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3784, undefined, t216072, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t216070, NM(257), SITE(136028), t216071, uint32_t(3)); }); });
(void)({ const Value t216073 = P14_88956; ({ const Value t216074[] = {TX(1857), ({ const Value t216075[] = {TX(12929)}; call(G.shut_3781, undefined, t216075, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t216073, NM(257), SITE(136029), t216074, uint32_t(3)); }); });
{ double x_88960 = 34.0;
for (; (x_88960 < 65.0); (void)(x_88960 = (x_88960 + 2.2))) {
(void)({ const Value t216077 = P14_88956; ({ const Value t216078[] = {glue({TX(1643), Value(x_88960), TX(12930)}), Value(0.2), TX(1424), Value(0.4)}; invoke(t216077, NM(1804), SITE(136030), t216078, uint32_t(4)); }); });
} }
Value f3_88958 = ({ const Value t216079[] = {TX(12931)}; call(G.shut_3781, undefined, t216079, uint32_t(1)); });
(void)({ const Value t216080 = P14_88956; ({ const Value t216081[] = {f3_88958, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216080, NM(96), SITE(136031), t216081, uint32_t(2)); }); });
(void)({ const Value t216082 = P14_88956; ({ const Value t216083[] = {({ const Value t216084[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3784, undefined, t216084, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t216082, NM(96), SITE(136032), t216083, uint32_t(2)); }); });
(void)({ const Value t216085 = P14_88956; ({ const Value t216086[] = {({ const Value t216087[] = {TX(12932)}; call(G.shut_3781, undefined, t216087, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t216085, NM(96), SITE(136033), t216086, uint32_t(2)); }); });
{ double x_88961 = 50.0;
for (; (x_88961 < 64.0); (void)(x_88961 = (x_88961 + 2.0))) {
(void)({ const Value t216089 = P14_88956; ({ const Value t216090[] = {glue({TX(1643), Value(x_88961), TX(12933)}), Value(0.2), TX(2532), Value(0.8)}; invoke(t216089, NM(1804), SITE(136034), t216090, uint32_t(4)); }); });
} }
(void)({ const Value t216091 = P14_88956; ({ const Value t216092[] = {f3_88958, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216091, NM(1805), SITE(136035), t216092, uint32_t(4)); }); });
(void)({ const Value t216093 = P14_88956; ({ const Value t216094[] = {({ const Value t216095[] = {TX(12934)}; call(G.half2_3779, undefined, t216095, uint32_t(1)); }), TX(1424)}; invoke(t216093, NM(181), SITE(136036), t216094, uint32_t(2)); }); });
for (Walk t216096(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t216096.next();) { const Value t216097 = listOf(t216096.now()); Value a2_88962 = element(t216097, 0.0); Value b_88963 = element(t216097, 1.0);
{
(void)({ const Value t216098 = P14_88956; ({ const Value t216099[] = {({ const Value t216100[] = {glue({TX(9426), a2_88962, TX(12935), a2_88962, TX(12936), add(a2_88962, Value(0.8)), TX(12937), Value((num(b_88963) - 0.6)), TX(12938), b_88963, TX(9427), b_88963, TX(1396)})}; call(G.half2_3779, undefined, t216100, uint32_t(1)); }), TX(1424)}; invoke(t216098, NM(181), SITE(136037), t216099, uint32_t(2)); }); });
for (Walk t216101(listed({Value(10.0), Value(30.0)})); t216101.next();) { Value x_88964 = t216101.now();
(void)({ const Value t216102 = P14_88956; ({ const Value t216103[] = {({ const Value t216104[] = {x_88964, a2_88962, Value(1.4), Value((num(b_88963) - num(a2_88962)))}; call(G.box6_3784, undefined, t216104, uint32_t(4)); }), TX(1416)}; invoke(t216102, NM(96), SITE(136038), t216103, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216105 = P14_88956; ({ const Value t216106[] = {({ const Value t216107[] = {TX(12939)}; call(G.half2_3779, undefined, t216107, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t216105, NM(236), SITE(136039), t216106, uint32_t(4)); }); });
(void)({ const Value t216108 = P14_88956; ({ const Value t216109[] = {({ const Value t216110[] = {TX(12940)}; call(G.half2_3779, undefined, t216110, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216108, NM(181), SITE(136040), t216109, uint32_t(3)); }); });
(void)({ const Value t216111 = P14_88956; ({ const Value t216112[] = {({ const Value t216113[] = {TX(12941)}; call(G.half2_3779, undefined, t216113, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t216111, NM(181), SITE(136041), t216112, uint32_t(3)); }); });
for (Walk t216114(listed({Value(10.0), Value(30.0)})); t216114.next();) { Value x_88965 = t216114.now();
for (Walk t216115(listed({Value(17.4), Value(23.4)})); t216115.next();) { Value y_88966 = t216115.now();
(void)({ const Value t216116 = P14_88956; ({ const Value t216117[] = {({ const Value t216118[] = {x_88965, y_88966, Value(1.5), Value(4.6)}; call(G.box6_3784, undefined, t216118, uint32_t(4)); }), TX(1416)}; invoke(t216116, NM(96), SITE(136042), t216117, uint32_t(2)); }); });
}
}
Value lip_88959 = ({ const Value t216119[] = {TX(12942)}; call(G.half2_3779, undefined, t216119, uint32_t(1)); });
(void)({ const Value t216120 = P14_88956; ({ const Value t216121[] = {lip_88959, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t216120, NM(181), SITE(136043), t216121, uint32_t(2)); }); });
(void)({ const Value t216122 = P14_88956; ({ const Value t216123[] = {lip_88959, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t216122, NM(236), SITE(136044), t216123, uint32_t(4)); }); });
(void)({ const Value t216124 = P14_88956; ({ const Value t216125[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t216124, NM(573), SITE(136045), t216125, uint32_t(4)); }); });
(void)({ const Value t216126 = P14_88956; ({ const Value t216127[] = {({ const Value t216128[] = {TX(12943)}; call(G.run4_3782, undefined, t216128, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216126, NM(1804), SITE(136046), t216127, uint32_t(4)); }); });
return undefined;
}
// hole3 130425
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89333 = c[0]; Value pts3_89334 = c[1]; Value t218579 = c[2]; if (t218579.undef()) t218579 = Value(object()); Value o_89335 = t218579; 
Value d_89336 = glue({TX(1643), ({ const Value t218582 = ({ const Value t218580 = pts3_89334; ({ const Value t218581[] = {Value(function(w15176, "", 1, {}, 2))}; invoke(t218580, NM(16), SITE(136915), t218581, uint32_t(1)); }); }); ({ const Value t218583[] = {TX(2502)}; invoke(t218582, NM(17), SITE(136916), t218583, uint32_t(1)); }); }), TX(2503)}); Value ys_89337 = ({ const Value t218584 = pts3_89334; ({ const Value t218585[] = {Value(function(w15177, "", 1, {}, 2))}; invoke(t218584, NM(16), SITE(136917), t218585, uint32_t(1)); }); }); double y02_89338 = num(({ const Value t218586 = global(NM(14), SITE(136918)); ({ Arr* t218587 = array(1); spread(t218587, ys_89337); const Value t218587r = invoke(t218586, NM(287), SITE(136919), t218587->a, uint32_t(t218587->n)); keep(t218587); t218587r; }); })); double y12_89339 = num(({ const Value t218588 = global(NM(14), SITE(136920)); ({ Arr* t218589 = array(1); spread(t218589, ys_89337); const Value t218589r = invoke(t218588, NM(288), SITE(136921), t218589->a, uint32_t(t218589->n)); keep(t218589); t218589r; }); })); bool both_89340 = !truthy(get(o_89335, NM(852), SITE(136922))); Value rim4_89341 = (truthy(({ const Value t218590[] = {P14_89333}; call(G.pale_3954, undefined, t218590, uint32_t(1)); })) ? listed({TX(1424), Value(0.2)}) : listed({TX(1575), Value(0.19)})); Value L3_89342 = (both_89340 ? TX(8821) : TX(3343));
(void)({ const Value t218591 = P14_89333; const Value t218592 = element(t218591, L3_89342); ({ Arr* t218593 = array(3); t218593->push(d_89336); t218593->push(({ const Value t218594 = get(o_89335, NM(3243), SITE(136923)); !t218594.none() ? t218594 : Value(1.7); })); spread(t218593, rim4_89341); const Value t218593r = call(t218592, t218591, t218593->a, uint32_t(t218593->n)); keep(t218593); t218593r; }); });
(void)({ const Value t218595 = P14_89333; const Value t218596 = element(t218595, (both_89340 ? TX(10777) : TX(1356))); ({ const Value t218597[] = {d_89336, Value(y02_89338), Value(y12_89339), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t218598 = get(o_89335, NM(341), SITE(136924)); !t218598.none() ? t218598 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1766), Value(1.0)})})}; call(t218596, t218595, t218597, uint32_t(4)); }); });
(void)({ const Value t218599 = P14_89333; const Value t218600 = element(t218599, L3_89342); ({ const Value t218601[] = {d_89336, Value(0.3), TX(2505), Value(0.7)}; call(t218600, t218599, t218601, uint32_t(4)); }); });


if (truthy(get(o_89335, NM(839), SITE(136925)))) {
{
double w_89360 = (((y12_89339 - y02_89338) / num(get(o_89335, NM(839), SITE(136926)))) * 0.46);
(void)f15179(get(o_89335, NM(839), SITE(136927)), w_89360, TX(1416), 1.0, 0.0, y02_89338, y12_89339, P14_89333, L3_89342, pts3_89334);
(void)f15179(get(o_89335, NM(839), SITE(136928)), (w_89360 * 0.34), TX(1355), 0.8, (w_89360 * 0.3), y02_89338, y12_89339, P14_89333, L3_89342, pts3_89334);
}
}
if (truthy(get(o_89335, NM(1276), SITE(136929)))) {
{
(void)f15179(Value(Jround(((y12_89339 - y02_89338) / num(get(o_89335, NM(1276), SITE(136930)))))), 0.3, TX(2531), 0.34, 0.0, y02_89338, y12_89339, P14_89333, L3_89342, pts3_89334);
Value xs_89361 = ({ const Value t218602 = pts3_89334; ({ const Value t218603[] = {Value(function(w15180, "", 1, {}, 2))}; invoke(t218602, NM(16), SITE(136931), t218603, uint32_t(1)); }); }); double x02_89362 = num(({ const Value t218604 = global(NM(14), SITE(136932)); ({ Arr* t218605 = array(1); spread(t218605, xs_89361); const Value t218605r = invoke(t218604, NM(287), SITE(136933), t218605->a, uint32_t(t218605->n)); keep(t218605); t218605r; }); })); double n3_89363 = Jround(({ double t218608 = (num(({ const Value t218606 = global(NM(14), SITE(136934)); ({ Arr* t218607 = array(1); spread(t218607, xs_89361); const Value t218607r = invoke(t218606, NM(288), SITE(136935), t218607->a, uint32_t(t218607->n)); keep(t218607); t218607r; }); })) - x02_89362); (t218608 / num(get(o_89335, NM(1276), SITE(136936)))); }));
{ double i_89365 = 1.0;
for (; (i_89365 < n3_89363); (i_89365 = (i_89365 + 1.0))) {
{
double x_89366 = (x02_89362 + ({ double t218610 = i_89365; (t218610 * num(get(o_89335, NM(1276), SITE(136937)))); }));
Value a2_89367 = null; Value b_89368 = null;
{ double y_89369 = (y02_89338 + 0.3);
for (; (y_89369 < y12_89339); (void)(y_89369 = (y_89369 + 0.6))) {
{
Value c2_89370 = f15178(y_89369, pts3_89334);
if (truthy(({ const Value t218613 = ({ const Value t218612 = c2_89370; !truthy(t218612) ? t218612 : Value(less(element(c2_89370, 0.0), Value(x_89366), 0)); }); !truthy(t218613) ? t218613 : Value(less(element(c2_89370, 1.0), Value(x_89366), 1)); }))) {
{
(void)({ Value t218614 = a2_89367; if (t218614.none()) { t218614 = Value(y_89369); a2_89367 = t218614; } t218614; });
(void)(b_89368 = Value(y_89369));
}
}
}
} }
if ((!equal(a2_89367, null) && ({ Value t218615 = b_89368; less(t218615, a2_89367, 1); }))) {
(void)({ const Value t218616 = P14_89333; const Value t218617 = element(t218616, L3_89342); ({ const Value t218618[] = {glue({TX(1643), ({ const Value t218619[] = {Value(x_89366)}; call(G.N5_3949, undefined, t218619, uint32_t(1)); }), TX(1), ({ const Value t218620[] = {a2_89367}; call(G.N5_3949, undefined, t218620, uint32_t(1)); }), TX(2502), ({ const Value t218621[] = {Value(x_89366)}; call(G.N5_3949, undefined, t218621, uint32_t(1)); }), TX(1), ({ const Value t218622[] = {b_89368}; call(G.N5_3949, undefined, t218622, uint32_t(1)); })}), Value(0.3), TX(2531), Value(0.34)}; call(t218617, t218616, t218618, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 130744
Value w15219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89580 = c[0]; Value L3_89581 = c[1]; Value X_89582 = c[2]; 
const Value t219118 = listOf(({ const Value t219117[] = {P14_89580, L3_89581, X_89582, made(SHAPE(2086), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219117, uint32_t(4)); })); Value x_89583 = element(t219118, 0.0); Value y_89584 = element(t219118, 1.0);
(void)({ const Value t219119[] = {P14_89580, ({ const Value t219120[] = {Value((num(x_89583) * 0.84)), Value(0.0), Value((num(x_89583) * 0.36)), Value((num(y_89584) - 2.0))}; call(G.between4_3964, undefined, t219120, uint32_t(4)); }), Value(0.0), y_89584, Value(0.08)}; call(G.raise_3956, undefined, t219119, uint32_t(5)); });
(void)({ const Value t219121[] = {P14_89580, ({ const Value t219122[] = {Value((num(x_89583) * 0.84)), Value(0.0), Value((num(x_89583) * 0.36)), Value((num(y_89584) - 2.0))}; call(G.two5_3962, undefined, t219122, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219121, uint32_t(3)); });
for (Walk t219123(listed({Value((-1.0)), Value(1.0)})); t219123.next();) { Value s2_89585 = t219123.now();
(void)({ const Value t219124[] = {P14_89580, listed({listed({Value(((num(s2_89585) * num(x_89583)) * 0.05)), Value((num(L3_89581) * 0.42))}), listed({Value(((num(s2_89585) * num(x_89583)) * 0.46)), Value((num(L3_89581) * 0.36))}), listed({Value(((num(s2_89585) * num(x_89583)) * 0.4)), Value((num(L3_89581) * 0.56))}), listed({Value(((num(s2_89585) * num(x_89583)) * 0.05)), Value((num(L3_89581) * 0.6))})}), made(SHAPE(2105), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_3957, undefined, t219124, uint32_t(3)); });
}
(void)({ const Value t219125[] = {P14_89580, listed({listed({Value((num(x_89583) * 0.6)), Value((num(L3_89581) * 0.5))}), listed({Value((num(x_89583) * 0.8)), Value((num(L3_89581) * 0.42))}), listed({Value((num(x_89583) * 0.76)), Value((num(L3_89581) * 0.56))})}), made(SHAPE(2106), {Value(1.0), Value(0.3)})}; call(G.hole3_3957, undefined, t219125, uint32_t(3)); });
return undefined;
}
// function 131062
Value w15273(const Call& c) { (void)c;     Value v_89803 = c[0]; 
return Value((num(v_89803) / 2.0));
}
// function 131093
Value w15283(const Call& c) { Globals& G = *now_; (void)c;   const Value e_89843 = c.fn->held_()[0];  Value i_89848 = c[0]; 
return ({ const Value t219650[] = {get(e_89843, NM(221), SITE(137166)), element(get(e_89843, NM(183), SITE(137167)), i_89848), get(e_89843, NM(554), SITE(137168))}; call(G.add9_3972, undefined, t219650, uint32_t(3)); });
}
// stopsFor 131846
Value w15367(const Call& c) { (void)c;     Value level2_90144 = c[0]; 
return Value(less(level2_90144, Value(1.0), 2));
}
// ours 132693
Value w15463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90748 = c[0]; Value st4_90749 = c[1]; Value s2_90750 = c[2]; Value ux_90751 = c[3]; Value uz_90752 = c[4]; 
Value v_90753 = ({ const Value t221753[] = {({ const Value t221754 = get(st4_90749, NM(167), SITE(138983)); truthy(t221754) ? t221754 : Value(0.0); })}; call(G.abs11_4035, undefined, t221753, uint32_t(1)); });
if ((less(v_90753, Value(0.3), 0) || !truthy(get(self, NM(53), SITE(138984))))) {
return Value(0.0);
}
Value X_90754 = ({ Value t221755 = get(get(self, NM(53), SITE(138985)), NM(77), SITE(138986)); add(t221755, get(q2_90748, NM(7), SITE(138987))); }); Value len2_90755 = ({ const Value t221756 = get(st4_90749, NM(58), SITE(138988)); truthy(t221756) ? t221756 : Value(4.5); }); Value on13_90756 = Value(function(w15464, "on13", 2, {s2_90750, st4_90749, len2_90755, v_90753, self}, 2));
return Value((truthy(({ const Value t221760[] = {X_90754, get(q2_90748, NM(112), SITE(138990))}; call(on13_90756, undefined, t221760, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t221759 = ux_90751; truthy(t221759) ? t221759 : uz_90752; })) ? (truthy(({ const Value t221757[] = {add(X_90754, Value((num(ux_90751) * 0.5))), ({ Value t221758 = get(q2_90748, NM(112), SITE(138989)); add(t221758, Value((num(uz_90752) * 0.5))); })}; call(on13_90756, undefined, t221757, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// paint 132750
Value w15466(const Call& c) { (void)c;   const Value life_90769 = c.fn->held_()[0]; const Value K_90762 = c.fn->held_()[1]; const Value a2_90782 = c.fn->held_()[2]; const Value dir_90813 = c.fn->held_()[3]; const Value air_90809 = c.fn->held_()[4]; const Value walk5_90805 = c.fn->held_()[5]; const Value pose3_90806 = c.fn->held_()[6];   
return ({ const Value t221917 = life_90769; ({ const Value t221918[] = {K_90762, ({ const Value t221919 = global(NM(50), SITE(139136)); ({ const Value t221920[] = {({ const Value t221921 = global(NM(50), SITE(139137)); ({ const Value t221922[] = {({ const Value t221923 = global(NM(50), SITE(139138)); ({ const Value t221924[] = {a2_90782}; invoke(t221923, NM(1423), SITE(139139), t221924, uint32_t(1)); }); })}; invoke(t221921, NM(1487), SITE(139140), t221922, uint32_t(1)); }); }), a2_90782, made(SHAPE(6), {dir_90813, (truthy(air_90809) ? ({ 0.0; undefined; }) : walk5_90805), pose3_90806}), (truthy(air_90809) ? made(SHAPE(2140), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t221919, NM(427), SITE(139141), t221920, uint32_t(4)); }); })}; invoke(t221917, NM(388), SITE(139142), t221918, uint32_t(2)); }); });
}
// function 134385
Value w15603(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_91456 = c.fn->held_()[0]; const Value lit6_91499 = c.fn->held_()[1];   
return f3690(self, st4_91456, lit6_91499);
}
// crank 135091
Value w15700(const Call& c) { (void)c;     Value D9_92171 = c[0]; Value b_92172 = c[1]; Value h4_92173 = c[2]; Value x_92174 = c[3]; Value y_92175 = c[4]; Value t225483 = c[5]; if (t225483.undef()) t225483 = TX(2549); Value col_92176 = t225483; 
(void)({ const Value t225484 = D9_92171; ({ const Value t225485[] = {({ const Value t225486 = D9_92171; ({ const Value t225487[] = {b_92172, h4_92173, Value(2.4)}; invoke(t225486, NM(15), SITE(142159), t225487, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225484, NM(181), SITE(142160), t225485, uint32_t(4)); }); });
(void)({ const Value t225488 = D9_92171; ({ const Value t225489[] = {({ const Value t225490 = D9_92171; ({ const Value t225491[] = {b_92172, h4_92173, Value(2.4)}; invoke(t225490, NM(15), SITE(142161), t225491, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t225488, NM(47), SITE(142162), t225489, uint32_t(5)); }); });
(void)({ const Value t225492 = D9_92171; ({ const Value t225493[] = {listed({listed({b_92172, h4_92173}), listed({add(b_92172, x_92174), add(h4_92173, y_92175)})}), Value(1.7), col_92176, Value(1.0), Value(3.0)}; invoke(t225492, NM(183), SITE(142163), t225493, uint32_t(5)); }); });
(void)({ const Value t225494 = D9_92171; ({ const Value t225495[] = {listed({listed({Value((num(b_92172) - 0.3)), h4_92173}), listed({Value((num(add(b_92172, x_92174)) - 0.3)), add(h4_92173, y_92175)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t225494, NM(183), SITE(142164), t225495, uint32_t(5)); }); });
(void)({ const Value t225496 = D9_92171; ({ const Value t225497[] = {({ const Value t225498 = D9_92171; ({ const Value t225499[] = {add(b_92172, x_92174), add(h4_92173, y_92175), Value(2.0)}; invoke(t225498, NM(15), SITE(142165), t225499, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225496, NM(181), SITE(142166), t225497, uint32_t(4)); }); });
(void)({ const Value t225500 = D9_92171; ({ const Value t225501[] = {({ const Value t225502 = D9_92171; ({ const Value t225503[] = {add(b_92172, x_92174), add(h4_92173, y_92175), Value(2.0)}; invoke(t225502, NM(15), SITE(142167), t225503, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t225500, NM(47), SITE(142168), t225501, uint32_t(5)); }); });
return undefined;
}
// before 135258
Value w15707(const Call& c) { (void)c;     Value D9_92192 = c[0]; Value P14_92193 = c[1]; Value far7_92194 = c[2]; 
if (truthy(far7_92194)) {
return undefined;
}
for (Walk t225674(listed({Value(8.4), Value((-11.4))})); t225674.next();) { Value v_92195 = t225674.now();
{
(void)({ const Value t225675 = P14_92193; ({ const Value t225676[] = {({ const Value t225677 = D9_92192; ({ const Value t225678[] = {listed({listed({Value(58.0), Value((num(v_92195) - 1.0))}), listed({Value(78.0), v_92195})}), Value(false)}; invoke(t225677, NM(221), SITE(142250), t225678, uint32_t(2)); }); }), Value(1.6), TX(1424), Value(0.8)}; invoke(t225675, NM(183), SITE(142251), t225676, uint32_t(4)); }); });
(void)({ const Value t225679 = P14_92193; ({ const Value t225680[] = {({ const Value t225681 = D9_92192; ({ const Value t225682[] = {listed({listed({Value(58.0), Value((num(v_92195) - 1.0))}), listed({Value(78.0), v_92195})}), Value(false)}; invoke(t225681, NM(221), SITE(142252), t225682, uint32_t(2)); }); }), Value(1.0), TX(1423), Value(1.0)}; invoke(t225679, NM(183), SITE(142253), t225680, uint32_t(4)); }); });
}
}
return undefined;
}
// lowest 136779
Value w15818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92555 = c[0]; Value box10_92556 = c[1]; Value k_92557 = c[2]; Value q2_92558 = c[3]; 
Value D9_92559 = ({ const Value t227496[] = {i_92555, get(element(G.ENDS_3968, i_92555), NM(1450), SITE(143193))}; call(G.chief_192, undefined, t227496, uint32_t(2)); }); Value f3_92560 = ({ const Value t227497 = get(q2_92558, NM(423), SITE(143194)); truthy(t227497) ? t227497 : Value(function(w15819, "", 0, {}, 2)); }); Value m3_92561 = ({ const Value t227498[] = {i_92555, box10_92556, k_92557}; call(G.aside4_4154, undefined, t227498, uint32_t(3)); });
double y_92562 = (-INFINITY);
for (Walk t227499(({ Arr* t227501 = array(2); t227501->push(listed({get(D9_92559, NM(7), SITE(143195)), get(D9_92559, NM(8), SITE(143196)), get(D9_92559, NM(126), SITE(143197))})); spread(t227501, ({ const Value t227502[] = {i_92555}; call(G.large_183, undefined, t227502, uint32_t(1)); })); Value{t227501}; })); t227499.next();) { const Value t227500 = listOf(t227499.now()); Value cx_92563 = element(t227500, 0.0); Value cy_92564 = element(t227500, 1.0); Value r_92565 = element(t227500, 2.0);
(void)(y_92562 = ({ double t227508 = y_92562; Jmax(t227508, ({ double t227507 = ((num(r_92565) - num(cy_92564)) * num(k_92557)); (t227507 - ({ Value t227506 = get(box10_92556, NM(182), SITE(143198)); (num(t227506) * num(({ const Value t227503[] = {Value((0.5 + ({ double t227504 = (((num(cx_92563) - num(r_92565)) - num(m3_92561)) * num(k_92557)); (t227504 / num(get(box10_92556, NM(4), SITE(143199)))); }))), Value((0.5 + ({ double t227505 = ((num(add(cx_92563, r_92565)) - num(m3_92561)) * num(k_92557)); (t227505 / num(get(box10_92556, NM(4), SITE(143200)))); })))}; call(f3_92560, undefined, t227503, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_92558, NM(1133), SITE(143201)))) {
for (Walk t227509(({ const Value t227511[] = {i_92555, get(element(G.ENDS_3968, i_92555), NM(1450), SITE(143202))}; call(G.small_187, undefined, t227511, uint32_t(2)); })); t227509.next();) { const Value t227510 = listOf(t227509.now()); Value a2_92566 = element(t227510, 0.0); Value b_92567 = element(t227510, 1.0); Value low9_92568 = element(t227510, 2.0);
(void)(y_92562 = ({ double t227517 = y_92562; Jmax(t227517, ({ double t227516 = ((-num(low9_92568)) * num(k_92557)); (t227516 - ({ Value t227515 = get(box10_92556, NM(182), SITE(143203)); (num(t227515) * num(({ const Value t227512[] = {Value((0.5 + ({ double t227513 = ((num(a2_92566) - num(m3_92561)) * num(k_92557)); (t227513 / num(get(box10_92556, NM(4), SITE(143204)))); }))), Value((0.5 + ({ double t227514 = ((num(b_92567) - num(m3_92561)) * num(k_92557)); (t227514 / num(get(box10_92556, NM(4), SITE(143205)))); })))}; call(f3_92560, undefined, t227512, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_92562);
}
// ease8 137343
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value x_92761 = c[0]; Value a2_92762 = c[1]; Value b_92763 = c[2]; 
(void)(x_92761 = ({ const Value t228110[] = {Value(({ double t228111 = (num(x_92761) - num(a2_92762)); (t228111 / (num(b_92763) - num(a2_92762))); }))}; call(G.clamp17_4189, undefined, t228110, uint32_t(1)); }));
return Value(({ double t228113 = ({ Value t228112 = x_92761; (num(t228112) * num(x_92761)); }); (t228113 * (3.0 - (2.0 * num(x_92761)))); }));
}
// constructor 137368
Value w15864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228126 = Value(array()); set(self, NM(183), t228126, SITE(143811)); t228126; });
(void)({ const double t228127 = 0.0; set(self, NM(1275), Value(t228127), SITE(143812)); t228127; });
(void)({ const double t228128 = 0.0; set(self, NM(273), Value(t228128), SITE(143813)); t228128; });
(void)({ const double t228129 = 0.0; set(self, NM(856), Value(t228129), SITE(143814)); t228129; });
(void)({ const double t228130 = 0.0; set(self, NM(123), Value(t228130), SITE(143815)); t228130; });
(void)({ const double t228131 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(115), Value(t228131), SITE(143816)); t228131; });
return self;
}
// ease9 137480
Value w15872(const Call& c) { (void)c;     Value x_92870 = c[0]; 
return Value((less(x_92870, Value(0.0), 2) ? 0.0 : (less(x_92870, Value(1.0), 3) ? 1.0 : ({ double t228275 = (num(x_92870) * num(x_92870)); (t228275 * (3.0 - (2.0 * num(x_92870)))); }))));
}
// fy 138036
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value y_93073 = c[0]; 
return Value(({ double t228795 = G.Fy_4250; (t228795 - (num(y_93073) * num(G.Fk_4251))); }));
}
// wipe 138405
Value w15948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t228898 = 0.0; set(self, NM(1), Value(t228898), SITE(144294)); t228898; });
(void)({ const Value t228899 = get(self, NM(1302), SITE(144295)); ({ const Value t228900[] = {Value(0.0)}; invoke(t228899, NM(161), SITE(144296), t228900, uint32_t(1)); }); });
return undefined;
}
// canopy 139067
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93450 = c[0]; Value dt_93451 = c[1]; Value v_93452 = c[2]; 
Value c2_93453 = get(self, NM(1772), SITE(145405));
if (!truthy(c2_93453)) {
return undefined;
}
(void)({ const Value t230319 = c2_93453; const Value t230321 = get(t230319, NM(122), SITE(145406)); const Value t230322 = add(t230321, dt_93451); set(t230319, NM(122), t230322, SITE(145407)); t230322; });
if (truthy(get(c2_93453, NM(2088), SITE(145408)))) {
{
(void)({ const Value t230323 = c2_93453; const Value t230325 = get(t230323, NM(2648), SITE(145409)); const double t230326 = (num(t230325) - ({ Value t230327 = get(c2_93453, NM(2648), SITE(145410)); (num(t230327) * Jmin(1.0, (num(dt_93451) * 1.6))); })); set(t230323, NM(2648), Value(t230326), SITE(145411)); t230326; });
(void)({ const Value t230328 = c2_93453; const Value t230330 = get(t230328, NM(605), SITE(145412)); const Value t230331 = add(t230330, Value((({ double t230332 = ((-G.G13_4200) * 0.22); (t230332 - (num(get(c2_93453, NM(605), SITE(145413))) * 0.9)); }) * num(dt_93451)))); set(t230328, NM(605), t230331, SITE(145414)); t230331; });
(void)({ const Value t230333 = c2_93453; const Value t230335 = get(t230333, NM(7), SITE(145415)); const Value t230336 = add(t230335, Value((num(({ Value t230337 = get(c2_93453, NM(2648), SITE(145416)); add(t230337, Value((num(get(self, NM(273), SITE(145417))) * 0.6))); })) * num(dt_93451)))); set(t230333, NM(7), t230336, SITE(145418)); t230336; });
(void)({ const double t230339 = Jmax(0.12, num(({ Value t230338 = get(c2_93453, NM(8), SITE(145419)); add(t230338, Value((num(get(c2_93453, NM(605), SITE(145420))) * num(dt_93451)))); }))); set(c2_93453, NM(8), Value(t230339), SITE(145421)); t230339; });
(void)({ const Value t230340 = c2_93453; const Value t230342 = get(t230340, NM(95), SITE(145422)); const Value t230343 = add(t230342, Value((num(dt_93451) * (less(get(c2_93453, NM(8), SITE(145423)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t230340, NM(95), t230343, SITE(145424)); t230343; });
return undefined;
}
}
double want_93454 = (truthy(get(self, NM(1981), SITE(145426))) ? 0.0 : ({ Value t230346 = ({ const Value t230344[] = {Value((num(get(c2_93453, NM(122), SITE(145425))) / 0.55))}; call(G.ease9_4205, undefined, t230344, uint32_t(1)); }); (num(t230346) * num(({ const Value t230345[] = {Value(((num(v_93452) - 4.0) / 7.0))}; call(G.clamp18_4203, undefined, t230345, uint32_t(1)); }))); })); double W8_93455 = 2.3; double size2_93456 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t230347 = get(get(self, NM(3418), SITE(145427)), NM(2441), SITE(145428)); truthy(t230347) ? t230347 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_93457 = add(get(get(get(self, NM(3158), SITE(145429)), NM(1772), SITE(145430)), NM(8), SITE(145431)), Value(0.1));
(void)({ const Value t230348 = c2_93453; const Value t230350 = get(t230348, NM(524), SITE(145432)); const Value t230351 = add(t230350, Value(({ double t230352 = (want_93454 - num(get(c2_93453, NM(524), SITE(145433)))); (t230352 * Jmin(1.0, (num(dt_93451) * (less(Value(want_93454), get(c2_93453, NM(524), SITE(145434)), 1) ? 14.0 : 2.2)))); }))); set(t230348, NM(524), t230351, SITE(145435)); t230351; });
(void)({ const Value t230353 = c2_93453; const Value t230355 = get(t230353, NM(3443), SITE(145436)); const Value t230356 = add(t230355, Value((({ double t230361 = ({ double t230357 = (((-num(get(c2_93453, NM(95), SITE(145437)))) * W8_93455) * W8_93455); (t230357 - (num(get(c2_93453, NM(3443), SITE(145438))) * 0.35)); }); (t230361 + ({ double t230360 = ({ double t230359 = (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 7.0); (t230359 * num(({ const Value t230358[] = {Value((num(v_93452) / 30.0))}; call(G.clamp18_4203, undefined, t230358, uint32_t(1)); }))); }); (t230360 * num(get(c2_93453, NM(524), SITE(145439)))); })); }) * num(dt_93451)))); set(t230353, NM(3443), t230356, SITE(145440)); t230356; });
(void)({ const Value t230364 = ({ const Value t230362[] = {({ Value t230363 = get(c2_93453, NM(95), SITE(145441)); add(t230363, Value((num(get(c2_93453, NM(3443), SITE(145442))) * num(dt_93451)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_4203, undefined, t230362, uint32_t(3)); }); set(c2_93453, NM(95), t230364, SITE(145443)); t230364; });
(void)({ const double t230365 = (size2_93456 / 2.0); set(c2_93453, NM(126), Value(t230365), SITE(145444)); t230365; });
bool down5_93458 = (less(get(c2_93453, NM(524), SITE(145445)), Value(0.35), 0) && less(get(c2_93453, NM(122), SITE(145446)), Value(0.6), 1));
(void)({ const double t230367 = Jmin((3.2 + (size2_93456 * 2.2)), (0.5 + ({ Value t230366 = get(c2_93453, NM(122), SITE(145447)); (num(t230366) * Jmax(8.0, (num(v_93452) * 0.7))); }))); set(c2_93453, NM(217), Value(t230367), SITE(145448)); t230367; });
(void)({ const double t230374 = (down5_93458 ? Jmax(0.1, ({ Value t230368 = get(c2_93453, NM(182), SITE(145449)); (num(t230368) - (num(dt_93451) * 1.1)); })) : ({ double t230373 = ((({ Value t230369 = get(c2_93453, NM(126), SITE(145450)); (num(t230369) * num(get(c2_93453, NM(524), SITE(145451)))); }) * 0.9) + 0.05); Jmax(t230373, num(({ const Value t230370[] = {get(c2_93453, NM(182), SITE(145452)), ({ Value t230372 = add(y02_93457, Value(0.25)); add(t230372, Value(({ double t230371 = std::sin(num(get(c2_93453, NM(95), SITE(145453)))); (t230371 * num(get(c2_93453, NM(217), SITE(145454)))); }))); }), Value(Jmin(1.0, (num(dt_93451) * 9.0)))}; call(G.mix13_4204, undefined, t230370, uint32_t(3)); }))); })); set(c2_93453, NM(182), Value(t230374), SITE(145455)); t230374; });
return undefined;
}
// sparks 140621
Value w16093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94300 = c[0]; Value q2_94301 = c[1]; 
Value f3_94302 = get(self, NM(509), SITE(147458));
if (!truthy(({ Value t232534; t232534 = ({ const Value t232535 = f3_94302; if (t232535.none()) goto L232533; get(t232535, NM(988), SITE(147459)); }); L232533: t232534; }))) {
return undefined;
}
Value l_94303 = get(A3_94300, NM(3315), SITE(147460)); Value e_94304 = get(A3_94300, NM(805), SITE(147461));
double n3_94305 = 0.0; double mx_94306 = 0.0; double my_94307 = 0.0; double mz_94308 = 0.0;
for (Walk t232536((truthy(({ const Value t232537 = get(self, NM(1614), SITE(147466)); !truthy(t232537) ? t232537 : Value(!truthy(get(self, NM(94), SITE(147467)))); })) ? listed({get(f3_94302, NM(988), SITE(147462)), get(get(self, NM(1614), SITE(147463)), NM(988), SITE(147464))}) : listed({get(f3_94302, NM(988), SITE(147465))}))); t232536.next();) { Value K_94309 = t232536.now();
{ double i_94310 = 0.0;
for (; ({ double t232539 = i_94310; less(Value(t232539), lengthOf(K_94309, SITE(147468)), 0); }); (void)(i_94310 = (i_94310 + 6.0))) {
{
if (!less(element(K_94309, (i_94310 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_94311 = ({ Value t232540 = element(K_94309, (i_94310 + 4.0)); (num(t232540) / num(element(K_94309, (i_94310 + 5.0)))); }); double s2_94312 = (i_94310 / 6.0); double age2_94313 = ({ Value t232541 = element(K_94309, (i_94310 + 5.0)); (num(t232541) - num(element(K_94309, (i_94310 + 4.0)))); }); double sv_94314 = ((num(({ const Value t232542[] = {Value((s2_94312 + 3.0))}; call(G.rand_4285, undefined, t232542, uint32_t(1)); })) - 0.5) * 5.0); Value z_94315 = ({ double t232547 = ((equal(get(self, NM(56), SITE(147478)), TX(2633)) ? (({ double t232544 = (num(({ const Value t232543[] = {Value(s2_94312)}; call(G.rand_4285, undefined, t232543, uint32_t(1)); })) - 0.5); (t232544 * num(get(get(self, NM(128), SITE(147469)), NM(4), SITE(147470)))); }) * 0.8) : (equal(get(self, NM(56), SITE(147477)), TX(6745)) ? (num(get(get(self, NM(128), SITE(147471)), NM(4), SITE(147472))) * 0.42) : (truthy(get(self, NM(1326), SITE(147476))) ? ({ Value t232545 = element(get(self, NM(1326), SITE(147473)), 1.0); (num(t232545) - num(get(get(self, NM(221), SITE(147474)), NM(84), SITE(147475)))); }) : ((num(({ const Value t232546[] = {Value(s2_94312)}; call(G.rand_4285, undefined, t232546, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_94314 * age2_94313) * 0.6)); add(Value(t232547), get(get(self, NM(221), SITE(147479)), NM(84), SITE(147480))); }); Value p_94316 = ({ const Value t232548 = self; ({ const Value t232549[] = {A3_94300, q2_94301, element(K_94309, i_94310), z_94315, Value(Jmax(0.02, num(element(K_94309, (i_94310 + 1.0)))))}; invoke(t232548, NM(53), SITE(147481), t232549, uint32_t(5)); }); }); Value at14_94317 = get(({ const Value t232550 = get(A3_94300, NM(1432), SITE(147482)); ({ const Value t232551[] = {({ Value t232552 = get(q2_94301, NM(53), SITE(147483)); add(t232552, element(K_94309, i_94310)); }), Value(object())}; invoke(t232550, NM(53), SITE(147484), t232551, uint32_t(2)); }); }), NM(95), SITE(147485)); double x_94318 = ({ Value t232553 = element(p_94316, 0.0); (num(t232553) - num(element(e_94304, 0.0))); }); double y_94319 = ({ Value t232554 = element(p_94316, 1.0); (num(t232554) - num(element(e_94304, 1.0))); }); double w_94320 = ({ Value t232555 = element(p_94316, 2.0); (num(t232555) - num(element(e_94304, 2.0))); }); double deep4_94321 = ({ double t232556 = (x_94318 * num(element(get(A3_94300, NM(1669), SITE(147486)), 0.0))); (t232556 + (w_94320 * num(element(get(A3_94300, NM(1669), SITE(147487)), 2.0)))); });
(void)(n3_94305 = (n3_94305 + h4_94311));
(void)(mx_94306 = ({ double t232557 = mx_94306; (t232557 + (num(element(p_94316, 0.0)) * h4_94311)); }));
(void)(my_94307 = ({ double t232558 = my_94307; (t232558 + (num(z_94315) * h4_94311)); }));
(void)(mz_94308 = ({ double t232559 = mz_94308; (t232559 + (num(element(p_94316, 2.0)) * h4_94311)); }));
if (((deep4_94321 < 0.45) || ({ Value t232560 = add(get(A3_94300, NM(3318), SITE(147488)), Value(54.0)); less(t232560, lengthOf(l_94303, SITE(147489)), 1); }))) {
continue;
}
double len2_94322 = (0.014 + (0.01 * num(({ const Value t232561[] = {Value((s2_94312 + 9.0))}; call(G.rand_4285, undefined, t232561, uint32_t(1)); })))); double v_94323 = ({ Value t232564 = element(K_94309, (i_94310 + 2.0)); (num(t232564) - (num(({ const Value t232563 = ({ const Value t232562 = get(f3_94302, NM(167), SITE(147490)); truthy(t232562) ? t232562 : get(self, NM(899), SITE(147491)); }); truthy(t232563) ? t232563 : Value(0.0); })) * 0.7)); }); Value d_94324 = listed({Value(((-((std::sin(num(at14_94317)) * v_94323) + (std::cos(num(at14_94317)) * sv_94314))) * len2_94322)), Value(((-num(element(K_94309, (i_94310 + 3.0)))) * len2_94322)), Value((((std::cos(num(at14_94317)) * v_94323) - (std::sin(num(at14_94317)) * sv_94314)) * len2_94322))}); Value c2_94325 = ((h4_94311 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_94311 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_94311 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_94326 = listed({Value((x_94318 + (num(element(d_94324, 0.0)) / 2.0))), Value((y_94319 + (num(element(d_94324, 1.0)) / 2.0))), Value((w_94320 + (num(element(d_94324, 2.0)) / 2.0)))});
Value X_94327 = listed({Value(({ double t232567 = ({ Value t232565 = element(d_94324, 1.0); (num(t232565) * num(element(m3_94326, 2.0))); }); (t232567 - ({ Value t232566 = element(d_94324, 2.0); (num(t232566) * num(element(m3_94326, 1.0))); })); })), Value(({ double t232570 = ({ Value t232568 = element(d_94324, 2.0); (num(t232568) * num(element(m3_94326, 0.0))); }); (t232570 - ({ Value t232569 = element(d_94324, 0.0); (num(t232569) * num(element(m3_94326, 2.0))); })); })), Value(({ double t232573 = ({ Value t232571 = element(d_94324, 0.0); (num(t232571) * num(element(m3_94326, 1.0))); }); (t232573 - ({ Value t232572 = element(d_94324, 1.0); (num(t232572) * num(element(m3_94326, 0.0))); })); }))});
double r_94328 = ((0.007 + (deep4_94321 * 0.0016)) / Jmax(0.000001, num(({ const Value t232574 = global(NM(14), SITE(147492)); ({ Arr* t232575 = array(1); spread(t232575, X_94327); const Value t232575r = invoke(t232574, NM(1724), SITE(147493), t232575->a, uint32_t(t232575->n)); keep(t232575); t232575r; }); }))));
(void)(X_94327 = ({ const Value t232576 = X_94327; ({ const Value t232577[] = {Value(function(w16094, "", 1, {Value(r_94328)}, 2))}; invoke(t232576, NM(16), SITE(147494), t232577, uint32_t(1)); }); }));
Value j_94329 = get(A3_94300, NM(3318), SITE(147495));
for (Walk t232578(G.CORN3_4288); t232578.next();) { const Value t232579 = listOf(t232578.now()); Value u_94331 = element(t232579, 0.0); Value t_94332 = element(t232579, 1.0);
{
double b_94333 = (less(t_94332, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232583 = ({ const double t232581 = num(j_94329); j_94329 = Value((t232581 + 1.0)); t232581; }); ({ const double t232582 = ({ double t232580 = (x_94318 + ((num(element(X_94327, 0.0)) * num(u_94331)) * 2.4)); (t232580 + (num(element(d_94324, 0.0)) * b_94333)); }); put(l_94303, Value(t232583), Value(t232582)); t232582; }); });
(void)({ double t232587 = ({ const double t232585 = num(j_94329); j_94329 = Value((t232585 + 1.0)); t232585; }); ({ const double t232586 = ({ double t232584 = (y_94319 + ((num(element(X_94327, 1.0)) * num(u_94331)) * 2.4)); (t232584 + (num(element(d_94324, 1.0)) * b_94333)); }); put(l_94303, Value(t232587), Value(t232586)); t232586; }); });
(void)({ double t232591 = ({ const double t232589 = num(j_94329); j_94329 = Value((t232589 + 1.0)); t232589; }); ({ const double t232590 = ({ double t232588 = (w_94320 + ((num(element(X_94327, 2.0)) * num(u_94331)) * 2.4)); (t232588 + (num(element(d_94324, 2.0)) * b_94333)); }); put(l_94303, Value(t232591), Value(t232590)); t232590; }); });
(void)({ const Value t232593 = u_94331; put(l_94303, Value(({ const double t232592 = num(j_94329); j_94329 = Value((t232592 + 1.0)); t232592; })), t232593); t232593; });
(void)({ const double t232595 = 0.0; put(l_94303, Value(({ const double t232594 = num(j_94329); j_94329 = Value((t232594 + 1.0)); t232594; })), Value(t232595)); t232595; });
(void)({ double t232598 = ({ const double t232596 = num(j_94329); j_94329 = Value((t232596 + 1.0)); t232596; }); ({ const Value t232597 = element(c2_94325, 0.0); put(l_94303, Value(t232598), t232597); t232597; }); });
(void)({ double t232601 = ({ const double t232599 = num(j_94329); j_94329 = Value((t232599 + 1.0)); t232599; }); ({ const Value t232600 = element(c2_94325, 1.0); put(l_94303, Value(t232601), t232600); t232600; }); });
(void)({ double t232604 = ({ const double t232602 = num(j_94329); j_94329 = Value((t232602 + 1.0)); t232602; }); ({ const Value t232603 = element(c2_94325, 2.0); put(l_94303, Value(t232604), t232603); t232603; }); });
(void)({ const double t232606 = (truthy(b_94333) ? 0.0 : 1.0); put(l_94303, Value(({ const double t232605 = num(j_94329); j_94329 = Value((t232605 + 1.0)); t232605; })), Value(t232606)); t232606; });
}
}
(void)({ const Value t232607 = j_94329; set(A3_94300, NM(3318), t232607, SITE(147496)); t232607; });
}
} }
}
if ((n3_94305 > 0.5)) {
(void)({ const Value t232608 = A3_94300; ({ const Value t232609[] = {listed({Value(({ double t232610 = mx_94306; (t232610 / n3_94305); })), add(get(({ const Value t232611 = get(A3_94300, NM(1432), SITE(147497)); ({ const Value t232612[] = {get(q2_94301, NM(53), SITE(147498)), Value(object())}; invoke(t232611, NM(53), SITE(147499), t232612, uint32_t(2)); }); }), NM(8), SITE(147500)), Value(0.05)), Value(({ double t232613 = mz_94308; (t232613 / n3_94305); }))}), Value(Jmin(3.2, (0.6 + (n3_94305 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_94305 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t232608, NM(826), SITE(147501), t232609, uint32_t(5)); }); });
}
(void)({ my_94307; undefined; });
if (less(get(self, NM(1206), SITE(147502)), Value(0.03), 1)) {
{
Value p_94334 = ({ const Value t232614 = self; ({ const Value t232615[] = {A3_94300, q2_94301, ({ const Value t232616 = self; invoke(t232616, NM(1839), SITE(147503), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147504)), NM(84), SITE(147505)), Value(0.05)}; invoke(t232614, NM(53), SITE(147506), t232615, uint32_t(5)); }); });
(void)({ const Value t232617 = A3_94300; ({ const Value t232618[] = {p_94334, Value((2.4 + (3.0 * num(get(self, NM(1206), SITE(147507)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t232619[] = {Value((num(get(self, NM(1206), SITE(147508))) * 3.0))}; call(G.clamp19_4279, undefined, t232619, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t232617, NM(826), SITE(147509), t232618, uint32_t(5)); }); });
(void)({ const Value t232620 = A3_94300; ({ const Value t232621[] = {listed({element(p_94334, 0.0), add(element(p_94334, 1.0), Value(1.0)), element(p_94334, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1206), SITE(147510)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t232627 = (0.34 * num(({ const Value t232622[] = {Value((num(get(self, NM(1206), SITE(147511))) * 3.0))}; call(G.clamp19_4279, undefined, t232622, uint32_t(1)); }))); (t232627 * (0.25 + (0.75 * num(({ const Value t232623[] = {Value(((({ double t232626 = ({ Value t232624 = element(p_94334, 0.0); (num(t232624) - num(element(e_94304, 0.0))); }); Jhypot(t232626, ({ Value t232625 = element(p_94334, 2.0); (num(t232625) - num(element(e_94304, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4279, undefined, t232623, uint32_t(1)); }))))); }))}; invoke(t232620, NM(826), SITE(147512), t232621, uint32_t(4)); }); });
}
}
return undefined;
}
// X 141345
double f16171(Value m3_94705, double eye4_94680, double k_94679) { 
return ((num(m3_94705) - eye4_94680) * k_94679);
}
Value w16171(const Call& c) { (void)c; const double eye4_94680 = num(c.fn->held_()[0]); const double k_94679 = num(c.fn->held_()[1]); return Value(f16171(c[0], eye4_94680, k_94679)); }
// function 142200
Value w16264(const Call& c) { Globals& G = *now_; (void)c;   const Value i_94970 = c.fn->held_()[0];  Value p_94994 = c[0]; Value n3_94995 = c[1]; 
return glue({TX(13927), n3_94995, TX(13928), ({ const Value t234737[] = {get(p_94994, NM(115), SITE(149654))}; call(G.h_4344, undefined, t234737, uint32_t(1)); }), TX(13905), Value(equal(p_94994, ({ const Value t234738[] = {i_94970}; call(G.worn_1266, undefined, t234738, uint32_t(1)); }))), TX(4840), (equal(p_94994, ({ const Value t234739[] = {i_94970}; call(G.worn_1266, undefined, t234739, uint32_t(1)); })) ? TX(2415) : TX(2)), TX(4798), ({ const Value t234740[] = {p_94994}; call(G.chip2_4346, undefined, t234740, uint32_t(1)); }), TX(4841)});
}
// function 143738
Value w16490(const Call& c) { Globals& G = *now_; (void)c;     Value e_95520 = c[0]; 
return Value(({ Value t237137 = ({ const Value t237134[] = {e_95520, TX(14022), TX(1903), TX(14026)}; call(G.at12_4388, undefined, t237134, uint32_t(4)); }); (num(t237137) * num(({ Value t237136 = ({ Value t237135 = get(e_95520, NM(326), SITE(151707)); add(t237135, Value((0.7 * num(get(e_95520, NM(3662), SITE(151708)))))); }); add(t237136, Value((0.06 * num(get(e_95520, NM(263), SITE(151709)))))); }))); }));
}
// function 143752
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value e_95533 = c[0]; 
return Value((({ double t237213 = ({ Value t237210 = ({ const Value t237207[] = {e_95533, TX(14028), TX(14025), TX(175), TX(14029)}; call(G.at12_4388, undefined, t237207, uint32_t(5)); }); (num(t237210) * num(({ Value t237209 = ({ Value t237208 = get(e_95533, NM(326), SITE(151744)); add(t237208, Value((0.7 * num(get(e_95533, NM(3662), SITE(151745)))))); }); add(t237209, Value((truthy(get(e_95533, NM(1328), SITE(151747))) ? (0.4 * num(get(e_95533, NM(263), SITE(151746)))) : 0.0))); }))); }); (t237213 * num(({ const Value t237211 = e_95533; ({ const Value t237212[] = {Value(95.0), Value(300.0)}; invoke(t237211, NM(395), SITE(151748), t237212, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143769
Value w16519(const Call& c) { Globals& G = *now_; (void)c;     Value e_95549 = c[0]; 
return Value(({ Value t237302 = ({ const Value t237299[] = {e_95549, TX(1985), TX(175), TX(8204)}; call(G.at12_4388, undefined, t237299, uint32_t(4)); }); (num(t237302) * num(({ const Value t237300 = e_95549; ({ const Value t237301[] = {Value((-1.0)), Value(5.0)}; invoke(t237300, NM(377), SITE(151789), t237301, uint32_t(2)); }); }))); }));
}
// function 143991
Value w16676(const Call& c) { (void)c;     Value e_95714 = c[0]; 
return Value(({ double t238322 = ({ double t238321 = ({ Value t238318 = ({ const Value t238314 = e_95714; ({ const Value t238315[] = {TX(14007), TX(52), TX(191), TX(1829), TX(2047)}; invoke(t238314, NM(53), SITE(152269), t238315, uint32_t(5)); }); }); (num(t238318) * num(({ const Value t238316 = e_95714; ({ const Value t238317[] = {Value((-3.0)), Value(2.0)}; invoke(t238316, NM(377), SITE(152270), t238317, uint32_t(2)); }); }))); }); (t238321 * num(add(Value(0.3), ({ const Value t238319 = e_95714; ({ const Value t238320[] = {Value(60.0), Value(240.0)}; invoke(t238319, NM(395), SITE(152271), t238320, uint32_t(2)); }); })))); }); (t238322 * (truthy(get(e_95714, NM(3092), SITE(152272))) ? 0.5 : 1.0)); }));
}
// function 144065
Value w16744(const Call& c) { (void)c;     Value e_95782 = c[0]; 
return Value((({ Value t238760 = ({ const Value t238756 = e_95782; ({ const Value t238757[] = {TX(14017), TX(52), TX(199)}; invoke(t238756, NM(53), SITE(152518), t238757, uint32_t(3)); }); }); (num(t238760) * num(({ const Value t238758 = e_95782; ({ const Value t238759[] = {Value((-1.0)), Value(3.0)}; invoke(t238758, NM(377), SITE(152519), t238759, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144081
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value e_95803 = c[0]; 
return Value(({ double t238932 = ({ Value t238929 = ({ Value t238927 = get(e_95803, NM(326), SITE(152606)); add(t238927, Value((0.6 * num(get(e_95803, NM(3662), SITE(152607)))))); }); (num(t238929) * num(({ const Value t238928[] = {get(e_95803, NM(104), SITE(152608)), Value(11.0), Value(17.0)}; call(G.up4_4408, undefined, t238928, uint32_t(3)); }))); }); (t238932 * num(({ const Value t238930 = e_95803; ({ const Value t238931[] = {TX(88), TX(1903), TX(1799), TX(182), TX(52), TX(7992)}; invoke(t238930, NM(53), SITE(152609), t238931, uint32_t(6)); }); }))); }));
}
// function 144082
Value w16770(const Call& c) { (void)c;     Value e_95808 = c[0]; 
return Value(({ double t238961 = ({ Value t238958 = ({ Value t238956 = ({ Value t238955 = get(e_95808, NM(326), SITE(152622)); add(t238955, get(e_95808, NM(3662), SITE(152623))); }); add(t238956, Value((0.2 * num(get(e_95808, NM(263), SITE(152624)))))); }); (num(t238958) * (truthy(({ const Value t238957 = get(e_95808, NM(1328), SITE(152625)); truthy(t238957) ? t238957 : Value(less(get(e_95808, NM(103), SITE(152626)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t238961 * num(({ const Value t238959 = e_95808; ({ const Value t238960[] = {TX(3334), TX(57), TX(182)}; invoke(t238959, NM(53), SITE(152627), t238960, uint32_t(3)); }); }))); }));
}
// call 144919
Value w16884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96213 = c[0]; 
if ((less(get(self, NM(119), SITE(154067)), Value(0.004), 0) || !truthy(({ Value t240530 = get(self, NM(3575), SITE(154068)); element(t240530, get(q2_96213, NM(135), SITE(154069))); })))) {
return null;
}
double from3_96214 = ({ double t240533 = ({ Value t240531 = get(q2_96213, NM(7), SITE(154070)); (num(t240531) - num(get(get(self, NM(3709), SITE(154071)), NM(1754), SITE(154072)))); }); Value t240534 = get(q2_96213, NM(108), SITE(154073)); Jhypot({t240533, num(t240534), num(({ const Value t240532 = get(q2_96213, NM(182), SITE(154074)); truthy(t240532) ? t240532 : Value(0.0); }))}); });
return ({ const Value t240535 = self; ({ const Value t240536[] = {made(SHAPE(2323), {get(q2_96213, NM(135), SITE(154075)), get(q2_96213, NM(167), SITE(154076)), made(SHAPE(578), {get(q2_96213, NM(7), SITE(154077)), get(q2_96213, NM(108), SITE(154078)), ({ const Value t240537 = get(q2_96213, NM(182), SITE(154079)); truthy(t240537) ? t240537 : Value(0.0); })}), ({ const Value t240538 = get(q2_96213, NM(2648), SITE(154080)); truthy(t240538) ? t240538 : Value(0.0); }), get(q2_96213, NM(3689), SITE(154081)), Value(Jmax(5.0, from3_96214)), Value(((-18.0) + (0.7 * (({ Value t240539 = get(q2_96213, NM(3689), SITE(154082)); Jmin(num(t240539), (46.0 + (0.5 * (num(get(q2_96213, NM(3689), SITE(154083))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t240540 = get(q2_96213, NM(1589), SITE(154084)); truthy(t240540) ? t240540 : Value(1.0); }), TX(1763), ({ const Value t240541 = get(q2_96213, NM(3607), SITE(154085)); truthy(t240541) ? t240541 : Value(1.0); }), ({ const Value t240542 = get(q2_96213, NM(467), SITE(154086)); truthy(t240542) ? t240542 : Value(0.0); }), Value((num(({ const Value t240543 = self; invoke(t240543, NM(1269), SITE(154087), nullptr, uint32_t(0)); })) * 99.0)), get(q2_96213, NM(100), SITE(154088))})}; invoke(t240535, NM(932), SITE(154089), t240536, uint32_t(1)); }); });
}
// live_ 145000
static Sleeper g16892(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96252 = c[0]; Value b_96253 = c[1]; 
Value all6_96254 = ({ const Value t240682 = self; ({ const Value t240683[] = {get(q2_96252, NM(135), SITE(154202))}; invoke(t240682, NM(904), SITE(154203), t240683, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_96254, SITE(154204))) || !truthy(({ const Value t240684 = self; invoke(t240684, NM(3627), SITE(154205), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t240685 = self; invoke(t240685, NM(3447), SITE(154206), nullptr, uint32_t(0)); });
Value c2_96255 = get(self, NM(1991), SITE(154207)); Value buf2_96256 = (co_await Wait{({ const Value t240686 = self; ({ const Value t240687[] = {element(all6_96254, double(i32(({ Value t240689 = ({ const Value t240688 = self; invoke(t240688, NM(1269), SITE(154208), nullptr, uint32_t(0)); }); (num(t240689) * num(lengthOf(all6_96254, SITE(154209)))); })) | i32(0.0)))}; invoke(t240686, NM(3645), SITE(154210), t240687, uint32_t(1)); }); })});
if (truthy(({ const Value t240691 = ({ const bool t240690 = !truthy(buf2_96256); t240690 ? Value(t240690) : get(b_96253, NM(2131), SITE(154211)); }); truthy(t240691) ? t240691 : Value(!equal(c2_96255, get(self, NM(1991), SITE(154212)))); }))) {
co_return undefined;
}
Value s2_96257 = ({ const Value t240692 = c2_96255; invoke(t240692, NM(3646), SITE(154213), nullptr, uint32_t(0)); }); Value g_96258 = ({ const Value t240693 = c2_96255; invoke(t240693, NM(3641), SITE(154214), nullptr, uint32_t(0)); });
(void)({ const Value t240694 = buf2_96256; set(s2_96257, NM(1661), t240694, SITE(154215)); t240694; });
(void)({ const bool t240695 = true; set(s2_96257, NM(937), Value(t240695), SITE(154216)); t240695; });
(void)({ const double t240696 = 0.0; set(get(g_96258, NM(627), SITE(154217)), NM(495), Value(t240696), SITE(154218)); t240696; });
(void)({ const Value t240697 = s2_96257; ({ const Value t240698[] = {g_96258}; invoke(t240697, NM(3633), SITE(154219), t240698, uint32_t(1)); }); });
if (truthy(get(c2_96255, NM(3651), SITE(154220)))) {
{
(void)({ const Value t240700 = ({ const Value t240699 = c2_96255; invoke(t240699, NM(3651), SITE(154221), nullptr, uint32_t(0)); }); set(b_96253, NM(741), t240700, SITE(154222)); t240700; });
(void)({ const Value t240701 = g_96258; ({ const Value t240702[] = {get(b_96253, NM(741), SITE(154223))}; invoke(t240701, NM(3633), SITE(154224), t240702, uint32_t(1)); }); });
(void)({ const Value t240703 = get(b_96253, NM(741), SITE(154225)); ({ const Value t240704[] = {get(self, NM(284), SITE(154226))}; invoke(t240703, NM(3633), SITE(154227), t240704, uint32_t(1)); }); });
}
} else {
(void)({ const Value t240705 = g_96258; ({ const Value t240706[] = {get(self, NM(284), SITE(154228))}; invoke(t240705, NM(3633), SITE(154229), t240706, uint32_t(1)); }); });
}
(void)({ const Value t240707 = s2_96257; invoke(t240707, NM(932), SITE(154230), nullptr, uint32_t(0)); });
(void)({ const Value t240708 = s2_96257; set(b_96253, NM(845), t240708, SITE(154231)); t240708; });
(void)({ const Value t240709 = g_96258; set(b_96253, NM(627), t240709, SITE(154232)); t240709; });
co_return undefined;
}
Value w16892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// C5 145031
Value w16895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96272 = c[0]; Value w_96273 = c[1]; Value t240784 = c[2]; if (t240784.undef()) t240784 = Value((-9.0)); Value d_96274 = t240784; Value t240785 = c[3]; if (t240785.undef()) t240785 = Value(object()); Value o_96275 = t240785; 
return ({ const Value t240786 = self; ({ const Value t240787[] = {k_96272, w_96273, d_96274, ({ Obj* t240788 = object(3); t240788->put(NM(2092), TX(204)); t240788->put(NM(741), Value((-0.15))); copyInto(t240788, o_96275); Value{t240788}; })}; invoke(t240786, NM(3620), SITE(154304), t240787, uint32_t(4)); }); });
}
// function 145327
Value w16930(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96371 = c.fn->held_()[0];  Value x_96374 = c[0]; 
if (!truthy(x_96374)) {
(void)({ const Value t241150 = get(self, NM(2955), SITE(154669)); ({ const Value t241151[] = {id_96371}; invoke(t241150, NM(496), SITE(154670), t241151, uint32_t(1)); }); });
}
return x_96374;
}
// F6 145367
Value f16939(Value type_96390, Value f3_96391, Value q2_96392, Value c2_96381) { 
Value b_96393 = ({ const Value t241270 = c2_96381; invoke(t241270, NM(3642), SITE(154816), nullptr, uint32_t(0)); });
(void)({ const Value t241271 = type_96390; set(b_96393, NM(89), t241271, SITE(154817)); t241271; });
(void)({ const Value t241272 = f3_96391; set(get(b_96393, NM(3643), SITE(154818)), NM(495), t241272, SITE(154819)); t241272; });
if (truthy(q2_96392)) {
(void)({ const Value t241273 = q2_96392; set(get(b_96393, NM(1154), SITE(154820)), NM(495), t241273, SITE(154821)); t241273; });
}
return b_96393;
}
// constructor 146100
Value w17000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96709 = c[0]; Value t242208 = c[1]; if (t242208.undef()) t242208 = get(global(NM(14), SITE(155708)), NM(1270), SITE(155709)); Value rnd5_96710 = t242208; 
(void)({ const Value t242209 = host4_96709; set(self, NM(182), t242209, SITE(155710)); t242209; });
(void)({ const Value t242210 = rnd5_96710; set(self, NM(1269), t242210, SITE(155711)); t242210; });
(void)({ const Value t242211 = made(SHAPE(2351), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(179), t242211, SITE(155712)); t242211; });
(void)({ const Value t242212 = Value(array()); set(self, NM(979), t242212, SITE(155713)); t242212; });
(void)({ const Value t242213 = Value(object()); set(self, NM(167), t242213, SITE(155714)); t242213; });
(void)({ const Value t242214 = self; invoke(t242214, NM(3756), SITE(155715), nullptr, uint32_t(0)); });
(void)({ const double t242215 = 0.0; set(self, NM(935), Value(t242215), SITE(155716)); t242215; });
(void)({ const Value t242217 = ({ const Value t242216 = global(NM(1028), SITE(155717)); invoke(t242216, NM(939), SITE(155718), nullptr, uint32_t(0)); }); set(self, NM(2102), t242217, SITE(155719)); t242217; });
(void)({ const Value t242218 = Value(array()); set(self, NM(1912), t242218, SITE(155720)); t242218; });
return self;
}
// on13 146224
Value w17026(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_96767 = c.fn->held_()[0];   
return Value(equal(turn5_96767, get(self, NM(363), SITE(155934))));
}
// play 146405
Value w17080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96922 = c[0]; Value cut3_96923 = c[1]; Value who4_96924 = c[2]; 
if (truthy(({ Value t242853; t242853 = ({ const Value t242854 = self; const Value t242855 = get(t242854, NM(1447), SITE(156182)); if (t242855.none()) goto L242852; call(t242855, t242854, nullptr, uint32_t(0)); }); L242852: t242853; }))) {
return Value(false);
}
if (truthy(({ const Value t242856 = l_96922; ({ const Value t242857[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t242856, NM(55), SITE(156183), t242857, uint32_t(1)); }); }))) {
{
Value t_96928 = ({ const Value t242858 = l_96922; ({ const Value t242859[] = {Value(function(w17082, "", 1, {}, 2))}; invoke(t242858, NM(52), SITE(156184), t242859, uint32_t(1)); }); }); Value sec8_96929 = ({ const Value t242860 = t_96928; ({ const Value t242861[] = {Value(function(w17083, "", 2, {}, 2)), Value(0.0)}; invoke(t242860, NM(498), SITE(156185), t242861, uint32_t(2)); }); }); Value now5_96930 = ({ const Value t242862 = global(NM(1028), SITE(156186)); invoke(t242862, NM(939), SITE(156187), nullptr, uint32_t(0)); }); Value at14_96931 = (truthy(cut3_96923) ? now5_96930 : Value(Jmax(num(now5_96930), num(({ const Value t242863 = get(self, NM(935), SITE(156188)); truthy(t242863) ? t242863 : Value(0.0); })))));
if (((num(at14_96931) - num(now5_96930)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t242864 = self; ({ const Value t242865[] = {Value((num(at14_96931) - num(now5_96930))), listed({({ const Value t242868 = ({ const Value t242866 = t_96928; ({ const Value t242867[] = {Value(function(w17084, "", 1, {}, 2))}; invoke(t242866, NM(16), SITE(156189), t242867, uint32_t(1)); }); }); ({ const Value t242869[] = {TX(197)}; invoke(t242868, NM(17), SITE(156190), t242869, uint32_t(1)); }); }), sec8_96929, ({ const Value t242873 = ({ Value t242871; t242871 = ({ const Value t242872 = get(self, NM(633), SITE(156191)); if (t242872.none()) goto L242870; get(t242872, NM(1357), SITE(156192)); }); L242870: t242871; }); truthy(t242873) ? t242873 : TX(2); })}), cut3_96923}; invoke(t242864, NM(1743), SITE(156193), t242865, uint32_t(3)); }); });
(void)({ const Value t242874 = add(add(at14_96931, Value((num(sec8_96929) * 1000.0))), Value(250.0)); set(self, NM(935), t242874, SITE(156194)); t242874; });
(void)({ const Value t242875 = get(self, NM(935), SITE(156195)); set(self, NM(2102), t242875, SITE(156196)); t242875; });
(void)({ const Value t242876 = get(self, NM(1912), SITE(156197)); ({ const Value t242877[] = {({ const Value t242880 = ({ const Value t242878 = t_96928; ({ const Value t242879[] = {Value(function(w17085, "", 1, {}, 2))}; invoke(t242878, NM(16), SITE(156198), t242879, uint32_t(1)); }); }); ({ const Value t242881[] = {TX(197)}; invoke(t242880, NM(17), SITE(156199), t242881, uint32_t(1)); }); })}; invoke(t242876, NM(2), SITE(156200), t242877, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_96925 = ({ const Value t242882 = global(NM(1028), SITE(156201)); invoke(t242882, NM(939), SITE(156202), nullptr, uint32_t(0)); }); Value sec7_96926 = ({ const Value t242883 = l_96922; ({ const Value t242884[] = {Value(function(w17086, "", 2, {}, 2)), Value(0.0)}; invoke(t242883, NM(498), SITE(156203), t242884, uint32_t(2)); }); });
(void)({ const Value t242885 = get(self, NM(182), SITE(156204)); ({ const Value t242886[] = {TX(14133), made(SHAPE(2358), {({ const Value t242887 = l_96922; ({ const Value t242888[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t242887, NM(16), SITE(156205), t242888, uint32_t(1)); }); }), ({ const Value t242889 = l_96922; ({ const Value t242890[] = {Value(function(w17088, "", 1, {}, 2))}; invoke(t242889, NM(16), SITE(156206), t242890, uint32_t(1)); }); }), cut3_96923})}; invoke(t242885, NM(2317), SITE(156207), t242886, uint32_t(2)); }); });
(void)({ const Value t242892 = add(({ Value t242891 = (truthy(cut3_96923) ? now4_96925 : Value(Jmax(num(now4_96925), num(get(self, NM(935), SITE(156208)))))); add(t242891, Value((num(sec7_96926) * 1000.0))); }), Value(250.0)); set(self, NM(935), t242892, SITE(156209)); t242892; });
(void)({ const Value t242893 = get(self, NM(935), SITE(156210)); set(self, NM(2102), t242893, SITE(156211)); t242893; });
(void)({ const Value t242894 = who4_96924; set(self, NM(909), t242894, SITE(156212)); t242894; });
(void)({ const Value t242895 = get(self, NM(1912), SITE(156213)); ({ const Value t242896[] = {({ const Value t242899 = ({ const Value t242897 = l_96922; ({ const Value t242898[] = {Value(function(w17089, "", 1, {}, 2))}; invoke(t242897, NM(16), SITE(156214), t242898, uint32_t(1)); }); }); ({ const Value t242900[] = {TX(197)}; invoke(t242899, NM(17), SITE(156215), t242900, uint32_t(1)); }); })}; invoke(t242895, NM(2), SITE(156216), t242896, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1912), SITE(156217)), SITE(156218)), Value(60.0), 1)) {
(void)({ const Value t242901 = get(self, NM(1912), SITE(156219)); invoke(t242901, NM(242), SITE(156220), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 146762
Value w17130(const Call& c) { (void)c;     Value a2_97072 = c[0]; 
return get(a2_97072, NM(2470), SITE(156702));
}
// tone3 148049
Value f17237(Value q2_97715, Value a2_97716, Value L3_97691, Value lit6_97695, double hazy2_97699) { Globals& G = *now_; if (missing(a2_97716)) a2_97716 = Value(0.0); 
return ({ const Value t245387[] = {({ const Value t245388[] = {({ const Value t245389[] = {({ const Value t245390 = L3_97691; ({ const Value t245391[] = {q2_97715}; invoke(t245390, NM(267), SITE(158351), t245391, uint32_t(1)); }); }), q2_97715, Value((0.42 * num(lit6_97695)))}; call(G.mixc2_1626, undefined, t245389, uint32_t(3)); }), get(L3_97691, NM(274), SITE(158352)), ({ const Value t245392[] = {add(Value(hazy2_97699), a2_97716)}; call(G.clamp4_220, undefined, t245392, uint32_t(1)); })}; call(G.mixc2_1626, undefined, t245388, uint32_t(3)); })}; call(G.css2_1625, undefined, t245387, uint32_t(1)); });
}
Value w17237(const Call& c) { (void)c; const Value L3_97691 = c.fn->held_()[0]; const Value lit6_97695 = c.fn->held_()[1]; const double hazy2_97699 = num(c.fn->held_()[2]); return Value(f17237(c[0], c[1], L3_97691, lit6_97695, hazy2_97699)); }
// function 148092
Value w17240(const Call& c) { (void)c;   const Value q__97735 = c.fn->held_()[0];  Value p_97744 = c[0]; 
return ({ const Value t245399 = p_97744; ({ const Value t245400[] = {q__97735}; invoke(t245399, NM(16), SITE(158356), t245400, uint32_t(1)); }); });
}
// function 148443
Value w17289(const Call& c) { (void)c;   const Value n3_98049 = c.fn->held_()[0];  Value q2_98053 = c[0]; 
double X_98054 = num(({ const Value t245942 = global(NM(14), SITE(158812)); ({ Arr* t245943 = array(1); spread(t245943, ({ const Value t245945 = ({ const Value t245944 = get(q2_98053, NM(221), SITE(158813)); truthy(t245944) ? t245944 : get(q2_98053, NM(183), SITE(158814)); }); ({ const Value t245946[] = {Value(function(w17290, "", 1, {}, 2))}; invoke(t245945, NM(16), SITE(158815), t245946, uint32_t(1)); }); })); const Value t245943r = invoke(t245942, NM(287), SITE(158816), t245943->a, uint32_t(t245943->n)); keep(t245943); t245943r; }); }));
return Value(((X_98054 >= (num(n3_98049) * 50.0)) && (X_98054 < ((num(n3_98049) * 50.0) + 50.0))));
}
// function 150080
Value w17448(const Call& c) { (void)c;     Value q3_98776 = c[0]; 
return element(q3_98776, 1.0);
}
// no 150510
Value w17491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t248757 = self; invoke(t248757, NM(1945), SITE(161911), nullptr, uint32_t(0)); }))));
}
// only 151618
Value w17595(const Call& c) { (void)c;     Value x_99084 = c[0]; 
return Value(!truthy(get(x_99084, NM(269), SITE(162309))));
}
// log 151640
Value w17601(const Call& c) { (void)c;     Value x_99090 = c[0]; Value k_99091 = c[1]; 
return glue({TX(14574), (equal(k_99091, TX(7985)) ? TX(14575) : TX(14576))});
}
// only 151878
Value w17677(const Call& c) { Globals& G = *now_; (void)c;     Value x_99156 = c[0]; 
return Value(!truthy(({ const Value t249236[] = {x_99156}; call(G.know_4577, undefined, t249236, uint32_t(1)); })));
}
// only 152104
Value w17733(const Call& c) { (void)c;     Value x_99214 = c[0]; 
return Value(!truthy(({ const Value t249288 = listed({TX(2964), TX(2963), TX(2397)}); ({ const Value t249289[] = {get(get(x_99214, NM(181), SITE(162471)), NM(445), SITE(162472))}; invoke(t249288, NM(277), SITE(162473), t249289, uint32_t(1)); }); })));
}
// log 152220
Value w17768(const Call& c) { (void)c;     Value x_99260 = c[0]; Value k_99261 = c[1]; 
return (equal(k_99261, TX(2957)) ? TX(15278) : (equal(k_99261, TX(2482)) ? TX(15279) : TX(15280)));
}
// score 153019
Value w17928(const Call& c) { (void)c;     Value s2_99517 = c[0]; Value cls_99518 = c[1]; Value id_99519 = c[2]; Value p_99520 = c[3]; 
Value o_99521 = ({ const Value t249705 = element(get(s2_99517, NM(2030), SITE(162864)), cls_99518); const Value t249706 = id_99519; Value t249704 = element(t249705, t249706); if (!truthy(t249704)) { t249704 = Value(array()); put(t249705, t249706, t249704); } t249704; });
(void)({ const Value t249707 = p_99520; put(o_99521, Value((std::ceil((num(get(s2_99517, NM(1900), SITE(162865))) / 2.0)) - 1.0)), t249707); t249707; });
return undefined;
}
// hornsFor 153058
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value i_99538 = c[0]; 
return (truthy(({ const Value t249735[] = {i_99538}; call(G.roadable_4686, undefined, t249735, uint32_t(1)); })) ? ({ const Value t249733 = G.HORNS2_4723; ({ const Value t249734[] = {Value(function(w17939, "", 1, {i_99538}, 2))}; invoke(t249733, NM(52), SITE(162879), t249734, uint32_t(1)); }); }) : Value(array()));
}
// plain10 153079
Value w17950(const Call& c) { (void)c;     Value car3_99552 = c[0]; Value x_99553 = c[1]; 
return Value(({ Value t249775 = ({ const Value t249773 = get(x_99553, NM(236), SITE(162901)); !t249773.none() ? t249773 : Value(1.0); }); less(t249775, Value((0.35 - ((0.3 * num(({ const Value t249774 = get(car3_99552, NM(1972), SITE(162902)); truthy(t249774) ? t249774 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 153084
Value w17956(const Call& c) { (void)c;     Value q2_99564 = c[0]; 
return Value(!truthy(({ const Value t249797 = regex(TX(15359), ""); ({ const Value t249798[] = {get(q2_99564, NM(854), SITE(162926))}; invoke(t249797, NM(210), SITE(162927), t249798, uint32_t(1)); }); })));
}
// text 153510
Value w18036(const Call& c) { (void)c;      
return TX(15402);
}
// title 153515
Value w18053(const Call& c) { (void)c;      
return TX(15412);
}
// trial 154344
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99948 = c[0]; 
Value e_99949 = get(s2_99948, NM(2034), SITE(163931));
(void)({ const Value t251139[] = {({ const Value t251141 = ({ const Value t251140 = e_99949; !truthy(t251140) ? t251140 : Value(equal(get(e_99949, NM(1755), SITE(163932)), TX(3316))); }); !truthy(t251141) ? t251141 : Value(less(get(e_99949, NM(2090), SITE(163933)), Value(0.0), 1)); }), TX(15623)}; call(G.need2_4786, undefined, t251139, uint32_t(2)); });
(void)({ const Value t251142 = TX(3338); set(e_99949, NM(1019), t251142, SITE(163934)); t251142; });
(void)({ const Value t251143 = TX(512); set(e_99949, NM(1755), t251143, SITE(163935)); t251143; });
return undefined;
}
// gapText 155106
Value w18228(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100067 = c[0]; Value t_100068 = c[1]; Value e_100069 = c[2]; 
double v_100070 = (truthy(get(t_100068, NM(1861), SITE(164166))) ? (num(get(t_100068, NM(1861), SITE(164162))) / 3.6) : (truthy(get(t_100068, NM(2051), SITE(164165))) ? ({ double t251397 = (1.45 * num(({ Value t251396 = G.DISTM_4830; element(t251396, get(e_100069, NM(1337), SITE(164163))); }))); (t251397 / num(get(t_100068, NM(2051), SITE(164164)))); }) : 40.0)); double cm_100071 = Jround(((num(m3_100067) * v_100070) * 100.0));
return ((cm_100071 < 6.0) ? TX(15666) : ((cm_100071 < 100.0) ? glue({Value(cm_100071), TX(15667)}) : ({ const Value t251398[] = {get(e_100069, NM(110), SITE(164167)), TX(15668), TX(15669)}; call(G.by2_4627, undefined, t251398, uint32_t(3)); })));
}
// function 155665
Value w18301(const Call& c) { (void)c;     Value x_100240 = c[0]; 
return element(get(x_100240, NM(1952), SITE(164936)), 0.0);
}
// diary 155777
Value w18401(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100407 = c[0]; 
Value k_100408 = ({ const Value t252886 = G.TALE_4866; ({ const Value t252887[] = {s2_100407}; invoke(t252886, NM(1876), SITE(165704), t252887, uint32_t(1)); }); }); Value t_100409 = ({ const Value t252891 = ({ Value t252889; t252889 = ({ const Value t252890 = get(s2_100407, NM(1983), SITE(165705)); if (t252890.none()) goto L252888; get(t252890, NM(1361), SITE(165706)); }); L252888: t252889; }); truthy(t252891) ? t252891 : Value(array()); });
return made(SHAPE(2551), {TX(3620), TX(3655), TX(2), G.SCREENS_4859, get(s2_100407, NM(2035), SITE(165707)), ({ Arr* t252892 = array(2); spread(t252892, (truthy(lengthOf(k_100408, SITE(165709))) ? listed({made(SHAPE(2552), {Value(1.0), TX(16141), Value(toStr(lengthOf(k_100408, SITE(165708)))), k_100408, Value(array())})}) : Value(array()))); spread(t252892, (truthy(lengthOf(t_100409, SITE(165712))) ? listed({made(SHAPE(2552), {Value(1.0), TX(16142), Value(toStr(lengthOf(t_100409, SITE(165710)))), ({ const Value t252893 = t_100409; ({ const Value t252894[] = {Value(function(w18402, "", 1, {}, 2))}; invoke(t252893, NM(16), SITE(165711), t252894, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t252892}; })});
}
// function 155892
Value w18436(const Call& c) { Globals& G = *now_; (void)c;   const Value land_100471 = c.fn->held_()[0];  Value l_100473 = c[0]; 
return Value(equal(({ const Value t253037[] = {get(l_100473, NM(49), SITE(165864))}; call(G.landOf3_4746, undefined, t253037, uint32_t(1)); }), land_100471));
}
// word 156106
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100573 = c[0]; 
Value run9_100574 = get(self, NM(336), SITE(166307));
if ((!truthy(run9_100574) || !equal(get(t_100573, NM(1755), SITE(166308)), Value(1.0)))) {
return null;
}
Value d_100575 = (truthy(get(run9_100574, NM(1982), SITE(166310))) ? ({ const Value t253358 = self; ({ const Value t253359[] = {run9_100574}; invoke(t253358, NM(856), SITE(166309), t253359, uint32_t(1)); }); }) : Value(0.0)); bool on13_100576 = ({ Value t253360 = get(t_100573, NM(71), SITE(166311)); less(t253360, Value((-(equal(get(run9_100574, NM(261), SITE(166312)), TX(3336)) ? 0.4 : 0.5))), 3); });
return (on13_100576 ? TX(2818) : (((less(d_100575, Value((-0.6)), 0) && less(get(t_100573, NM(71), SITE(166316)), Value(0.0), 0)) && less(get(t_100573, NM(71), SITE(166317)), d_100575, 3)) ? glue({get(get(run9_100574, NM(1982), SITE(166313)), NM(64), SITE(166314)), TX(16178)}) : (equal(get(run9_100574, NM(261), SITE(166315)), TX(3336)) ? TX(4974) : TX(4975))));
}
// function 156768
Value w18519(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100667 = c.fn->held_()[0];  Value p2_100669 = c[0]; 
return ({ const Value t253608[] = {p2_100669, made(SHAPE(2565), {get(c2_100667, NM(122), SITE(166597)), ({ const Value t253609[] = {get(c2_100667, NM(122), SITE(166598)), get(c2_100667, NM(77), SITE(166599))}; call(G.pumping_4896, undefined, t253609, uint32_t(2)); }), ({ const Value t253610 = get(get(c2_100667, NM(77), SITE(166600)), NM(576), SITE(166601)); !t253610.none() ? t253610 : Value((0.35 + (0.5 * (Jmod(num(get(c2_100667, NM(122), SITE(166602))), 53.0) / 53.0)))); })})}; call(G.compressor_1522, undefined, t253608, uint32_t(2)); });
}
// host 157412
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4948;
}
// function 158211
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101148 = c[0]; 
double a2_101149 = (truthy(get(get(c2_101148, NM(77), SITE(167611)), NM(3433), SITE(167612))) ? 0.5 : (num(get(c2_101148, NM(122), SITE(167610))) * 1.9)); double R3_101150 = 1.08; double Y_101151 = ({ Value t254845 = get(get(c2_101148, NM(2205), SITE(167613)), NM(88), SITE(167614)); (num(t254845) - ({ double t254844 = (G.HIGH6_4949 - 0.45); (t254844 * num(get(get(c2_101148, NM(2205), SITE(167615)), NM(135), SITE(167616)))); })); });
(void)({ const Value t254846 = get(c2_101148, NM(221), SITE(167617)); ({ const Value t254847[] = {({ const Value t254848 = c2_101148; ({ const Value t254849[] = {get(get(c2_101148, NM(633), SITE(167618)), NM(2155), SITE(167619))}; invoke(t254848, NM(83), SITE(167620), t254849, uint32_t(1)); }); }), Value(Y_101151), Value(function(w18719, "", 1, {Value(a2_101149), Value(R3_101150)}, 2))}; invoke(t254846, NM(53), SITE(167621), t254847, uint32_t(3)); }); });
return undefined;
}
// key4 158298
Value w18737(const Call& c) { (void)c;     Value s2_101219 = c[0]; 
return ({ const Value t254968 = listed({get(s2_101219, NM(276), SITE(167719)), get(s2_101219, NM(3157), SITE(167720)), get(s2_101219, NM(2201), SITE(167721)), get(s2_101219, NM(371), SITE(167722)), get(s2_101219, NM(2069), SITE(167723)), get(s2_101219, NM(2202), SITE(167724)), get(s2_101219, NM(1812), SITE(167725))}); invoke(t254968, NM(17), SITE(167726), nullptr, uint32_t(0)); });
}
// OWNED 158623
Value w18816(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5046;
}
// key5 158708
Value w18856(const Call& c) { (void)c;     Value s2_101388 = c[0]; 
return ({ const Value t255426 = listed({TX(2743), Value(Jround((num(({ const Value t255425 = get(s2_101388, NM(102), SITE(168057)); !t255425.none() ? t255425 : Value(14.0); })) * 3.0))), get(s2_101388, NM(488), SITE(168058)), get(s2_101388, NM(1346), SITE(168059)), get(s2_101388, NM(72), SITE(168060))}); invoke(t255426, NM(17), SITE(168061), nullptr, uint32_t(0)); });
}
// function 159730
Value w18930(const Call& c) { (void)c;   const Value d_101588 = c.fn->held_()[0];  Value q2_101594 = c[0]; 
return Value((num(q2_101594) * (0.2 + (0.8 * num(d_101588)))));
}
// function 160668
Value w19102(const Call& c) { (void)c;     Value a3_102056 = c[0]; Value b_102057 = c[1]; 
return (({ Value t257402 = element(b_102057, 0.0); less(t257402, element(a3_102056, 0.0), 1); }) ? b_102057 : a3_102056);
}
// play 160698
Value w19128(const Call& c) { (void)c;   const Value d_102099 = c.fn->held_()[0];  Value c2_102100 = c[0]; 
return f5720(c2_102100, d_102099);
}
// baked 160986
Value w19152(const Call& c) { (void)c;     Value p_102168 = c[0]; Value x_102169 = c[1]; Value y_102170 = c[2]; Value t_102171 = c[3]; 
return ({ const Value t257611 = p_102168; ({ const Value t257612[] = {x_102169, y_102170, Value(function(w19153, "", 1, {t_102171}, 2))}; invoke(t257611, NM(431), SITE(169525), t257612, uint32_t(3)); }); });
}
// arch3 161610
Value w19173(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102236 = c[0]; 
Value d_102237 = ({ const Value t257703[] = {G16_102236}; call(G.side6_5148, undefined, t257703, uint32_t(1)); }); double post2_102238 = (truthy(get(G16_102236, NM(555), SITE(169600))) ? ({ double t257704 = (num(get(G16_102236, NM(1915), SITE(169596))) - 1.32); Jmin(t257704, (num(get(G16_102236, NM(534), SITE(169597))) - 0.14)); }) : ({ Value t257705 = add(get(G16_102236, NM(1915), SITE(169598)), Value(1.32)); Jmax(num(t257705), num(add(get(G16_102236, NM(532), SITE(169599)), Value(0.14)))); })); double out10_102239 = std::fabs((post2_102238 - num(get(G16_102236, NM(1915), SITE(169601)))));
return made(SHAPE(2616), {d_102237, Value(post2_102238), Value(out10_102239)});
}
// function 161849
Value w19180(const Call& c) { Globals& G = *now_; (void)c;     Value t_102266 = c[0]; 
return Value(less(t_102266, Value(G.HALF8_5156), 1));
}
// where 162193
Value f19201(Value t_102303, double hole5_102300, Value a2_102299) { Globals& G = *now_; 
return ({ const Value t257766[] = {Value(hole5_102300), a2_102299, (less(t_102303, Value(4.0), 0) ? ({ const Value t257767[] = {Value((num(t_102303) / 4.0))}; call(G.clamp41_5164, undefined, t257767, uint32_t(1)); }) : Value((less(t_102303, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257768[] = {Value(((num(t_102303) - 7.0) / 5.0))}; call(G.clamp41_5164, undefined, t257768, uint32_t(1)); }))))))}; call(G.mix28_5165, undefined, t257766, uint32_t(3)); });
}
// function 162441
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102520 = c[0]; 
const Value t258340 = c2_102520; needObject(t258340); Value P14_102521 = get(t258340, NM(633), SITE(170096)); Value g_102522 = ({ const Value t258341[] = {get(c2_102520, NM(910), SITE(170097)), Value((num(get(P14_102521, NM(12), SITE(170098))) - 0.5))}; construct(G.Way2_4924, t258341, uint32_t(2)); }); Value h4_102523 = ({ const Value t258342[] = {TX(2886), get(P14_102521, NM(447), SITE(170099))}; construct(G.Way2_4924, t258342, uint32_t(2)); }); Value a2_102524 = get(P14_102521, NM(3954), SITE(170100));
(void)({ const Value t258345 = ({ const Value t258343 = g_102522; ({ const Value t258344[] = {a2_102524, Value(1.35)}; invoke(t258343, NM(918), SITE(170101), t258344, uint32_t(2)); }); }); ({ const Value t258346[] = {Value(1.0)}; invoke(t258345, NM(644), SITE(170102), t258346, uint32_t(1)); }); });
Value t0_102525 = get(g_102522, NM(122), SITE(170103));
(void)({ const Value t258355 = ({ const Value t258353 = ({ const Value t258351 = ({ const Value t258349 = ({ const Value t258347 = g_102522; ({ const Value t258348[] = {TX(58), Value(3.0)}; invoke(t258347, NM(922), SITE(170104), t258348, uint32_t(2)); }); }); ({ const Value t258350[] = {TX(926), Value(0.8)}; invoke(t258349, NM(922), SITE(170105), t258350, uint32_t(2)); }); }); ({ const Value t258352[] = {TX(747), Value(3.0)}; invoke(t258351, NM(922), SITE(170106), t258352, uint32_t(2)); }); }); ({ const Value t258354[] = {Value((num(get(P14_102521, NM(12), SITE(170107))) - 0.5)), Value(1.35)}; invoke(t258353, NM(918), SITE(170108), t258354, uint32_t(2)); }); }); ({ const Value t258356[] = {Value(1.0)}; invoke(t258355, NM(75), SITE(170109), t258356, uint32_t(1)); }); });
(void)({ const Value t258365 = ({ const Value t258363 = ({ const Value t258361 = ({ const Value t258359 = ({ const Value t258357 = h4_102523; ({ const Value t258358[] = {Value((num(t0_102525) - 0.3))}; invoke(t258357, NM(935), SITE(170110), t258358, uint32_t(1)); }); }); ({ const Value t258360[] = {Value((-1.0))}; invoke(t258359, NM(644), SITE(170111), t258360, uint32_t(1)); }); }); ({ const Value t258362[] = {TX(941), Value(3.0)}; invoke(t258361, NM(922), SITE(170112), t258362, uint32_t(2)); }); }); ({ const Value t258364[] = {TX(920), Value(4.2), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258363, NM(922), SITE(170113), t258364, uint32_t(3)); }); }); invoke(t258365, NM(75), SITE(170114), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {({ const Value t258366[] = {g_102522, h4_102523}; call(G.long2_5171, undefined, t258366, uint32_t(2)); }), listed({listed({add(t0_102525, Value(0.2)), TX(3315), TX(16679)}), listed({add(t0_102525, Value(3.2)), TX(2886), TX(16704)})}), Value(array()), Value(function(w19281, "at", 1, {h4_102523, g_102522}, 2))});
}
// function 162523
Value w19302(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102591 = c[0]; 
const Value t258505 = c2_102591; needObject(t258505); Value P14_102592 = get(t258505, NM(633), SITE(170233)); double x_102593 = (num(get(get(get(P14_102592, NM(53), SITE(170234)), NM(632), SITE(170235)), NM(7), SITE(170236))) - 0.22); Value k_102594 = ({ const Value t258506[] = {TX(944), Value((num(get(P14_102592, NM(12), SITE(170237))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258506, uint32_t(3)); }); Value h4_102595 = ({ const Value t258507[] = {TX(2886), get(P14_102592, NM(447), SITE(170238))}; construct(G.Way2_4924, t258507, uint32_t(2)); });
(void)({ const Value t258510 = ({ const Value t258508 = k_102594; ({ const Value t258509[] = {Value(x_102593), Value(1.1)}; invoke(t258508, NM(918), SITE(170239), t258509, uint32_t(2)); }); }); ({ const Value t258511[] = {Value(1.0)}; invoke(t258510, NM(644), SITE(170240), t258511, uint32_t(1)); }); });
Value t0_102596 = get(k_102594, NM(122), SITE(170241));
(void)({ const Value t258518 = ({ const Value t258516 = ({ const Value t258514 = ({ const Value t258512 = k_102594; ({ const Value t258513[] = {TX(4082), Value(4.6), made(SHAPE(104), {TX(3932)})}; invoke(t258512, NM(922), SITE(170242), t258513, uint32_t(3)); }); }); ({ const Value t258515[] = {TX(816), Value(2.6)}; invoke(t258514, NM(922), SITE(170243), t258515, uint32_t(2)); }); }); ({ const Value t258517[] = {Value((num(get(P14_102592, NM(12), SITE(170244))) - 0.5)), Value(1.2)}; invoke(t258516, NM(918), SITE(170245), t258517, uint32_t(2)); }); }); ({ const Value t258519[] = {Value(1.0)}; invoke(t258518, NM(75), SITE(170246), t258519, uint32_t(1)); }); });
return made(SHAPE(2578), {get(k_102594, NM(122), SITE(170247)), listed({listed({Value(((((x_102593 - num(get(P14_102592, NM(12), SITE(170248)))) + 0.5) / 1.1) + 4.8)), TX(944), TX(16709)})}), ({ const Value t258523 = ({ const Value t258521 = ({ const Value t258520[] = {add(t0_102596, Value(0.1)), add(t0_102596, Value(4.5))}; call(G.backs2_4919, undefined, t258520, uint32_t(2)); }); ({ const Value t258522[] = {Value(function(w19303, "", 2, {}, 2))}; invoke(t258521, NM(52), SITE(170249), t258522, uint32_t(1)); }); }); ({ const Value t258524[] = {Value(function(w19304, "", 1, {}, 2))}; invoke(t258523, NM(16), SITE(170250), t258524, uint32_t(1)); }); }), Value(function(w19305, "at", 1, {k_102594, Value(x_102593), t0_102596}, 2))});
}
// function 163402
Value w19420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_102883 = c[0]; 
return ({ const Value t259509 = p_102883; ({ const Value t259510[] = {add(get(get(self, NM(445), SITE(171194)), NM(447), SITE(171195)), Value(0.4)), Value(1.5), Value(function(w19421, "", 1, {}, 2))}; invoke(t259509, NM(431), SITE(171196), t259510, uint32_t(3)); }); });
}
// sat 163639
Value w19463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_102852 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_102989 = c[0]; 
if ((!truthy(get(get(self, NM(554), SITE(171720)), NM(1928), SITE(171721))) || !truthy(get(_Shop_102852->v, NM(1990), SITE(171722))))) {
return a2_102989;
}
Value q2_102990 = ({ const Value t260015 = _Shop_102852->v; ({ const Value t260016[] = {get(get(self, NM(554), SITE(171723)), NM(1928), SITE(171724)), get(self, NM(425), SITE(171725)), get(get(self, NM(554), SITE(171726)), NM(2131), SITE(171727))}; invoke(t260015, NM(1990), SITE(171728), t260016, uint32_t(3)); }); });
return ({ Obj* t260017 = object(3); copyInto(t260017, a2_102989); t260017->put(NM(450), ({ Arr* t260018 = array(2); spread(t260018, get(q2_102990, NM(450), SITE(171729))); spread(t260018, ({ const Value t260019 = get(a2_102989, NM(450), SITE(171730)); truthy(t260019) ? t260019 : Value(array()); })); Value{t260018}; })); t260017->put(NM(930), ({ Obj* t260020 = object(2); copyInto(t260020, get(q2_102990, NM(930), SITE(171731))); copyInto(t260020, get(a2_102989, NM(930), SITE(171732))); Value{t260020}; })); Value{t260017}; });
}
// function 163970
Value w19526(const Call& c) { (void)c;   const Value id_103195 = c.fn->held_()[0];  Value q2_103202 = c[0]; 
return Value(({ Value t260685 = get(q2_103202, NM(49), SITE(172359)); equal(t260685, ({ const Value t260684[] = {id_103195}; call(global(NM(1106), SITE(172360)), undefined, t260684, uint32_t(1)); })); }));
}
// function 164862
Value w19676(const Call& c) { (void)c;   const Value o_103557 = c.fn->held_()[0];  Value x_103558 = c[0]; Value k_103559 = c[1]; 
return f692(x_103558, TX(1028), Value(0.0), Value(0.0), k_103559, ({ Obj* t261564 = object(2); t261564->put(NM(4), Value(1.0)); copyInto(t261564, o_103557); Value{t261564}; }));
}
// function 165313
Value w19740(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103878 = c.fn->held_()[0];  Value a2_103883 = c[0]; Value n3_103884 = c[1]; 
Value o_103885 = ({ const Value t262235 = G.lot3_5320; ({ const Value t262236[] = {c2_103878, n3_103884}; invoke(t262235, NM(101), SITE(173432), t262236, uint32_t(2)); }); });
return (less(o_103885, Value(0.01), 0) ? Value(array()) : listed({listed({a2_103883, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_103885)))}), listed({Value((num(a2_103883) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_103885)))}), listed({a2_103883, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_103885)))})}));
}
// function 165772
Value w19799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104059 = c[0]; 
return Value(({ Value t262885 = get(q2_104059, NM(49), SITE(173916)); equal(t262885, get(self, NM(101), SITE(173917))); }));
}
// step 165809
Value w19801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104065 = c[0]; 
if ((!looseEqual(get(self, NM(1313), SITE(173966)), null) && ({ Value t262935 = ({ const Value t262931 = self; const Value t262933 = get(t262931, NM(1313), SITE(173967)); const Value t262934 = add(t262933, dt_104065); set(t262931, NM(1313), t262934, SITE(173968)); t262934; }); less(t262935, Value(G.SIGNED_5347), 1); }))) {
return ({ const Value t262936 = self; ({ const Value t262937[] = {TX(3013)}; invoke(t262936, NM(2798), SITE(173969), t262937, uint32_t(1)); }); });
}
(void)({ const Value t262938 = self; const Value t262940 = get(t262938, NM(830), SITE(173970)); const Value t262941 = add(t262940, dt_104065); set(t262938, NM(830), t262941, SITE(173971)); t262941; });
Value id_104066 = get(self, NM(101), SITE(173972)); Value was_104067 = get(self, NM(122), SITE(173973));
if (truthy(id_104066)) {
{
Value t_104071 = add(get(self, NM(122), SITE(173974)), dt_104065);
if (equal(id_104066, TX(3014))) {
{
(void)({ const Value t262942 = self; invoke(t262942, NM(1839), SITE(173975), nullptr, uint32_t(0)); });
Value live3_104073 = ({ const Value t262944 = get(self, NM(1915), SITE(173976)); !truthy(t262944) ? t262944 : ({ const Value t262943 = get(get(self, NM(3524), SITE(173977)), NM(932), SITE(173978)); invoke(t262943, NM(2100), SITE(173979), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(336), SITE(173980)))) {
(void)({ const Value t262945 = self; const Value t262947 = get(t262945, NM(2135), SITE(173981)); const Value t262948 = add(t262947, dt_104065); set(t262945, NM(2135), t262948, SITE(173982)); t262948; });
} else {
if (truthy((truthy(live3_104073) ? ({ const Value t262949 = get(get(self, NM(3524), SITE(173983)), NM(932), SITE(173984)); invoke(t262949, NM(1449), SITE(173985), nullptr, uint32_t(0)); }) : Value(({ Value t262950 = t_104071; less(t262950, Value((G.START4_5307 + 0.45)), 1); }))))) {
{
(void)({ const bool t262951 = true; set(self, NM(336), Value(t262951), SITE(173986)); t262951; });
(void)({ const double t262952 = 0.0; set(self, NM(2135), Value(t262952), SITE(173987)); t262952; });
(void)({ const double t262954 = ({ Value t262953 = t_104071; Jmax(num(t262953), G.START4_5307); }); set(self, NM(3997), Value(t262954), SITE(173988)); t262954; });
(void)({ const Value t262956 = (t_104071 = Value(({ Value t262955 = t_104071; Jmax(num(t262955), G.START4_5307); }))); set(self, NM(122), t262956, SITE(173989)); t262956; });
}
} else {
if (truthy(({ const Value t262959 = ({ const Value t262958 = live3_104073; !truthy(t262958) ? t262958 : Value(({ Value t262957 = t_104071; less(t262957, Value((G.START4_5307 + 0.42)), 1); })); }); !truthy(t262959) ? t262959 : Value(less(get(self, NM(1443), SITE(173990)), Value(3.0), 0)); }))) {
{
(void)({ const Value t262960 = self; const Value t262962 = get(t262960, NM(1443), SITE(173991)); const Value t262963 = add(t262962, dt_104065); set(t262960, NM(1443), t262963, SITE(173992)); t262963; });
(void)(t_104071 = Value((G.START4_5307 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t262964 = t_104071; set(self, NM(122), t262964, SITE(173993)); t262964; });
Value snd_104072 = get(get(self, NM(3524), SITE(173994)), NM(902), SITE(173995));
while ((({ Value t262965 = get(self, NM(3620), SITE(173996)); less(t262965, lengthOf(element(G.CUES_5350, id_104066), SITE(173997)), 0); }) && ({ Value t262968 = element(({ Value t262966 = element(G.CUES_5350, id_104066); element(t262966, get(self, NM(3620), SITE(173998))); }), 0.0); less(t262968, ({ Value t262967 = t_104071; add(t262967, Value(G.AHEAD2_5196)); }), 2); }))) {
{
const Value t262974 = listOf(({ Value t262973 = element(G.CUES_5350, id_104066); element(t262973, ({ const Value t262969 = self; const double t262971 = num(get(t262969, NM(3620), SITE(173999))); const double t262972 = (t262971 + 1.0); set(t262969, NM(3620), Value(t262972), SITE(174000)); t262971; })); })); Value at14_104074 = element(t262974, 0.0); Value k_104075 = element(t262974, 1.0); Value dB_104076 = element(t262974, 2.0); Value side7_104077 = element(t262974, 3.0); Value behind6_104078 = element(t262974, 4.0);
if (truthy(snd_104072)) {
{
(void)({ const Value t262975 = (truthy(behind6_104078) ? TX(2848) : TX(4086)); set(snd_104072, NM(419), t262975, SITE(174001)); t262975; });
(void)({ const Value t262976 = snd_104072; ({ const Value t262977[] = {k_104075, dB_104076, side7_104077, Value(function(w19802, "", 0, {at14_104074, self}, 2)), null, made(SHAPE(2709), {behind6_104078})}; invoke(t262976, NM(890), SITE(174002), t262977, uint32_t(6)); }); });
}
}
}
}
if (({ bool t262979 = less(was_104067, element(G.END_5345, id_104066), 0); !(t262979 == ({ Value t262978 = t_104071; less(t262978, element(G.END_5345, id_104066), 0); })); })) {
(void)({ const Value t262980 = self; invoke(t262980, NM(1953), SITE(174003), nullptr, uint32_t(0)); });
}
}
}
for (Walk t262981(listed({TX(3014), TX(3012), TX(3013)})); t262981.next();) { Value k_104079 = t262981.now();
{
Value a2_104080 = ({ const Value t262982 = element(get(self, NM(3590), SITE(174004)), k_104079); truthy(t262982) ? t262982 : Value(0.0); }); double to_104081 = (equal(k_104079, id_104066) ? 1.0 : 0.0);
(void)({ Value t262985 = get(self, NM(3590), SITE(174005)); ({ const Value t262984 = ((std::fabs((to_104081 - num(a2_104080))) < 0.004) ? Value(to_104081) : add(a2_104080, Value(({ double t262983 = (to_104081 - num(a2_104080)); (t262983 * (1.0 - std::exp(((-num(dt_104065)) * 7.0)))); })))); put(t262985, k_104079, t262984); t262984; }); });
}
}
Value c2_104068 = get(self, NM(1343), SITE(174006)); Value g_104069 = ({ const Value t262986 = self; invoke(t262986, NM(1462), SITE(174007), nullptr, uint32_t(0)); }); double q2_104070 = (1.0 - std::exp(((-num(dt_104065)) * 3.4)));
for (Keys t262987(g_104069); t262987.next();) { Value k_104082 = t262987.now();
(void)({ const Value t262991 = ((std::fabs(({ Value t262990 = element(g_104069, k_104082); (num(t262990) - num(element(c2_104068, k_104082))); })) < 0.0008) ? element(g_104069, k_104082) : ({ Value t262989 = element(c2_104068, k_104082); add(t262989, Value((({ Value t262988 = element(g_104069, k_104082); (num(t262988) - num(element(c2_104068, k_104082))); }) * q2_104070))); })); put(c2_104068, k_104082, t262991); t262991; });
}
(void)({ Value t262994 = get(self, NM(1125), SITE(174010)); ({ const double t262993 = Jmin(1.0, num(({ Value t262992 = get(get(self, NM(1125), SITE(174008)), NM(588), SITE(174009)); add(t262992, Value((num(dt_104065) / 0.45))); }))); set(t262994, NM(588), Value(t262993), SITE(174011)); t262993; }); });
(void)({ const Value t262995 = self; invoke(t262995, NM(4003), SITE(174012), nullptr, uint32_t(0)); });
return undefined;
}
// function 166444
Value w19873(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104448 = c.fn->held_()[0]; const double h4_104444 = num(c.fn->held_()[1]); Box* z_104478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104442 = num(c.fn->held_()[3]);  Value p2_104480 = c[0]; 
Value u_104481 = ({ const Value t263976[] = {Value(0.052), Value((-0.098)), b_104448}; call(G.mix35_5337, undefined, t263976, uint32_t(3)); });
(void)({ const Value t263977 = p2_104480; ({ const Value t263978[] = {listed({listed({u_104481, Value((((-h4_104444) / 2.0) - 0.0015))}), listed({add(u_104481, Value(0.002)), Value((less(z_104478->v, Value((th2_104442 - 0.004)), 1) ? ((h4_104444 / 2.0) + 0.001) : ((-h4_104444) / 2.0)))})}), (less(z_104478->v, Value((th2_104442 - 0.004)), 1) ? TX(17141) : TX(17142)), Value(0.0062)}; invoke(t263977, NM(183), SITE(174873), t263978, uint32_t(3)); }); });
return undefined;
}
// live 168110
Value w20114(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105366 = c.fn->held_()[0];  Value p_105367 = c[0]; Value t_105368 = c[1]; 
(void)({ const Value t266117[] = {p_105367, get(q2_105366, NM(846), SITE(176109)), Value(6.5)}; call(G.auto_5422, undefined, t266117, uint32_t(3)); });
(void)({ const Value t266118[] = {p_105367, t_105368, TX(39), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_105368, Value(3.4), 0) ? made(SHAPE(551), {TX(61)}) : (less(t_105368, Value(5.4), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266119[] = {Value(0.3), Value(0.16), ({ const Value t266120[] = {t_105368, Value(5.4), Value(6.2)}; call(G.st3_5365, undefined, t266120, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266119, uint32_t(3)); }), ({ const Value t266121[] = {Value((-0.42)), Value(0.06), ({ const Value t266122[] = {t_105368, Value(5.4), Value(6.2)}; call(G.st3_5365, undefined, t266122, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266121, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5419, undefined, t266118, uint32_t(5)); });
(void)({ const Value t266123 = p_105367; ({ const Value t266124[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17389)}; invoke(t266123, NM(126), SITE(176110), t266124, uint32_t(5)); }); });
{ double a2_105369 = 0.06;
for (; (a2_105369 < 2.3); (void)(a2_105369 = (a2_105369 + 0.24))) {
{
(void)({ const Value t266126 = p_105367; ({ const Value t266127[] = {listed({listed({Value(a2_105369), Value(0.0)}), listed({Value((a2_105369 + 0.14)), Value(0.0)}), listed({Value((a2_105369 + 0.14)), Value(0.82)}), listed({Value((a2_105369 + 0.07)), Value(0.92)}), listed({Value(a2_105369), Value(0.82)})}), TX(3856)}; invoke(t266126, NM(221), SITE(176111), t266127, uint32_t(2)); }); });
}
} }
for (Walk t266128(listed({Value(0.24), Value(0.64)})); t266128.next();) { Value y_105370 = t266128.now();
(void)({ const Value t266129 = p_105367; ({ const Value t266130[] = {Value(0.0), y_105370, Value(2.32), Value(0.07), TX(17390)}; invoke(t266129, NM(126), SITE(176112), t266130, uint32_t(5)); }); });
}
return undefined;
}
// function 168409
Value w20164(const Call& c) { (void)c;     Value p2_105498 = c[0]; 
(void)({ const Value t266538 = p2_105498; ({ const Value t266539[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t266538, NM(315), SITE(176243), t266539, uint32_t(3)); }); });
for (Walk t266540(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t266540.next();) { Value a2_105499 = t266540.now();
(void)({ const Value t266541 = p2_105498; ({ const Value t266542[] = {Value((num(a2_105499) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17458)}; invoke(t266541, NM(126), SITE(176244), t266542, uint32_t(5)); }); });
}
(void)({ const Value t266543 = p2_105498; ({ const Value t266544[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16596)}; invoke(t266543, NM(126), SITE(176245), t266544, uint32_t(5)); }); });
(void)({ const Value t266545 = p2_105498; ({ const Value t266546[] = {Value(0.0), Value(0.13), Value(function(w20165, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t266545, NM(431), SITE(176246), t266546, uint32_t(5)); }); });
return undefined;
}
// function 168461
Value w20173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105523 = c[0]; 
return ({ const Value t266629[] = {p2_105523, made(SHAPE(570), {TX(3831)})}; call(G.mug_1529, undefined, t266629, uint32_t(2)); });
}
// live 168584
Value w20193(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105569 = c.fn->held_()[0];  Value p_105570 = c[0]; Value t_105571 = c[1]; 
Value u_105572 = ({ const Value t266774[] = {t_105571, Value(3.0), Value(3.7)}; call(G.st3_5365, undefined, t266774, uint32_t(3)); });
if (less(t_105571, Value(2.2), 0)) {
(void)({ const Value t266775[] = {p_105570, t_105571, TX(2776), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5419, undefined, t266775, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_105569, NM(1928), SITE(176330)), TX(1285)) && !equal(get(q2_105569, NM(1928), SITE(176331)), TX(4394)))) {
(void)({ const Value t266776 = p_105570; ({ const Value t266777[] = {Value(1.9), Value(0.74), Value(function(w20194, "", 1, {}, 2))}; invoke(t266776, NM(431), SITE(176332), t266777, uint32_t(3)); }); });
}
(void)({ const Value t266778[] = {p_105570, Value(2.0), TX(2776), made(SHAPE(2755), {t_105571, made(SHAPE(1392), {listed({({ const Value t266779[] = {Value(0.08), Value(0.46), u_105572}; call(G.mix38_5410, undefined, t266779, uint32_t(3)); }), ({ const Value t266780[] = {Value((-0.46)), Value((-0.16)), u_105572}; call(G.mix38_5410, undefined, t266780, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_105572)))), Value(0.03)})})}; call(G.man2_5418, undefined, t266778, uint32_t(4)); });
}
}
(void)({ const Value t266781[] = {p_105570, Value(3.35), TX(2880), made(SHAPE(2738), {add(t_105571, Value(1.0)), Value((-1.0)), TX(941)})}; call(G.man2_5418, undefined, t266781, uint32_t(4)); });
if (less(u_105572, Value(0.2), 1)) {
(void)({ const Value t266782 = p_105570; ({ const Value t266783[] = {add(Value((2.0 + 0.03)), ({ const Value t266784[] = {Value(0.08), Value(0.46), u_105572}; call(G.mix38_5410, undefined, t266784, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t266785[] = {Value((-0.46)), Value((-0.16)), u_105572}; call(G.mix38_5410, undefined, t266785, uint32_t(3)); }))) - 0.03)), Value(function(w20195, "", 1, {t_105571}, 2))}; invoke(t266782, NM(431), SITE(176333), t266783, uint32_t(3)); }); });
}
return undefined;
}
// function 169355
Value w20293(const Call& c) { (void)c;   const Value s2_105941 = c.fn->held_()[0];  Value p2_105943 = c[0]; 
(void)({ const Value t267566 = p2_105943; ({ const Value t267567[] = {s2_105941, Value(0.25), Value(0.02), Value(0.2), TX(17617), TX(11), Value(500.0)}; invoke(t267566, NM(122), SITE(176791), t267567, uint32_t(7)); }); });
return undefined;
}
// towerin 169683
Value w20351(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5502;
}
// back 169999
Value w20408(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106199 = c.fn->held_()[0];  Value p_106200 = c[0]; Value w_106201 = c[1]; Value h4_106202 = c[2]; 
(void)({ const Value t268453[] = {p_106200, w_106201, h4_106202, ({ Obj* t268454 = object(3); copyInto(t268454, G.NIGHTFIELD_5505); t268454->put(NM(2299), Value(0.9)); t268454->put(NM(2300), Value(0.26)); Value{t268454}; })}; call(G.strip3_5500, undefined, t268453, uint32_t(4)); });
(void)({ const Value t268455[] = {p_106200, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268457; t268457 = ({ const Value t268459 = ({ const Value t268458 = get(q2_106199, NM(302), SITE(177167)); if (t268458.none()) goto L268456; get(t268458, NM(181), SITE(177168)); }); if (t268459.none()) goto L268456; get(t268459, NM(74), SITE(177169)); }); L268456: t268457; })))})}; call(G.rail2_5476, undefined, t268455, uint32_t(5)); });
(void)({ const Value t268460[] = {p_106200, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268460, uint32_t(4)); });
for (Walk t268461(listed({Value(3.0), Value(3.22)})); t268461.next();) { Value a2_106203 = t268461.now();
(void)({ const Value t268462[] = {p_106200, a2_106203, Value(0.0), Value(0.0)}; call(G.hole4_5486, undefined, t268462, uint32_t(4)); });
}
return undefined;
}
// live 170568
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value p_106500 = c[0]; Value t_106501 = c[1]; Value q3_106502 = c[2]; 
if (less(({ Value t269241; t269241 = ({ const Value t269242 = get(q3_106502, NM(217), SITE(177529)); if (t269242.none()) goto L269240; get(t269242, NM(115), SITE(177530)); }); L269240: t269241; }), Value(20.0), 1)) {
{
(void)({ const Value t269243 = p_106500; ({ const Value t269244[] = {Value(0.8), Value(((num(get(q3_106502, NM(200), SITE(177531))) * 0.02) + 0.025)), Value(function(w20505, "", 1, {t_106501}, 2))}; invoke(t269243, NM(431), SITE(177532), t269244, uint32_t(3)); }); });
return undefined;
}
}
Value u_106503 = ({ const Value t269245[] = {q3_106502, t_106501, Value(0.6), Value(2.4)}; call(G.since_5511, undefined, t269245, uint32_t(4)); });
(void)({ double t269248 = (0.98 - (0.16 * num(u_106503))); double t269249 = ((num(get(q3_106502, NM(200), SITE(177533))) * 0.5) - 0.1); double t269250 = ((-0.12) + (0.02 * num(({ const Value t269246[] = {Value((num(t_106501) * 1.4))}; call(G.sin11_5466, undefined, t269246, uint32_t(1)); })))); f5991(p_106500, TX(205), Value(t269248), Value(t269249), Value(t269250), 1.0, ({ Obj* t269247 = object(2); copyInto(t269247, get(G.CUFF_5515, NM(2003), SITE(177534))); t269247->put(NM(114), Value((-1.0))); Value{t269247}; })); });
return undefined;
}
// dotnear 170636
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106542 = c[0]; 
return ({ const Value t269362[] = {Value(1.7), Value(0.0), Value(function(w20518, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20519, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269362, uint32_t(4)); });
}
// function 170720
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106608 = c[0]; 
(void)({ const Value t269500 = p2_106608; ({ const Value t269501[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(17952), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269500, NM(126), SITE(177643), t269501, uint32_t(8)); }); });
(void)({ const Value t269502 = p2_106608; ({ const Value t269503[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(17956), Value(0.0)}; invoke(t269502, NM(216), SITE(177644), t269503, uint32_t(6)); }); });
return undefined;
}
// say 171230
Value w20646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106929 = c[0]; Value s2_106930 = c[1]; 
(void)({ const double t270271 = 0.0; set(self, NM(1863), Value(t270271), SITE(178046)); t270271; });
(void)({ const bool t270272 = true; set(self, NM(1273), Value(t270272), SITE(178047)); t270272; });
(void)({ const Value t270273 = who4_106929; set(self, NM(909), t270273, SITE(178048)); t270273; });
(void)({ const Value t270274 = get(self, NM(122), SITE(178049)); set(self, NM(100), t270274, SITE(178050)); t270274; });
(void)({ const Value t270275 = add(get(self, NM(122), SITE(178051)), s2_106930); set(self, NM(871), t270275, SITE(178052)); t270275; });
if (truthy(({ const Value t270277 = who4_106929; !truthy(t270277) ? t270277 : Value(({ Value t270276 = element(get(self, NM(457), SITE(178053)), who4_106929); equal(t270276, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t270279 = get(self, NM(457), SITE(178055)); ({ const Value t270278 = get(self, NM(122), SITE(178054)); put(t270279, who4_106929, t270278); t270278; }); });
}
if ((!truthy(who4_106929) && ({ Value t270280 = get(get(self, NM(457), SITE(178056)), NM(2001), SITE(178057)); !equal(t270280, ({ 0.0; undefined; })); }))) {
(void)({ const Value t270282 = self; Value t270281 = get(t270282, NM(2102), SITE(178058)); if (t270281.none()) { t270281 = get(self, NM(122), SITE(178060)); set(t270282, NM(2102), t270281, SITE(178059)); } t270281; });
}
return undefined;
}
// function 171408
Value w20666(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107002 = c[0]; 
(void)({ const Value t270507 = e_107002; invoke(t270507, NM(3570), SITE(178276), nullptr, uint32_t(0)); });
Value q2_107003 = ({ const Value t270508 = get(e_107002, NM(3546), SITE(178277)); ({ const Value t270509[] = {TX(13837)}; invoke(t270508, NM(3547), SITE(178278), t270509, uint32_t(1)); }); });
if (equal(q2_107003, get(self, NM(7), SITE(178279)))) {
return ({ const Value t270510 = self; invoke(t270510, NM(833), SITE(178280), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270512; t270512 = get(({ const Value t270513 = q2_107003; if (t270513.none()) goto L270511; get(t270513, NM(2363), SITE(178281)); }), NM(135), SITE(178282)); L270511: t270512; }))) {
return ((({ Value t270517 = ({ const Value t270516 = global(NM(1028), SITE(178286)); invoke(t270516, NM(939), SITE(178287), nullptr, uint32_t(0)); }); (num(t270517) - num(get(self, NM(1963), SITE(178288)))); }) < 350.0) ? Value(0.0) : ({ const Value t270514 = self; ({ const Value t270515[] = {get(get(q2_107003, NM(2363), SITE(178283)), NM(135), SITE(178284))}; invoke(t270514, NM(1901), SITE(178285), t270515, uint32_t(1)); }); }));
}
if (truthy(({ Value t270519; t270519 = get(({ const Value t270520 = q2_107003; if (t270520.none()) goto L270518; get(t270520, NM(2363), SITE(178289)); }), NM(270), SITE(178290)); L270518: t270519; }))) {
return ({ const Value t270521 = self; invoke(t270521, NM(270), SITE(178291), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270523; t270523 = get(({ const Value t270524 = q2_107003; if (t270524.none()) goto L270522; get(t270524, NM(2363), SITE(178292)); }), NM(75), SITE(178293)); L270522: t270523; }))) {
return ({ const Value t270525 = self; invoke(t270525, NM(833), SITE(178294), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t270532 = ({ const bool t270529 = equal(q2_107003, get(get(self, NM(1393), SITE(178295)), NM(82), SITE(178296))); t270529 ? Value(t270529) : ({ Value t270527; t270527 = get(({ const Value t270528 = q2_107003; if (t270528.none()) goto L270526; get(t270528, NM(2363), SITE(178297)); }), NM(2111), SITE(178298)); L270526: t270527; }); }); truthy(t270532) ? t270532 : ({ const Value t270530 = get(e_107002, NM(3546), SITE(178299)); ({ const Value t270531[] = {TX(18064)}; invoke(t270530, NM(3547), SITE(178300), t270531, uint32_t(1)); }); }); }))) {
(void)({ const Value t270533 = self; invoke(t270533, NM(494), SITE(178301), nullptr, uint32_t(0)); });
}
return undefined;
}
// goto 171754
Value w20729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_107093 = restArgs(c, 0); 
(void)({ const Value t270974 = self; invoke(t270974, NM(2102), SITE(178781), nullptr, uint32_t(0)); });
(void)({ const Value t270975 = self; invoke(t270975, NM(900), SITE(178782), nullptr, uint32_t(0)); });
(void)({ const Value t270976 = at14_107093; set(self, NM(53), t270976, SITE(178783)); t270976; });
(void)({ const Value t270977 = null; set(self, NM(301), t270977, SITE(178784)); t270977; });
(void)({ const Value t270978 = self; invoke(t270978, NM(307), SITE(178785), nullptr, uint32_t(0)); });
return undefined;
}
// set 172332
Value w20899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107462 = c[0]; 
(void)({ const Value t272412 = get(self, NM(167), SITE(180305)); ({ const Value t272413[] = {o_107462}; invoke(t272412, NM(179), SITE(180306), t272413, uint32_t(1)); }); });
return undefined;
}
// function 174097
Value w21118(const Call& c) { (void)c;   const Value k_107711 = c.fn->held_()[0]; const Value on13_107713 = c.fn->held_()[1]; const Value q2_107714 = c.fn->held_()[2];  const Value t273655 = listOf(c[0]); Value v_107715 = element(t273655, 0.0); Value n3_107716 = element(t273655, 1.0); Value i_107717 = c[1]; 
return glue({TX(18512), k_107711, TX(18513), v_107715, TX(4840), (equal(v_107715, on13_107713) ? TX(2415) : TX(2)), TX(13905), Value(equal(v_107715, on13_107713)), TX(18514), ({ const Value t273656 = q2_107714; ({ const Value t273657[] = {i_107717}; invoke(t273656, NM(302), SITE(181520), t273657, uint32_t(1)); }); }), TX(4798), n3_107716, TX(4841)});
}
// send 174618
Value w21240(const Call& c) { Globals& G = *now_; (void)c;     Value k_107875 = c[0]; Value v_107876 = c[1]; 
return ({ const Value t274444 = G.host3_5560; ({ const Value t274445[] = {k_107875, v_107876}; invoke(t274444, NM(2317), SITE(182241), t274445, uint32_t(2)); }); });
}
// page 174924
Value w21341(const Call& c) { Globals& G = *now_; (void)c;     Value d_107930 = c[0]; 
if (!truthy(get(G.S36_5579, NM(2337), SITE(182448)))) {
return undefined;
}
if (truthy(({ const Value t274715 = G.sheet9_5774; !truthy(t274715) ? t274715 : Value(!equal(G.sheet9_5774, TX(2974))); }))) {
{
Value k_107931 = ({ const Value t274716 = G.PAGES2_5778; ({ const Value t274717[] = {Value(function(w21342, "", 1, {}, 2))}; invoke(t274716, NM(16), SITE(182449), t274717, uint32_t(1)); }); });
(void)f6059(element(k_107931, ({ Value t274721 = ({ Value t274720 = add(({ const Value t274718 = k_107931; ({ const Value t274719[] = {G.sheet9_5774}; invoke(t274718, NM(357), SITE(182450), t274719, uint32_t(1)); }); }), d_107930); add(t274720, lengthOf(k_107931, SITE(182451))); }); Jmod(num(t274721), num(lengthOf(k_107931, SITE(182452)))); })), Value(true));
(void)({ const Value t274722[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274722, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_5774)) {
{
Value v_107933 = ({ const Value t274726 = ({ Arr* t274723 = array(1); spread(t274723, ({ const Value t274724 = global(NM(5), SITE(182453)); ({ const Value t274725[] = {TX(18941)}; invoke(t274724, NM(2373), SITE(182454), t274725, uint32_t(1)); }); })); Value{t274723}; }); ({ const Value t274727[] = {Value(function(w21343, "", 1, {}, 2))}; invoke(t274726, NM(16), SITE(182455), t274727, uint32_t(1)); }); });
(void)f6066(element(v_107933, ({ Value t274731 = ({ Value t274730 = add(({ const Value t274728 = v_107933; ({ const Value t274729[] = {(truthy(get(G.S36_5579, NM(1783), SITE(182457))) ? TX(4802) : get(G.S36_5579, NM(322), SITE(182456)))}; invoke(t274728, NM(357), SITE(182458), t274729, uint32_t(1)); }); }), d_107930); add(t274730, lengthOf(v_107933, SITE(182459))); }); Jmod(num(t274731), num(lengthOf(v_107933, SITE(182460)))); })), undefined);
(void)({ const Value t274732[] = {null}; call(G.point_5839, undefined, t274732, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f14, "roadshape.js:54 h4"},
{(const void*)f18, "roadshape.js:73 h4"},
{(const void*)f244, "alpsview.js:108 crest2"},
{(const void*)f368, "road.js:26 journey"},
{(const void*)w579, "figure.js:208 bag"},
{(const void*)w636, "figure.js:215 pan"},
{(const void*)f702, "fauna.js:294 nk"},
{(const void*)f832, "roadstop.js:63 pumps"},
{(const void*)g981, "stationlocal.js:102 function"}, {(const void*)w981, "stationlocal.js:102 function"},
{(const void*)w1021, "stationlocal.js:123 function"},
{(const void*)w1109, "stationwild.js:17 function"},
{(const void*)g1142, "stationwild.js:31 function"}, {(const void*)w1142, "stationwild.js:31 function"},
{(const void*)w1173, "stationwild.js:45 function"},
{(const void*)g1181, "stationwild.js:51 function"}, {(const void*)w1181, "stationwild.js:51 function"},
{(const void*)g1302, "stationrest.js:66 function"}, {(const void*)w1302, "stationrest.js:66 function"},
{(const void*)w1439, "stationmoon.js:31 function"},
{(const void*)f1483, "stationway.js:58 wall4"},
{(const void*)f1720, "clouds.js:53 recipe"},
{(const void*)f1738, "clouds.js:227 halo"},
{(const void*)f1749, "weather.js:203 fromReport"},
{(const void*)f1839, "roadpaint.js:16 far7"}, {(const void*)w1839, "roadpaint.js:16 far7"},
{(const void*)f1860, "roadpaint.js:45 dirt"},
{(const void*)f1940, "light.js:109 mean"},
{(const void*)w2034, "roadview.js:394 function"},
{(const void*)w2040, "roadview.js:412 function"},
{(const void*)f2177, "roadview.js:673 touch2"},
{(const void*)f2202, "roadview.js:726 span7"},
{(const void*)f2345, "roadview.js:795 free4"},
{(const void*)w2355, "roadview.js:811 function"},
{(const void*)w2383, "alpsland.js:73 function"},
{(const void*)f2405, "nevadaview.js:92 buttes"},
{(const void*)f2431, "nevadaview.js:130 all6"},
{(const void*)f2464, "nevadaland.js:51 crust"},
{(const void*)w2739, "asiaview.js:137 function"},
{(const void*)f2950, "floridaplaces.js:62 ok2"},
{(const void*)f3012, "moonlock.js:61 downs"},
{(const void*)f3018, "moonlock.js:80 lockSounds"}, {(const void*)w3018, "moonlock.js:80 lockSounds"},
{(const void*)f3045, "mooncity.js:31 one8"},
{(const void*)f3063, "mooncity.js:56 falls"},
{(const void*)w3129, "mooncity.js:128 function"},
{(const void*)f3151, "mooncity.js:147 litAt"},
{(const void*)w3227, "mooncity.js:247 css"},
{(const void*)f3270, "moonlockview.js:67 G16"},
{(const void*)w3291, "moonlockview.js:107 function"},
{(const void*)w3370, "dreamview.js:174 function"},
{(const void*)f3493, "japantokyo.js:174 hh"},
{(const void*)w3655, "coarse.js:22 function"},
{(const void*)f3688, "coarse.js:81 box10"},
{(const void*)w3708, "gallery.js:21 function"},
{(const void*)w3749, "borewall.js:36 function"},
{(const void*)f3805, "fans.js:32 blob3"},
{(const void*)f3812, "fans.js:50 x"},
{(const void*)f3850, "sites.js:335 oo"},
{(const void*)w3854, "sites.js:337 g"},
{(const void*)f3882, "mend.js:20 flat10"},
{(const void*)f3950, "form3.js:84 go4"},
{(const void*)f3971, "form3.js:145 hw"},
{(const void*)f4093, "houses.js:40 yard"},
{(const void*)f4246, "tokyo.js:6 tokyo"},
{(const void*)w4253, "tokyo.js:26 draw"},
{(const void*)f4330, "skin.js:18 full"},
{(const void*)w4351, "skin.js:34 function"},
{(const void*)w4383, "solid.js:23 function"},
{(const void*)w4472, "solid.js:77 function"},
{(const void*)w4479, "solid.js:82 function"},
{(const void*)w4521, "solid.js:131 function"},
{(const void*)f4632, "fleet.js:7 build7"},
{(const void*)w4674, "rear.js:52 function"},
{(const void*)w4689, "sides.js:11 draw"},
{(const void*)f4715, "scene.js:239 prop"},
{(const void*)w4747, "order.js:10 function"},
{(const void*)f4771, "rival.js:11 calm"},
{(const void*)w4838, "builder.js:111 function"},
{(const void*)f4987, "career.js:256 on13"},
{(const void*)w5015, "career.js:363 ptip"},
{(const void*)w5086, "career.js:696 function"},
{(const void*)w5207, "career.js:936 function"},
{(const void*)w5244, "shoprudy.js:25 function"},
{(const void*)w5343, "shopunder.js:39 function"},
{(const void*)w5469, "shopdrive.js:48 function"},
{(const void*)f5494, "shophome.js:53 sh3"}, {(const void*)w5494, "shophome.js:53 sh3"},
{(const void*)w5564, "shopshed.js:31 function"},
{(const void*)w5633, "shopshed.js:208 fx"},
{(const void*)w5772, "shopacts.js:36 at"},
{(const void*)f6055, "main.js:333 setRule"}, {(const void*)w6055, "main.js:333 setRule"},
{(const void*)f6259, "dials2.js:12 at14"},
{(const void*)w6274, "dials2.js:37 live"},
{(const void*)w6326, "dials2.js:183 function"},
{(const void*)w6378, "dials2.js:321 back"},
{(const void*)w6390, "dials2.js:345 back"},
{(const void*)w6474, "dials.js:79 line"},
{(const void*)f6604, "dials.js:324 clip2"},
{(const void*)w6673, "dials.js:425 function"},
{(const void*)w6708, "dials.js:464 live"},
{(const void*)w6766, "clocks.js:22 v"},
{(const void*)w6791, "clocks.js:103 on"},
{(const void*)w6860, "clocks.js:271 depth"},
{(const void*)w6872, "clocks.js:301 function"},
{(const void*)w7038, "trains.js:6 n"},
{(const void*)w7074, "mould.js:13 still2"},
{(const void*)w7123, "water.js:57 function"},
{(const void*)w7217, "germanchurches.js:40 draw"},
{(const void*)w7398, "germanysights.js:6 function"},
{(const void*)w7435, "germanysights.js:92 elevated"},
{(const void*)w7480, "germanysights.js:180 function"},
{(const void*)w7632, "germanylittles.js:80 pinkpipes"},
{(const void*)w7678, "europe.js:68 species"},
{(const void*)w7739, "roadhorn.js:16 rnd"},
{(const void*)w7814, "roadfast.js:81 drop3"},
{(const void*)w7837, "roadclose.js:54 oncoming"},
{(const void*)w7979, "traffic.js:25 pick"},
{(const void*)w8032, "figure.js:5 mix4"},
{(const void*)w8116, "figure.js:92 selfie"},
{(const void*)w8185, "fauna.js:119 function"},
{(const void*)w8187, "fauna.js:251 B_"},
{(const void*)w8262, "roadside.js:87 function"},
{(const void*)f8342, "roadstop.js:48 P14"}, {(const void*)w8342, "roadstop.js:48 P14"},
{(const void*)w8401, "roadstop.js:184 function"},
{(const void*)w8414, "restplace.js:70 lid"},
{(const void*)w8423, "stationlocal.js:10 function"},
{(const void*)w8572, "stationmoon.js:7 group4"},
{(const void*)w8605, "stationlife.js:72 me"},
{(const void*)w8702, "stationlife.js:186 function"},
{(const void*)w8787, "stationlife.js:262 bucket"},
{(const void*)w8894, "bodylight.js:12 room"},
{(const void*)w8952, "carart.js:1271 function"},
{(const void*)w9089, "roadage.js:42 lost"},
{(const void*)w9113, "roadage.js:67 looks"},
{(const void*)w9227, "cloudpaint.js:153 con"},
{(const void*)w9236, "cloudpaint.js:165 function"},
{(const void*)w9240, "cloudpaint.js:169 function"},
{(const void*)w9256, "skylight.js:14 DOM7"},
{(const void*)w9447, "weatherview.js:83 function"},
{(const void*)w9577, "shopthings.js:135 laptop"},
{(const void*)w9590, "shopwrecks.js:4 things"},
{(const void*)w9620, "shopwrecks.js:84 still"},
{(const void*)w9683, "light.js:10 function"},
{(const void*)w9697, "light.js:33 function"},
{(const void*)w9732, "stills.js:32 function"},
{(const void*)w9784, "roadview.js:126 function"},
{(const void*)w9822, "alpssights.js:42 watercastle"},
{(const void*)w9844, "alpssights.js:74 engadinvillage"},
{(const void*)w9940, "alpsland.js:22 function"},
{(const void*)w9996, "alpsregions.js:44 function"},
{(const void*)w10031, "alpslittles.js:53 carver"},
{(const void*)w10079, "tow.js:4 P23"},
{(const void*)w10102, "nevadaview.js:24 set3"},
{(const void*)w10139, "nevadaview.js:159 function"},
{(const void*)w10171, "nevadaview.js:231 pinnacle"},
{(const void*)f10186, "nevadaview.js:254 thick"},
{(const void*)w10204, "nevadaview.js:273 cowboy"},
{(const void*)w10232, "nevadaview.js:311 function"},
{(const void*)f10244, "nevadaview.js:343 mat5"},
{(const void*)w10274, "nevadaland.js:30 utah"},
{(const void*)w10296, "nevadaland.js:125 function"},
{(const void*)w10322, "nevadaregions.js:6 warm8"},
{(const void*)w10327, "nevadaregions.js:8 only2"},
{(const void*)f10426, "nevadasights.js:62 h0"},
{(const void*)w10446, "nevadasights.js:88 function"},
{(const void*)w10504, "nevadasights.js:155 function"},
{(const void*)w10530, "nevadalittles.js:19 lying2"},
{(const void*)w10552, "nevadalittles.js:46 boulders"},
{(const void*)w10610, "nevadalittles.js:121 logpile"},
{(const void*)w10658, "nevadalittles.js:175 horses"},
{(const void*)w10730, "nevadacity.js:144 function"},
{(const void*)w10830, "africalittles.js:4 some"},
{(const void*)w10841, "africalittles.js:27 van"},
{(const void*)w10865, "africalittles.js:44 hyenas"},
{(const void*)w10880, "africalittles.js:53 tortoises"},
{(const void*)w10886, "africalittles.js:56 sheepflock"},
{(const void*)w10904, "africalittles.js:71 tyreman"},
{(const void*)w10916, "africalittles.js:82 boardgame"},
{(const void*)w10970, "africaview.js:37 pan"},
{(const void*)w11095, "africamarket.js:30 grill"},
{(const void*)w11097, "africamarket.js:31 tea"},
{(const void*)w11098, "africamarket.js:31 function"},
{(const void*)w11144, "asiaview.js:16 disc"},
{(const void*)w11185, "asiaview.js:77 sheen"},
{(const void*)w11463, "africaplaces.js:144 viewstalls"},
{(const void*)w11554, "africa.js:16 dunes"},
{(const void*)w11616, "asiabazaar.js:11 cart"},
{(const void*)w11652, "asiabazaar.js:52 function"},
{(const void*)w11746, "floridaview.js:27 palmetto"},
{(const void*)w11775, "floridaview.js:143 X"},
{(const void*)w11788, "floridaview.js:158 function"},
{(const void*)w11851, "floridaview.js:236 turtlenest"},
{(const void*)w11884, "floridaview.js:269 caneman"},
{(const void*)w11886, "floridaview.js:272 vulturemeal"},
{(const void*)w11921, "floridaview.js:359 S9"},
{(const void*)w11941, "floridaplaces.js:32 lagoon"},
{(const void*)w12110, "floridacity.js:9 free"},
{(const void*)w12173, "florida.js:75 species"},
{(const void*)w12329, "moontown.js:52 line"},
{(const void*)w12362, "moontown.js:89 chess"},
{(const void*)w12383, "moontown.js:114 icecream"},
{(const void*)w12384, "moontown.js:116 guide"},
{(const void*)w12391, "moontown.js:134 function"},
{(const void*)w12464, "mooncity.js:244 function"},
{(const void*)w12614, "dreamview.js:109 function"},
{(const void*)w12623, "dreamview.js:118 function"},
{(const void*)w12640, "dreamview.js:145 bigflag"},
{(const void*)w12690, "japankit.js:16 wood"},
{(const void*)w12746, "japankit.js:104 function"},
{(const void*)w12864, "japanplaces.js:36 dam"},
{(const void*)w12905, "japanplaces.js:74 function"},
{(const void*)w12932, "japanroad.js:11 runs2"},
{(const void*)w13000, "japanlittles.js:88 kiosk"},
{(const void*)w13297, "sites.js:33 gable"},
{(const void*)w13308, "sites.js:49 trolley"},
{(const void*)w13390, "sites.js:147 function"},
{(const void*)w13408, "sites.js:189 build"},
{(const void*)w13422, "sites.js:226 function"},
{(const void*)w13528, "moon.js:30 plain"},
{(const void*)w13590, "moon.js:91 function"},
{(const void*)w13627, "moon.js:127 function"},
{(const void*)f13640, "moon.js:131 e"},
{(const void*)f13641, "moon.js:133 lp"},
{(const void*)f13782, "moon.js:238 here3"},
{(const void*)w13955, "scene.js:50 lowOf"},
{(const void*)w14050, "scene.js:135 function"},
{(const void*)w14051, "scene.js:139 grove"},
{(const void*)w14052, "scene.js:139 function"},
{(const void*)w14069, "scene.js:153 structures"},
{(const void*)f14072, "scene.js:157 m3"},
{(const void*)w14147, "scene.js:237 function"},
{(const void*)w14156, "scene.js:245 function"},
{(const void*)w14252, "sky.js:73 bolt"},
{(const void*)w14261, "pen.js:23 css"},
{(const void*)w14486, "traffic.js:353 back"},
{(const void*)w14499, "traffic.js:370 first"},
{(const void*)w14561, "traffic.js:483 vanback"},
{(const void*)w14589, "traffic.js:531 tyre"},
{(const void*)w14752, "eight.js:535 front"},
{(const void*)w14849, "young.js:476 dash"},
{(const void*)w14943, "street.js:475 draw"},
{(const void*)w14965, "icons.js:15 mir"},
{(const void*)w14994, "icons.js:299 dash"},
{(const void*)w15121, "cars2.js:228 front"},
{(const void*)w15175, "hoods.js:16 hole3"},
{(const void*)w15219, "hoods.js:81 draw"},
{(const void*)w15273, "out.js:22 function"},
{(const void*)w15283, "out.js:31 function"},
{(const void*)w15367, "rules.js:41 stopsFor"},
{(const void*)w15463, "yard.js:29 ours"},
{(const void*)w15466, "yard.js:40 paint"},
{(const void*)w15603, "view.js:73 function"},
{(const void*)w15700, "young.js:3 crank"},
{(const void*)w15707, "young.js:45 before"},
{(const void*)w15818, "cab.js:56 lowest"},
{(const void*)w15859, "heat.js:3 ease8"},
{(const void*)w15864, "heat.js:8 constructor"},
{(const void*)w15872, "scene.js:15 ease9"},
{(const void*)w15931, "scene.js:201 fy"},
{(const void*)w15948, "scene.js:280 wipe"},
{(const void*)w15998, "scene.js:484 canopy"},
{(const void*)w16093, "crash.js:102 sparks"},
{(const void*)f16171, "strip.js:45 X"}, {(const void*)w16171, "strip.js:45 X"},
{(const void*)w16264, "garage.js:51 function"},
{(const void*)w16490, "surroundlife.js:89 function"},
{(const void*)w16503, "surroundlife.js:102 function"},
{(const void*)w16519, "surroundlife.js:119 function"},
{(const void*)w16676, "surround.js:74 function"},
{(const void*)w16744, "surround.js:146 function"},
{(const void*)w16765, "surround.js:163 function"},
{(const void*)w16770, "surround.js:164 function"},
{(const void*)w16884, "station.js:70 call"},
{(const void*)g16892, "station.js:87 live_"}, {(const void*)w16892, "station.js:87 live_"},
{(const void*)w16895, "station.js:93 C5"},
{(const void*)w16930, "station.js:153 function"},
{(const void*)f16939, "station.js:162 F6"},
{(const void*)w17000, "announcer.js:21 constructor"},
{(const void*)w17026, "announcer.js:55 on13"},
{(const void*)w17080, "announcer.js:102 play"},
{(const void*)w17130, "stage.js:60 function"},
{(const void*)f17237, "venue.js:103 tone3"}, {(const void*)w17237, "venue.js:103 tone3"},
{(const void*)w17240, "venue.js:107 function"},
{(const void*)w17289, "venue.js:161 function"},
{(const void*)w17448, "tour.js:219 function"},
{(const void*)w17491, "pad.js:30 no"},
{(const void*)w17595, "story.js:127 only"},
{(const void*)w17601, "story.js:135 log"},
{(const void*)w17677, "story.js:275 only"},
{(const void*)w17733, "story.js:366 only"},
{(const void*)w17768, "story.js:426 log"},
{(const void*)w17928, "career.js:286 score"},
{(const void*)w17938, "career.js:300 hornsFor"},
{(const void*)w17950, "career.js:318 plain10"},
{(const void*)w17956, "career.js:320 function"},
{(const void*)w18036, "career.js:493 text"},
{(const void*)w18053, "career.js:498 title"},
{(const void*)w18170, "career.js:625 trial"},
{(const void*)w18228, "career.js:818 gapText"},
{(const void*)w18301, "career.js:1000 function"},
{(const void*)w18401, "career.js:1049 diary"},
{(const void*)w18436, "careerrun.js:38 function"},
{(const void*)w18464, "careerrun.js:97 word"},
{(const void*)w18519, "shoprudy.js:70 function"},
{(const void*)w18626, "shopollie.js:1 host"},
{(const void*)w18718, "shopollie.js:108 function"},
{(const void*)w18737, "shopollie.js:120 key4"},
{(const void*)w18816, "shophome.js:1 OWNED"},
{(const void*)w18856, "shopdrive.js:25 key5"},
{(const void*)w18930, "shophome.js:77 function"},
{(const void*)w19102, "shopshed.js:101 function"},
{(const void*)w19128, "shopshed.js:116 play"},
{(const void*)w19152, "shopshed.js:213 baked"},
{(const void*)w19173, "shopacts.js:60 arch3"},
{(const void*)w19180, "shopacts.js:169 function"},
{(const void*)f19201, "shoplife.js:20 where"},
{(const void*)w19280, "shoplife.js:42 function"},
{(const void*)w19302, "shoplife.js:49 function"},
{(const void*)w19420, "shop.js:33 function"},
{(const void*)w19463, "shop.js:78 sat"},
{(const void*)w19526, "shopview.js:25 function"},
{(const void*)w19676, "firstplaces.js:12 function"},
{(const void*)w19740, "firstplaces.js:119 function"},
{(const void*)w19799, "firstevening.js:57 function"},
{(const void*)w19801, "firstevening.js:66 step"},
{(const void*)w19873, "firstevening.js:181 function"},
{(const void*)w20114, "weekcard.js:133 live"},
{(const void*)w20164, "weekcard.js:170 function"},
{(const void*)w20173, "weekcard.js:175 function"},
{(const void*)w20193, "weekcard.js:186 live"},
{(const void*)w20293, "storyart.js:70 function"},
{(const void*)w20351, "storyart.js:105 towerin"},
{(const void*)w20408, "storyart.js:132 back"},
{(const void*)w20504, "storyart.js:187 live"},
{(const void*)w20517, "storyart.js:190 dotnear"},
{(const void*)w20538, "storyart.js:196 function"},
{(const void*)w20646, "storyart.js:247 say"},
{(const void*)w20666, "storyview.js:29 function"},
{(const void*)w20729, "careerview.js:82 goto"},
{(const void*)w20899, "storyvoice.js:16 set"},
{(const void*)w21118, "main.js:352 function"},
{(const void*)w21240, "main.js:464 send"},
{(const void*)w21341, "main.js:506 page"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
