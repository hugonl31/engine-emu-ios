#include "game.hpp"
// function 11383
Value w89(const Call& c) { (void)c;   const Value r4_9322 = c.fn->held_()[0];  Value q2_9329 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9329); t984->push(add(r4_9322, Value(1.0))); Value{t984}; });
}
// function 18553
Value w158(const Call& c) { (void)c;   const Value f3_9670 = c.fn->held_()[0]; const Value x_9671 = c.fn->held_()[1]; const Value y_9672 = c.fn->held_()[2];  Value q2_9674 = c[0]; 
return Value(((((({ Value t2138 = get(q2_9674, NM(152), SITE(976)); (num(t2138) * num(get(f3_9670, NM(152), SITE(977)))); }) > 0.0) && ({ Value t2139 = get(q2_9674, NM(209), SITE(978)); equal(t2139, get(f3_9670, NM(209), SITE(979))); })) && (std::fabs((num(element(({ Value t2140 = get(q2_9674, NM(207), SITE(980)); element(t2140, (num(lengthOf(get(q2_9674, NM(207), SITE(981)), SITE(982))) - 1.0)); }), 0.0)) - num(x_9671))) < 26.0)) && (std::fabs((num(element(({ Value t2141 = get(q2_9674, NM(207), SITE(983)); element(t2141, (num(lengthOf(get(q2_9674, NM(207), SITE(984)), SITE(985))) - 1.0)); }), 1.0)) - num(y_9672))) < 5.0)));
}
// function 23637
Value w271(const Call& c) { (void)c;   const Value star3_10576 = c.fn->held_()[0]; const Value f3_10616 = c.fn->held_()[1];  Value v_10619 = c[0]; Value k_10620 = c[1]; 
return ({ const Value t3703 = get(star3_10576, NM(340), SITE(1902)); const Value t3704 = element(t3703, (truthy(k_10620) ? TX(257) : TX(258))); ({ Arr* t3705 = array(1); spread(t3705, ({ const Value t3706[] = {v_10619}; call(f3_10616, undefined, t3706, uint32_t(1)); })); const Value t3705r = call(t3704, t3703, t3705->a, uint32_t(t3705->n)); keep(t3705); t3705r; }); });
}
// function 25260
Value w362(const Call& c) { (void)c;     Value t_11178 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11178; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// box 38113
Value w426(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11557 = c[0]; Value b_11558 = c[1]; Value w_11559 = c[2]; Value h4_11560 = c[3]; Value q2_11561 = c[4]; Value t6124 = c[5]; if (t6124.undef()) t6124 = Value(true); Value s2_11562 = t6124; 
(void)({ const Value t6125 = P15_11546->v; ({ const Value t6126[] = {listed({listed({a2_11557, b_11558}), listed({add(a2_11557, w_11559), b_11558}), listed({add(a2_11557, w_11559), add(b_11558, h4_11560)}), listed({a2_11557, add(b_11558, h4_11560)})}), q2_11561, s2_11562}; invoke(t6125, NM(487), SITE(3701), t6126, uint32_t(3)); }); });
return undefined;
}
// function 39224
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12095 = c.fn->held_()[0]; const Value b_12016 = c.fn->held_()[1]; const Value c2_12017 = c.fn->held_()[2];  Value p_12096 = c[0]; Value i_12097 = c[1]; 
Value y_12098 = ({ Value t7194 = ({ const Value t7191[] = {element(p_12096, 3.0), element(p_12096, 1.0), u_12095}; call(G.mix3_265, undefined, t7191, uint32_t(3)); }); add(t7194, Value((1.2 * num(({ const Value t7192[] = {get(b_12016, NM(532), SITE(4407)), Value(3110.0), Value(({ Value t7193 = element(p_12096, 4.0); (num(t7193) / (num(get(b_12016, NM(450), SITE(4408))) * 0.3)); }))}; call(G.noise_269, undefined, t7192, uint32_t(3)); }))))); }); Value x_12099 = ({ const Value t7195[] = {element(p_12096, 2.0), element(p_12096, 0.0), u_12095}; call(G.mix3_265, undefined, t7195, uint32_t(3)); });
(void)({ const Value t7196 = c2_12017; const Value t7197 = element(t7196, (truthy(i_12097) ? TX(257) : TX(258))); ({ const Value t7198[] = {x_12099, y_12098}; call(t7197, t7196, t7198, uint32_t(2)); }); });
return undefined;
}
// X 41842
Value f544(double a2_12605, Value x_12582, Value m3_12584) { 
return add(x_12582, Value((a2_12605 * num(m3_12584))));
}
// box11 43638
Value f572(double x_12858, double y_12859, double u_12860, double v_12861, Value q2_12862, double up6_12863, Value P15_12840, Value a2_12841, double b_12842, Value K2_12839, Value L5_12847, Value on14_12846) { 
return ({ const Value t8892 = P15_12840; ({ const Value t8893[] = {add(a2_12841, Value(x_12858)), Value((b_12842 + y_12859)), Value(u_12860), Value(v_12861), f569(q2_12862, up6_12863, K2_12839, L5_12847, on14_12846), Value(false)}; invoke(t8892, NM(488), SITE(5426), t8893, uint32_t(6)); }); });
}
// function 45569
Value w593(const Call& c) { (void)c;   const double q2_13007 = num(c.fn->held_()[0]); const double v_13008 = num(c.fn->held_()[1]); const double b_13001 = num(c.fn->held_()[2]);  Value __13009 = c[0]; Value i_13010 = c[1]; 
return listed({listed({Value((q2_13007 + (((v_13008 - q2_13007) * num(add(i_13010, Value(0.5)))) / 5.0))), Value((b_13001 + 0.12))}), listed({Value((q2_13007 + (((v_13008 - q2_13007) * num(add(i_13010, Value(0.5)))) / 5.0))), Value((b_13001 + 0.78))})});
}
// height 48044
Value f738(Value s2_13677, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value c2_13678 = f736(s2_13677, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188);
return element(({ const Value t10425 = c2_13678; ({ const Value t10426[] = {Value((num(s2_13677) - num(get(c2_13678, NM(461), SITE(6417)))))}; invoke(t10425, NM(227), SITE(6418), t10426, uint32_t(1)); }); }), 0.0);
}
Value w738(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f738(c[0], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// function 49528
Value w849(const Call& c) { (void)c;   const Value c2_14283 = c.fn->held_()[0];  const Value t11309 = listOf(c[0]); Value x_14345 = element(t11309, 0.0); Value y_14346 = element(t11309, 1.0); Value i_14347 = c[1]; 
return (truthy(i_14347) ? ({ const Value t11310 = c2_14283; ({ const Value t11311[] = {x_14345, y_14346}; invoke(t11310, NM(276), SITE(7119), t11311, uint32_t(2)); }); }) : ({ const Value t11312 = c2_14283; ({ const Value t11313[] = {x_14345, y_14346}; invoke(t11312, NM(326), SITE(7120), t11313, uint32_t(2)); }); }));
}
// function 57731
Value w965(const Call& c) { (void)c;     Value q2_15492 = c[0]; 
return element(q2_15492, 2.0);
}
// ratchet 58402
Value w1048(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14489 = listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.012))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.008))})}); f992(t14489, 0.034, ({ const Value t14488[] = {TX(649)}; call(tint4_15585, undefined, t14488, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14491 = listed({listed({add(x_15593, Value(0.05)), add(y_15594, Value(0.006))}), listed({add(x_15593, Value(0.17)), add(y_15594, Value(0.028))})}); f992(t14491, 0.02, ({ const Value t14490[] = {TX(856)}; call(tint4_15585, undefined, t14490, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14492[] = {add(x_15593, Value(0.185)), add(y_15594, Value(0.032)), Value(0.026), ({ const Value t14493[] = {TX(855)}; call(tint4_15585, undefined, t14493, uint32_t(1)); })}; call(disc2_15589, undefined, t14492, uint32_t(4)); });
return undefined;
}
// probe 58486
Value w1069(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value it_15595 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ Value t14605 = listed({listed({Value((num(x_15593) - 0.05)), y_15594}), listed({add(x_15593, Value(0.2)), Value((num(y_15594) - 0.06))})}); f992(t14605, 0.02, ({ const Value t14604[] = {TX(856)}; call(tint4_15585, undefined, t14604, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14606[] = {Value((num(x_15593) - 0.05)), y_15594, Value(0.03), it_15595, Value(false)}; call(disc2_15589, undefined, t14606, uint32_t(5)); });
return undefined;
}
// function 59319
Value w1115(const Call& c) { (void)c;   const Value face7_15748 = c.fn->held_()[0]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15680 = c.fn->held_()[2];   
if (!truthy(face7_15748)) {
(void)({ const Value t15636 = c2_15674->v; ({ const Value t15637[] = {get(q2_15680, NM(552), SITE(9962))}; invoke(t15636, NM(291), SITE(9963), t15637, uint32_t(1)); }); });
}
return undefined;
}
// put7 62041
Value f1207(Value V5_16743, double k_16744, Value x_16745, double y_16746, double w_16747, double h4_16748, Value heap5_16710) { Globals& G = *now_; 
return ({ const Value t18856 = element(heap5_16710, Jmod(k_16744, 7.0)); ({ const Value t18857[] = {listed({({ const Value t18858 = V5_16743; ({ const Value t18859[] = {x_16745}; invoke(t18858, NM(481), SITE(11926), t18859, uint32_t(1)); }); }), ({ const Value t18860 = V5_16743; ({ const Value t18861[] = {Value((y_16746 + h4_16748)), x_16745}; invoke(t18860, NM(485), SITE(11927), t18861, uint32_t(2)); }); }), ({ const Value t18862[] = {Value(0.7), Value((w_16747 * num(get(V5_16743, NM(302), SITE(11928)))))}; call(G.max7_2072, undefined, t18862, uint32_t(2)); }), Value((h4_16748 * num(get(V5_16743, NM(302), SITE(11929)))))})}; invoke(t18856, NM(2), SITE(11930), t18857, uint32_t(1)); }); });
}
// function 63680
Value w1299(const Call& c) { (void)c;   const Value c2_17257 = c.fn->held_()[0]; const Value K2_17255 = c.fn->held_()[1]; const Value i_17256 = c.fn->held_()[2]; const Value key7_17281 = c.fn->held_()[3]; const Value B14_17288 = c.fn->held_()[4]; const double x_17289 = num(c.fn->held_()[5]); const double w_17290 = num(c.fn->held_()[6]); const double up6_17285 = num(c.fn->held_()[7]); const Value draw5_17286 = c.fn->held_()[8]; const Value ink2_17264 = c.fn->held_()[9]; const Value z_17282 = c.fn->held_()[10];   
(void)({ const Value t19862 = c2_17257; invoke(t19862, NM(35), SITE(12650), nullptr, uint32_t(0)); });
(void)({ const Value t19863 = K2_17255; ({ const Value t19864[] = {glue({TX(55), Value(Jround(num(get(i_17256, NM(103), SITE(12651))))), TX(115), key7_17281}), ({ const Value t19865 = B14_17288; ({ const Value t19866[] = {Value(x_17289)}; invoke(t19865, NM(481), SITE(12652), t19866, uint32_t(1)); }); }), ({ const Value t19867 = B14_17288; ({ const Value t19868[] = {Value(0.0), Value(x_17289)}; invoke(t19867, NM(485), SITE(12653), t19868, uint32_t(2)); }); }), get(B14_17288, NM(302), SITE(12654)), listed({Value((-w_17290)), Value(up6_17285), Value(w_17290), Value(1.6)}), Value(function(w1300, "", 2, {draw5_17286}, 2)), Value(function(w1301, "", 1, {i_17256, ink2_17264, z_17282}, 2))}; invoke(t19863, NM(400), SITE(12655), t19864, uint32_t(7)); }); });
(void)({ const Value t19869 = c2_17257; invoke(t19869, NM(40), SITE(12656), nullptr, uint32_t(0)); });
return undefined;
}
// function 64206
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17498 = c.fn->held_()[0]; const Value a2_17506 = c.fn->held_()[1]; const Value home2_17507 = c.fn->held_()[2];  
{ double i_17508 = 0.0;
for (; ({ double t20600 = i_17508; less(Value(t20600), ({ const Value t20598 = S44_17498; ({ const Value t20599[] = {Value(4.0), Value(6.0)}; invoke(t20598, NM(1137), SITE(12994), t20599, uint32_t(2)); }); }), 0); }); (i_17508 = (i_17508 + 1.0))) {
{
(void)(co_await Each{({ const Value t20601 = S44_17498; ({ const Value t20602[] = {({ const Value t20603 = S44_17498; ({ const Value t20604[] = {Value(0.4), Value(2.6)}; invoke(t20603, NM(126), SITE(12995), t20604, uint32_t(2)); }); })}; invoke(t20601, NM(859), SITE(12996), t20602, uint32_t(1)); }); })});
Value n3_17509 = ({ const Value t20605 = S44_17498; ({ const Value t20606[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20605, NM(1137), SITE(12997), t20606, uint32_t(3)); }); });
{ double e_17510 = 0.0;
for (; less(Value(e_17510), n3_17509, 0); (e_17510 = (e_17510 + 1.0))) {
(void)(co_await Each{({ const Value t20608[] = {S44_17498, a2_17506, Value(({ double t20613 = (num(home2_17507) - 0.3); Jmax(t20613, ({ Value t20612 = add(home2_17507, Value(0.45)); Jmin(num(t20612), num(({ Value t20611 = get(a2_17506, NM(7), SITE(12998)); add(t20611, ({ const Value t20609 = S44_17498; ({ const Value t20610[] = {Value((-0.5)), Value(0.5)}; invoke(t20609, NM(126), SITE(12999), t20610, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20614 = S44_17498; ({ const Value t20615[] = {Value(0.16), Value(0.42)}; invoke(t20614, NM(126), SITE(13000), t20615, uint32_t(2)); }); })}; call(G.hop_7541, undefined, t20608, uint32_t(5)); })});
} }
if (truthy(({ const Value t20616 = S44_17498; ({ const Value t20617[] = {Value(0.4)}; invoke(t20616, NM(124), SITE(13001), t20617, uint32_t(1)); }); }))) {
{
(void)({ const double t20618 = 1.0; set(a2_17506, NM(1006), Value(t20618), SITE(13002)); t20618; });
(void)(co_await Each{({ const Value t20619 = S44_17498; ({ const Value t20620[] = {({ const Value t20621 = S44_17498; ({ const Value t20622[] = {Value(1.0), Value(2.0)}; invoke(t20621, NM(126), SITE(13003), t20622, uint32_t(2)); }); })}; invoke(t20619, NM(859), SITE(13004), t20620, uint32_t(1)); }); })});
(void)({ const double t20623 = 0.0; set(a2_17506, NM(1006), Value(t20623), SITE(13005)); t20623; });
}
}
if (truthy(({ const Value t20624 = S44_17498; ({ const Value t20625[] = {Value(0.35)}; invoke(t20624, NM(124), SITE(13006), t20625, uint32_t(1)); }); }))) {
(void)({ const Value t20626 = S44_17498; ({ const Value t20627[] = {TX(1146), Value((-24.0)), a2_17506, Value(0.0)}; invoke(t20626, NM(1122), SITE(13007), t20627, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64717
Value w1436(const Call& c) { (void)c;   const Value S44_17680 = c.fn->held_()[0];  Value a2_17687 = c[0]; 
const Value t21690 = listOf(f1435(S44_17680)); Value p_17688 = element(t21690, 0.0); Value q2_17689 = element(t21690, 1.0);
return ({ const Value t21691 = a2_17687; ({ const Value t21692[] = {p_17688, ({ const Value t21693 = S44_17680; ({ const Value t21694[] = {Value(5.0), Value(10.0)}; invoke(t21693, NM(126), SITE(13730), t21694, uint32_t(2)); }); }), made(SHAPE(182), {q2_17689})}; invoke(t21691, NM(1140), SITE(13731), t21692, uint32_t(3)); }); });
}
// function 65325
static Sleeper g1540(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17903 = c.fn->held_()[0]; Box* i_17905 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22992 = S44_17903; ({ const Value t22993[] = {Value((num(i_17905->v) * 0.5))}; invoke(t22992, NM(859), SITE(14618), t22993, uint32_t(1)); }); })});
Value a2_17906 = ({ const Value t22994 = S44_17903; ({ const Value t22995[] = {TX(1135), TX(78), get(G.Z_2175, NM(784), SITE(14619))}; invoke(t22994, NM(1138), SITE(14620), t22995, uint32_t(3)); }); });
(void)({ const Value t22997 = ({ const Value t22996 = TX(286); set(a2_17906, NM(361), t22996, SITE(14621)); t22996; }); set(a2_17906, NM(698), t22997, SITE(14622)); t22997; });
if (equal(i_17905->v, Value(0.0))) {
(void)({ const Value t22998 = S44_17903; ({ const Value t22999[] = {TX(1444), Value((-14.0)), a2_17906}; invoke(t22998, NM(1122), SITE(14623), t22999, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t23000 = a2_17906; ({ const Value t23001[] = {({ Value t23007 = get(a2_17906, NM(7), SITE(14624)); add(t23007, Value(({ Value t23006 = ({ const Value t23002 = S44_17903; ({ const Value t23003[] = {Value((-1.0)), Value(1.0)}; invoke(t23002, NM(1137), SITE(14625), t23003, uint32_t(2)); }); }); (num(t23006) * num(({ const Value t23004 = S44_17903; ({ const Value t23005[] = {Value(3.0), Value(5.0)}; invoke(t23004, NM(126), SITE(14626), t23005, uint32_t(2)); }); }))); }))); }), get(G.Z_2175, NM(784), SITE(14627)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t23000, NM(1136), SITE(14628), t23001, uint32_t(3)); }); })});
(void)({ const double t23008 = 0.0; set(a2_17906, NM(698), Value(t23008), SITE(14629)); t23008; });
(void)(co_await Each{({ const Value t23009 = a2_17906; ({ const Value t23010[] = {TX(117), ({ const Value t23011 = S44_17903; ({ const Value t23012[] = {Value(5.0), Value(9.0)}; invoke(t23011, NM(126), SITE(14630), t23012, uint32_t(2)); }); })}; invoke(t23009, NM(1140), SITE(14631), t23010, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23013 = a2_17906; ({ const Value t23014[] = {TX(1187), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t23013, NM(1140), SITE(14632), t23014, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23015 = a2_17906; invoke(t23015, NM(143), SITE(14633), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65538
static Sleeper g1571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17971 = c[0]; 
Value a2_17972 = ({ const Value t23547 = S44_17971; ({ const Value t23548[] = {TX(1169), TX(13)}; invoke(t23547, NM(1138), SITE(14965), t23548, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23549 = a2_17972; ({ const Value t23550[] = {get(S44_17971, NM(7), SITE(14966)), get(S44_17971, NM(522), SITE(14967))}; invoke(t23549, NM(1136), SITE(14968), t23550, uint32_t(2)); }); })});
(void)({ const Value t23551 = S44_17971; ({ const Value t23552[] = {({ const Value t23553 = a2_17972; ({ const Value t23554[] = {TX(1431), Value(26.0)}; invoke(t23553, NM(1140), SITE(14969), t23554, uint32_t(2)); }); })}; invoke(t23551, NM(453), SITE(14970), t23552, uint32_t(1)); }); });
Value l_17973 = Value(array());
{ double i_17974 = 0.0;
for (; (i_17974 < 5.0); (i_17974 = (i_17974 + 1.0))) {
{
Value b_17975 = ({ const Value t23556 = S44_17971; ({ const Value t23557[] = {TX(1135), ({ const Value t23558 = S44_17971; ({ const Value t23559[] = {TX(13), TX(9)}; invoke(t23558, NM(1137), SITE(14971), t23559, uint32_t(2)); }); })}; invoke(t23556, NM(1138), SITE(14972), t23557, uint32_t(2)); }); });
(void)({ const Value t23560 = l_17973; ({ const Value t23561[] = {b_17975}; invoke(t23560, NM(2), SITE(14973), t23561, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23562 = b_17975; ({ const Value t23563[] = {({ Value t23565 = get(S44_17971, NM(7), SITE(14974)); add(t23565, Value(({ double t23564 = (truthy(double(i32(i_17974) & i32(1.0))) ? 1.0 : (-1.0)); (t23564 * (0.9 + (double(i32(i_17974) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17971, NM(522), SITE(14975))}; invoke(t23562, NM(1136), SITE(14976), t23563, uint32_t(2)); }); })});
(void)({ const double t23566 = 1.0; set(b_17975, NM(370), Value(t23566), SITE(14977)); t23566; });
(void)({ const Value t23567 = S44_17971; ({ const Value t23568[] = {({ const Value t23569 = b_17975; ({ const Value t23570[] = {TX(1431), Value((26.0 - (i_17974 * 3.0)))}; invoke(t23569, NM(1140), SITE(14978), t23570, uint32_t(2)); }); })}; invoke(t23567, NM(453), SITE(14979), t23568, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23571 = S44_17971; ({ const Value t23572[] = {Value(4.0)}; invoke(t23571, NM(859), SITE(14980), t23572, uint32_t(1)); }); })});
for (Walk t23573(listed({TX(1433), TX(1432), TX(286)})); t23573.next();) { Value p_17976 = t23573.now();
(void)(co_await Each{({ const Value t23574 = S44_17971; ({ Arr* t23575 = array(1); spread(t23575, ({ const Value t23576 = l_17973; ({ const Value t23577[] = {Value(function(w1572, "", 1, {p_17976}, 2))}; invoke(t23576, NM(16), SITE(14981), t23577, uint32_t(1)); }); })); const Value t23575r = invoke(t23574, NM(292), SITE(14982), t23575->a, uint32_t(t23575->n)); keep(t23575); t23575r; }); })});
}
(void)({ const Value t23578 = S44_17971; ({ const Value t23579[] = {TX(1240), Value((-14.0)), a2_17972}; invoke(t23578, NM(1122), SITE(14983), t23579, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23580 = S44_17971; ({ Arr* t23581 = array(2); t23581->push(({ const Value t23582 = a2_17972; ({ const Value t23583[] = {TX(1368), Value(2.0)}; invoke(t23582, NM(1140), SITE(14984), t23583, uint32_t(2)); }); })); spread(t23581, ({ const Value t23584 = l_17973; ({ const Value t23585[] = {Value(function(w1573, "", 1, {}, 2))}; invoke(t23584, NM(16), SITE(14985), t23585, uint32_t(1)); }); })); const Value t23581r = invoke(t23580, NM(292), SITE(14986), t23581->a, uint32_t(t23581->n)); keep(t23581); t23581r; }); })});
(void)(co_await Each{({ const Value t23586 = S44_17971; ({ Arr* t23587 = array(2); t23587->push(({ const Value t23588 = a2_17972; ({ const Value t23589[] = {Value(1.0)}; invoke(t23588, NM(143), SITE(14987), t23589, uint32_t(1)); }); })); spread(t23587, ({ const Value t23590 = l_17973; ({ const Value t23591[] = {Value(function(w1574, "", 1, {}, 2))}; invoke(t23590, NM(16), SITE(14988), t23591, uint32_t(1)); }); })); const Value t23587r = invoke(t23586, NM(292), SITE(14989), t23587->a, uint32_t(t23587->n)); keep(t23587); t23587r; }); })});
co_return undefined;
}
Value w1571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65729
static Sleeper g1590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18023 = c[0]; 
Value o_18024 = ({ const Value t23953 = S44_18023; ({ const Value t23954[] = {TX(1372), TX(13)}; invoke(t23953, NM(1138), SITE(15253), t23954, uint32_t(2)); }); }); Value d_18025 = ({ const Value t23955 = S44_18023; ({ const Value t23956[] = {({ const Value t23957 = S44_18023; ({ const Value t23958[] = {TX(1591), TX(1414)}; invoke(t23957, NM(1137), SITE(15254), t23958, uint32_t(2)); }); }), o_18024}; invoke(t23955, NM(1139), SITE(15255), t23956, uint32_t(2)); }); });
(void)({ const Value t23959 = TX(636); set(o_18024, NM(84), t23959, SITE(15256)); t23959; });
(void)({ const Value t23961 = ({ const Value t23960 = TX(1187); set(o_18024, NM(361), t23960, SITE(15257)); t23960; }); set(o_18024, NM(698), t23961, SITE(15258)); t23961; });
(void)(co_await Each{({ const Value t23962 = o_18024; ({ const Value t23963[] = {get(S44_18023, NM(7), SITE(15259)), get(S44_18023, NM(522), SITE(15260)), made(SHAPE(278), {Value(true)})}; invoke(t23962, NM(1136), SITE(15261), t23963, uint32_t(3)); }); })});
Value p_18026 = (co_await Each{({ const Value t23964[] = {S44_18023, d_18025, Value(1.8)}; call(G.poo_7558, undefined, t23964, uint32_t(3)); })});
(void)({ const bool t23965 = true; set(o_18024, NM(400), Value(t23965), SITE(15262)); t23965; });
(void)(co_await Each{({ const Value t23966 = o_18024; ({ const Value t23967[] = {add(get(S44_18023, NM(7), SITE(15263)), Value(1.6)), get(S44_18023, NM(522), SITE(15264)), made(SHAPE(278), {Value(true)})}; invoke(t23966, NM(1136), SITE(15265), t23967, uint32_t(3)); }); })});
Value b_18027 = ({ const Value t23968 = S44_18023; ({ const Value t23969[] = {TX(1135), TX(13)}; invoke(t23968, NM(1138), SITE(15266), t23969, uint32_t(2)); }); });
(void)({ const Value t23970 = TX(636); set(b_18027, NM(84), t23970, SITE(15267)); t23970; });
(void)({ const Value t23972 = ({ const Value t23971 = TX(636); set(b_18027, NM(361), t23971, SITE(15268)); t23971; }); set(b_18027, NM(698), t23972, SITE(15269)); t23972; });
(void)(co_await Each{({ const Value t23973 = b_18027; ({ const Value t23974[] = {add(get(p_18026, NM(7), SITE(15270)), Value(0.05)), get(S44_18023, NM(522), SITE(15271)), made(SHAPE(278), {Value(true)})}; invoke(t23973, NM(1136), SITE(15272), t23974, uint32_t(3)); }); })});
(void)({ const Value t23975 = S44_18023; ({ const Value t23976[] = {TX(1442), Value((-24.0)), b_18027}; invoke(t23975, NM(1122), SITE(15273), t23976, uint32_t(3)); }); });
(void)({ const double t23977 = 0.0; set(b_18027, NM(698), Value(t23977), SITE(15274)); t23977; });
(void)({ const Value t23978 = ({ 0.0; undefined; }); set(b_18027, NM(84), t23978, SITE(15275)); t23978; });
(void)({ const double t23979 = 0.0; set(p_18026, NM(1151), Value(t23979), SITE(15276)); t23979; });
(void)(co_await Each{({ const Value t23980 = b_18027; ({ const Value t23981[] = {TX(1386), Value(2.4)}; invoke(t23980, NM(1140), SITE(15277), t23981, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23982 = b_18027; ({ const Value t23983[] = {TX(1216), Value(3.0)}; invoke(t23982, NM(1140), SITE(15278), t23983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23984 = S44_18023; ({ const Value t23985[] = {({ const Value t23986 = b_18027; ({ const Value t23987[] = {TX(1383), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t23986, NM(1140), SITE(15279), t23987, uint32_t(3)); }); }), ({ const Value t23988 = o_18024; ({ const Value t23989[] = {TX(1241), Value(3.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23988, NM(1140), SITE(15280), t23989, uint32_t(3)); }); })}; invoke(t23984, NM(292), SITE(15281), t23985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23990 = S44_18023; ({ const Value t23991[] = {({ const Value t23992 = o_18024; ({ const Value t23993[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t23992, NM(143), SITE(15282), t23993, uint32_t(2)); }); }), ({ const Value t23994 = b_18027; ({ const Value t23995[] = {Value((-1.0))}; invoke(t23994, NM(143), SITE(15283), t23995, uint32_t(1)); }); })}; invoke(t23990, NM(292), SITE(15284), t23991, uint32_t(2)); }); })});
co_return undefined;
}
Value w1590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66312
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18153 = c.fn->held_()[0]; const Value g_18155 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25180 = S44_18153; ({ const Value t25181[] = {Value(1.0)}; invoke(t25180, NM(859), SITE(16120), t25181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25182 = g_18155; ({ const Value t25183[] = {Value((num(element(get(S44_18153, NM(545), SITE(16121)), 0.0)) - 4.0)), get(G.Z_2175, NM(784), SITE(16122)), made(SHAPE(271), {Value(0.8)})}; invoke(t25182, NM(1136), SITE(16123), t25183, uint32_t(3)); }); })});
co_return undefined;
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66474
Value w1671(const Call& c) { (void)c;   const Value l_18195 = c.fn->held_()[0];   
return ({ const Value t25479 = l_18195; ({ const Value t25480[] = {Value(function(w1672, "", 1, {}, 2))}; invoke(t25479, NM(529), SITE(16339), t25480, uint32_t(1)); }); });
}
// function 66860
static Sleeper g1718(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18322 = c[0]; 
Value l_18323 = listed({({ const Value t26198 = S44_18322; ({ const Value t26199[] = {({ const Value t26200 = S44_18322; ({ const Value t26201[] = {TX(1123), TX(53), TX(1346)}; invoke(t26200, NM(1137), SITE(16765), t26201, uint32_t(3)); }); }), ({ const Value t26202 = S44_18322; ({ const Value t26203[] = {TX(13), TX(9)}; invoke(t26202, NM(1137), SITE(16766), t26203, uint32_t(2)); }); })}; invoke(t26198, NM(1138), SITE(16767), t26199, uint32_t(2)); }); }), ({ const Value t26204 = S44_18322; ({ const Value t26205[] = {({ const Value t26206 = S44_18322; ({ const Value t26207[] = {TX(1346), TX(1122), TX(1169)}; invoke(t26206, NM(1137), SITE(16768), t26207, uint32_t(3)); }); }), TX(13)}; invoke(t26204, NM(1138), SITE(16769), t26205, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26208 = S44_18322; ({ const Value t26209[] = {({ const Value t26210 = element(l_18323, 0.0); ({ const Value t26211[] = {Value((num(get(S44_18322, NM(7), SITE(16770))) - 0.4)), get(S44_18322, NM(522), SITE(16771))}; invoke(t26210, NM(1136), SITE(16772), t26211, uint32_t(2)); }); }), ({ const Value t26212 = element(l_18323, 1.0); ({ const Value t26213[] = {add(get(S44_18322, NM(7), SITE(16773)), Value(0.5)), get(S44_18322, NM(522), SITE(16774))}; invoke(t26212, NM(1136), SITE(16775), t26213, uint32_t(2)); }); })}; invoke(t26208, NM(292), SITE(16776), t26209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26214 = S44_18322; ({ const Value t26215[] = {({ const Value t26216 = element(l_18323, 0.0); ({ const Value t26217[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26216, NM(1140), SITE(16777), t26217, uint32_t(3)); }); }), ({ const Value t26218 = element(l_18323, 1.0); ({ const Value t26219[] = {TX(1213), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26218, NM(1140), SITE(16778), t26219, uint32_t(3)); }); })}; invoke(t26214, NM(292), SITE(16779), t26215, uint32_t(2)); }); })});
(void)({ const Value t26220 = S44_18322; ({ const Value t26221[] = {TX(1668), Value((-26.0)), element(l_18323, 1.0), Value(1.0)}; invoke(t26220, NM(1122), SITE(16780), t26221, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26222 = S44_18322; ({ const Value t26223[] = {({ const Value t26224 = element(l_18323, 0.0); ({ const Value t26225[] = {TX(1182), Value(3.4)}; invoke(t26224, NM(1140), SITE(16781), t26225, uint32_t(2)); }); }), ({ const Value t26226 = element(l_18323, 1.0); ({ const Value t26227[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(1079)})}; invoke(t26226, NM(1140), SITE(16782), t26227, uint32_t(3)); }); })}; invoke(t26222, NM(292), SITE(16783), t26223, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26228[] = {S44_18322, element(l_18323, 0.0), element(l_18323, 1.0), ({ const Value t26229 = S44_18322; ({ const Value t26230[] = {Value(8.0), Value(20.0)}; invoke(t26229, NM(126), SITE(16784), t26230, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t26228, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26231 = S44_18322; ({ Arr* t26232 = array(1); spread(t26232, ({ const Value t26233 = l_18323; ({ const Value t26234[] = {Value(function(w1719, "", 1, {}, 2))}; invoke(t26233, NM(16), SITE(16785), t26234, uint32_t(1)); }); })); const Value t26232r = invoke(t26231, NM(292), SITE(16786), t26232->a, uint32_t(t26232->n)); keep(t26232); t26232r; }); })});
co_return undefined;
}
Value w1718(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1718(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67207
Value w1757(const Call& c) { (void)c;     Value a2_18437 = c[0]; 
return ({ const Value t26972 = a2_18437; ({ const Value t26973[] = {TX(1368), Value(3.0)}; invoke(t26972, NM(1140), SITE(17288), t26973, uint32_t(2)); }); });
}
// function 76940
Value w2051(const Call& c) { (void)c;     Value a2_20516 = c[0]; Value b_20517 = c[1]; 
return (({ Value t32865 = element(b_20517, 0.0); less(t32865, element(a2_20516, 0.0), 1); }) ? b_20517 : a2_20516);
}
// band7 79293
Value f2084(Value Yb_20739, Value thick_20740, Value paint4_20741, Value c2_20699, Value pts3_20708, Value m3_20710) { 
(void)({ const Value t33660 = c2_20699; invoke(t33660, NM(119), SITE(21651), nullptr, uint32_t(0)); });
(void)({ const Value t33661 = pts3_20708; ({ const Value t33662[] = {Value(function(w2085, "", 2, {c2_20699, Yb_20739}, 2))}; invoke(t33661, NM(21), SITE(21652), t33662, uint32_t(1)); }); });
{ Value i_20744 = lengthOf(pts3_20708, SITE(21653));
for (; truthy(({ const double t33664 = num(i_20744); i_20744 = Value((t33664 - 1.0)); t33664; })); ) {
(void)({ const Value t33665 = c2_20699; ({ const Value t33666[] = {element(element(pts3_20708, i_20744), 0.0), ({ Value t33669 = ({ const Value t33667[] = {element(pts3_20708, i_20744)}; call(Yb_20739, undefined, t33667, uint32_t(1)); }); add(t33669, Value((num(({ const Value t33668[] = {element(element(pts3_20708, i_20744), 3.0)}; call(thick_20740, undefined, t33668, uint32_t(1)); })) * num(m3_20710)))); })}; invoke(t33665, NM(276), SITE(21654), t33666, uint32_t(2)); }); });
} }
(void)({ const Value t33670 = c2_20699; invoke(t33670, NM(277), SITE(21655), nullptr, uint32_t(0)); });
(void)({ const Value t33671 = paint4_20741; set(c2_20699, NM(27), t33671, SITE(21656)); t33671; });
(void)({ const Value t33672 = c2_20699; invoke(t33672, NM(204), SITE(21657), nullptr, uint32_t(0)); });
return undefined;
}
// function 80344
Value w2183(const Call& c) { (void)c;   const Value rim1_21344 = c.fn->held_()[0]; const Value Q6_21318 = c.fn->held_()[1];  Value i_21418 = c[0]; 
return Value(f2180(element(Q6_21318, i_21418)));
}
// e 80356
double f2194(Value i_21435, Value Q6_21318) { 
return Jmax(0.16, (num(get(element(Q6_21318, i_21435), NM(1430), SITE(22306))) * 0.36));
}
// h5 83338
Value f2317(Value o_22799, Value world_22181, double n3_22753, Box* k2_22789, Box* q2_22788) { Globals& G = *now_; 
return ({ const Value t38143[] = {get(world_22181, NM(516), SITE(24401)), Value(((1752.0 + n3_22753) + (20.0 * num(k2_22789->v)))), add(Value((num(q2_22788->v) * 8.0)), o_22799)}; call(G.hash_268, undefined, t38143, uint32_t(3)); });
}
Value w2317(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; const double n3_22753 = num(c.fn->held_()[1]); Box* k2_22789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22788 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2317(c[0], world_22181, n3_22753, k2_22789, q2_22788)); }
// shimmer 83823
Value f2360(double n3_23142, Value z_23143, double N8_23144, Value x02_23145, Box* here3_22207, Box* sunEl_22219, Box* L5_22237, Box* c2_22179, Box* s2_22202, Value world_22181, Box* PX_22215, Box* SP_22282, Box* Y_22347, Box* time_22194, Box* yh_22212, Box* carX_22210, Box* f3_22200, Box* dz_22192) { Globals& G = *now_; 
double hot4_23146 = ({ double t38810 = ({ Value t38809 = ({ const Value t38807[] = {get(here3_22207->v, NM(608), SITE(24707)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38807, uint32_t(3)); }); (num(t38809) * num(({ const Value t38808[] = {sunEl_22219->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38808, uint32_t(3)); }))); }); (t38810 * (1.0 - num(get(here3_22207->v, NM(551), SITE(24708))))); });
if ((hot4_23146 < 0.05)) {
return undefined;
}
(void)({ Value t38814 = c2_22179->v; ({ const Value t38813 = ({ const Value t38811[] = {({ const Value t38812[] = {get(L5_22237->v, NM(506), SITE(24709)), G.WHITE10_2655, Value(0.15)}; call(G.mixc3_2579, undefined, t38812, uint32_t(3)); }), Value((0.75 * hot4_23146))}; call(G.css2_2578, undefined, t38811, uint32_t(2)); }); set(t38814, NM(27), t38813, SITE(24710)); t38813; }); });
(void)({ const Value t38815 = c2_22179->v; invoke(t38815, NM(119), SITE(24711), nullptr, uint32_t(0)); });
{ double i_23147 = 0.0;
for (; (i_23147 < 9.0); (i_23147 = (i_23147 + 1.0))) {
{
double gap3_23148 = ((330.0 * num(z_23143)) / 1800.0); double j_23149 = (({ double t38817 = std::floor((num(s2_22202->v) / gap3_23148)); (t38817 + i_23147); }) - 4.0);
if (less(({ const Value t38818[] = {get(world_22181, NM(516), SITE(24712)), Value(875.0), Value(j_23149), Value(n3_23142)}; call(G.hash_268, undefined, t38818, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_23150 = f2590(Value((num(add(Value(j_23149), ({ const Value t38819[] = {get(world_22181, NM(516), SITE(24713)), Value(876.0), Value(j_23149), Value(n3_23142)}; call(G.hash_268, undefined, t38819, uint32_t(4)); }))) * gap3_23148)), z_23143, carX_22210, s2_22202, f3_22200, dz_22192); double q2_23151 = Jround(({ double t38820 = (num(x_23150) - num(x02_23145)); (t38820 / num(SP_22282->v)); }));
if (((q2_23151 < 1.0) || (q2_23151 > (N8_23144 - 2.0)))) {
continue;
}
double W9_23152 = (26.0 + (50.0 * num(({ const Value t38821[] = {get(world_22181, NM(516), SITE(24714)), Value(877.0), Value(j_23149)}; call(G.hash_268, undefined, t38821, uint32_t(3)); })))); Value y_23153 = add(element(Y_22347->v, q2_23151), Value(2.2)); double u_23154 = ((num(time_22194->v) * 5.0) + j_23149);
if (less(y_23153, Value((num(yh_22212->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38822 = c2_22179->v; ({ const Value t38823[] = {Value((num(x_23150) - W9_23152)), y_23153}; invoke(t38822, NM(326), SITE(24715), t38823, uint32_t(2)); }); });
{ double e_23155 = 1.0;
for (; (e_23155 <= 12.0); (e_23155 = (e_23155 + 1.0))) {
(void)({ const Value t38825 = c2_22179->v; ({ const Value t38826[] = {Value(({ double t38827 = (num(x_23150) - W9_23152); (t38827 + ((W9_23152 * e_23155) / 6.0)); })), Value((num(y_23153) - ({ double t38828 = std::sin(((e_23155 / 12.0) * M_PI)); (t38828 * (1.3 + (0.5 * std::sin((u_23154 + (e_23155 * 1.9)))))); })))}; invoke(t38825, NM(276), SITE(24716), t38826, uint32_t(2)); }); });
} }
{ double e_23156 = 11.0;
for (; (e_23156 >= 0.0); (e_23156 = (e_23156 - 1.0))) {
(void)({ const Value t38830 = c2_22179->v; ({ const Value t38831[] = {Value(({ double t38832 = (num(x_23150) - W9_23152); (t38832 + ((W9_23152 * e_23156) / 6.0)); })), add(y_23153, Value(({ double t38833 = std::sin(((e_23156 / 12.0) * M_PI)); (t38833 * (0.9 + (0.4 * std::sin(((u_23154 * 1.3) + (e_23156 * 2.3)))))); })))}; invoke(t38830, NM(276), SITE(24717), t38831, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38834 = c2_22179->v; invoke(t38834, NM(204), SITE(24718), nullptr, uint32_t(0)); });
return undefined;
}
// eachTree 84382
Value f2410(Value l_23513, Value draw5_23514, Value line11_23515, Box* c2_22179) { Globals& G = *now_; 

{ double i_23519 = 0.0;
for (; ({ double t39744 = i_23519; less(Value(t39744), lengthOf(l_23513, SITE(25268)), 0); }); (void)(i_23519 = (i_23519 + 5.0))) {
if (less(element(l_23513, (i_23519 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39745 = c2_22179->v; invoke(t39745, NM(119), SITE(25269), nullptr, uint32_t(0)); });
(void)({ const Value t39746[] = {Value(i_23519)}; call(draw5_23514, undefined, t39746, uint32_t(1)); });
(void)({ const Value t39747 = c2_22179->v; invoke(t39747, NM(204), SITE(25270), nullptr, uint32_t(0)); });
}
}
} }
(void)f2411(34.0, c2_22179, l_23513, draw5_23514);
(void)({ const Value t39748[] = {Value(function(w2412, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t39748, uint32_t(1)); });
if (truthy(line11_23515)) {
(void)f2411(1000000000.0, c2_22179, l_23513, draw5_23514);
}
return undefined;
}
// sag 84939
Value f2443(Value A4_23788, Value B15_23789, double d_23790, double u_23791, double m3_23659) { 
double q2_23792 = (1.0 - u_23791); double e_23793 = ((num(({ Value t40644 = element(A4_23788, 1.0); add(t40644, element(B15_23789, 1.0)); })) / 2.0) + (d_23790 * m3_23659));
return listed({({ Value t40646 = element(A4_23788, 0.0); add(t40646, Value((({ Value t40645 = element(B15_23789, 0.0); (num(t40645) - num(element(A4_23788, 0.0))); }) * u_23791))); }), Value(({ double t40647 = (((q2_23792 * q2_23792) * num(element(A4_23788, 1.0))) + (((2.0 * q2_23792) * u_23791) * e_23793)); (t40647 + ((u_23791 * u_23791) * num(element(B15_23789, 1.0)))); }))});
}
// fore2 83049
Value f2671(Value k2_25102, Value R22_25091, Box* land3_22197, Box* n3_25054, Box* f3_22200, double u2_25095, double q2_25096) { 
return ({ Value t43653 = get(R22_25091, NM(699), SITE(27582)); element(t43653, ({ const Value t43651 = land3_22197->v; ({ const Value t43652[] = {add(n3_25054->v, Value(1.0)), f3_22200->v, Value(Jround((u2_25095 + (num(k2_25102) * q2_25096))))}; invoke(t43651, NM(1502), SITE(27583), t43652, uint32_t(3)); }); })); });
}
// function 92092
Value w2863(const Call& c) { (void)c;     Value p_26299 = c[0]; Value q2_26300 = c[1]; 
return Value(({ Value t45905 = element(p_26299, 1.0); (num(t45905) - num(element(q2_26300, 1.0))); }));
}
// tiles3 92615
Value f2917(double a2_26625, double b_26626, double W9_26627, double h4_26628, double e_26629, Value P15_26612, Value t_26618) { 
(void)({ const Value t46616 = P15_26612; ({ const Value t46617[] = {listed({listed({Value((a2_26625 - 0.5)), Value(b_26626)}), listed({Value((a2_26625 + e_26629)), Value((b_26626 + h4_26628))}), listed({Value(((a2_26625 + W9_26627) - e_26629)), Value((b_26626 + h4_26628))}), listed({Value(((a2_26625 + W9_26627) + 0.5)), Value(b_26626)})}), ({ const Value t46618 = P15_26612; ({ const Value t46619[] = {t_26618}; invoke(t46618, NM(491), SITE(29498), t46619, uint32_t(1)); }); })}; invoke(t46616, NM(487), SITE(29499), t46617, uint32_t(2)); }); });
if ((less(get(P15_26612, NM(302), SITE(29500)), Value(5.0), 1) && !truthy(get(P15_26612, NM(486), SITE(29501))))) {
(void)({ const Value t46620 = P15_26612; ({ const Value t46621[] = {({ const Value t46622 = global(NM(122), SITE(29502)); ({ const Value t46623[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2918, "", 2, {Value(a2_26625), Value(e_26629), Value(b_26626), Value(h4_26628), Value(W9_26627)}, 2))}; invoke(t46622, NM(123), SITE(29503), t46623, uint32_t(2)); }); }), ({ const Value t46624 = t_26618; ({ const Value t46625[] = {Value(function(w2919, "", 1, {}, 2))}; invoke(t46624, NM(16), SITE(29504), t46625, uint32_t(1)); }); }), Value(0.7)}; invoke(t46620, NM(210), SITE(29505), t46621, uint32_t(3)); }); });
}
return undefined;
}
// function 97332
Value w2970(const Call& c) { (void)c;   const double W9_27037 = num(c.fn->held_()[0]); const double H7_27039 = num(c.fn->held_()[1]); const Value r4_27035 = c.fn->held_()[2]; Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_27012 = c.fn->held_()[4]; const Value sd_27015 = c.fn->held_()[5];  Value K3_27045 = c[0]; Value P15_27046 = c[1]; 
return ({ Value t47551 = ({ Value t47550 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47550, double(i32((num(f2968(Value(4.0), sd_27015, zr_27012, g_27034)) * 5.0)) | i32(0.0))); }); f2880(K3_27045, P15_27046, Value(W9_27037), Value(H7_27039), t47551, double(i32(num(add(Value((num(g_27034->v) * 7.0)), zr_27012))) & i32(1023.0)), undefined); });
}
// tank2 98114
Value f2995(Value K2_27161, Value P15_27162, Value mat5_27163, double x_27164, double up6_27165) { Globals& G = *now_; if (missing(up6_27165)) up6_27165 = 1.6; 
(void)({ const Value t47812 = P15_27162; ({ const Value t47813[] = {listed({listed({listed({Value((x_27164 - 0.7)), Value(0.0)}), listed({Value((x_27164 - 0.6)), Value(up6_27165)})}), listed({listed({Value((x_27164 + 0.7)), Value(0.0)}), listed({Value((x_27164 + 0.6)), Value(up6_27165)})}), listed({listed({Value((x_27164 - 0.7)), Value(0.1)}), listed({Value((x_27164 + 0.6)), Value(up6_27165)})})}), ({ const Value t47814[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_27163, undefined, t47814, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_27162, NM(302), SITE(30204))))))}; invoke(t47812, NM(210), SITE(30205), t47813, uint32_t(3)); }); });
(void)({ const Value t47815 = P15_27162; ({ const Value t47816[] = {listed({listed({Value((x_27164 - 0.8)), Value(up6_27165)}), listed({Value((x_27164 - 0.8)), Value((up6_27165 + 1.5))}), listed({Value((x_27164 - 0.5)), Value((up6_27165 + 1.8))}), listed({Value((x_27164 + 0.5)), Value((up6_27165 + 1.8))}), listed({Value((x_27164 + 0.8)), Value((up6_27165 + 1.5))}), listed({Value((x_27164 + 0.8)), Value(up6_27165)})}), ({ const Value t47817[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_27163, undefined, t47817, uint32_t(1)); })}; invoke(t47815, NM(487), SITE(30206), t47816, uint32_t(2)); }); });
if (truthy(({ const Value t47818[] = {P15_27162}; call(G.all2_3116, undefined, t47818, uint32_t(1)); }))) {
(void)({ const Value t47819 = P15_27162; ({ const Value t47820[] = {listed({listed({listed({Value((x_27164 - 0.8)), Value((up6_27165 + 0.5))}), listed({Value((x_27164 + 0.8)), Value((up6_27165 + 0.5))})}), listed({listed({Value((x_27164 - 0.8)), Value((up6_27165 + 1.0))}), listed({Value((x_27164 + 0.8)), Value((up6_27165 + 1.0))})})}), ({ const Value t47821 = K2_27161; ({ const Value t47822[] = {G.BLACK10_3111, Value(0.2)}; invoke(t47821, NM(479), SITE(30207), t47822, uint32_t(2)); }); }), Value(0.7)}; invoke(t47819, NM(210), SITE(30208), t47820, uint32_t(3)); }); });
}
return undefined;
}
// woman 98321
Value f3005(Value K2_27272, Value X_27273, Value z_27274, Value i_27275, Value o_27276) { Globals& G = *now_; if (missing(o_27276)) o_27276 = Value(object()); 
Value lk_27277 = ({ const Value t48020 = K2_27272; ({ const Value t48021[] = {i_27275}; invoke(t48020, NM(578), SITE(30332), t48021, uint32_t(1)); }); }); Value cl_27278 = ({ const Value t48022[] = {K2_27272, i_27275}; call(G.shirtOf_3125, undefined, t48022, uint32_t(2)); }); Value P15_27279 = ({ const Value t48023[] = {K2_27272, X_27273, z_27274, get(K2_27272, NM(190), SITE(30333)), ({ const Value t48024 = get(o_27276, NM(370), SITE(30334)); truthy(t48024) ? t48024 : Value(1.0); })}; call(G.spot_3115, undefined, t48023, uint32_t(5)); }); Value walk6_27280 = get(o_27276, NM(784), SITE(30335)); double s2_27281 = (equal(walk6_27280, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27280)) * 0.07));
(void)({ const Value t48025 = K2_27272; ({ const Value t48026[] = {X_27273, z_27274, ({ Obj* t48027 = object(6); copyInto(t48027, lk_27277); t48027->put(NM(588), cl_27278); t48027->put(NM(258), cl_27278); t48027->put(NM(297), Value(1.0)); t48027->put(NM(597), ({ Value t48029 = G.CLOTH4_3123; element(t48029, double(i32((num(({ const Value t48028[] = {i_27275, Value(502.0)}; call(G.hash_268, undefined, t48028, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t48027, o_27276); Value{t48027}; })}; invoke(t48025, NM(579), SITE(30336), t48026, uint32_t(3)); }); });
Value mat5_27282 = get(K2_27272, NM(450), SITE(30337));
(void)({ mat5_27282; undefined; });
Value rgb12_27283 = ({ const Value t48030 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t48031[] = {Value(function(w3006, "", 1, {cl_27278}, 2))}; invoke(t48030, NM(16), SITE(30338), t48031, uint32_t(1)); }); }); Value col_27284 = ({ const Value t48032 = K2_27272; ({ const Value t48033[] = {({ const Value t48034 = K2_27272; ({ const Value t48035[] = {({ const Value t48036 = K2_27272; ({ const Value t48037[] = {z_27274, ({ const Value t48038 = get(K2_27272, NM(207), SITE(30339)); ({ const Value t48039[] = {rgb12_27283}; invoke(t48038, NM(193), SITE(30340), t48039, uint32_t(1)); }); })}; invoke(t48036, NM(372), SITE(30341), t48037, uint32_t(2)); }); }), get(get(K2_27272, NM(207), SITE(30342)), NM(104), SITE(30343)), Value((0.35 * num(get(get(K2_27272, NM(207), SITE(30344)), NM(65), SITE(30345)))))}; invoke(t48034, NM(480), SITE(30346), t48035, uint32_t(3)); }); })}; invoke(t48032, NM(479), SITE(30347), t48033, uint32_t(1)); }); });
(void)({ const Value t48040 = P15_27279; ({ const Value t48041[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27281)), Value(0.16)}), listed({Value((0.24 + s2_27281)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27284}; invoke(t48040, NM(487), SITE(30348), t48041, uint32_t(2)); }); });
(void)({ const Value t48042 = P15_27279; ({ const Value t48043[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t48044 = K2_27272; ({ const Value t48045[] = {G.WHITE12_3109, Value(0.35)}; invoke(t48044, NM(479), SITE(30349), t48045, uint32_t(2)); }); }), Value(0.8)}; invoke(t48042, NM(210), SITE(30350), t48043, uint32_t(3)); }); });
return P15_27279;
}
// function 99798
Value w3037(const Call& c) { (void)c;     Value q2_27448 = c[0]; 
return element(q2_27448, 1.0);
}
// grav 99979
bool f3052(Value X_27606, Value world_27596, Value K2_27583) { 
Value q2_27607 = ({ const Value t48805 = world_27596; ({ const Value t48806[] = {X_27606, get(get(K2_27583, NM(268), SITE(30829)), NM(174), SITE(30830))}; invoke(t48805, NM(81), SITE(30831), t48806, uint32_t(2)); }); });
return equal(get(q2_27607, NM(724), SITE(30832)), TX(613));
}
// function 101338
Value w3104(const Call& c) { (void)c;   const Value c2_27899 = c.fn->held_()[0];   
return ({ const Value t49437 = c2_27899; invoke(t49437, NM(204), SITE(31213), nullptr, uint32_t(0)); });
}
// function 101499
Value w3119(const Call& c) { (void)c;     Value o_28099 = c[0]; 
return ({ const Value t49815 = get(o_28099, NM(1688), SITE(31416)); truthy(t49815) ? t49815 : Value(0.0); });
}
// blanketman 106610
Value f3277(Value K2_29524, Value X_29525, Value z_29526, Value i_29527, Value dir_29528, Value walk6_29529) { Globals& G = *now_; if (missing(dir_29528)) dir_29528 = Value(1.0); 
(void)({ const Value t52837 = K2_29524; ({ const Value t52838[] = {X_29525, z_29526, ({ Obj* t52839 = object(3); copyInto(t52839, ({ const Value t52840 = K2_29524; ({ const Value t52841[] = {i_29527}; invoke(t52840, NM(578), SITE(33066), t52841, uint32_t(1)); }); })); t52839->put(NM(370), dir_29528); t52839->put(NM(784), walk6_29529); Value{t52839}; })}; invoke(t52837, NM(579), SITE(33067), t52838, uint32_t(3)); }); });
Value q2_29530 = ({ Value t52842 = G.WOOL_3341; element(t52842, Jmod(double(i32(num(i_29527)) & i32(255.0)), 5.0)); }); Value P15_29531 = ({ const Value t52843[] = {K2_29524, X_29525, z_29526, dir_29528, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29530}; call(G.cloth_3339, undefined, t52843, uint32_t(6)); });
if (less(get(P15_29531, NM(302), SITE(33068)), Value(4.0), 1)) {
(void)({ const Value t52844 = P15_29531; ({ const Value t52845[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52846 = K2_29524; ({ const Value t52847[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52846, NM(479), SITE(33069), t52847, uint32_t(2)); }); }), Value(1.0)}; invoke(t52844, NM(210), SITE(33070), t52845, uint32_t(3)); }); });
}
(void)({ const Value t52848[] = {K2_29524, P15_29531, Value(0.02), Value(1.7)}; call(G.strawhat_3340, undefined, t52848, uint32_t(4)); });
return undefined;
}
// shoals 109750
Value f3282(Value K2_29566) { Globals& G = *now_; 
const Value t52984 = K2_29566; needObject(t52984); Value c2_29567 = get(t52984, NM(186), SITE(33126)); Value css12_29568 = get(t52984, NM(479), SITE(33127)); Value mixc18_29569 = get(t52984, NM(480), SITE(33128)); Value L5_29570 = get(t52984, NM(207), SITE(33129)); Value PX_29571 = get(t52984, NM(523), SITE(33130)); Value PY_29572 = get(t52984, NM(524), SITE(33131)); Value f3_29573 = get(t52984, NM(116), SITE(33132)); Value dz_29574 = get(t52984, NM(517), SITE(33133)); Value box11_29575 = get(t52984, NM(488), SITE(33134)); Value right3_29576 = get(t52984, NM(526), SITE(33135)); Value sd_29577 = get(get(K2_29566, NM(515), SITE(33136)), NM(516), SITE(33137));
if (less(get(L5_29570, NM(502), SITE(33138)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29578 = ({ const Value t52985[] = {({ const Value t52986 = L5_29570; ({ const Value t52987[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52986, NM(193), SITE(33139), t52987, uint32_t(1)); }); }), get(L5_29570, NM(506), SITE(33140)), Value(0.25)}; call(mixc18_29569, undefined, t52985, uint32_t(3)); }); Value dark5_29579 = ({ const Value t52988[] = {({ const Value t52989 = L5_29570; ({ const Value t52990[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52989, NM(193), SITE(33141), t52990, uint32_t(1)); }); }), get(L5_29570, NM(104), SITE(33142)), Value(0.2)}; call(mixc18_29569, undefined, t52988, uint32_t(3)); });
{ Box* e_29580 = box(Value(0.0));
for (bool t52991 = false;; t52991 = true) { if (t52991) { e_29580 = box(e_29580->v); (e_29580->v = Value((num(e_29580->v) + 1.0)));
 } if (!less(e_29580->v, Value(7.0), 0)) break;
{
double z_29581 = (150.0 * Jpow(1.42, num(e_29580->v))); double G23_29582 = (z_29581 * 0.95); double m3_29583 = (num(f3_29573) / num(add(Value(z_29581), dz_29574))); Value y_29584 = ({ const Value t52992[] = {Value(0.0), Value(z_29581)}; call(PY_29572, undefined, t52992, uint32_t(2)); });
if ((less(y_29584, get(K2_29566, NM(521), SITE(33143)), 1) || less(y_29584, add(get(K2_29566, NM(872), SITE(33144)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29585 = box(Value(std::floor((((({ Value t52995 = get(box11_29575, NM(7), SITE(33145)); (num(t52995) - num(({ const Value t52994[] = {Value(0.0), Value(z_29581)}; call(PX_29571, undefined, t52994, uint32_t(2)); }))); }) / m3_29583) - G23_29582) / G23_29582))));
for (bool t52993 = false;; t52993 = true) { if (t52993) { i_29585 = box(i_29585->v); (i_29585->v = Value((num(i_29585->v) + 1.0)));
 } if (!({ Value t52997 = i_29585->v; less(t52997, Value(((((num(right3_29576) - num(({ const Value t52996[] = {Value(0.0), Value(z_29581)}; call(PX_29571, undefined, t52996, uint32_t(2)); }))) / m3_29583) + G23_29582) / G23_29582)), 2); })) break;
{

if (less(f3283(0.0, sd_29577, e_29580, i_29585), Value(0.62), 1)) {
continue;
}
double X_29587 = (num(({ Value t52998 = i_29585->v; add(t52998, f3283(1.0, sd_29577, e_29580, i_29585)); })) * G23_29582); double a2_29588 = ({ double t53002 = ({ double t53001 = ({ Value t52999 = get(L5_29570, NM(502), SITE(33146)); (num(t52999) * (less(f3283(2.0, sd_29577, e_29580, i_29585), Value(0.55), 0) ? 0.3 : 0.26)); }); (t53001 * num(({ const Value t53000[] = {K2_29566, Value(X_29587), TX(618)}; call(G.share5_3469, undefined, t53000, uint32_t(3)); }))); }); (t53002 * (1.0 - (0.5 * num(get(get(K2_29566, NM(504), SITE(33147)), NM(551), SITE(33148)))))); });
if ((a2_29588 < 0.02)) {
continue;
}
Value x_29589 = ({ const Value t53003[] = {Value(X_29587), Value(z_29581)}; call(PX_29571, undefined, t53003, uint32_t(2)); }); double w_29590 = ((G23_29582 * m3_29583) * (0.3 + (0.4 * num(f3283(3.0, sd_29577, e_29580, i_29585))))); double h4_29591 = Jmax(1.0, ({ double t53005 = (num(({ const Value t53004[] = {Value(0.0), Value((z_29581 * 0.86))}; call(PY_29572, undefined, t53004, uint32_t(2)); })) - num(y_29584)); (t53005 * (0.5 + (0.7 * num(f3283(4.0, sd_29577, e_29580, i_29585))))); }));
(void)({ const Value t53007 = ({ const Value t53006[] = {(less(f3283(2.0, sd_29577, e_29580, i_29585), Value(0.55), 0) ? pale2_29578 : dark5_29579), Value(a2_29588)}; call(css12_29568, undefined, t53006, uint32_t(2)); }); set(c2_29567, NM(27), t53007, SITE(33149)); t53007; });
(void)({ const Value t53008 = c2_29567; invoke(t53008, NM(119), SITE(33150), nullptr, uint32_t(0)); });
(void)({ const Value t53009 = c2_29567; ({ const Value t53010[] = {x_29589, y_29584, Value(w_29590), Value(h4_29591), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53009, NM(324), SITE(33151), t53010, uint32_t(7)); }); });
(void)({ const Value t53011 = c2_29567; ({ const Value t53012[] = {add(x_29589, Value((w_29590 * (0.5 - num(f3283(5.0, sd_29577, e_29580, i_29585)))))), add(y_29584, Value((h4_29591 * 0.5))), Value((w_29590 * 0.7)), Value((h4_29591 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53011, NM(324), SITE(33152), t53012, uint32_t(7)); }); });
(void)({ const Value t53013 = c2_29567; invoke(t53013, NM(204), SITE(33153), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// floor6 117202
Value f3447(Value K2_31058, Value Q6_31059, Value z_31060, Value col_31061, double drop4_31062) { Globals& G = *now_; if (missing(drop4_31062)) drop4_31062 = 0.0; 
if (truthy(get(K2_31058, NM(1728), SITE(35095)))) {
return undefined;
}
const Value t56230 = listOf(({ const Value t56229[] = {K2_31058, z_31060, Value(4.0)}; call(G.span3_3705, undefined, t56229, uint32_t(3)); })); Value x02_31063 = element(t56230, 0.0); Value x12_31064 = element(t56230, 1.0); double a2_31065 = Jmax(num(x02_31063), (num(({ const Value t56231 = Q6_31059; ({ const Value t56232[] = {z_31060}; invoke(t56231, NM(60), SITE(35096), t56232, uint32_t(1)); }); })) - 9.0)); double b_31066 = Jmin(num(x12_31064), num(add(({ const Value t56233 = Q6_31059; ({ const Value t56234[] = {z_31060}; invoke(t56233, NM(129), SITE(35097), t56234, uint32_t(1)); }); }), Value(9.0))));
if ((b_31066 <= a2_31065)) {
return undefined;
}
const Value t56235 = K2_31058; needObject(t56235); Value c2_31067 = get(t56235, NM(186), SITE(35098)); double G23_31068 = Jmax(6.0, (num(z_31060) * 0.06));
(void)({ const Value t56236 = c2_31067; invoke(t56236, NM(119), SITE(35099), nullptr, uint32_t(0)); });

(void)({ const Value t56237 = c2_31067; ({ const Value t56238[] = {({ const Value t56239 = K2_31058; ({ const Value t56240[] = {Value(a2_31065), z_31060}; invoke(t56239, NM(523), SITE(35100), t56240, uint32_t(2)); }); }), f3448(a2_31065, K2_31058, Q6_31059, drop4_31062, z_31060)}; invoke(t56237, NM(326), SITE(35101), t56238, uint32_t(2)); }); });
{ double X_31072 = (std::ceil((a2_31065 / G23_31068)) * G23_31068);
for (; (X_31072 < b_31066); (void)(X_31072 = (X_31072 + G23_31068))) {
(void)({ const Value t56242 = c2_31067; ({ const Value t56243[] = {({ const Value t56244 = K2_31058; ({ const Value t56245[] = {Value(X_31072), z_31060}; invoke(t56244, NM(523), SITE(35102), t56245, uint32_t(2)); }); }), f3448(X_31072, K2_31058, Q6_31059, drop4_31062, z_31060)}; invoke(t56242, NM(276), SITE(35103), t56243, uint32_t(2)); }); });
} }
(void)({ const Value t56246 = c2_31067; ({ const Value t56247[] = {({ const Value t56248 = K2_31058; ({ const Value t56249[] = {Value(b_31066), z_31060}; invoke(t56248, NM(523), SITE(35104), t56249, uint32_t(2)); }); }), f3448(b_31066, K2_31058, Q6_31059, drop4_31062, z_31060)}; invoke(t56246, NM(276), SITE(35105), t56247, uint32_t(2)); }); });
double zb_31070 = Jmax(37.0, (num(z_31060) * 0.45));
(void)({ const Value t56250 = c2_31067; ({ const Value t56251[] = {({ Value t56256 = ({ const Value t56252 = K2_31058; ({ const Value t56253[] = {Value(Jmin(b_31066, num(({ const Value t56254 = Q6_31059; ({ const Value t56255[] = {Value(zb_31070)}; invoke(t56254, NM(129), SITE(35106), t56255, uint32_t(1)); }); })))), Value(zb_31070)}; invoke(t56252, NM(523), SITE(35107), t56253, uint32_t(2)); }); }); add(t56256, Value((less(Value(b_31066), x12_31064, 0) ? 0.0 : 60.0))); }), add(get(K2_31058, NM(521), SITE(35108)), Value(2.0))}; invoke(t56250, NM(276), SITE(35109), t56251, uint32_t(2)); }); });
(void)({ const Value t56257 = c2_31067; ({ const Value t56258[] = {Value(({ Value t56263 = ({ const Value t56259 = K2_31058; ({ const Value t56260[] = {Value(Jmax(a2_31065, num(({ const Value t56261 = Q6_31059; ({ const Value t56262[] = {Value(zb_31070)}; invoke(t56261, NM(60), SITE(35110), t56262, uint32_t(1)); }); })))), Value(zb_31070)}; invoke(t56259, NM(523), SITE(35111), t56260, uint32_t(2)); }); }); (num(t56263) - (less(Value(a2_31065), x02_31063, 1) ? 0.0 : 60.0)); })), add(get(K2_31058, NM(521), SITE(35112)), Value(2.0))}; invoke(t56257, NM(276), SITE(35113), t56258, uint32_t(2)); }); });
(void)({ const Value t56264 = c2_31067; invoke(t56264, NM(277), SITE(35114), nullptr, uint32_t(0)); });
(void)({ const Value t56267 = (equal(Value(kindOf(col_31061)), TX(495)) ? col_31061 : ({ const Value t56265 = K2_31058; ({ const Value t56266[] = {col_31061}; invoke(t56265, NM(479), SITE(35115), t56266, uint32_t(1)); }); })); set(c2_31067, NM(27), t56267, SITE(35116)); t56267; });
(void)({ const Value t56268[] = {Value(function(w3449, "", 0, {c2_31067}, 2))}; call(G.plain2_1077, undefined, t56268, uint32_t(1)); });
return undefined;
}
// function 117855
Value w3530(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1];   
return f3541(K2_31487, Q6_31488, 48.0, 1.0, 4.2, 74.0);
}
// y 118240
Value f3563(Value X_31772, double h4_31773, Value K2_31755, Value Q6_31756, double z_31757) { 
return ({ const Value t58067 = K2_31755; ({ const Value t58068[] = {add(({ const Value t58069 = Q6_31756; ({ const Value t58070[] = {X_31772}; invoke(t58069, NM(611), SITE(36167), t58070, uint32_t(1)); }); }), Value(h4_31773)), Value(z_31757)}; invoke(t58067, NM(524), SITE(36168), t58068, uint32_t(2)); }); });
}
// function 118719
Value w3611(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32107 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32102 = c.fn->held_()[1];  Value B14_32118 = c[0]; 
return ({ const Value t58872 = G.TOWER2_3665; ({ const Value t58873[] = {B14_32118, Value(2.0), Value(1.4), Value(f3609(6.0, i_32107, Q6_32102))}; invoke(t58872, NM(1752), SITE(36716), t58873, uint32_t(4)); }); });
}
// PX 118761
Value w3619(const Call& c) { (void)c;     Value X_32145 = c[0]; 
return X_32145;
}
// folk2 119836
Value f3685(Value q2_32710, double i_32711) { 
(void)({ const Value t60087 = q2_32710; Value t60086 = get(t60087, NM(579), SITE(37425)); if (!truthy(t60086)) { t60086 = Value(array()); set(t60087, NM(579), t60086, SITE(37426)); } t60086; });
return ({ const Value t60089 = get(q2_32710, NM(579), SITE(37427)); const Value t60090 = Value(i_32711); Value t60088 = element(t60089, t60090); if (!truthy(t60088)) { t60088 = ({ const Value t60091 = Value(function(w3686, "", 0, {q2_32710, Value(i_32711)}, 2)); call(t60091, undefined, nullptr, uint32_t(0)); }); put(t60089, t60090, t60088); } t60088; });
}
// curio 120791
Value f3711(Value K2_32873, Value B14_32874, Value P15_32875, Value r4_32876) { 
double kind3_32877 = std::floor((num(({ const Value t60450[] = {Value(33.0)}; call(r4_32876, undefined, t60450, uint32_t(1)); })) * 4.0)); const Value t60451 = K2_32873; needObject(t60451); Value c2_32878 = get(t60451, NM(186), SITE(37647)); Value time_32879 = get(t60451, NM(507), SITE(37648)); Value m3_32880 = get(B14_32874, NM(302), SITE(37649)); Value steel_32881 = ({ const Value t60452[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32875, undefined, t60452, uint32_t(1)); });
if ((kind3_32877 == 0.0)) {
{
double a2_32882 = (0.42 * std::sin((num(time_32879) * 0.62)));
(void)({ const Value t60453 = B14_32874; ({ const Value t60454[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32880)))), Value(1.0), steel_32881}; invoke(t60453, NM(210), SITE(37650), t60454, uint32_t(4)); }); });
for (Walk t60455(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60455.next();) { const Value t60456 = listOf(t60455.now()); Value x_32883 = element(t60456, 0.0); Value k_32884 = element(t60456, 1.0); Value q2_32885 = element(t60456, 2.0);
{
Value X_32886 = add(x_32883, Value((4.5 * std::sin((a2_32882 * num(k_32884)))))); double Y_32887 = (5.2 - (4.5 * std::cos((a2_32882 * num(k_32884)))));
(void)({ const Value t60457 = B14_32874; ({ const Value t60458[] = {listed({listed({listed({Value((num(x_32883) - 0.2)), Value(5.2)}), listed({Value((num(X_32886) - 0.2)), Value(Y_32887)})}), listed({listed({add(x_32883, Value(0.2)), Value(5.2)}), listed({add(X_32886, Value(0.2)), Value(Y_32887)})})}), Value(1.0), Value(0.8)}; invoke(t60457, NM(210), SITE(37651), t60458, uint32_t(3)); }); });
(void)({ const Value t60459 = B14_32874; ({ const Value t60460[] = {listed({listed({Value((num(X_32886) - 0.3)), Value((Y_32887 + 0.34))}), listed({Value((num(X_32886) - 0.26)), Value((Y_32887 - 0.06))}), listed({add(X_32886, Value(0.26)), Value((Y_32887 - 0.06))}), listed({add(X_32886, Value(0.3)), Value((Y_32887 + 0.34))}), listed({add(X_32886, Value(0.2)), Value((Y_32887 + 0.06))}), listed({Value((num(X_32886) - 0.2)), Value((Y_32887 + 0.06))})}), ({ const Value t60461[] = {q2_32885}; call(P15_32875, undefined, t60461, uint32_t(1)); })}; invoke(t60459, NM(509), SITE(37652), t60460, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32877 == 1.0)) {
{
(void)({ const Value t60462 = B14_32874; ({ const Value t60463[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60464[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32875, undefined, t60464, uint32_t(1)); })}; invoke(t60462, NM(509), SITE(37653), t60463, uint32_t(2)); }); });
(void)({ const Value t60465 = B14_32874; ({ const Value t60466[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32880)))), Value(1.0), steel_32881}; invoke(t60465, NM(210), SITE(37654), t60466, uint32_t(4)); }); });
(void)({ const Value t60467 = B14_32874; ({ const Value t60468[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60469[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32875, undefined, t60469, uint32_t(1)); })}; invoke(t60467, NM(509), SITE(37655), t60468, uint32_t(2)); }); });
(void)({ const Value t60470 = B14_32874; ({ const Value t60471[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60470, NM(210), SITE(37656), t60471, uint32_t(3)); }); });
(void)({ const Value t60472 = B14_32874; ({ const Value t60473[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60474[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32875, undefined, t60474, uint32_t(1)); })}; invoke(t60472, NM(509), SITE(37657), t60473, uint32_t(2)); }); });
(void)({ const Value t60475 = B14_32874; ({ const Value t60476[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32880)))), Value(0.95), ({ const Value t60477[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32875, undefined, t60477, uint32_t(1)); })}; invoke(t60475, NM(210), SITE(37658), t60476, uint32_t(4)); }); });
for (Walk t60478(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60478.next();) { Value x_32888 = t60478.now();
(void)({ const Value t60479 = B14_32874; ({ const Value t60480[] = {Value((num(x_32888) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32881}; invoke(t60479, NM(120), SITE(37659), t60480, uint32_t(5)); }); });
}
(void)({ const Value t60481 = B14_32874; ({ const Value t60482[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60483[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32875, undefined, t60483, uint32_t(1)); })}; invoke(t60481, NM(120), SITE(37660), t60482, uint32_t(5)); }); });
}
} else {
if ((kind3_32877 == 2.0)) {
{
Value l_32889 = Value(array());
{ Box* q2_32890 = box(Value(0.0));
for (bool t60484 = false;; t60484 = true) { if (t60484) { q2_32890 = box(q2_32890->v); (q2_32890->v = Value((num(q2_32890->v) + 1.0)));
 } if (!less(q2_32890->v, Value(7.0), 0)) break;
(void)({ const Value t60485 = l_32889; ({ const Value t60486[] = {({ const Value t60487 = global(NM(122), SITE(37661)); ({ const Value t60488[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3712, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32890), 0)}, 2))}; invoke(t60487, NM(123), SITE(37662), t60488, uint32_t(2)); }); })}; invoke(t60485, NM(2), SITE(37663), t60486, uint32_t(1)); }); });
} }
(void)({ const Value t60489 = B14_32874; ({ const Value t60490[] = {l_32889, Value(0.8), Value(0.4)}; invoke(t60489, NM(210), SITE(37664), t60490, uint32_t(3)); }); });
for (Walk t60491(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60491.next();) { const Value t60492 = listOf(t60491.now()); Value x_32893 = element(t60492, 0.0); Value w_32894 = element(t60492, 1.0); Value h4_32895 = element(t60492, 2.0);
{
(void)({ const Value t60493 = B14_32874; ({ const Value t60494[] = {listed({listed({Value((num(x_32893) - (num(w_32894) * 0.5))), Value(0.0)}), listed({Value((num(x_32893) - (num(w_32894) * 0.46))), Value((num(h4_32895) * 0.55))}), listed({Value((num(x_32893) - (num(w_32894) * 0.1))), h4_32895}), listed({add(x_32893, Value((num(w_32894) * 0.3))), Value((num(h4_32895) * 0.86))}), listed({add(x_32893, Value((num(w_32894) * 0.52))), Value((num(h4_32895) * 0.3))}), listed({add(x_32893, Value((num(w_32894) * 0.5))), Value(0.0)})}), ({ const Value t60495[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32875, undefined, t60495, uint32_t(1)); })}; invoke(t60493, NM(509), SITE(37665), t60494, uint32_t(2)); }); });
(void)({ const Value t60496 = B14_32874; ({ const Value t60497[] = {listed({listed({listed({Value((num(x_32893) - (num(w_32894) * 0.1))), h4_32895}), listed({add(x_32893, Value((num(w_32894) * 0.04))), Value((num(h4_32895) * 0.5))}), listed({Value((num(x_32893) - (num(w_32894) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60496, NM(210), SITE(37666), t60497, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60498 = B14_32874; ({ const Value t60499[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60500[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32875, undefined, t60500, uint32_t(1)); })}; invoke(t60498, NM(509), SITE(37667), t60499, uint32_t(2)); }); });
(void)({ const Value t60501 = B14_32874; ({ const Value t60502[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60503[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32875, undefined, t60503, uint32_t(1)); })}; invoke(t60501, NM(509), SITE(37668), t60502, uint32_t(2)); }); });
(void)({ const Value t60504 = c2_32878; invoke(t60504, NM(119), SITE(37669), nullptr, uint32_t(0)); });
(void)({ const Value t60505 = c2_32878; ({ const Value t60506[] = {({ const Value t60507 = B14_32874; ({ const Value t60508[] = {Value((-18.9))}; invoke(t60507, NM(481), SITE(37670), t60508, uint32_t(1)); }); }), ({ const Value t60509 = B14_32874; ({ const Value t60510[] = {Value(3.8), Value((-18.9))}; invoke(t60509, NM(485), SITE(37671), t60510, uint32_t(2)); }); }), Value((0.62 * num(m3_32880))), Value(0.0), Value(7.0)}; invoke(t60505, NM(275), SITE(37672), t60506, uint32_t(5)); }); });
(void)({ const Value t60514 = ({ const Value t60511 = K2_32873; ({ const Value t60512[] = {({ const Value t60513[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32875, undefined, t60513, uint32_t(1)); })}; invoke(t60511, NM(479), SITE(37673), t60512, uint32_t(1)); }); }); set(c2_32878, NM(27), t60514, SITE(37674)); t60514; });
(void)({ const Value t60515 = c2_32878; invoke(t60515, NM(204), SITE(37675), nullptr, uint32_t(0)); });
(void)({ const Value t60518 = ({ const Value t60516 = K2_32873; ({ const Value t60517[] = {get(K2_32873, NM(49), SITE(37676)), Value(0.6)}; invoke(t60516, NM(479), SITE(37677), t60517, uint32_t(2)); }); }); set(c2_32878, NM(289), t60518, SITE(37678)); t60518; });
(void)({ const Value t60519 = c2_32878; invoke(t60519, NM(291), SITE(37679), nullptr, uint32_t(0)); });
(void)({ const Value t60520 = B14_32874; ({ const Value t60521[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60522[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32875, undefined, t60522, uint32_t(1)); }), Value(false)}; invoke(t60520, NM(509), SITE(37680), t60521, uint32_t(3)); }); });
(void)({ const Value t60523 = B14_32874; ({ const Value t60524[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60525[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32875, undefined, t60525, uint32_t(1)); }), Value(false)}; invoke(t60523, NM(509), SITE(37681), t60524, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3711(const Call& c) { (void)c;  return Value(f3711(c[0], c[1], c[2], c[3])); }
// function 121170
Value w3742(const Call& c) { (void)c;   const Value x_33119 = c.fn->held_()[0]; const Value u_33140 = c.fn->held_()[1]; const Value R6_33120 = c.fn->held_()[2]; const Value h4_33126 = c.fn->held_()[3];  Value __33141 = c[0]; Value i_33142 = c[1]; 
double a2_33143 = (((num(i_33142) / 8.0) * M_PI) / 2.0);
return listed({add(x_33119, Value(((num(u_33140) * num(R6_33120)) * std::cos(a2_33143)))), Value(((std::sin(a2_33143) * num(R6_33120)) * num(h4_33126)))});
}
// at19 121186
Value f3744(double p_33157, Value q2_33158, double x_33147, double u_33153, double v_33154, Value y_33148) { 
return listed({Value(((x_33147 + (p_33157 * u_33153)) - (num(q2_33158) * v_33154))), ({ Value t61043 = add(y_33148, Value((p_33157 * v_33154))); add(t61043, Value((num(q2_33158) * u_33153))); })});
}
// function 123832
Value w3897(const Call& c) { (void)c;   const double H7_34188 = num(c.fn->held_()[0]); const Value a0_34211 = c.fn->held_()[1]; const Value b0_34212 = c.fn->held_()[2];  Value X_34246 = c[0]; 
return Value((f3887(X_34246, H7_34188, a0_34211, b0_34212) < 4.4));
}
// traincar 123979
Value f3906(Value K2_34334, Value x_34335, Value y_34336, double m3_34337, Value q2_34338, Value dir_34339, double end2_34340, double e_34341, Value o_34342) { Globals& G = *now_; if (missing(o_34342)) o_34342 = Value(object()); 
const Value t63764 = K2_34334; needObject(t63764); Value c2_34343 = get(t63764, NM(186), SITE(39448)); Value L5_34344 = get(t63764, NM(207), SITE(39449)); Value css12_34345 = get(t63764, NM(479), SITE(39450)); Value P15_34346 = ({ const Value t63765[] = {K2_34334, x_34335, y_34336, Value(m3_34337), ({ const Value t63766[] = {get(K2_34334, NM(49), SITE(39451)), Value(0.55)}; call(css12_34345, undefined, t63766, uint32_t(2)); })}; call(G.pen6_3919, undefined, t63765, uint32_t(5)); }); Value f3_34347 = ({ const Value t63767[] = {K2_34334}; call(G.near6_3195, undefined, t63767, uint32_t(1)); }); double h4_34348 = 3.62; double w_34349 = 9.85;
(void)({ const Value t63768 = P15_34346; ({ const Value t63769[] = {Value((-w_34349)), Value(0.55), Value((2.0 * w_34349)), Value((h4_34348 - 0.75)), ({ const Value t63770[] = {({ const Value t63771 = get(o_34342, NM(6), SITE(39452)); truthy(t63771) ? t63771 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_34347, undefined, t63770, uint32_t(1)); })}; invoke(t63768, NM(488), SITE(39453), t63769, uint32_t(5)); }); });
(void)({ const Value t63772 = P15_34346; ({ const Value t63773[] = {Value((-w_34349)), Value(((h4_34348 - 0.75) + 0.5)), Value((2.0 * w_34349)), Value(0.28), ({ const Value t63774[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_34347, undefined, t63774, uint32_t(1)); }), Value(false)}; invoke(t63772, NM(488), SITE(39454), t63773, uint32_t(6)); }); });
if (!equal(get(o_34342, NM(417), SITE(39455)), Value(false))) {
(void)({ const Value t63775 = P15_34346; ({ const Value t63776[] = {Value((-w_34349)), Value(2.95), Value((2.0 * w_34349)), Value(0.34), ({ const Value t63777[] = {q2_34338}; call(f3_34347, undefined, t63777, uint32_t(1)); }), Value(false)}; invoke(t63775, NM(488), SITE(39456), t63776, uint32_t(6)); }); });
}
(void)({ const Value t63778 = P15_34346; ({ const Value t63779[] = {Value(((-w_34349) + 0.5)), Value(0.1), Value(((2.0 * w_34349) - 1.0)), Value(0.5), ({ const Value t63780[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_34347, undefined, t63780, uint32_t(1)); }), Value(false)}; invoke(t63778, NM(488), SITE(39457), t63779, uint32_t(6)); }); });
Value g_34350 = ({ const Value t63781[] = {({ const Value t63782 = K2_34334; ({ const Value t63783[] = {({ const Value t63784 = L5_34344; ({ const Value t63785[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t63784, NM(193), SITE(39458), t63785, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t63786[] = {K2_34334}; call(G.eve3_3928, undefined, t63786, uint32_t(1)); }))))}; invoke(t63782, NM(480), SITE(39459), t63783, uint32_t(3)); }); })}; call(css12_34345, undefined, t63781, uint32_t(1)); });
(void)({ const Value t63787 = c2_34343; invoke(t63787, NM(119), SITE(39460), nullptr, uint32_t(0)); });
{ double j_34351 = 0.0;
for (; (j_34351 < 4.0); (j_34351 = (j_34351 + 1.0))) {
{
double a2_34352 = (((-w_34349) + 1.6) + (j_34351 * 4.95));
(void)({ const Value t63789 = c2_34343; ({ const Value t63790[] = {({ const Value t63791 = P15_34346; ({ const Value t63792[] = {Value((a2_34352 + 1.9))}; invoke(t63791, NM(481), SITE(39461), t63792, uint32_t(1)); }); }), ({ const Value t63793 = P15_34346; ({ const Value t63794[] = {Value(2.72)}; invoke(t63793, NM(485), SITE(39462), t63794, uint32_t(1)); }); }), Value((2.0 * m3_34337)), Value((1.05 * m3_34337))}; invoke(t63789, NM(120), SITE(39463), t63790, uint32_t(4)); }); });
}
} }
(void)({ const Value t63795 = g_34350; set(c2_34343, NM(27), t63795, SITE(39464)); t63795; });
(void)({ const Value t63796 = c2_34343; invoke(t63796, NM(204), SITE(39465), nullptr, uint32_t(0)); });
(void)({ const Value t63797 = c2_34343; invoke(t63797, NM(119), SITE(39466), nullptr, uint32_t(0)); });
{ double j_34353 = 0.0;
for (; (j_34353 < 4.0); (j_34353 = (j_34353 + 1.0))) {
{
double a2_34354 = (((-w_34349) + 1.5) + (j_34353 * 4.95));
(void)({ const Value t63799 = c2_34343; ({ const Value t63800[] = {({ const Value t63801 = P15_34346; ({ const Value t63802[] = {Value(a2_34354)}; invoke(t63801, NM(481), SITE(39467), t63802, uint32_t(1)); }); }), ({ const Value t63803 = P15_34346; ({ const Value t63804[] = {Value(2.75)}; invoke(t63803, NM(485), SITE(39468), t63804, uint32_t(1)); }); }), Value((0.62 * m3_34337)), Value((1.1 * m3_34337))}; invoke(t63799, NM(120), SITE(39469), t63800, uint32_t(4)); }); });
(void)({ const Value t63805 = c2_34343; ({ const Value t63806[] = {({ const Value t63807 = P15_34346; ({ const Value t63808[] = {Value((a2_34354 + 0.7))}; invoke(t63807, NM(481), SITE(39470), t63808, uint32_t(1)); }); }), ({ const Value t63809 = P15_34346; ({ const Value t63810[] = {Value(2.75)}; invoke(t63809, NM(485), SITE(39471), t63810, uint32_t(1)); }); }), Value((0.62 * m3_34337)), Value((1.1 * m3_34337))}; invoke(t63805, NM(120), SITE(39472), t63806, uint32_t(4)); }); });
}
} }
(void)({ const Value t63811 = c2_34343; invoke(t63811, NM(204), SITE(39473), nullptr, uint32_t(0)); });
if ((m3_34337 > 4.0)) {
{
Value l_34355 = Value(array());
{ double j_34356 = 0.0;
for (; (j_34356 < 4.0); (j_34356 = (j_34356 + 1.0))) {
{
double a2_34357 = (((-w_34349) + 1.42) + (j_34356 * 4.95));
(void)({ const Value t63813 = P15_34346; ({ const Value t63814[] = {Value(a2_34357), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_34342, NM(417), SITE(39474)), Value(false)) ? ({ const Value t63815[] = {q2_34338}; call(f3_34347, undefined, t63815, uint32_t(1)); }) : TX(308))}; invoke(t63813, NM(488), SITE(39475), t63814, uint32_t(5)); }); });
if (!equal(get(o_34342, NM(417), SITE(39476)), Value(false))) {
(void)({ const Value t63816 = P15_34346; ({ const Value t63817[] = {Value(a2_34357), Value(0.7), Value(1.48), Value(0.85), ({ const Value t63818[] = {q2_34338}; call(f3_34347, undefined, t63818, uint32_t(1)); }), Value(false)}; invoke(t63816, NM(488), SITE(39477), t63817, uint32_t(6)); }); });
}
(void)({ const Value t63819 = l_34355; ({ const Value t63820[] = {listed({listed({Value((a2_34357 + 0.74)), Value(0.7)}), listed({Value((a2_34357 + 0.74)), Value(2.9)})})}; invoke(t63819, NM(2), SITE(39478), t63820, uint32_t(1)); }); });
}
} }
(void)({ const Value t63821 = P15_34346; ({ const Value t63822[] = {l_34355, ({ const Value t63823[] = {get(K2_34334, NM(49), SITE(39479)), Value(0.4)}; call(css12_34345, undefined, t63823, uint32_t(2)); }), Value(0.7)}; invoke(t63821, NM(210), SITE(39480), t63822, uint32_t(3)); }); });
}
}
if (truthy(end2_34340)) {
{
double d_34358 = (end2_34340 * num(dir_34339));
(void)({ const Value t63824 = P15_34346; ({ const Value t63825[] = {listed({listed({Value((d_34358 * w_34349)), Value(0.5)}), listed({Value((d_34358 * (w_34349 + 0.1))), Value((h4_34348 - 0.3))}), listed({Value((d_34358 * (w_34349 - 1.0))), Value((h4_34348 - 0.3))}), listed({Value((d_34358 * (w_34349 - 1.0))), Value(0.5)})}), ({ const Value t63826[] = {q2_34338}; call(f3_34347, undefined, t63826, uint32_t(1)); })}; invoke(t63824, NM(487), SITE(39481), t63825, uint32_t(2)); }); });
(void)({ const Value t63827 = P15_34346; ({ const Value t63828[] = {listed({listed({Value((d_34358 * (w_34349 + 0.08))), Value(1.6)}), listed({Value((d_34358 * (w_34349 + 0.08))), Value(3.0)}), listed({Value((d_34358 * (w_34349 - 0.8))), Value(3.0)}), listed({Value((d_34358 * (w_34349 - 0.8))), Value(1.6)})}), ({ const Value t63829[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_34347, undefined, t63829, uint32_t(1)); })}; invoke(t63827, NM(487), SITE(39482), t63828, uint32_t(2)); }); });
if (less(({ const Value t63830[] = {K2_34334}; call(G.eve3_3928, undefined, t63830, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t63831[] = {K2_34334, ({ const Value t63832 = P15_34346; ({ const Value t63833[] = {Value((d_34358 * w_34349))}; invoke(t63832, NM(481), SITE(39483), t63833, uint32_t(1)); }); }), ({ const Value t63834 = P15_34346; ({ const Value t63835[] = {Value(1.2)}; invoke(t63834, NM(485), SITE(39484), t63835, uint32_t(1)); }); }), Value((((end2_34340 > 0.0) ? 5.0 : 2.0) * m3_34337)), ((end2_34340 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED17_3912), Value((0.7 * num(({ const Value t63836[] = {K2_34334}; call(G.eve3_3928, undefined, t63836, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63831, uint32_t(6)); });
}
}
}
if ((Jmod(e_34341, 3.0) == 1.0)) {
(void)({ const Value t63837 = P15_34346; ({ const Value t63838[] = {listed({listed({listed({Value((-1.4)), Value(h4_34348)}), listed({Value(0.0), Value((h4_34348 + 1.3))}), listed({Value(1.4), Value(h4_34348)})}), listed({listed({Value((-0.9)), Value((h4_34348 + 1.3))}), listed({Value(0.9), Value((h4_34348 + 1.3))})})}), ({ const Value t63839[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_34347, undefined, t63839, uint32_t(1)); }), Value(1.2)}; invoke(t63837, NM(210), SITE(39485), t63838, uint32_t(3)); }); });
}
return undefined;
}
// nearwall 126305
Value f4024(Value K2_35288) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66406 = get(K2_35288, NM(619), SITE(40782)); element(t66406, get(K2_35288, NM(620), SITE(40783))); }), NM(1253), SITE(40784))) && !truthy(get(({ Value t66407 = get(K2_35288, NM(619), SITE(40785)); element(t66407, get(K2_35288, NM(622), SITE(40786))); }), NM(1253), SITE(40787))))) {
return undefined;
}
(void)f4021(K2_35288, 1.0, Value(23.4));
Value F6_35289 = ({ const Value t66408[] = {K2_35288}; call(G.near6_3195, undefined, t66408, uint32_t(1)); }); double z_35290 = 23.4; const Value t66409 = K2_35288; needObject(t66409); Value c2_35291 = get(t66409, NM(186), SITE(40788)); Value PX_35292 = get(t66409, NM(523), SITE(40789)); Value PY_35293 = get(t66409, NM(524), SITE(40790)); Value world_35294 = get(t66409, NM(515), SITE(40791));
for (Walk t66410(({ const Value t66412[] = {K2_35288, Value(10.0), Value(function(w4025, "", 1, {K2_35288}, 2))}; call(G.runs2_4068, undefined, t66412, uint32_t(3)); })); t66410.next();) { const Value t66411 = listOf(t66410.now()); Value a2_35296 = element(t66411, 0.0); Value b_35297 = element(t66411, 1.0);
{
(void)({ const Value t66413 = c2_35291; invoke(t66413, NM(119), SITE(40792), nullptr, uint32_t(0)); });
{ Value X_35298 = a2_35296;
for (; less(X_35298, b_35297, 2); (void)(X_35298 = add(X_35298, Value(10.0)))) {
(void)({ const Value t66415 = c2_35291; ({ const Value t66416[] = {({ const Value t66417[] = {X_35298, Value(z_35290)}; call(PX_35292, undefined, t66417, uint32_t(2)); }), ({ const Value t66418[] = {add(({ const Value t66419 = world_35294; ({ const Value t66420[] = {X_35298}; invoke(t66419, NM(42), SITE(40793), t66420, uint32_t(1)); }); }), Value(0.62)), Value(z_35290)}; call(PY_35293, undefined, t66418, uint32_t(2)); })}; invoke(t66415, NM(276), SITE(40794), t66416, uint32_t(2)); }); });
} }
(void)({ const Value t66421 = c2_35291; ({ const Value t66422[] = {({ const Value t66423[] = {b_35297, Value(z_35290)}; call(PX_35292, undefined, t66423, uint32_t(2)); }), add(get(K2_35288, NM(521), SITE(40795)), Value(6.0))}; invoke(t66421, NM(276), SITE(40796), t66422, uint32_t(2)); }); });
(void)({ const Value t66424 = c2_35291; ({ const Value t66425[] = {({ const Value t66426[] = {a2_35296, Value(z_35290)}; call(PX_35292, undefined, t66426, uint32_t(2)); }), add(get(K2_35288, NM(521), SITE(40797)), Value(6.0))}; invoke(t66424, NM(276), SITE(40798), t66425, uint32_t(2)); }); });
(void)({ const Value t66427 = c2_35291; invoke(t66427, NM(277), SITE(40799), nullptr, uint32_t(0)); });
(void)({ const Value t66429 = ({ const Value t66428[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35289, undefined, t66428, uint32_t(1)); }); set(c2_35291, NM(27), t66429, SITE(40800)); t66429; });
(void)({ const Value t66430 = c2_35291; invoke(t66430, NM(204), SITE(40801), nullptr, uint32_t(0)); });
for (Walk t66431(listed({listed({a2_35296, Value((-1.0))}), listed({b_35297, Value(1.0)})})); t66431.next();) { const Value t66432 = listOf(t66431.now()); Value q2_35299 = element(t66432, 0.0); Value d_35300 = element(t66432, 1.0);
if ((less(({ const Value t66433[] = {K2_35288, add(q2_35299, Value((6.0 * num(d_35300))))}; call(G.deckAt2_4067, undefined, t66433, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66434[] = {K2_35288, add(q2_35299, Value((6.0 * num(d_35300))))}; call(G.deckAt2_4067, undefined, t66434, uint32_t(2)); })))) {
{
Value h4_35301 = ({ const Value t66435 = world_35294; ({ const Value t66436[] = {q2_35299}; invoke(t66435, NM(42), SITE(40802), t66436, uint32_t(1)); }); });
(void)({ const Value t66437 = c2_35291; invoke(t66437, NM(119), SITE(40803), nullptr, uint32_t(0)); });
(void)({ const Value t66438 = c2_35291; ({ const Value t66439[] = {({ const Value t66440[] = {q2_35299, Value(z_35290)}; call(PX_35292, undefined, t66440, uint32_t(2)); }), ({ const Value t66441[] = {add(h4_35301, Value(0.62)), Value(z_35290)}; call(PY_35293, undefined, t66441, uint32_t(2)); })}; invoke(t66438, NM(326), SITE(40804), t66439, uint32_t(2)); }); });
(void)({ const Value t66442 = c2_35291; ({ const Value t66443[] = {({ const Value t66444[] = {add(q2_35299, Value((1.6 * num(d_35300)))), Value(z_35290)}; call(PX_35292, undefined, t66444, uint32_t(2)); }), ({ const Value t66445[] = {add(h4_35301, Value(0.62)), Value(z_35290)}; call(PY_35293, undefined, t66445, uint32_t(2)); })}; invoke(t66442, NM(276), SITE(40805), t66443, uint32_t(2)); }); });
(void)({ const Value t66446 = c2_35291; ({ const Value t66447[] = {({ const Value t66448[] = {add(q2_35299, Value((13.0 * num(d_35300)))), Value(z_35290)}; call(PX_35292, undefined, t66448, uint32_t(2)); }), ({ const Value t66449[] = {Value((num(h4_35301) - 4.4)), Value(z_35290)}; call(PY_35293, undefined, t66449, uint32_t(2)); })}; invoke(t66446, NM(276), SITE(40806), t66447, uint32_t(2)); }); });
(void)({ const Value t66450 = c2_35291; ({ const Value t66451[] = {({ const Value t66452[] = {q2_35299, Value(z_35290)}; call(PX_35292, undefined, t66452, uint32_t(2)); }), ({ const Value t66453[] = {Value((num(h4_35301) - 4.4)), Value(z_35290)}; call(PY_35293, undefined, t66453, uint32_t(2)); })}; invoke(t66450, NM(276), SITE(40807), t66451, uint32_t(2)); }); });
(void)({ const Value t66454 = c2_35291; invoke(t66454, NM(277), SITE(40808), nullptr, uint32_t(0)); });
(void)({ const Value t66455 = c2_35291; invoke(t66455, NM(204), SITE(40809), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66456[] = {K2_35288, a2_35296, b_35297, Value(z_35290), Value(0.5), Value(0.62), ({ const Value t66457[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35289, undefined, t66457, uint32_t(1)); })}; call(G.band5_4069, undefined, t66456, uint32_t(7)); });
(void)({ const Value t66458[] = {K2_35288, a2_35296, b_35297, Value(z_35290), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66459 = K2_35288; ({ const Value t66460[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66461[] = {get(K2_35288, NM(618), SITE(40810))}; call(G.clamp4_264, undefined, t66461, uint32_t(1)); }))))))}; invoke(t66459, NM(479), SITE(40811), t66460, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4070, undefined, t66458, uint32_t(9)); });
}
}
return undefined;
}
// function 129431
Value w4049(const Call& c) { (void)c;     Value q3_35531 = c[0]; 
return Value((truthy(get(q3_35531, NM(1676), SITE(41046))) ? 1.0 : 0.0));
}
// mid6 132519
double f4419(Value p_38256) { 
return (num(({ double t71423 = (-num(get(p_38256, NM(768), SITE(44024)))); add(Value(t71423), get(p_38256, NM(774), SITE(44025))); })) / 2.0);
}
// digits 134805
Value f4450(Value K2_38523, Value X_38524, double y_38525, double d_38526, double n3_38527, Value c2_38528) { Globals& G = *now_; 
Value q2_38529 = element(G.SEG2_4408, n3_38527); double w_38530 = 0.9; double h4_38531 = 0.8; double t_38532 = 0.22;
for (Walk t71750(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38530), Value((2.0 * h4_38531)), Value(((2.0 * h4_38531) + t_38532))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38532), Value(h4_38531), Value((2.0 * h4_38531))})}), listed({Value(2.0), listed({Value((w_38530 - t_38532)), Value(w_38530), Value(h4_38531), Value((2.0 * h4_38531))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38530), Value(h4_38531), Value((h4_38531 + t_38532))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38532), Value(0.0), Value(h4_38531)})}), listed({Value(5.0), listed({Value((w_38530 - t_38532)), Value(w_38530), Value(0.0), Value(h4_38531)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38530), Value(0.0), Value(t_38532)})})})); t71750.next();) { const Value t71751 = listOf(t71750.now()); Value i_38533 = element(t71751, 0.0); Value a2_38534 = element(t71751, 1.0);
if (truthy(element(q2_38529, i_38533))) {
(void)({ const Value t71752 = K2_38523; ({ const Value t71753[] = {(less(get(K2_38523, NM(103), SITE(44199)), Value(0.0), 1) ? Value(({ Value t71754 = add(X_38524, Value(w_38530)); (num(t71754) - num(element(a2_38534, 1.0))); })) : add(X_38524, element(a2_38534, 0.0))), (less(get(K2_38523, NM(103), SITE(44200)), Value(0.0), 1) ? Value(({ Value t71755 = add(X_38524, Value(w_38530)); (num(t71755) - num(element(a2_38534, 0.0))); })) : add(X_38524, element(a2_38534, 1.0))), Value(((y_38525 - 0.15) + (num(element(a2_38534, 2.0)) * 0.62))), Value(((y_38525 - 0.15) + (num(element(a2_38534, 3.0)) * 0.62))), Value(d_38526), c2_38528}; invoke(t71752, NM(568), SITE(44201), t71753, uint32_t(6)); }); });
}
}
return undefined;
}
// canyon 135378
Value f4528(Value sc_39028, Value L5_39029, double S03_39030, Value len3_39031, Value line10_39032, Value at19_39033) { Globals& G = *now_; 
Value w_39034 = get(sc_39028, NM(4), SITE(44413));
if (truthy(({ const Value t72436 = ({ const Value t72428 = get(w_39034, NM(457), SITE(44414)); truthy(t72428) ? t72428 : Value(!equal(get(get(w_39034, NM(104), SITE(44415)), NM(80), SITE(44416)), TX(48))); }); truthy(t72436) ? t72436 : Value((({ Value t72433 = ({ const Value t72429[] = {w_39034, Value((S03_39030 - 1500.0))}; call(G.rimAt_4446, undefined, t72429, uint32_t(2)); }); Value t72434 = ({ const Value t72430[] = {w_39034, Value(S03_39030)}; call(G.rimAt_4446, undefined, t72430, uint32_t(2)); }); Value t72435 = ({ const Value t72431[] = {w_39034, Value((S03_39030 + (num(len3_39031) / 2.0)))}; call(G.rimAt_4446, undefined, t72431, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72433), num(t72434)), num(t72435)), num(({ const Value t72432[] = {w_39034, add(add(Value(S03_39030), len3_39031), Value(1500.0))}; call(G.rimAt_4446, undefined, t72432, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_39035 = get(w_39034, NM(516), SITE(44417)); double N8_39036 = (less(len3_39031, Value(100.0), 1) ? Jround((num(len3_39031) / 80.0)) : 2.0); double STEP21_39037 = (num(len3_39031) / N8_39036); Value P15_39038 = Value(array());
{ double i_39039 = (-1.0);
for (; (i_39039 <= (N8_39036 + 1.0)); (i_39039 = (i_39039 + 1.0))) {
(void)({ const Value t72438 = P15_39038; ({ const Value t72439[] = {({ const Value t72440[] = {Value((S03_39030 + (i_39039 * STEP21_39037)))}; call(line10_39032, undefined, t72440, uint32_t(1)); })}; invoke(t72438, NM(2), SITE(44418), t72439, uint32_t(1)); }); });
} }
for (Walk t72441(listed({Value((-1.0)), Value(1.0)})); t72441.next();) { Value side8_39040 = t72441.now();
{

Value cols3_39042 = ({ const Value t72442 = P15_39038; ({ const Value t72443[] = {Value(function(w4530, "", 1, {side8_39040, sd_39035, sc_39028, w_39034, at19_39033}, 2))}; invoke(t72442, NM(16), SITE(44419), t72443, uint32_t(1)); }); });
{ double i_39077 = 1.0;
for (; (i_39077 <= N8_39036); (i_39077 = (i_39077 + 1.0))) {
{
Value a2_39078 = element(cols3_39042, i_39077); Value b_39079 = element(cols3_39042, (i_39077 + 1.0));
if ((less(get(a2_39078, NM(145), SITE(44420)), Value(0.02), 0) && less(get(b_39079, NM(145), SITE(44421)), Value(0.02), 0))) {
continue;
}
{ Box* j_39080 = box(Value(0.0));
for (bool t72445 = false;; t72445 = true) { if (t72445) { j_39080 = box(j_39080->v); (j_39080->v = Value((num(j_39080->v) + 1.0)));
 } if (!({ Value t72446 = add(j_39080->v, Value(1.0)); less(t72446, lengthOf(G.BEDS_4442, SITE(44422)), 0); })) break;
{
Value q2_39082 = listed({listed({get(a2_39078, NM(117), SITE(44423)), Value(0.0)}), listed({get(b_39079, NM(117), SITE(44424)), Value(0.0)}), listed({get(b_39079, NM(117), SITE(44425)), Value(1.0)}), listed({get(a2_39078, NM(117), SITE(44426)), Value(0.0)}), listed({get(b_39079, NM(117), SITE(44427)), Value(1.0)}), listed({get(a2_39078, NM(117), SITE(44428)), Value(1.0)})});
for (Walk t72447((less(side8_39040, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72447.next();) { Value n3_39088 = t72447.now();
{
const Value t72448 = listOf(element(q2_39082, n3_39088)); Value l_39089 = element(t72448, 0.0); Value last4_39090 = element(t72448, 1.0); Value c2_39091 = f4533(l_39089, last4_39090, j_39080);
(void)({ const Value t72449 = L5_39029; ({ Arr* t72450 = array(6); t72450->push(get(element(l_39089, add(j_39080->v, last4_39090)), NM(124), SITE(44429))); t72450->push(c2_39091); t72450->push(Value(0.0)); spread(t72450, get(element(l_39089, add(j_39080->v, last4_39090)), NM(4), SITE(44430))); t72450->push(c2_39091); t72450->push(Value(1.0)); const Value t72450r = invoke(t72449, NM(691), SITE(44431), t72450->a, uint32_t(t72450->n)); keep(t72450); t72450r; }); });
}
}
}
} }
}
} }
}
}
(void)f4535(sc_39028, L5_39029, S03_39030, len3_39031, line10_39032, at19_39033);
return undefined;
}
// function 135467
Value w4542(const Call& c) { (void)c;   const double o_39171 = num(c.fn->held_()[0]); const Value R6_39190 = c.fn->held_()[1]; const double n3_39191 = num(c.fn->held_()[2]); const Value y_39192 = c.fn->held_()[3]; const Value at19_39170 = c.fn->held_()[4]; const Value f3_39180 = c.fn->held_()[5]; const Value p_39169 = c.fn->held_()[6];  Value __39194 = c[0]; Value i_39195 = c[1]; 
return ({ double t72630 = (o_39171 + (num(R6_39190) * std::cos((((num(add(i_39195, Value(0.5))) / n3_39191) * 2.0) * M_PI)))); f4541(t72630, add(y_39192, Value((num(R6_39190) * std::sin((((num(add(i_39195, Value(0.5))) / n3_39191) * 2.0) * M_PI))))), at19_39170, f3_39180, p_39169); });
}
// function 137967
Value w4635(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39786 = c.fn->held_()[0]; const Value ys_39803 = c.fn->held_()[1];  Value y_39817 = c[0]; Value i_39818 = c[1]; 
return listed({y_39817, ({ const Value t74154 = ({ const Value t74153[] = {get(r5_39786, NM(124), SITE(45871)), (equal(i_39818, Value(0.0)) ? add(get(r5_39786, NM(368), SITE(45872)), Value(0.02)) : (equal(i_39818, Value((num(lengthOf(ys_39803, SITE(45874))) - 1.0))) ? Value((num(get(r5_39786, NM(369), SITE(45873))) - 0.02)) : y_39817))}; call(G.span5_4511, undefined, t74153, uint32_t(2)); }); truthy(t74154) ? t74154 : listed({get(r5_39786, NM(321), SITE(45875)), get(r5_39786, NM(322), SITE(45876))}); })});
}
// body 138647
Value w4753(const Call& c) { (void)c;   const Value at19_40469 = c.fn->held_()[0]; const Value out10_40459 = c.fn->held_()[1]; const Value sg_40465 = c.fn->held_()[2]; const Value lots_40471 = c.fn->held_()[3]; const Value drawn2_40463 = c.fn->held_()[4]; const Value ground9_40462 = c.fn->held_()[5]; const Value off3_40461 = c.fn->held_()[6]; const Value M7_40466 = c.fn->held_()[7]; const Value cols3_40467 = c.fn->held_()[8]; const Value sc_40457 = c.fn->held_()[9];  Value s2_40502 = c[0]; 
const Value t74990 = listOf(f4752(s2_40502, lots_40471, drawn2_40463, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459)); Value y02_40503 = element(t74990, 0.0); Value d_40504 = element(t74990, 1.0); Value p_40505 = f4747(Value((num(({ Value t74991 = get(s2_40502, NM(321), SITE(46537)); add(t74991, get(s2_40502, NM(322), SITE(46538))); })) / 2.0)), cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459);
return made(SHAPE(711), {Value(function(w4754, "at", 3, {at19_40469, y02_40503, out10_40459, off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466}, 2)), listed({Value(({ double t74992 = (-num(sg_40465)); (t74992 * num(get(p_40505, NM(126), SITE(46539)))); })), Value((num(sg_40465) * num(get(p_40505, NM(186), SITE(46540)))))}), listed({Value((num(sg_40465) * num(get(p_40505, NM(186), SITE(46541))))), Value((num(sg_40465) * num(get(p_40505, NM(126), SITE(46542)))))}), Value((truthy(({ const Value t74997 = ({ const Value t74996 = get(s2_40502, NM(176), SITE(46546)); truthy(t74996) ? t74996 : Value(equal(get(s2_40502, NM(1870), SITE(46547)), TX(2612))); }); truthy(t74997) ? t74997 : Value(equal(get(s2_40502, NM(1870), SITE(46548)), TX(2301))); })) ? 0.0 : ({ double t74995 = ({ double t74994 = (0.3 + ((num(d_40504) * ({ Value t74993 = get(s2_40502, NM(322), SITE(46543)); (num(t74993) - num(get(s2_40502, NM(321), SITE(46544)))); })) / 14.0)); Jmax(t74994, ((num(y02_40503) - f4751(s2_40502, off3_40461, sg_40465, sc_40457, M7_40466, cols3_40467, out10_40459)) + 0.3)); }); (t74995 + Jmax(0.0, num(get(s2_40502, NM(368), SITE(46545))))); })))});
}
// U2 138754
double f4774(Value x_40636, Value c2_40622) { 
return ({ double t75181 = (num(x_40636) - num(get(c2_40622, NM(321), SITE(46756)))); (t75181 / ({ Value t75180 = get(c2_40622, NM(322), SITE(46757)); (num(t75180) - num(get(c2_40622, NM(321), SITE(46758)))); })); });
}
// portrait 139689
Value f4814(Value c2_40895, Value x_40896, Value y_40897, Value m3_40898, Value q2_40899, Value tone3_40900, Value line10_40901, Value time_40902) { Globals& G = *now_; if (missing(time_40902)) time_40902 = Value(0.0); 
Value o_40903 = made(SHAPE(721), {({ const Value t75775 = ({ const Value t75774 = get(q2_40899, NM(370), SITE(47168)); !t75774.none() ? t75774 : get(q2_40899, NM(1136), SITE(47169)); }); !t75775.none() ? t75775 : Value(1.0); }), get(q2_40899, NM(784), SITE(47170)), get(q2_40899, NM(563), SITE(47171)), time_40902, line10_40901, Value(0.75), get(q2_40899, NM(80), SITE(47172)), get(q2_40899, NM(111), SITE(47173)), Value((less(get(q2_40899, NM(171), SITE(47174)), Value(4.4), 1) && less(m3_40898, Value(18.0), 0)))});
if (((equal(get(q2_40899, NM(152), SITE(47175)), TX(1563)) || equal(get(q2_40899, NM(152), SITE(47176)), TX(1146))) || equal(get(q2_40899, NM(152), SITE(47177)), TX(970)))) {
(void)({ Value t75784 = get(q2_40899, NM(152), SITE(47178)); f1173(c2_40895, t75784, x_40896, y_40897, m3_40898, ({ Obj* t75776 = object(10); copyInto(t75776, o_40903); t75776->put(NM(168), tone3_40900); t75776->put(NM(193), tone3_40900); t75776->put(NM(204), ({ const Value t75777[] = {TX(2657)}; call(tone3_40900, undefined, t75777, uint32_t(1)); })); t75776->put(NM(239), ({ const Value t75778[] = {TX(2658)}; call(tone3_40900, undefined, t75778, uint32_t(1)); })); t75776->put(NM(1028), ({ const Value t75779[] = {TX(2659)}; call(tone3_40900, undefined, t75779, uint32_t(1)); })); t75776->put(NM(1006), (({ Value t75781 = get(q2_40899, NM(784), SITE(47180)); equal(t75781, ({ 0.0; undefined; })); }) ? ({ const Value t75780 = get(q2_40899, NM(1006), SITE(47179)); truthy(t75780) ? t75780 : Value(0.0); }) : Value(0.0))); t75776->put(NM(1009), get(q2_40899, NM(1009), SITE(47181))); t75776->put(NM(1026), ({ const Value t75783 = get(q2_40899, NM(1026), SITE(47182)); !truthy(t75783) ? t75783 : ({ const Value t75782[] = {TX(1790)}; call(tone3_40900, undefined, t75782, uint32_t(1)); }); })); t75776->put(NM(999), Value((num(time_40902) * 2.0))); Value{t75776}; })); });
} else {
if ((equal(get(q2_40899, NM(152), SITE(47183)), TX(1496)) || equal(get(q2_40899, NM(152), SITE(47184)), TX(1486)))) {
{
(void)({ double t75789 = (num(m3_40898) * (equal(get(q2_40899, NM(152), SITE(47185)), TX(1496)) ? 1.18 : 1.0)); f1173(c2_40895, TX(1486), x_40896, y_40897, Value(t75789), ({ Obj* t75785 = object(6); copyInto(t75785, o_40903); t75785->put(NM(168), tone3_40900); t75785->put(NM(193), tone3_40900); t75785->put(NM(204), ({ const Value t75786[] = {TX(2660)}; call(tone3_40900, undefined, t75786, uint32_t(1)); })); t75785->put(NM(239), ({ const Value t75787[] = {TX(2661)}; call(tone3_40900, undefined, t75787, uint32_t(1)); })); t75785->put(NM(1006), ({ const Value t75788 = get(q2_40899, NM(1006), SITE(47186)); truthy(t75788) ? t75788 : Value(0.0); })); Value{t75785}; })); });
if (equal(get(q2_40899, NM(152), SITE(47187)), TX(1496))) {
{
double e_40904 = ((num(get(o_40903, NM(370), SITE(47188))) * num(m3_40898)) * 1.18);
(void)f4815(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2662), tone3_40900, c2_40895, x_40896, e_40904, y_40897, m3_40898);
(void)f4815(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2663), tone3_40900, c2_40895, x_40896, e_40904, y_40897, m3_40898);
}
}
}
} else {
if (equal(get(q2_40899, NM(152), SITE(47189)), TX(2247))) {
{
double e_40911 = (num(get(o_40903, NM(370), SITE(47190))) * num(m3_40898)); Value g_40913 = TX(2664);
(void)({ const Value t75791 = ({ const Value t75790[] = {TX(2665)}; call(tone3_40900, undefined, t75790, uint32_t(1)); }); set(c2_40895, NM(27), t75791, SITE(47191)); t75791; });
(void)({ const Value t75792 = c2_40895; invoke(t75792, NM(119), SITE(47192), nullptr, uint32_t(0)); });
for (Walk t75793(({ const Value t75796 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75796, NM(71), SITE(47193), nullptr, uint32_t(0)); })); t75793.next();) { const Value t75794 = listOf(t75793.now()); Value i_40920 = element(t75794, 0.0); const Value t75795 = listOf(element(t75794, 1.0)); Value a2_40921 = element(t75795, 0.0); Value b_40922 = element(t75795, 1.0);
if (truthy(i_40920)) { (void)({ const Value t75797 = c2_40895; ({ const Value t75798[] = {add(x_40896, Value((num(a2_40921) * e_40911))), Value((num(y_40897) - (num(b_40922) * num(m3_40898))))}; invoke(t75797, NM(276), SITE(47194), t75798, uint32_t(2)); }); });
 } else { (void)({ const Value t75799 = c2_40895; ({ const Value t75800[] = {add(x_40896, Value((num(a2_40921) * e_40911))), Value((num(y_40897) - (num(b_40922) * num(m3_40898))))}; invoke(t75799, NM(326), SITE(47195), t75800, uint32_t(2)); }); });
 }
}
(void)({ const Value t75801 = c2_40895; invoke(t75801, NM(204), SITE(47196), nullptr, uint32_t(0)); });
(void)({ const Value t75803 = ({ const Value t75802[] = {TX(2666)}; call(tone3_40900, undefined, t75802, uint32_t(1)); }); set(c2_40895, NM(27), t75803, SITE(47197)); t75803; });
(void)({ const Value t75804 = c2_40895; invoke(t75804, NM(119), SITE(47198), nullptr, uint32_t(0)); });
for (Walk t75805(({ const Value t75808 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75808, NM(71), SITE(47199), nullptr, uint32_t(0)); })); t75805.next();) { const Value t75806 = listOf(t75805.now()); Value i_40923 = element(t75806, 0.0); const Value t75807 = listOf(element(t75806, 1.0)); Value a2_40924 = element(t75807, 0.0); Value b_40925 = element(t75807, 1.0);
if (truthy(i_40923)) { (void)({ const Value t75809 = c2_40895; ({ const Value t75810[] = {add(x_40896, Value((num(a2_40924) * e_40911))), Value((num(y_40897) - (num(b_40925) * num(m3_40898))))}; invoke(t75809, NM(276), SITE(47200), t75810, uint32_t(2)); }); });
 } else { (void)({ const Value t75811 = c2_40895; ({ const Value t75812[] = {add(x_40896, Value((num(a2_40924) * e_40911))), Value((num(y_40897) - (num(b_40925) * num(m3_40898))))}; invoke(t75811, NM(326), SITE(47201), t75812, uint32_t(2)); }); });
 }
}
(void)({ const Value t75813 = c2_40895; invoke(t75813, NM(204), SITE(47202), nullptr, uint32_t(0)); });
(void)({ const Value t75815 = ({ const Value t75814 = TX(225); set(c2_40895, NM(325), t75814, SITE(47203)); t75814; }); set(c2_40895, NM(303), t75815, SITE(47204)); t75815; });
(void)f4817(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40913, tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
(void)f4817(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40913, tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
{ double i_40926 = 1.0;
for (; (i_40926 < 7.0); (i_40926 = (i_40926 + 1.0))) {
{
double u_40927 = (i_40926 / 7.0);
(void)f4817(listed({listed({Value(((-0.4) + (0.9 * u_40927))), Value((0.95 - (0.11 * u_40927)))}), listed({Value(((-0.3) + (0.7 * u_40927))), Value((0.42 + (0.04 * u_40927)))})}), 0.011, g_40913, tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
}
} }
for (Walk t75817(listed({Value(0.3), Value(0.62)})); t75817.next();) { Value v_40928 = t75817.now();
(void)f4817(listed({listed({Value(((-0.3) - (0.1 * num(v_40928)))), Value((0.42 + (0.53 * num(v_40928))))}), listed({Value((0.4 + (0.1 * num(v_40928)))), Value((0.46 + (0.38 * num(v_40928))))})}), 0.011, g_40913, tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
}
(void)f4817(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2667), tone3_40900, c2_40895, m3_40898, x_40896, e_40911, y_40897);
for (Walk t75818(listed({Value((-0.36)), Value(0.4)})); t75818.next();) { Value a2_40929 = t75818.now();
{
(void)({ const Value t75820 = ({ const Value t75819[] = {TX(2668)}; call(tone3_40900, undefined, t75819, uint32_t(1)); }); set(c2_40895, NM(27), t75820, SITE(47205)); t75820; });
(void)({ const Value t75821 = c2_40895; invoke(t75821, NM(119), SITE(47206), nullptr, uint32_t(0)); });
(void)({ const Value t75822 = c2_40895; ({ const Value t75823[] = {add(x_40896, Value((num(a2_40929) * e_40911))), Value((num(y_40897) - (0.07 * num(m3_40898)))), Value((0.07 * num(m3_40898))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75822, NM(275), SITE(47207), t75823, uint32_t(5)); }); });
(void)({ const Value t75824 = c2_40895; invoke(t75824, NM(204), SITE(47208), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40899, NM(152), SITE(47209)), TX(2669))) {
{
double e_40930 = (num(get(o_40903, NM(370), SITE(47210))) * num(m3_40898));
(void)f4819((-0.72), 0.3, 0.16, 0.82, TX(2670), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
(void)f4819(0.3, 0.78, 0.16, 0.5, TX(2670), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
(void)f4819((-0.72), 0.78, 0.1, 0.18, TX(2671), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
(void)f4819(0.62, 0.72, 0.5, 1.02, TX(2672), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
(void)({ double t75827 = (num(x_40896) - (0.12 * e_40930)); double t75828 = (num(y_40897) - (0.4 * num(m3_40898))); f959(c2_40895, Value(t75827), Value(t75828), m3_40898, ({ Obj* t75825 = object(10); copyInto(t75825, get(G.CLOTH7_4606, NM(1785), SITE(47211))); t75825->put(NM(588), TX(2673)); t75825->put(NM(361), TX(1324)); t75825->put(NM(168), tone3_40900); t75825->put(NM(370), get(o_40903, NM(370), SITE(47212))); t75825->put(NM(49), line10_40901); t75825->put(NM(507), time_40902); t75825->put(NM(80), Value(9.0)); t75825->put(NM(297), Value(1.0)); t75825->put(NM(597), ({ const Value t75826[] = {TX(2673)}; call(tone3_40900, undefined, t75826, uint32_t(1)); })); Value{t75825}; })); });
for (Walk t75829(listed({Value((-0.5)), Value(0.5)})); t75829.next();) { Value a2_40937 = t75829.now();
{
(void)({ const Value t75831 = ({ const Value t75830[] = {TX(2674)}; call(tone3_40900, undefined, t75830, uint32_t(1)); }); set(c2_40895, NM(27), t75831, SITE(47213)); t75831; });
(void)({ const Value t75832 = c2_40895; invoke(t75832, NM(119), SITE(47214), nullptr, uint32_t(0)); });
(void)({ const Value t75833 = c2_40895; ({ const Value t75834[] = {add(x_40896, Value((num(a2_40937) * e_40930))), Value((num(y_40897) - (0.15 * num(m3_40898)))), Value((0.15 * num(m3_40898))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75833, NM(275), SITE(47215), t75834, uint32_t(5)); }); });
(void)({ const Value t75835 = c2_40895; invoke(t75835, NM(204), SITE(47216), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75836 = glue({TX(2675), Value((0.35 + (0.65 * double((std::sin((num(time_40902) * 7.0)) > 0.0))))), TX(22)}); set(c2_40895, NM(27), t75836, SITE(47217)); t75836; });
(void)({ const Value t75837 = c2_40895; invoke(t75837, NM(119), SITE(47218), nullptr, uint32_t(0)); });
(void)({ const Value t75838 = c2_40895; ({ const Value t75839[] = {Value((num(x_40896) - (0.62 * e_40930))), Value((num(y_40897) - (0.92 * num(m3_40898)))), Value((0.07 * num(m3_40898))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75838, NM(275), SITE(47219), t75839, uint32_t(5)); }); });
(void)({ const Value t75840 = c2_40895; invoke(t75840, NM(204), SITE(47220), nullptr, uint32_t(0)); });
(void)f4819(0.78, 0.92, 0.02, 0.2, TX(2676), tone3_40900, c2_40895, x_40896, e_40930, y_40897, m3_40898, line10_40901);
}
} else {
{
Value w_40938 = ({ const Value t75842 = ({ Value t75841 = G.CLOTH7_4606; element(t75841, get(q2_40899, NM(152), SITE(47221))); }); truthy(t75842) ? t75842 : get(G.CLOTH7_4606, NM(1902), SITE(47222)); });
(void)f959(c2_40895, x_40896, y_40897, m3_40898, ({ Obj* t75843 = object(12); copyInto(t75843, w_40938); t75843->put(NM(80), get(q2_40899, NM(80), SITE(47223))); t75843->put(NM(361), ({ const Value t75844 = get(q2_40899, NM(361), SITE(47224)); truthy(t75844) ? t75844 : (truthy(get(q2_40899, NM(96), SITE(47225))) ? TX(637) : TX(509)); })); t75843->put(NM(168), tone3_40900); t75843->put(NM(370), get(o_40903, NM(370), SITE(47226))); t75843->put(NM(784), get(q2_40899, NM(784), SITE(47227))); t75843->put(NM(563), ({ const Value t75845 = get(q2_40899, NM(563), SITE(47228)); !truthy(t75845) ? t75845 : Value(!equal(get(q2_40899, NM(152), SITE(47229)), TX(2677))); })); t75843->put(NM(507), time_40902); t75843->put(NM(49), line10_40901); t75843->put(NM(152), ({ const Value t75846 = get(w_40938, NM(152), SITE(47230)); truthy(t75846) ? t75846 : Value(1.0); })); copyInto(t75843, (truthy(({ const Value t75848 = get(q2_40899, NM(96), SITE(47231)); !truthy(t75848) ? t75848 : Value(({ Value t75847 = get(q2_40899, NM(784), SITE(47232)); !equal(t75847, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(165), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40902) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40902) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75843->put(NM(84), (equal(get(q2_40899, NM(152), SITE(47233)), TX(2678)) ? TX(1393) : ({ 0.0; undefined; }))); Value{t75843}; }));
if (equal(get(q2_40899, NM(152), SITE(47234)), TX(2679))) {
{
double e_40939 = (num(get(o_40903, NM(370), SITE(47235))) * num(m3_40898)); Value g_40940 = ({ const Value t75849[] = {TX(887)}; call(tone3_40900, undefined, t75849, uint32_t(1)); });
(void)({ const Value t75850 = g_40940; set(c2_40895, NM(27), t75850, SITE(47236)); t75850; });
(void)({ const Value t75851 = c2_40895; invoke(t75851, NM(119), SITE(47237), nullptr, uint32_t(0)); });
(void)({ const Value t75852 = c2_40895; ({ const Value t75853[] = {add(x_40896, Value((0.3 * e_40939))), Value((num(y_40897) - (1.06 * num(m3_40898))))}; invoke(t75852, NM(326), SITE(47238), t75853, uint32_t(2)); }); });
(void)({ const Value t75854 = c2_40895; ({ const Value t75855[] = {add(x_40896, Value((0.46 * e_40939))), Value((num(y_40897) - (1.06 * num(m3_40898))))}; invoke(t75854, NM(276), SITE(47239), t75855, uint32_t(2)); }); });
(void)({ const Value t75856 = c2_40895; ({ const Value t75857[] = {add(x_40896, Value((0.42 * e_40939))), Value((num(y_40897) - (1.24 * num(m3_40898))))}; invoke(t75856, NM(276), SITE(47240), t75857, uint32_t(2)); }); });
(void)({ const Value t75858 = c2_40895; ({ const Value t75859[] = {add(x_40896, Value((0.34 * e_40939))), Value((num(y_40897) - (1.24 * num(m3_40898))))}; invoke(t75858, NM(276), SITE(47241), t75859, uint32_t(2)); }); });
(void)({ const Value t75860 = c2_40895; invoke(t75860, NM(277), SITE(47242), nullptr, uint32_t(0)); });
(void)({ const Value t75861 = c2_40895; invoke(t75861, NM(204), SITE(47243), nullptr, uint32_t(0)); });
for (Walk t75862(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75862.next();) { const Value t75863 = listOf(t75862.now()); Value a2_40941 = element(t75863, 0.0); Value b_40942 = element(t75863, 1.0);
{
(void)({ const Value t75864 = c2_40895; invoke(t75864, NM(119), SITE(47244), nullptr, uint32_t(0)); });
(void)({ const Value t75865 = c2_40895; ({ const Value t75866[] = {add(x_40896, Value((num(a2_40941) * e_40939))), Value((num(y_40897) - (num(b_40942) * num(m3_40898)))), Value((0.042 * num(m3_40898))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75865, NM(275), SITE(47245), t75866, uint32_t(5)); }); });
(void)({ const Value t75868 = ({ const Value t75867[] = {TX(2680)}; call(tone3_40900, undefined, t75867, uint32_t(1)); }); set(c2_40895, NM(27), t75868, SITE(47246)); t75868; });
(void)({ const Value t75869 = c2_40895; invoke(t75869, NM(204), SITE(47247), nullptr, uint32_t(0)); });
(void)({ const Value t75870 = line10_40901; set(c2_40895, NM(289), t75870, SITE(47248)); t75870; });
(void)({ const double t75871 = 0.7; set(c2_40895, NM(290), Value(t75871), SITE(47249)); t75871; });
(void)({ const Value t75872 = c2_40895; invoke(t75872, NM(291), SITE(47250), nullptr, uint32_t(0)); });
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
// wires 139840
Value w4831(const Call& c) { (void)c;      
return null;
}
// feet 140161
Value f4869(Value A3_41246, Value st6_41247) { Globals& G = *now_; 
Value m3_41248 = get(get(A3_41246, NM(4), SITE(47490)), NM(457), SITE(47491)); double d_41249 = ({ Value t76464 = get(m3_41248, NM(103), SITE(47492)); (num(t76464) - num(get(st6_41247, NM(103), SITE(47493)))); });
if (((d_41249 < (-8.0)) || (d_41249 > 60.0))) {
return undefined;
}
Value g_41250 = get(get(A3_41246, NM(537), SITE(47494)), NM(127), SITE(47495)); Value l_41251 = ({ const Value t76466 = A3_41246; Value t76465 = get(t76466, NM(1910), SITE(47496)); if (!truthy(t76465)) { t76465 = ({ const Value t76467[] = {Value((num(lengthOf(G.BOXES3_4612, SITE(47498))) * 54.0))}; construct(global(NM(205), SITE(47499)), t76467, uint32_t(1)); }); set(t76466, NM(1910), t76465, SITE(47497)); } t76465; }); Value e_41252 = get(A3_41246, NM(287), SITE(47500));
double j_41253 = 0.0;
for (Walk t76468(G.BOXES3_4612); t76468.next();) { Value o_41254 = t76468.now();
for (Walk t76469(G.CORNER2_4611); t76469.next();) { const Value t76470 = listOf(t76469.now()); Value u_41255 = element(t76470, 0.0); Value v_41256 = element(t76470, 1.0);
{
Value p_41257 = ({ const Value t76471 = get(A3_41246, NM(1565), SITE(47501)); ({ const Value t76472[] = {({ Value t76474 = ({ Value t76473 = get(m3_41248, NM(103), SITE(47502)); add(t76473, Value((G.FIRST3_4557 / 2.0))); }); add(t76474, Value((num(v_41256) * 0.36))); }), add(o_41254, Value((num(u_41255) * 0.27))), Value(0.012)}; invoke(t76471, NM(1059), SITE(47503), t76472, uint32_t(3)); }); });
(void)({ double t76478 = ({ const double t76476 = j_41253; j_41253 = (t76476 + 1.0); t76476; }); ({ const double t76477 = ({ Value t76475 = element(p_41257, 0.0); (num(t76475) - num(element(e_41252, 0.0))); }); put(l_41251, Value(t76478), Value(t76477)); t76477; }); });
(void)({ double t76482 = ({ const double t76480 = j_41253; j_41253 = (t76480 + 1.0); t76480; }); ({ const double t76481 = ({ Value t76479 = element(p_41257, 1.0); (num(t76479) - num(element(e_41252, 1.0))); }); put(l_41251, Value(t76482), Value(t76481)); t76481; }); });
(void)({ double t76486 = ({ const double t76484 = j_41253; j_41253 = (t76484 + 1.0); t76484; }); ({ const double t76485 = ({ Value t76483 = element(p_41257, 2.0); (num(t76483) - num(element(e_41252, 2.0))); }); put(l_41251, Value(t76486), Value(t76485)); t76485; }); });
(void)({ const Value t76488 = u_41255; put(l_41251, Value(({ const double t76487 = j_41253; j_41253 = (t76487 + 1.0); t76487; })), t76488); t76488; });
(void)({ const Value t76490 = v_41256; put(l_41251, Value(({ const double t76489 = j_41253; j_41253 = (t76489 + 1.0); t76489; })), t76490); t76490; });
(void)({ const double t76492 = 0.02; put(l_41251, Value(({ const double t76491 = j_41253; j_41253 = (t76491 + 1.0); t76491; })), Value(t76492)); t76492; });
(void)({ const double t76494 = 0.022; put(l_41251, Value(({ const double t76493 = j_41253; j_41253 = (t76493 + 1.0); t76493; })), Value(t76494)); t76494; });
(void)({ const double t76496 = 0.025; put(l_41251, Value(({ const double t76495 = j_41253; j_41253 = (t76495 + 1.0); t76495; })), Value(t76496)); t76496; });
(void)({ const double t76498 = 0.62; put(l_41251, Value(({ const double t76497 = j_41253; j_41253 = (t76497 + 1.0); t76497; })), Value(t76498)); t76498; });
}
}
}
(void)({ const Value t76499 = g_41250; ({ const Value t76500[] = {get(g_41250, NM(1826), SITE(47504))}; invoke(t76499, NM(1827), SITE(47505), t76500, uint32_t(1)); }); });
(void)({ const Value t76501 = g_41250; ({ const Value t76502[] = {Value(false)}; invoke(t76501, NM(1828), SITE(47506), t76502, uint32_t(1)); }); });
(void)({ const Value t76503 = get(A3_41246, NM(537), SITE(47507)); ({ const Value t76504[] = {TX(2577)}; invoke(t76503, NM(855), SITE(47508), t76504, uint32_t(1)); }); });
(void)({ const Value t76505 = g_41250; ({ const Value t76506[] = {element(get(get(get(get(get(A3_41246, NM(537), SITE(47509)), NM(124), SITE(47510)), NM(211), SITE(47511)), NM(125), SITE(47512)), NM(81), SITE(47513)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76505, NM(1829), SITE(47514), t76506, uint32_t(4)); }); });
(void)({ const Value t76507 = get(A3_41246, NM(537), SITE(47515)); ({ const Value t76508[] = {TX(2577), l_41251, Value(j_41253)}; invoke(t76507, NM(780), SITE(47516), t76508, uint32_t(3)); }); });
(void)({ const Value t76509 = g_41250; ({ const Value t76510[] = {Value(true)}; invoke(t76509, NM(1828), SITE(47517), t76510, uint32_t(1)); }); });
return undefined;
}
Value w4869(const Call& c) { (void)c;  return Value(f4869(c[0], c[1])); }
// line10 140461
Value f4910(Value X0_41521, Value X1_41522, Value o0_41523, Value o1_41524, Value c2_41525, double h4_41526, Value sc_41463, Value L5_41464, Value out10_41465, Value cache2_41470) { Globals& G = *now_; if (missing(c2_41525)) c2_41525 = G.PAINT4_4648; if (missing(h4_41526)) h4_41526 = 0.016; 
return f4908(X0_41521, X1_41522, o0_41523, o1_41524, h4_41526, ({ const Value t77071 = sc_41463; ({ const Value t77072[] = {c2_41525, Value(0.7)}; invoke(t77071, NM(512), SITE(47928), t77072, uint32_t(2)); }); }), 0.0, L5_41464, out10_41465, cache2_41470, sc_41463);
}
// seg2 140721
Value f4942(Value a2_41755, Value b_41756, Value col_41757, Value x_41758, Value y02_41759, double z0_41760, Value y12_41761, double z1_41762, Value L5_41728, Value at19_41729) { 
Value oa_41763 = ({ const Value t77343[] = {a2_41755}; call(x_41758, undefined, t77343, uint32_t(1)); }); Value ob_41764 = ({ const Value t77344[] = {b_41756}; call(x_41758, undefined, t77344, uint32_t(1)); });
(void)({ const Value t77345 = L5_41728; ({ const Value t77346[] = {({ const Value t77347[] = {a2_41755, add(oa_41763, Value(z0_41760)), add(get(a2_41755, NM(552), SITE(48118)), y02_41759)}; call(at19_41729, undefined, t77347, uint32_t(3)); }), ({ const Value t77348[] = {b_41756, add(ob_41764, Value(z0_41760)), add(get(b_41756, NM(552), SITE(48119)), y02_41759)}; call(at19_41729, undefined, t77348, uint32_t(3)); }), ({ const Value t77349[] = {b_41756, add(ob_41764, Value(z1_41762)), add(get(b_41756, NM(552), SITE(48120)), y12_41761)}; call(at19_41729, undefined, t77349, uint32_t(3)); }), ({ const Value t77350[] = {a2_41755, add(oa_41763, Value(z1_41762)), add(get(a2_41755, NM(552), SITE(48121)), y12_41761)}; call(at19_41729, undefined, t77350, uint32_t(3)); }), col_41757, Value(3.0)}; invoke(t77345, NM(767), SITE(48122), t77346, uint32_t(6)); }); });
return undefined;
}
// at19 144232
Value f5036(Value z_42302, double d_42303, Value y02_42297, Value y12_42298, Value trim__42232, Value two11_42217, Value body__42231, Value D11_42226, Value A3_42210, Value high4_42209, Value S44_42208) { 
Value o_42305 = f5037(0.6, y02_42297, y12_42298, z_42302, d_42303, trim__42232, two11_42217, body__42231, D11_42226, A3_42210, high4_42209, S44_42208);
return f5031((({ Value t78077 = lengthOf(({ const Value t78075 = o_42305; ({ const Value t78076[] = {Value(function(w5039, "", 1, {}, 2))}; invoke(t78075, NM(70), SITE(48497), t78076, uint32_t(1)); }); }), SITE(48498)); less(t78077, Value((num(lengthOf(o_42305, SITE(48499))) * 0.3)), 1); }) ? o_42305 : f5037(0.16, y02_42297, y12_42298, z_42302, d_42303, trim__42232, two11_42217, body__42231, D11_42226, A3_42210, high4_42209, S44_42208)), 2.0);
}
// function 144711
Value w5114(const Call& c) { (void)c;   const Value P05_42734 = c.fn->held_()[0];  Value a2_42745 = c[0]; Value i_42746 = c[1]; 
return Value(std::fabs((num(a2_42745) - num(element(P05_42734, i_42746)))));
}
// function 145156
Value w5214(const Call& c) { (void)c;   const Value roof6_42808 = c.fn->held_()[0]; const double H7_43302 = num(c.fn->held_()[1]); Box* run9_43303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43289 = c.fn->held_()[3]; const double dz_43293 = num(c.fn->held_()[4]); Box* best2_43304 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43305 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43312 = c[0]; Value i_43313 = c[1]; 
(void)(run9_43303->v = (truthy(({ const Value t79813 = ({ const Value t79812 = t_43312; !truthy(t79812) ? t79812 : Value(less(t_43312, add(roof6_42808, Value(((H7_43302 - num(roof6_42808)) * 0.55))), 1)); }); !truthy(t79813) ? t79813 : Value((!truthy(run9_43303->v) || (std::fabs((num(t_43312) - num(element(top3_43289, (num(i_43313) - 1.0))))) < 9.0))); })) ? add(run9_43303->v, Value(dz_43293)) : Value(0.0)));
if (({ Value t79814 = run9_43303->v; less(t79814, best2_43304->v, 1); })) {
{
(void)(best2_43304->v = run9_43303->v);
(void)(end2_43305->v = i_43313);
}
}
return undefined;
}
// function 145344
Value w5263(const Call& c) { (void)c;   const double dir_43593 = num(c.fn->held_()[0]); const Value V5_42603 = c.fn->held_()[1]; const Value len3_42562 = c.fn->held_()[2]; const Value E2_42547 = c.fn->held_()[3];  Value q2_43594 = c[0]; 
double x02_43595 = (num(({ Value t79960 = element(get(q2_43594, NM(488), SITE(49549)), 0.0); add(t79960, element(get(q2_43594, NM(488), SITE(49550)), 2.0)); })) / 200.0); const Value t79963 = listOf(({ double t79962 = (num(({ Value t79961 = element(get(q2_43594, NM(488), SITE(49551)), 1.0); add(t79961, element(get(q2_43594, NM(488), SITE(49552)), 3.0)); })) / 200.0); f5261(x02_43595, t79962, dir_43593, get(q2_43594, NM(83), SITE(49553)), V5_42603, len3_42562, E2_42547); })); Value x_43596 = element(t79963, 0.0); Value y_43597 = element(t79963, 1.0); Value z_43598 = element(t79963, 2.0);
return made(SHAPE(775), {get(q2_43594, NM(83), SITE(49554)), ((x02_43595 < 0.0) ? Value((-num(x_43596))) : x_43596), y_43597, Value((({ double t79966 = ({ Value t79964 = element(get(q2_43594, NM(488), SITE(49555)), 2.0); (num(t79964) - num(element(get(q2_43594, NM(488), SITE(49556)), 0.0))); }); Jmax(t79966, ({ Value t79965 = element(get(q2_43594, NM(488), SITE(49557)), 3.0); (num(t79965) - num(element(get(q2_43594, NM(488), SITE(49558)), 1.0))); })); }) / 200.0)), z_43598});
}
// function 151236
Value w5352(const Call& c) { (void)c;   const Value k_44231 = c.fn->held_()[0];  Value n3_44232 = c[0]; 
return Value((num(n3_44232) * num(k_44231)));
}
// function 154943
Value w5388(const Call& c) { (void)c;     Value v_44609 = c[0]; 
return Value((num(v_44609) * 0.86));
}
// theirs 156869
Value f5435(Value net5_44823, Value cars6_44824, Value shape12_44825) { Globals& G = *now_; 
Value i_44826 = get(net5_44823, NM(2028), SITE(51257));
if ((looseEqual(i_44826, null) || !truthy(element(cars6_44824, i_44826)))) {
return null;
}
Value kind3_44827 = ({ const Value t82471[] = {i_44826}; call(shape12_44825, undefined, t82471, uint32_t(1)); }); Value pos_44828 = Value(array()); Value tape2_44829 = ({ const Value t82472[] = {pos_44828, Value(10.0), Value(3.0)}; construct(G.Tape_5197, t82472, uint32_t(3)); }); Value coat3_44830 = ({ const Value t82473[] = {kind3_44827, ({ const Value t82474 = net5_44823; ({ const Value t82475[] = {TX(2592)}; invoke(t82474, NM(2029), SITE(51258), t82475, uint32_t(1)); }); })}; call(G.coatOf_5205, undefined, t82473, uint32_t(2)); });
return made(SHAPE(801), {Value(true), i_44826, get(net5_44823, NM(2030), SITE(51259)), kind3_44827, coat3_44830, pos_44828, get(net5_44823, NM(707), SITE(51260)), Value(function(w5436, "now", 1, {net5_44823, tape2_44829, kind3_44827, coat3_44830}, 0))});
}
// thin2 166354
double f5532(Value B14_45544, double n3_45545, Value w_45546, Value h4_45547, Value most2_45548) { Globals& G = *now_; if (missing(most2_45548)) most2_45548 = Value(G.MOST22_5534); 
double sum5_45549 = 0.0;
{ double j_45551 = 0.0;
for (; (j_45551 < n3_45545); (void)(j_45551 = (j_45551 + 6.0))) {
{
Value r4_45552 = element(B14_45544, (j_45551 + 2.0)); double on14_45553 = ({ Value t83846 = ({ const Value t83838[] = {Value(({ double t83841 = ({ double t83840 = ({ double t83839 = (num(w_45546) / 2.0); (t83839 + (0.75 * num(r4_45552))); }); (t83840 - std::fabs(num(element(B14_45544, j_45551)))); }); (t83841 / ((0.5 * num(r4_45552)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83838, uint32_t(1)); }); (num(t83846) * num(({ const Value t83842[] = {Value(({ double t83845 = ({ double t83844 = ({ double t83843 = (num(h4_45547) / 2.0); (t83843 + (0.75 * num(r4_45552))); }); (t83844 - std::fabs(num(element(B14_45544, (j_45551 + 1.0))))); }); (t83845 / ((0.5 * num(r4_45552)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83842, uint32_t(1)); }))); }); double part3_45554 = ({ double t83848 = ((0.85 * num(r4_45552)) * num(r4_45552)); (t83848 / ({ double t83847 = (num(r4_45552) * num(r4_45552)); (t83847 + ((0.4 * num(w_45546)) * num(h4_45547))); })); });
(void)({ const double t83849 = on14_45553; put(B14_45544, Value((j_45551 + 4.0)), Value(t83849)); t83849; });
(void)(sum5_45549 = ({ double t83850 = sum5_45549; (t83850 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45544, (j_45551 + 3.0))) * on14_45553) * part3_45554))))); }));
}
} }
double k_45550 = ((sum5_45549 > 0.0) ? Jmin(1.0, ({ double t83851 = (-std::log((1.0 - num(most2_45548)))); (t83851 / sum5_45549); })) : 1.0);
{ double j_45555 = 0.0;
for (; (j_45555 < n3_45545); (void)(j_45555 = (j_45555 + 6.0))) {
(void)({ double t83854 = (j_45555 + 5.0); ({ const double t83853 = (1.0 - (num(element(B14_45544, (j_45555 + 4.0))) * (1.0 - k_45550))); put(B14_45544, Value(t83854), Value(t83853)); t83853; }); });
} }
return (1.0 - std::exp(((-sum5_45549) * k_45550)));
}
// late3 172087
Value f5658(Value s2_46043, Value answer3_45733, Box* stamp3_45672, Box* note2_45665, Box* a2_45686, Box* own9_45673, Box* cash3_45667, Box* pay3_45666, Box* worth3_45699, Box* bodily_45720, Box* show4_45701, Box* money2_45692, Box* between6_45676, Box* known5_45670, Box* OWNED2_45719, Box* makeCar2_45687, Box* pick7_45677, Box* carName2_45682, Box* low9_45691, Box* FAULTS2_45662) { 
Value q2_46044 = get(s2_46043, NM(244), SITE(53554));
if (truthy(({ const Value t84986 = q2_46044; !truthy(t84986) ? t84986 : ({ const Value t84984 = get(q2_46044, NM(152), SITE(53555)); ({ const Value t84985[] = {TX(3221)}; invoke(t84984, NM(201), SITE(53556), t84985, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t84987 = null; set(s2_46043, NM(244), t84987, SITE(53557)); t84987; });
(void)f5568(s2_46043, q2_46044, Value((equal(get(q2_46044, NM(152), SITE(53558)), TX(3058)) ? 1.0 : 0.0)), stamp3_45672, note2_45665, a2_45686, own9_45673, cash3_45667, pay3_45666, worth3_45699, bodily_45720, show4_45701, money2_45692, between6_45676, known5_45670, OWNED2_45719, makeCar2_45687, pick7_45677, carName2_45682, low9_45691, FAULTS2_45662);
}
}
return undefined;
}
Value w5658(const Call& c) { (void)c; const Value answer3_45733 = c.fn->held_()[0]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_45686 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_45699 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45701 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45676 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_45670 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_45687 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_45677 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_45682 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_45691 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5658(c[0], answer3_45733, stamp3_45672, note2_45665, a2_45686, own9_45673, cash3_45667, pay3_45666, worth3_45699, bodily_45720, show4_45701, money2_45692, between6_45676, known5_45670, OWNED2_45719, makeCar2_45687, pick7_45677, carName2_45682, low9_45691, FAULTS2_45662)); }
// worth 173915
double f5778(Value car3_46461) { Globals& G = *now_; 
Value c2_46462 = ({ Value t85962 = G.CARS6_5767; element(t85962, get(car3_46461, NM(532), SITE(54519))); }); Value b_46463 = ({ const Value t85963[] = {get(car3_46461, NM(532), SITE(54520))}; call(G.baseOf2_5840, undefined, t85963, uint32_t(1)); });
Value v_46464 = ({ Value t85967 = get(c2_46462, NM(2262), SITE(54521)); add(t85967, Value(({ double t85966 = ({ Value t85964 = get(c2_46462, NM(2261), SITE(54522)); (num(t85964) - num(get(c2_46462, NM(2262), SITE(54523)))); }); (t85966 * num(({ const Value t85965[] = {Value(((num(get(car3_46461, NM(6), SITE(54524))) - 40.0) / 55.0))}; call(G.clamp43_5752, undefined, t85965, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46461, NM(2164), SITE(54525)))) {
(void)(v_46464 = Value(({ Value t85971 = v_46464; (num(t85971) * ({ Value t85970 = ({ const Value t85968[] = {get(car3_46461, NM(532), SITE(54526)), get(car3_46461, NM(2164), SITE(54527))}; call(G.odoCurve_5842, undefined, t85968, uint32_t(2)); }); (num(t85970) / num(({ const Value t85969[] = {get(car3_46461, NM(532), SITE(54528)), get(car3_46461, NM(1313), SITE(54529))}; call(G.odoCurve_5842, undefined, t85969, uint32_t(2)); }))); })); })));
}
(void)(v_46464 = ({ Value t85979 = v_46464; add(t85979, Value(({ double t85978 = ({ double t85976 = ({ double t85974 = (({ double t85972 = ((num(get(car3_46461, NM(2001), SITE(54530))) - 72.0) / 100.0); (t85972 * num(get(c2_46462, NM(2149), SITE(54531)))); }) * 0.5); (t85974 + (({ double t85973 = ((num(get(car3_46461, NM(2008), SITE(54532))) - 72.0) / 100.0); (t85973 * num(get(c2_46462, NM(488), SITE(54533)))); }) * 0.5)); }); (t85976 + (({ double t85975 = ((num(get(car3_46461, NM(2152), SITE(54534))) - 60.0) / 100.0); (t85975 * num(get(c2_46462, NM(2279), SITE(54535)))); }) * 0.5)); }); (t85978 + (truthy(get(c2_46462, NM(2151), SITE(54538))) ? (({ double t85977 = ((num(get(car3_46461, NM(2154), SITE(54536))) - 60.0) / 100.0); (t85977 * num(get(c2_46462, NM(2151), SITE(54537)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46461, NM(1028), SITE(54539)))) {
(void)(v_46464 = ({ Value t85985 = v_46464; add(t85985, Value((num(({ const Value t85984 = ({ Value t85981; t85981 = ({ const Value t85983 = ({ const Value t85982[] = {get(car3_46461, NM(1028), SITE(54540))}; call(G.hornAt_5883, undefined, t85982, uint32_t(1)); }); if (t85983.none()) goto L85980; get(t85983, NM(718), SITE(54541)); }); L85980: t85981; }); truthy(t85984) ? t85984 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85986(get(car3_46461, NM(2147), SITE(54542))); t85986.next();) { Value x_46465 = t85986.now();
(void)(v_46464 = Value(({ Value t85988 = v_46464; (num(t85988) - (num(({ const Value t85987[] = {x_46465, b_46463}; call(G.faultCost_5793, undefined, t85987, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46461, NM(6), SITE(54543)), Value(40.0), 0)) {
(void)(v_46464 = Value(({ Value t85990 = v_46464; (num(t85990) - (({ double t85989 = ((40.0 - num(get(car3_46461, NM(6), SITE(54544)))) / 40.0); (t85989 * num(get(c2_46462, NM(2262), SITE(54545)))); }) * 0.7)); })));
}
(void)(v_46464 = Value(({ double t85991 = (num(get(c2_46462, NM(2262), SITE(54546))) * 0.15); Jmax(t85991, num(v_46464)); })));
return ({ Value t85995 = ({ Value t85994 = ({ Value t85992 = v_46464; add(t85992, Value((truthy(get(get(car3_46461, NM(815), SITE(54547)), NM(2304), SITE(54548))) ? 200.0 : 0.0))); }); add(t85994, Value((truthy(({ const Value t85993 = get(get(car3_46461, NM(2074), SITE(54549)), NM(2303), SITE(54550)); !truthy(t85993) ? t85993 : Value(!equal(get(c2_46462, NM(83), SITE(54551)), TX(3356))); })) ? 800.0 : 0.0))); }); (num(t85995) - (truthy(get(car3_46461, NM(288), SITE(54552))) ? (0.55 * num(v_46464)) : 0.0)); });
}
Value w5778(const Call& c) { (void)c;  return Value(f5778(c[0])); }
// driveOffers 174442
Value f5848(Value s2_46709) { Globals& G = *now_; 
if ((less(get(s2_46709, NM(91), SITE(55203)), Value(30.0), 0) || !truthy(({ const Value t86778[] = {s2_46709, Value((0.22 + (num(get(s2_46709, NM(91), SITE(55204))) / 300.0)))}; call(G.hit_5763, undefined, t86778, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46710 = ({ const Value t86779[] = {get(s2_46709, NM(2136), SITE(55205))}; call(G.SATURDAY_5812, undefined, t86779, uint32_t(1)); }); Value o_46711 = Value(array());
if (truthy(({ const Value t86780 = sat_46710; ({ const Value t86781[] = {TX(3492)}; invoke(t86780, NM(443), SITE(55206), t86781, uint32_t(1)); }); }))) {
(void)({ const Value t86782 = o_46711; ({ Arr* t86783 = array(3); spread(t86783, (less(get(s2_46709, NM(91), SITE(55207)), Value(45.0), 3) ? listed({made(SHAPE(938), {({ const Value t86784[] = {s2_46709, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5761, undefined, t86784, uint32_t(2)); }), TX(3493), TX(3494)})}) : Value(array()))); spread(t86783, (less(get(s2_46709, NM(91), SITE(55208)), Value(38.0), 3) ? listed({made(SHAPE(938), {Value(1.0), TX(2650), TX(3495)})}) : Value(array()))); t86783->push(made(SHAPE(938), {Value(7.0), TX(3496), TX(3497)})); const Value t86783r = invoke(t86782, NM(2), SITE(55209), t86783->a, uint32_t(t86783->n)); keep(t86783); t86783r; }); });
}
if (truthy(({ const Value t86787 = ({ const Value t86785 = sat_46710; ({ const Value t86786[] = {TX(985)}; invoke(t86785, NM(443), SITE(55210), t86786, uint32_t(1)); }); }); !truthy(t86787) ? t86787 : Value(less(get(s2_46709, NM(91), SITE(55211)), Value(40.0), 3)); }))) {
(void)({ const Value t86788 = o_46711; ({ const Value t86789[] = {made(SHAPE(938), {Value(1.0), TX(2650), TX(3498)}), made(SHAPE(938), {Value(13.0), TX(2652), TX(3498)})}; invoke(t86788, NM(2), SITE(55212), t86789, uint32_t(2)); }); });
}
Value d_46712 = ({ const Value t86790[] = {s2_46709, (truthy(lengthOf(o_46711, SITE(55213))) ? o_46711 : listed({null}))}; call(G.pick4_5761, undefined, t86790, uint32_t(2)); });
if ((!truthy(d_46712) || ({ Value t86793 = get(({ Value t86791 = get(s2_46709, NM(2181), SITE(55214)); element(t86791, get(d_46712, NM(1914), SITE(55215))); }), NM(143), SITE(55216)); less(t86793, ({ const Value t86792[] = {s2_46709}; call(G.stamp2_5870, undefined, t86792, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86794 = object(3); copyInto(t86794, d_46712); t86794->put(NM(87), Value(0.4)); t86794->put(NM(2286), ({ const Value t86795[] = {Value(Jmin(2500.0, (num(get(({ Value t86796 = G.CARS6_5767; element(t86796, get(d_46712, NM(532), SITE(55217))); }), NM(2261), SITE(55218))) * 0.03)))}; call(G.round52_5757, undefined, t86795, uint32_t(1)); })); Value{t86794}; })});
}
// function 175794
Value w5910(const Call& c) { (void)c;     Value x_46926 = c[0]; 
return get(x_46926, NM(116), SITE(55992));
}
// upgrade 176509
Value f5967(Value s2_47157) { Globals& G = *now_; 
if (({ Value t88730 = ({ Value t88728; t88728 = ({ const Value t88729 = s2_47157; if (t88729.none()) goto L88727; get(t88729, NM(296), SITE(57213)); }); L88727: t88728; }); equal(t88730, Value(G.VERSION_5749)); })) {
return s2_47157;
}
if (!equal(({ Value t88732; t88732 = ({ const Value t88733 = s2_47157; if (t88733.none()) goto L88731; get(t88733, NM(296), SITE(57214)); }); L88731: t88732; }), Value(1.0))) {
return null;
}
(void)(s2_47157 = ({ const Value t88734[] = {s2_47157}; call(global(NM(2203), SITE(57215)), undefined, t88734, uint32_t(1)); }));
(void)({ const double t88735 = 2.0; set(s2_47157, NM(296), Value(t88735), SITE(57216)); t88735; });
(void)({ Value t88737 = s2_47157; ({ const Value t88736 = Value(array()); set(t88737, NM(670), t88736, SITE(57217)); t88736; }); });
(void)({ const Value t88739 = s2_47157; Value t88738 = get(t88739, NM(1580), SITE(57218)); if (!truthy(t88738)) { t88738 = TX(49); set(t88739, NM(1580), t88738, SITE(57219)); } t88738; });
Value car3_47158 = Value(function(w5968, "car3", 1, {}, 2));
(void)({ const Value t88740 = get(s2_47157, NM(1516), SITE(57220)); ({ const Value t88741[] = {car3_47158}; invoke(t88740, NM(21), SITE(57221), t88741, uint32_t(1)); }); });
(void)({ const Value t88742 = get(s2_47157, NM(1318), SITE(57222)); ({ const Value t88743[] = {Value(function(w5969, "", 1, {car3_47158}, 2))}; invoke(t88742, NM(21), SITE(57223), t88743, uint32_t(1)); }); });
return s2_47157;
}
// function 177670
Value w6050(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47459 = c[0]; 
(void)({ const Value t89554 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89555[] = {Value(function(w6051, "", 2, {p2_47459, s2_47412}, 2))}; invoke(t89554, NM(21), SITE(57826), t89555, uint32_t(1)); }); });
return undefined;
}
// function 178169
Value w6093(const Call& c) { (void)c;     Value q2_47566 = c[0]; 
return Value((num(element(({ const Value t89806 = q2_47566; ({ const Value t89807[] = {TX(1)}; invoke(t89806, NM(20), SITE(57988), t89807, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 178994
Value w6168(const Call& c) { (void)c;     Value p2_47871 = c[0]; 
(void)({ const Value t90403 = p2_47871; ({ const Value t90404[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4298)}; invoke(t90403, NM(61), SITE(58354), t90404, uint32_t(5)); }); });
(void)({ const Value t90405 = p2_47871; ({ const Value t90406[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4299)}; invoke(t90405, NM(61), SITE(58355), t90406, uint32_t(5)); }); });
return undefined;
}
// put7 180308
Value f6274(Value id_48234, double x_48235, double y_48236, Value on14_48237, Value more8_48238, Value W9_48230) { Globals& G = *now_; 
const Value t91533 = listOf(({ const Value t91532 = ({ const Value t91531 = ({ Value t91524; t91524 = ({ const Value t91525 = more8_48238; if (t91525.none()) goto L91523; get(t91525, NM(111), SITE(58914)); }); L91523: t91524; }); truthy(t91531) ? t91531 : ({ Value t91530 = G.SIZE6_6193; element(t91530, ({ const Value t91529 = ({ Value t91527; t91527 = ({ const Value t91528 = more8_48238; if (t91528.none()) goto L91526; get(t91528, NM(2407), SITE(58915)); }); L91526: t91527; }); truthy(t91529) ? t91529 : id_48234; })); }); }); truthy(t91532) ? t91532 : listed({Value(0.3), Value(0.3)}); })); Value w_48239 = element(t91533, 0.0); Value h5_48240 = element(t91533, 1.0);
(void)({ const Value t91534 = W9_48230; ({ const Value t91535[] = {({ Obj* t91536 = object(7); t91536->put(NM(80), id_48234); t91536->put(NM(7), Value(x_48235)); t91536->put(NM(8), Value(y_48236)); t91536->put(NM(4), w_48239); t91536->put(NM(140), h5_48240); t91536->put(NM(220), on14_48237); copyInto(t91536, more8_48238); Value{t91536}; })}; invoke(t91534, NM(2), SITE(58916), t91535, uint32_t(1)); }); });
return undefined;
}
// function 180731
Value w6305(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48325 = c[0]; 
return ({ const Value t91871[] = {p2_48325, made(SHAPE(369), {Value((truthy(get(get(H7_48258, NM(38), SITE(59114)), NM(2454), SITE(59115))) ? 2.0 : (truthy(get(get(H7_48258, NM(38), SITE(59112)), NM(2459), SITE(59113))) ? 1.0 : 0.0)))})}; call(G.overall_6219, undefined, t91871, uint32_t(2)); });
}
// function 182110
Value w6434(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48684 = c.fn->held_()[0];  Value q2_48691 = c[0]; 
return ({ const Value t92771[] = {t_48684, q2_48691, add(q2_48691, Value(0.35))}; call(G.on7_6243, undefined, t92771, uint32_t(3)); });
}
// at 182154
Value w6457(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48747 = c.fn->held_()[0]; const Value P15_48746 = c.fn->held_()[1]; const double t0_48749 = num(c.fn->held_()[2]); const Value d_48745 = c.fn->held_()[3]; const double x02_48750 = num(c.fn->held_()[4]);  Value t_48757 = c[0]; 
double dx_48758 = f6454(t_48757); Value m3_48759 = ({ Value t92847 = listed({listed({Value(0.0), get(G23_48747, NM(186), SITE(59671)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G23_48747, NM(186), SITE(59672))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G23_48747, NM(394), SITE(59673))) - 0.3)), TX(1386), made(SHAPE(1075), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G23_48747, NM(394), SITE(59674))) - 0.3)), TX(1446), made(SHAPE(1075), {Value(1.0), Value((-1.0))})})}); f6115(t_48757, TX(3155), t92847, Value(object())); }); Value h4_48760 = ({ Value t92848 = listed({listed({Value(0.0), add(get(P15_48746, NM(526), SITE(59675)), Value(0.5)), TX(509)}), listed({Value(4.6), add(get(P15_48746, NM(526), SITE(59676)), Value(0.5)), TX(509)}), listed({Value(7.6), add(get(G23_48747, NM(166), SITE(59677)), Value(0.5)), TX(1213)})}); f6115(t_48757, TX(4645), t92848, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1076), {made(SHAPE(1077), {Value(dx_48758), Value(less(t_48757, Value(5.0), 0)), Value((dx_48758 / num(get(get(G23_48747, NM(149), SITE(59678)), NM(61), SITE(59679))))), Value((dx_48758 / num(get(get(G23_48747, NM(149), SITE(59680)), NM(61), SITE(59681))))), Value(0.0), Value(true), ({ const Value t92849[] = {Value(0.035), Value(G.UP_6266), ({ const Value t92850[] = {t_48757, Value(t0_48749), Value((t0_48749 + 0.25))}; call(G.S37_6242, undefined, t92850, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92849, uint32_t(3)); }), Value((less(t_48757, Value(t0_48749), 0) ? (0.012 * std::sin((num(t_48757) * 40.0))) : 0.0))}), ({ const Value t92851 = listed({(truthy(get(m3_48759, NM(1144), SITE(59682))) ? null : m3_48759), h4_48760}); ({ const Value t92852[] = {global(NM(332), SITE(59683))}; invoke(t92851, NM(70), SITE(59684), t92852, uint32_t(1)); }); }), (less(t_48757, Value(t0_48749), 0) ? listed({({ const Value t92853[] = {d_48745, G23_48747, Value(0.035), Value(dx_48758), Value(0.0), made(SHAPE(1073), {Value(1.0), t_48757})}; call(G.ghost_6267, undefined, t92853, uint32_t(6)); })}) : listed({({ const Value t92854[] = {d_48745, G23_48747, Value(G.UP_6266), Value(dx_48758), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t92854, uint32_t(6)); })})), (less(t_48757, Value(t0_48749), 0) ? Value(array()) : listed({Value(function(w6458, "", 1, {t_48757, Value(t0_48749), Value(x02_48750), G23_48747}, 2))})), Value(function(w6460, "fx", 2, {t_48757, Value(t0_48749), Value(x02_48750), G23_48747}, 2))});
}
// function 182158
Value w6459(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48757 = c.fn->held_()[0];  Value p2_48763 = c[0]; 
return ({ const Value t92858[] = {p2_48763, made(SHAPE(1071), {Value(1.0), t_48757, Value(1.0)})}; call(G.hung_2505, undefined, t92858, uint32_t(2)); });
}
// fx 182358
Value w6524(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48932 = c.fn->held_()[0]; const Value G23_48920 = c.fn->held_()[1]; const Value t_48931 = c.fn->held_()[2];  Value x_48941 = c[0]; Value V5_48942 = c[1]; 
if (truthy(run9_48932)) {
(void)({ const Value t93214[] = {x_48941, V5_48942, G23_48920, Value(19.0), t_48931, Value(9.0), (less(t_48931, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6258, undefined, t93214, uint32_t(8)); });
}
return undefined;
}
// filmOf 182363
Value f6525(Value a2_48943, Value s2_48944, Value n3_48945, Value coat3_48946) { Globals& G = *now_; 
Value d0_48947 = ({ Value t93216; t93216 = ({ const Value t93217 = get(s2_48944, NM(2158), SITE(59936)); if (t93217.none()) goto L93215; get(t93217, NM(2161), SITE(59937)); }); L93215: t93216; }); Value d1_48948 = ({ Value t93219; t93219 = ({ const Value t93220 = get(n3_48945, NM(2158), SITE(59938)); if (t93220.none()) goto L93218; get(t93220, NM(2161), SITE(59939)); }); L93218: t93219; }); Value k_48949 = ({ const Value t93227 = ({ Value t93222; t93222 = ({ const Value t93223 = d1_48948; if (t93223.none()) goto L93221; get(t93223, NM(152), SITE(59940)); }); L93221: t93222; }); truthy(t93227) ? t93227 : ({ Value t93225; t93225 = ({ const Value t93226 = d0_48947; if (t93226.none()) goto L93224; get(t93226, NM(152), SITE(59941)); }); L93224: t93225; }); }); Value c2_48950 = ({ const Value t93232 = ({ const Value t93228 = get(n3_48945, NM(1516), SITE(59942)); ({ const Value t93229[] = {Value(function(w6526, "", 1, {d1_48948, d0_48947}, 2))}; invoke(t93228, NM(208), SITE(59943), t93229, uint32_t(1)); }); }); truthy(t93232) ? t93232 : ({ const Value t93230 = get(s2_48944, NM(1516), SITE(59944)); ({ const Value t93231[] = {Value(function(w6527, "", 1, {d1_48948, d0_48947}, 2))}; invoke(t93230, NM(208), SITE(59945), t93231, uint32_t(1)); }); }); }); Value was_48951 = ({ const Value t93233 = get(s2_48944, NM(1516), SITE(59946)); ({ const Value t93234[] = {Value(function(w6528, "", 1, {c2_48950}, 2))}; invoke(t93233, NM(208), SITE(59947), t93234, uint32_t(1)); }); }); Value base11_48952 = ({ const Value t93237 = c2_48950; !truthy(t93237) ? t93237 : made(SHAPE(1095), {k_48949, get(c2_48950, NM(532), SITE(59948)), ({ const Value t93235[] = {c2_48950}; call(coat3_48946, undefined, t93235, uint32_t(1)); }), get(n3_48945, NM(2136), SITE(59949)), ({ double t93236 = ((num(get(n3_48945, NM(652), SITE(59950))) - 1.0) * 20.0); add(Value(t93236), get(n3_48945, NM(2136), SITE(59951))); })}); });
if (!truthy(k_48949)) {
return null;
}
if ((equal(({ Value t93239; t93239 = ({ const Value t93240 = get(n3_48945, NM(244), SITE(59952)); if (t93240.none()) goto L93238; get(t93240, NM(152), SITE(59953)); }); L93238: t93239; }), TX(3043)) && !equal(({ Value t93242; t93242 = ({ const Value t93243 = get(s2_48944, NM(244), SITE(59954)); if (t93243.none()) goto L93241; get(t93243, NM(152), SITE(59955)); }); L93241: t93242; }), TX(3043)))) {
return made(SHAPE(1096), {TX(4244), base11_48952});
}
if ((equal(({ Value t93245; t93245 = ({ const Value t93246 = get(s2_48944, NM(244), SITE(59956)); if (t93246.none()) goto L93244; get(t93246, NM(152), SITE(59957)); }); L93244: t93245; }), TX(3043)) && equal(({ Value t93248; t93248 = ({ const Value t93249 = d1_48948; if (t93249.none()) goto L93247; get(t93249, NM(1621), SITE(59958)); }); L93247: t93248; }), TX(3059)))) {
return (truthy(({ const Value t93250[] = {made(SHAPE(230), {k_48949})}; call(G.kin4_6246, undefined, t93250, uint32_t(1)); })) ? made(SHAPE(1096), {TX(3059), base11_48952}) : null);
}
if ((equal(({ Value t93252; t93252 = ({ const Value t93253 = get(n3_48945, NM(244), SITE(59959)); if (t93253.none()) goto L93251; get(t93253, NM(152), SITE(59960)); }); L93251: t93252; }), TX(3045)) && !equal(({ Value t93255; t93255 = ({ const Value t93256 = get(s2_48944, NM(244), SITE(59961)); if (t93256.none()) goto L93254; get(t93256, NM(152), SITE(59962)); }); L93254: t93255; }), TX(3045)))) {
return made(SHAPE(1096), {TX(4762), base11_48952});
}
if (truthy(({ const Value t93265 = ({ const Value t93264 = ({ const Value t93263 = ({ Value t93258; t93258 = ({ const Value t93259 = c2_48950; if (t93259.none()) goto L93257; get(t93259, NM(2161), SITE(59963)); }); L93257: t93258; }); !truthy(t93263) ? t93263 : ({ Value t93261; t93261 = ({ const Value t93262 = was_48951; if (t93262.none()) goto L93260; get(t93262, NM(2161), SITE(59964)); }); L93260: t93261; }); }); !truthy(t93264) ? t93264 : get(was_48951, NM(143), SITE(59965)); }); !truthy(t93265) ? t93265 : Value(!truthy(get(c2_48950, NM(143), SITE(59966)))); }))) {
return made(SHAPE(1096), {TX(4763), base11_48952});
}
if ((equal(({ Value t93267; t93267 = ({ const Value t93268 = d0_48947; if (t93268.none()) goto L93266; get(t93268, NM(1621), SITE(59967)); }); L93266: t93267; }), TX(272)) && equal(({ Value t93270; t93270 = ({ const Value t93271 = d1_48948; if (t93271.none()) goto L93269; get(t93271, NM(1621), SITE(59968)); }); L93269: t93270; }), TX(3030)))) {
return made(SHAPE(1096), {TX(3030), ({ Obj* t93272 = object(2); copyInto(t93272, base11_48952); t93272->put(NM(2237), (equal(a2_48943, TX(4764)) ? TX(3063) : (equal(a2_48943, TX(3011)) ? TX(3011) : (truthy(({ const Value t93273 = listed({TX(3179), TX(597)}); ({ const Value t93274[] = {a2_48943}; invoke(t93273, NM(443), SITE(59969), t93274, uint32_t(1)); }); })) ? TX(3179) : (equal(a2_48943, TX(3356)) ? TX(52) : TX(3063)))))); Value{t93272}; })});
}
if ((equal(({ Value t93276; t93276 = ({ const Value t93277 = get(n3_48945, NM(244), SITE(59970)); if (t93277.none()) goto L93275; get(t93277, NM(152), SITE(59971)); }); L93275: t93276; }), TX(3058)) && !equal(({ Value t93279; t93279 = ({ const Value t93280 = get(s2_48944, NM(244), SITE(59972)); if (t93280.none()) goto L93278; get(t93280, NM(152), SITE(59973)); }); L93278: t93279; }), TX(3058)))) {
return made(SHAPE(1096), {TX(4765), base11_48952});
}
if (truthy(({ const Value t93282 = ({ const Value t93281 = d0_48947; !truthy(t93281) ? t93281 : Value(!truthy(d1_48948)); }); !truthy(t93282) ? t93282 : Value(equal(get(d0_48947, NM(1621), SITE(59974)), TX(3030))); }))) {
return made(SHAPE(1096), {TX(4766), base11_48952});
}
return null;
}
// painter 182401
Value f6531(Value who3_48975, Value q2_48976, Value t_48977, double v_48978, Value more8_48979) { Globals& G = *now_; 
Value m3_48980 = ({ Obj* t93301 = object(9); t93301->put(NM(425), who3_48975); t93301->put(NM(7), Value(((({ Value t93302 = get(q2_48976, NM(7), SITE(59997)); (num(t93302) - G.GAP5_6290); }) - 0.115) - 0.42))); t93301->put(NM(370), Value(1.0)); t93301->put(NM(361), TX(1217)); t93301->put(NM(174), t_48977); t93301->put(NM(84), TX(4767)); t93301->put(NM(784), Value((num(get(q2_48976, NM(7), SITE(59998))) / 0.42))); t93301->put(NM(893), Value((truthy(get(q2_48976, NM(145), SITE(59999))) ? 0.0 : 0.58))); copyInto(t93301, more8_48979); Value{t93301}; });
(void)({ const Value t93303 = made(SHAPE(1099), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48976, NM(145), SITE(60000))) ? 0.06 : 1.15)), Value((truthy(get(q2_48976, NM(145), SITE(60001))) ? 0.0 : (-0.35)))}); set(m3_48980, NM(892), t93303, SITE(60002)); t93303; });
double h4_48981 = ((truthy(get(q2_48976, NM(145), SITE(60003))) ? 0.9 : 0.58) - 0.01); double a2_48982 = ((num(get(get(m3_48980, NM(892), SITE(60004)), NM(245), SITE(60005))) * 0.6) + 0.04); Value k_48983 = ({ const Value t93307 = ({ Value t93305; t93305 = ({ const Value t93306 = more8_48979; if (t93306.none()) goto L93304; get(t93306, NM(152), SITE(60006)); }); L93304: t93305; }); truthy(t93307) ? t93307 : Value(1.0); }); double sx_48984 = (std::sin(a2_48982) * 0.52); double sy_48985 = (h4_48981 + (std::cos(a2_48982) * 0.52));
(void)({ Value t93311 = get(m3_48980, NM(892), SITE(60010)); ({ const Value t93310 = listed({Value(((({ double t93309 = (({ Value t93308 = get(q2_48976, NM(7), SITE(60007)); (num(t93308) - G.GAP5_6290); }) - 0.115); (t93309 - num(get(m3_48980, NM(7), SITE(60008)))); }) / num(k_48983)) - sx_48984)), Value((((num(get(q2_48976, NM(8), SITE(60009))) - 0.03) / num(k_48983)) - sy_48985))}); set(t93311, NM(329), t93310, SITE(60011)); t93310; }); });
return m3_48980;
}
// function 182684
Value w6580(const Call& c) { (void)c;   const double hx7_49208 = num(c.fn->held_()[0]); const Value hy2_49209 = c.fn->held_()[1]; const Value c2_49190 = c.fn->held_()[2]; const double tilt2_49207 = num(c.fn->held_()[3]); const Value d_49192 = c.fn->held_()[4]; const Value G23_49191 = c.fn->held_()[5];  Value p_49216 = c[0]; 
(void)({ const Value t93724 = p_49216; ({ const Value t93725[] = {Value(hx7_49208), hy2_49209, Value(function(w6581, "", 1, {c2_49190}, 2)), Value(((tilt2_49207 * num(d_49192)) * 1.75)), Value(1.0)}; invoke(t93724, NM(638), SITE(60249), t93725, uint32_t(5)); }); });
if ((tilt2_49207 > 0.8)) {
{
double a2_49218 = (hx7_49208 - (num(d_49192) * 0.13)); double y_49219 = (num(hy2_49209) - 0.03);
(void)({ const Value t93726 = p_49216; ({ const Value t93727[] = {listed({listed({Value(a2_49218), Value(y_49219)}), listed({Value((a2_49218 - (num(d_49192) * 0.03))), Value((num(get(G23_49191, NM(2419), SITE(60250))) - 0.12))})}), TX(4814), Value(0.014)}; invoke(t93726, NM(117), SITE(60251), t93727, uint32_t(3)); }); });
}
}
return undefined;
}
// function 182963
Value w6648(const Call& c) { (void)c;     Value l_49468 = c[0]; 
return Value(!equal(element(l_49468, 1.0), TX(3155)));
}
// function 185516
Value w6714(const Call& c) { (void)c;   const Value q2_49778 = c.fn->held_()[0];  Value o2_49782 = c[0]; 
return Value(({ Value t94760 = get(o2_49782, NM(80), SITE(60956)); equal(t94760, get(q2_49778, NM(80), SITE(60957))); }));
}
// function 185523
Value w6718(const Call& c) { (void)c;     Value q2_49787 = c[0]; 
return get(q2_49787, NM(174), SITE(60965));
}
// function 185734
Value w6761(const Call& c) { (void)c;   const Value c2_49946 = c.fn->held_()[0];  Value q2_49949 = c[0]; 
return Value(({ Value t95009 = get(q2_49949, NM(80), SITE(61163)); equal(t95009, ({ Value t95007; t95007 = ({ const Value t95008 = c2_49946; if (t95008.none()) goto L95006; get(t95008, NM(80), SITE(61164)); }); L95006: t95007; })); }));
}
// function 190082
Value w6790(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50090 = c.fn->held_()[0]; const Value k_50096 = c.fn->held_()[1]; const Value o_50095 = c.fn->held_()[2]; const double w_50098 = num(c.fn->held_()[3]); const Value p_50089 = c.fn->held_()[4];  Value p2_50108 = c[0]; 
if (equal(kind3_50090, TX(929))) {
{
(void)f6787(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_50098, p_50089, k_50096);
(void)f6787(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_50098, p_50089, k_50096);
(void)({ const Value t95370[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95370, uint32_t(2)); });
(void)f6787(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_50098, p_50089, k_50096);
(void)f6788(Value(0.184), Value(0.028), p_50089);
(void)f6789(0.125, Value(0.031), p_50089);
(void)f6787(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_50098, p_50089, k_50096);
}
} else {
if (equal(kind3_50090, TX(4985))) {
{
(void)({ const Value t95371[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95371, uint32_t(2)); });
for (Walk t95372(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t95372.next();) { const Value t95373 = listOf(t95372.now()); Value y_50109 = element(t95373, 0.0); Value l_50110 = element(t95373, 1.0);
{
(void)f6787(listed({listed({Value(0.07), y_50109}), listed({l_50110, add(y_50109, Value(0.002))}), listed({Value((num(l_50110) - 0.02)), Value((num(y_50109) - 0.006))})}), MISSING, w_50098, p_50089, k_50096);
(void)({ double t95374 = (num(l_50110) - 0.022); f6789(t95374, add(y_50109, Value(0.004)), p_50089); });
}
}
(void)f6787(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_50098, p_50089, k_50096);
(void)f6788(Value(0.115), Value(0.053), p_50089);
}
} else {
if (equal(kind3_50090, TX(5017))) {
{
(void)f6787(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_50098, p_50089, k_50096);
(void)f6787(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_50098, p_50089, k_50096);
(void)({ const Value t95375[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95375, uint32_t(2)); });
(void)f6787(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_50098, p_50089, k_50096);
(void)f6788(Value(0.169), Value(0.006), p_50089);
(void)f6789(0.13, Value(0.033), p_50089);
(void)f6787(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_50098, p_50089, k_50096);
(void)f6788(Value(0.16), Value((-0.004)), p_50089);
}
} else {
if (equal(kind3_50090, TX(265))) {
{
(void)({ const Value t95376[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95376, uint32_t(2)); });
for (Walk t95377(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t95377.next();) { const Value t95378 = listOf(t95377.now()); Value y_50111 = element(t95378, 0.0); Value u_50112 = element(t95378, 1.0); Value v_50113 = element(t95378, 2.0);
{
(void)f6787(listed({listed({Value(0.07), y_50111}), listed({Value(((num(add(Value(0.07), u_50112)) / 2.0) + 0.01)), Value(((num(add(y_50111, v_50113)) / 2.0) + 0.004))}), listed({u_50112, v_50113})}), MISSING, w_50098, p_50089, k_50096);
(void)f6788(add(u_50112, Value(0.002)), v_50113, p_50089);
}
}
(void)f6787(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_50098, p_50089, k_50096);
}
} else {
{
(void)f6787(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_50098, p_50089, k_50096);
(void)({ const Value t95379[] = {p2_50108, k_50096}; call(G.palm5_6618, undefined, t95379, uint32_t(2)); });
for (Walk t95380(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t95380.next();) { const Value t95381 = listOf(t95380.now()); Value y_50114 = element(t95381, 0.0); Value l_50115 = element(t95381, 1.0);
{
(void)f6787(listed({listed({Value(0.07), y_50114}), listed({Value(0.12), Value(((num(y_50114) * 0.9) + 0.002))}), listed({l_50115, Value((num(y_50114) * 0.7))})}), MISSING, w_50098, p_50089, k_50096);
(void)({ Value t95382 = add(l_50115, Value(0.002)); f6788(t95382, Value((num(y_50114) * 0.7)), p_50089); });
(void)f6789(0.118, Value((num(y_50114) * 0.9)), p_50089);
}
}
}
}
}
}
}
if (less(get(o_50095, NM(584), SITE(61459)), Value(0.5), 1)) {
{
for (Walk t95383(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t95383.next();) { const Value t95384 = listOf(t95383.now()); Value u_50116 = element(t95384, 0.0); Value v_50117 = element(t95384, 1.0);
(void)({ const Value t95385 = p2_50108; ({ const Value t95386[] = {u_50116, v_50117, Value(0.005), Value(0.004), TX(5018), Value(0.0)}; invoke(t95385, NM(472), SITE(61460), t95386, uint32_t(6)); }); });
}
for (Walk t95387(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t95387.next();) { Value v_50118 = t95387.now();
(void)({ const Value t95388 = p2_50108; ({ const Value t95389[] = {listed({listed({Value(0.02), Value((num(v_50118) * 0.7))}), listed({Value(0.066), v_50118})}), TX(5019), Value(0.003)}; invoke(t95388, NM(117), SITE(61461), t95389, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_50095, NM(591), SITE(61462)))) {
{
(void)({ const Value t95390 = p2_50108; ({ const Value t95391[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_50095, NM(591), SITE(61463)), Value(1.0), Value(0.003)}; invoke(t95390, NM(124), SITE(61464), t95391, uint32_t(4)); }); });
(void)({ const Value t95392 = p2_50108; ({ const Value t95393[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5020), Value(0.0)}; invoke(t95392, NM(124), SITE(61465), t95393, uint32_t(3)); }); });
(void)({ const Value t95394 = p2_50108; ({ const Value t95395[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t95396 = get(o_50095, NM(2524), SITE(61466)); truthy(t95396) ? t95396 : get(o_50095, NM(591), SITE(61467)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t95394, NM(61), SITE(61468), t95395, uint32_t(8)); }); });
for (Walk t95397(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t95397.next();) { const Value t95398 = listOf(t95397.now()); Value u_50119 = element(t95398, 0.0); Value v_50120 = element(t95398, 1.0);
(void)({ const Value t95399 = p2_50108; ({ const Value t95400[] = {listed({listed({u_50119, v_50120}), listed({Value((num(u_50119) - 0.03)), Value((num(v_50120) - 0.04))})}), TX(5021), Value(0.003)}; invoke(t95399, NM(117), SITE(61469), t95400, uint32_t(3)); }); });
}
}
}
return undefined;
}
// card4 195108
Value f6844(bool on14_50271, Value asked6_50272) { Globals& G = *now_; if (missing(asked6_50272)) asked6_50272 = Value(false); 
if (truthy(({ const bool t95946 = on14_50271; !t95946 ? Value(t95946) : get(({ const Value t95945[] = {TX(5066)}; call(G.__6783, undefined, t95945, uint32_t(1)); }), NM(1167), SITE(62039)); }))) {
(void)(G.cardAt_6856 = (truthy(asked6_50272) ? Value((-9000000000.0)) : ({ const Value t95947 = global(NM(218), SITE(62040)); invoke(t95947, NM(219), SITE(62041), nullptr, uint32_t(0)); })));
}
Value H7_50273 = call(G.overHeat_6855, undefined, nullptr, uint32_t(0)); Value r4_50274 = ({ const Value t95948 = H7_50273; truthy(t95948) ? t95948 : get(G.S43_6810, NM(563), SITE(62042)); }); Value el2_50275 = ({ const Value t95949[] = {TX(5066)}; call(G.__6783, undefined, t95949, uint32_t(1)); }); Value b_50276 = ({ const Value t95950[] = {TX(5067)}; call(G.__6783, undefined, t95950, uint32_t(1)); }); bool can5_50277 = (!!truthy(({ Value t95952; t95952 = ({ const Value t95953 = r4_50274; if (t95953.none()) goto L95951; get(t95953, NM(555), SITE(62043)); }); L95951: t95952; })) && (!!truthy(H7_50273) || !equal(get(G.S43_6810, NM(545), SITE(62044)), TX(3063))));
if (truthy(({ const Value t95954 = r4_50274; !truthy(t95954) ? t95954 : Value(can5_50277); }))) {
(void)({ const bool t95955 = on14_50271; set(r4_50274, NM(778), Value(t95955), SITE(62045)); t95955; });
}
(void)({ const bool t95956 = !on14_50271; set(el2_50275, NM(1167), Value(t95956), SITE(62046)); t95956; });
(void)({ const bool t95957 = (on14_50271 || !can5_50277); set(b_50276, NM(1167), Value(t95957), SITE(62047)); t95957; });
(void)({ const Value t95962 = (truthy(get(G.pad2_7200, NM(220), SITE(62051))) ? glue({({ const Value t95961 = ({ const Value t95958 = G.pad2_7200; ({ const Value t95959[] = {element(({ const Value t95960[] = {get(get(G.pad2_7200, NM(16), SITE(62048)), NM(972), SITE(62049))}; call(G.codes_5630, undefined, t95960, uint32_t(1)); }), 0.0)}; invoke(t95958, NM(91), SITE(62050), t95959, uint32_t(1)); }); }); truthy(t95961) ? t95961 : TX(5068); }), TX(5069)}) : TX(5070)); set(b_50276, NM(109), t95962, SITE(62052)); t95962; });
return undefined;
}
// function 819
Value w7050(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50885 = c.fn->held_()[0]; const Value fz_50896 = c.fn->held_()[1];  const Value t98833 = listOf(c[0]); Value name_50903 = element(t98833, 0.0); Value text2_50904 = element(t98833, 1.0); Value unit5_50905 = element(t98833, 2.0); Value most2_50906 = element(t98833, 4.0); 
(void)({ const Value t98835 = ({ const Value t98834[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98834, uint32_t(2)); }); set(x_50885, NM(26), t98835, SITE(65090)); t98835; });
Value a2_50907 = get(({ const Value t98836 = x_50885; ({ const Value t98837[] = {name_50903}; invoke(t98836, NM(28), SITE(65091), t98837, uint32_t(1)); }); }), NM(29), SITE(65092));
(void)({ const Value t98839 = ({ const Value t98838[] = {fz_50896, Value(600.0)}; call(G.F_31, undefined, t98838, uint32_t(2)); }); set(x_50885, NM(26), t98839, SITE(65093)); t98839; });
Value b_50908 = get(({ const Value t98840 = x_50885; ({ const Value t98841[] = {Value(toStr(({ const Value t98842 = most2_50906; !t98842.none() ? t98842 : text2_50904; })))}; invoke(t98840, NM(28), SITE(65094), t98841, uint32_t(1)); }); }), NM(29), SITE(65095));
(void)({ const Value t98844 = ({ const Value t98843[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98843, uint32_t(2)); }); set(x_50885, NM(26), t98844, SITE(65096)); t98844; });
return Value(Jmax(num(a2_50907), num(add(b_50908, (truthy(unit5_50905) ? add(Value(4.0), get(({ const Value t98845 = x_50885; ({ const Value t98846[] = {unit5_50905}; invoke(t98845, NM(28), SITE(65097), t98846, uint32_t(1)); }); }), NM(29), SITE(65098))) : Value(0.0))))));
}
// sort2 967
Value w7083(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_51019 = c[0]; 
return ({ const Value t99079 = l_51019; ({ const Value t99080[] = {Value(function(w7084, "", 2, {self}, 2))}; invoke(t99079, NM(78), SITE(65260), t99080, uint32_t(1)); }); });
}
// pour 1017
Value f7098(Value l_51078, double y_51079, double W9_51080, Value S44_51040, Value x_51058, double full_51055) { 
if (!truthy(get(S44_51040, NM(1275), SITE(65488)))) {
return undefined;
}
(void)({ const Value t99242 = TX(5448); set(x_51058, NM(27), t99242, SITE(65489)); t99242; });
(void)({ const Value t99243 = x_51058; ({ const Value t99244[] = {l_51078, Value(y_51079), Value(W9_51080), Value(2.5)}; invoke(t99243, NM(46), SITE(65490), t99244, uint32_t(4)); }); });
(void)({ const Value t99245 = TX(12); set(x_51058, NM(27), t99245, SITE(65491)); t99245; });
(void)({ const Value t99246 = x_51058; ({ const Value t99247[] = {l_51078, Value(y_51079), Value(((W9_51080 * full_51055) / 60.0)), Value(2.5)}; invoke(t99246, NM(46), SITE(65492), t99247, uint32_t(4)); }); });
return undefined;
}
// function 1117
Value w7109(const Call& c) { (void)c;   const Value all6_51117 = c.fn->held_()[0]; const double ch2_51123 = num(c.fn->held_()[1]); const double foot8_51127 = num(c.fn->held_()[2]); const double fs_51126 = num(c.fn->held_()[3]); const double over25_51128 = num(c.fn->held_()[4]); const Value cw_51122 = c.fn->held_()[5]; const Value row9_51121 = c.fn->held_()[6]; const Value h4_51119 = c.fn->held_()[7]; const double L5_51120 = num(c.fn->held_()[8]); const Value w_51118 = c.fn->held_()[9]; const double y02_51124 = num(c.fn->held_()[10]);  Value b_51143 = c[0]; 
return ({ const Value t99317 = all6_51117; ({ const Value t99318[] = {Value(function(w7110, "", 2, {Value(ch2_51123), Value(foot8_51127), b_51143, Value(fs_51126), Value(over25_51128), cw_51122, row9_51121, h4_51119, Value(L5_51120), w_51118, Value(y02_51124)}, 2))}; invoke(t99317, NM(21), SITE(65553), t99318, uint32_t(1)); }); });
}
// bodyOf 3727
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value i_52751 = c[0]; 
return (truthy(({ const bool t103234 = less(i_52751, Value((-10.0)), 0); !t103234 ? Value(t103234) : element(G.ROWS_126, i_52751); })) ? element(element(G.ROWS_126, i_52751), 0.0) : i_52751);
}
// chrome 4695
Value w7395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53036 = c[0]; Value py2_53037 = c[1]; Value r4_53038 = c[2]; 
if (truthy(get(self, NM(549), SITE(68287)))) {
return TX(5798);
}
Value g_53039 = ({ const Value t103670 = get(self, NM(7), SITE(68288)); ({ const Value t103671[] = {Value((num(px3_53036) - (num(r4_53038) * 0.6))), Value((num(py2_53037) - num(r4_53038))), add(px3_53036, Value((num(r4_53038) * 0.6))), add(py2_53037, r4_53038)}; invoke(t103670, NM(301), SITE(68289), t103671, uint32_t(4)); }); });
(void)({ const Value t103672 = listed({listed({Value(0.0), TX(2893)}), listed({Value(0.2), TX(6149)}), listed({Value(0.42), TX(6150)}), listed({Value(0.55), TX(6008)}), listed({Value(0.74), TX(6151)}), listed({Value(1.0), TX(5999)})}); ({ const Value t103673[] = {Value(function(w7396, "", 1, {g_53039}, 2))}; invoke(t103672, NM(21), SITE(68290), t103673, uint32_t(1)); }); });
return g_53039;
}
// oilP 5004
Value w7444(const Call& c) { (void)c;     Value t_53292 = c[0]; 
return Value((num(({ const Value t104130 = get(t_53292, NM(2711), SITE(68596)); truthy(t104130) ? t104130 : Value(0.0); })) / 8.0));
}
// live 5151
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value p_53347 = c[0]; Value S44_53348 = c[1]; Value D11_53349 = c[2]; Value v_53350 = c[3]; 
(void)({ const Value t104349 = p_53347; ({ const Value t104350[] = {get(v_53350, NM(38), SITE(68735)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t104351 = v_53350; ({ const Value t104352[] = {TX(6210), TX(6211)}; invoke(t104351, NM(190), SITE(68736), t104352, uint32_t(2)); }); }), ({ Obj* t104353 = object(2); copyInto(t104353, G.SQUARE_169); t104353->put(NM(1961), Value(27.0)); Value{t104353}; })}; invoke(t104349, NM(2747), SITE(68737), t104350, uint32_t(6)); }); });
(void)({ const Value t104354 = p_53347; ({ const Value t104355[] = {get(v_53350, NM(1119), SITE(68738)), Value(32.5), Value(19.5), Value(12.0), TX(6202), ({ Obj* t104356 = object(3); copyInto(t104356, G.SQUARE_169); t104356->put(NM(174), Value(0.15)); t104356->put(NM(1961), Value(37.0)); Value{t104356}; })}; invoke(t104354, NM(2747), SITE(68739), t104355, uint32_t(6)); }); });
(void)({ const Value t104357 = p_53347; ({ const Value t104358[] = {get(v_53350, NM(2755), SITE(68740)), Value(55.0), Value(37.0), Value(7.6), TX(6212), made(SHAPE(1346), {Value(700.0), Value(20.0)})}; invoke(t104357, NM(39), SITE(68741), t104358, uint32_t(6)); }); });
(void)({ const Value t104359 = p_53347; ({ const Value t104360[] = {Value(0.0), Value(1.0), ({ const Value t104361 = p_53347; ({ const Value t104362[] = {S44_53348, get(v_53350, NM(0), SITE(68742))}; invoke(t104361, NM(1510), SITE(68743), t104362, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(6.0), TX(6204), Value(14.0)}; invoke(t104359, NM(1520), SITE(68744), t104360, uint32_t(8)); }); });
(void)({ const Value t104363 = p_53347; ({ const Value t104364[] = {Value(0.0), Value(1.0), Value(12.0), TX(6213)}; invoke(t104363, NM(349), SITE(68745), t104364, uint32_t(4)); }); });
(void)({ const Value t104365 = p_53347; ({ const Value t104366[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6214)}; invoke(t104365, NM(48), SITE(68746), t104366, uint32_t(5)); }); });
return undefined;
}
// back 6356
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53867 = c[0]; Value S44_53868 = c[1]; Value D11_53869 = c[2]; 
(void)({ const Value t106144 = p_53867; ({ const Value t106145[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1916), TX(5883), Value(1.2)}; invoke(t106144, NM(488), SITE(69870), t106145, uint32_t(8)); }); });
for (Walk t106146(listed({Value((-1.0)), Value(1.0)})); t106146.next();) { Value m3_53873 = t106146.now();
{
(void)({ const Value t106147 = p_53867; ({ const Value t106148[] = {Value((num(m3_53873) * 78.0)), Value(0.0), Value(81.0), TX(5883)}; invoke(t106147, NM(349), SITE(69871), t106148, uint32_t(4)); }); });
(void)({ const Value t106149 = p_53867; ({ const Value t106150[] = {Value((num(m3_53873) * 78.0)), Value(0.0), Value(79.6), ({ const Value t106151 = p_53867; ({ const Value t106152[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5551), TX(5985), TX(6552)}; invoke(t106151, NM(335), SITE(69872), t106152, uint32_t(7)); }); })}; invoke(t106149, NM(349), SITE(69873), t106150, uint32_t(4)); }); });
(void)({ const Value t106153 = p_53867; ({ const Value t106154[] = {Value((num(m3_53873) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6553)}; invoke(t106153, NM(48), SITE(69874), t106154, uint32_t(5)); }); });
(void)({ const Value t106155 = p_53867; ({ const Value t106156[] = {Value((num(m3_53873) * 78.0)), Value(0.0), Value(69.0), TX(5517)}; invoke(t106155, NM(349), SITE(69875), t106156, uint32_t(4)); }); });
(void)({ const Value t106157 = p_53867; ({ const Value t106158[] = {Value((num(m3_53873) * 78.0)), Value(0.0), Value(67.0), TX(6554), TX(5516)}; invoke(t106157, NM(930), SITE(69876), t106158, uint32_t(5)); }); });
}
}
(void)({ const Value t106159 = p_53867; ({ const Value t106160[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5517), TX(6555), Value(1.2)}; invoke(t106159, NM(488), SITE(69877), t106160, uint32_t(8)); }); });
(void)({ const Value t106161 = p_53867; ({ const Value t106162[] = {S44_53868, Value(65.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)}), TX(6550)})}; invoke(t106161, NM(2748), SITE(69878), t106162, uint32_t(3)); }); });
(void)({ const Value t106163 = p_53867; ({ const Value t106164[] = {S44_53868, get(S44_53868, NM(24), SITE(69879)), get(S44_53868, NM(130), SITE(69880)), Value(64.0), Value(5.0), TX(6550)}; invoke(t106163, NM(1121), SITE(69881), t106164, uint32_t(6)); }); });
(void)({ const Value t106165 = p_53867; ({ const Value t106166[] = {S44_53868, Value(44.0), Value(13.0), TX(6556), made(SHAPE(1298), {G.TALL_164, TX(6557)})}; invoke(t106165, NM(2749), SITE(69882), t106166, uint32_t(5)); }); });
(void)({ const Value t106167 = p_53867; ({ const Value t106168[] = {add(TX(5650), get(S44_53868, NM(2750), SITE(69883))), Value((-78.0)), Value(26.0), Value(7.6), TX(6558)}; invoke(t106167, NM(440), SITE(69884), t106168, uint32_t(5)); }); });
double top3_53870 = ({ Value t106169 = get(get(D11_53869, NM(1146), SITE(69885)), NM(2536), SITE(69886)); (num(t106169) * num(get(G.U_21, NM(152), SITE(69887)))); }); Value st6_53871 = ({ const Value t106172 = ({ const Value t106170 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t106171[] = {Value(function(w7557, "", 1, {Value(top3_53870)}, 2))}; invoke(t106170, NM(208), SITE(69888), t106171, uint32_t(1)); }); }); truthy(t106172) ? t106172 : Value(200.0); }); Value V5_53872 = made(SHAPE(1368), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53870 / num(st6_53871))) * num(st6_53871))), st6_53871, Value(1.0), Value(1000000000.0)});
(void)({ const Value t106173 = V5_53872; set(self, NM(806), t106173, SITE(69889)); t106173; });
(void)({ const Value t106174 = p_53867; ({ const Value t106175[] = {V5_53872, Value(65.0), made(SHAPE(1357), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)})})}; invoke(t106174, NM(2748), SITE(69890), t106175, uint32_t(3)); }); });
(void)({ const Value t106176 = p_53867; ({ const Value t106177[] = {V5_53872, Value(45.0), Value(12.0), TX(6556), made(SHAPE(1313), {G.TALL_164})}; invoke(t106176, NM(2749), SITE(69891), t106177, uint32_t(5)); }); });
(void)({ const Value t106178 = p_53867; ({ const Value t106179[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5517), TX(6559)}; invoke(t106178, NM(488), SITE(69892), t106179, uint32_t(7)); }); });
return undefined;
}
// mid6 7006
double f7634(double half7_54190, Value edge8_54181, Value sl_54170, Value w_54166, Value sr_54171) { 
return (truthy(edge8_54181) ? (half7_54190 + 2.0) : ({ double t107103 = ((num(add(sl_54170, w_54166)) - num(sr_54171)) / 2.0); (t107103 + (truthy(({ const Value t107102 = sl_54170; !truthy(t107102) ? t107102 : Value(!truthy(sr_54171)); })) ? 4.0 : 0.0)); }));
}
// v 7501
Value w7679(const Call& c) { (void)c;     Value t_54471 = c[0]; 
return ({ const Value t107767 = get(t_54471, NM(2544), SITE(71318)); !t107767.none() ? t107767 : Value(20.0); });
}
// icon 7544
Value w7692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54515 = c[0]; Value x_54516 = c[1]; Value y_54517 = c[2]; Value h4_54518 = c[3]; Value c2_54519 = c[4]; 
if (((num(h4_54518) * num(get(self, NM(2789), SITE(71341)))) < 6.5)) {
return undefined;
}
(void)({ Value t107805 = get(self, NM(7), SITE(71344)); ({ const Value t107804 = ({ const Value t107803 = TX(225); set(get(self, NM(7), SITE(71342)), NM(303), t107803, SITE(71343)); t107803; }); set(t107805, NM(325), t107804, SITE(71345)); t107804; }); });
(void)({ const Value t107806 = c2_54519; set(get(self, NM(7), SITE(71346)), NM(289), t107806, SITE(71347)); t107806; });
(void)({ Value t107809 = get(self, NM(7), SITE(71349)); ({ const double t107808 = ({ double t107807 = (num(h4_54518) * 0.1); Jmax(t107807, (0.7 / num(get(self, NM(2789), SITE(71348))))); }); set(t107809, NM(290), Value(t107808), SITE(71350)); t107808; }); });
(void)({ const Value t107810 = G.icons_145; const Value t107811 = element(t107810, k_54515); ({ const Value t107812[] = {self, x_54516, y_54517, h4_54518, c2_54519, Value(({ double t107813 = (num(h4_54518) * 0.1); Jmax(t107813, (0.7 / num(get(self, NM(2789), SITE(71351))))); }))}; call(t107811, t107810, t107812, uint32_t(6)); }); });
(void)({ const Value t107814 = TX(241); set(get(self, NM(7), SITE(71352)), NM(325), t107814, SITE(71353)); t107814; });
(void)({ const Value t107815 = TX(1792); set(get(self, NM(7), SITE(71354)), NM(303), t107815, SITE(71355)); t107815; });
return undefined;
}
// function 7555
Value w7694(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54520 = c.fn->held_()[0]; const Value x_54522 = c.fn->held_()[1]; const Value y_54523 = c.fn->held_()[2]; const Value gap3_54527 = c.fn->held_()[3]; const Value dim15_54526 = c.fn->held_()[4]; const Value w_54524 = c.fn->held_()[5]; const Value col_54525 = c.fn->held_()[6];  const Value t107819 = listOf(c[0]); Value k_54528 = element(t107819, 0.0); Value f3_54529 = element(t107819, 1.0); Value hot3_54530 = element(t107819, 2.0); Value i_54531 = c[1]; 
(void)({ const Value t107820 = p_54520; ({ const Value t107821[] = {k_54528, add(x_54522, Value(0.9)), add(y_54523, Value((num(i_54531) * num(gap3_54527)))), Value(1.6), (truthy(hot3_54530) ? TX(6717) : dim15_54526)}; invoke(t107820, NM(1630), SITE(71363), t107821, uint32_t(5)); }); });
(void)({ const Value t107822[] = {p_54520, add(x_54522, Value(2.4)), Value((num(add(y_54523, Value((num(i_54531) * num(gap3_54527))))) - 0.3)), Value((num(w_54524) - 2.4)), Value(0.6), f3_54529, (truthy(hot3_54530) ? TX(6717) : col_54525)}; call(G.bar_214, undefined, t107822, uint32_t(7)); });
return undefined;
}
// function 8648
Value w7822(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109188 = self; invoke(t109188, NM(49), SITE(72668), nullptr, uint32_t(0)); });
(void)({ const Value t109189 = self; ({ const Value t109190[] = {Value(true)}; invoke(t109189, NM(2539), SITE(72669), t109190, uint32_t(1)); }); });
return undefined;
}
// function 8849
Value w7852(const Call& c) { (void)c;     Value a2_55169 = c[0]; Value b_55170 = c[1]; 
return Value((num(a2_55169) - num(b_55170)));
}
// metres 9871
Value w7924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55476 = c[0]; Value k_55477 = c[1]; 
return Value(((num(get(self, NM(124), SITE(73418))) * Jmin(num(w_55476), 640.0)) / num(k_55477)));
}
// within 10184
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55770 = c[0]; Value t110617 = c[1]; if (t110617.undef()) t110617 = null; Value w_55771 = t110617; Value t110618 = c[2]; if (t110618.undef()) t110618 = Value(0.0); Value s2_55772 = t110618; 
double k_55773 = (truthy(w_55771) ? f60(w_55771, s2_55772) : 0.0); Value q2_55774 = ({ const Value t110619 = L5_55770; ({ const Value t110620[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110619, NM(193), SITE(73803), t110620, uint32_t(1)); }); });
return ({ const Value t110621 = G.LAMPS_347; ({ const Value t110622[] = {Value(function(w7946, "", 2, {q2_55774, Value(k_55773)}, 2))}; invoke(t110621, NM(16), SITE(73804), t110622, uint32_t(1)); }); });
}
// own 10255
Value w7954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55789 = c[0]; 
if (equal(mine7_55789, get(self, NM(1892), SITE(73819)))) {
return undefined;
}
(void)({ const Value t110641 = mine7_55789; set(self, NM(1892), t110641, SITE(73820)); t110641; });
if (truthy(({ const Value t110642 = mine7_55789; !truthy(t110642) ? t110642 : Value(equal(get(self, NM(1230), SITE(73821)), Value(0.0))); }))) {
(void)({ const double t110644 = (truthy(({ const Value t110643 = get(self, NM(1136), SITE(73822)); truthy(t110643) ? t110643 : Value(less(get(self, NM(729), SITE(73823)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1230), Value(t110644), SITE(73824)); t110644; });
} else {
if (!truthy(mine7_55789)) {
(void)({ const double t110645 = 0.0; set(self, NM(1230), Value(t110645), SITE(73825)); t110645; });
}
}
return undefined;
}
// function 11124
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56238 = c[0]; 
(void)({ const Value t111366[] = {K2_56231, listed({Value(90.0), Value(100.0), Value((num(s2_56238) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56238) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111366, uint32_t(5)); });
(void)({ const Value t111367[] = {K2_56231, listed({Value((-40.0)), Value(44.0), Value((num(s2_56238) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56238) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111367, uint32_t(5)); });
(void)({ const Value t111368[] = {K2_56231, listed({Value((-143.0)), Value(96.0), Value((num(s2_56238) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56238) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111368, uint32_t(5)); });
(void)({ const Value t111369[] = {K2_56231, listed({Value((-143.0)), Value(112.0), Value((num(s2_56238) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56238) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111369, uint32_t(5)); });
return undefined;
}
// function 11207
Value w8066(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56266 = c[0]; 
(void)({ const Value t111480[] = {K2_56247, Value((-134.0)), Value(34.0), Value((less(s2_56266, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-64.0)), Value(90.0), Value((less(s2_56266, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111480, uint32_t(8)); });
(void)({ const Value t111481[] = {K2_56247, Value((-64.0)), Value(34.0), Value((less(s2_56266, Value(0.0), 1) ? 58.0 : (-64.0))), Value(72.0), Value(46.0), Value((less(s2_56266, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111481, uint32_t(8)); });
(void)({ const Value t111482[] = {K2_56247, Value((-16.0)), Value(46.0), Value((less(s2_56266, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-8.0)), Value(154.0), Value((less(s2_56266, Value(0.0), 1) ? 62.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111482, uint32_t(8)); });
(void)({ const Value t111483[] = {K2_56247, Value((-134.0)), Value(90.0), Value((less(s2_56266, Value(0.0), 1) ? 58.0 : (-64.4))), Value((-66.0)), Value(95.0), Value((less(s2_56266, Value(0.0), 1) ? 64.4 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111483, uint32_t(8)); });
return undefined;
}
// back 12750
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56606 = c[0]; 
(void)({ const Value t113000[] = {P15_56606, TX(7029)}; call(G.line_468, undefined, t113000, uint32_t(2)); });
(void)({ const Value t113001[] = {P15_56606, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7030), Value(true), Value(1.6)}; call(G.lam_7283, undefined, t113001, uint32_t(5)); });
(void)({ const Value t113002 = P15_56606; ({ const Value t113003[] = {({ const Value t113004[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t113004, uint32_t(5)); }), TX(119)}; invoke(t113002, NM(116), SITE(74613), t113003, uint32_t(2)); }); });
(void)({ const Value t113005 = P15_56606; ({ const Value t113006[] = {TX(287), ({ const Value t113007[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t113007, uint32_t(5)); })}; invoke(t113005, NM(133), SITE(74614), t113006, uint32_t(2)); }); });
return undefined;
}
// nose 13360
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56705 = c[0]; 
(void)f115(P15_56705, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113736 = ({ const Value t113735[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113735, uint32_t(4)); }); f97(P15_56705, t113736, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113737 = P15_56705; ({ const Value t113738[] = {TX(143), ({ const Value t113739[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113739, uint32_t(5)); })}; invoke(t113737, NM(133), SITE(74822), t113738, uint32_t(2)); }); });
(void)({ const Value t113740 = P15_56705; ({ const Value t113741[] = {({ const Value t113742[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113742, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113740, NM(117), SITE(74823), t113741, uint32_t(4)); }); });
(void)({ const Value t113743[] = {P15_56705, ({ const Value t113744[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113744, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113743, uint32_t(4)); });
(void)({ const Value t113745[] = {P15_56705, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t113745, uint32_t(6)); });
(void)({ const Value t113746[] = {P15_56705, Value(44.0)}; call(G.keip_516, undefined, t113746, uint32_t(2)); });
return undefined;
}
// lamps 14245
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56867 = c[0]; 
(void)({ const Value t114554 = P16_56867; ({ const Value t114555[] = {({ const Value t114556[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114556, uint32_t(5)); }), TX(119)}; invoke(t114554, NM(129), SITE(75074), t114555, uint32_t(2)); }); });
for (Walk t114557(listed({Value(82.0), Value(103.0)})); t114557.next();) { Value x_56868 = t114557.now();
(void)f96(P16_56867, TX(117), x_56868, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114558 = P16_56867; ({ const Value t114559[] = {TX(143), ({ const Value t114560[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114560, uint32_t(5)); })}; invoke(t114558, NM(133), SITE(75075), t114559, uint32_t(2)); }); });
return undefined;
}
// slim2 14553
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56930 = c[0]; Value x_56931 = c[1]; Value y_56932 = c[2]; Value t114824 = c[3]; if (t114824.undef()) t114824 = Value(34.0); Value r4_56933 = t114824; Value t114825 = c[4]; if (t114825.undef()) t114825 = TX(154); Value col_56934 = t114825; 
(void)({ const Value t114826 = P15_56930; ({ const Value t114827[] = {({ const Value t114828[] = {Value((num(x_56931) - 2.2)), y_56932, add(x_56931, Value(2.2)), add(y_56932, Value((2.0 * num(r4_56933)))), Value(2.0)}; call(G.bx3_445, undefined, t114828, uint32_t(5)); }), col_56934}; invoke(t114826, NM(116), SITE(75154), t114827, uint32_t(2)); }); });
return undefined;
}
// function 17248
Value w8502(const Call& c) { (void)c;   const Value k_57525 = c.fn->held_()[0];  Value p_57528 = c[0]; 
if (equal(p_57528, TX(247))) {
return p_57528;
}
Value h4_57529 = ({ const Value t118943 = p_57528; ({ const Value t118944[] = {TX(253)}; invoke(t118943, NM(202), SITE(76569), t118944, uint32_t(1)); }); }); const Value t118951 = listOf(({ const Value t118949 = ({ const Value t118947 = ({ const Value t118945 = p_57528; ({ const Value t118946[] = {TX(253), TX(2)}; invoke(t118945, NM(1662), SITE(76570), t118946, uint32_t(2)); }); }); ({ const Value t118948[] = {TX(1)}; invoke(t118947, NM(20), SITE(76571), t118948, uint32_t(1)); }); }); ({ const Value t118950[] = {global(NM(305), SITE(76572))}; invoke(t118949, NM(16), SITE(76573), t118950, uint32_t(1)); }); })); Value a2_57530 = element(t118951, 0.0); Value b_57531 = element(t118951, 1.0);
return glue({Value((num(a2_57530) * num(k_57525))), TX(1), b_57531, (truthy(h4_57529) ? TX(253) : TX(2))});
}
// seatOf 19990
Value w8593(const Call& c) { (void)c;     Value S44_58011 = c[0]; 
return made(SHAPE(1448), {listed({element(S44_58011, 0.0), element(S44_58011, 1.0)}), Value((-num(element(S44_58011, 2.0)))), Value(((-num(element(S44_58011, 2.0))) * 0.25)), (truthy(element(S44_58011, 3.0)) ? listed({Value((num(element(S44_58011, 3.0)) - 1.0)), add(element(S44_58011, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_58011, 0.0), Value(42.0)), add(element(S44_58011, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// function 20016
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   const Value x_58060 = c.fn->held_()[0]; const Value C7_58053 = c.fn->held_()[1]; const Value H7_58054 = c.fn->held_()[2];  Value d_58061 = c[0]; 
return listed({({ const Value t121672[] = {add(x_58060, d_58061), Value((num(C7_58053) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121672, uint32_t(3)); }), ({ const Value t121673[] = {add(x_58060, d_58061), Value((num(element(H7_58054, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121673, uint32_t(3)); })});
}
// function 20031
Value w8618(const Call& c) { (void)c;     Value v_58070 = c[0]; 
return f191(v_58070, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// secOf 25434
Value w8718(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58358 = c[0]; Value t122293 = c[1]; if (t122293.undef()) t122293 = Value(1.0); Value from4_58359 = t122293; 
Value a2_58360 = ({ const Value t122294[] = {s2_58358}; call(G.list_734, undefined, t122294, uint32_t(1)); }); Value out10_58361 = Value(array());
{ Value i_58362 = from4_58359;
for (; ({ Value t122296 = i_58362; less(t122296, lengthOf(a2_58360, SITE(77967)), 0); }); (i_58362 = Value((num(i_58362) + 1.0)))) {
{
Value p_58363 = element(a2_58360, i_58362); Value q2_58364 = element(a2_58360, add(i_58362, Value(1.0)));
(void)({ const Value t122297 = out10_58361; ({ const Value t122298[] = {listed({element(p_58363, 0.0), element(p_58363, 1.0)})}; invoke(t122297, NM(2), SITE(77968), t122298, uint32_t(1)); }); });
if (!truthy(q2_58364)) {
break;
}
Value u_58365 = ({ const Value t122299 = element(a2_58360, (num(i_58362) - 1.0)); truthy(t122299) ? t122299 : p_58363; }); Value v_58366 = ({ const Value t122300 = element(a2_58360, add(i_58362, Value(2.0))); truthy(t122300) ? t122300 : listed({Value((-num(element(p_58363, 0.0)))), element(p_58363, 1.0)}); }); double l_58368 = f8719(p_58363, q2_58364); Value A3_58370 = f8720(u_58365, p_58363, q2_58364, element(p_58363, 2.0), q2_58364, p_58363, l_58368); Value B14_58371 = f8720(p_58363, q2_58364, v_58366, element(q2_58364, 2.0), q2_58364, p_58363, l_58368);
if (!truthy(({ const Value t122301 = element(p_58363, 2.0); !truthy(t122301) ? t122301 : element(q2_58364, 2.0); }))) {
for (Walk t122302(listed({Value(0.33), Value(0.67)})); t122302.next();) { Value k_58378 = t122302.now();
{
double k2_58379 = (num(k_58378) * num(k_58378)); double k3_58380 = (k2_58379 * num(k_58378));
(void)({ const Value t122303 = out10_58361; ({ const Value t122304[] = {listed({({ const Value t122305[] = {Value(f8721(0.0, k3_58380, k2_58379, p_58363, k_58378, A3_58370, q2_58364, B14_58371))}; call(G.R_733, undefined, t122305, uint32_t(1)); }), ({ const Value t122306[] = {Value(f8721(1.0, k3_58380, k2_58379, p_58363, k_58378, A3_58370, q2_58364, B14_58371))}; call(G.R_733, undefined, t122306, uint32_t(1)); })})}; invoke(t122303, NM(2), SITE(77969), t122304, uint32_t(1)); }); });
}
}
}
}
} }
return out10_58361;
}
// m3 25460
Value f8725(Value b_58399, double t_58400, Value col_58395) { 
return ({ const Value t122339 = col_58395; ({ const Value t122340[] = {Value(function(w8726, "", 2, {b_58399, Value(t_58400)}, 2))}; invoke(t122339, NM(16), SITE(77978), t122340, uint32_t(1)); }); });
}
// front 25818
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58500 = c[0]; 
(void)({ const Value t123085 = P15_58500; ({ const Value t123086[] = {({ const Value t123087[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t123087, uint32_t(4)); }), TX(70)}; invoke(t123085, NM(116), SITE(78228), t123086, uint32_t(2)); }); });
(void)({ const Value t123088 = P15_58500; ({ const Value t123089[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t123088, NM(150), SITE(78229), t123089, uint32_t(3)); }); });
(void)({ const Value t123090[] = {P15_58500, ({ const Value t123091[] = {G.E53f_760}; call(G.half_737, undefined, t123091, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t123090, uint32_t(6)); });
(void)({ const Value t123092[] = {P15_58500, ({ const Value t123093[] = {TX(8318)}; call(G.half_737, undefined, t123093, uint32_t(1)); }), ({ const Value t123094[] = {TX(8319)}; call(G.half_737, undefined, t123094, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t123092, uint32_t(5)); });
(void)({ const Value t123095 = P15_58500; ({ const Value t123096[] = {({ const Value t123097[] = {TX(8320)}; call(G.run2_740, undefined, t123097, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123095, NM(117), SITE(78230), t123096, uint32_t(4)); }); });
(void)({ const Value t123098 = P15_58500; ({ const Value t123099[] = {({ const Value t123100[] = {TX(8321)}; call(G.run2_740, undefined, t123100, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123098, NM(117), SITE(78231), t123099, uint32_t(4)); }); });
(void)({ const Value t123101 = P15_58500; ({ const Value t123102[] = {({ const Value t123103[] = {TX(8322)}; call(G.half_737, undefined, t123103, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t123101, NM(127), SITE(78232), t123102, uint32_t(4)); }); });
(void)({ const Value t123104 = P15_58500; ({ const Value t123105[] = {({ const Value t123106[] = {TX(8323)}; call(G.run2_740, undefined, t123106, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123104, NM(128), SITE(78233), t123105, uint32_t(4)); }); });
(void)({ const Value t123107 = P15_58500; ({ const Value t123108[] = {({ const Value t123109[] = {TX(8324)}; call(G.half_737, undefined, t123109, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t123107, NM(127), SITE(78234), t123108, uint32_t(4)); }); });
(void)({ const Value t123110 = P15_58500; ({ const Value t123111[] = {({ const Value t123112[] = {TX(8325)}; call(G.run2_740, undefined, t123112, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t123110, NM(128), SITE(78235), t123111, uint32_t(4)); }); });
(void)({ const Value t123113 = P15_58500; ({ const Value t123114[] = {({ const Value t123115[] = {TX(8326)}; call(G.run2_740, undefined, t123115, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t123113, NM(128), SITE(78236), t123114, uint32_t(4)); }); });
for (Walk t123116(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t123116.next();) { const Value t123117 = listOf(t123116.now()); Value y_58505 = element(t123117, 0.0); Value w_58506 = element(t123117, 1.0);
{
(void)({ const Value t123118 = P15_58500; ({ const Value t123119[] = {glue({TX(89), Value((-num(w_58506))), TX(1), y_58505, TX(7341), w_58506}), Value(0.6), TX(70), Value(0.85)}; invoke(t123118, NM(117), SITE(78237), t123119, uint32_t(4)); }); });
(void)({ const Value t123120 = P15_58500; ({ const Value t123121[] = {glue({TX(89), Value((-num(w_58506))), TX(1), Value((num(y_58505) - 0.45)), TX(7341), w_58506}), Value(0.25), TX(113), Value(0.7)}; invoke(t123120, NM(117), SITE(78238), t123121, uint32_t(4)); }); });
}
}
for (Walk t123122(listed({Value(79.6), Value(80.8), Value(81.9)})); t123122.next();) { Value y_58507 = t123122.now();
(void)({ const Value t123123 = P15_58500; ({ const Value t123124[] = {glue({TX(8327), y_58507, TX(8328)}), Value(0.55), TX(70), Value(0.8)}; invoke(t123123, NM(128), SITE(78239), t123124, uint32_t(4)); }); });
}
Value F6_58501 = ({ const Value t123125[] = {TX(8329)}; call(G.half_737, undefined, t123125, uint32_t(1)); });
(void)({ const Value t123126 = P15_58500; ({ const Value t123127[] = {F6_58501, TX(70)}; invoke(t123126, NM(116), SITE(78240), t123127, uint32_t(2)); }); });
(void)({ const Value t123128 = P15_58500; ({ const Value t123129[] = {F6_58501, Value(0.4), TX(123), Value(0.8)}; invoke(t123128, NM(117), SITE(78241), t123129, uint32_t(4)); }); });
(void)({ const Value t123130 = P15_58500; ({ const Value t123131[] = {({ const Value t123132[] = {TX(8330)}; call(G.half_737, undefined, t123132, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123130, NM(127), SITE(78242), t123131, uint32_t(4)); }); });
for (Walk t123133(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7020)})})); t123133.next();) { const Value t123134 = listOf(t123133.now()); Value x_58508 = element(t123134, 0.0); Value k_58509 = element(t123134, 1.0);
{
(void)({ const Value t123135 = P15_58500; ({ const Value t123136[] = {({ const Value t123137[] = {x_58508, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t123137, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t123135, NM(129), SITE(78243), t123136, uint32_t(2)); }); });
(void)({ const Value t123138 = P15_58500; ({ const Value t123139[] = {({ const Value t123140[] = {x_58508, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t123140, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t123138, NM(129), SITE(78244), t123139, uint32_t(2)); }); });
if (equal(k_58509, TX(117))) { (void)({ const Value t123141 = P15_58500; ({ const Value t123142[] = {TX(117), ({ const Value t123143[] = {x_58508, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123143, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t123141, NM(133), SITE(78245), t123142, uint32_t(3)); }); });
 } else { (void)({ const Value t123144 = P15_58500; ({ const Value t123145[] = {({ const Value t123146[] = {x_58508, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123146, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t123144, NM(129), SITE(78246), t123145, uint32_t(2)); }); });
 }
(void)({ const Value t123147 = P15_58500; ({ const Value t123148[] = {({ const Value t123149[] = {x_58508, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123149, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t123147, NM(135), SITE(78247), t123148, uint32_t(4)); }); });
if (equal(k_58509, TX(117))) {
{
(void)({ const Value t123150 = P15_58500; ({ const Value t123151[] = {({ const Value t123152[] = {x_58508, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123152, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t123150, NM(129), SITE(78248), t123151, uint32_t(3)); }); });
(void)({ const Value t123153 = P15_58500; ({ const Value t123154[] = {({ const Value t123155[] = {x_58508, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123155, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t123153, NM(128), SITE(78249), t123154, uint32_t(4)); }); });
(void)({ const Value t123156 = P15_58500; ({ const Value t123157[] = {({ const Value t123158[] = {Value((num(x_58508) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t123158, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t123156, NM(129), SITE(78250), t123157, uint32_t(3)); }); });
}
} else {
for (Walk t123159(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t123159.next();) { Value q2_58510 = t123159.now();
(void)({ const Value t123160 = P15_58500; ({ const Value t123161[] = {glue({TX(89), ({ const Value t123162[] = {add(x_58508, q2_58510)}; call(G.R_733, undefined, t123162, uint32_t(1)); }), TX(1), ({ const Value t123163[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58510) * num(q2_58510))))))}; call(G.R_733, undefined, t123163, uint32_t(1)); }), TX(7684), ({ const Value t123164[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58510) * num(q2_58510))))))}; call(G.R_733, undefined, t123164, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t123160, NM(128), SITE(78251), t123161, uint32_t(4)); }); });
}
}
(void)({ const Value t123165 = P15_58500; ({ const Value t123166[] = {({ const Value t123167[] = {x_58508, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t123167, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t123165, NM(128), SITE(78252), t123166, uint32_t(4)); }); });
}
}
Value G23_58502 = ({ const Value t123168[] = {TX(8331)}; call(G.half_737, undefined, t123168, uint32_t(1)); });
(void)({ const Value t123169 = P15_58500; ({ const Value t123170[] = {G23_58502, TX(116)}; invoke(t123169, NM(116), SITE(78253), t123170, uint32_t(2)); }); });
(void)({ const Value t123171 = P15_58500; ({ const Value t123172[] = {G23_58502, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t123171, NM(127), SITE(78254), t123172, uint32_t(4)); }); });
(void)({ const Value t123173 = P15_58500; ({ const Value t123174[] = {G23_58502, Value(0.4), TX(70), Value(0.8)}; invoke(t123173, NM(117), SITE(78255), t123174, uint32_t(4)); }); });
Value I2_58503 = ({ const Value t123175[] = {TX(8332)}; call(G.shut_739, undefined, t123175, uint32_t(1)); });
(void)({ const Value t123176 = P15_58500; ({ const Value t123177[] = {I2_58503, TX(70)}; invoke(t123176, NM(129), SITE(78256), t123177, uint32_t(2)); }); });
{ double x_58511 = 4.4;
for (; (x_58511 < 41.0); (void)(x_58511 = (x_58511 + 1.9))) {
(void)({ const Value t123179 = P15_58500; ({ const Value t123180[] = {glue({TX(89), ({ const Value t123181[] = {Value(x_58511)}; call(G.R_733, undefined, t123181, uint32_t(1)); }), TX(8333), Value(((x_58511 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t123179, NM(128), SITE(78257), t123180, uint32_t(4)); }); });
} }
(void)({ const Value t123182 = P15_58500; ({ const Value t123183[] = {I2_58503, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t123182, NM(128), SITE(78258), t123183, uint32_t(4)); }); });
(void)({ const Value t123184 = P15_58500; ({ const Value t123185[] = {({ const Value t123186[] = {TX(8334)}; call(G.half_737, undefined, t123186, uint32_t(1)); }), TX(152)}; invoke(t123184, NM(116), SITE(78259), t123185, uint32_t(2)); }); });
(void)({ const Value t123187 = P15_58500; ({ const Value t123188[] = {({ const Value t123189[] = {TX(8335)}; call(G.half_737, undefined, t123189, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t123187, NM(116), SITE(78260), t123188, uint32_t(2)); }); });
Value B14_58504 = ({ const Value t123190[] = {TX(8336)}; call(G.half_737, undefined, t123190, uint32_t(1)); });
(void)({ const Value t123191 = P15_58500; ({ const Value t123192[] = {B14_58504}; invoke(t123191, NM(116), SITE(78261), t123192, uint32_t(1)); }); });
(void)({ const Value t123193 = P15_58500; ({ const Value t123194[] = {B14_58504, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t123193, NM(127), SITE(78262), t123194, uint32_t(4)); }); });
(void)({ const Value t123195 = P15_58500; ({ const Value t123196[] = {({ const Value t123197[] = {TX(8337)}; call(G.arch_738, undefined, t123197, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t123195, NM(117), SITE(78263), t123196, uint32_t(4)); }); });
(void)({ const Value t123198 = P15_58500; ({ const Value t123199[] = {({ const Value t123200[] = {TX(8338)}; call(G.run2_740, undefined, t123200, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123198, NM(128), SITE(78264), t123199, uint32_t(4)); }); });
(void)({ const Value t123201 = P15_58500; ({ const Value t123202[] = {({ const Value t123203[] = {TX(8339)}; call(G.run2_740, undefined, t123203, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123201, NM(128), SITE(78265), t123202, uint32_t(4)); }); });
(void)({ const Value t123204 = P15_58500; ({ const Value t123205[] = {({ const Value t123206[] = {TX(8340)}; call(G.half_737, undefined, t123206, uint32_t(1)); }), TX(70)}; invoke(t123204, NM(116), SITE(78266), t123205, uint32_t(2)); }); });
(void)({ const Value t123207 = P15_58500; ({ const Value t123208[] = {({ const Value t123209[] = {TX(8341)}; call(G.shut_739, undefined, t123209, uint32_t(1)); }), TX(70)}; invoke(t123207, NM(129), SITE(78267), t123208, uint32_t(2)); }); });
{ double x_58512 = 45.0;
for (; (x_58512 < 63.0); (void)(x_58512 = (x_58512 + 1.6))) {
(void)({ const Value t123211 = P15_58500; ({ const Value t123212[] = {glue({TX(89), ({ const Value t123213[] = {Value(x_58512)}; call(G.R_733, undefined, t123213, uint32_t(1)); }), TX(8342)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123211, NM(128), SITE(78268), t123212, uint32_t(4)); }); });
} }
for (Walk t123214(listed({Value(44.4), Value(46.0), Value(47.6)})); t123214.next();) { Value y_58513 = t123214.now();
(void)({ const Value t123215 = P15_58500; ({ const Value t123216[] = {glue({TX(8343), y_58513, TX(8344)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123215, NM(128), SITE(78269), t123216, uint32_t(4)); }); });
}
(void)({ const Value t123217 = P15_58500; ({ const Value t123218[] = {({ const Value t123219[] = {TX(8340)}; call(G.half_737, undefined, t123219, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t123217, NM(117), SITE(78270), t123218, uint32_t(4)); }); });
(void)({ const Value t123220 = P15_58500; ({ const Value t123221[] = {TX(143), ({ const Value t123222[] = {TX(8345)}; call(G.shut_739, undefined, t123222, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t123220, NM(133), SITE(78271), t123221, uint32_t(3)); }); });
for (Walk t123223(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t123223.next();) { Value x_58514 = t123223.now();
(void)({ const Value t123224 = P15_58500; ({ const Value t123225[] = {glue({TX(89), x_58514, TX(8346)}), Value(0.22), TX(70), Value(0.3)}; invoke(t123224, NM(128), SITE(78272), t123225, uint32_t(4)); }); });
}
(void)({ const Value t123226 = P15_58500; ({ const Value t123227[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t123226, NM(136), SITE(78273), t123227, uint32_t(4)); }); });
(void)({ const Value t123228 = P15_58500; ({ const Value t123229[] = {({ const Value t123230[] = {TX(8347)}; call(G.half_737, undefined, t123230, uint32_t(1)); }), TX(70)}; invoke(t123228, NM(116), SITE(78274), t123229, uint32_t(2)); }); });
for (Walk t123231(listed({Value(29.4), Value(32.6)})); t123231.next();) { Value y_58515 = t123231.now();
{
(void)({ const Value t123232 = P15_58500; ({ const Value t123233[] = {glue({TX(8348), y_58515, TX(8349)}), Value(1.1), TX(281)}; invoke(t123232, NM(117), SITE(78275), t123233, uint32_t(3)); }); });
(void)({ const Value t123234 = P15_58500; ({ const Value t123235[] = {glue({TX(8348), add(y_58515, Value(0.3)), TX(8349)}), Value(0.4), TX(113), Value(0.6)}; invoke(t123234, NM(117), SITE(78276), t123235, uint32_t(4)); }); });
}
}
for (Walk t123236(listed({Value(9.6), Value(28.8)})); t123236.next();) { Value x_58516 = t123236.now();
(void)({ const Value t123237 = P15_58500; ({ const Value t123238[] = {glue({TX(89), x_58516, TX(8350)}), Value(1.1), TX(281)}; invoke(t123237, NM(128), SITE(78277), t123238, uint32_t(3)); }); });
}
(void)({ const Value t123239 = P15_58500; ({ const Value t123240[] = {({ const Value t123241[] = {TX(8351)}; call(G.shut_739, undefined, t123241, uint32_t(1)); }), TX(70)}; invoke(t123239, NM(129), SITE(78278), t123240, uint32_t(2)); }); });
(void)({ const Value t123242 = P15_58500; ({ const Value t123243[] = {({ const Value t123244[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123244, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t123242, NM(129), SITE(78279), t123243, uint32_t(2)); }); });
(void)({ const Value t123245 = P15_58500; ({ const Value t123246[] = {({ const Value t123247[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123247, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t123245, NM(128), SITE(78280), t123246, uint32_t(4)); }); });
(void)({ const Value t123248 = P15_58500; ({ const Value t123249[] = {TX(8352), Value(0.25), TX(119), Value(0.6)}; invoke(t123248, NM(128), SITE(78281), t123249, uint32_t(4)); }); });
(void)({ const Value t123250 = P15_58500; ({ const Value t123251[] = {({ const Value t123252[] = {TX(8353)}; call(G.run2_740, undefined, t123252, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123250, NM(128), SITE(78282), t123251, uint32_t(4)); }); });
(void)({ const Value t123253 = P15_58500; ({ const Value t123254[] = {({ const Value t123255[] = {TX(8354)}; call(G.run2_740, undefined, t123255, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123253, NM(128), SITE(78283), t123254, uint32_t(4)); }); });
(void)({ const Value t123256 = P15_58500; ({ const Value t123257[] = {({ const Value t123258[] = {TX(8355)}; call(G.shut_739, undefined, t123258, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123256, NM(135), SITE(78284), t123257, uint32_t(4)); }); });
return undefined;
}
// dash 26845
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58663 = c[0]; 
(void)({ const Value t125281 = P15_58663; ({ const Value t125282[] = {({ const Value t125283[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t125283, uint32_t(5)); }), TX(70)}; invoke(t125281, NM(116), SITE(78944), t125282, uint32_t(2)); }); });
(void)({ const Value t125284 = P15_58663; ({ const Value t125285[] = {({ const Value t125286[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t125286, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t125284, NM(127), SITE(78945), t125285, uint32_t(4)); }); });
(void)({ const Value t125287 = P15_58663; ({ const Value t125288[] = {({ const Value t125289[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t125289, uint32_t(4)); }), TX(70)}; invoke(t125287, NM(116), SITE(78946), t125288, uint32_t(2)); }); });
(void)({ const Value t125290 = P15_58663; ({ const Value t125291[] = {({ const Value t125292[] = {TX(8761)}; call(G.shut_739, undefined, t125292, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t125290, NM(127), SITE(78947), t125291, uint32_t(4)); }); });
(void)({ const Value t125293 = P15_58663; ({ const Value t125294[] = {({ const Value t125295[] = {TX(8762)}; call(G.shut_739, undefined, t125295, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t125293, NM(127), SITE(78948), t125294, uint32_t(4)); }); });
(void)({ const Value t125296 = P15_58663; ({ const Value t125297[] = {({ const Value t125298[] = {TX(8763)}; call(G.shut_739, undefined, t125298, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t125296, NM(127), SITE(78949), t125297, uint32_t(4)); }); });
(void)({ const Value t125299 = P15_58663; ({ const Value t125300[] = {({ const Value t125301[] = {TX(8764)}; call(G.shut_739, undefined, t125301, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t125299, NM(127), SITE(78950), t125300, uint32_t(4)); }); });
(void)({ const Value t125302 = P15_58663; ({ const Value t125303[] = {({ const Value t125304[] = {TX(8765)}; call(G.shut_739, undefined, t125304, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t125302, NM(127), SITE(78951), t125303, uint32_t(4)); }); });
(void)({ const Value t125305 = P15_58663; ({ const Value t125306[] = {({ const Value t125307[] = {TX(8766)}; call(G.run2_740, undefined, t125307, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t125305, NM(117), SITE(78952), t125306, uint32_t(4)); }); });
(void)({ const Value t125308 = P15_58663; ({ const Value t125309[] = {({ const Value t125310[] = {TX(8767)}; call(G.shut_739, undefined, t125310, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t125308, NM(127), SITE(78953), t125309, uint32_t(4)); }); });
(void)({ const Value t125311 = P15_58663; ({ const Value t125312[] = {({ const Value t125313[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125313, uint32_t(3)); }), TX(70)}; invoke(t125311, NM(116), SITE(78954), t125312, uint32_t(2)); }); });
(void)({ const Value t125314 = P15_58663; ({ const Value t125315[] = {({ const Value t125316[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125316, uint32_t(3)); }), TX(149)}; invoke(t125314, NM(116), SITE(78955), t125315, uint32_t(2)); }); });
for (Walk t125317(listed({Value((-28.4)), Value((-34.4))})); t125317.next();) { Value x_58664 = t125317.now();
{
(void)({ const Value t125318 = P15_58663; ({ const Value t125319[] = {({ const Value t125320[] = {x_58664, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t125320, uint32_t(3)); }), TX(70)}; invoke(t125318, NM(116), SITE(78956), t125319, uint32_t(2)); }); });
(void)({ const Value t125321 = P15_58663; ({ const Value t125322[] = {({ const Value t125323[] = {x_58664, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t125323, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t125321, NM(116), SITE(78957), t125322, uint32_t(2)); }); });
}
}
(void)({ const Value t125324 = P15_58663; ({ const Value t125325[] = {({ const Value t125326[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125326, uint32_t(3)); }), TX(70)}; invoke(t125324, NM(116), SITE(78958), t125325, uint32_t(2)); }); });
(void)({ const Value t125327 = P15_58663; ({ const Value t125328[] = {({ const Value t125329[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125329, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t125327, NM(116), SITE(78959), t125328, uint32_t(2)); }); });
for (Walk t125330(listed({Value((-54.0)), Value((-44.0))})); t125330.next();) { Value x_58665 = t125330.now();
{
(void)({ const Value t125331 = P15_58663; ({ const Value t125332[] = {({ const Value t125333[] = {x_58665, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125333, uint32_t(3)); }), TX(128)}; invoke(t125331, NM(116), SITE(78960), t125332, uint32_t(2)); }); });
(void)({ const Value t125334 = P15_58663; ({ const Value t125335[] = {({ const Value t125336[] = {x_58665, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125336, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t125334, NM(127), SITE(78961), t125335, uint32_t(4)); }); });
(void)({ const Value t125337 = P15_58663; ({ const Value t125338[] = {({ const Value t125339[] = {x_58665, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125339, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125337, NM(117), SITE(78962), t125338, uint32_t(4)); }); });
(void)({ const Value t125340 = P15_58663; ({ const Value t125341[] = {({ const Value t125342[] = {x_58665, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t125342, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t125340, NM(117), SITE(78963), t125341, uint32_t(4)); }); });
}
}
(void)({ const Value t125343 = P15_58663; ({ const Value t125344[] = {({ const Value t125345[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125345, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t125343, NM(116), SITE(78964), t125344, uint32_t(2)); }); });
(void)({ const Value t125346 = P15_58663; ({ const Value t125347[] = {({ const Value t125348[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125348, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t125346, NM(117), SITE(78965), t125347, uint32_t(4)); }); });
for (Walk t125349(listed({Value(47.0), Value(61.0)})); t125349.next();) { Value x_58666 = t125349.now();
(void)({ const Value t125350 = P15_58663; ({ const Value t125351[] = {({ const Value t125352[] = {x_58666, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t125352, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t125350, NM(116), SITE(78966), t125351, uint32_t(3)); }); });
}
(void)({ const Value t125353 = P15_58663; ({ const Value t125354[] = {({ const Value t125355[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t125355, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t125353, NM(116), SITE(78967), t125354, uint32_t(3)); }); });
return undefined;
}
// function 27361
Value w8807(const Call& c) { (void)c;     Value t_58771 = c[0]; 
(void)(t_58771 = ({ const Value t126199 = t_58771; invoke(t126199, NM(328), SITE(79266), nullptr, uint32_t(0)); }));
if (equal(t_58771, TX(8887))) {
return made(SHAPE(1464), {Value(true)});
}
Value m3_58772 = ({ const Value t126200 = regex(TX(8888), ""); ({ const Value t126201[] = {t_58771}; invoke(t126200, NM(476), SITE(79267), t126201, uint32_t(1)); }); });
if (!truthy(m3_58772)) {
throw Thrown{({ const Value t126202[] = {add(TX(8889), t_58771)}; call(global(NM(1619), SITE(79268)), undefined, t126202, uint32_t(1)); })};
}
const Value t126203 = listOf(m3_58772); Value where_58773 = element(t126203, 1.0); Value lamp8_58774 = element(t126203, 2.0); Value what_58775 = element(t126203, 3.0); Value w_58776 = element(t126203, 4.0); Value side8_58777 = element(t126203, 5.0); Value rest5_58778 = element(t126203, 6.0);
return made(SHAPE(1465), {where_58773, Value(!!truthy(lamp8_58774)), what_58775, Value(({ const double t126204 = num(w_58776); truthy(t126204) ? t126204 : 0.0; })), Value(!!truthy(side8_58777)), ({ const Value t126207 = ({ const Value t126205 = rest5_58778; ({ const Value t126206[] = {TX(8890)}; invoke(t126205, NM(20), SITE(79269), t126206, uint32_t(1)); }); }); ({ const Value t126208[] = {Value(function(w8808, "", 1, {where_58773, lamp8_58774, w_58776}, 2))}; invoke(t126207, NM(16), SITE(79270), t126208, uint32_t(1)); }); })});
}
// p 32028
Value f9029(double r4_59995, double t_59996, double c2_59991, double s2_59992) { 
return glue({({ const Value t133345 = Value(((r4_59995 * c2_59991) - (t_59996 * s2_59992))); ({ const Value t133346[] = {Value(2.0)}; invoke(t133345, NM(437), SITE(82068), t133346, uint32_t(1)); }); }), TX(1), ({ const Value t133347 = Value(((r4_59995 * s2_59992) + (t_59996 * c2_59991))); ({ const Value t133348[] = {Value(2.0)}; invoke(t133347, NM(437), SITE(82069), t133348, uint32_t(1)); }); })});
}
// draw 33692
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60396 = c[0]; 
(void)({ const Value t136339[] = {P15_60396, Value(3.4), Value(25.0)}; call(G.stalks_751, undefined, t136339, uint32_t(3)); });
Value c2_60397 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t136340(listed({Value((-1.0)), Value(1.0)})); t136340.next();) { Value k_60399 = t136340.now();
{
(void)({ const Value t136341[] = {P15_60396, listed({listed({Value((num(k_60399) * 4.0)), Value(2.4)}), listed({Value((num(k_60399) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_60397}; call(G.spoke2_749, undefined, t136341, uint32_t(5)); });
(void)({ const Value t136342 = P15_60396; ({ const Value t136343[] = {glue({TX(89), Value((num(k_60399) * 8.0)), TX(10870), Value((num(k_60399) * 16.4)), TX(10871)}), Value(0.4), TX(92), Value(0.25)}; invoke(t136342, NM(117), SITE(83203), t136343, uint32_t(4)); }); });
}
}
(void)({ const Value t136344[] = {P15_60396, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_60397}; call(G.spoke2_749, undefined, t136344, uint32_t(5)); });
(void)({ const Value t136345[] = {P15_60396, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim_748, undefined, t136345, uint32_t(4)); });
Value h4_60398 = ({ const Value t136346[] = {TX(10872)}; call(G.half_737, undefined, t136346, uint32_t(1)); });
(void)({ const Value t136347 = P15_60396; ({ const Value t136348[] = {h4_60398, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t136347, NM(127), SITE(83204), t136348, uint32_t(4)); }); });
(void)({ const Value t136349 = P15_60396; ({ const Value t136350[] = {h4_60398, Value(0.45), TX(70), Value(0.8)}; invoke(t136349, NM(117), SITE(83205), t136350, uint32_t(4)); }); });
(void)({ const Value t136351 = P15_60396; ({ const Value t136352[] = {({ const Value t136353[] = {TX(10873)}; call(G.half_737, undefined, t136353, uint32_t(1)); }), Value(0.3), TX(70), Value(0.5)}; invoke(t136351, NM(117), SITE(83206), t136352, uint32_t(4)); }); });
return undefined;
}
// function 34448
Value w9117(const Call& c) { (void)c;     Value v_60583 = c[0]; 
return ({ const Value t137844 = ({ const Value t137842 = Value(Jround(num(v_60583))); ({ const Value t137843[] = {Value(16.0)}; invoke(t137842, NM(1202), SITE(83712), t137843, uint32_t(1)); }); }); ({ const Value t137845[] = {Value(2.0), TX(10)}; invoke(t137844, NM(1203), SITE(83713), t137845, uint32_t(2)); }); });
}
// door 36279
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61523 = c[0]; 
Value I2_61524 = TX(11413); Value M7_61525 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140864 = D11_61523; ({ const Value t140865[] = {I2_61524, M7_61525}; invoke(t140864, NM(127), SITE(84776), t140865, uint32_t(2)); }); });
(void)({ const Value t140866 = D11_61523; ({ const Value t140867[] = {I2_61524, Value(0.6), TX(152), Value(0.85)}; invoke(t140866, NM(48), SITE(84777), t140867, uint32_t(4)); }); });
(void)({ const Value t140868 = D11_61523; ({ const Value t140869[] = {({ const Value t140870 = D11_61523; ({ const Value t140871[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140870, NM(15), SITE(84778), t140871, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140868, NM(116), SITE(84779), t140869, uint32_t(4)); }); });
(void)({ const Value t140872 = D11_61523; ({ const Value t140873[] = {TX(11414), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140872, NM(117), SITE(84780), t140873, uint32_t(5)); }); });
(void)({ const Value t140874 = D11_61523; ({ const Value t140875[] = {TX(11415), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140874, NM(117), SITE(84781), t140875, uint32_t(5)); }); });
(void)({ const Value t140876[] = {D11_61523, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140876, uint32_t(5)); });
(void)({ const Value t140877 = D11_61523; ({ const Value t140878[] = {TX(11416), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140877, NM(116), SITE(84782), t140878, uint32_t(4)); }); });
(void)({ const Value t140879 = D11_61523; ({ const Value t140880[] = {TX(11417), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140879, NM(117), SITE(84783), t140880, uint32_t(5)); }); });
{ double i_61526 = 0.0;
for (; (i_61526 < 6.0); (i_61526 = (i_61526 + 1.0))) {
(void)({ const Value t140882 = D11_61523; ({ const Value t140883[] = {listed({listed({Value(4.0), Value((30.0 + (i_61526 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61526 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140882, NM(117), SITE(84784), t140883, uint32_t(4)); }); });
} }
(void)({ const Value t140884 = D11_61523; ({ const Value t140885[] = {TX(11418), Value(0.4), TX(152), Value(0.5)}; invoke(t140884, NM(48), SITE(84785), t140885, uint32_t(4)); }); });
return undefined;
}
// function 37472
Value w9358(const Call& c) { (void)c;     Value r4_61748 = c[0]; Value i_61749 = c[1]; 
return Value(({ Value t142200 = element(r4_61748, 8.0); (num(t142200) / num(element(r4_61748, i_61749))); }));
}
// domview 40534
Value w9592(const Call& c) { (void)c;     Value K2_62894 = c[0]; Value i_62895 = c[1]; Value T6_62896 = c[2]; 
Value P15_62897 = f419(K2_62894, T6_62896, made(SHAPE(1085), {Value((-72.0))}));
(void)({ const Value t144715 = P15_62897; ({ const Value t144716[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t144715, NM(488), SITE(87159), t144716, uint32_t(5)); }); });
(void)({ Value t144720 = ({ Obj* t144717 = object(3); copyInto(t144717, T6_62896); t144717->put(NM(481), Value(({ Value t144718 = get(T6_62896, NM(481), SITE(87160)); (num(t144718) - (72.0 * num(get(T6_62896, NM(302), SITE(87161))))); }))); t144717->put(NM(8), Value(({ Value t144719 = get(T6_62896, NM(8), SITE(87162)); (num(t144719) - (6.0 * num(get(T6_62896, NM(302), SITE(87163))))); }))); Value{t144717}; }); f514(K2_62894, t144720, get(i_62895, NM(516), SITE(87164))); });
return undefined;
}
// oldmarket 40758
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63072 = c[0]; Value i_63073 = c[1]; Value T6_63074 = c[2]; 
Value P15_63075 = f419(K2_63072, T6_63074, undefined); Value doy_63076 = ({ const Value t145166[] = {K2_63072}; call(G.doyOf_1039, undefined, t145166, uint32_t(1)); });
double a2_63077 = (-31.0);
{ double e_63081 = 0.0;
for (; (e_63081 < 8.0); (e_63081 = (e_63081 + 1.0))) {
{
double w_63082 = (6.6 + (2.0 * num(({ const Value t145168[] = {get(i_63073, NM(516), SITE(87424)), Value(e_63081), Value(1.0)}; call(G.hash_268, undefined, t145168, uint32_t(3)); }))));
(void)({ double t145173 = a2_63077; double t145174 = (14.0 + (4.5 * num(({ const Value t145169[] = {get(i_63073, NM(516), SITE(87425)), Value(e_63081), Value(2.0)}; call(G.hash_268, undefined, t145169, uint32_t(3)); })))); Value t145175 = ({ Value t145171 = G.TINTS_1158; element(t145171, Jmod(num(({ double t145170 = (e_63081 * 4.0); add(Value(t145170), get(i_63073, NM(516), SITE(87426))); })), 9.0)); }); double t145176 = double(i32(num(({ Value t145172 = get(i_63073, NM(516), SITE(87427)); add(t145172, Value((e_63081 * 5.0))); }))) & i32(4095.0)); f518(P15_63075, t145173, w_63082, t145174, t145175, t145176, get(P15_63075, NM(302), SITE(87428))); });
(void)({ const Value t145177 = P15_63075; ({ const Value t145178[] = {Value((a2_63077 + 0.5)), Value(0.1), Value((w_63082 - 1.0)), Value(2.7), ({ const Value t145179 = K2_63072; ({ const Value t145180[] = {({ const Value t145181 = K2_63072; ({ const Value t145182[] = {({ const Value t145183 = get(K2_63072, NM(207), SITE(87429)); ({ const Value t145184[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t145183, NM(193), SITE(87430), t145184, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t145185 = get(K2_63072, NM(207), SITE(87431)); ({ const Value t145186[] = {Value((0.3 + (0.05 * e_63081))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t145185, NM(220), SITE(87432), t145186, uint32_t(4)); }); }))))}; invoke(t145181, NM(480), SITE(87433), t145182, uint32_t(3)); }); })}; invoke(t145179, NM(479), SITE(87434), t145180, uint32_t(1)); }); })}; invoke(t145177, NM(488), SITE(87435), t145178, uint32_t(5)); }); });
(void)({ const Value t145187 = P15_63075; ({ const Value t145188[] = {Value((a2_63077 + 0.2)), Value(2.7), Value((w_63082 - 0.4)), Value(1.15), ({ Value t145189 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t145189, Jmod(e_63081, 4.0)); })}; invoke(t145187, NM(488), SITE(87436), t145188, uint32_t(5)); }); });
(void)({ const Value t145190 = P15_63075; ({ const Value t145191[] = {({ Value t145193 = listed({TX(11616), TX(11617), TX(11618), TX(11619), TX(564), TX(11620), TX(11621), TX(11622)}); element(t145193, Jmod(num(({ double t145192 = e_63081; add(Value(t145192), get(i_63073, NM(516), SITE(87437))); })), 8.0)); }), Value((a2_63077 + (w_63082 / 2.0))), Value(2.88), Value(1.06)}; invoke(t145190, NM(39), SITE(87438), t145191, uint32_t(4)); }); });
(void)(a2_63077 = (a2_63077 + w_63082));
}
} }
double fz_63078 = (num(get(i_63073, NM(522), SITE(87439))) - 4.0); Value F6_63079 = f419(K2_63072, ({ Obj* t145194 = object(4); copyInto(t145194, T6_63074); t145194->put(NM(481), ({ const Value t145195 = K2_63072; ({ const Value t145196[] = {add(get(i_63073, NM(103), SITE(87440)), Value(2.0)), Value(fz_63078)}; invoke(t145195, NM(523), SITE(87441), t145196, uint32_t(2)); }); })); t145194->put(NM(8), add(({ const Value t145197 = K2_63072; ({ const Value t145198[] = {({ const Value t145199 = get(K2_63072, NM(515), SITE(87442)); ({ const Value t145200[] = {get(i_63073, NM(103), SITE(87443))}; invoke(t145199, NM(42), SITE(87444), t145200, uint32_t(1)); }); }), Value(fz_63078)}; invoke(t145197, NM(524), SITE(87445), t145198, uint32_t(2)); }); }), Value(1.0))); t145194->put(NM(302), Value(({ Value t145201 = get(K2_63072, NM(116), SITE(87446)); (num(t145201) / num(add(Value(fz_63078), get(K2_63072, NM(517), SITE(87447))))); }))); Value{t145194}; }), undefined);
(void)({ const Value t145202 = F6_63079; ({ const Value t145203[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t145202, NM(488), SITE(87448), t145203, uint32_t(5)); }); });
(void)({ const Value t145204 = F6_63079; ({ const Value t145205[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t145204, NM(496), SITE(87449), t145205, uint32_t(5)); }); });
(void)({ const Value t145206 = F6_63079; ({ const Value t145207[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t145206, NM(349), SITE(87450), t145207, uint32_t(4)); }); });
if (less(get(get(K2_63072, NM(504), SITE(87451)), NM(608), SITE(87452)), Value(2.0), 1)) {
for (Walk t145208(listed({Value((-1.0)), Value(1.0)})); t145208.next();) { Value d_63083 = t145208.now();
{
(void)({ const Value t145209 = get(F6_63079, NM(186), SITE(87453)); invoke(t145209, NM(119), SITE(87454), nullptr, uint32_t(0)); });
(void)({ const Value t145210 = get(F6_63079, NM(186), SITE(87455)); ({ const Value t145211[] = {({ const Value t145212 = F6_63079; ({ const Value t145213[] = {Value((num(d_63083) * 0.4))}; invoke(t145212, NM(481), SITE(87456), t145213, uint32_t(1)); }); }), ({ const Value t145214 = F6_63079; ({ const Value t145215[] = {Value(3.4)}; invoke(t145214, NM(485), SITE(87457), t145215, uint32_t(1)); }); })}; invoke(t145210, NM(326), SITE(87458), t145211, uint32_t(2)); }); });
(void)({ const Value t145216 = get(F6_63079, NM(186), SITE(87459)); ({ const Value t145217[] = {({ const Value t145218 = F6_63079; ({ const Value t145219[] = {Value((num(d_63083) * 1.6))}; invoke(t145218, NM(481), SITE(87460), t145219, uint32_t(1)); }); }), ({ const Value t145220 = F6_63079; ({ const Value t145221[] = {Value(3.8)}; invoke(t145220, NM(485), SITE(87461), t145221, uint32_t(1)); }); }), ({ const Value t145222 = F6_63079; ({ const Value t145223[] = {Value((num(d_63083) * 1.9))}; invoke(t145222, NM(481), SITE(87462), t145223, uint32_t(1)); }); }), ({ const Value t145224 = F6_63079; ({ const Value t145225[] = {Value(0.9)}; invoke(t145224, NM(485), SITE(87463), t145225, uint32_t(1)); }); })}; invoke(t145216, NM(327), SITE(87464), t145217, uint32_t(4)); }); });
(void)({ Value t145231 = get(F6_63079, NM(186), SITE(87469)); ({ const Value t145230 = ({ const Value t145226 = K2_63072; ({ const Value t145227[] = {({ const Value t145228 = K2_63072; ({ const Value t145229[] = {get(get(K2_63072, NM(207), SITE(87465)), NM(506), SITE(87466)), G.WHITE3_1030, Value(0.5)}; invoke(t145228, NM(480), SITE(87467), t145229, uint32_t(3)); }); }), Value(0.7)}; invoke(t145226, NM(479), SITE(87468), t145227, uint32_t(2)); }); }); set(t145231, NM(289), t145230, SITE(87470)); t145230; }); });
(void)({ const double t145232 = 1.1; set(get(F6_63079, NM(186), SITE(87471)), NM(290), Value(t145232), SITE(87472)); t145232; });
(void)({ const Value t145233 = get(F6_63079, NM(186), SITE(87473)); invoke(t145233, NM(291), SITE(87474), nullptr, uint32_t(0)); });
}
}
}
bool mad_63080 = (less(doy_63076, Value(38.0), 1) && less(doy_63076, Value(62.0), 0));
if (mad_63080) {
{ double e_63084 = 0.0;
for (; (e_63084 < 18.0); (e_63084 = (e_63084 + 1.0))) {
{
double u_63085 = ({ double t145235 = (num(get(K2_63072, NM(507), SITE(87475))) * 0.8); (t145235 + e_63084); });
(void)({ const Value t145236 = K2_63072; ({ const Value t145237[] = {Value(({ double t145238 = (num(get(i_63073, NM(103), SITE(87476))) - 24.0); (t145238 + (e_63084 * 2.8)); })), Value((fz_63078 - (0.6 * Jmod(e_63084, 2.0)))), made(SHAPE(1525), {({ Value t145239 = listed({TX(11623), TX(11624), TX(11625), TX(11626), TX(11627), TX(11628)}); element(t145239, Jmod(e_63084, 6.0)); }), ({ Value t145240 = listed({TX(11625), TX(11623), TX(11624)}); element(t145240, Jmod(e_63084, 3.0)); }), TX(11629), Value((((Jmod(e_63084, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_63084, 3.0) + 1.0))), ({ Value t145241 = listed({TX(11624), TX(11625), TX(11623)}); element(t145241, Jmod((e_63084 + 1.0), 3.0)); }), ((std::sin(u_63085) > 0.0) ? TX(1417) : TX(509)), Value((truthy(double(i32(e_63084) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t145236, NM(579), SITE(87477), t145237, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_63072, NM(504), SITE(87478)), NM(608), SITE(87479)), Value(9.0), 1) && less(get(get(K2_63072, NM(504), SITE(87480)), NM(542), SITE(87481)), Value(0.2), 0)) && less(get(get(K2_63072, NM(207), SITE(87482)), NM(577), SITE(87483)), Value((-14.0)), 1))) {
{ double e_63086 = 0.0;
for (; (e_63086 < 5.0); (e_63086 = (e_63086 + 1.0))) {
{
Value x_63087 = ({ Value t145243 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t145243, e_63086); }); Value U2_63088 = F6_63079;
(void)({ const Value t145244 = U2_63088; ({ const Value t145245[] = {listed({listed({listed({Value((num(x_63087) - 2.0)), Value(0.0)}), listed({Value((num(x_63087) - 2.0)), Value(2.5)})})}), get(P15_63075, NM(190), SITE(87484)), Value(1.1)}; invoke(t145244, NM(210), SITE(87485), t145245, uint32_t(3)); }); });
(void)({ const Value t145246 = U2_63088; ({ const Value t145247[] = {listed({listed({Value((num(x_63087) - 3.6)), Value(2.2)}), listed({Value((num(x_63087) - 2.0)), Value(3.0)}), listed({Value((num(x_63087) - 0.4)), Value(2.2)})}), ({ Value t145248 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t145248, Jmod(e_63086, 3.0)); })}; invoke(t145246, NM(487), SITE(87486), t145247, uint32_t(2)); }); });
(void)({ const Value t145249 = U2_63088; ({ const Value t145250[] = {Value((num(x_63087) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t145249, NM(488), SITE(87487), t145250, uint32_t(5)); }); });
(void)({ const Value t145251[] = {K2_63072, ({ Obj* t145252 = object(2); copyInto(t145252, i_63073); t145252->put(NM(103), add(add(get(i_63073, NM(103), SITE(87488)), Value(2.0)), x_63087)); Value{t145252}; }), Value((fz_63078 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1526), {TX(1324), TX(1501), Value(1.0), TX(1078)})}), listed({Value((-1.0)), made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))}), Value(7.0)})})}; call(G.people_1164, undefined, t145251, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t145253[] = {K2_63072, i_63073, Value(fz_63078), listed({listed({Value((-12.0)), made(SHAPE(1524), {Value(1.0), Value((num(get(K2_63072, NM(507), SITE(87489))) * 5.0))})}), listed({Value(8.0), made(SHAPE(636), {TX(509)})}), listed({Value(14.0), made(SHAPE(636), {TX(636)})})})}; call(G.people_1164, undefined, t145253, uint32_t(4)); });
}
}
(void)({ const Value t145254 = P15_63075; ({ const Value t145255[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_1031, Value(0.28)}; invoke(t145254, NM(498), SITE(87490), t145255, uint32_t(5)); }); });
(void)({ const Value t145256 = P15_63075; ({ const Value t145257[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_1031, Value(0.28)}; invoke(t145256, NM(498), SITE(87491), t145257, uint32_t(5)); }); });
return undefined;
}
// function 41492
Value w9732(const Call& c) { (void)c;     Value y_63471 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63471) - 3.9) * 1.02))), y_63471}), listed({Value((14.9 - ((num(y_63471) - 3.9) * 1.02))), y_63471})});
}
// n 41654
Value w9749(const Call& c) { (void)c;     Value r4_63548 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t146430[] = {Value(4.0)}; call(r4_63548, undefined, t146430, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// q2 42001
Value f9776(Value l_63650, Value f3_63651, Value c2_63643, Value X_63645, Value m3_63644, Value y_63646) { 
(void)({ const Value t146628 = c2_63643; invoke(t146628, NM(119), SITE(88360), nullptr, uint32_t(0)); });
(void)({ const Value t146629 = l_63650; ({ const Value t146630[] = {Value(function(w9777, "", 2, {c2_63643, X_63645, m3_63644, y_63646}, 2))}; invoke(t146629, NM(21), SITE(88361), t146630, uint32_t(1)); }); });
(void)({ const Value t146631 = c2_63643; invoke(t146631, NM(277), SITE(88362), nullptr, uint32_t(0)); });
(void)({ const Value t146632 = f3_63651; set(c2_63643, NM(27), t146632, SITE(88363)); t146632; });
(void)({ const Value t146633 = c2_63643; invoke(t146633, NM(204), SITE(88364), nullptr, uint32_t(0)); });
(void)({ const Value t146634 = c2_63643; invoke(t146634, NM(291), SITE(88365), nullptr, uint32_t(0)); });
return undefined;
}
// has 45306
Value w10012(const Call& c) { (void)c;     Value R6_65430 = c[0]; 
return get(R6_65430, NM(2928), SITE(91854));
}
// juniper 47117
Value w10152(const Call& c) { (void)c;     Value set8_66117 = c[0]; Value h4_66118 = c[1]; 
return ({ const Value t153583[] = {Value(5.0), Value(function(w10153, "", 1, {h4_66118}, 2))}; call(set8_66117, undefined, t153583, uint32_t(2)); });
}
// rails 48884
Value w10236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66392 = c[0]; Value b_66393 = c[1]; Value side8_66394 = c[2]; 
Value out10_66395 = Value(array());
{ double i_66396 = std::floor((num(a2_66392) / G.STEP_1503));
for (; less(Value(({ double t153983 = i_66396; (t153983 * G.STEP_1503); })), b_66393, 0); (i_66396 = (i_66396 + 1.0))) {
if (truthy(({ const Value t153984 = self; ({ const Value t153985[] = {Value(i_66396), side8_66394}; invoke(t153984, NM(220), SITE(93180), t153985, uint32_t(2)); }); }))) {
{
Value l_66397 = ({ const Value t153986 = out10_66395; ({ const Value t153987[] = {Value((-1.0))}; invoke(t153986, NM(81), SITE(93181), t153987, uint32_t(1)); }); });
if (truthy(({ const Value t153990 = l_66397; !truthy(t153990) ? t153990 : Value(({ Value t153989 = element(l_66397, 1.0); equal(t153989, Value(({ double t153988 = i_66396; (t153988 * G.STEP_1503); }))); })); }))) {
(void)({ const Value t153991 = l_66397; const Value t153992 = Value(1.0); const Value t153993 = element(t153991, t153992); const Value t153994 = add(t153993, Value(G.STEP_1503)); put(t153991, t153992, t153994); t153994; });
} else {
(void)({ const Value t153995 = out10_66395; ({ const Value t153996[] = {listed({Value(({ double t153997 = i_66396; (t153997 * G.STEP_1503); })), Value(({ double t153998 = (i_66396 + 1.0); (t153998 * G.STEP_1503); }))})}; invoke(t153995, NM(2), SITE(93182), t153996, uint32_t(1)); }); });
}
}
}
} }
return out10_66395;
}
// function 49634
Value w10311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66763 = c[0]; 
return Value((({ Value t154740 = element(q2_66763, 1.0); less(t154740, get(self, NM(60), SITE(93707)), 1); }) && ({ Value t154741 = element(q2_66763, 0.0); less(t154741, get(self, NM(129), SITE(93708)), 0); })));
}
// high 49713
Value w10322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66824 = c[0]; 
return add(({ const Value t154877 = self; ({ const Value t154878[] = {get(get(self, NM(81), SITE(93762)), NM(892), SITE(93763)), X_66824}; invoke(t154877, NM(2954), SITE(93764), t154878, uint32_t(2)); }); }), Value(0.12));
}
// high4 49840
Value w10342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66963 = c[0]; 
return ({ const Value t155124 = self; ({ const Value t155125[] = {X_66963}; invoke(t155124, NM(227), SITE(93980), t155125, uint32_t(1)); }); });
}
// rings 50088
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_67077 = c[0]; 
return ({ Value t155240 = G.RINGS_1586; element(t155240, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_67077) / 1.6))))); });
}
// function 50595
Value w10391(const Call& c) { (void)c;   const Value x_67171 = c.fn->held_()[0]; const Value y_67172 = c.fn->held_()[1];  Value l_67176 = c[0]; 
return ({ Obj* t155373 = object(5); copyInto(t155373, l_67176); t155373->put(NM(246), f10389(get(l_67176, NM(246), SITE(94112)), x_67171, y_67172)); t155373->put(NM(250), f10389(get(l_67176, NM(250), SITE(94113)), x_67171, y_67172)); t155373->put(NM(262), f10389(get(l_67176, NM(262), SITE(94114)), x_67171, y_67172)); t155373->put(NM(252), f10389(get(l_67176, NM(252), SITE(94115)), x_67171, y_67172)); Value{t155373}; });
}
// tuk 50611
Value w10399(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t155402[] = {TX(175)}; call(G.posed_1663, undefined, t155402, uint32_t(1)); }), NM(817), SITE(94126)), Value(0.0), Value(1.0)}), listed({({ const Value t155403[] = {get(({ const Value t155404[] = {Value(0.0), Value(0.0)}; call(G.sits_1647, undefined, t155404, uint32_t(2)); }), NM(817), SITE(94127)), Value((-1.42)), Value(1.5)}; call(G.placed2_1648, undefined, t155403, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t155405[] = {get(({ const Value t155406[] = {Value(0.0), Value(1.0)}; call(G.sits_1647, undefined, t155406, uint32_t(2)); }), NM(817), SITE(94128)), Value((-0.72)), Value(1.48)}; call(G.placed2_1648, undefined, t155405, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// clad2 50691
Value w10412(const Call& c) { Globals& G = *now_; (void)c;     Value o_67221 = c[0]; 
double id_67222 = double(i32(num(get(o_67221, NM(80), SITE(94146)))) | i32(0.0));
return made(SHAPE(1620), {({ Value t155453 = G.SKIN3_1632; element(t155453, ({ const Value t155450[] = {({ const Value t155452 = ({ Value t155451 = G.LOOK3_1641; element(t155451, get(o_67221, NM(256), SITE(94147))); }); truthy(t155452) ? t155452 : get(G.LOOK3_1641, NM(816), SITE(94148)); }), Value(id_67222), Value(1.0)}; call(G.of_1631, undefined, t155450, uint32_t(3)); })); }), ({ const Value t155454[] = {G.JACKET_1635, Value(id_67222), Value(2.0)}; call(G.of_1631, undefined, t155454, uint32_t(3)); }), ({ const Value t155455[] = {G.LEGS2_1637, Value(id_67222), Value(3.0)}; call(G.of_1631, undefined, t155455, uint32_t(3)); }), (truthy(get(o_67221, NM(297), SITE(94150))) ? ({ const Value t155456[] = {get(o_67221, NM(256), SITE(94149)), Value(id_67222)}; call(G.hairOf_1638, undefined, t155456, uint32_t(2)); }) : ({ const Value t155457[] = {G.HELM3_1636, Value(id_67222), Value(4.0)}; call(G.of_1631, undefined, t155457, uint32_t(3)); }))});
}
// hexOf 51234
Value w10444(const Call& c) { (void)c;     Value h4_67312 = c[0]; 
return ({ const Value t155652 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t155653[] = {Value(function(w10445, "", 1, {h4_67312}, 2))}; invoke(t155652, NM(16), SITE(94249), t155653, uint32_t(1)); }); });
}
// function 52491
Value w10563(const Call& c) { (void)c;   const Value q3_67744 = c.fn->held_()[0]; const double mid6_67731 = num(c.fn->held_()[1]); const Value T6_67743 = c.fn->held_()[2]; const double far8_67745 = num(c.fn->held_()[3]);  Value q5_67758 = c[0]; 
return listed({q5_67758, get(f10561(q5_67758, q3_67744, mid6_67731, T6_67743, far8_67745), NM(710), SITE(95468))});
}
// lane 52535
Value w10571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67768 = c[0]; 
return (equal(o_67768, get(self, NM(807), SITE(95493))) ? Value(({ Value t156891 = get(o_67768, NM(143), SITE(95485)); Jmax(num(t156891), num((less(get(o_67768, NM(143), SITE(95487)), Value(0.0), 0) ? get(o_67768, NM(143), SITE(95486)) : Value(0.0)))); })) : (less(get(o_67768, NM(370), SITE(95492)), Value(0.0), 1) ? get(o_67768, NM(81), SITE(95488)) : ({ Value t156892 = get(o_67768, NM(81), SITE(95489)); add(t156892, get(get(o_67768, NM(779), SITE(95490)), NM(302), SITE(95491))); })));
}
// tail 52551
Value w10573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67774 = c[0]; Value half6_67775 = c[1]; Value rel_67776 = c[2]; 
return Value((num(add(add(gap3_67774, Value((2.0 * num(half6_67775)))), Value(3.0))) / Jmax(1.0, num(rel_67776))));
}
// turn 53136
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68024 = c[0]; 
Value T6_68025 = get(self, NM(807), SITE(96249));
for (Walk t157564(get(T6_68025, NM(117), SITE(96250))); t157564.next();) { Value o_68026 = t157564.now();
if ((!truthy(get(o_68026, NM(757), SITE(96251))) && (std::fabs(({ Value t157565 = get(o_68026, NM(103), SITE(96252)); (num(t157565) - num(get(T6_68025, NM(103), SITE(96253)))); })) < 190.0))) {
{
(void)f924(T6_68025, o_68026, dt_68024);
(void)({ Value t157567 = get(o_68026, NM(639), SITE(96255)); ({ const Value t157566 = get(T6_68025, NM(507), SITE(96254)); set(t157567, NM(81), t157566, SITE(96256)); t157566; }); });
}
}
}
(void)({ Value t157571 = ({ const Value t157569 = T6_68025; Value t157568 = get(t157569, NM(639), SITE(96257)); if (!truthy(t157568)) { t157568 = Value(object()); set(t157569, NM(639), t157568, SITE(96258)); } t157568; }); Value t157572 = get(T6_68025, NM(103), SITE(96259)); Value t157573 = get(({ const Value t157570[] = {T6_68025}; call(G.mine2_1791, undefined, t157570, uint32_t(1)); }), NM(8), SITE(96260)); f923(t157571, t157572, t157573, Value(1.0), (0.28 * num(get(T6_68025, NM(85), SITE(96261)))), dt_68024, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// claim 53512
Value w10659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68284 = c[0]; Value t_68285 = c[1]; Value me_68286 = c[2]; Value W9_68287 = c[3]; 
Value l_68288 = ({ const Value t158089 = self; ({ const Value t158090[] = {o_68284, t_68285, me_68286, W9_68287}; invoke(t158089, NM(100), SITE(96745), t158090, uint32_t(4)); }); }); Value E2_68289 = ({ const Value t158091 = self; ({ const Value t158092[] = {o_68284, W9_68287}; invoke(t158091, NM(1428), SITE(96746), t158092, uint32_t(2)); }); }); Value wrong_68290 = ({ const Value t158093 = l_68288; ({ const Value t158094[] = {Value(function(w10660, "", 1, {o_68284, E2_68289, self}, 2))}; invoke(t158093, NM(70), SITE(96747), t158094, uint32_t(1)); }); });
for (Walk t158095(wrong_68290); t158095.next();) { Value e_68292 = t158095.now();
{
Value rest5_68293 = ({ const Value t158096 = l_68288; ({ const Value t158097[] = {Value(function(w10661, "", 1, {e_68292}, 2))}; invoke(t158096, NM(70), SITE(96748), t158097, uint32_t(1)); }); }); Value r4_68294 = ({ const Value t158098 = self; ({ const Value t158099[] = {o_68284, t_68285, me_68286, W9_68287, rest5_68293}; invoke(t158098, NM(208), SITE(96749), t158099, uint32_t(5)); }); });
if (truthy(({ const Value t158101 = ({ const bool t158100 = !truthy(r4_68294); t158100 ? Value(t158100) : get(r4_68294, NM(3039), SITE(96750)); }); truthy(t158101) ? t158101 : Value(less(get(r4_68294, NM(859), SITE(96751)), Value(0.0), 1)); }))) {
continue;
}
Value q2_68295 = get(e_68292, NM(779), SITE(96752)); Value h4_68296 = ({ const Value t158102[] = {o_68284}; call(G.halfOf_1802, undefined, t158102, uint32_t(1)); }); Value L5_68297 = ({ const Value t158103 = self; ({ const Value t158104[] = {q2_68295, W9_68287, o_68284}; invoke(t158103, NM(1195), SITE(96753), t158104, uint32_t(3)); }); }); Value u_68298 = ({ Value t158106; t158106 = ({ const Value t158107 = self; const Value t158108 = get(t158107, NM(2682), SITE(96754)); if (t158108.none()) goto L158105; ({ const Value t158109[] = {q2_68295}; call(t158108, t158107, t158109, uint32_t(1)); }); }); L158105: t158106; });
if (truthy(u_68298)) {
(void)({ const Value t158110 = L5_68297; ({ const Value t158111[] = {u_68298}; invoke(t158110, NM(2), SITE(96755), t158111, uint32_t(1)); }); });
}
Value m3_68299 = Value(function(w10662, "m3", 1, {r4_68294, o_68284, h4_68296, self}, 2)); Value way4_68301 = ({ const Value t158112 = self; ({ const Value t158113[] = {q2_68295, Value(function(w10664, "", 0, {q2_68295, e_68292, m3_68299, W9_68287, h4_68296, L5_68297, o_68284, self}, 2))}; invoke(t158112, NM(634), SITE(96756), t158113, uint32_t(2)); }); });
if (truthy(({ const Value t158114 = way4_68301; !truthy(t158114) ? t158114 : Value(!less(get(way4_68301, NM(859), SITE(96757)), Value(0.0), 1)); }))) {
return ({ Obj* t158115 = object(4); copyInto(t158115, r4_68294); t158115->put(NM(453), q2_68295); t158115->put(NM(428), get(way4_68301, NM(522), SITE(96758))); t158115->put(NM(762), way4_68301); Value{t158115}; });
}
}
}
return null;
}
// function 54429
Value w10726(const Call& c) { (void)c;     Value a2_68739 = c[0]; Value b_68740 = c[1]; 
return Value(({ Value t159466 = get(a2_68739, NM(103), SITE(98154)); (num(t159466) - num(get(b_68740, NM(103), SITE(98155)))); }));
}
// takes 55332
Value w10802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69111 = c[0]; Value D11_69112 = c[1]; Value up6_69113 = c[2]; Value u0_69114 = c[3]; 
double acc_69115 = (less(get(o_69111, NM(85), SITE(99447)), Value(6.0), 1) ? 0.8 : 1.6); double w_69116 = Jmax(0.0, Jmin(num(up6_69113), num(u0_69114))); double t_69117 = ((num(up6_69113) - w_69116) / acc_69115); double x_69118 = ((num(add(up6_69113, Value(w_69116))) / 2.0) * t_69117); double T6_69119 = (less(Value(x_69118), D11_69112, 1) ? ((std::sqrt(((w_69116 * w_69116) + ((2.0 * acc_69115) * num(D11_69112)))) - w_69116) / acc_69115) : (t_69117 + ((num(D11_69112) - x_69118) / num(up6_69113))));
return listed({Value(T6_69119), Value((truthy(({ const Value t160707[] = {o_69111}; call(G.slimmer_1861, undefined, t160707, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t160705[] = {made(SHAPE(1676), {get(o_69111, NM(85), SITE(99448)), ({ Value t160706 = get(o_69111, NM(296), SITE(99449)); add(t160706, Value((num(up6_69113) * 0.6))); })})}; call(G.slide_1809, undefined, t160705, uint32_t(1)); }))))))))});
}
// function 57168
Value w10938(const Call& c) { (void)c;     Value q2_69902 = c[0]; 
return ({ const Value t162981 = get(q2_69902, NM(1691), SITE(101930)); truthy(t162981) ? t162981 : Value(0.0); });
}
// function 57346
Value w10965(const Call& c) { (void)c;   const Value area6_70081 = c.fn->held_()[0]; const Value k_70079 = c.fn->held_()[1];  Value p_70101 = c[0]; 
return ({ const Value t163330[] = {p_70101, ({ const Value t163331 = get(k_70079, NM(168), SITE(102011)); ({ const Value t163332[] = {Value(function(w10966, "", 2, {}, 2))}; invoke(t163331, NM(16), SITE(102012), t163332, uint32_t(1)); }); }), made(SHAPE(287), {Value(2.0)})}; call(area6_70081, undefined, t163330, uint32_t(3)); });
}
// brow 57519
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value t_70238 = c[0]; 
Value u_70239 = ({ const Value t163552[] = {t_70238, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1943, undefined, t163552, uint32_t(4)); });
return made(SHAPE(1721), {({ const Value t163553[] = {G.D4_1945, listed({Value(0.12), Value(0.24)}), u_70239}; call(G.mid2_1944, undefined, t163553, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// board 57633
Value w11101(const Call& c) { (void)c;     Value t_70317 = c[0]; 
return made(SHAPE(714), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// function 62270
Value w11225(const Call& c) { (void)c;   const Value x02_70745 = c.fn->held_()[0]; const Value x12_70746 = c.fn->held_()[1];  Value y_70748 = c[0]; 
return listed({listed({x02_70745, y_70748}), listed({x12_70746, y_70748})});
}
// function 68789
static Sleeper g11469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71705 = c.fn->held_()[0]; const Value S44_71690 = c.fn->held_()[1];  
{ double i_71706 = 0.0;
for (; (i_71706 < 6.0); (i_71706 = (i_71706 + 1.0))) {
{
(void)(co_await Each{({ const Value t168839 = b_71705; ({ const Value t168840[] = {({ Value t168843 = get(b_71705, NM(7), SITE(105745)); add(t168843, ({ const Value t168841 = S44_71690; ({ const Value t168842[] = {Value((-0.8)), Value(0.8)}; invoke(t168841, NM(126), SITE(105746), t168842, uint32_t(2)); }); })); }), get(b_71705, NM(522), SITE(105747)), made(SHAPE(271), {Value(0.5)})}; invoke(t168839, NM(1136), SITE(105748), t168840, uint32_t(3)); }); })});
(void)({ const double t168844 = 1.0; set(b_71705, NM(1006), Value(t168844), SITE(105749)); t168844; });
(void)(co_await Each{({ const Value t168845 = S44_71690; ({ const Value t168846[] = {({ const Value t168847 = S44_71690; ({ const Value t168848[] = {Value(0.6), Value(2.0)}; invoke(t168847, NM(126), SITE(105750), t168848, uint32_t(2)); }); })}; invoke(t168845, NM(859), SITE(105751), t168846, uint32_t(1)); }); })});
(void)({ const double t168849 = 0.0; set(b_71705, NM(1006), Value(t168849), SITE(105752)); t168849; });
(void)(co_await Each{({ const Value t168850 = S44_71690; ({ const Value t168851[] = {({ const Value t168852 = S44_71690; ({ const Value t168853[] = {Value(0.2), Value(1.0)}; invoke(t168852, NM(126), SITE(105753), t168853, uint32_t(2)); }); })}; invoke(t168850, NM(859), SITE(105754), t168851, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69005
static Sleeper g11492(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71763 = c[0]; 
Value l_71764 = Value(array());
{ double i_71766 = 0.0;
for (; (i_71766 < 4.0); (i_71766 = (i_71766 + 1.0))) {
{
Value a2_71767 = ({ const Value t169258 = S44_71763; ({ const Value t169259[] = {({ const Value t169260 = S44_71763; ({ const Value t169261[] = {TX(1123), TX(1346), TX(1403), TX(1122), TX(53), TX(1169)}; invoke(t169260, NM(1137), SITE(106048), t169261, uint32_t(6)); }); }), TX(13)}; invoke(t169258, NM(1138), SITE(106049), t169259, uint32_t(2)); }); });
(void)({ const Value t169262 = a2_71767; const Value t169264 = get(t169262, NM(7), SITE(106050)); const double t169265 = (num(t169264) - (i_71766 * 0.8)); set(t169262, NM(7), Value(t169265), SITE(106051)); t169265; });
(void)({ const Value t169266 = l_71764; ({ const Value t169267[] = {a2_71767}; invoke(t169266, NM(2), SITE(106052), t169267, uint32_t(1)); }); });
}
} }
Value f3_71765 = ({ const Value t169268 = S44_71763; ({ const Value t169269[] = {({ const Value t169270 = S44_71763; ({ const Value t169271[] = {TX(1123), TX(1169)}; invoke(t169270, NM(1137), SITE(106053), t169271, uint32_t(2)); }); }), TX(13)}; invoke(t169268, NM(1138), SITE(106054), t169269, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169272 = S44_71763; ({ Arr* t169273 = array(2); t169273->push(({ const Value t169274 = f3_71765; ({ const Value t169275[] = {add(get(S44_71763, NM(7), SITE(106055)), Value(2.4)), get(S44_71763, NM(522), SITE(106056))}; invoke(t169274, NM(1136), SITE(106057), t169275, uint32_t(2)); }); })); spread(t169273, ({ const Value t169276 = l_71764; ({ const Value t169277[] = {Value(function(w11493, "", 2, {S44_71763}, 2))}; invoke(t169276, NM(16), SITE(106058), t169277, uint32_t(1)); }); })); const Value t169273r = invoke(t169272, NM(292), SITE(106059), t169273->a, uint32_t(t169273->n)); keep(t169273); t169273r; }); })});
(void)({ const double t169278 = (-1.0); set(f3_71765, NM(370), Value(t169278), SITE(106060)); t169278; });
(void)({ const Value t169279 = l_71764; ({ const Value t169280[] = {Value(function(w11494, "", 1, {}, 2))}; invoke(t169279, NM(21), SITE(106061), t169280, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169281 = S44_71763; ({ Arr* t169282 = array(2); t169282->push(({ const Value t169283 = f3_71765; ({ const Value t169284[] = {TX(1075), Value(5.0), made(SHAPE(182), {TX(1079)})}; invoke(t169283, NM(1140), SITE(106062), t169284, uint32_t(3)); }); })); spread(t169282, ({ const Value t169285 = l_71764; ({ const Value t169286[] = {Value(function(w11495, "", 1, {S44_71763}, 2))}; invoke(t169285, NM(16), SITE(106063), t169286, uint32_t(1)); }); })); const Value t169282r = invoke(t169281, NM(292), SITE(106064), t169282->a, uint32_t(t169282->n)); keep(t169282); t169282r; }); })});
(void)({ const Value t169287 = S44_71763; ({ const Value t169288[] = {TX(1668), Value((-24.0)), f3_71765}; invoke(t169287, NM(1122), SITE(106065), t169288, uint32_t(3)); }); });
if (truthy(({ const Value t169289 = S44_71763; ({ const Value t169290[] = {Value(0.4)}; invoke(t169289, NM(124), SITE(106066), t169290, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t169291 = element(l_71764, 0.0); ({ const Value t169292[] = {TX(1474), Value(2.0)}; invoke(t169291, NM(1140), SITE(106067), t169292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169293 = f3_71765; ({ const Value t169294[] = {TX(1241), Value(2.0)}; invoke(t169293, NM(1140), SITE(106068), t169294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169295 = f3_71765; ({ const Value t169296[] = {TX(1075), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t169295, NM(1140), SITE(106069), t169296, uint32_t(3)); }); })});
(void)({ const Value t169297 = S44_71763; ({ const Value t169298[] = {TX(1668), Value((-24.0)), f3_71765}; invoke(t169297, NM(1122), SITE(106070), t169298, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t169299 = f3_71765; ({ const Value t169300[] = {TX(1265), Value(1.6)}; invoke(t169299, NM(1140), SITE(106071), t169300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169301 = S44_71763; ({ Arr* t169302 = array(2); t169302->push(({ const Value t169303 = f3_71765; ({ const Value t169304[] = {Value(1.0)}; invoke(t169303, NM(143), SITE(106072), t169304, uint32_t(1)); }); })); spread(t169302, ({ const Value t169305 = l_71764; ({ const Value t169306[] = {Value(function(w11496, "", 1, {}, 2))}; invoke(t169305, NM(16), SITE(106073), t169306, uint32_t(1)); }); })); const Value t169302r = invoke(t169301, NM(292), SITE(106074), t169302->a, uint32_t(t169302->n)); keep(t169302); t169302r; }); })});
co_return undefined;
}
Value w11492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 70228
double f11561(Value g_72007) { 
return (30.0 - num(get(g_72007, NM(442), SITE(106727))));
}
// Y 70881
double f11679(Value v_72380, Value y_72372, Value m3_72373) { 
return (num(y_72372) - (num(v_72380) * num(m3_72373)));
}
Value w11679(const Call& c) { (void)c; const Value y_72372 = c.fn->held_()[0]; const Value m3_72373 = c.fn->held_()[1]; return Value(f11679(c[0], y_72372, m3_72373)); }
// dirt 71014
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72501 = c[0]; Value a2_72502 = c[1]; Value x_72503 = c[2]; Value y_72504 = c[3]; Value m3_72505 = c[4]; Value t_72506 = c[5]; Value line10_72507 = c[6]; 
Value P15_72508 = ({ const Value t171384[] = {K2_72501, a2_72502, x_72503, y_72504, m3_72505, line10_72507}; call(G.pen2_2236, undefined, t171384, uint32_t(6)); }); Value k_72509 = ({ const Value t171385 = get(a2_72502, NM(111), SITE(107877)); truthy(t171385) ? t171385 : Value(1.0); });
(void)({ const Value t171386 = P15_72508; ({ const Value t171387[] = {Value(0.0), Value((0.02 * num(k_72509))), Value((0.09 * num(k_72509))), Value((0.035 * num(k_72509))), ({ const Value t171388[] = {TX(11986)}; call(t_72506, undefined, t171388, uint32_t(1)); })}; invoke(t171386, NM(490), SITE(107878), t171387, uint32_t(5)); }); });
(void)({ const Value t171389 = P15_72508; ({ const Value t171390[] = {Value(0.01), Value((0.06 * num(k_72509))), Value((0.06 * num(k_72509))), Value((0.03 * num(k_72509))), ({ const Value t171391[] = {TX(11987)}; call(t_72506, undefined, t171391, uint32_t(1)); })}; invoke(t171389, NM(490), SITE(107879), t171390, uint32_t(5)); }); });
(void)({ const Value t171392 = P15_72508; ({ const Value t171393[] = {Value(0.0), Value((0.095 * num(k_72509))), Value((0.03 * num(k_72509))), Value((0.025 * num(k_72509))), ({ const Value t171394[] = {TX(11988)}; call(t_72506, undefined, t171394, uint32_t(1)); })}; invoke(t171392, NM(490), SITE(107880), t171393, uint32_t(5)); }); });
return undefined;
}
// wheelchair 71167
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72755 = c[0]; Value a2_72756 = c[1]; Value x_72757 = c[2]; Value y_72758 = c[3]; Value m3_72759 = c[4]; Value t_72760 = c[5]; Value line10_72761 = c[6]; 
Value P15_72762 = ({ const Value t171672[] = {K2_72755, a2_72756, x_72757, y_72758, m3_72759, line10_72761}; call(G.pen2_2236, undefined, t171672, uint32_t(6)); });
(void)({ const Value t171673 = get(P15_72762, NM(186), SITE(107999)); invoke(t171673, NM(119), SITE(108000), nullptr, uint32_t(0)); });
(void)({ const Value t171674 = get(P15_72762, NM(186), SITE(108001)); ({ const Value t171675[] = {({ const Value t171676 = P15_72762; ({ const Value t171677[] = {Value((-0.08))}; invoke(t171676, NM(481), SITE(108002), t171677, uint32_t(1)); }); }), ({ const Value t171678 = P15_72762; ({ const Value t171679[] = {Value(0.3)}; invoke(t171678, NM(485), SITE(108003), t171679, uint32_t(1)); }); }), Value((0.3 * num(m3_72759))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171674, NM(275), SITE(108004), t171675, uint32_t(5)); }); });
(void)({ Value t171682 = get(P15_72762, NM(186), SITE(108005)); ({ const Value t171681 = ({ const Value t171680[] = {TX(655)}; call(t_72760, undefined, t171680, uint32_t(1)); }); set(t171682, NM(289), t171681, SITE(108006)); t171681; }); });
(void)({ Value t171685 = get(P15_72762, NM(186), SITE(108007)); ({ const Value t171684 = ({ const Value t171683[] = {Value(1.2), Value((0.035 * num(m3_72759)))}; call(G.max9_2213, undefined, t171683, uint32_t(2)); }); set(t171685, NM(290), t171684, SITE(108008)); t171684; }); });
(void)({ const Value t171686 = get(P15_72762, NM(186), SITE(108009)); invoke(t171686, NM(291), SITE(108010), nullptr, uint32_t(0)); });
(void)({ const Value t171687 = P15_72762; ({ const Value t171688[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t171689[] = {TX(649)}; call(t_72760, undefined, t171689, uint32_t(1)); })}; invoke(t171687, NM(349), SITE(108011), t171688, uint32_t(4)); }); });
(void)({ const Value t171690 = P15_72762; ({ const Value t171691[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t171692[] = {TX(649)}; call(t_72760, undefined, t171692, uint32_t(1)); }), Value(0.05)}; invoke(t171690, NM(49), SITE(108012), t171691, uint32_t(3)); }); });
return undefined;
}
// outside 72903
Value w11812(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2508;
}
// pizza 72961
Value w11865(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2467;
}
// q2 72995
double f11883(double a2_73242, double b_73243, double dx_73244, double dy_73245, double j_73236, Value P15_73228, double i_73235, Value g_73230) { 
double o_73246 = (({ double t172947 = (Jmod((j_73236 + b_73243), num(P15_73228)) * num(P15_73228)); (t172947 + Jmod((i_73235 + a2_73242), num(P15_73228))); }) * 2.0);
return ({ double t172948 = (num(element(g_73230, o_73246)) * dx_73244); (t172948 + (num(element(g_73230, (o_73246 + 1.0))) * dy_73245)); });
}
// step 75970
Value w12063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74415 = c[0]; Value dt_74416 = c[1]; 
(void)({ const Value t175646 = K2_74415; set(self, NM(3226), t175646, SITE(110860)); t175646; });
Value o_74417 = get(K2_74415, NM(504), SITE(110861)); Value q2_74418 = ({ const Value t175649 = ({ const Value t175647 = self; ({ const Value t175648[] = {o_74417}; invoke(t175647, NM(754), SITE(110862), t175648, uint32_t(1)); }); }); set(self, NM(779), t175649, SITE(110863)); t175649; }); Value r4_74419 = get(self, NM(1391), SITE(110864));
if (less(dt_74416, Value(0.0), 1)) {
for (Keys t175650(G.RATES2_2405); t175650.next();) { Value k_74420 = t175650.now();
{
Value R6_74421 = element(G.RATES2_2405, k_74420); Value on14_74422 = (truthy(get(o_74417, NM(695), SITE(110866))) ? Value(0.0) : ({ const Value t175651 = R6_74421; ({ const Value t175652[] = {q2_74418}; invoke(t175651, NM(1126), SITE(110865), t175652, uint32_t(1)); }); }));
if (({ Value t175653 = element(get(self, NM(2989), SITE(110867)), k_74420); equal(t175653, ({ 0.0; undefined; })); })) {
(void)({ Value t175657 = get(self, NM(2989), SITE(110872)); ({ const Value t175656 = (truthy(get(R6_74421, NM(177), SITE(110871))) ? ({ const Value t175654[] = {element(get(R6_74421, NM(177), SITE(110868)), 0.0), element(get(R6_74421, NM(177), SITE(110869)), 1.0), call(r4_74419, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175654, uint32_t(3)); }) : Value((({ double t175655 = ((-std::log((1.0 - (0.999 * num(call(r4_74419, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t175655 / num(get(R6_74421, NM(140), SITE(110870)))); }) * 0.7))); put(t175657, k_74420, t175656); t175656; }); });
}
if (less(on14_74422, Value(0.02), 0)) {
continue;
}
(void)({ const Value t175658 = get(self, NM(2989), SITE(110873)); const Value t175659 = k_74420; const Value t175660 = element(t175658, t175659); const double t175661 = (num(t175660) - (num(dt_74416) * num(on14_74422))); put(t175658, t175659, Value(t175661)); t175661; });
if (less(element(get(self, NM(2989), SITE(110874)), k_74420), Value(0.0), 2)) {
{
(void)({ Value t175666 = get(self, NM(2989), SITE(110878)); ({ const double t175665 = ({ Value t175664 = get(R6_74421, NM(1674), SITE(110875)); (num(t175664) - ({ double t175663 = std::log((1.0 - (0.999 * num(call(r4_74419, undefined, nullptr, uint32_t(0)))))); (t175663 * Jmax(10.0, ({ double t175662 = (3600.0 / num(get(R6_74421, NM(140), SITE(110876)))); (t175662 - num(get(R6_74421, NM(1674), SITE(110877)))); }))); })); }); put(t175666, k_74420, Value(t175665)); t175665; }); });
if (less(lengthOf(get(self, NM(117), SITE(110879)), SITE(110880)), Value(9.0), 0)) {
(void)({ const Value t175667 = self; ({ const Value t175668[] = {K2_74415, k_74420}; invoke(t175667, NM(2563), SITE(110881), t175668, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_74423 = lengthOf(get(self, NM(117), SITE(110882)), SITE(110883));
for (; truthy(({ const double t175670 = num(i_74423); i_74423 = Value((t175670 - 1.0)); t175670; })); ) {
{
Value e_74424 = ({ Value t175671 = get(self, NM(117), SITE(110884)); element(t175671, i_74423); });
(void)({ const Value t175672 = e_74424; const Value t175674 = get(t175672, NM(174), SITE(110885)); const Value t175675 = add(t175674, dt_74416); set(t175672, NM(174), t175675, SITE(110886)); t175675; });
(void)({ const Value t175676 = e_74424; const Value t175678 = get(t175676, NM(481), SITE(110887)); const Value t175679 = add(t175678, Value((num(({ Value t175682 = get(e_74424, NM(3227), SITE(110888)); add(t175682, Value(({ double t175681 = (0.16 * num(get(e_74424, NM(3228), SITE(110889)))); (t175681 * num(({ const Value t175680[] = {get(e_74424, NM(80), SITE(110890)), Value(3.0), Value((num(get(e_74424, NM(174), SITE(110891))) * 0.9))}; call(G.noise_269, undefined, t175680, uint32_t(3)); }))); }))); })) * num(dt_74416)))); set(t175676, NM(481), t175679, SITE(110892)); t175679; });
Value x_74425 = ({ const Value t175683 = K2_74415; ({ const Value t175684[] = {get(e_74424, NM(481), SITE(110893)), get(e_74424, NM(522), SITE(110894))}; invoke(t175683, NM(523), SITE(110895), t175684, uint32_t(2)); }); }); double pad3_74426 = ({ double t175686 = (5.0 * num(get(K2_74415, NM(116), SITE(110896)))); (t175686 / num(({ Value t175685 = get(e_74424, NM(522), SITE(110897)); add(t175685, get(K2_74415, NM(517), SITE(110898))); }))); });
if (((less(get(e_74424, NM(174), SITE(110899)), Value(45.0), 1) || (less(get(e_74424, NM(370), SITE(110903)), Value(0.0), 0) ? less(x_74425, Value((num(get(get(K2_74415, NM(488), SITE(110900)), NM(7), SITE(110901))) - pad3_74426)), 0) : less(x_74425, add(get(K2_74415, NM(526), SITE(110902)), Value(pad3_74426)), 1))) || (less(get(e_74424, NM(370), SITE(110907)), Value(0.0), 0) ? less(x_74425, add(get(K2_74415, NM(526), SITE(110904)), Value(900.0)), 1) : less(x_74425, Value((num(get(get(K2_74415, NM(488), SITE(110905)), NM(7), SITE(110906))) - 900.0)), 0)))) {
(void)({ const Value t175687 = get(self, NM(117), SITE(110908)); ({ const Value t175688[] = {i_74423, Value(1.0)}; invoke(t175687, NM(540), SITE(110909), t175688, uint32_t(2)); }); });
} else {
if (((equal(get(e_74424, NM(152), SITE(110910)), TX(910)) && !truthy(get(e_74424, NM(2253), SITE(110911)))) && (std::fabs((num(x_74425) - (num(({ Value t175689 = get(get(K2_74415, NM(488), SITE(110912)), NM(7), SITE(110913)); add(t175689, get(K2_74415, NM(526), SITE(110914))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t175690 = true; set(e_74424, NM(2253), Value(t175690), SITE(110915)); t175690; });
(void)({ const Value t175691 = get(self, NM(1457), SITE(110916)); ({ const Value t175692[] = {made(SHAPE(423), {TX(12061), Value((num(get(e_74424, NM(522), SITE(110917))) * 0.6)), Value(0.0)})}; invoke(t175691, NM(2), SITE(110918), t175692, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// function 76707
Value w12118(const Call& c) { (void)c;   const Value time_74705 = c.fn->held_()[0];  Value e_74711 = c[0]; 
return Value((({ double t176798 = (num(time_74705) - num(get(e_74711, NM(1246), SITE(111747)))); less(Value(t176798), get(e_74711, NM(807), SITE(111748)), 0); }) && less(time_74705, get(e_74711, NM(1246), SITE(111749)), 3)));
}
// arc 77980
Value w12217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75791 = c[0]; Value b_75792 = c[1]; Value r4_75793 = c[2]; Value u_75794 = c[3]; Value v_75795 = c[4]; Value s2_75796 = c[5]; Value w_75797 = c[6]; 
Value x_75798 = get(self, NM(7), SITE(113378));
(void)({ const Value t178715 = x_75798; invoke(t178715, NM(119), SITE(113379), nullptr, uint32_t(0)); });
(void)({ const Value t178716 = x_75798; ({ const Value t178717[] = {a2_75791, b_75792, r4_75793, u_75794, v_75795}; invoke(t178716, NM(275), SITE(113380), t178717, uint32_t(5)); }); });
(void)({ const Value t178718 = self; ({ const Value t178719[] = {s2_75796, w_75797}; invoke(t178718, NM(190), SITE(113381), t178719, uint32_t(2)); }); });
return undefined;
}
// silencer 78278
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value p_75911 = c[0]; Value t178980 = c[1]; if (t178980.undef()) t178980 = Value(object()); Value s2_75912 = t178980; 
Value C7_75913 = (truthy(get(s2_75912, NM(1398), SITE(113536))) ? TX(1867) : TX(4132));
(void)({ const Value t178981 = p_75911; ({ const Value t178982[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75912, NM(1398), SITE(113537))) ? TX(4613) : G.RUST_2431), Value(0.05)}; invoke(t178981, NM(496), SITE(113538), t178982, uint32_t(3)); }); });
(void)({ const Value t178983 = p_75911; ({ const Value t178984[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178985 = p_75911; ({ const Value t178986[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12104)}), listed({Value(0.6), C7_75913}), listed({Value(1.0), (truthy(get(s2_75912, NM(1398), SITE(113539))) ? TX(12105) : TX(12106))})}; invoke(t178985, NM(127), SITE(113540), t178986, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178983, NM(61), SITE(113541), t178984, uint32_t(7)); }); });
(void)({ const Value t178987 = p_75911; ({ const Value t178988[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75913, Value(0.055)}; invoke(t178987, NM(496), SITE(113542), t178988, uint32_t(3)); }); });
if (!truthy(get(s2_75912, NM(1398), SITE(113543)))) {
{
(void)({ const Value t178989 = p_75911; ({ const Value t178990[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12107), Value(0.0)}; invoke(t178989, NM(171), SITE(113544), t178990, uint32_t(5)); }); });
(void)({ const Value t178991 = p_75911; ({ const Value t178992[] = {Value(0.12), Value(0.06), Value(0.016), TX(12107), Value(0.0)}; invoke(t178991, NM(171), SITE(113545), t178992, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78703
Value w12313(const Call& c) { (void)c;   const Value p_76110 = c.fn->held_()[0]; const Value r4_76112 = c.fn->held_()[1];  const Value t179668 = listOf(c[0]); Value x_76113 = element(t179668, 0.0); Value y_76114 = element(t179668, 1.0); Value n3_76115 = c[1]; 
return ({ const Value t179669 = p_76110; ({ const Value t179670[] = {x_76113, y_76114, Value(function(w12314, "", 1, {n3_76115, r4_76112}, 2))}; invoke(t179669, NM(638), SITE(113910), t179670, uint32_t(3)); }); });
}
// function 78930
Value w12342(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_76204 = c.fn->held_()[0]; const Value t_76205 = c.fn->held_()[1]; const bool late3_76196 = truthy(c.fn->held_()[2]);  Value p3_76206 = c[0]; 
(void)({ const Value t179847 = p3_76206; ({ const Value t179848[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12340(c2_76204, TX(12294), late3_76196), G.INK5_2494, Value(0.008)}; invoke(t179847, NM(124), SITE(114019), t179848, uint32_t(4)); }); });
(void)({ const Value t179849 = p3_76206; ({ const Value t179850[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12340(TX(12295), TX(12296), late3_76196), G.INK5_2494, Value(0.008)}; invoke(t179849, NM(124), SITE(114020), t179850, uint32_t(4)); }); });
if (truthy(t_76205)) {
(void)({ const Value t179851 = p3_76206; ({ const Value t179852[] = {t_76205, Value(0.0), Value(0.1), Value(0.15), TX(12297)}; invoke(t179851, NM(174), SITE(114021), t179852, uint32_t(5)); }); });
}
return undefined;
}
// climber 79200
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76299 = c[0]; Value x02_76300 = c[1]; Value k_76301 = c[2]; 
Value leaf4_76303 = Value(array()); double n3_76304 = (less(k_76301, Value(1.0), 0) ? 11.0 : 15.0); double top3_76305 = (0.93 + (0.06 * num(f12373(199.0, s2_76299))));
{ double i_76307 = 0.0;
for (; (i_76307 < n3_76304); (i_76307 = (i_76307 + 1.0))) {
{
double u_76308 = (({ double t180037 = i_76307; (t180037 + (0.6 * num(f12373(i_76307, s2_76299)))); }) / n3_76304); double y_76309 = (0.03 + ((top3_76305 * 0.97) * u_76308));
if (((u_76308 < 0.5) && less(f12373((20.0 + i_76307), s2_76299), Value(0.3), 0))) {
continue;
}
double w_76310 = ({ Value t180039 = ({ const Value t180038[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_76308 * 1.5)))}; call(G.mix3_265, undefined, t180038, uint32_t(3)); }); (num(t180039) * (0.7 + (0.6 * num(f12373((40.0 + i_76307), s2_76299))))); });
(void)({ const Value t180040 = leaf4_76303; ({ const Value t180041[] = {({ const Value t180042[] = {Value(({ double t180043 = (num(s2_76299) * 23.0); (t180043 + i_76307); })), add(x02_76300, Value((((num(f12373((60.0 + i_76307), s2_76299)) - 0.5) * 0.07) * (0.5 + u_76308)))), Value(y_76309), Value(w_76310), Value(((0.034 + (0.014 * num(f12373((80.0 + i_76307), s2_76299)))) / num(k_76301))), Value((less(k_76301, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2534, undefined, t180042, uint32_t(7)); })}; invoke(t180040, NM(2), SITE(114103), t180041, uint32_t(1)); }); });
if (((u_76308 > 0.45) && ({ Value t180044 = f12373((100.0 + i_76307), s2_76299); less(t180044, Value((0.65 * num(k_76301))), 0); }))) {
{
double d_76311 = (less(f12373((120.0 + i_76307), s2_76299), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t180045 = leaf4_76303; ({ const Value t180046[] = {({ const Value t180047[] = {Value(({ double t180048 = (num(s2_76299) * 41.0); (t180048 + i_76307); })), add(x02_76300, Value((d_76311 * (0.055 + (0.05 * num(f12373((140.0 + i_76307), s2_76299))))))), Value(((y_76309 - 0.03) - (0.02 * num(f12373((160.0 + i_76307), s2_76299))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2534, undefined, t180047, uint32_t(7)); })}; invoke(t180045, NM(2), SITE(114104), t180046, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t180049 = array(2); t180049->push(({ const Value t180050[] = {x02_76300, Value(0.0), x02_76300, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2535, undefined, t180050, uint32_t(6)); })); spread(t180049, leaf4_76303); Value{t180049}; });
}
// haze 79925
Value w12416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76579 = c[0]; Value s2_76580 = c[1]; 
const Value t180614 = K2_76579; needObject(t180614); Value L5_76581 = get(t180614, NM(207), SITE(114469)); Value mixc18_76582 = get(t180614, NM(480), SITE(114470)); Value world_76583 = get(t180614, NM(515), SITE(114471)); Value t_76584 = ({ const Value t180615[] = {get(world_76583, NM(104), SITE(114472)), ({ const Value t180616 = world_76583; ({ const Value t180617[] = {s2_76580}; invoke(t180616, NM(665), SITE(114473), t180617, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180615, uint32_t(2)); });
return ({ const Value t180618[] = {({ const Value t180619 = L5_76581; ({ const Value t180620[] = {({ const Value t180621 = t_76584; ({ const Value t180622[] = {Value(function(w12417, "", 2, {}, 2))}; invoke(t180621, NM(16), SITE(114474), t180622, uint32_t(1)); }); })}; invoke(t180619, NM(193), SITE(114475), t180620, uint32_t(1)); }); }), get(L5_76581, NM(506), SITE(114476)), Value(0.07)}; call(mixc18_76582, undefined, t180618, uint32_t(3)); });
}
// stutter 81079
Value w12462(const Call& c) { Globals& G = *now_; (void)c;     Value u_76819 = c[0]; 
return Value((less(u_76819, Value(0.0), 2) ? 0.0 : (less(u_76819, Value(1.0), 3) ? 1.0 : (less(u_76819, Value(0.22), 0) ? (num(({ const Value t180955[] = {Value((num(u_76819) / 0.22))}; call(G.S12_2615, undefined, t180955, uint32_t(1)); })) * 0.5) : (less(u_76819, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180956[] = {Value(((num(u_76819) - 0.22) / 0.18))}; call(G.S12_2615, undefined, t180956, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180957[] = {Value(((num(u_76819) - 0.4) / 0.6))}; call(G.S12_2615, undefined, t180957, uint32_t(1)); })))))))));
}
// fill 81338
Value w12487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76911 = c[0]; Value x_76912 = c[1]; Value y_76913 = c[2]; Value turn8_76914 = c[3]; Value paint4_76915 = c[4]; 
const Value t181199 = e_76911; needObject(t181199); Value X_76916 = get(t181199, NM(481), SITE(114866)); Value d_76917 = get(self, NM(473), SITE(114867));
(void)({ const Value t181200 = self; const Value t181202 = get(t181200, NM(12), SITE(114868)); const double t181203 = (num(t181202) - (({ Value t181204 = get(e_76911, NM(1013), SITE(114869)); (num(t181204) * num(get(e_76911, NM(552), SITE(114870)))); }) + 40000.0)); set(t181200, NM(12), Value(t181203), SITE(114871)); t181203; });
({ const Value t181205 = self; const Value t181207 = get(t181205, NM(93), SITE(114872)); const double t181208 = (num(t181207) + 1.0); set(t181205, NM(93), Value(t181208), SITE(114873)); t181208; });
(void)({ const Value t181209 = get(self, NM(2715), SITE(114874)); set(e_76911, NM(2715), t181209, SITE(114875)); t181209; });
(void)({ const Value t181210 = get(self, NM(126), SITE(114876)); set(e_76911, NM(81), t181210, SITE(114877)); t181210; });
(void)({ const Value t181211 = X_76916; invoke(t181211, NM(35), SITE(114878), nullptr, uint32_t(0)); });
(void)({ const Value t181212 = X_76916; ({ const Value t181213[] = {d_76917, Value(0.0), Value(0.0), d_76917, Value(({ Value t181214 = get(e_76911, NM(1860), SITE(114879)); (num(t181214) - (num(x_76912) * num(d_76917))); })), Value(({ Value t181215 = get(e_76911, NM(1862), SITE(114880)); (num(t181215) - (num(y_76913) * num(d_76917))); }))}; invoke(t181212, NM(118), SITE(114881), t181213, uint32_t(6)); }); });
(void)({ const Value t181216 = TX(225); set(X_76916, NM(303), t181216, SITE(114882)); t181216; });
(void)({ const Value t181217 = TX(241); set(X_76916, NM(325), t181217, SITE(114883)); t181217; });
{ Finally fin_181218([&] {
(void)({ const Value t181219 = X_76916; invoke(t181219, NM(40), SITE(114884), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t181220 = f464(X_76916, Value(function(w12488, "", 0, {turn8_76914, X_76916, paint4_76915}, 2))); set(e_76911, NM(737), t181220, SITE(114885)); t181220; });
return Value(!truthy(get(e_76911, NM(737), SITE(114886))));
}
}
}
// matAt2 88010
Value w12633(const Call& c) { (void)c;     Value K2_77979 = c[0]; Value z_77980 = c[1]; 
const Value t183792 = K2_77979; needObject(t183792); Value css12_77981 = get(t183792, NM(479), SITE(116418)); Value mixc18_77982 = get(t183792, NM(480), SITE(116419)); Value L5_77983 = get(t183792, NM(207), SITE(116420)); double dark5_77984 = (0.5 * (1.0 - num(get(L5_77983, NM(502), SITE(116421))))); Value mat5_77985 = Value(function(w12634, "mat5", 1, {css12_77981, mixc18_77982, K2_77979, z_77980, L5_77983, Value(dark5_77984)}, 2));
(void)({ const Value t183793 = Value(function(w12635, "", 1, {K2_77979, mat5_77985, css12_77981, mixc18_77982, z_77980, L5_77983, Value(dark5_77984)}, 2)); set(mat5_77985, NM(501), t183793, SITE(116422)); t183793; });
return mat5_77985;
}
// P23 89926
Value w12848(const Call& c) { (void)c;     Value t_78887 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78887 : ({ const Value t185757[] = {t_78887}; construct(global(NM(274), SITE(117651)), t185757, uint32_t(1)); }));
}
// q2 90892
Value f12928(double a2_79313, double b_79314, double big4_79311) { 
return listed({Value((a2_79313 * big4_79311)), Value((b_79314 * big4_79311))});
}
// freight 91164
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79459 = c[0]; Value i_79460 = c[1]; Value T6_79461 = c[2]; 
const Value t187405 = K2_79459; needObject(t187405); Value c2_79462 = get(t187405, NM(186), SITE(118593)); Value css12_79463 = get(t187405, NM(479), SITE(118594)); Value L5_79464 = get(t187405, NM(207), SITE(118595)); const Value t187406 = T6_79461; needObject(t187406); Value r4_79465 = get(t187406, NM(61), SITE(118596)); const Value t187407 = f532(i_79460, get(K2_79459, NM(507), SITE(118597))); needObject(t187407); Value X0_79466 = get(t187407, NM(7), SITE(118598)); Value dir_79467 = get(t187407, NM(370), SITE(118599)); Value n3_79468 = get(t187407, NM(126), SITE(118600)); Value span7_79469 = get(t187407, NM(604), SITE(118601)); double engines_79470 = (2.0 + double(i32((num(({ const Value t187408[] = {Value(5.0)}; call(r4_79465, undefined, t187408, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79471 = 20.4; Value z_79472 = get(i_79460, NM(522), SITE(118602)); double m3_79473 = ({ Value t187409 = get(K2_79459, NM(116), SITE(118603)); (num(t187409) / num(add(z_79472, get(K2_79459, NM(517), SITE(118604))))); }); Value kind3_79474 = (less(({ const Value t187411[] = {Value(6.0)}; call(r4_79465, undefined, t187411, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t187410[] = {Value(6.0)}; call(r4_79465, undefined, t187410, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double W9_79475 = (L1_79471 * m3_79473);
double first4_79476 = (std::floor(((less(dir_79467, Value(0.0), 1) ? (num(X0_79466) - num(({ Value t187415 = get(K2_79459, NM(103), SITE(118605)); add(t187415, Value((({ Value t187414 = get(K2_79459, NM(526), SITE(118606)); (num(t187414) - num(({ const Value t187412 = K2_79459; ({ const Value t187413[] = {get(K2_79459, NM(103), SITE(118607)), z_79472}; invoke(t187412, NM(523), SITE(118608), t187413, uint32_t(2)); }); }))); }) / m3_79473))); }))) : (({ Value t187419 = get(K2_79459, NM(103), SITE(118609)); (num(t187419) - (({ Value t187418 = ({ const Value t187416 = K2_79459; ({ const Value t187417[] = {get(K2_79459, NM(103), SITE(118610)), z_79472}; invoke(t187416, NM(523), SITE(118611), t187417, uint32_t(2)); }); }); (num(t187418) - num(get(get(K2_79459, NM(488), SITE(118612)), NM(7), SITE(118613)))); }) / m3_79473)); }) - num(X0_79466))) / (L1_79471 + 0.8))) - 2.0);
(void)(first4_79476 = Jmax(0.0, first4_79476));
(void)({ const double t187420 = 0.7; set(c2_79462, NM(290), Value(t187420), SITE(118614)); t187420; });
Value cont_79477 = ({ const Value t187421 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t187422[] = {Value(function(w12954, "", 1, {T6_79461}, 2))}; invoke(t187421, NM(16), SITE(118615), t187422, uint32_t(1)); }); }); Value steel_79478 = ({ const Value t187423 = T6_79461; ({ const Value t187424[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t187423, NM(484), SITE(118616), t187424, uint32_t(1)); }); });
{ double j_79480 = first4_79476;
for (; less(Value(j_79480), n3_79468, 0); (j_79480 = (j_79480 + 1.0))) {
{
double wx_79481 = (num(X0_79466) - ((num(dir_79467) * j_79480) * (L1_79471 + 0.8))); Value x_79482 = ({ const Value t187426 = K2_79459; ({ const Value t187427[] = {Value(wx_79481), z_79472}; invoke(t187426, NM(523), SITE(118617), t187427, uint32_t(2)); }); });
if ((less(dir_79467, Value(0.0), 1) ? less(x_79482, Value((num(get(get(K2_79459, NM(488), SITE(118618)), NM(7), SITE(118619))) - W9_79475)), 0) : less(x_79482, add(get(K2_79459, NM(526), SITE(118620)), Value(W9_79475)), 1))) {
break;
}
if ((less(dir_79467, Value(0.0), 1) ? less(x_79482, add(get(K2_79459, NM(526), SITE(118621)), Value(W9_79475)), 1) : less(x_79482, Value((num(get(get(K2_79459, NM(488), SITE(118622)), NM(7), SITE(118623))) - W9_79475)), 0))) {
continue;
}
if (({ double t187428 = std::fabs((wx_79481 - num(get(i_79460, NM(103), SITE(118624))))); (t187428 > ((num(span7_79469) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t187430 = (1.0 - num(({ const Value t187429[] = {Value(std::fabs((wx_79481 - num(get(i_79460, NM(103), SITE(118625)))))), Value(((num(span7_79469) / 2.0) - 460.0)), Value(((num(span7_79469) / 2.0) - 60.0))}; call(G.ease_267, undefined, t187429, uint32_t(3)); }))); set(c2_79462, NM(30), Value(t187430), SITE(118626)); t187430; });
double y_79483 = (num(({ const Value t187431 = K2_79459; ({ const Value t187432[] = {({ const Value t187433 = get(K2_79459, NM(104), SITE(118627)); ({ const Value t187434[] = {Value(wx_79481), z_79472}; invoke(t187433, NM(81), SITE(118628), t187434, uint32_t(2)); }); }), z_79472}; invoke(t187431, NM(524), SITE(118629), t187432, uint32_t(2)); }); })) - (0.5 * m3_79473)); Value P15_79484 = ({ const Value t187435[] = {K2_79459, x_79482, Value(y_79483), Value(m3_79473), get(T6_79461, NM(49), SITE(118630)), dir_79467}; call(G.pen4_2849, undefined, t187435, uint32_t(6)); }); double h4_79485 = (L1_79471 / 2.0);
if ((j_79480 < engines_79470)) {
{
(void)({ const Value t187436 = P15_79484; ({ const Value t187437[] = {Value((-h4_79485)), Value(0.5), Value(L1_79471), Value(0.9), steel_79478}; invoke(t187436, NM(488), SITE(118631), t187437, uint32_t(5)); }); });
(void)({ const Value t187438 = P15_79484; ({ const Value t187439[] = {listed({listed({Value((-h4_79485)), Value(1.4)}), listed({Value((-h4_79485)), Value(4.0)}), listed({Value((h4_79485 - 4.6)), Value(4.0)}), listed({Value((h4_79485 - 4.4)), Value(4.5)}), listed({Value((h4_79485 - 2.0)), Value(4.5)}), listed({Value((h4_79485 - 1.6)), Value(3.0)}), listed({Value((h4_79485 - 0.2)), Value(2.7)}), listed({Value((h4_79485 - 0.2)), Value(1.4)})}), ({ const Value t187440 = T6_79461; ({ const Value t187441[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t187440, NM(484), SITE(118632), t187441, uint32_t(1)); }); })}; invoke(t187438, NM(487), SITE(118633), t187439, uint32_t(2)); }); });
(void)({ const Value t187442 = P15_79484; ({ const Value t187443[] = {Value((-h4_79485)), Value(1.4), Value((L1_79471 - 0.2)), Value(0.7), ({ const Value t187444 = T6_79461; ({ const Value t187445[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t187444, NM(484), SITE(118634), t187445, uint32_t(1)); }); }), Value(false)}; invoke(t187442, NM(488), SITE(118635), t187443, uint32_t(6)); }); });
(void)({ const Value t187446 = P15_79484; ({ const Value t187447[] = {Value((h4_79485 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t187448[] = {G.BLACK9_2844, Value(0.7)}; call(css12_79463, undefined, t187448, uint32_t(2)); }), Value(false)}; invoke(t187446, NM(488), SITE(118636), t187447, uint32_t(6)); }); });
if ((m3_79473 > 1.0)) {
(void)({ const Value t187449 = P15_79484; ({ const Value t187450[] = {listed({listed({listed({Value(((-h4_79485) + 1.0)), Value(3.5)}), listed({Value((h4_79485 - 5.4)), Value(3.5)})})}), ({ const Value t187451[] = {G.BLACK9_2844, Value(0.3)}; call(css12_79463, undefined, t187451, uint32_t(2)); }), Value(0.7)}; invoke(t187449, NM(210), SITE(118637), t187450, uint32_t(3)); }); });
}
if (!truthy(j_79480)) {
{
(void)({ const Value t187453 = ({ const Value t187452[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79464, NM(65), SITE(118638))))))}; call(css12_79463, undefined, t187452, uint32_t(2)); }); set(c2_79462, NM(27), t187453, SITE(118639)); t187453; });
(void)({ const Value t187454 = c2_79462; ({ const Value t187455[] = {Value((num(({ const Value t187456 = P15_79484; ({ const Value t187457[] = {Value((h4_79485 - 0.9))}; invoke(t187456, NM(481), SITE(118640), t187457, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t187458 = P15_79484; ({ const Value t187459[] = {Value(3.2)}; invoke(t187458, NM(485), SITE(118641), t187459, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t187454, NM(46), SITE(118642), t187455, uint32_t(4)); }); });
if (less(get(L5_79464, NM(65), SITE(118643)), Value(0.01), 1)) {
(void)({ const Value t187460[] = {K2_79459, ({ const Value t187461 = P15_79484; ({ const Value t187462[] = {Value(h4_79485)}; invoke(t187461, NM(481), SITE(118644), t187462, uint32_t(1)); }); }), ({ const Value t187463 = P15_79484; ({ const Value t187464[] = {Value(3.0)}; invoke(t187463, NM(485), SITE(118645), t187464, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79464, NM(65), SITE(118646)))))}; call(G.glow2_2850, undefined, t187460, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79474, TX(71)) || (Jmod(j_79480, 9.0) < 3.0))) {
{
(void)({ const Value t187465 = P15_79484; ({ const Value t187466[] = {Value((-h4_79485)), Value(0.5), Value(L1_79471), Value(0.5), steel_79478, Value(false)}; invoke(t187465, NM(488), SITE(118647), t187466, uint32_t(6)); }); });
Value a2_79486 = ({ const Value t187467[] = {Value((10.0 + j_79480))}; call(r4_79465, undefined, t187467, uint32_t(1)); }); bool one11_79487 = less(a2_79486, Value(0.16), 0);
(void)({ const Value t187468 = P15_79484; ({ const Value t187469[] = {Value(((-h4_79485) + 0.7)), Value(0.8), Value((L1_79471 - 1.4)), Value(2.6), element(cont_79477, double(i32((num(({ const Value t187470[] = {Value((20.0 + j_79480))}; call(r4_79465, undefined, t187470, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187468, NM(488), SITE(118648), t187469, uint32_t(5)); }); });
if (!one11_79487) {
(void)({ const Value t187471 = P15_79484; ({ const Value t187472[] = {Value((((-h4_79485) + 0.7) + (less(a2_79486, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79471 - 1.4) - (less(a2_79486, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79477, double(i32((num(({ const Value t187473[] = {Value((60.0 + j_79480))}; call(r4_79465, undefined, t187473, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187471, NM(488), SITE(118649), t187472, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79474, TX(12533))) {
{
(void)({ const Value t187474 = P15_79484; ({ const Value t187475[] = {Value((-h4_79485)), Value(0.5), Value(L1_79471), Value(0.5), steel_79478, Value(false)}; invoke(t187474, NM(488), SITE(118650), t187475, uint32_t(6)); }); });
(void)({ const Value t187476 = P15_79484; ({ const Value t187477[] = {listed({listed({Value(((-h4_79485) + 1.0)), Value(1.4)}), listed({Value(((-h4_79485) + 1.0)), Value(3.6)}), listed({Value(((-h4_79485) + 2.0)), Value(4.1)}), listed({Value((h4_79485 - 2.0)), Value(4.1)}), listed({Value((h4_79485 - 1.0)), Value(3.6)}), listed({Value((h4_79485 - 1.0)), Value(1.4)}), listed({Value((h4_79485 - 2.0)), Value(1.0)}), listed({Value(((-h4_79485) + 2.0)), Value(1.0)})}), element(cont_79477, (truthy(Jmod(j_79480, 5.0)) ? 6.0 : 4.0))}; invoke(t187476, NM(487), SITE(118651), t187477, uint32_t(2)); }); });
(void)({ const Value t187478 = P15_79484; ({ const Value t187479[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79478, Value(false)}; invoke(t187478, NM(488), SITE(118652), t187479, uint32_t(6)); }); });
}
} else {
(void)({ const Value t187480 = P15_79484; ({ const Value t187481[] = {listed({listed({Value(((-h4_79485) + 0.4)), Value(4.3)}), listed({Value((h4_79485 - 0.4)), Value(4.3)}), listed({Value((h4_79485 - 0.4)), Value(2.0)}), listed({Value((h4_79485 - 3.0)), Value(0.8)}), listed({Value(((-h4_79485) + 3.0)), Value(0.8)}), listed({Value(((-h4_79485) + 0.4)), Value(2.0)})}), element(cont_79477, (truthy(Jmod(j_79480, 4.0)) ? 4.0 : 5.0))}; invoke(t187480, NM(487), SITE(118653), t187481, uint32_t(2)); }); });
}
}
}
(void)({ const Value t187482 = steel_79478; set(c2_79462, NM(27), t187482, SITE(118654)); t187482; });
(void)({ const Value t187483 = c2_79462; ({ const Value t187484[] = {Value((num(({ const Value t187485 = P15_79484; ({ const Value t187486[] = {Value(0.0)}; invoke(t187485, NM(481), SITE(118655), t187486, uint32_t(1)); }); })) - (0.42 * W9_79475))), Value((y_79483 - (0.5 * m3_79473))), Value((0.14 * W9_79475)), Value((0.7 * m3_79473))}; invoke(t187483, NM(46), SITE(118656), t187484, uint32_t(4)); }); });
(void)({ const Value t187487 = c2_79462; ({ const Value t187488[] = {add(({ const Value t187489 = P15_79484; ({ const Value t187490[] = {Value(0.0)}; invoke(t187489, NM(481), SITE(118657), t187490, uint32_t(1)); }); }), Value((0.28 * W9_79475))), Value((y_79483 - (0.5 * m3_79473))), Value((0.14 * W9_79475)), Value((0.7 * m3_79473))}; invoke(t187487, NM(46), SITE(118658), t187488, uint32_t(4)); }); });
}
} }
(void)({ const double t187491 = 1.0; set(c2_79462, NM(30), Value(t187491), SITE(118659)); t187491; });
return undefined;
}
// rockdome 93960
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80469 = c[0]; Value i_80470 = c[1]; Value T6_80471 = c[2]; 
Value P15_80472 = ({ const Value t189456[] = {K2_80469, T6_80471, made(SHAPE(1560), {({ const Value t189457 = K2_80469; ({ const Value t189458[] = {Value(0.62), get(T6_80471, NM(302), SITE(119858))}; invoke(t189457, NM(34), SITE(119859), t189458, uint32_t(2)); }); }), Value((less(({ const Value t189459 = T6_80471; ({ const Value t189460[] = {Value(1.0)}; invoke(t189459, NM(61), SITE(119860), t189460, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189456, uint32_t(3)); }); Value s2_80473 = get(i_80470, NM(516), SITE(119861)); Value l_80474 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_80476 = 0.0;
for (; (e_80476 <= 18.0); (e_80476 = (e_80476 + 1.0))) {
{
double u_80477 = (e_80476 / 18.0);
(void)({ const Value t189462 = l_80474; ({ const Value t189463[] = {listed({Value(((-74.0) + (150.0 * u_80477))), Value(({ double t189466 = ((52.0 * Jpow(std::sin((M_PI * ((u_80477 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t189464[] = {s2_80473, Value(double(i32(e_80476) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t189464, uint32_t(2)); }))))); (t189466 + (2.0 * num(({ const Value t189465[] = {s2_80473, Value(e_80476), Value(3.0)}; call(G.hash_268, undefined, t189465, uint32_t(3)); })))); }))})}; invoke(t189462, NM(2), SITE(119862), t189463, uint32_t(1)); }); });
}
} }
(void)({ const Value t189467 = l_80474; ({ const Value t189468[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t189467, NM(2), SITE(119863), t189468, uint32_t(2)); }); });
(void)({ const Value t189469 = P15_80472; ({ const Value t189470[] = {l_80474, ({ const Value t189471 = K2_80469; ({ const Value t189472[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t189471, NM(512), SITE(119864), t189472, uint32_t(2)); }); })}; invoke(t189469, NM(487), SITE(119865), t189470, uint32_t(2)); }); });
(void)({ const Value t189473[] = {K2_80469, P15_80472, l_80474, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade5_3015, undefined, t189473, uint32_t(5)); });
Value c2_80475 = Value(array());
{ double e_80478 = 0.0;
for (; (e_80478 < 7.0); (e_80478 = (e_80478 + 1.0))) {
{
double a2_80479 = ({ double t189476 = ((-56.0) + (e_80478 * 18.0)); (t189476 + (8.0 * num(({ const Value t189475[] = {s2_80473, Value(e_80478), Value(5.0)}; call(G.hash_268, undefined, t189475, uint32_t(3)); })))); }); double top3_80480 = (44.0 * std::cos((a2_80479 / 60.0)));
(void)({ const Value t189477 = c2_80475; ({ const Value t189478[] = {listed({listed({Value(a2_80479), Value(top3_80480)}), listed({Value((a2_80479 + (3.0 * (num(({ const Value t189479[] = {s2_80473, Value(e_80478), Value(6.0)}; call(G.hash_268, undefined, t189479, uint32_t(3)); })) - 0.5)))), Value((top3_80480 * 0.55))}), listed({Value((a2_80479 + (6.0 * (num(({ const Value t189480[] = {s2_80473, Value(e_80478), Value(7.0)}; call(G.hash_268, undefined, t189480, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t189477, NM(2), SITE(119866), t189478, uint32_t(1)); }); });
}
} }
(void)({ const Value t189481 = P15_80472; ({ const Value t189482[] = {c2_80475, ({ const Value t189483 = K2_80469; ({ const Value t189484[] = {get(get(K2_80469, NM(207), SITE(119867)), NM(104), SITE(119868)), Value(0.36)}; invoke(t189483, NM(479), SITE(119869), t189484, uint32_t(2)); }); }), Value(1.0)}; invoke(t189481, NM(210), SITE(119870), t189482, uint32_t(3)); }); });
(void)({ const Value t189485 = P15_80472; ({ const Value t189486[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t189487 = K2_80469; ({ const Value t189488[] = {get(get(K2_80469, NM(207), SITE(119871)), NM(104), SITE(119872)), Value(0.22)}; invoke(t189487, NM(479), SITE(119873), t189488, uint32_t(2)); }); }), Value(0.9)}; invoke(t189485, NM(210), SITE(119874), t189486, uint32_t(3)); }); });
{ double e_80481 = 0.0;
for (; (e_80481 < 9.0); (e_80481 = (e_80481 + 1.0))) {
(void)({ const Value t189490[] = {K2_80469, P15_80472, Value(({ double t189492 = ((-78.0) + (e_80481 * 19.0)); (t189492 + (6.0 * num(({ const Value t189491[] = {s2_80473, Value(e_80481), Value(9.0)}; call(G.hash_268, undefined, t189491, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t189493[] = {s2_80473, Value(e_80481), Value(10.0)}; call(G.hash_268, undefined, t189493, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t189494[] = {s2_80473, Value(e_80481), Value(11.0)}; call(G.hash_268, undefined, t189494, uint32_t(3)); }))))), add(s2_80473, Value((e_80481 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_3013, undefined, t189490, uint32_t(8)); });
} }
if (truthy(({ const Value t189496 = ({ const Value t189495[] = {K2_80469}; call(G.day6_3003, undefined, t189495, uint32_t(1)); }); !truthy(t189496) ? t189496 : Value(less(get(P15_80472, NM(302), SITE(119875)), Value(0.55), 1)); }))) {
{ double e_80482 = 0.0;
for (; (e_80482 < 2.0); (e_80482 = (e_80482 + 1.0))) {
{
double b_80483 = ({ double t189499 = (14.0 + (e_80482 * 13.0)); (t189499 + (3.0 * std::sin(({ double t189498 = (num(get(K2_80469, NM(507), SITE(119876))) * 0.05); (t189498 + e_80482); })))); }); double a2_80484 = ((-20.0) + (e_80482 * 2.0));
(void)({ const Value t189500 = P15_80472; ({ const Value t189501[] = {listed({listed({listed({Value(a2_80484), Value(b_80483)}), listed({Value((a2_80484 + 0.3)), Value((b_80483 + 1.5))})})}), (truthy(e_80482) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t189500, NM(210), SITE(119877), t189501, uint32_t(3)); }); });
(void)({ const Value t189502 = P15_80472; ({ const Value t189503[] = {listed({listed({listed({Value(a2_80484), Value((b_80483 + 1.4))}), listed({Value((a2_80484 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t189502, NM(210), SITE(119878), t189503, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// tradepost 94143
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80590 = c[0]; Value i_80591 = c[1]; Value T6_80592 = c[2]; 
Value P15_80593 = ({ const Value t189805[] = {K2_80590, T6_80592}; call(G.kit3_3002, undefined, t189805, uint32_t(2)); }); Value Q6_80594 = ({ const Value t189806[] = {K2_80590, get(T6_80592, NM(481), SITE(120052)), get(T6_80592, NM(8), SITE(120053)), get(T6_80592, NM(302), SITE(120054)), get(T6_80592, NM(49), SITE(120055))}; call(G.pen4_2849, undefined, t189806, uint32_t(5)); }); Value log_80595 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t189807 = P15_80593; ({ const Value t189808[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_80595}; invoke(t189807, NM(488), SITE(120056), t189808, uint32_t(5)); }); });
(void)({ const Value t189809 = P15_80593; ({ const Value t189810[] = {({ const Value t189811 = global(NM(122), SITE(120057)); ({ const Value t189812[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13201, "", 2, {}, 2))}; invoke(t189811, NM(123), SITE(120058), t189812, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t189809, NM(210), SITE(120059), t189810, uint32_t(3)); }); });
(void)({ const Value t189813 = P15_80593; ({ const Value t189814[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t189813, NM(488), SITE(120060), t189814, uint32_t(5)); }); });
(void)({ const Value t189815 = P15_80593; ({ const Value t189816[] = {({ Value t189817 = listed({TX(11892), TX(12841), TX(12842)}); element(t189817, Jmod(num(get(i_80591, NM(516), SITE(120061))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t189815, NM(39), SITE(120062), t189816, uint32_t(5)); }); });
(void)({ const Value t189818 = P15_80593; ({ const Value t189819[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_80591, NM(516), SITE(120063)), made(SHAPE(514), {Value(1.0)})}; invoke(t189818, NM(495), SITE(120064), t189819, uint32_t(10)); }); });
(void)({ const Value t189820 = P15_80593; ({ const Value t189821[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_80591, NM(516), SITE(120065)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t189820, NM(495), SITE(120066), t189821, uint32_t(10)); }); });
(void)({ const Value t189822 = P15_80593; ({ const Value t189823[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t189822, NM(488), SITE(120067), t189823, uint32_t(5)); }); });
(void)({ const Value t189824 = P15_80593; ({ const Value t189825[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t189824, NM(487), SITE(120068), t189825, uint32_t(2)); }); });
(void)({ const Value t189826 = P15_80593; ({ const Value t189827[] = {({ const Value t189828 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t189829[] = {Value(function(w13202, "", 1, {}, 2))}; invoke(t189828, NM(16), SITE(120069), t189829, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_80593, NM(302), SITE(120070))))))}; invoke(t189826, NM(210), SITE(120071), t189827, uint32_t(3)); }); });
(void)({ const Value t189830 = P15_80593; ({ const Value t189831[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t189830, NM(210), SITE(120072), t189831, uint32_t(3)); }); });
if (less(get(get(K2_80590, NM(504), SITE(120073)), NM(542), SITE(120074)), Value(0.2), 0)) {
{ double e_80599 = 0.0;
for (; (e_80599 < 4.0); (e_80599 = (e_80599 + 1.0))) {
{
double a2_80600 = ((-11.6) + (e_80599 * 2.5));
(void)({ const Value t189833 = P15_80593; ({ const Value t189834[] = {Value(a2_80600), Value(0.3), Value(1.8), Value(0.9), ({ Value t189835 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t189835, e_80599); })}; invoke(t189833, NM(488), SITE(120075), t189834, uint32_t(5)); }); });
(void)({ const Value t189836 = P15_80593; ({ const Value t189837[] = {Value(a2_80600), Value(0.65), Value(1.8), Value(0.2), ({ Value t189838 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t189838, e_80599); }), Value(false)}; invoke(t189836, NM(488), SITE(120076), t189837, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t189839 = P15_80593; ({ const Value t189840[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_80593, NM(190), SITE(120077)), Value(1.8)}; invoke(t189839, NM(210), SITE(120078), t189840, uint32_t(3)); }); });
(void)({ const Value t189841 = P15_80593; ({ const Value t189842[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t189841, NM(487), SITE(120079), t189842, uint32_t(2)); }); });
(void)({ const Value t189843[] = {K2_80590, Q6_80594, TX(12843), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2846, NM(1116), SITE(120080)), ({ const Value t189844[] = {K2_80590, get(i_80591, NM(516), SITE(120081))}; call(G.flick2_2853, undefined, t189844, uint32_t(2)); })}; call(G.neonText_2852, undefined, t189843, uint32_t(8)); });
(void)({ const Value t189845 = P15_80593; ({ const Value t189846[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t189845, NM(487), SITE(120082), t189846, uint32_t(2)); }); });
(void)({ const Value t189847 = P15_80593; ({ const Value t189848[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t189847, NM(210), SITE(120083), t189848, uint32_t(3)); }); });
(void)({ const Value t189849[] = {K2_80590, i_80591, Value((num(get(i_80591, NM(522), SITE(120084))) - 1.0)), listed({listed({Value((-22.0)), TX(187), element(G.PAINT_3012, 4.0)}), listed({Value(9.0), TX(766), TX(12844), Value(1.0), Value(7.0)})})}; call(G.cars2_3009, undefined, t189849, uint32_t(4)); });
(void)({ const Value t189850[] = {K2_80590, i_80591, Value((num(get(i_80591, NM(522), SITE(120085))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1587), {Value(2.0), TX(12503), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(277), {Value(1.0), TX(1078)})})})}; call(G.people3_3008, undefined, t189850, uint32_t(4)); });
return undefined;
}
// function 95082
Value w13283(const Call& c) { Globals& G = *now_; (void)c;   const double a2_81142 = num(c.fn->held_()[0]); const double W9_81132 = num(c.fn->held_()[1]);  Value q2_81145 = c[0]; 
return listed({listed({Value((a2_81142 + ((num(q2_81145) * W9_81132) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_81145)) / 6.0)))))}), listed({Value((a2_81142 + (W9_81132 * num(({ const Value t191468[] = {Value((num(q2_81145) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t191468, uint32_t(3)); }))))), Value(3.0)})});
}
// sunkcar 95405
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81386 = c[0]; Value q2_81387 = c[1]; Value T6_81388 = c[2]; 
Value P15_81389 = f419(K2_81386, T6_81388, made(SHAPE(273), {Value((less(({ const Value t192024 = T6_81388; ({ const Value t192025[] = {Value(1.0)}; invoke(t192024, NM(61), SITE(121448), t192025, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192026 = get(K2_81386, NM(186), SITE(121449)); invoke(t192026, NM(35), SITE(121450), nullptr, uint32_t(0)); });
(void)({ const Value t192027 = get(K2_81386, NM(186), SITE(121451)); invoke(t192027, NM(119), SITE(121452), nullptr, uint32_t(0)); });
(void)({ const Value t192028 = get(K2_81386, NM(186), SITE(121453)); ({ const Value t192029[] = {Value((num(get(T6_81388, NM(7), SITE(121454))) - 90.0)), Value((num(get(T6_81388, NM(8), SITE(121455))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t192028, NM(120), SITE(121456), t192029, uint32_t(4)); }); });
(void)({ const Value t192030 = get(K2_81386, NM(186), SITE(121457)); invoke(t192030, NM(121), SITE(121458), nullptr, uint32_t(0)); });
(void)({ const Value t192031 = get(K2_81386, NM(186), SITE(121459)); ({ const Value t192032[] = {get(T6_81388, NM(7), SITE(121460)), get(T6_81388, NM(8), SITE(121461))}; invoke(t192031, NM(187), SITE(121462), t192032, uint32_t(2)); }); });
(void)({ const Value t192033 = get(K2_81386, NM(186), SITE(121463)); ({ const Value t192034[] = {Value((0.16 * num(get(P15_81389, NM(370), SITE(121464)))))}; invoke(t192033, NM(279), SITE(121465), t192034, uint32_t(1)); }); });
(void)({ const Value t192035 = get(K2_81386, NM(186), SITE(121466)); ({ const Value t192036[] = {Value((-num(get(T6_81388, NM(7), SITE(121467))))), Value((-num(get(T6_81388, NM(8), SITE(121468)))))}; invoke(t192035, NM(187), SITE(121469), t192036, uint32_t(2)); }); });
(void)({ const Value t192037 = P15_81389; ({ const Value t192038[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t192037, NM(487), SITE(121470), t192038, uint32_t(2)); }); });
(void)({ const Value t192039 = P15_81389; ({ const Value t192040[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t192039, NM(487), SITE(121471), t192040, uint32_t(2)); }); });
(void)({ const Value t192041 = get(K2_81386, NM(186), SITE(121472)); invoke(t192041, NM(40), SITE(121473), nullptr, uint32_t(0)); });
(void)({ const Value t192042 = P15_81389; ({ const Value t192043[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t192044 = K2_81386; ({ const Value t192045[] = {({ const Value t192046 = K2_81386; ({ const Value t192047[] = {get(get(K2_81386, NM(207), SITE(121474)), NM(104), SITE(121475)), G.WHITE3_1030, Value((0.3 * num(get(get(K2_81386, NM(207), SITE(121476)), NM(502), SITE(121477)))))}; invoke(t192046, NM(480), SITE(121478), t192047, uint32_t(3)); }); }), Value(0.5)}; invoke(t192044, NM(479), SITE(121479), t192045, uint32_t(2)); }); }), Value(1.4)}; invoke(t192042, NM(210), SITE(121480), t192043, uint32_t(3)); }); });
return undefined;
}
// balloons 95606
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81505 = c[0]; Value q2_81506 = c[1]; Value T6_81507 = c[2]; 
Value h0_81508 = get(K2_81505, NM(633), SITE(121641)); double calm2_81509 = ({ double t192313 = ({ Value t192309 = ({ const Value t192307[] = {h0_81508, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t192307, uint32_t(3)); }); (num(t192309) * (1.0 - num(({ const Value t192308[] = {h0_81508, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t192308, uint32_t(3)); })))); }); (t192313 + ({ Value t192312 = ({ const Value t192310[] = {h0_81508, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t192310, uint32_t(3)); }); (num(t192312) * (1.0 - num(({ const Value t192311[] = {h0_81508, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t192311, uint32_t(3)); })))); })); });
if ((calm2_81509 < 0.03)) {
return undefined;
}
(void)({ const Value t192314 = get(K2_81505, NM(186), SITE(121642)); const Value t192316 = get(t192314, NM(30), SITE(121643)); const double t192317 = (num(t192316) * calm2_81509); set(t192314, NM(30), Value(t192317), SITE(121644)); t192317; });
Value P15_81510 = f419(K2_81505, T6_81507, undefined); Value t_81511 = get(K2_81505, NM(507), SITE(121645));
{ Box* e_81512 = box(Value(0.0));
for (bool t192318 = false;; t192318 = true) { if (t192318) { e_81512 = box(e_81512->v); (e_81512->v = Value((num(e_81512->v) + 1.0)));
 } if (!less(e_81512->v, Value(6.0), 0)) break;
{
double a2_81514 = ({ double t192320 = ((-110.0) + (220.0 * num(f13354(1.0, q2_81506, e_81512)))); (t192320 + (9.0 * std::sin(num(({ double t192319 = (num(t_81511) * 0.03); add(Value(t192319), e_81512->v); }))))); }); double b_81515 = ({ double t192322 = (22.0 + (70.0 * num(f13354(2.0, q2_81506, e_81512)))); (t192322 + (3.0 * std::sin(({ double t192321 = (num(t_81511) * 0.08); (t192321 + (num(e_81512->v) * 2.0)); })))); }); double r4_81516 = (7.6 + (2.0 * num(f13354(3.0, q2_81506, e_81512)))); Value c1_81517 = ({ Value t192323 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t192323, e_81512->v); }); Value c2_81518 = ({ Value t192324 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t192324, Jmod(num(e_81512->v), 3.0)); });
Value L5_81519 = Value(array());
{ double k_81522 = 0.0;
for (; (k_81522 <= 14.0); (k_81522 = (k_81522 + 1.0))) {
{
double u_81523 = ((-0.62) + (((M_PI + 1.24) * k_81522) / 14.0));
(void)({ const Value t192326 = L5_81519; ({ const Value t192327[] = {listed({Value((a2_81514 + (r4_81516 * std::cos(u_81523)))), Value((b_81515 + ((r4_81516 * 1.04) * std::sin(u_81523))))})}; invoke(t192326, NM(2), SITE(121646), t192327, uint32_t(1)); }); });
}
} }
(void)({ const Value t192328 = L5_81519; ({ const Value t192329[] = {listed({Value((a2_81514 - (r4_81516 * 0.16))), Value((b_81515 - (r4_81516 * 1.28)))}), listed({Value((a2_81514 + (r4_81516 * 0.16))), Value((b_81515 - (r4_81516 * 1.28)))})}; invoke(t192328, NM(2), SITE(121647), t192329, uint32_t(2)); }); });
(void)({ const Value t192330 = P15_81510; ({ const Value t192331[] = {L5_81519, c1_81517}; invoke(t192330, NM(487), SITE(121648), t192331, uint32_t(2)); }); });
(void)({ const Value t192332 = P15_81510; ({ const Value t192333[] = {listed({listed({Value((a2_81514 - (r4_81516 * 0.36))), Value((b_81515 + (r4_81516 * 0.96)))}), listed({Value((a2_81514 + (r4_81516 * 0.36))), Value((b_81515 + (r4_81516 * 0.96)))}), listed({Value((a2_81514 + (r4_81516 * 0.44))), Value(b_81515)}), listed({Value((a2_81514 + (r4_81516 * 0.08))), Value((b_81515 - (r4_81516 * 1.26)))}), listed({Value((a2_81514 - (r4_81516 * 0.08))), Value((b_81515 - (r4_81516 * 1.26)))}), listed({Value((a2_81514 - (r4_81516 * 0.44))), Value(b_81515)})}), c2_81518, Value(false)}; invoke(t192332, NM(487), SITE(121649), t192333, uint32_t(3)); }); });
(void)({ const Value t192334 = P15_81510; ({ const Value t192335[] = {listed({listed({Value((a2_81514 + (r4_81516 * 0.4))), Value((b_81515 + (r4_81516 * 0.9)))}), listed({Value((a2_81514 + r4_81516)), Value(b_81515)}), listed({Value((a2_81514 + (r4_81516 * 0.7))), Value((b_81515 - (r4_81516 * 0.6)))}), listed({Value((a2_81514 + (r4_81516 * 0.16))), Value((b_81515 - (r4_81516 * 1.28)))}), listed({Value((a2_81514 + (r4_81516 * 0.7))), Value(b_81515)})}), Value(0.16)}; invoke(t192334, NM(215), SITE(121650), t192335, uint32_t(2)); }); });
(void)({ const Value t192336 = P15_81510; ({ const Value t192337[] = {listed({listed({listed({Value((a2_81514 - 0.8)), Value((b_81515 - (r4_81516 * 1.26)))}), listed({Value((a2_81514 - 0.6)), Value((b_81515 - (r4_81516 * 1.7)))})}), listed({listed({Value((a2_81514 + 0.8)), Value((b_81515 - (r4_81516 * 1.26)))}), listed({Value((a2_81514 + 0.6)), Value((b_81515 - (r4_81516 * 1.7)))})})}), get(P15_81510, NM(190), SITE(121651)), Value(0.7)}; invoke(t192336, NM(210), SITE(121652), t192337, uint32_t(3)); }); });
(void)({ const Value t192338 = P15_81510; ({ const Value t192339[] = {Value((a2_81514 - 0.8)), Value(((b_81515 - (r4_81516 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t192338, NM(488), SITE(121653), t192339, uint32_t(5)); }); });
double on14_81520 = (Jmax(0.0, (std::sin(({ double t192340 = (num(t_81511) * 0.5); (t192340 + (num(e_81512->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81520 > 0.02)) {
(void)({ const Value t192341 = P15_81510; ({ const Value t192342[] = {Value(a2_81514), Value((b_81515 - (r4_81516 * 1.1))), Value((r4_81516 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81520) * (0.4 + (0.6 * num(get(get(K2_81505, NM(207), SITE(121654)), NM(65), SITE(121655)))))))}; invoke(t192341, NM(498), SITE(121656), t192342, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// ranger 96246
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81887 = c[0]; Value q2_81888 = c[1]; Value T6_81889 = c[2]; 
(void)({ const Value t193266[] = {K2_81887, q2_81888, Value((-4.6)), TX(186), Value(4.9), TX(2287)}; call(G.lying2_3033, undefined, t193266, uint32_t(6)); });
(void)({ const Value t193267[] = {K2_81887, q2_81888, Value(0.2), made(SHAPE(2007), {Value(1.0), Value(2.0), TX(12955), TX(12956), TX(12957), TX(1080)})}; call(G.one7_3028, undefined, t193267, uint32_t(4)); });
{ double e_81890 = 0.0;
for (; (e_81890 < 4.0); (e_81890 = (e_81890 + 1.0))) {
(void)({ const Value t193269[] = {K2_81887, q2_81888, Value((2.0 + (e_81890 * 0.9))), made(SHAPE(1980), {Value((-1.0)), Value((((e_81890 == 1.0) || (e_81890 == 3.0)) ? 0.7 : 1.0)), ((e_81890 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))}), Value((e_81890 + 1.0))}; call(G.one7_3028, undefined, t193269, uint32_t(5)); });
} }
return undefined;
}
// blackpyramid 96538
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82120 = c[0]; Value i_82121 = c[1]; Value T6_82122 = c[2]; 
Value P15_82123 = ({ const Value t193776[] = {K2_82120, T6_82122}; call(G.kit4_3044, undefined, t193776, uint32_t(2)); }); double H7_82124 = 107.0; double W9_82125 = 98.0; Value c2_82126 = get(K2_82120, NM(186), SITE(122559)); Value d_82127 = get(get(K2_82120, NM(207), SITE(122560)), NM(65), SITE(122561)); Value L5_82128 = get(K2_82120, NM(207), SITE(122562)); double sun_82129 = ({ Value t193778 = ({ const Value t193777[] = {K2_82120}; call(G.sunSide_1027, undefined, t193777, uint32_t(1)); }); (num(t193778) * num(get(P15_82123, NM(370), SITE(122563)))); });
if (less(d_82127, Value(0.1), 1)) {
{
Value g_82132 = ({ const Value t193779 = c2_82126; ({ const Value t193780[] = {Value(0.0), ({ const Value t193781 = P15_82123; ({ const Value t193782[] = {Value(H7_82124)}; invoke(t193781, NM(485), SITE(122564), t193782, uint32_t(1)); }); }), Value(0.0), ({ const Value t193783 = P15_82123; ({ const Value t193784[] = {Value((H7_82124 + 420.0))}; invoke(t193783, NM(485), SITE(122565), t193784, uint32_t(1)); }); })}; invoke(t193779, NM(301), SITE(122566), t193780, uint32_t(4)); }); });
(void)({ const Value t193785 = g_82132; ({ const Value t193786[] = {Value(0.0), ({ const Value t193787 = K2_82120; ({ const Value t193788[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_82127)))}; invoke(t193787, NM(479), SITE(122567), t193788, uint32_t(2)); }); })}; invoke(t193785, NM(45), SITE(122568), t193786, uint32_t(2)); }); });
(void)({ const Value t193789 = g_82132; ({ const Value t193790[] = {Value(0.35), ({ const Value t193791 = K2_82120; ({ const Value t193792[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_82127)))}; invoke(t193791, NM(479), SITE(122569), t193792, uint32_t(2)); }); })}; invoke(t193789, NM(45), SITE(122570), t193790, uint32_t(2)); }); });
(void)({ const Value t193793 = g_82132; ({ const Value t193794[] = {Value(1.0), ({ const Value t193795 = K2_82120; ({ const Value t193796[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t193795, NM(479), SITE(122571), t193796, uint32_t(2)); }); })}; invoke(t193793, NM(45), SITE(122572), t193794, uint32_t(2)); }); });
for (Walk t193797(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t193797.next();) { const Value t193798 = listOf(t193797.now()); Value w0_82133 = element(t193798, 0.0); Value w1_82134 = element(t193798, 1.0);
{
(void)({ const Value t193799 = P15_82123; ({ const Value t193800[] = {listed({listed({Value((-num(w0_82133))), Value((H7_82124 - 1.0))}), listed({Value((-num(w1_82134))), Value((H7_82124 + 420.0))}), listed({w1_82134, Value((H7_82124 + 420.0))}), listed({w0_82133, Value((H7_82124 - 1.0))})})}; invoke(t193799, NM(314), SITE(122573), t193800, uint32_t(1)); }); });
(void)({ const Value t193801 = g_82132; set(c2_82126, NM(27), t193801, SITE(122574)); t193801; });
(void)({ const double t193802 = (less(w0_82133, Value(1.0), 1) ? 0.4 : 1.0); set(c2_82126, NM(30), Value(t193802), SITE(122575)); t193802; });
(void)({ const Value t193803 = c2_82126; invoke(t193803, NM(204), SITE(122576), nullptr, uint32_t(0)); });
}
}
(void)({ const double t193804 = 1.0; set(c2_82126, NM(30), Value(t193804), SITE(122577)); t193804; });
}
}
(void)({ const Value t193805 = P15_82123; ({ const Value t193806[] = {listed({listed({Value((-W9_82125)), Value((-30.0))}), listed({Value((-W9_82125)), Value(0.0)}), listed({Value(0.0), Value(H7_82124)}), listed({Value(W9_82125), Value(0.0)}), listed({Value(W9_82125), Value((-30.0))})}), ({ const Value t193807 = K2_82120; ({ const Value t193808[] = {({ const Value t193809 = K2_82120; ({ const Value t193810[] = {({ const Value t193811 = K2_82120; ({ const Value t193812[] = {get(i_82121, NM(522), SITE(122578)), ({ const Value t193813 = L5_82128; ({ const Value t193814[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t193813, NM(193), SITE(122579), t193814, uint32_t(1)); }); })}; invoke(t193811, NM(372), SITE(122580), t193812, uint32_t(2)); }); }), get(L5_82128, NM(506), SITE(122581)), Value(0.16)}; invoke(t193809, NM(480), SITE(122582), t193810, uint32_t(3)); }); })}; invoke(t193807, NM(479), SITE(122583), t193808, uint32_t(1)); }); })}; invoke(t193805, NM(487), SITE(122584), t193806, uint32_t(2)); }); });
(void)({ const Value t193815[] = {Value(sun_82129), Value(function(w13468, "", 2, {P15_82123, Value(H7_82124), Value(W9_82125), K2_82120, L5_82128, c2_82126}, 2))}; call(G.halves_1028, undefined, t193815, uint32_t(2)); });
Value l_82130 = Value(array());
{ double y_82137 = 5.0;
for (; (y_82137 < (H7_82124 - 4.0)); (void)(y_82137 = (y_82137 + 7.0))) {
(void)({ const Value t193817 = l_82130; ({ const Value t193818[] = {listed({listed({Value(((-W9_82125) * (1.0 - (y_82137 / H7_82124)))), Value(y_82137)}), listed({Value((W9_82125 * (1.0 - (y_82137 / H7_82124)))), Value(y_82137)})})}; invoke(t193817, NM(2), SITE(122585), t193818, uint32_t(1)); }); });
} }
{ double e_82138 = (-5.0);
for (; (e_82138 <= 5.0); (e_82138 = (e_82138 + 1.0))) {
(void)({ const Value t193820 = l_82130; ({ const Value t193821[] = {listed({listed({Value(((e_82138 * W9_82125) / 5.5)), Value(0.0)}), listed({Value((((e_82138 * W9_82125) / 5.5) * 0.12)), Value((H7_82124 * 0.88))})})}; invoke(t193820, NM(2), SITE(122586), t193821, uint32_t(1)); }); });
} }
(void)({ const Value t193822 = P15_82123; ({ const Value t193823[] = {l_82130, ({ const Value t193824 = K2_82120; ({ const Value t193825[] = {({ const Value t193826 = K2_82120; ({ const Value t193827[] = {get(L5_82128, NM(506), SITE(122587)), G.BLACK3_1032, Value(0.3)}; invoke(t193826, NM(480), SITE(122588), t193827, uint32_t(3)); }); }), Value(0.3)}; invoke(t193824, NM(479), SITE(122589), t193825, uint32_t(2)); }); }), Value(0.7)}; invoke(t193822, NM(210), SITE(122590), t193823, uint32_t(3)); }); });
if (less(d_82127, Value(0.02), 1)) {
{
{ double f3_82140 = 0.0;
for (; (f3_82140 < 13.0); (f3_82140 = (f3_82140 + 1.0))) {
{
double y_82141 = (5.0 + (f3_82140 * 7.0)); double w_82142 = ((W9_82125 * (1.0 - (y_82141 / H7_82124))) - 4.0); double n3_82143 = std::floor((w_82142 / 5.0));
{ double e_82144 = (-n3_82143);
for (; (e_82144 <= n3_82143); (e_82144 = (e_82144 + 1.0))) {
{
Value h4_82145 = ({ const Value t193830[] = {get(i_82121, NM(516), SITE(122591)), Value(f3_82140), Value(e_82144)}; call(G.hash_268, undefined, t193830, uint32_t(3)); });
if (less(h4_82145, Value(0.3), 0)) {
(void)({ const Value t193831 = P15_82123; ({ const Value t193832[] = {Value(((e_82144 * 5.0) + 1.2)), Value((y_82141 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_82123, NM(302), SITE(122592)))))), G.WARM3_1031, Value(0.75), ({ const Value t193833[] = {Value(f3_82140), Value(e_82144)}; call(G.hash_268, undefined, t193833, uint32_t(2)); })}; invoke(t193831, NM(133), SITE(122593), t193832, uint32_t(6)); }); });
}
}
} }
}
} }
double u_82139 = Jmod((num(get(K2_82120, NM(507), SITE(122594))) * 0.35), 1.0);
for (Walk t193834(listed({Value((-1.0)), Value(1.0)})); t193834.next();) { Value s2_82146 = t193834.now();
{
(void)({ const Value t193835[] = {K2_82120, P15_82123, listed({listed({listed({Value((num(s2_82146) * W9_82125)), Value(0.0)}), listed({Value(0.0), Value(H7_82124)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2851, undefined, t193835, uint32_t(5)); });
{ double e_82147 = 0.0;
for (; (e_82147 < 9.0); (e_82147 = (e_82147 + 1.0))) {
{
double v_82148 = ((e_82147 + u_82139) / 9.0);
(void)({ const Value t193837 = P15_82123; ({ const Value t193838[] = {Value(((num(s2_82146) * W9_82125) * (1.0 - v_82148))), Value((H7_82124 * v_82148)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t193837, NM(133), SITE(122595), t193838, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t193839 = P15_82123; ({ const Value t193840[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t193839, NM(487), SITE(122596), t193840, uint32_t(2)); }); });
(void)({ const Value t193841 = P15_82123; ({ const Value t193842[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t193841, NM(215), SITE(122597), t193842, uint32_t(2)); }); });
{ double e_82149 = 0.0;
for (; (e_82149 < 7.0); (e_82149 = (e_82149 + 1.0))) {
(void)({ const Value t193844 = P15_82123; ({ const Value t193845[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_82149 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_82149 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t193844, NM(210), SITE(122598), t193845, uint32_t(3)); }); });
} }
(void)({ const Value t193846[] = {K2_82120, P15_82123, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_3049, undefined, t193846, uint32_t(5)); });
Value S44_82131 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t193847 = P15_82123; ({ const Value t193848[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S44_82131}; invoke(t193847, NM(487), SITE(122599), t193848, uint32_t(2)); }); });
(void)({ const Value t193849 = P15_82123; ({ const Value t193850[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S44_82131}; invoke(t193849, NM(487), SITE(122600), t193850, uint32_t(2)); }); });
(void)({ const Value t193851 = P15_82123; ({ const Value t193852[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t193851, NM(487), SITE(122601), t193852, uint32_t(2)); }); });
(void)({ const Value t193853 = P15_82123; ({ const Value t193854[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S44_82131}; invoke(t193853, NM(487), SITE(122602), t193854, uint32_t(2)); }); });
(void)({ const Value t193855 = P15_82123; ({ const Value t193856[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t193855, NM(210), SITE(122603), t193856, uint32_t(3)); }); });
{ double e_82150 = 0.0;
for (; (e_82150 < 4.0); (e_82150 = (e_82150 + 1.0))) {
(void)({ const Value t193858 = P15_82123; ({ const Value t193859[] = {listed({listed({listed({Value((29.0 + e_82150)), Value((28.0 - (e_82150 * 2.4)))}), listed({Value((31.4 + (e_82150 * 0.6))), Value((17.0 + e_82150))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t193858, NM(210), SITE(122604), t193859, uint32_t(3)); }); });
} }
(void)({ const Value t193860 = P15_82123; ({ const Value t193861[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t193860, NM(215), SITE(122605), t193861, uint32_t(2)); }); });
(void)({ const Value t193862[] = {K2_82120, P15_82123, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_3049, undefined, t193862, uint32_t(5)); });
(void)({ const Value t193863 = P15_82123; ({ const Value t193864[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t193863, NM(488), SITE(122606), t193864, uint32_t(5)); }); });
(void)({ const Value t193865 = P15_82123; ({ const Value t193866[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_82121, NM(516), SITE(122607)), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t193865, NM(495), SITE(122608), t193866, uint32_t(10)); }); });
for (Walk t193867(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t193867.next();) { Value a2_82151 = t193867.now();
(void)({ const Value t193868[] = {P15_82123, a2_82151, Value(0.0), Value((12.0 + double(i32(num(a2_82151)) & i32(3.0)))), Value(double(i32(num(a2_82151)) & i32(15.0)))}; call(G.palm2_2727, undefined, t193868, uint32_t(5)); });
}
return undefined;
}
// raftcamp 97092
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82451 = c[0]; Value i_82452 = c[1]; Value T6_82453 = c[2]; 
Value P15_82454 = ({ const Value t194803[] = {K2_82451, ({ const Value t194804[] = {K2_82451, i_82452, T6_82453}; call(G.atRoad_3046, undefined, t194804, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194803, uint32_t(2)); });
{
Value G23_82459 = get(({ Value t194807 = get(K2_82451, NM(619), SITE(123153)); element(t194807, get(({ const Value t194805 = get(K2_82451, NM(515), SITE(123154)); ({ const Value t194806[] = {get(i_82452, NM(103), SITE(123155)), Value(12.0)}; invoke(t194805, NM(81), SITE(123156), t194806, uint32_t(2)); }); }), NM(623), SITE(123157))); }), NM(611), SITE(123158));
(void)({ const Value t194808 = P15_82454; ({ const Value t194809[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t194810 = K2_82451; ({ const Value t194811[] = {({ const Value t194812 = K2_82451; ({ const Value t194813[] = {Value(0.0), ({ const Value t194814 = get(K2_82451, NM(207), SITE(123159)); ({ const Value t194815[] = {(truthy(({ const Value t194816 = global(NM(122), SITE(123160)); ({ const Value t194817[] = {G23_82459}; invoke(t194816, NM(773), SITE(123161), t194817, uint32_t(1)); }); })) ? G23_82459 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t194814, NM(193), SITE(123162), t194815, uint32_t(1)); }); })}; invoke(t194812, NM(372), SITE(123163), t194813, uint32_t(2)); }); })}; invoke(t194810, NM(479), SITE(123164), t194811, uint32_t(1)); }); }), Value(false)}; invoke(t194808, NM(487), SITE(123165), t194809, uint32_t(3)); }); });
}
(void)f13508((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82454);
(void)f13508((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82454);
for (Walk t194818(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t194818.next();) { const Value t194819 = listOf(t194818.now()); Value a2_82460 = element(t194819, 0.0); Value q2_82461 = element(t194819, 1.0);
{
(void)({ const Value t194820 = P15_82454; ({ const Value t194821[] = {listed({listed({Value((num(a2_82460) - 1.7)), Value(0.0)}), listed({Value((num(a2_82460) - 0.3)), Value(1.3)}), listed({add(a2_82460, Value(0.4)), Value(1.3)}), listed({add(a2_82460, Value(1.7)), Value(0.0)})}), q2_82461}; invoke(t194820, NM(487), SITE(123166), t194821, uint32_t(2)); }); });
(void)({ const Value t194822 = P15_82454; ({ const Value t194823[] = {listed({listed({add(a2_82460, Value(0.4)), Value(1.3)}), listed({add(a2_82460, Value(1.7)), Value(0.0)}), listed({add(a2_82460, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t194822, NM(215), SITE(123167), t194823, uint32_t(2)); }); });
if (less(get(get(K2_82451, NM(207), SITE(123168)), NM(65), SITE(123169)), Value(0.3), 1)) {
(void)({ const Value t194824 = P15_82454; ({ const Value t194825[] = {a2_82460, Value(0.5), Value(2.0), G.WARM3_1031, Value(0.5)}; invoke(t194824, NM(498), SITE(123170), t194825, uint32_t(5)); }); });
}
}
}
(void)({ const Value t194826 = P15_82454; ({ const Value t194827[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194826, NM(488), SITE(123171), t194827, uint32_t(5)); }); });
(void)({ const Value t194828 = P15_82454; ({ const Value t194829[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82454, NM(190), SITE(123172)), Value(1.0)}; invoke(t194828, NM(210), SITE(123173), t194829, uint32_t(3)); }); });
(void)({ const Value t194830 = P15_82454; ({ const Value t194831[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t194830, NM(488), SITE(123174), t194831, uint32_t(5)); }); });
(void)({ const Value t194832 = P15_82454; ({ const Value t194833[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t194832, NM(499), SITE(123175), t194833, uint32_t(7)); }); });
if (less(get(get(K2_82451, NM(207), SITE(123176)), NM(65), SITE(123177)), Value(0.3), 1)) {
(void)({ const Value t194834 = P15_82454; ({ const Value t194835[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t194834, NM(498), SITE(123178), t194835, uint32_t(5)); }); });
}
if (less(get(get(K2_82451, NM(504), SITE(123179)), NM(542), SITE(123180)), Value(0.3), 0)) {
(void)({ const Value t194836 = listed({listed({Value((-8.0)), made(SHAPE(1964), {Value((-1.0)), TX(1080), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1574), {Value(1.0), TX(1080)})}), listed({Value(4.4), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}), listed({Value(5.4), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}), listed({Value(9.6), made(SHAPE(277), {Value((-1.0)), TX(1078)})})}); ({ const Value t194837[] = {Value(function(w13510, "", 2, {K2_82451, i_82452}, 2))}; invoke(t194836, NM(21), SITE(123181), t194837, uint32_t(1)); }); });
}
return undefined;
}
// night3 97388
Value w13518(const Call& c) { (void)c;     Value e_82493 = c[0]; 
return Value(less(get(e_82493, NM(65), SITE(123242)), Value(0.75), 1));
}
// snow 97424
Value w13524(const Call& c) { (void)c;     Value d_82523 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82523) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// roofbags 98270
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82879 = c[0]; Value a2_82880 = c[1]; Value b_82881 = c[2]; Value y_82882 = c[3]; 
Value x_82883 = a2_82880;
{ double i_82884 = 0.0;
for (; ({ Value t195381 = x_82883; less(t195381, Value((num(b_82881) - 0.3)), 0); }); (i_82884 = (i_82884 + 1.0))) {
{
double w_82885 = (0.42 + (0.4 * num(({ const Value t195382[] = {Value(i_82884), Value(5.0)}; call(G.hash_268, undefined, t195382, uint32_t(2)); })))); double h4_82886 = (0.26 + (0.34 * num(({ const Value t195383[] = {Value(i_82884), Value(6.0)}; call(G.hash_268, undefined, t195383, uint32_t(2)); }))));
(void)({ const Value t195384 = c2_82879; ({ const Value t195385[] = {x_82883, add(y_82882, Value(0.05)), Value(Jmin(w_82885, (num(b_82881) - num(x_82883)))), Value(h4_82886)}; invoke(t195384, NM(120), SITE(123380), t195385, uint32_t(4)); }); });
if (less(({ const Value t195386[] = {Value(i_82884), Value(7.0)}; call(G.hash_268, undefined, t195386, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t195387 = c2_82879; ({ const Value t195388[] = {add(x_82883, Value(0.06)), add(add(y_82882, Value(0.05)), Value(h4_82886)), Value((w_82885 * 0.6)), Value(0.2)}; invoke(t195387, NM(120), SITE(123381), t195388, uint32_t(4)); }); });
}
(void)(x_82883 = add(x_82883, Value((w_82885 + 0.03))));
}
} }
(void)({ const Value t195389 = c2_82879; ({ const Value t195390[] = {a2_82880, add(y_82882, Value(0.05))}; invoke(t195389, NM(326), SITE(123382), t195390, uint32_t(2)); }); });
(void)({ const Value t195391 = c2_82879; ({ const Value t195392[] = {b_82881, add(y_82882, Value(0.05))}; invoke(t195391, NM(276), SITE(123383), t195392, uint32_t(2)); }); });
return Value(true);
}
// devil 98859
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83361 = c[0]; Value q2_83362 = c[1]; Value T6_83363 = c[2]; 
const Value t196575 = K2_83361; needObject(t196575); Value c2_83364 = get(t196575, NM(186), SITE(124112)); double u_83365 = Jmod(num(({ double t196578 = (num(get(K2_83361, NM(507), SITE(124113))) * 0.012); add(Value(t196578), ({ const Value t196576 = T6_83363; ({ const Value t196577[] = {Value(1.0)}; invoke(t196576, NM(61), SITE(124114), t196577, uint32_t(1)); }); })); })), 1.0); Value X_83366 = add(get(q2_83362, NM(103), SITE(124115)), Value(((u_83365 - 0.5) * 420.0))); double a2_83367 = (std::sin((u_83365 * M_PI)) * 0.5); Value x_83368 = ({ const Value t196579 = K2_83361; ({ const Value t196580[] = {X_83366, get(q2_83362, NM(522), SITE(124116))}; invoke(t196579, NM(523), SITE(124117), t196580, uint32_t(2)); }); }); Value y_83369 = ({ const Value t196581 = K2_83361; ({ const Value t196582[] = {({ const Value t196583 = get(K2_83361, NM(104), SITE(124118)); ({ const Value t196584[] = {X_83366, get(q2_83362, NM(522), SITE(124119))}; invoke(t196583, NM(81), SITE(124120), t196584, uint32_t(2)); }); }), get(q2_83362, NM(522), SITE(124121))}; invoke(t196581, NM(524), SITE(124122), t196582, uint32_t(2)); }); }); double H7_83370 = (60.0 + (50.0 * num(({ const Value t196585 = T6_83363; ({ const Value t196586[] = {Value(2.0)}; invoke(t196585, NM(61), SITE(124123), t196586, uint32_t(1)); }); }))));
{ double j_83371 = 0.0;
for (; (j_83371 < 22.0); (j_83371 = (j_83371 + 1.0))) {
{
double h4_83372 = (j_83371 / 22.0); double w_83373 = ((1.6 + ((h4_83372 * h4_83372) * 9.0)) * num(get(T6_83363, NM(302), SITE(124124)))); double s2_83374 = ((std::sin(({ double t196588 = (num(get(K2_83361, NM(507), SITE(124125))) * 5.0); (t196588 - (j_83371 * 0.9)); })) * w_83373) * 0.5);
(void)({ const Value t196597 = ({ const Value t196589 = K2_83361; ({ const Value t196590[] = {({ const Value t196591 = K2_83361; ({ const Value t196592[] = {({ const Value t196593 = K2_83361; ({ const Value t196594[] = {get(q2_83362, NM(522), SITE(124126))}; invoke(t196593, NM(372), SITE(124127), t196594, uint32_t(1)); }); }), ({ const Value t196595 = K2_83361; ({ const Value t196596[] = {get(get(K2_83361, NM(207), SITE(124128)), NM(506), SITE(124129)), G.WARM13_3110, Value(0.2)}; invoke(t196595, NM(480), SITE(124130), t196596, uint32_t(3)); }); }), Value(0.5)}; invoke(t196591, NM(480), SITE(124131), t196592, uint32_t(3)); }); }), Value(((a2_83367 * 0.28) * (1.0 - (h4_83372 * 0.8))))}; invoke(t196589, NM(479), SITE(124132), t196590, uint32_t(2)); }); }); set(c2_83364, NM(27), t196597, SITE(124133)); t196597; });
(void)({ const Value t196598 = c2_83364; invoke(t196598, NM(119), SITE(124134), nullptr, uint32_t(0)); });
(void)({ const Value t196599 = c2_83364; ({ const Value t196600[] = {({ Value t196601 = add(x_83368, Value(s2_83374)); add(t196601, Value(((((h4_83372 * h4_83372) * 14.0) * num(get(T6_83363, NM(302), SITE(124135)))) * 0.8))); }), Value((num(y_83369) - ((h4_83372 * H7_83370) * num(get(T6_83363, NM(302), SITE(124136)))))), Value(w_83373), Value(((H7_83370 * num(get(T6_83363, NM(302), SITE(124137)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196599, NM(324), SITE(124138), t196600, uint32_t(7)); }); });
(void)({ const Value t196602 = c2_83364; invoke(t196602, NM(204), SITE(124139), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// domes 99240
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83603 = c[0]; Value i_83604 = c[1]; Value T6_83605 = c[2]; 
Value P15_83606 = ({ const Value t197297[] = {K2_83603, i_83604, T6_83605}; call(G.at9_3141, undefined, t197297, uint32_t(3)); }); double n3_83607 = (3.0 + double(i32((num(({ const Value t197298 = T6_83605; ({ const Value t197299[] = {Value(1.0)}; invoke(t197298, NM(61), SITE(124626), t197299, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83608 = 1.5;
{ double e_83609 = 0.0;
for (; (e_83609 < n3_83607); (e_83609 = (e_83609 + 1.0))) {
{
double x_83610 = ({ double t197303 = ((e_83609 - (n3_83607 / 2.0)) * 34.0); (t197303 + (10.0 * num(({ const Value t197301 = T6_83605; ({ const Value t197302[] = {Value((e_83609 + 4.0))}; invoke(t197301, NM(61), SITE(124627), t197302, uint32_t(1)); }); })))); }); double R6_83611 = ((6.0 + (5.0 * num(({ const Value t197304 = T6_83605; ({ const Value t197305[] = {Value((e_83609 + 9.0))}; invoke(t197304, NM(61), SITE(124628), t197305, uint32_t(1)); }); })))) * k_83608); Value l_83612 = Value(array());
{ double q2_83613 = 0.0;
for (; (q2_83613 <= 10.0); (q2_83613 = (q2_83613 + 1.0))) {
{
double a2_83614 = (M_PI * (1.0 - (q2_83613 / 10.0)));
(void)({ const Value t197307 = l_83612; ({ const Value t197308[] = {listed({Value((x_83610 + (std::cos(a2_83614) * R6_83611))), Value(((R6_83611 * 0.7) + (std::sin(a2_83614) * R6_83611)))})}; invoke(t197307, NM(2), SITE(124629), t197308, uint32_t(1)); }); });
}
} }
(void)({ const Value t197309 = P15_83606; ({ const Value t197310[] = {Value((x_83610 - (R6_83611 * 0.96))), Value((-4.0)), Value((R6_83611 * 1.92)), Value(((R6_83611 * 0.7) + 4.0)), ({ const Value t197311 = T6_83605; ({ const Value t197312[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t197311, NM(484), SITE(124630), t197312, uint32_t(1)); }); }), Value(false)}; invoke(t197309, NM(488), SITE(124631), t197310, uint32_t(6)); }); });
(void)({ const Value t197313 = P15_83606; ({ const Value t197314[] = {l_83612, ({ const Value t197315 = T6_83605; ({ const Value t197316[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t197315, NM(484), SITE(124632), t197316, uint32_t(1)); }); }), Value(false)}; invoke(t197313, NM(487), SITE(124633), t197314, uint32_t(3)); }); });
(void)({ const Value t197317 = P15_83606; ({ const Value t197318[] = {({ Arr* t197319 = array(4); t197319->push(listed({Value((x_83610 + (R6_83611 * 0.3))), Value((-4.0))})); t197319->push(listed({Value((x_83610 + (R6_83611 * 0.3))), Value((R6_83611 * 0.7))})); spread(t197319, ({ const Value t197320 = l_83612; ({ const Value t197321[] = {Value(function(w13761, "", 1, {Value(x_83610), Value(R6_83611)}, 2))}; invoke(t197320, NM(70), SITE(124634), t197321, uint32_t(1)); }); })); t197319->push(listed({Value((x_83610 + (R6_83611 * 0.96))), Value((-4.0))})); Value{t197319}; }), ({ const Value t197322[] = {K2_83603}; call(G.SKIRT_3138, undefined, t197322, uint32_t(1)); }), Value(false)}; invoke(t197317, NM(487), SITE(124635), t197318, uint32_t(3)); }); });
(void)({ const Value t197323 = P15_83606; ({ const Value t197324[] = {listed({listed({listed({Value(x_83610), Value((R6_83611 * 0.75))}), listed({Value(x_83610), Value((R6_83611 * 1.7))})})}), ({ const Value t197325[] = {K2_83603}; call(G.SKIRT_3138, undefined, t197325, uint32_t(1)); }), Value(0.8)}; invoke(t197323, NM(210), SITE(124636), t197324, uint32_t(3)); }); });
(void)({ const Value t197326[] = {K2_83603, ({ const Value t197327 = get(K2_83603, NM(207), SITE(124637)); ({ const Value t197328[] = {({ const Value t197329 = T6_83605; ({ const Value t197330[] = {Value((e_83609 + 30.0))}; invoke(t197329, NM(61), SITE(124638), t197330, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t197327, NM(220), SITE(124639), t197328, uint32_t(4)); }); }), Value(function(w13762, "", 0, {P15_83606, Value(x_83610), Value(R6_83611), K2_83603}, 2))}; call(G.show_3106, undefined, t197326, uint32_t(3)); });
}
} }
return undefined;
}
// camping 99361
Value w13774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83682 = c[0]; Value i_83683 = c[1]; Value T6_83684 = c[2]; 
if (truthy(({ const Value t197581[] = {K2_83682, i_83683, Value((-14.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197581, uint32_t(4)); }))) {
(void)({ Value t197582 = get(i_83683, NM(103), SITE(124846)); Value t197583 = get(i_83683, NM(522), SITE(124847)); Value t197584 = get(i_83683, NM(516), SITE(124848)); f3013(K2_83682, t197582, t197583, t197584, made(SHAPE(2064), {get(T6_83684, NM(484), SITE(124849)), get(T6_83684, NM(49), SITE(124850))})); });
}
return undefined;
}
// shoes 100543
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84162 = c[0]; 
const Value t199044 = S44_84162; needObject(t199044); Value P15_84163 = get(t199044, NM(892), SITE(125779)); Value mat5_84164 = get(t199044, NM(484), SITE(125780)); Value r4_84165 = get(t199044, NM(61), SITE(125781));
(void)({ const Value t199045 = P15_84163; ({ const Value t199046[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t199047[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_84164, undefined, t199047, uint32_t(1)); })}; invoke(t199045, NM(487), SITE(125782), t199046, uint32_t(2)); }); });
(void)({ const Value t199048 = S44_84162; ({ const Value t199049[] = {Value(function(w13880, "", 0, {P15_84163, mat5_84164, S44_84162}, 2))}; invoke(t199048, NM(233), SITE(125783), t199049, uint32_t(1)); }); });
(void)({ const Value t199050[] = {S44_84162, Value((-0.7))}; call(G.seller_3176, undefined, t199050, uint32_t(2)); });
(void)({ const Value t199051[] = {S44_84162, listed({Value(1.2)})}; call(G.buyers_3177, undefined, t199051, uint32_t(2)); });
if (less(({ const Value t199052[] = {Value(9.0)}; call(r4_84165, undefined, t199052, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t199053[] = {S44_84162, Value(1.6), ({ const Value t199054 = S44_84162; ({ const Value t199055[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199054, NM(1137), SITE(125784), t199055, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t199053, uint32_t(3)); });
}
return undefined;
}
// ruins 102242
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84901 = c[0]; Value i_84902 = c[1]; Value T6_84903 = c[2]; 
const Value t200706 = T6_84903; needObject(t200706); Value r4_84904 = get(t200706, NM(61), SITE(126692)); double dir_84905 = (less(({ const Value t200707[] = {Value(1.0)}; call(r4_84904, undefined, t200707, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84906 = ({ const Value t200708[] = {K2_84901, get(T6_84903, NM(481), SITE(126693)), add(get(T6_84903, NM(8), SITE(126694)), Value(1.0)), get(T6_84903, NM(302), SITE(126695)), get(T6_84903, NM(49), SITE(126696)), Value(dir_84905)}; call(G.pen5_3198, undefined, t200708, uint32_t(6)); }); Value st6_84907 = ({ const Value t200709 = T6_84903; ({ const Value t200710[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t200709, NM(484), SITE(126697), t200710, uint32_t(1)); }); }); Value dk_84908 = ({ const Value t200711 = T6_84903; ({ const Value t200712[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t200711, NM(484), SITE(126698), t200712, uint32_t(1)); }); }); Value moss_84909 = ({ const Value t200713 = T6_84903; ({ const Value t200714[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t200713, NM(484), SITE(126699), t200714, uint32_t(1)); }); }); const Value t200715 = K2_84901; needObject(t200715); Value c2_84910 = get(t200715, NM(186), SITE(126700));
(void)({ const double t200716 = 0.9; set(c2_84910, NM(290), Value(t200716), SITE(126701)); t200716; });
(void)({ const Value t200717 = P15_84906; ({ const Value t200718[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84907}; invoke(t200717, NM(487), SITE(126702), t200718, uint32_t(2)); }); });
(void)({ const Value t200719 = P15_84906; ({ const Value t200720[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84907}; invoke(t200719, NM(487), SITE(126703), t200720, uint32_t(2)); }); });

(void)f14029((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t200721[] = {Value(5.0)}; call(r4_84904, undefined, t200721, uint32_t(1)); })))), 40.0, r4_84904, P15_84906, st6_84907, K2_84901, T6_84903);
(void)f14029(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t200722[] = {Value(6.0)}; call(r4_84904, undefined, t200722, uint32_t(1)); })))), 60.0, r4_84904, P15_84906, st6_84907, K2_84901, T6_84903);
(void)f14029(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t200723[] = {Value(7.0)}; call(r4_84904, undefined, t200723, uint32_t(1)); })))), 80.0, r4_84904, P15_84906, st6_84907, K2_84901, T6_84903);
(void)({ const Value t200724 = P15_84906; ({ const Value t200725[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84908}; invoke(t200724, NM(488), SITE(126704), t200725, uint32_t(5)); }); });
(void)({ const Value t200726 = P15_84906; ({ const Value t200727[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84907}; invoke(t200726, NM(487), SITE(126705), t200727, uint32_t(2)); }); });
(void)({ const Value t200728 = c2_84910; invoke(t200728, NM(119), SITE(126706), nullptr, uint32_t(0)); });
for (Walk t200729(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t200729.next();) { const Value t200730 = listOf(t200729.now()); Value a2_84926 = element(t200730, 0.0); Value h4_84927 = element(t200730, 1.0);
{ double e_84928 = 0.0;
for (; (e_84928 < 6.0); (e_84928 = (e_84928 + 1.0))) {
{
Value x_84929 = add(a2_84926, Value(((e_84928 - 2.5) * 0.55)));
(void)({ const Value t200732 = c2_84910; ({ const Value t200733[] = {({ const Value t200734 = P15_84906; ({ const Value t200735[] = {a2_84926}; invoke(t200734, NM(481), SITE(126707), t200735, uint32_t(1)); }); }), ({ const Value t200736 = P15_84906; ({ const Value t200737[] = {add(h4_84927, Value(1.0))}; invoke(t200736, NM(485), SITE(126708), t200737, uint32_t(1)); }); })}; invoke(t200732, NM(326), SITE(126709), t200733, uint32_t(2)); }); });
(void)({ const Value t200738 = c2_84910; ({ const Value t200739[] = {({ const Value t200740 = P15_84906; ({ const Value t200741[] = {add(x_84929, Value(0.3))}; invoke(t200740, NM(481), SITE(126710), t200741, uint32_t(1)); }); }), ({ const Value t200742 = P15_84906; ({ const Value t200743[] = {h4_84927}; invoke(t200742, NM(485), SITE(126711), t200743, uint32_t(1)); }); }), ({ const Value t200744 = P15_84906; ({ const Value t200745[] = {Value((num(x_84929) - 0.4))}; invoke(t200744, NM(481), SITE(126712), t200745, uint32_t(1)); }); }), ({ const Value t200746 = P15_84906; ({ const Value t200747[] = {Value((num(h4_84927) * 0.5))}; invoke(t200746, NM(485), SITE(126713), t200747, uint32_t(1)); }); }), ({ const Value t200748 = P15_84906; ({ const Value t200749[] = {Value(({ double t200750 = (num(x_84929) * 1.0); (t200750 + ((e_84928 - 2.5) * 0.5)); }))}; invoke(t200748, NM(481), SITE(126714), t200749, uint32_t(1)); }); }), ({ const Value t200751 = P15_84906; ({ const Value t200752[] = {Value(0.0)}; invoke(t200751, NM(485), SITE(126715), t200752, uint32_t(1)); }); })}; invoke(t200738, NM(338), SITE(126716), t200739, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t200755 = ({ const Value t200753 = T6_84903; ({ const Value t200754[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200753, NM(484), SITE(126717), t200754, uint32_t(1)); }); }); set(c2_84910, NM(289), t200755, SITE(126718)); t200755; });
(void)({ const double t200756 = Jmax(1.2, (0.34 * num(get(T6_84903, NM(302), SITE(126719))))); set(c2_84910, NM(290), Value(t200756), SITE(126720)); t200756; });
(void)({ const Value t200757 = c2_84910; invoke(t200757, NM(291), SITE(126721), nullptr, uint32_t(0)); });
(void)({ const double t200758 = 0.9; set(c2_84910, NM(290), Value(t200758), SITE(126722)); t200758; });
for (Walk t200759(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t200759.next();) { const Value t200760 = listOf(t200759.now()); Value a2_84930 = element(t200760, 0.0); Value h4_84931 = element(t200760, 1.0); Value w_84932 = element(t200760, 2.0);
{
(void)({ const Value t200761 = P15_84906; ({ const Value t200762[] = {listed({listed({Value((num(a2_84930) - 1.0)), Value(4.4)}), listed({Value((num(a2_84930) - 0.5)), Value(6.0)}), listed({Value((num(a2_84930) - 2.8)), h4_84931}), listed({Value((num(a2_84930) - 2.0)), h4_84931}), listed({a2_84930, Value(6.8)}), listed({add(a2_84930, Value(1.6)), add(h4_84931, Value(1.4))}), listed({add(a2_84930, Value(2.4)), add(h4_84931, Value(1.2))}), listed({add(a2_84930, Value(0.6)), Value(6.0)}), listed({add(a2_84930, Value(1.0)), Value(4.4)})}), ({ const Value t200763 = T6_84903; ({ const Value t200764[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t200763, NM(484), SITE(126723), t200764, uint32_t(1)); }); }), Value(false)}; invoke(t200761, NM(487), SITE(126724), t200762, uint32_t(3)); }); });
(void)({ const Value t200765 = P15_84906; ({ const Value t200766[] = {({ const Value t200767[] = {({ Value t200768 = get(i_84902, NM(516), SITE(126725)); add(t200768, Value(double(i32(num(a2_84930)) | i32(0.0)))); }), a2_84930, h4_84931, w_84932, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3211, undefined, t200767, uint32_t(7)); }), ({ const Value t200769 = T6_84903; ({ const Value t200770[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t200769, NM(484), SITE(126726), t200770, uint32_t(1)); }); })}; invoke(t200765, NM(487), SITE(126727), t200766, uint32_t(2)); }); });
(void)({ const Value t200771 = P15_84906; ({ const Value t200772[] = {({ const Value t200773[] = {add(get(i_84902, NM(516), SITE(126728)), Value(9.0)), add(a2_84930, Value(1.4)), add(h4_84931, Value(2.2)), Value((num(w_84932) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3211, undefined, t200773, uint32_t(7)); }), ({ const Value t200774 = T6_84903; ({ const Value t200775[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200774, NM(484), SITE(126729), t200775, uint32_t(1)); }); })}; invoke(t200771, NM(487), SITE(126730), t200772, uint32_t(2)); }); });
}
}
(void)({ const Value t200776 = P15_84906; ({ const Value t200777[] = {({ const Value t200778[] = {get(i_84902, NM(516), SITE(126731)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t200778, uint32_t(7)); }), moss_84909, Value(false)}; invoke(t200776, NM(487), SITE(126732), t200777, uint32_t(3)); }); });
(void)({ const Value t200779 = P15_84906; ({ const Value t200780[] = {({ const Value t200781[] = {add(get(i_84902, NM(516), SITE(126733)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t200781, uint32_t(7)); }), moss_84909, Value(false)}; invoke(t200779, NM(487), SITE(126734), t200780, uint32_t(3)); }); });
if (less(({ const Value t200782[] = {Value(8.0)}; call(r4_84904, undefined, t200782, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84933 = 0.0;
for (; (e_84933 < 3.0); (e_84933 = (e_84933 + 1.0))) {
(void)({ const Value t200784 = K2_84901; ({ const Value t200785[] = {TX(1036), ({ Value t200786 = get(i_84902, NM(103), SITE(126735)); add(t200786, Value((dir_84905 * ((-24.0) + (e_84933 * 1.3))))); }), Value((num(get(i_84902, NM(522), SITE(126736))) - 1.0)), made(SHAPE(1957), {Value((truthy(double(i32(e_84933) & i32(1.0))) ? (-1.0) : 1.0)), TX(13119), ({ Value t200787 = get(K2_84901, NM(507), SITE(126737)); add(t200787, Value(e_84933)); })})}; invoke(t200784, NM(1161), SITE(126738), t200785, uint32_t(4)); }); });
} }
}
return undefined;
}
// express 102396
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85005 = c[0]; Value i_85006 = c[1]; Value T6_85007 = c[2]; 
const Value t201110 = T6_85007; needObject(t201110); Value r4_85008 = get(t201110, NM(61), SITE(126943)); const Value t201111 = f532(i_85006, get(K2_85005, NM(507), SITE(126944))); needObject(t201111); Value X0_85009 = get(t201111, NM(7), SITE(126945)); Value dir_85010 = get(t201111, NM(370), SITE(126946)); Value n3_85011 = get(t201111, NM(126), SITE(126947)); Value span7_85012 = get(t201111, NM(604), SITE(126948)); Value z_85013 = get(i_85006, NM(522), SITE(126949)); double m3_85014 = ({ Value t201112 = get(K2_85005, NM(116), SITE(126950)); (num(t201112) / num(add(z_85013, get(K2_85005, NM(517), SITE(126951))))); }); double L1_85015 = 20.0; const Value t201113 = K2_85005; needObject(t201113); Value c2_85016 = get(t201113, NM(186), SITE(126952)); Value css12_85017 = get(t201113, NM(479), SITE(126953)); Value L5_85018 = get(t201113, NM(207), SITE(126954)); Value blue2_85019 = ({ const Value t201114 = T6_85007; ({ const Value t201115[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t201114, NM(484), SITE(126955), t201115, uint32_t(1)); }); }); Value red_85020 = ({ const Value t201116 = T6_85007; ({ const Value t201117[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t201116, NM(484), SITE(126956), t201117, uint32_t(1)); }); }); Value pale2_85021 = ({ const Value t201118 = T6_85007; ({ const Value t201119[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t201118, NM(484), SITE(126957), t201119, uint32_t(1)); }); }); Value dark5_85022 = ({ const Value t201120 = T6_85007; ({ const Value t201121[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t201120, NM(484), SITE(126958), t201121, uint32_t(1)); }); });
(void)({ const double t201122 = 0.8; set(c2_85016, NM(290), Value(t201122), SITE(126959)); t201122; });
{ double j_85023 = 0.0;
for (; less(Value(j_85023), n3_85011, 0); (j_85023 = (j_85023 + 1.0))) {
{
double wx_85024 = (num(X0_85009) - ((num(dir_85010) * j_85023) * (L1_85015 + 0.8))); Value x_85025 = ({ const Value t201124 = K2_85005; ({ const Value t201125[] = {Value(wx_85024), z_85013}; invoke(t201124, NM(523), SITE(126960), t201125, uint32_t(2)); }); }); double W9_85026 = (L1_85015 * m3_85014);
if (((less(x_85025, Value((num(get(get(K2_85005, NM(488), SITE(126961)), NM(7), SITE(126962))) - W9_85026)), 0) || less(x_85025, add(get(K2_85005, NM(526), SITE(126963)), Value(W9_85026)), 1)) || ({ double t201126 = std::fabs((wx_85024 - num(get(i_85006, NM(103), SITE(126964))))); (t201126 > ((num(span7_85012) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t201127 = get(K2_85005, NM(515), SITE(126965)); ({ const Value t201128[] = {Value(wx_85024), Value(function(w14037, "", 1, {}, 2))}; invoke(t201127, NM(267), SITE(126966), t201128, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t201130 = (1.0 - num(({ const Value t201129[] = {Value(std::fabs((wx_85024 - num(get(i_85006, NM(103), SITE(126967)))))), Value(((num(span7_85012) / 2.0) - 440.0)), Value(((num(span7_85012) / 2.0) - 40.0))}; call(G.ease_267, undefined, t201129, uint32_t(3)); }))); set(c2_85016, NM(30), Value(t201130), SITE(126968)); t201130; });
Value P15_85027 = ({ const Value t201131[] = {K2_85005, x_85025, Value((num(({ const Value t201132 = K2_85005; ({ const Value t201133[] = {({ const Value t201134 = get(K2_85005, NM(104), SITE(126969)); ({ const Value t201135[] = {Value(wx_85024), z_85013}; invoke(t201134, NM(81), SITE(126970), t201135, uint32_t(2)); }); }), z_85013}; invoke(t201132, NM(524), SITE(126971), t201133, uint32_t(2)); }); })) - (0.8 * m3_85014))), Value(m3_85014), get(T6_85007, NM(49), SITE(126972)), dir_85010}; call(G.pen5_3198, undefined, t201131, uint32_t(6)); }); double h4_85028 = (L1_85015 / 2.0);
(void)({ const Value t201136 = P15_85027; ({ const Value t201137[] = {Value(((-h4_85028) + 0.4)), Value(0.3), Value((L1_85015 - 0.8)), Value(0.7), dark5_85022, Value(false)}; invoke(t201136, NM(488), SITE(126973), t201137, uint32_t(6)); }); });
if (!truthy(j_85023)) {
{
(void)({ const Value t201138 = P15_85027; ({ const Value t201139[] = {listed({listed({Value((-h4_85028)), Value(1.0)}), listed({Value((-h4_85028)), Value(3.9)}), listed({Value((h4_85028 - 2.6)), Value(3.9)}), listed({Value((h4_85028 - 0.9)), Value(3.0)}), listed({Value(h4_85028), Value(2.4)}), listed({Value(h4_85028), Value(1.0)})}), red_85020}; invoke(t201138, NM(487), SITE(126974), t201139, uint32_t(2)); }); });
(void)({ const Value t201140 = P15_85027; ({ const Value t201141[] = {Value((-h4_85028)), Value(1.5), Value(L1_85015), Value(0.5), ({ const Value t201142 = T6_85007; ({ const Value t201143[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t201142, NM(484), SITE(126975), t201143, uint32_t(1)); }); }), Value(false)}; invoke(t201140, NM(488), SITE(126976), t201141, uint32_t(6)); }); });
(void)({ const Value t201144 = P15_85027; ({ const Value t201145[] = {Value((h4_85028 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t201146[] = {G.BLACK12_3190, Value(0.7)}; call(css12_85017, undefined, t201146, uint32_t(2)); }), Value(false)}; invoke(t201144, NM(488), SITE(126977), t201145, uint32_t(6)); }); });
(void)({ const Value t201148 = ({ const Value t201147[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_85018, NM(65), SITE(126978))))))}; call(css12_85017, undefined, t201147, uint32_t(2)); }); set(c2_85016, NM(27), t201148, SITE(126979)); t201148; });
(void)({ const Value t201149 = c2_85016; ({ const Value t201150[] = {Value((num(({ const Value t201151 = P15_85027; ({ const Value t201152[] = {Value((h4_85028 - 0.2))}; invoke(t201151, NM(481), SITE(126980), t201152, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t201153 = P15_85027; ({ const Value t201154[] = {Value(2.0)}; invoke(t201153, NM(485), SITE(126981), t201154, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t201149, NM(46), SITE(126982), t201150, uint32_t(4)); }); });
if (less(get(L5_85018, NM(65), SITE(126983)), Value(0.01), 1)) {
(void)({ const Value t201155[] = {K2_85005, ({ const Value t201156 = P15_85027; ({ const Value t201157[] = {Value(h4_85028)}; invoke(t201156, NM(481), SITE(126984), t201157, uint32_t(1)); }); }), ({ const Value t201158 = P15_85027; ({ const Value t201159[] = {Value(2.0)}; invoke(t201158, NM(485), SITE(126985), t201159, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_85018, NM(65), SITE(126986)))))}; call(G.glow3_3199, undefined, t201155, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t201160 = P15_85027; ({ const Value t201161[] = {Value((-h4_85028)), Value(1.0), Value(L1_85015), Value(2.7), blue2_85019}; invoke(t201160, NM(488), SITE(126987), t201161, uint32_t(5)); }); });
(void)({ const Value t201162 = P15_85027; ({ const Value t201163[] = {Value((-h4_85028)), Value(2.05), Value(L1_85015), Value(1.0), pale2_85021, Value(false)}; invoke(t201162, NM(488), SITE(126988), t201163, uint32_t(6)); }); });
(void)({ const Value t201164 = P15_85027; ({ const Value t201165[] = {Value((-h4_85028)), Value(1.2), Value(L1_85015), Value(0.22), red_85020, Value(false)}; invoke(t201164, NM(488), SITE(126989), t201165, uint32_t(6)); }); });
(void)({ const Value t201166 = P15_85027; ({ const Value t201167[] = {listed({listed({Value((-h4_85028)), Value(3.7)}), listed({Value(((-h4_85028) + 0.6)), Value(4.1)}), listed({Value((h4_85028 - 0.6)), Value(4.1)}), listed({Value(h4_85028), Value(3.7)})}), dark5_85022}; invoke(t201166, NM(487), SITE(126990), t201167, uint32_t(2)); }); });
Value win3_85029 = ({ const Value t201168[] = {({ const Value t201169 = K2_85005; ({ const Value t201170[] = {({ const Value t201171 = K2_85005; ({ const Value t201172[] = {({ const Value t201173 = L5_85018; ({ const Value t201174[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t201173, NM(193), SITE(126991), t201174, uint32_t(1)); }); }), get(L5_85018, NM(104), SITE(126992)), Value(0.3)}; invoke(t201171, NM(480), SITE(126993), t201172, uint32_t(3)); }); }), G.WARM15_3189, Value((0.9 * num(get(L5_85018, NM(65), SITE(126994)))))}; invoke(t201169, NM(480), SITE(126995), t201170, uint32_t(3)); }); })}; call(css12_85017, undefined, t201168, uint32_t(1)); });
{ double e_85031 = 0.0;
for (; (e_85031 < 8.0); (e_85031 = (e_85031 + 1.0))) {
(void)({ const Value t201176 = P15_85027; ({ const Value t201177[] = {Value((((-h4_85028) + 1.4) + (e_85031 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_85029, Value(false)}; invoke(t201176, NM(488), SITE(126996), t201177, uint32_t(6)); }); });
} }
if ((m3_85014 > 2.6)) {
{
{ double e_85032 = 0.0;
for (; (e_85032 < 8.0); (e_85032 = (e_85032 + 1.0))) {
if (less(({ const Value t201179[] = {Value(({ double t201180 = (40.0 + e_85032); (t201180 + (j_85023 * 8.0)); }))}; call(r4_85008, undefined, t201179, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t201181 = P15_85027; ({ const Value t201182[] = {Value((((-h4_85028) + 2.1) + (e_85032 * 2.24))), Value(2.4), Value(0.2), ({ const Value t201183 = T6_85007; ({ const Value t201184[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t201183, NM(484), SITE(126997), t201184, uint32_t(1)); }); }), Value(false)}; invoke(t201181, NM(349), SITE(126998), t201182, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t201185 = 1.0; set(c2_85016, NM(30), Value(t201185), SITE(126999)); t201185; });
return undefined;
}
// karaoke 102570
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85136 = c[0]; Value i_85137 = c[1]; Value T6_85138 = c[2]; 
const Value t201515 = T6_85138; needObject(t201515); Value r4_85139 = get(t201515, NM(61), SITE(127212)); Value P15_85140 = ({ const Value t201516[] = {K2_85136, i_85137, T6_85138, Value(12.0)}; call(G.street2_3256, undefined, t201516, uint32_t(4)); }); Value mat5_85141 = ({ const Value t201517[] = {K2_85136}; call(G.near6_3195, undefined, t201517, uint32_t(1)); }); const Value t201518 = K2_85136; needObject(t201518); Value c2_85142 = get(t201518, NM(186), SITE(127213)); Value L5_85143 = get(t201518, NM(207), SITE(127214)); double a0_85144 = (num(get(K2_85136, NM(507), SITE(127215))) * 1.4);
(void)({ const double t201519 = 0.9; set(c2_85142, NM(290), Value(t201519), SITE(127216)); t201519; });
(void)({ const Value t201520 = P15_85140; ({ const Value t201521[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t201522[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_85141, undefined, t201522, uint32_t(1)); })}; invoke(t201520, NM(488), SITE(127217), t201521, uint32_t(5)); }); });
{ double y_85145 = 0.0;
for (; (y_85145 < 4.0); (y_85145 = (y_85145 + 1.0))) {
{ double e_85146 = 0.0;
for (; (e_85146 < 5.0); (e_85146 = (e_85146 + 1.0))) {
{
Value q2_85147 = ({ Value t201527 = G.NEON3_3193; element(t201527, ({ Value t201526 = G.COLS4_3194; element(t201526, Jmod((({ double t201525 = e_85146; (t201525 + y_85145); }) + std::floor(a0_85144)), 7.0)); })); });
(void)({ const Value t201528 = P15_85140; ({ const Value t201529[] = {Value(((-6.2) + (e_85146 * 2.6))), Value((3.8 + (y_85145 * 2.7))), Value(2.0), Value(1.8), ({ const Value t201530 = K2_85136; ({ const Value t201531[] = {({ const Value t201532 = K2_85136; ({ const Value t201533[] = {({ const Value t201534 = L5_85143; ({ const Value t201535[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t201534, NM(193), SITE(127218), t201535, uint32_t(1)); }); }), q2_85147, Value(({ double t201538 = (0.35 + (0.5 * num(({ const Value t201536[] = {Value(e_85146), Value(y_85145), Value(std::floor(a0_85144))}; call(G.hash_268, undefined, t201536, uint32_t(3)); })))); (t201538 * num(({ const Value t201537[] = {get(L5_85143, NM(65), SITE(127219)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t201537, uint32_t(3)); }))); }))}; invoke(t201532, NM(480), SITE(127220), t201533, uint32_t(3)); }); })}; invoke(t201530, NM(479), SITE(127221), t201531, uint32_t(1)); }); }), Value(false)}; invoke(t201528, NM(488), SITE(127222), t201529, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t201539 = P15_85140; ({ const Value t201540[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t201541 = K2_85136; ({ const Value t201542[] = {({ const Value t201543 = K2_85136; ({ const Value t201544[] = {({ const Value t201545 = L5_85143; ({ const Value t201546[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t201545, NM(193), SITE(127223), t201546, uint32_t(1)); }); }), get(G.NEON3_3193, NM(1042), SITE(127224)), Value((0.5 * num(get(L5_85143, NM(65), SITE(127225)))))}; invoke(t201543, NM(480), SITE(127226), t201544, uint32_t(3)); }); })}; invoke(t201541, NM(479), SITE(127227), t201542, uint32_t(1)); }); })}; invoke(t201539, NM(488), SITE(127228), t201540, uint32_t(5)); }); });
(void)({ const Value t201547 = P15_85140; ({ const Value t201548[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t201549[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_85141, undefined, t201549, uint32_t(1)); }), Value(0.9)}; invoke(t201547, NM(210), SITE(127229), t201548, uint32_t(3)); }); });
for (Walk t201550(listed({Value((-1.0)), Value(1.0)})); t201550.next();) { Value d_85148 = t201550.now();
(void)({ const Value t201551 = P15_85140; ({ const Value t201552[] = {Value(((num(d_85148) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t201553 = K2_85136; ({ const Value t201554[] = {({ const Value t201555 = K2_85136; ({ const Value t201556[] = {({ const Value t201557 = L5_85143; ({ const Value t201558[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t201557, NM(193), SITE(127230), t201558, uint32_t(1)); }); }), G.WARM15_3189, Value((0.6 * num(get(L5_85143, NM(65), SITE(127231)))))}; invoke(t201555, NM(480), SITE(127232), t201556, uint32_t(3)); }); })}; invoke(t201553, NM(479), SITE(127233), t201554, uint32_t(1)); }); })}; invoke(t201551, NM(488), SITE(127234), t201552, uint32_t(5)); }); });
}
(void)({ const Value t201559 = P15_85140; ({ const Value t201560[] = {({ const Value t201561 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t201562[] = {Value(function(w14048, "", 1, {}, 2))}; invoke(t201561, NM(16), SITE(127235), t201562, uint32_t(1)); }); }), ({ const Value t201563[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_85141, undefined, t201563, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_85138, NM(302), SITE(127236))))))}; invoke(t201559, NM(210), SITE(127237), t201560, uint32_t(3)); }); });
(void)({ const Value t201564[] = {K2_85136, P15_85140, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3193, NM(3333), SITE(127238)), Value(1.6)}; call(G.tube6_3200, undefined, t201564, uint32_t(5)); });
(void)({ const Value t201565[] = {K2_85136, P15_85140, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3193, NM(1663), SITE(127239)), Value(1.4)}; call(G.tube6_3200, undefined, t201565, uint32_t(5)); });
(void)({ const Value t201566 = P15_85140; ({ const Value t201567[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t201568[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_85141, undefined, t201568, uint32_t(1)); })}; invoke(t201566, NM(488), SITE(127240), t201567, uint32_t(5)); }); });
(void)({ const Value t201569[] = {K2_85136, P15_85140, TX(13120), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3193, NM(1042), SITE(127241)), Value(1.0)}; call(G.neonText2_3201, undefined, t201569, uint32_t(8)); });
(void)({ const Value t201570[] = {K2_85136, ({ const Value t201571 = P15_85140; ({ const Value t201572[] = {Value(0.0)}; invoke(t201571, NM(481), SITE(127242), t201572, uint32_t(1)); }); }), ({ const Value t201573 = P15_85140; ({ const Value t201574[] = {Value(9.0)}; invoke(t201573, NM(485), SITE(127243), t201574, uint32_t(1)); }); }), Value((16.0 * num(get(T6_85138, NM(302), SITE(127244))))), get(G.NEON3_3193, NM(3333), SITE(127245)), Value((0.3 * num(get(L5_85143, NM(65), SITE(127246)))))}; call(G.glow3_3199, undefined, t201570, uint32_t(6)); });
{ double e_85150 = 0.0;
for (; (e_85150 < 6.0); (e_85150 = (e_85150 + 1.0))) {
(void)({ const Value t201576 = K2_85136; ({ const Value t201577[] = {made(SHAPE(2079), {TX(1618), Value(({ double t201579 = ({ double t201578 = (num(get(i_85137, NM(103), SITE(127247))) - 9.0); (t201578 + (e_85150 * 1.1)); }); (t201579 - ((e_85150 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t201580 = listed({TX(13067), TX(7213), TX(13121), TX(13122), TX(13123), TX(13124)}); element(t201580, e_85150); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_85137, NM(522), SITE(127248))) - 2.0)), (truthy(get(({ const Value t201581 = get(K2_85136, NM(515), SITE(127251)); ({ const Value t201582[] = {get(i_85137, NM(103), SITE(127252)), Value(12.0)}; invoke(t201581, NM(81), SITE(127253), t201582, uint32_t(2)); }); }), NM(462), SITE(127254))) ? get(get(K2_85136, NM(515), SITE(127249)), NM(42), SITE(127250)) : Value(function(w14049, "", 1, {K2_85136, i_85137}, 2)))}; invoke(t201576, NM(1604), SITE(127255), t201577, uint32_t(3)); }); });
} }
(void)({ r4_85139; undefined; });
return undefined;
}
// cranes 102642
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85191 = c[0]; Value i_85192 = c[1]; Value T6_85193 = c[2]; 
const Value t201711 = T6_85193; needObject(t201711); Value r4_85194 = get(t201711, NM(61), SITE(127323)); double m3_85195 = Jmax(num(get(T6_85193, NM(302), SITE(127324))), 0.3); Value P15_85196 = ({ const Value t201712[] = {K2_85191, get(T6_85193, NM(481), SITE(127325)), add(get(T6_85193, NM(8), SITE(127326)), Value(2.0)), Value(m3_85195), get(T6_85193, NM(49), SITE(127327))}; call(G.pen5_3198, undefined, t201712, uint32_t(5)); }); Value q2_85197 = ({ const Value t201713 = T6_85193; ({ const Value t201714[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t201713, NM(484), SITE(127328), t201714, uint32_t(1)); }); });
(void)({ const double t201715 = 0.9; set(get(K2_85191, NM(186), SITE(127329)), NM(290), Value(t201715), SITE(127330)); t201715; });
{ double j_85198 = 0.0;
for (; (j_85198 < 4.0); (j_85198 = (j_85198 + 1.0))) {
{
double a2_85199 = ((j_85198 - 1.5) * 62.0); double h4_85200 = (34.0 + (46.0 * num(({ const Value t201717[] = {Value(j_85198)}; call(r4_85194, undefined, t201717, uint32_t(1)); })))); double turn8_85201 = ((std::sin(({ double t201718 = (num(get(K2_85191, NM(507), SITE(127331))) * 0.05); (t201718 + (j_85198 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t201719 = P15_85196; ({ const Value t201720[] = {Value((a2_85199 - 12.0)), Value(0.0), Value(24.0), Value(h4_85200), q2_85197}; invoke(t201719, NM(488), SITE(127332), t201720, uint32_t(5)); }); });
if ((m3_85195 > 0.4)) {
(void)({ const Value t201721 = P15_85196; ({ const Value t201722[] = {({ const Value t201723 = global(NM(122), SITE(127333)); ({ const Value t201724[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14054, "", 2, {Value(a2_85199), Value(h4_85200)}, 2))}; invoke(t201723, NM(123), SITE(127334), t201724, uint32_t(2)); }); }), ({ const Value t201725 = K2_85191; ({ const Value t201726[] = {G.BLACK12_3190, Value(0.22)}; invoke(t201725, NM(479), SITE(127335), t201726, uint32_t(2)); }); }), Value(0.7)}; invoke(t201721, NM(210), SITE(127336), t201722, uint32_t(3)); }); });
}
(void)({ const Value t201727 = P15_85196; ({ const Value t201728[] = {listed({listed({listed({Value((a2_85199 + 15.0)), Value(0.0)}), listed({Value((a2_85199 + 15.0)), Value((h4_85200 + 24.0))})}), listed({listed({Value(((a2_85199 + 15.0) - (12.0 * turn8_85201))), Value((h4_85200 + 18.0))}), listed({Value(((a2_85199 + 15.0) + (40.0 * turn8_85201))), Value((h4_85200 + 18.0))})}), listed({listed({Value((a2_85199 + 15.0)), Value((h4_85200 + 24.0))}), listed({Value(((a2_85199 + 15.0) + (34.0 * turn8_85201))), Value((h4_85200 + 18.0))})}), listed({listed({Value((a2_85199 + 15.0)), Value((h4_85200 + 24.0))}), listed({Value(((a2_85199 + 15.0) - (10.0 * turn8_85201))), Value((h4_85200 + 18.0))})}), listed({listed({Value(((a2_85199 + 15.0) + (26.0 * turn8_85201))), Value((h4_85200 + 18.0))}), listed({Value(((a2_85199 + 15.0) + (26.0 * turn8_85201))), Value((h4_85200 + 4.0))})})}), ({ const Value t201729 = T6_85193; ({ const Value t201730[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t201729, NM(484), SITE(127337), t201730, uint32_t(1)); }); }), Value(1.1)}; invoke(t201727, NM(210), SITE(127338), t201728, uint32_t(3)); }); });
if (less(get(get(K2_85191, NM(207), SITE(127339)), NM(65), SITE(127340)), Value(0.01), 1)) {
(void)({ const Value t201731 = T6_85193; ({ const Value t201732[] = {Value((((a2_85199 + 15.0) * m3_85195) / num(get(T6_85193, NM(302), SITE(127341))))), Value((((h4_85200 + 24.0) * m3_85195) / num(get(T6_85193, NM(302), SITE(127342)))))}; invoke(t201731, NM(24), SITE(127343), t201732, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 103471
Value w14107(const Call& c) { (void)c;     Value y_85684 = c[0]; 
return listed({listed({Value(2.1), y_85684}), listed({Value(6.0), y_85684})});
}
// fumaroles 104587
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86036 = c[0]; Value i_86037 = c[1]; Value T6_86038 = c[2]; 
Value P15_86039 = ({ const Value t204128[] = {K2_86036, T6_86038, Value(1.0), Value(2.0)}; call(G.P0_3278, undefined, t204128, uint32_t(4)); }); const Value t204129 = T6_86038; needObject(t204129); Value r4_86040 = get(t204129, NM(61), SITE(128925)); const Value t204130 = K2_86036; needObject(t204130); Value c2_86041 = get(t204130, NM(186), SITE(128926)); Value L5_86042 = get(t204130, NM(207), SITE(128927)); Value time_86043 = get(t204130, NM(507), SITE(128928));
(void)({ const Value t204131 = P15_86039; ({ const Value t204132[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t204133 = T6_86038; ({ const Value t204134[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t204133, NM(484), SITE(128929), t204134, uint32_t(1)); }); })}; invoke(t204131, NM(487), SITE(128930), t204132, uint32_t(2)); }); });
{ double e_86044 = 0.0;
for (; (e_86044 < 7.0); (e_86044 = (e_86044 + 1.0))) {
(void)({ const Value t204136 = P15_86039; ({ const Value t204137[] = {({ const Value t204138[] = {({ Value t204139 = get(i_86037, NM(516), SITE(128931)); add(t204139, Value(e_86044)); }), Value(({ double t204141 = ((-21.0) + (e_86044 * 7.0)); (t204141 + (2.0 * num(({ const Value t204140[] = {Value(e_86044)}; call(r4_86040, undefined, t204140, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t204142[] = {Value((10.0 + e_86044))}; call(r4_86040, undefined, t204142, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3211, undefined, t204138, uint32_t(7)); }), ({ const Value t204143 = T6_86038; ({ const Value t204144[] = {(truthy(double(i32(e_86044) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t204143, NM(484), SITE(128932), t204144, uint32_t(1)); }); }), Value(false)}; invoke(t204136, NM(487), SITE(128933), t204137, uint32_t(3)); }); });
} }
{ double e_86045 = 0.0;
for (; (e_86045 < 14.0); (e_86045 = (e_86045 + 1.0))) {
{
double a2_86046 = ({ double t204147 = ((-30.0) + (e_86045 * 4.6)); (t204147 + (2.0 * num(({ const Value t204146[] = {Value((20.0 + e_86045))}; call(r4_86040, undefined, t204146, uint32_t(1)); })))); }); double s2_86047 = (0.7 + (1.5 * num(({ const Value t204148[] = {Value((40.0 + e_86045))}; call(r4_86040, undefined, t204148, uint32_t(1)); }))));
(void)({ const Value t204149 = P15_86039; ({ const Value t204150[] = {listed({listed({Value((a2_86046 - (s2_86047 * 1.3))), Value((-0.2))}), listed({Value((a2_86046 - (s2_86047 * 0.9))), Value((s2_86047 * 0.5))}), listed({Value((a2_86046 - (s2_86047 * 0.3))), Value((s2_86047 * (0.7 + (0.5 * num(({ const Value t204151[] = {Value((60.0 + e_86045))}; call(r4_86040, undefined, t204151, uint32_t(1)); }))))))}), listed({Value((a2_86046 + (s2_86047 * 0.4))), Value((s2_86047 * 0.8))}), listed({Value((a2_86046 + (s2_86047 * 0.9))), Value((s2_86047 * 0.3))}), listed({Value((a2_86046 + (s2_86047 * 1.4))), Value((-0.2))})}), ({ const Value t204152 = T6_86038; ({ const Value t204153[] = {(truthy(double(i32(e_86045) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t204152, NM(484), SITE(128934), t204153, uint32_t(1)); }); }), Value(false)}; invoke(t204149, NM(487), SITE(128935), t204150, uint32_t(3)); }); });
}
} }
{ double j_86048 = 0.0;
for (; (j_86048 < 4.0); (j_86048 = (j_86048 + 1.0))) {
{ double e_86049 = 0.0;
for (; (e_86049 < 7.0); (e_86049 = (e_86049 + 1.0))) {
{
Value u_86050 = ({ double t204156 = e_86049; f379(time_86043, 0.1, t204156, Value(7.0), Value((j_86048 * 0.13))); });
(void)({ Value t204169 = ({ const Value t204157 = P15_86039; ({ const Value t204158[] = {Value(({ double t204161 = ({ double t204159 = ((-20.0) + (j_86048 * 13.0)); (t204159 + ((9.0 * num(u_86050)) * num(u_86050))); }); (t204161 + (std::sin(({ double t204160 = (num(u_86050) * 6.0); (t204160 + j_86048); })) * 0.8)); }))}; invoke(t204157, NM(481), SITE(128936), t204158, uint32_t(1)); }); }); Value t204170 = ({ const Value t204162 = P15_86039; ({ const Value t204163[] = {Value((3.0 + (14.0 * num(u_86050))))}; invoke(t204162, NM(485), SITE(128937), t204163, uint32_t(1)); }); }); double t204171 = ({ double t204164 = (1.0 + (4.4 * num(u_86050))); (t204164 * num(get(T6_86038, NM(302), SITE(128938)))); }); Value t204172 = ({ const Value t204165 = K2_86036; ({ const Value t204166[] = {get(L5_86042, NM(506), SITE(128939)), G.WHITE15_3274, Value((0.3 + (0.4 * num(get(L5_86042, NM(502), SITE(128940))))))}; invoke(t204165, NM(480), SITE(128941), t204166, uint32_t(3)); }); }); double t204173 = ({ double t204168 = (0.55 * (1.0 - num(u_86050))); (t204168 * num(({ const Value t204167[] = {u_86050, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t204167, uint32_t(3)); }))); }); f417(c2_86041, t204169, t204170, t204171, t204172, Value(t204173), Value(e_86049)); });
}
} }
} }
return undefined;
}
// surfers 106024
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86829 = c[0]; Value i_86830 = c[1]; Value T6_86831 = c[2]; 
Value m3_86832 = get(T6_86831, NM(302), SITE(130191)); Value y_86833 = ({ const Value t206255 = K2_86829; ({ const Value t206256[] = {Value(0.0), get(i_86830, NM(522), SITE(130192))}; invoke(t206255, NM(524), SITE(130193), t206256, uint32_t(2)); }); });
{ double j_86834 = 0.0;
for (; (j_86834 < 5.0); (j_86834 = (j_86834 + 1.0))) {
{
double u_86835 = Jmod(({ double t206258 = (num(get(K2_86829, NM(507), SITE(130194))) / 14.0); (t206258 + (j_86834 * 0.31)); }), 1.0); bool ride6_86836 = ((j_86834 < 2.0) && (u_86835 < 0.5)); Value X_86837 = ({ Value t206260 = ({ Value t206259 = get(i_86830, NM(103), SITE(130195)); add(t206259, Value(((j_86834 - 2.0) * 16.0))); }); add(t206260, Value((ride6_86836 ? ((((u_86835 * 2.0) - 0.5) * 34.0) * (truthy(j_86834) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86838 = ({ const Value t206261[] = {K2_86829, ({ const Value t206262 = K2_86829; ({ const Value t206263[] = {X_86837, get(i_86830, NM(522), SITE(130196))}; invoke(t206262, NM(523), SITE(130197), t206263, uint32_t(2)); }); }), add(y_86833, Value((ride6_86836 ? 0.0 : (0.6 * std::sin(num(({ Value t206264 = get(K2_86829, NM(507), SITE(130198)); add(t206264, Value(j_86834)); }))))))), m3_86832, get(T6_86831, NM(49), SITE(130199)), Value((truthy(j_86834) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t206261, uint32_t(6)); }); Value a2_86839 = get(get(K2_86829, NM(186), SITE(130200)), NM(30), SITE(130201));
if (ride6_86836) {
(void)({ Value t206269 = get(K2_86829, NM(186), SITE(130202)); ({ const double t206268 = ({ double t206267 = (num(a2_86839) * num(({ const Value t206265[] = {Value(u_86835), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t206265, uint32_t(3)); }))); (t206267 * num(({ const Value t206266[] = {Value(u_86835), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t206266, uint32_t(3)); }))); }); set(t206269, NM(30), Value(t206268), SITE(130203)); t206268; }); });
}
(void)({ const Value t206270 = P15_86838; ({ const Value t206271[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t206272 = T6_86831; ({ const Value t206273[] = {({ Value t206274 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t206274, Jmod(j_86834, 3.0)); })}; invoke(t206272, NM(484), SITE(130204), t206273, uint32_t(1)); }); })}; invoke(t206270, NM(722), SITE(130205), t206271, uint32_t(2)); }); });
Value q2_86840 = ({ const Value t206275 = T6_86831; ({ const Value t206276[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t206275, NM(484), SITE(130206), t206276, uint32_t(1)); }); });
if (ride6_86836) {
{
(void)({ const Value t206277 = P15_86838; ({ const Value t206278[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86840, Value(Jmax(1.2, (0.2 * num(m3_86832))))}; invoke(t206277, NM(210), SITE(130207), t206278, uint32_t(3)); }); });
(void)({ const Value t206279 = P15_86838; ({ const Value t206280[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t206281 = T6_86831; ({ const Value t206282[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t206281, NM(484), SITE(130208), t206282, uint32_t(1)); }); }), Value(false)}; invoke(t206279, NM(349), SITE(130209), t206280, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t206283 = P15_86838; ({ const Value t206284[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86840, Value(Jmax(1.4, (0.3 * num(m3_86832))))}; invoke(t206283, NM(210), SITE(130210), t206284, uint32_t(3)); }); });
(void)({ const Value t206285 = P15_86838; ({ const Value t206286[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t206287 = T6_86831; ({ const Value t206288[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t206287, NM(484), SITE(130211), t206288, uint32_t(1)); }); }), Value(false)}; invoke(t206285, NM(349), SITE(130212), t206286, uint32_t(5)); }); });
}
}
(void)({ const Value t206289 = a2_86839; set(get(K2_86829, NM(186), SITE(130213)), NM(30), t206289, SITE(130214)); t206289; });
}
} }
return undefined;
}
// species 107875
Value w14416(const Call& c) { (void)c;     Value r4_87614 = c[0]; 
return (less(r4_87614, Value(0.66), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87614, Value(0.78), 0) ? listed({TX(13190), Value(5.0), Value(11.0)}) : (less(r4_87614, Value(0.92), 0) ? listed({TX(2230), Value(2.0), Value(4.0)}) : listed({TX(504), Value(0.5), Value(1.6)}))));
}
// function 108480
Value w14469(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87755 = c.fn->held_()[0];  Value i_87757 = c[0]; Value X_87758 = c[1]; Value m3_87759 = c[2]; 

if (((!equal(({ const Value t208780[] = {K2_87755, X_87758}; call(G.kind2_3390, undefined, t208780, uint32_t(2)); }), TX(2180)) || !truthy(({ const Value t208781[] = {K2_87755, X_87758, Value(80.0)}; call(G.isTown_3389, undefined, t208781, uint32_t(3)); }))) || less(f14470(0.0, K2_87755, i_87757), Value(0.8), 1))) {
return undefined;
}
Value P15_87761 = ({ const Value t208782[] = {K2_87755, ({ const Value t208783 = K2_87755; ({ const Value t208784[] = {X_87758, Value(84.0)}; invoke(t208783, NM(523), SITE(131681), t208784, uint32_t(2)); }); }), add(({ const Value t208785 = K2_87755; ({ const Value t208786[] = {({ const Value t208787 = get(K2_87755, NM(104), SITE(131682)); ({ const Value t208788[] = {X_87758, Value(84.0)}; invoke(t208787, NM(81), SITE(131683), t208788, uint32_t(2)); }); }), Value(84.0)}; invoke(t208785, NM(524), SITE(131684), t208786, uint32_t(2)); }); }), Value(1.0)), m3_87759, ({ const Value t208789 = K2_87755; ({ const Value t208790[] = {({ const Value t208791 = K2_87755; ({ const Value t208792[] = {get(K2_87755, NM(49), SITE(131685)), get(get(K2_87755, NM(207), SITE(131686)), NM(506), SITE(131687)), Value(0.15)}; invoke(t208791, NM(480), SITE(131688), t208792, uint32_t(3)); }); }), Value(0.6)}; invoke(t208789, NM(479), SITE(131689), t208790, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t208782, uint32_t(5)); }); double fl_87762 = (4.0 + double(i32((Jpow(num(f14470(1.0, K2_87755, i_87757)), 1.6) * 7.0)) | i32(0.0))); double H7_87763 = ((fl_87762 * 3.1) + 1.0); double w_87764 = (4.4 + (1.8 * num(f14470(2.0, K2_87755, i_87757)))); Value mat5_87765 = ({ const Value t208793[] = {K2_87755}; call(G.near6_3195, undefined, t208793, uint32_t(1)); }); Value wall6_87766 = ({ const Value t208794[] = {({ Value t208795 = G.WASH_3246; element(t208795, double(i32((num(f14470(3.0, K2_87755, i_87757)) * 8.0)) | i32(0.0))); })}; call(mat5_87765, undefined, t208794, uint32_t(1)); });
(void)({ const Value t208796 = P15_87761; ({ const Value t208797[] = {Value(0.0), Value(0.0), Value(w_87764), Value(H7_87763), wall6_87766}; invoke(t208796, NM(488), SITE(131690), t208797, uint32_t(5)); }); });
(void)({ const Value t208798 = P15_87761; ({ const Value t208799[] = {Value((-0.1)), Value((H7_87763 - 0.1)), Value((w_87764 + 0.2)), Value(0.5), ({ const Value t208800[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87765, undefined, t208800, uint32_t(1)); })}; invoke(t208798, NM(488), SITE(131691), t208799, uint32_t(5)); }); });
{ double f3_87768 = 3.0;
for (; (f3_87768 < fl_87762); (f3_87768 = (f3_87768 + 1.0))) {
{
double n3_87769 = ((w_87764 > 5.2) ? 3.0 : 2.0); double g_87770 = ((w_87764 - 1.0) / n3_87769);
{ double e_87771 = 0.0;
for (; (e_87771 < n3_87769); (e_87771 = (e_87771 + 1.0))) {
(void)({ const Value t208803 = P15_87761; ({ const Value t208804[] = {Value((0.6 + (e_87771 * g_87770))), Value(((f3_87768 * 3.1) + 0.5)), Value((g_87770 - 0.22)), Value(1.7), ({ const Value t208805[] = {K2_87755, ({ const Value t208806[] = {i_87757, Value(({ double t208807 = (f3_87768 * 5.0); (t208807 + e_87771); })), Value(11.0)}; call(G.hash_268, undefined, t208806, uint32_t(3)); })}; call(G.pane7_3197, undefined, t208805, uint32_t(2)); }), Value(false)}; invoke(t208803, NM(488), SITE(131692), t208804, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t208808 = P15_87761; ({ const Value t208809[] = {({ const Value t208810 = global(NM(122), SITE(131693)); ({ const Value t208811[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87762 - 3.0)))}), Value(function(w14471, "", 2, {Value(w_87764)}, 2))}; invoke(t208810, NM(123), SITE(131694), t208811, uint32_t(2)); }); }), ({ const Value t208812[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87765, undefined, t208812, uint32_t(1)); }), Value((0.22 * num(m3_87759)))}; invoke(t208808, NM(210), SITE(131695), t208809, uint32_t(3)); }); });
if (less(f14470(4.0, K2_87755, i_87757), Value(0.6), 0)) {
{
(void)({ const Value t208813 = P15_87761; ({ const Value t208814[] = {Value((w_87764 * 0.5)), Value((H7_87763 + 0.4)), Value(1.6), Value(1.1), ({ const Value t208815[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87765, undefined, t208815, uint32_t(1)); })}; invoke(t208813, NM(488), SITE(131696), t208814, uint32_t(5)); }); });
}
} else {
(void)({ const Value t208816 = P15_87761; ({ const Value t208817[] = {listed({listed({listed({Value(1.0), Value(H7_87763)}), listed({Value(1.0), Value((H7_87763 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87763 + 3.2))}), listed({Value(1.6), Value((H7_87763 + 3.2))})})}), get(P15_87761, NM(190), SITE(131697)), Value(1.0)}; invoke(t208816, NM(210), SITE(131698), t208817, uint32_t(3)); }); });
}
if (less(f14470(5.0, K2_87755, i_87757), Value(0.3), 0)) {
{
(void)({ const Value t208818 = P15_87761; ({ const Value t208819[] = {listed({listed({Value(0.0), Value((H7_87763 + 0.4))}), listed({Value(0.0), Value((H7_87763 + 2.3))}), listed({Value(w_87764), Value((H7_87763 + 2.6))}), listed({Value(w_87764), Value((H7_87763 + 0.4))})}), ({ const Value t208820[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87765, undefined, t208820, uint32_t(1)); })}; invoke(t208818, NM(487), SITE(131699), t208819, uint32_t(2)); }); });
(void)({ const Value t208821 = P15_87761; ({ const Value t208822[] = {listed({listed({Value((-0.3)), Value((H7_87763 + 2.2))}), listed({Value((-0.3)), Value((H7_87763 + 2.5))}), listed({Value((w_87764 + 0.3)), Value((H7_87763 + 2.9))}), listed({Value((w_87764 + 0.3)), Value((H7_87763 + 2.6))})}), ({ const Value t208823[] = {({ Value t208824 = G.TIN3_3244; element(t208824, double(i32((num(f14470(6.0, K2_87755, i_87757)) * 5.0)) | i32(0.0))); })}; call(mat5_87765, undefined, t208823, uint32_t(1)); })}; invoke(t208821, NM(487), SITE(131700), t208822, uint32_t(2)); }); });
}
}
return undefined;
}
// r4 108628
Value f14492(double n3_87873, Value sd_87862, Box* f3_87868, Box* e_87869) { Globals& G = *now_; 
return ({ const Value t209145[] = {sd_87862, ({ double t209146 = (num(f3_87868->v) * 20.0); add(Value(t209146), e_87869->v); }), Value(n3_87873)}; call(G.hash_268, undefined, t209145, uint32_t(3)); });
}
// soft4 109702
Value w14572(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88139 = c[0]; 
return ({ const Value t209480 = global(NM(50), SITE(132038)); ({ const Value t209481[] = {({ const Value t209482[] = {Value(5.0), f3_88139}; call(G.set7_3205, undefined, t209482, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t209480, NM(55), SITE(132039), t209481, uint32_t(2)); }); });
}
// turn 110077
Value w14594(const Call& c) { (void)c;     Value t_88167 = c[0]; Value v_88168 = c[1]; Value half6_88169 = c[2]; 
double T6_88170 = ((2.0 * num(half6_88169)) / num(v_88168)); double q2_88171 = Jmod((Jmod((num(t_88167) / T6_88170), 2.0) + 2.0), 2.0);
return ((q2_88171 < 1.0) ? listed({Value((((q2_88171 * 2.0) - 1.0) * num(half6_88169))), Value(1.0)}) : listed({Value(((3.0 - (q2_88171 * 2.0)) * num(half6_88169))), Value((-1.0))}));
}
// q2 110308
Value f14610(double v_88352, double x_88348, double y_88349) { 
double b_88353 = (M_PI * (1.0 - (v_88352 / 6.0)));
return listed({Value((x_88348 + (std::cos(b_88353) * 5.4))), Value(((y_88349 + 6.6) + (std::sin(b_88353) * 4.0)))});
}
// B5 111817
Value w14744(const Call& c) { (void)c;     Value w_89307 = c[0]; Value d_89308 = c[1]; Value h4_89309 = c[2]; Value m3_89310 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_89307, d_89308, h4_89309}), m3_89310});
}
// newstower 112677
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89554 = c[0]; Value i_89555 = c[1]; Value T6_89556 = c[2]; 
Value P15_89557 = ({ const Value t213649[] = {K2_89554, i_89555, T6_89556}; call(G.PT3_3509, undefined, t213649, uint32_t(3)); }); Value mat5_89558 = ({ const Value t213650[] = {K2_89554}; call(G.near6_3195, undefined, t213650, uint32_t(1)); }); Value wall6_89559 = ({ const Value t213651[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89558, undefined, t213651, uint32_t(1)); }); Value rim4_89560 = ({ const Value t213652[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89558, undefined, t213652, uint32_t(1)); }); Value dk_89561 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t213653[] = {K2_89554, P15_89557, i_89555, Value((-40.0)), Value(40.0), mat5_89558}; call(G.quay2_3514, undefined, t213653, uint32_t(6)); });
(void)({ const Value t213654 = P15_89557; ({ const Value t213655[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89559}; invoke(t213654, NM(488), SITE(134581), t213655, uint32_t(5)); }); });
(void)({ const Value t213656 = P15_89557; ({ const Value t213657[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89560}; invoke(t213656, NM(488), SITE(134582), t213657, uint32_t(5)); }); });
(void)({ const Value t213658[] = {K2_89554, P15_89557, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89561, Value(double(i32(num(get(i_89555, NM(516), SITE(134583)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3517, undefined, t213658, uint32_t(12)); });
{ double e_89562 = 0.0;
for (; (e_89562 < 7.0); (e_89562 = (e_89562 + 1.0))) {
{
double x_89563 = ((-21.0) + (e_89562 * 7.0));
(void)({ const Value t213660 = P15_89557; ({ const Value t213661[] = {listed({listed({Value((x_89563 - 1.5)), Value(0.1)}), listed({Value((x_89563 - 1.5)), Value(3.0)}), listed({Value((x_89563 - 1.4)), Value(4.4), Value(x_89563), Value(4.5)}), listed({Value((x_89563 + 1.4)), Value(4.4), Value((x_89563 + 1.5)), Value(3.0)}), listed({Value((x_89563 + 1.5)), Value(0.1)})}), ({ const Value t213662 = K2_89554; ({ const Value t213663[] = {({ const Value t213664 = K2_89554; ({ const Value t213665[] = {({ const Value t213666 = get(K2_89554, NM(207), SITE(134584)); ({ const Value t213667[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t213666, NM(193), SITE(134585), t213667, uint32_t(1)); }); }), G.WARM19_3501, Value((0.7 * num(get(get(K2_89554, NM(207), SITE(134586)), NM(65), SITE(134587)))))}; invoke(t213664, NM(480), SITE(134588), t213665, uint32_t(3)); }); })}; invoke(t213662, NM(479), SITE(134589), t213663, uint32_t(1)); }); })}; invoke(t213660, NM(722), SITE(134590), t213661, uint32_t(2)); }); });
}
} }
(void)({ const Value t213668 = P15_89557; ({ const Value t213669[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89559}; invoke(t213668, NM(488), SITE(134591), t213669, uint32_t(5)); }); });
(void)({ const Value t213670[] = {K2_89554, P15_89557, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89561, Value(double(i32(num(add(get(i_89555, NM(516), SITE(134592)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3517, undefined, t213670, uint32_t(12)); });
(void)({ const Value t213671 = P15_89557; ({ const Value t213672[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89560}; invoke(t213671, NM(488), SITE(134593), t213672, uint32_t(5)); }); });
(void)({ const Value t213673 = P15_89557; ({ const Value t213674[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89559}; invoke(t213673, NM(488), SITE(134594), t213674, uint32_t(5)); }); });
for (Walk t213675(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t213675.next();) { Value x_89564 = t213675.now();
(void)({ const Value t213676 = P15_89557; ({ const Value t213677[] = {listed({listed({Value((num(x_89564) - 1.2)), Value(53.0)}), listed({Value((num(x_89564) - 1.2)), Value(57.6)}), listed({Value((num(x_89564) - 1.0)), Value(59.4), x_89564, Value(59.5)}), listed({add(x_89564, Value(1.0)), Value(59.4), add(x_89564, Value(1.2)), Value(57.6)}), listed({add(x_89564, Value(1.2)), Value(53.0)})}), ({ const Value t213678[] = {K2_89554, Value((0.2 + (num(x_89564) * 0.05)))}; call(G.pane7_3197, undefined, t213678, uint32_t(2)); })}; invoke(t213676, NM(722), SITE(134595), t213677, uint32_t(2)); }); });
}
(void)({ const Value t213679 = P15_89557; ({ const Value t213680[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89560}; invoke(t213679, NM(488), SITE(134596), t213680, uint32_t(5)); }); });
(void)({ const Value t213681 = P15_89557; ({ const Value t213682[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89559}; invoke(t213681, NM(488), SITE(134597), t213682, uint32_t(5)); }); });
(void)({ const Value t213683 = P15_89557; ({ const Value t213684[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89559}; invoke(t213683, NM(488), SITE(134598), t213684, uint32_t(5)); }); });
(void)({ const Value t213685 = P15_89557; ({ const Value t213686[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t213687[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89558, undefined, t213687, uint32_t(1)); })}; invoke(t213685, NM(722), SITE(134599), t213686, uint32_t(2)); }); });
(void)({ const Value t213688 = P15_89557; ({ const Value t213689[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t213690[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89558, undefined, t213690, uint32_t(1)); }), Value(1.2)}; invoke(t213688, NM(210), SITE(134600), t213689, uint32_t(3)); }); });
for (Walk t213691(listed({Value((-10.6)), Value(10.6)})); t213691.next();) { Value x_89565 = t213691.now();
(void)({ const Value t213692 = P15_89557; ({ const Value t213693[] = {listed({listed({Value((num(x_89565) - 0.8)), Value(51.8)}), listed({Value((num(x_89565) - 0.5)), Value(55.0)}), listed({x_89565, Value(56.6)}), listed({add(x_89565, Value(0.5)), Value(55.0)}), listed({add(x_89565, Value(0.8)), Value(51.8)})}), rim4_89560}; invoke(t213692, NM(487), SITE(134601), t213693, uint32_t(2)); }); });
}
(void)({ const Value t213694 = P15_89557; ({ const Value t213695[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t213696[] = {K2_89554, Value(0.08)}; call(G.dark3_3510, undefined, t213696, uint32_t(2)); }), Value(false)}; invoke(t213694, NM(487), SITE(134602), t213695, uint32_t(3)); }); });
if (less(get(get(K2_89554, NM(207), SITE(134603)), NM(65), SITE(134604)), Value(0.01), 1)) {
{
(void)({ const Value t213697[] = {K2_89554, ({ const Value t213698 = P15_89557; ({ const Value t213699[] = {Value(0.0)}; invoke(t213698, NM(481), SITE(134605), t213699, uint32_t(1)); }); }), ({ const Value t213700 = P15_89557; ({ const Value t213701[] = {Value(56.0)}; invoke(t213700, NM(485), SITE(134606), t213701, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89557, NM(302), SITE(134607))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89554, NM(207), SITE(134608)), NM(65), SITE(134609)))))}; call(G.glow3_3199, undefined, t213697, uint32_t(6)); });
(void)({ const Value t213702[] = {K2_89554, ({ const Value t213703 = P15_89557; ({ const Value t213704[] = {Value(0.0)}; invoke(t213703, NM(481), SITE(134610), t213704, uint32_t(1)); }); }), ({ const Value t213705 = P15_89557; ({ const Value t213706[] = {Value(30.0)}; invoke(t213705, NM(485), SITE(134611), t213706, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89557, NM(302), SITE(134612))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89554, NM(207), SITE(134613)), NM(65), SITE(134614)))))}; call(G.glow3_3199, undefined, t213702, uint32_t(6)); });
}
}
for (Walk t213707(listed({Value((-34.0)), Value(34.0)})); t213707.next();) { Value x_89566 = t213707.now();
(void)({ double t213709 = double(i32(num(add(get(i_89555, NM(516), SITE(134615)), x_89566))) & i32(1023.0)); f3305(K2_89554, P15_89557, x_89566, Value(15.0), Value(t213709), ({ const Value t213708[] = {G.LEAF2_3504}; call(mat5_89558, undefined, t213708, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// cigarworks 112787
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89627 = c[0]; Value i_89628 = c[1]; Value T6_89629 = c[2]; 
Value P15_89630 = ({ const Value t213905[] = {K2_89627, i_89628, T6_89629}; call(G.PT3_3509, undefined, t213905, uint32_t(3)); }); const Value t213906 = T6_89629; needObject(t213906); Value mat5_89631 = get(t213906, NM(484), SITE(134741)); Value br_89632 = ({ const Value t213907[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89631, undefined, t213907, uint32_t(1)); }); Value pale2_89633 = ({ const Value t213908[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89631, undefined, t213908, uint32_t(1)); }); double h4_89634 = 14.0;
(void)({ const Value t213909 = P15_89630; ({ const Value t213910[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89634), br_89632}; invoke(t213909, NM(488), SITE(134742), t213910, uint32_t(5)); }); });
(void)({ const Value t213911 = P15_89630; ({ const Value t213912[] = {Value((-34.6)), Value((h4_89634 - 0.3)), Value(61.2), Value(0.8), pale2_89633}; invoke(t213911, NM(488), SITE(134743), t213912, uint32_t(5)); }); });
(void)({ const Value t213913 = P15_89630; ({ const Value t213914[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89633, Value(false)}; invoke(t213913, NM(488), SITE(134744), t213914, uint32_t(6)); }); });
{ double f3_89636 = 0.0;
for (; (f3_89636 < 3.0); (f3_89636 = (f3_89636 + 1.0))) {
{ double e_89637 = 0.0;
for (; (e_89637 < 17.0); (e_89637 = (e_89637 + 1.0))) {
{
double x_89638 = ((-32.4) + (e_89637 * 3.45));
(void)({ const Value t213917 = P15_89630; ({ const Value t213918[] = {listed({listed({Value((x_89638 - 0.9)), Value((1.0 + (f3_89636 * 4.5)))}), listed({Value((x_89638 - 0.9)), Value((3.2 + (f3_89636 * 4.5)))}), listed({Value(x_89638), Value((4.1 + (f3_89636 * 4.5))), Value((x_89638 + 0.9)), Value((3.2 + (f3_89636 * 4.5)))}), listed({Value((x_89638 + 0.9)), Value((1.0 + (f3_89636 * 4.5)))})}), ({ const Value t213919[] = {K2_89627, ({ const Value t213920[] = {get(i_89628, NM(516), SITE(134745)), Value(e_89637), Value(f3_89636)}; call(G.hash_268, undefined, t213920, uint32_t(3)); })}; call(G.pane7_3197, undefined, t213919, uint32_t(2)); }), Value(less(get(P15_89630, NM(302), SITE(134746)), Value(2.0), 1))}; invoke(t213917, NM(722), SITE(134747), t213918, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213921 = P15_89630; ({ const Value t213922[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89632}; invoke(t213921, NM(488), SITE(134748), t213922, uint32_t(5)); }); });
(void)({ const Value t213923 = P15_89630; ({ const Value t213924[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89633}; invoke(t213923, NM(488), SITE(134749), t213924, uint32_t(5)); }); });
(void)({ const Value t213925 = P15_89630; ({ const Value t213926[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89633}; invoke(t213925, NM(349), SITE(134750), t213926, uint32_t(4)); }); });
Value t_89635 = get(get(K2_89627, NM(268), SITE(134751)), NM(174), SITE(134752));
(void)({ const Value t213927 = P15_89630; ({ const Value t213928[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89635) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89635) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213929 = Jmod(num(t_89635), 1.0); (t213929 * G.TAU45_3499); })) * 1.5))), Value((21.8 + (std::cos(({ double t213930 = Jmod(num(t_89635), 1.0); (t213930 * G.TAU45_3499); })) * 1.5)))})})}), ({ const Value t213931[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89631, undefined, t213931, uint32_t(1)); }), Value(1.2)}; invoke(t213927, NM(210), SITE(134753), t213928, uint32_t(3)); }); });
(void)({ const Value t213932 = P15_89630; ({ const Value t213933[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213934[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89631, undefined, t213934, uint32_t(1)); })}; invoke(t213932, NM(487), SITE(134754), t213933, uint32_t(2)); }); });
(void)({ const Value t213935 = P15_89630; ({ const Value t213936[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213937[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89631, undefined, t213937, uint32_t(1)); })}; invoke(t213935, NM(488), SITE(134755), t213936, uint32_t(5)); }); });
(void)({ const Value t213938 = P15_89630; ({ const Value t213939[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89633}; invoke(t213938, NM(488), SITE(134756), t213939, uint32_t(5)); }); });
(void)({ const Value t213940 = P15_89630; ({ const Value t213941[] = {TX(13460), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213942[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89631, undefined, t213942, uint32_t(1)); })}; invoke(t213940, NM(39), SITE(134757), t213941, uint32_t(5)); }); });
(void)({ const Value t213943 = P15_89630; ({ const Value t213944[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89634)}), listed({Value(26.0), Value(h4_89634)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213945[] = {K2_89627, Value(0.05)}; call(G.dark3_3510, undefined, t213945, uint32_t(2)); }), Value(false)}; invoke(t213943, NM(487), SITE(134758), t213944, uint32_t(3)); }); });
if (less(get(get(K2_89627, NM(207), SITE(134759)), NM(65), SITE(134760)), Value(0.01), 1)) {
(void)({ const Value t213946[] = {K2_89627, ({ const Value t213947 = P15_89630; ({ const Value t213948[] = {Value(30.5)}; invoke(t213947, NM(481), SITE(134761), t213948, uint32_t(1)); }); }), ({ const Value t213949 = P15_89630; ({ const Value t213950[] = {Value(21.8)}; invoke(t213949, NM(485), SITE(134762), t213950, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89630, NM(302), SITE(134763))))), G.WARM19_3501, Value((0.5 * num(get(get(K2_89627, NM(207), SITE(134764)), NM(65), SITE(134765)))))}; call(G.glow3_3199, undefined, t213946, uint32_t(6)); });
}
for (Walk t213951(listed({Value((-40.0)), Value(40.0)})); t213951.next();) { Value x_89639 = t213951.now();
(void)({ double t213953 = double(i32(num(add(get(i_89628, NM(516), SITE(134766)), x_89639))) & i32(1023.0)); f3305(K2_89627, P15_89630, x_89639, Value(13.0), Value(t213953), ({ const Value t213952[] = {G.LEAF2_3504}; call(mat5_89631, undefined, t213952, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// cathedral 112940
Value w14809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89717 = c[0]; Value i_89718 = c[1]; Value T6_89719 = c[2]; 
Value P15_89720 = ({ const Value t214251[] = {K2_89717, i_89718, T6_89719}; call(G.PT3_3509, undefined, t214251, uint32_t(3)); }); Value mat5_89721 = ({ const Value t214252[] = {K2_89717}; call(G.near6_3195, undefined, t214252, uint32_t(1)); }); Value wall6_89722 = ({ const Value t214253[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89721, undefined, t214253, uint32_t(1)); }); Value dk_89723 = ({ const Value t214254[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89721, undefined, t214254, uint32_t(1)); }); Value tile2_89724 = ({ const Value t214255[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89721, undefined, t214255, uint32_t(1)); });
(void)({ const Value t214256 = P15_89720; ({ const Value t214257[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89722}; invoke(t214256, NM(488), SITE(134914), t214257, uint32_t(5)); }); });
(void)({ const Value t214258 = P15_89720; ({ const Value t214259[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89722}; invoke(t214258, NM(487), SITE(134915), t214259, uint32_t(2)); }); });
for (Walk t214260(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t214260.next();) { const Value t214261 = listOf(t214260.now()); Value x_89725 = element(t214261, 0.0); Value y_89726 = element(t214261, 1.0); Value r4_89727 = element(t214261, 2.0);
{
(void)({ const Value t214262 = P15_89720; ({ const Value t214263[] = {listed({listed({Value((num(x_89725) - num(r4_89727))), y_89726}), listed({Value((num(x_89725) - num(r4_89727))), add(y_89726, Value(1.2))}), listed({x_89725, add(y_89726, Value(2.3)), add(x_89725, r4_89727), add(y_89726, Value(1.2))}), listed({add(x_89725, r4_89727), y_89726})}), dk_89723}; invoke(t214262, NM(722), SITE(134916), t214263, uint32_t(2)); }); });
(void)({ const Value t214264 = P15_89720; ({ const Value t214265[] = {listed({listed({Value((num(x_89725) - 0.45)), add(y_89726, Value(0.3))}), listed({Value((num(x_89725) - 0.3)), add(y_89726, Value(1.2)), x_89725, add(y_89726, Value(1.3))}), listed({add(x_89725, Value(0.3)), add(y_89726, Value(1.2)), add(x_89725, Value(0.45)), add(y_89726, Value(0.3))})}), ({ const Value t214266[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89721, undefined, t214266, uint32_t(1)); })}; invoke(t214264, NM(722), SITE(134917), t214265, uint32_t(2)); }); });
}
}
(void)({ const Value t214267 = P15_89720; ({ const Value t214268[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t214269[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89721, undefined, t214269, uint32_t(1)); }), Value(1.6)}; invoke(t214267, NM(210), SITE(134918), t214268, uint32_t(3)); }); });
(void)({ const Value t214270 = P15_89720; ({ const Value t214271[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t214272[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89721, undefined, t214272, uint32_t(1)); })}; invoke(t214270, NM(488), SITE(134919), t214271, uint32_t(5)); }); });
(void)({ const Value t214273 = P15_89720; ({ const Value t214274[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t214275[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89721, undefined, t214275, uint32_t(1)); })}; invoke(t214273, NM(722), SITE(134920), t214274, uint32_t(2)); }); });
(void)({ const Value t214276 = P15_89720; ({ const Value t214277[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t214278[] = {K2_89717, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3197, undefined, t214278, uint32_t(3)); })}; invoke(t214276, NM(349), SITE(134921), t214277, uint32_t(4)); }); });
(void)({ const Value t214279 = P15_89720; ({ const Value t214280[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89722}; invoke(t214279, NM(488), SITE(134922), t214280, uint32_t(5)); }); });
(void)({ const Value t214281 = P15_89720; ({ const Value t214282[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89724}; invoke(t214281, NM(487), SITE(134923), t214282, uint32_t(2)); }); });
for (Walk t214283(listed({Value(11.4), Value(15.0), Value(18.6)})); t214283.next();) { Value x_89728 = t214283.now();
(void)({ const Value t214284 = P15_89720; ({ const Value t214285[] = {listed({listed({Value((num(x_89728) - 0.8)), Value(2.0)}), listed({Value((num(x_89728) - 0.8)), Value(4.6)}), listed({x_89728, Value(6.0), add(x_89728, Value(0.8)), Value(4.6)}), listed({add(x_89728, Value(0.8)), Value(2.0)})}), ({ const Value t214286[] = {K2_89717, Value((num(x_89728) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3197, undefined, t214286, uint32_t(3)); })}; invoke(t214284, NM(722), SITE(134924), t214285, uint32_t(2)); }); });
}
(void)({ const Value t214287[] = {K2_89717, P15_89720, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214287, uint32_t(6)); });
if (less(get(get(K2_89717, NM(207), SITE(134925)), NM(65), SITE(134926)), Value(0.01), 1)) {
(void)({ const Value t214288[] = {K2_89717, ({ const Value t214289 = P15_89720; ({ const Value t214290[] = {Value(0.0)}; invoke(t214289, NM(481), SITE(134927), t214290, uint32_t(1)); }); }), ({ const Value t214291 = P15_89720; ({ const Value t214292[] = {Value(8.0)}; invoke(t214291, NM(485), SITE(134928), t214292, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89720, NM(302), SITE(134929))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89717, NM(207), SITE(134930)), NM(65), SITE(134931)))))}; call(G.glow3_3199, undefined, t214288, uint32_t(6)); });
}
(void)({ Value t214294 = get(i_89718, NM(516), SITE(134932)); f3305(K2_89717, P15_89720, Value((-13.0)), Value(9.0), t214294, ({ const Value t214293[] = {G.LEAF2_3504}; call(mat5_89721, undefined, t214293, uint32_t(1)); }), TX(2249)); });
return undefined;
}
// function 114003
Value w14921(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90495 = c.fn->held_()[0]; const Value q2_90496 = c.fn->held_()[1]; const double dir_90498 = num(c.fn->held_()[2]); const Value u_90499 = c.fn->held_()[3]; const Value T6_90497 = c.fn->held_()[4]; const Value f3_90501 = c.fn->held_()[5];   
const Value t216754 = listOf(({ const Value t216752[] = {K2_90495, ({ Value t216753 = get(q2_90496, NM(103), SITE(136255)); add(t216753, Value((dir_90498 * num(u_90499)))); }), get(q2_90496, NM(522), SITE(136256))}; call(G.foot4_3249, undefined, t216752, uint32_t(3)); })); Value x_90502 = element(t216754, 0.0); Value y_90503 = element(t216754, 1.0); Value m3_90504 = element(t216754, 2.0); Value P15_90505 = ({ const Value t216755[] = {K2_90495, x_90502, y_90503, m3_90504, get(T6_90497, NM(190), SITE(136257)), Value(dir_90498)}; call(G.pen5_3198, undefined, t216755, uint32_t(6)); }); Value c0_90506 = ({ const Value t216756[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90501, undefined, t216756, uint32_t(1)); }); double w_90507 = (num(u_90499) * 3.4);
(void)({ const double t216757 = 0.9; set(get(K2_90495, NM(186), SITE(136258)), NM(290), Value(t216757), SITE(136259)); t216757; });
for (Walk t216758(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t216758.next();) { const Value t216759 = listOf(t216758.now()); Value a__90508 = element(t216759, 0.0); Value ph_90509 = element(t216759, 1.0); Value far8_90510 = element(t216759, 2.0);
{
double s2_90511 = (0.16 * std::sin(num(add(Value(w_90507), ph_90509))));
(void)({ const Value t216760 = P15_90505; ({ const Value t216761[] = {listed({listed({listed({a__90508, Value(0.5)}), listed({add(a__90508, Value(s2_90511)), Value(0.06)}), listed({add(add(a__90508, Value(s2_90511)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90510) ? ({ const Value t216762[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90501, undefined, t216762, uint32_t(1)); }) : c0_90506), Value(Jmax(2.0, (0.22 * num(m3_90504))))}; invoke(t216760, NM(210), SITE(136260), t216761, uint32_t(3)); }); });
}
}
(void)({ const Value t216763 = P15_90505; ({ const Value t216764[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90506}; invoke(t216763, NM(722), SITE(136261), t216764, uint32_t(2)); }); });
(void)({ const Value t216765 = P15_90505; ({ const Value t216766[] = {Value(0.82), Value(0.8), Value(0.2), c0_90506}; invoke(t216765, NM(349), SITE(136262), t216766, uint32_t(4)); }); });
(void)({ const Value t216767 = P15_90505; ({ const Value t216768[] = {Value(0.74), Value(0.98), Value(0.07), c0_90506, Value(false)}; invoke(t216767, NM(349), SITE(136263), t216768, uint32_t(5)); }); });
(void)({ const Value t216769 = P15_90505; ({ const Value t216770[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t216771[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90501, undefined, t216771, uint32_t(1)); })}; invoke(t216769, NM(487), SITE(136264), t216770, uint32_t(2)); }); });
return undefined;
}
// function 115316
Value w15025(const Call& c) { (void)c;     Value p_90782 = c[0]; 
return add(({ const Value t217297 = Value((std::floor((num(p_90782) * 190.0)) / 100.0)); ({ const Value t217298[] = {Value(2.0)}; invoke(t217297, NM(437), SITE(136608), t217298, uint32_t(1)); }); }), TX(14));
}
// roofing 115981
Value w15088(const Call& c) { (void)c;     Value B14_91041 = c[0]; Value w_91042 = c[1]; Value y_91043 = c[2]; Value sd_91044 = c[3]; 

(void)({ const Value t217713 = B14_91041; ({ const Value t217714[] = {Value(((-num(w_91042)) * 0.3)), y_91043, Value((num(w_91042) * 0.22)), Value((2.4 + (2.0 * num(f15089(1.0, sd_91044))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t217713, NM(488), SITE(136908), t217714, uint32_t(5)); }); });
(void)({ const Value t217715 = B14_91041; ({ const Value t217716[] = {Value((num(w_91042) * 0.06)), y_91043, Value((num(w_91042) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t217715, NM(488), SITE(136909), t217716, uint32_t(5)); }); });
(void)({ const Value t217717 = B14_91041; ({ const Value t217718[] = {listed({listed({Value(({ double t217719 = (num(w_91042) * 0.2); (t217719 * (num(f15089(2.0, sd_91044)) - 0.5)); })), y_91043}), listed({Value(({ double t217720 = (num(w_91042) * 0.2); (t217720 * (num(f15089(2.0, sd_91044)) - 0.5)); })), ({ Value t217721 = add(y_91043, Value(7.0)); add(t217721, Value((9.0 * num(f15089(3.0, sd_91044))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t217717, NM(49), SITE(136910), t217718, uint32_t(3)); }); });
if (less(f15089(4.0, sd_91044), Value(0.5), 0)) {
{
(void)({ const Value t217722 = B14_91041; ({ const Value t217723[] = {Value(((-num(w_91042)) * 0.46)), y_91043, Value((num(w_91042) * 0.92)), Value(2.4), sd_91044}; invoke(t217722, NM(97), SITE(136911), t217723, uint32_t(5)); }); });
}
}
return undefined;
}
// ramp 116863
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91626 = c[0]; 
(void)({ const Value t219019 = E2_91626; ({ const Value t219020[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t219019, NM(691), SITE(137531), t219020, uint32_t(5)); }); });
if ((less(get(E2_91626, NM(1141), SITE(137532)), Value(0.3), 0) || !truthy(get(E2_91626, NM(502), SITE(137533))))) {
return undefined;
}
double T6_91627 = 9.0; double u_91628 = Jmod(num(({ double t219023 = (num(get(E2_91626, NM(174), SITE(137534))) / T6_91627); add(Value(t219023), ({ const Value t219021 = E2_91626; ({ const Value t219022[] = {Value(5.0)}; invoke(t219021, NM(61), SITE(137535), t219022, uint32_t(1)); }); })); })), 1.0); double s2_91629 = ((u_91628 < 0.5) ? 1.0 : (-1.0)); double q2_91630 = Jmod((u_91628 * 2.0), 1.0);
Value x_91631 = undefined; Value y_91632 = undefined; double up6_91633 = 0.0; double rot_91634 = 0.0;
if ((q2_91630 < 0.45)) {
{
Value a2_91638 = ({ const Value t219024[] = {Value((-1.0)), Value(1.0), Value((q2_91630 / 0.45))}; call(G.mix3_265, undefined, t219024, uint32_t(3)); });
(void)(x_91631 = Value((num(a2_91638) * 3.4)));
(void)(y_91632 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_91638)), 3.4)))));
(void)(rot_91634 = ((num(a2_91638) * std::fabs(num(a2_91638))) * 1.1));
}
} else {
{
double f3_91639 = ((q2_91630 - 0.45) / 0.55);
(void)(x_91631 = Value(3.55));
(void)(y_91632 = Value(2.95));
(void)(up6_91633 = (((((G.G10_3667 / 2.0) * 2.7) * 2.7) * f3_91639) * (1.0 - f3_91639)));
(void)(rot_91634 = (1.2 - (2.4 * f3_91639)));
}
}
const Value t219025 = get(E2_91626, NM(1204), SITE(137536)); needObject(t219025); Value c2_91635 = get(t219025, NM(186), SITE(137537)); Value X_91636 = ({ const Value t219026 = get(E2_91626, NM(892), SITE(137538)); ({ const Value t219027[] = {Value((s2_91629 * num(x_91631)))}; invoke(t219026, NM(481), SITE(137539), t219027, uint32_t(1)); }); }); Value Y_91637 = ({ const Value t219028 = get(E2_91626, NM(892), SITE(137540)); ({ const Value t219029[] = {({ Value t219030 = y_91632; add(t219030, Value(up6_91633)); })}; invoke(t219028, NM(485), SITE(137541), t219029, uint32_t(1)); }); });
(void)({ const Value t219031 = c2_91635; invoke(t219031, NM(35), SITE(137542), nullptr, uint32_t(0)); });
(void)({ const Value t219032 = c2_91635; ({ const Value t219033[] = {X_91636, Y_91637}; invoke(t219032, NM(187), SITE(137543), t219033, uint32_t(2)); }); });
(void)({ const Value t219034 = c2_91635; ({ const Value t219035[] = {Value((((-rot_91634) * s2_91629) * 0.8))}; invoke(t219034, NM(279), SITE(137544), t219035, uint32_t(1)); }); });
(void)({ const Value t219038 = ({ const Value t219036 = E2_91626; ({ const Value t219037[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t219036, NM(178), SITE(137545), t219037, uint32_t(1)); }); }); set(c2_91635, NM(27), t219038, SITE(137546)); t219038; });
(void)({ const Value t219039 = c2_91635; ({ const Value t219040[] = {Value(((-0.4) * num(get(E2_91626, NM(302), SITE(137547))))), Value(((-0.12) * num(get(E2_91626, NM(302), SITE(137548))))), Value((0.8 * num(get(E2_91626, NM(302), SITE(137549))))), Value(Jmax(1.4, (0.05 * num(get(E2_91626, NM(302), SITE(137550))))))}; invoke(t219039, NM(46), SITE(137551), t219040, uint32_t(4)); }); });
(void)({ const Value t219041 = E2_91626; ({ const Value t219042[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91626, NM(302), SITE(137552))))), made(SHAPE(2166), {TX(1462), Value(s2_91629), Value(4.0), TX(2379), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t219041, NM(1729), SITE(137553), t219042, uint32_t(4)); }); });
(void)({ const Value t219043 = c2_91635; invoke(t219043, NM(40), SITE(137554), nullptr, uint32_t(0)); });
(void)({ const Value t219044 = E2_91626; ({ const Value t219045[] = {Value(2.0), Value((-4.05)), made(SHAPE(2167), {TX(637), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t219044, NM(425), SITE(137555), t219045, uint32_t(3)); }); });
return undefined;
}
// b 117130
Value w15238(const Call& c) { (void)c;   const Value d_91733 = c.fn->held_()[0];  Value z_91737 = c[0]; 
return Value((num(({ Value t219225 = get(d_91733, NM(331), SITE(137687)); add(t219225, Value(f15236(z_91737, d_91733))); })) - 14.0));
}
// lockFolk 119912
Value w15343(const Call& c) { (void)c;     Value q2_92073 = c[0]; 
Value l_92074 = Value(array());
{ Box* i_92075 = box(Value(0.0));
for (bool t219918 = false;; t219918 = true) { if (t219918) { i_92075 = box(i_92075->v); (i_92075->v = Value((num(i_92075->v) + 1.0)));
 } if (!({ Value t219919 = i_92075->v; less(t219919, get(q2_92073, NM(1719), SITE(138082)), 0); })) break;
(void)({ const Value t219920 = f3685(q2_92073, num(i_92075->v)); ({ const Value t219921[] = {Value(function(w15344, "", 2, {l_92074, Value(reinterpret_cast<uint64_t>(i_92075), 0)}, 2))}; invoke(t219920, NM(21), SITE(138083), t219921, uint32_t(1)); }); });
} }
return l_92074;
}
// pilgrims 126829
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94978 = c[0]; Value q2_94979 = c[1]; Value T6_94980 = c[2]; 
(void)({ const Value t227075[] = {K2_94978, q2_94979, T6_94980, Value((2.0 + double(i32((num(({ const Value t227076 = T6_94980; ({ const Value t227077[] = {Value(3.0)}; invoke(t227076, NM(61), SITE(141957), t227077, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15824, "", 4, {K2_94978, q2_94979, T6_94980}, 2))}; call(G.walkers3_4079, undefined, t227075, uint32_t(7)); });
return undefined;
}
// reach6 128634
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value d_95735 = c[0]; 
return Value((less(d_95735, Value(G.PLAIN4_4162), 2) ? 0.0 : ({ double t228899 = G.MEAN_4163; Jmin(t228899, ({ double t228898 = (10.0 * (num(d_95735) - G.PLAIN4_4162)); (t228898 * (1.0 - (0.5 * Jmin(1.0, (num(d_95735) / 300.0))))); })); })));
}
// room_ 128895
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95882 = c[0]; Value l_95883 = c[1]; 
double h4_95884 = Jmax(1.0, (std::fabs(num(l_95883)) * 0.03)); Value q2_95885 = ({ const Value t229330 = self; ({ const Value t229331[] = {add(s2_95882, Value(h4_95884)), l_95883}; invoke(t229330, NM(1059), SITE(143221), t229331, uint32_t(2)); }); }); Value x_95886 = element(q2_95885, 0.0); Value z_95887 = element(q2_95885, 2.0); Value r4_95888 = ({ const Value t229332 = self; ({ const Value t229333[] = {Value((num(s2_95882) - h4_95884)), l_95883}; invoke(t229332, NM(1059), SITE(143222), t229333, uint32_t(2)); }); }); Value a2_95889 = ({ const Value t229334 = self; ({ const Value t229335[] = {s2_95882, Value(std::fabs(num(l_95883)))}; invoke(t229334, NM(169), SITE(143223), t229335, uint32_t(2)); }); });
return Value((({ double t229336 = ((num(x_95886) - num(element(r4_95888, 0.0))) * std::sin(num(a2_95889))); (t229336 - ((num(z_95887) - num(element(r4_95888, 2.0))) * std::cos(num(a2_95889)))); }) / (2.0 * h4_95884)));
}
// one 129256
Value w16052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96109 = c[0]; 
Value c2_96110 = get(get(self, NM(475), SITE(143541)), NM(186), SITE(143542)); double z_96111 = 150.0; double n3_96112 = 8.0; double T6_96113 = ({ double t229685 = G.TREE_4178; (t229685 * num(get(q2_96109, NM(111), SITE(143543)))); }); double high4_96114 = 10.0; double k_96115 = 2.0; double m3_96116 = ((T6_96113 / k_96115) / high4_96114); Value hour_96117 = get(self, NM(633), SITE(143544));
(void)({ const double t229686 = 12.4; set(self, NM(633), Value(t229686), SITE(143545)); t229686; });
(void)({ const Value t229687 = c2_96110; ({ const Value t229688[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229687, NM(118), SITE(143546), t229688, uint32_t(6)); }); });
(void)({ const Value t229689 = c2_96110; ({ const Value t229690[] = {Value(0.0), Value(0.0), Value(G.TREE_4178), Value(G.TREE_4178)}; invoke(t229689, NM(1928), SITE(143547), t229690, uint32_t(4)); }); });
(void)({ const Value t229691 = c2_96110; invoke(t229691, NM(35), SITE(143548), nullptr, uint32_t(0)); });
(void)({ const Value t229692 = Value(function(w16053, "", 0, {}, 2)); set(c2_96110, NM(121), t229692, SITE(143549)); t229692; });
{ Finally fin_229693([&] {
(void)eraseName(c2_96110, NM(121));
(void)({ const Value t229694 = c2_96110; invoke(t229694, NM(40), SITE(143550), nullptr, uint32_t(0)); });
(void)({ const Value t229695 = hour_96117; set(self, NM(633), t229695, SITE(143551)); t229695; });
});
try {
(void)({ const Value t229697 = self; ({ const Value t229698[] = {c2_96110, Value(1200.0), Value(100000.0), made(SHAPE(2243), {({ const Value t229699 = get(self, NM(81), SITE(143552)); !t229699.none() ? t229699 : Value(0.0); }), Value(((m3_96116 * z_96111) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16054, "", 1, {c2_96110, Value(n3_96112), Value(z_96111), q2_96109, Value(high4_96114), Value(k_96115)}, 2))}; invoke(t229697, NM(2041), SITE(143553), t229698, uint32_t(5)); }); });
}
 catch (Thrown& t229696) { (void)t229696; Value e_96151 = t229696.v;
(void)({ const Value t229700 = global(NM(2510), SITE(143554)); ({ const Value t229701[] = {TX(700), get(q2_96109, NM(91), SITE(143555)), get(e_96151, NM(2831), SITE(143556))}; invoke(t229700, NM(32), SITE(143557), t229701, uint32_t(3)); }); });
} }
(void)({ const Value t229702 = get(self, NM(537), SITE(143558)); ({ const Value t229703[] = {get(self, NM(2866), SITE(143559)), get(c2_96110, NM(1626), SITE(143560)), Value(({ double t229704 = Jmod(num(get(q2_96109, NM(126), SITE(143561))), 8.0); (t229704 * G.TREE_4178); })), Value(({ double t229705 = double(i32(num(get(q2_96109, NM(126), SITE(143562)))) >> (u32(3.0) & 31)); (t229705 * G.TREE_4178); })), Value(false)}; invoke(t229702, NM(204), SITE(143563), t229703, uint32_t(5)); }); });
return undefined;
}
// function 129265
Value w16054(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96110 = c.fn->held_()[0]; const double n3_96112 = num(c.fn->held_()[1]); const double z_96111 = num(c.fn->held_()[2]); const Value q2_96109 = c.fn->held_()[3]; const double high4_96114 = num(c.fn->held_()[4]); const double k_96115 = num(c.fn->held_()[5]);  Value K2_96118 = c[0]; 
(void)eraseName(c2_96110, NM(121));
Value land3_96119 = get(K2_96118, NM(104), SITE(143564)); Value keep4_96120 = get(land3_96119, NM(1118), SITE(143565)); Value slot_96121 = element(get(K2_96118, NM(1492), SITE(143566)), n3_96112); double i0_96122 = Jround((num(get(K2_96118, NM(103), SITE(143567))) / num(slot_96121))); Value id_96123 = ({ const Value t229706[] = {Value(512.0)}; construct(global(NM(1411), SITE(143568)), t229706, uint32_t(1)); }); Value v_96124 = ({ const Value t229708 = ({ const Value t229707[] = {Value(512.0)}; construct(global(NM(122), SITE(143569)), t229707, uint32_t(1)); }); ({ const Value t229709[] = {null}; invoke(t229708, NM(204), SITE(143570), t229709, uint32_t(1)); }); });
{ double i_96136 = (i0_96122 - 256.0);
for (; (i_96136 < (i0_96122 + 256.0)); (i_96136 = (i_96136 + 1.0))) {
(void)({ double t229712 = double(i32(i_96136) & i32(511.0)); ({ const double t229711 = i_96136; put(id_96123, Value(t229712), Value(t229711)); t229711; }); });
} }
Value H7_96125 = ({ const Value t229713 = land3_96119; ({ const Value t229714[] = {get(K2_96118, NM(103), SITE(143571)), Value(z_96111)}; invoke(t229713, NM(81), SITE(143572), t229714, uint32_t(2)); }); });
(void)({ const Value t229715 = made(SHAPE(470), {get(K2_96118, NM(103), SITE(143573)), H7_96125, get(q2_96109, NM(91), SITE(143574)), Value(high4_96114), Value((num(add(get(q2_96109, NM(1137), SITE(143575)), Value(0.5))) / 4.0)), get(q2_96109, NM(580), SITE(143576))}); put(v_96124, Value(double(i32(i0_96122) & i32(511.0))), t229715); t229715; });
(void)({ const Value t229718 = ({ const Value t229716 = get(K2_96118, NM(883), SITE(143577)); ({ const Value t229717[] = {Value(function(w16055, "", 0, {id_96123, v_96124}, 2))}; invoke(t229716, NM(16), SITE(143578), t229717, uint32_t(1)); }); }); set(land3_96119, NM(1118), t229718, SITE(143579)); t229718; });
Value x_96126 = ({ const Value t229719 = K2_96118; ({ const Value t229720[] = {get(K2_96118, NM(103), SITE(143580)), Value(z_96111)}; invoke(t229719, NM(523), SITE(143581), t229720, uint32_t(2)); }); }); Value y_96127 = add(({ const Value t229721 = K2_96118; ({ const Value t229722[] = {H7_96125, Value(z_96111)}; invoke(t229721, NM(524), SITE(143582), t229722, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t229723 = c2_96110; ({ const Value t229724[] = {Value(k_96115), Value(0.0), Value(0.0), Value(k_96115), Value(({ double t229725 = (G.TREE_4178 / 2.0); (t229725 - (num(x_96126) * k_96115)); })), Value(({ double t229726 = (G.TREE_4178 * 0.97); (t229726 - (num(y_96127) * k_96115)); }))}; invoke(t229723, NM(118), SITE(143583), t229724, uint32_t(6)); }); });
Value L5_96128 = get(K2_96118, NM(207), SITE(143584)); Value P15_96129 = get(L5_96128, NM(193), SITE(143585)); Value Q6_96130 = get(L5_96128, NM(66), SITE(143586)); Value S44_96131 = get(L5_96128, NM(239), SITE(143587)); Value W9_96132 = ({ const Value t229727[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_96129, undefined, t229727, uint32_t(1)); });
(void)({ const Value t229728 = Value(function(w16058, "", 1, {}, 2)); set(L5_96128, NM(193), t229728, SITE(143588)); t229728; });
(void)({ const Value t229729 = Value(function(w16059, "", 1, {Q6_96130, W9_96132}, 2)); set(L5_96128, NM(66), t229729, SITE(143589)); t229729; });
(void)({ const Value t229730 = Value(function(w16060, "", 1, {S44_96131, W9_96132}, 2)); set(L5_96128, NM(239), t229730, SITE(143590)); t229730; });
Value faces3_96134 = ({ const Value t229732 = ({ Value t229731 = get(K2_96118, NM(508), SITE(143591)); element(t229731, get(q2_96109, NM(91), SITE(143592))); }); truthy(t229732) ? t229732 : Value(array()); }); Value as_96135 = ({ const Value t229733 = faces3_96134; invoke(t229733, NM(74), SITE(143593), nullptr, uint32_t(0)); });
(void)({ const Value t229734 = as_96135; ({ const Value t229735[] = {Value(function(w16061, "", 2, {faces3_96134}, 2))}; invoke(t229734, NM(21), SITE(143594), t229735, uint32_t(1)); }); });
{ Finally fin_229736([&] {
(void)({ const Value t229737 = as_96135; ({ const Value t229738[] = {Value(function(w16062, "", 2, {faces3_96134}, 2))}; invoke(t229737, NM(21), SITE(143595), t229738, uint32_t(1)); }); });
(void)({ const Value t229739 = keep4_96120; set(land3_96119, NM(1118), t229739, SITE(143596)); t229739; });
(void)({ const Value t229740 = P15_96129; set(L5_96128, NM(193), t229740, SITE(143597)); t229740; });
(void)({ const Value t229741 = Q6_96130; set(L5_96128, NM(66), t229741, SITE(143598)); t229741; });
(void)({ const Value t229742 = S44_96131; set(L5_96128, NM(239), t229742, SITE(143599)); t229742; });
});
{
(void)({ const Value t229743 = K2_96118; ({ const Value t229744[] = {Value(n3_96112), Value(z_96111)}; invoke(t229743, NM(475), SITE(143600), t229744, uint32_t(2)); }); });
Value big4_96145 = ({ const Value t229746 = ({ Value t229745 = get(K2_96118, NM(508), SITE(143601)); element(t229745, add(get(q2_96109, NM(91), SITE(143602)), TX(498))); }); truthy(t229746) ? t229746 : faces3_96134; }); Value g_96146 = ({ const bool t229748 = (equal(element(get(q2_96109, NM(1575), SITE(143603)), 0.0), TX(2290)) && !equal(get(q2_96109, NM(91), SITE(143604)), TX(1985))); !t229748 ? Value(t229748) : element(big4_96145, std::floor(({ double t229747 = (num(add(get(q2_96109, NM(1137), SITE(143605)), Value(0.5))) / 4.0); (t229747 * num(lengthOf(big4_96145, SITE(143606)))); }))); });
if (truthy(({ const Value t229749 = g_96146; !truthy(t229749) ? t229749 : get(g_96146, NM(486), SITE(143607)); }))) {
{
(void)({ const Value t229750 = TX(13826); set(c2_96110, NM(27), t229750, SITE(143608)); t229750; });
double tall2_96147 = ({ Value t229755 = ({ const Value t229751 = K2_96118; ({ const Value t229752[] = {H7_96125, Value(z_96111)}; invoke(t229751, NM(524), SITE(143609), t229752, uint32_t(2)); }); }); (num(t229755) - num(({ const Value t229753 = K2_96118; ({ const Value t229754[] = {add(H7_96125, Value(high4_96114)), Value(z_96111)}; invoke(t229753, NM(524), SITE(143610), t229754, uint32_t(2)); }); }))); });
for (Walk t229756(get(g_96146, NM(486), SITE(143611))); t229756.next();) { Value l_96148 = t229756.now();
{
(void)({ const Value t229757 = c2_96110; invoke(t229757, NM(119), SITE(143612), nullptr, uint32_t(0)); });
(void)({ const Value t229758 = K2_96118; ({ const Value t229759[] = {c2_96110, l_96148, x_96126, y_96127, Value(tall2_96147)}; invoke(t229758, NM(509), SITE(143613), t229759, uint32_t(5)); }); });
(void)({ const Value t229760 = c2_96110; invoke(t229760, NM(204), SITE(143614), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// lead 131292
Value f16164(Value x_96681, Value W9_96671) { Globals& G = *now_; 
return ({ const Value t230559[] = {Value(6.8), Value(9.2), Value(({ double t230561 = (num(x_96681) - num(get(W9_96671, NM(6), SITE(144072)))); (t230561 / ({ Value t230560 = get(W9_96671, NM(390), SITE(144073)); (num(t230560) - num(get(W9_96671, NM(6), SITE(144074)))); })); }))}; call(G.mix3_265, undefined, t230559, uint32_t(3)); });
}
// near9 132110
Value w16244(const Call& c) { Globals& G = *now_; (void)c;     Value w_97173 = c[0]; Value X_97174 = c[1]; 
if (truthy(({ const Value t231130 = get(w_97173, NM(457), SITE(144422)); truthy(t231130) ? t231130 : get(get(w_97173, NM(104), SITE(144423)), NM(1079), SITE(144424)); }))) {
return G.NONE6_4351;
}
Value m3_97175 = ({ const Value t231131 = G.M5_4352; ({ const Value t231132[] = {w_97173}; invoke(t231131, NM(75), SITE(144425), t231132, uint32_t(1)); }); });
if (!truthy(m3_97175)) {
(void)({ const Value t231133 = G.M5_4352; ({ const Value t231134[] = {w_97173, (m3_97175 = construct(global(NM(653), SITE(144426)), nullptr, uint32_t(0)))}; invoke(t231133, NM(76), SITE(144427), t231134, uint32_t(2)); }); });
}
double k_97176 = std::floor((num(X_97174) / G.CELL13_4350));
Value l_97177 = ({ const Value t231135 = m3_97175; ({ const Value t231136[] = {Value(k_97176)}; invoke(t231135, NM(75), SITE(144428), t231136, uint32_t(1)); }); });
if (!truthy(l_97177)) {
{
if (less(get(m3_97175, NM(111), SITE(144429)), Value(400.0), 1)) {
(void)({ const Value t231137 = m3_97175; invoke(t231137, NM(478), SITE(144430), nullptr, uint32_t(0)); });
}
(void)({ const Value t231138 = m3_97175; ({ const Value t231139[] = {Value(k_97176), (l_97177 = ({ const Value t231140 = w_97173; ({ const Value t231141[] = {Value((({ double t231142 = (k_97176 * G.CELL13_4350); (t231142 - G.REACH8_4349); }) - 2.0)), Value((({ double t231143 = ((k_97176 + 1.0) * G.CELL13_4350); (t231143 + G.REACH8_4349); }) + 2.0)), TX(61)}; invoke(t231140, NM(100), SITE(144431), t231141, uint32_t(3)); }); }))}; invoke(t231138, NM(76), SITE(144432), t231139, uint32_t(2)); }); });
}
}
return l_97177;
}
// tent 133127
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97377 = c[0]; Value d_97378 = c[1]; Value w_97379 = c[2]; Value c2_97380 = c[3]; Value t231465 = c[4]; if (t231465.undef()) t231465 = Value(3.0); Value deep4_97381 = t231465; 
(void)({ const Value t231466 = self; ({ const Value t231467[] = {X_97377, d_97378}; invoke(t231466, NM(81), SITE(144622), t231467, uint32_t(2)); }); });
for (Walk t231468(listed({add(X_97377, Value(0.05)), Value((num(add(X_97377, w_97379)) - 0.05))})); t231468.next();) { Value q2_97382 = t231468.now();
for (Walk t231469(listed({d_97378, add(d_97378, deep4_97381)})); t231469.next();) { Value e_97383 = t231469.now();
(void)({ const Value t231470 = self; ({ const Value t231471[] = {q2_97382, e_97383, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4392, NM(1848), SITE(144623))}; invoke(t231470, NM(700), SITE(144624), t231471, uint32_t(6)); }); });
}
}
(void)({ const Value t231472 = self; ({ const Value t231473[] = {Value((num(X_97377) - 0.1)), add(add(X_97377, w_97379), Value(0.1)), Value((num(d_97378) - 0.1)), add(d_97378, Value((num(deep4_97381) / 2.0))), Value(2.15), Value(2.95), c2_97380}; invoke(t231472, NM(675), SITE(144625), t231473, uint32_t(7)); }); });
(void)({ const Value t231474 = self; ({ const Value t231475[] = {Value((num(X_97377) - 0.1)), add(add(X_97377, w_97379), Value(0.1)), add(add(d_97378, deep4_97381), Value(0.1)), add(d_97378, Value((num(deep4_97381) / 2.0))), Value(2.15), Value(2.95), ({ const Value t231476[] = {c2_97380, Value(0.8)}; call(G.dim10_4391, undefined, t231476, uint32_t(2)); })}; invoke(t231474, NM(675), SITE(144626), t231475, uint32_t(7)); }); });
(void)({ const Value t231477 = self; ({ const Value t231478[] = {Value((num(X_97377) - 0.1)), add(add(X_97377, w_97379), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_97378) - 0.1)), ({ const Value t231479[] = {c2_97380, Value(0.88)}; call(G.dim10_4391, undefined, t231479, uint32_t(2)); })}; invoke(t231477, NM(568), SITE(144627), t231478, uint32_t(6)); }); });
for (Walk t231480(listed({Value((num(X_97377) - 0.1)), add(add(X_97377, w_97379), Value(0.1))})); t231480.next();) { Value q2_97384 = t231480.now();
(void)({ const Value t231481 = self; ({ const Value t231482[] = {listed({listed({q2_97384, Value(2.15), Value((num(d_97378) - 0.1))}), listed({q2_97384, Value(2.15), add(add(d_97378, deep4_97381), Value(0.1))}), listed({q2_97384, Value(2.95), add(d_97378, Value((num(deep4_97381) / 2.0)))}), listed({q2_97384, Value(2.95), add(d_97378, Value((num(deep4_97381) / 2.0)))})}), ({ const Value t231483[] = {c2_97380, Value(0.7)}; call(G.dim10_4391, undefined, t231483, uint32_t(2)); })}; invoke(t231481, NM(169), SITE(144628), t231482, uint32_t(2)); }); });
}
return undefined;
}
// horn 133205
Value w16294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97434 = c[0]; Value d_97435 = c[1]; Value t231609 = c[2]; if (t231609.undef()) t231609 = Value(4.0); Value h4_97436 = t231609; 
(void)({ const Value t231610 = self; ({ const Value t231611[] = {X_97434, d_97435}; invoke(t231610, NM(81), SITE(144703), t231611, uint32_t(2)); }); });
(void)({ const Value t231612 = self; ({ const Value t231613[] = {X_97434, d_97435, Value(0.0), h4_97436, Value(0.08), get(G.C2_4392, NM(1848), SITE(144704))}; invoke(t231612, NM(700), SITE(144705), t231613, uint32_t(6)); }); });
for (Walk t231614(listed({Value((-1.0)), Value(1.0)})); t231614.next();) { Value e_97437 = t231614.now();
(void)({ const Value t231615 = self; ({ const Value t231616[] = {listed({listed({X_97434, Value((num(h4_97436) - 0.22)), d_97435}), listed({add(X_97434, Value((num(e_97437) * 0.55))), Value((num(h4_97436) - 0.38)), Value((num(d_97435) - 0.1))}), listed({add(X_97434, Value((num(e_97437) * 0.55))), add(h4_97436, Value(0.16)), Value((num(d_97435) - 0.1))}), listed({X_97434, Value((num(h4_97436) - 0.06)), d_97435})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t231615, NM(169), SITE(144706), t231616, uint32_t(2)); }); });
}
return undefined;
}
// shrine 133378
Value w16313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97599 = c[0]; Value d_97600 = c[1]; Value t231873 = c[2]; if (t231873.undef()) t231873 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97601 = t231873; 
(void)({ const Value t231874 = self; ({ const Value t231875[] = {X_97599, d_97600}; invoke(t231874, NM(81), SITE(144810), t231875, uint32_t(2)); }); });
double w_97602 = 2.2; Value t_97603 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t231876 = self; ({ const Value t231877[] = {Value(((num(X_97599) - w_97602) - 0.5)), add(add(X_97599, Value(w_97602)), Value(0.5)), Value(((num(d_97600) - w_97602) - 0.5)), add(add(d_97600, Value(w_97602)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t231878[] = {get(G.C2_4392, NM(3410), SITE(144811)), Value(0.92)}; call(G.dim10_4391, undefined, t231878, uint32_t(2)); })}; invoke(t231876, NM(488), SITE(144812), t231877, uint32_t(7)); }); });
(void)({ const Value t231879 = self; ({ const Value t231880[] = {Value((num(X_97599) - w_97602)), add(X_97599, Value(w_97602)), Value((num(d_97600) - w_97602)), add(d_97600, Value(w_97602)), Value(0.5), Value(3.0), c2_97601}; invoke(t231879, NM(488), SITE(144813), t231880, uint32_t(7)); }); });
(void)({ const Value t231881 = self; ({ const Value t231882[] = {Value((num(X_97599) - 0.6)), add(X_97599, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97600) - w_97602) - 0.02)), t_97603}; invoke(t231881, NM(568), SITE(144814), t231882, uint32_t(6)); }); });
(void)({ const Value t231883 = self; ({ const Value t231884[] = {Value((num(X_97599) - 0.45)), add(X_97599, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97600) - w_97602) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231883, NM(568), SITE(144815), t231884, uint32_t(6)); }); });
(void)({ const Value t231885 = self; ({ const Value t231886[] = {Value(((num(X_97599) - w_97602) - 0.02)), Value((num(d_97600) - 0.6)), add(d_97600, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231887[] = {t_97603, Value(0.85)}; call(G.dim10_4391, undefined, t231887, uint32_t(2)); })}; invoke(t231885, NM(271), SITE(144816), t231886, uint32_t(6)); }); });
(void)({ const Value t231888 = self; ({ const Value t231889[] = {Value(((num(X_97599) - w_97602) - 0.25)), add(add(X_97599, Value(w_97602)), Value(0.25)), Value(((num(d_97600) - w_97602) - 0.25)), add(add(d_97600, Value(w_97602)), Value(0.25)), Value(3.0), Value(3.25), t_97603}; invoke(t231888, NM(488), SITE(144817), t231889, uint32_t(7)); }); });
{ double i_97604 = 0.0;
for (; (i_97604 < 7.0); (i_97604 = (i_97604 + 1.0))) {
{
double u_97605 = (i_97604 / 7.0); double q2_97606 = ((w_97602 * 0.82) * (1.0 - Jpow(u_97605, 1.7))); double y_97607 = (3.25 + (i_97604 * 0.62));
(void)({ const Value t231891 = self; ({ const Value t231892[] = {Value((num(X_97599) - q2_97606)), add(X_97599, Value(q2_97606)), Value((num(d_97600) - q2_97606)), add(d_97600, Value(q2_97606)), Value(y_97607), Value((y_97607 + 0.54)), ({ const Value t231893[] = {c2_97601, Value((truthy(double(i32(i_97604) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4391, undefined, t231893, uint32_t(2)); })}; invoke(t231891, NM(488), SITE(144818), t231892, uint32_t(7)); }); });
(void)({ const Value t231894 = self; ({ const Value t231895[] = {Value(((num(X_97599) - q2_97606) - 0.08)), add(add(X_97599, Value(q2_97606)), Value(0.08)), Value(((num(d_97600) - q2_97606) - 0.08)), add(add(d_97600, Value(q2_97606)), Value(0.08)), Value((y_97607 + 0.54)), Value((y_97607 + 0.62)), ({ const Value t231896[] = {t_97603, Value(0.96)}; call(G.dim10_4391, undefined, t231896, uint32_t(2)); })}; invoke(t231894, NM(488), SITE(144819), t231895, uint32_t(7)); }); });
}
} }
(void)({ const Value t231897 = self; ({ const Value t231898[] = {X_97599, Value(7.9), d_97600, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231897, NM(261), SITE(144820), t231898, uint32_t(6)); }); });
(void)({ const Value t231899 = self; ({ const Value t231900[] = {X_97599, d_97600, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4392, NM(53), SITE(144821))}; invoke(t231899, NM(700), SITE(144822), t231900, uint32_t(6)); }); });
(void)({ const Value t231901 = self; ({ const Value t231902[] = {listed({listed({X_97599, Value(9.2), d_97600}), listed({add(X_97599, Value(1.1)), Value(9.5), d_97600}), listed({add(X_97599, Value(1.1)), Value(9.5), d_97600}), listed({X_97599, Value(9.95), d_97600})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231901, NM(169), SITE(144823), t231902, uint32_t(2)); }); });
for (Walk t231903(listed({Value((-1.0)), Value(1.0)})); t231903.next();) { Value e_97608 = t231903.now();
(void)({ const Value t231904 = self; ({ const Value t231905[] = {Value((num(add(X_97599, Value((num(e_97608) * 1.5)))) - 0.16)), add(add(X_97599, Value((num(e_97608) * 1.5))), Value(0.16)), Value(((num(d_97600) - w_97602) - 1.9)), Value(((num(d_97600) - w_97602) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231906[] = {c2_97601, Value(0.95)}; call(G.dim10_4391, undefined, t231906, uint32_t(2)); })}; invoke(t231904, NM(488), SITE(144824), t231905, uint32_t(7)); }); });
}
(void)({ const Value t231907 = self; ({ const Value t231908[] = {Value((num(X_97599) - 1.8)), add(X_97599, Value(1.8)), Value(((num(d_97600) - w_97602) - 1.95)), Value(((num(d_97600) - w_97602) - 1.55)), Value(2.4), Value(2.7), t_97603}; invoke(t231907, NM(488), SITE(144825), t231908, uint32_t(7)); }); });
return undefined;
}
// roof 136260
Value w16520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98720 = c[0]; Value f3_98721 = c[1]; Value lat2_98722 = c[2]; 
Value w_98723 = get(self, NM(4), SITE(146408)); Value s2_98724 = get(f3_98721, NM(103), SITE(146409)); double d_98725 = ({ double t234709 = (num(s2_98724) - num(get(h4_98720, NM(60), SITE(146410)))); Jmin(t234709, (num(get(h4_98720, NM(129), SITE(146411))) - num(s2_98724))); }); Value L5_98726 = Value(function(w16521, "L5", 1, {w_98723, h4_98720, s2_98724, f3_98721, self}, 2)); double a2_98727 = std::fabs(num(lat2_98722));
Value R6_98728 = ((a2_98727 > 60.0) ? ({ const Value t234710[] = {lat2_98722}; call(L5_98726, undefined, t234710, uint32_t(1)); }) : ({ const Value t234711[] = {({ const Value t234713 = ({ const Value t234712[] = {w_98723, h4_98720, Value((-1.0))}; call(G.place32_3747, undefined, t234712, uint32_t(3)); }); ({ const Value t234714[] = {s2_98724, Value(30.0)}; invoke(t234713, NM(491), SITE(146412), t234714, uint32_t(2)); }); }), ({ const Value t234715[] = {lat2_98722}; call(L5_98726, undefined, t234715, uint32_t(1)); }), ({ const Value t234716[] = {Value(a2_98727), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t234716, uint32_t(3)); })}; call(G.mix3_265, undefined, t234711, uint32_t(3)); }));
(void)(R6_98728 = Value(({ Value t234720 = R6_98728; Jmax(Jmax(num(t234720), ({ double t234719 = (11.5 * (1.0 - num(({ const Value t234717[] = {Value(a2_98727), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t234717, uint32_t(3)); })))); (t234719 + ((a2_98727 < 80.0) ? (1.6 * num(({ const Value t234718[] = {get(h4_98720, NM(516), SITE(146413)), Value(71.0), Value(((num(lat2_98722) / 9.0) + d_98725))}; call(G.noise_269, undefined, t234718, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98728;
}
// field 136366
Value w16543(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98846 = c[0]; Value t234865 = c[1]; if (t234865.undef()) t234865 = Value(24.0); Value n3_98847 = t234865; 
return Value(function(w16544, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_98659), 0)}, 2));
}
// MOUTH 136366
Value w16544(const Call& c) { (void)c;   Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98846 = c[0]; Value t234866 = c[1]; if (t234866.undef()) t234866 = Value(24.0); Value n3_98847 = t234866; 
Value l_98848 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98849 = 0.0;
for (; less(Value(j_98849), n3_98847, 2); (j_98849 = (j_98849 + 1.0))) {
(void)({ const Value t234868 = l_98848; ({ const Value t234869[] = {({ const Value t234870 = _Moon_98659->v; ({ const Value t234871[] = {f3_98846, Value((j_98849 / num(n3_98847)))}; invoke(t234870, NM(3447), SITE(146535), t234871, uint32_t(2)); }); })}; invoke(t234868, NM(2), SITE(146536), t234869, uint32_t(1)); }); });
} }
(void)({ const Value t234872 = l_98848; ({ const Value t234873[] = {listed({add(get(f3_98846, NM(770), SITE(146537)), Value(1.4)), Value((-0.02))})}; invoke(t234872, NM(2), SITE(146538), t234873, uint32_t(1)); }); });
return l_98848;
}
// function 136411
Value w16565(const Call& c) { (void)c;     Value f3_98907 = c[0]; 
return add(get(f3_98907, NM(770), SITE(146598)), Value(1.36));
}
// function 136592
Value w16602(const Call& c) { (void)c;   const Value r0_99137 = c.fn->held_()[0];  Value f3_99157 = c[0]; 
return add(f16592(f3_99157), Value(0.06));
}
// function 136815
Value w16651(const Call& c) { (void)c;   const Value h4_99440 = c.fn->held_()[0];  Value s2_99458 = c[0]; 
return Value((less(s2_99458, add(get(h4_99440, NM(60), SITE(146997)), Value(12.0)), 1) && less(s2_99458, Value((num(get(h4_99440, NM(129), SITE(146998))) - 12.0)), 0)));
}
// o 136858
Value w16677(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99547 = c.fn->held_()[0]; const Value z_99549 = c.fn->held_()[1];  Value f3_99555 = c[0]; 
return ({ const Value t235907 = self; ({ const Value t235908[] = {get(Q6_99547, NM(271), SITE(147063)), f3_99555, z_99549}; invoke(t235907, NM(651), SITE(147064), t235908, uint32_t(3)); }); });
}
// function 137280
Value w16750(const Call& c) { (void)c;   const double o0_99902 = num(c.fn->held_()[0]);  Value e_99905 = c[0]; 
return listed({Value(({ double t236473 = ({ double t236472 = (num(get(e_99905, NM(103), SITE(147610))) - o0_99902); Jhypot(t236472, num(get(e_99905, NM(522), SITE(147611)))); }); (t236473 + (equal(get(get(e_99905, NM(473), SITE(147612)), NM(83), SITE(147613)), TX(1535)) ? 400.0 : 0.0)); })), e_99905});
}
// u 137284
double f16753(Value m3_99930, Value d_99909, Value e_99908, Value N8_99899) { 
return (num(({ Value t236479 = get(d_99909, NM(7), SITE(147616)); add(t236479, Value(({ double t236478 = ({ Value t236477 = (truthy(get(e_99908, NM(1201), SITE(147619))) ? Value((num(({ Value t236476 = element(get(d_99909, NM(488), SITE(147617)), 0.0); add(t236476, element(get(d_99909, NM(488), SITE(147618)), 2.0)); })) - num(m3_99930))) : m3_99930); (num(t236477) - num(element(get(d_99909, NM(488), SITE(147620)), 0.0))); }); (t236478 * num(get(d_99909, NM(779), SITE(147621)))); }))); })) / num(N8_99899));
}
// plate6 137320
Value f16761(double w_99966, double h4_99967, Value t_99968, Value k_99969) { 
return Value(function(w16762, "", 1, {Value(w_99966), Value(h4_99967), t_99968}, 2));
}
// ccw 137806
Value w16792(const Call& c) { Globals& G = *now_; (void)c;     Value p_100115 = c[0]; 
return (less(({ const Value t236695[] = {p_100115}; call(G.area5_4510, undefined, t236695, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t236694 = ({ const Value t236693 = p_100115; invoke(t236693, NM(74), SITE(147801), nullptr, uint32_t(0)); }); invoke(t236694, NM(59), SITE(147802), nullptr, uint32_t(0)); }) : p_100115);
}
// move 139295
Value w16877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100346 = c[0]; 
Value S44_100347 = get(self, NM(863), SITE(148084)); Value K2_100348 = get(self, NM(1204), SITE(148085)); Value B14_100349 = get(self, NM(365), SITE(148086)); Value Z7_100350 = get(self, NM(883), SITE(148087)); Value wind_100351 = get(self, NM(505), SITE(148088));
{ double i_100352 = 0.0;
for (; ({ double t237085 = i_100352; less(Value(t237085), lengthOf(S44_100347, SITE(148089)), 0); }); (void)(i_100352 = (i_100352 + 9.0))) {
if (less(element(S44_100347, (i_100352 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t237090 = ({ const Value t237086 = S44_100347; const Value t237087 = Value((i_100352 + 5.0)); const Value t237088 = element(t237086, t237087); const Value t237089 = add(t237088, dt_100346); put(t237086, t237087, t237089); t237089; }); less(t237090, element(S44_100347, (i_100352 + 4.0)), 3); })) {
{
(void)({ const double t237091 = 0.0; put(S44_100347, Value((i_100352 + 4.0)), Value(t237091)); t237091; });
continue;
}
}
Value m3_100353 = ({ Value t237092 = G.SM_4579; element(t237092, element(S44_100347, (i_100352 + 6.0))); }); double d_100354 = std::exp(((-num(element(m3_100353, 5.0))) * num(dt_100346)));
(void)({ double t237094 = (i_100352 + 2.0); ({ const Value t237093 = add(wind_100351, Value(((num(element(S44_100347, (i_100352 + 2.0))) - num(wind_100351)) * d_100354))); put(S44_100347, Value(t237094), t237093); t237093; }); });
(void)({ double t237097 = (i_100352 + 3.0); ({ const double t237096 = ({ double t237095 = (num(element(S44_100347, (i_100352 + 3.0))) * d_100354); (t237095 + (num(element(m3_100353, 4.0)) * num(dt_100346))); }); put(S44_100347, Value(t237097), Value(t237096)); t237096; }); });
(void)({ const Value t237098 = S44_100347; const Value t237099 = Value(i_100352); const Value t237100 = element(t237098, t237099); const Value t237101 = add(t237100, Value((num(element(S44_100347, (i_100352 + 2.0))) * num(dt_100346)))); put(t237098, t237099, t237101); t237101; });
(void)({ double t237104 = (i_100352 + 1.0); ({ const double t237103 = Jmax(0.03, num(({ Value t237102 = element(S44_100347, (i_100352 + 1.0)); add(t237102, Value((num(element(S44_100347, (i_100352 + 3.0))) * num(dt_100346)))); }))); put(S44_100347, Value(t237104), Value(t237103)); t237103; }); });
}
}
} }
{ double i_100355 = 0.0;
for (; ({ double t237106 = i_100355; less(Value(t237106), lengthOf(K2_100348, SITE(148090)), 0); }); (void)(i_100355 = (i_100355 + 6.0))) {
if (less(element(K2_100348, (i_100355 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t237107 = K2_100348; const Value t237108 = Value((i_100355 + 4.0)); const Value t237109 = element(t237107, t237108); const double t237110 = (num(t237109) - num(dt_100346)); put(t237107, t237108, Value(t237110)); t237110; });
{
double q2_100356 = std::exp(((-1.6) * num(dt_100346)));
(void)({ const Value t237111 = K2_100348; const Value t237112 = Value((i_100355 + 2.0)); const Value t237113 = element(t237111, t237112); const double t237114 = (num(t237113) * q2_100356); put(t237111, t237112, Value(t237114)); t237114; });
(void)({ double t237117 = (i_100355 + 3.0); ({ const double t237116 = ({ double t237115 = (num(element(K2_100348, (i_100355 + 3.0))) * q2_100356); (t237115 - (G.G14_4572 * num(dt_100346))); }); put(K2_100348, Value(t237117), Value(t237116)); t237116; }); });
}
(void)({ const Value t237118 = K2_100348; const Value t237119 = Value(i_100355); const Value t237120 = element(t237118, t237119); const Value t237121 = add(t237120, Value((num(element(K2_100348, (i_100355 + 2.0))) * num(dt_100346)))); put(t237118, t237119, t237121); t237121; });
(void)({ const Value t237122 = K2_100348; const Value t237123 = Value((i_100355 + 1.0)); const Value t237124 = element(t237122, t237123); const Value t237125 = add(t237124, Value((num(element(K2_100348, (i_100355 + 3.0))) * num(dt_100346)))); put(t237122, t237123, t237125); t237125; });
if (less(element(K2_100348, (i_100355 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t237126 = 0.0; put(K2_100348, Value((i_100355 + 1.0)), Value(t237126)); t237126; });
(void)({ const Value t237127 = K2_100348; const Value t237128 = Value((i_100355 + 3.0)); const Value t237129 = element(t237127, t237128); const double t237130 = (num(t237129) * (-0.35)); put(t237127, t237128, Value(t237130)); t237130; });
(void)({ const Value t237131 = K2_100348; const Value t237132 = Value((i_100355 + 2.0)); const Value t237133 = element(t237131, t237132); const double t237134 = (num(t237133) * 0.7); put(t237131, t237132, Value(t237134)); t237134; });
}
}
}
}
} }
{ double i_100357 = 0.0;
for (; ({ double t237136 = i_100357; less(Value(t237136), lengthOf(B14_100349, SITE(148091)), 0); }); (void)(i_100357 = (i_100357 + 11.0))) {
if ((less(element(B14_100349, (i_100357 + 9.0)), Value(0.0), 1) && less(element(B14_100349, (i_100357 + 9.0)), Value(3.0), 0))) {
{
{
double j_100367 = ((i_100357 / 11.0) * 3.0);
(void)({ const Value t237137 = Z7_100350; const Value t237138 = Value(j_100367); const Value t237139 = element(t237137, t237138); const Value t237140 = add(t237139, Value((num(element(Z7_100350, (j_100367 + 1.0))) * num(dt_100346)))); put(t237137, t237138, t237140); t237140; });
if (equal(element(B14_100349, (i_100357 + 3.0)), Value(0.0))) {
(void)({ const Value t237141 = Z7_100350; const Value t237142 = Value((j_100367 + 1.0)); const Value t237143 = element(t237141, t237142); const double t237144 = (num(t237143) * std::exp(((-num(dt_100346)) * 4.0))); put(t237141, t237142, Value(t237144)); t237144; });
}
}
Value ty_100358 = element(B14_100349, (i_100357 + 8.0)); bool cap5_100359 = ((equal(ty_100358, get(G.BIT_4584, NM(440), SITE(148092))) || equal(ty_100358, get(G.BIT_4584, NM(38), SITE(148093)))) || equal(ty_100358, get(G.BIT_4584, NM(150), SITE(148094)))); bool round14_100360 = (cap5_100359 || equal(ty_100358, get(G.BIT_4584, NM(995), SITE(148095))));
if (equal(element(B14_100349, (i_100357 + 9.0)), Value(2.0))) {
{
(void)({ const Value t237145 = B14_100349; const Value t237146 = Value((i_100357 + 10.0)); const Value t237147 = element(t237145, t237146); const Value t237148 = add(t237147, dt_100346); put(t237145, t237146, t237148); t237148; });
double left_100368 = (2.3 - num(element(B14_100349, (i_100357 + 10.0))));
(void)({ const Value t237149 = B14_100349; const Value t237150 = Value(i_100357); const Value t237151 = element(t237149, t237150); const Value t237152 = add(t237151, Value((num(element(B14_100349, (i_100357 + 2.0))) * num(dt_100346)))); put(t237149, t237150, t237152); t237152; });
(void)({ const Value t237153 = B14_100349; const Value t237154 = Value((i_100357 + 2.0)); const Value t237155 = element(t237153, t237154); const double t237156 = (num(t237155) * std::exp(((-num(dt_100346)) * 2.2))); put(t237153, t237154, Value(t237156)); t237156; });
if ((left_100368 < 0.02)) {
{
(void)({ const double t237157 = 3.0; put(B14_100349, Value((i_100357 + 9.0)), Value(t237157)); t237157; });
(void)({ const double t237158 = 0.03; put(B14_100349, Value((i_100357 + 1.0)), Value(t237158)); t237158; });
}
} else {
(void)({ const Value t237159 = B14_100349; const Value t237160 = Value((i_100357 + 4.0)); const Value t237161 = element(t237159, t237160); const Value t237162 = add(t237161, Value((((5.2 * Jpow((left_100368 / 2.3), (-0.42))) * G.TAU58_4571) * num(dt_100346)))); put(t237159, t237160, t237162); t237162; });
}
continue;
}
}
double air_100361 = (((equal(ty_100358, get(G.BIT_4584, NM(1274), SITE(148096))) || equal(ty_100358, get(G.BIT_4584, NM(3462), SITE(148097)))) || equal(ty_100358, get(G.BIT_4584, NM(390), SITE(148098)))) ? 0.5 : 0.08); double V5_100362 = ({ Value t237163 = element(B14_100349, (i_100357 + 2.0)); Jhypot(num(t237163), num(element(B14_100349, (i_100357 + 3.0)))); }); double dr_100363 = std::exp(((((-air_100361) * V5_100362) * num(dt_100346)) * 0.12));
(void)({ const Value t237164 = B14_100349; const Value t237165 = Value((i_100357 + 2.0)); const Value t237166 = element(t237164, t237165); const double t237167 = (num(t237166) * dr_100363); put(t237164, t237165, Value(t237167)); t237167; });
(void)({ double t237170 = (i_100357 + 3.0); ({ const double t237169 = ({ double t237168 = (num(element(B14_100349, (i_100357 + 3.0))) * dr_100363); (t237168 - (G.G14_4572 * num(dt_100346))); }); put(B14_100349, Value(t237170), Value(t237169)); t237169; }); });
(void)({ const Value t237171 = B14_100349; const Value t237172 = Value(i_100357); const Value t237173 = element(t237171, t237172); const Value t237174 = add(t237173, Value((num(element(B14_100349, (i_100357 + 2.0))) * num(dt_100346)))); put(t237171, t237172, t237174); t237174; });
if (truthy(({ const Value t237178 = ({ const Value t237177 = get(self, NM(1092), SITE(148099)); !truthy(t237177) ? t237177 : Value(({ Value t237176 = element(B14_100349, i_100357); less(t237176, Value((num(({ const Value t237175 = get(self, NM(3463), SITE(148100)); !t237175.none() ? t237175 : Value((num(get(get(self, NM(3464), SITE(148101)), NM(394), SITE(148102))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t237178) ? t237178 : Value(less(element(B14_100349, (i_100357 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t237179 = B14_100349; const Value t237180 = Value((i_100357 + 2.0)); const Value t237181 = element(t237179, t237180); const double t237182 = (num(t237181) * (-0.25)); put(t237179, t237180, Value(t237182)); t237182; });
}
(void)({ const Value t237183 = B14_100349; const Value t237184 = Value((i_100357 + 1.0)); const Value t237185 = element(t237183, t237184); const Value t237186 = add(t237185, Value((num(element(B14_100349, (i_100357 + 3.0))) * num(dt_100346)))); put(t237183, t237184, t237186); t237186; });
(void)({ const Value t237187 = B14_100349; const Value t237188 = Value((i_100357 + 4.0)); const Value t237189 = element(t237187, t237188); const Value t237190 = add(t237189, Value((num(element(B14_100349, (i_100357 + 5.0))) * num(dt_100346)))); put(t237187, t237188, t237190); t237190; });
Value low9_100364 = (round14_100360 ? element(B14_100349, (i_100357 + 6.0)) : Value(Jmax(0.015, ({ double t237192 = (({ double t237191 = std::fabs(std::sin(num(element(B14_100349, (i_100357 + 4.0))))); (t237191 * num(element(B14_100349, (i_100357 + 6.0)))); }) * 0.5); (t237192 + (num(element(B14_100349, (i_100357 + 7.0))) * 0.5)); }))));
if (less(element(B14_100349, (i_100357 + 1.0)), low9_100364, 3)) {
continue;
}
(void)({ const Value t237193 = low9_100364; put(B14_100349, Value((i_100357 + 1.0)), t237193); t237193; });
Value vy_100365 = element(B14_100349, (i_100357 + 3.0));
if (less(vy_100365, Value((-0.35)), 0)) {
{
(void)({ double t237196 = (i_100357 + 3.0); ({ const double t237195 = ({ double t237194 = (-num(vy_100365)); (t237194 * num(element(G.BOUNCE_4585, ty_100358))); }); put(B14_100349, Value(t237196), Value(t237195)); t237195; }); });
(void)({ const Value t237197 = B14_100349; const Value t237198 = Value((i_100357 + 2.0)); const Value t237199 = element(t237197, t237198); const double t237200 = (num(t237199) * (1.0 - (num(element(G.GRIP_4586, ty_100358)) * 0.4))); put(t237197, t237198, Value(t237200)); t237200; });
(void)({ double t237204 = (i_100357 + 5.0); ({ const double t237203 = (round14_100360 ? ({ double t237201 = (-num(element(B14_100349, (i_100357 + 2.0)))); (t237201 / num(element(B14_100349, (i_100357 + 6.0)))); }) : ({ double t237202 = (num(element(B14_100349, (i_100357 + 5.0))) * 0.6); (t237202 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_100349, Value(t237204), Value(t237203)); t237203; }); });
continue;
}
}
(void)({ const double t237205 = 0.0; put(B14_100349, Value((i_100357 + 3.0)), Value(t237205)); t237205; });
double f3_100366 = (({ double t237207 = ({ Value t237206 = element(G.GRIP_4586, ty_100358); (num(t237206) * G.G14_4572); }); (t237207 * (cap5_100359 ? 0.35 : (equal(ty_100358, get(G.BIT_4584, NM(995), SITE(148103))) ? 0.4 : 1.0))); }) * num(dt_100346));
(void)({ double t237210 = (i_100357 + 2.0); ({ const double t237209 = ((std::fabs(num(element(B14_100349, (i_100357 + 2.0)))) <= f3_100366) ? 0.0 : ({ Value t237208 = element(B14_100349, (i_100357 + 2.0)); (num(t237208) - (Jsign(num(element(B14_100349, (i_100357 + 2.0)))) * f3_100366)); })); put(B14_100349, Value(t237210), Value(t237209)); t237209; }); });
if (round14_100360) {
(void)({ double t237213 = (i_100357 + 5.0); ({ const double t237212 = ({ double t237211 = (-num(element(B14_100349, (i_100357 + 2.0)))); (t237211 / num(element(B14_100349, (i_100357 + 6.0)))); }); put(B14_100349, Value(t237213), Value(t237212)); t237212; }); });
} else {
{
double flat12_100369 = (Jround((num(element(B14_100349, (i_100357 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t237214 = B14_100349; const Value t237215 = Value((i_100357 + 4.0)); const Value t237216 = element(t237214, t237215); const Value t237217 = add(t237216, Value(({ double t237218 = (flat12_100369 - num(element(B14_100349, (i_100357 + 4.0)))); (t237218 * Jmin(1.0, (num(dt_100346) * 14.0))); }))); put(t237214, t237215, t237217); t237217; });
(void)({ const Value t237219 = B14_100349; const Value t237220 = Value((i_100357 + 5.0)); const Value t237221 = element(t237219, t237220); const double t237222 = (num(t237221) * std::exp(((-num(dt_100346)) * 12.0))); put(t237219, t237220, Value(t237222)); t237222; });
}
}
if (cap5_100359) {
{
if (((!truthy(get(self, NM(2210), SITE(148104))) || less(get(get(self, NM(2210), SITE(148105)), NM(174), SITE(148106)), Value(0.9), 1)) && (std::fabs(num(element(B14_100349, (i_100357 + 2.0)))) < 0.45))) {
{
(void)({ const double t237223 = 2.0; put(B14_100349, Value((i_100357 + 9.0)), Value(t237223)); t237223; });
(void)({ const double t237224 = 0.0; put(B14_100349, Value((i_100357 + 10.0)), Value(t237224)); t237224; });
(void)({ const double t237225 = 0.0; put(B14_100349, Value((i_100357 + 4.0)), Value(t237225)); t237225; });
}
}
}
} else {
if ((equal(element(B14_100349, (i_100357 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_100349, (i_100357 + 5.0)))) < 0.2))) {
{
(void)({ const double t237226 = 3.0; put(B14_100349, Value((i_100357 + 9.0)), Value(t237226)); t237226; });
if (!round14_100360) {
{
(void)({ double t237228 = (i_100357 + 4.0); ({ const double t237227 = (Jround((num(element(B14_100349, (i_100357 + 4.0))) / M_PI)) * M_PI); put(B14_100349, Value(t237228), Value(t237227)); t237227; }); });
(void)({ double t237230 = (i_100357 + 1.0); ({ const double t237229 = (num(element(B14_100349, (i_100357 + 7.0))) * 0.5); put(B14_100349, Value(t237230), Value(t237229)); t237229; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// left_ 141243
Value w16950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100589 = c[0]; Value z_100590 = c[1]; 
Value h4_100591 = ({ const Value t237852 = self; ({ const Value t237853[] = {X_100589, z_100590, Value((-1.0)), (truthy(({ const bool t237865 = (less(z_100590, Value(57.0), 1) && less(z_100590, Value(83.0), 0)); !t237865 ? Value(t237865) : ({ const Value t237864[] = {get(self, NM(4), SITE(148662)), X_100589}; call(G.ditch_4690, undefined, t237864, uint32_t(2)); }); })) ? Value(({ Value t237861 = ({ const Value t237854 = self; ({ const Value t237855[] = {X_100589, z_100590}; invoke(t237854, NM(3478), SITE(148660), t237855, uint32_t(2)); }); }); Jmin(num(t237861), ({ Value t237860 = ({ const Value t237856[] = {self, X_100589}; call(G.levelOf_4691, undefined, t237856, uint32_t(2)); }); (num(t237860) - ({ double t237859 = (0.9 * num(({ const Value t237857[] = {z_100590, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t237857, uint32_t(3)); }))); (t237859 * (1.0 - num(({ const Value t237858[] = {z_100590, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t237858, uint32_t(3)); })))); })); })); })) : ({ const Value t237862 = self; ({ const Value t237863[] = {X_100589, z_100590}; invoke(t237862, NM(3478), SITE(148661), t237863, uint32_t(2)); }); }))}; invoke(t237852, NM(176), SITE(148663), t237853, uint32_t(4)); }); });
return ((less(z_100590, Value(30.0), 1) && less(z_100590, Value(340.0), 0)) ? ({ Value t237869 = get(self, NM(4), SITE(148664)); double t237870 = (num(z_100590) - num(({ const Value t237866[] = {({ const Value t237867 = get(self, NM(4), SITE(148665)); ({ const Value t237868[] = {X_100589}; invoke(t237867, NM(661), SITE(148666), t237868, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237866, uint32_t(1)); }))); f4369(t237869, X_100589, Value(t237870), (less(z_100590, Value(230.0), 0) ? f797(get(self, NM(4), SITE(148667)), X_100589, z_100590, h4_100591) : h4_100591), Value((-1.0))); }) : h4_100591);
}
// piece 141813
Value w17023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101099 = c[0]; Value len3_101100 = c[1]; Value step5_101101 = c[2]; Value D11_101102 = c[3]; Value fine2_101103 = c[4]; 
Value U2_101104 = (truthy(fine2_101103) ? ({ const Value t238827 = self; ({ const Value t238828[] = {k_101099}; invoke(t238827, NM(1480), SITE(149379), t238828, uint32_t(1)); }); }) : null);
Value w_101105 = get(self, NM(4), SITE(149380)); Value T6_101106 = get(self, NM(174), SITE(149381)); double S03_101107 = (num(k_101099) * num(len3_101100)); Value o0_101108 = ({ const Value t238829 = T6_101106; ({ const Value t238830[] = {Value(S03_101107), Value(object())}; invoke(t238829, NM(81), SITE(149382), t238830, uint32_t(2)); }); }); Value ox_101109 = get(o0_101108, NM(7), SITE(149383)); Value oy_101110 = get(o0_101108, NM(8), SITE(149384)); Value oz_101111 = get(o0_101108, NM(522), SITE(149385)); Value L5_101112 = ({ const Value t238831[] = {Value((truthy(fine2_101103) ? 4000.0 : 2400.0))}; construct(G.Heap_4727, t238831, uint32_t(1)); });
Value walls2_101113 = null; Value plain12_101114 = null;
Value out10_101115 = made(SHAPE(2317), {Value(S03_101107), len3_101100, ox_101109, oy_101110, oz_101111, Value(array()), Value(array()), Value(array())}); double N8_101116 = (truthy(U2_101104) ? (num(lengthOf(U2_101104, SITE(149386))) - 1.0) : Jround((num(len3_101100) / num(step5_101101)))); Value P15_101117 = Value(array());
Value M7_101118 = ({ Value t238833; t238833 = ({ const Value t238834 = get(self, NM(548), SITE(149387)); if (t238834.none()) goto L238832; ({ const Value t238835[] = {Value(S03_101107), add(Value(S03_101107), len3_101100)}; invoke(t238834, NM(450), SITE(149388), t238835, uint32_t(2)); }); }); L238832: t238833; }); Value list5_101119 = ({ const Value t238836 = w_101105; ({ const Value t238837[] = {Value((S03_101107 - 700.0)), add(add(Value(S03_101107), len3_101100), Value(700.0))}; invoke(t238836, NM(100), SITE(149389), t238837, uint32_t(2)); }); }); Value near14_101120 = ({ const Value t238838 = list5_101119; set(out10_101115, NM(100), t238838, SITE(149390)); t238838; }); Value tun_101121 = ({ const Value t238839 = list5_101119; ({ const Value t238840[] = {Value(function(w17024, "", 1, {}, 2))}; invoke(t238839, NM(70), SITE(149391), t238840, uint32_t(1)); }); }); Value bri_101122 = ({ const Value t238841 = list5_101119; ({ const Value t238842[] = {Value(function(w17025, "", 1, {}, 2))}; invoke(t238841, NM(70), SITE(149392), t238842, uint32_t(1)); }); }); Value town2_101123 = ({ const Value t238843 = list5_101119; ({ const Value t238844[] = {Value(function(w17026, "", 1, {}, 2))}; invoke(t238843, NM(70), SITE(149393), t238844, uint32_t(1)); }); }); Value stops2_101124 = ({ const Value t238845 = list5_101119; ({ const Value t238846[] = {Value(function(w17027, "", 1, {}, 2))}; invoke(t238845, NM(70), SITE(149394), t238846, uint32_t(1)); }); });

Value line10_101128 = Value(function(w17034, "line10", 1, {T6_101106, w_101105, ox_101109, oy_101110, oz_101111, stops2_101124, tun_101121, self}, 2));
{ double i_101155 = 0.0;
for (; (i_101155 <= N8_101116); (i_101155 = (i_101155 + 1.0))) {
(void)({ const Value t238848 = P15_101117; ({ const Value t238849[] = {({ const Value t238850[] = {add(Value(S03_101107), (truthy(U2_101104) ? element(U2_101104, i_101155) : Value((i_101155 * num(step5_101101)))))}; call(line10_101128, undefined, t238850, uint32_t(1)); })}; invoke(t238848, NM(2), SITE(149395), t238849, uint32_t(1)); }); });
} }
Value LG_101129 = ({ const Value t238851 = P15_101117; invoke(t238851, NM(74), SITE(149396), nullptr, uint32_t(0)); }); Value more8_101130 = ({ const Value t238852 = self; ({ const Value t238853[] = {Value(S03_101107), len3_101100, fine2_101103}; invoke(t238852, NM(1224), SITE(149397), t238853, uint32_t(3)); }); });
for (Walk t238854(more8_101130); t238854.next();) { Value s2_101156 = t238854.now();
if ((less(s2_101156, Value((S03_101107 + 0.005)), 1) && less(s2_101156, Value((num(add(Value(S03_101107), len3_101100)) - 0.005)), 0))) {
(void)({ const Value t238855 = LG_101129; ({ const Value t238856[] = {({ const Value t238857[] = {s2_101156}; call(line10_101128, undefined, t238857, uint32_t(1)); })}; invoke(t238855, NM(2), SITE(149398), t238856, uint32_t(1)); }); });
}
}
if (({ Value t238858 = lengthOf(LG_101129, SITE(149399)); less(t238858, lengthOf(P15_101117, SITE(149400)), 1); })) {
{
(void)({ const Value t238859 = LG_101129; ({ const Value t238860[] = {Value(function(w17035, "", 2, {}, 2))}; invoke(t238859, NM(78), SITE(149401), t238860, uint32_t(1)); }); });
{ double i_101159 = (num(lengthOf(LG_101129, SITE(149402))) - 2.0);
for (; (i_101159 > 0.0); (i_101159 = (i_101159 - 1.0))) {
if ((({ Value t238862 = get(element(LG_101129, (i_101159 + 1.0)), NM(103), SITE(149403)); (num(t238862) - num(get(element(LG_101129, i_101159), NM(103), SITE(149404)))); }) < 0.000001)) {
(void)({ const Value t238863 = LG_101129; ({ const Value t238864[] = {Value(i_101159), Value(1.0)}; invoke(t238863, NM(540), SITE(149405), t238864, uint32_t(2)); }); });
}
} }
}
}
double NG_101131 = (num(lengthOf(LG_101129, SITE(149406))) - 1.0);
Value at19_101132 = Value(function(w17036, "at19", 3, {oy_101110}, 2));
Value lines7_101133 = ({ const Value t238869 = ({ Value t238866; t238866 = ({ const Value t238867 = get(self, NM(342), SITE(149407)); if (t238867.none()) goto L238865; ({ const Value t238868[] = {Value(S03_101107), add(Value(S03_101107), len3_101100)}; invoke(t238867, NM(450), SITE(149408), t238868, uint32_t(2)); }); }); L238865: t238866; }); truthy(t238869) ? t238869 : Value(array()); }); Value seen4_101134 = (truthy(M7_101118) ? Value(array()) : ({ const Value t238874 = ({ const Value t238872 = ({ const Value t238870 = list5_101119; ({ const Value t238871[] = {Value(function(w17037, "", 1, {}, 2))}; invoke(t238870, NM(70), SITE(149409), t238871, uint32_t(1)); }); }); ({ const Value t238873[] = {Value(function(w17038, "", 1, {self}, 2))}; invoke(t238872, NM(16), SITE(149410), t238873, uint32_t(1)); }); }); ({ const Value t238875[] = {Value(function(w17039, "", 1, {}, 2))}; invoke(t238874, NM(70), SITE(149411), t238875, uint32_t(1)); }); }));
for (Walk t238876(listed({Value((-1.0)), Value(1.0)})); t238876.next();) { Value side8_101171 = t238876.now();
{
Value span7_101172 = Value(function(w17041, "span7", 1, {M7_101118, w_101105, fine2_101103, D11_101102, side8_101171, lines7_101133, at19_101132, k_101099, seen4_101134, oy_101110, self}, 2)); Value col_101173 = ({ const Value t238877 = LG_101129; ({ const Value t238878[] = {span7_101172}; invoke(t238877, NM(16), SITE(149412), t238878, uint32_t(1)); }); });
(void)({ const Value t238879 = LG_101129; ({ const Value t238880[] = {Value(function(w17043, "", 2, {col_101173, side8_101171, at19_101132, oy_101110, self}, 2))}; invoke(t238879, NM(21), SITE(149413), t238880, uint32_t(1)); }); });
Value J4_101174 = ({ const Value t238881[] = {D11_101102}; call(G.outer_4702, undefined, t238881, uint32_t(1)); }); Value run9_101175 = construct(global(NM(653), SITE(149414)), nullptr, uint32_t(0)); Value hid_101176 = construct(global(NM(306), SITE(149415)), nullptr, uint32_t(0));
if (truthy(({ const Value t238883 = fine2_101103; !truthy(t238883) ? t238883 : ({ const Value t238882 = self; invoke(t238882, NM(3023), SITE(149416), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_101223 = 0.0; double i_101224 = 1.0;
for (; (i_101224 <= NG_101131); (i_101224 = (i_101224 + 1.0))) {
if (truthy(({ const Value t238885[] = {Value((num(get(element(LG_101129, i_101224), NM(103), SITE(149417))) - S03_101107))}; call(G.onGrid_4703, undefined, t238885, uint32_t(1)); }))) {
{
bool dry6_101225 = (({ double t238886 = i_101224; (t238886 - a2_101223); }) > 1.0);
{ double e_101226 = a2_101223;
for (; (dry6_101225 && ({ double t238888 = e_101226; (t238888 <= i_101224); })); (e_101226 = (e_101226 + 1.0))) {
{ Value j_101227 = J4_101174;
for (; (dry6_101225 && ({ Value t238890 = j_101227; less(t238890, lengthOf(element(col_101173, e_101226), SITE(149418)), 0); })); (j_101227 = Value((num(j_101227) + 1.0)))) {
if (!equal(get(({ Value t238891 = element(col_101173, e_101226); element(t238891, j_101227); }), NM(729), SITE(149419)), null)) {
(void)(dry6_101225 = false);
}
} }
} }
if (dry6_101225) {
{
(void)({ const Value t238892 = run9_101175; ({ const Value t238893[] = {Value(a2_101223), Value(i_101224)}; invoke(t238892, NM(76), SITE(149420), t238893, uint32_t(2)); }); });
{ double e_101228 = a2_101223;
for (; ({ double t238895 = e_101228; (t238895 < i_101224); }); (e_101228 = (e_101228 + 1.0))) {
{
if (({ double t238896 = e_101228; (t238896 > a2_101223); })) {
{
double u_101229 = ({ double t238899 = ({ Value t238897 = get(element(LG_101129, e_101228), NM(103), SITE(149421)); (num(t238897) - num(get(element(LG_101129, a2_101223), NM(103), SITE(149422)))); }); (t238899 / ({ Value t238898 = get(element(LG_101129, i_101224), NM(103), SITE(149423)); (num(t238898) - num(get(element(LG_101129, a2_101223), NM(103), SITE(149424)))); })); });
{ Value j_101230 = J4_101174;
for (; ({ Value t238901 = j_101230; less(t238901, lengthOf(element(col_101173, e_101228), SITE(149425)), 0); }); (j_101230 = Value((num(j_101230) + 1.0)))) {
{
Value q2_101231 = ({ Value t238902 = element(col_101173, e_101228); element(t238902, j_101230); }); Value x_101232 = ({ Value t238903 = element(col_101173, a2_101223); element(t238903, j_101230); }); Value y_101233 = ({ Value t238904 = element(col_101173, i_101224); element(t238904, j_101230); });
(void)({ const Value t238907 = ({ const Value t238905 = get(x_101232, NM(124), SITE(149426)); ({ const Value t238906[] = {Value(function(w17044, "", 2, {y_101233, Value(u_101229)}, 2))}; invoke(t238905, NM(16), SITE(149427), t238906, uint32_t(1)); }); }); set(q2_101231, NM(124), t238907, SITE(149428)); t238907; });
(void)({ const Value t238909 = ({ const Value t238908[] = {get(x_101232, NM(140), SITE(149429)), get(y_101233, NM(140), SITE(149430)), Value(u_101229)}; call(G.mix3_265, undefined, t238908, uint32_t(3)); }); set(q2_101231, NM(140), t238909, SITE(149431)); t238909; });
(void)({ const Value t238911 = ({ const Value t238910[] = {get(x_101232, NM(334), SITE(149432)), get(y_101233, NM(334), SITE(149433)), Value(u_101229)}; call(G.mix3_265, undefined, t238910, uint32_t(3)); }); set(q2_101231, NM(334), t238911, SITE(149434)); t238911; });
(void)({ const Value t238913 = ({ const Value t238912[] = {get(x_101232, NM(522), SITE(149435)), get(y_101233, NM(522), SITE(149436)), Value(u_101229)}; call(G.mix3_265, undefined, t238912, uint32_t(3)); }); set(q2_101231, NM(522), t238913, SITE(149437)); t238913; });
}
} }
}
}
(void)({ const Value t238914 = hid_101176; ({ const Value t238915[] = {Value(e_101228)}; invoke(t238914, NM(307), SITE(149438), t238915, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_101223 = i_101224);
}
}
} }
}
}
Value yardOf_101177 = Value(function(w17045, "yardOf", 2, {fine2_101103, side8_101171, stops2_101124, town2_101123}, 2)); Value ctx_101178 = made(SHAPE(2318), {M7_101118, step5_101101, Value(function(w17048, "x", 1, {}, 2)), Value(function(w17049, "W", 1, {side8_101171}, 2)), Value(function(w17050, "flat", 1, {side8_101171}, 2)), (truthy(({ const Value t238916 = lengthOf(town2_101123, SITE(149439)); !truthy(t238916) ? t238916 : fine2_101103; })) ? yardOf_101177 : null), null, Value(false), null, null, Value(false), null, Value(equal(D11_101102, G.DALED_4709)), listed({Value(!truthy(({ const Value t238917 = self; ({ const Value t238918[] = {Value((num(k_101099) - 1.0))}; invoke(t238917, NM(1796), SITE(149440), t238918, uint32_t(1)); }); }))), Value(!truthy(({ const Value t238919 = self; ({ const Value t238920[] = {add(k_101099, Value(1.0))}; invoke(t238919, NM(1796), SITE(149441), t238920, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_101178, NM(1801), SITE(149442)))) {
{
Value q2_101243 = ({ const Value t238921 = self; ({ const Value t238922[] = {({ const Value t238926 = get(({ Value t238925 = get(get(self, NM(104), SITE(149443)), NM(619), SITE(149444)); element(t238925, element(({ const Value t238923 = w_101105; ({ const Value t238924[] = {Value((S03_101107 + (num(len3_101100) / 2.0)))}; invoke(t238923, NM(658), SITE(149445), t238924, uint32_t(1)); }); }), 0.0)); }), NM(1533), SITE(149446)); !t238926.none() ? t238926 : get(get(w_101105, NM(104), SITE(149447)), NM(1533), SITE(149448)); })}; invoke(t238921, NM(219), SITE(149449), t238922, uint32_t(1)); }); });
if (!truthy(({ const Value t238927 = global(NM(122), SITE(149450)); ({ const Value t238928[] = {q2_101243}; invoke(t238927, NM(773), SITE(149451), t238928, uint32_t(1)); }); }))) {
(void)(q2_101243 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t238929 = q2_101243; set(ctx_101178, NM(1533), t238929, SITE(149452)); t238929; });
(void)({ const bool t238935 = (({ Value t238934 = ({ const Value t238930 = global(NM(14), SITE(149453)); ({ Arr* t238931 = array(1); spread(t238931, q2_101243); const Value t238931r = invoke(t238930, NM(130), SITE(149454), t238931->a, uint32_t(t238931->n)); keep(t238931); t238931r; }); }); (num(t238934) - num(({ const Value t238932 = global(NM(14), SITE(149455)); ({ Arr* t238933 = array(1); spread(t238933, q2_101243); const Value t238933r = invoke(t238932, NM(134), SITE(149456), t238933->a, uint32_t(t238933->n)); keep(t238933); t238933r; }); }))); }) < 34.0); set(ctx_101178, NM(1802), Value(t238935), SITE(149457)); t238935; });
}
}
{
Value K2_101244 = ({ const Value t238937 = self; Value t238936 = get(t238937, NM(225), SITE(149458)); if (!truthy(t238936)) { t238936 = construct(global(NM(653), SITE(149460)), nullptr, uint32_t(0)); set(t238937, NM(225), t238936, SITE(149459)); } t238936; });
if (less(get(K2_101244, NM(111), SITE(149461)), Value(400.0), 1)) {
(void)({ const Value t238938 = K2_101244; invoke(t238938, NM(478), SITE(149462), nullptr, uint32_t(0)); });
}
(void)({ const Value t238939 = f17054(Value((S03_101107 - num(step5_101101))), K2_101244, line10_101128, span7_101172, fine2_101103, D11_101102, side8_101171); set(ctx_101178, NM(1299), t238939, SITE(149463)); t238939; });
(void)({ const Value t238940 = f17054(add(add(Value(S03_101107), len3_101100), step5_101101), K2_101244, line10_101128, span7_101172, fine2_101103, D11_101102, side8_101171); set(ctx_101178, NM(1449), t238940, SITE(149464)); t238940; });
(void)({ const Value t238941 = LG_101129; ({ const Value t238942[] = {Value(function(w17056, "", 2, {Value(NG_101131), col_101173, K2_101244, fine2_101103, D11_101102, side8_101171}, 2))}; invoke(t238941, NM(21), SITE(149465), t238942, uint32_t(1)); }); });
}
for (Walk t238943(col_101173); t238943.next();) { Value l_101258 = t238943.now();
{
Value r4_101259 = get(element(l_101258, 0.0), NM(522), SITE(149466)); Value o_101260 = null;
for (Walk t238944(l_101258); t238944.next();) { Value q2_101261 = t238944.now();
{
if (truthy(o_101260)) {
(void)(r4_101259 = ({ Value t238948 = r4_101259; add(t238948, Value(({ double t238947 = ({ Value t238945 = get(q2_101261, NM(522), SITE(149467)); (num(t238945) - num(get(o_101260, NM(522), SITE(149468)))); }); Jhypot(t238947, ({ Value t238946 = get(q2_101261, NM(140), SITE(149469)); (num(t238946) - num(get(o_101260, NM(140), SITE(149470)))); })); }))); }));
}
(void)({ const Value t238949 = r4_101259; set(q2_101261, NM(563), t238949, SITE(149471)); t238949; });
(void)(o_101260 = q2_101261);
}
}
}
}
(void)f4127(self, LG_101129, col_101173, side8_101171, ctx_101178);
for (Walk t238950(({ Arr* t238952 = array(1); spread(t238952, run9_101175); Value{t238952}; })); t238950.next();) { const Value t238951 = listOf(t238950.now()); Value a2_101262 = element(t238951, 0.0); Value b_101263 = element(t238951, 1.0);
if (truthy(({ const Value t238957 = ({ const Value t238953 = element(col_101173, a2_101262); ({ const Value t238954[] = {Value(function(w17057, "", 2, {J4_101174}, 2))}; invoke(t238953, NM(73), SITE(149472), t238954, uint32_t(1)); }); }); truthy(t238957) ? t238957 : ({ const Value t238955 = element(col_101173, b_101263); ({ const Value t238956[] = {Value(function(w17058, "", 2, {J4_101174}, 2))}; invoke(t238955, NM(73), SITE(149473), t238956, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t238958 = run9_101175; ({ const Value t238959[] = {a2_101262}; invoke(t238958, NM(115), SITE(149474), t238959, uint32_t(1)); }); });
{ Value e_101268 = a2_101262;
for (; less(e_101268, b_101263, 0); (e_101268 = Value((num(e_101268) + 1.0)))) {
(void)({ const Value t238961 = hid_101176; ({ const Value t238962[] = {e_101268}; invoke(t238961, NM(115), SITE(149475), t238962, uint32_t(1)); }); });
} }
}
}
}
for (Walk t238963(run9_101175); t238963.next();) { const Value t238964 = listOf(t238963.now()); Value a2_101269 = element(t238964, 0.0); Value b_101270 = element(t238964, 1.0);
{ Value e_101271 = add(a2_101269, Value(1.0));
for (; less(e_101271, b_101270, 0); (e_101271 = Value((num(e_101271) + 1.0)))) {
{
double u_101272 = ({ double t238968 = ({ Value t238966 = get(element(LG_101129, e_101271), NM(103), SITE(149476)); (num(t238966) - num(get(element(LG_101129, a2_101269), NM(103), SITE(149477)))); }); (t238968 / ({ Value t238967 = get(element(LG_101129, b_101270), NM(103), SITE(149478)); (num(t238967) - num(get(element(LG_101129, a2_101269), NM(103), SITE(149479)))); })); }); Value q2_101273 = element(element(col_101173, e_101271), J4_101174); Value x_101274 = element(element(col_101173, a2_101269), J4_101174); Value y_101275 = element(element(col_101173, b_101270), J4_101174); Value K2_101276 = get(q2_101273, NM(1204), SITE(149480)); Value A3_101277 = get(x_101274, NM(1204), SITE(149481)); Value B14_101278 = get(y_101275, NM(1204), SITE(149482));
(void)({ const Value t238970 = ({ const Value t238969[] = {get(x_101274, NM(563), SITE(149483)), get(y_101275, NM(563), SITE(149484)), Value(u_101272)}; call(G.mix3_265, undefined, t238969, uint32_t(3)); }); set(q2_101273, NM(563), t238970, SITE(149485)); t238970; });
for (Walk t238971(listed({TX(276), TX(246), TX(13914), TX(13915)})); t238971.next();) { Value k2_101279 = t238971.now();
if ((({ Value t238972 = element(A3_101277, k2_101279); !equal(t238972, ({ 0.0; undefined; })); }) && ({ Value t238973 = element(B14_101278, k2_101279); !equal(t238973, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238975 = ({ const Value t238974[] = {element(A3_101277, k2_101279), element(B14_101278, k2_101279), Value(u_101272)}; call(G.mix3_265, undefined, t238974, uint32_t(3)); }); put(K2_101276, k2_101279, t238975); t238975; });
}
}
(void)({ const Value t238977 = ({ const Value t238976[] = {get(A3_101277, NM(186), SITE(149486)), get(B14_101278, NM(186), SITE(149487)), Value(u_101272)}; call(G.mixc12_4711, undefined, t238976, uint32_t(3)); }); set(K2_101276, NM(186), t238977, SITE(149488)); t238977; });
if (truthy(({ const Value t238978 = get(A3_101277, NM(566), SITE(149489)); !truthy(t238978) ? t238978 : get(B14_101278, NM(566), SITE(149490)); }))) {
(void)({ const Value t238980 = ({ const Value t238979[] = {get(A3_101277, NM(566), SITE(149491)), get(B14_101278, NM(566), SITE(149492)), Value(u_101272)}; call(G.mixc12_4711, undefined, t238979, uint32_t(3)); }); set(K2_101276, NM(566), t238980, SITE(149493)); t238980; });
}
(void)({ const Value t238985 = (truthy(({ const Value t238984 = get(A3_101277, NM(1082), SITE(149499)); !truthy(t238984) ? t238984 : get(B14_101278, NM(1082), SITE(149500)); })) ? ({ const Value t238981[] = {get(A3_101277, NM(1082), SITE(149494)), get(B14_101278, NM(1082), SITE(149495)), Value(u_101272)}; call(G.mixc12_4711, undefined, t238981, uint32_t(3)); }) : ({ const Value t238983 = ({ const Value t238982 = get(A3_101277, NM(1082), SITE(149496)); truthy(t238982) ? t238982 : get(B14_101278, NM(1082), SITE(149497)); }); truthy(t238983) ? t238983 : get(K2_101276, NM(1082), SITE(149498)); })); set(K2_101276, NM(1082), t238985, SITE(149501)); t238985; });
}
} }
}
(void)({ const Value t238986 = LG_101129; ({ const Value t238987[] = {Value(function(w17059, "", 2, {col_101173, side8_101171}, 2))}; invoke(t238986, NM(21), SITE(149502), t238987, uint32_t(1)); }); });
(void)({ const Value t238988 = get(ctx_101178, NM(7), SITE(149503)); set(LG_101129, NM(7), t238988, SITE(149504)); t238988; });
{ Box* i_101282 = box(Value(0.0));
for (bool t238989 = false;; t238989 = true) { if (t238989) { i_101282 = box(i_101282->v); (i_101282->v = Value((num(i_101282->v) + 1.0)));
 } if (!less(i_101282->v, Value(NG_101131), 0)) break;
{ Box* j_101283 = box(Value(0.0));
for (bool t238990 = false;; t238990 = true) { if (t238990) { j_101283 = box(j_101283->v); (j_101283->v = Value((num(j_101283->v) + 1.0)));
 } if (!({ Value t238991 = j_101283->v; less(t238991, add(lengthOf(D11_101102, SITE(149505)), Value(2.0)), 0); })) break;
{
Value far8_101284 = ({ const bool t238994 = less(j_101283->v, J4_101174, 3); !t238994 ? Value(t238994) : ({ const Value t238992 = hid_101176; ({ const Value t238993[] = {i_101282->v}; invoke(t238992, NM(84), SITE(149506), t238993, uint32_t(1)); }); }); });
if (truthy(({ const Value t238997 = far8_101284; !truthy(t238997) ? t238997 : Value(!truthy(({ const Value t238995 = run9_101175; ({ const Value t238996[] = {i_101282->v}; invoke(t238995, NM(84), SITE(149507), t238996, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_101285 = (truthy(far8_101284) ? ({ const Value t238998 = run9_101175; ({ const Value t238999[] = {i_101282->v}; invoke(t238998, NM(75), SITE(149508), t238999, uint32_t(1)); }); }) : add(i_101282->v, Value(1.0))); double step6_101286 = ({ Value t239000 = get(element(LG_101129, i1_101285), NM(103), SITE(149509)); (num(t239000) - num(get(element(LG_101129, i_101282->v), NM(103), SITE(149510)))); });
Value a2_101287 = ({ Value t239001 = element(col_101173, i_101282->v); element(t239001, j_101283->v); }); Value b_101288 = ({ Value t239002 = element(col_101173, i1_101285); element(t239002, j_101283->v); });
Value c2_101289 = ({ Value t239003 = element(col_101173, i1_101285); element(t239003, add(j_101283->v, Value(1.0))); }); Value d_101290 = ({ Value t239004 = element(col_101173, i_101282->v); element(t239004, add(j_101283->v, Value(1.0))); });
if (equal(D11_101102, G.DALED_4709)) {
{
Value lo_101293 = (truthy(({ Value t239006 = G.MORE_4710; element(t239006, j_101283->v); })) ? element(({ Value t239005 = G.MORE_4710; element(t239005, j_101283->v); }), 0.0) : j_101283->v); Value up6_101294 = (truthy(({ Value t239007 = G.MORE_4710; element(t239007, add(j_101283->v, Value(1.0))); })) ? lo_101293 : add(j_101283->v, Value(1.0)));
if ((equal(i_101282->v, Value(0.0)) && !truthy(({ const Value t239008 = self; ({ const Value t239009[] = {Value((num(k_101099) - 1.0))}; invoke(t239008, NM(1796), SITE(149511), t239009, uint32_t(1)); }); })))) {
{
(void)(a2_101287 = element(element(col_101173, i_101282->v), lo_101293));
(void)(d_101290 = element(element(col_101173, i_101282->v), up6_101294));
}
}
if ((equal(i1_101285, Value(NG_101131)) && !truthy(({ const Value t239010 = self; ({ const Value t239011[] = {add(k_101099, Value(1.0))}; invoke(t239010, NM(1796), SITE(149512), t239011, uint32_t(1)); }); })))) {
{
(void)(b_101288 = element(element(col_101173, i1_101285), lo_101293));
(void)(c2_101289 = element(element(col_101173, i1_101285), up6_101294));
}
}
}
}
if (truthy(get(c2_101289, NM(433), SITE(149513)))) {
(void)(c2_101289 = get(c2_101289, NM(433), SITE(149514)));
}
if (truthy(get(d_101290, NM(433), SITE(149515)))) {
(void)(d_101290 = get(d_101290, NM(433), SITE(149516)));
}
if (({ double t239015 = ({ Value t239012 = get(a2_101287, NM(140), SITE(149517)); Value t239013 = get(b_101288, NM(140), SITE(149518)); Value t239014 = get(c2_101289, NM(140), SITE(149519)); Jmax(Jmax(Jmax(num(t239012), num(t239013)), num(t239014)), num(get(d_101290, NM(140), SITE(149520)))); }); (t239015 < (num(get(element(LG_101129, i_101282->v), NM(552), SITE(149521))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t239019 = !truthy(far8_101284); !t239019 ? Value(t239019) : ({ const Value t239018 = ({ const Value t239016 = get(element(LG_101129, i_101282->v), NM(1797), SITE(149522)); !truthy(t239016) ? t239016 : Value(!truthy(get(element(LG_101129, add(i_101282->v, Value(1.0))), NM(1797), SITE(149523)))); }); truthy(t239018) ? t239018 : ({ const bool t239017 = !truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149524))); !t239017 ? Value(t239017) : get(element(LG_101129, add(i_101282->v, Value(1.0))), NM(1797), SITE(149525)); }); }); }))) {
{
if (!truthy(M7_101118)) {
{
if (truthy(({ const Value t239023 = ({ const Value t239020 = fine2_101103; truthy(t239020) ? t239020 : Value(less(get(a2_101287, NM(473), SITE(149526)), Value(1.6), 1)); }); !truthy(t239023) ? t239023 : Value(((less(get(a2_101287, NM(473), SITE(149527)), Value(1.6), 0) || (std::fabs(({ Value t239021 = get(a2_101287, NM(140), SITE(149528)); (num(t239021) - num(get(b_101288, NM(140), SITE(149529)))); })) > 0.3)) || (std::fabs(({ Value t239022 = get(c2_101289, NM(140), SITE(149530)); (num(t239022) - num(get(d_101290, NM(140), SITE(149531)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_101295 = (less(side8_101171, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_101289, NM(473), SITE(149532)), Value(w0_101295), 2)) {
continue;
}
if (less(get(a2_101287, NM(473), SITE(149533)), Value(w0_101295), 0)) {
{
double u_101296 = ({ double t239025 = (w0_101295 - num(get(a2_101287, NM(473), SITE(149534)))); (t239025 / ({ Value t239024 = get(c2_101289, NM(473), SITE(149535)); (num(t239024) - num(get(a2_101287, NM(473), SITE(149536)))); })); });
(void)(a2_101287 = ({ Value t239026 = a2_101287; Value t239027 = d_101290; f17060(t239026, t239027, element(LG_101129, i_101282->v), u_101296, w0_101295, at19_101132, side8_101171, oy_101110); }));
(void)(b_101288 = ({ Value t239028 = b_101288; Value t239029 = c2_101289; f17060(t239028, t239029, element(LG_101129, add(i_101282->v, Value(1.0))), u_101296, w0_101295, at19_101132, side8_101171, oy_101110); }));
Value low9_101298 = (truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149537))) ? b_101288 : a2_101287); Value up6_101299 = (truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149538))) ? a2_101287 : b_101288); Value lp_101300 = (truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149539))) ? element(LG_101129, add(i_101282->v, Value(1.0))) : element(LG_101129, i_101282->v)); double o_101301 = (num(side8_101171) * num(add((less(side8_101171, Value(0.0), 0) ? get(lp_101300, NM(768), SITE(149540)) : get(lp_101300, NM(774), SITE(149541))), Value(w0_101295)))); Value C22_101304 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_101286 > 1.0)) {
(void)({ const Value t239030 = L5_101112; ({ const Value t239031[] = {f17062(low9_101298, up6_101299, LG_101129, i_101282, lp_101300, at19_101132, o_101301, oy_101110), f17062(up6_101299, up6_101299, LG_101129, i_101282, lp_101300, at19_101132, o_101301, oy_101110), f17061(up6_101299), f17061(low9_101298), C22_101304, Value(3.0)}; invoke(t239030, NM(767), SITE(149542), t239031, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over25_101291 = ({ const Value t239034 = ({ const Value t239033 = ({ const bool t239032 = !truthy(M7_101118); !t239032 ? Value(t239032) : get(element(LG_101129, i_101282->v), NM(1797), SITE(149543)); }); !truthy(t239033) ? t239033 : get(element(LG_101129, add(i_101282->v, Value(1.0))), NM(1797), SITE(149544)); }); !truthy(t239034) ? t239034 : Value(less(get(a2_101287, NM(473), SITE(149545)), Value(17.0), 0)); }); Value sm_101292 = add(get(element(LG_101129, i_101282->v), NM(103), SITE(149546)), Value((step6_101286 / 2.0)));
if (truthy(({ const Value t239035 = M7_101118; !truthy(t239035) ? t239035 : Value((step6_101286 < 0.1)); }))) {
{
Value q2_101312 = ({ const Value t239036 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t239037[] = {Value(function(w17063, "", 1, {w_101105, Value(reinterpret_cast<uint64_t>(j_101283), 0), side8_101171}, 2))}; invoke(t239036, NM(16), SITE(149547), t239037, uint32_t(1)); }); });
Value lo_101313 = (({ Value t239038 = get(d_101290, NM(140), SITE(149548)); less(t239038, get(c2_101289, NM(140), SITE(149549)), 0); }) ? listed({a2_101287, d_101290}) : listed({b_101288, c2_101289})); Value hi_101314 = (({ Value t239039 = get(d_101290, NM(140), SITE(149550)); less(t239039, get(c2_101289, NM(140), SITE(149551)), 0); }) ? listed({b_101288, c2_101289}) : listed({a2_101287, d_101290}));
if ((({ Value t239040 = get(element(hi_101314, 1.0), NM(140), SITE(149552)); (num(t239040) - num(get(element(lo_101313, 1.0), NM(140), SITE(149553)))); }) > 1.5)) {
{
double u_101317 = (0.16 / Jmax(0.4, ({ Value t239041 = get(element(lo_101313, 1.0), NM(473), SITE(149554)); (num(t239041) - num(get(element(lo_101313, 0.0), NM(473), SITE(149555)))); })));
(void)({ const Value t239042 = L5_101112; ({ const Value t239043[] = {({ Value t239044 = element(lo_101313, 1.0); f17064(t239044, element(lo_101313, 0.0), u_101317); }), get(element(lo_101313, 1.0), NM(124), SITE(149556)), get(element(hi_101314, 1.0), NM(124), SITE(149557)), ({ Value t239045 = element(hi_101314, 1.0); f17064(t239045, element(hi_101314, 0.0), u_101317); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t239042, NM(767), SITE(149558), t239043, uint32_t(6)); }); });
}
}

if (less(side8_101171, Value(0.0), 0)) {
(void)({ const Value t239046 = L5_101112; ({ const Value t239047[] = {get(d_101290, NM(124), SITE(149559)), get(a2_101287, NM(124), SITE(149560)), get(b_101288, NM(124), SITE(149561)), get(c2_101289, NM(124), SITE(149562)), q2_101312, Value(3.0), f17066(d_101290, ctx_101178, side8_101171), f17066(a2_101287, ctx_101178, side8_101171), f17066(b_101288, ctx_101178, side8_101171), f17066(c2_101289, ctx_101178, side8_101171)}; invoke(t239046, NM(767), SITE(149563), t239047, uint32_t(10)); }); });
} else {
(void)({ const Value t239048 = L5_101112; ({ const Value t239049[] = {get(a2_101287, NM(124), SITE(149564)), get(d_101290, NM(124), SITE(149565)), get(c2_101289, NM(124), SITE(149566)), get(b_101288, NM(124), SITE(149567)), q2_101312, Value(3.0), f17066(a2_101287, ctx_101178, side8_101171), f17066(d_101290, ctx_101178, side8_101171), f17066(c2_101289, ctx_101178, side8_101171), f17066(b_101288, ctx_101178, side8_101171)}; invoke(t239048, NM(767), SITE(149568), t239049, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t239050 = (((less(side8_101171, Value(0.0), 0) && !truthy(M7_101118)) && less(get(a2_101287, NM(473), SITE(149569)), Value(1.0), 1)) && less(get(a2_101287, NM(473), SITE(149570)), Value(4.0), 0)); !t239050 ? Value(t239050) : fine2_101103; }))) {
{
Value s0_101325 = get(element(LG_101129, i_101282->v), NM(103), SITE(149571)); Value s1_101326 = get(element(LG_101129, add(i_101282->v, Value(1.0))), NM(103), SITE(149572)); Value t0_101327 = ({ const Value t239051 = self; ({ const Value t239052[] = {s0_101325}; invoke(t239051, NM(568), SITE(149573), t239052, uint32_t(1)); }); }); Value t1_101328 = ({ const Value t239053 = self; ({ const Value t239054[] = {s1_101326}; invoke(t239053, NM(568), SITE(149574), t239054, uint32_t(1)); }); }); Value at__101329 = (less(t0_101327, t1_101328, 1) ? s0_101325 : s1_101326); Value g_101330 = ({ const bool t239060 = (Jmax(num(t0_101327), num(t1_101328)) > 0.2); !t239060 ? Value(t239060) : ({ const Value t239059 = element(({ const Value t239055 = get(self, NM(104), SITE(149575)); ({ const Value t239056[] = {Value((num(sm_101292) - 1.0)), add(sm_101292, Value(1.0))}; invoke(t239055, NM(1480), SITE(149576), t239056, uint32_t(2)); }); }), 0.0); truthy(t239059) ? t239059 : element(({ const Value t239057 = get(self, NM(104), SITE(149577)); ({ const Value t239058[] = {Value((num(at__101329) - 0.5)), add(at__101329, Value(0.5))}; invoke(t239057, NM(1480), SITE(149578), t239058, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_101330)) {
{
(void)({ Value t239063 = ({ Value t239061 = walls2_101113; if (!truthy(t239061)) { t239061 = ({ const Value t239062[] = {Value(4000.0)}; construct(G.Heap_4727, t239062, uint32_t(1)); }); walls2_101113 = t239061; } t239061; }); Value t239064 = a2_101287; Value t239065 = b_101288; Value t239066 = c2_101289; Value t239067 = d_101290; f4208(self, t239063, t239064, t239065, t239066, t239067, g_101330, ctx_101178, listed({Value(less(t0_101327, Value(0.2), 1)), Value(less(t1_101328, Value(0.2), 1))}), undefined); });
(void)({ Value t239070 = ({ Value t239068 = plain12_101114; if (!truthy(t239068)) { t239068 = ({ const Value t239069[] = {Value(600.0)}; construct(G.Heap_4727, t239069, uint32_t(1)); }); plain12_101114 = t239068; } t239068; }); Value t239071 = a2_101287; Value t239072 = b_101288; Value t239073 = c2_101289; Value t239074 = d_101290; f4208(self, t239070, t239071, t239072, t239073, t239074, g_101330, ctx_101178, listed({Value(less(t0_101327, Value(0.2), 1)), Value(less(t1_101328, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t239075 = over25_101291; set(ctx_101178, NM(159), t239075, SITE(149579)); t239075; });
(void)({ const Value t239076 = fine2_101103; set(ctx_101178, NM(285), t239076, SITE(149580)); t239076; });
(void)({ const Value t239085 = (truthy(({ const Value t239084 = ({ const Value t239082 = get(w_101105, NM(457), SITE(149584)); !truthy(t239082) ? t239082 : Value(({ Value t239081 = get(a2_101287, NM(473), SITE(149585)); less(t239081, ({ const Value t239080 = get(get(w_101105, NM(1903), SITE(149586)), NM(62), SITE(149587)); truthy(t239080) ? t239080 : Value(17.0); }), 0); })); }); !truthy(t239084) ? t239084 : ({ const Value t239083[] = {w_101105, sm_101292}; call(G.near10_4628, undefined, t239083, uint32_t(2)); }); })) ? ({ const Value t239077 = self; ({ const Value t239078[] = {({ const Value t239079 = get(get(w_101105, NM(1903), SITE(149581)), NM(907), SITE(149582)); truthy(t239079) ? t239079 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t239077, NM(512), SITE(149583), t239078, uint32_t(2)); }); }) : null); set(ctx_101178, NM(907), t239085, SITE(149588)); t239085; });
if (((({ Value t239086 = get(a2_101287, NM(140), SITE(149589)); Value t239087 = get(b_101288, NM(140), SITE(149590)); Value t239088 = get(c2_101289, NM(140), SITE(149591)); Jmin(Jmin(Jmin(num(t239086), num(t239087)), num(t239088)), num(get(d_101290, NM(140), SITE(149592)))); }) < 100000000.0) && !equal(({ const Value t239091 = ({ const Value t239090 = ({ const Value t239089 = get(a2_101287, NM(729), SITE(149593)); !t239089.none() ? t239089 : get(b_101288, NM(729), SITE(149594)); }); !t239090.none() ? t239090 : get(c2_101289, NM(729), SITE(149595)); }); !t239091.none() ? t239091 : get(d_101290, NM(729), SITE(149596)); }), null))) {
{
(void)({ const Value t239094 = ({ const Value t239092 = self; ({ const Value t239093[] = {sm_101292}; invoke(t239092, NM(3499), SITE(149597), t239093, uint32_t(1)); }); }); set(ctx_101178, NM(699), t239094, SITE(149598)); t239094; });
(void)({ const Value t239098 = ({ const Value t239097 = ({ const Value t239096 = ({ const Value t239095 = get(a2_101287, NM(729), SITE(149599)); !t239095.none() ? t239095 : get(b_101288, NM(729), SITE(149600)); }); !t239096.none() ? t239096 : get(c2_101289, NM(729), SITE(149601)); }); !t239097.none() ? t239097 : get(d_101290, NM(729), SITE(149602)); }); set(ctx_101178, NM(677), t239098, SITE(149603)); t239098; });
(void)({ const bool t239102 = ((!truthy(M7_101118) && less(side8_101171, Value(0.0), 0)) && !!truthy(get(({ Value t239101 = get(get(self, NM(104), SITE(149604)), NM(619), SITE(149605)); element(t239101, element(({ const Value t239099 = w_101105; ({ const Value t239100[] = {get(element(LG_101129, i_101282->v), NM(103), SITE(149606))}; invoke(t239099, NM(658), SITE(149607), t239100, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(149608)))); set(ctx_101178, NM(48), Value(t239102), SITE(149609)); t239102; });
}
}
if (truthy(({ const Value t239103 = far8_101284; !truthy(t239103) ? t239103 : Value(equal(j_101283->v, J4_101174)); }))) {
{
double h4_101331 = double(i32(num(add(i_101282->v, i1_101285))) >> (u32(1.0) & 31));
{ double e_101332 = num(i_101282->v);
for (; less(Value(e_101332), i1_101285, 0); (e_101332 = (e_101332 + 1.0))) {
{
Value p_101333 = ({ Value t239105 = element(col_101173, e_101332); element(t239105, j_101283->v); }); Value q2_101334 = ({ Value t239106 = element(col_101173, (e_101332 + 1.0)); element(t239106, j_101283->v); }); Value r4_101335 = ((e_101332 < h4_101331) ? d_101290 : c2_101289);
(void)({ Value t239107 = (less(side8_101171, Value(0.0), 0) ? listed({r4_101335, p_101333, q2_101334, r4_101335}) : listed({p_101333, r4_101335, r4_101335, q2_101334})); f4145(self, L5_101112, t239107, side8_101171, ctx_101178, num(j_101283->v)); });
if (((e_101332 + 1.0) == h4_101331)) {
(void)({ Value t239108 = (less(side8_101171, Value(0.0), 0) ? listed({d_101290, q2_101334, c2_101289, c2_101289}) : listed({q2_101334, d_101290, c2_101289, c2_101289})); f4145(self, L5_101112, t239108, side8_101171, ctx_101178, num(j_101283->v)); });
}
}
} }
continue;
}
}
(void)({ Value t239109 = (less(side8_101171, Value(0.0), 0) ? listed({d_101290, a2_101287, b_101288, c2_101289}) : listed({a2_101287, d_101290, c2_101289, b_101288})); f4145(self, L5_101112, t239109, side8_101171, ctx_101178, num(j_101283->v)); });
}
} }
} }
}
}
if (truthy(({ Value t239111; t239111 = ({ const Value t239112 = M7_101118; if (t239112.none()) goto L239110; get(t239112, NM(174), SITE(149610)); }); L239110: t239111; }))) {
{ double i_101336 = 0.0;
for (; (i_101336 < NG_101131); (i_101336 = (i_101336 + 1.0))) {
{
Value a2_101337 = element(LG_101129, i_101336); Value b_101338 = element(LG_101129, (i_101336 + 1.0)); double ds_101339 = Jmax(6.0, ({ Value t239114 = get(b_101338, NM(103), SITE(149611)); (num(t239114) - num(get(a2_101337, NM(103), SITE(149612)))); }));
if (truthy(({ const Value t239115 = get(a2_101337, NM(1797), SITE(149613)); !truthy(t239115) ? t239115 : get(b_101338, NM(1797), SITE(149614)); }))) {
{
Value C7_101340 = ({ const Value t239116 = self; ({ const Value t239117[] = {({ Value t239119 = get(a2_101337, NM(103), SITE(149615)); add(t239119, Value((({ Value t239118 = get(b_101338, NM(103), SITE(149616)); (num(t239118) - num(get(a2_101337, NM(103), SITE(149617)))); }) / 2.0))); }), Value(55.0), get(a2_101337, NM(1012), SITE(149618)), Value((-1.0))}; invoke(t239116, NM(1792), SITE(149619), t239117, uint32_t(4)); }); }); double up6_101341 = (std::fabs(({ Value t239120 = get(b_101338, NM(1012), SITE(149620)); (num(t239120) - num(get(a2_101337, NM(1012), SITE(149621)))); })) / ds_101339); Value sh4_101342 = ({ const Value t239121[] = {Value((1.0 + ((({ Value t239122 = get(a2_101337, NM(1012), SITE(149622)); (num(t239122) - num(get(b_101338, NM(1012), SITE(149623)))); }) / ds_101339) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239121, uint32_t(3)); });
(void)({ const Value t239123 = L5_101112; ({ const Value t239124[] = {({ double t239125 = (-num(get(a2_101337, NM(768), SITE(149624)))); f17036(a2_101337, Value(t239125), get(a2_101337, NM(1012), SITE(149625)), oy_101110); }), ({ Value t239126 = get(a2_101337, NM(774), SITE(149626)); f17036(a2_101337, t239126, get(a2_101337, NM(3500), SITE(149627)), oy_101110); }), ({ Value t239127 = get(b_101338, NM(774), SITE(149628)); f17036(b_101338, t239127, get(b_101338, NM(3500), SITE(149629)), oy_101110); }), ({ double t239128 = (-num(get(b_101338, NM(768), SITE(149630)))); f17036(b_101338, Value(t239128), get(b_101338, NM(1012), SITE(149631)), oy_101110); }), ({ const Value t239132 = ({ const Value t239129[] = {get(C7_101340, NM(186), SITE(149632)), ({ const Value t239130 = get(C7_101340, NM(566), SITE(149633)); truthy(t239130) ? t239130 : G.ROCK3_4716; }), Value(Jmax(0.45, num(({ const Value t239131[] = {Value(((up6_101341 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t239131, uint32_t(1)); }))))}; call(G.mixc12_4711, undefined, t239129, uint32_t(3)); }); ({ const Value t239133[] = {Value(function(w17068, "", 1, {sh4_101342}, 2))}; invoke(t239132, NM(16), SITE(149634), t239133, uint32_t(1)); }); }), Value(0.0), f17067(a2_101337, b_101338, a2_101337), ({ const Value t239134 = f17067(a2_101337, b_101338, a2_101337); ({ const Value t239135[] = {Value(function(w17069, "", 2, {}, 2))}; invoke(t239134, NM(16), SITE(149635), t239135, uint32_t(1)); }); }), ({ const Value t239136 = f17067(b_101338, b_101338, a2_101337); ({ const Value t239137[] = {Value(function(w17070, "", 2, {}, 2))}; invoke(t239136, NM(16), SITE(149636), t239137, uint32_t(1)); }); }), f17067(b_101338, b_101338, a2_101337)}; invoke(t239123, NM(767), SITE(149637), t239124, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_101118)) {
(void)({ const Value t239138 = get(self, NM(548), SITE(149638)); ({ const Value t239139[] = {self, L5_101112, out10_101115, M7_101118, len3_101100, step5_101101, fine2_101103}; invoke(t239138, NM(692), SITE(149639), t239139, uint32_t(7)); }); });
}
{ double i_101350 = 0.0;
for (; (i_101350 < NG_101131); (i_101350 = (i_101350 + 1.0))) {
{
Value a2_101351 = element(LG_101129, i_101350); Value b_101352 = element(LG_101129, (i_101350 + 1.0)); double ds_101353 = ({ Value t239141 = get(b_101352, NM(103), SITE(149640)); (num(t239141) - num(get(a2_101351, NM(103), SITE(149641)))); }); Value m3_101354 = add(get(a2_101351, NM(103), SITE(149642)), Value((ds_101353 / 2.0))); Value bore2_101355 = ({ const Value t239143 = ({ const bool t239142 = !truthy(M7_101118); !t239142 ? Value(t239142) : get(a2_101351, NM(1797), SITE(149643)); }); !truthy(t239143) ? t239143 : get(b_101352, NM(1797), SITE(149644)); });
if ((!truthy(bore2_101355) && !truthy(({ const Value t239144[] = {w_101105, m3_101354}; call(G.at12_4212, undefined, t239144, uint32_t(2)); })))) {
{
if (truthy(({ const bool t239146 = (!truthy(M7_101118) && !truthy(fine2_101103)); !t239146 ? Value(t239146) : ({ const Value t239145 = get(a2_101351, NM(1797), SITE(149645)); truthy(t239145) ? t239145 : get(b_101352, NM(1797), SITE(149646)); }); }))) {
{
Value e_101363 = (truthy(get(a2_101351, NM(1797), SITE(149647))) ? a2_101351 : b_101352);
(void)({ const Value t239147 = L5_101112; ({ const Value t239148[] = {({ double t239149 = (-num(get(e_101363, NM(768), SITE(149648)))); f17036(e_101363, Value(t239149), get(e_101363, NM(552), SITE(149649)), oy_101110); }), ({ Value t239150 = get(e_101363, NM(774), SITE(149650)); f17036(e_101363, t239150, get(e_101363, NM(552), SITE(149651)), oy_101110); }), ({ Value t239151 = get(e_101363, NM(774), SITE(149652)); f17036(e_101363, t239151, get(e_101363, NM(3500), SITE(149653)), oy_101110); }), ({ double t239152 = (-num(get(e_101363, NM(768), SITE(149654)))); f17036(e_101363, Value(t239152), get(e_101363, NM(1012), SITE(149655)), oy_101110); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t239147, NM(767), SITE(149656), t239148, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t239155 = ({ const bool t239154 = (!truthy(bore2_101355) && !truthy(({ const Value t239153 = get(a2_101351, NM(3501), SITE(149657)); !truthy(t239153) ? t239153 : get(b_101352, NM(3501), SITE(149658)); }))); !t239154 ? Value(t239154) : get(a2_101351, NM(3502), SITE(149659)); }); !truthy(t239155) ? t239155 : get(b_101352, NM(3503), SITE(149660)); }))) {
{
(void)({ Value t239156 = listed({get(a2_101351, NM(3502), SITE(149661)), get(a2_101351, NM(3503), SITE(149662)), get(b_101352, NM(3503), SITE(149663)), get(b_101352, NM(3502), SITE(149664))}); f4193(self, L5_101112, t239156, made(SHAPE(2319), {get(LG_101129, NM(7), SITE(149665))})); });
continue;
}
}
Value C7_101357 = ({ const Value t239157 = self; ({ const Value t239158[] = {m3_101354, Value(55.0), get(a2_101351, NM(1012), SITE(149666)), Value((-1.0))}; invoke(t239157, NM(1792), SITE(149667), t239158, uint32_t(4)); }); }); double up6_101358 = (std::fabs(({ Value t239159 = get(b_101352, NM(1012), SITE(149668)); (num(t239159) - num(get(a2_101351, NM(1012), SITE(149669)))); })) / Jmax(0.1, ds_101353));
Value c2_101359 = get(C7_101357, NM(186), SITE(149670)); double kind3_101360 = 0.0;
if (truthy(({ const Value t239161 = ({ const bool t239160 = !truthy(bore2_101355); !t239160 ? Value(t239160) : get(a2_101351, NM(3501), SITE(149671)); }); !truthy(t239161) ? t239161 : get(b_101352, NM(3501), SITE(149672)); }))) {
{
(void)(c2_101359 = ({ const Value t239164 = ({ const Value t239162 = self; ({ const Value t239163[] = {m3_101354}; invoke(t239162, NM(3499), SITE(149673), t239163, uint32_t(1)); }); }); ({ const Value t239165[] = {Value(function(w17072, "", 1, {}, 2))}; invoke(t239164, NM(16), SITE(149674), t239165, uint32_t(1)); }); }));
(void)(kind3_101360 = 1.0);
}
} else {
{
(void)(c2_101359 = ({ const Value t239171 = ({ const Value t239166 = self; ({ const Value t239167[] = {({ const Value t239168[] = {c2_101359, ({ const Value t239169 = get(C7_101357, NM(566), SITE(149675)); truthy(t239169) ? t239169 : G.ROCK3_4716; }), Value((truthy(bore2_101355) ? (num(({ const Value t239170[] = {Value(((up6_101358 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t239170, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc12_4711, undefined, t239168, uint32_t(3)); }), Value((truthy(bore2_101355) ? 1.0 : 0.2))}; invoke(t239166, NM(512), SITE(149676), t239167, uint32_t(2)); }); }); ({ const Value t239172[] = {Value(function(w17073, "", 1, {bore2_101355, a2_101351, b_101352, Value(ds_101353)}, 2))}; invoke(t239171, NM(16), SITE(149677), t239172, uint32_t(1)); }); }));
}
}
(void)({ const Value t239173 = L5_101112; ({ const Value t239174[] = {({ double t239175 = (-num(get(a2_101351, NM(768), SITE(149678)))); f17036(a2_101351, Value(t239175), get(a2_101351, NM(1012), SITE(149679)), oy_101110); }), ({ Value t239176 = get(a2_101351, NM(774), SITE(149680)); f17036(a2_101351, t239176, get(a2_101351, NM(3500), SITE(149681)), oy_101110); }), ({ Value t239177 = get(b_101352, NM(774), SITE(149682)); f17036(b_101352, t239177, get(b_101352, NM(3500), SITE(149683)), oy_101110); }), ({ double t239178 = (-num(get(b_101352, NM(768), SITE(149684)))); f17036(b_101352, Value(t239178), get(b_101352, NM(1012), SITE(149685)), oy_101110); }), c2_101359, Value(kind3_101360), f17071(a2_101351, get(a2_101351, NM(768), SITE(149686))), f17071(a2_101351, Value((-num(get(a2_101351, NM(774), SITE(149687)))))), f17071(b_101352, Value((-num(get(b_101352, NM(774), SITE(149688)))))), f17071(b_101352, get(b_101352, NM(768), SITE(149689)))}; invoke(t239173, NM(767), SITE(149690), t239174, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_101118) && !truthy(get(w_101105, NM(457), SITE(149691))))) {
{
(void)({ Value t239186 = ({ const Value t239184 = ({ const Value t239179[] = {({ const Value t239180 = self; ({ const Value t239181[] = {Value((S03_101107 + (num(len3_101100) / 2.0)))}; invoke(t239180, NM(3499), SITE(149692), t239181, uint32_t(1)); }); }), get(({ const Value t239182 = self; ({ const Value t239183[] = {Value((S03_101107 + (num(len3_101100) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239182, NM(1792), SITE(149693), t239183, uint32_t(4)); }); }), NM(186), SITE(149694)), Value(0.45)}; call(G.mixc12_4711, undefined, t239179, uint32_t(3)); }); ({ const Value t239185[] = {Value(function(w17074, "", 1, {}, 2))}; invoke(t239184, NM(16), SITE(149695), t239185, uint32_t(1)); }); }); f4108(self, L5_101112, out10_101115, t239186, Value(function(w17075, "", 1, {w_101105, self}, 2))); });
if (truthy(fine2_101103)) {
(void)f4122(self, L5_101112, out10_101115);
}
}
}
if (((!truthy(M7_101118) && !truthy(get(w_101105, NM(457), SITE(149696)))) && equal(get(get(w_101105, NM(104), SITE(149697)), NM(80), SITE(149698)), TX(49)))) {
(void)f4964(self, L5_101112, LG_101129, at19_101132, D11_101102);
}
if (((!truthy(M7_101118) && !truthy(get(w_101105, NM(457), SITE(149699)))) && equal(get(get(w_101105, NM(104), SITE(149700)), NM(80), SITE(149701)), TX(47)))) {
(void)f4979(self, L5_101112, P15_101117, at19_101132, out10_101115, fine2_101103, Value(function(w17076, "", 2, {tun_101121, bri_101122, town2_101123, stops2_101124}, 2)));
}
if (!truthy(M7_101118)) {
{
(void)({ const Value t239187 = ox_101109; set(self, NM(1860), t239187, SITE(149702)); t239187; });
(void)({ const Value t239188 = oy_101110; set(self, NM(1862), t239188, SITE(149703)); t239188; });
(void)({ const Value t239189 = oz_101111; set(self, NM(1861), t239189, SITE(149704)); t239189; });
(void)f4528(self, L5_101112, S03_101107, len3_101100, line10_101128, at19_101132);
}
}
if (!truthy(M7_101118)) {
(void)f4059(self, L5_101112, out10_101115, S03_101107, len3_101100, Value(function(w17081, "", 4, {at19_101132, oy_101110}, 2)));
}
if (truthy(lengthOf(lines7_101133, SITE(149705)))) {
(void)({ const Value t239190 = get(self, NM(342), SITE(149706)); ({ const Value t239191[] = {L5_101112, P15_101117, at19_101132, step5_101101, fine2_101103, out10_101115}; invoke(t239190, NM(692), SITE(149707), t239191, uint32_t(6)); }); });
}
if (truthy(({ const Value t239193 = ({ const Value t239192 = fine2_101103; !truthy(t239192) ? t239192 : Value(!truthy(M7_101118)); }); !truthy(t239193) ? t239193 : Value(!truthy(get(w_101105, NM(457), SITE(149708)))); }))) {
{
(void)f4934(self, L5_101112, at19_101132, out10_101115);
if (equal(get(get(w_101105, NM(104), SITE(149709)), NM(80), SITE(149710)), TX(531))) {
{
(void)f4937(self, L5_101112, at19_101132, out10_101115);
(void)f4334(self, L5_101112, at19_101132, out10_101115);
}
}
}
}
if (truthy(({ const Value t239195 = ({ const Value t239194 = fine2_101103; !truthy(t239194) ? t239194 : Value(!truthy(M7_101118)); }); !truthy(t239195) ? t239195 : Value(!truthy(get(w_101105, NM(457), SITE(149711)))); }))) {
(void)({ const Value t239196 = self; ({ const Value t239197[] = {L5_101112, at19_101132, P15_101117, Value(S03_101107), len3_101100}; invoke(t239196, NM(3504), SITE(149712), t239197, uint32_t(5)); }); });
}
if ((!truthy(get(w_101105, NM(457), SITE(149713))) && equal(get(get(w_101105, NM(104), SITE(149714)), NM(80), SITE(149715)), TX(56)))) {
(void)f798(self, L5_101112, out10_101115, step5_101101, fine2_101103);
}
if (truthy(({ const Value t239199 = ({ const Value t239198 = fine2_101103; !truthy(t239198) ? t239198 : get(self, NM(548), SITE(149716)); }); !truthy(t239199) ? t239199 : Value(!truthy(get(w_101105, NM(457), SITE(149717)))); }))) {
(void)({ Value t239200 = Value(function(w17082, "", 2, {tun_101121, bri_101122, town2_101123, stops2_101124}, 2)); f4326(self, L5_101112, out10_101115, S03_101107, len3_101100, t239200, G.toFro3_4732); });
}
if (truthy(({ const Value t239203 = ({ const Value t239202 = ({ const Value t239201 = fine2_101103; !truthy(t239201) ? t239201 : Value(!truthy(get(self, NM(548), SITE(149718)))); }); !truthy(t239202) ? t239202 : Value(!truthy(M7_101118)); }); !truthy(t239203) ? t239203 : Value(!truthy(get(w_101105, NM(457), SITE(149719)))); }))) {
{
Value free4_101385 = Value(function(w17087, "free4", 2, {tun_101121, bri_101122, town2_101123, stops2_101124}, 2));
(void)f4081(self, L5_101112, out10_101115, S03_101107, len3_101100, free4_101385);
(void)f4076(self, L5_101112, out10_101115, S03_101107, len3_101100, free4_101385);
(void)f4282(self, L5_101112, out10_101115, S03_101107, len3_101100, free4_101385);
(void)f4319(self, L5_101112, out10_101115, S03_101107, len3_101100, free4_101385);
}
}
if (truthy(fine2_101103)) {
{
(void)({ const Value t239204 = self; ({ const Value t239205[] = {L5_101112, P15_101117, at19_101132, out10_101115, made(SHAPE(2320), {tun_101121, bri_101122, town2_101123, stops2_101124, step5_101101, Value(N8_101116), M7_101118})}; invoke(t239204, NM(3505), SITE(149720), t239205, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t239207; t239207 = ({ const Value t239208 = M7_101118; if (t239208.none()) goto L239206; get(t239208, NM(174), SITE(149721)); }); L239206: t239207; }))) {
{
{ double i_101392 = 0.0;
for (; (i_101392 < N8_101116); (i_101392 = (i_101392 + 1.0))) {
if (truthy(get(w_101105, NM(457), SITE(149722)))) {
{
Value a2_101393 = element(P15_101117, i_101392); Value b_101394 = element(P15_101117, (i_101392 + 1.0)); double r4_101395 = ({ Value t239211 = ({ Value t239210 = get(a2_101393, NM(103), SITE(149723)); add(t239210, Value((num(step5_101101) / 2.0))); }); (num(t239211) - num(get(get(w_101105, NM(457), SITE(149724)), NM(103), SITE(149725)))); });
if (((r4_101395 < (-62.0)) || less(Value(r4_101395), get(get(w_101105, NM(457), SITE(149726)), NM(101), SITE(149727)), 1))) {
(void)({ const Value t239212 = L5_101112; ({ const Value t239213[] = {({ double t239214 = (-num(get(a2_101393, NM(768), SITE(149728)))); f17036(a2_101393, Value(t239214), Value((num(get(a2_101393, NM(552), SITE(149729))) - 0.02)), oy_101110); }), ({ Value t239215 = get(a2_101393, NM(774), SITE(149730)); f17036(a2_101393, t239215, Value((num(get(a2_101393, NM(552), SITE(149731))) - 0.02)), oy_101110); }), ({ Value t239216 = get(b_101394, NM(774), SITE(149732)); f17036(b_101394, t239216, Value((num(get(b_101394, NM(552), SITE(149733))) - 0.02)), oy_101110); }), ({ double t239217 = (-num(get(b_101394, NM(768), SITE(149734)))); f17036(b_101394, Value(t239217), Value((num(get(b_101394, NM(552), SITE(149735))) - 0.02)), oy_101110); }), ({ const Value t239218 = self; ({ const Value t239219[] = {({ const Value t239220 = self; ({ const Value t239221[] = {get(({ Value t239224 = get(get(self, NM(104), SITE(149736)), NM(619), SITE(149737)); element(t239224, element(({ const Value t239222 = w_101105; ({ const Value t239223[] = {get(a2_101393, NM(103), SITE(149738))}; invoke(t239222, NM(658), SITE(149739), t239223, uint32_t(1)); }); }), 0.0)); }), NM(611), SITE(149740))}; invoke(t239220, NM(219), SITE(149741), t239221, uint32_t(1)); }); })}; invoke(t239218, NM(512), SITE(149742), t239219, uint32_t(1)); }); }), Value(0.0)}; invoke(t239212, NM(767), SITE(149743), t239213, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t239226 = !truthy(M7_101118); !t239226 ? Value(t239226) : f17030((num(({ Value t239225 = get(element(P15_101117, i_101392), NM(103), SITE(149744)); add(t239225, get(element(P15_101117, (i_101392 + 1.0)), NM(103), SITE(149745))); })) / 2.0), bri_101122); }))) {
{
Value a2_101396 = element(P15_101117, i_101392); Value b_101397 = element(P15_101117, (i_101392 + 1.0));
for (Walk t239227(listed({Value((-1.0)), Value(1.0)})); t239227.next();) { Value e_101398 = t239227.now();
{

(void)({ const Value t239228 = L5_101112; ({ const Value t239229[] = {({ double t239230 = f17092(a2_101396, e_101398); f17036(a2_101396, Value(t239230), Value((num(get(a2_101396, NM(552), SITE(149746))) - 1.7)), oy_101110); }), ({ double t239231 = f17092(b_101397, e_101398); f17036(b_101397, Value(t239231), Value((num(get(b_101397, NM(552), SITE(149747))) - 1.7)), oy_101110); }), ({ double t239232 = f17092(b_101397, e_101398); f17036(b_101397, Value(t239232), add(get(b_101397, NM(552), SITE(149748)), Value(0.15)), oy_101110); }), ({ double t239233 = f17092(a2_101396, e_101398); f17036(a2_101396, Value(t239233), add(get(a2_101396, NM(552), SITE(149749)), Value(0.15)), oy_101110); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t239228, NM(767), SITE(149750), t239229, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_101115, NM(1816), SITE(149751)))) {
(void)({ const Value t239237 = ({ const Value t239234 = get(self, NM(537), SITE(149752)); ({ const Value t239235[] = {TX(198), ({ const Value t239236[] = {get(out10_101115, NM(1816), SITE(149753))}; construct(global(NM(205), SITE(149754)), t239236, uint32_t(1)); })}; invoke(t239234, NM(1890), SITE(149755), t239235, uint32_t(2)); }); }); set(out10_101115, NM(1816), t239237, SITE(149756)); t239237; });
}
(void)({ const Value t239238 = (truthy(plain12_101114) ? get(plain12_101114, NM(126), SITE(149757)) : Value(0.0)); set(out10_101115, NM(424), t239238, SITE(149758)); t239238; });
(void)({ const Value t239239 = (truthy(walls2_101113) ? get(walls2_101113, NM(126), SITE(149759)) : Value(0.0)); set(out10_101115, NM(1986), t239239, SITE(149760)); t239239; });
(void)({ const Value t239245 = ({ const Value t239240 = get(self, NM(537), SITE(149761)); ({ const Value t239241[] = {TX(1971), (truthy(walls2_101113) ? ({ const Value t239242 = plain12_101114; ({ const Value t239243[] = {L5_101112, walls2_101113}; invoke(t239242, NM(2041), SITE(149762), t239243, uint32_t(2)); }); }) : ({ const Value t239244 = L5_101112; invoke(t239244, NM(235), SITE(149763), nullptr, uint32_t(0)); }))}; invoke(t239240, NM(1890), SITE(149764), t239241, uint32_t(2)); }); }); set(out10_101115, NM(104), t239245, SITE(149765)); t239245; });
Value off3_101136 = ({ const Value t239246 = near14_101120; ({ const Value t239247[] = {Value(function(w17093, "", 1, {}, 2))}; invoke(t239246, NM(70), SITE(149766), t239247, uint32_t(1)); }); });
Value V5_101138 = Value(array()); Value lights4_101139 = ({ const Value t239248 = near14_101120; ({ const Value t239249[] = {Value(function(w17096, "", 1, {}, 2))}; invoke(t239248, NM(70), SITE(149767), t239249, uint32_t(1)); }); }); Value X_101141 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_101408 = box(Value(0.0));
for (bool t239250 = false;; t239250 = true) { if (t239250) { i_101408 = box(i_101408->v); (i_101408->v = Value((num(i_101408->v) + 1.0)));
 } if (!less(i_101408->v, Value(N8_101116), 0)) break;
{ double j_101409 = 0.0;
for (; (j_101409 < 4.0); (j_101409 = (j_101409 + 1.0))) {
{
Value race2_101410 = get(w_101105, NM(457), SITE(149768)); Value rm_101411 = ({ const Value t239254 = race2_101410; !truthy(t239254) ? t239254 : Value(({ double t239253 = (num(({ Value t239252 = get(element(P15_101117, i_101408->v), NM(103), SITE(149769)); add(t239252, get(element(P15_101117, add(i_101408->v, Value(1.0))), NM(103), SITE(149770))); })) / 2.0); (t239253 - num(get(race2_101410, NM(103), SITE(149771)))); })); });
if (truthy(({ const Value t239255 = race2_101410; !truthy(t239255) ? t239255 : Value((less(rm_101411, Value((-62.0)), 0) || less(rm_101411, get(race2_101410, NM(101), SITE(149772)), 1))); }))) {
{
continue;
}
}
double lap2_101412 = (std::floor((num(get(element(P15_101117, i_101408->v), NM(103), SITE(149773))) / 11960.0)) * 11960.0); double C0_101413 = (S03_101107 + (std::floor((((num(get(element(P15_101117, i_101408->v), NM(103), SITE(149774))) - S03_101107) + 0.01) / num(step5_101101))) * num(step5_101101))); Value C7_101414 = (truthy(({ const double t239258 = j_101409; truthy(t239258) ? Value(t239258) : Value(less(get(element(P15_101117, i_101408->v), NM(103), SITE(149777)), Value((C0_101413 + 0.01)), 1)); })) ? get(self, NM(3506), SITE(149775)) : ({ const Value t239257 = ({ const Value t239256[] = {w_101105, Value(C0_101413), add(Value(C0_101413), step5_101101)}; call(G.coat2_4426, undefined, t239256, uint32_t(3)); }); set(self, NM(3506), t239257, SITE(149776)); t239257; }));
Value a2_101416 = element(P15_101117, i_101408->v); Value b_101417 = element(P15_101117, add(i_101408->v, Value(1.0)));
(void)f17098(a2_101416, element(X_101141, j_101409), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(a2_101416, element(X_101141, (j_101409 + 1.0)), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(b_101417, element(X_101141, (j_101409 + 1.0)), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(a2_101416, element(X_101141, j_101409), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(b_101417, element(X_101141, (j_101409 + 1.0)), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
(void)f17098(b_101417, element(X_101141, j_101409), lights4_101139, V5_101138, at19_101132, race2_101410, lap2_101412, off3_101136, w_101105, P15_101117, i_101408, M7_101118, C7_101414, oy_101110);
}
} }
} }
(void)({ const Value t239262 = (truthy(lengthOf(V5_101138, SITE(149781))) ? ({ const Value t239259 = get(self, NM(537), SITE(149778)); ({ const Value t239260[] = {TX(3063), ({ const Value t239261[] = {V5_101138}; construct(global(NM(205), SITE(149779)), t239261, uint32_t(1)); })}; invoke(t239259, NM(1890), SITE(149780), t239260, uint32_t(2)); }); }) : null); set(out10_101115, NM(670), t239262, SITE(149782)); t239262; });
if (truthy(fine2_101103)) {
{
Value m3_101425 = f4496(w_101105, P15_101117, at19_101132, S03_101107, add(Value(S03_101107), len3_101100));
if (truthy(m3_101425)) {
(void)({ const Value t239265 = ({ const Value t239263 = get(self, NM(537), SITE(149783)); ({ const Value t239264[] = {TX(2764), m3_101425}; invoke(t239263, NM(1890), SITE(149784), t239264, uint32_t(2)); }); }); set(out10_101115, NM(2633), t239265, SITE(149785)); t239265; });
}
}
}
if (truthy(fine2_101103)) {
{
(void)({ const Value t239266 = self; ({ const Value t239267[] = {out10_101115, P15_101117, made(SHAPE(2321), {tun_101121, bri_101122, town2_101123, stops2_101124})}; invoke(t239266, NM(1485), SITE(149786), t239267, uint32_t(3)); }); });
}
}
return out10_101115;
}
// function 142118
Value w17084(const Call& c) { (void)c;   const Value X2_101379 = c.fn->held_()[0]; const Value r4_101380 = c.fn->held_()[1];  Value q2_101382 = c[0]; 
return Value((less(X2_101379, Value(((num(get(q2_101382, NM(103), SITE(150034))) - num(r4_101380)) - 10.0)), 1) && less(X2_101379, add(add(get(q2_101382, NM(101), SITE(150035)), r4_101380), Value(10.0)), 0)));
}
// function 142618
Value w17181(const Call& c) { (void)c;     Value q2_101871 = c[0]; 
return ({ const Value t240412 = get(q2_101871, NM(1118), SITE(150811)); truthy(t240412) ? t240412 : Value(0.0); });
}
// sg 142709
Value w17197(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_102011 = c.fn->held_()[0]; const Value b_102012 = c.fn->held_()[1]; const Value i_102025 = c.fn->held_()[2]; const Value out10_102002 = c.fn->held_()[3];  Value X_102027 = c[0]; 
if (((less(X_102027, a2_102011, 3) && less(X_102027, b_102012, 0)) && !truthy(({ const Value t240780 = get(self, NM(548), SITE(151127)); !truthy(t240780) ? t240780 : ({ const Value t240778 = get(self, NM(548), SITE(151128)); ({ const Value t240779[] = {X_102027}; invoke(t240778, NM(3517), SITE(151129), t240779, uint32_t(1)); }); }); })))) {
(void)f17193(made(SHAPE(698), {TX(630), i_102025, X_102027, Value(1.0)}), out10_102002);
}
return undefined;
}
// along 143125
Value w17239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102247 = c[0]; Value out10_102248 = c[1]; 
Value c2_102249 = get(i_102247, NM(778), SITE(151923)); double n3_102250 = Jmax(1.0, std::ceil((({ Value t241370 = get(c2_102249, NM(322), SITE(151924)); (num(t241370) - num(get(c2_102249, NM(321), SITE(151925)))); }) / 40.0))); Value V5_102251 = Value(array()); bool wet7_102252 = !equal(({ const Value t241371 = self; ({ const Value t241372[] = {get(i_102247, NM(481), SITE(151926)), ({ const Value t241373 = self; ({ const Value t241374[] = {({ const Value t241375 = self; ({ const Value t241376[] = {get(i_102247, NM(481), SITE(151927)), out10_102248}; invoke(t241375, NM(178), SITE(151928), t241376, uint32_t(2)); }); }), get(i_102247, NM(651), SITE(151929))}; invoke(t241373, NM(776), SITE(151930), t241374, uint32_t(2)); }); }), Value((num(get(i_102247, NM(191), SITE(151931))) - 3.0))}; invoke(t241371, NM(777), SITE(151932), t241372, uint32_t(3)); }); }), null); Value at19_102253 = Value(function(w17240, "at19", 1, {Value(n3_102250), i_102247, c2_102249, out10_102248, Value(wet7_102252), self}, 2)); Value y02_102254 = ({ double t241378 = ({ Value t241377 = get(i_102247, NM(191), SITE(151933)); (num(t241377) - num(get(out10_102248, NM(8), SITE(151934)))); }); add(Value(t241378), get(c2_102249, NM(368), SITE(151935))); }); Value y12_102255 = ({ double t241380 = ({ Value t241379 = get(i_102247, NM(191), SITE(151936)); (num(t241379) - num(get(out10_102248, NM(8), SITE(151937)))); }); add(Value(t241380), get(c2_102249, NM(369), SITE(151938))); });
Value a2_102256 = ({ const Value t241381[] = {Value(0.0)}; call(at19_102253, undefined, t241381, uint32_t(1)); });
{ double e_102265 = 1.0;
for (; (e_102265 <= n3_102250); (e_102265 = (e_102265 + 1.0))) {
{
Value b_102266 = ({ const Value t241383[] = {Value(e_102265)}; call(at19_102253, undefined, t241383, uint32_t(1)); });
(void)({ const Value t241384 = V5_102251; ({ const Value t241385[] = {get(a2_102256, NM(7), SITE(151939)), y02_102254, get(a2_102256, NM(522), SITE(151940)), get(a2_102256, NM(125), SITE(151941)), Value(0.995), get(b_102266, NM(7), SITE(151942)), y02_102254, get(b_102266, NM(522), SITE(151943)), get(b_102266, NM(125), SITE(151944)), Value(0.995), get(b_102266, NM(7), SITE(151945)), y12_102255, get(b_102266, NM(522), SITE(151946)), get(b_102266, NM(125), SITE(151947)), Value(0.0), get(a2_102256, NM(7), SITE(151948)), y02_102254, get(a2_102256, NM(522), SITE(151949)), get(a2_102256, NM(125), SITE(151950)), Value(0.995), get(b_102266, NM(7), SITE(151951)), y12_102255, get(b_102266, NM(522), SITE(151952)), get(b_102266, NM(125), SITE(151953)), Value(0.0), get(a2_102256, NM(7), SITE(151954)), y12_102255, get(a2_102256, NM(522), SITE(151955)), get(a2_102256, NM(125), SITE(151956)), Value(0.0)}; invoke(t241384, NM(2), SITE(151957), t241385, uint32_t(30)); }); });
if ((less(get(a2_102256, NM(433), SITE(151958)), Value((-0.1)), 0) || less(get(b_102266, NM(433), SITE(151959)), Value((-0.1)), 0))) {
(void)({ const Value t241386 = V5_102251; ({ const Value t241387[] = {get(a2_102256, NM(7), SITE(151960)), add(y02_102254, get(a2_102256, NM(433), SITE(151961))), get(a2_102256, NM(522), SITE(151962)), get(a2_102256, NM(125), SITE(151963)), Value(0.995), get(b_102266, NM(7), SITE(151964)), add(y02_102254, get(b_102266, NM(433), SITE(151965))), get(b_102266, NM(522), SITE(151966)), get(b_102266, NM(125), SITE(151967)), Value(0.995), get(b_102266, NM(7), SITE(151968)), y02_102254, get(b_102266, NM(522), SITE(151969)), get(b_102266, NM(125), SITE(151970)), Value(0.99), get(a2_102256, NM(7), SITE(151971)), add(y02_102254, get(a2_102256, NM(433), SITE(151972))), get(a2_102256, NM(522), SITE(151973)), get(a2_102256, NM(125), SITE(151974)), Value(0.995), get(b_102266, NM(7), SITE(151975)), y02_102254, get(b_102266, NM(522), SITE(151976)), get(b_102266, NM(125), SITE(151977)), Value(0.99), get(a2_102256, NM(7), SITE(151978)), y02_102254, get(a2_102256, NM(522), SITE(151979)), get(a2_102256, NM(125), SITE(151980)), Value(0.99)}; invoke(t241386, NM(2), SITE(151981), t241387, uint32_t(30)); }); });
}
(void)(a2_102256 = b_102266);
}
} }
(void)({ const Value t241391 = ({ const Value t241388 = get(self, NM(537), SITE(151982)); ({ const Value t241389[] = {TX(2618), ({ const Value t241390[] = {V5_102251}; construct(global(NM(205), SITE(151983)), t241390, uint32_t(1)); })}; invoke(t241388, NM(1890), SITE(151984), t241389, uint32_t(2)); }); }); set(i_102247, NM(302), t241391, SITE(151985)); t241391; });
return undefined;
}
// u 143236
double f17259(Value m3_102442, Value c2_102422) { 
return ({ double t241663 = (num(m3_102442) - num(get(c2_102422, NM(321), SITE(152242)))); (t241663 / ({ Value t241662 = get(c2_102422, NM(322), SITE(152243)); (num(t241662) - num(get(c2_102422, NM(321), SITE(152244)))); })); });
}
Value w17259(const Call& c) { (void)c; const Value c2_102422 = c.fn->held_()[0]; return Value(f17259(c[0], c2_102422)); }
// pt 143352
Value f17276(Value v_102610, double y_102611, Value P15_102606, Value O2_102607, Value i_102548, Value out10_102549) { Globals& G = *now_; 
Value o3_102612 = ({ const Value t241880[] = {P15_102606, add(O2_102607, Value((num(get(i_102548, NM(271), SITE(152438))) * num(v_102610))))}; call(G.lay3_4171, undefined, t241880, uint32_t(2)); });
return listed({({ Value t241881 = get(P15_102606, NM(7), SITE(152439)); add(t241881, element(o3_102612, 0.0)); }), Value((({ Value t241882 = get(P15_102606, NM(552), SITE(152440)); (num(t241882) - num(get(out10_102549, NM(8), SITE(152441)))); }) + y_102611)), ({ Value t241883 = get(P15_102606, NM(522), SITE(152442)); add(t241883, element(o3_102612, 1.0)); })});
}
// lamp 144036
Value w17347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102940 = c[0]; Value d_102941 = c[1]; Value t242908 = c[2]; if (t242908.undef()) t242908 = (equal(kind3_102940, TX(143)) ? TX(149) : (truthy(({ const Value t242909 = regex(TX(13926), ""); ({ const Value t242910[] = {kind3_102940}; invoke(t242909, NM(72), SITE(153507), t242910, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102942 = t242908; 
Value p_102943 = ({ Value t242912 = ({ const Value t242911[] = {d_102941}; call(G.path3_4750, undefined, t242911, uint32_t(1)); }); element(t242912, (equal(kind3_102940, TX(287)) ? 0.0 : 1.0)); }); Value raw_102944 = (equal(Value(kindOf(col_102942)), TX(495)) ? element(get(self, NM(152), SITE(153508)), col_102942) : col_102942); Value glass3_102945 = ({ const Value t242913[] = {raw_102944, get(get(self, NM(152), SITE(153509)), NM(6), SITE(153510)), Value(1.0)}; call(G.ruby_390, undefined, t242913, uint32_t(3)); }); bool red_102946 = !equal(glass3_102945, raw_102944); Value on14_102947 = (equal(get(get(self, NM(171), SITE(153513)), NM(66), SITE(153514)), TX(8183)) ? Value(1.0) : ({ const Value t242917 = ({ Value t242915; t242915 = ({ const Value t242916 = get(get(self, NM(171), SITE(153511)), NM(66), SITE(153512)); if (t242916.none()) goto L242914; element(t242916, (equal(kind3_102940, TX(60)) ? TX(279) : (equal(kind3_102940, TX(287)) ? TX(5218) : (equal(kind3_102940, TX(7020)) ? TX(117) : kind3_102940)))); }); L242914: t242915; }); truthy(t242917) ? t242917 : Value(0.0); }));
(void)({ const bool t242918 = true; set(self, NM(470), Value(t242918), SITE(153515)); t242918; });
(void)({ const Value t242919 = self; ({ const Value t242920[] = {p_102943, glass3_102945, Value(1.0)}; invoke(t242919, NM(3563), SITE(153516), t242920, uint32_t(3)); }); });
if (red_102946) {
(void)({ const Value t242921 = self; ({ const Value t242922[] = {p_102943, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t242921, NM(49), SITE(153517), t242922, uint32_t(4)); }); });
} else {
(void)({ const Value t242923 = self; ({ const Value t242924[] = {p_102943, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t242923, NM(49), SITE(153518), t242924, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(153519)), NM(717), SITE(153520)))) {
{
Value n3_102948 = ({ const Value t242925[] = {d_102941}; call(G.nums2_4751, undefined, t242925, uint32_t(1)); }); Value x_102949 = ({ const Value t242926 = n3_102948; ({ const Value t242927[] = {Value(function(w17348, "", 2, {}, 2))}; invoke(t242926, NM(70), SITE(153521), t242927, uint32_t(1)); }); }); Value y_102950 = ({ const Value t242928 = n3_102948; ({ const Value t242929[] = {Value(function(w17349, "", 2, {}, 2))}; invoke(t242928, NM(70), SITE(153522), t242929, uint32_t(1)); }); });
(void)({ const Value t242930 = get(get(self, NM(171), SITE(153523)), NM(717), SITE(153524)); ({ const Value t242931[] = {made(SHAPE(1463), {kind3_102940, ({ const Value t242942 = ({ const Value t242932 = self; ({ const Value t242933[] = {d_102941}; invoke(t242932, NM(488), SITE(153525), t242933, uint32_t(1)); }); }); truthy(t242942) ? t242942 : listed({({ const Value t242934 = global(NM(14), SITE(153526)); ({ Arr* t242935 = array(1); spread(t242935, x_102949); const Value t242935r = invoke(t242934, NM(134), SITE(153527), t242935->a, uint32_t(t242935->n)); keep(t242935); t242935r; }); }), ({ const Value t242936 = global(NM(14), SITE(153528)); ({ Arr* t242937 = array(1); spread(t242937, y_102950); const Value t242937r = invoke(t242936, NM(134), SITE(153529), t242937->a, uint32_t(t242937->n)); keep(t242937); t242937r; }); }), ({ const Value t242938 = global(NM(14), SITE(153530)); ({ Arr* t242939 = array(1); spread(t242939, x_102949); const Value t242939r = invoke(t242938, NM(130), SITE(153531), t242939->a, uint32_t(t242939->n)); keep(t242939); t242939r; }); }), ({ const Value t242940 = global(NM(14), SITE(153532)); ({ Arr* t242941 = array(1); spread(t242941, y_102950); const Value t242941r = invoke(t242940, NM(130), SITE(153533), t242941->a, uint32_t(t242941->n)); keep(t242941); t242941r; }); })}); })})}; invoke(t242930, NM(2), SITE(153534), t242931, uint32_t(1)); }); });
}
}
if (less(on14_102947, Value(0.01), 1)) {
{
(void)({ const Value t242943 = self; ({ const Value t242944[] = {p_102943, element(G.GLOW2_4756, kind3_102940), on14_102947}; invoke(t242943, NM(3563), SITE(153535), t242944, uint32_t(3)); }); });
(void)({ const Value t242945 = self; ({ const Value t242946[] = {p_102943, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102940, TX(279)) || (equal(kind3_102940, TX(60)) && !truthy(({ Value t242948; t242948 = ({ const Value t242949 = get(get(self, NM(171), SITE(153536)), NM(66), SITE(153537)); if (t242949.none()) goto L242947; get(t242949, NM(392), SITE(153538)); }); L242947: t242948; })))) ? 0.04 : 0.12) * num(on14_102947)))}; invoke(t242945, NM(3563), SITE(153539), t242946, uint32_t(3)); }); });
}
}
(void)({ const bool t242950 = false; set(self, NM(470), Value(t242950), SITE(153540)); t242950; });
return undefined;
}
// tri 145416
Value w17384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103074 = c[0]; Value n3_103075 = c[1]; Value col_103076 = c[2]; Value uv_103077 = c[3]; 
Value N8_103078 = ({ const Value t243132[] = {({ const Value t243133[] = {element(n3_103075, 0.0), element(n3_103075, 1.0)}; call(G.add10_4770, undefined, t243133, uint32_t(2)); }), element(n3_103075, 2.0)}; call(G.add10_4770, undefined, t243132, uint32_t(2)); }); Value l_103079 = (less(({ const Value t243134[] = {({ const Value t243135[] = {({ const Value t243136[] = {element(p_103074, 1.0), element(p_103074, 0.0)}; call(G.sub2_4771, undefined, t243136, uint32_t(2)); }), ({ const Value t243137[] = {element(p_103074, 2.0), element(p_103074, 0.0)}; call(G.sub2_4771, undefined, t243137, uint32_t(2)); })}; call(G.cross5_4773, undefined, t243135, uint32_t(2)); }), N8_103078}; call(G.dot3_4772, undefined, t243134, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t243138(l_103079); t243138.next();) { Value i_103080 = t243138.now();
(void)({ const Value t243139 = get(self, NM(100), SITE(153645)); ({ const Value t243140[] = {listed({element(p_103074, i_103080), ({ const Value t243141[] = {element(n3_103075, i_103080)}; call(G.unit3_4774, undefined, t243141, uint32_t(1)); }), (truthy(uv_103077) ? element(uv_103077, i_103080) : (equal(col_103076, TX(120)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3565), SITE(153646)), col_103076))), Value((equal(col_103076, TX(120)) ? 1.0 : 0.0))})}; invoke(t243139, NM(2), SITE(153647), t243140, uint32_t(1)); }); });
}
return undefined;
}
// specOf 145661
Value w17438(const Call& c) { Globals& G = *now_; (void)c;     Value o_103294 = c[0]; Value land3_103295 = c[1]; 
return (truthy(get(o_103294, NM(1518), SITE(153811))) ? listed({glue({TX(72), get(o_103294, NM(152), SITE(153790)), TX(115), Value(Jmod(num(({ const Value t243441 = get(o_103294, NM(80), SITE(153791)); truthy(t243441) ? t243441 : Value(0.0); })), 60.0)), (truthy(get(o_103294, NM(654), SITE(153792))) ? TX(246) : TX(2)), (truthy(({ const Value t243442[] = {o_103294}; call(G.nobody_4784, undefined, t243442, uint32_t(1)); })) ? TX(6147) : TX(2))}), made(SHAPE(2370), {get(o_103294, NM(152), SITE(153793)), Value(Jmod(num(({ const Value t243443 = get(o_103294, NM(80), SITE(153794)); truthy(t243443) ? t243443 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_103294, NM(654), SITE(153795)))), ({ const Value t243444[] = {o_103294}; call(G.nobody_4784, undefined, t243444, uint32_t(1)); })})}) : listed({({ const Value t243459 = ({ Arr* t243445 = array(10); t243445->push(get(o_103294, NM(152), SITE(153796))); t243445->push(({ const Value t243446 = get(o_103294, NM(148), SITE(153797)); truthy(t243446) ? t243446 : TX(2); })); t243445->push(get(o_103294, NM(193), SITE(153798))); t243445->push(({ const Value t243447 = get(o_103294, NM(1150), SITE(153799)); truthy(t243447) ? t243447 : TX(2); })); t243445->push(({ const Value t243448 = get(o_103294, NM(829), SITE(153800)); truthy(t243448) ? t243448 : TX(2); })); t243445->push(({ const Value t243449 = get(o_103294, NM(417), SITE(153801)); truthy(t243449) ? t243449 : TX(2); })); t243445->push(({ const Value t243451 = ({ const Value t243450[] = {o_103294, land3_103295}; call(G.carries_4782, undefined, t243450, uint32_t(2)); }); truthy(t243451) ? t243451 : TX(2); })); spread(t243445, ({ const Value t243452 = global(NM(50), SITE(153802)); ({ const Value t243453[] = {({ const Value t243455 = ({ const Value t243454[] = {o_103294}; call(G.wears_4783, undefined, t243454, uint32_t(1)); }); truthy(t243455) ? t243455 : Value(object()); })}; invoke(t243452, NM(1419), SITE(153803), t243453, uint32_t(1)); }); })); t243445->push((truthy(({ const Value t243456[] = {o_103294}; call(G.nobody_4784, undefined, t243456, uint32_t(1)); })) ? TX(6147) : TX(2))); t243445->push(({ const Value t243458 = ({ const Value t243457[] = {land3_103295}; call(G.HAND3_4785, undefined, t243457, uint32_t(1)); }); truthy(t243458) ? t243458 : TX(2); })); Value{t243445}; }); ({ const Value t243460[] = {TX(254)}; invoke(t243459, NM(17), SITE(153804), t243460, uint32_t(1)); }); }), made(SHAPE(2371), {get(o_103294, NM(152), SITE(153805)), get(o_103294, NM(148), SITE(153806)), get(o_103294, NM(193), SITE(153807)), get(o_103294, NM(1150), SITE(153808)), get(o_103294, NM(829), SITE(153809)), get(o_103294, NM(417), SITE(153810)), land3_103295, ({ const Value t243462 = ({ const Value t243461[] = {o_103294, land3_103295}; call(G.carries_4782, undefined, t243461, uint32_t(2)); }); truthy(t243462) ? t243462 : ({ 0.0; undefined; }); }), ({ const Value t243463[] = {o_103294}; call(G.wears_4783, undefined, t243463, uint32_t(1)); }), ({ const Value t243464[] = {o_103294}; call(G.nobody_4784, undefined, t243464, uint32_t(1)); })})}));
}
// function 145836
Value w17458(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_103365 = c[0]; 
return Value((!truthy(({ const Value t243704 = get(i_103365, NM(1891), SITE(154115)); !truthy(t243704) ? t243704 : Value(!truthy(get(i_103365, NM(862), SITE(154116)))); })) && ({ Value t243705 = get(i_103365, NM(481), SITE(154117)); less(t243705, Value((num(get(get(self, NM(779), SITE(154118)), NM(103), SITE(154119))) - 55.0)), 1); })));
}
// function 146781
Value w17573(const Call& c) { Globals& G = *now_; (void)c;     Value e_103859 = c[0]; 
return ({ Value t244985 = G.BOARD3_3806; element(t244985, get(e_103859, NM(152), SITE(155276))); });
}
// left 147792
Value w17628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104310 = c[0]; 
return Value((1.0 - num(({ const Value t246104[] = {Value(((({ Value t246106 = get(self, NM(507), SITE(156196)); (num(t246106) - num(({ Value t246105 = get(self, NM(892), SITE(156197)); element(t246105, ((num(i_104310) * G.RP_4874) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp16_4876, undefined, t246104, uint32_t(1)); }))));
}
// constructor 148382
Value w17671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104562 = c[0]; 
(void)({ const Value t246855 = gl_104562; set(self, NM(537), t246855, SITE(156941)); t246855; });
Value f3_104563 = ({ const Value t246856[] = {Value(((G.MOST18_4932 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156942)), t246856, uint32_t(1)); });
{ Box* i_104564 = box(Value(0.0));
for (bool t246857 = false;; t246857 = true) { if (t246857) { i_104564 = box(i_104564->v); (i_104564->v = Value((num(i_104564->v) + 1.0)));
 } if (!({ Value t246858 = i_104564->v; less(t246858, Value(G.MOST18_4932), 0); })) break;
{
Value p_104565 = listed({call(G.rnd3_4930, undefined, nullptr, uint32_t(0)), call(G.rnd3_4930, undefined, nullptr, uint32_t(0)), call(G.rnd3_4930, undefined, nullptr, uint32_t(0))});
(void)({ const Value t246859 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t246860[] = {Value(function(w17672, "", 2, {f3_104563, p_104565, Value(reinterpret_cast<uint64_t>(i_104564), 0)}, 2))}; invoke(t246859, NM(21), SITE(156943), t246860, uint32_t(1)); }); });
}
} }
(void)({ const Value t246863 = ({ const Value t246861 = gl_104562; ({ const Value t246862[] = {TX(13944), f3_104563}; invoke(t246861, NM(1890), SITE(156944), t246862, uint32_t(2)); }); }); set(self, NM(1890), t246863, SITE(156945)); t246863; });
(void)({ const Value t246864 = Value(object()); set(self, NM(762), t246864, SITE(156946)); t246864; });
(void)({ const double t246865 = 1.0; set(self, NM(819), Value(t246865), SITE(156947)); t246865; });
return self;
}
// ball 148477
Value w17680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104630 = c[0]; Value y_104631 = c[1]; Value z_104632 = c[2]; Value r4_104633 = c[3]; Value c2_104634 = c[4]; Value a2_104635 = c[5]; Value t247005 = c[6]; if (t247005.undef()) t247005 = r4_104633; Value low9_104636 = t247005; 
Value A3_104637 = get(self, NM(1510), SITE(157073)); Value e_104638 = get(A3_104637, NM(287), SITE(157074)); Value l_104639 = get(self, NM(60), SITE(157075));
if ((less(a2_104635, Value(0.012), 0) || ({ Value t247006 = add(get(self, NM(126), SITE(157076)), Value(54.0)); less(t247006, lengthOf(l_104639, SITE(157077)), 1); }))) {
return undefined;
}
(void)(x_104630 = Value(({ Value t247007 = x_104630; (num(t247007) - num(element(e_104638, 0.0))); })));
(void)(y_104631 = Value(({ Value t247008 = y_104631; (num(t247008) - num(element(e_104638, 1.0))); })));
(void)(z_104632 = Value(({ Value t247009 = z_104632; (num(t247009) - num(element(e_104638, 2.0))); })));
double deep4_104640 = ({ double t247012 = ({ Value t247010 = x_104630; (num(t247010) * num(element(get(A3_104637, NM(1823), SITE(157078)), 0.0))); }); (t247012 + ({ Value t247011 = z_104632; (num(t247011) * num(element(get(A3_104637, NM(1823), SITE(157079)), 2.0))); })); });
if ((deep4_104640 < 0.4)) {
return undefined;
}
(void)(a2_104635 = Value(({ Value t247014 = a2_104635; (num(t247014) * num(({ const Value t247013[] = {Value(((deep4_104640 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t247013, uint32_t(1)); }))); })));
Value X_104641 = get(A3_104637, NM(1600), SITE(157080));
Value j_104642 = get(self, NM(126), SITE(157081));
for (Walk t247015(G.CORN_4936); t247015.next();) { const Value t247016 = listOf(t247015.now()); Value u_104643 = element(t247016, 0.0); Value v_104644 = element(t247016, 1.0);
{
(void)({ double t247020 = ({ const double t247018 = num(j_104642); j_104642 = Value((t247018 + 1.0)); t247018; }); ({ const Value t247019 = ({ Value t247017 = x_104630; add(t247017, Value(((num(element(X_104641, 0.0)) * num(u_104643)) * num(r4_104633)))); }); put(l_104639, Value(t247020), t247019); t247019; }); });
(void)({ double t247024 = ({ const double t247022 = num(j_104642); j_104642 = Value((t247022 + 1.0)); t247022; }); ({ const Value t247023 = ({ Value t247021 = y_104631; add(t247021, Value((num(v_104644) * num((less(v_104644, Value(0.0), 0) ? Value(Jmin(num(r4_104633), num(low9_104636))) : r4_104633))))); }); put(l_104639, Value(t247024), t247023); t247023; }); });
(void)({ double t247028 = ({ const double t247026 = num(j_104642); j_104642 = Value((t247026 + 1.0)); t247026; }); ({ const Value t247027 = ({ Value t247025 = z_104632; add(t247025, Value(((num(element(X_104641, 2.0)) * num(u_104643)) * num(r4_104633)))); }); put(l_104639, Value(t247028), t247027); t247027; }); });
(void)({ const Value t247030 = u_104643; put(l_104639, Value(({ const double t247029 = num(j_104642); j_104642 = Value((t247029 + 1.0)); t247029; })), t247030); t247030; });
(void)({ const Value t247032 = v_104644; put(l_104639, Value(({ const double t247031 = num(j_104642); j_104642 = Value((t247031 + 1.0)); t247031; })), t247032); t247032; });
(void)({ double t247035 = ({ const double t247033 = num(j_104642); j_104642 = Value((t247033 + 1.0)); t247033; }); ({ const double t247034 = (num(element(c2_104634, 0.0)) / 255.0); put(l_104639, Value(t247035), Value(t247034)); t247034; }); });
(void)({ double t247038 = ({ const double t247036 = num(j_104642); j_104642 = Value((t247036 + 1.0)); t247036; }); ({ const double t247037 = (num(element(c2_104634, 1.0)) / 255.0); put(l_104639, Value(t247038), Value(t247037)); t247037; }); });
(void)({ double t247041 = ({ const double t247039 = num(j_104642); j_104642 = Value((t247039 + 1.0)); t247039; }); ({ const double t247040 = (num(element(c2_104634, 2.0)) / 255.0); put(l_104639, Value(t247041), Value(t247040)); t247040; }); });
(void)({ double t247044 = ({ const double t247042 = num(j_104642); j_104642 = Value((t247042 + 1.0)); t247042; }); ({ const Value t247043 = a2_104635; put(l_104639, Value(t247044), t247043); t247043; }); });
}
}
(void)({ const Value t247045 = j_104642; set(self, NM(126), t247045, SITE(157082)); t247045; });
return undefined;
}
// function 149017
Value w17708(const Call& c) { Globals& G = *now_; (void)c;     Value o_104786 = c[0]; 
return ({ const Value t247335[] = {o_104786, Value(0.52)}; call(G.put5_4965, undefined, t247335, uint32_t(2)); });
}
// pearls 151039
Value w17904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106072 = c[0]; 
Value A3_106073 = construct(global(NM(274), SITE(160434)), nullptr, uint32_t(0)); Value B14_106074 = construct(global(NM(274), SITE(160435)), nullptr, uint32_t(0));
Box* seed2_106075 = box(Value(11.0));
const Value t250835 = listOf(({ const Value t250833 = get(p_106072, NM(192), SITE(160436)); ({ const Value t250834[] = {Value(function(w17906, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t250833, NM(132), SITE(160437), t250834, uint32_t(2)); }); })); Value x02_106077 = element(t250835, 0.0); Value x12_106078 = element(t250835, 1.0);
{ double i_106081 = 0.0;
for (; (i_106081 < 420.0); (i_106081 = (i_106081 + 1.0))) {
{
Value x_106082 = add(x02_106077, Value(({ double t250837 = (num(x12_106078) - num(x02_106077)); (t250837 * f17905(seed2_106075)); }))); Value lo_106083 = ({ const Value t250838 = p_106072; ({ const Value t250839[] = {x_106082, Value(0.0)}; invoke(t250838, NM(159), SITE(160438), t250839, uint32_t(2)); }); }); double hi_106084 = (num(({ const Value t250840 = p_106072; ({ const Value t250841[] = {x_106082, Value(1.0)}; invoke(t250840, NM(159), SITE(160439), t250841, uint32_t(2)); }); })) - 0.5);
if (((hi_106084 - num(lo_106083)) < 0.6)) {
continue;
}
double f3_106085 = std::sqrt(f17905(seed2_106075)); Value y_106086 = add(lo_106083, Value(((hi_106084 - num(lo_106083)) * f3_106085))); double r4_106087 = ((0.16 + ({ double t250842 = (0.3 * f17905(seed2_106075)); (t250842 * f17905(seed2_106075)); })) * (1.15 - (0.55 * f3_106085)));
(void)({ const Value t250843 = A3_106073; ({ const Value t250844[] = {add(x_106082, Value(r4_106087)), y_106086}; invoke(t250843, NM(326), SITE(160440), t250844, uint32_t(2)); }); });
(void)({ const Value t250845 = A3_106073; ({ const Value t250846[] = {x_106082, y_106086, Value(r4_106087), Value((r4_106087 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250845, NM(324), SITE(160441), t250846, uint32_t(7)); }); });
(void)({ const Value t250847 = B14_106074; ({ const Value t250848[] = {add(x_106082, Value((r4_106087 * 0.55))), add(y_106086, Value((r4_106087 * 0.2)))}; invoke(t250847, NM(326), SITE(160442), t250848, uint32_t(2)); }); });
(void)({ const Value t250849 = B14_106074; ({ const Value t250850[] = {x_106082, add(y_106086, Value((r4_106087 * 0.2))), Value((r4_106087 * 0.55)), Value((r4_106087 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250849, NM(324), SITE(160443), t250850, uint32_t(7)); }); });
}
} }
return listed({A3_106073, B14_106074});
}
// noise3 151459
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value u_106215 = c[0]; Value s2_106216 = c[1]; 
double i_106217 = std::floor(num(u_106215)); double f3_106218 = (num(u_106215) - i_106217); Value a2_106219 = ({ const Value t251098[] = {add(Value((i_106217 * 7919.0)), s2_106216)}; call(G.grain_5025, undefined, t251098, uint32_t(1)); }); Value b_106220 = ({ const Value t251099[] = {add(Value(((i_106217 + 1.0) * 7919.0)), s2_106216)}; call(G.grain_5025, undefined, t251099, uint32_t(1)); });
return add(a2_106219, Value(((((num(b_106220) - num(a2_106219)) * f3_106218) * f3_106218) * (3.0 - (2.0 * f3_106218)))));
}
// function 153962
Value w18107(const Call& c) { (void)c;     Value h4_107312 = c[0]; 
return h4_107312;
}
// card 154781
Value w18157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107811 = c[0]; Value key7_107812 = c[1]; Value W9_107813 = c[2]; Value H7_107814 = c[3]; Value m3_107815 = c[4]; Value draw5_107816 = c[5]; Value p_107817 = c[6]; Value lit8_107818 = c[7]; Value over25_107819 = c[8]; 
Value gl_107820 = get(A3_107811, NM(537), SITE(164414)); Value g_107821 = get(gl_107820, NM(127), SITE(164415)); Value o_107822 = ({ const Value t255635 = ({ const Value t255638 = A3_107811; Value t255637 = get(t255638, NM(2810), SITE(164416)); if (!truthy(t255637)) { t255637 = Value(object()); set(t255638, NM(2810), t255637, SITE(164417)); } t255637; }); const Value t255636 = key7_107812; Value t255634 = element(t255635, t255636); if (!truthy(t255634)) { t255634 = made(SHAPE(2488), {({ const Value t255639 = gl_107820; ({ const Value t255640[] = {W9_107813, H7_107814}; invoke(t255639, NM(1442), SITE(164418), t255640, uint32_t(2)); }); }), ({ const Value t255645 = ({ const Value t255641 = global(NM(50), SITE(164419)); ({ const Value t255642[] = {({ const Value t255643 = global(NM(5), SITE(164420)); ({ const Value t255644[] = {TX(19)}; invoke(t255643, NM(41), SITE(164421), t255644, uint32_t(1)); }); }), made(SHAPE(726), {W9_107813, H7_107814})}; invoke(t255641, NM(55), SITE(164422), t255642, uint32_t(2)); }); }); ({ const Value t255646[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t255645, NM(43), SITE(164423), t255646, uint32_t(2)); }); }), Value(0.0)}); put(t255635, t255636, t255634); } t255634; });
if ((Jmod(({ const Value t255647 = o_107822; const double t255649 = num(get(t255647, NM(126), SITE(164424))); const double t255650 = (t255649 + 1.0); set(t255647, NM(126), Value(t255650), SITE(164425)); t255649; }), 2.0) == 0.0)) {
{
(void)({ const Value t255651 = get(o_107822, NM(186), SITE(164426)); ({ const Value t255652[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255651, NM(118), SITE(164427), t255652, uint32_t(6)); }); });
(void)({ const Value t255653 = get(o_107822, NM(186), SITE(164428)); ({ const Value t255654[] = {Value(0.0), Value(0.0), W9_107813, H7_107814}; invoke(t255653, NM(1928), SITE(164429), t255654, uint32_t(4)); }); });
(void)({ const Value t255655[] = {get(o_107822, NM(186), SITE(164430))}; call(draw5_107816, undefined, t255655, uint32_t(1)); });
(void)({ const Value t255656 = gl_107820; ({ const Value t255657[] = {get(o_107822, NM(174), SITE(164431)), get(get(o_107822, NM(186), SITE(164432)), NM(1626), SITE(164433))}; invoke(t255656, NM(204), SITE(164434), t255657, uint32_t(2)); }); });
}
}
Value e_107823 = get(A3_107811, NM(287), SITE(164435)); double x_107824 = ({ Value t255658 = element(p_107817, 0.0); (num(t255658) - num(element(e_107823, 0.0))); }); double y_107825 = ({ Value t255659 = element(p_107817, 1.0); (num(t255659) - num(element(e_107823, 1.0))); }); double z_107826 = ({ Value t255660 = element(p_107817, 2.0); (num(t255660) - num(element(e_107823, 2.0))); }); double deep4_107827 = ({ double t255661 = (x_107824 * num(element(get(A3_107811, NM(1823), SITE(164436)), 0.0))); (t255661 + (z_107826 * num(element(get(A3_107811, NM(1823), SITE(164437)), 2.0)))); });
if ((deep4_107827 < 0.3)) {
return undefined;
}
double far8_107828 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107827))); Value X_107829 = get(A3_107811, NM(1600), SITE(164438)); double w_107830 = ((num(W9_107813) / num(m3_107815)) / 2.0); double h4_107831 = (num(H7_107814) / num(m3_107815)); Value l_107832 = ({ const Value t255663 = self; Value t255662 = get(t255663, NM(3849), SITE(164439)); if (!truthy(t255662)) { t255662 = ({ const Value t255664[] = {Value(30.0)}; construct(global(NM(205), SITE(164441)), t255664, uint32_t(1)); }); set(t255663, NM(3849), t255662, SITE(164440)); } t255662; });
double j_107833 = 0.0;
for (Walk t255665(G.CORN3_5119); t255665.next();) { const Value t255666 = listOf(t255665.now()); Value u_107834 = element(t255666, 0.0); Value v_107835 = element(t255666, 1.0);
{
double s2_107836 = (less(v_107835, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255669 = ({ const double t255667 = j_107833; j_107833 = (t255667 + 1.0); t255667; }); ({ const double t255668 = ((x_107824 + ((num(element(X_107829, 0.0)) * num(u_107834)) * w_107830)) * far8_107828); put(l_107832, Value(t255669), Value(t255668)); t255668; }); });
(void)({ const double t255671 = ((y_107825 + (s2_107836 * h4_107831)) * far8_107828); put(l_107832, Value(({ const double t255670 = j_107833; j_107833 = (t255670 + 1.0); t255670; })), Value(t255671)); t255671; });
(void)({ double t255674 = ({ const double t255672 = j_107833; j_107833 = (t255672 + 1.0); t255672; }); ({ const double t255673 = ((z_107826 + ((num(element(X_107829, 2.0)) * num(u_107834)) * w_107830)) * far8_107828); put(l_107832, Value(t255674), Value(t255673)); t255673; }); });
(void)({ double t255677 = ({ const double t255675 = j_107833; j_107833 = (t255675 + 1.0); t255675; }); ({ const double t255676 = (0.5 + (num(u_107834) * 0.5)); put(l_107832, Value(t255677), Value(t255676)); t255676; }); });
(void)({ const double t255679 = (1.0 - s2_107836); put(l_107832, Value(({ const double t255678 = j_107833; j_107833 = (t255678 + 1.0); t255678; })), Value(t255679)); t255679; });
}
}
(void)({ const Value t255680 = g_107821; ({ const Value t255681[] = {get(g_107821, NM(1826), SITE(164442))}; invoke(t255680, NM(1827), SITE(164443), t255681, uint32_t(1)); }); });
(void)({ const Value t255682 = g_107821; ({ const Value t255683[] = {Value(false)}; invoke(t255682, NM(1828), SITE(164444), t255683, uint32_t(1)); }); });
if (truthy(over25_107819)) {
(void)({ const Value t255684 = g_107821; ({ const Value t255685[] = {get(g_107821, NM(3546), SITE(164445))}; invoke(t255684, NM(1984), SITE(164446), t255685, uint32_t(1)); }); });
}
(void)({ const Value t255686 = gl_107820; ({ const Value t255687[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107818) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t255688 = lit8_107818; truthy(t255688) ? t255688 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t255686, NM(855), SITE(164447), t255687, uint32_t(2)); }); });
(void)({ const Value t255689 = g_107821; ({ const Value t255690[] = {element(get(get(get(get(gl_107820, NM(124), SITE(164448)), NM(778), SITE(164449)), NM(125), SITE(164450)), NM(169), SITE(164451)), 0.0), Value(0.0), Value(0.0)}; invoke(t255689, NM(3850), SITE(164452), t255690, uint32_t(3)); }); });
(void)({ const Value t255691 = g_107821; ({ const Value t255692[] = {element(get(get(get(get(gl_107820, NM(124), SITE(164453)), NM(778), SITE(164454)), NM(125), SITE(164455)), NM(81), SITE(164456)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255691, NM(1829), SITE(164457), t255692, uint32_t(4)); }); });
(void)({ const Value t255693 = gl_107820; ({ const Value t255694[] = {get(o_107822, NM(174), SITE(164458))}; invoke(t255693, NM(1137), SITE(164459), t255694, uint32_t(1)); }); });
(void)({ const Value t255695 = gl_107820; ({ const Value t255696[] = {TX(2618), l_107832, Value(30.0)}; invoke(t255695, NM(780), SITE(164460), t255696, uint32_t(3)); }); });
(void)({ const Value t255697 = g_107821; ({ const Value t255698[] = {Value(true)}; invoke(t255697, NM(1828), SITE(164461), t255698, uint32_t(1)); }); });
if (truthy(over25_107819)) {
(void)({ const Value t255699 = g_107821; ({ const Value t255700[] = {get(g_107821, NM(3546), SITE(164462))}; invoke(t255699, NM(1827), SITE(164463), t255700, uint32_t(1)); }); });
}
return undefined;
}
// constructor 155305
Value w18212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108046 = c[0]; 
(void)({ const Value t256321 = ({ const Value t256320[] = {el2_108046}; construct(G.Surface_53, t256320, uint32_t(1)); }); set(self, NM(103), t256321, SITE(165114)); t256321; });
(void)({ const bool t256322 = true; set(get(self, NM(103), SITE(165115)), NM(64), Value(t256322), SITE(165116)); t256322; });
(void)({ Value t256325 = get(self, NM(103), SITE(165117)); ({ const Value t256324 = ({ const Value t256323[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t256323, uint32_t(3)); }); set(t256325, NM(721), t256324, SITE(165118)); t256324; }); });
(void)({ const Value t256326 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(2217), t256326, SITE(165119)); t256326; });
(void)({ const Value t256327 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1460), t256327, SITE(165120)); t256327; });
(void)({ const double t256328 = 0.0; set(self, NM(2450), Value(t256328), SITE(165121)); t256328; });
(void)({ const double t256329 = 0.0; set(self, NM(150), Value(t256329), SITE(165122)); t256329; });
(void)({ const Value t256330 = construct(G.Helper_4564, nullptr, uint32_t(0)); set(self, NM(1924), t256330, SITE(165123)); t256330; });
(void)({ const Value t256331 = made(SHAPE(2500), {Value(function(w18213, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(545), t256331, SITE(165124)); t256331; });
(void)({ const double t256332 = 0.0; set(self, NM(287), Value(t256332), SITE(165125)); t256332; });
return self;
}
// function 156107
Value w18270(const Call& c) { (void)c;     Value c2_108397 = c[0]; 
return Value(equal(get(get(c2_108397, NM(1274), SITE(166451)), NM(3886), SITE(166452)), Value(8.0)));
}
// row 157399
Value w18417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108773 = c[0]; Value b_108774 = c[1]; Value a2_108775 = c[2]; 
return listed({get(b_108774, NM(1291), SITE(167617)), ({ const Value t258799[] = {Value(({ Value t258800 = get(b_108774, NM(103), SITE(167618)); (num(t258800) - num(get(get(H7_108773, NM(1565), SITE(167619)), NM(461), SITE(167620)))); })), Value(100.0)}; call(G.r_5246, undefined, t258799, uint32_t(2)); }), ({ const Value t258801[] = {get(b_108774, NM(8), SITE(167621)), Value(100.0)}; call(G.r_5246, undefined, t258801, uint32_t(2)); }), ({ const Value t258802[] = {get(b_108774, NM(296), SITE(167622)), Value(100.0)}; call(G.r_5246, undefined, t258802, uint32_t(2)); }), ({ const Value t258803[] = {get(b_108774, NM(866), SITE(167623)), Value(100.0)}; call(G.r_5246, undefined, t258803, uint32_t(2)); }), ({ const Value t258804[] = {get(b_108774, NM(857), SITE(167624)), Value(1000.0)}; call(G.r_5246, undefined, t258804, uint32_t(2)); }), ({ const Value t258805[] = {({ const Value t258806[] = {({ const Value t258807 = a2_108775; truthy(t258807) ? t258807 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258806, uint32_t(3)); }), Value(100.0)}; call(G.r_5246, undefined, t258805, uint32_t(2)); }), ({ const Value t258808[] = {(truthy(get(b_108774, NM(1077), SITE(167627))) ? ({ const Value t258809 = get(b_108774, NM(0), SITE(167625)); truthy(t258809) ? t258809 : Value(0.0); }) : get(b_108774, NM(0), SITE(167626)))}; call(G.r_5246, undefined, t258808, uint32_t(1)); }), (truthy(get(b_108774, NM(1077), SITE(167630))) ? ({ const Value t258810 = get(b_108774, NM(38), SITE(167628)); truthy(t258810) ? t258810 : Value(0.0); }) : get(b_108774, NM(38), SITE(167629))), ({ const Value t258811[] = {({ const Value t258812 = get(b_108774, NM(2027), SITE(167631)); truthy(t258812) ? t258812 : Value(0.0); }), Value(100.0)}; call(G.r_5246, undefined, t258811, uint32_t(2)); }), ({ const Value t258813[] = {({ const Value t258814 = get(b_108774, NM(392), SITE(167632)); truthy(t258814) ? t258814 : Value(0.0); }), Value(100.0)}; call(G.r_5246, undefined, t258813, uint32_t(2)); }), Value(std::ceil(num(get(b_108774, NM(2034), SITE(167633))))), ({ const Value t258815 = G.OUTS_5242; ({ const Value t258816[] = {get(b_108774, NM(143), SITE(167634))}; invoke(t258815, NM(229), SITE(167635), t258816, uint32_t(1)); }); })});
}
// step 158717
Value w18517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109319 = get(get(self, NM(472), SITE(168950)), NM(1400), SITE(168951)); Value L5_109320 = get(self, NM(2609), SITE(168952)); Value H7_109321 = ({ const Value t260262 = get(self, NM(60), SITE(168953)); invoke(t260262, NM(2540), SITE(168954), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260265 = ({ const Value t260263 = get(self, NM(1892), SITE(168955)); !truthy(t260263) ? t260263 : Value(!truthy(H7_109321)); }); !truthy(t260265) ? t260265 : Value(!equal(({ const Value t260264 = get(self, NM(60), SITE(168956)); invoke(t260264, NM(775), SITE(168957), nullptr, uint32_t(0)); }), TX(3027))); }))) {
(void)({ const Value t260266 = self; ({ const Value t260267[] = {Value(false)}; invoke(t260266, NM(2537), SITE(168958), t260267, uint32_t(1)); }); });
}
if ((!truthy(L5_109320) || !equal(({ Value t260269; t260269 = ({ const Value t260270 = H7_109321; if (t260270.none()) goto L260268; get(t260270, NM(2609), SITE(168959)); }); L260268: t260269; }), L5_109320))) {
return undefined;
}
if (truthy(({ const Value t260272 = get(L5_109320, NM(2307), SITE(168960)); !truthy(t260272) ? t260272 : Value(({ Value t260271 = get(self, NM(2253), SITE(168961)); !equal(t260271, get(L5_109320, NM(2307), SITE(168962))); })); }))) {
{
(void)({ const Value t260273 = get(L5_109320, NM(2307), SITE(168963)); set(self, NM(2253), t260273, SITE(168964)); t260273; });
if (truthy(get(L5_109320, NM(441), SITE(168965)))) {
(void)({ const Value t260274 = get(self, NM(60), SITE(168966)); ({ const Value t260275[] = {glue({get(L5_109320, NM(441), SITE(168967)), TX(67), (equal(get(L5_109320, NM(2307), SITE(168968)), TX(13)) ? TX(14300) : TX(14301)), TX(14302)}), TX(5299), Value(4500.0)}; invoke(t260274, NM(1182), SITE(168969), t260275, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t260279 = ({ const Value t260278 = ({ const bool t260277 = (!truthy(get(L5_109320, NM(2307), SITE(168970))) && equal(get(get(H7_109321, NM(219), SITE(168971)), NM(1913), SITE(168972)), TX(2398))); !t260277 ? Value(t260277) : ({ Value t260276 = get(L5_109320, NM(1851), SITE(168973)); element(t260276, get(L5_109320, NM(1291), SITE(168974))); }); }); !truthy(t260278) ? t260278 : Value(!truthy(get(L5_109320, NM(2113), SITE(168975)))); }); !truthy(t260279) ? t260279 : Value(less(get(H7_109321, NM(507), SITE(168976)), Value(4.0), 1)); }))) {
(void)({ const Value t260280 = get(self, NM(60), SITE(168977)); ({ const Value t260281[] = {glue({TX(5144), get(get(self, NM(472), SITE(168978)), NM(424), SITE(168979))}), TX(2), Value(900.0)}; invoke(t260280, NM(1182), SITE(168980), t260281, uint32_t(3)); }); });
}
}
(void)({ const Value t260282 = self; invoke(t260282, NM(1973), SITE(168981), nullptr, uint32_t(0)); });
Value s2_109322 = ({ const Value t260284 = listed({get(self, NM(1892), SITE(168982)), get(self, NM(1893), SITE(168983)), Value(!!truthy(n3_109319)), get(L5_109320, NM(2307), SITE(168984)), ({ const Value t260283 = get(self, NM(2438), SITE(168985)); invoke(t260283, NM(17), SITE(168986), nullptr, uint32_t(0)); })}); invoke(t260284, NM(17), SITE(168987), nullptr, uint32_t(0)); });
if (!equal(s2_109322, get(self, NM(626), SITE(168988)))) {
{
(void)({ const Value t260285 = s2_109322; set(self, NM(626), t260285, SITE(168989)); t260285; });
(void)({ const Value t260286 = self; invoke(t260286, NM(778), SITE(168990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// headStart 158794
Value w18525(const Call& c) { (void)c;     Value host5_109336 = c[0]; Value guest_109337 = c[1]; 
return ((less(host5_109336, Value(0.0), 1) && less(guest_109337, Value(0.0), 1)) ? ({ const Value t260330 = listed({Value(Jmax(0.0, (num(guest_109337) - num(host5_109336)))), Value(Jmax(0.0, (num(host5_109336) - num(guest_109337))))}); ({ const Value t260331[] = {Value(function(w18526, "", 1, {}, 2))}; invoke(t260330, NM(16), SITE(169049), t260331, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// function 159802
Value w18615(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109625 = c[0]; Value b_109626 = c[1]; 
return Value(({ Value t261646 = ({ const Value t261643 = ({ Value t261642 = get(self, NM(3184), SITE(170434)); element(t261642, get(a2_109625, NM(80), SITE(170435))); }); !t261643.none() ? t261643 : Value((-99.0)); }); (num(t261646) - num(({ const Value t261645 = ({ Value t261644 = get(self, NM(3184), SITE(170436)); element(t261644, get(b_109626, NM(80), SITE(170437))); }); !t261645.none() ? t261645 : Value((-99.0)); }))); }));
}
// pick 159837
Value w18622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109638 = c[0]; Value want_109639 = c[1]; Value many4_109640 = c[2]; Value t261673 = c[3]; if (t261673.undef()) t261673 = add(({ const Value t261674 = get(self, NM(4003), SITE(170459)); truthy(t261674) ? t261674 : Value(1.0); }), Value(1.0)); Value most2_109641 = t261673; 
double top3_109642 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170460))))); Value S44_109643 = ({ const Value t261675 = get(self, NM(4003), SITE(170461)); truthy(t261675) ? t261675 : Value(1.0); }); Value L5_109644 = ({ const Value t261676 = element(get(self, NM(1633), SITE(170462)), g_109638); ({ const Value t261677[] = {Value(function(w18623, "", 1, {Value(top3_109642), many4_109640, most2_109641, want_109639, S44_109643, self}, 2))}; invoke(t261676, NM(70), SITE(170463), t261677, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109644, SITE(170464)))) {
return null;
}
Value has10_109645 = ({ const Value t261678[] = {({ const Value t261679 = element(get(self, NM(1520), SITE(170465)), g_109638); truthy(t261679) ? t261679 : Value(array()); })}; construct(global(NM(306), SITE(170466)), t261678, uint32_t(1)); }); Value w_109646 = ({ const Value t261680 = L5_109644; ({ const Value t261681[] = {Value(function(w18624, "", 1, {want_109639, has10_109645, self}, 2))}; invoke(t261680, NM(16), SITE(170467), t261681, uint32_t(1)); }); });
double r4_109647 = ({ Value t261685 = ({ const Value t261682 = self; invoke(t261682, NM(1391), SITE(170468), nullptr, uint32_t(0)); }); (num(t261685) * num(({ const Value t261683 = w_109646; ({ const Value t261684[] = {Value(function(w18625, "", 2, {}, 2)), Value(0.0)}; invoke(t261683, NM(132), SITE(170469), t261684, uint32_t(2)); }); }))); }); double i_109648 = 0.0;
while ((({ double t261686 = i_109648; (t261686 < (num(lengthOf(w_109646, SITE(170470))) - 1.0)); }) && ((r4_109647 = ({ double t261687 = r4_109647; (t261687 - num(element(w_109646, i_109648))); })) > 0.0))) {
(i_109648 = (i_109648 + 1.0));
}
Value c2_109649 = element(L5_109644, i_109648);
(void)({ Value t261689 = get(self, NM(3184), SITE(170472)); Value t261690 = get(c2_109649, NM(80), SITE(170473)); ({ const Value t261688 = get(self, NM(563), SITE(170471)); put(t261689, t261690, t261688); t261688; }); });
if (truthy(element(get(self, NM(1520), SITE(170474)), g_109638))) {
(void)({ Value t261694 = get(self, NM(1520), SITE(170477)); ({ const Value t261693 = ({ const Value t261691 = element(get(self, NM(1520), SITE(170475)), g_109638); ({ const Value t261692[] = {Value(function(w18626, "", 1, {c2_109649}, 2))}; invoke(t261691, NM(70), SITE(170476), t261692, uint32_t(1)); }); }); put(t261694, g_109638, t261693); t261693; }); });
}
return c2_109649;
}
// lim3 160203
Value w18672(const Call& c) { (void)c;     Value x_109802 = c[0]; Value t262291 = c[1]; if (t262291.undef()) t262291 = Value(0.0); Value a2_109803 = t262291; Value t262292 = c[2]; if (t262292.undef()) t262292 = Value(1.0); Value b_109804 = t262292; 
return (less(x_109802, a2_109803, 0) ? a2_109803 : (less(x_109802, b_109804, 1) ? b_109804 : x_109802));
}
// function 160222
Value w18684(const Call& c) { (void)c;     Value e_109825 = c[0]; 
return Value(({ double t262358 = (({ double t262357 = ({ Value t262354 = ({ const Value t262350 = e_109825; ({ const Value t262351[] = {TX(2057), TX(179)}; invoke(t262350, NM(81), SITE(171148), t262351, uint32_t(2)); }); }); (num(t262354) * num(({ const Value t262352 = e_109825; ({ const Value t262353[] = {Value((-2.0)), Value(4.0)}; invoke(t262352, NM(624), SITE(171149), t262353, uint32_t(2)); }); }))); }); (t262357 * num(({ const Value t262355 = e_109825; ({ const Value t262356[] = {Value(18.0), Value(128.0)}; invoke(t262355, NM(652), SITE(171150), t262356, uint32_t(2)); }); }))); }) * 0.9); (t262358 * double(less(get(e_109825, NM(140), SITE(171151)), Value(1700.0), 0))); }));
}
// function 160354
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value e_109948 = c[0]; 
return Value((({ Value t263249 = (equal(get(e_109948, NM(104), SITE(171580)), TX(48)) ? ({ const Value t263245 = e_109948; ({ const Value t263246[] = {TX(608), TX(26)}; invoke(t263245, NM(81), SITE(171579), t263246, uint32_t(2)); }); }) : ({ const Value t263247[] = {e_109948, TX(13078), TX(14465), TX(14480)}; call(G.at16_5367, undefined, t263247, uint32_t(4)); })); (num(t263249) * num(({ const Value t263248[] = {e_109948, Value(3.0), Value(6.0)}; call(G.airy_5372, undefined, t263248, uint32_t(3)); }))); }) * 0.5));
}
// function 160391
Value w18842(const Call& c) { Globals& G = *now_; (void)c;     Value e_109983 = c[0]; 
return Value(({ Value t263554 = ({ const Value t263551[] = {e_109983, TX(14446), TX(14449), TX(2215)}; call(G.at16_5367, undefined, t263551, uint32_t(4)); }); (num(t263554) * num(({ Value t263553 = ({ Value t263552 = get(e_109983, NM(549), SITE(171705)); add(t263552, Value((0.5 * num(get(e_109983, NM(426), SITE(171706)))))); }); add(t263553, Value((0.5 * num(get(e_109983, NM(4086), SITE(171707)))))); }))); }));
}
// function 160514
Value w18906(const Call& c) { (void)c;     Value e_110055 = c[0]; 
return Value(({ double t263812 = ({ Value t263809 = ({ const Value t263803 = e_110055; ({ const Value t263804[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263803, NM(81), SITE(171830), t263804, uint32_t(4)); }); }); (num(t263809) * ({ double t263808 = ({ double t263806 = ({ double t263805 = (num(get(e_110055, NM(426), SITE(171831))) * 2.6); (t263805 + (num(get(e_110055, NM(4086), SITE(171832))) * 2.2)); }); (t263806 + (0.25 * num(get(e_110055, NM(502), SITE(171833))))); }); (t263808 + ({ double t263807 = (truthy(get(e_110055, NM(1449), SITE(171834))) ? 0.9 : 0.0); (t263807 * num(get(e_110055, NM(502), SITE(171835)))); })); })); }); (t263812 * num(({ const Value t263810 = e_110055; ({ const Value t263811[] = {Value(60.0), Value(200.0)}; invoke(t263810, NM(652), SITE(171836), t263811, uint32_t(2)); }); }))); }));
}
// function 160575
Value w18964(const Call& c) { (void)c;     Value e_110113 = c[0]; 
return Value((({ Value t264237 = ({ const Value t264235 = e_110113; ({ const Value t264236[] = {TX(24), TX(486), TX(179), TX(2103)}; invoke(t264235, NM(81), SITE(172056), t264236, uint32_t(4)); }); }); (num(t264237) * num(get(e_110113, NM(549), SITE(172057)))); }) * 1.0));
}
// function 160642
Value w19043(const Call& c) { (void)c;     Value e_110192 = c[0]; 
return Value(({ double t264789 = ({ double t264788 = ({ Value t264785 = ({ Value t264782 = get(e_110192, NM(549), SITE(172366)); add(t264782, Value((0.5 * num(get(e_110192, NM(426), SITE(172367)))))); }); (num(t264785) * num(({ const Value t264783 = e_110192; ({ const Value t264784[] = {Value(80.0), Value(270.0)}; invoke(t264783, NM(652), SITE(172368), t264784, uint32_t(2)); }); }))); }); (t264788 * num(({ const Value t264786 = e_110192; ({ const Value t264787[] = {TX(14457)}; invoke(t264786, NM(81), SITE(172369), t264787, uint32_t(1)); }); }))); }); (t264789 * (truthy(get(e_110192, NM(1449), SITE(172370))) ? 1.2 : 0.6)); }));
}
// function 160893
Value w19077(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_110310 = c[0]; 
return Value(!truthy(({ const Value t265292 = get(self, NM(780), SITE(172819)); ({ const Value t265293[] = {Value(function(w19078, "", 1, {g_110310}, 2))}; invoke(t265292, NM(73), SITE(172820), t265293, uint32_t(1)); }); })));
}
// long 161375
Value w19129(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110526 = c[0]; 
return ({ const Value t266045 = ({ Value t266043; t266043 = ({ const Value t266044 = element(get(self, NM(4001), SITE(173564)), k_110526); if (t266044.none()) goto L266042; get(t266044, NM(103), SITE(173565)); }); L266042: t266043; }); truthy(t266045) ? t266045 : Value(1.0); });
}
// function 161375
Value w19137(const Call& c) { (void)c;   const Value log_110524 = c.fn->held_()[0];  Value e_110536 = c[0]; 
return ({ const Value t266063[] = {({ Obj* t266064 = object(2); t266064->put(NM(4128), Value(true)); copyInto(t266064, e_110536); Value{t266064}; })}; call(log_110524, undefined, t266063, uint32_t(1)); });
}
// function 162508
Value w19249(const Call& c) { (void)c;   const Value m3_111022 = c.fn->held_()[0];  const Value t267822 = listOf(c[0]); Value style_111026 = element(t267822, 0.0); Value l_111027 = element(t267822, 1.0); 
return ({ const Value t267827 = ({ const Value t267825 = ({ const Value t267823 = global(NM(50), SITE(175262)); ({ const Value t267824[] = {l_111027}; invoke(t267823, NM(112), SITE(175263), t267824, uint32_t(1)); }); }); ({ const Value t267826[] = {Value(function(w19250, "", 1, {m3_111022}, 2))}; invoke(t267825, NM(70), SITE(175264), t267826, uint32_t(1)); }); }); ({ const Value t267828[] = {Value(function(w19251, "", 1, {style_111026, m3_111022}, 2))}; invoke(t267827, NM(16), SITE(175265), t267828, uint32_t(1)); }); });
}
// step 162528
Value w19256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_111038 = c[0]; 
if (!equal(on14_111038, Value(!!truthy(get(self, NM(220), SITE(175282)))))) {
{
(void)({ const Value t267843 = on14_111038; set(self, NM(220), t267843, SITE(175283)); t267843; });
(void)({ const Value t267844 = self; ({ const Value t267845[] = {Value((truthy(on14_111038) ? 0.5 : 0.12))}; invoke(t267844, NM(610), SITE(175284), t267845, uint32_t(1)); }); });
(void)({ const Value t267847 = ({ const Value t267846 = self; invoke(t267846, NM(2227), SITE(175285), nullptr, uint32_t(0)); }); set(self, NM(12), t267847, SITE(175286)); t267847; });
}
}
Value ok2_111039 = ({ const Value t267849 = ({ const Value t267848 = get(get(self, NM(140), SITE(175287)), NM(2220), SITE(175288)); !truthy(t267848) ? t267848 : Value(equal(get(get(get(self, NM(140), SITE(175289)), NM(2220), SITE(175290)), NM(754), SITE(175291)), TX(14443))); }); !truthy(t267849) ? t267849 : Value(less(get(self, NM(677), SITE(175292)), Value(0.0), 1)); });
if (truthy(({ const Value t267853 = get(self, NM(219), SITE(175293)); !truthy(t267853) ? t267853 : Value(((!truthy(ok2_111039) || ({ Value t267850 = get(get(self, NM(219), SITE(175294)), NM(2220), SITE(175295)); !equal(t267850, get(get(self, NM(140), SITE(175296)), NM(2220), SITE(175297))); })) || (!truthy(on14_111038) && (({ Value t267852 = ({ const Value t267851 = self; invoke(t267851, NM(2227), SITE(175298), nullptr, uint32_t(0)); }); (num(t267852) - num(get(self, NM(12), SITE(175299)))); }) > 6.0)))); }))) {
return ({ const Value t267854 = self; invoke(t267854, NM(1159), SITE(175300), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_111038) || !truthy(ok2_111039)) || ({ Value t267856 = ({ const Value t267855 = self; invoke(t267855, NM(2227), SITE(175301), nullptr, uint32_t(0)); }); less(t267856, get(self, NM(1691), SITE(175302)), 0); }))) {
{
if (truthy(on14_111038)) {
return undefined;
}
(void)({ const double t267860 = ({ Value t267859 = ({ const Value t267857 = get(self, NM(12), SITE(175303)); !t267857.none() ? t267857 : Value(0.0); }); Jmin(num(t267859), num(({ const Value t267858 = self; invoke(t267858, NM(2227), SITE(175304), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t267860), SITE(175305)); t267860; });
return undefined;
}
}
(void)({ const Value t267862 = ({ const Value t267861 = self; invoke(t267861, NM(2227), SITE(175306), nullptr, uint32_t(0)); }); set(self, NM(12), t267862, SITE(175307)); t267862; });
if (!truthy(get(self, NM(100), SITE(175308)))) {
{
(void)({ const Value t267863 = self; invoke(t267863, NM(834), SITE(175309), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_111040 = ({ const Value t267864 = self; invoke(t267864, NM(732), SITE(175310), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(175317))) ? ({ Value t267865 = get(a2_111040, NM(81), SITE(175311)); less(t267865, Value((num(get(get(a2_111040, NM(779), SITE(175312)), NM(103), SITE(175313))) - 3.0)), 0); }) : ({ Value t267866 = get(a2_111040, NM(779), SITE(175314)); !equal(t267866, get(get(self, NM(219), SITE(175315)), NM(779), SITE(175316))); }))) {
(void)({ const Value t267867 = self; ({ const Value t267868[] = {get(a2_111040, NM(779), SITE(175318))}; invoke(t267867, NM(1112), SITE(175319), t267868, uint32_t(1)); }); });
}
return undefined;
}
// local 162753
Value w19283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111127 = c[0]; 
Value l_111128 = ({ Value t268126; t268126 = element(({ const Value t268127 = get(self, NM(892), SITE(175562)); if (t268127.none()) goto L268125; get(t268127, NM(806), SITE(175563)); }), g_111127); L268125: t268126; });
if (!truthy(l_111128)) {
return null;
}
Value t_111129 = ({ const Value t268128 = global(NM(745), SITE(175564)); invoke(t268128, NM(219), SITE(175565), nullptr, uint32_t(0)); }); Value H7_111130 = get(self, NM(2131), SITE(175566)); Value m3_111131 = ({ Value t268130; t268130 = ({ const Value t268131 = self; const Value t268132 = get(t268131, NM(2237), SITE(175567)); if (t268132.none()) goto L268129; call(t268132, t268131, nullptr, uint32_t(0)); }); L268129: t268130; }); Value lim9_111132 = ({ Value t268133 = G.LIMIT_5432; element(t268133, get(get(self, NM(76), SITE(175568)), NM(110), SITE(175569))); }); Value ok2_111133 = ({ const Value t268134 = l_111128; ({ const Value t268135[] = {Value(function(w19284, "", 1, {m3_111131}, 2))}; invoke(t268134, NM(70), SITE(175570), t268135, uint32_t(1)); }); }); Value fresh5_111134 = ({ const Value t268136 = ok2_111133; ({ const Value t268137[] = {Value(function(w19285, "", 1, {t_111129, H7_111130}, 2))}; invoke(t268136, NM(70), SITE(175571), t268137, uint32_t(1)); }); });
if (truthy(({ const bool t268140 = !truthy(lengthOf(fresh5_111134, SITE(175572))); !t268140 ? Value(t268140) : ({ const Value t268138 = G.ONCE3_5436; ({ const Value t268139[] = {g_111127}; invoke(t268138, NM(84), SITE(175573), t268139, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_111135 = ({ const Value t268141 = fresh5_111134; ({ const Value t268142[] = {Value(function(w19286, "", 1, {lim9_111132}, 2))}; invoke(t268141, NM(70), SITE(175574), t268142, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_111135, SITE(175575)))) {
(void)(pool4_111135 = (truthy(lengthOf(fresh5_111134, SITE(175580))) ? fresh5_111134 : ({ const Value t268146 = ({ const Value t268144 = ({ const Value t268143 = ok2_111133; invoke(t268143, NM(74), SITE(175576), nullptr, uint32_t(0)); }); ({ const Value t268145[] = {Value(function(w19287, "", 2, {H7_111130}, 2))}; invoke(t268144, NM(78), SITE(175577), t268145, uint32_t(1)); }); }); ({ const Value t268147[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_111133, SITE(175578)))) >> (u32(1.0) & 31))))}; invoke(t268146, NM(74), SITE(175579), t268147, uint32_t(2)); }); })));
}
Value c2_111136 = ({ Value t268150 = pool4_111135; element(t268150, std::floor(({ Value t268149 = ({ const Value t268148 = self; invoke(t268148, NM(1391), SITE(175581), nullptr, uint32_t(0)); }); (num(t268149) * num(lengthOf(pool4_111135, SITE(175582)))); }))); });
if (truthy(c2_111136)) {
{
(void)({ const Value t268151 = t_111129; put(H7_111130, get(c2_111136, NM(80), SITE(175583)), t268151); t268151; });
(void)({ const Value t268152 = self; invoke(t268152, NM(400), SITE(175584), nullptr, uint32_t(0)); });
}
}
return ({ const Value t268153 = c2_111136; truthy(t268153) ? t268153 : null; });
}
// drop 162767
Value w19288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268165 = add(({ const Value t268164 = get(self, NM(610), SITE(175593)); truthy(t268164) ? t268164 : Value(0.0); }), Value(1.0)); set(self, NM(610), t268165, SITE(175594)); t268165; });
(void)({ const bool t268167 = ({ const bool t268166 = false; set(self, NM(2113), Value(t268166), SITE(175595)); t268166; }); set(self, NM(2558), Value(t268167), SITE(175596)); t268167; });
(void)({ const double t268168 = 0.0; set(self, NM(1144), Value(t268168), SITE(175597)); t268168; });
(void)({ const Value t268169 = Value(object()); set(self, NM(296), t268169, SITE(175598)); t268169; });
(void)({ const Value t268170 = self; invoke(t268170, NM(2595), SITE(175599), nullptr, uint32_t(0)); });
(void)({ const Value t268171 = get(self, NM(140), SITE(175600)); ({ const Value t268172[] = {TX(14559), made(SHAPE(2655), {Value(object()), Value(24000.0), Value(true)})}; invoke(t268171, NM(2539), SITE(175601), t268172, uint32_t(2)); }); });
return undefined;
}
// function 162845
Value w19305(const Call& c) { (void)c;   const Value n3_111200 = c.fn->held_()[0];  Value e_111201 = c[0]; 
return ({ const Value t268362 = global(NM(2510), SITE(175717)); ({ const Value t268363[] = {TX(14560), n3_111200, e_111201}; invoke(t268362, NM(32), SITE(175718), t268363, uint32_t(3)); }); });
}
// fits 162872
Value w19315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_111225 = c[0]; 
Value m3_111226 = ({ Value t268386; t268386 = ({ const Value t268387 = self; const Value t268388 = get(t268387, NM(2237), SITE(175730)); if (t268388.none()) goto L268385; call(t268388, t268387, nullptr, uint32_t(0)); }); L268385: t268386; });
return Value((!truthy(m3_111226) || !truthy(({ const Value t268395 = ({ const Value t268391 = get(m3_111226, NM(502), SITE(175731)); !truthy(t268391) ? t268391 : ({ const Value t268389 = G.NIGHT3_5427; ({ const Value t268390[] = {name_111225}; invoke(t268389, NM(72), SITE(175732), t268390, uint32_t(1)); }); }); }); truthy(t268395) ? t268395 : ({ const Value t268394 = get(m3_111226, NM(1538), SITE(175733)); !truthy(t268394) ? t268394 : ({ const Value t268392 = G.RUBBER2_5428; ({ const Value t268393[] = {name_111225}; invoke(t268392, NM(72), SITE(175734), t268393, uint32_t(1)); }); }); }); }))));
}
// function 163160
Value w19383(const Call& c) { (void)c;   const Value d_111390 = c.fn->held_()[0];  Value n3_111391 = c[0]; Value q2_111392 = c[1]; 
return Value((((num(n3_111391) * num(element(get(d_111390, NM(0), SITE(176104)), q2_111392))) * M_PI) / 30000.0));
}
// says 163369
Value w19399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111478 = c[0]; Value w_111479 = c[1]; 
Value T6_111480 = get(self, NM(2515), SITE(176463));
if (truthy(T6_111480)) {
(void)({ Value t269156 = get(T6_111480, NM(103), SITE(176464)); Value t269157 = ({ const Value t269150 = get(self, NM(296), SITE(176465)); ({ const Value t269151[] = {get(get(self, NM(1785), SITE(176466)), NM(7), SITE(176467))}; invoke(t269150, NM(481), SITE(176468), t269151, uint32_t(1)); }); }); double t269158 = ({ Value t269152 = get(get(self, NM(296), SITE(176469)), NM(8), SITE(176470)); (num(t269152) - (1.92 * num(get(get(self, NM(296), SITE(176471)), NM(152), SITE(176472))))); }); f5472(x_111478, t269156, t269157, t269158, w_111479, ({ Value t269155 = ({ const Value t269153[] = {Value((num(get(T6_111480, NM(174), SITE(176473))) * 4.0))}; call(G.clamp29_5442, undefined, t269153, uint32_t(1)); }); (num(t269155) * num(({ const Value t269154[] = {Value(((3.4 - num(get(T6_111480, NM(174), SITE(176474)))) * 6.0))}; call(G.clamp29_5442, undefined, t269154, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 163636
Value w19414(const Call& c) { (void)c;   const Value l_111590 = c.fn->held_()[0]; const Value r4_111591 = c.fn->held_()[1];  Value c2_111595 = c[0]; 
return Value((less(c2_111595, l_111590, 1) && less(c2_111595, r4_111591, 0)));
}
// white2 164502
Value f19491(Value q2_111994, Value cover3_111976, Value snow2_111977) { Globals& G = *now_; 
return (less(cover3_111976, Value(0.01), 1) ? ({ const Value t270865[] = {q2_111994, snow2_111977, Value((0.9 * num(cover3_111976)))}; call(G.mixc3_2579, undefined, t270865, uint32_t(3)); }) : q2_111994);
}
// function 164650
Value w19504(const Call& c) { (void)c;   const Value q__112110 = c.fn->held_()[0];  Value p_112119 = c[0]; 
return ({ const Value t271159 = p_112119; ({ const Value t271160[] = {q__112110}; invoke(t271159, NM(16), SITE(178062), t271160, uint32_t(1)); }); });
}
// function 164749
Value w19516(const Call& c) { (void)c;     Value f3_112178 = c[0]; 
return Value(less(get(f3_112178, NM(473), SITE(178110)), Value((-0.2)), 2));
}
// edge 165920
Value w19638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112778 = c[0]; Value d_112779 = c[1]; 
double z_112780 = (30.0 - num(get(self, NM(442), SITE(179290)))); double D11_112781 = std::fabs(num(d_112779)); double hi_112782 = (((D11_112781 > 74.0) && less(Value(D11_112781), get(G.STOP_1423, NM(123), SITE(179292)), 0)) ? (31.75 - ({ Value t272471 = ({ const Value t272470[] = {d_112779}; call(G.slip_1428, undefined, t272470, uint32_t(1)); }); (num(t272471) * num(get(G.YARD_1743, NM(811), SITE(179291)))); })) : 40.0); Value near14_112783 = ({ const Value t272472[] = {({ const Value t272473 = get(self, NM(4), SITE(179293)); ({ const Value t272474[] = {s2_112778}; invoke(t272473, NM(661), SITE(179294), t272474, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t272472, uint32_t(1)); }); double out10_112784 = (less(get(self, NM(442), SITE(179295)), Value(0.5), 0) ? 0.0 : ({ double t272476 = Jmin(((z_112780 + 0.85) - hi_112782), ((num(near14_112783) - z_112780) + 0.85)); Jmax(t272476, ((num(({ const Value t272475[] = {d_112779}; call(G.tarmac_1753, undefined, t272475, uint32_t(1)); })) - z_112780) + 0.85)); }));
(void)({ const Value t272478 = ({ const Value t272477[] = {Value((out10_112784 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp31_5502, undefined, t272477, uint32_t(3)); }); set(self, NM(1413), t272478, SITE(179296)); t272478; });
return undefined;
}
// leave 166584
Value w19680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_113034 = 0.0;
for (; ({ double t273346 = n3_113034; (t273346 < G.MOST23_5541); }); (n3_113034 = (n3_113034 + 1.0))) {
(void)({ const Value t273347 = self; ({ const Value t273348[] = {Value(n3_113034), Value(false)}; invoke(t273347, NM(764), SITE(180124), t273348, uint32_t(2)); }); });
} }
return undefined;
}
// clamp34 166689
Value w19688(const Call& c) { (void)c;     Value x_113074 = c[0]; Value t273465 = c[1]; if (t273465.undef()) t273465 = Value(0.0); Value a2_113075 = t273465; Value t273466 = c[2]; if (t273466.undef()) t273466 = Value(1.0); Value b_113076 = t273466; 
return (less(x_113074, a2_113075, 0) ? a2_113075 : (less(x_113074, b_113076, 1) ? b_113076 : x_113074));
}
// ease15 167387
Value w19735(const Call& c) { Globals& G = *now_; (void)c;     Value x_113378 = c[0]; Value a2_113379 = c[1]; Value b_113380 = c[2]; 
(void)(x_113378 = ({ const Value t274511[] = {Value(({ double t274512 = (num(x_113378) - num(a2_113379)); (t274512 / (num(b_113380) - num(a2_113379))); }))}; call(G.clamp35_5555, undefined, t274511, uint32_t(1)); }));
return Value(({ double t274514 = ({ Value t274513 = x_113378; (num(t274513) * num(x_113378)); }); (t274514 * (3.0 - (2.0 * num(x_113378)))); }));
}
// id 167739
Value w19764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t274977 = G.LANDS2_4153; element(t274977, get(get(self, NM(76), SITE(181649)), NM(104), SITE(181650))); }), NM(80), SITE(181651));
}
// start 167772
Value w19771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275026[] = {get(self, NM(515), SITE(181695)), get(get(self, NM(76), SITE(181696)), NM(633), SITE(181697)), made(SHAPE(2737), {(({ Value t275027 = get(get(self, NM(76), SITE(181701)), NM(668), SITE(181702)); equal(t275027, Value(G.LIVE2_2362)); }) ? f2034(get(get(get(self, NM(2475), SITE(181698)), NM(1145), SITE(181699)), NM(3195), SITE(181700)), undefined) : null)})}; call(G.startAt_7616, undefined, t275026, uint32_t(3)); });
}
// beside 168533
Value w19842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113766 = c[0]; 
return ({ const Value t276216 = ({ const Value t276214 = ({ const Value t276213 = get(f3_113766, NM(62), SITE(183205)); !truthy(t276213) ? t276213 : Value((!truthy(get(f3_113766, NM(137), SITE(183206))) || less(global(NM(9), SITE(183207)), Value(700.0), 0))); }); !truthy(t276214) ? t276214 : get(self, NM(1850), SITE(183208)); }); !truthy(t276216) ? t276216 : Value(equal(get(({ const Value t276215 = get(self, NM(3876), SITE(183209)); invoke(t276215, NM(4223), SITE(183210), nullptr, uint32_t(0)); }), NM(972), SITE(183211)), Value(0.0))); });
}
// close 169645
Value w19974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277923 = c[0]; if (t277923.undef()) t277923 = null; Value level2_114367 = t277923; 
if (truthy(get(self, NM(159), SITE(185068)))) {
return undefined;
}
(void)({ const bool t277924 = true; set(self, NM(159), Value(t277924), SITE(185069)); t277924; });
for (Walk t277925(get(self, NM(1217), SITE(185070))); t277925.next();) { const Value t277926 = listOf(t277925.now()); Value k_114368 = element(t277926, 0.0); Value g_114369 = element(t277926, 1.0);
(void)({ const Value t277927 = get(self, NM(547), SITE(185071)); ({ const Value t277928[] = {k_114368, g_114369}; invoke(t277927, NM(4287), SITE(185072), t277928, uint32_t(2)); }); });
}
(void)({ const Value t277929 = get(self, NM(547), SITE(185073)); ({ const Value t277930[] = {TX(4714), get(self, NM(1159), SITE(185074)), Value(true)}; invoke(t277929, NM(4287), SITE(185075), t277930, uint32_t(3)); }); });
(void)({ const bool t277931 = true; set(get(self, NM(547), SITE(185076)), NM(1167), Value(t277931), SITE(185077)); t277931; });
(void)({ const Value t277932 = TX(2); set(get(self, NM(547), SITE(185078)), NM(108), t277932, SITE(185079)); t277932; });
(void)({ const Value t277933 = Value(object()); set(self, NM(4292), t277933, SITE(185080)); t277933; });
(void)({ const Value t277934 = Value(array()); set(self, NM(3394), t277934, SITE(185081)); t277934; });
(void)({ Value t277936; t277936 = ({ const Value t277937 = get(self, NM(171), SITE(185082)); const Value t277938 = get(t277937, NM(862), SITE(185083)); if (t277938.none()) goto L277935; ({ const Value t277939[] = {level2_114367}; call(t277938, t277937, t277939, uint32_t(1)); }); }); L277935: t277936; });
return undefined;
}
// bump 171332
Value w20115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_114985 = c[0]; 
Value m3_114986 = get(self, NM(1077), SITE(187039));
if (truthy(({ const Value t279907 = ({ const Value t279906 = get(m3_114986, NM(143), SITE(187040)); truthy(t279906) ? t279906 : Value(!equal(get(get(self, NM(219), SITE(187041)), NM(1913), SITE(187042)), TX(2897))); }); truthy(t279907) ? t279907 : Value(less(Value(std::fabs(num(dv3_114985))), get(self, NM(710), SITE(187043)), 0)); }))) {
return undefined;
}
if (({ Value t279908 = G.WALL6_5223; f5439(m3_114986, t279908, Value(std::fabs(num(dv3_114985))), get(self, NM(3904), SITE(187044))); })) {
({ const Value t279909 = get(self, NM(860), SITE(187045)); const Value t279911 = get(t279909, NM(126), SITE(187046)); const double t279912 = (num(t279911) + 1.0); set(t279909, NM(126), Value(t279912), SITE(187047)); t279912; });
}
return undefined;
}
// seasonOf 171633
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value week2_115099 = c[0]; 
Value d_115100 = ({ const Value t280305[] = {week2_115099}; call(G.yearDay_5698, undefined, t280305, uint32_t(1)); });
return (less(d_115100, Value(316.0), 3) ? TX(4372) : (less(d_115100, Value(152.0), 0) ? TX(4373) : (less(d_115100, Value(244.0), 0) ? TX(4374) : TX(4370))));
}
// told3 172201
Value w20144(const Call& c) { (void)c;     Value x_115116 = c[0]; 
return Value(equal(get(get(x_115116, NM(473), SITE(187552)), NM(2223), SITE(187553)), TX(3232)));
}
// then 172398
Value w20203(const Call& c) { (void)c;     Value x_115168 = c[0]; Value k_115169 = c[1]; 
return (equal(k_115169, TX(14015)) ? listed({listed({TX(15136), TX(15154), TX(15155)}), listed({TX(15136), TX(15156), TX(15139)})}) : listed({listed({TX(248), TX(1075)}), listed({TX(15140), TX(15157), TX(15158)}), listed({TX(248), TX(15146)}), listed({TX(15136), TX(15159), TX(15160)}), listed({TX(2), TX(15161)})}));
}
// useNames 173692
Value w20457(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115445 = c[0]; 
(void)(G.given_5774 = f3_115445);
return undefined;
}
// fit2 174519
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115731 = c[0]; Value c2_115732 = c[1]; 
return ({ const Value t281111 = ({ const Value t281110 = ({ const Value t281109[] = {s2_115731, c2_115732}; call(G.ready6_5868, undefined, t281109, uint32_t(2)); }); !truthy(t281110) ? t281110 : Value(!truthy(get(c2_115732, NM(2161), SITE(188336)))); }); !truthy(t281111) ? t281111 : Value(!truthy(get(c2_115732, NM(2337), SITE(188337)))); });
}
// ok 174534
Value w20655(const Call& c) { (void)c;      
return Value(true);
}
// title 174538
Value w20672(const Call& c) { (void)c;      
return TX(16011);
}
// evening 174657
Value w20702(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115789 = c[0]; Value t281206 = c[1]; if (t281206.undef()) t281206 = Value(1.0); Value n3_115790 = t281206; 
(void)({ const Value t281207[] = {Value(less(get(s2_115789, NM(2188), SITE(188425)), n3_115790, 3)), TX(3200)}; call(G.need2_5943, undefined, t281207, uint32_t(2)); });
(void)({ const Value t281208 = s2_115789; const Value t281210 = get(t281208, NM(2188), SITE(188426)); const double t281211 = (num(t281210) - num(n3_115790)); set(t281208, NM(2188), Value(t281211), SITE(188427)); t281211; });
(void)({ const Value t281212 = G.TALE_6025; ({ const Value t281213[] = {s2_115789}; invoke(t281212, NM(2198), SITE(188428), t281213, uint32_t(1)); }); });
return undefined;
}
// function 174693
Value w20713(const Call& c) { (void)c;     Value x_115809 = c[0]; 
return get(x_115809, NM(116), SITE(188466));
}
// function 176727
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116375 = c[0]; 
return ({ const Value t283422[] = {c3_116375}; call(G.winterCar_5995, undefined, t283422, uint32_t(1)); });
}
// function 176733
Value w20947(const Call& c) { (void)c;   const Value s2_116377 = c.fn->held_()[0];  Value k2_116390 = c[0]; 
return element(get(s2_116377, NM(38), SITE(190604)), k2_116390);
}
// market 176802
Value w20996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116467 = c[0]; Value id_116468 = c[1]; 
Value l_116469 = ({ const Value t283879 = get(s2_116467, NM(1318), SITE(190796)); ({ const Value t283880[] = {Value(function(w20997, "", 1, {id_116468}, 2))}; invoke(t283879, NM(208), SITE(190797), t283880, uint32_t(1)); }); });
if (!truthy(l_116469)) {
return made(SHAPE(2904), {TX(3946), TX(3958), ({ Value t283882 = listed({TX(16633), TX(16634), TX(16635), TX(16636)}); element(t283882, ({ const Value t283881[] = {s2_116467}; call(G.tier_5926, undefined, t283881, uint32_t(1)); })); }), G.SCREENS_6016, ({ Arr* t283883 = array(3); spread(t283883, ({ const Value t283887 = ({ const Value t283885 = ({ Arr* t283884 = array(1); spread(t283884, get(s2_116467, NM(1318), SITE(190798))); Value{t283884}; }); ({ const Value t283886[] = {Value(function(w20998, "", 2, {}, 2))}; invoke(t283885, NM(78), SITE(190799), t283886, uint32_t(1)); }); }); ({ const Value t283888[] = {Value(function(w20999, "", 1, {s2_116467}, 2))}; invoke(t283887, NM(16), SITE(190800), t283888, uint32_t(1)); }); })); t283883->push(made(SHAPE(847), {TX(2), listed({made(SHAPE(2887), {TX(16626), listed({TX(16625)}), TX(16637)})})})); t283883->push(made(SHAPE(875), {Value(1.0), TX(16638), (truthy(({ const Value t283894 = lengthOf(get(s2_116467, NM(2290), SITE(190805)), SITE(190806)); !truthy(t283894) ? t283894 : Value(!truthy(get(s2_116467, NM(2103), SITE(190807)))); })) ? glue({TX(16550), ({ const Value t283889[] = {({ const Value t283890 = global(NM(14), SITE(190801)); ({ Arr* t283891 = array(1); spread(t283891, ({ const Value t283892 = get(s2_116467, NM(2290), SITE(190802)); ({ const Value t283893[] = {Value(function(w21000, "", 1, {}, 2))}; invoke(t283892, NM(16), SITE(190803), t283893, uint32_t(1)); }); })); const Value t283891r = invoke(t283890, NM(134), SITE(190804), t283891->a, uint32_t(t283891->n)); keep(t283891); t283891r; }); })}; call(G.money_5756, undefined, t283889, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_116467, NM(2103), SITE(190810))) ? glue({TX(16639), ({ const Value t283895[] = {get(get(s2_116467, NM(2103), SITE(190808)), NM(532), SITE(190809))}; call(G.a_5785, undefined, t283895, uint32_t(1)); }), TX(16640)}) : TX(16641)), (truthy(({ const Value t283898 = get(s2_116467, NM(2103), SITE(190813)); truthy(t283898) ? t283898 : get(s2_116467, NM(2285), SITE(190814)); })) ? Value(array()) : ({ const Value t283896 = get(s2_116467, NM(2290), SITE(190811)); ({ const Value t283897[] = {Value(function(w21001, "", 2, {s2_116467}, 2))}; invoke(t283896, NM(206), SITE(190812), t283897, uint32_t(1)); }); }))})); Value{t283883}; })});
}
Value c2_116470 = get(l_116469, NM(1146), SITE(190815)); Value clues_116471 = ({ const Value t283899 = get(l_116469, NM(2131), SITE(190816)); ({ const Value t283900[] = {Value(function(w21002, "", 1, {c2_116470}, 2))}; invoke(t283899, NM(16), SITE(190817), t283900, uint32_t(1)); }); }); Value k_116472 = get(l_116469, NM(2331), SITE(190818));
return made(SHAPE(2905), {TX(3946), glue({({ const Value t283901[] = {get(c2_116470, NM(532), SITE(190819))}; call(G.carName_5773, undefined, t283901, uint32_t(1)); }), TX(2835), get(({ Value t283902 = G.CARS6_5767; element(t283902, get(c2_116470, NM(532), SITE(190820))); }), NM(652), SITE(190821))}), glue({get(l_116469, NM(123), SITE(190822)), TX(67), (truthy(get(l_116469, NM(1313), SITE(190824))) ? glue({TX(16642), ({ const Value t283903[] = {get(l_116469, NM(1313), SITE(190823))}; call(G.money_5756, undefined, t283903, uint32_t(1)); }), TX(2884)}) : TX(2))}), get(c2_116470, NM(532), SITE(190825)), ({ const Value t283904[] = {c2_116470}; call(G.coatOf2_5846, undefined, t283904, uint32_t(1)); }), get(l_116469, NM(80), SITE(190826)), (truthy(get(l_116469, NM(4363), SITE(190827))) ? TX(2) : TX(16643)), listed({listed({TX(16644), ({ const Value t283905[] = {get(l_116469, NM(751), SITE(190828))}; call(G.money_5756, undefined, t283905, uint32_t(1)); })}), listed({TX(16645), glue({({ const Value t283906[] = {get(({ Value t283907 = G.CARS6_5767; element(t283907, get(c2_116470, NM(532), SITE(190829))); }), NM(2262), SITE(190830))}; call(G.money_5756, undefined, t283906, uint32_t(1)); }), TX(3104), ({ const Value t283908[] = {get(({ Value t283909 = G.CARS6_5767; element(t283909, get(c2_116470, NM(532), SITE(190831))); }), NM(2261), SITE(190832))}; call(G.money_5756, undefined, t283908, uint32_t(1)); })})}), listed({TX(2847), glue({({ const Value t283910[] = {get(c2_116470, NM(532), SITE(190833)), get(get(c2_116470, NM(1845), SITE(190834)), NM(83), SITE(190835))}; call(G.tyreName_5787, undefined, t283910, uint32_t(2)); }), TX(2835), get(get(c2_116470, NM(1845), SITE(190836)), NM(12), SITE(190837)), TX(5114)})}), listed({TX(3965), ({ const Value t283911[] = {get(s2_116467, NM(2121), SITE(190838))}; call(G.money_5756, undefined, t283911, uint32_t(1)); })})}), f5907(s2_116467, c2_116470), listed({TX(3946)}), listed({made(SHAPE(850), {TX(16646), ({ const Value t283930 = ({ Arr* t283912 = array(3); spread(t283912, (truthy(({ const Value t283913 = get(l_116469, NM(4363), SITE(190842)); truthy(t283913) ? t283913 : get(l_116469, NM(2330), SITE(190843)); })) ? (truthy(lengthOf(clues_116471, SITE(190840))) ? clues_116471 : listed({(truthy(get(l_116469, NM(2330), SITE(190839))) ? TX(16534) : TX(16647))})) : (truthy(get(l_116469, NM(3909), SITE(190841))) ? Value(array()) : listed({TX(16648)})))); spread(t283912, (truthy(get(l_116469, NM(3909), SITE(190851))) ? listed({(truthy(lengthOf(get(l_116469, NM(3909), SITE(190849)), SITE(190850))) ? ({ const Value t283918 = ({ const Value t283916 = ({ const Value t283914 = get(l_116469, NM(3909), SITE(190844)); ({ const Value t283915[] = {Value(function(w21003, "", 1, {c2_116470}, 2))}; invoke(t283914, NM(16), SITE(190845), t283915, uint32_t(1)); }); }); ({ const Value t283917[] = {global(NM(332), SITE(190846))}; invoke(t283916, NM(70), SITE(190847), t283917, uint32_t(1)); }); }); ({ const Value t283919[] = {TX(67)}; invoke(t283918, NM(17), SITE(190848), t283919, uint32_t(1)); }); }) : TX(16649))}) : Value(array()))); spread(t283912, (truthy(k_116472) ? listed({glue({get(({ Value t283920 = G.HANDS_5801; element(t283920, get(k_116472, NM(425), SITE(190852))); }), NM(91), SITE(190853)), TX(16650), ({ const Value t283921[] = {get(k_116472, NM(2001), SITE(190854))}; call(G.cond_6012, undefined, t283921, uint32_t(1)); }), TX(16651), ({ const Value t283922[] = {get(k_116472, NM(2008), SITE(190855))}; call(G.cond_6012, undefined, t283922, uint32_t(1)); }), TX(16652), ({ const Value t283923[] = {get(k_116472, NM(2152), SITE(190856))}; call(G.cond_6012, undefined, t283923, uint32_t(1)); }), TX(3039), (truthy(({ const Value t283929 = lengthOf(get(k_116472, NM(4364), SITE(190862)), SITE(190863)); truthy(t283929) ? t283929 : get(l_116469, NM(1198), SITE(190864)); })) ? add(({ const Value t283927 = ({ const Value t283925 = ({ Arr* t283924 = array(2); spread(t283924, get(k_116472, NM(4364), SITE(190857))); spread(t283924, (truthy(get(l_116469, NM(1198), SITE(190859))) ? listed({get(l_116469, NM(1198), SITE(190858))}) : Value(array()))); Value{t283924}; }); ({ const Value t283926[] = {Value(function(w21004, "", 1, {c2_116470}, 2))}; invoke(t283925, NM(16), SITE(190860), t283926, uint32_t(1)); }); }); ({ const Value t283928[] = {TX(3039)}; invoke(t283927, NM(17), SITE(190861), t283928, uint32_t(1)); }); }), TX(2884)) : TX(16653))})}) : Value(array()))); Value{t283912}; }); ({ const Value t283931[] = {TX(67)}; invoke(t283930, NM(17), SITE(190865), t283931, uint32_t(1)); }); }), listed({({ const Value t283932[] = {TX(16654), listed({TX(16655), get(l_116469, NM(80), SITE(190866))}), made(SHAPE(860), {TX(16643), (truthy(get(l_116469, NM(4363), SITE(190867))) ? TX(16656) : TX(2))})}; call(G.ch_6013, undefined, t283932, uint32_t(3)); }), ({ const Value t283933[] = {TX(16657), listed({TX(16658), get(l_116469, NM(80), SITE(190868))}), made(SHAPE(856), {Value(1.0), TX(16659), (truthy(get(l_116469, NM(2330), SITE(190869))) ? TX(16026) : TX(2))})}; call(G.ch_6013, undefined, t283933, uint32_t(3)); }), ({ const Value t283934[] = {TX(16660), listed({TX(14046), get(l_116469, NM(80), SITE(190870)), TX(3159)}), made(SHAPE(855), {Value(50.0), TX(16661), (truthy(k_116472) ? TX(16027) : TX(2))})}; call(G.ch_6013, undefined, t283934, uint32_t(3)); }), ({ const Value t283935[] = {TX(16662), listed({TX(14046), get(l_116469, NM(80), SITE(190871)), TX(3161)}), made(SHAPE(855), {Value(140.0), TX(16542), (truthy(k_116472) ? TX(16027) : TX(2))})}; call(G.ch_6013, undefined, t283935, uint32_t(3)); })})}), made(SHAPE(850), {TX(16663), ({ const Value t283936[] = {s2_116467, c2_116470}; call(G.toRace_5873, undefined, t283936, uint32_t(2)); }), Value(array())}), made(SHAPE(847), {TX(16664), ({ Arr* t283937 = array(3); t283937->push(({ const Value t283938[] = {TX(16665), listed({TX(4889), get(l_116469, NM(80), SITE(190872))}), made(SHAPE(860), {TX(16666), (truthy(get(l_116469, NM(2332), SITE(190873))) ? TX(16028) : TX(2))})}; call(G.ch_6013, undefined, t283938, uint32_t(3)); })); t283937->push(({ const Value t283939[] = {TX(16667), listed({TX(4891), get(l_116469, NM(80), SITE(190874))}), made(SHAPE(2906), {get(l_116469, NM(751), SITE(190875)), Value(true), (less(lengthOf(get(s2_116467, NM(1516), SITE(190876)), SITE(190877)), Value(4.0), 3) ? TX(16668) : TX(2))})}; call(G.ch_6013, undefined, t283939, uint32_t(3)); })); spread(t283937, (less(get(l_116469, NM(751), SITE(190888)), Value(12000.0), 3) ? listed({({ const Value t283940[] = {TX(16669), listed({TX(4892), get(l_116469, NM(80), SITE(190878))}), made(SHAPE(855), {({ const Value t283941[] = {Value((num(get(l_116469, NM(751), SITE(190879))) * 0.35))}; call(G.round52_5757, undefined, t283941, uint32_t(1)); }), glue({TX(16670), ({ const Value t283942[] = {Value((({ Value t283944 = get(l_116469, NM(751), SITE(190880)); (num(t283944) - num(({ const Value t283943[] = {Value((num(get(l_116469, NM(751), SITE(190881))) * 0.35))}; call(G.round52_5757, undefined, t283943, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5756, undefined, t283942, uint32_t(1)); }), TX(16671)}), (less(get(s2_116467, NM(91), SITE(190887)), Value(40.0), 0) ? TX(16672) : (truthy(get(s2_116467, NM(2190), SITE(190886))) ? TX(16673) : (({ Value t283946 = get(get(s2_116467, NM(2158), SITE(190884)), NM(4365), SITE(190885)); less(t283946, ({ const Value t283945[] = {s2_116467}; call(G.stamp2_5870, undefined, t283945, uint32_t(1)); }), 1); }) ? TX(16117) : (less(lengthOf(get(s2_116467, NM(1516), SITE(190882)), SITE(190883)), Value(4.0), 3) ? TX(16668) : TX(2)))))})}; call(G.ch_6013, undefined, t283940, uint32_t(3)); })}) : Value(array()))); Value{t283937}; })})})});
}
// function 176804
Value w21000(const Call& c) { (void)c;     Value h4_116477 = c[0]; 
return get(h4_116477, NM(502), SITE(190907));
}
// ctx 176875
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116542 = c[0]; 
return ({ const Value t284121 = G.TALE_6025; ({ const Value t284122[] = {s2_116542}; invoke(t284121, NM(2220), SITE(191070), t284122, uint32_t(1)); }); });
}
// n 176875
Value w21042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116544 = c[0]; 
return ({ const Value t284125 = G.TALE_6025; ({ const Value t284126[] = {s2_116544}; invoke(t284125, NM(126), SITE(191072), t284126, uint32_t(1)); }); });
}
// rival 177199
Value w21096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284610 = get(self, NM(3876), SITE(191700)); needObject(t284610); Value S44_116683 = get(t284610, NM(863), SITE(191701)); Value cars6_116684 = get(t284610, NM(1516), SITE(191702)); Value track3_116685 = get(t284610, NM(1565), SITE(191703)); Value describe2_116686 = get(t284610, NM(3901), SITE(191704)); Value run9_116687 = get(get(S44_116683, NM(654), SITE(191705)), NM(563), SITE(191706)); Value t_116688 = ({ Value t284612; t284612 = ({ const Value t284613 = run9_116687; if (t284613.none()) goto L284611; get(t284613, NM(2211), SITE(191707)); }); L284611: t284612; });
if (!truthy(t_116688)) {
return null;
}
Value c2_116689 = element(cars6_116684, get(t_116688, NM(532), SITE(191708))); Value tr_116690 = ({ const Value t284614[] = {get(t_116688, NM(532), SITE(191709))}; call(track3_116685, undefined, t284614, uint32_t(1)); }); Value car3_116691 = ({ Obj* t284615 = object(1); copyInto(t284615, ({ const Value t284616[] = {get(t_116688, NM(532), SITE(191710)), TX(52)}; call(describe2_116686, undefined, t284616, uint32_t(2)); })); Value{t284615}; }); Value g_116692 = f5426(get(c2_116689, NM(1198), SITE(191711)), MISSING); Value end2_116693 = ({ Value t284617 = get(tr_116690, NM(1853), SITE(191712)); add(t284617, get(tr_116690, NM(2024), SITE(191713))); }); Value go4_116694 = ({ const Value t284618 = g_116692; ({ const Value t284619[] = {Value(function(w21097, "", 1, {}, 2))}; invoke(t284618, NM(686), SITE(191714), t284619, uint32_t(1)); }); }); double t0_116695 = (less(go4_116694, Value(0.0), 1) ? ((num(go4_116694) - ({ double t284621 = (num(element(g_116692, go4_116694)) - 0.305); (t284621 / Jmax(0.000001, ({ Value t284620 = element(g_116692, go4_116694); (num(t284620) - num(element(g_116692, (num(go4_116694) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_116696 = (num(({ const Value t284622[] = {g_116692, get(tr_116690, NM(1853), SITE(191715))}; call(G.crossing_5198, undefined, t284622, uint32_t(2)); })) - t0_116695); Value et_116697 = ({ const Value t284624 = ({ const Value t284623 = get(t_116688, NM(2105), SITE(191716)); !t284623.none() ? t284623 : get(t_116688, NM(2306), SITE(191717)); }); !t284624.none() ? t284624 : Value(base11_116696); }); double k_116698 = (base11_116696 / num(et_116697)); Value pos_116699 = Value(array());
{ double n3_116706 = 0.0;
for (; (n3_116706 < 1800.0); (n3_116706 = (n3_116706 + 1.0))) {
{
Value p_116707 = ({ const Value t284626[] = {g_116692, Value((Jmax(0.0, (t0_116695 + (({ double t284627 = (n3_116706 / 10.0); (t284627 - num(get(t_116688, NM(1600), SITE(191718)))); }) * k_116698))) * 10.0))}; call(G.along2_5196, undefined, t284626, uint32_t(2)); });
(void)({ const Value t284628 = pos_116699; ({ const Value t284629[] = {p_116707}; invoke(t284628, NM(2), SITE(191719), t284629, uint32_t(1)); }); });
if (less(p_116707, (looseEqual(get(t_116688, NM(2105), SITE(191722)), null) ? Value((num(get(tr_116690, NM(1853), SITE(191720))) * 0.4)) : get(tr_116690, NM(1853), SITE(191721))), 3)) {
break;
}
}
} }
Value all6_116700 = (looseEqual(get(t_116688, NM(2105), SITE(191725)), null) ? f5431(pos_116699, Value((num(get(tr_116690, NM(1853), SITE(191723))) * 0.4)), end2_116693) : f5431(pos_116699, get(tr_116690, NM(1853), SITE(191724)), end2_116693)); Value own9_116701 = ({ Obj* t284630 = object(3); copyInto(t284630, car3_116691); t284630->put(NM(2026), get(get(c2_116689, NM(1274), SITE(191726)), NM(2026), SITE(191727))); t284630->put(NM(2069), get(c2_116689, NM(2069), SITE(191728))); Value{t284630}; }); Value v_116702 = ({ Value t284631 = get(own9_116701, NM(2069), SITE(191729)); Value t284632 = get(c2_116689, NM(2563), SITE(191730)); f5433(own9_116701, t284631, t284632, all6_116700, get(tr_116690, NM(1853), SITE(191731))); }); Value d_116703 = ({ const Value t284633 = self; ({ const Value t284634[] = {run9_116687}; invoke(t284633, NM(859), SITE(191732), t284634, uint32_t(1)); }); }); Value x_116704 = (looseEqual(get(t_116688, NM(2105), SITE(191734)), null) ? null : add(({ const Value t284635[] = {all6_116700, get(tr_116690, NM(1853), SITE(191733))}; call(G.crossing_5198, undefined, t284635, uint32_t(2)); }), d_116703));
return made(SHAPE(2923), {get(t_116688, NM(91), SITE(191735)), all6_116700, get(t_116688, NM(532), SITE(191736)), d_116703, x_116704, (looseEqual(get(t_116688, NM(2105), SITE(191738)), null) ? Value((num(get(tr_116690, NM(1853), SITE(191737))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2924), {get(t_116688, NM(532), SITE(191739)), ({ Value t284638 = get(own9_116701, NM(2025), SITE(191740)); add(t284638, Value(({ Value t284637 = get(c2_116689, NM(2563), SITE(191741)); (num(t284637) * ({ Value t284636 = get(own9_116701, NM(2006), SITE(191742)); (num(t284636) - num(get(own9_116701, NM(2025), SITE(191743)))); })); }))); }), all6_116700, get(v_116702, NM(0), SITE(191744)), get(v_116702, NM(2027), SITE(191745)), d_116703})});
}
// function 177853
Value w21143(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116789 = c.fn->held_()[0];  Value p_116790 = c[0]; 
(void)({ const Value t284861[] = {p_116790, ({ Obj* t284862 = object(4); t284862->put(NM(174), get(c2_116789, NM(174), SITE(192027))); t284862->put(NM(1962), ({ const Value t284863 = get(get(c2_116789, NM(103), SITE(192028)), NM(1962), SITE(192029)); !t284863.none() ? t284863 : Value(0.75); })); t284862->put(NM(442), get(get(c2_116789, NM(103), SITE(192030)), NM(4385), SITE(192031))); copyInto(t284862, ({ const Value t284864 = get(get(c2_116789, NM(103), SITE(192032)), NM(654), SITE(192033)); truthy(t284864) ? t284864 : Value(object()); })); Value{t284862}; })}; call(G.television_2469, undefined, t284861, uint32_t(2)); });
if (!truthy(get(get(c2_116789, NM(103), SITE(192034)), NM(4385), SITE(192035)))) {
(void)({ const Value t284865 = p_116790; ({ const Value t284866[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t284867 = (0.05 * std::sin((num(get(c2_116789, NM(174), SITE(192036))) * 9.0))); (t284867 * std::sin((num(get(c2_116789, NM(174), SITE(192037))) * 5.3))); })))}; invoke(t284865, NM(470), SITE(192038), t284866, uint32_t(5)); }); });
}
return undefined;
}
// function 178404
Value w21225(const Call& c) { (void)c;     Value p3_117023 = c[0]; 
(void)({ const Value t285467 = p3_117023; ({ const Value t285468[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16825)}; invoke(t285467, NM(61), SITE(192654), t285468, uint32_t(5)); }); });
(void)({ const Value t285469 = p3_117023; ({ const Value t285470[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2936), {TX(4285), TX(308), Value(0.0)})}; invoke(t285469, NM(1146), SITE(192655), t285470, uint32_t(5)); }); });
(void)({ const Value t285471 = p3_117023; ({ const Value t285472[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4219), Value(0.006)}; invoke(t285471, NM(117), SITE(192656), t285472, uint32_t(3)); }); });
(void)({ const Value t285473 = p3_117023; ({ const Value t285474[] = {TX(16826), Value(0.33), Value(0.23), Value(0.05), TX(4219)}; invoke(t285473, NM(174), SITE(192657), t285474, uint32_t(5)); }); });
(void)({ const Value t285475 = p3_117023; ({ const Value t285476[] = {Value(0.02), Value(0.28), Value(0.008), TX(4219), Value(0.0)}; invoke(t285475, NM(171), SITE(192658), t285476, uint32_t(5)); }); });
(void)({ const Value t285477 = p3_117023; ({ const Value t285478[] = {Value(0.4), Value(0.28), Value(0.008), TX(4219), Value(0.0)}; invoke(t285477, NM(171), SITE(192659), t285478, uint32_t(5)); }); });
return undefined;
}
// at 178493
Value w21241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_117062 = c[0]; 
Value m3_117063 = ({ Value t285536 = get(self, NM(425), SITE(192708)); Value t285537 = get(self, NM(152), SITE(192709)); f6115(t_117062, t285536, t285537, get(get(self, NM(171), SITE(192710)), NM(456), SITE(192711))); });
if (truthy(get(m3_117063, NM(1144), SITE(192712)))) {
return null;
}
if (truthy(({ const Value t285539 = get(m3_117063, NM(84), SITE(192713)); !truthy(t285539) ? t285539 : Value(({ Value t285538 = get(m3_117063, NM(784), SITE(192714)); !equal(t285538, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t285540 = 1.0; set(m3_117063, NM(400), Value(t285540), SITE(192715)); t285540; });
}
return m3_117063;
}
// function 178551
Value w21281(const Call& c) { (void)c;   const Value x_117080 = c.fn->held_()[0]; const Value d_117081 = c.fn->held_()[1];  Value p_117082 = c[0]; 
return ({ const Value t285554 = p_117082; ({ const Value t285555[] = {Value((num(x_117080) - (num(d_117081) * 0.78))), Value(0.0), Value(function(w21282, "", 1, {}, 2)), Value(0.0), d_117081, Value(1.0)}; invoke(t285554, NM(638), SITE(192726), t285555, uint32_t(6)); }); });
}
// function 179120
Value w21317(const Call& c) { (void)c;     Value p2_117193 = c[0]; 
(void)({ const Value t285869 = p2_117193; ({ const Value t285870[] = {TX(16890), TX(4302), TX(16891), Value(0.014)}; invoke(t285869, NM(473), SITE(192888), t285870, uint32_t(4)); }); });
(void)({ const Value t285871 = p2_117193; ({ const Value t285872[] = {TX(16892), Value(0.0), TX(4302), Value(0.05)}; invoke(t285871, NM(473), SITE(192889), t285872, uint32_t(4)); }); });
(void)({ const Value t285873 = p2_117193; ({ const Value t285874[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16893), Value(1.0)}; invoke(t285873, NM(61), SITE(192890), t285874, uint32_t(6)); }); });
(void)({ const Value t285875 = p2_117193; ({ const Value t285876[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2644)}; invoke(t285875, NM(61), SITE(192891), t285876, uint32_t(5)); }); });
(void)({ const Value t285877 = p2_117193; ({ const Value t285878[] = {TX(16894), Value((-0.19)), Value(0.012), Value(0.024), TX(16895)}; invoke(t285877, NM(174), SITE(192892), t285878, uint32_t(5)); }); });
(void)({ const Value t285879 = p2_117193; ({ const Value t285880[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16896), Value(1.0), Value(0.01)}; invoke(t285879, NM(61), SITE(192893), t285880, uint32_t(7)); }); });
(void)({ const Value t285881 = p2_117193; ({ const Value t285882[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4298)}; invoke(t285881, NM(61), SITE(192894), t285882, uint32_t(5)); }); });
(void)({ const Value t285883 = p2_117193; ({ const Value t285884[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4311)}; invoke(t285883, NM(61), SITE(192895), t285884, uint32_t(5)); }); });
(void)({ const Value t285885 = p2_117193; ({ const Value t285886[] = {Value(0.13), Value(0.035), Value(0.012), TX(1867)}; invoke(t285885, NM(171), SITE(192896), t285886, uint32_t(4)); }); });
(void)({ const Value t285887 = p2_117193; ({ const Value t285888[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2644), TX(4378), Value(0.008)}; invoke(t285887, NM(61), SITE(192897), t285888, uint32_t(7)); }); });
(void)({ const Value t285889 = p2_117193; ({ const Value t285890[] = {TX(13571), Value(0.055), Value(0.158), Value(0.016), TX(4135)}; invoke(t285889, NM(174), SITE(192898), t285890, uint32_t(5)); }); });
return undefined;
}
// at 179644
Value w21414(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117458 = c.fn->held_()[0]; const Value t0_117459 = c.fn->held_()[1]; const double x_117457 = num(c.fn->held_()[2]);  Value t_117460 = c[0]; 
return made(SHAPE(2943), {({ const Value t286520 = w_117458; ({ const Value t286521[] = {t_117460}; invoke(t286520, NM(81), SITE(193389), t286521, uint32_t(1)); }); }), made(SHAPE(2949), {Value((less(t_117460, add(t0_117459, Value(1.6)), 0) && less(t_117460, Value(0.1), 1)))}), (truthy(({ const Value t286522[] = {t_117460, t0_117459, add(t0_117459, Value(2.0))}; call(G.on5_6106, undefined, t286522, uint32_t(3)); })) ? listed({Value(function(w21415, "", 1, {Value(x_117457)}, 2))}) : Value(array()))});
}
// function 180887
Value w21572(const Call& c) { (void)c;   const Value f3_117752 = c.fn->held_()[0];  Value c2_117753 = c[0]; 
if (truthy(get(get(c2_117753, NM(892), SITE(194018)), NM(143), SITE(194019)))) {
(void)({ const Value t287412[] = {c2_117753}; call(f3_117752, undefined, t287412, uint32_t(1)); });
}
return undefined;
}
// function 180929
Value w21583(const Call& c) { (void)c;     Value c2_117781 = c[0]; 
return ({ const Value t287474 = c2_117781; ({ const Value t287475[] = {TX(4494), Value(function(w21584, "", 1, {c2_117781}, 2))}; invoke(t287474, NM(2445), SITE(194074), t287475, uint32_t(2)); }); });
}
// at 181230
Value w21649(const Call& c) { (void)c;   const Value h4_117941 = c.fn->held_()[0]; const Value g_117940 = c.fn->held_()[1];  Value t_117943 = c[0]; 
return made(SHAPE(2953), {({ const Value t287975 = h4_117941; ({ const Value t287976[] = {t_117943}; invoke(t287975, NM(81), SITE(194465), t287976, uint32_t(1)); }); }), listed({({ const Value t287977 = g_117940; ({ const Value t287978[] = {t_117943}; invoke(t287977, NM(81), SITE(194466), t287978, uint32_t(1)); }); })})});
}
// extras 181267
Value w21671(const Call& c) { (void)c;      
return undefined;
}
// plan 181543
Value w21694(const Call& c) { (void)c;     Value i_118038 = c[0]; Value wide4_118039 = c[1]; Value G23_118040 = c[2]; Value q2_118041 = c[3]; 
Value c2_118042 = get(G23_118040, NM(186), SITE(194637));
return made(SHAPE(2972), {Value(array()), Value(object()), Value((num(c2_118042) - 1.6)), add(c2_118042, Value(1.6)), c2_118042, add(c2_118042, Value(1.2)), Value((num(c2_118042) - 1.6))});
}
// screen4 181775
Value w21731(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118181 = c[0]; 
return ({ const Value t288658 = G.screens_6259; const Value t288659 = get(G23_118181, NM(532), SITE(194854)); Value t288657 = element(t288658, t288659); if (!truthy(t288657)) { t288657 = ({ const Value t288660 = Value(function(w21732, "", 0, {G23_118181}, 2)); call(t288660, undefined, nullptr, uint32_t(0)); }); put(t288658, t288659, t288657); } t288657; });
}
// function 181897
Value w21770(const Call& c) { (void)c;     Value p3_118248 = c[0]; 
return f6353(p3_118248, made(SHAPE(2977), {Value(0.0)}));
}
// function 182959
Value w21820(const Call& c) { Globals& G = *now_; (void)c;     const Value t289036 = listOf(c[0]); Value t_118408 = element(t289036, 0.0); Value k_118409 = element(t289036, 1.0); Value dB_118410 = element(t289036, 2.0); Value at19_118411 = element(t289036, 3.0); Value to2_118412 = element(t289036, 4.0); 
return listed({Value(Jmax(0.0, (num(t_118408) - G.HALF9_6315))), k_118409, dB_118410, at19_118411, ({ const Value t289037 = to2_118412; !truthy(t289037) ? t289037 : Value((num(to2_118412) - G.HALF9_6315)); })});
}
// function 184598
Value w22064(const Call& c) { (void)c;   const Value q2_119050 = c.fn->held_()[0]; const Value now5_119047 = c.fn->held_()[1];   
return Value(({ Value t290992 = element(q2_119050, 4.0); (num(t290992) - num(call(now5_119047, undefined, nullptr, uint32_t(0)))); }));
}
// function 185121
Value w22174(const Call& c) { (void)c;   const Value id_119352 = c.fn->held_()[0];  Value q2_119363 = c[0]; 
return Value(({ Value t292038 = get(q2_119363, NM(80), SITE(197896)); equal(t292038, Value(num(id_119352))); }));
}
// function 185300
Value w22199(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119436 = c.fn->held_()[0]; const Value l_119437 = c.fn->held_()[1];  Value p2_119439 = c[0]; 
(void)({ const Value t292237 = p2_119439; ({ const Value t292238[] = {Value(((-num(w_119436)) / 2.0)), Value(0.0), w_119436, Value(0.3), TX(17367), G.INK15_6385, Value(0.01)}; invoke(t292237, NM(61), SITE(198094), t292238, uint32_t(7)); }); });
(void)({ const Value t292239 = l_119437; ({ const Value t292240[] = {Value(function(w22200, "", 2, {p2_119439}, 2))}; invoke(t292239, NM(21), SITE(198095), t292240, uint32_t(1)); }); });
return undefined;
}
// look5 185388
Value w22224(const Call& c) { Globals& G = *now_; (void)c;     Value P15_119500 = c[0]; Value G23_119501 = c[1]; Value t292352 = c[2]; if (t292352.undef()) t292352 = Value(1.32); Value more8_119502 = t292352; 
Value a2_119503 = add(({ const Value t292353[] = {P15_119500}; call(G.spot5_6396, undefined, t292353, uint32_t(1)); }), more8_119502); double w_119504 = ((num(a2_119503) - num(get(G23_119501, NM(394), SITE(198173)))) + 0.35);
return listed({Value((num(add(get(G23_119501, NM(394), SITE(198174)), a2_119503)) / 2.0)), Value(1.15), ({ const Value t292354[] = {Value((({ Value t292355 = get(P15_119500, NM(526), SITE(198175)); (num(t292355) - num(get(P15_119500, NM(12), SITE(198176)))); }) / w_119504)), Value(1.0), Value(1.4)}; call(G.clamp57_6382, undefined, t292354, uint32_t(3)); })});
}
// hen 185972
Value w22310(const Call& c) { Globals& G = *now_; (void)c;     Value p_119690 = c[0]; Value a2_119691 = c[1]; Value b_119692 = c[2]; Value o_119693 = c[3]; 
return ({ const Value t292851[] = {p_119690, a2_119691, b_119692, Value(function(w22311, "", 2, {o_119693}, 2))}; call(G.px2_6449, undefined, t292851, uint32_t(4)); });
}
// function 185974
Value w22315(const Call& c) { (void)c;   const Value r4_119705 = c.fn->held_()[0]; const Value col_119706 = c.fn->held_()[1]; const Value al_119707 = c.fn->held_()[2]; const Value n3_119708 = c.fn->held_()[3];  Value x_119709 = c[0]; Value k_119710 = c[1]; 
return f417(x_119709, Value(0.0), Value(0.0), (num(r4_119705) * num(k_119710)), col_119706, al_119707, n3_119708);
}
// function 187725
Value w22536(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t295398 = null; set(self, NM(456), t295398, SITE(200421)); t295398; });
(void)({ const bool t295399 = true; set(self, NM(1398), Value(t295399), SITE(200422)); t295399; });
return undefined;
}
// block 188008
Value w22574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120844 = c[0]; Value a2_120845 = c[1]; Value b_120846 = c[2]; 
(void)({ const Value t295819 = p_120844; ({ const Value t295820[] = {Value((num(a2_120845) - 0.08)), b_120846, Value(0.16), Value(0.07), ({ const Value t295821 = p_120844; ({ const Value t295822[] = {Value(0.0), b_120846, Value(0.0), add(b_120846, Value(0.07)), listed({Value(0.0), TX(4544)}), listed({Value(1.0), TX(17793)})}; invoke(t295821, NM(127), SITE(200771), t295822, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t295819, NM(61), SITE(200772), t295820, uint32_t(8)); }); });
(void)({ const Value t295823 = p_120844; ({ const Value t295824[] = {listed({listed({Value((num(a2_120845) - 0.08)), add(b_120846, Value(0.055))}), listed({Value((num(a2_120845) - 0.03)), add(b_120846, Value(0.07))})}), TX(17714), Value(0.0014)}; invoke(t295823, NM(117), SITE(200773), t295824, uint32_t(3)); }); });
(void)({ const Value t295825 = p_120844; ({ const Value t295826[] = {listed({listed({add(a2_120845, Value(0.08)), add(b_120846, Value(0.055))}), listed({add(a2_120845, Value(0.03)), add(b_120846, Value(0.07))})}), TX(17714), Value(0.0014)}; invoke(t295825, NM(117), SITE(200774), t295826, uint32_t(3)); }); });
for (Walk t295827(listed({Value((-0.042)), Value(0.042)})); t295827.next();) { Value d_120847 = t295827.now();
(void)({ const Value t295828 = p_120844; ({ const Value t295829[] = {Value((num(add(a2_120845, d_120847)) - 0.003)), b_120846, Value(0.006), Value(0.07), TX(4133), Value(0.0)}; invoke(t295828, NM(61), SITE(200775), t295829, uint32_t(6)); }); });
}
(void)({ const Value t295830 = self; ({ const Value t295831[] = {p_120844, TX(17794), a2_120845, add(b_120846, Value(0.024)), Value(0.024), Value(0.07), TX(4920), Value(700.0)}; invoke(t295830, NM(39), SITE(200776), t295831, uint32_t(8)); }); });
return undefined;
}
// function 188047
Value w22586(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120883 = c[0]; 
return ({ const Value t295940 = self; ({ const Value t295941[] = {p6_120883, i_120882->v}; invoke(t295940, NM(1052), SITE(200854), t295941, uint32_t(2)); }); });
}
// live 188838
Value w22682(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121341 = c.fn->held_()[0];  Value p_121342 = c[0]; Value t_121343 = c[1]; 
(void)({ const Value t297013[] = {p_121342, get(q2_121341, NM(2938), SITE(201405)), Value(7.7), Value((-1.0))}; call(G.auto_6581, undefined, t297013, uint32_t(4)); });
(void)({ const Value t297014[] = {p_121342, Value(4.6), TX(3155), made(SHAPE(3094), {t_121343, TX(1125), TX(1078), TX(1944)})}; call(G.man2_6577, undefined, t297014, uint32_t(4)); });
Value u_121344 = ({ const Value t297015[] = {t_121343, Value(3.2), Value(4.2)}; call(G.st5_6524, undefined, t297015, uint32_t(3)); });
(void)({ const Value t297016[] = {p_121342, Value(5.75), TX(3643), made(SHAPE(3095), {t_121343, Value((-1.0)), Value(0.0), TX(509), Value(0.0), made(SHAPE(1720), {(truthy(u_121344) ? listed({({ const Value t297017[] = {Value(0.12), Value(0.4), u_121344}; call(G.mix37_6569, undefined, t297017, uint32_t(3)); }), ({ const Value t297018[] = {Value((-0.2)), Value((-0.12)), u_121344}; call(G.mix37_6569, undefined, t297018, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t297019[] = {t_121343}; call(G.sin10_6572, undefined, t297019, uint32_t(1)); })))))})), (less(t_121343, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_121344)))), Value((0.05 * num(({ const Value t297020[] = {Value((num(t_121343) * 2.1))}; call(G.sin10_6572, undefined, t297020, uint32_t(1)); }))))})})}; call(G.man2_6577, undefined, t297016, uint32_t(4)); });
if (less(t_121343, Value(3.2), 0)) {
(void)({ const Value t297021[] = {p_121342, Value(5.46), Value(1.16), TX(4383)}; call(G.cup3_6587, undefined, t297021, uint32_t(4)); });
} else {
(void)({ const Value t297022 = p_121342; ({ const Value t297023[] = {Value((5.75 - num(({ const Value t297024[] = {Value(0.14), Value(0.47), u_121344}; call(G.mix37_6569, undefined, t297024, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_121344)))), Value(function(w22683, "", 1, {}, 2)), Value(0.12)}; invoke(t297022, NM(638), SITE(201406), t297023, uint32_t(4)); }); });
}
(void)({ const Value t297025[] = {p_121342, t_121343, Value(4.9), Value(1.26)}; call(G.steam3_6585, undefined, t297025, uint32_t(4)); });
return undefined;
}
// live 189380
Value w22776(const Call& c) { Globals& G = *now_; (void)c;     Value p_121577 = c[0]; Value t_121578 = c[1]; 
bool kick_121579 = less(t_121578, Value(6.0), 0); double u_121580 = num(({ const Value t297619 = global(NM(14), SITE(201650)); ({ Arr* t297620 = array(2); t297620->push(Value(0.0)); spread(t297620, ({ const Value t297621 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t297622[] = {Value(function(w22777, "", 1, {t_121578}, 2))}; invoke(t297621, NM(16), SITE(201651), t297622, uint32_t(1)); }); })); const Value t297620r = invoke(t297619, NM(130), SITE(201652), t297620->a, uint32_t(t297620->n)); keep(t297620); t297620r; }); }));
(void)({ const Value t297623 = p_121577; ({ const Value t297624[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t297623, NM(239), SITE(201653), t297624, uint32_t(3)); }); });
(void)({ const Value t297625 = p_121577; ({ const Value t297626[] = {Value(3.5), Value(0.0), Value(function(w22778, "", 1, {}, 2))}; invoke(t297625, NM(638), SITE(201654), t297626, uint32_t(3)); }); });
(void)({ const Value t297627 = p_121577; ({ const Value t297628[] = {Value(0.0), Value(((-0.02) * u_121580)), Value(function(w22779, "", 1, {}, 2))}; invoke(t297627, NM(638), SITE(201655), t297628, uint32_t(3)); }); });
if ((less(t_121578, Value(4.7), 1) && less(t_121578, Value(6.4), 0))) {
(void)({ const Value t297629[] = {p_121577, t_121578, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t297630[] = {t_121578, Value(5.6), Value(6.4)}; call(G.st5_6524, undefined, t297630, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6584, undefined, t297629, uint32_t(11)); });
}
(void)({ const Value t297631 = p_121577; ({ const Value t297632[] = {Value(1.5), Value(0.0), Value(function(w22780, "", 1, {}, 2))}; invoke(t297631, NM(638), SITE(201656), t297632, uint32_t(3)); }); });
(void)({ const Value t297633 = p_121577; ({ const Value t297634[] = {Value(0.62), Value(0.0), Value(function(w22781, "", 1, {}, 2))}; invoke(t297633, NM(638), SITE(201657), t297634, uint32_t(3)); }); });
if (kick_121579) {
(void)({ const Value t297635[] = {p_121577, Value(2.72), TX(3235), made(SHAPE(3118), {t_121578, made(SHAPE(3119), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_121580))), Value((0.92 - (0.12 * u_121580))), Value((0.03 * (1.0 - u_121580))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_121580)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_121580)))})})}; call(G.man2_6577, undefined, t297635, uint32_t(4)); });
} else {
(void)({ const Value t297636[] = {p_121577, Value(2.2), TX(3235), made(SHAPE(3118), {t_121578, made(SHAPE(1716), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6577, undefined, t297636, uint32_t(4)); });
}
if (!kick_121579) {
(void)({ const Value t297637 = p_121577; ({ const Value t297638[] = {Value(2.0), Value(0.0), Value(function(w22782, "", 1, {}, 2))}; invoke(t297637, NM(638), SITE(201658), t297638, uint32_t(3)); }); });
}
return undefined;
}
// tint 189522
Value w22802(const Call& c) { (void)c;     Value c2_121644 = c[0]; 
return c2_121644;
}
// live 189649
Value w22820(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121681 = c.fn->held_()[0]; const bool T6_121682 = truthy(c.fn->held_()[1]); const Value y02_121684 = c.fn->held_()[2]; const Value draw5_121683 = c.fn->held_()[3]; const Value big4_121685 = c.fn->held_()[4]; const double foot8_121688 = num(c.fn->held_()[5]); const Value bw_121686 = c.fn->held_()[6]; const Value bh_121687 = c.fn->held_()[7];  Value p_121698 = c[0]; Value t_121699 = c[1]; 
(void)({ const Value t298013 = p_121698; ({ const Value t298014[] = {Value(3.3), Value(0.0), Value(function(w22821, "", 1, {q2_121681, Value(T6_121682), y02_121684, draw5_121683, big4_121685, t_121699, Value(foot8_121688), bw_121686, bh_121687}, 2))}; invoke(t298013, NM(638), SITE(201785), t298014, uint32_t(3)); }); });
(void)({ const Value t298015[] = {p_121698, Value(4.75), TX(3052), ({ Obj* t298016 = object(3); t298016->put(NM(174), t_121699); t298016->put(NM(370), Value((-1.0))); copyInto(t298016, (T6_121682 ? ({ Obj* t298017 = object(2); t298017->put(NM(361), (less(t_121699, Value(3.0), 0) ? TX(1400) : TX(929))); copyInto(t298017, (less(t_121699, Value(3.0), 3) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t298018[] = {Value(0.2), Value(0.52), ({ const Value t298019[] = {t_121699, Value(3.0), Value(3.5)}; call(G.st5_6524, undefined, t298019, uint32_t(3)); })}; call(G.mix37_6569, undefined, t298018, uint32_t(3)); }), ({ const Value t298020[] = {Value((-0.22)), Value((-0.26)), ({ const Value t298021[] = {t_121699, Value(3.0), Value(3.5)}; call(G.st5_6524, undefined, t298021, uint32_t(3)); })}; call(G.mix37_6569, undefined, t298020, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t298017}; }) : (less(t_121699, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t298022[] = {Value(((num(t_121699) - 2.4) / 2.0))}; call(G.clamp64_6568, undefined, t298022, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(636), {TX(1400)})))); Value{t298016}; })}; call(G.man2_6577, undefined, t298015, uint32_t(4)); });
(void)({ const Value t298023[] = {p_121698, Value(1.95), TX(3155), made(SHAPE(1202), {add(t_121699, Value(1.0)), TX(637)})}; call(G.man2_6577, undefined, t298023, uint32_t(4)); });
return undefined;
}
// clockface 190240
Value w22887(const Call& c) { Globals& G = *now_; (void)c;     Value p_121928 = c[0]; Value a2_121929 = c[1]; Value b_121930 = c[2]; Value r4_121931 = c[3]; Value hr_121932 = c[4]; Value mn_121933 = c[5]; Value t298492 = c[6]; if (t298492.undef()) t298492 = Value(object()); Value o_121934 = t298492; 
(void)({ const Value t298493 = p_121928; ({ const Value t298494[] = {a2_121929, b_121930, r4_121931, ({ const Value t298495 = get(o_121934, NM(68), SITE(202084)); truthy(t298495) ? t298495 : TX(5932); })}; invoke(t298493, NM(171), SITE(202085), t298494, uint32_t(4)); }); });
(void)({ const Value t298496 = p_121928; ({ const Value t298497[] = {a2_121929, b_121930, Value((num(r4_121931) * 0.87)), TX(18138)}; invoke(t298496, NM(171), SITE(202086), t298497, uint32_t(4)); }); });
{ double i_121936 = 0.0;
for (; (i_121936 < 12.0); (i_121936 = (i_121936 + 1.0))) {
{
double q2_121937 = (({ double t298499 = i_121936; (t298499 * num(G.TAU88_6621)); }) / 12.0); double u_121938 = (truthy(Jmod(i_121936, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t298500 = p_121928; ({ const Value t298501[] = {listed({listed({add(a2_121929, Value(((num(({ const Value t298502[] = {Value(q2_121937)}; call(G.sin12_6625, undefined, t298502, uint32_t(1)); })) * num(r4_121931)) * u_121938))), add(b_121930, Value(((num(({ const Value t298503[] = {Value(q2_121937)}; call(G.cos11_6626, undefined, t298503, uint32_t(1)); })) * num(r4_121931)) * u_121938)))}), listed({add(a2_121929, Value(((num(({ const Value t298504[] = {Value(q2_121937)}; call(G.sin12_6625, undefined, t298504, uint32_t(1)); })) * num(r4_121931)) * 0.8))), add(b_121930, Value(((num(({ const Value t298505[] = {Value(q2_121937)}; call(G.cos11_6626, undefined, t298505, uint32_t(1)); })) * num(r4_121931)) * 0.8)))})}), TX(17884), Value((truthy(Jmod(i_121936, 3.0)) ? (num(r4_121931) * 0.025) : (num(r4_121931) * 0.05)))}; invoke(t298500, NM(117), SITE(202087), t298501, uint32_t(3)); }); });
}
} }

(void)({ double t298508 = (({ double t298507 = ({ double t298506 = Jmod(num(hr_121932), 12.0); (t298506 + (num(mn_121933) / 60.0)); }); (t298507 * num(G.TAU88_6621)); }) / 12.0); f22888(t298508, 0.44, (num(r4_121931) * 0.085), undefined, p_121928, a2_121929, r4_121931, b_121930); });
(void)({ double t298509 = ((num(mn_121933) * num(G.TAU88_6621)) / 60.0); f22888(t298509, 0.66, (num(r4_121931) * 0.06), undefined, p_121928, a2_121929, r4_121931, b_121930); });
if (({ Value t298510 = get(o_121934, NM(141), SITE(202088)); !equal(t298510, ({ 0.0; undefined; })); })) {
(void)({ double t298512 = (({ double t298511 = std::floor(num(get(o_121934, NM(141), SITE(202089)))); (t298511 * num(G.TAU88_6621)); }) / 60.0); f22888(t298512, 0.7, (num(r4_121931) * 0.02), TX(17435), p_121928, a2_121929, r4_121931, b_121930); });
}
(void)({ const Value t298513 = p_121928; ({ const Value t298514[] = {a2_121929, b_121930, Value((num(r4_121931) * 0.05)), TX(17435), Value(0.0)}; invoke(t298513, NM(171), SITE(202090), t298514, uint32_t(5)); }); });
return undefined;
}
// function 190436
Value w22924(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122064 = c.fn->held_()[0]; const Value i_122066 = c.fn->held_()[1];  Value p2_122071 = c[0]; 
return ({ const Value t298830[] = {p2_122071, q2_122064, i_122066}; call(G.under11_6656, undefined, t298830, uint32_t(3)); });
}
// village 191027
Value w23029(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18342), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18343), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18344), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w23030, "back", 3, {}, 2)), Value(function(w23031, "live", 3, {}, 2))});
}
// lineday 191130
Value w23046(const Call& c) { (void)c;      
return made(SHAPE(3153), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18373), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23047, "back", 3, {}, 2)), Value(function(w23048, "live", 3, {}, 2))});
}
// inspect 191187
Value w23057(const Call& c) { (void)c;     Value q2_122374 = c[0]; 
return made(SHAPE(3153), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4714), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4714), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4714), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18379), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w23058, "back", 3, {q2_122374}, 2)), Value(function(w23059, "live", 3, {}, 2))});
}
// live 191863
Value w23182(const Call& c) { Globals& G = *now_; (void)c;     Value p_122775 = c[0]; Value t_122776 = c[1]; Value q3_122777 = c[2]; 
double y_122778 = (num(get(q3_122777, NM(552), SITE(203147))) * 0.44);
(void)({ const Value t300840 = p_122775; ({ const Value t300841[] = {Value((-0.1)), Value(y_122778), Value(function(w23183, "", 1, {}, 2)), Value(0.02)}; invoke(t300840, NM(638), SITE(203148), t300841, uint32_t(4)); }); });
(void)({ const Value t300842 = p_122775; ({ const Value t300843[] = {listed({listed({Value(0.4), Value((y_122778 + 0.07))}), listed({Value(0.405), Value((num(get(q3_122777, NM(552), SITE(203149))) * 0.7))})}), TX(4333), Value(0.012)}; invoke(t300842, NM(117), SITE(203150), t300843, uint32_t(3)); }); });
(void)f6786(p_122775, TX(5017), Value(0.14), Value((y_122778 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6675, NM(2214), SITE(203151)));
(void)({ const Value t300844 = p_122775; ({ const Value t300845[] = {listed({listed({Value((-0.1)), Value((y_122778 - 0.32))}), listed({Value(0.12), Value((y_122778 - 0.19))}), listed({Value(0.1), Value((y_122778 - 0.1))}), listed({Value((-0.1)), Value((y_122778 - 0.16))})}), TX(4996), G.INK22_6622, Value(0.003)}; invoke(t300844, NM(124), SITE(203152), t300845, uint32_t(4)); }); });
(void)f6786(p_122775, TX(5017), Value(0.62), Value((y_122778 + 0.24)), Value(0.64), 1.0, ({ Obj* t300846 = object(2); copyInto(t300846, get(G.CUFF_6675, NM(2214), SITE(203153))); t300846->put(NM(370), Value((-1.0))); Value{t300846}; }));
(void)({ const Value t300847 = p_122775; ({ const Value t300848[] = {Value(0.415), Value(((num(get(q3_122777, NM(552), SITE(203154))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4333), G.INK22_6622, Value(0.002), Value(0.001)}; invoke(t300847, NM(61), SITE(203155), t300848, uint32_t(8)); }); });
(void)({ const Value t300849[] = {p_122775, t_122776, Value(0.9), get(q3_122777, NM(552), SITE(203156)), Value(26.0)}; call(G.drops2_6644, undefined, t300849, uint32_t(5)); });
return undefined;
}
// function 192333
Value w23280(const Call& c) { (void)c;     Value q2_123069 = c[0]; 
return element(q2_123069, 1.0);
}
// hang 192545
Value w23306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_123159 = c[0]; 
Value d_123160 = ({ const Value t301850 = get(self, NM(547), SITE(203812)); ({ const Value t301851[] = {TX(18650)}; invoke(t301850, NM(2586), SITE(203813), t301851, uint32_t(1)); }); });
if (!truthy(d_123160)) {
return undefined;
}
(void)({ const Value t301852 = d_123160; ({ const Value t301853[] = {get(get(self, NM(4270), SITE(203814)), NM(488), SITE(203815))}; invoke(t301852, NM(2702), SITE(203816), t301853, uint32_t(1)); }); });
(void)({ Value t301855 = get(get(get(self, NM(4270), SITE(203818)), NM(488), SITE(203819)), NM(105), SITE(203820)); ({ const Value t301854 = get(t_123159, NM(80), SITE(203817)); set(t301855, NM(2356), t301854, SITE(203821)); t301854; }); });
(void)({ const double t301856 = (-1.0); set(get(get(self, NM(4270), SITE(203822)), NM(488), SITE(203823)), NM(4485), Value(t301856), SITE(203824)); t301856; });
(void)({ const Value t301857 = self; ({ const Value t301858[] = {get(self, NM(4270), SITE(203825)), ({ const Value t301859 = get(self, NM(3876), SITE(203826)); ({ const Value t301860[] = {get(t_123159, NM(80), SITE(203827))}; invoke(t301859, NM(2217), SITE(203828), t301860, uint32_t(1)); }); })}; invoke(t301857, NM(691), SITE(203829), t301858, uint32_t(2)); }); });
return undefined;
}
// europe 193029
Value w23392(const Call& c) { Globals& G = *now_; (void)c;     Value p_123469 = c[0]; 
(void)({ const Value t302697 = p_123469; ({ const Value t302698[] = {TX(18827), TX(18828), G.INK23_6705, Value(0.006)}; invoke(t302697, NM(473), SITE(204537), t302698, uint32_t(4)); }); });
(void)({ const Value t302699 = p_123469; ({ const Value t302700[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18829), Value(0.0)}; invoke(t302699, NM(61), SITE(204538), t302700, uint32_t(6)); }); });
return undefined;
}
// function 193122
Value w23417(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123542 = c.fn->held_()[0]; const Value w_123547 = c.fn->held_()[1]; const Value z_123545 = c.fn->held_()[2]; const Value h4_123548 = c.fn->held_()[3];  Value p2_123549 = c[0]; 
return ({ const Value t302855 = ({ Value t302854 = G.LAND3_6743; element(t302854, get(q2_123542, NM(104), SITE(204598))); }); ({ const Value t302856[] = {p2_123549, Value((num(w_123547) / num(z_123545))), h4_123548, q2_123542}; invoke(t302855, NM(158), SITE(204599), t302856, uint32_t(4)); }); });
}
// live 193125
Value w23418(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123542 = c.fn->held_()[0]; const Value z_123545 = c.fn->held_()[1]; const Value o_123544 = c.fn->held_()[2];  Value p_123550 = c[0]; Value t_123551 = c[1]; 
if (truthy(get(({ Value t302857 = G.LAND3_6743; element(t302857, get(q2_123542, NM(104), SITE(204600))); }), NM(780), SITE(204601)))) {
(void)({ const Value t302858 = p_123550; ({ const Value t302859[] = {Value(0.0), Value(({ double t302860 = G.FAR16_6711; (t302860 - (G.FAR16_6711 * num(z_123545))); })), Value(function(w23419, "", 1, {q2_123542, t_123551, o_123544}, 2)), Value(0.0), z_123545}; invoke(t302858, NM(638), SITE(204602), t302859, uint32_t(5)); }); });
}
(void)({ const Value t302861 = o_123544; ({ const Value t302862[] = {p_123550, t_123551}; invoke(t302861, NM(780), SITE(204603), t302862, uint32_t(2)); }); });
return undefined;
}
// out 193419
Value w23471(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123695 = c[0]; 
Value W9_123696 = ({ const Value t303185[] = {q2_123695, Value(9.6)}; call(G.fit4_6753, undefined, t303185, uint32_t(2)); }); double c2_123697 = (0.9 + (num(({ const Value t303186[] = {get(q2_123695, NM(1077), SITE(204739))}; call(G.long3_6579, undefined, t303186, uint32_t(1)); })) / 2.0)); Value e_123698 = add(Value(0.9), ({ const Value t303187[] = {get(q2_123695, NM(1077), SITE(204740))}; call(G.long3_6579, undefined, t303187, uint32_t(1)); }));
return ({ const Value t303188[] = {q2_123695, W9_123696, made(SHAPE(3250), {Value(7.5), listed({listed({Value(1.4), TX(5031), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4709), Value((-10.0)), Value(0.6)})}), Value((num(W9_123696) - 1.4)), Value(function(w23472, "back", 1, {W9_123696}, 2)), Value(function(w23473, "live", 2, {W9_123696, q2_123695, Value(c2_123697), e_123698}, 2))})}; call(G.at18_6758, undefined, t303188, uint32_t(3)); });
}
// at19 193514
Value w23492(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123751 = c.fn->held_()[0];  Value f3_123753 = c[0]; 
return ({ const Value t303334 = p_123751; ({ const Value t303335[] = {Value(0.0), get(self, NM(368), SITE(204838)), f3_123753}; invoke(t303334, NM(81), SITE(204839), t303335, uint32_t(3)); }); });
}
// function 193614
Value w23515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_123782 = c[0]; 
(void)({ const Value t303452 = ({ const Value t303450 = self; ({ const Value t303451[] = {id_123782}; invoke(t303450, NM(4040), SITE(204934), t303451, uint32_t(1)); }); }); set(self, NM(103), t303452, SITE(204935)); t303452; });
(void)({ const Value t303453 = self; invoke(t303453, NM(35), SITE(204936), nullptr, uint32_t(0)); });
(void)({ const Value t303454 = self; ({ const Value t303455[] = {TX(3167)}; invoke(t303454, NM(4494), SITE(204937), t303455, uint32_t(1)); }); });
return undefined;
}
// function 193790
Value w23542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(205174))) ? ({ const Value t303677 = self; invoke(t303677, NM(1112), SITE(205172), nullptr, uint32_t(0)); }) : ({ const Value t303678 = self; ({ const Value t303679[] = {Value(true)}; invoke(t303678, NM(451), SITE(205173), t303679, uint32_t(1)); }); }));
}
// way 193917
Value w23556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303854 = self; invoke(t303854, NM(2349), SITE(205376), nullptr, uint32_t(0)); });
(void)({ const Value t303855 = listed({TX(3167)}); set(self, NM(81), t303855, SITE(205377)); t303855; });
(void)({ const Value t303856 = get(self, NM(3876), SITE(205378)); ({ const Value t303857[] = {({ const Value t303858 = get(self, NM(670), SITE(205379)); ({ const Value t303859[] = {get(self, NM(103), SITE(205380))}; invoke(t303858, NM(1148), SITE(205381), t303859, uint32_t(1)); }); }), made(SHAPE(3259), {Value(function(w23557, "began", 0, {self}, 2)), Value(function(w23558, "held", 1, {self}, 2)), Value(function(w23559, "done", 1, {self}, 2))})}; invoke(t303856, NM(762), SITE(205382), t303857, uint32_t(2)); }); });
return undefined;
}
// function 194049
Value w23586(const Call& c) { (void)c;   const Value pts3_123902 = c.fn->held_()[0];  Value p_123913 = c[0]; Value n3_123914 = c[1]; 
return Value(((Jmod(num(n3_123914), std::ceil((num(lengthOf(pts3_123902, SITE(205755))) / 90.0))) == 0.0) || equal(n3_123914, Value((num(lengthOf(pts3_123902, SITE(205756))) - 1.0)))));
}
// function 194368
Value w23728(const Call& c) { (void)c;     const Value t305167 = listOf(c[0]); Value w_124224 = element(t305167, 0.0); 
return w_124224;
}
// off2 195813
Value w23876(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6791, NM(219), SITE(207744)), NM(2543), SITE(207745)), Value(0.0), 1) && !less(get(get(G.host4_6791, NM(219), SITE(207746)), NM(2001), SITE(207747)), Value(0.0), 2)));
}
// togAbs 196187
Value w23940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306516[] = {TX(5169)}; call(G.flip3_7014, undefined, t306516, uint32_t(1)); });
}
// item 196408
Value f23988(Value e_124553, Value k_124542, bool many4_124544, Value q2_124543) { Globals& G = *now_; 
Value h4_124554 = ({ Value t306695; t306695 = ({ const Value t306696 = element(G.HINT2_7065, k_124542); if (t306696.none()) goto L306694; element(t306696, element(e_124553, 0.0)); }); L306694: t306695; });
return glue({TX(19335), k_124542, TX(19327), element(e_124553, 0.0), TX(5155), (truthy(f23987(element(e_124553, 0.0), many4_124544, q2_124543)) ? TX(2613) : TX(2)), TX(2981), f23987(element(e_124553, 0.0), many4_124544, q2_124543), TX(14238), (((many4_124544 && less(lengthOf(get(q2_124543, NM(220), SITE(208183)), SITE(208184)), Value(7.0), 1)) && !truthy(f23987(element(e_124553, 0.0), many4_124544, q2_124543))) ? TX(2958) : TX(2)), TX(19350), element(e_124553, 1.0), (truthy(({ const Value t306697 = h4_124554; !truthy(t306697) ? t306697 : Value(equal(k_124542, TX(3249))); })) ? glue({TX(2964), h4_124554, TX(2965)}) : TX(2)), TX(66), (truthy(({ const Value t306698 = h4_124554; !truthy(t306698) ? t306698 : Value(!equal(k_124542, TX(3249))); })) ? glue({TX(2964), h4_124554, TX(2965)}) : TX(2)), (truthy(f23987(element(e_124553, 0.0), many4_124544, q2_124543)) ? G.TICKED_7046 : TX(2)), TX(5149)});
}
Value w23988(const Call& c) { (void)c; const Value k_124542 = c.fn->held_()[0]; const bool many4_124544 = truthy(c.fn->held_()[1]); const Value q2_124543 = c.fn->held_()[2]; return Value(f23988(c[0], k_124542, many4_124544, q2_124543)); }
// controls 196652
Value w24097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307371 = ({ const Value t307365 = ({ const Value t307363 = global(NM(50), SITE(208785)); ({ const Value t307364[] = {G.CONTROLS_6808}; invoke(t307363, NM(112), SITE(208786), t307364, uint32_t(1)); }); }); ({ const Value t307366[] = {Value(function(w24098, "", 1, {}, 2))}; invoke(t307365, NM(529), SITE(208787), t307366, uint32_t(1)); }); }); !truthy(t307371) ? t307371 : Value(!truthy(lengthOf(({ const Value t307367 = global(NM(50), SITE(208788)); ({ const Value t307368[] = {({ const Value t307369 = G.store4_5170; ({ const Value t307370[] = {TX(31), Value(object())}; invoke(t307369, NM(75), SITE(208789), t307370, uint32_t(2)); }); })}; invoke(t307367, NM(112), SITE(208790), t307368, uint32_t(1)); }); }), SITE(208791)))); });
}
// key 197189
Value w24149(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307814 = ({ const Value t307813 = get(G.pad2_7200, NM(220), SITE(209157)); !truthy(t307813) ? t307813 : ({ const Value t307811 = G.pad2_7200; ({ const Value t307812[] = {get(get(G.pad2_7200, NM(16), SITE(209158)), NM(685), SITE(209159))}; invoke(t307811, NM(91), SITE(209160), t307812, uint32_t(1)); }); }); }); truthy(t307814) ? t307814 : TX(5330); });
}
// shift 197287
Value w24169(const Call& c) { Globals& G = *now_; (void)c;     Value v_124769 = c[0]; 
(void)({ const Value t307857 = v_124769; set(G.S43_6810, NM(2583), t307857, SITE(209210)); t307857; });
(void)({ const Value t307858 = G.store4_5170; ({ const Value t307859[] = {TX(5129), v_124769}; invoke(t307858, NM(76), SITE(209211), t307859, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
return undefined;
}
// still_ 197730
Value w24251(const Call& c) { (void)c;     Value e_124876 = c[0]; 
return Value((equal(({ Value t308293; t308293 = ({ const Value t308294 = get(e_124876, NM(2573), SITE(209547)); if (t308294.none()) goto L308292; get(t308294, NM(4549), SITE(209548)); }); L308292: t308293; }), TX(19818)) && !truthy(({ const Value t308295 = get(e_124876, NM(109), SITE(209549)); invoke(t308295, NM(328), SITE(209550), nullptr, uint32_t(0)); }))));
}
// pageNow 197732
Value w24252(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308306 = listed({get(call(G.room8_7170, undefined, nullptr, uint32_t(0)), NM(80), SITE(209551)), G.sheet9_7036, (equal(get(G.S43_6810, NM(545), SITE(209558)), TX(5101)) ? listed({get(G.career_7138, NM(81), SITE(209552)), ({ Value t308297; t308297 = ({ const Value t308298 = get(G.career_7138, NM(744), SITE(209553)); if (t308298.none()) goto L308296; get(t308298, NM(220), SITE(209554)); }); L308296: t308297; }), ({ Value t308300; t308300 = ({ const Value t308301 = get(G.career_7138, NM(2251), SITE(209555)); if (t308301.none()) goto L308299; get(t308301, NM(220), SITE(209556)); }); L308299: t308300; }), ({ Value t308303; t308303 = ({ const Value t308305 = ({ const Value t308304[] = {TX(19819)}; call(G.__6783, undefined, t308304, uint32_t(1)); }); if (t308305.none()) goto L308302; get(t308305, NM(109), SITE(209557)); }); L308302: t308303; })}) : TX(2))}); invoke(t308306, NM(17), SITE(209559), nullptr, uint32_t(0)); });
}
// keep3 197733
Value w24253(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124877 = c[0]; 
Value p0_124878 = call(G.pageNow_7189, undefined, nullptr, uint32_t(0)); Value k0_124879 = G.openK_7041; Value o_124880 = G.focusOn_7172; Value d_124881 = ({ const Value t308308 = o_124880; !truthy(t308308) ? t308308 : ({ Obj* t308307 = object(1); copyInto(t308307, get(o_124880, NM(105), SITE(209560))); Value{t308307}; }); }); Value n3_124882 = ({ const Value t308309 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308310[] = {o_124880}; invoke(t308309, NM(229), SITE(209561), t308310, uint32_t(1)); }); });
(void)call(f3_124877, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t308311[] = {null}; call(G.point_7181, undefined, t308311, uint32_t(1)); });
}
if (truthy(G.aim2_7188)) {
{
Value e_124884 = G.aim2_7188;
(void)(G.aim2_7188 = null);
return ({ const Value t308312[] = {e_124884}; call(G.point_7181, undefined, t308312, uint32_t(1)); });
}
}
if (!equal(G.openK_7041, k0_124879)) {
return ({ const Value t308313[] = {(truthy(G.openK_7041) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : ({ const Value t308315 = ({ const Value t308314[] = {k0_124879}; call(G.lineOf_7186, undefined, t308314, uint32_t(1)); }); truthy(t308315) ? t308315 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7181, undefined, t308313, uint32_t(1)); });
}
if (!equal(call(G.pageNow_7189, undefined, nullptr, uint32_t(0)), p0_124878)) {
return ({ const Value t308316[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308316, uint32_t(1)); });
}
Value l_124883 = call(G.things20_7171, undefined, nullptr, uint32_t(0));
(void)({ const Value t308317[] = {(truthy(({ const Value t308322 = l_124883; ({ const Value t308323[] = {o_124880}; invoke(t308322, NM(443), SITE(209564), t308323, uint32_t(1)); }); })) ? o_124880 : ({ const Value t308321 = ({ const Value t308320 = ({ const Value t308318 = l_124883; ({ const Value t308319[] = {Value(function(w24254, "", 1, {d_124881}, 2))}; invoke(t308318, NM(208), SITE(209562), t308319, uint32_t(1)); }); }); truthy(t308320) ? t308320 : element(l_124883, Jmin(Jmax(0.0, num(n3_124882)), (num(lengthOf(l_124883, SITE(209563))) - 1.0))); }); truthy(t308321) ? t308321 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }))}; call(G.point_7181, undefined, t308317, uint32_t(1)); });
return undefined;
}
// pedal 197770
Value w24263(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124890 = c[0]; Value v_124891 = c[1]; 
return ({ const Value t308351 = (equal(n3_124890, TX(5217)) ? G.setGas_6878 : (equal(n3_124890, TX(5218)) ? G.setBrake_6879 : (equal(n3_124890, TX(3007)) ? Value(function(w24264, "", 1, {}, 2)) : G.pull_6932))); ({ const Value t308352[] = {v_124891}; call(t308351, undefined, t308352, uint32_t(1)); }); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w89, "traffic.js:26 function"},
{(const void*)w158, "carlines.js:79 function"},
{(const void*)w271, "carart.js:1397 function"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)w426, "germanykit.js:11 box"},
{(const void*)w482, "waterface.js:43 function"},
{(const void*)f544, "alpsview.js:27 X"},
{(const void*)f572, "window.js:20 box11"},
{(const void*)w593, "germanyland.js:128 function"},
{(const void*)f738, "road.js:177 height"}, {(const void*)w738, "road.js:177 height"},
{(const void*)w849, "townfolk.js:77 function"},
{(const void*)w965, "figure.js:156 function"},
{(const void*)w1048, "figure.js:212 ratchet"},
{(const void*)w1069, "figure.js:214 probe"},
{(const void*)w1115, "fauna.js:195 function"},
{(const void*)f1207, "stationroom.js:83 put7"},
{(const void*)w1299, "restplace.js:41 function"},
{(const void*)g1348, "stationlocal.js:54 function"}, {(const void*)w1348, "stationlocal.js:54 function"},
{(const void*)w1436, "stationlocal.js:110 function"},
{(const void*)g1540, "stationwild.js:10 function"}, {(const void*)w1540, "stationwild.js:10 function"},
{(const void*)g1571, "stationwild.js:24 function"}, {(const void*)w1571, "stationwild.js:24 function"},
{(const void*)g1590, "stationwild.js:32 function"}, {(const void*)w1590, "stationwild.js:32 function"},
{(const void*)g1653, "stationwild.js:57 function"}, {(const void*)w1653, "stationwild.js:57 function"},
{(const void*)w1671, "stationwild.js:62 function"},
{(const void*)g1718, "stationrest.js:56 function"}, {(const void*)w1718, "stationrest.js:56 function"},
{(const void*)w1757, "stationrest.js:71 function"},
{(const void*)w2051, "weatherview.js:22 function"},
{(const void*)f2084, "roadcut.js:17 band7"},
{(const void*)w2183, "roadpaint.js:69 function"},
{(const void*)f2194, "roadpaint.js:75 e"},
{(const void*)f2317, "roadview.js:392 h5"}, {(const void*)w2317, "roadview.js:392 h5"},
{(const void*)f2360, "roadview.js:471 shimmer"},
{(const void*)f2410, "roadview.js:563 eachTree"},
{(const void*)f2443, "roadview.js:608 sag"},
{(const void*)f2671, "roadview.js:342 fore2"},
{(const void*)w2863, "nevadaland.js:63 function"},
{(const void*)f2917, "nevadaland.js:168 tiles3"},
{(const void*)w2970, "nevadacity.js:154 function"},
{(const void*)f2995, "africahouses.js:29 tank2"},
{(const void*)f3005, "africalittles.js:16 woman"},
{(const void*)w3037, "africaview.js:109 function"},
{(const void*)f3052, "africaview.js:143 grav"},
{(const void*)w3104, "asiaview.js:105 function"},
{(const void*)w3119, "asiaview.js:139 function"},
{(const void*)f3277, "africaplaces.js:199 blanketman"},
{(const void*)f3282, "floridaview.js:64 shoals"},
{(const void*)f3447, "mooncity.js:42 floor6"},
{(const void*)w3530, "mooncity.js:129 function"},
{(const void*)f3563, "mooncity.js:179 y"},
{(const void*)w3611, "mooncity.js:231 function"},
{(const void*)w3619, "mooncity.js:247 PX"},
{(const void*)f3685, "moonlockview.js:107 folk2"},
{(const void*)f3711, "moonrest.js:37 curio"}, {(const void*)w3711, "moonrest.js:37 curio"},
{(const void*)w3742, "dreamview.js:92 function"},
{(const void*)f3744, "dreamview.js:97 at19"},
{(const void*)w3897, "japantokyo.js:177 function"},
{(const void*)f3906, "japantokyo.js:201 traincar"},
{(const void*)f4024, "japanroad.js:31 nearwall"},
{(const void*)w4049, "coarse.js:13 function"},
{(const void*)f4419, "borewall.js:52 mid6"},
{(const void*)f4450, "sites.js:298 digits"},
{(const void*)f4528, "canyon.js:18 canyon"},
{(const void*)w4542, "stakes.js:13 function"},
{(const void*)w4635, "form3.js:146 function"},
{(const void*)w4753, "houses.js:36 body"},
{(const void*)f4774, "houses.js:56 U2"},
{(const void*)f4814, "cast.js:47 portrait"},
{(const void*)w4831, "meet.js:10 wires"},
{(const void*)f4869, "meet.js:87 feet"}, {(const void*)w4869, "meet.js:87 feet"},
{(const void*)f4910, "gate.js:28 line10"},
{(const void*)f4942, "tokyo.js:16 seg2"},
{(const void*)f5036, "skin.js:26 at19"},
{(const void*)w5114, "solid.js:55 function"},
{(const void*)w5214, "solid.js:123 function"},
{(const void*)w5263, "solid.js:160 function"},
{(const void*)w5352, "fork.js:16 function"},
{(const void*)w5388, "crash.js:143 function"},
{(const void*)f5435, "together.js:12 theirs"},
{(const void*)f5532, "plume.js:10 thin2"},
{(const void*)f5658, "builder.js:93 late3"}, {(const void*)w5658, "builder.js:93 late3"},
{(const void*)f5778, "career.js:217 worth"}, {(const void*)w5778, "career.js:217 worth"},
{(const void*)f5848, "career.js:449 driveOffers"},
{(const void*)w5910, "career.js:752 function"},
{(const void*)f5967, "career.js:908 upgrade"},
{(const void*)w6050, "shoprudy.js:33 function"},
{(const void*)w6093, "shopcar.js:50 function"},
{(const void*)w6168, "shopollie.js:65 function"},
{(const void*)f6274, "shophome.js:15 put7"},
{(const void*)w6305, "shophome.js:61 function"},
{(const void*)w6434, "shopshed.js:219 function"},
{(const void*)w6457, "shopshed.js:238 at"},
{(const void*)w6459, "shopshed.js:240 function"},
{(const void*)w6524, "shopshed.js:296 fx"},
{(const void*)f6525, "shopshed.js:300 filmOf"},
{(const void*)f6531, "shoppaint.js:18 painter"},
{(const void*)w6580, "shopacts.js:48 function"},
{(const void*)w6648, "shopacts.js:174 function"},
{(const void*)w6714, "shopdeal.js:113 function"},
{(const void*)w6718, "shopdeal.js:115 function"},
{(const void*)w6761, "shopbig.js:72 function"},
{(const void*)w6790, "storynear.js:90 function"},
{(const void*)f6844, "main.js:180 card4"},
{(const void*)w7050, "draw.js:220 function"},
{(const void*)w7083, "draw.js:256 sort2"},
{(const void*)f7098, "draw.js:269 pour"},
{(const void*)w7109, "draw.js:294 function"},
{(const void*)w7350, "swaps.js:8 bodyOf"},
{(const void*)w7395, "dials.js:86 chrome"},
{(const void*)w7444, "dials.js:151 oilP"},
{(const void*)w7461, "dials.js:186 live"},
{(const void*)w7556, "dials.js:398 back"},
{(const void*)f7634, "dials.js:512 mid6"},
{(const void*)w7679, "clocks.js:18 v"},
{(const void*)w7692, "clocks.js:38 icon"},
{(const void*)w7694, "clocks.js:40 function"},
{(const void*)w7822, "report.js:18 function"},
{(const void*)w7852, "beat.js:11 function"},
{(const void*)w7924, "motion.js:76 metres"},
{(const void*)w7945, "shelter.js:16 within"},
{(const void*)w7954, "wipers.js:10 own"},
{(const void*)w8054, "threewheel.js:36 function"},
{(const void*)w8066, "threewheel.js:54 function"},
{(const void*)w8189, "traffic.js:249 back"},
{(const void*)w8239, "traffic.js:317 nose"},
{(const void*)w8301, "traffic.js:436 lamps"},
{(const void*)w8330, "traffic.js:489 slim2"},
{(const void*)w8502, "eight.js:379 function"},
{(const void*)w8593, "dusk.js:17 seatOf"},
{(const void*)w8614, "dusk.js:32 function"},
{(const void*)w8618, "dusk.js:37 function"},
{(const void*)w8718, "young.js:16 secOf"},
{(const void*)f8725, "young.js:22 m3"},
{(const void*)w8741, "young.js:148 front"},
{(const void*)w8779, "young.js:531 dash"},
{(const void*)w8807, "bikes.js:12 function"},
{(const void*)f9029, "cars3.js:161 p"},
{(const void*)w9085, "cars2.js:203 draw"},
{(const void*)w9117, "groupc.js:13 function"},
{(const void*)w9292, "street.js:47 door"},
{(const void*)w9358, "blades.js:25 function"},
{(const void*)w9592, "germanydom.js:61 domview"},
{(const void*)w9605, "germanydom.js:93 oldmarket"},
{(const void*)w9732, "germanystation.js:72 function"},
{(const void*)w9749, "trains.js:6 n"},
{(const void*)f9776, "alpsview.js:41 q2"},
{(const void*)w10012, "germanyland.js:66 has"},
{(const void*)w10152, "europe.js:23 juniper"},
{(const void*)w10236, "roadside.js:68 rails"},
{(const void*)w10311, "townside.js:32 function"},
{(const void*)w10322, "townside.js:54 high"},
{(const void*)w10342, "townside.js:76 high4"},
{(const void*)w10365, "shadows.js:11 rings"},
{(const void*)w10391, "roadfine.js:40 function"},
{(const void*)w10399, "roadfine.js:47 tuk"},
{(const void*)w10412, "roadfine.js:77 clad2"},
{(const void*)w10444, "roadcars.js:139 hexOf"},
{(const void*)w10563, "roadyard.js:86 function"},
{(const void*)w10571, "roadclose.js:13 lane"},
{(const void*)w10573, "roadclose.js:16 tail"},
{(const void*)w10619, "roadsolid.js:47 turn"},
{(const void*)w10659, "roadroom.js:67 claim"},
{(const void*)w10726, "roadhand.js:184 function"},
{(const void*)w10802, "traffic.js:66 takes"},
{(const void*)w10938, "roadage.js:120 function"},
{(const void*)w10965, "roadage.js:161 function"},
{(const void*)w11032, "figure.js:55 brow"},
{(const void*)w11101, "figure.js:124 board"},
{(const void*)w11225, "stationkinds.js:21 function"},
{(const void*)g11469, "stationplays.js:112 function"}, {(const void*)w11469, "stationplays.js:112 function"},
{(const void*)g11492, "stationplays.js:127 function"}, {(const void*)w11492, "stationplays.js:127 function"},
{(const void*)f11561, "stationlife.js:106 z"},
{(const void*)f11679, "stationlife.js:246 Y"}, {(const void*)w11679, "stationlife.js:246 Y"},
{(const void*)w11698, "stationlife.js:260 dirt"},
{(const void*)w11729, "stationlife.js:264 wheelchair"},
{(const void*)w11812, "shopwrecks.js:1 outside"},
{(const void*)w11865, "shopthings.js:1 pizza"},
{(const void*)f11883, "cloudpaint.js:10 q2"},
{(const void*)w12063, "wild.js:33 step"},
{(const void*)w12118, "wild.js:135 function"},
{(const void*)w12217, "shopthings.js:31 arc"},
{(const void*)w12245, "shopthings.js:87 silencer"},
{(const void*)w12313, "shopwrecks.js:8 function"},
{(const void*)w12342, "shopwrecks.js:87 function"},
{(const void*)w12372, "cropforms.js:6 climber"},
{(const void*)w12416, "roaddust.js:78 haze"},
{(const void*)w12462, "light.js:150 stutter"},
{(const void*)w12487, "stills.js:32 fill"},
{(const void*)w12633, "alpsvillage.js:5 matAt2"},
{(const void*)w12848, "tow.js:4 P23"},
{(const void*)f12928, "nevadaview.js:206 q2"},
{(const void*)w12953, "nevadaview.js:243 freight"},
{(const void*)w13182, "nevadasights.js:38 rockdome"},
{(const void*)w13200, "nevadasights.js:57 tradepost"},
{(const void*)w13283, "nevadasights.js:153 function"},
{(const void*)w13331, "nevadalittles.js:40 sunkcar"},
{(const void*)w13353, "nevadalittles.js:74 balloons"},
{(const void*)w13423, "nevadalittles.js:155 ranger"},
{(const void*)w13467, "nevadacity.js:19 blackpyramid"},
{(const void*)w13507, "nevadacity.js:113 raftcamp"},
{(const void*)w13518, "nevada.js:4 night3"},
{(const void*)w13524, "nevada.js:22 snow"},
{(const void*)w13612, "africahouses.js:58 roofbags"},
{(const void*)w13714, "africalittles.js:97 devil"},
{(const void*)w13760, "africaview.js:45 domes"},
{(const void*)w13774, "africaview.js:56 camping"},
{(const void*)w13879, "africamarket.js:28 shoes"},
{(const void*)w14028, "asiaview.js:278 ruins"},
{(const void*)w14036, "asiaview.js:302 express"},
{(const void*)w14047, "asiaview.js:328 karaoke"},
{(const void*)w14053, "asiaview.js:332 cranes"},
{(const void*)w14107, "asiaview.js:450 function"},
{(const void*)w14165, "asiaplaces.js:177 fumaroles"},
{(const void*)w14268, "africaplaces.js:132 surfers"},
{(const void*)w14416, "africa.js:148 species"},
{(const void*)w14469, "asiabazaar.js:52 function"},
{(const void*)f14492, "asiabazaar.js:76 r4"},
{(const void*)w14572, "floridaview.js:29 soft4"},
{(const void*)w14594, "floridaview.js:127 turn"},
{(const void*)f14610, "floridaview.js:154 q2"},
{(const void*)w14744, "floridaview.js:358 B5"},
{(const void*)w14786, "floridaplaces.js:154 newstower"},
{(const void*)w14798, "floridaplaces.js:163 cigarworks"},
{(const void*)w14809, "floridaplaces.js:176 cathedral"},
{(const void*)w14921, "floridaplaces.js:290 function"},
{(const void*)w15025, "florida.js:155 function"},
{(const void*)w15088, "moonstamp.js:50 roofing"},
{(const void*)w15201, "moontown.js:107 ramp"},
{(const void*)w15238, "mooncity.js:16 b"},
{(const void*)w15343, "moonlockview.js:123 lockFolk"},
{(const void*)w15823, "japanlittles.js:80 pilgrims"},
{(const void*)w15976, "track.js:9 reach6"},
{(const void*)w16001, "track.js:58 room_"},
{(const void*)w16052, "stamps.js:56 one"},
{(const void*)w16054, "stamps.js:58 function"},
{(const void*)f16164, "roofs.js:74 lead"},
{(const void*)w16244, "portal.js:7 near9"},
{(const void*)w16285, "sites.js:52 tent"},
{(const void*)w16294, "sites.js:64 horn"},
{(const void*)w16313, "sites.js:90 shrine"},
{(const void*)w16520, "moon.js:38 roof"},
{(const void*)w16543, "moon.js:66 field"},
{(const void*)w16544, "moon.js:66 MOUTH"},
{(const void*)w16565, "moon.js:76 function"},
{(const void*)w16602, "moon.js:114 function"},
{(const void*)w16651, "moon.js:152 function"},
{(const void*)w16677, "moon.js:158 o"},
{(const void*)w16750, "moon.js:221 function"},
{(const void*)f16753, "moon.js:222 u"},
{(const void*)f16761, "moon.js:235 plate6"},
{(const void*)w16792, "form3.js:88 ccw"},
{(const void*)w16877, "loose.js:50 move"},
{(const void*)w16950, "scene.js:54 left_"},
{(const void*)w17023, "scene.js:187 piece"},
{(const void*)w17084, "scene.js:231 function"},
{(const void*)w17181, "scene.js:321 function"},
{(const void*)w17197, "scene.js:349 sg"},
{(const void*)w17239, "scene.js:401 along"},
{(const void*)f17259, "scene.js:435 u"}, {(const void*)w17259, "scene.js:435 u"},
{(const void*)f17276, "scene.js:458 pt"},
{(const void*)w17347, "pen.js:40 lamp"},
{(const void*)w17384, "out.js:15 tri"},
{(const void*)w17438, "fleet.js:18 specOf"},
{(const void*)w17458, "maker.js:31 function"},
{(const void*)w17573, "moonview.js:75 function"},
{(const void*)w17628, "rubber.js:23 left"},
{(const void*)w17671, "fall.js:8 constructor"},
{(const void*)w17680, "fall.js:35 ball"},
{(const void*)w17708, "hall.js:10 function"},
{(const void*)w17904, "glass.js:84 pearls"},
{(const void*)w17932, "heat.js:4 noise3"},
{(const void*)w18107, "scene.js:626 function"},
{(const void*)w18157, "crash.js:116 card"},
{(const void*)w18212, "strip.js:13 constructor"},
{(const void*)w18270, "order.js:4 function"},
{(const void*)w18417, "link.js:64 row"},
{(const void*)w18517, "eveningroad.js:35 step"},
{(const void*)w18525, "evening.js:16 headStart"},
{(const void*)w18615, "crowd.js:217 function"},
{(const void*)w18622, "crowd.js:229 pick"},
{(const void*)w18672, "surroundlife.js:6 lim3"},
{(const void*)w18684, "surroundlife.js:16 function"},
{(const void*)w18807, "surroundlife.js:145 function"},
{(const void*)w18842, "surroundlife.js:182 function"},
{(const void*)w18906, "surround.js:39 function"},
{(const void*)w18964, "surround.js:99 function"},
{(const void*)w19043, "surround.js:166 function"},
{(const void*)w19077, "surround.js:222 function"},
{(const void*)w19129, "station.js:37 long"},
{(const void*)w19137, "station.js:37 function"},
{(const void*)w19249, "radio.js:34 function"},
{(const void*)w19256, "radio.js:40 step"},
{(const void*)w19283, "announcer.js:46 local"},
{(const void*)w19288, "announcer.js:50 drop"},
{(const void*)w19305, "announcer.js:67 function"},
{(const void*)w19315, "announcer.js:74 fits"},
{(const void*)w19383, "stage.js:24 function"},
{(const void*)w19399, "stage.js:72 says"},
{(const void*)w19414, "stage.js:107 function"},
{(const void*)f19491, "venue.js:76 white2"},
{(const void*)w19504, "venue.js:107 function"},
{(const void*)w19516, "venue.js:119 function"},
{(const void*)w19638, "roaddock.js:64 edge"},
{(const void*)w19680, "heard.js:14 leave"},
{(const void*)w19688, "reins.js:8 clamp34"},
{(const void*)w19735, "offroad.js:4 ease15"},
{(const void*)w19764, "tour.js:23 id"},
{(const void*)w19771, "tour.js:32 start"},
{(const void*)w19842, "tour.js:203 beside"},
{(const void*)w19974, "hello.js:45 close"},
{(const void*)w20115, "heat.js:57 bump"},
{(const void*)w20132, "yearday.js:3 seasonOf"},
{(const void*)w20144, "story.js:24 told3"},
{(const void*)w20203, "story.js:133 then"},
{(const void*)w20457, "career.js:81 useNames"},
{(const void*)w20619, "career.js:485 fit2"},
{(const void*)w20655, "career.js:497 ok"},
{(const void*)w20672, "career.js:501 title"},
{(const void*)w20702, "career.js:547 evening"},
{(const void*)w20713, "career.js:555 function"},
{(const void*)w20944, "career.js:1015 function"},
{(const void*)w20947, "career.js:1017 function"},
{(const void*)w20996, "career.js:1050 market"},
{(const void*)w21000, "career.js:1051 function"},
{(const void*)w21040, "career.js:1075 ctx"},
{(const void*)w21042, "career.js:1075 n"},
{(const void*)w21096, "careerrun.js:102 rival"},
{(const void*)w21143, "shoprudy.js:66 function"},
{(const void*)w21225, "shopmarta.js:50 function"},
{(const void*)w21241, "shopway.js:26 at"},
{(const void*)w21281, "shopunder.js:8 function"},
{(const void*)w21317, "shopollie.js:79 function"},
{(const void*)w21414, "shopollie.js:182 at"},
{(const void*)w21572, "shophome.js:85 function"},
{(const void*)w21583, "shophome.js:92 function"},
{(const void*)w21649, "shophome.js:140 at"},
{(const void*)w21671, "shopshed.js:5 extras"},
{(const void*)w21694, "shopshed.js:55 plan"},
{(const void*)w21731, "shopshed.js:101 screen4"},
{(const void*)w21770, "shopshed.js:156 function"},
{(const void*)w21820, "shopacts.js:169 function"},
{(const void*)w22064, "shop.js:47 function"},
{(const void*)w22174, "shopview.js:37 function"},
{(const void*)w22199, "shopdeal.js:38 function"},
{(const void*)w22224, "shopdeal.js:58 look5"},
{(const void*)w22310, "firstplaces.js:12 hen"},
{(const void*)w22315, "firstplaces.js:13 function"},
{(const void*)w22536, "tin.js:40 function"},
{(const void*)w22574, "tin.js:103 block"},
{(const void*)w22586, "tin.js:110 function"},
{(const void*)w22682, "weekcard.js:88 live"},
{(const void*)w22776, "weekcard.js:150 live"},
{(const void*)w22802, "weekcard.js:170 tint"},
{(const void*)w22820, "weekcard.js:182 live"},
{(const void*)w22887, "storyart.js:34 clockface"},
{(const void*)w22924, "storyart.js:68 function"},
{(const void*)w23029, "storyart.js:128 village"},
{(const void*)w23046, "storyart.js:135 lineday"},
{(const void*)w23057, "storyart.js:139 inspect"},
{(const void*)w23182, "storyart.js:201 live"},
{(const void*)w23280, "storyart.js:247 function"},
{(const void*)w23306, "storyview.js:39 hang"},
{(const void*)w23392, "roadcards.js:45 europe"},
{(const void*)w23417, "roadcards.js:59 function"},
{(const void*)w23418, "roadcards.js:59 live"},
{(const void*)w23471, "roadcards.js:102 out"},
{(const void*)w23492, "roadcards.js:119 at19"},
{(const void*)w23515, "careerview.js:72 function"},
{(const void*)w23542, "careerview.js:104 function"},
{(const void*)w23556, "careerview.js:125 way"},
{(const void*)w23586, "careerview.js:153 function"},
{(const void*)w23728, "storyvoice.js:24 function"},
{(const void*)w23876, "main.js:300 off2"},
{(const void*)w23940, "main.js:348 togAbs"},
{(const void*)f23988, "main.js:400 item"}, {(const void*)w23988, "main.js:400 item"},
{(const void*)w24097, "main.js:474 controls"},
{(const void*)w24149, "main.js:539 key"},
{(const void*)w24169, "main.js:553 shift"},
{(const void*)w24251, "main.js:624 still_"},
{(const void*)w24252, "main.js:625 pageNow"},
{(const void*)w24253, "main.js:626 keep3"},
{(const void*)w24263, "main.js:633 pedal"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
