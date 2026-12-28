#include "game.hpp"
// function 521
Value w4(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_6196 = truthy(c.fn->held_()[0]); const Value b_6195 = c.fn->held_()[1]; const Value a2_6194 = c.fn->held_()[2];  Value i_6197 = c[0]; 
return ({ const Value t45 = ({ const Value t37 = G.HARD_54; ({ const Value t38[] = {get(i_6197, NM(9), SITE(14))}; invoke(t37, NM(10), SITE(15), t38, uint32_t(1)); }); }); !truthy(t45) ? t45 : (all6_6196 ? Value((({ Value t39 = get(i_6197, NM(0), SITE(16)); less(t39, add(b_6195, Value(260.0)), 0); }) && ({ Value t42 = ({ Value t41 = get(i_6197, NM(0), SITE(17)); add(t41, ({ const Value t40 = get(i_6197, NM(11), SITE(18)); truthy(t40) ? t40 : Value(0.0); })); }); less(t42, Value((num(a2_6194) - 260.0)), 1); }))) : ({ const Value t43 = listed({a2_6194, b_6195}); ({ const Value t44[] = {Value(function(w5, "", 1, {i_6197}, 2))}; invoke(t43, NM(8), SITE(19), t44, uint32_t(1)); }); })); });
}
// function 7983
Value w42(const Call& c) { (void)c;   const Value q2_6445 = c.fn->held_()[0];  Value e_6446 = c[0]; 
return Value(equal(element(e_6446, 2.0), q2_6445));
}
// area5 8015
Value f48(Value p_6459, Value col_6460, Value ink_6461, Value c2_6368, bool big3_6381, Value line8_6378, double w_6375, Value got_6395) { if (missing(ink_6461)) ink_6461 = Value(true); 
(void)f37(got_6395, c2_6368, big3_6381, w_6375, line8_6378);
(void)({ const Value t556 = c2_6368; invoke(t556, NM(148), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t557 = p_6459; ({ const Value t558[] = {Value(function(w49, "", 2, {c2_6368}, 2))}; invoke(t557, NM(12), SITE(390), t558, uint32_t(1)); }); });
(void)({ const Value t559 = c2_6368; invoke(t559, NM(158), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t560 = col_6460; set(c2_6368, NM(49), t560, SITE(392)); t560; });
(void)({ const Value t561 = c2_6368; invoke(t561, NM(74), SITE(393), nullptr, uint32_t(0)); });
if (truthy(({ const Value t562 = ink_6461; !truthy(t562) ? t562 : Value(big3_6381); }))) {
{
(void)({ const Value t563 = line8_6378; set(c2_6368, NM(146), t563, SITE(394)); t563; });
(void)({ const double t564 = (0.8 * w_6375); set(c2_6368, NM(147), Value(t564), SITE(395)); t564; });
(void)({ const Value t565 = c2_6368; invoke(t565, NM(150), SITE(396), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w48(const Call& c) { (void)c; const Value c2_6368 = c.fn->held_()[0]; const bool big3_6381 = truthy(c.fn->held_()[1]); const Value line8_6378 = c.fn->held_()[2]; const double w_6375 = num(c.fn->held_()[3]); const Value got_6395 = c.fn->held_()[4]; return Value(f48(c[0], c[1], c[2], c2_6368, big3_6381, line8_6378, w_6375, got_6395)); }
// carton 8335
Value w66(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value it_6530 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value area5_6523 = c.fn->held_()[4]; const Value S37_6525 = c.fn->held_()[5]; const Value c2_6517 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7]; const Value line8_6521 = c.fn->held_()[8];   
(void)({ double t849 = (num(x_6528) - 0.035); f62(Value(t849), Value((num(y_6529) - 0.05)), 0.085, 0.13, it_6530, undefined, area5_6523); });
(void)({ double t851 = (num(x_6528) - 0.035); double t852 = (num(y_6529) - 0.01); f62(Value(t851), Value(t852), 0.085, 0.04, ({ const Value t850[] = {TX(74)}; call(tint4_6520, undefined, t850, uint32_t(1)); }), Value(false), area5_6523); });
(void)({ Value t853 = add(x_6528, Value(0.02)); f65(t853, add(y_6529, Value(0.08)), S37_6525, tint4_6520, c2_6517, w_6518, line8_6521); });
return undefined;
}
// hose 8444
Value w93(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value c2_6517 = c.fn->held_()[3]; const Value w_6518 = c.fn->held_()[4]; const Value time_6527 = c.fn->held_()[5]; const Value line8_6521 = c.fn->held_()[6];   
(void)({ Value t978 = listed({listed({Value((num(x_6528) - 0.4)), Value(0.02)}), listed({Value((num(x_6528) - 0.2)), Value((num(y_6529) - 0.4))}), listed({x_6528, y_6529}), listed({add(x_6528, Value(0.1)), add(y_6529, Value(0.04))})}); f63(t978, 0.035, ({ const Value t977[] = {TX(107)}; call(tint4_6520, undefined, t977, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t980 = ({ const Value t979[] = {TX(80)}; call(tint4_6520, undefined, t979, uint32_t(1)); }); set(c2_6517, NM(146), t980, SITE(634)); t980; });
(void)({ const Value t982 = ({ const Value t981[] = {Value(0.02), Value((0.9 * num(w_6518)))}; call(G.max_241, undefined, t981, uint32_t(2)); }); set(c2_6517, NM(147), t982, SITE(635)); t982; });
(void)({ const Value t983 = c2_6517; invoke(t983, NM(148), SITE(636), nullptr, uint32_t(0)); });
{ double i_6556 = 0.0;
for (; (i_6556 < 6.0); (i_6556 = (i_6556 + 1.0))) {
{
Value u_6557 = f22(time_6527, 2.2, i_6556, Value(6.0), undefined); Value X_6558 = ({ Value t985 = add(x_6528, Value(0.12)); add(t985, Value((num(u_6557) * 1.3))); }); double Y_6559 = ({ Value t987 = ({ Value t986 = add(y_6529, Value(0.05)); add(t986, Value((num(u_6557) * 0.25))); }); (num(t987) - ((num(u_6557) * num(u_6557)) * 0.8)); });
(void)({ const Value t988 = c2_6517; ({ const Value t989[] = {X_6558, Value(Y_6559)}; invoke(t988, NM(149), SITE(637), t989, uint32_t(2)); }); });
(void)({ const Value t990 = c2_6517; ({ const Value t991[] = {add(X_6558, Value(0.1)), Value((Y_6559 - 0.02))}; invoke(t990, NM(62), SITE(638), t991, uint32_t(2)); }); });
}
} }
(void)({ const Value t992 = c2_6517; invoke(t992, NM(150), SITE(639), nullptr, uint32_t(0)); });
return undefined;
}
// sticks 8473
Value w102(const Call& c) { (void)c;   const Value L2_6516 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
const Value t1011 = listOf(L2_6516); Value a2_6560 = element(t1011, 0.0); Value b_6561 = element(t1011, 1.0);
(void)({ Value t1013 = listed({listed({Value((num(x_6528) - 0.02)), add(y_6529, Value(0.06))}), listed({add(x_6528, Value(0.1)), Value(0.02)})}); f63(t1013, 0.024, ({ const Value t1012[] = {TX(113)}; call(tint4_6520, undefined, t1012, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t1015 = listed({listed({Value((num(a2_6560) - 0.02)), add(b_6561, Value(0.06))}), listed({add(a2_6560, Value(0.08)), Value(0.02)})}); f63(t1015, 0.024, ({ const Value t1014[] = {TX(113)}; call(tint4_6520, undefined, t1014, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// turn4 9511
double f207(Value o_6975, Value a2_6976, Value b_6977) { 
return ({ double t1924 = ({ double t1920 = ({ Value t1918 = element(a2_6976, 0.0); (num(t1918) - num(element(o_6975, 0.0))); }); (t1920 * ({ Value t1919 = element(b_6977, 1.0); (num(t1919) - num(element(o_6975, 1.0))); })); }); (t1924 - ({ double t1923 = ({ Value t1921 = element(a2_6976, 1.0); (num(t1921) - num(element(o_6975, 1.0))); }); (t1923 * ({ Value t1922 = element(b_6977, 0.0); (num(t1922) - num(element(o_6975, 0.0))); })); })); });
}
// function 18139
Value w411(const Call& c) { (void)c;   const Value put5_8654 = c.fn->held_()[0]; Box* top2_8622 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_8803 = c.fn->held_()[2]; const Value high4_8640 = c.fn->held_()[3]; const Value humps_8638 = c.fn->held_()[4]; const double m3_8629 = num(c.fn->held_()[5]); const Value X_8627 = c.fn->held_()[6]; const Value E2_8635 = c.fn->held_()[7]; const Value H5_8633 = c.fn->held_()[8]; const Value G14_8634 = c.fn->held_()[9]; const Value c2_8609 = c.fn->held_()[10]; const Value items_8651 = c.fn->held_()[11];  Value o_8805 = c[0]; Value i_8806 = c[1]; 
return ({ Value t5595 = ({ Value t5587 = get(o_8805, NM(0), SITE(3411)); add(t5587, Value((num(get(o_8805, NM(11), SITE(3412))) / 2.0))); }); f404(TX(312), t5595, made(SHAPE(57), {Value((({ Value t5593 = get(o_8805, NM(0), SITE(3417)); less(t5593, top2_8622->v, 0); }) ? (num(lengthOf(({ const Value t5588 = pins2_8803; ({ const Value t5589[] = {Value(function(w412, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8622), 0)}, 2))}; invoke(t5588, NM(4), SITE(3413), t5589, uint32_t(1)); }); }), SITE(3414))) - num(i_8806)) : ({ Value t5592 = add(i_8806, Value(1.0)); (num(t5592) - num(lengthOf(({ const Value t5590 = pins2_8803; ({ const Value t5591[] = {Value(function(w413, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8622), 0)}, 2))}; invoke(t5590, NM(4), SITE(3415), t5591, uint32_t(1)); }); }), SITE(3416)))); }))), Value(Jround(num(element(f399(({ Value t5594 = get(o_8805, NM(0), SITE(3418)); add(t5594, Value((num(get(o_8805, NM(11), SITE(3419))) / 2.0))); }), humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634), 0.0))))}), c2_8609, items_8651); });
}
// idOf2 17892
double f454(double j_8952, double i_8953, Box* N8_8559) { 
return ((j_8952 * num(N8_8559->v)) + i_8953);
}
// sky2 18398
Value f502(Value s2_9092, Value t_9093, Box* seed2_8541, Box* of2_8595, Box* day0_8549, Box* blend3_8585, Box* REG_8544, Box* find_8581, Box* EDGE4_8584, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { Globals& G = *now_; 
Value q2_9094 = ({ double t5945 = ({ double t5944 = (num(({ const Value t5940[] = {seed2_8541->v, Value(71.0), Value((({ double t5941 = (num(s2_9092) / 52000.0); (t5941 + (num(t_9093) * 0.21)); }) + 500.0))}; call(G.noise_29, undefined, t5940, uint32_t(3)); })) * 0.72); (t5944 + (num(({ const Value t5942[] = {seed2_8541->v, Value(72.0), Value((({ double t5943 = (num(s2_9092) / 17000.0); (t5943 - (num(t_9093) * 0.33)); }) + 900.0))}; call(G.noise_29, undefined, t5942, uint32_t(3)); })) * 0.28)); }); add(Value(t5945), f501(s2_9092, Value(function(w503, "", 1, {Value(reinterpret_cast<uint64_t>(day0_8549), 0), t_9093}, 2)), blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); });
return made(SHAPE(65), {({ const Value t5946[] = {q2_9094, Value((-0.35)), Value(0.45)}; call(G.ease_27, undefined, t5946, uint32_t(3)); }), ({ const Value t5947[] = {q2_9094, Value(0.42), Value(0.72)}; call(G.ease_27, undefined, t5947, uint32_t(3)); }), ({ const Value t5948[] = {q2_9094, Value(0.36), Value(0.5)}; call(G.ease_27, undefined, t5948, uint32_t(3)); }), ({ double t5954 = ({ Value t5953 = ({ const Value t5949[] = {Value(({ Value t5952 = ({ const Value t5950[] = {seed2_8541->v, Value(73.0), Value(({ double t5951 = (num(s2_9092) / 38000.0); (t5951 + (num(t_9093) * 0.11)); }))}; call(G.noise_29, undefined, t5950, uint32_t(3)); }); (num(t5952) - (0.25 * num(q2_9094))); })), Value(0.25), Value(0.85)}; call(G.ease_27, undefined, t5949, uint32_t(3)); }); (num(t5953) * (1.0 - num(f501(s2_9092, Value(function(w504, "", 1, {}, 2)), blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)))); }); add(Value(t5954), f501(s2_9092, Value(function(w505, "", 1, {}, 2)), blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); })});
}
Value w502(const Call& c) { (void)c; Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of2_8595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_8549 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend3_8585 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE4_8584 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f502(c[0], c[1], seed2_8541, of2_8595, day0_8549, blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, N8_8559, chapters_8553, build7_8577)); }
// crest 18560
Value f535(Value c2_9238, Value q2_9239, double d_9240, Value x_9241, Value y_9242, Value style_9243, double a2_9244) { Globals& G = *now_; 
if (((!truthy(q2_9239) || !equal(Value(kindOf(q2_9239)), TX(345))) || (a2_9244 < 0.02))) {
return undefined;
}
(void)({ const Value t6051 = c2_9238; invoke(t6051, NM(54), SITE(3802), nullptr, uint32_t(0)); });
(void)({ const Value t6052 = c2_9238; ({ const Value t6053[] = {q2_9239}; invoke(t6052, NM(414), SITE(3803), t6053, uint32_t(1)); }); });
(void)({ const Value t6054 = c2_9238; ({ const Value t6055[] = {Value(((-num(x_9241)) * d_9240)), Value(((-num(y_9242)) * d_9240))}; invoke(t6054, NM(120), SITE(3804), t6055, uint32_t(2)); }); });
(void)({ const double t6056 = a2_9244; set(c2_9238, NM(72), Value(t6056), SITE(3805)); t6056; });
(void)({ const Value t6057 = style_9243; set(c2_9238, NM(49), t6057, SITE(3806)); t6057; });
(void)({ const Value t6058 = c2_9238; ({ const Value t6059[] = {({ const Value t6060[] = {q2_9239}; call(G.hole_575, undefined, t6060, uint32_t(1)); }), TX(346)}; invoke(t6058, NM(74), SITE(3807), t6059, uint32_t(2)); }); });
(void)({ const Value t6061 = c2_9238; invoke(t6061, NM(61), SITE(3808), nullptr, uint32_t(0)); });
return undefined;
}
// at11 22886
double f597(double u_9862, Value e_9837, Value f3_9838, Value Z5_9836) { 
return ({ double t7616 = (num(e_9837) * num(f3_9838)); (t7616 * ({ double t7615 = (1.0 / num(add(Z5_9836, Value(u_9862)))); (t7615 - (1.0 / num(Z5_9836))); })); });
}
// n 28636
Value w894(const Call& c) { (void)c;     Value S37_11758 = c[0]; 
return ({ const Value t14015 = S37_11758; ({ const Value t14016[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14015, NM(896), SITE(8932), t14016, uint32_t(3)); }); });
}
// function 28909
static Sleeper g933(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_11840 = c.fn->held_()[0]; const Value a2_11842 = c.fn->held_()[1];  
while (less(get(t_11840, NM(104), SITE(9354)), Value(0.0), 1)) {
{
(void)({ const Value t14616 = ({ Value t14615 = get(a2_11842, NM(0), SITE(9355)); add(t14615, Value((num(get(a2_11842, NM(121), SITE(9356))) * 0.42))); }); set(t_11840, NM(0), t14616, SITE(9357)); t14616; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w933(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g933(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 29499
Value f1036(Value P14_12051) { Globals& G = *now_; 
(void)({ const Value t15874[] = {TX(1079), Value(2.0), made(SHAPE(207), {G.NM_944, TX(205), Value(1.0), TX(17)}), Value(function(w1037, "", 1, {}, 0))}; call(P14_12051, undefined, t15874, uint32_t(4)); });
(void)({ const Value t15875[] = {TX(1080), Value(2.0), made(SHAPE(208), {G.NM_944, listed({TX(218), TX(681), TX(205)}), Value(5.0)}), Value(function(w1038, "", 1, {}, 0))}; call(P14_12051, undefined, t15875, uint32_t(4)); });
(void)({ const Value t15876[] = {TX(1081), Value(2.0), made(SHAPE(208), {G.NM_944, listed({TX(218), TX(681), TX(205)}), Value(4.0)}), Value(function(w1045, "", 1, {}, 0))}; call(P14_12051, undefined, t15876, uint32_t(4)); });
(void)({ const Value t15877[] = {TX(1082), Value(2.0), made(SHAPE(208), {G.NM_944, listed({TX(218), TX(205), TX(681)}), Value(4.0)}), Value(function(w1047, "", 1, {}, 0))}; call(P14_12051, undefined, t15877, uint32_t(4)); });
(void)({ const Value t15878[] = {TX(1083), Value(2.0), made(SHAPE(209), {G.NM_944, listed({TX(218), TX(681), TX(205)}), Value(5.0), Value(function(w1055, "when", 1, {}, 2))}), Value(function(w1056, "", 1, {}, 0))}; call(P14_12051, undefined, t15878, uint32_t(4)); });
(void)({ const Value t15879[] = {TX(1084), Value(2.0), made(SHAPE(208), {G.NM_944, listed({TX(205), TX(218), TX(681)}), Value(6.0)}), Value(function(w1057, "", 1, {}, 0))}; call(P14_12051, undefined, t15879, uint32_t(4)); });
(void)({ const Value t15880[] = {TX(1085), Value(2.0), made(SHAPE(208), {G.NM_944, listed({TX(218), TX(681)}), Value(4.0)}), Value(function(w1059, "", 1, {}, 0))}; call(P14_12051, undefined, t15880, uint32_t(4)); });
(void)({ const Value t15881[] = {TX(1086), Value(2.0), made(SHAPE(208), {G.NM_944, listed({TX(218), TX(205)}), Value(3.0)}), Value(function(w1060, "", 1, {}, 0))}; call(P14_12051, undefined, t15881, uint32_t(4)); });
(void)({ const Value t15882[] = {TX(1087), Value(2.0), made(SHAPE(208), {G.NM_944, listed({TX(218), TX(205), TX(681)}), Value(7.0)}), Value(function(w1061, "", 1, {}, 0))}; call(P14_12051, undefined, t15882, uint32_t(4)); });
(void)({ const Value t15883[] = {TX(1088), Value(2.0), made(SHAPE(210), {G.NM_944, TX(1089), Value(4.0), TX(17)}), Value(function(w1065, "", 1, {}, 0))}; call(P14_12051, undefined, t15883, uint32_t(4)); });
(void)({ const Value t15884[] = {TX(1090), Value(2.0), made(SHAPE(211), {G.NM_944, listed({TX(205), TX(681), TX(218)}), Value(6.0), Value(false)}), Value(function(w1066, "", 1, {}, 0))}; call(P14_12051, undefined, t15884, uint32_t(4)); });
(void)({ const Value t15885[] = {TX(1091), Value(2.0), made(SHAPE(207), {G.NM_944, TX(205), Value(1.0), TX(17)}), Value(function(w1067, "", 1, {}, 0))}; call(P14_12051, undefined, t15885, uint32_t(4)); });
(void)({ const Value t15886[] = {TX(1092), Value(2.0), made(SHAPE(212), {G.NM_944, TX(205), Value(1.0), TX(17), Value(true)}), Value(function(w1068, "", 1, {}, 0))}; call(P14_12051, undefined, t15886, uint32_t(4)); });
(void)({ const Value t15887[] = {TX(1093), Value(2.0), made(SHAPE(207), {G.NM_944, TX(205), Value(1.0), TX(17)}), Value(function(w1070, "", 1, {}, 0))}; call(P14_12051, undefined, t15887, uint32_t(4)); });
(void)({ const Value t15888[] = {TX(1094), Value(2.0), made(SHAPE(164), {listed({TX(11), TX(10)}), listed({TX(681), TX(205), TX(218)}), Value(5.0), Value(true)}), Value(function(w1071, "", 1, {}, 0))}; call(P14_12051, undefined, t15888, uint32_t(4)); });
(void)({ const Value t15889[] = {TX(1095), Value(2.0), made(SHAPE(213), {G.NM_944, listed({TX(203), TX(218), TX(681)}), Value(4.0), Value(true)}), Value(function(w1077, "", 1, {}, 0))}; call(P14_12051, undefined, t15889, uint32_t(4)); });
(void)({ const Value t15890[] = {TX(1096), Value(2.0), made(SHAPE(208), {G.NM_944, listed({TX(205), TX(218)}), Value(4.0)}), Value(function(w1080, "", 1, {}, 0))}; call(P14_12051, undefined, t15890, uint32_t(4)); });
(void)({ const Value t15891[] = {TX(1097), Value(2.0), made(SHAPE(214), {listed({TX(10), TX(12)}), listed({TX(218), TX(203), TX(681)}), Value(4.0), Value(true), Value(true)}), Value(function(w1081, "", 1, {}, 0))}; call(P14_12051, undefined, t15891, uint32_t(4)); });
(void)({ const Value t15892[] = {TX(1098), Value(3.0), made(SHAPE(215), {G.NM_944, TX(218), Value(1.0), TX(17), TX(1099), Value(true)}), Value(function(w1089, "", 1, {}, 0))}; call(P14_12051, undefined, t15892, uint32_t(4)); });
(void)({ const Value t15893[] = {TX(1100), Value(3.0), made(SHAPE(215), {G.NM_944, TX(205), Value(1.0), TX(17), TX(1099), Value(true)}), Value(function(w1109, "", 1, {}, 0))}; call(P14_12051, undefined, t15893, uint32_t(4)); });
(void)({ const Value t15894[] = {TX(1101), Value(3.0), made(SHAPE(216), {G.NM_944, listed({TX(681), TX(205), TX(218)}), Value(6.0), TX(1102)}), Value(function(w1112, "", 1, {}, 0))}; call(P14_12051, undefined, t15894, uint32_t(4)); });
(void)({ const Value t15895[] = {TX(1103), Value(3.0), made(SHAPE(217), {G.NM_944, TX(205), Value(1.0), TX(17), TX(1099)}), Value(function(w1113, "", 1, {}, 0))}; call(P14_12051, undefined, t15895, uint32_t(4)); });
(void)({ const Value t15896[] = {TX(1104), Value(3.0), made(SHAPE(217), {G.NM_944, TX(218), Value(1.0), TX(17), TX(1099)}), Value(function(w1114, "", 1, {}, 0))}; call(P14_12051, undefined, t15896, uint32_t(4)); });
(void)({ const Value t15897[] = {TX(1105), Value(3.0), made(SHAPE(216), {G.NM_944, listed({TX(205), TX(218), TX(681)}), Value(5.0), TX(1099)}), Value(function(w1116, "", 1, {}, 0))}; call(P14_12051, undefined, t15897, uint32_t(4)); });
(void)({ const Value t15898[] = {TX(1106), Value(3.0), made(SHAPE(216), {G.NM_944, listed({TX(218), TX(205)}), Value(5.0), TX(1099)}), Value(function(w1117, "", 1, {}, 0))}; call(P14_12051, undefined, t15898, uint32_t(4)); });
(void)({ const Value t15899[] = {TX(1107), Value(3.0), made(SHAPE(217), {G.NM_944, TX(710), Value(1.0), TX(17), TX(1099)}), Value(function(w1118, "", 1, {}, 0))}; call(P14_12051, undefined, t15899, uint32_t(4)); });
(void)({ const Value t15900[] = {TX(1108), Value(3.0), made(SHAPE(92), {listed({TX(225)}), listed({TX(218), TX(205)}), Value(6.0)}), Value(function(w1120, "", 1, {}, 0))}; call(P14_12051, undefined, t15900, uint32_t(4)); });
(void)({ const Value t15901[] = {TX(1109), Value(3.0), made(SHAPE(164), {listed({TX(225)}), listed({TX(205), TX(218)}), Value(7.0), Value(false)}), Value(function(w1125, "", 1, {}, 0))}; call(P14_12051, undefined, t15901, uint32_t(4)); });
(void)({ const Value t15902[] = {TX(1110), Value(3.0), made(SHAPE(112), {listed({TX(225)}), TX(710), Value(1.0)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_12051, undefined, t15902, uint32_t(4)); });
(void)({ const Value t15903[] = {TX(1111), Value(3.0), made(SHAPE(218), {listed({TX(10)}), TX(218), Value(1.0), TX(17), Value(12.0)}), Value(function(w1140, "", 1, {}, 0))}; call(P14_12051, undefined, t15903, uint32_t(4)); });
(void)({ const Value t15904[] = {TX(1112), Value(3.0), made(SHAPE(92), {listed({TX(10)}), listed({TX(205), TX(218)}), Value(6.0)}), Value(function(w1144, "", 1, {}, 0))}; call(P14_12051, undefined, t15904, uint32_t(4)); });
(void)({ const Value t15905[] = {TX(1113), Value(3.0), made(SHAPE(92), {listed({TX(19), TX(11)}), listed({TX(203), TX(218), TX(681)}), Value(6.0)}), Value(function(w1146, "", 1, {}, 0))}; call(P14_12051, undefined, t15905, uint32_t(4)); });
(void)({ const Value t15906[] = {TX(1114), Value(3.0), made(SHAPE(92), {listed({TX(11), TX(12), TX(19), TX(225)}), listed({TX(205), TX(218)}), Value(7.0)}), Value(function(w1149, "", 1, {}, 0))}; call(P14_12051, undefined, t15906, uint32_t(4)); });
(void)({ const Value t15907[] = {TX(1115), Value(3.0), made(SHAPE(164), {listed({TX(226), TX(666)}), listed({TX(218), TX(205)}), Value(7.0), Value(false)}), Value(function(w1152, "", 1, {}, 0))}; call(P14_12051, undefined, t15907, uint32_t(4)); });
(void)({ const Value t15908[] = {TX(1116), Value(3.0), made(SHAPE(138), {listed({TX(226)}), TX(205), Value(1.0), TX(17)}), Value(function(w1158, "", 1, {}, 0))}; call(P14_12051, undefined, t15908, uint32_t(4)); });
(void)({ const Value t15909[] = {TX(1117), Value(3.0), made(SHAPE(112), {listed({TX(226)}), listed({TX(205), TX(203), TX(681)}), Value(1.0)}), Value(function(w1163, "", 1, {}, 0))}; call(P14_12051, undefined, t15909, uint32_t(4)); });
(void)({ const Value t15910[] = {TX(448), Value(3.0), made(SHAPE(219), {G.NM_944, TX(205), Value(1.0), TX(1099), Value(true)}), Value(function(w1166, "", 1, {}, 0))}; call(P14_12051, undefined, t15910, uint32_t(4)); });
(void)({ const Value t15911[] = {TX(1118), Value(3.0), made(SHAPE(169), {listed({TX(210)}), listed({TX(205), TX(218)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1172, "", 1, {}, 0))}; call(P14_12051, undefined, t15911, uint32_t(4)); });
return undefined;
}
// function 29900
Value w1087(const Call& c) { (void)c;   const Value S37_12163 = c.fn->held_()[0];  Value r_12173 = c[0]; 
return ({ const Value t16860 = r_12173; ({ const Value t16861[] = {Value((num(element(get(S37_12163, NM(433), SITE(10852)), 0.0)) - 2.0)), get(r_12173, NM(298), SITE(10853)), made(SHAPE(171), {Value(3.6)})}; invoke(t16860, NM(895), SITE(10854), t16861, uint32_t(3)); }); });
}
// function 30223
static Sleeper g1117(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12245 = c[0]; 
Value w_12246 = ({ const Value t17467 = S37_12245; ({ const Value t17468[] = {TX(683), TX(35)}; invoke(t17467, NM(897), SITE(11270), t17468, uint32_t(2)); }); }); Value t_12247 = ({ const Value t17469 = S37_12245; ({ const Value t17470[] = {({ Obj* t17471 = object(2); copyInto(t17471, ({ const Value t17472 = S37_12245; ({ const Value t17473[] = {TX(1148)}; invoke(t17472, NM(886), SITE(11271), t17473, uint32_t(1)); }); })); t17471->put(NM(181), Value(0.0)); Value{t17471}; }), TX(32)}; invoke(t17469, NM(897), SITE(11272), t17470, uint32_t(2)); }); });
(void)({ const double t17474 = 1.0; set(w_12246, NM(156), Value(t17474), SITE(11273)); t17474; });
(void)(co_await Each{({ const Value t17475 = S37_12245; ({ const Value t17476[] = {({ const Value t17477 = w_12246; ({ const Value t17478[] = {get(S37_12245, NM(0), SITE(11274)), get(S37_12245, NM(298), SITE(11275))}; invoke(t17477, NM(895), SITE(11276), t17478, uint32_t(2)); }); }), ({ const Value t17479 = t_12247; ({ const Value t17480[] = {add(get(S37_12245, NM(0), SITE(11277)), Value(1.2)), get(S37_12245, NM(298), SITE(11278))}; invoke(t17479, NM(895), SITE(11279), t17480, uint32_t(2)); }); })}; invoke(t17475, NM(396), SITE(11280), t17476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17481 = t_12247; ({ const Value t17482[] = {add(get(S37_12245, NM(0), SITE(11281)), Value(0.5)), get(S37_12245, NM(298), SITE(11282)), made(SHAPE(181), {Value(true)})}; invoke(t17481, NM(895), SITE(11283), t17482, uint32_t(3)); }); })});
(void)({ const Value t17483 = S37_12245; ({ const Value t17484[] = {TX(997), Value((-10.0)), w_12246}; invoke(t17483, NM(879), SITE(11284), t17484, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17485 = S37_12245; ({ const Value t17486[] = {({ const Value t17487 = t_12247; ({ const Value t17488[] = {TX(938), Value(1.6), made(SHAPE(173), {Value((-1.0))})}; invoke(t17487, NM(899), SITE(11285), t17488, uint32_t(3)); }); }), ({ const Value t17489 = w_12246; ({ const Value t17490[] = {TX(938), Value(1.6), made(SHAPE(173), {Value(1.0)})}; invoke(t17489, NM(899), SITE(11286), t17490, uint32_t(3)); }); })}; invoke(t17485, NM(396), SITE(11287), t17486, uint32_t(2)); }); })});
if (truthy(({ const Value t17491 = S37_12245; ({ const Value t17492[] = {Value(0.55)}; invoke(t17491, NM(702), SITE(11288), t17492, uint32_t(1)); }); }))) {
{
(void)({ const Value t17493 = S37_12245; ({ const Value t17494[] = {TX(995), Value((-12.0)), w_12246}; invoke(t17493, NM(879), SITE(11289), t17494, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17495 = S37_12245; ({ const Value t17496[] = {({ const Value t17497 = w_12246; ({ const Value t17498[] = {TX(1159), Value(1.0), made(SHAPE(173), {Value(1.0)})}; invoke(t17497, NM(899), SITE(11290), t17498, uint32_t(3)); }); }), ({ const Value t17499 = t_12247; ({ const Value t17500[] = {TX(937), Value(1.0)}; invoke(t17499, NM(899), SITE(11291), t17500, uint32_t(2)); }); })}; invoke(t17495, NM(396), SITE(11292), t17496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17501 = S37_12245; ({ const Value t17502[] = {({ const Value t17503 = w_12246; ({ const Value t17504[] = {TX(1159), Value(1.2), made(SHAPE(173), {Value(1.0)})}; invoke(t17503, NM(899), SITE(11293), t17504, uint32_t(3)); }); }), ({ const Value t17505 = t_12247; ({ const Value t17506[] = {TX(1016), Value(1.6)}; invoke(t17505, NM(899), SITE(11294), t17506, uint32_t(2)); }); })}; invoke(t17501, NM(396), SITE(11295), t17502, uint32_t(2)); }); })});
(void)({ const Value t17507 = S37_12245; ({ const Value t17508[] = {({ const Value t17509 = t_12247; ({ const Value t17510[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t17509, NM(901), SITE(11296), t17510, uint32_t(2)); }); })}; invoke(t17507, NM(86), SITE(11297), t17508, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17511 = w_12246; ({ const Value t17512[] = {TX(697), Value(2.0)}; invoke(t17511, NM(899), SITE(11298), t17512, uint32_t(2)); }); })});
(void)({ const Value t17513 = S37_12245; ({ const Value t17514[] = {TX(976), Value((-14.0)), w_12246}; invoke(t17513, NM(879), SITE(11299), t17514, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17515 = w_12246; ({ const Value t17516[] = {TX(773), Value(3.0)}; invoke(t17515, NM(899), SITE(11300), t17516, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17517 = w_12246; ({ const Value t17518[] = {Value(1.0)}; invoke(t17517, NM(901), SITE(11301), t17518, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t17519 = 0.0; set(w_12246, NM(156), Value(t17519), SITE(11302)); t17519; });
(void)({ const double t17520 = 1.0; set(t_12247, NM(156), Value(t17520), SITE(11303)); t17520; });
Value h4_12248 = ({ const Value t17521 = S37_12245; ({ const Value t17522[] = {({ const Value t17523 = S37_12245; ({ const Value t17524[] = {TX(954), TX(684), TX(770), TX(729)}; invoke(t17523, NM(896), SITE(11304), t17524, uint32_t(4)); }); }), TX(32), get(S37_12245, NM(298), SITE(11305))}; invoke(t17521, NM(897), SITE(11306), t17522, uint32_t(3)); }); }); Value d_12249 = ({ const Value t17530 = ({ const Value t17525 = S37_12245; ({ const Value t17526[] = {Value(0.5)}; invoke(t17525, NM(702), SITE(11307), t17526, uint32_t(1)); }); }); !truthy(t17530) ? t17530 : ({ const Value t17527 = S37_12245; ({ const Value t17528[] = {({ const Value t17529[] = {S37_12245}; call(G.breed_964, undefined, t17529, uint32_t(1)); }), h4_12248}; invoke(t17527, NM(898), SITE(11308), t17528, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t17531 = S37_12245; ({ const Value t17532[] = {({ const Value t17533 = t_12247; ({ const Value t17534[] = {Value((num(element(get(S37_12245, NM(433), SITE(11309)), 1.0)) - 1.0)), get(S37_12245, NM(298), SITE(11310)), made(SHAPE(181), {Value(true)})}; invoke(t17533, NM(895), SITE(11311), t17534, uint32_t(3)); }); }), ({ const Value t17535 = h4_12248; ({ const Value t17536[] = {Value((num(element(get(S37_12245, NM(433), SITE(11312)), 1.0)) - 2.4)), get(S37_12245, NM(298), SITE(11313))}; invoke(t17535, NM(895), SITE(11314), t17536, uint32_t(2)); }); })}; invoke(t17531, NM(396), SITE(11315), t17532, uint32_t(2)); }); })});
if (truthy(d_12249)) {
{
(void)({ const bool t17538 = ({ const bool t17537 = true; set(d_12249, NM(586), Value(t17537), SITE(11316)); t17537; }); set(d_12249, NM(900), Value(t17538), SITE(11317)); t17538; });
(void)({ const Value t17539[] = {S37_12245, d_12249, Value((-8.0))}; call(G.bark_965, undefined, t17539, uint32_t(3)); });
}
}
(void)({ const Value t17540 = S37_12245; ({ const Value t17541[] = {TX(1064), Value((-8.0)), h4_12248}; invoke(t17540, NM(879), SITE(11318), t17541, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17542 = S37_12245; ({ const Value t17543[] = {({ const Value t17544 = t_12247; ({ const Value t17545[] = {TX(1016), Value(2.0)}; invoke(t17544, NM(899), SITE(11319), t17545, uint32_t(2)); }); }), ({ const Value t17546 = h4_12248; ({ const Value t17547[] = {TX(773), Value(2.0)}; invoke(t17546, NM(899), SITE(11320), t17547, uint32_t(2)); }); })}; invoke(t17542, NM(396), SITE(11321), t17543, uint32_t(2)); }); })});
(void)({ const double t17548 = 0.0; set(t_12247, NM(156), Value(t17548), SITE(11322)); t17548; });
(void)({ const double t17549 = 1.0; set(h4_12248, NM(156), Value(t17549), SITE(11323)); t17549; });
(void)({ const Value t17550 = S37_12245; ({ const Value t17551[] = {({ const Value t17552 = t_12247; ({ const Value t17553[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t17552, NM(901), SITE(11324), t17553, uint32_t(2)); }); })}; invoke(t17550, NM(86), SITE(11325), t17551, uint32_t(1)); }); });
if (truthy(d_12249)) {
(void)({ const bool t17555 = ({ const bool t17554 = false; set(d_12249, NM(586), Value(t17554), SITE(11326)); t17554; }); set(d_12249, NM(900), Value(t17555), SITE(11327)); t17555; });
}
(void)(co_await Each{({ const Value t17556 = h4_12248; ({ const Value t17557[] = {add(get(S37_12245, NM(0), SITE(11328)), Value(0.8)), get(S37_12245, NM(298), SITE(11329))}; invoke(t17556, NM(895), SITE(11330), t17557, uint32_t(2)); }); })});
(void)({ const double t17558 = 0.0; set(h4_12248, NM(156), Value(t17558), SITE(11331)); t17558; });
(void)({ const double t17559 = 1.0; set(w_12246, NM(156), Value(t17559), SITE(11332)); t17559; });
(void)(co_await Each{({ const Value t17560 = S37_12245; ({ const Value t17561[] = {({ const Value t17562 = w_12246; ({ const Value t17563[] = {TX(1127), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t17562, NM(899), SITE(11333), t17563, uint32_t(3)); }); }), ({ const Value t17564 = h4_12248; ({ const Value t17565[] = {TX(1127), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t17564, NM(899), SITE(11334), t17565, uint32_t(3)); }); })}; invoke(t17560, NM(396), SITE(11335), t17561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17566 = S37_12245; ({ const Value t17567[] = {({ const Value t17568 = w_12246; ({ const Value t17569[] = {Value((-1.0))}; invoke(t17568, NM(901), SITE(11336), t17569, uint32_t(1)); }); }), ({ const Value t17570 = h4_12248; ({ const Value t17571[] = {Value(1.0)}; invoke(t17570, NM(901), SITE(11337), t17571, uint32_t(1)); }); })}; invoke(t17566, NM(396), SITE(11338), t17567, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1117(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1117(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30404
static Sleeper g1137(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_12282 = c.fn->held_()[0]; const Value S37_12280 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17894 = k_12282; ({ const Value t17895[] = {add(element(get(S37_12280, NM(433), SITE(11581)), 1.0), Value(8.0)), get(k_12282, NM(298), SITE(11582)), made(SHAPE(171), {Value(1.35)})}; invoke(t17894, NM(895), SITE(11583), t17895, uint32_t(3)); }); })});
(void)({ const bool t17896 = true; set(k_12282, NM(905), Value(t17896), SITE(11584)); t17896; });
co_return undefined;
}
Value w1137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30829
static Sleeper g1187(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_12392 = c.fn->held_()[0]; const Value q2_12395 = c.fn->held_()[1]; const Value i_12396 = c.fn->held_()[2]; const Value S37_12389 = c.fn->held_()[3]; const Value T4_12391 = c.fn->held_()[4];  
bool flies_12397 = (equal(k_12392, TX(1008)) || equal(k_12392, TX(578))); Value X_12398 = get(q2_12395, NM(0), SITE(12087));
if (flies_12397) {
{
(void)({ const Value t18667 = add(add(X_12398, Value(11.0)), i_12396); set(q2_12395, NM(0), t18667, SITE(12088)); t18667; });
(void)({ const double t18668 = 5.0; set(q2_12395, NM(104), Value(t18668), SITE(12089)); t18668; });
(void)({ const double t18669 = (-1.0); set(q2_12395, NM(121), Value(t18669), SITE(12090)); t18669; });
(void)(co_await Each{({ const Value t18670 = q2_12395; ({ const Value t18671[] = {X_12398, Value(0.0), made(SHAPE(245), {Value(true)})}; invoke(t18670, NM(917), SITE(12091), t18671, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18673 = ({ Value t18672 = add(element(get(S37_12389, NM(433), SITE(12092)), 1.0), Value(1.0)); add(t18672, Value((num(i_12396) * 0.7))); }); set(q2_12395, NM(0), t18673, SITE(12093)); t18673; });
(void)(co_await Each{({ const Value t18674 = q2_12395; ({ const Value t18675[] = {X_12398, get(q2_12395, NM(298), SITE(12094)), made(SHAPE(171), {Value(1.0)})}; invoke(t18674, NM(895), SITE(12095), t18675, uint32_t(3)); }); })});
}
}
{ double n3_12399 = 0.0;
for (; (n3_12399 < 5.0); (n3_12399 = (n3_12399 + 1.0))) {
{
(void)(co_await Each{({ const Value t18677 = q2_12395; ({ const Value t18678[] = {({ Value t18681 = add(get(T4_12391, NM(0), SITE(12096)), Value(1.4)); add(t18681, ({ const Value t18679 = S37_12389; ({ const Value t18680[] = {Value(0.0), Value(1.4)}; invoke(t18679, NM(304), SITE(12097), t18680, uint32_t(2)); }); })); }), Value(({ double t18682 = (G.TZ_920 - 0.5); (t18682 + (num(i_12396) * 0.14)); })), made(SHAPE(171), {Value(0.6)})}; invoke(t18677, NM(895), SITE(12098), t18678, uint32_t(3)); }); })});
(void)({ const double t18683 = 1.0; set(q2_12395, NM(737), Value(t18683), SITE(12099)); t18683; });
(void)(co_await Each{({ const Value t18684 = S37_12389; ({ const Value t18685[] = {({ const Value t18686 = S37_12389; ({ const Value t18687[] = {Value(1.0), Value(2.5)}; invoke(t18686, NM(304), SITE(12100), t18687, uint32_t(2)); }); })}; invoke(t18684, NM(831), SITE(12101), t18685, uint32_t(1)); }); })});
(void)({ const double t18688 = 0.0; set(q2_12395, NM(737), Value(t18688), SITE(12102)); t18688; });
}
} }
if (flies_12397) {
{
(void)(co_await Each{({ const Value t18689 = q2_12395; ({ const Value t18690[] = {add(get(q2_12395, NM(0), SITE(12103)), Value(13.0)), Value(7.0), made(SHAPE(246), {Value(false)})}; invoke(t18689, NM(917), SITE(12104), t18690, uint32_t(3)); }); })});
(void)({ const bool t18691 = true; set(q2_12395, NM(905), Value(t18691), SITE(12105)); t18691; });
}
} else {
(void)(co_await Each{({ const Value t18692 = q2_12395; ({ const Value t18693[] = {Value(1.0), made(SHAPE(171), {Value(1.6)})}; invoke(t18692, NM(901), SITE(12106), t18693, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1187(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1187(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30896
static Sleeper g1192(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12413 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18797 = S37_12413; ({ const Value t18798[] = {Value(0.1)}; invoke(t18797, NM(831), SITE(12170), t18798, uint32_t(1)); }); })});
co_return undefined;
}
Value w1192(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1192(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31019
static Sleeper g1211(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12461 = c[0]; 
Value l_12462 = ({ const Value t19076 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19077[] = {Value(function(w1212, "", 2, {S37_12461}, 2))}; invoke(t19076, NM(41), SITE(12343), t19077, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19078 = S37_12461; ({ Arr* t19079 = array(1); spread(t19079, ({ const Value t19080 = l_12462; ({ const Value t19081[] = {Value(function(w1213, "", 1, {S37_12461}, 2))}; invoke(t19080, NM(41), SITE(12344), t19081, uint32_t(1)); }); })); const Value t19079r = invoke(t19078, NM(396), SITE(12345), t19079->a, uint32_t(t19079->n)); keep(t19079); t19079r; }); })});
for (Walk t19082(listed({TX(741), TX(1051), TX(1065), ({ const Value t19083 = S37_12461; ({ const Value t19084[] = {TX(986), TX(524)}; invoke(t19083, NM(896), SITE(12346), t19084, uint32_t(2)); }); }), TX(741)})); t19082.next();) { Value p_12467 = t19082.now();
(void)(co_await Each{({ const Value t19085 = S37_12461; ({ Arr* t19086 = array(1); spread(t19086, ({ const Value t19087 = l_12462; ({ const Value t19088[] = {Value(function(w1214, "", 2, {p_12467}, 2))}; invoke(t19087, NM(41), SITE(12347), t19088, uint32_t(1)); }); })); const Value t19086r = invoke(t19085, NM(396), SITE(12348), t19086->a, uint32_t(t19086->n)); keep(t19086); t19086r; }); })});
}
(void)({ const Value t19089 = S37_12461; ({ const Value t19090[] = {TX(1045), Value((-23.0)), element(l_12462, 1.0)}; invoke(t19089, NM(879), SITE(12349), t19090, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19091 = S37_12461; ({ Arr* t19092 = array(1); spread(t19092, ({ const Value t19093 = l_12462; ({ const Value t19094[] = {Value(function(w1215, "", 1, {}, 2))}; invoke(t19093, NM(41), SITE(12350), t19094, uint32_t(1)); }); })); const Value t19092r = invoke(t19091, NM(396), SITE(12351), t19092->a, uint32_t(t19092->n)); keep(t19092); t19092r; }); })});
(void)(co_await Each{({ const Value t19095 = S37_12461; ({ Arr* t19096 = array(1); spread(t19096, ({ const Value t19097 = l_12462; ({ const Value t19098[] = {Value(function(w1216, "", 1, {}, 2))}; invoke(t19097, NM(41), SITE(12352), t19098, uint32_t(1)); }); })); const Value t19096r = invoke(t19095, NM(396), SITE(12353), t19096->a, uint32_t(t19096->n)); keep(t19096); t19096r; }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31046
Value w1219(const Call& c) { (void)c;     Value a2_12479 = c[0]; 
return ({ const Value t19160 = a2_12479; ({ const Value t19161[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t19160, NM(901), SITE(12391), t19161, uint32_t(2)); }); });
}
// function 31153
static Sleeper g1234(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12515 = c[0]; 
Value a2_12516 = ({ const Value t19370 = S37_12515; ({ const Value t19371[] = {({ const Value t19372 = S37_12515; ({ const Value t19373[] = {TX(684), TX(729), TX(700)}; invoke(t19372, NM(896), SITE(12533), t19373, uint32_t(3)); }); }), TX(32)}; invoke(t19370, NM(897), SITE(12534), t19371, uint32_t(2)); }); });
(void)({ const Value t19374 = TX(1161); set(a2_12516, NM(10), t19374, SITE(12535)); t19374; });
(void)(co_await Each{({ const Value t19375 = a2_12516; ({ const Value t19376[] = {get(S37_12515, NM(0), SITE(12536)), get(S37_12515, NM(298), SITE(12537))}; invoke(t19375, NM(895), SITE(12538), t19376, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19377 = a2_12516; ({ const Value t19378[] = {TX(318), Value(2.0)}; invoke(t19377, NM(899), SITE(12539), t19378, uint32_t(2)); }); })});
(void)({ const Value t19379 = ({ 0.0; undefined; }); set(a2_12516, NM(10), t19379, SITE(12540)); t19379; });
Value c2_12517 = ({ const Value t19380 = S37_12515; ({ const Value t19381[] = {TX(1017), get(S37_12515, NM(0), SITE(12541)), add(get(S37_12515, NM(298), SITE(12542)), Value(0.04))}; invoke(t19380, NM(904), SITE(12543), t19381, uint32_t(3)); }); }); Value g_12518 = ({ const Value t19382 = S37_12515; ({ const Value t19383[] = {TX(1240), add(get(S37_12515, NM(0), SITE(12544)), Value(1.0)), get(S37_12515, NM(298), SITE(12545))}; invoke(t19382, NM(904), SITE(12546), t19383, uint32_t(3)); }); }); Value k_12519 = ({ const Value t19384 = S37_12515; ({ const Value t19385[] = {TX(774), add(get(S37_12515, NM(0), SITE(12547)), Value(1.0)), Value((num(get(S37_12515, NM(298), SITE(12548))) - 0.04)), made(SHAPE(221), {Value(0.8), Value(0.16)})}; invoke(t19384, NM(904), SITE(12549), t19385, uint32_t(4)); }); });
(void)({ const double t19386 = 1.0; set(a2_12516, NM(121), Value(t19386), SITE(12550)); t19386; });
(void)({ const Value t19387 = TX(877); set(a2_12516, NM(574), t19387, SITE(12551)); t19387; });
{ double i_12520 = 0.0;
for (; ({ double t19391 = i_12520; less(Value(t19391), ({ const Value t19389 = S37_12515; ({ const Value t19390[] = {Value(5.0), Value(7.0)}; invoke(t19389, NM(896), SITE(12552), t19390, uint32_t(2)); }); }), 0); }); (i_12520 = (i_12520 + 1.0))) {
(void)(co_await Each{({ const Value t19392 = a2_12516; ({ const Value t19393[] = {({ const Value t19394 = S37_12515; ({ const Value t19395[] = {TX(877), TX(1179), TX(1020), TX(877)}; invoke(t19394, NM(896), SITE(12553), t19395, uint32_t(4)); }); }), ({ const Value t19396 = S37_12515; ({ const Value t19397[] = {Value(5.0), Value(10.0)}; invoke(t19396, NM(304), SITE(12554), t19397, uint32_t(2)); }); }), made(SHAPE(97), {({ const Value t19398 = S37_12515; ({ const Value t19399[] = {TX(638), ({ 0.0; undefined; }), TX(688)}; invoke(t19398, NM(896), SITE(12555), t19399, uint32_t(3)); }); }), TX(1180)})}; invoke(t19392, NM(899), SITE(12556), t19393, uint32_t(3)); }); })});
} }
(void)({ const double t19400 = 0.0; set(a2_12516, NM(574), Value(t19400), SITE(12557)); t19400; });
(void)({ const bool t19401 = true; set(k_12519, NM(905), Value(t19401), SITE(12558)); t19401; });
(void)(co_await Each{({ const Value t19402 = a2_12516; ({ const Value t19403[] = {TX(318), Value(3.0)}; invoke(t19402, NM(899), SITE(12559), t19403, uint32_t(2)); }); })});
(void)({ const bool t19405 = ({ const bool t19404 = true; set(g_12518, NM(905), Value(t19404), SITE(12560)); t19404; }); set(c2_12517, NM(905), Value(t19405), SITE(12561)); t19405; });
(void)(co_await Each{({ const Value t19406 = a2_12516; ({ const Value t19407[] = {Value(1.0)}; invoke(t19406, NM(901), SITE(12562), t19407, uint32_t(1)); }); })});
co_return undefined;
}
Value w1234(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1234(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 31909
static Sleeper g1311(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12767 = c[0]; Value a2_12768 = c[1]; Value secs_12769 = c[2]; 
if (equal(({ Value t21009; t21009 = ({ const Value t21011 = ({ const Value t21010 = get(S37_12767, NM(848), SITE(13592)); if (t21010.none()) goto L21008; get(t21010, NM(916), SITE(13593)); }); if (t21011.none()) goto L21008; get(t21011, NM(287), SITE(13594)); }); L21008: t21009; }), TX(210))) {
{
(void)(co_await Each{({ const Value t21012 = a2_12768; ({ const Value t21013[] = {TX(686), secs_12769, made(SHAPE(94), {TX(638)})}; invoke(t21012, NM(899), SITE(13595), t21013, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21014 = S37_12767; ({ const Value t21015[] = {TX(434), Value((-28.0)), a2_12768}; invoke(t21014, NM(879), SITE(13596), t21015, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21016 = a2_12768; ({ const Value t21017[] = {TX(774), secs_12769, made(SHAPE(94), {TX(775)})}; invoke(t21016, NM(899), SITE(13597), t21017, uint32_t(3)); }); })});
if (truthy(({ const Value t21018 = S37_12767; ({ const Value t21019[] = {Value(0.25)}; invoke(t21018, NM(702), SITE(13598), t21019, uint32_t(1)); }); }))) {
{
(void)({ const Value t21020 = S37_12767; ({ const Value t21021[] = {TX(720), Value((-20.0)), a2_12768}; invoke(t21020, NM(879), SITE(13599), t21021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21022 = a2_12768; ({ const Value t21023[] = {TX(720), Value(1.6)}; invoke(t21022, NM(899), SITE(13600), t21023, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21024 = a2_12768; ({ const Value t21025[] = {TX(776), Value(0.9)}; invoke(t21024, NM(899), SITE(13601), t21025, uint32_t(2)); }); })});
co_return undefined;
}
Value w1311(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1311(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33480
static Sleeper g1366(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12962 = c[0]; 
Value t_12963 = ({ const Value t22201 = S37_12962; ({ const Value t22202[] = {TX(897), TX(35)}; invoke(t22201, NM(897), SITE(14373), t22202, uint32_t(2)); }); }); Value l_12964 = ({ const Value t22203[] = {S37_12962, listed({TX(684), TX(923), TX(683)}), Value(3.0)}; call(G.group4_972, undefined, t22203, uint32_t(3)); });
(void)({ const Value t22204 = ({ 0.0; undefined; }); set(t_12963, NM(10), t22204, SITE(14374)); t22204; });
(void)({ const Value t22205 = TX(1344); set(t_12963, NM(145), t22205, SITE(14375)); t22205; });
(void)({ const Value t22206 = l_12964; ({ const Value t22207[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t22206, NM(12), SITE(14376), t22207, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22208 = S37_12962; ({ Arr* t22209 = array(2); t22209->push(({ const Value t22210 = t_12963; ({ const Value t22211[] = {add(get(S37_12962, NM(0), SITE(14377)), Value(2.2)), get(S37_12962, NM(298), SITE(14378))}; invoke(t22210, NM(895), SITE(14379), t22211, uint32_t(2)); }); })); spread(t22209, ({ const Value t22212 = l_12964; ({ const Value t22213[] = {Value(function(w1368, "", 2, {S37_12962}, 2))}; invoke(t22212, NM(41), SITE(14380), t22213, uint32_t(1)); }); })); const Value t22209r = invoke(t22208, NM(396), SITE(14381), t22209->a, uint32_t(t22209->n)); keep(t22209); t22209r; }); })});
(void)({ const double t22214 = (-1.0); set(t_12963, NM(121), Value(t22214), SITE(14382)); t22214; });
(void)({ const Value t22215 = l_12964; ({ const Value t22216[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t22215, NM(12), SITE(14383), t22216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22217 = S37_12962; ({ Arr* t22218 = array(2); t22218->push(({ const Value t22219 = t_12963; ({ const Value t22220[] = {TX(215), Value(4.0)}; invoke(t22219, NM(899), SITE(14384), t22220, uint32_t(2)); }); })); spread(t22218, ({ const Value t22221 = l_12964; ({ const Value t22222[] = {Value(function(w1370, "", 1, {}, 2))}; invoke(t22221, NM(41), SITE(14385), t22222, uint32_t(1)); }); })); const Value t22218r = invoke(t22217, NM(396), SITE(14386), t22218->a, uint32_t(t22218->n)); keep(t22218); t22218r; }); })});
(void)(co_await Each{({ const Value t22223[] = {S37_12962, t_12963, add(get(S37_12962, NM(0), SITE(14387)), Value(0.6)), Value(0.12)}; call(G.bound_5351, undefined, t22223, uint32_t(4)); })});
(void)({ const double t22224 = (-1.0); set(t_12963, NM(121), Value(t22224), SITE(14388)); t22224; });
for (Walk t22225(l_12964); t22225.next();) { Value a2_12970 = t22225.now();
{
Value x_12971 = get(a2_12970, NM(0), SITE(14389));
(void)(co_await Each{({ const Value t22226[] = {S37_12962, a2_12970, add(x_12971, Value(1.6)), ({ const Value t22227 = S37_12962; ({ const Value t22228[] = {Value(0.3), Value(0.9)}; invoke(t22227, NM(304), SITE(14390), t22228, uint32_t(2)); }); })}; call(G.bound_5351, undefined, t22226, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22229 = a2_12970; ({ const Value t22230[] = {({ const Value t22231 = S37_12962; ({ const Value t22232[] = {TX(826), TX(937), TX(742)}; invoke(t22231, NM(896), SITE(14391), t22232, uint32_t(3)); }); }), Value(1.6)}; invoke(t22229, NM(899), SITE(14392), t22230, uint32_t(2)); }); })});
(void)({ const double t22233 = (-1.0); set(a2_12970, NM(121), Value(t22233), SITE(14393)); t22233; });
(void)(co_await Each{({ const Value t22234 = a2_12970; ({ const Value t22235[] = {x_12971, get(S37_12962, NM(298), SITE(14394))}; invoke(t22234, NM(895), SITE(14395), t22235, uint32_t(2)); }); })});
(void)({ const double t22236 = 1.0; set(a2_12970, NM(121), Value(t22236), SITE(14396)); t22236; });
}
}
(void)({ const Value t22237 = S37_12962; ({ const Value t22238[] = {TX(743), Value((-20.0)), element(l_12964, 0.0)}; invoke(t22237, NM(879), SITE(14397), t22238, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22239 = S37_12962; ({ Arr* t22240 = array(2); t22240->push(({ const Value t22241 = t_12963; ({ const Value t22242[] = {TX(827), Value(2.0)}; invoke(t22241, NM(899), SITE(14398), t22242, uint32_t(2)); }); })); spread(t22240, ({ const Value t22243 = l_12964; ({ const Value t22244[] = {Value(function(w1371, "", 1, {}, 2))}; invoke(t22243, NM(41), SITE(14399), t22244, uint32_t(1)); }); })); const Value t22240r = invoke(t22239, NM(396), SITE(14400), t22240->a, uint32_t(t22240->n)); keep(t22240); t22240r; }); })});
(void)(co_await Each{({ const Value t22245 = S37_12962; ({ Arr* t22246 = array(2); t22246->push(({ const Value t22247 = t_12963; ({ const Value t22248[] = {Value(1.0)}; invoke(t22247, NM(901), SITE(14401), t22248, uint32_t(1)); }); })); spread(t22246, ({ const Value t22249 = l_12964; ({ const Value t22250[] = {Value(function(w1372, "", 1, {}, 2))}; invoke(t22249, NM(41), SITE(14402), t22250, uint32_t(1)); }); })); const Value t22246r = invoke(t22245, NM(396), SITE(14403), t22246->a, uint32_t(t22246->n)); keep(t22246); t22246r; }); })});
co_return undefined;
}
Value w1366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36179
Value w1432(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13267 = c.fn->held_()[0]; const double ph_13278 = num(c.fn->held_()[1]); const double S37_13277 = num(c.fn->held_()[2]); const Value k_13268 = c.fn->held_()[3]; const Value duty_13279 = c.fn->held_()[4]; const bool moving_13274 = truthy(c.fn->held_()[5]); const Value run9_13275 = c.fn->held_()[6]; const Value legs_13283 = c.fn->held_()[7]; const Value gait_13276 = c.fn->held_()[8]; const Value lift6_13281 = c.fn->held_()[9];  const Value t23126 = listOf(c[0]); Value X_13295 = element(t23126, 0.0); Value H5_13296 = element(t23126, 1.0); Value T4_13297 = element(t23126, 2.0); Value t_13298 = element(t23126, 3.0); Value i_13299 = c[1]; 
if (truthy(get(q2_13267, NM(975), SITE(15138)))) {
{
double u2_13306 = (ph_13278 + (truthy(i_13299) ? 0.5 : 0.0)); double A4_13307 = (((S37_13277 / num(k_13268)) * num(duty_13279)) / 2.0); const Value t23128 = listOf((moving_13274 ? ({ const Value t23127[] = {Value(u2_13306), duty_13279, Value(A4_13307), Value((num(H5_13296) * (truthy(run9_13275) ? 0.42 : 0.2)))}; call(G.foot2_1040, undefined, t23127, uint32_t(4)); }) : listed({Value((truthy(i_13299) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_13308 = element(t23128, 0.0); Value up7_13309 = element(t23128, 1.0); double kx2_13310 = ({ Value t23129 = add(X_13295, Value((num(fx3_13308) * 0.35))); (num(t23129) - (num(H5_13296) * (0.1 + (less(up7_13309, Value(0.0), 1) ? ((0.55 * num(up7_13309)) / num(H5_13296)) : 0.0)))); }); double ky2_13311 = ({ Value t23131 = add(up7_13309, Value((num(H5_13296) * 0.34))); Jmax(num(t23131), ({ double t23130 = (num(H5_13296) * 0.5); (t23130 + (num(up7_13309) * 0.35)); })); });
(void)({ const Value t23132 = legs_13283; ({ const Value t23133[] = {listed({i_13299, listed({listed({Value((num(X_13295) - 0.02)), add(H5_13296, Value(0.04)), T4_13297}), listed({({ Value t23134 = add(X_13295, Value(((kx2_13310 - num(X_13295)) * 0.45))); add(t23134, Value((num(H5_13296) * 0.07))); }), Value((num(add(H5_13296, Value(ky2_13311))) / 2.0)), Value((num(T4_13297) * 0.6))}), listed({Value(kx2_13310), Value(ky2_13311), Value((num(t_13298) * 1.25))}), listed({add(X_13295, fx3_13308), add(up7_13309, Value(0.03)), t_13298}), listed({({ Value t23135 = add(X_13295, fx3_13308); add(t23135, Value((truthy(get(q2_13267, NM(492), SITE(15139))) ? 0.16 : 0.07))); }), add(up7_13309, Value(0.012)), Value((num(t_13298) * 0.5))})})})}; invoke(t23132, NM(5), SITE(15140), t23133, uint32_t(1)); }); });
return undefined;
}
}
Value u_13300 = add(Value(ph_13278), element(element(G.STEP4_1033, gait_13276), i_13299)); bool hind_13301 = less(i_13299, Value(2.0), 0); double A3_13302 = ({ double t23136 = (((S37_13277 / num(k_13268)) * num(duty_13279)) / 2.0); Jmin(t23136, (num(H5_13296) * (truthy(run9_13275) ? 0.62 : 0.42))); }); const Value t23140 = listOf(((moving_13274 && less(lift6_13281, Value(0.02), 0)) ? ({ const Value t23137[] = {u_13300, duty_13279, Value(A3_13302), Value((num(H5_13296) * (truthy(run9_13275) ? 0.34 : (truthy(get(q2_13267, NM(977), SITE(15141))) ? 0.1 : 0.16))))}; call(G.foot2_1040, undefined, t23137, uint32_t(4)); }) : listed({Value((hind_13301 ? ({ double t23138 = ((-0.05) * num(H5_13296)); (t23138 - (num(lift6_13281) * 0.1)); }) : ({ double t23139 = (0.03 * num(H5_13296)); (t23139 + (num(lift6_13281) * 0.06)); }))), Value(0.0)}))); Value fx2_13303 = element(t23140, 0.0); Value up6_13304 = element(t23140, 1.0); double b_13305 = (num(up6_13304) / num(H5_13296));
if (truthy(get(q2_13267, NM(977), SITE(15142)))) {
{
(void)({ const Value t23141 = legs_13283; ({ const Value t23142[] = {listed({i_13299, listed({listed({X_13295, H5_13296, T4_13297}), listed({({ Value t23144 = ({ Value t23143 = add(X_13295, Value((num(fx2_13303) * 0.5))); add(t23143, Value(((hind_13301 ? 0.03 : (-0.02)) * num(H5_13296)))); }); add(t23144, Value(((b_13305 * (hind_13301 ? 0.1 : 0.5)) * num(H5_13296)))); }), Value(({ double t23145 = (num(H5_13296) * 0.52); (t23145 + (num(up6_13304) * 0.6)); })), Value((num(add(T4_13297, t_13298)) / 2.0))}), listed({add(X_13295, fx2_13303), add(up6_13304, Value((0.1 * num(H5_13296)))), t_13298}), listed({add(add(X_13295, fx2_13303), Value(0.02)), up6_13304, Value((num(t_13298) * 1.12))})})})}; invoke(t23141, NM(5), SITE(15143), t23142, uint32_t(1)); }); });
return undefined;
}
}
if (hind_13301) {
(void)({ const Value t23146 = legs_13283; ({ const Value t23147[] = {listed({i_13299, listed({listed({X_13295, H5_13296, T4_13297}), listed({({ Value t23148 = add(X_13295, Value((num(fx2_13303) * 0.4))); add(t23148, Value((num(H5_13296) * 0.05))); }), Value(({ double t23149 = (num(H5_13296) * 0.7); (t23149 + (num(up6_13304) * 0.3)); })), Value((num(T4_13297) * 0.72))}), listed({Value(({ Value t23150 = add(X_13295, Value((num(fx2_13303) * 0.72))); (num(t23150) - (num(H5_13296) * (0.09 + (0.3 * b_13305)))); })), Value(({ double t23151 = (num(H5_13296) * 0.44); (t23151 + (num(up6_13304) * 0.75)); })), Value((num(t_13298) * 1.5))}), listed({Value(({ Value t23152 = add(X_13295, fx2_13303); (num(t23152) - ((num(H5_13296) * 0.02) * b_13305)); })), add(up6_13304, Value((num(H5_13296) * 0.1))), t_13298}), listed({add(add(X_13295, fx2_13303), Value(0.03)), up6_13304, Value((num(t_13298) * 1.25))})})})}; invoke(t23146, NM(5), SITE(15144), t23147, uint32_t(1)); }); });
} else {
(void)({ const Value t23153 = legs_13283; ({ const Value t23154[] = {listed({i_13299, listed({listed({X_13295, H5_13296, T4_13297}), listed({({ Value t23155 = add(X_13295, Value((num(fx2_13303) * 0.42))); add(t23155, Value(((num(H5_13296) * 0.5) * b_13305))); }), Value(({ double t23156 = (num(H5_13296) * 0.5); (t23156 + (num(up6_13304) * 0.62)); })), Value((num(t_13298) * 1.5))}), listed({Value(({ Value t23157 = add(X_13295, fx2_13303); (num(t23157) - ((num(H5_13296) * 0.16) * b_13305)); })), add(up6_13304, Value((num(H5_13296) * 0.11))), t_13298}), listed({add(add(X_13295, fx2_13303), Value(0.03)), up6_13304, Value((num(t_13298) * 1.25))})})})}; invoke(t23153, NM(5), SITE(15145), t23154, uint32_t(1)); }); });
}
return undefined;
}
// function 37623
Value w1465(const Call& c) { (void)c;     Value p_13490 = c[0]; 
return element(p_13490, 0.0);
}
// function 41574
Value w1569(const Call& c) { (void)c;     Value h4_14396 = c[0]; 
return h4_14396;
}
// ink 44118
Value f1712(Value k_15366, Value mixc12_15329, Value WHITE30_15331, Value L2_15330, Value white2_15347) { Globals& G = *now_; 
return (equal(k_15366, TX(21)) ? ({ const Value t27884[] = {f1711(G.YELLOW_1194, mixc12_15329, L2_15330), WHITE30_15331, Value((0.12 * num(get(L2_15330, NM(389), SITE(18464)))))}; call(mixc12_15329, undefined, t27884, uint32_t(3)); }) : (equal(k_15366, TX(1607)) ? f1711(G.ORANGE_1195, mixc12_15329, L2_15330) : white2_15347));
}
// function 44202
Value w1738(const Call& c) { (void)c;   const Value blind_15363 = c.fn->held_()[0]; const Value K0_15443 = c.fn->held_()[1]; const Value S37_15343 = c.fn->held_()[2];  Value q2_15447 = c[0]; Value i_15448 = c[1]; 
return Value(((f1737(q2_15447, K0_15443, S37_15343) && !f1735(q2_15447)) && !truthy(element(blind_15363, i_15448))));
}
// level2 46027
double f1802(double q2_16307) { 
return ((q2_16307 < 0.86) ? 0.0 : ((q2_16307 < 1.2) ? 1.2 : ((q2_16307 < 1.7) ? 1.7 : 2.4)));
}
// function 49096
Value w1864(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16695 = c.fn->held_()[0];  Value r_16919 = c[0]; 
return Value(({ Value t30506 = ({ const Value t30501 = L2_16695; ({ const Value t30502[] = {r_16919, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t30501, NM(84), SITE(19693), t30502, uint32_t(4)); }); }); (num(t30506) * (1.0 - ({ double t30505 = (0.75 * num(({ const Value t30503[] = {get(L2_16695, NM(292), SITE(19694)), Value((0.5 + (num(r_16919) * 0.3))), Value((0.6 + (num(r_16919) * 0.3)))}; call(G.ease_27, undefined, t30503, uint32_t(3)); }))); (t30505 * (1.0 - num(({ const Value t30504[] = {get(L2_16695, NM(292), SITE(19695)), Value(4.9), Value(5.0)}; call(G.ease_27, undefined, t30504, uint32_t(3)); })))); }))); }));
}
// pt 52352
Value f2000(double u_18379, double w__18380, Value x_18332, double K_18375, double S37_18374, double m3_18327, Value y_18333) { 
return listed({add(x_18332, Value((((u_18379 * K_18375) - (w__18380 * S37_18374)) * m3_18327))), Value((num(y_18333) - (((4.0 + (u_18379 * S37_18374)) + (w__18380 * K_18375)) * m3_18327)))});
}
// toSun 50158
Value f2107(Value x_19148, Box* sunX_17205, Box* w_17172) { Globals& G = *now_; 
return ({ const Value t36914[] = {Value(({ double t36915 = (num(sunX_17205->v) - num(x_19148)); (t36915 / (num(w_17172->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t36914, uint32_t(3)); });
}
// function 53489
Value w2199(const Call& c) { (void)c;   const Value laneZ3_17400 = c.fn->held_()[0]; Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_17169 = c.fn->held_()[2]; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17168 = c.fn->held_()[6]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_17174 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_17228 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore_17227 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT7_17223 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_17226 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value st4_17170 = c.fn->held_()[35]; Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye3_17192 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_17171 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17207 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value o_19520 = c[0]; 
return listed({f2198(o_19520, world_17169), Value(function(w2200, "", 0, {Value(reinterpret_cast<uint64_t>(ride4_17403), 0), o_19520, laneZ3_17400, world_17169, Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(mo_17174), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(need3_17228), 0), Value(reinterpret_cast<uint64_t>(bore_17227), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17223), 0), Value(reinterpret_cast<uint64_t>(onGround_17226), 0), Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0), Value(reinterpret_cast<uint64_t>(eye3_17192), 0), Value(reinterpret_cast<uint64_t>(note2_17265), 0), Value(reinterpret_cast<uint64_t>(rests_17171), 0), Value(reinterpret_cast<uint64_t>(facing_17207), 0), Value(reinterpret_cast<uint64_t>(w_17172), 0)}, 2))});
}
// function 60038
Value w2491(const Call& c) { (void)c;   const Value K_21815 = c.fn->held_()[0];  Value q2_21834 = c[0]; 
return ({ const Value t42069 = get(K_21815, NM(308), SITE(26571)); ({ const Value t42070[] = {q2_21834}; invoke(t42069, NM(481), SITE(26572), t42070, uint32_t(1)); }); });
}
// up6 60088
Value f2503(double d_21905, double H5_21850, Value a0_21873, Value b0_21874) { 
return Value(function(w2504, "", 1, {Value(d_21905), Value(H5_21850), a0_21873, b0_21874}, 2));
}
// greenboard 60149
Value f2507(Value K_21927, Value P14_21928, double a2_21929, double b_21930, double w_21931, double h4_21932, double X_21933, Value two6_21934) { Globals& G = *now_; if (missing(two6_21934)) two6_21934 = Value(false); 
Value f3_21935 = ({ const Value t42279[] = {K_21927}; call(G.near6_1563, undefined, t42279, uint32_t(1)); }); Value q2_21936 = ({ const Value t42280[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_21935, undefined, t42280, uint32_t(1)); }); double k_21937 = std::fabs(Jround((X_21933 / 119.0))); Value ink_21938 = ({ const Value t42281 = K_21927; ({ const Value t42282[] = {({ const Value t42283 = K_21927; ({ const Value t42284[] = {({ const Value t42285 = get(K_21927, NM(97), SITE(26653)); ({ const Value t42286[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t42285, NM(393), SITE(26654), t42286, uint32_t(1)); }); }), G.WHITE12_1632, Value((0.5 * num(({ const Value t42287[] = {K_21927}; call(G.eve_1652, undefined, t42287, uint32_t(1)); }))))}; invoke(t42283, NM(360), SITE(26655), t42284, uint32_t(3)); }); }), Value(0.97)}; invoke(t42281, NM(359), SITE(26656), t42282, uint32_t(2)); }); });
(void)({ const Value t42288 = P14_21928; ({ const Value t42289[] = {Value(a2_21929), Value(b_21930), Value(w_21931), Value(h4_21932), q2_21936}; invoke(t42288, NM(259), SITE(26657), t42289, uint32_t(5)); }); });
(void)({ const Value t42290 = P14_21928; ({ const Value t42291[] = {listed({listed({listed({Value((a2_21929 + 0.12)), Value((b_21930 + 0.12))}), listed({Value(((a2_21929 + w_21931) - 0.12)), Value((b_21930 + 0.12))}), listed({Value(((a2_21929 + w_21931) - 0.12)), Value(((b_21930 + h4_21932) - 0.12))}), listed({Value((a2_21929 + 0.12)), Value(((b_21930 + h4_21932) - 0.12))}), listed({Value((a2_21929 + 0.12)), Value((b_21930 + 0.12))})})}), ink_21938, Value(Jmax(0.8, (0.05 * num(get(P14_21928, NM(361), SITE(26658))))))}; invoke(t42290, NM(372), SITE(26659), t42291, uint32_t(3)); }); });
Value n3_21939 = element(G.EXITS_1738, Jmod(k_21937, 12.0));
(void)({ const Value t42292 = P14_21928; ({ const Value t42293[] = {n3_21939, Value((a2_21929 + (w_21931 * 0.56))), Value((b_21930 + (h4_21932 * (truthy(two6_21934) ? 0.56 : 0.42)))), Value(Jmin((h4_21932 * 0.4), ((w_21931 * 0.62) / num(lengthOf(n3_21939, SITE(26660)))))), ink_21938}; invoke(t42292, NM(60), SITE(26661), t42293, uint32_t(5)); }); });
if (truthy(two6_21934)) {
(void)({ const Value t42294 = P14_21928; ({ const Value t42295[] = {element(G.EXITS_1738, Jmod((k_21937 + 5.0), 12.0)), Value((a2_21929 + (w_21931 * 0.56))), Value((b_21930 + (h4_21932 * 0.14))), Value(Jmin((h4_21932 * 0.3), ((w_21931 * 0.5) / 3.0))), ink_21938}; invoke(t42294, NM(60), SITE(26662), t42295, uint32_t(5)); }); });
}
(void)({ const Value t42296 = P14_21928; ({ const Value t42297[] = {Value((a2_21929 + 0.3)), Value((b_21930 + (h4_21932 * 0.62))), Value((w_21931 * 0.16)), Value((h4_21932 * 0.24)), ({ const Value t42298 = K_21927; ({ const Value t42299[] = {({ const Value t42300 = get(K_21927, NM(97), SITE(26663)); ({ const Value t42301[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t42300, NM(393), SITE(26664), t42301, uint32_t(1)); }); })}; invoke(t42298, NM(359), SITE(26665), t42299, uint32_t(1)); }); })}; invoke(t42296, NM(259), SITE(26666), t42297, uint32_t(5)); }); });
(void)({ const Value t42302 = P14_21928; ({ const Value t42303[] = {Value(toStr(Value((Jmod(k_21937, 28.0) + 1.0)))), Value(((a2_21929 + 0.3) + (w_21931 * 0.08))), Value((b_21930 + (h4_21932 * 0.66))), Value((h4_21932 * 0.18)), ({ const Value t42304 = K_21927; ({ const Value t42305[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t42304, NM(359), SITE(26667), t42305, uint32_t(1)); }); })}; invoke(t42302, NM(60), SITE(26668), t42303, uint32_t(5)); }); });
(void)({ const Value t42306 = P14_21928; ({ const Value t42307[] = {listed({listed({Value((a2_21929 + (w_21931 * 0.1))), Value((b_21930 + (h4_21932 * 0.14)))}), listed({Value((a2_21929 + (w_21931 * 0.1))), Value((b_21930 + (h4_21932 * 0.34)))}), listed({Value((a2_21929 + (w_21931 * 0.06))), Value((b_21930 + (h4_21932 * 0.34)))}), listed({Value((a2_21929 + (w_21931 * 0.12))), Value((b_21930 + (h4_21932 * 0.5)))}), listed({Value((a2_21929 + (w_21931 * 0.18))), Value((b_21930 + (h4_21932 * 0.34)))}), listed({Value((a2_21929 + (w_21931 * 0.14))), Value((b_21930 + (h4_21932 * 0.34)))}), listed({Value((a2_21929 + (w_21931 * 0.14))), Value((b_21930 + (h4_21932 * 0.14)))})}), ink_21938, Value(false)}; invoke(t42306, NM(129), SITE(26669), t42307, uint32_t(3)); }); });
return undefined;
}
// function 60858
Value w2546(const Call& c) { (void)c;   const Value id_22237 = c.fn->held_()[0];  Value q2_22238 = c[0]; 
return Value(equal(get(q2_22238, NM(1), SITE(27367)), id_22237));
}
// r 62866
Value f2621(Value n3_22818, Value Q_22797, double key7_22802, Box* i_22809) { Globals& G = *now_; 
return ({ const Value t44315[] = {add(get(Q_22797, NM(296), SITE(28057)), Value(key7_22802)), add(Value(7320.0), n3_22818), i_22809->v}; call(G.hash_28, undefined, t44315, uint32_t(3)); });
}
Value w2621(const Call& c) { (void)c; const Value Q_22797 = c.fn->held_()[0]; const double key7_22802 = num(c.fn->held_()[1]); Box* i_22809 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2621(c[0], Q_22797, key7_22802, i_22809)); }
// function 62910
Value w2624(const Call& c) { (void)c;     Value v_22844 = c[0]; 
return Value((num(v_22844) * 0.55));
}
// fb2 64501
double f2806(double k_23892, double x_23893, double y_23894, Value sd_23885) { Globals& G = *now_; 
double v_23895 = 0.0; double a2_23896 = 0.55;
{ double o_23897 = 0.0;
for (; (o_23897 < 4.0); (o_23897 = (o_23897 + 1.0))) {
{
double q3_23898 = Jpow(2.0, o_23897); double u_23899 = ((std::cos(x_23893) * 2.1) * q3_23898); double z_23900 = ((std::sin(x_23893) * 2.1) * q3_23898);
(void)(v_23895 = ({ double t46922 = v_23895; (t46922 + (({ double t46921 = a2_23896; (t46921 * num(({ Value t46920 = ({ const Value t46918[] = {sd_23885, Value((k_23892 + o_23897)), Value(((u_23899 * 1.7) + ((y_23894 * 2.3) * q3_23898)))}; call(G.noise_29, undefined, t46918, uint32_t(3)); }); add(t46920, ({ const Value t46919[] = {sd_23885, Value(((k_23892 + o_23897) + 9.0)), Value((((z_23900 * 1.9) - ((y_23894 * 1.7) * q3_23898)) + 40.0))}; call(G.noise_29, undefined, t46919, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_23896 = (a2_23896 * 0.5));
}
} }
return v_23895;
}
// function 65171
Value w2820(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_24063 = c.fn->held_()[0]; const Value K_24058 = c.fn->held_()[1]; const Value o_24059 = c.fn->held_()[2]; const Value seats2_24066 = c.fn->held_()[3];  Value cc_24073 = c[0]; Value dim6_24074 = c[1]; 
if (less(get(L2_24063, NM(79), SITE(29860)), Value(0.05), 1)) {
{
(void)({ const Value t47195 = ({ const Value t47193 = K_24058; ({ const Value t47194[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L2_24063, NM(79), SITE(29861)))))}; invoke(t47193, NM(359), SITE(29862), t47194, uint32_t(2)); }); }); set(cc_24073, NM(49), t47195, SITE(29863)); t47195; });
if (equal(get(o_24059, NM(88), SITE(29864)), TX(1923))) {
(void)({ const Value t47196 = cc_24073; ({ const Value t47197[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t47196, NM(73), SITE(29865), t47197, uint32_t(4)); }); });
} else {
if (equal(get(o_24059, NM(88), SITE(29866)), TX(1924))) {
for (Walk t47198(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t47198.next();) { Value x_24076 = t47198.now();
(void)({ const Value t47199 = cc_24073; ({ const Value t47200[] = {x_24076, Value(1.9), Value(1.4), Value(0.9)}; invoke(t47199, NM(73), SITE(29867), t47200, uint32_t(4)); }); });
}
} else {
(void)({ const Value t47201 = cc_24073; ({ const Value t47202[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t47201, NM(73), SITE(29868), t47202, uint32_t(4)); }); });
}
}
}
}
Value w_24075 = get(cc_24073, NM(147), SITE(29869));
{ Box* i_24077 = box(Value(0.0));
for (bool t47203 = false;; t47203 = true) { if (t47203) { i_24077 = box(i_24077->v); (i_24077->v = Value((num(i_24077->v) + 1.0)));
 } if (!({ Value t47204 = i_24077->v; less(t47204, lengthOf(seats2_24066, SITE(29870)), 0); })) break;
{

if (({ Value t47205 = f2821(0.0, o_24059, i_24077); less(t47205, Value((equal(get(o_24059, NM(88), SITE(29871)), TX(1923)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_24079 = element(seats2_24066, i_24077->v); double up6_24080 = (equal(get(o_24059, NM(88), SITE(29873)), TX(1923)) ? (((std::fabs(num(add(x_24079, Value(2.6)))) < 0.1) || (std::fabs((num(x_24079) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_24059, NM(88), SITE(29872)), TX(1924)) ? 0.52 : (-0.5))); double foot7_24081 = (equal(get(o_24059, NM(88), SITE(29874)), TX(1924)) ? 1.92 : (1.2 + ((up6_24080 < 0.0) ? (up6_24080 + 0.3) : 0.0))); double y_24082 = (1.62 + up6_24080);
(void)({ const Value t47208 = ({ const Value t47206[] = {({ Value t47207 = G.COATS3_1946; element(t47207, double(i32((num(f2821(1.0, o_24059, i_24077)) * 5.0)) | i32(0.0))); })}; call(dim6_24074, undefined, t47206, uint32_t(1)); }); set(cc_24073, NM(49), t47208, SITE(29875)); t47208; });
(void)({ const Value t47209 = cc_24073; invoke(t47209, NM(148), SITE(29876), nullptr, uint32_t(0)); });
(void)({ const Value t47210 = cc_24073; ({ const Value t47211[] = {Value((num(x_24079) - 0.24)), Value(foot7_24081)}; invoke(t47210, NM(149), SITE(29877), t47211, uint32_t(2)); }); });
(void)({ const Value t47212 = cc_24073; ({ const Value t47213[] = {Value((num(x_24079) - 0.24)), Value((y_24082 + 0.1)), x_24079, Value((y_24082 + 0.12))}; invoke(t47212, NM(157), SITE(29878), t47213, uint32_t(4)); }); });
(void)({ const Value t47214 = cc_24073; ({ const Value t47215[] = {add(x_24079, Value(0.24)), Value((y_24082 + 0.1)), add(x_24079, Value(0.24)), Value(foot7_24081)}; invoke(t47214, NM(157), SITE(29879), t47215, uint32_t(4)); }); });
(void)({ const Value t47216 = cc_24073; invoke(t47216, NM(74), SITE(29880), nullptr, uint32_t(0)); });
(void)({ const Value t47217 = cc_24073; invoke(t47217, NM(148), SITE(29881), nullptr, uint32_t(0)); });
(void)({ const Value t47218 = cc_24073; ({ const Value t47219[] = {add(x_24079, Value(0.02)), Value((y_24082 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU40_1943)}; invoke(t47218, NM(162), SITE(29882), t47219, uint32_t(5)); }); });
(void)({ const Value t47222 = ({ const Value t47220[] = {({ Value t47221 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t47221, double(i32((num(f2821(2.0, o_24059, i_24077)) * 3.0)) | i32(0.0))); })}; call(dim6_24074, undefined, t47220, uint32_t(1)); }); set(cc_24073, NM(49), t47222, SITE(29883)); t47222; });
(void)({ const Value t47223 = cc_24073; invoke(t47223, NM(74), SITE(29884), nullptr, uint32_t(0)); });
(void)({ const Value t47224 = cc_24073; invoke(t47224, NM(148), SITE(29885), nullptr, uint32_t(0)); });
(void)({ const Value t47225 = cc_24073; ({ const Value t47226[] = {Value((num(x_24079) - 0.02)), Value((y_24082 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t47225, NM(162), SITE(29886), t47226, uint32_t(5)); }); });
(void)({ const Value t47228 = ({ Value t47227 = G.HEADS_1945; element(t47227, double(i32((num(f2821(3.0, o_24059, i_24077)) * 5.0)) | i32(0.0))); }); set(cc_24073, NM(49), t47228, SITE(29887)); t47228; });
(void)({ const Value t47229 = cc_24073; const Value t47231 = get(t47229, NM(72), SITE(29888)); const double t47232 = (num(t47231) * (1.0 - (0.5 * num(get(L2_24063, NM(79), SITE(29889)))))); set(t47229, NM(72), Value(t47232), SITE(29890)); t47232; });
(void)({ const Value t47233 = cc_24073; invoke(t47233, NM(74), SITE(29891), nullptr, uint32_t(0)); });
(void)({ const Value t47234 = cc_24073; const Value t47236 = get(t47234, NM(72), SITE(29892)); const double t47237 = (num(t47236) / (1.0 - (0.5 * num(get(L2_24063, NM(79), SITE(29893)))))); set(t47234, NM(72), Value(t47237), SITE(29894)); t47237; });
}
} }
(void)({ const Value t47238 = w_24075; set(cc_24073, NM(147), t47238, SITE(29895)); t47238; });
return undefined;
}
// over6 65739
Value f2836(Value K_24196, Value n3_24197, Value z_24198, Value i0_24199, Value N8_24200, Value x02_24201, Value dx_24202, Value SP_24203, Value Y_24204) { Globals& G = *now_; 
const Value t47569 = K_24196; needObject(t47569); Value c2_24205 = get(t47569, NM(127), SITE(30083)); Value L2_24206 = get(t47569, NM(97), SITE(30084)); Value world_24207 = get(t47569, NM(308), SITE(30085)); Value f3_24208 = get(t47569, NM(101), SITE(30086)); Value dz_24209 = get(t47569, NM(409), SITE(30087)); Value PX_24210 = get(t47569, NM(419), SITE(30088)); Value PY_24211 = get(t47569, NM(420), SITE(30089)); Value css11_24212 = get(t47569, NM(359), SITE(30090)); Value mixc12_24213 = get(t47569, NM(360), SITE(30091)); Value right_24214 = get(t47569, NM(422), SITE(30092)); Value box10_24215 = get(t47569, NM(259), SITE(30093)); Value RG_24216 = get(t47569, NM(487), SITE(30094)); Value ra_24217 = get(t47569, NM(488), SITE(30095)); Value rb_24218 = get(t47569, NM(490), SITE(30096)); Value rt_24219 = get(t47569, NM(1446), SITE(30097)); double moon3_24220 = 1.0; Value cold3_24221 = (truthy(get(element(get(K_24196, NM(487), SITE(30102)), ra_24217), NM(405), SITE(30103))) ? Value((truthy(get(element(get(K_24196, NM(487), SITE(30098)), rb_24218), NM(405), SITE(30099))) ? 1.0 : (1.0 - num(rt_24219)))) : (truthy(get(element(get(K_24196, NM(487), SITE(30100)), rb_24218), NM(405), SITE(30101))) ? rt_24219 : Value(0.0))); Value sd_24224 = get(world_24207, NM(296), SITE(30104)); Value z2_24225 = ({ const Value t47571 = ({ Value t47570 = G.Zs_2004; element(t47570, add(n3_24197, Value(1.0))); }); truthy(t47571) ? t47571 : Value(40.0); }); Value ground4_24226 = ({ const Value t47572 = L2_24206; ({ const Value t47573[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t47572, NM(393), SITE(30105), t47573, uint32_t(1)); }); });
if ((less(z_24198, Value(100.0), 3) && less(get(L2_24206, NM(389), SITE(30106)), Value(0.02), 1))) {
{
Value side7_24233 = ({ const Value t47574[] = {Value((num(get(L2_24206, NM(301), SITE(30107))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t47574, uint32_t(3)); }); double S_2_24234 = ({ const double t47575 = Jsign(num(side7_24233)); truthy(t47575) ? t47575 : 1.0; }); double A3_24235 = std::fabs(num(side7_24233));
if ((A3_24235 > 0.05)) {
{
(void)({ const Value t47576 = c2_24205; invoke(t47576, NM(148), SITE(30108), nullptr, uint32_t(0)); });
Value D9_24236 = ({ const Value t47578 = G.over6_5609; Value t47577 = get(t47578, NM(285), SITE(30109)); if (!truthy(t47577)) { t47577 = ({ const Value t47579[] = {Value(600.0)}; construct(global(NM(624), SITE(30111)), t47579, uint32_t(1)); }); set(t47578, NM(285), t47577, SITE(30110)); } t47577; });
{ double i_24237 = 0.0;
for (; less(Value(i_24237), N8_24200, 0); (i_24237 = (i_24237 + 1.0))) {
{
double v_24238 = 0.0;
{ double e_24239 = (-3.0);
for (; (e_24239 <= 3.0); (e_24239 = (e_24239 + 1.0))) {
{
Value a2_24240 = ({ const Value t47582[] = {Value(({ double t47583 = i_24237; (t47583 + e_24239); })), Value(0.0), Value((num(N8_24200) - 2.0))}; call(G.clamp_24, undefined, t47582, uint32_t(3)); });
(void)(v_24238 = ({ double t47585 = v_24238; (t47585 + (({ Value t47584 = element(Y_24204, add(a2_24240, Value(1.0))); (num(t47584) - num(element(Y_24204, a2_24240))); }) * (-S_2_24234))); }));
}
} }
(void)({ double t47588 = i_24237; ({ const Value t47587 = ({ const Value t47586[] = {Value(((v_24238 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp_24, undefined, t47586, uint32_t(3)); }); put(D9_24236, Value(t47588), t47587); t47587; }); });
}
} }
{ double i_24241 = 0.0;
for (; less(Value(i_24241), N8_24200, 0); (i_24241 = (i_24241 + 1.0))) {
(void)({ const Value t47590 = c2_24205; const Value t47591 = element(t47590, (truthy(i_24241) ? TX(56) : TX(57))); ({ const Value t47592[] = {add(x02_24201, Value((i_24241 * num(SP_24203)))), add(element(Y_24204, i_24241), Value(0.4))}; call(t47591, t47590, t47592, uint32_t(2)); }); });
} }
{ double i_24242 = (num(N8_24200) - 1.0);
for (; (i_24242 >= 0.0); (i_24242 = (i_24242 - 1.0))) {
(void)({ const Value t47594 = c2_24205; ({ const Value t47595[] = {add(x02_24201, Value((i_24242 * num(SP_24203)))), ({ Value t47598 = add(element(Y_24204, i_24242), Value(0.4)); add(t47598, Value(({ Value t47597 = element(D9_24236, i_24242); (num(t47597) * (17.0 + (5.0 * num(({ const Value t47596[] = {sd_24224, add(Value(3010.0), n3_24197), Value((num(add(i0_24199, Value(i_24242))) / 7.0))}; call(G.noise_29, undefined, t47596, uint32_t(3)); }))))); }))); })}; invoke(t47594, NM(62), SITE(30112), t47595, uint32_t(2)); }); });
} }
(void)({ const Value t47599 = c2_24205; invoke(t47599, NM(158), SITE(30113), nullptr, uint32_t(0)); });
(void)({ const Value t47608 = ({ const Value t47600[] = {({ const Value t47601[] = {get(L2_24206, NM(287), SITE(30114)), G.BLACK11_1983, Value(0.55)}; call(mixc12_24213, undefined, t47601, uint32_t(3)); }), Value(({ double t47607 = ({ double t47604 = (({ double t47603 = (0.46 - (0.1 * num(cold3_24221))); (t47603 + (0.34 * num(({ const Value t47602 = get(L2_24206, NM(565), SITE(30115)); truthy(t47602) ? t47602 : Value(0.0); })))); }) * A3_24235); (t47604 * num(get(L2_24206, NM(389), SITE(30116)))); }); (t47607 * (1.0 - (0.85 * num(({ const Value t47605 = K_24196; ({ const Value t47606[] = {z_24198}; invoke(t47605, NM(415), SITE(30117), t47606, uint32_t(1)); }); }))))); }))}; call(css11_24212, undefined, t47600, uint32_t(2)); }); set(c2_24205, NM(49), t47608, SITE(30118)); t47608; });
(void)({ const Value t47609 = c2_24205; invoke(t47609, NM(74), SITE(30119), nullptr, uint32_t(0)); });
}
}
}
}
(void)f2753(K_24196, n3_24197, z_24198, z2_24225);
if (equal(n3_24197, Value(3.0))) {
(void)f2815(K_24196);
}
if ((less(z_24198, Value(1000.0), 1) || less(z_24198, Value(60.0), 0))) {
return undefined;
}
Value sun_24228 = listed({get(L2_24206, NM(301), SITE(30120)), Value((-std::cos(std::asin(num(({ const Value t47610[] = {get(L2_24206, NM(301), SITE(30121)), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t47610, uint32_t(3)); }))))))});
{
double G14_24244 = (num(z_24198) * 0.44); const Value t47611 = listOf(f2839(G14_24244, K_24196, PX_24210, z_24198, box10_24215, dz_24209, f3_24208, right_24214)); Value a2_24245 = element(t47611, 0.0); Value b_24246 = element(t47611, 1.0); Value l_24247 = Value(array());
{ Box* i_24248 = box(a2_24245);
for (bool t47612 = false;; t47612 = true) { if (t47612) { i_24248 = box(i_24248->v); (i_24248->v = Value((num(i_24248->v) + 1.0)));
 } if (!less(i_24248->v, b_24246, 2)) break;
{ Box* e_24249 = box(Value(0.0));
for (bool t47613 = false;; t47613 = true) { if (t47613) { e_24249 = box(e_24249->v); (e_24249->v = Value((num(e_24249->v) + 1.0)));
 } if (!less(e_24249->v, Value(3.0), 0)) break;
{
double X_24251 = (num(({ Value t47614 = i_24248->v; add(t47614, f2840(1.0, sd_24224, n3_24197, e_24249, i_24248)); })) * G14_24244);
if ((({ Value t47616 = f2840(0.0, sd_24224, n3_24197, e_24249, i_24248); less(t47616, ({ Value t47615 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t47615, e_24249->v); }), 1); }) || less(({ const Value t47617 = world_24207; ({ const Value t47618[] = {Value(X_24251), Value(function(w2841, "", 1, {}, 2))}; invoke(t47617, NM(424), SITE(30122), t47618, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_24252 = ((num(z_24198) - num(z2_24225)) / 2.0); double R3_24253 = (half5_24252 * (truthy(e_24249->v) ? (0.1 + (0.16 * num(f2840(2.0, sd_24224, n3_24197, e_24249, i_24248)))) : (0.3 + (0.55 * Jpow(num(f2840(2.0, sd_24224, n3_24197, e_24249, i_24248)), 1.5))))); Value zc_24254 = ({ const Value t47619[] = {add(z2_24225, Value((R3_24253 * 1.12))), Value((num(z_24198) - (R3_24253 * 1.12))), f2840(3.0, sd_24224, n3_24197, e_24249, i_24248)}; call(G.mix_25, undefined, t47619, uint32_t(3)); });
if (((((less(({ const Value t47620 = get(K_24196, NM(287), SITE(30123)); ({ const Value t47621[] = {Value(X_24251), zc_24254}; invoke(t47620, NM(428), SITE(30124), t47621, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t47622 = get(K_24196, NM(287), SITE(30125)); ({ const Value t47623[] = {Value((X_24251 + (R3_24253 * 1.3))), zc_24254}; invoke(t47622, NM(428), SITE(30126), t47623, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t47624 = get(K_24196, NM(287), SITE(30127)); ({ const Value t47625[] = {Value((X_24251 - (R3_24253 * 1.3))), zc_24254}; invoke(t47624, NM(428), SITE(30128), t47625, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t47626[] = {world_24207, Value(X_24251), zc_24254}; call(G.levelled_1796, undefined, t47626, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t47629 = ({ const Value t47627[] = {world_24207, Value((X_24251 + R3_24253)), zc_24254}; call(G.levelled_1796, undefined, t47627, uint32_t(3)); }); add(t47629, ({ const Value t47628[] = {world_24207, Value((X_24251 - R3_24253)), zc_24254}; call(G.levelled_1796, undefined, t47628, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_24255 = ({ const Value t47630 = K_24196; ({ const Value t47631[] = {({ const Value t47632 = get(K_24196, NM(287), SITE(30129)); ({ const Value t47633[] = {Value(X_24251), z2_24225}; invoke(t47632, NM(6), SITE(30130), t47633, uint32_t(2)); }); }), z2_24225}; invoke(t47630, NM(420), SITE(30131), t47631, uint32_t(2)); }); }); Value H5_24256 = ({ const Value t47634 = get(K_24196, NM(287), SITE(30132)); ({ const Value t47635[] = {Value(X_24251), zc_24254}; invoke(t47634, NM(6), SITE(30133), t47635, uint32_t(2)); }); }); Value y12_24257 = ({ const Value t47636[] = {H5_24256, Value((num(zc_24254) - R3_24253))}; call(PY_24211, undefined, t47636, uint32_t(2)); }); Value y2_24258 = ({ const Value t47637[] = {H5_24256, add(zc_24254, Value(R3_24253))}; call(PY_24211, undefined, t47637, uint32_t(2)); }); Value x_24259 = ({ const Value t47638[] = {Value(X_24251), zc_24254}; call(PX_24210, undefined, t47638, uint32_t(2)); }); double rx_24260 = ({ double t47639 = (R3_24253 * num(f3_24208)); (t47639 / num(add(zc_24254, dz_24209))); });
(void)({ lo_24255; undefined; });
if (((((((num(y12_24257) - num(y2_24258)) < 0.7) || (rx_24260 < 1.6)) || less(x_24259, Value((num(get(box10_24215, NM(0), SITE(30134))) - (rx_24260 * 1.3))), 0)) || less(x_24259, add(right_24214, Value((rx_24260 * 1.3))), 1)) || less(y2_24258, Value((num(f2838(X_24251, Y_24204, N8_24200, dx_24202, i0_24199)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t47640 = l_24247; ({ const Value t47641[] = {listed({x_24259, Value((num(add(y12_24257, y2_24258)) / 2.0)), Value(rx_24260), Value(((num(y12_24257) - num(y2_24258)) / 2.0)), Value(((less(f2840(6.0, sd_24224, n3_24197, e_24249, i_24248), Value(0.62), 0) && (R3_24253 > (num(z_24198) * 0.03))) ? 1.0 : 0.0))})}; invoke(t47640, NM(5), SITE(30135), t47641, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_24247, SITE(30136)))) {
{
Value d_24264 = get(L2_24206, NM(389), SITE(30137));
(void)f2842(1.16, MISSING, MISSING, c2_24205, l_24247);
(void)({ const Value t47646 = ({ const Value t47642[] = {({ const Value t47643 = K_24196; ({ const Value t47644[] = {z_24198, ({ const Value t47645[] = {ground4_24226, G.WHITE17_1982, Value(0.16)}; call(mixc12_24213, undefined, t47645, uint32_t(3)); })}; invoke(t47643, NM(408), SITE(30138), t47644, uint32_t(2)); }); }), Value((0.55 * moon3_24220))}; call(css11_24212, undefined, t47642, uint32_t(2)); }); set(c2_24205, NM(49), t47646, SITE(30139)); t47646; });
(void)({ const Value t47647 = c2_24205; invoke(t47647, NM(74), SITE(30140), nullptr, uint32_t(0)); });
(void)f2842(1.0, MISSING, MISSING, c2_24205, l_24247);
(void)({ const Value t47653 = ({ const Value t47648[] = {({ const Value t47649[] = {({ const Value t47650 = K_24196; ({ const Value t47651[] = {z_24198, ground4_24226}; invoke(t47650, NM(408), SITE(30141), t47651, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t47652 = get(L2_24206, NM(565), SITE(30142)); truthy(t47652) ? t47652 : Value(0.0); })))) * num(d_24264))))}; call(mixc12_24213, undefined, t47649, uint32_t(3)); }), Value(moon3_24220)}; call(css11_24212, undefined, t47648, uint32_t(2)); }); set(c2_24205, NM(49), t47653, SITE(30143)); t47653; });
(void)({ const Value t47654 = c2_24205; invoke(t47654, NM(74), SITE(30144), nullptr, uint32_t(0)); });
(void)f2842(0.74, ((-num(element(sun_24228, 0.0))) * 0.22), 0.16, c2_24205, l_24247);
(void)({ const Value t47659 = ({ const Value t47655[] = {({ const Value t47656 = K_24196; ({ const Value t47657[] = {z_24198, ({ const Value t47658[] = {ground4_24226, G.BLACK11_1983, Value(0.16)}; call(mixc12_24213, undefined, t47658, uint32_t(3)); })}; invoke(t47656, NM(408), SITE(30145), t47657, uint32_t(2)); }); }), Value(moon3_24220)}; call(css11_24212, undefined, t47655, uint32_t(2)); }); set(c2_24205, NM(49), t47659, SITE(30146)); t47659; });
(void)({ const Value t47660 = c2_24205; invoke(t47660, NM(74), SITE(30147), nullptr, uint32_t(0)); });
if (less(cold3_24221, Value(0.02), 1)) {
{
(void)({ const Value t47661 = c2_24205; invoke(t47661, NM(148), SITE(30148), nullptr, uint32_t(0)); });
for (Walk t47662(l_24247); t47662.next();) { const Value t47663 = listOf(t47662.now()); Value x_24272 = element(t47663, 0.0); Value y_24273 = element(t47663, 1.0); Value rx_24274 = element(t47663, 2.0); Value ry_24275 = element(t47663, 3.0); Value ice_24276 = element(t47663, 4.0);
if (truthy(ice_24276)) {
{
(void)({ const Value t47664 = c2_24205; ({ const Value t47665[] = {Value(({ double t47666 = (num(x_24272) - ((num(element(sun_24228, 0.0)) * 0.3) * num(rx_24274))); (t47666 + (num(rx_24274) * 0.6)); })), add(y_24273, Value((0.24 * num(ry_24275))))}; invoke(t47664, NM(149), SITE(30149), t47665, uint32_t(2)); }); });
(void)({ const Value t47667 = c2_24205; ({ const Value t47668[] = {Value((num(x_24272) - ((num(element(sun_24228, 0.0)) * 0.3) * num(rx_24274)))), add(y_24273, Value((0.24 * num(ry_24275)))), Value((num(rx_24274) * 0.6)), Value((num(ry_24275) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t47667, NM(170), SITE(30150), t47668, uint32_t(7)); }); });
}
}
}
(void)({ const Value t47674 = ({ const Value t47669[] = {({ const Value t47670 = K_24196; ({ const Value t47671[] = {z_24198, ({ const Value t47672 = L2_24206; ({ const Value t47673[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t47672, NM(393), SITE(30151), t47673, uint32_t(1)); }); })}; invoke(t47670, NM(408), SITE(30152), t47671, uint32_t(2)); }); }), Value((0.62 * num(cold3_24221)))}; call(css11_24212, undefined, t47669, uint32_t(2)); }); set(c2_24205, NM(49), t47674, SITE(30153)); t47674; });
(void)({ const Value t47675 = c2_24205; invoke(t47675, NM(74), SITE(30154), nullptr, uint32_t(0)); });
}
}
(void)f2842(1.04, MISSING, MISSING, c2_24205, l_24247);
(void)({ const Value t47677 = ({ const Value t47676[] = {get(K_24196, NM(336), SITE(30155)), Value((0.34 * moon3_24220))}; call(css11_24212, undefined, t47676, uint32_t(2)); }); set(c2_24205, NM(146), t47677, SITE(30156)); t47677; });
(void)({ const double t47678 = 0.8; set(c2_24205, NM(147), Value(t47678), SITE(30157)); t47678; });
(void)({ const Value t47679 = c2_24205; invoke(t47679, NM(150), SITE(30158), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_24206, NM(389), SITE(30159)), Value(0.05), 1)) {
{
double g_24277 = (num(z_24198) * 0.085); const Value t47680 = listOf(f2839(g_24277, K_24196, PX_24210, z_24198, box10_24215, dz_24209, f3_24208, right_24214)); Value p0_24278 = element(t47680, 0.0); Value p1_24279 = element(t47680, 1.0); double S37_24280 = (less(element(sun_24228, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark4_24281 = Value(array()); Value pale2_24282 = Value(array());
{ Box* i_24284 = box(p0_24278);
for (bool t47681 = false;; t47681 = true) { if (t47681) { i_24284 = box(i_24284->v); (i_24284->v = Value((num(i_24284->v) + 1.0)));
 } if (!less(i_24284->v, p1_24279, 2)) break;
{ Box* e_24285 = box(Value(0.0));
for (bool t47682 = false;; t47682 = true) { if (t47682) { e_24285 = box(e_24285->v); (e_24285->v = Value((num(e_24285->v) + 1.0)));
 } if (!less(e_24285->v, Value(2.0), 0)) break;
{

if (less(f2843(0.0, sd_24224, n3_24197, e_24285, i_24284), Value(0.5), 1)) {
continue;
}
double X_24287 = (num(({ Value t47683 = i_24284->v; add(t47683, f2843(1.0, sd_24224, n3_24197, e_24285, i_24284)); })) * g_24277); Value zc_24288 = ({ const Value t47684[] = {add(z2_24225, Value(1.0)), Value((num(z_24198) - 1.0)), f2843(2.0, sd_24224, n3_24197, e_24285, i_24284)}; call(G.mix_25, undefined, t47684, uint32_t(3)); }); double R3_24289 = (num(z_24198) * (0.003 + (0.009 * Jpow(num(f2843(3.0, sd_24224, n3_24197, e_24285, i_24284)), 2.0))));
if ((less(({ const Value t47685 = get(K_24196, NM(287), SITE(30160)); ({ const Value t47686[] = {Value(X_24287), zc_24288}; invoke(t47685, NM(428), SITE(30161), t47686, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t47687[] = {world_24207, Value(X_24287), zc_24288}; call(G.levelled_1796, undefined, t47687, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_24290 = ({ const Value t47688[] = {Value(X_24287), zc_24288}; call(PX_24210, undefined, t47688, uint32_t(2)); }); Value y_24291 = ({ const Value t47689[] = {({ const Value t47690 = get(K_24196, NM(287), SITE(30162)); ({ const Value t47691[] = {Value(X_24287), zc_24288}; invoke(t47690, NM(6), SITE(30163), t47691, uint32_t(2)); }); }), zc_24288}; call(PY_24211, undefined, t47689, uint32_t(2)); }); double rx_24292 = ({ double t47692 = (R3_24289 * num(f3_24208)); (t47692 / num(add(zc_24288, dz_24209))); });
if ((less(y_24291, add(f2838(X_24287, Y_24204, N8_24200, dx_24202, i0_24199), Value(1.5)), 0) || (rx_24292 < 0.8))) {
continue;
}
(void)({ const Value t47693 = dark4_24281; ({ const Value t47694[] = {x_24290, y_24291, Value(rx_24292)}; invoke(t47693, NM(5), SITE(30164), t47694, uint32_t(3)); }); });
(void)({ const Value t47695 = pale2_24282; ({ const Value t47696[] = {Value((num(x_24290) - ((S37_24280 * rx_24292) * 0.5))), add(y_24291, Value((rx_24292 * 0.16))), Value((rx_24292 * 0.8))}; invoke(t47695, NM(5), SITE(30165), t47696, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t47701 = ({ const Value t47697[] = {({ const Value t47698 = K_24196; ({ const Value t47699[] = {z_24198, ({ const Value t47700[] = {ground4_24226, G.WHITE17_1982, Value(0.13)}; call(mixc12_24213, undefined, t47700, uint32_t(3)); })}; invoke(t47698, NM(408), SITE(30166), t47699, uint32_t(2)); }); }), Value((0.8 * num(get(L2_24206, NM(389), SITE(30167)))))}; call(css11_24212, undefined, t47697, uint32_t(2)); }); set(c2_24205, NM(49), t47701, SITE(30168)); t47701; });
(void)f2844(pale2_24282, 0.2, c2_24205);
(void)({ const Value t47707 = ({ const Value t47702[] = {({ const Value t47703[] = {({ const Value t47704 = K_24196; ({ const Value t47705[] = {z_24198, ground4_24226}; invoke(t47704, NM(408), SITE(30169), t47705, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t47706 = get(L2_24206, NM(565), SITE(30170)); truthy(t47706) ? t47706 : Value(0.0); })))))}; call(mixc12_24213, undefined, t47703, uint32_t(3)); }), Value((0.75 * num(get(L2_24206, NM(389), SITE(30171)))))}; call(css11_24212, undefined, t47702, uint32_t(2)); }); set(c2_24205, NM(49), t47707, SITE(30172)); t47707; });
(void)f2844(dark4_24281, 0.15, c2_24205);
}
}
}
return undefined;
}
Value w2836(const Call& c) { (void)c;  return Value(f2836(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// bf 69043
double f2968(Value y_25101, Box* B8_25073, Value o_25088, Value r4_25082, Value rise_25089, Value back4_25090) { Globals& G = *now_; 
return ({ double t49866 = (num(B8_25073->v) - num(o_25088)); (t49866 + (num(({ const Value t49865[] = {Value(((num(y_25101) - num(get(r4_25082, NM(728), SITE(31863)))) / num(rise_25089)))}; call(G.clamp_24, undefined, t49865, uint32_t(1)); })) * num(back4_25090))); });
}
Value w2968(const Call& c) { (void)c; Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25088 = c.fn->held_()[1]; const Value r4_25082 = c.fn->held_()[2]; const Value rise_25089 = c.fn->held_()[3]; const Value back4_25090 = c.fn->held_()[4]; return Value(f2968(c[0], B8_25073, o_25088, r4_25082, rise_25089, back4_25090)); }
// function 69239
Value w3026(const Call& c) { (void)c;   Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_25339 = num(c.fn->held_()[1]);   
return Value((num(B8_25073->v) - o_25339));
}
// function 69443
Value w3057(const Call& c) { (void)c;     Value a2_25541 = c[0]; Value b2_25542 = c[1]; 
return Value((num(a2_25541) - num(b2_25542)));
}
// P14 70466
Value f3155(Value e_26172, double i_26173, Value A3_26157, double X_26162) { Globals& G = *now_; 
return ({ const Value t51212 = get(A3_26157, NM(1413), SITE(32769)); ({ const Value t51213[] = {Value(X_26162), add(Value(G.MID2_2163), e_26172), ({ const Value t51214[] = {Value(i_26173)}; call(G.ROW4_2160, undefined, t51214, uint32_t(1)); })}; invoke(t51212, NM(803), SITE(32770), t51213, uint32_t(3)); }); });
}
// relief 75816
Value f3229(Value K_26602, Value n3_26603, Value z_26604, Value i0_26605, Value N8_26606, Value x02_26607, Value SP_26608, Value Y_26609) { Globals& G = *now_; 
const Value t52102 = K_26602; needObject(t52102); Value c2_26610 = get(t52102, NM(127), SITE(33343)); Value css11_26611 = get(t52102, NM(359), SITE(33344)); Value mixc12_26612 = get(t52102, NM(360), SITE(33345)); Value L2_26613 = get(t52102, NM(97), SITE(33346)); Value sd_26614 = get(get(K_26602, NM(308), SITE(33347)), NM(296), SITE(33348)); Value sun_26615 = ({ const Value t52103[] = {K_26602}; call(G.sunSide2_2394, undefined, t52103, uint32_t(1)); }); double side7_26616 = (-num(sun_26615)); Value g_26617 = ({ const Value t52104[] = {K_26602}; call(G.dusk_2395, undefined, t52104, uint32_t(1)); }); Value air_26618 = ({ const Value t52105 = K_26602; ({ const Value t52106[] = {z_26604}; invoke(t52105, NM(415), SITE(33349), t52106, uint32_t(1)); }); }); double hard_26619 = ({ double t52110 = ({ double t52108 = ({ double t52107 = (0.3 + (0.7 * num(get(L2_26613, NM(388), SITE(33350))))); (t52107 * (0.35 + (0.65 * num(get(L2_26613, NM(389), SITE(33351)))))); }); double t52109 = (0.75 * num(g_26617)); Jmax(Jmax(t52108, t52109), (0.5 * num(get(L2_26613, NM(389), SITE(33352))))); }); (t52110 * (1.0 - (0.55 * num(air_26618)))); }); Value Rw_26620 = element(get(get(K_26602, NM(287), SITE(33353)), NM(704), SITE(33354)), n3_26603); Value feet2_26621 = construct(global(NM(511), SITE(33355)), nullptr, uint32_t(0)); Value dark4_26624 = ({ const Value t52111[] = {({ const Value t52112[] = {get(L2_26613, NM(287), SITE(33356)), get(L2_26613, NM(38), SITE(33357)), Value(0.4)}; call(mixc12_26612, undefined, t52112, uint32_t(3)); }), get(L2_26613, NM(399), SITE(33358)), Value((num(air_26618) * 0.6))}; call(mixc12_26612, undefined, t52111, uint32_t(3)); }); Value S37_26625 = Value(array()); Value G14_26626 = Value(array());
if ((hard_26619 < 0.05)) {
return undefined;
}
if (less(g_26617, Value(0.02), 1)) {
{
(void)({ const Value t52113 = c2_26610; invoke(t52113, NM(148), SITE(33359), nullptr, uint32_t(0)); });
{ double i_26633 = (num(N8_26606) - 1.0);
for (; (i_26633 >= 0.0); (i_26633 = (i_26633 - 1.0))) {
(void)({ const Value t52115 = c2_26610; ({ const Value t52116[] = {add(x02_26607, Value((i_26633 * num(SP_26608)))), Value(({ Value t52117 = element(Y_26609, i_26633); Jmax(num(t52117), num(f3231(Value(i_26633), i0_26605, feet2_26621, Rw_26620, K_26602, n3_26603, z_26604))); }))}; invoke(t52115, NM(62), SITE(33360), t52116, uint32_t(2)); }); });
} }
{ double i_26634 = 0.0;
for (; less(Value(i_26634), N8_26606, 0); (i_26634 = (i_26634 + 1.0))) {
(void)({ const Value t52119 = c2_26610; ({ const Value t52120[] = {add(x02_26607, Value((i_26634 * num(SP_26608)))), element(Y_26609, i_26634)}; invoke(t52119, NM(62), SITE(33361), t52120, uint32_t(2)); }); });
} }
(void)({ const Value t52121 = c2_26610; invoke(t52121, NM(158), SITE(33362), nullptr, uint32_t(0)); });
(void)({ const Value t52124 = ({ const Value t52122[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t52123 = (0.42 * num(g_26617)); (t52123 * (1.0 - (0.4 * num(air_26618)))); }))}; call(css11_26611, undefined, t52122, uint32_t(2)); }); set(c2_26610, NM(49), t52124, SITE(33363)); t52124; });
(void)({ const Value t52125 = c2_26610; invoke(t52125, NM(74), SITE(33364), nullptr, uint32_t(0)); });
}
}
{ double i_26635 = 2.0;
for (; ({ double t52127 = i_26635; (t52127 < (num(N8_26606) - 2.0)); }); (i_26635 = (i_26635 + 1.0))) {
{
if ((({ Value t52128 = f3231(Value(i_26635), i0_26605, feet2_26621, Rw_26620, K_26602, n3_26603, z_26604); (num(t52128) - num(element(Y_26609, i_26635))); }) < 7.0)) {
continue;
}
if ((((({ Value t52129 = element(Y_26609, i_26635); less(t52129, element(Y_26609, (i_26635 - 1.0)), 0); }) && ({ Value t52130 = element(Y_26609, i_26635); less(t52130, element(Y_26609, (i_26635 + 1.0)), 2); })) && ({ Value t52131 = element(Y_26609, i_26635); less(t52131, Value((num(element(Y_26609, (i_26635 - 2.0))) - 0.5)), 0); })) && ({ Value t52132 = element(Y_26609, i_26635); less(t52132, Value((num(element(Y_26609, (i_26635 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t52133 = S37_26625; ({ const Value t52134[] = {Value(i_26635)}; invoke(t52133, NM(5), SITE(33365), t52134, uint32_t(1)); }); });
} else {
if (less(({ const Value t52135[] = {sd_26614, add(Value(1740.0), n3_26603), add(i0_26605, Value(i_26635))}; call(G.hash_28, undefined, t52135, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t52136 = G14_26626; ({ const Value t52137[] = {Value(i_26635)}; invoke(t52136, NM(5), SITE(33366), t52137, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t52138 = c2_26610; invoke(t52138, NM(148), SITE(33367), nullptr, uint32_t(0)); });
for (Walk t52139(S37_26625); t52139.next();) { Value i_26636 = t52139.now();
{
Value x_26637 = add(x02_26607, Value((num(i_26636) * num(SP_26608)))); Value foot7_26638 = f3231(i_26636, i0_26605, feet2_26621, Rw_26620, K_26602, n3_26603, z_26604); double len_26639 = (num(foot7_26638) - num(element(Y_26609, i_26636))); Value j_26640 = add(i0_26605, i_26636); double lean4_26641 = ((side7_26616 * len_26639) * (0.1 + (0.3 * num(({ const Value t52140[] = {sd_26614, add(Value(1741.0), n3_26603), j_26640}; call(G.hash_28, undefined, t52140, uint32_t(3)); })))));
Value e_26642 = i_26636;
(void)({ const Value t52141 = c2_26610; ({ const Value t52142[] = {x_26637, element(Y_26609, i_26636)}; invoke(t52141, NM(149), SITE(33368), t52142, uint32_t(2)); }); });
while ((((less(add(e_26642, Value(side7_26616)), Value(0.0), 1) && ({ Value t52143 = add(e_26642, Value(side7_26616)); less(t52143, Value((num(N8_26606) - 1.0)), 0); })) && (std::fabs((num(e_26642) - num(i_26636))) < 14.0)) && ({ Value t52144 = element(Y_26609, add(e_26642, Value(side7_26616))); less(t52144, Value((num(element(Y_26609, e_26642)) - 1.0)), 3); }))) {
{
(void)(e_26642 = add(e_26642, Value(side7_26616)));
(void)({ const Value t52145 = c2_26610; ({ const Value t52146[] = {add(x02_26607, Value((num(e_26642) * num(SP_26608)))), element(Y_26609, e_26642)}; invoke(t52145, NM(62), SITE(33369), t52146, uint32_t(2)); }); });
}
}
Value xe_26643 = add(x02_26607, Value((num(e_26642) * num(SP_26608))));
(void)({ const Value t52147 = c2_26610; ({ const Value t52148[] = {add(xe_26643, Value((side7_26616 * 3.0))), ({ const Value t52149[] = {element(Y_26609, e_26642), foot7_26638, Value(0.55)}; call(G.mix_25, undefined, t52149, uint32_t(3)); })}; invoke(t52147, NM(62), SITE(33370), t52148, uint32_t(2)); }); });
{ double q2_26644 = 1.0;
for (; (q2_26644 < 6.0); (q2_26644 = (q2_26644 + 1.0))) {
(void)({ const Value t52151 = c2_26610; ({ const Value t52152[] = {({ const Value t52153[] = {xe_26643, add(x_26637, Value(lean4_26641)), Value((q2_26644 / 6.0))}; call(G.mix_25, undefined, t52153, uint32_t(3)); }), Value((num(foot7_26638) - (len_26639 * (truthy(double(i32(q2_26644) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t52154[] = {sd_26614, Value((1743.0 + q2_26644)), j_26640}; call(G.hash_28, undefined, t52154, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t52155[] = {sd_26614, Value((1743.0 + q2_26644)), j_26640}; call(G.hash_28, undefined, t52155, uint32_t(3)); }))))))))}; invoke(t52151, NM(62), SITE(33371), t52152, uint32_t(2)); }); });
} }
{ double q2_26645 = 5.0;
for (; (q2_26645 > 0.0); (q2_26645 = (q2_26645 - 1.0))) {
{
double u_26646 = (q2_26645 / 5.0);
(void)({ const Value t52157 = c2_26610; ({ const Value t52158[] = {({ Value t52159 = add(x_26637, Value((lean4_26641 * u_26646))); add(t52159, Value(((side7_26616 * (truthy(double(i32(q2_26645) & i32(1.0))) ? 0.07 : (-0.05))) * len_26639))); }), ({ Value t52161 = element(Y_26609, i_26636); add(t52161, Value(((len_26639 * u_26646) * (0.86 + (0.1 * num(({ const Value t52160[] = {sd_26614, Value((1742.0 + q2_26645)), j_26640}; call(G.hash_28, undefined, t52160, uint32_t(3)); }))))))); })}; invoke(t52157, NM(62), SITE(33372), t52158, uint32_t(2)); }); });
}
} }
(void)({ const Value t52162 = c2_26610; invoke(t52162, NM(158), SITE(33373), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52164 = ({ const Value t52163[] = {dark4_26624, Value((0.56 * hard_26619))}; call(css11_26611, undefined, t52163, uint32_t(2)); }); set(c2_26610, NM(49), t52164, SITE(33374)); t52164; });
(void)({ const Value t52165 = c2_26610; invoke(t52165, NM(74), SITE(33375), nullptr, uint32_t(0)); });
(void)({ const Value t52166 = c2_26610; invoke(t52166, NM(148), SITE(33376), nullptr, uint32_t(0)); });
for (Walk t52167(G14_26626); t52167.next();) { Value i_26647 = t52167.now();
{
Value x_26648 = add(add(x02_26607, Value((num(i_26647) * num(SP_26608)))), Value(2.0)); Value foot7_26649 = f3231(i_26647, i0_26605, feet2_26621, Rw_26620, K_26602, n3_26603, z_26604); Value j_26650 = add(i0_26605, i_26647); double len_26651 = ({ double t52169 = (num(foot7_26649) - num(element(Y_26609, i_26647))); (t52169 * (0.3 + (0.4 * num(({ const Value t52168[] = {sd_26614, add(Value(1751.0), n3_26603), j_26650}; call(G.hash_28, undefined, t52168, uint32_t(3)); }))))); }); double w_26652 = (1.4 + (len_26651 * 0.1)); double d_26653 = (((num(({ const Value t52170[] = {sd_26614, add(Value(1752.0), n3_26603), j_26650}; call(G.hash_28, undefined, t52170, uint32_t(3)); })) - 0.5) * len_26651) * 0.4); Value y_26654 = ({ Value t52171 = element(Y_26609, i_26647); add(t52171, Value(((num(foot7_26649) - num(element(Y_26609, i_26647))) * 0.1))); });
(void)({ const Value t52172 = c2_26610; ({ const Value t52173[] = {x_26648, y_26654}; invoke(t52172, NM(149), SITE(33377), t52173, uint32_t(2)); }); });
(void)({ const Value t52174 = c2_26610; ({ const Value t52175[] = {add(add(x_26648, Value((d_26653 * 0.5))), Value((w_26652 * side7_26616))), add(y_26654, Value((len_26651 * 0.5)))}; invoke(t52174, NM(62), SITE(33378), t52175, uint32_t(2)); }); });
(void)({ const Value t52176 = c2_26610; ({ const Value t52177[] = {add(add(x_26648, Value(d_26653)), Value(((w_26652 * side7_26616) * 0.6))), add(y_26654, Value(len_26651))}; invoke(t52176, NM(62), SITE(33379), t52177, uint32_t(2)); }); });
(void)({ const Value t52178 = c2_26610; ({ const Value t52179[] = {add(x_26648, Value((d_26653 * 0.5))), add(y_26654, Value((len_26651 * 0.55)))}; invoke(t52178, NM(62), SITE(33380), t52179, uint32_t(2)); }); });
(void)({ const Value t52180 = c2_26610; invoke(t52180, NM(158), SITE(33381), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52182 = ({ const Value t52181[] = {dark4_26624, Value((0.38 * hard_26619))}; call(css11_26611, undefined, t52181, uint32_t(2)); }); set(c2_26610, NM(49), t52182, SITE(33382)); t52182; });
(void)({ const Value t52183 = c2_26610; invoke(t52183, NM(74), SITE(33383), nullptr, uint32_t(0)); });
(void)({ const Value t52184 = c2_26610; invoke(t52184, NM(148), SITE(33384), nullptr, uint32_t(0)); });
for (Walk t52185(G14_26626); t52185.next();) { Value i_26655 = t52185.now();
{
Value j_26656 = add(i0_26605, i_26655); Value h4_26657 = ({ const Value t52186[] = {sd_26614, add(Value(1753.0), n3_26603), j_26656}; call(G.hash_28, undefined, t52186, uint32_t(3)); }); Value foot7_26658 = f3231(i_26655, i0_26605, feet2_26621, Rw_26620, K_26602, n3_26603, z_26604);
if (less(h4_26657, Value(0.5), 1)) {
continue;
}
double x_26659 = (num(add(x02_26607, Value((num(i_26655) * num(SP_26608))))) - 3.0); Value y_26660 = ({ Value t52188 = element(Y_26609, i_26655); add(t52188, Value(({ double t52187 = (num(foot7_26658) - num(element(Y_26609, i_26655))); (t52187 * (0.24 + (0.4 * num(h4_26657)))); }))); }); double l_26661 = (5.0 + (12.0 * num(h4_26657)));
(void)({ const Value t52189 = c2_26610; ({ const Value t52190[] = {Value(x_26659), y_26660}; invoke(t52189, NM(149), SITE(33385), t52190, uint32_t(2)); }); });
(void)({ const Value t52191 = c2_26610; ({ const Value t52192[] = {Value((x_26659 + l_26661)), add(y_26660, Value((l_26661 * 0.3)))}; invoke(t52191, NM(62), SITE(33386), t52192, uint32_t(2)); }); });
(void)({ const Value t52193 = c2_26610; ({ const Value t52194[] = {Value((x_26659 + (l_26661 * 0.7))), add(y_26660, Value((l_26661 * 0.5)))}; invoke(t52193, NM(62), SITE(33387), t52194, uint32_t(2)); }); });
(void)({ const Value t52195 = c2_26610; invoke(t52195, NM(158), SITE(33388), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52200 = ({ const Value t52196[] = {({ const Value t52197[] = {get(L2_26613, NM(399), SITE(33389)), ({ const Value t52198 = L2_26613; ({ const Value t52199[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t52198, NM(393), SITE(33390), t52199, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_26618))))}; call(mixc12_26612, undefined, t52197, uint32_t(3)); }), Value((0.24 * hard_26619))}; call(css11_26611, undefined, t52196, uint32_t(2)); }); set(c2_26610, NM(49), t52200, SITE(33391)); t52200; });
(void)({ const Value t52201 = c2_26610; invoke(t52201, NM(74), SITE(33392), nullptr, uint32_t(0)); });
return undefined;
}
// function 76002
Value w3254(const Call& c) { (void)c;   const Value c2_26754 = c.fn->held_()[0];  Value p_26776 = c[0]; Value i_26777 = c[1]; 
return ({ const Value t52434 = c2_26754; const Value t52435 = element(t52434, (truthy(i_26777) ? TX(56) : TX(57))); ({ const Value t52436[] = {element(p_26776, 0.0), element(p_26776, 1.0)}; call(t52435, t52434, t52436, uint32_t(2)); }); });
}
// house6 77040
Value f3265(Value K_26853, Value P14_26854, Value r_26855, Value mat5_26856, double i_26857) { Globals& G = *now_; 
const Value t52554 = K_26853; needObject(t52554); Value L2_26858 = get(t52554, NM(97), SITE(33641)); Value c2_26859 = get(t52554, NM(127), SITE(33642)); double W6_26860 = (9.5 + (4.6 * num(({ const Value t52555[] = {Value(1.0)}; call(r_26855, undefined, t52555, uint32_t(1)); })))); Value k_26861 = ({ const Value t52556[] = {Value(2.0)}; call(r_26855, undefined, t52556, uint32_t(1)); }); Value wood4_26862 = ({ const Value t52557[] = {({ Value t52559 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t52559, double(i32((num(({ const Value t52558[] = {Value(3.0)}; call(r_26855, undefined, t52558, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26856, undefined, t52557, uint32_t(1)); }); Value trim_26863 = ({ const Value t52560[] = {({ Value t52562 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t52562, double(i32((num(({ const Value t52561[] = {Value(4.0)}; call(r_26855, undefined, t52561, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26856, undefined, t52560, uint32_t(1)); }); Value dark4_26864 = ({ const Value t52563[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_26856, undefined, t52563, uint32_t(1)); }); bool all6_26865 = less(get(P14_26854, NM(361), SITE(33643)), Value(3.4), 1);


if (less(k_26861, Value(0.3), 0)) {
{
double H5_26888 = 3.3; double top2_26889 = (5.6 + (1.2 * num(({ const Value t52564[] = {Value(5.0)}; call(r_26855, undefined, t52564, uint32_t(1)); })))); Value n3_26890 = ({ Value t52567 = get(G.NAMES5_2397, NM(1642), SITE(33644)); element(t52567, double(i32(({ Value t52566 = ({ const Value t52565[] = {Value(6.0)}; call(r_26855, undefined, t52565, uint32_t(1)); }); (num(t52566) * num(lengthOf(get(G.NAMES5_2397, NM(1642), SITE(33645)), SITE(33646)))); })) | i32(0.0))); }); Value cut3_26891 = ({ const Value t52568[] = {Value(7.0)}; call(r_26855, undefined, t52568, uint32_t(1)); });
(void)({ const Value t52569 = P14_26854; ({ const Value t52570[] = {Value(0.0), Value(0.0), Value(W6_26860), Value(H5_26888), wood4_26862}; invoke(t52569, NM(259), SITE(33647), t52570, uint32_t(5)); }); });
(void)({ const Value t52571 = P14_26854; ({ const Value t52572[] = {(less(cut3_26891, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H5_26888)}), listed({Value(0.0), Value(top2_26889)}), listed({Value(W6_26860), Value(top2_26889)}), listed({Value(W6_26860), Value(H5_26888)})}) : (less(cut3_26891, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H5_26888)}), listed({Value(0.0), Value((top2_26889 - 0.8))}), listed({Value((W6_26860 * 0.22)), Value((top2_26889 - 0.8))}), listed({Value((W6_26860 * 0.22)), Value(top2_26889)}), listed({Value((W6_26860 * 0.78)), Value(top2_26889)}), listed({Value((W6_26860 * 0.78)), Value((top2_26889 - 0.8))}), listed({Value(W6_26860), Value((top2_26889 - 0.8))}), listed({Value(W6_26860), Value(H5_26888)})}) : listed({listed({Value(0.0), Value(H5_26888)}), listed({Value(0.0), Value((top2_26889 - 0.5))}), listed({Value((W6_26860 * 0.3)), Value((top2_26889 - 0.5))}), listed({Value((W6_26860 * 0.5)), Value((top2_26889 + 0.4))}), listed({Value((W6_26860 * 0.7)), Value((top2_26889 - 0.5))}), listed({Value(W6_26860), Value((top2_26889 - 0.5))}), listed({Value(W6_26860), Value(H5_26888)})}))), wood4_26862}; invoke(t52571, NM(129), SITE(33648), t52572, uint32_t(2)); }); });
(void)f3266(0.0, W6_26860, 0.0, (top2_26889 - 0.8), all6_26865, P14_26854, K_26853);
(void)f3269(0.8, (W6_26860 * 0.34), 8.0, P14_26854, K_26853, L2_26858, r_26855, all6_26865);
(void)f3269(((W6_26860 - 0.8) - (W6_26860 * 0.34)), (W6_26860 * 0.34), 9.0, P14_26854, K_26853, L2_26858, r_26855, all6_26865);
(void)({ const Value t52573 = P14_26854; ({ const Value t52574[] = {Value(((W6_26860 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark4_26864}; invoke(t52573, NM(259), SITE(33649), t52574, uint32_t(5)); }); });
(void)({ const Value t52575 = P14_26854; ({ const Value t52576[] = {Value((W6_26860 * 0.12)), Value((H5_26888 + 0.75)), Value((W6_26860 * 0.76)), Value(1.15), trim_26863}; invoke(t52575, NM(259), SITE(33650), t52576, uint32_t(5)); }); });
(void)({ const Value t52577 = P14_26854; ({ const Value t52578[] = {n3_26890, Value((W6_26860 / 2.0)), Value((H5_26888 + 1.03)), Value(Jmin(0.86, (((W6_26860 * 0.76) / num(lengthOf(n3_26890, SITE(33651)))) * 1.6))), ({ const Value t52579 = K_26853; ({ const Value t52580[] = {(truthy(({ const Value t52581[] = {trim_26863}; call(G.cutColor_2419, undefined, t52581, uint32_t(1)); })) ? G.BLACK13_2364 : G.WHITE21_2362), Value(0.9)}; invoke(t52579, NM(359), SITE(33652), t52580, uint32_t(2)); }); })}; invoke(t52577, NM(60), SITE(33653), t52578, uint32_t(5)); }); });
(void)f3268(2.75, ({ const Value t52582[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_26856, undefined, t52582, uint32_t(1)); }), P14_26854, W6_26860, trim_26863, mat5_26856, L2_26858, K_26853, c2_26859);
if (less(({ const Value t52583[] = {Value(10.0)}; call(r_26855, undefined, t52583, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t52584[] = {K_26853, ({ Obj* t52585 = object(3); copyInto(t52585, P14_26854); t52585->put(NM(300), Value(function(w3270, "X", 1, {P14_26854}, 2))); t52585->put(NM(367), Value(function(w3271, "Y", 1, {P14_26854}, 2))); Value{t52585}; }), Value((W6_26860 * 0.28)), Value(double(i32(i_26857) & i32(63.0)))}; call(G.sleeper_2409, undefined, t52584, uint32_t(4)); });
}
}
} else {
if (less(k_26861, Value(0.46), 0)) {
{
double H5_26894 = 6.6; Value n3_26895 = ({ Value t52587 = get(G.NAMES5_2397, NM(692), SITE(33654)); element(t52587, double(i32((num(({ const Value t52586[] = {Value(6.0)}; call(r_26855, undefined, t52586, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_26896 = ({ const Value t52588[] = {K_26853, Value(i_26857)}; call(G.flick_2373, undefined, t52588, uint32_t(2)); });
(void)({ const Value t52589 = P14_26854; ({ const Value t52590[] = {Value(0.0), Value(0.0), Value(W6_26860), Value(H5_26894), wood4_26862}; invoke(t52589, NM(259), SITE(33655), t52590, uint32_t(5)); }); });
(void)f3266(0.0, W6_26860, 3.6, H5_26894, all6_26865, P14_26854, K_26853);
(void)({ const Value t52591 = P14_26854; ({ const Value t52592[] = {listed({listed({Value((-0.3)), Value(H5_26894)}), listed({Value((-0.3)), Value((H5_26894 + 0.5))}), listed({Value((W6_26860 * 0.3)), Value((H5_26894 + 0.5))}), listed({Value((W6_26860 * 0.5)), Value((H5_26894 + 1.6))}), listed({Value((W6_26860 * 0.7)), Value((H5_26894 + 0.5))}), listed({Value((W6_26860 + 0.3)), Value((H5_26894 + 0.5))}), listed({Value((W6_26860 + 0.3)), Value(H5_26894)})}), trim_26863}; invoke(t52591, NM(129), SITE(33656), t52592, uint32_t(2)); }); });
{ double e_26898 = 0.0;
for (; (e_26898 < 3.0); (e_26898 = (e_26898 + 1.0))) {
(void)({ double t52594 = (W6_26860 * (0.14 + (0.29 * e_26898))); f3267(t52594, 3.95, 1.25, 1.9, (11.0 + e_26898), P14_26854, K_26853, r_26855, all6_26865); });
} }
(void)f3269(0.7, (W6_26860 * 0.28), 8.0, P14_26854, K_26853, L2_26858, r_26855, all6_26865);
(void)f3269(((W6_26860 - 0.7) - (W6_26860 * 0.28)), (W6_26860 * 0.28), 9.0, P14_26854, K_26853, L2_26858, r_26855, all6_26865);
(void)({ const Value t52595 = P14_26854; ({ const Value t52596[] = {Value(((W6_26860 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t52597 = K_26853; ({ const Value t52598[] = {({ const Value t52599 = K_26853; ({ const Value t52600[] = {({ const Value t52601 = L2_26858; ({ const Value t52602[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t52601, NM(393), SITE(33657), t52602, uint32_t(1)); }); }), G.WARM13_2363, Value((0.75 * num(get(L2_26858, NM(79), SITE(33658)))))}; invoke(t52599, NM(360), SITE(33659), t52600, uint32_t(3)); }); })}; invoke(t52597, NM(359), SITE(33660), t52598, uint32_t(1)); }); })}; invoke(t52595, NM(259), SITE(33661), t52596, uint32_t(5)); }); });
(void)({ const Value t52603 = P14_26854; ({ const Value t52604[] = {listed({listed({Value(((W6_26860 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W6_26860 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W6_26860 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W6_26860 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t52605[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_26856, undefined, t52605, uint32_t(1)); })}; invoke(t52603, NM(129), SITE(33662), t52604, uint32_t(2)); }); });
(void)({ const Value t52606 = P14_26854; ({ const Value t52607[] = {listed({listed({Value(((W6_26860 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W6_26860 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W6_26860 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W6_26860 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t52608[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_26856, undefined, t52608, uint32_t(1)); })}; invoke(t52606, NM(129), SITE(33663), t52607, uint32_t(2)); }); });
(void)f3268(3.0, ({ const Value t52609[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_26856, undefined, t52609, uint32_t(1)); }), P14_26854, W6_26860, trim_26863, mat5_26856, L2_26858, K_26853, c2_26859);
Value l_26897 = Value(array());
{ double e_26899 = 0.0;
for (; (e_26899 <= 14.0); (e_26899 = (e_26899 + 1.0))) {
(void)({ const Value t52611 = l_26897; ({ const Value t52612[] = {listed({listed({Value(((W6_26860 * e_26899) / 14.0)), Value(3.75)}), listed({Value(((W6_26860 * e_26899) / 14.0)), Value(4.6)})})}; invoke(t52611, NM(5), SITE(33664), t52612, uint32_t(1)); }); });
} }
(void)({ const Value t52613 = P14_26854; ({ const Value t52614[] = {({ Arr* t52615 = array(2); spread(t52615, l_26897); t52615->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W6_26860), Value(4.62)})})); Value{t52615}; }), trim_26863, Value(0.9)}; invoke(t52613, NM(372), SITE(33665), t52614, uint32_t(3)); }); });
(void)({ const Value t52616 = P14_26854; ({ const Value t52617[] = {Value((W6_26860 * 0.2)), Value(5.98), Value((W6_26860 * 0.6)), Value(0.82), ({ const Value t52618[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_26856, undefined, t52618, uint32_t(1)); })}; invoke(t52616, NM(259), SITE(33666), t52617, uint32_t(5)); }); });
(void)({ const Value t52619[] = {K_26853, P14_26854, n3_26895, Value((W6_26860 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W6_26860 * 0.6) / num(lengthOf(n3_26895, SITE(33667)))) * 1.6))), get(G.NEON3_2366, NM(278), SITE(33668)), on13_26896}; call(G.neonText2_2372, undefined, t52619, uint32_t(8)); });
if (less(get(L2_26858, NM(79), SITE(33669)), Value(0.01), 1)) {
(void)({ const Value t52620[] = {K_26853, ({ const Value t52621 = P14_26854; ({ const Value t52622[] = {Value((W6_26860 / 2.0))}; invoke(t52621, NM(300), SITE(33670), t52622, uint32_t(1)); }); }), ({ const Value t52623 = P14_26854; ({ const Value t52624[] = {Value(6.0)}; invoke(t52623, NM(367), SITE(33671), t52624, uint32_t(1)); }); }), Value((5.0 * num(get(P14_26854, NM(361), SITE(33672))))), get(G.NEON3_2366, NM(278), SITE(33673)), Value(((0.22 * num(get(L2_26858, NM(79), SITE(33674)))) * num(on13_26896)))}; call(G.glow2_2370, undefined, t52620, uint32_t(6)); });
}
}
} else {
if (less(k_26861, Value(0.62), 0)) {
{
double fl_26900 = (2.0 + (less(({ const Value t52625[] = {Value(5.0)}; call(r_26855, undefined, t52625, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H5_26901 = (3.3 + ((fl_26900 - 1.0) * 2.9)); Value brick2_26902 = ({ const Value t52626[] = {({ Value t52628 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t52628, double(i32((num(({ const Value t52627[] = {Value(6.0)}; call(r_26855, undefined, t52627, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26856, undefined, t52626, uint32_t(1)); });
(void)({ const Value t52629 = P14_26854; ({ const Value t52630[] = {Value(0.0), Value(0.0), Value(W6_26860), Value(H5_26901), brick2_26902}; invoke(t52629, NM(259), SITE(33675), t52630, uint32_t(5)); }); });
(void)({ const Value t52631 = P14_26854; ({ const Value t52632[] = {Value((-0.2)), Value((H5_26901 - 0.1)), Value((W6_26860 + 0.4)), Value(0.7), trim_26863}; invoke(t52631, NM(259), SITE(33676), t52632, uint32_t(5)); }); });
{ double u_26903 = 1.0;
for (; (u_26903 < fl_26900); (u_26903 = (u_26903 + 1.0))) {
{ double e_26904 = 0.0;
for (; (e_26904 < 4.0); (e_26904 = (e_26904 + 1.0))) {
(void)({ double t52636 = (W6_26860 * (0.08 + (0.235 * e_26904))); double t52637 = (3.7 + ((u_26903 - 1.0) * 2.9)); f3267(t52636, t52637, 1.15, 1.7, ({ double t52635 = (12.0 + (u_26903 * 5.0)); (t52635 + e_26904); }), P14_26854, K_26853, r_26855, all6_26865); });
} }
} }
(void)f3269(0.6, (W6_26860 * 0.36), 8.0, P14_26854, K_26853, L2_26858, r_26855, all6_26865);
(void)f3269((W6_26860 * 0.56), (W6_26860 * 0.36), 9.0, P14_26854, K_26853, L2_26858, r_26855, all6_26865);
(void)({ const Value t52638 = P14_26854; ({ const Value t52639[] = {Value((W6_26860 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark4_26864}; invoke(t52638, NM(259), SITE(33677), t52639, uint32_t(5)); }); });
(void)({ const Value t52640 = P14_26854; ({ const Value t52641[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W6_26860 - 0.3)), Value(3.0)}), listed({Value((W6_26860 - 0.3)), Value(2.6)})}), ({ const Value t52642[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_26856, undefined, t52642, uint32_t(1)); })}; invoke(t52640, NM(129), SITE(33678), t52641, uint32_t(2)); }); });
if (less(({ const Value t52643[] = {Value(7.0)}; call(r_26855, undefined, t52643, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26905 = (W6_26860 + 0.25); Value on13_26906 = ({ const Value t52644[] = {K_26853, Value(i_26857)}; call(G.flick_2373, undefined, t52644, uint32_t(2)); }); Value w_26907 = listed({TX(2001), TX(2002), TX(1529), TX(2003), TX(2004)});
(void)({ const Value t52645 = P14_26854; ({ const Value t52646[] = {Value(a2_26905), Value((H5_26901 - 4.6)), Value(1.15), Value(4.9), ({ const Value t52647[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_26856, undefined, t52647, uint32_t(1)); })}; invoke(t52645, NM(259), SITE(33679), t52646, uint32_t(5)); }); });
(void)({ const Value t52648 = w_26907; ({ const Value t52649[] = {Value(function(w3272, "", 2, {K_26853, P14_26854, Value(a2_26905), Value(H5_26901), Value(i_26857), on13_26906}, 2))}; invoke(t52648, NM(12), SITE(33680), t52649, uint32_t(1)); }); });
if (less(get(L2_26858, NM(79), SITE(33681)), Value(0.01), 1)) {
(void)({ const Value t52650[] = {K_26853, ({ const Value t52651 = P14_26854; ({ const Value t52652[] = {Value((a2_26905 + 0.5))}; invoke(t52651, NM(300), SITE(33682), t52652, uint32_t(1)); }); }), ({ const Value t52653 = P14_26854; ({ const Value t52654[] = {Value((H5_26901 - 2.0))}; invoke(t52653, NM(367), SITE(33683), t52654, uint32_t(1)); }); }), Value((4.0 * num(get(P14_26854, NM(361), SITE(33684))))), ({ Value t52655 = G.NEON3_2366; element(t52655, element(G.COLS4_2398, 0.0)); }), Value(((0.2 * num(get(L2_26858, NM(79), SITE(33685)))) * num(on13_26906)))}; call(G.glow2_2370, undefined, t52650, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_26861, Value(0.74), 0)) {
{
double H5_26910 = (3.6 + (0.6 * num(({ const Value t52656[] = {Value(5.0)}; call(r_26855, undefined, t52656, uint32_t(1)); })))); Value wall4_26911 = ({ const Value t52657[] = {({ Value t52659 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t52659, double(i32((num(({ const Value t52658[] = {Value(6.0)}; call(r_26855, undefined, t52658, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26856, undefined, t52657, uint32_t(1)); });
(void)({ const Value t52660 = P14_26854; ({ const Value t52661[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H5_26910)}), listed({Value((W6_26860 * 0.3)), Value((H5_26910 + 0.5))}), listed({Value((W6_26860 * 0.7)), Value((H5_26910 + 0.5))}), listed({Value(W6_26860), Value(H5_26910)}), listed({Value((W6_26860 + 0.2)), Value(0.0)})}), wall4_26911}; invoke(t52660, NM(129), SITE(33686), t52661, uint32_t(2)); }); });
{ double e_26912 = 0.0;
for (; (e_26912 < 7.0); (e_26912 = (e_26912 + 1.0))) {
(void)({ const Value t52663 = P14_26854; ({ const Value t52664[] = {Value((W6_26860 * (0.08 + (0.14 * e_26912)))), Value((H5_26910 - 0.55)), Value(0.13), ({ const Value t52665[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_26856, undefined, t52665, uint32_t(1)); }), Value(true)}; invoke(t52663, NM(130), SITE(33687), t52664, uint32_t(5)); }); });
} }
(void)f3267(1.1, 0.95, 1.3, 1.3, 11.0, P14_26854, K_26853, r_26855, all6_26865);
(void)f3267((W6_26860 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_26854, K_26853, r_26855, all6_26865);
(void)({ const Value t52666 = P14_26854; ({ const Value t52667[] = {Value(((W6_26860 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t52668[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_26856, undefined, t52668, uint32_t(1)); })}; invoke(t52666, NM(259), SITE(33688), t52667, uint32_t(5)); }); });
{ double e_26913 = 0.0;
for (; (e_26913 < 5.0); (e_26913 = (e_26913 + 1.0))) {
(void)({ const Value t52670 = P14_26854; ({ const Value t52671[] = {Value(((W6_26860 / 2.0) + 0.9)), Value((1.1 + (e_26913 * 0.16))), Value(0.22), Value(0.18), ({ const Value t52672[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_26856, undefined, t52672, uint32_t(1)); }), Value(false)}; invoke(t52670, NM(259), SITE(33689), t52671, uint32_t(6)); }); });
} }
(void)({ const Value t52673 = P14_26854; ({ const Value t52674[] = {({ Value t52676 = listed({TX(2005), TX(2006), TX(2007), TX(2008)}); element(t52676, double(i32((num(({ const Value t52675[] = {Value(7.0)}; call(r_26855, undefined, t52675, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W6_26860 / 2.0)), Value((H5_26910 - 0.15)), Value(0.62), ({ const Value t52677 = K_26853; ({ const Value t52678[] = {G.BLACK13_2364, Value(0.6)}; invoke(t52677, NM(359), SITE(33690), t52678, uint32_t(2)); }); })}; invoke(t52673, NM(60), SITE(33691), t52674, uint32_t(5)); }); });
(void)({ const Value t52679 = P14_26854; ({ const Value t52680[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t52681[] = {listed({Value(92.0), Value(122.0), Value(78.0)})}; call(mat5_26856, undefined, t52681, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_26854, NM(361), SITE(33692))))))}; invoke(t52679, NM(372), SITE(33693), t52680, uint32_t(3)); }); });
}
} else {
if (less(k_26861, Value(0.88), 0)) {
{
bool cafe_26914 = less(({ const Value t52682[] = {Value(5.0)}; call(r_26855, undefined, t52682, uint32_t(1)); }), Value(0.6), 0); double H5_26915 = 3.5; Value wall4_26916 = ({ const Value t52683[] = {(cafe_26914 ? ({ Value t52685 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t52685, double(i32((num(({ const Value t52684[] = {Value(6.0)}; call(r_26855, undefined, t52684, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_26856, undefined, t52683, uint32_t(1)); }); Value n3_26917 = (cafe_26914 ? ({ Value t52687 = get(G.NAMES5_2397, NM(1562), SITE(33694)); element(t52687, double(i32((num(({ const Value t52686[] = {Value(7.0)}; call(r_26855, undefined, t52686, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2009)); Value on13_26918 = ({ const Value t52688[] = {K_26853, Value(i_26857)}; call(G.flick_2373, undefined, t52688, uint32_t(2)); }); Value col_26919 = ({ Value t52691 = G.NEON3_2366; element(t52691, ({ Value t52690 = G.COLS4_2398; element(t52690, double(i32((num(({ const Value t52689[] = {Value(8.0)}; call(r_26855, undefined, t52689, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t52692 = P14_26854; ({ const Value t52693[] = {Value(0.0), Value(0.0), Value(W6_26860), Value(H5_26915), wall4_26916}; invoke(t52692, NM(259), SITE(33695), t52693, uint32_t(5)); }); });
(void)({ const Value t52694 = P14_26854; ({ const Value t52695[] = {Value((-0.2)), Value(H5_26915), Value((W6_26860 + 0.4)), Value(0.35), ({ const Value t52696[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_26856, undefined, t52696, uint32_t(1)); })}; invoke(t52694, NM(259), SITE(33696), t52695, uint32_t(5)); }); });
if (cafe_26914) {
{
(void)f3269(0.6, (W6_26860 * 0.55), 8.0, P14_26854, K_26853, L2_26858, r_26855, all6_26865);
(void)({ const Value t52697 = P14_26854; ({ const Value t52698[] = {Value((W6_26860 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t52699[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_26856, undefined, t52699, uint32_t(1)); })}; invoke(t52697, NM(259), SITE(33697), t52698, uint32_t(5)); }); });
(void)({ const Value t52700 = P14_26854; ({ const Value t52701[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W6_26860 * 0.62)), Value(2.1)}), listed({Value((W6_26860 * 0.6)), Value(2.5)})}), ({ const Value t52702[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_26856, undefined, t52702, uint32_t(1)); })}; invoke(t52700, NM(129), SITE(33698), t52701, uint32_t(2)); }); });
}
} else {
{
{ double e_26920 = 0.0;
for (; (e_26920 < 2.0); (e_26920 = (e_26920 + 1.0))) {
{
(void)({ const Value t52704 = P14_26854; ({ const Value t52705[] = {Value((0.6 + (e_26920 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t52706 = K_26853; ({ const Value t52707[] = {({ const Value t52708 = K_26853; ({ const Value t52709[] = {({ const Value t52710 = L2_26858; ({ const Value t52711[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t52710, NM(393), SITE(33699), t52711, uint32_t(1)); }); }), G.WARM13_2363, Value((0.3 * num(get(L2_26858, NM(79), SITE(33700)))))}; invoke(t52708, NM(360), SITE(33701), t52709, uint32_t(3)); }); })}; invoke(t52706, NM(359), SITE(33702), t52707, uint32_t(1)); }); })}; invoke(t52704, NM(259), SITE(33703), t52705, uint32_t(5)); }); });
}
} }
(void)({ const Value t52712 = P14_26854; ({ const Value t52713[] = {Value((W6_26860 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t52714[] = {K_26853, ({ const Value t52715[] = {Value(9.0)}; call(r_26855, undefined, t52715, uint32_t(1)); })}; call(G.pane3_2368, undefined, t52714, uint32_t(2)); })}; invoke(t52712, NM(259), SITE(33704), t52713, uint32_t(5)); }); });
{ double e_26921 = 0.0;
for (; (e_26921 < 4.0); (e_26921 = (e_26921 + 1.0))) {
(void)({ const Value t52717 = P14_26854; ({ const Value t52718[] = {Value((W6_26860 + 0.2)), Value((e_26921 * 0.22)), Value(0.74), Value(0.22), ({ const Value t52719[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_26856, undefined, t52719, uint32_t(1)); })}; invoke(t52717, NM(259), SITE(33705), t52718, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t52720 = P14_26854; ({ const Value t52721[] = {listed({listed({listed({Value((W6_26860 * 0.22)), Value((H5_26915 + 0.3))}), listed({Value((W6_26860 * 0.22)), Value((H5_26915 + 1.0))})}), listed({listed({Value((W6_26860 * 0.78)), Value((H5_26915 + 0.3))}), listed({Value((W6_26860 * 0.78)), Value((H5_26915 + 1.0))})})})}; invoke(t52720, NM(372), SITE(33706), t52721, uint32_t(1)); }); });
(void)({ const Value t52722 = P14_26854; ({ const Value t52723[] = {Value((W6_26860 * 0.1)), Value((H5_26915 + 0.9)), Value((W6_26860 * 0.8)), Value(1.3), ({ const Value t52724[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_26856, undefined, t52724, uint32_t(1)); })}; invoke(t52722, NM(259), SITE(33707), t52723, uint32_t(5)); }); });
(void)({ const Value t52725[] = {K_26853, P14_26854, n3_26917, Value((W6_26860 / 2.0)), Value((H5_26915 + 1.2)), Value(Jmin(1.0, (((W6_26860 * 0.8) / num(lengthOf(n3_26917, SITE(33708)))) * 1.5))), col_26919, on13_26918}; call(G.neonText2_2372, undefined, t52725, uint32_t(8)); });
if (less(get(L2_26858, NM(79), SITE(33709)), Value(0.01), 1)) {
(void)({ const Value t52726[] = {K_26853, ({ const Value t52727 = P14_26854; ({ const Value t52728[] = {Value((W6_26860 / 2.0))}; invoke(t52727, NM(300), SITE(33710), t52728, uint32_t(1)); }); }), ({ const Value t52729 = P14_26854; ({ const Value t52730[] = {Value((H5_26915 + 1.4))}; invoke(t52729, NM(367), SITE(33711), t52730, uint32_t(1)); }); }), Value((6.0 * num(get(P14_26854, NM(361), SITE(33712))))), col_26919, Value(((0.26 * num(get(L2_26858, NM(79), SITE(33713)))) * num(on13_26918)))}; call(G.glow2_2370, undefined, t52726, uint32_t(6)); });
}
}
} else {
if (less(k_26861, Value(0.94), 0)) {
{
Value white2_26922 = ({ const Value t52731[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26856, undefined, t52731, uint32_t(1)); });
(void)({ const Value t52732 = P14_26854; ({ const Value t52733[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_26922}; invoke(t52732, NM(259), SITE(33714), t52733, uint32_t(5)); }); });
(void)({ const Value t52734 = P14_26854; ({ const Value t52735[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t52736[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_26856, undefined, t52736, uint32_t(1)); })}; invoke(t52734, NM(129), SITE(33715), t52735, uint32_t(2)); }); });
(void)({ const Value t52737 = P14_26854; ({ const Value t52738[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_26922}; invoke(t52737, NM(129), SITE(33716), t52738, uint32_t(2)); }); });
(void)f3266(1.0, 9.0, 0.0, 4.0, all6_26865, P14_26854, K_26853);
(void)({ const Value t52739 = P14_26854; ({ const Value t52740[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_26922}; invoke(t52739, NM(259), SITE(33717), t52740, uint32_t(5)); }); });
(void)({ const Value t52741 = P14_26854; ({ const Value t52742[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t52743[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_26856, undefined, t52743, uint32_t(1)); })}; invoke(t52741, NM(129), SITE(33718), t52742, uint32_t(2)); }); });
(void)({ const Value t52744 = P14_26854; ({ const Value t52745[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t52744, NM(372), SITE(33719), t52745, uint32_t(1)); }); });
(void)({ const Value t52746 = P14_26854; ({ const Value t52747[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t52748[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_26856, undefined, t52748, uint32_t(1)); })}; invoke(t52746, NM(259), SITE(33720), t52747, uint32_t(5)); }); });
(void)f3267(1.8, 1.1, 0.9, 1.9, 11.0, P14_26854, K_26853, r_26855, all6_26865);
(void)f3267(7.3, 1.1, 0.9, 1.9, 12.0, P14_26854, K_26853, r_26855, all6_26865);
(void)({ const Value t52749 = P14_26854; ({ const Value t52750[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t52751[] = {K_26853, Value(0.2)}; call(G.pane3_2368, undefined, t52751, uint32_t(2)); }), Value(true)}; invoke(t52749, NM(130), SITE(33721), t52750, uint32_t(5)); }); });
}
} else {
{
Value Q_26923 = ({ const Value t52752[] = {K_26853, ({ const Value t52753 = P14_26854; ({ const Value t52754[] = {Value(6.0)}; invoke(t52753, NM(300), SITE(33722), t52754, uint32_t(1)); }); }), ({ const Value t52755 = P14_26854; ({ const Value t52756[] = {Value(0.0)}; invoke(t52755, NM(367), SITE(33723), t52756, uint32_t(1)); }); }), get(P14_26854, NM(361), SITE(33724)), get(P14_26854, NM(365), SITE(33725))}; call(G.pen5_2369, undefined, t52752, uint32_t(5)); }); Value rust2_26924 = ({ const Value t52757[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_26856, undefined, t52757, uint32_t(1)); });
(void)({ const Value t52758 = Q_26923; ({ const Value t52759[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_26924}; invoke(t52758, NM(129), SITE(33726), t52759, uint32_t(2)); }); });
(void)({ const Value t52760 = Q_26923; ({ const Value t52761[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark4_26864}; invoke(t52760, NM(129), SITE(33727), t52761, uint32_t(2)); }); });
for (Walk t52762(listed({Value((-1.9)), Value(1.6)})); t52762.next();) { Value a2_26925 = t52762.now();
{
(void)({ const Value t52763 = Q_26923; ({ const Value t52764[] = {a2_26925, Value(0.42), Value(0.42), ({ const Value t52765[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_26856, undefined, t52765, uint32_t(1)); }), Value(true)}; invoke(t52763, NM(130), SITE(33728), t52764, uint32_t(5)); }); });
(void)({ const Value t52766 = Q_26923; ({ const Value t52767[] = {a2_26925, Value(0.42), Value(0.18), rust2_26924}; invoke(t52766, NM(130), SITE(33729), t52767, uint32_t(4)); }); });
}
}
(void)({ const Value t52768 = Q_26923; ({ const Value t52769[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t52768, NM(130), SITE(33730), t52769, uint32_t(5)); }); });
(void)({ const Value t52770 = Q_26923; ({ const Value t52771[] = {({ const Value t52772 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t52773[] = {Value(function(w3273, "", 1, {}, 2))}; invoke(t52772, NM(41), SITE(33731), t52773, uint32_t(1)); }); })}; invoke(t52770, NM(372), SITE(33732), t52771, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 77553
Value w3299(const Call& c) { (void)c;   Box* e_27168 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_27176 = c[0]; 
return Value((num(v_27176) * (1.0 - (0.05 * num(e_27168->v)))));
}
// r 77695
Value f3308(double n3_27226, double s2_27216) { Globals& G = *now_; 
return ({ const Value t53358[] = {Value(s2_27216), Value(n3_27226)}; call(G.hash_28, undefined, t53358, uint32_t(2)); });
}
// fire2 83351
Value f3419(Value K_27884, Value P14_27885, double x_27886, double k_27887) { Globals& G = *now_; if (missing(k_27887)) k_27887 = 1.0; 
const Value t54832 = K_27884; needObject(t54832); Value c2_27888 = get(t54832, NM(127), SITE(34982)); Value L2_27889 = get(t54832, NM(97), SITE(34983)); Value time_27890 = get(t54832, NM(90), SITE(34984)); double t_27891 = ((num(time_27890) * 7.0) + (x_27886 * 3.0));
{
double a2_27892 = ((0.14 + (0.3 * num(get(L2_27889, NM(79), SITE(34985))))) * (0.85 + (0.15 * std::sin(t_27891))));
(void)({ const Value t54833 = c2_27888; invoke(t54833, NM(54), SITE(34986), nullptr, uint32_t(0)); });
(void)({ const Value t54834 = c2_27888; ({ const Value t54835[] = {({ const Value t54836 = P14_27885; ({ const Value t54837[] = {Value(x_27886)}; invoke(t54836, NM(300), SITE(34987), t54837, uint32_t(1)); }); }), ({ const Value t54838 = P14_27885; ({ const Value t54839[] = {Value(0.05)}; invoke(t54838, NM(367), SITE(34988), t54839, uint32_t(1)); }); })}; invoke(t54834, NM(120), SITE(34989), t54835, uint32_t(2)); }); });
(void)({ const Value t54840 = c2_27888; ({ const Value t54841[] = {Value(1.0), Value(0.13)}; invoke(t54840, NM(122), SITE(34990), t54841, uint32_t(2)); }); });
(void)({ const Value t54842[] = {K_27884, Value(0.0), Value(0.0), Value(((5.5 * k_27887) * num(get(P14_27885, NM(361), SITE(34991))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27892)}; call(G.glow2_2370, undefined, t54842, uint32_t(6)); });
(void)({ const Value t54843 = c2_27888; invoke(t54843, NM(61), SITE(34992), nullptr, uint32_t(0)); });
(void)({ const Value t54844[] = {K_27884, ({ const Value t54845 = P14_27885; ({ const Value t54846[] = {Value(x_27886)}; invoke(t54845, NM(300), SITE(34993), t54846, uint32_t(1)); }); }), ({ const Value t54847 = P14_27885; ({ const Value t54848[] = {Value((0.9 * k_27887))}; invoke(t54847, NM(367), SITE(34994), t54848, uint32_t(1)); }); }), Value(((1.5 * k_27887) * num(get(P14_27885, NM(361), SITE(34995))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27892 * 0.8))}; call(G.glow2_2370, undefined, t54844, uint32_t(6)); });
}
(void)({ const Value t54849 = P14_27885; ({ const Value t54850[] = {listed({listed({listed({Value((x_27886 - (0.5 * k_27887))), Value(0.02)}), listed({Value((x_27886 + (0.4 * k_27887))), Value(0.2)})}), listed({listed({Value((x_27886 + (0.5 * k_27887))), Value(0.02)}), listed({Value((x_27886 - (0.35 * k_27887))), Value(0.2)})})}), ({ const Value t54851 = K_27884; ({ const Value t54852[] = {({ const Value t54853 = K_27884; ({ const Value t54854[] = {({ const Value t54855 = get(K_27884, NM(97), SITE(34996)); ({ const Value t54856[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t54855, NM(393), SITE(34997), t54856, uint32_t(1)); }); }), get(get(K_27884, NM(97), SITE(34998)), NM(287), SITE(34999)), Value(0.2)}; invoke(t54853, NM(360), SITE(35000), t54854, uint32_t(3)); }); })}; invoke(t54851, NM(359), SITE(35001), t54852, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_27885, NM(361), SITE(35002))))))}; invoke(t54849, NM(372), SITE(35003), t54850, uint32_t(3)); }); });
for (Walk t54857(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t54857.next();) { const Value t54858 = listOf(t54857.now()); Value a2_27893 = element(t54858, 0.0); Value h4_27894 = element(t54858, 1.0); Value w_27895 = element(t54858, 2.0); Value col_27896 = element(t54858, 3.0);
{
double H5_27897 = ({ double t54859 = (num(h4_27894) * k_27887); (t54859 * (0.8 + (0.25 * std::sin((t_27891 + (num(a2_27893) * 30.0)))))); }); double W6_27898 = (num(w_27895) * k_27887);
(void)({ const Value t54860 = P14_27885; ({ const Value t54861[] = {listed({listed({Value((num(add(Value(x_27886), a2_27893)) - W6_27898)), Value(0.1)}), listed({Value((num(add(Value(x_27886), a2_27893)) - (W6_27898 * 0.7))), Value((H5_27897 * 0.5))}), listed({({ Value t54862 = add(Value(x_27886), a2_27893); add(t54862, Value((0.05 * std::sin(((t_27891 * 1.3) + (num(a2_27893) * 9.0)))))); }), Value((H5_27897 + 0.1))}), listed({add(add(Value(x_27886), a2_27893), Value((W6_27898 * 0.8))), Value((H5_27897 * 0.45))}), listed({add(add(Value(x_27886), a2_27893), Value(W6_27898)), Value(0.1)})}), ({ const Value t54863 = K_27884; ({ const Value t54864[] = {col_27896, Value(0.9)}; invoke(t54863, NM(359), SITE(35004), t54864, uint32_t(2)); }); }), Value(false)}; invoke(t54860, NM(129), SITE(35005), t54861, uint32_t(3)); }); });
}
}
if (less(get(L2_27889, NM(79), SITE(35006)), Value(0.01), 1)) {
{ double j_27899 = 0.0;
for (; (j_27899 < 5.0); (j_27899 = (j_27899 + 1.0))) {
{
Value u_27900 = f22(time_27890, 0.5, j_27899, Value(5.0), undefined);
(void)({ const Value t54869 = ({ const Value t54866 = K_27884; ({ const Value t54867[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t54868 = ((1.0 - num(u_27900)) * 0.8); (t54868 * num(get(L2_27889, NM(79), SITE(35007)))); }))}; invoke(t54866, NM(359), SITE(35008), t54867, uint32_t(2)); }); }); set(c2_27888, NM(49), t54869, SITE(35009)); t54869; });
(void)({ const Value t54870 = c2_27888; ({ const Value t54871[] = {({ const Value t54872 = P14_27885; ({ const Value t54873[] = {Value((x_27886 + (0.3 * std::sin(({ double t54874 = (j_27899 * 5.0); (t54874 + (num(u_27900) * 4.0)); })))))}; invoke(t54872, NM(300), SITE(35010), t54873, uint32_t(1)); }); }), ({ const Value t54875 = P14_27885; ({ const Value t54876[] = {Value((0.5 + ((num(u_27900) * 2.4) * k_27887)))}; invoke(t54875, NM(367), SITE(35011), t54876, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t54870, NM(73), SITE(35012), t54871, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// r 85446
Value f3475(Value n3_28379, double i_28366) { Globals& G = *now_; 
return ({ const Value t55868[] = {Value(i_28366), add(Value(8800.0), n3_28379)}; call(G.hash_28, undefined, t55868, uint32_t(2)); });
}
Value w3475(const Call& c) { (void)c; const double i_28366 = num(c.fn->held_()[0]); return Value(f3475(c[0], i_28366)); }
// function 94150
Value w3674(const Call& c) { (void)c;   const double a2_30052 = num(c.fn->held_()[0]); const double w_30053 = num(c.fn->held_()[1]); const double y_30072 = num(c.fn->held_()[2]);  Value __30074 = c[0]; Value v_30075 = c[1]; 
return listed({listed({Value(((a2_30052 - 0.5) + ((num(v_30075) * (w_30053 + 1.0)) / 16.0))), Value((y_30072 + 0.1))}), listed({Value(((a2_30052 - 0.5) + ((num(v_30075) * (w_30053 + 1.0)) / 16.0))), Value((y_30072 + 0.95))})});
}
// hut7 98933
Value f3793(Value K_31190, Value x_31191, Value y_31192, Value m3_31193, Value o_31194) { Globals& G = *now_; 
double s2_31195 = std::fabs(({ double t62462 = (num(get(o_31194, NM(302), SITE(39096))) * 7.0); (t62462 + (num(get(o_31194, NM(304), SITE(39097))) * 3.0)); })); Value P14_31197 = ({ const Value t62463[] = {K_31190, x_31191, y_31192, m3_31193, ({ const Value t62464 = K_31190; ({ const Value t62465[] = {get(K_31190, NM(92), SITE(39098)), Value(0.5)}; invoke(t62464, NM(359), SITE(39099), t62465, uint32_t(2)); }); })}; call(G.pen4_1643, undefined, t62463, uint32_t(5)); }); bool snow2_31199 = (equal(get(({ const Value t62466 = get(K_31190, NM(308), SITE(39100)); ({ const Value t62467[] = {get(o_31194, NM(300), SITE(39101))}; invoke(t62466, NM(6), SITE(39102), t62467, uint32_t(1)); }); }), NM(491), SITE(39103)), TX(2269)) && less(f3794(1.0, s2_31195), Value(0.6), 0)); double w_31200 = (11.0 + (4.0 * num(f3794(2.0, s2_31195)))); bool white2_31201 = less(get(K_31190, NM(445), SITE(39104)), Value(0.3), 1);
(void)({ const double t62468 = 0.7; set(get(K_31190, NM(127), SITE(39105)), NM(147), Value(t62468), SITE(39106)); t62468; });
(void)({ const Value t62469 = P14_31197; ({ const Value t62470[] = {Value(((-w_31200) / 2.0)), Value(0.0), Value(w_31200), Value(3.2), f3795(G.PLASTER3_3043, K_31190, o_31194)}; invoke(t62469, NM(259), SITE(39107), t62470, uint32_t(5)); }); });
(void)({ const Value t62471 = P14_31197; ({ const Value t62472[] = {Value(((-w_31200) / 2.0)), Value(0.0), Value(w_31200), Value(1.1), f3795(element(G.WOOD3_3042, Jmod(s2_31195, 3.0)), K_31190, o_31194)}; invoke(t62471, NM(259), SITE(39108), t62472, uint32_t(5)); }); });
Value col_31202 = f3795((white2_31201 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_31199 ? G.THATCH2_3068 : ({ Value t62473 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t62473, double(i32((num(f3794(3.0, s2_31195)) * 4.0)) | i32(0.0))); }))), K_31190, o_31194);
if (snow2_31199) {
(void)({ const Value t62474 = P14_31197; ({ const Value t62475[] = {listed({listed({Value((((-w_31200) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_31200) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_31200 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_31200 / 2.0) + 0.8)), Value(2.8)})}), col_31202}; invoke(t62474, NM(129), SITE(39109), t62475, uint32_t(2)); }); });
} else {
(void)({ const Value t62476[] = {K_31190, P14_31197, Value(0.0), Value(w_31200), Value(3.1), Value(3.2), col_31202, made(SHAPE(551), {Value(1.0), Value(true), Value(false)})}; call(G.roof_1661, undefined, t62476, uint32_t(8)); });
}
if (truthy(get(o_31194, NM(492), SITE(39110)))) {
{
(void)({ const Value t62477 = P14_31197; ({ const Value t62478[] = {Value(((w_31200 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3795(listed({Value(232.0), Value(230.0), Value(222.0)}), K_31190, o_31194)}; invoke(t62477, NM(259), SITE(39111), t62478, uint32_t(5)); }); });
(void)({ const Value t62479 = P14_31197; ({ const Value t62480[] = {listed({listed({Value(((w_31200 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_31200 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_31200 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_31200 / 2.0) + 7.4)), Value(4.1)})}), f3795((white2_31201 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_31190, o_31194)}; invoke(t62479, NM(129), SITE(39112), t62480, uint32_t(2)); }); });
(void)({ const Value t62481 = P14_31197; ({ const Value t62482[] = {Value((((-w_31200) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3795(listed({Value(130.0), Value(120.0), Value(108.0)}), K_31190, o_31194)}; invoke(t62481, NM(259), SITE(39113), t62482, uint32_t(5)); }); });
}
}
if (less(get(o_31194, NM(351), SITE(39114)), Value(0.02), 1)) {
{
(void)({ Value t62486 = get(K_31190, NM(127), SITE(39117)); ({ const Value t62485 = ({ const Value t62483 = K_31190; ({ const Value t62484[] = {G.WARM8_1633, get(o_31194, NM(351), SITE(39115))}; invoke(t62483, NM(359), SITE(39116), t62484, uint32_t(2)); }); }); set(t62486, NM(49), t62485, SITE(39118)); t62485; }); });
(void)({ const Value t62487 = get(K_31190, NM(127), SITE(39119)); ({ const Value t62488[] = {({ const Value t62489 = P14_31197; ({ const Value t62490[] = {Value(((-w_31200) * 0.3))}; invoke(t62489, NM(300), SITE(39120), t62490, uint32_t(1)); }); }), ({ const Value t62491 = P14_31197; ({ const Value t62492[] = {Value(2.4)}; invoke(t62491, NM(367), SITE(39121), t62492, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_31193)))), Value(Jmax(1.2, (1.1 * num(m3_31193))))}; invoke(t62487, NM(73), SITE(39122), t62488, uint32_t(4)); }); });
(void)({ const Value t62493 = get(K_31190, NM(127), SITE(39123)); ({ const Value t62494[] = {({ const Value t62495 = P14_31197; ({ const Value t62496[] = {Value((w_31200 * 0.1))}; invoke(t62495, NM(300), SITE(39124), t62496, uint32_t(1)); }); }), ({ const Value t62497 = P14_31197; ({ const Value t62498[] = {Value(2.4)}; invoke(t62497, NM(367), SITE(39125), t62498, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_31193)))), Value(Jmax(1.2, (1.1 * num(m3_31193))))}; invoke(t62493, NM(73), SITE(39126), t62494, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3793(const Call& c) { (void)c;  return Value(f3793(c[0], c[1], c[2], c[3], c[4])); }
// function 102845
Value w3841(const Call& c) { (void)c;   const Value poly2_31499 = c.fn->held_()[0]; const Value v_31501 = c.fn->held_()[1]; const Value a2_31502 = c.fn->held_()[2]; const Value b_31503 = c.fn->held_()[3];  Value q2_31507 = c[0]; Value i_31508 = c[1]; 
Value r_31509 = element(poly2_31499, ({ Value t63175 = add(i_31508, Value(1.0)); Jmod(num(t63175), num(lengthOf(poly2_31499, SITE(39493)))); })); Value s2_31510 = element(v_31501, i_31508); Value t_31511 = element(v_31501, ({ Value t63176 = add(i_31508, Value(1.0)); Jmod(num(t63176), num(lengthOf(poly2_31499, SITE(39494)))); }));
if (less(s2_31510, Value(0.0), 2)) {
(void)({ const Value t63177 = a2_31502; ({ const Value t63178[] = {q2_31507}; invoke(t63177, NM(5), SITE(39495), t63178, uint32_t(1)); }); });
}
if (less(s2_31510, Value(0.0), 3)) {
(void)({ const Value t63179 = b_31503; ({ const Value t63180[] = {q2_31507}; invoke(t63179, NM(5), SITE(39496), t63180, uint32_t(1)); }); });
}
if (((num(s2_31510) * num(t_31511)) < 0.0)) {
{
double k_31512 = (num(s2_31510) / (num(s2_31510) - num(t_31511))); Value m3_31513 = made(SHAPE(574), {({ const Value t63181 = get(q2_31507, NM(702), SITE(39497)); ({ const Value t63182[] = {Value(function(w3842, "", 2, {r_31509, Value(k_31512)}, 2))}; invoke(t63181, NM(41), SITE(39498), t63182, uint32_t(1)); }); }), ({ const Value t63183 = get(q2_31507, NM(304), SITE(39499)); ({ const Value t63184[] = {Value(function(w3843, "", 2, {r_31509, Value(k_31512)}, 2))}; invoke(t63183, NM(41), SITE(39500), t63184, uint32_t(1)); }); })});
(void)({ const Value t63185 = a2_31502; ({ const Value t63186[] = {m3_31513}; invoke(t63185, NM(5), SITE(39501), t63186, uint32_t(1)); }); });
(void)({ const Value t63187 = b_31503; ({ const Value t63188[] = {m3_31513}; invoke(t63187, NM(5), SITE(39502), t63188, uint32_t(1)); }); });
}
}
return undefined;
}
// wallfront 106017
Value f4078(Value P14_32741, Value s2_32742, Value unit2_32743) { Globals& G = *now_; 
Value w_32744 = element(element(s2_32742, 1.0), 0.0); Value h4_32745 = element(element(s2_32742, (num(lengthOf(s2_32742, SITE(40545))) - 1.0)), 1.0);
(void)({ const Value t65268 = P14_32741; ({ const Value t65269[] = {({ const Value t65270[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3204, undefined, t65270, uint32_t(4)); }), TX(2304)}; invoke(t65268, NM(343), SITE(40546), t65269, uint32_t(2)); }); });
for (Walk t65271(listed({Value(40.0), Value(80.0)})); t65271.next();) { Value x_32746 = t65271.now();
(void)({ const Value t65272 = P14_32741; ({ const Value t65273[] = {glue({TX(2295), x_32746, TX(2320), x_32746, TX(25), Value((num(h4_32745) - 12.0))}), Value(0.8), TX(2299), Value(0.4)}; invoke(t65272, NM(1710), SITE(40547), t65273, uint32_t(4)); }); });
}
(void)({ const Value t65274[] = {P14_32741, Value((num(w_32744) - 12.0)), Value((num(h4_32745) - 9.0)), TX(1618)}; call(G.tops_3283, undefined, t65274, uint32_t(4)); });
if (truthy(unit2_32743)) {
{
Value d_32747 = ({ const Value t65275[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3206, undefined, t65275, uint32_t(7)); });
(void)({ const Value t65276 = P14_32741; ({ const Value t65277[] = {d_32747, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t65276, NM(101), SITE(40548), t65277, uint32_t(2)); }); });
(void)({ const Value t65278 = P14_32741; ({ const Value t65279[] = {d_32747, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t65278, NM(362), SITE(40549), t65279, uint32_t(4)); }); });
(void)({ const Value t65280 = P14_32741; ({ const Value t65281[] = {d_32747, Value(0.7), TX(1435), Value(0.7)}; invoke(t65280, NM(330), SITE(40550), t65281, uint32_t(4)); }); });
(void)({ const Value t65282[] = {P14_32741, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_3267, undefined, t65282, uint32_t(6)); });
(void)({ const Value t65283[] = {P14_32741, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_3267, undefined, t65283, uint32_t(6)); });
}
}
return undefined;
}
// function 125885
Value w4137(const Call& c) { (void)c;   const Value P14_33054 = c.fn->held_()[0]; const double e_33115 = num(c.fn->held_()[1]);  const Value t66238 = listOf(c[0]); Value z_33116 = element(t66238, 0.0); Value w_33117 = element(t66238, 1.0); Value h4_33118 = element(t66238, 2.0); 
return ({ const Value t66239[] = {Value((e_33115 * num(w_33117))), Value((num(h4_33118) - 0.012)), z_33116}; call(P14_33054, undefined, t66239, uint32_t(3)); });
}
// prace 140069
Value w4414(const Call& c) { Globals& G = *now_; (void)c;   const Value r_34390 = c.fn->held_()[0]; const Value q2_34389 = c.fn->held_()[1];   
return glue({({ const Value t69262[] = {({ const Value t69263[] = {r_34390}; call(G.he_4186, undefined, t69263, uint32_t(1)); })}; call(G.cap2_4188, undefined, t69262, uint32_t(1)); }), TX(2846), ({ const Value t69264[] = {r_34390}; call(G.his_4187, undefined, t69264, uint32_t(1)); }), TX(2847), ({ const Value t69265[] = {r_34390}; call(G.he_4186, undefined, t69265, uint32_t(1)); }), TX(2848), ({ const Value t69266[] = {get(get(q2_34389, NM(362), SITE(43349)), NM(1934), SITE(43350))}; call(G.money_4124, undefined, t69266, uint32_t(1)); }), TX(2849)});
}
// function 141965
Value w4526(const Call& c) { (void)c;     Value x_34828 = c[0]; 
return ({ const Value t71049 = regex(TX(3229), ""); ({ const Value t71050[] = {x_34828}; invoke(t71049, NM(357), SITE(45172), t71050, uint32_t(1)); }); });
}
// function 142072
Value w4539(const Call& c) { (void)c;     Value x_34880 = c[0]; 
return get(x_34880, NM(1926), SITE(45394));
}
// function 142132
Value w4549(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34887 = c.fn->held_()[0];  Value c3_34899 = c[0]; 
return ({ const Value t71359 = ({ const Value t71358[] = {s2_34887, c3_34899}; call(G.ready5_4215, undefined, t71358, uint32_t(2)); }); truthy(t71359) ? t71359 : Value(less(get(c3_34899, NM(1780), SITE(45484)), Value(20.0), 1)); });
}
// function 142243
Value w4575(const Call& c) { (void)c;   const Value day17_34956 = c.fn->held_()[0];  Value r_34960 = c[0]; 
return Value(equal(get(get(r_34960, NM(659), SITE(45687)), NM(389), SITE(45688)), day17_34956));
}
// still6 143762
Value f4683(Value x_35350, Value V3_35351, Value P14_35352, Value s2_35353, Value stage2_35354) { Globals& G = *now_; 
(void)({ const Value t72481 = stage2_35354; ({ const Value t72482[] = {x_35350, get(V3_35351, NM(32), SITE(46279)), get(V3_35351, NM(103), SITE(46280))}; invoke(t72481, NM(534), SITE(46281), t72482, uint32_t(3)); }); });
const Value t72483 = V3_35351; needObject(t72483); Value k_35355 = get(t72483, NM(88), SITE(46282)); Value X_35356 = get(t72483, NM(300), SITE(46283)); Value B8_35357 = get(V3_35351, NM(808), SITE(46284)); Value p_35358 = ({ const Value t72484[] = {x_35350, k_35355}; construct(G.Pen4_3702, t72484, uint32_t(2)); });
(void)({ const Value t72485 = p_35358; ({ const Value t72486[] = {({ const Value t72487[] = {get(P14_35352, NM(127), SITE(46285))}; call(X_35356, undefined, t72487, uint32_t(1)); }), get(V3_35351, NM(33), SITE(46286)), Value(function(w4685, "", 1, {V3_35351, k_35355}, 2))}; invoke(t72485, NM(6), SITE(46287), t72486, uint32_t(3)); }); });
(void)f4684(TX(3495), Value(function(w4686, "", 1, {P14_35352}, 2)), P14_35352, p_35358, X_35356, B8_35357, k_35355);
(void)f4684(TX(3612), Value(function(w4687, "", 1, {P14_35352}, 2)), P14_35352, p_35358, X_35356, B8_35357, k_35355);
(void)f4684(TX(3613), Value(function(w4688, "", 1, {s2_35353}, 2)), P14_35352, p_35358, X_35356, B8_35357, k_35355);
(void)f4684(TX(3614), Value(function(w4689, "", 1, {s2_35353}, 2)), P14_35352, p_35358, X_35356, B8_35357, k_35355);
(void)f4684(TX(208), Value(function(w4691, "", 1, {s2_35353}, 2)), P14_35352, p_35358, X_35356, B8_35357, k_35355);
(void)f4684(TX(3615), Value(function(w4692, "", 1, {}, 2)), P14_35352, p_35358, X_35356, B8_35357, k_35355);
if (less(get(s2_35353, NM(2042), SITE(46288)), Value(0.99), 1)) {
(void)f4684(TX(208), Value(function(w4693, "", 1, {}, 2)), P14_35352, p_35358, X_35356, B8_35357, k_35355);
}
return undefined;
}
Value w4683(const Call& c) { (void)c;  return Value(f4683(c[0], c[1], c[2], c[3], c[4])); }
// function 145578
Value w4850(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0]; const Value D9_35835 = c.fn->held_()[1]; const Value s2_35826 = c.fn->held_()[2];  Value p2_35946 = c[0]; 
(void)({ const Value t74021 = p2_35946; ({ const Value t74022[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t74021, NM(82), SITE(47089), t74022, uint32_t(3)); }); });
(void)({ const Value t74023 = p2_35946; ({ const Value t74024[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t74025[] = {TX(3879)}; call(dim6_35837, undefined, t74025, uint32_t(1)); })}; invoke(t74023, NM(702), SITE(47090), t74024, uint32_t(2)); }); });
(void)({ const Value t74026 = p2_35946; ({ const Value t74027[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t74028[] = {TX(3880)}; call(dim6_35837, undefined, t74028, uint32_t(1)); })}; invoke(t74026, NM(702), SITE(47091), t74027, uint32_t(2)); }); });
(void)({ const Value t74029 = p2_35946; ({ const Value t74030[] = {Value(0.1), Value(0.08), Value(0.08), TX(2477)}; invoke(t74029, NM(133), SITE(47092), t74030, uint32_t(4)); }); });
(void)({ const Value t74031 = p2_35946; ({ const Value t74032[] = {get(D9_35835, NM(1200), SITE(47093)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t74033[] = {TX(3869)}; call(dim6_35837, undefined, t74033, uint32_t(1)); })}; invoke(t74031, NM(89), SITE(47094), t74032, uint32_t(5)); }); });
(void)({ const Value t74034 = p2_35946; ({ const Value t74035[] = {(truthy(get(s2_35826, NM(2081), SITE(47095))) ? TX(3881) : TX(3882)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t74036[] = {TX(3869)}; call(dim6_35837, undefined, t74036, uint32_t(1)); })}; invoke(t74034, NM(89), SITE(47096), t74035, uint32_t(5)); }); });
return undefined;
}
// function 145620
Value w4854(const Call& c) { (void)c;   const double L2_35840 = num(c.fn->held_()[0]); const Value R3_35834 = c.fn->held_()[1]; const Value dim6_35837 = c.fn->held_()[2]; const bool sn_35841 = truthy(c.fn->held_()[3]);  Value p2_35953 = c[0]; 
{ double a2_35954 = 0.0;
for (; (a2_35954 < L2_35840); (void)(a2_35954 = (a2_35954 + 0.05))) {
if (less(call(R3_35834, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t74077 = p2_35953; ({ const Value t74078[] = {listed({listed({Value(a2_35954), Value((-0.01))}), listed({Value(({ double t74079 = a2_35954; (t74079 + (0.02 * (num(call(R3_35834, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_35834, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t74080[] = {(sn_35841 ? TX(3815) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim6_35837, undefined, t74080, uint32_t(1)); }), Value(0.008)}; invoke(t74077, NM(330), SITE(47113), t74078, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 147378
Value w4961(const Call& c) { (void)c;   const Value X_36245 = c.fn->held_()[0]; const double y02_36246 = num(c.fn->held_()[1]);  Value p_36254 = c[0]; 
return ({ const Value t75045 = p_36254; ({ const Value t75046[] = {X_36245, Value(y02_36246), Value(function(w4962, "", 1, {}, 2))}; invoke(t75045, NM(546), SITE(47624), t75046, uint32_t(3)); }); });
}
// function 147977
Value w5120(const Call& c) { (void)c;     Value v_36761 = c[0]; 
return Value(double(i32((num(v_36761) * 0.52)) | i32(0.0)));
}
// small8 148213
Value f5164(Value c2_36958, Value what_36959) { Globals& G = *now_; 
const Value t76317 = c2_36958; needObject(t76317); Value G14_36960 = get(t76317, NM(540), SITE(48478)); Value ex_36961 = get(G14_36960, NM(1805), SITE(48479)); double y_36962 = 0.42; Value mx_36963 = add(ex_36961, Value(0.62)); bool big3_36964 = equal(what_36959, TX(1121)); Value part_36965 = element(made(SHAPE(881), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_36959);
return made(SHAPE(758), {what_36959, listed({add(ex_36961, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_36958, NM(886), SITE(48480)), ((big3_36964 && equal(get(c2_36958, NM(886), SITE(48481)), TX(2705))) ? TX(4224) : what_36959)})}), ({ Arr* t76318 = array(3); spread(t76318, ({ const Value t76319[] = {({ const Value t76320[] = {Value(0.02), Value(0.9)}; call(G.backs2_4392, undefined, t76320, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76319, uint32_t(2)); })); spread(t76318, (equal(what_36959, TX(3640)) ? listed({listed({Value(1.0), TX(4218), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t76318, (big3_36964 ? listed({listed({Value(2.13), TX(3649), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t76321[] = {({ const Value t76322[] = {Value(3.62), Value(4.6)}; call(G.backs2_4392, undefined, t76322, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76321, uint32_t(2)); }))); Value{t76318}; }), Value(function(w5165, "at", 1, {Value(big3_36964), c2_36958, mx_36963, ex_36961, Value(y_36962), what_36959, G14_36960}, 0))});
}
// function 148242
Value w5174(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_36986 = num(c.fn->held_()[0]); const double L2_36987 = num(c.fn->held_()[1]); const double pump_36981 = num(c.fn->held_()[2]); const Value i_36990 = c.fn->held_()[3]; const Value y_36979 = c.fn->held_()[4]; const Value s2_36991 = c.fn->held_()[5]; const Value G14_36978 = c.fn->held_()[6];  Value p2_36992 = c[0]; 
Value e_36993 = ({ const Value t76364[] = {p2_36992, made(SHAPE(885), {Value(arm3_36986), Value(L2_36987), Value(pump_36981)})}; call(G.hoist_3728, undefined, t76364, uint32_t(2)); });
if (!equal(i_36990, ({ 0.0; undefined; }))) {
{
(void)({ const Value t76365[] = {p2_36992, e_36993, listed({element(e_36993, 0.0), add(add(y_36979, ({ const Value t76366 = get(s2_36991, NM(349), SITE(48498)); !t76366.none() ? t76366 : get(G14_36978, NM(349), SITE(48499)); })), Value(0.12))})}; call(G.chain_3729, undefined, t76365, uint32_t(3)); });
const Value t76368 = listOf(({ const Value t76367[] = {i_36990}; call(G.engineSize_3722, undefined, t76367, uint32_t(1)); })); Value W6_36994 = element(t76368, 0.0);
(void)({ const Value t76369[] = {p2_36992, listed({element(e_36993, 0.0), add(add(y_36979, ({ const Value t76370 = get(s2_36991, NM(349), SITE(48500)); !t76370.none() ? t76370 : get(G14_36978, NM(349), SITE(48501)); })), Value(0.12))}), listed({Value(({ Value t76371 = element(e_36993, 0.0); (num(t76371) - (num(W6_36994) * 0.28)); })), Value((num(add(y_36979, ({ const Value t76372 = get(s2_36991, NM(349), SITE(48502)); !t76372.none() ? t76372 : get(G14_36978, NM(349), SITE(48503)); }))) - 0.02))})}; call(G.chain_3729, undefined, t76369, uint32_t(3)); });
(void)({ const Value t76373[] = {p2_36992, listed({element(e_36993, 0.0), add(add(y_36979, ({ const Value t76374 = get(s2_36991, NM(349), SITE(48504)); !t76374.none() ? t76374 : get(G14_36978, NM(349), SITE(48505)); })), Value(0.12))}), listed({({ Value t76375 = element(e_36993, 0.0); add(t76375, Value((num(W6_36994) * 0.28))); }), Value((num(add(y_36979, ({ const Value t76376 = get(s2_36991, NM(349), SITE(48506)); !t76376.none() ? t76376 : get(G14_36978, NM(349), SITE(48507)); }))) - 0.02))})}; call(G.chain_3729, undefined, t76373, uint32_t(3)); });
}
}
return undefined;
}
// at 148375
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37107 = c.fn->held_()[0]; const double mx_37112 = num(c.fn->held_()[1]); const Value X_37110 = c.fn->held_()[2]; const double y_37111 = num(c.fn->held_()[3]);  Value t_37113 = c[0]; 
Value m3_37114 = ({ Value t76566 = get(c2_37107, NM(886), SITE(48615)); Value t76567 = listed({listed({Value(0.0), Value(mx_37112), TX(1892)}), listed({Value(3.4), Value(mx_37112), TX(1892)})}); f4697(t_37113, t76566, t76567, made(SHAPE(173), {Value(1.0)})); }); Value a2_37115 = add(X_37110, Value((0.085 * std::cos(({ double t76568 = ((num(t_37113) - num(element(G.RUB_4625, 0.0))) * M_PI); (t76568 / num(element(G.RUB_4625, 1.0))); }))))); bool w_37116 = less(t_37113, Value(3.3), 0);
if (w_37116) {
(void)f4698(m3_37114, Value((num(a2_37115) - 0.02)), Value(y_37111), undefined);
} else {
(void)f4698(m3_37114, Value((num(X_37110) - 0.12)), Value((y_37111 + 0.18)), undefined);
}
return made(SHAPE(879), {Value(object()), listed({m3_37114}), listed({Value(function(w5210, "", 1, {X_37110, Value(y_37111), t_37113, Value(w_37116), a2_37115}, 2))})});
}
// at 148453
Value w5225(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37173 = c.fn->held_()[0]; const Value d_37177 = c.fn->held_()[1]; const Value G14_37176 = c.fn->held_()[2]; const Value far6_37185 = c.fn->held_()[3]; const double y02_37181 = num(c.fn->held_()[4]); const double y12_37182 = num(c.fn->held_()[5]); const double s2_37183 = num(c.fn->held_()[6]); const double away3_37186 = num(c.fn->held_()[7]); const Value mx_37184 = c.fn->held_()[8]; const double F6_37179 = num(c.fn->held_()[9]); const Value X_37180 = c.fn->held_()[10]; const double up6_37178 = num(c.fn->held_()[11]); const Value i1_37174 = c.fn->held_()[12]; const Value i2_37175 = c.fn->held_()[13];  Value t_37188 = c[0]; 
bool old2_37189 = less(t_37188, Value(3.75), 0); Value o_37190 = ({ const Value t76676[] = {t_37188, c2_37173, d_37177, Value(({ Value t76677 = (less(d_37177, Value(0.0), 1) ? get(G14_37176, NM(171), SITE(48687)) : get(G14_37176, NM(646), SITE(48688))); (num(t76677) - (num(d_37177) * 0.5)); }))}; call(G.onlooker_4628, undefined, t76676, uint32_t(4)); }); bool run9_37191 = less(t_37188, Value(10.6), 1); Value turn4_37192 = ({ const Value t76678[] = {t_37188, Value(9.7), Value(10.6)}; call(G.on8_4615, undefined, t76678, uint32_t(3)); });
if (less(t_37188, Value(8.7), 3)) {
return made(SHAPE(899), {made(SHAPE(900), {Value((truthy(turn4_37192) ? (std::sin((num(t_37188) * 24.0)) * 0.018) : (run9_37191 ? ({ double t76679 = (std::sin((num(t_37188) * 61.0)) * 0.012); (t76679 * (1.0 + (2.0 * std::exp(((-(num(t_37188) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_37191)}), listed({({ const Value t76680[] = {t_37188, c2_37173, far6_37185, d_37177}; call(G.standBack_4627, undefined, t76680, uint32_t(4)); }), o_37190}), (run9_37191 ? made(SHAPE(687), {Value((num(t_37188) - 10.6))}) : null)});
}
Value y_37193 = (old2_37189 ? ({ const Value t76681[] = {Value(y02_37181), Value(y12_37182), ({ const Value t76682[] = {t_37188, Value(0.9), Value(2.1)}; call(G.S21_4614, undefined, t76682, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76681, uint32_t(3)); }) : ({ const Value t76683[] = {Value(y12_37182), Value(y02_37181), Value((num(({ Value t76688 = ({ Value t76686 = ({ const Value t76684[] = {t_37188, Value(5.14), Value(5.5)}; call(G.S21_4614, undefined, t76684, uint32_t(3)); }); add(t76686, ({ const Value t76685[] = {t_37188, Value(5.6), Value(5.96)}; call(G.S21_4614, undefined, t76685, uint32_t(3)); })); }); add(t76688, ({ const Value t76687[] = {t_37188, Value(6.06), Value(6.42)}; call(G.S21_4614, undefined, t76687, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_4610, undefined, t76683, uint32_t(3)); })); double u_37194 = ((s2_37183 * away3_37186) * num((old2_37189 ? ({ const Value t76689[] = {t_37188, Value(2.3), Value(3.6)}; call(G.S21_4614, undefined, t76689, uint32_t(3)); }) : Value((1.0 - num(({ const Value t76690[] = {t_37188, Value(3.8), Value(5.0)}; call(G.S21_4614, undefined, t76690, uint32_t(3)); }))))))); double jack2_37195 = ((old2_37189 || less(t_37188, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t76691[] = {t_37188, Value(7.9), Value(8.5)}; call(G.S21_4614, undefined, t76691, uint32_t(3)); })) * s2_37183) * 0.5)); bool bolts2_37196 = (old2_37189 ? less(t_37188, Value(0.85), 0) : less(t_37188, Value(6.7), 1)); Value m3_37197 = made(SHAPE(901), {get(c2_37173, NM(886), SITE(48689)), add(add(mx_37184, Value(u_37194)), Value(jack2_37195)), Value((-s2_37183)), t_37188, Value(F6_37179), (bolts2_37196 ? TX(1429) : TX(3792)), (bolts2_37196 ? TX(3642) : ({ 0.0; undefined; }))});
if (bolts2_37196) {
(void)({ Value t76693 = add(X_37180, Value((s2_37183 * 0.24))); f4698(m3_37197, t76693, Value((Jmin((y02_37181 + 0.06), (F6_37179 + 1.9)) + (0.035 * num(({ const Value t76692[] = {t_37188, Value((old2_37189 ? 0.02 : 6.72))}; call(G.swing2_4391, undefined, t76692, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t76694 = add(add(X_37180, Value(u_37194)), Value((s2_37183 * 0.42))); Value t76695 = add(y_37193, Value(0.14)); f4698(m3_37197, t76694, t76695, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t76698 = ({ const Value t76696[] = {t_37188, Value(2.3), Value(3.6)}; call(G.on8_4615, undefined, t76696, uint32_t(3)); }); truthy(t76698) ? t76698 : ({ const Value t76697[] = {t_37188, Value(3.8), Value(5.0)}; call(G.on8_4615, undefined, t76697, uint32_t(3)); }); }))) {
(void)({ const double t76699 = ((-u_37194) * 4.2); set(m3_37197, NM(93), Value(t76699), SITE(48690)); t76699; });
}
return made(SHAPE(878), {made(SHAPE(237), {Value(up6_37178)}), Value(up6_37178), Value(!truthy(up6_37178)), listed({m3_37197, o_37190}), listed({Value(function(w5226, "", 1, {X_37180, Value(u_37194), Value(jack2_37195), Value(F6_37179), Value(y02_37181), Value(y12_37182), t_37188, y_37193, Value(old2_37189), i1_37174, i2_37175, c2_37173, G14_37176}, 2))})});
}
// function 150769
Value w5261(const Call& c) { (void)c;   const Value L2_37358 = c.fn->held_()[0];  Value q2_37364 = c[0]; 
return Value((({ Value t77020 = element(q2_37364, 0.0); less(t77020, get(L2_37358, NM(442), SITE(48927)), 1); }) && ({ Value t77021 = element(q2_37364, 0.0); less(t77021, get(L2_37358, NM(727), SITE(48928)), 0); })));
}
// cup2 151099
Value f5314(Value c2_37571, Value d_37572) { Globals& G = *now_; 
const Value t77384 = c2_37571; needObject(t77384); Value P14_37573 = get(t77384, NM(99), SITE(49226)); Value G14_37574 = get(t77384, NM(540), SITE(49227)); bool first3_37575 = equal(get(d_37572, NM(9), SITE(49228)), TX(4306)); Value a2_37576 = ({ const Value t77385[] = {P14_37573, Value(1.75)}; call(G.spot5_4732, undefined, t77385, uint32_t(2)); }); double h4_37577 = (first3_37575 ? 0.17 : 0.44); double t1_37578 = 1.1; double up6_37579 = 2.7; double off3_37580 = 5.2; double len_37581 = 8.4; Value shots_37582 = listed({Value(3.5), Value(4.5)}); Value hx7_37583 = add(a2_37576, Value(0.38)); double down5_37584 = std::sqrt((((first3_37575 ? 1.62 : 1.66) + (0.86 * h4_37577)) / 4.9));
return made(SHAPE(830), {Value(len_37581), Value(function(w5315, "view", 1, {G14_37574, a2_37576}, 2)), ({ Arr* t77386 = array(3); t77386->push(listed({Value(0.5), TX(4136), (first3_37575 ? TX(4308) : TX(4309))})); t77386->push(listed({Value(3.0), TX(4141), TX(4310)})); spread(t77386, (first3_37575 ? Value(array()) : listed({listed({Value(6.2), TX(2705), TX(4311)})}))); Value{t77386}; }), ({ Arr* t77387 = array(4); spread(t77387, (first3_37575 ? listed({listed({Value((t1_37578 + 1.1)), TX(976), Value(2.0)})}) : listed({listed({Value(2.8), TX(4307)}), listed({Value((off3_37580 + 0.5)), TX(743), Value(0.0), Value(0.4)})}))); t77387->push(listed({element(shots_37582, 0.0), TX(1225), Value(0.0), Value(0.7)})); t77387->push(listed({element(shots_37582, 1.0), TX(1225), Value(0.0), Value(0.7)})); t77387->push(listed({Value((off3_37580 + down5_37584)), TX(3647), Value((-5.0)), Value(0.6)})); Value{t77387}; }), Value(function(w5316, "at", 1, {a2_37576, Value(t1_37578), Value(off3_37580), Value(up6_37579), Value(first3_37575), hx7_37583, Value(h4_37577), shots_37582, d_37572, P14_37573}, 0))});
}
// function 151240
Value w5344(const Call& c) { (void)c;   const Value e_37684 = c.fn->held_()[0];  Value c2_37693 = c[0]; 
return Value(({ Value t77577 = get(c2_37693, NM(1), SITE(49374)); equal(t77577, Value(num(get(e_37684, NM(1965), SITE(49375))))); }));
}
// getContext 10
Value w5442(const Call& c) { (void)c;      
return null;
}
// span 342
Value w5497(const Call& c) { (void)c;     Value map_38128 = c[0]; Value from3_38129 = c[1]; Value to_38130 = c[2]; Value size2_38131 = c[3]; Value f3_38132 = c[4]; 
double n3_38133 = 0.0; Value a2_38134 = Value(0.0);
{ double k_38135 = std::floor((num(from3_38129) / num(size2_38131)));
for (; ({ double t79716 = k_38135; (t79716 < std::floor((num(to_38130) / num(size2_38131)))); }); (k_38135 = (k_38135 + 1.0))) {
{
(n3_38133 = (n3_38133 + 1.0));
Value q2_38136 = ({ const Value t79717 = map_38128; ({ const Value t79718[] = {Value(k_38135)}; invoke(t79717, NM(325), SITE(51697), t79718, uint32_t(1)); }); });
if (truthy(q2_38136)) {
(void)(a2_38134 = ({ Value t79720 = a2_38134; add(t79720, (truthy(f3_38132) ? ({ const Value t79719[] = {q2_38136}; call(f3_38132, undefined, t79719, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_38133) ? ({ Value t79721 = a2_38134; (num(t79721) / n3_38133); }) : 1.0));
}
// calmer 615
Value w5533(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t79904; t79904 = ({ const Value t79905 = G.quiet_70; if (t79905.none()) goto L79903; get(t79905, NM(2223), SITE(51817)); }); L79903: t79904; })));
}
// open 883
Value w5553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38392 = c[0]; Value X_38393 = c[1]; 
for (Walk t80280(get(K_38392, NM(346), SITE(52120))); t80280.next();) { Value i_38394 = t80280.now();
if ((equal(get(i_38394, NM(9), SITE(52127)), TX(17)) ? (std::fabs((num(X_38393) - num(get(i_38394, NM(283), SITE(52121))))) < 170.0) : ((((({ Value t80281 = get(i_38394, NM(85), SITE(52122)); !equal(t80281, ({ 0.0; undefined; })); }) && !equal(get(i_38394, NM(9), SITE(52123)), TX(315))) && !equal(get(i_38394, NM(9), SITE(52124)), TX(311))) && less(X_38393, Value((num(get(i_38394, NM(283), SITE(52125))) - 14.0)), 1)) && less(X_38393, add(get(i_38394, NM(85), SITE(52126)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// end 1428
Value w5596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_38703 = get(G.CHIP_123, NM(407), SITE(52752));
if (equal(({ Value t80960; t80960 = ({ const Value t80961 = F6_38703; if (t80961.none()) goto L80959; get(t80961, NM(2052), SITE(52753)); }); L80959: t80960; }), self)) {
(void)({ const Value t80962 = F6_38703; invoke(t80962, NM(85), SITE(52754), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 3500
Value w5811(const Call& c) { (void)c;     Value q2_39955 = c[0]; 
return listed({element(q2_39955, 0.0), element(q2_39955, 1.0), add(element(q2_39955, 5.0), Value(2.0))});
}
// function 3917
Value w5851(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value p_40225 = c.fn->held_()[1]; const Value W6_40228 = c.fn->held_()[2];  const Value t84611 = listOf(c[0]); Value x_40231 = element(t84611, 0.0); Value y_40232 = element(t84611, 1.0); Value i_40233 = c[1]; 
{ double k_40234 = 0.0;
for (; (k_40234 <= 4.0); (k_40234 = (k_40234 + 1.0))) {
{
Value a2_40235 = ({ const Value t84613[] = {Value(((-58.0) + (k_40234 * 29.0)))}; call(clk2_39101, undefined, t84613, uint32_t(1)); }); double c2_40236 = std::cos(num(a2_40235)); double s2_40237 = std::sin(num(a2_40235));
(void)({ const Value t84614 = p_40225; ({ const Value t84615[] = {((equal(i_40233, Value(1.0)) ? (k_40234 == 0.0) : (less(i_40233, Value(1.0), 1) && (k_40234 == 4.0))) ? TX(5127) : W6_40228), Value((truthy(Jmod(k_40234, 2.0)) ? 1.1 : 2.0)), add(x_40231, Value((c2_40236 * 24.0))), add(add(y_40232, Value(9.0)), Value((s2_40237 * 24.0))), add(x_40231, Value((c2_40236 * 18.0))), add(add(y_40232, Value(9.0)), Value((s2_40237 * 18.0)))}; invoke(t84614, NM(92), SITE(55117), t84615, uint32_t(6)); }); });
}
} }
(void)({ const Value t84616 = p_40225; ({ const Value t84617[] = {element(listed({TX(3546), TX(4751), TX(4747), TX(4755)}), i_40233), x_40231, add(y_40232, Value(23.0)), Value(7.0), TX(4793), made(SHAPE(1032), {Value(5.4), Value(44.0)})}; invoke(t84616, NM(696), SITE(55118), t84617, uint32_t(6)); }); });
return undefined;
}
// live 5150
Value w5930(const Call& c) { Globals& G = *now_; (void)c;     Value p_40761 = c[0]; Value S37_40762 = c[1]; Value D9_40763 = c[2]; Value v_40764 = c[3]; 
(void)({ const Value t85548 = p_40761; ({ const Value t85549[] = {Value(0.0), Value(0.0), ({ const Value t85550 = p_40761; ({ const Value t85551[] = {S37_40762, get(v_40764, NM(28), SITE(55733))}; invoke(t85550, NM(1361), SITE(55734), t85551, uint32_t(2)); }); }), TX(4797), Value(88.0), Value(6.0), TX(5403), Value(16.0)}; invoke(t85548, NM(657), SITE(55735), t85549, uint32_t(8)); }); });
(void)({ const Value t85552 = p_40761; ({ const Value t85553[] = {Value(0.0), Value(0.0), Value(9.0), TX(5404)}; invoke(t85552, NM(130), SITE(55736), t85553, uint32_t(4)); }); });
(void)({ const Value t85554 = p_40761; ({ const Value t85555[] = {get(v_40764, NM(57), SITE(55737)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t85556 = v_40764; ({ const Value t85557[] = {TX(1571), TX(5401)}; invoke(t85556, NM(365), SITE(55738), t85557, uint32_t(2)); }); }), G.DIN_187}; invoke(t85554, NM(2429), SITE(55739), t85555, uint32_t(6)); }); });
(void)({ const Value t85558[] = {p_40761, get(v_40764, NM(876), SITE(55740)), Value(0.0), Value(72.0), Value(24.0), TX(1571), Value(54.0)}; call(G.num2_193, undefined, t85558, uint32_t(7)); });
(void)({ const Value t85559 = p_40761; ({ const Value t85560[] = {get(v_40764, NM(2438), SITE(55741)), Value(0.0), Value(90.0), Value(8.0), TX(5402)}; invoke(t85559, NM(60), SITE(55742), t85560, uint32_t(5)); }); });
return undefined;
}
// lights 7211
Value w6116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41697 = c[0]; Value L2_41698 = c[1]; Value kind3_41699 = c[2]; Value D9_41700 = c[3]; Value f3_41701 = c[4]; Value now3_41702 = c[5]; Value flash4_41703 = c[6]; Value on13_41704 = c[7]; 
double W6_41705 = Jmin(((num(get(L2_41698, NM(458), SITE(57845))) * 2.0) - 112.0), 230.0); Value y_41706 = add(get(L2_41698, NM(38), SITE(57846)), Value(7.0));
if (!truthy(on13_41704)) {
{
(void)(f3_41701 = Value(0.0));
(void)(now3_41702 = Value(false));
}
}
if (equal(kind3_41699, TX(1348))) {
{
(void)({ Value t88643 = get(L2_41698, NM(1036), SITE(57847)); f6117(t88643, 5.6, TX(4757), ({ const Value t88642 = ({ const Value t88641 = now3_41702; !truthy(t88641) ? t88641 : flash4_41703; }); truthy(t88642) ? t88642 : Value(less(f3_41701, Value(1.0), 3)); }), x_41697, y_41706); });
return undefined;
}
}
if (equal(kind3_41699, TX(2073))) {
{
const Value t88645 = listOf(({ const Value t88644 = get(D9_41700, NM(26), SITE(57848)); truthy(t88644) ? t88644 : listed({TX(4757), Value(5.0)}); })); Value c2_41716 = element(t88645, 0.0); Value n4_41717 = element(t88645, 1.0); double g2_41718 = Jmin(22.0, (W6_41705 / num(n4_41717)));
{ double i_41719 = 0.0;
for (; less(Value(i_41719), n4_41717, 0); (i_41719 = (i_41719 + 1.0))) {
(void)({ Value t88650 = ({ Value t88648 = get(L2_41698, NM(1036), SITE(57849)); add(t88648, Value((({ double t88647 = i_41719; (t88647 - ((num(n4_41717) - 1.0) / 2.0)); }) * g2_41718))); }); f6117(t88650, 4.0, c2_41716, (truthy(now3_41702) ? flash4_41703 : Value(({ Value t88649 = f3_41701; less(t88649, Value(((i_41719 + 0.5) / num(n4_41717))), 1); }))), x_41697, y_41706); });
} }
return undefined;
}
}
if (equal(kind3_41699, TX(4603))) {
{
double n4_41720 = 13.0; double g2_41721 = Jmin(14.0, (W6_41705 / n4_41720));
{ double i_41722 = 0.0;
for (; (i_41722 < n4_41720); (i_41722 = (i_41722 + 1.0))) {
{
double e_41723 = (({ double t88652 = i_41722; Jmin(t88652, ((n4_41720 - 1.0) - i_41722)); }) / 6.0);
(void)({ Value t88654 = ({ Value t88653 = get(L2_41698, NM(1036), SITE(57850)); add(t88653, Value(((i_41722 - 6.0) * g2_41721))); }); Value t88655 = (truthy(now3_41702) ? TX(5947) : ((e_41723 < 0.34) ? TX(5490) : ((e_41723 < 0.67) ? TX(5948) : TX(4757)))); f6117(t88654, 3.4, t88655, (truthy(now3_41702) ? flash4_41703 : Value(less(f3_41701, Value(((e_41723 * 0.92) + 0.05)), 1))), x_41697, y_41706); });
}
} }
return undefined;
}
}
double n3_41708 = 15.0; double g_41709 = 3.0; double w_41710 = ((W6_41705 - (g_41709 * (n3_41708 - 1.0))) / n3_41708); double lit6_41711 = Jround((num(f3_41701) * n3_41708));
{ double i_41724 = 0.0;
for (; (i_41724 < n3_41708); (i_41724 = (i_41724 + 1.0))) {
{
(void)({ const Value t88657 = (truthy(now3_41702) ? (truthy(flash4_41703) ? TX(5949) : get(G.C_112, NM(876), SITE(57851))) : ((i_41724 < lit6_41711) ? ((i_41724 < 6.0) ? get(G.C_112, NM(1751), SITE(57852)) : ((i_41724 < 11.0) ? get(G.C_112, NM(58), SITE(57853)) : get(G.C_112, NM(278), SITE(57854)))) : TX(5950))); set(x_41697, NM(49), t88657, SITE(57855)); t88657; });
(void)({ const Value t88658 = x_41697; ({ const Value t88659[] = {Value(({ double t88660 = (num(get(L2_41698, NM(1036), SITE(57856))) - (W6_41705 / 2.0)); (t88660 + (i_41724 * (w_41710 + g_41709))); })), Value((num(y_41706) - 4.0)), Value(w_41710), Value(8.0)}; invoke(t88658, NM(73), SITE(57857), t88659, uint32_t(4)); }); });
}
} }
return undefined;
}
// weld 7894
Value w6274(const Call& c) { Globals& G = *now_; (void)c;     Value t_41968 = c[0]; 
return made(SHAPE(1111), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t89069[] = {Value((num(t_41968) * 21.0))}; call(G.sin_238, undefined, t89069, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// offer 7900
Value w6277(const Call& c) { (void)c;     Value t_41972 = c[0]; 
return made(SHAPE(1141), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// view 10395
Value w6368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42311 = c[0]; Value z_42312 = c[1]; 
if (((({ Value t89602 = get(self, NM(80), SITE(58359)); equal(t89602, ({ 0.0; undefined; })); }) || less(X_42311, get(self, NM(80), SITE(58360)), 0)) || less(X_42311, get(self, NM(343), SITE(58361)), 1))) {
(void)({ const Value t89603 = self; ({ const Value t89604[] = {X_42311, X_42311}; invoke(t89603, NM(303), SITE(58362), t89604, uint32_t(2)); }); });
}
for (Walk t89605(get(self, NM(330), SITE(58363))); t89605.next();) { Value b_42313 = t89605.now();
if ((less(z_42312, get(b_42313, NM(346), SITE(58364)), 0) && ({ double t89607 = std::fabs((num(X_42311) - num(get(b_42313, NM(283), SITE(58365))))); (t89607 < ({ double t89606 = (num(get(b_42313, NM(458), SITE(58366))) * 0.92); (t89606 + (num(z_42312) * 0.42)); })); }))) {
return Value((less(get(b_42313, NM(346), SITE(58367)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// longRoof 10721
Value w6386(const Call& c) { Globals& G = *now_; (void)c;     Value K_42359 = c[0]; Value P14_42360 = c[1]; Value a2_42361 = c[2]; Value w_42362 = c[3]; Value eave_42363 = c[4]; Value top2_42364 = c[5]; Value hip_42365 = c[6]; Value col_42366 = c[7]; Value lines2_42367 = c[8]; 
(void)({ const Value t89679 = P14_42360; ({ const Value t89680[] = {listed({listed({Value((num(a2_42361) - 0.6)), eave_42363}), listed({add(a2_42361, hip_42365), top2_42364}), listed({Value((num(add(a2_42361, w_42362)) - num(hip_42365))), top2_42364}), listed({add(add(a2_42361, w_42362), Value(0.6)), eave_42363})}), col_42366}; invoke(t89679, NM(129), SITE(58418), t89680, uint32_t(2)); }); });
if (truthy(lines2_42367)) {
{
Value l_42368 = Value(array());
{ double e_42369 = 1.0;
for (; less(Value(e_42369), lines2_42367, 0); (e_42369 = (e_42369 + 1.0))) {
{
double u_42370 = (e_42369 / num(lines2_42367));
(void)({ const Value t89682 = l_42368; ({ const Value t89683[] = {listed({listed({Value(({ double t89684 = (num(a2_42361) - 0.6); (t89684 + (num(add(hip_42365, Value(0.6))) * u_42370)); })), ({ const Value t89685[] = {eave_42363, top2_42364, Value(u_42370)}; call(G.mix_25, undefined, t89685, uint32_t(3)); })}), listed({Value(({ Value t89686 = add(add(a2_42361, w_42362), Value(0.6)); (num(t89686) - (num(add(hip_42365, Value(0.6))) * u_42370)); })), ({ const Value t89687[] = {eave_42363, top2_42364, Value(u_42370)}; call(G.mix_25, undefined, t89687, uint32_t(3)); })})})}; invoke(t89682, NM(5), SITE(58419), t89683, uint32_t(1)); }); });
}
} }
(void)({ const Value t89688 = P14_42360; ({ const Value t89689[] = {l_42368, ({ const Value t89690 = K_42359; ({ const Value t89691[] = {({ const Value t89692 = K_42359; ({ const Value t89693[] = {get(get(K_42359, NM(97), SITE(58420)), NM(287), SITE(58421)), G.BLACK4_374, Value(0.4)}; invoke(t89692, NM(360), SITE(58422), t89693, uint32_t(3)); }); }), Value(0.3)}; invoke(t89690, NM(359), SITE(58423), t89691, uint32_t(2)); }); }), Value(0.6)}; invoke(t89688, NM(372), SITE(58424), t89689, uint32_t(3)); }); });
}
}
return undefined;
}
// far2 11175
Value w6425(const Call& c) { Globals& G = *now_; (void)c;     Value w_42678 = c[0]; Value X_42679 = c[1]; 
const Value t90527 = listOf(({ const Value t90525 = w_42678; ({ const Value t90526[] = {X_42679}; invoke(t90525, NM(515), SITE(58975), t90526, uint32_t(1)); }); })); Value a2_42680 = element(t90527, 0.0); Value b_42681 = element(t90527, 1.0); Value t_42682 = element(t90527, 2.0); double A3_42683 = (truthy(get(element(get(get(w_42678, NM(287), SITE(58976)), NM(507), SITE(58977)), a2_42680), NM(536), SITE(58978))) ? (1.0 - num(t_42682)) : 0.0); Value B8_42684 = (truthy(get(element(get(get(w_42678, NM(287), SITE(58979)), NM(507), SITE(58980)), b_42681), NM(536), SITE(58981))) ? t_42682 : Value(0.0));
Value o_42685 = (truthy(get(element(get(get(w_42678, NM(287), SITE(58986)), NM(507), SITE(58987)), a2_42680), NM(536), SITE(58988))) ? element(get(get(w_42678, NM(287), SITE(58982)), NM(507), SITE(58983)), a2_42680) : element(get(get(w_42678, NM(287), SITE(58984)), NM(507), SITE(58985)), b_42681));
return ({ const Value t90528[] = {Value(60.0), (truthy(get(o_42685, NM(453), SITE(58992))) ? ({ const Value t90529 = o_42685; ({ const Value t90530[] = {get(w_42678, NM(296), SITE(58989)), X_42679}; invoke(t90529, NM(453), SITE(58990), t90530, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t90531[] = {get(w_42678, NM(296), SITE(58991)), Value(1420.0), Value((num(X_42679) / 2600.0))}; call(G.noise_29, undefined, t90531, uint32_t(3)); })))))), ({ const Value t90532[] = {add(Value(A3_42683), B8_42684), Value(0.72), Value(0.96)}; call(G.ease_27, undefined, t90532, uint32_t(3)); })}; call(G.mix_25, undefined, t90528, uint32_t(3)); });
}
// oldtimers 13567
Value w6603(const Call& c) { (void)c;     Value K_43800 = c[0]; Value q2_43801 = c[1]; Value T4_43802 = c[2]; 
Value P14_43803 = listed({TX(6050), TX(6051), TX(6052), TX(6053), TX(6054)});
(void)({ const Value t93618 = listed({TX(51), TX(343), TX(6055), TX(6056), TX(343)}); ({ const Value t93619[] = {Value(function(w6604, "", 2, {K_43800, q2_43801, P14_43803, T4_43802}, 2))}; invoke(t93618, NM(12), SITE(61074), t93619, uint32_t(1)); }); });
{ double j_43806 = 0.0;
for (; (j_43806 < 6.0); (j_43806 = (j_43806 + 1.0))) {
(void)({ const Value t93621 = K_43800; ({ const Value t93622[] = {Value(({ double t93623 = (num(get(q2_43801, NM(283), SITE(61075))) - 13.0); (t93623 + (j_43806 * 4.7)); })), Value((num(get(q2_43801, NM(298), SITE(61076))) - 0.9)), ({ Obj* t93624 = object(6); copyInto(t93624, ({ const Value t93625 = K_43800; ({ const Value t93626[] = {({ Value t93627 = get(q2_43801, NM(302), SITE(61077)); add(t93627, Value(j_43806)); })}; invoke(t93625, NM(466), SITE(61078), t93626, uint32_t(1)); }); })); t93624->put(NM(183), Value(Jmod(j_43806, 3.0))); t93624->put(NM(168), TX(6057)); t93624->put(NM(94), (truthy(Jmod(j_43806, 2.0)) ? TX(208) : TX(640))); t93624->put(NM(10), ((Jmod(j_43806, 3.0) == 1.0) ? TX(639) : ({ 0.0; undefined; }))); t93624->put(NM(121), Value((truthy(double(i32(j_43806) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t93624}; })}; invoke(t93621, NM(312), SITE(61079), t93622, uint32_t(3)); }); });
} }
return undefined;
}
// pil 14780
Value f6676(double a2_44439, double w_44440, double h4_44441, double s2_44442, Value P14_44436, Value rock2_44437, Value K_44433) { Globals& G = *now_; 
Value l_44443 = listed({listed({Value((a2_44439 - (w_44440 * 0.55))), Value((-10.0))})}); double n3_44444 = 7.0;
{ double e_44446 = 0.0;
for (; (e_44446 <= n3_44444); (e_44446 = (e_44446 + 1.0))) {
(void)({ const Value t95624 = l_44443; ({ const Value t95625[] = {listed({Value((a2_44439 - (w_44440 * (0.42 + (0.1 * num(({ const Value t95626[] = {Value(s2_44442), Value(e_44446)}; call(G.hash_28, undefined, t95626, uint32_t(2)); }))))))), Value(((h4_44441 * e_44446) / n3_44444))})}; invoke(t95624, NM(5), SITE(62416), t95625, uint32_t(1)); }); });
} }
(void)({ const Value t95627 = l_44443; ({ const Value t95628[] = {listed({Value((a2_44439 - (w_44440 * 0.28))), Value((h4_44441 + 2.0))}), listed({Value((a2_44439 + (w_44440 * 0.2))), Value((h4_44441 + 3.0))})}; invoke(t95627, NM(5), SITE(62417), t95628, uint32_t(2)); }); });
{ double e_44447 = n3_44444;
for (; (e_44447 >= 0.0); (e_44447 = (e_44447 - 1.0))) {
(void)({ const Value t95630 = l_44443; ({ const Value t95631[] = {listed({Value((a2_44439 + (w_44440 * (0.4 + (0.12 * num(({ const Value t95632[] = {Value(s2_44442), Value(e_44447), Value(1.0)}; call(G.hash_28, undefined, t95632, uint32_t(3)); }))))))), Value(((h4_44441 * e_44447) / n3_44444))})}; invoke(t95630, NM(5), SITE(62418), t95631, uint32_t(1)); }); });
} }
(void)({ const Value t95633 = l_44443; ({ const Value t95634[] = {listed({Value((a2_44439 + (w_44440 * 0.6))), Value((-10.0))})}; invoke(t95633, NM(5), SITE(62419), t95634, uint32_t(1)); }); });
(void)({ const Value t95635 = P14_44436; ({ const Value t95636[] = {l_44443, rock2_44437}; invoke(t95635, NM(129), SITE(62420), t95636, uint32_t(2)); }); });
Value q2_44445 = Value(array());
{ double e_44448 = 1.0;
for (; (e_44448 < 6.0); (e_44448 = (e_44448 + 1.0))) {
(void)({ const Value t95638 = q2_44445; ({ const Value t95639[] = {listed({listed({Value((a2_44439 - (w_44440 * 0.42))), Value(((h4_44441 * e_44448) / 6.0))}), listed({Value((a2_44439 + (w_44440 * (0.1 + (0.3 * num(({ const Value t95640[] = {Value(s2_44442), Value(e_44448), Value(2.0)}; call(G.hash_28, undefined, t95640, uint32_t(3)); }))))))), Value((((h4_44441 * e_44448) / 6.0) + 0.6))})})}; invoke(t95638, NM(5), SITE(62421), t95639, uint32_t(1)); }); });
} }
for (Walk t95641(listed({Value((-0.12)), Value(0.16)})); t95641.next();) { Value u_44449 = t95641.now();
(void)({ const Value t95642 = q2_44445; ({ const Value t95643[] = {listed({listed({Value((a2_44439 + (w_44440 * num(u_44449)))), Value((h4_44441 * 0.96))}), listed({Value((a2_44439 + ((w_44440 * num(u_44449)) * 1.2))), Value((h4_44441 * 0.2))})})}; invoke(t95642, NM(5), SITE(62422), t95643, uint32_t(1)); }); });
}
(void)({ const Value t95644 = P14_44436; ({ const Value t95645[] = {q2_44445, ({ const Value t95646 = K_44433; ({ const Value t95647[] = {G.BLACK2_341, Value(0.3)}; invoke(t95646, NM(359), SITE(62423), t95647, uint32_t(2)); }); }), Value(0.8)}; invoke(t95644, NM(372), SITE(62424), t95645, uint32_t(3)); }); });
(void)({ const Value t95648 = P14_44436; ({ const Value t95649[] = {listed({listed({Value((a2_44439 + (w_44440 * 0.16))), Value((h4_44441 + 2.0))}), listed({Value((a2_44439 + (w_44440 * 0.4))), Value(h4_44441)}), listed({Value((a2_44439 + (w_44440 * 0.5))), Value(0.0)}), listed({Value((a2_44439 + (w_44440 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t95648, NM(376), SITE(62425), t95649, uint32_t(2)); }); });
(void)({ const Value t95650 = P14_44436; ({ const Value t95651[] = {Value((a2_44439 - (w_44440 * 0.1))), Value((h4_44441 + 1.0)), Value(7.0), TX(246), Value(double(i32(s2_44442) & i32(3.0)))}; invoke(t95650, NM(387), SITE(62426), t95651, uint32_t(5)); }); });
return undefined;
}
// slew 15626
Value w6742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44974 = c[0]; Value r_44975 = c[1]; Value s2_44976 = c[2]; 
for (Walk t97157(listed({Value((-30.0)), Value(6.0)})); t97157.next();) { Value a2_44977 = t97157.now();
{
double d_44978 = (less(({ const Value t97158[] = {s2_44976, a2_44977}; call(G.hash_28, undefined, t97158, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_44979 = ({ Value t97160 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t97160, double(i32((num(({ const Value t97159[] = {Value(2.0)}; call(r_44975, undefined, t97159, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_44980 = (0.9 + (0.25 * num(({ const Value t97161[] = {s2_44976, a2_44977, Value(1.0)}; call(G.hash_28, undefined, t97161, uint32_t(3)); }))));
(void)({ const Value t97162 = P14_44974; ({ const Value t97163[] = {listed({listed({listed({Value((num(a2_44977) - 4.0)), Value(0.0)}), listed({Value((num(a2_44977) - 2.0)), Value(14.0)})}), listed({listed({add(a2_44977, Value(4.0)), Value(0.0)}), listed({add(a2_44977, Value(2.0)), Value(14.0)})})}), q2_44979, Value(Jmax(1.2, (1.2 * num(get(P14_44974, NM(361), SITE(63306))))))}; invoke(t97162, NM(372), SITE(63307), t97163, uint32_t(3)); }); });
(void)({ const Value t97164 = P14_44974; ({ const Value t97165[] = {Value((num(a2_44977) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_44979}; invoke(t97164, NM(259), SITE(63308), t97165, uint32_t(5)); }); });
(void)({ const Value t97166 = P14_44974; ({ const Value t97167[] = {listed({listed({add(a2_44977, Value((d_44978 * 3.0))), Value(19.0)}), listed({add(a2_44977, Value((d_44978 * (3.0 + (30.0 * std::cos(u_44980)))))), Value((19.0 + (34.0 * std::sin(u_44980))))})}), listed({listed({add(a2_44977, Value((d_44978 * 5.0))), Value(17.0)}), listed({add(a2_44977, Value((d_44978 * (3.6 + (30.0 * std::cos(u_44980)))))), Value((18.0 + (34.0 * std::sin(u_44980))))})}), Value(7.0), q2_44979, Value(0.8)}; invoke(t97166, NM(382), SITE(63309), t97167, uint32_t(5)); }); });
(void)({ const Value t97168 = P14_44974; ({ const Value t97169[] = {listed({listed({listed({add(a2_44977, Value((d_44978 * (3.0 + (30.0 * std::cos(u_44980)))))), Value((19.0 + (34.0 * std::sin(u_44980))))}), listed({add(a2_44977, Value((d_44978 * (3.0 + (30.0 * std::cos(u_44980)))))), Value(11.0)})})}), get(P14_44974, NM(365), SITE(63310)), Value(0.8)}; invoke(t97168, NM(372), SITE(63311), t97169, uint32_t(3)); }); });
}
}
(void)({ const Value t97170 = P14_44974; ({ const Value t97171[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t97170, NM(169), SITE(63312), t97171, uint32_t(8)); }); });
(void)({ const Value t97172 = P14_44974; ({ const Value t97173[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_44976, made(SHAPE(532), {Value(0.5)})}; invoke(t97172, NM(380), SITE(63313), t97173, uint32_t(10)); }); });
return undefined;
}
// has2 15705
Value w6755(const Call& c) { (void)c;     Value K_45037 = c[0]; Value k_45038 = c[1]; 
return ({ const Value t97294 = element(({ Value t97292 = get(K_45037, NM(487), SITE(63409)); element(t97292, get(K_45037, NM(488), SITE(63410))); }), k_45038); truthy(t97294) ? t97294 : element(({ Value t97293 = get(K_45037, NM(487), SITE(63411)); element(t97293, get(K_45037, NM(490), SITE(63412))); }), k_45038); });
}
// function 15863
Value w6774(const Call& c) { (void)c;   const Value own8_45122 = c.fn->held_()[0];  Value q2_45125 = c[0]; 
return Value(!truthy(({ const Value t97418 = own8_45122; ({ const Value t97419[] = {q2_45125}; invoke(t97418, NM(401), SITE(63471), t97419, uint32_t(1)); }); })));
}
// summer 16184
Value w6800(const Call& c) { (void)c;     Value e_45204 = c[0]; 
return Value((less(get(e_45204, NM(446), SITE(63614)), Value(140.0), 1) && less(get(e_45204, NM(446), SITE(63615)), Value(262.0), 0)));
}
// town 16185
Value w6802(const Call& c) { (void)c;     Value more7_45206 = c[0]; 
return ({ Obj* t97606 = object(27); t97606->put(NM(537), Value(0.0)); t97606->put(NM(24), Value(3000.0)); t97606->put(NM(590), Value(6.0)); t97606->put(NM(512), listed({Value(380.0), Value(500.0)})); t97606->put(NM(591), Value(2.0)); t97606->put(NM(412), Value(3.5)); t97606->put(NM(530), Value(55.0)); t97606->put(NM(531), Value(26.0)); t97606->put(NM(313), listed({Value(460.0), Value(1700.0)})); t97606->put(NM(552), Value(0.55)); t97606->put(NM(556), Value(6.0)); t97606->put(NM(398), Value(2.6)); t97606->put(NM(527), listed({TX(253)})); t97606->put(NM(290), Value(true)); t97606->put(NM(538), Value(5.0)); t97606->put(NM(463), Value(0.0)); t97606->put(NM(564), Value(array())); t97606->put(NM(479), listed({Value(88.0), Value(96.0), Value(72.0)})); t97606->put(NM(1355), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t97606->put(NM(1389), Value(0.3)); t97606->put(NM(452), listed({Value(118.0), Value(110.0), Value(94.0)})); t97606->put(NM(287), listed({Value(0.014), Value(90.0)})); t97606->put(NM(868), Value(0.28)); t97606->put(NM(1394), Value(0.5)); t97606->put(NM(1329), Value(0.0)); t97606->put(NM(869), Value(function(w6803, "species", 1, {}, 2))); copyInto(t97606, more7_45206); Value{t97606}; });
}
// quayanglers 16755
Value w6833(const Call& c) { Globals& G = *now_; (void)c;     Value K_45313 = c[0]; Value q2_45314 = c[1]; Value T4_45315 = c[2]; 
Value P14_45316 = f228(K_45313, T4_45315, undefined); Value R3_45317 = ({ const Value t97792 = get(({ Value t97790 = get(K_45313, NM(487), SITE(63728)); element(t97790, get(K_45313, NM(488), SITE(63729))); }), NM(536), SITE(63730)); truthy(t97792) ? t97792 : get(({ Value t97791 = get(K_45313, NM(487), SITE(63731)); element(t97791, get(K_45313, NM(490), SITE(63732))); }), NM(536), SITE(63733)); });
if (((!truthy(({ const Value t97793[] = {K_45313}; call(G.out_539, undefined, t97793, uint32_t(1)); })) || !truthy(R3_45317)) || ({ Value t97796 = ({ const Value t97794 = get(K_45313, NM(287), SITE(63734)); ({ const Value t97795[] = {get(q2_45314, NM(283), SITE(63735)), Value(100.0)}; invoke(t97794, NM(6), SITE(63736), t97795, uint32_t(2)); }); }); less(t97796, add(get(R3_45317, NM(537), SITE(63737)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_45319 = 0.0;
for (; (e_45319 < 3.0); (e_45319 = (e_45319 + 1.0))) {
{
double a2_45320 = ((e_45319 - 1.0) * 4.4);
(void)({ const Value t97798[] = {K_45313, q2_45314, Value(a2_45320), made(SHAPE(1213), {(truthy(double(i32(e_45319) & i32(1.0))) ? TX(670) : TX(877)), TX(387), Value((-1.0)), Value((1.0 + double(i32(e_45319) & i32(1.0)))), ({ Value t97799 = listed({TX(115), TX(6093), TX(1069)}); element(t97799, e_45319); })}), Value(e_45319)}; call(G.one2_541, undefined, t97798, uint32_t(5)); });
(void)({ const Value t97800 = P14_45316; ({ const Value t97801[] = {listed({listed({listed({Value((a2_45320 - 0.4)), Value(0.9)}), listed({Value((a2_45320 - 2.4)), Value(3.1)}), listed({Value((a2_45320 - 3.6)), Value(3.4)})})}), get(P14_45316, NM(365), SITE(63738)), Value(0.9)}; invoke(t97800, NM(372), SITE(63739), t97801, uint32_t(3)); }); });
(void)({ const Value t97802 = P14_45316; ({ const Value t97803[] = {Value((a2_45320 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t97802, NM(259), SITE(63740), t97803, uint32_t(5)); }); });
}
} }
const Value t97804 = K_45313; needObject(t97804); Value c2_45318 = get(t97804, NM(127), SITE(63741));
(void)({ const Value t97805 = c2_45318; invoke(t97805, NM(148), SITE(63742), nullptr, uint32_t(0)); });
{ double e_45321 = 0.0;
for (; (e_45321 < 4.0); (e_45321 = (e_45321 + 1.0))) {
(void)({ const Value t97807 = K_45313; ({ const Value t97808[] = {c2_45318, ({ const Value t97809 = P14_45316; ({ const Value t97810[] = {Value((std::sin(({ double t97811 = (num(get(K_45313, NM(90), SITE(63743))) * 0.5); (t97811 + (e_45321 * 2.0)); })) * 6.0))}; invoke(t97809, NM(300), SITE(63744), t97810, uint32_t(1)); }); }), ({ const Value t97812 = P14_45316; ({ const Value t97813[] = {Value((6.0 + (1.5 * std::sin(({ double t97814 = (num(get(K_45313, NM(90), SITE(63745))) * 0.8); (t97814 + e_45321); })))))}; invoke(t97812, NM(367), SITE(63746), t97813, uint32_t(1)); }); }), Value((0.55 * num(get(P14_45316, NM(361), SITE(63747))))), Value(({ double t97815 = (num(get(K_45313, NM(90), SITE(63748))) * 19.0); (t97815 + e_45321); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t97807, NM(1458), SITE(63749), t97808, uint32_t(8)); }); });
} }
(void)({ const Value t97816 = get(T4_45315, NM(365), SITE(63750)); set(c2_45318, NM(146), t97816, SITE(63751)); t97816; });
(void)({ const double t97817 = 1.1; set(c2_45318, NM(147), Value(t97817), SITE(63752)); t97817; });
(void)({ const Value t97818 = c2_45318; invoke(t97818, NM(150), SITE(63753), nullptr, uint32_t(0)); });
return undefined;
}
// bordertower 17416
Value w6888(const Call& c) { Globals& G = *now_; (void)c;     Value K_45690 = c[0]; Value q2_45691 = c[1]; Value T4_45692 = c[2]; 
Value P14_45693 = f228(K_45690, T4_45692, undefined);
(void)({ const Value t98925 = P14_45693; ({ const Value t98926[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t98925, NM(259), SITE(64461), t98926, uint32_t(5)); }); });
(void)({ const Value t98927 = P14_45693; ({ const Value t98928[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t98927, NM(259), SITE(64462), t98928, uint32_t(5)); }); });
(void)({ const Value t98929 = P14_45693; ({ const Value t98930[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_45691, NM(302), SITE(64463))}; invoke(t98929, NM(380), SITE(64464), t98930, uint32_t(9)); }); });
(void)({ const Value t98931 = P14_45693; ({ const Value t98932[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t98931, NM(259), SITE(64465), t98932, uint32_t(5)); }); });
(void)({ const Value t98933 = P14_45693; ({ const Value t98934[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_45691, NM(302), SITE(64466)), Value(1.0))}; invoke(t98933, NM(380), SITE(64467), t98934, uint32_t(9)); }); });
Value l_45694 = Value(array());
{ double e_45695 = 0.0;
for (; (e_45695 < 9.0); (e_45695 = (e_45695 + 1.0))) {
(void)({ const Value t98936 = l_45694; ({ const Value t98937[] = {listed({listed({Value((3.0 + (e_45695 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_45695 * 1.6))), Value(2.7)})})}; invoke(t98936, NM(5), SITE(64468), t98937, uint32_t(1)); }); });
} }
for (Walk t98938(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t98938.next();) { Value b_45696 = t98938.now();
(void)({ const Value t98939 = l_45694; ({ const Value t98940[] = {listed({listed({Value(3.0), b_45696}), listed({Value(15.8), b_45696})})}; invoke(t98939, NM(5), SITE(64469), t98940, uint32_t(1)); }); });
}
(void)({ const Value t98941 = P14_45693; ({ const Value t98942[] = {l_45694, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t98941, NM(372), SITE(64470), t98942, uint32_t(3)); }); });
if (truthy(({ const Value t98943[] = {K_45690}; call(G.out_539, undefined, t98943, uint32_t(1)); }))) {
{
(void)({ const Value t98944[] = {K_45690, q2_45691, Value((-3.0)), made(SHAPE(200), {TX(639), Value(1.0)})}; call(G.one2_541, undefined, t98944, uint32_t(4)); });
(void)({ const Value t98945[] = {K_45690, q2_45691, Value((-4.0)), made(SHAPE(173), {Value(1.0)}), Value(1.0)}; call(G.one2_541, undefined, t98945, uint32_t(5)); });
}
}
return undefined;
}
// classOf 19630
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value o_45900 = c[0]; 
return ({ const Value t99257 = ({ Value t99256 = G.CLASS_636; element(t99256, get(o_45900, NM(88), SITE(64599))); }); truthy(t99257) ? t99257 : (less(get(o_45900, NM(11), SITE(64601)), Value(9.0), 1) ? TX(1298) : (less(get(o_45900, NM(11), SITE(64600)), Value(2.6), 0) ? TX(1239) : TX(2311))); });
}
// ask 19791
Value w6975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow4_45962 = c[0]; 
Value T4_45963 = get(self, NM(807), SITE(64851)); Value s2_45964 = get(T4_45963, NM(283), SITE(64852)); Value me_45965 = ({ const Value t99497 = T4_45963; ({ const Value t99498[] = {Value(({ Value t99499 = get(T4_45963, NM(901), SITE(64853)); Jmax(Jmax(0.0, num(t99499)), num(get(T4_45963, NM(1440), SITE(64854)))); }))}; invoke(t99497, NM(277), SITE(64855), t99498, uint32_t(1)); }); }); Value o_45966 = element(({ const Value t99502 = ({ const Value t99500 = get(T4_45963, NM(330), SITE(64856)); ({ const Value t99501[] = {Value(function(w6976, "", 1, {s2_45964, T4_45963, me_45965}, 2))}; invoke(t99500, NM(4), SITE(64857), t99501, uint32_t(1)); }); }); ({ const Value t99503[] = {Value(function(w6977, "", 2, {}, 2))}; invoke(t99502, NM(21), SITE(64858), t99503, uint32_t(1)); }); }), 0.0);
if (!truthy(o_45966)) {
return null;
}
(void)({ const Value t99505 = o_45966; Value t99504 = get(t99505, NM(2509), SITE(64859)); if (t99504.none()) { t99504 = ({ Value t99507 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t99507, std::floor((num(({ const Value t99506 = self; invoke(t99506, NM(1282), SITE(64861), nullptr, uint32_t(0)); })) * 10.0))); }); set(t99505, NM(2509), t99504, SITE(64860)); } t99504; });
if ((({ Value t99509 = get(T4_45963, NM(90), SITE(64862)); (num(t99509) - num(({ const Value t99508 = get(o_45966, NM(2510), SITE(64863)); !t99508.none() ? t99508 : Value((-9.0)); }))); }) < 0.7)) {
return o_45966;
}
(void)({ const Value t99510 = get(T4_45963, NM(90), SITE(64864)); set(o_45966, NM(2510), t99510, SITE(64865)); t99510; });
(void)({ const Value t99512 = add(({ const Value t99511 = get(o_45966, NM(1141), SITE(64866)); truthy(t99511) ? t99511 : Value(0.0); }), Value(1.0)); set(o_45966, NM(1141), t99512, SITE(64867)); t99512; });
if (({ Value t99513 = get(o_45966, NM(1141), SITE(64868)); less(t99513, get(o_45966, NM(2509), SITE(64869)), 0); })) {
return o_45966;
}
double n3_45967 = (6.0 + (4.0 * num(({ const Value t99514 = self; invoke(t99514, NM(1282), SITE(64870), nullptr, uint32_t(0)); }))));
(void)({ const Value t99515 = get(self, NM(1837), SITE(64871)); ({ const Value t99516[] = {made(SHAPE(1234), {o_45966, Value((truthy(slow4_45962) ? (0.9 + (1.4 * num(({ const Value t99517 = self; invoke(t99517, NM(1282), SITE(64872), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t99518 = self; invoke(t99518, NM(1282), SITE(64873), nullptr, uint32_t(0)); })))))), Value(function(w6978, "do", 1, {Value(n3_45967), T4_45963}, 2))})}; invoke(t99515, NM(5), SITE(64874), t99516, uint32_t(1)); }); });
return o_45966;
}
// function 20295
Value w7018(const Call& c) { (void)c;   const Value T4_46133 = c.fn->held_()[0];  Value o_46138 = c[0]; 
return ({ const Value t100030 = get(T4_46133, NM(330), SITE(65436)); ({ const Value t100031[] = {o_46138}; invoke(t100030, NM(401), SITE(65437), t100031, uint32_t(1)); }); });
}
// fresh 20469
Value w7045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t100263 = null; set(self, NM(1161), t100263, SITE(65655)); t100263; });
(void)({ const Value t100264 = null; set(self, NM(2542), t100264, SITE(65656)); t100264; });
(void)({ const Value t100265 = null; set(self, NM(2236), t100265, SITE(65657)); t100265; });
(void)({ const double t100266 = 0.0; set(self, NM(1117), Value(t100266), SITE(65658)); t100266; });
(void)({ const Value t100267 = construct(global(NM(511), SITE(65659)), nullptr, uint32_t(0)); set(self, NM(2201), t100267, SITE(65660)); t100267; });
return undefined;
}
// function 21101
Value w7106(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_46591 = c.fn->held_()[0]; const Value E2_46596 = c.fn->held_()[1];  Value e_46598 = c[0]; 
return Value((((({ Value t101096 = get(e_46598, NM(659), SITE(66520)); !equal(t101096, get(self, NM(807), SITE(66521))); }) && ({ Value t101097 = get(get(e_46598, NM(659), SITE(66522)), NM(121), SITE(66523)); !equal(t101097, get(o_46591, NM(121), SITE(66524))); })) && ({ Value t101098 = get(get(e_46598, NM(659), SITE(66525)), NM(2545), SITE(66526)); !equal(t101098, ({ 0.0; undefined; })); })) && (less(get(o_46591, NM(121), SITE(66533)), Value(0.0), 1) ? ({ double t101100 = (num(({ Value t101099 = get(e_46598, NM(80), SITE(66527)); add(t101099, get(e_46598, NM(343), SITE(66528))); })) / 2.0); less(Value(t101100), get(E2_46596, NM(658), SITE(66529)), 0); }) : ({ double t101102 = (num(({ Value t101101 = get(e_46598, NM(80), SITE(66530)); add(t101101, get(e_46598, NM(343), SITE(66531))); })) / 2.0); less(Value(t101102), get(E2_46596, NM(658), SITE(66532)), 1); }))));
}
// lane 21142
Value w7113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46614 = c[0]; 
(void)({ const Value t101140 = null; set(self, NM(88), t101140, SITE(66567)); t101140; });
(void)({ const Value t101141 = x_46614; set(self, NM(330), t101141, SITE(66568)); t101141; });
return undefined;
}
// foot_ 23102
Value w7210(const Call& c) { Globals& G = *now_; (void)c;     Value ph_47334 = c[0]; Value S37_47335 = c[1]; Value duty_47336 = c[2]; Value up6_47337 = c[3]; 
double p_47338 = (num(ph_47334) - num(({ const Value t103421[] = {ph_47334}; call(G.floor_719, undefined, t103421, uint32_t(1)); })));
if (less(Value(p_47338), duty_47336, 0)) {
return listed({Value((num(S37_47335) * (1.0 - ((2.0 * p_47338) / num(duty_47336))))), Value(0.0)});
}
double q2_47339 = ({ double t103422 = (p_47338 - num(duty_47336)); (t103422 / (1.0 - num(duty_47336))); }); double e_47340 = ((q2_47339 * q2_47339) * (3.0 - (2.0 * q2_47339)));
return listed({Value((num(S37_47335) * ((-1.0) + (2.0 * e_47340)))), Value((num(up6_47337) * Jpow(num(({ const Value t103423[] = {Value((q2_47339 * num(G.PI4_720)))}; call(G.sin3_711, undefined, t103423, uint32_t(1)); })), 1.2)))});
}
// visit 26515
static Sleeper g7348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47858 = c[0]; Value t104410 = c[1]; if (t104410.undef()) t104410 = Value(12.0); Value secs_47859 = t104410; Value t104411 = c[2]; if (t104411.undef()) t104411 = Value(object()); Value o_47860 = t104411; 
Value S37_47861 = get(a2_47858, NM(131), SITE(69916)); Value p_47862 = get(self, NM(702), SITE(69917)); Value t0_47863 = get(S37_47861, NM(89), SITE(69918)); Value had_47864 = get(a2_47858, NM(10), SITE(69919));
(void)(co_await Each{({ const Value t104412 = a2_47858; ({ const Value t104413[] = {get(p_47862, NM(836), SITE(69920)), get(G.IN_888, NM(473), SITE(69921)), made(SHAPE(229), {Value(true), get(o_47860, NM(100), SITE(69922))})}; invoke(t104412, NM(895), SITE(69923), t104413, uint32_t(3)); }); })});
if (truthy(get(o_47860, NM(949), SITE(69924)))) {
{
(void)(co_await Each{({ const Value t104414 = a2_47858; ({ const Value t104415[] = {get(p_47862, NM(840), SITE(69925)), add(get(G.IN_888, NM(107), SITE(69926)), Value(0.1)), made(SHAPE(229), {Value(true), get(o_47860, NM(100), SITE(69927))})}; invoke(t104414, NM(895), SITE(69928), t104415, uint32_t(3)); }); })});
(void)({ const bool t104416 = true; set(a2_47858, NM(928), Value(t104416), SITE(69929)); t104416; });
(void)(co_await Each{({ const Value t104417 = S37_47861; ({ const Value t104418[] = {secs_47859}; invoke(t104417, NM(831), SITE(69930), t104418, uint32_t(1)); }); })});
(void)({ const bool t104419 = false; set(a2_47858, NM(928), Value(t104419), SITE(69931)); t104419; });
if (truthy(({ const Value t104420 = S37_47861; ({ const Value t104421[] = {Value(0.4)}; invoke(t104420, NM(702), SITE(69932), t104421, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_47859 = Value(10.0));
}
}
Value took_47865 = Value(false);
while ((({ double t104422 = (num(get(S37_47861, NM(89), SITE(69933))) - num(t0_47863)); (t104422 < (num(secs_47859) - 7.0)); }) && !truthy(get(self, NM(2614), SITE(69934))))) {
{
Value q2_47866 = ({ const Value t104423 = self; ({ const Value t104424[] = {S37_47861}; invoke(t104423, NM(803), SITE(69935), t104424, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104425 = a2_47858; ({ const Value t104426[] = {({ Value t104429 = get(q2_47866, NM(0), SITE(69936)); add(t104429, ({ const Value t104427 = S37_47861; ({ const Value t104428[] = {Value((-0.2)), Value(0.2)}; invoke(t104427, NM(304), SITE(69937), t104428, uint32_t(2)); }); })); }), get(q2_47866, NM(298), SITE(69938)), made(SHAPE(1289), {Value(true)})}; invoke(t104425, NM(895), SITE(69939), t104426, uint32_t(3)); }); })});
if (truthy(({ const Value t104430 = S37_47861; ({ const Value t104431[] = {Value(0.5)}; invoke(t104430, NM(702), SITE(69940), t104431, uint32_t(1)); }); }))) {
(void)({ const double t104432 = (-num(get(a2_47858, NM(121), SITE(69941)))); set(a2_47858, NM(121), Value(t104432), SITE(69942)); t104432; });
}
if (equal(get(q2_47866, NM(88), SITE(69943)), TX(652))) {
{
(void)(co_await Each{({ const Value t104433 = a2_47858; ({ const Value t104434[] = {TX(79), ({ const Value t104435 = S37_47861; ({ const Value t104436[] = {Value(3.0), Value(6.0)}; invoke(t104435, NM(304), SITE(69944), t104436, uint32_t(2)); }); })}; invoke(t104433, NM(899), SITE(69945), t104434, uint32_t(2)); }); })});
(void)(took_47865 = TX(638));
}
} else {
if (equal(get(q2_47866, NM(88), SITE(69946)), TX(653))) {
(void)(co_await Each{({ const Value t104437 = a2_47858; ({ const Value t104438[] = {TX(936), ({ const Value t104439 = S37_47861; ({ const Value t104440[] = {Value(3.0), Value(9.0)}; invoke(t104439, NM(304), SITE(69947), t104440, uint32_t(2)); }); }), made(SHAPE(94), {TX(704)})}; invoke(t104437, NM(899), SITE(69948), t104438, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t104441 = a2_47858; ({ const Value t104442[] = {({ const Value t104443 = S37_47861; ({ const Value t104444[] = {TX(773), TX(999), TX(318), TX(799), TX(217)}; invoke(t104443, NM(896), SITE(69949), t104444, uint32_t(5)); }); }), ({ const Value t104445 = S37_47861; ({ const Value t104446[] = {Value(1.2), Value(3.6)}; invoke(t104445, NM(304), SITE(69950), t104446, uint32_t(2)); }); })}; invoke(t104441, NM(899), SITE(69951), t104442, uint32_t(2)); }); })});
if (truthy(({ const Value t104447 = S37_47861; ({ const Value t104448[] = {Value(0.7)}; invoke(t104447, NM(702), SITE(69952), t104448, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t104449 = a2_47858; ({ const Value t104450[] = {TX(484), ({ const Value t104451 = S37_47861; ({ const Value t104452[] = {Value(0.7), Value(1.3)}; invoke(t104451, NM(304), SITE(69953), t104452, uint32_t(2)); }); })}; invoke(t104449, NM(899), SITE(69954), t104450, uint32_t(2)); }); })});
(void)(took_47865 = (equal(get(q2_47866, NM(88), SITE(69957)), TX(651)) ? ({ const Value t104453 = S37_47861; ({ const Value t104454[] = {TX(705), TX(825)}; invoke(t104453, NM(896), SITE(69955), t104454, uint32_t(2)); }); }) : ({ const Value t104455 = S37_47861; ({ const Value t104456[] = {TX(387), TX(688), TX(705), TX(58)}; invoke(t104455, NM(896), SITE(69956), t104456, uint32_t(4)); }); })));
if (equal(took_47865, TX(58))) {
{
(void)({ const double t104457 = 1.0; set(a2_47858, NM(156), Value(t104457), SITE(69958)); t104457; });
}
}
}
}
}
}
}
if (truthy(({ const Value t104458 = took_47865; !truthy(t104458) ? t104458 : Value(!equal(took_47865, TX(58))); }))) {
(void)({ const Value t104459 = took_47865; set(a2_47858, NM(10), t104459, SITE(69959)); t104459; });
}
}
}
if ((!equal(get(o_47860, NM(837), SITE(69960)), Value(false)) && !truthy(get(self, NM(2614), SITE(69961))))) {
(void)(co_await Each{({ const Value t104460 = self; ({ const Value t104461[] = {a2_47858}; invoke(t104460, NM(837), SITE(69962), t104461, uint32_t(1)); }); })});
}
(void)({ const double t104462 = 0.0; set(a2_47858, NM(156), Value(t104462), SITE(69963)); t104462; });
(void)({ const Value t104463 = had_47864; set(a2_47858, NM(10), t104463, SITE(69964)); t104463; });
co_return undefined;
}
Value w7348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// park 27400
Value w7393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_48016 = get(self, NM(302), SITE(70472)); Value land_48017 = get(get(get(self, NM(32), SITE(70473)), NM(287), SITE(70474)), NM(686), SITE(70475)); Value R3_48018 = ({ const Value t105154 = ({ Value t105153 = G.PARKED_912; element(t105153, get(get(get(self, NM(32), SITE(70476)), NM(287), SITE(70477)), NM(1), SITE(70478))); }); truthy(t105154) ? t105154 : get(G.PARKED_912, NM(648), SITE(70479)); }); Value c2_48019 = get(land_48017, NM(393), SITE(70480));
(void)({ const Value t105156 = self; Value t105155 = get(t105156, NM(916), SITE(70481)); if (!truthy(t105155)) { t105155 = made(SHAPE(382), {Value(0.0)}); set(t105156, NM(916), t105155, SITE(70482)); } t105155; });
for (Walk t105157(listed({listed({element(R3_48018, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_48018, 1.0), Value((-26.0)), Value(0.55)})})); t105157.next();) { const Value t105158 = listOf(t105157.now()); Value l_48020 = element(t105158, 0.0); Value at11_48021 = element(t105158, 1.0); Value odds_48022 = element(t105158, 2.0);
{
if (less(({ const Value t105159 = self; invoke(t105159, NM(313), SITE(70483), nullptr, uint32_t(0)); }), odds_48022, 1)) {
continue;
}
Value k_48023 = element(l_48020, double(i32(({ Value t105161 = ({ const Value t105160 = self; invoke(t105160, NM(313), SITE(70484), nullptr, uint32_t(0)); }); (num(t105161) * num(lengthOf(l_48020, SITE(70485)))); })) | i32(0.0))); Value rear2_48024 = (equal(k_48023, TX(2359)) ? ({ Value t105164 = G.HAULS_913; element(t105164, double(i32(({ Value t105163 = ({ const Value t105162 = self; invoke(t105162, NM(313), SITE(70486), nullptr, uint32_t(0)); }); (num(t105163) * num(lengthOf(G.HAULS_913, SITE(70487)))); })) | i32(0.0))); }) : TX(26)); Value len_48025 = get(f551(k_48023, rear2_48024), NM(11), SITE(70488)); Value g_48026 = made(SHAPE(1294), {TX(1529), get(G.YARD_839, NM(807), SITE(70489)), Value(0.0), Value((-2.0)), k_48023, rear2_48024, Value(1.0), len_48025, ({ Value t105165 = add(get(i_48016, NM(283), SITE(70490)), at11_48021); add(t105165, Value((less(at11_48021, Value(0.0), 1) ? ((num(len_48025) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_48019, double(i32(({ Value t105167 = ({ const Value t105166 = self; invoke(t105166, NM(313), SITE(70491), nullptr, uint32_t(0)); }); (num(t105167) * num(lengthOf(c2_48019, SITE(70492)))); })) | i32(0.0))), TX(1764), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105168 = self; invoke(t105168, NM(313), SITE(70493), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t105169 = get(g_48026, NM(891), SITE(70494)); set(g_48026, NM(283), t105169, SITE(70495)); t105169; });
Value L2_48027 = (equal(Value(kindOf(get(land_48017, NM(1417), SITE(70499)))), TX(252)) ? ({ const Value t105170 = land_48017; ({ const Value t105171[] = {k_48023, get(self, NM(916), SITE(70496))}; invoke(t105170, NM(1417), SITE(70497), t105171, uint32_t(2)); }); }) : ({ Value t105173; t105173 = ({ const Value t105174 = get(land_48017, NM(1417), SITE(70498)); if (t105174.none()) goto L105172; element(t105174, k_48023); }); L105172: t105173; }));
if (truthy(({ const Value t105177 = L2_48027; !truthy(t105177) ? t105177 : Value(({ Value t105176 = ({ const Value t105175 = self; invoke(t105175, NM(313), SITE(70500), nullptr, uint32_t(0)); }); less(t105176, element(L2_48027, 1.0), 0); })); }))) {
(void)({ const Value t105180 = element(({ const Value t105178[] = {element(L2_48027, 0.0), ({ const Value t105179 = self; invoke(t105179, NM(313), SITE(70501), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t105178, uint32_t(2)); }), 0.0); set(g_48026, NM(673), t105180, SITE(70502)); t105180; });
}
(void)({ const Value t105181 = get(self, NM(330), SITE(70503)); ({ const Value t105182[] = {g_48026}; invoke(t105181, NM(5), SITE(70504), t105182, uint32_t(1)); }); });
}
}
return undefined;
}
// function 27419
Value w7399(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48044 = c.fn->held_()[0]; const Value len_48029 = c.fn->held_()[1]; const Value lane3_48028 = c.fn->held_()[2]; const bool rest5_48033 = truthy(c.fn->held_()[3]);  const Value t105237 = listOf(c[0]); Value s2_48045 = element(t105237, 0.0); Value n3_48046 = element(t105237, 1.0); Value t105238 = element(t105237, 2.0); if (t105238.undef()) t105238 = Value(0.0); Value in__48047 = t105238; 
return Value((less(s2_48045, x_48044, 1) ? ({ double t105242 = (num(s2_48045) - num(x_48044)); (t105242 >= (({ double t105241 = (num(add(n3_48046, len_48029)) / 2.0); (t105241 + ({ double t105240 = G.KEEP3_841; Jmax(Jmax(t105240, num(add(({ const Value t105239[] = {len_48029}; call(G.need_862, undefined, t105239, uint32_t(1)); }), Value(0.15)))), num(in__48047)); })); }) - 0.01)); }) : (({ double t105247 = (num(x_48044) - num(s2_48045)); (t105247 >= ({ double t105246 = (num(add(n3_48046, len_48029)) / 2.0); (t105246 + ({ Value t105245 = ({ const Value t105243[] = {len_48029}; call(G.into_860, undefined, t105243, uint32_t(1)); }); Jmax(num(t105245), num(add(({ const Value t105244[] = {n3_48046}; call(G.need_862, undefined, t105244, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_48028, TX(1119)) || rest5_48033) || less(len_48029, Value(5.6), 0)))));
}
// function 33109
Value w7585(const Call& c) { (void)c;   const Value S37_48634 = c.fn->held_()[0];  Value a2_48639 = c[0]; Value i_48640 = c[1]; 
return ({ const Value t108474 = a2_48639; ({ const Value t108475[] = {Value(({ double t108476 = (num(get(S37_48634, NM(0), SITE(73089))) - 1.6); (t108476 + (num(i_48640) * 0.75)); })), ({ Value t108477 = get(S37_48634, NM(298), SITE(73090)); add(t108477, Value((0.05 * double(i32(num(i_48640)) & i32(1.0))))); })}; invoke(t108474, NM(895), SITE(73091), t108475, uint32_t(2)); }); });
}
// function 33112
Value w7587(const Call& c) { (void)c;   const Value S37_48634 = c.fn->held_()[0];  Value a2_48642 = c[0]; 
return ({ const Value t108479 = a2_48642; ({ const Value t108480[] = {({ const Value t108481 = S37_48634; ({ const Value t108482[] = {TX(208), TX(970), TX(773), TX(827)}; invoke(t108481, NM(896), SITE(73093), t108482, uint32_t(4)); }); }), Value(5.0)}; invoke(t108479, NM(899), SITE(73094), t108480, uint32_t(2)); }); });
}
// function 34689
Value w7715(const Call& c) { (void)c;     Value a2_49045 = c[0]; Value b_49046 = c[1]; 
return Value(({ const double t109886 = ({ Value t109884 = element(get(a2_49045, NM(103), SITE(74351)), 0.0); (num(t109884) - num(element(get(b_49046, NM(103), SITE(74352)), 0.0))); }); truthy(t109886) ? t109886 : ({ Value t109885 = element(get(a2_49045, NM(103), SITE(74353)), 1.0); (num(t109885) - num(element(get(b_49046, NM(103), SITE(74354)), 1.0))); }); }));
}
// function 34815
Value w7740(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49141 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49140 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t110136 = listOf(c[0]); Value zb_49160 = element(t110136, 0.0); Value a3_49161 = element(t110136, 1.0); Value b_49162 = element(t110136, 2.0); 
return Value(((less(({ const Value t110137[] = {Value((num(zb_49160) - num(z0_49141->v)))}; call(G.abs7_998, undefined, t110137, uint32_t(1)); }), Value(1.0), 0) && less(x02_49140->v, a3_49161, 1)) && less(x02_49140->v, b_49162, 0)));
}
// at11 34829
Value f7744(Value q2_49182, Box* x_49152, Value x12_49142, Box* z_49153, Value z1_49143) { Globals& G = *now_; 
return ({ Value t110153 = x_49152->v; add(t110153, Value(({ double t110152 = (num(x12_49142) - num(x_49152->v)); (t110152 * num(({ const Value t110149[] = {Value(({ double t110151 = (num(q2_49182) - num(z_49153->v)); (t110151 / ({ const double t110150 = (num(z1_49143) - num(z_49153->v)); truthy(t110150) ? t110150 : 0.000001; })); }))}; call(G.clamp6_1002, undefined, t110149, uint32_t(1)); }))); }))); });
}
// crate 35171
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value K_49565 = c[0]; Value a2_49566 = c[1]; Value x_49567 = c[2]; Value y_49568 = c[3]; Value m3_49569 = c[4]; Value t_49570 = c[5]; Value line8_49571 = c[6]; 
Value P14_49572 = ({ const Value t110657[] = {K_49565, a2_49566, x_49567, y_49568, m3_49569, line8_49571}; call(G.pen2_1020, undefined, t110657, uint32_t(6)); });
(void)({ const Value t110658 = P14_49572; ({ const Value t110659[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t110660[] = {TX(164)}; call(t_49570, undefined, t110660, uint32_t(1)); })}; invoke(t110658, NM(259), SITE(74865), t110659, uint32_t(5)); }); });
{ double i_49573 = 0.0;
for (; (i_49573 < 5.0); (i_49573 = (i_49573 + 1.0))) {
(void)({ const Value t110662 = P14_49572; ({ const Value t110663[] = {Value(((-0.26) + (i_49573 * 0.13))), Value(0.36), Value(0.07), ({ const Value t110664[] = {({ const Value t110666 = get(a2_49566, NM(159), SITE(74866)); truthy(t110666) ? t110666 : ({ Value t110665 = listed({TX(140), TX(165), TX(142)}); element(t110665, Jmod(i_49573, 3.0)); }); })}; call(t_49570, undefined, t110664, uint32_t(1)); }), Value(false)}; invoke(t110662, NM(130), SITE(74867), t110663, uint32_t(5)); }); });
} }
return undefined;
}
// split2 38508
Value w7952(const Call& c) { (void)c;     Value t_50344 = c[0]; 
return ({ const Value t112503 = ({ const Value t112501 = ({ const Value t112499 = ({ const Value t112496 = Value(array()); ({ const Value t112497[] = {({ const Value t112498 = t_50344; truthy(t112498) ? t112498 : Value(array()); })}; invoke(t112496, NM(503), SITE(76169), t112497, uint32_t(1)); }); }); ({ const Value t112500[] = {Value(function(w7953, "", 1, {}, 2))}; invoke(t112499, NM(588), SITE(76170), t112500, uint32_t(1)); }); }); ({ const Value t112502[] = {Value(function(w7954, "", 1, {}, 2))}; invoke(t112501, NM(41), SITE(76171), t112502, uint32_t(1)); }); }); ({ const Value t112504[] = {global(NM(615), SITE(76172))}; invoke(t112503, NM(4), SITE(76173), t112504, uint32_t(1)); }); });
}
// blend_ 45680
Value w8212(const Call& c) { (void)c;   const Value world_51801 = c.fn->held_()[0]; const Value s2_51802 = c.fn->held_()[1];  Value k_51810 = c[0]; 
return ({ const Value t114930 = world_51801; ({ const Value t114931[] = {s2_51802, Value(function(w8213, "", 1, {k_51810}, 2))}; invoke(t114930, NM(424), SITE(77183), t114931, uint32_t(2)); }); });
}
// put 46336
Value w8234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_51949 = c[0]; Value t115368 = c[1]; if (t115368.undef()) t115368 = Value(false); Value at11_51950 = t115368; 
(void)({ const Value t115369 = (truthy(element(G.WEATHERS_1283, choice_51949)) ? choice_51949 : Value(0.0)); set(self, NM(2682), t115369, SITE(77689)); t115369; });
if (({ Value t115370 = get(self, NM(2682), SITE(77690)); equal(t115370, Value(G.RANDOM_1285)); })) {
{
(void)({ const Value t115373 = ({ Value t115372 = get(self, NM(90), SITE(77691)); add(t115372, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115371 = self; invoke(t115371, NM(1282), SITE(77692), nullptr, uint32_t(0)); }))))))); }); set(self, NM(609), t115373, SITE(77693)); t115373; });
(void)({ const Value t115374 = self; ({ const Value t115375[] = {({ const Value t115376 = self; invoke(t115376, NM(429), SITE(77694), nullptr, uint32_t(0)); }), Value((truthy(at11_51950) ? 0.0 : 20.0))}; invoke(t115374, NM(478), SITE(77695), t115375, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t115377 = self; ({ const Value t115378[] = {(({ Value t115380 = get(self, NM(2682), SITE(77698)); equal(t115380, Value(G.LIVE_1284)); }) ? (truthy(get(self, NM(766), SITE(77696))) ? TX(6432) : TX(6431)) : ({ Value t115379 = G.WEATHERS_1283; element(t115379, get(self, NM(2682), SITE(77697))); })), Value((truthy(at11_51950) ? 0.0 : 9.0))}; invoke(t115377, NM(478), SITE(77699), t115378, uint32_t(2)); }); });
return undefined;
}
// turn 46352
Value w8237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51953 = c[0]; Value seconds_51954 = c[1]; 
if (equal(name_51953, get(self, NM(916), SITE(77703)))) {
return undefined;
}
Value from3_51955 = get(self, NM(916), SITE(77704));
(void)({ const Value t115390 = from3_51955; set(self, NM(1213), t115390, SITE(77705)); t115390; });
(void)({ const Value t115391 = name_51953; set(self, NM(916), t115391, SITE(77706)); t115391; });
(void)({ const double t115392 = (truthy(seconds_51954) ? 0.0 : 1.0); set(self, NM(827), Value(t115392), SITE(77707)); t115392; });
(void)({ const Value t115394 = ({ const Value t115393 = seconds_51954; truthy(t115393) ? t115393 : Value(1.0); }); set(self, NM(322), t115394, SITE(77708)); t115394; });
(void)({ const double t115395 = 0.0; set(self, NM(1151), Value(t115395), SITE(77709)); t115395; });
(void)({ const double t115397 = (truthy(seconds_51954) ? ({ Value t115396 = get(self, NM(925), SITE(77710)); Jmax(num(t115396), (less(seconds_51954, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(925), Value(t115397), SITE(77711)); t115397; });
if (!truthy(seconds_51954)) {
(void)({ const bool t115398 = true; set(self, NM(1321), Value(t115398), SITE(77712)); t115398; });
}
return undefined;
}
// put5 47215
Value f8305(Value X_52316, Value f3_52317, Value a2_52318, Value c2_52294, Value x_52292, Value m3_52293, Value at11_52300) { if (missing(a2_52318)) a2_52318 = Value(1.0); 
if (less(a2_52318, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t116717 = c2_52294; invoke(t116717, NM(54), SITE(78851), nullptr, uint32_t(0)); });
(void)({ const Value t116718 = a2_52318; set(c2_52294, NM(72), t116718, SITE(78852)); t116718; });
(void)({ const Value t116719 = c2_52294; ({ const Value t116720[] = {add(x_52292, Value((num(X_52316) * num(m3_52293)))), ({ const Value t116721[] = {X_52316}; call(at11_52300, undefined, t116721, uint32_t(1)); })}; invoke(t116719, NM(120), SITE(78853), t116720, uint32_t(2)); }); });
(void)({ const Value t116722 = c2_52294; ({ const Value t116723[] = {m3_52293, Value((-num(m3_52293)))}; invoke(t116722, NM(122), SITE(78854), t116723, uint32_t(2)); }); });
(void)({ const double t116724 = (0.9 / num(m3_52293)); set(c2_52294, NM(147), Value(t116724), SITE(78855)); t116724; });
(void)call(f3_52317, undefined, nullptr, uint32_t(0));
(void)({ const Value t116725 = c2_52294; invoke(t116725, NM(61), SITE(78856), nullptr, uint32_t(0)); });
return undefined;
}
// W 47849
Value w8353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(32), SITE(79523)), NM(525), SITE(79524));
}
// function 48055
Value w8372(const Call& c) { (void)c;   const double w_52750 = num(c.fn->held_()[0]);  Value q2_52752 = c[0]; 
return Value((num(q2_52752) - w_52750));
}
// lin1 48694
Value w8417(const Call& c) { (void)c;     Value v_53431 = c[0]; 
return Value((less((v_53431 = Value((num(v_53431) / 255.0))), Value(0.04045), 2) ? (num(v_53431) / 12.92) : Jpow((num(add(v_53431, Value(0.055))) / 1.055), 2.4)));
}
// fir 49846
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53786 = c[0]; 
Value l_53787 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_53788 = (4.0 + double(i32((num(({ const Value t119826[] = {s2_53786, Value(1.0)}; call(G.hash_28, undefined, t119826, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_53789 = (0.15 + (0.07 * num(({ const Value t119827[] = {s2_53786, Value(2.0)}; call(G.hash_28, undefined, t119827, uint32_t(2)); }))));
{ double i_53790 = 0.0;
for (; (i_53790 < n3_53788); (i_53790 = (i_53790 + 1.0))) {
{
double y_53791 = (0.08 + ((0.92 * i_53790) / n3_53788)); double q2_53792 = ({ double t119830 = (w_53789 * (1.0 - (i_53790 / n3_53788))); (t119830 * (0.9 + (0.25 * num(({ const Value t119829[] = {s2_53786, Value(i_53790), Value(3.0)}; call(G.hash_28, undefined, t119829, uint32_t(3)); }))))); });
(void)({ const Value t119831 = l_53787; ({ const Value t119832[] = {listed({Value((-q2_53792)), Value(y_53791)}), listed({Value(((-q2_53792) * 0.52)), Value((y_53791 + (0.55 / n3_53788)))})}; invoke(t119831, NM(5), SITE(81282), t119832, uint32_t(2)); }); });
}
} }
(void)({ const Value t119833 = l_53787; ({ const Value t119834[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119833, NM(5), SITE(81283), t119834, uint32_t(1)); }); });
{ double i_53793 = (n3_53788 - 1.0);
for (; (i_53793 >= 0.0); (i_53793 = (i_53793 - 1.0))) {
{
double y_53794 = (0.08 + ((0.92 * i_53793) / n3_53788)); double q2_53795 = ({ double t119837 = (w_53789 * (1.0 - (i_53793 / n3_53788))); (t119837 * (0.9 + (0.25 * num(({ const Value t119836[] = {s2_53786, Value(i_53793), Value(4.0)}; call(G.hash_28, undefined, t119836, uint32_t(3)); }))))); });
(void)({ const Value t119838 = l_53787; ({ const Value t119839[] = {listed({Value((q2_53795 * 0.52)), Value((y_53794 + (0.55 / n3_53788)))}), listed({Value(q2_53795), Value(y_53794)})}; invoke(t119838, NM(5), SITE(81284), t119839, uint32_t(2)); }); });
}
} }
(void)({ const Value t119840 = l_53787; ({ const Value t119841[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t119840, NM(5), SITE(81285), t119841, uint32_t(2)); }); });
(void)({ const Value t119842 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_53787, NM(356), t119842, SITE(81286)); t119842; });
return l_53787;
}
// poly 50081
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53951 = c[0]; Value l_53952 = c[1]; Value X_53953 = c[2]; Value Y_53954 = c[3]; Value m3_53955 = c[4]; Value t120109 = c[5]; if (t120109.undef()) t120109 = Value(1.0); Value wide3_53956 = t120109; 
if (truthy(({ const bool t120112 = (equal(get(c2_53951, NM(75), SITE(81409)), Value(true)) && less(m3_53955, Value(2.0), 1)); !t120112 ? Value(t120112) : ({ const Value t120111 = ({ const Value t120110 = G.BEND_1446; truthy(t120110) ? t120110 : Value(!truthy(get(l_53952, NM(59), SITE(81410)))); }); truthy(t120111) ? t120111 : Value(less(m3_53955, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_53952, NM(355), SITE(81411)))) {
for (Walk t120113(get(l_53952, NM(355), SITE(81412))); t120113.next();) { Value q2_53957 = t120113.now();
(void)({ const Value t120114 = c2_53951; ({ const Value t120115[] = {q2_53957, X_53953, Y_53954, m3_53955, wide3_53956, G.BEND_1446}; invoke(t120114, NM(1319), SITE(81413), t120115, uint32_t(6)); }); });
}
} else {
(void)({ const Value t120116 = c2_53951; ({ const Value t120117[] = {l_53952, X_53953, Y_53954, m3_53955, wide3_53956, G.BEND_1446}; invoke(t120116, NM(1319), SITE(81414), t120117, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1446)) {
{
Value l1_53958 = ({ const Value t120118 = get(l_53952, NM(355), SITE(81415)); truthy(t120118) ? t120118 : listed({l_53952}); });
for (Walk t120119(l1_53958); t120119.next();) { Value l2_53959 = t120119.now();
{
(void)({ const Value t120120 = c2_53951; ({ const Value t120121[] = {add(X_53953, Value((({ double t120124 = (num(element(element(l2_53959, 0.0), 0.0)) * num(wide3_53956)); (t120124 + ({ double t120123 = ({ Value t120122 = G.BEND_1446; (num(t120122) * num(element(element(l2_53959, 0.0), 1.0))); }); (t120123 * num(element(element(l2_53959, 0.0), 1.0))); })); }) * num(m3_53955)))), Value((num(Y_53954) - (num(element(element(l2_53959, 0.0), 1.0)) * num(m3_53955))))}; invoke(t120120, NM(149), SITE(81416), t120121, uint32_t(2)); }); });
{ double i_53960 = 1.0;
for (; ({ double t120126 = i_53960; less(Value(t120126), lengthOf(l2_53959, SITE(81417)), 0); }); (i_53960 = (i_53960 + 1.0))) {
{
Value y_53961 = element(element(l2_53959, i_53960), 1.0);
(void)({ const Value t120127 = c2_53951; ({ const Value t120128[] = {add(X_53953, Value((({ double t120129 = (num(element(element(l2_53959, i_53960), 0.0)) * num(wide3_53956)); (t120129 + ((num(G.BEND_1446) * num(y_53961)) * num(y_53961))); }) * num(m3_53955)))), Value((num(Y_53954) - (num(y_53961) * num(m3_53955))))}; invoke(t120127, NM(62), SITE(81418), t120128, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_53952, NM(355), SITE(81419)))) {
{
for (Walk t120130(get(l_53952, NM(355), SITE(81420))); t120130.next();) { Value q2_53962 = t120130.now();
(void)({ const Value t120131[] = {c2_53951, q2_53962, X_53953, Y_53954, m3_53955, wide3_53956}; call(G.poly_1447, undefined, t120131, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t120132 = get(l_53952, NM(59), SITE(81421)); !truthy(t120132) ? t120132 : Value(less(m3_53955, Value(26.0), 1)); }))) {
{
(void)({ const Value t120133 = c2_53951; ({ const Value t120134[] = {add(X_53953, Value(((num(element(element(l_53952, 0.0), 0.0)) * num(m3_53955)) * num(wide3_53956)))), Value((num(Y_53954) - (num(element(element(l_53952, 0.0), 1.0)) * num(m3_53955))))}; invoke(t120133, NM(149), SITE(81422), t120134, uint32_t(2)); }); });
{ double i_53963 = 1.0;
for (; ({ double t120136 = i_53963; (t120136 < (num(lengthOf(l_53952, SITE(81423))) - 1.0)); }); (i_53963 = (i_53963 + 1.0))) {
{
Value a2_53964 = element(l_53952, i_53963); Value b_53965 = element(l_53952, (i_53963 + 1.0));
(void)({ const Value t120137 = c2_53951; ({ const Value t120138[] = {add(X_53953, Value(((num(element(a2_53964, 0.0)) * num(m3_53955)) * num(wide3_53956)))), Value((num(Y_53954) - (num(element(a2_53964, 1.0)) * num(m3_53955)))), add(X_53953, Value((((num(({ Value t120139 = element(a2_53964, 0.0); add(t120139, element(b_53965, 0.0)); })) / 2.0) * num(m3_53955)) * num(wide3_53956)))), Value((num(Y_53954) - ((num(({ Value t120140 = element(a2_53964, 1.0); add(t120140, element(b_53965, 1.0)); })) / 2.0) * num(m3_53955))))}; invoke(t120137, NM(157), SITE(81424), t120138, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t120141 = c2_53951; ({ const Value t120142[] = {add(X_53953, Value(((num(element(element(l_53952, 0.0), 0.0)) * num(m3_53955)) * num(wide3_53956)))), Value((num(Y_53954) - (num(element(element(l_53952, 0.0), 1.0)) * num(m3_53955))))}; invoke(t120141, NM(149), SITE(81425), t120142, uint32_t(2)); }); });
{ double i_53966 = 1.0;
for (; ({ double t120144 = i_53966; less(Value(t120144), lengthOf(l_53952, SITE(81426)), 0); }); (i_53966 = (i_53966 + 1.0))) {
(void)({ const Value t120145 = c2_53951; ({ const Value t120146[] = {add(X_53953, Value(((num(element(element(l_53952, i_53966), 0.0)) * num(m3_53955)) * num(wide3_53956)))), Value((num(Y_53954) - (num(element(element(l_53952, i_53966), 1.0)) * num(m3_53955))))}; invoke(t120145, NM(62), SITE(81427), t120146, uint32_t(2)); }); });
} }
return undefined;
}
// four 55393
Value w8646(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54618 = c[0]; Value b_54619 = c[1]; Value c2_54620 = c[2]; Value d_54621 = c[3]; 
(void)({ const Value t121313 = G.dv_1522; ({ const Value t121314[] = {Value(0.0), ({ const Value t121315[] = {a2_54618}; call(G.B_1521, undefined, t121315, uint32_t(1)); })}; invoke(t121313, NM(2776), SITE(82371), t121314, uint32_t(2)); }); });
(void)({ const Value t121316 = G.dv_1522; ({ const Value t121317[] = {Value(1.0), ({ const Value t121318[] = {b_54619}; call(G.B_1521, undefined, t121318, uint32_t(1)); })}; invoke(t121316, NM(2776), SITE(82372), t121317, uint32_t(2)); }); });
(void)({ const Value t121319 = G.dv_1522; ({ const Value t121320[] = {Value(2.0), ({ const Value t121321[] = {c2_54620}; call(G.B_1521, undefined, t121321, uint32_t(1)); })}; invoke(t121319, NM(2776), SITE(82373), t121320, uint32_t(2)); }); });
(void)({ const Value t121322 = G.dv_1522; ({ const Value t121323[] = {Value(3.0), Value(({ const double t121325 = double(i32(num(({ const Value t121324[] = {d_54621}; call(G.B_1521, undefined, t121324, uint32_t(1)); }))) & i32(254.0)); truthy(t121325) ? t121325 : 1.0; }))}; invoke(t121322, NM(2776), SITE(82374), t121323, uint32_t(2)); }); });
return ({ const Value t121326 = G.dv_1522; ({ const Value t121327[] = {Value(0.0), Value(true)}; invoke(t121326, NM(2777), SITE(82375), t121327, uint32_t(2)); }); });
}
// function 56109
Value w8719(const Call& c) { (void)c;     const Value t121844 = listOf(c[0]); Value x_54965 = element(t121844, 0.0); Value y_54966 = element(t121844, 1.0); 
return glue({TX(2295), Value((num(x_54965) - 0.17)), TX(335), Value((num(y_54966) - 0.62)), TX(2390), Value((num(y_54966) - 0.24)), TX(1528), x_54965, TX(335), Value((num(y_54966) - 0.1)), TX(335), add(x_54965, Value(0.17)), TX(335), Value((num(y_54966) - 0.24)), TX(2390), Value((num(y_54966) - 0.62)), TX(6476), add(x_54965, Value(0.12)), TX(335), y_54966, TX(6477), add(x_54965, Value(0.12)), TX(335), add(y_54966, Value(0.01)), TX(3404)});
}
// fallen 57883
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value K_55849 = c[0]; Value q2_55850 = c[1]; Value T4_55851 = c[2]; 
Value P14_55852 = ({ const Value t124468[] = {K_55849, get(T4_55851, NM(0), SITE(84409)), get(T4_55851, NM(33), SITE(84410)), get(T4_55851, NM(361), SITE(84411)), get(T4_55851, NM(365), SITE(84412))}; call(G.pen3_1566, undefined, t124468, uint32_t(5)); }); Value f3_55853 = get(T4_55851, NM(74), SITE(84413));
(void)({ const Value t124469 = T4_55851; ({ const Value t124470[] = {get(T4_55851, NM(0), SITE(84414)), get(T4_55851, NM(33), SITE(84415)), Value(3.0)}; invoke(t124469, NM(82), SITE(84416), t124470, uint32_t(3)); }); });
(void)({ const double t124471 = 0.9; set(get(K_55849, NM(127), SITE(84417)), NM(147), Value(t124471), SITE(84418)); t124471; });
(void)({ const Value t124472 = P14_55852; ({ const Value t124473[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t124474[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_55853, undefined, t124474, uint32_t(1)); })}; invoke(t124472, NM(596), SITE(84419), t124473, uint32_t(2)); }); });
(void)({ const Value t124475 = P14_55852; ({ const Value t124476[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t124477[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_55853, undefined, t124477, uint32_t(1)); }), Value(true)}; invoke(t124475, NM(130), SITE(84420), t124476, uint32_t(5)); }); });
(void)({ const Value t124478 = P14_55852; ({ const Value t124479[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t124478, NM(130), SITE(84421), t124479, uint32_t(5)); }); });
(void)({ const Value t124480 = P14_55852; ({ const Value t124481[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t124482[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_55853, undefined, t124482, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_55851, NM(361), SITE(84422))))))}; invoke(t124480, NM(372), SITE(84423), t124481, uint32_t(3)); }); });
(void)({ const Value t124483 = P14_55852; ({ const Value t124484[] = {({ const Value t124485[] = {get(q2_55850, NM(302), SITE(84424)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob_1580, undefined, t124485, uint32_t(7)); }), ({ const Value t124486[] = {listed({Value(78.0), Value(112.0), Value(56.0)})}; call(f3_55853, undefined, t124486, uint32_t(1)); })}; invoke(t124483, NM(129), SITE(84425), t124484, uint32_t(2)); }); });
(void)({ const Value t124487 = P14_55852; ({ const Value t124488[] = {({ const Value t124489[] = {add(get(q2_55850, NM(302), SITE(84426)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob_1580, undefined, t124489, uint32_t(7)); }), ({ const Value t124490[] = {listed({Value(92.0), Value(128.0), Value(62.0)})}; call(f3_55853, undefined, t124490, uint32_t(1)); })}; invoke(t124487, NM(129), SITE(84427), t124488, uint32_t(2)); }); });
for (Walk t124491(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t124491.next();) { Value a2_55854 = t124491.now();
{
(void)({ const Value t124492 = P14_55852; ({ const Value t124493[] = {listed({listed({listed({a2_55854, Value(0.4)}), listed({add(a2_55854, Value(0.1)), Value(0.7)})})}), ({ const Value t124494[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_55853, undefined, t124494, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_55851, NM(361), SITE(84428))))))}; invoke(t124492, NM(372), SITE(84429), t124493, uint32_t(3)); }); });
(void)({ const Value t124495 = P14_55852; ({ const Value t124496[] = {listed({listed({listed({add(a2_55854, Value(0.07)), Value(0.68)}), listed({add(a2_55854, Value(0.11)), Value(0.72)})})}), ({ const Value t124497[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_55853, undefined, t124497, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_55851, NM(361), SITE(84430))))))}; invoke(t124495, NM(372), SITE(84431), t124496, uint32_t(3)); }); });
}
}
return undefined;
}
// tiger 57899
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value K_55855 = c[0]; Value q2_55856 = c[1]; Value T4_55857 = c[2]; 
const Value t124498 = K_55855; needObject(t124498); Value c2_55858 = get(t124498, NM(127), SITE(84432)); Value css11_55859 = get(t124498, NM(359), SITE(84433)); Value L2_55860 = get(t124498, NM(97), SITE(84434)); double a2_55861 = ({ double t124501 = ((std::fabs(({ Value t124499 = get(K_55855, NM(283), SITE(84435)); (num(t124499) - num(get(q2_55856, NM(283), SITE(84436)))); })) < 46.0) ? 0.95 : 0.4); (t124501 * num(({ const Value t124500[] = {get(L2_55860, NM(79), SITE(84437)), Value(0.3), Value(0.9)}; call(G.ease_27, undefined, t124500, uint32_t(3)); }))); }); double y_55862 = ({ Value t124502 = get(T4_55857, NM(33), SITE(84438)); (num(t124502) - (0.75 * num(get(T4_55857, NM(361), SITE(84439))))); });
if ((less(get(L2_55860, NM(79), SITE(84440)), Value(0.3), 0) || (Jmod(num(get(K_55855, NM(90), SITE(84441))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t124503[] = {K_55855, get(T4_55857, NM(0), SITE(84442)), Value(y_55862), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_55861))}; call(G.glow_1567, undefined, t124503, uint32_t(6)); });
(void)({ const Value t124505 = ({ const Value t124504[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_55861)}; call(css11_55859, undefined, t124504, uint32_t(2)); }); set(c2_55858, NM(49), t124505, SITE(84443)); t124505; });
for (Walk t124506(listed({Value((-1.0)), Value(1.0)})); t124506.next();) { Value d_55863 = t124506.now();
{
(void)({ const Value t124507 = c2_55858; invoke(t124507, NM(148), SITE(84444), nullptr, uint32_t(0)); });
(void)({ const Value t124508 = c2_55858; ({ const Value t124509[] = {({ Value t124511 = get(T4_55857, NM(0), SITE(84445)); add(t124511, Value(({ double t124510 = (num(d_55863) * 0.14); (t124510 * num(get(T4_55857, NM(361), SITE(84446)))); }))); }), Value(y_55862), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU33_1555)}; invoke(t124508, NM(170), SITE(84447), t124509, uint32_t(7)); }); });
(void)({ const Value t124512 = c2_55858; invoke(t124512, NM(74), SITE(84448), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t124514 = ({ const Value t124513[] = {K_55855, get(T4_55857, NM(0), SITE(84449)), get(T4_55857, NM(33), SITE(84450)), get(T4_55857, NM(361), SITE(84451)), get(T4_55857, NM(365), SITE(84452))}; call(G.pen3_1566, undefined, t124513, uint32_t(5)); }); ({ const Value t124515[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t124516[] = {get(K_55855, NM(92), SITE(84453)), Value(0.3)}; call(css11_55859, undefined, t124516, uint32_t(2)); })}; invoke(t124514, NM(596), SITE(84454), t124515, uint32_t(3)); }); });
return undefined;
}
// function 58233
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value K_55968 = c[0]; Value i_55969 = c[1]; Value T4_55970 = c[2]; 
Value P14_55971 = ({ const Value t124801[] = {K_55968, get(T4_55970, NM(300), SITE(84672)), add(({ const Value t124802 = K_55968; ({ const Value t124803[] = {({ const Value t124804 = get(K_55968, NM(308), SITE(84673)); ({ const Value t124805[] = {get(i_55969, NM(283), SITE(84674))}; invoke(t124804, NM(481), SITE(84675), t124805, uint32_t(1)); }); }), get(i_55969, NM(298), SITE(84676))}; invoke(t124802, NM(420), SITE(84677), t124803, uint32_t(2)); }); }), Value(1.0)), get(T4_55970, NM(361), SITE(84678)), get(T4_55970, NM(92), SITE(84679))}; call(G.pen3_1566, undefined, t124801, uint32_t(5)); }); Value br_55972 = ({ const Value t124806 = T4_55970; ({ const Value t124807[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t124806, NM(366), SITE(84680), t124807, uint32_t(1)); }); }); Value pale2_55973 = ({ const Value t124808 = T4_55970; ({ const Value t124809[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t124808, NM(366), SITE(84681), t124809, uint32_t(1)); }); }); Value dk_55974 = ({ const Value t124810 = K_55968; ({ const Value t124811[] = {G.BLACK7_1558, Value(0.55)}; invoke(t124810, NM(359), SITE(84682), t124811, uint32_t(2)); }); }); Value rows2_55975 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t124812 = 0.9; set(get(K_55968, NM(127), SITE(84683)), NM(147), Value(t124812), SITE(84684)); t124812; });
(void)({ const Value t124813 = P14_55971; ({ const Value t124814[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t124815 = T4_55970; ({ const Value t124816[] = {listed({Value(92.0), Value(112.0), Value(62.0)})}; invoke(t124815, NM(366), SITE(84685), t124816, uint32_t(1)); }); })}; invoke(t124813, NM(129), SITE(84686), t124814, uint32_t(2)); }); });
(void)({ const Value t124817 = P14_55971; ({ const Value t124818[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t124819 = T4_55970; ({ const Value t124820[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t124819, NM(366), SITE(84687), t124820, uint32_t(1)); }); })}; invoke(t124817, NM(259), SITE(84688), t124818, uint32_t(5)); }); });
for (Walk t124821(listed({Value((-16.0)), Value((-12.6))})); t124821.next();) { Value a2_55976 = t124821.now();
(void)({ const Value t124822 = P14_55971; ({ const Value t124823[] = {a2_55976, Value(1.4), Value(1.5), Value(0.45), dk_55974, Value(false)}; invoke(t124822, NM(259), SITE(84689), t124823, uint32_t(6)); }); });
}
(void)({ const Value t124824 = P14_55971; ({ const Value t124825[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_55972}; invoke(t124824, NM(259), SITE(84690), t124825, uint32_t(5)); }); });
(void)({ const Value t124826 = P14_55971; ({ const Value t124827[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_55972}; invoke(t124826, NM(129), SITE(84691), t124827, uint32_t(2)); }); });
(void)({ const Value t124828 = P14_55971; ({ const Value t124829[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_55974}; invoke(t124828, NM(596), SITE(84692), t124829, uint32_t(2)); }); });
(void)({ const Value t124830 = P14_55971; ({ const Value t124831[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_55973, Value(Jmax(1.2, (0.22 * num(get(T4_55970, NM(361), SITE(84693))))))}; invoke(t124830, NM(372), SITE(84694), t124831, uint32_t(3)); }); });
(void)({ const Value t124832 = P14_55971; ({ const Value t124833[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_55973}; invoke(t124832, NM(259), SITE(84695), t124833, uint32_t(5)); }); });
(void)({ const Value t124834 = P14_55971; ({ const Value t124835[] = {({ const Value t124838 = ({ const Value t124836 = rows2_55975; ({ const Value t124837[] = {Value(function(w8824, "", 1, {}, 2))}; invoke(t124836, NM(41), SITE(84696), t124837, uint32_t(1)); }); }); ({ const Value t124839[] = {({ const Value t124840 = rows2_55975; ({ const Value t124841[] = {Value(function(w8825, "", 1, {}, 2))}; invoke(t124840, NM(41), SITE(84697), t124841, uint32_t(1)); }); })}; invoke(t124838, NM(503), SITE(84698), t124839, uint32_t(1)); }); }), ({ const Value t124842 = K_55968; ({ const Value t124843[] = {G.BLACK7_1558, Value(0.16)}; invoke(t124842, NM(359), SITE(84699), t124843, uint32_t(2)); }); }), Value(0.6)}; invoke(t124834, NM(372), SITE(84700), t124835, uint32_t(3)); }); });
(void)({ const Value t124844 = P14_55971; ({ const Value t124845[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t124846 = T4_55970; ({ const Value t124847[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t124846, NM(366), SITE(84701), t124847, uint32_t(1)); }); })}; invoke(t124844, NM(259), SITE(84702), t124845, uint32_t(5)); }); });
(void)({ const Value t124848 = P14_55971; ({ const Value t124849[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_55974, Value(false)}; invoke(t124848, NM(259), SITE(84703), t124849, uint32_t(6)); }); });
(void)({ const Value t124850 = P14_55971; ({ const Value t124851[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_55974, Value(false)}; invoke(t124850, NM(259), SITE(84704), t124851, uint32_t(6)); }); });
for (Walk t124852(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t124852.next();) { const Value t124853 = listOf(t124852.now()); Value a2_55979 = element(t124853, 0.0); Value b_55980 = element(t124853, 1.0); Value w_55981 = element(t124853, 2.0);
(void)({ const Value t124854 = P14_55971; ({ const Value t124855[] = {({ const Value t124856[] = {Value(double(i32((num(a2_55979) * 10.0)) | i32(0.0))), a2_55979, b_55980, w_55981, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob_1580, undefined, t124856, uint32_t(7)); }), ({ const Value t124857 = T4_55970; ({ const Value t124858[] = {listed({Value(96.0), Value(128.0), Value(66.0)})}; invoke(t124857, NM(366), SITE(84705), t124858, uint32_t(1)); }); }), Value(false)}; invoke(t124854, NM(129), SITE(84706), t124855, uint32_t(3)); }); });
}
{ double e_55982 = 0.0;
for (; (e_55982 < 3.0); (e_55982 = (e_55982 + 1.0))) {
(void)({ const Value t124860[] = {K_55968, ({ Value t124861 = add(get(i_55969, NM(283), SITE(84707)), Value(14.0)); add(t124861, Value((e_55982 * 2.1))); }), Value(50.6), Value(({ double t124862 = e_55982; (t124862 + double(i32(num(get(i_55969, NM(296), SITE(84708)))) & i32(3.0))); }))}; call(G.scoot_1623, undefined, t124860, uint32_t(4)); });
} }
(void)({ const Value t124863 = K_55968; ({ const Value t124864[] = {Value((num(get(i_55969, NM(283), SITE(84709))) - 7.6)), Value(50.8), ({ Obj* t124865 = object(3); copyInto(t124865, ({ const Value t124866 = K_55968; ({ const Value t124867[] = {get(i_55969, NM(296), SITE(84710))}; invoke(t124866, NM(466), SITE(84711), t124867, uint32_t(1)); }); })); t124865->put(NM(10), TX(639)); t124865->put(NM(121), Value(1.0)); Value{t124865}; })}; invoke(t124863, NM(312), SITE(84712), t124864, uint32_t(3)); }); });
return undefined;
}
// rail 59957
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value K_56665 = c[0]; Value P14_56666 = c[1]; Value r_56667 = c[2]; Value i_56668 = c[3]; Value G14_56669 = c[4]; Value X_56670 = c[5]; 
double n3_56671 = ((std::fabs(num(i_56668)) * 4.0) + 9.0);
if (less(({ const Value t126064[] = {Value(1.0)}; call(r_56667, undefined, t126064, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t126065[] = {K_56665, P14_56666, Value(0.0), G14_56669, Value(n3_56671), X_56670, Value((7.0 + double(i32((num(({ const Value t126066[] = {Value(2.0)}; call(r_56667, undefined, t126066, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_1731, undefined, t126065, uint32_t(8)); });
} else {
(void)({ const Value t126067[] = {K_56665, X_56670, G14_56669, Value(function(w8961, "", 0, {K_56665, P14_56666, G14_56669, Value(n3_56671), X_56670, r_56667}, 2)), Value(function(w8962, "", 0, {K_56665, P14_56666, G14_56669, Value(n3_56671), X_56670, r_56667}, 2))}; call(G.pair_1733, undefined, t126067, uint32_t(5)); });
}
return undefined;
}
// function 59984
Value w8967(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56680 = c.fn->held_()[0]; const Value P14_56681 = c.fn->held_()[1]; const Value G14_56684 = c.fn->held_()[2]; const double n3_56687 = num(c.fn->held_()[3]); const Value X_56685 = c.fn->held_()[4];   
return ({ const Value t126090[] = {K_56680, P14_56681, Value(0.0), Value((num(G14_56684) * 0.5)), Value(n3_56687), X_56685}; call(G.townhouse2_1736, undefined, t126090, uint32_t(6)); });
}
// windows 61287
Value w9073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_57115 = c[0]; Value x12_57116 = c[1]; Value y02_57117 = c[2]; Value y12_57118 = c[3]; Value dx_57119 = c[4]; Value dy_57120 = c[5]; Value fw_57121 = c[6]; Value fh_57122 = c[7]; Value sd_57123 = c[8]; Value t126836 = c[9]; if (t126836.undef()) t126836 = Value(0.62); Value share6_57124 = t126836; Value t126837 = c[10]; if (t126837.undef()) t126837 = G.WARM9_1802; Value tint4_57125 = t126837; 
const Value t126838 = self; needObject(t126838); Value c2_57126 = get(t126838, NM(127), SITE(85872)); Value px3_57127 = get(t126838, NM(1724), SITE(85873)); double nx_57128 = Jmax(1.0, std::floor(((num(x12_57116) - num(x02_57115)) / num(dx_57119)))); double ny_57129 = Jmax(1.0, std::floor(((num(y12_57118) - num(y02_57117)) / num(dy_57120)))); double gx_57130 = ((num(x12_57116) - num(x02_57115)) / nx_57128); double gy_57131 = ((num(y12_57118) - num(y02_57117)) / ny_57129); double w_57132 = ({ double t126839 = (gx_57130 * num(fw_57121)); Jmax(t126839, (0.9 * num(px3_57127))); }); double h4_57133 = ({ double t126840 = (gy_57131 * num(fh_57122)); Jmax(t126840, (0.8 * num(px3_57127))); }); Value sets2_57134 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_57133; undefined; });
{ double j_57135 = 0.0;
for (; (j_57135 < ny_57129); (j_57135 = (j_57135 + 1.0))) {
{
Value floor9_57136 = ({ const Value t126842[] = {sd_57123, Value(31.0), Value(j_57135)}; call(G.hash_28, undefined, t126842, uint32_t(3)); });
{ double i_57137 = 0.0;
for (; (i_57137 < nx_57128); (i_57137 = (i_57137 + 1.0))) {
{
Value r_57138 = ({ const Value t126844[] = {sd_57123, Value(i_57137), Value(j_57135)}; call(G.hash_28, undefined, t126844, uint32_t(3)); }); bool lit6_57139 = less(r_57138, Value((num(share6_57124) * (less(floor9_57136, Value(0.16), 0) ? 0.2 : (less(floor9_57136, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t126846 = element(sets2_57134, (lit6_57139 ? (less(({ const Value t126845[] = {sd_57123, Value((i_57137 + 90.0)), Value(j_57135)}; call(G.hash_28, undefined, t126845, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t126847[] = {Value(i_57137), Value(j_57135)}; invoke(t126846, NM(5), SITE(85874), t126847, uint32_t(2)); }); });
}
} }
}
} }
{ double k_57140 = 0.0;
for (; (k_57140 < 3.0); (k_57140 = (k_57140 + 1.0))) {
{
Value l_57141 = element(sets2_57134, k_57140);
if (!truthy(lengthOf(l_57141, SITE(85875)))) {
continue;
}
(void)({ const Value t126849 = c2_57126; invoke(t126849, NM(148), SITE(85876), nullptr, uint32_t(0)); });
{ double e_57142 = 0.0;
for (; ({ double t126851 = e_57142; less(Value(t126851), lengthOf(l_57141, SITE(85877)), 0); }); (void)(e_57142 = (e_57142 + 2.0))) {
(void)({ const Value t126852 = c2_57126; ({ const Value t126853[] = {Value((num(add(x02_57115, Value((num(add(element(l_57141, e_57142), Value(0.5))) * gx_57130)))) - (w_57132 / 2.0))), Value((num(add(y02_57117, Value((num(add(element(l_57141, (e_57142 + 1.0)), Value(0.5))) * gy_57131)))) - (h4_57133 / 2.0))), Value(w_57132), Value(h4_57133)}; invoke(t126852, NM(391), SITE(85878), t126853, uint32_t(4)); }); });
} }
(void)({ const Value t126857 = ((k_57140 == 2.0) ? ({ const Value t126854[] = {(truthy(get(self, NM(304), SITE(85879))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css2_1800, undefined, t126854, uint32_t(2)); }) : ({ const Value t126855 = self; ({ const Value t126856[] = {(truthy(k_57140) ? G.COOL2_1803 : tint4_57125), Value((truthy(get(self, NM(304), SITE(85880))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t126855, NM(84), SITE(85881), t126856, uint32_t(3)); }); })); set(c2_57126, NM(49), t126857, SITE(85882)); t126857; });
(void)({ const Value t126858 = c2_57126; invoke(t126858, NM(74), SITE(85883), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// boatup 62321
Value w9194(const Call& c) { (void)c;     Value E2_57767 = c[0]; 
(void)({ const Value t128244 = E2_57767; ({ const Value t128245[] = {TX(6619), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_57767, NM(302), SITE(86562)))) & i32(3.0)))}; invoke(t128244, NM(563), SITE(86563), t128245, uint32_t(6)); }); });
if (less(get(E2_57767, NM(900), SITE(86564)), Value(0.3), 1)) {
(void)({ const Value t128246 = E2_57767; ({ const Value t128247[] = {Value(1.0), Value((-1.6)), made(SHAPE(1493), {TX(318), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t128246, NM(886), SITE(86565), t128247, uint32_t(5)); }); });
}
return undefined;
}
// function 62405
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value e_57799 = c[0]; 
return Value(!truthy(({ const Value t128346 = G.ONCE_1851; ({ const Value t128347[] = {element(e_57799, 0.0)}; invoke(t128346, NM(401), SITE(86633), t128347, uint32_t(1)); }); })));
}
// place3 64169
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value w_57970 = c[0]; Value q2_57971 = c[1]; Value side7_57972 = c[2]; 
return ({ const Value t128618[] = {w_57970, ({ Value t128620 = (less(side7_57972, Value(0.0), 1) ? TX(38) : TX(2004)); add(t128620, Value(Jround(num(({ const Value t128619 = get(q2_57971, NM(80), SITE(86838)); !t128619.none() ? t128619 : get(q2_57971, NM(283), SITE(86839)); }))))); }), Value(function(w9269, "", 0, {q2_57971, w_57970, side7_57972}, 2))}; call(G.remember_1865, undefined, t128618, uint32_t(3)); });
}
// open 65255
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value K_58286 = c[0]; Value i_58287 = c[1]; Value B8_58288 = c[2]; Value T4_58289 = c[3]; Value P14_58290 = c[4]; Value mat5_58291 = c[5]; 
const Value t129474 = K_58286; needObject(t129474); Value L2_58292 = get(t129474, NM(97), SITE(87387)); Value sd_58293 = ({ const Value t129475 = get(i_58287, NM(296), SITE(87388)); truthy(t129475) ? t129475 : Value(1.0); }); bool dome3_58294 = less(({ const Value t129476[] = {sd_58293, Value(8811.0)}; call(G.hash_28, undefined, t129476, uint32_t(2)); }), Value(0.5), 0); Value hull6_58295 = ({ const Value t129477[] = {i_58287, G.HULL_1954, Value(1.0)}; call(G.pickOf2_1958, undefined, t129477, uint32_t(3)); });
(void)({ const Value t129478 = P14_58290; ({ const Value t129479[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t129480[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_58291, undefined, t129480, uint32_t(1)); })}; invoke(t129478, NM(596), SITE(87389), t129479, uint32_t(2)); }); });
(void)({ const Value t129481 = P14_58290; ({ const Value t129482[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t129481, NM(372), SITE(87390), t129482, uint32_t(3)); }); });
if (dome3_58294) {
{
(void)({ const Value t129483 = get(K_58286, NM(127), SITE(87391)); invoke(t129483, NM(54), SITE(87392), nullptr, uint32_t(0)); });
(void)({ const Value t129484 = get(K_58286, NM(127), SITE(87393)); invoke(t129484, NM(148), SITE(87394), nullptr, uint32_t(0)); });
(void)({ const Value t129485 = get(K_58286, NM(127), SITE(87395)); ({ const Value t129486[] = {({ const Value t129487 = P14_58290; ({ const Value t129488[] = {Value((-30.0))}; invoke(t129487, NM(300), SITE(87396), t129488, uint32_t(1)); }); }), ({ const Value t129489 = P14_58290; ({ const Value t129490[] = {Value(30.0)}; invoke(t129489, NM(367), SITE(87397), t129490, uint32_t(1)); }); }), Value((60.0 * num(get(P14_58290, NM(361), SITE(87398))))), Value(({ Value t129495 = ({ const Value t129491 = P14_58290; ({ const Value t129492[] = {Value(6.5)}; invoke(t129491, NM(367), SITE(87399), t129492, uint32_t(1)); }); }); (num(t129495) - num(({ const Value t129493 = P14_58290; ({ const Value t129494[] = {Value(30.0)}; invoke(t129493, NM(367), SITE(87400), t129494, uint32_t(1)); }); }))); }))}; invoke(t129485, NM(391), SITE(87401), t129486, uint32_t(4)); }); });
(void)({ const Value t129496 = get(K_58286, NM(127), SITE(87402)); invoke(t129496, NM(414), SITE(87403), nullptr, uint32_t(0)); });
(void)({ const Value t129497 = get(K_58286, NM(127), SITE(87404)); ({ const Value t129498[] = {Value(0.0), Value(((-5.2) * num(get(P14_58290, NM(361), SITE(87405)))))}; invoke(t129497, NM(120), SITE(87406), t129498, uint32_t(2)); }); });
(void)f2856(K_58286, P14_58290, Value((-2.4)), Value(4.6), made(SHAPE(489), {mat5_58291, sd_58293, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t129499 = get(K_58286, NM(127), SITE(87407)); invoke(t129499, NM(61), SITE(87408), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t129500 = P14_58290; ({ const Value t129501[] = {f2862(P14_58290, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t129500, NM(372), SITE(87409), t129501, uint32_t(3)); }); });
(void)f2860(K_58286, P14_58290, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t129502[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_58291, undefined, t129502, uint32_t(1)); }), undefined);
(void)({ const Value t129503 = P14_58290; ({ const Value t129504[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t129505[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_58291, undefined, t129505, uint32_t(1)); })}; invoke(t129503, NM(259), SITE(87410), t129504, uint32_t(5)); }); });
(void)({ const Value t129506 = P14_58290; ({ const Value t129507[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t129506, NM(372), SITE(87411), t129507, uint32_t(1)); }); });
}
}
(void)({ const Value t129508 = P14_58290; ({ const Value t129509[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t129510[] = {hull6_58295}; call(mat5_58291, undefined, t129510, uint32_t(1)); })}; invoke(t129508, NM(596), SITE(87412), t129509, uint32_t(2)); }); });
for (Walk t129511(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t129511.next();) { Value x_58296 = t129511.now();
(void)({ const Value t129512 = P14_58290; ({ const Value t129513[] = {x_58296, Value(0.0), Value(0.3), Value(((less(x_58296, Value((-9.0)), 1) && less(x_58296, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t129514[] = {({ const Value t129515 = hull6_58295; ({ const Value t129516[] = {Value(function(w9332, "", 1, {}, 2))}; invoke(t129515, NM(41), SITE(87413), t129516, uint32_t(1)); }); })}; call(mat5_58291, undefined, t129514, uint32_t(1)); })}; invoke(t129512, NM(259), SITE(87414), t129513, uint32_t(5)); }); });
}
(void)({ const Value t129517 = P14_58290; ({ const Value t129518[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t129517, NM(372), SITE(87415), t129518, uint32_t(3)); }); });
(void)({ const Value t129519 = P14_58290; ({ const Value t129520[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t129521[] = {get(T4_58289, NM(842), SITE(87416))}; call(mat5_58291, undefined, t129521, uint32_t(1)); })}; invoke(t129519, NM(259), SITE(87417), t129520, uint32_t(5)); }); });
(void)({ const Value t129522 = P14_58290; ({ const Value t129523[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t129524[] = {get(T4_58289, NM(842), SITE(87418))}; call(mat5_58291, undefined, t129524, uint32_t(1)); })}; invoke(t129522, NM(259), SITE(87419), t129523, uint32_t(5)); }); });
(void)({ const Value t129525 = T4_58289; ({ const Value t129526[] = {B8_58288}; invoke(t129525, NM(534), SITE(87420), t129526, uint32_t(1)); }); });
(void)({ const Value t129527 = P14_58290; ({ const Value t129528[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t129529[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_58291, undefined, t129529, uint32_t(1)); })}; invoke(t129527, NM(259), SITE(87421), t129528, uint32_t(5)); }); });
(void)({ const Value t129530 = P14_58290; ({ const Value t129531[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t129532[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_58291, undefined, t129532, uint32_t(1)); })}; invoke(t129530, NM(259), SITE(87422), t129531, uint32_t(5)); }); });
(void)({ const Value t129533 = P14_58290; ({ const Value t129534[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t129535[] = {get(T4_58289, NM(842), SITE(87423))}; call(mat5_58291, undefined, t129535, uint32_t(1)); })}; invoke(t129533, NM(596), SITE(87424), t129534, uint32_t(2)); }); });
(void)({ const Value t129536 = P14_58290; ({ const Value t129537[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t129538[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_58291, undefined, t129538, uint32_t(1)); }), Value(2.0)}; invoke(t129536, NM(372), SITE(87425), t129537, uint32_t(3)); }); });
{
Value R3_58298 = ({ Value t129540; t129540 = ({ const Value t129541 = get(T4_58289, NM(766), SITE(87426)); if (t129541.none()) goto L129539; get(t129541, NM(534), SITE(87427)); }); L129539: t129540; }); Value busy3_58299 = ({ const Value t129546 = R3_58298; !truthy(t129546) ? t129546 : ({ const Value t129545 = ({ Value t129543; t129543 = ({ const Value t129544 = get(R3_58298, NM(849), SITE(87428)); if (t129544.none()) goto L129542; lengthOf(t129544, SITE(87429)); }); L129542: t129543; }); truthy(t129545) ? t129545 : Value(less(get(R3_58298, NM(567), SITE(87430)), Value(0.02), 1)); }); }); Value q2_58300 = (truthy(busy3_58299) ? G.AMBER2_1951 : G.MINT_1952);
for (Walk t129547(listed({Value(0.55), Value(1.75)})); t129547.next();) { Value x_58301 = t129547.now();
{
(void)({ const Value t129548 = P14_58290; ({ const Value t129549[] = {x_58301, Value(3.1), Value(0.13), ({ const Value t129550 = K_58286; ({ const Value t129551[] = {q2_58300}; invoke(t129550, NM(359), SITE(87431), t129551, uint32_t(1)); }); })}; invoke(t129548, NM(130), SITE(87432), t129549, uint32_t(4)); }); });
(void)({ const Value t129552[] = {K_58286, ({ const Value t129553 = P14_58290; ({ const Value t129554[] = {x_58301}; invoke(t129553, NM(300), SITE(87433), t129554, uint32_t(1)); }); }), ({ const Value t129555 = P14_58290; ({ const Value t129556[] = {Value(3.1)}; invoke(t129555, NM(367), SITE(87434), t129556, uint32_t(1)); }); }), Value((0.9 * num(get(P14_58290, NM(361), SITE(87435))))), q2_58300, Value((0.2 + (0.4 * num(get(L2_58292, NM(79), SITE(87436))))))}; call(G.glow_1567, undefined, t129552, uint32_t(6)); });
}
}
}
(void)({ const Value t129557 = P14_58290; ({ const Value t129558[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t129559[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_58291, undefined, t129559, uint32_t(1)); })}; invoke(t129557, NM(259), SITE(87437), t129558, uint32_t(5)); }); });
(void)({ const Value t129560 = P14_58290; ({ const Value t129561[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t129562[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_58291, undefined, t129562, uint32_t(1)); })}; invoke(t129560, NM(259), SITE(87438), t129561, uint32_t(5)); }); });
(void)({ const Value t129563[] = {({ Obj* t129564 = object(2); copyInto(t129564, K_58286); t129564->put(NM(97), ({ const Value t129565[] = {L2_58292, Value(0.55)}; call(G.bright_1956, undefined, t129565, uint32_t(2)); })); Value{t129564}; }), P14_58290, ({ const Value t129566[] = {i_58287, get(G.NAMES4_1959, NM(567), SITE(87439))}; call(G.pickOf2_1958, undefined, t129566, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t129567[] = {i_58287, listed({G.CYAN_1950, G.AMBER2_1951, G.MINT_1952}), Value(2.0)}; call(G.pickOf2_1958, undefined, t129567, uint32_t(3)); })}; call(G.neonText_1569, undefined, t129563, uint32_t(7)); });
(void)({ const Value t129568 = P14_58290; ({ const Value t129569[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t129570[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_58291, undefined, t129570, uint32_t(1)); })}; invoke(t129568, NM(259), SITE(87440), t129569, uint32_t(5)); }); });
(void)({ const Value t129571 = P14_58290; ({ const Value t129572[] = {TX(6636), Value(6.1), Value(3.83), Value(0.38), ({ const Value t129573 = K_58286; ({ const Value t129574[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t129573, NM(359), SITE(87441), t129574, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t129571, NM(60), SITE(87442), t129572, uint32_t(7)); }); });
(void)({ const Value t129575 = P14_58290; ({ const Value t129576[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t129577[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_58291, undefined, t129577, uint32_t(1)); })}; invoke(t129575, NM(259), SITE(87443), t129576, uint32_t(5)); }); });
for (Walk t129578(listed({Value((-17.5)), Value((-10.8))})); t129578.next();) { Value x_58302 = t129578.now();
(void)({ const Value t129579 = P14_58290; ({ const Value t129580[] = {x_58302, Value(0.0), Value(0.16), Value(5.6), ({ const Value t129581[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_58291, undefined, t129581, uint32_t(1)); })}; invoke(t129579, NM(259), SITE(87444), t129580, uint32_t(5)); }); });
}
for (Walk t129582(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(6637)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(6638)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(6639)})})); t129582.next();) { const Value t129583 = listOf(t129582.now()); Value x_58303 = element(t129583, 0.0); Value q2_58304 = element(t129583, 1.0); Value t_58305 = element(t129583, 2.0);
{
(void)({ const Value t129584 = P14_58290; ({ const Value t129585[] = {listed({listed({Value((num(x_58303) - 0.9)), Value(0.3)}), listed({Value((num(x_58303) - 0.9)), Value(3.6)}), listed({Value((num(x_58303) - 0.9)), Value(4.5), x_58303, Value(4.5)}), listed({add(x_58303, Value(0.9)), Value(4.5), add(x_58303, Value(0.9)), Value(3.6)}), listed({add(x_58303, Value(0.9)), Value(0.3)})}), ({ const Value t129586[] = {q2_58304}; call(mat5_58291, undefined, t129586, uint32_t(1)); })}; invoke(t129584, NM(596), SITE(87445), t129585, uint32_t(2)); }); });
(void)({ const Value t129587 = P14_58290; ({ const Value t129588[] = {listed({listed({listed({Value((num(x_58303) - 0.9)), Value(1.2)}), listed({add(x_58303, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_58303) - 0.9)), Value(3.2)}), listed({add(x_58303, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t129587, NM(372), SITE(87446), t129588, uint32_t(3)); }); });
(void)({ const Value t129589 = P14_58290; ({ const Value t129590[] = {t_58305, x_58303, Value(1.9), Value(0.7), get(T4_58289, NM(365), SITE(87447))}; invoke(t129589, NM(60), SITE(87448), t129590, uint32_t(5)); }); });
}
}
(void)({ const Value t129591 = P14_58290; ({ const Value t129592[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t129593[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_58291, undefined, t129593, uint32_t(1)); }), Value(3.0)}; invoke(t129591, NM(372), SITE(87449), t129592, uint32_t(3)); }); });
{ double e_58306 = 0.0;
for (; (e_58306 < 5.0); (e_58306 = (e_58306 + 1.0))) {
(void)({ const Value t129595 = P14_58290; ({ const Value t129596[] = {Value((11.2 + (e_58306 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t129597[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_58291, undefined, t129597, uint32_t(1)); })}; invoke(t129595, NM(259), SITE(87450), t129596, uint32_t(5)); }); });
} }
(void)({ const Value t129598 = P14_58290; ({ const Value t129599[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t129598, NM(372), SITE(87451), t129599, uint32_t(3)); }); });
for (Walk t129600(listed({Value(11.6), Value(16.6)})); t129600.next();) { Value x_58307 = t129600.now();
(void)({ const Value t129601 = P14_58290; ({ const Value t129602[] = {x_58307, Value(0.0), Value(0.16), Value(0.5), ({ const Value t129603[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_58291, undefined, t129603, uint32_t(1)); })}; invoke(t129601, NM(259), SITE(87452), t129602, uint32_t(5)); }); });
}
(void)({ const Value t129604[] = {K_58286, P14_58290, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_1949, Value(1.0), Value(1.6)}; call(G.lampRow_1616, undefined, t129604, uint32_t(6)); });
return undefined;
}
// function 66407
Value w9416(const Call& c) { (void)c;   const Value q2_58802 = c.fn->held_()[0]; const Value K_58801 = c.fn->held_()[1];  Value X_58803 = c[0]; 
return (less(get(q2_58802, NM(298), SITE(88220)), Value(52.0), 0) ? ({ const Value t130916 = get(K_58801, NM(308), SITE(88215)); ({ const Value t130917[] = {X_58803}; invoke(t130916, NM(481), SITE(88216), t130917, uint32_t(1)); }); }) : ({ const Value t130918 = get(K_58801, NM(287), SITE(88217)); ({ const Value t130919[] = {X_58803, get(q2_58802, NM(298), SITE(88218))}; invoke(t130918, NM(6), SITE(88219), t130919, uint32_t(2)); }); }));
}
// paint 67308
Value w9476(const Call& c) { (void)c;     Value q2_59076 = c[0]; 
return q2_59076;
}
// stopNear 67822
Value f9599(Value s2_59657, Value stops2_59644) { 
return ({ const Value t132546 = stops2_59644; ({ const Value t132547[] = {Value(function(w9600, "", 1, {s2_59657}, 2))}; invoke(t132546, NM(8), SITE(89138), t132547, uint32_t(1)); }); });
}
Value w9599(const Call& c) { (void)c; const Value stops2_59644 = c.fn->held_()[0]; return Value(f9599(c[0], stops2_59644)); }
// tram 68026
Value w9677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59985 = c[0]; Value h4_59986 = c[1]; Value Q_59987 = c[2]; Value l_59988 = c[3]; const Value t132890 = c[4]; needObject(t132890); Value z_59989 = get(t132890, NM(298), SITE(89372)); 
if (less(get(Q_59987, NM(301), SITE(89373)), Value(0.0), 1)) {
return undefined;
}
const Value t132891 = k_59985; needObject(t132891); Value band5_59990 = get(t132891, NM(671), SITE(89374)); Value fine_59991 = get(t132891, NM(810), SITE(89375)); Value m3_59992 = ({ const Value t132892 = l_59988; ({ const Value t132893[] = {Value(function(w9678, "", 1, {h4_59986}, 2))}; invoke(t132892, NM(4), SITE(89376), t132893, uint32_t(1)); }); });
if (less(lengthOf(m3_59992, SITE(89377)), Value(2.0), 0)) {
return undefined;
}
for (Walk t132894(listed({Value((-G.TRACK2_2076)), Value(G.TRACK2_2076)})); t132894.next();) { Value e_59994 = t132894.now();
{
Value o_59995 = Value(function(w9679, "o", 1, {Q_59987, z_59989, e_59994, self}, 2));
if (!truthy(fine_59991)) {
{
(void)({ const Value t132895[] = {m3_59992, Value(function(w9680, "", 1, {o_59995}, 2)), Value(0.14), Value(function(w9681, "", 1, {o_59995}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(2833), SITE(89378))}; call(band5_59990, undefined, t132895, uint32_t(7)); });
continue;
}
}
(void)({ const Value t132896[] = {m3_59992, Value(function(w9682, "", 1, {o_59995}, 2)), Value(0.13), Value(function(w9683, "", 1, {o_59995}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(2833), SITE(89379))}; call(band5_59990, undefined, t132896, uint32_t(7)); });
for (Walk t132897(listed({Value((-0.72)), Value(0.72)})); t132897.next();) { Value x_60001 = t132897.now();
(void)({ const Value t132898[] = {m3_59992, Value(function(w9684, "", 1, {o_59995, x_60001}, 2)), Value(0.15), Value(function(w9685, "", 1, {o_59995, x_60001}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(2833), SITE(89380))}; call(band5_59990, undefined, t132898, uint32_t(7)); });
}
}
}
return undefined;
}
// function 68046
Value w9689(const Call& c) { (void)c;   const Value k_60004 = c.fn->held_()[0];  Value p_60017 = c[0]; Value o2_60018 = c[1]; Value y_60019 = c[2]; 
return ({ const Value t132927 = k_60004; ({ const Value t132928[] = {p_60017, o2_60018, Value((num(y_60019) - num(get(p_60017, NM(349), SITE(89403)))))}; invoke(t132927, NM(2825), SITE(89404), t132928, uint32_t(3)); }); });
}
// drop 68208
Value w9716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(89), SITE(89594)))) {
(void)({ const Value t133147 = get(get(self, NM(1130), SITE(89595)), NM(75), SITE(89596)); ({ const Value t133148[] = {get(self, NM(89), SITE(89597))}; invoke(t133147, NM(905), SITE(89598), t133148, uint32_t(1)); }); });
}
(void)({ const Value t133149 = null; set(self, NM(89), t133149, SITE(89599)); t133149; });
return undefined;
}
// gather 68452
Value w9744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_60341 = construct(global(NM(511), SITE(89925)), nullptr, uint32_t(0)); Value q2_60342 = get(self, NM(659), SITE(89926));
(void)({ const Value t133447 = f2919(q2_60342); set(self, NM(2843), t133447, SITE(89927)); t133447; });
(void)({ const Value t133449 = ({ const Value t133448[] = {q2_60342}; call(G.lockFolk_2054, undefined, t133448, uint32_t(1)); }); set(self, NM(2050), t133449, SITE(89928)); t133449; });
for (Walk t133450(get(self, NM(2843), SITE(89929))); t133450.next();) { Value e_60352 = t133450.now();
(void)({ Value t133451 = get(e_60352, NM(341), SITE(89930)); f9745(t133451, 12.0, 0.0, 6.2, 33.0, get(e_60352, NM(393), SITE(89931)), undefined, D9_60341); });
}
for (Walk t133452(get(self, NM(2050), SITE(89932))); t133452.next();) { Value e_60353 = t133452.now();
(void)({ Value t133453 = get(e_60353, NM(341), SITE(89933)); f9745(t133453, 2.4, 0.1, 2.5, 58.0, get(e_60353, NM(393), SITE(89934)), undefined, D9_60341); });
}
if (equal(get(q2_60342, NM(9), SITE(89935)), TX(1421))) {
{ Box* i_60354 = box(Value(0.0));
for (bool t133454 = false;; t133454 = true) { if (t133454) { i_60354 = box(i_60354->v); (i_60354->v = Value((num(i_60354->v) + 1.0)));
 } if (!less(i_60354->v, Value(6.0), 0)) break;
(void)({ Value t133455 = add(TX(6674), i_60354->v); f9745(t133455, 12.0, 0.0, 3.2, 13.0, Value(function(w9746, "", 1, {Value(reinterpret_cast<uint64_t>(i_60354), 0)}, 2)), Value(true), D9_60341); });
} }
}

(void)f9745(TX(6675), 6.4, 0.0, 1.05, 44.0, f9747(6.4, 1.05, ({ const Value t133456 = get(q2_60342, NM(18), SITE(89936)); invoke(t133456, NM(1500), SITE(89937), nullptr, uint32_t(0)); }), undefined), undefined, D9_60341);
(void)f9745(TX(6676), 3.6, 0.0, 0.52, 60.0, f9747(3.6, 0.52, (truthy(get(q2_60342, NM(301), SITE(89938))) ? TX(6677) : TX(6678)), undefined), undefined, D9_60341);
(void)({ const Value t133457 = get(q2_60342, NM(1530), SITE(89939)); ({ const Value t133458[] = {Value(function(w9749, "", 2, {D9_60341}, 2))}; invoke(t133457, NM(12), SITE(89940), t133458, uint32_t(1)); }); });
return D9_60341;
}
// ROW4 70195
Value w9839(const Call& c) { (void)c;     Value i_60710 = c[0]; 
return Value((2.63 - (num(i_60710) * 0.275)));
}
// constructor 70605
Value w9847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t134204 = c[0]; if (t134204.undef()) t134204 = Value(3000.0); Value n3_60735 = t134204; 
(void)({ const Value t134206 = ({ const Value t134205[] = {Value((num(n3_60735) * 24.0))}; construct(global(NM(1610), SITE(90393)), t134205, uint32_t(1)); }); set(self, NM(343), t134206, SITE(90394)); t134206; });
(void)({ const Value t134208 = ({ const Value t134207[] = {get(self, NM(343), SITE(90395))}; construct(global(NM(624), SITE(90396)), t134207, uint32_t(1)); }); set(self, NM(101), t134208, SITE(90397)); t134208; });
(void)({ const Value t134210 = ({ const Value t134209[] = {get(self, NM(343), SITE(90398))}; construct(global(NM(1152), SITE(90399)), t134209, uint32_t(1)); }); set(self, NM(827), t134210, SITE(90400)); t134210; });
(void)({ const double t134211 = 0.0; set(self, NM(304), Value(t134211), SITE(90401)); t134211; });
return self;
}
// inTun 70843
Value f9886(double s2_60941, Value tun_60920) { 
return ({ const Value t134787 = tun_60920; ({ const Value t134788[] = {Value(function(w9887, "", 1, {Value(s2_60941)}, 2))}; invoke(t134787, NM(469), SITE(90914), t134788, uint32_t(1)); }); });
}
// function 70843
Value w9891(const Call& c) { Globals& G = *now_; (void)c;   const double s2_60945 = num(c.fn->held_()[0]);  Value i_60946 = c[0]; 
return Value(({ double t134793 = std::fabs((s2_60945 - num(get(i_60946, NM(283), SITE(90921))))); less(Value(t134793), add(get(G.STOP_570, NM(320), SITE(90922)), Value(40.0)), 0); }));
}
// strip4 71050
Value f9934(Value oa_61141, Value ob_61142, double h0_61143, double h1_61144, Value col_61145, double k_61146, Value L2_61115, Value R02_61127, Value a2_61135, Value b_61136) { if (missing(k_61146)) k_61146 = 3.0; 
(void)({ const Value t135219 = L2_61115; ({ const Value t135220[] = {({ const Value t135221[] = {a2_61135, oa_61141, Value(h0_61143)}; call(R02_61127, undefined, t135221, uint32_t(3)); }), ({ const Value t135222[] = {b_61136, ob_61142, Value(h0_61143)}; call(R02_61127, undefined, t135222, uint32_t(3)); }), ({ const Value t135223[] = {b_61136, ob_61142, Value(h1_61144)}; call(R02_61127, undefined, t135223, uint32_t(3)); }), ({ const Value t135224[] = {a2_61135, oa_61141, Value(h1_61144)}; call(R02_61127, undefined, t135224, uint32_t(3)); }), col_61145, Value(k_61146)}; invoke(t135219, NM(1481), SITE(91282), t135220, uint32_t(6)); }); });
return undefined;
}
// function 71960
Value w10076(const Call& c) { (void)c;   Box* L2_62052 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_62053 = c.fn->held_()[1]; const Value m3_62054 = c.fn->held_()[2];  Value e_62057 = c[0]; Value i_62058 = c[1]; 
Value q2_62059 = ({ const Value t136791 = L2_62052->v; ({ const Value t136792[] = {e_62057}; invoke(t136791, NM(393), SITE(92911), t136792, uint32_t(1)); }); });
{ double k_62060 = 0.0;
for (; (k_62060 < 3.0); (k_62060 = (k_62060 + 1.0))) {
(void)({ double t136797 = ({ double t136795 = (num(i_62058) * 4.0); (t136795 + k_62060); }); ({ const double t136796 = (({ Value t136794 = element(q2_62059, k_62060); (num(t136794) - num(element(z_62053, k_62060))); }) / 255.0); put(m3_62054, Value(t136797), Value(t136796)); t136796; }); });
} }
return undefined;
}
// one7 72018
Value f10084(Value q2_62094, Value i_62095, Box* was_62092, Value gl_62090, Value O2_62089) { 
if (({ Value t136881 = was_62092->v; !equal(t136881, get(i_62095, NM(89), SITE(92985))); })) {
(void)({ const Value t136882 = gl_62090; ({ const Value t136883[] = {(was_62092->v = get(i_62095, NM(89), SITE(92986)))}; invoke(t136882, NM(896), SITE(92987), t136883, uint32_t(1)); }); });
}
(void)({ const Value t136884 = gl_62090; ({ const Value t136885[] = {TX(1981), ({ const Value t136886[] = {q2_62094}; call(O2_62089, undefined, t136886, uint32_t(1)); })}; invoke(t136884, NM(328), SITE(92988), t136885, uint32_t(2)); }); });
(void)({ const Value t136887 = gl_62090; ({ const Value t136888[] = {get(i_62095, NM(361), SITE(92989))}; invoke(t136887, NM(429), SITE(92990), t136888, uint32_t(1)); }); });
return undefined;
}
// tower3 72814
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     Value K_62545 = c[0]; Value P14_62546 = c[1]; Value a2_62547 = c[2]; Value w_62548 = c[3]; Value h4_62549 = c[4]; Value s2_62550 = c[5]; Value t137898 = c[6]; if (t137898.undef()) t137898 = G.PALE2_2251; Value col_62551 = t137898; Value t137899 = c[7]; if (t137899.undef()) t137899 = Value((-14.0)); Value low9_62552 = t137899; 
double n3_62553 = 9.0; Value L2_62554 = Value(array()); Value R__62555 = Value(array());
{ double e_62560 = 0.0;
for (; (e_62560 <= n3_62553); (e_62560 = (e_62560 + 1.0))) {
{
double u_62561 = (e_62560 / n3_62553); double t_62562 = (1.0 - (0.42 * Jpow(u_62561, 1.6)));
(void)({ const Value t137901 = L2_62554; ({ const Value t137902[] = {listed({Value((num(a2_62547) - (num(w_62548) * ((0.5 * t_62562) + (0.07 * (num(({ const Value t137903[] = {s2_62550, Value(e_62560)}; call(G.hash_28, undefined, t137903, uint32_t(2)); })) - 0.4)))))), Value((num(h4_62549) * u_62561))})}; invoke(t137901, NM(5), SITE(93748), t137902, uint32_t(1)); }); });
(void)({ const Value t137904 = R__62555; ({ const Value t137905[] = {listed({add(a2_62547, Value((num(w_62548) * ((0.5 * t_62562) + (0.07 * (num(({ const Value t137906[] = {s2_62550, Value(e_62560), Value(1.0)}; call(G.hash_28, undefined, t137906, uint32_t(3)); })) - 0.4)))))), Value((num(h4_62549) * u_62561))})}; invoke(t137904, NM(5), SITE(93749), t137905, uint32_t(1)); }); });
}
} }
Value top2_62556 = listed({listed({Value((num(a2_62547) - (num(w_62548) * 0.2))), Value((num(h4_62549) * 1.03))}), listed({Value((num(a2_62547) - (num(w_62548) * 0.06))), Value((num(h4_62549) * (1.06 + (0.06 * num(({ const Value t137907[] = {s2_62550, Value(7.0)}; call(G.hash_28, undefined, t137907, uint32_t(2)); }))))))}), listed({add(a2_62547, Value((num(w_62548) * 0.08))), Value((num(h4_62549) * 1.02))}), listed({add(a2_62547, Value((num(w_62548) * 0.2))), Value((num(h4_62549) * 1.045))})});
(void)({ const Value t137908 = P14_62546; ({ const Value t137909[] = {({ Arr* t137910 = array(5); t137910->push(listed({Value((num(a2_62547) - (num(w_62548) * 0.62))), low9_62552})); spread(t137910, L2_62554); spread(t137910, top2_62556); spread(t137910, ({ const Value t137911 = R__62555; invoke(t137911, NM(160), SITE(93750), nullptr, uint32_t(0)); })); t137910->push(listed({add(a2_62547, Value((num(w_62548) * 0.64))), low9_62552})); Value{t137910}; }), ({ const Value t137912 = K_62545; ({ const Value t137913[] = {col_62551, Value(0.22)}; invoke(t137912, NM(405), SITE(93751), t137913, uint32_t(2)); }); })}; invoke(t137908, NM(129), SITE(93752), t137909, uint32_t(2)); }); });
(void)({ const Value t137914 = P14_62546; ({ const Value t137915[] = {({ Arr* t137916 = array(5); t137916->push(listed({add(a2_62547, Value((num(w_62548) * 0.06))), Value((num(h4_62549) * 1.02))})); spread(t137916, ({ const Value t137917 = R__62555; ({ const Value t137918[] = {Value(function(w10138, "", 1, {}, 2))}; invoke(t137917, NM(41), SITE(93753), t137918, uint32_t(1)); }); })); t137916->push(listed({add(a2_62547, Value((num(w_62548) * 0.64))), low9_62552})); t137916->push(listed({add(a2_62547, Value((num(w_62548) * 0.1))), low9_62552})); t137916->push(listed({add(a2_62547, Value((num(w_62548) * 0.16))), Value((num(h4_62549) * 0.4))})); Value{t137916}; }), Value(0.2)}; invoke(t137914, NM(376), SITE(93754), t137915, uint32_t(2)); }); });
Value q2_62557 = Value(array());
{ double e_62565 = 1.0;
for (; (e_62565 < 8.0); (e_62565 = (e_62565 + 1.0))) {
{
double u_62566 = (e_62565 / 8.0); double k_62567 = (0.4 * (1.0 - (0.4 * u_62566)));
(void)({ const Value t137920 = q2_62557; ({ const Value t137921[] = {listed({listed({Value((num(a2_62547) - (num(w_62548) * k_62567))), Value((num(h4_62549) * u_62566))}), listed({Value((num(a2_62547) - ((num(w_62548) * k_62567) * 0.2))), Value((num(h4_62549) * (u_62566 + 0.012)))}), listed({add(a2_62547, Value(({ double t137923 = (num(w_62548) * k_62567); (t137923 * num(({ const Value t137922[] = {s2_62550, Value(e_62565), Value(3.0)}; call(G.hash_28, undefined, t137922, uint32_t(3)); }))); }))), Value((num(h4_62549) * (u_62566 - 0.01)))})})}; invoke(t137920, NM(5), SITE(93755), t137921, uint32_t(1)); }); });
}
} }
(void)({ const Value t137924 = P14_62546; ({ const Value t137925[] = {q2_62557, ({ const Value t137926 = K_62545; ({ const Value t137927[] = {(less(get(K_62545, NM(445), SITE(93756)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t137926, NM(359), SITE(93757), t137927, uint32_t(2)); }); }), Value(0.9)}; invoke(t137924, NM(372), SITE(93758), t137925, uint32_t(3)); }); });
Value v_62558 = Value(array());
{ double e_62568 = 0.0;
for (; (e_62568 < 5.0); (e_62568 = (e_62568 + 1.0))) {
{
Value x_62569 = add(a2_62547, Value(((num(w_62548) * (num(({ const Value t137929[] = {s2_62550, Value(e_62568), Value(5.0)}; call(G.hash_28, undefined, t137929, uint32_t(3)); })) - 0.5)) * 0.7))); double y_62570 = (num(h4_62549) * (0.35 + (0.55 * num(({ const Value t137930[] = {s2_62550, Value(e_62568), Value(6.0)}; call(G.hash_28, undefined, t137930, uint32_t(3)); })))));
(void)({ const Value t137931 = v_62558; ({ const Value t137932[] = {listed({listed({x_62569, Value(y_62570)}), listed({add(x_62569, Value((num(w_62548) * 0.03))), Value((y_62570 - (num(h4_62549) * 0.16)))}), listed({Value((num(x_62569) - (num(w_62548) * 0.01))), Value((y_62570 - (num(h4_62549) * 0.3)))})})}; invoke(t137931, NM(5), SITE(93759), t137932, uint32_t(1)); }); });
}
} }
(void)({ const Value t137933 = P14_62546; ({ const Value t137934[] = {v_62558, ({ const Value t137935 = K_62545; ({ const Value t137936[] = {G.BLACK2_341, Value(0.3)}; invoke(t137935, NM(359), SITE(93760), t137936, uint32_t(2)); }); }), Value(0.8)}; invoke(t137933, NM(372), SITE(93761), t137934, uint32_t(3)); }); });
Value f3_62559 = ({ const Value t137937 = get(get(K_62545, NM(97), SITE(93762)), NM(708), SITE(93763)); truthy(t137937) ? t137937 : Value(0.0); });
if (less(f3_62559, Value(0.05), 1)) {
{
(void)({ const Value t137938 = P14_62546; ({ const Value t137939[] = {({ Arr* t137940 = array(5); t137940->push(listed({Value((num(a2_62547) - (num(w_62548) * 0.5))), Value((num(h4_62549) * 0.2))})); spread(t137940, ({ const Value t137941 = L2_62554; ({ const Value t137942[] = {Value(2.0)}; invoke(t137941, NM(358), SITE(93764), t137942, uint32_t(1)); }); })); spread(t137940, top2_62556); t137940->push(listed({add(a2_62547, Value((num(w_62548) * 0.3))), Value((num(h4_62549) * 0.9))})); t137940->push(listed({add(a2_62547, Value((num(w_62548) * 0.1))), Value((num(h4_62549) * 0.2))})); Value{t137940}; })}; invoke(t137938, NM(371), SITE(93765), t137939, uint32_t(1)); }); });
(void)({ Value t137946 = get(K_62545, NM(127), SITE(93767)); ({ const Value t137945 = ({ const Value t137943 = K_62545; ({ const Value t137944[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_62559)))}; invoke(t137943, NM(359), SITE(93766), t137944, uint32_t(2)); }); }); set(t137946, NM(49), t137945, SITE(93768)); t137945; }); });
(void)({ const Value t137947 = get(K_62545, NM(127), SITE(93769)); invoke(t137947, NM(74), SITE(93770), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cograil 73058
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_62679 = c[0]; Value i_62680 = c[1]; Value T4_62681 = c[2]; 
Value R3_62682 = ({ const Value t138352[] = {K_62679}; call(G.river3_2247, undefined, t138352, uint32_t(1)); }); Value z0_62683 = (truthy(R3_62682) ? Value(Jmax(300.0, num(add(({ const Value t138353[] = {get(K_62679, NM(308), SITE(94009)), get(i_62680, NM(283), SITE(94010))}; call(G.far2_388, undefined, t138353, uint32_t(2)); }), Value(26.0))))) : get(i_62680, NM(298), SITE(94011))); double d_62684 = (less(({ const Value t138354 = T4_62681; ({ const Value t138355[] = {Value(1.0)}; invoke(t138354, NM(313), SITE(94012), t138355, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_62685 = 26.0; Value l_62687 = Value(array());
Value head5_62688 = null;
{ double e_62697 = 0.0;
for (; (e_62697 <= n3_62685); (e_62697 = (e_62697 + 1.0))) {
(void)({ const Value t138357 = l_62687; ({ const Value t138358[] = {f10154(Value((e_62697 / n3_62685)), z0_62683, i_62680, d_62684, K_62679)}; invoke(t138357, NM(5), SITE(94013), t138358, uint32_t(1)); }); });
} }
const Value t138359 = K_62679; needObject(t138359); Value c2_62689 = get(t138359, NM(127), SITE(94014));
double top2_62690 = 1000000000.0; bool on13_62691 = false;
(void)({ const Value t138360 = c2_62689; invoke(t138360, NM(148), SITE(94015), nullptr, uint32_t(0)); });
for (Walk t138361(l_62687); t138361.next();) { const Value t138362 = listOf(t138361.now()); Value x_62698 = element(t138362, 0.0); Value y_62699 = element(t138362, 1.0);
{
if (less(y_62699, Value((top2_62690 + 0.5)), 0)) {
{
(void)({ const Value t138363 = c2_62689; const Value t138364 = element(t138363, (on13_62691 ? TX(56) : TX(57))); ({ const Value t138365[] = {x_62698, y_62699}; call(t138364, t138363, t138365, uint32_t(2)); }); });
(void)(on13_62691 = true);
(void)(head5_62688 = ({ const Value t138366 = l_62687; ({ const Value t138367[] = {Value(function(w10155, "", 1, {x_62698}, 2))}; invoke(t138366, NM(469), SITE(94016), t138367, uint32_t(1)); }); }));
(void)(top2_62690 = Jmin(top2_62690, num(y_62699)));
}
} else {
(void)(on13_62691 = false);
}
}
}
if ((({ Value t138368 = element(element(l_62687, 0.0), 1.0); (num(t138368) - top2_62690); }) < 14.0)) {
return undefined;
}
(void)({ const Value t138371 = ({ const Value t138369 = T4_62681; ({ const Value t138370[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t138369, NM(366), SITE(94017), t138370, uint32_t(1)); }); }); set(c2_62689, NM(146), t138371, SITE(94018)); t138371; });
(void)({ const double t138372 = 1.6; set(c2_62689, NM(147), Value(t138372), SITE(94019)); t138372; });
(void)({ const Value t138373 = c2_62689; invoke(t138373, NM(150), SITE(94020), nullptr, uint32_t(0)); });
if (truthy(head5_62688)) {
{
Value P14_62701 = ({ Value t138375 = ({ Obj* t138374 = object(4); copyInto(t138374, T4_62681); t138374->put(NM(300), element(head5_62688, 0.0)); t138374->put(NM(33), element(head5_62688, 1.0)); t138374->put(NM(361), Value(Jmax(num(element(head5_62688, 2.0)), 0.5))); Value{t138374}; }); f228(K_62679, t138375, made(SHAPE(173), {Value(d_62684)})); });
(void)({ const Value t138376 = P14_62701; ({ const Value t138377[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t138376, NM(169), SITE(94021), t138377, uint32_t(9)); }); });
(void)({ const Value t138378 = P14_62701; ({ const Value t138379[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_62680, NM(296), SITE(94022))}; invoke(t138378, NM(380), SITE(94023), t138379, uint32_t(9)); }); });
}
}
double u_62692 = ((std::sin(num(({ double t138380 = (num(get(K_62679, NM(90), SITE(94024))) * 0.035); add(Value(t138380), get(i_62680, NM(296), SITE(94025))); }))) + 1.0) / 2.0);
if ((less(get(K_62679, NM(292), SITE(94026)), Value(7.0), 1) && less(get(K_62679, NM(292), SITE(94027)), Value(21.0), 0))) {
for (Walk t138381(listed({Value((0.04 + (0.92 * u_62692))), Value((0.96 - (0.92 * u_62692)))})); t138381.next();) { Value v_62702 = t138381.now();
{
const Value t138382 = listOf(f10154(v_62702, z0_62683, i_62680, d_62684, K_62679)); Value x_62703 = element(t138382, 0.0); Value y_62704 = element(t138382, 1.0); Value m3_62705 = element(t138382, 2.0); const Value t138383 = listOf(f10154(Value(Jmin(1.0, num(add(v_62702, Value(0.03))))), z0_62683, i_62680, d_62684, K_62679)); Value x2_62706 = element(t138383, 0.0); Value y2_62707 = element(t138383, 1.0);
bool hid_62708 = false;
{ double q2_62712 = 0.0;
for (; ({ double t138385 = q2_62712; (t138385 < (num(v_62702) * n3_62685)); }); (q2_62712 = (q2_62712 + 1.0))) {
if (({ Value t138386 = element(element(l_62687, q2_62712), 1.0); less(t138386, Value((num(y_62704) - 1.0)), 0); })) {
(void)(hid_62708 = true);
}
} }
if (hid_62708) {
continue;
}
double a2_62709 = ({ double t138387 = (num(y2_62707) - num(y_62704)); std::atan2(t138387, (num(x2_62706) - num(x_62703))); }); double W6_62710 = Jmax(6.0, (17.0 * num(m3_62705))); double H5_62711 = Jmax(2.4, (4.0 * num(m3_62705)));
(void)({ const Value t138388 = c2_62689; invoke(t138388, NM(54), SITE(94028), nullptr, uint32_t(0)); });
(void)({ const Value t138389 = c2_62689; ({ const Value t138390[] = {x_62703, Value((num(y_62704) - 0.5))}; invoke(t138389, NM(120), SITE(94029), t138390, uint32_t(2)); }); });
(void)({ const Value t138391 = c2_62689; ({ const Value t138392[] = {Value(((std::fabs(a2_62709) > (M_PI / 2.0)) ? (a2_62709 + M_PI) : a2_62709))}; invoke(t138391, NM(124), SITE(94030), t138392, uint32_t(1)); }); });
(void)({ const Value t138395 = ({ const Value t138393 = T4_62681; ({ const Value t138394[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t138393, NM(366), SITE(94031), t138394, uint32_t(1)); }); }); set(c2_62689, NM(49), t138395, SITE(94032)); t138395; });
(void)({ const Value t138396 = c2_62689; ({ const Value t138397[] = {Value(((-W6_62710) / 2.0)), Value((-H5_62711)), Value(W6_62710), Value(H5_62711)}; invoke(t138396, NM(73), SITE(94033), t138397, uint32_t(4)); }); });
(void)({ const Value t138406 = ({ const Value t138398 = K_62679; ({ const Value t138399[] = {({ const Value t138400 = K_62679; ({ const Value t138401[] = {({ const Value t138402 = get(K_62679, NM(97), SITE(94034)); ({ const Value t138403[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t138402, NM(393), SITE(94035), t138403, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t138404 = get(K_62679, NM(97), SITE(94036)); ({ const Value t138405[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t138404, NM(84), SITE(94037), t138405, uint32_t(4)); }); }))))}; invoke(t138400, NM(360), SITE(94038), t138401, uint32_t(3)); }); })}; invoke(t138398, NM(359), SITE(94039), t138399, uint32_t(1)); }); }); set(c2_62689, NM(49), t138406, SITE(94040)); t138406; });
{ double e_62713 = 0.0;
for (; (e_62713 < 7.0); (e_62713 = (e_62713 + 1.0))) {
(void)({ const Value t138408 = c2_62689; ({ const Value t138409[] = {Value((((-0.45) + (e_62713 * 0.13)) * W6_62710)), Value(((-H5_62711) * 0.8)), Value((W6_62710 * 0.1)), Value((H5_62711 * 0.38))}; invoke(t138408, NM(73), SITE(94041), t138409, uint32_t(4)); }); });
} }
(void)({ const Value t138410 = get(T4_62681, NM(92), SITE(94042)); set(c2_62689, NM(146), t138410, SITE(94043)); t138410; });
(void)({ const double t138411 = 0.7; set(c2_62689, NM(147), Value(t138411), SITE(94044)); t138411; });
(void)({ const Value t138412 = c2_62689; ({ const Value t138413[] = {Value(((-W6_62710) / 2.0)), Value((-H5_62711)), Value(W6_62710), Value(H5_62711)}; invoke(t138412, NM(475), SITE(94045), t138413, uint32_t(4)); }); });
(void)({ const Value t138414 = c2_62689; invoke(t138414, NM(61), SITE(94046), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// skijump 73383
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K_62902 = c[0]; Value i_62903 = c[1]; Value T4_62904 = c[2]; 
Value g_62905 = ({ const Value t138963 = K_62902; ({ const Value t138964[] = {Value(0.5), get(T4_62904, NM(361), SITE(94345))}; invoke(t138963, NM(492), SITE(94346), t138964, uint32_t(2)); }); }); Value P14_62906 = f228(K_62902, T4_62904, made(SHAPE(1196), {g_62905, Value((less(({ const Value t138965 = T4_62904; ({ const Value t138966[] = {Value(1.0)}; invoke(t138965, NM(313), SITE(94347), t138966, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__62907 = ({ const Value t138967 = K_62902; ({ const Value t138968[] = {(less(get(K_62902, NM(445), SITE(94355)), Value(0.3), 1) ? ({ const Value t138969 = K_62902; ({ const Value t138970[] = {get(get(K_62902, NM(97), SITE(94348)), NM(287), SITE(94349)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_62902, NM(97), SITE(94350)), NM(389), SITE(94351))))))}; invoke(t138969, NM(360), SITE(94352), t138970, uint32_t(3)); }); }) : ({ const Value t138971 = get(K_62902, NM(97), SITE(94353)); ({ const Value t138972[] = {listed({Value(112.0), Value(142.0), Value(84.0)})}; invoke(t138971, NM(393), SITE(94354), t138972, uint32_t(1)); }); }))}; invoke(t138967, NM(359), SITE(94356), t138968, uint32_t(1)); }); });
(void)({ const Value t138973 = P14_62906; ({ const Value t138974[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t138975[] = {K_62902, get(i_62903, NM(298), SITE(94357)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__464, undefined, t138975, uint32_t(3)); })}; invoke(t138973, NM(129), SITE(94358), t138974, uint32_t(2)); }); });
(void)({ const Value t138976 = P14_62906; ({ const Value t138977[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t138976, NM(129), SITE(94359), t138977, uint32_t(2)); }); });
(void)({ const Value t138978 = P14_62906; ({ const Value t138979[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__62907}; invoke(t138978, NM(129), SITE(94360), t138979, uint32_t(2)); }); });
(void)({ const Value t138980 = P14_62906; ({ const Value t138981[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t138980, NM(259), SITE(94361), t138981, uint32_t(5)); }); });
(void)({ const Value t138982 = P14_62906; ({ const Value t138983[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138982, NM(129), SITE(94362), t138983, uint32_t(2)); }); });
(void)({ const Value t138984 = P14_62906; ({ const Value t138985[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_62903, NM(296), SITE(94363)), made(SHAPE(525), {Value(1.0), Value(0.9)})}; invoke(t138984, NM(380), SITE(94364), t138985, uint32_t(10)); }); });
(void)({ const Value t138986 = P14_62906; ({ const Value t138987[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t138986, NM(129), SITE(94365), t138987, uint32_t(2)); }); });
(void)({ const Value t138988 = P14_62906; ({ const Value t138989[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_62906, NM(361), SITE(94366))))))}; invoke(t138988, NM(372), SITE(94367), t138989, uint32_t(3)); }); });
(void)({ const Value t138990 = P14_62906; ({ const Value t138991[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t138990, NM(383), SITE(94368), t138991, uint32_t(4)); }); });
(void)({ const Value t138992 = P14_62906; ({ const Value t138993[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM2_340, Value(0.3)}; invoke(t138992, NM(385), SITE(94369), t138993, uint32_t(5)); }); });
if ((less(get(K_62902, NM(445), SITE(94370)), Value(0.4), 1) && less(get(get(K_62902, NM(97), SITE(94371)), NM(465), SITE(94372)), Value((-6.0)), 1))) {
{
double u_62908 = Jmod(num(({ double t138996 = (num(get(K_62902, NM(90), SITE(94373))) / 9.0); add(Value(t138996), ({ const Value t138994 = T4_62904; ({ const Value t138995[] = {Value(6.0)}; invoke(t138994, NM(313), SITE(94374), t138995, uint32_t(1)); }); })); })), 1.0); Value v_62909 = ({ const Value t138997[] = {Value((u_62908 / 0.5))}; call(G.clamp_24, undefined, t138997, uint32_t(1)); });
if ((u_62908 < 0.5)) {
{
Value a2_62910 = ({ const Value t138998[] = {Value(118.0), Value(20.0), v_62909}; call(G.mix_25, undefined, t138998, uint32_t(3)); }); Value b_62911 = (less(v_62909, Value(0.45), 0) ? ({ const Value t138999[] = {Value(112.0), Value(60.0), Value((num(v_62909) / 0.45))}; call(G.mix_25, undefined, t138999, uint32_t(3)); }) : ({ const Value t139000[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_62909) - 0.45) / 0.55), 1.4))}; call(G.mix_25, undefined, t139000, uint32_t(3)); }));
(void)({ const Value t139001 = P14_62906; ({ const Value t139002[] = {a2_62910, b_62911, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t139001, NM(259), SITE(94375), t139002, uint32_t(6)); }); });
(void)({ const Value t139003 = P14_62906; ({ const Value t139004[] = {listed({listed({listed({Value((num(a2_62910) - 2.6)), Value((num(b_62911) - 0.2))}), listed({add(a2_62910, Value(2.0)), add(b_62911, Value(0.7))})})}), get(P14_62906, NM(365), SITE(94376)), Value(1.0)}; invoke(t139003, NM(372), SITE(94377), t139004, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// r 73587
Value w10196(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_63029 = c.fn->held_()[0];  Value n3_63030 = c[0]; 
return ({ const Value t139338[] = {seed2_63029, n3_63030}; call(G.hash_28, undefined, t139338, uint32_t(2)); });
}
// has 74101
Value w10274(const Call& c) { (void)c;     Value R3_63396 = c[0]; 
return get(R3_63396, NM(2470), SITE(95144));
}
// cold 75063
Value w10373(const Call& c) { (void)c;     Value e_63804 = c[0]; 
return Value(less(get(e_63804, NM(445), SITE(95689)), Value(0.5), 1));
}
// snowy4 75066
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value e_63807 = c[0]; 
return ({ const Value t141017 = ({ const Value t141015[] = {e_63807}; call(G.cold_2350, undefined, t141015, uint32_t(1)); }); !truthy(t141017) ? t141017 : ({ const Value t141016[] = {e_63807}; call(G.day3_2351, undefined, t141016, uint32_t(1)); }); });
}
// X 75460
Value f10404(Value a2_63900, Value x_63892, Value m3_63894, Value dir_63896) { 
return add(x_63892, Value(((num(a2_63900) * num(m3_63894)) * num(dir_63896))));
}
Value w10404(const Call& c) { (void)c; const Value x_63892 = c.fn->held_()[0]; const Value m3_63894 = c.fn->held_()[1]; const Value dir_63896 = c.fn->held_()[2]; return Value(f10404(c[0], x_63892, m3_63894, dir_63896)); }
// function 76439
Value w10471(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64283 = c.fn->held_()[0]; const Value i_64284 = c.fn->held_()[1];   
return ({ const Value t142349[] = {K_64283, i_64284, Value((-7.8)), Value((num(get(i_64284, NM(298), SITE(96434))) - 1.0)), Value((31.0 + Jmod(num(get(i_64284, NM(296), SITE(96435))), 60.0))), made(SHAPE(1211), {TX(877), TX(2080)})}; call(G.people2_2402, undefined, t142349, uint32_t(6)); });
}
// function 77174
Value w10549(const Call& c) { (void)c;   const Value g_64748 = c.fn->held_()[0];  Value q2_64749 = c[0]; Value h4_64750 = c[1]; Value S37_64751 = c[2]; 
return ({ const Value t143691[] = {q2_64749, h4_64750, S37_64751}; call(g_64748, undefined, t143691, uint32_t(3)); });
}
// function 77190
Value w10554(const Call& c) { (void)c;     Value a2_64765 = c[0]; 
return listed({listed({a2_64765, Value(0.0)}), listed({a2_64765, Value(2.7)})});
}
// stem 77299
Value w10581(const Call& c) { (void)c;     Value x02_64894 = c[0]; Value y02_64895 = c[1]; Value x12_64896 = c[2]; Value y12_64897 = c[3]; Value w0_64898 = c[4]; Value w1_64899 = c[5]; 
return listed({listed({Value((num(x02_64894) - num(w0_64898))), y02_64895}), listed({Value((num(x12_64896) - num(w1_64899))), y12_64897}), listed({add(x12_64896, w1_64899), y12_64897}), listed({add(x02_64894, w0_64898), y02_64895})});
}
// function 77782
Value w10609(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65008 = c.fn->held_()[0]; const Value t_65009 = c.fn->held_()[1];  Value q2_65013 = c[0]; Value i_65014 = c[1]; 
return listed({({ const Value t144116[] = {get(get(K_65008, NM(308), SITE(97567)), NM(296), SITE(97568)), add(Value(1935.0), i_65014), Value(double(i32(num(get(t_65009, NM(283), SITE(97569)))) | i32(0.0)))}; call(G.hash_28, undefined, t144116, uint32_t(3)); }), q2_65013});
}
// palmRow 77861
Value w10614(const Call& c) { (void)c;     Value town2_65027 = c[0]; 
return Value(function(w10615, "", 3, {town2_65027}, 2));
}
// function 79653
Value w10746(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65619 = c.fn->held_()[0]; const Value T4_65621 = c.fn->held_()[1]; const Value i_65620 = c.fn->held_()[2];   
Value P14_65622 = ({ const Value t145520[] = {K_65619, T4_65621}; call(G.kit3_2511, undefined, t145520, uint32_t(2)); });
(void)({ const Value t145521 = P14_65622; ({ const Value t145522[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t145521, NM(129), SITE(98440), t145522, uint32_t(2)); }); });
(void)({ const Value t145523 = P14_65622; ({ const Value t145524[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t145525 = P14_65622; ({ const Value t145526[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t145525, NM(375), SITE(98441), t145526, uint32_t(1)); }); })}; invoke(t145523, NM(129), SITE(98442), t145524, uint32_t(2)); }); });
(void)({ const Value t145527 = P14_65622; ({ const Value t145528[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t145529 = K_65619; ({ const Value t145530[] = {({ const Value t145531 = K_65619; ({ const Value t145532[] = {({ const Value t145533 = get(K_65619, NM(97), SITE(98443)); ({ const Value t145534[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t145533, NM(393), SITE(98444), t145534, uint32_t(1)); }); }), G.WARM2_340, Value((0.6 * num(({ const Value t145535 = get(K_65619, NM(97), SITE(98445)); ({ const Value t145536[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t145535, NM(84), SITE(98446), t145536, uint32_t(4)); }); }))))}; invoke(t145531, NM(360), SITE(98447), t145532, uint32_t(3)); }); })}; invoke(t145529, NM(359), SITE(98448), t145530, uint32_t(1)); }); })}; invoke(t145527, NM(129), SITE(98449), t145528, uint32_t(2)); }); });
(void)({ const Value t145537 = P14_65622; ({ const Value t145538[] = {({ const Value t145539 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t145540[] = {Value(function(w10747, "", 1, {}, 2))}; invoke(t145539, NM(41), SITE(98450), t145540, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t145537, NM(372), SITE(98451), t145538, uint32_t(3)); }); });
(void)({ const Value t145541 = P14_65622; ({ const Value t145542[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t145541, NM(129), SITE(98452), t145542, uint32_t(2)); }); });
(void)({ const Value t145543 = P14_65622; ({ const Value t145544[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t145543, NM(372), SITE(98453), t145544, uint32_t(3)); }); });
(void)({ const Value t145545 = P14_65622; ({ const Value t145546[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_65620, NM(296), SITE(98454))}; invoke(t145545, NM(380), SITE(98455), t145546, uint32_t(9)); }); });
for (Walk t145547(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t145547.next();) { Value a2_65624 = t145547.now();
(void)({ const Value t145548[] = {P14_65622, a2_65624, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_65624)) & i32(15.0)))}; call(G.palm2_2257, undefined, t145548, uint32_t(5)); });
}
return undefined;
}
// function 79664
Value w10748(const Call& c) { Globals& G = *now_; (void)c;   const Value i_65620 = c.fn->held_()[0];  Value __65625 = c[0]; Value e_65626 = c[1]; 
return listed({Value(((-30.0) + (num(e_65626) * 12.0))), ({ Value t145549 = listed({TX(1763), TX(1762), TX(1761)}); element(t145549, Jmod(num(e_65626), 3.0)); }), ({ Value t145550 = G.PAINT_2521; element(t145550, Jmod(num(add(e_65626, get(i_65620, NM(296), SITE(98456)))), 7.0)); }), Value((truthy(double(i32(num(e_65626)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// huntlodge 79862
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_65731 = c[0]; Value i_65732 = c[1]; Value T4_65733 = c[2]; 
(void)({ const Value t145872[] = {K_65731, i_65732, Value(function(w10764, "", 0, {K_65731, T4_65733, i_65732}, 2))}; call(G.rooted_2520, undefined, t145872, uint32_t(3)); });
(void)({ const Value t145873[] = {K_65731, i_65732, Value(Jmax(53.0, (num(get(i_65732, NM(298), SITE(98670))) - 5.0))), listed({listed({Value((-18.0)), TX(1297), element(G.PAINT_2521, 0.0)}), listed({Value((-11.0)), TX(1763), element(G.PAINT_2521, 3.0)}), listed({Value(15.0), TX(1297), element(G.PAINT_2521, 5.0), Value((-1.0))})})}; call(G.cars2_2518, undefined, t145873, uint32_t(4)); });
return undefined;
}
// condor 80834
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value K_66377 = c[0]; Value q2_66378 = c[1]; Value T4_66379 = c[2]; 
Value P14_66380 = f228(K_66377, T4_66379, undefined); Value t_66381 = ({ double t147542 = (num(get(K_66377, NM(90), SITE(99711))) * 0.16); add(Value(t147542), get(q2_66378, NM(302), SITE(99712))); }); double x_66382 = (13.0 * std::cos(num(t_66381))); double b_66383 = (15.0 + (2.5 * std::sin((num(t_66381) * 0.7)))); double d_66384 = (((-std::sin(num(t_66381))) > 0.0) ? 1.0 : (-1.0)); double w_66385 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_66381))))));
(void)({ const Value t147543 = P14_66380; ({ const Value t147544[] = {listed({listed({Value((x_66382 - w_66385)), Value((b_66383 + 0.32))}), listed({Value((x_66382 - (w_66385 * 0.5))), Value((b_66383 + 0.4))}), listed({Value(x_66382), Value((b_66383 + 0.1))}), listed({Value((x_66382 + (w_66385 * 0.5))), Value((b_66383 + 0.4))}), listed({Value((x_66382 + w_66385)), Value((b_66383 + 0.32))}), listed({Value((x_66382 + (w_66385 * 0.5))), Value((b_66383 + 0.08))}), listed({Value(x_66382), Value((b_66383 - 0.16))}), listed({Value((x_66382 - (w_66385 * 0.5))), Value((b_66383 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t147543, NM(129), SITE(99713), t147544, uint32_t(2)); }); });
(void)({ const Value t147545 = P14_66380; ({ const Value t147546[] = {listed({listed({listed({Value((x_66382 - (w_66385 * 0.75))), Value((b_66383 + 0.27))}), listed({Value((x_66382 - (w_66385 * 0.2))), Value((b_66383 + 0.16))})}), listed({listed({Value((x_66382 + (w_66385 * 0.2))), Value((b_66383 + 0.16))}), listed({Value((x_66382 + (w_66385 * 0.75))), Value((b_66383 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_66379, NM(361), SITE(99714))))))}; invoke(t147545, NM(372), SITE(99715), t147546, uint32_t(3)); }); });
(void)({ const Value t147547 = P14_66380; ({ const Value t147548[] = {Value((x_66382 + (0.22 * d_66384))), Value((b_66383 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t147547, NM(130), SITE(99716), t147548, uint32_t(5)); }); });
if (truthy(({ const Value t147549[] = {K_66377}; call(G.out4_2534, undefined, t147549, uint32_t(1)); }))) {
{
(void)({ const Value t147550[] = {K_66377, q2_66378, Value((-1.0)), made(SHAPE(200), {TX(639), Value(1.0)})}; call(G.one4_2537, undefined, t147550, uint32_t(4)); });
(void)({ const Value t147551[] = {K_66377, q2_66378, Value(0.6), made(SHAPE(7), {TX(970), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t147551, uint32_t(5)); });
}
}
return undefined;
}
// blackpyramid 81795
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value K_67006 = c[0]; Value i_67007 = c[1]; Value T4_67008 = c[2]; 
Value P14_67009 = ({ const Value t149043[] = {K_67006, T4_67008}; call(G.kit4_2553, undefined, t149043, uint32_t(2)); }); double H5_67010 = 107.0; double W6_67011 = 98.0; Value c2_67012 = get(K_67006, NM(127), SITE(100650)); Value d_67013 = get(get(K_67006, NM(97), SITE(100651)), NM(79), SITE(100652)); Value L2_67014 = get(K_67006, NM(97), SITE(100653)); double sun_67015 = ({ Value t149045 = ({ const Value t149044[] = {K_67006}; call(G.sunSide2_2394, undefined, t149044, uint32_t(1)); }); (num(t149045) * num(get(P14_67009, NM(121), SITE(100654)))); });
if (less(d_67013, Value(0.1), 1)) {
{
Value g_67018 = ({ const Value t149046 = c2_67012; ({ const Value t149047[] = {Value(0.0), ({ const Value t149048 = P14_67009; ({ const Value t149049[] = {Value(H5_67010)}; invoke(t149048, NM(367), SITE(100655), t149049, uint32_t(1)); }); }), Value(0.0), ({ const Value t149050 = P14_67009; ({ const Value t149051[] = {Value((H5_67010 + 420.0))}; invoke(t149050, NM(367), SITE(100656), t149051, uint32_t(1)); }); })}; invoke(t149046, NM(66), SITE(100657), t149047, uint32_t(4)); }); });
(void)({ const Value t149052 = g_67018; ({ const Value t149053[] = {Value(0.0), ({ const Value t149054 = K_67006; ({ const Value t149055[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_67013)))}; invoke(t149054, NM(359), SITE(100658), t149055, uint32_t(2)); }); })}; invoke(t149052, NM(68), SITE(100659), t149053, uint32_t(2)); }); });
(void)({ const Value t149056 = g_67018; ({ const Value t149057[] = {Value(0.35), ({ const Value t149058 = K_67006; ({ const Value t149059[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_67013)))}; invoke(t149058, NM(359), SITE(100660), t149059, uint32_t(2)); }); })}; invoke(t149056, NM(68), SITE(100661), t149057, uint32_t(2)); }); });
(void)({ const Value t149060 = g_67018; ({ const Value t149061[] = {Value(1.0), ({ const Value t149062 = K_67006; ({ const Value t149063[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t149062, NM(359), SITE(100662), t149063, uint32_t(2)); }); })}; invoke(t149060, NM(68), SITE(100663), t149061, uint32_t(2)); }); });
for (Walk t149064(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t149064.next();) { const Value t149065 = listOf(t149064.now()); Value w0_67019 = element(t149065, 0.0); Value w1_67020 = element(t149065, 1.0);
{
(void)({ const Value t149066 = P14_67009; ({ const Value t149067[] = {listed({listed({Value((-num(w0_67019))), Value((H5_67010 - 1.0))}), listed({Value((-num(w1_67020))), Value((H5_67010 + 420.0))}), listed({w1_67020, Value((H5_67010 + 420.0))}), listed({w0_67019, Value((H5_67010 - 1.0))})})}; invoke(t149066, NM(371), SITE(100664), t149067, uint32_t(1)); }); });
(void)({ const Value t149068 = g_67018; set(c2_67012, NM(49), t149068, SITE(100665)); t149068; });
(void)({ const double t149069 = (less(w0_67019, Value(1.0), 1) ? 0.4 : 1.0); set(c2_67012, NM(72), Value(t149069), SITE(100666)); t149069; });
(void)({ const Value t149070 = c2_67012; invoke(t149070, NM(74), SITE(100667), nullptr, uint32_t(0)); });
}
}
(void)({ const double t149071 = 1.0; set(c2_67012, NM(72), Value(t149071), SITE(100668)); t149071; });
}
}
(void)({ const Value t149072 = P14_67009; ({ const Value t149073[] = {listed({listed({Value((-W6_67011)), Value((-30.0))}), listed({Value((-W6_67011)), Value(0.0)}), listed({Value(0.0), Value(H5_67010)}), listed({Value(W6_67011), Value(0.0)}), listed({Value(W6_67011), Value((-30.0))})}), ({ const Value t149074 = K_67006; ({ const Value t149075[] = {({ const Value t149076 = K_67006; ({ const Value t149077[] = {({ const Value t149078 = K_67006; ({ const Value t149079[] = {get(i_67007, NM(298), SITE(100669)), ({ const Value t149080 = L2_67014; ({ const Value t149081[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t149080, NM(393), SITE(100670), t149081, uint32_t(1)); }); })}; invoke(t149078, NM(408), SITE(100671), t149079, uint32_t(2)); }); }), get(L2_67014, NM(399), SITE(100672)), Value(0.16)}; invoke(t149076, NM(360), SITE(100673), t149077, uint32_t(3)); }); })}; invoke(t149074, NM(359), SITE(100674), t149075, uint32_t(1)); }); })}; invoke(t149072, NM(129), SITE(100675), t149073, uint32_t(2)); }); });
(void)({ const Value t149082 = P14_67009; ({ const Value t149083[] = {((sun_67015 > 0.0) ? listed({listed({Value(0.0), Value(H5_67010)}), listed({Value((-W6_67011)), Value(0.0)}), listed({Value(((-W6_67011) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H5_67010)}), listed({Value(W6_67011), Value(0.0)}), listed({Value((W6_67011 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t149082, NM(376), SITE(100676), t149083, uint32_t(2)); }); });
(void)({ const Value t149084 = P14_67009; ({ const Value t149085[] = {listed({listed({Value(0.0), Value(H5_67010)}), listed({Value((sun_67015 * W6_67011)), Value(0.0)}), listed({Value(((sun_67015 * W6_67011) * 0.72)), Value(0.0)})})}; invoke(t149084, NM(371), SITE(100677), t149085, uint32_t(1)); }); });
(void)({ const Value t149090 = ({ const Value t149086 = K_67006; ({ const Value t149087[] = {({ const Value t149088 = K_67006; ({ const Value t149089[] = {get(L2_67014, NM(399), SITE(100678)), G.WHITE2_339, Value(0.5)}; invoke(t149088, NM(360), SITE(100679), t149089, uint32_t(3)); }); }), Value((0.16 * num(get(L2_67014, NM(389), SITE(100680)))))}; invoke(t149086, NM(359), SITE(100681), t149087, uint32_t(2)); }); }); set(c2_67012, NM(49), t149090, SITE(100682)); t149090; });
(void)({ const Value t149091 = c2_67012; invoke(t149091, NM(74), SITE(100683), nullptr, uint32_t(0)); });
Value l_67016 = Value(array());
{ double y_67021 = 5.0;
for (; (y_67021 < (H5_67010 - 4.0)); (void)(y_67021 = (y_67021 + 7.0))) {
(void)({ const Value t149093 = l_67016; ({ const Value t149094[] = {listed({listed({Value(((-W6_67011) * (1.0 - (y_67021 / H5_67010)))), Value(y_67021)}), listed({Value((W6_67011 * (1.0 - (y_67021 / H5_67010)))), Value(y_67021)})})}; invoke(t149093, NM(5), SITE(100684), t149094, uint32_t(1)); }); });
} }
{ double e_67022 = (-5.0);
for (; (e_67022 <= 5.0); (e_67022 = (e_67022 + 1.0))) {
(void)({ const Value t149096 = l_67016; ({ const Value t149097[] = {listed({listed({Value(((e_67022 * W6_67011) / 5.5)), Value(0.0)}), listed({Value((((e_67022 * W6_67011) / 5.5) * 0.12)), Value((H5_67010 * 0.88))})})}; invoke(t149096, NM(5), SITE(100685), t149097, uint32_t(1)); }); });
} }
(void)({ const Value t149098 = P14_67009; ({ const Value t149099[] = {l_67016, ({ const Value t149100 = K_67006; ({ const Value t149101[] = {({ const Value t149102 = K_67006; ({ const Value t149103[] = {get(L2_67014, NM(399), SITE(100686)), G.BLACK2_341, Value(0.3)}; invoke(t149102, NM(360), SITE(100687), t149103, uint32_t(3)); }); }), Value(0.3)}; invoke(t149100, NM(359), SITE(100688), t149101, uint32_t(2)); }); }), Value(0.7)}; invoke(t149098, NM(372), SITE(100689), t149099, uint32_t(3)); }); });
if (less(d_67013, Value(0.02), 1)) {
{
{ double f3_67024 = 0.0;
for (; (f3_67024 < 13.0); (f3_67024 = (f3_67024 + 1.0))) {
{
double y_67025 = (5.0 + (f3_67024 * 7.0)); double w_67026 = ((W6_67011 * (1.0 - (y_67025 / H5_67010))) - 4.0); double n3_67027 = std::floor((w_67026 / 5.0));
{ double e_67028 = (-n3_67027);
for (; (e_67028 <= n3_67027); (e_67028 = (e_67028 + 1.0))) {
{
Value h4_67029 = ({ const Value t149106[] = {get(i_67007, NM(296), SITE(100690)), Value(f3_67024), Value(e_67028)}; call(G.hash_28, undefined, t149106, uint32_t(3)); });
if (less(h4_67029, Value(0.3), 0)) {
(void)({ const Value t149107 = P14_67009; ({ const Value t149108[] = {Value(((e_67028 * 5.0) + 1.2)), Value((y_67025 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_67009, NM(361), SITE(100691)))))), G.WARM2_340, Value(0.75), ({ const Value t149109[] = {Value(f3_67024), Value(e_67028)}; call(G.hash_28, undefined, t149109, uint32_t(2)); })}; invoke(t149107, NM(383), SITE(100692), t149108, uint32_t(6)); }); });
}
}
} }
}
} }
double u_67023 = Jmod((num(get(K_67006, NM(90), SITE(100693))) * 0.35), 1.0);
for (Walk t149110(listed({Value((-1.0)), Value(1.0)})); t149110.next();) { Value s2_67030 = t149110.now();
{
(void)({ const Value t149111[] = {K_67006, P14_67009, listed({listed({listed({Value((num(s2_67030) * W6_67011)), Value(0.0)}), listed({Value(0.0), Value(H5_67010)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2371, undefined, t149111, uint32_t(5)); });
{ double e_67031 = 0.0;
for (; (e_67031 < 9.0); (e_67031 = (e_67031 + 1.0))) {
{
double v_67032 = ((e_67031 + u_67023) / 9.0);
(void)({ const Value t149113 = P14_67009; ({ const Value t149114[] = {Value(((num(s2_67030) * W6_67011) * (1.0 - v_67032))), Value((H5_67010 * v_67032)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t149113, NM(383), SITE(100694), t149114, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t149115 = P14_67009; ({ const Value t149116[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t149115, NM(129), SITE(100695), t149116, uint32_t(2)); }); });
(void)({ const Value t149117 = P14_67009; ({ const Value t149118[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t149117, NM(376), SITE(100696), t149118, uint32_t(2)); }); });
{ double e_67033 = 0.0;
for (; (e_67033 < 7.0); (e_67033 = (e_67033 + 1.0))) {
(void)({ const Value t149120 = P14_67009; ({ const Value t149121[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_67033 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_67033 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t149120, NM(372), SITE(100697), t149121, uint32_t(3)); }); });
} }
(void)({ const Value t149122[] = {K_67006, P14_67009, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2558, undefined, t149122, uint32_t(5)); });
Value S37_67017 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t149123 = P14_67009; ({ const Value t149124[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_67017}; invoke(t149123, NM(129), SITE(100698), t149124, uint32_t(2)); }); });
(void)({ const Value t149125 = P14_67009; ({ const Value t149126[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_67017}; invoke(t149125, NM(129), SITE(100699), t149126, uint32_t(2)); }); });
(void)({ const Value t149127 = P14_67009; ({ const Value t149128[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t149127, NM(129), SITE(100700), t149128, uint32_t(2)); }); });
(void)({ const Value t149129 = P14_67009; ({ const Value t149130[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_67017}; invoke(t149129, NM(129), SITE(100701), t149130, uint32_t(2)); }); });
(void)({ const Value t149131 = P14_67009; ({ const Value t149132[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t149131, NM(372), SITE(100702), t149132, uint32_t(3)); }); });
{ double e_67034 = 0.0;
for (; (e_67034 < 4.0); (e_67034 = (e_67034 + 1.0))) {
(void)({ const Value t149134 = P14_67009; ({ const Value t149135[] = {listed({listed({listed({Value((29.0 + e_67034)), Value((28.0 - (e_67034 * 2.4)))}), listed({Value((31.4 + (e_67034 * 0.6))), Value((17.0 + e_67034))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t149134, NM(372), SITE(100703), t149135, uint32_t(3)); }); });
} }
(void)({ const Value t149136 = P14_67009; ({ const Value t149137[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t149136, NM(376), SITE(100704), t149137, uint32_t(2)); }); });
(void)({ const Value t149138[] = {K_67006, P14_67009, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2558, undefined, t149138, uint32_t(5)); });
(void)({ const Value t149139 = P14_67009; ({ const Value t149140[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t149139, NM(259), SITE(100705), t149140, uint32_t(5)); }); });
(void)({ const Value t149141 = P14_67009; ({ const Value t149142[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_67007, NM(296), SITE(100706)), made(SHAPE(525), {Value(1.0), Value(0.8)})}; invoke(t149141, NM(380), SITE(100707), t149142, uint32_t(10)); }); });
for (Walk t149143(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t149143.next();) { Value a2_67035 = t149143.now();
(void)({ const Value t149144[] = {P14_67009, a2_67035, Value(0.0), Value((12.0 + double(i32(num(a2_67035)) & i32(3.0)))), Value(double(i32(num(a2_67035)) & i32(15.0)))}; call(G.palm2_2257, undefined, t149144, uint32_t(5)); });
}
return undefined;
}
// sackOf 83554
Value w11141(const Call& c) { (void)c;     Value P14_67770 = c[0]; Value col_67771 = c[1]; Value up6_67772 = c[2]; 
return ({ const Value t150672 = P14_67770; ({ const Value t150673[] = {listed({listed({Value((-0.3)), up6_67772}), listed({Value((-0.34)), add(up6_67772, Value(0.16))}), listed({Value((-0.24)), add(up6_67772, Value(0.3))}), listed({Value(0.24), add(up6_67772, Value(0.3))}), listed({Value(0.34), add(up6_67772, Value(0.16))}), listed({Value(0.3), up6_67772})}), col_67771}; invoke(t150672, NM(129), SITE(101489), t150673, uint32_t(2)); }); });
}
// function 83920
Value w11215(const Call& c) { (void)c;   const Value K_68095 = c.fn->held_()[0]; const Value q2_68096 = c.fn->held_()[1];  Value X_68107 = c[0]; 
return ({ const Value t151460 = get(K_68095, NM(287), SITE(101977)); ({ const Value t151461[] = {X_68107, get(q2_68096, NM(298), SITE(101978))}; invoke(t151460, NM(6), SITE(101979), t151461, uint32_t(2)); }); });
}
// picnic 84087
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_68231 = c[0]; Value q2_68232 = c[1]; Value T4_68233 = c[2]; 
Value P14_68234 = ({ const Value t151855[] = {K_68231, q2_68232, T4_68233}; call(G.straight2_2630, undefined, t151855, uint32_t(3)); }); Value stone2_68235 = ({ const Value t151856 = T4_68233; ({ const Value t151857[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t151856, NM(74), SITE(102226), t151857, uint32_t(1)); }); });
(void)({ double t151858 = (num(get(q2_68232, NM(283), SITE(102227))) - 1.4); Value t151859 = add(get(q2_68232, NM(298), SITE(102228)), Value(1.0)); Value t151860 = get(q2_68232, NM(302), SITE(102229)); f3420(K_68231, TX(2126), Value(t151858), t151859, Value(4.6), t151860, Value(function(w11237, "", 1, {T4_68233}, 2)), undefined, undefined); });
(void)({ const Value t151861 = P14_68234; ({ const Value t151862[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_68235}; invoke(t151861, NM(259), SITE(102230), t151862, uint32_t(5)); }); });
(void)({ const Value t151863 = P14_68234; ({ const Value t151864[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_68235}; invoke(t151863, NM(259), SITE(102231), t151864, uint32_t(5)); }); });
for (Walk t151865(listed({Value((-1.5)), Value(1.1)})); t151865.next();) { Value a2_68237 = t151865.now();
(void)({ const Value t151866 = P14_68234; ({ const Value t151867[] = {a2_68237, Value(0.0), Value(0.5), Value(0.42), stone2_68235}; invoke(t151866, NM(259), SITE(102232), t151867, uint32_t(5)); }); });
}
if (less(({ const Value t151868 = T4_68233; ({ const Value t151869[] = {Value(2.0)}; invoke(t151868, NM(313), SITE(102233), t151869, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t151870[] = {K_68231, ({ const Value t151871[] = {K_68231, get(q2_68232, NM(302), SITE(102234)), Value((-0.6))}; call(G.day10_2613, undefined, t151871, uint32_t(3)); }), Value(function(w11238, "", 0, {K_68231, q2_68232, T4_68233}, 2))}; call(G.show_2615, undefined, t151870, uint32_t(3)); });
}
(void)({ const Value t151872 = P14_68234; ({ const Value t151873[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t151874 = T4_68233; ({ const Value t151875[] = {listed({Value(84.0), Value(120.0), Value(88.0)})}; invoke(t151874, NM(74), SITE(102235), t151875, uint32_t(1)); }); })}; invoke(t151872, NM(259), SITE(102236), t151873, uint32_t(5)); }); });
return undefined;
}
// function 84481
Value w11285(const Call& c) { (void)c;     Value __68479 = c[0]; Value e_68480 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_68480) * 1.07))), Value((truthy(double(i32(num(e_68480)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_68480) * 1.07))), Value((truthy(double(i32(num(e_68480)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// coconuts 85828
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69051 = c[0]; 
const Value t154372 = S37_69051; needObject(t154372); Value P14_69052 = get(t154372, NM(99), SITE(103904)); Value mat5_69053 = get(t154372, NM(366), SITE(103905)); Value K_69054 = get(t154372, NM(965), SITE(103906));
(void)({ const Value t154373[] = {S37_69051, Value((-0.5)), ({ const Value t154374 = S37_69051; ({ const Value t154375[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154374, NM(896), SITE(103907), t154375, uint32_t(2)); }); })}; call(G.sunshade_5740, undefined, t154373, uint32_t(3)); });
(void)({ const Value t154376 = P14_69052; ({ const Value t154377[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t154378[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_69053, undefined, t154378, uint32_t(1)); })}; invoke(t154376, NM(259), SITE(103908), t154377, uint32_t(5)); }); });
(void)({ const Value t154379 = P14_69052; ({ const Value t154380[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t154381[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_69053, undefined, t154381, uint32_t(1)); })}; invoke(t154379, NM(130), SITE(103909), t154380, uint32_t(4)); }); });
(void)({ const Value t154382 = P14_69052; ({ const Value t154383[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t154384[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_69053, undefined, t154384, uint32_t(1)); })}; invoke(t154382, NM(130), SITE(103910), t154383, uint32_t(4)); }); });
(void)({ const Value t154385 = S37_69051; ({ const Value t154386[] = {Value(function(w11413, "", 0, {S37_69051}, 2))}; invoke(t154385, NM(1012), SITE(103911), t154386, uint32_t(1)); }); });
(void)({ const Value t154387[] = {S37_69051, listed({Value(0.0)})}; call(G.buyers_2688, undefined, t154387, uint32_t(2)); });
(void)({ K_69054; undefined; });
return undefined;
}
// spices 85843
Value w11414(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69055 = c[0]; 
const Value t154390 = S37_69055; needObject(t154390); Value P14_69056 = get(t154390, NM(99), SITE(103913)); Value mat5_69057 = get(t154390, NM(366), SITE(103914));
(void)({ const Value t154391[] = {S37_69055, Value(0.0), Value(3.8), Value(2.1), ({ const Value t154392 = S37_69055; ({ const Value t154393[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t154392, NM(896), SITE(103915), t154393, uint32_t(2)); }); }), made(SHAPE(1790), {(truthy(double(i32(num(get(S37_69055, NM(302), SITE(103916)))) & i32(1.0))) ? G.WHITE23_2670 : ({ 0.0; undefined; }))})}; call(G.tarp2_5739, undefined, t154391, uint32_t(6)); });
(void)({ const Value t154394[] = {S37_69055, Value(0.0), Value(3.5), Value(0.62)}; call(G.board6_2678, undefined, t154394, uint32_t(4)); });
(void)({ const Value t154395 = S37_69055; ({ const Value t154396[] = {Value(function(w11415, "", 0, {S37_69055, P14_69056, mat5_69057}, 2))}; invoke(t154395, NM(1012), SITE(103917), t154396, uint32_t(1)); }); });
(void)({ const Value t154397[] = {S37_69055, Value(0.4)}; call(G.seller_2687, undefined, t154397, uint32_t(2)); });
(void)({ const Value t154398[] = {S37_69055, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2688, undefined, t154398, uint32_t(2)); });
(void)({ const Value t154399 = S37_69055; ({ const Value t154400[] = {Value(0.2), Value(1.95)}; invoke(t154399, NM(1665), SITE(103918), t154400, uint32_t(2)); }); });
return undefined;
}
// function 89208
Value w11668(const Call& c) { Globals& G = *now_; (void)c;   const double n3_70817 = num(c.fn->held_()[0]); const Value q2_70815 = c.fn->held_()[1]; const double dir_70818 = num(c.fn->held_()[2]); const Value u_70820 = c.fn->held_()[3]; const Value K_70814 = c.fn->held_()[4]; const Value T4_70816 = c.fn->held_()[5]; const bool run9_70819 = truthy(c.fn->held_()[6]); const Value f3_70822 = c.fn->held_()[7];   
{ double j_70823 = 0.0;
for (; (j_70823 < n3_70817); (j_70823 = (j_70823 + 1.0))) {
{
Value X_70824 = ({ Value t159511 = get(q2_70815, NM(283), SITE(106967)); add(t159511, Value((dir_70818 * (num(u_70820) - (j_70823 * 3.3))))); }); const Value t159513 = listOf(({ const Value t159512[] = {K_70814, X_70824, get(q2_70815, NM(298), SITE(106968))}; call(G.foot3_1608, undefined, t159512, uint32_t(3)); })); Value x_70825 = element(t159513, 0.0); Value y_70826 = element(t159513, 1.0); Value m3_70827 = element(t159513, 2.0); Value P14_70828 = ({ const Value t159514[] = {K_70814, x_70825, y_70826, m3_70827, get(T4_70816, NM(365), SITE(106969)), Value(dir_70818)}; call(G.pen3_1566, undefined, t159514, uint32_t(6)); }); double b_70829 = (run9_70819 ? (0.03 * std::sin(({ double t159515 = (num(u_70820) * 3.0); (t159515 + j_70823); }))) : 0.0); Value w_70830 = ({ Value t159517 = G.WOOL_2769; element(t159517, Jmod(double(i32(num(({ Value t159516 = get(q2_70815, NM(302), SITE(106970)); add(t159516, Value(j_70823)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t159518 = K_70814; ({ const Value t159519[] = {TX(988), X_70824, get(q2_70815, NM(298), SITE(106971)), made(SHAPE(1808), {Value(dir_70818), (run9_70819 ? Value(({ double t159520 = (num(u_70820) * 1.5); (t159520 + j_70823); })) : ({ 0.0; undefined; })), Value((run9_70819 ? 0.0 : (0.7 * double(i32(j_70823) & i32(1.0))))), ({ Value t159521 = get(K_70814, NM(90), SITE(106972)); add(t159521, Value(j_70823)); }), ({ Value t159523 = listed({TX(7508), TX(6119), TX(7509), TX(6912)}); element(t159523, Jmod(double(i32(num(({ Value t159522 = get(q2_70815, NM(302), SITE(106973)); add(t159522, Value(j_70823)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t159518, NM(923), SITE(106974), t159519, uint32_t(4)); }); });
(void)({ const Value t159524 = P14_70828; ({ const Value t159525[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_70829))}), listed({Value(0.26), Value((1.12 + b_70829))}), listed({Value(0.18), Value((0.74 + b_70829))})})}), ({ const Value t159526[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_70822, undefined, t159526, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_70827))))}; invoke(t159524, NM(372), SITE(106975), t159525, uint32_t(3)); }); });
(void)({ const Value t159527 = P14_70828; ({ const Value t159528[] = {Value(0.02), Value((2.12 + b_70829)), Value(0.13), ({ const Value t159529[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_70822, undefined, t159529, uint32_t(1)); })}; invoke(t159527, NM(130), SITE(106976), t159528, uint32_t(4)); }); });
(void)({ const Value t159530 = P14_70828; ({ const Value t159531[] = {listed({listed({Value((-0.4)), Value((1.04 + b_70829))}), listed({Value((-0.26)), Value((1.92 + b_70829))}), listed({Value(0.02), Value((2.02 + b_70829))}), listed({Value(0.24), Value((1.88 + b_70829))}), listed({Value(0.36), Value((1.1 + b_70829))})}), ({ const Value t159532[] = {w_70830}; call(f3_70822, undefined, t159532, uint32_t(1)); })}; invoke(t159530, NM(129), SITE(106977), t159531, uint32_t(2)); }); });
if (less(m3_70827, Value(4.0), 1)) {
(void)({ const Value t159533 = P14_70828; ({ const Value t159534[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_70829))}), listed({Value(0.34), Value((1.24 + b_70829))})}), listed({listed({Value((-0.36)), Value((1.36 + b_70829))}), listed({Value(0.32), Value((1.4 + b_70829))})})}), ({ const Value t159535[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_70822, undefined, t159535, uint32_t(1)); }), Value(1.0)}; invoke(t159533, NM(372), SITE(106978), t159534, uint32_t(3)); }); });
}
(void)({ const Value t159536[] = {K_70814, P14_70828, Value(0.03), Value((2.18 + b_70829))}; call(G.strawhat_2768, undefined, t159536, uint32_t(4)); });
}
} }
return undefined;
}
// greens 90642
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71068 = c[0]; 
const Value t159890 = S37_71068; needObject(t159890); Value P14_71069 = get(t159890, NM(99), SITE(107125)); Value mat5_71070 = get(t159890, NM(366), SITE(107126)); Value K_71071 = get(t159890, NM(965), SITE(107127));
(void)({ const Value t159891 = P14_71069; ({ const Value t159892[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t159893[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_71070, undefined, t159893, uint32_t(1)); })}; invoke(t159891, NM(129), SITE(107128), t159892, uint32_t(2)); }); });
(void)({ const Value t159894 = S37_71068; ({ const Value t159895[] = {Value(function(w11755, "", 0, {S37_71068, K_71071}, 2))}; invoke(t159894, NM(1012), SITE(107129), t159895, uint32_t(1)); }); });
(void)({ const Value t159896[] = {S37_71068, listed({Value((-0.4))})}; call(G.buyers2_2811, undefined, t159896, uint32_t(2)); });
return undefined;
}
// function 90936
Value w11801(const Call& c) { (void)c;   const double x_71221 = num(c.fn->held_()[0]);  Value __71222 = c[0]; Value k_71223 = c[1]; 
return listed({listed({Value((x_71221 + 0.1)), Value((4.0 + (num(k_71223) * 0.5)))}), listed({Value((x_71221 + 2.1)), Value((4.0 + (num(k_71223) * 0.5)))})});
}
// liveoak 92012
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71495 = c[0]; 
Value m3_71496 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_71498 = 0.0;
for (; (i_71498 < 7.0); (i_71498 = (i_71498 + 1.0))) {
{
double u_71499 = (((i_71498 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160794 = m3_71496; ({ const Value t160795[] = {({ const Value t160796[] = {Value(({ double t160797 = (num(s2_71495) * 13.0); (t160797 + i_71498); })), Value((u_71499 * 0.56)), Value(((0.6 - ((0.1 * u_71499) * u_71499)) + (0.06 * num(({ const Value t160798[] = {s2_71495, Value(i_71498)}; call(G.hash_28, undefined, t160798, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob_1580, undefined, t160796, uint32_t(7)); })}; invoke(t160794, NM(5), SITE(107656), t160795, uint32_t(1)); }); });
}
} }
(void)({ const Value t160799 = m3_71496; ({ const Value t160800[] = {({ const Value t160801[] = {s2_71495, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob_1580, undefined, t160801, uint32_t(7)); })}; invoke(t160799, NM(5), SITE(107657), t160800, uint32_t(1)); }); });
{ double i_71500 = 0.0;
for (; (i_71500 < 13.0); (i_71500 = (i_71500 + 1.0))) {
{
double x_71501 = ({ double t160804 = ((((i_71500 / 12.0) * 2.0) - 1.0) * 0.62); (t160804 + (0.04 * (num(({ const Value t160803[] = {s2_71495, Value(i_71500), Value(8.0)}; call(G.hash_28, undefined, t160803, uint32_t(3)); })) - 0.5))); }); double y_71502 = (0.5 - (0.06 * num(({ const Value t160805[] = {s2_71495, Value(i_71500), Value(6.0)}; call(G.hash_28, undefined, t160805, uint32_t(3)); })))); double L2_71503 = (0.1 + (0.16 * num(({ const Value t160806[] = {s2_71495, Value(i_71500), Value(5.0)}; call(G.hash_28, undefined, t160806, uint32_t(3)); }))));
(void)({ const Value t160807 = m3_71496; ({ const Value t160808[] = {listed({listed({Value((x_71501 - 0.014)), Value(y_71502)}), listed({Value((x_71501 - 0.01)), Value((y_71502 - (L2_71503 * 0.6)))}), listed({Value(x_71501), Value((y_71502 - L2_71503))}), listed({Value((x_71501 + 0.012)), Value((y_71502 - (L2_71503 * 0.5)))}), listed({Value((x_71501 + 0.014)), Value(y_71502)})})}; invoke(t160807, NM(5), SITE(107658), t160808, uint32_t(1)); }); });
}
} }
Value g_71497 = ({ const Value t160809[] = {m3_71496}; call(G.many_1576, undefined, t160809, uint32_t(1)); });
(void)({ const Value t160810 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_71497, NM(356), t160810, SITE(107659)); t160810; });
(void)({ const double t160811 = 24.0; set(g_71497, NM(1400), Value(t160811), SITE(107660)); t160811; });
(void)({ const Value t160812 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_71497, NM(449), t160812, SITE(107661)); t160812; });
return g_71497;
}
// pickers 93853
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_72597 = c[0]; Value q2_72598 = c[1]; Value T4_72599 = c[2]; 
Value P14_72600 = ({ const Value t164161[] = {K_72597, T4_72599}; call(G.small6_2872, undefined, t164161, uint32_t(2)); }); Value f3_72601 = get(T4_72599, NM(74), SITE(109695));
(void)({ const Value t164162 = P14_72600; ({ const Value t164163[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t164164[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_72601, undefined, t164164, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_72600, NM(361), SITE(109696))))))}; invoke(t164162, NM(372), SITE(109697), t164163, uint32_t(3)); }); });
(void)({ const Value t164165 = P14_72600; ({ const Value t164166[] = {({ const Value t164167[] = {get(q2_72598, NM(302), SITE(109698)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob_1580, undefined, t164167, uint32_t(7)); }), ({ const Value t164168[] = {listed({Value(72.0), Value(100.0), Value(56.0)})}; call(f3_72601, undefined, t164168, uint32_t(1)); })}; invoke(t164165, NM(129), SITE(109699), t164166, uint32_t(2)); }); });
{ double e_72602 = 0.0;
for (; (e_72602 < 11.0); (e_72602 = (e_72602 + 1.0))) {
(void)({ const Value t164170 = P14_72600; ({ const Value t164171[] = {Value((1.4 + ({ double t164172 = (1.5 * std::cos((e_72602 * 2.4))); (t164172 * std::sqrt(((e_72602 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t164173 = (1.35 * std::sin((e_72602 * 2.4))); (t164173 * std::sqrt(((e_72602 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t164174[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_72601, undefined, t164174, uint32_t(1)); }), Value(false)}; invoke(t164170, NM(130), SITE(109700), t164171, uint32_t(5)); }); });
} }
(void)({ const Value t164175 = P14_72600; ({ const Value t164176[] = {({ Arr* t164177 = array(3); t164177->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t164177->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t164177, ({ const Value t164178 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t164179[] = {Value(function(w12032, "", 1, {}, 2))}; invoke(t164178, NM(41), SITE(109701), t164179, uint32_t(1)); }); })); Value{t164177}; }), ({ const Value t164180[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72601, undefined, t164180, uint32_t(1)); }), Value(1.3)}; invoke(t164175, NM(372), SITE(109702), t164176, uint32_t(3)); }); });
(void)({ const Value t164181 = K_72597; ({ const Value t164182[] = {Value((num(get(q2_72598, NM(283), SITE(109703))) - 2.0)), get(q2_72598, NM(298), SITE(109704)), ({ Obj* t164183 = object(7); copyInto(t164183, ({ const Value t164184 = K_72597; ({ const Value t164185[] = {get(q2_72598, NM(302), SITE(109705))}; invoke(t164184, NM(466), SITE(109706), t164185, uint32_t(1)); }); })); t164183->put(NM(183), Value(2.0)); t164183->put(NM(168), TX(7470)); t164183->put(NM(94), TX(640)); t164183->put(NM(90), get(K_72597, NM(90), SITE(109707))); t164183->put(NM(10), TX(228)); t164183->put(NM(137), TX(7470)); Value{t164183}; })}; invoke(t164181, NM(312), SITE(109708), t164182, uint32_t(3)); }); });
(void)({ const Value t164186 = K_72597; ({ const Value t164187[] = {add(get(q2_72598, NM(283), SITE(109709)), Value(3.4)), get(q2_72598, NM(298), SITE(109710)), ({ Obj* t164188 = object(3); copyInto(t164188, ({ const Value t164189 = K_72597; ({ const Value t164190[] = {add(get(q2_72598, NM(302), SITE(109711)), Value(2.0))}; invoke(t164189, NM(466), SITE(109712), t164190, uint32_t(1)); }); })); t164188->put(NM(183), Value(2.0)); t164188->put(NM(168), TX(7470)); Value{t164188}; })}; invoke(t164186, NM(312), SITE(109713), t164187, uint32_t(3)); }); });
{ double j_72604 = 0.0;
for (; (j_72604 < 3.0); (j_72604 = (j_72604 + 1.0))) {
{
(void)({ const Value t164192 = P14_72600; ({ const Value t164193[] = {Value((4.4 + (j_72604 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t164194[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72601, undefined, t164194, uint32_t(1)); })}; invoke(t164192, NM(259), SITE(109714), t164193, uint32_t(5)); }); });
{ double e_72605 = 0.0;
for (; (e_72605 < 5.0); (e_72605 = (e_72605 + 1.0))) {
(void)({ const Value t164196 = P14_72600; ({ const Value t164197[] = {Value(({ double t164198 = (4.55 + (j_72604 * 1.3)); (t164198 + (e_72605 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t164199[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_72601, undefined, t164199, uint32_t(1)); }), Value(false)}; invoke(t164196, NM(130), SITE(109715), t164197, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 96033
Value w12193(const Call& c) { (void)c;     Value x_73647 = c[0]; 
return f12190(listed({listed({add(x_73647, Value(0.5)), Value(0.4)}), listed({add(x_73647, Value(0.5)), Value(13.0)})}));
}
// function 98205
Value w12358(const Call& c) { Globals& G = *now_; (void)c;   const Value l_74328 = c.fn->held_()[0]; const Value K_74327 = c.fn->held_()[1];  Value X_74329 = c[0]; 
return ({ const Value t168925 = l_74328; ({ const Value t168926[] = {({ Value t168928; t168928 = ({ const Value t168930 = ({ const Value t168929[] = {K_74327, X_74329}; call(G.lookAt_1709, undefined, t168929, uint32_t(2)); }); if (t168930.none()) goto L168927; get(t168930, NM(494), SITE(112330)); }); L168927: t168928; })}; invoke(t168925, NM(401), SITE(112331), t168926, uint32_t(1)); }); });
}
// shinkansen 99049
Value w12380(const Call& c) { Globals& G = *now_; (void)c;     Value K_74497 = c[0]; Value i_74498 = c[1]; Value T4_74499 = c[2]; 
Value w_74500 = ({ const Value t169297 = G.SLOPES_3070; ({ const Value t169298[] = {get(K_74497, NM(308), SITE(112510))}; invoke(t169297, NM(325), SITE(112511), t169298, uint32_t(1)); }); });
if (!truthy(w_74500)) {
(void)({ const Value t169299 = G.SLOPES_3070; ({ const Value t169300[] = {get(K_74497, NM(308), SITE(112512)), (w_74500 = construct(global(NM(511), SITE(112513)), nullptr, uint32_t(0)))}; invoke(t169299, NM(328), SITE(112514), t169300, uint32_t(2)); }); });
}
Box* l_74501 = box(({ const Value t169301 = w_74500; ({ const Value t169302[] = {get(i_74498, NM(283), SITE(112515))}; invoke(t169301, NM(325), SITE(112516), t169302, uint32_t(1)); }); }));
if (!truthy(l_74501->v)) {
{
Value g_74504 = Value(array());
{ double e_74506 = (-15.0);
for (; (e_74506 <= 15.0); (e_74506 = (e_74506 + 1.0))) {
(void)({ const Value t169304 = g_74504; ({ const Value t169305[] = {Value(({ Value t169311 = ({ const Value t169306 = get(K_74497, NM(287), SITE(112517)); ({ const Value t169307[] = {({ Value t169308 = get(i_74498, NM(283), SITE(112518)); add(t169308, Value((e_74506 * 100.0))); }), get(i_74498, NM(298), SITE(112519))}; invoke(t169306, NM(6), SITE(112520), t169307, uint32_t(2)); }); }); (num(t169311) - num(({ const Value t169309 = get(K_74497, NM(287), SITE(112521)); ({ const Value t169310[] = {get(i_74498, NM(283), SITE(112522)), get(i_74498, NM(298), SITE(112523))}; invoke(t169309, NM(6), SITE(112524), t169310, uint32_t(2)); }); }))); }))}; invoke(t169304, NM(5), SITE(112525), t169305, uint32_t(1)); }); });
} }
Value k_74505 = ({ const Value t169312[] = {Value((({ Value t169313 = element(g_74504, 30.0); (num(t169313) - num(element(g_74504, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp_24, undefined, t169312, uint32_t(3)); });
(void)({ const Value t169314 = w_74500; ({ const Value t169315[] = {get(i_74498, NM(283), SITE(112526)), (l_74501->v = made(SHAPE(1839), {g_74504, k_74505, ({ const Value t169316 = global(NM(39), SITE(112527)); ({ Arr* t169317 = array(2); t169317->push(Value(0.0)); spread(t169317, ({ const Value t169318 = g_74504; ({ const Value t169319[] = {Value(function(w12381, "", 2, {k_74505}, 2))}; invoke(t169318, NM(41), SITE(112528), t169319, uint32_t(1)); }); })); const Value t169317r = invoke(t169316, NM(412), SITE(112529), t169317->a, uint32_t(t169317->n)); keep(t169317); t169317r; }); })}))}; invoke(t169314, NM(328), SITE(112530), t169315, uint32_t(2)); }); });
}
}
Value low9_74502 = Value(function(w12382, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_74501), 0)}, 2)); Value c0_74503 = get(K_74497, NM(127), SITE(112531));
(void)({ const Value t169320 = c0_74503; invoke(t169320, NM(54), SITE(112532), nullptr, uint32_t(0)); });
(void)({ const Value t169321 = c0_74503; ({ const Value t169322[] = {Value(1.0), Value((-num(get(l_74501->v, NM(88), SITE(112533))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t169325 = ({ Value t169323 = get(l_74501->v, NM(88), SITE(112534)); (num(t169323) * num(get(T4_74499, NM(300), SITE(112535)))); }); (t169325 - ({ Value t169324 = get(l_74501->v, NM(104), SITE(112536)); (num(t169324) * num(get(T4_74499, NM(361), SITE(112537)))); })); }))}; invoke(t169321, NM(1469), SITE(112538), t169322, uint32_t(6)); }); });
(void)({ const Value t169326[] = {K_74497, i_74498, T4_74499, low9_74502}; call(G.line3_3071, undefined, t169326, uint32_t(4)); });
(void)({ const Value t169327 = c0_74503; invoke(t169327, NM(61), SITE(112539), nullptr, uint32_t(0)); });
return undefined;
}
// dam 99194
Value w12395(const Call& c) { Globals& G = *now_; (void)c;     Value K_74608 = c[0]; Value i_74609 = c[1]; Value T4_74610 = c[2]; 
(void)({ const double t169646 = 0.9; set(get(K_74608, NM(127), SITE(112707)), NM(147), Value(t169646), SITE(112708)); t169646; });
Value P14_74611 = ({ const Value t169647[] = {K_74608, get(T4_74610, NM(300), SITE(112709)), add(get(T4_74610, NM(33), SITE(112710)), Value(1.0)), Value((num(get(T4_74610, NM(361), SITE(112711))) * 0.42)), get(T4_74610, NM(92), SITE(112712))}; call(G.pen4_1643, undefined, t169647, uint32_t(5)); }); Value q2_74612 = get(T4_74610, NM(366), SITE(112713));
(void)({ const Value t169648 = P14_74611; ({ const Value t169649[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t169650[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_74612, undefined, t169650, uint32_t(1)); })}; invoke(t169648, NM(129), SITE(112714), t169649, uint32_t(2)); }); });
(void)({ const Value t169651 = P14_74611; ({ const Value t169652[] = {({ const Value t169653 = global(NM(319), SITE(112715)); ({ const Value t169654[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w12396, "", 2, {}, 2))}; invoke(t169653, NM(320), SITE(112716), t169654, uint32_t(2)); }); }), ({ const Value t169655[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_74612, undefined, t169655, uint32_t(1)); }), Value(0.8)}; invoke(t169651, NM(372), SITE(112717), t169652, uint32_t(3)); }); });
(void)({ const Value t169656 = P14_74611; ({ const Value t169657[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t169658[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_74612, undefined, t169658, uint32_t(1)); })}; invoke(t169656, NM(259), SITE(112718), t169657, uint32_t(5)); }); });
for (Walk t169659(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t169659.next();) { Value a2_74615 = t169659.now();
{
(void)({ const Value t169660 = P14_74611; ({ const Value t169661[] = {Value((num(a2_74615) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t169662[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_74612, undefined, t169662, uint32_t(1)); })}; invoke(t169660, NM(259), SITE(112719), t169661, uint32_t(5)); }); });
(void)({ const Value t169663 = P14_74611; ({ const Value t169664[] = {listed({listed({Value((num(a2_74615) - 5.0)), Value(60.0)}), listed({add(a2_74615, Value(5.0)), Value(60.0)}), listed({add(a2_74615, Value(7.0)), Value(0.0)}), listed({Value((num(a2_74615) - 7.0)), Value(0.0)})}), ({ const Value t169665 = K_74608; ({ const Value t169666[] = {({ const Value t169667 = K_74608; ({ const Value t169668[] = {get(i_74609, NM(298), SITE(112720)), ({ const Value t169669 = get(K_74608, NM(97), SITE(112721)); ({ const Value t169670[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t169669, NM(393), SITE(112722), t169670, uint32_t(1)); }); })}; invoke(t169667, NM(408), SITE(112723), t169668, uint32_t(2)); }); }), Value(0.8)}; invoke(t169665, NM(359), SITE(112724), t169666, uint32_t(2)); }); }), Value(false)}; invoke(t169663, NM(129), SITE(112725), t169664, uint32_t(3)); }); });
}
}
{ double e_74616 = 0.0;
for (; (e_74616 < 3.0); (e_74616 = (e_74616 + 1.0))) {
(void)({ const Value t169672 = P14_74611; ({ const Value t169673[] = {Value(((-23.0) + (e_74616 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t169674[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_74612, undefined, t169674, uint32_t(1)); })}; invoke(t169672, NM(259), SITE(112726), t169673, uint32_t(5)); }); });
} }
(void)({ const Value t169675[] = {K_74608, P14_74611, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_74609, NM(296), SITE(112727))}; call(G.steam_1701, undefined, t169675, uint32_t(8)); });
if (less(({ const Value t169676[] = {K_74608}; call(G.eve_1652, undefined, t169676, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_74617 = 0.0;
for (; (e_74617 < 9.0); (e_74617 = (e_74617 + 1.0))) {
(void)({ const Value t169678 = T4_74610; ({ const Value t169679[] = {({ const Value t169680 = P14_74611; ({ const Value t169681[] = {Value(((-110.0) + (e_74617 * 27.0)))}; invoke(t169680, NM(300), SITE(112728), t169681, uint32_t(1)); }); }), ({ const Value t169682 = P14_74611; ({ const Value t169683[] = {Value(75.0)}; invoke(t169682, NM(367), SITE(112729), t169683, uint32_t(1)); }); }), Value(1.4)}; invoke(t169678, NM(351), SITE(112730), t169679, uint32_t(3)); }); });
} }
}
return undefined;
}
// bump 100164
Value w12486(const Call& c) { (void)c;     Value t_75259 = c[0]; Value m3_75260 = c[1]; Value w_75261 = c[2]; 
return Value(std::exp(({ double t171452 = (-Jpow((Jmod(((num(t_75259) - num(m3_75260)) + 36.0), 24.0) - 12.0), 2.0)); (t171452 / ((2.0 * num(w_75261)) * num(w_75261))); })));
}
// surfers 100873
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value K_75761 = c[0]; Value q2_75762 = c[1]; Value T4_75763 = c[2]; 
(void)({ const Value t173042[] = {K_75761, get(q2_75762, NM(283), SITE(114586)), get(q2_75762, NM(298), SITE(114587)), get(q2_75762, NM(302), SITE(114588)), Value(40.0), Value(1.1), Value(object()), Value(function(w12562, "", 3, {K_75761, q2_75762, T4_75763}, 2))}; call(G.goes_3057, undefined, t173042, uint32_t(8)); });
return undefined;
}
// B7 101381
Value w12616(const Call& c) { (void)c;     Value w_76077 = c[0]; Value d_76078 = c[1]; Value h4_76079 = c[2]; Value m3_76080 = restArgs(c, 3); 
return made(SHAPE(1475), {listed({w_76077, d_76078, h4_76079}), m3_76080});
}
// lake3 101609
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value X_76165 = c[0]; Value z_76166 = c[1]; Value base9_76167 = c[2]; Value k_76168 = c[3]; Value sd_76169 = c[4]; 
Value n3_76170 = ({ const Value t173957[] = {sd_76169, k_76168, X_76165, Value(((num(z_76166) * 0.42) + 230.0)), Value(((num(z_76166) * 0.15) + 70.0)), Value(((num(z_76166) * 0.05) + 22.0))}; call(G.N34_3140, undefined, t173957, uint32_t(6)); }); double S37_76171 = (84.0 + (16.0 * num(({ const Value t173958[] = {sd_76169, Value(620.0), Value((num(X_76165) / 700.0))}; call(G.noise_29, undefined, t173958, uint32_t(3)); }))));
if (less(z_76166, Value(S37_76171), 0)) {
return ({ Value t173961 = ({ const Value t173959[] = {Value((num(base9_76167) - 0.6)), Value(0.7), ({ const Value t173960[] = {z_76166, Value(66.0), Value((S37_76171 + 4.0))}; call(G.ease_27, undefined, t173960, uint32_t(3)); })}; call(G.mix_25, undefined, t173959, uint32_t(3)); }); add(t173961, Value((0.2 * num(n3_76170)))); });
}
if (less(z_76166, Value(1500.0), 0)) {
{
double cape2_76172 = (less(z_76166, Value(400.0), 1) ? (num(({ const Value t173962[] = {sd_76169, add(k_76168, Value(200.0)), Value((num(X_76165) / ((num(z_76166) * 0.5) + 420.0)))}; call(G.noise_29, undefined, t173962, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_76172 > 0.0) ? (((1.0 - std::exp(((-cape2_76172) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_76170)))) : (-8.0)));
}
}
return Value(({ double t173965 = (14.0 + ({ double t173964 = (less(z_76166, Value(3000.0), 1) ? 150.0 : 90.0); (t173964 * num(({ const Value t173963[] = {sd_76169, add(k_76168, Value(100.0)), X_76165, Value(((num(z_76166) * 0.3) + 300.0))}; call(G.ribs2_3142, undefined, t173963, uint32_t(4)); }))); })); (t173965 + (less(z_76166, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// sheet5 103031
Value w12730(const Call& c) { (void)c;     Value w_76509 = c[0]; Value h4_76510 = c[1]; 
Value k_76511 = ({ const Value t174743 = global(NM(30), SITE(115728)); ({ const Value t174744[] = {TX(453)}; invoke(t174743, NM(721), SITE(115729), t174744, uint32_t(1)); }); });
(void)({ const Value t174745 = w_76509; set(k_76511, NM(51), t174745, SITE(115730)); t174745; });
(void)({ const Value t174746 = h4_76510; set(k_76511, NM(481), t174746, SITE(115731)); t174746; });
return ({ const Value t174747 = k_76511; ({ const Value t174748[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t174747, NM(722), SITE(115732), t174748, uint32_t(2)); }); });
}
// function 103770
Value w12742(const Call& c) { (void)c;   const double cr_76541 = num(c.fn->held_()[0]); const Value x02_76544 = c.fn->held_()[1]; const double sr_76542 = num(c.fn->held_()[2]);  Value v_76550 = c[0]; Value i_76551 = c[1]; 
return Value(({ double t174793 = (num(v_76550) * cr_76541); (t174793 - (num(element(x02_76544, i_76551)) * sr_76542)); }));
}
// nose 105281
Value w12860(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76876 = c[0]; 
(void)({ Value t176282 = ({ const Value t176281[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3203, undefined, t176281, uint32_t(4)); }); f4053(P14_76876, t176282, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t176283 = P14_76876; ({ const Value t176284[] = {TX(1738), ({ const Value t176285[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3203, undefined, t176285, uint32_t(4)); })}; invoke(t176283, NM(383), SITE(116171), t176284, uint32_t(2)); }); });
Value d_76877 = ({ const Value t176286[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t176286, uint32_t(7)); });
(void)({ const Value t176287[] = {P14_76876, d_76877, Value(74.0), Value(94.0)}; call(G.hole2_3229, undefined, t176287, uint32_t(4)); });
(void)({ const Value t176288[] = {P14_76876, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1434), Value(0.85), Value(2.0)}; call(G.slats_3228, undefined, t176288, uint32_t(9)); });
(void)({ const Value t176289[] = {P14_76876, ({ const Value t176290[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_3206, undefined, t176290, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3229, undefined, t176289, uint32_t(4)); });
(void)({ const Value t176291 = P14_76876; ({ const Value t176292[] = {({ const Value t176293[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3205, undefined, t176293, uint32_t(4)); }), TX(1435)}; invoke(t176291, NM(343), SITE(116172), t176292, uint32_t(2)); }); });
(void)f4065(P14_76876, 72.0, 52.0, 4.0);
return undefined;
}
// deck2 106051
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77008 = c[0]; Value y_77009 = c[1]; Value t177132 = c[2]; if (t177132.undef()) t177132 = Value(120.0); Value w_77010 = t177132; Value t177133 = c[3]; if (t177133.undef()) t177133 = TX(2304); Value col_77011 = t177133; 
Value d_77012 = ({ const Value t177134[] = {Value((-num(w_77010))), y_77009, w_77010, add(y_77009, Value(13.0)), Value(1.5)}; call(G.bx_3204, undefined, t177134, uint32_t(5)); });
(void)({ const Value t177135 = P14_77008; ({ const Value t177136[] = {d_77012, col_77011}; invoke(t177135, NM(101), SITE(116404), t177136, uint32_t(2)); }); });
(void)({ const Value t177137 = P14_77008; ({ const Value t177138[] = {d_77012, y_77009, add(y_77009, Value(13.0)), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.7), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t177137, NM(362), SITE(116405), t177138, uint32_t(4)); }); });
return undefined;
}
// nose 107148
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77221 = c[0]; 
(void)({ const Value t178198 = P14_77221; ({ const Value t178199[] = {({ const Value t178200[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3204, undefined, t178200, uint32_t(5)); }), TX(1618)}; invoke(t178198, NM(343), SITE(116736), t178199, uint32_t(2)); }); });
(void)({ const Value t178201[] = {P14_77221, Value(60.0), Value(60.0)}; call(G.drawbar_3300, undefined, t178201, uint32_t(3)); });
return undefined;
}
// lid 108615
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77502 = c[0]; 
(void)({ const Value t180001 = P14_77502; ({ const Value t180002[] = {({ const Value t180003[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3204, undefined, t180003, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t180001, NM(101), SITE(117326), t180002, uint32_t(3)); }); });
return undefined;
}
// n2 108788
Value w13132(const Call& c) { (void)c;     Value v_77531 = c[0]; 
return Value((Jround((num(v_77531) * 100.0)) / 100.0));
}
// draw 108992
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77598 = c[0]; 
(void)({ const Value t180544 = P14_77598; ({ const Value t180545[] = {({ const Value t180546[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3336, undefined, t180546, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t180544, NM(330), SITE(117507), t180545, uint32_t(4)); }); });
(void)({ const Value t180547 = P14_77598; ({ const Value t180548[] = {({ const Value t180549[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3336, undefined, t180549, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t180547, NM(330), SITE(117508), t180548, uint32_t(4)); }); });
(void)({ const Value t180550 = P14_77598; ({ const Value t180551[] = {({ const Value t180552[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3336, undefined, t180552, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t180550, NM(330), SITE(117509), t180551, uint32_t(4)); }); });
(void)({ const Value t180553 = P14_77598; ({ const Value t180554[] = {({ const Value t180555[] = {TX(8454)}; call(G.s_3333, undefined, t180555, uint32_t(1)); }), TX(2304)}; invoke(t180553, NM(343), SITE(117510), t180554, uint32_t(2)); }); });
(void)({ const Value t180556 = P14_77598; ({ const Value t180557[] = {({ const Value t180558[] = {TX(8455)}; call(G.s_3333, undefined, t180558, uint32_t(1)); }), TX(2336)}; invoke(t180556, NM(343), SITE(117511), t180557, uint32_t(2)); }); });
(void)({ const Value t180559 = P14_77598; ({ const Value t180560[] = {({ const Value t180561[] = {TX(8456)}; call(G.s_3333, undefined, t180561, uint32_t(1)); }), TX(1435)}; invoke(t180559, NM(343), SITE(117512), t180560, uint32_t(2)); }); });
(void)({ const Value t180562 = P14_77598; ({ const Value t180563[] = {({ const Value t180564[] = {TX(8457)}; call(G.s_3333, undefined, t180564, uint32_t(1)); }), TX(2336)}; invoke(t180562, NM(101), SITE(117513), t180563, uint32_t(2)); }); });
(void)({ const Value t180565 = P14_77598; ({ const Value t180566[] = {({ const Value t180567[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3336, undefined, t180567, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t180565, NM(101), SITE(117514), t180566, uint32_t(2)); }); });
(void)({ const Value t180568 = P14_77598; ({ const Value t180569[] = {({ const Value t180570[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3336, undefined, t180570, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t180568, NM(330), SITE(117515), t180569, uint32_t(4)); }); });
(void)({ const Value t180571 = P14_77598; ({ const Value t180572[] = {({ const Value t180573[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3336, undefined, t180573, uint32_t(3)); }), Value(0.8), TX(1434), Value(0.95)}; invoke(t180571, NM(330), SITE(117516), t180572, uint32_t(4)); }); });
(void)({ const Value t180574 = P14_77598; ({ const Value t180575[] = {({ const Value t180576[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3336, undefined, t180576, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t180574, NM(362), SITE(117517), t180575, uint32_t(4)); }); });
return undefined;
}
// dash 109959
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77825 = c[0]; 
(void)({ const Value t182600 = P14_77825; ({ const Value t182601[] = {({ const Value t182602[] = {TX(8909)}; call(G.s_3333, undefined, t182602, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t182600, NM(101), SITE(118208), t182601, uint32_t(2)); }); });
(void)({ const Value t182603 = P14_77825; ({ const Value t182604[] = {({ const Value t182605[] = {TX(8910)}; call(G.s_3333, undefined, t182605, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t182603, NM(362), SITE(118209), t182604, uint32_t(4)); }); });
Value H5_77826 = ({ const Value t182606[] = {TX(8911)}; call(G.s_3333, undefined, t182606, uint32_t(1)); });
(void)({ const Value t182607 = P14_77825; ({ const Value t182608[] = {H5_77826, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t182607, NM(101), SITE(118210), t182608, uint32_t(2)); }); });
(void)({ const Value t182609 = P14_77825; ({ const Value t182610[] = {H5_77826, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t182609, NM(362), SITE(118211), t182610, uint32_t(4)); }); });
Value I2_77827 = ({ const Value t182611[] = {TX(8912)}; call(G.s_3333, undefined, t182611, uint32_t(1)); });
(void)({ const Value t182612 = P14_77825; ({ const Value t182613[] = {I2_77827, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t182612, NM(101), SITE(118212), t182613, uint32_t(2)); }); });
(void)({ const Value t182614 = P14_77825; ({ const Value t182615[] = {I2_77827, Value(0.4), TX(1435), Value(0.8)}; invoke(t182614, NM(330), SITE(118213), t182615, uint32_t(4)); }); });
(void)({ const Value t182616 = P14_77825; ({ const Value t182617[] = {({ const Value t182618[] = {TX(8913)}; call(G.s_3333, undefined, t182618, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t182616, NM(101), SITE(118214), t182617, uint32_t(3)); }); });
(void)({ const Value t182619 = P14_77825; ({ const Value t182620[] = {({ const Value t182621[] = {TX(8914)}; call(G.s_3333, undefined, t182621, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t182619, NM(101), SITE(118215), t182620, uint32_t(3)); }); });
(void)({ const Value t182622 = P14_77825; ({ const Value t182623[] = {({ const Value t182624[] = {TX(8915)}; call(G.s_3333, undefined, t182624, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t182622, NM(101), SITE(118216), t182623, uint32_t(2)); }); });
(void)({ const Value t182625 = P14_77825; ({ const Value t182626[] = {({ const Value t182627[] = {TX(8916)}; call(G.s_3333, undefined, t182627, uint32_t(1)); }), TX(1435)}; invoke(t182625, NM(101), SITE(118217), t182626, uint32_t(2)); }); });
{ double i_77828 = 0.0;
for (; (i_77828 < 5.0); (i_77828 = (i_77828 + 1.0))) {
(void)({ const Value t182629 = P14_77825; ({ const Value t182630[] = {({ const Value t182631[] = {Value(((-46.6) + (i_77828 * 1.5))), Value(((-23.4) + (i_77828 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box4_3337, undefined, t182631, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t182629, NM(101), SITE(118218), t182630, uint32_t(3)); }); });
} }
(void)({ const Value t182632 = P14_77825; ({ const Value t182633[] = {({ const Value t182634[] = {TX(8917)}; call(G.s_3333, undefined, t182634, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t182632, NM(101), SITE(118219), t182633, uint32_t(2)); }); });
(void)({ const Value t182635 = P14_77825; ({ const Value t182636[] = {({ const Value t182637[] = {TX(8918)}; call(G.s_3333, undefined, t182637, uint32_t(1)); }), TX(1435)}; invoke(t182635, NM(101), SITE(118220), t182636, uint32_t(2)); }); });
(void)({ const Value t182638 = P14_77825; ({ const Value t182639[] = {({ const Value t182640[] = {TX(8919)}; call(G.s_3333, undefined, t182640, uint32_t(1)); }), TX(1435)}; invoke(t182638, NM(101), SITE(118221), t182639, uint32_t(2)); }); });
for (Walk t182641(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t182641.next();) { const Value t182642 = listOf(t182641.now()); Value x_77829 = element(t182642, 0.0); Value y_77830 = element(t182642, 1.0); Value q2_77831 = element(t182642, 2.0);
{
(void)({ const Value t182643 = P14_77825; ({ const Value t182644[] = {({ const Value t182645[] = {x_77829, y_77830, Value(7.1)}; call(G.ring3_3336, undefined, t182645, uint32_t(3)); }), TX(1435)}; invoke(t182643, NM(101), SITE(118222), t182644, uint32_t(2)); }); });
(void)({ const Value t182646 = P14_77825; ({ const Value t182647[] = {({ const Value t182648[] = {x_77829, y_77830, Value(6.8)}; call(G.ring3_3336, undefined, t182648, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t182646, NM(330), SITE(118223), t182647, uint32_t(4)); }); });
(void)({ const Value t182649 = P14_77825; ({ const Value t182650[] = {({ const Value t182651[] = {x_77829, y_77830, Value(4.1)}; call(G.ring3_3336, undefined, t182651, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t182649, NM(330), SITE(118224), t182650, uint32_t(4)); }); });
{ double i_77832 = 0.0;
for (; (i_77832 < 3.0); (i_77832 = (i_77832 + 1.0))) {
{
Value v_77833 = add(q2_77831, Value((i_77832 * 2.094)));
(void)({ const Value t182653 = P14_77825; ({ const Value t182654[] = {glue({TX(2295), x_77829, TX(25), y_77830, TX(2296), add(x_77829, Value((std::cos(num(v_77833)) * 6.4))), TX(25), add(y_77830, Value((std::sin(num(v_77833)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t182653, NM(330), SITE(118225), t182654, uint32_t(4)); }); });
}
} }
(void)({ const Value t182655 = P14_77825; ({ const Value t182656[] = {({ const Value t182657[] = {x_77829, y_77830, Value(1.7)}; call(G.ring3_3336, undefined, t182657, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t182655, NM(101), SITE(118226), t182656, uint32_t(2)); }); });
}
}
{ double i_77834 = 0.0;
for (; (i_77834 < 4.0); (i_77834 = (i_77834 + 1.0))) {
(void)({ const Value t182659 = P14_77825; ({ const Value t182660[] = {({ const Value t182661[] = {Value(((-61.6) + (i_77834 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box4_3337, undefined, t182661, uint32_t(5)); }), TX(1435)}; invoke(t182659, NM(101), SITE(118227), t182660, uint32_t(2)); }); });
} }
(void)({ const Value t182662 = P14_77825; ({ const Value t182663[] = {({ const Value t182664[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box4_3337, undefined, t182664, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t182662, NM(330), SITE(118228), t182663, uint32_t(4)); }); });
for (Walk t182665(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t182665.next();) { const Value t182666 = listOf(t182665.now()); Value x_77835 = element(t182666, 0.0); Value y_77836 = element(t182666, 1.0);
{
(void)({ const Value t182667 = P14_77825; ({ const Value t182668[] = {({ const Value t182669[] = {x_77835, y_77836, Value(4.0)}; call(G.ring3_3336, undefined, t182669, uint32_t(3)); }), TX(1435)}; invoke(t182667, NM(101), SITE(118229), t182668, uint32_t(2)); }); });
(void)({ const Value t182670 = P14_77825; ({ const Value t182671[] = {({ const Value t182672[] = {x_77835, y_77836, Value(3.7)}; call(G.ring3_3336, undefined, t182672, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t182670, NM(330), SITE(118230), t182671, uint32_t(4)); }); });
}
}
(void)({ const Value t182673 = P14_77825; ({ const Value t182674[] = {({ const Value t182675[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box4_3337, undefined, t182675, uint32_t(5)); }), TX(1435)}; invoke(t182673, NM(101), SITE(118231), t182674, uint32_t(2)); }); });
(void)({ const Value t182676 = P14_77825; ({ const Value t182677[] = {({ const Value t182678[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3336, undefined, t182678, uint32_t(3)); }), TX(1435)}; invoke(t182676, NM(101), SITE(118232), t182677, uint32_t(2)); }); });
(void)({ const Value t182679 = P14_77825; ({ const Value t182680[] = {({ const Value t182681[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3336, undefined, t182681, uint32_t(3)); }), TX(1435)}; invoke(t182679, NM(101), SITE(118233), t182680, uint32_t(2)); }); });
(void)({ const Value t182682 = P14_77825; ({ const Value t182683[] = {({ const Value t182684[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3336, undefined, t182684, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t182682, NM(330), SITE(118234), t182683, uint32_t(4)); }); });
(void)({ const Value t182685 = P14_77825; ({ const Value t182686[] = {({ const Value t182687[] = {TX(8920)}; call(G.s_3333, undefined, t182687, uint32_t(1)); }), TX(1435)}; invoke(t182685, NM(101), SITE(118235), t182686, uint32_t(2)); }); });
{ double q2_77837 = 0.0;
for (; (q2_77837 < 4.0); (q2_77837 = (q2_77837 + 1.0))) {
(void)({ const Value t182689 = P14_77825; ({ const Value t182690[] = {glue({TX(2295), Value(((-78.6) - (q2_77837 * 0.5))), TX(25), Value(((-30.4) - (q2_77837 * 1.9))), TX(2296), Value(((-83.8) - (q2_77837 * 0.1))), TX(25), Value(((-30.9) - (q2_77837 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t182689, NM(330), SITE(118236), t182690, uint32_t(4)); }); });
} }
(void)({ const Value t182691 = P14_77825; ({ const Value t182692[] = {({ const Value t182693[] = {TX(8921)}; call(G.s_3333, undefined, t182693, uint32_t(1)); }), Value(0.45), TX(1435), Value(0.8)}; invoke(t182691, NM(330), SITE(118237), t182692, uint32_t(4)); }); });
(void)({ const Value t182694 = P14_77825; ({ const Value t182695[] = {({ const Value t182696[] = {TX(8922)}; call(G.s_3333, undefined, t182696, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t182694, NM(330), SITE(118238), t182695, uint32_t(4)); }); });
(void)({ const Value t182697 = P14_77825; ({ const Value t182698[] = {({ const Value t182699[] = {TX(8923)}; call(G.s_3333, undefined, t182699, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t182697, NM(101), SITE(118239), t182698, uint32_t(2)); }); });
(void)({ const Value t182700 = P14_77825; ({ const Value t182701[] = {({ const Value t182702[] = {TX(8924)}; call(G.s_3333, undefined, t182702, uint32_t(1)); }), TX(1435)}; invoke(t182700, NM(101), SITE(118240), t182701, uint32_t(2)); }); });
(void)({ const Value t182703 = P14_77825; ({ const Value t182704[] = {({ const Value t182705[] = {TX(8925)}; call(G.s_3333, undefined, t182705, uint32_t(1)); }), TX(1435)}; invoke(t182703, NM(101), SITE(118241), t182704, uint32_t(2)); }); });
(void)({ const Value t182706 = P14_77825; ({ const Value t182707[] = {({ const Value t182708[] = {TX(8926)}; call(G.s_3333, undefined, t182708, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t182706, NM(101), SITE(118242), t182707, uint32_t(2)); }); });
return undefined;
}
// front 112834
Value w13305(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78555 = c[0]; 
(void)({ const Value t188514 = P14_78555; ({ const Value t188515[] = {({ const Value t188516[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box5_3363, undefined, t188516, uint32_t(5)); }), TX(1435)}; invoke(t188514, NM(343), SITE(120206), t188515, uint32_t(2)); }); });
(void)({ const Value t188517 = P14_78555; ({ const Value t188518[] = {TX(9977), Value(0.4), TX(1434), Value(0.6)}; invoke(t188517, NM(1710), SITE(120207), t188518, uint32_t(4)); }); });
(void)({ const Value t188519 = P14_78555; ({ const Value t188520[] = {({ const Value t188521[] = {TX(9978)}; call(G.shut_3360, undefined, t188521, uint32_t(1)); }), TX(1434)}; invoke(t188519, NM(101), SITE(120208), t188520, uint32_t(2)); }); });
(void)({ const Value t188522 = P14_78555; ({ const Value t188523[] = {({ const Value t188524[] = {TX(9978)}; call(G.shut_3360, undefined, t188524, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t188522, NM(362), SITE(120209), t188523, uint32_t(4)); }); });
(void)({ const Value t188525 = P14_78555; ({ const Value t188526[] = {({ const Value t188527[] = {TX(9979)}; call(G.half2_3358, undefined, t188527, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t188525, NM(101), SITE(120210), t188526, uint32_t(2)); }); });
(void)({ const Value t188528 = P14_78555; ({ const Value t188529[] = {({ const Value t188530[] = {TX(9980)}; call(G.shut_3360, undefined, t188530, uint32_t(1)); }), TX(1434)}; invoke(t188528, NM(101), SITE(120211), t188529, uint32_t(2)); }); });
(void)({ const Value t188531 = P14_78555; ({ const Value t188532[] = {({ const Value t188533[] = {TX(9980)}; call(G.shut_3360, undefined, t188533, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t188531, NM(362), SITE(120212), t188532, uint32_t(4)); }); });
(void)({ const Value t188534[] = {P14_78555, ({ const Value t188535[] = {TX(9981)}; call(G.half2_3358, undefined, t188535, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3378, undefined, t188534, uint32_t(4)); });
(void)({ const Value t188536 = P14_78555; ({ const Value t188537[] = {TX(9982), Value(0.5), TX(1435), Value(0.6)}; invoke(t188536, NM(330), SITE(120213), t188537, uint32_t(4)); }); });
(void)({ const Value t188538[] = {P14_78555, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3377, undefined, t188538, uint32_t(2)); });
(void)({ const Value t188539[] = {P14_78555, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t188539, uint32_t(3)); });
(void)({ const Value t188540[] = {P14_78555, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3377, undefined, t188540, uint32_t(2)); });
(void)({ const Value t188541[] = {P14_78555, Value(143.0), Value(1.0)}; call(G.hat2_3380, undefined, t188541, uint32_t(3)); });
{ double y_78559 = 46.0;
for (; (y_78559 < 68.0); (void)(y_78559 = (y_78559 + 2.4))) {
(void)({ const Value t188543 = P14_78555; ({ const Value t188544[] = {glue({TX(9983), ({ const Value t188545[] = {Value(y_78559)}; call(G.R_3354, undefined, t188545, uint32_t(1)); }), TX(9984)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t188543, NM(330), SITE(120214), t188544, uint32_t(4)); }); });
} }
(void)({ const Value t188546 = P14_78555; ({ const Value t188547[] = {({ const Value t188548[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box5_3363, undefined, t188548, uint32_t(5)); }), TX(1434)}; invoke(t188546, NM(101), SITE(120215), t188547, uint32_t(2)); }); });
(void)({ const Value t188549 = P14_78555; ({ const Value t188550[] = {({ const Value t188551[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box5_3363, undefined, t188551, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t188549, NM(362), SITE(120216), t188550, uint32_t(4)); }); });
(void)({ const Value t188552 = P14_78555; ({ const Value t188553[] = {TX(9985), Value(2.4), TX(1435), Value(1.0)}; invoke(t188552, NM(1710), SITE(120217), t188553, uint32_t(4)); }); });
Value t_78556 = ({ const Value t188554[] = {TX(9986)}; call(G.half2_3358, undefined, t188554, uint32_t(1)); });
(void)({ const Value t188555 = P14_78555; ({ const Value t188556[] = {t_78556}; invoke(t188555, NM(101), SITE(120218), t188556, uint32_t(1)); }); });
(void)({ const Value t188557 = P14_78555; ({ const Value t188558[] = {t_78556, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.5), TX(1457), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.8)})})}; invoke(t188557, NM(362), SITE(120219), t188558, uint32_t(4)); }); });
(void)({ const Value t188559 = P14_78555; ({ const Value t188560[] = {t_78556, Value(0.4), TX(2299), Value(0.7)}; invoke(t188559, NM(330), SITE(120220), t188560, uint32_t(4)); }); });
(void)({ const Value t188561[] = {P14_78555, ({ const Value t188562[] = {TX(9987)}; call(G.run4_3361, undefined, t188562, uint32_t(1)); }), Value(2.5), TX(1434)}; call(G.tube6_3385, undefined, t188561, uint32_t(4)); });
(void)({ const Value t188563 = P14_78555; ({ const Value t188564[] = {TX(9955), Value(0.9), TX(1434), Value(1.0)}; invoke(t188563, NM(1710), SITE(120221), t188564, uint32_t(4)); }); });
(void)({ const Value t188565 = P14_78555; ({ const Value t188566[] = {({ const Value t188567[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3362, undefined, t188567, uint32_t(4)); }), TX(1434)}; invoke(t188565, NM(343), SITE(120222), t188566, uint32_t(2)); }); });
(void)({ const Value t188568 = P14_78555; ({ const Value t188569[] = {({ const Value t188570[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3362, undefined, t188570, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t188568, NM(1711), SITE(120223), t188569, uint32_t(4)); }); });
(void)({ const Value t188571[] = {P14_78555, TX(9988), Value(3.8), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t188571, uint32_t(5)); });
(void)({ const Value t188572[] = {P14_78555, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t188572, uint32_t(3)); });
(void)({ const Value t188573[] = {P14_78555, Value(32.0), Value(13.0)}; call(G.tread_3384, undefined, t188573, uint32_t(3)); });
(void)({ const Value t188574 = P14_78555; ({ const Value t188575[] = {TX(9989), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t188574, NM(1710), SITE(120224), t188575, uint32_t(4)); }); });
Value g_78557 = ({ const Value t188576[] = {TX(9990)}; call(G.half2_3358, undefined, t188576, uint32_t(1)); });
(void)({ const Value t188577 = P14_78555; ({ const Value t188578[] = {({ const Value t188579[] = {TX(9991)}; call(G.shut_3360, undefined, t188579, uint32_t(1)); }), TX(1427)}; invoke(t188577, NM(343), SITE(120225), t188578, uint32_t(2)); }); });
(void)({ const Value t188580 = P14_78555; ({ const Value t188581[] = {g_78557}; invoke(t188580, NM(101), SITE(120226), t188581, uint32_t(1)); }); });
(void)({ const Value t188582 = P14_78555; ({ const Value t188583[] = {g_78557, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.9)})})}; invoke(t188582, NM(362), SITE(120227), t188583, uint32_t(4)); }); });
(void)({ const Value t188584 = P14_78555; ({ const Value t188585[] = {g_78557, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.25), TX(1648), Value(0.0)}), listed({Value(0.45), TX(1368), Value(0.4)}), listed({Value(0.6), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t188584, NM(1709), SITE(120228), t188585, uint32_t(4)); }); });
(void)({ const Value t188586 = P14_78555; ({ const Value t188587[] = {g_78557, Value(0.4), TX(2299), Value(0.8)}; invoke(t188586, NM(330), SITE(120229), t188587, uint32_t(4)); }); });
(void)({ const Value t188588 = P14_78555; ({ const Value t188589[] = {({ const Value t188590[] = {TX(9992)}; call(G.run4_3361, undefined, t188590, uint32_t(1)); }), Value(0.8), TX(1434), Value(1.0)}; invoke(t188588, NM(1710), SITE(120230), t188589, uint32_t(4)); }); });
for (Walk t188591(listed({listed({TX(9993), Value(5.0)}), listed({TX(9994), Value(6.8)})})); t188591.next();) { const Value t188592 = listOf(t188591.now()); Value d_78560 = element(t188592, 0.0); Value w_78561 = element(t188592, 1.0);
{
(void)({ const Value t188593 = P14_78555; ({ const Value t188594[] = {d_78560, add(w_78561, Value(0.5)), TX(1435), Value(0.6)}; invoke(t188593, NM(1710), SITE(120231), t188594, uint32_t(4)); }); });
(void)({ const Value t188595 = P14_78555; ({ const Value t188596[] = {d_78560, w_78561, TX(2317), Value(1.0)}; invoke(t188595, NM(1710), SITE(120232), t188596, uint32_t(4)); }); });
(void)({ const Value t188597 = P14_78555; ({ const Value t188598[] = {d_78560, Value((num(w_78561) * 0.5)), TX(1434), Value(1.0)}; invoke(t188597, NM(1710), SITE(120233), t188598, uint32_t(4)); }); });
(void)({ const Value t188599 = P14_78555; ({ const Value t188600[] = {d_78560, Value((num(w_78561) * 0.16)), TX(1578), Value(0.8)}; invoke(t188599, NM(1710), SITE(120234), t188600, uint32_t(4)); }); });
}
}
(void)({ const Value t188601 = P14_78555; ({ const Value t188602[] = {({ const Value t188603[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3362, undefined, t188603, uint32_t(3)); }), TX(1434)}; invoke(t188601, NM(343), SITE(120235), t188602, uint32_t(2)); }); });
(void)({ const Value t188604 = P14_78555; ({ const Value t188605[] = {({ const Value t188606[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3362, undefined, t188606, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t188604, NM(1710), SITE(120236), t188605, uint32_t(4)); }); });
(void)({ const Value t188607 = P14_78555; ({ const Value t188608[] = {({ const Value t188609[] = {TX(9995)}; call(G.run4_3361, undefined, t188609, uint32_t(1)); }), Value(1.8), TX(1434), Value(1.0)}; invoke(t188607, NM(1710), SITE(120237), t188608, uint32_t(4)); }); });

(void)f13306(18.4, 83.4, 6.2, TX(8019), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_78555);
(void)f13306(25.6, 77.6, 3.6, TX(1738), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_78555);
(void)({ const Value t188610 = P14_78555; ({ const Value t188611[] = {({ const Value t188612[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3362, undefined, t188612, uint32_t(3)); }), TX(1434)}; invoke(t188610, NM(101), SITE(120238), t188611, uint32_t(2)); }); });
(void)({ const Value t188613 = P14_78555; ({ const Value t188614[] = {({ const Value t188615[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3362, undefined, t188615, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t188613, NM(362), SITE(120239), t188614, uint32_t(4)); }); });
(void)({ const Value t188616 = P14_78555; ({ const Value t188617[] = {({ const Value t188618[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3362, undefined, t188618, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t188616, NM(330), SITE(120240), t188617, uint32_t(4)); }); });
(void)({ const Value t188619 = P14_78555; ({ const Value t188620[] = {TX(318), glue({TX(9996)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t188619, NM(383), SITE(120241), t188620, uint32_t(3)); }); });
(void)({ const Value t188621 = P14_78555; ({ const Value t188622[] = {({ const Value t188623[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3362, undefined, t188623, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t188621, NM(362), SITE(120242), t188622, uint32_t(4)); }); });
for (Walk t188624(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t188624.next();) { Value x_78568 = t188624.now();
(void)({ const Value t188625 = P14_78555; ({ const Value t188626[] = {glue({TX(2295), x_78568, TX(25), ({ const Value t188627[] = {Value((93.4 - std::sqrt((74.0 - (num(x_78568) * num(x_78568))))))}; call(G.R_3354, undefined, t188627, uint32_t(1)); }), TX(8790), ({ const Value t188628[] = {Value((93.4 + std::sqrt((74.0 - (num(x_78568) * num(x_78568))))))}; call(G.R_3354, undefined, t188628, uint32_t(1)); })}), Value(0.25), TX(2304), Value(0.4)}; invoke(t188625, NM(330), SITE(120243), t188626, uint32_t(4)); }); });
}
return undefined;
}
// dash 113061
Value w13313(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78598 = c[0]; 
(void)({ const Value t188940 = P14_78598; ({ const Value t188941[] = {({ const Value t188942[] = {TX(10056)}; call(G.run4_3361, undefined, t188942, uint32_t(1)); }), Value(2.0), TX(1435), Value(1.0)}; invoke(t188940, NM(1710), SITE(120345), t188941, uint32_t(4)); }); });
Value m3_78599 = ({ const Value t188943[] = {TX(10057)}; call(G.shut_3360, undefined, t188943, uint32_t(1)); });
(void)({ const Value t188944 = P14_78598; ({ const Value t188945[] = {m3_78599, TX(1435)}; invoke(t188944, NM(343), SITE(120346), t188945, uint32_t(2)); }); });
(void)({ const Value t188946 = P14_78598; ({ const Value t188947[] = {({ const Value t188948[] = {TX(10058)}; call(G.shut_3360, undefined, t188948, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t188946, NM(1711), SITE(120347), t188947, uint32_t(4)); }); });
(void)({ const Value t188949 = P14_78598; ({ const Value t188950[] = {({ const Value t188951[] = {TX(10059)}; call(G.shut_3360, undefined, t188951, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t188949, NM(343), SITE(120348), t188950, uint32_t(2)); }); });
Value w_78600 = ({ const Value t188952[] = {TX(10060)}; call(G.shut_3360, undefined, t188952, uint32_t(1)); });
(void)({ const Value t188953 = P14_78598; ({ const Value t188954[] = {w_78600}; invoke(t188953, NM(343), SITE(120349), t188954, uint32_t(1)); }); });
(void)({ const Value t188955 = P14_78598; ({ const Value t188956[] = {w_78600, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.6), TX(1648), Value(0.15)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t188955, NM(1711), SITE(120350), t188956, uint32_t(4)); }); });
(void)({ const Value t188957 = P14_78598; ({ const Value t188958[] = {w_78600, Value(0.45), TX(2299), Value(0.7)}; invoke(t188957, NM(1710), SITE(120351), t188958, uint32_t(4)); }); });
Value h4_78601 = ({ const Value t188959[] = {TX(10061)}; call(G.half2_3358, undefined, t188959, uint32_t(1)); });
(void)({ const Value t188960 = P14_78598; ({ const Value t188961[] = {h4_78601, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188960, NM(101), SITE(120352), t188961, uint32_t(2)); }); });
(void)({ const Value t188962 = P14_78598; ({ const Value t188963[] = {h4_78601, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.8), TX(1578), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t188962, NM(362), SITE(120353), t188963, uint32_t(4)); }); });
(void)({ const Value t188964 = P14_78598; ({ const Value t188965[] = {h4_78601, Value(0.4), TX(1435), Value(0.8)}; invoke(t188964, NM(330), SITE(120354), t188965, uint32_t(4)); }); });
(void)({ const Value t188966 = P14_78598; ({ const Value t188967[] = {({ const Value t188968[] = {TX(10062)}; call(G.half2_3358, undefined, t188968, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t188966, NM(101), SITE(120355), t188967, uint32_t(2)); }); });
for (Walk t188969(listed({listed({Value(14.6), Value((-21.0)), TX(2336)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1437)}), listed({Value((-15.6)), Value((-25.0)), TX(1437)})})); t188969.next();) { const Value t188970 = listOf(t188969.now()); Value x_78604 = element(t188970, 0.0); Value y2_78605 = element(t188970, 1.0); Value q2_78606 = element(t188970, 2.0);
(void)({ const Value t188971 = P14_78598; ({ const Value t188972[] = {({ const Value t188973[] = {x_78604, y2_78605, Value(0.8)}; call(G.ov2_3362, undefined, t188973, uint32_t(3)); }), q2_78606, Value(0.75)}; invoke(t188971, NM(101), SITE(120356), t188972, uint32_t(3)); }); });
}
(void)({ const Value t188974 = P14_78598; ({ const Value t188975[] = {({ const Value t188976[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box5_3363, undefined, t188976, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t188974, NM(101), SITE(120357), t188975, uint32_t(2)); }); });
Value y_78602 = ({ const Value t188977[] = {TX(10063)}; call(G.half2_3358, undefined, t188977, uint32_t(1)); });
(void)({ const Value t188978 = P14_78598; ({ const Value t188979[] = {y_78602, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t188978, NM(101), SITE(120358), t188979, uint32_t(2)); }); });
(void)({ const Value t188980 = P14_78598; ({ const Value t188981[] = {y_78602, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t188980, NM(362), SITE(120359), t188981, uint32_t(4)); }); });
(void)({ const Value t188982 = P14_78598; ({ const Value t188983[] = {y_78602, Value(0.45), TX(1435), Value(0.8)}; invoke(t188982, NM(330), SITE(120360), t188983, uint32_t(4)); }); });
(void)({ const Value t188984 = P14_78598; ({ const Value t188985[] = {({ const Value t188986[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3362, undefined, t188986, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t188984, NM(343), SITE(120361), t188985, uint32_t(2)); }); });
(void)({ const Value t188987 = P14_78598; ({ const Value t188988[] = {({ const Value t188989[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3362, undefined, t188989, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t188987, NM(1711), SITE(120362), t188988, uint32_t(4)); }); });
(void)({ const Value t188990 = P14_78598; ({ const Value t188991[] = {({ const Value t188992[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3362, undefined, t188992, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t188990, NM(343), SITE(120363), t188991, uint32_t(2)); }); });
(void)({ const Value t188993 = P14_78598; ({ const Value t188994[] = {({ const Value t188995[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3362, undefined, t188995, uint32_t(3)); }), TX(2317)}; invoke(t188993, NM(101), SITE(120364), t188994, uint32_t(2)); }); });
(void)({ const Value t188996 = P14_78598; ({ const Value t188997[] = {({ const Value t188998[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3362, undefined, t188998, uint32_t(3)); }), TX(1435)}; invoke(t188996, NM(101), SITE(120365), t188997, uint32_t(2)); }); });
Value t_78603 = ({ const Value t188999[] = {TX(10064)}; call(G.half2_3358, undefined, t188999, uint32_t(1)); });
(void)({ const Value t189000 = P14_78598; ({ const Value t189001[] = {t_78603}; invoke(t189000, NM(101), SITE(120366), t189001, uint32_t(1)); }); });
(void)({ const Value t189002 = P14_78598; ({ const Value t189003[] = {t_78603, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t189002, NM(362), SITE(120367), t189003, uint32_t(4)); }); });
(void)({ const Value t189004 = P14_78598; ({ const Value t189005[] = {t_78603, Value(0.45), TX(2299), Value(0.7)}; invoke(t189004, NM(330), SITE(120368), t189005, uint32_t(4)); }); });
return undefined;
}
// round11 113437
Value w13332(const Call& c) { (void)c;     Value P14_78694 = c[0]; Value d_78695 = c[1]; Value w_78696 = c[2]; Value y02_78697 = c[3]; Value y12_78698 = c[4]; Value t189599 = c[5]; if (t189599.undef()) t189599 = Value(1.0); Value k_78699 = t189599; 
(void)({ const Value t189600 = P14_78694; ({ const Value t189601[] = {d_78695, y02_78697, y12_78698, listed({listed({Value(0.0), TX(1648), Value((0.7 * num(k_78699)))}), listed({Value(0.2), TX(1648), Value((0.24 * num(k_78699)))}), listed({Value(0.46), TX(1648), Value(0.0)}), listed({Value(0.74), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value((0.4 * num(k_78699)))})})}; invoke(t189600, NM(362), SITE(120569), t189601, uint32_t(4)); }); });
for (Walk t189602(listed({Value(1.0), Value((-1.0))})); t189602.next();) { Value s2_78700 = t189602.now();
(void)({ const Value t189603 = P14_78694; ({ const Value t189604[] = {d_78695, Value(((num(s2_78700) * num(w_78696)) * 0.7)), Value((num(s2_78700) * num(w_78696))), listed({listed({Value(0.0), TX(1648), Value(0.0)}), listed({Value(0.6), TX(1648), Value((0.16 * num(k_78699)))}), listed({Value(1.0), TX(1648), Value((0.55 * num(k_78699)))})})}; invoke(t189603, NM(1709), SITE(120570), t189604, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 113596
Value w13342(const Call& c) { (void)c;     Value P14_78767 = c[0]; 
(void)({ const Value t189836 = P14_78767; ({ const Value t189837[] = {TX(10208), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1427)}), listed({Value(1.0), TX(1368)})})}; invoke(t189836, NM(362), SITE(120657), t189837, uint32_t(4)); }); });
(void)({ const Value t189838 = P14_78767; ({ const Value t189839[] = {TX(10209), Value(0.9), TX(1435), Value(1.0)}; invoke(t189838, NM(330), SITE(120658), t189839, uint32_t(4)); }); });
(void)({ const Value t189840 = P14_78767; ({ const Value t189841[] = {TX(10210), Value(0.9), TX(1435), Value(1.0)}; invoke(t189840, NM(330), SITE(120659), t189841, uint32_t(4)); }); });
return undefined;
}
// function 114781
Value w13387(const Call& c) { (void)c;     const Value t191925 = listOf(c[0]); Value q2_79000 = element(t191925, 0.0); Value a2_79001 = element(t191925, 1.0); 
return listed({q2_79000, (less(a2_79001, Value(0.0), 0) ? TX(1578) : TX(1435)), Value(std::fabs(num(a2_79001)))});
}
// rim3 115049
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79152 = c[0]; Value r_79153 = c[1]; Value t_79154 = c[2]; Value t192306 = c[3]; if (t192306.undef()) t192306 = TX(9963); Value col_79155 = t192306; Value t192307 = c[4]; if (t192307.undef()) t192307 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_79156 = t192307; 
Value e_79157 = ({ const Value t192308[] = {Value(0.0), Value(0.0), r_79153}; call(G.el_3445, undefined, t192308, uint32_t(3)); });
(void)({ const Value t192309 = P14_79152; ({ const Value t192310[] = {e_79157, t_79154, col_79155, Value(1.0)}; invoke(t192309, NM(330), SITE(121660), t192310, uint32_t(4)); }); });
(void)({ const Value t192311 = P14_79152; ({ const Value t192312[] = {({ const Value t192313[] = {Value(0.0), Value(0.0), Value((num(r_79153) - (num(t_79154) * 0.32)))}; call(G.el_3445, undefined, t192313, uint32_t(3)); }), Value((num(t_79154) * 0.3)), TX(1435), Value(0.5)}; invoke(t192311, NM(330), SITE(121661), t192312, uint32_t(4)); }); });
(void)({ const Value t192314 = P14_79152; ({ const Value t192315[] = {glue({TX(2295), Value(((-num(r_79153)) * 0.82)), TX(25), Value(({ double t192316 = (num(r_79153) * 0.57); (t192316 + (num(t_79154) * 0.2)); })), TX(9274), add(r_79153, Value((num(t_79154) * 0.2))), TX(25), add(r_79153, Value((num(t_79154) * 0.2))), TX(6197), Value((num(r_79153) * 0.82)), TX(25), Value(({ double t192317 = (num(r_79153) * 0.57); (t192317 + (num(t_79154) * 0.2)); }))}), Value((num(t_79154) * 0.22)), lit6_79156, Value(0.55)}; invoke(t192314, NM(330), SITE(121662), t192315, uint32_t(4)); }); });
return undefined;
}
// bonnet 115307
Value w13426(const Call& c) { (void)c;     Value P14_79222 = c[0]; 
Value d_79223 = TX(10840);
(void)({ const Value t192763 = P14_79222; ({ const Value t192764[] = {d_79223, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t192763, NM(362), SITE(121830), t192764, uint32_t(4)); }); });
(void)({ const Value t192765 = P14_79222; ({ const Value t192766[] = {TX(10841), Value(0.4), TX(2299), Value(0.4)}; invoke(t192765, NM(330), SITE(121831), t192766, uint32_t(4)); }); });
(void)({ const Value t192767 = P14_79222; ({ const Value t192768[] = {TX(10842), Value(0.4), TX(2299), Value(0.4)}; invoke(t192767, NM(330), SITE(121832), t192768, uint32_t(4)); }); });
(void)({ const Value t192769 = P14_79222; ({ const Value t192770[] = {TX(10843), Value(0.7), TX(1435), Value(0.9)}; invoke(t192769, NM(330), SITE(121833), t192770, uint32_t(4)); }); });
(void)({ const Value t192771 = P14_79222; ({ const Value t192772[] = {TX(10844), Value(0.7), TX(1435), Value(0.9)}; invoke(t192771, NM(330), SITE(121834), t192772, uint32_t(4)); }); });
return undefined;
}
// draw 115682
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79275 = c[0]; 

for (Walk t193443(listed({Value(14.0), Value(166.0), Value(270.0)})); t193443.next();) { Value a2_79286 = t193443.now();
(void)f13438(a2_79286, undefined, P14_79275);
}
(void)({ const Value t193444[] = {P14_79275, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3455, undefined, t193444, uint32_t(5)); });
(void)({ const Value t193445 = P14_79275; ({ const Value t193446[] = {({ const Value t193447[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3445, undefined, t193447, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t193445, NM(330), SITE(122084), t193446, uint32_t(4)); }); });
(void)({ const Value t193448 = P14_79275; ({ const Value t193449[] = {({ const Value t193450[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3445, undefined, t193450, uint32_t(3)); }), TX(1434)}; invoke(t193448, NM(101), SITE(122085), t193449, uint32_t(2)); }); });
(void)({ const Value t193451 = P14_79275; ({ const Value t193452[] = {({ const Value t193453[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3445, undefined, t193453, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t193451, NM(362), SITE(122086), t193452, uint32_t(4)); }); });
(void)({ const Value t193454 = P14_79275; ({ const Value t193455[] = {({ const Value t193456[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3445, undefined, t193456, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.7)}; invoke(t193454, NM(330), SITE(122087), t193455, uint32_t(4)); }); });
(void)({ const Value t193457 = P14_79275; ({ const Value t193458[] = {({ const Value t193459[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3445, undefined, t193459, uint32_t(3)); }), TX(1435)}; invoke(t193457, NM(101), SITE(122088), t193458, uint32_t(2)); }); });
(void)({ const Value t193460 = P14_79275; ({ const Value t193461[] = {({ const Value t193462[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3445, undefined, t193462, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t193460, NM(101), SITE(122089), t193461, uint32_t(2)); }); });
return undefined;
}
// draw 115842
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79313 = c[0]; 
Value c2_79314 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_79315 = TX(11027);
(void)({ const Value t193726 = P14_79313; ({ const Value t193727[] = {d_79315, c2_79314}; invoke(t193726, NM(101), SITE(122190), t193727, uint32_t(2)); }); });
(void)({ const Value t193728 = P14_79313; ({ const Value t193729[] = {d_79315, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t193728, NM(362), SITE(122191), t193729, uint32_t(4)); }); });
(void)({ const Value t193730 = P14_79313; ({ const Value t193731[] = {d_79315, Value(0.4), TX(1435), Value(0.8)}; invoke(t193730, NM(330), SITE(122192), t193731, uint32_t(4)); }); });
(void)({ const Value t193732 = P14_79313; ({ const Value t193733[] = {({ const Value t193734[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3445, undefined, t193734, uint32_t(3)); }), TX(1435)}; invoke(t193732, NM(101), SITE(122193), t193733, uint32_t(2)); }); });
(void)({ const Value t193735 = P14_79313; ({ const Value t193736[] = {({ const Value t193737[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3445, undefined, t193737, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t193735, NM(330), SITE(122194), t193736, uint32_t(4)); }); });
(void)({ const Value t193738[] = {P14_79313, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3455, undefined, t193738, uint32_t(5)); });
(void)({ const Value t193739 = P14_79313; ({ const Value t193740[] = {({ const Value t193741[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3444, undefined, t193741, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t193739, NM(101), SITE(122195), t193740, uint32_t(2)); }); });
(void)({ const Value t193742 = P14_79313; ({ const Value t193743[] = {({ const Value t193744[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3444, undefined, t193744, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(1.0), TX(1578), Value(0.18)})})}; invoke(t193742, NM(362), SITE(122196), t193743, uint32_t(4)); }); });
(void)({ const Value t193745 = P14_79313; ({ const Value t193746[] = {({ const Value t193747[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3444, undefined, t193747, uint32_t(5)); }), Value(0.35), TX(1435), Value(0.8)}; invoke(t193745, NM(330), SITE(122197), t193746, uint32_t(4)); }); });
return undefined;
}
// front 118238
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79971 = c[0]; 
Value D9_79972 = ({ const Value t197857[] = {G.F43_3490}; call(G.sym_3410, undefined, t197857, uint32_t(1)); });
(void)({ const Value t197858 = P14_79971; ({ const Value t197859[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t197858, NM(650), SITE(123814), t197859, uint32_t(3)); }); });
(void)({ const Value t197860[] = {P14_79971, Value(126.0), Value(12.0), Value(18.0)}; call(G.under5_3416, undefined, t197860, uint32_t(4)); });
(void)({ const Value t197861 = P14_79971; ({ const Value t197862[] = {D9_79972}; invoke(t197861, NM(101), SITE(123815), t197862, uint32_t(1)); }); });
(void)({ const Value t197863[] = {P14_79971, D9_79972, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3414, undefined, t197863, uint32_t(5)); });
(void)({ const Value t197864[] = {P14_79971, D9_79972, Value(24.0), Value(34.0), Value(48.0), TX(1427), Value(0.1)}; call(G.band4_3415, undefined, t197864, uint32_t(7)); });
Value W6_79973 = TX(11844);
(void)({ const Value t197865[] = {P14_79971, W6_79973, TX(11845), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3417, undefined, t197865, uint32_t(6)); });
(void)({ const Value t197866 = P14_79971; ({ const Value t197867[] = {({ const Value t197868[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box6_3413, undefined, t197868, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t197866, NM(101), SITE(123816), t197867, uint32_t(3)); }); });
(void)({ const Value t197869 = P14_79971; ({ const Value t197870[] = {TX(11846), Value(1.2), TX(1435), Value(1.0)}; invoke(t197869, NM(330), SITE(123817), t197870, uint32_t(4)); }); });
(void)({ const Value t197871 = P14_79971; ({ const Value t197872[] = {W6_79973, Value(0.5), TX(2304), Value(0.9)}; invoke(t197871, NM(330), SITE(123818), t197872, uint32_t(4)); }); });
Value N8_79974 = TX(11847);
(void)({ const Value t197873 = P14_79971; ({ const Value t197874[] = {N8_79974, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.55)}), listed({Value(0.55), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t197873, NM(362), SITE(123819), t197874, uint32_t(4)); }); });
(void)({ const Value t197875 = P14_79971; ({ const Value t197876[] = {TX(11848), Value(0.5), TX(2299), Value(0.75)}; invoke(t197875, NM(1710), SITE(123820), t197876, uint32_t(4)); }); });
(void)({ const Value t197877 = P14_79971; ({ const Value t197878[] = {TX(11849), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1427), Value(0.05)})})}; invoke(t197877, NM(1711), SITE(123821), t197878, uint32_t(4)); }); });
Value V3_79975 = TX(11850);
(void)({ const Value t197879 = P14_79971; ({ const Value t197880[] = {V3_79975, TX(1435)}; invoke(t197879, NM(343), SITE(123822), t197880, uint32_t(2)); }); });
{ double x_79979 = 26.0;
for (; (x_79979 < 43.0); (void)(x_79979 = (x_79979 + 1.8))) {
(void)({ const Value t197882 = P14_79971; ({ const Value t197883[] = {glue({TX(2295), Value(x_79979), TX(11851), Value(x_79979), TX(11852)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t197882, NM(1710), SITE(123823), t197883, uint32_t(4)); }); });
} }
(void)({ const Value t197884 = P14_79971; ({ const Value t197885[] = {V3_79975, Value(0.45), TX(2299), Value(0.8)}; invoke(t197884, NM(1710), SITE(123824), t197885, uint32_t(4)); }); });
(void)({ const Value t197886 = P14_79971; ({ const Value t197887[] = {TX(11853), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t197886, NM(1711), SITE(123825), t197887, uint32_t(4)); }); });
(void)({ const Value t197888 = P14_79971; ({ const Value t197889[] = {TX(11854), TX(1435)}; invoke(t197888, NM(101), SITE(123826), t197889, uint32_t(2)); }); });
(void)({ const Value t197890 = P14_79971; ({ const Value t197891[] = {TX(11855), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.34)})})}; invoke(t197890, NM(362), SITE(123827), t197891, uint32_t(4)); }); });
(void)({ const Value t197892 = P14_79971; ({ const Value t197893[] = {({ const Value t197894[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3412, undefined, t197894, uint32_t(4)); }), TX(1434)}; invoke(t197892, NM(101), SITE(123828), t197893, uint32_t(2)); }); });
(void)({ const Value t197895 = P14_79971; ({ const Value t197896[] = {({ const Value t197897[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3412, undefined, t197897, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197895, NM(101), SITE(123829), t197896, uint32_t(2)); }); });
(void)({ const Value t197898 = P14_79971; ({ const Value t197899[] = {({ const Value t197900[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3412, undefined, t197900, uint32_t(4)); }), TX(1434)}; invoke(t197898, NM(101), SITE(123830), t197899, uint32_t(2)); }); });
(void)({ const Value t197901 = P14_79971; ({ const Value t197902[] = {({ const Value t197903[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3412, undefined, t197903, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t197901, NM(330), SITE(123831), t197902, uint32_t(4)); }); });
Value L2_79976 = TX(11856);
(void)({ const Value t197904 = P14_79971; ({ const Value t197905[] = {L2_79976, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t197904, NM(343), SITE(123832), t197905, uint32_t(2)); }); });
(void)({ const Value t197906 = P14_79971; ({ const Value t197907[] = {L2_79976, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t197906, NM(1711), SITE(123833), t197907, uint32_t(4)); }); });
(void)({ const Value t197908 = P14_79971; ({ const Value t197909[] = {({ const Value t197910[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3412, undefined, t197910, uint32_t(3)); }), TX(1435)}; invoke(t197908, NM(343), SITE(123834), t197909, uint32_t(2)); }); });
(void)({ const Value t197911 = P14_79971; ({ const Value t197912[] = {({ const Value t197913[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3412, undefined, t197913, uint32_t(3)); }), TX(1434)}; invoke(t197911, NM(343), SITE(123835), t197912, uint32_t(2)); }); });
(void)({ const Value t197914 = P14_79971; ({ const Value t197915[] = {TX(318), ({ const Value t197916[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3412, undefined, t197916, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t197914, NM(383), SITE(123836), t197915, uint32_t(3)); }); });
(void)({ const Value t197917 = P14_79971; ({ const Value t197918[] = {({ const Value t197919[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3412, undefined, t197919, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t197917, NM(343), SITE(123837), t197918, uint32_t(3)); }); });
(void)({ const Value t197920 = P14_79971; ({ const Value t197921[] = {TX(11857), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t197920, NM(343), SITE(123838), t197921, uint32_t(2)); }); });
(void)({ const Value t197922 = P14_79971; ({ const Value t197923[] = {TX(1738), TX(11858), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t197922, NM(383), SITE(123839), t197923, uint32_t(3)); }); });
(void)({ const Value t197924 = P14_79971; ({ const Value t197925[] = {TX(8019), TX(11859), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t197924, NM(383), SITE(123840), t197925, uint32_t(3)); }); });
(void)({ const Value t197926 = P14_79971; ({ const Value t197927[] = {L2_79976, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(0.6), TX(1578), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t197926, NM(1711), SITE(123841), t197927, uint32_t(4)); }); });
(void)({ const Value t197928 = P14_79971; ({ const Value t197929[] = {L2_79976, Value(0.5), TX(2299), Value(0.85)}; invoke(t197928, NM(1710), SITE(123842), t197929, uint32_t(4)); }); });
Value O2_79977 = TX(11860);
(void)({ const Value t197930 = P14_79971; ({ const Value t197931[] = {TX(11861), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.4), TX(1427), Value(0.04)}), listed({Value(1.0), TX(1427), Value(0.14)})})}; invoke(t197930, NM(1711), SITE(123843), t197931, uint32_t(4)); }); });
(void)({ const Value t197932 = P14_79971; ({ const Value t197933[] = {O2_79977, TX(1435)}; invoke(t197932, NM(343), SITE(123844), t197933, uint32_t(2)); }); });
(void)({ const Value t197934[] = {P14_79971, O2_79977, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3491, undefined, t197934, uint32_t(10)); });
(void)({ const Value t197935[] = {P14_79971, TX(11862), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3491, undefined, t197935, uint32_t(10)); });
(void)({ const Value t197936 = P14_79971; ({ const Value t197937[] = {O2_79977, Value(0.55), TX(2299), Value(0.8)}; invoke(t197936, NM(1710), SITE(123845), t197937, uint32_t(4)); }); });
(void)({ const Value t197938 = P14_79971; ({ const Value t197939[] = {TX(11863), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t197938, NM(1711), SITE(123846), t197939, uint32_t(4)); }); });
Value G14_79978 = TX(11864);
(void)({ const Value t197940 = P14_79971; ({ const Value t197941[] = {G14_79978, TX(1435)}; invoke(t197940, NM(101), SITE(123847), t197941, uint32_t(2)); }); });
(void)({ const Value t197942[] = {P14_79971, G14_79978, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3491, undefined, t197942, uint32_t(10)); });
(void)({ const Value t197943 = P14_79971; ({ const Value t197944[] = {G14_79978, Value(0.55), TX(2299), Value(0.8)}; invoke(t197943, NM(330), SITE(123848), t197944, uint32_t(4)); }); });
(void)({ const Value t197945 = P14_79971; ({ const Value t197946[] = {TX(11865), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197945, NM(101), SITE(123849), t197946, uint32_t(2)); }); });
(void)({ const Value t197947 = P14_79971; ({ const Value t197948[] = {TX(11866), Value(0.4), TX(1435), Value(0.8)}; invoke(t197947, NM(330), SITE(123850), t197948, uint32_t(4)); }); });
(void)({ const Value t197949 = P14_79971; ({ const Value t197950[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t197949, NM(676), SITE(123851), t197950, uint32_t(4)); }); });
return undefined;
}
// r 121718
Value w13751(const Call& c) { Globals& G = *now_; (void)c;   const Value w_81185 = c.fn->held_()[0]; const Value v_81189 = c.fn->held_()[1];  Value n3_81191 = c[0]; 
return ({ const Value t204060[] = {get(w_81185, NM(296), SITE(126623)), add(Value(964.0), n3_81191), get(v_81189, NM(302), SITE(126624))}; call(G.hash_28, undefined, t204060, uint32_t(3)); });
}
// trail 122042
Value w13792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81436 = c[0]; Value r_81437 = c[1]; Value c2_81438 = c[2]; Value a2_81439 = c[3]; Value d_81440 = c[4]; 
Value l_81441 = get(self, NM(3066), SITE(127015)); Value i_81442 = get(self, NM(3068), SITE(127016));
if ((({ Value t204536 = add(i_81442, Value(54.0)); less(t204536, lengthOf(l_81441, SITE(127017)), 1); }) || less(a2_81439, Value(0.01), 0))) {
return undefined;
}
Value e_81443 = get(self, NM(781), SITE(127018)); Value A3_81444 = listed({Value(({ Value t204537 = element(p_81436, 0.0); (num(t204537) - num(element(e_81443, 0.0))); })), Value(({ Value t204538 = element(p_81436, 1.0); (num(t204538) - num(element(e_81443, 1.0))); })), Value(({ Value t204539 = element(p_81436, 2.0); (num(t204539) - num(element(e_81443, 2.0))); }))}); double n3_81445 = ({ Value t204540 = element(d_81440, 0.0); Value t204541 = element(d_81440, 1.0); Jhypot({num(t204540), num(t204541), num(element(d_81440, 2.0))}); });
if (((n3_81445 < 0.3) || (({ double t204544 = ({ Value t204542 = element(A3_81444, 0.0); (num(t204542) * num(element(get(self, NM(2227), SITE(127019)), 0.0))); }); (t204544 + ({ Value t204543 = element(A3_81444, 2.0); (num(t204543) * num(element(get(self, NM(2227), SITE(127020)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_81446 = listed({({ Value t204545 = element(A3_81444, 0.0); add(t204545, Value((num(element(d_81440, 0.0)) / 2.0))); }), ({ Value t204546 = element(A3_81444, 1.0); add(t204546, Value((num(element(d_81440, 1.0)) / 2.0))); }), ({ Value t204547 = element(A3_81444, 2.0); add(t204547, Value((num(element(d_81440, 2.0)) / 2.0))); })});
Value X_81447 = listed({Value(({ double t204550 = ({ Value t204548 = element(d_81440, 1.0); (num(t204548) * num(element(m3_81446, 2.0))); }); (t204550 - ({ Value t204549 = element(d_81440, 2.0); (num(t204549) * num(element(m3_81446, 1.0))); })); })), Value(({ double t204553 = ({ Value t204551 = element(d_81440, 2.0); (num(t204551) * num(element(m3_81446, 0.0))); }); (t204553 - ({ Value t204552 = element(d_81440, 0.0); (num(t204552) * num(element(m3_81446, 2.0))); })); })), Value(({ double t204556 = ({ Value t204554 = element(d_81440, 0.0); (num(t204554) * num(element(m3_81446, 1.0))); }); (t204556 - ({ Value t204555 = element(d_81440, 1.0); (num(t204555) * num(element(m3_81446, 0.0))); })); }))});
double q2_81448 = (num(r_81437) / Jmax(0.000001, ({ Value t204557 = element(X_81447, 0.0); Value t204558 = element(X_81447, 1.0); Jhypot({num(t204557), num(t204558), num(element(X_81447, 2.0))}); })));
(void)(X_81447 = ({ const Value t204559 = X_81447; ({ const Value t204560[] = {Value(function(w13793, "", 1, {Value(q2_81448)}, 2))}; invoke(t204559, NM(41), SITE(127021), t204560, uint32_t(1)); }); }));
Value j_81449 = i_81442;
for (Walk t204561(G.CORN2_3589); t204561.next();) { const Value t204562 = listOf(t204561.now()); Value u_81451 = element(t204562, 0.0); Value v_81452 = element(t204562, 1.0);
{
double t_81453 = (less(v_81452, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_81454 = 0.0;
for (; (k_81454 < 3.0); (k_81454 = (k_81454 + 1.0))) {
(void)({ double t204569 = ({ const double t204567 = num(j_81449); j_81449 = Value((t204567 + 1.0)); t204567; }); ({ const Value t204568 = ({ Value t204566 = ({ Value t204565 = element(A3_81444, k_81454); add(t204565, Value((num(({ Value t204564 = X_81447; element(t204564, k_81454); })) * num(u_81451)))); }); add(t204566, Value((num(element(d_81440, k_81454)) * t_81453))); }); put(l_81441, Value(t204569), t204568); t204568; }); });
} }
(void)({ const Value t204571 = u_81451; put(l_81441, Value(({ const double t204570 = num(j_81449); j_81449 = Value((t204570 + 1.0)); t204570; })), t204571); t204571; });
(void)({ const double t204573 = 0.0; put(l_81441, Value(({ const double t204572 = num(j_81449); j_81449 = Value((t204572 + 1.0)); t204572; })), Value(t204573)); t204573; });
(void)({ double t204576 = ({ const double t204574 = num(j_81449); j_81449 = Value((t204574 + 1.0)); t204574; }); ({ const Value t204575 = element(c2_81438, 0.0); put(l_81441, Value(t204576), t204575); t204575; }); });
(void)({ double t204579 = ({ const double t204577 = num(j_81449); j_81449 = Value((t204577 + 1.0)); t204577; }); ({ const Value t204578 = element(c2_81438, 1.0); put(l_81441, Value(t204579), t204578); t204578; }); });
(void)({ double t204582 = ({ const double t204580 = num(j_81449); j_81449 = Value((t204580 + 1.0)); t204580; }); ({ const Value t204581 = element(c2_81438, 2.0); put(l_81441, Value(t204582), t204581); t204581; }); });
(void)({ const Value t204584 = (truthy(t_81453) ? Value(0.0) : a2_81439); put(l_81441, Value(({ const double t204583 = num(j_81449); j_81449 = Value((t204583 + 1.0)); t204583; })), t204584); t204584; });
}
}
(void)({ const Value t204585 = j_81449; set(self, NM(3068), t204585, SITE(127022)); t204585; });
return undefined;
}
// of2 122635
Value f13846(Value q2_81782, Value e_81766) { Globals& G = *now_; 
Value f3_81783 = f13843(q2_81782); Value M6_81784 = ({ const Value t205755[] = {get(q2_81782, NM(80), SITE(128187)), get(q2_81782, NM(323), SITE(128188)), get(q2_81782, NM(652), SITE(128189))}; call(G.turnOf2_3200, undefined, t205755, uint32_t(3)); });
return listed({listed({Value(({ double t205760 = ({ double t205759 = ({ Value t205757 = get(q2_81782, NM(0), SITE(128190)); (num(t205757) - ({ Value t205756 = element(M6_81784, 8.0); (num(t205756) * num(get(f3_81783, NM(298), SITE(128191)))); })); }); (t205759 + ({ Value t205758 = element(M6_81784, 4.0); (num(t205758) * num(get(f3_81783, NM(33), SITE(128192)))); })); }); (t205760 - num(element(e_81766, 0.0))); })), Value(({ double t205765 = ({ double t205764 = ({ Value t205762 = get(q2_81782, NM(33), SITE(128193)); (num(t205762) - ({ Value t205761 = element(M6_81784, 9.0); (num(t205761) * num(get(f3_81783, NM(298), SITE(128194)))); })); }); (t205764 + ({ Value t205763 = element(M6_81784, 5.0); (num(t205763) * num(get(f3_81783, NM(33), SITE(128195)))); })); }); (t205765 - num(element(e_81766, 1.0))); })), Value(({ double t205770 = ({ double t205769 = ({ Value t205767 = get(q2_81782, NM(298), SITE(128196)); (num(t205767) - ({ Value t205766 = element(M6_81784, 10.0); (num(t205766) * num(get(f3_81783, NM(298), SITE(128197)))); })); }); (t205769 + ({ Value t205768 = element(M6_81784, 6.0); (num(t205768) * num(get(f3_81783, NM(33), SITE(128198)))); })); }); (t205770 - num(element(e_81766, 2.0))); })), get(f3_81783, NM(0), SITE(128199))}), listed({Value(std::sin(num(get(q2_81782, NM(80), SITE(128200))))), Value((-num(element(M6_81784, 9.0)))), Value((-std::cos(num(get(q2_81782, NM(80), SITE(128201))))))})});
}
// face4 123357
Value w13936(const Call& c) { (void)c;   const Value x_82144 = c.fn->held_()[0]; const Value X_82164 = c.fn->held_()[1]; const Value Y_82165 = c.fn->held_()[2]; const Value r_82166 = c.fn->held_()[3]; const Value ink_82153 = c.fn->held_()[4]; const Value F6_82169 = c.fn->held_()[5]; const Value tone3_82145 = c.fn->held_()[6]; const Value glow3_82146 = c.fn->held_()[7];  Value a2_82171 = c[0]; Value b_82172 = c[1]; 
Value g_82173 = ({ const Value t206491 = x_82144; ({ const Value t206492[] = {X_82164, Value((num(Y_82165) - (num(r_82166) * 0.3))), Value((num(r_82166) * 0.1)), X_82164, Y_82165, r_82166}; invoke(t206491, NM(282), SITE(128842), t206492, uint32_t(6)); }); });
(void)({ const Value t206493 = g_82173; ({ const Value t206494[] = {Value(0.0), f13935(a2_82171, ({ Value t206496; t206496 = ({ const Value t206497 = F6_82169; if (t206497.none()) goto L206495; element(t206497, 0.0); }); L206495: t206496; }), undefined, tone3_82145, glow3_82146)}; invoke(t206493, NM(68), SITE(128843), t206494, uint32_t(2)); }); });
(void)({ const Value t206498 = g_82173; ({ const Value t206499[] = {Value(1.0), f13935(b_82172, ({ Value t206501; t206501 = ({ const Value t206502 = F6_82169; if (t206502.none()) goto L206500; element(t206502, 1.0); }); L206500: t206501; }), undefined, tone3_82145, glow3_82146)}; invoke(t206498, NM(68), SITE(128844), t206499, uint32_t(2)); }); });
return g_82173;
}
// crank2 124179
Value w14027(const Call& c) { (void)c;     Value D9_82685 = c[0]; Value b_82686 = c[1]; Value h4_82687 = c[2]; Value t207732 = c[3]; if (t207732.undef()) t207732 = Value(4.0); Value x_82688 = t207732; Value t207733 = c[4]; if (t207733.undef()) t207733 = Value(8.6); Value y_82689 = t207733; 
double l_82690 = Jhypot(num(x_82688), num(y_82689)); Value e_82691 = listed({add(b_82686, Value((num(x_82688) * (1.0 + (0.6 / l_82690))))), add(h4_82687, Value((num(y_82689) * (1.0 + (0.6 / l_82690)))))});
(void)({ const Value t207734 = D9_82685; ({ const Value t207735[] = {({ const Value t207736 = D9_82685; ({ const Value t207737[] = {b_82686, h4_82687, Value(2.4)}; invoke(t207736, NM(40), SITE(129723), t207737, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207734, NM(101), SITE(129724), t207735, uint32_t(4)); }); });
(void)({ const Value t207738 = D9_82685; ({ const Value t207739[] = {({ const Value t207740 = D9_82685; ({ const Value t207741[] = {b_82686, h4_82687, Value(2.4)}; invoke(t207740, NM(40), SITE(129725), t207741, uint32_t(3)); }); }), Value(0.35), TX(2336), Value(0.8), Value(1.0)}; invoke(t207738, NM(450), SITE(129726), t207739, uint32_t(5)); }); });
(void)({ const Value t207742 = D9_82685; ({ const Value t207743[] = {listed({listed({b_82686, h4_82687}), listed({add(b_82686, x_82688), add(h4_82687, y_82689)})}), Value(1.7), TX(2336), Value(0.95), Value(3.0)}; invoke(t207742, NM(330), SITE(129727), t207743, uint32_t(5)); }); });
(void)({ const Value t207744 = D9_82685; ({ const Value t207745[] = {listed({listed({Value((num(b_82686) - 0.3)), h4_82687}), listed({Value((num(add(b_82686, x_82688)) - 0.3)), add(h4_82687, y_82689)})}), Value(0.35), TX(1578), Value(0.4), Value(3.0)}; invoke(t207744, NM(330), SITE(129728), t207745, uint32_t(5)); }); });
(void)({ const Value t207746 = D9_82685; ({ const Value t207747[] = {({ const Value t207748 = D9_82685; ({ Arr* t207749 = array(2); spread(t207749, e_82691); t207749->push(Value(2.0)); const Value t207749r = invoke(t207748, NM(40), SITE(129729), t207749->a, uint32_t(t207749->n)); keep(t207749); t207749r; }); }), TX(1435), Value(1.0), Value(6.0)}; invoke(t207746, NM(101), SITE(129730), t207747, uint32_t(4)); }); });
(void)({ const Value t207750 = D9_82685; ({ const Value t207751[] = {({ const Value t207752 = D9_82685; ({ Arr* t207753 = array(2); spread(t207753, e_82691); t207753->push(Value(2.0)); const Value t207753r = invoke(t207752, NM(40), SITE(129731), t207753->a, uint32_t(t207753->n)); keep(t207753); t207753r; }); }), Value(0.3), TX(2318), Value(0.8), Value(6.0)}; invoke(t207750, NM(450), SITE(129732), t207751, uint32_t(5)); }); });
return undefined;
}
// function 124630
Value w14057(const Call& c) { (void)c;   const Value x_82778 = c.fn->held_()[0]; const double m3_82772 = num(c.fn->held_()[1]); const Value y_82779 = c.fn->held_()[2];  const Value t208304 = listOf(c[0]); Value a2_82780 = element(t208304, 0.0); Value b_82781 = element(t208304, 1.0); 
return listed({add(add(add(x_82778, Value(1.2)), Value(m3_82772)), a2_82780), add(y_82779, b_82781)});
}
// css6 125676
Value w14141(const Call& c) { (void)c;     Value q2_83081 = c[0]; Value a2_83082 = c[1]; 
return glue({TX(42), ({ const Value t209597 = q2_83081; ({ const Value t209598[] = {Value(function(w14142, "", 1, {}, 2))}; invoke(t209597, NM(41), SITE(130816), t209598, uint32_t(1)); }); }), TX(25), a2_83082, TX(43)});
}
// pane 125968
Value w14159(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_5931;
}
// function 127088
Value w14356(const Call& c) { (void)c;   const Value G14_83574 = c.fn->held_()[0]; const Value j_83576 = c.fn->held_()[1]; const Value o_83577 = c.fn->held_()[2];  Value p2_83578 = c[0]; 
(void)({ const Value t210900 = p2_83578; ({ const Value t210901[] = {Value((num(get(G14_83574, NM(646), SITE(131571))) - 0.06)), add(Value((0.79 - num(get(G14_83574, NM(313), SITE(131572))))), j_83576), Value(function(w14357, "", 1, {o_83577}, 2))}; invoke(t210900, NM(546), SITE(131573), t210901, uint32_t(3)); }); });
(void)({ const Value t210902 = p2_83578; ({ const Value t210903[] = {Value(0.66), Value((1.45 - num(get(G14_83574, NM(313), SITE(131574))))), Value(function(w14358, "", 1, {}, 2))}; invoke(t210902, NM(546), SITE(131575), t210903, uint32_t(3)); }); });
return undefined;
}
// function 127089
Value w14357(const Call& c) { (void)c;   const Value o_83577 = c.fn->held_()[0];  Value p3_83579 = c[0]; 
return f4149(p3_83579, o_83577);
}
// heads 127731
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value o_83881 = c[0]; 
return ({ const Value t211467[] = {o_83881, Value(G.STAND2_3823), Value((-2.0)), Value((-4.0)), TX(23), TX(23)}; call(G.pose2_3839, undefined, t211467, uint32_t(6)); });
}
// hop 127743
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value o_83886 = c[0]; Value u_83887 = c[1]; 
double h4_83888 = (std::fabs(std::sin(((num(u_83887) * G.TAU60_3798) * 1.05))) * 0.07);
(void)({ const Value t211481[] = {o_83886, Value(((G.STAND2_3823 - 0.03) + h4_83888)), Value(10.0), Value(18.0), TX(13225), TX(13225)}; call(G.pose2_3839, undefined, t211481, uint32_t(6)); });
(void)({ const double t211482 = (G.AN_3819 + h4_83888); put(o_83886, Value(4.0), Value(t211482)); t211482; });
(void)({ const double t211483 = 0.24; put(o_83886, Value(6.0), Value(t211483)); t211483; });
(void)({ const double t211484 = (0.5 + h4_83888); put(o_83886, Value(7.0), Value(t211484)); t211484; });
(void)({ const double t211485 = ((-20.0) * G.D5_3799); put(o_83886, Value(8.0), Value(t211485)); t211485; });
return undefined;
}
// function 128330
Value w14468(const Call& c) { (void)c;   const double up6_84023 = num(c.fn->held_()[0]);  Value v_84026 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_84026) * up6_84023))) | i32(0.0)));
}
// at 130460
Value w14603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85081 = c[0]; Value q2_85082 = c[1]; Value x_85083 = c[2]; Value side7_85084 = c[3]; Value up6_85085 = c[4]; 
return ({ const Value t215297 = get(A3_85081, NM(1413), SITE(135144)); ({ const Value t215298[] = {add(get(q2_85082, NM(6), SITE(135145)), x_85083), add(({ const Value t215299 = get(q2_85082, NM(301), SITE(135146)); truthy(t215299) ? t215299 : Value(0.0); }), side7_85084), up6_85085}; invoke(t215297, NM(803), SITE(135147), t215298, uint32_t(3)); }); });
}
// level 130926
Value w14642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85349 = c[0]; Value box10_85350 = c[1]; Value q2_85351 = c[2]; 
if (!truthy(get(q2_85351, NM(1313), SITE(135617)))) {
return get(q2_85351, NM(399), SITE(135618));
}
if (({ Value t215828 = get(box10_85350, NM(103), SITE(135619)); less(t215828, Value((num(get(box10_85350, NM(32), SITE(135620))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot7_85352 = ({ const Value t215829 = get(q2_85351, NM(335), SITE(135621)); !t215829.none() ? t215829 : Value(6.0); }); Value C3_85353 = ({ const bool t215833 = equal(get(q2_85351, NM(1313), SITE(135622)), Value(2.0)); !t215833 ? Value(t215833) : ({ Value t215831; t215831 = ({ const Value t215832 = element(G.ENDS_3539, i_85349); if (t215832.none()) goto L215830; get(t215832, NM(3149), SITE(135623)); }); L215830: t215831; }); }); Value D9_85354 = ({ Value t215835; t215835 = ({ const Value t215836 = C3_85353; if (t215836.none()) goto L215834; get(t215836, NM(1921), SITE(135624)); }); L215834: t215835; });
if (truthy(({ const Value t215837 = C3_85353; !truthy(t215837) ? t215837 : Value(!truthy(D9_85354)); }))) {
return ({ 0.0; undefined; });
}
double y_85355 = (truthy(C3_85353) ? ({ double t215841 = (num(get(box10_85350, NM(103), SITE(135625))) - num(foot7_85352)); (t215841 - ({ double t215840 = ({ double t215838 = (num(element(D9_85354, 2.0)) * 1.16); (t215838 - num(element(D9_85354, 1.0))); }); (t215840 * num(({ const Value t215839[] = {box10_85350}; call(G.scaleOf_3899, undefined, t215839, uint32_t(1)); }))); })); }) : ({ double t215842 = (num(get(box10_85350, NM(103), SITE(135626))) - num(foot7_85352)); (t215842 - (0.29 * num(get(box10_85350, NM(32), SITE(135627))))); }));
Value low9_85356 = ({ const Value t215843[] = {Value((y_85355 / num(get(box10_85350, NM(103), SITE(135628))))), Value(0.4), Value((truthy(C3_85353) ? 0.64 : (truthy(({ const Value t215844[] = {i_85349}; call(G.lensOf_3690, undefined, t215844, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_3897, undefined, t215843, uint32_t(3)); });
double up6_85357 = ({ double t215846 = ({ Value t215845 = get(self, NM(497), SITE(135629)); (num(t215845) * num(get(self, NM(497), SITE(135630)))); }); (t215846 * (3.0 - (2.0 * num(get(self, NM(497), SITE(135631)))))); }); double high4_85358 = Jmin(num(low9_85356), G.HIGH3_3901);
if (truthy(({ const Value t215849 = ({ const Value t215848 = C3_85353; !truthy(t215848) ? t215848 : ({ const Value t215847 = get(q2_85351, NM(586), SITE(135632)); truthy(t215847) ? t215847 : Value(less(get(self, NM(497), SITE(135633)), Value(0.0), 1)); }); }); !truthy(t215849) ? t215849 : Value(less(Value(high4_85358), low9_85356, 0)); }))) {
(void)({ const Value t215850 = listed({Value((high4_85358 * num(get(box10_85350, NM(103), SITE(135634))))), Value((num(low9_85356) * num(get(box10_85350, NM(103), SITE(135635)))))}); set(self, NM(322), t215850, SITE(135636)); t215850; });
}
return (truthy(C3_85353) ? add(low9_85356, Value(((high4_85358 - num(low9_85356)) * up6_85357))) : low9_85356);
}
// map 131426
Value w14680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85586 = c[0]; Value w_85587 = c[1]; Value H5_85588 = c[2]; Value end_85589 = c[3]; Value FIN_85590 = c[4]; Value t_85591 = c[5]; Value rival_85592 = c[6]; Value air_85593 = c[7]; 
double P14_85594 = 6.0; double W6_85595 = ((num(w_85587) - (P14_85594 * 2.0)) - 4.0); Value ys_85597 = (truthy(air_85593) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H5_85588) * 0.42)), Value(({ double t216706 = (num(H5_85588) * 0.72); Jmin(t216706, (num(H5_85588) - 17.0)); }))}));
if (truthy(air_85593)) {
{
(void)({ const Value t216707 = TX(1753); set(x_85586, NM(55), t216707, SITE(136598)); t216707; });
(void)({ const double t216708 = 5.0; set(x_85586, NM(56), Value(t216708), SITE(136599)); t216708; });
}
}
(void)({ const Value t216710 = ({ const Value t216709[] = {Value(11.0)}; call(G.F_113, undefined, t216709, uint32_t(1)); }); set(x_85586, NM(48), t216710, SITE(136600)); t216710; });
double free4_85598 = 1000000000.0;
(void)({ const Value t216711 = TX(34); set(x_85586, NM(52), t216711, SITE(136601)); t216711; });
for (Walk t216712(({ const Value t216717 = ({ const Value t216715 = ({ Arr* t216714 = array(2); t216714->push(listed({TX(26), Value(0.0)})); spread(t216714, G.SPLITS_110); Value{t216714}; }); ({ const Value t216716[] = {Value(function(w14682, "", 1, {FIN_85590}, 2))}; invoke(t216715, NM(4), SITE(136602), t216716, uint32_t(1)); }); }); invoke(t216717, NM(160), SITE(136603), nullptr, uint32_t(0)); })); t216712.next();) { const Value t216713 = listOf(t216712.now()); Value n3_85603 = element(t216713, 0.0); Value m3_85604 = element(t216713, 1.0);
{
bool last3_85605 = (std::fabs((num(m3_85604) - num(FIN_85590))) < 0.1);
(void)({ const Value t216718 = (last3_85605 ? get(G.C_112, NM(60), SITE(136604)) : (truthy(air_85593) ? TX(13304) : get(G.C_112, NM(1471), SITE(136605)))); set(x_85586, NM(49), t216718, SITE(136606)); t216718; });
(void)({ const Value t216719 = x_85586; ({ const Value t216720[] = {Value(f14681(m3_85604, P14_85594, FIN_85590, end_85589, W6_85595)), Value(({ Value t216721 = element(ys_85597, 0.0); (num(t216721) - (truthy(air_85593) ? 4.0 : 7.0)); })), Value((last3_85605 ? 2.0 : 1.0)), Value(({ double t216723 = ({ Value t216722 = element(ys_85597, 1.0); (num(t216722) - num(element(ys_85597, 0.0))); }); (t216723 + (truthy(air_85593) ? 8.0 : 14.0)); }))}; invoke(t216719, NM(73), SITE(136607), t216720, uint32_t(4)); }); });
if (truthy(({ const bool t216725 = (({ double t216724 = f14681(m3_85604, P14_85594, FIN_85590, end_85589, W6_85595); (t216724 < free4_85598); }) && (f14681(m3_85604, P14_85594, FIN_85590, end_85589, W6_85595) > 22.0)); !t216725 ? Value(t216725) : n3_85603; }))) {
{
(void)({ const Value t216726 = (truthy(air_85593) ? get(G.C_112, NM(59), SITE(136608)) : get(G.C_112, NM(376), SITE(136609))); set(x_85586, NM(49), t216726, SITE(136610)); t216726; });
(void)({ const Value t216727 = x_85586; ({ const Value t216728[] = {n3_85603, Value(f14681(m3_85604, P14_85594, FIN_85590, end_85589, W6_85595)), Value((truthy(air_85593) ? 10.0 : 11.0))}; invoke(t216727, NM(53), SITE(136611), t216728, uint32_t(3)); }); });
(void)(free4_85598 = (f14681(m3_85604, P14_85594, FIN_85590, end_85589, W6_85595) - 58.0));
}
}
}
}
(void)({ const Value t216729 = TX(35); set(x_85586, NM(52), t216729, SITE(136612)); t216729; });
(void)({ const Value t216730 = ys_85597; ({ const Value t216731[] = {Value(function(w14683, "", 2, {air_85593, x_85586, FIN_85590, end_85589, Value(P14_85594), Value(W6_85595)}, 2))}; invoke(t216730, NM(12), SITE(136613), t216731, uint32_t(1)); }); });
(void)({ const Value t216732 = get(G.C_112, NM(278), SITE(136614)); set(x_85586, NM(49), t216732, SITE(136615)); t216732; });
(void)({ const Value t216733 = x_85586; ({ const Value t216734[] = {Value(f14681(end_85589, P14_85594, FIN_85590, end_85589, W6_85595)), Value(({ Value t216735 = element(ys_85597, 0.0); (num(t216735) - (truthy(air_85593) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t216737 = ({ Value t216736 = element(ys_85597, 1.0); (num(t216736) - num(element(ys_85597, 0.0))); }); (t216737 + (truthy(air_85593) ? 8.0 : 14.0)); }))}; invoke(t216733, NM(73), SITE(136616), t216734, uint32_t(4)); }); });

if (truthy(rival_85592)) {
(void)({ Value t216738 = get(rival_85592, NM(1621), SITE(136617)); Value t216739 = element(ys_85597, 0.0); f14684(t216738, t216739, (truthy(air_85593) ? TX(13305) : TX(13306)), undefined, x_85586, P14_85594, FIN_85590, end_85589, W6_85595); });
}
(void)({ Value t216741 = ({ const Value t216740 = get(t_85591, NM(1621), SITE(136618)); truthy(t216740) ? t216740 : Value(0.0); }); Value t216742 = element(ys_85597, 1.0); f14684(t216741, t216742, get(G.C_112, NM(60), SITE(136619)), Value(true), x_85586, P14_85594, FIN_85590, end_85589, W6_85595); });
double left_85600 = (equal(get(t_85591, NM(1622), SITE(136622)), Value(3.0)) ? (num(end_85589) - num(get(t_85591, NM(1621), SITE(136620)))) : (num(FIN_85590) - num(get(t_85591, NM(1621), SITE(136621)))));
if ((equal(get(t_85591, NM(1622), SITE(136623)), Value(2.0)) || equal(get(t_85591, NM(1622), SITE(136624)), Value(3.0)))) {
{
(void)({ const Value t216744 = ({ const Value t216743[] = {Value((truthy(air_85593) ? 13.0 : 12.0)), Value((truthy(air_85593) ? 600.0 : 500.0))}; call(G.F_113, undefined, t216743, uint32_t(2)); }); set(x_85586, NM(48), t216744, SITE(136625)); t216744; });
(void)({ const Value t216745 = ((equal(get(t_85591, NM(1622), SITE(136629)), Value(3.0)) && (left_85600 < 80.0)) ? get(G.C_112, NM(278), SITE(136626)) : (truthy(air_85593) ? get(G.C_112, NM(60), SITE(136627)) : get(G.C_112, NM(376), SITE(136628)))); set(x_85586, NM(49), t216745, SITE(136630)); t216745; });
(void)({ const Value t216746 = TX(32); set(x_85586, NM(52), t216746, SITE(136631)); t216746; });
(void)({ const Value t216747 = x_85586; ({ const Value t216748[] = {glue({({ const Value t216749 = Value(Jmax(0.0, left_85600)); ({ const Value t216750[] = {Value(0.0)}; invoke(t216749, NM(81), SITE(136632), t216750, uint32_t(1)); }); }), TX(13307), (equal(get(t_85591, NM(1622), SITE(136633)), Value(3.0)) ? TX(13308) : TX(13309))}), Value(({ double t216751 = f14681((equal(get(t_85591, NM(1622), SITE(136634)), Value(3.0)) ? end_85589 : FIN_85590), P14_85594, FIN_85590, end_85589, W6_85595); (t216751 - (equal(get(t_85591, NM(1622), SITE(136635)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_85593) ? 43.0 : (num(H5_85588) - 1.0)))}; invoke(t216747, NM(53), SITE(136636), t216748, uint32_t(3)); }); });
(void)({ const Value t216752 = TX(35); set(x_85586, NM(52), t216752, SITE(136637)); t216752; });
}
}
(void)({ const Value t216753 = TX(1756); set(x_85586, NM(55), t216753, SITE(136638)); t216753; });
(void)({ const double t216754 = 0.0; set(x_85586, NM(56), Value(t216754), SITE(136639)); t216754; });
return undefined;
}
// all4 131523
Value w14703(const Call& c) { Globals& G = *now_; (void)c;      
Value d_85646 = ({ const Value t216818[] = {G.G13_3919, null}; call(G.read4_3920, undefined, t216818, uint32_t(2)); });
return (truthy(({ const Value t216822 = d_85646; !truthy(t216822) ? t216822 : ({ Value t216820; t216820 = ({ const Value t216821 = get(d_85646, NM(303), SITE(136693)); if (t216821.none()) goto L216819; lengthOf(t216821, SITE(136694)); }); L216819: t216820; }); })) ? d_85646 : made(SHAPE(2052), {Value(0.0), Value(1.0), listed({made(SHAPE(2053), {Value(0.0), TX(13311), Value(0.0)})})}));
}
// side 131945
Value w14769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217339 = c[0]; if (t217339.undef()) t217339 = ({ const Value t217340 = get(self, NM(259), SITE(137217)); ({ const Value t217341[] = {TX(13438)}; invoke(t217340, NM(2232), SITE(137218), t217341, uint32_t(1)); }); }); Value el2_85789 = t217339; Value t217342 = c[1]; if (t217342.undef()) t217342 = get(self, NM(302), SITE(137219)); Value i_85790 = t217342; 
Value p_85791 = ({ const Value t217343 = el2_85789; !truthy(t217343) ? t217343 : f4207(el2_85789, i_85790, made(SHAPE(2059), {Value(50.0), Value(true), Value(function(w14770, "again", 0, {self}, 2))})); });
if (!truthy(p_85791)) {
return undefined;
}
const Value t217344 = p_85791; needObject(t217344); Value x_85792 = get(t217344, NM(0), SITE(137220)); Value k_85793 = get(t217344, NM(88), SITE(137221)); Value w_85794 = get(t217344, NM(32), SITE(137222)); Value h4_85795 = get(t217344, NM(103), SITE(137223)); Value a2_85796 = get(t217344, NM(80), SITE(137224)); Value q2_85797 = get(t217344, NM(659), SITE(137225)); Value l_85798 = get(t217344, NM(330), SITE(137226)); double x02_85799 = ({ double t217345 = ((num(w_85794) - ((num(q2_85797) - num(l_85798)) * num(k_85793))) / 2.0); (t217345 - (num(l_85798) * num(k_85793))); }); double y_85800 = (num(h4_85795) - 19.0); bool ft_85801 = less(get(G.U_106, NM(88), SITE(137227)), Value(1.0), 0);
(void)({ const Value t217346 = get(G.C_112, NM(1471), SITE(137228)); set(x_85792, NM(146), t217346, SITE(137229)); t217346; });
double A3_85803 = (x02_85799 + (num(get(element(get(a2_85796, NM(683), SITE(137230)), 0.0), NM(0), SITE(137231))) * num(k_85793))); double B8_85804 = (x02_85799 + (num(get(({ Value t217347 = get(a2_85796, NM(683), SITE(137232)); element(t217347, (num(lengthOf(get(a2_85796, NM(683), SITE(137233)), SITE(137234))) - 1.0)); }), NM(0), SITE(137235))) * num(k_85793)));
(void)({ const double t217348 = 1.0; set(x_85792, NM(147), Value(t217348), SITE(137236)); t217348; });
if ((B8_85804 > A3_85803)) {
{
(void)({ const Value t217349 = x_85792; invoke(t217349, NM(148), SITE(137237), nullptr, uint32_t(0)); });
for (Walk t217350(listed({Value(A3_85803), Value(B8_85804)})); t217350.next();) { Value p2_85809 = t217350.now();
{
(void)({ const Value t217351 = x_85792; ({ const Value t217352[] = {p2_85809, Value((y_85800 + 3.0))}; invoke(t217351, NM(149), SITE(137238), t217352, uint32_t(2)); }); });
(void)({ const Value t217353 = x_85792; ({ const Value t217354[] = {p2_85809, Value((y_85800 + 14.0))}; invoke(t217353, NM(62), SITE(137239), t217354, uint32_t(2)); }); });
}
}
(void)({ const Value t217355 = x_85792; ({ const Value t217356[] = {Value(A3_85803), Value((y_85800 + 9.0))}; invoke(t217355, NM(149), SITE(137240), t217356, uint32_t(2)); }); });
(void)({ const Value t217357 = x_85792; ({ const Value t217358[] = {Value(B8_85804), Value((y_85800 + 9.0))}; invoke(t217357, NM(62), SITE(137241), t217358, uint32_t(2)); }); });
(void)({ const Value t217359 = x_85792; invoke(t217359, NM(150), SITE(137242), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t217361 = ({ const Value t217360[] = {Value(12.0)}; call(G.F_113, undefined, t217360, uint32_t(1)); }); set(x_85792, NM(48), t217361, SITE(137243)); t217361; });
(void)({ const Value t217362 = TX(34); set(x_85792, NM(52), t217362, SITE(137244)); t217362; });
Value s2_85805 = f14771(Value(std::fabs(({ Value t217364 = get(({ Value t217363 = get(a2_85796, NM(683), SITE(137245)); element(t217363, (num(lengthOf(get(a2_85796, NM(683), SITE(137246)), SITE(137247))) - 1.0)); }), NM(0), SITE(137248)); (num(t217364) - num(get(element(get(a2_85796, NM(683), SITE(137249)), 0.0), NM(0), SITE(137250)))); }))), ft_85801); Value tw_85806 = add(get(({ const Value t217365 = x_85792; ({ const Value t217366[] = {s2_85805}; invoke(t217365, NM(50), SITE(137251), t217366, uint32_t(1)); }); }), NM(51), SITE(137252)), Value(10.0));
if ((B8_85804 > A3_85803)) {
{
(void)({ const Value t217367 = x_85792; ({ const Value t217368[] = {Value((((A3_85803 + B8_85804) / 2.0) - (num(tw_85806) / 2.0))), Value((y_85800 + 2.0)), tw_85806, Value(15.0)}; invoke(t217367, NM(1628), SITE(137253), t217368, uint32_t(4)); }); });
(void)({ const Value t217369 = get(G.C_112, NM(376), SITE(137254)); set(x_85792, NM(49), t217369, SITE(137255)); t217369; });
(void)({ const Value t217370 = x_85792; ({ const Value t217371[] = {s2_85805, Value(((A3_85803 + B8_85804) / 2.0)), Value((y_85800 + 13.0))}; invoke(t217370, NM(53), SITE(137256), t217371, uint32_t(3)); }); });
}
}
(void)({ const Value t217372 = get(G.C_112, NM(376), SITE(137257)); set(x_85792, NM(49), t217372, SITE(137258)); t217372; });
(void)({ const Value t217373 = TX(32); set(x_85792, NM(52), t217373, SITE(137259)); t217373; });
(void)({ const Value t217374 = x_85792; ({ const Value t217375[] = {glue({f14771(lengthOf(a2_85796, SITE(137260)), ft_85801), TX(13439)}), Value((num(w_85794) - 4.0)), Value(12.0)}; invoke(t217374, NM(53), SITE(137261), t217375, uint32_t(3)); }); });
(void)({ const Value t217376 = TX(35); set(x_85792, NM(52), t217376, SITE(137262)); t217376; });
Value c2_85807 = element(get(get(self, NM(3282), SITE(137263)), NM(1371), SITE(137264)), i_85790);
if (truthy(get(c2_85807, NM(510), SITE(137265)))) {
(void)({ const Value t217377 = x_85792; ({ const Value t217378[] = {get(c2_85807, NM(510), SITE(137266)), Value(4.0), Value(12.0)}; invoke(t217377, NM(53), SITE(137267), t217378, uint32_t(3)); }); });
}
return undefined;
}
// along2 132025
Value w14781(const Call& c) { (void)c;     Value a2_85832 = c[0]; Value k_85833 = c[1]; 
double n3_85834 = (num(lengthOf(a2_85832, SITE(137374))) - 1.0);
if (less(k_85833, Value(0.0), 2)) {
return element(a2_85832, 0.0);
}
if (less(k_85833, Value(n3_85834), 3)) {
return element(a2_85832, n3_85834);
}
double i_85835 = double(i32(num(k_85833)) | i32(0.0)); double f3_85836 = (num(k_85833) - i_85835); double d_85837 = ({ Value t217454 = element(a2_85832, (i_85835 + 1.0)); (num(t217454) - num(element(a2_85832, i_85835))); });
if ((d_85837 <= 0.0)) {
return add(element(a2_85832, i_85835), Value((d_85837 * f3_85836)));
}
double u_85839 = f14782(((i_85835 > 0.0) ? ({ Value t217455 = element(a2_85832, i_85835); (num(t217455) - num(element(a2_85832, (i_85835 - 1.0)))); }) : 0.0), d_85837); double v_85840 = f14782(d_85837, (((i_85835 + 2.0) <= n3_85834) ? ({ Value t217456 = element(a2_85832, (i_85835 + 2.0)); (num(t217456) - num(element(a2_85832, (i_85835 + 1.0)))); }) : d_85837));
return add(element(a2_85832, i_85835), Value((f3_85836 * (u_85839 + (f3_85836 * ((((3.0 * d_85837) - (2.0 * u_85839)) - v_85840) + (f3_85836 * ((u_85839 + v_85840) - (2.0 * d_85837)))))))));
}
// function 133119
Value w14887(const Call& c) { (void)c;   const Value g_86154 = c.fn->held_()[0]; const Value s2_86153 = c.fn->held_()[1];   
{ try {
(void)({ const Value t218873 = g_86154; invoke(t218873, NM(3312), SITE(138744), nullptr, uint32_t(0)); });
(void)({ const Value t218874 = s2_86153; invoke(t218874, NM(3312), SITE(138745), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218872) { (void)t218872; 
} }
return undefined;
}
// at9 133210
Value w14894(const Call& c) { (void)c;     Value e_86185 = c[0]; Value r_86186 = restArgs(c, 1); 
return Value((truthy(({ const Value t218998 = r_86186; ({ const Value t218999[] = {get(e_86185, NM(491), SITE(138862))}; invoke(t218998, NM(401), SITE(138863), t218999, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133231
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value e_86209 = c[0]; 
return Value((({ Value t219131 = ({ const double t219128 = ({ Value t219126 = get(e_86209, NM(1565), SITE(138927)); (num(t219126) * double(less(get(e_86209, NM(103), SITE(138928)), Value(1000.0), 0))); }); truthy(t219128) ? Value(t219128) : ({ const Value t219127[] = {e_86209, TX(2111), TX(1982), TX(13488)}; call(G.at9_3969, undefined, t219127, uint32_t(4)); }); }); (num(t219131) * num(({ Value t219130 = ({ Value t219129 = get(e_86209, NM(389), SITE(138929)); add(t219129, get(e_86209, NM(3414), SITE(138930))); }); add(t219130, Value((0.3 * num(get(e_86209, NM(437), SITE(138931)))))); }))); }) * 0.7));
}
// function 133284
Value w14962(const Call& c) { Globals& G = *now_; (void)c;     Value e_86259 = c[0]; 
return Value((({ double t219523 = ({ Value t219520 = ({ const Value t219517 = e_86259; ({ const Value t219518[] = {TX(337)}; invoke(t219517, NM(6), SITE(139123), t219518, uint32_t(1)); }); }); (num(t219520) * (truthy(({ const Value t219519[] = {e_86259, TX(2144), TX(7794)}; call(G.at9_3969, undefined, t219519, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t219523 * num(({ const Value t219521 = e_86259; ({ const Value t219522[] = {Value((-3.0)), Value(3.0)}; invoke(t219521, NM(493), SITE(139124), t219522, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133304
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value e_86278 = c[0]; 
return Value((({ Value t219640 = ({ Value t219637 = ({ const Value t219635[] = {e_86278, TX(13508), TX(7455)}; call(G.at9_3969, undefined, t219635, uint32_t(3)); }); add(t219637, Value((0.4 * num(({ const Value t219636[] = {e_86278, TX(7451), TX(13515), TX(13509)}; call(G.at9_3969, undefined, t219636, uint32_t(4)); }))))); }); (num(t219640) * num(({ Value t219639 = ({ double t219638 = (0.6 * num(get(e_86278, NM(389), SITE(139173)))); add(Value(t219638), get(e_86278, NM(3414), SITE(139174))); }); add(t219639, Value((0.5 * num(get(e_86278, NM(437), SITE(139175)))))); }))); }) * 0.7));
}
// function 133310
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value e_86283 = c[0]; 
return Value(({ double t219668 = ({ double t219665 = ({ Value t219663 = ({ const Value t219661[] = {e_86283, TX(13508), TX(2013), TX(7451), TX(13509), TX(13515)}; call(G.at9_3969, undefined, t219661, uint32_t(6)); }); (num(t219663) * (truthy(({ const Value t219662 = get(e_86283, NM(1298), SITE(139189)); truthy(t219662) ? t219662 : Value(less(get(e_86283, NM(293), SITE(139190)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t219665 * num(({ Value t219664 = get(e_86283, NM(437), SITE(139191)); add(t219664, Value((0.9 * num(get(e_86283, NM(3414), SITE(139192)))))); }))); }); (t219668 * num((equal(get(e_86283, NM(491), SITE(139194)), TX(13509)) ? Value(1.0) : ({ const Value t219666 = e_86283; ({ const Value t219667[] = {Value(270.0), Value(95.0)}; invoke(t219666, NM(510), SITE(139193), t219667, uint32_t(2)); }); })))); }));
}
// function 133600
Value w15207(const Call& c) { (void)c;     Value e_86512 = c[0]; 
return Value((({ Value t221068 = ({ const Value t221064 = e_86512; ({ const Value t221065[] = {TX(320), TX(253), TX(13171), TX(337)}; invoke(t221064, NM(6), SITE(139884), t221065, uint32_t(4)); }); }); (num(t221068) * ({ double t221067 = ({ double t221066 = (0.9 * num(get(e_86512, NM(389), SITE(139885)))); (t221066 + (0.7 * num(get(e_86512, NM(3414), SITE(139886))))); }); (t221067 + (0.25 * num(get(e_86512, NM(437), SITE(139887))))); })); }) * 0.8));
}
// function 133620
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value e_86530 = c[0]; 
return Value(({ double t221207 = ({ double t221204 = ({ Value t221202 = ({ const Value t221198 = e_86530; ({ const Value t221199[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t221198, NM(510), SITE(139959), t221199, uint32_t(3)); }); }); (num(t221202) * num(({ const Value t221200 = e_86530; ({ const Value t221201[] = {TX(320)}; invoke(t221200, NM(6), SITE(139960), t221201, uint32_t(1)); }); }))); }); (t221204 * num(({ const Value t221203[] = {get(e_86530, NM(398), SITE(139961)), Value(0.8), Value(2.5)}; call(G.up4_3989, undefined, t221203, uint32_t(3)); }))); }); (t221207 * num(({ Value t221206 = ({ Value t221205 = get(e_86530, NM(389), SITE(139962)); add(t221205, get(e_86530, NM(3414), SITE(139963))); }); add(t221206, Value((0.4 * num(get(e_86530, NM(437), SITE(139964)))))); }))); }));
}
// function 133633
Value w15237(const Call& c) { (void)c;     Value e_86542 = c[0]; 
return Value(({ double t221286 = ({ double t221284 = ({ Value t221281 = ({ Value t221278 = ({ Value t221276 = get(e_86542, NM(437), SITE(139998)); add(t221276, Value((0.5 * num(get(e_86542, NM(3414), SITE(139999)))))); }); add(t221278, Value((truthy(({ const Value t221277 = get(e_86542, NM(1298), SITE(140001)); truthy(t221277) ? t221277 : Value(less(get(e_86542, NM(293), SITE(140002)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86542, NM(389), SITE(140000)))) : 0.0))); }); (num(t221281) * num(({ const Value t221279 = e_86542; ({ const Value t221280[] = {TX(13503), TX(2136)}; invoke(t221279, NM(6), SITE(140003), t221280, uint32_t(2)); }); }))); }); (t221284 * num(({ const Value t221282 = e_86542; ({ const Value t221283[] = {Value(80.0), Value(265.0)}; invoke(t221282, NM(510), SITE(140004), t221283, uint32_t(2)); }); }))); }); (t221286 * (truthy(({ const Value t221285 = get(e_86542, NM(1298), SITE(140005)); truthy(t221285) ? t221285 : Value(less(get(e_86542, NM(293), SITE(140006)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 133637
Value w15242(const Call& c) { (void)c;     Value e_86547 = c[0]; 
return Value((truthy(({ const Value t221330 = e_86547; ({ const Value t221331[] = {TX(289)}; invoke(t221330, NM(6), SITE(140028), t221331, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133641
Value w15252(const Call& c) { (void)c;     Value e_86557 = c[0]; 
return Value(({ double t221411 = ({ Value t221408 = ({ const Value t221404 = e_86557; ({ const Value t221405[] = {Value(2.0), Value(10.0)}; invoke(t221404, NM(493), SITE(140066), t221405, uint32_t(2)); }); }); (num(t221408) * num(({ const Value t221406 = e_86557; ({ const Value t221407[] = {TX(7569)}; invoke(t221406, NM(6), SITE(140067), t221407, uint32_t(1)); }); }))); }); (t221411 * num(({ const Value t221409 = e_86557; ({ const Value t221410[] = {Value(38.0)}; invoke(t221409, NM(24), SITE(140068), t221410, uint32_t(1)); }); }))); }));
}
// bedOn 135187
static Sleeper g15437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_87247 = c[0]; 
Value id_87248 = k_87247; Value c2_87249 = get(self, NM(3374), SITE(142574)); Value b_87250 = ({ Value t224045 = get(self, NM(413), SITE(142576)); Value t224046 = k_87247; ({ const Value t224044 = made(SHAPE(2141), {k_87247, get(self, NM(89), SITE(142575))}); put(t224045, t224046, t224044); t224044; }); }); Value dr_87251 = ({ Value t224048; t224048 = ({ const Value t224050 = ({ Value t224049 = get(self, NM(1384), SITE(142577)); element(t224049, k_87247); }); if (t224050.none()) goto L224047; get(t224050, NM(285), SITE(142578)); }); L224047: t224048; });
if (truthy(dr_87251)) {
(void)(k_87247 = (equal(get(dr_87251, NM(88), SITE(142580)), TX(3491)) ? null : get(dr_87251, NM(88), SITE(142579))));
} else {
if (!truthy(({ Value t224051 = get(self, NM(3326), SITE(142581)); element(t224051, k_87247); }))) {
(void)(k_87247 = element(({ const Value t224052 = self; ({ const Value t224053[] = {k_87247}; invoke(t224052, NM(3437), SITE(142582), t224053, uint32_t(1)); }); }), 0.0));
}
}
Value tune_87252 = (equal(({ Value t224059; t224059 = ({ const Value t224060 = dr_87251; if (t224060.none()) goto L224058; get(t224060, NM(88), SITE(142587)); }); L224058: t224059; }), TX(3491)) ? ({ const Value t224056 = ({ const Value t224054 = global(NM(2), SITE(142583)); ({ const Value t224055[] = {get(self, NM(3458), SITE(142584))}; invoke(t224054, NM(557), SITE(142585), t224055, uint32_t(1)); }); }); ({ const Value t224057[] = {Value(function(w15438, "", 1, {self}, 2))}; invoke(t224056, NM(4), SITE(142586), t224057, uint32_t(1)); }); }) : null); Value m3_87253 = (truthy(tune_87252) ? made(SHAPE(2142), {listed({Value(1.0), Value(80.0)})}) : ({ Value t224061 = get(self, NM(3326), SITE(142588)); element(t224061, k_87247); }));
if (truthy(({ const bool t224063 = !truthy(m3_87253); t224063 ? Value(t224063) : ({ const Value t224062 = tune_87252; !truthy(t224062) ? t224062 : Value(!truthy(lengthOf(tune_87252, SITE(142589)))); }); }))) {
{
(void)({ const Value t224064 = add(get(self, NM(89), SITE(142590)), Value(60.0)); set(b_87250, NM(1495), t224064, SITE(142591)); t224064; });
co_return undefined;
}
}
Value buf2_87254 = (co_await Wait{({ const Value t224065 = self; ({ const Value t224066[] = {(truthy(tune_87252) ? add(TX(13603), element(tune_87252, ({ double t224067 = std::fabs(Jround(num(get(dr_87251, NM(0), SITE(142592))))); Jmod(t224067, num(lengthOf(tune_87252, SITE(142593)))); }))) : k_87247)}; invoke(t224065, NM(3397), SITE(142594), t224066, uint32_t(1)); }); })});
(void)({ id_87248; undefined; });
if (truthy(({ const Value t224068 = get(b_87250, NM(1993), SITE(142595)); truthy(t224068) ? t224068 : Value(!equal(c2_87249, get(self, NM(3374), SITE(142596)))); }))) {
co_return undefined;
}
if (!truthy(buf2_87254)) {
{
(void)({ const Value t224069 = add(get(self, NM(89), SITE(142597)), Value(20.0)); set(b_87250, NM(1495), t224069, SITE(142598)); t224069; });
co_return undefined;
}
}
if (truthy(({ const Value t224072 = dr_87251; truthy(t224072) ? t224072 : ({ const Value t224070 = get(get(self, NM(3462), SITE(142599)), NM(3418), SITE(142600)); ({ const Value t224071[] = {Value(function(w15439, "", 1, {b_87250}, 2))}; invoke(t224070, NM(8), SITE(142601), t224071, uint32_t(1)); }); }); }))) {
co_return ({ const Value t224073 = self; ({ const Value t224074[] = {b_87250, buf2_87254, ({ const Value t224075 = get(m3_87253, NM(914), SITE(142602)); truthy(t224075) ? t224075 : listed({Value(0.02), Value((num(get(buf2_87254, NM(3402), SITE(142603))) - 0.02))}); }), dr_87251}; invoke(t224073, NM(64), SITE(142604), t224074, uint32_t(4)); }); });
}
Value s2_87255 = ({ const Value t224076 = c2_87249; invoke(t224076, NM(3398), SITE(142605), nullptr, uint32_t(0)); }); Value g_87256 = ({ const Value t224077 = c2_87249; invoke(t224077, NM(3393), SITE(142606), nullptr, uint32_t(0)); }); const Value t224078 = listOf(get(m3_87253, NM(914), SITE(142607))); Value i_87257 = element(t224078, 0.0); Value o_87258 = element(t224078, 1.0);
(void)({ const Value t224079 = buf2_87254; set(s2_87255, NM(1479), t224079, SITE(142608)); t224079; });
(void)({ const bool t224080 = true; set(s2_87255, NM(914), Value(t224080), SITE(142609)); t224080; });
(void)({ const Value t224081 = i_87257; set(s2_87255, NM(3407), t224081, SITE(142610)); t224081; });
(void)({ const Value t224082 = o_87258; set(s2_87255, NM(3408), t224082, SITE(142611)); t224082; });
(void)({ const double t224083 = 0.0; set(get(g_87256, NM(720), SITE(142612)), NM(610), Value(t224083), SITE(142613)); t224083; });
Value end_87259 = s2_87255;
if (truthy(get(self, NM(894), SITE(142614)))) {
{
(void)(end_87259 = ({ const Value t224084 = c2_87249; invoke(t224084, NM(3394), SITE(142615), nullptr, uint32_t(0)); }));
(void)({ const Value t224085 = TX(13482); set(end_87259, NM(291), t224085, SITE(142616)); t224085; });
(void)({ const double t224086 = 420.0; set(get(end_87259, NM(3395), SITE(142617)), NM(610), Value(t224086), SITE(142618)); t224086; });
(void)({ const Value t224087 = s2_87255; ({ const Value t224088[] = {end_87259}; invoke(t224087, NM(3385), SITE(142619), t224088, uint32_t(1)); }); });
}
}
(void)({ const Value t224089 = end_87259; ({ const Value t224090[] = {g_87256}; invoke(t224089, NM(3385), SITE(142620), t224090, uint32_t(1)); }); });
(void)({ const Value t224091 = g_87256; ({ const Value t224092[] = {get(self, NM(2012), SITE(142621))}; invoke(t224091, NM(3385), SITE(142622), t224092, uint32_t(1)); }); });
(void)({ const Value t224093 = Value(function(w15440, "", 0, {g_87256, s2_87255}, 2)); set(s2_87255, NM(3405), t224093, SITE(142623)); t224093; });
(void)({ const Value t224094 = s2_87255; ({ const Value t224095[] = {Value(0.0), add(i_87257, Value(({ Value t224097 = ({ const Value t224096 = self; invoke(t224096, NM(1282), SITE(142624), nullptr, uint32_t(0)); }); (num(t224097) * (num(o_87258) - num(i_87257))); })))}; invoke(t224094, NM(909), SITE(142625), t224095, uint32_t(2)); }); });
(void)({ const Value t224098 = s2_87255; set(b_87250, NM(823), t224098, SITE(142626)); t224098; });
(void)({ const Value t224099 = g_87256; set(b_87250, NM(720), t224099, SITE(142627)); t224099; });
co_return undefined;
}
Value w15437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135810
Value w15527(const Call& c) { (void)c;     Value c2_87577 = c[0]; 
return ({ const Value t224977 = get(c2_87577, NM(2189), SITE(143401)); !t224977.none() ? t224977 : Value(1.0); });
}
// text 137320
Value w15646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88325 = c[0]; Value s2_88326 = c[1]; Value px3_88327 = c[2]; Value py2_88328 = c[3]; Value col_88329 = c[4]; 
if (truthy(({ const Value t227063 = get(self, NM(965), SITE(145185)); !truthy(t227063) ? t227063 : Value(less(get(get(get(self, NM(965), SITE(145186)), NM(97), SITE(145187)), NM(389), SITE(145188)), Value(0.12), 1)); }))) {
{
(void)({ const double t227064 = 3.0; set(x_88325, NM(147), Value(t227064), SITE(145189)); t227064; });
(void)({ const Value t227065 = TX(51); set(x_88325, NM(125), t227065, SITE(145190)); t227065; });
(void)({ const Value t227066 = TX(185); set(x_88325, NM(146), t227066, SITE(145191)); t227066; });
(void)({ const Value t227067 = x_88325; ({ const Value t227068[] = {s2_88326, px3_88327, py2_88328}; invoke(t227067, NM(281), SITE(145192), t227068, uint32_t(3)); }); });
}
}
(void)({ const Value t227069 = col_88329; set(x_88325, NM(49), t227069, SITE(145193)); t227069; });
(void)({ const Value t227070 = x_88325; ({ const Value t227071[] = {s2_88326, px3_88327, py2_88328}; invoke(t227070, NM(53), SITE(145194), t227071, uint32_t(3)); }); });
return undefined;
}
// function 137916
Value w15690(const Call& c) { (void)c;   const Value w_88513 = c.fn->held_()[0];  Value d_88514 = c[0]; 
return ({ const Value t227740 = w_88513; ({ const Value t227741[] = {d_88514}; invoke(t227740, NM(1231), SITE(145942), t227741, uint32_t(1)); }); });
}
// shine 138322
Value w15734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(384), SITE(146714))) ? (less(get(get(self, NM(384), SITE(146709)), NM(565), SITE(146710)), Value(0.3), 1) || less(get(get(self, NM(384), SITE(146711)), NM(543), SITE(146712)), Value(0.05), 1)) : !!truthy(get(self, NM(79), SITE(146713)))));
}
// low 138328
Value w15735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_88662 = c[0]; Value w_88663 = c[1]; Value y_88664 = c[2]; Value H5_88665 = c[3]; 
Value B8_88666 = get(get(global(NM(30), SITE(146715)), NM(31), SITE(146716)), NM(43), SITE(146717)); Value on13_88667 = ({ const Value t228326 = ({ const Value t228325 = get(f3_88662, NM(64), SITE(146718)); !truthy(t228325) ? t228325 : Value(equal(get(get(self, NM(328), SITE(146719)), NM(513), SITE(146720)), Value(1.0))); }); !truthy(t228326) ? t228326 : Value(less(get(G.HUD_139, NM(1476), SITE(146721)), Value(2.0), 0)); }); Value cab3_88668 = ({ const Value t228327 = B8_88666; ({ const Value t228328[] = {TX(4601)}; invoke(t228327, NM(2207), SITE(146722), t228328, uint32_t(1)); }); }); double h4_88669 = 46.0; double top2_88670 = ((num(y_88664) - 15.0) - h4_88669);
if (!truthy(get(f3_88662, NM(64), SITE(146723)))) {
{
(void)f17(null, undefined);
return null;
}
}
Value l_88671 = get(f3_88662, NM(330), SITE(146724)); double e_88672 = (num(w_88663) - num(get(f3_88662, NM(313), SITE(146725))));
const Value t228332 = listOf((truthy(({ const Value t228331 = cab3_88668; !truthy(t228331) ? t228331 : get(self, NM(1449), SITE(146728)); })) ? ({ const Value t228329 = get(self, NM(1449), SITE(146726)); ({ const Value t228330[] = {made(SHAPE(426), {w_88663, H5_88665})}; invoke(t228329, NM(1992), SITE(146727), t228330, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_88673 = element(t228332, 0.0); Value b_88674 = element(t228332, 1.0); Value R3_88675 = ({ const Value t228336 = cab3_88668; !truthy(t228336) ? t228336 : ({ Value t228334; t228334 = ({ const Value t228335 = get(self, NM(1449), SITE(146729)); if (t228335.none()) goto L228333; get(t228335, NM(422), SITE(146730)); }); L228333: t228334; }); });
Value from3_88676 = (truthy(get(self, NM(2236), SITE(146731))) ? Value((num(w_88663) * 0.6)) : l_88671); Value x_88677 = (truthy(cab3_88668) ? (truthy(R3_88675) ? Value(Jmin((e_88672 - 170.0), num(add(b_88674, Value(16.0))))) : l_88671) : from3_88676); double W6_88678 = (truthy(cab3_88668) ? ((truthy(R3_88675) ? e_88672 : ({ Value t228337 = add(l_88671, Value(170.0)); Jmax(num(t228337), (num(a2_88673) - 16.0)); })) - num(x_88677)) : (e_88672 - num(from3_88676)));
(void)({ const Value t228338 = (less(get(G.HUD_139, NM(1476), SITE(146732)), Value(2.0), 1) ? made(SHAPE(2039), {Value((num(w_88663) * 0.25)), Value((num(w_88663) * 0.5)), Value((num(H5_88665) - 12.0))}) : (truthy(cab3_88668) ? made(SHAPE(2039), {x_88677, Value(W6_88678), Value((truthy(on13_88667) ? (top2_88670 - 2.0) : (num(y_88664) - 19.0)))}) : made(SHAPE(2039), {Value(Jmax(num(l_88671), (num(w_88663) * 0.57))), Value((e_88672 - Jmax(num(l_88671), (num(w_88663) * 0.57)))), Value((truthy(on13_88667) ? (top2_88670 - 2.0) : (num(y_88664) - 19.0)))}))); set(self, NM(803), t228338, SITE(146733)); t228338; });
(void)({ Value t228339 = get(self, NM(803), SITE(146734)); f17(t228339, get(get(self, NM(283), SITE(146735)), NM(435), SITE(146736))); });
return (truthy(on13_88667) ? made(SHAPE(1437), {x_88677, Value(top2_88670), Value(W6_88678), Value(h4_88669)}) : null);
}
// can 138837
Value w15804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3282), SITE(147471)))) {
return ({ const Value t229000 = ({ Value t228998; t228998 = ({ const Value t228999 = get(global(NM(1088), SITE(147472)), NM(3589), SITE(147473)); if (t228999.none()) goto L228997; get(t228999, NM(3588), SITE(147474)); }); L228997: t228998; }); !t229000.none() ? t229000 : null; });
}
Value p_88879 = ({ const Value t229001 = get(self, NM(253), SITE(147475)); invoke(t229001, NM(469), SITE(147476), nullptr, uint32_t(0)); });
return (truthy(p_88879) ? Value(!!truthy(({ Value t229003; t229003 = ({ const Value t229004 = get(p_88879, NM(3584), SITE(147477)); if (t229004.none()) goto L229002; get(t229004, NM(3585), SITE(147478)); }); L229002: t229003; }))) : null);
}
// wayOf 140014
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value km_89144 = c[0]; 
return Value(Jmax(num(km_89144), ({ double t229515 = G.EVENINGKM_4252; Jmin(t229515, (num(km_89144) * G.STAND3_4253)); })));
}
// function 140617
Value w16065(const Call& c) { (void)c;   const Value id_89306 = c.fn->held_()[0];  Value x_89310 = c[0]; 
return Value(({ Value t229897 = get(x_89310, NM(1), SITE(148154)); equal(t229897, Value(num(id_89306))); }));
}
// horn 140765
Value w16078(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89360 = c[0]; Value id_89361 = c[1]; Value n3_89362 = c[2]; 
(void)({ const Value t230120[] = {s2_89360}; call(G.free2_4282, undefined, t230120, uint32_t(1)); });
Value c2_89363 = ({ const Value t230121[] = {s2_89360, id_89361}; call(G.own7_4218, undefined, t230121, uint32_t(2)); }); Value h4_89364 = ({ const Value t230122[] = {Value(num(n3_89362))}; call(G.hornAt_4230, undefined, t230122, uint32_t(1)); });
(void)({ const Value t230123[] = {({ const Value t230127 = ({ const Value t230124 = c2_89363; !truthy(t230124) ? t230124 : Value(!truthy(get(c2_89363, NM(1804), SITE(148311)))); }); !truthy(t230127) ? t230127 : Value(({ Value t230126 = get(c2_89363, NM(901), SITE(148312)); less(t230126, ({ const Value t230125[] = {s2_89360}; call(G.stamp2_4217, undefined, t230125, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4281, undefined, t230123, uint32_t(2)); });
(void)({ const Value t230128[] = {({ const Value t230132 = h4_89364; !truthy(t230132) ? t230132 : ({ const Value t230130 = ({ const Value t230129[] = {get(c2_89363, NM(302), SITE(148313))}; call(G.hornsFor_4232, undefined, t230129, uint32_t(1)); }); ({ const Value t230131[] = {h4_89364}; invoke(t230130, NM(401), SITE(148314), t230131, uint32_t(1)); }); }); }), TX(13946)}; call(G.need2_4281, undefined, t230128, uint32_t(2)); });
(void)({ const Value t230133[] = {Value(({ Value t230134 = get(c2_89363, NM(763), SITE(148315)); !equal(t230134, get(h4_89364, NM(304), SITE(148316))); })), TX(13947)}; call(G.need2_4281, undefined, t230133, uint32_t(2)); });
(void)({ const Value t230136 = s2_89360; Value t230135 = get(t230136, NM(3596), SITE(148317)); if (!truthy(t230135)) { t230135 = Value(array()); set(t230136, NM(3596), t230135, SITE(148318)); } t230135; });
Value k_89365 = ({ const Value t230137 = get(s2_89360, NM(3596), SITE(148319)); ({ const Value t230138[] = {get(h4_89364, NM(304), SITE(148320))}; invoke(t230137, NM(471), SITE(148321), t230138, uint32_t(1)); }); });
if (less(k_89365, Value(0.0), 0)) {
{
(void)({ const Value t230139[] = {s2_89360, get(h4_89364, NM(593), SITE(148322))}; call(G.cash_4284, undefined, t230139, uint32_t(2)); });
(void)f4379(s2_89360, Value((-num(get(h4_89364, NM(593), SITE(148323))))), TX(2742));
}
} else {
(void)({ const Value t230140 = get(s2_89360, NM(3596), SITE(148324)); ({ const Value t230141[] = {k_89365, Value(1.0)}; invoke(t230140, NM(87), SITE(148325), t230141, uint32_t(2)); }); });
}
if (truthy(({ const Value t230142[] = {c2_89363}; call(G.hornOf_4231, undefined, t230142, uint32_t(1)); }))) {
(void)({ const Value t230143 = get(s2_89360, NM(3596), SITE(148326)); ({ const Value t230144[] = {get(c2_89363, NM(763), SITE(148327))}; invoke(t230143, NM(5), SITE(148328), t230144, uint32_t(1)); }); });
}
(void)({ const Value t230145 = get(h4_89364, NM(304), SITE(148329)); set(c2_89363, NM(763), t230145, SITE(148330)); t230145; });
if (less(k_89365, Value(0.0), 0)) {
(void)({ const Value t230146[] = {s2_89360, (truthy(get(h4_89364, NM(1935), SITE(148339))) ? ({ const Value t230147[] = {s2_89360, TX(13948), listed({glue({get(h4_89364, NM(18), SITE(148331)), TX(13949), ({ const Value t230148[] = {get(c2_89363, NM(302), SITE(148332))}; call(G.the_4145, undefined, t230148, uint32_t(1)); }), TX(2582), ({ const Value t230149[] = {get(h4_89364, NM(593), SITE(148333))}; call(G.money_4124, undefined, t230149, uint32_t(1)); }), TX(13950)}), glue({TX(13951), ({ const Value t230150[] = {get(h4_89364, NM(18), SITE(148334))}; call(G.low6_4189, undefined, t230150, uint32_t(1)); }), TX(13952)})})}; call(G.say2_4133, undefined, t230147, uint32_t(3)); }) : ({ const Value t230151[] = {s2_89360, TX(452), listed({glue({TX(13953), ({ const Value t230152[] = {get(c2_89363, NM(302), SITE(148335))}; call(G.the_4145, undefined, t230152, uint32_t(1)); }), TX(2585), ({ const Value t230153[] = {get(h4_89364, NM(18), SITE(148336))}; call(G.low6_4189, undefined, t230153, uint32_t(1)); }), TX(13954)}), glue({get(h4_89364, NM(18), SITE(148337)), TX(2677), ({ const Value t230154[] = {get(h4_89364, NM(593), SITE(148338))}; call(G.money_4124, undefined, t230154, uint32_t(1)); }), TX(13955)})})}; call(G.say2_4133, undefined, t230151, uint32_t(3)); }))}; call(G.note_4191, undefined, t230146, uint32_t(2)); });
}
return undefined;
}
// gear 140795
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89374 = c[0]; Value k_89375 = c[1]; Value id_89376 = c[2]; 
(void)({ const Value t230180[] = {s2_89374}; call(G.free2_4282, undefined, t230180, uint32_t(1)); });
Value g_89377 = element(G.GEAR_4219, k_89375);
(void)({ const Value t230181[] = {s2_89374, get(g_89377, NM(593), SITE(148351))}; call(G.cash_4284, undefined, t230181, uint32_t(2)); });
if (equal(get(g_89377, NM(886), SITE(148352)), TX(2701))) {
{
(void)({ const Value t230182[] = {Value(!truthy(element(get(s2_89374, NM(57), SITE(148353)), k_89375))), TX(13956)}; call(G.need2_4281, undefined, t230182, uint32_t(2)); });
if (truthy(get(g_89377, NM(1849), SITE(148354)))) {
(void)({ const Value t230183[] = {s2_89374, get(g_89377, NM(1849), SITE(148355))}; call(G.evening_4283, undefined, t230183, uint32_t(2)); });
}
(void)({ const bool t230184 = true; put(get(s2_89374, NM(57), SITE(148356)), k_89375, Value(t230184)); t230184; });
}
} else {
{
Value c2_89378 = ({ const Value t230185[] = {s2_89374, id_89376}; call(G.own7_4218, undefined, t230185, uint32_t(2)); });
(void)({ const Value t230186[] = {({ const Value t230187 = c2_89378; !truthy(t230187) ? t230187 : Value(!truthy(element(get(c2_89378, NM(1915), SITE(148357)), k_89375))); }), TX(13957)}; call(G.need2_4281, undefined, t230186, uint32_t(2)); });
(void)({ const double t230188 = 1.0; put(get(c2_89378, NM(1915), SITE(148358)), k_89375, Value(t230188)); t230188; });
}
}
(void)f4379(s2_89374, Value((-num(get(g_89377, NM(593), SITE(148359))))), TX(13958));
if (equal(k_89375, TX(2800))) {
(void)({ const Value t230189[] = {s2_89374, TX(13959), TX(2606)}; call(G.note_4191, undefined, t230189, uint32_t(3)); });
}
return undefined;
}
// set 140851
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89399 = c[0]; Value id_89400 = c[1]; Value k_89401 = c[2]; Value v_89402 = c[3]; 
Value e_89403 = get(s2_89399, NM(1899), SITE(148395)); Value c2_89404 = (truthy(e_89403) ? ({ const Value t230266[] = {s2_89399}; call(G.carOf_4295, undefined, t230266, uint32_t(1)); }) : ({ const Value t230267[] = {s2_89399, id_89400}; call(G.own7_4218, undefined, t230267, uint32_t(2)); }));
(void)({ const Value t230268[] = {({ const Value t230274 = ({ const Value t230270 = ({ const Value t230269 = c2_89404; !truthy(t230269) ? t230269 : Value((!truthy(e_89403) || equal(get(e_89403, NM(1622), SITE(148396)), TX(3061)))); }); !truthy(t230270) ? t230270 : Value(!truthy(get(c2_89404, NM(1842), SITE(148397)))); }); !truthy(t230274) ? t230274 : Value(!truthy(({ Value t230272; t230272 = ({ const Value t230273 = e_89403; if (t230273.none()) goto L230271; get(t230273, NM(1012), SITE(148398)); }); L230271: t230272; }))); }), TX(13965)}; call(G.need2_4281, undefined, t230268, uint32_t(2)); });
Value l_89405 = element(({ const Value t230275[] = {c2_89404}; call(G.tuneLimits_4309, undefined, t230275, uint32_t(1)); }), k_89401);
(void)({ const Value t230276[] = {({ const Value t230279 = l_89405; !truthy(t230279) ? t230279 : ({ const Value t230277 = listed({TX(4230), TX(4501)}); ({ const Value t230278[] = {k_89401}; invoke(t230277, NM(401), SITE(148399), t230278, uint32_t(1)); }); }); }), TX(13966)}; call(G.need2_4281, undefined, t230276, uint32_t(2)); });
(void)({ const Value t230283 = ({ Obj* t230280 = object(2); copyInto(t230280, get(c2_89404, NM(328), SITE(148400))); { const Name k_ = nameOf(k_89401); t230280->put(k_, ({ const Value t230281[] = {({ const Value t230282[] = {Value(num(v_89402)), element(l_89405, 0.0), element(l_89405, 1.0)}; call(G.clamp28_4120, undefined, t230282, uint32_t(3)); })}; call(G.r2_4121, undefined, t230281, uint32_t(1)); })); } Value{t230280}; }); set(c2_89404, NM(328), t230283, SITE(148401)); t230283; });
if (truthy(({ Value t230285; t230285 = ({ const Value t230286 = e_89403; if (t230286.none()) goto L230284; get(t230286, NM(1920), SITE(148402)); }); L230284: t230285; }))) {
(void)({ const Value t230289 = ({ const Value t230287[] = {e_89403, ({ const Value t230288[] = {c2_89404, get(e_89403, NM(1308), SITE(148403))}; call(G.expected_4214, undefined, t230288, uint32_t(2)); })}; call(G.clampDial_4310, undefined, t230287, uint32_t(2)); }); set(e_89403, NM(1921), t230289, SITE(148404)); t230289; });
}
return undefined;
}
// shortly 142235
Value w16175(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89604 = c[0]; Value s2_89605 = c[1]; 
return (equal(get(q2_89604, NM(9), SITE(149005)), TX(543)) ? glue({TX(14097), ({ const Value t230959[] = {({ const Value t230960[] = {s2_89605, element(get(q2_89604, NM(1882), SITE(148987)), 0.0)}; call(G.pays_4327, undefined, t230960, uint32_t(2)); })}; call(G.money_4124, undefined, t230959, uint32_t(1)); }), TX(14098)}) : (equal(get(q2_89604, NM(9), SITE(149004)), TX(2925)) ? glue({TX(14099), ({ const Value t230961[] = {({ const Value t230962[] = {s2_89605, element(get(q2_89604, NM(1882), SITE(148988)), 0.0)}; call(G.pays_4327, undefined, t230962, uint32_t(2)); })}; call(G.money_4124, undefined, t230961, uint32_t(1)); }), TX(14098)}) : (equal(get(q2_89604, NM(341), SITE(149003)), TX(2997)) ? glue({TX(14100), ({ const Value t230963[] = {({ const Value t230964[] = {s2_89605, element(get(q2_89604, NM(1882), SITE(148989)), 0.0)}; call(G.pays_4327, undefined, t230964, uint32_t(2)); })}; call(G.money_4124, undefined, t230963, uint32_t(1)); }), TX(14098)}) : (equal(get(q2_89604, NM(9), SITE(149002)), TX(2796)) ? glue({TX(14101), ({ const Value t230965[] = {({ const Value t230966[] = {s2_89605, element(get(q2_89604, NM(1882), SITE(148990)), 0.0)}; call(G.pays_4327, undefined, t230966, uint32_t(2)); })}; call(G.money_4124, undefined, t230965, uint32_t(1)); }), TX(14098)}) : (equal(get(q2_89604, NM(9), SITE(149001)), TX(3002)) ? glue({Value(Jpow(2.0, num(get(q2_89604, NM(939), SITE(148991))))), TX(14102), ({ const Value t230967[] = {({ const Value t230968[] = {s2_89605, element(get(q2_89604, NM(1882), SITE(148992)), 0.0)}; call(G.pays_4327, undefined, t230968, uint32_t(2)); })}; call(G.money_4124, undefined, t230967, uint32_t(1)); }), TX(14098)}) : (truthy(get(q2_89604, NM(362), SITE(149000))) ? (truthy(get(get(q2_89604, NM(362), SITE(148995)), NM(784), SITE(148996))) ? TX(14103) : glue({({ const Value t230969[] = {get(get(q2_89604, NM(362), SITE(148993)), NM(1934), SITE(148994))}; call(G.money_4124, undefined, t230969, uint32_t(1)); }), TX(14104)})) : (equal(get(q2_89604, NM(9), SITE(148999)), TX(2981)) ? (equal(get(q2_89604, NM(341), SITE(148997)), TX(3025)) ? TX(14105) : TX(14106)) : get(q2_89604, NM(60), SITE(148998)))))))));
}
// function 142447
Value w16284(const Call& c) { (void)c;   const Value c2_89814 = c.fn->held_()[0]; const Value now3_89815 = c.fn->held_()[1]; const Value s2_89812 = c.fn->held_()[2];  const Value t231958 = listOf(c[0]); Value k_89821 = element(t231958, 0.0); Value p_89822 = element(t231958, 1.0); 
return ({ Value t231959 = add(TX(4174), k_89821); f16282(t231959, get(p_89822, NM(304), SITE(150046)), c2_89814, now3_89815, s2_89812); });
}
// startWord 142493
Value w16322(const Call& c) { (void)c;     Value rt_89880 = c[0]; Value pro2_89881 = c[1]; 
Value s2_89882 = ({ const Value t232190 = Value(std::fabs(num(rt_89880))); ({ const Value t232191[] = {Value(2.0)}; invoke(t232190, NM(81), SITE(150299), t232191, uint32_t(1)); }); }); Value when_89883 = (truthy(pro2_89881) ? TX(14507) : TX(14508));
return (less(rt_89880, Value((-0.25)), 0) ? glue({s2_89882, TX(14509), when_89883, TX(2621)}) : (less(rt_89880, Value((-0.05)), 0) ? glue({s2_89882, TX(14510)}) : (less(rt_89880, Value(0.0), 0) ? TX(14511) : (less(rt_89880, Value(0.06), 0) ? TX(14512) : (less(rt_89880, Value(0.2), 0) ? TX(26) : (less(rt_89880, Value(0.4), 0) ? glue({TX(14513), when_89883, TX(14514)}) : (less(rt_89880, Value(1.2), 0) ? glue({TX(14515), s2_89882, TX(14516), when_89883, TX(2621)}) : glue({s2_89882, TX(14517), when_89883, TX(2621)}))))))));
}
// covered 144034
Value w16521(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4443;
}
// wood3 144071
Value w16547(const Call& c) { (void)c;     Value p_90376 = c[0]; Value y_90377 = c[1]; 
return ({ const Value t233439 = p_90376; ({ const Value t233440[] = {Value((-0.1)), y_90377, Value(0.14), Value(0.035), TX(3762)}; invoke(t233439, NM(313), SITE(151738), t233440, uint32_t(5)); }); });
}
// function 144775
Value w16596(const Call& c) { (void)c;     Value c2_90532 = c[0]; 
return ({ const Value t233894 = c2_90532; ({ const Value t233895[] = {TX(3652), Value(function(w16597, "", 1, {c2_90532}, 2))}; invoke(t233894, NM(2073), SITE(151971), t233895, uint32_t(2)); }); });
}
// function 145002
Value w16642(const Call& c) { (void)c;     const Value t234208 = listOf(c[0]); Value t_90671 = element(t234208, 0.0); Value w_90672 = element(t234208, 1.0); Value q2_90673 = element(t234208, 2.0); 
return listed({t_90671, (equal(w_90672, TX(2707)) ? TX(2706) : (equal(w_90672, TX(955)) ? TX(3060) : w_90672)), q2_90673});
}
// function 145923
Value w16806(const Call& c) { (void)c;   const Value p_90951 = c.fn->held_()[0];  const Value t235005 = listOf(c[0]); Value c2_90959 = element(t235005, 0.0); Value a2_90960 = element(t235005, 1.0); Value b_90961 = element(t235005, 2.0); Value q2_90962 = element(t235005, 3.0); 
return ({ const Value t235006 = p_90951; ({ const Value t235007[] = {q2_90962, a2_90960, b_90961, Value(0.075), c2_90959}; invoke(t235006, NM(89), SITE(152882), t235007, uint32_t(5)); }); });
}
// function 146036
Value w16823(const Call& c) { (void)c;     Value p2_91005 = c[0]; 
for (Walk t235193(listed({Value((-0.2)), Value(0.22)})); t235193.next();) { Value a2_91006 = t235193.now();
(void)({ const Value t235194 = p2_91005; ({ const Value t235195[] = {a2_91006, Value(0.08), Value(0.08), TX(349)}; invoke(t235194, NM(133), SITE(152976), t235195, uint32_t(4)); }); });
}
(void)({ const Value t235196 = p2_91005; ({ const Value t235197[] = {TX(14852), TX(3619)}; invoke(t235196, NM(285), SITE(152977), t235197, uint32_t(2)); }); });
(void)({ const Value t235198 = p2_91005; ({ const Value t235199[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3691)}; invoke(t235198, NM(313), SITE(152978), t235199, uint32_t(5)); }); });
(void)({ const Value t235200 = p2_91005; ({ const Value t235201[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(349)}; invoke(t235200, NM(313), SITE(152979), t235201, uint32_t(5)); }); });
{ double n3_91007 = 0.0;
for (; (n3_91007 < 4.0); (n3_91007 = (n3_91007 + 1.0))) {
(void)({ const Value t235203 = p2_91005; ({ const Value t235204[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_91007 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_91007 * 0.03)))})}), TX(14837), Value(0.008)}; invoke(t235203, NM(330), SITE(152980), t235204, uint32_t(3)); }); });
} }
(void)({ const Value t235205 = p2_91005; ({ const Value t235206[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(2464), Value(0.022)}; invoke(t235205, NM(381), SITE(152981), t235206, uint32_t(3)); }); });
(void)({ const Value t235207 = p2_91005; ({ const Value t235208[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(349)}; invoke(t235207, NM(133), SITE(152982), t235208, uint32_t(4)); }); });
return undefined;
}
// function 146356
Value w16829(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91010 = c.fn->held_()[0]; const Value h4_91011 = c.fn->held_()[1]; const Value up6_91017 = c.fn->held_()[2]; const Value d_91014 = c.fn->held_()[3]; const Value wet6_91015 = c.fn->held_()[4]; const Value s2_91012 = c.fn->held_()[5]; const Value t_91013 = c.fn->held_()[6];  Value p2_91021 = c[0]; 
(void)({ const Value t235228 = p2_91021; ({ const Value t235229[] = {Value(0.0), Value(0.0), w_91010, h4_91011, ({ const Value t235230[] = {up6_91017}; call(G.css10_4492, undefined, t235230, uint32_t(1)); }), Value(0.0)}; invoke(t235228, NM(313), SITE(152998), t235229, uint32_t(6)); }); });
if ((less(d_91014, Value(0.35), 0) && !truthy(wet6_91015))) {
{
{ double n3_91026 = 0.0;
for (; (n3_91026 < 7.0); (n3_91026 = (n3_91026 + 1.0))) {
(void)({ const Value t235232 = p2_91021; ({ const Value t235233[] = {Value(((Jmod((n3_91026 * 37.0), 100.0) / 100.0) * num(w_91010))), Value((num(h4_91011) * (0.62 + (Jmod((n3_91026 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(14856), Value(0.0)}; invoke(t235232, NM(313), SITE(152999), t235233, uint32_t(6)); }); });
} }
if (truthy(get(s2_91012, NM(1047), SITE(153000)))) {
{
double u_91027 = Jmod(num(t_91013), 5.0);
if ((u_91027 < 0.5)) {
(void)({ const Value t235234 = p2_91021; ({ const Value t235235[] = {listed({listed({Value(({ double t235236 = (num(w_91010) * 0.1); (t235236 + (u_91027 * num(w_91010))); })), Value(((num(h4_91011) * 0.95) - (u_91027 * 0.2)))}), listed({Value((({ double t235237 = (num(w_91010) * 0.1); (t235237 + (u_91027 * num(w_91010))); }) - 0.12)), Value((((num(h4_91011) * 0.95) - (u_91027 * 0.2)) + 0.05))})}), TX(403), Value(0.008)}; invoke(t235234, NM(330), SITE(153001), t235235, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t235238 = p2_91021; ({ const Value t235239[] = {listed({listed({Value((num(w_91010) * 0.3)), Value((num(h4_91011) * 0.62))}), listed({Value((num(w_91010) * 0.72)), Value((num(h4_91011) * 0.92))}), listed({Value((num(w_91010) * 1.2)), Value((num(h4_91011) * 0.62))})}), f16826((equal(wet6_91015, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_91014), Value(0.0)}; invoke(t235238, NM(702), SITE(153002), t235239, uint32_t(3)); }); });
(void)({ const Value t235240 = p2_91021; ({ const Value t235241[] = {Value((num(w_91010) * 0.36)), Value(0.0), w_91010, Value((num(h4_91011) * 0.63)), f16826(listed({Value(196.0), Value(180.0), Value(150.0)}), d_91014), Value(0.0)}; invoke(t235240, NM(313), SITE(153003), t235241, uint32_t(6)); }); });
(void)({ const Value t235242 = p2_91021; ({ const Value t235243[] = {Value((num(w_91010) * 0.8)), Value((num(h4_91011) * 0.74)), Value(0.07), Value(0.2), f16826(listed({Value(128.0), Value(78.0), Value(62.0)}), d_91014), Value(0.0)}; invoke(t235242, NM(313), SITE(153004), t235243, uint32_t(6)); }); });
bool lit6_91022 = less(d_91014, Value(0.5), 0);
(void)({ const Value t235244 = p2_91021; ({ const Value t235245[] = {Value((num(w_91010) * 0.5)), Value((num(h4_91011) * 0.2)), Value(0.3), Value(0.28), (lit6_91022 ? TX(14857) : f16826(listed({Value(90.0), Value(106.0), Value(116.0)}), d_91014)), f16826(listed({Value(240.0), Value(236.0), Value(224.0)}), d_91014), Value(0.0), Value(0.02)}; invoke(t235244, NM(313), SITE(153005), t235245, uint32_t(8)); }); });
double a2_91023 = (0.5 + (0.5 * std::sin((num(t_91013) * 0.17)))); Value there2_91024 = ({ const Value t235246 = get(s2_91012, NM(3217), SITE(153006)); truthy(t235246) ? t235246 : Value(((Jmod(num(t_91013), 47.0) > 20.0) && (Jmod(num(t_91013), 47.0) < 34.0))); });
if (truthy(there2_91024)) {
{
(void)({ const Value t235247 = p2_91021; ({ const Value t235248[] = {Value((((num(w_91010) * 0.5) + 0.1) + (a2_91023 * 0.08))), Value(((num(h4_91011) * 0.2) + 0.1)), Value(0.042), (lit6_91022 ? TX(14858) : f16826(listed({Value(190.0), Value(150.0), Value(124.0)}), d_91014)), Value(0.0)}; invoke(t235247, NM(133), SITE(153007), t235248, uint32_t(5)); }); });
(void)({ const Value t235249 = p2_91021; ({ const Value t235250[] = {Value((((num(w_91010) * 0.5) + 0.04) + (a2_91023 * 0.08))), Value((num(h4_91011) * 0.2)), Value(0.12), Value(0.07), (lit6_91022 ? TX(14858) : f16826(listed({Value(110.0), Value(96.0), Value(120.0)}), d_91014)), Value(0.0)}; invoke(t235249, NM(313), SITE(153008), t235250, uint32_t(6)); }); });
}
}
(void)({ const Value t235251 = p2_91021; ({ const Value t235252[] = {listed({listed({Value((num(w_91010) * 0.5)), Value(((num(h4_91011) * 0.2) + 0.28))}), listed({Value((num(w_91010) * 0.5)), Value((num(h4_91011) * 0.2))}), listed({Value(({ double t235253 = (num(w_91010) * 0.5); (t235253 + (truthy(there2_91024) ? 0.03 : 0.07)); })), Value(((num(h4_91011) * 0.2) + 0.28))})}), f16826(listed({Value(222.0), Value(214.0), Value(196.0)}), d_91014), Value(0.0)}; invoke(t235251, NM(702), SITE(153009), t235252, uint32_t(3)); }); });
(void)({ const Value t235254 = p2_91021; ({ const Value t235255[] = {glue({TX(14859), Value((num(h4_91011) * 0.26)), TX(1528), Value((num(w_91010) * 0.08)), TX(335), Value((num(h4_91011) * 0.36)), TX(335), Value((num(w_91010) * 0.16)), TX(335), Value((num(h4_91011) * 0.27)), TX(1528), Value((num(w_91010) * 0.26)), TX(335), Value((num(h4_91011) * 0.34)), TX(335), Value((num(w_91010) * 0.34)), TX(335), Value((num(h4_91011) * 0.24)), TX(14860)}), f16826((equal(wet6_91015, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_91012, NM(1317), SITE(153010)), TX(3770)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_91014), Value(0.0)}; invoke(t235254, NM(285), SITE(153011), t235255, uint32_t(3)); }); });
double sw_91025 = (std::sin((num(t_91013) * 1.2)) * 0.06);
(void)({ const Value t235256 = p2_91021; ({ const Value t235257[] = {listed({listed({Value(0.0), Value((num(h4_91011) * 0.58))}), listed({Value((num(w_91010) * 0.36)), Value((num(h4_91011) * 0.56))})}), f16826(listed({Value(210.0), Value(210.0), Value(206.0)}), d_91014), Value(0.005)}; invoke(t235256, NM(330), SITE(153012), t235257, uint32_t(3)); }); });
if (!truthy(wet6_91015)) {
for (Walk t235258(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(14861)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(14862)})})); t235258.next();) { const Value t235259 = listOf(t235258.now()); Value x_91028 = element(t235259, 0.0); Value c2_91029 = element(t235259, 1.0); Value q2_91030 = element(t235259, 2.0);
(void)({ const Value t235260 = p2_91021; ({ const Value t235261[] = {x_91028, Value((num(h4_91011) * 0.57)), Value(function(w16830, "", 1, {q2_91030, c2_91029, d_91014}, 2)), Value(sw_91025)}; invoke(t235260, NM(546), SITE(153013), t235261, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t235262 = get(s2_91012, NM(3678), SITE(153014)); !truthy(t235262) ? t235262 : Value(!truthy(wet6_91015)); }))) {
{
double u_91032 = Jmod((num(t_91013) * 0.012), 1.0);
(void)({ const Value t235263 = p2_91021; ({ const Value t235264[] = {Value((num(w_91010) * (0.1 + (u_91032 * 0.3)))), Value((num(h4_91011) * 0.27)), Value(function(w16831, "", 1, {d_91014}, 2))}; invoke(t235263, NM(546), SITE(153015), t235264, uint32_t(3)); }); });
}
}
if (equal(wet6_91015, Value(1.0))) {
{ double n3_91034 = 0.0;
for (; (n3_91034 < 24.0); (n3_91034 = (n3_91034 + 1.0))) {
{
double a3_91035 = ((Jmod((n3_91034 * 61.0), 100.0) / 100.0) * num(w_91010)); double b_91036 = (num(h4_91011) - Jmod(({ double t235266 = ((Jmod((n3_91034 * 37.0), 100.0) / 100.0) * num(h4_91011)); (t235266 + (num(t_91013) * 2.6)); }), num(h4_91011)));
(void)({ const Value t235267 = p2_91021; ({ const Value t235268[] = {listed({listed({Value(a3_91035), Value(b_91036)}), listed({Value((a3_91035 - 0.008)), Value((b_91036 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t235267, NM(330), SITE(153016), t235268, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_91015, Value(2.0))) {
{ double n3_91037 = 0.0;
for (; (n3_91037 < 24.0); (n3_91037 = (n3_91037 + 1.0))) {
(void)({ const Value t235270 = p2_91021; ({ const Value t235271[] = {Value(Jmod(({ double t235273 = ((Jmod((n3_91037 * 61.0), 100.0) / 100.0) * num(w_91010)); (t235273 + (0.03 * std::sin(({ double t235272 = (num(t_91013) * 0.8); (t235272 + n3_91037); })))); }), num(w_91010))), Value((num(h4_91011) - Jmod(({ double t235274 = ((Jmod((n3_91037 * 37.0), 100.0) / 100.0) * num(h4_91011)); (t235274 + (num(t_91013) * 0.22)); }), num(h4_91011)))), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t235270, NM(313), SITE(153017), t235271, uint32_t(6)); }); });
} }
}
if (equal(wet6_91015, Value(3.0))) {
(void)({ const Value t235275 = p2_91021; ({ const Value t235276[] = {Value(0.0), Value(0.0), w_91010, h4_91011, ({ const Value t235277[] = {({ const Value t235278[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_91014}; call(G.mixc11_4491, undefined, t235278, uint32_t(3)); }), Value(0.55)}; call(G.css10_4492, undefined, t235277, uint32_t(2)); }), Value(0.0)}; invoke(t235275, NM(313), SITE(153018), t235276, uint32_t(6)); }); });
}
return undefined;
}
// door3 146629
Value w16877(const Call& c) { (void)c;     Value P14_91136 = c[0]; 
return Value((num(get(P14_91136, NM(37), SITE(153256))) - 0.5));
}
// function 146756
Value w16916(const Call& c) { (void)c;   const Value when_91241 = c.fn->held_()[0];  Value q2_91243 = c[0]; 
return ({ const bool t235881 = !equal(({ Value t235877; t235877 = ({ const Value t235878 = get(q2_91243, NM(540), SITE(153487)); if (t235878.none()) goto L235876; get(t235878, NM(9), SITE(153488)); }); L235876: t235877; }), TX(1298)); !t235881 ? Value(t235881) : ({ const bool t235880 = !truthy(when_91241); t235880 ? Value(t235880) : ({ const Value t235879[] = {q2_91243}; call(when_91241, undefined, t235879, uint32_t(1)); }); }); });
}
// function 146761
Value w16919(const Call& c) { (void)c;     Value c2_91245 = c[0]; 
return Value((less(get(c2_91245, NM(292), SITE(153491)), Value(21.0), 1) || less(get(c2_91245, NM(292), SITE(153492)), Value(5.0), 0)));
}
// z 147924
Value f17062(double a2_91629, Value c2_91622) { 
return glue({TX(42), c2_91622, TX(25), Value(a2_91629), TX(43)});
}
// function 149160
Value w17205(const Call& c) { Globals& G = *now_; (void)c;     Value k_92030 = c[0]; 
return Value(equal(element(element(G.STORIES3_4645, k_92030), 0.0), TX(2707)));
}
// function 149175
Value w17220(const Call& c) { (void)c;      
return Value(1.0);
}
// echoOf 149269
Value w17231(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_92054 = c[0]; 
return (truthy(element(G.ROOMS3_4658, kind3_92054)) ? kind3_92054 : ({ const Value t237710 = element(G.SAME2_4656, kind3_92054); truthy(t237710) ? t237710 : TX(2669); }));
}
// stop 149471
Value w17252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238001 = null; set(self, NM(1520), t238001, SITE(155001)); t238001; });
for (Walk t238002(({ Arr* t238003 = array(1); spread(t238003, ({ const Value t238004 = get(self, NM(84), SITE(155002)); invoke(t238004, NM(557), SITE(155003), nullptr, uint32_t(0)); })); Value{t238003}; })); t238002.next();) { Value w_92132 = t238002.now();
(void)({ const Value t238005 = self; ({ const Value t238006[] = {w_92132}; invoke(t238005, NM(2242), SITE(155004), t238006, uint32_t(1)); }); });
}
return undefined;
}
// view 150028
Value w17317(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(560), SITE(155657)), NM(562), SITE(155658)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 150114
Value w17327(const Call& c) { (void)c;   const Value q2_92341 = c.fn->held_()[0]; const Value now3_92338 = c.fn->held_()[1];   
return Value(({ Value t238867 = element(q2_92341, 0.0); (num(t238867) - num(call(now3_92338, undefined, nullptr, uint32_t(0)))); }));
}
// w 150150
Value w17337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t238906 = ({ const Value t238905 = ({ Value t238900; t238900 = ({ const Value t238901 = get(self, NM(283), SITE(155888)); if (t238901.none()) goto L238899; get(t238901, NM(32), SITE(155889)); }); L238899: t238900; }); truthy(t238905) ? t238905 : ({ Value t238903; t238903 = ({ const Value t238904 = get(self, NM(326), SITE(155890)); if (t238904.none()) goto L238902; element(t238904, 0.0); }); L238902: t238903; }); }); truthy(t238906) ? t238906 : Value(0.0); });
}
// function 150621
Value w17432(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now3_92633 = c.fn->held_()[0];  Value r_92634 = c[0]; 
return glue({TX(15130), r_92634, TX(13395), Value(equal(r_92634, now3_92633)), TX(13413), (truthy(({ const Value t239870 = get(self, NM(954), SITE(156851)); !truthy(t239870) ? t239870 : Value(!equal(r_92634, get(self, NM(954), SITE(156852)))); })) ? TX(13414) : TX(26)), TX(15131), element(G.ROOM12_4685, r_92634), TX(4409), element(G.SHORT2_4686, r_92634), TX(4396)});
}
// function 150625
Value w17434(const Call& c) { (void)c;   const Value next3_92637 = c.fn->held_()[0];  Value c3_92648 = c[0]; 
return Value((!truthy(get(c3_92648, NM(1842), SITE(156889))) && !truthy(({ const Value t239907 = get(next3_92637, NM(1371), SITE(156890)); ({ const Value t239908[] = {Value(function(w17435, "", 1, {c3_92648}, 2))}; invoke(t239907, NM(8), SITE(156891), t239908, uint32_t(1)); }); }))));
}
// on10 150721
Value w17453(const Call& c) { (void)c;     Value t_92693 = c[0]; Value a2_92694 = c[1]; Value b_92695 = c[2]; 
return Value((less(t_92693, a2_92694, 3) && less(t_92693, b_92695, 0)));
}
// play 151024
Value w17506(const Call& c) { (void)c;   const Value d_92821 = c.fn->held_()[0];  Value c2_92822 = c[0]; 
return f5283(c2_92822, d_92821);
}
// page2 151138
Value w17517(const Call& c) { (void)c;     Value p_92855 = c[0]; Value x_92856 = c[1]; Value y_92857 = c[2]; Value d_92858 = c[3]; Value u_92859 = c[4]; 
(void)({ const Value t240300 = p_92855; ({ const Value t240301[] = {Value((num(x_92856) - 3.0)), Value((num(y_92857) - 1.3)), Value(6.0), Value(4.0), TX(15180), Value(0.0)}; invoke(t240300, NM(313), SITE(157233), t240301, uint32_t(6)); }); });
(void)({ const Value t240302 = p_92855; ({ const Value t240303[] = {x_92856, y_92857, Value(function(w17518, "", 1, {d_92858, u_92859}, 2)), Value((-0.03))}; invoke(t240302, NM(546), SITE(157234), t240303, uint32_t(4)); }); });
return undefined;
}
// st 151458
Value w17567(const Call& c) { Globals& G = *now_; (void)c;     Value t_92956 = c[0]; Value a2_92957 = c[1]; Value b_92958 = c[2]; 
return ({ const Value t240686[] = {Value(({ double t240687 = (num(t_92956) - num(a2_92957)); (t240687 / (num(b_92958) - num(a2_92957))); }))}; call(G.ease22_4753, undefined, t240686, uint32_t(1)); });
}
// function 151474
Value w17574(const Call& c) { (void)c;   const Value look7_92973 = c.fn->held_()[0]; const Value m3_92972 = c.fn->held_()[1]; const Value T4_92974 = c.fn->held_()[2];  Value x_92975 = c[0]; Value k_92976 = c[1]; 
return f33(x_92975, Value(0.0), Value(0.0), k_92976, ({ Obj* t240699 = object(3); copyInto(t240699, look7_92973); copyInto(t240699, m3_92972); t240699->put(NM(90), T4_92974); Value{t240699}; }));
}
// tractor 151515
Value w17584(const Call& c) { Globals& G = *now_; (void)c;     Value p_93031 = c[0]; Value t240755 = c[1]; if (t240755.undef()) t240755 = Value(object()); Value o_93032 = t240755; 
Value red_93033 = ({ const Value t240756 = get(o_93032, NM(278), SITE(157573)); truthy(t240756) ? t240756 : TX(15217); }); Value cream_93034 = TX(15218);
(void)({ const Value t240757 = p_93031; ({ const Value t240758[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5198)}; invoke(t240757, NM(702), SITE(157574), t240758, uint32_t(2)); }); });
(void)({ const Value t240759 = p_93031; ({ const Value t240760[] = {TX(15219), red_93033}; invoke(t240759, NM(285), SITE(157575), t240760, uint32_t(2)); }); });
(void)({ const Value t240761 = p_93031; ({ const Value t240762[] = {TX(15220), TX(4243)}; invoke(t240761, NM(285), SITE(157576), t240762, uint32_t(2)); }); });
for (Walk t240763(listed({Value(0.86), Value(0.97), Value(1.08)})); t240763.next();) { Value y_93041 = t240763.now();
(void)({ const Value t240764 = p_93031; ({ const Value t240765[] = {listed({listed({Value(1.1), y_93041}), listed({Value(2.05), y_93041})}), TX(15221), Value(0.03)}; invoke(t240764, NM(330), SITE(157577), t240765, uint32_t(3)); }); });
}
(void)({ const Value t240766 = p_93031; ({ const Value t240767[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5198), Value(0.07)}; invoke(t240766, NM(381), SITE(157578), t240767, uint32_t(3)); }); });
(void)({ const Value t240768 = p_93031; ({ const Value t240769[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4243), Value(0.04)}; invoke(t240768, NM(381), SITE(157579), t240769, uint32_t(3)); }); });
(void)({ const Value t240770 = p_93031; ({ const Value t240771[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_4750, Value(0.05)}; invoke(t240770, NM(330), SITE(157580), t240771, uint32_t(3)); }); });
(void)({ const Value t240772 = p_93031; ({ const Value t240773[] = {TX(15222), TX(4243)}; invoke(t240772, NM(285), SITE(157581), t240773, uint32_t(2)); }); });
(void)({ const Value t240774 = p_93031; ({ const Value t240775[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4243), Value(0.06)}; invoke(t240774, NM(330), SITE(157582), t240775, uint32_t(3)); }); });
(void)f17585(0.0, 0.72, 16.0, p_93031, cream_93034, red_93033, o_93032);
(void)f17585(2.05, 0.4, 12.0, p_93031, cream_93034, red_93033, o_93032);
(void)({ const Value t240776 = p_93031; ({ const Value t240777[] = {TX(15223), red_93033}; invoke(t240776, NM(285), SITE(157583), t240777, uint32_t(2)); }); });
(void)({ const Value t240778 = p_93031; ({ const Value t240779[] = {Value(2.5), Value(1.2), Value(0.09), TX(15224)}; invoke(t240778, NM(133), SITE(157584), t240779, uint32_t(4)); }); });
return undefined;
}
// lit6 151819
double f17613(double a2_93202, Value y_93203) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_93202 - 0.7), 2.0) / 14.0) + (Jpow((num(y_93203) - 1.4), 2.0) / 7.0))))));
}
// function 152881
Value w17734(const Call& c) { Globals& G = *now_; (void)c;   const double l_93757 = num(c.fn->held_()[0]);  Value p3_93771 = c[0]; 
(void)({ const Value t242813 = p3_93771; ({ const Value t242814[] = {Value(0.0), Value((-0.019)), Value((l_93757 - 0.06)), Value(0.038), TX(3851), Value(1.0), Value(0.006), Value(0.005)}; invoke(t242813, NM(313), SITE(159128), t242814, uint32_t(8)); }); });
(void)({ const Value t242815 = p3_93771; ({ const Value t242816[] = {listed({listed({Value((l_93757 - 0.06)), Value((-0.019))}), listed({Value(l_93757), Value(0.0)}), listed({Value((l_93757 - 0.06)), Value(0.019)})}), TX(15467), G.INK18_4806, Value(0.005)}; invoke(t242815, NM(702), SITE(159129), t242816, uint32_t(4)); }); });
(void)({ const Value t242817 = p3_93771; ({ const Value t242818[] = {listed({listed({Value((l_93757 - 0.018)), Value((-0.006))}), listed({Value(l_93757), Value(0.0)}), listed({Value((l_93757 - 0.018)), Value(0.006)})}), TX(15465), Value(0.0)}; invoke(t242817, NM(702), SITE(159130), t242818, uint32_t(3)); }); });
(void)({ const Value t242819 = p3_93771; ({ const Value t242820[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(3993), G.INK18_4806, Value(0.0), Value(0.005)}; invoke(t242819, NM(313), SITE(159131), t242820, uint32_t(8)); }); });
return undefined;
}
// live 154603
Value w17992(const Call& c) { Globals& G = *now_; (void)c;     Value p_94735 = c[0]; Value t_94736 = c[1]; 
Value c2_94737 = made(SHAPE(2441), {Value(19.0), Value(1.0)}); double a2_94738 = 5.4; double n3_94739 = (a2_94738 + (num(({ const Value t245135[] = {c2_94737}; call(G.long2_4890, undefined, t245135, uint32_t(1)); })) / 2.0));
Value b_94740 = listed({Value((n3_94739 - 1.02)), Value(0.98)}); double u_94741 = 1.02;
(void)({ const Value t245136[] = {p_94735, c2_94737, Value(a2_94738)}; call(G.auto_4892, undefined, t245136, uint32_t(3)); });
(void)({ const Value t245137 = p_94735; ({ const Value t245138[] = {listed({listed({element(b_94740, 0.0), Value((num(element(b_94740, 1.0)) - 0.04))}), listed({Value((n3_94739 - 0.12)), Value(0.72)}), listed({Value((n3_94739 - 0.16)), Value(0.62)}), listed({add(element(b_94740, 0.0), Value(0.04)), Value(0.86)})}), TX(5057), Value(0.0)}; invoke(t245137, NM(702), SITE(160491), t245138, uint32_t(3)); }); });
(void)({ const Value t245139 = p_94735; ({ const Value t245140[] = {listed({listed({element(b_94740, 0.0), element(b_94740, 1.0)}), listed({add(element(b_94740, 0.0), Value((std::cos(u_94741) * 0.95))), add(element(b_94740, 1.0), Value((std::sin(u_94741) * 0.95)))}), listed({add(add(element(b_94740, 0.0), Value((std::cos(u_94741) * 0.95))), Value(0.05)), Value((num(add(element(b_94740, 1.0), Value((std::sin(u_94741) * 0.95)))) - 0.03))}), listed({add(element(b_94740, 0.0), Value(0.06)), Value((num(element(b_94740, 1.0)) - 0.02))})}), TX(2401)}; invoke(t245139, NM(702), SITE(160492), t245140, uint32_t(2)); }); });
(void)({ const Value t245141 = p_94735; ({ const Value t245142[] = {listed({listed({Value((n3_94739 - 0.3)), Value(0.74)}), listed({add(element(b_94740, 0.0), Value((std::cos(u_94741) * 0.8))), add(element(b_94740, 1.0), Value((std::sin(u_94741) * 0.8)))})}), TX(2404), Value(0.02)}; invoke(t245141, NM(330), SITE(160493), t245142, uint32_t(3)); }); });
(void)({ const Value t245143[] = {p_94735, t_94736, Value((n3_94739 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_4895, undefined, t245143, uint32_t(11)); });
(void)({ const Value t245144[] = {p_94735, Value((n3_94739 + 0.52)), TX(4136), made(SHAPE(2502), {t_94736, Value((-1.0)), (less(t_94736, Value(2.4), 0) ? TX(1121) : (less(t_94736, Value(5.0), 0) ? TX(999) : TX(803)))})}; call(G.man2_4888, undefined, t245144, uint32_t(4)); });
(void)({ const Value t245145[] = {p_94735, Value(0.95), TX(2701), made(SHAPE(2505), {t_94736, (less(t_94736, Value(4.0), 0) ? TX(208) : TX(4075)), (less(t_94736, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1102), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_4888, undefined, t245145, uint32_t(4)); });
return undefined;
}
// live 154773
Value w18020(const Call& c) { (void)c;      
return Value(0.0);
}
// function 155115
Value w18079(const Call& c) { (void)c;   const Value draw4_94939 = c.fn->held_()[0];  Value p3_94960 = c[0]; 
return ({ const Value t245838[] = {p3_94960}; call(draw4_94939, undefined, t245838, uint32_t(1)); });
}
// hold 155262
Value w18108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t246007 = ({ const Value t246005 = ({ const Value t246004 = get(self, NM(285), SITE(160806)); !truthy(t246004) ? t246004 : get(get(self, NM(259), SITE(160807)), NM(1746), SITE(160808)); }); !truthy(t246005) ? t246005 : get(get(self, NM(127), SITE(160809)), NM(3271), SITE(160810)); }); !truthy(t246007) ? t246007 : Value((!truthy(get(self, NM(808), SITE(160811))) || ({ Value t246006 = get(self, NM(32), SITE(160812)); !equal(t246006, get(get(self, NM(127), SITE(160813)), NM(3271), SITE(160814))); }))); }))) {
{
(void)({ const Value t246008 = get(get(self, NM(127), SITE(160815)), NM(3271), SITE(160816)); set(self, NM(32), t246008, SITE(160817)); t246008; });
(void)({ const Value t246009 = global(NM(1089), SITE(160818)); set(self, NM(2305), t246009, SITE(160819)); t246009; });
(void)({ const Value t246010 = null; set(self, NM(808), t246010, SITE(160820)); t246010; });
(void)({ const Value t246011 = self; invoke(t246011, NM(429), SITE(160821), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// count 155403
Value w18140(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_95080 = c.fn->held_()[0];  Value v_95086 = c[0]; 
Value b_95087 = ({ const Value t246189 = el2_95080; ({ const Value t246190[] = {TX(15904)}; invoke(t246189, NM(2232), SITE(161006), t246190, uint32_t(1)); }); });
if (truthy(b_95087)) {
{
(void)({ const Value t246192 = ({ const Value t246191[] = {v_95086}; call(G.___4924, undefined, t246191, uint32_t(1)); }); set(b_95087, NM(2172), t246192, SITE(161007)); t246192; });
(void)({ const Value t246193 = get(b_95087, NM(43), SITE(161008)); ({ const Value t246194[] = {TX(15905), Value(less(v_95086, Value(0.0), 0))}; invoke(t246193, NM(44), SITE(161009), t246194, uint32_t(2)); }); });
}
}
return undefined;
}
// function 155412
Value w18142(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_95080 = c.fn->held_()[0];   
return ({ const bool t246198 = !truthy(get(el2_95080, NM(928), SITE(161011))); !t246198 ? Value(t246198) : ({ const Value t246197 = self; invoke(t246197, NM(3708), SITE(161012), nullptr, uint32_t(0)); }); });
}
// function 156196
Value w18324(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_4975, undefined, nullptr, uint32_t(0))));
}
// function 156939
Value w18407(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248056 = get(G.body2_4932, NM(43), SITE(162915)); ({ const Value t248057[] = {TX(4428)}; invoke(t248056, NM(2240), SITE(162916), t248057, uint32_t(1)); }); });
}
// muchKey 157020
Value w18422(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4958, NM(433), SITE(163007)), TX(2607)) ? TX(16234) : (equal(get(G.S36_4958, NM(433), SITE(163006)), TX(15)) ? TX(16235) : TX(26)));
}
// level 157219
Value w18460(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16304), ({ const Value t248296 = ({ const Value t248294 = G.LEVELS_278; ({ const Value t248295[] = {Value(function(w18461, "", 2, {}, 2))}; invoke(t248294, NM(41), SITE(163158), t248295, uint32_t(1)); }); }); ({ const Value t248297[] = {TX(26)}; invoke(t248296, NM(42), SITE(163159), t248297, uint32_t(1)); }); }), TX(4392), (truthy(lengthOf(({ const Value t248299[] = {get(G.S36_4958, NM(537), SITE(163163)), call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.changed_279, undefined, t248299, uint32_t(2)); }), SITE(163164))) ? glue({TX(16305), get(G.S36_4958, NM(537), SITE(163160)), TX(16306), get(({ Value t248298 = G.LEVELS_278; element(t248298, get(G.S36_4958, NM(537), SITE(163161))); }), NM(18), SITE(163162)), TX(16307)}) : TX(26)), TX(16308)});
}
// function 157899
Value w18617(const Call& c) { (void)c;   const Value l_95740 = c.fn->held_()[0];  Value b_95741 = c[0]; 
return ({ const Value t249118 = get(b_95741, NM(43), SITE(163899)); ({ const Value t249119[] = {TX(4547), ({ const Value t249120 = l_95740; ({ const Value t249121[] = {({ const Value t249122 = get(get(b_95741, NM(2224), SITE(163900)), NM(321), SITE(163901)); ({ const Value t249123[] = {Value(1.0)}; invoke(t249122, NM(358), SITE(163902), t249123, uint32_t(1)); }); })}; invoke(t249120, NM(401), SITE(163903), t249121, uint32_t(1)); }); })}; invoke(t249118, NM(44), SITE(163904), t249119, uint32_t(2)); }); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w4, "roadshape.js:52 function"},
{(const void*)w42, "figure.js:151 function"},
{(const void*)f48, "figure.js:154 area5"}, {(const void*)w48, "figure.js:154 area5"},
{(const void*)w66, "figure.js:190 carton"},
{(const void*)w93, "figure.js:195 hose"},
{(const void*)w102, "figure.js:196 sticks"},
{(const void*)f207, "shadows.js:40 turn4"},
{(const void*)w411, "road.js:129 function"},
{(const void*)f454, "road.js:31 idOf2"},
{(const void*)f502, "road.js:190 sky2"}, {(const void*)w502, "road.js:190 sky2"},
{(const void*)f535, "edgelight.js:5 crest"},
{(const void*)f597, "lampmap.js:16 at11"},
{(const void*)w894, "stationlocal.js:85 n"},
{(const void*)g933, "stationlocal.js:113 function"}, {(const void*)w933, "stationlocal.js:113 function"},
{(const void*)f1036, "stationwild.js:14 wild"},
{(const void*)w1087, "stationwild.js:33 function"},
{(const void*)g1117, "stationwild.js:52 function"}, {(const void*)w1117, "stationwild.js:52 function"},
{(const void*)g1137, "stationwild.js:56 function"}, {(const void*)w1137, "stationwild.js:56 function"},
{(const void*)g1187, "stationrest.js:45 function"}, {(const void*)w1187, "stationrest.js:45 function"},
{(const void*)g1192, "stationrest.js:49 function"}, {(const void*)w1192, "stationrest.js:49 function"},
{(const void*)g1211, "stationrest.js:58 function"}, {(const void*)w1211, "stationrest.js:58 function"},
{(const void*)w1219, "stationrest.js:59 function"},
{(const void*)g1234, "stationrest.js:64 function"}, {(const void*)w1234, "stationrest.js:64 function"},
{(const void*)g1311, "stationplays.js:21 smoker"}, {(const void*)w1311, "stationplays.js:21 smoker"},
{(const void*)g1366, "stationmoon.js:30 function"}, {(const void*)w1366, "stationmoon.js:30 function"},
{(const void*)w1432, "africabeasts.js:87 function"},
{(const void*)w1465, "carforms.js:384 function"},
{(const void*)w1569, "carart.js:1336 function"},
{(const void*)f1712, "roadpaint.js:57 ink"},
{(const void*)w1738, "roadpaint.js:73 function"},
{(const void*)f1802, "clouds.js:189 level2"},
{(const void*)w1864, "light.js:134 function"},
{(const void*)f2000, "roadview.js:474 pt"},
{(const void*)f2107, "roadview.js:150 toSun"},
{(const void*)w2199, "roadview.js:650 function"},
{(const void*)w2491, "japantokyo.js:164 function"},
{(const void*)f2503, "japantokyo.js:175 up6"},
{(const void*)f2507, "japantokyo.js:184 greenboard"},
{(const void*)w2546, "moonlock.js:40 function"},
{(const void*)f2621, "mooncity.js:70 r"}, {(const void*)w2621, "mooncity.js:70 r"},
{(const void*)w2624, "mooncity.js:82 function"},
{(const void*)f2806, "moonsky.js:56 fb2"},
{(const void*)w2820, "mooncars.js:31 function"},
{(const void*)f2836, "dreamview.js:29 over6"}, {(const void*)w2836, "dreamview.js:29 over6"},
{(const void*)f2968, "form3.js:123 bf"}, {(const void*)w2968, "form3.js:123 bf"},
{(const void*)w3026, "form3.js:117 function"},
{(const void*)w3057, "form3.js:180 function"},
{(const void*)f3155, "meet.js:66 P14"},
{(const void*)f3229, "nevadaview.js:99 relief"},
{(const void*)w3254, "nevadaview.js:129 function"},
{(const void*)f3265, "nevadaview.js:314 house6"},
{(const void*)w3299, "nevadaland.js:66 function"},
{(const void*)f3308, "nevadaland.js:104 r"},
{(const void*)f3419, "africahouses.js:33 fire2"},
{(const void*)f3475, "stalls.js:27 r"}, {(const void*)w3475, "stalls.js:27 r"},
{(const void*)w3674, "floridaview.js:343 function"},
{(const void*)f3793, "japanplaces.js:6 hut7"}, {(const void*)w3793, "japanplaces.js:6 hut7"},
{(const void*)w3841, "skin.js:15 function"},
{(const void*)f4078, "traffic.js:347 wallfront"},
{(const void*)w4137, "fork.js:24 function"},
{(const void*)w4414, "career.js:339 prace"},
{(const void*)w4526, "career.js:771 function"},
{(const void*)w4539, "career.js:803 function"},
{(const void*)w4549, "career.js:816 function"},
{(const void*)w4575, "career.js:843 function"},
{(const void*)f4683, "shopmarta.js:15 still6"}, {(const void*)w4683, "shopmarta.js:15 still6"},
{(const void*)w4850, "shopdrive.js:48 function"},
{(const void*)w4854, "shopdrive.js:52 function"},
{(const void*)w4961, "shopshed.js:138 function"},
{(const void*)w5120, "shoppaint.js:35 function"},
{(const void*)f5164, "shopacts.js:52 small8"},
{(const void*)w5174, "shopacts.js:62 function"},
{(const void*)w5209, "shopacts.js:121 at"},
{(const void*)w5225, "shopacts.js:158 at"},
{(const void*)w5261, "shopdeal.js:26 function"},
{(const void*)f5314, "shopbig.js:29 cup2"},
{(const void*)w5344, "shopbig.js:70 function"},
{(const void*)w5442, "shim.js:2 getContext"},
{(const void*)w5497, "ready.js:6 span"},
{(const void*)w5533, "motion.js:18 calmer"},
{(const void*)w5553, "motion.js:95 open"},
{(const void*)w5596, "draw.js:55 end"},
{(const void*)w5811, "dials2.js:314 function"},
{(const void*)w5851, "dials2.js:402 function"},
{(const void*)w5930, "dials.js:122 live"},
{(const void*)w6116, "dials.js:481 lights"},
{(const void*)w6274, "figure.js:129 weld"},
{(const void*)w6277, "figure.js:132 offer"},
{(const void*)w6368, "water.js:83 view"},
{(const void*)w6386, "germanyview.js:23 longRoof"},
{(const void*)w6425, "germanyview.js:116 far2"},
{(const void*)w6603, "alpsview.js:143 oldtimers"},
{(const void*)f6676, "germanysights.js:102 pil"},
{(const void*)w6742, "germanyland.js:42 slew"},
{(const void*)w6755, "germanyland.js:55 has2"},
{(const void*)w6774, "germanyland.js:105 function"},
{(const void*)w6800, "germanyregions.js:7 summer"},
{(const void*)w6802, "germanyregions.js:8 town"},
{(const void*)w6833, "germanylittles.js:28 quayanglers"},
{(const void*)w6888, "germanylittles.js:122 bordertower"},
{(const void*)w6961, "roadhorn.js:10 classOf"},
{(const void*)w6975, "roadhorn.js:56 ask"},
{(const void*)w7018, "roadfast.js:55 function"},
{(const void*)w7045, "roadclose.js:10 fresh"},
{(const void*)w7106, "roadroom.js:56 function"},
{(const void*)w7113, "roadhand.js:12 lane"},
{(const void*)w7210, "fauna.js:111 foot_"},
{(const void*)g7348, "stationroom.js:28 visit"}, {(const void*)w7348, "stationroom.js:28 visit"},
{(const void*)w7393, "roadstop.js:123 park"},
{(const void*)w7399, "roadstop.js:128 function"},
{(const void*)w7585, "stationplays.js:121 function"},
{(const void*)w7587, "stationplays.js:121 function"},
{(const void*)w7715, "stationlife.js:174 function"},
{(const void*)w7740, "stationlife.js:203 function"},
{(const void*)f7744, "stationlife.js:206 at11"},
{(const void*)w7813, "stationlife.js:256 crate"},
{(const void*)w7952, "carpipes.js:18 split2"},
{(const void*)w8212, "clouds.js:119 blend_"},
{(const void*)w8234, "weather.js:49 put"},
{(const void*)w8237, "weather.js:55 turn"},
{(const void*)f8305, "wild.js:83 put5"},
{(const void*)w8353, "weatherview.js:30 W"},
{(const void*)w8372, "weatherview.js:77 function"},
{(const void*)w8417, "light.js:14 lin1"},
{(const void*)w8487, "roadview.js:94 fir"},
{(const void*)w8521, "roadview.js:135 poly"},
{(const void*)w8646, "mend.js:5 four"},
{(const void*)w8719, "asiaview.js:68 function"},
{(const void*)w8810, "asiaview.js:350 fallen"},
{(const void*)w8811, "asiaview.js:352 tiger"},
{(const void*)w8823, "asiaview.js:407 function"},
{(const void*)w8960, "japantokyo.js:153 rail"},
{(const void*)w8967, "japantokyo.js:155 function"},
{(const void*)w9073, "moonstamp.js:23 windows"},
{(const void*)w9194, "moontown.js:109 boatup"},
{(const void*)w9206, "moontown.js:134 function"},
{(const void*)w9268, "mooncity.js:239 place3"},
{(const void*)w9331, "moonstation.js:18 open"},
{(const void*)w9416, "dreamview.js:144 function"},
{(const void*)w9476, "moonlockview.js:118 paint"},
{(const void*)f9599, "moon.js:114 stopNear"}, {(const void*)w9599, "moon.js:114 stopNear"},
{(const void*)w9677, "moon.js:149 tram"},
{(const void*)w9689, "moon.js:150 function"},
{(const void*)w9716, "moon.js:176 drop"},
{(const void*)w9744, "moon.js:221 gather"},
{(const void*)w9839, "meet.js:4 ROW4"},
{(const void*)w9847, "scene.js:18 constructor"},
{(const void*)f9886, "scene.js:71 inTun"},
{(const void*)w9891, "scene.js:71 function"},
{(const void*)f9934, "scene.js:102 strip4"},
{(const void*)w10076, "moonview.js:48 function"},
{(const void*)f10084, "moonview.js:60 one7"},
{(const void*)w10137, "alpssights.js:24 tower3"},
{(const void*)w10153, "alpssights.js:46 cograil"},
{(const void*)w10177, "alpssights.js:87 skijump"},
{(const void*)w10196, "alpsvillage.js:6 r"},
{(const void*)w10274, "alpsland.js:31 has"},
{(const void*)w10373, "alps.js:4 cold"},
{(const void*)w10376, "alps.js:4 snowy4"},
{(const void*)f10404, "nevadaview.js:11 X"}, {(const void*)w10404, "nevadaview.js:11 X"},
{(const void*)w10471, "nevadaview.js:210 function"},
{(const void*)w10549, "nevadaview.js:336 function"},
{(const void*)w10554, "nevadaview.js:340 function"},
{(const void*)w10581, "nevadaland.js:26 stem"},
{(const void*)w10609, "nevadaland.js:121 function"},
{(const void*)w10614, "nevadaland.js:139 palmRow"},
{(const void*)w10746, "nevadasights.js:81 function"},
{(const void*)w10748, "nevadasights.js:81 function"},
{(const void*)w10763, "nevadasights.js:102 huntlodge"},
{(const void*)w10875, "nevadalittles.js:70 condor"},
{(const void*)w10991, "nevadacity.js:19 blackpyramid"},
{(const void*)w11141, "africalittles.js:18 sackOf"},
{(const void*)w11215, "africalittles.js:76 function"},
{(const void*)w11236, "africalittles.js:98 picnic"},
{(const void*)w11285, "africaview.js:45 function"},
{(const void*)w11412, "africamarket.js:38 coconuts"},
{(const void*)w11414, "africamarket.js:40 spices"},
{(const void*)w11668, "africaplaces.js:227 function"},
{(const void*)w11754, "asiabazaar.js:17 greens"},
{(const void*)w11801, "asiabazaar.js:66 function"},
{(const void*)w11876, "floridaview.js:23 liveoak"},
{(const void*)w12031, "floridaview.js:280 pickers"},
{(const void*)w12193, "floridaplaces.js:240 function"},
{(const void*)w12358, "japantowns.js:37 function"},
{(const void*)w12380, "japanplaces.js:20 shinkansen"},
{(const void*)w12395, "japanplaces.js:35 dam"},
{(const void*)w12486, "japanlittles.js:40 bump"},
{(const void*)w12561, "japanlittles.js:117 surfers"},
{(const void*)w12616, "japanview.js:23 B7"},
{(const void*)w12642, "japan.js:23 lake3"},
{(const void*)w12730, "solid.js:4 sheet5"},
{(const void*)w12742, "solid.js:129 function"},
{(const void*)w12860, "traffic.js:254 nose"},
{(const void*)w12923, "traffic.js:351 deck2"},
{(const void*)w13010, "traffic.js:500 nose"},
{(const void*)w13114, "traffic.js:666 lid"},
{(const void*)w13132, "eight.js:3 n2"},
{(const void*)w13151, "eight.js:95 draw"},
{(const void*)w13181, "eight.js:424 dash"},
{(const void*)w13305, "young.js:626 front"},
{(const void*)w13313, "young.js:682 dash"},
{(const void*)w13332, "street.js:9 round11"},
{(const void*)w13342, "street.js:89 bonnet"},
{(const void*)w13387, "street.js:485 function"},
{(const void*)w13413, "icons.js:27 rim3"},
{(const void*)w13426, "icons.js:159 bonnet"},
{(const void*)w13437, "icons.js:309 draw"},
{(const void*)w13445, "icons.js:372 draw"},
{(const void*)w13526, "cars3.js:424 front"},
{(const void*)w13751, "others.js:52 r"},
{(const void*)w13792, "view.js:18 trail"},
{(const void*)f13846, "view.js:113 of2"},
{(const void*)w13936, "clocks.js:239 face4"},
{(const void*)w14027, "street.js:3 crank2"},
{(const void*)w14057, "eight.js:75 function"},
{(const void*)w14141, "glass.js:3 css6"},
{(const void*)w14159, "crash.js:1 pane"},
{(const void*)w14356, "shopwrecks.js:66 function"},
{(const void*)w14357, "shopwrecks.js:66 function"},
{(const void*)w14430, "scene.js:141 heads"},
{(const void*)w14432, "scene.js:143 hop"},
{(const void*)w14468, "scene.js:258 function"},
{(const void*)w14603, "crash.js:82 at"},
{(const void*)w14642, "ride.js:29 level"},
{(const void*)w14680, "strip.js:76 map"},
{(const void*)w14703, "profile.js:3 all4"},
{(const void*)w14769, "garage.js:76 side"},
{(const void*)w14781, "rival.js:5 along2"},
{(const void*)w14887, "crowd.js:290 function"},
{(const void*)w14894, "surroundlife.js:6 at9"},
{(const void*)w14912, "surroundlife.js:24 function"},
{(const void*)w14962, "surroundlife.js:76 function"},
{(const void*)w14981, "surroundlife.js:96 function"},
{(const void*)w14986, "surroundlife.js:101 function"},
{(const void*)w15207, "surround.js:123 function"},
{(const void*)w15225, "surround.js:142 function"},
{(const void*)w15237, "surround.js:155 function"},
{(const void*)w15242, "surround.js:160 function"},
{(const void*)w15252, "surround.js:164 function"},
{(const void*)g15437, "station.js:205 bedOn"}, {(const void*)w15437, "station.js:205 bedOn"},
{(const void*)w15527, "announcer.js:66 function"},
{(const void*)w15646, "venue.js:75 text"},
{(const void*)w15690, "tour.js:37 function"},
{(const void*)w15734, "tour.js:136 shine"},
{(const void*)w15735, "tour.js:139 low"},
{(const void*)w15804, "rumble.js:10 can"},
{(const void*)w15935, "career.js:321 wayOf"},
{(const void*)w16065, "career.js:522 function"},
{(const void*)w16078, "career.js:535 horn"},
{(const void*)w16081, "career.js:539 gear"},
{(const void*)w16086, "career.js:544 set"},
{(const void*)w16175, "career.js:839 shortly"},
{(const void*)w16284, "career.js:939 function"},
{(const void*)w16322, "careerrun.js:11 startWord"},
{(const void*)w16521, "shopollie.js:1 covered"},
{(const void*)w16547, "shopunder.js:10 wood3"},
{(const void*)w16596, "shopollie.js:100 function"},
{(const void*)w16642, "shopollie.js:137 function"},
{(const void*)w16806, "shophome.js:28 function"},
{(const void*)w16823, "shophome.js:39 function"},
{(const void*)w16829, "shophome.js:77 function"},
{(const void*)w16877, "shophome.js:128 door3"},
{(const void*)w16916, "shophome.js:144 function"},
{(const void*)w16919, "shophome.js:146 function"},
{(const void*)f17062, "shoppaint.js:22 z"},
{(const void*)w17205, "shoplife.js:52 function"},
{(const void*)w17220, "shoplife.js:57 function"},
{(const void*)w17231, "shopvoice.js:28 echoOf"},
{(const void*)w17252, "shopvoice.js:71 stop"},
{(const void*)w17317, "shop.js:33 view"},
{(const void*)w17327, "shop.js:47 function"},
{(const void*)w17337, "shop.js:56 w"},
{(const void*)w17432, "shopview.js:31 function"},
{(const void*)w17434, "shopview.js:34 function"},
{(const void*)w17453, "shopdeal.js:6 on10"},
{(const void*)w17506, "shopdeal.js:107 play"},
{(const void*)w17517, "shopbig.js:47 page2"},
{(const void*)w17567, "firstplaces.js:7 st"},
{(const void*)w17574, "firstplaces.js:12 function"},
{(const void*)w17584, "firstplaces.js:21 tractor"},
{(const void*)f17613, "firstplaces.js:91 lit6"},
{(const void*)w17734, "firstevening.js:151 function"},
{(const void*)w17992, "weekcard.js:118 live"},
{(const void*)w18020, "weekcard.js:137 live"},
{(const void*)w18079, "weekcard.js:175 function"},
{(const void*)w18108, "weekcard.js:198 hold"},
{(const void*)w18140, "careerview.js:70 count"},
{(const void*)w18142, "careerview.js:70 function"},
{(const void*)w18324, "main.js:83 function"},
{(const void*)w18407, "main.js:237 function"},
{(const void*)w18422, "main.js:249 muchKey"},
{(const void*)w18460, "main.js:296 level"},
{(const void*)w18617, "main.js:428 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
