#include "game.hpp"
// function 9036
Value w22(const Call& c) { (void)c;     Value p_7681 = c[0]; Value q2_7682 = c[1]; 
return Value(({ Value t228 = get(p_7681, NM(7), SITE(149)); (num(t228) - num(get(q2_7682, NM(7), SITE(150)))); }));
}
// stream 10149
Value f61(Value time_7944, double rate_7945, double j_7946, Value n3_7947, Value off3_7948) { Globals& G = *now_; if (missing(off3_7948)) off3_7948 = Value(0.0); 
double p_7949 = (num(time_7944) * rate_7945); double A3_7950 = Jmin((0.42 / num(n3_7947)), 0.15); double q2_7951 = ((j_7946 * 1.71) + (num(off3_7948) * 5.3));
return ({ const Value t641[] = {add(add(Value((p_7949 + (j_7946 / num(n3_7947)))), off3_7948), Value((A3_7950 * ((0.6 * std::sin(((p_7949 * 3.9) + (q2_7951 * 2.3)))) + (0.4 * std::sin((((p_7949 * 2.3) + (q2_7951 * 4.1)) + 1.0)))))))}; call(G.frac_397, undefined, t641, uint32_t(1)); });
}
// function 10155
Value w63(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7955 = c.fn->held_()[0]; const Value j_7954 = c.fn->held_()[1]; const double k_7957 = num(c.fn->held_()[2]);  Value e_7958 = c[0]; 
return ({ const Value t646[] = {Value((({ double t647 = double(i32(num(seed2_7955)) | i32(0.0)); (t647 + (97.0 * num(e_7958))); }) + 33.0)), j_7954, Value(k_7957)}; call(G.hash_259, undefined, t646, uint32_t(3)); });
}
// function 13372
Value w234(const Call& c) { (void)c;     Value q2_9349 = c[0]; 
return Value(less(element(q2_9349, 1.0), Value(10.0), 0));
}
// foot8 15379
double f267(double q2_9599, Value a2_9593, Value y_9547, double W9_9551, Value m3_9545, double H6_9552, Value i_9539) { 
return ((({ Value t3646 = element(a2_9593, 1.0); (num(t3646) - (num(y_9547) - (f263((1.0 + (q2_9599 / W9_9551)), H6_9552, i_9539) * num(m3_9545)))); }) / num(m3_9545)) - 2.0);
}
// box10 16447
Value f286(double x_9785, double y_9786, double u_9787, double v_9788, Value q2_9789, double up6_9790, Value P15_9767, Value a2_9768, double b_9769, Value K_9766, Value L3_9774, Value on13_9773) { 
return ({ const Value t4023 = P15_9767; ({ const Value t4024[] = {add(a2_9768, Value(x_9785)), Value((b_9769 + y_9786)), Value(u_9787), Value(v_9788), f283(q2_9789, up6_9790, K_9766, L3_9774, on13_9773), Value(false)}; invoke(t4023, NM(112), SITE(2566), t4024, uint32_t(6)); }); });
}
// vary 20415
Value f330(Value x2_10182, Box* seed2_10028, Value id_10096) { Globals& G = *now_; 
return ({ const Value t5035[] = {Value(0.35), Value(1.55), ({ const Value t5036[] = {({ const Value t5037[] = {seed2_10028->v, add(Value(51.0), id_10096), Value((num(x2_10182) / 6500.0))}; call(G.noise_260, undefined, t5037, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_258, undefined, t5036, uint32_t(3)); })}; call(G.mix3_256, undefined, t5035, uint32_t(3)); });
}
// put7 20563
Value f342(Value kind4_10275, Value x2_10276, Value o_10277, Value c2_10097, Value items_10139) { if (missing(o_10277)) o_10277 = Value(object()); 
Value it_10278 = ({ Obj* t5124 = object(4); t5124->put(NM(57), kind4_10275); t5124->put(NM(78), add(get(c2_10097, NM(128), SITE(3235)), x2_10276)); t5124->put(NM(7), x2_10276); copyInto(t5124, o_10277); Value{t5124}; });
(void)({ const Value t5125 = items_10139; ({ const Value t5126[] = {it_10278}; invoke(t5125, NM(2), SITE(3236), t5126, uint32_t(1)); }); });
return it_10278;
}
Value w342(const Call& c) { (void)c; const Value c2_10097 = c.fn->held_()[0]; const Value items_10139 = c.fn->held_()[1]; return Value(f342(c[0], c[1], c[2], c2_10097, items_10139)); }
// function 20732
Value w380(const Call& c) { (void)c;   const Value c2_10097 = c.fn->held_()[0]; const Value put7_10142 = c.fn->held_()[1]; const Value items_10139 = c.fn->held_()[2]; Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_10389 = c[0]; Value i_10390 = c[1]; 
if (truthy(({ const Value t5236 = i_10390; truthy(t5236) ? t5236 : Value(({ Value t5235 = get(f407(c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028), NM(119), SITE(3314)); !equal(t5235, get(c2_10097, NM(119), SITE(3315))); })); }))) {
(void)({ Value t5238 = ({ Value t5237 = get(l_10389, NM(7), SITE(3316)); add(t5237, Value((truthy(i_10390) ? 0.0 : 20.0))); }); f342(TX(228), t5238, made(SHAPE(67), {get(l_10389, NM(187), SITE(3317))}), c2_10097, items_10139); });
}
return undefined;
}
// lone3 20739
Value f382(Value out10_10393, Value put7_10394, Box* seed2_10028) { 
const Value t5240 = listOf(get(get(out10_10393, NM(120), SITE(3320)), NM(502), SITE(3321))); Value what_10395 = element(t5240, 0.0); Value z0_10396 = element(t5240, 1.0); Value z1_10397 = element(t5240, 2.0); Value gap3_10398 = element(t5240, 3.0); Value by3_10399 = element(t5240, 4.0); Value was_10401 = Value(array());
(void)({ const Value t5243 = ({ const Value t5241 = get(out10_10393, NM(466), SITE(3322)); ({ const Value t5242[] = {Value(function(w388, "", 1, {}, 2))}; invoke(t5241, NM(53), SITE(3323), t5242, uint32_t(1)); }); }); ({ const Value t5244[] = {Value(function(w389, "", 2, {by3_10399, z0_10396, z1_10397, Value(reinterpret_cast<uint64_t>(seed2_10028), 0), out10_10393, was_10401, what_10395, put7_10394}, 2))}; invoke(t5243, NM(21), SITE(3324), t5244, uint32_t(1)); }); });
{ double i_10418 = 0.0;
for (; ({ double t5246 = ((i_10418 + 1.0) * num(gap3_10398)); less(Value(t5246), get(out10_10393, NM(191), SITE(3325)), 0); }); (i_10418 = (i_10418 + 1.0))) {
{
double x_10419 = (({ double t5247 = (i_10418 + 0.15); (t5247 + (0.7 * num(f383(5.0, Value(i_10418), seed2_10028, out10_10393)))); }) * num(gap3_10398));
if (truthy(f384(Value(x_10419), 130.0, out10_10393, was_10401, what_10395))) {
(void)({ Value t5249 = add(z0_10396, Value(({ double t5248 = (num(z1_10397) - num(z0_10396)); (t5248 * num(f383(6.0, Value(i_10418), seed2_10028, out10_10393))); }))); f387(Value(x_10419), t5249, 7.0, Value(i_10418), was_10401, put7_10394, what_10395, seed2_10028, out10_10393); });
}
}
} }
return undefined;
}
// joint3 20375
Value f420(Value c2_10519, Box* levels_10039, Box* wished_10052, Box* REG_10031, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028) { 
return ({ Value t5419 = f415(get(c2_10519, NM(381), SITE(3475)), levels_10039, wished_10052, REG_10031, journeys9_10038, JOURNEYS_10032, seed2_10028); element(t5419, get(c2_10519, NM(140), SITE(3476))); });
}
// headload 28045
Value w712(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value S37_11920 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value disc_11919 = c.fn->held_()[3];   
(void)({ const Value t8915[] = {listed({listed({Value((num(element(S37_11920, 0.0)) - 0.26)), add(element(S37_11920, 1.0), Value(0.34))}), listed({add(element(S37_11920, 0.0), Value(0.32)), add(element(S37_11920, 1.0), Value(0.34))}), listed({add(element(S37_11920, 0.0), Value(0.24)), add(element(S37_11920, 1.0), Value(0.52))}), listed({Value((num(element(S37_11920, 0.0)) - 0.18)), add(element(S37_11920, 1.0), Value(0.52))})}), ({ const Value t8916[] = {TX(532)}; call(tint4_11915, undefined, t8916, uint32_t(1)); })}; call(area5_11918, undefined, t8915, uint32_t(2)); });
{ double i_11984 = 0.0;
for (; (i_11984 < 4.0); (i_11984 = (i_11984 + 1.0))) {
(void)({ const Value t8918[] = {Value(({ double t8919 = (num(element(S37_11920, 0.0)) - 0.15); (t8919 + (i_11984 * 0.12)); })), add(element(S37_11920, 1.0), Value(0.55)), Value(0.07), ({ const Value t8920[] = {({ Value t8921 = listed({TX(445), TX(533), TX(526), TX(445)}); element(t8921, i_11984); })}; call(tint4_11915, undefined, t8920, uint32_t(1)); }), Value(false)}; call(disc_11919, undefined, t8918, uint32_t(5)); });
} }
return undefined;
}
// function 32905
Value w909(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13538 = c.fn->held_()[0]; const Value i_13534 = c.fn->held_()[1]; const Value K_13533 = c.fn->held_()[2]; const Value T5_13551 = c.fn->held_()[3]; const Value live3_13536 = c.fn->held_()[4]; const Value box10_13547 = c.fn->held_()[5];  Value B13_13556 = c[0]; 
Value R4_13557 = ({ const Value t13920[] = {world_13538, i_13534}; call(G.roomOf_1302, undefined, t13920, uint32_t(2)); });
if (truthy(R4_13557)) {
(void)({ const Value t13921[] = {K_13533, B13_13556, T5_13551, R4_13557, made(SHAPE(114), {({ const Value t13922 = get(i_13534, NM(136), SITE(8994)); truthy(t13922) ? t13922 : Value(1.0); }), ({ Value t13924; t13924 = ({ const Value t13925 = live3_13536; if (t13925.none()) goto L13923; get(t13925, NM(445), SITE(8995)); }); L13923: t13924; }), ({ const Value t13929 = ({ Value t13927; t13927 = ({ const Value t13928 = live3_13536; if (t13928.none()) goto L13926; invoke(t13928, NM(921), SITE(8996), nullptr, uint32_t(0)); }); L13926: t13927; }); truthy(t13929) ? t13929 : Value(array()); }), box10_13547})}; call(G.drawRoom_6494, undefined, t13921, uint32_t(5)); });
}
return undefined;
}
// tint4 33498
Value f921(Value q2_13626, Value K_13602) { Globals& G = *now_; 
return ({ const Value t14124 = K_13602; ({ const Value t14125[] = {({ const Value t14126 = K_13602; ({ const Value t14127[] = {({ const Value t14128 = K_13602; ({ const Value t14129[] = {({ const Value t14130 = get(K_13602, NM(191), SITE(9141)); ({ const Value t14131[] = {({ const Value t14132[] = {q2_13626}; call(G.hx3_1292, undefined, t14132, uint32_t(1)); })}; invoke(t14130, NM(296), SITE(9142), t14131, uint32_t(1)); }); }), get(get(K_13602, NM(191), SITE(9143)), NM(79), SITE(9144)), Value((0.25 * num(get(get(K_13602, NM(191), SITE(9145)), NM(223), SITE(9146)))))}; invoke(t14128, NM(263), SITE(9147), t14129, uint32_t(3)); }); }), ({ const Value t14133[] = {({ const Value t14134[] = {q2_13626}; call(G.hx3_1292, undefined, t14134, uint32_t(1)); })}; call(G.lampOn_1295, undefined, t14133, uint32_t(1)); }), Value((0.8 * num(get(get(K_13602, NM(191), SITE(9148)), NM(223), SITE(9149)))))}; invoke(t14126, NM(263), SITE(9150), t14127, uint32_t(3)); }); })}; invoke(t14124, NM(262), SITE(9151), t14125, uint32_t(1)); }); });
}
Value w921(const Call& c) { (void)c; const Value K_13602 = c.fn->held_()[0]; return Value(f921(c[0], K_13602)); }
// playground 33835
Value f975(Value K_13878, Value B13_13879, Value P15_13880, Value r_13881) { Globals& G = *now_; 
Value wood4_13882 = ({ const Value t14670[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_13880, undefined, t14670, uint32_t(1)); }); Value red_13883 = ({ const Value t14671[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_13880, undefined, t14671, uint32_t(1)); }); double a2_13884 = ({ double t14678 = std::sin((num(get(K_13878, NM(153), SITE(9495))) * 1.9)); (t14678 * num(({ const Value t14672[] = {Value((num(({ const Value t14677 = ({ const Value t14676 = ({ Value t14674; t14674 = ({ const Value t14675 = get(get(K_13878, NM(150), SITE(9496)), NM(301), SITE(9497)); if (t14675.none()) goto L14673; get(t14675, NM(940), SITE(9498)); }); L14673: t14674; }); !t14676.none() ? t14676 : get(get(K_13878, NM(150), SITE(9499)), NM(301), SITE(9500)); }); !t14677.none() ? t14677 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_255, undefined, t14672, uint32_t(3)); }))); });
(void)({ const Value t14679 = B13_13879; ({ const Value t14680[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B13_13879, NM(264), SITE(9501)))))), Value(1.0), wood4_13882}; invoke(t14679, NM(275), SITE(9502), t14680, uint32_t(4)); }); });
for (Walk t14681(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t14681.next();) { const Value t14682 = listOf(t14681.now()); Value x_13885 = element(t14682, 0.0); Value k_13886 = element(t14682, 1.0);
{
Value X_13887 = add(x_13885, Value((1.7 * std::sin((a2_13884 * num(k_13886)))))); double Y_13888 = (2.2 - (1.7 * std::cos((a2_13884 * num(k_13886)))));
(void)({ const Value t14683 = B13_13879; ({ const Value t14684[] = {listed({listed({listed({Value((num(x_13885) - 0.14)), Value(2.2)}), listed({Value((num(X_13887) - 0.14)), Value(Y_13888)})}), listed({listed({add(x_13885, Value(0.14)), Value(2.2)}), listed({add(X_13887, Value(0.14)), Value(Y_13888)})})}), Value(1.0), Value(0.8)}; invoke(t14683, NM(275), SITE(9503), t14684, uint32_t(3)); }); });
(void)({ const Value t14685 = B13_13879; ({ const Value t14686[] = {Value((num(X_13887) - 0.22)), Value((Y_13888 - 0.04)), Value(0.44), Value(0.07), red_13883}; invoke(t14685, NM(244), SITE(9504), t14686, uint32_t(5)); }); });
}
}
(void)({ const Value t14687 = B13_13879; ({ const Value t14688[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_13882, Value(false)}; invoke(t14687, NM(244), SITE(9505), t14688, uint32_t(6)); }); });
(void)({ const Value t14689 = B13_13879; ({ const Value t14690[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_13882, Value(false)}; invoke(t14689, NM(244), SITE(9506), t14690, uint32_t(6)); }); });
(void)({ const Value t14691 = B13_13879; ({ const Value t14692[] = {({ const Value t14693 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t14694[] = {Value(function(w976, "", 1, {}, 2))}; invoke(t14693, NM(16), SITE(9507), t14694, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t14691, NM(275), SITE(9508), t14692, uint32_t(3)); }); });
(void)({ const Value t14695 = B13_13879; ({ const Value t14696[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_13883}; invoke(t14695, NM(306), SITE(9509), t14696, uint32_t(2)); }); });
(void)({ r_13881; undefined; });
return undefined;
}
// function 34250
Value w999(const Call& c) { (void)c;   const Value S37_13963 = c.fn->held_()[0];  Value a2_13965 = c[0]; Value i_13966 = c[1]; 
return ({ const Value t15302 = a2_13965; ({ const Value t15303[] = {add(Value((num(get(S37_13963, NM(7), SITE(9789))) - 1.5)), i_13966), get(S37_13963, NM(138), SITE(9790))}; invoke(t15302, NM(958), SITE(9791), t15303, uint32_t(2)); }); });
}
// when 34473
Value w1044(const Call& c) { (void)c;     Value N8_14055 = c[0]; 
return Value(less(get(N8_14055, NM(301), SITE(10085)), Value(8.0), 1));
}
// function 34492
Value w1051(const Call& c) { (void)c;     Value b_14068 = c[0]; 
return Value(({ const double t15823 = (-1.0); set(b_14068, NM(144), Value(t15823), SITE(10136)); t15823; }));
}
// function 35379
Value w1201(const Call& c) { (void)c;     Value b_14374 = c[0]; 
return ({ const Value t17794 = b_14374; ({ const Value t17795[] = {Value(1.0)}; invoke(t17794, NM(964), SITE(11452), t17795, uint32_t(1)); }); });
}
// function 36209
static Sleeper g1287(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14579 = c[0]; 
Value D10_14580 = ({ const Value t19536[] = {S37_14579}; call(G.door_1350, undefined, t19536, uint32_t(1)); }); Value g_14581 = ({ const Value t19537 = S37_14579; ({ const Value t19538[] = {TX(1100), null, made(SHAPE(227), {Value((num(element(get(S37_14579, NM(347), SITE(12685)), 0.0)) - 3.0)), get(G.Z_1366, NM(141), SITE(12686)), Value(1.15), Value(3.0)})}; invoke(t19537, NM(961), SITE(12687), t19538, uint32_t(3)); }); });
(void)({ const double t19539 = 1.0; set(g_14581, NM(144), Value(t19539), SITE(12688)); t19539; });
(void)({ const Value t19540 = S37_14579; ({ const Value t19541[] = {({ const Value t19542 = g_14581; ({ const Value t19543[] = {Value((num(D10_14580) - 2.2)), get(G.Z_1366, NM(141), SITE(12689)), made(SHAPE(208), {Value(0.8)})}; invoke(t19542, NM(958), SITE(12690), t19543, uint32_t(3)); }); })}; invoke(t19540, NM(342), SITE(12691), t19541, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19544 = S37_14579; ({ const Value t19545[] = {Value(6.0)}; invoke(t19544, NM(894), SITE(12692), t19545, uint32_t(1)); }); })});
Value a2_14582 = ({ const Value t19546 = S37_14579; ({ const Value t19547[] = {TX(778), TX(250)}; invoke(t19546, NM(960), SITE(12693), t19547, uint32_t(2)); }); });
(void)({ const Value t19548 = TX(717); set(a2_14582, NM(58), t19548, SITE(12694)); t19548; });
(void)(co_await Each{({ const Value t19549 = a2_14582; ({ const Value t19550[] = {D10_14580, get(G.Z_1366, NM(141), SITE(12695))}; invoke(t19549, NM(958), SITE(12696), t19550, uint32_t(2)); }); })});
(void)({ const double t19551 = (-1.0); set(a2_14582, NM(144), Value(t19551), SITE(12697)); t19551; });
(void)(co_await Each{({ const Value t19552 = a2_14582; ({ const Value t19553[] = {TX(768), Value(4.0), made(SHAPE(119), {TX(717)})}; invoke(t19552, NM(962), SITE(12698), t19553, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19554 = S37_14579; ({ const Value t19555[] = {Value(function(w1288, "", 0, {g_14581}, 2)), Value(40.0)}; invoke(t19554, NM(975), SITE(12699), t19555, uint32_t(2)); }); })});
(void)({ const Value t19556 = S37_14579; ({ const Value t19557[] = {TX(1100), Value((-8.0)), g_14581}; invoke(t19556, NM(943), SITE(12700), t19557, uint32_t(3)); }); });
(void)({ const Value t19558 = ({ 0.0; undefined; }); set(a2_14582, NM(58), t19558, SITE(12701)); t19558; });
(void)({ const Value t19559 = S37_14579; ({ const Value t19560[] = {TX(1090), Value((-8.0)), a2_14582}; invoke(t19559, NM(943), SITE(12702), t19560, uint32_t(3)); }); });
(void)({ const Value t19561 = TX(1054); set(a2_14582, NM(143), t19561, SITE(12703)); t19561; });
(void)(co_await Each{({ const Value t19562 = S37_14579; ({ const Value t19563[] = {Value(0.8)}; invoke(t19562, NM(894), SITE(12704), t19563, uint32_t(1)); }); })});
if (truthy(get(get(S37_14579, NM(909), SITE(12705)), NM(445), SITE(12706)))) {
(void)({ const Value t19564 = S37_14579; ({ const Value t19565[] = {({ const Value t19566 = Value(function(w1289, "", 0, {a2_14582, D10_14580}, 0)); call(t19566, undefined, nullptr, uint32_t(0)); })}; invoke(t19564, NM(342), SITE(12707), t19565, uint32_t(1)); }); });
} else {
(void)({ const bool t19567 = true; set(a2_14582, NM(992), Value(t19567), SITE(12708)); t19567; });
}
(void)({ const Value t19568 = S37_14579; ({ const Value t19569[] = {TX(1239), Value((-12.0)), a2_14582}; invoke(t19568, NM(943), SITE(12709), t19569, uint32_t(3)); }); });
Value l_14583 = listed({({ const Value t19570 = S37_14579; ({ const Value t19571[] = {TX(778), TX(9)}; invoke(t19570, NM(960), SITE(12710), t19571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19572 = element(l_14583, 0.0); ({ const Value t19573[] = {add(D10_14580, Value(4.0)), get(G.Z_1366, NM(141), SITE(12711))}; invoke(t19572, NM(958), SITE(12712), t19573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19574 = element(l_14583, 0.0); ({ const Value t19575[] = {TX(714), Value(4.0), made(SHAPE(236), {TX(68), Value((-1.0))})}; invoke(t19574, NM(962), SITE(12713), t19575, uint32_t(3)); }); })});
Value w_14584 = ({ const Value t19576 = S37_14579; ({ const Value t19577[] = {({ Obj* t19578 = object(6); copyInto(t19578, ({ const Value t19579 = S37_14579; ({ const Value t19580[] = {TX(766)}; invoke(t19579, NM(949), SITE(12714), t19580, uint32_t(1)); }); })); t19578->put(NM(91), TX(1256)); t19578->put(NM(97), TX(1257)); t19578->put(NM(103), Value(2.0)); t19578->put(NM(104), TX(1257)); t19578->put(NM(164), Value(1.0)); Value{t19578}; }), TX(13)}; invoke(t19576, NM(960), SITE(12715), t19577, uint32_t(2)); }); });
(void)({ const Value t19581 = TX(254); set(w_14584, NM(58), t19581, SITE(12716)); t19581; });
(void)(co_await Each{({ const Value t19582 = w_14584; ({ const Value t19583[] = {Value((num(get(g_14581, NM(7), SITE(12717))) - 2.4)), get(G.Z_1366, NM(141), SITE(12718))}; invoke(t19582, NM(958), SITE(12719), t19583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19584 = w_14584; ({ const Value t19585[] = {TX(883), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t19584, NM(962), SITE(12720), t19585, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19586 = w_14584; ({ const Value t19587[] = {TX(1032), Value(4.0), made(SHAPE(210), {Value(1.0)})}; invoke(t19586, NM(962), SITE(12721), t19587, uint32_t(3)); }); })});
(void)({ const Value t19588 = S37_14579; ({ const Value t19589[] = {TX(1248), Value((-12.0)), g_14581}; invoke(t19588, NM(943), SITE(12722), t19589, uint32_t(3)); }); });
(void)({ const double t19590 = (-1.0); set(g_14581, NM(144), Value(t19590), SITE(12723)); t19590; });
(void)(co_await Each{({ const Value t19591 = S37_14579; ({ const Value t19592[] = {({ const Value t19593 = w_14584; ({ const Value t19594[] = {Value((num(element(get(S37_14579, NM(347), SITE(12724)), 0.0)) - 4.0)), get(G.Z_1366, NM(141), SITE(12725)), made(SHAPE(208), {Value(0.9)})}; invoke(t19593, NM(958), SITE(12726), t19594, uint32_t(3)); }); }), ({ const Value t19595 = Value(function(w1290, "", 0, {S37_14579, g_14581}, 0)); call(t19595, undefined, nullptr, uint32_t(0)); })}; invoke(t19591, NM(299), SITE(12727), t19592, uint32_t(2)); }); })});
(void)({ const bool t19597 = ({ const bool t19596 = true; set(w_14584, NM(968), Value(t19596), SITE(12728)); t19596; }); set(g_14581, NM(968), Value(t19597), SITE(12729)); t19597; });
(void)({ const bool t19598 = false; set(a2_14582, NM(992), Value(t19598), SITE(12730)); t19598; });
(void)({ const double t19599 = 0.0; set(a2_14582, NM(486), Value(t19599), SITE(12731)); t19599; });
(void)(co_await Each{({ const Value t19600 = a2_14582; ({ const Value t19601[] = {add(D10_14580, Value(0.6)), get(G.Z_1366, NM(141), SITE(12732))}; invoke(t19600, NM(958), SITE(12733), t19601, uint32_t(2)); }); })});
(void)({ const Value t19602 = S37_14579; ({ const Value t19603[] = {TX(1069), Value((-14.0)), a2_14582}; invoke(t19602, NM(943), SITE(12734), t19603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19604 = S37_14579; ({ const Value t19605[] = {({ const Value t19606 = a2_14582; ({ const Value t19607[] = {TX(1078), Value(3.0)}; invoke(t19606, NM(962), SITE(12735), t19607, uint32_t(2)); }); }), ({ const Value t19608 = element(l_14583, 0.0); ({ const Value t19609[] = {TX(910), Value(2.0)}; invoke(t19608, NM(962), SITE(12736), t19609, uint32_t(2)); }); })}; invoke(t19604, NM(299), SITE(12737), t19605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19610 = S37_14579; ({ const Value t19611[] = {({ const Value t19612 = a2_14582; ({ const Value t19613[] = {Value(1.0)}; invoke(t19612, NM(964), SITE(12738), t19613, uint32_t(1)); }); }), ({ const Value t19614 = element(l_14583, 0.0); ({ const Value t19615[] = {Value(1.0)}; invoke(t19614, NM(964), SITE(12739), t19615, uint32_t(1)); }); })}; invoke(t19610, NM(299), SITE(12740), t19611, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36715
Value w1342(const Call& c) { (void)c;   const Value S37_14716 = c.fn->held_()[0];  Value __14719 = c[0]; Value i_14720 = c[1]; 
Value a2_14721 = ({ const Value t20465 = S37_14716; ({ const Value t20466[] = {({ const Value t20467 = S37_14716; ({ const Value t20468[] = {TX(991), TX(765), TX(815), TX(991), TX(812)}; invoke(t20467, NM(959), SITE(13285), t20468, uint32_t(5)); }); }), TX(13)}; invoke(t20465, NM(960), SITE(13286), t20466, uint32_t(2)); }); });
(void)({ const Value t20469 = a2_14721; const Value t20471 = get(t20469, NM(7), SITE(13287)); const double t20472 = (num(t20471) - num(i_14720)); set(t20469, NM(7), Value(t20472), SITE(13288)); t20472; });
return a2_14721;
}
// function 37457
static Sleeper g1425(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14975 = c[0]; 
Value l_14976 = ({ const Value t22077[] = {S37_14975, listed({TX(766), TX(991), TX(40), TX(812)}), ({ const Value t22078 = S37_14975; ({ const Value t22079[] = {Value(1.0), Value(2.0)}; invoke(t22078, NM(959), SITE(14330), t22079, uint32_t(2)); }); })}; call(G.group4_1362, undefined, t22077, uint32_t(3)); });
(void)(co_await Each{({ const Value t22080 = S37_14975; ({ Arr* t22081 = array(1); spread(t22081, ({ const Value t22082 = l_14976; ({ const Value t22083[] = {Value(function(w1426, "", 2, {}, 2))}; invoke(t22082, NM(16), SITE(14331), t22083, uint32_t(1)); }); })); const Value t22081r = invoke(t22080, NM(299), SITE(14332), t22081->a, uint32_t(t22081->n)); keep(t22081); t22081r; }); })});
(void)({ const Value t22084 = l_14976; ({ const Value t22085[] = {Value(function(w1427, "", 2, {}, 2))}; invoke(t22084, NM(21), SITE(14333), t22085, uint32_t(1)); }); });
{ double i_14981 = 0.0;
for (; (i_14981 < 3.0); (i_14981 = (i_14981 + 1.0))) {
(void)(co_await Each{({ const Value t22087 = S37_14975; ({ Arr* t22088 = array(1); spread(t22088, ({ const Value t22089 = l_14976; ({ const Value t22090[] = {Value(function(w1428, "", 2, {S37_14975}, 2))}; invoke(t22089, NM(16), SITE(14334), t22090, uint32_t(1)); }); })); const Value t22088r = invoke(t22087, NM(299), SITE(14335), t22088->a, uint32_t(t22088->n)); keep(t22088); t22088r; }); })});
} }
(void)(co_await Each{({ const Value t22091 = S37_14975; ({ Arr* t22092 = array(1); spread(t22092, ({ const Value t22093 = l_14976; ({ const Value t22094[] = {Value(function(w1429, "", 1, {}, 2))}; invoke(t22093, NM(16), SITE(14336), t22094, uint32_t(1)); }); })); const Value t22092r = invoke(t22091, NM(299), SITE(14337), t22092->a, uint32_t(t22092->n)); keep(t22092); t22092r; }); })});
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 37889
static Sleeper g1470(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15114 = c[0]; Value car3_15115 = c[1]; Value i_15116 = c[2]; Value driver3_15117 = c[3]; 
(void)(co_await Each{({ const Value t22899 = S37_15114; ({ const Value t22900[] = {({ Value t22905 = ({ const Value t22901 = S37_15114; ({ const Value t22902[] = {Value(2.0), Value(9.0)}; invoke(t22901, NM(145), SITE(14868), t22902, uint32_t(2)); }); }); add(t22905, Value((num(i_15116) * num(({ const Value t22903 = S37_15114; ({ const Value t22904[] = {Value(4.0), Value(12.0)}; invoke(t22903, NM(145), SITE(14869), t22904, uint32_t(2)); }); }))))); })}; invoke(t22899, NM(894), SITE(14870), t22900, uint32_t(1)); }); })});
Value a2_15118 = ({ const Value t22906 = car3_15115; ({ const Value t22907[] = {({ const Value t22908 = S37_15114; ({ const Value t22909[] = {TX(991), TX(766), TX(812), TX(1048), TX(815), TX(1048), TX(40), TX(765)}; invoke(t22908, NM(959), SITE(14871), t22909, uint32_t(8)); }); }), Value((0.5 + (num(i_15116) * 0.4)))}; invoke(t22906, NM(964), SITE(14872), t22907, uint32_t(2)); }); }); bool kid3_15119 = less(get(a2_15118, NM(163), SITE(14873)), Value(0.8), 0); Value z_15120 = ({ Value t22914 = get(car3_15115, NM(114), SITE(14874)); add(t22914, (less(get(car3_15115, NM(138), SITE(14877)), Value(18.0), 1) ? Value((-num(({ const Value t22910 = S37_15114; ({ const Value t22911[] = {Value(0.2), Value(0.8)}; invoke(t22910, NM(145), SITE(14875), t22911, uint32_t(2)); }); })))) : ({ const Value t22912 = S37_15114; ({ const Value t22913[] = {Value(0.2), Value(0.8)}; invoke(t22912, NM(145), SITE(14876), t22913, uint32_t(2)); }); }))); });
Value x_15121 = ({ Value t22917 = get(car3_15115, NM(7), SITE(14878)); add(t22917, ({ const Value t22915 = S37_15114; ({ const Value t22916[] = {Value((-3.5)), Value(3.5)}; invoke(t22915, NM(145), SITE(14879), t22916, uint32_t(2)); }); })); }); Value k_15122 = (kid3_15119 ? ({ const Value t22918 = S37_15114; ({ const Value t22919[] = {TX(1239), TX(1394), TX(1049), TX(1395), TX(1396), TX(210)}; invoke(t22918, NM(959), SITE(14880), t22919, uint32_t(6)); }); }) : ({ const Value t22920 = S37_15114; ({ const Value t22921[] = {TX(1239), TX(68), TX(825), TX(857), TX(714), TX(1397), TX(1313), TX(769), TX(1395), TX(1398), TX(210)}; invoke(t22920, NM(959), SITE(14881), t22921, uint32_t(11)); }); }));
if (equal(k_15122, TX(1239))) {
{
(void)(co_await Each{({ const Value t22922 = a2_15118; ({ const Value t22923[] = {({ const Value t22924 = S37_15114; ({ const Value t22925[] = {Value(10.0), Value(30.0)}; invoke(t22924, NM(145), SITE(14882), t22925, uint32_t(2)); }); })}; invoke(t22922, NM(387), SITE(14883), t22923, uint32_t(1)); }); })});
const Value t22927 = listOf(({ const Value t22926[] = {S37_15114}; call(G.snack_1374, undefined, t22926, uint32_t(1)); })); Value has10_15123 = element(t22927, 0.0); Value pose3_15124 = element(t22927, 1.0);
(void)({ const Value t22928 = has10_15123; set(a2_15118, NM(58), t22928, SITE(14884)); t22928; });
(void)(co_await Each{({ const Value t22929 = a2_15118; ({ const Value t22930[] = {x_15121, z_15120, Value(object())}; invoke(t22929, NM(958), SITE(14885), t22930, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22931 = a2_15118; ({ const Value t22932[] = {pose3_15124, ({ const Value t22933 = S37_15114; ({ const Value t22934[] = {Value(6.0), Value(18.0)}; invoke(t22933, NM(145), SITE(14886), t22934, uint32_t(2)); }); }), made(SHAPE(217), {({ const Value t22935 = S37_15114; ({ const Value t22936[] = {TX(448), TX(526), TX(504), TX(534)}; invoke(t22935, NM(959), SITE(14887), t22936, uint32_t(4)); }); })})}; invoke(t22931, NM(962), SITE(14888), t22932, uint32_t(3)); }); })});
(void)({ const Value t22937 = ({ 0.0; undefined; }); set(a2_15118, NM(58), t22937, SITE(14889)); t22937; });
}
} else {
if (equal(k_15122, TX(1394))) {
{
(void)(co_await Each{({ const Value t22938 = a2_15118; ({ const Value t22939[] = {x_15121, z_15120}; invoke(t22938, NM(958), SITE(14890), t22939, uint32_t(2)); }); })});
{ double n3_15125 = 0.0;
for (; (n3_15125 < 4.0); (n3_15125 = (n3_15125 + 1.0))) {
{
(void)(co_await Each{({ const Value t22941 = a2_15118; ({ const Value t22942[] = {TX(1054), ({ const Value t22943 = S37_15114; ({ const Value t22944[] = {Value(1.5), Value(4.0)}; invoke(t22943, NM(145), SITE(14891), t22944, uint32_t(2)); }); })}; invoke(t22941, NM(962), SITE(14892), t22942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22945 = a2_15118; ({ const Value t22946[] = {add(x_15121, ({ const Value t22947 = S37_15114; ({ const Value t22948[] = {Value((-1.5)), Value(1.5)}; invoke(t22947, NM(145), SITE(14893), t22948, uint32_t(2)); }); })), z_15120, made(SHAPE(219), {({ const Value t22949 = S37_15114; ({ const Value t22950[] = {Value(0.5)}; invoke(t22949, NM(253), SITE(14894), t22950, uint32_t(1)); }); })})}; invoke(t22945, NM(958), SITE(14895), t22946, uint32_t(3)); }); })});
if (truthy(({ const Value t22951 = S37_15114; ({ const Value t22952[] = {Value(0.2)}; invoke(t22951, NM(253), SITE(14896), t22952, uint32_t(1)); }); }))) {
(void)({ const Value t22953 = S37_15114; ({ const Value t22954[] = {TX(1062), Value((-20.0)), a2_15118}; invoke(t22953, NM(943), SITE(14897), t22954, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_15122, TX(1049))) {
{
(void)(co_await Each{({ const Value t22955 = a2_15118; ({ const Value t22956[] = {x_15121, z_15120}; invoke(t22955, NM(958), SITE(14898), t22956, uint32_t(2)); }); })});
Value b_15126 = ({ const Value t22957 = S37_15114; ({ const Value t22958[] = {TX(1049), add(get(a2_15118, NM(7), SITE(14899)), Value(0.4)), z_15120}; invoke(t22957, NM(967), SITE(14900), t22958, uint32_t(3)); }); });
{ double n3_15127 = 0.0;
for (; (n3_15127 < 5.0); (n3_15127 = (n3_15127 + 1.0))) {
{
(void)({ const double t22960 = 0.0; set(b_15126, NM(679), Value(t22960), SITE(14901)); t22960; });
(void)({ const Value t22961 = S37_15114; ({ const Value t22962[] = {TX(1049), Value((-24.0)), b_15126}; invoke(t22961, NM(943), SITE(14902), t22962, uint32_t(3)); }); });
Value to_15128 = ({ Value t22965 = get(a2_15118, NM(7), SITE(14903)); add(t22965, ({ const Value t22963 = S37_15114; ({ const Value t22964[] = {Value((-2.0)), Value(2.0)}; invoke(t22963, NM(145), SITE(14904), t22964, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t22966 = a2_15118; ({ const Value t22967[] = {TX(859), Value(0.8)}; invoke(t22966, NM(962), SITE(14905), t22967, uint32_t(2)); }); })});
(void)({ const Value t22968 = to_15128; set(b_15126, NM(7), t22968, SITE(14906)); t22968; });
(void)(co_await Each{({ const Value t22969 = a2_15118; ({ const Value t22970[] = {Value((num(to_15128) - 0.4)), z_15120, made(SHAPE(219), {Value(true)})}; invoke(t22969, NM(958), SITE(14907), t22970, uint32_t(3)); }); })});
}
} }
(void)({ const bool t22971 = true; set(b_15126, NM(968), Value(t22971), SITE(14908)); t22971; });
}
} else {
if (equal(k_15122, TX(1395))) {
{
(void)(co_await Each{({ const Value t22972 = a2_15118; ({ const Value t22973[] = {TX(801), Value(1.2)}; invoke(t22972, NM(962), SITE(14909), t22973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22974 = a2_15118; ({ const Value t22975[] = {({ const Value t22976 = get(get(S37_15114, NM(969), SITE(14910)), NM(899), SITE(14911)); !t22976.none() ? t22976 : x_15121; }), get(G.Z_1366, NM(366), SITE(14912)), made(SHAPE(219), {Value(true)})}; invoke(t22974, NM(958), SITE(14913), t22975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22977 = a2_15118; ({ const Value t22978[] = {({ const Value t22979 = S37_15114; ({ const Value t22980[] = {Value(20.0), Value(45.0)}; invoke(t22979, NM(145), SITE(14914), t22980, uint32_t(2)); }); }), made(SHAPE(300), {Value(true)})}; invoke(t22977, NM(387), SITE(14915), t22978, uint32_t(2)); }); })});
}
} else {
if (equal(k_15122, TX(1396))) {
{
(void)(co_await Each{({ const Value t22981 = a2_15118; ({ const Value t22982[] = {x_15121, ((less(get(car3_15115, NM(138), SITE(14918)), Value(18.0), 1) && equal(get(get(S37_15114, NM(969), SITE(14919)), NM(57), SITE(14920)), TX(42))) ? get(G.Z_1366, NM(141), SITE(14916)) : get(G.Z_1366, NM(1014), SITE(14917)))}; invoke(t22981, NM(958), SITE(14921), t22982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22983 = a2_15118; ({ const Value t22984[] = {TX(723), ({ const Value t22985 = S37_15114; ({ const Value t22986[] = {Value(12.0), Value(35.0)}; invoke(t22985, NM(145), SITE(14922), t22986, uint32_t(2)); }); }), made(SHAPE(119), {TX(68)})}; invoke(t22983, NM(962), SITE(14923), t22984, uint32_t(3)); }); })});
}
} else {
if (equal(k_15122, TX(857))) {
{
(void)(co_await Each{({ const Value t22987 = a2_15118; ({ const Value t22988[] = {add(element(get(S37_15114, NM(347), SITE(14924)), 0.0), Value(2.0)), add(get(G.Z_1366, NM(1014), SITE(14925)), Value(0.3))}; invoke(t22987, NM(958), SITE(14926), t22988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22989[] = {S37_15114, a2_15118, ({ const Value t22990 = S37_15114; ({ const Value t22991[] = {Value(12.0), Value(26.0)}; invoke(t22990, NM(145), SITE(14927), t22991, uint32_t(2)); }); })}; call(G.smoker_6535, undefined, t22989, uint32_t(3)); })});
}
} else {
if (equal(k_15122, TX(714))) {
{
(void)(co_await Each{({ const Value t22992 = a2_15118; ({ const Value t22993[] = {x_15121, z_15120}; invoke(t22992, NM(958), SITE(14928), t22993, uint32_t(2)); }); })});
if (truthy(({ const Value t22996 = ({ const Value t22994 = S37_15114; ({ const Value t22995[] = {Value(0.5)}; invoke(t22994, NM(253), SITE(14929), t22995, uint32_t(1)); }); }); !truthy(t22996) ? t22996 : get(S37_15114, NM(886), SITE(14930)); }))) {
{
(void)(co_await Each{({ const Value t22997 = a2_15118; ({ const Value t22998[] = {({ Value t23001 = get(get(S37_15114, NM(886), SITE(14931)), NM(7), SITE(14932)); add(t23001, ({ const Value t22999 = S37_15114; ({ const Value t23000[] = {Value((-1.0)), Value(1.0)}; invoke(t22999, NM(145), SITE(14933), t23000, uint32_t(2)); }); })); }), Value((num(get(get(S37_15114, NM(886), SITE(14934)), NM(138), SITE(14935))) - 1.8))}; invoke(t22997, NM(958), SITE(14936), t22998, uint32_t(2)); }); })});
(void)({ const double t23004 = (truthy(({ const Value t23002 = S37_15114; ({ const Value t23003[] = {Value(0.5)}; invoke(t23002, NM(253), SITE(14937), t23003, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_15118, NM(144), Value(t23004), SITE(14938)); t23004; });
}
}
(void)(co_await Each{({ const Value t23005 = a2_15118; ({ const Value t23006[] = {TX(714), ({ const Value t23007 = S37_15114; ({ const Value t23008[] = {Value(2.0), Value(4.0)}; invoke(t23007, NM(145), SITE(14939), t23008, uint32_t(2)); }); }), made(SHAPE(119), {TX(718)})}; invoke(t23005, NM(962), SITE(14940), t23006, uint32_t(3)); }); })});
(void)({ const Value t23009 = S37_15114; ({ const Value t23010[] = {TX(1314), Value((-26.0)), a2_15118}; invoke(t23009, NM(943), SITE(14941), t23010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23011 = a2_15118; ({ const Value t23012[] = {TX(1095), ({ const Value t23013 = S37_15114; ({ const Value t23014[] = {Value(2.0), Value(5.0)}; invoke(t23013, NM(145), SITE(14942), t23014, uint32_t(2)); }); }), made(SHAPE(119), {TX(68)})}; invoke(t23011, NM(962), SITE(14943), t23012, uint32_t(3)); }); })});
}
} else {
if (equal(k_15122, TX(1397))) {
{
(void)(co_await Each{({ const Value t23015 = a2_15118; ({ const Value t23016[] = {Value((num(get(car3_15115, NM(576), SITE(14944))) - 0.5)), get(car3_15115, NM(114), SITE(14945))}; invoke(t23015, NM(958), SITE(14946), t23016, uint32_t(2)); }); })});
(void)({ const double t23017 = 1.0; set(a2_15118, NM(144), Value(t23017), SITE(14947)); t23017; });
(void)(co_await Each{({ const Value t23018 = a2_15118; ({ const Value t23019[] = {TX(212), ({ const Value t23020 = S37_15114; ({ const Value t23021[] = {Value(4.0), Value(9.0)}; invoke(t23020, NM(145), SITE(14948), t23021, uint32_t(2)); }); })}; invoke(t23018, NM(962), SITE(14949), t23019, uint32_t(2)); }); })});
Value c2_15129 = ({ const Value t23022 = S37_15114; ({ const Value t23023[] = {({ const Value t23024 = S37_15114; ({ const Value t23025[] = {TX(183), TX(60), TX(1399), TX(418)}; invoke(t23024, NM(959), SITE(14950), t23025, uint32_t(4)); }); }), Value((num(get(car3_15115, NM(576), SITE(14951))) - 1.0)), Value((num(get(car3_15115, NM(114), SITE(14952))) - 0.1))}; invoke(t23022, NM(967), SITE(14953), t23023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23026 = a2_15118; ({ const Value t23027[] = {TX(856), Value(2.0)}; invoke(t23026, NM(962), SITE(14954), t23027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23028 = a2_15118; ({ const Value t23029[] = {TX(882), Value(1.6), made(SHAPE(210), {Value((-1.0))})}; invoke(t23028, NM(962), SITE(14955), t23029, uint32_t(3)); }); })});
(void)({ const bool t23030 = true; set(c2_15129, NM(968), Value(t23030), SITE(14956)); t23030; });
(void)(co_await Each{({ const Value t23031 = a2_15118; ({ const Value t23032[] = {TX(212), Value(2.5), made(SHAPE(210), {Value(1.0)})}; invoke(t23031, NM(962), SITE(14957), t23032, uint32_t(3)); }); })});
(void)({ const Value t23033 = S37_15114; ({ const Value t23034[] = {TX(1400), Value((-15.0)), a2_15118}; invoke(t23033, NM(943), SITE(14958), t23034, uint32_t(3)); }); });
}
} else {
if (equal(k_15122, TX(1313))) {
{
(void)(co_await Each{({ const Value t23035 = a2_15118; ({ const Value t23036[] = {x_15121, z_15120}; invoke(t23035, NM(958), SITE(14959), t23036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23037 = a2_15118; ({ const Value t23038[] = {TX(1030), ({ const Value t23039 = S37_15114; ({ const Value t23040[] = {Value(6.0), Value(14.0)}; invoke(t23039, NM(145), SITE(14960), t23040, uint32_t(2)); }); }), made(SHAPE(119), {TX(1313)})}; invoke(t23037, NM(962), SITE(14961), t23038, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23041 = a2_15118; ({ const Value t23042[] = {TX(565), Value(2.0)}; invoke(t23041, NM(962), SITE(14962), t23042, uint32_t(2)); }); })});
if (truthy(({ const Value t23043 = S37_15114; ({ const Value t23044[] = {Value(0.4)}; invoke(t23043, NM(253), SITE(14963), t23044, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t23045 = a2_15118; ({ const Value t23046[] = {TX(886), Value(2.5)}; invoke(t23045, NM(962), SITE(14964), t23046, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_15122, TX(769))) {
{
(void)(co_await Each{({ const Value t23047 = a2_15118; ({ const Value t23048[] = {x_15121, z_15120}; invoke(t23047, NM(958), SITE(14965), t23048, uint32_t(2)); }); })});
const Value t23050 = listOf(({ const Value t23049[] = {S37_15114}; call(G.snack_1374, undefined, t23049, uint32_t(1)); })); Value has10_15130 = element(t23050, 0.0); Value pose3_15131 = element(t23050, 1.0);
(void)(co_await Each{({ const Value t23051 = a2_15118; ({ const Value t23052[] = {pose3_15131, ({ const Value t23053 = S37_15114; ({ const Value t23054[] = {Value(10.0), Value(25.0)}; invoke(t23053, NM(145), SITE(14966), t23054, uint32_t(2)); }); }), made(SHAPE(119), {has10_15130})}; invoke(t23051, NM(962), SITE(14967), t23052, uint32_t(3)); }); })});
}
} else {
if (equal(k_15122, TX(1398))) {
{
(void)(co_await Each{({ const Value t23055 = a2_15118; ({ const Value t23056[] = {x_15121, z_15120}; invoke(t23055, NM(958), SITE(14968), t23056, uint32_t(2)); }); })});
for (Walk t23057(listed({({ const Value t23058 = S37_15114; ({ const Value t23059[] = {TX(333), TX(1139), TX(1144)}; invoke(t23058, NM(959), SITE(14969), t23059, uint32_t(3)); }); }), TX(825), TX(1157)})); t23057.next();) { Value p_15132 = t23057.now();
(void)(co_await Each{({ const Value t23060 = a2_15118; ({ const Value t23061[] = {p_15132, Value(3.3)}; invoke(t23060, NM(962), SITE(14970), t23061, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t23062 = equal(k_15122, TX(210)); !t23062 ? Value(t23062) : get(S37_15114, NM(886), SITE(14971)); }))) {
{
(void)(co_await Each{({ const Value t23063 = a2_15118; ({ const Value t23064[] = {({ Value t23067 = get(get(S37_15114, NM(886), SITE(14972)), NM(7), SITE(14973)); add(t23067, ({ const Value t23065 = S37_15114; ({ const Value t23066[] = {Value((-1.6)), Value(1.6)}; invoke(t23065, NM(145), SITE(14974), t23066, uint32_t(2)); }); })); }), ({ Value t23070 = get(get(S37_15114, NM(886), SITE(14975)), NM(138), SITE(14976)); add(t23070, Value((truthy(({ const Value t23068 = S37_15114; ({ const Value t23069[] = {Value(0.5)}; invoke(t23068, NM(253), SITE(14977), t23069, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t23063, NM(958), SITE(14978), t23064, uint32_t(2)); }); })});
(void)({ const Value t23071 = a2_15118; ({ const Value t23072[] = {get(S37_15114, NM(886), SITE(14979))}; invoke(t23071, NM(121), SITE(14980), t23072, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23073 = a2_15118; ({ const Value t23074[] = {({ const Value t23075 = S37_15114; ({ const Value t23076[] = {TX(856), TX(565), TX(910), TX(714)}; invoke(t23075, NM(959), SITE(14981), t23076, uint32_t(4)); }); }), ({ const Value t23077 = S37_15114; ({ const Value t23078[] = {Value(2.0), Value(5.0)}; invoke(t23077, NM(145), SITE(14982), t23078, uint32_t(2)); }); }), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t23073, NM(962), SITE(14983), t23074, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23079[] = {S37_15114, a2_15118, ({ const Value t23080 = S37_15114; ({ const Value t23081[] = {Value(3.0), Value(9.0)}; invoke(t23080, NM(145), SITE(14984), t23081, uint32_t(2)); }); })}; call(G.idle_6536, undefined, t23079, uint32_t(3)); })});
}
} else {
if (equal(k_15122, TX(825))) {
{
(void)(co_await Each{({ const Value t23082 = a2_15118; ({ const Value t23083[] = {x_15121, z_15120}; invoke(t23082, NM(958), SITE(14985), t23083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23084 = a2_15118; ({ const Value t23085[] = {TX(825), Value(3.4)}; invoke(t23084, NM(962), SITE(14986), t23085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23086 = a2_15118; ({ const Value t23087[] = {TX(1157), Value(3.0)}; invoke(t23086, NM(962), SITE(14987), t23087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23088[] = {S37_15114, a2_15118, ({ const Value t23089 = S37_15114; ({ const Value t23090[] = {Value(6.0), Value(20.0)}; invoke(t23089, NM(145), SITE(14988), t23090, uint32_t(2)); }); })}; call(G.idle_6536, undefined, t23088, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t23091 = a2_15118; ({ const Value t23092[] = {x_15121, z_15120}; invoke(t23091, NM(958), SITE(14989), t23092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23093[] = {S37_15114, a2_15118, ({ const Value t23094 = S37_15114; ({ const Value t23095[] = {Value(12.0), Value(40.0)}; invoke(t23094, NM(145), SITE(14990), t23095, uint32_t(2)); }); })}; call(G.idle_6536, undefined, t23093, uint32_t(3)); })});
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
}
}
(void)(co_await Each{({ const Value t23096 = car3_15115; ({ const Value t23097[] = {a2_15118, Value(0.5)}; invoke(t23096, NM(971), SITE(14991), t23097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heaps 49592
Value w1792(const Call& c) { Globals& G = *now_; (void)c;     Value W9_17159 = c[0]; Value o_17160 = c[1]; Value seed2_17161 = c[2]; Value ph_17162 = c[3]; const Value t28726 = c[4]; needObject(t28726); Value t28727 = get(t28726, NM(208), SITE(19094)); if (t28727.undef()) t28727 = Value(0.06); Value foot8_17163 = t28727; Value t28728 = get(t28726, NM(681), SITE(19095)); if (t28728.undef()) t28728 = Value(1.0); Value flat11_17164 = t28728; Value t28729 = get(t28726, NM(66), SITE(19096)); if (t28729.undef()) t28729 = Value(0.5); Value rough_17165 = t28729; Value t28730 = get(t28726, NM(895), SITE(19097)); if (t28730.undef()) t28730 = Value(0.3); Value soft9_17166 = t28730; Value t28731 = get(t28726, NM(872), SITE(19098)); if (t28731.undef()) t28731 = Value(2.2); Value fine_17167 = t28731; Value t28732 = get(t28726, NM(1167), SITE(19099)); if (t28732.undef()) t28732 = Value(0.1); Value wisp_17168 = t28732; Value t28733 = get(t28726, NM(223), SITE(19100)); if (t28733.undef()) t28733 = Value(0.55); Value dark5_17169 = t28733; Value t28734 = get(t28726, NM(454), SITE(19101)); if (t28734.undef()) t28734 = Value(1.0); Value high4_17170 = t28734; Value t28735 = get(t28726, NM(1168), SITE(19102)); if (t28735.undef()) t28735 = Value(0.3); Value melt_17171 = t28735; Value t28736 = get(t28726, NM(1169), SITE(19103)); if (t28736.undef()) t28736 = Value(0.1); Value fray_17172 = t28736; Value t28737 = get(t28726, NM(1120), SITE(19104)); if (t28737.undef()) t28737 = Value(1.0); Value bump3_17173 = t28737; Value t28738 = get(t28726, NM(1170), SITE(19105)); if (t28738.undef()) t28738 = Value(0.05); Value knit_17174 = t28738; 
Value ox_17175 = ({ const Value t28739[] = {seed2_17161, Value(1.0)}; call(G.hash_259, undefined, t28739, uint32_t(2)); }); Value oy_17176 = ({ Value t28741 = ({ const Value t28740[] = {seed2_17161, Value(2.0)}; call(G.hash_259, undefined, t28740, uint32_t(2)); }); add(t28741, Value((num(ph_17162) * 0.012))); }); Value near13_17177 = Value(array());
Box* row7_17178 = box(Value((-1.0)));
return Value(function(w1793, "", 2, {Value(reinterpret_cast<uint64_t>(row7_17178), 0), near13_17177, o_17160, flat11_17164, ox_17175, oy_17176, knit_17174, melt_17171, foot8_17163, fine_17167, rough_17165, wisp_17168, fray_17172, soft9_17166, bump3_17173, dark5_17169, high4_17170}, 2));
}
// is 50566
Value f1812(Value k_17727, Value R4_17693) { 
return (truthy(get(R4_17693, NM(1222), SITE(19445))) ? ({ const Value t29790 = R4_17693; ({ const Value t29791[] = {k_17727}; invoke(t29790, NM(1222), SITE(19444), t29791, uint32_t(1)); }); }) : Value((truthy(element(R4_17693, k_17727)) ? 1.0 : 0.0)));
}
// function 56851
Value w2055(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19261 = c.fn->held_()[0];  Value r_19501 = c[0]; Value p_19502 = c[1]; 
return ({ const Value t32946[] = {L3_19261, get(L3_19261, NM(132), SITE(21224)), Value((num(r_19501) * 0.97)), p_19502}; call(G.window__1916, undefined, t32946, uint32_t(4)); });
}
// function 56853
Value w2057(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19261 = c.fn->held_()[0];  Value r_19507 = c[0]; 
return Value(({ Value t32956 = ({ const Value t32951 = L3_19261; ({ const Value t32952[] = {r_19507, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t32951, NM(131), SITE(21226), t32952, uint32_t(4)); }); }); (num(t32956) * (1.0 - ({ double t32955 = (0.75 * num(({ const Value t32953[] = {get(L3_19261, NM(132), SITE(21227)), Value((0.5 + (num(r_19507) * 0.3))), Value((0.6 + (num(r_19507) * 0.3)))}; call(G.ease_258, undefined, t32953, uint32_t(3)); }))); (t32955 * (1.0 - num(({ const Value t32954[] = {get(L3_19261, NM(132), SITE(21228)), Value(4.9), Value(5.0)}; call(G.ease_258, undefined, t32954, uint32_t(3)); })))); }))); }));
}
// finely 56893
Value f2058(Value T5_19508, Value into2_19509, double W9_19510, double H6_19511) { Globals& G = *now_; 
Value row7_19512 = ({ const Value t32957[] = {Value((G.TX_1906 * 3.0))}; construct(global(NM(539), SITE(21229)), t32957, uint32_t(1)); }); double S37_19514 = 8.0; double C6_19515 = (std::ceil((W9_19510 / S37_19514)) + 1.0); Value at15_19516 = Value(array()); Value a2_19517 = ({ const Value t32958[] = {Value((C6_19515 * 3.0))}; construct(global(NM(539), SITE(21230)), t32958, uint32_t(1)); });
{ double k_19523 = 0.0;
for (; (k_19523 < C6_19515); (k_19523 = (k_19523 + 1.0))) {
(void)({ const Value t32960 = at15_19516; ({ const Value t32961[] = {({ double t32964 = ({ double t32963 = (G.TX_1906 - 1.0); Jmin(t32963, ({ double t32962 = (((k_19523 * S37_19514) + 0.5) / W9_19510); (t32962 * (G.TX_1906 - 1.0)); })); }); f2059(t32964, G.TX_1906); })}; invoke(t32960, NM(2), SITE(21231), t32961, uint32_t(1)); }); });
} }
{ double y_19524 = 0.0;
for (; (y_19524 < H6_19511); (y_19524 = (y_19524 + 1.0))) {
{
const Value t32968 = listOf(({ double t32967 = ({ double t32966 = ((y_19524 + 0.5) / H6_19511); (t32966 * (G.TY_1907 - 1.0)); }); f2059(t32967, G.TY_1907); })); Value i_19525 = element(t32968, 0.0); Value p_19526 = element(t32968, 1.0); Value q2_19527 = element(t32968, 2.0); Value r_19528 = element(t32968, 3.0); Value s2_19529 = element(t32968, 4.0); double o0_19530 = (({ double t32969 = Jmax(0.0, (num(i_19525) - 1.0)); (t32969 * G.TX_1906); }) * 4.0); double o1_19531 = ((num(i_19525) * G.TX_1906) * 4.0); double o2_19532 = (({ Value t32970 = add(i_19525, Value(1.0)); (num(t32970) * G.TX_1906); }) * 4.0); double o3_19533 = (({ double t32972 = ({ double t32971 = (G.TY_1907 - 1.0); Jmin(t32971, num(add(i_19525, Value(2.0)))); }); (t32972 * G.TX_1906); }) * 4.0);
{ double x_19536 = 0.0; double n3_19537 = 0.0;
for (; ({ double t32974 = x_19536; (t32974 < G.TX_1906); }); (x_19536 = (x_19536 + 1.0))) {
{ double e_19538 = 0.0;
for (; (e_19538 < 3.0); (e_19538 = (e_19538 + 1.0)), (n3_19537 = (n3_19537 + 1.0))) {
{
double j_19539 = ({ double t32976 = (x_19536 * 4.0); (t32976 + e_19538); });
(void)({ double t32981 = n3_19537; ({ const double t32980 = ({ double t32979 = ({ double t32978 = ({ double t32977 = (num(p_19526) * num(element(T5_19508, (o0_19530 + j_19539)))); (t32977 + (num(q2_19527) * num(element(T5_19508, (o1_19531 + j_19539))))); }); (t32978 + (num(r_19528) * num(element(T5_19508, (o2_19532 + j_19539))))); }); (t32979 + (num(s2_19529) * num(element(T5_19508, (o3_19533 + j_19539))))); }); put(row7_19512, Value(t32981), Value(t32980)); t32980; }); });
}
} }
} }
{ double k_19540 = 0.0;
for (; (k_19540 < C6_19515); (k_19540 = (k_19540 + 1.0))) {
{
const Value t32983 = listOf(element(at15_19516, k_19540)); Value i2_19541 = element(t32983, 0.0); Value p2_19542 = element(t32983, 1.0); Value q3_19543 = element(t32983, 2.0); Value r4_19544 = element(t32983, 3.0); Value s3_19545 = element(t32983, 4.0); double b0_19546 = (Jmax(0.0, (num(i2_19541) - 1.0)) * 3.0); double b1_19547 = (num(i2_19541) * 3.0); double b2_19548 = (b1_19547 + 3.0); double b3_19549 = (({ double t32984 = (G.TX_1906 - 1.0); Jmin(t32984, num(add(i2_19541, Value(2.0)))); }) * 3.0);
{ double e_19550 = 0.0;
for (; (e_19550 < 3.0); (e_19550 = (e_19550 + 1.0))) {
(void)({ double t32991 = ({ double t32989 = (k_19540 * 3.0); (t32989 + e_19550); }); ({ const double t32990 = ({ double t32988 = ({ double t32987 = ({ double t32986 = (num(p2_19542) * num(element(row7_19512, (b0_19546 + e_19550)))); (t32986 + (num(q3_19543) * num(element(row7_19512, (b1_19547 + e_19550))))); }); (t32987 + (num(r4_19544) * num(element(row7_19512, (b2_19548 + e_19550))))); }); (t32988 + (num(s3_19545) * num(element(row7_19512, (b3_19549 + e_19550))))); }); put(a2_19517, Value(t32991), Value(t32990)); t32990; }); });
} }
}
} }
double o_19534 = ((y_19524 * W9_19510) * 4.0); double g_19535 = double(i32(double(u32(Jimul((y_19524 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_19551 = 0.0; double x_19552 = 0.0;
for (; (x_19552 < W9_19510); (k_19551 = (k_19551 + 1.0))) {
{
Value R4_19553 = element(a2_19517, (k_19551 * 3.0)); Value G17_19554 = element(a2_19517, ((k_19551 * 3.0) + 1.0)); Value B13_19555 = element(a2_19517, ((k_19551 * 3.0) + 2.0));
double dR_19556 = (({ Value t32993 = element(a2_19517, ((k_19551 * 3.0) + 3.0)); (num(t32993) - num(R4_19553)); }) / S37_19514); double dG_19557 = (({ Value t32994 = element(a2_19517, ((k_19551 * 3.0) + 4.0)); (num(t32994) - num(G17_19554)); }) / S37_19514); double dB_19558 = (({ Value t32995 = element(a2_19517, ((k_19551 * 3.0) + 5.0)); (num(t32995) - num(B13_19555)); }) / S37_19514);
{ double n3_19559 = Jmin(S37_19514, (W9_19510 - x_19552));
for (; (n3_19559 > 0.0); (n3_19559 = (n3_19559 - 1.0)), (x_19552 = (x_19552 + 1.0)), (void)(o_19534 = (o_19534 + 4.0))) {
{
(void)({ double t33000 = o_19534; ({ const double t32999 = (num(({ Value t32998 = R4_19553; add(t32998, ({ Value t32997 = G.GRAIN_262; element(t32997, g_19535); })); })) - 0.5); put(into2_19509, Value(t33000), Value(t32999)); t32999; }); });
(void)({ double t33004 = (o_19534 + 1.0); ({ const double t33003 = (num(({ Value t33002 = G17_19554; add(t33002, ({ Value t33001 = G.GRAIN_262; element(t33001, double(i32((g_19535 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19509, Value(t33004), Value(t33003)); t33003; }); });
(void)({ double t33008 = (o_19534 + 2.0); ({ const double t33007 = (num(({ Value t33006 = B13_19555; add(t33006, ({ Value t33005 = G.GRAIN_262; element(t33005, double(i32((g_19535 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19509, Value(t33008), Value(t33007)); t33007; }); });
(void)({ const double t33009 = 255.0; put(into2_19509, Value((o_19534 + 3.0)), Value(t33009)); t33009; });
(void)(g_19535 = double(i32((g_19535 + 1.0)) & i32(8191.0)));
(void)(R4_19553 = add(R4_19553, Value(dR_19556)));
(void)(G17_19554 = add(G17_19554, Value(dG_19557)));
(void)(B13_19555 = add(B13_19555, Value(dB_19558)));
}
} }
}
} }
}
} }
return undefined;
}
// across3 59165
Value f2122(Value z_20429, Value q2_20430, Value flat11_20431, Value al_20432, Box* ground5_19848, Box* c2_19755, Value box10_19756, Box* right_19790, Box* L3_19812, Box* w_19760, Box* sunX_19797, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; if (missing(q2_20430)) q2_20430 = ground5_19848->v; if (missing(flat11_20431)) flat11_20431 = Value(false); if (missing(al_20432)) al_20432 = Value(1.0); 
Value g_20433 = ({ const Value t35497 = c2_19755->v; ({ const Value t35498[] = {get(box10_19756, NM(7), SITE(22910)), Value(0.0), right_19790->v, Value(0.0)}; invoke(t35497, NM(294), SITE(22911), t35498, uint32_t(4)); }); }); double a2_20434 = f2377(z_20429, airy2_19853, L3_19812, st4_19758, here3_19783);
double lit__20435 = (less(get(L3_19812->v, NM(663), SITE(22913)), Value(0.01), 1) ? ({ double t35500 = (0.14 + (0.11 * num(({ const Value t35499[] = {z_20429, Value(60.0), Value(600.0)}; call(G.ease_258, undefined, t35499, uint32_t(3)); })))); (t35500 * num(get(L3_19812->v, NM(663), SITE(22912)))); }) : 0.0);
{ double i_20436 = 0.0;
for (; (i_20436 <= 4.0); (i_20436 = (i_20436 + 1.0))) {
{
double d_20437 = ({ double t35503 = (num(({ Value t35502 = get(box10_19756, NM(7), SITE(22914)); add(t35502, Value(((num(w_19760->v) * i_20436) / 4.0))); })) - num(sunX_19797->v)); (t35503 / (num(w_19760->v) * 0.42)); });
(void)({ const Value t35504 = g_20433; ({ const Value t35505[] = {Value((i_20436 / 4.0)), ({ const Value t35506[] = {({ const Value t35507[] = {({ const Value t35508[] = {q2_20430, (truthy(flat11_20431) ? get(L3_19812->v, NM(362), SITE(22915)) : ({ const Value t35509 = L3_19812->v; ({ const Value t35510[] = {Value((i_20436 / 4.0))}; invoke(t35509, NM(1358), SITE(22916), t35510, uint32_t(1)); }); })), Value(a2_20434)}; call(G.mixc2_1876, undefined, t35508, uint32_t(3)); }), ({ const Value t35511 = L3_19812->v; ({ const Value t35512[] = {Value((i_20436 / 4.0))}; invoke(t35511, NM(373), SITE(22917), t35512, uint32_t(1)); }); }), Value((lit__20435 + ((0.16 * num(get(L3_19812->v, NM(1359), SITE(22918)))) * std::exp(((-d_20437) * d_20437)))))}; call(G.mixc2_1876, undefined, t35507, uint32_t(3)); }), al_20432}; call(G.css2_1875, undefined, t35506, uint32_t(2)); })}; invoke(t35504, NM(45), SITE(22919), t35505, uint32_t(2)); }); });
}
} }
return g_20433;
}
Value w2122(const Call& c) { (void)c; Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19756 = c.fn->held_()[2]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_19758 = c.fn->held_()[8]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2122(c[0], c[1], c[2], c[3], ground5_19848, c2_19755, box10_19756, right_19790, L3_19812, w_19760, sunX_19797, airy2_19853, st4_19758, here3_19783)); }
// function 59265
Value w2134(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35705 = c2_19755->v; invoke(t35705, NM(181), SITE(23036), nullptr, uint32_t(0)); });
}
// dim15 60749
Value f2239(Value q2_21341, Box* tone3_19855, Value z_21335, Box* L3_19812, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
return ({ const Value t38045 = q2_21341; !truthy(t38045) ? t38045 : ({ const Value t38040[] = {({ const Value t38041[] = {f2378(z_21335, ({ const Value t38042 = L3_19812->v; ({ const Value t38043[] = {({ const Value t38044[] = {q2_21341}; call(G.hex3_1874, undefined, t38044, uint32_t(1)); })}; invoke(t38042, NM(296), SITE(24352), t38043, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(24353)), Value((0.3 * num(get(L3_19812->v, NM(223), SITE(24354)))))}; call(G.mixc2_1876, undefined, t38041, uint32_t(3)); })}; call(G.css2_1875, undefined, t38040, uint32_t(1)); }); });
}
// function 58088
Value w2387(const Call& c) { (void)c;   const Value hold4_22227 = c.fn->held_()[0]; const Value q2_22239 = c.fn->held_()[1];  Value a2_22240 = restArgs(c, 0); 
(void)({ const Value t40276 = hold4_22227; ({ const Value t40277[] = {Value(function(w2388, "", 1, {q2_22239, a2_22240}, 2))}; invoke(t40276, NM(2), SITE(25670), t40277, uint32_t(1)); }); });
return undefined;
}
// orb 58184
Value f2400(Value o_22309, double r_22310, Value moon3_22311, Value turn7_22284, Value box10_19756, Box* k_19775, Box* here3_19783, Box* L3_19812, Value world_19757, Box* sunEl_19795, Box* c2_19755, Box* view10_19793, Value st4_19758, Box* w_19760, Box* f3_19776, Value cx_22283, Box* yh_19788, Box* RG_19769, Box* ra_19807, Box* rt_19809, Box* rb_19808) { Globals& G = *now_; 
Value p_22312 = ({ Value t40340 = get(o_22309, NM(352), SITE(25697)); f2398(t40340, ({ Value t40339 = get(o_22309, NM(349), SITE(25698)); add(t40339, Value(({ double t40338 = (1.7 * G.RAD7_1939); (t40338 * (1.0 - num(({ const Value t40336[] = {Value(({ Value t40337 = get(o_22309, NM(349), SITE(25699)); (num(t40337) / G.RAD7_1939); })), Value(3.0), Value(20.0)}; call(G.ease_258, undefined, t40336, uint32_t(3)); })))); }))); }), view10_19793, st4_19758, w_19760, f3_19776, cx_22283, yh_19788); });
if (((!truthy(p_22312) || less(get(o_22309, NM(349), SITE(25700)), Value((-0.06)), 0)) || ({ Value t40342 = element(p_22312, 1.0); less(t40342, Value(({ Value t40341 = get(box10_19756, NM(8), SITE(25701)); (num(t40341) - Jmax((9.0 * r_22310), ((118.0 * num(k_19775->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t40343 = listOf(p_22312); Value X_22313 = element(t40343, 0.0); Value Y2_22314 = element(t40343, 1.0); double a2_22315 = ({ double t40351 = ({ double t40348 = ({ double t40346 = (truthy(moon3_22311) ? (1.0 - num(({ const Value t40344[] = {get(here3_19783->v, NM(206), SITE(25702)), Value(0.3), Value(0.85)}; call(G.ease_258, undefined, t40344, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_19783->v, NM(206), SITE(25703)))))); (t40346 * num((truthy(moon3_22311) ? ({ const Value t40345[] = {Value(0.4), Value(1.0), get(L3_19812->v, NM(351), SITE(25704))}; call(G.mix3_256, undefined, t40345, uint32_t(3)); }) : Value(1.0)))); }); (t40348 * (1.0 - num(({ const Value t40347[] = {get(L3_19812->v, NM(1185), SITE(25705)), Value((truthy(moon3_22311) ? 0.1 : 0.35)), Value((truthy(moon3_22311) ? 0.6 : 0.95))}; call(G.ease_258, undefined, t40347, uint32_t(3)); })))); }); (t40351 * (truthy(get(get(world_19757, NM(79), SITE(25707)), NM(158), SITE(25708))) ? (1.0 - ({ Value t40350 = f2362(TX(1857), RG_19769, ra_19807, rt_19809, rb_19808); (num(t40350) * num(({ const Value t40349[] = {Value((-num(get(o_22309, NM(349), SITE(25706))))), Value(0.005), Value(0.055)}; call(G.ease_258, undefined, t40349, uint32_t(3)); }))); })) : 1.0)); }); double low9_22316 = (1.0 - num(({ const Value t40352[] = {get(o_22309, NM(349), SITE(25709)), Value(0.0), Value(0.25)}; call(G.ease_258, undefined, t40352, uint32_t(3)); })));
if (!truthy(moon3_22311)) {
{
double R4_22319 = ({ double t40354 = ((118.0 * num(k_19775->v)) / 11.0); (t40354 * num(({ const Value t40353[] = {Value(0.75), Value(1.0), get(L3_19812->v, NM(663), SITE(25710))}; call(G.mix3_256, undefined, t40353, uint32_t(3)); }))); }); double A4_22320 = ({ double t40357 = (a2_22315 * num(({ const Value t40355[] = {Value(0.3), Value(0.62), get(L3_19812->v, NM(663), SITE(25711))}; call(G.mix3_256, undefined, t40355, uint32_t(3)); }))); (t40357 * num(({ const Value t40356[] = {sunEl_19795->v, Value((-3.4)), Value((-0.4))}; call(G.ease_258, undefined, t40356, uint32_t(3)); }))); }); Value h5_22321 = ({ const Value t40358 = c2_19755->v; ({ const Value t40359[] = {X_22313, Y2_22314, Value(0.0), X_22313, Y2_22314, Value(R4_22319)}; invoke(t40358, NM(44), SITE(25712), t40359, uint32_t(6)); }); }); Value q2_22322 = ({ const Value t40360[] = {get(L3_19812->v, NM(261), SITE(25713)), G.WHITE9_1951, Value((0.35 * num(({ const Value t40361[] = {sunEl_19795->v, Value(0.0), Value(8.0)}; call(G.ease_258, undefined, t40361, uint32_t(3)); }))))}; call(G.mixc2_1876, undefined, t40360, uint32_t(3)); });
(void)({ const Value t40362 = h5_22321; ({ const Value t40363[] = {Value(0.0), ({ const Value t40364[] = {q2_22322, Value(A4_22320)}; call(G.css2_1875, undefined, t40364, uint32_t(2)); })}; invoke(t40362, NM(45), SITE(25714), t40363, uint32_t(2)); }); });
(void)({ const Value t40365 = h5_22321; ({ const Value t40366[] = {Value(0.1), ({ const Value t40367[] = {q2_22322, Value((A4_22320 * 0.62))}; call(G.css2_1875, undefined, t40367, uint32_t(2)); })}; invoke(t40365, NM(45), SITE(25715), t40366, uint32_t(2)); }); });
(void)({ const Value t40368 = h5_22321; ({ const Value t40369[] = {Value(0.3), ({ const Value t40370[] = {get(L3_19812->v, NM(261), SITE(25716)), Value((A4_22320 * 0.25))}; call(G.css2_1875, undefined, t40370, uint32_t(2)); })}; invoke(t40368, NM(45), SITE(25717), t40369, uint32_t(2)); }); });
(void)({ const Value t40371 = h5_22321; ({ const Value t40372[] = {Value(0.62), ({ const Value t40373[] = {get(L3_19812->v, NM(261), SITE(25718)), Value((A4_22320 * 0.06))}; call(G.css2_1875, undefined, t40373, uint32_t(2)); })}; invoke(t40371, NM(45), SITE(25719), t40372, uint32_t(2)); }); });
(void)({ const Value t40374 = h5_22321; ({ const Value t40375[] = {Value(1.0), ({ const Value t40376[] = {get(L3_19812->v, NM(261), SITE(25720)), Value(0.0)}; call(G.css2_1875, undefined, t40376, uint32_t(2)); })}; invoke(t40374, NM(45), SITE(25721), t40375, uint32_t(2)); }); });
(void)({ const Value t40377 = h5_22321; set(c2_19755->v, NM(27), t40377, SITE(25722)); t40377; });
(void)({ const Value t40378 = c2_19755->v; ({ const Value t40379[] = {Value((num(X_22313) - R4_22319)), Value((num(Y2_22314) - R4_22319)), Value((2.0 * R4_22319)), Value((2.0 * R4_22319))}; invoke(t40378, NM(46), SITE(25723), t40379, uint32_t(4)); }); });
}
}
Value gl_22317 = ({ const Value t40380 = c2_19755->v; ({ const Value t40381[] = {X_22313, Y2_22314, Value((r_22310 * 0.6)), X_22313, Y2_22314, Value((r_22310 * 9.0))}; invoke(t40380, NM(44), SITE(25724), t40381, uint32_t(6)); }); }); Value col_22318 = (truthy(moon3_22311) ? ({ const Value t40382[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_22316)}; call(G.mixc2_1876, undefined, t40382, uint32_t(3)); }) : get(L3_19812->v, NM(261), SITE(25725)));
{
double g0_22323 = ((truthy(moon3_22311) ? ({ double t40383 = (0.26 * num(get(L3_19812->v, NM(351), SITE(25726)))); (t40383 * num(get(o_22309, NM(224), SITE(25727)))); }) : 0.2) * a2_22315);
(void)({ const Value t40384 = gl_22317; ({ const Value t40385[] = {Value(0.0), ({ const Value t40386[] = {col_22318, Value(g0_22323)}; call(G.css2_1875, undefined, t40386, uint32_t(2)); })}; invoke(t40384, NM(45), SITE(25728), t40385, uint32_t(2)); }); });
if (truthy(moon3_22311)) {
{
(void)({ const Value t40387 = gl_22317; ({ const Value t40388[] = {Value(0.12), ({ const Value t40389[] = {col_22318, Value((g0_22323 * 0.52))}; call(G.css2_1875, undefined, t40389, uint32_t(2)); })}; invoke(t40387, NM(45), SITE(25729), t40388, uint32_t(2)); }); });
(void)({ const Value t40390 = gl_22317; ({ const Value t40391[] = {Value(0.3), ({ const Value t40392[] = {col_22318, Value((g0_22323 * 0.22))}; call(G.css2_1875, undefined, t40392, uint32_t(2)); })}; invoke(t40390, NM(45), SITE(25730), t40391, uint32_t(2)); }); });
(void)({ const Value t40393 = gl_22317; ({ const Value t40394[] = {Value(0.6), ({ const Value t40395[] = {col_22318, Value((g0_22323 * 0.06))}; call(G.css2_1875, undefined, t40395, uint32_t(2)); })}; invoke(t40393, NM(45), SITE(25731), t40394, uint32_t(2)); }); });
}
}
(void)({ const Value t40396 = gl_22317; ({ const Value t40397[] = {Value(1.0), ({ const Value t40398[] = {col_22318, Value(0.0)}; call(G.css2_1875, undefined, t40398, uint32_t(2)); })}; invoke(t40396, NM(45), SITE(25732), t40397, uint32_t(2)); }); });
}
(void)({ const Value t40399 = gl_22317; set(c2_19755->v, NM(27), t40399, SITE(25733)); t40399; });
(void)({ const Value t40400 = c2_19755->v; ({ const Value t40401[] = {Value((num(X_22313) - (r_22310 * 9.0))), Value((num(Y2_22314) - (r_22310 * 9.0))), Value((r_22310 * 18.0)), Value((r_22310 * 18.0))}; invoke(t40400, NM(46), SITE(25734), t40401, uint32_t(4)); }); });
(void)({ Value t40404 = c2_19755->v; ({ const Value t40403 = ({ const Value t40402[] = {col_22318, Value((0.95 * a2_22315))}; call(G.css2_1875, undefined, t40402, uint32_t(2)); }); set(t40404, NM(27), t40403, SITE(25735)); t40403; }); });
if (!truthy(moon3_22311)) {
{
double seen2_22324 = (a2_22315 * (1.0 - num(({ const Value t40405[] = {get(here3_19783->v, NM(206), SITE(25736)), Value(0.5), Value(0.85)}; call(G.ease_258, undefined, t40405, uint32_t(3)); }))));
if ((seen2_22324 < 0.01)) {
return undefined;
}
double R4_22325 = (r_22310 * 1.5); Value q2_22326 = ({ const Value t40406 = c2_19755->v; ({ const Value t40407[] = {X_22313, Y2_22314, Value(0.0), X_22313, Y2_22314, Value(R4_22325)}; invoke(t40406, NM(44), SITE(25737), t40407, uint32_t(6)); }); }); Value core2_22327 = ({ const Value t40408[] = {get(L3_19812->v, NM(261), SITE(25738)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t40409[] = {Value(0.45), Value(0.95), ({ const Value t40410[] = {sunEl_19795->v, Value((-2.2)), Value(2.2)}; call(G.ease_258, undefined, t40410, uint32_t(3)); })}; call(G.mix3_256, undefined, t40409, uint32_t(3)); })}; call(G.mixc2_1876, undefined, t40408, uint32_t(3)); });
(void)({ const Value t40411 = q2_22326; ({ const Value t40412[] = {Value(0.0), ({ const Value t40413[] = {core2_22327, Value(seen2_22324)}; call(G.css2_1875, undefined, t40413, uint32_t(2)); })}; invoke(t40411, NM(45), SITE(25739), t40412, uint32_t(2)); }); });
(void)({ const Value t40414 = q2_22326; ({ const Value t40415[] = {Value(0.46), ({ const Value t40416[] = {core2_22327, Value(seen2_22324)}; call(G.css2_1875, undefined, t40416, uint32_t(2)); })}; invoke(t40414, NM(45), SITE(25740), t40415, uint32_t(2)); }); });
(void)({ const Value t40417 = q2_22326; ({ const Value t40418[] = {Value(0.64), ({ const Value t40419[] = {({ const Value t40420[] = {core2_22327, get(L3_19812->v, NM(261), SITE(25741)), Value(0.35)}; call(G.mixc2_1876, undefined, t40420, uint32_t(3)); }), Value((0.82 * seen2_22324))}; call(G.css2_1875, undefined, t40419, uint32_t(2)); })}; invoke(t40417, NM(45), SITE(25742), t40418, uint32_t(2)); }); });
(void)({ const Value t40421 = q2_22326; ({ const Value t40422[] = {Value(0.8), ({ const Value t40423[] = {get(L3_19812->v, NM(261), SITE(25743)), Value((0.3 * seen2_22324))}; call(G.css2_1875, undefined, t40423, uint32_t(2)); })}; invoke(t40421, NM(45), SITE(25744), t40422, uint32_t(2)); }); });
(void)({ const Value t40424 = q2_22326; ({ const Value t40425[] = {Value(1.0), ({ const Value t40426[] = {get(L3_19812->v, NM(261), SITE(25745)), Value(0.0)}; call(G.css2_1875, undefined, t40426, uint32_t(2)); })}; invoke(t40424, NM(45), SITE(25746), t40425, uint32_t(2)); }); });
(void)({ const Value t40427 = q2_22326; set(c2_19755->v, NM(27), t40427, SITE(25747)); t40427; });
(void)({ const Value t40428 = c2_19755->v; invoke(t40428, NM(179), SITE(25748), nullptr, uint32_t(0)); });
(void)({ const Value t40429 = c2_19755->v; ({ const Value t40430[] = {X_22313, Y2_22314, Value(R4_22325), Value(0.0), Value(G.TAU34_1938)}; invoke(t40429, NM(195), SITE(25749), t40430, uint32_t(5)); }); });
(void)({ const Value t40431 = c2_19755->v; invoke(t40431, NM(181), SITE(25750), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40438 = c2_19755->v; ({ const Value t40437 = ({ const Value t40432[] = {({ const Value t40433[] = {col_22318, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1876, undefined, t40433, uint32_t(3)); }), Value(({ double t40436 = ((0.05 + (0.045 * (1.0 - num(({ const Value t40434[] = {get(o_22309, NM(224), SITE(25751)), Value(0.02), Value(0.35)}; call(G.ease_258, undefined, t40434, uint32_t(3)); }))))) * a2_22315); (t40436 * num(({ const Value t40435[] = {get(L3_19812->v, NM(351), SITE(25752)), Value(0.3), Value(1.0)}; call(G.ease_258, undefined, t40435, uint32_t(3)); }))); }))}; call(G.css2_1875, undefined, t40432, uint32_t(2)); }); set(t40438, NM(27), t40437, SITE(25753)); t40437; }); });
(void)({ const Value t40439 = c2_19755->v; invoke(t40439, NM(179), SITE(25754), nullptr, uint32_t(0)); });
(void)({ const Value t40440 = c2_19755->v; ({ const Value t40441[] = {X_22313, Y2_22314, Value(r_22310), Value(0.0), Value(G.TAU34_1938)}; invoke(t40440, NM(195), SITE(25755), t40441, uint32_t(5)); }); });
(void)({ const Value t40442 = c2_19755->v; invoke(t40442, NM(181), SITE(25756), nullptr, uint32_t(0)); });
(void)({ const Value t40443 = c2_19755->v; invoke(t40443, NM(35), SITE(25757), nullptr, uint32_t(0)); });
(void)({ const Value t40444 = c2_19755->v; ({ const Value t40445[] = {X_22313, Y2_22314}; invoke(t40444, NM(200), SITE(25758), t40445, uint32_t(2)); }); });
(void)({ const Value t40446 = c2_19755->v; ({ const Value t40447[] = {Value(({ double t40449 = ((truthy(get(o_22309, NM(544), SITE(25759))) ? 1.0 : (-1.0)) * 0.55); (t40449 * (1.0 - num(({ const Value t40448[] = {get(o_22309, NM(349), SITE(25760)), Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t40448, uint32_t(3)); })))); }))}; invoke(t40446, NM(597), SITE(25761), t40447, uint32_t(1)); }); });
if (!truthy(get(o_22309, NM(544), SITE(25762)))) {
(void)({ const Value t40450 = c2_19755->v; ({ const Value t40451[] = {Value((-1.0)), Value(1.0)}; invoke(t40450, NM(175), SITE(25763), t40451, uint32_t(2)); }); });
}
(void)({ Value t40455 = c2_19755->v; ({ const Value t40454 = ({ const Value t40452[] = {(less(get(o_22309, NM(224), SITE(25764)), Value(0.4), 0) ? ({ const Value t40453[] = {col_22318, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1876, undefined, t40453, uint32_t(3)); }) : col_22318), Value(Jmin(1.0, ((less(get(o_22309, NM(224), SITE(25765)), Value(0.4), 0) ? 1.3 : 0.95) * a2_22315)))}; call(G.css2_1875, undefined, t40452, uint32_t(2)); }); set(t40455, NM(27), t40454, SITE(25766)); t40454; }); });
(void)({ const Value t40456 = c2_19755->v; invoke(t40456, NM(179), SITE(25767), nullptr, uint32_t(0)); });
(void)({ const Value t40457 = c2_19755->v; ({ const Value t40458[] = {Value(0.0), Value(0.0), Value(r_22310), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t40457, NM(195), SITE(25768), t40458, uint32_t(5)); }); });
(void)({ const Value t40459 = c2_19755->v; ({ const Value t40460[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_22309, NM(224), SITE(25769))))))) * r_22310)), Value(r_22310), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_22309, NM(224), SITE(25770)), Value(0.5), 0))}; invoke(t40459, NM(180), SITE(25771), t40460, uint32_t(8)); }); });
(void)({ const Value t40461 = c2_19755->v; invoke(t40461, NM(181), SITE(25772), nullptr, uint32_t(0)); });
(void)({ const Value t40462 = c2_19755->v; invoke(t40462, NM(40), SITE(25773), nullptr, uint32_t(0)); });
return undefined;
}
// function 64194
Value w2527(const Call& c) { (void)c;     Value l_22967 = c[0]; 
return Value(equal(l_22967, TX(1968)));
}
// function 65901
Value w2559(const Call& c) { (void)c;     Value q2_23212 = c[0]; 
return Value((truthy(get(q2_23212, NM(363), SITE(26874))) ? 1.0 : 0.0));
}
// strata 67397
Value f2599(Value K_23456, Value z_23457, Value i0_23458, Value N8_23459, Value x02_23460, Value dx_23461, Value SP_23462, Value Y_23463, Value want_23464, Value bands_23465, double al_23466, double wave_23467) { Globals& G = *now_; if (missing(al_23466)) al_23466 = 1.0; if (missing(wave_23467)) wave_23467 = 1.0; 
const Value t42501 = K_23456; needObject(t42501); Value c2_23468 = get(t42501, NM(159), SITE(27158)); Value css12_23469 = get(t42501, NM(262), SITE(27159)); Value sd_23470 = get(get(K_23456, NM(149), SITE(27160)), NM(136), SITE(27161)); Value W9_23471 = get(K_23456, NM(149), SITE(27162)); double m3_23472 = ({ Value t42502 = get(K_23456, NM(201), SITE(27163)); (num(t42502) / num(add(z_23457, get(K_23456, NM(313), SITE(27164))))); });
(void)({ const Value t42503[] = {N8_23459, Value(function(w2600, "", 1, {W9_23471, i0_23458, dx_23461, want_23464}, 2)), Value(function(w2601, "", 2, {c2_23468, x02_23460, SP_23462, Y_23463, K_23456, bands_23465, z_23457, Value(wave_23467), Value(m3_23472), sd_23470, i0_23458, dx_23461, css12_23469, Value(al_23466)}, 2))}; call(G.runs_2226, undefined, t42503, uint32_t(3)); });
return undefined;
}
// roof5 67659
Value f2631(Value q2_23747, Value K_23728, Value css12_23734, Value mixc17_23735, Value o_23732, Value L3_23736) { 
return (less(get(K_23728, NM(357), SITE(27477)), Value(0.3), 1) ? f2630(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23734, mixc17_23735, K_23728, o_23732, L3_23736) : ({ const Value t42983[] = {({ const Value t42984[] = {({ const Value t42985 = K_23728; ({ const Value t42986[] = {get(o_23732, NM(138), SITE(27472)), ({ const Value t42987 = L3_23736; ({ const Value t42988[] = {q2_23747}; invoke(t42987, NM(404), SITE(27473), t42988, uint32_t(1)); }); })}; invoke(t42985, NM(312), SITE(27474), t42986, uint32_t(2)); }); }), get(L3_23736, NM(79), SITE(27475)), Value((0.5 * (1.0 - num(get(L3_23736, NM(292), SITE(27476))))))}; call(mixc17_23735, undefined, t42984, uint32_t(3)); })}; call(css12_23734, undefined, t42983, uint32_t(1)); }));
}
// r 67857
Value w2643(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_23817 = c.fn->held_()[0];  Value n3_23821 = c[0]; 
return ({ const Value t43122[] = {get(q2_23817, NM(136), SITE(27550)), n3_23821}; call(G.hash_259, undefined, t43122, uint32_t(2)); });
}
// name 75051
Value f2770(double y_24626, double h4_24627, Value on13_24628, Value P15_24609, Value word4_24618, double W9_24621, Value K_24608, Value lit7_24615) { Globals& G = *now_; 
return ({ const Value t45048 = P15_24609; ({ const Value t45049[] = {word4_24618, Value((W9_24621 / 2.0)), Value(y_24626), ({ const Value t45050[] = {word4_24618, Value((W9_24621 * 0.86)), Value(h4_24627)}; call(G.fitOf_351, undefined, t45050, uint32_t(3)); }), ({ const Value t45051 = K_24608; ({ const Value t45052[] = {(f2769(on13_24628) ? ({ const Value t45053 = K_24608; ({ const Value t45054[] = {G.WHITE11_2403, G.WARM12_2404, Value((0.2 * num(lit7_24615)))}; invoke(t45053, NM(263), SITE(28694), t45054, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t45055 = get(get(K_24608, NM(191), SITE(28695)), NM(292), SITE(28696)); Jmax(num(t45055), (0.6 * num(lit7_24615))); }))))}; invoke(t45051, NM(262), SITE(28697), t45052, uint32_t(2)); }); })}; invoke(t45048, NM(39), SITE(28698), t45049, uint32_t(5)); }); });
}
// X 75096
Value w2775(const Call& c) { (void)c;   const Value P15_24609 = c.fn->held_()[0];  Value a2_24644 = c[0]; 
return ({ const Value t45072 = P15_24609; ({ const Value t45073[] = {a2_24644}; invoke(t45072, NM(113), SITE(28707), t45073, uint32_t(1)); }); });
}
// skyline3 79186
Value w2942(const Call& c) { Globals& G = *now_; (void)c;     Value K_26044 = c[0]; Value z_26045 = c[1]; Value i0_26046 = c[2]; Value N8_26047 = c[3]; Value x02_26048 = c[4]; Value dx_26049 = c[5]; Value SP_26050 = c[6]; Value Y_26051 = c[7]; 
const Value t47970 = K_26044; needObject(t47970); Value c2_26052 = get(t47970, NM(159), SITE(30470)); Value L3_26053 = get(t47970, NM(191), SITE(30471)); Value css12_26054 = get(t47970, NM(262), SITE(30472)); Value mixc17_26055 = get(t47970, NM(263), SITE(30473)); Value tone3_26056 = get(t47970, NM(312), SITE(30474)); Value sd_26057 = get(get(K_26044, NM(149), SITE(30475)), NM(136), SITE(30476)); double G17_26058 = (less(z_26045, Value(1500.0), 1) ? 46.0 : (less(z_26045, Value(600.0), 1) ? 44.0 : 40.0)); double m3_26059 = ({ Value t47971 = get(K_26044, NM(201), SITE(30477)); (num(t47971) / num(add(z_26045, get(K_26044, NM(313), SITE(30478))))); }); Value q0_26060 = ({ const Value t47972 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t47973[] = {Value(function(w2943, "", 1, {css12_26054, mixc17_26055, tone3_26056, z_26045, L3_26053}, 2))}; invoke(t47972, NM(16), SITE(30479), t47973, uint32_t(1)); }); }); Value ink2_26061 = ({ const Value t47974[] = {get(K_26044, NM(49), SITE(30480)), Value((0.4 * (1.0 - num(({ const Value t47975 = K_26044; ({ const Value t47976[] = {z_26045}; invoke(t47975, NM(318), SITE(30481), t47976, uint32_t(1)); }); })))))}; call(css12_26054, undefined, t47974, uint32_t(2)); });
(void)({ const double t47977 = 0.7; set(c2_26052, NM(182), Value(t47977), SITE(30482)); t47977; });
{ Box* i_26063 = box(Value((std::floor(((num(i0_26046) * num(dx_26049)) / G17_26058)) - 1.0)));
for (bool t47978 = false;; t47978 = true) { if (t47978) { i_26063 = box(i_26063->v); (i_26063->v = Value((num(i_26063->v) + 1.0)));
 } if (!({ Value t47979 = i_26063->v; less(t47979, Value((std::ceil(((num(add(i0_26046, N8_26047)) * num(dx_26049)) / G17_26058)) + 1.0)), 2); })) break;
{
double X_26065 = (num(i_26063->v) * G17_26058); double on13_26066 = ({ Value t47984 = ({ const Value t47980 = get(K_26044, NM(149), SITE(30483)); ({ const Value t47981[] = {Value(X_26065), Value(function(w2945, "", 1, {}, 2))}; invoke(t47980, NM(328), SITE(30484), t47981, uint32_t(2)); }); }); (num(t47984) * (0.35 + (0.65 * num(({ const Value t47982[] = {({ const Value t47983[] = {sd_26057, add(Value(2341.0), z_26045), Value((X_26065 / 900.0))}; call(G.noise_260, undefined, t47983, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_258, undefined, t47982, uint32_t(3)); }))))); });
if (((on13_26066 < 0.12) || less(f2944(0.0, sd_26057, z_26045, i_26063), Value(0.82), 1))) {
continue;
}
double h4_26067 = (({ double t47986 = (16.0 + (40.0 * num(f2944(1.0, sd_26057, z_26045, i_26063)))); (t47986 + ({ double t47985 = (less(z_26045, Value(600.0), 1) ? 190.0 : 70.0); (t47985 * Jpow(num(f2944(2.0, sd_26057, z_26045, i_26063)), 4.0)); })); }) * on13_26066); double w_26068 = (16.0 + (18.0 * num(f2944(3.0, sd_26057, z_26045, i_26063)))); Value x_26069 = ({ const Value t47987 = K_26044; ({ const Value t47988[] = {Value(X_26065), z_26045}; invoke(t47987, NM(322), SITE(30485), t47988, uint32_t(2)); }); }); Value y_26070 = add(element(Y_26051, ({ const Value t47989[] = {Value(Jround(((num(x_26069) - num(x02_26048)) / num(SP_26050)))), Value(0.0), Value((num(N8_26047) - 1.0))}; call(G.clamp4_255, undefined, t47989, uint32_t(3)); })), Value(2.0));
if ((((less(x_26069, get(K_26044, NM(326), SITE(30486)), 1) || ({ Value t47990 = add(x_26069, Value((w_26068 * m3_26059))); less(t47990, get(get(K_26044, NM(112), SITE(30487)), NM(7), SITE(30488)), 0); })) || ((h4_26067 * m3_26059) < 2.0)) || (less(({ const Value t47991 = get(K_26044, NM(79), SITE(30489)); ({ const Value t47992[] = {Value(X_26065), z_26045}; invoke(t47991, NM(54), SITE(30490), t47992, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t47993 = get(K_26044, NM(149), SITE(30491)); ({ const Value t47994[] = {Value(X_26065)}; invoke(t47993, NM(42), SITE(30492), t47994, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t47995[] = {K_26044, glue({TX(1369), z_26045, TX(129), i_26063->v}), x_26069, y_26070, Value(m3_26059), listed({Value(((-3.0) / m3_26059)), Value((h4_26067 + (3.0 / m3_26059))), Value((w_26068 + (3.0 / m3_26059))), Value((3.0 / m3_26059))}), Value(function(w2946, "", 1, {q0_26060, y_26070, Value(h4_26067), Value(m3_26059), x_26069, Value(w_26068), ink2_26061, sd_26057, Value(reinterpret_cast<uint64_t>(i_26063), 0), z_26045, L3_26053, css12_26054}, 2)), Value(function(w2947, "", 0, {}, 2))}; call(G.kept4_1931, undefined, t47995, uint32_t(8)); });
}
} }
return undefined;
}
// coralhouse 81056
Value f3004(Value K_26627, Value P15_26628, Value r_26629, Value mat5_26630, Value i_26631, Value W9_26632, Value X_26633) { Globals& G = *now_; 
const Value t49173 = K_26627; needObject(t49173); Value L3_26634 = get(t49173, NM(191), SITE(31093)); Value w_26635 = add(W9_26632, Value(0.03)); double fl_26636 = (less(({ const Value t49174[] = {Value(1.0)}; call(r_26629, undefined, t49174, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_26637 = (3.6 * fl_26636); Value wall5_26639 = ({ const Value t49175[] = {({ Value t49177 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t49177, f3005(({ const Value t49176[] = {Value(2.0)}; call(r_26629, undefined, t49176, uint32_t(1)); }), i_26631)); })}; call(mat5_26630, undefined, t49175, uint32_t(1)); }); Value wood4_26640 = ({ const Value t49178[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_26630, undefined, t49178, uint32_t(1)); }); Value roof5_26641 = ({ const Value t49179[] = {({ Value t49181 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t49181, double(i32((num(({ const Value t49180[] = {Value(3.0)}; call(r_26629, undefined, t49180, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_26630, undefined, t49179, uint32_t(1)); }); Value sh3_26642 = ({ const Value t49182[] = {({ Value t49184 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t49184, f3005(({ const Value t49183[] = {Value(4.0)}; call(r_26629, undefined, t49183, uint32_t(1)); }), i_26631)); })}; call(mat5_26630, undefined, t49182, uint32_t(1)); }); bool big3_26643 = less(get(P15_26628, NM(264), SITE(31094)), Value(4.0), 1);
(void)({ const Value t49185 = P15_26628; ({ const Value t49186[] = {Value(0.0), Value(0.0), w_26635, Value(h4_26637), wall5_26639}; invoke(t49185, NM(112), SITE(31095), t49186, uint32_t(5)); }); });
if (big3_26643) {
{ double e_26646 = 0.0;
for (; (e_26646 < 4.0); (e_26646 = (e_26646 + 1.0))) {
(void)({ const Value t49188 = P15_26628; ({ const Value t49189[] = {({ const Value t49190[] = {Value(double(i32(({ double t49191 = (num(i_26631) * 3.0); (t49191 + e_26646); })) & i32(1023.0))), Value((num(w_26635) * num(({ const Value t49192[] = {Value((50.0 + e_26646))}; call(r_26629, undefined, t49192, uint32_t(1)); })))), Value((h4_26637 * num(({ const Value t49193[] = {Value((55.0 + e_26646))}; call(r_26629, undefined, t49193, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t49190, uint32_t(7)); }), ({ const Value t49194[] = {K_26627, Value(0.07)}; call(G.shade6_2608, undefined, t49194, uint32_t(2)); }), Value(false)}; invoke(t49188, NM(274), SITE(31096), t49189, uint32_t(3)); }); });
} }
}
(void)({ const Value t49195 = P15_26628; ({ const Value t49196[] = {listed({listed({Value((-0.4)), Value(h4_26637)}), listed({Value((num(w_26635) * 0.15)), Value((h4_26637 + 1.8))}), listed({Value((num(w_26635) * 0.85)), Value((h4_26637 + 1.8))}), listed({add(w_26635, Value(0.4)), Value(h4_26637)})}), roof5_26641}; invoke(t49195, NM(274), SITE(31097), t49196, uint32_t(2)); }); });
double x_26644 = (num(w_26635) * (0.26 + (0.4 * num(({ const Value t49197[] = {Value(5.0)}; call(r_26629, undefined, t49197, uint32_t(1)); })))));
(void)({ const Value t49198 = P15_26628; ({ const Value t49199[] = {Value((x_26644 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_26640}; invoke(t49198, NM(112), SITE(31098), t49199, uint32_t(5)); }); });
(void)({ const Value t49200 = P15_26628; ({ const Value t49201[] = {Value((x_26644 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t49202[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26630, undefined, t49202, uint32_t(1)); })}; invoke(t49200, NM(112), SITE(31099), t49201, uint32_t(5)); }); });
(void)({ const Value t49203 = P15_26628; ({ const Value t49204[] = {Value((x_26644 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t49205[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26630, undefined, t49205, uint32_t(1)); })}; invoke(t49203, NM(112), SITE(31100), t49204, uint32_t(5)); }); });
if (big3_26643) {
{ double e_26647 = 0.0;
for (; (e_26647 < 8.0); (e_26647 = (e_26647 + 1.0))) {
(void)({ const Value t49207 = P15_26628; ({ const Value t49208[] = {Value(((x_26644 - 0.34) + (double(i32(e_26647) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_26647) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t49209[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_26630, undefined, t49209, uint32_t(1)); }), Value(false)}; invoke(t49207, NM(261), SITE(31101), t49208, uint32_t(5)); }); });
} }
}
if (less(({ const Value t49210[] = {Value(6.0)}; call(r_26629, undefined, t49210, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26648 = ((x_26644 < (num(w_26635) / 2.0)) ? (num(w_26635) * 0.6) : 0.4); double b_26649 = (num(w_26635) * 0.32);
(void)({ const Value t49211 = P15_26628; ({ const Value t49212[] = {Value(a2_26648), Value(0.2), Value(b_26649), Value(2.2), ({ const Value t49213 = K_26627; ({ const Value t49214[] = {({ const Value t49215 = K_26627; ({ const Value t49216[] = {({ const Value t49217 = L3_26634; ({ const Value t49218[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t49217, NM(296), SITE(31102), t49218, uint32_t(1)); }); }), G.OIL_2605, Value((0.75 * num(get(L3_26634, NM(223), SITE(31103)))))}; invoke(t49215, NM(263), SITE(31104), t49216, uint32_t(3)); }); })}; invoke(t49213, NM(262), SITE(31105), t49214, uint32_t(1)); }); })}; invoke(t49211, NM(112), SITE(31106), t49212, uint32_t(5)); }); });
{ double e_26650 = 0.0;
for (; (e_26650 < 4.0); (e_26650 = (e_26650 + 1.0))) {
(void)({ const Value t49220 = P15_26628; ({ const Value t49221[] = {Value(((a2_26648 + 0.1) + ((e_26650 * b_26649) / 4.2))), Value(0.2), Value((b_26649 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t49222[] = {i_26631, Value(e_26650)}; call(G.hash_259, undefined, t49222, uint32_t(2)); }))))), ({ const Value t49223[] = {({ Value t49224 = G.STRONG_2406; element(t49224, Jmod(double(i32(num(add(Value(e_26650), i_26631))) & i32(255.0)), 9.0)); })}; call(mat5_26630, undefined, t49223, uint32_t(1)); }), Value(false)}; invoke(t49220, NM(112), SITE(31107), t49221, uint32_t(6)); }); });
} }
}
}
{ double f3_26651 = 1.0;
for (; (f3_26651 < fl_26636); (f3_26651 = (f3_26651 + 1.0))) {
(void)({ const Value t49226[] = {K_26627, P15_26628, Value(0.3), Value((num(w_26635) - 0.6)), Value(((3.6 * f3_26651) + 0.7)), Value(3.0), Value(1.7), r_26629, Value((20.0 + (f3_26651 * 4.0))), sh3_26642, Value(less(({ const Value t49227[] = {Value(7.0)}; call(r_26629, undefined, t49227, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2625, undefined, t49226, uint32_t(11)); });
} }
if (less(({ const Value t49228[] = {Value(8.0)}; call(r_26629, undefined, t49228, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t49229 = P15_26628; ({ const Value t49230[] = {Value(0.2), Value(3.5), Value((num(w_26635) - 0.4)), Value(0.2), wood4_26640}; invoke(t49229, NM(112), SITE(31108), t49230, uint32_t(5)); }); });
(void)({ const Value t49231 = P15_26628; ({ const Value t49232[] = {({ Arr* t49233 = array(2); t49233->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_26635) - 0.2)), Value(4.6)})})); spread(t49233, ({ const Value t49234 = global(NM(174), SITE(31109)); ({ const Value t49235[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3006, "", 2, {w_26635}, 2))}; invoke(t49234, NM(130), SITE(31110), t49235, uint32_t(2)); }); })); Value{t49233}; }), wood4_26640, Value(1.0)}; invoke(t49231, NM(275), SITE(31111), t49232, uint32_t(3)); }); });
if ((fl_26636 > 2.0)) {
(void)({ const Value t49236 = P15_26628; ({ const Value t49237[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_26635) - 0.3)), Value(4.6)}), listed({Value((num(w_26635) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_26635) - 0.1)), Value(7.0)})})}), wood4_26640, Value(1.4)}; invoke(t49236, NM(275), SITE(31112), t49237, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t49238[] = {Value(9.0)}; call(r_26629, undefined, t49238, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t49239[] = {K_26627, i_26631}; call(G.day10_2398, undefined, t49239, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t49240 = K_26627; ({ const Value t49241[] = {add(add(X_26633, Value(x_26644)), Value(1.6)), Value(60.0), ({ Obj* t49242 = object(3); copyInto(t49242, ({ const Value t49243 = K_26627; ({ const Value t49244[] = {i_26631}; invoke(t49243, NM(378), SITE(31113), t49244, uint32_t(1)); }); })); t49242->put(NM(143), TX(969)); t49242->put(NM(581), TX(1033)); Value{t49242}; })}; invoke(t49240, NM(156), SITE(31114), t49241, uint32_t(3)); }); });
}
if (less(get(L3_26634, NM(223), SITE(31115)), Value(0.01), 1)) {
(void)({ const Value t49245[] = {K_26627, P15_26628, listed({listed({Value(x_26644), Value(3.1)})}), G.WARM16_2602, Value(1.0), Value(2.0)}; call(G.lampRow_2548, undefined, t49245, uint32_t(6)); });
}
return undefined;
}
Value w3004(const Call& c) { (void)c;  return Value(f3004(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 85256
Value f3048(double e_27043, Value world_27029, Value n3_27016, Box* i_27036) { Globals& G = *now_; 
return ({ const Value t50105[] = {get(world_27029, NM(136), SITE(31622)), Value(((1700.0 + e_27043) + (num(n3_27016) * 11.0))), i_27036->v}; call(G.hash_259, undefined, t50105, uint32_t(3)); });
}
// function 87663
Value w3111(const Call& c) { (void)c;   const double a2_27645 = num(c.fn->held_()[0]); const double b_27646 = num(c.fn->held_()[1]); Box* v_27654 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __27655 = c[0]; Value e_27656 = c[1]; 
return listed({Value(((a2_27645 + 0.5) + ((num(e_27656) * (b_27646 - 1.0)) / 24.0))), Value(({ double t51352 = (7.0 + (num(v_27654->v) * 3.0)); (t51352 + (1.1 * std::sin(num(({ double t51351 = (num(e_27656) * 0.8); add(Value(t51351), v_27654->v); }))))); }))});
}
// function 93054
Value w3250(const Call& c) { (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; const double S37_28583 = num(c.fn->held_()[2]); const Value st4_28569 = c.fn->held_()[3];   
return f3219(K_28567, Q5_28568, 51.0, 1.15, 9.0, (0.5 * S37_28583), 1.0, st4_28569);
}
// y 93557
Value f3313(Value X_29031, double h4_29032, Value K_29014, Value Q5_29015, double z_29016) { 
return ({ const Value t54803 = K_29014; ({ const Value t54804[] = {add(({ const Value t54805 = Q5_29015; ({ const Value t54806[] = {X_29031}; invoke(t54805, NM(391), SITE(34380), t54806, uint32_t(1)); }); }), Value(h4_29032)), Value(z_29016)}; invoke(t54803, NM(323), SITE(34381), t54804, uint32_t(2)); }); });
}
// function 94037
Value w3362(const Call& c) { (void)c;     Value B13_29378 = c[0]; 
(void)({ const Value t55610 = B13_29378; ({ const Value t55611[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t55610, NM(112), SITE(34930), t55611, uint32_t(5)); }); });
(void)({ const Value t55612 = B13_29378; ({ const Value t55613[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t55612, NM(112), SITE(34931), t55613, uint32_t(6)); }); });
return undefined;
}
// trail 96427
Value f3486(Value K_30345, Value o_30346, Value x_30347, Value y_30348, Value m3_30349) { Globals& G = *now_; 
double v_30350 = std::fabs(num(({ const Value t57638 = get(o_30346, NM(187), SITE(36170)); truthy(t57638) ? t57638 : Value(0.0); })));
if (truthy(({ const Value t57640 = ({ const bool t57639 = (v_30350 < 4.0); t57639 ? Value(t57639) : get(o_30346, NM(892), SITE(36171)); }); truthy(t57640) ? t57640 : get(K_30345, NM(154), SITE(36172)); }))) {
return undefined;
}
Value X_30351 = get(o_30346, NM(78), SITE(36173)); Value roof5_30352 = ({ const Value t57641[] = {get(K_30345, NM(149), SITE(36174)), X_30351}; call(G.roofOver_2926, undefined, t57641, uint32_t(2)); });
if (truthy(({ const Value t57651 = ({ const Value t57648 = ({ const Value t57644 = roof5_30352; truthy(t57644) ? t57644 : ({ const Value t57642 = G.FLOATS_3110; ({ const Value t57643[] = {get(o_30346, NM(163), SITE(36175))}; invoke(t57642, NM(58), SITE(36176), t57643, uint32_t(1)); }); }); }); truthy(t57648) ? t57648 : get(({ Value t57647 = get(K_30345, NM(399), SITE(36177)); element(t57647, get(({ const Value t57645 = get(K_30345, NM(149), SITE(36178)); ({ const Value t57646[] = {X_30351}; invoke(t57645, NM(117), SITE(36179), t57646, uint32_t(1)); }); }), NM(119), SITE(36180))); }), NM(129), SITE(36181)); }); truthy(t57651) ? t57651 : ({ const Value t57649 = get(K_30345, NM(217), SITE(36182)); ({ const Value t57650[] = {Value(function(w3487, "", 1, {X_30351}, 2))}; invoke(t57649, NM(56), SITE(36183), t57650, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t57652 = K_30345; needObject(t57652); Value c2_30353 = get(t57652, NM(159), SITE(36184)); Value L3_30354 = get(t57652, NM(191), SITE(36185)); Value css12_30355 = get(t57652, NM(262), SITE(36186)); Value mixc17_30356 = get(t57652, NM(263), SITE(36187)); Value time_30357 = get(t57652, NM(153), SITE(36188)); Value len2_30358 = ({ const Value t57653 = get(o_30346, NM(59), SITE(36189)); truthy(t57653) ? t57653 : Value(4.5); }); Value d_30359 = ({ const Value t57654 = get(o_30346, NM(144), SITE(36190)); truthy(t57654) ? t57654 : Value(1.0); }); double much2_30360 = ({ Value t57657 = ({ const Value t57655[] = {Value((v_30350 / 32.0))}; call(G.clamp4_255, undefined, t57655, uint32_t(1)); }); (num(t57657) * (0.55 + (0.45 * num(({ const Value t57656[] = {get(get(K_30345, NM(149), SITE(36191)), NM(136), SITE(36192)), Value(3600.0), Value((num(X_30351) / 90.0))}; call(G.noise_260, undefined, t57656, uint32_t(3)); }))))); }); Value col_30361 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_30362 = (Jsign(num(({ const Value t57658 = get(o_30346, NM(187), SITE(36193)); truthy(t57658) ? t57658 : Value(1.0); }))) * num(d_30359)); Value H6_30363 = get(get(K_30345, NM(149), SITE(36194)), NM(42), SITE(36195)); bool own9_30364 = !!truthy(get(o_30346, NM(124), SITE(36196))); Value l_30365 = ({ const Value t57659[] = {get(K_30345, NM(149), SITE(36197)), (own9_30364 ? TX(1452) : ({ const Value t57660 = get(o_30346, NM(50), SITE(36198)); !t57660.none() ? t57660 : Value(5.0); })), Value((num(X_30351) - ((dir_30362 * num(len2_30358)) * 0.36))), Value((dir_30362 * v_30350)), time_30357, made(SHAPE(543), {Value((own9_30364 ? 90.0 : 36.0)), Value((own9_30364 ? 40.0 : 22.0)), Value(function(w3488, "much", 1, {Value(v_30350), K_30345}, 2)), Value(function(w3489, "r", 2, {o_30346}, 2))})}; call(G.fly2_6815, undefined, t57659, uint32_t(6)); }); Value y02_30366 = ({ const Value t57661[] = {X_30351}; call(H6_30363, undefined, t57661, uint32_t(1)); });
(void)({ const Value t57662 = c2_30353; invoke(t57662, NM(179), SITE(36199), nullptr, uint32_t(0)); });
for (Walk t57663(l_30365); t57663.next();) { Value g_30371 = t57663.now();
{
const Value t57665 = listOf(({ const Value t57664[] = {g_30371, time_30357}; call(G.place3_2896, undefined, t57664, uint32_t(2)); })); Value gx_30372 = element(t57665, 0.0); Value gh_30373 = element(t57665, 1.0); double e_30374 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_30371, NM(246), SITE(36200))))) * num(m3_30349)));
(void)({ const Value t57666 = c2_30353; ({ const Value t57667[] = {Value((num(add(x_30347, Value(((num(gx_30372) - num(X_30351)) * num(m3_30349))))) - (e_30374 / 2.0))), Value(((num(y_30348) - ((num(add(({ const Value t57668[] = {gx_30372}; call(H6_30363, undefined, t57668, uint32_t(1)); }), gh_30373)) - num(y02_30366)) * num(m3_30349))) - (e_30374 / 2.0))), Value((e_30374 * 1.3)), Value(e_30374)}; invoke(t57666, NM(244), SITE(36201), t57667, uint32_t(4)); }); });
}
}
(void)({ const Value t57673 = ({ const Value t57669[] = {({ const Value t57670[] = {({ const Value t57671 = L3_30354; ({ const Value t57672[] = {col_30361}; invoke(t57671, NM(296), SITE(36202), t57672, uint32_t(1)); }); }), G.WHITE23_3148, Value(0.1)}; call(mixc17_30356, undefined, t57670, uint32_t(3)); }), Value(0.8)}; call(css12_30355, undefined, t57669, uint32_t(2)); }); set(c2_30353, NM(27), t57673, SITE(36203)); t57673; });
(void)({ const Value t57674 = c2_30353; invoke(t57674, NM(181), SITE(36204), nullptr, uint32_t(0)); });
return undefined;
}
Value w3486(const Call& c) { (void)c;  return Value(f3486(c[0], c[1], c[2], c[3], c[4])); }
// woods3 98208
Value f3543(Value K_30772, Value n3_30773, Value z_30774, Value i0_30775, Value N8_30776, Value x02_30777, Value dx_30778, Value SP_30779, Value Y_30780) { Globals& G = *now_; 
const Value t58516 = K_30772; needObject(t58516); Value c2_30781 = get(t58516, NM(159), SITE(36708)); Value L3_30782 = get(t58516, NM(191), SITE(36709)); Value css12_30783 = get(t58516, NM(262), SITE(36710)); Value mixc17_30784 = get(t58516, NM(263), SITE(36711)); Value world_30785 = get(t58516, NM(149), SITE(36712)); Value land2_30786 = get(t58516, NM(79), SITE(36713)); Value PY_30787 = get(t58516, NM(323), SITE(36714)); Value tone3_30788 = get(t58516, NM(312), SITE(36715)); Value G17_30789 = element(G.CROWN_3271, z_30774); double m3_30790 = ({ Value t58517 = get(K_30772, NM(201), SITE(36716)); (num(t58517) / num(add(z_30774, get(K_30772, NM(313), SITE(36717))))); }); Value sd_30791 = get(world_30785, NM(136), SITE(36718)); Value R4_30792 = element(get(land2_30786, NM(655), SITE(36719)), n3_30773); double a2_30793 = (std::floor(((num(i0_30775) * num(dx_30778)) / num(G17_30789))) - 13.0); double b_30794 = (std::ceil(((num(add(i0_30775, N8_30776)) * num(dx_30778)) / num(G17_30789))) + 13.0); Value W_2_30795 = construct(global(NM(422), SITE(36720)), nullptr, uint32_t(0)); Value fall3_30798 = ({ const Value t58518[] = {K_30772}; call(G.seasonHue_3272, undefined, t58518, uint32_t(1)); }); Value top3_30799 = Value(array()); Value kind3_30800 = Value(array()); Value all6_30801 = Value(array()); Value TH2_30802 = Value(array()); Value low9_30803 = (truthy(({ const Value t58522 = get(({ Value t58520 = get(K_30772, NM(399), SITE(36721)); element(t58520, get(K_30772, NM(400), SITE(36722))); }), NM(487), SITE(36723)); truthy(t58522) ? t58522 : get(({ Value t58521 = get(K_30772, NM(399), SITE(36724)); element(t58521, get(K_30772, NM(402), SITE(36725))); }), NM(487), SITE(36726)); })) ? ({ const Value t58519[] = {Value(0.6), z_30774}; call(PY_30787, undefined, t58519, uint32_t(2)); }) : Value(1000000000.0)); Value B13_30804 = get(get(world_30785, NM(79), SITE(36727)), NM(1017), SITE(36728)); Value room8_30805 = ({ const Value t58527 = ({ const Value t58525 = ({ const Value t58523 = get(K_30772, NM(217), SITE(36729)); ({ const Value t58524[] = {Value(function(w3548, "", 1, {z_30774, world_30785}, 2))}; invoke(t58523, NM(53), SITE(36730), t58524, uint32_t(1)); }); }); ({ const Value t58526[] = {Value(function(w3549, "", 1, {B13_30804, z_30774}, 2))}; invoke(t58525, NM(16), SITE(36731), t58526, uint32_t(1)); }); }); ({ const Value t58528[] = {({ const Value t58531 = ({ const Value t58529 = get(K_30772, NM(217), SITE(36732)); ({ const Value t58530[] = {Value(function(w3550, "", 1, {}, 2))}; invoke(t58529, NM(53), SITE(36733), t58530, uint32_t(1)); }); }); ({ const Value t58532[] = {Value(function(w3551, "", 1, {z_30774}, 2))}; invoke(t58531, NM(16), SITE(36734), t58532, uint32_t(1)); }); })}; invoke(t58527, NM(412), SITE(36735), t58528, uint32_t(1)); }); });
bool any2_30806 = false; double left_30807 = 16.0;
{ double i_30829 = a2_30793;
for (; (i_30829 <= b_30794); (i_30829 = (i_30829 + 1.0))) {
{
double X_30830 = (i_30829 * num(G17_30789)); Value H6_30831 = f3546(((X_30830 / num(dx_30778)) - num(i0_30775)), R4_30792, land2_30786, n3_30773, K_30772, i0_30775); double k0_30832 = std::floor((X_30830 / 160.0)); double up6_30833 = (num(H6_30831) - num(({ const Value t58534 = world_30785; ({ const Value t58535[] = {Value(X_30830)}; invoke(t58534, NM(42), SITE(36736), t58535, uint32_t(1)); }); }))); Value D10_30834 = f3542(world_30785, n3_30773, i_30829, X_30830); Value g_30835 = get(D10_30834, NM(265), SITE(36737)); Value p_30836 = ({ const Value t58536[] = {f3544(k0_30832, W_2_30795, world_30785), f3544((k0_30832 + 1.0), W_2_30795, world_30785), Value(((X_30830 / 160.0) - k0_30832))}; call(G.mix3_256, undefined, t58536, uint32_t(3)); });
(void)({ double t58541 = (i_30829 - a2_30793); ({ const double t58540 = (less(p_30836, Value(0.05), 0) ? 0.0 : ({ Value t58539 = ({ const Value t58537[] = {Value((up6_30833 + (7.0 * num(g_30835)))), Value(3.5), Value(9.0)}; call(G.ease_258, undefined, t58537, uint32_t(3)); }); (num(t58539) * num(({ const Value t58538[] = {add(p_30836, Value((num(g_30835) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_258, undefined, t58538, uint32_t(3)); }))); })); put(top3_30799, Value(t58541), Value(t58540)); t58540; }); });
for (Walk t58542(room8_30805); t58542.next();) { const Value t58543 = listOf(t58542.now()); Value S37_30837 = element(t58543, 0.0); Value W9_30838 = element(t58543, 1.0);
{
double e_30839 = (std::fabs((X_30830 - num(S37_30837))) - num(W9_30838));
if ((e_30839 < 14.0)) {
(void)({ const Value t58544 = top3_30799; const Value t58545 = Value((i_30829 - a2_30793)); const Value t58546 = element(t58544, t58545); const double t58547 = (num(t58546) * num(({ const Value t58548[] = {Value((e_30839 / 14.0))}; call(G.clamp4_255, undefined, t58548, uint32_t(1)); }))); put(t58544, t58545, Value(t58547)); t58547; });
}
}
}
(void)({ double t58550 = (i_30829 - a2_30793); ({ const Value t58549 = get(D10_30834, NM(57), SITE(36738)); put(kind3_30800, Value(t58550), t58549); t58549; }); });
(void)({ const Value t58551 = D10_30834; put(all6_30801, Value((i_30829 - a2_30793)), t58551); t58551; });
if (less(element(top3_30799, (i_30829 - a2_30793)), Value(0.1), 1)) {
(void)(any2_30806 = true);
}
}
} }
if (!any2_30806) {
return undefined;
}
Value z2_30808 = element(made(SHAPE(549), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_30774); double dx2_30809 = ({ double t58552 = (5.0 * num(z2_30808)); (t58552 / num(get(K_30772, NM(201), SITE(36739)))); }); Value n22_30810 = add(n3_30773, Value(1.0)); Value R22_30811 = element(get(land2_30786, NM(655), SITE(36740)), n22_30810); Value p0_30812 = ({ const Value t58553 = K_30772; ({ const Value t58554[] = {get(K_30772, NM(78), SITE(36741)), z2_30808}; invoke(t58553, NM(322), SITE(36742), t58554, uint32_t(2)); }); }); double bands_30815 = (less(z_30774, Value(1000.0), 1) ? 6.0 : (less(z_30774, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_30816 = listed({({ const Value t58555[] = {z_30774, ({ const Value t58556 = K_30772; ({ const Value t58557[] = {({ const Value t58558 = L3_30782; ({ const Value t58559[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t58558, NM(296), SITE(36743), t58559, uint32_t(1)); }); }), Value(0.8)}; invoke(t58556, NM(309), SITE(36744), t58557, uint32_t(2)); }); })}; call(tone3_30788, undefined, t58555, uint32_t(2)); }), ({ const Value t58560[] = {z_30774, ({ const Value t58561 = K_30772; ({ const Value t58562[] = {({ const Value t58563 = L3_30782; ({ const Value t58564[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t58563, NM(296), SITE(36745), t58564, uint32_t(1)); }); }), Value(0.8)}; invoke(t58561, NM(309), SITE(36746), t58562, uint32_t(2)); }); })}; call(tone3_30788, undefined, t58560, uint32_t(2)); }), ({ const Value t58565[] = {z_30774, ({ const Value t58566 = K_30772; ({ const Value t58567[] = {({ const Value t58568 = L3_30782; ({ const Value t58569[] = {element(fall3_30798, 0.0)}; invoke(t58568, NM(296), SITE(36747), t58569, uint32_t(1)); }); }), Value(0.9)}; invoke(t58566, NM(309), SITE(36748), t58567, uint32_t(2)); }); })}; call(tone3_30788, undefined, t58565, uint32_t(2)); }), ({ const Value t58570[] = {z_30774, ({ const Value t58571 = K_30772; ({ const Value t58572[] = {({ const Value t58573 = L3_30782; ({ const Value t58574[] = {element(fall3_30798, 1.0)}; invoke(t58573, NM(296), SITE(36749), t58574, uint32_t(1)); }); }), Value(0.9)}; invoke(t58571, NM(309), SITE(36750), t58572, uint32_t(2)); }); })}; call(tone3_30788, undefined, t58570, uint32_t(2)); })});
(void)({ const Value t58575 = c2_30781; invoke(t58575, NM(35), SITE(36751), nullptr, uint32_t(0)); });
(void)({ const double t58576 = 0.7; set(c2_30781, NM(182), Value(t58576), SITE(36752)); t58576; });

{ Box* q2_30848 = box(Value(0.0));
for (bool t58577 = false;; t58577 = true) { if (t58577) { q2_30848 = box(q2_30848->v); (q2_30848->v = Value((num(q2_30848->v) + 1.0)));
 } if (!less(q2_30848->v, Value(bands_30815), 0)) break;
{
Value sets2_30849 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_30850 = box(Value(a2_30793));
for (bool t58578 = false;; t58578 = true) { if (t58578) { i_30850 = box(i_30850->v); (i_30850->v = Value((num(i_30850->v) + 1.0)));
 } if (!less(i_30850->v, Value(b_30794), 2)) break;
{
Value t_30851 = ({ Value t58579 = i_30850->v; f3554(num(t58579), num(q2_30848->v), a2_30793, b_30794, TH2_30802, all6_30801, sd_30791, n3_30773, top3_30799); });
if (less(t_30851, Value(0.1), 0)) {
continue;
}
Value H_3_30852 = get(element(all6_30801, (num(i_30850->v) - a2_30793)), NM(202), SITE(36753)); double X_30854 = (num(({ Value t58581 = ({ Value t58580 = i_30850->v; add(t58580, Value((0.5 * double(i32(num(q2_30848->v)) & i32(1.0))))); }); add(t58581, Value((0.5 * (num(f3555(0.0, sd_30791, n3_30773, i_30850, q2_30848, H_3_30852)) - 0.5)))); })) * num(G17_30789)); double u_30855 = ((X_30854 / num(dx_30778)) - num(i0_30775)); double j_30856 = std::floor(u_30855); Value y_30857 = ({ Value t58586 = (((j_30856 >= 0.0) && (j_30856 < (num(N8_30776) - 1.0))) ? ({ const Value t58582[] = {element(Y_30780, j_30856), element(Y_30780, (j_30856 + 1.0)), Value((u_30855 - j_30856))}; call(G.mix3_256, undefined, t58582, uint32_t(3)); }) : ({ const Value t58583[] = {f3546(u_30855, R4_30792, land2_30786, n3_30773, K_30772, i0_30775), z_30774}; call(PY_30787, undefined, t58583, uint32_t(2)); })); add(t58586, Value(({ double t58585 = (({ double t58584 = (num(q2_30848->v) * num(G17_30789)); (t58584 * (0.8 + (0.28 * num(q2_30848->v)))); }) * m3_30790); (t58585 * (1.0 + (0.35 * (num(f3555(5.0, sd_30791, n3_30773, i_30850, q2_30848, H_3_30852)) - 0.5)))); }))); }); bool leafy_30858 = less(({ Value t58587 = element(kind3_30800, (num(i_30850->v) - a2_30793)); add(t58587, Value((0.5 * (num(f3555(7.0, sd_30791, n3_30773, i_30850, q2_30848, H_3_30852)) - 0.5)))); }), Value((-0.05)), 2); double T5_30859 = ({ double t58588 = (((!leafy_30858 ? (15.0 + (8.0 * num(f3555(1.0, sd_30791, n3_30773, i_30850, q2_30848, H_3_30852)))) : (9.0 + (5.0 * num(f3555(1.0, sd_30791, n3_30773, i_30850, q2_30848, H_3_30852))))) * m3_30790) * num(t_30851)); (t58588 * (0.8 + (0.07 * num(q2_30848->v)))); });
if (truthy(({ const Value t58599 = ({ const Value t58595 = ({ const Value t58592 = ({ const bool t58591 = ({ double t58589 = (num(y_30857) - T5_30859); less(Value(t58589), get(K_30772, NM(320), SITE(36754)), 1); }); t58591 ? Value(t58591) : ({ const Value t58590 = q2_30848->v; !truthy(t58590) ? t58590 : Value(less(t_30851, Value(0.75), 0)); }); }); truthy(t58592) ? t58592 : Value(less(y_30857, low9_30803, 1)); }); truthy(t58595) ? t58595 : ({ const Value t58594 = q2_30848->v; !truthy(t58594) ? t58594 : Value(({ double t58593 = (num(y_30857) - T5_30859); less(Value(t58593), f3553(X_30854, PY_30787, R22_30811, land2_30786, n22_30810, K_30772, dx2_30809, z2_30808, z_30774, p0_30812), 1); })); }); }); truthy(t58599) ? t58599 : Value((less(q2_30848->v, Value(3.0), 1) && less(y_30857, ({ const Value t58596[] = {add(({ const Value t58597 = world_30785; ({ const Value t58598[] = {Value(X_30854)}; invoke(t58597, NM(42), SITE(36755), t58598, uint32_t(1)); }); }), Value(2.0)), z_30774}; call(PY_30787, undefined, t58596, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_30860 = (!leafy_30858 ? (less(f3555(2.0, sd_30791, n3_30773, i_30850, q2_30848, H_3_30852), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3555(2.0, sd_30791, n3_30773, i_30850, q2_30848, H_3_30852), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t58600 = element(sets2_30849, k_30860); ({ const Value t58601[] = {({ const Value t58602 = K_30772; ({ const Value t58603[] = {Value(X_30854), z_30774}; invoke(t58602, NM(322), SITE(36756), t58603, uint32_t(2)); }); }), y_30857, Value(T5_30859), f3555(3.0, sd_30791, n3_30773, i_30850, q2_30848, H_3_30852), Value((((less(add(q2_30848->v, Value(1.0)), Value(bands_30815), 0) && less(add(y_30857, Value(((num(G17_30789) * (0.8 + (0.28 * num(q2_30848->v)))) * m3_30790))), low9_30803, 0)) && (({ Value t58607 = ({ double t58604 = (num(i_30850->v) - 1.0); f3554(t58604, num(add(q2_30848->v, Value(1.0))), a2_30793, b_30794, TH2_30802, all6_30801, sd_30791, n3_30773, top3_30799); }); Value t58608 = ({ Value t58605 = i_30850->v; f3554(num(t58605), num(add(q2_30848->v, Value(1.0))), a2_30793, b_30794, TH2_30802, all6_30801, sd_30791, n3_30773, top3_30799); }); Jmin(Jmin(num(t58607), num(t58608)), num(({ Value t58606 = add(i_30850->v, Value(1.0)); f3554(num(t58606), num(add(q2_30848->v, Value(1.0))), a2_30793, b_30794, TH2_30802, all6_30801, sd_30791, n3_30773, top3_30799); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_30801, (num(i_30850->v) - a2_30793)), NM(964), SITE(36757))}; invoke(t58600, NM(2), SITE(36758), t58601, uint32_t(6)); }); });
}
} }
{ double k_30862 = 0.0;
for (; (k_30862 < 4.0); (k_30862 = (k_30862 + 1.0))) {
{
Value l_30863 = element(sets2_30849, k_30862);
if (!truthy(lengthOf(l_30863, SITE(36759)))) {
continue;
}
(void)({ const Value t58610 = c2_30781; invoke(t58610, NM(179), SITE(36760), nullptr, uint32_t(0)); });
{ double e_30864 = 0.0;
for (; ({ double t58612 = e_30864; less(Value(t58612), lengthOf(l_30863, SITE(36761)), 0); }); (void)(e_30864 = (e_30864 + 6.0))) {
{
Value x_30865 = element(l_30863, e_30864); Value y_30866 = element(l_30863, (e_30864 + 1.0)); Value T5_30867 = element(l_30863, (e_30864 + 2.0)); Value r_30868 = element(l_30863, (e_30864 + 3.0)); Value foot8_30869 = element(l_30863, (e_30864 + 4.0)); double u_30870 = Jmax(0.35, (num(T5_30867) * 0.035)); double W9_30871 = ({ double t58614 = ({ double t58613 = (num(G17_30789) * m3_30790); (t58613 * ((k_30862 < 2.0) ? 0.56 : 0.78)); }); (t58614 * (0.9 + (0.3 * num(r_30868)))); }); double F6_30872 = Jmin(num(low9_30803), num(add(y_30866, Value(((1.1 * num(G17_30789)) * m3_30790)))));
Value O2_30873 = null;
if (truthy(({ const bool t58615 = equal(get(c2_30781, NM(338), SITE(36762)), Value(true)); !t58615 ? Value(t58615) : get(G.KEPT_424, NM(131), SITE(36763)); }))) {
{
Value out10_30874 = element(l_30863, (e_30864 + 5.0)); Value was_30875 = element(out10_30874, q2_30848->v);
if (truthy(({ const Value t58621 = ({ const Value t58620 = ({ const Value t58619 = ({ const Value t58618 = ({ const Value t58616 = was_30875; !truthy(t58616) ? t58616 : Value(equal(get(was_30875, NM(264), SITE(36764)), Value(m3_30790))); }); !truthy(t58618) ? t58618 : Value(({ Value t58617 = get(was_30875, NM(163), SITE(36765)); equal(t58617, Value(k_30862)); })); }); !truthy(t58619) ? t58619 : Value(equal(get(was_30875, NM(208), SITE(36766)), foot8_30869)); }); !truthy(t58620) ? t58620 : Value((std::fabs((num(get(was_30875, NM(561), SITE(36767))) - num(T5_30867))) < 0.02)); }); !truthy(t58621) ? t58621 : Value((std::fabs(num(add(Value((num(get(was_30875, NM(311), SITE(36768))) - F6_30872)), y_30866))) < 0.02)); }))) {
{
if (truthy(({ const Value t58624 = get(was_30875, NM(220), SITE(36769)); !truthy(t58624) ? t58624 : ({ const Value t58622 = c2_30781; ({ const Value t58623[] = {get(was_30875, NM(220), SITE(36770)), x_30865, y_30866}; invoke(t58622, NM(1670), SITE(36771), t58623, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_30873 = was_30875);
}
} else {
(void)({ Value t58626 = q2_30848->v; ({ const Value t58625 = made(SHAPE(550), {Value(m3_30790), Value(k_30862), foot8_30869, T5_30867, Value((F6_30872 - num(y_30866))), null}); put(out10_30874, t58626, t58625); t58625; }); });
}
}
}
if ((k_30862 < 2.0)) {
{
if (truthy(foot8_30869)) {
{
(void)({ const Value t58627 = c2_30781; ({ const Value t58628[] = {Value((num(x_30865) - u_30870)), y_30866}; invoke(t58627, NM(186), SITE(36772), t58628, uint32_t(2)); }); });
(void)({ const Value t58629 = c2_30781; ({ const Value t58630[] = {Value((num(x_30865) - u_30870)), Value((num(y_30866) - (num(T5_30867) * 0.1)))}; invoke(t58629, NM(185), SITE(36773), t58630, uint32_t(2)); }); });
(void)({ const Value t58631 = c2_30781; ({ const Value t58632[] = {Value((num(x_30865) - (W9_30871 * 0.55))), Value((num(y_30866) - (num(T5_30867) * 0.07)))}; invoke(t58631, NM(185), SITE(36774), t58632, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58633 = c2_30781; ({ const Value t58634[] = {Value((num(x_30865) - W9_30871)), Value(F6_30872)}; invoke(t58633, NM(186), SITE(36775), t58634, uint32_t(2)); }); });
}
(void)({ const Value t58635 = c2_30781; ({ const Value t58636[] = {Value((num(x_30865) - (W9_30871 * 0.96))), Value((num(y_30866) - (num(T5_30867) * (truthy(foot8_30869) ? 0.13 : 0.3))))}; invoke(t58635, NM(185), SITE(36776), t58636, uint32_t(2)); }); });
(void)({ const Value t58637 = c2_30781; ({ const Value t58638[] = {Value((num(x_30865) - (W9_30871 * 0.5))), Value((num(y_30866) - (num(T5_30867) * 0.74)))}; invoke(t58637, NM(185), SITE(36777), t58638, uint32_t(2)); }); });
(void)({ const Value t58639 = c2_30781; ({ const Value t58640[] = {add(x_30865, Value(((W9_30871 * 0.1) * (num(r_30868) - 0.5)))), Value((num(y_30866) - num(T5_30867)))}; invoke(t58639, NM(185), SITE(36778), t58640, uint32_t(2)); }); });
(void)({ const Value t58641 = c2_30781; ({ const Value t58642[] = {add(x_30865, Value((W9_30871 * 0.52))), Value((num(y_30866) - (num(T5_30867) * 0.7)))}; invoke(t58641, NM(185), SITE(36779), t58642, uint32_t(2)); }); });
(void)({ const Value t58643 = c2_30781; ({ const Value t58644[] = {add(x_30865, Value(W9_30871)), Value((num(y_30866) - (num(T5_30867) * (truthy(foot8_30869) ? 0.11 : 0.26))))}; invoke(t58643, NM(185), SITE(36780), t58644, uint32_t(2)); }); });
if (truthy(foot8_30869)) {
{
(void)({ const Value t58645 = c2_30781; ({ const Value t58646[] = {add(x_30865, Value((W9_30871 * 0.5))), Value((num(y_30866) - (num(T5_30867) * 0.06)))}; invoke(t58645, NM(185), SITE(36781), t58646, uint32_t(2)); }); });
(void)({ const Value t58647 = c2_30781; ({ const Value t58648[] = {add(x_30865, Value(u_30870)), Value((num(y_30866) - (num(T5_30867) * 0.1)))}; invoke(t58647, NM(185), SITE(36782), t58648, uint32_t(2)); }); });
(void)({ const Value t58649 = c2_30781; ({ const Value t58650[] = {add(x_30865, Value(u_30870)), y_30866}; invoke(t58649, NM(185), SITE(36783), t58650, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58651 = c2_30781; ({ const Value t58652[] = {add(x_30865, Value(W9_30871)), Value(F6_30872)}; invoke(t58651, NM(185), SITE(36784), t58652, uint32_t(2)); }); });
}
}
} else {
{
double o_30876 = (((num(r_30868) - 0.5) * W9_30871) * 0.7); double H6_30877 = (num(T5_30867) * (0.86 + (0.3 * num(r_30868))));
if (truthy(foot8_30869)) {
{
(void)({ const Value t58653 = c2_30781; ({ const Value t58654[] = {Value((num(x_30865) - u_30870)), y_30866}; invoke(t58653, NM(186), SITE(36785), t58654, uint32_t(2)); }); });
(void)({ const Value t58655 = c2_30781; ({ const Value t58656[] = {Value((num(x_30865) - u_30870)), Value((num(y_30866) - (num(T5_30867) * 0.16)))}; invoke(t58655, NM(185), SITE(36786), t58656, uint32_t(2)); }); });
(void)({ const Value t58657 = c2_30781; ({ const Value t58658[] = {Value((num(x_30865) - (W9_30871 * 0.95))), Value((num(y_30866) - (num(T5_30867) * 0.06))), Value((num(x_30865) - (W9_30871 * 1.02))), Value((num(y_30866) - (H6_30877 * 0.3)))}; invoke(t58657, NM(242), SITE(36787), t58658, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t58659 = c2_30781; ({ const Value t58660[] = {Value((num(x_30865) - (W9_30871 * 0.6))), Value(F6_30872)}; invoke(t58659, NM(186), SITE(36788), t58660, uint32_t(2)); }); });
(void)({ const Value t58661 = c2_30781; ({ const Value t58662[] = {Value((num(x_30865) - (W9_30871 * 1.12))), add(y_30866, Value((num(T5_30867) * 0.1))), Value((num(x_30865) - (W9_30871 * 1.02))), Value((num(y_30866) - (H6_30877 * 0.22)))}; invoke(t58661, NM(242), SITE(36789), t58662, uint32_t(4)); }); });
}
}
(void)({ const Value t58663 = c2_30781; ({ const Value t58664[] = {Value((num(x_30865) - (W9_30871 * 1.04))), Value((num(y_30866) - (H6_30877 * 0.56))), Value(((num(x_30865) - (W9_30871 * 0.62)) + (o_30876 * 0.4))), Value((num(y_30866) - (H6_30877 * 0.6)))}; invoke(t58663, NM(242), SITE(36790), t58664, uint32_t(4)); }); });
(void)({ const Value t58665 = c2_30781; ({ const Value t58666[] = {Value(((num(x_30865) - (W9_30871 * 0.6)) + o_30876)), Value((num(y_30866) - (H6_30877 * 0.96))), Value(((num(x_30865) - (W9_30871 * 0.12)) + o_30876)), Value((num(y_30866) - (H6_30877 * 0.98)))}; invoke(t58665, NM(242), SITE(36791), t58666, uint32_t(4)); }); });
(void)({ const Value t58667 = c2_30781; ({ const Value t58668[] = {add(add(x_30865, Value((W9_30871 * 0.38))), Value(o_30876)), Value((num(y_30866) - (H6_30877 * 1.02))), add(add(x_30865, Value((W9_30871 * 0.48))), Value((o_30876 * 0.5))), Value((num(y_30866) - (H6_30877 * 0.7)))}; invoke(t58667, NM(242), SITE(36792), t58668, uint32_t(4)); }); });
(void)({ const Value t58669 = c2_30781; ({ const Value t58670[] = {add(x_30865, Value((W9_30871 * 0.98))), Value((num(y_30866) - (H6_30877 * 0.68))), add(x_30865, Value((W9_30871 * 1.02))), Value((num(y_30866) - (H6_30877 * 0.26)))}; invoke(t58669, NM(242), SITE(36793), t58670, uint32_t(4)); }); });
if (truthy(foot8_30869)) {
{
(void)({ const Value t58671 = c2_30781; ({ const Value t58672[] = {add(x_30865, Value((W9_30871 * 0.95))), Value((num(y_30866) - (num(T5_30867) * 0.05))), add(x_30865, Value(u_30870)), Value((num(y_30866) - (num(T5_30867) * 0.16)))}; invoke(t58671, NM(242), SITE(36794), t58672, uint32_t(4)); }); });
(void)({ const Value t58673 = c2_30781; ({ const Value t58674[] = {add(x_30865, Value(u_30870)), y_30866}; invoke(t58673, NM(185), SITE(36795), t58674, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58675 = c2_30781; ({ const Value t58676[] = {add(x_30865, Value((W9_30871 * 1.1))), add(y_30866, Value((num(T5_30867) * 0.08))), add(x_30865, Value((W9_30871 * 0.62))), Value(F6_30872)}; invoke(t58675, NM(242), SITE(36796), t58676, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t58677 = O2_30873; !truthy(t58677) ? t58677 : Value((left_30807 > 0.0)); }))) {
{
(left_30807 = (left_30807 - 1.0));
(void)({ Value t58681 = O2_30873; ({ const Value t58680 = ({ const Value t58678 = c2_30781; ({ const Value t58679[] = {x_30865, y_30866}; invoke(t58678, NM(682), SITE(36797), t58679, uint32_t(2)); }); }); set(t58681, NM(220), t58680, SITE(36798)); t58680; }); });
}
}
}
} }
(void)({ const Value t58685 = ({ const Value t58682[] = {({ const Value t58683[] = {element(base10_30816, k_30862), G.BLACK20_3207, Value((0.05 + (0.055 * Jmod(({ double t58684 = (num(q2_30848->v) * 2.0); (t58684 + k_30862); }), 3.0))))}; call(mixc17_30784, undefined, t58683, uint32_t(3)); })}; call(css12_30783, undefined, t58682, uint32_t(1)); }); set(c2_30781, NM(27), t58685, SITE(36799)); t58685; });
(void)({ const Value t58686 = c2_30781; invoke(t58686, NM(181), SITE(36800), nullptr, uint32_t(0)); });
if ((less(z_30774, Value(120.0), 0) && less(get(L3_30782, NM(292), SITE(36801)), Value(0.3), 1))) {
{
(void)({ const Value t58689 = ({ const Value t58687[] = {({ const Value t58688[] = {element(base10_30816, k_30862), G.BLACK20_3207, Value(0.3)}; call(mixc17_30784, undefined, t58688, uint32_t(3)); }), Value(0.5)}; call(css12_30783, undefined, t58687, uint32_t(2)); }); set(c2_30781, NM(178), t58689, SITE(36802)); t58689; });
(void)({ const Value t58690 = c2_30781; invoke(t58690, NM(183), SITE(36803), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t58691 = c2_30781; invoke(t58691, NM(40), SITE(36804), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 98636
Value f3583(double a2_31101, double b_31102, Value col_31103, double q2_31104, double lw_31097, Value P15_31092) { if (missing(q2_31104)) q2_31104 = lw_31097; 
Value l_31105 = listed({Value(array()), Value(array())});
{ double h4_31106 = a2_31101;
for (; (h4_31106 <= b_31102); (void)(h4_31106 = (h4_31106 + ((b_31102 - a2_31101) / 8.0)))) {
{
(void)({ const Value t59167 = element(l_31105, 0.0); ({ const Value t59168[] = {listed({Value((-num(f3582(h4_31106)))), Value(h4_31106)})}; invoke(t59167, NM(2), SITE(37143), t59168, uint32_t(1)); }); });
(void)({ const Value t59169 = element(l_31105, 1.0); ({ const Value t59170[] = {listed({f3582(h4_31106), Value(h4_31106)})}; invoke(t59169, NM(2), SITE(37144), t59170, uint32_t(1)); }); });
}
} }
(void)({ const Value t59171 = P15_31092; ({ const Value t59172[] = {l_31105, col_31103, Value(q2_31104)}; invoke(t59171, NM(275), SITE(37145), t59172, uint32_t(3)); }); });
return undefined;
}
// up6 99167
Value f3646(double d_31506, double H6_31451, Value a0_31474, Value b0_31475) { 
return Value(function(w3647, "", 1, {Value(d_31506), Value(H6_31451), a0_31474, b0_31475}, 2));
}
// function 99370
Value w3659(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31622 = c.fn->held_()[0]; const Value P15_31623 = c.fn->held_()[1]; const Value G17_31626 = c.fn->held_()[2]; const double n3_31629 = num(c.fn->held_()[3]); const Value X_31627 = c.fn->held_()[4]; const Value r_31624 = c.fn->held_()[5];   
return ({ const Value t60637[] = {K_31622, P15_31623, Value(0.0), Value((num(G17_31626) * 0.44)), Value(n3_31629), X_31627, Value((4.0 + double(i32((num(({ const Value t60638[] = {Value(3.0)}; call(r_31624, undefined, t60638, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3304, undefined, t60637, uint32_t(7)); });
}
// function 100571
Value w3762(const Call& c) { (void)c;   const double h4_32410 = num(c.fn->held_()[0]); const Value w_32413 = c.fn->held_()[1]; const Value K_32407 = c.fn->held_()[2]; const Value s2_32411 = c.fn->held_()[3]; const double a2_32409 = num(c.fn->held_()[4]); const Value P15_32408 = c.fn->held_()[5]; const Value f3_32412 = c.fn->held_()[6];  const Value t62918 = listOf(c[0]); Value q2_32416 = element(t62918, 0.0); Value L__32417 = element(t62918, 1.0); Value e_32418 = c[1]; 
double y_32419 = ((h4_32410 - 0.9) - (num(e_32418) * 1.5)); double d_32420 = ((1.0 - num(w_32413)) * 0.9); Value up6_32423 = Value(array()); Value lo_32424 = Value(array());
{ double i_32427 = 0.0;
for (; (i_32427 <= 6.0); (i_32427 = (i_32427 + 1.0))) {
{
double u_32428 = (i_32427 / 6.0); double k_32429 = ((0.46 * (1.0 - (0.55 * u_32428))) * (0.8 + (0.2 * num(w_32413))));
(void)({ const Value t62920 = up6_32423; ({ const Value t62921[] = {listed({Value(f3764(u_32428, a2_32409, L__32417, w_32413)), Value(((y_32419 + f3763(u_32428, K_32407, e_32418, s2_32411, d_32420, L__32417)) + k_32429))})}; invoke(t62920, NM(2), SITE(38868), t62921, uint32_t(1)); }); });
(void)({ const Value t62922 = lo_32424; ({ const Value t62923[] = {listed({Value(f3764(u_32428, a2_32409, L__32417, w_32413)), Value(((y_32419 + f3763(u_32428, K_32407, e_32418, s2_32411, d_32420, L__32417)) - k_32429))})}; invoke(t62922, NM(2), SITE(38869), t62923, uint32_t(1)); }); });
}
} }
(void)({ const Value t62924 = P15_32408; ({ const Value t62925[] = {({ Arr* t62926 = array(5); spread(t62926, up6_32423); t62926->push(listed({Value(f3764(1.12, a2_32409, L__32417, w_32413)), Value(((y_32419 + f3763(1.0, K_32407, e_32418, s2_32411, d_32420, L__32417)) + 0.42))})); t62926->push(listed({Value(f3764(1.05, a2_32409, L__32417, w_32413)), Value((y_32419 + f3763(1.0, K_32407, e_32418, s2_32411, d_32420, L__32417)))})); t62926->push(listed({Value(f3764(1.12, a2_32409, L__32417, w_32413)), Value(((y_32419 + f3763(1.0, K_32407, e_32418, s2_32411, d_32420, L__32417)) - 0.42))})); spread(t62926, ({ const Value t62927 = lo_32424; invoke(t62927, NM(221), SITE(38870), nullptr, uint32_t(0)); })); Value{t62926}; }), ({ const Value t62928[] = {q2_32416}; call(f3_32412, undefined, t62928, uint32_t(1)); })}; invoke(t62924, NM(274), SITE(38871), t62925, uint32_t(2)); }); });
(void)({ const Value t62929 = P15_32408; ({ const Value t62930[] = {Value(f3764(0.12, a2_32409, L__32417, w_32413)), Value(((y_32419 + f3763(0.12, K_32407, e_32418, s2_32411, d_32420, L__32417)) + 0.08)), Value(0.15), ({ const Value t62931[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_32412, undefined, t62931, uint32_t(1)); }), Value(false)}; invoke(t62929, NM(261), SITE(38872), t62930, uint32_t(5)); }); });
if (less(get(P15_32408, NM(264), SITE(38873)), Value(4.0), 1)) {
(void)({ const Value t62932 = P15_32408; ({ const Value t62933[] = {({ const Value t62934 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t62935[] = {Value(function(w3765, "", 1, {Value(y_32419), Value(a2_32409), L__32417, w_32413, K_32407, e_32418, s2_32411, Value(d_32420)}, 2))}; invoke(t62934, NM(16), SITE(38874), t62935, uint32_t(1)); }); }), ({ const Value t62936[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_32412, undefined, t62936, uint32_t(1)); }), Value(0.8)}; invoke(t62932, NM(275), SITE(38875), t62933, uint32_t(3)); }); });
}
return undefined;
}
// function 101626
Value w3775(const Call& c) { (void)c;     Value r_32524 = c[0]; 
return ({ const Value t63181 = get(r_32524, NM(1691), SITE(39012)); truthy(t63181) ? t63181 : Value(0.0); });
}
// function 105423
Value w3924(const Call& c) { (void)c;   const Value A3_33815 = c.fn->held_()[0]; const Value N8_33727 = c.fn->held_()[1];  Value l_33816 = c[0]; Value i_33817 = c[1]; 
return ({ const Value t65338 = l_33816; ({ const Value t65339[] = {Value(function(w3925, "", 2, {l_33816, A3_33815, i_33817, N8_33727}, 2))}; invoke(t65338, NM(16), SITE(40302), t65339, uint32_t(1)); }); });
}
// function 105546
Value w3961(const Call& c) { (void)c;   const Value l_33875 = c.fn->held_()[0]; Box* I2_33912 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_33936 = c[0]; Value i_33937 = c[1]; 
double v_33938 = 1.0;
for (Walk t65551(listed({element(l_33875, double(i32(num(add(i_33937, Value(1.0)))) & i32(3.0))), element(l_33875, double(i32(num(add(i_33937, Value(3.0)))) & i32(3.0)))})); t65551.next();) { Value g_33939 = t65551.now();
if (({ bool t65554 = ({ Value t65552 = get(get(g_33939, NM(1029), SITE(40551)), NM(201), SITE(40552)); equal(t65552, I2_33912->v); }); !(t65554 == ({ Value t65553 = get(get(e_33936, NM(1029), SITE(40553)), NM(201), SITE(40554)); equal(t65553, I2_33912->v); })); })) {
(void)(v_33938 = ({ double t65556 = v_33938; Jmin(t65556, num(f3931(e_33936, g_33939, (std::fabs(({ Value t65555 = get(g_33939, NM(78), SITE(40555)); (num(t65555) - num(get(e_33936, NM(78), SITE(40556)))); })) > 0.01)))); }));
}
}
return Value((({ Value t65557 = get(get(e_33936, NM(1029), SITE(40557)), NM(201), SITE(40558)); equal(t65557, I2_33912->v); }) ? (0.5 - (0.5 * v_33938)) : (0.5 + (0.5 * v_33938))));
}
// function 106081
Value w4019(const Call& c) { (void)c;   const Value T5_34255 = c.fn->held_()[0]; const Value sc_34256 = c.fn->held_()[1]; const Value L3_34257 = c.fn->held_()[2]; const Value i_34258 = c.fn->held_()[3]; const Value S37_34262 = c.fn->held_()[4];   
return f4006(T5_34255, sc_34256, L3_34257, i_34258, S37_34262);
}
// function 106104
Value w4022(const Call& c) { (void)c;   const Value W9_34281 = c.fn->held_()[0];  const Value t66072 = listOf(c[0]); Value x_34286 = element(t66072, 0.0); Value o_34287 = element(t66072, 1.0); 
return ({ const Value t66073 = W9_34281; ({ const Value t66074[] = {x_34286, o_34287}; invoke(t66073, NM(202), SITE(40965), t66074, uint32_t(2)); }); });
}
// pt 106952
Value f4066(Value q2_34643, Value y_34644, double k_34645, Value side7_34633, Value out10_34523) { if (missing(k_34645)) k_34645 = 0.0; 
return listed({({ Value t66678 = get(get(q2_34643, NM(253), SITE(41242)), NM(7), SITE(41243)); add(t66678, Value(({ Value t66677 = get(get(q2_34643, NM(253), SITE(41244)), NM(159), SITE(41245)); (num(t66677) * num(({ Value t66676 = get(q2_34643, NM(142), SITE(41246)); add(t66676, Value((num(side7_34633) * k_34645))); }))); }))); }), add(Value(({ Value t66679 = get(get(q2_34643, NM(253), SITE(41247)), NM(220), SITE(41248)); (num(t66679) - num(get(out10_34523, NM(8), SITE(41249)))); })), y_34644), ({ Value t66682 = get(get(q2_34643, NM(253), SITE(41250)), NM(138), SITE(41251)); add(t66682, Value(({ Value t66681 = get(get(q2_34643, NM(253), SITE(41252)), NM(145), SITE(41253)); (num(t66681) * num(({ Value t66680 = get(q2_34643, NM(142), SITE(41254)); add(t66680, Value((num(side7_34633) * k_34645))); }))); }))); })});
}
// function 109687
Value w4165(const Call& c) { (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value R4_35228 = c.fn->held_()[1]; const Value out10_35226 = c.fn->held_()[2];  Value i_35425 = c[0]; Value X_35426 = c[1]; Value h4_35427 = c[2]; 
(void)f4136(X_35426, 0.74, 0.035, out10_35226, L3_35227, R4_35228);
for (Walk t67836(({ const Value t67839 = listed({listed({L3_35227, Value((-1.85))}), listed({Value((-1.85)), R4_35228})}); invoke(t67839, NM(52), SITE(41756), nullptr, uint32_t(0)); })); t67836.next();) { const Value t67837 = listOf(t67836.now()); Value j_35428 = element(t67837, 0.0); const Value t67838 = listOf(element(t67837, 1.0)); Value o0_35429 = element(t67838, 0.0); Value o1_35430 = element(t67838, 1.0);
{
double v_35431 = (0.965 + (0.07 * num(({ const Value t67840[] = {j_35428}; call(h4_35427, undefined, t67840, uint32_t(1)); }))));
(void)({ const Value t67841 = out10_35226; ({ const Value t67842[] = {made(SHAPE(616), {listed({listed({X_35426, o0_35429}), listed({add(X_35426, Value(8.0)), o0_35429}), listed({add(X_35426, Value(8.0)), o1_35430}), listed({X_35426, o1_35430})}), listed({Value(v_35431), Value(v_35431), Value(v_35431)})})}; invoke(t67841, NM(2), SITE(41757), t67842, uint32_t(1)); }); });
if (less(({ const Value t67843[] = {j_35428, Value(1.0)}; call(h4_35427, undefined, t67843, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67848 = add(X_35426, Value((6.0 * num(({ const Value t67844[] = {j_35428, Value(2.0)}; call(h4_35427, undefined, t67844, uint32_t(2)); }))))); Value t67849 = add(o0_35429, Value((3.6 * num(({ const Value t67845[] = {j_35428, Value(3.0)}; call(h4_35427, undefined, t67845, uint32_t(2)); }))))); double t67850 = (0.5 + (1.4 * num(({ const Value t67846[] = {j_35428, Value(4.0)}; call(h4_35427, undefined, t67846, uint32_t(2)); })))); double t67851 = (0.3 + (0.8 * num(({ const Value t67847[] = {j_35428, Value(5.0)}; call(h4_35427, undefined, t67847, uint32_t(2)); })))); f4133(t67848, t67849, t67850, t67851, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_35226); });
}
}
}
return undefined;
}
// mend 109819
Value f4175(Value w_35501, Value P15_35502, Value at15_35503, double S03_35504, Value S110_35505) { Globals& G = *now_; 
Value lies3_35506 = (truthy(get(w_35501, NM(122), SITE(41785))) ? ({ Value t67946 = ({ const Value t67943[] = {w_35501}; call(G.siteOf_3672, undefined, t67943, uint32_t(1)); }); Value t67947 = ({ const Value t67944[] = {Value((S03_35504 - num(get(get(w_35501, NM(122), SITE(41777)), NM(78), SITE(41778))))), Value((-62.0))}; call(G.max10_3676, undefined, t67944, uint32_t(2)); }); Value t67948 = ({ const Value t67945[] = {Value((num(S110_35505) - num(get(get(w_35501, NM(122), SITE(41779)), NM(78), SITE(41780))))), get(get(w_35501, NM(122), SITE(41781)), NM(76), SITE(41782))}; call(G.min10_3675, undefined, t67945, uint32_t(2)); }); f4132(t67946, t67947, t67948, get(get(w_35501, NM(122), SITE(41783)), NM(1763), SITE(41784))); }) : null);
if (truthy(({ const Value t67950 = lies3_35506; !truthy(t67950) ? t67950 : Value(((!truthy(lengthOf(lies3_35506, SITE(41786))) || ({ double t67949 = (S03_35504 - num(get(get(w_35501, NM(122), SITE(41787)), NM(78), SITE(41788)))); less(Value(t67949), get(get(w_35501, NM(122), SITE(41789)), NM(76), SITE(41790)), 1); })) || ((num(S110_35505) - num(get(get(w_35501, NM(122), SITE(41791)), NM(78), SITE(41792)))) < (-62.0)))); }))) {
return null;
}
Value A3_35507 = (truthy(lies3_35506) ? made(SHAPE(620), {Value(function(w4176, "strips", 0, {}, 2)), Value(function(w4177, "marks", 0, {}, 2)), Value(function(w4178, "look", 0, {w_35501}, 2))}) : ({ const Value t67951[] = {w_35501}; call(G.ageOf_1609, undefined, t67951, uint32_t(1)); })); Value V4_35508 = Value(array()); double step4_35509 = ({ Value t67952 = get(element(P15_35502, 1.0), NM(78), SITE(41793)); (num(t67952) - num(get(element(P15_35502, 0.0), NM(78), SITE(41794)))); });







for (Walk t67953(({ const Value t67954 = A3_35507; ({ const Value t67955[] = {Value(S03_35504), S110_35505}; invoke(t67954, NM(1327), SITE(41795), t67955, uint32_t(2)); }); })); t67953.next();) { Value q2_35639 = t67953.now();
if (({ Value t67956 = get(q2_35639, NM(1328), SITE(41796)); !equal(t67956, ({ 0.0; undefined; })); })) {
{
{ Value s2_35640 = get(q2_35639, NM(125), SITE(41797));
for (; ({ Value t67958 = s2_35640; less(t67958, Value((num(get(q2_35639, NM(126), SITE(41798))) - 0.01)), 0); }); ) {
{
Value e_35641 = ({ const Value t67959[] = {get(q2_35639, NM(126), SITE(41799)), Value((num(add(({ const Value t67960[] = {Value(((num(s2_35640) / step4_35509) + 0.000001))}; call(G.floor7_3677, undefined, t67960, uint32_t(1)); }), Value(1.0))) * step4_35509))}; call(G.min10_3675, undefined, t67959, uint32_t(2)); }); Value c0_35643 = ({ Value t67961 = get(q2_35639, NM(201), SITE(41800)); f4181(t67961, f4198(s2_35640, q2_35639)); }); Value c1_35644 = ({ Value t67962 = get(q2_35639, NM(201), SITE(41801)); f4181(t67962, f4198(e_35641, q2_35639)); }); Value l0_35645 = ({ Value t67965 = s2_35640; f4179(t67965, ({ const Value t67963 = q2_35639; ({ const Value t67964[] = {s2_35640}; invoke(t67963, NM(911), SITE(41802), t67964, uint32_t(1)); }); }), P15_35502, S03_35504, step4_35509, at15_35503); }); Value l1_35646 = ({ Value t67968 = s2_35640; f4179(t67968, ({ const Value t67966 = q2_35639; ({ const Value t67967[] = {s2_35640}; invoke(t67966, NM(912), SITE(41803), t67967, uint32_t(1)); }); }), P15_35502, S03_35504, step4_35509, at15_35503); }); Value r0_35647 = f4179(e_35641, ({ const Value t67969 = q2_35639; ({ const Value t67970[] = {e_35641}; invoke(t67969, NM(911), SITE(41804), t67970, uint32_t(1)); }); }), P15_35502, S03_35504, step4_35509, at15_35503); Value r12_35648 = f4179(e_35641, ({ const Value t67971 = q2_35639; ({ const Value t67972[] = {e_35641}; invoke(t67971, NM(912), SITE(41805), t67972, uint32_t(1)); }); }), P15_35502, S03_35504, step4_35509, at15_35503);
(void)f4180(l1_35646, 0.0, 0.0, 0.0, c0_35643, V4_35508);
(void)f4180(l0_35645, 0.0, 0.0, 0.0, c0_35643, V4_35508);
(void)f4180(r0_35647, 0.0, 0.0, 0.0, c1_35644, V4_35508);
(void)f4180(l1_35646, 0.0, 0.0, 0.0, c0_35643, V4_35508);
(void)f4180(r0_35647, 0.0, 0.0, 0.0, c1_35644, V4_35508);
(void)f4180(r12_35648, 0.0, 0.0, 0.0, c1_35644, V4_35508);
(void)(s2_35640 = e_35641);
}
} }
}
} else {
if (truthy(get(q2_35639, NM(515), SITE(41806)))) {
{
Value l_35651 = listed({listed({get(q2_35639, NM(125), SITE(41807)), ({ const Value t67973 = q2_35639; ({ const Value t67974[] = {get(q2_35639, NM(125), SITE(41808))}; invoke(t67973, NM(912), SITE(41809), t67974, uint32_t(1)); }); })})});
{ double s2_35652 = (num(({ const Value t67976[] = {Value(((num(get(q2_35639, NM(125), SITE(41810))) / step4_35509) + 0.01))}; call(G.ceil_3678, undefined, t67976, uint32_t(1)); })) * step4_35509);
for (; ({ double t67977 = s2_35652; less(Value(t67977), get(q2_35639, NM(126), SITE(41811)), 0); }); (void)(s2_35652 = (s2_35652 + step4_35509))) {
(void)({ const Value t67978 = l_35651; ({ const Value t67979[] = {listed({Value(s2_35652), ({ const Value t67980 = q2_35639; ({ const Value t67981[] = {Value(s2_35652)}; invoke(t67980, NM(912), SITE(41812), t67981, uint32_t(1)); }); })})}; invoke(t67978, NM(2), SITE(41813), t67979, uint32_t(1)); }); });
} }
(void)({ const Value t67982 = l_35651; ({ const Value t67983[] = {listed({get(q2_35639, NM(126), SITE(41814)), ({ const Value t67984 = q2_35639; ({ const Value t67985[] = {get(q2_35639, NM(126), SITE(41815))}; invoke(t67984, NM(912), SITE(41816), t67985, uint32_t(1)); }); })})}; invoke(t67982, NM(2), SITE(41817), t67983, uint32_t(1)); }); });
(void)f4194(l_35651, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_35509, S03_35504, S110_35505, V4_35508, P15_35502, at15_35503);
}
}
}
}
if (truthy(lies3_35506)) {
{

for (Walk t67986(lies3_35506); t67986.next();) { Value q2_35656 = t67986.now();
if (!truthy(get(q2_35656, NM(159), SITE(41818)))) {
if (truthy(get(q2_35656, NM(253), SITE(41819)))) { (void)({ Value t67987 = f4199(get(q2_35656, NM(253), SITE(41820)), w_35501); f4186(t67987, get(q2_35656, NM(201), SITE(41821)), w_35501, A3_35507, S03_35504, S110_35505, step4_35509, P15_35502, at15_35503, V4_35508); });
 } else { (void)({ Value t67988 = f4199(get(q2_35656, NM(203), SITE(41822)), w_35501); Value t67989 = get(q2_35656, NM(4), SITE(41823)); f4194(t67988, t67989, get(q2_35656, NM(201), SITE(41824)), undefined, step4_35509, S03_35504, S110_35505, V4_35508, P15_35502, at15_35503); });
 }
}
}
}
}
Value L3_35518 = Value(array());
{ Value j_35657 = ({ const Value t67991[] = {Value(((S03_35504 - 80.0) / G.CELL7_1584))}; call(G.floor7_3677, undefined, t67991, uint32_t(1)); });
for (; less(Value(({ Value t67992 = j_35657; (num(t67992) * G.CELL7_1584); })), S110_35505, 0); (j_35657 = Value((num(j_35657) + 1.0)))) {
for (Walk t67993(({ const Value t67994 = A3_35507; ({ const Value t67995[] = {j_35657}; invoke(t67994, NM(1053), SITE(41825), t67995, uint32_t(1)); }); })); t67993.next();) { Value m3_35658 = t67993.now();
{
if ((less(get(m3_35658, NM(126), SITE(41826)), Value(S03_35504), 0) || less(get(m3_35658, NM(125), SITE(41827)), S110_35505, 1))) {
continue;
}
if (equal(get(m3_35658, NM(152), SITE(41828)), TX(607))) {
(void)({ const Value t67996 = L3_35518; ({ const Value t67997[] = {m3_35658}; invoke(t67996, NM(2), SITE(41829), t67997, uint32_t(1)); }); });
} else {
{
(void)({ Value t67998 = get(m3_35658, NM(253), SITE(41830)); f4186(t67998, get(m3_35658, NM(201), SITE(41831)), w_35501, A3_35507, S03_35504, S110_35505, step4_35509, P15_35502, at15_35503, V4_35508); });
if (truthy(({ const bool t67999 = less(get(m3_35658, NM(226), SITE(41832)), Value(0.5), 1); t67999 ? Value(t67999) : get(m3_35658, NM(95), SITE(41833)); }))) {
(void)({ const Value t68000 = L3_35518; ({ const Value t68001[] = {made(SHAPE(621), {get(m3_35658, NM(253), SITE(41834)), Value(0.05), ({ const Value t68002 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t68003[] = {Value(function(w4201, "", 0, {m3_35658}, 2))}; invoke(t68002, NM(16), SITE(41835), t68003, uint32_t(1)); }); }), Value(1.0)})}; invoke(t68000, NM(2), SITE(41836), t68001, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t68004(L3_35518); t68004.next();) { Value m3_35659 = t68004.now();
(void)({ Value t68005 = get(m3_35659, NM(253), SITE(41837)); Value t68006 = get(m3_35659, NM(4), SITE(41838)); Value t68007 = get(m3_35659, NM(201), SITE(41839)); f4194(t68005, t68006, t68007, get(m3_35659, NM(409), SITE(41840)), step4_35509, S03_35504, S110_35505, V4_35508, P15_35502, at15_35503); });
}
return (truthy(lengthOf(V4_35508, SITE(41842))) ? ({ const Value t68008[] = {V4_35508}; construct(global(NM(539), SITE(41841)), t68008, uint32_t(1)); }) : null);
}
// function 112638
Value w4318(const Call& c) { (void)c;   const Value z_36495 = c.fn->held_()[0]; const double ha_36506 = num(c.fn->held_()[1]); const double hb_36507 = num(c.fn->held_()[2]); const Value a2_36504 = c.fn->held_()[3]; const Value b_36505 = c.fn->held_()[4];  Value v_36517 = c[0]; 
return listed({element(v_36517, 0.0), element(v_36517, 1.0), Value((num(z_36495) - num(f4317(element(v_36517, 0.0), ha_36506, hb_36507, a2_36504, b_36505))))});
}
// land2 113203
Value f4413(Value x_37067, Value b_37068, Value swim2_37013, Value sc_37008, Value out10_37010, Value X_37033, Value ex_37039, Value eb_37040, Value Z6_37034, Value i_37009, Value sg_37016, double cs2_37025, double sn_37026) { 
if (!equal(swim2_37013, ({ 0.0; undefined; }))) {
return swim2_37013;
}
return ({ const Value t70681 = sc_37008; ({ const Value t70682[] = {out10_37010, ({ Value t70683 = add(X_37033, Value((num(element(ex_37039, 0.0)) * num(x_37067)))); add(t70683, Value((num(element(eb_37040, 0.0)) * num(b_37068)))); }), ({ Value t70684 = add(Z6_37034, Value((num(element(ex_37039, 1.0)) * num(x_37067)))); add(t70684, Value((num(element(eb_37040, 1.0)) * num(b_37068)))); }), ({ Value t70685 = get(i_37009, NM(113), SITE(43961)); add(t70685, Value(f4411(x_37067, b_37068, sg_37016, cs2_37025, sn_37026))); })}; invoke(t70681, NM(449), SITE(43962), t70682, uint32_t(4)); }); });
}
// function 113375
Value w4447(const Call& c) { (void)c;   const Value at15_37260 = c.fn->held_()[0]; const Value x_37255 = c.fn->held_()[1]; const Value q2_37254 = c.fn->held_()[2];  const Value t70878 = listOf(c[0]); Value b_37271 = element(t70878, 0.0); Value h4_37272 = element(t70878, 1.0); 
return ({ const Value t70879[] = {add(x_37255, get(q2_37254, NM(138), SITE(44171))), h4_37272, b_37271}; call(at15_37260, undefined, t70879, uint32_t(3)); });
}
// arena 114478
Value f4510(Value sc_37618, Value L3_37619, Value out10_37620) { Globals& G = *now_; 
Value m3_37621 = get(get(sc_37618, NM(4), SITE(44757)), NM(122), SITE(44758)); Value S03_37622 = get(m3_37621, NM(78), SITE(44759)); double a2_37623 = (num(get(out10_37620, NM(78), SITE(44760))) - num(S03_37622)); Value b_37624 = add(Value(a2_37623), get(out10_37620, NM(59), SITE(44761))); Value cache2_37625 = construct(global(NM(422), SITE(44762)), nullptr, uint32_t(0));


Value E2_37634 = get(m3_37621, NM(76), SITE(44763)); Value F6_37635 = get(m3_37621, NM(1763), SITE(44764)); Value S37_37636 = ({ const Value t71685[] = {get(sc_37618, NM(4), SITE(44765))}; call(G.siteOf_3672, undefined, t71685, uint32_t(1)); }); bool home2_37637 = equal(S37_37636, get(G.SITES_3663, NM(475), SITE(44766)));
(void)({ const Value t71687 = out10_37620; Value t71686 = get(t71687, NM(287), SITE(44767)); if (!truthy(t71686)) { t71686 = Value(array()); set(t71687, NM(287), t71686, SITE(44768)); } t71686; });
{ double X_37773 = a2_37623;
for (; less(Value(X_37773), b_37624, 0); (void)(X_37773 = (X_37773 + 10.0))) {
{
if ((less(Value((X_37773 + 5.0)), E2_37634, 1) || ({ double t71689 = (X_37773 + 5.0); (t71689 < (-G.BACK2_3875)); }))) {
{
if (truthy(get(S37_37636, NM(278), SITE(44769)))) {
{
if ((({ double t71690 = X_37773; less(Value(t71690), add(E2_37634, Value(20.0)), 0); }) && ({ double t71691 = X_37773; (t71691 > ((-G.BACK2_3875) - 30.0)); }))) {
(void)({ double t71692 = X_37773; double t71693 = (X_37773 + 10.0); double t71694 = (G.EL2_3870 - 0.01); double t71695 = (G.ER2_3871 + 0.01); f4534(Value(t71692), Value(t71693), t71694, Value(t71695), Value((-0.01)), get(S37_37636, NM(317), SITE(44770)), 0.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
continue;
}
}
(void)({ double t71703 = X_37773; double t71704 = (X_37773 + 10.0); double t71705 = (G.EL2_3870 - 0.01); double t71706 = (G.ER2_3871 + 0.01); double t71707 = ((less(Value((X_37773 + 5.0)), E2_37634, 1) && ({ double t71696 = X_37773; less(Value(t71696), add(E2_37634, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4534(Value(t71703), Value(t71704), t71705, Value(t71706), Value(t71707), f4532(((less(Value((X_37773 + 5.0)), E2_37634, 1) && ({ double t71702 = X_37773; less(Value(t71702), add(E2_37634, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t71697 = sc_37618; ({ const Value t71698[] = {get(({ Value t71701 = get(get(sc_37618, NM(79), SITE(44771)), NM(399), SITE(44772)); element(t71701, element(({ const Value t71699 = get(sc_37618, NM(4), SITE(44773)); ({ const Value t71700[] = {add(S03_37622, Value(X_37773))}; invoke(t71699, NM(426), SITE(44774), t71700, uint32_t(1)); }); }), 0.0)); }), NM(391), SITE(44775))}; invoke(t71697, NM(979), SITE(44776), t71698, uint32_t(1)); }); })), sc_37618), 0.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
if ((({ double t71708 = (X_37773 + 5.0); less(Value(t71708), add(E2_37634, Value(30.0)), 1); }) || ({ double t71709 = (X_37773 + 5.0); (t71709 < (-G.BACK2_3875)); }))) {
continue;
}
}
}
if (home2_37637) {
for (Walk t71710(listed({Value((-1.0)), Value(1.0)})); t71710.next();) { Value s2_37774 = t71710.now();
{
double o_37775 = (less(s2_37774, Value(0.0), 0) ? (G.EL2_3870 - 0.15) : (G.ER2_3871 + 0.15)); double i_37776 = std::floor((X_37773 / 10.0)); Value p_37777 = ({ const Value t71711[] = {Value(77.0), Value(i_37776), add(s2_37774, Value(2.0))}; call(G.hash_259, undefined, t71711, uint32_t(3)); }); Value paint4_37778 = (((X_37773 < 140.0) || (std::fabs((X_37773 - num(F6_37635))) < 90.0)) ? Value(double(i32(i_37776) & i32(1.0))) : Value((Jmod(i_37776, 5.0) == 0.0))); Value c2_37779 = (truthy(paint4_37778) ? ({ Value t71712 = G.PANEL4_3893; element(t71712, double(i32((num(p_37777) * 5.0)) | i32(0.0))); }) : G.CONC3_3886);
(void)({ double t71713 = X_37773; double t71714 = (X_37773 + 10.0); f4533(Value(t71713), Value(t71714), o_37775, Value(o_37775), 0.0, Value(0.16), f4530(G.CONC3_3886, 0.55), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71715 = X_37773; double t71716 = (X_37773 + 10.0); f4533(Value(t71715), Value(t71716), o_37775, Value(o_37775), 0.16, Value(0.92), f4530(c2_37779, 0.92), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71717 = X_37773; double t71718 = (X_37773 + 10.0); double t71719 = (o_37775 + (num(s2_37774) * 0.32)); f4534(Value(t71717), Value(t71718), o_37775, Value(t71719), Value(0.92), f4532(f4530(G.CONC3_3886, 1.12), sc_37618), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71720 = X_37773; double t71721 = (X_37773 + 10.0); double t71722 = (o_37775 + (num(s2_37774) * 0.32)); double t71723 = (o_37775 + (num(s2_37774) * 0.32)); f4533(Value(t71720), Value(t71721), t71722, Value(t71723), 0.0, Value(0.92), f4530(G.CONC3_3886, 0.6), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71724 = X_37773; double t71725 = (X_37773 + 10.0); double t71726 = (o_37775 + (num(s2_37774) * 0.32)); double t71727 = (o_37775 + (num(s2_37774) * (G.OFF_3884 + 9.0))); f4534(Value(t71724), Value(t71725), t71726, Value(t71727), Value(0.0), f4532(G.TAR_3889, sc_37618), 0.0, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
}
}
}
} }
Value seats2_37638 = Value(array());
(void)f4511(S37_37636, E2_37634, a2_37623, b_37624, L3_37619, F6_37635, home2_37637, m3_37621, sc_37618, S03_37622, seats2_37638, out10_37620, cache2_37625);

if (home2_37637) {
{ Box* n3_37782 = box(Value(std::ceil(((a2_37623 - 4.0) / G.G13_3878))));
for (bool t71728 = false;; t71728 = true) { if (t71728) { n3_37782 = box(n3_37782->v); (n3_37782->v = Value((num(n3_37782->v) + 1.0)));
 } if (!less(Value((({ Value t71729 = n3_37782->v; (num(t71729) * G.G13_3878); }) + 4.0)), b_37624, 0)) break;
for (Walk t71730(listed({Value((-1.0)), Value(1.0)})); t71730.next();) { Value s2_37783 = t71730.now();
{
double X_37784 = (({ Value t71731 = n3_37782->v; (num(t71731) * G.G13_3878); }) + 4.0);
if (((X_37784 < (-40.0)) || less(Value(X_37784), add(F6_37635, Value(70.0)), 1))) {
continue;
}
double o0_37785 = ({ double t71732 = (less(s2_37783, Value(0.0), 0) ? G.EL2_3870 : G.ER2_3871); (t71732 + (num(s2_37783) * G.OFF_3884)); }); double kind3_37786 = f4536(num(n3_37782->v), s2_37783); double X12_37787 = (X_37784 + G.W5_3879);
if (!truthy(kind3_37786)) {
continue;
}
{ double r_37791 = 0.0;
for (; ({ double t71734 = r_37791; (t71734 < G.ROWS7_3880); }); (r_37791 = (r_37791 + 1.0))) {
{
double o_37792 = (o0_37785 + ({ double t71735 = (num(s2_37783) * r_37791); (t71735 * G.DEEP3_3882); })); double y_37793 = ({ double t71737 = G.LOW9_3883; (t71737 + ({ double t71736 = r_37791; (t71736 * G.RISE4_3881); })); });
(void)({ double t71739 = (truthy(r_37791) ? (y_37793 - G.RISE4_3881) : 0.0); f4533(Value(X_37784), Value(X12_37787), o_37792, Value(o_37792), t71739, Value(y_37793), ({ Value t71738 = G.SEAT4_3888; f4530(t71738, (truthy(r_37791) ? 0.78 : 0.62)); }), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71740 = (o_37792 + (num(s2_37783) * G.DEEP3_3882)); f4534(Value(X_37784), Value(X12_37787), o_37792, Value(t71740), Value(y_37793), f4532(f4530(G.SEAT4_3888, 1.06), sc_37618), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71741 = (o_37792 + (num(s2_37783) * G.DEEP3_3882)); f4533(Value(X_37784), Value(X_37784), o_37792, Value(t71741), 0.0, Value(y_37793), f4530(G.CONC3_3886, 0.7), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
} }
double oB_37788 = (o0_37785 + ({ double t71742 = (num(s2_37783) * G.ROWS7_3880); (t71742 * G.DEEP3_3882); })); double top3_37789 = ({ double t71744 = G.LOW9_3883; (t71744 + ({ double t71743 = (G.ROWS7_3880 - 1.0); (t71743 * G.RISE4_3881); })); });
(void)({ double t71745 = (oB_37788 + (num(s2_37783) * 0.12)); f4533(Value(X_37784), Value(X_37784), oB_37788, Value(t71745), 0.0, Value((top3_37789 + 1.1)), f4530(G.CONC3_3886, 0.6), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)f4533(Value(X_37784), Value(X12_37787), oB_37788, Value(oB_37788), top3_37789, Value((top3_37789 + 1.1)), f4530(({ Value t71747 = G.PANEL4_3893; element(t71747, double(i32((num(({ const Value t71746[] = {Value(8.0), n3_37782->v, add(s2_37783, Value(2.0))}; call(G.hash_259, undefined, t71746, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
(void)({ double t71748 = (o0_37785 - (num(s2_37783) * 0.1)); double t71749 = (o0_37785 - (num(s2_37783) * 0.1)); double t71750 = (G.LOW9_3883 + 0.5); double t71751 = (G.LOW9_3883 + 0.56); f4533(Value(X_37784), Value(X12_37787), t71748, Value(t71749), t71750, Value(t71751), G.STEEL6_3887, MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
{ double q2_37794 = 0.0;
for (; (q2_37794 <= 5.0); (q2_37794 = (q2_37794 + 1.0))) {
(void)({ double t71755 = (X_37784 + (({ double t71753 = q2_37794; (t71753 * G.W5_3879); }) / 5.0)); double t71756 = ((X_37784 + (({ double t71754 = q2_37794; (t71754 * G.W5_3879); }) / 5.0)) + 0.07); double t71757 = (o0_37785 - (num(s2_37783) * 0.1)); double t71758 = (o0_37785 - (num(s2_37783) * 0.1)); double t71759 = (G.LOW9_3883 + 0.5); f4533(Value(t71755), Value(t71756), t71757, Value(t71758), 0.0, Value(t71759), G.STEEL6_3887, MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
} }
if ((kind3_37786 == 2.0)) {
{
double y_37795 = (top3_37789 + 3.3);
for (Walk t71760(listed({Value(0.0), Value(0.5), Value(1.0)})); t71760.next();) { Value q2_37797 = t71760.now();
(void)({ double t71761 = (X_37784 + (num(q2_37797) * (G.W5_3879 - 0.3))); double t71762 = ((X_37784 + (num(q2_37797) * (G.W5_3879 - 0.3))) + 0.3); double t71763 = (oB_37788 - (num(s2_37783) * 0.3)); f4535(t71761, Value(t71762), t71763, Value(oB_37788), top3_37789, y_37795, f4530(G.STEEL6_3887, 0.8), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
double e_37796 = (o0_37785 + (num(s2_37783) * 0.4));
(void)({ double t71764 = (oB_37788 + (num(s2_37783) * 0.4)); f4534(Value((X_37784 - 0.4)), Value((X12_37787 + 0.4)), e_37796, Value(t71764), Value(y_37795), f4530(G.STEEL6_3887, 0.55), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ const Value t71765 = L3_37619; ({ const Value t71766[] = {f4529(Value((X_37784 - 0.4)), Value(e_37796), Value(y_37795), out10_37620, cache2_37625, sc_37618, S03_37622), f4529(Value((X_37784 - 0.4)), Value((oB_37788 + (num(s2_37783) * 0.4))), Value(y_37795), out10_37620, cache2_37625, sc_37618, S03_37622), f4529(Value((X_37784 - 0.4)), Value((oB_37788 + (num(s2_37783) * 0.4))), Value((y_37795 + 0.3)), out10_37620, cache2_37625, sc_37618, S03_37622), f4529(Value((X_37784 - 0.4)), Value(e_37796), Value((y_37795 + 0.55)), out10_37620, cache2_37625, sc_37618, S03_37622), G.WHITE29_3892}; invoke(t71765, NM(1660), SITE(44777), t71766, uint32_t(5)); }); });
(void)f4533(Value((X_37784 - 0.4)), Value((X12_37787 + 0.4)), e_37796, Value(e_37796), y_37795, Value((y_37795 + 0.55)), f4530(({ Value t71768 = G.PANEL4_3893; element(t71768, double(i32((num(({ const Value t71767[] = {Value(8.0), n3_37782->v, add(s2_37783, Value(2.0))}; call(G.hash_259, undefined, t71767, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
}
}
double full_37790 = (0.93 - (0.5 * Jpow(num(({ const Value t71769[] = {Value((std::fabs((X_37784 - (num(F6_37635) * 0.15))) / Jmax(250.0, num(F6_37635))))}; call(G.clamp4_255, undefined, t71769, uint32_t(1)); })), 1.5)));
{ Box* r_37798 = box(Value(0.0));
for (bool t71770 = false;; t71770 = true) { if (t71770) { r_37798 = box(r_37798->v); (r_37798->v = Value((num(r_37798->v) + 1.0)));
 } if (!({ Value t71771 = r_37798->v; less(t71771, Value(G.ROWS7_3880), 0); })) break;
{ Box* i_37799 = box(Value(0.0));
for (bool t71772 = false;; t71772 = true) { if (t71772) { i_37799 = box(i_37799->v); (i_37799->v = Value((num(i_37799->v) + 1.0)));
 } if (!less(i_37799->v, Value(40.0), 0)) break;
{

if (less(f4537(1.0, n3_37782, s2_37783, r_37798, i_37799), Value((full_37790 * 0.86)), 1)) {
continue;
}
Value q2_37801 = ({ double t71778 = ((X_37784 + 0.5) + (({ Value t71774 = ({ Value t71773 = add(i_37799->v, Value(0.25)); add(t71773, Value((0.5 * num(f4537(2.0, n3_37782, s2_37783, r_37798, i_37799))))); }); (num(t71774) * (G.W5_3879 - 1.0)); }) / 40.0)); double t71779 = (o0_37785 + (num(s2_37783) * (({ Value t71775 = r_37798->v; (num(t71775) * G.DEEP3_3882); }) + 0.42))); f4529(Value(t71778), Value(t71779), Value(({ double t71777 = G.LOW9_3883; (t71777 + ({ Value t71776 = r_37798->v; (num(t71776) * G.RISE4_3881); })); })), out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ const Value t71780 = seats2_37638; ({ const Value t71781[] = {listed({q2_37801, Value(double(i32(({ Value t71782 = f4537(3.0, n3_37782, s2_37783, r_37798, i_37799); (num(t71782) * G.FANS_3627); })) | i32(0.0))), f4537(4.0, n3_37782, s2_37783, r_37798, i_37799), f4537(5.0, n3_37782, s2_37783, r_37798, i_37799)})}; invoke(t71780, NM(2), SITE(44778), t71781, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_37637) {
{ double n3_37803 = std::ceil(((a2_37623 - 1.5) / G.G13_3878));
for (; less(Value((({ double t71784 = n3_37803; (t71784 * G.G13_3878); }) + 1.5)), b_37624, 0); (n3_37803 = (n3_37803 + 1.0))) {
{
double X_37804 = (({ double t71785 = n3_37803; (t71785 * G.G13_3878); }) + 1.5);
if (((X_37804 < (-40.0)) || less(Value(X_37804), E2_37634, 1))) {
continue;
}
for (Walk t71786(listed({Value((-1.0)), Value(1.0)})); t71786.next();) { Value s2_37805 = t71786.now();
{
double o_37806 = ({ double t71787 = (less(s2_37805, Value(0.0), 0) ? G.EL2_3870 : G.ER2_3871); (t71787 + (num(s2_37805) * 1.5)); });
(void)f4535((X_37804 - 0.11), Value((X_37804 + 0.11)), (o_37806 - 0.11), Value((o_37806 + 0.11)), 0.0, 10.4, G.STEEL6_3887, MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622);
(void)({ double t71788 = (o_37806 - (num(s2_37805) * 0.55)); double t71789 = (o_37806 - (num(s2_37805) * 0.2)); f4535((X_37804 - 0.9), Value((X_37804 + 0.9)), t71788, Value(t71789), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ const Value t71790 = get(out10_37620, NM(287), SITE(44779)); ({ const Value t71791[] = {made(SHAPE(607), {f4529(Value(X_37804), Value((o_37806 - (num(s2_37805) * 0.6))), Value(10.4), out10_37620, cache2_37625, sc_37618, S03_37622), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_37803 * 2.0)), s2_37805), f4529(Value(X_37804), Value((o_37806 - (num(s2_37805) * 4.4))), Value(0.05), out10_37620, cache2_37625, sc_37618, S03_37622)})}; invoke(t71790, NM(2), SITE(44780), t71791, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t71792 = f4531(Value(G.TREE2_3877), a2_37623, b_37624); !t71792 ? Value(t71792) : get(S37_37636, NM(593), SITE(44781)); }))) {
{
{
Value K_37809 = ({ const Value t71793[] = {Value(0.0), Value((-1.0)), S37_37636}; construct(G.Kit_3657, t71793, uint32_t(3)); });
(void)({ const double t71794 = 1.0; set(K_37809, NM(1760), Value(t71794), SITE(44782)); t71794; });
(void)({ const Value t71795 = K_37809; ({ const Value t71796[] = {Value((G.TREE2_3877 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t71795, NM(1812), SITE(44783), t71796, uint32_t(4)); }); });
for (Walk t71797(get(K_37809, NM(201), SITE(44784))); t71797.next();) { Value f3_37810 = t71797.now();
(void)({ const Value t71798 = L3_37619; ({ Arr* t71799 = array(3); spread(t71799, ({ const Value t71800 = get(f3_37810, NM(253), SITE(44785)); ({ const Value t71801[] = {Value(function(w4538, "", 1, {out10_37620, cache2_37625, sc_37618, S03_37622}, 2))}; invoke(t71800, NM(16), SITE(44786), t71801, uint32_t(1)); }); })); t71799->push(get(f3_37810, NM(159), SITE(44787))); t71799->push(get(f3_37810, NM(163), SITE(44788))); const Value t71799r = invoke(t71798, NM(1660), SITE(44789), t71799->a, uint32_t(t71799->n)); keep(t71799); t71799r; }); });
}
}
double o_37807 = G.MID2_3876; Value bam_37808 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t71802(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t71802.next();) { const Value t71803 = listOf(t71802.now()); Value e_37812 = element(t71803, 0.0); Value l_37813 = element(t71803, 1.0);
(void)({ const Value t71804 = L3_37619; ({ const Value t71805[] = {({ double t71806 = (G.TREE2_3877 - 0.05); f4529(Value(t71806), Value((num(add(Value(o_37807), e_37812)) - 0.03)), Value(0.0), out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t71807 = (G.TREE2_3877 - 0.05); f4529(Value(t71807), add(add(Value(o_37807), e_37812), Value(0.03)), Value(0.0), out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t71808 = (G.TREE2_3877 - 0.05); f4529(Value(t71808), add(add(add(Value(o_37807), e_37812), Value(0.03)), l_37813), Value(3.0), out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t71809 = (G.TREE2_3877 - 0.05); f4529(Value(t71809), add(Value((num(add(Value(o_37807), e_37812)) - 0.03)), l_37813), Value(3.0), out10_37620, cache2_37625, sc_37618, S03_37622); }), bam_37808, Value(3.0)}; invoke(t71804, NM(1660), SITE(44790), t71805, uint32_t(6)); }); });
}
(void)({ double t71810 = (G.TREE2_3877 - 0.08); double t71811 = (G.TREE2_3877 + 0.02); f4535(t71810, Value(t71811), (o_37807 - 0.3), Value((o_37807 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71812 = (G.TREE2_3877 - 0.085); double t71813 = (G.TREE2_3877 - 0.085); f4533(Value(t71812), Value(t71813), (o_37807 - 0.24), Value((o_37807 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
{ double i_37814 = 0.0;
for (; (i_37814 < 7.0); (i_37814 = (i_37814 + 1.0))) {
for (Walk t71815(listed({Value((-0.145)), Value(0.145)})); t71815.next();) { Value e_37815 = t71815.now();
{
(void)({ double t71817 = (G.TREE2_3877 - 0.1); Value t71818 = add(Value(o_37807), e_37815); Value t71819 = ({ const Value t71816[] = {Value(i_37814)}; call(G.ROW5_3872, undefined, t71816, uint32_t(1)); }); double t71820 = ((i_37814 < 2.0) ? 0.1 : 0.125); f4522(t71817, t71818, t71819, t71820, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71822 = (G.TREE2_3877 - 0.115); Value t71823 = add(Value(o_37807), e_37815); Value t71824 = ({ const Value t71821[] = {Value(i_37814)}; call(G.ROW5_3872, undefined, t71821, uint32_t(1)); }); double t71825 = ((i_37814 < 2.0) ? 0.08 : 0.1); f4522(t71822, t71823, t71824, t71825, ((i_37814 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37814 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37814 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
}
} }
for (Walk t71826(listed({Value((-1.0)), Value(1.0)})); t71826.next();) { Value e_37816 = t71826.now();
{ double i_37817 = 0.0;
for (; (i_37817 < 3.0); (i_37817 = (i_37817 + 1.0))) {
(void)({ double t71830 = ({ double t71828 = (G.TREE2_3877 - 0.3); (t71828 + (i_37817 * 0.3)); }); double t71831 = ({ double t71829 = (G.TREE2_3877 - 0.02); (t71829 + (i_37817 * 0.3)); }); double t71832 = ((o_37807 + (num(e_37816) * 0.36)) - 0.12); double t71833 = ((o_37807 + (num(e_37816) * 0.36)) + 0.12); f4535(t71830, Value(t71831), t71832, Value(t71833), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
} }
}
}
} else {
if (f4531(Value(G.TREE2_3877), a2_37623, b_37624)) {
{
double o_37818 = G.MID2_3876;
(void)({ double t71834 = (G.TREE2_3877 - 0.06); double t71835 = (G.TREE2_3877 + 0.06); f4535(t71834, Value(t71835), (o_37818 - 0.06), Value((o_37818 + 0.06)), 0.0, 0.8, G.STEEL6_3887, MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71836 = (G.TREE2_3877 - 0.35); double t71837 = (G.TREE2_3877 + 0.35); f4535(t71836, Value(t71837), (o_37818 - 0.3), Value((o_37818 + 0.3)), 0.0, 0.12, f4530(G.CONC3_3886, 0.8), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71838 = (G.TREE2_3877 - 0.1); double t71839 = (G.TREE2_3877 + 0.1); f4535(t71838, Value(t71839), (o_37818 - 0.29), Value((o_37818 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
{ double i_37819 = 0.0;
for (; (i_37819 < 7.0); (i_37819 = (i_37819 + 1.0))) {
for (Walk t71841(listed({Value((-0.145)), Value(0.145)})); t71841.next();) { Value e_37820 = t71841.now();
(void)({ double t71843 = (G.TREE2_3877 - 0.115); Value t71844 = add(Value(o_37818), e_37820); Value t71845 = ({ const Value t71842[] = {Value(i_37819)}; call(G.ROW5_3872, undefined, t71842, uint32_t(1)); }); double t71846 = ((i_37819 < 2.0) ? 0.085 : 0.105); f4522(t71843, t71844, t71845, t71846, ((i_37819 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37819 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37819 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
} }
}
}
}
if (f4531(Value(0.0), a2_37623, b_37624)) {
for (Walk t71847(G.BOXES3_3869); t71847.next();) { Value o_37821 = t71847.now();
{
double m4_37822 = (G.FIRST3_3814 / 2.0);
(void)({ double t71848 = (num(o_37821) - 0.13); Value t71849 = add(o_37821, Value(0.13)); f4535((m4_37822 - 0.21), Value((m4_37822 + 0.21)), t71848, t71849, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71850 = (num(o_37821) - 0.07); Value t71851 = add(o_37821, Value(0.07)); f4535((m4_37822 - 0.16), Value((m4_37822 + 0.16)), t71850, t71851, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
}
}
if (f4531(Value(0.0), a2_37623, b_37624)) {
for (Walk t71852(listed({Value(0.0), Value(G.FIRST3_3814)})); t71852.next();) { Value X_37823 = t71852.now();
for (Walk t71853(G.BOXES3_3869); t71853.next();) { Value o_37824 = t71853.now();
{
(void)({ double t71854 = (num(X_37823) - 0.035); Value t71855 = add(X_37823, Value(0.035)); double t71856 = (num(o_37824) - 0.05); Value t71857 = add(o_37824, Value(0.05)); f4535(t71854, t71855, t71856, t71857, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ double t71858 = (num(X_37823) - 0.036); double t71859 = (num(X_37823) - 0.036); double t71860 = (num(o_37824) - 0.05); Value t71861 = add(o_37824, Value(0.05)); f4533(Value(t71858), Value(t71859), t71860, t71861, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
}
}
}
if (truthy(({ const bool t71862 = f4531(F6_37635, a2_37623, b_37624); !t71862 ? Value(t71862) : get(S37_37636, NM(278), SITE(44791)); }))) {
{
double n3_37825 = 22.0; double w_37826 = (({ double t71863 = G.ER2_3871; (t71863 - G.EL2_3870); }) / n3_37825);
{ double i_37827 = 0.0;
for (; (i_37827 < n3_37825); (i_37827 = (i_37827 + 1.0))) {
for (Walk t71865(listed({Value(0.0), Value(1.0)})); t71865.next();) { Value j_37828 = t71865.now();
(void)({ double t71870 = (num(F6_37635) - 0.06); double t71871 = (num(F6_37635) - 0.06); double t71872 = ({ double t71866 = G.EL2_3870; (t71866 + (i_37827 * w_37826)); }); double t71873 = ({ double t71867 = G.EL2_3870; (t71867 + ((i_37827 + 1.0) * w_37826)); }); double t71874 = ({ double t71868 = (num(get(S37_37636, NM(278), SITE(44792))) - 0.32); (t71868 + (num(j_37828) * 0.14)); }); double t71875 = ({ double t71869 = (num(get(S37_37636, NM(278), SITE(44793))) - 0.18); (t71869 + (num(j_37828) * 0.14)); }); f4533(Value(t71870), Value(t71871), t71872, Value(t71873), t71874, Value(t71875), (truthy(double(i32(num(add(Value(i_37827), j_37828))) & i32(1.0))) ? G.WHITE29_3892 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
} }
}
} else {
if (truthy(({ const bool t71876 = f4531(F6_37635, a2_37623, b_37624); !t71876 ? Value(t71876) : get(S37_37636, NM(593), SITE(44794)); }))) {
(void)f4524(L3_37619, F6_37635, out10_37620, cache2_37625, sc_37618, S03_37622);
} else {
if (f4531(F6_37635, a2_37623, b_37624)) {
{
for (Walk t71877(listed({Value((G.EL2_3870 - 0.9)), Value((G.ER2_3871 + 0.9))})); t71877.next();) { Value o_37831 = t71877.now();
(void)({ double t71878 = (num(F6_37635) - 0.3); Value t71879 = add(F6_37635, Value(0.3)); double t71880 = (num(o_37831) - 0.3); Value t71881 = add(o_37831, Value(0.3)); f4535(t71878, t71879, t71880, t71881, 0.0, 7.5, f4530(G.STEEL6_3887, 0.9), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
}
double n3_37829 = 24.0; double w_37830 = ((({ double t71882 = G.ER2_3871; (t71882 - G.EL2_3870); }) + 2.4) / n3_37829);
{ double i_37832 = 0.0;
for (; (i_37832 < n3_37829); (i_37832 = (i_37832 + 1.0))) {
{ double j_37833 = 0.0;
for (; (j_37833 < 3.0); (j_37833 = (j_37833 + 1.0))) {
(void)({ double t71888 = (num(F6_37635) - 0.31); double t71889 = (num(F6_37635) - 0.31); double t71890 = ({ double t71885 = (G.EL2_3870 - 1.2); (t71885 + (i_37832 * w_37830)); }); double t71891 = ({ double t71886 = (G.EL2_3870 - 1.2); (t71886 + ((i_37832 + 1.0) * w_37830)); }); double t71892 = (5.9 + (j_37833 * w_37830)); double t71893 = (5.9 + ((j_37833 + 1.0) * w_37830)); f4533(Value(t71888), Value(t71889), t71890, Value(t71891), t71892, Value(t71893), (truthy(double(i32(({ double t71887 = i_37832; (t71887 + j_37833); })) & i32(1.0))) ? G.WHITE29_3892 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
} }
} }
(void)({ double t71894 = (num(F6_37635) - 0.31); Value t71895 = add(F6_37635, Value(0.31)); double t71896 = (G.EL2_3870 - 1.2); double t71897 = (G.ER2_3871 + 1.2); f4534(Value(t71894), t71895, t71896, Value(t71897), Value(5.9), G.DARK9_3890, MISSING, L3_37619, out10_37620, cache2_37625, sc_37618, S03_37622); });
{ double i_37834 = 0.0;
for (; (i_37834 < 4.0); (i_37834 = (i_37834 + 1.0))) {
(void)({ const Value t71899 = get(out10_37620, NM(287), SITE(44795)); ({ const Value t71900[] = {made(SHAPE(607), {({ double t71902 = (num(F6_37635) - 0.5); f4529(Value(t71902), Value(({ double t71901 = (G.EL2_3870 + 1.3); (t71901 + (i_37834 * 2.6)); })), Value(5.8), out10_37620, cache2_37625, sc_37618, S03_37622); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t71904 = (num(F6_37635) - 1.0); f4529(Value(t71904), Value(({ double t71903 = (G.EL2_3870 + 1.3); (t71903 + (i_37834 * 2.6)); })), Value(0.05), out10_37620, cache2_37625, sc_37618, S03_37622); })})}; invoke(t71899, NM(2), SITE(44796), t71900, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_37638, SITE(44797)))) {
{
Value B13_37835 = ({ const Value t71905[] = {Value(((num(lengthOf(seats2_37638, SITE(44798))) * 6.0) * 24.0))}; construct(global(NM(1813), SITE(44799)), t71905, uint32_t(1)); }); Value f3_37836 = ({ const Value t71906[] = {B13_37835}; construct(global(NM(539), SITE(44800)), t71906, uint32_t(1)); }); Value u_37837 = ({ const Value t71907[] = {B13_37835}; construct(global(NM(1175), SITE(44801)), t71907, uint32_t(1)); });
double n3_37838 = 0.0;
for (Walk t71908(seats2_37638); t71908.next();) { const Value t71909 = listOf(t71908.now()); Value q2_37839 = element(t71909, 0.0); Value kind3_37840 = element(t71909, 1.0); Value die2_37841 = element(t71909, 2.0); Value h4_37842 = element(t71909, 3.0);
for (Walk t71910(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71910.next();) { const Value t71911 = listOf(t71910.now()); Value x_37843 = element(t71911, 0.0); Value y_37844 = element(t71911, 1.0);
{
double i_37845 = (n3_37838 * 6.0); double j_37846 = ((n3_37838 * 24.0) + 20.0);
(void)({ const Value t71912 = element(q2_37839, 0.0); put(f3_37836, Value(i_37845), t71912); t71912; });
(void)({ const Value t71913 = element(q2_37839, 1.0); put(f3_37836, Value((i_37845 + 1.0)), t71913); t71913; });
(void)({ const Value t71914 = element(q2_37839, 2.0); put(f3_37836, Value((i_37845 + 2.0)), t71914); t71914; });
(void)({ const Value t71915 = x_37843; put(f3_37836, Value((i_37845 + 3.0)), t71915); t71915; });
(void)({ const Value t71916 = y_37844; put(f3_37836, Value((i_37845 + 4.0)), t71916); t71916; });
(void)({ const Value t71917 = kind3_37840; put(u_37837, Value(j_37846), t71917); t71917; });
(void)({ const double t71918 = (num(die2_37841) * 255.0); put(u_37837, Value((j_37846 + 1.0)), Value(t71918)); t71918; });
(void)({ const double t71919 = (num(h4_37842) * 255.0); put(u_37837, Value((j_37846 + 2.0)), Value(t71919)); t71919; });
(void)({ const double t71920 = 255.0; put(u_37837, Value((j_37846 + 3.0)), Value(t71920)); t71920; });
(n3_37838 = (n3_37838 + 1.0));
}
}
}
(void)({ const Value t71924 = ({ const Value t71921 = get(sc_37618, NM(338), SITE(44802)); ({ const Value t71922[] = {TX(2570), ({ const Value t71923[] = {B13_37835}; construct(global(NM(1175), SITE(44803)), t71923, uint32_t(1)); })}; invoke(t71921, NM(1797), SITE(44804), t71922, uint32_t(2)); }); }); set(out10_37620, NM(1489), t71924, SITE(44805)); t71924; });
}
}
return undefined;
}
Value w4510(const Call& c) { (void)c;  return Value(f4510(c[0], c[1], c[2])); }
// function 114580
Value w4517(const Call& c) { (void)c;   const Value y_37677 = c.fn->held_()[0]; const Value s2_37662 = c.fn->held_()[1]; const Value out10_37620 = c.fn->held_()[2]; const Value cache2_37625 = c.fn->held_()[3]; const Value sc_37618 = c.fn->held_()[4]; const Value S03_37622 = c.fn->held_()[5];  Value v_37679 = c[0]; 
return ({ Value t72041 = element(v_37679, 0.0); Value t72042 = f4515(element(v_37679, 2.0), s2_37662); f4529(t72041, t72042, add(element(v_37679, 1.0), y_37677), out10_37620, cache2_37625, sc_37618, S03_37622); });
}
// O2 115237
double f4610(Value p_38309) { 
return ((-num(get(p_38309, NM(1698), SITE(45490)))) - 3.2);
}
// function 118339
Value w4656(const Call& c) { (void)c;   const double reach7_38593 = num(c.fn->held_()[0]); const Value plan9_38584 = c.fn->held_()[1]; const Value from3_38586 = c.fn->held_()[2]; const Value len2_38585 = c.fn->held_()[3];  Value dir_38604 = c[0]; 
Value l_38605 = Value(array());
{ double d_38606 = 0.0;
for (; (d_38606 < reach7_38593); (void)(d_38606 = (d_38606 + 0.5))) {
(void)({ const Value t73230 = l_38605; ({ const Value t73231[] = {Value(std::fabs(({ Value t73236 = ({ const Value t73232[] = {({ Value t73233 = (less(dir_38604, Value(0.0), 1) ? from3_38586 : len2_38585); add(t73233, Value((num(dir_38604) * (d_38606 + 0.5)))); })}; call(plan9_38584, undefined, t73232, uint32_t(1)); }); (num(t73236) - num(({ const Value t73234[] = {({ Value t73235 = (less(dir_38604, Value(0.0), 1) ? from3_38586 : len2_38585); add(t73235, Value((num(dir_38604) * d_38606))); })}; call(plan9_38584, undefined, t73234, uint32_t(1)); }))); })))}; invoke(t73230, NM(2), SITE(45657), t73231, uint32_t(1)); }); });
} }
return l_38605;
}
// P15 118380
Value f4675(Value y_38680, Value trim__38666, Value two8_38651, Value body__38665) { 
return (truthy(({ const Value t73494 = trim__38666; !truthy(t73494) ? t73494 : Value(less(y_38680, two8_38651, 1)); })) ? trim__38666 : body__38665);
}
// function 118597
Value w4714(const Call& c) { (void)c;   const Value K_38870 = c.fn->held_()[0]; const Value k_38898 = c.fn->held_()[1];  Value X_38900 = c[0]; 
return Value(((num(add(X_38900, Value((num(get(K_38870, NM(59), SITE(45898))) / 2.0)))) * 100.0) * num(k_38898)));
}
// front 118672
Value w4732(const Call& c) { (void)c;   const Value box10_38952 = c.fn->held_()[0]; const double W9_38953 = num(c.fn->held_()[1]); const double h4_38950 = num(c.fn->held_()[2]); const Value glass3_38956 = c.fn->held_()[3]; const double low9_38957 = num(c.fn->held_()[4]); const Value sec7_38954 = c.fn->held_()[5];  Value P15_38964 = c[0]; 
(void)({ const Value t73713 = P15_38964; ({ const Value t73714[] = {f4726(undefined, sec7_38954)}; invoke(t73713, NM(201), SITE(45944), t73714, uint32_t(1)); }); });
(void)({ const Value t73715 = P15_38964; ({ const Value t73716[] = {(truthy(box10_38952) ? glue({TX(260), Value(((-W9_38953) * 0.86)), TX(1), Value((h4_38950 * 0.45)), TX(2590), Value((W9_38953 * 1.72)), TX(2591), Value((h4_38950 * 0.3)), TX(2590), Value(((-W9_38953) * 1.72)), TX(262)}) : glass3_38956), TX(242)}; invoke(t73715, NM(201), SITE(45945), t73716, uint32_t(2)); }); });
(void)({ const Value t73717 = P15_38964; ({ const Value t73718[] = {TX(212), glue({TX(260), Value((W9_38953 * 0.6)), TX(1), Value((low9_38957 * 0.62)), TX(2590), Value((W9_38953 * 0.3)), TX(2591), Value((low9_38957 * 0.16)), TX(2590), Value(((-W9_38953) * 0.3)), TX(262)})}; invoke(t73717, NM(286), SITE(45946), t73718, uint32_t(2)); }); });
(void)({ const Value t73719 = P15_38964; ({ const Value t73720[] = {glue({TX(260), Value(((-W9_38953) * 0.5)), TX(1), Value((low9_38957 * 0.3)), TX(2590), Value(W9_38953), TX(2591), Value((low9_38957 * 0.14)), TX(2590), Value((-W9_38953)), TX(262)}), TX(242)}; invoke(t73719, NM(201), SITE(45947), t73720, uint32_t(2)); }); });
(void)({ const Value t73721 = P15_38964; ({ const Value t73722[] = {glue({TX(260), Value(((-W9_38953) * 0.8)), TX(2592), Value((W9_38953 * 1.6)), TX(2595), Value(((-W9_38953) * 1.6)), TX(262)}), TX(2594)}; invoke(t73721, NM(201), SITE(45948), t73722, uint32_t(2)); }); });
return undefined;
}
// bare6 118814
Value f4748(Value z_39078, Value Ol_38987, Value len2_38979) { Globals& G = *now_; 
return element(({ const Value t74646 = Ol_38987; ({ const Value t74647[] = {({ const Value t74648[] = {z_39078, Value(1.0), Value((num(len2_38979) - 1.0))}; call(G.clamp4_255, undefined, t74648, uint32_t(3)); })}; invoke(t74646, NM(54), SITE(46472), t74647, uint32_t(1)); }); }), 0.0);
}
// function 118995
Value w4779(const Call& c) { (void)c;     Value t_39298 = c[0]; 
return Value((-num(t_39298)));
}
// X 119034
Value f4792(Value a2_39340, Value b_39341, Value W9_39212, Value E2_38967, Value len2_38979) { Globals& G = *now_; 
return f4773(({ Value t74889 = f4767(a2_39340, E2_38967); (num(t74889) * num(({ const Value t74887[] = {get(E2_38967, NM(473), SITE(46575)), ({ const Value t74888[] = {Value((num(b_39341) / num(len2_38979)))}; call(G.clamp4_255, undefined, t74888, uint32_t(1)); })}; call(G.line4_3996, undefined, t74887, uint32_t(2)); }))); }), a2_39340, b_39341, E2_38967);
}
// function 119129
Value w4818(const Call& c) { (void)c;   const Value O2_39211 = c.fn->held_()[0]; Box* hem_39220 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_39431 = c[0]; 
return (less(z_39431, Value(1.0), 0) ? element(({ const Value t75006 = O2_39211; ({ const Value t75007[] = {Value(1.0)}; invoke(t75006, NM(54), SITE(46638), t75007, uint32_t(1)); }); }), 1.0) : (less(z_39431, add(element(hem_39220->v, 0.0), Value(26.0)), 0) ? element(({ const Value t75008 = O2_39211; ({ const Value t75009[] = {z_39431}; invoke(t75008, NM(54), SITE(46639), t75009, uint32_t(1)); }); }), 1.0) : null));
}
// ink3 119306
bool f4855(double x_39722, double y_39723, Value d_39716, double sideY_38982, double kS_38981, double S37_38973) { 
return less(element(d_39716, ((((Jround(((sideY_38982 - 3.0) - (y_39723 * kS_38981))) * S37_38973) + Jround(((3.0 * kS_38981) + (x_39722 * kS_38981)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// top 119442
Value w4882(const Call& c) { (void)c;   const Value Ol_38987 = c.fn->held_()[0]; const double h4_38978 = num(c.fn->held_()[1]); const Value len2_38979 = c.fn->held_()[2];  Value z_39896 = c[0]; 
return (truthy(Ol_38987) ? f4748(z_39896, Ol_38987, len2_38979) : Value(h4_38978));
}
// build7 136904
Value f4976(Value gl_40366, Value q2_40367) { Globals& G = *now_; 
Value out10_40368 = Value(array());

if (({ Value t76533 = get(q2_40367, NM(1429), SITE(47295)); !equal(t76533, ({ 0.0; undefined; })); })) {
{
Value p_40383 = ({ const Value t76536 = get(q2_40367, NM(296), SITE(47296)); truthy(t76536) ? t76536 : ({ const Value t76534[] = {get(q2_40367, NM(1429), SITE(47297)), ({ const Value t76535 = get(q2_40367, NM(50), SITE(47298)); truthy(t76535) ? t76535 : Value(0.0); })}; call(G.other_1516, undefined, t76534, uint32_t(2)); }); }); Value side7_40384 = f4701(made(SHAPE(704), {get(q2_40367, NM(1429), SITE(47299)), p_40383, get(q2_40367, NM(583), SITE(47300)), get(q2_40367, NM(1847), SITE(47301))})); Value A3_40385 = ({ Value t76537 = G.ART_1559; element(t76537, get(q2_40367, NM(1429), SITE(47302))); });
(void)({ A3_40385; undefined; });
Value E2_40386 = ({ const Value t76540 = ({ Value t76539 = G.ENDS2_4348; element(t76539, ({ const Value t76538[] = {get(q2_40367, NM(1429), SITE(47303))}; call(G.bodyOf_118, undefined, t76538, uint32_t(1)); })); }); truthy(t76540) ? t76540 : f4725(185.0, 132.0, 88.0, undefined); });
(void)({ Value t76546 = ({ const Value t76541[] = {get(p_40383, NM(159), SITE(47304))}; call(G.hex8_4363, undefined, t76541, uint32_t(1)); }); Value t76547 = (truthy(get(p_40383, NM(13), SITE(47308))) ? ({ const Value t76542[] = {get(p_40383, NM(13), SITE(47305))}; call(G.hex8_4363, undefined, t76542, uint32_t(1)); }) : (truthy(get(p_40383, NM(528), SITE(47307))) ? ({ const Value t76543[] = {get(p_40383, NM(528), SITE(47306))}; call(G.hex8_4363, undefined, t76543, uint32_t(1)); }) : null)); f4977(side7_40384, E2_40386, t76546, t76547, made(SHAPE(705), {get(q2_40367, NM(583), SITE(47309)), ({ const Value t76544[] = {({ const Value t76545 = get(q2_40367, NM(964), SITE(47310)); !t76545.none() ? t76545 : get(q2_40367, NM(1429), SITE(47311)); }), get(A3_40385, NM(577), SITE(47312))}; call(G.outOf_4362, undefined, t76544, uint32_t(2)); })}), 0.0, Value(0.0), gl_40366, q2_40367, out10_40368); });
return out10_40368;
}
}
Value K_40370 = ({ Value t76548 = get(q2_40367, NM(57), SITE(47313)); f527(t76548, get(q2_40367, NM(596), SITE(47314))); }); Value names6_40371 = ({ Value t76549 = get(q2_40367, NM(57), SITE(47315)); Value t76550 = get(q2_40367, NM(596), SITE(47316)); f4962(t76549, t76550, get(q2_40367, NM(79), SITE(47317))); }); Value more7_40372 = ({ Obj* t76551 = object(4); t76551->put(NM(605), get(q2_40367, NM(605), SITE(47318))); t76551->put(NM(609), get(q2_40367, NM(609), SITE(47319))); t76551->put(NM(1855), get(q2_40367, NM(1855), SITE(47320))); copyInto(t76551, (truthy(get(q2_40367, NM(155), SITE(47322))) ? made(SHAPE(706), {get(q2_40367, NM(155), SITE(47321))}) : Value(object()))); Value{t76551}; }); Value body3_40373 = ({ const Value t76552[] = {get(q2_40367, NM(1126), SITE(47323))}; call(G.hex8_4363, undefined, t76552, uint32_t(1)); }); Value two8_40374 = (truthy(get(q2_40367, NM(1853), SITE(47325))) ? ({ const Value t76553[] = {get(q2_40367, NM(1853), SITE(47324))}; call(G.hex8_4363, undefined, t76553, uint32_t(1)); }) : null);
(void)({ const Value t76554 = get(K_40370, NM(574), SITE(47326)); ({ const Value t76555[] = {Value(function(w4978, "", 2, {q2_40367, K_40370, more7_40372, names6_40371, two8_40374, body3_40373, gl_40366, out10_40368}, 2))}; invoke(t76554, NM(21), SITE(47327), t76555, uint32_t(1)); }); });
return out10_40368;
}
// function 137765
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40417 = c.fn->held_()[0];  Value d_40428 = c[0]; 
return listed({add(get(d_40428, NM(78), SITE(47391)), Value(40.0)), Value((num(get(d_40428, NM(76), SITE(47392))) - 40.0)), Value(3.2), get(({ const Value t76643[] = {w_40417, d_40428, Value((-1.0))}; call(G.linesOf_3760, undefined, t76643, uint32_t(3)); }), NM(1646), SITE(47393))});
}
// function 137791
Value w5002(const Call& c) { Globals& G = *now_; (void)c;   const double X_40472 = num(c.fn->held_()[0]);  Value q2_40478 = c[0]; 
return Value(({ double t76685 = std::fabs((num(get(q2_40478, NM(78), SITE(47420))) - X_40472)); (t76685 < (G.APART_386 + 8.0)); }));
}
// X 139785
Value f5027(Value lat2_40753, Value d_40754, Value G17_40747, double F6_40748, double hand7_40743, Value R4_40740, double off3_40750) { Globals& G = *now_; 
return ({ Value t77393 = get(G17_40747, NM(7), SITE(47968)); add(t77393, Value(((F6_40748 * ((hand7_40743 * num(add(lat2_40753, ({ const Value t77392[] = {R4_40740, get(R4_40740, NM(7), SITE(47969)), d_40754}; call(G.lay2_4510, undefined, t77392, uint32_t(3)); })))) - off3_40750)) / num(d_40754)))); });
}
Value w5027(const Call& c) { (void)c; const Value G17_40747 = c.fn->held_()[0]; const double F6_40748 = num(c.fn->held_()[1]); const double hand7_40743 = num(c.fn->held_()[2]); const Value R4_40740 = c.fn->held_()[3]; const double off3_40750 = num(c.fn->held_()[4]); return Value(f5027(c[0], c[1], G17_40747, F6_40748, hand7_40743, R4_40740, off3_40750)); }
// run9 159486
Value w5307(const Call& c) { (void)c;     Value v_42157 = c[0]; Value a2_42158 = restArgs(c, 1); 
return (equal(Value(kindOf(v_42157)), TX(125)) ? ({ Arr* t80205 = array(1); spread(t80205, a2_42158); const Value t80205r = call(v_42157, undefined, t80205->a, uint32_t(t80205->n)); keep(t80205); t80205r; }) : v_42157);
}
// after 159549
Value f5313(Value s2_42178, Value id_42179, Value k_42180, Box* ctx_42055, Box* n3_42054, Value D10_42053) { Globals& G = *now_; 
Value c2_42181 = element(G.SCENES_5008, id_42179);
if (!truthy(get(c2_42181, NM(1255), SITE(50251)))) {
return Value(array());
}
Value s1_42182 = ({ const Value t80240[] = {s2_42178}; call(global(NM(2051), SITE(50252)), undefined, t80240, uint32_t(1)); });
(void)({ const Value t80241 = k_42180; put(get(get(s1_42182, NM(2060), SITE(50253)), NM(1980), SITE(50254)), id_42179, t80241); t80241; });
Value x_42183 = f5303(s1_42182, n3_42054, D10_42053);
if (equal(id_42179, TX(3043))) {
(void)({ Value t80243 = get(x_42183, NM(201), SITE(50258)); ({ const Value t80242 = get(get(get(s2_42178, NM(2060), SITE(50255)), NM(201), SITE(50256)), NM(75), SITE(50257)); set(t80243, NM(75), t80242, SITE(50259)); t80242; }); });
}
return ({ const Value t80244 = c2_42181; ({ const Value t80245[] = {x_42183, k_42180}; invoke(t80244, NM(1255), SITE(50260), t80245, uint32_t(2)); }); });
}
Value w5313(const Call& c) { (void)c; Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42053 = c.fn->held_()[2]; return Value(f5313(c[0], c[1], c[2], ctx_42055, n3_42054, D10_42053)); }
// function 160305
Value w5376(const Call& c) { (void)c;     Value x_42406 = c[0]; 
return element(x_42406, 0.0);
}
// function 160490
Value w5394(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42457 = c.fn->held_()[0];  Value i_42463 = c[0]; 
return Value(less(get(element(G.CARS4_5039, i_42463), NM(2024), SITE(51069)), t_42457, 2));
}
// memory 162176
Value f5484(Value s2_42804, Value id_42805, Value won_42806, Value car3_42807, Value e_42808) { Globals& G = *now_; 
Value m3_42809 = element(get(s2_42804, NM(2027), SITE(52398)), id_42805);
if (truthy(won_42806)) {
{
({ const Value t82508 = m3_42809; const Value t82510 = get(t82508, NM(203), SITE(52399)); const double t82511 = (num(t82510) + 1.0); set(t82508, NM(203), Value(t82511), SITE(52400)); t82511; });
(void)({ const Value t82512 = (less(get(m3_42809, NM(361), SITE(52402)), Value(0.0), 1) ? add(get(m3_42809, NM(361), SITE(52401)), Value(1.0)) : Value(1.0)); set(m3_42809, NM(361), t82512, SITE(52403)); t82512; });
(void)({ const double t82513 = Jmin(5.0, num(add(get(m3_42809, NM(2118), SITE(52404)), Value(1.0)))); set(m3_42809, NM(2118), Value(t82513), SITE(52405)); t82513; });
}
} else {
{
({ const Value t82514 = m3_42809; const Value t82516 = get(t82514, NM(4), SITE(52406)); const double t82517 = (num(t82516) + 1.0); set(t82514, NM(4), Value(t82517), SITE(52407)); t82517; });
(void)({ const double t82518 = (less(get(m3_42809, NM(361), SITE(52409)), Value(0.0), 0) ? (num(get(m3_42809, NM(361), SITE(52408))) - 1.0) : (-1.0)); set(m3_42809, NM(361), Value(t82518), SITE(52410)); t82518; });
(void)({ const double t82520 = Jmax(0.0, ({ Value t82519 = get(m3_42809, NM(2118), SITE(52411)); (num(t82519) - (less(get(m3_42809, NM(361), SITE(52412)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_42809, NM(2118), Value(t82520), SITE(52413)); t82520; });
}
}
if (truthy(({ const Value t82522 = ({ const Value t82521 = get(get(e_42808, NM(2059), SITE(52414)), NM(2128), SITE(52415)); !truthy(t82521) ? t82521 : Value(!truthy(get(e_42808, NM(2184), SITE(52416)))); }); !truthy(t82522) ? t82522 : element(G.RIVALS_5092, id_42805); }))) {
(void)({ const Value t82529 = ({ const Value t82523[] = {Value(({ double t82528 = ({ Value t82525 = get(get(e_42808, NM(2059), SITE(52417)), NM(2128), SITE(52418)); (num(t82525) * num(element(get(({ Value t82524 = G.T4_5044; element(t82524, get(element(G.RIVALS_5092, id_42805), NM(140), SITE(52419))); }), NM(1935), SITE(52420)), 0.0))); }); (t82528 / num(({ Value t82527 = get(({ Value t82526 = G.T4_5044; element(t82526, get(element(G.RIVALS_5092, id_42805), NM(140), SITE(52421))); }), NM(1935), SITE(52422)); element(t82527, get(e_42808, NM(1370), SITE(52423))); }))); }))}; call(G.r2_5025, undefined, t82523, uint32_t(1)); }); set(m3_42809, NM(1164), t82529, SITE(52424)); t82529; });
}
Value t_42810 = get(({ const Value t82530 = get(e_42808, NM(1990), SITE(52425)); ({ const Value t82531[] = {Value((-1.0))}; invoke(t82530, NM(54), SITE(52426), t82531, uint32_t(1)); }); }), NM(2128), SITE(52427));
if (truthy(({ const Value t82532 = t_42810; !truthy(t82532) ? t82532 : Value(equal(get(e_42808, NM(1370), SITE(52428)), Value(0.0))); }))) {
(void)({ Value t82540 = get(s2_42804, NM(354), SITE(52435)); Value t82541 = get(car3_42807, NM(140), SITE(52436)); ({ const double t82539 = ({ Value t82538 = ({ const Value t82534 = ({ Value t82533 = get(s2_42804, NM(354), SITE(52429)); element(t82533, get(car3_42807, NM(140), SITE(52430))); }); !t82534.none() ? t82534 : Value(99.0); }); Jmin(num(t82538), ({ double t82537 = (num(t_42810) / num(element(get(({ Value t82535 = G.T4_5044; element(t82535, get(car3_42807, NM(140), SITE(52431))); }), NM(1935), SITE(52432)), 0.0))); (t82537 * num(element(get(({ Value t82536 = G.T4_5044; element(t82536, get(car3_42807, NM(140), SITE(52433))); }), NM(1935), SITE(52434)), 2.0))); })); }); put(t82540, t82541, Value(t82539)); t82539; }); });
}
return undefined;
}
// function 164639
Value w5694(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43518 = c.fn->held_()[0];  Value p2_43524 = c[0]; 
return ({ const Value t84613[] = {p2_43524, made(SHAPE(901), {Value(less(t_43518, Value(1.0), 1))})}; call(G.pan_1801, undefined, t84613, uint32_t(2)); });
}
// function 164655
Value w5700(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43543 = c[0]; 
return ({ const Value t84649[] = {p2_43543}; call(G.silencer_1768, undefined, t84649, uint32_t(1)); });
}
// function 166715
Value w5861(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44048 = c.fn->held_()[0];  Value p2_44109 = c[0]; 
(void)({ const Value t86319 = p2_44109; ({ const Value t86320[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4336)}; invoke(t86319, NM(157), SITE(54997), t86320, uint32_t(5)); }); });
(void)({ const Value t86321 = p2_44109; ({ const Value t86322[] = {TX(4337), Value(0.21), Value(0.185), Value(0.036), TX(4123)}; invoke(t86321, NM(152), SITE(54998), t86322, uint32_t(5)); }); });
{ double n3_44110 = 0.0;
for (; (n3_44110 < 6.0); (n3_44110 = (n3_44110 + 1.0))) {
{
double a2_44111 = (0.05 + (n3_44110 * 0.064));
(void)({ const Value t86324 = p2_44109; ({ const Value t86325[] = {Value(a2_44111), Value(0.15), Value(0.012), Value(M_PI), G.TAU74_5458, TX(3933), Value(0.006)}; invoke(t86324, NM(195), SITE(54999), t86325, uint32_t(7)); }); });
if (({ double t86326 = n3_44110; (t86326 < Jmin(6.0, num(get(H6_44048, NM(1427), SITE(55000))))); })) {
{
(void)({ const Value t86327 = p2_44109; ({ const Value t86328[] = {Value(a2_44111), Value(0.115), Value(0.018), Value(0.0), TX(1754), Value(0.006)}; invoke(t86327, NM(142), SITE(55001), t86328, uint32_t(6)); }); });
(void)({ const Value t86329 = p2_44109; ({ const Value t86330[] = {Value((a2_44111 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1790)}; invoke(t86329, NM(157), SITE(55002), t86330, uint32_t(5)); }); });
(void)({ const Value t86331 = p2_44109; ({ const Value t86332[] = {Value((a2_44111 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t86333 = listed({TX(3977), TX(1828), TX(4314), TX(4338), TX(4339), TX(2532)}); element(t86333, n3_44110); }), Value(1.0), Value(0.005)}; invoke(t86331, NM(157), SITE(55003), t86332, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 168358
Value w6080(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44728 = c[0]; 
(void)({ const Value t87692[] = {p2_44728, Value(0.46)}; call(G.packed_1830, undefined, t87692, uint32_t(2)); });
(void)({ const Value t87693 = p2_44728; ({ const Value t87694[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4530), Value(0.0)}; invoke(t87693, NM(253), SITE(55838), t87694, uint32_t(3)); }); });
(void)({ const Value t87695 = p2_44728; ({ const Value t87696[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4531), Value(0.05)}; invoke(t87695, NM(203), SITE(55839), t87696, uint32_t(3)); }); });
return undefined;
}
// actFor 168994
Value f6213(Value a2_45268) { 
const Value t88664 = listOf(a2_45268); Value n3_45269 = element(t88664, 0.0); Value x_45270 = element(t88664, 2.0);
if (equal(n3_45269, TX(719))) {
return ({ const Value t88665 = element(made(SHAPE(1037), {TX(4011), TX(1213), TX(1213), TX(2811), TX(2812), TX(2810), TX(553), TX(4011), TX(4011), TX(1213), TX(1213), TX(1213), TX(1213), TX(2811), TX(2811), TX(2812), TX(2810), TX(4011), TX(553)}), x_45270); truthy(t88665) ? t88665 : TX(4011); });
}
if (equal(n3_45269, TX(860))) {
return TX(143);
}
if ((equal(n3_45269, TX(3176)) || equal(n3_45269, TX(2825)))) {
return TX(3176);
}
if (equal(n3_45269, TX(2714))) {
return (truthy(({ const Value t88666 = listed({TX(3117), TX(3116), TX(3114)}); ({ const Value t88667[] = {element(a2_45268, 1.0)}; invoke(t88666, NM(305), SITE(56414), t88667, uint32_t(1)); }); })) ? TX(4596) : TX(4591));
}
if (equal(n3_45269, TX(2577))) {
return (equal(x_45270, TX(4609)) ? TX(3176) : TX(4591));
}
if (equal(n3_45269, TX(4610))) {
return TX(2811);
}
if (equal(n3_45269, TX(4611))) {
return TX(2458);
}
if (equal(n3_45269, TX(2470))) {
return TX(2470);
}
if (equal(n3_45269, TX(4612))) {
return TX(2825);
}
return null;
}
// function 169277
Value w6216(const Call& c) { (void)c;   const Value mem_45271 = c.fn->held_()[0];  Value a2_45281 = c[0]; Value b_45282 = c[1]; 
return Value(({ Value t88680 = ({ const Value t88678 = element(mem_45271, a2_45281); !t88678.none() ? t88678 : Value((-99.0)); }); (num(t88680) - num(({ const Value t88679 = element(mem_45271, b_45282); !t88679.none() ? t88679 : Value((-99.0)); }))); }));
}
// nail 176100
Value f6347(Value x_45894, Value y_45895, Value p_45879) { 
return ({ const Value t89856 = p_45879; ({ const Value t89857[] = {x_45894, y_45895, Value(0.0062), Value(0.005), TX(4788), Value(0.0)}; invoke(t89856, NM(246), SITE(57364), t89857, uint32_t(6)); }); });
}
// function 179828
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     const Value t90184 = listOf(c[0]); Value k_45979 = element(t90184, 0.0); Value v_45980 = element(t90184, 1.0); 
return ({ const Value t90185 = G.host3_5989; ({ const Value t90186[] = {TX(2815), made(SHAPE(1096), {k_45979, Value((truthy(({ const Value t90189 = ({ const Value t90187 = G.MUTE_6035; ({ const Value t90188[] = {k_45979}; invoke(t90187, NM(58), SITE(57705), t90188, uint32_t(1)); }); }); !truthy(t90189) ? t90189 : call(G.mutedHere_6036, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_45980)))})}; invoke(t90185, NM(2386), SITE(57706), t90186, uint32_t(2)); }); });
}
// function 181728
Value w6418(const Call& c) { Globals& G = *now_; (void)c;     Value b_46120 = c[0]; 
return ({ const Value t90836 = get(b_46120, NM(18), SITE(58385)); ({ const Value t90837[] = {TX(2502), Value(({ Value t90838 = get(get(b_46120, NM(80), SITE(58386)), NM(958), SITE(58387)); equal(t90838, (truthy(get(G.S36_6008, NM(1847), SITE(58389))) ? TX(4879) : get(G.S36_6008, NM(347), SITE(58388)))); }))}; invoke(t90836, NM(19), SITE(58390), t90837, uint32_t(2)); }); });
}
// live 1798
Value w6710(const Call& c) { (void)c;   const Value fuel2_47041 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value volt2_47043 = c.fn->held_()[3]; const Value SOFT9_47053 = c.fn->held_()[4];  Value p_47266 = c[0]; Value S37_47267 = c[1]; Value D10_47268 = c[2]; Value v_47269 = c[3]; 
Value t_47270 = get(v_47269, NM(152), SITE(61609));
double y_47271 = (12.0 - (76.0 * num(({ const Value t94225[] = {t_47270, D10_47268}; call(fuel2_47041, undefined, t94225, uint32_t(2)); }))));
(void)({ const Value t94226 = p_47266; ({ const Value t94227[] = {Value(81.0), Value((y_47271 - 1.4)), Value(12.0), Value(2.8), TX(5416)}; invoke(t94226, NM(244), SITE(61610), t94227, uint32_t(5)); }); });
(void)({ const Value t94228 = p_47266; ({ const Value t94229[] = {Value(114.0), Value((-34.0)), ({ const Value t94230[] = {Value(((-44.0) + (88.0 * num(({ const Value t94231[] = {({ const Value t94232[] = {t_47270}; call(volt2_47043, undefined, t94232, uint32_t(1)); })}; call(clamp54_47037, undefined, t94231, uint32_t(1)); })))))}; call(clk2_47035, undefined, t94230, uint32_t(1)); }), TX(1038), Value(25.0), Value(1.8), TX(5410), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t94228, NM(593), SITE(61611), t94229, uint32_t(9)); }); });
(void)({ const Value t94233 = p_47266; ({ const Value t94234[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5417), ({ const Value t94235 = get(v_47269, NM(131), SITE(61612)); !truthy(t94235) ? t94235 : Value(!truthy(get(t_47270, NM(2390), SITE(61613)))); }), TX(5406)}; invoke(t94233, NM(286), SITE(61614), t94234, uint32_t(6)); }); });
(void)f6672(p_47266, get(v_47269, NM(940), SITE(61615)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5410), TX(5418), SOFT9_47053);
(void)({ const Value t94236 = p_47266; ({ const Value t94237[] = {get(v_47269, NM(2588), SITE(61616)), Value((-34.0)), Value(50.4), Value(7.0), TX(5413), made(SHAPE(1167), {Value(1.0), Value(40.0)})}; invoke(t94236, NM(39), SITE(61617), t94237, uint32_t(6)); }); });
(void)({ const Value t94238 = p_47266; ({ const Value t94239[] = {get(v_47269, NM(38), SITE(61618)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t94240 = v_47269; ({ const Value t94241[] = {TX(5410), TX(5419)}; invoke(t94240, NM(268), SITE(61619), t94241, uint32_t(2)); }); }), ({ Obj* t94242 = object(2); copyInto(t94242, SOFT9_47053); t94242->put(NM(2432), Value(18.0)); Value{t94242}; })}; invoke(t94238, NM(2580), SITE(61620), t94239, uint32_t(6)); }); });
(void)({ const Value t94243 = p_47266; ({ const Value t94244[] = {Value((-34.0)), Value((-14.0)), ({ const Value t94245 = p_47266; ({ const Value t94246[] = {S37_47267, get(v_47269, NM(0), SITE(61621))}; invoke(t94245, NM(1421), SITE(61622), t94246, uint32_t(2)); }); }), TX(1038), Value(62.0), Value(2.8), TX(5420), Value(12.0)}; invoke(t94243, NM(593), SITE(61623), t94244, uint32_t(8)); }); });
(void)({ const Value t94247 = p_47266; ({ const Value t94248[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5414)}; invoke(t94247, NM(261), SITE(61624), t94248, uint32_t(4)); }); });
return undefined;
}
// back 2550
Value w6765(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value SANS3_47049 = c.fn->held_()[1]; const Value U2_47046 = c.fn->held_()[2];  Value p_47681 = c[0]; Value S37_47682 = c[1]; Value D10_47683 = c[2]; 
Value W9_47684 = TX(5627);
(void)({ const Value t95291 = p_47681; ({ const Value t95292[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t95293 = p_47681; ({ const Value t95294[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5628), TX(5467), TX(5317)}; invoke(t95293, NM(1103), SITE(62238), t95294, uint32_t(7)); }); }), TX(5629), Value(1.4)}; invoke(t95291, NM(112), SITE(62239), t95292, uint32_t(8)); }); });
for (Walk t95295(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t95295.next();) { const Value t95296 = listOf(t95295.now()); Value a2_47685 = element(t95296, 0.0); Value b_47686 = element(t95296, 1.0);
{
(void)({ const Value t95297 = p_47681; ({ const Value t95298[] = {a2_47685, b_47686, Value(4.4), TX(5630)}; invoke(t95297, NM(261), SITE(62240), t95298, uint32_t(4)); }); });
(void)({ const Value t95299 = p_47681; ({ const Value t95300[] = {Value((num(a2_47685) - 0.6)), Value((num(b_47686) - 0.8)), Value(2.6), TX(5476)}; invoke(t95299, NM(261), SITE(62241), t95300, uint32_t(4)); }); });
}
}
(void)({ const Value t95301 = p_47681; ({ const Value t95302[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t95303 = p_47681; ({ const Value t95304[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4152), TX(5631)}; invoke(t95303, NM(1103), SITE(62242), t95304, uint32_t(6)); }); })}; invoke(t95301, NM(261), SITE(62243), t95302, uint32_t(4)); }); });
(void)({ const Value t95305 = p_47681; ({ const Value t95306[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5260)}; invoke(t95305, NM(261), SITE(62244), t95306, uint32_t(4)); }); });
(void)({ const Value t95307 = p_47681; ({ const Value t95308[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(322), TX(5632)}; invoke(t95307, NM(726), SITE(62245), t95308, uint32_t(5)); }); });
(void)({ const Value t95309 = p_47681; ({ const Value t95310[] = {S37_47682, Value(85.0), made(SHAPE(1188), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_47684, W9_47684, TX(5633)}), Value(5.0), TX(5537)})}; invoke(t95309, NM(2581), SITE(62246), t95310, uint32_t(3)); }); });
(void)({ const Value t95311 = p_47681; ({ const Value t95312[] = {S37_47682, Value(60.0), Value(16.0), W9_47684, made(SHAPE(1162), {made(SHAPE(1135), {Value(0.54), Value(0.13), Value(1.0)}), TX(5634)})}; invoke(t95311, NM(2582), SITE(62247), t95312, uint32_t(5)); }); });
(void)({ const Value t95313 = p_47681; ({ const Value t95314[] = {add(TX(5523), get(S37_47682, NM(2583), SITE(62248))), Value((-48.0)), Value(34.0), Value(7.4), TX(5635), made(SHAPE(1165), {Value(56.0)})}; invoke(t95313, NM(108), SITE(62249), t95314, uint32_t(6)); }); });
for (Walk t95315(listed({listed({Value((-49.0)), TX(3918), listed({TX(10), TX(5636), TX(4356)})}), listed({Value(47.0), TX(5237), listed({TX(4115), TX(5637), TX(5638)})})})); t95315.next();) { const Value t95316 = listOf(t95315.now()); Value y_47687 = element(t95316, 0.0); Value s2_47688 = element(t95316, 1.0); Value l_47689 = element(t95316, 2.0);
{
(void)({ const Value t95317 = p_47681; ({ const Value t95318[] = {Value(106.0), y_47687, Value(44.0), ({ const Value t95319 = p_47681; ({ const Value t95320[] = {Value(0.0), Value((num(y_47687) - 44.0)), Value(0.0), add(y_47687, Value(44.0)), TX(4152), TX(5631)}; invoke(t95319, NM(1103), SITE(62250), t95320, uint32_t(6)); }); })}; invoke(t95317, NM(261), SITE(62251), t95318, uint32_t(4)); }); });
(void)({ const Value t95321 = p_47681; ({ const Value t95322[] = {Value(106.0), y_47687, Value(41.4), TX(5260)}; invoke(t95321, NM(261), SITE(62252), t95322, uint32_t(4)); }); });
(void)({ const Value t95323 = p_47681; ({ const Value t95324[] = {Value(106.0), y_47687, Value(40.0), TX(322), TX(5632)}; invoke(t95323, NM(726), SITE(62253), t95324, uint32_t(5)); }); });
{ double k_47690 = 0.0;
for (; (k_47690 <= 8.0); (k_47690 = (k_47690 + 1.0))) {
{
Value w_47691 = ({ const Value t95326[] = {Value(((-120.0) + (30.0 * k_47690)))}; call(clk2_47035, undefined, t95326, uint32_t(1)); }); double c2_47692 = std::cos(num(w_47691)); double q2_47693 = std::sin(num(w_47691)); bool b_47694 = (Jmod(k_47690, 4.0) == 0.0);
(void)({ const Value t95327 = p_47681; ({ const Value t95328[] = {W9_47684, Value((b_47694 ? 2.2 : 1.1)), Value((106.0 + (c2_47692 * 37.0))), add(y_47687, Value((q2_47693 * 37.0))), Value((106.0 + (c2_47692 * (b_47694 ? 30.0 : 33.0)))), add(y_47687, Value((q2_47693 * (b_47694 ? 30.0 : 33.0))))}; invoke(t95327, NM(49), SITE(62254), t95328, uint32_t(6)); }); });
if (b_47694) {
(void)({ const Value t95329 = p_47681; ({ const Value t95330[] = {Value(toStr(Value(Jround(num(element(l_47689, (k_47690 / 4.0))))))), Value((106.0 + (c2_47692 * 20.0))), ({ Value t95331 = add(y_47687, Value((q2_47693 * 20.0))); add(t95331, Value(((k_47690 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_47684, ({ Obj* t95332 = object(2); copyInto(t95332, SANS3_47049); t95332->put(NM(2432), Value(17.0)); Value{t95332}; })}; invoke(t95329, NM(2580), SITE(62255), t95330, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95333 = p_47681; ({ const Value t95334[] = {s2_47688, Value(106.0), add(y_47687, Value(25.0)), Value(6.4), TX(5635), made(SHAPE(1173), {Value(5.0), Value(30.0)})}; invoke(t95333, NM(108), SITE(62256), t95334, uint32_t(6)); }); });
}
}
(void)({ const Value t95335 = p_47681; ({ const Value t95336[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5639), TX(5640), Value(0.7)}; invoke(t95335, NM(298), SITE(62257), t95336, uint32_t(8)); }); });
if (!truthy(get(p_47681, NM(2179), SITE(62258)))) {
(void)({ const Value t95337 = p_47681; ({ const Value t95338[] = {TX(5640), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t95337, NM(49), SITE(62259), t95338, uint32_t(6)); }); });
}
if (!truthy(get(p_47681, NM(2179), SITE(62260)))) {
(void)({ const Value t95339 = p_47681; ({ const Value t95340[] = {get(U2_47046, NM(145), SITE(62261)), Value((-23.0)), Value(61.0), Value(5.4), TX(5641), made(SHAPE(1173), {Value(5.0), Value(13.0)})}; invoke(t95339, NM(108), SITE(62262), t95340, uint32_t(6)); }); });
}
return undefined;
}
// bodyOf 3571
Value w6855(const Call& c) { Globals& G = *now_; (void)c;     Value i_48341 = c[0]; 
return (truthy(({ const bool t96886 = less(i_48341, Value((-10.0)), 0); !t96886 ? Value(t96886) : element(G.ROWS_117, i_48341); })) ? element(element(G.ROWS_117, i_48341), 0.0) : i_48341);
}
// back 4980
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value p_48934 = c[0]; Value S37_48935 = c[1]; 
(void)({ const Value t97968 = p_48934; ({ const Value t97969[] = {Value(0.0), Value(0.0), Value(100.0), TX(5922)}; invoke(t97968, NM(261), SITE(63875), t97969, uint32_t(4)); }); });
(void)({ const Value t97970 = p_48934; ({ const Value t97971[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t97972 = p_48934; ({ const Value t97973[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5287), TX(5387), TX(5698)}; invoke(t97972, NM(1103), SITE(63876), t97973, uint32_t(7)); }); })}; invoke(t97970, NM(261), SITE(63877), t97971, uint32_t(4)); }); });
{ double i_48936 = 0.0;
for (; (i_48936 < 4.0); (i_48936 = (i_48936 + 1.0))) {
(void)({ const Value t97975 = p_48934; ({ const Value t97976[] = {Value(0.0), Value((i_48936 * 0.4)), Value((96.0 - (i_48936 * 2.7))), Value(1.0), glue({TX(1628), Value((0.04 + (i_48936 * 0.02))), TX(22)})}; invoke(t97975, NM(48), SITE(63878), t97976, uint32_t(5)); }); });
} }
(void)({ const Value t97977 = p_48934; ({ const Value t97978[] = {Value(0.0), Value(1.0), Value(87.5), TX(5270)}; invoke(t97977, NM(261), SITE(63879), t97978, uint32_t(4)); }); });
(void)({ const Value t97979 = p_48934; ({ const Value t97980[] = {Value(0.0), Value(1.0), Value(85.5), TX(5923), TX(5924)}; invoke(t97979, NM(726), SITE(63880), t97980, uint32_t(5)); }); });
(void)({ const Value t97981 = p_48934; ({ const Value t97982[] = {S37_48935, get(S37_48935, NM(24), SITE(63881)), get(S37_48935, NM(250), SITE(63882)), Value(81.5), Value(8.0), TX(5925)}; invoke(t97981, NM(942), SITE(63883), t97982, uint32_t(6)); }); });
(void)({ const Value t97983 = p_48934; ({ const Value t97984[] = {S37_48935, Value(84.0), made(SHAPE(1164), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5926), TX(5926), TX(5927)})})}; invoke(t97983, NM(2581), SITE(63884), t97984, uint32_t(3)); }); });
(void)({ const Value t97985 = p_48934; ({ const Value t97986[] = {S37_48935, Value(61.0), Value(12.5), TX(5926), made(SHAPE(1162), {({ Obj* t97987 = object(2); copyInto(t97987, G.WIDE_159); t97987->put(NM(152), Value(0.17)); Value{t97987}; }), TX(5928)})}; invoke(t97985, NM(2582), SITE(63885), t97986, uint32_t(5)); }); });
(void)({ const Value t97988 = p_48934; ({ const Value t97989[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5926), ({ const Value t97990[] = {Value(188.0)}; call(G.clk_128, undefined, t97990, uint32_t(1)); }), ({ const Value t97991[] = {Value(442.0)}; call(G.clk_128, undefined, t97991, uint32_t(1)); })}; invoke(t97988, NM(48), SITE(63886), t97989, uint32_t(7)); }); });
(void)({ const Value t97992 = p_48934; ({ const Value t97993[] = {TX(5275), Value(26.0), Value((-13.0)), Value(8.0), TX(5926), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t97992, NM(108), SITE(63887), t97993, uint32_t(6)); }); });
(void)({ const Value t97994 = p_48934; ({ const Value t97995[] = {add(TX(5277), get(S37_48935, NM(2583), SITE(63888))), Value(26.0), Value((-3.0)), Value(7.0), TX(5926), made(SHAPE(1205), {TX(5720), Value(700.0), Value(26.0)})}; invoke(t97994, NM(108), SITE(63889), t97995, uint32_t(6)); }); });
if (!truthy(get(p_48934, NM(2179), SITE(63890)))) {
(void)({ const Value t97996 = p_48934; ({ const Value t97997[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5929), TX(5926), Value(1.6)}; invoke(t97996, NM(306), SITE(63891), t97997, uint32_t(5)); }); });
}
(void)({ const Value t97998 = p_48934; ({ const Value t97999[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5926), TX(5930)}; invoke(t97998, NM(298), SITE(63892), t97999, uint32_t(7)); }); });
return undefined;
}
// back 6454
Value w7098(const Call& c) { (void)c; Value self = c.self;    Value p_49585 = c[0]; Value S37_49586 = c[1]; 
(void)({ const Value t100162 = p_49585; ({ const Value t100163[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t100164 = p_49585; ({ const Value t100165[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t100164, NM(1088), SITE(65280), t100165, uint32_t(3)); }); }), TX(5676), Value(1.0)}; invoke(t100162, NM(306), SITE(65281), t100163, uint32_t(5)); }); });
(void)({ const Value t100166 = p_49585; ({ const Value t100167[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t100168 = p_49585; ({ const Value t100169[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6346), TX(6347)}; invoke(t100168, NM(1103), SITE(65282), t100169, uint32_t(6)); }); }), TX(6348)}; invoke(t100166, NM(306), SITE(65283), t100167, uint32_t(4)); }); });
(void)({ const Value t100170 = p_49585; ({ const Value t100171[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5408), TX(6349), Value(1.4)}; invoke(t100170, NM(112), SITE(65284), t100171, uint32_t(8)); }); });
double n3_49587 = ({ Value t100172 = get(S37_49586, NM(250), SITE(65285)); (num(t100172) / num(get(S37_49586, NM(2603), SITE(65286)))); });
(void)({ const Value t100173 = p_49585; ({ const Value t100174[] = {({ const Value t100175 = self; ({ const Value t100176[] = {Value(({ Value t100177 = get(S37_49586, NM(24), SITE(65287)); (num(t100177) / num(get(S37_49586, NM(250), SITE(65288)))); }))}; invoke(t100175, NM(113), SITE(65289), t100176, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t100178 = self; ({ const Value t100179[] = {Value(({ Value t100180 = get(S37_49586, NM(24), SITE(65290)); (num(t100180) / num(get(S37_49586, NM(250), SITE(65291)))); }))}; invoke(t100178, NM(113), SITE(65292), t100179, uint32_t(1)); }); })))), Value(16.0), TX(6350)}; invoke(t100173, NM(244), SITE(65293), t100174, uint32_t(5)); }); });
{ double i_49589 = 0.0;
for (; (i_49589 <= (n3_49587 * 5.0)); (i_49589 = (i_49589 + 1.0))) {
{
double f3_49590 = ((i_49589 / n3_49587) / 5.0); bool b_49591 = (Jmod(i_49589, 5.0) == 0.0);
(void)({ const Value t100182 = p_49585; ({ const Value t100183[] = {TX(6351), Value((b_49591 ? 2.4 : 1.1)), ({ const Value t100184 = self; ({ const Value t100185[] = {Value(f3_49590)}; invoke(t100184, NM(113), SITE(65294), t100185, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t100186 = self; ({ const Value t100187[] = {Value(f3_49590)}; invoke(t100186, NM(113), SITE(65295), t100187, uint32_t(1)); }); }), Value((b_49591 ? (-25.0) : (-20.0)))}; invoke(t100182, NM(49), SITE(65296), t100183, uint32_t(6)); }); });
}
} }
Value e_49588 = ({ const Value t100188 = p_49585; ({ const Value t100189[] = {S37_49586, Value((264.0 / n3_49587)), Value(12.0), Value(1.02)}; invoke(t100188, NM(330), SITE(65297), t100189, uint32_t(4)); }); });
{ Value i_49592 = Value(0.0);
for (; less(i_49592, Value(n3_49587), 2); (void)(i_49592 = add(i_49592, e_49588))) {
(void)({ const Value t100191 = p_49585; ({ const Value t100192[] = {Value(({ double t100194 = ({ Value t100193 = i_49592; (num(t100193) * num(get(S37_49586, NM(2603), SITE(65298)))); }); (t100194 / num(get(S37_49586, NM(2583), SITE(65299)))); })), ({ const Value t100195 = self; ({ const Value t100196[] = {Value((num(i_49592) / n3_49587))}; invoke(t100195, NM(113), SITE(65300), t100196, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t100198 = ((264.0 / n3_49587) * num(e_49588)); (t100198 / num(lengthOf(Value(toStr(Value(({ Value t100197 = get(S37_49586, NM(250), SITE(65301)); (num(t100197) / num(get(S37_49586, NM(2583), SITE(65302)))); })))), SITE(65303)))); }) * 0.92))), (({ double t100200 = ({ Value t100199 = i_49592; (num(t100199) * num(get(S37_49586, NM(2603), SITE(65304)))); }); less(Value(t100200), get(S37_49586, NM(24), SITE(65305)), 3); }) ? TX(5274) : TX(6351)), made(SHAPE(1136), {Value(0.72), Value(0.12), Value(0.9), TX(91)})}; invoke(t100191, NM(2580), SITE(65306), t100192, uint32_t(6)); }); });
} }
(void)({ const Value t100201 = p_49585; ({ const Value t100202[] = {add(TX(6352), get(S37_49586, NM(2583), SITE(65307))), Value(0.0), Value(62.0), Value(7.4), TX(6353), made(SHAPE(1233), {TX(5720)})}; invoke(t100201, NM(108), SITE(65308), t100202, uint32_t(6)); }); });
(void)({ const Value t100203 = p_49585; ({ const Value t100204[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6354), TX(4243)}; invoke(t100203, NM(112), SITE(65309), t100204, uint32_t(7)); }); });
(void)({ const Value t100205 = p_49585; ({ const Value t100206[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6354), TX(4243)}; invoke(t100205, NM(112), SITE(65310), t100206, uint32_t(7)); }); });
return undefined;
}
// function 6581
Value w7113(const Call& c) { (void)c;   const Value p_49640 = c.fn->held_()[0]; const Value f3_49644 = c.fn->held_()[1];  Value i_49647 = c[0]; Value q2_49648 = c[1]; 
return ({ const Value t100369 = p_49640; ({ const Value t100370[] = {Value((78.0 + (num(i_49647) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_49648, f3_49644, 0) ? TX(6377) : TX(6371))}; invoke(t100369, NM(244), SITE(65416), t100370, uint32_t(5)); }); });
}
// place 6844
Value w7138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_49753 = c[0]; 
if (truthy(({ const bool t100695 = !truthy(get(self, NM(34), SITE(65672))); !t100695 ? Value(t100695) : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t100696 = self; invoke(t100696, NM(92), SITE(65673), nullptr, uint32_t(0)); });
}
const Value t100697 = get(self, NM(78), SITE(65674)); needObject(t100697); Value w_49754 = get(t100697, NM(4), SITE(65675)); double h4_49755 = ({ Value t100699 = get(get(self, NM(78), SITE(65676)), NM(202), SITE(65677)); (num(t100699) - num(({ const Value t100698 = get(self, NM(34), SITE(65678)); truthy(t100698) ? t100698 : Value(0.0); }))); }); Value D10_49756 = get(self, NM(247), SITE(65679)); Value S37_49757 = get(self, NM(645), SITE(65680)); const Value t100701 = listOf((truthy(get(self, NM(34), SITE(65681))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t100700[] = {w_49754}; call(G.berth_102, undefined, t100700, uint32_t(1)); }))); Value sl_49758 = element(t100701, 0.0); Value sr_49759 = element(t100701, 1.0); Value eight_49760 = (truthy(get(self, NM(34), SITE(65682))) ? Value(0.0) : call(G.eights_99, undefined, nullptr, uint32_t(0))); double tight2_49761 = ((((!truthy(get(self, NM(34), SITE(65683))) && less(get(G.HUD_66, NM(248), SITE(65684)), Value(0.0), 1)) && less(global(NM(9), SITE(65685)), Value(760.0), 2)) && less(global(NM(10), SITE(65686)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_49754) * 0.185)))) + 8.0) : 0.0); double W9_49762 = (({ double t100703 = ((num(w_49754) - num(sl_49758)) - num(sr_49759)); (t100703 - (truthy(eight_49760) ? 0.0 : (truthy(({ const Value t100702 = get(self, NM(34), SITE(65687)); truthy(t100702) ? t100702 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_49758) ? 16.0 : 8.0) : 0.0))); }) - tight2_49761); double small11_49763 = (truthy(({ const Value t100706 = ({ const Value t100705 = sl_49758; !truthy(t100705) ? t100705 : Value(less(w_49754, Value(380.0), 0)); }); !truthy(t100706) ? t100706 : Value((h4_49755 < 220.0)); })) ? (truthy(({ const Value t100704 = get(G.EYE_104, NM(1847), SITE(65689)); !truthy(t100704) ? t100704 : Value(less(get(G.HUD_66, NM(207), SITE(65690)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_66, NM(207), SITE(65688))) / 2.0)) : 80.0) : 118.0); double T5_49764 = 17.0; double B13_49765 = 16.0; Value ar_49766 = get(D10_49756, NM(2575), SITE(65691)); Value bar3_49767 = ({ const Value t100707 = get(D10_49756, NM(590), SITE(65692)); !t100707.none() ? t100707 : Value((less(ar_49766, Value(1.02), 2) ? 62.0 : (num(ar_49766) * 100.0))); });
double H6_49768 = Jmin((((h4_49755 - T5_49764) - B13_49765) - 2.0), (W9_49762 / num(ar_49766)));
Value edge5_49769 = ({ const Value t100709 = ({ const Value t100708 = get(G.EYE_104, NM(1847), SITE(65693)); !truthy(t100708) ? t100708 : Value(less(get(G.HUD_66, NM(207), SITE(65694)), Value(0.0), 1)); }); !truthy(t100709) ? t100709 : Value(!truthy(get(self, NM(34), SITE(65695)))); });
if (truthy(edge5_49769)) {
(void)(H6_49768 = ({ double t100710 = H6_49768; Jmin(t100710, (num(get(G.HUD_66, NM(207), SITE(65696))) / num(ar_49766))); }));
}
double up6_49771 = 0.0;
if ((((!truthy(row7_49753) && !truthy(get(self, NM(805), SITE(65697)))) && !truthy(({ const Value t100711 = edge5_49769; !truthy(t100711) ? t100711 : Value(less(get(G.HUD_66, NM(207), SITE(65698)), Value(W9_49762), 0)); }))) && ({ double t100712 = H6_49768; (t100712 < (W9_49762 / num(ar_49766))); }))) {
{
double G17_49779 = Jmin(((h4_49755 - B13_49765) - 3.0), (W9_49762 / num(ar_49766)));
if (({ double t100713 = (((num(bar3_49767) * G17_49779) / 200.0) + 48.0); (t100713 < Jmin(((W9_49762 / 2.0) + 2.0), Jmax(((G17_49779 * num(ar_49766)) / 2.0), small11_49763))); })) {
{
(void)(up6_49771 = 1.0);
(void)(H6_49768 = G17_49779);
}
}
}
}
if (((!truthy(get(D10_49756, NM(1819), SITE(65699))) && !truthy(get(D10_49756, NM(2031), SITE(65700)))) && !truthy(get(D10_49756, NM(50), SITE(65701))))) {
{
Value i_49780 = ({ const Value t100714[] = {get(get(self, NM(970), SITE(65702)), NM(140), SITE(65703))}; call(G.bodyOf_118, undefined, t100714, uint32_t(1)); }); Value P15_49781 = element(G.PAIR_172, i_49780); Value R4_49782 = (truthy(P15_49781) ? element(P15_49781, 2.0) : Value(({ double t100716 = (num(get(S37_49757, NM(157), SITE(65704))) * 1.17); (t100716 * num(({ const Value t100715 = element(G.CLEAN_171, i_49780); truthy(t100715) ? t100715 : Value(1.0); }))); }))); Value least_49783 = ({ Value t100717 = G.LEAST_174; element(t100717, (less(global(NM(10), SITE(65705)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_49784 = std::floor(Jmin(Jmin((((h4_49755 - T5_49764) - B13_49765) - 2.0), W9_49762), num((truthy(edge5_49769) ? get(G.HUD_66, NM(207), SITE(65706)) : Value(W9_49762))))); Value both_49785 = (less(global(NM(10), SITE(65707)), Value(520.0), 2) ? Value(120.0) : least_49783); double two8_49786 = (truthy(P15_49781) ? Jmin(room8_49784, std::floor(((W9_49762 - 6.0) / 2.0))) : 0.0); double was_49787 = (({ double t100718 = (2.0 * num(R4_49782)); (t100718 * std::floor(H6_49768)); }) / 200.0); Value small__49788 = add(least_49783, Value((less(least_49783, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_49787), small__49788, 0) || (less(Value(two8_49786), both_49785, 3) && (two8_49786 > (was_49787 * 1.12))))) {
{
double d_49789 = Jmin(210.0, (less(Value(two8_49786), both_49785, 3) ? two8_49786 : room8_49784)); double n3_49790 = (less(Value(two8_49786), both_49785, 3) ? 2.0 : 1.0); double wide4_49791 = ((d_49789 * n3_49790) + ((n3_49790 - 1.0) * 6.0)); double half6_49792 = ({ double t100719 = (truthy(eight_49760) ? 80.0 : ((W9_49762 / 2.0) + 2.0)); Jmin(t100719, (truthy(get(self, NM(805), SITE(65708))) ? small11_49763 : Jmax((wide4_49791 / 2.0), small11_49763))); }); double cx2_49793 = f7139(half6_49792, edge5_49769, sl_49758, w_49754, sr_49759); double top4_49794 = Jmax(0.0, Jround(((((h4_49755 - d_49789) - T5_49764) - B13_49765) / 2.0))); double cy2_49795 = ((top4_49794 + T5_49764) + (d_49789 / 2.0)); Value faces3_49796 = Value(array()); Value q2_49797 = ({ const Value t100720 = P15_49781; truthy(t100720) ? t100720 : listed({get(S37_49757, NM(7), SITE(65709)), get(S37_49757, NM(8), SITE(65710)), R4_49782}); });
{ double f3_49798 = 0.0;
for (; (f3_49798 < n3_49790); (f3_49798 = (f3_49798 + 1.0))) {
{
const Value t100724 = listOf(({ const Value t100722 = q2_49797; ({ const Value t100723[] = {Value((f3_49798 * 3.0))}; invoke(t100722, NM(231), SITE(65711), t100723, uint32_t(1)); }); })); Value a2_49799 = element(t100724, 0.0); Value b_49800 = element(t100724, 1.0); Value r_49801 = element(t100724, 2.0); double k2_49802 = ((d_49789 / 2.0) / num(r_49801)); double m3_49803 = (cx2_49793 + ((n3_49790 < 2.0) ? 0.0 : (((({ bool t100726 = ({ Value t100725 = element(q2_49797, 0.0); less(t100725, element(q2_49797, 3.0), 0); }); (t100726 == (f3_49798 == 0.0)); }) ? (-1.0) : 1.0) * (d_49789 + 6.0)) / 2.0)));
(void)({ const Value t100727 = faces3_49796; ({ const Value t100728[] = {made(SHAPE(1242), {Value((m3_49803 - (num(a2_49799) * k2_49802))), Value((cy2_49795 - (num(b_49800) * k2_49802))), Value(k2_49802), Value(m3_49803), Value(cy2_49795), Value((d_49789 / 2.0))})}; invoke(t100727, NM(2), SITE(65712), t100728, uint32_t(1)); }); });
}
} }
return made(SHAPE(1243), {Value(cx2_49793), Value(cy2_49795), get(element(faces3_49796, 0.0), NM(163), SITE(65713)), faces3_49796, Value(d_49789), Value(half6_49792), Value((truthy(get(self, NM(805), SITE(65714))) ? 0.0 : top4_49794)), Value((truthy(eight_49760) ? h4_49755 : (((top4_49794 + T5_49764) + d_49789) + B13_49765))), Value(W9_49762)});
}
}
}
}
(void)(H6_49768 = std::floor(H6_49768));
double all6_49772 = ({ double t100729 = (H6_49768 + B13_49765); (t100729 + (truthy(up6_49771) ? 1.0 : T5_49764)); }); double top3_49773 = Jmax(0.0, Jround(((h4_49755 - all6_49772) / 2.0))); double k_49774 = (H6_49768 / 200.0); double half5_49775 = ({ double t100730 = (truthy(eight_49760) ? 80.0 : ((W9_49762 / 2.0) + 2.0)); Jmin(t100730, (truthy(get(self, NM(805), SITE(65715))) ? small11_49763 : Jmax(((H6_49768 * num(ar_49766)) / 2.0), small11_49763))); });
double cx_49776 = f7139(half5_49775, edge5_49769, sl_49758, w_49754, sr_49759); double cy_49777 = ({ double t100731 = (top3_49773 + (truthy(up6_49771) ? 1.0 : T5_49764)); (t100731 + (H6_49768 / 2.0)); });
return made(SHAPE(1243), {Value(cx_49776), Value(cy_49777), Value(k_49774), listed({made(SHAPE(1241), {Value(cx_49776), Value(cy_49777), Value(k_49774)})}), Value(H6_49768), Value(half5_49775), Value((truthy(get(self, NM(805), SITE(65716))) ? 0.0 : (truthy(up6_49771) ? Jmax(0.0, top3_49773) : top3_49773))), Value((truthy(eight_49760) ? h4_49755 : (({ double t100732 = (top3_49773 + (truthy(up6_49771) ? 1.0 : T5_49764)); (t100732 + H6_49768); }) + B13_49765))), Value(W9_49762)});
}
// at15 8163
Value w7290(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_50452 = c.fn->held_()[0]; Box* h4_50474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_50464 = num(c.fn->held_()[2]); const Value r_50457 = c.fn->held_()[3]; const Value X_50455 = c.fn->held_()[4]; const Value Y_50456 = c.fn->held_()[5]; const Value far7_50477 = c.fn->held_()[6];  Value v_50499 = c[0]; 
Value s2_50500 = Value(toStr(Value(Jround((num(v_50499) / num(get(c2_50452, NM(2589), SITE(67293)))))))); Value a2_50501 = ({ const Value t102310 = self; ({ const Value t102311[] = {c2_50452, v_50499}; invoke(t102310, NM(2489), SITE(67294), t102311, uint32_t(2)); }); }); double C6_50502 = std::cos(num(a2_50501)); double q2_50503 = std::sin(num(a2_50501)); double wd_50504 = f7289(s2_50500, far7_50477, c2_50452, h4_50474); double ext_50505 = Jmin(((wd_50504 / 2.0) / Jmax(0.001, std::fabs(C6_50502))), ((num(h4_50474->v) / 2.0) / Jmax(0.001, std::fabs(q2_50503)))); double R4_50506 = ({ double t102313 = (ro_50464 - (num(r_50457) * 0.165)); (t102313 - num(({ const Value t102312[] = {Value(ext_50505), Value((Jhypot(wd_50504, num(h4_50474->v)) / 2.0)), Value(0.35)}; call(G.mix2_180, undefined, t102312, uint32_t(3)); }))); });
return listed({s2_50500, add(X_50455, Value((C6_50502 * R4_50506))), add(Y_50456, Value((q2_50503 * R4_50506))), Value(wd_50504), v_50499});
}
// function 8479
Value w7325(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t102806 = self; ({ const Value t102807[] = {TX(6540)}; invoke(t102806, NM(2111), SITE(67795), t102807, uint32_t(1)); }); });
}
// function 8753
Value w7362(const Call& c) { (void)c;   const Value v_50783 = c.fn->held_()[0];  const Value t103147 = listOf(c[0]); Value w_50784 = element(t103147, 0.0); Value g_50785 = element(t103147, 1.0); Value i_50786 = c[1]; 
return listed({(equal(i_50786, Value(1.0)) ? TX(6549) : (equal(i_50786, Value(2.0)) ? TX(6550) : w_50784)), element(v_50783, i_50786), g_50785});
}
// pic 9589
Value w7444(const Call& c) { (void)c;     Value w_51326 = c[0]; Value d_51327 = c[1]; 
return glue({TX(6555), w_51326, TX(6556), w_51326, TX(6557), d_51327, TX(4946)});
}
// lookOf 9842
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value w_51400 = c[0]; Value X_51401 = c[1]; 
Value M7_51402 = ({ const Value t104280 = w_51400; Value t104279 = get(t104280, NM(2718), SITE(68971)); if (!truthy(t104279)) { t104279 = construct(global(NM(422), SITE(68973)), nullptr, uint32_t(0)); set(t104280, NM(2718), t104279, SITE(68972)); } t104279; }); Value q2_51403 = ({ const Value t104281 = w_51400; ({ const Value t104282[] = {X_51401}; invoke(t104281, NM(117), SITE(68974), t104282, uint32_t(1)); }); }); Value key7_51404 = get(q2_51403, NM(128), SITE(68975));
Value e_51405 = ({ const Value t104283 = M7_51402; ({ const Value t104284[] = {key7_51404}; invoke(t104283, NM(196), SITE(68976), t104284, uint32_t(1)); }); });
if (!truthy(e_51405)) {
{
Value a2_51406 = get(({ const Value t104285 = w_51400; ({ const Value t104286[] = {Value((num(get(q2_51403, NM(128), SITE(68977))) - 5.0))}; invoke(t104285, NM(117), SITE(68978), t104286, uint32_t(1)); }); }), NM(120), SITE(68979)); Value b_51407 = get(({ const Value t104287 = w_51400; ({ const Value t104288[] = {add(get(q2_51403, NM(76), SITE(68980)), Value(5.0))}; invoke(t104287, NM(117), SITE(68981), t104288, uint32_t(1)); }); }), NM(120), SITE(68982));
(void)({ const Value t104289 = M7_51402; ({ const Value t104290[] = {key7_51404, (e_51405 = made(SHAPE(1277), {get(get(q2_51403, NM(120), SITE(68983)), NM(121), SITE(68984)), ({ Value t104291 = get(q2_51403, NM(128), SITE(68985)); add(t104291, Value((truthy(get(a2_51406, NM(121), SITE(68986))) ? 0.0 : G.OPEN_368))); }), Value(({ Value t104292 = get(q2_51403, NM(76), SITE(68987)); (num(t104292) - (truthy(get(b_51407, NM(121), SITE(68988))) ? 0.0 : G.OPEN_368)); })), get(q2_51403, NM(128), SITE(68989)), get(q2_51403, NM(76), SITE(68990)), Value((num(({ Value t104293 = get(q2_51403, NM(128), SITE(68991)); add(t104293, get(q2_51403, NM(76), SITE(68992))); })) / 2.0)), get(q2_51403, NM(120), SITE(68993)), get(get(q2_51403, NM(120), SITE(68994)), NM(1183), SITE(68995)), Value(!!truthy(get(a2_51406, NM(121), SITE(68996)))), Value(!!truthy(get(b_51407, NM(121), SITE(68997))))}))}; invoke(t104289, NM(199), SITE(68998), t104290, uint32_t(2)); }); });
if (less(get(M7_51402, NM(197), SITE(68999)), Value(60.0), 1)) {
(void)({ const Value t104294 = M7_51402; ({ const Value t104295[] = {get(({ const Value t104297 = ({ const Value t104296 = M7_51402; invoke(t104296, NM(468), SITE(69000), nullptr, uint32_t(0)); }); invoke(t104297, NM(525), SITE(69001), nullptr, uint32_t(0)); }), NM(526), SITE(69002))}; invoke(t104294, NM(527), SITE(69003), t104295, uint32_t(1)); }); });
}
}
}
return ((less(X_51401, get(e_51405, NM(125), SITE(69004)), 1) && less(X_51401, get(e_51405, NM(126), SITE(69005)), 0)) ? e_51405 : null);
}
// function 10577
Value w7518(const Call& c) { Globals& G = *now_; (void)c;   const Value t_51534 = c.fn->held_()[0]; const Value G17_51535 = c.fn->held_()[1]; const Value world_51533 = c.fn->held_()[2]; const Value key7_51537 = c.fn->held_()[3]; const Value n3_51536 = c.fn->held_()[4];  Value __51539 = c[0]; Value e_51540 = c[1]; 
double a2_51541 = std::ceil((num(add(get(t_51534, NM(78), SITE(69135)), Value(170.0))) / num(G17_51535))); double b_51542 = std::floor(((num(get(t_51534, NM(76), SITE(69136))) - 190.0) / num(G17_51535)));
return Value(std::floor((a2_51541 + (((b_51542 - a2_51541) * num(({ Value t104479 = add(e_51540, Value(0.2)); add(t104479, Value((0.6 * num(({ const Value t104478[] = {get(world_51533, NM(136), SITE(69137)), add(Value(1990.0), e_51540), key7_51537, Value(double(i32(num(get(t_51534, NM(78), SITE(69138)))) | i32(0.0)))}; call(G.hash_259, undefined, t104478, uint32_t(4)); }))))); }))) / num(n3_51536)))));
}
// burg 12413
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value K_51928 = c[0]; Value i_51929 = c[1]; Value T5_51930 = c[2]; 
const Value t105109 = T5_51930; needObject(t105109); Value r_51931 = get(t105109, NM(157), SITE(69624)); double m3_51932 = (Jmax(num(get(T5_51930, NM(264), SITE(69625))), 0.4) * 1.45); double flip4_51933 = (less(({ const Value t105110[] = {Value(1.0)}; call(r_51931, undefined, t105110, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_51934 = ({ const Value t105111[] = {K_51928, get(T5_51930, NM(113), SITE(69626)), add(get(T5_51930, NM(8), SITE(69627)), Value(3.0)), Value(m3_51932), get(T5_51930, NM(49), SITE(69628)), Value(flip4_51933)}; call(G.pen_530, undefined, t105111, uint32_t(6)); }); Value stone3_51935 = listed({({ const Value t105112 = T5_51930; ({ const Value t105113[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t105112, NM(269), SITE(69629), t105113, uint32_t(1)); }); }), ({ const Value t105114 = K_51928; ({ const Value t105115[] = {G.WARM5_527, Value((0.32 * num(({ const Value t105116 = get(K_51928, NM(191), SITE(69630)); ({ const Value t105117[] = {({ const Value t105118[] = {Value(8.0)}; call(r_51931, undefined, t105118, uint32_t(1)); })}; invoke(t105116, NM(293), SITE(69631), t105117, uint32_t(1)); }); }))))}; invoke(t105114, NM(262), SITE(69632), t105115, uint32_t(2)); }); })}); Value slate_51936 = (less(get(K_51928, NM(357), SITE(69635)), Value(0.4), 1) ? ({ const Value t105119 = T5_51930; ({ const Value t105120[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t105119, NM(269), SITE(69633), t105120, uint32_t(1)); }); }) : ({ const Value t105121 = T5_51930; ({ const Value t105122[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t105121, NM(269), SITE(69634), t105122, uint32_t(1)); }); }));
(void)({ const double t105123 = 0.8; set(get(K_51928, NM(159), SITE(69636)), NM(182), Value(t105123), SITE(69637)); t105123; });
(void)({ const Value t105124 = P15_51934; ({ const Value t105125[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T5_51930, NM(1323), SITE(69638))}; invoke(t105124, NM(274), SITE(69639), t105125, uint32_t(2)); }); });
(void)({ const Value t105126 = P15_51934; ({ const Value t105127[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_51935}; invoke(t105126, NM(274), SITE(69640), t105127, uint32_t(2)); }); });
(void)({ const Value t105128 = P15_51934; ({ const Value t105129[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_51935}; invoke(t105128, NM(112), SITE(69641), t105129, uint32_t(5)); }); });
(void)({ const Value t105130 = P15_51934; ({ const Value t105131[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_51936}; invoke(t105130, NM(274), SITE(69642), t105131, uint32_t(2)); }); });
(void)({ const Value t105132 = P15_51934; ({ const Value t105133[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_51935}; invoke(t105132, NM(112), SITE(69643), t105133, uint32_t(5)); }); });
(void)({ const Value t105134 = P15_51934; ({ const Value t105135[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_51936}; invoke(t105134, NM(274), SITE(69644), t105135, uint32_t(2)); }); });
(void)({ const Value t105136 = P15_51934; ({ const Value t105137[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_51935}; invoke(t105136, NM(112), SITE(69645), t105137, uint32_t(5)); }); });
for (Walk t105138(listed({Value((-9.3)), Value(0.6)})); t105138.next();) { Value a2_51937 = t105138.now();
{
(void)({ const Value t105139 = P15_51934; ({ const Value t105140[] = {a2_51937, Value(29.0), Value(3.2), Value(6.5), stone3_51935}; invoke(t105139, NM(112), SITE(69646), t105140, uint32_t(5)); }); });
(void)({ const Value t105141 = P15_51934; ({ const Value t105142[] = {listed({listed({Value((num(a2_51937) - 0.4)), Value(35.5)}), listed({add(a2_51937, Value(1.6)), Value(42.5)}), listed({add(a2_51937, Value(3.6)), Value(35.5)})}), slate_51936}; invoke(t105141, NM(274), SITE(69647), t105142, uint32_t(2)); }); });
}
}
(void)({ const Value t105143 = P15_51934; ({ const Value t105144[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_51936}; invoke(t105143, NM(274), SITE(69648), t105144, uint32_t(2)); }); });
(void)({ const Value t105145 = P15_51934; ({ const Value t105146[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_51935}; invoke(t105145, NM(112), SITE(69649), t105146, uint32_t(5)); }); });
(void)({ const Value t105147 = P15_51934; ({ const Value t105148[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_51936}; invoke(t105147, NM(274), SITE(69650), t105148, uint32_t(2)); }); });
(void)({ Value t105161 = get(K_51928, NM(159), SITE(69660)); ({ const Value t105160 = ({ const Value t105149 = K_51928; ({ const Value t105150[] = {({ const Value t105151 = K_51928; ({ const Value t105152[] = {({ const Value t105153 = K_51928; ({ const Value t105154[] = {({ const Value t105155 = get(K_51928, NM(191), SITE(69651)); ({ const Value t105156[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t105155, NM(296), SITE(69652), t105156, uint32_t(1)); }); }), get(get(K_51928, NM(191), SITE(69653)), NM(79), SITE(69654)), Value(0.4)}; invoke(t105153, NM(263), SITE(69655), t105154, uint32_t(3)); }); }), G.WARM5_527, Value((0.8 * num(({ const Value t105157 = get(K_51928, NM(191), SITE(69656)); ({ const Value t105158[] = {({ const Value t105159[] = {Value(9.0)}; call(r_51931, undefined, t105159, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t105157, NM(131), SITE(69657), t105158, uint32_t(4)); }); }))))}; invoke(t105151, NM(263), SITE(69658), t105152, uint32_t(3)); }); })}; invoke(t105149, NM(262), SITE(69659), t105150, uint32_t(1)); }); }); set(t105161, NM(27), t105160, SITE(69661)); t105160; }); });
for (Walk t105162(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t105162.next();) { const Value t105163 = listOf(t105162.now()); Value a2_51938 = element(t105163, 0.0); Value b_51939 = element(t105163, 1.0);
(void)({ const Value t105164 = get(K_51928, NM(159), SITE(69662)); ({ const Value t105165[] = {({ const Value t105166 = P15_51934; ({ const Value t105167[] = {a2_51938}; invoke(t105166, NM(113), SITE(69663), t105167, uint32_t(1)); }); }), ({ const Value t105168 = P15_51934; ({ const Value t105169[] = {b_51939}; invoke(t105168, NM(270), SITE(69664), t105169, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_51932))), Value(Jmax(1.1, (1.5 * m3_51932)))}; invoke(t105164, NM(46), SITE(69665), t105165, uint32_t(4)); }); });
}
return undefined;
}
// at15 12679
Value f7644(Value u_52189, Value v_52190, Value L1_52174, Value R1_52175, Value l2_52176, Value r22_52177, Value ya_52178, Value yb_52179, Value yc_52180, Value yd_52181) { Globals& G = *now_; 
return listed({({ const Value t105873[] = {({ const Value t105874[] = {L1_52174, R1_52175, u_52189}; call(G.mix3_256, undefined, t105874, uint32_t(3)); }), ({ const Value t105875[] = {l2_52176, r22_52177, u_52189}; call(G.mix3_256, undefined, t105875, uint32_t(3)); }), v_52190}; call(G.mix3_256, undefined, t105873, uint32_t(3)); }), ({ const Value t105876[] = {({ const Value t105877[] = {ya_52178, yb_52179, u_52189}; call(G.mix3_256, undefined, t105877, uint32_t(3)); }), ({ const Value t105878[] = {yc_52180, yd_52181, u_52189}; call(G.mix3_256, undefined, t105878, uint32_t(3)); }), v_52190}; call(G.mix3_256, undefined, t105876, uint32_t(3)); })});
}
// has 13493
Value w7709(const Call& c) { (void)c;     Value R4_52509 = c[0]; 
return get(R4_52509, NM(2727), SITE(70582));
}
// warm2 13827
Value w7736(const Call& c) { (void)c;     Value e_52745 = c[0]; 
return Value(less(get(e_52745, NM(1393), SITE(70990)), Value(0.4), 1));
}
// function 13974
Value w7753(const Call& c) { (void)c;   const Value i_52771 = c.fn->held_()[0];  const Value t107334 = listOf(c[0]); Value s2_52773 = element(t107334, 1.0); 
return ({ const Value t107335 = s2_52773; ({ const Value t107336[] = {get(i_52771, NM(403), SITE(71056))}; invoke(t107335, NM(58), SITE(71057), t107336, uint32_t(1)); }); });
}
// on13 14394
Value f7842(Value q2_53110, Value K_53088, Value L3_53092) { 
return ({ const Value t108345 = K_53088; ({ const Value t108346[] = {({ const Value t108347 = K_53088; ({ const Value t108348[] = {({ const Value t108349 = L3_53092; ({ const Value t108350[] = {q2_53110}; invoke(t108349, NM(296), SITE(71658), t108350, uint32_t(1)); }); }), q2_53110, Value((0.9 * num(get(L3_53092, NM(223), SITE(71659)))))}; invoke(t108347, NM(263), SITE(71660), t108348, uint32_t(3)); }); })}; invoke(t108345, NM(262), SITE(71661), t108346, uint32_t(1)); }); });
}
// waterfall 15084
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value K_53438 = c[0]; Value i_53439 = c[1]; Value T5_53440 = c[2]; 
const Value t109101 = K_53438; needObject(t109101); Value c2_53441 = get(t109101, NM(159), SITE(72186)); Value css12_53442 = get(t109101, NM(262), SITE(72187)); Value L3_53443 = get(t109101, NM(191), SITE(72188)); const Value t109102 = T5_53440; needObject(t109102); Value m3_53444 = get(t109102, NM(264), SITE(72189)); Value X_53445 = get(t109102, NM(113), SITE(72190)); Value y_53446 = get(t109102, NM(8), SITE(72191)); Value r_53447 = get(t109102, NM(157), SITE(72192)); double h4_53448 = (44.0 + (40.0 * num(({ const Value t109103[] = {Value(1.0)}; call(r_53447, undefined, t109103, uint32_t(1)); })))); double w_53449 = (85.0 + (55.0 * num(({ const Value t109104[] = {Value(2.0)}; call(r_53447, undefined, t109104, uint32_t(1)); })))); Value foot8_53452 = Value(function(w7905, "foot8", 1, {i_53439, K_53438, Value(w_53449)}, 2)); double n3_53453 = 16.0;
Value wood4_53455 = ({ const Value t109105 = T5_53440; ({ const Value t109106[] = {(less(get(K_53438, NM(357), SITE(72193)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t109105, NM(269), SITE(72194), t109106, uint32_t(1)); }); });
(void)({ const Value t109107 = c2_53441; invoke(t109107, NM(179), SITE(72195), nullptr, uint32_t(0)); });
(void)f7906(Value(function(w7907, "", 1, {i_53439, K_53438, Value(w_53449), Value(h4_53448)}, 2)), 1.0, n3_53453, c2_53441, X_53445, w_53449, m3_53444, y_53446);
(void)f7906(Value(function(w7908, "", 1, {K_53438, i_53439, Value(w_53449)}, 2)), (-1.0), n3_53453, c2_53441, X_53445, w_53449, m3_53444, y_53446);
(void)({ const Value t109108 = c2_53441; invoke(t109108, NM(184), SITE(72196), nullptr, uint32_t(0)); });
(void)({ const Value t109109 = wood4_53455; set(c2_53441, NM(27), t109109, SITE(72197)); t109109; });
(void)({ const Value t109110 = c2_53441; invoke(t109110, NM(181), SITE(72198), nullptr, uint32_t(0)); });
(void)({ const Value t109111 = get(T5_53440, NM(49), SITE(72199)); set(c2_53441, NM(178), t109111, SITE(72200)); t109111; });
(void)({ const double t109112 = 0.7; set(c2_53441, NM(182), Value(t109112), SITE(72201)); t109112; });
(void)({ const Value t109113 = c2_53441; invoke(t109113, NM(35), SITE(72202), nullptr, uint32_t(0)); });
(void)({ const Value t109114 = c2_53441; const Value t109116 = get(t109114, NM(30), SITE(72203)); const double t109117 = (num(t109116) * 0.5); set(t109114, NM(30), Value(t109117), SITE(72204)); t109117; });
(void)({ const Value t109118 = c2_53441; invoke(t109118, NM(183), SITE(72205), nullptr, uint32_t(0)); });
(void)({ const Value t109119 = c2_53441; invoke(t109119, NM(40), SITE(72206), nullptr, uint32_t(0)); });
(void)({ const Value t109120 = c2_53441; invoke(t109120, NM(179), SITE(72207), nullptr, uint32_t(0)); });
(void)f7906(Value(function(w7909, "", 1, {foot8_53452, Value(h4_53448), i_53439, K_53438, Value(w_53449)}, 2)), 1.0, n3_53453, c2_53441, X_53445, w_53449, m3_53444, y_53446);
(void)f7906(foot8_53452, (-1.0), n3_53453, c2_53441, X_53445, w_53449, m3_53444, y_53446);
(void)({ const Value t109121 = c2_53441; invoke(t109121, NM(184), SITE(72208), nullptr, uint32_t(0)); });
(void)({ const Value t109124 = ({ const Value t109122 = T5_53440; ({ const Value t109123[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t109122, NM(269), SITE(72209), t109123, uint32_t(1)); }); }); set(c2_53441, NM(27), t109124, SITE(72210)); t109124; });
(void)({ const Value t109125 = c2_53441; invoke(t109125, NM(181), SITE(72211), nullptr, uint32_t(0)); });
(void)({ const Value t109126 = c2_53441; invoke(t109126, NM(35), SITE(72212), nullptr, uint32_t(0)); });
(void)({ const Value t109127 = c2_53441; invoke(t109127, NM(316), SITE(72213), nullptr, uint32_t(0)); });
(void)({ const Value t109133 = ({ const Value t109128[] = {({ const Value t109129 = K_53438; ({ const Value t109130[] = {({ const Value t109131 = L3_53443; ({ const Value t109132[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t109131, NM(296), SITE(72214), t109132, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t109129, NM(263), SITE(72215), t109130, uint32_t(3)); }); }), Value(0.55)}; call(css12_53442, undefined, t109128, uint32_t(2)); }); set(c2_53441, NM(178), t109133, SITE(72216)); t109133; });
(void)({ const double t109134 = Jmax(0.6, (0.5 * num(m3_53444))); set(c2_53441, NM(182), Value(t109134), SITE(72217)); t109134; });
(void)({ const Value t109135 = TX(91); set(c2_53441, NM(176), t109135, SITE(72218)); t109135; });
(void)({ const Value t109136 = c2_53441; invoke(t109136, NM(179), SITE(72219), nullptr, uint32_t(0)); });
{ double e_53473 = 0.0;
for (; (e_53473 < 26.0); (e_53473 = (e_53473 + 1.0))) {
{
double a2_53474 = ((num(({ const Value t109138[] = {Value(3.0), Value(e_53473)}; call(r_53447, undefined, t109138, uint32_t(2)); })) - 0.5) * 2.0); double b_53475 = ({ double t109140 = f7903(Value(a2_53474), h4_53448, i_53439); (t109140 * (0.3 + (0.7 * num(({ const Value t109139[] = {Value(4.0), Value(e_53473)}; call(r_53447, undefined, t109139, uint32_t(2)); }))))); }); double d_53476 = (6.0 + (12.0 * num(({ const Value t109141[] = {Value(5.0), Value(e_53473)}; call(r_53447, undefined, t109141, uint32_t(2)); }))));
double x_53477 = (a2_53474 * w_53449);
(void)({ const Value t109142 = c2_53441; ({ const Value t109143[] = {add(X_53445, Value((x_53477 * num(m3_53444)))), Value((num(y_53446) - (b_53475 * num(m3_53444))))}; invoke(t109142, NM(186), SITE(72220), t109143, uint32_t(2)); }); });
{ double k_53478 = 1.0;
for (; (k_53478 < 4.0); (k_53478 = (k_53478 + 1.0))) {
{
(void)(x_53477 = ({ double t109146 = x_53477; (t109146 + (2.2 * (num(({ const Value t109145[] = {Value((20.0 + k_53478)), Value(e_53473)}; call(r_53447, undefined, t109145, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t109147 = c2_53441; ({ const Value t109148[] = {add(X_53445, Value((x_53477 * num(m3_53444)))), Value((num(y_53446) - ((b_53475 - ((d_53476 * k_53478) / 3.0)) * num(m3_53444))))}; invoke(t109147, NM(185), SITE(72221), t109148, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109149 = c2_53441; invoke(t109149, NM(183), SITE(72222), nullptr, uint32_t(0)); });
(void)({ const Value t109151 = ({ const Value t109150[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_53442, undefined, t109150, uint32_t(2)); }); set(c2_53441, NM(27), t109151, SITE(72223)); t109151; });
{ double e_53479 = 0.0;
for (; (e_53479 < 6.0); (e_53479 = (e_53479 + 1.0))) {
{
double a2_53480 = ({ double t109154 = ((-1.0) + (e_53479 / 3.0)); (t109154 + (0.1 * num(({ const Value t109153[] = {Value(30.0), Value(e_53479)}; call(r_53447, undefined, t109153, uint32_t(2)); })))); }); double b_53481 = f7903(Value(a2_53480), h4_53448, i_53439);
(void)({ const Value t109155 = c2_53441; invoke(t109155, NM(179), SITE(72224), nullptr, uint32_t(0)); });
(void)({ const Value t109156 = c2_53441; ({ const Value t109157[] = {add(X_53445, Value(((a2_53480 * w_53449) * num(m3_53444)))), Value((num(y_53446) - (b_53481 * num(m3_53444))))}; invoke(t109156, NM(186), SITE(72225), t109157, uint32_t(2)); }); });
(void)({ const Value t109158 = c2_53441; ({ const Value t109159[] = {add(X_53445, Value((((a2_53480 * w_53449) + 9.0) * num(m3_53444)))), Value((num(y_53446) - ((b_53481 - 7.0) * num(m3_53444))))}; invoke(t109158, NM(185), SITE(72226), t109159, uint32_t(2)); }); });
(void)({ const Value t109160 = c2_53441; ({ const Value t109161[] = {add(X_53445, Value(((((a2_53480 * w_53449) + 6.0) + (8.0 * num(({ const Value t109162[] = {Value(31.0), Value(e_53479)}; call(r_53447, undefined, t109162, uint32_t(2)); })))) * num(m3_53444)))), add(y_53446, Value((2.0 * num(m3_53444))))}; invoke(t109160, NM(185), SITE(72227), t109161, uint32_t(2)); }); });
(void)({ const Value t109163 = c2_53441; ({ const Value t109164[] = {add(X_53445, Value((((a2_53480 * w_53449) - 4.0) * num(m3_53444)))), add(y_53446, Value((2.0 * num(m3_53444))))}; invoke(t109163, NM(185), SITE(72228), t109164, uint32_t(2)); }); });
(void)({ const Value t109165 = c2_53441; invoke(t109165, NM(184), SITE(72229), nullptr, uint32_t(0)); });
(void)({ const Value t109166 = c2_53441; invoke(t109166, NM(181), SITE(72230), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109167 = c2_53441; invoke(t109167, NM(40), SITE(72231), nullptr, uint32_t(0)); });
if (less(get(K_53438, NM(357), SITE(72232)), Value(0.4), 1)) {
{
Value Q5_53482 = f139(K_53438, T5_53440, undefined); Value l_53483 = Value(array());
{ double e_53484 = 1.0;
for (; (e_53484 < 20.0); (e_53484 = (e_53484 + 1.0))) {
{
double a2_53485 = ((e_53484 / 10.0) - 1.0);
if (({ double t109169 = f7903(Value(a2_53485), h4_53448, i_53439); (t109169 > (f7904(Value(a2_53485), K_53438, i_53439, w_53449) + 9.0)); })) {
(void)({ const Value t109170 = l_53483; ({ const Value t109171[] = {listed({Value((a2_53485 * w_53449)), Value(({ double t109173 = f7903(Value(a2_53485), h4_53448, i_53439); (t109173 + ((11.0 + (7.0 * std::fabs(num(({ const Value t109172[] = {get(i_53439, NM(136), SITE(72233)), Value(9.0), Value((a2_53485 * 9.0))}; call(G.noise_260, undefined, t109172, uint32_t(3)); }))))) * (1.0 - (a2_53485 * a2_53485)))); }))})}; invoke(t109170, NM(2), SITE(72234), t109171, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t109174[] = {K_53438, Q5_53482, l_53483, Value(function(w7910, "", 1, {r_53447}, 2))}; call(G.cap_689, undefined, t109174, uint32_t(4)); });
}
}
Value fir2_53456 = get(get(K_53438, NM(303), SITE(72235)), NM(394), SITE(72236));
(void)({ const Value t109175 = c2_53441; invoke(t109175, NM(179), SITE(72237), nullptr, uint32_t(0)); });
{ double e_53487 = 0.0;
for (; (e_53487 < 15.0); (e_53487 = (e_53487 + 1.0))) {
{
double a2_53488 = ({ double t109178 = ((-1.02) + (e_53487 / 7.0)); (t109178 + (0.08 * num(({ const Value t109177[] = {Value(40.0), Value(e_53487)}; call(r_53447, undefined, t109177, uint32_t(2)); })))); });
if ((std::fabs(((a2_53488 * w_53449) - 3.0)) > 11.0)) {
(void)({ const Value t109179 = K_53438; ({ const Value t109180[] = {c2_53441, element(fir2_53456, Jmod(e_53487, 5.0)), add(X_53445, Value(((a2_53488 * w_53449) * num(m3_53444)))), Value((num(y_53446) - ((f7904(Value(a2_53488), K_53438, i_53439, w_53449) - 0.5) * num(m3_53444)))), Value(((9.0 + (9.0 * num(({ const Value t109181[] = {Value(41.0), Value(e_53487)}; call(r_53447, undefined, t109181, uint32_t(2)); })))) * num(m3_53444)))}; invoke(t109179, NM(306), SITE(72238), t109180, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t109182 = wood4_53455; set(c2_53441, NM(27), t109182, SITE(72239)); t109182; });
(void)({ const Value t109183 = c2_53441; invoke(t109183, NM(181), SITE(72240), nullptr, uint32_t(0)); });
(void)({ const Value t109184 = get(T5_53440, NM(49), SITE(72241)); set(c2_53441, NM(178), t109184, SITE(72242)); t109184; });
(void)({ const double t109185 = 0.6; set(c2_53441, NM(182), Value(t109185), SITE(72243)); t109185; });
(void)({ const Value t109186 = c2_53441; invoke(t109186, NM(35), SITE(72244), nullptr, uint32_t(0)); });
(void)({ const Value t109187 = c2_53441; const Value t109189 = get(t109187, NM(30), SITE(72245)); const double t109190 = (num(t109189) * 0.5); set(t109187, NM(30), Value(t109190), SITE(72246)); t109190; });
(void)({ const Value t109191 = c2_53441; invoke(t109191, NM(183), SITE(72247), nullptr, uint32_t(0)); });
(void)({ const Value t109192 = c2_53441; invoke(t109192, NM(40), SITE(72248), nullptr, uint32_t(0)); });
bool ice_53457 = less(get(K_53438, NM(357), SITE(72249)), Value(0.6), 1); double W9_53458 = Jmax(1.6, (3.4 * num(m3_53444))); Value white2_53459 = ({ const Value t109193[] = {({ const Value t109194 = K_53438; ({ const Value t109195[] = {get(L3_53443, NM(302), SITE(72250)), G.WHITE5_675, Value((0.25 + (0.62 * num(get(L3_53443, NM(292), SITE(72251))))))}; invoke(t109194, NM(263), SITE(72252), t109195, uint32_t(3)); }); }), Value((ice_53457 ? 0.95 : 0.85))}; call(css12_53442, undefined, t109193, uint32_t(2)); }); double H6_53460 = f7903(Value(0.0), h4_53448, i_53439); double k__53461 = (W9_53458 / num(m3_53444));
(void)({ const Value t109196 = white2_53459; set(c2_53441, NM(27), t109196, SITE(72253)); t109196; });
(void)f7911((-1.0), (H6_53460 + 0.5), (H6_53460 * 0.5), (k__53461 * 0.4), (k__53461 * 0.9), c2_53441, X_53445, r_53447, m3_53444, y_53446);
(void)({ const Value t109197 = c2_53441; invoke(t109197, NM(179), SITE(72254), nullptr, uint32_t(0)); });
(void)({ const Value t109198 = c2_53441; ({ const Value t109199[] = {add(X_53445, Value((((-1.0) - (k__53461 * 0.5)) * num(m3_53444)))), Value((num(y_53446) - ((H6_53460 * 0.51) * num(m3_53444))))}; invoke(t109198, NM(186), SITE(72255), t109199, uint32_t(2)); }); });
(void)({ const Value t109200 = c2_53441; ({ const Value t109201[] = {add(X_53445, Value((((-1.0) + (k__53461 * 0.5)) * num(m3_53444)))), Value((num(y_53446) - ((H6_53460 * 0.52) * num(m3_53444))))}; invoke(t109200, NM(185), SITE(72256), t109201, uint32_t(2)); }); });
(void)({ const Value t109202 = c2_53441; ({ const Value t109203[] = {add(X_53445, Value(((3.0 + (k__53461 * 0.4)) * num(m3_53444)))), Value((num(y_53446) - ((H6_53460 * 0.485) * num(m3_53444))))}; invoke(t109202, NM(185), SITE(72257), t109203, uint32_t(2)); }); });
(void)({ const Value t109204 = c2_53441; ({ const Value t109205[] = {add(X_53445, Value(((3.0 + (k__53461 * 0.4)) * num(m3_53444)))), Value((num(y_53446) - ((H6_53460 * 0.44) * num(m3_53444))))}; invoke(t109204, NM(185), SITE(72258), t109205, uint32_t(2)); }); });
(void)({ const Value t109206 = c2_53441; ({ const Value t109207[] = {add(X_53445, Value(((3.0 - (k__53461 * 0.4)) * num(m3_53444)))), Value((num(y_53446) - ((H6_53460 * 0.45) * num(m3_53444))))}; invoke(t109206, NM(185), SITE(72259), t109207, uint32_t(2)); }); });
(void)({ const Value t109208 = c2_53441; invoke(t109208, NM(184), SITE(72260), nullptr, uint32_t(0)); });
(void)({ const Value t109209 = c2_53441; invoke(t109209, NM(181), SITE(72261), nullptr, uint32_t(0)); });
(void)f7911(3.0, (H6_53460 * 0.49), 0.0, (k__53461 * 0.7), (k__53461 * 1.7), c2_53441, X_53445, r_53447, m3_53444, y_53446);
if (!ice_53457) {
{
(void)({ const double t109210 = Jmax(0.6, (0.35 * num(m3_53444))); set(c2_53441, NM(182), Value(t109210), SITE(72262)); t109210; });
(void)({ const Value t109214 = ({ const Value t109211[] = {({ const Value t109212 = K_53438; ({ const Value t109213[] = {get(L3_53443, NM(302), SITE(72263)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t109212, NM(263), SITE(72264), t109213, uint32_t(3)); }); }), Value(0.5)}; call(css12_53442, undefined, t109211, uint32_t(2)); }); set(c2_53441, NM(178), t109214, SITE(72265)); t109214; });
(void)({ const Value t109215 = c2_53441; invoke(t109215, NM(179), SITE(72266), nullptr, uint32_t(0)); });
{ double e_53499 = 0.0;
for (; (e_53499 < 9.0); (e_53499 = (e_53499 + 1.0))) {
{
Value q2_53500 = ({ Value t109217 = get(K_53438, NM(153), SITE(72267)); f61(t109217, 0.5, e_53499, Value(9.0), undefined); }); bool lo_53501 = (Jmod(e_53499, 3.0) == 0.0); double b_53502 = (lo_53501 ? (H6_53460 * (1.0 - (0.46 * num(q2_53500)))) : ((H6_53460 * 0.47) * (1.0 - num(q2_53500)))); double a2_53503 = (lo_53501 ? (-1.0) : (3.0 + ({ double t109219 = ((num(({ const Value t109218[] = {Value(52.0), Value(e_53499)}; call(r_53447, undefined, t109218, uint32_t(2)); })) - 0.5) * k__53461); (t109219 * num(add(Value(0.6), q2_53500))); })));
(void)({ const Value t109220 = c2_53441; ({ const Value t109221[] = {add(X_53445, Value((a2_53503 * num(m3_53444)))), Value((num(y_53446) - (b_53502 * num(m3_53444))))}; invoke(t109220, NM(186), SITE(72268), t109221, uint32_t(2)); }); });
(void)({ const Value t109222 = c2_53441; ({ const Value t109223[] = {add(X_53445, Value((a2_53503 * num(m3_53444)))), Value((num(y_53446) - (Jmax(0.0, (b_53502 - (H6_53460 * 0.06))) * num(m3_53444))))}; invoke(t109222, NM(185), SITE(72269), t109223, uint32_t(2)); }); });
}
} }
(void)({ const Value t109224 = c2_53441; invoke(t109224, NM(183), SITE(72270), nullptr, uint32_t(0)); });
Value mist5_53498 = ({ const Value t109225 = K_53438; ({ const Value t109226[] = {get(L3_53443, NM(302), SITE(72271)), G.WHITE5_675, Value(0.6)}; invoke(t109225, NM(263), SITE(72272), t109226, uint32_t(3)); }); });
{ double e_53504 = 0.0;
for (; (e_53504 < 7.0); (e_53504 = (e_53504 + 1.0))) {
{
Value q2_53505 = ({ Value t109228 = get(K_53438, NM(153), SITE(72273)); f61(t109228, 0.16, e_53504, Value(7.0), undefined); }); Value x_53506 = add(X_53445, Value(((3.0 + ((e_53504 - 3.0) * 2.4)) * num(m3_53444)))); double yy_53507 = (num(y_53446) - ((1.0 + (num(q2_53505) * 11.0)) * num(m3_53444))); double R4_53508 = ((3.0 + (num(q2_53505) * 7.0)) * num(m3_53444));
(void)({ double t109229 = (0.3 * std::sin((M_PI * num(q2_53505)))); f69(c2_53441, x_53506, Value(yy_53507), (R4_53508 * 1.4), mist5_53498, Value(t109229), Value(e_53504)); });
}
} }
}
}
return undefined;
}
// winding 16534
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value K_54012 = c[0]; Value i_54013 = c[1]; Value T5_54014 = c[2]; 
Value P15_54015 = f139(K_54012, T5_54014, made(SHAPE(1321), {Value((less(({ const Value t110965 = T5_54014; ({ const Value t110966[] = {Value(1.0)}; invoke(t110965, NM(157), SITE(73591), t110966, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_54016 = (48.0 + (12.0 * num(({ const Value t110967 = T5_54014; ({ const Value t110968[] = {Value(2.0)}; invoke(t110967, NM(157), SITE(73592), t110968, uint32_t(1)); }); })))); Value red_54017 = (less(({ const Value t110969 = T5_54014; ({ const Value t110970[] = {Value(3.0)}; invoke(t110969, NM(157), SITE(73593), t110970, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_54018 = Jmax(1.1, (1.3 * num(get(T5_54014, NM(264), SITE(73594))))); double t_54019 = (num(get(K_54012, NM(153), SITE(73595))) * 0.5); bool turn6_54020 = less(get(get(K_54012, NM(191), SITE(73596)), NM(377), SITE(73597)), Value((-3.0)), 1);
(void)({ const Value t110971 = P15_54015; ({ const Value t110972[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_461}; invoke(t110971, NM(112), SITE(73598), t110972, uint32_t(5)); }); });
(void)({ const Value t110973 = P15_54015; ({ const Value t110974[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t110973, NM(112), SITE(73599), t110974, uint32_t(5)); }); });
(void)({ const Value t110975 = P15_54015; ({ const Value t110976[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_54013, NM(136), SITE(73600))}; invoke(t110975, NM(283), SITE(73601), t110976, uint32_t(9)); }); });
(void)({ const Value t110977 = P15_54015; ({ const Value t110978[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_54013, NM(136), SITE(73602)), Value(3.0))}; invoke(t110977, NM(283), SITE(73603), t110978, uint32_t(9)); }); });
(void)({ const Value t110979 = P15_54015; ({ const Value t110980[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_461}; invoke(t110979, NM(112), SITE(73604), t110980, uint32_t(5)); }); });
(void)({ const Value t110981 = P15_54015; ({ const Value t110982[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_54013, NM(136), SITE(73605)), Value(5.0))}; invoke(t110981, NM(283), SITE(73606), t110982, uint32_t(9)); }); });
for (Walk t110983(listed({Value((-1.0)), Value(1.0)})); t110983.next();) { Value d_54021 = t110983.now();
{
(void)({ const Value t110984 = P15_54015; ({ const Value t110985[] = {listed({listed({listed({Value((num(d_54021) * 23.0)), Value(0.0)}), listed({Value((num(d_54021) * 3.4)), Value(h4_54016)})}), listed({listed({Value((num(d_54021) * 15.0)), Value(0.0)}), listed({Value((num(d_54021) * 3.0)), Value((h4_54016 - 5.0))})})}), red_54017, Value((w_54018 * 1.25))}; invoke(t110984, NM(275), SITE(73607), t110985, uint32_t(3)); }); });
(void)({ const Value t110986 = P15_54015; ({ const Value t110987[] = {listed({listed({Value((num(d_54021) * 23.0)), Value(0.0)}), listed({Value((num(d_54021) * 3.4)), Value(h4_54016)})}), listed({listed({Value((num(d_54021) * 15.0)), Value(0.0)}), listed({Value((num(d_54021) * 3.0)), Value((h4_54016 - 5.0))})}), Value(7.0), red_54017, Value((w_54018 * 0.5))}; invoke(t110986, NM(285), SITE(73608), t110987, uint32_t(5)); }); });
}
}
(void)({ const Value t110988 = P15_54015; ({ const Value t110989[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_54016)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_54016)})}), Value(9.0), red_54017, Value((w_54018 * 0.6))}; invoke(t110988, NM(285), SITE(73609), t110989, uint32_t(5)); }); });
(void)({ const Value t110990 = P15_54015; ({ const Value t110991[] = {listed({listed({listed({Value((-8.0)), Value((h4_54016 - 6.0))}), listed({Value(8.0), Value((h4_54016 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_54016 - 13.0))}), listed({Value(7.0), Value((h4_54016 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_54016)}), listed({Value(7.0), Value(h4_54016)})})}), red_54017, Value(w_54018)}; invoke(t110990, NM(275), SITE(73610), t110991, uint32_t(3)); }); });
for (Walk t110992(listed({listed({Value((-3.7)), Value((h4_54016 - 2.0))}), listed({Value(3.7), Value((h4_54016 - 2.0))}), listed({Value((-3.7)), Value((h4_54016 - 9.4))}), listed({Value(3.7), Value((h4_54016 - 9.4))})})); t110992.next();) { const Value t110993 = listOf(t110992.now()); Value a2_54022 = element(t110993, 0.0); Value b_54023 = element(t110993, 1.0);
{
(void)({ const Value t110994 = P15_54015; ({ const Value t110995[] = {a2_54022, b_54023, Value(3.4), null}; invoke(t110994, NM(261), SITE(73611), t110995, uint32_t(4)); }); });
Value l_54024 = Value(array());
{ double e_54025 = 0.0;
for (; (e_54025 < 4.0); (e_54025 = (e_54025 + 1.0))) {
{
double q2_54026 = ((({ double t110997 = e_54025; (t110997 * G.TAU7_457); }) / 8.0) + (turn6_54020 ? (t_54019 * Jsign(num(a2_54022))) : 0.0));
(void)({ const Value t110998 = l_54024; ({ const Value t110999[] = {listed({listed({Value((num(a2_54022) - (std::cos(q2_54026) * 3.4))), Value((num(b_54023) - (std::sin(q2_54026) * 3.4)))}), listed({add(a2_54022, Value((std::cos(q2_54026) * 3.4))), add(b_54023, Value((std::sin(q2_54026) * 3.4)))})})}; invoke(t110998, NM(2), SITE(73612), t110999, uint32_t(1)); }); });
}
} }
(void)({ const Value t111000 = P15_54015; ({ const Value t111001[] = {l_54024, get(P15_54015, NM(268), SITE(73613)), Value(0.6)}; invoke(t111000, NM(275), SITE(73614), t111001, uint32_t(3)); }); });
}
}
(void)({ const Value t111002 = P15_54015; ({ const Value t111003[] = {listed({listed({listed({Value((-7.0)), Value((h4_54016 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_54016 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_54015, NM(268), SITE(73615)), Value(0.7)}; invoke(t111002, NM(275), SITE(73616), t111003, uint32_t(3)); }); });
(void)({ const Value t111004 = P15_54015; ({ const Value t111005[] = {Value(0.0), Value((h4_54016 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t111004, NM(286), SITE(73617), t111005, uint32_t(6)); }); });
(void)({ const Value t111006 = P15_54015; ({ const Value t111007[] = {Value(0.0), Value((h4_54016 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t111006, NM(288), SITE(73618), t111007, uint32_t(5)); }); });
return undefined;
}
// marshchurch 16910
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value K_54230 = c[0]; Value i_54231 = c[1]; Value T5_54232 = c[2]; 
Value P15_54233 = f139(K_54230, T5_54232, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t111601 = T5_54232; ({ const Value t111602[] = {Value(1.0)}; invoke(t111601, NM(157), SITE(73973), t111602, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_54234 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t111603 = P15_54233; ({ const Value t111604[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_463, Value(0.0)}; invoke(t111603, NM(95), SITE(73974), t111604, uint32_t(8)); }); });
(void)({ const Value t111605 = P15_54233; ({ const Value t111606[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_54231, NM(136), SITE(73975)), made(SHAPE(1326), {Value(1.0), white2_54234})}; invoke(t111605, NM(283), SITE(73976), t111606, uint32_t(10)); }); });
(void)({ const Value t111607 = P15_54233; ({ const Value t111608[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t111607, NM(112), SITE(73977), t111608, uint32_t(5)); }); });
Value l_54235 = Value(array());
{ double e_54236 = 1.0;
for (; (e_54236 < 8.0); (e_54236 = (e_54236 + 1.0))) {
(void)({ const Value t111610 = l_54235; ({ const Value t111611[] = {listed({listed({Value(((-13.0) + e_54236)), Value(0.0)}), listed({Value(((-13.0) + e_54236)), Value(11.0)})})}; invoke(t111610, NM(2), SITE(73978), t111611, uint32_t(1)); }); });
} }
(void)({ const Value t111612 = P15_54233; ({ const Value t111613[] = {l_54235, get(P15_54233, NM(268), SITE(73979)), Value(0.5)}; invoke(t111612, NM(275), SITE(73980), t111613, uint32_t(3)); }); });
(void)({ const Value t111614 = P15_54233; ({ const Value t111615[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t111616 = P15_54233; ({ const Value t111617[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t111616, NM(278), SITE(73981), t111617, uint32_t(1)); }); })}; invoke(t111614, NM(274), SITE(73982), t111615, uint32_t(2)); }); });
(void)({ const Value t111618 = P15_54233; ({ const Value t111619[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_54233, NM(268), SITE(73983)), Value(0.9)}; invoke(t111618, NM(275), SITE(73984), t111619, uint32_t(3)); }); });
(void)({ const Value t111620 = P15_54233; ({ const Value t111621[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_54234, Value(false)}; invoke(t111620, NM(261), SITE(73985), t111621, uint32_t(5)); }); });
(void)({ const Value t111622 = P15_54233; ({ const Value t111623[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t111622, NM(281), SITE(73986), t111623, uint32_t(3)); }); });
(void)({ const Value t111624 = P15_54233; ({ const Value t111625[] = {Value(30.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t111624, NM(290), SITE(73987), t111625, uint32_t(5)); }); });
(void)({ const Value t111626 = P15_54233; ({ const Value t111627[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(91), Value(3.0)}; invoke(t111626, NM(290), SITE(73988), t111627, uint32_t(5)); }); });
return undefined;
}
// function 16940
Value w8000(const Call& c) { (void)c;     Value e_54245 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_54245)}), listed({Value(12.8), add(Value(12.8), e_54245)})});
}
// function 17314
Value w8024(const Call& c) { (void)c;   const double n3_54461 = num(c.fn->held_()[0]);  Value e_54469 = c[0]; 
return listed({listed({Value(((((-n3_54461) * 3.8) - 1.0) - (num(e_54469) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_54461) * 3.8) - 1.0) - (num(e_54469) * 3.4))), Value(1.2)})});
}
// dug 18596
Value w8134(const Call& c) { (void)c;     Value K_55142 = c[0]; 
return ({ const Value t114093 = get(({ Value t114091 = get(K_55142, NM(399), SITE(75472)); element(t114091, get(K_55142, NM(400), SITE(75473))); }), NM(401), SITE(75474)); truthy(t114093) ? t114093 : get(({ Value t114092 = get(K_55142, NM(399), SITE(75475)); element(t114092, get(K_55142, NM(402), SITE(75476))); }), NM(401), SITE(75477)); });
}
// function 19117
Value w8173(const Call& c) { (void)c;   const Value a2_55233 = c.fn->held_()[0]; const Value w_55234 = c.fn->held_()[1]; const Value b_55237 = c.fn->held_()[2]; const Value h4_55238 = c.fn->held_()[3];  Value __55239 = c[0]; Value e_55240 = c[1]; 
return listed({add(a2_55233, Value(((num(w_55234) * num(add(e_55240, Value(0.5)))) / 9.0))), add(b_55237, Value(({ double t114205 = (num(h4_55238) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_55240, Value(0.5)))) / 9.0))))); (t114205 * (truthy(double(i32(num(e_55240)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 19943
Value w8247(const Call& c) { (void)c;   const Value h4_55717 = c.fn->held_()[0];  Value s2_55718 = c[0]; 
Value m3_55719 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_55720 = (4.0 + double(i32((num(({ const Value t115563[] = {s2_55718, Value(1.0)}; call(h4_55717, undefined, t115563, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55721 = 0.0;
for (; (i_55721 < n3_55720); (i_55721 = (i_55721 + 1.0))) {
{
double y_55722 = (0.56 + ((0.38 * i_55721) / (n3_55720 - 1.0))); double w_55723 = ({ double t115566 = (0.25 - ((0.15 * i_55721) / n3_55720)); (t115566 * (0.75 + (0.5 * num(({ const Value t115565[] = {s2_55718, Value(i_55721), Value(2.0)}; call(h4_55717, undefined, t115565, uint32_t(3)); }))))); }); double x_55724 = ({ double t115568 = ((num(({ const Value t115567[] = {s2_55718, Value(i_55721), Value(3.0)}; call(h4_55717, undefined, t115567, uint32_t(3)); })) - 0.5) * 0.2); (t115568 * (1.0 - (i_55721 / n3_55720))); }); Value l_55725 = Value(array());
{ double e_55726 = 0.0;
for (; (e_55726 < 14.0); (e_55726 = (e_55726 + 1.0))) {
{
double a2_55727 = (((e_55726 / 14.0) * M_PI) * 2.0); double r_55728 = (0.82 + (0.3 * num(({ const Value t115570[] = {s2_55718, Value(({ double t115571 = (i_55721 * 20.0); (t115571 + e_55726); }))}; call(h4_55717, undefined, t115570, uint32_t(2)); }))));
(void)({ const Value t115572 = l_55725; ({ const Value t115573[] = {listed({Value((x_55724 + ((std::cos(a2_55727) * w_55723) * r_55728))), Value((y_55722 + (((std::sin(a2_55727) * 0.09) * r_55728) * ((std::sin(a2_55727) < 0.0) ? 0.55 : 1.0))))})}; invoke(t115572, NM(2), SITE(76392), t115573, uint32_t(1)); }); });
}
} }
(void)({ const Value t115574 = m3_55719; ({ const Value t115575[] = {l_55725}; invoke(t115574, NM(2), SITE(76393), t115575, uint32_t(1)); }); });
}
} }
return ({ const Value t115576 = global(NM(51), SITE(76394)); ({ const Value t115577[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(512), {m3_55719})}; invoke(t115576, NM(453), SITE(76395), t115577, uint32_t(2)); }); });
}
// function 23223
Value w8400(const Call& c) { (void)c;     Value __56194 = c[0]; Value i_56195 = c[1]; 
return add(i_56195, Value(5.0));
}
// fresh 23230
Value w8401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t116476 = null; set(self, NM(1847), t116476, SITE(77021)); t116476; });
(void)({ const bool t116477 = false; set(self, NM(2787), Value(t116477), SITE(77022)); t116477; });
(void)({ const Value t116478 = null; set(self, NM(2786), t116478, SITE(77023)); t116478; });
(void)({ const Value t116479 = null; set(self, NM(2065), t116479, SITE(77024)); t116479; });
(void)({ const bool t116480 = false; set(self, NM(2788), Value(t116480), SITE(77025)); t116480; });
(void)({ const bool t116481 = false; set(self, NM(2444), Value(t116481), SITE(77026)); t116481; });
(void)({ const Value t116482 = null; set(self, NM(2789), t116482, SITE(77027)); t116482; });
(void)({ const double t116483 = 0.0; set(self, NM(562), Value(t116483), SITE(77028)); t116483; });
return undefined;
}
// dress 23294
Value w8411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56225 = c[0]; Value k0_56226 = c[1]; Value e_56227 = c[2]; Value q2_56228 = c[3]; 
Value D10_56229 = ({ const Value t116569 = get(q2_56228, NM(1478), SITE(77109)); truthy(t116569) ? t116569 : Value(object()); });
(void)({ const Value t116571 = ({ const Value t116570 = element(G.VOICE_955, k0_56226); truthy(t116570) ? t116570 : Value(0.0); }); set(o_56225, NM(943), t116571, SITE(77110)); t116571; });
(void)({ const double t116572 = 760.0; set(o_56225, NM(362), Value(t116572), SITE(77111)); t116572; });
(void)({ const Value t116578 = ({ const Value t116573[] = {Value((num(({ const Value t116577 = ({ Value t116575; t116575 = ({ const Value t116576 = element(G.CAN_947, k0_56226); if (t116576.none()) goto L116574; element(t116576, 0.0); }); L116574: t116575; }); truthy(t116577) ? t116577 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_255, undefined, t116573, uint32_t(3)); }); set(o_56225, NM(2792), t116578, SITE(77112)); t116578; });
(void)({ const double t116579 = 2.8; set(o_56225, NM(640), Value(t116579), SITE(77113)); t116579; });
(void)({ const double t116580 = 0.95; set(o_56225, NM(329), Value(t116580), SITE(77114)); t116580; });
(void)({ const double t116581 = 6.0; set(o_56225, NM(114), Value(t116581), SITE(77115)); t116581; });
(void)({ const Value t116585 = ({ Value t116584 = element(e_56227, 2.0); element(t116584, std::floor(({ Value t116583 = ({ const Value t116582 = self; invoke(t116582, NM(1305), SITE(77116), nullptr, uint32_t(0)); }); (num(t116583) * num(lengthOf(element(e_56227, 2.0), SITE(77117)))); }))); }); set(o_56225, NM(296), t116585, SITE(77118)); t116585; });
(void)({ const bool t116586 = true; set(o_56225, NM(1495), Value(t116586), SITE(77119)); t116586; });
if (({ Value t116589 = ({ const Value t116587 = self; invoke(t116587, NM(1305), SITE(77120), nullptr, uint32_t(0)); }); less(t116589, ({ const Value t116588 = get(D10_56229, NM(618), SITE(77121)); truthy(t116588) ? t116588 : Value(0.0); }), 0); })) {
(void)({ const Value t116593 = ({ Value t116592 = get(q2_56228, NM(2793), SITE(77122)); element(t116592, std::floor(({ Value t116591 = ({ const Value t116590 = self; invoke(t116590, NM(1305), SITE(77123), nullptr, uint32_t(0)); }); (num(t116591) * num(lengthOf(get(q2_56228, NM(2793), SITE(77124)), SITE(77125)))); }))); }); set(o_56225, NM(618), t116593, SITE(77126)); t116593; });
}
if (({ Value t116596 = ({ const Value t116594 = self; invoke(t116594, NM(1305), SITE(77127), nullptr, uint32_t(0)); }); less(t116596, ({ const Value t116595 = get(D10_56229, NM(620), SITE(77128)); truthy(t116595) ? t116595 : Value(0.0); }), 0); })) {
(void)({ const double t116598 = (1.0 + std::floor((num(({ const Value t116597 = self; invoke(t116597, NM(1305), SITE(77129), nullptr, uint32_t(0)); })) * 3.0))); set(o_56225, NM(620), Value(t116598), SITE(77130)); t116598; });
}
if ((({ Value t116601 = ({ const Value t116599 = self; invoke(t116599, NM(1305), SITE(77131), nullptr, uint32_t(0)); }); less(t116601, ({ const Value t116600 = get(D10_56229, NM(622), SITE(77132)); truthy(t116600) ? t116600 : Value(0.0); }), 0); }) && !truthy(({ const Value t116602 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t116603[] = {k0_56226}; invoke(t116602, NM(305), SITE(77133), t116603, uint32_t(1)); }); })))) {
(void)({ const bool t116604 = true; set(o_56225, NM(622), Value(t116604), SITE(77134)); t116604; });
}
if ((((({ Value t116607 = ({ const Value t116605 = self; invoke(t116605, NM(1305), SITE(77135), nullptr, uint32_t(0)); }); less(t116607, ({ const Value t116606 = get(D10_56229, NM(2794), SITE(77136)); truthy(t116606) ? t116606 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_56226)), TX(1846))) && !equal(k0_56226, Value(12.0))) && !equal(k0_56226, Value(1.0)))) {
(void)({ const bool t116608 = true; set(o_56225, NM(621), Value(t116608), SITE(77137)); t116608; });
}
return undefined;
}
// fresh 23621
Value w8450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t117124 = null; set(self, NM(1184), t117124, SITE(77667)); t117124; });
(void)({ const Value t117125 = null; set(self, NM(2798), t117125, SITE(77668)); t117125; });
(void)({ const Value t117126 = null; set(self, NM(1760), t117126, SITE(77669)); t117126; });
(void)({ const double t117127 = 0.0; set(self, NM(1325), Value(t117127), SITE(77670)); t117127; });
(void)({ const Value t117128 = construct(global(NM(422), SITE(77671)), nullptr, uint32_t(0)); set(self, NM(2408), t117128, SITE(77672)); t117128; });
return undefined;
}
// tail 23651
Value w8455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_56430 = c[0]; Value half5_56431 = c[1]; Value rel_56432 = c[2]; 
return Value((num(add(add(gap3_56430, Value((2.0 * num(half5_56431)))), Value(3.0))) / Jmax(1.0, num(rel_56432))));
}
// most 24507
Value w8531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56886 = c[0]; Value to_56887 = c[1]; 
Value z0_56888 = ({ const Value t118188 = self; ({ const Value t118189[] = {o_56886}; invoke(t118188, NM(138), SITE(78787), t118189, uint32_t(1)); }); }); Value h4_56889 = ({ const Value t118190[] = {o_56886}; call(G.halfOf_1016, undefined, t118190, uint32_t(1)); });
for (Walk t118191(({ const Value t118192 = self; ({ const Value t118193[] = {o_56886, Value(1.0)}; invoke(t118192, NM(1020), SITE(78788), t118193, uint32_t(2)); }); })); t118191.next();) { Value e_56890 = t118191.now();
if (less(get(e_56890, NM(1176), SITE(78789)), Value(1.0), 0)) {
{
if ((less(to_56887, z0_56888, 1) && ({ Value t118194 = get(e_56890, NM(125), SITE(78790)); less(t118194, Value((num(z0_56888) - 0.3)), 1); }))) {
(void)(to_56887 = Value(Jmax(num(z0_56888), ({ Value t118196 = to_56887; Jmin(num(t118196), ({ double t118195 = (num(get(e_56890, NM(125), SITE(78791))) - num(h4_56889)); (t118195 - G.TIGHT2_1018); })); }))));
} else {
if ((less(to_56887, z0_56888, 0) && ({ Value t118197 = get(e_56890, NM(126), SITE(78792)); less(t118197, add(z0_56888, Value(0.3)), 0); }))) {
(void)(to_56887 = Value(Jmin(num(z0_56888), ({ Value t118199 = to_56887; Jmax(num(t118199), num(({ Value t118198 = add(get(e_56890, NM(126), SITE(78793)), h4_56889); add(t118198, Value(G.TIGHT2_1018)); }))); }))));
}
}
}
}
}
return to_56887;
}
// lean 24516
Value w8532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56891 = c[0]; Value t_56892 = c[1]; Value me_56893 = c[2]; Value W9_56894 = c[3]; Value wild3_56895 = c[4]; 
Value T5_56896 = get(self, NM(561), SITE(78794)); Value near13_56897 = ({ const Value t118202 = ({ const Value t118200 = get(T5_56896, NM(203), SITE(78795)); ({ const Value t118201[] = {Value(function(w8533, "", 1, {o_56891}, 2))}; invoke(t118200, NM(53), SITE(78796), t118201, uint32_t(1)); }); }); ({ const Value t118203[] = {Value(function(w8534, "", 2, {o_56891}, 2))}; invoke(t118202, NM(68), SITE(78797), t118203, uint32_t(1)); }); });
for (Walk t118204(near13_56897); t118204.next();) { Value q2_56901 = t118204.now();
{
Value E2_56902 = ({ const Value t118205 = self; ({ const Value t118206[] = {q2_56901, Value(2.0)}; invoke(t118205, NM(1338), SITE(78798), t118206, uint32_t(2)); }); }); Value h4_56903 = ({ const Value t118207[] = {q2_56901}; call(G.halfOf_1016, undefined, t118207, uint32_t(1)); }); Value z0_56904 = ({ const Value t118208 = self; ({ const Value t118209[] = {q2_56901}; invoke(t118208, NM(138), SITE(78799), t118209, uint32_t(1)); }); }); double side7_56905 = (less(z0_56904, ({ const Value t118210 = self; ({ const Value t118211[] = {o_56891}; invoke(t118210, NM(138), SITE(78800), t118211, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_56906 = equal(Value(side7_56905), get(o_56891, NM(144), SITE(78801)));
if (truthy(({ const Value t118212 = wild3_56895; !truthy(t118212) ? t118212 : Value(!out10_56906); }))) {
continue;
}
for (Walk t118213((truthy(wild3_56895) ? listed({({ const Value t118214 = self; ({ const Value t118215[] = {q2_56901, Value(side7_56905)}; invoke(t118214, NM(207), SITE(78802), t118215, uint32_t(2)); }); })}) : (out10_56906 ? listed({((side7_56905 > 0.0) ? add(add(get(E2_56902, NM(1095), SITE(78803)), h4_56903), Value(0.05)) : Value(((num(get(E2_56902, NM(668), SITE(78804))) - num(h4_56903)) - 0.05)))}) : (truthy(get(E2_56902, NM(534), SITE(78808))) ? listed({({ Value t118216 = get(E2_56902, NM(594), SITE(78805)); add(t118216, Value((side7_56905 * num(h4_56903)))); })}) : listed({({ Value t118217 = get(E2_56902, NM(594), SITE(78806)); add(t118217, Value((side7_56905 * num(h4_56903)))); }), Value(({ Value t118218 = get(E2_56902, NM(594), SITE(78807)); (num(t118218) - (side7_56905 * num(add(h4_56903, Value(0.2))))); }))}))))); t118213.next();) { Value to_56907 = t118213.now();
{
if (((side7_56905 > 0.0) ? ((num(z0_56904) - num(to_56907)) < 0.3) : ((num(to_56907) - num(z0_56904)) < 0.3))) {
continue;
}
if (truthy(({ const Value t118221 = ({ const Value t118219 = self; ({ const Value t118220[] = {q2_56901, Value(2.4), o_56891}; invoke(t118219, NM(1020), SITE(78809), t118220, uint32_t(3)); }); }); ({ const Value t118222[] = {Value(function(w8535, "", 1, {z0_56904, to_56907, h4_56903}, 2))}; invoke(t118221, NM(56), SITE(78810), t118222, uint32_t(1)); }); }))) {
continue;
}
Value u_56908 = ({ Value t118224; t118224 = ({ const Value t118225 = self; const Value t118226 = get(t118225, NM(2507), SITE(78811)); if (t118226.none()) goto L118223; ({ const Value t118227[] = {q2_56901}; call(t118226, t118225, t118227, uint32_t(1)); }); }); L118223: t118224; });
if (truthy(({ const Value t118231 = ({ const Value t118229 = u_56908; !truthy(t118229) ? t118229 : Value(({ Value t118228 = get(u_56908, NM(126), SITE(78812)); less(t118228, Value((Jmin(num(z0_56904), num(to_56907)) - num(h4_56903))), 1); })); }); !truthy(t118231) ? t118231 : Value(({ Value t118230 = get(u_56908, NM(125), SITE(78813)); less(t118230, add(Value(Jmax(num(z0_56904), num(to_56907))), h4_56903), 0); })); }))) {
continue;
}
(void)({ const Value t118232 = to_56907; set(q2_56901, NM(271), t118232, SITE(78814)); t118232; });
Value r_56909 = ({ const Value t118233 = self; ({ const Value t118234[] = {o_56891, t_56892, me_56893, W9_56894}; invoke(t118233, NM(380), SITE(78815), t118234, uint32_t(4)); }); });
(void)({ const Value t118235 = ({ 0.0; undefined; }); set(q2_56901, NM(271), t118235, SITE(78816)); t118235; });
if (truthy(({ const Value t118236 = r_56909; !truthy(t118236) ? t118236 : Value(!less(get(r_56909, NM(894), SITE(78817)), Value(0.0), 1)); }))) {
return ({ Obj* t118237 = object(3); copyInto(t118237, r_56909); t118237->put(NM(342), q2_56901); t118237->put(NM(533), to_56907); Value{t118237}; });
}
}
}
}
}
return null;
}
// skate 27117
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value t_58009 = c[0]; 
return made(SHAPE(1459), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t121704[] = {Value((num(t_58009) * 2.0))}; call(G.sin2_1065, undefined, t121704, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// on 31266
Value w8892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58396 = c[0]; Value side7_58397 = c[1]; 
double m3_58398 = ({ double t122337 = G.CELL5_1193; (t122337 / G.STEP3_1194); }); double n3_58399 = std::floor((num(i_58396) / m3_58398));
return ({ Value t122340 = ({ const Value t122338 = self; ({ const Value t122339[] = {Value(n3_58399), side7_58397}; invoke(t122338, NM(1636), SITE(82859), t122339, uint32_t(2)); }); }); element(t122340, (num(i_58396) - (n3_58399 * m3_58398))); });
}
// kerb 31301
Value w8898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58439 = c[0]; Value side7_58440 = c[1]; 
Value w_58441 = get(self, NM(4), SITE(82889)); Value c2_58442 = ({ const Value t122409 = w_58441; ({ const Value t122410[] = {X_58439}; invoke(t122409, NM(117), SITE(82890), t122410, uint32_t(1)); }); });
if (truthy(({ const Value t122414 = ({ const Value t122413 = ({ const Value t122412 = ({ const Value t122411 = get(w_58441, NM(122), SITE(82891)); truthy(t122411) ? t122411 : get(self, NM(350), SITE(82892)); }); truthy(t122412) ? t122412 : Value(!truthy(get(get(c2_58442, NM(120), SITE(82893)), NM(129), SITE(82894)))); }); truthy(t122413) ? t122413 : Value(((num(X_58439) - num(get(c2_58442, NM(128), SITE(82895)))) < 420.0)); }); truthy(t122414) ? t122414 : Value(((num(get(c2_58442, NM(76), SITE(82896))) - num(X_58439)) < 420.0)); }))) {
return Value(false);
}
Value q2_58443 = ({ const Value t122415 = w_58441; ({ const Value t122416[] = {X_58439}; invoke(t122415, NM(146), SITE(82897), t122416, uint32_t(1)); }); });
if (less(get(q2_58443, NM(534), SITE(82898)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t122417(({ const Value t122418 = w_58441; ({ const Value t122419[] = {Value((num(X_58439) - 300.0)), add(X_58439, Value(300.0))}; invoke(t122418, NM(75), SITE(82899), t122419, uint32_t(2)); }); })); t122417.next();) { Value i_58444 = t122417.now();
if (((((equal(get(i_58444, NM(57), SITE(82900)), TX(230)) && (std::fabs((num(get(i_58444, NM(78), SITE(82901))) - num(X_58439))) < 55.0)) || ((equal(get(i_58444, NM(57), SITE(82902)), TX(41)) || equal(get(i_58444, NM(57), SITE(82903)), TX(42))) && ({ double t122420 = std::fabs((num(get(i_58444, NM(78), SITE(82904))) - num(X_58439))); less(Value(t122420), add(get(G.STOP_811, NM(130), SITE(82905)), Value(45.0)), 0); }))) || (((equal(get(i_58444, NM(57), SITE(82906)), TX(65)) || equal(get(i_58444, NM(57), SITE(82907)), TX(48))) && less(X_58439, Value((num(get(i_58444, NM(78), SITE(82908))) - 40.0)), 1)) && less(X_58439, add(get(i_58444, NM(76), SITE(82909)), Value(40.0)), 0))) || (((equal(get(i_58444, NM(57), SITE(82910)), TX(204)) && less(get(i_58444, NM(138), SITE(82911)), Value(62.0), 0)) && less(side7_58440, Value(0.0), 0)) && (std::fabs((num(get(i_58444, NM(78), SITE(82912))) - num(X_58439))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// width 31447
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value o_58542 = c[0]; 
return ({ const Value t122667 = o_58542; Value t122666 = get(t122667, NM(2894), SITE(83072)); if (t122666.none()) { t122666 = ({ const Value t122669 = ({ Value t122668 = G.WIDTH_1231; element(t122668, get(o_58542, NM(163), SITE(83074))); }); truthy(t122669) ? t122669 : Value((less(get(o_58542, NM(59), SITE(83077)), Value(2.7), 0) ? 0.8 : (less(get(o_58542, NM(59), SITE(83076)), Value(5.4), 0) ? 1.8 : (less(get(o_58542, NM(59), SITE(83075)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t122667, NM(2894), t122666, SITE(83073)); } t122666; });
}
// tube 32410
Value w9005(const Call& c) { Globals& G = *now_; (void)c;     Value K_58858 = c[0]; Value i_58859 = c[1]; Value B13_58860 = c[2]; Value T5_58861 = c[3]; 
Value P15_58862 = get(T5_58861, NM(677), SITE(83767)); Value wall5_58863 = ({ Value t123646 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t123646, Jmod(num(get(i_58859, NM(136), SITE(83768))), 4.0)); }); Value white2_58864 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_58865 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C6_58866 = get(get(K_58858, NM(191), SITE(83769)), NM(223), SITE(83770));
(void)({ const Value t123647 = B13_58860; ({ const Value t123648[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t123649[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_58862, undefined, t123649, uint32_t(1)); })}; invoke(t123647, NM(244), SITE(83771), t123648, uint32_t(5)); }); });
(void)({ const Value t123650 = B13_58860; ({ const Value t123651[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t123652[] = {sheet10_58865}; call(P15_58862, undefined, t123652, uint32_t(1)); })}; invoke(t123650, NM(306), SITE(83772), t123651, uint32_t(2)); }); });
(void)({ const Value t123653 = B13_58860; ({ const Value t123654[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t123655[] = {wall5_58863}; call(P15_58862, undefined, t123655, uint32_t(1)); })}; invoke(t123653, NM(244), SITE(83773), t123654, uint32_t(5)); }); });
(void)({ const Value t123656 = T5_58861; ({ const Value t123657[] = {B13_58860}; invoke(t123656, NM(445), SITE(83774), t123657, uint32_t(1)); }); });
(void)({ const Value t123658 = B13_58860; ({ const Value t123659[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t123660 = K_58858; ({ const Value t123661[] = {({ const Value t123662[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_58862, undefined, t123662, uint32_t(1)); })}; invoke(t123660, NM(262), SITE(83775), t123661, uint32_t(1)); }); })}; invoke(t123658, NM(244), SITE(83776), t123659, uint32_t(5)); }); });
(void)({ const Value t123663[] = {K_58858, B13_58860, T5_58861, TX(6873), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_1280, undefined, t123663, uint32_t(8)); });
{ double f3_58867 = 0.0;
for (; (f3_58867 < 3.0); (f3_58867 = (f3_58867 + 1.0))) {
{
double y_58868 = (4.1 + (f3_58867 * 3.0));
(void)({ const Value t123665[] = {B13_58860, Value((-2.3)), Value((y_58868 + 0.1)), Value(1.5), Value(2.1), ({ const Value t123666[] = {K_58858, T5_58861, ({ const Value t123667[] = {get(i_58859, NM(136), SITE(83777)), Value(f3_58867)}; call(G.hash_259, undefined, t123667, uint32_t(2)); })}; call(G.lit4_1279, undefined, t123666, uint32_t(3)); })}; call(G.lone2_1287, undefined, t123665, uint32_t(6)); });
(void)({ const Value t123668[] = {B13_58860, Value(0.2), Value((y_58868 + 0.1)), Value(1.7), Value(2.1), ({ const Value t123669[] = {K_58858, T5_58861, ({ const Value t123670[] = {get(i_58859, NM(136), SITE(83778)), Value((f3_58867 + 5.0))}; call(G.hash_259, undefined, t123670, uint32_t(2)); })}; call(G.lit4_1279, undefined, t123669, uint32_t(3)); })}; call(G.lone2_1287, undefined, t123668, uint32_t(6)); });
(void)({ const Value t123671 = B13_58860; ({ const Value t123672[] = {listed({listed({listed({Value((-1.55)), Value((y_58868 + 0.1))}), listed({Value((-1.55)), Value((y_58868 + 2.2))})}), listed({listed({Value(1.05), Value((y_58868 + 0.1))}), listed({Value(1.05), Value((y_58868 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t123671, NM(275), SITE(83779), t123672, uint32_t(4)); }); });
(void)({ const Value t123673 = B13_58860; ({ const Value t123674[] = {Value((-3.1)), Value((y_58868 - 0.22)), Value(5.8), Value(0.24), ({ const Value t123675[] = {white2_58864}; call(P15_58862, undefined, t123675, uint32_t(1)); })}; invoke(t123673, NM(244), SITE(83780), t123674, uint32_t(5)); }); });
if (less(get(B13_58860, NM(264), SITE(83781)), Value(5.0), 1)) {
(void)({ const Value t123676 = B13_58860; ({ const Value t123677[] = {({ Arr* t123678 = array(2); spread(t123678, ({ const Value t123679[] = {Value(y_58868), Value((y_58868 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_1282, undefined, t123679, uint32_t(5)); })); t123678->push(listed({listed({Value((-3.0)), Value((y_58868 + 0.85))}), listed({Value(2.6), Value((y_58868 + 0.85))})})); Value{t123678}; }), Value(0.9), Value(0.95), white2_58864}; invoke(t123676, NM(275), SITE(83782), t123677, uint32_t(4)); }); });
}
{ double e_58869 = 0.0;
for (; (e_58869 < 5.0); (e_58869 = (e_58869 + 1.0))) {
if (less(({ const Value t123681[] = {get(i_58859, NM(136), SITE(83783)), Value(f3_58867), Value((e_58869 + 9.0))}; call(G.hash_259, undefined, t123681, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t123682 = B13_58860; ({ const Value t123683[] = {Value(((-2.6) + (e_58869 * 1.15))), Value(((y_58868 + 0.95) + (0.1 * double(i32(e_58869) & i32(1.0))))), Value(0.26), ({ const Value t123684[] = {((Jmod(e_58869, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_58862, undefined, t123684, uint32_t(1)); })}; invoke(t123682, NM(261), SITE(83784), t123683, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t123685 = B13_58860; ({ const Value t123686[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t123687[] = {white2_58864}; call(P15_58862, undefined, t123687, uint32_t(1)); })}; invoke(t123685, NM(306), SITE(83785), t123686, uint32_t(2)); }); });
(void)({ const Value t123688[] = {K_58858, B13_58860, T5_58861, TX(6874), Value(6.2), Value(3.02), Value(0.44), white2_58864}; call(G.say2_1280, undefined, t123688, uint32_t(8)); });
{ double e_58870 = 0.0;
for (; (e_58870 < 4.0); (e_58870 = (e_58870 + 1.0))) {
(void)({ const Value t123690 = B13_58860; ({ const Value t123691[] = {Value(9.6), Value((e_58870 * 0.24)), Value(0.86), Value(0.24), ({ const Value t123692[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_58862, undefined, t123692, uint32_t(1)); })}; invoke(t123690, NM(244), SITE(83786), t123691, uint32_t(5)); }); });
} }
if (!truthy(get(T5_58861, NM(424), SITE(83787)))) {
{
(void)({ const Value t123693 = B13_58860; ({ const Value t123694[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t123695[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_58862, undefined, t123695, uint32_t(1)); })}; invoke(t123693, NM(244), SITE(83788), t123694, uint32_t(5)); }); });
(void)({ const Value t123696 = B13_58860; ({ const Value t123697[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t123698[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_58862, undefined, t123698, uint32_t(1)); })}; invoke(t123696, NM(244), SITE(83789), t123697, uint32_t(5)); }); });
(void)({ const Value t123699 = B13_58860; ({ const Value t123700[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t123701[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58862, undefined, t123701, uint32_t(1)); })}; invoke(t123699, NM(261), SITE(83790), t123700, uint32_t(4)); }); });
(void)({ const Value t123702 = B13_58860; ({ const Value t123703[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t123704[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58862, undefined, t123704, uint32_t(1)); })}; invoke(t123702, NM(261), SITE(83791), t123703, uint32_t(4)); }); });
{ double e_58871 = 0.0;
for (; (e_58871 < 4.0); (e_58871 = (e_58871 + 1.0))) {
{
double x_58872 = ((-4.4) - (e_58871 * 0.62)); Value q2_58873 = ({ const Value t123706[] = {(truthy(double(i32(e_58871) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_58862, undefined, t123706, uint32_t(1)); });
(void)({ const Value t123707 = B13_58860; ({ const Value t123708[] = {listed({listed({Value(x_58872), Value(0.0)}), listed({Value((x_58872 + 0.06)), Value(0.42)}), listed({Value((x_58872 + 0.4)), Value(0.42)}), listed({Value((x_58872 + 0.46)), Value(0.0)})}), q2_58873}; invoke(t123707, NM(306), SITE(83792), t123708, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t123709 = B13_58860; ({ const Value t123710[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t123711[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_58862, undefined, t123711, uint32_t(1)); })}; invoke(t123709, NM(306), SITE(83793), t123710, uint32_t(2)); }); });
(void)({ const Value t123712 = B13_58860; ({ const Value t123713[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t123714 = K_58858; ({ const Value t123715[] = {({ const Value t123716 = K_58858; ({ const Value t123717[] = {({ const Value t123718[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_58862, undefined, t123718, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C6_58866)))}; invoke(t123716, NM(263), SITE(83794), t123717, uint32_t(3)); }); })}; invoke(t123714, NM(262), SITE(83795), t123715, uint32_t(1)); }); }), Value(false)}; invoke(t123712, NM(244), SITE(83796), t123713, uint32_t(6)); }); });
(void)({ const Value t123719 = B13_58860; ({ const Value t123720[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t123719, NM(275), SITE(83797), t123720, uint32_t(4)); }); });
(void)({ const Value t123721[] = {B13_58860, T5_58861, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_1285, undefined, t123721, uint32_t(6)); });
return undefined;
}
// function 36608
Value w9160(const Call& c) { (void)c;   const Value S37_59463 = c.fn->held_()[0];  Value g_59464 = c[0]; 
return ({ const Value t125903 = get(g_59464, NM(2901), SITE(85494)); !truthy(t125903) ? t125903 : Value(({ Value t125902 = get(g_59464, NM(78), SITE(85495)); less(t125902, get(get(S37_59463, NM(969), SITE(85496)), NM(78), SITE(85497)), 1); })); });
}
// function 38560
static Sleeper g9212(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59620 = c[0]; 
Value a2_59621 = ({ const Value t127013 = S37_59620; ({ const Value t127014[] = {TX(766), TX(13)}; invoke(t127013, NM(960), SITE(86295), t127014, uint32_t(2)); }); }); Value b_59622 = ({ const Value t127015 = S37_59620; ({ const Value t127016[] = {TX(991), TX(13)}; invoke(t127015, NM(960), SITE(86296), t127016, uint32_t(2)); }); });
(void)({ const Value t127017 = b_59622; const Value t127019 = get(t127017, NM(7), SITE(86297)); const double t127020 = (num(t127019) - 1.0); set(t127017, NM(7), Value(t127020), SITE(86298)); t127020; });
(void)(co_await Each{({ const Value t127021 = S37_59620; ({ const Value t127022[] = {({ const Value t127023 = a2_59621; ({ const Value t127024[] = {Value((num(get(S37_59620, NM(7), SITE(86299))) - 0.6)), get(S37_59620, NM(138), SITE(86300))}; invoke(t127023, NM(958), SITE(86301), t127024, uint32_t(2)); }); }), ({ const Value t127025 = b_59622; ({ const Value t127026[] = {add(get(S37_59620, NM(7), SITE(86302)), Value(0.6)), get(S37_59620, NM(138), SITE(86303))}; invoke(t127025, NM(958), SITE(86304), t127026, uint32_t(2)); }); })}; invoke(t127021, NM(299), SITE(86305), t127022, uint32_t(2)); }); })});
(void)({ const double t127027 = 1.0; set(a2_59621, NM(144), Value(t127027), SITE(86306)); t127027; });
(void)({ const double t127028 = (-1.0); set(b_59622, NM(144), Value(t127028), SITE(86307)); t127028; });
(void)({ const Value t127029 = S37_59620; ({ const Value t127030[] = {TX(1028), Value((-20.0)), a2_59621}; invoke(t127029, NM(943), SITE(86308), t127030, uint32_t(3)); }); });
{ double i_59623 = 0.0;
for (; (i_59623 < 4.0); (i_59623 = (i_59623 + 1.0))) {
(void)(co_await Each{({ const Value t127032 = S37_59620; ({ const Value t127033[] = {({ const Value t127034 = a2_59621; ({ const Value t127035[] = {(truthy(double(i32(i_59623) & i32(1.0))) ? TX(1028) : TX(1045)), ({ const Value t127036 = S37_59620; ({ const Value t127037[] = {Value(2.0), Value(4.0)}; invoke(t127036, NM(145), SITE(86309), t127037, uint32_t(2)); }); })}; invoke(t127034, NM(962), SITE(86310), t127035, uint32_t(2)); }); }), ({ const Value t127038 = b_59622; ({ const Value t127039[] = {(truthy(double(i32(i_59623) & i32(1.0))) ? TX(856) : TX(1028)), ({ const Value t127040 = S37_59620; ({ const Value t127041[] = {Value(2.0), Value(4.0)}; invoke(t127040, NM(145), SITE(86311), t127041, uint32_t(2)); }); })}; invoke(t127038, NM(962), SITE(86312), t127039, uint32_t(2)); }); })}; invoke(t127032, NM(299), SITE(86313), t127033, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t127042 = S37_59620; ({ const Value t127043[] = {Value(0.6)}; invoke(t127042, NM(253), SITE(86314), t127043, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127044 = S37_59620; ({ const Value t127045[] = {({ const Value t127046 = a2_59621; ({ const Value t127047[] = {TX(886), Value(2.4)}; invoke(t127046, NM(962), SITE(86315), t127047, uint32_t(2)); }); }), ({ const Value t127048 = b_59622; ({ const Value t127049[] = {TX(1045), Value(2.4), made(SHAPE(210), {Value(1.0)})}; invoke(t127048, NM(962), SITE(86316), t127049, uint32_t(3)); }); })}; invoke(t127044, NM(299), SITE(86317), t127045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127050 = a2_59621; ({ const Value t127051[] = {Value((num(get(b_59622, NM(7), SITE(86318))) - 0.45)), get(S37_59620, NM(138), SITE(86319))}; invoke(t127050, NM(958), SITE(86320), t127051, uint32_t(2)); }); })});
(void)({ const double t127052 = (-1.0); set(b_59622, NM(144), Value(t127052), SITE(86321)); t127052; });
(void)(co_await Each{({ const Value t127053 = S37_59620; ({ const Value t127054[] = {({ const Value t127055 = a2_59621; ({ const Value t127056[] = {TX(1219), Value(3.5)}; invoke(t127055, NM(962), SITE(86322), t127056, uint32_t(2)); }); }), ({ const Value t127057 = b_59622; ({ const Value t127058[] = {TX(1219), Value(3.5)}; invoke(t127057, NM(962), SITE(86323), t127058, uint32_t(2)); }); })}; invoke(t127053, NM(299), SITE(86324), t127054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127059 = S37_59620; ({ const Value t127060[] = {({ const Value t127061 = a2_59621; ({ const Value t127062[] = {Value(1.0)}; invoke(t127061, NM(964), SITE(86325), t127062, uint32_t(1)); }); }), ({ const Value t127063 = b_59622; ({ const Value t127064[] = {Value(1.0)}; invoke(t127063, NM(964), SITE(86326), t127064, uint32_t(1)); }); })}; invoke(t127059, NM(299), SITE(86327), t127060, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t127065 = S37_59620; ({ const Value t127066[] = {({ const Value t127067 = b_59622; ({ const Value t127068[] = {Value(1.0), made(SHAPE(208), {Value(1.9)})}; invoke(t127067, NM(964), SITE(86328), t127068, uint32_t(2)); }); })}; invoke(t127065, NM(342), SITE(86329), t127066, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127069 = a2_59621; ({ const Value t127070[] = {TX(1031), Value(2.0)}; invoke(t127069, NM(962), SITE(86330), t127070, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127071 = a2_59621; ({ const Value t127072[] = {TX(856), Value(3.0)}; invoke(t127071, NM(962), SITE(86331), t127072, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127073 = a2_59621; ({ const Value t127074[] = {Value(1.0), made(SHAPE(208), {Value(1.8)})}; invoke(t127073, NM(964), SITE(86332), t127074, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w9212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40086
Value w9308(const Call& c) { Globals& G = *now_; (void)c;   Box* X_59941 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_59940 = c.fn->held_()[1]; const Value z_59937 = c.fn->held_()[2];  Value g_59946 = c[0]; 
return ({ const Value t128561[] = {g_59946, ({ Value t128562 = X_59941->v; add(t128562, get(P15_59940, NM(78), SITE(87460))); }), z_59937, Value(((num(({ const Value t128563[] = {g_59946}; call(G.width_1232, undefined, t128563, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1421, undefined, t128561, uint32_t(5)); });
}
// function 40752
Value w9434(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60331 = c.fn->held_()[0]; const Value k_60332 = c.fn->held_()[1];  Value q2_60334 = c[0]; 
Value o_60335 = ({ const Value t129710[] = {q2_60334}; call(G.hx4_1410, undefined, t129710, uint32_t(1)); }); Value d_60336 = ({ const Value t129711 = K_60331; ({ const Value t129712[] = {({ const Value t129713 = get(K_60331, NM(191), SITE(88554)); ({ const Value t129714[] = {o_60335}; invoke(t129713, NM(296), SITE(88555), t129714, uint32_t(1)); }); }), get(get(K_60331, NM(191), SITE(88556)), NM(79), SITE(88557)), Value((0.25 * num(get(get(K_60331, NM(191), SITE(88558)), NM(223), SITE(88559)))))}; invoke(t129711, NM(263), SITE(88560), t129712, uint32_t(3)); }); });
return ({ const Value t129715 = K_60331; ({ const Value t129716[] = {(truthy(k_60332) ? ({ const Value t129717 = K_60331; ({ const Value t129718[] = {d_60336, listed({Value((num(element(o_60335, 0.0)) * 0.7)), Value((num(element(o_60335, 1.0)) * 0.63)), Value((num(element(o_60335, 2.0)) * 0.52))}), Value(({ double t129719 = (0.8 * num(k_60332)); (t129719 * num(get(get(K_60331, NM(191), SITE(88561)), NM(223), SITE(88562)))); }))}; invoke(t129717, NM(263), SITE(88563), t129718, uint32_t(3)); }); }) : d_60336)}; invoke(t129715, NM(262), SITE(88564), t129716, uint32_t(1)); }); });
}
// dart 40927
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value K_60452 = c[0]; Value a2_60453 = c[1]; Value x_60454 = c[2]; Value y_60455 = c[3]; Value m3_60456 = c[4]; Value t_60457 = c[5]; Value line8_60458 = c[6]; 
Value P15_60459 = ({ const Value t129899[] = {K_60452, a2_60453, x_60454, y_60455, m3_60456, line8_60458}; call(G.pen2_1427, undefined, t129899, uint32_t(6)); });
(void)({ const Value t129900 = P15_60459; ({ const Value t129901[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t129902[] = {TX(6954)}; call(t_60457, undefined, t129902, uint32_t(1)); })}; invoke(t129900, NM(306), SITE(88658), t129901, uint32_t(2)); }); });
(void)({ const Value t129903 = P15_60459; ({ const Value t129904[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t129905[] = {TX(6955)}; call(t_60457, undefined, t129905, uint32_t(1)); }), Value(0.01)}; invoke(t129903, NM(49), SITE(88659), t129904, uint32_t(3)); }); });
return undefined;
}
// dirt 40940
Value w9460(const Call& c) { Globals& G = *now_; (void)c;     Value K_60475 = c[0]; Value a2_60476 = c[1]; Value x_60477 = c[2]; Value y_60478 = c[3]; Value m3_60479 = c[4]; Value t_60480 = c[5]; Value line8_60481 = c[6]; 
Value P15_60482 = ({ const Value t129924[] = {K_60475, a2_60476, x_60477, y_60478, m3_60479, line8_60481}; call(G.pen2_1427, undefined, t129924, uint32_t(6)); }); Value k_60483 = ({ const Value t129925 = get(a2_60476, NM(197), SITE(88670)); truthy(t129925) ? t129925 : Value(1.0); });
(void)({ const Value t129926 = P15_60482; ({ const Value t129927[] = {Value(0.0), Value((0.02 * num(k_60483))), Value((0.09 * num(k_60483))), Value((0.035 * num(k_60483))), ({ const Value t129928[] = {TX(6956)}; call(t_60480, undefined, t129928, uint32_t(1)); })}; invoke(t129926, NM(277), SITE(88671), t129927, uint32_t(5)); }); });
(void)({ const Value t129929 = P15_60482; ({ const Value t129930[] = {Value(0.01), Value((0.06 * num(k_60483))), Value((0.06 * num(k_60483))), Value((0.03 * num(k_60483))), ({ const Value t129931[] = {TX(6957)}; call(t_60480, undefined, t129931, uint32_t(1)); })}; invoke(t129929, NM(277), SITE(88672), t129930, uint32_t(5)); }); });
(void)({ const Value t129932 = P15_60482; ({ const Value t129933[] = {Value(0.0), Value((0.095 * num(k_60483))), Value((0.03 * num(k_60483))), Value((0.025 * num(k_60483))), ({ const Value t129934[] = {TX(6958)}; call(t_60480, undefined, t129934, uint32_t(1)); })}; invoke(t129932, NM(277), SITE(88673), t129933, uint32_t(5)); }); });
return undefined;
}
// blink 41686
Value w9530(const Call& c) { (void)c;     Value c2_60997 = c[0]; Value x_60998 = c[1]; Value y_60999 = c[2]; Value o_61000 = c[3]; 
if ((Jmod(num(get(o_61000, NM(153), SITE(89429))), 1.1) < 0.12)) {
{
(void)({ const Value t131086 = ({ const Value t131084 = o_61000; ({ const Value t131085[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_61000, NM(223), SITE(89430))}; invoke(t131084, NM(262), SITE(89431), t131085, uint32_t(2)); }); }); set(c2_60997, NM(27), t131086, SITE(89432)); t131086; });
(void)({ const Value t131087 = c2_60997; ({ const Value t131088[] = {Value((num(x_60998) - 1.0)), add(y_60999, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t131087, NM(46), SITE(89433), t131088, uint32_t(4)); }); });
}
}
return undefined;
}
// function 42584
Value w9560(const Call& c) { (void)c;     Value q2_61178 = c[0]; 
return get(q2_61178, NM(113), SITE(89746));
}
// soft2 43711
Value w9584(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61252 = c[0]; Value b_61253 = c[1]; Value v_61254 = c[2]; 
(void)(v_61254 = ({ const Value t131562[] = {Value(({ double t131563 = (num(v_61254) - num(a2_61252)); (t131563 / (num(b_61253) - num(a2_61252))); }))}; call(G.clamp7_1477, undefined, t131562, uint32_t(1)); }));
return Value(({ double t131565 = ({ Value t131564 = v_61254; (num(t131564) * num(v_61254)); }); (t131565 * (3.0 - (2.0 * num(v_61254)))); }));
}
// function 47591
Value w9681(const Call& c) { (void)c;     Value t_61635 = c[0]; 
return ({ const Value t132320[] = {element(({ const Value t132321 = t_61635; ({ const Value t132322[] = {TX(1)}; invoke(t132321, NM(20), SITE(90261), t132322, uint32_t(1)); }); }), 1.0)}; call(global(NM(258), SITE(90260)), undefined, t132320, uint32_t(1)); });
}
// join 49588
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62235 = c[0]; Value b_62236 = c[1]; Value k_62237 = c[2]; 
Value h4_62238 = ({ const Value t133399[] = {Value((0.5 + ((0.5 * (num(a2_62235) - num(b_62236))) / num(k_62237))))}; call(G.clamp4_255, undefined, t133399, uint32_t(1)); });
return ({ Value t133401 = add(b_62236, Value(((num(a2_62235) - num(b_62236)) * num(h4_62238)))); add(t133401, Value(({ double t133400 = (num(k_62237) * num(h4_62238)); (t133400 * (1.0 - num(h4_62238))); }))); });
}
// deck 50110
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62697 = c[0]; Value ph_62698 = c[1]; Value r_62699 = c[2]; Value p_62700 = c[3]; 
Value a2_62701 = ({ const Value t134011[] = {Value((-0.5)), Value(0.5)}; call(r_62699, undefined, t134011, uint32_t(2)); }); double ca_62702 = std::cos(num(a2_62701)); double sa_62703 = std::sin(num(a2_62701)); Value s0_62704 = ({ const Value t134012[] = {s2_62697, Value(7.0)}; call(G.hash_259, undefined, t134012, uint32_t(2)); }); Value s1_62705 = ({ const Value t134013[] = {s2_62697, Value(8.0)}; call(G.hash_259, undefined, t134013, uint32_t(2)); }); Value torn_62706 = ({ const Value t134014[] = {Value(0.6), Value(1.25)}; call(r_62699, undefined, t134014, uint32_t(2)); }); Value gap3_62707 = ({ const Value t134015 = get(p_62700, NM(329), SITE(90730)); !t134015.none() ? t134015 : Value(0.12); });
return Value(function(w9941, "", 3, {Value(ca_62702), Value(sa_62703), s0_62704, s1_62705, ph_62698, torn_62706, p_62700, gap3_62707}, 2));
}
// show 50965
Value w9980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_62821 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_62908 = c[0]; Value d_62909 = c[1]; 
if (truthy(get(d_62909, NM(1187), SITE(91206)))) {
{
if (!truthy(get(q2_62908, NM(1309), SITE(91207)))) {
{
Value e_62910 = ({ Value t134517 = get(q2_62908, NM(663), SITE(91208)); Value t134518 = get(q2_62908, NM(1191), SITE(91209)); Value t134519 = get(q2_62908, NM(719), SITE(91210)); f1806(t134517, t134518, t134519, get(q2_62908, NM(265), SITE(91211))); });
(void)({ const Value t134520 = get(e_62910, NM(719), SITE(91212)); set(q2_62908, NM(719), t134520, SITE(91213)); t134520; });
(void)({ const Value t134521 = get(e_62910, NM(265), SITE(91214)); set(q2_62908, NM(265), t134521, SITE(91215)); t134521; });
}
}
(void)({ const Value t134522 = get(q2_62908, NM(265), SITE(91216)); ({ const Value t134523[] = {get(d_62909, NM(1187), SITE(91217)), Value(0.0), Value(0.0)}; invoke(t134522, NM(674), SITE(91218), t134523, uint32_t(3)); }); });
}
}
if (truthy(get(q2_62908, NM(1309), SITE(91219)))) {
{
(void)({ const bool t134524 = false; set(q2_62908, NM(1309), Value(t134524), SITE(91220)); t134524; });
(void)({ const Value t134528 = (truthy(({ const Value t134527 = get(_Heaven_62821->v, NM(989), SITE(91222)); truthy(t134527) ? t134527 : Value(({ Value t134526 = get(self, NM(145), SITE(91223)); less(t134526, add(({ const Value t134525 = get(self, NM(2673), SITE(91224)); truthy(t134525) ? t134525 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(153), SITE(91221))); set(q2_62908, NM(1240), t134528, SITE(91225)); t134528; });
}
}
(void)({ const Value t134529 = get(d_62909, NM(145), SITE(91226)); set(q2_62908, NM(145), t134529, SITE(91227)); t134529; });
(void)({ const Value t134530 = get(self, NM(145), SITE(91228)); set(q2_62908, NM(54), t134530, SITE(91229)); t134530; });
(void)({ const Value t134531 = get(self, NM(153), SITE(91230)); set(q2_62908, NM(2954), t134531, SITE(91231)); t134531; });
if (less(get(d_62909, NM(568), SITE(91232)), Value(1.0), 3)) {
{
(void)({ const Value t134532 = get(q2_62908, NM(126), SITE(91233)); set(q2_62908, NM(125), t134532, SITE(91234)); t134532; });
(void)({ const Value t134533 = null; set(q2_62908, NM(126), t134533, SITE(91235)); t134533; });
({ const Value t134534 = q2_62908; const Value t134536 = get(t134534, NM(2711), SITE(91236)); const double t134537 = (num(t134536) + 1.0); set(t134534, NM(2711), Value(t134537), SITE(91237)); t134537; });
(void)({ const Value t134538 = self; const Value t134540 = get(t134538, NM(1479), SITE(91238)); const double t134541 = (num(t134540) - ({ Value t134542 = get(q2_62908, NM(663), SITE(91239)); (num(t134542) * num(get(q2_62908, NM(1191), SITE(91240)))); })); set(t134538, NM(1479), Value(t134541), SITE(91241)); t134541; });
}
}
return undefined;
}
// function 51519
Value w10001(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t134789 = listOf(c[0]); Value k2_63006 = element(t134789, 0.0); Value w_63007 = element(t134789, 1.0); 
return listed({k2_63006, Value((num(w_63007) * num(({ const Value t134790 = self; ({ const Value t134791[] = {k2_63006}; invoke(t134790, NM(2820), SITE(91459), t134791, uint32_t(1)); }); }))))});
}
// tell 51946
Value w10026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_63195 = c[0]; Value t135573 = c[1]; if (t135573.undef()) t135573 = Value(object()); const Value t135574 = t135573; needObject(t135574); Value t135575 = get(t135574, NM(278), SITE(92146)); if (t135575.undef()) t135575 = Value(0.0); Value roof5_63196 = t135575; Value t135576 = get(t135574, NM(2849), SITE(92147)); if (t135576.undef()) t135576 = Value(false); Value easy2_63197 = t135576; Value volume_63198 = get(t135574, NM(2397), SITE(92148)); Value t135577 = get(t135574, NM(2243), SITE(92149)); if (t135577.undef()) t135577 = null; Value as_63199 = t135577; 
Value o_63200 = ({ const Value t135578 = as_63199; truthy(t135578) ? t135578 : get(self, NM(1307), SITE(92150)); });
if (!truthy(o_63200)) {
return undefined;
}
Value g_63201 = (truthy(as_63199) ? Value(0.0) : ({ const Value t135579 = self; invoke(t135579, NM(2989), SITE(92151), nullptr, uint32_t(0)); })); Value L3_63202 = listed({listed({Value(90.0), Value(({ Value t135581 = ({ const Value t135580 = get(o_63200, NM(2983), SITE(92152)); truthy(t135580) ? t135580 : Value(0.0); }); (num(t135581) * (1.0 - (0.45 * num(g_63201)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t135583 = ({ const Value t135582 = get(o_63200, NM(2956), SITE(92153)); truthy(t135582) ? t135582 : Value(0.0); }); (num(t135583) * (1.0 - (0.8 * num(g_63201)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t135584 = (truthy(as_63199) ? get(as_63199, NM(1931), SITE(92154)) : get(self, NM(2986), SITE(92155))); truthy(t135584) ? t135584 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t135587 = ({ const Value t135585 = get(o_63200, NM(133), SITE(92156)); truthy(t135585) ? t135585 : Value(0.0); }); (num(t135587) * (1.0 - num(({ const Value t135586 = get(o_63200, NM(931), SITE(92157)); truthy(t135586) ? t135586 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t135588 = get(o_63200, NM(1291), SITE(92158)); truthy(t135588) ? t135588 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t135589 = get(o_63200, NM(209), SITE(92159)); truthy(t135589) ? t135589 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t135590 = get(o_63200, NM(114), SITE(92160)); truthy(t135590) ? t135590 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t135591[] = {Value(({ Value t135595 = ({ const Value t135592 = get(o_63200, NM(1292), SITE(92161)); truthy(t135592) ? t135592 : Value(0.0); }); (num(t135595) * num(({ const Value t135593[] = {Value((num(({ const Value t135594 = get(o_63200, NM(344), SITE(92162)); truthy(t135594) ? t135594 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_255, undefined, t135593, uint32_t(3)); }))); }))}; call(G.clamp4_255, undefined, t135591, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_63200, NM(481), SITE(92163))) ? Value(1.0) : roof5_63196), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_63197) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_63199) ? Value(0.0) : ({ const Value t135596 = self; invoke(t135596, NM(2988), SITE(92164), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t135599 = ({ const Value t135597 = get(o_63200, NM(133), SITE(92165)); truthy(t135597) ? t135597 : Value(0.0); }); (num(t135599) * num(({ const Value t135598 = get(o_63200, NM(931), SITE(92166)); truthy(t135598) ? t135598 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(304), SITE(92168))) ? Value(0.0) : ({ const Value t135600 = get(o_63200, NM(344), SITE(92167)); truthy(t135600) ? t135600 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_63199) ? Value(0.0) : ({ const Value t135601 = get(self, NM(2385), SITE(92169)); truthy(t135601) ? t135601 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_63199) ? Value(0.0) : ({ const Value t135602 = get(self, NM(2987), SITE(92170)); truthy(t135602) ? t135602 : Value(0.0); })), Value(0.04)})});
if (truthy(as_63199)) {
(void)({ const Value t135603 = L3_63202; ({ const Value t135604[] = {listed({Value(102.0), ({ const Value t135605 = get(as_63199, NM(584), SITE(92171)); truthy(t135605) ? t135605 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t135606 = get(as_63199, NM(521), SITE(92172)); !t135606.none() ? t135606 : Value(20.0); }), Value(0.5)})}; invoke(t135603, NM(2), SITE(92173), t135604, uint32_t(2)); }); });
}
if (!equal(volume_63198, ({ 0.0; undefined; }))) {
(void)({ const Value t135607 = L3_63202; ({ const Value t135608[] = {listed({Value(98.0), volume_63198, Value(0.01)})}; invoke(t135607, NM(2), SITE(92174), t135608, uint32_t(1)); }); });
}
for (Walk t135609(L3_63202); t135609.next();) { const Value t135610 = listOf(t135609.now()); Value k_63203 = element(t135610, 0.0); Value v_63204 = element(t135610, 1.0); Value e_63205 = element(t135610, 2.0);
if (((({ Value t135611 = element(G.TOLD2_1712, k_63203); equal(t135611, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1712, k_63203)) - num(v_63204)))), e_63205, 3)) || (equal(v_63204, Value(0.0)) && !equal(element(G.TOLD2_1712, k_63203), Value(0.0))))) {
{
(void)({ const Value t135612 = v_63204; put(G.TOLD2_1712, k_63203, t135612); t135612; });
(void)({ const Value t135613[] = {k_63203, Value(num(({ const Value t135614 = v_63204; ({ const Value t135615[] = {Value(3.0)}; invoke(t135614, NM(194), SITE(92175), t135615, uint32_t(1)); }); })))}; call(send2_63195, undefined, t135613, uint32_t(2)); });
}
}
}
return undefined;
}
// when 52038
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63207 = c[0]; 
return ({ const Value t135616[] = {get(q2_63207, NM(151), SITE(92183)), Value(0.7), Value(0.95)}; call(G.ease_258, undefined, t135616, uint32_t(3)); });
}
// puddles 53387
Value w10153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63916 = c[0]; Value R4_63917 = c[1]; 
const Value t137615 = K_63916; needObject(t137615); Value c2_63918 = get(t137615, NM(159), SITE(93804)); Value css12_63919 = get(t137615, NM(262), SITE(93805)); Value mixc17_63920 = get(t137615, NM(263), SITE(93806)); Value L3_63921 = get(t137615, NM(191), SITE(93807)); Value here3_63922 = get(t137615, NM(150), SITE(93808)); Value PX_63923 = get(t137615, NM(322), SITE(93809)); Value PY_63924 = get(t137615, NM(323), SITE(93810)); Value world_63925 = get(t137615, NM(149), SITE(93811)); Value f3_63926 = get(t137615, NM(201), SITE(93812)); Value dz_63927 = get(t137615, NM(313), SITE(93813)); Value WHITE34_63928 = get(t137615, NM(1064), SITE(93814)); Value smear_63929 = get(t137615, NM(397), SITE(93815)); Value time_63930 = get(t137615, NM(153), SITE(93816)); Value W9_63931 = get(self, NM(813), SITE(93817)); Value g_63932 = get(W9_63931, NM(391), SITE(93818));
Value l_63933 = ({ const Value t137616 = W9_63931; ({ const Value t137617[] = {Value((num(get(K_63916, NM(147), SITE(93819))) - 6.0)), add(get(K_63916, NM(148), SITE(93820)), Value(6.0))}; invoke(t137616, NM(1890), SITE(93821), t137617, uint32_t(2)); }); });
if ((less(get(g_63932, NM(1727), SITE(93822)), Value(0.6), 0) || less(get(here3_63922, NM(2983), SITE(93823)), Value(0.7), 1))) {
return undefined;
}
Value sky2_63934 = ({ const Value t137618[] = {({ const Value t137619[] = {get(L3_63921, NM(302), SITE(93824)), get(L3_63921, NM(13), SITE(93825)), Value(0.25)}; call(mixc17_63920, undefined, t137619, uint32_t(3)); }), WHITE34_63928, Value((0.22 * num(get(L3_63921, NM(292), SITE(93826)))))}; call(mixc17_63920, undefined, t137618, uint32_t(3)); }); double i0_63935 = (std::floor((num(get(K_63916, NM(147), SITE(93827))) / 26.0)) - 1.0); double i1_63936 = std::ceil((num(get(K_63916, NM(148), SITE(93828))) / 26.0)); Value rim4_63937 = Value(array()); Value fill_63938 = Value(array()); Value land2_63939 = Value(array());
{ double i_63942 = i0_63935;
for (; (i_63942 <= i1_63936); (i_63942 = (i_63942 + 1.0))) {
{
double a2_63943 = ({ double t137622 = (i_63942 * 26.0); (t137622 + (20.0 * num(({ const Value t137621[] = {get(world_63925, NM(136), SITE(93829)), Value(2102.0), Value(i_63942)}; call(G.hash_259, undefined, t137621, uint32_t(3)); })))); });
if (less(get(g_63932, NM(1727), SITE(93830)), Value(5.0), 1)) {
for (Walk t137623(listed({Value(0.0), Value(1.0)})); t137623.next();) { Value e_63944 = t137623.now();
{
double Z6_63945 = (38.0 + (46.0 * num(({ const Value t137624[] = {get(world_63925, NM(136), SITE(93831)), add(Value(2105.0), e_63944), Value(i_63942)}; call(G.hash_259, undefined, t137624, uint32_t(3)); })))); double X_63946 = (a2_63943 + (40.0 * num(({ const Value t137625[] = {get(world_63925, NM(136), SITE(93832)), add(Value(2107.0), e_63944), Value(i_63942)}; call(G.hash_259, undefined, t137625, uint32_t(3)); })))); double M7_63947 = (num(f3_63926) / num(add(Value(Z6_63945), dz_63927))); Value xx_63948 = ({ const Value t137626[] = {Value(X_63946), Value(Z6_63945)}; call(PX_63923, undefined, t137626, uint32_t(2)); }); Value yy_63949 = ((Z6_63945 < 52.0) ? add(({ const Value t137627[] = {({ const Value t137628 = world_63925; ({ const Value t137629[] = {Value(X_63946)}; invoke(t137628, NM(42), SITE(93833), t137629, uint32_t(1)); }); }), Value(Z6_63945)}; call(PY_63924, undefined, t137627, uint32_t(2)); }), Value(1.0)) : add(({ const Value t137630[] = {({ const Value t137631 = get(K_63916, NM(79), SITE(93834)); ({ const Value t137632[] = {Value(X_63946), Value(Z6_63945)}; invoke(t137631, NM(54), SITE(93835), t137632, uint32_t(2)); }); }), Value(Z6_63945)}; call(PY_63924, undefined, t137630, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_63945), add(get(R4_63917, NM(1507), SITE(93836)), Value(2.0)), 1)) {
(void)({ const Value t137633 = land2_63939; ({ const Value t137634[] = {listed({xx_63948, yy_63949, Value(({ double t137637 = ((2.0 + (6.0 * num(({ const Value t137635[] = {get(world_63925, NM(136), SITE(93837)), Value(2109.0), Value(i_63942)}; call(G.hash_259, undefined, t137635, uint32_t(3)); })))) * M7_63947); (t137637 * num(({ const Value t137636[] = {get(g_63932, NM(1727), SITE(93838)), Value(4.0), Value(11.0)}; call(G.ease_258, undefined, t137636, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_63947) * M7_63947) / 14.0) * 0.1))), Value(0.0)})}; invoke(t137633, NM(2), SITE(93839), t137634, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t137638(l_63933); t137638.next();) { Value o_63950 = t137638.now();
{ double j_63951 = 0.0;
for (; (j_63951 < 16.0); (void)(j_63951 = (j_63951 + 4.0))) {
{
Value bx3_63952 = ({ Value t137640 = get(o_63950, NM(126), SITE(93840)); element(t137640, j_63951); }); Value by3_63953 = ({ Value t137641 = get(o_63950, NM(126), SITE(93841)); element(t137641, (j_63951 + 1.0)); }); Value rx_63954 = ({ Value t137642 = get(o_63950, NM(126), SITE(93842)); element(t137642, (j_63951 + 2.0)); }); Value ry_63955 = ({ Value t137643 = get(o_63950, NM(126), SITE(93843)); element(t137643, (j_63951 + 3.0)); }); double z_63956 = (({ double t137644 = G.OURS_264; (t137644 - num(get(o_63950, NM(7), SITE(93844)))); }) - num(bx3_63952)); double m3_63957 = (num(f3_63926) / num(add(Value(z_63956), dz_63927))); double a2_63958 = (num(add(get(o_63950, NM(78), SITE(93845)), by3_63953)) - num(ry_63955)); Value b_63959 = add(add(get(o_63950, NM(78), SITE(93846)), by3_63953), ry_63955); Value h4_63960 = ({ const Value t137645 = world_63925; ({ const Value t137646[] = {add(get(o_63950, NM(78), SITE(93847)), by3_63953)}; invoke(t137645, NM(42), SITE(93848), t137646, uint32_t(1)); }); });
if ((less(b_63959, get(K_63916, NM(147), SITE(93849)), 0) || less(Value(a2_63958), get(K_63916, NM(148), SITE(93850)), 1))) {
continue;
}
(void)({ const Value t137647 = fill_63938; ({ const Value t137648[] = {listed({({ const Value t137649[] = {add(get(o_63950, NM(78), SITE(93851)), by3_63953), Value(z_63956)}; call(PX_63923, undefined, t137649, uint32_t(2)); }), ({ const Value t137650[] = {h4_63960, Value(z_63956)}; call(PY_63924, undefined, t137650, uint32_t(2)); }), Value((num(ry_63955) * m3_63957)), Value(({ double t137654 = (truthy(j_63951) ? 0.8 : 1.5); Jmax(t137654, (0.5 * std::fabs(({ Value t137653 = ({ const Value t137651[] = {h4_63960, Value((z_63956 - num(rx_63954)))}; call(PY_63924, undefined, t137651, uint32_t(2)); }); (num(t137653) - num(({ const Value t137652[] = {h4_63960, add(Value(z_63956), rx_63954)}; call(PY_63924, undefined, t137652, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t137660 = ({ Value t137659 = ({ const Value t137655 = world_63925; ({ const Value t137656[] = {b_63959}; invoke(t137655, NM(42), SITE(93852), t137656, uint32_t(1)); }); }); (num(t137659) - num(({ const Value t137657 = world_63925; ({ const Value t137658[] = {Value(a2_63958)}; invoke(t137657, NM(42), SITE(93853), t137658, uint32_t(1)); }); }))); }); (t137660 / (num(b_63959) - a2_63958)); }))), Value(({ double t137661 = (num(get(o_63950, NM(140), SITE(93854))) * 4.0); (t137661 + (j_63951 / 4.0)); }))})}; invoke(t137647, NM(2), SITE(93855), t137648, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_63937; undefined; });
if (truthy(lengthOf(land2_63939, SITE(93856)))) {
{
(void)f10154(land2_63939, undefined, c2_63918);
(void)({ const Value t137664 = ({ const Value t137662[] = {({ const Value t137663[] = {sky2_63934, get(L3_63921, NM(79), SITE(93857)), Value(0.22)}; call(mixc17_63920, undefined, t137663, uint32_t(3)); }), Value(0.42)}; call(css12_63919, undefined, t137662, uint32_t(2)); }); set(c2_63918, NM(27), t137664, SITE(93858)); t137664; });
(void)({ const Value t137665 = c2_63918; invoke(t137665, NM(181), SITE(93859), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_63938, SITE(93860)))) {
return undefined;
}
double blur3_63941 = (1.0 / (1.0 + (num(smear_63929) * 0.25)));
(void)f10154(fill_63938, Value(true), c2_63918);
(void)({ const Value t137667 = ({ const Value t137666[] = {sky2_63934, Value((0.5 + (0.22 * blur3_63941)))}; call(css12_63919, undefined, t137666, uint32_t(2)); }); set(c2_63918, NM(27), t137667, SITE(93861)); t137667; });
(void)({ const Value t137668 = c2_63918; invoke(t137668, NM(181), SITE(93862), nullptr, uint32_t(0)); });
(void)({ const Value t137669 = c2_63918; invoke(t137669, NM(179), SITE(93863), nullptr, uint32_t(0)); });
for (Walk t137670(fill_63938); t137670.next();) { const Value t137671 = listOf(t137670.now()); Value x_63970 = element(t137671, 0.0); Value y_63971 = element(t137671, 1.0); Value rx_63972 = element(t137671, 2.0); Value ry_63973 = element(t137671, 3.0);
{
(void)({ const Value t137672 = c2_63918; ({ const Value t137673[] = {Value((num(x_63970) - (num(rx_63972) * 0.7))), Value((num(y_63971) - (num(ry_63973) * 0.35)))}; invoke(t137672, NM(186), SITE(93864), t137673, uint32_t(2)); }); });
(void)({ const Value t137674 = c2_63918; ({ const Value t137675[] = {x_63970, Value((num(y_63971) - (num(ry_63973) * 0.75))), add(x_63970, Value((num(rx_63972) * 0.55))), Value((num(y_63971) - (num(ry_63973) * 0.4)))}; invoke(t137674, NM(242), SITE(93865), t137675, uint32_t(4)); }); });
}
}
(void)({ const Value t137678 = ({ const Value t137676[] = {({ const Value t137677[] = {sky2_63934, WHITE34_63928, Value(0.5)}; call(mixc17_63920, undefined, t137677, uint32_t(3)); }), Value((0.45 * blur3_63941))}; call(css12_63919, undefined, t137676, uint32_t(2)); }); set(c2_63918, NM(178), t137678, SITE(93866)); t137678; });
(void)({ const double t137679 = 0.7; set(c2_63918, NM(182), Value(t137679), SITE(93867)); t137679; });
(void)({ const Value t137680 = c2_63918; invoke(t137680, NM(183), SITE(93868), nullptr, uint32_t(0)); });
if ((less(get(here3_63922, NM(133), SITE(93869)), Value(0.05), 1) && less(smear_63929, Value(1.6), 0))) {
{
(void)({ const Value t137681 = c2_63918; invoke(t137681, NM(179), SITE(93870), nullptr, uint32_t(0)); });
for (Walk t137682(fill_63938); t137682.next();) { const Value t137683 = listOf(t137682.now()); Value x_63974 = element(t137683, 0.0); Value y_63975 = element(t137683, 1.0); Value rx_63976 = element(t137683, 2.0); Value ry_63977 = element(t137683, 3.0); Value i_63978 = element(t137683, 5.0);
{ double e_63979 = 0.0;
for (; (e_63979 < 3.0); (e_63979 = (e_63979 + 1.0))) {
{
Value u_63980 = ({ double t137686 = (num(time_63930) * 1.7); add(Value(t137686), ({ const Value t137685[] = {i_63978, Value(e_63979)}; call(G.hash_259, undefined, t137685, uint32_t(2)); })); }); double n3_63981 = std::floor(num(u_63980)); double q2_63982 = (num(u_63980) - n3_63981); Value X_63983 = add(x_63974, Value(({ double t137688 = (num(rx_63976) * 1.4); (t137688 * (num(({ const Value t137687[] = {i_63978, Value(e_63979), Value(n3_63981)}; call(G.hash_259, undefined, t137687, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t137689 = c2_63918; ({ const Value t137690[] = {add(X_63983, Value(((num(ry_63977) * 1.8) * q2_63982))), y_63975}; invoke(t137689, NM(186), SITE(93871), t137690, uint32_t(2)); }); });
(void)({ const Value t137691 = c2_63918; ({ const Value t137692[] = {X_63983, y_63975, Value((((num(ry_63977) * 1.8) * q2_63982) + 0.3)), Value((((num(ry_63977) * 0.6) * q2_63982) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_1728)}; invoke(t137691, NM(180), SITE(93872), t137692, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t137694 = ({ const Value t137693[] = {WHITE34_63928, Value(0.35)}; call(css12_63919, undefined, t137693, uint32_t(2)); }); set(c2_63918, NM(178), t137694, SITE(93873)); t137694; });
(void)({ const double t137695 = 0.6; set(c2_63918, NM(182), Value(t137695), SITE(93874)); t137695; });
(void)({ const Value t137696 = c2_63918; invoke(t137696, NM(183), SITE(93875), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at 53693
Value w10174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_64211 = c.fn->held_()[0]; const Value dz_64212 = c.fn->held_()[1]; const Value o_64223 = c.fn->held_()[2]; const Value PX_64213 = c.fn->held_()[3]; const Value box10_64210 = c.fn->held_()[4]; const Value PY_64214 = c.fn->held_()[5]; const Value here3_64215 = c.fn->held_()[6]; const Value g_64218 = c.fn->held_()[7]; const Value own9_64217 = c.fn->held_()[8]; const double E2_64216 = num(c.fn->held_()[9]); const Value K_64209 = c.fn->held_()[10]; const Value c0_64219 = c.fn->held_()[11];  Value z_64232 = c[0]; Value a2_64233 = c[1]; Value id_64234 = c[2]; Value k_64235 = c[3]; Value sx_64236 = c[4]; Value sy_64237 = c[5]; 
double m3_64238 = ({ const double t138174 = (num(f3_64211) / num(add(z_64232, dz_64212))); set(o_64223, NM(264), Value(t138174), SITE(94332)); t138174; }); double W9_64239 = f10169(z_64232, box10_64210, E2_64216, f3_64211); double HH2_64240 = f10170(z_64232, box10_64210, E2_64216, f3_64211); double x02_64241 = f10172(z_64232, K_64209, box10_64210, c0_64219, dz_64212, f3_64211); double g0_64242 = ((num(add(Value(({ double t138175 = (num(a2_64233) * W9_64239); (t138175 - num(get(self, NM(1229), SITE(94333)))); })), sx_64236)) - x02_64241) / W9_64239); double j_64243 = std::floor(g0_64242); double X_64244 = (x02_64241 + ((g0_64242 - j_64243) * W9_64239)); Value b_64245 = ({ const Value t138176[] = {id_64234, Value(31.0), Value(j_64243)}; call(G.hash_259, undefined, t138176, uint32_t(3)); });
(void)({ const Value t138178 = ({ const Value t138177[] = {Value(X_64244), z_64232}; call(PX_64213, undefined, t138177, uint32_t(2)); }); set(o_64223, NM(7), t138178, SITE(94334)); t138178; });
if (({ Value t138180 = get(o_64223, NM(7), SITE(94335)); less(t138180, add(({ Value t138179 = get(box10_64210, NM(7), SITE(94336)); add(t138179, get(box10_64210, NM(4), SITE(94337))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_64246 = ({ const Value t138181[] = {Value(0.0), z_64232}; call(PY_64214, undefined, t138181, uint32_t(2)); }); double Y_64247 = ({ double t138184 = (({ double t138182 = (num(b_64245) * HH2_64240); (t138182 - (num(get(self, NM(1721), SITE(94338))) * num(k_64235))); }) - num(sy_64237)); f10171(t138184, ((({ double t138183 = (num(y02_64246) - num(get(box10_64210, NM(8), SITE(94339)))); (t138183 - num(get(box10_64210, NM(202), SITE(94340)))); }) / m3_64238) - 1.0), HH2_64240); });
if (less(Value(Y_64247), ({ Value t138185 = get(here3_64215, NM(42), SITE(94341)); add(t138185, Value((num(g_64218) * (X_64244 - num(own9_64217))))); }), 0)) {
return null;
}
(void)({ const Value t138187 = ({ const Value t138186[] = {Value(Y_64247), z_64232}; call(PY_64214, undefined, t138186, uint32_t(2)); }); set(o_64223, NM(8), t138187, SITE(94342)); t138187; });
return (({ Value t138188 = get(o_64223, NM(8), SITE(94343)); less(t138188, Value((num(get(box10_64210, NM(8), SITE(94344))) - 20.0)), 0); }) ? null : o_64223);
}
// shade 54096
Value w10204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64622 = c[0]; Value l_64623 = c[1]; Value t138742 = c[2]; if (t138742.undef()) t138742 = Value(0.45); Value al_64624 = t138742; Value t138743 = c[3]; if (t138743.undef()) t138743 = Value(0.035); Value b_64625 = t138743; 
(void)({ Value t138744 = get(self, NM(7), SITE(94737)); double t138745 = Jmax(num(b_64625), (2.0 / num(get(self, NM(163), SITE(94738))))); f1852(t138744, a2_64622, Value(0.0), l_64623, Value(t138745), listed({Value(5.0), Value(7.0), Value(9.0)}), al_64624); });
return undefined;
}
// function 54467
Value w10241(const Call& c) { Globals& G = *now_; (void)c;   const double L3_64762 = num(c.fn->held_()[0]); const Value n3_64759 = c.fn->held_()[1];  Value p2_64763 = c[0]; 
return ({ const Value t139179[] = {p2_64763, Value(L3_64762), (equal(n3_64759, Value(10.0)) ? TX(4158) : TX(4125))}; call(G.spanner_1778, undefined, t139179, uint32_t(3)); });
}
// tins 54622
Value w10259(const Call& c) { (void)c;     Value p_64827 = c[0]; Value l_64828 = c[1]; 
return ({ const Value t139416 = l_64828; ({ const Value t139417[] = {Value(function(w10260, "", 1, {p_64827}, 2))}; invoke(t139416, NM(21), SITE(95106), t139417, uint32_t(1)); }); });
}
// mouse 54699
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value p_64872 = c[0]; Value t139543 = c[1]; if (t139543.undef()) t139543 = Value(object()); Value s2_64873 = t139543; 
double h4_64874 = ({ double t139545 = (std::sin((num(({ const Value t139544 = get(s2_64873, NM(152), SITE(95181)); truthy(t139544) ? t139544 : Value(0.0); })) * 30.0)) * 0.003); (t139545 * (truthy(get(s2_64873, NM(361), SITE(95182))) ? 1.0 : 0.0)); });
(void)({ const Value t139546 = p_64872; ({ const Value t139547[] = {TX(7273), Value(0.0), TX(7274), Value(0.006)}; invoke(t139546, NM(247), SITE(95183), t139547, uint32_t(4)); }); });
(void)({ const Value t139548 = p_64872; ({ const Value t139549[] = {glue({TX(7275), Value((0.036 + h4_64874)), TX(7276)}), TX(7277)}; invoke(t139548, NM(247), SITE(95184), t139549, uint32_t(2)); }); });
(void)({ const Value t139550 = p_64872; ({ const Value t139551[] = {Value(0.012), Value(0.036), Value(0.011), TX(7278)}; invoke(t139550, NM(142), SITE(95185), t139551, uint32_t(4)); }); });
(void)({ const Value t139552 = p_64872; ({ const Value t139553[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1750, Value(0.0)}; invoke(t139552, NM(142), SITE(95186), t139553, uint32_t(5)); }); });
if (truthy(get(s2_64873, NM(3023), SITE(95187)))) {
(void)({ const Value t139554 = p_64872; ({ const Value t139555[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7279), Value(1.0), Value(0.004)}; invoke(t139554, NM(157), SITE(95188), t139555, uint32_t(7)); }); });
}
return undefined;
}
// at15 55144
Value f10340(double y_65060, Value x_65055, Value push_65056, double y12_65058, Value near13_65057) { Globals& G = *now_; 
return ({ Value t139976 = add(x_65055, Value((num(push_65056) * Jpow(std::sin((M_PI * num(({ const Value t139975[] = {Value((y_65060 / y12_65058))}; call(G.clamp9_1807, undefined, t139975, uint32_t(1)); })))), 0.7)))); add(t139976, Value((truthy(near13_65057) ? (-0.05) : 0.12))); });
}
// joshua 57817
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65878 = c[0]; 
Value m3_65879 = Value(array());
(void)f10484(0.0, 0.0, ((num(({ const Value t141558[] = {s2_65878, Value(1.0)}; call(G.hash_259, undefined, t141558, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_65879, s2_65878);
return ({ const Value t141559 = global(NM(51), SITE(96452)); ({ const Value t141560[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(512), {m3_65879})}; invoke(t141559, NM(453), SITE(96453), t141560, uint32_t(2)); }); });
}
// function 57890
Value w10497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65942 = c[0]; 
Value l_65943 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_65944 = 0.0;
for (; (i_65944 < 26.0); (i_65944 = (i_65944 + 1.0))) {
{
double y_65945 = (0.12 + ((0.8 * i_65944) / 26.0)); double d_65946 = (truthy(double(i32(i_65944) & i32(1.0))) ? 1.0 : (-1.0)); double w_65947 = (({ double t141653 = (0.05 + (0.035 * num(({ const Value t141652[] = {s2_65942, Value(i_65944)}; call(G.hash_259, undefined, t141652, uint32_t(2)); })))); (t141653 * std::sin((M_PI * (0.15 + ((0.8 * i_65944) / 26.0))))); }) * 1.3); double u_65948 = (0.13 + (0.05 * num(({ const Value t141654[] = {s2_65942, Value(i_65944), Value(2.0)}; call(G.hash_259, undefined, t141654, uint32_t(3)); }))));
(void)({ const Value t141655 = l_65943; ({ const Value t141656[] = {listed({Value(0.0), Value(y_65945), Value(((d_65946 * w_65947) * 0.7)), Value((y_65945 + (u_65948 * 0.6))), Value(2.0)}), listed({Value(((d_65946 * w_65947) * 0.7)), Value((y_65945 + (u_65948 * 0.6))), Value((d_65946 * w_65947)), Value(Jmin(1.0, (y_65945 + (u_65948 * 1.2)))), Value(1.0)})}; invoke(t141655, NM(2), SITE(96490), t141656, uint32_t(2)); }); });
}
} }
return l_65943;
}
// way3 62968
Value f10542(Value u2_66254, Value z0_66244, Value i_66241, double d_66245, Value K_66240) { 
double z_66255 = (num(z0_66244) * (1.0 + (1.9 * num(u2_66254)))); Value X_66256 = ({ Value t142521 = get(i_66241, NM(78), SITE(96982)); add(t142521, Value((d_66245 * ({ double t142520 = ((-70.0) + (260.0 * num(u2_66254))); (t142520 + (26.0 * std::sin((num(u2_66254) * 5.0)))); })))); }); double m3_66257 = ({ Value t142522 = get(K_66240, NM(201), SITE(96983)); (num(t142522) / num(add(Value(z_66255), get(K_66240, NM(313), SITE(96984))))); });
return listed({({ const Value t142523 = K_66240; ({ const Value t142524[] = {X_66256, Value(z_66255)}; invoke(t142523, NM(322), SITE(96985), t142524, uint32_t(2)); }); }), ({ const Value t142525 = K_66240; ({ const Value t142526[] = {({ const Value t142527 = get(K_66240, NM(79), SITE(96986)); ({ const Value t142528[] = {X_66256, Value(z_66255)}; invoke(t142527, NM(54), SITE(96987), t142528, uint32_t(2)); }); }), Value(z_66255)}; invoke(t142525, NM(323), SITE(96988), t142526, uint32_t(2)); }); }), Value(m3_66257)});
}
// regions3 63861
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value village_66806 = c[0]; 
return made(SHAPE(1646), {({ Obj* t144041 = object(15); copyInto(t144041, village_66806); t144041->put(NM(65), TX(7399)); t144041->put(NM(474), TX(7400)); t144041->put(NM(1543), Value(true)); t144041->put(NM(580), G.shape5_2039); t144041->put(NM(699), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t144041->put(NM(116), Value(0.0)); t144041->put(NM(249), Value(0.3)); t144041->put(NM(1446), Value(0.0)); t144041->put(NM(1390), Value(0.02)); t144041->put(NM(449), Value(60.0)); t144041->put(NM(467), Value(6.0)); t144041->put(NM(485), listed({Value(1000.0), Value(1400.0)})); t144041->put(NM(483), listed({listed({TX(7397), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7398), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7401), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7402), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7403), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7397), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7398), Value(94.0), Value(94.5), Value(1.0)})})); t144041->put(NM(92), listed({listed({TX(7404), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2060}), listed({TX(7405), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2060}), listed({TX(7406), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2060}), listed({TX(7407), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2060}), listed({TX(7408), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2060}), listed({TX(7409), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2060}), listed({TX(7410), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2060}), listed({TX(7411), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2059}), listed({TX(6614), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2059}), listed({TX(6615), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2059}), listed({TX(3715), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2059}), listed({TX(6619), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7412), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1900), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2212), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7413), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2059}), listed({TX(1905), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1902), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2059})})); Value{t144041}; })});
}
// glacier 63931
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value X_66864 = c[0]; Value z_66865 = c[1]; Value base10_66866 = c[2]; Value k_66867 = c[3]; Value sd_66868 = c[4]; 
double off3_66869 = Jmax(0.0, (num(z_66865) - 36.0)); Value R4_66870 = ({ const Value t144102[] = {sd_66868, add(Value(1430.0), k_66867), Value((num(X_66864) / ((num(z_66865) * 0.8) + 260.0)))}; call(G.noise_260, undefined, t144102, uint32_t(3)); }); Value q2_66871 = ({ const Value t144103[] = {sd_66868, add(Value(1440.0), k_66867), Value((num(X_66864) / ((num(z_66865) * 0.12) + 40.0)))}; call(G.noise_260, undefined, t144103, uint32_t(3)); });
if (less(z_66865, Value(620.0), 0)) {
return Value(({ Value t144106 = ({ Value t144104 = add(base10_66866, Value((off3_66869 * (0.02 + (0.05 * num(R4_66870)))))); add(t144104, Value(((1.0 + (off3_66869 * 0.012)) * num(q2_66871)))); }); (num(t144106) - (2.0 * num(({ const Value t144105[] = {Value(off3_66869), Value(0.0), Value(30.0)}; call(G.ease_258, undefined, t144105, uint32_t(3)); })))); }));
}
return ({ Value t144107 = add(base10_66866, Value((less(z_66865, Value(1200.0), 0) ? (40.0 + (46.0 * num(R4_66870))) : (96.0 + (84.0 * num(R4_66870)))))); add(t144107, Value((9.0 * num(q2_66871)))); });
}
// stall2 64547
Value w10720(const Call& c) { (void)c;     Value P15_67119 = c[0]; Value a2_67120 = c[1]; Value w_67121 = c[2]; Value q1_67122 = c[3]; Value q2_67123 = c[4]; Value t144522 = c[5]; if (t144522.undef()) t144522 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_67124 = t144522; 
(void)({ const Value t144523 = P15_67119; ({ const Value t144524[] = {listed({listed({listed({a2_67120, Value(0.0)}), listed({a2_67120, Value(2.4)})}), listed({listed({add(a2_67120, w_67121), Value(0.0)}), listed({add(a2_67120, w_67121), Value(2.4)})})}), get(P15_67119, NM(268), SITE(98273)), Value(1.1)}; invoke(t144523, NM(275), SITE(98274), t144524, uint32_t(3)); }); });
(void)({ const Value t144525 = P15_67119; ({ const Value t144526[] = {Value((num(a2_67120) - 0.1)), Value(0.35), add(w_67121, Value(0.2)), Value(0.6), wood4_67124}; invoke(t144525, NM(112), SITE(98275), t144526, uint32_t(5)); }); });
{ double e_67125 = 0.0;
for (; (e_67125 < 6.0); (e_67125 = (e_67125 + 1.0))) {
(void)({ const Value t144528 = P15_67119; ({ const Value t144529[] = {listed({listed({Value(({ double t144531 = (num(a2_67120) - 0.2); (t144531 + (({ Value t144530 = add(w_67121, Value(0.4)); (num(t144530) * e_67125); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t144533 = (num(a2_67120) - 0.2); (t144533 + (({ Value t144532 = add(w_67121, Value(0.4)); (num(t144532) * (e_67125 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t144535 = (num(a2_67120) - 0.5); (t144535 + (({ Value t144534 = add(w_67121, Value(1.0)); (num(t144534) * (e_67125 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t144537 = (num(a2_67120) - 0.5); (t144537 + (({ Value t144536 = add(w_67121, Value(1.0)); (num(t144536) * e_67125); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_67125) & i32(1.0))) ? q1_67122 : q2_67123), Value(false)}; invoke(t144528, NM(274), SITE(98276), t144529, uint32_t(3)); }); });
} }
(void)({ const Value t144538 = P15_67119; ({ const Value t144539[] = {listed({listed({listed({Value((num(a2_67120) - 0.5)), Value(2.25)}), listed({add(add(a2_67120, w_67121), Value(0.5)), Value(2.25)})})}), get(P15_67119, NM(268), SITE(98277)), Value(0.8)}; invoke(t144538, NM(275), SITE(98278), t144539, uint32_t(3)); }); });
return undefined;
}
// roped 64845
Value w10750(const Call& c) { Globals& G = *now_; (void)c;     Value K_67295 = c[0]; Value q2_67296 = c[1]; Value T5_67297 = c[2]; 
if (!truthy(({ const Value t144915[] = {K_67295}; call(G.out4_2108, undefined, t144915, uint32_t(1)); }))) {
return undefined;
}
Value g_67298 = ({ const Value t144916[] = {K_67295, Value(60.0), Value(0.8), Value((num(({ const Value t144917 = T5_67297; ({ const Value t144918[] = {Value(1.0)}; invoke(t144917, NM(157), SITE(98486), t144918, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t144916, uint32_t(4)); }); Value P15_67299 = f139(K_67295, T5_67297, undefined); Value l_67300 = Value(array());
{ double e_67302 = 0.0;
for (; (e_67302 < 5.0); (e_67302 = (e_67302 + 1.0))) {
{
double X_67303 = ({ Value t144922 = ({ Value t144920 = get(q2_67296, NM(78), SITE(98487)); add(t144920, get(g_67298, NM(7), SITE(98488))); }); (num(t144922) - (({ Value t144921 = get(g_67298, NM(144), SITE(98489)); (num(t144921) * e_67302); }) * 2.6)); }); const Value t144925 = listOf(({ const Value t144923 = T5_67297; ({ const Value t144924[] = {Value(X_67303)}; invoke(t144923, NM(54), SITE(98490), t144924, uint32_t(1)); }); })); Value x_67304 = element(t144925, 0.0); Value y_67305 = element(t144925, 1.0);
(void)({ const Value t144926 = K_67295; ({ const Value t144927[] = {Value(X_67303), get(q2_67296, NM(138), SITE(98491)), ({ Obj* t144928 = object(6); copyInto(t144928, ({ const Value t144929 = K_67295; ({ const Value t144930[] = {({ Value t144931 = get(q2_67296, NM(140), SITE(98492)); add(t144931, Value(e_67302)); })}; invoke(t144929, NM(378), SITE(98493), t144930, uint32_t(1)); }); })); t144928->put(NM(141), Value(({ double t144932 = (num(get(g_67298, NM(110), SITE(98494))) * 4.4); (t144932 + e_67302); }))); t144928->put(NM(144), get(g_67298, NM(144), SITE(98495))); t144928->put(NM(58), TX(81)); t144928->put(NM(103), Value(1.0)); t144928->put(NM(104), ({ Value t144933 = listed({TX(7539), TX(7540), TX(7541)}); element(t144933, Jmod(e_67302, 3.0)); })); Value{t144928}; })}; invoke(t144926, NM(156), SITE(98496), t144927, uint32_t(3)); }); });
(void)({ const Value t144934 = l_67300; ({ const Value t144935[] = {listed({x_67304, Value((num(y_67305) - (0.95 * num(get(T5_67297, NM(264), SITE(98497))))))})}; invoke(t144934, NM(2), SITE(98498), t144935, uint32_t(1)); }); });
}
} }
const Value t144936 = K_67295; needObject(t144936); Value c2_67301 = get(t144936, NM(159), SITE(98499));
(void)({ const Value t144937 = c2_67301; invoke(t144937, NM(179), SITE(98500), nullptr, uint32_t(0)); });
(void)({ const Value t144938 = l_67300; ({ const Value t144939[] = {Value(function(w10751, "", 2, {l_67300, c2_67301, T5_67297}, 2))}; invoke(t144938, NM(21), SITE(98501), t144939, uint32_t(1)); }); });
(void)({ const Value t144942 = ({ const Value t144940 = T5_67297; ({ const Value t144941[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t144940, NM(181), SITE(98502), t144941, uint32_t(1)); }); }); set(c2_67301, NM(178), t144942, SITE(98503)); t144942; });
(void)({ const double t144943 = 1.0; set(c2_67301, NM(182), Value(t144943), SITE(98504)); t144943; });
(void)({ const Value t144944 = c2_67301; invoke(t144944, NM(183), SITE(98505), nullptr, uint32_t(0)); });
(void)({ P15_67299; undefined; });
return undefined;
}
// ocotillo 65653
Value w10838(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145678[] = {Value(5.0), G.ocotillo_2155}; call(G.set4_2149, undefined, t145678, uint32_t(2)); });
}
// function 66088
Value w10856(const Call& c) { (void)c;   const Value P15_67729 = c.fn->held_()[0];  const Value t145820 = listOf(c[0]); Value x_67740 = element(t145820, 0.0); Value y_67741 = element(t145820, 1.0); 
return listed({({ const Value t145821 = P15_67729; ({ const Value t145822[] = {x_67740}; invoke(t145821, NM(113), SITE(98989), t145822, uint32_t(1)); }); }), ({ const Value t145823 = P15_67729; ({ const Value t145824[] = {y_67741}; invoke(t145823, NM(270), SITE(98990), t145824, uint32_t(1)); }); })});
}
// function 66594
Value w10892(const Call& c) { (void)c;     Value a2_68021 = c[0]; 
return listed({listed({a2_68021, Value(0.0)}), listed({a2_68021, Value(6.0)})});
}
// straight 66649
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_68057 = c[0]; Value q2_68058 = c[1]; Value T5_68059 = c[2]; 
return ({ const Value t147084[] = {K_68057, get(T5_68059, NM(7), SITE(99787)), get(T5_68059, NM(8), SITE(99788)), get(T5_68059, NM(264), SITE(99789)), get(T5_68059, NM(268), SITE(99790))}; call(G.pen4_2144, undefined, t147084, uint32_t(5)); });
}
// function 66754
Value w10921(const Call& c) { (void)c;     Value a2_68169 = c[0]; 
return listed({listed({a2_68169, Value(0.0)}), listed({add(a2_68169, Value(0.1)), Value(0.34)}), listed({add(a2_68169, Value(0.3)), Value(0.4)})});
}
// devil 66887
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_68266 = c[0]; Value q2_68267 = c[1]; Value T5_68268 = c[2]; 
const Value t147649 = K_68266; needObject(t147649); Value c2_68269 = get(t147649, NM(159), SITE(100198)); double u_68270 = Jmod(num(({ double t147652 = (num(get(K_68266, NM(153), SITE(100199))) * 0.035); add(Value(t147652), ({ const Value t147650 = T5_68268; ({ const Value t147651[] = {Value(1.0)}; invoke(t147650, NM(157), SITE(100200), t147651, uint32_t(1)); }); })); })), 1.0); Value X_68271 = add(get(q2_68267, NM(78), SITE(100201)), Value(((u_68270 - 0.5) * 260.0))); const Value t147655 = listOf(({ const Value t147653 = T5_68268; ({ const Value t147654[] = {X_68271}; invoke(t147653, NM(54), SITE(100202), t147654, uint32_t(1)); }); })); Value x_68272 = element(t147655, 0.0); Value y_68273 = element(t147655, 1.0); double life_68274 = ({ Value t147658 = ({ const Value t147656[] = {Value(u_68270), Value(0.0), Value(0.15)}; call(G.ease_258, undefined, t147656, uint32_t(3)); }); (num(t147658) * (1.0 - num(({ const Value t147657[] = {Value(u_68270), Value(0.8), Value(1.0)}; call(G.ease_258, undefined, t147657, uint32_t(3)); })))); }); double H6_68275 = ({ double t147661 = (26.0 + (40.0 * num(({ const Value t147659 = T5_68268; ({ const Value t147660[] = {Value(2.0)}; invoke(t147659, NM(157), SITE(100203), t147660, uint32_t(1)); }); })))); (t147661 * num(get(T5_68268, NM(264), SITE(100204)))); }); Value dust2_68276 = ({ const Value t147662 = K_68266; ({ const Value t147663[] = {({ const Value t147664 = K_68266; ({ const Value t147665[] = {get(q2_68267, NM(138), SITE(100205)), ({ const Value t147666 = get(K_68266, NM(191), SITE(100206)); ({ const Value t147667[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t147666, NM(296), SITE(100207), t147667, uint32_t(1)); }); })}; invoke(t147664, NM(312), SITE(100208), t147665, uint32_t(2)); }); }), get(get(K_68266, NM(191), SITE(100209)), NM(302), SITE(100210)), Value(0.22)}; invoke(t147662, NM(263), SITE(100211), t147663, uint32_t(3)); }); }); double n3_68277 = 26.0;
{ double j_68278 = 0.0;
for (; (j_68278 < n3_68277); (j_68278 = (j_68278 + 1.0))) {
{
double v_68279 = (j_68278 / n3_68277); double w_68280 = ({ double t147670 = ((1.6 + ((9.0 * v_68279) * v_68279)) + (1.2 * std::sin(({ double t147669 = (j_68278 * 1.7); (t147669 + (num(get(K_68266, NM(153), SITE(100212))) * 3.0)); })))); (t147670 * num(get(T5_68268, NM(264), SITE(100213)))); }); double sway2_68281 = ({ double t147672 = (({ double t147671 = (std::sin(((num(get(K_68266, NM(153), SITE(100214))) * 0.7) + (v_68279 * 3.2))) * 5.0); (t147671 * num(get(T5_68268, NM(264), SITE(100215)))); }) * v_68279); (t147672 + (((v_68279 * v_68279) * 9.0) * num(get(T5_68268, NM(264), SITE(100216))))); }); double a2_68282 = ({ double t147673 = (num(get(K_68266, NM(153), SITE(100217))) * 6.0); (t147673 - (j_68278 * 0.8)); });
(void)({ const Value t147676 = ({ const Value t147674 = K_68266; ({ const Value t147675[] = {dust2_68276, Value(((0.3 * life_68274) * (1.0 - (v_68279 * 0.72))))}; invoke(t147674, NM(262), SITE(100218), t147675, uint32_t(2)); }); }); set(c2_68269, NM(27), t147676, SITE(100219)); t147676; });
(void)({ const Value t147677 = c2_68269; invoke(t147677, NM(179), SITE(100220), nullptr, uint32_t(0)); });
(void)({ const Value t147678 = c2_68269; ({ const Value t147679[] = {add(add(x_68272, Value(sway2_68281)), Value(((std::cos(a2_68282) * w_68280) * 0.28))), Value((num(y_68273) - (v_68279 * H6_68275))), Value(w_68280), Value(Jmax(1.4, ((H6_68275 / n3_68277) * 1.2))), Value((0.1 * std::sin(a2_68282))), Value(0.0), Value(G.TAU35_2136)}; invoke(t147678, NM(180), SITE(100221), t147679, uint32_t(7)); }); });
(void)({ const Value t147680 = c2_68269; invoke(t147680, NM(181), SITE(100222), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147683 = ({ const Value t147681 = K_68266; ({ const Value t147682[] = {dust2_68276, Value((0.3 * life_68274))}; invoke(t147681, NM(262), SITE(100223), t147682, uint32_t(2)); }); }); set(c2_68269, NM(27), t147683, SITE(100224)); t147683; });
(void)({ const Value t147684 = c2_68269; invoke(t147684, NM(179), SITE(100225), nullptr, uint32_t(0)); });
(void)({ const Value t147685 = c2_68269; ({ const Value t147686[] = {x_68272, y_68273, Value((7.0 * num(get(T5_68268, NM(264), SITE(100226))))), Value((1.7 * num(get(T5_68268, NM(264), SITE(100227))))), Value(0.0), Value(0.0), Value(G.TAU35_2136)}; invoke(t147685, NM(180), SITE(100228), t147686, uint32_t(7)); }); });
(void)({ const Value t147687 = c2_68269; invoke(t147687, NM(181), SITE(100229), nullptr, uint32_t(0)); });
return undefined;
}
// function 67644
Value w11006(const Call& c) { (void)c;     Value R4_68595 = c[0]; 
return Value((truthy(get(R4_68595, NM(1196), SITE(100526))) ? 1.0 : 0.0));
}
// function 68155
Value w11048(const Call& c) { (void)c;   const Value k_68735 = c.fn->held_()[0];  Value q2_68736 = c[0]; 
return ({ const Value t148538 = k_68735; ({ const Value t148539[] = {element(q2_68736, 0.0)}; invoke(t148538, NM(305), SITE(100729), t148539, uint32_t(1)); }); });
}
// species 68933
Value w11081(const Call& c) { (void)c;     Value r_68814 = c[0]; 
return (less(r_68814, Value(0.55), 0) ? listed({TX(7691), Value(0.8), Value(2.0)}) : (less(r_68814, Value(0.8), 0) ? listed({TX(7871), Value(7.0), Value(12.0)}) : listed({TX(7692), Value(0.8), Value(1.8)})));
}
// speedrun 69241
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value K_68978 = c[0]; Value i_68979 = c[1]; Value T5_68980 = c[2]; 
Value P15_68981 = ({ const Value t148904[] = {K_68978, T5_68980}; call(G.kit3_2296, undefined, t148904, uint32_t(2)); }); Value r_68982 = get(T5_68980, NM(157), SITE(100913));
if (!truthy(({ const Value t148905[] = {K_68978}; call(G.day6_2297, undefined, t148905, uint32_t(1)); }))) {
{
(void)({ const Value t148906 = P15_68981; ({ const Value t148907[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t148906, NM(112), SITE(100914), t148907, uint32_t(5)); }); });
(void)({ const Value t148908 = P15_68981; ({ const Value t148909[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_68979, NM(136), SITE(100915))}; invoke(t148908, NM(283), SITE(100916), t148909, uint32_t(9)); }); });
return undefined;
}
}
double w_68983 = 360.0; double u_68984 = Jmod(num(({ double t148911 = (num(get(K_68978, NM(153), SITE(100917))) * 0.055); add(Value(t148911), ({ const Value t148910[] = {Value(1.0)}; call(r_68982, undefined, t148910, uint32_t(1)); })); })), 1.0); double d_68985 = (less(({ const Value t148912[] = {Value(2.0)}; call(r_68982, undefined, t148912, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_68986 = ((d_68985 * ((u_68984 * 2.0) - 1.0)) * w_68983); double al_68987 = ({ Value t148915 = ({ const Value t148913[] = {Value(u_68984), Value(0.0), Value(0.06)}; call(G.ease_258, undefined, t148913, uint32_t(3)); }); (num(t148915) * (1.0 - num(({ const Value t148914[] = {Value(u_68984), Value(0.94), Value(1.0)}; call(G.ease_258, undefined, t148914, uint32_t(3)); })))); });
(void)({ const Value t148916 = P15_68981; ({ const Value t148917[] = {listed({listed({listed({Value((-w_68983)), Value((-1.2))}), listed({Value(w_68983), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t148916, NM(275), SITE(100918), t148917, uint32_t(3)); }); });
{ double e_68988 = (-5.0);
for (; (e_68988 < 6.0); (e_68988 = (e_68988 + 1.0))) {
{
(void)({ const Value t148919 = P15_68981; ({ const Value t148920[] = {listed({listed({listed({Value((e_68988 * 60.0)), Value((-1.2))}), listed({Value((e_68988 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t148919, NM(275), SITE(100919), t148920, uint32_t(3)); }); });
(void)({ const Value t148921 = P15_68981; ({ const Value t148922[] = {Value((e_68988 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t148921, NM(112), SITE(100920), t148922, uint32_t(6)); }); });
}
} }
{ double e_68989 = 0.0;
for (; (e_68989 < 3.0); (e_68989 = (e_68989 + 1.0))) {
{
double a2_68990 = ((-26.0) + (e_68989 * 9.0));
(void)({ const Value t148924 = P15_68981; ({ const Value t148925[] = {listed({listed({Value(a2_68990), Value(0.0)}), listed({Value(a2_68990), Value(2.4)}), listed({Value((a2_68990 + 3.0)), Value(4.0)}), listed({Value((a2_68990 + 6.0)), Value(2.4)}), listed({Value((a2_68990 + 6.0)), Value(0.0)})}), ({ Value t148926 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t148926, e_68989); })}; invoke(t148924, NM(274), SITE(100921), t148925, uint32_t(2)); }); });
}
} }
(void)({ const Value t148927 = get(K_68978, NM(159), SITE(100922)); const Value t148929 = get(t148927, NM(30), SITE(100923)); const double t148930 = (num(t148929) * al_68987); set(t148927, NM(30), Value(t148930), SITE(100924)); t148930; });
{ double e_68991 = 11.0;
for (; (e_68991 > 0.0); (e_68991 = (e_68991 - 1.0))) {
(void)({ Value t148939 = get(K_68978, NM(159), SITE(100925)); Value t148940 = ({ const Value t148932 = P15_68981; ({ const Value t148933[] = {Value((x_68986 - ((d_68985 * e_68991) * 6.5)))}; invoke(t148932, NM(113), SITE(100926), t148933, uint32_t(1)); }); }); Value t148941 = ({ const Value t148934 = P15_68981; ({ const Value t148935[] = {Value((0.4 + (e_68991 * 0.22)))}; invoke(t148934, NM(270), SITE(100927), t148935, uint32_t(1)); }); }); double t148942 = ({ double t148936 = (0.8 + (e_68991 * 0.34)); (t148936 * num(get(P15_68981, NM(264), SITE(100928)))); }); Value t148943 = ({ const Value t148937 = K_68978; ({ const Value t148938[] = {get(get(K_68978, NM(191), SITE(100929)), NM(79), SITE(100930)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_68978, NM(191), SITE(100931)), NM(292), SITE(100932))))))}; invoke(t148937, NM(263), SITE(100933), t148938, uint32_t(3)); }); }); double t148944 = (0.4 * (1.0 - (e_68991 / 12.0))); f69(t148939, t148940, t148941, t148942, t148943, Value(t148944), Value(e_68991)); });
} }
(void)({ const Value t148945 = P15_68981; ({ const Value t148946[] = {({ const Value t148947 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t148948[] = {Value(function(w11115, "", 1, {Value(x_68986), Value(d_68985)}, 2))}; invoke(t148947, NM(16), SITE(100934), t148948, uint32_t(1)); }); }), ({ Value t148950 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t148950, double(i32((num(({ const Value t148949[] = {Value(3.0)}; call(r_68982, undefined, t148949, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t148945, NM(274), SITE(100935), t148946, uint32_t(2)); }); });
(void)({ const Value t148951 = P15_68981; ({ const Value t148952[] = {({ const Value t148953 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t148954[] = {Value(function(w11116, "", 1, {Value(x_68986), Value(d_68985)}, 2))}; invoke(t148953, NM(16), SITE(100936), t148954, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t148951, NM(274), SITE(100937), t148952, uint32_t(2)); }); });
(void)({ const Value t148955 = get(K_68978, NM(159), SITE(100938)); const Value t148957 = get(t148955, NM(30), SITE(100939)); const double t148958 = (num(t148957) / ({ const double t148959 = al_68987; truthy(t148959) ? t148959 : 1.0; })); set(t148955, NM(30), Value(t148958), SITE(100940)); t148958; });
(void)({ const Value t148960[] = {K_68978, i_68979, Value((num(get(i_68979, NM(138), SITE(100941))) - 1.0)), listed({listed({Value((-40.0)), TX(1386), element(G.PAINT_2306, 2.0)}), listed({Value(14.0), TX(2139), element(G.PAINT_2306, 3.0), Value((-1.0))}), listed({Value(22.0), TX(402), TX(7897), Value(1.0), Value(7.0)})})}; call(G.cars2_2303, undefined, t148960, uint32_t(4)); });
(void)({ const Value t148961[] = {K_68978, i_68979, Value((num(get(i_68979, NM(138), SITE(100942))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(68), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(1063), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1699), {TX(70), Value(1.0), Value(2.0)})})})}; call(G.people3_2302, undefined, t148961, uint32_t(4)); });
return undefined;
}
// function 69447
Value w11134(const Call& c) { (void)c;     Value a2_69119 = c[0]; Value b_69120 = c[1]; 
return Value(({ Value t149310 = element(b_69120, 1.0); (num(t149310) - num(element(a2_69119, 1.0))); }));
}
// function 69840
Value w11168(const Call& c) { (void)c;   const double a2_69344 = num(c.fn->held_()[0]);  Value b_69345 = c[0]; 
return listed({listed({add(Value(a2_69344), b_69345), Value(0.4)}), listed({add(Value(a2_69344), b_69345), Value(4.0)})});
}
// function 69929
Value w11176(const Call& c) { (void)c;     Value v_69396 = c[0]; 
return Value((num(v_69396) * 0.72));
}
// dairy 70548
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_69771 = c[0]; Value i_69772 = c[1]; Value T5_69773 = c[2]; 
Value P15_69774 = ({ const Value t151237[] = {K_69771, T5_69773, made(SHAPE(210), {Value((less(({ const Value t151238 = T5_69773; ({ const Value t151239[] = {Value(1.0)}; invoke(t151238, NM(157), SITE(102291), t151239, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t151237, uint32_t(3)); });
{ double q2_69775 = 0.0;
for (; (q2_69775 < 2.0); (q2_69775 = (q2_69775 + 1.0))) {
{
double a2_69776 = ((-44.0) + (q2_69775 * 40.0));
(void)({ const Value t151241 = P15_69774; ({ const Value t151242[] = {Value(a2_69776), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t151241, NM(112), SITE(102292), t151242, uint32_t(5)); }); });
(void)({ const Value t151243 = P15_69774; ({ const Value t151244[] = {Value(a2_69776), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t151243, NM(112), SITE(102293), t151244, uint32_t(6)); }); });
(void)({ const Value t151245 = P15_69774; ({ const Value t151246[] = {({ const Value t151247 = global(NM(174), SITE(102294)); ({ const Value t151248[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11236, "", 2, {Value(a2_69776)}, 2))}; invoke(t151247, NM(130), SITE(102295), t151248, uint32_t(2)); }); }), get(P15_69774, NM(268), SITE(102296)), Value(1.2)}; invoke(t151245, NM(275), SITE(102297), t151246, uint32_t(3)); }); });
(void)({ const Value t151249 = P15_69774; ({ const Value t151250[] = {listed({listed({Value((a2_69776 - 1.0)), Value(4.2)}), listed({Value((a2_69776 + 2.0)), Value(6.4)}), listed({Value((a2_69776 + 32.0)), Value(6.4)}), listed({Value((a2_69776 + 35.0)), Value(4.2)})}), ({ const Value t151251 = P15_69774; ({ const Value t151252[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t151251, NM(278), SITE(102298), t151252, uint32_t(1)); }); })}; invoke(t151249, NM(274), SITE(102299), t151250, uint32_t(2)); }); });
if (less(get(get(K_69771, NM(191), SITE(102300)), NM(223), SITE(102301)), Value(0.02), 1)) {
{ double e_69779 = 0.0;
for (; (e_69779 < 6.0); (e_69779 = (e_69779 + 1.0))) {
(void)({ const Value t151254 = P15_69774; ({ const Value t151255[] = {Value(((a2_69776 + 3.0) + (e_69779 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t151254, NM(286), SITE(102302), t151255, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t151256(listed({Value(34.0), Value(41.0)})); t151256.next();) { Value a2_69780 = t151256.now();
{
(void)({ const Value t151257 = P15_69774; ({ const Value t151258[] = {a2_69780, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t151257, NM(284), SITE(102303), t151258, uint32_t(5)); }); });
(void)({ const Value t151259 = P15_69774; ({ const Value t151260[] = {({ const Value t151261 = global(NM(174), SITE(102304)); ({ const Value t151262[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11237, "", 2, {a2_69780}, 2))}; invoke(t151261, NM(130), SITE(102305), t151262, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t151259, NM(274), SITE(102306), t151260, uint32_t(2)); }); });
}
}
(void)({ const Value t151263 = K_69771; ({ const Value t151264[] = {({ Obj* t151265 = object(4); copyInto(t151265, i_69772); t151265->put(NM(78), Value((num(get(i_69772, NM(78), SITE(102307))) - 16.0))); t151265->put(NM(140), get(i_69772, NM(136), SITE(102308))); t151265->put(NM(157), get(T5_69773, NM(157), SITE(102309))); Value{t151265}; }), TX(6650), made(SHAPE(1286), {Value(10.0), Value(30.0), listed({listed({TX(7936), TX(7937)}), listed({TX(7937), TX(7936)})})})}; invoke(t151263, NM(1482), SITE(102310), t151264, uint32_t(3)); }); });
(void)({ const Value t151266 = P15_69774; ({ const Value t151267[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t151266, NM(275), SITE(102311), t151267, uint32_t(3)); }); });
return undefined;
}
// swather 71649
Value w11369(const Call& c) { Globals& G = *now_; (void)c;     Value K_70493 = c[0]; Value q2_70494 = c[1]; Value T5_70495 = c[2]; 
Value g_70496 = ({ const Value t152930[] = {K_70493, Value(150.0), Value(1.9), Value((num(({ const Value t152931 = T5_70495; ({ const Value t152932[] = {Value(1.0)}; invoke(t152931, NM(157), SITE(103384), t152932, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t152930, uint32_t(4)); }); Value d_70497 = ({ const Value t152933 = get(g_70496, NM(144), SITE(103385)); truthy(t152933) ? t152933 : Value(1.0); }); Value X_70498 = ({ Value t152934 = get(q2_70494, NM(78), SITE(103386)); add(t152934, get(g_70496, NM(7), SITE(103387))); }); const Value t152937 = listOf(({ const Value t152935 = T5_70495; ({ const Value t152936[] = {X_70498}; invoke(t152935, NM(54), SITE(103388), t152936, uint32_t(1)); }); })); Value x_70499 = element(t152937, 0.0); Value y_70500 = element(t152937, 1.0); Value P15_70501 = ({ Value t152939 = ({ Obj* t152938 = object(3); copyInto(t152938, T5_70495); t152938->put(NM(7), x_70499); t152938->put(NM(8), y_70500); Value{t152938}; }); f139(K_70493, t152939, made(SHAPE(210), {d_70497})); });
(void)({ const Value t152940 = T5_70495; ({ const Value t152941[] = {x_70499, y_70500, Value(3.0)}; invoke(t152940, NM(340), SITE(103389), t152941, uint32_t(3)); }); });
(void)({ const Value t152942 = P15_70501; ({ const Value t152943[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t152942, NM(112), SITE(103390), t152943, uint32_t(5)); }); });
(void)({ const Value t152944 = P15_70501; ({ const Value t152945[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t152944, NM(112), SITE(103391), t152945, uint32_t(5)); }); });
(void)({ const Value t152946 = P15_70501; ({ const Value t152947[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t152946, NM(112), SITE(103392), t152947, uint32_t(5)); }); });
(void)({ const Value t152948 = P15_70501; ({ const Value t152949[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t152948, NM(261), SITE(103393), t152949, uint32_t(4)); }); });
(void)({ const Value t152950 = P15_70501; ({ const Value t152951[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t152950, NM(261), SITE(103394), t152951, uint32_t(4)); }); });
(void)({ const Value t152952 = P15_70501; ({ const Value t152953[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t152952, NM(112), SITE(103395), t152953, uint32_t(5)); }); });
double w_70502 = (num(get(K_70493, NM(153), SITE(103396))) * 3.0);
(void)({ const Value t152954 = P15_70501; ({ const Value t152955[] = {({ const Value t152956 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t152957[] = {Value(function(w11370, "", 1, {Value(w_70502)}, 2))}; invoke(t152956, NM(16), SITE(103397), t152957, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t152954, NM(275), SITE(103398), t152955, uint32_t(3)); }); });
return undefined;
}
// irontower 72099
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70783 = c[0]; Value i_70784 = c[1]; Value T5_70785 = c[2]; 
Value P15_70786 = ({ const Value t153681[] = {K_70783, T5_70785}; call(G.kit4_2338, undefined, t153681, uint32_t(2)); }); Value d_70787 = get(get(K_70783, NM(191), SITE(103860)), NM(223), SITE(103861)); Value q2_70788 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_70789 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t153682 = P15_70786; ({ const Value t153683[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_70789}; invoke(t153682, NM(112), SITE(103862), t153683, uint32_t(5)); }); });
(void)({ const Value t153684 = P15_70786; ({ const Value t153685[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_70789}; invoke(t153684, NM(112), SITE(103863), t153685, uint32_t(5)); }); });
(void)({ const Value t153686 = P15_70786; ({ const Value t153687[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_70784, NM(136), SITE(103864))}; invoke(t153686, NM(283), SITE(103865), t153687, uint32_t(9)); }); });
(void)({ const Value t153688 = P15_70786; ({ const Value t153689[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t153690 = P15_70786; ({ const Value t153691[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t153690, NM(278), SITE(103866), t153691, uint32_t(1)); }); })}; invoke(t153688, NM(274), SITE(103867), t153689, uint32_t(2)); }); });
(void)({ const Value t153692 = P15_70786; ({ const Value t153693[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_70784, NM(136), SITE(103868)), Value(3.0))}; invoke(t153692, NM(283), SITE(103869), t153693, uint32_t(9)); }); });
(void)({ const Value t153694[] = {K_70783, P15_70786, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2343, undefined, t153694, uint32_t(5)); });
(void)({ const Value t153695 = P15_70786; ({ const Value t153696[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_70789}; invoke(t153695, NM(112), SITE(103870), t153696, uint32_t(5)); }); });
(void)({ const Value t153697 = P15_70786; ({ const Value t153698[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_70784, NM(136), SITE(103871)), Value(5.0)), made(SHAPE(454), {Value(1.0)})}; invoke(t153697, NM(283), SITE(103872), t153698, uint32_t(10)); }); });

(void)f11415((-1.0), P15_70786, K_70783, i_70784, q2_70788);
(void)f11415(1.0, P15_70786, K_70783, i_70784, q2_70788);
(void)({ const Value t153699 = P15_70786; ({ const Value t153700[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_70788}; invoke(t153699, NM(112), SITE(103873), t153700, uint32_t(5)); }); });
(void)({ const Value t153701 = P15_70786; ({ const Value t153702[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_70788}; invoke(t153701, NM(112), SITE(103874), t153702, uint32_t(5)); }); });
{
Value o_70801 = ({ const Value t153703[] = {Value(14.0), Value(function(w11418, "", 1, {}, 2))}; call(G.ring_2347, undefined, t153703, uint32_t(2)); }); Value n3_70802 = ({ const Value t153704 = o_70801; ({ const Value t153705[] = {Value(function(w11419, "", 1, {}, 2))}; invoke(t153704, NM(16), SITE(103875), t153705, uint32_t(1)); }); });
(void)({ const Value t153706 = P15_70786; ({ const Value t153707[] = {({ Arr* t153708 = array(2); spread(t153708, o_70801); spread(t153708, ({ const Value t153710 = ({ const Value t153709 = n3_70802; invoke(t153709, NM(231), SITE(103876), nullptr, uint32_t(0)); }); invoke(t153710, NM(221), SITE(103877), nullptr, uint32_t(0)); })); Value{t153708}; }), ({ const Value t153711 = K_70783; ({ const Value t153712[] = {({ const Value t153713 = K_70783; ({ const Value t153714[] = {({ const Value t153715 = K_70783; ({ const Value t153716[] = {get(i_70784, NM(138), SITE(103878)), ({ const Value t153717 = get(K_70783, NM(191), SITE(103879)); ({ const Value t153718[] = {q2_70788}; invoke(t153717, NM(296), SITE(103880), t153718, uint32_t(1)); }); })}; invoke(t153715, NM(312), SITE(103881), t153716, uint32_t(2)); }); }), get(get(K_70783, NM(191), SITE(103882)), NM(79), SITE(103883)), Value(0.3)}; invoke(t153713, NM(263), SITE(103884), t153714, uint32_t(3)); }); }), Value(0.4)}; invoke(t153711, NM(262), SITE(103885), t153712, uint32_t(2)); }); }), Value(false)}; invoke(t153706, NM(274), SITE(103886), t153707, uint32_t(3)); }); });
(void)({ const Value t153719 = P15_70786; ({ const Value t153720[] = {o_70801, n3_70802, Value(18.0), q2_70788, Value(1.0)}; invoke(t153719, NM(285), SITE(103887), t153720, uint32_t(5)); }); });
}
(void)({ const Value t153721 = P15_70786; ({ const Value t153722[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_70788}; invoke(t153721, NM(112), SITE(103888), t153722, uint32_t(5)); }); });
(void)({ const Value t153723 = P15_70786; ({ const Value t153724[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_70788, Value(1.6)}; invoke(t153723, NM(275), SITE(103889), t153724, uint32_t(3)); }); });
(void)f11412(P15_70786, q2_70788);
if (less(d_70787, Value(0.02), 1)) {
{
(void)({ const Value t153725[] = {K_70783, P15_70786, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2343, undefined, t153725, uint32_t(5)); });
double u_70806 = (Jmod(num(get(K_70783, NM(153), SITE(103890))), 60.0) / 60.0);
{ double e_70807 = 0.0;
for (; (e_70807 < 34.0); (e_70807 = (e_70807 + 1.0))) {
{
double y_70808 = (160.0 * num(({ const Value t153727[] = {Value(e_70807), Value(3.0)}; call(G.hash_259, undefined, t153727, uint32_t(2)); }))); double v_70809 = std::sin(({ double t153730 = ({ Value t153729 = get(K_70783, NM(153), SITE(103891)); (num(t153729) * (2.0 + (2.0 * num(({ const Value t153728[] = {Value(e_70807), Value(5.0)}; call(G.hash_259, undefined, t153728, uint32_t(2)); }))))); }); (t153730 + (e_70807 * 2.1)); }));
if (((u_70806 < 0.5) && (v_70809 > 0.2))) {
(void)({ const Value t153731 = P15_70786; ({ const Value t153732[] = {Value(({ double t153734 = ((num(({ const Value t153733[] = {Value(e_70807), Value(4.0)}; call(G.hash_259, undefined, t153733, uint32_t(2)); })) - 0.5) * 2.0); (t153734 * num(f11414(y_70808))); })), Value(y_70808), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t153737 = ((v_70809 - 0.2) * num(({ const Value t153735[] = {Value(u_70806), Value(0.0), Value(0.05)}; call(G.ease_258, undefined, t153735, uint32_t(3)); }))); (t153737 * (1.0 - num(({ const Value t153736[] = {Value(u_70806), Value(0.42), Value(0.5)}; call(G.ease_258, undefined, t153736, uint32_t(3)); })))); }))}; invoke(t153731, NM(286), SITE(103892), t153732, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t153738 = P15_70786; ({ const Value t153739[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t153738, NM(286), SITE(103893), t153739, uint32_t(5)); }); });
(void)({ const Value t153740 = P15_70786; ({ const Value t153741[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t153740, NM(288), SITE(103894), t153741, uint32_t(5)); }); });
}
}
(void)({ const Value t153742 = P15_70786; ({ const Value t153743[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_70789}; invoke(t153742, NM(112), SITE(103895), t153743, uint32_t(5)); }); });
(void)({ const Value t153744 = P15_70786; ({ const Value t153745[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_70789}; invoke(t153744, NM(112), SITE(103896), t153745, uint32_t(5)); }); });
(void)({ const Value t153746 = P15_70786; ({ const Value t153747[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_70789}; invoke(t153746, NM(112), SITE(103897), t153747, uint32_t(5)); }); });
(void)({ const Value t153748 = P15_70786; ({ const Value t153749[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_70789, Value(false)}; invoke(t153748, NM(274), SITE(103898), t153749, uint32_t(3)); }); });
(void)({ const Value t153750 = P15_70786; ({ const Value t153751[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t153750, NM(112), SITE(103899), t153751, uint32_t(5)); }); });
(void)({ const Value t153752[] = {K_70783, P15_70786, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2343, undefined, t153752, uint32_t(5)); });
for (Walk t153753(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t153753.next();) { Value a2_70810 = t153753.now();
(void)({ const Value t153754[] = {P15_70786, a2_70810, Value(0.0), Value(10.0), Value(double(i32(num(a2_70810)) & i32(15.0)))}; call(G.palm2_2022, undefined, t153754, uint32_t(5)); });
}
return undefined;
}
// warm10 72758
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value e_71066 = c[0]; 
return ({ const Value t154504 = ({ const Value t154503[] = {e_71066}; call(G.day9_2358, undefined, t154503, uint32_t(1)); }); !truthy(t154504) ? t154504 : Value(less(get(get(e_71066, NM(150), SITE(104374)), NM(134), SITE(104375)), Value(9.0), 1)); });
}
// fever 73260
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71225 = c[0]; 
Value L3_71227 = Value(array()); Value W9_71228 = listed({({ const Value t154678[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2373, undefined, t154678, uint32_t(6)); })}); double n3_71229 = 6.0;
{ double i_71231 = 0.0;
for (; (i_71231 < n3_71229); (i_71231 = (i_71231 + 1.0))) {
{
double u_71232 = (((i_71231 / (n3_71229 - 1.0)) * 2.0) - 1.0); double x_71233 = (u_71232 * 0.36); double y_71234 = ((0.62 + (0.28 * num(({ const Value t154680[] = {s2_71225, Value(i_71231), Value(5.0)}; call(G.hash_259, undefined, t154680, uint32_t(3)); })))) - (0.1 * std::fabs(u_71232)));
(void)({ const Value t154681 = W9_71228; ({ const Value t154682[] = {({ const Value t154683[] = {Value(0.02), Value(0.34), Value((x_71233 * 0.6)), Value((y_71234 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2373, undefined, t154683, uint32_t(6)); }), ({ const Value t154684[] = {Value((x_71233 * 0.6)), Value((y_71234 - 0.12)), Value(x_71233), Value(y_71234), Value(0.01), Value(0.005)}; call(G.stick2_2373, undefined, t154684, uint32_t(6)); })}; invoke(t154681, NM(2), SITE(104418), t154682, uint32_t(2)); }); });
(void)({ const Value t154685 = L3_71227; ({ const Value t154686[] = {({ const Value t154687[] = {Value(({ double t154688 = (num(s2_71225) * 9.0); (t154688 + i_71231); })), Value(x_71233), Value(y_71234), Value((0.17 + (0.08 * num(f11492((20.0 + i_71231), s2_71225))))), Value((0.1 + (0.05 * num(f11492((30.0 + i_71231), s2_71225))))), Value(7.0)}; call(G.cushion_2375, undefined, t154687, uint32_t(6)); })}; invoke(t154685, NM(2), SITE(104419), t154686, uint32_t(1)); }); });
}
} }
return ({ const Value t154689[] = {({ const Value t154690[] = {L3_71227, W9_71228}; call(G.many2_2372, undefined, t154690, uint32_t(2)); }), G.ball2_2378}; call(G.far3_2376, undefined, t154689, uint32_t(2)); });
}
// cheetah 73830
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value K_71606 = c[0]; Value q2_71607 = c[1]; Value T5_71608 = c[2]; 
Value P15_71609 = ({ const Value t155216[] = {K_71606, q2_71607, T5_71608}; call(G.straight2_2415, undefined, t155216, uint32_t(3)); });
(void)({ const Value t155217 = P15_71609; ({ const Value t155218[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t155219 = T5_71608; ({ const Value t155220[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t155219, NM(181), SITE(104650), t155220, uint32_t(1)); }); })}; invoke(t155217, NM(274), SITE(104651), t155218, uint32_t(2)); }); });
(void)({ const Value t155221 = K_71606; ({ const Value t155222[] = {TX(8101), get(q2_71607, NM(78), SITE(104652)), get(q2_71607, NM(138), SITE(104653)), made(SHAPE(1790), {Value((less(({ const Value t155223 = T5_71608; ({ const Value t155224[] = {Value(3.0)}; invoke(t155223, NM(157), SITE(104654), t155224, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t155225 = P15_71609; ({ const Value t155226[] = {Value(0.92)}; invoke(t155225, NM(270), SITE(104655), t155226, uint32_t(1)); }); }), Value((num(get(K_71606, NM(153), SITE(104656))) * 0.7))})}; invoke(t155221, NM(986), SITE(104657), t155222, uint32_t(4)); }); });
return undefined;
}
// r 75413
Value f11746(double n3_72467, Value i_72457) { Globals& G = *now_; 
return ({ const Value t158033[] = {get(i_72457, NM(136), SITE(106526)), Value(n3_72467)}; call(G.hash_259, undefined, t158033, uint32_t(2)); });
}
// sheen 76610
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value K_73128 = c[0]; 
const Value t159566 = K_73128; needObject(t159566); Value c2_73129 = get(t159566, NM(159), SITE(107344)); Value L3_73130 = get(t159566, NM(191), SITE(107345)); Value css12_73131 = get(t159566, NM(262), SITE(107346)); Value mixc17_73132 = get(t159566, NM(263), SITE(107347));
if (truthy(get(K_73128, NM(3099), SITE(107348)))) {
return get(K_73128, NM(3099), SITE(107349));
}
double w_73133 = ({ Value t159567 = get(K_73128, NM(326), SITE(107350)); (num(t159567) - num(get(get(K_73128, NM(112), SITE(107351)), NM(7), SITE(107352)))); }); Value o_73134 = (less(get(get(get(K_73128, NM(346), SITE(107361)), NM(291), SITE(107362)), NM(349), SITE(107363)), Value((-0.03)), 1) ? get(get(K_73128, NM(346), SITE(107353)), NM(291), SITE(107354)) : ((less(get(get(get(K_73128, NM(346), SITE(107357)), NM(350), SITE(107358)), NM(349), SITE(107359)), Value(0.0), 1) && less(get(L3_73130, NM(351), SITE(107360)), Value(0.4), 1)) ? get(get(K_73128, NM(346), SITE(107355)), NM(350), SITE(107356)) : null)); Value base10_73135 = ({ const Value t159568[] = {({ const Value t159569[] = {get(L3_73130, NM(302), SITE(107364)), get(L3_73130, NM(13), SITE(107365)), Value(0.3)}; call(mixc17_73132, undefined, t159569, uint32_t(3)); }), ({ const Value t159570 = L3_73130; ({ const Value t159571[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t159570, NM(296), SITE(107366), t159571, uint32_t(1)); }); }), Value(0.16)}; call(mixc17_73132, undefined, t159568, uint32_t(3)); });
double d_73136 = (truthy(o_73134) ? ({ Value t159574 = get(o_73134, NM(352), SITE(107367)); (num(t159574) - (num(({ const Value t159572 = get(K_73128, NM(149), SITE(107368)); ({ const Value t159573[] = {get(K_73128, NM(78), SITE(107369))}; invoke(t159572, NM(437), SITE(107370), t159573, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_73136 = ({ double t159577 = d_73136; (t159577 - ({ double t159576 = G.TAU40_2481; (t159576 * Jround(({ double t159575 = d_73136; (t159575 / G.TAU40_2481); }))); })); }));
if ((std::fabs(d_73136) > 1.2)) {
return ({ const Value t159579 = ({ const Value t159578[] = {base10_73135}; call(css12_73131, undefined, t159578, uint32_t(1)); }); set(K_73128, NM(3099), t159579, SITE(107371)); t159579; });
}
Value x_73137 = ({ Value t159582 = add(get(get(K_73128, NM(112), SITE(107372)), NM(7), SITE(107373)), Value((w_73133 / 2.0))); add(t159582, Value(({ Value t159581 = get(K_73128, NM(201), SITE(107374)); (num(t159581) * std::tan(num(({ const Value t159580[] = {Value(d_73136), Value((-1.2)), Value(1.2)}; call(G.clamp4_255, undefined, t159580, uint32_t(3)); })))); }))); }); Value g_73138 = ({ const Value t159583 = c2_73129; ({ const Value t159584[] = {Value((num(x_73137) - 170.0)), Value(0.0), add(x_73137, Value(170.0)), Value(0.0)}; invoke(t159583, NM(294), SITE(107375), t159584, uint32_t(4)); }); }); double a2_73139 = ({ double t159585 = (1.0 - (0.9 * num(get(get(K_73128, NM(150), SITE(107376)), NM(206), SITE(107377))))); (t159585 * (equal(o_73134, get(get(K_73128, NM(346), SITE(107380)), NM(291), SITE(107381))) ? (0.3 + (0.6 * num(get(L3_73130, NM(1351), SITE(107378))))) : (0.4 * num(get(o_73134, NM(224), SITE(107379)))))); }); Value hot3_73140 = (equal(o_73134, get(get(K_73128, NM(346), SITE(107384)), NM(291), SITE(107385))) ? ({ const Value t159586[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_73130, NM(239), SITE(107382)), get(L3_73130, NM(1351), SITE(107383))}; call(mixc17_73132, undefined, t159586, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t159587 = g_73138; ({ const Value t159588[] = {Value(0.0), ({ const Value t159589[] = {base10_73135}; call(css12_73131, undefined, t159589, uint32_t(1)); })}; invoke(t159587, NM(45), SITE(107386), t159588, uint32_t(2)); }); });
(void)({ const Value t159590 = g_73138; ({ const Value t159591[] = {Value(0.36), ({ const Value t159592[] = {({ const Value t159593[] = {base10_73135, hot3_73140, Value((a2_73139 * 0.3))}; call(mixc17_73132, undefined, t159593, uint32_t(3)); })}; call(css12_73131, undefined, t159592, uint32_t(1)); })}; invoke(t159590, NM(45), SITE(107387), t159591, uint32_t(2)); }); });
(void)({ const Value t159594 = g_73138; ({ const Value t159595[] = {Value(0.5), ({ const Value t159596[] = {({ const Value t159597[] = {base10_73135, hot3_73140, Value(a2_73139)}; call(mixc17_73132, undefined, t159597, uint32_t(3)); })}; call(css12_73131, undefined, t159596, uint32_t(1)); })}; invoke(t159594, NM(45), SITE(107388), t159595, uint32_t(2)); }); });
(void)({ const Value t159598 = g_73138; ({ const Value t159599[] = {Value(0.64), ({ const Value t159600[] = {({ const Value t159601[] = {base10_73135, hot3_73140, Value((a2_73139 * 0.3))}; call(mixc17_73132, undefined, t159601, uint32_t(3)); })}; call(css12_73131, undefined, t159600, uint32_t(1)); })}; invoke(t159598, NM(45), SITE(107389), t159599, uint32_t(2)); }); });
(void)({ const Value t159602 = g_73138; ({ const Value t159603[] = {Value(1.0), ({ const Value t159604[] = {base10_73135}; call(css12_73131, undefined, t159604, uint32_t(1)); })}; invoke(t159602, NM(45), SITE(107390), t159603, uint32_t(2)); }); });
return ({ const Value t159605 = g_73138; set(K_73128, NM(3099), t159605, SITE(107391)); t159605; });
}
// kite 78252
Value w12007(const Call& c) { (void)c;     Value K_73929 = c[0]; Value q2_73930 = c[1]; Value T5_73931 = c[2]; 
const Value t161933 = T5_73931; needObject(t161933); Value m3_73932 = get(t161933, NM(264), SITE(108925)); const Value t161934 = K_73929; needObject(t161934); Value c2_73933 = get(t161934, NM(159), SITE(108926)); Value time_73934 = get(t161934, NM(153), SITE(108927)); Value x12_73935 = ({ Value t161935 = get(T5_73931, NM(7), SITE(108928)); add(t161935, Value(((9.0 + (1.5 * std::sin((num(time_73934) * 0.31)))) * num(m3_73932)))); }); double y12_73936 = ({ Value t161937 = add(get(get(K_73929, NM(112), SITE(108929)), NM(8), SITE(108930)), Value(96.0)); Jmax(num(t161937), ({ Value t161936 = get(T5_73931, NM(8), SITE(108931)); (num(t161936) - ((17.0 + (1.2 * std::sin((num(time_73934) * 0.47)))) * num(m3_73932))); })); }); double a2_73937 = ((-0.3) + (0.16 * std::sin((num(time_73934) * 0.8)))); double s2_73938 = Jmax((1.5 * num(m3_73932)), 7.0);
for (Walk t161938(listed({Value(0.0), Value(1.0)})); t161938.next();) { Value e_73939 = t161938.now();
(void)({ const Value t161939 = K_73929; ({ const Value t161940[] = {({ Value t161941 = get(q2_73930, NM(78), SITE(108932)); add(t161941, Value((num(e_73939) * 0.9))); }), get(q2_73930, NM(138), SITE(108933)), ({ Obj* t161942 = object(4); copyInto(t161942, ({ const Value t161943 = K_73929; ({ const Value t161944[] = {add(get(q2_73930, NM(140), SITE(108934)), e_73939)}; invoke(t161943, NM(378), SITE(108935), t161944, uint32_t(1)); }); })); t161942->put(NM(163), Value(0.7)); t161942->put(NM(143), (truthy(e_73939) ? TX(1063) : TX(70))); t161942->put(NM(144), Value(1.0)); Value{t161942}; })}; invoke(t161939, NM(156), SITE(108936), t161940, uint32_t(3)); }); });
}
(void)({ const Value t161945 = c2_73933; invoke(t161945, NM(179), SITE(108937), nullptr, uint32_t(0)); });
(void)({ const Value t161946 = c2_73933; ({ const Value t161947[] = {({ Value t161948 = get(T5_73931, NM(7), SITE(108938)); add(t161948, Value((0.3 * num(m3_73932)))); }), Value(({ Value t161949 = get(T5_73931, NM(8), SITE(108939)); (num(t161949) - (0.8 * num(m3_73932))); }))}; invoke(t161946, NM(186), SITE(108940), t161947, uint32_t(2)); }); });
(void)({ const Value t161950 = c2_73933; ({ const Value t161951[] = {Value(({ double t161952 = (num(add(get(T5_73931, NM(7), SITE(108941)), x12_73935)) / 2.0); (t161952 + (2.0 * num(m3_73932))); })), Value(({ double t161953 = (num(add(get(T5_73931, NM(8), SITE(108942)), Value(y12_73936))) / 2.0); (t161953 + (3.0 * num(m3_73932))); })), x12_73935, Value(y12_73936)}; invoke(t161950, NM(242), SITE(108943), t161951, uint32_t(4)); }); });
(void)({ const Value t161956 = ({ const Value t161954 = K_73929; ({ const Value t161955[] = {get(get(K_73929, NM(191), SITE(108944)), NM(49), SITE(108945)), Value(0.4)}; invoke(t161954, NM(262), SITE(108946), t161955, uint32_t(2)); }); }); set(c2_73933, NM(178), t161956, SITE(108947)); t161956; });
(void)({ const double t161957 = 0.7; set(c2_73933, NM(182), Value(t161957), SITE(108948)); t161957; });
(void)({ const Value t161958 = c2_73933; invoke(t161958, NM(183), SITE(108949), nullptr, uint32_t(0)); });
(void)({ const Value t161959 = c2_73933; invoke(t161959, NM(35), SITE(108950), nullptr, uint32_t(0)); });
(void)({ const Value t161960 = c2_73933; ({ const Value t161961[] = {x12_73935, Value(y12_73936)}; invoke(t161960, NM(200), SITE(108951), t161961, uint32_t(2)); }); });
(void)({ const Value t161962 = c2_73933; ({ const Value t161963[] = {Value(a2_73937)}; invoke(t161962, NM(597), SITE(108952), t161963, uint32_t(1)); }); });
(void)({ const Value t161964 = c2_73933; invoke(t161964, NM(179), SITE(108953), nullptr, uint32_t(0)); });
(void)({ const Value t161965 = c2_73933; ({ const Value t161966[] = {Value(0.0), Value((-s2_73938))}; invoke(t161965, NM(186), SITE(108954), t161966, uint32_t(2)); }); });
(void)({ const Value t161967 = c2_73933; ({ const Value t161968[] = {Value((s2_73938 * 1.5)), Value(((-s2_73938) * 0.3)), Value((s2_73938 * 1.2)), Value((s2_73938 * 0.5))}; invoke(t161967, NM(242), SITE(108955), t161968, uint32_t(4)); }); });
(void)({ const Value t161969 = c2_73933; ({ const Value t161970[] = {Value((s2_73938 * 0.4)), Value((s2_73938 * 0.1)), Value(0.0), Value((s2_73938 * 0.7))}; invoke(t161969, NM(242), SITE(108956), t161970, uint32_t(4)); }); });
(void)({ const Value t161971 = c2_73933; ({ const Value t161972[] = {Value(((-s2_73938) * 0.4)), Value((s2_73938 * 0.1)), Value(((-s2_73938) * 1.2)), Value((s2_73938 * 0.5))}; invoke(t161971, NM(242), SITE(108957), t161972, uint32_t(4)); }); });
(void)({ const Value t161973 = c2_73933; ({ const Value t161974[] = {Value(((-s2_73938) * 1.5)), Value(((-s2_73938) * 0.3)), Value(0.0), Value((-s2_73938))}; invoke(t161973, NM(242), SITE(108958), t161974, uint32_t(4)); }); });
(void)({ const Value t161982 = ({ const Value t161975 = K_73929; ({ const Value t161976[] = {({ const Value t161977 = get(K_73929, NM(191), SITE(108959)); ({ const Value t161978[] = {({ Value t161981 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t161981, double(i32((num(({ const Value t161979 = T5_73931; ({ const Value t161980[] = {Value(3.0)}; invoke(t161979, NM(157), SITE(108960), t161980, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t161977, NM(296), SITE(108961), t161978, uint32_t(1)); }); }), Value(0.95)}; invoke(t161975, NM(262), SITE(108962), t161976, uint32_t(2)); }); }); set(c2_73933, NM(27), t161982, SITE(108963)); t161982; });
(void)({ const Value t161983 = c2_73933; invoke(t161983, NM(181), SITE(108964), nullptr, uint32_t(0)); });
(void)({ const Value t161986 = ({ const Value t161984 = K_73929; ({ const Value t161985[] = {get(K_73929, NM(49), SITE(108965)), Value(0.7)}; invoke(t161984, NM(262), SITE(108966), t161985, uint32_t(2)); }); }); set(c2_73933, NM(178), t161986, SITE(108967)); t161986; });
(void)({ const Value t161987 = c2_73933; invoke(t161987, NM(183), SITE(108968), nullptr, uint32_t(0)); });
(void)({ const Value t161988 = c2_73933; invoke(t161988, NM(179), SITE(108969), nullptr, uint32_t(0)); });
(void)({ const Value t161989 = c2_73933; ({ const Value t161990[] = {Value(0.0), Value((s2_73938 * 0.7))}; invoke(t161989, NM(186), SITE(108970), t161990, uint32_t(2)); }); });
{ double e_73940 = 1.0;
for (; (e_73940 < 9.0); (e_73940 = (e_73940 + 1.0))) {
(void)({ const Value t161992 = c2_73933; ({ const Value t161993[] = {Value(((std::sin(({ double t161994 = (num(time_73934) * 3.0); (t161994 + e_73940); })) * s2_73938) * 0.14)), Value((s2_73938 * (0.7 + (e_73940 * 0.3))))}; invoke(t161992, NM(185), SITE(108971), t161993, uint32_t(2)); }); });
} }
(void)({ const Value t161995 = c2_73933; invoke(t161995, NM(183), SITE(108972), nullptr, uint32_t(0)); });
(void)({ const Value t161996 = c2_73933; invoke(t161996, NM(40), SITE(108973), nullptr, uint32_t(0)); });
return undefined;
}
// netmenders 78474
Value w12023(const Call& c) { Globals& G = *now_; (void)c;     Value K_74090 = c[0]; Value q2_74091 = c[1]; Value T5_74092 = c[2]; 
Value P15_74093 = ({ const Value t162382[] = {K_74090, get(T5_74092, NM(7), SITE(109285)), get(T5_74092, NM(8), SITE(109286)), get(T5_74092, NM(264), SITE(109287)), get(T5_74092, NM(268), SITE(109288))}; call(G.pen5_2492, undefined, t162382, uint32_t(5)); });
(void)({ const Value t162383 = P15_74093; ({ const Value t162384[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t162385 = T5_74092; ({ const Value t162386[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t162385, NM(181), SITE(109289), t162386, uint32_t(1)); }); })}; invoke(t162383, NM(512), SITE(109290), t162384, uint32_t(2)); }); });
if (less(get(T5_74092, NM(264), SITE(109291)), Value(3.0), 1)) {
{
Value l_74094 = Value(array());
{ double e_74098 = 1.0;
for (; (e_74098 < 14.0); (e_74098 = (e_74098 + 1.0))) {
{
double a2_74099 = ((-1.6) + (e_74098 * 0.243)); Value b_74100 = ({ const Value t162388[] = {Value((a2_74099 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_255, undefined, t162388, uint32_t(3)); }); Value d_74101 = ({ const Value t162389[] = {Value((a2_74099 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_255, undefined, t162389, uint32_t(3)); });
(void)({ const Value t162390 = l_74094; ({ const Value t162391[] = {listed({listed({Value(a2_74099), Value(0.1)}), listed({Value((num(add(Value(a2_74099), b_74100)) / 2.0)), Value(Jmin(f12024((num(add(Value(a2_74099), b_74100)) / 2.0)), 0.55))})}), listed({listed({Value(a2_74099), Value(0.1)}), listed({Value((num(add(Value(a2_74099), d_74101)) / 2.0)), Value(Jmin(f12024((num(add(Value(a2_74099), d_74101)) / 2.0)), 0.55))})})}; invoke(t162390, NM(2), SITE(109292), t162391, uint32_t(2)); }); });
}
} }
(void)({ const Value t162392 = P15_74093; ({ const Value t162393[] = {l_74094, ({ const Value t162394 = K_74090; ({ const Value t162395[] = {G.BLACK11_2484, Value(0.22)}; invoke(t162394, NM(262), SITE(109293), t162395, uint32_t(2)); }); }), Value(0.6)}; invoke(t162392, NM(275), SITE(109294), t162393, uint32_t(3)); }); });
}
}
for (Walk t162396(listed({Value((-2.2)), Value(2.3)})); t162396.next();) { Value a2_74102 = t162396.now();
(void)({ const Value t162397[] = {K_74090, add(get(q2_74091, NM(78), SITE(109295)), a2_74102), get(q2_74091, NM(138), SITE(109296)), ({ Value t162398 = get(q2_74091, NM(140), SITE(109297)); add(t162398, Value((less(a2_74102, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(969), Value((less(a2_74102, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2541, undefined, t162397, uint32_t(5)); });
}
return undefined;
}
// toddy 78952
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74230 = c[0]; 
double b_74231 = ((num(({ const Value t162780[] = {s2_74230, Value(1.0)}; call(G.hash_259, undefined, t162780, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_74232 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_74231)), Value(0.4)}), listed({Value(((-0.013) + b_74231)), Value(0.84)}), listed({Value((0.013 + b_74231)), Value(0.84)}), listed({Value((0.012 + b_74231)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_74233 = listed({bark2_74232, ({ const Value t162781[] = {s2_74230, Value(b_74231), Value(0.87), Value(0.13)}; call(G.fan_2572, undefined, t162781, uint32_t(4)); }), ({ const Value t162782[] = {add(s2_74230, Value(3.0)), Value((b_74231 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2572, undefined, t162782, uint32_t(5)); }), ({ const Value t162783[] = {add(s2_74230, Value(5.0)), Value((b_74231 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2572, undefined, t162783, uint32_t(5)); })}); Value g_74234 = ({ const Value t162784[] = {m3_74233}; call(G.many3_2502, undefined, t162784, uint32_t(1)); });
(void)({ const Value t162785 = bark2_74232; set(g_74234, NM(229), t162785, SITE(109559)); t162785; });
(void)({ const double t162786 = 13.0; set(g_74234, NM(1456), Value(t162786), SITE(109560)); t162786; });
(void)({ const Value t162787 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_74231)), Value(0.74)}), listed({Value(((-0.12) + b_74231)), Value(0.8)}), listed({Value(((-0.11) + b_74231)), Value(0.92)}), listed({Value(b_74231), Value(1.0)}), listed({Value((0.11 + b_74231)), Value(0.92)}), listed({Value((0.12 + b_74231)), Value(0.8)}), listed({Value((0.012 + b_74231)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_74234, NM(362), t162787, SITE(109561)); t162787; });
return g_74234;
}
// function 80283
Value w12127(const Call& c) { (void)c;     const Value t164609 = listOf(c[0]); Value x_74836 = element(t164609, 0.0); Value b_74837 = element(t164609, 1.0); 
return listed({x_74836, Value(Jmax((-0.2), num(b_74837)))});
}
// function 81468
Value w12210(const Call& c) { (void)c;   const Value K_75411 = c.fn->held_()[0]; const Value P15_75415 = c.fn->held_()[1];   
return f2749(K_75411, P15_75415, 0.0, 1.0);
}
// coralruins 81733
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value K_75619 = c[0]; Value i_75620 = c[1]; Value T5_75621 = c[2]; 
const Value t166789 = T5_75621; needObject(t166789); Value r_75622 = get(t166789, NM(157), SITE(111885)); Value P15_75623 = ({ const Value t166790[] = {K_75619, T5_75621, ({ const Value t166791[] = {T5_75621}; call(G.flip_2609, undefined, t166791, uint32_t(1)); }), Value(2.0)}; call(G.P02_2606, undefined, t166790, uint32_t(4)); }); Value st4_75624 = ({ const Value t166792 = T5_75621; ({ const Value t166793[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t166792, NM(269), SITE(111886), t166793, uint32_t(1)); }); }); Value dk_75625 = ({ const Value t166794 = K_75619; ({ const Value t166795[] = {({ const Value t166796 = K_75619; ({ const Value t166797[] = {G.BLACK13_2603, get(get(K_75619, NM(191), SITE(111887)), NM(79), SITE(111888)), Value(0.5)}; invoke(t166796, NM(263), SITE(111889), t166797, uint32_t(3)); }); }), Value(0.8)}; invoke(t166794, NM(262), SITE(111890), t166795, uint32_t(2)); }); });
(void)({ const Value t166798 = P15_75623; ({ const Value t166799[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_75624}; invoke(t166798, NM(274), SITE(111891), t166799, uint32_t(2)); }); });
for (Walk t166800(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t166800.next();) { const Value t166801 = listOf(t166800.now()); Value a2_75626 = element(t166801, 0.0); Value w_75627 = element(t166801, 1.0); Value h4_75628 = element(t166801, 2.0);
(void)({ const Value t166802 = P15_75623; ({ const Value t166803[] = {listed({listed({Value((num(a2_75626) - num(w_75627))), Value(0.0)}), listed({Value((num(a2_75626) - num(w_75627))), Value((num(h4_75628) - num(w_75627)))}), listed({Value((num(a2_75626) - (num(w_75627) * 0.7))), Value((num(h4_75628) - (num(w_75627) * 0.3)))}), listed({a2_75626, h4_75628}), listed({add(a2_75626, Value((num(w_75627) * 0.7))), Value((num(h4_75628) - (num(w_75627) * 0.3)))}), listed({add(a2_75626, w_75627), Value((num(h4_75628) - num(w_75627)))}), listed({add(a2_75626, w_75627), Value(0.0)})}), dk_75625}; invoke(t166802, NM(274), SITE(111892), t166803, uint32_t(2)); }); });
}
(void)({ const Value t166804 = P15_75623; ({ const Value t166805[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_75624}; invoke(t166804, NM(112), SITE(111893), t166805, uint32_t(5)); }); });
{ double e_75629 = 0.0;
for (; (e_75629 < 3.0); (e_75629 = (e_75629 + 1.0))) {
(void)({ const Value t166807 = P15_75623; ({ const Value t166808[] = {Value(20.7), Value((5.0 + (e_75629 * 0.8))), Value(0.2), ({ const Value t166809 = T5_75621; ({ const Value t166810[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t166809, NM(269), SITE(111894), t166810, uint32_t(1)); }); })}; invoke(t166807, NM(261), SITE(111895), t166808, uint32_t(4)); }); });
} }
(void)({ const Value t166811 = P15_75623; ({ const Value t166812[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_75624}; invoke(t166811, NM(274), SITE(111896), t166812, uint32_t(2)); }); });
for (Walk t166813(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t166813.next();) { const Value t166814 = listOf(t166813.now()); Value a2_75630 = element(t166814, 0.0); Value b_75631 = element(t166814, 1.0); Value w_75632 = element(t166814, 2.0);
(void)({ const Value t166815 = P15_75623; ({ const Value t166816[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_75630, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_75630, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_75630, b_75631})})}), ({ const Value t166817 = T5_75621; ({ const Value t166818[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t166817, NM(269), SITE(111897), t166818, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_75632) * num(get(P15_75623, NM(264), SITE(111898))))))}; invoke(t166815, NM(275), SITE(111899), t166816, uint32_t(3)); }); });
}
(void)({ double t166822 = ({ Value t166819 = get(i_75620, NM(78), SITE(111900)); (num(t166819) - (num(get(P15_75623, NM(144), SITE(111901))) * 11.0)); }); Value t166823 = add(get(i_75620, NM(138), SITE(111902)), Value(0.4)); double t166824 = double(i32(num(get(i_75620, NM(136), SITE(111903)))) & i32(7.0)); Value t166825 = get(T5_75621, NM(269), SITE(111904)); Value t166826 = ({ 0.0; undefined; }); f2750(K_75619, TX(8135), Value(t166822), t166823, Value(12.0), Value(t166824), t166825, t166826, ({ const Value t166820 = P15_75623; ({ const Value t166821[] = {Value(3.4)}; invoke(t166820, NM(270), SITE(111905), t166821, uint32_t(1)); }); })); });
{ double e_75633 = 0.0;
for (; (e_75633 < 6.0); (e_75633 = (e_75633 + 1.0))) {
(void)({ const Value t166828 = P15_75623; ({ const Value t166829[] = {({ const Value t166830[] = {({ Value t166831 = get(i_75620, NM(136), SITE(111906)); add(t166831, Value(e_75633)); }), Value(((-18.0) + (e_75633 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2506, undefined, t166830, uint32_t(7)); }), ({ const Value t166832 = T5_75621; ({ const Value t166833[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t166832, NM(269), SITE(111907), t166833, uint32_t(1)); }); }), Value(false)}; invoke(t166828, NM(274), SITE(111908), t166829, uint32_t(3)); }); });
} }
(void)({ r_75622; undefined; });
return undefined;
}
// function 83910
Value w12415(const Call& c) { (void)c;     Value __76337 = c[0]; Value e_76338 = c[1]; 
return listed({Value(((-16.0) + (num(e_76338) * 4.0))), Value(2.4)});
}
// ground 84088
Value w12451(const Call& c) { Globals& G = *now_; (void)c;     Value d_76459 = c[0]; 
return ({ const Value t168746[] = {d_76459}; call(G.rice_2499, undefined, t168746, uint32_t(1)); });
}
// coco 85020
Value w12499(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169011[] = {Value(8.0), ({ const Value t169012[] = {G.palm4_2508}; call(G.mid3_2521, undefined, t169012, uint32_t(1)); })}; call(G.set7_2500, undefined, t169011, uint32_t(2)); });
}
// rocket2 85643
Value f12538(double y_76873, Value al_76874, double x_76875, Value c2_76855, Value P15_76861, Value T5_76854) { if (missing(x_76875)) x_76875 = 0.0; 
(void)({ const Value t169669 = c2_76855; invoke(t169669, NM(35), SITE(113541), nullptr, uint32_t(0)); });
(void)({ const Value t169670 = al_76874; set(c2_76855, NM(30), t169670, SITE(113542)); t169670; });
(void)({ const Value t169671 = P15_76861; ({ const Value t169672[] = {listed({listed({Value((x_76875 - 2.2)), Value(y_76873)}), listed({Value((x_76875 - 2.2)), Value((y_76873 + 26.0))}), listed({Value(x_76875), Value((y_76873 + 32.0))}), listed({Value((x_76875 + 2.2)), Value((y_76873 + 26.0))}), listed({Value((x_76875 + 2.2)), Value(y_76873)})}), ({ const Value t169673 = T5_76854; ({ const Value t169674[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t169673, NM(269), SITE(113543), t169674, uint32_t(1)); }); })}; invoke(t169671, NM(274), SITE(113544), t169672, uint32_t(2)); }); });
(void)({ const Value t169675 = P15_76861; ({ const Value t169676[] = {listed({listed({Value((x_76875 - 4.0)), Value(y_76873)}), listed({Value((x_76875 - 4.0)), Value((y_76873 + 15.0))}), listed({Value((x_76875 - 3.1)), Value((y_76873 + 17.0))}), listed({Value((x_76875 - 2.2)), Value((y_76873 + 15.0))}), listed({Value((x_76875 - 2.2)), Value(y_76873)})}), ({ const Value t169677 = T5_76854; ({ const Value t169678[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t169677, NM(269), SITE(113545), t169678, uint32_t(1)); }); })}; invoke(t169675, NM(274), SITE(113546), t169676, uint32_t(2)); }); });
(void)({ const Value t169679 = P15_76861; ({ const Value t169680[] = {listed({listed({Value((x_76875 + 4.0)), Value(y_76873)}), listed({Value((x_76875 + 4.0)), Value((y_76873 + 15.0))}), listed({Value((x_76875 + 3.1)), Value((y_76873 + 17.0))}), listed({Value((x_76875 + 2.2)), Value((y_76873 + 15.0))}), listed({Value((x_76875 + 2.2)), Value(y_76873)})}), ({ const Value t169681 = T5_76854; ({ const Value t169682[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t169681, NM(269), SITE(113547), t169682, uint32_t(1)); }); })}; invoke(t169679, NM(274), SITE(113548), t169680, uint32_t(2)); }); });
(void)({ const Value t169683 = c2_76855; invoke(t169683, NM(40), SITE(113549), nullptr, uint32_t(0)); });
return undefined;
}
// volley 86339
Value w12592(const Call& c) { Globals& G = *now_; (void)c;     Value K_77314 = c[0]; Value q2_77315 = c[1]; Value T5_77316 = c[2]; 
Value P15_77317 = ({ const Value t171275[] = {K_77314, T5_77316}; call(G.small6_2738, undefined, t171275, uint32_t(2)); }); Value t_77318 = get(K_77314, NM(153), SITE(114458)); double u_77319 = Jmod((num(t_77318) * 0.55), 1.0); double side7_77320 = double(i32(std::floor((num(t_77318) * 0.55))) & i32(1.0)); Value x_77321 = ({ const Value t171276[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_77320) ? (1.0 - u_77319) : u_77319))}; call(G.mix3_256, undefined, t171276, uint32_t(3)); }); double y_77322 = (2.0 + (((5.4 * u_77319) * (1.0 - u_77319)) * 1.6));
(void)({ const Value t171277 = P15_77317; ({ const Value t171278[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t171279 = T5_77316; ({ const Value t171280[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t171279, NM(181), SITE(114459), t171280, uint32_t(1)); }); }), Value(1.4)}; invoke(t171277, NM(275), SITE(114460), t171278, uint32_t(3)); }); });
(void)({ const Value t171281 = P15_77317; ({ const Value t171282[] = {({ Arr* t171283 = array(2); spread(t171283, ({ const Value t171284 = global(NM(174), SITE(114461)); ({ const Value t171285[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12593, "", 2, {}, 2))}; invoke(t171284, NM(130), SITE(114462), t171285, uint32_t(2)); }); })); spread(t171283, ({ const Value t171286 = global(NM(174), SITE(114463)); ({ const Value t171287[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12594, "", 2, {}, 2))}; invoke(t171286, NM(130), SITE(114464), t171287, uint32_t(2)); }); })); Value{t171283}; }), ({ const Value t171288 = T5_77316; ({ const Value t171289[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t171288, NM(181), SITE(114465), t171289, uint32_t(1)); }); }), Value(0.7)}; invoke(t171281, NM(275), SITE(114466), t171282, uint32_t(3)); }); });
(void)({ const Value t171290 = P15_77317; ({ const Value t171291[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t171292 = T5_77316; ({ const Value t171293[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t171292, NM(181), SITE(114467), t171293, uint32_t(1)); }); }), Value(1.6)}; invoke(t171290, NM(275), SITE(114468), t171291, uint32_t(3)); }); });
for (Walk t171294(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t171294.next();) { const Value t171295 = listOf(t171294.now()); Value a2_77327 = element(t171295, 0.0); Value d_77328 = element(t171295, 1.0);
{
bool hot3_77329 = (std::fabs((num(a2_77327) - num(x_77321))) < 1.6);
(void)({ const Value t171296[] = {K_77314, ({ Value t171297 = add(get(q2_77315, NM(78), SITE(114469)), a2_77327); add(t171297, Value((0.3 * std::sin(num(add(Value((num(t_77318) * 1.3)), a2_77327)))))); }), get(q2_77315, NM(138), SITE(114470)), Value(({ double t171298 = (double(i32((num(a2_77327) * 10.0)) | i32(0.0)) + 80.0); (t171298 + double(i32(num(get(q2_77315, NM(140), SITE(114471)))) & i32(7.0))); })), made(SHAPE(1869), {d_77328, TX(70), (hot3_77329 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_77319)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2744, undefined, t171296, uint32_t(5)); });
}
}
(void)({ const Value t171299 = P15_77317; ({ const Value t171300[] = {x_77321, Value(y_77322), Value(0.15), ({ const Value t171301 = T5_77316; ({ const Value t171302[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t171301, NM(181), SITE(114472), t171302, uint32_t(1)); }); })}; invoke(t171299, NM(261), SITE(114473), t171300, uint32_t(4)); }); });
return undefined;
}
// harbour 87336
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value X_77918 = c[0]; Value z_77919 = c[1]; Value base10_77920 = c[2]; Value k_77921 = c[3]; Value sd_77922 = c[4]; Value w_77923 = c[5]; Value land2_77924 = c[6]; 
(void)({ const Value t172884 = land2_77924; ({ const Value t172885[] = {X_77918, Value(1000000000.0), Value(0.0)}; invoke(t172884, NM(367), SITE(115554), t172885, uint32_t(3)); }); });
Value shore6_77925 = ({ const Value t172886[] = {land2_77924, X_77918, Value((num(({ const Value t172887[] = {sd_77922, X_77918}; call(G.SHORE_2497, undefined, t172887, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2814, undefined, t172886, uint32_t(4)); }); Value n3_77926 = ({ const Value t172888[] = {sd_77922, k_77921, X_77918, z_77919}; call(G.roll3_2812, undefined, t172888, uint32_t(4)); });
if (less(z_77919, shore6_77925, 0)) {
return ({ Value t172893 = ({ const Value t172889[] = {Value((num(base10_77920) - 0.6)), ({ const Value t172890[] = {Value(Jmax(2.2, (num(base10_77920) - 3.0))), Value(1.0), ({ const Value t172891[] = {z_77919, Value(58.0), shore6_77925}; call(G.ease_258, undefined, t172891, uint32_t(3)); })}; call(G.mix3_256, undefined, t172890, uint32_t(3)); }), ({ const Value t172892[] = {z_77919, Value(40.0), Value(57.0)}; call(G.ease_258, undefined, t172892, uint32_t(3)); })}; call(G.mix3_256, undefined, t172889, uint32_t(3)); }); add(t172893, Value((0.2 * num(n3_77926)))); });
}
return Value(((less(z_77919, Value(2600.0), 1) && less(({ const Value t172894[] = {sd_77922, add(k_77921, Value(200.0)), Value((num(X_77918) / ((num(z_77919) * 0.3) + 700.0)))}; call(G.noise_260, undefined, t172894, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_77919))) : (-8.0)));
}
// boardwalk 89022
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K_78763 = c[0]; Value i_78764 = c[1]; Value T5_78765 = c[2]; 
Value P15_78766 = ({ const Value t175638[] = {K_78763, T5_78765}; call(G.P04_2801, undefined, t175638, uint32_t(2)); }); const Value t175639 = T5_78765; needObject(t175639); Value mat5_78767 = get(t175639, NM(269), SITE(117006)); Value r_78768 = get(t175639, NM(157), SITE(117007)); Value w_78769 = ({ const Value t175640[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_78767, undefined, t175640, uint32_t(1)); });
(void)({ const double t175641 = 0.9; set(get(K_78763, NM(159), SITE(117008)), NM(182), Value(t175641), SITE(117009)); t175641; });
for (Walk t175642(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t175642.next();) { const Value t175643 = listOf(t175642.now()); Value x_78770 = element(t175643, 0.0); Value h4_78771 = element(t175643, 1.0); Value d_78772 = element(t175643, 2.0);
(void)({ Value t175645 = add(get(i_78764, NM(136), SITE(117010)), d_78772); f3055(K_78763, P15_78766, x_78770, h4_78771, t175645, ({ const Value t175644[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_78767, undefined, t175644, uint32_t(1)); }), TX(8551)); });
}
(void)({ const Value t175646 = P15_78766; ({ const Value t175647[] = {({ const Value t175648[] = {P15_78766, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2841, undefined, t175648, uint32_t(6)); }), w_78769, Value(Jmax(1.3, (0.2 * num(get(P15_78766, NM(264), SITE(117011))))))}; invoke(t175646, NM(275), SITE(117012), t175647, uint32_t(3)); }); });
(void)({ const Value t175649 = P15_78766; ({ const Value t175650[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_78769}; invoke(t175649, NM(112), SITE(117013), t175650, uint32_t(5)); }); });
if (truthy(({ const Value t175651[] = {K_78763}; call(G.day13_2806, undefined, t175651, uint32_t(1)); }))) {
{
double n3_78773 = 4.0;
{ double e_78774 = 0.0;
for (; (e_78774 < n3_78773); (e_78774 = (e_78774 + 1.0))) {
{
const Value t175656 = listOf(((e_78774 < 2.0) ? listed({Value(e_78774)}) : ({ const Value t175653[] = {({ Value t175655 = get(K_78763, NM(153), SITE(117014)); add(t175655, Value((num(({ const Value t175654[] = {Value(e_78774)}; call(r_78768, undefined, t175654, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2770, undefined, t175653, uint32_t(3)); }))); Value u_78775 = element(t175656, 0.0); Value a2_78776 = ({ Value t175657 = add(Value((-10.0)), u_78775); add(t175657, Value(((e_78774 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t175658 = P15_78766; ({ const Value t175659[] = {listed({listed({listed({Value((num(a2_78776) - 0.1)), Value(1.05)}), listed({a2_78776, Value(1.8)})}), listed({listed({add(a2_78776, Value(0.12)), Value(1.05)}), listed({a2_78776, Value(1.8)})})}), ({ const Value t175660[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_78767, undefined, t175660, uint32_t(1)); }), Value(1.7)}; invoke(t175658, NM(275), SITE(117015), t175659, uint32_t(3)); }); });
(void)({ const Value t175661 = P15_78766; ({ const Value t175662[] = {Value((num(a2_78776) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t175663[] = {({ Value t175665 = G.SHADE_2733; element(t175665, Jmod(num(({ double t175664 = e_78774; add(Value(t175664), get(i_78764, NM(136), SITE(117016))); })), 6.0)); })}; call(mat5_78767, undefined, t175663, uint32_t(1)); }), Value(false)}; invoke(t175661, NM(112), SITE(117017), t175662, uint32_t(6)); }); });
(void)({ const Value t175666 = P15_78766; ({ const Value t175667[] = {a2_78776, Value(2.72), Value(0.15), ({ const Value t175668[] = {({ Value t175669 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t175669, double(i32(e_78774) & i32(1.0))); })}; call(mat5_78767, undefined, t175668, uint32_t(1)); }), Value(false)}; invoke(t175666, NM(261), SITE(117018), t175667, uint32_t(5)); }); });
(void)({ const Value t175670 = P15_78766; ({ const Value t175671[] = {listed({listed({Value((num(a2_78776) - 0.28)), Value(2.8)}), listed({Value((num(a2_78776) - 0.1)), Value(2.98)}), listed({add(a2_78776, Value(0.12)), Value(2.98)}), listed({add(a2_78776, Value(0.3)), Value(2.8)})}), ({ const Value t175672[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_78767, undefined, t175672, uint32_t(1)); }), Value(false)}; invoke(t175670, NM(274), SITE(117019), t175671, uint32_t(3)); }); });
if ((e_78774 < 2.0)) {
(void)({ const Value t175673 = P15_78766; ({ const Value t175674[] = {listed({listed({listed({add(a2_78776, Value(0.1)), Value(2.4)}), listed({add(a2_78776, Value(0.6)), Value((2.7 + (0.4 * e_78774)))})})}), ({ const Value t175675[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_78767, undefined, t175675, uint32_t(1)); }), Value(1.6)}; invoke(t175673, NM(275), SITE(117020), t175674, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t175676 = P15_78766; ({ const Value t175677[] = {({ Arr* t175678 = array(3); t175678->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t175678->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t175678, ({ const Value t175679[] = {P15_78766, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2841, undefined, t175679, uint32_t(6)); })); Value{t175678}; }), w_78769, Value(1.2)}; invoke(t175676, NM(275), SITE(117021), t175677, uint32_t(3)); }); });
(void)({ const Value t175680 = P15_78766; ({ const Value t175681[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t175682[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_78767, undefined, t175682, uint32_t(1)); })}; invoke(t175680, NM(112), SITE(117022), t175681, uint32_t(5)); }); });
(void)({ const Value t175683 = P15_78766; ({ const Value t175684[] = {TX(8552), Value(23.2), Value(1.9), Value(0.34), ({ const Value t175685 = K_78763; ({ const Value t175686[] = {G.WHITE17_2793, Value(0.9)}; invoke(t175685, NM(262), SITE(117023), t175686, uint32_t(2)); }); })}; invoke(t175683, NM(39), SITE(117024), t175684, uint32_t(5)); }); });
return undefined;
}
// function 89088
Value w12820(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78818 = c.fn->held_()[0]; const Value u_78821 = c.fn->held_()[1]; const Value K_78817 = c.fn->held_()[2]; const Value T5_78819 = c.fn->held_()[3]; const Value f3_78820 = c.fn->held_()[4];   
{ double e_78823 = 0.0;
for (; (e_78823 < 5.0); (e_78823 = (e_78823 + 1.0))) {
{
double X_78824 = (num(({ Value t175757 = add(get(q2_78818, NM(78), SITE(117064)), u_78821); add(t175757, Value((e_78823 * 1.9))); })) - 4.0); Value P15_78825 = ({ const Value t175758[] = {K_78817, T5_78819, Value(X_78824), ({ Value t175759 = get(q2_78818, NM(138), SITE(117065)); add(t175759, Value((double(i32(e_78823) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2846, undefined, t175758, uint32_t(4)); }); Value c0_78826 = ({ const Value t175760[] = {({ Value t175762 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t175762, Jmod(double(i32(num(({ double t175761 = e_78823; add(Value(t175761), get(q2_78818, NM(140), SITE(117066))); }))) & i32(1023.0)), 5.0)); })}; call(f3_78820, undefined, t175760, uint32_t(1)); }); double b_78827 = (0.04 * std::sin(({ double t175763 = (num(get(K_78817, NM(153), SITE(117067))) * 1.4); (t175763 + e_78823); })));
(void)({ const Value t175764 = P15_78825; ({ const Value t175765[] = {listed({listed({Value((-0.8)), Value((0.1 + b_78827))}), listed({Value((-0.8)), Value((0.42 + b_78827)), Value(0.0), Value((0.42 + b_78827))}), listed({Value(0.8), Value((0.42 + b_78827)), Value(0.8), Value((0.1 + b_78827))}), listed({Value(0.7), Value(((-0.12) + b_78827)), Value(0.0), Value(((-0.12) + b_78827))}), listed({Value((-0.7)), Value(((-0.12) + b_78827)), Value((-0.8)), Value((0.1 + b_78827))})}), c0_78826}; invoke(t175764, NM(512), SITE(117068), t175765, uint32_t(2)); }); });
if ((e_78823 == 2.0)) {
{
(void)({ const Value t175766 = P15_78825; ({ const Value t175767[] = {Value((-0.32)), Value((0.3 + b_78827)), Value(0.64), Value(0.36), ({ const Value t175768[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_78820, undefined, t175768, uint32_t(1)); })}; invoke(t175766, NM(112), SITE(117069), t175767, uint32_t(5)); }); });
(void)({ const Value t175769 = P15_78825; ({ const Value t175770[] = {Value((-0.34)), Value((0.62 + b_78827)), Value(0.68), Value(0.1), ({ const Value t175771[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78820, undefined, t175771, uint32_t(1)); })}; invoke(t175769, NM(112), SITE(117070), t175770, uint32_t(5)); }); });
continue;
}
}
Value sk_78828 = ({ const Value t175772[] = {({ Value t175773 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t175773, Jmod(e_78823, 3.0)); })}; call(f3_78820, undefined, t175772, uint32_t(1)); });
(void)({ const Value t175774 = P15_78825; ({ const Value t175775[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_78827))}), listed({Value(0.3), Value((0.42 + b_78827))}), listed({Value(1.0), Value((0.36 + b_78827))})})}), sk_78828, Value(Jmax(1.4, (0.18 * num(get(P15_78825, NM(264), SITE(117071))))))}; invoke(t175774, NM(275), SITE(117072), t175775, uint32_t(3)); }); });
(void)({ const Value t175776 = P15_78825; ({ const Value t175777[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_78827))}), listed({Value(0.12), Value((0.46 + b_78827))})})}), ({ const Value t175778[] = {({ Value t175780 = G.SHADE_2733; element(t175780, Jmod(double(i32(num(({ double t175779 = e_78823; add(Value(t175779), get(q2_78818, NM(140), SITE(117073))); }))) & i32(1023.0)), 6.0)); })}; call(f3_78820, undefined, t175778, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_78825, NM(264), SITE(117074))))))}; invoke(t175776, NM(275), SITE(117075), t175777, uint32_t(3)); }); });
(void)({ const Value t175781 = P15_78825; ({ const Value t175782[] = {Value((-0.62)), Value((0.6 + b_78827)), Value(0.14), sk_78828, Value(false)}; invoke(t175781, NM(261), SITE(117076), t175782, uint32_t(5)); }); });
(void)({ const Value t175783 = P15_78825; ({ const Value t175784[] = {listed({listed({Value((-0.86)), Value((0.66 + b_78827))}), listed({Value((-0.62)), Value((0.82 + b_78827))}), listed({Value((-0.4)), Value((0.66 + b_78827))})}), ({ const Value t175785[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_78820, undefined, t175785, uint32_t(1)); }), Value(false)}; invoke(t175783, NM(274), SITE(117077), t175784, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 89776
Value w12897(const Call& c) { (void)c;     Value e_79211 = c[0]; 
return Value((less(get(e_79211, NM(358), SITE(117630)), Value(90.0), 1) && less(get(e_79211, NM(358), SITE(117631)), Value(300.0), 0)));
}
// function 90993
Value w12976(const Call& c) { (void)c;     Value i_79366 = c[0]; 
return Value(equal(get(i_79366, NM(57), SITE(117828)), TX(61)));
}
// round 91171
Value w13006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79482 = c[0]; Value y_79483 = c[1]; Value w_79484 = c[2]; Value h4_79485 = c[3]; Value t177158 = c[4]; if (t177158.undef()) t177158 = Value(0.3); Value a2_79486 = t177158; 
const Value t177159 = self; needObject(t177159); Value c2_79487 = get(t177159, NM(159), SITE(117976)); Value g_79488 = ({ const Value t177160 = c2_79487; ({ const Value t177161[] = {x_79482, Value(0.0), add(x_79482, w_79484), Value(0.0)}; invoke(t177160, NM(294), SITE(117977), t177161, uint32_t(4)); }); });
(void)({ const Value t177162 = g_79488; ({ const Value t177163[] = {Value(0.0), ({ const Value t177164[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_79486}; call(G.css3_2939, undefined, t177164, uint32_t(2)); })}; invoke(t177162, NM(45), SITE(117978), t177163, uint32_t(2)); }); });
(void)({ const Value t177165 = g_79488; ({ const Value t177166[] = {Value(0.3), ({ const Value t177167[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(145), SITE(117979)))))))}; call(G.css3_2939, undefined, t177167, uint32_t(2)); })}; invoke(t177165, NM(45), SITE(117980), t177166, uint32_t(2)); }); });
(void)({ const Value t177168 = g_79488; ({ const Value t177169[] = {Value(0.62), ({ const Value t177170[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_79486) * 0.15))}; call(G.css3_2939, undefined, t177170, uint32_t(2)); })}; invoke(t177168, NM(45), SITE(117981), t177169, uint32_t(2)); }); });
(void)({ const Value t177171 = g_79488; ({ const Value t177172[] = {Value(1.0), ({ const Value t177173[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_79486) * 1.25))}; call(G.css3_2939, undefined, t177173, uint32_t(2)); })}; invoke(t177171, NM(45), SITE(117982), t177172, uint32_t(2)); }); });
(void)({ const Value t177174 = g_79488; set(c2_79487, NM(27), t177174, SITE(117983)); t177174; });
(void)({ const Value t177175 = c2_79487; ({ const Value t177176[] = {x_79482, y_79483, w_79484, h4_79485}; invoke(t177175, NM(46), SITE(117984), t177176, uint32_t(4)); }); });
return undefined;
}
// yoga 92207
Value w13127(const Call& c) { (void)c;     Value E2_80138 = c[0]; 
if (less(get(E2_80138, NM(963), SITE(118668)), Value(0.3), 0)) {
return undefined;
}
Value p_80139 = ({ Value t178576 = listed({TX(1139), TX(333), TX(7947), TX(8676)}); element(t178576, std::floor(double(i32(num(({ double t178575 = (num(get(E2_80138, NM(152), SITE(118669))) / 9.0); add(Value(t178575), get(E2_80138, NM(140), SITE(118670))); }))) & i32(3.0)))); });
{ double k_80140 = 0.0;
for (; (k_80140 < 5.0); (k_80140 = (k_80140 + 1.0))) {
{
(void)({ const Value t178578 = get(E2_80138, NM(677), SITE(118671)); ({ const Value t178579[] = {Value(((-3.6) + (k_80140 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t178580 = E2_80138; ({ const Value t178581[] = {({ Value t178582 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t178582, Jmod(k_80140, 3.0)); })}; invoke(t178580, NM(193), SITE(118672), t178581, uint32_t(1)); }); }), Value(false)}; invoke(t178578, NM(112), SITE(118673), t178579, uint32_t(6)); }); });
(void)({ const Value t178583 = E2_80138; ({ const Value t178584[] = {Value((1.0 + k_80140)), Value(((-3.0) + (k_80140 * 1.8))), made(SHAPE(1918), {p_80139, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178583, NM(949), SITE(118674), t178584, uint32_t(3)); }); });
}
} }
return undefined;
}
// mixc4 92402
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80177 = c[0]; Value b_80178 = c[1]; Value t_80179 = c[2]; 
return listed({({ const Value t178689[] = {element(a2_80177, 0.0), element(b_80178, 0.0), t_80179}; call(G.mix3_256, undefined, t178689, uint32_t(3)); }), ({ const Value t178690[] = {element(a2_80177, 1.0), element(b_80178, 1.0), t_80179}; call(G.mix3_256, undefined, t178690, uint32_t(3)); }), ({ const Value t178691[] = {element(a2_80177, 2.0), element(b_80178, 2.0), t_80179}; call(G.mix3_256, undefined, t178691, uint32_t(3)); })});
}
// css32 92837
Value w13173(const Call& c) { (void)c;     Value q2_80258 = c[0]; 
return glue({TX(2489), Value(double(i32(num(element(q2_80258, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80258, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80258, 2.0))) | i32(0.0))), TX(22)});
}
// leap2 96261
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K_81066 = c[0]; Value X_81067 = c[1]; Value seed2_81068 = c[2]; 
double g_81069 = 1.62; double T5_81070 = 1.5; double q2_81071 = ({ double t180915 = (num(get(K_81066, NM(153), SITE(120079))) / T5_81070); (t180915 + (num(seed2_81068) * 7.1)); }); double u_81072 = Jmod(q2_81071, 1.0); Value air_81073 = ({ const Value t180916[] = {Value((u_81072 / 0.82))}; call(G.clamp4_255, undefined, t180916, uint32_t(1)); });
return made(SHAPE(1943), {Value(({ double t180917 = (((g_81069 / 2.0) * Jpow((T5_81070 * 0.82), 2.0)) * num(air_81073)); (t180917 * (1.0 - num(air_81073))); })), Value(((((truthy(double(i32(std::floor(q2_81071)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_81072 * M_PI))) + (truthy(double(i32(std::floor(q2_81071)) & i32(1.0))) ? M_PI : 0.0)))});
}
// function 96949
Value w13391(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81351 = c.fn->held_()[0];  Value v_81356 = c[0]; 
return ({ const Value t181674 = ({ const Value t181673[] = {K_81351}; call(G.near6_2489, undefined, t181673, uint32_t(1)); }); ({ const Value t181675[] = {v_81356}; call(t181674, undefined, t181675, uint32_t(1)); }); });
}
// nanohana 97493
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value d_81548 = c[0]; 
return ({ const Value t182069[] = {d_81548, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3216, undefined, t182069, uint32_t(5)); });
}
// shade7 97622
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value K_81665 = c[0]; Value t182279 = c[1]; if (t182279.undef()) t182279 = Value(0.3); Value a2_81666 = t182279; 
return ({ const Value t182280 = K_81665; ({ const Value t182281[] = {G.BLACK20_3207, a2_81666}; invoke(t182280, NM(262), SITE(120872), t182281, uint32_t(2)); }); });
}
// function 97894
Value w13508(const Call& c) { (void)c;   const Value c2_81929 = c.fn->held_()[0]; const Value at15_81932 = c.fn->held_()[1];  Value p_81938 = c[0]; Value i_81939 = c[1]; 
return ({ const Value t182759 = c2_81929; const Value t182760 = element(t182759, (truthy(i_81939) ? TX(116) : TX(117))); ({ Arr* t182761 = array(1); spread(t182761, ({ const Value t182762[] = {p_81938}; call(at15_81932, undefined, t182762, uint32_t(1)); })); const Value t182761r = call(t182760, t182759, t182761->a, uint32_t(t182761->n)); keep(t182761); t182761r; }); });
}
// nightTex 98465
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value K_82089 = c[0]; Value px3_82090 = c[1]; Value a2_82091 = c[2]; Value b_82092 = c[3]; Value d_82093 = c[4]; 
double key7_82094 = ({ Value t183013 = add(Value(({ double t183012 = ({ double t183011 = (num(px3_82090) * 1000.0); (t183011 + (num(a2_82091) * 100.0)); }); (t183012 + (num(b_82092) * 10.0)); })), d_82093); (num(t183013) * (equal(get(get(K_82089, NM(159), SITE(121195)), NM(338), SITE(121196)), Value(true)) ? (-1.0) : 1.0)); });
Value t_82095 = ({ const Value t183014 = G.NIGHT2_3291; ({ const Value t183015[] = {Value(key7_82094)}; invoke(t183014, NM(196), SITE(121197), t183015, uint32_t(1)); }); });
if (({ Value t183016 = t_82095; !equal(t183016, ({ 0.0; undefined; })); })) {
return t_82095;
}
Value o_82096 = ({ const Value t183017[] = {Value((16.0 * num(px3_82090))), Value((32.0 * num(px3_82090)))}; call(G.can3_3288, undefined, t183017, uint32_t(2)); }); Value g_82097 = ({ Value t183019; t183019 = ({ const Value t183020 = o_82096; if (t183020.none()) goto L183018; const Value t183021 = get(t183020, NM(43), SITE(121198)); if (t183021.none()) goto L183018; ({ const Value t183022[] = {TX(20)}; call(t183021, t183020, t183022, uint32_t(1)); }); }); L183018: t183019; });
if ((!truthy(g_82097) || !truthy(get(get(K_82089, NM(159), SITE(121199)), NM(3029), SITE(121200))))) {
return null;
}

{ double e_82102 = 0.0;
for (; (e_82102 < 32.0); (e_82102 = (e_82102 + 1.0))) {
{ double k_82103 = 0.0;
for (; (k_82103 < 16.0); (k_82103 = (k_82103 + 1.0))) {
{
Value v_82104 = ({ double t183025 = e_82102; f13535(t183025, k_82103, 1.0); }); Value al_82105 = (less(v_82104, Value(0.3), 0) ? a2_82091 : (less(v_82104, Value(0.62), 0) ? b_82092 : (less(v_82104, Value(0.74), 0) ? d_82093 : Value(0.0)))); Value u_82106 = ({ double t183026 = e_82102; f13535(t183026, k_82103, 3.0); }); Value col_82107 = (less(v_82104, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_82106)))), Value(110.0)}) : (less(u_82106, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_82106, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_82108 = ((less(v_82104, Value(0.3), 3) && less(v_82104, Value(0.62), 0)) && less(f13535(e_82102, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t183030 = (truthy(al_82105) ? glue({TX(94), ({ const Value t183027 = col_82107; ({ const Value t183028[] = {Value(function(w13536, "", 1, {}, 2))}; invoke(t183027, NM(16), SITE(121201), t183028, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t183029 = e_82102; f13535(t183029, k_82103, 4.0); })))) * num(al_82105)) / 6.0)), TX(22)}) : TX(8746)); set(g_82097, NM(27), t183030, SITE(121202)); t183030; });
(void)({ const Value t183031 = g_82097; ({ const Value t183032[] = {Value(({ double t183033 = (k_82103 * num(px3_82090)); (t183033 + (row7_82108 ? 0.0 : (num(px3_82090) * 0.14))); })), Value(({ double t183034 = (e_82102 * num(px3_82090)); (t183034 + (num(px3_82090) * 0.24)); })), (row7_82108 ? px3_82090 : Value((num(px3_82090) * 0.72))), Value((num(px3_82090) * 0.56))}; invoke(t183031, NM(46), SITE(121203), t183032, uint32_t(4)); }); });
}
} }
} }
(void)(t_82095 = ({ const Value t183035 = get(K_82089, NM(159), SITE(121204)); ({ const Value t183036[] = {o_82096, TX(7387)}; invoke(t183035, NM(3029), SITE(121205), t183036, uint32_t(2)); }); }));
(void)({ const Value t183037 = G.NIGHT2_3291; ({ const Value t183038[] = {Value(key7_82094), t_82095}; invoke(t183037, NM(199), SITE(121206), t183038, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3291, NM(197), SITE(121207)), Value(70.0), 1)) {
(void)({ const Value t183039 = G.NIGHT2_3291; ({ const Value t183040[] = {get(({ const Value t183042 = ({ const Value t183041 = G.NIGHT2_3291; invoke(t183041, NM(468), SITE(121208), nullptr, uint32_t(0)); }); invoke(t183042, NM(525), SITE(121209), nullptr, uint32_t(0)); }), NM(526), SITE(121210))}; invoke(t183039, NM(527), SITE(121211), t183040, uint32_t(1)); }); });
}
return t_82095;
}
// fishharbour 101096
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K_82798 = c[0]; Value i_82799 = c[1]; Value T5_82800 = c[2]; 
Value y02_82801 = ({ const Value t184665 = K_82798; ({ const Value t184666[] = {Value(0.0), get(i_82799, NM(138), SITE(122020))}; invoke(t184665, NM(323), SITE(122021), t184666, uint32_t(2)); }); }); Value P15_82802 = ({ const Value t184667[] = {K_82798, get(T5_82800, NM(113), SITE(122022)), y02_82801, get(T5_82800, NM(264), SITE(122023)), get(T5_82800, NM(49), SITE(122024))}; call(G.pen6_3215, undefined, t184667, uint32_t(5)); }); Value f3_82803 = ({ const Value t184668[] = {K_82798}; call(G.near6_2489, undefined, t184668, uint32_t(1)); }); Value s2_82804 = get(i_82799, NM(136), SITE(122025));
(void)({ const Value t184669 = P15_82802; ({ const Value t184670[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t184671[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_82803, undefined, t184671, uint32_t(1)); })}; invoke(t184669, NM(112), SITE(122026), t184670, uint32_t(5)); }); });
{ double e_82805 = 0.0;
for (; (e_82805 < 24.0); (e_82805 = (e_82805 + 1.0))) {
(void)({ const Value t184673[] = {P15_82802, Value((((-60.0) + (e_82805 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_82805) & i32(1.0))))), ({ const Value t184674[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_82803, undefined, t184674, uint32_t(1)); })}; call(G.tetra_3352, undefined, t184673, uint32_t(4)); });
} }
(void)({ const Value t184675 = P15_82802; ({ const Value t184676[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t184677[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_82803, undefined, t184677, uint32_t(1)); })}; invoke(t184675, NM(112), SITE(122027), t184676, uint32_t(5)); }); });
(void)({ const Value t184678 = P15_82802; ({ const Value t184679[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t184680 = K_82798; ({ const Value t184681[] = {({ const Value t184682 = K_82798; ({ const Value t184683[] = {({ const Value t184684 = get(K_82798, NM(191), SITE(122028)); ({ const Value t184685[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t184684, NM(296), SITE(122029), t184685, uint32_t(1)); }); }), G.RED16_3208, Value(({ Value t184687 = ({ const Value t184686[] = {K_82798}; call(G.eve3_3224, undefined, t184686, uint32_t(1)); }); (num(t184687) * ((std::sin((num(get(K_82798, NM(153), SITE(122030))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t184682, NM(263), SITE(122031), t184683, uint32_t(3)); }); })}; invoke(t184680, NM(262), SITE(122032), t184681, uint32_t(1)); }); })}; invoke(t184678, NM(261), SITE(122033), t184679, uint32_t(4)); }); });
if ((less(({ const Value t184688[] = {K_82798}; call(G.eve3_3224, undefined, t184688, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_82798, NM(153), SITE(122034))) * 1.4)) > 0.2))) {
(void)({ const Value t184689[] = {K_82798, ({ const Value t184690 = P15_82802; ({ const Value t184691[] = {Value(49.0)}; invoke(t184690, NM(113), SITE(122035), t184691, uint32_t(1)); }); }), ({ const Value t184692 = P15_82802; ({ const Value t184693[] = {Value(8.6)}; invoke(t184692, NM(270), SITE(122036), t184693, uint32_t(1)); }); }), Value((8.0 * num(get(P15_82802, NM(264), SITE(122037))))), G.RED16_3208, Value(0.5)}; call(G.glow3_2493, undefined, t184689, uint32_t(6)); });
}
{ double e_82806 = 0.0;
for (; (e_82806 < 6.0); (e_82806 = (e_82806 + 1.0))) {
{
double z_82807 = ({ double t184695 = (num(get(i_82799, NM(138), SITE(122038))) - 7.0); (t184695 - (2.0 * double(i32(e_82806) & i32(1.0)))); }); double m3_82808 = ({ Value t184696 = get(K_82798, NM(201), SITE(122039)); (num(t184696) / num(add(Value(z_82807), get(K_82798, NM(313), SITE(122040))))); }); Value Q5_82809 = ({ const Value t184697[] = {K_82798, ({ const Value t184698 = K_82798; ({ const Value t184699[] = {Value(({ double t184703 = ({ double t184700 = (num(get(i_82799, NM(78), SITE(122041))) - 36.0); (t184700 + (e_82806 * 13.0)); }); (t184703 + (3.0 * num(({ const Value t184701 = T5_82800; ({ const Value t184702[] = {Value(e_82806)}; invoke(t184701, NM(157), SITE(122042), t184702, uint32_t(1)); }); })))); })), Value(z_82807)}; invoke(t184698, NM(322), SITE(122043), t184699, uint32_t(2)); }); }), Value(({ Value t184707 = ({ const Value t184704 = K_82798; ({ const Value t184705[] = {Value(0.0), Value(z_82807)}; invoke(t184704, NM(323), SITE(122044), t184705, uint32_t(2)); }); }); (num(t184707) - ((0.1 * std::sin(({ double t184706 = (num(get(K_82798, NM(153), SITE(122045))) * 0.8); (t184706 + e_82806); }))) * m3_82808)); })), Value(m3_82808), get(T5_82800, NM(49), SITE(122046)), Value((truthy(double(i32(e_82806) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3215, undefined, t184697, uint32_t(6)); });
(void)({ const Value t184708[] = {K_82798, Q5_82809, add(Value(e_82806), s2_82804), f3_82803}; call(G.boat3_3351, undefined, t184708, uint32_t(4)); });
}
} }
(void)({ const Value t184709 = P15_82802; ({ const Value t184710[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t184711[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_82803, undefined, t184711, uint32_t(1)); }), Value(1.8)}; invoke(t184709, NM(275), SITE(122047), t184710, uint32_t(3)); }); });
return undefined;
}
// add7 101670
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value o_83140 = c[0]; 
for (Keys t185648(o_83140); t185648.next();) { Value k_83141 = t185648.now();
(void)({ const Value t185650 = G.BEASTS_1171; const Value t185651 = k_83141; Value t185649 = element(t185650, t185651); if (!truthy(t185649)) { t185649 = ({ const Value t185652[] = {element(o_83140, k_83141)}; call(G.P28_3367, undefined, t185652, uint32_t(1)); }); put(t185650, t185651, t185649); } t185649; });
}
return undefined;
}
// granny 101916
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value K_83316 = c[0]; Value q2_83317 = c[1]; Value T5_83318 = c[2]; 
(void)({ const Value t186109[] = {K_83316, get(q2_83317, NM(78), SITE(122786)), get(q2_83317, NM(138), SITE(122787)), get(q2_83317, NM(140), SITE(122788)), Value(30.0), Value(0.5), Value(object()), Value(function(w13728, "", 3, {K_83316, q2_83317, T5_83318}, 2))}; call(G.goes_3335, undefined, t186109, uint32_t(8)); });
return undefined;
}
// function 102122
Value w13745(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83465 = c.fn->held_()[0]; const Value q2_83466 = c.fn->held_()[1]; const Value T5_83467 = c.fn->held_()[2];  Value X_83468 = c[0]; Value j_83469 = c[1]; Value dir_83470 = c[2]; Value u_83471 = c[3]; 
(void)({ Value t186587 = get(q2_83466, NM(138), SITE(123067)); Value t186588 = add(get(q2_83466, NM(140), SITE(123068)), j_83469); f3779(K_83465, X_83468, t186587, t186588, made(SHAPE(1975), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_83470, add(({ const Value t186586[] = {u_83471}; call(G.step3_3375, undefined, t186586, uint32_t(1)); }), j_83469), made(SHAPE(119), {TX(1038)})})); });
Value P15_83472 = ({ const Value t186589[] = {K_83465, ({ const Value t186590 = K_83465; ({ const Value t186591[] = {X_83468, get(q2_83466, NM(138), SITE(123069))}; invoke(t186590, NM(322), SITE(123070), t186591, uint32_t(2)); }); }), ({ const Value t186592 = K_83465; ({ const Value t186593[] = {({ const Value t186594 = get(K_83465, NM(149), SITE(123071)); ({ const Value t186595[] = {X_83468}; invoke(t186594, NM(42), SITE(123072), t186595, uint32_t(1)); }); }), get(q2_83466, NM(138), SITE(123073))}; invoke(t186592, NM(323), SITE(123074), t186593, uint32_t(2)); }); }), get(T5_83467, NM(264), SITE(123075)), get(T5_83467, NM(268), SITE(123076)), dir_83470}; call(G.pen6_3215, undefined, t186589, uint32_t(6)); });
(void)({ const Value t186596 = P15_83472; ({ const Value t186597[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t186599 = ({ const Value t186598[] = {K_83465}; call(G.near6_2489, undefined, t186598, uint32_t(1)); }); ({ const Value t186600[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t186599, undefined, t186600, uint32_t(1)); }); })}; invoke(t186596, NM(274), SITE(123077), t186597, uint32_t(2)); }); });
(void)({ const Value t186601 = P15_83472; ({ const Value t186602[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t186604 = ({ const Value t186603[] = {K_83465}; call(G.near6_2489, undefined, t186603, uint32_t(1)); }); ({ const Value t186605[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t186604, undefined, t186605, uint32_t(1)); }); }), Value(false)}; invoke(t186601, NM(112), SITE(123078), t186602, uint32_t(6)); }); });
return undefined;
}
// function 102539
Value w13792(const Call& c) { (void)c;   const Value P15_83775 = c.fn->held_()[0]; const Value W9_83777 = c.fn->held_()[1]; const Value f3_83776 = c.fn->held_()[2];  const Value t187551 = listOf(c[0]); Value t_83783 = element(t187551, 0.0); Value e_83784 = element(t187551, 1.0); 
(void)({ const Value t187552 = P15_83775; ({ const Value t187553[] = {Value(((-1.2) + (num(e_83784) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_83777}; invoke(t187552, NM(112), SITE(123640), t187553, uint32_t(5)); }); });
(void)({ const Value t187554 = P15_83775; ({ const Value t187555[] = {t_83783, Value(((-0.84) + (num(e_83784) * 0.86))), Value(3.08), Value(0.5), ({ const Value t187556[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_83776, undefined, t187556, uint32_t(1)); })}; invoke(t187554, NM(39), SITE(123641), t187555, uint32_t(5)); }); });
return undefined;
}
// function 103785
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value e_84199 = c[0]; 
return ({ const Value t188387 = ({ const Value t188385[] = {e_84199}; call(G.night8_3413, undefined, t188385, uint32_t(1)); }); !truthy(t188387) ? t188387 : Value(!truthy(({ const Value t188386[] = {e_84199}; call(G.white_3416, undefined, t188386, uint32_t(1)); }))); });
}
// constructor 103920
Value w13895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84213 = c[0]; 
(void)({ const Value t188401 = w_84213; set(self, NM(4), t188401, SITE(124039)); t188401; });
(void)({ const Value t188402 = construct(global(NM(422), SITE(124040)), nullptr, uint32_t(0)); set(self, NM(311), t188402, SITE(124041)); t188402; });
(void)({ const Value t188403 = self; ({ const Value t188404[] = {Value(0.0)}; invoke(t188403, NM(2490), SITE(124042), t188404, uint32_t(1)); }); });
return self;
}
// run9 104173
Value w13925(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_84332 = c.fn->held_()[0]; Box* run__84347 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_84344 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_84377 = restArgs(c, 0); 
if (!truthy(get(at15_84332, NM(318), SITE(124315)))) {
return ({ Arr* t188748 = array(1); spread(t188748, a2_84377); const Value t188748r = call(run__84347->v, undefined, t188748->a, uint32_t(t188748->n)); keep(t188748); t188748r; });
}
Value l_84378 = Value(array()); Value was_84379 = ({ const Value t188749[] = {l_84378}; call(G.vent_409, undefined, t188749, uint32_t(1)); }); const Value t188750 = listOf(a2_84377); Value m4_84380 = element(t188750, 3.0); Value ox2_84381 = element(t188750, 4.0); Value oy2_84382 = element(t188750, 5.0); Value k2_84383 = element(t188750, 6.0); Value t188751 = element(t188750, 7.0); if (t188751.undef()) t188751 = k2_84383; Value k22_84384 = t188751;
{ Finally fin_188752([&] {
(void)({ const Value t188753[] = {was_84379}; call(G.vent_409, undefined, t188753, uint32_t(1)); });
});
{
(void)({ Arr* t188754 = array(1); spread(t188754, a2_84377); const Value t188754r = call(run__84347->v, undefined, t188754->a, uint32_t(t188754->n)); keep(t188754); t188754r; });
}
}
(void)(plumes_84344->v = ({ const Value t188757 = ({ const Value t188755 = l_84378; ({ const Value t188756[] = {Value(function(w13926, "", 1, {k2_84383, ox2_84381, m4_84380, oy2_84382, k22_84384}, 2))}; invoke(t188755, NM(16), SITE(124316), t188756, uint32_t(1)); }); }); ({ const Value t188758[] = {Value(function(w13927, "", 1, {}, 2))}; invoke(t188757, NM(53), SITE(124317), t188758, uint32_t(1)); }); }));
return undefined;
}
// put7 104237
Value f13937(Value n3_84423, Box* text2_84365, bool left_84421, Value own9_84420, Value out10_84361) { 
return Value(function(w13938, "", 3, {Value(reinterpret_cast<uint64_t>(text2_84365), 0), Value(left_84421), own9_84420, n3_84423, out10_84361}, 2));
}
// function 104402
Value w13953(const Call& c) { (void)c;      
return undefined;
}
// coop 105821
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84836 = c[0]; Value sc_84837 = c[1]; Value L3_84838 = c[2]; Value i_84839 = c[3]; 
const Value t189434 = T5_84836; needObject(t189434); Value a2_84840 = get(t189434, NM(125), SITE(124798)); Value box10_84841 = get(t189434, NM(112), SITE(124799)); Value m3_84842 = get(i_84839, NM(78), SITE(124800)); Value steel_84843 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_84844 = 4.55; double w_84845 = 6.4;
(void)({ const Value t189435[] = {Value((num(m3_84842) - w_84845)), add(m3_84842, Value(w_84845)), Value(7.0), Value(17.6), Value(y_84844), Value((y_84844 + 0.42)), ({ const Value t189436 = sc_84837; ({ const Value t189437[] = {steel_84843}; invoke(t189436, NM(309), SITE(124801), t189437, uint32_t(1)); }); })}; call(box10_84841, undefined, t189435, uint32_t(7)); });
(void)({ const Value t189438[] = {T5_84836, L3_84838, Value(((num(m3_84842) - w_84845) - 0.02)), add(add(m3_84842, Value(w_84845)), Value(0.02)), Value(6.98), Value(17.62), Value((y_84844 + 0.13)), Value((y_84844 + 0.29)), G.BARN_621}; call(G.ring3_3554, undefined, t189438, uint32_t(9)); });
for (Walk t189439(listed({Value((-4.8)), Value(4.8)})); t189439.next();) { Value s2_84856 = t189439.now();
(void)({ const Value t189440[] = {Value((num(add(m3_84842, s2_84856)) - 0.09)), add(add(m3_84842, s2_84856), Value(0.09)), Value((G.P13_3549 - 0.09)), Value((G.P13_3549 + 0.09)), Value(0.15), Value(y_84844), steel_84843}; call(box10_84841, undefined, t189440, uint32_t(7)); });
}
Value wall5_84846 = (truthy(Jmod(num(get(i_84839, NM(136), SITE(124802))), 3.0)) ? steel_84843 : ({ const Value t189441[] = {i_84839}; call(G.brickOf_622, undefined, t189441, uint32_t(1)); })); Value s0_84847 = add(m3_84842, Value(9.4)); Value s1_84848 = add(m3_84842, Value(14.2)); double o0_84849 = 28.0; double o1_84850 = 33.6; double O2_84851 = ((o0_84849 + o1_84850) / 2.0); double h4_84852 = 16.4; double r_84853 = 18.2; Value cap4_84854 = ({ const Value t189442 = sc_84837; ({ const Value t189443[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t189442, NM(309), SITE(124803), t189443, uint32_t(1)); }); }); Value dark5_84855 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t189444[] = {s0_84847, s1_84848, Value(o0_84849), Value(o1_84850), Value((num(({ const Value t189445 = global(NM(14), SITE(124804)); ({ Arr* t189446 = array(2); t189446->push(Value(0.0)); spread(t189446, ({ const Value t189447 = listed({s0_84847, s1_84848}); ({ const Value t189448[] = {Value(function(w14030, "", 1, {Value(o0_84849), Value(o1_84850), T5_84836}, 2))}; invoke(t189447, NM(500), SITE(124805), t189448, uint32_t(1)); }); })); const Value t189446r = invoke(t189445, NM(251), SITE(124806), t189446->a, uint32_t(t189446->n)); keep(t189446); t189446r; }); })) - 0.25)), Value(h4_84852), wall5_84846}; call(box10_84841, undefined, t189444, uint32_t(7)); });
(void)({ const Value t189449 = L3_84838; ({ const Value t189450[] = {({ const Value t189451[] = {Value((num(s0_84847) - 0.3)), Value((o0_84849 - 0.3)), Value((h4_84852 - 0.1))}; call(a2_84840, undefined, t189451, uint32_t(3)); }), ({ const Value t189452[] = {Value((num(s0_84847) - 0.3)), Value((o1_84850 + 0.3)), Value((h4_84852 - 0.1))}; call(a2_84840, undefined, t189452, uint32_t(3)); }), ({ const Value t189453[] = {Value((num(add(s0_84847, s1_84848)) / 2.0)), Value((o1_84850 + 0.3)), Value(r_84853)}; call(a2_84840, undefined, t189453, uint32_t(3)); }), ({ const Value t189454[] = {Value((num(add(s0_84847, s1_84848)) / 2.0)), Value((o0_84849 - 0.3)), Value(r_84853)}; call(a2_84840, undefined, t189454, uint32_t(3)); }), cap4_84854, Value(3.0)}; invoke(t189449, NM(1660), SITE(124807), t189450, uint32_t(6)); }); });
(void)({ const Value t189455 = L3_84838; ({ const Value t189456[] = {({ const Value t189457[] = {Value((num(add(s0_84847, s1_84848)) / 2.0)), Value((o0_84849 - 0.3)), Value(r_84853)}; call(a2_84840, undefined, t189457, uint32_t(3)); }), ({ const Value t189458[] = {Value((num(add(s0_84847, s1_84848)) / 2.0)), Value((o1_84850 + 0.3)), Value(r_84853)}; call(a2_84840, undefined, t189458, uint32_t(3)); }), ({ const Value t189459[] = {add(s1_84848, Value(0.3)), Value((o1_84850 + 0.3)), Value((h4_84852 - 0.1))}; call(a2_84840, undefined, t189459, uint32_t(3)); }), ({ const Value t189460[] = {add(s1_84848, Value(0.3)), Value((o0_84849 - 0.3)), Value((h4_84852 - 0.1))}; call(a2_84840, undefined, t189460, uint32_t(3)); }), ({ const Value t189461[] = {cap4_84854, Value(0.8)}; call(G.dim4_3550, undefined, t189461, uint32_t(2)); }), Value(3.0)}; invoke(t189455, NM(1660), SITE(124808), t189456, uint32_t(6)); }); });
(void)({ const Value t189462 = L3_84838; ({ const Value t189463[] = {({ const Value t189464[] = {s1_84848, Value(o0_84849), Value(h4_84852)}; call(a2_84840, undefined, t189464, uint32_t(3)); }), ({ const Value t189465[] = {s0_84847, Value(o0_84849), Value(h4_84852)}; call(a2_84840, undefined, t189465, uint32_t(3)); }), ({ const Value t189466[] = {Value((num(add(s0_84847, s1_84848)) / 2.0)), Value(o0_84849), Value((r_84853 - 0.1))}; call(a2_84840, undefined, t189466, uint32_t(3)); }), ({ const Value t189467[] = {Value((num(add(s0_84847, s1_84848)) / 2.0)), Value(o0_84849), Value((r_84853 - 0.1))}; call(a2_84840, undefined, t189467, uint32_t(3)); }), ({ const Value t189468[] = {wall5_84846, Value(0.76)}; call(G.dim4_3550, undefined, t189468, uint32_t(2)); }), Value(3.0)}; invoke(t189462, NM(1660), SITE(124809), t189463, uint32_t(6)); }); });
{
double q2_84859 = 14.2;
(void)({ const Value t189469 = L3_84838; ({ const Value t189470[] = {({ const Value t189471[] = {Value((num(s0_84847) - 0.03)), Value((O2_84851 - 0.4)), Value(q2_84859)}; call(a2_84840, undefined, t189471, uint32_t(3)); }), ({ const Value t189472[] = {Value((num(s0_84847) - 0.03)), Value((O2_84851 + 0.4)), Value(q2_84859)}; call(a2_84840, undefined, t189472, uint32_t(3)); }), ({ const Value t189473[] = {Value((num(s0_84847) - 0.03)), Value((O2_84851 + 0.4)), Value((q2_84859 + 0.7))}; call(a2_84840, undefined, t189473, uint32_t(3)); }), ({ const Value t189474[] = {Value((num(s0_84847) - 0.03)), Value((O2_84851 - 0.4)), Value((q2_84859 + 0.7))}; call(a2_84840, undefined, t189474, uint32_t(3)); }), dark5_84855, Value(3.0)}; invoke(t189469, NM(1660), SITE(124810), t189470, uint32_t(6)); }); });
(void)({ const Value t189475 = L3_84838; ({ const Value t189476[] = {({ const Value t189477[] = {add(s0_84847, Value(2.8)), Value((o0_84849 - 0.03)), Value(q2_84859)}; call(a2_84840, undefined, t189477, uint32_t(3)); }), ({ const Value t189478[] = {add(s0_84847, Value(2.0)), Value((o0_84849 - 0.03)), Value(q2_84859)}; call(a2_84840, undefined, t189478, uint32_t(3)); }), ({ const Value t189479[] = {add(s0_84847, Value(2.0)), Value((o0_84849 - 0.03)), Value((q2_84859 + 0.7))}; call(a2_84840, undefined, t189479, uint32_t(3)); }), ({ const Value t189480[] = {add(s0_84847, Value(2.8)), Value((o0_84849 - 0.03)), Value((q2_84859 + 0.7))}; call(a2_84840, undefined, t189480, uint32_t(3)); }), dark5_84855, Value(3.0)}; invoke(t189475, NM(1660), SITE(124811), t189476, uint32_t(6)); }); });
(void)({ const Value t189481 = L3_84838; ({ const Value t189482[] = {({ const Value t189483[] = {Value((num(s0_84847) - 0.06)), Value((o0_84849 + 0.8)), Value(0.0)}; call(a2_84840, undefined, t189483, uint32_t(3)); }), ({ const Value t189484[] = {Value((num(s0_84847) - 0.06)), Value((o0_84849 + 1.0)), Value(0.0)}; call(a2_84840, undefined, t189484, uint32_t(3)); }), ({ const Value t189485[] = {Value((num(s0_84847) - 0.06)), Value((o0_84849 + 1.0)), Value(15.8)}; call(a2_84840, undefined, t189485, uint32_t(3)); }), ({ const Value t189486[] = {Value((num(s0_84847) - 0.06)), Value((o0_84849 + 0.8)), Value(15.8)}; call(a2_84840, undefined, t189486, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t189481, NM(1660), SITE(124812), t189482, uint32_t(6)); }); });
}
return Value(y_84844);
}
// frost 106498
Value f14089(Value q2_85190, Value c2_85183) { 
return ({ const Value t190146 = c2_85183; ({ const Value t190147[] = {q2_85190}; invoke(t190146, NM(309), SITE(125193), t190147, uint32_t(1)); }); });
}
// sh3 106498
Value f14091(Value q2_85192, double k_85193) { 
return ({ const Value t190149 = q2_85192; ({ const Value t190150[] = {Value(function(w14092, "", 1, {Value(k_85193)}, 2))}; invoke(t190149, NM(16), SITE(125196), t190150, uint32_t(1)); }); });
}
// function 106632
Value w14108(const Call& c) { (void)c;      
return Value(0.0);
}
// power 108174
Value w14200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85964 = c[0]; Value d_85965 = c[1]; 
(void)({ const Value t191284 = self; ({ const Value t191285[] = {X_85964, d_85965}; invoke(t191284, NM(54), SITE(125796), t191285, uint32_t(2)); }); });
(void)({ const Value t191286 = self; ({ const Value t191287[] = {X_85964, add(X_85964, Value(1.5)), d_85965, add(d_85965, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t191286, NM(112), SITE(125797), t191287, uint32_t(7)); }); });
(void)({ const Value t191288 = self; ({ const Value t191289[] = {add(X_85964, Value(0.15)), add(X_85964, Value(0.7)), add(d_85965, Value(0.1)), add(d_85965, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t191288, NM(112), SITE(125798), t191289, uint32_t(7)); }); });
(void)({ const Value t191290 = self; ({ const Value t191291[] = {add(X_85964, Value(0.82)), add(X_85964, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_85965) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t191290, NM(366), SITE(125799), t191291, uint32_t(6)); }); });
(void)({ const Value t191292 = self; ({ const Value t191293[] = {add(X_85964, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_85965) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t191292, NM(261), SITE(125800), t191293, uint32_t(5)); }); });
for (Walk t191294(listed({add(X_85964, Value(0.3)), add(X_85964, Value(1.2))})); t191294.next();) { Value q2_85966 = t191294.now();
(void)({ const Value t191295 = self; ({ const Value t191296[] = {q2_85966, Value(0.2), Value(0.2), add(d_85965, Value(0.05)), get(G.C2_3649, NM(793), SITE(125801))}; invoke(t191295, NM(261), SITE(125802), t191296, uint32_t(5)); }); });
}
(void)({ const Value t191297 = self; ({ const Value t191298[] = {add(X_85964, Value(0.35)), add(d_85965, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3649, NM(2330), SITE(125803))}; invoke(t191297, NM(488), SITE(125804), t191298, uint32_t(6)); }); });
(void)({ const Value t191299 = self; ({ const Value t191300[] = {add(X_85964, Value(1.75)), add(X_85964, Value(2.1)), add(d_85965, Value(0.2)), add(d_85965, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t191299, NM(112), SITE(125805), t191300, uint32_t(7)); }); });
(void)({ const Value t191301 = get(self, NM(1827), SITE(125806)); ({ const Value t191302[] = {made(SHAPE(2005), {add(X_85964, Value(0.35)), add(d_85965, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t191301, NM(2), SITE(125807), t191302, uint32_t(1)); }); });
return undefined;
}
// rope2 108540
Value w14250(const Call& c) { Globals& G = *now_; (void)c;     Value K_86265 = c[0]; Value a2_86266 = c[1]; Value b_86267 = c[2]; Value d_86268 = c[3]; 
{ double X_86269 = (std::ceil((num(a2_86266) / 4.0)) * 4.0);
for (; less(Value(X_86269), b_86267, 0); (void)(X_86269 = (X_86269 + 4.0))) {
{
(void)({ const Value t191832 = K_86265; ({ const Value t191833[] = {Value(X_86269), d_86268, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3649, NM(665), SITE(126027))}; invoke(t191832, NM(488), SITE(126028), t191833, uint32_t(6)); }); });
(void)({ const Value t191834 = K_86265; ({ const Value t191835[] = {Value(X_86269), Value(0.95), d_86268, Value((X_86269 + 2.0)), Value(0.84), d_86268, Value(0.03), get(G.C2_3649, NM(357), SITE(126029))}; invoke(t191834, NM(617), SITE(126030), t191835, uint32_t(8)); }); });
(void)({ const Value t191836 = K_86265; ({ const Value t191837[] = {Value((X_86269 + 2.0)), Value(0.84), d_86268, Value((X_86269 + 4.0)), Value(0.95), d_86268, Value(0.03), get(G.C2_3649, NM(357), SITE(126031))}; invoke(t191836, NM(617), SITE(126032), t191837, uint32_t(8)); }); });
}
} }
return undefined;
}
// r 110598
double f14354(double i_86752, Value p_86748) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t193448[] = {p_86748, Value(i_86752), Value(32.0)}; call(G.hash_259, undefined, t193448, uint32_t(3)); }))));
}
// pt 110933
Value f14404(Value f3_87024, Value o_87025, Value u_87026, Value out10_87004) { Globals& G = *now_; 
Value b_87027 = ({ const Value t193938[] = {f3_87024, o_87025}; call(G.bow2_3457, undefined, t193938, uint32_t(2)); });
return listed({({ Value t193939 = get(f3_87024, NM(7), SITE(127370)); add(t193939, Value((num(get(f3_87024, NM(159), SITE(127371))) * num(b_87027)))); }), add(Value(({ Value t193940 = get(f3_87024, NM(220), SITE(127372)); (num(t193940) - num(get(out10_87004, NM(8), SITE(127373)))); })), u_87026), ({ Value t193941 = get(f3_87024, NM(138), SITE(127374)); add(t193941, Value((num(get(f3_87024, NM(145), SITE(127375))) * num(b_87027)))); })});
}
Value w14404(const Call& c) { (void)c; const Value out10_87004 = c.fn->held_()[0]; return Value(f14404(c[0], c[1], c[2], out10_87004)); }
// cross5 111333
Value f14498(Value p_87557, Value q2_87558) { 
return listed({Value(({ double t194740 = ({ Value t194738 = element(p_87557, 1.0); (num(t194738) * num(element(q2_87558, 2.0))); }); (t194740 - ({ Value t194739 = element(p_87557, 2.0); (num(t194739) * num(element(q2_87558, 1.0))); })); })), Value(({ double t194743 = ({ Value t194741 = element(p_87557, 2.0); (num(t194741) * num(element(q2_87558, 0.0))); }); (t194743 - ({ Value t194742 = element(p_87557, 0.0); (num(t194742) * num(element(q2_87558, 2.0))); })); })), Value(({ double t194746 = ({ Value t194744 = element(p_87557, 0.0); (num(t194744) * num(element(q2_87558, 1.0))); }); (t194746 - ({ Value t194745 = element(p_87557, 1.0); (num(t194745) * num(element(q2_87558, 0.0))); })); }))});
}
// mine5 111336
bool f14502(Value X_87565, Value S03_87507, Value S110_87508) { 
return (less(X_87565, S03_87507, 3) && less(X_87565, S110_87508, 0));
}
// function 111847
Value w14621(const Call& c) { (void)c;     Value e_88129 = c[0]; 
return Value((({ Value t195494 = element(e_88129, 1.0); (num(t195494) - num(element(e_88129, 0.0))); }) > 1.8));
}
// P15 111973
Value f14644(Value f3_88252, Value o_88253, Value u_88254, Value out10_88239) { 
return listed({({ Value t195707 = get(f3_88252, NM(7), SITE(128574)); add(t195707, Value((num(get(f3_88252, NM(159), SITE(128575))) * num(o_88253)))); }), add(Value(({ Value t195708 = get(f3_88252, NM(220), SITE(128576)); (num(t195708) - num(get(out10_88239, NM(8), SITE(128577)))); })), u_88254), ({ Value t195709 = get(f3_88252, NM(138), SITE(128578)); add(t195709, Value((num(get(f3_88252, NM(145), SITE(128579))) * num(o_88253)))); })});
}
// without3 112496
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value l_88398 = c[0]; Value q2_88399 = c[1]; 
Value left_88400 = Value(array()); Value gone2_88401 = Value(array());
for (Walk t195874(l_88398); t195874.next();) { Value p_88402 = t195874.now();
{
{ double i_88403 = 0.0;
for (; truthy(({ const bool t195877 = ({ double t195876 = i_88403; less(Value(t195876), lengthOf(q2_88399, SITE(128693)), 0); }); !t195877 ? Value(t195877) : p_88402; })); (i_88403 = (i_88403 + 1.0))) {
{
Value a2_88404 = element(q2_88399, i_88403); Value b_88405 = element(q2_88399, ({ double t195878 = (i_88403 + 1.0); Jmod(t195878, num(lengthOf(q2_88399, SITE(128694)))); })); Value o_88406 = ({ const Value t195879[] = {p_88402, a2_88404, b_88405, Value((-1.0))}; call(G.half_3784, undefined, t195879, uint32_t(4)); });
if (truthy(o_88406)) {
(void)({ const Value t195880 = left_88400; ({ const Value t195881[] = {o_88406}; invoke(t195880, NM(2), SITE(128695), t195881, uint32_t(1)); }); });
}
(void)(p_88402 = ({ const Value t195882[] = {p_88402, a2_88404, b_88405, Value(1.0)}; call(G.half_3784, undefined, t195882, uint32_t(4)); }));
}
} }
if (truthy(p_88402)) {
(void)({ const Value t195883 = gone2_88401; ({ const Value t195884[] = {p_88402}; invoke(t195883, NM(2), SITE(128696), t195884, uint32_t(1)); }); });
}
}
}
return listed({left_88400, gone2_88401});
}
// STRIP 113437
Value w14706(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3873;
}
// function 115460
Value w14802(const Call& c) { Globals& G = *now_; (void)c;   const Value j_88779 = c.fn->held_()[0]; const Value d_88778 = c.fn->held_()[1];   
Value a2_88780 = j_88779; Value b_88781 = j_88779;
while (!truthy(({ const Value t196744 = G.NEARD_3944; ({ const Value t196745[] = {({ Value t196746 = G.DALED_3946; element(t196746, a2_88780); })}; invoke(t196744, NM(305), SITE(129304), t196745, uint32_t(1)); }); }))) {
(a2_88780 = Value((num(a2_88780) - 1.0)));
}
while (!truthy(({ const Value t196747 = G.NEARD_3944; ({ const Value t196748[] = {({ Value t196749 = G.DALED_3946; element(t196749, b_88781); })}; invoke(t196747, NM(305), SITE(129305), t196748, uint32_t(1)); }); }))) {
(b_88781 = Value((num(b_88781) + 1.0)));
}
return listed({a2_88780, b_88781, Value(({ double t196754 = (num(d_88778) - num(({ Value t196750 = G.DALED_3946; element(t196750, a2_88780); }))); (t196754 / ({ Value t196753 = ({ Value t196751 = G.DALED_3946; element(t196751, b_88781); }); (num(t196753) - num(({ Value t196752 = G.DALED_3946; element(t196752, a2_88780); }))); })); }))});
}
// left0 115659
Value w14823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88853 = c[0]; Value z_88854 = c[1]; 
Value w_88855 = get(self, NM(4), SITE(129552)); Value l_88856 = get(self, NM(79), SITE(129553));
if (truthy(get(self, NM(350), SITE(129554)))) {
{
Value H6_88857 = ({ const Value t197028 = w_88855; ({ const Value t197029[] = {X_88853}; invoke(t197028, NM(42), SITE(129555), t197029, uint32_t(1)); }); });
return (less(z_88854, Value(53.0), 3) ? Value(f14824(z_88854, l_88856, X_88853, H6_88857)) : (less(z_88854, Value(45.0), 2) ? Value((num(H6_88857) - (0.06 * Jmin(1.0, (num(z_88854) - 30.0))))) : ({ const Value t197030[] = {H6_88857, Value(f14824(Value(53.0), l_88856, X_88853, H6_88857)), Value(((num(z_88854) - 45.0) / 8.0))}; call(G.mix3_256, undefined, t197030, uint32_t(3)); })));
}
}
return (less(z_88854, Value(53.0), 3) ? ({ const Value t197031 = l_88856; ({ const Value t197032[] = {X_88853, z_88854, Value((-1.0)), Value(function(w14825, "", 0, {l_88856, X_88853, z_88854}, 2))}; invoke(t197031, NM(3249), SITE(129556), t197032, uint32_t(4)); }); }) : (less(z_88854, Value(45.0), 2) ? Value(({ Value t197035 = ({ const Value t197033 = w_88855; ({ const Value t197034[] = {X_88853}; invoke(t197033, NM(42), SITE(129557), t197034, uint32_t(1)); }); }); (num(t197035) - (0.06 * Jmin(1.0, (num(z_88854) - 30.0)))); })) : ({ const Value t197036[] = {({ const Value t197037 = w_88855; ({ const Value t197038[] = {X_88853}; invoke(t197037, NM(42), SITE(129558), t197038, uint32_t(1)); }); }), ({ const Value t197039 = l_88856; ({ const Value t197040[] = {X_88853, Value(53.0)}; invoke(t197039, NM(54), SITE(129559), t197040, uint32_t(2)); }); }), Value(((num(z_88854) - 45.0) / 8.0))}; call(G.mix3_256, undefined, t197036, uint32_t(3)); })));
}
// f3 115952
Value f14863(Value l_89099, Value X_89096, Value z_89097, Value side7_89094, Value d_89098) { 
(void)({ const double t197506 = 0.0; set(l_89099, NM(3036), Value(t197506), SITE(129914)); t197506; });
Value v_89102 = ({ const Value t197507 = l_89099; ({ const Value t197508[] = {X_89096, z_89097, side7_89094}; invoke(t197507, NM(332), SITE(129915), t197508, uint32_t(3)); }); }); Value fan3_89103 = (less(v_89102, Value(9.0), 1) ? get(l_89099, NM(3036), SITE(129916)) : Value(0.0)); double r_89104 = (2.5 + (num(d_89098) * 0.04));
return listed({v_89102, ({ const Value t197509 = l_89099; ({ const Value t197510[] = {Value((num(X_89096) - 3.0)), z_89097, side7_89094}; invoke(t197509, NM(332), SITE(129917), t197510, uint32_t(3)); }); }), ({ const Value t197511 = l_89099; ({ const Value t197512[] = {add(X_89096, Value(3.0)), z_89097, side7_89094}; invoke(t197511, NM(332), SITE(129918), t197512, uint32_t(3)); }); }), ({ const Value t197513 = l_89099; ({ const Value t197514[] = {X_89096, Value((num(z_89097) - r_89104)), side7_89094}; invoke(t197513, NM(332), SITE(129919), t197514, uint32_t(3)); }); }), ({ const Value t197515 = l_89099; ({ const Value t197516[] = {X_89096, add(z_89097, Value(r_89104)), side7_89094}; invoke(t197515, NM(332), SITE(129920), t197516, uint32_t(3)); }); }), fan3_89103});
}
// one9 116137
Value f14885(Value R4_89291, Value m3_89292, Value side7_89282, Value w_89283, Value X_89279, Value z_89280, Value h4_89281, Box* k_89289) { Globals& G = *now_; 
Value F6_89293 = get(R4_89291, NM(699), SITE(130159));
if ((!truthy(F6_89293) || less(m3_89292, Value(0.01), 0))) {
return undefined;
}
double S37_89294 = ((num(side7_89282) * 40.0) + 760.0); Value g_89295 = ({ const Value t197841[] = {get(w_89283, NM(136), SITE(130160)), Value((S37_89294 + 10.0)), Value(({ double t197842 = (num(X_89279) / (90.0 + (num(z_89280) * 0.22))); (t197842 + (num(z_89280) / 700.0)); }))}; call(G.noise_260, undefined, t197841, uint32_t(3)); }); double lo_89296 = ({ Value t197849 = ({ Value t197845 = element(F6_89293, 0.0); add(t197845, Value((46.0 * num(({ const Value t197843[] = {get(w_89283, NM(136), SITE(130161)), Value((S37_89294 + 14.0)), Value(({ double t197844 = (num(X_89279) / 90.0); (t197844 + (num(z_89280) / 160.0)); }))}; call(G.noise_260, undefined, t197843, uint32_t(3)); }))))); }); Jmax(num(t197849), num(({ Value t197848 = add(({ const Value t197846 = w_89283; ({ const Value t197847[] = {X_89279}; invoke(t197846, NM(42), SITE(130162), t197847, uint32_t(1)); }); }), Value(10.0)); add(t197848, Value((50.0 * num(g_89295)))); }))); }); Value hi_89297 = ({ Value t197851 = element(F6_89293, 1.0); add(t197851, Value((110.0 * num(({ const Value t197850[] = {get(w_89283, NM(136), SITE(130163)), Value(S37_89294), Value((num(X_89279) / 220.0))}; call(G.noise_260, undefined, t197850, uint32_t(3)); }))))); });
(void)(k_89289->v = ({ Value t197857 = k_89289->v; add(t197857, Value(({ double t197856 = ({ double t197854 = (num(m3_89292) * num(({ const Value t197852[] = {h4_89281, Value(lo_89296), Value((lo_89296 + 9.0))}; call(G.ease_258, undefined, t197852, uint32_t(3)); }))); (t197854 * (1.0 - num(({ const Value t197853[] = {h4_89281, Value((num(hi_89297) - 30.0)), add(hi_89297, Value(10.0))}; call(G.ease_258, undefined, t197853, uint32_t(3)); })))); }); (t197856 * (1.0 - num(({ const Value t197855[] = {g_89295, Value(0.1), Value(0.4)}; call(G.ease_258, undefined, t197855, uint32_t(3)); })))); }))); }));
return undefined;
}
// put7 116505
Value f14962(Value p_89638, Value u_89639, Value lights3_89367, Value V4_89366, Value at15_89360, Value race_89631, double lap2_89633, Value off3_89364, Value w_89333, Value P15_89345, Box* i_89629, Value step4_89330, Value M7_89346, Value C6_89634, Value oy_89338) { Globals& G = *now_; 
double o_89640 = (less(u_89639, Value(0.0), 0) ? ({ double t198562 = (-num(get(p_89638, NM(1698), SITE(130864)))); (t198562 * (-num(u_89639))); }) : (num(get(p_89638, NM(1699), SITE(130865))) * num(u_89639))); double base10_89641 = (30.0 - num(({ const Value t198563[] = {get(p_89638, NM(595), SITE(130866))}; call(G.nearOf_273, undefined, t198563, uint32_t(1)); }))); Value li_89642 = ({ const Value t198564 = lights3_89367; ({ const Value t198565[] = {Value(function(w14963, "", 1, {p_89638}, 2))}; invoke(t198564, NM(380), SITE(130867), t198565, uint32_t(1)); }); });
(void)({ const Value t198566 = V4_89366; ({ Arr* t198567 = array(18); spread(t198567, f14905(p_89638, Value(o_89640), get(p_89638, NM(220), SITE(130868)), oy_89338)); t198567->push(Value(o_89640)); t198567->push(Value((truthy(race_89631) ? ({ Value t198568 = get(p_89638, NM(78), SITE(130869)); (num(t198568) - num(get(race_89631, NM(78), SITE(130870)))); }) : (num(get(p_89638, NM(78), SITE(130871))) - lap2_89633)))); t198567->push(get(get(p_89638, NM(595), SITE(130872)), NM(145), SITE(130873))); t198567->push(get(get(p_89638, NM(595), SITE(130874)), NM(264), SITE(130875))); t198567->push(get(get(p_89638, NM(595), SITE(130876)), NM(1341), SITE(130877))); t198567->push(get(get(p_89638, NM(595), SITE(130878)), NM(534), SITE(130879))); t198567->push(get(get(p_89638, NM(595), SITE(130880)), NM(1340), SITE(130881))); t198567->push(get(get(p_89638, NM(595), SITE(130882)), NM(362), SITE(130883))); t198567->push(get(get(p_89638, NM(595), SITE(130884)), NM(594), SITE(130885))); t198567->push((truthy(({ const Value t198569 = lengthOf(off3_89364, SITE(130888)); !truthy(t198569) ? t198569 : f14958(p_89638, off3_89364); })) ? Value(3.0) : get(get(p_89638, NM(595), SITE(130886)), NM(207), SITE(130887)))); t198567->push((truthy(race_89631) ? get(race_89631, NM(1763), SITE(130889)) : Value((truthy(({ const Value t198570 = w_89333; ({ const Value t198571[] = {get(p_89638, NM(78), SITE(130890))}; invoke(t198570, NM(429), SITE(130891), t198571, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t198567->push((truthy(race_89631) ? ({ const Value t198572 = get(get(w_89333, NM(1810), SITE(130892)), NM(67), SITE(130893)); !t198572.none() ? t198572 : Value(3.0); }) : Value(f14961(({ Value t198573 = get(element(P15_89345, i_89629->v), NM(78), SITE(130894)); add(t198573, Value((num(step4_89330) / 2.0))); }), w_89333)))); t198567->push(Value((truthy(li_89642) ? ({ Value t198574 = add(Value(50.0), get(p_89638, NM(78), SITE(130895))); (num(t198574) - num(get(li_89642, NM(78), SITE(130896)))); }) : 0.0))); t198567->push((truthy(get(p_89638, NM(1710), SITE(130904))) ? (truthy(({ Value t198577; t198577 = ({ const Value t198578 = M7_89346; if (t198578.none()) goto L198576; get(t198578, NM(152), SITE(130899)); }); L198576: t198577; })) ? ({ const Value t198575[] = {get(M7_89346, NM(152), SITE(130897)), get(p_89638, NM(78), SITE(130898))}; call(G.share6_3762, undefined, t198575, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t198582; t198582 = ({ const Value t198584 = ({ const Value t198583 = M7_89346; if (t198583.none()) goto L198581; get(t198583, NM(3116), SITE(130902)); }); ({ const Value t198585[] = {Value(function(w14964, "", 1, {p_89638}, 2))}; invoke(t198584, NM(56), SITE(130903), t198585, uint32_t(1)); }); }); L198581: t198582; })) ? 0.5 : (truthy(({ const bool t198580 = !truthy(get(p_89638, NM(1710), SITE(130900))); !t198580 ? Value(t198580) : ({ const Value t198579[] = {w_89333, get(p_89638, NM(78), SITE(130901))}; call(G.roofed_3585, undefined, t198579, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t198567->push(element(C6_89634, 0.0)); t198567->push(element(C6_89634, 1.0)); t198567->push(element(C6_89634, 2.0)); const Value t198567r = invoke(t198566, NM(2), SITE(130905), t198567->a, uint32_t(t198567->n)); keep(t198567); t198567r; }); });
(void)({ base10_89641; undefined; });
return undefined;
}
// below 116632
Value w14984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89712 = c[0]; Value o_89713 = c[1]; 
Value e_89714 = (less(o_89713, Value(0.0), 0) ? get(p_89712, NM(1698), SITE(131057)) : get(p_89712, NM(1699), SITE(131058))); double q2_89715 = std::fabs(num(o_89713));
if (truthy(({ const Value t198730 = ({ const Value t198728 = ({ const Value t198726 = ({ const Value t198725 = get(self, NM(350), SITE(131059)); truthy(t198725) ? t198725 : Value(less(Value(q2_89715), e_89714, 2)); }); truthy(t198726) ? t198726 : get(p_89712, NM(1710), SITE(131060)); }); truthy(t198728) ? t198728 : Value(({ Value t198727 = get(p_89712, NM(78), SITE(131061)); equal(t198727, ({ 0.0; undefined; })); })); }); truthy(t198730) ? t198730 : ({ const Value t198729[] = {get(self, NM(4), SITE(131062)), get(p_89712, NM(78), SITE(131063))}; call(G.at9_3515, undefined, t198729, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t198731[] = {Value(({ Value t198734 = ({ const Value t198732 = self; ({ const Value t198733[] = {p_89712, Value((less(o_89713, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_89715), get(p_89712, NM(78), SITE(131064))}; invoke(t198732, NM(1204), SITE(131065), t198733, uint32_t(4)); }); }); (num(t198734) - num(get(p_89712, NM(220), SITE(131066)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_255, undefined, t198731, uint32_t(3)); });
}
// g 116694
Value f14996(Value q3_89817, double j2_89818, Value m3_89782) { Globals& G = *now_; 
double e_89819 = (M_PI * num(({ const Value t198987[] = {Value(((j2_89818 - 1.0) / (num(lengthOf(m3_89782, SITE(131199))) - 3.0)))}; call(G.clamp4_255, undefined, t198987, uint32_t(1)); })));
return listed({Value((num(element(q3_89817, 0.0)) - (0.6 * std::cos(e_89819)))), add(element(q3_89817, 1.0), Value((0.6 * std::sin(e_89819))))});
}
// function 116729
Value w14999(const Call& c) { (void)c;   const Value X_89835 = c.fn->held_()[0];  Value t_89838 = c[0]; 
return Value((less(X_89835, get(t_89838, NM(78), SITE(131204)), 1) && less(X_89835, get(t_89838, NM(76), SITE(131205)), 0)));
}
// at15 117510
Value w15119(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_90591 = c.fn->held_()[0]; const double Y02_90606 = num(c.fn->held_()[1]); const Value up6_90605 = c.fn->held_()[2];  Value X_90615 = c[0]; Value l_90616 = c[1]; 
Value p_90617 = ({ const Value t200565 = self; ({ const Value t200566[] = {X_90615, out10_90591}; invoke(t200565, NM(193), SITE(132933), t200566, uint32_t(2)); }); }); Value o_90618 = ({ const Value t200567[] = {p_90617, l_90616}; call(G.bow2_3457, undefined, t200567, uint32_t(2)); });
return listed({({ Value t200568 = get(p_90617, NM(7), SITE(132934)); add(t200568, Value((num(get(p_90617, NM(159), SITE(132935))) * num(o_90618)))); }), ({ Value t200569 = get(p_90617, NM(138), SITE(132936)); add(t200569, Value((num(get(p_90617, NM(145), SITE(132937))) * num(o_90618)))); }), add(Value(Y02_90606), ({ const Value t200570[] = {X_90615}; call(up6_90605, undefined, t200570, uint32_t(1)); }))});
}
// function 117671
Value w15142(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_90815 = c[0]; 
return ({ const Value t200848 = self; ({ const Value t200849[] = {k_90815, Value(G.DEEP4_3931), Value(40.0), G.WIDED_3945, Value(false)}; invoke(t200848, NM(3298), SITE(133184), t200849, uint32_t(5)); }); });
}
// pan2 119531
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value y02_91225 = c[0]; Value w0_91226 = c[1]; Value y12_91227 = c[2]; Value w1_91228 = c[3]; Value t201933 = c[4]; if (t201933.undef()) t201933 = Value(4.0); Value r_91229 = t201933; Value t201934 = c[5]; if (t201934.undef()) t201934 = Value(0.0); Value b0_91230 = t201934; Value t201935 = c[6]; if (t201935.undef()) t201935 = Value(0.0); Value b1_91231 = t201935; 
double l_91232 = ({ double t201936 = (num(w1_91228) - num(w0_91226)); Jhypot(t201936, (num(y12_91227) - num(y02_91225))); }); double k_91233 = (Jmin(num(r_91229), (l_91232 / 2.0)) / l_91232); Value X_91235 = f15237(w0_91226, w1_91228, k_91233); Value Y_91236 = f15237(y02_91225, y12_91227, k_91233); Value U2_91237 = f15237(w1_91228, w0_91226, k_91233); Value V4_91238 = f15237(y12_91227, y02_91225, k_91233); Value p_91239 = ({ const Value t201937[] = {Value((num(w0_91226) - num(r_91229)))}; call(G.N4_4000, undefined, t201937, uint32_t(1)); }); Value q2_91240 = ({ const Value t201938[] = {Value((num(w1_91228) - num(r_91229)))}; call(G.N4_4000, undefined, t201938, uint32_t(1)); });
return glue({TX(260), Value((-num(p_91239))), TX(1), y02_91225, TX(2613), ({ const Value t201939[] = {add(y02_91225, Value((2.0 * num(b0_91230))))}; call(G.N4_4000, undefined, t201939, uint32_t(1)); }), TX(231), p_91239, TX(1), y02_91225, TX(261), w0_91226, TX(1), y02_91225, TX(231), X_91235, TX(1), Y_91236, TX(241), U2_91237, TX(1), V4_91238, TX(261), w1_91228, TX(1), y12_91227, TX(231), q2_91240, TX(1), y12_91227, TX(2613), ({ const Value t201940[] = {add(y12_91227, Value((2.0 * num(b1_91231))))}; call(G.N4_4000, undefined, t201940, uint32_t(1)); }), TX(231), Value((-num(q2_91240))), TX(1), y12_91227, TX(261), Value((-num(w1_91228))), TX(1), y12_91227, TX(231), Value((-num(U2_91237))), TX(1), V4_91238, TX(241), Value((-num(X_91235))), TX(1), Y_91236, TX(261), Value((-num(w0_91226))), TX(1), y02_91225, TX(231), Value((-num(p_91239))), TX(1), y02_91225, TX(262)});
}
// c2 119532
Value f15237(Value a2_91241, Value b_91242, double t_91243) { Globals& G = *now_; 
return ({ const Value t201941[] = {({ const Value t201942[] = {a2_91241, b_91242, Value(t_91243)}; call(G.I_4001, undefined, t201942, uint32_t(3)); })}; call(G.N4_4000, undefined, t201941, uint32_t(1)); });
}
// lid 119853
Value w15260(const Call& c) { (void)c;     Value P15_91323 = c[0]; 
(void)({ const Value t202127 = P15_91323; ({ const Value t202128[] = {TX(9016), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t202127, NM(1869), SITE(134259), t202128, uint32_t(4)); }); });
(void)({ const Value t202129 = P15_91323; ({ const Value t202130[] = {TX(9017), Value(0.7), TX(2589), Value(0.8)}; invoke(t202129, NM(569), SITE(134260), t202130, uint32_t(4)); }); });
return undefined;
}
// back 119857
Value w15261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91324 = c[0]; 
Value d_91325 = ({ const Value t202131[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_4005, undefined, t202131, uint32_t(7)); });
(void)({ const Value t202132 = P15_91324; ({ const Value t202133[] = {d_91325, Value(0.6), TX(2589), Value(0.8)}; invoke(t202132, NM(203), SITE(134261), t202133, uint32_t(4)); }); });
for (Walk t202134(listed({Value(80.0), Value(84.0), Value(88.0)})); t202134.next();) { Value y_91326 = t202134.now();
for (Walk t202135(listed({Value(6.0), Value(13.5), Value(21.0)})); t202135.next();) { Value x_91327 = t202135.now();
(void)({ const Value t202136 = P15_91324; ({ const Value t202137[] = {({ const Value t202138[] = {Value((num(x_91327) - 2.8)), y_91326, add(x_91327, Value(2.8)), add(y_91326, Value(1.5)), Value(0.7)}; call(G.bx2_4003, undefined, t202138, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t202136, NM(126), SITE(134262), t202137, uint32_t(3)); }); });
}
}
(void)({ const Value t202139 = P15_91324; ({ const Value t202140[] = {({ const Value t202141[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx2_4003, undefined, t202141, uint32_t(5)); }), TX(1523)}; invoke(t202139, NM(201), SITE(134263), t202140, uint32_t(2)); }); });
(void)({ const Value t202142[] = {P15_91324, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(9018), Value(true), Value(3.6), TX(1523)}; call(G.lam_7176, undefined, t202142, uint32_t(6)); });
(void)({ const Value t202143 = P15_91324; ({ const Value t202144[] = {({ const Value t202145[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx2_4003, undefined, t202145, uint32_t(5)); }), TX(1523)}; invoke(t202143, NM(126), SITE(134264), t202144, uint32_t(2)); }); });
return undefined;
}
// nose 119974
Value w15269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91337 = c[0]; 
(void)({ Value t202249 = ({ const Value t202248[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4002, undefined, t202248, uint32_t(4)); }); f4907(P15_91337, t202249, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202250 = P15_91337; ({ const Value t202251[] = {({ const Value t202252[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov2_4004, undefined, t202252, uint32_t(3)); }), Value(0.5), TX(2616), Value(0.7)}; invoke(t202250, NM(569), SITE(134295), t202251, uint32_t(4)); }); });
(void)({ const Value t202253 = P15_91337; ({ const Value t202254[] = {TX(1946), ({ const Value t202255[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4002, undefined, t202255, uint32_t(4)); })}; invoke(t202253, NM(286), SITE(134296), t202254, uint32_t(2)); }); });
Value d_91338 = ({ const Value t202256[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202256, uint32_t(7)); });
(void)({ const Value t202257[] = {P15_91337, d_91338, Value(56.0), Value(69.0)}; call(G.hole2_4028, undefined, t202257, uint32_t(4)); });
(void)({ const Value t202258[] = {P15_91337, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2616), Value(0.8)}; call(G.slats_4027, undefined, t202258, uint32_t(8)); });
(void)({ const Value t202259 = P15_91337; ({ const Value t202260[] = {d_91338, Value(1.1), TX(2632), Value(0.8)}; invoke(t202259, NM(203), SITE(134297), t202260, uint32_t(4)); }); });
(void)({ const Value t202261[] = {P15_91337, ({ const Value t202262[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4005, undefined, t202262, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4028, undefined, t202261, uint32_t(4)); });
(void)({ const Value t202263 = P15_91337; ({ const Value t202264[] = {({ const Value t202265[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov2_4004, undefined, t202265, uint32_t(4)); }), TX(242)}; invoke(t202263, NM(126), SITE(134298), t202264, uint32_t(2)); }); });
(void)f4919(P15_91337, 70.0, 32.0, 3.5);
return undefined;
}
// back 120488
Value w15309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91439 = c[0]; 
(void)({ const Value t202717[] = {P15_91439, TX(9072)}; call(G.line5_4026, undefined, t202717, uint32_t(2)); });
(void)({ const Value t202718 = P15_91439; ({ const Value t202719[] = {({ const Value t202720[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4005, undefined, t202720, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t202718, NM(201), SITE(134441), t202719, uint32_t(3)); }); });
(void)({ const Value t202721[] = {P15_91439, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(9073), Value(true), Value(1.4)}; call(G.lam_7176, undefined, t202721, uint32_t(5)); });
(void)({ const Value t202722 = P15_91439; ({ const Value t202723[] = {({ const Value t202724[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx2_4003, undefined, t202724, uint32_t(5)); }), TX(2594)}; invoke(t202722, NM(201), SITE(134442), t202723, uint32_t(2)); }); });
(void)({ const Value t202725 = P15_91439; ({ const Value t202726[] = {TX(1522), ({ const Value t202727[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx2_4003, undefined, t202727, uint32_t(5)); })}; invoke(t202725, NM(286), SITE(134443), t202726, uint32_t(2)); }); });
(void)({ const Value t202728 = P15_91439; ({ const Value t202729[] = {TX(9074), Value(0.8), TX(2589), Value(0.5)}; invoke(t202728, NM(569), SITE(134444), t202729, uint32_t(4)); }); });
return undefined;
}
// nose 121930
Value w15423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91681 = c[0]; 
(void)f4938(P15_91681, 5.0);
(void)({ const Value t204385 = P15_91681; ({ const Value t204386[] = {({ const Value t204387[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx2_4003, undefined, t204387, uint32_t(5)); }), TX(2616)}; invoke(t204385, NM(201), SITE(134895), t204386, uint32_t(2)); }); });
{ double y_91682 = 146.0;
for (; (y_91682 < 246.0); (void)(y_91682 = (y_91682 + 12.0))) {
(void)({ const Value t204389 = P15_91681; ({ const Value t204390[] = {glue({TX(9155), Value(y_91682), TX(9156), Value(y_91682)}), Value(1.0), TX(242), Value(0.4)}; invoke(t204389, NM(203), SITE(134896), t204390, uint32_t(4)); }); });
} }
(void)({ const Value t204391 = P15_91681; ({ const Value t204392[] = {({ const Value t204393[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4003, undefined, t204393, uint32_t(5)); }), TX(2616)}; invoke(t204391, NM(126), SITE(134897), t204392, uint32_t(2)); }); });
(void)({ const Value t204394 = P15_91681; ({ const Value t204395[] = {({ const Value t204396[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4003, undefined, t204396, uint32_t(4)); }), TX(2594)}; invoke(t204394, NM(126), SITE(134898), t204395, uint32_t(2)); }); });
return undefined;
}
// g 124125
Value f15581(Value P15_92113, Value e_92115, Value back5_92114) { Globals& G = *now_; 
(void)({ const Value t206849 = P15_92113; ({ const Value t206850[] = {e_92115, (truthy(back5_92114) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t206849, NM(201), SITE(135718), t206850, uint32_t(2)); }); });
(void)({ const Value t206851 = P15_92113; ({ const Value t206852[] = {e_92115, Value(183.0), Value(245.0), (truthy(back5_92114) ? listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.4)})}))}; invoke(t206851, NM(265), SITE(135719), t206852, uint32_t(4)); }); });
for (Walk t206853(listed({Value(0.7), Value(0.4)})); t206853.next();) { Value q2_92117 = t206853.now();
(void)({ const Value t206854 = P15_92113; ({ const Value t206855[] = {({ const Value t206856[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_92117))), Value((31.0 * num(q2_92117)))}; call(G.ov2_4004, undefined, t206856, uint32_t(4)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t206854, NM(203), SITE(135720), t206855, uint32_t(4)); }); });
}
{ double i_92118 = 0.0;
for (; (i_92118 < 6.0); (i_92118 = (i_92118 + 1.0))) {
(void)({ const Value t206858 = P15_92113; ({ const Value t206859[] = {glue({TX(9316), ({ const Value t206860[] = {Value(((-50.0) + (33.0 * std::cos((i_92118 * 1.047)))))}; call(G.N4_4000, undefined, t206860, uint32_t(1)); }), TX(1), ({ const Value t206861[] = {Value((214.0 + (31.0 * std::sin((i_92118 * 1.047)))))}; call(G.N4_4000, undefined, t206861, uint32_t(1)); })}), Value(0.4), TX(242), Value(0.4)}; invoke(t206858, NM(203), SITE(135721), t206859, uint32_t(4)); }); });
} }
(void)({ const Value t206862 = P15_92113; ({ const Value t206863[] = {e_92115, Value(0.8), TX(242), Value(0.7)}; invoke(t206862, NM(203), SITE(135722), t206863, uint32_t(4)); }); });
return undefined;
}
// first 124266
Value w15594(const Call& c) { (void)c;     Value P15_92139 = c[0]; 
(void)({ const Value t206995 = P15_92139; ({ const Value t206996[] = {TX(9324), Value(1.2), TX(2632), Value(1.0)}; invoke(t206995, NM(203), SITE(135756), t206996, uint32_t(4)); }); });
(void)({ const Value t206997 = P15_92139; ({ const Value t206998[] = {TX(9325), TX(2645)}; invoke(t206997, NM(201), SITE(135757), t206998, uint32_t(2)); }); });
(void)({ const Value t206999 = P15_92139; ({ const Value t207000[] = {TX(9325), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206999, NM(265), SITE(135758), t207000, uint32_t(4)); }); });
return undefined;
}
// dash 125716
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92485 = c[0]; 
(void)({ const Value t209706 = P15_92485; ({ const Value t209707[] = {({ const Value t209708[] = {TX(9882)}; call(G.s_4134, undefined, t209708, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t209706, NM(201), SITE(136673), t209707, uint32_t(2)); }); });
(void)({ const Value t209709 = P15_92485; ({ const Value t209710[] = {({ const Value t209711[] = {TX(9883)}; call(G.s_4134, undefined, t209711, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t209709, NM(265), SITE(136674), t209710, uint32_t(4)); }); });
Value H6_92486 = ({ const Value t209712[] = {TX(9884)}; call(G.s_4134, undefined, t209712, uint32_t(1)); });
(void)({ const Value t209713 = P15_92485; ({ const Value t209714[] = {H6_92486, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209713, NM(201), SITE(136675), t209714, uint32_t(2)); }); });
(void)({ const Value t209715 = P15_92485; ({ const Value t209716[] = {H6_92486, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t209715, NM(265), SITE(136676), t209716, uint32_t(4)); }); });
Value I2_92487 = ({ const Value t209717[] = {TX(9885)}; call(G.s_4134, undefined, t209717, uint32_t(1)); });
(void)({ const Value t209718 = P15_92485; ({ const Value t209719[] = {I2_92487, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t209718, NM(201), SITE(136677), t209719, uint32_t(2)); }); });
(void)({ const Value t209720 = P15_92485; ({ const Value t209721[] = {I2_92487, Value(0.4), TX(242), Value(0.8)}; invoke(t209720, NM(203), SITE(136678), t209721, uint32_t(4)); }); });
(void)({ const Value t209722 = P15_92485; ({ const Value t209723[] = {({ const Value t209724[] = {TX(9886)}; call(G.s_4134, undefined, t209724, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t209722, NM(201), SITE(136679), t209723, uint32_t(3)); }); });
(void)({ const Value t209725 = P15_92485; ({ const Value t209726[] = {({ const Value t209727[] = {TX(9887)}; call(G.s_4134, undefined, t209727, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t209725, NM(201), SITE(136680), t209726, uint32_t(3)); }); });
(void)({ const Value t209728 = P15_92485; ({ const Value t209729[] = {({ const Value t209730[] = {TX(9888)}; call(G.s_4134, undefined, t209730, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t209728, NM(201), SITE(136681), t209729, uint32_t(2)); }); });
(void)({ const Value t209731 = P15_92485; ({ const Value t209732[] = {({ const Value t209733[] = {TX(9889)}; call(G.s_4134, undefined, t209733, uint32_t(1)); }), TX(242)}; invoke(t209731, NM(201), SITE(136682), t209732, uint32_t(2)); }); });
{ double i_92488 = 0.0;
for (; (i_92488 < 5.0); (i_92488 = (i_92488 + 1.0))) {
(void)({ const Value t209735 = P15_92485; ({ const Value t209736[] = {({ const Value t209737[] = {Value(((-46.6) + (i_92488 * 1.5))), Value(((-23.4) + (i_92488 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_4138, undefined, t209737, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t209735, NM(201), SITE(136683), t209736, uint32_t(3)); }); });
} }
(void)({ const Value t209738 = P15_92485; ({ const Value t209739[] = {({ const Value t209740[] = {TX(9890)}; call(G.s_4134, undefined, t209740, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t209738, NM(201), SITE(136684), t209739, uint32_t(2)); }); });
(void)({ const Value t209741 = P15_92485; ({ const Value t209742[] = {({ const Value t209743[] = {TX(9891)}; call(G.s_4134, undefined, t209743, uint32_t(1)); }), TX(242)}; invoke(t209741, NM(201), SITE(136685), t209742, uint32_t(2)); }); });
(void)({ const Value t209744 = P15_92485; ({ const Value t209745[] = {({ const Value t209746[] = {TX(9892)}; call(G.s_4134, undefined, t209746, uint32_t(1)); }), TX(242)}; invoke(t209744, NM(201), SITE(136686), t209745, uint32_t(2)); }); });
for (Walk t209747(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t209747.next();) { const Value t209748 = listOf(t209747.now()); Value x_92489 = element(t209748, 0.0); Value y_92490 = element(t209748, 1.0); Value q2_92491 = element(t209748, 2.0);
{
(void)({ const Value t209749 = P15_92485; ({ const Value t209750[] = {({ const Value t209751[] = {x_92489, y_92490, Value(7.1)}; call(G.ring4_4137, undefined, t209751, uint32_t(3)); }), TX(242)}; invoke(t209749, NM(201), SITE(136687), t209750, uint32_t(2)); }); });
(void)({ const Value t209752 = P15_92485; ({ const Value t209753[] = {({ const Value t209754[] = {x_92489, y_92490, Value(6.8)}; call(G.ring4_4137, undefined, t209754, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t209752, NM(203), SITE(136688), t209753, uint32_t(4)); }); });
(void)({ const Value t209755 = P15_92485; ({ const Value t209756[] = {({ const Value t209757[] = {x_92489, y_92490, Value(4.1)}; call(G.ring4_4137, undefined, t209757, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t209755, NM(203), SITE(136689), t209756, uint32_t(4)); }); });
{ double i_92492 = 0.0;
for (; (i_92492 < 3.0); (i_92492 = (i_92492 + 1.0))) {
{
Value v_92493 = add(q2_92491, Value((i_92492 * 2.094)));
(void)({ const Value t209759 = P15_92485; ({ const Value t209760[] = {glue({TX(260), x_92489, TX(1), y_92490, TX(241), add(x_92489, Value((std::cos(num(v_92493)) * 6.4))), TX(1), add(y_92490, Value((std::sin(num(v_92493)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t209759, NM(203), SITE(136690), t209760, uint32_t(4)); }); });
}
} }
(void)({ const Value t209761 = P15_92485; ({ const Value t209762[] = {({ const Value t209763[] = {x_92489, y_92490, Value(1.7)}; call(G.ring4_4137, undefined, t209763, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209761, NM(201), SITE(136691), t209762, uint32_t(2)); }); });
}
}
{ double i_92494 = 0.0;
for (; (i_92494 < 4.0); (i_92494 = (i_92494 + 1.0))) {
(void)({ const Value t209765 = P15_92485; ({ const Value t209766[] = {({ const Value t209767[] = {Value(((-61.6) + (i_92494 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_4138, undefined, t209767, uint32_t(5)); }), TX(242)}; invoke(t209765, NM(201), SITE(136692), t209766, uint32_t(2)); }); });
} }
(void)({ const Value t209768 = P15_92485; ({ const Value t209769[] = {({ const Value t209770[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_4138, undefined, t209770, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t209768, NM(203), SITE(136693), t209769, uint32_t(4)); }); });
for (Walk t209771(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t209771.next();) { const Value t209772 = listOf(t209771.now()); Value x_92495 = element(t209772, 0.0); Value y_92496 = element(t209772, 1.0);
{
(void)({ const Value t209773 = P15_92485; ({ const Value t209774[] = {({ const Value t209775[] = {x_92495, y_92496, Value(4.0)}; call(G.ring4_4137, undefined, t209775, uint32_t(3)); }), TX(242)}; invoke(t209773, NM(201), SITE(136694), t209774, uint32_t(2)); }); });
(void)({ const Value t209776 = P15_92485; ({ const Value t209777[] = {({ const Value t209778[] = {x_92495, y_92496, Value(3.7)}; call(G.ring4_4137, undefined, t209778, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t209776, NM(203), SITE(136695), t209777, uint32_t(4)); }); });
}
}
(void)({ const Value t209779 = P15_92485; ({ const Value t209780[] = {({ const Value t209781[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_4138, undefined, t209781, uint32_t(5)); }), TX(242)}; invoke(t209779, NM(201), SITE(136696), t209780, uint32_t(2)); }); });
(void)({ const Value t209782 = P15_92485; ({ const Value t209783[] = {({ const Value t209784[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring4_4137, undefined, t209784, uint32_t(3)); }), TX(242)}; invoke(t209782, NM(201), SITE(136697), t209783, uint32_t(2)); }); });
(void)({ const Value t209785 = P15_92485; ({ const Value t209786[] = {({ const Value t209787[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring4_4137, undefined, t209787, uint32_t(3)); }), TX(242)}; invoke(t209785, NM(201), SITE(136698), t209786, uint32_t(2)); }); });
(void)({ const Value t209788 = P15_92485; ({ const Value t209789[] = {({ const Value t209790[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring4_4137, undefined, t209790, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t209788, NM(203), SITE(136699), t209789, uint32_t(4)); }); });
(void)({ const Value t209791 = P15_92485; ({ const Value t209792[] = {({ const Value t209793[] = {TX(9893)}; call(G.s_4134, undefined, t209793, uint32_t(1)); }), TX(242)}; invoke(t209791, NM(201), SITE(136700), t209792, uint32_t(2)); }); });
{ double q2_92497 = 0.0;
for (; (q2_92497 < 4.0); (q2_92497 = (q2_92497 + 1.0))) {
(void)({ const Value t209795 = P15_92485; ({ const Value t209796[] = {glue({TX(260), Value(((-78.6) - (q2_92497 * 0.5))), TX(1), Value(((-30.4) - (q2_92497 * 1.9))), TX(241), Value(((-83.8) - (q2_92497 * 0.1))), TX(1), Value(((-30.9) - (q2_92497 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t209795, NM(203), SITE(136701), t209796, uint32_t(4)); }); });
} }
(void)({ const Value t209797 = P15_92485; ({ const Value t209798[] = {({ const Value t209799[] = {TX(9894)}; call(G.s_4134, undefined, t209799, uint32_t(1)); }), Value(0.45), TX(242), Value(0.8)}; invoke(t209797, NM(203), SITE(136702), t209798, uint32_t(4)); }); });
(void)({ const Value t209800 = P15_92485; ({ const Value t209801[] = {({ const Value t209802[] = {TX(9895)}; call(G.s_4134, undefined, t209802, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t209800, NM(203), SITE(136703), t209801, uint32_t(4)); }); });
(void)({ const Value t209803 = P15_92485; ({ const Value t209804[] = {({ const Value t209805[] = {TX(9896)}; call(G.s_4134, undefined, t209805, uint32_t(1)); }), TX(242)}; invoke(t209803, NM(201), SITE(136704), t209804, uint32_t(2)); }); });
(void)({ const Value t209806 = P15_92485; ({ const Value t209807[] = {({ const Value t209808[] = {TX(9897)}; call(G.s_4134, undefined, t209808, uint32_t(1)); }), TX(242)}; invoke(t209806, NM(201), SITE(136705), t209807, uint32_t(2)); }); });
(void)({ const Value t209809 = P15_92485; ({ const Value t209810[] = {({ const Value t209811[] = {TX(9898)}; call(G.s_4134, undefined, t209811, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209809, NM(201), SITE(136706), t209810, uint32_t(2)); }); });
return undefined;
}
// rear 128507
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93195 = c[0]; 
(void)({ const Value t215432 = P15_93195; ({ const Value t215433[] = {TX(10916), Value(0.9), TX(1523), Value(1.0)}; invoke(t215432, NM(569), SITE(138615), t215433, uint32_t(4)); }); });
(void)({ const Value t215434 = P15_93195; ({ const Value t215435[] = {({ const Value t215436[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4163, undefined, t215436, uint32_t(4)); }), TX(2615)}; invoke(t215434, NM(126), SITE(138616), t215435, uint32_t(2)); }); });
(void)({ const Value t215437 = P15_93195; ({ const Value t215438[] = {({ const Value t215439[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov3_4163, undefined, t215439, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t215437, NM(1869), SITE(138617), t215438, uint32_t(4)); }); });
(void)({ const Value t215440[] = {P15_93195, ({ const Value t215441[] = {TX(10917)}; call(G.run4_4162, undefined, t215441, uint32_t(1)); }), Value(2.5), TX(1523)}; call(G.tube6_4185, undefined, t215440, uint32_t(4)); });
(void)({ const Value t215442[] = {P15_93195, TX(10918), Value(3.8), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t215442, uint32_t(5)); });
(void)({ const Value t215443 = P15_93195; ({ const Value t215444[] = {({ const Value t215445[] = {TX(10919)}; call(G.half2_4159, undefined, t215445, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215443, NM(201), SITE(138618), t215444, uint32_t(2)); }); });
(void)({ const Value t215446 = P15_93195; ({ const Value t215447[] = {({ const Value t215448[] = {TX(10920)}; call(G.shut_4161, undefined, t215448, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1523)})})}; invoke(t215446, NM(1869), SITE(138619), t215447, uint32_t(4)); }); });
(void)({ const Value t215449 = P15_93195; ({ const Value t215450[] = {({ const Value t215451[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_4164, undefined, t215451, uint32_t(5)); }), TX(242)}; invoke(t215449, NM(126), SITE(138620), t215450, uint32_t(2)); }); });
(void)({ const Value t215452 = P15_93195; ({ const Value t215453[] = {TX(10921), Value(0.4), TX(1523), Value(0.6)}; invoke(t215452, NM(569), SITE(138621), t215453, uint32_t(4)); }); });
(void)({ const Value t215454[] = {P15_93195, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t215454, uint32_t(3)); });
(void)({ const Value t215455[] = {P15_93195, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4177, undefined, t215455, uint32_t(2)); });
(void)({ const Value t215456[] = {P15_93195, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4177, undefined, t215456, uint32_t(2)); });
(void)({ const Value t215457[] = {P15_93195, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t215457, uint32_t(3)); });
(void)({ const Value t215458[] = {P15_93195, ({ const Value t215459[] = {TX(10922)}; call(G.half2_4159, undefined, t215459, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_4178, undefined, t215458, uint32_t(4)); });
(void)({ const Value t215460[] = {P15_93195, Value(143.0)}; call(G.hat3_4180, undefined, t215460, uint32_t(2)); });
(void)({ const Value t215461 = P15_93195; ({ const Value t215462[] = {({ const Value t215463[] = {TX(10923)}; call(G.half2_4159, undefined, t215463, uint32_t(1)); }), TX(10924)}; invoke(t215461, NM(201), SITE(138622), t215462, uint32_t(2)); }); });
(void)({ const Value t215464 = P15_93195; ({ const Value t215465[] = {({ const Value t215466[] = {TX(10923)}; call(G.half2_4159, undefined, t215466, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t215464, NM(265), SITE(138623), t215465, uint32_t(4)); }); });
(void)({ const Value t215467 = P15_93195; ({ const Value t215468[] = {({ const Value t215469[] = {TX(10925)}; call(G.shut_4161, undefined, t215469, uint32_t(1)); }), TX(242)}; invoke(t215467, NM(126), SITE(138624), t215468, uint32_t(2)); }); });
(void)({ const Value t215470 = P15_93195; ({ const Value t215471[] = {({ const Value t215472[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov3_4163, undefined, t215472, uint32_t(3)); }), TX(1523)}; invoke(t215470, NM(126), SITE(138625), t215471, uint32_t(2)); }); });
for (Walk t215473(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t215473.next();) { const Value t215474 = listOf(t215473.now()); Value x_93197 = element(t215474, 0.0); Value y_93198 = element(t215474, 1.0);
{
(void)({ const Value t215475 = P15_93195; ({ const Value t215476[] = {({ const Value t215477[] = {x_93197, y_93198, Value(5.0)}; call(G.ov3_4163, undefined, t215477, uint32_t(3)); }), TX(1523)}; invoke(t215475, NM(201), SITE(138626), t215476, uint32_t(2)); }); });
(void)({ const Value t215478 = P15_93195; ({ const Value t215479[] = {({ const Value t215480[] = {x_93197, y_93198, Value(5.0)}; call(G.ov3_4163, undefined, t215480, uint32_t(3)); }), Value((num(y_93198) - 5.0)), add(y_93198, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215478, NM(265), SITE(138627), t215479, uint32_t(4)); }); });
(void)({ const Value t215481 = P15_93195; ({ const Value t215482[] = {({ const Value t215483[] = {x_93197, y_93198, Value(5.0)}; call(G.ov3_4163, undefined, t215483, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215481, NM(203), SITE(138628), t215482, uint32_t(4)); }); });
(void)({ const Value t215484 = P15_93195; ({ const Value t215485[] = {({ const Value t215486[] = {x_93197, Value((num(y_93198) - 0.3)), Value(3.6)}; call(G.ov3_4163, undefined, t215486, uint32_t(3)); }), TX(242)}; invoke(t215484, NM(201), SITE(138629), t215485, uint32_t(2)); }); });
(void)({ const Value t215487 = P15_93195; ({ const Value t215488[] = {({ const Value t215489[] = {x_93197, Value((num(y_93198) - 0.3)), Value(3.6)}; call(G.ov3_4163, undefined, t215489, uint32_t(3)); }), Value(0.4), TX(2615), Value(0.8)}; invoke(t215487, NM(203), SITE(138630), t215488, uint32_t(4)); }); });
}
}
(void)({ const Value t215490[] = {P15_93195, Value(32.2), Value(15.4)}; call(G.tread_4184, undefined, t215490, uint32_t(3)); });
(void)({ const Value t215491 = P15_93195; ({ const Value t215492[] = {TX(10926), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t215491, NM(569), SITE(138631), t215492, uint32_t(4)); }); });
Value g_93196 = ({ const Value t215493[] = {TX(10927)}; call(G.half2_4159, undefined, t215493, uint32_t(1)); });
(void)({ const Value t215494 = P15_93195; ({ const Value t215495[] = {g_93196}; invoke(t215494, NM(201), SITE(138632), t215495, uint32_t(1)); }); });
(void)({ const Value t215496 = P15_93195; ({ const Value t215497[] = {g_93196, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.4), TX(1857), Value(0.15)}), listed({Value(0.8), TX(1456), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.8)})})}; invoke(t215496, NM(265), SITE(138633), t215497, uint32_t(4)); }); });
(void)({ const Value t215498 = P15_93195; ({ const Value t215499[] = {g_93196, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.25), TX(1857), Value(0.0)}), listed({Value(0.4), TX(1456), Value(0.35)}), listed({Value(0.55), TX(1857), Value(0.0)}), listed({Value(0.75), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t215498, NM(1868), SITE(138634), t215499, uint32_t(4)); }); });
(void)({ const Value t215500 = P15_93195; ({ const Value t215501[] = {g_93196, Value(0.45), TX(2589), Value(0.8)}; invoke(t215500, NM(203), SITE(138635), t215501, uint32_t(4)); }); });
(void)({ const Value t215502 = P15_93195; ({ const Value t215503[] = {({ const Value t215504[] = {TX(10928)}; call(G.half2_4159, undefined, t215504, uint32_t(1)); }), TX(1523)}; invoke(t215502, NM(201), SITE(138636), t215503, uint32_t(2)); }); });
(void)({ const Value t215505 = P15_93195; ({ const Value t215506[] = {({ const Value t215507[] = {TX(10929)}; call(G.arch2_4160, undefined, t215507, uint32_t(1)); }), Value(0.3), TX(242), Value(0.5)}; invoke(t215505, NM(203), SITE(138637), t215506, uint32_t(4)); }); });
(void)({ const Value t215508 = P15_93195; ({ const Value t215509[] = {({ const Value t215510[] = {TX(10930)}; call(G.shut_4161, undefined, t215510, uint32_t(1)); }), TX(1523)}; invoke(t215508, NM(126), SITE(138638), t215509, uint32_t(2)); }); });
(void)({ const Value t215511 = P15_93195; ({ const Value t215512[] = {TX(10931), Value(0.3), TX(242), Value(0.6)}; invoke(t215511, NM(569), SITE(138639), t215512, uint32_t(4)); }); });
(void)({ const Value t215513 = P15_93195; ({ const Value t215514[] = {({ const Value t215515[] = {TX(10932)}; call(G.half2_4159, undefined, t215515, uint32_t(1)); }), TX(10924)}; invoke(t215513, NM(201), SITE(138640), t215514, uint32_t(2)); }); });
(void)({ const Value t215516 = P15_93195; ({ const Value t215517[] = {({ const Value t215518[] = {TX(10932)}; call(G.half2_4159, undefined, t215518, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t215516, NM(265), SITE(138641), t215517, uint32_t(4)); }); });
(void)({ const Value t215519 = P15_93195; ({ const Value t215520[] = {({ const Value t215521[] = {TX(10932)}; call(G.half2_4159, undefined, t215521, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215519, NM(203), SITE(138642), t215520, uint32_t(4)); }); });
(void)({ const Value t215522[] = {P15_93195, ({ const Value t215523[] = {TX(10933)}; call(G.run4_4162, undefined, t215523, uint32_t(1)); }), Value(1.2), TX(1523)}; call(G.tube6_4185, undefined, t215522, uint32_t(4)); });
(void)({ const Value t215524 = P15_93195; ({ const Value t215525[] = {({ const Value t215526[] = {TX(10934)}; call(G.run4_4162, undefined, t215526, uint32_t(1)); }), Value(1.6), TX(1523), Value(1.0)}; invoke(t215524, NM(569), SITE(138643), t215525, uint32_t(4)); }); });
(void)({ const Value t215527 = P15_93195; ({ const Value t215528[] = {({ const Value t215529[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov3_4163, undefined, t215529, uint32_t(3)); }), TX(1523)}; invoke(t215527, NM(126), SITE(138644), t215528, uint32_t(2)); }); });
(void)({ const Value t215530 = P15_93195; ({ const Value t215531[] = {({ const Value t215532[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov3_4163, undefined, t215532, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215530, NM(1869), SITE(138645), t215531, uint32_t(4)); }); });
(void)({ const Value t215533 = P15_93195; ({ const Value t215534[] = {TX(1946), ({ const Value t215535[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov3_4163, undefined, t215535, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t215533, NM(286), SITE(138646), t215534, uint32_t(3)); }); });
(void)({ const Value t215536 = P15_93195; ({ const Value t215537[] = {({ const Value t215538[] = {TX(10935)}; call(G.half2_4159, undefined, t215538, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1523)})})}; invoke(t215536, NM(265), SITE(138647), t215537, uint32_t(4)); }); });
(void)({ const Value t215539 = P15_93195; ({ const Value t215540[] = {TX(47), ({ const Value t215541[] = {TX(10936)}; call(G.shut_4161, undefined, t215541, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t215539, NM(286), SITE(138648), t215540, uint32_t(3)); }); });
(void)({ const Value t215542 = P15_93195; ({ const Value t215543[] = {TX(10937), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t215542, NM(203), SITE(138649), t215543, uint32_t(4)); }); });
(void)({ const Value t215544 = P15_93195; ({ const Value t215545[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t215544, NM(614), SITE(138650), t215545, uint32_t(4)); }); });
return undefined;
}
// g 129950
Value f15851(double d_93523) { Globals& G = *now_; 
return ({ const Value t217999[] = {glue({TX(2612), Value((53.4 + d_93523)), TX(11429), Value((54.0 + d_93523)), TX(11430), Value((54.6 + d_93523)), TX(231), Value((61.0 - d_93523)), TX(11431), Value((62.4 - d_93523)), TX(11432), Value((64.6 - d_93523)), TX(1), Value((76.0 - d_93523)), TX(11433), Value((78.0 - d_93523)), TX(11224), Value((78.8 - d_93523)), TX(2640), Value((78.9 - d_93523))})}; call(G.sym_4210, undefined, t217999, uint32_t(1)); });
}
// bonnet 131673
Value w15934(const Call& c) { (void)c;     Value P15_93975 = c[0]; 
Value m3_93976 = TX(12027); Value a2_93977 = TX(12028); Value b_93978 = TX(12029);
(void)({ const Value t220953 = P15_93975; ({ const Value t220954[] = {m3_93976, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.8), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t220953, NM(265), SITE(140716), t220954, uint32_t(4)); }); });
{ double i_93979 = 0.0;
for (; (i_93979 < 4.0); (i_93979 = (i_93979 + 1.0))) {
(void)({ const Value t220956 = P15_93975; ({ const Value t220957[] = {glue({TX(260), Value((2.0 - (i_93979 * 2.0))), TX(1), Value(((-22.4) - (i_93979 * 1.1))), TX(241), Value((54.0 + (i_93979 * 2.0))), TX(1), Value(((-22.4) - (i_93979 * 1.1)))}), Value(0.35), TX(1857), Value(0.7)}; invoke(t220956, NM(203), SITE(140717), t220957, uint32_t(4)); }); });
} }
for (Walk t220958(listed({a2_93977, b_93978})); t220958.next();) { Value d_93980 = t220958.now();
{
(void)({ const Value t220959 = P15_93975; ({ const Value t220960[] = {d_93980, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1857)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t220959, NM(265), SITE(140718), t220960, uint32_t(4)); }); });
(void)({ const Value t220961 = P15_93975; ({ const Value t220962[] = {d_93980, Value(0.4), TX(2589), Value(0.5)}; invoke(t220961, NM(203), SITE(140719), t220962, uint32_t(4)); }); });
}
}
(void)({ const Value t220963 = P15_93975; ({ const Value t220964[] = {TX(12030), Value(0.9), TX(242), Value(0.95)}; invoke(t220963, NM(203), SITE(140720), t220964, uint32_t(4)); }); });
return undefined;
}
// slits 136121
Value w16109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95178 = c[0]; Value x_95179 = c[1]; Value y02_95180 = c[2]; Value y12_95181 = c[3]; Value w_95182 = c[4]; Value n3_95183 = c[5]; Value t228980 = c[6]; if (t228980.undef()) t228980 = Value(true); Value both_95184 = t228980; Value t228981 = c[7]; if (t228981.undef()) t228981 = Value(0.0); Value slant_95185 = t228981; 
double k_95186 = (((num(y12_95181) - num(y02_95180)) / num(n3_95183)) * 0.52);
{ double i_95187 = 0.0;
for (; less(Value(i_95187), n3_95183, 0); (i_95187 = (i_95187 + 1.0))) {
{
Value y_95188 = add(y02_95180, Value(({ double t228984 = ({ double t228983 = (num(y12_95181) - num(y02_95180)); (t228983 * i_95187); }); (t228984 / Jmax(1.0, (num(n3_95183) - 1.0))); })));
(void)({ const Value t228985[] = {P15_95178, listed({listed({Value((num(x_95179) - num(w_95182))), y_95188}), listed({add(x_95179, w_95182), add(y_95188, slant_95185)}), listed({Value((num(add(x_95179, w_95182)) - 0.8)), add(add(y_95188, slant_95185), Value(k_95186))}), listed({Value(((num(x_95179) - num(w_95182)) + 0.8)), add(y_95188, Value(k_95186))})}), made(SHAPE(2149), {Value(!truthy(both_95184)), Value(Jmin(1.5, (k_95186 * 0.8))), Value(0.5)})}; call(G.hole3_4337, undefined, t228985, uint32_t(3)); });
if (truthy(get(get(P15_95178, NM(142), SITE(143711)), NM(408), SITE(143712)))) {
(void)({ const Value t228986 = P15_95178; const Value t228987 = element(t228986, (truthy(both_95184) ? TX(9005) : TX(2462))); ({ const Value t228988[] = {glue({TX(260), ({ const Value t228989[] = {Value(((num(x_95179) - num(w_95182)) + 0.8))}; call(G.N5_4329, undefined, t228989, uint32_t(1)); }), TX(1), ({ const Value t228990[] = {add(add(y_95188, Value(k_95186)), Value(0.5))}; call(G.N5_4329, undefined, t228990, uint32_t(1)); }), TX(241), ({ const Value t228991[] = {Value((num(add(x_95179, w_95182)) - 0.8))}; call(G.N5_4329, undefined, t228991, uint32_t(1)); }), TX(1), ({ const Value t228992[] = {add(add(add(y_95188, slant_95185), Value(k_95186)), Value(0.5))}; call(G.N5_4329, undefined, t228992, uint32_t(1)); })}), Value(Jmin(1.0, (k_95186 * 0.4))), TX(1456), Value(0.8)}; call(t228987, t228986, t228988, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 136541
Value w16169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95499 = c[0]; Value L3_95500 = c[1]; Value X_95501 = c[2]; 
double y_95502 = (num(L3_95500) - 4.0); double q2_95503 = (num(({ const Value t229723[] = {Value((y_95502 - 6.0))}; call(X_95501, undefined, t229723, uint32_t(1)); })) * 0.74);
(void)({ const Value t229724 = P15_95499; ({ const Value t229725[] = {glue({TX(260), ({ const Value t229726[] = {Value((-q2_95503))}; call(G.N5_4329, undefined, t229726, uint32_t(1)); }), TX(1), ({ const Value t229727[] = {Value((y_95502 - 8.0))}; call(G.N5_4329, undefined, t229727, uint32_t(1)); }), TX(261), ({ const Value t229728[] = {Value(((-q2_95503) * 0.5))}; call(G.N5_4329, undefined, t229728, uint32_t(1)); }), TX(1), ({ const Value t229729[] = {Value((y_95502 + 0.6))}; call(G.N5_4329, undefined, t229729, uint32_t(1)); }), TX(2640), ({ const Value t229730[] = {Value((y_95502 + 1.0))}; call(G.N5_4329, undefined, t229730, uint32_t(1)); }), TX(261), ({ const Value t229731[] = {Value((q2_95503 * 0.5))}; call(G.N5_4329, undefined, t229731, uint32_t(1)); }), TX(1), ({ const Value t229732[] = {Value((y_95502 + 0.6))}; call(G.N5_4329, undefined, t229732, uint32_t(1)); }), TX(231), ({ const Value t229733[] = {Value(q2_95503)}; call(G.N5_4329, undefined, t229733, uint32_t(1)); }), TX(1), ({ const Value t229734[] = {Value((y_95502 - 8.0))}; call(G.N5_4329, undefined, t229734, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.85)}; invoke(t229724, NM(203), SITE(143804), t229725, uint32_t(4)); }); });
(void)({ const Value t229735[] = {P15_95499, Value(26.0), Value(3.0)}; call(G.jets_4341, undefined, t229735, uint32_t(3)); });
return undefined;
}
// hear 137158
Value w16267(const Call& c) { (void)c;     Value k_95868 = c[0]; Value n3_95869 = c[1]; Value q2_95870 = c[2]; Value up6_95871 = c[3]; 
Box* on13_95872 = box(Value(false));
(void)({ const Value t230415 = Value(function(w16268, "", 1, {n3_95869, Value(reinterpret_cast<uint64_t>(on13_95872), 0), up6_95871, q2_95870}, 2)); set(k_95868, NM(3350), t230415, SITE(144349)); t230415; });
return undefined;
}
// function 137500
Value w16295(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95949 = c.fn->held_()[0]; const Value r_95948 = c.fn->held_()[1];  Value k_95951 = c[0]; 
return Value(((!truthy(({ const Value t230776 = G.TASTE_4387; ({ const Value t230777[] = {k_95951}; invoke(t230776, NM(305), SITE(144693), t230777, uint32_t(1)); }); })) && !truthy(({ const Value t230778 = get(l_95949, NM(498), SITE(144694)); ({ const Value t230779[] = {k_95951}; invoke(t230778, NM(305), SITE(144695), t230779, uint32_t(1)); }); }))) && ({ Value t230781 = element(r_95948, k_95951); !equal(t230781, (truthy(({ const bool t230780 = equal(k_95951, TX(60)); !t230780 ? Value(t230780) : get(r_95948, NM(1847), SITE(144699)); })) ? Value(Jmax(1.0, num(get(get(l_95949, NM(199), SITE(144696)), NM(112), SITE(144697))))) : element(get(l_95949, NM(199), SITE(144698)), k_95951))); })));
}
// function 138075
Value w16375(const Call& c) { (void)c;     Value a2_96420 = c[0]; Value b_96421 = c[1]; 
return Value(({ Value t231719 = get(b_96421, NM(78), SITE(145421)); (num(t231719) - num(get(a2_96420, NM(78), SITE(145422)))); }));
}
// function 138253
Value w16385(const Call& c) { (void)c;     Value a2_96492 = c[0]; Value b_96493 = c[1]; 
return Value(({ Value t232019 = get(b_96493, NM(362), SITE(145654)); (num(t232019) - num(get(a2_96492, NM(362), SITE(145655)))); }));
}
// all 138726
Value w16403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96669 = c[0]; Value s2_96670 = c[1]; Value box10_96671 = c[2]; Value from3_96672 = c[3]; Value to_96673 = c[4]; Value wide4_96674 = c[5]; Value thin2_96675 = c[6]; 
const Value t232382 = self; needObject(t232382); Value gl_96676 = get(t232382, NM(338), SITE(146033)); Value S37_96677 = get(t232382, NM(645), SITE(146034)); Value sc_96678 = get(A3_96669, NM(1731), SITE(146035)); Value e_96679 = get(A3_96669, NM(846), SITE(146036)); Value use_96681 = Value(function(w16405, "use", 2, {gl_96676, box10_96671, S37_96677, self}, 2)); Value near13_96682 = ({ const Value t232385 = ({ Arr* t232383 = array(1); spread(t232383, ({ const Value t232384 = get(sc_96678, NM(217), SITE(146037)); invoke(t232384, NM(1329), SITE(146038), nullptr, uint32_t(0)); })); Value{t232383}; }); ({ const Value t232386[] = {Value(function(w16406, "", 1, {from3_96672, to_96673}, 2))}; invoke(t232385, NM(53), SITE(146039), t232386, uint32_t(1)); }); });
(void)({ const Value t232387[] = {TX(13597), made(SHAPE(454), {Value(0.0)})}; call(use_96681, undefined, t232387, uint32_t(2)); });
for (Walk t232388(near13_96682); t232388.next();) { Value q2_96689 = t232388.now();
{
(void)({ const Value t232389 = gl_96676; ({ const Value t232390[] = {TX(405), f16404(q2_96689, e_96679)}; invoke(t232389, NM(199), SITE(146040), t232390, uint32_t(2)); }); });
(void)({ const Value t232391 = gl_96676; ({ const Value t232392[] = {get(q2_96689, NM(79), SITE(146041)), ({ const Value t232393 = get(q2_96689, NM(137), SITE(146042)); truthy(t232393) ? t232393 : Value(0.0); })}; invoke(t232391, NM(333), SITE(146043), t232392, uint32_t(2)); }); });
for (Walk t232394(get(q2_96689, NM(466), SITE(146044))); t232394.next();) { Value i_96690 = t232394.now();
if (truthy(({ Value t232396; t232396 = ({ const Value t232397 = i_96690; if (t232397.none()) goto L232395; get(t232397, NM(282), SITE(146045)); }); L232395: t232396; }))) {
(void)({ const Value t232398 = gl_96676; ({ const Value t232399[] = {get(i_96690, NM(282), SITE(146046))}; invoke(t232398, NM(333), SITE(146047), t232399, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_96669, NM(3394), SITE(146048)), NM(846), SITE(146049)))) {
{
(void)({ const Value t232400 = gl_96676; ({ const Value t232401[] = {TX(405), ({ const Value t232402 = get(get(A3_96669, NM(3394), SITE(146050)), NM(846), SITE(146051)); ({ const Value t232403[] = {Value(function(w16407, "", 2, {e_96679}, 2))}; invoke(t232402, NM(16), SITE(146052), t232403, uint32_t(1)); }); })}; invoke(t232400, NM(199), SITE(146053), t232401, uint32_t(2)); }); });
(void)({ const Value t232404 = gl_96676; ({ const Value t232405[] = {TX(1854), get(get(get(A3_96669, NM(3394), SITE(146054)), NM(191), SITE(146055)), NM(201), SITE(146056)), Value((num(get(get(get(A3_96669, NM(3394), SITE(146057)), NM(191), SITE(146058)), NM(145), SITE(146059))) * 7.0))}; invoke(t232404, NM(832), SITE(146060), t232405, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_96669, NM(4), SITE(146061)), NM(122), SITE(146062)))) {
(void)f4546(A3_96669);
}
(void)({ const Value t232406[] = {TX(13598), made(SHAPE(2209), {Value(0.0)})}; call(use_96681, undefined, t232406, uint32_t(2)); });
for (Walk t232407(near13_96682); t232407.next();) { Value q2_96693 = t232407.now();
{
(void)({ const Value t232408 = gl_96676; ({ const Value t232409[] = {TX(405), f16404(q2_96693, e_96679)}; invoke(t232408, NM(199), SITE(146063), t232409, uint32_t(2)); }); });
for (Walk t232410(get(q2_96693, NM(466), SITE(146064))); t232410.next();) { Value i_96694 = t232410.now();
if (truthy(({ Value t232412; t232412 = ({ const Value t232413 = i_96694; if (t232413.none()) goto L232411; get(t232413, NM(472), SITE(146065)); }); L232411: t232412; }))) {
(void)({ const Value t232414 = gl_96676; ({ const Value t232415[] = {get(i_96694, NM(472), SITE(146066))}; invoke(t232414, NM(333), SITE(146067), t232415, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232416 = gl_96676; ({ const Value t232417[] = {TX(2870), Value(1.0)}; invoke(t232416, NM(199), SITE(146068), t232417, uint32_t(2)); }); });
for (Walk t232418(near13_96682); t232418.next();) { Value q2_96695 = t232418.now();
if (truthy(({ const Value t232427 = get(q2_96695, NM(438), SITE(146069)); !truthy(t232427) ? t232427 : ({ const Value t232420 = q2_96695; Value t232419 = get(t232420, NM(1183), SITE(146070)); if (t232419.none()) { t232419 = ({ const Value t232425 = ({ const Value t232421 = get(A3_96669, NM(4), SITE(146072)); ({ const Value t232422[] = {get(q2_96695, NM(78), SITE(146073)), ({ Value t232424 = get(q2_96695, NM(78), SITE(146074)); add(t232424, ({ const Value t232423 = get(q2_96695, NM(59), SITE(146075)); truthy(t232423) ? t232423 : Value(100.0); })); }), TX(65)}; invoke(t232421, NM(75), SITE(146076), t232422, uint32_t(3)); }); }); ({ const Value t232426[] = {Value(function(w16408, "", 1, {}, 2))}; invoke(t232425, NM(56), SITE(146077), t232426, uint32_t(1)); }); }); set(t232420, NM(1183), t232419, SITE(146071)); } t232419; }); }))) {
{
Value o2_96697 = f16404(q2_96695, e_96679);
(void)({ const Value t232428 = gl_96676; ({ const Value t232429[] = {TX(405), listed({element(o2_96697, 0.0), Value(({ Value t232430 = element(o2_96697, 1.0); (num(t232430) - (truthy(get(gl_96676, NM(370), SITE(146078))) ? 1.2 : 0.35)); })), element(o2_96697, 2.0)})}; invoke(t232428, NM(199), SITE(146079), t232429, uint32_t(2)); }); });
(void)({ const Value t232431 = gl_96676; ({ const Value t232432[] = {get(q2_96695, NM(438), SITE(146080))}; invoke(t232431, NM(333), SITE(146081), t232432, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232433[] = {TX(13599)}; call(use_96681, undefined, t232433, uint32_t(1)); });
for (Walk t232434(near13_96682); t232434.next();) { Value q2_96698 = t232434.now();
{
bool on13_96699 = false;
for (Walk t232435(get(q2_96698, NM(466), SITE(146082))); t232435.next();) { Value i_96700 = t232435.now();
if (truthy(({ const Value t232439 = ({ Value t232437; t232437 = ({ const Value t232438 = i_96700; if (t232438.none()) goto L232436; get(t232438, NM(2625), SITE(146083)); }); L232436: t232437; }); !truthy(t232439) ? t232439 : get(i_96700, NM(152), SITE(146084)); }))) {
{
if (!on13_96699) {
{
(void)({ const Value t232440 = gl_96676; ({ const Value t232441[] = {TX(405), f16404(q2_96698, e_96679)}; invoke(t232440, NM(199), SITE(146085), t232441, uint32_t(2)); }); });
(void)(on13_96699 = true);
}
}
(void)({ const Value t232442 = gl_96676; ({ const Value t232443[] = {get(i_96700, NM(152), SITE(146086))}; invoke(t232442, NM(959), SITE(146087), t232443, uint32_t(1)); }); });
(void)({ const Value t232444 = gl_96676; ({ const Value t232445[] = {get(i_96700, NM(2625), SITE(146088))}; invoke(t232444, NM(333), SITE(146089), t232445, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_96674)) {
{
for (Walk t232446(near13_96682); t232446.next();) { Value q2_96701 = t232446.now();
if (truthy(({ const Value t232449 = ({ const Value t232447 = get(q2_96701, NM(873), SITE(146090)); !truthy(t232447) ? t232447 : get(q2_96701, NM(3356), SITE(146091)); }); !truthy(t232449) ? t232449 : Value(({ Value t232448 = get(q2_96701, NM(78), SITE(146092)); less(t232448, add(s2_96670, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t232450 = gl_96676; ({ const Value t232451[] = {get(q2_96701, NM(3356), SITE(146093))}; invoke(t232450, NM(959), SITE(146094), t232451, uint32_t(1)); }); });
(void)({ const Value t232452 = gl_96676; ({ const Value t232453[] = {TX(405), f16404(q2_96701, e_96679)}; invoke(t232452, NM(199), SITE(146095), t232453, uint32_t(2)); }); });
(void)({ const Value t232454 = gl_96676; ({ const Value t232455[] = {get(q2_96701, NM(873), SITE(146096))}; invoke(t232454, NM(333), SITE(146097), t232455, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t232456[] = {TX(13600), made(SHAPE(1498), {thin2_96675})}; call(use_96681, undefined, t232456, uint32_t(2)); });
for (Walk t232457(near13_96682); t232457.next();) { Value q2_96702 = t232457.now();
{
(void)({ const Value t232458 = gl_96676; ({ const Value t232459[] = {TX(405), f16404(q2_96702, e_96679)}; invoke(t232458, NM(199), SITE(146098), t232459, uint32_t(2)); }); });
if (truthy(get(q2_96702, NM(3244), SITE(146099)))) {
(void)({ const Value t232460 = gl_96676; ({ const Value t232461[] = {get(q2_96702, NM(3244), SITE(146100))}; invoke(t232460, NM(333), SITE(146101), t232461, uint32_t(1)); }); });
}
for (Walk t232462(get(q2_96702, NM(466), SITE(146102))); t232462.next();) { Value i_96703 = t232462.now();
if (truthy(({ Value t232464; t232464 = ({ const Value t232465 = i_96703; if (t232465.none()) goto L232463; get(t232465, NM(1078), SITE(146103)); }); L232463: t232464; }))) {
{
if (truthy(get(i_96703, NM(152), SITE(146104)))) {
(void)({ const Value t232466 = gl_96676; ({ const Value t232467[] = {get(i_96703, NM(152), SITE(146105))}; invoke(t232466, NM(959), SITE(146106), t232467, uint32_t(1)); }); });
}
(void)({ const Value t232468 = gl_96676; ({ const Value t232469[] = {get(i_96703, NM(1078), SITE(146107))}; invoke(t232468, NM(333), SITE(146108), t232469, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_96678, NM(2703), SITE(146109)))) {
{
(void)({ const Value t232470 = gl_96676; ({ const Value t232471[] = {({ const Value t232472 = get(sc_96678, NM(1354), SITE(146110)); ({ const Value t232473[] = {get(sc_96678, NM(2703), SITE(146111))}; invoke(t232472, NM(196), SITE(146112), t232473, uint32_t(1)); }); })}; invoke(t232470, NM(959), SITE(146113), t232471, uint32_t(1)); }); });
for (Walk t232474(({ const Value t232475 = get(sc_96678, NM(665), SITE(146114)); invoke(t232475, NM(1329), SITE(146115), nullptr, uint32_t(0)); })); t232474.next();) { Value q2_96704 = t232474.now();
if (truthy(({ const Value t232477 = ({ const Value t232476 = get(q2_96704, NM(3244), SITE(146116)); !truthy(t232476) ? t232476 : Value(less(add(get(q2_96704, NM(78), SITE(146117)), Value(200.0)), from3_96672, 1)); }); !truthy(t232477) ? t232477 : Value(less(get(q2_96704, NM(78), SITE(146118)), to_96673, 0)); }))) {
{
(void)({ const Value t232478 = gl_96676; ({ const Value t232479[] = {TX(405), f16404(q2_96704, e_96679)}; invoke(t232478, NM(199), SITE(146119), t232479, uint32_t(2)); }); });
(void)({ const Value t232480 = gl_96676; ({ const Value t232481[] = {get(q2_96704, NM(3244), SITE(146120))}; invoke(t232480, NM(333), SITE(146121), t232481, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t232482 = get(A3_96669, NM(1482), SITE(146122)); ({ const Value t232483[] = {e_96679, Value((truthy(wide4_96674) ? 200.0 : 70.0))}; invoke(t232482, NM(3297), SITE(146123), t232483, uint32_t(2)); }); });
(void)({ const Value t232484 = get(A3_96669, NM(156), SITE(146124)); ({ const Value t232485[] = {e_96679}; invoke(t232484, NM(3297), SITE(146125), t232485, uint32_t(1)); }); });
Value o_96683 = get(A3_96669, NM(1020), SITE(146126)); Value l_96684 = (truthy(get(o_96683, NM(886), SITE(146130))) ? ({ Arr* t232486 = array(2); spread(t232486, get(o_96683, NM(203), SITE(146127))); t232486->push(get(o_96683, NM(886), SITE(146128))); Value{t232486}; }) : get(o_96683, NM(203), SITE(146129)));
if (truthy(lengthOf(l_96684, SITE(146131)))) {
{
(void)({ const Value t232487[] = {TX(13601)}; call(use_96681, undefined, t232487, uint32_t(1)); });
for (Walk t232488(l_96684); t232488.next();) { Value q2_96705 = t232488.now();
{
if ((({ Value t232489 = get(q2_96705, NM(247), SITE(146132)); less(t232489, Value((num(from3_96672) - num(s2_96670))), 0); }) || ({ Value t232490 = get(q2_96705, NM(247), SITE(146133)); less(t232490, Value((num(to_96673) - num(s2_96670))), 1); }))) {
continue;
}
Value turn6_96706 = ({ const Value t232491[] = {get(q2_96705, NM(125), SITE(146134)), get(q2_96705, NM(189), SITE(146135)), get(q2_96705, NM(564), SITE(146136))}; call(G.turnOf2_3999, undefined, t232491, uint32_t(3)); });
if (truthy(get(A3_96669, NM(12), SITE(146137)))) {
{ double i_96707 = 0.0;
for (; (i_96707 < 3.0); (i_96707 = (i_96707 + 1.0))) {
(void)({ const Value t232493 = turn6_96706; const Value t232494 = Value(i_96707); const Value t232495 = element(t232493, t232494); const double t232496 = (num(t232495) * (-1.0)); put(t232493, t232494, Value(t232496)); t232496; });
} }
}
(void)({ const Value t232497 = gl_96676; ({ const Value t232498[] = {get(get(q2_96705, NM(253), SITE(146138)), NM(1354), SITE(146139))}; invoke(t232497, NM(959), SITE(146140), t232498, uint32_t(1)); }); });
(void)({ const Value t232499 = gl_96676; ({ const Value t232500[] = {TX(1946), turn6_96706}; invoke(t232499, NM(199), SITE(146141), t232500, uint32_t(2)); }); });
(void)({ const Value t232501 = gl_96676; ({ const Value t232502[] = {TX(13602), ({ const Value t232506 = ({ Value t232504; t232504 = ({ const Value t232505 = get(q2_96705, NM(3163), SITE(146142)); if (t232505.none()) goto L232503; get(t232505, NM(125), SITE(146143)); }); L232503: t232504; }); truthy(t232506) ? t232506 : G.NONE6_4435; })}; invoke(t232501, NM(199), SITE(146144), t232502, uint32_t(2)); }); });
(void)({ const Value t232507 = gl_96676; ({ const Value t232508[] = {TX(13603), ({ const Value t232512 = ({ Value t232510; t232510 = ({ const Value t232511 = get(q2_96705, NM(3163), SITE(146145)); if (t232511.none()) goto L232509; get(t232511, NM(126), SITE(146146)); }); L232509: t232510; }); truthy(t232512) ? t232512 : G.NONE6_4435; })}; invoke(t232507, NM(199), SITE(146147), t232508, uint32_t(2)); }); });
(void)({ const Value t232513 = gl_96676; ({ const Value t232514[] = {TX(405), f16404(q2_96705, e_96679)}; invoke(t232513, NM(199), SITE(146148), t232514, uint32_t(2)); }); });
(void)({ const Value t232515 = gl_96676; ({ const Value t232516[] = {get(get(q2_96705, NM(253), SITE(146149)), NM(1797), SITE(146150))}; invoke(t232515, NM(333), SITE(146151), t232516, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 139263
Value w16439(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_96852 = c.fn->held_()[0]; const bool still12_96851 = truthy(c.fn->held_()[1]); const Value o_96846 = c.fn->held_()[2]; const Value t_96817 = c.fn->held_()[3]; const Value i_96845 = c.fn->held_()[4]; const Value l_96818 = c.fn->held_()[5]; const Value s2_96814 = c.fn->held_()[6]; const Value H6_96820 = c.fn->held_()[7]; const Value lie2_96853 = c.fn->held_()[8]; const Value w_96816 = c.fn->held_()[9];  Value p_96854 = c[0]; Value n3_96855 = c[1]; 
Value q2_96856 = ({ const Value t233105 = element(st4_96852, n3_96855); truthy(t233105) ? t233105 : element(st4_96852, 0.0); }); Value X_96857 = (still12_96851 ? get(o_96846, NM(78), SITE(146650)) : ({ Value t233106 = get(q2_96856, NM(113), SITE(146651)); add(t233106, (truthy(get(o_96846, NM(1429), SITE(146653))) ? Value(0.0) : get(p_96854, NM(594), SITE(146652)))); })); Value at15_96858 = ({ const Value t233107 = t_96817; ({ const Value t233108[] = {X_96857, Value(object())}; invoke(t233107, NM(54), SITE(146654), t233108, uint32_t(2)); }); }); Value y_96859 = (still12_96851 ? get(o_96846, NM(892), SITE(146655)) : ({ const Value t233109[] = {Value((num(X_96857) - num(get(i_96845, NM(78), SITE(146656))))), get(o_96846, NM(892), SITE(146657))}; call(G.lat_1226, undefined, t233109, uint32_t(2)); }));
(void)({ const Value t233110 = l_96818; ({ const Value t233111[] = {made(SHAPE(2218), {o_96846, p_96854, n3_96855, Value((num(X_96857) - num(s2_96814))), ({ Value t233112 = get(at15_96858, NM(7), SITE(146658)); add(t233112, Value((std::cos(num(get(at15_96858, NM(125), SITE(146659)))) * num(y_96859)))); }), (still12_96851 ? f16433(get(o_96846, NM(78), SITE(146660)), w_96816) : ({ Value t233114 = get(q2_96856, NM(202), SITE(146661)); add(t233114, Value(({ double t233113 = (num(X_96857) - num(get(q2_96856, NM(113), SITE(146662)))); (t233113 * std::tan(num(get(q2_96856, NM(125), SITE(146663))))); }))); })), ({ Value t233115 = get(at15_96858, NM(138), SITE(146664)); add(t233115, Value((std::sin(num(get(at15_96858, NM(125), SITE(146665)))) * num(y_96859)))); }), ({ Value t233117 = add(get(at15_96858, NM(125), SITE(146666)), lie2_96853); add(t233117, ({ const Value t233116 = get(o_96846, NM(646), SITE(146667)); truthy(t233116) ? t233116 : Value(0.0); })); }), (still12_96851 ? Value(0.0) : get(q2_96856, NM(125), SITE(146668))), Value(0.0)})}; invoke(t233110, NM(2), SITE(146669), t233111, uint32_t(1)); }); });
return undefined;
}
// after 139928
Value w16486(const Call& c) { Globals& G = *now_; (void)c;     Value L3_97183 = c[0]; 
Value T5_97184 = get(L3_97183, NM(1354), SITE(147163));
{ double i_97185 = 0.0;
for (; ({ double t233716 = i_97185; less(Value(t233716), lengthOf(T5_97184, SITE(147164)), 0); }); (void)(i_97185 = (i_97185 + 4.0))) {
{
(void)({ double t233718 = i_97185; ({ const Value t233717 = element(G.DARK12_4512, 0.0); put(T5_97184, Value(t233718), t233717); t233717; }); });
(void)({ double t233720 = (i_97185 + 1.0); ({ const Value t233719 = element(G.DARK12_4512, 1.0); put(T5_97184, Value(t233720), t233719); t233719; }); });
(void)({ double t233722 = (i_97185 + 2.0); ({ const Value t233721 = element(G.DARK12_4512, 2.0); put(T5_97184, Value(t233722), t233721); t233721; }); });
}
} }
(void)({ const Value t233723 = G.FAR12_4513; set(L3_97183, NM(302), t233723, SITE(147165)); t233723; });
(void)({ const Value t233724 = G.DARK12_4512; set(L3_97183, NM(13), t233724, SITE(147166)); t233724; });
(void)({ const Value t233725 = G.DARK12_4512; set(L3_97183, NM(510), t233725, SITE(147167)); t233725; });
(void)({ const Value t233726 = G.FAR12_4513; set(L3_97183, NM(239), t233726, SITE(147168)); t233726; });
(void)({ const Value t233727 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_97183, NM(79), t233727, SITE(147169)); t233727; });
(void)({ const Value t233728 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_97183, NM(49), t233728, SITE(147170)); t233728; });
(void)({ const Value t233729 = G.FAR12_4513; set(L3_97183, NM(362), t233729, SITE(147171)); t233729; });
(void)({ const Value t233730 = Value(function(w16487, "", 0, {}, 2)); set(L3_97183, NM(373), t233730, SITE(147172)); t233730; });
(void)({ const Value t233731 = Value(function(w16488, "", 0, {}, 2)); set(L3_97183, NM(1358), t233731, SITE(147173)); t233731; });
(void)({ const Value t233732 = Value(function(w16489, "", 0, {}, 2)); set(L3_97183, NM(346), t233732, SITE(147174)); t233732; });
(void)({ const Value t233733 = Value(function(w16490, "", 0, {}, 2)); set(L3_97183, NM(206), t233733, SITE(147175)); t233733; });
(void)({ const Value t233734 = Value(function(w16491, "", 1, {}, 2)); set(L3_97183, NM(296), t233734, SITE(147176)); t233734; });
(void)({ const Value t233735 = Value(function(w16492, "", 1, {}, 2)); set(L3_97183, NM(224), t233735, SITE(147177)); t233735; });
(void)({ const Value t233736 = Value(function(w16493, "", 1, {}, 2)); set(L3_97183, NM(340), t233736, SITE(147178)); t233736; });
(void)({ const Value t233737 = get(L3_97183, NM(296), SITE(147179)); set(L3_97183, NM(404), t233737, SITE(147180)); t233737; });
(void)({ const double t233738 = 0.3; set(L3_97183, NM(292), Value(t233738), SITE(147181)); t233738; });
(void)({ const double t233739 = 0.7; set(L3_97183, NM(351), Value(t233739), SITE(147182)); t233739; });
(void)({ const double t233740 = 0.62; set(L3_97183, NM(223), Value(t233740), SITE(147183)); t233740; });
(void)({ const double t233741 = (-4.0); set(L3_97183, NM(377), Value(t233741), SITE(147184)); t233741; });
(void)({ const double t233742 = (-4.0); set(L3_97183, NM(349), Value(t233742), SITE(147185)); t233742; });
(void)({ const double t233756 = ({ const double t233755 = ({ const double t233754 = ({ const double t233753 = ({ const double t233752 = ({ const double t233751 = ({ const double t233750 = ({ const double t233749 = ({ const double t233748 = ({ const double t233747 = ({ const double t233746 = ({ const double t233745 = ({ const double t233744 = ({ const double t233743 = 0.0; set(L3_97183, NM(272), Value(t233743), SITE(147186)); t233743; }); set(L3_97183, NM(1352), Value(t233744), SITE(147187)); t233744; }); set(L3_97183, NM(1360), Value(t233745), SITE(147188)); t233745; }); set(L3_97183, NM(659), Value(t233746), SITE(147189)); t233746; }); set(L3_97183, NM(329), Value(t233747), SITE(147190)); t233747; }); set(L3_97183, NM(454), Value(t233748), SITE(147191)); t233748; }); set(L3_97183, NM(1185), Value(t233749), SITE(147192)); t233749; }); set(L3_97183, NM(226), Value(t233750), SITE(147193)); t233750; }); set(L3_97183, NM(1351), Value(t233751), SITE(147194)); t233751; }); set(L3_97183, NM(350), Value(t233752), SITE(147195)); t233752; }); set(L3_97183, NM(663), Value(t233753), SITE(147196)); t233753; }); set(L3_97183, NM(1359), Value(t233754), SITE(147197)); t233754; }); set(L3_97183, NM(310), Value(t233755), SITE(147198)); t233755; }); set(L3_97183, NM(291), Value(t233756), SITE(147199)); t233756; });
(void)({ const Value t233757 = listed({Value(0.0), Value(0.0)}); set(L3_97183, NM(1242), t233757, SITE(147200)); t233757; });
(void)({ const Value t233758 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_97183, NM(261), t233758, SITE(147201)); t233758; });
(void)({ const double t233759 = 0.55; set(L3_97183, NM(276), Value(t233759), SITE(147202)); t233759; });
(void)({ const Value t233760 = made(SHAPE(368), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_97183, NM(1078), t233760, SITE(147203)); t233760; });
(void)({ G.mixc2_1876; undefined; });
return undefined;
}
// gl2 139965
Value w16494(const Call& c) { (void)c;     Value A3_97189 = c[0]; 
return ((less(({ Value t233765; t233765 = ({ const Value t233766 = get(get(A3_97189, NM(338), SITE(147207)), NM(3364), SITE(147208)); if (t233766.none()) goto L233764; get(t233766, NM(3361), SITE(147209)); }); L233764: t233765; }), Value(0.02), 1) && ({ Value t233767 = get(get(get(A3_97189, NM(338), SITE(147210)), NM(3364), SITE(147211)), NM(3360), SITE(147212)); !equal(t233767, get(get(get(A3_97189, NM(338), SITE(147213)), NM(3364), SITE(147214)), NM(224), SITE(147215))); })) ? get(get(get(A3_97189, NM(338), SITE(147204)), NM(3364), SITE(147205)), NM(3360), SITE(147206)) : null);
}
// function 141106
Value w16632(const Call& c) { (void)c;   const Value w_97976 = c.fn->held_()[0];  const Value t235949 = listOf(c[0]); Value u_97983 = element(t235949, 0.0); Value v_97984 = element(t235949, 1.0); Value c2_97985 = element(t235949, 2.0); 
return listed({add(u_97983, Value((num(w_97976) * 0.85))), Value((num(v_97984) - 0.3)), c2_97985});
}
// door 141731
Value w16681(const Call& c) { (void)c;     Value D10_98192 = c[0]; 
Value I2_98193 = TX(13729);
(void)({ const Value t236790 = D10_98192; ({ const Value t236791[] = {I2_98193, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t236790, NM(201), SITE(149458), t236791, uint32_t(2)); }); });
(void)({ const Value t236792 = D10_98192; ({ const Value t236793[] = {I2_98193, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t236792, NM(265), SITE(149459), t236793, uint32_t(2)); }); });
(void)({ const Value t236794 = D10_98192; ({ const Value t236795[] = {I2_98193, Value(0.45), TX(242), Value(0.8)}; invoke(t236794, NM(48), SITE(149460), t236795, uint32_t(4)); }); });
(void)({ const Value t236796 = D10_98192; ({ const Value t236797[] = {TX(13730), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236796, NM(201), SITE(149461), t236797, uint32_t(2)); }); });
for (Walk t236798(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t236798.next();) { const Value t236799 = listOf(t236798.now()); Value b_98194 = element(t236799, 0.0); Value h4_98195 = element(t236799, 1.0);
{
(void)({ const Value t236800 = D10_98192; ({ const Value t236801[] = {({ const Value t236802 = D10_98192; ({ const Value t236803[] = {b_98194, h4_98195, add(b_98194, Value(2.6)), add(h4_98195, Value(3.0)), Value(0.5)}; invoke(t236802, NM(112), SITE(149462), t236803, uint32_t(5)); }); }), TX(242)}; invoke(t236800, NM(201), SITE(149463), t236801, uint32_t(2)); }); });
(void)({ const Value t236804 = D10_98192; ({ const Value t236805[] = {({ const Value t236806 = D10_98192; ({ const Value t236807[] = {b_98194, h4_98195, add(b_98194, Value(2.6)), add(h4_98195, Value(3.0)), Value(0.5)}; invoke(t236806, NM(112), SITE(149464), t236807, uint32_t(5)); }); }), Value(0.25), TX(2616), Value(0.6)}; invoke(t236804, NM(48), SITE(149465), t236805, uint32_t(4)); }); });
}
}
(void)({ const Value t236808 = D10_98192; ({ const Value t236809[] = {({ const Value t236810 = D10_98192; ({ const Value t236811[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t236810, NM(112), SITE(149466), t236811, uint32_t(5)); }); }), TX(2632)}; invoke(t236808, NM(201), SITE(149467), t236809, uint32_t(2)); }); });
(void)({ const Value t236812 = D10_98192; ({ const Value t236813[] = {({ const Value t236814 = D10_98192; ({ const Value t236815[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t236814, NM(112), SITE(149468), t236815, uint32_t(5)); }); }), TX(242)}; invoke(t236812, NM(201), SITE(149469), t236813, uint32_t(2)); }); });
(void)({ const Value t236816 = D10_98192; ({ const Value t236817[] = {({ const Value t236818 = D10_98192; ({ const Value t236819[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t236818, NM(112), SITE(149470), t236819, uint32_t(5)); }); }), TX(1523), Value(0.85), Value(1.0)}; invoke(t236816, NM(201), SITE(149471), t236817, uint32_t(4)); }); });
(void)({ const Value t236820 = D10_98192; ({ const Value t236821[] = {TX(13731), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t236820, NM(203), SITE(149472), t236821, uint32_t(5)); }); });
(void)({ const Value t236822 = D10_98192; ({ const Value t236823[] = {TX(13732), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t236822, NM(201), SITE(149473), t236823, uint32_t(4)); }); });
return undefined;
}
// function 143098
Value w16786(const Call& c) { (void)c;     Value g_98600 = c[0]; 
return get(g_98600, NM(582), SITE(150699));
}
// noise3 143504
Value w16815(const Call& c) { Globals& G = *now_; (void)c;     Value u_98702 = c[0]; Value s2_98703 = c[1]; 
double i_98704 = std::floor(num(u_98702)); double f3_98705 = (num(u_98702) - i_98704); Value a2_98706 = ({ const Value t238831[] = {add(Value((i_98704 * 7919.0)), s2_98703)}; call(G.grain_4601, undefined, t238831, uint32_t(1)); }); Value b_98707 = ({ const Value t238832[] = {add(Value(((i_98704 + 1.0) * 7919.0)), s2_98703)}; call(G.grain_4601, undefined, t238832, uint32_t(1)); });
return add(a2_98706, Value(((((num(b_98707) - num(a2_98706)) * f3_98705) * f3_98705) * (3.0 - (2.0 * f3_98705)))));
}
// function 144482
Value w16897(const Call& c) { (void)c;   const double up6_99043 = num(c.fn->held_()[0]);  Value v_99046 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_99046) * up6_99043))) | i32(0.0)));
}
// boxGoes 144702
Value w16913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_99115 = c[0]; 
Value x_99116 = get(self, NM(254), SITE(151565)); Value v_99117 = get(self, NM(187), SITE(151566)); bool chain2_99118 = (equal(get(self, NM(57), SITE(151567)), TX(1327)) || equal(get(self, NM(57), SITE(151568)), TX(3969)));
(void)({ const Value t239851 = made(SHAPE(2270), {mode_99115, Value(0.0), Value(chain2_99118), Value(0.05)}); set(self, NM(112), t239851, SITE(151569)); t239851; });
if (equal(mode_99115, Value(1.0))) {
{
{ double n3_99119 = 0.0;
for (; (n3_99119 < 7.0); (n3_99119 = (n3_99119 + 1.0))) {
(void)({ const Value t239853 = self; ({ const Value t239854[] = {get(G.BIT_3841, NM(3233), SITE(151570)), ({ Value t239855 = add(x_99116, Value((num(get(self, NM(1157), SITE(151571))) * 0.5))); add(t239855, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_99117) * num(({ const Value t239856[] = {Value(0.7), Value(1.0)}; call(G.between3_3835, undefined, t239856, uint32_t(2)); })))), ({ const Value t239857[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3835, undefined, t239857, uint32_t(2)); }), ({ const Value t239858[] = {Value(0.02), Value(0.05)}; call(G.between3_3835, undefined, t239858, uint32_t(2)); }), Value(0.03)}; invoke(t239853, NM(3232), SITE(151572), t239854, uint32_t(7)); }); });
} }
(void)({ const Value t239864 = ({ const Value t239859 = self; ({ const Value t239860[] = {get(G.BIT_3841, NM(38), SITE(151573)), add(x_99116, Value((num(get(self, NM(1157), SITE(151574))) * 0.5))), Value(0.2), Value(({ double t239863 = (num(v_99117) * 0.8); (t239863 + (truthy(({ const Value t239862 = get(self, NM(908), SITE(151575)); truthy(t239862) ? t239862 : Value(less(v_99117, Value(3.0), 0)); })) ? (-num(({ const Value t239861[] = {Value(0.9), Value(1.5)}; call(G.between3_3835, undefined, t239861, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(57), SITE(151576)), TX(1387)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t239859, NM(3232), SITE(151577), t239860, uint32_t(8)); }); }); set(self, NM(38), t239864, SITE(151578)); t239864; });
(void)({ const double t239865 = Jmax(num(get(self, NM(2270), SITE(151579))), 0.6); set(self, NM(2270), Value(t239865), SITE(151580)); t239865; });
}
}
if ((equal(mode_99115, Value(2.0)) && chain2_99118)) {
(void)({ const Value t239866 = self; ({ const Value t239867[] = {get(G.BIT_3841, NM(3544), SITE(151581)), add(x_99116, Value((num(get(self, NM(1157), SITE(151582))) * 0.4))), Value(0.3), Value((num(v_99117) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t239866, NM(3232), SITE(151583), t239867, uint32_t(7)); }); });
}
if (equal(mode_99115, Value(3.0))) {
(void)({ const double t239868 = 1.0; set(self, NM(3519), Value(t239868), SITE(151584)); t239868; });
}
(void)({ const Value t239869 = get(self, NM(2474), SITE(151585)); const Value t239871 = get(t239869, NM(3537), SITE(151586)); const Value t239872 = add(t239871, Value((equal(mode_99115, Value(2.0)) ? (-0.6) : (-0.3)))); set(t239869, NM(3537), t239872, SITE(151587)); t239872; });
return undefined;
}
// spin 145582
Value f16967(Value q2_99569, Value a2_99570, Value x_99554, Value ox_99562, Value k_99558, Value y_99563) { 
(void)({ const Value t241584 = x_99554; ({ const Value t241585[] = {add(ox_99562, Value((num(q2_99569) * num(k_99558)))), y_99563}; invoke(t241584, NM(200), SITE(153003), t241585, uint32_t(2)); }); });
(void)({ const Value t241586 = x_99554; ({ const Value t241587[] = {a2_99570}; invoke(t241586, NM(597), SITE(153004), t241587, uint32_t(1)); }); });
(void)({ const Value t241588 = x_99554; ({ const Value t241589[] = {Value(({ double t241590 = (-num(ox_99562)); (t241590 - (num(q2_99569) * num(k_99558))); })), Value((-num(y_99563)))}; invoke(t241588, NM(200), SITE(153005), t241589, uint32_t(2)); }); });
return undefined;
}
// function 147300
Value w17100(const Call& c) { Globals& G = *now_; (void)c;   const Value v_100522 = c.fn->held_()[0]; const double kin4_100512 = num(c.fn->held_()[1]);  Value n3_100524 = c[0]; Value k_100525 = c[1]; 
return add(n3_100524, Value(((({ Value t244018 = element(v_100522, k_100525); (num(t244018) * num(element(G.LAMPS_321, k_100525))); }) - num(n3_100524)) * kin4_100512)));
}
// shape10 147355
Value w17105(const Call& c) { (void)c;     Value i_100555 = c[0]; 
return i_100555;
}
// chip2 148323
Value w17201(const Call& c) { (void)c;     Value p_100932 = c[0]; 
return glue({TX(14019), (truthy(get(p_100932, NM(13), SITE(156579))) ? glue({TX(14020), get(p_100932, NM(13), SITE(156576)), TX(14021), get(p_100932, NM(159), SITE(156577)), TX(14022)}) : get(p_100932, NM(159), SITE(156578))), TX(14023)});
}
// function 148424
Value w17215(const Call& c) { (void)c;   Box* id_100945 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_100961 = c.fn->held_()[1]; Box* x02_100946 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_100947 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_100953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_100949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_100948 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_100951 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_100950 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_100955 = c.fn->held_()[9]; Box* W9_100952 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_100954 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_100980 = c[0]; 
if (truthy(({ const Value t245481 = ({ const bool t245478 = !equal(id_100945->v, null); t245478 ? Value(t245478) : get(e_100980, NM(2520), SITE(156702)); }); truthy(t245481) ? t245481 : Value(!truthy(({ const Value t245479 = get(e_100980, NM(3647), SITE(156703)); ({ const Value t245480[] = {TX(14029)}; invoke(t245479, NM(3648), SITE(156704), t245480, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f17212(land2_100954);
(void)(id_100945->v = get(e_100980, NM(2424), SITE(156705)));
(void)(x02_100946->v = get(e_100980, NM(2419), SITE(156706)));
(void)(y02_100947->v = get(e_100980, NM(2420), SITE(156707)));
(void)(dx_100948->v = (vx_100949->v = (way3_100953->v = Value(0.0))));
(void)(on13_100951->v = Value(false));
(void)(last4_100950->v = get(e_100980, NM(2515), SITE(156708)));
(void)(W9_100952->v = ({ const Value t245482 = get(call(at15_100955, undefined, nullptr, uint32_t(0)), NM(3614), SITE(156709)); truthy(t245482) ? t245482 : Value(1.0); }));
return undefined;
}
// labels 148633
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_101063 = get(({ Value t245844 = get(get(self, NM(3625), SITE(157098)), NM(1427), SITE(157099)); element(t245844, get(self, NM(140), SITE(157100))); }), NM(1206), SITE(157101)); Value t_101064 = get(self, NM(152), SITE(157102)); Value o_101065 = Value(function(w17248, "o", 2, {self}, 2)); Value car3_101066 = ({ const Value t245845 = self; invoke(t245845, NM(970), SITE(157103), nullptr, uint32_t(0)); });
(void)({ const Value t245846[] = {TX(4982), ({ const Value t245847 = G.U_21; ({ const Value t245848[] = {TX(4982), Value(({ Value t245849 = get(s2_101063, NM(1991), SITE(157104)); (num(t245849) * num(get(t_101064, NM(1991), SITE(157105)))); })), Value(2.0)}; invoke(t245847, NM(78), SITE(157106), t245848, uint32_t(3)); }); })}; call(o_101065, undefined, t245846, uint32_t(2)); });
(void)({ const Value t245850[] = {TX(4594), (truthy(get(t_101064, NM(2127), SITE(157108))) ? glue({TX(4873), Value(Jround((num(get(t_101064, NM(2127), SITE(157107))) * 100.0))), TX(4892)}) : TX(237))}; call(o_101065, undefined, t245850, uint32_t(2)); });
(void)({ const Value t245851[] = {TX(14060), glue({({ const Value t245853 = Value(Jround(({ Value t245852 = get(s2_101063, NM(1919), SITE(157109)); (num(t245852) * num(get(t_101064, NM(1920), SITE(157110)))); }))); ({ const Value t245854[] = {TX(14146)}; invoke(t245853, NM(1490), SITE(157111), t245854, uint32_t(1)); }); }), TX(2758)})}; call(o_101065, undefined, t245851, uint32_t(2)); });
(void)({ const Value t245855[] = {TX(41), ({ const Value t245856 = G.U_21; ({ const Value t245857[] = {TX(5069), get(t_101064, NM(467), SITE(157112)), Value(1.0)}; invoke(t245856, NM(78), SITE(157113), t245857, uint32_t(3)); }); })}; call(o_101065, undefined, t245855, uint32_t(2)); });
(void)({ const Value t245858[] = {TX(4609), glue({Value(Jround((num(({ const Value t245859 = get(t_101064, NM(325), SITE(157114)); !t245859.none() ? t245859 : Value(1.0); })) * 100.0))), TX(4892)})}; call(o_101065, undefined, t245858, uint32_t(2)); });
(void)({ const Value t245860[] = {TX(2245), glue({({ const Value t245864 = Value((Jround((num(({ Value t245863 = get(s2_101063, NM(1938), SITE(157115)); add(t245863, Value(({ Value t245862 = get(t_101064, NM(2412), SITE(157116)); (num(t245862) * ({ Value t245861 = get(s2_101063, NM(1919), SITE(157117)); (num(t245861) - num(get(s2_101063, NM(1938), SITE(157118)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t245865[] = {TX(14146)}; invoke(t245864, NM(1490), SITE(157119), t245865, uint32_t(1)); }); }), TX(2758)})}; call(o_101065, undefined, t245860, uint32_t(2)); });
(void)({ const Value t245866[] = {TX(4610), glue({TX(5277), ({ const Value t245867 = get(t_101064, NM(2213), SITE(157120)); ({ const Value t245868[] = {Value(2.0)}; invoke(t245867, NM(194), SITE(157121), t245868, uint32_t(1)); }); })})}; call(o_101065, undefined, t245866, uint32_t(2)); });
(void)({ const Value t245869 = get(car3_101066, NM(1939), SITE(157122)); ({ const Value t245870[] = {Value(function(w17249, "", 2, {o_101065, s2_101063}, 2))}; invoke(t245869, NM(21), SITE(157123), t245870, uint32_t(1)); }); });
double p_101067 = (({ Value t245871 = (equal(get(s2_101063, NM(2097), SITE(157125)), TX(975)) ? Value(1.0) : get(t_101064, NM(1991), SITE(157124))); (num(t245871) * (1.0 + (0.55 * num(get(t_101064, NM(2127), SITE(157126)))))); }) - 1.12); double rev_101068 = (num(get(t_101064, NM(1920), SITE(157127))) - 1.025); double sec7_101069 = Jmax(0.0, ((p_101067 > 0.0) ? ((1.3 * Jpow((p_101067 / 0.1), 1.65)) + (p_101067 * 24.0)) : 0.0)); double rr2_101070 = ((rev_101068 > 0.0) ? (2.4 * Jpow((rev_101068 / 0.045), 2.1)) : 0.0); Value hard_101071 = ({ const Value t245872 = get(self, NM(3625), SITE(157128)); invoke(t245872, NM(3658), SITE(157129), nullptr, uint32_t(0)); }); double worst_101072 = ((sec7_101069 + rr2_101070) * num(hard_101071));
(void)({ Value t245876 = ({ const Value t245873 = get(self, NM(112), SITE(157130)); ({ const Value t245874[] = {TX(14154)}; invoke(t245873, NM(2436), SITE(157131), t245874, uint32_t(1)); }); }); ({ const Value t245875 = (!truthy(hard_101071) ? TX(14147) : ((worst_101072 < 0.5) ? TX(14148) : glue({TX(14043), ((worst_101072 < 4.0) ? TX(14149) : ((worst_101072 < 11.0) ? TX(14150) : TX(14151))), TX(14152), Value(Jmax(1.0, Jround((100.0 / worst_101072)))), TX(14153)}))); set(t245876, NM(82), t245875, SITE(157132)); t245875; }); });
return undefined;
}
// react 149511
Value w17310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_101243 = c[0]; Value g_101244 = c[1]; Value o_101245 = c[2]; 
if (((less(get(self, NM(3677), SITE(157915)), Value(0.15), 0) && less(pri_101243, Value(3.0), 0)) && ({ Value t246715 = ({ const Value t246714 = self; invoke(t246714, NM(1305), SITE(157916), nullptr, uint32_t(0)); }); less(t246715, Value((num(get(self, NM(3677), SITE(157917))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t246716 = self; ({ const Value t246717[] = {pri_101243, g_101244, o_101245}; invoke(t246716, NM(932), SITE(157918), t246717, uint32_t(3)); }); });
}
// function 150003
Value w17433(const Call& c) { Globals& G = *now_; (void)c;     Value e_101518 = c[0]; 
return Value((({ double t247939 = ({ Value t247936 = ({ const Value t247933[] = {e_101518, TX(14206), TX(1853), TX(8611), TX(14208), TX(4263), TX(6856)}; call(G.at13_4799, undefined, t247933, uint32_t(7)); }); (num(t247936) * num(({ const Value t247934 = e_101518; ({ const Value t247935[] = {Value(2.0), Value(8.0)}; invoke(t247934, NM(404), SITE(158896), t247935, uint32_t(2)); }); }))); }); (t247939 * num(add(Value(0.2), ({ const Value t247937 = e_101518; ({ const Value t247938[] = {Value(275.0), Value(140.0)}; invoke(t247937, NM(421), SITE(158897), t247938, uint32_t(2)); }); })))); }) * 0.5));
}
// function 150051
Value w17478(const Call& c) { (void)c;     Value e_101563 = c[0]; 
return Value((({ Value t248212 = ({ const Value t248208 = e_101563; ({ const Value t248209[] = {TX(61), TX(214), TX(3416)}; invoke(t248208, NM(54), SITE(159026), t248209, uint32_t(3)); }); }); (num(t248212) * num(({ const Value t248210 = e_101563; ({ const Value t248211[] = {Value((-1.0)), Value(4.0)}; invoke(t248210, NM(404), SITE(159027), t248211, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150364
Value w17719(const Call& c) { Globals& G = *now_; (void)c;     Value e_101812 = c[0]; 
return Value(({ double t249784 = ({ double t249782 = ({ double t249779 = ({ Value t249774 = ({ const Value t249770 = e_101812; ({ const Value t249771[] = {Value(125.0), Value(200.0)}; invoke(t249770, NM(421), SITE(159809), t249771, uint32_t(2)); }); }); (num(t249774) * (0.4 + (0.6 * num(({ const Value t249772 = e_101812; ({ const Value t249773[] = {Value(43.0)}; invoke(t249772, NM(71), SITE(159810), t249773, uint32_t(1)); }); }))))); }); (t249779 * num(({ Value t249778 = ({ Value t249775 = get(e_101812, NM(3763), SITE(159811)); add(t249775, get(e_101812, NM(351), SITE(159812))); }); add(t249778, Value((0.3 * num(({ const Value t249776 = e_101812; ({ const Value t249777[] = {Value(20.0), Value(40.0)}; invoke(t249776, NM(404), SITE(159813), t249777, uint32_t(2)); }); }))))); }))); }); (t249782 * num(({ const Value t249780 = e_101812; ({ const Value t249781[] = {TX(239), TX(14197), TX(14193)}; invoke(t249780, NM(54), SITE(159814), t249781, uint32_t(3)); }); }))); }); (t249784 * num(({ const Value t249783[] = {get(e_101812, NM(134), SITE(159815)), Value(10.0), Value(15.0)}; call(G.up4_4819, undefined, t249783, uint32_t(3)); }))); }));
}
// function 150596
Value w17770(const Call& c) { (void)c;     Value r_101924 = c[0]; 
return get(element(get(r_101924, NM(560), SITE(160280)), 7.0), NM(1992), SITE(160281));
}
// function 150657
Value w17780(const Call& c) { (void)c;   const Value r_101956 = c.fn->held_()[0];  Value k2_101971 = c[0]; 
return Value((!truthy(get(r_101956, NM(949), SITE(160496))) || ({ Value t250587 = ({ const Value t250585 = k2_101971; ({ const Value t250586[] = {regex(TX(14247), ""), TX(2)}; invoke(t250585, NM(1570), SITE(160497), t250586, uint32_t(2)); }); }); equal(t250587, get(r_101956, NM(949), SITE(160498))); })));
}
// credits 151143
Value w17840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251285 = ({ const Value t251283 = global(NM(51), SITE(161165)); ({ const Value t251284[] = {get(self, NM(3805), SITE(161166))}; invoke(t251283, NM(1329), SITE(161167), t251284, uint32_t(1)); }); }); ({ const Value t251286[] = {Value(function(w17841, "", 1, {}, 2))}; invoke(t251285, NM(16), SITE(161168), t251286, uint32_t(1)); }); });
}
// function 151468
Value w17868(const Call& c) { (void)c;   const Value H6_102320 = c.fn->held_()[0];  Value k2_102332 = c[0]; 
return element(H6_102320, k2_102332);
}
// ground 151753
Value w17907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102436 = c[0]; Value t252246 = c[1]; if (t252246.undef()) t252246 = Value(0.0); Value h4_102437 = t252246; 
return Value(({ double t252253 = ({ double t252247 = (-Jmin(9.0, (num(d_102436) / 45.0))); (t252247 * (less(h4_102437, Value(25.0), 1) ? 0.25 : (less(h4_102437, Value(8.0), 1) ? 0.6 : 1.0))); }); (t252253 * (truthy(({ Value t252249; t252249 = ({ const Value t252251 = ({ const Value t252250 = get(get(self, NM(3809), SITE(162119)), NM(246), SITE(162120)); if (t252250.none()) goto L252248; get(t252250, NM(3772), SITE(162121)); }); if (t252251.none()) goto L252248; ({ const Value t252252[] = {TX(61)}; invoke(t252251, NM(58), SITE(162122), t252252, uint32_t(1)); }); }); L252248: t252249; })) ? 0.5 : 1.0)); }));
}
// function 152620
Value w18018(const Call& c) { (void)c;   const Value lim9_102874 = c.fn->held_()[0];  Value c2_102892 = c[0]; 
return Value(({ Value t253639 = get(c2_102892, NM(1083), SITE(163317)); less(t253639, add(lim9_102874, Value(0.001)), 2); }));
}
// function 152773
Value w18071(const Call& c) { (void)c;     Value l_103016 = c[0]; 
return ({ const Value t253981 = l_103016; ({ const Value t253982[] = {Value(function(w18072, "", 1, {}, 2))}; invoke(t253981, NM(16), SITE(163583), t253982, uint32_t(1)); }); });
}
// r 154808
Value f18265(Value a2_104139, Value b_104140, double y02_104141, double y12_104142, Value q2_104143, Value ink2_104135, Value c2_104137, Value x_104132, Value m3_104134, Value y_104133) { 
(void)({ const Value t257008 = ({ const Value t257007[] = {q2_104143}; call(ink2_104135, undefined, t257007, uint32_t(1)); }); set(c2_104137, NM(27), t257008, SITE(166153)); t257008; });
(void)({ const Value t257009 = c2_104137; ({ const Value t257010[] = {add(x_104132, Value((num(a2_104139) * num(m3_104134)))), Value((num(y_104133) - (y12_104142 * num(m3_104134)))), Value(((num(b_104140) - num(a2_104139)) * num(m3_104134))), Value(((y12_104142 - y02_104141) * num(m3_104134)))}; invoke(t257009, NM(46), SITE(166154), t257010, uint32_t(4)); }); });
return undefined;
}
// function 154962
Value w18287(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104208 = c.fn->held_()[0];  Value q2_104242 = c[0]; 
return Value(({ double t257308 = std::fabs((num(s2_104208) - num(get(q2_104242, NM(78), SITE(166489))))); less(Value(t257308), add(get(G.STOP_811, NM(130), SITE(166490)), Value(5.0)), 2); }));
}
// rest 155347
Value w18304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257627 = ({ const double t257626 = ({ const double t257625 = 0.0; set(self, NM(140), Value(t257625), SITE(166783)); t257625; }); set(self, NM(265), Value(t257626), SITE(166784)); t257626; }); set(self, NM(126), Value(t257627), SITE(166785)); t257627; });
(void)({ const Value t257628 = ({ 0.0; undefined; }); set(self, NM(1236), t257628, SITE(166786)); t257628; });
return undefined;
}
// depart 155668
Value w18333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104464 = get(self, NM(475), SITE(167242));
if (!truthy(H6_104464)) {
return undefined;
}
(void)({ const Value t258036 = ({ const Value t258035 = null; set(self, NM(950), t258035, SITE(167243)); t258035; }); set(self, NM(475), t258036, SITE(167244)); t258036; });
(void)({ const Value t258037 = global(NM(51), SITE(167245)); ({ const Value t258038[] = {self, H6_104464, made(SHAPE(2483), {null, null})}; invoke(t258037, NM(453), SITE(167246), t258038, uint32_t(3)); }); });
(void)({ const Value t258039 = self; invoke(t258039, NM(398), SITE(167247), nullptr, uint32_t(0)); });
return undefined;
}
// function 155702
Value w18336(const Call& c) { (void)c;   const Value w_104466 = c.fn->held_()[0];  Value d_104467 = c[0]; 
return ({ const Value t258101 = w_104466; ({ const Value t258102[] = {d_104467}; invoke(t258101, NM(1254), SITE(167338), t258102, uint32_t(1)); }); });
}
// blinking 156100
Value w18375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_104590 = get(self, NM(927), SITE(168034));
return ({ const bool t258686 = !!truthy(D10_104590); !t258686 ? Value(t258686) : ({ const Value t258685 = ({ const Value t258683 = ({ const Value t258678 = get(D10_104590, NM(390), SITE(168035)); !truthy(t258678) ? t258678 : Value(!truthy(get(D10_104590, NM(457), SITE(168036)))); }); !truthy(t258683) ? t258683 : Value((equal(get(get(self, NM(467), SITE(168037)), NM(549), SITE(168038)), TX(239)) || (equal(({ Value t258680; t258680 = ({ const Value t258681 = get(self, NM(109), SITE(168039)); if (t258681.none()) goto L258679; get(t258681, NM(163), SITE(168040)); }); L258679: t258680; }), TX(2502)) && (({ Value t258682 = get(self, NM(153), SITE(168041)); (num(t258682) - num(get(get(self, NM(109), SITE(168042)), NM(152), SITE(168043)))); }) < 2.28)))); }); truthy(t258685) ? t258685 : ({ const Value t258684 = get(D10_104590, NM(457), SITE(168044)); !truthy(t258684) ? t258684 : Value((std::fabs(num(get(D10_104590, NM(892), SITE(168045)))) < 13.0)); }); }); });
}
// then 158732
Value w18639(const Call& c) { (void)c;     Value x_105531 = c[0]; Value k_105532 = c[1]; 
return (equal(k_105532, TX(152)) ? listed({listed({TX(1493), TX(4027)}), listed({TX(1493), TX(1511)}), listed({TX(2), TX(14809)}), listed({TX(3248), TX(14810), TX(14811)}), listed({TX(2), TX(14812)}), listed({TX(3248), TX(14813), TX(6504)})}) : listed({listed({TX(1493), TX(14814)}), listed({TX(3248), TX(14815), TX(6504)}), listed({TX(2), TX(14816)}), listed({TX(3248), TX(14817), TX(6504)})}));
}
// act 158836
Value w18670(const Call& c) { (void)c;     Value x_105559 = c[0]; Value k_105560 = c[1]; 
if (equal(k_105560, TX(39))) {
(void)({ Value t261228 = get(x_105559, NM(201), SITE(170683)); ({ const double t261227 = ({ const double t261226 = 1.0; set(get(x_105559, NM(201), SITE(170681)), NM(3976), Value(t261226), SITE(170682)); t261226; }); set(t261228, NM(2077), Value(t261227), SITE(170684)); t261227; }); });
}
return undefined;
}
// then 159167
Value w18769(const Call& c) { (void)c;     Value x_105651 = c[0]; Value k_105652 = c[1]; 
return ({ Arr* t261295 = array(3); spread(t261295, (equal(get(get(x_105651, NM(247), SITE(170776)), NM(115), SITE(170777)), TX(2569)) ? listed({listed({TX(14658), TX(15342), TX(14962)})}) : (equal(k_105652, TX(15337)) ? listed({listed({TX(14658), TX(15343), TX(14962)})}) : listed({listed({TX(14658), TX(15344), TX(14962)})})))); t261295->push(listed({TX(1493), TX(15345)})); t261295->push(listed({TX(2), TX(15346)})); Value{t261295}; });
}
// none 159274
Value w18796(const Call& c) { Globals& G = *now_; (void)c;     Value x_105687 = c[0]; Value D10_105688 = c[1]; 
Value was_105689 = ({ const Value t261333[] = {x_105687}; call(G.moved_5005, undefined, t261333, uint32_t(1)); });
if (!truthy(get(get(get(x_105687, NM(78), SITE(170840)), NM(2060), SITE(170841)), NM(76), SITE(170842)))) {
(void)({ const Value t261334 = TX(3048); set(get(get(x_105687, NM(78), SITE(170843)), NM(2060), SITE(170844)), NM(76), t261334, SITE(170845)); t261334; });
}
if (!truthy(was_105689)) {
(void)({ const Value t261335 = D10_105688; ({ const Value t261336[] = {get(x_105687, NM(78), SITE(170846))}; invoke(t261335, NM(2576), SITE(170847), t261336, uint32_t(1)); }); });
}
return (truthy(was_105689) ? TX(15447) : glue({TX(15448), G.FOOT3_5000, TX(15449)}));
}
// function 159432
Value w18845(const Call& c) { (void)c;     Value x_105728 = c[0]; 
return get(get(x_105728, NM(201), SITE(170927)), NM(2078), SITE(170928));
}
// title 160627
Value w19067(const Call& c) { (void)c;     Value r_106100 = c[0]; 
return glue({get(r_106100, NM(145), SITE(171389)), TX(15662)});
}
// ok 160645
Value w19125(const Call& c) { (void)c;     Value s2_106136 = c[0]; 
return Value(less(get(s2_106136, NM(1963), SITE(171457)), Value(5.0), 3));
}
// function 160901
Value w19165(const Call& c) { (void)c;   const Value c2_106222 = c.fn->held_()[0];  Value x_106224 = c[0]; 
return Value(!equal(x_106224, c2_106222));
}
// set 161117
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106309 = c[0]; Value id_106310 = c[1]; Value k_106311 = c[2]; Value v_106312 = c[3]; 
Value e_106313 = get(s2_106309, NM(2111), SITE(171891)); Value c2_106314 = (truthy(e_106313) ? ({ const Value t262675[] = {s2_106309}; call(G.carOf_5239, undefined, t262675, uint32_t(1)); }) : ({ const Value t262676[] = {s2_106309, id_106310}; call(G.own8_5143, undefined, t262676, uint32_t(2)); }));
(void)({ const Value t262677[] = {({ const Value t262683 = ({ const Value t262679 = ({ const Value t262678 = c2_106314; !truthy(t262678) ? t262678 : Value((!truthy(e_106313) || equal(get(e_106313, NM(1820), SITE(171892)), TX(3398)))); }); !truthy(t262679) ? t262679 : Value(!truthy(get(c2_106314, NM(2028), SITE(171893)))); }); !truthy(t262683) ? t262683 : Value(!truthy(({ Value t262681; t262681 = ({ const Value t262682 = e_106313; if (t262682.none()) goto L262680; get(t262682, NM(1077), SITE(171894)); }); L262680: t262681; }))); }), TX(15786)}; call(G.need2_5215, undefined, t262677, uint32_t(2)); });
Value l_106315 = element(({ const Value t262684[] = {c2_106314}; call(G.tuneLimits_5254, undefined, t262684, uint32_t(1)); }), k_106311);
(void)({ const Value t262685[] = {({ const Value t262688 = l_106315; !truthy(t262688) ? t262688 : ({ const Value t262686 = listed({TX(4594), TX(4982)}); ({ const Value t262687[] = {k_106311}; invoke(t262686, NM(305), SITE(171895), t262687, uint32_t(1)); }); }); }), TX(15787)}; call(G.need2_5215, undefined, t262685, uint32_t(2)); });
(void)({ const Value t262692 = ({ Obj* t262689 = object(2); copyInto(t262689, get(c2_106314, NM(199), SITE(171896))); { const Name k_ = nameOf(k_106311); t262689->put(k_, ({ const Value t262690[] = {({ const Value t262691[] = {Value(num(v_106312)), element(l_106315, 0.0), element(l_106315, 1.0)}; call(G.clamp31_5024, undefined, t262691, uint32_t(3)); })}; call(G.r2_5025, undefined, t262690, uint32_t(1)); })); } Value{t262689}; }); set(c2_106314, NM(199), t262692, SITE(171897)); t262692; });
if (truthy(({ Value t262694; t262694 = ({ const Value t262695 = e_106313; if (t262695.none()) goto L262693; get(t262695, NM(2129), SITE(171898)); }); L262693: t262694; }))) {
(void)({ const Value t262699 = ({ const Value t262696[] = {e_106313, ({ const Value t262697[] = {c2_106314, get(e_106313, NM(1370), SITE(171899)), ({ const Value t262698[] = {e_106313}; call(G.groundOf_5129, undefined, t262698, uint32_t(1)); })}; call(G.expected_5136, undefined, t262697, uint32_t(3)); })}; call(G.clampDial_5255, undefined, t262696, uint32_t(2)); }); set(e_106313, NM(2130), t262699, SITE(171900)); t262699; });
}
return undefined;
}
// refsOf 162630
Value w19300(const Call& c) { (void)c;     Value s2_106574 = c[0]; 
return ({ Arr* t263537 = array(3); spread(t263537, (truthy(get(s2_106574, NM(2103), SITE(172617))) ? listed({TX(3372)}) : Value(array()))); spread(t263537, ({ const Value t263538 = get(s2_106574, NM(1427), SITE(172618)); ({ const Value t263539[] = {Value(function(w19301, "", 1, {}, 2))}; invoke(t263538, NM(16), SITE(172619), t263539, uint32_t(1)); }); })); spread(t263537, ({ const Value t263540 = get(s2_106574, NM(2109), SITE(172620)); ({ const Value t263541[] = {Value(function(w19302, "", 2, {}, 2))}; invoke(t263540, NM(16), SITE(172621), t263541, uint32_t(1)); }); })); Value{t263537}; });
}
// function 162818
Value w19385(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106731 = c.fn->held_()[0]; const Value c2_106734 = c.fn->held_()[1];  Value x_106752 = c[0]; 
return ({ const Value t264562[] = {s2_106731, c2_106734, x_106752, Value(false)}; call(G.spell2_5172, undefined, t264562, uint32_t(4)); });
}
// function 162946
Value w19469(const Call& c) { (void)c;     Value c2_106891 = c[0]; 
return glue({TX(14018), ({ const Value t264955 = c2_106891; ({ const Value t264956[] = {Value(0.0)}; invoke(t264955, NM(171), SITE(174078), t264956, uint32_t(1)); }); }), TX(1488)});
}
// function 163283
Value w19522(const Call& c) { (void)c;   const Value S37_107056 = c.fn->held_()[0]; const Value broke_107054 = c.fn->held_()[1];   
return ({ const Value t265498 = ({ Value t265496; t265496 = ({ const Value t265497 = get(S37_107056, NM(1847), SITE(174798)); if (t265497.none()) goto L265495; get(t265497, NM(2041), SITE(174799)); }); L265495: t265496; }); !truthy(t265498) ? t265498 : call(broke_107054, undefined, nullptr, uint32_t(0)); });
}
// function 164072
Value w19596(const Call& c) { (void)c;   const Value B13_107216 = c.fn->held_()[0];  Value a2_107218 = c[0]; Value b_107219 = c[1]; Value i_107220 = c[2]; 
return (({ double t265943 = ({ double t265939 = ({ Value t265937 = element(b_107219, 2.0); (num(t265937) - num(element(b_107219, 0.0))); }); (t265939 * ({ Value t265938 = element(b_107219, 3.0); (num(t265938) - num(element(b_107219, 1.0))); })); }); (t265943 > ({ double t265942 = ({ Value t265940 = element(element(B13_107216, a2_107218), 2.0); (num(t265940) - num(element(element(B13_107216, a2_107218), 0.0))); }); (t265942 * ({ Value t265941 = element(element(B13_107216, a2_107218), 3.0); (num(t265941) - num(element(element(B13_107216, a2_107218), 1.0))); })); })); }) ? i_107220 : a2_107218);
}
// lifting 164417
Value w19635(const Call& c) { (void)c;     Value p_107333 = c[0]; Value G17_107334 = c[1]; Value up6_107335 = c[2]; Value near13_107336 = c[3]; 
return f5653(p_107333, G17_107334, up6_107335, near13_107336);
}
// LOW 164526
Value w19664(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5379);
}
// cups 165127
Value w19726(const Call& c) { (void)c;     Value p_107494 = c[0]; Value V4_107495 = c[1]; Value P15_107496 = c[2]; Value s2_107497 = c[3]; 
Value n3_107498 = ({ const Value t266586 = get(s2_107497, NM(3230), SITE(175745)); !t266586.none() ? t266586 : Value(2.0); }); Value q2_107499 = ({ const Value t266587 = listed({listed({TX(4026), Value(0.68), Value(0.205)}), listed({TX(4023), Value(0.16), Value((-0.01))}), listed({TX(4021), Value(1.04), Value(0.735)}), listed({TX(4027), Value(0.76), Value(0.65)}), listed({TX(4022), Value(0.3), Value(0.5)})}); ({ const Value t266588[] = {Value(0.0), n3_107498}; invoke(t266587, NM(231), SITE(175746), t266588, uint32_t(2)); }); });
for (Walk t266589(q2_107499); t266589.next();) { const Value t266590 = listOf(t266589.now()); Value id_107500 = element(t266590, 0.0); Value a2_107501 = element(t266590, 1.0); Value b_107502 = element(t266590, 2.0);
{
Value t_107503 = element(get(P15_107496, NM(54), SITE(175747)), id_107500);
if (truthy(t_107503)) {
(void)({ const Value t266591 = p_107494; ({ const Value t266592[] = {({ const Value t266593 = V4_107495; ({ const Value t266594[] = {add(get(t_107503, NM(7), SITE(175748)), a2_107501)}; invoke(t266593, NM(113), SITE(175749), t266594, uint32_t(1)); }); }), Value(({ Value t266596 = get(V4_107495, NM(118), SITE(175750)); (num(t266596) - ({ Value t266595 = add(get(t_107503, NM(8), SITE(175751)), b_107502); (num(t266595) * num(get(V4_107495, NM(163), SITE(175752)))); })); })), Value(function(w19727, "", 1, {q2_107499, id_107500}, 2))}; invoke(t266591, NM(54), SITE(175753), t266592, uint32_t(3)); }); });
}
}
}
return undefined;
}
// has 165754
Value w19871(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_5476;
}
// function 166437
Value w19958(const Call& c) { (void)c;   const Value p_107990 = c.fn->held_()[0];  const Value t267886 = listOf(c[0]); Value a2_107992 = element(t267886, 0.0); Value c2_107993 = element(t267886, 1.0); Value q2_107994 = element(t267886, 2.0); Value n3_107995 = c[1]; 
(void)({ const Value t267887 = p_107990; ({ const Value t267888[] = {a2_107992, Value(0.0), Value(0.18), Value(0.19), TX(5633), Value(1.0), Value(0.01)}; invoke(t267887, NM(157), SITE(176757), t267888, uint32_t(7)); }); });
(void)({ const Value t267889 = p_107990; ({ const Value t267890[] = {a2_107992, Value(0.05), Value(0.18), Value(0.09), c2_107993, Value(0.0)}; invoke(t267889, NM(157), SITE(176758), t267890, uint32_t(6)); }); });
(void)({ const Value t267891 = p_107990; ({ const Value t267892[] = {q2_107994, add(a2_107992, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_107995, Value(1.0)) ? TX(4212) : TX(4257))}; invoke(t267891, NM(152), SITE(176759), t267892, uint32_t(5)); }); });
(void)({ const Value t267893 = p_107990; ({ const Value t267894[] = {listed({listed({add(a2_107992, Value(0.02)), Value(0.19)}), listed({add(a2_107992, Value(0.03)), Value(0.15)})}), c2_107993, Value(0.012)}; invoke(t267893, NM(203), SITE(176760), t267894, uint32_t(3)); }); });
return undefined;
}
// function 166444
Value w19960(const Call& c) { (void)c;   const Value p_107996 = c.fn->held_()[0];  const Value t267897 = listOf(c[0]); Value a2_107997 = element(t267897, 0.0); Value c2_107998 = element(t267897, 1.0); Value q2_107999 = element(t267897, 2.0); Value n3_108000 = c[1]; 
(void)({ const Value t267898 = p_107996; ({ const Value t267899[] = {a2_107997, Value(0.175), Value(0.18), Value(0.19), TX(5633), Value(1.0), Value(0.01)}; invoke(t267898, NM(157), SITE(176762), t267899, uint32_t(7)); }); });
(void)({ const Value t267900 = p_107996; ({ const Value t267901[] = {a2_107997, Value(0.225), Value(0.18), Value(0.09), c2_107998, Value(0.0)}; invoke(t267900, NM(157), SITE(176763), t267901, uint32_t(6)); }); });
(void)({ const Value t267902 = p_107996; ({ const Value t267903[] = {q2_107999, add(a2_107997, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_108000, Value(1.0)) ? TX(4212) : TX(4257))}; invoke(t267902, NM(152), SITE(176764), t267903, uint32_t(5)); }); });
return undefined;
}
// function 166920
Value w19990(const Call& c) { (void)c;   const double o_108080 = num(c.fn->held_()[0]); const Value t_108078 = c.fn->held_()[1]; const Value s2_108077 = c.fn->held_()[2];  Value p_108083 = c[0]; 
return ({ const Value t268174 = p_108083; ({ const Value t268175[] = {Value(0.0), Value(0.0), Value(function(w19991, "", 1, {Value(o_108080)}, 2)), Value(({ double t268178 = (0.02 * std::sin((num(t_108078) * 0.8))); (t268178 + ({ double t268177 = (num(({ const Value t268176 = get(s2_108077, NM(2268), SITE(176918)); truthy(t268176) ? t268176 : Value(0.0); })) * 0.2); (t268177 * std::sin((num(t_108078) * 5.0))); })); }))}; invoke(t268174, NM(457), SITE(176919), t268175, uint32_t(4)); }); });
}
// function 167792
Value w20151(const Call& c) { (void)c;     Value q2_108511 = c[0]; 
return element(q2_108511, 1.0);
}
// function 169528
Value w20316(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108935 = c.fn->held_()[0];  Value p2_108940 = c[0]; 
return ({ const Value t270257[] = {p2_108940, made(SHAPE(2649), {t_108935, Value((less(t_108935, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1798, undefined, t270257, uint32_t(2)); });
}
// due2 170237
Value w20437(const Call& c) { (void)c;      
return Value(0.0);
}
// at 170526
Value w20467(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109335 = c[0]; 
return made(SHAPE(2667), {made(SHAPE(2739), {TX(2967), get(get(self, NM(473), SITE(179529)), NM(475), SITE(179530)), Value(1.0), TX(4163), t_109335, made(SHAPE(2660), {listed({Value(0.34), Value(0.06)}), Value((less(t_109335, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w20468, "", 1, {self}, 2))})});
}
// sat 170763
Value w20511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_109305 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_109442 = c[0]; 
if ((!truthy(get(get(self, NM(595), SITE(180057)), NM(2006), SITE(180058))) || !truthy(get(_Shop_109305->v, NM(2067), SITE(180059))))) {
return a2_109442;
}
Value q2_109443 = ({ const Value t272040 = _Shop_109305->v; ({ const Value t272041[] = {get(get(self, NM(595), SITE(180060)), NM(2006), SITE(180061)), get(self, NM(451), SITE(180062)), get(get(self, NM(595), SITE(180063)), NM(2208), SITE(180064))}; invoke(t272040, NM(2067), SITE(180065), t272041, uint32_t(3)); }); });
return ({ Obj* t272042 = object(3); copyInto(t272042, a2_109442); t272042->put(NM(478), ({ Arr* t272043 = array(2); spread(t272043, get(q2_109443, NM(478), SITE(180066))); spread(t272043, ({ const Value t272044 = get(a2_109442, NM(478), SITE(180067)); truthy(t272044) ? t272044 : Value(array()); })); Value{t272043}; })); t272042->put(NM(970), ({ Obj* t272045 = object(2); copyInto(t272045, get(q2_109443, NM(970), SITE(180068))); copyInto(t272045, get(a2_109442, NM(970), SITE(180069))); Value{t272045}; })); Value{t272042}; });
}
// make6 170924
Value w20536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_109543 = c.fn->held_()[0]; const Value d_109545 = c.fn->held_()[1]; const Value h4_109544 = c.fn->held_()[2]; const Value s2_109549 = c.fn->held_()[3];  Value z2_109554 = c[0]; Value ox2_109555 = c[1]; Value oy2_109556 = c[2]; 
Value c2_109557 = ((!equal(Value(kindOf(globalOr(NM(1945)))), TX(0)) && !truthy(get(self, NM(2727), SITE(180397)))) ? ({ const Value t272399[] = {Value(Jround((num(w_109543) * num(d_109545)))), Value(Jround((num(h4_109544) * num(d_109545))))}; construct(global(NM(1945), SITE(180392)), t272399, uint32_t(2)); }) : ({ const Value t272400 = global(NM(51), SITE(180393)); ({ const Value t272401[] = {({ const Value t272402 = global(NM(5), SITE(180394)); ({ const Value t272403[] = {TX(19)}; invoke(t272402, NM(41), SITE(180395), t272403, uint32_t(1)); }); }), made(SHAPE(658), {Value(Jround((num(w_109543) * num(d_109545)))), Value(Jround((num(h4_109544) * num(d_109545))))})}; invoke(t272400, NM(453), SITE(180396), t272401, uint32_t(2)); }); })); Value b_109558 = ({ const Value t272404 = c2_109557; ({ const Value t272405[] = {TX(20)}; invoke(t272404, NM(43), SITE(180398), t272405, uint32_t(1)); }); });
(void)({ const Value t272406 = b_109558; ({ const Value t272407[] = {Value((num(d_109545) * num(z2_109554))), Value(0.0), Value(0.0), Value((num(d_109545) * num(z2_109554))), Value((num(d_109545) * num(ox2_109555))), Value((num(d_109545) * num(oy2_109556)))}; invoke(t272406, NM(567), SITE(180399), t272407, uint32_t(6)); }); });
if (truthy(get(s2_109549, NM(2248), SITE(180400)))) {
(void)({ const Value t272408[] = {b_109558}; call(G.readable_5646, undefined, t272408, uint32_t(1)); });
}
Value was_109559 = get(G.Pen2_1744, NM(138), SITE(180401));
(void)({ const Value t272409 = z2_109554; set(G.Pen2_1744, NM(138), t272409, SITE(180402)); t272409; });
if (truthy(({ Value t272410 = G.PLACE5_5553; element(t272410, get(self, NM(445), SITE(180403))); }))) {
(void)({ const Value t272412 = ({ Value t272411 = G.PLACE5_5553; element(t272411, get(self, NM(445), SITE(180404))); }); ({ const Value t272413[] = {b_109558, get(self, NM(560), SITE(180405)), get(self, NM(473), SITE(180406)), s2_109549, self}; invoke(t272412, NM(552), SITE(180407), t272413, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(445), SITE(180408)), TX(2967))) {
(void)({ Value t272414 = get(self, NM(560), SITE(180409)); f5596(b_109558, t272414, get(self, NM(473), SITE(180410)), s2_109549); });
} else {
(void)({ Value t272415 = get(self, NM(560), SITE(180411)); Value t272416 = get(self, NM(473), SITE(180412)); f5660(b_109558, t272415, t272416, s2_109549, get(self, NM(1618), SITE(180413))); });
}
}
(void)({ const Value t272417 = was_109559; set(G.Pen2_1744, NM(138), t272417, SITE(180414)); t272417; });
return c2_109557;
}
// function 171115
Value w20579(const Call& c) { (void)c;   const Value room8_109659 = c.fn->held_()[0];  Value b_109660 = c[0]; 
return ({ const Value t272725 = b_109660; ({ const Value t272726[] = {TX(4935), Value(equal(get(get(b_109660, NM(80), SITE(180714)), NM(445), SITE(180715)), room8_109659))}; invoke(t272725, NM(81), SITE(180716), t272726, uint32_t(2)); }); });
}
// live 172433
Value w20786(const Call& c) { (void)c;      
return undefined;
}
// function 172444
Value w20790(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110340 = c.fn->held_()[0]; const Value p_110339 = c.fn->held_()[1];  Value a2_110350 = c[0]; Value n3_110351 = c[1]; 
Value o_110352 = ({ const Value t274317 = G.lot3_5749; ({ const Value t274318[] = {c2_110340, n3_110351}; invoke(t274317, NM(131), SITE(181803), t274318, uint32_t(2)); }); });
for (Walk t274319(listed({Value((-1.0)), Value(1.0)})); t274319.next();) { Value s2_110353 = t274319.now();
{
(void)({ const Value t274320 = p_110339; ({ const Value t274321[] = {listed({listed({add(a2_110350, Value((num(s2_110353) * 0.44))), Value(4.69)}), listed({add(a2_110350, Value((num(s2_110353) * 0.93))), Value(4.61)}), listed({add(a2_110350, Value((num(s2_110353) * 0.92))), Value(4.57)}), listed({add(a2_110350, Value((num(s2_110353) * 0.46))), Value(4.64)})}), (less(o_110352, Value(0.3), 1) ? TX(17231) : TX(1730)), Value(0.0)}; invoke(t274320, NM(253), SITE(181804), t274321, uint32_t(3)); }); });
if (less(o_110352, Value(0.01), 1)) {
(void)({ const Value t274322 = p_110339; ({ const Value t274323[] = {add(a2_110350, Value((num(s2_110353) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_110352)))}; invoke(t274322, NM(239), SITE(181805), t274323, uint32_t(5)); }); });
}
}
}
if (less(o_110352, Value(0.01), 1)) {
{
(void)({ const Value t274324 = p_110339; ({ const Value t274325[] = {a2_110350, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_110352))), Value(2.3)}; invoke(t274324, NM(239), SITE(181806), t274325, uint32_t(6)); }); });
(void)({ const Value t274326 = p_110339; ({ const Value t274327[] = {Value((0.35 * num(o_110352))), Value(function(w20791, "", 1, {a2_110350}, 2))}; invoke(t274326, NM(1025), SITE(181807), t274327, uint32_t(2)); }); });
}
}
return undefined;
}
// wake 172830
Value w20839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110506 = c[0]; 
(void)({ const Value t274812 = self; invoke(t274812, NM(2179), SITE(182143), nullptr, uint32_t(0)); });
(void)({ const Value t274814 = ({ const Value t274813 = id_110506; set(self, NM(1307), t274813, SITE(182144)); t274813; }); set(self, NM(131), t274814, SITE(182145)); t274814; });
(void)({ const Value t274820 = (truthy(get(self, NM(552), SITE(182148))) ? element(G.END_5774, id_110506) : (equal(({ const Value t274819 = ({ Value t274816; t274816 = ({ const Value t274817 = get(self, NM(3625), SITE(182146)); const Value t274818 = get(t274817, NM(2434), SITE(182147)); if (t274818.none()) goto L274815; call(t274818, t274817, nullptr, uint32_t(0)); }); L274815: t274816; }); !t274819.none() ? t274819 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_5775, id_110506) : Value(0.0))); set(self, NM(152), t274820, SITE(182149)); t274820; });
(void)({ const Value t274823 = ({ const Value t274821 = element(G.CUES_5779, id_110506); ({ const Value t274822[] = {Value(function(w20840, "", 1, {self}, 2))}; invoke(t274821, NM(470), SITE(182150), t274822, uint32_t(1)); }); }); set(self, NM(3721), t274823, SITE(182151)); t274823; });
if (less(get(self, NM(3721), SITE(182152)), Value(0.0), 0)) {
(void)({ const double t274824 = 99.0; set(self, NM(3721), Value(t274824), SITE(182153)); t274824; });
}
(void)({ const Value t274826 = ({ const Value t274825 = get(self, NM(552), SITE(182154)); !truthy(t274825) ? t274825 : Value(equal(id_110506, TX(3097))); }); set(self, NM(361), t274826, SITE(182155)); t274826; });
(void)({ const Value t274827 = (truthy(get(self, NM(361), SITE(182156))) ? Value((G.START4_5736 + 0.4)) : null); set(self, NM(4108), t274827, SITE(182157)); t274827; });
(void)({ const double t274828 = (truthy(get(self, NM(361), SITE(182158))) ? 9.0 : 0.0); set(self, NM(2212), Value(t274828), SITE(182159)); t274828; });
(void)({ const double t274829 = 0.0; set(self, NM(1479), Value(t274829), SITE(182160)); t274829; });
(void)({ const bool t274830 = true; set(self, NM(1309), Value(t274830), SITE(182161)); t274830; });
if (equal(id_110506, TX(3097))) {
{
(void)({ const Value t274835 = (truthy(({ Value t274832; t274832 = ({ const Value t274833 = get(get(self, NM(3625), SITE(182162)), NM(972), SITE(182163)); if (t274833.none()) goto L274831; ({ const Value t274834[] = {get(get(get(self, NM(247), SITE(182164)), NM(2099), SITE(182165)), NM(2352), SITE(182166))}; invoke(t274833, NM(398), SITE(182167), t274834, uint32_t(1)); }); }); L274831: t274832; })) ? made(SHAPE(555), {Value(false)}) : null); set(self, NM(1993), t274835, SITE(182168)); t274835; });
}
}
(void)({ const Value t274836 = self; ({ const Value t274837[] = {id_110506}; invoke(t274836, NM(1077), SITE(182169), t274837, uint32_t(1)); }); });
(void)({ const Value t274838 = self; invoke(t274838, NM(2030), SITE(182170), nullptr, uint32_t(0)); });
return undefined;
}
// function 173904
Value w20969(const Call& c) { (void)c;   const Value d_111095 = c.fn->held_()[0];  const Value t276349 = listOf(c[0]); Value k_111097 = element(t276349, 0.0); Value v_111098 = element(t276349, 1.0); 
return glue({({ const Value t276350 = d_111095; ({ const Value t276351[] = {k_111097}; invoke(t276350, NM(260), SITE(183491), t276351, uint32_t(1)); }); }), TX(231), (less(v_111098, Value(0.0), 1) ? TX(24) : TX(25)), TX(231), ({ const Value t276352 = d_111095; ({ const Value t276353[] = {Value(std::fabs(num(v_111098)))}; invoke(t276352, NM(1963), SITE(183492), t276353, uint32_t(1)); }); })});
}
// photo 173954
Value w20975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111118 = c[0]; 
Value q2_111119 = get(get(self, NM(247), SITE(183548)), NM(970), SITE(183549));
(void)({ const Value t276431 = p_111118; ({ const Value t276432[] = {Value(0.112), Value(0.0), Value(function(w20976, "", 1, {q2_111119}, 2))}; invoke(t276431, NM(457), SITE(183550), t276432, uint32_t(3)); }); });
return undefined;
}
// function 173961
Value w20977(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111119 = c.fn->held_()[0];  Value p3_111121 = c[0]; 
(void)({ const Value t276449 = p3_111121; ({ const Value t276450[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t276451 = p3_111121; ({ const Value t276452[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17461)}), listed({Value(0.36), TX(17462)}), listed({Value(0.37), TX(17463)}), listed({Value(1.0), TX(17464)})}; invoke(t276451, NM(265), SITE(183559), t276452, uint32_t(8)); }); }), Value(0.0)}; invoke(t276449, NM(157), SITE(183560), t276450, uint32_t(6)); }); });
(void)({ const Value t276453 = p3_111121; ({ const Value t276454[] = {Value(0.045), Value(0.062), Value(0.02), TX(17465), Value(0.0)}; invoke(t276453, NM(142), SITE(183561), t276454, uint32_t(5)); }); });
(void)({ const Value t276455 = p3_111121; ({ const Value t276456[] = {Value(0.062), Value(0.058), Value(0.017), TX(17466), Value(0.0)}; invoke(t276455, NM(142), SITE(183562), t276456, uint32_t(5)); }); });
(void)({ const Value t276457 = p3_111121; ({ const Value t276458[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17467), Value(0.0)}; invoke(t276457, NM(142), SITE(183563), t276458, uint32_t(5)); }); });
(void)({ const Value t276459 = p3_111121; ({ const Value t276460[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17468), Value(0.0)}; invoke(t276459, NM(157), SITE(183564), t276460, uint32_t(6)); }); });
if (truthy(q2_111119)) {
{
double s2_111122 = 0.031; double big3_111123 = 60.0; Value c2_111124 = ({ const Value t276461 = global(NM(5), SITE(183565)); ({ const Value t276462[] = {TX(19)}; invoke(t276461, NM(41), SITE(183566), t276462, uint32_t(1)); }); });
(void)({ const double t276463 = (5.4 * big3_111123); set(c2_111124, NM(29), Value(t276463), SITE(183567)); t276463; });
(void)({ const double t276464 = (2.6 * big3_111123); set(c2_111124, NM(42), Value(t276464), SITE(183568)); t276464; });
Value o_111125 = ({ const Value t276465[] = {({ const Value t276466 = c2_111124; ({ const Value t276467[] = {TX(20)}; invoke(t276466, NM(43), SITE(183569), t276467, uint32_t(1)); }); }), Value(big3_111123)}; construct(G.Pen6_5788, t276465, uint32_t(2)); });
{ try {
(void)({ const Value t276469 = o_111125; ({ const Value t276470[] = {Value((num(get(c2_111124, NM(29), SITE(183570))) * 0.1)), Value((num(get(c2_111124, NM(42), SITE(183571))) * 0.86)), Value(function(w20978, "", 1, {q2_111119}, 2))}; invoke(t276469, NM(54), SITE(183572), t276470, uint32_t(3)); }); });
(void)({ const Value t276471 = get(p3_111121, NM(7), SITE(183573)); ({ const Value t276472[] = {get(get(p3_111121, NM(7), SITE(183574)), NM(1532), SITE(183575)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t276471, NM(47), SITE(183576), t276472, uint32_t(5)); }); });
}
 catch (Thrown& t276468) { (void)t276468; 
} }
(void)({ const Value t276473 = get(p3_111121, NM(7), SITE(183577)); invoke(t276473, NM(35), SITE(183578), nullptr, uint32_t(0)); });
(void)({ const Value t276474 = get(p3_111121, NM(7), SITE(183579)); ({ const Value t276475[] = {Value(1.0), Value((-1.0))}; invoke(t276474, NM(175), SITE(183580), t276475, uint32_t(2)); }); });
(void)({ const Value t276476 = get(p3_111121, NM(7), SITE(183581)); ({ const Value t276477[] = {c2_111124, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_111122)))), Value((5.4 * s2_111122)), Value((2.6 * s2_111122))}; invoke(t276476, NM(47), SITE(183582), t276477, uint32_t(5)); }); });
(void)({ const Value t276478 = get(p3_111121, NM(7), SITE(183583)); invoke(t276478, NM(40), SITE(183584), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// moth 174114
Value w21003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111209 = c[0]; 
double u_111210 = ({ Value t276708 = get(self, NM(152), SITE(183755)); (num(t276708) - num(get(get(self, NM(677), SITE(183756)), NM(2354), SITE(183757)))); });
if (((u_111210 < 0.0) || (u_111210 > 2.7))) {
return undefined;
}
double a2_111211 = ((((G.TIN6_5799 + 0.2) + (0.06 * std::sin((u_111210 * 3.1)))) - (0.13 * u_111210)) + (0.012 * std::sin((u_111210 * 11.0)))); double b_111212 = ((0.07 + (0.15 * u_111210)) + (0.022 * std::sin((u_111210 * 7.3)))); double f3_111213 = std::fabs(std::sin((u_111210 * 19.0)));
(void)({ const Value t276709 = p_111209; ({ const Value t276710[] = {Value(a2_111211), Value(b_111212), Value(function(w21004, "", 1, {Value(f3_111213)}, 2)), Value((0.3 * std::sin((u_111210 * 5.0))))}; invoke(t276709, NM(457), SITE(183758), t276710, uint32_t(4)); }); });
return undefined;
}
// function 174401
Value w21036(const Call& c) { Globals& G = *now_; (void)c;   const double n3_111393 = num(c.fn->held_()[0]);  Value p2_111394 = c[0]; 
{ double i_111395 = 0.0;
for (; (i_111395 < n3_111393); (i_111395 = (i_111395 + 1.0))) {
{
double e_111396 = ({ double t277105 = ((i_111395 - ((n3_111393 - 1.0) / 2.0)) * ((n3_111393 > 5.0) ? 0.085 : 0.12)); (t277105 + ((num(({ const Value t277104[] = {Value(61.0), Value(i_111395)}; call(G.hash_259, undefined, t277104, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_111397 = ({ Value t277107 = G.BAND3_5832; element(t277107, ({ double t277106 = i_111395; Jmod(t277106, num(lengthOf(G.BAND3_5832, SITE(183979)))); })); }); double l_111398 = (0.088 + (0.014 * num(({ const Value t277108[] = {Value(62.0), Value(i_111395)}; call(G.hash_259, undefined, t277108, uint32_t(2)); }))));
(void)({ const Value t277109 = p2_111394; ({ const Value t277110[] = {Value(0.0), Value(0.0), Value(function(w21037, "", 1, {Value(l_111398), c2_111397}, 2)), Value(e_111396)}; invoke(t277109, NM(457), SITE(183980), t277110, uint32_t(4)); }); });
}
} }
return undefined;
}
// room6 176340
Value w21315(const Call& c) { (void)c;     Value p_112330 = c[0]; Value w_112331 = c[1]; Value h4_112332 = c[2]; Value wall5_112333 = c[3]; Value t279383 = c[4]; if (t279383.undef()) t279383 = Value(object()); Value o_112334 = t279383; 
(void)({ const Value t279384 = p_112330; ({ const Value t279385[] = {Value((-0.1)), Value(0.0), add(w_112331, Value(0.2)), add(h4_112332, Value(0.2)), ({ const Value t279386 = p_112330; ({ const Value t279387[] = {Value(0.0), Value(0.0), Value(0.0), h4_112332, listed({Value(0.0), element(wall5_112333, 1.0)}), listed({Value(1.0), element(wall5_112333, 0.0)})}; invoke(t279386, NM(265), SITE(185022), t279387, uint32_t(6)); }); }), Value(0.0)}; invoke(t279384, NM(157), SITE(185023), t279385, uint32_t(6)); }); });
if (truthy(get(o_112334, NM(1196), SITE(185024)))) {
{ double a2_112335 = 0.1;
for (; less(Value(a2_112335), w_112331, 0); (void)(a2_112335 = (a2_112335 + 0.3))) {
(void)({ const Value t279389 = p_112330; ({ const Value t279390[] = {Value(a2_112335), Value(0.0), Value(0.13), add(h4_112332, Value(0.2)), get(o_112334, NM(1196), SITE(185025)), Value(0.0)}; invoke(t279389, NM(157), SITE(185026), t279390, uint32_t(6)); }); });
} }
}
(void)({ const Value t279391 = p_112330; ({ const Value t279392[] = {Value((-0.1)), Value(0.0), add(w_112331, Value(0.2)), Value(0.12), ({ const Value t279393 = get(o_112334, NM(94), SITE(185027)); truthy(t279393) ? t279393 : TX(17844); })}; invoke(t279391, NM(157), SITE(185028), t279392, uint32_t(5)); }); });
(void)({ const Value t279394 = p_112330; ({ const Value t279395[] = {Value((-0.1)), Value((-2.0)), add(w_112331, Value(0.2)), Value(2.0), ({ const Value t279396 = p_112330; ({ const Value t279397[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t279398 = get(o_112334, NM(449), SITE(185029)); truthy(t279398) ? t279398 : listed({TX(17191), TX(17848)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t279399 = get(o_112334, NM(449), SITE(185030)); truthy(t279399) ? t279399 : listed({TX(17191), TX(17848)}); }), 1.0)})}; invoke(t279396, NM(265), SITE(185031), t279397, uint32_t(6)); }); }), Value(0.0)}; invoke(t279394, NM(157), SITE(185032), t279395, uint32_t(6)); }); });
{ double i_112336 = 0.0;
for (; (i_112336 < 5.0); (i_112336 = (i_112336 + 1.0))) {
(void)({ const Value t279401 = p_112330; ({ const Value t279402[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_112336 * 0.11)))}), listed({add(w_112331, Value(0.1)), Value(((-0.08) - (i_112336 * 0.11)))})}), TX(17849), Value(0.008)}; invoke(t279401, NM(203), SITE(185033), t279402, uint32_t(3)); }); });
} }
return undefined;
}
// mick 176809
Value w21400(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280055[] = {Value(false)}; call(G.SHED_5924, undefined, t280055, uint32_t(1)); });
}
// live 176907
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value p_112564 = c[0]; Value t_112565 = c[1]; Value q2_112566 = c[2]; 
(void)({ const Value t280203 = q2_112566; ({ const Value t280204[] = {p_112564, t_112565, TX(14827), Value(0.72), made(SHAPE(2871), {Value(1.0), TX(1113), TX(717)}), Value((-0.02))}; invoke(t280203, NM(2053), SITE(185404), t280204, uint32_t(6)); }); });
(void)({ const Value t280205 = q2_112566; ({ const Value t280206[] = {p_112564, t_112565, TX(14823), Value(2.68), made(SHAPE(2872), {Value((-1.0)), Value(1.0), TX(969)})}; invoke(t280205, NM(2053), SITE(185405), t280206, uint32_t(5)); }); });
(void)({ const Value t280207[] = {p_112564, t_112565, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5855, undefined, t280207, uint32_t(5)); });
(void)({ const Value t280208[] = {p_112564, t_112565, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5855, undefined, t280208, uint32_t(5)); });
return undefined;
}
// back 177007
Value w21434(const Call& c) { Globals& G = *now_; (void)c;     Value p_112607 = c[0]; Value w_112608 = c[1]; Value h4_112609 = c[2]; 
(void)({ const Value t280331[] = {p_112607, w_112608, h4_112609, ({ Obj* t280332 = object(5); copyInto(t280332, G.NIGHTFIELD_5934); t280332->put(NM(2368), Value(1.0)); t280332->put(NM(2369), Value(5.2)); t280332->put(NM(2370), Value(0.42)); t280332->put(NM(153), listed({Value(10.0), Value(0.0)})); Value{t280332}; })}; call(G.strip3_5929, undefined, t280331, uint32_t(4)); });
(void)({ const Value t280333 = p_112607; ({ const Value t280334[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17936), Value(0.0)}; invoke(t280333, NM(157), SITE(185456), t280334, uint32_t(6)); }); });
(void)({ const Value t280335 = p_112607; ({ const Value t280336[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5674), Value(0.05)}; invoke(t280335, NM(284), SITE(185457), t280336, uint32_t(3)); }); });
(void)({ const Value t280337 = p_112607; ({ const Value t280338[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(311), G.INK22_5892, Value(0.03)}; invoke(t280337, NM(157), SITE(185458), t280338, uint32_t(7)); }); });
{ double i_112610 = 0.0;
for (; (i_112610 < 4.0); (i_112610 = (i_112610 + 1.0))) {
(void)({ const Value t280340 = p_112607; ({ const Value t280341[] = {Value(4.42), Value((1.44 - (i_112610 * 0.15))), Value(0.045), ((i_112610 == 3.0) ? TX(18029) : TX(18030)), Value(0.0)}; invoke(t280340, NM(142), SITE(185459), t280341, uint32_t(5)); }); });
} }
return undefined;
}
// back 177051
Value w21443(const Call& c) { Globals& G = *now_; (void)c;     Value p_112624 = c[0]; Value w_112625 = c[1]; Value h4_112626 = c[2]; 
(void)({ const Value t280370[] = {p_112624, w_112625, h4_112626, TX(18038), TX(18039)}; call(G.night10_5856, undefined, t280370, uint32_t(5)); });
(void)({ const Value t280371[] = {p_112624, w_112625, Value(0.8), TX(18040), TX(18041)}; call(G.hills4_5901, undefined, t280371, uint32_t(5)); });
for (Walk t280372(listed({listed({Value(0.6), TX(18042)}), listed({Value(1.9), TX(18043)}), listed({Value(6.7), TX(18044)})})); t280372.next();) { const Value t280373 = listOf(t280372.now()); Value a2_112627 = element(t280373, 0.0); Value c2_112628 = element(t280373, 1.0);
{
(void)({ const Value t280374 = p_112624; ({ const Value t280375[] = {Value((num(a2_112627) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_112628}; invoke(t280374, NM(157), SITE(185472), t280375, uint32_t(5)); }); });
(void)({ const Value t280376 = p_112624; ({ const Value t280377[] = {listed({listed({Value((num(a2_112627) - 0.7)), Value(1.4)}), listed({add(a2_112627, Value(0.7)), Value(1.4)}), listed({add(a2_112627, Value(0.5)), Value(1.72)}), listed({Value((num(a2_112627) - 0.5)), Value(1.72)})}), TX(18045)}; invoke(t280376, NM(253), SITE(185473), t280377, uint32_t(2)); }); });
(void)({ const Value t280378 = p_112624; ({ const Value t280379[] = {Value((num(a2_112627) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18008)}; invoke(t280378, NM(157), SITE(185474), t280379, uint32_t(5)); }); });
}
}
for (Walk t280380(listed({Value(2.9), Value(5.7)})); t280380.next();) { Value a2_112629 = t280380.now();
{
(void)({ const Value t280381 = p_112624; ({ const Value t280382[] = {listed({listed({a2_112629, Value(0.4)}), listed({add(a2_112629, Value(0.1)), Value(2.6)})}), TX(3813), Value(0.09)}; invoke(t280381, NM(284), SITE(185475), t280382, uint32_t(3)); }); });
{ double i_112630 = 0.0;
for (; (i_112630 < 7.0); (i_112630 = (i_112630 + 1.0))) {
{
double q2_112631 = ((i_112630 * 0.9) - 0.2);
(void)({ const Value t280384 = p_112624; ({ const Value t280385[] = {glue({TX(260), add(a2_112629, Value(0.1)), TX(18046), ({ Value t280387 = add(a2_112629, Value(0.1)); add(t280387, Value((num(({ const Value t280386[] = {Value(q2_112631)}; call(G.cos10_5896, undefined, t280386, uint32_t(1)); })) * 0.5))); }), TX(231), Value((2.8 + (num(({ const Value t280388[] = {Value(q2_112631)}; call(G.sin11_5895, undefined, t280388, uint32_t(1)); })) * 0.4))), TX(231), ({ Value t280390 = add(a2_112629, Value(0.1)); add(t280390, Value((num(({ const Value t280389[] = {Value(q2_112631)}; call(G.cos10_5896, undefined, t280389, uint32_t(1)); })) * 0.85))); }), TX(231), Value((2.45 + (num(({ const Value t280391[] = {Value(q2_112631)}; call(G.sin11_5895, undefined, t280391, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18047), Value(0.07)}; invoke(t280384, NM(247), SITE(185476), t280385, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t280392 = p_112624; ({ const Value t280393[] = {Value((-0.1)), Value(0.2), add(w_112625, Value(0.2)), Value(0.3), TX(18048), Value(0.0)}; invoke(t280392, NM(157), SITE(185477), t280393, uint32_t(6)); }); });
(void)({ const Value t280394 = p_112624; ({ const Value t280395[] = {Value((-0.1)), Value((-2.0)), add(w_112625, Value(0.2)), Value(2.3), ({ const Value t280396 = p_112624; ({ const Value t280397[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17954)}), listed({Value(1.0), TX(18049)})}; invoke(t280396, NM(265), SITE(185478), t280397, uint32_t(6)); }); }), Value(0.0)}; invoke(t280394, NM(157), SITE(185479), t280395, uint32_t(6)); }); });
(void)({ const Value t280398 = p_112624; ({ const Value t280399[] = {Value((-0.1)), Value(0.02), add(w_112625, Value(0.2)), Value(0.18), TX(18050), Value(0.0)}; invoke(t280398, NM(157), SITE(185480), t280399, uint32_t(6)); }); });
{ double i_112632 = 0.0;
for (; (i_112632 < 60.0); (i_112632 = (i_112632 + 1.0))) {
(void)({ const Value t280401 = p_112624; ({ const Value t280402[] = {Value((num(({ const Value t280403[] = {Value(i_112632), Value(1.0)}; call(G.hash_259, undefined, t280403, uint32_t(2)); })) * num(w_112625))), Value(((-0.02) - (0.45 * num(({ const Value t280404[] = {Value(i_112632), Value(2.0)}; call(G.hash_259, undefined, t280404, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_112632, 2.0)) ? TX(18051) : TX(18052)), Value(0.0)}; invoke(t280401, NM(246), SITE(185481), t280402, uint32_t(6)); }); });
} }
(void)({ const Value t280405 = p_112624; ({ const Value t280406[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3813), Value(0.05)}; invoke(t280405, NM(284), SITE(185482), t280406, uint32_t(3)); }); });
(void)({ const Value t280407 = p_112624; ({ const Value t280408[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3813), Value(0.05)}; invoke(t280407, NM(284), SITE(185483), t280408, uint32_t(3)); }); });
for (Walk t280409(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t280409.next();) { const Value t280410 = listOf(t280409.now()); Value y_112633 = element(t280410, 0.0); Value x_112634 = element(t280410, 1.0);
(void)({ const Value t280411 = p_112624; ({ const Value t280412[] = {add(Value(4.0), x_112634), y_112633, Value(1.2), Value(0.06), TX(7243)}; invoke(t280411, NM(157), SITE(185484), t280412, uint32_t(5)); }); });
}
(void)({ const Value t280413 = p_112624; ({ const Value t280414[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7243)}; invoke(t280413, NM(157), SITE(185485), t280414, uint32_t(5)); }); });
(void)({ const Value t280415 = p_112624; ({ const Value t280416[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4679)}; invoke(t280415, NM(253), SITE(185486), t280416, uint32_t(2)); }); });
return undefined;
}
// function 177508
Value w21508(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_112808 = c.fn->held_()[0]; const Value r_112810 = c.fn->held_()[1]; const Value b_112809 = c.fn->held_()[2];  Value __112814 = c[0]; Value i_112815 = c[1]; 
return listed({add(a2_112808, Value(({ double t280940 = (0.5 * num(r_112810)); (t280940 * num(({ const Value t280938[] = {Value(({ double t280939 = ((num(i_112815) * num(G.TAU87_5891)) / 6.0); (t280939 + (num(a2_112808) * 9.0)); }))}; call(G.cos10_5896, undefined, t280938, uint32_t(1)); }))); }))), add(b_112809, Value(({ double t280943 = (0.5 * num(r_112810)); (t280943 * num(({ const Value t280941[] = {Value(({ double t280942 = ((num(i_112815) * num(G.TAU87_5891)) / 6.0); (t280942 + (num(a2_112808) * 9.0)); }))}; call(G.sin11_5895, undefined, t280941, uint32_t(1)); }))); })))});
}
// wrist 177839
Value w21584(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113059 = c[0]; 
return ({ const Value t281522[] = {Value(0.86), Value(0.0), Value(function(w21585, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4795), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w21587, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281522, uint32_t(4)); });
}
// cross 177938
Value w21609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113129 = c[0]; 
return ({ const Value t281680[] = {Value(0.9), Value(0.0), Value(function(w21610, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4018), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18036), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w21611, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281680, uint32_t(4)); });
}
// function 179259
Value w21857(const Call& c) { (void)c;     Value g_113731 = c[0]; 
return get(g_113731, NM(2029), SITE(188041));
}
// function 179391
Value w21928(const Call& c) { (void)c;     Value g_113893 = c[0]; 
return Value((!equal(lengthOf(get(g_113893, NM(2029), SITE(188499)), SITE(188500)), Value(1.0)) || !equal(({ Value t284281; t284281 = ({ const Value t284282 = get(element(get(g_113893, NM(2029), SITE(188501)), 0.0), NM(962), SITE(188502)); if (t284282.none()) goto L284280; element(t284282, 0.0); }); L284280: t284281; }), TX(2948))));
}
// built2 179520
Value w21963(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284527 = ({ const Value t284526 = ({ Value t284522; t284522 = ({ const Value t284525 = ({ const Value t284523 = G.store4_4747; ({ const Value t284524[] = {TX(4879), null}; invoke(t284523, NM(196), SITE(188716), t284524, uint32_t(2)); }); }); if (t284525.none()) goto L284521; get(t284525, NM(1427), SITE(188717)); }); L284521: t284522; }); truthy(t284526) ? t284526 : Value(array()); }); ({ const Value t284528[] = {Value(function(w21964, "", 1, {}, 2))}; invoke(t284527, NM(53), SITE(188718), t284528, uint32_t(1)); }); });
}
// function 180508
Value w22043(const Call& c) { Globals& G = *now_; (void)c;     Value e_114081 = c[0]; 
if (truthy(({ const Value t285177 = G.owed_6076; !truthy(t285177) ? t285177 : ({ const Value t285175 = G.owed_6076; ({ const Value t285176[] = {get(e_114081, NM(3647), SITE(189342))}; invoke(t285175, NM(2413), SITE(189343), t285176, uint32_t(1)); }); }); }))) {
(void)(G.owed_6076 = null);
} else {
if (truthy(({ const Value t285183 = ({ const Value t285180 = G.given2_6077; !truthy(t285180) ? t285180 : ({ const Value t285178 = G.given2_6077; ({ const Value t285179[] = {get(e_114081, NM(3647), SITE(189344))}; invoke(t285178, NM(2413), SITE(189345), t285179, uint32_t(1)); }); }); }); !truthy(t285183) ? t285183 : Value((({ Value t285182 = ({ const Value t285181 = global(NM(1071), SITE(189346)); invoke(t285181, NM(979), SITE(189347), nullptr, uint32_t(0)); }); (num(t285182) - num(G.givenAt_6078)); }) < 500.0)); }))) {
{
(void)(G.given2_6077 = null);
(void)({ const Value t285184 = e_114081; invoke(t285184, NM(2423), SITE(189348), nullptr, uint32_t(0)); });
(void)({ const Value t285185 = e_114081; invoke(t285185, NM(3671), SITE(189349), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t285194 = ({ const Value t285188 = get(G.eaten_6073, NM(197), SITE(189350)); !truthy(t285188) ? t285188 : ({ const Value t285186 = get(e_114081, NM(3647), SITE(189351)); ({ const Value t285187[] = {TX(18736)}; invoke(t285186, NM(3648), SITE(189352), t285187, uint32_t(1)); }); }); }); !truthy(t285194) ? t285194 : (({ Value t285193 = get(e_114081, NM(2424), SITE(189357)); equal(t285193, ({ 0.0; undefined; })); }) ? Value((({ Value t285190 = ({ const Value t285189 = global(NM(1071), SITE(189353)); invoke(t285189, NM(979), SITE(189354), nullptr, uint32_t(0)); }); (num(t285190) - num(G.upAt_6079)); }) < 400.0)) : ({ const Value t285191 = G.eaten_6073; ({ const Value t285192[] = {get(e_114081, NM(2424), SITE(189355))}; invoke(t285191, NM(58), SITE(189356), t285192, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t285195 = G.eaten_6073; invoke(t285195, NM(198), SITE(189358), nullptr, uint32_t(0)); });
(void)({ const Value t285196 = e_114081; invoke(t285196, NM(2423), SITE(189359), nullptr, uint32_t(0)); });
(void)({ const Value t285197 = e_114081; invoke(t285197, NM(3671), SITE(189360), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 180580
Value w22053(const Call& c) { Globals& G = *now_; (void)c;     Value v_114091 = c[0]; 
if (truthy(call(G.pro_6084, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6088 = ((!truthy(v_114091) && less(get(get(G.host3_5989, NM(979), SITE(189421)), NM(38), SITE(189422)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 180864
Value w22101(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285446[] = {Value(false)}; call(G.walks_6157, undefined, t285446, uint32_t(1)); });
}
// function 180960
Value w22129(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_114137 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_114135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_114136 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_114139 = c[0]; 
if (((({ Value t285529 = ({ const Value t285528[] = {e_114139}; call(G.fingerTime_46, undefined, t285528, uint32_t(1)); }); (num(t285529) - num(t0_114137->v)); }) < 300.0) && (({ double t285532 = ({ Value t285530 = get(e_114139, NM(2419), SITE(189686)); (num(t285530) - num(x02_114135->v)); }); Jhypot(t285532, ({ Value t285531 = get(e_114139, NM(2420), SITE(189687)); (num(t285531) - num(y02_114136->v)); })); }) < 8.0))) {
(void)call(G.peek_6175, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// display 181331
Value w22203(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_114227 = ({ const Value t285935 = get(get(G.S36_6008, NM(1077), SITE(190119)), NM(114), SITE(190120)); truthy(t285935) ? t285935 : G.SIDE_STD_108; });
return glue({call(G.onScreen_6238, undefined, nullptr, uint32_t(0)), ({ const Value t285936[] = {TX(18834), TX(18835), listed({TX(18836), TX(18837), TX(18838)}), get(get(G.S36_6008, NM(1077), SITE(190121)), NM(903), SITE(190122)), ({ Value t285941 = listed({TX(2), TX(18953), glue({TX(18954), ({ const Value t285939 = ({ const Value t285937 = listed({TX(5162), TX(4982), TX(5044), TX(2753), TX(2756), TX(5069)}); ({ const Value t285938[] = {Value(function(w22204, "", 1, {}, 2))}; invoke(t285937, NM(16), SITE(190123), t285938, uint32_t(1)); }); }); ({ const Value t285940[] = {TX(2764)}; invoke(t285939, NM(17), SITE(190124), t285940, uint32_t(1)); }); }), TX(2884)})}); element(t285941, get(get(G.S36_6008, NM(1077), SITE(190125)), NM(903), SITE(190126))); })}; call(G.ask_6222, undefined, t285936, uint32_t(5)); }), ({ const Value t285942[] = {TX(18955), TX(18956), listed({TX(18838), TX(18957)}), get(get(G.S36_6008, NM(1077), SITE(190127)), NM(137), SITE(190128))}; call(G.ask_6222, undefined, t285942, uint32_t(4)); }), ({ const Value t285943[] = {TX(18958), TX(18959), listed({TX(18903), TX(18949)}), get(get(G.S36_6008, NM(1077), SITE(190129)), NM(65), SITE(190130)), TX(18960)}; call(G.ask_6222, undefined, t285943, uint32_t(5)); }), ({ const Value t285944[] = {TX(18961), TX(18962), listed({TX(18838), TX(18963), TX(18964), TX(18965), TX(18903)}), get(get(G.S36_6008, NM(1077), SITE(190131)), NM(241), SITE(190132)), (truthy(get(get(G.S36_6008, NM(2395), SITE(190133)), NM(241), SITE(190134))) ? TX(2) : TX(18966))}; call(G.ask_6222, undefined, t285944, uint32_t(5)); }), ({ const Value t285945[] = {TX(18967), TX(18968), G.SENSE_297, get(get(G.S36_6008, NM(1077), SITE(190135)), NM(2713), SITE(190136)), ({ Value t285946 = listed({TX(18969), TX(18970), TX(18971), TX(18972)}); element(t285946, get(get(G.S36_6008, NM(1077), SITE(190137)), NM(2713), SITE(190138))); })}; call(G.ask_6222, undefined, t285945, uint32_t(5)); }), (truthy(get(get(G.S36_6008, NM(1077), SITE(190141)), NM(2713), SITE(190142))) ? ({ const Value t285949 = ({ const Value t285947 = listed({TX(1214), TX(6554)}); ({ const Value t285948[] = {Value(function(w22205, "", 1, {}, 2))}; invoke(t285947, NM(16), SITE(190139), t285948, uint32_t(1)); }); }); ({ const Value t285950[] = {TX(2)}; invoke(t285949, NM(17), SITE(190140), t285950, uint32_t(1)); }); }) : TX(2)), ({ const Value t285951[] = {TX(18973), TX(18974), listed({TX(18903), TX(18975), TX(18929)}), get(get(G.S36_6008, NM(1077), SITE(190143)), NM(2434), SITE(190144)), ({ Value t285952 = listed({TX(18976), TX(18977), TX(18978)}); element(t285952, get(get(G.S36_6008, NM(1077), SITE(190145)), NM(2434), SITE(190146))); })}; call(G.ask_6222, undefined, t285951, uint32_t(5)); }), (truthy(get(get(G.S36_6008, NM(1077), SITE(190150)), NM(137), SITE(190151))) ? TX(2) : ({ const Value t285953[] = {TX(18979), TX(18980), ({ Arr* t285954 = array(2); t285954->push(TX(18981)); spread(t285954, ({ const Value t285955 = G.EXTRA_167; ({ const Value t285956[] = {Value(function(w22206, "", 1, {}, 2))}; invoke(t285955, NM(16), SITE(190147), t285956, uint32_t(1)); }); })); Value{t285954}; }), get(get(G.S36_6008, NM(1077), SITE(190148)), NM(2130), SITE(190149))}; call(G.ask_6222, undefined, t285953, uint32_t(4)); })), TX(18982), lengthOf(sd_114227, SITE(190152)), TX(18983), ({ const Value t285961 = ({ const Value t285959 = ({ const Value t285957 = global(NM(51), SITE(190153)); ({ const Value t285958[] = {G.SIDE_107}; invoke(t285957, NM(52), SITE(190154), t285958, uint32_t(1)); }); }); ({ const Value t285960[] = {Value(function(w22207, "", 1, {sd_114227}, 2))}; invoke(t285959, NM(16), SITE(190155), t285960, uint32_t(1)); }); }); ({ const Value t285962[] = {TX(2)}; invoke(t285961, NM(17), SITE(190156), t285962, uint32_t(1)); }); }), TX(18984), (truthy(get(get(G.S36_6008, NM(1077), SITE(190157)), NM(114), SITE(190158))) ? TX(18985) : TX(2)), ({ const Value t285963[] = {TX(18986), TX(18987), listed({TX(18903), TX(18949)}), get(get(G.S36_6008, NM(1077), SITE(190159)), NM(4167), SITE(190160)), TX(18988)}; call(G.ask_6222, undefined, t285963, uint32_t(5)); })});
}
// sound 181444
Value w22256(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286229 = ({ const bool t286224 = ((equal(get(G.S36_6008, NM(2398), SITE(190354)), Value(0.9)) && !truthy(get(G.S36_6008, NM(769), SITE(190355)))) && !truthy(get(G.S36_6008, NM(2404), SITE(190356)))); !t286224 ? Value(t286224) : ({ const Value t286222 = ({ const Value t286220 = global(NM(51), SITE(190357)); ({ const Value t286221[] = {G.TALKS_6007}; invoke(t286220, NM(468), SITE(190358), t286221, uint32_t(1)); }); }); ({ const Value t286223[] = {Value(function(w22257, "", 1, {}, 2))}; invoke(t286222, NM(330), SITE(190359), t286223, uint32_t(1)); }); }); }); !truthy(t286229) ? t286229 : ({ const Value t286227 = ({ const Value t286225 = global(NM(51), SITE(190360)); ({ const Value t286226[] = {G.MIX3_6004}; invoke(t286225, NM(468), SITE(190361), t286226, uint32_t(1)); }); }); ({ const Value t286228[] = {Value(function(w22258, "", 1, {}, 2))}; invoke(t286227, NM(330), SITE(190362), t286228, uint32_t(1)); }); }); });
}
// function 181970
Value w22337(const Call& c) { Globals& G = *now_; (void)c;     Value e_114368 = c[0]; 
Value k_114369 = get(e_114368, NM(1294), SITE(190747));
if ((!truthy(({ const Value t286649 = G.held5_6269; ({ const Value t286650[] = {k_114369}; invoke(t286649, NM(527), SITE(190748), t286650, uint32_t(1)); }); })) || !truthy(get(G.S36_6008, NM(2405), SITE(190749))))) {
return undefined;
}
if ((equal(k_114369, TX(19186)) || equal(k_114369, TX(19184)))) {
(void)({ const Value t286651[] = {Value(0.0)}; call(G.setGas_6067, undefined, t286651, uint32_t(1)); });
}
if ((equal(k_114369, TX(19187)) || equal(k_114369, TX(19185)))) {
(void)({ const Value t286652[] = {Value(0.0)}; call(G.setBrake_6068, undefined, t286652, uint32_t(1)); });
}
if ((equal(k_114369, TX(19188)) || equal(k_114369, TX(14546)))) {
(void)call(G.upUp_6094, undefined, nullptr, uint32_t(0));
}
if ((equal(k_114369, TX(19189)) || equal(k_114369, TX(14548)))) {
(void)call(G.downUp_6165, undefined, nullptr, uint32_t(0));
}
if (equal(k_114369, TX(19202))) {
(void)({ const Value t286653[] = {Value(false)}; call(G.crank6_6152, undefined, t286653, uint32_t(1)); });
}
if (equal(k_114369, TX(19192))) {
(void)call(G.handUp_6114, undefined, nullptr, uint32_t(0));
}
if (equal(k_114369, TX(19193))) {
(void)({ const Value t286654[] = {Value(false)}; call(G.horn2_6125, undefined, t286654, uint32_t(1)); });
}
if (equal(k_114369, TX(19194))) {
(void)f6428();
}
if (equal(k_114369, TX(19195))) {
(void)call(G.lampUp_6132, undefined, nullptr, uint32_t(0));
}
if (equal(k_114369, TX(19120))) {
(void)call(G.aUp_6148, undefined, nullptr, uint32_t(0));
}
if (equal(k_114369, TX(19190))) {
{
(void)(G.byKey2_6091 = 0.0);
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)w22, "roadshape.js:68 function"},
{(const void*)f61, "flow.js:8 stream"},
{(const void*)w63, "flow.js:11 function"},
{(const void*)w234, "germanydom.js:26 function"},
{(const void*)f267, "alpsview.js:121 foot8"},
{(const void*)f286, "window.js:20 box10"},
{(const void*)f330, "road.js:67 vary"},
{(const void*)f342, "road.js:122 put7"}, {(const void*)w342, "road.js:122 put7"},
{(const void*)w380, "road.js:161 function"},
{(const void*)f382, "road.js:166 lone3"},
{(const void*)f420, "road.js:46 joint3"},
{(const void*)w712, "figure.js:215 headload"},
{(const void*)w909, "roadstop.js:53 function"},
{(const void*)f921, "roadstop.js:193 tint4"}, {(const void*)w921, "roadstop.js:193 tint4"},
{(const void*)f975, "restplace.js:86 playground"},
{(const void*)w999, "stationlocal.js:61 function"},
{(const void*)w1044, "stationlocal.js:90 when"},
{(const void*)w1051, "stationlocal.js:93 function"},
{(const void*)w1201, "stationwild.js:19 function"},
{(const void*)g1287, "stationwild.js:57 function"}, {(const void*)w1287, "stationwild.js:57 function"},
{(const void*)w1342, "stationrest.js:51 function"},
{(const void*)g1425, "stationmoonrest.js:32 function"}, {(const void*)w1425, "stationmoonrest.js:32 function"},
{(const void*)g1470, "stationplays.js:48 rider2"}, {(const void*)w1470, "stationplays.js:48 rider2"},
{(const void*)w1792, "cloudpaint.js:28 heaps"},
{(const void*)f1812, "clouds.js:54 is"},
{(const void*)w2055, "light.js:140 function"},
{(const void*)w2057, "light.js:140 function"},
{(const void*)f2058, "light.js:166 finely"},
{(const void*)f2122, "roadview.js:391 across3"}, {(const void*)w2122, "roadview.js:391 across3"},
{(const void*)w2134, "roadview.js:406 function"},
{(const void*)f2239, "roadview.js:590 dim15"},
{(const void*)w2387, "roadview.js:215 function"},
{(const void*)f2400, "roadview.js:231 orb"},
{(const void*)w2527, "alpsland.js:78 function"},
{(const void*)w2559, "nevadaview.js:113 function"},
{(const void*)f2599, "nevadaland.js:40 strata"},
{(const void*)f2631, "nevadaland.js:90 roof5"},
{(const void*)w2643, "nevadaland.js:126 r"},
{(const void*)f2770, "africaview.js:87 name"},
{(const void*)w2775, "africaview.js:91 X"},
{(const void*)w2942, "asiaplaces.js:69 skyline3"},
{(const void*)f3004, "africaplaces.js:89 coralhouse"}, {(const void*)w3004, "africaplaces.js:89 coralhouse"},
{(const void*)f3048, "floridaview.js:100 r"},
{(const void*)w3111, "floridaplaces.js:96 function"},
{(const void*)w3250, "mooncity.js:110 function"},
{(const void*)f3313, "mooncity.js:179 y"},
{(const void*)w3362, "mooncity.js:231 function"},
{(const void*)f3486, "dreamview.js:56 trail"}, {(const void*)w3486, "dreamview.js:56 trail"},
{(const void*)f3543, "japankit.js:169 woods3"},
{(const void*)f3583, "japantokyo.js:73 leg3"},
{(const void*)f3646, "japantokyo.js:176 up6"},
{(const void*)w3659, "japantokyo.js:204 function"},
{(const void*)w3762, "japanplaces.js:11 function"},
{(const void*)w3775, "japanroad.js:24 function"},
{(const void*)w3924, "earth.js:47 function"},
{(const void*)w3961, "earth.js:82 function"},
{(const void*)w4019, "roofs.js:119 function"},
{(const void*)w4022, "roofs.js:129 function"},
{(const void*)f4066, "portal.js:53 pt"},
{(const void*)w4165, "sites.js:340 function"},
{(const void*)f4175, "mend.js:11 mend"},
{(const void*)w4318, "form3.js:153 function"},
{(const void*)f4413, "houses.js:19 land2"},
{(const void*)w4447, "houses.js:52 function"},
{(const void*)f4510, "meet.js:16 arena"}, {(const void*)w4510, "meet.js:16 arena"},
{(const void*)w4517, "meet.js:42 function"},
{(const void*)f4610, "tokyo.js:41 O2"},
{(const void*)w4656, "skin.js:10 function"},
{(const void*)f4675, "skin.js:18 P15"},
{(const void*)w4714, "solid.js:12 function"},
{(const void*)w4732, "solid.js:24 front"},
{(const void*)f4748, "solid.js:43 bare6"},
{(const void*)w4779, "solid.js:66 function"},
{(const void*)f4792, "solid.js:71 X"},
{(const void*)w4818, "solid.js:80 function"},
{(const void*)f4855, "solid.js:121 ink3"},
{(const void*)w4882, "solid.js:146 top"},
{(const void*)f4976, "fleet.js:7 build7"},
{(const void*)w4993, "moonview.js:28 function"},
{(const void*)w5002, "moonview.js:39 function"},
{(const void*)f5027, "rear.js:58 X"}, {(const void*)w5027, "rear.js:58 X"},
{(const void*)w5307, "story.js:535 run9"},
{(const void*)f5313, "story.js:552 after"}, {(const void*)w5313, "story.js:552 after"},
{(const void*)w5376, "career.js:369 function"},
{(const void*)w5394, "career.js:421 function"},
{(const void*)f5484, "career.js:802 memory"},
{(const void*)w5694, "shopunder.js:33 function"},
{(const void*)w5700, "shopunder.js:39 function"},
{(const void*)w5861, "shophome.js:58 function"},
{(const void*)w6080, "shopshed.js:296 function"},
{(const void*)f6213, "shopacts.js:181 actFor"},
{(const void*)w6216, "shoplines.js:39 function"},
{(const void*)f6347, "storynear.js:89 nail"},
{(const void*)w6378, "main.js:94 function"},
{(const void*)w6418, "main.js:457 function"},
{(const void*)w6710, "dials2.js:79 live"},
{(const void*)w6765, "dials2.js:235 back"},
{(const void*)w6855, "swaps.js:8 bodyOf"},
{(const void*)w6965, "dials.js:182 back"},
{(const void*)w7098, "dials.js:430 back"},
{(const void*)w7113, "dials.js:446 function"},
{(const void*)w7138, "dials.js:509 place"},
{(const void*)w7290, "clocks.js:286 at15"},
{(const void*)w7325, "report.js:18 function"},
{(const void*)w7362, "ready.js:12 function"},
{(const void*)w7444, "keysigns.js:3 pic"},
{(const void*)w7478, "built.js:11 lookOf"},
{(const void*)w7518, "many.js:26 function"},
{(const void*)w7613, "germanyview.js:37 burg"},
{(const void*)f7644, "germanyview.js:93 at15"},
{(const void*)w7709, "germanydom.js:45 has"},
{(const void*)w7736, "germanydom.js:101 warm2"},
{(const void*)w7753, "pumproofs.js:23 function"},
{(const void*)f7842, "germanystation.js:95 on13"},
{(const void*)w7902, "alpsview.js:84 waterfall"},
{(const void*)w7978, "germanysights.js:18 winding"},
{(const void*)w7997, "germanysights.js:73 marshchurch"},
{(const void*)w8000, "germanysights.js:77 function"},
{(const void*)w8024, "germanysights.js:112 function"},
{(const void*)w8134, "germanyland.js:170 dug"},
{(const void*)w8173, "germanylittles.js:10 function"},
{(const void*)w8247, "europe.js:24 function"},
{(const void*)w8400, "roadfast.js:9 function"},
{(const void*)w8401, "roadfast.js:10 fresh"},
{(const void*)w8411, "roadfast.js:26 dress"},
{(const void*)w8450, "roadclose.js:10 fresh"},
{(const void*)w8455, "roadclose.js:16 tail"},
{(const void*)w8531, "roadroom.js:58 most"},
{(const void*)w8532, "roadroom.js:60 lean"},
{(const void*)w8790, "figure.js:119 skate"},
{(const void*)w8892, "roadside.js:52 on"},
{(const void*)w8898, "roadside.js:64 kerb"},
{(const void*)w8927, "roadyard.js:21 width"},
{(const void*)w9005, "stationkinds.js:74 tube"},
{(const void*)w9160, "stationrest.js:37 function"},
{(const void*)g9212, "stationplays.js:103 function"}, {(const void*)w9212, "stationplays.js:103 function"},
{(const void*)w9308, "stationlife.js:88 function"},
{(const void*)w9434, "stationlife.js:229 function"},
{(const void*)w9457, "stationlife.js:258 dart"},
{(const void*)w9460, "stationlife.js:260 dirt"},
{(const void*)w9530, "roadsky.js:79 blink"},
{(const void*)w9560, "roadherd.js:52 function"},
{(const void*)w9584, "bodylight.js:5 soft2"},
{(const void*)w9681, "carart.js:1333 function"},
{(const void*)w9898, "cloudpaint.js:27 join"},
{(const void*)w9940, "cloudpaint.js:175 deck"},
{(const void*)w9980, "clouds.js:158 show"},
{(const void*)w10001, "weather.js:89 function"},
{(const void*)w10026, "weather.js:206 tell"},
{(const void*)w10028, "wild.js:8 when"},
{(const void*)w10153, "weatherview.js:89 puddles"},
{(const void*)w10174, "weatherview.js:147 at"},
{(const void*)w10204, "shopthings.js:35 shade"},
{(const void*)w10241, "shopthings.js:103 function"},
{(const void*)w10259, "shopthings.js:119 tins"},
{(const void*)w10272, "shopthings.js:131 mouse"},
{(const void*)f10340, "shopwrecks.js:116 at15"},
{(const void*)w10483, "roadview.js:146 joshua"},
{(const void*)w10497, "roadview.js:157 function"},
{(const void*)f10542, "alpssights.js:46 way3"},
{(const void*)w10633, "alpsvillage.js:84 regions3"},
{(const void*)w10645, "alpsland.js:20 glacier"},
{(const void*)w10720, "alpslittles.js:7 stall2"},
{(const void*)w10750, "alpslittles.js:58 roped"},
{(const void*)w10838, "nevadaview.js:42 ocotillo"},
{(const void*)w10856, "nevadaview.js:157 function"},
{(const void*)w10892, "nevadaview.js:236 function"},
{(const void*)w10897, "nevadaview.js:249 straight"},
{(const void*)w10921, "nevadaview.js:273 function"},
{(const void*)w10939, "nevadaview.js:290 devil"},
{(const void*)w11006, "nevadaland.js:77 function"},
{(const void*)w11048, "nevadaregions.js:8 function"},
{(const void*)w11081, "nevadathird.js:10 species"},
{(const void*)w11114, "nevadasights.js:29 speedrun"},
{(const void*)w11134, "nevadasights.js:49 function"},
{(const void*)w11168, "nevadasights.js:88 function"},
{(const void*)w11176, "nevadasights.js:96 function"},
{(const void*)w11235, "nevadasights.js:163 dairy"},
{(const void*)w11369, "nevadalittles.js:162 swather"},
{(const void*)w11411, "nevadacity.js:47 irontower"},
{(const void*)w11460, "nevada.js:4 warm10"},
{(const void*)w11491, "africaplants.js:18 fever"},
{(const void*)w11596, "africalittles.js:47 cheetah"},
{(const void*)f11746, "africaview.js:152 r"},
{(const void*)w11924, "asiaview.js:85 sheen"},
{(const void*)w12007, "asiaview.js:346 kite"},
{(const void*)w12023, "asiaview.js:373 netmenders"},
{(const void*)w12050, "asiaplaces.js:14 toddy"},
{(const void*)w12127, "asiaplaces.js:214 function"},
{(const void*)w12210, "africaplaces.js:146 function"},
{(const void*)w12235, "africaplaces.js:176 coralruins"},
{(const void*)w12415, "asiabazaar.js:72 function"},
{(const void*)w12451, "asia.js:43 ground"},
{(const void*)w12499, "floridaview.js:31 coco"},
{(const void*)f12538, "floridaview.js:158 rocket2"},
{(const void*)w12592, "floridaview.js:229 volley"},
{(const void*)w12691, "floridaplaces.js:34 harbour"},
{(const void*)w12811, "floridaplaces.js:247 boardwalk"},
{(const void*)w12820, "floridaplaces.js:258 function"},
{(const void*)w12897, "florida.js:21 function"},
{(const void*)w12976, "moonplace.js:17 function"},
{(const void*)w13006, "moonstamp.js:21 round"},
{(const void*)w13127, "moontown.js:108 yoga"},
{(const void*)w13142, "mooncity.js:5 mixc4"},
{(const void*)w13173, "mooncity.js:85 css32"},
{(const void*)w13349, "dreamview.js:25 leap2"},
{(const void*)w13391, "dreamview.js:145 function"},
{(const void*)w13436, "japankit.js:15 nanohana"},
{(const void*)w13467, "japankit.js:56 shade7"},
{(const void*)w13508, "japankit.js:116 function"},
{(const void*)w13534, "japantokyo.js:32 nightTex"},
{(const void*)w13644, "japanplaces.js:62 fishharbour"},
{(const void*)w13690, "japanlittles.js:5 add7"},
{(const void*)w13727, "japanlittles.js:62 granny"},
{(const void*)w13745, "japanlittles.js:80 function"},
{(const void*)w13792, "japanlittles.js:126 function"},
{(const void*)w13890, "japan.js:91 function"},
{(const void*)w13895, "track.js:7 constructor"},
{(const void*)w13925, "stamps.js:22 run9"},
{(const void*)f13937, "stamps.js:30 put7"},
{(const void*)w13953, "stamps.js:55 function"},
{(const void*)w14029, "roofs.js:41 coop"},
{(const void*)f14089, "rails.js:28 frost"},
{(const void*)f14091, "rails.js:28 sh3"},
{(const void*)w14108, "rails.js:70 function"},
{(const void*)w14200, "sites.js:102 power"},
{(const void*)w14250, "sites.js:155 rope2"},
{(const void*)f14354, "close.js:17 r"},
{(const void*)f14404, "moon.js:46 pt"}, {(const void*)w14404, "moon.js:46 pt"},
{(const void*)f14498, "moon.js:130 cross5"},
{(const void*)f14502, "moon.js:130 mine5"},
{(const void*)w14621, "moon.js:211 function"},
{(const void*)f14644, "moon.js:238 P15"},
{(const void*)w14674, "form3.js:92 without3"},
{(const void*)w14706, "meet.js:1 STRIP"},
{(const void*)w14802, "scene.js:13 function"},
{(const void*)w14823, "scene.js:49 left0"},
{(const void*)f14863, "scene.js:123 f3"},
{(const void*)f14885, "scene.js:164 one9"},
{(const void*)f14962, "scene.js:223 put7"},
{(const void*)w14984, "scene.js:249 below"},
{(const void*)f14996, "scene.js:259 g"},
{(const void*)w14999, "scene.js:264 function"},
{(const void*)w15119, "scene.js:408 at15"},
{(const void*)w15142, "scene.js:442 function"},
{(const void*)w15236, "traffic.js:13 pan2"},
{(const void*)f15237, "traffic.js:13 c2"},
{(const void*)w15260, "traffic.js:83 lid"},
{(const void*)w15261, "traffic.js:84 back"},
{(const void*)w15269, "traffic.js:98 nose"},
{(const void*)w15309, "traffic.js:182 back"},
{(const void*)w15423, "traffic.js:368 nose"},
{(const void*)f15581, "traffic.js:645 g"},
{(const void*)w15594, "traffic.js:660 first"},
{(const void*)w15671, "eight.js:424 dash"},
{(const void*)w15791, "young.js:605 rear"},
{(const void*)f15851, "street.js:292 g"},
{(const void*)w15934, "icons.js:427 bonnet"},
{(const void*)w16109, "hoods.js:22 slits"},
{(const void*)w16169, "hoods.js:104 draw"},
{(const void*)w16267, "mirror.js:5 hear"},
{(const void*)w16295, "rules.js:38 function"},
{(const void*)w16375, "moonview.js:99 function"},
{(const void*)w16385, "folk.js:30 function"},
{(const void*)w16403, "sunmap.js:21 all"},
{(const void*)w16439, "others.js:44 function"},
{(const void*)w16486, "hall.js:7 after"},
{(const void*)w16494, "view.js:4 gl2"},
{(const void*)w16632, "room.js:45 function"},
{(const void*)w16681, "eight.js:9 door"},
{(const void*)w16786, "cab.js:74 function"},
{(const void*)w16815, "heat.js:4 noise3"},
{(const void*)w16897, "scene.js:260 function"},
{(const void*)w16913, "scene.js:321 boxGoes"},
{(const void*)f16967, "scene.js:560 spin"},
{(const void*)w17100, "ride.js:67 function"},
{(const void*)w17105, "strip.js:6 shape10"},
{(const void*)w17201, "garage.js:16 chip2"},
{(const void*)w17215, "garage.js:38 function"},
{(const void*)w17247, "garage.js:82 labels"},
{(const void*)w17310, "crowd.js:211 react"},
{(const void*)w17433, "surroundlife.js:68 function"},
{(const void*)w17478, "surroundlife.js:115 function"},
{(const void*)w17719, "surround.js:160 function"},
{(const void*)w17770, "surround.js:218 function"},
{(const void*)w17780, "surround.js:228 function"},
{(const void*)w17840, "station.js:47 credits"},
{(const void*)w17868, "station.js:126 function"},
{(const void*)w17907, "station.js:177 ground"},
{(const void*)w18018, "announcer.js:79 function"},
{(const void*)w18071, "announcer.js:126 function"},
{(const void*)f18265, "venue.js:174 r"},
{(const void*)w18287, "roaddock.js:26 function"},
{(const void*)w18304, "roadaid.js:57 rest"},
{(const void*)w18333, "tour.js:41 depart"},
{(const void*)w18336, "tour.js:47 function"},
{(const void*)w18375, "tour.js:123 blinking"},
{(const void*)w18639, "story.js:120 then"},
{(const void*)w18670, "story.js:178 act"},
{(const void*)w18769, "story.js:347 then"},
{(const void*)w18796, "story.js:387 none"},
{(const void*)w18845, "story.js:484 function"},
{(const void*)w19067, "career.js:489 title"},
{(const void*)w19125, "career.js:503 ok"},
{(const void*)w19165, "career.js:562 function"},
{(const void*)w19184, "career.js:583 set"},
{(const void*)w19300, "career.js:920 refsOf"},
{(const void*)w19385, "career.js:1012 function"},
{(const void*)w19469, "careerrun.js:7 function"},
{(const void*)w19522, "careerrun.js:114 function"},
{(const void*)w19596, "shopcar.js:33 function"},
{(const void*)w19635, "shopmarta.js:48 lifting"},
{(const void*)w19664, "shopollie.js:1 LOW"},
{(const void*)w19726, "shopollie.js:77 cups"},
{(const void*)w19871, "shophome.js:1 has"},
{(const void*)w19958, "shophome.js:29 function"},
{(const void*)w19960, "shophome.js:30 function"},
{(const void*)w19990, "shophome.js:89 function"},
{(const void*)w20151, "shopshed.js:101 function"},
{(const void*)w20316, "shoplife.js:37 function"},
{(const void*)w20437, "shopsound.js:45 due2"},
{(const void*)w20467, "shop.js:33 at"},
{(const void*)w20511, "shop.js:78 sat"},
{(const void*)w20536, "shop.js:102 make6"},
{(const void*)w20579, "shopview.js:30 function"},
{(const void*)w20786, "firstplaces.js:118 live"},
{(const void*)w20790, "firstplaces.js:121 function"},
{(const void*)w20839, "firstevening.js:47 wake"},
{(const void*)w20969, "tin.js:71 function"},
{(const void*)w20975, "tin.js:85 photo"},
{(const void*)w20977, "tin.js:86 function"},
{(const void*)w21003, "tin.js:118 moth"},
{(const void*)w21036, "lastweek.js:79 function"},
{(const void*)w21315, "storyart.js:47 room6"},
{(const void*)w21400, "storyart.js:105 mick"},
{(const void*)w21416, "storyart.js:116 live"},
{(const void*)w21434, "storyart.js:122 back"},
{(const void*)w21443, "storyart.js:128 back"},
{(const void*)w21508, "storyart.js:165 function"},
{(const void*)w21584, "storyart.js:196 wrist"},
{(const void*)w21609, "storyart.js:206 cross"},
{(const void*)w21857, "careerview.js:192 function"},
{(const void*)w21928, "careerview.js:257 function"},
{(const void*)w21963, "main.js:21 built2"},
{(const void*)w22043, "main.js:240 function"},
{(const void*)w22053, "main.js:256 function"},
{(const void*)w22101, "main.js:288 function"},
{(const void*)w22129, "main.js:300 function"},
{(const void*)w22203, "main.js:379 display"},
{(const void*)w22256, "main.js:416 sound"},
{(const void*)w22337, "main.js:491 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
