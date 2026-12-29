#include "game.hpp"
// out9 7965
double f65(double u_7113, double foot7_7102, double soft9_7101, double ray_7107) { 
return (foot7_7102 + ((soft9_7101 * ray_7107) * u_7113));
}
// function 8278
Value w91(const Call& c) { (void)c;     Value q2_7355 = c[0]; 
return Value((truthy(q2_7355) ? ({ Value t901 = element(q2_7355, 1.0); (num(t901) - num(element(q2_7355, 0.0))); }) : 1.0));
}
// function 10086
Value w176(const Call& c) { (void)c;   const Value d_8111 = c.fn->held_()[0];  Value v_8135 = c[0]; 
return Value((num(v_8135) * (truthy(d_8111) ? 0.8 : 0.98)));
}
// function 10662
Value w194(const Call& c) { (void)c;     Value v_8257 = c[0]; 
return Value((num(v_8257) * 0.88));
}
// gab 14789
Value f245(double a2_8687, double w2_8688, double H6_8689, double R3_8690, Value wall4_8691, Value roof4_8692, Value walls2_8665, Value dim11_8659, Value css11_8652, Value mixc14_8653, Value K_8646, Value o_8650, Value L3_8654, Value c2_8651, Value X_8661, Value Yb_8662, Value x_8647, Value m3_8649, Value y_8648) { 
(void)({ const Value t3620 = walls2_8665; ({ const Value t3621[] = {listed({Value(a2_8687), Value(w2_8688), Value(H6_8689), Value(R3_8690)})}; invoke(t3620, NM(5), SITE(2314), t3621, uint32_t(1)); }); });
(void)({ Value t3622 = listed({listed({Value(a2_8687), Value(0.0)}), listed({Value(a2_8687), Value(H6_8689)}), listed({Value((a2_8687 + (w2_8688 / 2.0))), Value((H6_8689 + R3_8690))}), listed({Value((a2_8687 + w2_8688)), Value(H6_8689)}), listed({Value((a2_8687 + w2_8688)), Value(0.0)})}); f243(t3622, f239(wall4_8691, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
(void)({ Value t3623 = listed({listed({Value((a2_8687 - 0.5)), Value((H6_8689 - 0.4))}), listed({Value((a2_8687 + (w2_8688 / 2.0))), Value(((H6_8689 + R3_8690) + 0.5))}), listed({Value(((a2_8687 + w2_8688) + 0.5)), Value((H6_8689 - 0.4))}), listed({Value((a2_8687 + (w2_8688 / 2.0))), Value(((H6_8689 + R3_8690) - 0.8))})}); f243(t3623, f240(roof4_8692, K_8646, dim11_8659, css11_8652, mixc14_8653, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
return undefined;
}
// function 17074
Value w282(const Call& c) { (void)c;     Value o_9055 = c[0]; 
return get(o_9055, NM(415), SITE(2843));
}
// function 17193
Value w306(const Call& c) { (void)c;   Box* x2_9143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9155 = c[0]; 
return ({ const Value t4654 = ({ const Value t4651 = get(q2_9155, NM(350), SITE(2917)); !truthy(t4651) ? t4651 : Value(({ Value t4650 = x2_9143->v; less(t4650, Value((num(get(q2_9155, NM(0), SITE(2918))) - 90.0)), 1); })); }); !truthy(t4654) ? t4654 : Value(({ Value t4653 = x2_9143->v; less(t4653, add(({ Value t4652 = get(q2_9155, NM(0), SITE(2919)); add(t4652, get(q2_9155, NM(11), SITE(2920))); }), Value(90.0)), 0); })); });
}
// joint3 16928
Value f352(Value c2_9303, Box* levels_8862, Box* wished_8875, Box* REG_8854, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851) { 
return ({ Value t4828 = f347(get(c2_9303, NM(333), SITE(3069)), levels_8862, wished_8875, REG_8854, journeys9_8861, JOURNEYS_8855, seed2_8851); element(t4828, get(c2_9303, NM(92), SITE(3070))); });
}
// blend3 17317
Value f371(Value s2_9338, Box* find2_8891, Box* EDGE6_8894, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; 
Value c2_9339 = f368(s2_9338, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); double a2_9340 = (num(s2_9338) - num(get(c2_9339, NM(78), SITE(3101)))); double b_9341 = (num(get(c2_9339, NM(65), SITE(3102))) - num(s2_9338)); double E2_9342 = Jmin(num(EDGE6_8894->v), ((a2_9340 + b_9341) / 2.0));
if ((a2_9340 < E2_9342)) {
return listed({get(c2_9339, NM(68), SITE(3103)), get(f339(c2_9339, journeys9_8861, JOURNEYS_8855, seed2_8851), NM(68), SITE(3104)), Value((0.5 - (0.5 * num(({ const Value t4875[] = {Value((a2_9340 / E2_9342))}; call(G.S_27, undefined, t4875, uint32_t(1)); })))))});
}
if ((b_9341 < E2_9342)) {
return listed({get(c2_9339, NM(68), SITE(3105)), get(f338(c2_9339, journeys9_8861, JOURNEYS_8855, seed2_8851), NM(68), SITE(3106)), Value((0.5 - (0.5 * num(({ const Value t4876[] = {Value((b_9341 / E2_9342))}; call(G.S_27, undefined, t4876, uint32_t(1)); })))))});
}
return listed({get(c2_9339, NM(68), SITE(3107)), get(c2_9339, NM(68), SITE(3108)), Value(0.0)});
}
Value w371(const Call& c) { (void)c; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_8894 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f371(c[0], find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// seek 17501
Value w404(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_9464 = c[0]; Value from3_9465 = c[1]; 
{ double j_9466 = std::floor((num(from3_9465) / G.J2_544)); double n3_9467 = 0.0;
for (; (n3_9467 < 60.0); (j_9466 = (j_9466 + 1.0)), (n3_9467 = (n3_9467 + 1.0))) {
for (Walk t5041(f331(Value(j_9466), journeys9_8861, JOURNEYS_8855, seed2_8851)); t5041.next();) { Value c2_9468 = t5041.now();
if ((equal(get(c2_9468, NM(68), SITE(3254)), type_9464) && less(get(c2_9468, NM(78), SITE(3255)), from3_9465, 1))) {
return get(c2_9468, NM(78), SITE(3256));
}
}
} }
return null;
}
// limb6 18569
Value f458(Value l_9936, double t_9937, Value col_9938, Value c2_9922, Value line8_9926, double w_9925, Value tone3_9927) { 
(void)({ const Value t6127 = TX(72); set(c2_9922, NM(139), t6127, SITE(4115)); t6127; });
(void)({ const Value t6128 = c2_9922; invoke(t6128, NM(141), SITE(4116), nullptr, uint32_t(0)); });
(void)({ const Value t6129 = l_9936; ({ const Value t6130[] = {Value(function(w459, "", 2, {c2_9922}, 2))}; invoke(t6129, NM(12), SITE(4117), t6130, uint32_t(1)); }); });
(void)({ const Value t6131 = line8_9926; set(c2_9922, NM(140), t6131, SITE(4118)); t6131; });
(void)({ const double t6132 = (t_9937 + (1.6 * w_9925)); set(c2_9922, NM(144), Value(t6132), SITE(4119)); t6132; });
(void)({ const Value t6133 = c2_9922; invoke(t6133, NM(145), SITE(4120), nullptr, uint32_t(0)); });
(void)({ const Value t6135 = ({ const Value t6134[] = {col_9938}; call(tone3_9927, undefined, t6134, uint32_t(1)); }); set(c2_9922, NM(140), t6135, SITE(4121)); t6135; });
(void)({ const double t6136 = t_9937; set(c2_9922, NM(144), Value(t6136), SITE(4122)); t6136; });
(void)({ const Value t6137 = c2_9922; invoke(t6137, NM(145), SITE(4123), nullptr, uint32_t(0)); });
return undefined;
}
// cone 22915
Value w526(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value disc_10396 = c.fn->held_()[4]; const Value o_10398 = c.fn->held_()[5];   
(void)({ const Value t7390[] = {listed({listed({Value((num(x_10400) - 0.03)), add(y_10401, Value(0.06))}), listed({add(x_10400, Value(0.045)), add(y_10401, Value(0.06))}), listed({add(x_10400, Value(0.008)), Value((num(y_10401) - 0.08))})}), ({ const Value t7391[] = {TX(340)}; call(tint4_10392, undefined, t7391, uint32_t(1)); })}; call(area5_10395, undefined, t7390, uint32_t(2)); });
(void)({ const Value t7392[] = {add(x_10400, Value(0.008)), add(y_10401, Value(0.1)), Value(0.055), ({ const Value t7393[] = {({ const Value t7394 = get(o_10398, NM(131), SITE(5032)); truthy(t7394) ? t7394 : TX(341); })}; call(tint4_10392, undefined, t7393, uint32_t(1)); })}; call(disc_10396, undefined, t7392, uint32_t(4)); });
return undefined;
}
// tint4 24668
Value f652(Value v_10925, Value o_10839) { 
return (truthy(get(o_10839, NM(263), SITE(6376))) ? ({ const Value t9761 = o_10839; ({ const Value t9762[] = {v_10925}; invoke(t9761, NM(263), SITE(6375), t9762, uint32_t(1)); }); }) : v_10925);
}
// at14 27429
Value f762(Value a2_11807, Value b_11808, Value PX_11796, Value X_11805, Value z_11803, Value PY_11797, Value world_11794) { 
return listed({({ const Value t12341[] = {add(X_11805, a2_11807), add(z_11803, b_11808)}; call(PX_11796, undefined, t12341, uint32_t(2)); }), ({ const Value t12342[] = {({ const Value t12343 = world_11794; ({ const Value t12344[] = {add(X_11805, a2_11807)}; invoke(t12343, NM(344), SITE(7896), t12344, uint32_t(1)); }); }), add(z_11803, b_11808)}; call(PY_11797, undefined, t12342, uint32_t(2)); })});
}
// function 29766
static Sleeper g1042(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12634 = c[0]; 
const Value t15904 = listOf(({ const Value t15901[] = {S37_12634, ({ const Value t15902 = S37_12634; ({ const Value t15903[] = {TX(16), TX(877), TX(663)}; invoke(t15902, NM(901), SITE(10181), t15903, uint32_t(3)); }); }), Value(2.0)}; call(G.group_969, undefined, t15901, uint32_t(3)); })); Value a2_12635 = element(t15904, 0.0); Value b_12636 = element(t15904, 1.0);
(void)(co_await Each{({ const Value t15905 = S37_12634; ({ const Value t15906[] = {({ const Value t15907 = a2_12635; ({ const Value t15908[] = {add(get(S37_12634, NM(0), SITE(10182)), Value(0.5)), get(S37_12634, NM(88), SITE(10183))}; invoke(t15907, NM(900), SITE(10184), t15908, uint32_t(2)); }); }), ({ const Value t15909 = b_12636; ({ const Value t15910[] = {Value((num(get(S37_12634, NM(0), SITE(10185))) - 0.5)), get(S37_12634, NM(88), SITE(10186))}; invoke(t15909, NM(900), SITE(10187), t15910, uint32_t(2)); }); })}; invoke(t15905, NM(240), SITE(10188), t15906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15911 = a2_12635; ({ const Value t15912[] = {TX(460), Value(2.4)}; invoke(t15911, NM(904), SITE(10189), t15912, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15913 = S37_12634; ({ const Value t15914[] = {({ const Value t15915 = a2_12635; ({ const Value t15916[] = {TX(611), Value(5.0)}; invoke(t15915, NM(904), SITE(10190), t15916, uint32_t(2)); }); }), ({ const Value t15917 = b_12636; ({ const Value t15918[] = {TX(50), Value(5.0)}; invoke(t15917, NM(904), SITE(10191), t15918, uint32_t(2)); }); })}; invoke(t15913, NM(240), SITE(10192), t15914, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15919 = S37_12634; ({ const Value t15920[] = {({ const Value t15921 = a2_12635; ({ const Value t15922[] = {TX(50), Value(2.0)}; invoke(t15921, NM(904), SITE(10193), t15922, uint32_t(2)); }); }), ({ const Value t15923 = b_12636; ({ const Value t15924[] = {TX(899), Value(1.7)}; invoke(t15923, NM(904), SITE(10194), t15924, uint32_t(2)); }); })}; invoke(t15919, NM(240), SITE(10195), t15920, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15925[] = {S37_12634, a2_12635, b_12636, Value(10.0)}; call(G.chat_5743, undefined, t15925, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15926 = S37_12634; ({ const Value t15927[] = {({ const Value t15928 = a2_12635; ({ const Value t15929[] = {Value(1.0)}; invoke(t15928, NM(906), SITE(10196), t15929, uint32_t(1)); }); }), ({ const Value t15930 = b_12636; ({ const Value t15931[] = {Value(1.0)}; invoke(t15930, NM(906), SITE(10197), t15931, uint32_t(1)); }); })}; invoke(t15926, NM(240), SITE(10198), t15927, uint32_t(2)); }); })});
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30478
static Sleeper g1131(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12836 = c[0]; 
Value a2_12837 = ({ const Value t17400 = S37_12836; ({ const Value t17401[] = {TX(675), TX(35)}; invoke(t17400, NM(902), SITE(11191), t17401, uint32_t(2)); }); }); Value b_12838 = ({ const Value t17402 = S37_12836; ({ const Value t17403[] = {TX(675), TX(32)}; invoke(t17402, NM(902), SITE(11192), t17403, uint32_t(2)); }); }); Value d_12839 = ({ const Value t17404 = S37_12836; ({ const Value t17405[] = {({ const Value t17406 = S37_12836; ({ const Value t17407[] = {TX(1125), TX(947), TX(503)}; invoke(t17406, NM(901), SITE(11193), t17407, uint32_t(3)); }); }), a2_12837}; invoke(t17404, NM(903), SITE(11194), t17405, uint32_t(2)); }); }); Value e_12840 = ({ const Value t17408 = S37_12836; ({ const Value t17409[] = {({ const Value t17410[] = {S37_12836}; call(G.breed_990, undefined, t17410, uint32_t(1)); }), b_12838}; invoke(t17408, NM(903), SITE(11195), t17409, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17411 = S37_12836; ({ const Value t17412[] = {({ const Value t17413 = a2_12837; ({ const Value t17414[] = {Value((num(get(S37_12836, NM(0), SITE(11196))) - 1.8)), get(S37_12836, NM(88), SITE(11197))}; invoke(t17413, NM(900), SITE(11198), t17414, uint32_t(2)); }); }), ({ const Value t17415 = b_12838; ({ const Value t17416[] = {add(get(S37_12836, NM(0), SITE(11199)), Value(1.8)), get(S37_12836, NM(88), SITE(11200))}; invoke(t17415, NM(900), SITE(11201), t17416, uint32_t(2)); }); })}; invoke(t17411, NM(240), SITE(11202), t17412, uint32_t(2)); }); })});
(void)({ const bool t17418 = ({ const bool t17417 = true; set(e_12840, NM(905), Value(t17417), SITE(11203)); t17417; }); set(d_12839, NM(905), Value(t17418), SITE(11204)); t17418; });
(void)({ const Value t17419 = S37_12836; ({ const Value t17420[] = {TX(1136), Value((-10.0)), d_12839}; invoke(t17419, NM(884), SITE(11205), t17420, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17421 = S37_12836; ({ const Value t17422[] = {Value(1.6)}; invoke(t17421, NM(837), SITE(11206), t17422, uint32_t(1)); }); })});
(void)({ const Value t17423[] = {S37_12836, e_12840, Value((-10.0))}; call(G.bark_991, undefined, t17423, uint32_t(3)); });
(void)({ const bool t17424 = false; set(d_12839, NM(908), Value(t17424), SITE(11207)); t17424; });
(void)({ const bool t17425 = true; set(d_12839, NM(450), Value(t17425), SITE(11208)); t17425; });
(void)(co_await Each{({ const Value t17426 = d_12839; ({ const Value t17427[] = {Value((num(get(e_12840, NM(0), SITE(11209))) - 0.4)), Value((num(get(S37_12836, NM(88), SITE(11210))) - 0.1)), made(SHAPE(175), {Value(5.0)})}; invoke(t17426, NM(900), SITE(11211), t17427, uint32_t(3)); }); })});
(void)({ const Value t17428 = S37_12836; ({ const Value t17429[] = {TX(1081), Value((-6.0)), d_12839}; invoke(t17428, NM(884), SITE(11212), t17429, uint32_t(3)); }); });
Value f3_12841 = ({ const Value t17430 = S37_12836; ({ const Value t17431[] = {TX(1124), get(e_12840, NM(0), SITE(11213)), Value((num(get(S37_12836, NM(88), SITE(11214))) - 0.15))}; invoke(t17430, NM(909), SITE(11215), t17431, uint32_t(3)); }); }); Value x02_12842 = get(e_12840, NM(0), SITE(11216));
(void)({ const bool t17432 = false; set(e_12840, NM(908), Value(t17432), SITE(11217)); t17432; });
(void)({ const bool t17433 = true; set(e_12840, NM(450), Value(t17433), SITE(11218)); t17433; });
(void)({ const Value t17434 = S37_12836; ({ const Value t17435[] = {({ const Value t17436 = a2_12837; ({ const Value t17437[] = {Value((num(x02_12842) - 1.0)), get(S37_12836, NM(88), SITE(11219)), made(SHAPE(185), {Value(true)})}; invoke(t17436, NM(900), SITE(11220), t17437, uint32_t(3)); }); })}; invoke(t17434, NM(291), SITE(11221), t17435, uint32_t(1)); }); });
Value t_12843 = Value(0.0);
while (less(t_12843, Value(3.2), 0)) {
{
(void)(t_12843 = ({ Value t17438 = t_12843; add(t17438, (co_await Rest{undefined})); }));
(void)({ const double t17440 = ({ double t17439 = (num(x02_12842) - 0.25); (t17439 + (0.25 * std::sin((num(t_12843) * 13.0)))); }); set(d_12839, NM(0), Value(t17440), SITE(11222)); t17440; });
(void)({ const Value t17442 = ({ Value t17441 = add(x02_12842, Value(0.25)); add(t17441, Value((0.22 * std::sin(((num(t_12843) * 11.0) + 1.0))))); }); set(e_12840, NM(0), t17442, SITE(11223)); t17442; });
(void)({ const double t17443 = Jmax(0.0, (0.15 * std::sin((num(t_12843) * 19.0)))); set(d_12839, NM(616), Value(t17443), SITE(11224)); t17443; });
(void)({ const double t17444 = ((std::sin((num(t_12843) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_12839, NM(96), Value(t17444), SITE(11225)); t17444; });
(void)({ const double t17445 = (-num(get(d_12839, NM(96), SITE(11226)))); set(e_12840, NM(96), Value(t17445), SITE(11227)); t17445; });
if (less(t_12843, Value(1.0), 1)) {
{
(void)({ const Value t17447 = ({ const Value t17446 = TX(918); set(b_12838, NM(95), t17446, SITE(11228)); t17446; }); set(a2_12837, NM(95), t17447, SITE(11229)); t17447; });
}
}
}
}
(void)({ const double t17448 = 0.0; set(d_12839, NM(616), Value(t17448), SITE(11230)); t17448; });
(void)({ const bool t17449 = true; set(f3_12841, NM(910), Value(t17449), SITE(11231)); t17449; });
(void)({ const Value t17450 = S37_12836; ({ const Value t17451[] = {TX(1137), Value((-14.0)), e_12840}; invoke(t17450, NM(884), SITE(11232), t17451, uint32_t(3)); }); });
(void)({ const Value t17452 = S37_12836; ({ const Value t17453[] = {({ const Value t17454 = d_12839; ({ const Value t17455[] = {Value((num(x02_12842) - 2.0)), Value((num(get(S37_12836, NM(88), SITE(11233))) - 0.1)), made(SHAPE(175), {Value(2.0)})}; invoke(t17454, NM(900), SITE(11234), t17455, uint32_t(3)); }); })}; invoke(t17452, NM(291), SITE(11235), t17453, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17456 = e_12840; ({ const Value t17457[] = {add(x02_12842, Value(1.6)), Value((num(get(S37_12836, NM(88), SITE(11236))) - 0.1)), made(SHAPE(175), {Value(3.0)})}; invoke(t17456, NM(900), SITE(11237), t17457, uint32_t(3)); }); })});
(void)({ const Value t17458 = S37_12836; ({ const Value t17459[] = {TX(1044), Value((-12.0)), b_12838}; invoke(t17458, NM(884), SITE(11238), t17459, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17460 = S37_12836; ({ const Value t17461[] = {({ const Value t17462 = a2_12837; ({ const Value t17463[] = {TX(918), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17462, NM(904), SITE(11239), t17463, uint32_t(3)); }); }), ({ const Value t17464 = b_12838; ({ const Value t17465[] = {TX(780), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17464, NM(904), SITE(11240), t17465, uint32_t(3)); }); })}; invoke(t17460, NM(240), SITE(11241), t17461, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17466 = S37_12836; ({ const Value t17467[] = {({ const Value t17468 = a2_12837; ({ const Value t17469[] = {TX(783), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17468, NM(904), SITE(11242), t17469, uint32_t(3)); }); }), ({ const Value t17470 = b_12838; ({ const Value t17471[] = {TX(914), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17470, NM(904), SITE(11243), t17471, uint32_t(3)); }); })}; invoke(t17466, NM(240), SITE(11244), t17467, uint32_t(2)); }); })});
(void)({ const bool t17475 = ({ const bool t17474 = ({ const bool t17473 = ({ const bool t17472 = false; set(e_12840, NM(905), Value(t17472), SITE(11245)); t17472; }); set(d_12839, NM(905), Value(t17473), SITE(11246)); t17473; }); set(e_12840, NM(450), Value(t17474), SITE(11247)); t17474; }); set(d_12839, NM(450), Value(t17475), SITE(11248)); t17475; });
(void)({ const bool t17477 = ({ const bool t17476 = true; set(e_12840, NM(908), Value(t17476), SITE(11249)); t17476; }); set(d_12839, NM(908), Value(t17477), SITE(11250)); t17477; });
(void)(co_await Each{({ const Value t17478 = S37_12836; ({ const Value t17479[] = {({ const Value t17480 = a2_12837; ({ const Value t17481[] = {Value((-1.0)), made(SHAPE(175), {Value(1.8)})}; invoke(t17480, NM(906), SITE(11251), t17481, uint32_t(2)); }); }), ({ const Value t17482 = b_12838; ({ const Value t17483[] = {Value(1.0)}; invoke(t17482, NM(906), SITE(11252), t17483, uint32_t(1)); }); })}; invoke(t17478, NM(240), SITE(11253), t17479, uint32_t(2)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30719
static Sleeper g1144(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12882 = c[0]; 
Value l_12883 = Value(array());
{ double i_12887 = 0.0;
for (; (i_12887 < 5.0); (i_12887 = (i_12887 + 1.0))) {
(void)({ const Value t17942 = l_12883; ({ const Value t17943[] = {({ const Value t17944 = S37_12882; ({ const Value t17945[] = {TX(1140), null, made(SHAPE(179), {Value(({ double t17946 = (num(element(get(S37_12882, NM(296), SITE(11560)), 0.0)) - 1.0); (t17946 - (i_12887 * 1.3)); })), Value(({ double t17947 = (num(get(S37_12882, NM(88), SITE(11561))) - 0.3); (t17947 + (i_12887 * 0.12)); })), ({ const Value t17948 = S37_12882; ({ const Value t17949[] = {Value(0.75), Value(1.1)}; invoke(t17948, NM(97), SITE(11562), t17949, uint32_t(2)); }); })})}; invoke(t17944, NM(903), SITE(11563), t17945, uint32_t(3)); }); })}; invoke(t17942, NM(5), SITE(11564), t17943, uint32_t(1)); }); });
} }
(void)({ const Value t17950 = S37_12882; ({ const Value t17951[] = {TX(1140), Value((-8.0)), element(l_12883, 0.0)}; invoke(t17950, NM(884), SITE(11565), t17951, uint32_t(3)); }); });
Value a2_12884 = ({ const Value t17952 = S37_12882; ({ const Value t17953[] = {TX(675), TX(32)}; invoke(t17952, NM(902), SITE(11566), t17953, uint32_t(2)); }); });
(void)({ const Value t17954 = TX(242); set(a2_12884, NM(10), t17954, SITE(11567)); t17954; });
(void)({ const Value t17956 = ({ const Value t17955 = TX(910); set(a2_12884, NM(95), t17955, SITE(11568)); t17955; }); set(a2_12884, NM(438), t17956, SITE(11569)); t17956; });
(void)({ const Value t17957 = S37_12882; ({ const Value t17958[] = {({ const Value t17959 = a2_12884; ({ const Value t17960[] = {add(get(S37_12882, NM(0), SITE(11570)), Value(2.0)), get(S37_12882, NM(88), SITE(11571)), made(SHAPE(198), {Value(true)})}; invoke(t17959, NM(900), SITE(11572), t17960, uint32_t(3)); }); })}; invoke(t17957, NM(291), SITE(11573), t17958, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17961 = S37_12882; ({ Arr* t17962 = array(1); spread(t17962, ({ const Value t17963 = l_12883; ({ const Value t17964[] = {Value(function(w1145, "", 2, {S37_12882}, 2))}; invoke(t17963, NM(41), SITE(11574), t17964, uint32_t(1)); }); })); const Value t17962r = invoke(t17961, NM(240), SITE(11575), t17962->a, uint32_t(t17962->n)); keep(t17962); t17962r; }); })});
(void)({ const Value t17965 = S37_12882; ({ const Value t17966[] = {TX(977), Value((-10.0)), a2_12884}; invoke(t17965, NM(884), SITE(11576), t17966, uint32_t(3)); }); });
Value f3_12885 = ({ const Value t17967 = S37_12882; ({ const Value t17968[] = {TX(919), Value((num(get(a2_12884, NM(0), SITE(11577))) - 0.3)), Value((num(get(S37_12882, NM(88), SITE(11578))) - 0.1))}; invoke(t17967, NM(909), SITE(11579), t17968, uint32_t(3)); }); });
(void)({ const Value t17969 = ({ 0.0; undefined; }); set(a2_12884, NM(10), t17969, SITE(11580)); t17969; });
(void)({ const double t17970 = 0.0; set(a2_12884, NM(438), Value(t17970), SITE(11581)); t17970; });
(void)({ const Value t17971 = S37_12882; ({ const Value t17972[] = {({ const Value t17973 = a2_12884; ({ const Value t17974[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17973, NM(906), SITE(11582), t17974, uint32_t(2)); }); })}; invoke(t17971, NM(291), SITE(11583), t17972, uint32_t(1)); }); });
{ double r_12890 = 0.0;
for (; (r_12890 < 4.0); (r_12890 = (r_12890 + 1.0))) {
{
(void)(co_await Each{({ const Value t17976 = S37_12882; ({ Arr* t17977 = array(1); spread(t17977, ({ const Value t17978 = l_12883; ({ const Value t17979[] = {Value(function(w1146, "", 1, {f3_12885, S37_12882}, 2))}; invoke(t17978, NM(41), SITE(11584), t17979, uint32_t(1)); }); })); const Value t17977r = invoke(t17976, NM(240), SITE(11585), t17977->a, uint32_t(t17977->n)); keep(t17977); t17977r; }); })});
if (truthy(({ const Value t17980 = S37_12882; ({ const Value t17981[] = {Value(0.6)}; invoke(t17980, NM(584), SITE(11586), t17981, uint32_t(1)); }); }))) {
(void)({ const Value t17982 = S37_12882; ({ const Value t17983[] = {TX(1140), Value((-10.0)), ({ const Value t17984 = S37_12882; ({ const Value t17985[] = {l_12883}; invoke(t17984, NM(901), SITE(11587), t17985, uint32_t(1)); }); })}; invoke(t17982, NM(884), SITE(11588), t17983, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t17988 = get(S37_12882, NM(827), SITE(11589)); !truthy(t17988) ? t17988 : ({ const Value t17986 = S37_12882; ({ const Value t17987[] = {Value(0.7)}; invoke(t17986, NM(584), SITE(11590), t17987, uint32_t(1)); }); }); }))) {
{
Value b_12892 = element(l_12883, 0.0);
(void)({ const Value t17989 = TX(1140); set(b_12892, NM(928), t17989, SITE(11591)); t17989; });
(void)(co_await Each{({ const Value t17990 = b_12892; ({ const Value t17991[] = {Value((num(get(get(S37_12882, NM(827), SITE(11592)), NM(0), SITE(11593))) - 1.0)), get(G.Z_987, NM(183), SITE(11594)), made(SHAPE(175), {Value(2.0)})}; invoke(t17990, NM(900), SITE(11595), t17991, uint32_t(3)); }); })});
(void)({ const Value t17992 = TX(1141); set(b_12892, NM(928), t17992, SITE(11596)); t17992; });
(void)({ const double t17993 = (num(get(get(S37_12882, NM(827), SITE(11597)), NM(88), SITE(11598))) - 0.05); set(b_12892, NM(88), Value(t17993), SITE(11599)); t17993; });
(void)({ const double t17994 = (num(get(get(S37_12882, NM(827), SITE(11600)), NM(0), SITE(11601))) - 0.2); set(b_12892, NM(0), Value(t17994), SITE(11602)); t17994; });
(void)({ const double t17995 = 1.2; set(b_12892, NM(616), Value(t17995), SITE(11603)); t17995; });
(void)(co_await Each{({ const Value t17996 = S37_12882; ({ const Value t17997[] = {Value(function(w1148, "", 0, {S37_12882}, 2)), Value(16.0)}; invoke(t17996, NM(917), SITE(11604), t17997, uint32_t(2)); }); })});
(void)({ const Value t17998 = S37_12882; ({ const Value t17999[] = {TX(1140), Value((-6.0)), b_12892}; invoke(t17998, NM(884), SITE(11605), t17999, uint32_t(3)); }); });
(void)({ const double t18000 = 0.0; set(b_12892, NM(616), Value(t18000), SITE(11606)); t18000; });
(void)({ const Value t18001 = get(G.Z_987, NM(183), SITE(11607)); set(b_12892, NM(88), t18001, SITE(11608)); t18001; });
}
}
(void)({ const bool t18002 = true; set(f3_12885, NM(910), Value(t18002), SITE(11609)); t18002; });
Value m3_12886 = ({ const Value t18003 = S37_12882; ({ const Value t18004[] = {TX(898), TX(32)}; invoke(t18003, NM(902), SITE(11610), t18004, uint32_t(2)); }); });
(void)({ const Value t18005 = TX(617); set(m3_12886, NM(10), t18005, SITE(11611)); t18005; });
(void)(co_await Each{({ const Value t18006 = m3_12886; ({ const Value t18007[] = {add(get(S37_12882, NM(0), SITE(11612)), Value(2.6)), get(S37_12882, NM(88), SITE(11613)), made(SHAPE(185), {Value(true)})}; invoke(t18006, NM(900), SITE(11614), t18007, uint32_t(3)); }); })});
(void)({ const Value t18008 = S37_12882; ({ const Value t18009[] = {TX(1044), Value((-8.0)), m3_12886}; invoke(t18008, NM(884), SITE(11615), t18009, uint32_t(3)); }); });
(void)({ const Value t18010 = l_12883; ({ const Value t18011[] = {Value(function(w1149, "", 1, {}, 2))}; invoke(t18010, NM(12), SITE(11616), t18011, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18012 = S37_12882; ({ Arr* t18013 = array(2); t18013->push(({ const Value t18014 = m3_12886; ({ const Value t18015[] = {TX(618), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t18014, NM(904), SITE(11617), t18015, uint32_t(3)); }); })); spread(t18013, ({ const Value t18016 = l_12883; ({ const Value t18017[] = {Value(function(w1150, "", 1, {S37_12882}, 2))}; invoke(t18016, NM(41), SITE(11618), t18017, uint32_t(1)); }); })); const Value t18013r = invoke(t18012, NM(240), SITE(11619), t18013->a, uint32_t(t18013->n)); keep(t18013); t18013r; }); })});
(void)(co_await Each{({ const Value t18018 = m3_12886; ({ const Value t18019[] = {TX(753), Value(3.0)}; invoke(t18018, NM(904), SITE(11620), t18019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18020 = m3_12886; ({ const Value t18021[] = {Value(1.0)}; invoke(t18020, NM(906), SITE(11621), t18021, uint32_t(1)); }); })});
co_return undefined;
}
Value w1144(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1144(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31057
Value w1192(const Call& c) { (void)c;   const Value S37_12966 = c.fn->held_()[0];  Value a2_12970 = c[0]; Value i_12971 = c[1]; 
return ({ const Value t18665 = a2_12970; ({ const Value t18666[] = {Value(({ double t18667 = (num(get(S37_12966, NM(0), SITE(12085))) - 1.2); (t18667 + (num(i_12971) * 1.2)); })), get(S37_12966, NM(88), SITE(12086)), made(SHAPE(175), {Value(0.8)})}; invoke(t18665, NM(900), SITE(12087), t18666, uint32_t(3)); }); });
}
// function 31385
Value w1228(const Call& c) { (void)c;     Value a2_13070 = c[0]; 
return ({ const Value t19244 = a2_13070; invoke(t19244, NM(906), SITE(12420), nullptr, uint32_t(0)); });
}
// function 31763
static Sleeper g1270(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13185 = c.fn->held_()[0]; const Value g_13189 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20060 = S37_13185; ({ const Value t20061[] = {Value(0.8)}; invoke(t20060, NM(837), SITE(12972), t20061, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20062 = g_13189; ({ const Value t20063[] = {Value((-1.0)), made(SHAPE(175), {Value(0.95)})}; invoke(t20062, NM(906), SITE(12973), t20063, uint32_t(2)); }); })});
co_return undefined;
}
Value w1270(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1270(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32047
Value w1298(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13297 = c[0]; Value i_13298 = c[1]; 
return ({ const Value t20662 = a2_13297; ({ const Value t20663[] = {Value(({ double t20664 = G.BOARD_948; (t20664 + (truthy(i_13298) ? 1.1 : (-0.9))); })), Value(24.7), G.slow_981}; invoke(t20662, NM(900), SITE(13345), t20663, uint32_t(3)); }); });
}
// walkies 32530
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13445 = c[0]; Value car3_13446 = c[1]; 
(void)(co_await Each{({ const Value t21639 = S37_13445; ({ const Value t21640[] = {({ const Value t21641 = S37_13445; ({ const Value t21642[] = {Value(2.0), Value(6.0)}; invoke(t21641, NM(97), SITE(13965), t21642, uint32_t(2)); }); })}; invoke(t21639, NM(837), SITE(13966), t21640, uint32_t(1)); }); })});
Value o_13447 = ({ const Value t21643 = car3_13446; ({ const Value t21644[] = {({ const Value t21645 = S37_13445; ({ const Value t21646[] = {TX(877), TX(663), TX(709), TX(662)}; invoke(t21645, NM(901), SITE(13967), t21646, uint32_t(4)); }); }), Value(0.8)}; invoke(t21643, NM(906), SITE(13968), t21644, uint32_t(2)); }); }); Value L3_13448 = get(get(S37_13445, NM(921), SITE(13969)), NM(63), SITE(13970)); Value k_13449 = (truthy(({ const Value t21650 = S37_13445; ({ const Value t21651[] = {Value(0.8)}; invoke(t21650, NM(584), SITE(13972), t21651, uint32_t(1)); }); })) ? ({ const Value t21647[] = {S37_13445}; call(G.breed_990, undefined, t21647, uint32_t(1)); }) : ({ const Value t21648 = S37_13445; ({ const Value t21649[] = {((equal(L3_13448, TX(19)) || equal(L3_13448, TX(12))) ? listed({TX(687), TX(901), TX(711), TX(708)}) : (equal(L3_13448, TX(644)) ? listed({TX(901), TX(708), TX(711), TX(901)}) : (equal(L3_13448, TX(60)) ? listed({TX(1019), TX(901), TX(1020), TX(1021)}) : (equal(L3_13448, TX(10)) ? listed({TX(591), TX(901), TX(1011), TX(708)}) : (equal(L3_13448, TX(11)) ? listed({TX(1012), TX(901), TX(1290), TX(687)}) : listed({TX(687), TX(1019), TX(901)}))))))}; invoke(t21648, NM(901), SITE(13971), t21649, uint32_t(1)); }); })); Value d_13450 = ({ const Value t21652 = S37_13445; ({ const Value t21653[] = {k_13449, o_13447}; invoke(t21652, NM(903), SITE(13973), t21653, uint32_t(2)); }); }); Value spot6_13451 = ({ const Value t21654 = S37_13445; ({ const Value t21655[] = {Value(({ Value t21658 = get(car3_13446, NM(0), SITE(13974)); (num(t21658) - num(({ const Value t21656 = S37_13445; ({ const Value t21657[] = {Value(3.0), Value(7.0)}; invoke(t21656, NM(97), SITE(13975), t21657, uint32_t(2)); }); }))); })), ({ Value t21661 = get(car3_13446, NM(0), SITE(13976)); add(t21661, ({ const Value t21659 = S37_13445; ({ const Value t21660[] = {Value(3.0), Value(7.0)}; invoke(t21659, NM(97), SITE(13977), t21660, uint32_t(2)); }); })); })}; invoke(t21654, NM(901), SITE(13978), t21655, uint32_t(2)); }); }); Value z_13452 = (truthy(({ const Value t21662 = S37_13445; ({ const Value t21663[] = {Value(0.6)}; invoke(t21662, NM(584), SITE(13981), t21663, uint32_t(1)); }); })) ? get(G.Z_987, NM(955), SITE(13979)) : get(G.Z_987, NM(513), SITE(13980)));
if (truthy(({ const Value t21664 = S37_13445; ({ const Value t21665[] = {Value(0.4)}; invoke(t21664, NM(584), SITE(13982), t21665, uint32_t(1)); }); }))) {
(void)({ const Value t21666[] = {S37_13445, d_13450}; call(G.bark_991, undefined, t21666, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t21667 = o_13447; ({ const Value t21668[] = {(equal(z_13452, get(G.Z_987, NM(513), SITE(13983))) ? Value((less(spot6_13451, Value(0.0), 0) ? Jmin(num(spot6_13451), (-12.0)) : Jmax(num(spot6_13451), 17.5))) : spot6_13451), z_13452}; invoke(t21667, NM(900), SITE(13984), t21668, uint32_t(2)); }); })});
(void)({ const Value t21669 = TX(49); set(o_13447, NM(95), t21669, SITE(13985)); t21669; });
(void)({ const Value t21670 = TX(49); set(o_13447, NM(10), t21670, SITE(13986)); t21670; });
(void)(co_await Each{({ const Value t21671[] = {S37_13445, d_13450, ({ const Value t21672 = S37_13445; ({ const Value t21673[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21672, NM(901), SITE(13987), t21673, uint32_t(3)); }); })}; call(G.sniff_5737, undefined, t21671, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21674[] = {S37_13445, d_13450}; call(G.pee_5738, undefined, t21674, uint32_t(2)); })});
if (truthy(({ const Value t21675 = S37_13445; ({ const Value t21676[] = {Value(0.4)}; invoke(t21675, NM(584), SITE(13988), t21676, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21677[] = {S37_13445, d_13450, Value(1.0)}; call(G.sniff_5737, undefined, t21677, uint32_t(3)); })});
Value p_13453 = (co_await Each{({ const Value t21678[] = {S37_13445, d_13450, Value((truthy(({ const Value t21679 = G.SMALL_989; ({ const Value t21680[] = {k_13449}; invoke(t21679, NM(10), SITE(13989), t21680, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_5739, undefined, t21678, uint32_t(3)); })});
(void)({ const Value t21681 = TX(51); set(o_13447, NM(95), t21681, SITE(13990)); t21681; });
(void)({ const Value t21682 = ({ 0.0; undefined; }); set(o_13447, NM(10), t21682, SITE(13991)); t21682; });
(void)(co_await Each{({ const Value t21683[] = {S37_13445, o_13447, p_13453}; call(G.pickup_5740, undefined, t21683, uint32_t(3)); })});
}
}
(void)({ const Value t21684 = TX(51); set(o_13447, NM(95), t21684, SITE(13992)); t21684; });
(void)({ const Value t21685 = ({ 0.0; undefined; }); set(o_13447, NM(10), t21685, SITE(13993)); t21685; });
(void)({ const bool t21686 = false; set(d_13450, NM(905), Value(t21686), SITE(13994)); t21686; });
if (truthy(({ const Value t21687 = S37_13445; ({ const Value t21688[] = {Value(0.35)}; invoke(t21687, NM(584), SITE(13995), t21688, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21689 = o_13447; ({ const Value t21690[] = {add(get(car3_13446, NM(0), SITE(13996)), Value(1.8)), get(car3_13446, NM(91), SITE(13997))}; invoke(t21689, NM(900), SITE(13998), t21690, uint32_t(2)); }); })});
Value b_13454 = ({ const Value t21691 = S37_13445; ({ const Value t21692[] = {TX(823), add(get(o_13447, NM(0), SITE(13999)), Value(0.6)), Value((num(get(o_13447, NM(88), SITE(14000))) - 0.05))}; invoke(t21691, NM(909), SITE(14001), t21692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21693 = o_13447; ({ const Value t21694[] = {TX(336), Value(1.2), made(SHAPE(98), {TX(805)})}; invoke(t21693, NM(904), SITE(14002), t21694, uint32_t(3)); }); })});
(void)({ const bool t21695 = true; set(d_13450, NM(905), Value(t21695), SITE(14003)); t21695; });
(void)(co_await Each{({ const Value t21696 = d_13450; ({ const Value t21697[] = {Value((num(get(b_13454, NM(0), SITE(14004))) - 0.5)), Value((num(get(o_13447, NM(88), SITE(14005))) - 0.06))}; invoke(t21696, NM(900), SITE(14006), t21697, uint32_t(2)); }); })});
(void)({ const double t21698 = 1.0; set(d_13450, NM(96), Value(t21698), SITE(14007)); t21698; });
(void)({ const double t21699 = 0.9; set(d_13450, NM(740), Value(t21699), SITE(14008)); t21699; });
(void)({ const Value t21700 = S37_13445; ({ const Value t21701[] = {TX(904), Value((-26.0)), d_13450}; invoke(t21700, NM(884), SITE(14009), t21701, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21702 = o_13447; ({ const Value t21703[] = {TX(753), ({ const Value t21704 = S37_13445; ({ const Value t21705[] = {Value(4.0), Value(8.0)}; invoke(t21704, NM(97), SITE(14010), t21705, uint32_t(2)); }); })}; invoke(t21702, NM(904), SITE(14011), t21703, uint32_t(2)); }); })});
(void)({ const double t21706 = 0.0; set(d_13450, NM(740), Value(t21706), SITE(14012)); t21706; });
(void)({ const bool t21707 = false; set(d_13450, NM(905), Value(t21707), SITE(14013)); t21707; });
(void)({ const bool t21708 = true; set(b_13454, NM(910), Value(t21708), SITE(14014)); t21708; });
}
}
(void)(co_await Each{({ const Value t21709 = car3_13446; ({ const Value t21710[] = {o_13447, Value(0.8)}; invoke(t21709, NM(913), SITE(14015), t21710, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33726
Value w1369(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13533 = c[0]; 
return ({ const Value t22093 = a2_13533; ({ const Value t22094[] = {Value(0.0), G.slow2_997}; invoke(t22093, NM(906), SITE(14250), t22094, uint32_t(2)); }); });
}
// function 33935
Value w1402(const Call& c) { (void)c;     Value a2_13617 = c[0]; 
return ({ const Value t22604 = a2_13617; ({ const Value t22605[] = {TX(780), Value(3.0)}; invoke(t22604, NM(904), SITE(14602), t22605, uint32_t(2)); }); });
}
// function 33977
Value w1414(const Call& c) { (void)c;   const Value S37_13627 = c.fn->held_()[0];  Value a2_13635 = c[0]; 
return ({ const Value t22702 = a2_13635; ({ const Value t22703[] = {({ const Value t22704 = S37_13627; ({ const Value t22705[] = {TX(783), TX(49), TX(48)}; invoke(t22704, NM(901), SITE(14664), t22705, uint32_t(3)); }); }), Value(5.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t22702, NM(904), SITE(14665), t22703, uint32_t(3)); }); });
}
// leg3 36579
Value f1452(Value l_13927, Value c2_13876) { 
(void)({ const Value t23361 = c2_13876; invoke(t23361, NM(141), SITE(15248), nullptr, uint32_t(0)); });
for (Walk t23362(l_13927); t23362.next();) { const Value t23363 = listOf(t23362.now()); Value a2_13928 = element(t23363, 0.0); Value b_13929 = element(t23363, 1.0); Value t_13930 = element(t23363, 2.0);
(void)({ const Value t23364 = c2_13876; ({ const Value t23365[] = {Value((num(a2_13928) - (num(t_13930) / 2.0))), b_13929}; invoke(t23364, NM(147), SITE(15249), t23365, uint32_t(2)); }); });
}
{ double i_13931 = (num(lengthOf(l_13927, SITE(15250))) - 1.0);
for (; (i_13931 >= 0.0); (i_13931 = (i_13931 - 1.0))) {
(void)({ const Value t23367 = c2_13876; ({ const Value t23368[] = {({ Value t23369 = element(element(l_13927, i_13931), 0.0); add(t23369, Value((num(element(element(l_13927, i_13931), 2.0)) / 2.0))); }), element(element(l_13927, i_13931), 1.0)}; invoke(t23367, NM(147), SITE(15251), t23368, uint32_t(2)); }); });
} }
(void)({ const Value t23370 = c2_13876; invoke(t23370, NM(146), SITE(15252), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 36646
Value f1459(Value c2_13876, Value q2_13882, double turn5_13901) { 
(void)({ const Value t23439 = c2_13876; invoke(t23439, NM(54), SITE(15308), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23440 = get(q2_13882, NM(986), SITE(15309)); !truthy(t23440) ? t23440 : Value((turn5_13901 < (-0.8))); }))) {
{
(void)({ const Value t23441 = c2_13876; ({ Arr* t23442 = array(1); spread(t23442, get(q2_13882, NM(986), SITE(15310))); const Value t23442r = invoke(t23441, NM(165), SITE(15311), t23442->a, uint32_t(t23442->n)); keep(t23442); t23442r; }); });
(void)({ const Value t23443 = c2_13876; ({ const Value t23444[] = {Value((0.62 * ((-turn5_13901) - 0.8)))}; invoke(t23443, NM(531), SITE(15312), t23444, uint32_t(1)); }); });
(void)({ const Value t23445 = c2_13876; ({ const Value t23446[] = {Value((-num(element(get(q2_13882, NM(986), SITE(15313)), 0.0)))), Value((-num(element(get(q2_13882, NM(986), SITE(15314)), 1.0))))}; invoke(t23445, NM(165), SITE(15315), t23446, uint32_t(2)); }); });
}
}
(void)({ const Value t23447 = c2_13876; ({ const Value t23448[] = {get(q2_13882, NM(766), SITE(15316))}; invoke(t23447, NM(145), SITE(15317), t23448, uint32_t(1)); }); });
(void)({ const Value t23449 = c2_13876; invoke(t23449, NM(61), SITE(15318), nullptr, uint32_t(0)); });
return undefined;
}
// put6 45386
Value f1682(Value r_16040, Value kind3_16041, double id_16042, double seed2_16043, Value z_16044, double m3_16045, Value X_16046, Value ww_16047, Value hh_16048, Value alt_16049, double come_16050, Value op_16051, Value p_16052, Value plane2_16053, Value t1_16054, Value f3_15975, Value yh_15974, Value dz_15976, Value box10_15971, double soon2_15994, Value right_15972, Value here3_15980, double clear2_15987, Value L3_15970, Value H6_15983, Value K_15968, Value cx_15985, Value stay_15989, Value rain2_15988, Value carX_15982, Box* SPOT2_16003, Box* drawn_15998, Value time_15979, Value c2_15969) { Globals& G = *now_; 
Value W8_16055 = undefined; Value T4_16056 = undefined; Value y02_16057 = undefined; Value grow3_16058 = Value(1.0);
if (truthy(plane2_16053)) {
{
(void)(W8_16055 = plane2_16053);
(void)(T4_16056 = Value(((num(t1_16054) - num(element(get(r_16040, NM(104), SITE(18420)), 0.0))) * num(f3_15975))));
(void)(y02_16057 = Value((num(yh_15974) - (num(element(get(r_16040, NM(104), SITE(18421)), 0.0)) * num(f3_15975)))));
}
} else {
{
(void)(grow3_16058 = (truthy(get(r_16040, NM(1175), SITE(18422))) ? Value(1.0) : ({ const Value t28251[] = {Value(0.62), Value(1.0), Value(come_16050)}; call(G.mix_26, undefined, t28251, uint32_t(3)); })));
(void)(W8_16055 = Value((num(ww_16047) * m3_16045)));
(void)(T4_16056 = Value((num(W8_16055) * num(hh_16048))));
(void)(y02_16057 = Value((num(yh_15974) - ({ double t28252 = (num(alt_16049) * num(f3_15975)); (t28252 / num(add(z_16044, dz_15976))); }))));
}
}
double W1_16059 = ({ Value t28253 = W8_16055; (num(t28253) * num(grow3_16058)); }); double T1_16060 = ({ Value t28254 = T4_16056; (num(t28254) * num(grow3_16058)); }); double x02_16061 = (num(X_16046) - (W1_16059 / 2.0)); Value x12_16062 = add(X_16046, Value((W1_16059 / 2.0)));
if ((less(x12_16062, Value((num(get(box10_15971, NM(0), SITE(18423))) - soon2_15994)), 0) || less(Value(x02_16061), add(right_15972, Value(soon2_15994)), 1))) {
return undefined;
}
if ((less(Value((num(y02_16057) - T1_16060)), yh_15974, 1) || ({ Value t28255 = y02_16057; less(t28255, Value((num(get(box10_15971, NM(33), SITE(18424))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_16063 = (equal(kind3_16041, TX(1575)) || equal(kind3_16041, TX(1581))); Value res_16064 = ({ const Value t28256 = get(r_16040, NM(1183), SITE(18425)); truthy(t28256) ? t28256 : Value((equal(element(G.KIN2_1272, kind3_16041), TX(1588)) ? 1.7 : (truthy(plane2_16053) ? 0.95 : 1.25))); }); Value cw_16065 = ({ const Value t28257[] = {Value((num(W8_16055) * num(res_16064))), Value((equal(kind3_16041, TX(1589)) ? 1024.0 : (truthy(plane2_16053) ? 576.0 : 512.0)))}; call(G.side2_1274, undefined, t28257, uint32_t(2)); }); Value ch2_16066 = ({ const Value t28258[] = {Value(({ double t28259 = (num(T4_16056) * num(res_16064)); (t28259 * (num(cw_16065) / Jmax(1.0, (num(W8_16055) * num(res_16064))))); })), Value(384.0)}; call(G.side2_1274, undefined, t28258, uint32_t(2)); }); double seen2_16067 = ({ double t28261 = Jmax(0.02, (Jmin(num(x12_16062), num(right_15972)) - Jmax(x02_16061, num(get(box10_15971, NM(0), SITE(18426)))))); (t28261 * Jmin(T1_16060, ({ Value t28260 = y02_16057; (num(t28260) - num(get(box10_15971, NM(33), SITE(18427)))); }))); });
Value tm_16068 = ({ const Value t28262[] = {Value(({ double t28263 = ((num(y02_16057) - (T1_16060 * 0.5)) - num(yh_15974)); (t28263 / (-num(f3_15975))); })), Value(0.02), Value(0.9)}; call(G.clamp_25, undefined, t28262, uint32_t(3)); }); double far6_16069 = (1.0 - std::exp(({ double t28265 = (-num(z_16044)); (t28265 / Jmax(3000.0, (num(({ const Value t28264 = get(here3_15980, NM(169), SITE(18428)); truthy(t28264) ? t28264 : Value(40000.0); })) * 1.9))); })));
double al_16070 = ({ double t28271 = ({ double t28268 = ((num(op_16051) * num((truthy(({ const Value t28267 = plane2_16053; truthy(t28267) ? t28267 : get(r_16040, NM(1175), SITE(18429)); })) ? Value(come_16050) : ({ const Value t28266[] = {Value(come_16050), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t28266, uint32_t(3)); })))) * clear2_15987); (t28268 * (1.0 - ((great2_16063 ? 0.12 : (equal(kind3_16041, TX(1587)) ? 0.0 : (equal(element(G.KIN2_1272, kind3_16041), TX(1590)) ? 0.1 : (equal(element(G.KIN2_1272, kind3_16041), TX(1588)) ? 0.24 : 0.45)))) * far6_16069))); }); (t28271 * (equal(kind3_16041, TX(1587)) ? 1.0 : (truthy(({ const Value t28270 = get(r_16040, NM(1175), SITE(18432)); !truthy(t28270) ? t28270 : Value(less(get(L3_15970, NM(300), SITE(18433)), Value(0.0), 1)); })) ? (1.0 - ({ double t28269 = (0.45 * num(get(L3_15970, NM(300), SITE(18430)))); (t28269 * (1.0 - num(get(L3_15970, NM(299), SITE(18431))))); })) : 1.0))); });
Value q2_16071 = ({ const Value t28272 = H6_15983; ({ const Value t28273[] = {Value(id_16042), kind3_16041, cw_16065, ch2_16066, Value(seed2_16043), p_16052, Value(((seen2_16067 > 0.0) ? seen2_16067 : 0.01)), made(SHAPE(315), {L3_15970, K_15968, Value(al_16070), ({ const Value t28274[] = {Value(((num(X_16046) - num(cx_15985)) / num(f3_15975))), Value((-(truthy(stay_15989) ? 3.0 : 1.2))), Value((truthy(stay_15989) ? 3.0 : 1.2))}; call(G.clamp_25, undefined, t28274, uint32_t(3)); }), tm_16068, get(r_16040, NM(1175), SITE(18434)), (truthy(get(r_16040, NM(1175), SITE(18435))) ? Value(0.0) : ({ const Value t28275[] = {Value(({ double t28277 = (0.9 * num(({ const Value t28276[] = {rain2_15988, Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t28276, uint32_t(3)); }))); (t28277 + (equal(kind3_16041, TX(1575)) ? 0.1 : 0.0)); }))}; call(G.clamp_25, undefined, t28275, uint32_t(1)); })), ({ const Value t28278[] = {Value(({ double t28279 = ((great2_16063 ? 0.42 : (equal(element(G.KIN2_1272, kind3_16041), TX(1590)) ? 0.34 : (equal(element(G.KIN2_1272, kind3_16041), TX(1588)) ? 0.46 : 0.62))) * far6_16069); (t28279 * (truthy(get(r_16040, NM(1175), SITE(18436))) ? 0.7 : 1.0)); }))}; call(G.clamp_25, undefined, t28278, uint32_t(1)); })})}; invoke(t28272, NM(159), SITE(18437), t28273, uint32_t(8)); }); });
if (((!truthy(q2_16071) || less(x12_16062, get(box10_15971, NM(0), SITE(18438)), 0)) || less(Value(x02_16061), right_15972, 1))) {
return undefined;
}
if ((al_16070 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t28283 = ({ Value t28281; t28281 = ({ const Value t28282 = stay_15989; if (t28282.none()) goto L28280; get(t28282, NM(73), SITE(18439)); }); L28280: t28281; }); !truthy(t28283) ? t28283 : Value(!truthy(plane2_16053)); }))) {
{
(void)({ const Value t28284 = get(stay_15989, NM(73), SITE(18440)); ({ const Value t28285[] = {made(SHAPE(316), {Value(id_16042), q2_16071, Value(((num(X_16046) - num(carX_15982)) / num(f3_15975))), add(z_16044, dz_15976), alt_16049, Value((num(ww_16047) * num(grow3_16058))), Value(({ double t28286 = (num(ww_16047) * num(hh_16048)); (t28286 * num(grow3_16058)); })), Value(al_16070), get(SPOT2_16003->v, NM(584), SITE(18441)), get(SPOT2_16003->v, NM(151), SITE(18442)), Value(equal(kind3_16041, TX(1575)))})}; invoke(t28284, NM(5), SITE(18443), t28285, uint32_t(1)); }); });
(void)({ const Value t28287 = get(H6_15983, NM(1107), SITE(18444)); ({ const Value t28288[] = {listed({q2_16071, Value(x02_16061), Value((num(y02_16057) - T1_16060)), Value(W1_16059), Value(T1_16060), Value(al_16070)})}; invoke(t28287, NM(5), SITE(18445), t28288, uint32_t(1)); }); });
if (great2_16063) {
(void)({ const Value t28289 = get(H6_15983, NM(1173), SITE(18446)); ({ const Value t28290[] = {listed({kind3_16041, Value(x02_16061), Value(W1_16059), Value(al_16070)})}; invoke(t28289, NM(5), SITE(18447), t28290, uint32_t(1)); }); });
}
(drawn_15998->v = Value((num(drawn_15998->v) + 1.0)));
return undefined;
}
}
Value on13_16072 = ({ const Value t28291[] = {Value(((num(time_15979) - num(get(q2_16071, NM(1186), SITE(18448)))) / 1.4))}; call(G.clamp_25, undefined, t28291, uint32_t(1)); });
if (truthy(({ const Value t28292 = get(q2_16071, NM(1187), SITE(18449)); !truthy(t28292) ? t28292 : Value(less(on13_16072, Value(1.0), 3)); }))) {
{
(void)({ const Value t28293 = H6_15983; ({ const Value t28294[] = {get(q2_16071, NM(1187), SITE(18450))}; invoke(t28293, NM(450), SITE(18451), t28294, uint32_t(1)); }); });
(void)({ const Value t28295 = null; set(q2_16071, NM(1187), t28295, SITE(18452)); t28295; });
}
}
if (truthy(({ Value t28297; t28297 = ({ const Value t28298 = get(q2_16071, NM(1187), SITE(18453)); if (t28298.none()) goto L28296; get(t28298, NM(655), SITE(18454)); }); L28296: t28297; }))) {
{
(void)({ const double t28300 = (al_16070 * (1.0 - num(({ const Value t28299[] = {on13_16072, Value(0.45), Value(1.0)}; call(G.ease_28, undefined, t28299, uint32_t(3)); })))); set(c2_15969, NM(163), Value(t28300), SITE(18455)); t28300; });
double t_16075 = f1683(get(q2_16071, NM(1187), SITE(18456)), plane2_16053, r_16040, f3_15975, T1_16060);
(void)({ const Value t28301 = c2_15969; ({ const Value t28302[] = {get(get(q2_16071, NM(1187), SITE(18457)), NM(655), SITE(18458)), Value(x02_16061), Value((num(y02_16057) - t_16075)), Value(W1_16059), Value(t_16075)}; invoke(t28301, NM(164), SITE(18459), t28302, uint32_t(5)); }); });
}
}
(void)({ const double t28304 = (al_16070 * num(({ const Value t28303[] = {on13_16072, Value(0.0), Value((truthy(get(q2_16071, NM(1187), SITE(18460))) ? 0.55 : 1.0))}; call(G.ease_28, undefined, t28303, uint32_t(3)); }))); set(c2_15969, NM(163), Value(t28304), SITE(18461)); t28304; });
{
double t_16076 = f1683(q2_16071, plane2_16053, r_16040, f3_15975, T1_16060);
(void)({ const Value t28305 = c2_15969; ({ const Value t28306[] = {get(q2_16071, NM(655), SITE(18462)), Value(x02_16061), Value((num(y02_16057) - t_16076)), Value(W1_16059), Value(t_16076)}; invoke(t28305, NM(164), SITE(18463), t28306, uint32_t(5)); }); });
}
(drawn_15998->v = Value((num(drawn_15998->v) + 1.0)));
if (!equal(element(G.KIN2_1272, kind3_16041), TX(1591))) {
(void)({ const Value t28307 = get(H6_15983, NM(1107), SITE(18464)); ({ const Value t28308[] = {listed({q2_16071, Value(x02_16061), Value(({ Value t28309 = y02_16057; (num(t28309) - f1683(q2_16071, plane2_16053, r_16040, f3_15975, T1_16060)); })), Value(W1_16059), Value(f1683(q2_16071, plane2_16053, r_16040, f3_15975, T1_16060)), Value(al_16070)})}; invoke(t28307, NM(5), SITE(18465), t28308, uint32_t(1)); }); });
}
if (great2_16063) {
(void)({ const Value t28310 = get(H6_15983, NM(1173), SITE(18466)); ({ const Value t28311[] = {listed({kind3_16041, Value(x02_16061), Value(W1_16059), Value(al_16070)})}; invoke(t28310, NM(5), SITE(18467), t28311, uint32_t(1)); }); });
}
if (equal(kind3_16041, TX(1575))) {
(void)f1689(K_15968, H6_15983, q2_16071, Jmod(id_16042, 100000.0), x02_16061, (num(y02_16057) - T1_16060), W1_16059, T1_16060, al_16070);
}
return undefined;
}
// function 48995
Value w1733(const Call& c) { (void)c;     Value p2_16443 = c[0]; 
return ({ const Value t28950 = p2_16443; ({ const Value t28951[] = {TX(1666), Value(0.0), TX(1667), Value(0.012)}; invoke(t28950, NM(768), SITE(18867), t28951, uint32_t(4)); }); });
}
// heap5 49567
double f1769(Value X_16710, Value sd_16507) { Globals& G = *now_; 
return ({ double t29521 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t29519[] = {sd_16507, Value(1080.0), Value((num(X_16710) / 4.3))}; call(G.noise_30, undefined, t29519, uint32_t(3)); }))))); (t29521 + (0.16 * Jmax(0.0, num(({ const Value t29520[] = {sd_16507, Value(1081.0), Value((num(X_16710) / 1.3))}; call(G.noise_30, undefined, t29520, uint32_t(3)); }))))); });
}
// crossings 50350
Value f1875(Value K_17286, Value R3_17287, Value col_17288) { Globals& G = *now_; 
const Value t30351 = K_17286; needObject(t30351); Value c2_17289 = get(t30351, NM(110), SITE(19734)); Value PX_17290 = get(t30351, NM(268), SITE(19735)); Value PY_17291 = get(t30351, NM(269), SITE(19736)); Value world_17292 = get(t30351, NM(101), SITE(19737)); Value css11_17293 = get(t30351, NM(198), SITE(19738)); Value near13_17294 = get(t30351, NM(183), SITE(19739)); Value smear_17295 = get(t30351, NM(349), SITE(19740)); Value H6_17296 = get(world_17292, NM(344), SITE(19741));
for (Walk t30352(near13_17294); t30352.next();) { Value i_17302 = t30352.now();
{
if (((!equal(get(i_17302, NM(9), SITE(19742)), TX(189)) || ({ Value t30353 = get(i_17302, NM(64), SITE(19743)); less(t30353, Value((num(get(R3_17287, NM(99), SITE(19744))) - 14.0)), 0); })) || ({ Value t30354 = get(i_17302, NM(64), SITE(19745)); less(t30354, add(get(R3_17287, NM(100), SITE(19746)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17303 = ({ const Value t30355 = world_17292; ({ const Value t30356[] = {get(i_17302, NM(64), SITE(19747))}; invoke(t30355, NM(98), SITE(19748), t30356, uint32_t(1)); }); }); Value a2_17304 = ({ const Value t30357[] = {q2_17303}; call(G.nearOf_42, undefined, t30357, uint32_t(1)); }); Value b_17305 = ({ const Value t30358[] = {q2_17303}; call(G.farOf_43, undefined, t30358, uint32_t(1)); }); double m3_17306 = ({ double t30361 = ({ double t30360 = G.OURS_33; (t30360 + ({ double t30359 = G.LANE_32; (t30359 * (num(get(q2_17303, NM(97), SITE(19749))) - 0.5)); })); }); (t30361 + (num(get(q2_17303, NM(1290), SITE(19750))) / 2.0)); });
(void)({ const Value t30362 = c2_17289; invoke(t30362, NM(141), SITE(19751), nullptr, uint32_t(0)); });
(void)({ double t30363 = (num(get(i_17302, NM(64), SITE(19752))) - 3.4); Value t30364 = add(get(i_17302, NM(64), SITE(19753)), Value(3.4)); double t30365 = (num(b_17305) - 0.1); f1876(Value(t30363), t30364, Value(t30365), add(b_17305, Value(5.0)), c2_17289, PX_17290, PY_17291, H6_17296); });
(void)({ const Value t30367 = ({ const Value t30366[] = {get(R3_17287, NM(1287), SITE(19754))}; call(css11_17293, undefined, t30366, uint32_t(1)); }); set(c2_17289, NM(49), t30367, SITE(19755)); t30367; });
(void)({ const Value t30368 = c2_17289; invoke(t30368, NM(143), SITE(19756), nullptr, uint32_t(0)); });
(void)({ const Value t30369 = c2_17289; invoke(t30369, NM(141), SITE(19757), nullptr, uint32_t(0)); });
{ Value z_17307 = add(a2_17304, Value(0.5));
for (; ({ Value t30371 = z_17307; less(t30371, Value((num(b_17305) - 0.4)), 0); }); (void)(z_17307 = add(z_17307, Value(1.0)))) {
{
(void)({ double t30374 = ({ double t30372 = (num(get(i_17302, NM(64), SITE(19758))) - 7.0); (t30372 - (num(smear_17295) * 0.2)); }); double t30375 = ({ double t30373 = (num(get(i_17302, NM(64), SITE(19759))) - 4.2); (t30373 + (num(smear_17295) * 0.2)); }); Value t30376 = z_17307; f1876(Value(t30374), Value(t30375), t30376, add(z_17307, Value(0.5)), c2_17289, PX_17290, PY_17291, H6_17296); });
(void)({ double t30379 = ({ Value t30377 = add(get(i_17302, NM(64), SITE(19760)), Value(4.2)); (num(t30377) - (num(smear_17295) * 0.2)); }); Value t30380 = ({ Value t30378 = add(get(i_17302, NM(64), SITE(19761)), Value(7.0)); add(t30378, Value((num(smear_17295) * 0.2))); }); Value t30381 = z_17307; f1876(Value(t30379), t30380, t30381, add(z_17307, Value(0.5)), c2_17289, PX_17290, PY_17291, H6_17296); });
}
} }
(void)({ double t30382 = (num(get(i_17302, NM(64), SITE(19762))) - 8.6); double t30383 = (num(get(i_17302, NM(64), SITE(19763))) - 8.1); f1876(Value(t30382), Value(t30383), add(a2_17304, Value(0.3)), Value((m3_17306 - 0.2)), c2_17289, PX_17290, PY_17291, H6_17296); });
(void)({ Value t30384 = add(get(i_17302, NM(64), SITE(19764)), Value(8.1)); Value t30385 = add(get(i_17302, NM(64), SITE(19765)), Value(8.6)); f1876(t30384, t30385, Value((m3_17306 + 0.2)), Value((num(b_17305) - 0.3)), c2_17289, PX_17290, PY_17291, H6_17296); });
(void)({ const Value t30387 = ({ const Value t30386[] = {col_17288, Value((0.8 / (1.0 + (num(smear_17295) * 0.3))))}; call(css11_17293, undefined, t30386, uint32_t(2)); }); set(c2_17289, NM(49), t30387, SITE(19766)); t30387; });
(void)({ const Value t30388 = c2_17289; invoke(t30388, NM(143), SITE(19767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trees3 53333
Value f1982(Value n3_18656, Value z_18657, Box* f3_17932, Box* dz_17924, Box* s2_17934, Box* carX_17942, Value box10_17912, Box* right_17946, Box* smear_18009, Box* WX_17969, Box* land_17929, Value world_17913, Box* RG_17925, Box* blocked_18057, Value st4_17914, Box* PX_17947, Box* PY_17948, Box* bot_17945, Box* bare6_17959, Box* GOLDS_17994, Box* L3_17968, Box* SUN2_17970, Box* SOFT7_17971, Box* onGround_17974, Box* seaNow_18033, Box* CASTS_17972, Box* LEAFS2_17993, Box* autumn2_17958, Box* c2_17911, Box* tone3_18008, Box* frost_17998, Box* ground4_18001, Box* mo_17918, Box* airy2_18006, Box* sunD_17952, Box* white2_17962, Box* line8_18004, Box* yh_17944, Box* H0_17941, Box* ROW6_17973, Box* snowy7_17997, Box* here3_17939, Box* tunnels_18053, Box* stations_18054, Box* sunX_17953, Box* w_17916) { Globals& G = *now_; 
Value slot_18658 = element(G.SLOT_1576, n3_18656); double m3_18659 = (num(f3_17932->v) / num(add(z_18657, dz_17924->v))); double a2_18660 = std::floor(({ double t34089 = ((num(s2_17934->v) - (((num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(21953)))) + 40.0) / m3_18659)) / num(slot_18658)); (t34089 - (14.0 / num(slot_18658))); })); double b_18661 = std::ceil(({ double t34090 = (num(add(s2_17934->v, Value((((num(right_17946->v) - num(carX_17942->v)) + 40.0) / m3_18659)))) / num(slot_18658)); (t34090 + (14.0 / num(slot_18658))); })); double blur3_18662 = (num(smear_18009->v) * m3_18659); bool close3_18663 = less(z_18657, Value(100.0), 0); Value sets2_18664 = ({ const Value t34092 = G.drawRoad_5854; Value t34091 = get(t34092, NM(1399), SITE(21954)); if (!truthy(t34091)) { t34091 = construct(global(NM(375), SITE(21956)), nullptr, uint32_t(0)); set(t34092, NM(1399), t34091, SITE(21955)); } t34091; }); Value strip5_18665 = (truthy(WX_17969->v) ? get(WX_17969->v, NM(1151), SITE(21957)) : Value(0.0)); Value bald_18666 = ({ const Value t34094 = G.drawRoad_5854; Value t34093 = get(t34094, NM(643), SITE(21958)); if (!truthy(t34093)) { t34093 = construct(global(NM(375), SITE(21960)), nullptr, uint32_t(0)); set(t34094, NM(643), t34093, SITE(21959)); } t34093; });
for (Walk t34095(({ const Value t34096 = sets2_18664; invoke(t34096, NM(1278), SITE(21961), nullptr, uint32_t(0)); })); t34095.next();) { Value q2_18671 = t34095.now();
(void)({ const double t34097 = 0.0; set(q2_18671, NM(7), Value(t34097), SITE(21962)); t34097; });
}
for (Walk t34098(({ const Value t34099 = bald_18666; invoke(t34099, NM(1278), SITE(21963), nullptr, uint32_t(0)); })); t34098.next();) { Value q2_18672 = t34098.now();
(void)({ const double t34100 = 0.0; set(q2_18672, NM(7), Value(t34100), SITE(21964)); t34100; });
}
bool any2_18667 = false;
Value wood4_18668 = element(({ const Value t34102 = land_17929->v; Value t34101 = get(t34102, NM(880), SITE(21965)); if (!truthy(t34101)) { t34101 = ({ const Value t34103 = G.Z3_1538; ({ const Value t34104[] = {Value(function(w1983, "", 0, {}, 2))}; invoke(t34103, NM(41), SITE(21967), t34104, uint32_t(1)); }); }); set(t34102, NM(880), t34101, SITE(21966)); } t34101; }), n3_18656); Value grow3_18669 = Value(function(w1984, "grow3", 1, {world_17913, n3_18656, slot_18658, Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(close3_18663), z_18657, Value(reinterpret_cast<uint64_t>(land_17929), 0), Value(reinterpret_cast<uint64_t>(blocked_18057), 0), Value(reinterpret_cast<uint64_t>(tunnels_18053), 0), Value(reinterpret_cast<uint64_t>(stations_18054), 0)}, 2));
if (truthy(get(st4_17914, NM(1400), SITE(21968)))) {
return grow3_18669;
}
{ double i_18689 = a2_18660;
for (; (i_18689 <= b_18661); (i_18689 = (i_18689 + 1.0))) {
{
double at14_18690 = double(i32(i_18689) & i32(511.0));
if (({ Value t34106 = element(get(wood4_18668, NM(92), SITE(21969)), at14_18690); !equal(t34106, Value(i_18689)); })) {
{
(void)({ Value t34108 = get(wood4_18668, NM(92), SITE(21970)); ({ const double t34107 = i_18689; put(t34108, Value(at14_18690), Value(t34107)); t34107; }); });
(void)({ Value t34110 = get(wood4_18668, NM(150), SITE(21971)); ({ const Value t34109 = f1984(Value(i_18689), world_17913, n3_18656, slot_18658, RG_17925, close3_18663, z_18657, land_17929, blocked_18057, tunnels_18053, stations_18054); put(t34110, Value(at14_18690), t34109); t34109; }); });
}
}
Value o_18691 = element(get(wood4_18668, NM(150), SITE(21972)), at14_18690);
if (!truthy(o_18691)) {
continue;
}
const Value t34111 = o_18691; needObject(t34111); Value X_18692 = get(t34111, NM(90), SITE(21973)); Value H6_18693 = get(t34111, NM(186), SITE(21974)); Value name_18694 = get(t34111, NM(18), SITE(21975)); Value j_18695 = get(t34111, NM(333), SITE(21976)); double tall_18696 = (num(get(o_18691, NM(407), SITE(21977))) * m3_18659); Value l_18697 = ({ const Value t34114 = ({ const bool t34113 = (tall_18696 > 40.0); !t34113 ? Value(t34113) : ({ Value t34112 = G.SHAPES2_1574; element(t34112, add(name_18694, TX(91))); }); }); truthy(t34114) ? t34114 : element(G.SHAPES2_1574, name_18694); }); Value sh3_18698 = element(l_18697, std::floor(({ Value t34115 = get(o_18691, NM(901), SITE(21978)); (num(t34115) * num(lengthOf(l_18697, SITE(21979)))); }))); Value px3_18699 = f2154(X_18692, z_18657, carX_17942, s2_17934, f3_17932, dz_17924); double py2_18700 = (f2155(H6_18693, z_18657, yh_17944, H0_17941, f3_17932, dz_17924) + 1.5);
if (((less(Value((py2_18700 - tall_18696)), bot_17945->v, 1) || less(px3_18699, Value((num(get(box10_17912, NM(0), SITE(21980))) - tall_18696)), 0)) || less(px3_18699, add(right_17946->v, Value(tall_18696)), 1))) {
continue;
}
Value lost2_18701 = (truthy(({ const Value t34119 = ({ const bool t34118 = (less(strip5_18665, Value(0.0), 1) && less(bare6_17959->v, Value(0.5), 2)); !t34118 ? Value(t34118) : element(GOLDS_17994->v, name_18694); }); !truthy(t34119) ? t34119 : Value(!equal(name_18694, TX(79))); })) ? ({ const Value t34116[] = {Value(((num(strip5_18665) - (0.8 * num(({ const Value t34117[] = {get(world_17913, NM(86), SITE(21981)), Value(598.0), Value(i_18689)}; call(G.hash_29, undefined, t34117, uint32_t(3)); })))) / 0.16))}; call(G.clamp_25, undefined, t34116, uint32_t(1)); }) : Value(0.0)); double b2_18702 = (less(lost2_18701, Value(0.0), 1) ? Jround((num(lost2_18701) * 10.0)) : 0.0);
(void)(any2_18667 = true);
if (truthy(({ const double t34120 = b2_18702; !truthy(t34120) ? Value(t34120) : Value(less(z_18657, Value(500.0), 0)); }))) {
{
Value q3_18705 = ({ const Value t34121 = bald_18666; ({ const Value t34122[] = {name_18694}; invoke(t34121, NM(159), SITE(21982), t34122, uint32_t(1)); }); });
if (!truthy(q3_18705)) {
(void)({ const Value t34123 = bald_18666; ({ const Value t34124[] = {name_18694, (q3_18705 = Value(array()))}; invoke(t34123, NM(162), SITE(21983), t34124, uint32_t(2)); }); });
}
(void)({ const Value t34125 = q3_18705; ({ const Value t34126[] = {sh3_18698, px3_18699, Value(py2_18700), Value(tall_18696), Value(i_18689)}; invoke(t34125, NM(5), SITE(21984), t34126, uint32_t(5)); }); });
}
}
if (((b2_18702 > 9.0) && less(z_18657, Value(500.0), 0))) {
continue;
}
Value key7_18703 = add(name_18694, ({ const Value t34127 = global(NM(1401), SITE(21985)); ({ const Value t34128[] = {add(add(Value(48.0), j_18695), Value((3.0 * b2_18702)))}; invoke(t34127, NM(1402), SITE(21986), t34128, uint32_t(1)); }); }));
Value q2_18704 = ({ const Value t34129 = sets2_18664; ({ const Value t34130[] = {key7_18703}; invoke(t34129, NM(159), SITE(21987), t34130, uint32_t(1)); }); });
if (!truthy(q2_18704)) {
(void)({ const Value t34131 = sets2_18664; ({ const Value t34132[] = {key7_18703, (q2_18704 = Value(array()))}; invoke(t34131, NM(162), SITE(21988), t34132, uint32_t(2)); }); });
}
(void)({ const Value t34133 = q2_18704; ({ const Value t34134[] = {({ const Value t34139 = ({ const Value t34138 = ({ const bool t34136 = less(Value(tall_18696), ({ const Value t34135 = get(sh3_18698, NM(1403), SITE(21989)); truthy(t34135) ? t34135 : Value(11.0); }), 0); !t34136 ? Value(t34136) : get(sh3_18698, NM(312), SITE(21990)); }); truthy(t34138) ? t34138 : ({ const bool t34137 = (tall_18696 < 62.0); !t34137 ? Value(t34137) : get(sh3_18698, NM(528), SITE(21991)); }); }); truthy(t34139) ? t34139 : sh3_18698; }), px3_18699, Value(py2_18700), Value(tall_18696), Value(i_18689)}; invoke(t34133, NM(5), SITE(21992), t34134, uint32_t(5)); }); });
}
} }
if (!any2_18667) {
return f1979(n3_18656, z_18657, CASTS_17972, c2_17911, ROW6_17973, L3_17968, SUN2_17970, SOFT7_17971, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
Value stems_18670 = get(get(world_17913, NM(63), SITE(21993)), NM(879), SITE(21994));
if (((less(get(L3_17968->v, NM(230), SITE(21995)), Value(0.02), 1) && less(z_18657, Value(700.0), 0)) && !truthy(get(st4_17914, NM(1326), SITE(21996))))) {
for (Walk t34140(({ const Value t34141 = sets2_18664; invoke(t34141, NM(1278), SITE(21997), nullptr, uint32_t(0)); })); t34140.next();) { Value l_18706 = t34140.now();
{ double i_18707 = 0.0;
for (; ({ double t34143 = i_18707; less(Value(t34143), lengthOf(l_18706, SITE(21998)), 0); }); (void)(i_18707 = (i_18707 + 5.0))) {
{
Value T5_18708 = element(l_18706, (i_18707 + 3.0)); Value o_18709 = ({ Value t34144 = get(wood4_18668, NM(150), SITE(21999)); element(t34144, double(i32(num(element(l_18706, (i_18707 + 4.0)))) & i32(511.0))); });
if (less(T5_18708, Value(3.0), 1)) {
{
Value k2_18710 = ({ Value t34148 = f61(element(l_18706, i_18707)); double t34149 = (7.0 - num(dz_17924->v)); double t34150 = (truthy(({ const Value t34145 = seaNow_18033->v; !truthy(t34145) ? t34145 : Value(less(z_18657, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f67(SUN2_17970->v, SOFT7_17971->v, o_18709, onGround_17974->v, z_18657, T5_18708, m3_18659, t34148, t34149, t34150, (truthy(({ const Value t34147 = ({ const bool t34146 = less(bare6_17959->v, Value(0.5), 1); !t34146 ? Value(t34146) : element(GOLDS_17994->v, get(o_18709, NM(18), SITE(22000))); }); !truthy(t34147) ? t34147 : Value(!equal(get(o_18709, NM(18), SITE(22001)), TX(79))); })) ? 0.55 : 1.0)); });
(void)({ const Value t34151 = CASTS_17972->v; ({ const Value t34152[] = {made(SHAPE(15), {get(k2_18710, NM(185), SITE(22002)), get(k2_18710, NM(65), SITE(22003))})}; invoke(t34151, NM(5), SITE(22004), t34152, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f1979(n3_18656, z_18657, CASTS_17972, c2_17911, ROW6_17973, L3_17968, SUN2_17970, SOFT7_17971, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
for (Walk t34153(bald_18666); t34153.next();) { const Value t34154 = listOf(t34153.now()); Value name_18711 = element(t34154, 0.0); Value l_18712 = element(t34154, 1.0);
if (truthy(lengthOf(l_18712, SITE(22005)))) {
(void)f2007(l_18712, name_18711, z_18657, blur3_18662, tone3_18008, L3_17968, c2_17911, WX_17969, frost_17998, ground4_18001, snowy7_17997, white2_17962, airy2_18006, st4_17914, here3_17939);
}
}
for (Walk t34155(sets2_18664); t34155.next();) { const Value t34156 = listOf(t34155.now()); Value key7_18713 = element(t34156, 0.0); Value l_18714 = element(t34156, 1.0);
{
if (!truthy(lengthOf(l_18714, SITE(22006)))) {
continue;
}
Value name_18715 = ({ const Value t34157 = key7_18713; ({ const Value t34158[] = {Value(0.0), Value((-1.0))}; invoke(t34157, NM(197), SITE(22007), t34158, uint32_t(2)); }); }); double code_18716 = (num(({ const Value t34159 = key7_18713; ({ const Value t34160[] = {Value((num(lengthOf(key7_18713, SITE(22008))) - 1.0))}; invoke(t34159, NM(132), SITE(22009), t34160, uint32_t(1)); }); })) - 48.0); double j_18717 = Jmod(code_18716, 3.0); double thin2_18718 = (1.0 - (double(i32((code_18716 / 3.0)) | i32(0.0)) * (less(z_18657, Value(500.0), 0) ? 0.1 : 0.07))); Value g_18719 = element(GOLDS_17994->v, name_18715); Value base9_18720 = ({ const Value t34161 = element(LEAFS2_17993->v, name_18715); truthy(t34161) ? t34161 : get(LEAFS2_17993->v, NM(40), SITE(22010)); }); Value naked_18721 = ({ const Value t34170 = ({ const Value t34169 = g_18719; !truthy(t34169) ? t34169 : ({ const bool t34168 = less(bare6_17959->v, Value(0.5), 1); t34168 ? Value(t34168) : ({ const Value t34167 = get(get(world_17913, NM(63), SITE(22011)), NM(1328), SITE(22012)); !truthy(t34167) ? t34167 : Value((({ Value t34166 = ({ const Value t34162 = global(NM(39), SITE(22013)); ({ Arr* t34163 = array(1); spread(t34163, base9_18720); const Value t34163r = invoke(t34162, NM(260), SITE(22014), t34163->a, uint32_t(t34163->n)); keep(t34163); t34163r; }); }); (num(t34166) - num(({ const Value t34164 = global(NM(39), SITE(22015)); ({ Arr* t34165 = array(1); spread(t34165, base9_18720); const Value t34165r = invoke(t34164, NM(259), SITE(22016), t34165->a, uint32_t(t34165->n)); keep(t34165); t34165r; }); }))); }) < 32.0)); }); }); }); !truthy(t34170) ? t34170 : Value(!equal(name_18715, TX(79))); }); Value leaf4_18722 = (truthy(g_18719) ? ({ const Value t34171[] = {({ const Value t34172[] = {base9_18720, g_18719, Value((num(autumn2_17958->v) * (0.35 + (0.32 * j_18717))))}; call(G.mixc_1469, undefined, t34172, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_17959->v) * 0.8))}; call(G.mixc_1469, undefined, t34171, uint32_t(3)); }) : base9_18720); double u_18723 = (0.86 + (0.14 * j_18717)); Value day17_18724 = ({ const Value t34173 = L3_17968->v; ({ const Value t34174[] = {listed({Value((num(element(leaf4_18722, 0.0)) * u_18723)), Value((num(element(leaf4_18722, 1.0)) * u_18723)), Value((num(element(leaf4_18722, 2.0)) * u_18723))})}; invoke(t34173, NM(237), SITE(22017), t34174, uint32_t(1)); }); });
if (truthy(({ const Value t34175 = naked_18721; !truthy(t34175) ? t34175 : Value(less(z_18657, Value(500.0), 0)); }))) {
{
(void)f2007(l_18714, name_18715, z_18657, blur3_18662, tone3_18008, L3_17968, c2_17911, WX_17969, frost_17998, ground4_18001, snowy7_17997, white2_17962, airy2_18006, st4_17914, here3_17939);
continue;
}
}
(void)({ const double t34176 = thin2_18718; set(c2_17911->v, NM(163), Value(t34176), SITE(22018)); t34176; });
Value paint4_18725 = ({ const Value t34177[] = {f2174(z_18657, f2170((truthy(naked_18721) ? ({ const Value t34178[] = {day17_18724, ground4_18001->v, Value(0.35)}; call(G.mixc_1469, undefined, t34178, uint32_t(3)); }) : day17_18724), Value(0.45), snowy7_17997, white2_17962), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22019)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(22020))))))}; call(G.mixc_1469, undefined, t34177, uint32_t(3)); }); Value soft9_18726 = (truthy(({ const Value t34181 = mo_17918->v; !truthy(t34181) ? t34181 : Value(less(z_18657, Value(200.0), 0)); })) ? ({ const Value t34179 = mo_17918->v; ({ const Value t34180[] = {Value(m3_18659)}; invoke(t34179, NM(59), SITE(22021), t34180, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_18726, Value(1.5), 1)) {
{
if (truthy(WX_17969->v)) {
(void)(G.BEND_1582 = ({ const Value t34182 = WX_17969->v; ({ const Value t34183[] = {carX_17942->v, Value(0.0), name_18715}; invoke(t34182, NM(417), SITE(22022), t34183, uint32_t(3)); }); }));
}
(void)({ const Value t34184[] = {c2_17911->v, G.css_1468, G.poly_1583, l_18714, soft9_18726, paint4_18725, name_18715}; call(G.soften_85, undefined, t34184, uint32_t(7)); });
}
} else {
{
double tk_18727 = ((less(z_18657, Value(1200.0), 0) && (blur3_18662 < 12.0)) ? ({ double t34185 = (num(get(L3_17968->v, NM(1308), SITE(22023))) * (1.0 - (blur3_18662 / 12.0))); (t34185 * (1.0 - (0.6 * f2172(z_18657, st4_17914, here3_17939)))); }) : 0.0); bool own9_18728 = less(z_18657, Value(1200.0), 0);
if ((tk_18727 > 0.02)) {
{
(void)f1985(0.0, undefined, c2_17911, l_18714, tk_18727, WX_17969, name_18715, blur3_18662, sunX_17953, w_17916);
(void)({ Value t34192 = c2_17911->v; ({ const Value t34191 = ({ const Value t34186[] = {({ const Value t34187[] = {paint4_18725, ({ const Value t34188[] = {({ const Value t34189 = L3_17968->v; ({ const Value t34190[] = {leaf4_18722}; invoke(t34189, NM(190), SITE(22024), t34190, uint32_t(1)); }); }), get(L3_17968->v, NM(215), SITE(22025)), Value(0.68)}; call(G.mixc_1469, undefined, t34188, uint32_t(3)); }), Value((0.25 + (0.72 * tk_18727)))}; call(G.mixc_1469, undefined, t34187, uint32_t(3)); })}; call(G.css_1468, undefined, t34186, uint32_t(1)); }); set(t34192, NM(49), t34191, SITE(22026)); t34191; }); });
(void)({ const Value t34193[] = {Value(function(w1986, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.plain_322, undefined, t34193, uint32_t(1)); });
}
}
(void)({ Value t34198 = c2_17911->v; ({ const Value t34197 = ({ const Value t34194[] = {((tk_18727 > 0.002) ? ({ const Value t34195[] = {paint4_18725, get(L3_17968->v, NM(63), SITE(22027)), Value(((0.5 * tk_18727) * (1.0 - num(({ const Value t34196[] = {Value(std::fabs(num(sunD_17952->v))), Value(0.5), Value(1.4)}; call(G.ease_28, undefined, t34196, uint32_t(3)); })))))}; call(G.mixc_1469, undefined, t34195, uint32_t(3)); }) : paint4_18725)}; call(G.css_1468, undefined, t34194, uint32_t(1)); }); set(t34198, NM(49), t34197, SITE(22028)); t34197; }); });
(void)f1985(1.0, Value(!own9_18728), c2_17911, l_18714, tk_18727, WX_17969, name_18715, blur3_18662, sunX_17953, w_17916);
(void)({ const Value t34199[] = {Value(function(w1987, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.plain_322, undefined, t34199, uint32_t(1)); });
if (own9_18728) {
{
(void)f1985(2.0, undefined, c2_17911, l_18714, tk_18727, WX_17969, name_18715, blur3_18662, sunX_17953, w_17916);
if (((less(z_18657, Value(700.0), 0) && !truthy(({ const Value t34200 = get(element(l_18714, 0.0), NM(596), SITE(22029)); !truthy(t34200) ? t34200 : Value(less(soft9_18726, Value(1.5), 2)); }))) && !truthy(({ Value t34202; t34202 = ({ const Value t34203 = stems_18670; if (t34203.none()) goto L34201; element(t34203, name_18715); }); L34201: t34202; })))) {
(void)f1985(1.0, undefined, c2_17911, l_18714, tk_18727, WX_17969, name_18715, blur3_18662, sunX_17953, w_17916);
}
}
}
}
}
if (truthy(({ const bool t34204 = ((less(white2_17962->v, Value(0.2), 1) && less(z_18657, Value(300.0), 0)) && (blur3_18662 < 14.0)); !t34204 ? Value(t34204) : get(element(l_18714, 0.0), NM(209), SITE(22030)); }))) {
{
(void)({ Value t34209 = c2_17911->v; ({ const Value t34208 = ({ const Value t34205[] = {({ const Value t34206[] = {get(L3_17968->v, NM(63), SITE(22031)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t34207 = (0.2 + (0.16 * num(get(L3_17968->v, NM(299), SITE(22032))))); (t34207 + (0.64 * num(get(L3_17968->v, NM(231), SITE(22033))))); }))}; call(G.mixc_1469, undefined, t34206, uint32_t(3)); }), Value((0.85 * num(white2_17962->v)))}; call(G.css_1468, undefined, t34205, uint32_t(2)); }); set(t34209, NM(49), t34208, SITE(22034)); t34208; }); });
(void)f1991(l_18714, Value(function(w1988, "", 1, {l_18714, Value(reinterpret_cast<uint64_t>(WX_17969), 0), name_18715, Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2)), undefined, c2_17911);
}
}
if (truthy(({ const Value t34211 = ({ const Value t34210 = get(element(l_18714, 0.0), NM(596), SITE(22035)); !truthy(t34210) ? t34210 : Value(less(z_18657, Value(900.0), 0)); }); !truthy(t34211) ? t34211 : Value(less(soft9_18726, Value(1.5), 2)); }))) {
{
(void)({ Value t34222 = c2_17911->v; ({ const Value t34221 = ({ const Value t34212[] = {({ const Value t34213[] = {f2174(z_18657, ({ const Value t34214 = L3_17968->v; ({ const Value t34215[] = {({ const Value t34219 = ({ Value t34217; t34217 = ({ const Value t34218 = get(get(world_17913, NM(63), SITE(22036)), NM(880), SITE(22037)); if (t34218.none()) goto L34216; element(t34218, name_18715); }); L34216: t34217; }); truthy(t34219) ? t34219 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t34214, NM(237), SITE(22038), t34215, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22039)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(22040))))))}; call(G.mixc_1469, undefined, t34213, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t34220[] = {Value((blur3_18662 / 20.0))}; call(G.clamp_25, undefined, t34220, uint32_t(1)); })))))}; call(G.css_1468, undefined, t34212, uint32_t(2)); }); set(t34222, NM(49), t34221, SITE(22041)); t34221; }); });
(void)({ Value t34226 = Value(function(w1989, "", 1, {l_18714, Value(reinterpret_cast<uint64_t>(WX_17969), 0), name_18715, Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(blur3_18662)}, 2)); f1991(l_18714, t34226, Value((less(z_18657, Value(700.0), 0) && !truthy(({ Value t34224; t34224 = ({ const Value t34225 = stems_18670; if (t34225.none()) goto L34223; element(t34225, name_18715); }); L34223: t34224; })))), c2_17911); });
}
}
if (truthy(({ const Value t34231 = ({ const Value t34230 = ({ Value t34228; t34228 = ({ const Value t34229 = stems_18670; if (t34229.none()) goto L34227; element(t34229, name_18715); }); L34227: t34228; }); !truthy(t34230) ? t34230 : Value(less(z_18657, Value(500.0), 0)); }); !truthy(t34231) ? t34231 : Value(less((less(soft9_18726, Value(1.5), 1) ? soft9_18726 : Value(blur3_18662)), Value(14.0), 0)); }))) {
{
(void)({ Value t34237 = c2_17911->v; ({ const Value t34236 = ({ const Value t34232[] = {({ const Value t34233[] = {f2174(z_18657, f2170(({ const Value t34234 = L3_17968->v; ({ const Value t34235[] = {element(stems_18670, name_18715)}; invoke(t34234, NM(237), SITE(22042), t34235, uint32_t(1)); }); }), Value(0.3), snowy7_17997, white2_17962), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22043)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(22044))))))}; call(G.mixc_1469, undefined, t34233, uint32_t(3)); })}; call(G.css_1468, undefined, t34232, uint32_t(1)); }); set(t34237, NM(49), t34236, SITE(22045)); t34236; }); });
(void)f1991(l_18714, Value(function(w1990, "", 1, {l_18714, name_18715, Value(reinterpret_cast<uint64_t>(WX_17969), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2)), Value(1.0), c2_17911);
}
}
if (less(z_18657, Value(700.0), 0)) {
{
(void)({ Value t34243 = c2_17911->v; ({ const Value t34242 = ({ const Value t34238[] = {({ const Value t34239[] = {line8_18004->v, day17_18724, Value((0.3 * num(get(L3_17968->v, NM(231), SITE(22046)))))}; call(G.mixc_1469, undefined, t34239, uint32_t(3)); }), Value(({ double t34241 = ((close3_18663 ? 0.42 : 0.3) * (1.0 - num(({ const Value t34240[] = {Value(((less(soft9_18726, Value(1.5), 1) ? (num(soft9_18726) * 1.6) : blur3_18662) / 16.0))}; call(G.clamp_25, undefined, t34240, uint32_t(1)); })))); (t34241 * (1.0 - f2172(z_18657, st4_17914, here3_17939))); }))}; call(G.css_1468, undefined, t34238, uint32_t(2)); }); set(t34243, NM(140), t34242, SITE(22047)); t34242; }); });
(void)({ const double t34244 = 0.8; set(c2_17911->v, NM(144), Value(t34244), SITE(22048)); t34244; });
(void)({ const Value t34245 = c2_17911->v; invoke(t34245, NM(145), SITE(22049), nullptr, uint32_t(0)); });
}
}
if (((less(z_18657, Value(480.0), 0) && less(soft9_18726, Value(1.5), 2)) && (blur3_18662 < 20.0))) {
(void)f1994(l_18714, name_18715, paint4_18725, leaf4_18722, z_18657, (1.0 - num(({ const Value t34246[] = {Value(((blur3_18662 - 5.0) / 15.0))}; call(G.clamp_25, undefined, t34246, uint32_t(1)); }))), c2_17911, L3_17968, airy2_18006, WX_17969, st4_17914, here3_17939);
}
if ((((less(z_18657, Value(100.0), 0) && less(({ Value t34247 = get(L3_17968->v, NM(254), SITE(22050)); add(t34247, get(L3_17968->v, NM(230), SITE(22051))); }), Value(0.02), 1)) && (blur3_18662 < 9.0)) && (((equal(name_18715, TX(72)) || equal(name_18715, TX(1756))) || equal(name_18715, TX(79))) || equal(name_18715, TX(97))))) {
{
(void)({ const Value t34248 = c2_17911->v; invoke(t34248, NM(141), SITE(22052), nullptr, uint32_t(0)); });
{ double i_18745 = 0.0;
for (; ({ double t34250 = i_18745; less(Value(t34250), lengthOf(l_18714, SITE(22053)), 0); }); (void)(i_18745 = (i_18745 + 5.0))) {
{
Value T5_18746 = element(l_18714, (i_18745 + 3.0));
if (truthy(WX_17969->v)) {
(void)(G.BEND_1582 = ({ const Value t34251 = WX_17969->v; ({ const Value t34252[] = {element(l_18714, (i_18745 + 1.0)), element(l_18714, (i_18745 + 4.0)), name_18715}; invoke(t34251, NM(417), SITE(22054), t34252, uint32_t(3)); }); }));
}
(void)({ const Value t34253[] = {c2_17911->v, element(l_18714, i_18745), ({ Value t34255 = element(l_18714, (i_18745 + 1.0)); add(t34255, Value(({ double t34254 = (num(T5_18746) * 0.055); (t34254 * num(get(L3_17968->v, NM(91), SITE(22055)))); }))); }), Value(({ Value t34256 = element(l_18714, (i_18745 + 2.0)); (num(t34256) - (num(T5_18746) * 0.27)); })), Value((num(T5_18746) * 0.66)), Value(0.92)}; call(G.poly_1583, undefined, t34253, uint32_t(6)); });
}
} }
(void)({ Value t34263 = c2_17911->v; ({ const Value t34262 = ({ const Value t34257[] = {({ const Value t34258[] = {({ const Value t34259 = L3_17968->v; ({ const Value t34260[] = {leaf4_18722}; invoke(t34259, NM(190), SITE(22056), t34260, uint32_t(1)); }); }), get(L3_17968->v, NM(215), SITE(22057)), Value(0.16)}; call(G.mixc_1469, undefined, t34258, uint32_t(3)); }), Value(((0.4 * ({ Value t34261 = get(L3_17968->v, NM(230), SITE(22058)); Jmax(num(t34261), (0.6 * num(get(L3_17968->v, NM(254), SITE(22059))))); })) * (1.0 - (blur3_18662 / 9.0))))}; call(G.css_1468, undefined, t34257, uint32_t(2)); }); set(t34263, NM(49), t34262, SITE(22060)); t34262; }); });
(void)({ const Value t34264 = c2_17911->v; invoke(t34264, NM(143), SITE(22061), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1582 = Value(0.0));
(void)({ const double t34265 = 1.0; set(c2_17911->v, NM(163), Value(t34265), SITE(22062)); t34265; });
return undefined;
}
Value w1982(const Call& c) { (void)c; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17912 = c.fn->held_()[4]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17913 = c.fn->held_()[9]; Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_18057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17914 = c.fn->held_()[12]; Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_17994 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_17970 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT7_17971 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_17974 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_17972 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_17993 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_17952 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_17973 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_17997 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_18053 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_18054 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f1982(c[0], c[1], f3_17932, dz_17924, s2_17934, carX_17942, box10_17912, right_17946, smear_18009, WX_17969, land_17929, world_17913, RG_17925, blocked_18057, st4_17914, PX_17947, PY_17948, bot_17945, bare6_17959, GOLDS_17994, L3_17968, SUN2_17970, SOFT7_17971, onGround_17974, seaNow_18033, CASTS_17972, LEAFS2_17993, autumn2_17958, c2_17911, tone3_18008, frost_17998, ground4_18001, mo_17918, airy2_18006, sunD_17952, white2_17962, line8_18004, yh_17944, H0_17941, ROW6_17973, snowy7_17997, here3_17939, tunnels_18053, stations_18054, sunX_17953, w_17916)); }
// function 53503
Value w1997(const Call& c) { (void)c;   const Value l_18754 = c.fn->held_()[0];  Value a2_18780 = c[0]; Value __18781 = c[1]; Value i_18782 = c[2]; 
return ((Jmod(num(i_18782), 5.0) == 3.0) ? Value(Jmax(num(a2_18780), num(element(l_18754, i_18782)))) : a2_18780);
}
// function 54900
Value w2089(const Call& c) { (void)c;     Value t_19434 = c[0]; 
return Value(!truthy(get(t_19434, NM(1316), SITE(23258))));
}
// zOf2 55608
double f2149(double e_19824, double z0_19785) { 
return ((e_19824 < 5.0) ? (z0_19785 - (e_19824 * 1.45)) : ((z0_19785 - 5.8) * Jpow(0.88, (e_19824 - 4.0))));
}
// function 59403
Value w2365(const Call& c) { (void)c;   const Value c2_21007 = c.fn->held_()[0];  Value p_21032 = c[0]; Value i_21033 = c[1]; 
return ({ const Value t39566 = c2_21007; const Value t39567 = element(t39566, (truthy(i_21033) ? TX(89) : TX(90))); ({ const Value t39568[] = {element(p_21032, 0.0), element(p_21032, 1.0)}; call(t39567, t39566, t39568, uint32_t(2)); }); });
}
// tarp 68935
Value w2595(const Call& c) { (void)c;     Value S37_22690 = c[0]; Value x_22691 = c[1]; Value w_22692 = c[2]; Value h4_22693 = c[3]; Value col_22694 = c[4]; Value t43131 = c[5]; if (t43131.undef()) t43131 = Value(object()); const Value t43132 = t43131; needObject(t43132); Value stripe_22695 = get(t43132, NM(554), SITE(27530)); Value t43133 = get(t43132, NM(397), SITE(27531)); if (t43133.undef()) t43133 = Value(0.25); Value slope2_22696 = t43133; 
const Value t43134 = S37_22690; needObject(t43134); Value P14_22697 = get(t43134, NM(614), SITE(27532)); Value mat5_22698 = get(t43134, NM(206), SITE(27533)); Value r_22699 = get(t43134, NM(108), SITE(27534));
(void)({ const Value t43135 = P14_22697; ({ const Value t43136[] = {listed({listed({listed({Value(((num(x_22691) - (num(w_22692) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_22691) - (num(w_22692) / 2.0)) + 0.1)), h4_22693})}), listed({listed({Value((num(add(x_22691, Value((num(w_22692) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_22691, Value((num(w_22692) / 2.0)))) - 0.1)), add(h4_22693, slope2_22696)})})}), get(S37_22690, NM(596), SITE(27535)), get(S37_22690, NM(794), SITE(27536))}; invoke(t43135, NM(213), SITE(27537), t43136, uint32_t(3)); }); });
Value top2_22700 = listed({listed({Value(((num(x_22691) - (num(w_22692) / 2.0)) - 0.3)), Value((num(h4_22693) - 0.16))}), listed({Value((num(x_22691) - (num(w_22692) / 2.0))), add(h4_22693, Value(0.12))}), listed({add(x_22691, Value((num(w_22692) * 0.1))), Value((num(add(h4_22693, Value((num(slope2_22696) * 0.6)))) - 0.05))}), listed({add(add(x_22691, Value((num(w_22692) / 2.0))), Value(0.1)), add(add(h4_22693, slope2_22696), Value(0.12))}), listed({add(add(x_22691, Value((num(w_22692) / 2.0))), Value(0.35)), Value((num(add(h4_22693, slope2_22696)) - 0.2))})}); Value low9_22701 = Value(array());
{ double e_22702 = 6.0;
for (; (e_22702 >= 0.0); (e_22702 = (e_22702 - 1.0))) {
(void)({ const Value t43138 = low9_22701; ({ const Value t43139[] = {listed({Value(({ double t43141 = ((num(x_22691) - (num(w_22692) / 2.0)) - 0.3); (t43141 + (({ Value t43140 = add(w_22692, Value(0.65)); (num(t43140) * e_22702); }) / 6.0)); })), Value(({ double t43145 = ({ double t43143 = ({ double t43142 = (num(h4_22693) - 0.18); (t43142 + (((num(slope2_22696) * e_22702) / 6.0) * 0.9)); }); (t43143 - (truthy(double(i32(e_22702) & i32(1.0))) ? 0.0 : 0.13)); }); (t43145 - (0.04 * num(({ const Value t43144[] = {Value((40.0 + e_22702))}; call(r_22699, undefined, t43144, uint32_t(1)); })))); }))})}; invoke(t43138, NM(5), SITE(27538), t43139, uint32_t(1)); }); });
} }
(void)({ const Value t43146 = P14_22697; ({ const Value t43147[] = {({ Arr* t43148 = array(2); spread(t43148, top2_22700); spread(t43148, low9_22701); Value{t43148}; }), ({ const Value t43149[] = {col_22694}; call(mat5_22698, undefined, t43149, uint32_t(1)); })}; invoke(t43146, NM(211), SITE(27539), t43147, uint32_t(2)); }); });
if (truthy(stripe_22695)) {
{ double e_22703 = 0.0;
for (; (e_22703 < 3.0); (e_22703 = (e_22703 + 1.0))) {
{
double a2_22704 = ({ double t43151 = (num(x_22691) - (num(w_22692) / 2.0)); (t43151 + (num(w_22692) * (0.08 + (e_22703 * 0.33)))); }); double b_22705 = (num(w_22692) * 0.15); Value y_22706 = add(h4_22693, Value((num(slope2_22696) * (0.08 + (e_22703 * 0.33)))));
(void)({ const Value t43152 = P14_22697; ({ const Value t43153[] = {listed({listed({Value(a2_22704), add(y_22706, Value(0.08))}), listed({Value((a2_22704 + b_22705)), add(y_22706, Value(0.1))}), listed({Value(((a2_22704 + b_22705) + 0.06)), Value((num(y_22706) - 0.24))}), listed({Value((a2_22704 - 0.04)), Value((num(y_22706) - 0.24))})}), ({ const Value t43154[] = {stripe_22695}; call(mat5_22698, undefined, t43154, uint32_t(1)); }), Value(false)}; invoke(t43152, NM(211), SITE(27540), t43153, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 68966
Value w2598(const Call& c) { (void)c;     Value q2_22732 = c[0]; 
return add(q2_22732, Value(((250.0 - num(q2_22732)) * 0.35)));
}
// r 69934
Value f2637(double n4_22985, double e_22986, Value o_22967) { Globals& G = *now_; if (missing(e_22986)) e_22986 = 0.0; 
return ({ const Value t43727[] = {get(o_22967, NM(86), SITE(27890)), Value(n4_22985), Value(e_22986)}; call(G.hash_29, undefined, t43727, uint32_t(3)); });
}
// r 71900
Value f2699(Value n3_23520, Value world_23497, Box* i_23516) { Globals& G = *now_; 
return ({ const Value t44825[] = {get(world_23497, NM(86), SITE(28541)), add(Value(2100.0), n3_23520), i_23516->v}; call(G.hash_29, undefined, t44825, uint32_t(3)); });
}
Value w2699(const Call& c) { (void)c; const Value world_23497 = c.fn->held_()[0]; Box* i_23516 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2699(c[0], world_23497, i_23516)); }
// mudhouse 74164
Value f2775(Value K_24267, Value P14_24268, Value mat5_24269, Value r_24270, Value w_24271, Value h4_24272, Value col_24273, bool big3_24274) { Globals& G = *now_; 
Value c1_24275 = ({ const Value t46398[] = {col_24273}; call(mat5_24269, undefined, t46398, uint32_t(1)); });
(void)({ const Value t46399 = P14_24268; ({ const Value t46400[] = {listed({listed({Value((((-num(w_24271)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_24271)) / 2.0)), h4_24272}), listed({Value((num(w_24271) / 2.0)), h4_24272}), listed({Value(((num(w_24271) / 2.0) + 0.2)), Value(0.0)})}), c1_24275}; invoke(t46399, NM(211), SITE(29402), t46400, uint32_t(2)); }); });
if (big3_24274) {
{
{ double e_24276 = 0.0;
for (; ({ double t46402 = e_24276; (t46402 < (num(w_24271) / 1.1)); }); (e_24276 = (e_24276 + 1.0))) {
(void)({ const Value t46403 = P14_24268; ({ const Value t46404[] = {Value((({ double t46405 = ((-num(w_24271)) / 2.0); (t46405 + (e_24276 * 1.1)); }) + 0.1)), h4_24272, Value(0.55), Value(0.45), c1_24275}; invoke(t46403, NM(212), SITE(29403), t46404, uint32_t(5)); }); });
} }
(void)({ const Value t46406 = P14_24268; ({ const Value t46407[] = {listed({listed({listed({Value(((-num(w_24271)) / 2.0)), Value((num(h4_24272) - 0.3))}), listed({Value((num(w_24271) / 2.0)), Value((num(h4_24272) - 0.3))})})}), ({ const Value t46408[] = {K_24267, Value(0.2)}; call(G.shade6_2189, undefined, t46408, uint32_t(2)); }), Value(0.8)}; invoke(t46406, NM(213), SITE(29404), t46407, uint32_t(3)); }); });
}
}
(void)({ const Value t46409 = P14_24268; ({ const Value t46410[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t46411[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_24269, undefined, t46411, uint32_t(1)); })}; invoke(t46409, NM(461), SITE(29405), t46410, uint32_t(2)); }); });
for (Walk t46412(listed({Value((-1.0)), Value(1.0)})); t46412.next();) { Value d_24277 = t46412.now();
if (less(w_24271, Value(5.0), 1)) {
(void)({ const Value t46413 = P14_24268; ({ const Value t46414[] = {Value((((num(d_24277) * num(w_24271)) * 0.32) - 0.3)), Value((num(h4_24272) * 0.6)), Value(0.6), Value(0.7), ({ const Value t46415[] = {K_24267, ({ const Value t46416[] = {add(Value(30.0), d_24277)}; call(r_24270, undefined, t46416, uint32_t(1)); })}; call(G.pane3_2078, undefined, t46415, uint32_t(2)); })}; invoke(t46413, NM(212), SITE(29406), t46414, uint32_t(5)); }); });
}
}
return undefined;
}
// blackwater 80575
Value f2868(Value K_25102, Value n3_25103, Value z_25104, Value i0_25105, Value N8_25106, Value dx_25107) { Globals& G = *now_; 
const Value t48166 = K_25102; needObject(t48166); Value c2_25108 = get(t48166, NM(110), SITE(30402)); Value css11_25109 = get(t48166, NM(198), SITE(30403)); Value mixc14_25110 = get(t48166, NM(199), SITE(30404)); Value L3_25111 = get(t48166, NM(154), SITE(30405)); Value world_25112 = get(t48166, NM(101), SITE(30406)); Value PX_25113 = get(t48166, NM(268), SITE(30407)); Value PY_25114 = get(t48166, NM(269), SITE(30408)); Value land_25115 = get(t48166, NM(63), SITE(30409)); Value f3_25116 = get(t48166, NM(166), SITE(30410)); Value dz_25117 = get(t48166, NM(257), SITE(30411)); Value G15_25118 = element(G.WET_2411, z_25104); double m3_25119 = (num(f3_25116) / num(add(z_25104, dz_25117))); double a2_25120 = (std::floor(((num(i0_25105) * num(dx_25107)) / num(G15_25118))) - 1.0); double b_25121 = (std::ceil(((num(add(i0_25105, N8_25106)) * num(dx_25107)) / num(G15_25118))) + 1.0); Value water5_25122 = ({ const Value t48167[] = {({ const Value t48168[] = {({ const Value t48169 = L3_25111; ({ const Value t48170[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t48169, NM(237), SITE(30412), t48170, uint32_t(1)); }); }), (truthy(get(L3_25111, NM(295), SITE(30416))) ? ({ const Value t48171[] = {get(L3_25111, NM(246), SITE(30413)), get(L3_25111, NM(38), SITE(30414)), Value(0.3)}; call(mixc14_25110, undefined, t48171, uint32_t(3)); }) : get(L3_25111, NM(246), SITE(30415))), Value(0.3)}; call(mixc14_25110, undefined, t48168, uint32_t(3)); }), get(L3_25111, NM(63), SITE(30417)), Value(0.2)}; call(mixc14_25110, undefined, t48167, uint32_t(3)); }); Value weed_25123 = ({ const Value t48172 = K_25102; ({ const Value t48173[] = {z_25104, ({ const Value t48174 = L3_25111; ({ const Value t48175[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t48174, NM(237), SITE(30418), t48175, uint32_t(1)); }); })}; invoke(t48172, NM(256), SITE(30419), t48173, uint32_t(2)); }); }); double deep4_25124 = ({ Value t48178 = ({ const Value t48176[] = {Value(0.0), Value((num(z_25104) * 0.7))}; call(PY_25114, undefined, t48176, uint32_t(2)); }); (num(t48178) - num(({ const Value t48177[] = {Value(0.0), z_25104}; call(PY_25114, undefined, t48177, uint32_t(2)); }))); }); Value l_25125 = Value(array());
if (equal(z_25104, Value(68.0))) {
{
(void)f2866(K_25102, water5_25122, weed_25123);
return undefined;
}
}
{ Box* i_25126 = box(Value(a2_25120));
for (bool t48179 = false;; t48179 = true) { if (t48179) { i_25126 = box(i_25126->v); (i_25126->v = Value((num(i_25126->v) + 1.0)));
 } if (!less(i_25126->v, Value(b_25121), 2)) break;
{

if (less(f2869(0.0, world_25112, n3_25103, i_25126), Value(0.84), 1)) {
continue;
}
double X_25128 = (num(({ Value t48180 = i_25126->v; add(t48180, f2869(1.0, world_25112, n3_25103, i_25126)); })) * num(G15_25118));
if (less(({ const Value t48181[] = {K_25102, Value(X_25128), TX(2045)}; call(G.share4_2410, undefined, t48181, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_25129 = ((num(G15_25118) * (0.4 + (0.4 * num(f2869(2.0, world_25112, n3_25103, i_25126))))) * m3_25119);
if ((({ Value t48182 = f2870((-1.0), land_25115, n3_25103, f3_25116, X_25128, w_25129, m3_25119, dx_25107); Value t48183 = f2870(0.0, land_25115, n3_25103, f3_25116, X_25128, w_25129, m3_25119, dx_25107); Jmin(Jmin(num(t48182), num(t48183)), num(f2870(1.0, land_25115, n3_25103, f3_25116, X_25128, w_25129, m3_25119, dx_25107))); }) < 1.0)) {
continue;
}
Value y_25131 = ({ const Value t48184[] = {f2870(0.0, land_25115, n3_25103, f3_25116, X_25128, w_25129, m3_25119, dx_25107), z_25104}; call(PY_25114, undefined, t48184, uint32_t(2)); });
(void)({ const Value t48185 = l_25125; ({ const Value t48186[] = {listed({({ const Value t48187[] = {Value(X_25128), z_25104}; call(PX_25113, undefined, t48187, uint32_t(2)); }), add(y_25131, Value((deep4_25124 * (0.1 + (0.4 * num(f2869(3.0, world_25112, n3_25103, i_25126))))))), Value(w_25129), Value(Jmax(1.0, Jmin((deep4_25124 * 0.3), (w_25129 * 0.13)))), i_25126->v})}; invoke(t48185, NM(5), SITE(30420), t48186, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_25125, SITE(30421)))) {
return undefined;
}
(void)({ const Value t48188 = c2_25108; invoke(t48188, NM(141), SITE(30422), nullptr, uint32_t(0)); });
for (Walk t48189(l_25125); t48189.next();) { const Value t48190 = listOf(t48189.now()); Value x_25134 = element(t48190, 0.0); Value y_25135 = element(t48190, 1.0); Value w_25136 = element(t48190, 2.0); Value h4_25137 = element(t48190, 3.0);
{
(void)({ const Value t48191 = c2_25108; ({ const Value t48192[] = {add(x_25134, Value((num(w_25136) * 1.05))), y_25135}; invoke(t48191, NM(148), SITE(30423), t48192, uint32_t(2)); }); });
(void)({ const Value t48193 = c2_25108; ({ const Value t48194[] = {x_25134, Value((num(y_25135) - (num(h4_25137) * 0.1))), Value((num(w_25136) * 1.05)), Value((num(h4_25137) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU42_2371)}; invoke(t48193, NM(142), SITE(30424), t48194, uint32_t(7)); }); });
}
}
(void)({ const Value t48196 = ({ const Value t48195[] = {weed_25123}; call(css11_25109, undefined, t48195, uint32_t(1)); }); set(c2_25108, NM(49), t48196, SITE(30425)); t48196; });
(void)({ const Value t48197 = c2_25108; invoke(t48197, NM(143), SITE(30426), nullptr, uint32_t(0)); });
(void)({ const Value t48198 = c2_25108; invoke(t48198, NM(141), SITE(30427), nullptr, uint32_t(0)); });
for (Walk t48199(l_25125); t48199.next();) { const Value t48200 = listOf(t48199.now()); Value x_25138 = element(t48200, 0.0); Value y_25139 = element(t48200, 1.0); Value w_25140 = element(t48200, 2.0); Value h4_25141 = element(t48200, 3.0); Value i_25142 = element(t48200, 4.0);
{
(void)({ const Value t48201 = c2_25108; ({ const Value t48202[] = {add(x_25138, w_25140), y_25139}; invoke(t48201, NM(148), SITE(30428), t48202, uint32_t(2)); }); });
(void)({ const Value t48203 = c2_25108; ({ const Value t48204[] = {x_25138, y_25139, w_25140, h4_25141, Value(0.0), Value(0.0), Value(G.TAU42_2371)}; invoke(t48203, NM(142), SITE(30429), t48204, uint32_t(7)); }); });
(void)({ const Value t48205 = c2_25108; ({ const Value t48206[] = {({ Value t48208 = add(x_25138, Value((num(w_25140) * (0.4 - num(({ const Value t48207[] = {i_25142, Value(3.0)}; call(G.hash_29, undefined, t48207, uint32_t(2)); })))))); add(t48208, Value((num(w_25140) * 0.6))); }), add(y_25139, Value((num(h4_25141) * 0.4)))}; invoke(t48205, NM(148), SITE(30430), t48206, uint32_t(2)); }); });
(void)({ const Value t48209 = c2_25108; ({ const Value t48210[] = {add(x_25138, Value((num(w_25140) * (0.4 - num(({ const Value t48211[] = {i_25142, Value(3.0)}; call(G.hash_29, undefined, t48211, uint32_t(2)); })))))), add(y_25139, Value((num(h4_25141) * 0.4))), Value((num(w_25140) * 0.6)), Value((num(h4_25141) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU42_2371)}; invoke(t48209, NM(142), SITE(30431), t48210, uint32_t(7)); }); });
}
}
(void)({ const Value t48213 = ({ const Value t48212[] = {water5_25122}; call(css11_25109, undefined, t48212, uint32_t(1)); }); set(c2_25108, NM(49), t48213, SITE(30432)); t48213; });
(void)({ const Value t48214 = c2_25108; invoke(t48214, NM(143), SITE(30433), nullptr, uint32_t(0)); });
if (less(get(L3_25111, NM(231), SITE(30434)), Value(0.05), 1)) {
{
(void)({ const Value t48215 = c2_25108; invoke(t48215, NM(141), SITE(30435), nullptr, uint32_t(0)); });
for (Walk t48216(l_25125); t48216.next();) { const Value t48217 = listOf(t48216.now()); Value x_25143 = element(t48217, 0.0); Value y_25144 = element(t48217, 1.0); Value w_25145 = element(t48217, 2.0); Value h4_25146 = element(t48217, 3.0); Value i_25147 = element(t48217, 4.0);
{ double e_25148 = 0.0;
for (; (e_25148 < 3.0); (e_25148 = (e_25148 + 1.0))) {
{
Value u_25149 = add(x_25143, Value(({ double t48220 = (num(w_25145) * 1.5); (t48220 * (num(({ const Value t48219[] = {i_25147, Value(e_25148), Value(5.0)}; call(G.hash_29, undefined, t48219, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t48221 = c2_25108; ({ const Value t48222[] = {u_25149, Value((num(y_25144) - (num(h4_25146) * 0.5))), Value((num(w_25145) * (0.12 + (0.2 * num(({ const Value t48223[] = {i_25147, Value(e_25148), Value(6.0)}; call(G.hash_29, undefined, t48223, uint32_t(3)); })))))), Value(0.8)}; invoke(t48221, NM(235), SITE(30436), t48222, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t48226 = ({ const Value t48224[] = {({ const Value t48225[] = {get(L3_25111, NM(246), SITE(30437)), G.WHITE16_2372, Value(0.3)}; call(mixc14_25110, undefined, t48225, uint32_t(3)); }), Value((0.26 * num(get(L3_25111, NM(231), SITE(30438)))))}; call(css11_25109, undefined, t48224, uint32_t(2)); }); set(c2_25108, NM(49), t48226, SITE(30439)); t48226; });
(void)({ const Value t48227 = c2_25108; invoke(t48227, NM(143), SITE(30440), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83832
Value w2917(const Call& c) { Globals& G = *now_; (void)c;   const Value t_25599 = c.fn->held_()[0]; const Value X_25597 = c.fn->held_()[1]; const Value back4_25602 = c.fn->held_()[2];  Value g_25620 = c[0]; 
double q2_25621 = (num(t_25599) - num(get(g_25620, NM(104), SITE(31025))));
return Value(((({ double t49456 = (num(get(g_25620, NM(33), SITE(31026))) * q2_25621); (t49456 - (((G.G5_2473 / 2.0) * q2_25621) * q2_25621)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t49457 = get(g_25620, NM(90), SITE(31027)); add(t49457, Value((num(get(g_25620, NM(0), SITE(31028))) * q2_25621))); })) - num(X_25597)))), back4_25602, 0)));
}
// kiosk 85494
Value w2954(const Call& c) { (void)c;   const Value U2_25834 = c.fn->held_()[0]; const double X_25836 = num(c.fn->held_()[1]); const double z_25837 = num(c.fn->held_()[2]); const Value kiosk2_25840 = c.fn->held_()[3];  Value k_25872 = c[0]; 
return ({ const Value t50017 = U2_25834; ({ const Value t50018[] = {TX(2095), Value(X_25836), Value(z_25837), Value(3.0), Value(3.0), k_25872, kiosk2_25840}; invoke(t50017, NM(918), SITE(31453), t50018, uint32_t(7)); }); });
}
// t 85894
Value f2989(Value q2_26174, Value K_26164, Value n3_26172) { Globals& G = *now_; 
Value v_26175 = ({ const Value t50695[] = {q2_26174}; call(G.hx5_2576, undefined, t50695, uint32_t(1)); });
return ({ const Value t50696 = K_26164; ({ const Value t50697[] = {({ const Value t50698 = K_26164; ({ const Value t50699[] = {({ const Value t50700 = K_26164; ({ const Value t50701[] = {({ const Value t50702 = get(K_26164, NM(154), SITE(31930)); ({ const Value t50703[] = {v_26175}; invoke(t50702, NM(237), SITE(31931), t50703, uint32_t(1)); }); }), listed({Value(((num(element(v_26175, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_26175, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_26175, 2.0)) * 0.68) + 3.0))}), n3_26172}; invoke(t50700, NM(199), SITE(31932), t50701, uint32_t(3)); }); }), get(get(K_26164, NM(154), SITE(31933)), NM(63), SITE(31934)), Value(0.06)}; invoke(t50698, NM(199), SITE(31935), t50699, uint32_t(3)); }); })}; invoke(t50696, NM(198), SITE(31936), t50697, uint32_t(1)); }); });
}
Value w2989(const Call& c) { (void)c; const Value K_26164 = c.fn->held_()[0]; const Value n3_26172 = c.fn->held_()[1]; return Value(f2989(c[0], K_26164, n3_26172)); }
// function 86217
Value w3028(const Call& c) { (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; const double S37_26271 = num(c.fn->held_()[2]); const Value st4_26257 = c.fn->held_()[3];   
return f2994(K_26255, Q_26256, 39.7, (-2.9), 90.0, (0.5 * S37_26271), 4.0, ({ Obj* t51165 = object(4); copyInto(t51165, st4_26257); t51165->put(NM(311), Value(true)); t51165->put(NM(1584), Value(0.2)); t51165->put(NM(1585), Value(0.1)); Value{t51165}; }));
}
// garden 86636
Value f3078(Value K_26625, Value Q_26626, double z_26627, double share6_26628) { Globals& G = *now_; 
double G15_26629 = (9.0 + (z_26627 * 0.02)); const Value t51856 = listOf(({ const Value t51855[] = {K_26625, Value(z_26627), Value(10.0)}; call(G.span3_2577, undefined, t51855, uint32_t(3)); })); Value x02_26630 = element(t51856, 0.0); Value x12_26631 = element(t51856, 1.0);
{ Box* i_26632 = box(Value(std::floor((num(x02_26630) / G15_26629))));
for (bool t51857 = false;; t51857 = true) { if (t51857) { i_26632 = box(i_26632->v); (i_26632->v = Value((num(i_26632->v) + 1.0)));
 } if (!({ Value t51858 = i_26632->v; less(t51858, Value(std::ceil((num(x12_26631) / G15_26629))), 2); })) break;
{

if (less(f3079(0.0, Q_26626, z_26627, i_26632), Value(share6_26628), 1)) {
continue;
}
double X_26634 = (num(({ Value t51859 = i_26632->v; add(t51859, f3079(1.0, Q_26626, z_26627, i_26632)); })) * G15_26629); double sd_26635 = double(i32((num(f3079(2.0, Q_26626, z_26627, i_26632)) * 9.0)) | i32(0.0)); double w_26636 = (6.0 + Jmod(sd_26635, 4.0)); double h4_26637 = (8.0 + Jmod(sd_26635, 5.0));
if ((less(Value(X_26634), add(({ const Value t51860 = Q_26626; ({ const Value t51861[] = {Value(z_26627)}; invoke(t51860, NM(75), SITE(32569), t51861, uint32_t(1)); }); }), Value(8.0)), 0) || (X_26634 > (num(({ const Value t51862 = Q_26626; ({ const Value t51863[] = {Value(z_26627)}; invoke(t51862, NM(76), SITE(32570), t51863, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t51864[] = {K_26625, glue({TX(2133), Value(w_26636), TX(478), Value(h4_26637), TX(478), Value(sd_26635)}), Value((w_26636 * 1.5)), Value((-0.3)), Value(((h4_26637 * 1.25) + 1.0)), ({ const Value t51865 = K_26625; ({ const Value t51866[] = {Value(X_26634), Value(z_26627)}; invoke(t51865, NM(268), SITE(32571), t51866, uint32_t(2)); }); }), ({ const Value t51867 = K_26625; ({ const Value t51868[] = {({ const Value t51869 = Q_26626; ({ const Value t51870[] = {Value(X_26634)}; invoke(t51869, NM(342), SITE(32572), t51870, uint32_t(1)); }); }), Value(z_26627)}; invoke(t51867, NM(269), SITE(32573), t51868, uint32_t(2)); }); }), Value(({ Value t51871 = get(K_26625, NM(166), SITE(32574)); (num(t51871) / num(add(Value(z_26627), get(K_26625, NM(257), SITE(32575))))); })), Value(function(w3080, "", 1, {Value(w_26636), Value(h4_26637), Value(sd_26635)}, 2))}; call(G.lay_6024, undefined, t51864, uint32_t(9)); });
}
} }
return undefined;
}
// P14 86953
Value f3113(Value q2_26889, Value K_26869) { 
return ({ const Value t52571 = K_26869; ({ const Value t52572[] = {({ const Value t52573 = K_26869; ({ const Value t52574[] = {q2_26889, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t52573, NM(199), SITE(33002), t52574, uint32_t(3)); }); })}; invoke(t52571, NM(198), SITE(33003), t52572, uint32_t(1)); }); });
}
// mixc 87238
Value w3148(const Call& c) { (void)c;     Value p_27095 = c[0]; 
return p_27095;
}
// r 89573
Value w3262(const Call& c) { Globals& G = *now_; (void)c;   const Value o_28013 = c.fn->held_()[0];  Value n3_28036 = c[0]; Value q2_28037 = c[1]; 
return ({ const Value t54981[] = {({ const Value t54982 = get(o_28013, NM(1), SITE(34544)); truthy(t54982) ? t54982 : Value(5.0); }), q2_28037, n3_28036}; call(G.hash_29, undefined, t54981, uint32_t(3)); });
}
// rails2 92359
Value f3424(Value K_29208, Value ahead2_29209) { Globals& G = *now_; if (missing(ahead2_29209)) ahead2_29209 = Value(false); 
const Value t57665 = K_29208; needObject(t57665); Value c2_29210 = get(t57665, NM(110), SITE(35947)); Value L3_29211 = get(t57665, NM(154), SITE(35948)); Value css11_29212 = get(t57665, NM(198), SITE(35949)); Value world_29213 = get(t57665, NM(101), SITE(35950)); Value PX_29214 = get(t57665, NM(268), SITE(35951)); Value PY_29215 = get(t57665, NM(269), SITE(35952)); Value f3_29216 = get(t57665, NM(166), SITE(35953)); Value dz_29217 = get(t57665, NM(257), SITE(35954)); Value time_29218 = get(t57665, NM(105), SITE(35955)); double z_29219 = G.FZ_2855; double m3_29220 = (num(f3_29216) / num(add(Value(z_29219), dz_29217))); double G15_29221 = 9.0; Value H6_29222 = get(G.METRO_239, NM(407), SITE(35956)); double a2_29223 = (std::floor(((num(get(K_29208, NM(99), SITE(35957))) - 14.0) / G15_29221)) - 1.0); double b_29224 = std::ceil((num(add(get(K_29208, NM(100), SITE(35958)), Value(14.0))) / G15_29221)); Value brick2_29226 = ({ const Value t57666[] = {K_29208}; call(G.near6_2076, undefined, t57666, uint32_t(1)); }); Value ink_29227 = ({ const Value t57667[] = {get(K_29208, NM(204), SITE(35959)), Value(0.5)}; call(css11_29212, undefined, t57667, uint32_t(2)); });
(void)({ const double t57668 = 0.8; set(c2_29210, NM(144), Value(t57668), SITE(35960)); t57668; });
{ double i_29232 = a2_29223;
for (; (i_29232 <= b_29224); (i_29232 = (i_29232 + 1.0))) {
{
double X_29233 = (i_29232 * G15_29221);
if (!f3425(Value((X_29233 + (G15_29221 / 2.0))), K_29208)) {
continue;
}
double s2_29234 = std::fabs(i_29232); Value P14_29235 = ({ const Value t57670[] = {K_29208, ({ const Value t57671[] = {Value(X_29233), Value(z_29219)}; call(PX_29214, undefined, t57671, uint32_t(2)); }), add(({ const Value t57672[] = {({ const Value t57673 = world_29213; ({ const Value t57674[] = {Value((X_29233 + (G15_29221 / 2.0)))}; invoke(t57673, NM(344), SITE(35961), t57674, uint32_t(1)); }); }), Value(z_29219)}; call(PY_29215, undefined, t57672, uint32_t(2)); }), Value(1.0)), Value(m3_29220), ink_29227}; call(G.pen6_2793, undefined, t57670, uint32_t(5)); }); Value wall4_29236 = ({ const Value t57675[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_29226, undefined, t57675, uint32_t(1)); });
if (!truthy(({ const Value t57676 = K_29208; ({ const Value t57677[] = {Value((X_29233 + (G15_29221 / 2.0))), Value(13.0)}; invoke(t57676, NM(277), SITE(35962), t57677, uint32_t(2)); }); }))) {
{
(void)({ const Value t57678 = P14_29235; ({ const Value t57679[] = {Value(0.0), Value((num(H6_29222) - 1.4)), Value(G15_29221), Value(2.4), ({ const Value t57680[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_29226, undefined, t57680, uint32_t(1)); })}; invoke(t57678, NM(212), SITE(35963), t57679, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t57681 = P14_29235; ({ const Value t57682[] = {Value(0.0), Value(0.0), Value(G15_29221), H6_29222, wall4_29236}; invoke(t57681, NM(212), SITE(35964), t57682, uint32_t(5)); }); });
(void)({ const Value t57683 = P14_29235; ({ const Value t57684[] = {({ const Value t57685 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t57686[] = {Value(function(w3427, "", 1, {Value(G15_29221)}, 2))}; invoke(t57685, NM(41), SITE(35965), t57686, uint32_t(1)); }); }), ({ const Value t57687[] = {K_29208, Value(0.1)}; call(G.shade7_2810, undefined, t57687, uint32_t(2)); }), Value(0.6)}; invoke(t57683, NM(213), SITE(35966), t57684, uint32_t(3)); }); });
Value u_29238 = f3426(1.0, s2_29234); Value arch4_29239 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G15_29221 / 2.0)), Value(4.7)}), listed({Value((G15_29221 - 1.2)), Value(4.6), Value((G15_29221 - 1.1)), Value(2.9)}), listed({Value((G15_29221 - 1.1)), Value(0.0)})});
(void)({ const Value t57688 = P14_29235; ({ const Value t57689[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G15_29221 / 2.0)), Value(5.1)}), listed({Value((G15_29221 - 0.9)), Value(5.0), Value((G15_29221 - 0.75)), Value(2.9)}), listed({Value((G15_29221 - 0.75)), Value(0.0)})}), ({ const Value t57690[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_29226, undefined, t57690, uint32_t(1)); })}; invoke(t57688, NM(461), SITE(35967), t57689, uint32_t(2)); }); });
(void)({ const Value t57691 = P14_29235; ({ const Value t57692[] = {arch4_29239, ({ const Value t57693[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_29226, undefined, t57693, uint32_t(1)); })}; invoke(t57691, NM(461), SITE(35968), t57692, uint32_t(2)); }); });
if (less(u_29238, Value(0.8), 0)) {
{
(void)({ const Value t57694 = P14_29235; ({ const Value t57695[] = {Value(1.2), Value(0.0), Value((G15_29221 - 2.4)), Value(2.7), ({ const Value t57696[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_29226, undefined, t57696, uint32_t(1)); })}; invoke(t57694, NM(212), SITE(35969), t57695, uint32_t(5)); }); });
(void)({ const Value t57697 = P14_29235; ({ const Value t57698[] = {Value(1.5), Value(0.8), Value(((G15_29221 - 3.0) * 0.55)), Value(1.5), ({ const Value t57699[] = {({ const Value t57700 = K_29208; ({ const Value t57701[] = {({ const Value t57702 = L3_29211; ({ const Value t57703[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t57702, NM(237), SITE(35970), t57703, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t57704[] = {K_29208}; call(G.eve3_2802, undefined, t57704, uint32_t(1)); }))) + 0.1))}; invoke(t57700, NM(199), SITE(35971), t57701, uint32_t(3)); }); })}; call(css11_29212, undefined, t57699, uint32_t(1)); })}; invoke(t57697, NM(212), SITE(35972), t57698, uint32_t(5)); }); });
(void)({ const Value t57705 = P14_29235; ({ const Value t57706[] = {Value((1.6 + ((G15_29221 - 3.0) * 0.6))), Value(0.0), Value(((G15_29221 - 3.0) * 0.34)), Value(2.1), ({ const Value t57707[] = {({ const Value t57708 = K_29208; ({ const Value t57709[] = {({ const Value t57710 = L3_29211; ({ const Value t57711[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t57710, NM(237), SITE(35973), t57711, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t57712[] = {K_29208}; call(G.eve3_2802, undefined, t57712, uint32_t(1)); }))) + 0.1))}; invoke(t57708, NM(199), SITE(35974), t57709, uint32_t(3)); }); })}; call(css11_29212, undefined, t57707, uint32_t(1)); })}; invoke(t57705, NM(212), SITE(35975), t57706, uint32_t(5)); }); });
(void)({ const Value t57713[] = {K_29208, P14_29235, Value((1.5 + ((G15_29221 - 3.0) * 0.58))), Value(2.3), Value(((G15_29221 - 3.0) * 0.4)), Value(0.8), ({ const Value t57714[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3426(2.0, s2_29234)}; call(G.pickOf2_2857, undefined, t57714, uint32_t(2)); }), ({ const Value t57715[] = {listed({TX(2204), TX(2205), TX(2205), TX(2243), TX(2205), TX(2205)}), Value(s2_29234)}; call(G.turnOf_2854, undefined, t57715, uint32_t(2)); })}; call(G.noren_2816, undefined, t57713, uint32_t(8)); });
(void)({ const Value t57716[] = {K_29208, P14_29235, Value(1.4), Value(2.75), Value((G15_29221 - 2.8)), Value(0.85), ({ const Value t57717[] = {listed({TX(2223), TX(2224), TX(2225), TX(2243), TX(2244), TX(2200)}), Value(s2_29234)}; call(G.turnOf_2854, undefined, t57717, uint32_t(2)); }), ({ const Value t57718[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3426(5.0, s2_29234)}; call(G.pickOf2_2857, undefined, t57718, uint32_t(2)); }), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2808, undefined, t57716, uint32_t(9)); });
{ double e_29242 = 0.0;
for (; (e_29242 < 4.0); (e_29242 = (e_29242 + 1.0))) {
(void)({ const Value t57720[] = {K_29208, P14_29235, Value((1.7 + (e_29242 * 1.85))), Value((2.4 - (0.1 * double(i32(e_29242) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_29242) & i32(1.0))) ? TX(26) : TX(2226)), ((e_29242 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_29242 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2815, undefined, t57720, uint32_t(9)); });
} }
if ((less(({ const Value t57721[] = {K_29208}; call(G.hourOf_2791, undefined, t57721, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t57722[] = {K_29208}; call(G.hourOf_2791, undefined, t57722, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_29243 = 0.0;
for (; (e_29243 < 3.0); (e_29243 = (e_29243 + 1.0))) {
if (less(f3426((10.0 + e_29243), s2_29234), Value(0.7), 0)) {
{
(void)({ const Value t57724 = P14_29235; ({ const Value t57725[] = {Value(((2.0 + (e_29243 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t57726[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_29226, undefined, t57726, uint32_t(1)); })}; invoke(t57724, NM(212), SITE(35976), t57725, uint32_t(5)); }); });
(void)({ const Value t57727 = K_29208; ({ const Value t57728[] = {Value(((X_29233 + 2.0) + (e_29243 * 2.0))), Value((z_29219 - 1.0)), ({ Obj* t57729 = object(3); copyInto(t57729, ({ const Value t57730 = K_29208; ({ const Value t57731[] = {Value(((s2_29234 * 7.0) + e_29243))}; invoke(t57730, NM(330), SITE(35977), t57731, uint32_t(1)); }); })); t57729->put(NM(95), (less(f3426((14.0 + e_29243), s2_29234), Value(0.5), 0) ? TX(857) : TX(51))); t57729->put(NM(96), Value((truthy(double(i32(e_29243) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t57729}; })}; invoke(t57727, NM(107), SITE(35978), t57728, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t57732[] = {K_29208}; call(G.eve3_2802, undefined, t57732, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57733[] = {K_29208, P14_29235, Value(1.2), Value(0.0), Value((G15_29221 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2807, undefined, t57733, uint32_t(8)); });
}
}
} else {
if (less(u_29238, Value(0.9), 0)) {
{
{ double e_29244 = 0.0;
for (; (e_29244 < 3.0); (e_29244 = (e_29244 + 1.0))) {
if (truthy(get(K_29208, NM(1455), SITE(35979)))) { (void)({ const Value t57735 = P14_29235; ({ const Value t57736[] = {listed({listed({listed({Value((2.0 + (e_29244 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_29244 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_29244 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_29244 * 1.8))), Value(0.0)})})}), ({ const Value t57737[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_29226, undefined, t57737, uint32_t(1)); }), Value(1.2)}; invoke(t57735, NM(213), SITE(35980), t57736, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t57738 = P14_29235; ({ const Value t57739[] = {Value(1.3), Value(0.0), Value((G15_29221 - 2.6)), Value(2.6), ({ const Value t57740[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_29226, undefined, t57740, uint32_t(1)); })}; invoke(t57738, NM(212), SITE(35981), t57739, uint32_t(5)); }); });
(void)f3370(K_29208, P14_29235, Value(2.0), Value(s2_29234), MISSING);
(void)f3370(K_29208, P14_29235, Value(3.1), Value((s2_29234 + 1.0)), MISSING);
}
}
}
(void)({ const Value t57741 = P14_29235; ({ const Value t57742[] = {Value((-0.05)), Value((num(H6_29222) - 0.5)), Value((G15_29221 + 0.1)), Value(0.5), ({ const Value t57743[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_29226, undefined, t57743, uint32_t(1)); })}; invoke(t57741, NM(212), SITE(35982), t57742, uint32_t(5)); }); });
}
} }
Value run9_29228 = (truthy(ahead2_29209) ? Value(array()) : ({ Arr* t57744 = array(1); spread(t57744, ({ const Value t57745[] = {({ const Value t57748 = ({ const Value t57746 = listed({Value((num(get(K_29208, NM(99), SITE(35983))) - 60.0)), get(K_29208, NM(64), SITE(35984)), add(get(K_29208, NM(100), SITE(35985)), Value(60.0))}); ({ const Value t57747[] = {Value(function(w3428, "", 1, {K_29208}, 2))}; invoke(t57746, NM(41), SITE(35986), t57747, uint32_t(1)); }); }); ({ const Value t57749[] = {Value(function(w3429, "", 1, {}, 2))}; invoke(t57748, NM(4), SITE(35987), t57749, uint32_t(1)); }); })}; construct(global(NM(433), SITE(35988)), t57745, uint32_t(1)); })); Value{t57744}; }));
for (Walk t57750(run9_29228); t57750.next();) { Value t_29247 = t57750.now();
for (Walk t57751(listed({Value(0.0), Value(1.0)})); t57751.next();) { Value k_29248 = t57751.now();
{
Value A3_29249 = get(t_29247, NM(75), SITE(35989)); Value T4_29250 = f54(A3_29249, get(t_29247, NM(76), SITE(35990)), k_29248, time_29218);
if (!truthy(T4_29250)) {
continue;
}
const Value t57752 = T4_29250; needObject(t57752); Value dir_29251 = get(t57752, NM(96), SITE(35991)); Value X_29252 = get(t57752, NM(0), SITE(35992)); Value q2_29253 = get(t57752, NM(156), SITE(35993));
{ double e_29254 = 0.0;
for (; ({ double t57754 = e_29254; less(Value(t57754), get(G.METRO_239, NM(155), SITE(35994)), 0); }); (e_29254 = (e_29254 + 1.0))) {
{
Value Xc_29255 = add(X_29252, Value(({ double t57755 = (e_29254 + 0.5); (t57755 * num(get(G.METRO_239, NM(154), SITE(35995)))); }))); Value x_29256 = ({ const Value t57756[] = {Xc_29255, Value(((z_29219 + 1.0) + (num(k_29248) * 4.0)))}; call(PX_29214, undefined, t57756, uint32_t(2)); }); double mm_29257 = (num(f3_29216) / num(add(Value(((z_29219 + 1.0) + (num(k_29248) * 4.0))), dz_29217)));
if ((((less(x_29256, Value((num(get(get(K_29208, NM(212), SITE(35996)), NM(0), SITE(35997))) - (12.0 * mm_29257))), 0) || less(x_29256, add(get(K_29208, NM(272), SITE(35998)), Value((12.0 * mm_29257))), 1)) || less(Xc_29255, A3_29249, 0)) || less(Xc_29255, get(t_29247, NM(76), SITE(35999)), 1))) {
continue;
}
(void)({ Value t57762 = ({ const Value t57757[] = {add(add(({ const Value t57758 = world_29213; ({ const Value t57759[] = {Xc_29255}; invoke(t57758, NM(344), SITE(36000), t57759, uint32_t(1)); }); }), H6_29222), Value(0.5)), Value(((z_29219 + 1.0) + (num(k_29248) * 4.0)))}; call(PY_29215, undefined, t57757, uint32_t(2)); }); double t57763 = ((less(dir_29251, Value(0.0), 1) ? ({ double t57761 = e_29254; (t57761 == (num(get(G.METRO_239, NM(155), SITE(36002))) - 1.0)); }) : (e_29254 == 0.0)) ? 1.0 : ((less(dir_29251, Value(0.0), 1) ? (e_29254 == 0.0) : ({ double t57760 = e_29254; (t57760 == (num(get(G.METRO_239, NM(155), SITE(36001))) - 1.0)); })) ? (-1.0) : 0.0)); f3430(K_29208, x_29256, t57762, mm_29257, q2_29253, dir_29251, t57763, e_29254, undefined); });
}
} }
}
}
}
(void)({ const Value t57764 = c2_29210; invoke(t57764, NM(141), SITE(36003), nullptr, uint32_t(0)); });
bool p_29229 = false;
Value l_29230 = Value(array());
{ double X_29258 = (num(get(K_29208, NM(99), SITE(36004))) - 20.0);
for (; ({ double t57766 = X_29258; less(Value(t57766), add(get(K_29208, NM(100), SITE(36005)), Value(20.0)), 2); }); (void)(X_29258 = (X_29258 + 6.0))) {
(void)({ const Value t57767 = l_29230; ({ const Value t57768[] = {Value(X_29258)}; invoke(t57767, NM(5), SITE(36006), t57768, uint32_t(1)); }); });
} }
for (Walk t57769(listed({Value(1.2), Value(0.0)})); t57769.next();) { Value h4_29259 = t57769.now();
{
(void)(p_29229 = false);
(void)({ const Value t57770 = c2_29210; invoke(t57770, NM(141), SITE(36007), nullptr, uint32_t(0)); });
for (Walk t57771(l_29230); t57771.next();) { Value X_29260 = t57771.now();
{
if (!f3425(X_29260, K_29208)) {
{
(void)(p_29229 = false);
continue;
}
}
(void)({ const Value t57772 = c2_29210; const Value t57773 = element(t57772, (p_29229 ? TX(89) : TX(90))); ({ const Value t57774[] = {({ const Value t57775[] = {X_29260, Value(z_29219)}; call(PX_29214, undefined, t57775, uint32_t(2)); }), ({ const Value t57776[] = {add(add(({ const Value t57777 = world_29213; ({ const Value t57778[] = {X_29260}; invoke(t57777, NM(344), SITE(36008), t57778, uint32_t(1)); }); }), H6_29222), h4_29259), Value(z_29219)}; call(PY_29215, undefined, t57776, uint32_t(2)); })}; call(t57773, t57772, t57774, uint32_t(2)); }); });
(void)(p_29229 = true);
}
}
(void)({ const Value t57782 = ({ const Value t57780 = ({ const Value t57779[] = {K_29208}; call(G.near6_2076, undefined, t57779, uint32_t(1)); }); ({ const Value t57781[] = {(truthy(h4_29259) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t57780, undefined, t57781, uint32_t(1)); }); }); set(c2_29210, NM(140), t57782, SITE(36009)); t57782; });
(void)({ const double t57783 = (truthy(h4_29259) ? 1.4 : Jmax(2.0, (0.9 * m3_29220))); set(c2_29210, NM(144), Value(t57783), SITE(36010)); t57783; });
(void)({ const Value t57784 = c2_29210; invoke(t57784, NM(145), SITE(36011), nullptr, uint32_t(0)); });
}
}
{ double X_29261 = (std::ceil(((num(get(K_29208, NM(99), SITE(36012))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t57786 = X_29261; less(Value(t57786), add(get(K_29208, NM(100), SITE(36013)), Value(20.0)), 0); }); (void)(X_29261 = (X_29261 + 2.2))) {
if (f3425(Value(X_29261), K_29208)) {
{
(void)({ const Value t57787 = c2_29210; ({ const Value t57788[] = {({ const Value t57789[] = {Value(X_29261), Value(z_29219)}; call(PX_29214, undefined, t57789, uint32_t(2)); }), ({ const Value t57790[] = {add(({ const Value t57791 = world_29213; ({ const Value t57792[] = {Value(X_29261)}; invoke(t57791, NM(344), SITE(36014), t57792, uint32_t(1)); }); }), H6_29222), Value(z_29219)}; call(PY_29215, undefined, t57790, uint32_t(2)); })}; invoke(t57787, NM(148), SITE(36015), t57788, uint32_t(2)); }); });
(void)({ const Value t57793 = c2_29210; ({ const Value t57794[] = {({ const Value t57795[] = {Value(X_29261), Value(z_29219)}; call(PX_29214, undefined, t57795, uint32_t(2)); }), ({ const Value t57796[] = {add(add(({ const Value t57797 = world_29213; ({ const Value t57798[] = {Value(X_29261)}; invoke(t57797, NM(344), SITE(36016), t57798, uint32_t(1)); }); }), H6_29222), Value(1.2)), Value(z_29219)}; call(PY_29215, undefined, t57796, uint32_t(2)); })}; invoke(t57793, NM(147), SITE(36017), t57794, uint32_t(2)); }); });
}
}
} }
(void)({ const double t57799 = 0.8; set(c2_29210, NM(144), Value(t57799), SITE(36018)); t57799; });
(void)({ const Value t57803 = ({ const Value t57801 = ({ const Value t57800[] = {K_29208}; call(G.near6_2076, undefined, t57800, uint32_t(1)); }); ({ const Value t57802[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t57801, undefined, t57802, uint32_t(1)); }); }); set(c2_29210, NM(140), t57803, SITE(36019)); t57803; });
(void)({ const Value t57804 = c2_29210; invoke(t57804, NM(145), SITE(36020), nullptr, uint32_t(0)); });
if (truthy(ahead2_29209)) {
return undefined;
}
{ double X_29262 = (std::ceil(((num(get(K_29208, NM(99), SITE(36021))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t57806 = X_29262; less(Value(t57806), add(get(K_29208, NM(100), SITE(36022)), Value(30.0)), 0); }); (void)(X_29262 = (X_29262 + 36.0))) {
if (f3425(Value(X_29262), K_29208)) {
{
Value P14_29263 = ({ const Value t57807[] = {K_29208, ({ const Value t57808[] = {Value(X_29262), Value(z_29219)}; call(PX_29214, undefined, t57808, uint32_t(2)); }), ({ const Value t57809[] = {add(({ const Value t57810 = world_29213; ({ const Value t57811[] = {Value(X_29262)}; invoke(t57810, NM(344), SITE(36023), t57811, uint32_t(1)); }); }), H6_29222), Value(z_29219)}; call(PY_29215, undefined, t57809, uint32_t(2)); }), Value(m3_29220), ink_29227}; call(G.pen6_2793, undefined, t57807, uint32_t(5)); });
(void)({ const Value t57812 = P14_29263; ({ const Value t57813[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t57815 = ({ const Value t57814[] = {K_29208}; call(G.near6_2076, undefined, t57814, uint32_t(1)); }); ({ const Value t57816[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t57815, undefined, t57816, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_29220)))}; invoke(t57812, NM(213), SITE(36024), t57813, uint32_t(3)); }); });
if (f3425(Value((X_29262 + 36.0)), K_29208)) {
(void)({ const Value t57817 = P14_29263; ({ const Value t57818[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t57819[] = {get(K_29208, NM(204), SITE(36025)), Value(0.5)}; call(css11_29212, undefined, t57819, uint32_t(2)); }), Value(0.7)}; invoke(t57817, NM(213), SITE(36026), t57818, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 92594
Value w3445(const Call& c) { (void)c;     Value q3_29397 = c[0]; 
return Value(((equal(get(q3_29397, NM(70), SITE(36209)), TX(1896)) || equal(get(q3_29397, NM(70), SITE(36210)), TX(2192))) ? 1.0 : 0.0));
}
// wetlight 92602
Value f3446(Value K_29398) { Globals& G = *now_; 
Value l_29399 = get(K_29398, NM(1626), SITE(36211)); const Value t58129 = K_29398; needObject(t58129); Value c2_29400 = get(t58129, NM(110), SITE(36212)); Value L3_29401 = get(t58129, NM(154), SITE(36213)); Value PX_29402 = get(t58129, NM(268), SITE(36214)); Value PY_29403 = get(t58129, NM(269), SITE(36215)); Value world_29404 = get(t58129, NM(101), SITE(36216)); Value f3_29405 = get(t58129, NM(166), SITE(36217)); Value dz_29406 = get(t58129, NM(257), SITE(36218));
if ((!truthy(l_29399) || less(({ const Value t58130[] = {K_29398}; call(G.eve3_2802, undefined, t58130, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet6_29407 = ({ const Value t58131[] = {Value((num(get(get(K_29398, NM(102), SITE(36219)), NM(468), SITE(36220))) * 1.3))}; call(G.clamp_25, undefined, t58131, uint32_t(1)); }); Value sm_29408 = ({ const Value t58132[] = {get(K_29398, NM(349), SITE(36221)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t58132, uint32_t(3)); });
(void)({ const Value t58133 = c2_29400; invoke(t58133, NM(54), SITE(36222), nullptr, uint32_t(0)); });
(void)({ const Value t58134 = TX(290); set(c2_29400, NM(281), t58134, SITE(36223)); t58134; });
Value seen2_29410 = ({ const Value t58137 = ({ const Value t58135 = l_29399; ({ const Value t58136[] = {Value(function(w3448, "", 1, {PX_29402, K_29398}, 2))}; invoke(t58135, NM(4), SITE(36224), t58136, uint32_t(1)); }); }); ({ const Value t58138[] = {Value(0.0), Value(26.0)}; invoke(t58137, NM(197), SITE(36225), t58138, uint32_t(2)); }); });
for (Walk t58139(seen2_29410); t58139.next();) { const Value t58140 = listOf(t58139.now()); Value X_29414 = element(t58140, 0.0); Value q2_29415 = element(t58140, 1.0); Value k_29416 = element(t58140, 2.0);
{
double z_29417 = 40.5; double m3_29418 = (num(f3_29405) / num(add(Value(z_29417), dz_29406))); Value x_29419 = ({ const Value t58141[] = {X_29414, Value(z_29417)}; call(PX_29402, undefined, t58141, uint32_t(2)); }); Value y_29420 = ({ const Value t58142[] = {f3447(X_29414, world_29404), Value(z_29417)}; call(PY_29403, undefined, t58142, uint32_t(2)); }); double R3_29421 = (5.4 * m3_29418);
(void)({ const Value t58143 = c2_29400; invoke(t58143, NM(54), SITE(36226), nullptr, uint32_t(0)); });
(void)({ const Value t58144 = c2_29400; ({ const Value t58145[] = {x_29419, y_29420}; invoke(t58144, NM(165), SITE(36227), t58145, uint32_t(2)); }); });
(void)({ const Value t58146 = c2_29400; ({ const Value t58147[] = {Value((1.0 + (0.5 * num(sm_29408)))), Value(0.2)}; invoke(t58146, NM(137), SITE(36228), t58147, uint32_t(2)); }); });
(void)({ const Value t58148[] = {K_29398, Value(0.0), Value(0.0), Value(R3_29421), q2_29415, Value(({ double t58150 = (0.3 * num(k_29416)); (t58150 * num(({ const Value t58149[] = {K_29398}; call(G.eve3_2802, undefined, t58149, uint32_t(1)); }))); }))}; call(G.glow2_2080, undefined, t58148, uint32_t(6)); });
(void)({ const Value t58151 = c2_29400; invoke(t58151, NM(61), SITE(36229), nullptr, uint32_t(0)); });
if (less(wet6_29407, Value(0.08), 1)) {
{
Value y02_29422 = ({ const Value t58152[] = {f3447(X_29414, world_29404), Value(45.0)}; call(PY_29403, undefined, t58152, uint32_t(2)); }); Value y12_29423 = ({ const Value t58153[] = {f3447(X_29414, world_29404), Value(27.6)}; call(PY_29403, undefined, t58153, uint32_t(2)); }); double w_29424 = ({ double t58154 = ((1.5 * m3_29418) * (1.0 + (0.4 * num(sm_29408)))); (t58154 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_29398, NM(105), SITE(36230))) * 1.3)), X_29414)))))); }); Value xx_29425 = ({ const Value t58155[] = {X_29414, Value(34.0)}; call(PX_29402, undefined, t58155, uint32_t(2)); }); Value g_29426 = ({ const Value t58156 = c2_29400; ({ const Value t58157[] = {Value(0.0), y02_29422, Value(0.0), y12_29423}; invoke(t58156, NM(233), SITE(36231), t58157, uint32_t(4)); }); }); double a2_29427 = ({ double t58159 = ((0.5 * num(k_29416)) * num(wet6_29407)); (t58159 * num(({ const Value t58158[] = {K_29398}; call(G.eve3_2802, undefined, t58158, uint32_t(1)); }))); });
(void)({ const Value t58160 = g_29426; ({ const Value t58161[] = {Value(0.0), ({ const Value t58162 = K_29398; ({ const Value t58163[] = {q2_29415, Value(a2_29427)}; invoke(t58162, NM(198), SITE(36232), t58163, uint32_t(2)); }); })}; invoke(t58160, NM(234), SITE(36233), t58161, uint32_t(2)); }); });
(void)({ const Value t58164 = g_29426; ({ const Value t58165[] = {Value(0.5), ({ const Value t58166 = K_29398; ({ const Value t58167[] = {q2_29415, Value((a2_29427 * 0.55))}; invoke(t58166, NM(198), SITE(36234), t58167, uint32_t(2)); }); })}; invoke(t58164, NM(234), SITE(36235), t58165, uint32_t(2)); }); });
(void)({ const Value t58168 = g_29426; ({ const Value t58169[] = {Value(1.0), ({ const Value t58170 = K_29398; ({ const Value t58171[] = {q2_29415, Value(0.0)}; invoke(t58170, NM(198), SITE(36236), t58171, uint32_t(2)); }); })}; invoke(t58168, NM(234), SITE(36237), t58169, uint32_t(2)); }); });
(void)({ const Value t58172 = g_29426; set(c2_29400, NM(49), t58172, SITE(36238)); t58172; });
(void)({ const Value t58173 = c2_29400; invoke(t58173, NM(141), SITE(36239), nullptr, uint32_t(0)); });
(void)({ const Value t58174 = c2_29400; ({ const Value t58175[] = {Value((num(xx_29425) - (w_29424 * 0.5))), y02_29422}; invoke(t58174, NM(148), SITE(36240), t58175, uint32_t(2)); }); });
double n3_29428 = 7.0;
{ double e_29429 = 1.0;
for (; (e_29429 <= n3_29428); (e_29429 = (e_29429 + 1.0))) {
(void)({ const Value t58177 = c2_29400; ({ const Value t58178[] = {add(xx_29425, Value((w_29424 * (0.5 + (0.22 * std::sin(num(({ Value t58179 = add(Value((e_29429 * 2.3)), X_29414); add(t58179, Value((num(get(K_29398, NM(105), SITE(36241))) * 0.9))); })))))))), ({ const Value t58180[] = {y02_29422, y12_29423, Value((e_29429 / n3_29428))}; call(G.mix_26, undefined, t58180, uint32_t(3)); })}; invoke(t58177, NM(147), SITE(36242), t58178, uint32_t(2)); }); });
} }
{ double e_29430 = n3_29428;
for (; (e_29430 >= 0.0); (e_29430 = (e_29430 - 1.0))) {
(void)({ const Value t58182 = c2_29400; ({ const Value t58183[] = {Value((num(xx_29425) - (w_29424 * (0.5 + (0.22 * std::sin(({ double t58185 = ({ double t58184 = (e_29430 * 1.9); (t58184 + (num(X_29414) * 2.0)); }); (t58185 + (num(get(K_29398, NM(105), SITE(36243))) * 0.8)); }))))))), ({ const Value t58186[] = {y02_29422, y12_29423, Value((e_29430 / n3_29428))}; call(G.mix_26, undefined, t58186, uint32_t(3)); })}; invoke(t58182, NM(147), SITE(36244), t58183, uint32_t(2)); }); });
} }
(void)({ const Value t58187 = c2_29400; invoke(t58187, NM(146), SITE(36245), nullptr, uint32_t(0)); });
(void)({ const Value t58188 = c2_29400; invoke(t58188, NM(143), SITE(36246), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t58189 = c2_29400; invoke(t58189, NM(61), SITE(36247), nullptr, uint32_t(0)); });
return undefined;
}
// bezierCurveTo 97225
Value w3573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_30326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30323 = c.fn->held_()[1]; Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_30325 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_30372 = c[0]; Value b_30373 = c[1]; Value d_30374 = c[2]; Value e_30375 = c[3]; Value x_30376 = c[4]; Value y_30377 = c[5]; 
Value o_30378 = ({ Value t60856; t60856 = ({ const Value t60857 = cur_30326->v; if (t60857.none()) goto L60855; element(t60857, (num(lengthOf(cur_30326->v, SITE(37552))) - 1.0)); }); L60855: t60856; });
if (truthy(o_30378)) {
{
Value m3_30379 = f3564(self, a2_30372, b_30373, M7_30324); Value q2_30380 = f3564(self, d_30374, e_30375, M7_30324); Value z_30381 = f3564(self, x_30376, y_30377, M7_30324);
if (({ Value t60858 = lengthOf(cur_30326->v, SITE(37553)); less(t60858, Value(G.MOST9_3032), 0); })) {
for (Walk t60859(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t60859.next();) { Value t_30382 = t60859.now();
(void)({ const Value t60860 = cur_30326->v; ({ const Value t60861[] = {({ const Value t60862 = listed({Value(0.0), Value(1.0)}); ({ const Value t60863[] = {Value(function(w3574, "", 1, {t_30382, o_30378, m3_30379, q2_30380, z_30381}, 2))}; invoke(t60862, NM(41), SITE(37554), t60863, uint32_t(1)); }); })}; invoke(t60860, NM(5), SITE(37555), t60861, uint32_t(1)); }); });
}
} else {
(void)({ const double t60864 = 1.0; set(cur_30326->v, NM(1563), Value(t60864), SITE(37556)); t60864; });
}
(void)({ const double t60865 = 1.0; set(cur_30326->v, NM(40), Value(t60865), SITE(37557)); t60865; });
}
} else {
(void)f3565(self, x_30376, y_30377, Value(1.0), cur_30326, subs_30325, M7_30324);
}
(void)({ const Value t60866 = get(own8_30323, NM(340), SITE(37558)); ({ const Value t60867[] = {self, a2_30372, b_30373, d_30374, e_30375, x_30376, y_30377}; invoke(t60866, NM(280), SITE(37559), t60867, uint32_t(7)); }); });
return undefined;
}
// strip5 98051
Value f3634(Value o0_30832, double h0_30833, Value o1_30834, double h1_30835, Value c2_30836, double k_30837, Value L3_30800, Value p_30829, Value q2_30830, Value out9_30801) { if (missing(k_30837)) k_30837 = 3.0; 
return ({ const Value t61465 = L3_30800; ({ const Value t61466[] = {f3630(p_30829, ({ const Value t61467[] = {p_30829}; call(o0_30832, undefined, t61467, uint32_t(1)); }), h0_30833, out9_30801), f3630(q2_30830, ({ const Value t61468[] = {q2_30830}; call(o0_30832, undefined, t61468, uint32_t(1)); }), h0_30833, out9_30801), f3630(q2_30830, ({ const Value t61469[] = {q2_30830}; call(o1_30834, undefined, t61469, uint32_t(1)); }), h1_30835, out9_30801), f3630(p_30829, ({ const Value t61470[] = {p_30829}; call(o1_30834, undefined, t61470, uint32_t(1)); }), h1_30835, out9_30801), c2_30836, Value(k_30837)}; invoke(t61465, NM(1606), SITE(37849), t61466, uint32_t(6)); }); });
}
// function 101372
Value w3776(const Call& c) { (void)c;   const Value q2_31794 = c.fn->held_()[0]; const Value r_31795 = c.fn->held_()[1];  Value v_31798 = c[0]; 
return Value((({ double t62892 = (num(element(q2_31794, 1.0)) - num(v_31798)); (t62892 * (num(element(r_31795, 1.0)) - num(v_31798))); }) < 0.0));
}
// function 103843
Value w3888(const Call& c) { (void)c;     Value a2_32517 = c[0]; Value b_32518 = c[1]; 
return Value((num(a2_32517) - num(b_32518)));
}
// top2 103939
Value f3909(Value s2_32622) { 
return (truthy(get(s2_32622, NM(217), SITE(39829))) ? get(get(s2_32622, NM(217), SITE(39822)), NM(612), SITE(39823)) : (truthy(get(s2_32622, NM(1151), SITE(39828))) ? Value(({ Value t64529 = get(s2_32622, NM(612), SITE(39824)); Jmax(num(t64529), num(get(get(s2_32622, NM(1151), SITE(39825)), NM(612), SITE(39826)))); })) : get(s2_32622, NM(612), SITE(39827))));
}
// r 106159
Value f4130(double n4_34009, Value w_33994, Box* i_34003) { Globals& G = *now_; 
return ({ const Value t66967[] = {get(w_33994, NM(86), SITE(41517)), Value((4700.0 + n4_34009)), i_34003->v}; call(G.hash_29, undefined, t66967, uint32_t(3)); });
}
// r 106313
Value f4165(double e_34221, Value sd_34098, Value n3_34215, double j_34217) { Globals& G = *now_; 
return ({ const Value t67218[] = {sd_34098, Value(((1700.0 + e_34221) + (num(n3_34215) * 11.0))), Value(j_34217)}; call(G.hash_29, undefined, t67218, uint32_t(3)); });
}
// function 108400
Value w4183(const Call& c) { Globals& G = *now_; (void)c;   const Value r_34286 = c.fn->held_()[0]; const double k_34289 = num(c.fn->held_()[1]);  Value e_34293 = c[0]; Value j_34294 = c[1]; 
return ({ const Value t67284[] = {e_34293, element(get(r_34286, NM(97), SITE(41712)), j_34294), Value(k_34289)}; call(G.mix_26, undefined, t67284, uint32_t(3)); });
}
// function 108966
Value w4289(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_34614 = c.fn->held_()[0]; const Value len_34625 = c.fn->held_()[1];  Value a2_34915 = c[0]; 
return Value(less(({ const Value t68546[] = {get(E2_34614, NM(424), SITE(42398)), Value((num(get(a2_34915, NM(0), SITE(42399))) / num(len_34625)))}; call(G.line4_3444, undefined, t68546, uint32_t(2)); }), Value(0.8), 0));
}
// function 109270
Value w4356(const Call& c) { (void)c;   const Value a2_35282 = c.fn->held_()[0];  Value v_35288 = c[0]; Value i_35289 = c[1]; 
return Value((num(v_35288) - num(element(a2_35282, i_35289))));
}
// e 109288
double f4365(double v_35331) { 
return (Jsign(v_35331) * Jpow(std::fabs(v_35331), 0.62));
}
// function 109526
Value w4404(const Call& c) { (void)c;   const Value q2_35482 = c.fn->held_()[0]; const Value P14_35491 = c.fn->held_()[1];   
return ({ Value t69073; t69073 = ({ const Value t69074 = q2_35482; const Value t69075 = get(t69074, NM(1712), SITE(42629)); if (t69075.none()) goto L69072; ({ const Value t69076[] = {P14_35491}; call(t69075, t69074, t69076, uint32_t(1)); }); }); L69072: t69073; });
}
// rlf 109904
Value f4410(Value P14_35505, double x_35506, double y_35507, double r_35508) { Globals& G = *now_; 
(void)({ const Value t69182 = P14_35505; ({ const Value t69183[] = {({ const Value t69184[] = {Value(x_35506), Value(y_35507), Value(r_35508)}; call(G.ov_3452, undefined, t69184, uint32_t(3)); }), TX(1579), Value(0.75)}; invoke(t69182, NM(76), SITE(42675), t69183, uint32_t(3)); }); });
(void)({ const Value t69185 = P14_35505; ({ const Value t69186[] = {({ const Value t69187[] = {Value(x_35506), Value(y_35507), Value(r_35508)}; call(G.ov_3452, undefined, t69187, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t69185, NM(1775), SITE(42676), t69186, uint32_t(4)); }); });
return undefined;
}
// function 127517
Value w4493(const Call& c) { (void)c;   const double X_35916 = num(c.fn->held_()[0]);  Value q2_35922 = c[0]; 
return Value((std::fabs((num(get(q2_35922, NM(64), SITE(43201))) - X_35916)) < 230.0));
}
// ok 146272
Value w4719(const Call& c) { (void)c;      
return Value(true);
}
// prize 147816
Value f4792(Value s2_37338, Value v_37339, Value what_37340, Value bonus_37341) { Globals& G = *now_; if (missing(what_37340)) what_37340 = TX(2924); if (missing(bonus_37341)) bonus_37341 = Value(true); 
(void)(v_37339 = Value(Jround(({ double t73176 = ({ Value t73171 = v_37339; (num(t73171) * num((truthy(bonus_37341) ? ({ Value t73170 = G.LEVELPAY_4441; element(t73170, get(s2_37338, NM(401), SITE(45501))); }) : Value(1.0)))); }); (t73176 * (truthy(({ const bool t73175 = equal(what_37340, TX(2924)); !t73175 ? Value(t73175) : ({ Value t73173; t73173 = ({ const Value t73174 = get(s2_37338, NM(1985), SITE(45502)); if (t73174.none()) goto L73172; get(t73174, NM(1868), SITE(45503)); }); L73172: t73173; }); })) ? G.CLUTCHPAY_4444 : 1.0)); }))));
if (truthy(({ const Value t73180 = ({ Value t73178; t73178 = ({ const Value t73179 = get(s2_37338, NM(1985), SITE(45504)); if (t73179.none()) goto L73177; get(t73179, NM(14), SITE(45505)); }); L73177: t73178; }); !truthy(t73180) ? t73180 : Value(equal(what_37340, TX(2924))); }))) {
(void)(v_37339 = Value(Jround(({ Value t73181 = v_37339; (num(t73181) * num(get(get(s2_37338, NM(1985), SITE(45506)), NM(14), SITE(45507)))); }))));
}
(void)f4791(s2_37338, v_37339, what_37340);
if (truthy(({ const Value t73185 = ({ const Value t73182 = get(s2_37338, NM(1910), SITE(45508)); !truthy(t73182) ? t73182 : Value(less(v_37339, Value(0.0), 1)); }); !truthy(t73185) ? t73185 : ({ const Value t73183 = listed({TX(2924), TX(2925)}); ({ const Value t73184[] = {what_37340}; invoke(t73183, NM(249), SITE(45509), t73184, uint32_t(1)); }); }); }))) {
{
double q2_37342 = ({ Value t73186 = get(get(s2_37338, NM(1910), SITE(45510)), NM(37), SITE(45511)); Jmin(num(t73186), Jround((num(v_37339) * 0.3))); });
(void)({ const Value t73187 = get(s2_37338, NM(1910), SITE(45512)); const Value t73189 = get(t73187, NM(37), SITE(45513)); const double t73190 = (num(t73189) - q2_37342); set(t73187, NM(37), Value(t73190), SITE(45514)); t73190; });
(void)f4791(s2_37338, Value((-q2_37342)), TX(2926));
if (less(get(get(s2_37338, NM(1910), SITE(45515)), NM(37), SITE(45516)), Value(0.0), 2)) {
{
(void)({ const Value t73191 = null; set(s2_37338, NM(1910), t73191, SITE(45517)); t73191; });
(void)({ const Value t73192[] = {s2_37338, TX(2927)}; call(G.note_4468, undefined, t73192, uint32_t(2)); });
}
}
}
}
return v_37339;
}
// function 150108
Value w4942(const Call& c) { (void)c;     Value x_37918 = c[0]; 
return ({ const Value t75484 = regex(TX(3374), ""); ({ const Value t75485[] = {x_37918}; invoke(t75484, NM(196), SITE(47738), t75485, uint32_t(1)); }); });
}
// function 150218
Value w4955(const Call& c) { (void)c;     Value x_37971 = c[0]; 
return get(x_37971, NM(2009), SITE(47966));
}
// function 151495
Value w5086(const Call& c) { (void)c;     Value p2_38362 = c[0]; 
(void)({ const Value t76776 = p2_38362; ({ const Value t76777[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3678), Value(0.02)}; invoke(t76776, NM(94), SITE(48741), t76777, uint32_t(6)); }); });
(void)({ const Value t76778 = p2_38362; ({ const Value t76779[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3678)}; invoke(t76778, NM(584), SITE(48742), t76779, uint32_t(2)); }); });
(void)({ const Value t76780 = p2_38362; ({ const Value t76781[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3678), Value(0.026)}; invoke(t76780, NM(94), SITE(48743), t76781, uint32_t(6)); }); });
return undefined;
}
// function 152795
Value w5179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38737 = c[0]; 
(void)({ const Value t77583 = p2_38737; ({ const Value t77584[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(3886)}; invoke(t77583, NM(108), SITE(49244), t77584, uint32_t(5)); }); });
(void)({ const Value t77585 = p2_38737; ({ const Value t77586[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(3887), Value(0.008)}; invoke(t77585, NM(168), SITE(49245), t77586, uint32_t(3)); }); });
Box* a2_38738 = box(Value(0.07));
(void)({ const Value t77589 = ({ const Value t77587 = G.SIZES2_4743; ({ const Value t77588[] = {listed({Value(0.112)})}; invoke(t77587, NM(366), SITE(49246), t77588, uint32_t(1)); }); }); ({ const Value t77590[] = {Value(function(w5180, "", 2, {Value(reinterpret_cast<uint64_t>(a2_38738), 0), p2_38737}, 2))}; invoke(t77589, NM(12), SITE(49247), t77590, uint32_t(1)); }); });
return undefined;
}
// function 153240
Value w5220(const Call& c) { (void)c;   const Value X_38838 = c.fn->held_()[0]; const Value y_38846 = c.fn->held_()[1]; const Value G15_38836 = c.fn->held_()[2]; const double down5_38845 = num(c.fn->held_()[3]); const Value show3_38847 = c.fn->held_()[4]; const Value hx7_38851 = c.fn->held_()[5]; const double dir_38842 = num(c.fn->held_()[6]); const Value hy2_38852 = c.fn->held_()[7]; const bool clu_38843 = truthy(c.fn->held_()[8]); const bool fresh4_38849 = truthy(c.fn->held_()[9]); const double nose_38848 = num(c.fn->held_()[10]); const Value t_38844 = c.fn->held_()[11];  Value p_38853 = c[0]; 
(void)({ const Value t77847 = p_38853; ({ const Value t77848[] = {X_38838, Value(0.0), Value(function(w5221, "", 1, {y_38846}, 2))}; invoke(t77847, NM(410), SITE(49385), t77848, uint32_t(3)); }); });
(void)({ const Value t77849 = p_38853; ({ const Value t77850[] = {X_38838, y_38846, Value(function(w5222, "", 1, {G15_38836, Value(down5_38845)}, 2)), Value(0.0), get(G15_38836, NM(2122), SITE(49386)), Value(1.0)}; invoke(t77849, NM(410), SITE(49387), t77850, uint32_t(6)); }); });
if (truthy(show3_38847)) {
(void)({ const Value t77851 = p_38853; ({ const Value t77852[] = {add(hx7_38851, Value((dir_38842 * 0.04))), add(hy2_38852, Value(0.02)), Value(function(w5223, "", 1, {Value(clu_38843), Value(fresh4_38849)}, 2)), Value((clu_38843 ? 0.0 : (0.25 * dir_38842))), Value((clu_38843 ? 1.15 : 0.9))}; invoke(t77851, NM(410), SITE(49388), t77852, uint32_t(5)); }); });
}
if (truthy(({ const Value t77854 = ({ const Value t77853 = show3_38847; !truthy(t77853) ? t77853 : Value((nose_38848 > 0.5)); }); !truthy(t77854) ? t77854 : Value(!clu_38843); }))) {
{ double n3_38857 = 0.0;
for (; (n3_38857 < 3.0); (n3_38857 = (n3_38857 + 1.0))) {
(void)({ const Value t77856 = p_38853; ({ const Value t77857[] = {listed({listed({add(hx7_38851, Value((dir_38842 * (0.02 + (n3_38857 * 0.03))))), add(hy2_38852, Value(0.06))}), listed({add(hx7_38851, Value((dir_38842 * (0.03 + (n3_38857 * 0.03))))), ({ Value t77859 = add(hy2_38852, Value(0.1)); add(t77859, Value((0.02 * std::sin(({ double t77858 = (num(t_38844) * 6.0); (t77858 + n3_38857); }))))); })})}), TX(3939), Value(0.006)}; invoke(t77856, NM(168), SITE(49389), t77857, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 154319
Value w5283(const Call& c) { (void)c;     Value p3_39123 = c[0]; 
(void)({ const Value t78806 = p3_39123; ({ const Value t78807[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1653), Value(1.0), Value(0.03)}; invoke(t78806, NM(108), SITE(49880), t78807, uint32_t(7)); }); });
for (Walk t78808(listed({Value(0.1), Value(0.36)})); t78808.next();) { Value a2_39124 = t78808.now();
(void)({ const Value t78809 = p3_39123; ({ const Value t78810[] = {a2_39124, Value(0.0), Value(0.04), Value(0.36), TX(4082), Value(0.0)}; invoke(t78809, NM(108), SITE(49881), t78810, uint32_t(6)); }); });
}
(void)({ const Value t78811 = p3_39123; ({ const Value t78812[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4082), Value(0.02)}; invoke(t78811, NM(158), SITE(49882), t78812, uint32_t(7)); }); });
(void)({ const Value t78813 = p3_39123; ({ const Value t78814[] = {TX(4083), Value(0.25), Value(0.2), Value(0.05), TX(4084)}; invoke(t78813, NM(104), SITE(49883), t78814, uint32_t(5)); }); });
(void)({ const Value t78815 = p3_39123; ({ const Value t78816[] = {TX(4085), Value(0.25), Value(0.13), Value(0.038), TX(4084)}; invoke(t78815, NM(104), SITE(49884), t78816, uint32_t(5)); }); });
return undefined;
}
// blanket 155085
Value f5359(Value p_39296, Value w_39297, Value h4_39298, Value u_39299, double x_39300, double y_39301, Value t_39302) { Globals& G = *now_; 
Value P14_39303 = listed({listed({Value(((-num(w_39297)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_39297)) - 0.06)), Value((num(h4_39298) * 0.5))}), listed({Value(((-num(w_39297)) + 0.02)), Value((num(h4_39298) * 0.9))}), listed({Value(((-num(w_39297)) * 0.45)), add(h4_39298, Value(0.015))}), listed({Value(0.0), add(h4_39298, Value(0.03))}), listed({Value((num(w_39297) * 0.5)), add(h4_39298, Value(0.01))}), listed({Value((num(w_39297) - 0.02)), Value((num(h4_39298) * 0.88))}), listed({add(w_39297, Value(0.07)), Value((num(h4_39298) * 0.45))}), listed({add(w_39297, Value(0.12)), Value(0.02)}), listed({Value((num(w_39297) * 0.6)), Value(0.05)}), listed({Value((num(w_39297) * 0.2)), Value(0.0)}), listed({Value(((-num(w_39297)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_39297)) * 0.7)), Value(0.01)})}); Value n3_39304 = lengthOf(P14_39303, SITE(50148)); Value Q_39305 = ({ const Value t79311 = P14_39303; ({ const Value t79312[] = {Value(function(w5360, "", 2, {u_39299, n3_39304, Value(x_39300), t_39302, Value(y_39301)}, 2))}; invoke(t79311, NM(41), SITE(50149), t79312, uint32_t(1)); }); });
(void)({ const Value t79313 = p_39296; ({ const Value t79314[] = {Q_39305, TX(4216), G.INK14_4849, Value(0.012)}; invoke(t79313, NM(584), SITE(50150), t79314, uint32_t(4)); }); });
if (less(u_39299, Value(0.5), 0)) {
{
(void)({ const Value t79315 = get(p_39296, NM(0), SITE(50151)); invoke(t79315, NM(54), SITE(50152), nullptr, uint32_t(0)); });
(void)({ const Value t79316 = get(p_39296, NM(0), SITE(50153)); const Value t79318 = get(t79316, NM(163), SITE(50154)); const double t79319 = (num(t79318) * (1.0 - (num(u_39299) * 2.0))); set(t79316, NM(163), Value(t79319), SITE(50155)); t79319; });
for (Walk t79320(listed({listed({Value(1.0), Value(7.0), TX(4217)}), listed({Value(0.0), Value(8.0), TX(3924)})})); t79320.next();) { const Value t79321 = listOf(t79320.now()); Value i_39312 = element(t79321, 0.0); Value j_39313 = element(t79321, 1.0); Value c2_39314 = element(t79321, 2.0);
(void)({ const Value t79322 = p_39296; ({ const Value t79323[] = {listed({element(Q_39305, i_39312), ({ const Value t79324 = element(Q_39305, (equal(i_39312, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t79325[] = {Value(function(w5361, "", 2, {Q_39305, i_39312, j_39313}, 2))}; invoke(t79324, NM(41), SITE(50156), t79325, uint32_t(1)); }); }), element(Q_39305, j_39313)}), c2_39314, Value(0.03)}; invoke(t79322, NM(168), SITE(50157), t79323, uint32_t(3)); }); });
}
for (Walk t79326(listed({Value(3.0), Value(5.0)})); t79326.next();) { Value i_39317 = t79326.now();
(void)({ const Value t79327 = p_39296; ({ const Value t79328[] = {listed({element(Q_39305, i_39317), listed({Value((num(element(element(Q_39305, i_39317), 0.0)) * 1.1)), Value((num(element(element(Q_39305, i_39317), 1.0)) * 0.35))})}), TX(4218), Value(0.02)}; invoke(t79327, NM(168), SITE(50158), t79328, uint32_t(3)); }); });
}
(void)({ const Value t79329 = p_39296; ({ const Value t79330[] = {TX(4219), Value(0.0), Value((num(h4_39298) * 0.3)), Value(0.085), TX(4217), TX(34), Value(600.0)}; invoke(t79329, NM(104), SITE(50159), t79330, uint32_t(7)); }); });
(void)({ const Value t79331 = get(p_39296, NM(0), SITE(50160)); invoke(t79331, NM(61), SITE(50161), nullptr, uint32_t(0)); });
}
}
{ double i_39318 = 0.0;
for (; (i_39318 < 6.0); (i_39318 = (i_39318 + 1.0))) {
(void)({ const Value t79333 = p_39296; ({ const Value t79334[] = {listed({listed({Value(({ double t79335 = (num(element(element(Q_39305, 8.0), 0.0)) - 0.02); (t79335 - (i_39318 * 0.03)); })), element(element(Q_39305, 8.0), 1.0)}), listed({Value(({ double t79336 = (num(element(element(Q_39305, 8.0), 0.0)) - 0.02); (t79336 - (i_39318 * 0.03)); })), Value((num(element(element(Q_39305, 8.0), 1.0)) - 0.03))})}), TX(4217), Value(0.008)}; invoke(t79333, NM(168), SITE(50162), t79334, uint32_t(3)); }); });
} }
return undefined;
}
// pipe4 156524
Value f5610(Value c2_40151) { Globals& G = *now_; 
const Value t80950 = c2_40151; needObject(t80950); Value G15_40152 = get(t80950, NM(404), SITE(51166)); bool lift6_40153 = equal(get(c2_40151, NM(891), SITE(51167)), TX(2787)); double up6_40154 = (lift6_40153 ? 1.55 : 0.0); double F6_40155 = (lift6_40153 ? 0.0 : (-G.DEEP4_4656)); double X_40156 = (lift6_40153 ? (({ Value t80951 = get(get(G15_40152, NM(513), SITE(51168)), NM(0), SITE(51169)); (num(t80951) - num(get(get(G15_40152, NM(513), SITE(51170)), NM(108), SITE(51171)))); }) - 0.02) : (num(get(G15_40152, NM(110), SITE(51172))) - 1.25)); double y02_40157 = (num(add(Value(up6_40154), get(G15_40152, NM(508), SITE(51173)))) - 0.08); double mx_40158 = (X_40156 + 0.75); Value HITS_40159 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(828), {TX(3787), listed({Value((X_40156 + 0.3)), Value((lift6_40153 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_40151, NM(891), SITE(51174)), TX(3787)})}), ({ Arr* t80952 = array(3); spread(t80952, ({ const Value t80953[] = {HITS_40159, TX(3792)}; call(G.cue_4690, undefined, t80953, uint32_t(2)); })); t80952->push(listed({Value(1.28), TX(3793)})); spread(t80952, ({ const Value t80954[] = {({ const Value t80955[] = {Value(2.82), Value(4.6)}; call(G.backs2_4686, undefined, t80955, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80954, uint32_t(2)); })); Value{t80952}; }), Value(function(w5611, "at", 1, {c2_40151, Value(mx_40158), Value(F6_40155), Value(y02_40157), Value(X_40156), HITS_40159, Value(up6_40154), Value(lift6_40153)}, 0))});
}
Value w5610(const Call& c) { (void)c;  return Value(f5610(c[0])); }
// function 156680
Value w5647(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_40297 = num(c.fn->held_()[0]); const double y02_40283 = num(c.fn->held_()[1]); const double y12_40284 = num(c.fn->held_()[2]); const Value t_40290 = c.fn->held_()[3]; const Value y_40295 = c.fn->held_()[4]; const double F6_40281 = num(c.fn->held_()[5]);  Value p2_40301 = c[0]; 
return ({ const Value t81192[] = {p2_40301, Value((num((truthy(jack2_40297) ? ({ const Value t81193[] = {Value(y02_40283), Value(y12_40284), ({ const Value t81194[] = {t_40290, Value(7.9), Value(8.4)}; call(G.S21_4908, undefined, t81194, uint32_t(3)); })}; call(G.mix27_4904, undefined, t81193, uint32_t(3)); }) : y_40295)) - F6_40281))}; call(G.boxjack_1364, undefined, t81192, uint32_t(2)); });
}
// function 159238
Value w5707(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_40580 = c.fn->held_()[0]; const Value d_40578 = c.fn->held_()[1];  Value p_40605 = c[0]; 
return ({ const Value t81764[] = {p_40605, G15_40580, get(d_40578, NM(200), SITE(51747))}; call(G.floor8_4998, undefined, t81764, uint32_t(3)); });
}
// function 159410
Value w5759(const Call& c) { (void)c;   const Value t_40752 = c.fn->held_()[0];  Value p3_40774 = c[0]; 
{ double n3_40775 = 0.0;
for (; (n3_40775 < 3.0); (n3_40775 = (n3_40775 + 1.0))) {
{
Value f3_40776 = f47(t_40752, 0.5, n3_40775, Value(3.0), undefined);
(void)({ const Value t81995 = p3_40774; ({ const Value t81996[] = {Value((0.03 * std::sin(({ double t81997 = (num(f3_40776) * 7.0); (t81997 + n3_40775); })))), Value((0.95 + (num(f3_40776) * 0.3))), Value((0.02 + (0.03 * num(f3_40776)))), glue({TX(4472), Value((0.3 * (1.0 - num(f3_40776)))), TX(76)}), Value(0.0)}; invoke(t81995, NM(94), SITE(51906), t81996, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 164926
Value w5796(const Call& c) { (void)c;     Value p2_40967 = c[0]; 
return ({ const Value t82464 = p2_40967; ({ const Value t82465[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t82466 = p2_40967; ({ const Value t82467[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4572)}), listed({Value(0.45), TX(4573)}), listed({Value(1.0), TX(4574)})}; invoke(t82466, NM(201), SITE(52287), t82467, uint32_t(7)); }); })}; invoke(t82464, NM(108), SITE(52288), t82465, uint32_t(5)); }); });
}
// look6 168170
Value f5853() { Globals& G = *now_; 
(void)({ const Value t83114 = get(G.body2_5306, NM(43), SITE(53003)); ({ const Value t83115[] = {TX(4593), Value(!truthy(get(get(G.S36_5332, NM(1016), SITE(53004)), NM(18), SITE(53005))))}; invoke(t83114, NM(44), SITE(53006), t83115, uint32_t(2)); }); });
(void)({ const Value t83116[] = {get(G.S36_5332, NM(1016), SITE(53007))}; call(G.speedSet_75, undefined, t83116, uint32_t(1)); });
(void)({ const Value t83117 = get(G.strip4_5324, NM(1939), SITE(53008)); ({ const Value t83118[] = {made(SHAPE(1044), {get(get(G.S36_5332, NM(1016), SITE(53009)), NM(2322), SITE(53010))})}; invoke(t83117, NM(2323), SITE(53011), t83118, uint32_t(1)); }); });
(void)({ const Value t83119 = get(G.tour_5510, NM(1939), SITE(53012)); ({ const Value t83120[] = {made(SHAPE(1044), {get(get(G.S36_5332, NM(1016), SITE(53013)), NM(2322), SITE(53014))})}; invoke(t83119, NM(2323), SITE(53015), t83120, uint32_t(1)); }); });
(void)({ const Value t83121 = get(G.stage_5325, NM(1939), SITE(53016)); ({ const Value t83122[] = {made(SHAPE(1044), {get(get(G.S36_5332, NM(1016), SITE(53017)), NM(2322), SITE(53018))})}; invoke(t83121, NM(2323), SITE(53019), t83122, uint32_t(1)); }); });
(void)({ const Value t83123 = G.U_107; ({ const Value t83124[] = {get(get(G.S36_5332, NM(1016), SITE(53020)), NM(845), SITE(53021)), ({ Value t83125 = G.cars5_5310; element(t83125, get(G.S36_5332, NM(92), SITE(53022))); })}; invoke(t83123, NM(162), SITE(53023), t83124, uint32_t(2)); }); });
(void)({ Value t83127 = G.tach_5318; ({ const bool t83126 = !!truthy(get(get(G.S36_5332, NM(1016), SITE(53024)), NM(87), SITE(53025))); set(t83127, NM(87), Value(t83126), SITE(53026)); t83126; }); });
(void)({ Value t83134 = G.tach_5318; ({ const Value t83133 = ({ const Value t83132 = ({ Value t83129; t83129 = ({ const Value t83131 = ({ Value t83130 = G.EXTRA_202; element(t83130, (num(get(get(G.S36_5332, NM(1016), SITE(53027)), NM(2004), SITE(53028))) - 1.0)); }); if (t83131.none()) goto L83128; get(t83131, NM(1), SITE(53029)); }); L83128: t83129; }); truthy(t83132) ? t83132 : null; }); set(t83134, NM(539), t83133, SITE(53030)); t83133; }); });
(void)({ const Value t83135 = get(G.body2_5306, NM(43), SITE(53031)); ({ const Value t83136[] = {TX(4676), Value(!!truthy(get(get(G.S36_5332, NM(2314), SITE(53032)), NM(37), SITE(53033))))}; invoke(t83135, NM(44), SITE(53034), t83136, uint32_t(2)); }); });
(void)({ const Value t83137 = get(G.body2_5306, NM(43), SITE(53035)); ({ const Value t83138[] = {TX(669), Value(!!truthy(get(get(G.S36_5332, NM(2314), SITE(53036)), NM(183), SITE(53037))))}; invoke(t83137, NM(44), SITE(53038), t83138, uint32_t(2)); }); });
(void)({ Value t83140 = get(G.body2_5306, NM(2316), SITE(53041)); ({ const Value t83139 = get(get(G.S36_5332, NM(2314), SITE(53039)), NM(407), SITE(53040)); set(t83140, NM(407), t83139, SITE(53042)); t83139; }); });
(void)({ Value t83142 = G.mini_5320; ({ const Value t83141 = call(G.sideWant_5459, undefined, nullptr, uint32_t(0)); set(t83142, NM(2264), t83141, SITE(53043)); t83141; }); });
(void)({ const Value t83143 = get(G.body2_5306, NM(46), SITE(53044)); ({ const Value t83144[] = {TX(4677), ({ Value t83145 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t83145, get(get(G.S36_5332, NM(2314), SITE(53045)), NM(160), SITE(53046))); })}; invoke(t83143, NM(47), SITE(53047), t83144, uint32_t(2)); }); });
(void)({ const Value t83146 = get(G.body2_5306, NM(46), SITE(53048)); ({ const Value t83147[] = {TX(4678), ({ Value t83148 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t83148, get(get(G.S36_5332, NM(2314), SITE(53049)), NM(271), SITE(53050))); })}; invoke(t83146, NM(47), SITE(53051), t83147, uint32_t(2)); }); });
(void)({ Value t83150 = get(G.body2_5306, NM(2316), SITE(53054)); ({ const Value t83149 = get(get(G.S36_5332, NM(2314), SITE(53052)), NM(271), SITE(53053)); set(t83150, NM(271), t83149, SITE(53055)); t83149; }); });
(void)({ Value t83152 = get(G.body2_5306, NM(2316), SITE(53058)); ({ const Value t83151 = get(get(G.S36_5332, NM(2314), SITE(53056)), NM(160), SITE(53057)); set(t83152, NM(160), t83151, SITE(53059)); t83151; }); });
if (truthy(get(G.S36_5332, NM(912), SITE(53060)))) {
{
for (Walk t83153(listed({G.tach_5318, G.mini_5320, G.chan_5319, G.traces_5321})); t83153.next();) { Value g_41135 = t83153.now();
(void)({ const Value t83154 = g_41135; ({ const Value t83155[] = {get(G.S36_5332, NM(912), SITE(53061)), get(get(get(G.S36_5332, NM(912), SITE(53062)), NM(2066), SITE(53063)), NM(2255), SITE(53064))}; invoke(t83154, NM(2265), SITE(53065), t83155, uint32_t(2)); }); });
}
(void)({ Value t83157 = G.chan_5319; ({ const Value t83156 = (truthy(get(get(G.mini_5320, NM(64), SITE(53067)), NM(30), SITE(53068))) ? get(G.mini_5320, NM(421), SITE(53066)) : null); set(t83157, NM(2266), t83156, SITE(53069)); t83156; }); });
}
}
return undefined;
}
Value w5853(const Call& c) { (void)c;  return Value(f5853()); }
// shape 440
Value w5970(const Call& c) { (void)c;     Value id_41430 = c[0]; Value n3_41431 = c[1]; Value m3_41432 = c[2]; Value sep_41433 = c[3]; Value hard_41434 = c[4]; Value far6_41435 = c[5]; Value rail3_41436 = c[6]; Value mid6_41437 = c[7]; Value edge5_41438 = c[8]; 
return made(SHAPE(1068), {id_41430, n3_41431, m3_41432, sep_41433, hard_41434, far6_41435, rail3_41436, mid6_41437, edge5_41438, Value(0.0)});
}
// max 2686
Value w6195(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 3032
Value w6224(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_42885 = c[0]; Value S37_42886 = c[1]; Value D9_42887 = c[2]; 
Value W8_42888 = TX(5373); Value G15_42889 = TX(5374); Value st4_42890 = made(SHAPE(1080), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t88095 = p_42885; ({ const Value t88096[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t88097 = p_42885; ({ const Value t88098[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5375), TX(5376), TX(1693)}; invoke(t88097, NM(1044), SITE(57260), t88098, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t88095, NM(250), SITE(57261), t88096, uint32_t(5)); }); });
(void)({ const Value t88099 = p_42885; ({ const Value t88100[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5032), TX(5028), Value(1.2)}; invoke(t88099, NM(250), SITE(57262), t88100, uint32_t(5)); }); });
for (Walk t88101(listed({get(self, NM(154), SITE(57263)), get(self, NM(69), SITE(57264)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t88101.next();) { const Value t88102 = listOf(t88101.now()); Value x_42897 = element(t88102, 0.0); Value y_42898 = element(t88102, 1.0); Value r4_42899 = element(t88102, 2.0);
{
(void)({ const Value t88103 = p_42885; ({ const Value t88104[] = {x_42897, y_42898, add(r4_42899, Value(4.0)), TX(5028)}; invoke(t88103, NM(215), SITE(57265), t88104, uint32_t(4)); }); });
(void)({ const Value t88105 = p_42885; ({ const Value t88106[] = {x_42897, y_42898, add(r4_42899, Value(3.0)), Value(1.6), TX(5377)}; invoke(t88105, NM(313), SITE(57266), t88106, uint32_t(5)); }); });
(void)({ const Value t88107 = p_42885; ({ const Value t88108[] = {x_42897, y_42898, add(r4_42899, Value(1.0)), TX(238), TX(5133)}; invoke(t88107, NM(663), SITE(57267), t88108, uint32_t(5)); }); });
}
}
(void)({ const Value t88109 = p_42885; ({ const Value t88110[] = {S37_42886, Value(65.0), made(SHAPE(1105), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_42888, G15_42889, W8_42888}), TX(5378)})}; invoke(t88109, NM(2522), SITE(57268), t88110, uint32_t(3)); }); });
(void)({ const Value t88111 = p_42885; ({ const Value t88112[] = {S37_42886, get(S37_42886, NM(1080), SITE(57269)), get(S37_42886, NM(260), SITE(57270)), Value(65.5), Value(4.0), TX(5379)}; invoke(t88111, NM(883), SITE(57271), t88112, uint32_t(6)); }); });
(void)({ const Value t88113 = p_42885; ({ const Value t88114[] = {S37_42886, Value(47.0), Value(13.0), W8_42888, made(SHAPE(1106), {st4_42890, TX(5380)})}; invoke(t88113, NM(2523), SITE(57272), t88114, uint32_t(5)); }); });
(void)({ const Value t88115 = p_42885; ({ const Value t88116[] = {add(TX(5291), get(S37_42886, NM(2524), SITE(57273))), Value(0.0), Value(14.0), Value(7.0), G15_42889, made(SHAPE(1109), {Value(46.0)})}; invoke(t88115, NM(570), SITE(57274), t88116, uint32_t(6)); }); });
const Value t88117 = listOf(get(self, NM(69), SITE(57275))); Value a2_42891 = element(t88117, 0.0); Value b_42892 = element(t88117, 1.0); Value r_42893 = element(t88117, 2.0);
(void)({ const Value t88118[] = {p_42885, a2_42891, b_42892, r_42893, Value(400.0), made(SHAPE(1131), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_42890, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_42376, undefined, t88118, uint32_t(6)); });
(void)({ const Value t88119 = p_42885; ({ const Value t88120[] = {get(U2_42359, NM(97), SITE(57276)), a2_42891, Value((num(b_42892) - 13.0)), Value(6.6), G15_42889}; invoke(t88119, NM(570), SITE(57277), t88120, uint32_t(5)); }); });
const Value t88121 = listOf(get(self, NM(154), SITE(57278))); Value l_42894 = element(t88121, 0.0); Value m3_42895 = element(t88121, 1.0); Value q2_42896 = element(t88121, 2.0);
(void)({ const Value t88122 = listed({listed({TX(5005), TX(923), TX(1876), Value((-148.0)), Value(76.0)}), listed({TX(5001), TX(1878), TX(1606), Value((-38.0)), Value(76.0)}), listed({TX(3693), TX(33), TX(5014), Value(72.0), Value(76.0)})}); ({ const Value t88123[] = {Value(function(w6225, "", 2, {clk2_42348, p_42885, W8_42888, l_42894, q2_42896, m3_42895, G15_42889}, 2))}; invoke(t88122, NM(12), SITE(57279), t88123, uint32_t(1)); }); });
for (Walk t88124(listed({Value((-1.0)), Value(1.0)})); t88124.next();) { Value s2_42912 = t88124.now();
{ double i_42913 = 0.0;
for (; (i_42913 < 3.0); (i_42913 = (i_42913 + 1.0))) {
{
double x_42914 = (num(s2_42912) * 178.0); double y_42915 = (14.0 + (i_42913 * 19.0));
(void)({ const Value t88126 = p_42885; ({ const Value t88127[] = {Value(x_42914), Value(y_42915), Value(4.6), TX(5381)}; invoke(t88126, NM(215), SITE(57280), t88127, uint32_t(4)); }); });
(void)({ const Value t88128 = p_42885; ({ const Value t88129[] = {Value(x_42914), Value(y_42915), Value(3.0), TX(5377)}; invoke(t88128, NM(215), SITE(57281), t88129, uint32_t(4)); }); });
(void)({ const Value t88130 = p_42885; ({ const Value t88131[] = {TX(5382), Value(2.6), Value(x_42914), Value(y_42915), Value((x_42914 + (num(s2_42912) * 3.0))), Value((y_42915 - 7.0))}; invoke(t88130, NM(204), SITE(57282), t88131, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// max 3178
Value w6236(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3619
Value w6274(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43264 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43269 = c.fn->held_()[3]; const Value hub2_43270 = c.fn->held_()[4];  Value f3_43271 = c[0]; Value i_43272 = c[1]; 
const Value t89041 = listOf(element(get(self, NM(1136), SITE(57805)), i_43272)); Value X_43273 = element(t89041, 0.0); Value y_43274 = element(t89041, 1.0); Value r_43275 = element(t89041, 5.0); double q2_43276 = (num(r_43275) / 26.0);
(void)({ const Value t89042 = p_43264; ({ const Value t89043[] = {X_43273, y_43274, ({ const Value t89044[] = {Value(((-120.0) + (240.0 * num(({ const Value t89045[] = {f3_43271, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t89045, uint32_t(3)); })))))}; call(clk2_42348, undefined, t89044, uint32_t(1)); }), TX(5076), Value((21.0 * q2_43276)), Value(2.2), N8_43269, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89042, NM(527), SITE(57806), t89043, uint32_t(9)); }); });
(void)({ const Value t89046 = p_43264; ({ const Value t89047[] = {X_43273, y_43274, Value((5.0 * q2_43276)), hub2_43270}; invoke(t89046, NM(215), SITE(57807), t89047, uint32_t(4)); }); });
(void)({ const Value t89048 = p_43264; ({ const Value t89049[] = {X_43273, y_43274, Value((5.0 * q2_43276)), Value(0.7), TX(5525)}; invoke(t89048, NM(313), SITE(57808), t89049, uint32_t(5)); }); });
return undefined;
}
// function 3838
Value w6295(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value p_43403 = c.fn->held_()[1]; const Value W8_43406 = c.fn->held_()[2]; const Value st4_43407 = c.fn->held_()[3];  const Value t89360 = listOf(c[0]); Value X_43410 = element(t89360, 0.0); Value y_43411 = element(t89360, 1.0); Value a2_43412 = element(t89360, 2.0); Value b_43413 = element(t89360, 3.0); Value i_43414 = c[1]; 
{ double k_43415 = 0.0;
for (; (k_43415 <= 4.0); (k_43415 = (k_43415 + 1.0))) {
{
Value w_43416 = ({ const Value t89362[] = {Value(((-56.0) + (k_43415 * 28.0)))}; call(clk2_42348, undefined, t89362, uint32_t(1)); }); double c2_43417 = std::cos(num(w_43416)); double s2_43418 = std::sin(num(w_43416));
(void)({ const Value t89363 = p_43403; ({ const Value t89364[] = {W8_43406, Value((truthy(Jmod(k_43415, 2.0)) ? 1.0 : 2.2)), add(X_43410, Value((c2_43417 * 22.0))), add(y_43411, Value((s2_43418 * 22.0))), add(X_43410, Value((c2_43417 * 17.0))), add(y_43411, Value((s2_43418 * 17.0)))}; invoke(t89363, NM(204), SITE(57975), t89364, uint32_t(6)); }); });
}
} }
(void)({ const Value t89365 = p_43403; ({ const Value t89366[] = {a2_43412, Value((num(X_43410) - 15.0)), Value((num(y_43411) - 3.0)), Value(6.4), W8_43406, st4_43407}; invoke(t89365, NM(2521), SITE(57976), t89366, uint32_t(6)); }); });
(void)({ const Value t89367 = p_43403; ({ const Value t89368[] = {b_43413, add(X_43410, Value(15.0)), Value((num(y_43411) - 3.0)), Value(6.4), W8_43406, st4_43407}; invoke(t89367, NM(2521), SITE(57977), t89368, uint32_t(6)); }); });
(void)({ const Value t89369 = p_43403; ({ const Value t89370[] = {element(listed({TX(5001), TX(5002), TX(3693)}), i_43414), X_43410, add(y_43411, Value(13.0)), Value(5.8), TX(5574), made(SHAPE(1109), {Value(26.0)})}; invoke(t89369, NM(570), SITE(57978), t89370, uint32_t(6)); }); });
return undefined;
}
// wood 5032
Value w6361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_43859 = c[0]; Value t_43860 = c[1]; Value w_43861 = c[2]; Value h4_43862 = c[3]; Value r_43863 = c[4]; Value dark4_43864 = c[5]; Value light4_43865 = c[6]; Value t90162 = c[7]; if (t90162.undef()) t90162 = Value(5.0); Value seed2_43866 = t90162; 
Value x_43867 = get(self, NM(0), SITE(58473));
(void)({ const Value t90163 = self; ({ const Value t90164[] = {l_43859, t_43860, w_43861, h4_43862, r_43863, ({ const Value t90165 = self; ({ const Value t90166[] = {l_43859, t_43860, add(l_43859, Value((num(w_43861) * 0.3))), add(t_43860, h4_43862), light4_43865, dark4_43864, light4_43865, dark4_43864}; invoke(t90165, NM(1044), SITE(58474), t90166, uint32_t(8)); }); })}; invoke(t90163, NM(212), SITE(58475), t90164, uint32_t(6)); }); });
(void)({ const Value t90167 = x_43867; invoke(t90167, NM(54), SITE(58476), nullptr, uint32_t(0)); });
(void)({ const Value t90168 = x_43867; invoke(t90168, NM(262), SITE(58477), nullptr, uint32_t(0)); });
Box* s2_43868 = box(seed2_43866);

{ double i_43870 = 0.0;
for (; (i_43870 < 46.0); (i_43870 = (i_43870 + 1.0))) {
{
Value y_43871 = add(t_43860, Value(((num(h4_43862) * i_43870) / 45.0))); double a2_43872 = (2.0 + (f6362(s2_43868) * 5.0)); double f3_43873 = (0.02 + (f6362(s2_43868) * 0.03)); double p_43874 = (f6362(s2_43868) * 9.0);
(void)({ const Value t90170 = (truthy(double(i32(i_43870) & i32(1.0))) ? TX(5640) : TX(5641)); set(x_43867, NM(140), t90170, SITE(58478)); t90170; });
(void)({ const double t90171 = (0.5 + (f6362(s2_43868) * 1.6)); set(x_43867, NM(144), Value(t90171), SITE(58479)); t90171; });
(void)({ const Value t90172 = x_43867; invoke(t90172, NM(141), SITE(58480), nullptr, uint32_t(0)); });
{ Value q2_43875 = l_43859;
for (; ({ Value t90174 = q2_43875; less(t90174, add(l_43859, w_43861), 2); }); (void)(q2_43875 = add(q2_43875, Value(5.0)))) {
(void)({ const Value t90175 = x_43867; ({ const Value t90176[] = {q2_43875, ({ Value t90177 = add(y_43871, Value((std::sin(((num(q2_43875) * f3_43873) + p_43874)) * a2_43872))); add(t90177, Value(((std::sin((((num(q2_43875) * f3_43873) * 2.7) + (p_43874 * 2.0))) * a2_43872) * 0.4))); })}; invoke(t90175, NM(147), SITE(58481), t90176, uint32_t(2)); }); });
} }
(void)({ const Value t90178 = x_43867; invoke(t90178, NM(145), SITE(58482), nullptr, uint32_t(0)); });
}
} }
{ double i_43876 = 0.0;
for (; (i_43876 < 9.0); (i_43876 = (i_43876 + 1.0))) {
{
Value px3_43877 = add(l_43859, Value((f6362(s2_43868) * num(w_43861)))); Value py2_43878 = add(t_43860, Value((f6362(s2_43868) * num(h4_43862)))); double q2_43879 = (2.0 + (f6362(s2_43868) * 4.0));
{ double j_43880 = 3.0;
for (; (j_43880 > 0.0); (j_43880 = (j_43880 - 1.0))) {
(void)({ const Value t90181 = self; ({ const Value t90182[] = {px3_43877, py2_43878, Value(((q2_43879 * j_43880) * 0.7)), Value(0.8), glue({TX(5642), Value((0.5 - (j_43880 * 0.1))), TX(76)})}; invoke(t90181, NM(313), SITE(58483), t90182, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t90183 = x_43867; invoke(t90183, NM(61), SITE(58484), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6853
Value w6530(const Call& c) { (void)c; Value self = c.self;    Value S37_44709 = c[0]; Value r_44710 = c[1]; Value now4_44711 = c[2]; 
const Value t92862 = listOf(({ const Value t92860 = self; ({ const Value t92861[] = {S37_44709, r_44710, now4_44711}; invoke(t92860, NM(207), SITE(60194), t92861, uint32_t(3)); }); })); Value a2_44712 = element(t92862, 0.0); Value y_44713 = element(t92862, 1.0);
return ((std::fabs(num(a2_44712)) > 1.3) ? null : listed({Value(6.0), y_44713, Value(1.0), Value(0.0)}));
}
// setCar 7102
Value w6556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_44822 = c[0]; Value t93219 = c[1]; if (t93219.undef()) t93219 = Value(1.0); Value limiter_44823 = t93219; 
(void)({ const Value t93220 = car3_44822; set(self, NM(912), t93220, SITE(60444)); t93220; });
(void)({ const Value t93221 = limiter_44823; set(self, NM(2549), t93221, SITE(60445)); t93221; });
Value D9_44824 = ({ const Value t93228 = (truthy(get(self, NM(87), SITE(60448))) ? G.PLAIN_198 : ({ const Value t93227 = ({ const Value t93226 = ({ const Value t93222 = G.EXTRA_202; ({ const Value t93223[] = {Value(function(w6557, "", 1, {self}, 2))}; invoke(t93222, NM(332), SITE(60446), t93223, uint32_t(1)); }); }); truthy(t93226) ? t93226 : ({ Value t93225 = G.DIALS_200; element(t93225, ({ const Value t93224[] = {get(car3_44822, NM(92), SITE(60447))}; call(G.bodyOf_161, undefined, t93224, uint32_t(1)); })); }); }); truthy(t93227) ? t93227 : G.PLAIN_198; })); set(self, NM(768), t93228, SITE(60449)); t93228; }); Value red_44825 = get(car3_44822, NM(1811), SITE(60450));
Value major_44826 = ({ const Value t93234 = ({ Value t93230; t93230 = ({ const Value t93231 = D9_44824; const Value t93232 = get(t93231, NM(2542), SITE(60451)); if (t93232.none()) goto L93229; ({ const Value t93233[] = {red_44825}; call(t93232, t93231, t93233, uint32_t(1)); }); }); L93229: t93230; }); truthy(t93234) ? t93234 : Value((less(red_44825, Value(12500.0), 1) ? 2000.0 : (less(red_44825, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by2_44827 = ({ const Value t93235 = get(D9_44824, NM(1485), SITE(60452)); truthy(t93235) ? t93235 : Value((less(red_44825, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_44828 = (truthy(({ const bool t93238 = ({ Value t93237 = ({ const Value t93236[] = {get(car3_44822, NM(92), SITE(60453))}; call(G.bodyOf_161, undefined, t93236, uint32_t(1)); }); !equal(t93237, get(car3_44822, NM(92), SITE(60454))); }); !t93238 ? Value(t93238) : Value(Jmod(num(major_44826), num(by2_44827))); })) ? Value(100.0) : by2_44827); Value max13_44829 = ({ const Value t93244 = ({ Value t93240; t93240 = ({ const Value t93241 = D9_44824; const Value t93242 = get(t93241, NM(260), SITE(60455)); if (t93242.none()) goto L93239; ({ const Value t93243[] = {red_44825, limiter_44823}; call(t93242, t93241, t93243, uint32_t(2)); }); }); L93239: t93240; }); truthy(t93244) ? t93244 : Value((std::ceil(((num(red_44825) * Jmax(1.1, (num(limiter_44823) * 1.05))) / num(major_44826))) * num(major_44826))); }); Value sc_44830 = ({ const Value t93245 = get(D9_44824, NM(1128), SITE(60456)); truthy(t93245) ? t93245 : Value(object()); });
(void)({ const Value t93253 = ({ Obj* t93246 = object(11); t93246->put(NM(0), Value(0.0)); t93246->put(NM(33), Value(0.0)); t93246->put(NM(108), Value(80.0)); t93246->put(NM(2518), Value((-130.0))); t93246->put(NM(2519), Value(130.0)); copyInto(t93246, sc_44830); t93246->put(NM(417), ({ const Value t93252 = ({ Value t93248; t93248 = ({ const Value t93249 = sc_44830; const Value t93250 = get(t93249, NM(417), SITE(60457)); if (t93250.none()) goto L93247; ({ const Value t93251[] = {red_44825}; call(t93250, t93249, t93251, uint32_t(1)); }); }); L93247: t93248; }); truthy(t93252) ? t93252 : null; })); t93246->put(NM(2542), major_44826); t93246->put(NM(2524), mult_44828); t93246->put(NM(260), max13_44829); t93246->put(NM(1080), red_44825); Value{t93246}; }); set(self, NM(575), t93253, SITE(60458)); t93253; });
(void)({ const Value t93254 = max13_44829; set(self, NM(260), t93254, SITE(60459)); t93254; });
(void)({ const bool t93255 = true; set(get(self, NM(64), SITE(60460)), NM(2320), Value(t93255), SITE(60461)); t93255; });
(void)({ const double t93256 = 0.0; set(self, NM(399), Value(t93256), SITE(60462)); t93256; });
(void)({ const Value t93257 = get(self, NM(739), SITE(60463)); invoke(t93257, NM(161), SITE(60464), nullptr, uint32_t(0)); });
(void)({ const Value t93258 = get(self, NM(539), SITE(60465)); set(self, NM(303), t93258, SITE(60466)); t93258; });
(void)({ const Value t93259 = get(self, NM(87), SITE(60467)); set(self, NM(2550), t93259, SITE(60468)); t93259; });
return undefined;
}
// span2 8100
Value w6615(const Call& c) { (void)c;     Value L3_45109 = c[0]; Value v_45110 = c[1]; Value way2_45111 = c[2]; 
double a2_45112 = 9.0; double b_45113 = (-9.0);
for (Walk t93771(L3_45109); t93771.next();) { Value l_45114 = t93771.now();
{ double i_45115 = 0.0; double j_45116 = (num(lengthOf(l_45114, SITE(60956))) - 1.0);
for (; ({ double t93774 = i_45115; less(Value(t93774), lengthOf(l_45114, SITE(60957)), 0); }); (void)(j_45116 = ({ const double t93772 = i_45115; i_45115 = (t93772 + 1.0); t93772; }))) {
{
Value p_45117 = element(l_45114, j_45116); Value q2_45118 = element(l_45114, i_45115);
if (({ bool t93775 = less(element(p_45117, way2_45111), v_45110, 1); !(t93775 == less(element(q2_45118, way2_45111), v_45110, 1)); })) {
{
Value x_45119 = ({ Value t93780 = element(p_45117, (1.0 - num(way2_45111))); add(t93780, Value(({ double t93779 = ({ double t93777 = ({ Value t93776 = element(q2_45118, (1.0 - num(way2_45111))); (num(t93776) - num(element(p_45117, (1.0 - num(way2_45111))))); }); (t93777 * (num(v_45110) - num(element(p_45117, way2_45111)))); }); (t93779 / ({ Value t93778 = element(q2_45118, way2_45111); (num(t93778) - num(element(p_45117, way2_45111))); })); }))); });
(void)(a2_45112 = Jmin(a2_45112, num(x_45119)));
(void)(b_45113 = Jmax(b_45113, num(x_45119)));
}
}
}
} }
}
return (({ double t93781 = b_45113; (t93781 > a2_45112); }) ? listed({Value(a2_45112), Value(b_45113)}) : null);
}
// tri 10153
Value w6737(const Call& c) { (void)c;     Value P14_45764 = c[0]; Value a2_45765 = c[1]; Value b_45766 = c[2]; Value w_45767 = c[3]; Value h4_45768 = c[4]; Value q2_45769 = c[5]; Value t95177 = c[6]; if (t95177.undef()) t95177 = Value(0.5); Value ov3_45770 = t95177; 
return ({ const Value t95178 = P14_45764; ({ const Value t95179[] = {listed({listed({Value((num(a2_45765) - num(ov3_45770))), Value((num(b_45766) - 0.3))}), listed({add(a2_45765, Value((num(w_45767) / 2.0))), add(b_45766, h4_45768)}), listed({add(add(a2_45765, w_45767), ov3_45770), Value((num(b_45766) - 0.3))})}), ({ const Value t95180 = P14_45764; ({ const Value t95181[] = {q2_45769}; invoke(t95180, NM(217), SITE(61993), t95181, uint32_t(1)); }); })}; invoke(t95178, NM(211), SITE(61994), t95179, uint32_t(2)); }); });
}
// function 10434
Value w6768(const Call& c) { (void)c;   const Value K_45911 = c.fn->held_()[0]; const Value mat5_45917 = c.fn->held_()[1]; const Value css11_45913 = c.fn->held_()[2]; const Value mixc14_45914 = c.fn->held_()[3]; const Value z_45912 = c.fn->held_()[4]; const Value L3_45915 = c.fn->held_()[5]; const double dark4_45916 = num(c.fn->held_()[6]);  Value q2_45920 = c[0]; 
return (less(get(K_45911, NM(307), SITE(62192)), Value(0.3), 1) ? f6767(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_45913, mixc14_45914, K_45911, z_45912, L3_45915, dark4_45916) : ({ const Value t95608[] = {({ const Value t95609[] = {({ const Value t95610 = K_45911; ({ const Value t95611[] = {z_45912, ({ const Value t95612 = L3_45915; ({ const Value t95613[] = {q2_45920}; invoke(t95612, NM(357), SITE(62189), t95613, uint32_t(1)); }); })}; invoke(t95610, NM(256), SITE(62190), t95611, uint32_t(2)); }); }), get(L3_45915, NM(63), SITE(62191)), Value(dark4_45916)}; call(mixc14_45914, undefined, t95609, uint32_t(3)); })}; call(css11_45913, undefined, t95608, uint32_t(1)); }));
}
// squares 10734
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value K_46055 = c[0]; 
for (Walk t95926(get(K_46055, NM(183), SITE(62407))); t95926.next();) { Value i_46056 = t95926.now();
if (equal(get(i_46056, NM(9), SITE(62408)), TX(165))) {
{
if (equal(get(i_46056, NM(149), SITE(62409)), TX(104))) {
(void)({ const Value t95927[] = {K_46055, i_46056, Value(63.0), Value(150.0)}; call(G.before_410, undefined, t95927, uint32_t(4)); });
} else {
if (equal(get(i_46056, NM(149), SITE(62410)), TX(6219))) {
(void)({ const Value t95928[] = {K_46055, i_46056, Value(63.0), Value(142.0), Value(function(w6800, "", 1, {K_46055, i_46056}, 2))}; call(G.before_410, undefined, t95928, uint32_t(5)); });
} else {
if (equal(get(i_46056, NM(149), SITE(62411)), TX(6220))) {
(void)({ const Value t95929[] = {K_46055, i_46056, Value(63.0), Value(118.0), Value(function(w6802, "", 1, {i_46056, K_46055}, 2))}; call(G.before_410, undefined, t95929, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// sawmill 11655
Value w6868(const Call& c) { Globals& G = *now_; (void)c;     Value K_46525 = c[0]; Value i_46526 = c[1]; Value T4_46527 = c[2]; 
const Value t97132 = K_46525; needObject(t97132); Value c2_46528 = get(t97132, NM(110), SITE(63227)); const Value t97133 = T4_46527; needObject(t97133); Value m3_46529 = get(t97133, NM(200), SITE(63228)); Value X_46530 = get(t97133, NM(90), SITE(63229)); Value y_46531 = get(t97133, NM(33), SITE(63230)); Value mat5_46532 = get(t97133, NM(206), SITE(63231));
(void)({ const Value t97134 = get(T4_46527, NM(204), SITE(63232)); set(c2_46528, NM(140), t97134, SITE(63233)); t97134; });
(void)({ const double t97135 = 0.8; set(c2_46528, NM(144), Value(t97135), SITE(63234)); t97135; });
(void)({ const Value t97136 = c2_46528; invoke(t97136, NM(141), SITE(63235), nullptr, uint32_t(0)); });
(void)({ const Value t97137 = c2_46528; ({ const Value t97138[] = {X_46530, Value((num(y_46531) - (5.0 * num(m3_46529)))), Value((24.0 * num(m3_46529))), Value((5.4 * num(m3_46529)))}; invoke(t97137, NM(235), SITE(63236), t97138, uint32_t(4)); }); });
(void)({ const Value t97140 = ({ const Value t97139[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_46532, undefined, t97139, uint32_t(1)); }); set(c2_46528, NM(49), t97140, SITE(63237)); t97140; });
(void)({ const Value t97141 = c2_46528; invoke(t97141, NM(143), SITE(63238), nullptr, uint32_t(0)); });
(void)({ const Value t97142 = c2_46528; invoke(t97142, NM(145), SITE(63239), nullptr, uint32_t(0)); });
(void)({ const Value t97143 = c2_46528; invoke(t97143, NM(141), SITE(63240), nullptr, uint32_t(0)); });
(void)({ const Value t97144 = c2_46528; ({ const Value t97145[] = {Value((num(X_46530) - num(m3_46529))), Value((num(y_46531) - (4.8 * num(m3_46529))))}; invoke(t97144, NM(148), SITE(63241), t97145, uint32_t(2)); }); });
(void)({ const Value t97146 = c2_46528; ({ const Value t97147[] = {add(X_46530, Value((2.0 * num(m3_46529)))), Value((num(y_46531) - (8.4 * num(m3_46529))))}; invoke(t97146, NM(147), SITE(63242), t97147, uint32_t(2)); }); });
(void)({ const Value t97148 = c2_46528; ({ const Value t97149[] = {add(X_46530, Value((22.0 * num(m3_46529)))), Value((num(y_46531) - (8.4 * num(m3_46529))))}; invoke(t97148, NM(147), SITE(63243), t97149, uint32_t(2)); }); });
(void)({ const Value t97150 = c2_46528; ({ const Value t97151[] = {add(X_46530, Value((25.0 * num(m3_46529)))), Value((num(y_46531) - (4.8 * num(m3_46529))))}; invoke(t97150, NM(147), SITE(63244), t97151, uint32_t(2)); }); });
(void)({ const Value t97152 = c2_46528; invoke(t97152, NM(146), SITE(63245), nullptr, uint32_t(0)); });
(void)({ const Value t97155 = (less(get(K_46525, NM(307), SITE(63246)), Value(0.3), 1) ? ({ const Value t97153[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_46532, undefined, t97153, uint32_t(1)); }) : ({ const Value t97154[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_46532, undefined, t97154, uint32_t(1)); })); set(c2_46528, NM(49), t97155, SITE(63247)); t97155; });
(void)({ const Value t97156 = c2_46528; invoke(t97156, NM(143), SITE(63248), nullptr, uint32_t(0)); });
(void)({ const Value t97157 = c2_46528; invoke(t97157, NM(145), SITE(63249), nullptr, uint32_t(0)); });
(void)({ const Value t97159 = ({ const Value t97158[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_46532, undefined, t97158, uint32_t(1)); }); set(c2_46528, NM(49), t97159, SITE(63250)); t97159; });
(void)({ const Value t97160 = c2_46528; ({ const Value t97161[] = {add(X_46530, Value((3.0 * num(m3_46529)))), Value((num(y_46531) - (3.8 * num(m3_46529)))), Value((9.0 * num(m3_46529))), Value((4.0 * num(m3_46529)))}; invoke(t97160, NM(243), SITE(63251), t97161, uint32_t(4)); }); });
for (Walk t97162(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t97162.next();) { const Value t97163 = listOf(t97162.now()); Value a2_46533 = element(t97163, 0.0); Value n3_46534 = element(t97163, 1.0);
{ double b_46535 = 0.0;
for (; (b_46535 < 4.0); (b_46535 = (b_46535 + 1.0))) {
{ double e_46536 = 0.0;
for (; ({ double t97166 = e_46536; (t97166 < (num(n3_46534) - b_46535)); }); (e_46536 = (e_46536 + 1.0))) {
{
(void)({ const Value t97167 = c2_46528; invoke(t97167, NM(141), SITE(63252), nullptr, uint32_t(0)); });
(void)({ const Value t97168 = c2_46528; ({ const Value t97169[] = {add(X_46530, Value((num(add(a2_46533, Value((({ double t97170 = e_46536; (t97170 + (b_46535 / 2.0)); }) * 1.05)))) * num(m3_46529)))), Value((num(y_46531) - ((0.5 + (b_46535 * 0.9)) * num(m3_46529)))), Value((0.5 * num(m3_46529))), Value(0.0), Value(G.TAU10_421)}; invoke(t97168, NM(158), SITE(63253), t97169, uint32_t(5)); }); });
(void)({ const Value t97173 = ({ const Value t97171[] = {(truthy(double(i32(({ double t97172 = e_46536; (t97172 + b_46535); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_46532, undefined, t97171, uint32_t(1)); }); set(c2_46528, NM(49), t97173, SITE(63254)); t97173; });
(void)({ const Value t97174 = c2_46528; invoke(t97174, NM(143), SITE(63255), nullptr, uint32_t(0)); });
(void)({ const Value t97175 = c2_46528; invoke(t97175, NM(145), SITE(63256), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// alphorn 12371
Value w6906(const Call& c) { (void)c;     Value K_46819 = c[0]; Value q2_46820 = c[1]; Value T4_46821 = c[2]; 
const Value t98083 = K_46819; needObject(t98083); Value c2_46822 = get(t98083, NM(110), SITE(63939)); const Value t98084 = T4_46821; needObject(t98084); Value m3_46823 = get(t98084, NM(200), SITE(63940));
{ double j_46824 = 0.0;
for (; (j_46824 < 3.0); (j_46824 = (j_46824 + 1.0))) {
{
double X_46825 = (num(({ Value t98086 = get(q2_46820, NM(64), SITE(63941)); add(t98086, Value((j_46824 * 4.6))); })) - 4.0); const Value t98089 = listOf(({ const Value t98087 = T4_46821; ({ const Value t98088[] = {Value(X_46825)}; invoke(t98087, NM(6), SITE(63942), t98088, uint32_t(1)); }); })); Value x_46826 = element(t98089, 0.0); Value y_46827 = element(t98089, 1.0);
(void)({ const Value t98090 = K_46819; ({ const Value t98091[] = {Value(X_46825), get(q2_46820, NM(88), SITE(63943)), made(SHAPE(1217), {TX(6287), TX(962), Value(2.0), TX(962), TX(614), Value(1.0)})}; invoke(t98090, NM(107), SITE(63944), t98091, uint32_t(3)); }); });
(void)({ const Value t98094 = ({ const Value t98092 = T4_46821; ({ const Value t98093[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t98092, NM(143), SITE(63945), t98093, uint32_t(1)); }); }); set(c2_46822, NM(140), t98094, SITE(63946)); t98094; });
(void)({ const Value t98095 = TX(72); set(c2_46822, NM(139), t98095, SITE(63947)); t98095; });
(void)({ const double t98096 = Jmax(1.2, (0.09 * num(m3_46823))); set(c2_46822, NM(144), Value(t98096), SITE(63948)); t98096; });
(void)({ const Value t98097 = c2_46822; invoke(t98097, NM(141), SITE(63949), nullptr, uint32_t(0)); });
(void)({ const Value t98098 = c2_46822; ({ const Value t98099[] = {add(x_46826, Value((0.2 * num(m3_46823)))), Value((num(y_46827) - (1.48 * num(m3_46823))))}; invoke(t98098, NM(148), SITE(63950), t98099, uint32_t(2)); }); });
(void)({ const Value t98100 = c2_46822; ({ const Value t98101[] = {add(x_46826, Value((2.9 * num(m3_46823)))), Value((num(y_46827) - (0.2 * num(m3_46823))))}; invoke(t98100, NM(147), SITE(63951), t98101, uint32_t(2)); }); });
(void)({ const Value t98102 = c2_46822; invoke(t98102, NM(145), SITE(63952), nullptr, uint32_t(0)); });
(void)({ const double t98103 = Jmax(1.8, (0.2 * num(m3_46823))); set(c2_46822, NM(144), Value(t98103), SITE(63953)); t98103; });
(void)({ const Value t98104 = c2_46822; invoke(t98104, NM(141), SITE(63954), nullptr, uint32_t(0)); });
(void)({ const Value t98105 = c2_46822; ({ const Value t98106[] = {add(x_46826, Value((2.5 * num(m3_46823)))), Value((num(y_46827) - (0.32 * num(m3_46823))))}; invoke(t98105, NM(148), SITE(63955), t98106, uint32_t(2)); }); });
(void)({ const Value t98107 = c2_46822; ({ const Value t98108[] = {add(x_46826, Value((3.1 * num(m3_46823)))), y_46827, add(x_46826, Value((3.4 * num(m3_46823)))), Value((num(y_46827) - (0.42 * num(m3_46823))))}; invoke(t98107, NM(329), SITE(63956), t98108, uint32_t(4)); }); });
(void)({ const Value t98109 = c2_46822; invoke(t98109, NM(145), SITE(63957), nullptr, uint32_t(0)); });
(void)({ const Value t98110 = TX(657); set(c2_46822, NM(139), t98110, SITE(63958)); t98110; });
}
} }
(void)({ double t98112 = ({ Value t98111 = get(T4_46821, NM(0), SITE(63959)); (num(t98111) - (7.0 * num(m3_46823))); }); Value t98113 = get(T4_46821, NM(33), SITE(63960)); f196(K_46819, Value(t98112), t98113, m3_46823, 5.0, get(q2_46820, NM(92), SITE(63961))); });
return undefined;
}
// wood 14667
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48054 = c[0]; Value r_48055 = c[1]; Value s2_48056 = c[2]; 
{ double e_48057 = 0.0;
for (; (e_48057 < 9.0); (e_48057 = (e_48057 + 1.0))) {
(void)({ const Value t101801 = P14_48054; ({ const Value t101802[] = {Value(({ double t101804 = ((-40.0) + (e_48057 * 10.0)); (t101804 + (4.0 * num(({ const Value t101803[] = {s2_48056, Value(e_48057)}; call(G.hash_29, undefined, t101803, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t101805[] = {s2_48056, Value(e_48057), Value(1.0)}; call(G.hash_29, undefined, t101805, uint32_t(3)); }))))), (less(({ const Value t101806[] = {s2_48056, Value(e_48057), Value(2.0)}; call(G.hash_29, undefined, t101806, uint32_t(3)); }), Value(0.7), 0) ? TX(72) : TX(6320)), Value(e_48057)}; invoke(t101801, NM(229), SITE(66275), t101802, uint32_t(5)); }); });
} }
return undefined;
}
// lanterns 16336
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value K_48702 = c[0]; Value q2_48703 = c[1]; Value T4_48704 = c[2]; 
Value doy_48705 = ({ const Value t103355[] = {K_48702}; call(G.doyOf_284, undefined, t103355, uint32_t(1)); }); bool nov_48706 = (less(doy_48705, Value(304.0), 1) && less(doy_48705, Value(322.0), 0)); Value g_48707 = ({ const Value t103356[] = {K_48702, Value(60.0), Value(0.8), Value((num(({ const Value t103357 = T4_48704; ({ const Value t103358[] = {Value(1.0)}; invoke(t103357, NM(108), SITE(67303), t103358, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t103356, uint32_t(4)); });
if ((!nov_48706 && !truthy(({ const Value t103359[] = {K_48702}; call(G.out_522, undefined, t103359, uint32_t(1)); })))) {
return undefined;
}
if ((nov_48706 && less(get(get(K_48702, NM(154), SITE(67304)), NM(328), SITE(67305)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_48708 = f92(K_48702, ({ Obj* t103360 = object(3); copyInto(t103360, T4_48704); t103360->put(NM(0), element(({ const Value t103361 = T4_48704; ({ const Value t103362[] = {({ Value t103363 = get(q2_48703, NM(64), SITE(67306)); add(t103363, get(g_48707, NM(0), SITE(67307))); })}; invoke(t103361, NM(6), SITE(67308), t103362, uint32_t(1)); }); }), 0.0)); t103360->put(NM(33), element(({ const Value t103364 = T4_48704; ({ const Value t103365[] = {({ Value t103366 = get(q2_48703, NM(64), SITE(67309)); add(t103366, get(g_48707, NM(0), SITE(67310))); })}; invoke(t103364, NM(6), SITE(67311), t103365, uint32_t(1)); }); }), 1.0)); Value{t103360}; }), undefined);
{ double e_48709 = 0.0;
for (; (e_48709 < 8.0); (e_48709 = (e_48709 + 1.0))) {
{
double a2_48710 = (({ double t103368 = (-num(get(g_48707, NM(96), SITE(67312)))); (t103368 * e_48709); }) * 1.05);
(void)({ const Value t103369 = K_48702; ({ const Value t103370[] = {add(({ Value t103371 = get(q2_48703, NM(64), SITE(67313)); add(t103371, get(g_48707, NM(0), SITE(67314))); }), Value(a2_48710)), get(q2_48703, NM(88), SITE(67315)), ((Jmod(e_48709, 4.0) == 0.0) ? ({ Obj* t103372 = object(3); copyInto(t103372, ({ const Value t103373 = K_48702; ({ const Value t103374[] = {({ Value t103375 = get(q2_48703, NM(92), SITE(67316)); add(t103375, Value(e_48709)); })}; invoke(t103373, NM(330), SITE(67317), t103374, uint32_t(1)); }); })); t103372->put(NM(93), Value(({ double t103376 = (num(get(g_48707, NM(1181), SITE(67318))) * 4.4); (t103376 + e_48709); }))); t103372->put(NM(96), get(g_48707, NM(96), SITE(67319))); Value{t103372}; }) : ({ const Value t103377[] = {K_48702, ({ Value t103378 = get(q2_48703, NM(92), SITE(67320)); add(t103378, Value(e_48709)); }), made(SHAPE(1263), {Value(({ double t103379 = (num(get(g_48707, NM(1181), SITE(67321))) * 6.0); (t103379 + e_48709); })), get(g_48707, NM(96), SITE(67322)), (nov_48706 ? ({ 0.0; undefined; }) : TX(62)), ({ Value t103380 = listed({TX(6284), TX(952), TX(6337)}); element(t103380, Jmod(e_48709, 3.0)); }), Value((nov_48706 ? 3.0 : 1.0)), ({ Value t103381 = listed({TX(6366), TX(231), TX(6367)}); element(t103381, Jmod(e_48709, 3.0)); })})}; call(G.kids_285, undefined, t103377, uint32_t(3)); }))}; invoke(t103369, NM(107), SITE(67323), t103370, uint32_t(3)); }); });
if (truthy(({ const bool t103382 = nov_48706; !t103382 ? Value(t103382) : Value(Jmod(e_48709, 4.0)); }))) {
{
double lx2_48711 = (a2_48710 + (num(get(g_48707, NM(96), SITE(67324))) * 0.5));
(void)({ const Value t103383 = P14_48708; ({ const Value t103384[] = {listed({listed({listed({Value((lx2_48711 - (num(get(g_48707, NM(96), SITE(67325))) * 0.2))), Value(0.9)}), listed({Value(lx2_48711), Value(1.25)}), listed({Value(lx2_48711), Value(1.0)})})}), get(P14_48708, NM(205), SITE(67326)), Value(0.7)}; invoke(t103383, NM(213), SITE(67327), t103384, uint32_t(3)); }); });
{
Value q1_48712 = ({ Value t103385 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t103385, Jmod(e_48709, 3.0)); }); Value on13_48713 = ({ const Value t103386 = get(K_48702, NM(154), SITE(67328)); ({ const Value t103387[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t103386, NM(81), SITE(67329), t103387, uint32_t(4)); }); });
(void)({ const Value t103388 = P14_48708; ({ const Value t103389[] = {Value(lx2_48711), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t103388, NM(227), SITE(67330), t103389, uint32_t(6)); }); });
(void)({ const Value t103390 = P14_48708; ({ const Value t103391[] = {Value(lx2_48711), Value(0.85), Value(0.17), (less(on13_48713, Value(0.02), 1) ? ({ const Value t103392 = K_48702; ({ const Value t103393[] = {({ const Value t103394 = K_48702; ({ const Value t103395[] = {({ const Value t103396 = get(K_48702, NM(154), SITE(67331)); ({ const Value t103397[] = {q1_48712}; invoke(t103396, NM(237), SITE(67332), t103397, uint32_t(1)); }); }), ({ const Value t103398 = K_48702; ({ const Value t103399[] = {q1_48712, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t103398, NM(199), SITE(67333), t103399, uint32_t(3)); }); }), on13_48713}; invoke(t103394, NM(199), SITE(67334), t103395, uint32_t(3)); }); })}; invoke(t103392, NM(198), SITE(67335), t103393, uint32_t(1)); }); }) : q1_48712), Value(false)}; invoke(t103390, NM(215), SITE(67336), t103391, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// rnd 18670
Value w7274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t103863 = get(self, NM(811), SITE(67570)); invoke(t103863, NM(1251), SITE(67571), nullptr, uint32_t(0)); });
}
// jump 20770
Value w7471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49974 = c[0]; Value v_49975 = c[1]; Value N8_49976 = c[2]; Value t_49977 = c[3]; Value me_49978 = c[4]; Value rel_49979 = c[5]; 
Value T4_49980 = get(self, NM(811), SITE(70328));
if (({ Value t106485 = get(o_49974, NM(2672), SITE(70329)); less(t106485, get(T4_49980, NM(105), SITE(70330)), 1); })) {
return undefined;
}
Value nerve_49981 = ({ Value t106488 = ({ const Value t106486 = self; ({ const Value t106487[] = {o_49974}; invoke(t106486, NM(2671), SITE(70331), t106487, uint32_t(1)); }); }); add(t106488, Value((less(get(o_49974, NM(11), SITE(70332)), Value(7.0), 1) ? G.SOONER_682 : 0.0))); }); double g_49982 = Jmax(0.0, ({ double t106491 = ({ Value t106489 = get(o_49974, NM(64), SITE(70333)); (num(t106489) - num(get(T4_49980, NM(64), SITE(70334)))); }); (t106491 - (num(({ Value t106490 = get(o_49974, NM(11), SITE(70335)); add(t106490, get(T4_49980, NM(11), SITE(70336))); })) / 2.0)); })); double W8_49983 = Jmin(9.0, num(add(add(t_49977, Value((num(add(({ Value t106492 = get(o_49974, NM(11), SITE(70337)); add(t106492, get(T4_49980, NM(11), SITE(70338))); }), Value(6.0))) / Jmax(2.0, num(rel_49979))))), Value(1.0)))); double lazy_49984 = ((equal(N8_49976, Value(1.0)) && !truthy(({ const Value t106493 = self; ({ const Value t106494[] = {({ Value t106495 = get(T4_49980, NM(64), SITE(70339)); add(t106495, Value((num(v_49975) * 1.5))); })}; invoke(t106493, NM(59), SITE(70340), t106494, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_49979, Value(5.0), 0) && less(t_49977, add(Value(0.8), nerve_49981), 0)) && ({ Value t106496 = get(o_49974, NM(739), SITE(70341)); equal(t106496, ({ 0.0; undefined; })); }))) {
(void)({ const bool t106498 = less(({ const Value t106497 = T4_49980; invoke(t106497, NM(1251), SITE(70342), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_49974, NM(739), Value(t106498), SITE(70343)); t106498; });
}
if (truthy(({ const Value t106505 = ({ const Value t106500 = ({ const bool t106499 = less(rel_49979, Value(5.0), 0); !t106499 ? Value(t106499) : get(o_49974, NM(739), SITE(70344)); }); !truthy(t106500) ? t106500 : Value(less(t_49977, add(Value(0.8), nerve_49981), 0)); }); !truthy(t106505) ? t106505 : Value(less(get(({ const Value t106501 = T4_49980; ({ const Value t106502[] = {o_49974, get(o_49974, NM(6), SITE(70345)), ({ const Value t106504 = self; Value t106503 = get(t106504, NM(108), SITE(70346)); if (!truthy(t106503)) { t106503 = Value(object()); set(t106504, NM(108), t106503, SITE(70347)); } t106503; })}; invoke(t106501, NM(70), SITE(70348), t106502, uint32_t(3)); }); }), NM(336), SITE(70349)), Value(26.0), 1)); }))) {
{
(void)({ const Value t106506 = add(get(T4_49980, NM(105), SITE(70350)), Value(2.4)); set(o_49974, NM(2672), t106506, SITE(70351)); t106506; });
(void)({ const double t106507 = 2.4; set(o_49974, NM(2664), Value(t106507), SITE(70352)); t106507; });
({ const Value t106508 = get(self, NM(2224), SITE(70353)); const Value t106510 = get(t106508, NM(2664), SITE(70354)); const double t106511 = (num(t106510) + 1.0); set(t106508, NM(2664), Value(t106511), SITE(70355)); t106511; });
(void)({ const Value t106512 = self; ({ const Value t106513[] = {o_49974, Value(G.DOUBLE_628), TX(6414)}; invoke(t106512, NM(2061), SITE(70356), t106513, uint32_t(3)); }); });
return undefined;
}
}
Value r_49985 = ({ const Value t106514 = self; ({ const Value t106515[] = {o_49974, t_49977, me_49978, Value(W8_49983)}; invoke(t106514, NM(1181), SITE(70357), t106515, uint32_t(4)); }); });
if (truthy(r_49985)) {
{
if (((({ Value t106516 = get(r_49985, NM(2660), SITE(70358)); less(t106516, add(nerve_49981, Value(lazy_49984)), 1); }) && (g_49982 > 1.6)) || less(get(r_49985, NM(837), SITE(70359)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t106517 = add(get(T4_49980, NM(105), SITE(70360)), Value(1.6)); set(o_49974, NM(2672), t106517, SITE(70361)); t106517; });
Value why_49986 = (truthy(get(r_49985, NM(835), SITE(70367))) ? TX(6417) : (truthy(get(r_49985, NM(2661), SITE(70366))) ? TX(2674) : (truthy(({ const Value t106518[] = {get(r_49985, NM(88), SITE(70362)), ({ const Value t106519 = get(T4_49980, NM(30), SITE(70363)); ({ const Value t106520[] = {get(o_49974, NM(64), SITE(70364))}; invoke(t106519, NM(98), SITE(70365), t106520, uint32_t(1)); }); })}; call(G.S__685, undefined, t106518, uint32_t(2)); })) ? TX(2126) : TX(941))));
(void)({ const Value t106521 = self; ({ const Value t106522[] = {o_49974, r_49985, t_49977, why_49986, Value((equal(why_49986, TX(941)) ? (less(({ const Value t106523 = T4_49980; invoke(t106523, NM(1251), SITE(70368), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_626 : G.DOUBLE_628) : G.LONG_627))}; invoke(t106521, NM(2674), SITE(70369), t106522, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_49977, add(Value(1.35), ({ const Value t106524 = self; ({ const Value t106525[] = {o_49974}; invoke(t106524, NM(2671), SITE(70370), t106525, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t106526 = add(get(T4_49980, NM(105), SITE(70371)), Value(2.4)); set(o_49974, NM(2672), t106526, SITE(70372)); t106526; });
if (((((!truthy(get(T4_49980, NM(915), SITE(70373))) && less(rel_49979, Value(5.0), 1)) && (std::fabs(({ Value t106529 = get(o_49974, NM(6), SITE(70374)); (num(t106529) - num(({ const Value t106527 = self; ({ const Value t106528[] = {get(self, NM(498), SITE(70375))}; invoke(t106527, NM(33), SITE(70376), t106528, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_49974, NM(6), SITE(70377)), Value(0.5), 0)) && less(get(T4_49980, NM(906), SITE(70378)), Value(0.6), 0))) {
return ({ const Value t106530 = self; ({ const Value t106531[] = {o_49974, rel_49979, Value(g_49982)}; invoke(t106530, NM(1361), SITE(70379), t106531, uint32_t(3)); }); });
}
(void)({ const double t106532 = 2.6; set(o_49974, NM(2664), Value(t106532), SITE(70380)); t106532; });
({ const Value t106533 = get(self, NM(2224), SITE(70381)); const Value t106535 = get(t106533, NM(2664), SITE(70382)); const double t106536 = (num(t106535) + 1.0); set(t106533, NM(2664), Value(t106536), SITE(70383)); t106536; });
(void)({ const Value t106537 = self; ({ const Value t106538[] = {o_49974, Value(G.LONG_627), TX(6414)}; invoke(t106537, NM(2061), SITE(70384), t106538, uint32_t(3)); }); });
return undefined;
}
// constructor 20978
Value w7478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50060 = c[0]; 
(void)({ const Value t106812 = w_50060; set(self, NM(30), t106812, SITE(70681)); t106812; });
(void)({ const Value t106813 = f460(get(w_50060, NM(63), SITE(70682))); set(self, NM(811), t106813, SITE(70683)); t106813; });
(void)({ const Value t106815 = ({ const Value t106814[] = {w_50060}; construct(G.Way_645, t106814, uint32_t(1)); }); set(self, NM(1181), t106815, SITE(70684)); t106815; });
(void)({ const Value t106816 = Value(array()); set(self, NM(168), t106816, SITE(70685)); t106816; });
(void)({ const Value t106817 = null; set(self, NM(105), t106817, SITE(70686)); t106817; });
(void)({ const double t106818 = 0.0; set(self, NM(64), Value(t106818), SITE(70687)); t106818; });
(void)({ const double t106819 = 0.0; set(self, NM(150), Value(t106819), SITE(70688)); t106819; });
(void)({ const double t106820 = 0.0; set(self, NM(906), Value(t106820), SITE(70689)); t106820; });
(void)({ const double t106821 = 0.0; set(self, NM(1442), Value(t106821), SITE(70690)); t106821; });
(void)({ const double t106822 = 99.0; set(self, NM(2413), Value(t106822), SITE(70691)); t106822; });
(void)({ const double t106823 = 0.0; set(self, NM(97), Value(t106823), SITE(70692)); t106823; });
(void)({ const Value t106824 = Value(array()); set(self, NM(1320), t106824, SITE(70693)); t106824; });
(void)({ const Value t106825 = Value(array()); set(self, NM(183), t106825, SITE(70694)); t106825; });
(void)({ const double t106826 = 0.0; set(self, NM(1097), Value(t106826), SITE(70695)); t106826; });
(void)({ const double t106827 = 4.6; set(self, NM(11), Value(t106827), SITE(70696)); t106827; });
(void)({ const bool t106829 = ({ const bool t106828 = false; set(self, NM(2077), Value(t106828), SITE(70697)); t106828; }); set(self, NM(2593), Value(t106829), SITE(70698)); t106829; });
(void)({ const double t106830 = 0.0; set(self, NM(407), Value(t106830), SITE(70699)); t106830; });
(void)({ const double t106831 = 0.0; set(self, NM(1810), Value(t106831), SITE(70700)); t106831; });
(void)({ const bool t106832 = false; set(self, NM(37), Value(t106832), SITE(70701)); t106832; });
(void)({ const double t106833 = 260.0; set(self, NM(312), Value(t106833), SITE(70702)); t106833; });
(void)({ const double t106834 = 0.0; set(self, NM(208), Value(t106834), SITE(70703)); t106834; });
(void)({ const Value t106835 = Value(array()); set(self, NM(2631), t106835, SITE(70704)); t106835; });
(void)({ const Value t106837 = ({ const Value t106836[] = {self}; construct(G.Honking_632, t106836, uint32_t(1)); }); set(self, NM(1317), t106837, SITE(70705)); t106837; });
(void)({ const Value t106839 = ({ const Value t106838[] = {self}; construct(G.Fast_650, t106838, uint32_t(1)); }); set(self, NM(504), t106839, SITE(70706)); t106839; });
(void)({ const Value t106841 = ({ const Value t106840[] = {self}; construct(G.Close_656, t106840, uint32_t(1)); }); set(self, NM(814), t106841, SITE(70707)); t106841; });
(void)({ const Value t106843 = ({ const Value t106842[] = {self}; construct(G.Known_661, t106842, uint32_t(1)); }); set(self, NM(1824), t106843, SITE(70708)); t106843; });
(void)({ const Value t106845 = ({ const Value t106844[] = {self}; construct(G.Lights_657, t106844, uint32_t(1)); }); set(self, NM(26), t106845, SITE(70709)); t106845; });
(void)({ const Value t106846 = G.nearOf_42; set(self, NM(2636), t106846, SITE(70710)); t106846; });
(void)({ const Value t106847 = G.farOf_43; set(self, NM(2637), t106847, SITE(70711)); t106847; });
(void)({ const double t106848 = 0.0; set(self, NM(1441), Value(t106848), SITE(70712)); t106848; });
(void)({ const double t106849 = 0.0; set(self, NM(2659), Value(t106849), SITE(70713)); t106849; });
(void)({ const bool t106850 = false; set(self, NM(1704), Value(t106850), SITE(70714)); t106850; });
(void)({ const Value t106851 = Value(function(w7479, "", 0, {self}, 2)); set(self, NM(521), t106851, SITE(70715)); t106851; });
(void)({ const Value t106853 = ({ const Value t106852[] = {self}; construct(G.Hand_683, t106852, uint32_t(1)); }); set(self, NM(527), t106853, SITE(70716)); t106853; });
(void)({ const Value t106855 = ({ const Value t106854[] = {self}; construct(G.Solid_674, t106854, uint32_t(1)); }); set(self, NM(960), t106855, SITE(70717)); t106855; });
return self;
}
// fits 21101
Value w7496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50126 = c[0]; 
for (Walk t107052(get(self, NM(168), SITE(70911))); t107052.next();) { Value q2_50127 = t107052.now();
if ((((({ Value t107053 = get(q2_50127, NM(96), SITE(70912)); equal(t107053, get(o_50126, NM(96), SITE(70913))); }) && !truthy(get(q2_50127, NM(502), SITE(70914)))) && ((std::fabs(({ Value t107054 = get(q2_50127, NM(6), SITE(70915)); (num(t107054) - num(get(o_50126, NM(6), SITE(70916)))); })) < 0.7) || (std::fabs(({ Value t107056 = ({ const Value t107055 = get(q2_50127, NM(484), SITE(70917)); !t107055.none() ? t107055 : get(q2_50127, NM(6), SITE(70918)); }); (num(t107056) - num(get(o_50126, NM(6), SITE(70919)))); })) < 0.3))) && !truthy(({ const Value t107058 = get(q2_50127, NM(129), SITE(70920)); !truthy(t107058) ? t107058 : Value(({ Value t107057 = get(q2_50127, NM(129), SITE(70921)); equal(t107057, get(o_50126, NM(129), SITE(70922))); })); })))) {
{
double d_50128 = ({ double t107060 = ({ Value t107059 = get(q2_50127, NM(64), SITE(70923)); (num(t107059) - num(get(o_50126, NM(64), SITE(70924)))); }); (t107060 * num(get(o_50126, NM(96), SITE(70925)))); }); double g_50129 = (std::fabs(d_50128) - (num(({ Value t107061 = get(q2_50127, NM(11), SITE(70926)); add(t107061, get(o_50126, NM(11), SITE(70927))); })) / 2.0)); double dv2_50130 = ((d_50128 > 0.0) ? ({ Value t107062 = get(o_50126, NM(150), SITE(70928)); (num(t107062) - num(get(q2_50127, NM(150), SITE(70929)))); }) : ({ Value t107063 = get(q2_50127, NM(150), SITE(70930)); (num(t107063) - num(get(o_50126, NM(150), SITE(70931)))); }));
if ((g_50129 < ((9.0 + (0.5 * ({ Value t107064 = get(o_50126, NM(150), SITE(70932)); Jmin(num(t107064), num(get(q2_50127, NM(150), SITE(70933)))); }))) + ((dv2_50130 > 0.0) ? ((dv2_50130 * dv2_50130) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// cheer 22337
Value w7586(const Call& c) { Globals& G = *now_; (void)c;     Value t_50538 = c[0]; 
return made(SHAPE(1339), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t108346[] = {Value((num(t_50538) * 12.0))}; call(G.sin2_709, undefined, t108346, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t108347[] = {({ const Value t108348[] = {Value((num(t_50538) * 7.0))}; call(G.sin2_709, undefined, t108348, uint32_t(1)); })}; call(G.abs_711, undefined, t108347, uint32_t(1)); }))))});
}
// fill 22361
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value t_50554 = c[0]; 
return made(SHAPE(1345), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t108368[] = {Value((num(t_50554) * 0.5))}; call(G.sin2_709, undefined, t108368, uint32_t(1)); }))))});
}
// binoc 22367
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value t_50559 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t108375[] = {Value((num(t_50559) * 0.8))}; call(G.sin2_709, undefined, t108375, uint32_t(1)); })))))});
}
// into 26685
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value len_51123 = c[0]; Value t109386 = c[1]; if (t109386.undef()) t109386 = Value(3.0); Value shift_51124 = t109386; 
Value k_51125 = add(add(Value(Jround((num(len_51123) * 5.0))), TX(190)), shift_51124);
Value n3_51126 = ({ const Value t109387 = G.into__883; ({ const Value t109388[] = {k_51125}; invoke(t109387, NM(159), SITE(72986), t109388, uint32_t(1)); }); });
if (({ Value t109389 = n3_51126; equal(t109389, ({ 0.0; undefined; })); })) {
{
(void)(n3_51126 = Value(99.0));
double w_51127 = (less(len_51123, Value(5.4), 0) ? 1.8 : (less(len_51123, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_51128 = listed({made(SHAPE(1367), {({ const Value t109390[] = {Value(0.0), get(G.STOP_554, NM(835), SITE(72987)), Value(4.6), Value(1.9)}; call(G.box3_875, undefined, t109390, uint32_t(4)); })})});
{ double s2_51129 = (-4.0);
for (; (s2_51129 < 14.0); (void)(s2_51129 = (s2_51129 + 0.25))) {
{
Value rec_51130 = Value(array()); Value q2_51131 = ({ Value t109392 = made(SHAPE(1368), {Value(s2_51129), add(get(G.STOP_554, NM(835), SITE(72988)), shift_51124), Value(0.0), len_51123, Value(0.0), Value(w_51127)}); Value t109393 = get(G.STOP_554, NM(835), SITE(72989)); f714(t109392, t109393, Value(0.0), T4_51128, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_51130, undefined); });
if (({ Value t109394 = get(q2_51131, NM(840), SITE(72990)); !equal(t109394, ({ 0.0; undefined; })); })) {
{
(void)(n3_51126 = Value(({ double t109395 = (num(get(rec_51130, NM(65), SITE(72991))) - 2.3); (t109395 - (num(len_51123) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t109396 = G.into__883; ({ const Value t109397[] = {k_51125, n3_51126}; invoke(t109396, NM(162), SITE(72992), t109397, uint32_t(2)); }); });
}
}
return n3_51126;
}
// function 27025
Value w7826(const Call& c) { (void)c;   const Value busy3_51267 = c.fn->held_()[0]; const Value S37_51263 = c.fn->held_()[1]; const Value T4_51269 = c.fn->held_()[2];   
return ({ const Value t109834 = call(busy3_51267, undefined, nullptr, uint32_t(0)); truthy(t109834) ? t109834 : Value(less(get(S37_51263, NM(104), SITE(73405)), T4_51269, 1)); });
}
// function 27789
Value w7861(const Call& c) { (void)c;   const Value but_51400 = c.fn->held_()[0]; const Value lane3_51397 = c.fn->held_()[1];  Value g_51409 = c[0]; 
return Value(((!equal(g_51409, but_51400) && equal(get(g_51409, NM(498), SITE(73824)), lane3_51397)) && !truthy(get(g_51409, NM(910), SITE(73825)))));
}
// function 33193
Value w8019(const Call& c) { (void)c;   const Value S37_51914 = c.fn->held_()[0];  Value a2_51923 = c[0]; 
return ({ const Value t113066 = a2_51923; ({ const Value t113067[] = {({ const Value t113068 = S37_51914; ({ const Value t113069[] = {TX(781), TX(950), TX(807), TX(722)}; invoke(t113068, NM(901), SITE(75948), t113069, uint32_t(4)); }); }), Value(2.6)}; invoke(t113066, NM(904), SITE(75949), t113067, uint32_t(2)); }); });
}
// function 38508
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     const Value t117363 = listOf(c[0]); Value n3_53537 = element(t117363, 0.0); Value c2_53538 = element(t117363, 1.0); Value rim4_53539 = element(t117363, 2.0); Value brake_53540 = element(t117363, 3.0); Value more7_53541 = element(t117363, 4.0); 
return ({ Obj* t117364 = object(5); t117364->put(NM(97), n3_53537); t117364->put(NM(110), c2_53538); t117364->put(NM(192), ({ const Value t117365 = rim4_53539; truthy(t117365) ? t117365 : G.GREY2_1113; })); t117364->put(NM(515), ({ const Value t117366 = brake_53540; truthy(t117366) ? t117366 : TX(6586); })); copyInto(t117364, more7_53541); Value{t117364}; });
}
// draw 38632
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value x_53647 = c[0]; Value w_53648 = c[1]; Value h4_53649 = c[2]; Value r_53650 = c[3]; 
(void)({ const Value t117525 = TX(6632); set(x_53647, NM(49), t117525, SITE(79381)); t117525; });
(void)({ const Value t117526 = x_53647; ({ const Value t117527[] = {Value(0.0), Value(0.0), w_53648, h4_53649}; invoke(t117526, NM(243), SITE(79382), t117527, uint32_t(4)); }); });
(void)({ const Value t117528[] = {x_53647, w_53648, h4_53649, r_53650, listed({TX(6633), TX(6634), TX(6635)}), Value(46.0), Value(0.14)}; call(G.cloudy_1119, undefined, t117528, uint32_t(7)); });
{ double i_53651 = 0.0;
for (; (i_53651 < 300.0); (i_53651 = (i_53651 + 1.0))) {
{
(void)({ const Value t117531 = ({ Value t117530 = listed({TX(6636), TX(6637), TX(6638)}); element(t117530, Jmod(i_53651, 3.0)); }); set(x_53647, NM(49), t117531, SITE(79383)); t117531; });
(void)({ const double t117532 = 0.55; set(x_53647, NM(163), Value(t117532), SITE(79384)); t117532; });
(void)({ const Value t117533 = x_53647; invoke(t117533, NM(141), SITE(79385), nullptr, uint32_t(0)); });
(void)({ const Value t117534 = x_53647; ({ const Value t117535[] = {Value((num(call(r_53650, undefined, nullptr, uint32_t(0))) * num(w_53648))), Value((num(h4_53649) * (1.0 - Jpow(num(call(r_53650, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_53650, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t117534, NM(158), SITE(79386), t117535, uint32_t(5)); }); });
(void)({ const Value t117536 = x_53647; invoke(t117536, NM(143), SITE(79387), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t117537 = 1.0; set(x_53647, NM(163), Value(t117537), SITE(79388)); t117537; });
return undefined;
}
// starSide 43239
Value w8485(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_5822;
}
// lane 43440
Value w8573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53961 = c[0]; Value side7_53962 = c[1]; Value l_53963 = c[2]; 
Value q2_53964 = ({ const Value t118228 = get(self, NM(30), SITE(79773)); ({ const Value t118229[] = {s2_53961}; invoke(t118228, NM(98), SITE(79774), t118229, uint32_t(1)); }); });
return (less(l_53963, Value((num((less(side7_53962, Value(0.0), 1) ? get(q2_53964, NM(97), SITE(79775)) : get(q2_53964, NM(200), SITE(79776)))) - 0.98)), 1) ? null : Value((less(side7_53962, Value(0.0), 1) ? (G.LANE_32 * num(l_53963)) : ({ double t118232 = ({ Value t118231 = ({ const Value t118230[] = {q2_53964}; call(G.base_39, undefined, t118230, uint32_t(1)); }); (num(t118231) - G.OURS_33); }); (t118232 + (G.LANE_32 * num(l_53963))); }))));
}
// function 43571
Value w8607(const Call& c) { Globals& G = *now_; (void)c;   const double S03_54021 = num(c.fn->held_()[0]); const Value on13_54044 = c.fn->held_()[1]; const Value w_54019 = c.fn->held_()[2]; const Value near13_54030 = c.fn->held_()[3]; const Value far6_54031 = c.fn->held_()[4]; const Value area5_54027 = c.fn->held_()[5]; const Value free4_54029 = c.fn->held_()[6]; const Value N8_54022 = c.fn->held_()[7]; const bool fresh4_54039 = truthy(c.fn->held_()[8]); const Value D9_54041 = c.fn->held_()[9]; const Value out9_54018 = c.fn->held_()[10];  Value h4_54123 = c[0]; 
double l_54124 = (0.55 + (0.7 * num(({ const Value t118520[] = {Value(0.0)}; call(h4_54123, undefined, t118520, uint32_t(1)); })))); double X_54125 = (S03_54021 + ({ Value t118522 = ({ const Value t118521[] = {Value(1.0)}; call(h4_54123, undefined, t118521, uint32_t(1)); }); (num(t118522) * G.CELL7_1182); }));
if (!truthy(f8603(Value((X_54125 - 3.0)), Value(((X_54125 + l_54124) + 3.0)), free4_54029, N8_54022))) {
return undefined;
}
Value Q_54126 = ({ const Value t118523 = w_54019; ({ const Value t118524[] = {Value(X_54125)}; invoke(t118523, NM(98), SITE(79928), t118524, uint32_t(1)); }); }); bool all6_54127 = less(get(Q_54126, NM(485), SITE(79929)), Value(0.5), 0); double n3_54128 = f8594(Value(X_54125), w_54019); double e_54129 = (all6_54127 ? (less(({ const Value t118526[] = {Value(2.0)}; call(h4_54123, undefined, t118526, uint32_t(1)); }), Value(0.3), 0) ? ({ double t118525 = G.LANE_32; (t118525 * (num(get(Q_54126, NM(97), SITE(79930))) - 0.5)); }) : f8595(Value(X_54125), w_54019)) : ({ double t118527 = G.LANE_32; (t118527 * (num(get(Q_54126, NM(97), SITE(79931))) - 0.5)); })); double k_54130 = ((num(({ const Value t118528[] = {Value(3.0)}; call(h4_54123, undefined, t118528, uint32_t(1)); })) - 0.5) * 1.4); Value f3_54131 = f8602(({ const Value t118529[] = {Value(4.0)}; call(h4_54123, undefined, t118529, uint32_t(1)); }), fresh4_54039, D9_54041);
(void)({ Value t118530 = listed({listed({Value(X_54125), Value(n3_54128)}), listed({Value((X_54125 + l_54124)), Value(n3_54128)}), listed({Value(((X_54125 + l_54124) + k_54130)), Value(e_54129)}), listed({Value((X_54125 + k_54130)), Value(e_54129)})}); f8591(t118530, f3_54131, made(SHAPE(1466), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out9_54018); });
return undefined;
}
// get 45045
Value w8729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_55014 = c[0]; Value kind3_55015 = c[1]; Value cw_55016 = c[2]; Value ch2_55017 = c[3]; Value seed2_55018 = c[4]; Value p_55019 = c[5]; Value seen2_55020 = c[6]; Value light4_55021 = c[7]; Value order3_55022 = c[8]; 
Value make6_55023 = Value(function(w8730, "make6", 2, {kind3_55015, cw_55016, ch2_55017, seed2_55018, p_55019, self}, 2));
Value q2_55024 = ({ const Value t119879 = ({ const Value t119876 = get(self, NM(419), SITE(80234)); ({ const Value t119877[] = {key7_55014}; invoke(t119876, NM(159), SITE(80235), t119877, uint32_t(1)); }); }); truthy(t119879) ? t119879 : ({ const Value t119878[] = {key7_55014, Value(0.0)}; call(make6_55023, undefined, t119878, uint32_t(2)); }); });
bool other2_55025 = ((((num(get(q2_55024, NM(594), SITE(80236))) / num(cw_55016)) < 0.6) || ((num(get(q2_55024, NM(594), SITE(80237))) / num(cw_55016)) > 2.2)) || !!truthy(({ const Value t119881 = get(q2_55024, NM(584), SITE(80238)); !truthy(t119881) ? t119881 : Value(({ Value t119880 = get(get(q2_55024, NM(584), SITE(80239)), NM(1121), SITE(80240)); !equal(t119880, get(p_55019, NM(1121), SITE(80241))); })); })));
if ((other2_55025 && !truthy(get(q2_55024, NM(655), SITE(80242))))) {
{
(void)({ const Value t119882 = self; ({ const Value t119883[] = {key7_55014, q2_55024}; invoke(t119882, NM(895), SITE(80243), t119883, uint32_t(2)); }); });
(void)(q2_55024 = ({ const Value t119884[] = {key7_55014, Value(0.0)}; call(make6_55023, undefined, t119884, uint32_t(2)); }));
}
} else {
if (other2_55025) {
{
Value e_55029 = get(q2_55024, NM(474), SITE(80244));
if (truthy(({ const Value t119888 = e_55029; !truthy(t119888) ? t119888 : ({ const bool t119887 = (!equal(get(e_55029, NM(594), SITE(80245)), cw_55016) && (((num(get(e_55029, NM(594), SITE(80246))) / num(cw_55016)) < 0.6) || ((num(get(e_55029, NM(594), SITE(80247))) / num(cw_55016)) > 2.2))); t119887 ? Value(t119887) : ({ const Value t119886 = get(e_55029, NM(584), SITE(80248)); !truthy(t119886) ? t119886 : Value(({ Value t119885 = get(get(e_55029, NM(584), SITE(80249)), NM(1121), SITE(80250)); !equal(t119885, get(p_55019, NM(1121), SITE(80251))); })); }); }); }))) {
{
(void)({ const Value t119889 = self; ({ const Value t119890[] = {get(e_55029, NM(179), SITE(80252)), e_55029}; invoke(t119889, NM(895), SITE(80253), t119890, uint32_t(2)); }); });
(void)({ const Value t119891 = null; set(q2_55024, NM(474), t119891, SITE(80254)); t119891; });
}
}
Value m3_55030 = ({ const Value t119893 = q2_55024; Value t119892 = get(t119893, NM(474), SITE(80255)); if (!truthy(t119892)) { t119892 = ({ const Value t119894[] = {add(TX(1735), key7_55014), get(q2_55024, NM(2454), SITE(80257))}; call(make6_55023, undefined, t119894, uint32_t(2)); }); set(t119893, NM(474), t119892, SITE(80256)); } t119892; });
if (truthy(({ const Value t119895 = self; ({ const Value t119896[] = {m3_55030, seen2_55020, light4_55021, Value(0.4)}; invoke(t119895, NM(497), SITE(80258), t119896, uint32_t(4)); }); }))) {
{
(void)({ const Value t119897 = get(self, NM(419), SITE(80259)); ({ const Value t119898[] = {get(m3_55030, NM(179), SITE(80260))}; invoke(t119897, NM(476), SITE(80261), t119898, uint32_t(1)); }); });
(void)({ const Value t119899 = key7_55014; set(m3_55030, NM(179), t119899, SITE(80262)); t119899; });
(void)({ const Value t119900 = get(self, NM(419), SITE(80263)); ({ const Value t119901[] = {key7_55014, m3_55030}; invoke(t119900, NM(162), SITE(80264), t119901, uint32_t(2)); }); });
(void)({ const Value t119902 = null; set(q2_55024, NM(474), t119902, SITE(80265)); t119902; });
if (truthy(get(q2_55024, NM(1187), SITE(80266)))) {
{
(void)({ const Value t119903 = self; ({ const Value t119904[] = {get(q2_55024, NM(1187), SITE(80267))}; invoke(t119903, NM(450), SITE(80268), t119904, uint32_t(1)); }); });
(void)({ const Value t119905 = null; set(q2_55024, NM(1187), t119905, SITE(80269)); t119905; });
}
}
(void)({ const Value t119906 = q2_55024; set(m3_55030, NM(1187), t119906, SITE(80270)); t119906; });
(void)(q2_55024 = m3_55030);
}
}
}
} else {
if (truthy(get(q2_55024, NM(474), SITE(80271)))) {
{
(void)({ const Value t119907 = self; ({ const Value t119908[] = {get(get(q2_55024, NM(474), SITE(80272)), NM(179), SITE(80273)), get(q2_55024, NM(474), SITE(80274))}; invoke(t119907, NM(895), SITE(80275), t119908, uint32_t(2)); }); });
(void)({ const Value t119909 = null; set(q2_55024, NM(474), t119909, SITE(80276)); t119909; });
}
}
}
}
return ({ const Value t119910 = self; ({ const Value t119911[] = {q2_55024, seen2_55020, light4_55021, order3_55022}; invoke(t119910, NM(497), SITE(80277), t119911, uint32_t(4)); }); });
}
// road 47394
Value w8883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55914 = c[0]; Value R3_55915 = c[1]; 
const Value t122793 = K_55914; needObject(t122793); Value c2_55916 = get(t122793, NM(110), SITE(82842)); Value box10_55917 = get(t122793, NM(212), SITE(82843)); Value right_55918 = get(t122793, NM(272), SITE(82844)); Value css11_55919 = get(t122793, NM(198), SITE(82845)); Value mixc14_55920 = get(t122793, NM(199), SITE(82846)); Value L3_55921 = get(t122793, NM(154), SITE(82847)); Value here3_55922 = get(t122793, NM(102), SITE(82848)); Value PX_55923 = get(t122793, NM(268), SITE(82849)); Value PY_55924 = get(t122793, NM(269), SITE(82850)); Value world_55925 = get(t122793, NM(101), SITE(82851)); Value WHITE30_55926 = get(t122793, NM(1005), SITE(82852)); Value smear_55927 = get(t122793, NM(349), SITE(82853)); Value W8_55928 = get(self, NM(749), SITE(82854)); Value g_55929 = get(W8_55928, NM(342), SITE(82855));
if (truthy(get(here3_55922, NM(432), SITE(82856)))) {
return undefined;
}
Value wet6_55930 = get(here3_55922, NM(468), SITE(82857)); Value sky2_55931 = ({ const Value t122794[] = {get(L3_55921, NM(246), SITE(82858)), WHITE30_55926, Value((0.18 * num(get(L3_55921, NM(231), SITE(82859)))))}; call(mixc14_55920, undefined, t122794, uint32_t(3)); }); Value hh_55932 = ({ const Value t122795[] = {get(here3_55922, NM(344), SITE(82860)), get(R3_55915, NM(1452), SITE(82861))}; call(PY_55924, undefined, t122795, uint32_t(2)); }); Value hn_55933 = ({ const Value t122796[] = {get(here3_55922, NM(344), SITE(82862)), Value(28.1)}; call(PY_55924, undefined, t122796, uint32_t(2)); });
(void)({ const Value t122797 = TX(657); set(c2_55916, NM(139), t122797, SITE(82863)); t122797; });

if (less(wet6_55930, Value(0.05), 1)) {
{
Value d_55942 = ({ const Value t122798 = c2_55916; ({ const Value t122799[] = {Value(0.0), Value((num(hh_55932) - 3.0)), Value(0.0), add(hn_55933, Value(3.0))}; invoke(t122798, NM(233), SITE(82864), t122799, uint32_t(4)); }); });
double mud_55943 = (1.0 - ({ double t122802 = (0.85 * num(({ const Value t122800 = get(R3_55915, NM(13), SITE(82865)); ({ const Value t122801[] = {Value(function(w8888, "", 2, {}, 2)), Value(0.0)}; invoke(t122800, NM(478), SITE(82866), t122801, uint32_t(2)); }); }))); (t122802 / num(lengthOf(get(R3_55915, NM(13), SITE(82867)), SITE(82868)))); }));
(void)({ const Value t122803 = d_55942; ({ const Value t122804[] = {Value(0.0), ({ const Value t122805[] = {sky2_55931, Value(((0.34 * num(wet6_55930)) * mud_55943))}; call(css11_55919, undefined, t122805, uint32_t(2)); })}; invoke(t122803, NM(234), SITE(82869), t122804, uint32_t(2)); }); });
(void)({ const Value t122806 = d_55942; ({ const Value t122807[] = {Value(1.0), ({ const Value t122808[] = {({ const Value t122809[] = {get(L3_55921, NM(38), SITE(82870)), get(L3_55921, NM(63), SITE(82871)), Value(0.5)}; call(mixc14_55920, undefined, t122809, uint32_t(3)); }), Value(((0.34 * num(wet6_55930)) * mud_55943))}; call(css11_55919, undefined, t122808, uint32_t(2)); })}; invoke(t122806, NM(234), SITE(82872), t122807, uint32_t(2)); }); });
(void)({ Value t122810 = get(R3_55915, NM(1370), SITE(82873)); f8887(t122810, get(R3_55915, NM(1371), SITE(82874)), c2_55916, R3_55915); });
(void)({ const Value t122811 = d_55942; set(c2_55916, NM(49), t122811, SITE(82875)); t122811; });
(void)({ const Value t122812 = c2_55916; invoke(t122812, NM(143), SITE(82876), nullptr, uint32_t(0)); });
double line8_55944 = ((less(get(here3_55922, NM(83), SITE(82879)), Value(0.04), 0) && less(get(here3_55922, NM(2782), SITE(82880)), Value(0.1), 0)) ? ({ Value t122815 = ({ const Value t122813[] = {Value((0.24 - num(get(g_55929, NM(489), SITE(82877))))), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t122813, uint32_t(3)); }); (num(t122815) * num(({ const Value t122814[] = {get(g_55929, NM(489), SITE(82878)), Value(0.002), Value(0.05)}; call(G.ease_28, undefined, t122814, uint32_t(3)); }))); }) : 0.0);
if (((line8_55944 > 0.03) && less(smear_55927, Value(9.0), 0))) {
{
(void)({ const Value t122818 = ({ const Value t122816[] = {({ const Value t122817[] = {get(R3_55915, NM(1287), SITE(82881)), WHITE30_55926, Value(0.08)}; call(mixc14_55920, undefined, t122817, uint32_t(3)); }), Value((0.7 * line8_55944))}; call(css11_55919, undefined, t122816, uint32_t(2)); }); set(c2_55916, NM(49), t122818, SITE(82882)); t122818; });
for (Walk t122819(({ const Value t122820 = R3_55915; invoke(t122820, NM(1474), SITE(82883), nullptr, uint32_t(0)); })); t122819.next();) { Value z_55947 = t122819.now();
{
(void)f8884(z_55947, 0.3, c2_55916, R3_55915);
(void)({ const Value t122821 = c2_55916; invoke(t122821, NM(143), SITE(82884), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_55929, NM(2765), SITE(82885)), Value(0.05), 1) || less(get(here3_55922, NM(2762), SITE(82886)), Value(0.03), 1))) {
{
(void)({ Value t122822 = get(R3_55915, NM(1370), SITE(82887)); f8887(t122822, get(R3_55915, NM(1371), SITE(82888)), c2_55916, R3_55915); });
(void)({ const Value t122826 = ({ const Value t122823[] = {({ const Value t122824[] = {get(L3_55921, NM(246), SITE(82889)), WHITE30_55926, Value(0.5)}; call(mixc14_55920, undefined, t122824, uint32_t(3)); }), Value(({ double t122825 = (0.16 * num(get(g_55929, NM(2765), SITE(82890)))); (t122825 + (0.22 * num(get(here3_55922, NM(2762), SITE(82891))))); }))}; call(css11_55919, undefined, t122823, uint32_t(2)); }); set(c2_55916, NM(49), t122826, SITE(82892)); t122826; });
(void)({ const Value t122827 = c2_55916; invoke(t122827, NM(143), SITE(82893), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_55922, NM(2782), SITE(82894)), Value(0.02), 1)) {
{
Value q2_55948 = ({ const Value t122828[] = {get(here3_55922, NM(2782), SITE(82895)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t122828, uint32_t(3)); }); Value snow2_55949 = ({ const Value t122829[] = {get(L3_55921, NM(63), SITE(82896)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t122830 = (0.22 + (0.16 * num(get(L3_55921, NM(299), SITE(82897))))); (t122830 + (0.62 * num(get(L3_55921, NM(231), SITE(82898))))); }))}; call(mixc14_55920, undefined, t122829, uint32_t(3)); });
(void)({ Value t122831 = get(R3_55915, NM(1370), SITE(82899)); f8887(t122831, get(R3_55915, NM(1371), SITE(82900)), c2_55916, R3_55915); });
(void)({ const Value t122833 = ({ const Value t122832[] = {snow2_55949, Value((0.9 * num(q2_55948)))}; call(css11_55919, undefined, t122832, uint32_t(2)); }); set(c2_55916, NM(49), t122833, SITE(82901)); t122833; });
(void)({ const Value t122834 = c2_55916; invoke(t122834, NM(143), SITE(82902), nullptr, uint32_t(0)); });
Value slush_55950 = ({ const Value t122835[] = {snow2_55949, get(R3_55915, NM(1287), SITE(82903)), Value((0.95 - (0.25 * num(({ const Value t122836[] = {get(here3_55922, NM(2782), SITE(82904)), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t122836, uint32_t(3)); })))))}; call(mixc14_55920, undefined, t122835, uint32_t(3)); });
(void)({ const Value t122839 = ({ const Value t122837[] = {slush_55950, Value((0.9 * (1.0 - (0.35 * num(({ const Value t122838[] = {get(here3_55922, NM(2782), SITE(82905)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t122838, uint32_t(3)); }))))))}; call(css11_55919, undefined, t122837, uint32_t(2)); }); set(c2_55916, NM(49), t122839, SITE(82906)); t122839; });
for (Walk t122840(({ const Value t122841 = R3_55915; invoke(t122841, NM(1474), SITE(82907), nullptr, uint32_t(0)); })); t122840.next();) { Value z_55951 = t122840.now();
{
(void)f8884(z_55951, 0.24, c2_55916, R3_55915);
(void)({ const Value t122842 = c2_55916; invoke(t122842, NM(143), SITE(82908), nullptr, uint32_t(0)); });
}
}
{
Value grit_55952 = ({ const Value t122843[] = {snow2_55949, ({ const Value t122844 = L3_55921; ({ const Value t122845[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t122844, NM(237), SITE(82909), t122845, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_55920, undefined, t122843, uint32_t(3)); }); Value n3_55953 = get(R3_55915, NM(1284), SITE(82910)); Value dX_55954 = get(R3_55915, NM(1281), SITE(82911));
(void)({ const Value t122847 = ({ const Value t122846[] = {grit_55952, Value((0.34 * num(q2_55948)))}; call(css11_55919, undefined, t122846, uint32_t(2)); }); set(c2_55916, NM(49), t122847, SITE(82912)); t122847; });
(void)({ Value t122848 = Value(function(w8890, "", 1, {R3_55915}, 2)); Value t122849 = Value(function(w8891, "", 1, {R3_55915}, 2)); f8889(t122848, t122849, G.sanded_1204, c2_55916, K_55914, dX_55954, n3_55953, PX_55923, PY_55924, world_55925); });
(void)({ const Value t122851 = ({ const Value t122850[] = {grit_55952, Value((0.42 * num(q2_55948)))}; call(css11_55919, undefined, t122850, uint32_t(2)); }); set(c2_55916, NM(49), t122851, SITE(82913)); t122851; });
Value some2_55956 = Value(function(w8892, "some2", 1, {world_55925}, 2));
(void)({ Value t122852 = Value(function(w8893, "", 1, {R3_55915}, 2)); f8889(t122852, Value(function(w8894, "", 1, {R3_55915}, 2)), some2_55956, c2_55916, K_55914, dX_55954, n3_55953, PX_55923, PY_55924, world_55925); });
(void)({ Value t122853 = Value(function(w8895, "", 1, {R3_55915}, 2)); f8889(t122853, Value(function(w8896, "", 1, {R3_55915}, 2)), some2_55956, c2_55916, K_55914, dX_55954, n3_55953, PX_55923, PY_55924, world_55925); });
}
(void)({ const Value t122856 = ({ const Value t122854[] = {({ const Value t122855[] = {snow2_55949, get(L3_55921, NM(38), SITE(82914)), Value(0.25)}; call(mixc14_55920, undefined, t122855, uint32_t(3)); }), Value((0.5 * num(q2_55948)))}; call(css11_55919, undefined, t122854, uint32_t(2)); }); set(c2_55916, NM(49), t122856, SITE(82915)); t122856; });
(void)({ const Value t122857 = c2_55916; invoke(t122857, NM(141), SITE(82916), nullptr, uint32_t(0)); });
for (Walk t122858(({ Arr* t122860 = array(2); spread(t122860, (truthy(get(K_55914, NM(393), SITE(82917))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t122860->push(listed({Value(28.4), Value(0.16)})); Value{t122860}; })); t122858.next();) { const Value t122859 = listOf(t122858.now()); Value z_55974 = element(t122859, 0.0); Value up6_55975 = element(t122859, 1.0);
{
double m3_55976 = ({ Value t122861 = get(K_55914, NM(166), SITE(82918)); (num(t122861) / num(add(z_55974, get(K_55914, NM(257), SITE(82919))))); });
{ double X_55977 = (std::floor((num(get(K_55914, NM(99), SITE(82920))) / 2.6)) * 2.6);
for (; ({ double t122863 = X_55977; less(Value(t122863), get(K_55914, NM(100), SITE(82921)), 0); }); (void)(X_55977 = (X_55977 + 2.6))) {
{
Value h4_55978 = ({ const Value t122864[] = {get(world_55925, NM(86), SITE(82922)), Value((2110.0 + double(i32(num(z_55974)) | i32(0.0)))), Value(Jround((X_55977 / 2.6)))}; call(G.hash_29, undefined, t122864, uint32_t(3)); });
(void)({ const Value t122865 = c2_55916; ({ const Value t122866[] = {({ const Value t122867[] = {Value(({ double t122869 = X_55977; (t122869 + (2.6 * num(({ const Value t122868[] = {get(world_55925, NM(86), SITE(82923)), Value((2112.0 + double(i32(num(z_55974)) | i32(0.0)))), Value(Jround((X_55977 / 2.6)))}; call(G.hash_29, undefined, t122868, uint32_t(3)); })))); })), z_55974}; call(PX_55923, undefined, t122867, uint32_t(2)); }), ({ const Value t122870[] = {({ Value t122873 = ({ const Value t122871 = world_55925; ({ const Value t122872[] = {Value(X_55977)}; invoke(t122871, NM(344), SITE(82924), t122872, uint32_t(1)); }); }); add(t122873, Value((num(up6_55975) * num(h4_55978)))); }), z_55974}; call(PY_55924, undefined, t122870, uint32_t(2)); }), Value(({ double t122874 = ((0.7 + (1.6 * num(h4_55978))) * m3_55976); (t122874 + ((num(smear_55927) * m3_55976) * 0.3)); })), Value(Jmax(0.8, ((num(up6_55975) * num(h4_55978)) * m3_55976)))}; invoke(t122865, NM(235), SITE(82925), t122866, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t122875 = c2_55916; invoke(t122875, NM(143), SITE(82926), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_55922, NM(647), SITE(82927)), Value(0.03), 1)) {
{
Value sand3_55979 = ({ const Value t122876 = L3_55921; ({ const Value t122877[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t122876, NM(237), SITE(82928), t122877, uint32_t(1)); }); }); Value z0_55980 = element(get(R3_55915, NM(1371), SITE(82929)), 0.0); double dz__55981 = (num(get(R3_55915, NM(1452), SITE(82930))) - 28.0); double cell3_55982 = 9.0;
(void)({ const Value t122878 = c2_55916; invoke(t122878, NM(141), SITE(82931), nullptr, uint32_t(0)); });
{ double e_55983 = 0.0;
for (; (e_55983 < 7.0); (e_55983 = (e_55983 + 1.0))) {
{
Value z_55984 = add(z0_55980, Value(((dz__55981 * (e_55983 + 0.5)) / 7.0))); double m3_55985 = ({ Value t122880 = get(K_55914, NM(166), SITE(82932)); (num(t122880) / num(add(z_55984, get(K_55914, NM(257), SITE(82933))))); }); double run9_55986 = ({ double t122882 = (num(get(self, NM(1174), SITE(82934))) * 0.22); (t122882 * (0.8 + (0.4 * num(({ const Value t122881[] = {Value(2.0), Value(e_55983)}; call(G.hash_29, undefined, t122881, uint32_t(2)); }))))); });
{ double i_55987 = std::floor((num(add(get(K_55914, NM(99), SITE(82935)), Value(run9_55986))) / cell3_55982));
for (; ({ double t122884 = i_55987; (t122884 <= (num(add(get(K_55914, NM(100), SITE(82936)), Value(run9_55986))) / cell3_55982)); }); (i_55987 = (i_55987 + 1.0))) {
{
double q2_55988 = ({ double t122886 = (num(({ const Value t122885[] = {get(world_55925, NM(86), SITE(82937)), Value((2120.0 + e_55983)), Value(i_55987)}; call(G.hash_29, undefined, t122885, uint32_t(3)); })) - 1.0); (t122886 + (0.85 * num(get(here3_55922, NM(647), SITE(82938))))); });
if ((q2_55988 < 0.0)) {
continue;
}
double X_55989 = ({ double t122888 = ((i_55987 * cell3_55982) - run9_55986); (t122888 + (cell3_55982 * num(({ const Value t122887[] = {get(world_55925, NM(86), SITE(82939)), Value((2131.0 + (7.0 * e_55983))), Value(i_55987)}; call(G.hash_29, undefined, t122887, uint32_t(3)); })))); }); double l_55990 = ((2.0 + (9.0 * q2_55988)) * (1.0 + (num(smear_55927) * 0.3))); Value x_55991 = ({ const Value t122889[] = {Value(X_55989), z_55984}; call(PX_55923, undefined, t122889, uint32_t(2)); }); Value y_55992 = ({ const Value t122890[] = {({ const Value t122891 = world_55925; ({ const Value t122892[] = {Value(X_55989)}; invoke(t122891, NM(344), SITE(82940), t122892, uint32_t(1)); }); }), z_55984}; call(PY_55924, undefined, t122890, uint32_t(2)); }); double t_55993 = Jmax(0.7, (((0.1 + (0.22 * q2_55988)) * m3_55985) * 0.5));
(void)({ const Value t122893 = c2_55916; ({ const Value t122894[] = {Value((num(x_55991) - (l_55990 * m3_55985))), y_55992}; invoke(t122893, NM(148), SITE(82941), t122894, uint32_t(2)); }); });
(void)({ const Value t122895 = c2_55916; ({ const Value t122896[] = {x_55991, Value((num(y_55992) - t_55993)), add(x_55991, Value(((l_55990 * m3_55985) * 0.6))), y_55992}; invoke(t122895, NM(329), SITE(82942), t122896, uint32_t(4)); }); });
(void)({ const Value t122897 = c2_55916; ({ const Value t122898[] = {x_55991, add(y_55992, Value((t_55993 * 0.8))), Value((num(x_55991) - (l_55990 * m3_55985))), y_55992}; invoke(t122897, NM(329), SITE(82943), t122898, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t122900 = ({ const Value t122899[] = {sand3_55979, Value((0.34 + (0.3 * num(get(here3_55922, NM(647), SITE(82944))))))}; call(css11_55919, undefined, t122899, uint32_t(2)); }); set(c2_55916, NM(49), t122900, SITE(82945)); t122900; });
(void)({ const Value t122901 = c2_55916; invoke(t122901, NM(143), SITE(82946), nullptr, uint32_t(0)); });
{ double i_55994 = 0.0;
for (; (i_55994 < 5.0); (i_55994 = (i_55994 + 1.0))) {
{
double G15_55995 = (50.0 + (35.0 * num(({ const Value t122903[] = {Value(43.0), Value(i_55994)}; call(G.hash_29, undefined, t122903, uint32_t(2)); })))); const Value t122907 = listOf(({ const Value t122904[] = {({ const Value t122905[] = {Value(42.0), Value(i_55994)}; call(G.hash_29, undefined, t122905, uint32_t(2)); }), Value(G15_55995), ({ Value t122906 = get(self, NM(64), SITE(82947)); add(t122906, get(self, NM(1174), SITE(82948))); })}; call(G.pass_1317, undefined, t122904, uint32_t(3)); })); Value d_55996 = element(t122907, 0.0); Value j_55997 = element(t122907, 1.0); double X_55998 = (num(d_55996) - (G15_55995 * 0.35)); Value z_55999 = add(z0_55980, Value((dz__55981 * num(({ const Value t122908[] = {Value(41.0), Value(i_55994), j_55997}; call(G.hash_29, undefined, t122908, uint32_t(3)); }))))); double m3_56000 = ({ Value t122909 = get(K_55914, NM(166), SITE(82949)); (num(t122909) / num(add(z_55999, get(K_55914, NM(257), SITE(82950))))); }); Value q2_56001 = ({ const Value t122910[] = {Value(44.0), Value(i_55994), j_55997}; call(G.hash_29, undefined, t122910, uint32_t(3)); });
(void)({ Value t122915 = ({ const Value t122911[] = {add(get(self, NM(64), SITE(82951)), Value(X_55998)), z_55999}; call(PX_55923, undefined, t122911, uint32_t(2)); }); Value t122916 = ({ const Value t122912[] = {({ Value t122913 = add(get(here3_55922, NM(344), SITE(82952)), Value(0.15)); add(t122913, Value((0.2 * num(q2_56001)))); }), z_55999}; call(PY_55924, undefined, t122912, uint32_t(2)); }); double t122917 = ((5.0 + (10.0 * num(q2_56001))) * m3_56000); double t122918 = ((0.3 + (0.4 * num(({ const Value t122914[] = {Value(45.0), Value(i_55994), j_55997}; call(G.hash_29, undefined, t122914, uint32_t(3)); })))) * m3_56000); f1710(c2_55916, t122915, t122916, Value(t122917), Value(t122918), sand3_55979, Value((0.42 * num(get(here3_55922, NM(647), SITE(82953)))))); });
}
} }
}
}
(void)({ const Value t122919 = self; ({ const Value t122920[] = {K_55914, R3_55915}; invoke(t122919, NM(2813), SITE(82954), t122920, uint32_t(2)); }); });
(void)({ const Value t122921 = self; ({ const Value t122922[] = {K_55914, R3_55915}; invoke(t122921, NM(220), SITE(82955), t122922, uint32_t(2)); }); });
return undefined;
}
// function 47464
Value w8895(const Call& c) { (void)c;   const Value R3_55915 = c.fn->held_()[0];  Value i_55972 = c[0]; 
return Value((num(element(get(R3_55915, NM(1370), SITE(82987)), i_55972)) - 0.7));
}
// mug 48589
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value p_56847 = c[0]; Value t124546 = c[1]; if (t124546.undef()) t124546 = Value(object()); Value s2_56848 = t124546; 
(void)({ const Value t124547 = p_56847; ({ const Value t124548[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t124549 = get(s2_56848, NM(110), SITE(84152)); truthy(t124549) ? t124549 : TX(3712); }), Value(1.0), Value(0.008)}; invoke(t124547, NM(108), SITE(84153), t124548, uint32_t(7)); }); });
if (!equal(get(s2_56848, NM(2205), SITE(84154)), Value(0.0))) {
(void)({ const Value t124550 = p_56847; ({ const Value t124551[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t124552 = get(s2_56848, NM(110), SITE(84155)); truthy(t124552) ? t124552 : TX(3712); }), Value(0.014)}; invoke(t124550, NM(158), SITE(84156), t124551, uint32_t(7)); }); });
}
if (truthy(get(s2_56848, NM(262), SITE(84157)))) {
{
(void)({ const Value t124553 = p_56847; ({ const Value t124554[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t124555 = get(s2_56848, NM(110), SITE(84158)); truthy(t124555) ? t124555 : TX(3712); }), Value(0.014)}; invoke(t124553, NM(158), SITE(84159), t124554, uint32_t(7)); }); });
for (Walk t124556(listed({Value(0.017), Value(0.08)})); t124556.next();) { Value y_56849 = t124556.now();
{
(void)({ const Value t124557 = p_56847; ({ const Value t124558[] = {listed({listed({Value((-0.043)), y_56849}), listed({Value(0.05), y_56849})}), TX(1569), Value(0.011)}; invoke(t124557, NM(168), SITE(84160), t124558, uint32_t(3)); }); });
(void)({ const Value t124559 = p_56847; ({ const Value t124560[] = {listed({listed({Value((-0.042)), add(y_56849, Value(0.002))}), listed({Value(0.05), add(y_56849, Value(0.002))})}), TX(3614), Value(0.005)}; invoke(t124559, NM(168), SITE(84161), t124560, uint32_t(3)); }); });
(void)({ const Value t124561 = p_56847; ({ const Value t124562[] = {Value((-0.014)), Value((num(y_56849) - 0.008)), Value(0.028), Value(0.016), TX(1644), Value(0.8)}; invoke(t124561, NM(108), SITE(84162), t124562, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_56848, NM(2120), SITE(84163)))) {
(void)({ const Value t124563 = p_56847; ({ const Value t124564[] = {TX(6751), Value(0.0), Value(0.035), Value(0.03), G.RED4_1343}; invoke(t124563, NM(104), SITE(84164), t124564, uint32_t(5)); }); });
}
return undefined;
}
// function 48730
Value w9003(const Call& c) { (void)c;   const Value p_56904 = c.fn->held_()[0]; const Value l_56907 = c.fn->held_()[1];  Value q2_56908 = c[0]; Value n3_56909 = c[1]; 
return ({ const Value t124779 = p_56904; ({ const Value t124780[] = {q2_56908, Value(0.21), Value(({ double t124781 = (less(lengthOf(l_56907, SITE(84281)), Value(1.0), 1) ? 0.135 : 0.09); (t124781 - (num(n3_56909) * 0.085)); })), Value(((less(lengthOf(l_56907, SITE(84282)), Value(1.0), 1) || less(lengthOf(q2_56908, SITE(84283)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3856)}; invoke(t124779, NM(104), SITE(84284), t124780, uint32_t(5)); }); });
}
// function 48837
Value w9022(const Call& c) { (void)c;     Value p2_56973 = c[0]; 
return ({ const Value t124967 = p2_56973; ({ const Value t124968[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(6854), Value(1.0), Value(0.01)}; invoke(t124967, NM(108), SITE(84393), t124968, uint32_t(7)); }); });
}
// oldfort 56519
Value w9283(const Call& c) { Globals& G = *now_; (void)c;     Value K_58278 = c[0]; Value i_58279 = c[1]; Value T4_58280 = c[2]; 
Value P14_58281 = f92(K_58278, T4_58280, made(SHAPE(1233), {({ const Value t127737 = K_58278; ({ const Value t127738[] = {Value(0.7), get(T4_58280, NM(200), SITE(86089))}; invoke(t127737, NM(356), SITE(86090), t127738, uint32_t(2)); }); }), Value((less(({ const Value t127739 = T4_58280; ({ const Value t127740[] = {Value(1.0)}; invoke(t127739, NM(108), SITE(86091), t127740, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_58282 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t127741 = P14_58281; ({ const Value t127742[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_58282}; invoke(t127741, NM(211), SITE(86092), t127742, uint32_t(2)); }); });
if (less(get(K_58278, NM(307), SITE(86093)), Value(0.3), 1)) {
(void)({ const Value t127743[] = {K_58278, P14_58281, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9284, "", 1, {T4_58280}, 2))}; call(G.cap_436, undefined, t127743, uint32_t(4)); });
}
(void)({ const Value t127744 = P14_58281; ({ const Value t127745[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_58279, NM(86), SITE(86094)), made(SHAPE(1238), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t127744, NM(222), SITE(86095), t127745, uint32_t(10)); }); });
for (Walk t127746(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t127746.next();) { Value a2_58284 = t127746.now();
(void)({ const Value t127747 = P14_58281; ({ const Value t127748[] = {listed({listed({Value((num(a2_58284) - 4.0)), Value(11.0)}), listed({Value((num(a2_58284) - 3.0)), Value(14.0)}), listed({a2_58284, Value(15.0)}), listed({add(a2_58284, Value(3.0)), Value(14.0)}), listed({add(a2_58284, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t127747, NM(211), SITE(86096), t127748, uint32_t(2)); }); });
}
(void)({ const Value t127749 = P14_58281; ({ const Value t127750[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_58281, NM(205), SITE(86097)), Value(0.8)}; invoke(t127749, NM(213), SITE(86098), t127750, uint32_t(3)); }); });
(void)({ const Value t127751 = P14_58281; ({ const Value t127752[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t127751, NM(213), SITE(86099), t127752, uint32_t(3)); }); });
return undefined;
}
// species 57722
Value w9427(const Call& c) { (void)c;     Value r_59019 = c[0]; 
return (less(r_59019, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : (less(r_59019, Value(0.85), 0) ? listed({TX(7077), Value(9.0), Value(16.0)}) : listed({TX(79), Value(1.2), Value(2.4)})));
}
// boccia 58026
Value w9455(const Call& c) { Globals& G = *now_; (void)c;     Value K_59102 = c[0]; Value q2_59103 = c[1]; Value T4_59104 = c[2]; 
Value P14_59105 = f92(K_59102, T4_59104, undefined);
(void)({ const Value t129679 = P14_59105; ({ const Value t129680[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t129679, NM(212), SITE(87334), t129680, uint32_t(5)); }); });
(void)({ const Value t129681 = P14_59105; ({ const Value t129682[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t129681, NM(213), SITE(87335), t129682, uint32_t(3)); }); });
for (Walk t129683(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t129683.next();) { const Value t129684 = listOf(t129683.now()); Value a2_59107 = element(t129684, 0.0); Value c2_59108 = element(t129684, 1.0);
(void)({ const Value t129685 = P14_59105; ({ const Value t129686[] = {a2_59107, Value(0.22), Value(0.11), c2_59108}; invoke(t129685, NM(215), SITE(87336), t129686, uint32_t(4)); }); });
}
(void)({ const Value t129687 = P14_59105; ({ const Value t129688[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_275}; invoke(t129687, NM(215), SITE(87337), t129688, uint32_t(4)); }); });
if (!truthy(({ const Value t129689[] = {K_59102}; call(G.out4_1695, undefined, t129689, uint32_t(1)); }))) {
return undefined;
}
double u_59106 = Jmod(num(get(K_59102, NM(105), SITE(87338))), 7.0);
(void)({ const Value t129690[] = {K_59102, q2_59103, Value((-7.4)), made(SHAPE(1249), {((u_59106 < 1.2) ? TX(950) : TX(51)), Value(1.0), Value(2.0), TX(7081)})}; call(G.one3_1698, undefined, t129690, uint32_t(4)); });
if (((u_59106 > 0.9) && (u_59106 < 3.0))) {
(void)({ const Value t129691 = P14_59105; ({ const Value t129692[] = {Value(((-6.6) + (9.6 * num(({ const Value t129693[] = {Value(u_59106), Value(0.9), Value(3.0)}; call(G.ease_28, undefined, t129693, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t129691, NM(215), SITE(87339), t129692, uint32_t(4)); }); });
}
{ double e_59109 = 0.0;
for (; (e_59109 < 3.0); (e_59109 = (e_59109 + 1.0))) {
(void)({ const Value t129695[] = {K_59102, q2_59103, Value((6.4 + (e_59109 * 1.1))), made(SHAPE(1542), {Value((-1.0)), Value((truthy(double(i32(e_59109) & i32(1.0))) ? 2.0 : 0.0)), TX(7082), ((e_59109 == 2.0) ? TX(925) : ({ 0.0; undefined; }))}), Value((e_59109 + 1.0))}; call(G.one3_1698, undefined, t129695, uint32_t(5)); });
} }
return undefined;
}
// vintage 58097
Value w9461(const Call& c) { Globals& G = *now_; (void)c;     Value K_59144 = c[0]; Value q2_59145 = c[1]; Value T4_59146 = c[2]; 
Value P14_59147 = f92(K_59144, T4_59146, undefined);
(void)({ const Value t129778 = P14_59147; ({ const Value t129779[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t129778, NM(213), SITE(87387), t129779, uint32_t(3)); }); });
double u_59148 = ((std::sin(num(({ double t129780 = (num(get(K_59144, NM(105), SITE(87388))) * 0.12); add(Value(t129780), get(q2_59145, NM(92), SITE(87389))); }))) + 1.0) / 2.0); double a2_59149 = ((-9.0) + (5.6 * u_59148)); double b_59150 = ((u_59148 < 0.53) ? (0.3 + ((2.9 * u_59148) / 0.53)) : (3.2 + ((1.2 * (u_59148 - 0.53)) / 0.47)));
(void)({ const Value t129781 = P14_59147; ({ const Value t129782[] = {Value((a2_59149 - 0.7)), Value((b_59150 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t129781, NM(212), SITE(87390), t129782, uint32_t(5)); }); });
(void)({ const Value t129783 = P14_59147; ({ const Value t129784[] = {Value((a2_59149 - 0.6)), Value((b_59150 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t129783, NM(212), SITE(87391), t129784, uint32_t(6)); }); });
(void)({ const Value t129785 = P14_59147; ({ const Value t129786[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t129785, NM(212), SITE(87392), t129786, uint32_t(5)); }); });
for (Walk t129787(listed({Value(0.7), Value(2.5)})); t129787.next();) { Value e_59151 = t129787.now();
(void)({ const Value t129788 = P14_59147; ({ const Value t129789[] = {e_59151, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129788, NM(215), SITE(87393), t129789, uint32_t(4)); }); });
}
{ double e_59152 = 0.0;
for (; (e_59152 < 3.0); (e_59152 = (e_59152 + 1.0))) {
{
(void)({ const Value t129791 = P14_59147; ({ const Value t129792[] = {Value((0.1 + (e_59152 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t129791, NM(223), SITE(87394), t129792, uint32_t(5)); }); });
(void)({ const Value t129793 = P14_59147; ({ const Value t129794[] = {Value((0.57 + (e_59152 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_59152) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t129793, NM(216), SITE(87395), t129794, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t129795[] = {K_59144}; call(G.out4_1695, undefined, t129795, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t129796[] = {K_59144, q2_59145, Value(4.0), made(SHAPE(1545), {TX(616), Value((-1.0)), TX(62), TX(7088)})}; call(G.one3_1698, undefined, t129796, uint32_t(4)); });
(void)({ const Value t129797[] = {K_59144, q2_59145, Value(5.4), made(SHAPE(1546), {Value((-1.0)), TX(62), TX(7089), Value(2.0), TX(6348)}), Value(1.0)}; call(G.one3_1698, undefined, t129797, uint32_t(5)); });
(void)({ const Value t129798[] = {K_59144, q2_59145, Value((-1.4)), made(SHAPE(3), {TX(950), Value(1.0)}), Value(2.0)}; call(G.one3_1698, undefined, t129798, uint32_t(5)); });
return undefined;
}
// shape6 58422
Value w9499(const Call& c) { (void)c;     Value up6_59335 = c[0]; Value down5_59336 = c[1]; Value flat10_59337 = c[2]; Value tall_59338 = c[3]; 
return Value(function(w9500, "", 5, {up6_59335, down5_59336, flat10_59337, tall_59338}, 2));
}
// add 59088
Value w9572(const Call& c) { Globals& G = *now_; (void)c;     Value name_59620 = c[0]; Value q2_59621 = c[1]; 
for (Walk t130737(listed({TX(563), TX(6387), TX(1347), TX(3229), TX(2197), TX(6388), TX(6389)})); t130737.next();) { Value k_59622 = t130737.now();
if (equal(Value(kindOf(element(q2_59621, k_59622))), TX(88))) {
(void)({ const Value t130739 = ({ const Value t130738[] = {element(q2_59621, k_59622)}; call(G.P24_1727, undefined, t130738, uint32_t(1)); }); put(q2_59621, k_59622, t130739); t130739; });
}
}
(void)({ const Value t130741 = G.CARS_601; const Value t130742 = name_59620; Value t130740 = element(t130741, t130742); if (!truthy(t130740)) { t130740 = q2_59621; put(t130741, t130742, t130740); } t130740; });
return undefined;
}
// function 59513
Value w9583(const Call& c) { (void)c;     Value b_59681 = c[0]; 
return listed({listed({Value((-9.7)), b_59681}), listed({Value(9.7), b_59681})});
}
// headframe 59615
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value K_59717 = c[0]; Value i_59718 = c[1]; Value T4_59719 = c[2]; 
const Value t131077 = T4_59719; needObject(t131077); Value r_59720 = get(t131077, NM(108), SITE(88125)); Value P14_59721 = ({ const Value t131078[] = {K_59717, get(T4_59719, NM(90), SITE(88126)), add(get(T4_59719, NM(33), SITE(88127)), Value(1.0)), get(T4_59719, NM(200), SITE(88128)), get(T4_59719, NM(204), SITE(88129)), Value((less(({ const Value t131079[] = {Value(1.0)}; call(r_59720, undefined, t131079, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1731, undefined, t131078, uint32_t(6)); }); Value wood4_59722 = ({ const Value t131080 = T4_59719; ({ const Value t131081[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t131080, NM(206), SITE(88130), t131081, uint32_t(1)); }); }); Value rust2_59723 = ({ const Value t131082 = T4_59719; ({ const Value t131083[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t131082, NM(206), SITE(88131), t131083, uint32_t(1)); }); });
(void)({ const double t131084 = 0.9; set(get(K_59717, NM(110), SITE(88132)), NM(144), Value(t131084), SITE(88133)); t131084; });
for (Walk t131085(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t131085.next();) { const Value t131086 = listOf(t131085.now()); Value a2_59724 = element(t131086, 0.0); Value w_59725 = element(t131086, 1.0); Value h4_59726 = element(t131086, 2.0);
(void)({ const Value t131087 = P14_59721; ({ const Value t131088[] = {listed({listed({Value((num(a2_59724) - (num(w_59725) / 2.0))), Value((-1.0))}), listed({Value((num(a2_59724) - (num(w_59725) * 0.1))), h4_59726}), listed({add(a2_59724, Value((num(w_59725) * 0.12))), Value((num(h4_59726) * 0.96))}), listed({add(a2_59724, Value((num(w_59725) / 2.0))), Value((-1.0))})}), ({ const Value t131089 = T4_59719; ({ const Value t131090[] = {(less(({ const Value t131091[] = {Value(2.0)}; call(r_59720, undefined, t131091, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t131089, NM(206), SITE(88134), t131090, uint32_t(1)); }); })}; invoke(t131087, NM(211), SITE(88135), t131088, uint32_t(2)); }); });
}
(void)({ const Value t131092 = P14_59721; ({ const Value t131093[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t131094 = T4_59719; ({ const Value t131095[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t131094, NM(206), SITE(88136), t131095, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_59719, NM(200), SITE(88137))))))}; invoke(t131092, NM(213), SITE(88138), t131093, uint32_t(3)); }); });
(void)({ const Value t131096 = P14_59721; ({ const Value t131097[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t131096, NM(215), SITE(88139), t131097, uint32_t(5)); }); });
(void)({ const Value t131098 = P14_59721; ({ const Value t131099[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t131098, NM(213), SITE(88140), t131099, uint32_t(1)); }); });
(void)({ const Value t131100 = P14_59721; ({ const Value t131101[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_59722}; invoke(t131100, NM(212), SITE(88141), t131101, uint32_t(5)); }); });
(void)({ const Value t131102 = P14_59721; ({ const Value t131103[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_59723}; invoke(t131102, NM(211), SITE(88142), t131103, uint32_t(2)); }); });
(void)({ const Value t131104 = P14_59721; ({ const Value t131105[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t131104, NM(213), SITE(88143), t131105, uint32_t(1)); }); });
(void)({ const Value t131106 = P14_59721; ({ const Value t131107[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_59723}; invoke(t131106, NM(212), SITE(88144), t131107, uint32_t(5)); }); });
(void)({ const Value t131108 = P14_59721; ({ const Value t131109[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t131110 = T4_59719; ({ const Value t131111[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t131110, NM(206), SITE(88145), t131111, uint32_t(1)); }); })}; invoke(t131108, NM(211), SITE(88146), t131109, uint32_t(2)); }); });
(void)({ const Value t131112 = P14_59721; ({ const Value t131113[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t131114 = T4_59719; ({ const Value t131115[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t131114, NM(206), SITE(88147), t131115, uint32_t(1)); }); })}; invoke(t131112, NM(212), SITE(88148), t131113, uint32_t(5)); }); });
(void)({ const Value t131116 = T4_59719; ({ const Value t131117[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t131116, NM(1080), SITE(88149), t131117, uint32_t(3)); }); });
return undefined;
}
// thick 60063
Value f9628(Value l_60016, Value col_60017, double t_60018, Value c2_60006, Value P14_60002, Value w_60009) { 
(void)({ const Value t132201 = ({ const Value t132200 = TX(72); set(c2_60006, NM(138), t132200, SITE(88862)); t132200; }); set(c2_60006, NM(139), t132201, SITE(88863)); t132201; });
(void)({ const Value t132202 = P14_60002; ({ const Value t132203[] = {listed({l_60016}), get(P14_60002, NM(205), SITE(88864)), Value(((t_60018 * num(w_60009)) + 1.2))}; invoke(t132202, NM(213), SITE(88865), t132203, uint32_t(3)); }); });
(void)({ const Value t132204 = P14_60002; ({ const Value t132205[] = {listed({l_60016}), col_60017, Value((t_60018 * num(w_60009)))}; invoke(t132204, NM(213), SITE(88866), t132205, uint32_t(3)); }); });
return undefined;
}
// function 60365
Value w9671(const Call& c) { (void)c;   const Value a2_60262 = c.fn->held_()[0];  Value e_60263 = c[0]; 
return listed({listed({Value((num(a2_60262) - (std::cos((num(e_60263) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_60263) * 0.785)) * 0.6)))}), listed({add(a2_60262, Value((std::cos((num(e_60263) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_60263) * 0.785)) * 0.6)))})});
}
// function 61182
Value w9742(const Call& c) { (void)c;   const Value q2_60565 = c.fn->held_()[0];  Value o_60568 = c[0]; 
return Value(((std::fabs(({ Value t133375 = get(o_60568, NM(64), SITE(89569)); (num(t133375) - num(get(q2_60565, NM(64), SITE(89570)))); })) < 170.0) || ({ Value t133376 = get(o_60568, NM(149), SITE(89571)); equal(t133376, get(q2_60565, NM(149), SITE(89572))); })));
}
// atSign 61294
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value K_60610 = c[0]; Value X_60611 = c[1]; 
double i_60612 = Jround(((num(X_60611) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_60611) - (i_60612 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t133442[] = {K_60610, Value(i_60612)}; call(G.kindOf3_1833, undefined, t133442, uint32_t(2)); }), Value(0.3))));
}
// BANK4 62045
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60699 = c[0]; Value X_60700 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t133577[] = {sd_60699, Value(1988.0), Value((num(X_60700) / 700.0))}; call(G.noise_30, undefined, t133577, uint32_t(3)); })))));
}
// y 62958
double f9870(double a2_61134) { 
return ((22.0 + (13.0 * std::sin((a2_61134 * 0.09)))) + (6.0 * std::sin((a2_61134 * 0.21))));
}
// function 63532
Value w9918(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61442 = c.fn->held_()[0]; const Value T4_61444 = c.fn->held_()[1]; const Value i_61443 = c.fn->held_()[2];   
Value P14_61445 = ({ const Value t135545[] = {K_61442, T4_61444}; call(G.kit3_1880, undefined, t135545, uint32_t(2)); }); Value q2_61446 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t135546 = P14_61445; ({ const Value t135547[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_61446}; invoke(t135546, NM(211), SITE(90902), t135547, uint32_t(2)); }); });
(void)({ const Value t135548 = P14_61445; ({ const Value t135549[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t135548, NM(218), SITE(90903), t135549, uint32_t(2)); }); });
(void)({ const Value t135550 = P14_61445; ({ const Value t135551[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t135552 = K_61442; ({ const Value t135553[] = {({ const Value t135554 = K_61442; ({ const Value t135555[] = {({ const Value t135556 = get(K_61442, NM(154), SITE(90904)); ({ const Value t135557[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t135556, NM(237), SITE(90905), t135557, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t135558 = get(K_61442, NM(154), SITE(90906)); ({ const Value t135559[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135558, NM(81), SITE(90907), t135559, uint32_t(4)); }); }))))}; invoke(t135554, NM(199), SITE(90908), t135555, uint32_t(3)); }); })}; invoke(t135552, NM(198), SITE(90909), t135553, uint32_t(1)); }); })}; invoke(t135550, NM(211), SITE(90910), t135551, uint32_t(2)); }); });
(void)({ const Value t135560 = P14_61445; ({ const Value t135561[] = {({ const Value t135562 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t135563[] = {Value(function(w9919, "", 1, {}, 2))}; invoke(t135562, NM(41), SITE(90911), t135563, uint32_t(1)); }); }), q2_61446, Value(1.2)}; invoke(t135560, NM(213), SITE(90912), t135561, uint32_t(3)); }); });
(void)({ const Value t135564 = P14_61445; ({ const Value t135565[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_61446}; invoke(t135564, NM(212), SITE(90913), t135565, uint32_t(5)); }); });
(void)({ const Value t135566 = P14_61445; ({ const Value t135567[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_61445, NM(205), SITE(90914)), Value(1.0)}; invoke(t135566, NM(213), SITE(90915), t135567, uint32_t(3)); }); });
(void)({ const Value t135568 = P14_61445; ({ const Value t135569[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t135568, NM(225), SITE(90916), t135569, uint32_t(4)); }); });
{
double u_61449 = (Jmod(num(get(K_61442, NM(105), SITE(90917))), 5.0) / 5.0); double v_61450 = Jpow(Jmax(0.0, std::cos((u_61449 * G.TAU6_274))), 10.0);
(void)({ const Value t135570 = P14_61445; ({ const Value t135571[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_61450) + 1.0)), ((u_61449 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_61450))}; invoke(t135570, NM(227), SITE(90918), t135571, uint32_t(5)); }); });
}
(void)({ const Value t135572 = P14_61445; ({ const Value t135573[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_61446, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t135572, NM(133), SITE(90919), t135573, uint32_t(8)); }); });
(void)({ const Value t135574 = P14_61445; ({ const Value t135575[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_61443, NM(86), SITE(90920))}; invoke(t135574, NM(222), SITE(90921), t135575, uint32_t(9)); }); });
(void)({ const Value t135576 = P14_61445; ({ const Value t135577[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_61445, NM(205), SITE(90922)), Value(1.2)}; invoke(t135576, NM(213), SITE(90923), t135577, uint32_t(3)); }); });
double s2_61447 = (0.3 * std::sin((num(get(K_61442, NM(105), SITE(90924))) * 1.4)));
(void)({ const Value t135578 = P14_61445; ({ const Value t135579[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_61447))}), listed({Value(19.0), Value((7.4 + s2_61447))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t135578, NM(211), SITE(90925), t135579, uint32_t(2)); }); });
(void)({ const Value t135580[] = {P14_61445, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_1895, undefined, t135580, uint32_t(4)); });
return undefined;
}
// limo 64333
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K_61992 = c[0]; Value q2_61993 = c[1]; Value T4_61994 = c[2]; 
Value P14_61995 = f92(K_61992, T4_61994, made(SHAPE(177), {Value((less(({ const Value t136889 = T4_61994; ({ const Value t136890[] = {Value(1.0)}; invoke(t136889, NM(108), SITE(91757), t136890, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t136891 = T4_61994; ({ const Value t136892[] = {get(T4_61994, NM(0), SITE(91758)), get(T4_61994, NM(33), SITE(91759)), Value(4.6)}; invoke(t136891, NM(289), SITE(91760), t136892, uint32_t(3)); }); });
(void)({ const Value t136893[] = {P14_61995, Value(0.0), Value(9.2), (less(({ const Value t136894 = T4_61994; ({ const Value t136895[] = {Value(2.0)}; invoke(t136894, NM(108), SITE(91761), t136895, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(740), {Value(0.28)})}; call(G.car_1919, undefined, t136893, uint32_t(6)); });
(void)({ const Value t136896 = P14_61995; ({ const Value t136897[] = {({ const Value t136898 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t136899[] = {Value(function(w10016, "", 1, {}, 2))}; invoke(t136898, NM(41), SITE(91762), t136899, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t136896, NM(213), SITE(91763), t136897, uint32_t(3)); }); });
(void)({ const Value t136900[] = {K_61992, q2_61993, Value((5.8 * num(get(P14_61995, NM(96), SITE(91764))))), made(SHAPE(1611), {Value((-num(get(P14_61995, NM(96), SITE(91765))))), TX(7535), TX(7535), Value(1.0), TX(7535)})}; call(G.one4_1906, undefined, t136900, uint32_t(4)); });
if ((less(get(get(K_61992, NM(102), SITE(91766)), NM(83), SITE(91767)), Value(0.4), 0) && less(({ const Value t136901 = T4_61994; ({ const Value t136902[] = {Value(4.0)}; invoke(t136901, NM(108), SITE(91768), t136902, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t136903[] = {K_61992, q2_61993, Value(((-5.8) * num(get(P14_61995, NM(96), SITE(91769))))), made(SHAPE(1246), {get(P14_61995, NM(96), SITE(91770)), TX(950)}), Value(1.0)}; call(G.one4_1906, undefined, t136903, uint32_t(5)); });
(void)({ const Value t136904[] = {K_61992, q2_61993, Value(((-6.8) * num(get(P14_61995, NM(96), SITE(91771))))), made(SHAPE(181), {get(P14_61995, NM(96), SITE(91772)), TX(614)}), Value(2.0)}; call(G.one4_1906, undefined, t136904, uint32_t(5)); });
}
}
return undefined;
}
// h4 66554
Value f10206(double n4_63091, Value s2_63086) { Globals& G = *now_; 
return ({ const Value t139593[] = {s2_63086, Value(n4_63091)}; call(G.hash_29, undefined, t139593, uint32_t(2)); });
}
// thorn 66693
Value w10230(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139749[] = {Value(6.0), G.thorn_1965}; call(G.set5_1955, undefined, t139749, uint32_t(2)); });
}
// guineas 67113
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     Value K_63461 = c[0]; Value q2_63462 = c[1]; Value T4_63463 = c[2]; 
(void)({ Value t140119 = ({ const Value t140118[] = {T4_63463, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2000, undefined, t140118, uint32_t(4)); }); f2534(K_63461, q2_63462, T4_63463, TX(862), t140119, 0.55, 0.55, 26.0, made(SHAPE(1657), {Value(function(w10304, "each", 1, {K_63461}, 2))})); });
return undefined;
}
// donkeycart 67271
Value w10337(const Call& c) { Globals& G = *now_; (void)c;     Value K_63608 = c[0]; Value q2_63609 = c[1]; Value T4_63610 = c[2]; 
double v_63611 = 1.5; double far6_63612 = 110.0; double u_63613 = Jmod(num(({ double t140456 = ((num(get(K_63608, NM(105), SITE(93799))) * v_63611) / far6_63612); add(Value(t140456), ({ const Value t140454 = T4_63610; ({ const Value t140455[] = {Value(1.0)}; invoke(t140454, NM(108), SITE(93800), t140455, uint32_t(1)); }); })); })), 2.0); double dir_63614 = ((u_63613 < 1.0) ? 1.0 : (-1.0)); double a2_63615 = (((u_63613 < 1.0) ? u_63613 : (2.0 - u_63613)) * far6_63612); double X_63616 = (num(add(get(q2_63609, NM(64), SITE(93801)), Value(a2_63615))) - (far6_63612 / 2.0)); Value P14_63617 = ({ const Value t140457[] = {K_63608, Value(X_63616), get(q2_63609, NM(88), SITE(93802)), get(T4_63610, NM(205), SITE(93803)), Value(dir_63614)}; call(G.spot_1993, undefined, t140457, uint32_t(5)); }); Value wood4_63618 = ({ const Value t140458 = T4_63610; ({ const Value t140459[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t140458, NM(143), SITE(93804), t140459, uint32_t(1)); }); });
(void)({ const Value t140460 = T4_63610; ({ const Value t140461[] = {({ const Value t140462 = P14_63617; ({ const Value t140463[] = {Value(0.0)}; invoke(t140462, NM(90), SITE(93805), t140463, uint32_t(1)); }); }), ({ const Value t140464 = P14_63617; ({ const Value t140465[] = {Value(0.0)}; invoke(t140464, NM(207), SITE(93806), t140465, uint32_t(1)); }); }), Value(1.6)}; invoke(t140460, NM(289), SITE(93807), t140461, uint32_t(3)); }); });
(void)({ const Value t140466 = K_63608; ({ const Value t140467[] = {TX(7692), Value((X_63616 + (dir_63614 * 2.7))), add(get(q2_63609, NM(88), SITE(93808)), Value(0.5)), made(SHAPE(1683), {Value(dir_63614), Value((a2_63615 + 0.6)), Value((num(get(K_63608, NM(105), SITE(93809))) * 2.0))})}; invoke(t140466, NM(928), SITE(93810), t140467, uint32_t(4)); }); });
(void)({ const Value t140468 = P14_63617; ({ const Value t140469[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_63618, Value(Jmax(1.4, (0.08 * num(get(P14_63617, NM(200), SITE(93811))))))}; invoke(t140468, NM(213), SITE(93812), t140469, uint32_t(3)); }); });
(void)({ const Value t140470 = P14_63617; ({ const Value t140471[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_63618}; invoke(t140470, NM(211), SITE(93813), t140471, uint32_t(2)); }); });
(void)({ const Value t140472 = P14_63617; ({ const Value t140473[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t140474 = K_63608; ({ const Value t140475[] = {G.BLACK9_1989, Value(0.25)}; invoke(t140474, NM(198), SITE(93814), t140475, uint32_t(2)); }); }), Value(0.7)}; invoke(t140472, NM(213), SITE(93815), t140473, uint32_t(3)); }); });
if (less(({ const Value t140476 = T4_63610; ({ const Value t140477[] = {Value(2.0)}; invoke(t140476, NM(108), SITE(93816), t140477, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_63620 = 0.0;
for (; (e_63620 < 3.0); (e_63620 = (e_63620 + 1.0))) {
(void)({ const Value t140479 = P14_63617; ({ const Value t140480[] = {listed({listed({Value(((-1.4) + (e_63620 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_63620 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_63620 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_63620 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_63620 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_63620 * 0.5))), Value(1.12)})}), ({ const Value t140481 = T4_63610; ({ const Value t140482[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t140481, NM(143), SITE(93817), t140482, uint32_t(1)); }); })}; invoke(t140479, NM(211), SITE(93818), t140480, uint32_t(2)); }); });
} }
} else {
{ double e_63621 = 0.0;
for (; (e_63621 < 5.0); (e_63621 = (e_63621 + 1.0))) {
(void)({ const Value t140484 = P14_63617; ({ const Value t140485[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_63621 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_63621 * 0.08)))})})}), ({ const Value t140486 = T4_63610; ({ const Value t140487[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t140486, NM(143), SITE(93819), t140487, uint32_t(1)); }); }), Value(1.6)}; invoke(t140484, NM(213), SITE(93820), t140485, uint32_t(3)); }); });
} }
}
Value S37_63619 = ({ const Value t140488[] = {K_63608, Value((X_63616 + (dir_63614 * 0.7))), get(q2_63609, NM(88), SITE(93821)), get(T4_63610, NM(205), SITE(93822)), Value(dir_63614), ({ const Value t140489 = P14_63617; ({ const Value t140490[] = {Value(0.72)}; invoke(t140489, NM(207), SITE(93823), t140490, uint32_t(1)); }); })}; call(G.spot_1993, undefined, t140488, uint32_t(6)); });
(void)({ const Value t140491 = K_63608; ({ const Value t140492[] = {get(K_63608, NM(110), SITE(93824)), ({ const Value t140493 = S37_63619; ({ const Value t140494[] = {Value(0.0)}; invoke(t140493, NM(90), SITE(93825), t140494, uint32_t(1)); }); }), ({ const Value t140495 = S37_63619; ({ const Value t140496[] = {Value(0.0)}; invoke(t140495, NM(207), SITE(93826), t140496, uint32_t(1)); }); }), get(S37_63619, NM(200), SITE(93827)), ({ Obj* t140497 = object(5); copyInto(t140497, ({ const Value t140498 = K_63608; ({ const Value t140499[] = {get(q2_63609, NM(92), SITE(93828))}; invoke(t140498, NM(330), SITE(93829), t140499, uint32_t(1)); }); })); t140497->put(NM(96), Value(dir_63614)); t140497->put(NM(204), get(T4_63610, NM(205), SITE(93830))); t140497->put(NM(105), get(K_63608, NM(105), SITE(93831))); t140497->put(NM(95), TX(857)); Value{t140497}; })}; invoke(t140491, NM(1465), SITE(93832), t140492, uint32_t(5)); }); });
(void)({ const Value t140500 = P14_63617; ({ const Value t140501[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t140502 = T4_63610; ({ const Value t140503[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t140502, NM(143), SITE(93833), t140503, uint32_t(1)); }); }), Value(true)}; invoke(t140500, NM(215), SITE(93834), t140501, uint32_t(5)); }); });
(void)({ const Value t140504 = P14_63617; ({ const Value t140505[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t140506 = T4_63610; ({ const Value t140507[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t140506, NM(143), SITE(93835), t140507, uint32_t(1)); }); })}; invoke(t140504, NM(215), SITE(93836), t140505, uint32_t(4)); }); });
(void)({ const Value t140508 = K_63608; ({ const Value t140509[] = {TX(7692), Value((X_63616 + (dir_63614 * 2.6))), Value((num(get(q2_63609, NM(88), SITE(93837))) - 0.5)), made(SHAPE(1684), {Value(dir_63614), Value(a2_63615), Value((num(get(K_63608, NM(105), SITE(93838))) * 2.2)), made(SHAPE(1176), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t140508, NM(928), SITE(93839), t140509, uint32_t(4)); }); });
if (less(({ const Value t140510 = T4_63610; ({ const Value t140511[] = {Value(3.0)}; invoke(t140510, NM(108), SITE(93840), t140511, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140512 = K_63608; ({ const Value t140513[] = {TX(503), Value((X_63616 - (dir_63614 * 3.0))), get(q2_63609, NM(88), SITE(93841)), made(SHAPE(393), {Value(dir_63614), Value((a2_63615 / 0.3)), TX(7693), Value((num(get(K_63608, NM(105), SITE(93842))) * 5.0))})}; invoke(t140512, NM(928), SITE(93843), t140513, uint32_t(4)); }); });
}
return undefined;
}
// pupils 71409
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value K_65650 = c[0]; Value q2_65651 = c[1]; Value T4_65652 = c[2]; 
double dir_65653 = (less(({ const Value t146504 = T4_65652; ({ const Value t146505[] = {Value(3.0)}; invoke(t146504, NM(108), SITE(97682), t146505, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65654 = (Jmod(({ double t146508 = (num(get(K_65650, NM(105), SITE(97683))) * 2.6); (t146508 + (num(({ const Value t146506 = T4_65652; ({ const Value t146507[] = {Value(1.0)}; invoke(t146506, NM(108), SITE(97684), t146507, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_65655 = (3.0 + double(i32((num(({ const Value t146509 = T4_65652; ({ const Value t146510[] = {Value(2.0)}; invoke(t146509, NM(108), SITE(97685), t146510, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_65656 = double(i32((num(({ const Value t146511 = T4_65652; ({ const Value t146512[] = {Value(5.0)}; invoke(t146511, NM(108), SITE(97686), t146512, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_65657 = 0.0;
for (; (j_65657 < n3_65655); (j_65657 = (j_65657 + 1.0))) {
{
Value X_65658 = ({ Value t146516 = ({ Value t146514 = add(get(q2_65651, NM(64), SITE(97687)), Value((dir_65653 * u_65654))); add(t146514, Value((j_65657 * 2.3))); }); add(t146516, Value((0.4 * std::sin(({ double t146515 = (num(get(K_65650, NM(105), SITE(97688))) * 0.4); (t146515 + j_65657); }))))); }); Value z_65659 = ({ Value t146517 = get(q2_65651, NM(88), SITE(97689)); add(t146517, Value((double(i32(j_65657) & i32(1.0)) * 0.5))); });
(void)({ const Value t146518 = K_65650; ({ const Value t146519[] = {made(SHAPE(1718), {TX(1954), X_65658, Value(dir_65653), Value(2.6), Value(1.8), ({ Value t146520 = G.BIKES_2132; element(t146520, Jmod((k_65656 + j_65657), 7.0)); }), TX(7495), Value(u_65654), Value(1.0), Value(1.0)}), z_65659, get(get(K_65650, NM(101), SITE(97690)), NM(344), SITE(97691))}; invoke(t146518, NM(1455), SITE(97692), t146519, uint32_t(3)); }); });
const Value t146522 = listOf(({ const Value t146521[] = {K_65650, X_65658, z_65659}; call(G.foot4_2121, undefined, t146521, uint32_t(3)); })); Value x_65660 = element(t146522, 0.0); Value y_65661 = element(t146522, 1.0); Value m3_65662 = element(t146522, 2.0); Value P14_65663 = ({ const Value t146523[] = {K_65650, x_65660, y_65661, m3_65662, get(T4_65652, NM(205), SITE(97693)), Value(dir_65653)}; call(G.pen5_2079, undefined, t146523, uint32_t(6)); }); double fl_65664 = (0.1 * std::sin(({ double t146524 = (num(get(K_65650, NM(105), SITE(97694))) * 7.0); (t146524 + j_65657); })));
if (less(m3_65662, Value(4.0), 1)) {
{
(void)({ const Value t146525 = P14_65663; ({ const Value t146526[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_65664))}), listed({Value((-0.86)), Value((0.5 + fl_65664))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t146527 = T4_65652; ({ const Value t146528[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t146527, NM(143), SITE(97695), t146528, uint32_t(1)); }); })}; invoke(t146525, NM(211), SITE(97696), t146526, uint32_t(2)); }); });
if ((Jmod(j_65657, 2.0) == 0.0)) {
(void)({ const Value t146529[] = {K_65650, add(x_65660, Value(((0.1 * num(m3_65662)) * dir_65653))), y_65661, m3_65662, Value(1.72), Value(0.24)}; call(G.cone4_2120, undefined, t146529, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// ducks 71476
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value K_65714 = c[0]; Value q2_65715 = c[1]; Value T4_65716 = c[2]; 
double n3_65717 = 22.0; double u_65718 = (Jmod(({ double t146656 = (num(get(K_65714, NM(105), SITE(97772))) * 0.35); (t146656 + (30.0 * num(({ const Value t146654 = T4_65716; ({ const Value t146655[] = {Value(2.0)}; invoke(t146654, NM(108), SITE(97773), t146655, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_65719 = (less(({ const Value t146657 = T4_65716; ({ const Value t146658[] = {Value(1.0)}; invoke(t146657, NM(108), SITE(97774), t146658, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_65720 = add(get(q2_65715, NM(64), SITE(97775)), Value((dir_65719 * (u_65718 - 7.0)))); const Value t146660 = listOf(({ const Value t146659[] = {K_65714, X_65720, get(q2_65715, NM(88), SITE(97776))}; call(G.foot4_2121, undefined, t146659, uint32_t(3)); })); Value x_65721 = element(t146660, 0.0); Value y_65722 = element(t146660, 1.0); Value m3_65723 = element(t146660, 2.0);
{ double j_65724 = 0.0;
for (; (j_65724 < n3_65717); (j_65724 = (j_65724 + 1.0))) {
(void)({ const Value t146662 = K_65714; ({ const Value t146663[] = {TX(1021), ({ Value t146666 = get(q2_65715, NM(64), SITE(97777)); add(t146666, Value((dir_65719 * (u_65718 + ((num(({ const Value t146664 = T4_65716; ({ const Value t146665[] = {Value((3.0 + j_65724))}; invoke(t146664, NM(108), SITE(97778), t146665, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t146668 = get(q2_65715, NM(88), SITE(97779)); (num(t146668) - (1.6 * num(({ const Value t146667[] = {get(q2_65715, NM(92), SITE(97780)), Value(j_65724), Value(7.0)}; call(G.hash_29, undefined, t146667, uint32_t(3)); })))); })), made(SHAPE(1552), {Value(dir_65719), Value(({ double t146669 = (num(get(K_65714, NM(105), SITE(97781))) * 7.0); (t146669 + (j_65724 * 1.7)); })), (truthy(Jmod(j_65724, 4.0)) ? TX(7790) : TX(7791))})}; invoke(t146662, NM(928), SITE(97782), t146663, uint32_t(4)); }); });
} }
(void)({ const Value t146670[] = {K_65714, X_65720, get(q2_65715, NM(88), SITE(97783)), get(q2_65715, NM(92), SITE(97784)), made(SHAPE(1721), {Value((num(get(K_65714, NM(105), SITE(97785))) * 2.6)), Value(dir_65719), Value(0.85)})}; call(G.farmer_2122, undefined, t146670, uint32_t(5)); });
(void)({ const Value t146672 = ({ const Value t146671[] = {K_65714, x_65721, y_65722, m3_65723, get(T4_65716, NM(205), SITE(97786)), Value(dir_65719)}; call(G.pen5_2079, undefined, t146671, uint32_t(6)); }); ({ const Value t146673[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_65714, NM(105), SITE(97787))) * 2.0)))))})})}), get(T4_65716, NM(205), SITE(97788)), Value(1.0)}; invoke(t146672, NM(213), SITE(97789), t146673, uint32_t(3)); }); });
return undefined;
}
// oilpalm 72202
Value w10752(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t147560[] = {Value(6.0), ({ const Value t147561[] = {G.oilpalm_2155}; call(G.mid3_2104, undefined, t147561, uint32_t(1)); })}; call(G.set6_2087, undefined, t147560, uint32_t(2)); });
}
// function 73179
Value w10796(const Call& c) { (void)c;     Value __66381 = c[0]; Value e_66382 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_66382) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_66382) * 4.05))), Value(16.4)})});
}
// function 73971
Value w10871(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66959 = c.fn->held_()[0]; const double G15_66961 = num(c.fn->held_()[1]);  Value j_66964 = c[0]; 
return listed({Value((num(({ Value t150183 = add(j_66964, Value(0.5)); add(t150183, Value((0.3 * (num(({ const Value t150182[] = {sd_66959, Value(2511.0), j_66964}; call(G.hash_29, undefined, t150182, uint32_t(3)); })) - 0.5)))); })) * G15_66961)), Value((2500.0 + (1300.0 * num(({ const Value t150184[] = {sd_66959, Value(2512.0), j_66964}; call(G.hash_29, undefined, t150184, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t150185[] = {sd_66959, Value(2513.0), j_66964}; call(G.hash_29, undefined, t150185, uint32_t(3)); })))))});
}
// function 75348
Value w10991(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_67753 = c.fn->held_()[0]; const Value lift6_67754 = c.fn->held_()[1]; const Value low9_67752 = c.fn->held_()[2];  Value X_67755 = c[0]; Value z_67756 = c[1]; Value base9_67757 = c[2]; Value k_67758 = c[3]; Value sd_67759 = c[4]; 
Value n3_67760 = ({ const Value t152470[] = {sd_67759, k_67758, X_67755, z_67756}; call(G.roll2_2230, undefined, t152470, uint32_t(4)); }); double off3_67761 = Jmax(0.0, (num(z_67756) - 45.0));
double h4_67762 = (num(({ Value t152474 = add(base9_67757, Value(({ double t152472 = (num(({ const Value t152471[] = {Value(off3_67761), Value(10.0), Value(160.0)}; call(G.ease_28, undefined, t152471, uint32_t(3)); })) * num(bumps_67753)); (t152472 * ((num(n3_67760) * 1.6) - 0.2)); }))); add(t152474, Value(({ double t152473 = (off3_67761 * num(lift6_67754)); (t152473 * (0.5 + (0.8 * num(n3_67760)))); }))); })) - (Jmin(num(z_67756), 2600.0) * 0.0008));
if (less(z_67756, Value(9000.0), 1)) {
{
double r_67763 = (1.0 - std::fabs(num(({ const Value t152475[] = {sd_67759, add(k_67758, Value(100.0)), Value((num(X_67755) / ((num(z_67756) * 0.16) + 900.0)))}; call(G.noise_30, undefined, t152475, uint32_t(3)); })))); Value on13_67764 = ({ const Value t152476[] = {({ const Value t152477[] = {sd_67759, add(k_67758, Value(160.0)), Value((num(X_67755) / 21000.0))}; call(G.noise_30, undefined, t152477, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_28, undefined, t152476, uint32_t(3)); });
(void)(h4_67762 = ({ double t152479 = h4_67762; (t152479 + ({ double t152478 = ((num(low9_67752) * (less(z_67756, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_67764)); (t152478 * ((0.22 + (0.78 * Jpow(r_67763, 3.0))) + (0.14 * num(n3_67760)))); })); }));
}
}
return Value(h4_67762);
}
// buyers2 76663
Value w11050(const Call& c) { (void)c;     Value S37_67910 = c[0]; Value l_67911 = c[1]; 
return ({ const Value t152629 = S37_67910; ({ const Value t152630[] = {Value(function(w11051, "", 0, {l_67911, S37_67910}, 2))}; invoke(t152629, NM(1016), SITE(101418), t152630, uint32_t(1)); }); });
}
// soup 76689
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67927 = c[0]; 
const Value t152675 = S37_67927; needObject(t152675); Value P14_67928 = get(t152675, NM(614), SITE(101444)); Value mat5_67929 = get(t152675, NM(206), SITE(101445)); Value K_67930 = get(t152675, NM(970), SITE(101446));
(void)({ const Value t152676[] = {S37_67927, Value((-1.2)), ({ const Value t152677 = S37_67927; ({ const Value t152678[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t152677, NM(901), SITE(101447), t152678, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5927, undefined, t152676, uint32_t(4)); });
(void)({ const Value t152679[] = {S37_67927, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2258, undefined, t152679, uint32_t(4)); });
(void)({ const Value t152680 = P14_67928; ({ const Value t152681[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t152682 = K_67930; ({ const Value t152683[] = {({ const Value t152684 = K_67930; ({ const Value t152685[] = {({ const Value t152686 = get(K_67930, NM(154), SITE(101448)); ({ const Value t152687[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t152686, NM(237), SITE(101449), t152687, uint32_t(1)); }); }), G.WARM10_2038, Value(({ double t152688 = (0.7 * num(get(S37_67927, NM(190), SITE(101450)))); (t152688 * num(get(S37_67927, NM(906), SITE(101451)))); }))}; invoke(t152684, NM(199), SITE(101452), t152685, uint32_t(3)); }); }), Value(0.7)}; invoke(t152682, NM(198), SITE(101453), t152683, uint32_t(2)); }); })}; invoke(t152680, NM(212), SITE(101454), t152681, uint32_t(5)); }); });
(void)({ const Value t152689 = P14_67928; ({ const Value t152690[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t152691[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_67929, undefined, t152691, uint32_t(1)); })}; invoke(t152689, NM(211), SITE(101455), t152690, uint32_t(2)); }); });
(void)({ const Value t152692 = S37_67927; ({ const Value t152693[] = {Value(function(w11056, "", 0, {S37_67927}, 2))}; invoke(t152692, NM(1016), SITE(101456), t152693, uint32_t(1)); }); });
(void)f2602(S37_67927, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t152694 = S37_67927; ({ const Value t152695[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t152694, NM(1527), SITE(101457), t152695, uint32_t(3)); }); });
return undefined;
}
// function 76779
Value w11067(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67958 = c.fn->held_()[0]; const Value S37_67957 = c.fn->held_()[1]; const Value mat5_67959 = c.fn->held_()[2];   
(void)({ const Value t152827 = P14_67958; ({ const Value t152828[] = {({ const Value t152829 = global(NM(136), SITE(101528)); ({ const Value t152830[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11068, "", 2, {S37_67957}, 2))}; invoke(t152829, NM(80), SITE(101529), t152830, uint32_t(2)); }); }), ({ const Value t152831[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_67959, undefined, t152831, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_67957, NM(200), SITE(101530))))))}; invoke(t152827, NM(213), SITE(101531), t152828, uint32_t(3)); }); });
(void)({ const Value t152832 = P14_67958; ({ const Value t152833[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t152834[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_67959, undefined, t152834, uint32_t(1)); })}; invoke(t152832, NM(212), SITE(101532), t152833, uint32_t(5)); }); });
(void)({ const Value t152835 = S37_67957; ({ const Value t152836[] = {Value((-1.3)), made(SHAPE(1710), {Value(0.1), TX(616), Value(1.0)})}; invoke(t152835, NM(107), SITE(101533), t152836, uint32_t(2)); }); });
(void)({ const Value t152837[] = {S37_67957, Value(2.6), Value(2.0), made(SHAPE(181), {Value((-1.0)), TX(614)})}; call(G.sit_2254, undefined, t152837, uint32_t(4)); });
return undefined;
}
// clothes 76802
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67971 = c[0]; 
const Value t152869 = S37_67971; needObject(t152869); Value P14_67972 = get(t152869, NM(614), SITE(101554));
(void)({ const Value t152870 = P14_67972; ({ const Value t152871[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t152872 = S37_67971; ({ const Value t152873[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t152872, NM(206), SITE(101555), t152873, uint32_t(1)); }); }), get(S37_67971, NM(794), SITE(101556))}; invoke(t152870, NM(213), SITE(101557), t152871, uint32_t(3)); }); });
(void)({ const Value t152874 = S37_67971; ({ const Value t152875[] = {Value(function(w11072, "", 0, {S37_67971}, 2))}; invoke(t152874, NM(1016), SITE(101558), t152875, uint32_t(1)); }); });
(void)({ const Value t152876[] = {S37_67971, Value(2.6)}; call(G.seller2_2255, undefined, t152876, uint32_t(2)); });
(void)({ const Value t152877[] = {S37_67971, listed({Value((-0.8))})}; call(G.buyers2_2256, undefined, t152877, uint32_t(2)); });
(void)({ const Value t152878 = S37_67971; ({ const Value t152879[] = {Value(0.0), Value(2.25)}; invoke(t152878, NM(1527), SITE(101559), t152879, uint32_t(2)); }); });
return undefined;
}
// P03 77000
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value K_68075 = c[0]; Value T4_68076 = c[1]; Value i_68077 = c[2]; 
(void)({ const double t153124 = 0.9; set(get(K_68075, NM(110), SITE(101709)), NM(144), Value(t153124), SITE(101710)); t153124; });
return ({ const Value t153125[] = {K_68075, get(T4_68076, NM(90), SITE(101711)), add(({ const Value t153126 = K_68075; ({ const Value t153127[] = {({ const Value t153128 = get(K_68075, NM(101), SITE(101712)); ({ const Value t153129[] = {get(i_68077, NM(64), SITE(101713))}; invoke(t153128, NM(344), SITE(101714), t153129, uint32_t(1)); }); }), get(i_68077, NM(88), SITE(101715))}; invoke(t153126, NM(269), SITE(101716), t153127, uint32_t(2)); }); }), Value(1.0)), get(T4_68076, NM(200), SITE(101717)), get(T4_68076, NM(204), SITE(101718))}; call(G.pen5_2079, undefined, t153125, uint32_t(5)); });
}
// function 77170
Value w11132(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_68212 = c.fn->held_()[0]; const Value X_68208 = c.fn->held_()[1];  Value q2_68220 = c[0]; 
return ({ const Value t153448[] = {({ const Value t153449[] = {sd_68212, Value(610.0), Value((num(add(X_68208, q2_68220)) / 1700.0))}; call(G.noise_30, undefined, t153449, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_28, undefined, t153448, uint32_t(3)); });
}
// pondfountain 80026
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69544 = c[0]; Value q2_69545 = c[1]; Value T4_69546 = c[2]; 
Value P14_69547 = ({ const Value t157256[] = {K_69544, T4_69546}; call(G.small5_2317, undefined, t157256, uint32_t(2)); }); const Value t157257 = K_69544; needObject(t157257); Value c2_69548 = get(t157257, NM(110), SITE(104206)); Value css11_69549 = get(t157257, NM(198), SITE(104207)); Value L3_69550 = get(t157257, NM(154), SITE(104208)); Value time_69551 = get(t157257, NM(105), SITE(104209));
(void)({ const Value t157258 = c2_69548; invoke(t157258, NM(141), SITE(104210), nullptr, uint32_t(0)); });
(void)({ const Value t157259 = c2_69548; ({ const Value t157260[] = {get(T4_69546, NM(0), SITE(104211)), get(T4_69546, NM(33), SITE(104212)), Value((13.0 * num(get(T4_69546, NM(200), SITE(104213))))), Value((1.5 * num(get(T4_69546, NM(200), SITE(104214))))), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t157259, NM(142), SITE(104215), t157260, uint32_t(7)); }); });
(void)({ const Value t157264 = ({ const Value t157261[] = {({ const Value t157262 = K_69544; ({ const Value t157263[] = {get(L3_69550, NM(246), SITE(104216)), get(L3_69550, NM(38), SITE(104217)), Value(0.3)}; invoke(t157262, NM(199), SITE(104218), t157263, uint32_t(3)); }); })}; call(css11_69549, undefined, t157261, uint32_t(1)); }); set(c2_69548, NM(49), t157264, SITE(104219)); t157264; });
(void)({ const Value t157265 = c2_69548; invoke(t157265, NM(143), SITE(104220), nullptr, uint32_t(0)); });
(void)({ const Value t157267 = ({ const Value t157266[] = {get(K_69544, NM(204), SITE(104221)), Value(0.4)}; call(css11_69549, undefined, t157266, uint32_t(2)); }); set(c2_69548, NM(140), t157267, SITE(104222)); t157267; });
(void)({ const Value t157268 = c2_69548; invoke(t157268, NM(145), SITE(104223), nullptr, uint32_t(0)); });
double h4_69552 = (3.4 + (0.3 * std::sin((num(time_69551) * 1.3))));
(void)({ const Value t157269 = P14_69547; ({ const Value t157270[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_69552 * 1.2)), Value(0.0), Value(h4_69552)}), listed({Value(1.6), Value((h4_69552 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_69552 * 0.5)), Value(0.0), Value((h4_69552 * 0.7))}), listed({Value((-0.9)), Value((h4_69552 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t157271[] = {({ const Value t157272 = K_69544; ({ const Value t157273[] = {get(L3_69550, NM(246), SITE(104224)), G.WHITE15_2305, Value(((0.4 * num(get(L3_69550, NM(231), SITE(104225)))) + 0.1))}; invoke(t157272, NM(199), SITE(104226), t157273, uint32_t(3)); }); }), Value(0.55)}; call(css11_69549, undefined, t157271, uint32_t(2)); }), Value(false)}; invoke(t157269, NM(461), SITE(104227), t157270, uint32_t(3)); }); });
return undefined;
}
// quay2 80427
Value w11367(const Call& c) { (void)c;     Value K_69613 = c[0]; Value P14_69614 = c[1]; Value i_69615 = c[2]; Value a2_69616 = c[3]; Value b_69617 = c[4]; Value mat5_69618 = c[5]; 
double d_69619 = ({ Value t157477 = ({ const Value t157471 = get(K_69613, NM(101), SITE(104376)); ({ const Value t157472[] = {get(i_69615, NM(64), SITE(104377))}; invoke(t157471, NM(344), SITE(104378), t157472, uint32_t(1)); }); }); (num(t157477) - num(({ const Value t157473 = global(NM(39), SITE(104379)); ({ Arr* t157474 = array(1); spread(t157474, ({ const Value t157475 = listed({a2_69616, Value(0.0), b_69617}); ({ const Value t157476[] = {Value(function(w11368, "", 1, {K_69613, i_69615}, 2))}; invoke(t157475, NM(41), SITE(104380), t157476, uint32_t(1)); }); })); const Value t157474r = invoke(t157473, NM(259), SITE(104381), t157474->a, uint32_t(t157474->n)); keep(t157474); t157474r; }); }))); });
if ((d_69619 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t157478 = P14_69614; ({ const Value t157479[] = {a2_69616, Value(((-d_69619) - 1.4)), Value((num(b_69617) - num(a2_69616))), Value((d_69619 + 1.4)), ({ const Value t157480[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_69618, undefined, t157480, uint32_t(1)); })}; invoke(t157478, NM(212), SITE(104382), t157479, uint32_t(5)); }); });
(void)({ const Value t157481 = P14_69614; ({ const Value t157482[] = {a2_69616, Value((-0.5)), Value((num(b_69617) - num(a2_69616))), Value(0.5), ({ const Value t157483[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_69618, undefined, t157483, uint32_t(1)); })}; invoke(t157481, NM(212), SITE(104383), t157482, uint32_t(5)); }); });
return Value(d_69619);
}
// function 81271
Value w11412(const Call& c) { (void)c;     Value x_69910 = c[0]; 
return listed({x_69910, Value(3.6)});
}
// dunewalk 81473
Value w11428(const Call& c) { Globals& G = *now_; (void)c;     Value K_70033 = c[0]; Value i_70034 = c[1]; Value T4_70035 = c[2]; 
Value P14_70036 = ({ const Value t158615[] = {K_70033, T4_70035}; call(G.P04_2380, undefined, t158615, uint32_t(2)); }); const Value t158616 = T4_70035; needObject(t158616); Value mat5_70037 = get(t158616, NM(206), SITE(104955)); Value r_70038 = get(t158616, NM(108), SITE(104956)); Value w_70039 = ({ const Value t158617[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_70037, undefined, t158617, uint32_t(1)); }); Value w2_70040 = ({ const Value t158618[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_70037, undefined, t158618, uint32_t(1)); });
(void)({ const Value t158619 = P14_70036; ({ const Value t158620[] = {({ const Value t158621[] = {P14_70036, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2420, undefined, t158621, uint32_t(6)); }), w2_70040, Value(Jmax(1.3, (0.2 * num(get(P14_70036, NM(200), SITE(104957))))))}; invoke(t158619, NM(213), SITE(104958), t158620, uint32_t(3)); }); });
(void)({ const Value t158622 = P14_70036; ({ const Value t158623[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_70039}; invoke(t158622, NM(212), SITE(104959), t158623, uint32_t(5)); }); });
(void)({ const Value t158624 = P14_70036; ({ const Value t158625[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_70039, Value(1.2)}; invoke(t158624, NM(213), SITE(104960), t158625, uint32_t(3)); }); });
(void)({ const Value t158626 = P14_70036; ({ const Value t158627[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_70039, Value(1.3)}; invoke(t158626, NM(213), SITE(104961), t158627, uint32_t(3)); }); });
(void)({ const Value t158628 = P14_70036; ({ const Value t158629[] = {({ const Value t158630 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t158631[] = {Value(function(w11429, "", 1, {}, 2))}; invoke(t158630, NM(41), SITE(104962), t158631, uint32_t(1)); }); }), w_70039, Value(Jmax(1.5, (0.26 * num(get(P14_70036, NM(200), SITE(104963))))))}; invoke(t158628, NM(213), SITE(104964), t158629, uint32_t(3)); }); });
(void)({ const Value t158632 = P14_70036; ({ const Value t158633[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t158634[] = {({ Value t158635 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t158635, Jmod(num(get(i_70034, NM(86), SITE(104965))), 3.0)); })}; call(mat5_70037, undefined, t158634, uint32_t(1)); })}; invoke(t158632, NM(211), SITE(104966), t158633, uint32_t(2)); }); });
(void)({ const Value t158636 = P14_70036; ({ const Value t158637[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_70040}; invoke(t158636, NM(212), SITE(104967), t158637, uint32_t(5)); }); });
if (truthy(({ const Value t158638[] = {K_70033}; call(G.day13_2385, undefined, t158638, uint32_t(1)); }))) {
{

(void)({ const Value t158639[] = {K_70033, P14_70036, Value((-2.8)), Value(2.2), f11430(({ Value t158640 = G.SHADE_2312; element(t158640, Jmod(num(get(i_70034, NM(86), SITE(104968))), 6.0)); }), mat5_70037), f11430(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_70037)}; call(G.body_2390, undefined, t158639, uint32_t(6)); });
(void)({ const Value t158641[] = {K_70033, P14_70036, Value((-1.6)), Value(2.2), f11430(({ Value t158642 = G.SHADE_2312; element(t158642, Jmod(num(add(get(i_70034, NM(86), SITE(104969)), Value(2.0))), 6.0)); }), mat5_70037), f11430(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_70037)}; call(G.body_2390, undefined, t158641, uint32_t(6)); });
const Value t158646 = listOf(({ const Value t158643[] = {({ Value t158645 = get(K_70033, NM(105), SITE(104970)); add(t158645, Value((num(({ const Value t158644[] = {Value(1.0)}; call(r_70038, undefined, t158644, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2349, undefined, t158643, uint32_t(3)); })); Value a2_70043 = element(t158646, 0.0);
(void)({ const Value t158647 = P14_70036; ({ const Value t158648[] = {Value((num(a2_70043) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11430(({ Value t158649 = G.SHADE_2312; element(t158649, Jmod(num(add(get(i_70034, NM(86), SITE(104971)), Value(3.0))), 6.0)); }), mat5_70037), Value(false)}; invoke(t158647, NM(212), SITE(104972), t158648, uint32_t(6)); }); });
(void)({ const Value t158650 = P14_70036; ({ const Value t158651[] = {a2_70043, Value(3.4), Value(0.15), f11430(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_70037), Value(false)}; invoke(t158650, NM(215), SITE(104973), t158651, uint32_t(5)); }); });
(void)({ const Value t158652 = P14_70036; ({ const Value t158653[] = {listed({listed({listed({Value((num(a2_70043) - 0.08)), Value(1.75)}), listed({a2_70043, Value(2.35)})}), listed({listed({add(a2_70043, Value(0.12)), Value(1.75)}), listed({a2_70043, Value(2.35)})})}), f11430(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_70037), Value(1.6)}; invoke(t158652, NM(213), SITE(104974), t158653, uint32_t(3)); }); });
(void)({ const Value t158654 = P14_70036; ({ const Value t158655[] = {listed({listed({Value((num(a2_70043) - 0.9)), Value(2.7)}), listed({a2_70043, Value(3.0), add(a2_70043, Value(1.2)), Value(2.8)}), listed({a2_70043, Value(2.56), Value((num(a2_70043) - 0.9)), Value(2.7)})}), f11430(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_70037)}; invoke(t158654, NM(461), SITE(104975), t158655, uint32_t(2)); }); });
}
}
(void)({ const Value t158656 = P14_70036; ({ const Value t158657[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t158658[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_70037, undefined, t158658, uint32_t(1)); })}; invoke(t158656, NM(212), SITE(104976), t158657, uint32_t(5)); }); });
(void)({ const Value t158659 = P14_70036; ({ const Value t158660[] = {TX(8075), Value(10.25), Value(3.3), Value(0.3), ({ const Value t158661 = K_70033; ({ const Value t158662[] = {G.WHITE16_2372, Value(0.95)}; invoke(t158661, NM(198), SITE(104977), t158662, uint32_t(2)); }); })}; invoke(t158659, NM(60), SITE(104978), t158660, uint32_t(5)); }); });
(void)({ const Value t158663 = P14_70036; ({ const Value t158664[] = {TX(7949), Value(10.25), Value(2.86), Value(0.3), ({ const Value t158665 = K_70033; ({ const Value t158666[] = {G.WHITE16_2372, Value(0.95)}; invoke(t158665, NM(198), SITE(104979), t158666, uint32_t(2)); }); })}; invoke(t158663, NM(60), SITE(104980), t158664, uint32_t(5)); }); });
return undefined;
}
// raccoons 82504
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value K_70796 = c[0]; Value q2_70797 = c[1]; Value T4_70798 = c[2]; 
Value P14_70799 = ({ const Value t161042[] = {K_70796, T4_70798}; call(G.S0_2422, undefined, t161042, uint32_t(2)); }); Value f3_70800 = get(T4_70798, NM(143), SITE(106265));
(void)({ const Value t161043 = P14_70799; ({ const Value t161044[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t161045[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_70800, undefined, t161045, uint32_t(1)); })}; invoke(t161043, NM(211), SITE(106266), t161044, uint32_t(2)); }); });
(void)({ const Value t161046 = P14_70799; ({ const Value t161047[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t161048[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_70800, undefined, t161048, uint32_t(1)); })}; invoke(t161046, NM(211), SITE(106267), t161047, uint32_t(2)); }); });
{ double e_70801 = 0.0;
for (; (e_70801 < 3.0); (e_70801 = (e_70801 + 1.0))) {
{
Value a2_70802 = ({ Value t161050 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t161050, e_70801); }); double b_70803 = ((e_70801 == 1.0) ? 0.92 : 0.0); double d_70804 = ((e_70801 == 2.0) ? (-1.0) : 1.0); Value g_70805 = ({ const Value t161051[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_70800, undefined, t161051, uint32_t(1)); });
(void)({ const Value t161052 = P14_70799; ({ const Value t161053[] = {listed({listed({Value((num(a2_70802) - (0.3 * d_70804))), Value(b_70803)}), listed({Value((num(a2_70802) - (0.36 * d_70804))), Value((b_70803 + 0.36)), a2_70802, Value((b_70803 + 0.34))}), listed({add(a2_70802, Value((0.3 * d_70804))), Value((b_70803 + 0.3)), add(a2_70802, Value((0.28 * d_70804))), Value(b_70803)})}), g_70805}; invoke(t161052, NM(461), SITE(106268), t161053, uint32_t(2)); }); });
double h4_70806 = ((b_70803 + 0.34) + (0.03 * std::sin(({ double t161054 = (num(get(K_70796, NM(105), SITE(106269))) * 2.0); (t161054 + e_70801); })))); double W8_70807 = Jmax(1.6, (0.12 * num(get(T4_70798, NM(200), SITE(106270)))));
(void)({ const Value t161055 = P14_70799; ({ const Value t161056[] = {listed({listed({add(a2_70802, Value((0.2 * d_70804))), Value((h4_70806 + 0.06))}), listed({add(a2_70802, Value((0.22 * d_70804))), Value((h4_70806 + 0.2))}), listed({add(a2_70802, Value((0.3 * d_70804))), Value((h4_70806 + 0.1))})}), g_70805}; invoke(t161055, NM(211), SITE(106271), t161056, uint32_t(2)); }); });
(void)({ const Value t161057 = P14_70799; ({ const Value t161058[] = {listed({listed({add(a2_70802, Value((0.32 * d_70804))), Value((h4_70806 + 0.1))}), listed({add(a2_70802, Value((0.38 * d_70804))), Value((h4_70806 + 0.19))}), listed({add(a2_70802, Value((0.4 * d_70804))), Value((h4_70806 + 0.06))})}), g_70805}; invoke(t161057, NM(211), SITE(106272), t161058, uint32_t(2)); }); });
(void)({ const Value t161059 = P14_70799; ({ const Value t161060[] = {listed({listed({add(a2_70802, Value((0.18 * d_70804))), Value((h4_70806 + 0.02))}), listed({add(a2_70802, Value((0.28 * d_70804))), Value((h4_70806 + 0.12))}), listed({add(a2_70802, Value((0.4 * d_70804))), Value((h4_70806 + 0.08))}), listed({add(a2_70802, Value((0.52 * d_70804))), Value((h4_70806 - 0.06))}), listed({add(a2_70802, Value((0.34 * d_70804))), Value((h4_70806 - 0.11))}), listed({add(a2_70802, Value((0.2 * d_70804))), Value((h4_70806 - 0.08))})}), g_70805}; invoke(t161059, NM(211), SITE(106273), t161060, uint32_t(2)); }); });
(void)({ const Value t161061 = P14_70799; ({ const Value t161062[] = {listed({listed({add(a2_70802, Value((0.26 * d_70804))), Value((h4_70806 + 0.05))}), listed({add(a2_70802, Value((0.42 * d_70804))), Value((h4_70806 + 0.04))}), listed({add(a2_70802, Value((0.44 * d_70804))), Value((h4_70806 - 0.02))}), listed({add(a2_70802, Value((0.28 * d_70804))), Value((h4_70806 - 0.02))})}), ({ const Value t161063[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_70800, undefined, t161063, uint32_t(1)); }), Value(false)}; invoke(t161061, NM(211), SITE(106274), t161062, uint32_t(3)); }); });
(void)({ const Value t161064 = P14_70799; ({ const Value t161065[] = {listed({listed({listed({Value((num(a2_70802) - (0.3 * d_70804))), Value((b_70803 + 0.1))}), listed({Value((num(a2_70802) - (0.68 * d_70804))), Value((b_70803 + 0.16))})})}), g_70805, Value(W8_70807)}; invoke(t161064, NM(213), SITE(106275), t161065, uint32_t(3)); }); });
(void)({ const Value t161066 = P14_70799; ({ const Value t161067[] = {({ const Value t161068 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t161069[] = {Value(function(w11538, "", 1, {a2_70802, Value(d_70804), Value(b_70803)}, 2))}; invoke(t161068, NM(41), SITE(106276), t161069, uint32_t(1)); }); }), ({ const Value t161070[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_70800, undefined, t161070, uint32_t(1)); }), Value(W8_70807)}; invoke(t161066, NM(213), SITE(106277), t161067, uint32_t(3)); }); });
if (less(get(K_70796, NM(1296), SITE(106278)), Value(0.3), 1)) {
{
(void)({ Value t161074 = get(K_70796, NM(110), SITE(106280)); ({ const Value t161073 = ({ const Value t161071 = K_70796; ({ const Value t161072[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t161071, NM(198), SITE(106279), t161072, uint32_t(2)); }); }); set(t161074, NM(49), t161073, SITE(106281)); t161073; }); });
(void)({ const Value t161075 = get(K_70796, NM(110), SITE(106282)); ({ const Value t161076[] = {({ const Value t161077 = P14_70799; ({ const Value t161078[] = {add(a2_70802, Value((0.32 * d_70804)))}; invoke(t161077, NM(90), SITE(106283), t161078, uint32_t(1)); }); }), ({ const Value t161079 = P14_70799; ({ const Value t161080[] = {Value((b_70803 + 0.37))}; invoke(t161079, NM(207), SITE(106284), t161080, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t161075, NM(243), SITE(106285), t161076, uint32_t(4)); }); });
}
}
}
} }
{ double e_70809 = 0.0;
for (; (e_70809 < 4.0); (e_70809 = (e_70809 + 1.0))) {
(void)({ const Value t161082 = P14_70799; ({ const Value t161083[] = {Value(((-1.8) + (e_70809 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t161084[] = {({ Value t161085 = G.LOUD_2414; element(t161085, e_70809); })}; call(f3_70800, undefined, t161084, uint32_t(1)); }), Value(false)}; invoke(t161082, NM(212), SITE(106286), t161083, uint32_t(6)); }); });
} }
return undefined;
}
// city 82634
Value w11543(const Call& c) { Globals& G = *now_; (void)c;     Value X_70833 = c[0]; Value z_70834 = c[1]; Value base9_70835 = c[2]; Value k_70836 = c[3]; Value sd_70837 = c[4]; 
Value shore5_70838 = add(({ const Value t161164[] = {sd_70837, X_70833}; call(G.SHORE_2084, undefined, t161164, uint32_t(2)); }), Value(10.0)); Value n3_70839 = ({ const Value t161165[] = {sd_70837, k_70836, Value((num(X_70833) / 60.0))}; call(G.noise_30, undefined, t161165, uint32_t(3)); });
if (less(z_70834, shore5_70838, 0)) {
return ({ Value t161170 = ({ const Value t161166[] = {Value((num(base9_70835) - 0.06)), ({ const Value t161167[] = {Value(Jmax(2.0, (num(base9_70835) - 2.6))), Value(0.9), ({ const Value t161168[] = {z_70834, Value(80.0), shore5_70838}; call(G.ease_28, undefined, t161168, uint32_t(3)); })}; call(G.mix_26, undefined, t161167, uint32_t(3)); }), ({ const Value t161169[] = {z_70834, Value(66.0), Value(76.0)}; call(G.ease_28, undefined, t161169, uint32_t(3)); })}; call(G.mix_26, undefined, t161166, uint32_t(3)); }); add(t161170, Value((less(z_70834, Value(76.0), 1) ? (0.2 * num(n3_70839)) : 0.0))); });
}
return Value((-8.0));
}
// function 83287
Value w11606(const Call& c) { (void)c;     Value e_71015 = c[0]; 
return Value(less(get(get(e_71015, NM(102), SITE(106535)), NM(83), SITE(106536)), Value(0.3), 0));
}
// airAt 84190
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value w_71177 = c[0]; Value s2_71178 = c[1]; 
return Value(!!truthy(({ const Value t161728[] = {w_71177, s2_71178}; call(G.roofOver_2505, undefined, t161728, uint32_t(2)); })));
}
// feels 84208
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value w_71192 = c[0]; Value s2_71193 = c[1]; Value hour_71194 = c[2]; 
double h4_71195 = Jmod((Jmod(num(hour_71194), 24.0) + 24.0), 24.0); double day17_71196 = (Jpow(Jmax(0.0, std::sin((((h4_71195 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_71195 > 6.2) && (h4_71195 < 17.8)) ? 1.0 : 0.0)); Value cool_71197 = ({ const Value t161748[] = {Value((((h4_71195 > 12.0) ? (h4_71195 - 17.8) : (h4_71195 + 6.2)) / 12.0))}; call(G.clamp_25, undefined, t161748, uint32_t(1)); }); const Value t161751 = listOf(({ const Value t161749 = w_71192; ({ const Value t161750[] = {s2_71193}; invoke(t161749, NM(379), SITE(106761), t161750, uint32_t(1)); }); })); Value a2_71199 = element(t161751, 0.0); Value b_71200 = element(t161751, 1.0); Value t_71201 = element(t161751, 2.0); Value dome3_71202 = get(({ const Value t161752[] = {w_71192, s2_71193}; call(G.chapter_2501, undefined, t161752, uint32_t(2)); }), NM(825), SITE(106762)); Value L3_71203 = ({ Value t161754; t161754 = ({ const Value t161755 = dome3_71202; if (t161755.none()) goto L161753; get(t161755, NM(2917), SITE(106763)); }); L161753: t161754; }); double air_71204 = ({ Value t161768 = ({ const Value t161756[] = {w_71192, s2_71193}; call(G.depthAt_2511, undefined, t161756, uint32_t(2)); }); Jmax(num(t161768), (truthy(L3_71203) ? ({ Value t161767 = ({ const Value t161757[] = {s2_71193, element(get(element(L3_71203, 0.0), NM(1565), SITE(106764)), 0.0), Value((num(({ const Value t161758 = get(element(L3_71203, 0.0), NM(1565), SITE(106765)); ({ const Value t161759[] = {Value((-1.0))}; invoke(t161758, NM(6), SITE(106766), t161759, uint32_t(1)); }); })) - 30.0))}; call(G.ease_28, undefined, t161757, uint32_t(3)); }); (num(t161767) * (1.0 - num(({ const Value t161760[] = {s2_71193, add(element(get(({ const Value t161761 = L3_71203; ({ const Value t161762[] = {Value((-1.0))}; invoke(t161761, NM(6), SITE(106767), t161762, uint32_t(1)); }); }), NM(1565), SITE(106768)), 0.0), Value(30.0)), ({ const Value t161765 = get(({ const Value t161763 = L3_71203; ({ const Value t161764[] = {Value((-1.0))}; invoke(t161763, NM(6), SITE(106769), t161764, uint32_t(1)); }); }), NM(1565), SITE(106770)); ({ const Value t161766[] = {Value((-1.0))}; invoke(t161765, NM(6), SITE(106771), t161766, uint32_t(1)); }); })}; call(G.ease_28, undefined, t161760, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t161769[] = {({ const Value t161770[] = {f11679(a2_71199, cool_71197, day17_71196), f11679(b_71200, cool_71197, day17_71196), t_71201}; call(G.mix_26, undefined, t161770, uint32_t(3)); }), Value(21.0), Value(air_71204)}; call(G.mix_26, undefined, t161769, uint32_t(3)); }))));
}
// r 84549
Value f11718(double q3_71407, Value sd_71399, Box* i_71402) { Globals& G = *now_; 
return ({ const Value t162126[] = {sd_71399, Value((6.0 + q3_71407)), i_71402->v}; call(G.hash_29, undefined, t162126, uint32_t(3)); });
}
// low 84597
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71433 = c[0]; Value w_71434 = c[1]; Value h4_71435 = c[2]; Value sd_71436 = c[3]; 
double x_71437 = ((-num(w_71434)) / 2.0); Box* i_71438 = box(Value(0.0));
while (({ double t162181 = x_71437; (t162181 < ((num(w_71434) / 2.0) - 5.0)); })) {
{
double W8_71440 = ({ double t162183 = (7.0 + (7.0 * num(f11724(1.0, sd_71436, i_71438)))); Jmin(t162183, ({ double t162182 = (num(w_71434) / 2.0); (t162182 - x_71437); })); }); double hh_71441 = (num(h4_71435) * (0.4 + (0.6 * num(f11724(2.0, sd_71436, i_71438))))); Value st4_71442 = ({ Value t162184 = listed({element(G.STONE3_2527, 0.0), element(G.STONE3_2527, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t162184, double(i32((num(f11724(3.0, sd_71436, i_71438)) * 4.0)) | i32(0.0))); });
if (less(f11724(4.0, sd_71436, i_71438), Value(0.22), 0)) {
{
(void)({ const Value t162185 = B12_71433; ({ const Value t162186[] = {listed({listed({Value(x_71437), Value(0.0)}), listed({Value(x_71437), Value((hh_71441 * 0.3))}), listed({Value(x_71437), Value((hh_71441 * 0.8)), Value((x_71437 + (W8_71440 / 2.0))), Value((hh_71441 * 0.8))}), listed({Value((x_71437 + W8_71440)), Value((hh_71441 * 0.8)), Value((x_71437 + W8_71440)), Value((hh_71441 * 0.3))}), listed({Value((x_71437 + W8_71440)), Value(0.0)})}), st4_71442}; invoke(t162185, NM(211), SITE(106991), t162186, uint32_t(2)); }); });
(void)({ const Value t162187 = B12_71433; ({ const Value t162188[] = {Value((x_71437 + 1.0)), Value(((x_71437 + W8_71440) - 1.0)), Value(1.0), Value((hh_71441 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_71436, i_71438->v), Value(0.7)}; invoke(t162187, NM(1586), SITE(106992), t162188, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t162189 = B12_71433; ({ const Value t162190[] = {Value(x_71437), Value(0.0), Value(W8_71440), Value(hh_71441), st4_71442}; invoke(t162189, NM(212), SITE(106993), t162190, uint32_t(5)); }); });
(void)({ const Value t162191 = B12_71433; ({ const Value t162192[] = {Value((x_71437 + 0.6)), Value(((x_71437 + W8_71440) - 0.6)), Value(0.6), Value((hh_71441 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_71436, i_71438->v), Value(0.68)}; invoke(t162191, NM(1586), SITE(106994), t162192, uint32_t(10)); }); });
(void)({ const Value t162193 = B12_71433; ({ const Value t162194[] = {Value(x_71437), Value(hh_71441), Value(W8_71440), Value(1.6), add(sd_71436, i_71438->v)}; invoke(t162193, NM(25), SITE(106995), t162194, uint32_t(5)); }); });
}
}
(void)(x_71437 = (x_71437 + (W8_71440 + 0.4)));
(i_71438->v = Value((num(i_71438->v) + 1.0)));
}
}
return undefined;
}
// r 84709
Value f11734(double i_71528, Value sd_71524) { Globals& G = *now_; 
return ({ const Value t162377[] = {sd_71524, Value(50.0), Value(i_71528)}; call(G.hash_29, undefined, t162377, uint32_t(3)); });
}
// campus 84969
Value w11762(const Call& c) { (void)c;     Value r_71705 = c[0]; 
return Value((9.0 + (4.0 * num(r_71705))));
}
// icecream 85421
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71942 = c[0]; 
(void)({ const Value t163386 = E2_71942; ({ const Value t163387[] = {Value(2.0)}; invoke(t163386, NM(1577), SITE(107612), t163387, uint32_t(1)); }); });
if (less(get(E2_71942, NM(905), SITE(107613)), Value(0.25), 1)) {
{
(void)({ const Value t163388 = E2_71942; ({ const Value t163389[] = {Value(1.0), Value((-2.1)), made(SHAPE(3), {TX(50), Value(1.0)})}; invoke(t163388, NM(891), SITE(107614), t163389, uint32_t(3)); }); });
(void)({ const Value t163390[] = {E2_71942, Value(2.0), Value((-2.9)), made(SHAPE(3), {TX(782), Value(1.0)})}; call(G.kid2_2566, undefined, t163390, uint32_t(4)); });
(void)({ const Value t163391 = E2_71942; ({ const Value t163392[] = {Value(3.0), Value(2.4), made(SHAPE(1787), {TX(946), TX(537), Value(1.0), Value(0.0)})}; invoke(t163391, NM(891), SITE(107615), t163392, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85461
Value w11830(const Call& c) { (void)c;     Value a2_71959 = c[0]; Value e_71960 = c[1]; 
return add(a2_71959, element(e_71960, 1.0));
}
// tubesAt 85582
Value w11838(const Call& c) { Globals& G = *now_; (void)c;     Value Q_71987 = c[0]; Value z_71988 = c[1]; Value time_71989 = c[2]; Value t163454 = c[3]; if (t163454.undef()) t163454 = Value(2.0); Value many4_71990 = t163454; 
Value a2_71991 = ({ const Value t163455 = Q_71987; ({ const Value t163456[] = {z_71988}; invoke(t163455, NM(75), SITE(107651), t163456, uint32_t(1)); }); }); Value b_71992 = ({ const Value t163457 = Q_71987; ({ const Value t163458[] = {z_71988}; invoke(t163457, NM(76), SITE(107652), t163458, uint32_t(1)); }); }); double T4_71993 = (num(add(Value(700.0), b_71992)) - num(a2_71991)); double n3_71994 = Jmax(1.0, Jround((T4_71993 / 1600.0))); Value l_71995 = Value(array());
{ double j_71996 = 0.0;
for (; less(Value(j_71996), many4_71990, 0); (j_71996 = (j_71996 + 1.0))) {
{ double i_71997 = 0.0;
for (; (i_71997 < n3_71994); (i_71997 = (i_71997 + 1.0))) {
{
double u_71998 = (num(({ const Value t163461[] = {({ Value t163463 = ({ Value t163462 = add(time_71989, Value((j_71996 * 23.0))); add(t163462, Value(Jmod(num(get(Q_71987, NM(86), SITE(107653))), 40.0))); }); add(t163463, Value((((i_71997 * T4_71993) / n3_71994) / 34.0))); }), Value(34.0), Value(T4_71993)}; call(G.flow_2579, undefined, t163461, uint32_t(3)); })) - 300.0);
(void)({ const Value t163464 = l_71995; ({ const Value t163465[] = {made(SHAPE(1810), {(truthy(double(i32(j_71996) & i32(1.0))) ? Value((num(b_71992) - u_71998)) : add(a2_71991, Value(u_71998))), Value((truthy(double(i32(j_71996) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_71996)})}; invoke(t163464, NM(5), SITE(107654), t163465, uint32_t(1)); }); });
}
} }
} }
return l_71995;
}
// nextAir 88047
Value w11941(const Call& c) { (void)c;     Value K_72303 = c[0]; Value q2_72304 = c[1]; 
return ({ const Value t164101 = q2_72304; Value t164100 = get(t164101, NM(474), SITE(108042)); if (t164100.none()) { t164100 = ({ const Value t164102 = Value(function(w11942, "", 0, {q2_72304, K_72303}, 2)); call(t164102, undefined, nullptr, uint32_t(0)); }); set(t164101, NM(474), t164100, SITE(108043)); } t164100; });
}
// farcity 88423
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K_72379 = c[0]; Value i_72380 = c[1]; Value T4_72381 = c[2]; 
const Value t164203 = K_72379; needObject(t164203); Value c2_72382 = get(t164203, NM(110), SITE(108094)); Value L3_72383 = get(t164203, NM(154), SITE(108095)); Value m3_72384 = get(T4_72381, NM(200), SITE(108096)); Value X_72385 = get(T4_72381, NM(90), SITE(108097)); double R3_72387 = ((330.0 + (190.0 * num(f11967(1.0, i_72380)))) * num(m3_72384)); double H6_72388 = (R3_72387 * 0.42); Value y_72389 = add(get(T4_72381, NM(33), SITE(108098)), Value(2.0)); Value n3_72390 = get(L3_72383, NM(189), SITE(108099));
if ((({ Value t164204 = add(X_72385, Value((R3_72387 * 1.8))); less(t164204, get(get(K_72379, NM(212), SITE(108100)), NM(0), SITE(108101)), 0); }) || ({ double t164205 = (num(X_72385) - (R3_72387 * 1.8)); less(Value(t164205), get(K_72379, NM(272), SITE(108102)), 1); }))) {
return undefined;
}
if (less(n3_72390, Value(0.02), 1)) {
{
(void)({ const Value t164206 = c2_72382; invoke(t164206, NM(54), SITE(108103), nullptr, uint32_t(0)); });
(void)({ const Value t164207 = c2_72382; ({ const Value t164208[] = {X_72385, y_72389}; invoke(t164207, NM(165), SITE(108104), t164208, uint32_t(2)); }); });
(void)({ const Value t164209 = c2_72382; ({ const Value t164210[] = {Value(1.0), Value(0.16)}; invoke(t164209, NM(137), SITE(108105), t164210, uint32_t(2)); }); });
(void)({ const Value t164211[] = {K_72379, Value(0.0), Value(0.0), Value((R3_72387 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_72390)))}; call(G.glow2_2080, undefined, t164211, uint32_t(6)); });
(void)({ const Value t164212 = c2_72382; invoke(t164212, NM(61), SITE(108106), nullptr, uint32_t(0)); });
}
}

(void)f11968(1.0, MISSING, c2_72382, X_72385, R3_72387, y_72389, H6_72388);
(void)({ const Value t164221 = ({ const Value t164213 = K_72379; ({ const Value t164214[] = {({ const Value t164215 = K_72379; ({ const Value t164216[] = {({ const Value t164217 = K_72379; ({ const Value t164218[] = {({ const Value t164219 = L3_72383; ({ const Value t164220[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t164219, NM(237), SITE(108107), t164220, uint32_t(1)); }); }), get(L3_72383, NM(63), SITE(108108)), Value(0.3)}; invoke(t164217, NM(199), SITE(108109), t164218, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_72390)))}; invoke(t164215, NM(199), SITE(108110), t164216, uint32_t(3)); }); }), Value(0.8)}; invoke(t164213, NM(198), SITE(108111), t164214, uint32_t(2)); }); }); set(c2_72382, NM(49), t164221, SITE(108112)); t164221; });
(void)({ const Value t164222 = c2_72382; invoke(t164222, NM(143), SITE(108113), nullptr, uint32_t(0)); });
(void)({ const Value t164223 = c2_72382; invoke(t164223, NM(54), SITE(108114), nullptr, uint32_t(0)); });
(void)f11968(0.985, MISSING, c2_72382, X_72385, R3_72387, y_72389, H6_72388);
(void)({ const Value t164224 = c2_72382; invoke(t164224, NM(262), SITE(108115), nullptr, uint32_t(0)); });
if (less(n3_72390, Value(0.02), 1)) {
{
Value g_72397 = ({ const Value t164225 = c2_72382; ({ const Value t164226[] = {Value(0.0), Value((num(y_72389) - H6_72388)), Value(0.0), y_72389}; invoke(t164225, NM(233), SITE(108116), t164226, uint32_t(4)); }); });
(void)({ const Value t164227 = g_72397; ({ const Value t164228[] = {Value(0.0), ({ const Value t164229 = K_72379; ({ const Value t164230[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_72390)))}; invoke(t164229, NM(198), SITE(108117), t164230, uint32_t(2)); }); })}; invoke(t164227, NM(234), SITE(108118), t164228, uint32_t(2)); }); });
(void)({ const Value t164231 = g_72397; ({ const Value t164232[] = {Value(1.0), ({ const Value t164233 = K_72379; ({ const Value t164234[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_72390)))}; invoke(t164233, NM(198), SITE(108119), t164234, uint32_t(2)); }); })}; invoke(t164231, NM(234), SITE(108120), t164232, uint32_t(2)); }); });
(void)({ const Value t164235 = g_72397; set(c2_72382, NM(49), t164235, SITE(108121)); t164235; });
(void)({ const Value t164236 = c2_72382; ({ const Value t164237[] = {Value((num(X_72385) - R3_72387)), Value((num(y_72389) - H6_72388)), Value((2.0 * R3_72387)), Value(H6_72388)}; invoke(t164236, NM(243), SITE(108122), t164237, uint32_t(4)); }); });
}
}
{ Box* e_72398 = box(Value(0.0));
for (bool t164238 = false;; t164238 = true) { if (t164238) { e_72398 = box(e_72398->v); (e_72398->v = Value((num(e_72398->v) + 1.0)));
 } if (!less(e_72398->v, Value(15.0), 0)) break;
{
double u_72399 = (((num(add(e_72398->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_72400 = (Jpow(std::sin(std::acos(u_72399)), 0.86) * H6_72388); double h4_72401 = Jmin((top2_72400 * 0.82), ((30.0 + ((110.0 * num(({ const Value t164239[] = {get(i_72380, NM(86), SITE(108123)), e_72398->v, Value(2.0)}; call(G.hash_29, undefined, t164239, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_72399))))) * num(m3_72384))); double w_72402 = ((14.0 + (14.0 * num(({ const Value t164240[] = {get(i_72380, NM(86), SITE(108124)), e_72398->v, Value(3.0)}; call(G.hash_29, undefined, t164240, uint32_t(3)); })))) * num(m3_72384)); Value k_72403 = ({ Value t164242 = listed({TX(8253), TX(800), TX(2134), TX(2135), TX(2136)}); element(t164242, double(i32((num(({ const Value t164241[] = {get(i_72380, NM(86), SITE(108125)), e_72398->v, Value(4.0)}; call(G.hash_29, undefined, t164241, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_72404 = Jmax(16.0, (Jround(((h4_72401 / num(m3_72384)) / 12.0)) * 12.0)); double wm_72405 = Jmax(12.0, (Jround(((w_72402 / num(m3_72384)) / 4.0)) * 4.0));
(void)({ const Value t164243[] = {K_72379, glue({TX(8254), k_72403, TX(478), Value(wm_72405), TX(478), Value(hm_72404), TX(478), Value(Jmod(num(e_72398->v), 5.0))}), Value((wm_72405 * 1.4)), Value((-2.0)), Value((hm_72404 + 8.0)), add(X_72385, Value((u_72399 * R3_72387))), y_72389, m3_72384, Value(function(w11969, "", 1, {k_72403, Value(wm_72405), Value(hm_72404), Value(reinterpret_cast<uint64_t>(e_72398), 0)}, 2))}; call(G.lay_6024, undefined, t164243, uint32_t(9)); });
}
} }
(void)({ const Value t164250 = ({ const Value t164244 = K_72379; ({ const Value t164245[] = {({ const Value t164246 = K_72379; ({ const Value t164247[] = {({ const Value t164248 = L3_72383; ({ const Value t164249[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t164248, NM(237), SITE(108126), t164249, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_72390)))}; invoke(t164246, NM(199), SITE(108127), t164247, uint32_t(3)); }); })}; invoke(t164244, NM(198), SITE(108128), t164245, uint32_t(1)); }); }); set(c2_72382, NM(49), t164250, SITE(108129)); t164250; });
(void)({ const Value t164251 = c2_72382; ({ const Value t164252[] = {Value((num(X_72385) - R3_72387)), Value((num(y_72389) - (7.0 * num(m3_72384)))), Value((2.0 * R3_72387)), Value(9.0)}; invoke(t164251, NM(243), SITE(108130), t164252, uint32_t(4)); }); });
(void)({ const Value t164253 = c2_72382; invoke(t164253, NM(61), SITE(108131), nullptr, uint32_t(0)); });
(void)({ const Value t164260 = ({ const Value t164254 = K_72379; ({ const Value t164255[] = {({ const Value t164256 = K_72379; ({ const Value t164257[] = {({ const Value t164258 = L3_72383; ({ const Value t164259[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t164258, NM(237), SITE(108132), t164259, uint32_t(1)); }); }), G.WHITE20_2681, Value((0.3 * num(n3_72390)))}; invoke(t164256, NM(199), SITE(108133), t164257, uint32_t(3)); }); }), Value(0.6)}; invoke(t164254, NM(198), SITE(108134), t164255, uint32_t(2)); }); }); set(c2_72382, NM(140), t164260, SITE(108135)); t164260; });
(void)({ const double t164261 = 0.9; set(c2_72382, NM(144), Value(t164261), SITE(108136)); t164261; });
(void)f11968(1.0, MISSING, c2_72382, X_72385, R3_72387, y_72389, H6_72388);
(void)({ const Value t164262 = c2_72382; invoke(t164262, NM(145), SITE(108137), nullptr, uint32_t(0)); });
(void)({ const Value t164263 = c2_72382; invoke(t164263, NM(141), SITE(108138), nullptr, uint32_t(0)); });
for (Walk t164264(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t164264.next();) { Value u_72407 = t164264.now();
{ double e_72408 = 0.0;
for (; (e_72408 <= 10.0); (e_72408 = (e_72408 + 1.0))) {
{
double a2_72409 = (((e_72408 / 10.0) * M_PI) / 2.0); Value x_72410 = add(X_72385, Value(((num(u_72407) * R3_72387) * std::cos(a2_72409)))); double yy_72411 = (num(y_72389) - (Jpow(std::sin(a2_72409), 0.86) * H6_72388));
(void)({ const Value t164266 = c2_72382; const Value t164267 = element(t164266, (truthy(e_72408) ? TX(89) : TX(90))); ({ const Value t164268[] = {x_72410, Value(yy_72411)}; call(t164267, t164266, t164268, uint32_t(2)); }); });
}
} }
}
for (Walk t164269(listed({Value(0.4), Value(0.75)})); t164269.next();) { Value v_72412 = t164269.now();
{
double h4_72413 = (Jpow(std::sin(num(v_72412)), 0.86) * H6_72388);
(void)({ const Value t164270 = c2_72382; ({ const Value t164271[] = {Value((num(X_72385) - (R3_72387 * std::cos(num(v_72412))))), Value((num(y_72389) - h4_72413))}; invoke(t164270, NM(148), SITE(108139), t164271, uint32_t(2)); }); });
(void)({ const Value t164272 = c2_72382; ({ const Value t164273[] = {add(X_72385, Value((R3_72387 * std::cos(num(v_72412))))), Value((num(y_72389) - h4_72413))}; invoke(t164272, NM(147), SITE(108140), t164273, uint32_t(2)); }); });
}
}
(void)({ const Value t164280 = ({ const Value t164274 = K_72379; ({ const Value t164275[] = {({ const Value t164276 = K_72379; ({ const Value t164277[] = {({ const Value t164278 = L3_72383; ({ const Value t164279[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t164278, NM(237), SITE(108141), t164279, uint32_t(1)); }); }), G.WHITE20_2681, Value(0.3)}; invoke(t164276, NM(199), SITE(108142), t164277, uint32_t(3)); }); }), Value(0.3)}; invoke(t164274, NM(198), SITE(108143), t164275, uint32_t(2)); }); }); set(c2_72382, NM(140), t164280, SITE(108144)); t164280; });
(void)({ const double t164281 = 0.7; set(c2_72382, NM(144), Value(t164281), SITE(108145)); t164281; });
(void)({ const Value t164282 = c2_72382; invoke(t164282, NM(145), SITE(108146), nullptr, uint32_t(0)); });
if (less(get(L3_72383, NM(254), SITE(108147)), Value(0.1), 1)) {
{
(void)({ const Value t164285 = ({ const Value t164283 = K_72379; ({ const Value t164284[] = {G.WHITE20_2681, Value((0.7 * num(get(L3_72383, NM(254), SITE(108148)))))}; invoke(t164283, NM(198), SITE(108149), t164284, uint32_t(2)); }); }); set(c2_72382, NM(140), t164285, SITE(108150)); t164285; });
(void)({ const double t164286 = 2.0; set(c2_72382, NM(144), Value(t164286), SITE(108151)); t164286; });
(void)({ const Value t164287 = c2_72382; invoke(t164287, NM(141), SITE(108152), nullptr, uint32_t(0)); });
double a0_72414 = (less(get(L3_72383, NM(91), SITE(108153)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_72415 = 0.0;
for (; (e_72415 <= 8.0); (e_72415 = (e_72415 + 1.0))) {
{
double u_72416 = (a0_72414 + ((e_72415 / 8.0) * 0.45));
(void)({ const Value t164289 = c2_72382; ({ const Value t164290[] = {add(X_72385, Value(((std::cos(u_72416) * R3_72387) * 0.93))), Value((num(y_72389) - ((Jpow(std::sin(u_72416), 0.86) * H6_72388) * 0.93)))}; invoke(t164289, NM(147), SITE(108154), t164290, uint32_t(2)); }); });
}
} }
(void)({ const Value t164291 = c2_72382; invoke(t164291, NM(145), SITE(108155), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bright 88902
Value w11992(const Call& c) { (void)c;     Value L3_72593 = c[0]; Value k_72594 = c[1]; 
return (less(get(L3_72593, NM(189), SITE(108546)), k_72594, 3) ? L3_72593 : ({ const Value t164911 = global(NM(2), SITE(108544)); ({ const Value t164912[] = {L3_72593, made(SHAPE(1828), {made(SHAPE(1829), {k_72594})})}; invoke(t164911, NM(1467), SITE(108545), t164912, uint32_t(2)); }); }));
}
// vine 88926
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value K_72614 = c[0]; Value P14_72615 = c[1]; Value x_72616 = c[2]; Value y_72617 = c[3]; Value l_72618 = c[4]; Value sd_72619 = c[5]; Value mat5_72620 = c[6]; 
const Value t164950 = K_72614; needObject(t164950); Value c2_72621 = get(t164950, NM(110), SITE(108562));
(void)({ const Value t164953 = ({ const Value t164951[] = {({ Value t164952 = G.LEAF4_2700; element(t164952, Jmod(num(sd_72619), 3.0)); })}; call(mat5_72620, undefined, t164951, uint32_t(1)); }); set(c2_72621, NM(49), t164953, SITE(108563)); t164953; });
(void)({ const Value t164954 = c2_72621; invoke(t164954, NM(141), SITE(108564), nullptr, uint32_t(0)); });
{ double e_72622 = 0.0;
for (; ({ double t164956 = e_72622; (t164956 < (num(l_72618) / 0.24)); }); (e_72622 = (e_72622 + 1.0))) {
{
Value u_72623 = add(x_72616, Value((0.12 * std::sin(num(add(Value((e_72622 * 1.3)), sd_72619)))))); double v_72624 = (num(y_72617) - (e_72622 * 0.24)); double r_72625 = (0.15 - (0.02 * double(i32(e_72622) & i32(1.0))));
(void)({ const Value t164957 = c2_72621; ({ const Value t164958[] = {({ Value t164961 = ({ const Value t164959 = P14_72615; ({ const Value t164960[] = {u_72623}; invoke(t164959, NM(90), SITE(108565), t164960, uint32_t(1)); }); }); add(t164961, Value((r_72625 * num(get(P14_72615, NM(200), SITE(108566)))))); }), ({ const Value t164962 = P14_72615; ({ const Value t164963[] = {Value(v_72624)}; invoke(t164962, NM(207), SITE(108567), t164963, uint32_t(1)); }); })}; invoke(t164957, NM(148), SITE(108568), t164958, uint32_t(2)); }); });
(void)({ const Value t164964 = c2_72621; ({ const Value t164965[] = {({ const Value t164966 = P14_72615; ({ const Value t164967[] = {u_72623}; invoke(t164966, NM(90), SITE(108569), t164967, uint32_t(1)); }); }), ({ const Value t164968 = P14_72615; ({ const Value t164969[] = {Value(v_72624)}; invoke(t164968, NM(207), SITE(108570), t164969, uint32_t(1)); }); }), Value((r_72625 * num(get(P14_72615, NM(200), SITE(108571))))), Value(0.0), Value(G.TAU50_2692)}; invoke(t164964, NM(158), SITE(108572), t164965, uint32_t(5)); }); });
}
} }
(void)({ const Value t164970 = c2_72621; invoke(t164970, NM(143), SITE(108573), nullptr, uint32_t(0)); });
return undefined;
}
// blinker 89709
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K_72871 = c[0]; Value P14_72872 = c[1]; Value x_72873 = c[2]; Value y_72874 = c[3]; Value t165670 = c[4]; if (t165670.undef()) t165670 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_72875 = t165670; Value t165671 = c[5]; if (t165671.undef()) t165671 = Value(2.6); Value per_72876 = t165671; Value t165672 = c[6]; if (t165672.undef()) t165672 = Value(0.0); Value off3_72877 = t165672; 
double on__72878 = ((Jmod((num(add(get(K_72871, NM(105), SITE(108975)), off3_72877)) / num(per_72876)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t165673[] = {K_72871, P14_72872, x_72873, y_72874, col_72875, Value(on__72878)}; call(G.c4_2756, undefined, t165673, uint32_t(6)); });
return undefined;
}
// rocketgarden 89975
Value w12071(const Call& c) { Globals& G = *now_; (void)c;     Value K_73066 = c[0]; Value i_73067 = c[1]; Value T4_73068 = c[2]; 
Value P14_73069 = ({ const Value t166220[] = {K_73066, i_73067, T4_73068}; call(G.begin2_2737, undefined, t166220, uint32_t(3)); }); Value mat5_73070 = ({ const Value t166221[] = {K_73066, T4_73068}; call(G.matOf_2754, undefined, t166221, uint32_t(2)); });
(void)({ const Value t166222 = P14_73069; ({ const Value t166223[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t166224[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_73070, undefined, t166224, uint32_t(1)); })}; invoke(t166222, NM(212), SITE(109275), t166223, uint32_t(5)); }); });
for (Walk t166225(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t166225.next();) { const Value t166226 = listOf(t166225.now()); Value x_73071 = element(t166226, 0.0); Value h4_73072 = element(t166226, 1.0); Value b_73073 = element(t166226, 2.0); Value f3_73074 = element(t166226, 3.0);
{
(void)f3273(K_73066, P14_73069, x_73071, h4_73072, mat5_73070, made(SHAPE(1836), {b_73073, f3_73074}));
(void)({ const Value t166227[] = {K_73066, P14_73069, x_73071, add(h4_73072, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_73071}; call(G.blinker_2755, undefined, t166227, uint32_t(7)); });
}
}
(void)({ const Value t166228 = P14_73069; ({ const Value t166229[] = {f3271(P14_73069, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t166228, NM(213), SITE(109276), t166229, uint32_t(3)); }); });
(void)({ const Value t166230 = P14_73069; ({ const Value t166231[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t166230, NM(213), SITE(109277), t166231, uint32_t(3)); }); });
if (less(get(get(K_73066, NM(154), SITE(109278)), NM(189), SITE(109279)), Value(0.02), 1)) {
for (Walk t166232(listed({Value((-30.0)), Value(30.0)})); t166232.next();) { Value x_73075 = t166232.now();
(void)({ const Value t166233[] = {K_73066, ({ const Value t166234 = P14_73069; ({ const Value t166235[] = {x_73075}; invoke(t166234, NM(90), SITE(109280), t166235, uint32_t(1)); }); }), ({ const Value t166236 = P14_73069; ({ const Value t166237[] = {Value(6.0)}; invoke(t166236, NM(207), SITE(109281), t166237, uint32_t(1)); }); }), Value((34.0 * num(get(P14_73069, NM(200), SITE(109282))))), G.WARM20_2726, Value((0.4 * num(get(get(K_73066, NM(154), SITE(109283)), NM(189), SITE(109284)))))}; call(G.glow2_2080, undefined, t166233, uint32_t(6)); });
}
}
return undefined;
}
// higan 90624
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value d_73327 = c[0]; 
return ({ const Value t166798[] = {d_73327, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2794, undefined, t166798, uint32_t(5)); });
}
// take 90912
Value w12177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73616 = c[0]; 
Value m3_73617 = Value(array());
{ double i_73619 = 0.0;
for (; (i_73619 < 7.0); (i_73619 = (i_73619 + 1.0))) {
{
double u_73620 = (((i_73619 / 6.0) * 2.0) - 1.0); double L3_73621 = (0.8 + (0.2 * num(({ const Value t167297[] = {s2_73616, Value(i_73619), Value(2.0)}; call(G.hash_29, undefined, t167297, uint32_t(3)); })))); double a2_73622 = ((u_73620 * 0.1) + (0.05 * (num(({ const Value t167298[] = {s2_73616, Value(i_73619)}; call(G.hash_29, undefined, t167298, uint32_t(2)); })) - 0.5))); double x12_73623 = ((u_73620 * 0.13) + ((std::sin(a2_73622) * L3_73621) * 0.7)); double y12_73624 = (L3_73621 * 0.82); double x2_73625 = (x12_73623 + ((u_73620 >= 0.0) ? 0.1 : (-0.1))); double y2_73626 = L3_73621;
(void)({ const Value t167299 = m3_73617; ({ const Value t167300[] = {({ const Value t167301[] = {Value((u_73620 * 0.13)), Value(0.0), Value(x12_73623), Value(y12_73624), Value(0.007), Value(0.005)}; call(G.stick3_2090, undefined, t167301, uint32_t(6)); }), ({ const Value t167302[] = {Value(x12_73623), Value(y12_73624), Value(x2_73625), Value((y2_73626 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2090, undefined, t167302, uint32_t(6)); })}; invoke(t167299, NM(5), SITE(109866), t167300, uint32_t(2)); }); });
{ double e_73627 = 0.0;
for (; (e_73627 < 6.0); (e_73627 = (e_73627 + 1.0))) {
{
double v_73628 = (0.42 + (0.11 * e_73627));
(void)({ const Value t167304 = m3_73617; ({ const Value t167305[] = {({ const Value t167306[] = {Value(({ double t167308 = ({ double t167307 = (num(s2_73616) * 9.0); (t167307 + (i_73619 * 7.0)); }); (t167308 + e_73627); })), ({ Value t167311 = ({ const Value t167309[] = {Value((u_73620 * 0.13)), Value(x12_73623), Value(v_73628)}; call(G.mix_26, undefined, t167309, uint32_t(3)); }); add(t167311, Value((0.09 * (num(({ const Value t167310[] = {s2_73616, Value(i_73619), Value((e_73627 + 9.0))}; call(G.hash_29, undefined, t167310, uint32_t(3)); })) - 0.5)))); }), Value(((y12_73624 * v_73628) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2093, undefined, t167306, uint32_t(7)); })}; invoke(t167304, NM(5), SITE(109867), t167305, uint32_t(1)); }); });
}
} }
(void)({ const Value t167312 = m3_73617; ({ const Value t167313[] = {({ const Value t167314[] = {Value(({ double t167315 = (num(s2_73616) * 7.0); (t167315 + i_73619); })), Value(x2_73625), Value((y2_73626 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2093, undefined, t167314, uint32_t(7)); })}; invoke(t167312, NM(5), SITE(109868), t167313, uint32_t(1)); }); });
}
} }
Value g_73618 = ({ const Value t167316[] = {m3_73617}; call(G.many3_2089, undefined, t167316, uint32_t(1)); });
(void)({ const double t167317 = 16.0; set(g_73618, NM(1403), Value(t167317), SITE(109869)); t167317; });
(void)({ const Value t167318 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_73618, NM(312), t167318, SITE(109870)); t167318; });
return g_73618;
}
// grow2 91014
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value K_73686 = c[0]; Value P14_73687 = c[1]; Value a2_73688 = c[2]; Value h4_73689 = c[3]; Value name_73690 = c[4]; Value s2_73691 = c[5]; Value q2_73692 = c[6]; Value t167437 = c[7]; if (t167437.undef()) t167437 = Value(0.0); Value y02_73693 = t167437; Value t167438 = c[8]; if (t167438.undef()) t167438 = Value(1.0); Value w_73694 = t167438; 
const Value t167439 = K_73686; needObject(t167439); Value c2_73695 = get(t167439, NM(110), SITE(109896)); Value g_73696 = ({ const Value t167440[] = {name_73690, s2_73691}; call(G.treeOf_2839, undefined, t167440, uint32_t(2)); }); Value l_73697 = (truthy(({ const Value t167442 = get(g_73696, NM(194), SITE(109901)); !truthy(t167442) ? t167442 : Value(((num(h4_73689) * num(get(P14_73687, NM(200), SITE(109902)))) > 16.0)); })) ? get(g_73696, NM(194), SITE(109897)) : (truthy(get(g_73696, NM(312), SITE(109900))) ? listed({get(g_73696, NM(312), SITE(109898))}) : ({ const Value t167441 = get(g_73696, NM(194), SITE(109899)); truthy(t167441) ? t167441 : listed({g_73696}); }))); Value at14_73698 = Value(function(w12192, "at14", 1, {P14_73687, a2_73688, h4_73689, w_73694, y02_73693}, 2));
Value col_73700 = ({ const Value t167450 = ({ const Value t167449 = ({ const Value t167446 = q2_73692; truthy(t167446) ? t167446 : ({ Value t167444; t167444 = ({ const Value t167445 = get(K_73686, NM(2941), SITE(109903)); if (t167445.none()) goto L167443; element(t167445, name_73690); }); L167443: t167444; }); }); truthy(t167449) ? t167449 : element(({ const Value t167447[] = {get(get(K_73686, NM(63), SITE(109904)), NM(832), SITE(109905)), ({ const Value t167448[] = {K_73686}; call(G.dayOf2_2790, undefined, t167448, uint32_t(1)); })}; call(G.season3_2842, undefined, t167447, uint32_t(2)); }), name_73690); }); truthy(t167450) ? t167450 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t167451 = c2_73695; invoke(t167451, NM(141), SITE(109906), nullptr, uint32_t(0)); });
for (Walk t167452(l_73697); t167452.next();) { Value e_73706 = t167452.now();
if (less(lengthOf(e_73706, SITE(109907)), Value(2.0), 1)) {
(void)f12193(e_73706, c2_73695, at14_73698);
}
}
(void)({ const Value t167458 = (equal(Value(kindOf(col_73700)), TX(88)) ? col_73700 : ({ const Value t167454 = ({ const Value t167453[] = {K_73686}; call(G.near6_2076, undefined, t167453, uint32_t(1)); }); ({ const Value t167455[] = {(truthy(get(K_73686, NM(253), SITE(109909))) ? ({ const Value t167456 = K_73686; ({ const Value t167457[] = {col_73700, Value(0.7)}; invoke(t167456, NM(253), SITE(109908), t167457, uint32_t(2)); }); }) : col_73700)}; call(t167454, undefined, t167455, uint32_t(1)); }); })); set(c2_73695, NM(49), t167458, SITE(109910)); t167458; });
(void)({ const Value t167459 = c2_73695; invoke(t167459, NM(143), SITE(109911), nullptr, uint32_t(0)); });
if (truthy(({ const Value t167460 = get(g_73696, NM(195), SITE(109912)); !truthy(t167460) ? t167460 : Value(((num(h4_73689) * num(get(P14_73687, NM(200), SITE(109913)))) > 16.0)); }))) {
{
(void)({ const Value t167461 = c2_73695; invoke(t167461, NM(141), SITE(109914), nullptr, uint32_t(0)); });
(void)f12193(get(g_73696, NM(195), SITE(109915)), c2_73695, at14_73698);
(void)({ const Value t167465 = ({ const Value t167463 = ({ const Value t167462[] = {K_73686}; call(G.near6_2076, undefined, t167462, uint32_t(1)); }); ({ const Value t167464[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t167463, undefined, t167464, uint32_t(1)); }); }); set(c2_73695, NM(49), t167465, SITE(109916)); t167465; });
(void)({ const Value t167466 = c2_73695; invoke(t167466, NM(143), SITE(109917), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 91591
Value f12221(double e_73865, double k_73866, double n3_73867) { Globals& G = *now_; 
return ({ const Value t167742[] = {Value((777.0 + n3_73867)), Value(e_73865), Value(k_73866)}; call(G.hash_29, undefined, t167742, uint32_t(3)); });
}
// seatorii 94193
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value K_74550 = c[0]; Value i_74551 = c[1]; Value T4_74552 = c[2]; 
Value P14_74553 = ({ const Value t169325[] = {K_74550, get(T4_74552, NM(90), SITE(110851)), ({ const Value t169326 = K_74550; ({ const Value t169327[] = {Value(0.0), get(i_74551, NM(88), SITE(110852))}; invoke(t169326, NM(269), SITE(110853), t169327, uint32_t(2)); }); }), get(T4_74552, NM(200), SITE(110854)), get(T4_74552, NM(204), SITE(110855))}; call(G.pen6_2793, undefined, t169325, uint32_t(5)); });
for (Walk t169328(listed({Value((-1.0)), Value(1.0)})); t169328.next();) { Value d_74554 = t169328.now();
(void)({ const Value t169329 = P14_74553; ({ const Value t169330[] = {listed({listed({listed({Value((num(d_74554) * 7.0)), Value(0.0)}), listed({Value((num(d_74554) * 6.1)), Value(6.0)})})}), ({ const Value t169331 = T4_74552; ({ const Value t169332[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t169331, NM(206), SITE(110856), t169332, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_74553, NM(200), SITE(110857))))))}; invoke(t169329, NM(213), SITE(110858), t169330, uint32_t(3)); }); });
}
(void)({ const Value t169333[] = {K_74550, P14_74553, Value(0.0), Value(16.0), G.VERM_2787, made(SHAPE(1857), {null, Value(1.0)})}; call(G.torii_2813, undefined, t169333, uint32_t(6)); });
(void)({ const Value t169334[] = {K_74550, P14_74553, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2930, undefined, t169334, uint32_t(4)); });
if (less(({ const Value t169335[] = {K_74550}; call(G.eve3_2802, undefined, t169335, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t169336[] = {K_74550, P14_74553, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2807, undefined, t169336, uint32_t(8)); });
}
return undefined;
}
// rail 94880
Value w12395(const Call& c) { Globals& G = *now_; (void)c;     Value t_74990 = c[0]; 
return Value(Jmin(1.0, ({ double t170504 = ({ double t170502 = (0.06 + (0.7 * num(({ const Value t170500[] = {t_74990, Value(8.2), Value(1.2)}; call(G.bump_2964, undefined, t170500, uint32_t(3)); })))); (t170502 + (0.4 * num(({ const Value t170501[] = {t_74990, Value(13.0), Value(3.0)}; call(G.bump_2964, undefined, t170501, uint32_t(3)); })))); }); (t170504 + (0.9 * num(({ const Value t170503[] = {t_74990, Value(19.6), Value(2.0)}; call(G.bump_2964, undefined, t170503, uint32_t(3)); })))); })));
}
// species 96360
Value w12556(const Call& c) { (void)c;     Value r_75934 = c[0]; 
return (less(r_75934, Value(0.5), 0) ? listed({TX(2231), Value(8.0), Value(14.0)}) : (less(r_75934, Value(0.8), 0) ? listed({TX(2245), Value(8.0), Value(14.0)}) : listed({TX(2246), Value(8.0), Value(13.0)})));
}
// function 97340
Value w12597(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_76039 = c[0]; 
(void)({ const Value t173307 = ({ const Value t173306[] = {get(self, NM(30), SITE(113075))}; call(G.heavenOf_1282, undefined, t173306, uint32_t(1)); }); ({ const Value t173308[] = {K_76039}; invoke(t173307, NM(1170), SITE(113076), t173308, uint32_t(1)); }); });
return Value(1.0);
}
// styleOf 98531
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value w_76589 = c[0]; Value t_76590 = c[1]; 
Value id_76591 = get(get(w_76589, NM(63), SITE(113669)), NM(1), SITE(113670)); bool big3_76592 = less(get(({ const Value t174085 = w_76589; ({ const Value t174086[] = {get(t_76590, NM(64), SITE(113671))}; invoke(t174085, NM(98), SITE(113672), t174086, uint32_t(1)); }); }), NM(485), SITE(113673)), Value(0.5), 1);
return (equal(id_76591, TX(644)) ? get(G.BUILD_3101, NM(1293), SITE(113674)) : (equal(id_76591, TX(11)) ? get(G.BUILD_3101, NM(2974), SITE(113675)) : (equal(id_76591, TX(41)) ? get(G.BUILD_3101, NM(2697), SITE(113676)) : (equal(id_76591, TX(60)) ? get(G.BUILD_3101, NM(2975), SITE(113677)) : (big3_76592 ? get(G.BUILD_3101, NM(2975), SITE(113678)) : (equal(id_76591, TX(19)) ? (less(({ const Value t174087[] = {get(w_76589, NM(86), SITE(113681)), Value(1210.0), Value(double(i32(num(get(t_76590, NM(64), SITE(113682)))) | i32(0.0)))}; call(G.hash_29, undefined, t174087, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3101, NM(2878), SITE(113679)) : get(G.BUILD_3101, NM(2975), SITE(113680))) : (less(({ const Value t174088[] = {get(w_76589, NM(86), SITE(113685)), Value(1210.0), Value(double(i32(num(get(t_76590, NM(64), SITE(113686)))) | i32(0.0)))}; call(G.hash_29, undefined, t174088, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3101, NM(2567), SITE(113683)) : get(G.BUILD_3101, NM(2975), SITE(113684)))))))));
}
// drums 99983
Value w12805(const Call& c) { (void)c;   const Value lime_77253 = c.fn->held_()[0]; const Value K_77249 = c.fn->held_()[1]; const Value g_77252 = c.fn->held_()[2]; const Value a2_77250 = c.fn->held_()[3]; const Value b_77251 = c.fn->held_()[4]; const Value S37_77255 = c.fn->held_()[5];  Value A3_77310 = c[0]; Value B12_77311 = c[1]; 
return f12796(A3_77310, B12_77311, 1.7, Value(function(w12806, "", 3, {lime_77253, K_77249, B12_77311, g_77252}, 2)), a2_77250, b_77251, g_77252, S37_77255);
}
// bricks 100027
Value w12813(const Call& c) { (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value a2_77250 = c.fn->held_()[1]; const Value b_77251 = c.fn->held_()[2]; const Value g_77252 = c.fn->held_()[3]; const Value S37_77255 = c.fn->held_()[4];  Value A3_77349 = c[0]; Value B12_77350 = c[1]; 
return f12796(A3_77349, B12_77350, 1.5, Value(function(w12814, "", 3, {K_77249}, 2)), a2_77250, b_77251, g_77252, S37_77255);
}
// build 100143
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value K_77437 = c[0]; Value X_77438 = c[1]; Value near13_77439 = c[2]; Value s2_77440 = c[3]; 
Value n3_77441 = get(K_77437, NM(97), SITE(114413));
if (truthy(get(get(K_77437, NM(1716), SITE(114414)), NM(17), SITE(114415)))) {
{
(void)({ const Value t175665 = K_77437; ({ const Value t175666[] = {add(X_77438, Value(12.0)), Value(30.0)}; invoke(t175665, NM(6), SITE(114416), t175666, uint32_t(2)); }); });
(void)({ const Value t175667 = K_77437; ({ const Value t175668[] = {Value((num(X_77438) - 4.0)), add(X_77438, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t175667, NM(397), SITE(114417), t175668, uint32_t(7)); }); });
(void)({ const Value t175669 = K_77437; ({ const Value t175670[] = {Value((num(X_77438) - 4.0)), add(X_77438, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t175669, NM(397), SITE(114418), t175670, uint32_t(7)); }); });
(void)({ const Value t175671 = K_77437; ({ const Value t175672[] = {Value((num(X_77438) - 4.0)), add(X_77438, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t175671, NM(397), SITE(114419), t175672, uint32_t(7)); }); });
if (less(near13_77439, Value(0.3), 1)) {
{ double i_77442 = 0.0;
for (; ({ double t175674 = i_77442; (t175674 < (9.0 * num(near13_77439))); }); (i_77442 = (i_77442 + 1.0))) {
{
Value u_77443 = ({ const Value t175675 = K_77437; invoke(t175675, NM(108), SITE(114420), nullptr, uint32_t(0)); }); double d_77444 = (27.5 + (8.0 * num(u_77443)));
(void)({ const Value t175676 = K_77437; ({ const Value t175677[] = {add(X_77438, Value((25.0 * num(({ const Value t175678 = K_77437; invoke(t175678, NM(108), SITE(114421), nullptr, uint32_t(0)); }))))), Value(d_77444), Value((0.1 + ((4.9 * (d_77444 - 26.0)) / 10.0))), Value(1.0)}; invoke(t175676, NM(1639), SITE(114422), t175677, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_77440, Value(0.0), 0)) {
{
if (equal(n3_77441, Value((-1.0)))) {
{
(void)({ const Value t175679 = K_77437; ({ const Value t175680[] = {add(X_77438, Value(8.0)), Value(9.0)}; invoke(t175679, NM(6), SITE(114423), t175680, uint32_t(2)); }); });
(void)({ const Value t175681 = K_77437; ({ const Value t175682[] = {add(X_77438, Value(1.0)), add(X_77438, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3138, NM(1657), SITE(114424))}; invoke(t175681, NM(212), SITE(114425), t175682, uint32_t(7)); }); });
(void)({ const Value t175683 = K_77437; ({ const Value t175684[] = {add(X_77438, Value(5.0)), add(X_77438, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3138, NM(1657), SITE(114426))}; invoke(t175683, NM(212), SITE(114427), t175684, uint32_t(7)); }); });
(void)({ const Value t175685 = K_77437; ({ const Value t175686[] = {add(X_77438, Value(4.4)), add(X_77438, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t175685, NM(212), SITE(114428), t175686, uint32_t(7)); }); });
(void)({ const Value t175687 = K_77437; ({ const Value t175688[] = {add(X_77438, Value(4.7)), add(X_77438, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3138, NM(236), SITE(114429))}; invoke(t175687, NM(317), SITE(114430), t175688, uint32_t(6)); }); });
{ double i_77445 = 1.0;
for (; (i_77445 < 5.0); (i_77445 = (i_77445 + 1.0))) {
(void)({ const Value t175690 = K_77437; ({ const Value t175691[] = {Value((num(({ Value t175692 = add(X_77438, Value(4.7)); add(t175692, Value((i_77445 * 1.52))); })) - 0.05)), add(({ Value t175693 = add(X_77438, Value(4.7)); add(t175693, Value((i_77445 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3138, NM(1657), SITE(114431))}; invoke(t175690, NM(317), SITE(114432), t175691, uint32_t(6)); }); });
} }
(void)({ const Value t175694 = K_77437; ({ const Value t175695[] = {add(X_77438, Value(4.0)), add(X_77438, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t175696[] = {get(G.C2_3138, NM(189), SITE(114433)), Value(1.6)}; call(G.dim5_3137, undefined, t175696, uint32_t(2)); })}; invoke(t175694, NM(212), SITE(114434), t175695, uint32_t(7)); }); });
{ double i_77446 = 0.0;
for (; (i_77446 < 4.0); (i_77446 = (i_77446 + 1.0))) {
(void)({ const Value t175698 = K_77437; ({ const Value t175699[] = {({ Value t175700 = add(X_77438, Value(2.2)); add(t175700, Value((i_77446 * 3.8))); }), ({ Value t175701 = add(X_77438, Value(4.0)); add(t175701, Value((i_77446 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3138, NM(236), SITE(114435))}; invoke(t175698, NM(317), SITE(114436), t175699, uint32_t(6)); }); });
} }
(void)({ const Value t175702 = K_77437; ({ const Value t175703[] = {add(X_77438, Value(21.0)), Value(9.0)}; invoke(t175702, NM(991), SITE(114437), t175703, uint32_t(2)); }); });
(void)({ const Value t175704 = K_77437; ({ const Value t175705[] = {X_77438, add(X_77438, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t175704, NM(1662), SITE(114438), t175705, uint32_t(4)); }); });
}
} else {
if (equal(n3_77441, Value(2.0))) {
{
(void)({ const Value t175706 = K_77437; ({ const Value t175707[] = {add(X_77438, Value(12.0)), Value(14.0)}; invoke(t175706, NM(6), SITE(114439), t175707, uint32_t(2)); }); });
Value a2_77447 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_77448 = 0.0;
for (; (i_77448 < 4.0); (i_77448 = (i_77448 + 1.0))) {
{
Value L3_77449 = element(a2_77447, i_77448); Value M7_77450 = element(a2_77447, (i_77448 + 1.0)); Value Q_77451 = element(a2_77447, (8.0 - i_77448)); Value P14_77452 = element(a2_77447, (7.0 - i_77448));
(void)({ const Value t175709 = K_77437; ({ const Value t175710[] = {listed({listed({add(X_77438, element(L3_77449, 0.0)), element(L3_77449, 1.0), Value(14.0)}), listed({add(X_77438, element(Q_77451, 0.0)), element(Q_77451, 1.0), Value(14.0)}), listed({add(X_77438, element(P14_77452, 0.0)), element(P14_77452, 1.0), Value(14.0)}), listed({add(X_77438, element(M7_77450, 0.0)), element(M7_77450, 1.0), Value(14.0)})}), ({ const Value t175711[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_77448)))}; call(G.dim5_3137, undefined, t175711, uint32_t(2)); })}; invoke(t175709, NM(625), SITE(114440), t175710, uint32_t(2)); }); });
}
} }
(void)({ const Value t175712 = K_77437; ({ const Value t175713[] = {add(X_77438, Value(3.4)), add(X_77438, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t175712, NM(317), SITE(114441), t175713, uint32_t(6)); }); });
{ double i_77453 = 0.0;
for (; (i_77453 < 3.0); (i_77453 = (i_77453 + 1.0))) {
(void)({ const Value t175715 = K_77437; ({ const Value t175716[] = {({ Value t175717 = add(X_77438, Value(3.4)); add(t175717, Value((i_77453 * 1.6))); }), ({ Value t175718 = add(X_77438, Value(4.9)); add(t175718, Value((i_77453 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t175715, NM(317), SITE(114442), t175716, uint32_t(6)); }); });
} }
{ double i_77454 = 0.0;
for (; (i_77454 < 8.0); (i_77454 = (i_77454 + 1.0))) {
{
Value L3_77455 = element(a2_77447, i_77454); Value M7_77456 = element(a2_77447, (i_77454 + 1.0));
(void)({ const Value t175720 = K_77437; ({ const Value t175721[] = {listed({listed({add(X_77438, element(L3_77455, 0.0)), element(L3_77455, 1.0), Value(14.0)}), listed({add(X_77438, element(M7_77456, 0.0)), element(M7_77456, 1.0), Value(14.0)}), listed({add(X_77438, element(M7_77456, 0.0)), element(M7_77456, 1.0), Value(30.0)}), listed({add(X_77438, element(L3_77455, 0.0)), element(L3_77455, 1.0), Value(30.0)})}), ({ const Value t175722[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_77454)))}; call(G.dim5_3137, undefined, t175722, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t175720, NM(625), SITE(114443), t175721, uint32_t(4)); }); });
}
} }
(void)({ const Value t175723 = K_77437; ({ const Value t175724[] = {add(X_77438, Value(9.0)), Value(12.0), ({ const Value t175725 = K_77437; ({ const Value t175726[] = {G.CARS2_3141}; invoke(t175725, NM(901), SITE(114444), t175726, uint32_t(1)); }); })}; invoke(t175723, NM(912), SITE(114445), t175724, uint32_t(3)); }); });
(void)({ const Value t175727 = K_77437; ({ const Value t175728[] = {X_77438, add(X_77438, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t175727, NM(1662), SITE(114446), t175728, uint32_t(4)); }); });
}
} else {
(void)({ const Value t175729[] = {K_77437, X_77438, near13_77439, s2_77440, made(SHAPE(1388), {Value(1.0)})}; call(G.fields_6255, undefined, t175729, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t175730[] = {K_77437, X_77438, near13_77439, s2_77440, made(SHAPE(1388), {Value(2.0)})}; call(G.fields_6255, undefined, t175730, uint32_t(5)); });
}
if ((Jmod(num(n3_77441), 2.0) == 0.0)) {
(void)({ const Value t175731 = K_77437; ({ const Value t175732[] = {Value((num(X_77438) - 2.6)), Value(3.0)}; invoke(t175731, NM(2983), SITE(114447), t175732, uint32_t(2)); }); });
}
if ((Jmod(num(n3_77441), 3.0) == 1.0)) {
(void)({ const Value t175733 = K_77437; ({ const Value t175734[] = {add(X_77438, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t175735 = K_77437; ({ const Value t175736[] = {listed({get(G.C2_3138, NM(1518), SITE(114448)), get(G.C2_3138, NM(1080), SITE(114449)), get(G.C2_3138, NM(1665), SITE(114450))})}; invoke(t175735, NM(901), SITE(114451), t175736, uint32_t(1)); }); }), get(G.C2_3138, NM(307), SITE(114452))}; invoke(t175733, NM(2984), SITE(114453), t175734, uint32_t(5)); }); });
}
return undefined;
}
// up 100390
Value w12837(const Call& c) { (void)c;     Value X_77510 = c[0]; 
return (less(X_77510, Value(150.0), 0) ? TX(8472) : TX(2390));
}
// function 101847
Value w12915(const Call& c) { (void)c;   const Value c2_77844 = c.fn->held_()[0];  Value q2_77850 = c[0]; Value i_77851 = c[1]; 
return (truthy(i_77851) ? ({ const Value t177161 = c2_77844; ({ Arr* t177162 = array(1); spread(t177162, q2_77850); const Value t177162r = invoke(t177161, NM(147), SITE(115264), t177162->a, uint32_t(t177162->n)); keep(t177162); t177162r; }); }) : ({ const Value t177163 = c2_77844; ({ Arr* t177164 = array(1); spread(t177164, q2_77850); const Value t177164r = invoke(t177163, NM(148), SITE(115265), t177164->a, uint32_t(t177164->n)); keep(t177164); t177164r; }); }));
}
// function 102253
Value w12994(const Call& c) { (void)c;     Value f3_78227 = c[0]; 
return Value(((-num(get(f3_78227, NM(1647), SITE(115750)))) - 0.5));
}
// function 102393
Value w13033(const Call& c) { (void)c;     Value f3_78442 = c[0]; 
return get(f3_78442, NM(1651), SITE(115892));
}
// height 102610
Value w13084(const Call& c) { (void)c;   const Value g_78728 = c.fn->held_()[0];   
return g_78728;
}
// function 102664
Value w13114(const Call& c) { (void)c;   const Value h4_78838 = c.fn->held_()[0];  Value s2_78848 = c[0]; 
return Value((less(s2_78848, add(get(h4_78838, NM(75), SITE(116191)), Value(12.0)), 1) && less(s2_78848, Value((num(get(h4_78838, NM(76), SITE(116192))) - 12.0)), 0)));
}
// function 102900
Value w13170(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q_79093 = c.fn->held_()[0]; const Value D9_79087 = c.fn->held_()[1]; const Value side7_79092 = c.fn->held_()[2];  Value what_79094 = c[0]; Value e_79095 = c[1]; 
if (truthy(({ const Value t178990 = ({ const bool t178989 = !equal(what_79094, TX(2093)); t178989 ? Value(t178989) : get(e_79095, NM(743), SITE(116520)); }); truthy(t178990) ? t178990 : Value(less(get(e_79095, NM(88), SITE(116521)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_79096 = ({ const Value t178991 = Q_79093; ({ const Value t178992[] = {get(e_79095, NM(90), SITE(116522))}; invoke(t178991, NM(64), SITE(116523), t178992, uint32_t(1)); }); }); double k_79097 = std::floor((num(s2_79096) / G.CHUNK_3209));
Value d_79098 = ({ const Value t178993 = D9_79087; ({ const Value t178994[] = {get(e_79095, NM(179), SITE(116524))}; invoke(t178993, NM(159), SITE(116525), t178994, uint32_t(1)); }); });
if (!truthy(d_79098)) {
(void)({ const Value t178995 = D9_79087; ({ const Value t178996[] = {get(e_79095, NM(179), SITE(116526)), (d_79098 = made(SHAPE(1928), {get(e_79095, NM(179), SITE(116527)), get(e_79095, NM(30), SITE(116528)), get(e_79095, NM(1036), SITE(116529)), get(e_79095, NM(600), SITE(116530)), get(e_79095, NM(88), SITE(116531)), get(e_79095, NM(237), SITE(116532)), element(({ const Value t178997 = get(e_79095, NM(179), SITE(116533)); ({ const Value t178998[] = {TX(478)}; invoke(t178997, NM(45), SITE(116534), t178998, uint32_t(1)); }); }), 0.0)}))}; invoke(t178995, NM(162), SITE(116535), t178996, uint32_t(2)); }); });
}
(void)({ Value t179001 = d_79098; ({ const double t179000 = ({ Value t178999 = get(d_79098, NM(88), SITE(116536)); Jmin(num(t178999), num(get(e_79095, NM(88), SITE(116537)))); }); set(t179001, NM(88), Value(t179000), SITE(116538)); t179000; }); });
Value l_79099 = ({ const Value t179002 = get(self, NM(891), SITE(116539)); ({ const Value t179003[] = {Value(k_79097)}; invoke(t179002, NM(159), SITE(116540), t179003, uint32_t(1)); }); });
if (!truthy(l_79099)) {
(void)({ const Value t179004 = get(self, NM(891), SITE(116541)); ({ const Value t179005[] = {Value(k_79097), (l_79099 = Value(array()))}; invoke(t179004, NM(162), SITE(116542), t179005, uint32_t(2)); }); });
}
(void)({ const Value t179006 = l_79099; ({ const Value t179007[] = {made(SHAPE(1929), {d_79098, s2_79096, get(e_79095, NM(88), SITE(116543)), get(e_79095, NM(167), SITE(116544)), side7_79092, get(e_79095, NM(967), SITE(116545))})}; invoke(t179006, NM(5), SITE(116546), t179007, uint32_t(1)); }); });
return undefined;
}
// span5 103187
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value p_79349 = c[0]; Value y_79350 = c[1]; 
double a2_79351 = 1000000000.0; double b_79352 = (-1000000000.0);
{ double i_79353 = 0.0; double j_79354 = (num(lengthOf(p_79349, SITE(116851))) - 1.0);
for (; ({ double t179337 = i_79353; less(Value(t179337), lengthOf(p_79349, SITE(116852)), 0); }); (void)(j_79354 = ({ const double t179335 = i_79353; i_79353 = (t179335 + 1.0); t179335; }))) {
{
const Value t179338 = listOf(element(p_79349, j_79354)); Value x02_79355 = element(t179338, 0.0); Value y02_79356 = element(t179338, 1.0); const Value t179339 = listOf(element(p_79349, i_79353)); Value x12_79357 = element(t179339, 0.0); Value y12_79358 = element(t179339, 1.0);
if (equal(y02_79356, y12_79358)) {
{
if (less(({ const Value t179340[] = {Value((num(y02_79356) - num(y_79350)))}; call(G.abs10_3232, undefined, t179340, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_79351 = Jmin(Jmin(a2_79351, num(x02_79355)), num(x12_79357)));
(void)(b_79352 = Jmax(Jmax(b_79352, num(x02_79355)), num(x12_79357)));
}
}
continue;
}
}
double t_79359 = ({ double t179341 = (num(y_79350) - num(y02_79356)); (t179341 / (num(y12_79358) - num(y02_79356))); });
if (((t_79359 < 0.0) || (t_79359 > 1.0))) {
continue;
}
Value x_79360 = add(x02_79355, Value(((num(x12_79357) - num(x02_79355)) * t_79359)));
(void)(a2_79351 = Jmin(a2_79351, num(x_79360)));
(void)(b_79352 = Jmax(b_79352, num(x_79360)));
}
} }
return (({ double t179342 = a2_79351; (t179342 > b_79352); }) ? null : listed({Value(a2_79351), Value(b_79352)}));
}
// f0 106575
Value w13379(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_79875 = c.fn->held_()[0]; const Value z_79877 = c.fn->held_()[1];  Value X_79889 = c[0]; 
return (less(side7_79875, Value(0.0), 0) ? ({ const Value t180611 = self; ({ const Value t180612[] = {X_79889, z_79877}; invoke(t180611, NM(37), SITE(117781), t180612, uint32_t(2)); }); }) : ({ const Value t180613 = self; ({ const Value t180614[] = {X_79889, z_79877}; invoke(t180613, NM(272), SITE(117782), t180614, uint32_t(2)); }); }));
}
// U2 106935
Value f13470(Value q2_80264, Value h4_80251) { 
return listed({element(q2_80264, 0.0), add(element(q2_80264, 1.0), h4_80251), element(q2_80264, 2.0)});
}
// soft8 108347
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value t_81499 = c[0]; 
(void)(t_81499 = ({ const Value t183948[] = {t_81499}; call(G.clamp_25, undefined, t183948, uint32_t(1)); }));
return Value((1.0 - ({ double t183950 = ({ Value t183949 = t_81499; (num(t183949) * num(t_81499)); }); (t183950 * (3.0 - (2.0 * num(t_81499)))); })));
}
// lid 110096
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81738 = c[0]; 
(void)({ const Value t184626[] = {P14_81738, G.PATOKA_3491, ({ const Value t184627 = get(get(P14_81738, NM(94), SITE(121326)), NM(538), SITE(121327)); truthy(t184627) ? t184627 : TX(279); })}; call(G.livery_3484, undefined, t184626, uint32_t(3)); });
(void)({ const Value t184628 = P14_81738; ({ const Value t184629[] = {({ const Value t184630[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3453, undefined, t184630, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t184628, NM(201), SITE(121328), t184629, uint32_t(4)); }); });
return undefined;
}
// discs 110487
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81818 = c[0]; Value x_81819 = c[1]; Value r_81820 = c[2]; Value l_81821 = c[3]; Value t185037 = c[4]; if (t185037.undef()) t185037 = TX(2489); Value rim4_81822 = t185037; 
for (Walk t185038(l_81821); t185038.next();) { const Value t185039 = listOf(t185038.now()); Value k_81823 = element(t185039, 0.0); Value y_81824 = element(t185039, 1.0);
{
(void)({ const Value t185040 = P14_81818; ({ const Value t185041[] = {({ const Value t185042[] = {x_81819, y_81824, add(r_81820, Value(1.3))}; call(G.ov_3452, undefined, t185042, uint32_t(3)); }), rim4_81822}; invoke(t185040, NM(76), SITE(121436), t185041, uint32_t(2)); }); });
(void)({ const Value t185043 = P14_81818; ({ const Value t185044[] = {k_81823, ({ const Value t185045[] = {x_81819, y_81824, r_81820}; call(G.ov_3452, undefined, t185045, uint32_t(3)); })}; invoke(t185043, NM(225), SITE(121437), t185044, uint32_t(2)); }); });
if (truthy(({ const Value t185046[] = {P14_81818}; call(G.dim8_3460, undefined, t185046, uint32_t(1)); }))) {
(void)({ const Value t185047 = P14_81818; ({ const Value t185048[] = {({ const Value t185049[] = {x_81819, y_81824, r_81820}; call(G.ov_3452, undefined, t185049, uint32_t(3)); }), Value((num(y_81824) - num(r_81820))), add(y_81824, r_81820), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.18)})})}; invoke(t185047, NM(1776), SITE(121438), t185048, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 111134
Value w13826(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81931 = c.fn->held_()[0];   
for (Walk t185868(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t185868.next();) { Value x_81933 = t185868.now();
(void)({ const Value t185869 = P14_81931; ({ const Value t185870[] = {({ const Value t185871[] = {x_81933, Value(210.0), add(x_81933, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3451, undefined, t185871, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t185869, NM(166), SITE(121669), t185870, uint32_t(3)); }); });
}
return undefined;
}
// trailer 111600
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value q2_82002 = c[0]; 
return f4412(({ Obj* t186328 = object(8); t186328->put(NM(117), Value(0.2)); t186328->put(NM(424), G.BOX5_3473); t186328->put(NM(104), G.ART2_3531); t186328->put(NM(636), Value(260.0)); t186328->put(NM(402), Value(80.0)); t186328->put(NM(1272), Value(26.0)); t186328->put(NM(512), Value(function(w13866, "nose", 1, {q2_82002}, 0))); copyInto(t186328, q2_82002); Value{t186328}; }));
}
// deck3 111637
Value w13868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82011 = c[0]; Value y_82012 = c[1]; Value t186352 = c[2]; if (t186352.undef()) t186352 = Value(120.0); Value w_82013 = t186352; Value t186353 = c[3]; if (t186353.undef()) t186353 = TX(2489); Value col_82014 = t186353; 
Value d_82015 = ({ const Value t186354[] = {Value((-num(w_82013))), y_82012, w_82013, add(y_82012, Value(13.0)), Value(1.5)}; call(G.bx_3451, undefined, t186354, uint32_t(5)); });
(void)({ const Value t186355 = P14_82011; ({ const Value t186356[] = {d_82015, col_82014}; invoke(t186355, NM(166), SITE(121794), t186356, uint32_t(2)); }); });
(void)({ const Value t186357 = P14_82011; ({ const Value t186358[] = {d_82015, y_82012, add(y_82012, Value(13.0)), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.7), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t186357, NM(201), SITE(121795), t186358, uint32_t(4)); }); });
return undefined;
}
// lid 112145
Value w13902(const Call& c) { (void)c;     Value P14_82088 = c[0]; 
Value t_82089 = TX(8719);
(void)({ const Value t186784 = P14_82088; ({ const Value t186785[] = {t_82089, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t186784, NM(166), SITE(121929), t186785, uint32_t(2)); }); });
(void)({ const Value t186786 = P14_82088; ({ const Value t186787[] = {t_82089, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.08)})})}; invoke(t186786, NM(201), SITE(121930), t186787, uint32_t(4)); }); });
return undefined;
}
// over 112647
Value w13948(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82206 = c[0]; Value back4_82207 = c[1]; 
if (!truthy(back4_82207)) {
return undefined;
}
for (Walk t187318(listed({Value(34.0)})); t187318.next();) { Value x_82208 = t187318.now();
{
(void)({ const Value t187319 = P14_82206; ({ const Value t187320[] = {glue({TX(1626), x_82208, TX(8750), x_82208, TX(8751)}), Value(3.0), TX(2521), Value(1.0)}; invoke(t187319, NM(1775), SITE(122097), t187320, uint32_t(4)); }); });
(void)({ const Value t187321 = P14_82206; ({ const Value t187322[] = {glue({TX(1626), add(x_82208, Value(1.0)), TX(8750), add(x_82208, Value(1.0)), TX(8751)}), Value(0.8), TX(1415), Value(0.4)}; invoke(t187321, NM(1775), SITE(122098), t187322, uint32_t(4)); }); });
}
}
(void)({ const Value t187323 = P14_82206; ({ const Value t187324[] = {({ const Value t187325[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3451, undefined, t187325, uint32_t(5)); }), TX(2521)}; invoke(t187323, NM(166), SITE(122099), t187324, uint32_t(2)); }); });
(void)({ const Value t187326 = P14_82206; ({ const Value t187327[] = {({ const Value t187328[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3451, undefined, t187328, uint32_t(5)); }), TX(2503)}; invoke(t187326, NM(166), SITE(122100), t187327, uint32_t(2)); }); });
for (Walk t187329(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t187329.next();) { const Value t187330 = listOf(t187329.now()); Value dx_82209 = element(t187330, 0.0); Value y_82210 = element(t187330, 1.0); Value c2_82211 = element(t187330, 2.0);
{
for (Walk t187331(listed({add(Value((-52.0)), dx_82209), add(Value(52.0), dx_82209)})); t187331.next();) { Value x_82213 = t187331.now();
{
(void)({ const Value t187332 = P14_82206; ({ const Value t187333[] = {({ const Value t187334[] = {x_82213, add(y_82210, Value(33.0)), Value(32.0)}; call(G.ov_3452, undefined, t187334, uint32_t(3)); }), Value(2.4), TX(2523), Value(1.0)}; invoke(t187332, NM(168), SITE(122101), t187333, uint32_t(4)); }); });
(void)({ const Value t187335 = P14_82206; ({ const Value t187336[] = {({ const Value t187337[] = {x_82213, add(y_82210, Value(33.0)), Value(29.6)}; call(G.ov_3452, undefined, t187337, uint32_t(3)); }), Value(0.8), TX(2521), Value(0.7)}; invoke(t187335, NM(168), SITE(122102), t187336, uint32_t(4)); }); });
(void)({ const Value t187338 = P14_82206; ({ const Value t187339[] = {({ const Value t187340[] = {x_82213, add(y_82210, Value(33.0)), Value(2.6)}; call(G.ov_3452, undefined, t187340, uint32_t(3)); }), TX(2502)}; invoke(t187338, NM(166), SITE(122103), t187339, uint32_t(2)); }); });
{ double i_82214 = 0.0;
for (; (i_82214 < 9.0); (i_82214 = (i_82214 + 1.0))) {
(void)({ const Value t187342 = P14_82206; ({ const Value t187343[] = {glue({TX(1626), x_82213, TX(25), add(y_82210, Value(33.0)), TX(2481), ({ const Value t187344[] = {add(x_82213, Value((29.0 * std::cos((i_82214 * 0.698)))))}; call(G.N4_3448, undefined, t187344, uint32_t(1)); }), TX(25), ({ const Value t187345[] = {({ Value t187346 = add(y_82210, Value(33.0)); add(t187346, Value((29.0 * std::sin((i_82214 * 0.698))))); })}; call(G.N4_3448, undefined, t187345, uint32_t(1)); })}), Value(0.25), TX(2521), Value(0.5)}; invoke(t187342, NM(168), SITE(122104), t187343, uint32_t(4)); }); });
} }
}
}
Value L3_82212 = Value(function(w13949, "L3", 0, {P14_82206, dx_82209, y_82210, c2_82211}, 2));
(void)({ const Value t187347[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_82212, undefined, t187347, uint32_t(4)); });
(void)({ const Value t187348[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_82212, undefined, t187348, uint32_t(3)); });
(void)({ const Value t187349[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_82212, undefined, t187349, uint32_t(3)); });
(void)({ const Value t187350 = P14_82206; ({ const Value t187351[] = {glue({TX(1626), add(Value(33.0), dx_82209), TX(25), add(y_82210, Value(86.0)), TX(2481), add(Value(42.0), dx_82209), TX(25), add(y_82210, Value(90.0))}), Value(2.4), TX(2489), Value(1.0)}; invoke(t187350, NM(168), SITE(122105), t187351, uint32_t(4)); }); });
(void)({ const Value t187352 = P14_82206; ({ const Value t187353[] = {({ const Value t187354[] = {add(Value((-31.0)), dx_82209), add(y_82210, Value(78.0)), add(Value((-12.0)), dx_82209), add(y_82210, Value(82.0)), Value(1.6)}; call(G.bx_3451, undefined, t187354, uint32_t(5)); }), TX(2489)}; invoke(t187352, NM(166), SITE(122106), t187353, uint32_t(2)); }); });
(void)({ const Value t187355 = P14_82206; ({ const Value t187356[] = {glue({TX(1626), add(Value((-20.0)), dx_82209), TX(25), add(y_82210, Value(74.0)), TX(2481), add(Value((-21.0)), dx_82209), TX(25), add(y_82210, Value(79.0))}), Value(2.2), TX(2521), Value(1.0)}; invoke(t187355, NM(168), SITE(122107), t187356, uint32_t(4)); }); });
(void)({ const Value t187357 = P14_82206; ({ const Value t187358[] = {({ const Value t187359[] = {add(Value((-10.0)), dx_82209), add(y_82210, Value(30.0)), Value(8.0)}; call(G.ov_3452, undefined, t187359, uint32_t(3)); }), Value(2.0), TX(2502), Value(1.0)}; invoke(t187357, NM(168), SITE(122108), t187358, uint32_t(4)); }); });
}
}
(void)f4440(P14_82206);
return undefined;
}
// moonrig 113831
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value q2_82419 = c[0]; 
return f4412(({ Obj* t188800 = object(5); t188800->put(NM(117), Value(0.35)); t188800->put(NM(424), G.BOX5_3473); t188800->put(NM(91), TX(35)); copyInto(t188800, q2_82419); t188800->put(NM(1595), ({ Obj* t188801 = object(2); t188801->put(NM(1016), listed({TX(7709), TX(8841)})); copyInto(t188801, ({ const Value t188802 = get(q2_82419, NM(1595), SITE(122595)); truthy(t188802) ? t188802 : Value(object()); })); Value{t188801}; })); Value{t188800}; }));
}
// first 114281
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82517 = c[0]; 
for (Walk t189296(listed({Value((-60.0)), Value(60.0)})); t189296.next();) { Value x_82518 = t189296.now();
(void)({ const Value t189297[] = {P14_82517, x_82518, Value(327.0)}; call(G.beacon2_3572, undefined, t189297, uint32_t(3)); });
}
return undefined;
}
// nose 114334
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82529 = c[0]; 
for (Walk t189357(listed({Value(0.0), Value(46.0), Value(92.0)})); t189357.next();) { Value x_82530 = t189357.now();
(void)({ const Value t189358 = P14_82529; ({ const Value t189359[] = {({ const Value t189360[] = {listed({Value((num(x_82530) - (truthy(x_82530) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_82530, Value(5.0)), Value(121.0)}), listed({Value(((num(x_82530) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t189361 = (num(x_82530) * 1.24); (t189361 - (truthy(x_82530) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3450, undefined, t189360, uint32_t(4)); }), TX(1407)}; invoke(t189358, NM(76), SITE(122753), t189359, uint32_t(2)); }); });
}
(void)({ const Value t189362 = P14_82529; ({ const Value t189363[] = {({ const Value t189364[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3451, undefined, t189364, uint32_t(5)); }), TX(1346)}; invoke(t189362, NM(166), SITE(122754), t189363, uint32_t(2)); }); });
(void)({ const Value t189365 = P14_82529; ({ const Value t189366[] = {({ const Value t189367[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3451, undefined, t189367, uint32_t(4)); }), TX(2489)}; invoke(t189365, NM(76), SITE(122755), t189366, uint32_t(2)); }); });
return undefined;
}
// function 115077
Value w14112(const Call& c) { (void)c;   const Value x_82697 = c.fn->held_()[0]; const Value z_82699 = c.fn->held_()[1]; const Value y_82698 = c.fn->held_()[2];  Value t_82704 = c[0]; 
Value h4_82705 = ({ const Value t190887 = t_82704; ({ const Value t190888[] = {TX(1387)}; invoke(t190887, NM(1041), SITE(123279), t190888, uint32_t(1)); }); }); const Value t190895 = listOf(({ const Value t190893 = ({ const Value t190891 = ({ const Value t190889 = t_82704; ({ const Value t190890[] = {TX(1387), TX(26)}; invoke(t190889, NM(1516), SITE(123280), t190890, uint32_t(2)); }); }); ({ const Value t190892[] = {TX(25)}; invoke(t190891, NM(45), SITE(123281), t190892, uint32_t(1)); }); }); ({ const Value t190894[] = {global(NM(1025), SITE(123282))}; invoke(t190893, NM(41), SITE(123283), t190894, uint32_t(1)); }); })); Value a2_82706 = element(t190895, 0.0); Value b_82707 = element(t190895, 1.0);
return glue({add(x_82697, Value((num(a2_82706) * num(z_82699)))), TX(25), add(y_82698, Value((num(b_82707) * num(z_82699)))), (truthy(h4_82705) ? TX(1387) : TX(26))});
}
// rear 116031
Value w14141(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82948 = c[0]; 
Value B12_82949 = ({ const Value t192763[] = {G.S82_3594, TX(9578)}; call(G.hull4_3582, undefined, t192763, uint32_t(2)); });
(void)({ const Value t192764 = P14_82948; ({ const Value t192765[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t192764, NM(518), SITE(123937), t192765, uint32_t(3)); }); });
(void)({ const Value t192766 = P14_82948; ({ const Value t192767[] = {({ const Value t192768[] = {TX(9579)}; call(G.m_3581, undefined, t192768, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t192766, NM(166), SITE(123938), t192767, uint32_t(2)); }); });
(void)({ const Value t192769 = P14_82948; ({ const Value t192770[] = {({ const Value t192771[] = {TX(9579)}; call(G.m_3581, undefined, t192771, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.8)})})}; invoke(t192769, NM(201), SITE(123939), t192770, uint32_t(4)); }); });
(void)({ const Value t192772 = P14_82948; ({ const Value t192773[] = {B12_82949}; invoke(t192772, NM(166), SITE(123940), t192773, uint32_t(1)); }); });
(void)({ const Value t192774[] = {P14_82948, B12_82949, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3585, undefined, t192774, uint32_t(6)); });
(void)({ const Value t192775 = P14_82948; ({ const Value t192776[] = {({ const Value t192777[] = {TX(9580)}; call(G.m_3581, undefined, t192777, uint32_t(1)); }), TX(1415)}; invoke(t192775, NM(166), SITE(123941), t192776, uint32_t(2)); }); });
(void)({ const Value t192778 = P14_82948; ({ const Value t192779[] = {({ const Value t192780[] = {TX(9581)}; call(G.m_3581, undefined, t192780, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t192778, NM(201), SITE(123942), t192779, uint32_t(4)); }); });
(void)({ const Value t192781 = P14_82948; ({ const Value t192782[] = {({ const Value t192783[] = {TX(9582)}; call(G.s_3580, undefined, t192783, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1407), Value(0.28)}), listed({Value(0.6), TX(1346), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t192781, NM(1776), SITE(123943), t192782, uint32_t(4)); }); });
Value G15_82950 = ({ const Value t192784[] = {TX(9583)}; call(G.s_3580, undefined, t192784, uint32_t(1)); });
(void)({ const Value t192785 = P14_82948; ({ const Value t192786[] = {G15_82950, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t192785, NM(76), SITE(123944), t192786, uint32_t(2)); }); });
(void)({ const Value t192787 = P14_82948; ({ const Value t192788[] = {G15_82950, Value(0.35), TX(1415), Value(0.7)}; invoke(t192787, NM(1775), SITE(123945), t192788, uint32_t(4)); }); });
(void)({ const Value t192789 = P14_82948; ({ const Value t192790[] = {({ const Value t192791[] = {TX(9584)}; call(G.s_3580, undefined, t192791, uint32_t(1)); }), TX(1415)}; invoke(t192789, NM(76), SITE(123946), t192790, uint32_t(2)); }); });
{ double y_82954 = 45.0;
for (; (y_82954 < 82.0); (void)(y_82954 = (y_82954 + 1.7))) {
(void)({ const Value t192793 = P14_82948; ({ const Value t192794[] = {glue({TX(9585), Value(y_82954), TX(2481), Value((88.0 + ((y_82954 - 45.0) * 0.1))), TX(25), Value(y_82954)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t192793, NM(1775), SITE(123947), t192794, uint32_t(4)); }); });
} }
for (Walk t192795(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t192795.next();) { const Value t192796 = listOf(t192795.now()); Value x_82955 = element(t192796, 0.0); Value y_82956 = element(t192796, 1.0);
(void)({ const Value t192797 = P14_82948; ({ const Value t192798[] = {({ const Value t192799[] = {x_82955, y_82956, Value(0.55)}; call(G.ring3_3583, undefined, t192799, uint32_t(3)); }), TX(2521), Value(0.9)}; invoke(t192797, NM(76), SITE(123948), t192798, uint32_t(3)); }); });
}
(void)({ const Value t192800 = P14_82948; ({ const Value t192801[] = {({ const Value t192802[] = {TX(9586)}; call(G.m_3581, undefined, t192802, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.22)})})}; invoke(t192800, NM(201), SITE(123949), t192801, uint32_t(4)); }); });
(void)({ const Value t192803 = P14_82948; ({ const Value t192804[] = {TX(9587), Value(0.45), TX(2484), Value(0.7)}; invoke(t192803, NM(1775), SITE(123950), t192804, uint32_t(4)); }); });
(void)({ const Value t192805 = P14_82948; ({ const Value t192806[] = {TX(9588), Value(0.3), TX(2484), Value(0.4)}; invoke(t192805, NM(1775), SITE(123951), t192806, uint32_t(4)); }); });
(void)({ const Value t192807 = P14_82948; ({ const Value t192808[] = {({ const Value t192809[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3584, undefined, t192809, uint32_t(5)); }), TX(1415)}; invoke(t192807, NM(76), SITE(123952), t192808, uint32_t(2)); }); });
(void)({ const Value t192810 = P14_82948; ({ const Value t192811[] = {({ const Value t192812[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3584, undefined, t192812, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t192810, NM(1775), SITE(123953), t192811, uint32_t(4)); }); });
{ double y_82957 = 67.2;
for (; (y_82957 < 86.0); (void)(y_82957 = (y_82957 + 1.75))) {
{
double e_82958 = ((y_82957 < 70.0) ? ((70.0 - y_82957) * 1.0) : ((y_82957 > 82.0) ? ((y_82957 - 82.0) * 1.0) : 0.0));
(void)({ const Value t192814 = P14_82948; ({ const Value t192815[] = {glue({TX(1626), Value((3.0 + e_82958)), TX(25), Value(y_82957), TX(2481), Value((60.2 - e_82958)), TX(25), Value(y_82957)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t192814, NM(1775), SITE(123954), t192815, uint32_t(4)); }); });
}
} }
for (Walk t192816(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t192816.next();) { const Value t192817 = listOf(t192816.now()); Value x_82959 = element(t192817, 0.0); Value y_82960 = element(t192817, 1.0);
(void)({ const Value t192818 = P14_82948; ({ const Value t192819[] = {({ const Value t192820[] = {x_82959, y_82960, Value(0.5)}; call(G.ring3_3583, undefined, t192820, uint32_t(3)); }), TX(2521), Value(0.9)}; invoke(t192818, NM(76), SITE(123955), t192819, uint32_t(3)); }); });
}
Value L3_82951 = ({ const Value t192821[] = {TX(9589)}; call(G.s_3580, undefined, t192821, uint32_t(1)); });
(void)({ const Value t192822 = P14_82948; ({ const Value t192823[] = {TX(23), ({ const Value t192824[] = {TX(9590)}; call(G.s_3580, undefined, t192824, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t192822, NM(225), SITE(123956), t192823, uint32_t(3)); }); });
(void)({ const Value t192825 = P14_82948; ({ const Value t192826[] = {TX(1839), ({ const Value t192827[] = {TX(9591)}; call(G.s_3580, undefined, t192827, uint32_t(1)); })}; invoke(t192825, NM(225), SITE(123957), t192826, uint32_t(2)); }); });
(void)({ const Value t192828 = P14_82948; ({ const Value t192829[] = {TX(2514), ({ const Value t192830[] = {TX(9592)}; call(G.s_3580, undefined, t192830, uint32_t(1)); })}; invoke(t192828, NM(225), SITE(123958), t192829, uint32_t(2)); }); });
(void)({ const Value t192831 = P14_82948; ({ const Value t192832[] = {L3_82951, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.45), TX(1415), Value(0.0)}), listed({Value(0.5), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.06)})})}; invoke(t192831, NM(1776), SITE(123959), t192832, uint32_t(4)); }); });
(void)({ const Value t192833 = P14_82948; ({ const Value t192834[] = {TX(9593), Value(0.5), TX(1415), Value(0.7)}; invoke(t192833, NM(1775), SITE(123960), t192834, uint32_t(4)); }); });
(void)({ const Value t192835 = P14_82948; ({ const Value t192836[] = {L3_82951, Value(0.7), TX(1415), Value(0.9)}; invoke(t192835, NM(1775), SITE(123961), t192836, uint32_t(4)); }); });
(void)({ const Value t192837 = P14_82948; ({ const Value t192838[] = {({ const Value t192839[] = {TX(9594)}; call(G.s_3580, undefined, t192839, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t192837, NM(1776), SITE(123962), t192838, uint32_t(4)); }); });
(void)({ const Value t192840 = P14_82948; ({ const Value t192841[] = {TX(9595), Value(0.3), TX(2484), Value(0.4)}; invoke(t192840, NM(1775), SITE(123963), t192841, uint32_t(4)); }); });
Value U2_82952 = ({ const Value t192842[] = {TX(9596)}; call(G.m_3581, undefined, t192842, uint32_t(1)); });
(void)({ const Value t192843 = P14_82948; ({ const Value t192844[] = {U2_82952}; invoke(t192843, NM(166), SITE(123964), t192844, uint32_t(1)); }); });
(void)({ const Value t192845 = P14_82948; ({ const Value t192846[] = {U2_82952, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.35), TX(1407), Value(0.45)}), listed({Value(0.8), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t192845, NM(201), SITE(123965), t192846, uint32_t(4)); }); });
(void)({ const Value t192847 = P14_82948; ({ const Value t192848[] = {U2_82952, Value(0.4), TX(2484), Value(0.65)}; invoke(t192847, NM(168), SITE(123966), t192848, uint32_t(4)); }); });
(void)({ const Value t192849 = P14_82948; ({ const Value t192850[] = {({ const Value t192851[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3584, undefined, t192851, uint32_t(5)); }), TX(1407), Value(0.35)}; invoke(t192849, NM(166), SITE(123967), t192850, uint32_t(3)); }); });
{ double y_82961 = 46.9; double q2_82962 = 0.0;
for (; (y_82961 < 54.4); (void)(y_82961 = (y_82961 + 0.95)), (q2_82962 = (q2_82962 + 1.0))) {
{ double x_82963 = (0.55 + (Jmod(q2_82962, 2.0) * 0.55));
for (; (x_82963 < 67.6); (void)(x_82963 = (x_82963 + 1.1))) {
(void)({ const Value t192854 = P14_82948; ({ const Value t192855[] = {({ const Value t192856[] = {Value(x_82963), Value(y_82961), Value(0.34)}; call(G.ring3_3583, undefined, t192856, uint32_t(3)); }), TX(1415), Value(0.85)}; invoke(t192854, NM(76), SITE(123968), t192855, uint32_t(3)); }); });
} }
} }
(void)({ const Value t192857 = P14_82948; ({ const Value t192858[] = {({ const Value t192859[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3584, undefined, t192859, uint32_t(5)); }), Value(0.25), TX(2484), Value(0.5)}; invoke(t192857, NM(1775), SITE(123969), t192858, uint32_t(4)); }); });
(void)({ const Value t192860 = P14_82948; ({ const Value t192861[] = {TX(9597), Value(0.3), TX(2484), Value(0.4)}; invoke(t192860, NM(1775), SITE(123970), t192861, uint32_t(4)); }); });
(void)({ const Value t192862 = P14_82948; ({ const Value t192863[] = {Value(17.0), Value(34.4), Value(4.0), Value(4.0), Value(false)}; invoke(t192862, NM(722), SITE(123971), t192863, uint32_t(5)); }); });
Value T4_82953 = ({ const Value t192864[] = {TX(9598)}; call(G.m_3581, undefined, t192864, uint32_t(1)); });
(void)({ const Value t192865 = P14_82948; ({ const Value t192866[] = {T4_82953}; invoke(t192865, NM(166), SITE(123972), t192866, uint32_t(1)); }); });
(void)({ const Value t192867 = P14_82948; ({ const Value t192868[] = {T4_82953, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1407), Value(0.18)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(0.62), TX(1407), Value(0.5)}), listed({Value(0.8), TX(1407), Value(0.18)}), listed({Value(1.0), TX(1346), Value(0.35)})})}; invoke(t192867, NM(201), SITE(123973), t192868, uint32_t(4)); }); });
(void)({ const Value t192869 = P14_82948; ({ const Value t192870[] = {TX(9599), Value(0.45), TX(2484), Value(0.8)}; invoke(t192869, NM(168), SITE(123974), t192870, uint32_t(4)); }); });
(void)({ const Value t192871 = P14_82948; ({ const Value t192872[] = {TX(9600), Value(0.25), TX(2484), Value(0.3)}; invoke(t192871, NM(168), SITE(123975), t192872, uint32_t(4)); }); });
(void)({ const Value t192873 = P14_82948; ({ const Value t192874[] = {({ const Value t192875[] = {TX(9601)}; call(G.m_3581, undefined, t192875, uint32_t(1)); }), TX(1415), Value(0.75)}; invoke(t192873, NM(166), SITE(123976), t192874, uint32_t(3)); }); });
if (!truthy(get(get(P14_82948, NM(94), SITE(123977)), NM(960), SITE(123978)))) {
{
Value W8_82964 = ({ const Value t192876[] = {TX(9602)}; call(G.m_3581, undefined, t192876, uint32_t(1)); });
(void)({ const Value t192877 = P14_82948; ({ const Value t192878[] = {W8_82964}; invoke(t192877, NM(166), SITE(123979), t192878, uint32_t(1)); }); });
(void)({ const Value t192879 = P14_82948; ({ const Value t192880[] = {W8_82964, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.2), TX(1407), Value(0.75)}), listed({Value(0.5), TX(1407), Value(0.38)}), listed({Value(0.85), TX(1346), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t192879, NM(201), SITE(123980), t192880, uint32_t(4)); }); });
(void)({ const Value t192881 = P14_82948; ({ const Value t192882[] = {TX(9603), Value(0.35), TX(2484), Value(0.5)}; invoke(t192881, NM(168), SITE(123981), t192882, uint32_t(4)); }); });
(void)({ const Value t192883 = P14_82948; ({ const Value t192884[] = {TX(9604), Value(0.5), TX(1346), Value(0.7)}; invoke(t192883, NM(168), SITE(123982), t192884, uint32_t(4)); }); });
(void)({ const Value t192885 = P14_82948; ({ const Value t192886[] = {TX(9605), Value(0.4), TX(2484), Value(0.6)}; invoke(t192885, NM(168), SITE(123983), t192886, uint32_t(4)); }); });
Value V3_82965 = ({ const Value t192887[] = {TX(9606)}; call(G.s_3580, undefined, t192887, uint32_t(1)); });
(void)({ const Value t192888 = P14_82948; ({ const Value t192889[] = {V3_82965}; invoke(t192888, NM(76), SITE(123984), t192889, uint32_t(1)); }); });
(void)({ const Value t192890 = P14_82948; ({ const Value t192891[] = {V3_82965, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.45), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.25)})})}; invoke(t192890, NM(1776), SITE(123985), t192891, uint32_t(4)); }); });
(void)({ const Value t192892 = P14_82948; ({ const Value t192893[] = {V3_82965, Value(0.35), TX(2484), Value(0.6)}; invoke(t192892, NM(1775), SITE(123986), t192893, uint32_t(4)); }); });
Value E2_82966 = ({ const Value t192894[] = {TX(9607)}; call(G.s_3580, undefined, t192894, uint32_t(1)); });
(void)({ const Value t192895 = P14_82948; ({ const Value t192896[] = {E2_82966}; invoke(t192895, NM(76), SITE(123987), t192896, uint32_t(1)); }); });
(void)({ const Value t192897 = P14_82948; ({ const Value t192898[] = {E2_82966, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t192897, NM(1776), SITE(123988), t192898, uint32_t(4)); }); });
(void)({ const Value t192899 = P14_82948; ({ const Value t192900[] = {E2_82966, Value(0.35), TX(2484), Value(0.7)}; invoke(t192899, NM(1775), SITE(123989), t192900, uint32_t(4)); }); });
}
}
(void)({ const Value t192901 = P14_82948; ({ const Value t192902[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t192901, NM(547), SITE(123990), t192902, uint32_t(4)); }); });
return undefined;
}
// rear 117824
Value w14226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83458 = c[0]; 
(void)({ const Value t196480 = P14_83458; ({ const Value t196481[] = {({ const Value t196482[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3610, undefined, t196482, uint32_t(4)); }), TX(1415)}; invoke(t196480, NM(166), SITE(125181), t196481, uint32_t(2)); }); });
(void)({ const Value t196483 = P14_83458; ({ const Value t196484[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t196483, NM(518), SITE(125182), t196484, uint32_t(3)); }); });
(void)({ const Value t196485 = P14_83458; ({ const Value t196486[] = {({ const Value t196487[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3610, undefined, t196487, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t196485, NM(201), SITE(125183), t196486, uint32_t(4)); }); });
(void)({ const Value t196488 = P14_83458; ({ const Value t196489[] = {({ const Value t196490[] = {G.E60r_3647}; call(G.half2_3605, undefined, t196490, uint32_t(1)); })}; invoke(t196488, NM(166), SITE(125184), t196489, uint32_t(1)); }); });
(void)({ const Value t196491 = P14_83458; ({ const Value t196492[] = {({ const Value t196493[] = {G.E60r_3647}; call(G.half2_3605, undefined, t196493, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(1.0), TX(1749), Value(0.1)})})}; invoke(t196491, NM(201), SITE(125185), t196492, uint32_t(4)); }); });
(void)({ const Value t196494[] = {P14_83458, get(get(P14_83458, NM(94), SITE(125186)), NM(1038), SITE(125187)), Value(function(w14227, "", 0, {P14_83458}, 2))}; call(G.dress5_3615, undefined, t196494, uint32_t(3)); });
(void)({ const Value t196495 = P14_83458; ({ const Value t196496[] = {({ const Value t196497[] = {TX(10273)}; call(G.half2_3605, undefined, t196497, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t196495, NM(201), SITE(125188), t196496, uint32_t(4)); }); });
(void)({ const Value t196498 = P14_83458; ({ const Value t196499[] = {({ const Value t196500[] = {TX(10274)}; call(G.arch2_3606, undefined, t196500, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t196498, NM(168), SITE(125189), t196499, uint32_t(4)); }); });
(void)({ const Value t196501 = P14_83458; ({ const Value t196502[] = {({ const Value t196503[] = {TX(10275)}; call(G.half2_3605, undefined, t196503, uint32_t(1)); }), TX(1415), Value(0.6)}; invoke(t196501, NM(166), SITE(125190), t196502, uint32_t(3)); }); });
(void)({ const Value t196504 = P14_83458; ({ const Value t196505[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t196504, NM(547), SITE(125191), t196505, uint32_t(4)); }); });
(void)({ const Value t196506 = P14_83458; ({ const Value t196507[] = {({ const Value t196508[] = {TX(10276)}; call(G.shut_3607, undefined, t196508, uint32_t(1)); }), TX(1415)}; invoke(t196506, NM(166), SITE(125192), t196507, uint32_t(2)); }); });
(void)({ const Value t196509 = P14_83458; ({ const Value t196510[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t196509, NM(722), SITE(125193), t196510, uint32_t(5)); }); });
(void)({ const Value t196511 = P14_83458; ({ const Value t196512[] = {({ const Value t196513[] = {TX(10277)}; call(G.shut_3607, undefined, t196513, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196511, NM(76), SITE(125194), t196512, uint32_t(2)); }); });
(void)({ const Value t196514 = P14_83458; ({ const Value t196515[] = {({ const Value t196516[] = {TX(10278)}; call(G.run4_3608, undefined, t196516, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t196514, NM(1775), SITE(125195), t196515, uint32_t(4)); }); });
return undefined;
}
// glassRound 120568
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84121 = c[0]; Value x_84122 = c[1]; Value y_84123 = c[2]; Value r_84124 = c[3]; Value kind3_84125 = c[4]; Value t201386 = c[5]; if (t201386.undef()) t201386 = TX(1414); Value ring6_84126 = t201386; 
(void)({ const Value t201387 = P14_84121; ({ const Value t201388[] = {({ const Value t201389[] = {x_84122, y_84123, Value((num(r_84124) * 1.2))}; call(G.el_3691, undefined, t201389, uint32_t(3)); }), TX(1415)}; invoke(t201387, NM(76), SITE(127005), t201388, uint32_t(2)); }); });
(void)({ const Value t201390 = P14_84121; ({ const Value t201391[] = {({ const Value t201392[] = {x_84122, y_84123, Value((num(r_84124) * 1.12))}; call(G.el_3691, undefined, t201392, uint32_t(3)); }), ring6_84126}; invoke(t201390, NM(76), SITE(127006), t201391, uint32_t(2)); }); });
(void)({ const Value t201393 = P14_84121; ({ const Value t201394[] = {({ const Value t201395[] = {x_84122, y_84123, Value((num(r_84124) * 1.12))}; call(G.el_3691, undefined, t201395, uint32_t(3)); }), Value((num(y_84123) - num(r_84124))), add(y_84123, r_84124), listed({listed({Value(0.0), TX(2502), Value(0.7)}), listed({Value(0.6), ring6_84126, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t201393, NM(1776), SITE(127007), t201394, uint32_t(4)); }); });
if (truthy(kind3_84125)) {
(void)({ const Value t201396 = P14_84121; ({ const Value t201397[] = {kind3_84125, ({ const Value t201398[] = {x_84122, y_84123, r_84124}; call(G.el_3691, undefined, t201398, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t201396, NM(225), SITE(127008), t201397, uint32_t(3)); }); });
} else {
(void)({ const Value t201399 = P14_84121; ({ const Value t201400[] = {({ const Value t201401[] = {x_84122, y_84123, r_84124}; call(G.el_3691, undefined, t201401, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t201399, NM(76), SITE(127009), t201400, uint32_t(2)); }); });
}
if (truthy(({ const Value t201403 = kind3_84125; !truthy(t201403) ? t201403 : ({ const Value t201402[] = {P14_84121, kind3_84125}; call(G.on2_3694, undefined, t201402, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t201404 = P14_84121; ({ const Value t201405[] = {({ const Value t201406[] = {x_84122, y_84123, r_84124}; call(G.el_3691, undefined, t201406, uint32_t(3)); }), Value((num(y_84123) - num(r_84124))), add(y_84123, r_84124), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t201404, NM(1776), SITE(127010), t201405, uint32_t(4)); }); });
(void)({ const Value t201407 = P14_84121; ({ const Value t201408[] = {({ const Value t201409[] = {x_84122, Value((num(y_84123) - (num(r_84124) * 0.06))), Value((num(r_84124) * 0.42))}; call(G.el_3691, undefined, t201409, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t201407, NM(76), SITE(127011), t201408, uint32_t(3)); }); });
(void)({ const Value t201410 = P14_84121; ({ const Value t201411[] = {({ const Value t201412[] = {x_84122, y_84123, Value((num(r_84124) * 0.17))}; call(G.el_3691, undefined, t201412, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t201410, NM(76), SITE(127012), t201411, uint32_t(3)); }); });
{ double i_84127 = (-3.0);
for (; (i_84127 < 4.0); (i_84127 = (i_84127 + 1.0))) {
{
double h4_84128 = ((num(r_84124) * std::sqrt((1.0 - Jpow((i_84127 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t201414 = P14_84121; ({ const Value t201415[] = {glue({TX(1626), add(x_84122, Value(((i_84127 * num(r_84124)) / 4.0))), TX(25), Value((num(y_84123) - h4_84128)), TX(2481), add(x_84122, Value(((i_84127 * num(r_84124)) / 4.0))), TX(25), add(y_84123, Value(h4_84128))}), Value((num(r_84124) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t201414, NM(1775), SITE(127013), t201415, uint32_t(4)); }); });
}
} }
(void)({ const Value t201416 = P14_84121; ({ const Value t201417[] = {glue({TX(1626), Value((num(x_84122) - (num(r_84124) * 0.72))), TX(25), add(y_84123, Value((num(r_84124) * 0.2))), TX(8542), Value((num(x_84122) - (num(r_84124) * 0.5))), TX(25), add(y_84123, Value((num(r_84124) * 0.74))), TX(190), add(x_84122, Value((num(r_84124) * 0.1))), TX(25), add(y_84123, Value((num(r_84124) * 0.82))), TX(8542), Value((num(x_84122) - (num(r_84124) * 0.3))), TX(25), add(y_84123, Value((num(r_84124) * 0.5))), TX(190), Value((num(x_84122) - (num(r_84124) * 0.72))), TX(25), add(y_84123, Value((num(r_84124) * 0.2))), TX(2482)}), TX(1558), Value(0.5)}; invoke(t201416, NM(76), SITE(127014), t201417, uint32_t(3)); }); });
return undefined;
}
// rear 122789
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84679 = c[0]; 
Value D9_84680 = ({ const Value t205255[] = {G.B38_3729}; call(G.sym_3656, undefined, t205255, uint32_t(1)); });
(void)({ const Value t205256 = P14_84679; ({ const Value t205257[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t205256, NM(518), SITE(128496), t205257, uint32_t(3)); }); });
(void)({ const Value t205258[] = {P14_84679, Value(106.0), Value(14.0), Value(40.0)}; call(G.under5_3662, undefined, t205258, uint32_t(4)); });
for (Walk t205259(listed({Value((-11.0)), Value(11.0)})); t205259.next();) { Value x_84687 = t205259.now();
{
(void)({ const Value t205260 = P14_84679; ({ const Value t205261[] = {({ const Value t205262[] = {x_84687, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3659, undefined, t205262, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t205260, NM(201), SITE(128497), t205261, uint32_t(4)); }); });
}
}
(void)({ const Value t205263 = P14_84679; ({ const Value t205264[] = {D9_84680}; invoke(t205263, NM(166), SITE(128498), t205264, uint32_t(1)); }); });
(void)({ const Value t205265[] = {P14_84679, D9_84680, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3660, undefined, t205265, uint32_t(5)); });
(void)({ const Value t205266[] = {P14_84679, D9_84680, Value(62.0), Value(74.0), Value(84.0), TX(1346), Value(0.34)}; call(G.band4_3661, undefined, t205266, uint32_t(7)); });
(void)({ const Value t205267 = P14_84679; ({ const Value t205268[] = {TX(12016), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.6), TX(1407), Value(0.34)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t205267, NM(1776), SITE(128499), t205268, uint32_t(4)); }); });
(void)({ const Value t205269 = P14_84679; ({ const Value t205270[] = {TX(12017), Value(0.5), TX(1407), Value(0.5)}; invoke(t205269, NM(1775), SITE(128500), t205270, uint32_t(4)); }); });
(void)({ const Value t205271 = P14_84679; ({ const Value t205272[] = {TX(12018), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t205271, NM(76), SITE(128501), t205272, uint32_t(2)); }); });
(void)({ const Value t205273 = P14_84679; ({ const Value t205274[] = {TX(12019), Value(0.7), TX(1414), Value(0.95)}; invoke(t205273, NM(1775), SITE(128502), t205274, uint32_t(4)); }); });
Value K_84681 = TX(12020);
(void)({ const Value t205275 = P14_84679; ({ const Value t205276[] = {({ const Value t205277[] = {K_84681}; call(G.sym_3656, undefined, t205277, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1346), Value(0.34)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t205275, NM(201), SITE(128503), t205276, uint32_t(4)); }); });
(void)({ const Value t205278 = P14_84679; ({ const Value t205279[] = {({ const Value t205280[] = {K_84681}; call(G.sym_3656, undefined, t205280, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t205278, NM(168), SITE(128504), t205279, uint32_t(4)); }); });
Value W8_84682 = ({ const Value t205281[] = {TX(12021)}; call(G.sym_3656, undefined, t205281, uint32_t(1)); }); Value V3_84683 = ({ const Value t205282[] = {TX(12022)}; call(G.sym_3656, undefined, t205282, uint32_t(1)); });
(void)({ const Value t205283[] = {P14_84679, W8_84682, V3_84683, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3663, undefined, t205283, uint32_t(6)); });
(void)({ const Value t205284 = P14_84679; ({ const Value t205285[] = {W8_84682, Value(0.9), TX(1414), Value(0.95)}; invoke(t205284, NM(168), SITE(128505), t205285, uint32_t(4)); }); });
(void)({ const Value t205286 = P14_84679; ({ const Value t205287[] = {W8_84682, Value(0.25), TX(2484), Value(0.5)}; invoke(t205286, NM(168), SITE(128506), t205287, uint32_t(4)); }); });
for (Walk t205288(listed({Value((-10.0)), Value(10.0)})); t205288.next();) { Value x_84688 = t205288.now();
(void)({ const Value t205289 = P14_84679; ({ const Value t205290[] = {({ const Value t205291[] = {x_84688, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3659, undefined, t205291, uint32_t(5)); }), TX(1414), Value((less(x_84688, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t205289, NM(166), SITE(128507), t205290, uint32_t(3)); }); });
}
Value R3_84684 = TX(12023);
(void)({ const Value t205292 = P14_84679; ({ const Value t205293[] = {R3_84684, TX(1415)}; invoke(t205292, NM(166), SITE(128508), t205293, uint32_t(2)); }); });
(void)({ const Value t205294 = P14_84679; ({ const Value t205295[] = {R3_84684, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1437), Value(0.55)}), listed({Value(0.6), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.8)})})}; invoke(t205294, NM(201), SITE(128509), t205295, uint32_t(4)); }); });
(void)({ const Value t205296 = P14_84679; ({ const Value t205297[] = {R3_84684, Value(0.4), TX(2484), Value(0.7)}; invoke(t205296, NM(168), SITE(128510), t205297, uint32_t(4)); }); });
(void)({ const Value t205298 = P14_84679; ({ const Value t205299[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t205298, NM(547), SITE(128511), t205299, uint32_t(4)); }); });
(void)({ const Value t205300 = P14_84679; ({ const Value t205301[] = {({ const Value t205302[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3659, undefined, t205302, uint32_t(5)); }), TX(1414)}; invoke(t205300, NM(166), SITE(128512), t205301, uint32_t(2)); }); });
(void)({ const Value t205303 = P14_84679; ({ const Value t205304[] = {TX(2514), ({ const Value t205305[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3659, undefined, t205305, uint32_t(5)); })}; invoke(t205303, NM(225), SITE(128513), t205304, uint32_t(2)); }); });
Value L3_84685 = TX(12024);
(void)({ const Value t205306 = P14_84679; ({ const Value t205307[] = {L3_84685, TX(1414)}; invoke(t205306, NM(76), SITE(128514), t205307, uint32_t(2)); }); });
(void)({ const Value t205308 = P14_84679; ({ const Value t205309[] = {L3_84685, Value(0.4), TX(2484), Value(0.75)}; invoke(t205308, NM(1775), SITE(128515), t205309, uint32_t(4)); }); });
(void)({ const Value t205310 = P14_84679; ({ const Value t205311[] = {TX(23), TX(12025), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t205310, NM(225), SITE(128516), t205311, uint32_t(3)); }); });
(void)({ const Value t205312 = P14_84679; ({ const Value t205313[] = {TX(1839), TX(12026), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t205312, NM(225), SITE(128517), t205313, uint32_t(3)); }); });
(void)({ const Value t205314 = P14_84679; ({ const Value t205315[] = {({ const Value t205316[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3658, undefined, t205316, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t205314, NM(76), SITE(128518), t205315, uint32_t(2)); }); });
(void)({ const Value t205317 = P14_84679; ({ const Value t205318[] = {({ const Value t205319[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3658, undefined, t205319, uint32_t(3)); }), Value(0.3), TX(2503), Value(0.8)}; invoke(t205317, NM(1775), SITE(128519), t205318, uint32_t(4)); }); });
(void)({ const Value t205320 = P14_84679; ({ const Value t205321[] = {({ const Value t205322[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3658, undefined, t205322, uint32_t(4)); }), TX(1558), Value(0.4)}; invoke(t205320, NM(76), SITE(128520), t205321, uint32_t(3)); }); });
{ double x_84689 = 44.0;
for (; (x_84689 < 63.0); (void)(x_84689 = (x_84689 + 1.5))) {
(void)({ const Value t205324 = P14_84679; ({ const Value t205325[] = {glue({TX(1626), Value(x_84689), TX(12027), Value(x_84689), TX(11789)}), Value(0.18), TX(1415), Value(0.3)}; invoke(t205324, NM(1775), SITE(128521), t205325, uint32_t(4)); }); });
} }
Value U2_84686 = TX(12028);
(void)({ const Value t205326 = P14_84679; ({ const Value t205327[] = {U2_84686, TX(1414)}; invoke(t205326, NM(76), SITE(128522), t205327, uint32_t(2)); }); });
(void)({ const Value t205328 = P14_84679; ({ const Value t205329[] = {U2_84686, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2484), Value(0.7)}), listed({Value(0.3), TX(2503), Value(0.5)}), listed({Value(0.6), TX(1558), Value(0.8)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t205328, NM(1776), SITE(128523), t205329, uint32_t(4)); }); });
(void)({ const Value t205330 = P14_84679; ({ const Value t205331[] = {U2_84686, Value(0.4), TX(2484), Value(0.7)}; invoke(t205330, NM(1775), SITE(128524), t205331, uint32_t(4)); }); });
(void)({ const Value t205332[] = {P14_84679, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3731, undefined, t205332, uint32_t(4)); });
(void)({ const Value t205333 = P14_84679; ({ const Value t205334[] = {TX(12029), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t205333, NM(1776), SITE(128525), t205334, uint32_t(4)); }); });
for (Walk t205335(listed({Value((-11.0)), Value(11.0)})); t205335.next();) { Value x_84690 = t205335.now();
(void)({ const Value t205336 = P14_84679; ({ const Value t205337[] = {x_84690, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t205336, NM(722), SITE(128526), t205337, uint32_t(5)); }); });
}
return undefined;
}
// strip5 123275
Value f14453(double y02_84810, double y12_84811) { 
Value d_84812 = glue({TX(1626), ({ const Value t206162 = f14452(y02_84810, 0.0); ({ const Value t206163[] = {Value(1.0)}; invoke(t206162, NM(157), SITE(128860), t206163, uint32_t(1)); }); }), TX(25), Value(y02_84810)});
{ double y_84813 = y02_84810;
for (; (y_84813 <= (y12_84811 + 0.01)); (void)(y_84813 = (y_84813 + ((y12_84811 - y02_84810) / 4.0)))) {
(void)(d_84812 = ({ Value t206169 = d_84812; add(t206169, glue({TX(2481), ({ const Value t206165 = f14452(y_84813, 1.0); ({ const Value t206166[] = {Value(1.0)}; invoke(t206165, NM(157), SITE(128861), t206166, uint32_t(1)); }); }), TX(25), ({ const Value t206167 = Value(y_84813); ({ const Value t206168[] = {Value(1.0)}; invoke(t206167, NM(157), SITE(128862), t206168, uint32_t(1)); }); })})); }));
} }
{ double y_84814 = y12_84811;
for (; (y_84814 >= (y02_84810 - 0.01)); (void)(y_84814 = (y_84814 - ((y12_84811 - y02_84810) / 4.0)))) {
(void)(d_84812 = ({ Value t206175 = d_84812; add(t206175, glue({TX(2481), ({ const Value t206171 = f14452(y_84814, 0.0); ({ const Value t206172[] = {Value(1.0)}; invoke(t206171, NM(157), SITE(128863), t206172, uint32_t(1)); }); }), TX(25), ({ const Value t206173 = Value(y_84814); ({ const Value t206174[] = {Value(1.0)}; invoke(t206173, NM(157), SITE(128864), t206174, uint32_t(1)); }); })})); }));
} }
return add(d_84812, TX(2482));
}
// function 124396
Value w14493(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85069 = c.fn->held_()[0];   
Value b_85070 = ({ const Value t208186[] = {TX(12590)}; call(G.shut_3607, undefined, t208186, uint32_t(1)); });
(void)({ const Value t208187 = P14_85069; ({ const Value t208188[] = {b_85070, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t208187, NM(201), SITE(129606), t208188, uint32_t(4)); }); });
(void)({ const Value t208189 = P14_85069; ({ const Value t208190[] = {({ const Value t208191[] = {TX(12591)}; call(G.run4_3608, undefined, t208191, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t208189, NM(168), SITE(129607), t208190, uint32_t(4)); }); });
(void)({ const Value t208192 = P14_85069; ({ const Value t208193[] = {({ const Value t208194[] = {TX(12592)}; call(G.run4_3608, undefined, t208194, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t208192, NM(168), SITE(129608), t208193, uint32_t(4)); }); });
(void)({ const Value t208195 = P14_85069; ({ const Value t208196[] = {({ const Value t208197[] = {TX(12593)}; call(G.run4_3608, undefined, t208197, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t208195, NM(168), SITE(129609), t208196, uint32_t(4)); }); });
return undefined;
}
// front 124517
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85092 = c[0]; 
(void)({ const Value t208431 = P14_85092; ({ const Value t208432[] = {({ const Value t208433[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3610, undefined, t208433, uint32_t(4)); }), TX(1415)}; invoke(t208431, NM(166), SITE(129686), t208432, uint32_t(2)); }); });
(void)({ const Value t208434 = P14_85092; ({ const Value t208435[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t208434, NM(518), SITE(129687), t208435, uint32_t(3)); }); });
(void)({ const Value t208436[] = {P14_85092, ({ const Value t208437[] = {G.E48f_3750}; call(G.half2_3605, undefined, t208437, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3612, undefined, t208436, uint32_t(6)); });
(void)({ const Value t208438[] = {P14_85092, ({ const Value t208439[] = {TX(12639)}; call(G.half2_3605, undefined, t208439, uint32_t(1)); }), ({ const Value t208440[] = {TX(12640)}; call(G.half2_3605, undefined, t208440, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3614, undefined, t208438, uint32_t(5)); });
(void)({ const Value t208441 = P14_85092; ({ const Value t208442[] = {({ const Value t208443[] = {TX(12641)}; call(G.shut_3607, undefined, t208443, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t208441, NM(76), SITE(129688), t208442, uint32_t(3)); }); });
(void)({ const Value t208444 = P14_85092; ({ const Value t208445[] = {({ const Value t208446[] = {TX(12642)}; call(G.shut_3607, undefined, t208446, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t208444, NM(76), SITE(129689), t208445, uint32_t(3)); }); });
(void)({ const Value t208447 = P14_85092; ({ const Value t208448[] = {({ const Value t208449[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3610, undefined, t208449, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t208447, NM(166), SITE(129690), t208448, uint32_t(3)); }); });
(void)({ const Value t208450 = P14_85092; ({ const Value t208451[] = {({ const Value t208452[] = {TX(12643)}; call(G.run4_3608, undefined, t208452, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.95)}; invoke(t208450, NM(168), SITE(129691), t208451, uint32_t(4)); }); });
(void)({ const Value t208453 = P14_85092; ({ const Value t208454[] = {({ const Value t208455[] = {TX(12644)}; call(G.run4_3608, undefined, t208455, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.95)}; invoke(t208453, NM(168), SITE(129692), t208454, uint32_t(4)); }); });
(void)({ const Value t208456 = P14_85092; ({ const Value t208457[] = {({ const Value t208458[] = {TX(12645)}; call(G.half2_3605, undefined, t208458, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.3), TX(1346), Value(0.42)}), listed({Value(0.62), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1407), Value(0.12)})})}; invoke(t208456, NM(201), SITE(129693), t208457, uint32_t(4)); }); });
(void)({ const Value t208459 = P14_85092; ({ const Value t208460[] = {({ const Value t208461[] = {TX(12646)}; call(G.shut_3607, undefined, t208461, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t208459, NM(1776), SITE(129694), t208460, uint32_t(4)); }); });
(void)({ const Value t208462 = P14_85092; ({ const Value t208463[] = {({ const Value t208464[] = {TX(12647)}; call(G.run4_3608, undefined, t208464, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.7)}; invoke(t208462, NM(1775), SITE(129695), t208463, uint32_t(4)); }); });
(void)({ const Value t208465 = P14_85092; ({ const Value t208466[] = {({ const Value t208467[] = {TX(12648)}; call(G.arch2_3606, undefined, t208467, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t208465, NM(168), SITE(129696), t208466, uint32_t(4)); }); });
(void)({ const Value t208468 = P14_85092; ({ const Value t208469[] = {({ const Value t208470[] = {TX(12649)}; call(G.arch2_3606, undefined, t208470, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.4)}; invoke(t208468, NM(168), SITE(129697), t208469, uint32_t(4)); }); });
if (truthy(({ const Value t208471[] = {P14_85092}; call(G.LIT4_3620, undefined, t208471, uint32_t(1)); }))) {
{
(void)({ const Value t208472 = P14_85092; ({ const Value t208473[] = {({ const Value t208474[] = {TX(12650)}; call(G.shut_3607, undefined, t208474, uint32_t(1)); }), TX(1415)}; invoke(t208472, NM(76), SITE(129698), t208473, uint32_t(2)); }); });
(void)({ const Value t208475 = P14_85092; ({ const Value t208476[] = {({ const Value t208477[] = {TX(12651)}; call(G.shut_3607, undefined, t208477, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(1.0), TX(1346)})})}; invoke(t208475, NM(1776), SITE(129699), t208476, uint32_t(4)); }); });
(void)({ const Value t208478 = P14_85092; ({ const Value t208479[] = {TX(173), ({ const Value t208480[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3610, undefined, t208480, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t208478, NM(225), SITE(129700), t208479, uint32_t(3)); }); });
(void)({ const Value t208481 = P14_85092; ({ const Value t208482[] = {({ const Value t208483[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3610, undefined, t208483, uint32_t(5)); }), Value(0.9), TX(2503), Value(0.9)}; invoke(t208481, NM(1775), SITE(129701), t208482, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t208484 = P14_85092; ({ const Value t208485[] = {({ const Value t208486[] = {TX(12652)}; call(G.run4_3608, undefined, t208486, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.8)}; invoke(t208484, NM(1775), SITE(129702), t208485, uint32_t(4)); }); });
(void)({ Value t208488; t208488 = ({ const Value t208489 = get(get(P14_85092, NM(94), SITE(129703)), NM(456), SITE(129704)); if (t208489.none()) goto L208487; ({ const Value t208490[] = {made(SHAPE(1991), {TX(173), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t208489, NM(5), SITE(129705), t208490, uint32_t(1)); }); }); L208487: t208488; });
}
}
(void)({ const Value t208491 = P14_85092; ({ const Value t208492[] = {({ const Value t208493[] = {TX(12653)}; call(G.half2_3605, undefined, t208493, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1407), Value(0.18)}), listed({Value(0.6), TX(1346), Value(0.14)}), listed({Value(1.0), TX(1346), Value(0.36)})})}; invoke(t208491, NM(201), SITE(129706), t208492, uint32_t(4)); }); });
(void)({ const Value t208494 = P14_85092; ({ const Value t208495[] = {({ const Value t208496[] = {TX(12654)}; call(G.arch2_3606, undefined, t208496, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.65)}; invoke(t208494, NM(168), SITE(129707), t208495, uint32_t(4)); }); });
(void)({ const Value t208497 = P14_85092; ({ const Value t208498[] = {({ const Value t208499[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3609, undefined, t208499, uint32_t(4)); }), TX(1415)}; invoke(t208497, NM(76), SITE(129708), t208498, uint32_t(2)); }); });
(void)({ const Value t208500 = P14_85092; ({ const Value t208501[] = {({ const Value t208502[] = {TX(12655)}; call(G.half2_3605, undefined, t208502, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t208500, NM(201), SITE(129709), t208501, uint32_t(4)); }); });
Value u_85093 = ({ const Value t208503[] = {TX(12656)}; call(G.shut_3607, undefined, t208503, uint32_t(1)); });
(void)({ const Value t208504 = P14_85092; ({ const Value t208505[] = {u_85093, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t208504, NM(76), SITE(129710), t208505, uint32_t(2)); }); });
(void)({ const Value t208506 = P14_85092; ({ const Value t208507[] = {TX(8540), ({ const Value t208508[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3610, undefined, t208508, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t208506, NM(225), SITE(129711), t208507, uint32_t(3)); }); });
(void)({ const Value t208509 = P14_85092; ({ const Value t208510[] = {TX(1839), ({ const Value t208511[] = {TX(12657)}; call(G.shut_3607, undefined, t208511, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t208509, NM(225), SITE(129712), t208510, uint32_t(3)); }); });
{ double x_85096 = 34.0;
for (; (x_85096 < 65.0); (void)(x_85096 = (x_85096 + 2.2))) {
(void)({ const Value t208513 = P14_85092; ({ const Value t208514[] = {glue({TX(1626), Value(x_85096), TX(12658)}), Value(0.2), TX(1415), Value(0.4)}; invoke(t208513, NM(1775), SITE(129713), t208514, uint32_t(4)); }); });
} }
Value f3_85094 = ({ const Value t208515[] = {TX(12659)}; call(G.shut_3607, undefined, t208515, uint32_t(1)); });
(void)({ const Value t208516 = P14_85092; ({ const Value t208517[] = {f3_85094, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208516, NM(76), SITE(129714), t208517, uint32_t(2)); }); });
(void)({ const Value t208518 = P14_85092; ({ const Value t208519[] = {({ const Value t208520[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3610, undefined, t208520, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t208518, NM(76), SITE(129715), t208519, uint32_t(2)); }); });
(void)({ const Value t208521 = P14_85092; ({ const Value t208522[] = {({ const Value t208523[] = {TX(12660)}; call(G.shut_3607, undefined, t208523, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t208521, NM(76), SITE(129716), t208522, uint32_t(2)); }); });
{ double x_85097 = 50.0;
for (; (x_85097 < 64.0); (void)(x_85097 = (x_85097 + 2.0))) {
(void)({ const Value t208525 = P14_85092; ({ const Value t208526[] = {glue({TX(1626), Value(x_85097), TX(12661)}), Value(0.2), TX(2503), Value(0.8)}; invoke(t208525, NM(1775), SITE(129717), t208526, uint32_t(4)); }); });
} }
(void)({ const Value t208527 = P14_85092; ({ const Value t208528[] = {f3_85094, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t208527, NM(1776), SITE(129718), t208528, uint32_t(4)); }); });
(void)({ const Value t208529 = P14_85092; ({ const Value t208530[] = {({ const Value t208531[] = {TX(12662)}; call(G.half2_3605, undefined, t208531, uint32_t(1)); }), TX(1415)}; invoke(t208529, NM(166), SITE(129719), t208530, uint32_t(2)); }); });
for (Walk t208532(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t208532.next();) { const Value t208533 = listOf(t208532.now()); Value a2_85098 = element(t208533, 0.0); Value b_85099 = element(t208533, 1.0);
{
(void)({ const Value t208534 = P14_85092; ({ const Value t208535[] = {({ const Value t208536[] = {glue({TX(9152), a2_85098, TX(12663), a2_85098, TX(12664), add(a2_85098, Value(0.8)), TX(12665), Value((num(b_85099) - 0.6)), TX(12666), b_85099, TX(9153), b_85099, TX(1387)})}; call(G.half2_3605, undefined, t208536, uint32_t(1)); }), TX(1415)}; invoke(t208534, NM(166), SITE(129720), t208535, uint32_t(2)); }); });
for (Walk t208537(listed({Value(10.0), Value(30.0)})); t208537.next();) { Value x_85100 = t208537.now();
(void)({ const Value t208538 = P14_85092; ({ const Value t208539[] = {({ const Value t208540[] = {x_85100, a2_85098, Value(1.4), Value((num(b_85099) - num(a2_85098)))}; call(G.box6_3610, undefined, t208540, uint32_t(4)); }), TX(1407)}; invoke(t208538, NM(76), SITE(129721), t208539, uint32_t(2)); }); });
}
}
}
(void)({ const Value t208541 = P14_85092; ({ const Value t208542[] = {({ const Value t208543[] = {TX(12667)}; call(G.half2_3605, undefined, t208543, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t208541, NM(201), SITE(129722), t208542, uint32_t(4)); }); });
(void)({ const Value t208544 = P14_85092; ({ const Value t208545[] = {({ const Value t208546[] = {TX(12668)}; call(G.half2_3605, undefined, t208546, uint32_t(1)); }), TX(1415), Value(0.9)}; invoke(t208544, NM(166), SITE(129723), t208545, uint32_t(3)); }); });
(void)({ const Value t208547 = P14_85092; ({ const Value t208548[] = {({ const Value t208549[] = {TX(12669)}; call(G.half2_3605, undefined, t208549, uint32_t(1)); }), TX(1415), Value(0.9)}; invoke(t208547, NM(166), SITE(129724), t208548, uint32_t(3)); }); });
for (Walk t208550(listed({Value(10.0), Value(30.0)})); t208550.next();) { Value x_85101 = t208550.now();
for (Walk t208551(listed({Value(17.4), Value(23.4)})); t208551.next();) { Value y_85102 = t208551.now();
(void)({ const Value t208552 = P14_85092; ({ const Value t208553[] = {({ const Value t208554[] = {x_85101, y_85102, Value(1.5), Value(4.6)}; call(G.box6_3610, undefined, t208554, uint32_t(4)); }), TX(1407)}; invoke(t208552, NM(76), SITE(129725), t208553, uint32_t(2)); }); });
}
}
Value lip_85095 = ({ const Value t208555[] = {TX(12670)}; call(G.half2_3605, undefined, t208555, uint32_t(1)); });
(void)({ const Value t208556 = P14_85092; ({ const Value t208557[] = {lip_85095, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t208556, NM(166), SITE(129726), t208557, uint32_t(2)); }); });
(void)({ const Value t208558 = P14_85092; ({ const Value t208559[] = {lip_85095, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t208558, NM(201), SITE(129727), t208559, uint32_t(4)); }); });
(void)({ const Value t208560 = P14_85092; ({ const Value t208561[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t208560, NM(547), SITE(129728), t208561, uint32_t(4)); }); });
(void)({ const Value t208562 = P14_85092; ({ const Value t208563[] = {({ const Value t208564[] = {TX(12671)}; call(G.run4_3608, undefined, t208564, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t208562, NM(1775), SITE(129729), t208563, uint32_t(4)); }); });
return undefined;
}
// draw 125911
Value w14558(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85531 = c[0]; Value L3_85532 = c[1]; Value X_85533 = c[2]; 
const Value t211128 = listOf(({ const Value t211127[] = {P14_85531, L3_85532, X_85533, made(SHAPE(2025), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3770, undefined, t211127, uint32_t(4)); })); Value x_85534 = element(t211128, 0.0); Value y_85535 = element(t211128, 1.0);
(void)({ const Value t211129[] = {P14_85531, ({ const Value t211130[] = {Value((num(x_85534) * 0.44)), Value(0.0), Value((num(x_85534) * 0.3)), Value((num(y_85535) - 4.0)), Value(4.0)}; call(G.between4_3780, undefined, t211130, uint32_t(5)); }), Value(0.0), y_85535, Value(0.1)}; call(G.raise_3773, undefined, t211129, uint32_t(5)); });
(void)({ const Value t211131[] = {P14_85531, ({ const Value t211132[] = {Value((num(x_85534) * 0.44)), Value(0.0), Value((num(x_85534) * 0.3)), Value((num(y_85535) - 4.0)), Value(4.0)}; call(G.two5_3778, undefined, t211132, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3772, undefined, t211131, uint32_t(4)); });
(void)({ const Value t211133[] = {P14_85531, Value((num(x_85534) * 0.6)), Value((num(x_85534) * 0.52)), Value((num(y_85535) * 0.26)), Value((num(y_85535) * 0.92)), Value((-2.4)), Value((num(x_85534) * 0.24)), made(SHAPE(2026), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3768, undefined, t211133, uint32_t(8)); });
(void)({ const Value t211134[] = {P14_85531, Value((num(x_85534) * 1.16)), Value((num(x_85534) * 1.2)), Value(0.0), add(L3_85532, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211134, uint32_t(8)); });
if (!truthy(get(get(P14_85531, NM(94), SITE(130600)), NM(361), SITE(130601)))) {
(void)({ const Value t211135 = P14_85531; ({ const Value t211136[] = {glue({TX(1626), ({ const Value t211137[] = {Value((num(x_85534) * 0.56))}; call(G.N5_3766, undefined, t211137, uint32_t(1)); }), TX(25), ({ const Value t211138[] = {Value((num(y_85535) * 0.3))}; call(G.N5_3766, undefined, t211138, uint32_t(1)); }), TX(8542), ({ const Value t211139[] = {Value((num(x_85534) * 0.66))}; call(G.N5_3766, undefined, t211139, uint32_t(1)); }), TX(25), ({ const Value t211140[] = {Value((num(y_85535) * 0.5))}; call(G.N5_3766, undefined, t211140, uint32_t(1)); }), TX(190), ({ const Value t211141[] = {Value((num(x_85534) * 0.5))}; call(G.N5_3766, undefined, t211141, uint32_t(1)); }), TX(25), ({ const Value t211142[] = {Value((num(y_85535) * 0.82))}; call(G.N5_3766, undefined, t211142, uint32_t(1)); }), TX(8542), ({ const Value t211143[] = {Value((num(x_85534) * 0.5))}; call(G.N5_3766, undefined, t211143, uint32_t(1)); }), TX(25), ({ const Value t211144[] = {Value((num(y_85535) * 0.5))}; call(G.N5_3766, undefined, t211144, uint32_t(1)); }), TX(190), ({ const Value t211145[] = {Value((num(x_85534) * 0.56))}; call(G.N5_3766, undefined, t211145, uint32_t(1)); }), TX(25), ({ const Value t211146[] = {Value((num(y_85535) * 0.3))}; call(G.N5_3766, undefined, t211146, uint32_t(1)); }), TX(2482)}), TX(1415), Value(0.3)}; invoke(t211135, NM(76), SITE(130602), t211136, uint32_t(3)); }); });
}
(void)({ const Value t211147 = P14_85531; ({ const Value t211148[] = {glue({TX(1626), ({ const Value t211149[] = {Value((num(x_85534) * 0.54))}; call(G.N5_3766, undefined, t211149, uint32_t(1)); }), TX(25), ({ const Value t211150[] = {Value((num(y_85535) * 0.3))}; call(G.N5_3766, undefined, t211150, uint32_t(1)); }), TX(8542), ({ const Value t211151[] = {Value((num(x_85534) * 0.66))}; call(G.N5_3766, undefined, t211151, uint32_t(1)); }), TX(25), ({ const Value t211152[] = {Value((num(y_85535) * 0.272))}; call(G.N5_3766, undefined, t211152, uint32_t(1)); }), TX(190), ({ const Value t211153[] = {Value((num(x_85534) * 0.78))}; call(G.N5_3766, undefined, t211153, uint32_t(1)); }), TX(25), ({ const Value t211154[] = {Value((num(y_85535) * 0.27))}; call(G.N5_3766, undefined, t211154, uint32_t(1)); }), TX(2481), ({ const Value t211155[] = {Value((num(x_85534) * 0.77))}; call(G.N5_3766, undefined, t211155, uint32_t(1)); }), TX(25), ({ const Value t211156[] = {Value((num(y_85535) * 0.3))}; call(G.N5_3766, undefined, t211156, uint32_t(1)); }), TX(8542), ({ const Value t211157[] = {Value((num(x_85534) * 0.66))}; call(G.N5_3766, undefined, t211157, uint32_t(1)); }), TX(25), ({ const Value t211158[] = {Value((num(y_85535) * 0.304))}; call(G.N5_3766, undefined, t211158, uint32_t(1)); }), TX(190), ({ const Value t211159[] = {Value((num(x_85534) * 0.55))}; call(G.N5_3766, undefined, t211159, uint32_t(1)); }), TX(25), ({ const Value t211160[] = {Value((num(y_85535) * 0.335))}; call(G.N5_3766, undefined, t211160, uint32_t(1)); }), TX(2482)}), TX(1415), Value(0.9)}; invoke(t211147, NM(76), SITE(130603), t211148, uint32_t(3)); }); });
return undefined;
}
// draw 125929
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85541 = c[0]; Value L3_85542 = c[1]; Value X_85543 = c[2]; 
const Value t211175 = listOf(({ const Value t211174[] = {P14_85541, L3_85542, X_85543, made(SHAPE(2025), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3770, undefined, t211174, uint32_t(4)); })); Value x_85544 = element(t211175, 0.0); Value y_85545 = element(t211175, 1.0);
(void)({ const Value t211176[] = {P14_85541, ({ const Value t211177[] = {Value((num(x_85544) * 0.62)), Value(0.0), Value((num(x_85544) * 0.34)), Value((num(y_85545) - 6.0)), Value(8.0)}; call(G.between4_3780, undefined, t211177, uint32_t(5)); }), Value(0.0), y_85545, Value(0.08)}; call(G.raise_3773, undefined, t211176, uint32_t(5)); });
(void)({ const Value t211178[] = {P14_85541, ({ const Value t211179[] = {Value((num(x_85544) * 0.62)), Value(0.0), Value((num(x_85544) * 0.34)), Value((num(y_85545) - 6.0)), Value(8.0)}; call(G.two5_3778, undefined, t211179, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3772, undefined, t211178, uint32_t(4)); });
(void)({ const Value t211180[] = {P14_85541, Value((num(x_85544) * 0.4)), Value(12.0)}; call(G.jets_3777, undefined, t211180, uint32_t(3)); });
return undefined;
}
// draw 125982
Value w14567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85577 = c[0]; Value L3_85578 = c[1]; Value X_85579 = c[2]; 
const Value t211264 = listOf(({ const Value t211263[] = {P14_85577, L3_85578, X_85579, made(SHAPE(2029), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3781, undefined, t211263, uint32_t(4)); })); Value x_85580 = element(t211264, 0.0); Value y_85581 = element(t211264, 1.0);
(void)({ const Value t211265[] = {P14_85577, ({ const Value t211266[] = {Value((num(x_85580) * 0.6)), Value(0.0), Value((num(x_85580) * 0.36)), Value((num(y_85581) - 3.0))}; call(G.two5_3778, undefined, t211266, uint32_t(4)); }), Value(0.24)}; call(G.fold_3772, undefined, t211265, uint32_t(3)); });
return undefined;
}
// rooms 127724
Value w14796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_86608 = get(get(self, NM(1370), SITE(132175)), NM(1182), SITE(132176)); Value w_86609 = get(self, NM(30), SITE(132177)); Value v_86610 = get(self, NM(965), SITE(132178));
Box* n3_86611 = box(Value(0.0));

for (Walk t213628(get(self, NM(73), SITE(132179))); t213628.next();) { Value q2_86620 = t213628.now();
{
Value S37_86621 = ({ const Value t213629[] = {w_86609, q2_86620}; call(G.lockState_2493, undefined, t213629, uint32_t(2)); }); double jr_86622 = ((30.0 - num(({ const Value t213630[] = {({ const Value t213631 = w_86609; ({ const Value t213632[] = {get(q2_86620, NM(75), SITE(132180))}; invoke(t213631, NM(98), SITE(132181), t213632, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t213630, uint32_t(1)); }))) + 1.14); double jl_86623 = (-8.13);
{ Value i_86624 = get(q2_86620, NM(1566), SITE(132182));
for (; truthy(({ const double t213634 = num(i_86624); i_86624 = Value((t213634 - 1.0)); t213634; })); ) {
{
Value a2_86625 = add(({ Value t213635 = get(q2_86620, NM(1565), SITE(132183)); element(t213635, i_86624); }), Value(0.62)); double b_86626 = (num(({ Value t213636 = get(q2_86620, NM(1565), SITE(132184)); element(t213636, add(i_86624, Value(1.0))); })) - 0.62);
if (((b_86626 < (num(s2_86608) - 8.0)) || less(a2_86625, add(s2_86608, Value(700.0)), 1))) {
continue;
}
Value p_86627 = ({ Value t213637 = get(S37_86621, NM(584), SITE(132185)); element(t213637, i_86624); }); Value T4_86628 = (truthy(get(q2_86620, NM(91), SITE(132186))) ? ({ const Value t213638[] = {p_86627}; call(G.tone_2654, undefined, t213638, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_86629 = ((std::fabs(num(({ Value t213639 = get(S37_86621, NM(768), SITE(132189)); element(t213639, i_86624); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1370), SITE(132187)), NM(1253), SITE(132188))) * 7.0)))) : 0.0); double k_86630 = ((0.05 + (0.2 * (1.0 - num(p_86627)))) + (0.08 * beat3_86629)); Value P14_86631 = Value(function(w14798, "P14", 1, {Value(jl_86623), Value(jr_86622), self}, 2));
{ double x_86634 = Jmax(num(a2_86625), (num(s2_86608) - 10.0)); Value was_86635 = ({ const Value t213641[] = {Value(x_86634)}; call(P14_86631, undefined, t213641, uint32_t(1)); });
for (; (x_86634 < (b_86626 - 0.01)); ) {
{
(void)(x_86634 = Jmin(b_86626, (x_86634 + 12.0)));
Value to_86636 = ({ const Value t213642[] = {Value(x_86634)}; call(P14_86631, undefined, t213642, uint32_t(1)); });
{ double e_86637 = 0.0;
for (; (e_86637 < 3.0); (e_86637 = (e_86637 + 1.0))) {
(void)({ Value t213646 = ({ Value t213644 = was_86635; element(t213644, e_86637); }); Value t213647 = element(to_86636, e_86637); Value t213648 = element(to_86636, (e_86637 + 1.0)); Value t213649 = ({ Value t213645 = was_86635; element(t213645, (e_86637 + 1.0)); }); f14797(t213646, t213647, t213648, t213649, T4_86628, ((e_86637 == 1.0) ? (k_86630 * 1.2) : k_86630), n3_86611, v_86610); });
} }
(void)(was_86635 = to_86636);
}
} }
Value W8_86632 = ({ const Value t213650[] = {T4_86628, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc10_3832, undefined, t213650, uint32_t(3)); });
{ double x_86638 = (std::floor((b_86626 / 6.0)) * 6.0);
for (; less(Value(x_86638), a2_86625, 1); (void)(x_86638 = (x_86638 - 6.0))) {
if (((({ double t213652 = (x_86638 - 1.9); less(Value(t213652), add(a2_86625, Value(0.4)), 1); }) && ((x_86638 + 1.9) < (b_86626 - 0.4))) && ({ double t213653 = x_86638; (t213653 > (num(s2_86608) - 8.0)); }))) {
(void)({ Value t213662 = ({ const Value t213654 = self; ({ const Value t213655[] = {Value((x_86638 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t213654, NM(6), SITE(132190), t213655, uint32_t(3)); }); }); Value t213663 = ({ const Value t213656 = self; ({ const Value t213657[] = {Value((x_86638 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t213656, NM(6), SITE(132191), t213657, uint32_t(3)); }); }); Value t213664 = ({ const Value t213658 = self; ({ const Value t213659[] = {Value((x_86638 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t213658, NM(6), SITE(132192), t213659, uint32_t(3)); }); }); f14797(t213662, t213663, t213664, ({ const Value t213660 = self; ({ const Value t213661[] = {Value((x_86638 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t213660, NM(6), SITE(132193), t213661, uint32_t(3)); }); }), W8_86632, 0.96, n3_86611, v_86610); });
}
} }
}
} }
}
}
return n3_86611->v;
}
// function 128674
Value w14859(const Call& c) { (void)c;   Box* s2_87113 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_87113->v = Value(({ Value t215044 = s2_87113->v; double(i32(num(t215044)) ^ i32(double(int32_t(u32(num(s2_87113->v)) << (u32(13.0) & 31))))); })));
(void)(s2_87113->v = Value(({ Value t215045 = s2_87113->v; double(i32(num(t215045)) ^ i32(double(u32(num(s2_87113->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_87113->v = Value(({ Value t215046 = s2_87113->v; double(i32(num(t215046)) ^ i32(double(int32_t(u32(num(s2_87113->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_87113->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// h4 128800
double f14871(double q3_87220, Box* i_87210, Value seed2_87204) { 
double s2_87221 = (std::sin(({ double t215245 = ((num(add(i_87210->v, Value(1.0))) * 12.99) + (q3_87220 * 78.23)); (t215245 + (num(seed2_87204) * 3.7)); })) * 43758.5);
return (s2_87221 - std::floor(s2_87221));
}
// settle 129016
Value w14905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t215544 = c[0]; if (t215544.undef()) t215544 = Value(9000.0); Value ms_87334 = t215544; 
Value t_87335 = ({ const Value t215545 = global(NM(1010), SITE(133800)); invoke(t215545, NM(921), SITE(133801), nullptr, uint32_t(0)); }); Value M7_87336 = get(self, NM(1763), SITE(133802));
do {
{
(void)({ const Value t215546 = M7_87336; ({ const Value t215547[] = {Value(1000000000.0), Value(200.0)}; invoke(t215546, NM(376), SITE(133803), t215547, uint32_t(2)); }); });
}
} while (truthy(({ const Value t215550 = ({ const Value t215548 = get(M7_87336, NM(1595), SITE(133804)); truthy(t215548) ? t215548 : lengthOf(get(M7_87336, NM(529), SITE(133805)), SITE(133806)); }); !truthy(t215550) ? t215550 : Value(less(Value((num(({ const Value t215549 = global(NM(1010), SITE(133807)); invoke(t215549, NM(921), SITE(133808), nullptr, uint32_t(0)); })) - num(t_87335))), ms_87334, 0)); })));
return undefined;
}
// sure 129027
Value w14907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_87238 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_87337 = c[0]; Value f3_87338 = c[1]; 
{ try {
return call(f3_87338, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t215557) { (void)t215557; Value e_87339 = t215557.v;
Value T4_87340 = ({ const Value t215559 = _Ahead_87238->v; Value t215558 = get(t215559, NM(2295), SITE(133815)); if (!truthy(t215558)) { t215558 = construct(global(NM(375), SITE(133817)), nullptr, uint32_t(0)); set(t215559, NM(2295), t215558, SITE(133816)); } t215558; }); Value k_87341 = ({ Value t215560 = add(name_87337, TX(2664)); add(t215560, get(e_87339, NM(2405), SITE(133818))); }); Value n3_87342 = ({ const Value t215563 = ({ const Value t215561 = T4_87340; ({ const Value t215562[] = {k_87341}; invoke(t215561, NM(159), SITE(133819), t215562, uint32_t(1)); }); }); truthy(t215563) ? t215563 : Value(0.0); });
(void)({ const Value t215564 = T4_87340; ({ const Value t215565[] = {k_87341, add(n3_87342, Value(1.0))}; invoke(t215564, NM(162), SITE(133820), t215565, uint32_t(2)); }); });
if (!truthy(n3_87342)) {
(void)({ const Value t215566 = global(NM(2228), SITE(133821)); ({ const Value t215567[] = {TX(4705), k_87341, ({ const Value t215573 = ({ const Value t215571 = ({ const Value t215569 = ({ const Value t215568 = get(e_87339, NM(1471), SITE(133822)); truthy(t215568) ? t215568 : TX(26); }); ({ const Value t215570[] = {TX(1846)}; invoke(t215569, NM(45), SITE(133823), t215570, uint32_t(1)); }); }); ({ const Value t215572[] = {Value(1.0), Value(4.0)}; invoke(t215571, NM(197), SITE(133824), t215572, uint32_t(2)); }); }); ({ const Value t215574[] = {TX(190)}; invoke(t215573, NM(42), SITE(133825), t215574, uint32_t(1)); }); })}; invoke(t215566, NM(58), SITE(133826), t215567, uint32_t(3)); }); });
}
return null;
} }
}
// function 129208
Value w14918(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_87345 = c.fn->held_()[0];   
return f4076(self, st4_87345);
}
// front6 129624
Value f14961(Value q2_87695) { 
Value l_87696 = ({ const Value t216830 = ({ Value t216827; t216827 = ({ const Value t216828 = get(get(q2_87695, NM(584), SITE(135022)), NM(336), SITE(135023)); if (t216828.none()) goto L216826; ({ const Value t216829[] = {Value(function(w14962, "", 1, {}, 2))}; invoke(t216828, NM(4), SITE(135024), t216829, uint32_t(1)); }); }); L216826: t216827; }); truthy(t216830) ? t216830 : Value(array()); }); Value low9_87697 = ({ const Value t216833 = ({ const Value t216831 = l_87696; ({ const Value t216832[] = {Value(function(w14963, "", 1, {}, 2))}; invoke(t216831, NM(332), SITE(135025), t216832, uint32_t(1)); }); }); truthy(t216833) ? t216833 : element(l_87696, 0.0); });
return (truthy(low9_87697) ? made(SHAPE(2078), {Value(((std::fabs(num(get(low9_87697, NM(0), SITE(135027)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_87697, NM(0), SITE(135026)))))), get(low9_87697, NM(33), SITE(135028)), Value((num(get(get(q2_87695, NM(584), SITE(135029)), NM(11), SITE(135030))) / 2.0))}) : made(SHAPE(2078), {Value((num(get(get(q2_87695, NM(584), SITE(135031)), NM(30), SITE(135032))) * 0.36)), Value(0.66), Value((num(get(get(q2_87695, NM(584), SITE(135033)), NM(11), SITE(135034))) / 2.0))}));
}
// on 129861
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value p_87863 = c[0]; Value v_87864 = c[1]; 
(void)({ const Value t217070[] = {p_87863, v_87864, Value((-5.0)), Value((-2.8)), Value(9.6), TX(13187), TX(13188), Value(2.9)}; call(G.TEMPS_3932, undefined, t217070, uint32_t(8)); });
return undefined;
}
// D9 130747
double f15088(Value p_88346, Value q2_88347) { 
return ({ const double t218149 = ({ double t218148 = ({ Value t218146 = element(p_88346, 0.0); (num(t218146) - num(element(q2_88347, 0.0))); }); Jhypot(t218148, ({ Value t218147 = element(p_88346, 1.0); (num(t218147) - num(element(q2_88347, 1.0))); })); }); truthy(t218149) ? t218149 : 0.000001; });
}
// tube7 131714
Value f15181(Value t_88731, double w_88732, Value P14_88728, Value D9_88727) { 
(void)({ const Value t219509 = P14_88728; ({ const Value t219510[] = {({ const Value t219511 = D9_88727; ({ const Value t219512[] = {t_88731, Value(false)}; invoke(t219511, NM(584), SITE(136911), t219512, uint32_t(2)); }); }), Value((w_88732 + 0.6)), TX(1415), Value(0.35)}; invoke(t219509, NM(168), SITE(136912), t219510, uint32_t(4)); }); });
(void)({ const Value t219513 = P14_88728; ({ const Value t219514[] = {({ const Value t219515 = D9_88727; ({ const Value t219516[] = {t_88731, Value(false)}; invoke(t219515, NM(584), SITE(136913), t219516, uint32_t(2)); }); }), Value(w_88732), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t219513, NM(168), SITE(136914), t219514, uint32_t(4)); }); });
(void)({ const Value t219517 = P14_88728; ({ const Value t219518[] = {({ const Value t219519 = D9_88727; ({ const Value t219520[] = {t_88731, Value(false)}; invoke(t219519, NM(584), SITE(136915), t219520, uint32_t(2)); }); }), Value((w_88732 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t219517, NM(168), SITE(136916), t219518, uint32_t(4)); }); });
(void)({ const Value t219521 = P14_88728; ({ const Value t219522[] = {({ const Value t219523 = D9_88727; ({ const Value t219524[] = {t_88731, Value(false)}; invoke(t219523, NM(584), SITE(136917), t219524, uint32_t(2)); }); }), Value((w_88732 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t219521, NM(168), SITE(136918), t219522, uint32_t(4)); }); });
return undefined;
}
// dial 132620
Value w15249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88957 = c[0]; Value K_88958 = c[1]; Value cx_88959 = c[2]; Value cy_88960 = c[3]; Value r_88961 = c[4]; Value over21_88962 = c[5]; 
(void)({ const Value t220566 = x_88957; invoke(t220566, NM(54), SITE(137501), nullptr, uint32_t(0)); });
if (truthy(get(K_88958, NM(40), SITE(137502)))) {
{
(void)({ const Value t220567 = x_88957; invoke(t220567, NM(141), SITE(137503), nullptr, uint32_t(0)); });
(void)({ const Value t220568 = x_88957; ({ const Value t220569[] = {cx_88959, cy_88960, r_88961, Value(0.0), Value(7.0)}; invoke(t220568, NM(158), SITE(137504), t220569, uint32_t(5)); }); });
(void)({ const Value t220570 = TX(13520); set(x_88957, NM(49), t220570, SITE(137505)); t220570; });
(void)({ const Value t220571 = x_88957; invoke(t220571, NM(143), SITE(137506), nullptr, uint32_t(0)); });
Value n3_88963 = ({ Value t220573 = G.CLEAN_3986; element(t220573, ({ const Value t220572[] = {get(get(K_88958, NM(912), SITE(137507)), NM(92), SITE(137508))}; call(G.bodyOf_161, undefined, t220572, uint32_t(1)); })); });
if (truthy(n3_88963)) {
{
(void)({ const Value t220574 = x_88957; invoke(t220574, NM(141), SITE(137509), nullptr, uint32_t(0)); });
(void)({ const Value t220575 = x_88957; ({ const Value t220576[] = {cx_88959, cy_88960, Value((num(r_88961) * num(n3_88963))), Value(0.0), Value(7.0)}; invoke(t220575, NM(158), SITE(137510), t220576, uint32_t(5)); }); });
}
}
(void)({ const Value t220577 = x_88957; invoke(t220577, NM(262), SITE(137511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t220578 = x_88957; ({ const Value t220579[] = {get(get(K_88958, NM(64), SITE(137512)), NM(298), SITE(137513)), Value((num(cx_88959) - (num(r_88961) * num(over21_88962)))), Value((num(cy_88960) - (num(r_88961) * num(over21_88962)))), Value(((2.0 * num(r_88961)) * num(over21_88962))), Value(((2.0 * num(r_88961)) * num(over21_88962)))}; invoke(t220578, NM(164), SITE(137514), t220579, uint32_t(5)); }); });
(void)({ const Value t220580 = x_88957; invoke(t220580, NM(61), SITE(137515), nullptr, uint32_t(0)); });
return undefined;
}
// setCar 134128
Value w15364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89448 = c[0]; Value car3_89449 = c[1]; 
(void)({ const Value t221684 = i_89448; set(self, NM(891), t221684, SITE(138305)); t221684; });
(void)(i_89448 = ({ const Value t221685[] = {i_89448}; call(G.bodyOf_161, undefined, t221685, uint32_t(1)); }));
(void)({ const Value t221686 = i_89448; set(self, NM(92), t221686, SITE(138306)); t221686; });
(void)({ const Value t221688 = ({ const Value t221687 = car3_89449; truthy(t221687) ? t221687 : Value(object()); }); set(self, NM(3295), t221688, SITE(138307)); t221688; });
Value c2_89450 = ({ const Value t221691 = ({ const Value t221690 = ({ Value t221689 = G.CARS3_4030; element(t221689, i_89448); }); truthy(t221690) ? t221690 : element(G.CARS3_4030, 0.0); }); set(self, NM(110), t221691, SITE(138308)); t221691; }); Value a2_89451 = ({ const Value t221693 = ({ Value t221692 = G.ART_1168; element(t221692, i_89448); }); truthy(t221693) ? t221693 : element(G.ART_1168, 0.0); }); Value ax2_89452 = get(a2_89451, NM(557), SITE(138309)); Value last3_89453 = element(ax2_89452, (num(lengthOf(ax2_89452, SITE(138310))) - 1.0));
(void)({ const Value t221694 = get(c2_89450, NM(9), SITE(138311)); set(self, NM(9), t221694, SITE(138312)); t221694; });
(void)({ const Value t221699 = made(SHAPE(2126), {get(a2_89451, NM(514), SITE(138313)), get(a2_89451, NM(512), SITE(138314)), get(a2_89451, NM(344), SITE(138315)), Value(0.0), get(last3_89453, NM(0), SITE(138316)), get(element(ax2_89452, 0.0), NM(108), SITE(138317)), get(last3_89453, NM(108), SITE(138318)), (truthy(({ Value t221696 = G.ART_1168; element(t221696, get(self, NM(891), SITE(138321))); })) ? ({ const Value t221695[] = {get(self, NM(891), SITE(138319))}; call(G.pipesOf2_1429, undefined, t221695, uint32_t(1)); }) : get(a2_89451, NM(1031), SITE(138320))), get(a2_89451, NM(1748), SITE(138322)), ({ const Value t221697 = get(a2_89451, NM(748), SITE(138323)); truthy(t221697) ? t221697 : Value(0.0); }), ({ const Value t221698 = get(a2_89451, NM(1799), SITE(138324)); truthy(t221698) ? t221698 : get(a2_89451, NM(512), SITE(138325)); })}); set(self, NM(3037), t221699, SITE(138326)); t221699; });
(void)({ const double t221700 = 0.0; set(self, NM(985), Value(t221700), SITE(138327)); t221700; });
(void)({ const double t221702 = ({ const double t221701 = 0.0; set(self, NM(3280), Value(t221701), SITE(138328)); t221701; }); set(self, NM(1789), Value(t221702), SITE(138329)); t221702; });
(void)({ const Value t221703 = (equal(get(c2_89450, NM(9), SITE(138332)), TX(8520)) ? Value(((-num(get(a2_89451, NM(514), SITE(138330)))) * 0.85)) : get(last3_89453, NM(0), SITE(138331))); set(self, NM(1100), t221703, SITE(138333)); t221703; });
(void)({ const Value t221704 = listed({get(get(a2_89451, NM(517), SITE(138334)), NM(0), SITE(138335)), get(get(a2_89451, NM(517), SITE(138336)), NM(33), SITE(138337))}); set(self, NM(517), t221704, SITE(138338)); t221704; });
(void)({ const Value t221705 = (truthy(get(a2_89451, NM(841), SITE(138345))) ? listed({get(get(a2_89451, NM(841), SITE(138339)), NM(304), SITE(138340)), get(get(a2_89451, NM(841), SITE(138341)), NM(610), SITE(138342)), get(c2_89450, NM(508), SITE(138343)), get(c2_89450, NM(38), SITE(138344))}) : null); set(self, NM(841), t221705, SITE(138346)); t221705; });
(void)({ const Value t221707 = ({ const Value t221706[] = {i_89448}; call(G.leafOf_4032, undefined, t221706, uint32_t(1)); }); set(self, NM(832), t221707, SITE(138347)); t221707; });
if (truthy(({ const Value t221709 = ({ const Value t221708 = get(self, NM(832), SITE(138348)); !truthy(t221708) ? t221708 : get(self, NM(841), SITE(138349)); }); !truthy(t221709) ? t221709 : Value((equal(get(c2_89450, NM(906), SITE(138350)), TX(678)) || equal(get(c2_89450, NM(906), SITE(138351)), TX(2478)))); }))) {
{
(void)({ Value t221711 = get(self, NM(841), SITE(138354)); ({ const Value t221710 = get(get(self, NM(832), SITE(138352)), NM(508), SITE(138353)); put(t221711, Value(2.0), t221710); t221710; }); });
(void)({ Value t221713 = get(self, NM(841), SITE(138357)); ({ const Value t221712 = get(get(self, NM(832), SITE(138355)), NM(38), SITE(138356)); put(t221713, Value(3.0), t221712); t221712; }); });
}
}
Value end_89454 = (truthy(({ const Value t221715 = car3_89449; !truthy(t221715) ? t221715 : get(car3_89449, NM(1416), SITE(138362)); })) ? ({ Value t221714 = get(get(car3_89449, NM(1416), SITE(138358)), NM(1677), SITE(138359)); add(t221714, get(get(car3_89449, NM(1416), SITE(138360)), NM(1809), SITE(138361))); }) : Value(0.0)); bool same_89455 = (({ Value t221716 = i_89448; equal(t221716, get(self, NM(3296), SITE(138363))); }) && equal(end_89454, get(self, NM(65), SITE(138364))));
(void)({ const Value t221717 = end_89454; set(self, NM(65), t221717, SITE(138365)); t221717; });
(void)({ const Value t221718 = i_89448; set(self, NM(3296), t221718, SITE(138366)); t221718; });
(void)({ const double t221723 = (truthy(({ const Value t221721 = G.FWD_4034; ({ const Value t221722[] = {i_89448}; invoke(t221721, NM(10), SITE(138368), t221722, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t221719 = G.AWD_4035; ({ const Value t221720[] = {i_89448}; invoke(t221719, NM(10), SITE(138367), t221720, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2044), Value(t221723), SITE(138369)); t221723; });
(void)({ const Value t221726 = ({ const Value t221725 = ({ Value t221724 = G.YEAR2_4033; element(t221724, i_89448); }); truthy(t221725) ? t221725 : Value(2010.0); }); set(self, NM(374), t221726, SITE(138370)); t221726; });
(void)({ const Value t221727 = self; invoke(t221727, NM(1618), SITE(138371), nullptr, uint32_t(0)); });
if (!same_89455) {
(void)({ const Value t221728 = self; invoke(t221728, NM(1786), SITE(138372), nullptr, uint32_t(0)); });
}
(void)({ const Value t221729 = null; set(self, NM(3293), t221729, SITE(138373)); t221729; });
return undefined;
}
// function 134445
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89608 = c[0]; 
(void)({ const double t222277 = (270.0 * G.D5_4021); set(s2_89608, NM(625), Value(t222277), SITE(138840)); t222277; });
return undefined;
}
// camera 134868
Value w15418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89801 = c[0]; Value dt_89802 = c[1]; 
Value c2_89803 = get(self, NM(1327), SITE(139587)); Value g_89804 = get(self, NM(3037), SITE(139588)); Value k_89805 = get(self, NM(9), SITE(139589)); bool big3_89806 = (equal(k_89805, TX(1276)) || equal(k_89805, TX(8520))); bool small10_89807 = (equal(k_89805, TX(1217)) || equal(k_89805, TX(3744))); Value d_89808 = get(self, NM(202), SITE(139590)); Value v_89809 = get(self, NM(150), SITE(139591)); Value ph_89810 = ({ const Value t223252 = get(t_89801, NM(1731), SITE(139592)); truthy(t223252) ? t223252 : Value(0.0); }); double m3_89811 = (truthy(({ const Value t223254 = get(self, NM(1639), SITE(139596)); !truthy(t223254) ? t223254 : Value(!truthy(get(get(self, NM(1639), SITE(139597)), NM(840), SITE(139598)))); })) ? ({ Value t223253 = get(get(self, NM(1639), SITE(139593)), NM(0), SITE(139594)); (num(t223253) - num(get(self, NM(512), SITE(139595)))); }) : 0.0);
Value zoom_89812 = Value(1.0); Value off3_89813 = Value(0.0); Value at14_89814 = Value(0.36); double fast_89815 = 2.6;
if (less(get(self, NM(401), SITE(139599)), Value(1.0), 1)) {
{
if (truthy(({ const Value t223256 = ({ const Value t223255 = get(self, NM(65), SITE(139600)); !truthy(t223255) ? t223255 : Value(less(ph_89810, Value(2.0), 0)); }); !truthy(t223256) ? t223256 : Value(less(get(self, NM(512), SITE(139601)), Value(3.0), 0)); }))) {
{
(void)(zoom_89812 = Value((big3_89806 ? 1.0 : (small10_89807 ? 1.8 : 1.35))));
(void)(at14_89814 = Value(0.6));
}
} else {
if ((equal(ph_89810, Value(2.0)) && less(get(self, NM(512), SITE(139602)), Value(14.0), 0))) {
{
Value f4_89817 = ({ const Value t223257[] = {Value((num(get(self, NM(512), SITE(139603))) / 14.0))}; call(G.clamp18_4026, undefined, t223257, uint32_t(1)); });
(void)(zoom_89812 = ({ const Value t223258[] = {Value((small10_89807 ? 1.8 : 1.35)), Value(1.0), f4_89817}; call(G.mix13_4027, undefined, t223258, uint32_t(3)); }));
(void)(at14_89814 = ({ const Value t223259[] = {Value(0.5), Value(0.36), f4_89817}; call(G.mix13_4027, undefined, t223259, uint32_t(3)); }));
(void)(fast_89815 = 4.0);
}
} else {
if (truthy(({ const Value t223261 = ({ const Value t223260 = get(self, NM(1748), SITE(139604)); !truthy(t223260) ? t223260 : Value(!truthy(get(get(self, NM(1748), SITE(139605)), NM(2747), SITE(139606)))); }); !truthy(t223261) ? t223261 : Value(less(v_89809, Value(3.0), 1)); }))) {
(void)(at14_89814 = Value(0.52));
} else {
if (truthy(({ const Value t223263 = get(self, NM(1932), SITE(139607)); !truthy(t223263) ? t223263 : ({ const double t223262 = m3_89811; truthy(t223262) ? Value(t223262) : Value(less(get(get(self, NM(1932), SITE(139608)), NM(104), SITE(139609)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_89812 = Value((big3_89806 ? 1.4 : 1.75)));
(void)(at14_89814 = Value(0.56));
(void)(off3_89813 = (truthy(m3_89811) ? ({ const Value t223264[] = {({ const Value t223265[] = {Value((num(d_89808) - 1.2)), Value(m3_89811), Value(0.55)}; call(G.mix13_4027, undefined, t223265, uint32_t(3)); }), Value((num(d_89808) - 14.0)), d_89808}; call(G.clamp18_4026, undefined, t223264, uint32_t(3)); }) : Value((num(d_89808) - 0.6))));
(void)(fast_89815 = (less(get(get(self, NM(1932), SITE(139610)), NM(104), SITE(139611)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_89811 < (num(d_89808) - 14.0))) {
(void)(zoom_89812 = Value(1.0));
}
if ((equal(k_89805, TX(1217)) && less(get(get(self, NM(1932), SITE(139612)), NM(104), SITE(139613)), Value(4.0), 0))) {
(void)(off3_89813 = Value((num(d_89808) - 0.3)));
}
}
} else {
if (truthy(m3_89811)) {
{
(void)(zoom_89812 = Value(((m3_89811 < (-14.0)) ? 1.0 : (big3_89806 ? 1.4 : 1.75))));
(void)(off3_89813 = ({ const Value t223266[] = {({ const Value t223267[] = {Value((({ Value t223268 = get(g_89804, NM(514), SITE(139614)); (num(t223268) - num(get(g_89804, NM(512), SITE(139615)))); }) / 2.0)), Value(m3_89811), Value(0.55)}; call(G.mix13_4027, undefined, t223267, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_4026, undefined, t223266, uint32_t(3)); }));
(void)(at14_89814 = Value(0.5));
}
} else {
if (truthy(get(self, NM(3297), SITE(139616)))) {
{
(void)(zoom_89812 = Value((big3_89806 ? 1.4 : 1.7)));
(void)(off3_89813 = Value((({ Value t223269 = get(g_89804, NM(514), SITE(139617)); (num(t223269) - num(get(g_89804, NM(512), SITE(139618)))); }) / 2.0)));
(void)(at14_89814 = Value(0.5));
}
} else {
if (truthy(({ const Value t223270 = get(self, NM(2043), SITE(139619)); !truthy(t223270) ? t223270 : Value(less(get(get(self, NM(2043), SITE(139620)), NM(104), SITE(139621)), Value(40.0), 0)); }))) {
{
(void)(zoom_89812 = Value(1.0));
(void)(off3_89813 = ({ double t223272 = ({ Value t223271 = get(g_89804, NM(514), SITE(139622)); (num(t223271) - num(get(g_89804, NM(512), SITE(139623)))); }); add(Value(t223272), get(get(self, NM(2043), SITE(139624)), NM(1431), SITE(139625))); }));
(void)(at14_89814 = Value(0.5));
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
double f3_89816 = (1.0 - std::exp(({ double t223273 = (-num(dt_89802)); (t223273 * fast_89815); })));
(void)({ const Value t223275 = ({ const Value t223274[] = {get(c2_89803, NM(1324), SITE(139626)), zoom_89812, Value(f3_89816)}; call(G.mix13_4027, undefined, t223274, uint32_t(3)); }); set(c2_89803, NM(1324), t223275, SITE(139627)); t223275; });
(void)({ const Value t223277 = ({ const Value t223276[] = {get(c2_89803, NM(6), SITE(139628)), at14_89814, Value(f3_89816)}; call(G.mix13_4027, undefined, t223276, uint32_t(3)); }); set(c2_89803, NM(6), t223277, SITE(139629)); t223277; });
(void)({ const Value t223279 = ({ const Value t223278[] = {get(c2_89803, NM(835), SITE(139630)), off3_89813, Value(f3_89816)}; call(G.mix13_4027, undefined, t223278, uint32_t(3)); }); set(c2_89803, NM(835), t223279, SITE(139631)); t223279; });
(void)({ const Value t223281 = ({ Value t223280 = get(self, NM(512), SITE(139632)); add(t223280, get(c2_89803, NM(835), SITE(139633))); }); set(c2_89803, NM(3290), t223281, SITE(139634)); t223281; });
(void)({ const double t223282 = Jmax(num(add(get(g_89804, NM(407), SITE(139635)), Value(0.5))), 2.2); set(c2_89803, NM(983), Value(t223282), SITE(139636)); t223282; });
return undefined;
}
// face4 135010
double f15425(double i_89880, Value X02_89849, Value k_89840, double bend3_89867) { Globals& G = *now_; 
return ({ double t223462 = (num(X02_89849) - (0.02 * num(k_89840))); (t223462 - ((bend3_89867 * (1.0 - num(element(G.RAILS_4094, (i_89880 + 1.0))))) * 0.6)); });
}
// rider 136421
Value w15511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90721 = c[0]; Value q2_90722 = c[1]; Value lit6_90723 = c[2]; 
Value a2_90724 = ({ Value t225549; t225549 = ({ const Value t225550 = get(self, NM(489), SITE(141668)); if (t225550.none()) goto L225548; get(t225550, NM(1639), SITE(141669)); }); L225548: t225549; });
if (((!truthy(a2_90724) || !equal(get(get(self, NM(110), SITE(141670)), NM(9), SITE(141671)), TX(1217))) || !truthy(get(get(self, NM(489), SITE(141672)), NM(1932), SITE(141673))))) {
return undefined;
}
double m3_90725 = 88.0; double W8_90726 = 192.0; double H6_90727 = 224.0; Value h4_90728 = get(({ const Value t225551 = get(A3_90721, NM(1416), SITE(141674)); ({ const Value t225552[] = {({ Value t225553 = get(q2_90722, NM(6), SITE(141675)); add(t225553, get(a2_90724, NM(0), SITE(141676))); }), Value(object())}; invoke(t225551, NM(6), SITE(141677), t225552, uint32_t(2)); }); }), NM(75), SITE(141678)); double turn5_90729 = ({ Value t225554 = add(Value(((-M_PI) / 2.0)), h4_90728); (num(t225554) - num(get(A3_90721, NM(576), SITE(141679)))); });
(void)({ const Value t225555 = self; ({ const Value t225556[] = {A3_90721, TX(663), Value(W8_90726), Value(H6_90727), Value(m3_90725), Value(function(w15512, "", 1, {a2_90724, Value(turn5_90729), Value(W8_90726), Value(H6_90727), Value(m3_90725)}, 2)), ({ const Value t225557 = self; ({ const Value t225558[] = {A3_90721, q2_90722, Value(({ Value t225560 = get(a2_90724, NM(0), SITE(141680)); Jmin(num(t225560), num(({ const Value t225559 = self; invoke(t225559, NM(926), SITE(141681), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(584), SITE(141682)), NM(91), SITE(141683))) * 0.5)), Value(((-10.0) / m3_90725))}; invoke(t225557, NM(6), SITE(141684), t225558, uint32_t(5)); }); }), ({ const Value t225561 = lit6_90723; ({ const Value t225562[] = {Value(function(w15513, "", 1, {}, 2))}; invoke(t225561, NM(41), SITE(141685), t225562, uint32_t(1)); }); })}; invoke(t225555, NM(1698), SITE(141686), t225556, uint32_t(8)); }); });
return undefined;
}
// function 136425
Value w15512(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_90724 = c.fn->held_()[0]; const double turn5_90729 = num(c.fn->held_()[1]); const double W8_90726 = num(c.fn->held_()[2]); const double H6_90727 = num(c.fn->held_()[3]); const double m3_90725 = num(c.fn->held_()[4]);  Value c2_90730 = c[0]; 
Value f3_90731 = get(a2_90724, NM(625), SITE(141687)); Value L3_90732 = get(a2_90724, NM(70), SITE(141688)); Value hm_90733 = get(a2_90724, NM(1028), SITE(141689));
(void)({ const Value t225563 = add(f3_90731, Value(turn5_90729)); set(a2_90724, NM(625), t225563, SITE(141690)); t225563; });
(void)({ const Value t225564 = get(a2_90724, NM(67), SITE(141691)); set(a2_90724, NM(70), t225564, SITE(141692)); t225564; });
(void)({ const Value t225565 = G.people7_4087; ({ const Value t225566[] = {c2_90730, Value((W8_90726 / 2.0)), Value((H6_90727 - 10.0)), Value(m3_90725), a2_90724}; invoke(t225565, NM(1465), SITE(141693), t225566, uint32_t(5)); }); });
(void)({ const Value t225567 = f3_90731; set(a2_90724, NM(625), t225567, SITE(141694)); t225567; });
(void)({ const Value t225568 = L3_90732; set(a2_90724, NM(70), t225568, SITE(141695)); t225568; });
(void)({ const Value t225569 = hm_90733; set(a2_90724, NM(1028), t225569, SITE(141696)); t225569; });
return undefined;
}
// lost 136617
Value w15525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_90746 = c[0]; 
(void)({ const Value t225616 = ({ const Value t225614 = ({ const Value t225613 = get(self, NM(1852), SITE(141738)); truthy(t225613) ? t225613 : Value(array()); }); ({ const Value t225615[] = {Value(function(w15526, "", 1, {now4_90746}, 2))}; invoke(t225614, NM(4), SITE(141739), t225615, uint32_t(1)); }); }); set(self, NM(1852), t225616, SITE(141740)); t225616; });
(void)({ const Value t225617 = get(self, NM(1852), SITE(141741)); ({ const Value t225618[] = {now4_90746}; invoke(t225617, NM(5), SITE(141742), t225618, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1852), SITE(141743)), SITE(141744)), Value(2.0), 1)) {
(void)({ const Value t225619 = TX(13575); set(self, NM(2077), t225619, SITE(141745)); t225619; });
}
return undefined;
}
// right 136713
Value w15544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t225739; t225739 = ({ const Value t225742 = ({ const Value t225741 = ({ Value t225740 = G.ENDS_3784; element(t225740, get(self, NM(912), SITE(141869))); }); if (t225741.none()) goto L225738; get(t225741, NM(3266), SITE(141870)); }); if (t225742.none()) goto L225738; get(t225742, NM(91), SITE(141871)); }); L225738: t225739; }), TX(32)));
}
// function 137276
Value w15593(const Call& c) { (void)c;     Value c2_91095 = c[0]; 
return Value(equal(get(get(c2_91095, NM(1151), SITE(142951)), NM(3408), SITE(142952)), Value(2.0)));
}
// greet 138303
Value w15718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_91373 = get(self, NM(3465), SITE(143933));
if (!truthy(get(self, NM(3464), SITE(143934)))) {
return undefined;
}
(void)({ const bool t227729 = false; set(self, NM(3464), Value(t227729), SITE(143935)); t227729; });
(void)({ const Value t227730 = self; ({ const Value t227731[] = {Value((0.1 + (0.2 * num(L3_91373))))}; invoke(t227730, NM(3217), SITE(143936), t227731, uint32_t(1)); }); });
if (truthy(get(self, NM(3470), SITE(143937)))) {
(void)({ const Value t227732 = self; ({ const Value t227733[] = {Value(0.45), Value(0.0), listed({TX(722), TX(965), TX(935)}), made(SHAPE(2198), {Value(0.2), Value(1.2)})}; invoke(t227732, NM(3467), SITE(143938), t227733, uint32_t(4)); }); });
} else {
if (less(L3_91373, Value(0.85), 1)) {
{
(void)({ const Value t227734 = self; ({ const Value t227735[] = {Value(0.6), Value(0.0), listed({TX(782), TX(965), TX(1211)}), made(SHAPE(2198), {Value(0.35), Value(1.0)})}; invoke(t227734, NM(3467), SITE(143939), t227735, uint32_t(4)); }); });
(void)({ const Value t227736 = self; ({ const Value t227737[] = {Value(0.5), Value(0.0), TX(13763), made(SHAPE(2195), {Value(2.5)})}; invoke(t227736, NM(3467), SITE(143940), t227737, uint32_t(4)); }); });
}
} else {
if (less(L3_91373, Value(0.5), 1)) {
(void)({ const Value t227738 = self; ({ const Value t227739[] = {Value(0.25), Value(0.0), listed({TX(965), TX(1211), TX(13763)}), made(SHAPE(2198), {Value(0.1), Value(1.2)})}; invoke(t227738, NM(3467), SITE(143941), t227739, uint32_t(4)); }); });
}
}
}
return undefined;
}
// watch 138535
Value w15736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91429 = c[0]; Value dt_91430 = c[1]; Value gap3_91431 = c[2]; Value ph_91432 = c[3]; Value n3_91433 = c[4]; 
if (!truthy(get(n3_91433, NM(102), SITE(144247)))) {
{
if ((!equal(ph_91432, Value(G.READY_4176)) && (({ Value t228051 = get(self, NM(104), SITE(144248)); (num(t228051) - num(get(n3_91433, NM(2647), SITE(144249)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t228052 = true; set(n3_91433, NM(102), Value(t228052), SITE(144250)); t228052; });
}
}
if ((equal(ph_91432, Value(G.READY_4176)) && ({ Value t228053 = get(self, NM(2454), SITE(144251)); less(t228053, Value(G.TREE3_4177), 1); }))) {
{
(void)({ const Value t228054 = self; invoke(t228054, NM(1617), SITE(144252), nullptr, uint32_t(0)); });
(void)({ const double t228058 = ({ Value t228057 = get(self, NM(3460), SITE(144253)); Jmax(num(t228057), num(({ Value t228056 = add(get(self, NM(104), SITE(144254)), Value(5.0)); add(t228056, Value((6.0 * num(({ const Value t228055 = self; invoke(t228055, NM(1251), SITE(144255), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3460), Value(t228058), SITE(144256)); t228058; });
}
}
if (truthy(({ const Value t228061 = ({ const bool t228059 = equal(ph_91432, Value(G.READY_4176)); !t228059 ? Value(t228059) : get(self, NM(3464), SITE(144257)); }); !truthy(t228061) ? t228061 : Value((({ Value t228060 = get(self, NM(104), SITE(144258)); (num(t228060) - num(get(n3_91433, NM(2647), SITE(144259)))); }) > 1.2)); }))) {
(void)({ const Value t228062 = self; invoke(t228062, NM(526), SITE(144260), nullptr, uint32_t(0)); });
}
if (equal(ph_91432, Value(G.READY_4176))) {
{
Value on13_91434 = ({ const Value t228063 = self; ({ const Value t228064[] = {t_91429, dt_91430, Value(function(w15737, "", 0, {n3_91433, self}, 2))}; invoke(t228063, NM(228), SITE(144261), t228064, uint32_t(3)); }); });
if (truthy(on13_91434)) {
{
(void)({ const Value t228065 = self; ({ const Value t228066[] = {Value((num(dt_91430) * 0.12))}; invoke(t228065, NM(3217), SITE(144262), t228066, uint32_t(1)); }); });
if ((less(get(n3_91433, NM(1300), SITE(144263)), Value(4.5), 1) && !truthy(get(n3_91433, NM(133), SITE(144264))))) {
{
(void)({ const bool t228067 = true; set(n3_91433, NM(133), Value(t228067), SITE(144265)); t228067; });
(void)({ const Value t228068 = self; ({ const Value t228069[] = {Value((0.3 + (num(get(self, NM(1023), SITE(144266))) * 0.6))), Value(1.0), listed({TX(782), TX(309), TX(13760), TX(782)}), made(SHAPE(2193), {Value(0.6)})}; invoke(t228068, NM(3467), SITE(144267), t228069, uint32_t(4)); }); });
(void)({ const Value t228070 = self; ({ const Value t228071[] = {Value(0.3), Value(1.0), listed({TX(13772), TX(13776)}), made(SHAPE(2195), {Value(1.2)})}; invoke(t228070, NM(3467), SITE(144268), t228071, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t228074 = ({ const Value t228073 = ({ const Value t228072 = get(n3_91433, NM(2020), SITE(144269)); !truthy(t228072) ? t228072 : Value(!truthy(on13_91434)); }); !truthy(t228073) ? t228073 : Value(equal(get(n3_91433, NM(1300), SITE(144270)), Value(0.0))); }); !truthy(t228074) ? t228074 : Value(!truthy(get(n3_91433, NM(162), SITE(144271)))); }))) {
{
(void)({ const bool t228075 = true; set(n3_91433, NM(162), Value(t228075), SITE(144272)); t228075; });
(void)({ const Value t228076 = self; ({ const Value t228077[] = {Value(0.3), Value(1.0), TX(13777), made(SHAPE(2195), {add(Value(0.6), ({ const Value t228078 = self; invoke(t228078, NM(1251), SITE(144273), nullptr, uint32_t(0)); }))})}; invoke(t228076, NM(3467), SITE(144274), t228077, uint32_t(4)); }); });
}
}
if (({ Value t228079 = get(self, NM(104), SITE(144275)); less(t228079, get(self, NM(3460), SITE(144276)), 1); })) {
(void)({ const Value t228080 = self; ({ const Value t228081[] = {t_91429}; invoke(t228080, NM(3490), SITE(144277), t228081, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t228083 = ({ Value t228082 = get(self, NM(3460), SITE(144278)); Jmax(num(t228082), num(add(get(self, NM(104), SITE(144279)), Value(7.0)))); }); set(self, NM(3460), Value(t228083), SITE(144280)); t228083; });
}
if (equal(ph_91432, Value(G.RUN4_4178))) {
{
Value k_91435 = ({ const Value t228084[] = {Value(({ Value t228086 = ({ const Value t228085 = get(t_91429, NM(1730), SITE(144281)); truthy(t228085) ? t228085 : Value(0.0); }); (num(t228086) / num(get(self, NM(1677), SITE(144282)))); }))}; call(G.lim2_4192, undefined, t228084, uint32_t(1)); }); bool close3_91436 = (!looseEqual(gap3_91431, null) && (std::fabs(num(gap3_91431)) < 7.0));
(void)({ const double t228090 = ({ Value t228089 = get(self, NM(3453), SITE(144283)); Jmax(num(t228089), ({ double t228088 = (0.25 + ({ double t228087 = (0.3 * num(k_91435)); (t228087 * num(get(self, NM(3465), SITE(144284)))); })); (t228088 + (close3_91436 ? (0.4 * num(k_91435)) : 0.0)); })); }); set(self, NM(3453), Value(t228090), SITE(144285)); t228090; });
if (truthy(({ const Value t228093 = ({ const Value t228092 = get(n3_91433, NM(3469), SITE(144286)); !truthy(t228092) ? t228092 : Value((({ Value t228091 = get(self, NM(104), SITE(144287)); (num(t228091) - num(get(n3_91433, NM(3469), SITE(144288)))); }) > 0.9)); }); !truthy(t228093) ? t228093 : Value(!truthy(get(n3_91433, NM(37), SITE(144289)))); }))) {
{
(void)({ const bool t228094 = true; set(n3_91433, NM(37), Value(t228094), SITE(144290)); t228094; });
Value g_91437 = ({ const Value t228095 = get(t_91429, NM(201), SITE(144291)); truthy(t228095) ? t228095 : Value(0.0); });
if (less(({ const Value t228096 = get(t_91429, NM(1798), SITE(144292)); truthy(t228096) ? t228096 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t228097 = self; ({ const Value t228098[] = {Value(0.6), Value(1.0), listed({TX(13765), TX(722), TX(13761)}), made(SHAPE(2193), {Value(0.2)})}; invoke(t228097, NM(3467), SITE(144293), t228098, uint32_t(4)); }); });
} else {
if ((({ Value t228100 = ({ const Value t228099 = get(t_91429, NM(2457), SITE(144294)); truthy(t228099) ? t228099 : Value(0.0); }); (num(t228100) - num(get(t_91429, NM(1798), SITE(144295)))); }) > 35.0)) {
(void)({ const Value t228101 = self; ({ const Value t228102[] = {Value(0.4), Value(1.0), listed({TX(13761), TX(782)}), made(SHAPE(2193), {Value(0.35)})}; invoke(t228101, NM(3467), SITE(144296), t228102, uint32_t(4)); }); });
} else {
if (less(g_91437, Value(0.55), 1)) {
(void)({ const Value t228103 = self; ({ const Value t228104[] = {Value((0.35 + (0.3 * num(get(self, NM(3465), SITE(144297)))))), Value(1.0), listed({TX(782), TX(1211), TX(13760)}), made(SHAPE(2193), {Value(0.3)})}; invoke(t228103, NM(3467), SITE(144298), t228104, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_91431, null) && less(get(t_91429, NM(1730), SITE(144299)), Value(40.0), 1))) {
{
double s2_91438 = (less(gap3_91431, Value(1.5), 1) ? 1.0 : (less(gap3_91431, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t228105 = s2_91438; !truthy(t228105) ? Value(t228105) : Value(!equal(Value(s2_91438), get(n3_91433, NM(908), SITE(144300)))); }))) {
{
if (truthy(({ const Value t228109 = ({ const Value t228106 = get(n3_91433, NM(908), SITE(144301)); !truthy(t228106) ? t228106 : Value(less(get(n3_91433, NM(1374), SITE(144302)), Value(3.0), 0)); }); !truthy(t228109) ? t228109 : Value((({ Value t228108 = get(self, NM(104), SITE(144303)); (num(t228108) - num(({ const Value t228107 = get(n3_91433, NM(3491), SITE(144304)); truthy(t228107) ? t228107 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t228110 = n3_91433; const Value t228112 = get(t228110, NM(1374), SITE(144305)); const double t228113 = (num(t228112) + 1.0); set(t228110, NM(1374), Value(t228113), SITE(144306)); t228113; });
(void)({ const Value t228114 = get(self, NM(104), SITE(144307)); set(n3_91433, NM(3491), t228114, SITE(144308)); t228114; });
(void)({ const Value t228115 = self; ({ const Value t228116[] = {Value(0.25)}; invoke(t228115, NM(3217), SITE(144309), t228116, uint32_t(1)); }); });
(void)({ const Value t228117 = self; ({ const Value t228118[] = {Value(0.7), Value(1.0), ((s2_91438 > 0.0) ? listed({TX(782), TX(13761)}) : listed({TX(13761), TX(782)})), made(SHAPE(2193), {Value(0.55)})}; invoke(t228117, NM(3467), SITE(144310), t228118, uint32_t(4)); }); });
(void)({ const Value t228119 = self; ({ const Value t228120[] = {Value(0.2), Value(1.0), ((s2_91438 > 0.0) ? listed({TX(13772), TX(13764)}) : TX(13764)), made(SHAPE(2195), {Value(0.8)})}; invoke(t228119, NM(3467), SITE(144311), t228120, uint32_t(4)); }); });
}
}
(void)({ const double t228121 = s2_91438; set(n3_91433, NM(908), Value(t228121), SITE(144312)); t228121; });
}
}
}
}
if (((close3_91436 && less(k_91435, Value(0.72), 1)) && !truthy(get(n3_91433, NM(1396), SITE(144313))))) {
{
(void)({ const bool t228122 = true; set(n3_91433, NM(1396), Value(t228122), SITE(144314)); t228122; });
(void)({ const Value t228123 = self; ({ const Value t228124[] = {Value(0.7), Value(1.0), TX(782), made(SHAPE(2193), {Value(0.7)})}; invoke(t228123, NM(3467), SITE(144315), t228124, uint32_t(4)); }); });
(void)({ const Value t228125 = self; ({ const Value t228126[] = {Value(0.4), Value(1.0), TX(13764), made(SHAPE(2195), {Value(0.4)})}; invoke(t228125, NM(3467), SITE(144316), t228126, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t228129 = ({ const Value t228127 = get(n3_91433, NM(459), SITE(144317)); !truthy(t228127) ? t228127 : Value(!truthy(get(n3_91433, NM(3481), SITE(144318)))); }); !truthy(t228129) ? t228129 : Value((({ Value t228128 = get(self, NM(104), SITE(144319)); (num(t228128) - num(get(n3_91433, NM(459), SITE(144320)))); }) > 0.6)); }))) {
(void)({ const Value t228130 = self; ({ const Value t228131[] = {Value(object())}; invoke(t228130, NM(3475), SITE(144321), t228131, uint32_t(1)); }); });
}
if (truthy(({ const Value t228133 = ({ const bool t228132 = equal(ph_91432, Value(G.SHUT_4179)); !t228132 ? Value(t228132) : get(self, NM(2296), SITE(144322)); }); !truthy(t228133) ? t228133 : Value(!truthy(get(n3_91433, NM(183), SITE(144323)))); }))) {
{
double left_91439 = ({ Value t228135 = get(self, NM(2296), SITE(144324)); (num(t228135) - num(({ const Value t228134 = get(t_91429, NM(1730), SITE(144325)); truthy(t228134) ? t228134 : Value(0.0); }))); }); double v_91440 = (num(({ const Value t228136 = get(t_91429, NM(1798), SITE(144326)); truthy(t228136) ? t228136 : Value(0.0); })) / 3.6);
if ((((left_91439 > 0.0) && (v_91440 > 14.0)) && (((v_91440 * v_91440) / (2.0 * left_91439)) > 11.0))) {
{
(void)({ const bool t228137 = true; set(n3_91433, NM(183), Value(t228137), SITE(144327)); t228137; });
(void)({ const Value t228138 = self; ({ const Value t228139[] = {Value(2.0), TX(977), made(SHAPE(2194), {Value(0.7), Value(true)})}; invoke(t228138, NM(2668), SITE(144328), t228139, uint32_t(3)); }); });
(void)({ const Value t228140 = self; ({ const Value t228141[] = {Value(0.5), Value(2.0), TX(13768), made(SHAPE(2195), {Value(0.9)})}; invoke(t228140, NM(3467), SITE(144329), t228141, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t228143 = get(n3_91433, NM(1188), SITE(144330)); !truthy(t228143) ? t228143 : Value(less(({ const Value t228142 = get(t_91429, NM(1188), SITE(144331)); truthy(t228142) ? t228142 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t228144 = true; set(n3_91433, NM(3471), Value(t228144), SITE(144332)); t228144; });
}
if (truthy(({ const Value t228148 = ({ const Value t228146 = ({ const bool t228145 = less(ph_91432, Value(G.DONE_4180), 3); !t228145 ? Value(t228145) : get(n3_91433, NM(1188), SITE(144333)); }); !truthy(t228146) ? t228146 : get(n3_91433, NM(3471), SITE(144334)); }); !truthy(t228148) ? t228148 : Value(less(({ const Value t228147 = get(t_91429, NM(1188), SITE(144335)); truthy(t228147) ? t228147 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t228149 = self; invoke(t228149, NM(2356), SITE(144336), nullptr, uint32_t(0)); });
}
(void)({ const Value t228150 = self; invoke(t228150, NM(3492), SITE(144337), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228152 = get(n3_91433, NM(3482), SITE(144338)); !truthy(t228152) ? t228152 : Value(({ Value t228151 = get(self, NM(104), SITE(144339)); less(t228151, get(n3_91433, NM(3482), SITE(144340)), 3); })); }))) {
(void)({ const Value t228153 = self; ({ const Value t228154[] = {made(SHAPE(2202), {Value(true)})}; invoke(t228153, NM(3477), SITE(144341), t228154, uint32_t(1)); }); });
}
return undefined;
}
// function 139093
Value w15821(const Call& c) { (void)c;     Value e_91689 = c[0]; 
return Value((({ double t229090 = ({ Value t229087 = ({ Value t229085 = ({ Value t229081 = ({ const Value t229077 = e_91689; ({ const Value t229078[] = {TX(40)}; invoke(t229077, NM(6), SITE(145201), t229078, uint32_t(1)); }); }); add(t229081, Value((0.6 * num(({ const Value t229079 = e_91689; ({ const Value t229080[] = {Value(700.0)}; invoke(t229079, NM(183), SITE(145202), t229080, uint32_t(1)); }); }))))); }); add(t229085, Value(({ double t229084 = (0.4 * num(({ const Value t229082 = e_91689; ({ const Value t229083[] = {TX(1744)}; invoke(t229082, NM(6), SITE(145203), t229083, uint32_t(1)); }); }))); (t229084 * double(equal(get(e_91689, NM(63), SITE(145204)), TX(19)))); }))); }); (num(t229087) * ({ double t229086 = (num(get(e_91689, NM(3534), SITE(145205))) * 1.6); (t229086 + (0.5 * num(get(e_91689, NM(231), SITE(145206))))); })); }); (t229090 * num(({ const Value t229088 = e_91689; ({ const Value t229089[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t229088, NM(374), SITE(145207), t229089, uint32_t(3)); }); }))); }) * 0.8));
}
// function 139141
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value e_91734 = c[0]; 
return Value((({ double t229452 = ({ Value t229449 = ({ const Value t229446[] = {e_91734, TX(13805), TX(1745), TX(8152), TX(13807), TX(4040), TX(6453)}; call(G.at12_4200, undefined, t229446, uint32_t(7)); }); (num(t229449) * num(({ const Value t229447 = e_91734; ({ const Value t229448[] = {Value(2.0), Value(8.0)}; invoke(t229447, NM(357), SITE(145392), t229448, uint32_t(2)); }); }))); }); (t229452 * num(add(Value(0.2), ({ const Value t229450 = e_91734; ({ const Value t229451[] = {Value(275.0), Value(140.0)}; invoke(t229450, NM(374), SITE(145393), t229451, uint32_t(2)); }); })))); }) * 0.5));
}
// function 139238
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value e_91824 = c[0]; 
return Value((({ double t230103 = ({ Value t230101 = ({ const Value t230098 = e_91824; ({ const Value t230099[] = {Value(800.0)}; invoke(t230098, NM(183), SITE(145681), t230099, uint32_t(1)); }); }); (num(t230101) * num(({ Value t230100 = get(e_91824, NM(231), SITE(145682)); add(t230100, get(e_91824, NM(3535), SITE(145683))); }))); }); (t230103 * (truthy(({ const Value t230102[] = {e_91824, TX(15), TX(2040), TX(13806)}; call(G.at12_4200, undefined, t230102, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 139262
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value e_91847 = c[0]; 
return Value(({ double t230287 = ({ Value t230285 = ({ Value t230283 = ({ Value t230281 = ({ const Value t230278[] = {e_91847, TX(1895)}; call(G.at12_4200, undefined, t230278, uint32_t(2)); }); add(t230281, ({ const Value t230279 = e_91847; ({ const Value t230280[] = {TX(7389), Value(5000.0)}; invoke(t230279, NM(2136), SITE(145768), t230280, uint32_t(2)); }); })); }); add(t230283, Value((equal(get(e_91847, NM(63), SITE(145769)), TX(12)) ? (0.4 * num(({ const Value t230282[] = {e_91847, TX(13848), TX(7714)}; call(G.at12_4200, undefined, t230282, uint32_t(3)); }))) : 0.0))); }); (num(t230285) * num(({ const Value t230284[] = {e_91847}; call(G.week_4202, undefined, t230284, uint32_t(1)); }))); }); (t230287 * num(({ const Value t230286[] = {e_91847, Value(11.0), Value(15.5)}; call(G.hours_4201, undefined, t230286, uint32_t(3)); }))); }));
}
// function 139318
Value w16024(const Call& c) { (void)c;     Value e_91895 = c[0]; 
return Value(1.0);
}
// function 139414
Value w16071(const Call& c) { (void)c;     Value e_91947 = c[0]; 
return Value(({ double t230755 = ({ double t230754 = ({ Value t230751 = ({ const Value t230749 = e_91947; ({ const Value t230750[] = {TX(13794), TX(184)}; invoke(t230749, NM(6), SITE(146006), t230750, uint32_t(2)); }); }); (num(t230751) * (equal(get(e_91947, NM(355), SITE(146007)), TX(13802)) ? 0.4 : 1.0)); }); (t230754 * num(({ const Value t230752 = e_91947; ({ const Value t230753[] = {Value((-2.0)), Value(3.0)}; invoke(t230752, NM(357), SITE(146008), t230753, uint32_t(2)); }); }))); }); (t230755 * (truthy(get(e_91947, NM(2967), SITE(146009))) ? 0.4 : 1.2)); }));
}
// function 139433
Value w16088(const Call& c) { (void)c;     Value e_91964 = c[0]; 
return Value(({ double t230871 = ({ Value t230868 = ({ const Value t230864 = e_91964; ({ const Value t230865[] = {TX(79), TX(7718), TX(1782)}; invoke(t230864, NM(6), SITE(146066), t230865, uint32_t(3)); }); }); (num(t230868) * (truthy(({ const Value t230866 = e_91964; ({ const Value t230867[] = {TX(1726)}; invoke(t230866, NM(6), SITE(146067), t230867, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t230871 * num(({ Value t230870 = ({ Value t230869 = get(e_91964, NM(3534), SITE(146068)); add(t230869, Value((num(get(e_91964, NM(3535), SITE(146069))) * 1.4))); }); add(t230870, Value((0.3 * num(get(e_91964, NM(231), SITE(146070)))))); }))); }));
}
// function 139504
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value e_92034 = c[0]; 
return Value(({ double t231349 = ({ double t231346 = ({ Value t231343 = ({ const Value t231340 = e_92034; ({ const Value t231341[] = {Value(150.0), Value(262.0)}; invoke(t231340, NM(374), SITE(146334), t231341, uint32_t(2)); }); }); (num(t231343) * num(({ const Value t231342[] = {get(e_92034, NM(84), SITE(146335)), Value(26.0), Value(32.0)}; call(G.up4_4220, undefined, t231342, uint32_t(3)); }))); }); (t231346 * num(({ const Value t231344 = e_92034; ({ const Value t231345[] = {Value(12.0), Value(25.0)}; invoke(t231344, NM(357), SITE(146336), t231345, uint32_t(2)); }); }))); }); (t231349 * num(({ const Value t231347 = e_92034; ({ const Value t231348[] = {TX(13794), TX(184)}; invoke(t231347, NM(6), SITE(146337), t231348, uint32_t(2)); }); }))); }));
}
// C5 140559
Value w16297(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_92517 = num(c.fn->held_()[0]);  Value k_92527 = c[0]; Value w_92528 = c[1]; Value d_92529 = c[2]; 
return ({ const Value t233300 = self; ({ const Value t233301[] = {k_92527, w_92528, Value((num(d_92529) - 3.0)), made(SHAPE(2260), {Value(side7_92517), Value(0.3), TX(3201)})}; invoke(t233300, NM(3493), SITE(148114), t233301, uint32_t(4)); }); });
}
// function 141794
Value w16466(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_93125 = c.fn->held_()[0];   
return ({ const Value t235222 = ({ Value t235214; t235214 = ({ const Value t235215 = self; const Value t235216 = get(t235215, NM(1431), SITE(149883)); if (t235216.none()) goto L235213; call(t235216, t235215, nullptr, uint32_t(0)); }); L235213: t235214; }); truthy(t235222) ? t235222 : ({ Value t235218; t235218 = ({ const Value t235219 = self; const Value t235220 = get(t235219, NM(3632), SITE(149884)); if (t235220.none()) goto L235217; ({ Arr* t235221 = array(1); spread(t235221, w_93125); const Value t235221r = call(t235220, t235219, t235221->a, uint32_t(t235221->n)); keep(t235221); t235221r; }); }); L235217: t235218; }); });
}
// rolls 141971
Value w16492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_93192 = ({ Value t235403 = G.ART_1168; element(t235403, get(self, NM(92), SITE(150037))); }); Value ax2_93193 = get(A3_93192, NM(557), SITE(150038)); Value d_93194 = get(get(self, NM(1939), SITE(150039)), NM(2044), SITE(150040));
if (equal(get(get(self, NM(1939), SITE(150041)), NM(9), SITE(150042)), TX(8520))) {
return Value(array());
}
return ({ const Value t235404 = ax2_93193; ({ const Value t235405[] = {Value(function(w16493, "", 2, {d_93194, ax2_93193}, 2))}; invoke(t235404, NM(4), SITE(150043), t235405, uint32_t(1)); }); });
}
// at 143230
Value w16584(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_93706 = c.fn->held_()[0]; const Value height_93710 = c.fn->held_()[1]; const Value a2_93709 = c.fn->held_()[2]; const Value s2_93707 = c.fn->held_()[3]; const Value H6_93708 = c.fn->held_()[4];  Value X_93716 = c[0]; Value t_93717 = c[1]; 
Value o_93718 = ({ Obj* t237154 = object(9); copyInto(t237154, ({ const Value t237155 = w_93706; ({ const Value t237156[] = {X_93716, t_93717}; invoke(t237155, NM(6), SITE(151522), t237156, uint32_t(2)); }); })); t237154->put(NM(344), f16578(X_93716, s2_93707, H6_93708, w_93706)); t237154->put(NM(370), Value(0.0)); t237154->put(NM(417), Value(0.0)); t237154->put(NM(461), Value(0.0)); t237154->put(NM(390), a2_93709); t237154->put(NM(432), null); t237154->put(NM(465), null); t237154->put(NM(79), null); Value{t237154}; }); Value h4_93719 = get(self, NM(102), SITE(151523));
if (truthy(h4_93719)) {
{
for (Keys t237157(h4_93719); t237157.next();) { Value k_93720 = t237157.now();
if (!truthy(({ const Value t237158 = G.PLACE4_4296; ({ const Value t237159[] = {k_93720}; invoke(t237158, NM(10), SITE(151524), t237159, uint32_t(1)); }); }))) {
(void)({ const Value t237160 = element(h4_93719, k_93720); put(o_93718, k_93720, t237160); t237160; });
}
}
}
}
return o_93718;
}
// function 143838
Value w16665(const Call& c) { (void)c;   const Value c2_94212 = c.fn->held_()[0]; const Value finish2_94209 = c.fn->held_()[1]; const double m3_94228 = num(c.fn->held_()[2]); const double foot7_94227 = num(c.fn->held_()[3]); const Value box10_94213 = c.fn->held_()[4]; const Value K_94211 = c.fn->held_()[5]; const Value s2_94215 = c.fn->held_()[6]; const Value k_94210 = c.fn->held_()[7];  const Value t238281 = listOf(c[0]); Value a2_94254 = element(t238281, 0.0); Value b_94255 = element(t238281, 1.0); Value i_94256 = c[1]; 
return (truthy(i_94256) ? ({ const Value t238282 = c2_94212; ({ Arr* t238283 = array(1); spread(t238283, f16663(a2_94254, b_94255, finish2_94209, m3_94228, foot7_94227, box10_94213, K_94211, s2_94215, k_94210)); const Value t238283r = invoke(t238282, NM(147), SITE(152501), t238283->a, uint32_t(t238283->n)); keep(t238283); t238283r; }); }) : ({ const Value t238284 = c2_94212; ({ Arr* t238285 = array(1); spread(t238285, f16663(a2_94254, b_94255, finish2_94209, m3_94228, foot7_94227, box10_94213, K_94211, s2_94215, k_94210)); const Value t238285r = invoke(t238284, NM(148), SITE(152502), t238285->a, uint32_t(t238285->n)); keep(t238285); t238285r; }); }));
}
// filling 145168
Value f16791(Value X_94822, double Y_94823, Value x_94713, Box* fuel2_94750, Box* level2_94752) { 
(void)({ const Value t240128 = TX(14085); set(x_94713, NM(49), t240128, SITE(154685)); t240128; });
(void)({ const Value t240129 = x_94713; ({ const Value t240130[] = {fuel2_94750->v, X_94822, Value(Y_94823)}; invoke(t240129, NM(53), SITE(154686), t240130, uint32_t(3)); }); });
(void)({ const Value t240131[] = {X_94822, Value(Y_94823)}; call(level2_94752->v, undefined, t240131, uint32_t(2)); });
return undefined;
}
// wide_ 145183
Value f16793(Value q2_94833, Value x_94713) { 
return ({ double t240142 = (truthy(element(q2_94833, 4.0)) ? 16.0 : 0.0); add(Value(t240142), get(({ const Value t240140 = x_94713; ({ const Value t240141[] = {element(q2_94833, 1.0)}; invoke(t240140, NM(50), SITE(154693), t240141, uint32_t(1)); }); }), NM(51), SITE(154694))); });
}
// function 145191
Value w16797(const Call& c) { (void)c;   const Value x_94713 = c.fn->held_()[0];  Value s2_94839 = c[0]; Value q2_94840 = c[1]; 
return add(s2_94839, f16793(q2_94840, x_94713));
}
// act 146710
Value w16947(const Call& c) { (void)c;     Value x_95123 = c[0]; 
(void)({ const double t240912 = 1.0; set(get(x_95123, NM(166), SITE(155372)), NM(1853), Value(t240912), SITE(155373)); t240912; });
return undefined;
}
// ask 146755
Value w16959(const Call& c) { Globals& G = *now_; (void)c;     Value x_95133 = c[0]; 
return listed({TX(14464), ({ Arr* t240923 = array(3); spread(t240923, (truthy(({ const Value t240925[] = {x_95133}; call(G.know_4381, undefined, t240925, uint32_t(1)); })) ? listed({listed({TX(2860), TX(14465), glue({({ const Value t240924[] = {G.FOOT_4375}; call(G.cap2_4377, undefined, t240924, uint32_t(1)); }), TX(14466)})})}) : Value(array()))); t240923->push(listed({TX(3221), TX(14467), TX(14468)})); t240923->push(listed({TX(14345), TX(14469), TX(14470)})); Value{t240923}; })});
}
// only 146834
Value w16985(const Call& c) { Globals& G = *now_; (void)c;     Value x_95159 = c[0]; 
return ({ const Value t240939 = ({ const Value t240938[] = {x_95159}; call(G.know_4381, undefined, t240938, uint32_t(1)); }); !truthy(t240939) ? t240939 : Value(equal(get(get(x_95159, NM(768), SITE(155408)), NM(3728), SITE(155409)), TX(2436))); });
}
// ready6 147931
Value w17222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95476 = c[0]; Value car3_95477 = c[1]; 
return Value((((((({ Value t241326 = get(car3_95477, NM(906), SITE(155841)); less(t241326, ({ const Value t241325[] = {s2_95476}; call(G.stamp2_4502, undefined, t241325, uint32_t(1)); }), 2); }) && !truthy(get(car3_95477, NM(1864), SITE(155842)))) && less(get(car3_95477, NM(1840), SITE(155843)), Value(0.0), 1)) && less(get(car3_95477, NM(1860), SITE(155844)), Value(0.0), 1)) && less(get(car3_95477, NM(1868), SITE(155845)), Value(0.0), 1)) && less(get(car3_95477, NM(32), SITE(155846)), Value(25.0), 1)));
}
// person5 147977
Value w17230(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95489 = c[0]; Value id_95490 = c[1]; 
return ({ const Value t241351 = ({ const Value t241345 = element(G.RIVALS_4455, id_95490); truthy(t241345) ? t241345 : ({ Value t241342; t241342 = ({ const Value t241344 = ({ const Value t241343 = get(s2_95489, NM(1985), SITE(155859)); if (t241343.none()) goto L241341; get(t241343, NM(1383), SITE(155860)); }); if (t241344.none()) goto L241341; element(t241344, id_95490); }); L241341: t241342; }); }); truthy(t241351) ? t241351 : ({ const Value t241349 = ({ const Value t241348 = ({ const Value t241346 = global(NM(2), SITE(155861)); ({ const Value t241347[] = {get(s2_95489, NM(1894), SITE(155862))}; invoke(t241346, NM(1278), SITE(155863), t241347, uint32_t(1)); }); }); invoke(t241348, NM(618), SITE(155864), nullptr, uint32_t(0)); }); ({ const Value t241350[] = {Value(function(w17231, "", 1, {id_95490}, 2))}; invoke(t241349, NM(332), SITE(155865), t241350, uint32_t(1)); }); }); });
}
// buy 148646
Value w17388(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95691 = c[0]; Value id_95692 = c[1]; 
(void)({ const Value t241776[] = {s2_95691}; call(G.free2_4568, undefined, t241776, uint32_t(1)); });
Value l_95693 = ({ const Value t241777 = get(s2_95691, NM(1699), SITE(156187)); ({ const Value t241778[] = {Value(function(w17389, "", 1, {id_95692}, 2))}; invoke(t241777, NM(332), SITE(156188), t241778, uint32_t(1)); }); });
(void)({ const Value t241779[] = {l_95693, TX(15168)}; call(G.need2_4567, undefined, t241779, uint32_t(2)); });
(void)({ const Value t241780[] = {Value(less(lengthOf(get(s2_95691, NM(1376), SITE(156189)), SITE(156190)), Value(4.0), 0)), TX(15176)}; call(G.need2_4567, undefined, t241780, uint32_t(2)); });
(void)({ const Value t241781[] = {s2_95691, get(l_95693, NM(497), SITE(156191))}; call(G.cash_4570, undefined, t241781, uint32_t(2)); });
(void)f4791(s2_95691, Value((-num(get(l_95693, NM(497), SITE(156192))))), TX(3277));
Value car3_95694 = get(l_95693, NM(912), SITE(156193));
for (Walk t241782(get(l_95693, NM(1844), SITE(156194))); t241782.next();) { Value f3_95696 = t241782.now();
{
Value x_95697 = ({ const Value t241783 = get(car3_95694, NM(1861), SITE(156195)); ({ const Value t241784[] = {Value(function(w17390, "", 1, {f3_95696}, 2))}; invoke(t241783, NM(332), SITE(156196), t241784, uint32_t(1)); }); });
if (truthy(x_95697)) {
(void)({ const bool t241785 = true; set(x_95697, NM(1844), Value(t241785), SITE(156197)); t241785; });
}
}
}
(void)({ const Value t241786 = get(l_95693, NM(497), SITE(156198)); set(car3_95694, NM(1883), t241786, SITE(156199)); t241786; });
(void)({ const Value t241787 = get(s2_95691, NM(1376), SITE(156200)); ({ const Value t241788[] = {car3_95694}; invoke(t241787, NM(5), SITE(156201), t241788, uint32_t(1)); }); });
(void)({ const Value t241791 = ({ const Value t241789 = get(s2_95691, NM(1699), SITE(156202)); ({ const Value t241790[] = {Value(function(w17391, "", 1, {l_95693}, 2))}; invoke(t241789, NM(4), SITE(156203), t241790, uint32_t(1)); }); }); set(s2_95691, NM(1699), t241791, SITE(156204)); t241791; });
(void)({ Value t241794 = get(s2_95691, NM(1875), SITE(156207)); ({ const Value t241793 = add(({ const Value t241792 = get(get(s2_95691, NM(1875), SITE(156205)), NM(2069), SITE(156206)); truthy(t241792) ? t241792 : Value(0.0); }), Value(1.0)); set(t241794, NM(2069), t241793, SITE(156208)); t241793; }); });
(void)({ const Value t241795[] = {s2_95691, ({ const Value t241796[] = {s2_95691, TX(4443), listed({glue({TX(15177), ({ const Value t241797[] = {get(car3_95694, NM(92), SITE(156209))}; call(G.a_4425, undefined, t241797, uint32_t(1)); }), TX(3021), ({ const Value t241798[] = {get(l_95693, NM(497), SITE(156210))}; call(G.money_4401, undefined, t241798, uint32_t(1)); }), TX(2661), (truthy(({ const Value t241799 = get(l_95693, NM(1844), SITE(156211)); ({ const Value t241800[] = {Value(function(w17392, "", 1, {}, 2))}; invoke(t241799, NM(8), SITE(156212), t241800, uint32_t(1)); }); })) ? TX(15178) : TX(15179))}), glue({({ const Value t241801[] = {get(l_95693, NM(497), SITE(156213))}; call(G.money_4401, undefined, t241801, uint32_t(1)); }), TX(15180), ({ const Value t241802[] = {get(car3_95694, NM(92), SITE(156214))}; call(G.a_4425, undefined, t241802, uint32_t(1)); }), TX(2700)}), glue({({ const Value t241803[] = {({ const Value t241804[] = {get(car3_95694, NM(92), SITE(156215))}; call(G.a_4425, undefined, t241804, uint32_t(1)); })}; call(G.cap3_4465, undefined, t241803, uint32_t(1)); }), TX(15181), ({ const Value t241805[] = {get(l_95693, NM(497), SITE(156216))}; call(G.money_4401, undefined, t241805, uint32_t(1)); }), TX(15182), (truthy(get(l_95693, NM(2033), SITE(156217))) ? TX(15183) : TX(15184))})})}; call(G.say2_4410, undefined, t241796, uint32_t(3)); })}; call(G.note_4468, undefined, t241795, uint32_t(2)); });
return undefined;
}
// rent 149232
Value w17448(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95879 = c[0]; Value k_95880 = c[1]; Value cover3_95881 = c[2]; 
(void)({ const Value t242662[] = {s2_95879}; call(G.free2_4568, undefined, t242662, uint32_t(1)); });
Value h4_95882 = ({ Value t242663 = get(s2_95879, NM(1982), SITE(156821)); element(t242663, num(k_95880)); });
(void)({ const Value t242664[] = {({ const Value t242666 = ({ const Value t242665 = h4_95882; !truthy(t242665) ? t242665 : Value(!truthy(get(s2_95879, NM(1977), SITE(156822)))); }); !truthy(t242666) ? t242666 : Value(!truthy(get(s2_95879, NM(1976), SITE(156823)))); }), TX(15208)}; call(G.need2_4567, undefined, t242664, uint32_t(2)); });
Value p_95883 = ({ Value t242668 = get(h4_95882, NM(231), SITE(156824)); add(t242668, (truthy(num(cover3_95881)) ? ({ const Value t242667[] = {Value((num(get(h4_95882, NM(231), SITE(156825))) * 0.45))}; call(G.round52_4402, undefined, t242667, uint32_t(1)); }) : Value(0.0))); }); double dep_95884 = (truthy(({ const Value t242670 = get(h4_95882, NM(92), SITE(156826)); !truthy(t242670) ? t242670 : Value(less(get(({ Value t242669 = G.CARS4_4412; element(t242669, get(h4_95882, NM(92), SITE(156827))); }), NM(1965), SITE(156828)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t242671[] = {s2_95879, add(p_95883, Value(dep_95884))}; call(G.cash_4570, undefined, t242671, uint32_t(2)); });
(void)({ const Value t242672[] = {Value(((!truthy(get(get(s2_95879, NM(1875), SITE(156829)), NM(3764), SITE(156830))) || ({ Value t242674 = get(get(s2_95879, NM(1875), SITE(156831)), NM(3764), SITE(156832)); less(t242674, ({ const Value t242673[] = {s2_95879}; call(G.stamp2_4502, undefined, t242673, uint32_t(1)); }), 2); })) || less(get(({ Value t242675 = G.CARS4_4412; element(t242675, get(h4_95882, NM(92), SITE(156833))); }), NM(1965), SITE(156834)), Value(20000.0), 0))), TX(15336)}; call(G.need2_4567, undefined, t242672, uint32_t(2)); });
(void)f4791(s2_95879, Value((-num(p_95883))), TX(3176));
Value car3_95885 = f4793(s2_95879, get(h4_95882, NM(92), SITE(156835)), Value(0.12));
(void)({ const Value t242676 = Value(array()); set(car3_95885, NM(1861), t242676, SITE(156836)); t242676; });
(void)({ const Value t242678 = made(SHAPE(737), {get(({ Value t242677 = G.CARS4_4412; element(t242677, get(h4_95882, NM(92), SITE(156837))); }), NM(74), SITE(156838)), Value(90.0)}); set(car3_95885, NM(1669), t242678, SITE(156839)); t242678; });
(void)({ const Value t242679 = made(SHAPE(741), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_95885, NM(1998), t242679, SITE(156840)); t242679; });
(void)({ const bool t242680 = true; set(car3_95885, NM(1901), Value(t242680), SITE(156841)); t242680; });
(void)({ const Value t242682 = (truthy(num(cover3_95881)) ? ({ const Value t242681[] = {Value((num(get(h4_95882, NM(1978), SITE(156842))) * 0.3))}; call(G.round52_4402, undefined, t242681, uint32_t(1)); }) : get(h4_95882, NM(1978), SITE(156843))); set(car3_95885, NM(1978), t242682, SITE(156844)); t242682; });
(void)({ const Value t242683 = car3_95885; set(s2_95879, NM(1977), t242683, SITE(156845)); t242683; });
(void)({ const Value t242684 = Value(array()); set(s2_95879, NM(1982), t242684, SITE(156846)); t242684; });
return undefined;
}
// function 150527
Value w17565(const Call& c) { (void)c;     Value x_96147 = c[0]; Value y_96148 = c[1]; 
return Value(({ Value t243589 = ({ const Value t243587 = get(y_96148, NM(1923), SITE(157798)); truthy(t243587) ? t243587 : Value(0.0); }); (num(t243589) - num(({ const Value t243588 = get(x_96147, NM(1923), SITE(157799)); truthy(t243588) ? t243588 : Value(0.0); }))); }));
}
// function 150547
Value w17588(const Call& c) { Globals& G = *now_; (void)c;     Value c3_96183 = c[0]; 
return ({ const Value t243698[] = {c3_96183}; call(G.winterCar_4613, undefined, t243698, uint32_t(1)); });
}
// function 150579
Value w17619(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96189 = c.fn->held_()[0]; const Value c2_96192 = c.fn->held_()[1]; const Value m3_96233 = c.fn->held_()[2];  Value h4_96234 = c[0]; 
Value q2_96235 = ({ const Value t244015[] = {s2_96189, c2_96192, h4_96234}; call(G.mixJob_4575, undefined, t244015, uint32_t(3)); });
return ({ const Value t244016[] = {glue({({ const Value t244017[] = {m3_96233}; call(G.cap3_4465, undefined, t244017, uint32_t(1)); }), TX(3404), (equal(h4_96234, TX(2781)) ? TX(15701) : element(({ const Value t244018 = get(element(G.HANDS_4436, h4_96234), NM(18), SITE(158211)); ({ const Value t244019[] = {TX(190)}; invoke(t244018, NM(45), SITE(158212), t244019, uint32_t(1)); }); }), 0.0))}), listed({TX(4390), get(c2_96192, NM(1), SITE(158213)), m3_96233, h4_96234}), made(SHAPE(700), {get(q2_96235, NM(505), SITE(158214)), Value((equal(h4_96234, TX(2781)) ? 1.0 : 0.0)), ({ const Value t244021 = glue({(equal(m3_96233, TX(14350)) ? glue({TX(2727), ({ const Value t244020[] = {Value((f4796(c2_96192, undefined, undefined) * 0.006))}; call(G.sec5_4403, undefined, t244020, uint32_t(1)); }), TX(15702)}) : TX(15703)), TX(190), (equal(h4_96234, TX(2781)) ? (truthy(get(c2_96192, NM(1872), SITE(158216))) ? TX(15704) : glue({TX(15705), Value(Jround((num(get(q2_96235, NM(898), SITE(158215))) * 100.0))), TX(15706)})) : TX(26))}); invoke(t244021, NM(1038), SITE(158217), nullptr, uint32_t(0)); }), (truthy(({ const Value t244027[] = {s2_96189, c2_96192}; call(G.ready6_4500, undefined, t244027, uint32_t(2)); })) ? (truthy(({ const Value t244026 = ({ const bool t244025 = equal(({ Value t244023; t244023 = ({ const Value t244024 = get(c2_96192, NM(562), SITE(158218)); if (t244024.none()) goto L244022; get(t244024, NM(117), SITE(158219)); }); L244022: t244023; }), m3_96233); !t244025 ? Value(t244025) : get(get(c2_96192, NM(562), SITE(158220)), NM(1197), SITE(158221)); }); !truthy(t244026) ? t244026 : get(get(c2_96192, NM(562), SITE(158222)), NM(2295), SITE(158223)); })) ? TX(15251) : TX(26)) : TX(2994))})}; call(G.ch_4625, undefined, t244016, uint32_t(3)); });
}
// scene 150665
Value w17667(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96319 = c[0]; Value id_96320 = c[1]; 
return ({ const Value t244304 = G.TALE_4633; ({ const Value t244305[] = {s2_96319, id_96320}; invoke(t244304, NM(1939), SITE(158527), t244305, uint32_t(2)); }); });
}
// hit2 150841
Value w17705(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_96400 = c.fn->held_()[0];  Value k_96415 = c[0]; 
if (truthy(({ const Value t244606 = get(r_96400, NM(1851), SITE(158917)); ({ const Value t244607[] = {k_96415}; invoke(t244606, NM(10), SITE(158918), t244607, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t244608 = get(r_96400, NM(1851), SITE(158919)); ({ const Value t244609[] = {k_96415}; invoke(t244608, NM(437), SITE(158920), t244609, uint32_t(1)); }); });
Value x_96416 = ({ Value t244611; t244611 = ({ const Value t244612 = get(get(r_96400, NM(1595), SITE(158921)), NM(1890), SITE(158922)); if (t244612.none()) goto L244610; ({ const Value t244613[] = {Value(function(w17706, "", 1, {k_96415}, 2))}; invoke(t244612, NM(332), SITE(158923), t244613, uint32_t(1)); }); }); L244610: t244611; });
if (truthy(x_96416)) {
{
(void)({ const bool t244614 = true; set(x_96416, NM(2295), Value(t244614), SITE(158924)); t244614; });
(void)({ const Value t244615 = get(self, NM(3402), SITE(158925)); ({ const Value t244616[] = {get(x_96416, NM(104), SITE(158926)), TX(4813), Value(6000.0)}; invoke(t244615, NM(949), SITE(158927), t244616, uint32_t(3)); }); });
}
}
return undefined;
}
// function 152099
Value w17838(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96753 = c.fn->held_()[0]; const double dir_96761 = num(c.fn->held_()[1]);  Value p_96763 = c[0]; 
return ({ const Value t245502[] = {p_96763, made(SHAPE(2479), {get(c2_96753, NM(104), SITE(159931)), Value(dir_96761)})}; call(G.robot_1390, undefined, t245502, uint32_t(2)); });
}
// function 152138
Value w17846(const Call& c) { (void)c;     Value p2_96779 = c[0]; 
return ({ const Value t245539 = p2_96779; ({ const Value t245540[] = {Value((-0.21)), Value((-0.3)), Value(function(w17847, "", 1, {}, 2))}; invoke(t245539, NM(410), SITE(159978), t245540, uint32_t(3)); }); });
}
// HALF 152243
Value w17870(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF4_4719);
}
// heightFor 152289
Value w17905(const Call& c) { (void)c;     Value G15_96841 = c[0]; 
return Value((equal(get(G15_96841, NM(9), SITE(160053)), TX(1276)) ? 0.0 : 0.36));
}
// parked 152867
Value w17940(const Call& c) { (void)c;     Value p_96951 = c[0]; Value V3_96952 = c[1]; Value P14_96953 = c[2]; 
return ({ const Value t245965 = p_96951; ({ const Value t245966[] = {({ const Value t245967 = V3_96952; ({ const Value t245968[] = {get(P14_96953, NM(110), SITE(160224))}; invoke(t245967, NM(90), SITE(160225), t245968, uint32_t(1)); }); }), Value(({ Value t245969 = get(V3_96952, NM(33), SITE(160226)); (num(t245969) - (0.32 * num(get(V3_96952, NM(117), SITE(160227))))); })), Value(function(w17941, "", 1, {P14_96953}, 2))}; invoke(t245965, NM(6), SITE(160228), t245966, uint32_t(3)); }); });
}
// function 153372
Value w18034(const Call& c) { (void)c;     Value q2_97211 = c[0]; 
return Value(!equal(get(q2_97211, NM(1849), SITE(160699)), Value(0.0)));
}
// rng4 153507
Value w18106(const Call& c) { (void)c;     Box* s2_97271 = box(c[0]); 
return Value(function(w18107, "", 0, {Value(reinterpret_cast<uint64_t>(s2_97271), 0)}, 2));
}
// function 153903
Value w18125(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97311 = c[0]; 
if (!truthy(get(get(c2_97311, NM(64), SITE(160932)), NM(2184), SITE(160933)))) {
return undefined;
}
{ Box* n3_97312 = box(Value(0.0));
for (bool t246878 = false;; t246878 = true) { if (t246878) { n3_97312 = box(n3_97312->v); (n3_97312->v = Value((num(n3_97312->v) + 1.0)));
 } if (!less(n3_97312->v, Value(3.0), 0)) break;
{
Value u_97313 = ({ const Value t246879[] = {Value(({ double t246880 = (num(get(get(c2_97311, NM(64), SITE(160934)), NM(2184), SITE(160935))) * 1.6); (t246880 - (num(n3_97312->v) * 0.3)); }))}; call(G.clamp36_4777, undefined, t246879, uint32_t(1)); }); double a2_97314 = ({ double t246881 = (num(element(get(get(c2_97311, NM(614), SITE(160936)), NM(423), SITE(160937)), 0.0)) - 0.42); (t246881 - (num(n3_97312->v) * 0.42)); });
if (less(u_97313, Value(0.0), 1)) {
(void)({ const Value t246882 = get(c2_97311, NM(584), SITE(160938)); ({ const Value t246883[] = {({ const Value t246884 = c2_97311; ({ const Value t246885[] = {Value(a2_97314)}; invoke(t246884, NM(90), SITE(160939), t246885, uint32_t(1)); }); }), Value(({ Value t246889 = get(get(c2_97311, NM(2150), SITE(160940)), NM(67), SITE(160941)); (num(t246889) - ({ double t246888 = ({ double t246887 = (0.62 + (0.3 * num(u_97313))); (t246887 + (0.012 * std::sin(({ double t246886 = (num(get(c2_97311, NM(104), SITE(160942))) * 2.3); (t246886 + (num(n3_97312->v) * 2.0)); })))); }); (t246888 * num(get(get(c2_97311, NM(2150), SITE(160943)), NM(117), SITE(160944)))); })); })), Value(function(w18126, "", 1, {u_97313, Value(reinterpret_cast<uint64_t>(n3_97312), 0)}, 2))}; invoke(t246882, NM(6), SITE(160945), t246883, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 154699
Value w18221(const Call& c) { (void)c;   const Value c2_97557 = c.fn->held_()[0];  Value p2_97561 = c[0]; 
return ({ const Value t247613 = p2_97561; ({ const Value t247614[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_97557, NM(64), SITE(161474)), NM(1330), SITE(161475)), TX(3919)) ? TX(16178) : TX(16074)), Value(0.0)}; invoke(t247613, NM(599), SITE(161476), t247614, uint32_t(6)); }); });
}
// function 154712
Value w18223(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97567 = c[0]; 
Value q2_97568 = get(get(get(c2_97567, NM(614), SITE(161498)), NM(6), SITE(161499)), NM(3822), SITE(161500));
if (!truthy(q2_97568)) {
return undefined;
}
(void)({ const Value t247630 = get(c2_97567, NM(584), SITE(161501)); ({ const Value t247631[] = {({ const Value t247632 = c2_97567; ({ const Value t247633[] = {add(get(q2_97568, NM(0), SITE(161502)), Value(1.28))}; invoke(t247632, NM(90), SITE(161503), t247633, uint32_t(1)); }); }), Value(({ Value t247635 = get(get(c2_97567, NM(2150), SITE(161504)), NM(67), SITE(161505)); (num(t247635) - ({ double t247634 = (G.HIGH7_4806 - 0.02); (t247634 * num(get(get(c2_97567, NM(2150), SITE(161506)), NM(117), SITE(161507)))); })); })), Value(function(w18224, "", 1, {c2_97567}, 2))}; invoke(t247630, NM(6), SITE(161508), t247631, uint32_t(3)); }); });
return undefined;
}
// function 155414
Value w18342(const Call& c) { (void)c;     Value p3_97883 = c[0]; 
(void)({ const Value t248586 = p3_97883; ({ const Value t248587[] = {TX(16285), TX(4095)}; invoke(t248586, NM(768), SITE(162110), t248587, uint32_t(2)); }); });
(void)({ const Value t248588 = p3_97883; ({ const Value t248589[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16286), Value(0.0)}; invoke(t248588, NM(599), SITE(162111), t248589, uint32_t(6)); }); });
(void)({ const Value t248590 = p3_97883; ({ const Value t248591[] = {TX(16287), TX(4095)}; invoke(t248590, NM(768), SITE(162112), t248591, uint32_t(2)); }); });
(void)({ const Value t248592 = p3_97883; ({ const Value t248593[] = {Value(0.5), Value(0.53), Value(0.012), TX(1693), Value(0.0)}; invoke(t248592, NM(94), SITE(162113), t248593, uint32_t(5)); }); });
return undefined;
}
// standing3 155633
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     Value k_98005 = c[0]; Value G15_98006 = c[1]; Value dead2_98007 = c[2]; 
Value d_98008 = made(SHAPE(143), {k_98005}); Value at14_98009 = (truthy(dead2_98007) ? ({ const Value t248863[] = {d_98008, G15_98006}; call(G.wrecked_4885, undefined, t248863, uint32_t(2)); }) : ({ const Value t248864[] = {d_98008}; call(G.low7_4872, undefined, t248864, uint32_t(1)); })); const Value t248865 = at14_98009; needObject(t248865); Value hood_98010 = get(t248865, NM(1261), SITE(162266)); Value car3_98011 = restOf(t248865, {NM(1261)});
return made(SHAPE(2523), {car3_98011, listed({({ const Value t248866[] = {d_98008, G15_98006, ({ const Value t248867 = get(at14_98009, NM(152), SITE(162267)); truthy(t248867) ? t248867 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2524), {dead2_98007, Value((truthy(dead2_98007) ? 0.25 : 0.0))})}; call(G.ghost_4875, undefined, t248866, uint32_t(6)); })})});
}
// function 155644
Value w18397(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_98018 = c.fn->held_()[0]; const Value t_98019 = c.fn->held_()[1]; const Value run9_98020 = c.fn->held_()[2];  Value p_98021 = c[0]; 
return ({ const Value t248886[] = {p_98021, Value((num(get(G15_98018, NM(514), SITE(162276))) - 0.3)), made(SHAPE(845), {t_98019, run9_98020})}; call(G.dropped_4877, undefined, t248886, uint32_t(3)); });
}
// long 157032
Value w18455(const Call& c) { (void)c;     Value w_98187 = restArgs(c, 0); 
return ({ const Value t249121 = global(NM(39), SITE(162421)); ({ Arr* t249122 = array(1); spread(t249122, ({ const Value t249123 = w_98187; ({ const Value t249124[] = {Value(function(w18456, "", 1, {}, 2))}; invoke(t249123, NM(41), SITE(162422), t249124, uint32_t(1)); }); })); const Value t249122r = invoke(t249121, NM(260), SITE(162423), t249122->a, uint32_t(t249122->n)); keep(t249122); t249122r; }); });
}
// view 157038
Value w18459(const Call& c) { (void)c;   const Value P14_98190 = c.fn->held_()[0]; const double hole4_98192 = num(c.fn->held_()[1]); const Value a2_98191 = c.fn->held_()[2];  Value t_98196 = c[0]; 
return (less(t_98196, Value(1.5), 0) ? listed({Value((num(({ Value t249129 = get(P14_98190, NM(37), SITE(162428)); add(t249129, get(P14_98190, NM(272), SITE(162429))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_98196, Value(8.6), 0) ? listed({Value((num(f18458(t_98196, hole4_98192, a2_98191)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t249130 = get(P14_98190, NM(37), SITE(162430)); add(t249130, get(P14_98190, NM(272), SITE(162431))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 157218
Value w18516(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98351 = c[0]; 
const Value t249513 = c2_98351; needObject(t249513); Value P14_98352 = get(t249513, NM(614), SITE(162747)); Value G15_98353 = get(t249513, NM(404), SITE(162748)); Value r_98354 = get(get(G15_98353, NM(336), SITE(162749)), NM(108), SITE(162750)); double e_98355 = (num(get(P14_98352, NM(37), SITE(162751))) - 0.7); double a2_98356 = (({ Value t249514 = get(P14_98352, NM(110), SITE(162752)); (num(t249514) - (num(get(G15_98353, NM(11), SITE(162753))) / 2.0)); }) + 0.1); Value k_98357 = ({ const Value t249515[] = {TX(935), Value(e_98355), made(SHAPE(871), {made(SHAPE(177), {Value(1.0)})})}; construct(G.Way2_4691, t249515, uint32_t(3)); }); Value h4_98358 = ({ const Value t249516[] = {TX(2787), get(P14_98352, NM(426), SITE(162754))}; construct(G.Way2_4691, t249516, uint32_t(2)); });
(void)({ const Value t249519 = ({ const Value t249517 = k_98357; ({ const Value t249518[] = {Value(a2_98356), Value(1.0)}; invoke(t249517, NM(900), SITE(162755), t249518, uint32_t(2)); }); }); ({ const Value t249520[] = {Value(1.0)}; invoke(t249519, NM(625), SITE(162756), t249520, uint32_t(1)); }); });
Value t0_98359 = get(k_98357, NM(104), SITE(162757));
(void)({ const Value t249525 = ({ const Value t249523 = ({ const Value t249521 = k_98357; ({ const Value t249522[] = {TX(783), Value(3.0)}; invoke(t249521, NM(904), SITE(162758), t249522, uint32_t(2)); }); }); ({ const Value t249524[] = {Value(e_98355), Value(1.2)}; invoke(t249523, NM(900), SITE(162759), t249524, uint32_t(2)); }); }); ({ const Value t249526[] = {Value(1.0)}; invoke(t249525, NM(65), SITE(162760), t249526, uint32_t(1)); }); });
Value t1_98360 = get(k_98357, NM(104), SITE(162761));
Value k2_98361 = ({ const Value t249527[] = {TX(935), Value(e_98355), made(SHAPE(2546), {add(t1_98360, Value(1.0)), Value(1.0)})}; construct(G.Way2_4691, t249527, uint32_t(3)); });
(void)({ const Value t249530 = ({ const Value t249528 = k2_98361; ({ const Value t249529[] = {Value(a2_98356), Value(1.1)}; invoke(t249528, NM(900), SITE(162762), t249529, uint32_t(2)); }); }); ({ const Value t249531[] = {Value(1.0)}; invoke(t249530, NM(625), SITE(162763), t249531, uint32_t(1)); }); });
Value t2_98362 = get(k2_98361, NM(104), SITE(162764));
(void)({ const Value t249536 = ({ const Value t249534 = ({ const Value t249532 = k2_98361; ({ const Value t249533[] = {TX(783), Value(3.4)}; invoke(t249532, NM(904), SITE(162765), t249533, uint32_t(2)); }); }); ({ const Value t249535[] = {Value(e_98355), Value(1.2)}; invoke(t249534, NM(900), SITE(162766), t249535, uint32_t(2)); }); }); ({ const Value t249537[] = {Value(1.0)}; invoke(t249536, NM(65), SITE(162767), t249537, uint32_t(1)); }); });
(void)({ const Value t249550 = ({ const Value t249548 = ({ const Value t249546 = ({ const Value t249544 = ({ const Value t249542 = ({ const Value t249540 = ({ const Value t249538 = h4_98358; ({ const Value t249539[] = {t0_98359}; invoke(t249538, NM(917), SITE(162768), t249539, uint32_t(1)); }); }); ({ const Value t249541[] = {Value((-1.0))}; invoke(t249540, NM(625), SITE(162769), t249541, uint32_t(1)); }); }); ({ const Value t249543[] = {TX(753), Value(2.4)}; invoke(t249542, NM(904), SITE(162770), t249543, uint32_t(2)); }); }); ({ const Value t249545[] = {t2_98362}; invoke(t249544, NM(917), SITE(162771), t249545, uint32_t(1)); }); }); ({ const Value t249547[] = {Value((-1.0))}; invoke(t249546, NM(625), SITE(162772), t249547, uint32_t(1)); }); }); ({ const Value t249549[] = {TX(460), Value(2.6)}; invoke(t249548, NM(904), SITE(162773), t249549, uint32_t(2)); }); }); invoke(t249550, NM(65), SITE(162774), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(k2_98361, NM(104), SITE(162775)), listed({listed({add(t0_98359, Value(0.3)), TX(935), TX(16349)}), listed({add(t2_98362, Value(1.0)), TX(2787), TX(16350)})}), listed({listed({Value(0.0), TX(4233), Value((-6.0)), Value(0.15), t0_98359}), listed({add(t1_98360, Value(1.0)), TX(4233), Value((-6.0)), Value(0.15), t2_98362})}), Value(function(w18517, "at", 1, {t1_98360, k_98357, k2_98361, h4_98358, r_98354, G15_98353, c2_98351}, 0))});
}
// function 157293
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98419 = c[0]; 
const Value t249731 = c2_98419; needObject(t249731); Value P14_98420 = get(t249731, NM(614), SITE(162905)); Value G15_98421 = get(t249731, NM(404), SITE(162906)); double d_98422 = (truthy(get(G15_98421, NM(530), SITE(162907))) ? (-1.0) : 1.0); double x_98423 = (truthy(get(G15_98421, NM(530), SITE(162911))) ? (num(get(G15_98421, NM(1865), SITE(162908))) - 0.55) : ({ double t249732 = (num(get(G15_98421, NM(512), SITE(162909))) - 0.15); Jmin(t249732, num(add(get(G15_98421, NM(1865), SITE(162910)), Value(0.62)))); })); Value w_98424 = ({ const Value t249733[] = {TX(2787), get(P14_98420, NM(426), SITE(162912))}; construct(G.Way2_4691, t249733, uint32_t(2)); });
(void)({ const Value t249736 = ({ const Value t249734 = w_98424; ({ const Value t249735[] = {Value(x_98423)}; invoke(t249734, NM(900), SITE(162913), t249735, uint32_t(1)); }); }); ({ const Value t249737[] = {Value((-d_98422))}; invoke(t249736, NM(625), SITE(162914), t249737, uint32_t(1)); }); });
Value t0_98425 = get(w_98424, NM(104), SITE(162915));
(void)({ const Value t249744 = ({ const Value t249742 = ({ const Value t249740 = ({ const Value t249738 = w_98424; ({ const Value t249739[] = {TX(4220), Value(4.0), made(SHAPE(101), {TX(4387), TX(3928)})}; invoke(t249738, NM(904), SITE(162916), t249739, uint32_t(3)); }); }); ({ const Value t249741[] = {TX(51), Value(1.6)}; invoke(t249740, NM(904), SITE(162917), t249741, uint32_t(2)); }); }); ({ const Value t249743[] = {get(P14_98420, NM(426), SITE(162918))}; invoke(t249742, NM(900), SITE(162919), t249743, uint32_t(1)); }); }); invoke(t249744, NM(65), SITE(162920), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98424, NM(104), SITE(162921)), listed({listed({add(t0_98425, Value(3.0)), TX(2787), TX(16364)})}), Value(array()), Value(function(w18540, "at", 1, {w_98424, Value(x_98423), Value(d_98422), G15_98421, t0_98425}, 2))});
}
// tone2 157490
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value room8_98521 = c[0]; 
return get(({ const Value t249907 = ({ const Value t249906 = element(G.ROOMS3_4952, room8_98521); truthy(t249906) ? t249906 : ({ Value t249905 = G.ROOMS3_4952; element(t249905, element(G.SAME2_4950, room8_98521)); }); }); truthy(t249907) ? t249907 : get(G.ROOMS3_4952, NM(1398), SITE(163053)); }), NM(256), SITE(163054));
}
// function 158846
Value w18793(const Call& c) { (void)c;   const Value next3_99105 = c.fn->held_()[0];  Value c3_99116 = c[0]; 
return Value((!truthy(get(c3_99116, NM(1901), SITE(165207))) && !truthy(({ const Value t252104 = get(next3_99105, NM(1376), SITE(165208)); ({ const Value t252105[] = {Value(function(w18794, "", 1, {c3_99116}, 2))}; invoke(t252104, NM(8), SITE(165209), t252105, uint32_t(1)); }); }))));
}
// play 158862
Value w18799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_99122 = c[0]; Value id_99123 = c[1]; Value room8_99124 = c[2]; Value act5_99125 = c[3]; Value o_99126 = c[4]; 
return ({ const Value t252114 = global(NM(2), SITE(165217)); ({ const Value t252115[] = {Value(function(w18800, "", 0, {room8_99124, next3_99122, id_99123, act5_99125, o_99126, self}, 2)), made(SHAPE(2589), {Value(num(id_99123)), room8_99124, act5_99125, o_99126})}; invoke(t252114, NM(406), SITE(165218), t252115, uint32_t(2)); }); });
}
// function 158966
Value w18815(const Call& c) { (void)c;   const Value f3_99167 = c.fn->held_()[0];  Value x_99168 = c[0]; 
return Value(equal(get(x_99168, NM(166), SITE(165361)), f3_99167));
}
// function 159680
Value w18928(const Call& c) { (void)c;   Box* s2_99427 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_99427->v = Value(Jmod((num(s2_99427->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// tone3 160165
Value f18999(Value q2_99782, Value G15_99768) { 
return glue({TX(2389), ({ const Value t253635 = q2_99782; ({ const Value t253636[] = {Value(function(w19000, "", 2, {G15_99768}, 2))}; invoke(t253635, NM(41), SITE(166225), t253636, uint32_t(1)); }); }), TX(76)});
}
// function 160195
Value w19004(const Call& c) { Globals& G = *now_; (void)c;   const double g_99799 = num(c.fn->held_()[0]); const Value q2_99796 = c.fn->held_()[1];  Value p2_99800 = c[0]; 
(void)({ const Value t253660 = p2_99800; ({ const Value t253661[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2389), Value(double(i32((236.0 * g_99799)) | i32(0.0))), TX(25), Value(double(i32((206.0 * g_99799)) | i32(0.0))), TX(25), Value(double(i32((96.0 * g_99799)) | i32(0.0))), TX(76)}), G.INK17_5044, Value(0.012)}; invoke(t253660, NM(584), SITE(166243), t253661, uint32_t(4)); }); });
(void)({ const Value t253662 = p2_99800; ({ const Value t253663[] = {get(q2_99796, NM(457), SITE(166244)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2389), Value(double(i32((90.0 * g_99799)) | i32(0.0))), TX(25), Value(double(i32((26.0 * g_99799)) | i32(0.0))), TX(25), Value(double(i32((18.0 * g_99799)) | i32(0.0))), TX(76)})}; invoke(t253662, NM(104), SITE(166245), t253663, uint32_t(5)); }); });
return undefined;
}
// function 161262
Value w19127(const Call& c) { (void)c;   const double w_100321 = num(c.fn->held_()[0]);  Value p_100360 = c[0]; 
(void)({ const Value t255289 = p_100360; ({ const Value t255290[] = {Value((((-w_100321) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(16803), Value(0.0062)}; invoke(t255289, NM(599), SITE(167610), t255290, uint32_t(7)); }); });
(void)({ const Value t255291 = p_100360; ({ const Value t255292[] = {Value((((-w_100321) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(16804), Value(0.004)}; invoke(t255291, NM(599), SITE(167611), t255292, uint32_t(7)); }); });
return undefined;
}
// sheet9 161277
Value w19131(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_100379 = num(c.fn->held_()[0]); const double h4_100380 = num(c.fn->held_()[1]);  Value r_100408 = c[0]; Value col_100409 = c[1]; Value z_100410 = c[2]; Value more7_100411 = c[3]; 
return ({ const Value t255329 = self; ({ const Value t255330[] = {Value(2.0), z_100410, Value(function(w19132, "", 1, {Value(w_100379), Value(h4_100380), col_100409, more7_100411, r_100408}, 2))}; invoke(t255329, NM(1175), SITE(167631), t255330, uint32_t(3)); }); });
}
// outside 161995
Value w19229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100725 = c[0]; 
const Value t256239 = self; needObject(t256239); Value k_100726 = get(t256239, NM(117), SITE(168274)); Value g_100727 = get(t256239, NM(201), SITE(168275)); Value t_100728 = get(t256239, NM(104), SITE(168276)); Value P14_100729 = get(t256239, NM(614), SITE(168277)); const Value t256240 = listOf(G.PANE2_5155); Value a2_100730 = element(t256240, 0.0); Value y02_100731 = element(t256240, 1.0); Value pw_100732 = element(t256240, 2.0); Value ph_100733 = element(t256240, 3.0); double X_100734 = Jround((num(a2_100730) * num(k_100726))); double Y_100735 = Jround(({ Value t256241 = get(self, NM(611), SITE(168278)); (num(t256241) - (num(add(y02_100731, ph_100733)) * num(k_100726))); })); Value w_100736 = get(get(self, NM(248), SITE(168279)), NM(51), SITE(168280)); Value h4_100737 = get(get(self, NM(248), SITE(168281)), NM(344), SITE(168282)); Value fall3_100738 = (truthy(({ const Value t256243 = get(self, NM(502), SITE(168283)); truthy(t256243) ? t256243 : Value(!truthy(get(self, NM(905), SITE(168284)))); })) ? Value(1.0) : ({ const Value t256242[] = {t_100728, Value(1.6), Value(7.6)}; call(G.st3_5129, undefined, t256242, uint32_t(3)); })); double X02_100739 = (X_100734 + (num(w_100736) / 2.0)); double Y02_100740 = ({ Value t256244 = add(Value(Y_100735), h4_100737); (num(t256244) - (G.DOWN3_5157 * num(g_100727))); }); Value live3_100741 = get(self, NM(905), SITE(168285));
(void)({ const Value t256245 = x_100725; invoke(t256245, NM(54), SITE(168286), nullptr, uint32_t(0)); });
(void)({ const Value t256246 = x_100725; invoke(t256246, NM(141), SITE(168287), nullptr, uint32_t(0)); });
(void)({ const Value t256247 = x_100725; ({ const Value t256248[] = {Value(X_100734), Value(Y_100735), w_100736, h4_100737}; invoke(t256247, NM(235), SITE(168288), t256248, uint32_t(4)); }); });
(void)({ const Value t256249 = x_100725; invoke(t256249, NM(262), SITE(168289), nullptr, uint32_t(0)); });
(void)({ const Value t256250 = x_100725; ({ const Value t256251[] = {get(self, NM(248), SITE(168290)), Value(X_100734), Value(Y_100735)}; invoke(t256250, NM(164), SITE(168291), t256251, uint32_t(3)); }); });
(void)({ const Value t256252 = fall3_100738; set(x_100725, NM(163), t256252, SITE(168292)); t256252; });
(void)({ const Value t256253 = x_100725; ({ const Value t256254[] = {get(self, NM(209), SITE(168293)), Value(X_100734), Value(Y_100735)}; invoke(t256253, NM(164), SITE(168294), t256254, uint32_t(3)); }); });
(void)({ const double t256255 = 1.0; set(x_100725, NM(163), Value(t256255), SITE(168295)); t256255; });
double n3_100742 = 6.0; double W8_100743 = (std::ceil((num(w_100736) / n3_100742)) + 3.0); double H6_100744 = (std::ceil((num(h4_100737) / n3_100742)) + 3.0); Value m3_100745 = ({ const Value t256257 = self; Value t256256 = get(t256257, NM(189), SITE(168296)); if (!truthy(t256256)) { t256256 = ({ const Value t256258 = global(NM(31), SITE(168298)); ({ const Value t256259[] = {TX(310)}; invoke(t256258, NM(604), SITE(168299), t256259, uint32_t(1)); }); }); set(t256257, NM(189), t256256, SITE(168297)); } t256256; });
if ((!equal(get(m3_100745, NM(51), SITE(168300)), Value(W8_100743)) || !equal(get(m3_100745, NM(344), SITE(168301)), Value(H6_100744)))) {
{
(void)({ const double t256260 = W8_100743; set(m3_100745, NM(51), Value(t256260), SITE(168302)); t256260; });
(void)({ const double t256261 = H6_100744; set(m3_100745, NM(344), Value(t256261), SITE(168303)); t256261; });
}
}
Value y_100746 = ({ const Value t256262 = m3_100745; ({ const Value t256263[] = {TX(311)}; invoke(t256262, NM(605), SITE(168304), t256263, uint32_t(1)); }); }); Value e_100747 = (truthy(live3_100741) ? ({ const Value t256264[] = {t_100728, Value(0.2), Value(5.0)}; call(G.st3_5129, undefined, t256264, uint32_t(3)); }) : Value(1.0)); Value on13_100748 = (truthy(live3_100741) ? ({ const Value t256265[] = {t_100728, Value(2.2), Value(2.9)}; call(G.st3_5129, undefined, t256265, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t256266 = TX(99); set(y_100746, NM(281), t256266, SITE(168305)); t256266; });
(void)({ const Value t256269 = glue({TX(2389), ({ const Value t256267 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t256268[] = {Value(function(w19230, "", 1, {e_100747}, 2))}; invoke(t256267, NM(41), SITE(168306), t256268, uint32_t(1)); }); }), TX(76)}); set(y_100746, NM(49), t256269, SITE(168307)); t256269; });
(void)({ const Value t256270 = y_100746; ({ const Value t256271[] = {Value(0.0), Value(0.0), Value(W8_100743), Value(H6_100744)}; invoke(t256270, NM(243), SITE(168308), t256271, uint32_t(4)); }); });
(void)({ const Value t256272 = TX(290); set(y_100746, NM(281), t256272, SITE(168309)); t256272; });

for (Walk t256273(({ const Value t256275 = get(G.PLACES7_5095, NM(2801), SITE(168310)); ({ const Value t256276[] = {Value(object())}; invoke(t256275, NM(226), SITE(168311), t256276, uint32_t(1)); }); })); t256273.next();) { const Value t256274 = listOf(t256273.now()); Value u_100760 = element(t256274, 0.0); Value v_100761 = element(t256274, 1.0); Value rx_100762 = element(t256274, 2.0); Value ry_100763 = element(t256274, 3.0); Value col_100764 = element(t256274, 4.0); Value al_100765 = element(t256274, 5.0);
(void)f19231(u_100760, v_100761, rx_100762, ry_100763, col_100764, ((num(al_100765) * num(on13_100748)) * 0.9), y_100746, X02_100739, g_100727, X_100734, n3_100742, Y02_100740, Y_100735);
}
Value fire4_100750 = (truthy(({ const Value t256281 = live3_100741; !truthy(t256281) ? t256281 : Value(!looseEqual(get(P14_100729, NM(1188), SITE(168314)), null)); })) ? ({ const Value t256279 = ({ const Value t256277 = G.FIRE_5168; ({ const Value t256278[] = {Value(function(w19232, "", 1, {t_100728, P14_100729}, 2))}; invoke(t256277, NM(41), SITE(168312), t256278, uint32_t(1)); }); }); ({ const Value t256280[] = {Value(function(w19233, "", 1, {}, 2))}; invoke(t256279, NM(4), SITE(168313), t256280, uint32_t(1)); }); }) : Value(array()));
for (Walk t256282(fire4_100750); t256282.next();) { const Value t256283 = listOf(t256282.now()); Value u_100768 = element(t256283, 0.0); const Value t256284 = listOf(element(t256283, 1.0)); Value fx2_100769 = element(t256284, 1.0); Value fy2_100770 = element(t256284, 2.0); Value r_100771 = element(t256284, 3.0); Value col_100772 = element(t256284, 4.0);
{
double q2_100773 = ({ Value t256287 = ({ const Value t256285[] = {u_100768, Value(0.0), Value(0.14)}; call(G.st3_5129, undefined, t256285, uint32_t(3)); }); (num(t256287) * (1.0 - num(({ const Value t256286[] = {u_100768, Value(0.3), Value(2.1)}; call(G.st3_5129, undefined, t256286, uint32_t(3)); })))); });
(void)({ double t256288 = (3.4 * num(r_100771)); f19231(fx2_100769, fy2_100770, Value(t256288), Value((3.0 * num(r_100771))), col_100772, (0.4 * q2_100773), y_100746, X02_100739, g_100727, X_100734, n3_100742, Y02_100740, Y_100735); });
(void)f19231(fx2_100769, Value(0.0), Value((4.0 * num(r_100771))), Value(0.9), col_100772, (0.3 * q2_100773), y_100746, X02_100739, g_100727, X_100734, n3_100742, Y02_100740, Y_100735);
}
}
(void)({ const Value t256289 = TX(1850); set(x_100725, NM(281), t256289, SITE(168315)); t256289; });
(void)({ const Value t256290 = x_100725; ({ const Value t256291[] = {m3_100745, Value(0.0), Value(0.0), Value(W8_100743), Value(H6_100744), Value((X_100734 - n3_100742)), Value((Y_100735 - n3_100742)), Value((W8_100743 * n3_100742)), Value((H6_100744 * n3_100742))}; invoke(t256290, NM(164), SITE(168316), t256291, uint32_t(9)); }); });
(void)({ const Value t256292 = TX(99); set(x_100725, NM(281), t256292, SITE(168317)); t256292; });
Value p_100751 = ({ const Value t256293[] = {x_100725, g_100727}; construct(G.Pen7_5148, t256293, uint32_t(2)); });
(void)({ const Value t256294 = p_100751; ({ const Value t256295[] = {Value(X02_100739), Value(Y02_100740), Value(function(w19234, "", 1, {on13_100748}, 2))}; invoke(t256294, NM(6), SITE(168318), t256295, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_100750, SITE(168319)))) {
{
Value c2_100776 = ({ const Value t256297 = self; Value t256296 = get(t256297, NM(3218), SITE(168320)); if (!truthy(t256296)) { t256296 = ({ const Value t256298 = global(NM(31), SITE(168322)); ({ const Value t256299[] = {TX(310)}; invoke(t256298, NM(604), SITE(168323), t256299, uint32_t(1)); }); }); set(t256297, NM(3218), t256296, SITE(168321)); } t256296; });
if ((!equal(get(c2_100776, NM(51), SITE(168324)), w_100736) || !equal(get(c2_100776, NM(344), SITE(168325)), h4_100737))) {
{
(void)({ const Value t256300 = w_100736; set(c2_100776, NM(51), t256300, SITE(168326)); t256300; });
(void)({ const Value t256301 = h4_100737; set(c2_100776, NM(344), t256301, SITE(168327)); t256301; });
}
}
Value y2_100777 = ({ const Value t256302 = c2_100776; ({ const Value t256303[] = {TX(311)}; invoke(t256302, NM(605), SITE(168328), t256303, uint32_t(1)); }); });
(void)({ const Value t256304 = y2_100777; ({ const Value t256305[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t256304, NM(1021), SITE(168329), t256305, uint32_t(6)); }); });
(void)({ const Value t256306 = TX(99); set(y2_100777, NM(281), t256306, SITE(168330)); t256306; });
(void)({ const Value t256307 = y2_100777; ({ const Value t256308[] = {Value(0.0), Value(0.0), w_100736, h4_100737}; invoke(t256307, NM(1746), SITE(168331), t256308, uint32_t(4)); }); });
(void)({ const Value t256310 = ({ const Value t256309[] = {y2_100777, g_100727}; construct(G.Pen7_5148, t256309, uint32_t(2)); }); ({ const Value t256311[] = {Value((num(w_100736) / 2.0)), Value((num(h4_100737) - (G.DOWN3_5157 * num(g_100727)))), Value(function(w19236, "", 1, {fire4_100750, self}, 2))}; invoke(t256310, NM(6), SITE(168332), t256311, uint32_t(3)); }); });
(void)({ const Value t256312 = y2_100777; ({ const Value t256313[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t256312, NM(1021), SITE(168333), t256313, uint32_t(6)); }); });
(void)({ const Value t256314 = TX(2404); set(y2_100777, NM(281), t256314, SITE(168334)); t256314; });
(void)({ const Value t256315 = y2_100777; ({ const Value t256316[] = {get(self, NM(336), SITE(168335)), Value(0.0), Value(0.0)}; invoke(t256315, NM(164), SITE(168336), t256316, uint32_t(3)); }); });
(void)({ const Value t256317 = x_100725; ({ const Value t256318[] = {c2_100776, Value(X_100734), Value(Y_100735)}; invoke(t256317, NM(164), SITE(168337), t256318, uint32_t(3)); }); });
}
}
if (truthy(live3_100741)) {
{
double many4_100781 = 74.0; double come_100782 = ({ Value t256321 = ({ const Value t256319[] = {t_100728, Value(1.1), Value(3.6)}; call(G.st3_5129, undefined, t256319, uint32_t(3)); }); (num(t256321) * (1.0 - num(({ const Value t256320[] = {t_100728, Value((num(get(P14_100729, NM(65), SITE(168338))) - 2.2)), Value((num(get(P14_100729, NM(65), SITE(168339))) - 0.2))}; call(G.st3_5129, undefined, t256320, uint32_t(3)); })))); });
(void)({ const Value t256322 = TX(16912); set(x_100725, NM(49), t256322, SITE(168340)); t256322; });
{ double j_100783 = 0.0;
for (; (j_100783 < many4_100781); (j_100783 = (j_100783 + 1.0))) {
{
bool near13_100784 = (Jmod(j_100783, 3.0) == 0.0); const Value t256324 = listOf(f48(t_100728, Value((near13_100784 ? 0.2 : 0.13)), Value(j_100783), Value(71.0))); Value u_100785 = element(t256324, 0.0); Value r_100786 = element(t256324, 1.0); double size2_100787 = ((((near13_100784 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t256325[] = {Value(3.0)}; call(r_100786, undefined, t256325, uint32_t(1)); }))))) * num(w_100736)) / 200.0); Value show3_100788 = ({ const Value t256326[] = {Value(((come_100782 * many4_100781) - Jmod((j_100783 * 29.0), many4_100781)))}; call(G.clamp49_5151, undefined, t256326, uint32_t(1)); });
if (less(show3_100788, Value(0.0), 2)) {
continue;
}
(void)({ const double t256328 = ({ double t256327 = ((near13_100784 ? 0.95 : 0.7) * num(show3_100788)); (t256327 * Jmin(1.0, ((1.0 - num(u_100785)) * 9.0))); }); set(x_100725, NM(163), Value(t256328), SITE(168341)); t256328; });
(void)({ const Value t256329 = x_100725; invoke(t256329, NM(141), SITE(168342), nullptr, uint32_t(0)); });
(void)({ const Value t256330 = x_100725; ({ const Value t256331[] = {Value(({ double t256337 = (X_100734 + (((num(({ const Value t256332[] = {Value(1.0)}; call(r_100786, undefined, t256332, uint32_t(1)); })) * 1.1) - 0.05) * num(w_100736))); (t256337 + ({ double t256336 = (((4.0 + (5.0 * num(({ const Value t256333[] = {Value(2.0)}; call(r_100786, undefined, t256333, uint32_t(1)); })))) * num(w_100736)) / 200.0); (t256336 * std::sin(({ double t256335 = (num(t_100728) * num(add(Value(0.8), ({ const Value t256334[] = {Value(4.0)}; call(r_100786, undefined, t256334, uint32_t(1)); })))); (t256335 + j_100783); }))); })); })), Value(((Y_100735 + (num(u_100785) * (num(h4_100737) * (near13_100784 ? 1.02 : 0.86)))) - 3.0)), Value(size2_100787), Value(0.0), G.TAU84_5149}; invoke(t256330, NM(158), SITE(168343), t256331, uint32_t(5)); }); });
(void)({ const Value t256338 = x_100725; invoke(t256338, NM(143), SITE(168344), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t256339 = 1.0; set(x_100725, NM(163), Value(t256339), SITE(168345)); t256339; });
}
}
(void)({ const Value t256340 = x_100725; invoke(t256340, NM(61), SITE(168346), nullptr, uint32_t(0)); });
return undefined;
}
// over 162439
Value w19287(const Call& c) { Globals& G = *now_; (void)c;   const double V3_101024 = num(c.fn->held_()[0]);  Value p_101045 = c[0]; Value t_101046 = c[1]; 
double g_101047 = (0.35 + (0.65 * num(({ const Value t256919[] = {Value((0.5 + (0.5 * num(({ const Value t256920[] = {Value(((num(t_101046) * 6.2) - 1.2))}; call(G.sin9_5177, undefined, t256920, uint32_t(1)); }))))), Value(1.0), ({ const Value t256921[] = {t_101046, Value(8.0), Value(8.55)}; call(G.st3_5129, undefined, t256921, uint32_t(3)); })}; call(G.mix38_5174, undefined, t256919, uint32_t(3)); }))));
(void)({ const Value t256922 = p_101045; ({ const Value t256923[] = {Value((V3_101024 + 0.03)), Value(1.21), Value(0.055), glue({TX(16994), Value(g_101047), TX(76)}), Value(0.0)}; invoke(t256922, NM(94), SITE(168623), t256923, uint32_t(5)); }); });
(void)({ const Value t256924 = p_101045; ({ const Value t256925[] = {Value((V3_101024 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_101047))}; invoke(t256924, NM(288), SITE(168624), t256925, uint32_t(5)); }); });
(void)({ const Value t256926 = p_101045; ({ const Value t256927[] = {Value(V3_101024), Value(0.74), Value(0.07), Value(0.36), TX(16995), Value(0.0)}; invoke(t256926, NM(108), SITE(168625), t256927, uint32_t(6)); }); });
(void)({ const Value t256928 = p_101045; ({ const Value t256929[] = {Value(V3_101024), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t256928, NM(288), SITE(168626), t256929, uint32_t(5)); }); });
for (Walk t256930(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t256930.next();) { const Value t256931 = listOf(t256930.now()); Value a2_101048 = element(t256931, 0.0); Value b_101049 = element(t256931, 1.0);
{
double u_101050 = ((num(t_101046) - num(a2_101048)) / 1.5);
if (((u_101050 > 0.0) && (u_101050 < 1.0))) {
{
Value x_101051 = (less(b_101049, Value(0.0), 1) ? ({ const Value t256932[] = {Value((-3.0)), Value(14.0), Value(u_101050)}; call(G.mix38_5174, undefined, t256932, uint32_t(3)); }) : ({ const Value t256933[] = {Value(14.0), Value((-3.0)), Value(u_101050)}; call(G.mix38_5174, undefined, t256933, uint32_t(3)); }));
double z_101052 = (1.0 - num(({ const Value t256934[] = {Value((((num(add(x_101051, Value((num(b_101049) * 2.2)))) - V3_101024) + 0.7) / 0.6))}; call(G.clamp50_5173, undefined, t256934, uint32_t(1)); })));
(void)({ const Value t256935 = p_101045; ({ const Value t256936[] = {add(x_101051, Value((num(b_101049) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_101052)), Value(1.0)}; invoke(t256935, NM(288), SITE(168627), t256936, uint32_t(6)); }); });
(void)({ const Value t256937 = p_101045; ({ const Value t256938[] = {add(x_101051, Value((num(b_101049) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_101052))}; invoke(t256937, NM(288), SITE(168628), t256938, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 163403
Value w19453(const Call& c) { Globals& G = *now_; (void)c;   const double H6_101447 = num(c.fn->held_()[0]);  Value p3_101459 = c[0]; 
(void)({ const Value t258097 = p3_101459; ({ const Value t258098[] = {TX(17148), Value(0.078), Value((H6_101447 - 0.05)), Value(0.019), TX(17147)}; invoke(t258097, NM(104), SITE(169061), t258098, uint32_t(5)); }); });
(void)({ const Value t258099 = p3_101459; ({ const Value t258100[] = {Value(0.078), Value(0.245), Value(function(w19454, "", 1, {}, 2)), Value(0.12)}; invoke(t258099, NM(410), SITE(169062), t258100, uint32_t(4)); }); });
(void)({ const Value t258101[] = {p3_101459, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines2_5204, undefined, t258101, uint32_t(5)); });
(void)({ const Value t258102 = p3_101459; ({ const Value t258103[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17149), TX(17150), Value(0.0), Value(0.0025)}; invoke(t258102, NM(108), SITE(169063), t258103, uint32_t(8)); }); });
(void)({ const Value t258104 = p3_101459; ({ const Value t258105[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17151), Value(0.002)}; invoke(t258104, NM(584), SITE(169064), t258105, uint32_t(4)); }); });
(void)({ const Value t258106 = p3_101459; ({ const Value t258107[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17152), Value(0.002)}; invoke(t258106, NM(168), SITE(169065), t258107, uint32_t(3)); }); });
(void)({ const Value t258108 = p3_101459; ({ const Value t258109[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17152), Value(0.002)}; invoke(t258108, NM(168), SITE(169066), t258109, uint32_t(3)); }); });
(void)({ const Value t258110 = p3_101459; ({ const Value t258111[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17149), Value(0.0)}; invoke(t258110, NM(108), SITE(169067), t258111, uint32_t(6)); }); });
(void)({ const Value t258112 = p3_101459; ({ const Value t258113[] = {TX(17153), Value(0.285), Value(0.192), Value(0.026), TX(17154), TX(34), Value(500.0)}; invoke(t258112, NM(104), SITE(169068), t258113, uint32_t(7)); }); });
(void)({ const Value t258114[] = {p3_101459, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines2_5204, undefined, t258114, uint32_t(5)); });
(void)({ const Value t258115 = p3_101459; ({ const Value t258116[] = {TX(17155), Value(0.285), Value((H6_101447 - 0.05)), Value(0.024), TX(17147)}; invoke(t258115, NM(104), SITE(169069), t258116, uint32_t(5)); }); });
(void)({ const Value t258117 = p3_101459; ({ const Value t258118[] = {TX(17156), Value(0.463), Value((H6_101447 - 0.05)), Value(0.019), TX(17147)}; invoke(t258117, NM(104), SITE(169070), t258118, uint32_t(5)); }); });
(void)({ const Value t258119 = p3_101459; ({ const Value t258120[] = {TX(17157), Value(0.0), TX(17158), Value(0.004)}; invoke(t258119, NM(768), SITE(169071), t258120, uint32_t(4)); }); });
{ double i_101462 = 0.0;
for (; (i_101462 < 19.0); (i_101462 = (i_101462 + 1.0))) {
{
(void)({ const Value t258122 = p3_101459; ({ const Value t258123[] = {Value(0.42), Value((0.28 - (i_101462 * 0.0125))), Value(0.03), Value(0.0045), TX(17159), Value(0.0)}; invoke(t258122, NM(108), SITE(169072), t258123, uint32_t(6)); }); });
(void)({ const Value t258124 = p3_101459; ({ const Value t258125[] = {Value(0.462), Value((0.28 - (i_101462 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_101462, 2.0)) ? TX(17160) : TX(17161)), Value(0.0)}; invoke(t258124, NM(108), SITE(169073), t258125, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 163524
Value w19475(const Call& c) { (void)c;   const Value E2_101517 = c.fn->held_()[0]; const Value t_101519 = c.fn->held_()[1];  Value p2_101523 = c[0]; 
return ({ const Value t258266 = E2_101517; ({ const Value t258267[] = {p2_101523, t_101519}; invoke(t258266, NM(770), SITE(169227), t258267, uint32_t(2)); }); });
}
// over 164059
Value w19533(const Call& c) { (void)c;     Value p_101775 = c[0]; 
(void)({ const Value t258753 = p_101775; ({ const Value t258754[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4336), Value(0.02)}; invoke(t258753, NM(168), SITE(169445), t258754, uint32_t(3)); }); });
(void)({ const Value t258755 = p_101775; ({ const Value t258756[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1619)}; invoke(t258755, NM(584), SITE(169446), t258756, uint32_t(2)); }); });
(void)({ const Value t258757 = p_101775; ({ const Value t258758[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t258757, NM(288), SITE(169447), t258758, uint32_t(5)); }); });
return undefined;
}
// page 164225
Value w19559(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t258943[] = {Value(0.62), Value(0.04), Value(function(w19560, "", 3, {}, 2)), made(SHAPE(2687), {Value(function(w19564, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(684), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT2_5265, undefined, t258943, uint32_t(4)); });
}
// function 164227
Value w19561(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101852 = c[0]; 
(void)({ const Value t258951 = p2_101852; ({ const Value t258952[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17293), G.INK22_5224, Value(0.002), Value(0.0016)}; invoke(t258951, NM(108), SITE(169567), t258952, uint32_t(8)); }); });
{ double i_101853 = 0.0;
for (; (i_101853 < 14.0); (i_101853 = (i_101853 + 1.0))) {
(void)({ const Value t258954 = p2_101852; ({ const Value t258955[] = {listed({listed({Value(0.01), Value((0.285 - (i_101853 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_101853 * 0.02)))})}), TX(17294), Value(0.0008)}; invoke(t258954, NM(168), SITE(169568), t258955, uint32_t(3)); }); });
} }
(void)({ const Value t258956 = p2_101852; ({ const Value t258957[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17295), Value(0.001)}; invoke(t258956, NM(168), SITE(169569), t258957, uint32_t(3)); }); });
for (Walk t258958(listed({Value(0.1), Value(0.2)})); t258958.next();) { Value a2_101854 = t258958.now();
(void)({ const Value t258959 = p2_101852; ({ const Value t258960[] = {listed({listed({a2_101854, Value(0.0)}), listed({a2_101854, Value(0.32)})}), TX(17296), Value(0.0016)}; invoke(t258959, NM(168), SITE(169570), t258960, uint32_t(3)); }); });
}
(void)({ const Value t258961 = p2_101852; ({ const Value t258962[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17296), Value(0.0016)}; invoke(t258961, NM(168), SITE(169571), t258962, uint32_t(3)); }); });
(void)({ const Value t258963[] = {p2_101852, TX(17297), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5266, undefined, t258963, uint32_t(5)); });
(void)({ const Value t258964[] = {p2_101852, TX(17298), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5266, undefined, t258964, uint32_t(5)); });
(void)({ const Value t258965[] = {p2_101852, TX(17299), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5266, undefined, t258965, uint32_t(5)); });
(void)({ const Value t258966[] = {p2_101852, TX(17300), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5266, undefined, t258966, uint32_t(5)); });
(void)({ const Value t258967[] = {p2_101852, TX(17301), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5266, undefined, t258967, uint32_t(5)); });
(void)({ const Value t258968[] = {p2_101852, TX(17302), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5266, undefined, t258968, uint32_t(5)); });
(void)({ const Value t258969 = p2_101852; ({ const Value t258970[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17303), Value(0.003)}; invoke(t258969, NM(168), SITE(169572), t258970, uint32_t(3)); }); });
(void)({ const Value t258971 = p2_101852; ({ const Value t258972[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17303), Value(0.003)}; invoke(t258971, NM(168), SITE(169573), t258972, uint32_t(3)); }); });
return undefined;
}
// tint 164648
Value w19636(const Call& c) { (void)c;     Value c2_102016 = c[0]; 
return c2_102016;
}
// live 164695
Value w19647(const Call& c) { Globals& G = *now_; (void)c;     Value p_102035 = c[0]; Value t_102036 = c[1]; Value q3_102037 = c[2]; 
(void)({ const Value t259616[] = {p_102035, Value(4.42), Value(0.1)}; call(G.eye3_5238, undefined, t259616, uint32_t(3)); });
for (Walk t259617(listed({Value(4.32), Value(4.54)})); t259617.next();) { Value a2_102038 = t259617.now();
(void)({ const Value t259618[] = {p_102035, a2_102038, Value(0.1), Value(1.0)}; call(G.hole3_5247, undefined, t259618, uint32_t(4)); });
}
(void)({ const Value t259619 = q3_102037; ({ const Value t259620[] = {p_102035, t_102036, TX(2436), Value(5.05), made(SHAPE(1025), {Value((-1.0)), TX(780), Value(1.0)})}; invoke(t259619, NM(1927), SITE(169831), t259620, uint32_t(5)); }); });
(void)({ const Value t259621 = q3_102037; ({ const Value t259622[] = {p_102035, t_102036, TX(2786), Value(2.35), made(SHAPE(1564), {TX(665), TX(614)})}; invoke(t259621, NM(1927), SITE(169832), t259622, uint32_t(5)); }); });
(void)({ const Value t259623 = q3_102037; ({ const Value t259624[] = {p_102035, t_102036, TX(14326), Value(1.35), made(SHAPE(1564), {TX(916), TX(684)})}; invoke(t259623, NM(1927), SITE(169833), t259624, uint32_t(5)); }); });
(void)({ const Value t259625 = q3_102037; ({ const Value t259626[] = {p_102035, t_102036, TX(2675), Value(3.6), made(SHAPE(2712), {Value((-1.0)), TX(780)})}; invoke(t259625, NM(1927), SITE(169834), t259626, uint32_t(5)); }); });
(void)({ const Value t259627 = q3_102037; ({ const Value t259628[] = {p_102035, t_102036, TX(2863), Value(5.95), made(SHAPE(2713), {Value((-1.0)), TX(6486), TX(6486), Value(8.0)})}; invoke(t259627, NM(1927), SITE(169835), t259628, uint32_t(5)); }); });
(void)({ const Value t259629[] = {p_102035, t_102036, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5246, undefined, t259629, uint32_t(5)); });
return undefined;
}
// function 165522
Value w19808(const Call& c) { Globals& G = *now_; (void)c;     Value p_102529 = c[0]; Value w_102530 = c[1]; Value h4_102531 = c[2]; Value q3_102532 = c[3]; 
(void)({ const Value t260837[] = {p_102529, w_102530, h4_102531, TX(17621)}; call(G.boards10_5278, undefined, t260837, uint32_t(4)); });
(void)({ const Value t260838 = p_102529; ({ const Value t260839[] = {Value(0.42), Value((num(h4_102531) / 2.0)), Value(function(w19809, "", 1, {q3_102532}, 2)), Value((-0.05))}; invoke(t260838, NM(410), SITE(170402), t260839, uint32_t(4)); }); });
return undefined;
}
// function 165614
Value w19821(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102581 = c[0]; 
return ({ const Value t260993 = p2_102581; ({ const Value t260994[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1644), G.INK22_5224, Value(0.002)}; invoke(t260993, NM(599), SITE(170477), t260994, uint32_t(7)); }); });
}
// function 165651
Value w19829(const Call& c) { Globals& G = *now_; (void)c;     Value p_102598 = c[0]; Value w_102599 = c[1]; Value h4_102600 = c[2]; 
(void)({ const Value t261032[] = {p_102598, w_102599, h4_102600, made(SHAPE(2608), {Value(0.4)})}; call(G.FAR12_5274, undefined, t261032, uint32_t(4)); });
for (Walk t261033(listed({listed({TX(2786), Value(0.1), made(SHAPE(547), {TX(932)})}), listed({TX(3201), Value(0.3), made(SHAPE(1751), {TX(17647), TX(17648), TX(17649)})}), listed({TX(2787), Value(0.5), made(SHAPE(547), {TX(932)})}), listed({TX(14418), Value(0.7), made(SHAPE(143), {Value(0.86)})}), listed({TX(3201), Value(0.87), made(SHAPE(2753), {TX(17650), TX(17651), TX(16276), Value(1.0), Value(0.7)})}), listed({TX(14162), Value(1.05), made(SHAPE(547), {TX(4542)})}), listed({TX(3201), Value(1.23), made(SHAPE(392), {TX(17652), TX(17653), TX(17654), TX(17110)})}), listed({TX(14326), Value(1.41), Value(object())}), listed({TX(2876), Value(1.6), made(SHAPE(547), {TX(932)})}), listed({TX(3201), Value(1.8), made(SHAPE(2754), {TX(17655), TX(17656), Value(1.0), TX(16935)})}), listed({TX(3201), Value(2.0), made(SHAPE(1751), {TX(17657), TX(17658), TX(4329)})})})); t261033.next();) { const Value t261034 = listOf(t261033.now()); Value who4_102601 = element(t261034, 0.0); Value a2_102602 = element(t261034, 1.0); Value o_102603 = element(t261034, 2.0);
(void)({ const Value t261035 = p_102598; ({ const Value t261036[] = {a2_102602, Value((num(h4_102600) * 0.225)), Value(function(w19830, "", 1, {who4_102601, a2_102602, o_102603}, 2)), Value(0.0), Value(0.235)}; invoke(t261035, NM(410), SITE(170489), t261036, uint32_t(5)); }); });
}
(void)({ const Value t261037 = p_102598; ({ const Value t261038[] = {Value((-0.1)), Value((num(h4_102600) * 0.2)), add(w_102599, Value(0.2)), Value((num(h4_102600) * 0.4)), TX(17659), Value(0.0)}; invoke(t261037, NM(108), SITE(170490), t261038, uint32_t(6)); }); });
(void)({ const Value t261039 = p_102598; ({ const Value t261040[] = {Value((-0.1)), Value((num(h4_102600) * 0.2)), add(w_102599, Value(0.2)), Value((num(h4_102600) * 0.12)), TX(16939), Value(0.0)}; invoke(t261039, NM(108), SITE(170491), t261040, uint32_t(6)); }); });
return undefined;
}
// sweet 165665
Value w19832(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102612 = c[0]; 
return ({ const Value t261061[] = {Value(0.8), Value(0.0), Value(function(w19833, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4259), Value((-4.0)), Value(0.5)})}), Value(function(w19834, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261061, uint32_t(4)); });
}
// function 165680
Value w19837(const Call& c) { Globals& G = *now_; (void)c;     Value p_102625 = c[0]; Value w_102626 = c[1]; Value h4_102627 = c[2]; 
(void)({ const Value t261079[] = {p_102625, w_102626, h4_102627, TX(4578), TX(17665)}; call(G.night10_5191, undefined, t261079, uint32_t(5)); });
(void)({ const Value t261080 = p_102625; ({ const Value t261081[] = {Value((-0.1)), Value((-0.1)), add(w_102626, Value(0.2)), Value((num(h4_102627) * 0.3)), TX(17445), Value(0.0)}; invoke(t261080, NM(108), SITE(170503), t261081, uint32_t(6)); }); });
return undefined;
}
// function 165761
Value w19854(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102675 = c[0]; 
return ({ const Value t261193[] = {p2_102675, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2680), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5244, undefined, t261193, uint32_t(5)); });
}
// function 166465
Value w19969(const Call& c) { (void)c;   const Value f3_102903 = c.fn->held_()[0];  Value k_102906 = c[0]; 
return Value((equal(element(get(get(f3_102903, NM(768), SITE(171579)), NM(200), SITE(171580)), k_102906), Value(true)) || less(element(get(get(f3_102903, NM(768), SITE(171581)), NM(200), SITE(171582)), k_102906), Value(0.08), 1)));
}
// function 166725
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     const Value t262672 = listOf(c[0]); Value to_103037 = element(t262672, 0.0); Value a2_103038 = element(t262672, 1.0); Value b_103039 = element(t262672, 2.0); 
return glue({TX(17842), to_103037, TX(17843), ({ const Value t262673[] = {b_103039}; call(G.h3_5297, undefined, t262673, uint32_t(1)); }), TX(15849), ({ const Value t262674[] = {a2_103038}; call(G.h3_5297, undefined, t262674, uint32_t(1)); }), TX(4687)});
}
// event 166730
Value w20032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103040 = c[0]; 
Value s2_103041 = get(self, NM(64), SITE(172145)); Value cars6_103042 = get(v_103040, NM(1906), SITE(172146)); Value out9_103043 = listed({({ const Value t262675 = self; invoke(t262675, NM(2024), SITE(172147), nullptr, uint32_t(0)); }), glue({TX(17834), ({ const Value t262676[] = {get(v_103040, NM(60), SITE(172148))}; call(G.h3_5297, undefined, t262676, uint32_t(1)); }), TX(4684)})}); Value can5_103044 = ({ const Value t262679 = ({ const Value t262677 = cars6_103042; ({ const Value t262678[] = {Value(function(w20033, "", 1, {}, 2))}; invoke(t262677, NM(452), SITE(172149), t262678, uint32_t(1)); }); }); ({ const Value t262680[] = {Value(function(w20034, "", 1, {}, 2))}; invoke(t262679, NM(8), SITE(172150), t262680, uint32_t(1)); }); });
Box* main_103045 = box(null);
for (Walk t262681(cars6_103042); t262681.next();) { Value g_103048 = t262681.now();
{
Value enter2_103049 = ({ const Value t262682 = get(g_103048, NM(1902), SITE(172151)); ({ const Value t262683[] = {Value(function(w20035, "", 1, {}, 2))}; invoke(t262682, NM(332), SITE(172152), t262683, uint32_t(1)); }); }); Value rest5_103050 = ({ const Value t262684 = get(g_103048, NM(1902), SITE(172153)); ({ const Value t262685[] = {Value(function(w20036, "", 1, {enter2_103049}, 2))}; invoke(t262684, NM(4), SITE(172154), t262685, uint32_t(1)); }); });
if (truthy(({ const Value t262687 = ({ const Value t262686 = enter2_103049; !truthy(t262686) ? t262686 : Value(!truthy(main_103045->v)); }); !truthy(t262687) ? t262687 : Value(!truthy(get(enter2_103049, NM(835), SITE(172155)))); }))) {
{
(void)(main_103045->v = enter2_103049);
}
}
if (truthy(({ const bool t262693 = (!truthy(can5_103044) && !truthy(main_103045->v)); !t262693 ? Value(t262693) : ({ const Value t262688 = regex(TX(3514), ""); ({ const Value t262689[] = {({ Value t262691; t262691 = ({ const Value t262692 = enter2_103049; if (t262692.none()) goto L262690; get(t262692, NM(835), SITE(172156)); }); L262690: t262691; })}; invoke(t262688, NM(196), SITE(172157), t262689, uint32_t(1)); }); }); }))) {
(void)(main_103045->v = ({ const Value t262696 = ({ const Value t262694 = get(g_103048, NM(1902), SITE(172158)); ({ const Value t262695[] = {Value(function(w20037, "", 1, {}, 2))}; invoke(t262694, NM(332), SITE(172159), t262695, uint32_t(1)); }); }); truthy(t262696) ? t262696 : null; }));
}
(void)({ const Value t262697 = out9_103043; ({ const Value t262698[] = {glue({TX(17806), (!looseEqual(get(g_103048, NM(92), SITE(172160)), null) ? glue({TX(17844), ({ const Value t262699[] = {g_103048}; call(G.pic_5290, undefined, t262699, uint32_t(1)); }), TX(4638)}) : TX(26)), (truthy(get(g_103048, NM(1888), SITE(172162))) ? glue({TX(17845), ({ const Value t262700[] = {get(g_103048, NM(1888), SITE(172161))}; call(G.h3_5297, undefined, t262700, uint32_t(1)); }), TX(17795)}) : TX(26)), (truthy(get(g_103048, NM(60), SITE(172164))) ? glue({TX(15840), ({ const Value t262701[] = {get(g_103048, NM(60), SITE(172163))}; call(G.h3_5297, undefined, t262701, uint32_t(1)); }), TX(4684)}) : TX(26)), (truthy(({ const Value t262704 = enter2_103049; !truthy(t262704) ? t262704 : Value(!equal(enter2_103049, main_103045->v)); })) ? ({ const Value t262702 = self; ({ const Value t262703[] = {enter2_103049}; invoke(t262702, NM(1364), SITE(172165), t262703, uint32_t(1)); }); }) : TX(26)), ({ const Value t262709 = ({ const Value t262707 = ({ const Value t262705 = rest5_103050; ({ const Value t262706[] = {Value(function(w20038, "", 1, {Value(reinterpret_cast<uint64_t>(main_103045), 0)}, 2))}; invoke(t262705, NM(4), SITE(172166), t262706, uint32_t(1)); }); }); ({ const Value t262708[] = {Value(function(w20039, "", 1, {self}, 2))}; invoke(t262707, NM(41), SITE(172167), t262708, uint32_t(1)); }); }); ({ const Value t262710[] = {TX(26)}; invoke(t262709, NM(42), SITE(172168), t262710, uint32_t(1)); }); }), TX(4638)})}; invoke(t262697, NM(5), SITE(172169), t262698, uint32_t(1)); }); });
}
}
return made(SHAPE(2785), {get(v_103040, NM(1888), SITE(172170)), get(v_103040, NM(1496), SITE(172171)), listed({TX(2793)}), ({ const Value t262711 = out9_103043; ({ const Value t262712[] = {TX(26)}; invoke(t262711, NM(42), SITE(172172), t262712, uint32_t(1)); }); }), (truthy(main_103045->v) ? ({ const Value t262713 = self; ({ const Value t262714[] = {main_103045->v, get(main_103045->v, NM(456), SITE(172173))}; invoke(t262713, NM(1912), SITE(172174), t262714, uint32_t(2)); }); }) : glue({TX(17846)}))});
}
// function 166793
Value w20063(const Call& c) { Globals& G = *now_; (void)c;   const Value keys3_103107 = c.fn->held_()[0];  Value x_103112 = c[0]; 
return glue({TX(17895), ({ const Value t262894[] = {element(keys3_103107, x_103112)}; call(G.h3_5297, undefined, t262894, uint32_t(1)); }), TX(17896)});
}
// function 166820
Value w20075(const Call& c) { Globals& G = *now_; (void)c;     Value x_103147 = c[0]; 
return glue({TX(17834), ({ const Value t262965[] = {x_103147}; call(G.h3_5297, undefined, t262965, uint32_t(1)); }), TX(4684)});
}
// paced 167241
Value w20148(const Call& c) { (void)c;     Value g_103249 = c[0]; Value k_103250 = c[1]; 
return (equal(k_103250, Value(1.0)) ? g_103249 : ({ const Value t263368 = global(NM(136), SITE(172854)); ({ const Value t263369[] = {made(SHAPE(10), {Value((std::floor(((num(lengthOf(g_103249, SITE(172855))) - 1.0) / num(k_103250))) + 1.0))}), Value(function(w20149, "", 2, {g_103249, k_103250}, 2))}; invoke(t263368, NM(80), SITE(172856), t263369, uint32_t(2)); }); }));
}
// function 167987
Value w20241(const Call& c) { Globals& G = *now_; (void)c;   const Value e_103337 = c.fn->held_()[0];   
return ({ const Value t263936[] = {e_103337}; call(G.atLine_5442, undefined, t263936, uint32_t(1)); });
}
// function 168286
Value w20320(const Call& c) { (void)c;     const Value t264409 = listOf(c[0]); Value n3_103446 = element(t264409, 0.0); Value i_103447 = element(t264409, 1.0); 
return glue({TX(4644), n3_103446, TX(4647), ({ const Value t264416 = ({ const Value t264414 = ({ const Value t264412 = ({ const Value t264410 = listed({listed({TX(4756), i_103447, TX(1363)}), listed({TX(4757), i_103447, TX(4648)}), listed({TX(4754), add(i_103447, Value(1.0)), TX(1363)}), listed({TX(4755), add(i_103447, Value(1.0)), TX(4648)})}); ({ const Value t264411[] = {Value(function(w20321, "", 1, {}, 2))}; invoke(t264410, NM(41), SITE(173825), t264411, uint32_t(1)); }); }); ({ const Value t264413[] = {Value(function(w20322, "", 1, {}, 2))}; invoke(t264412, NM(4), SITE(173826), t264413, uint32_t(1)); }); }); ({ const Value t264415[] = {Value(function(w20323, "", 1, {}, 2))}; invoke(t264414, NM(41), SITE(173827), t264415, uint32_t(1)); }); }); ({ const Value t264417[] = {TX(2756)}; invoke(t264416, NM(42), SITE(173828), t264417, uint32_t(1)); }); }), TX(4650)});
}
// function 168476
Value w20372(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5505 = Value(0.0));
if (equal(G.sheet8_5466, TX(4270))) {
(void)f5854(G.sheet8_5466, Value(true));
}
return undefined;
}
// function 168640
Value w20386(const Call& c) { (void)c;     Value e_103521 = c[0]; 
if (truthy(get(get(get(e_103521, NM(3419), SITE(174173)), NM(2316), SITE(174174)), NM(900), SITE(174175)))) {
(void)f5861(get(get(get(e_103521, NM(3419), SITE(174176)), NM(2316), SITE(174177)), NM(900), SITE(174178)));
}
return undefined;
}
// function 168975
Value w20476(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265072[] = {G.againT_5528}; call(global(NM(1196), SITE(174364)), undefined, t265072, uint32_t(1)); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f65, "shadows.js:27 out9"},
{(const void*)w91, "leafwork.js:47 function"},
{(const void*)w176, "germanyview.js:122 function"},
{(const void*)w194, "germanydom.js:38 function"},
{(const void*)f245, "germanyland.js:85 gab"},
{(const void*)w282, "road.js:105 function"},
{(const void*)w306, "road.js:138 function"},
{(const void*)f352, "road.js:46 joint3"},
{(const void*)f371, "road.js:170 blend3"}, {(const void*)w371, "road.js:170 blend3"},
{(const void*)w404, "road.js:211 seek"},
{(const void*)f458, "roadcars.js:166 limb6"},
{(const void*)w526, "figure.js:195 cone"},
{(const void*)f652, "fauna.js:275 tint4"},
{(const void*)f762, "roadstop.js:29 at14"},
{(const void*)g1042, "stationlocal.js:166 function"}, {(const void*)w1042, "stationlocal.js:166 function"},
{(const void*)g1131, "stationwild.js:48 function"}, {(const void*)w1131, "stationwild.js:48 function"},
{(const void*)g1144, "stationwild.js:55 function"}, {(const void*)w1144, "stationwild.js:55 function"},
{(const void*)w1192, "stationwild.js:65 function"},
{(const void*)w1228, "stationrest.js:56 function"},
{(const void*)g1270, "stationrest.js:73 function"}, {(const void*)w1270, "stationrest.js:73 function"},
{(const void*)w1298, "stationmoonrest.js:32 function"},
{(const void*)g1341, "stationplays.js:62 walkies"}, {(const void*)w1341, "stationplays.js:62 walkies"},
{(const void*)w1369, "stationmoon.js:20 function"},
{(const void*)w1402, "stationmoon.js:33 function"},
{(const void*)w1414, "stationmoon.js:35 function"},
{(const void*)f1452, "africabeasts.js:93 leg3"},
{(const void*)f1459, "africabeasts.js:100 horn3"},
{(const void*)f1682, "clouds.js:195 put6"},
{(const void*)w1733, "shopwrecks.js:42 function"},
{(const void*)f1769, "roadcut.js:50 heap5"},
{(const void*)f1875, "roadpaint.js:96 crossings"},
{(const void*)f1982, "roadview.js:387 trees3"}, {(const void*)w1982, "roadview.js:387 trees3"},
{(const void*)w1997, "roadview.js:421 function"},
{(const void*)w2089, "roadview.js:599 function"},
{(const void*)f2149, "roadview.js:718 zOf2"},
{(const void*)w2365, "nevadaview.js:132 function"},
{(const void*)w2595, "stalls.js:36 tarp"},
{(const void*)w2598, "stalls.js:40 function"},
{(const void*)f2637, "asiaview.js:96 r"},
{(const void*)f2699, "asiaview.js:394 r"}, {(const void*)w2699, "asiaview.js:394 r"},
{(const void*)f2775, "africaplaces.js:70 mudhouse"},
{(const void*)f2868, "floridaplaces.js:54 blackwater"},
{(const void*)w2917, "grains.js:13 function"},
{(const void*)w2954, "moontown.js:142 kiosk"},
{(const void*)f2989, "mooncity.js:63 t"}, {(const void*)w2989, "mooncity.js:63 t"},
{(const void*)w3028, "mooncity.js:110 function"},
{(const void*)f3078, "mooncity.js:172 garden"},
{(const void*)f3113, "mooncity.js:199 P14"},
{(const void*)w3148, "mooncity.js:247 mixc"},
{(const void*)w3262, "dreamview.js:56 r"},
{(const void*)f3424, "japantokyo.js:189 rails2"},
{(const void*)w3445, "japantokyo.js:220 function"},
{(const void*)f3446, "japantokyo.js:223 wetlight"},
{(const void*)w3573, "mould.js:16 bezierCurveTo"},
{(const void*)f3634, "gallery.js:16 strip5"},
{(const void*)w3776, "mend.js:18 function"},
{(const void*)w3888, "form3.js:114 function"},
{(const void*)f3909, "form3.js:151 top2"},
{(const void*)f4130, "tokyo.js:43 r"},
{(const void*)f4165, "wetland.js:23 r"},
{(const void*)w4183, "skin.js:15 function"},
{(const void*)w4289, "solid.js:62 function"},
{(const void*)w4356, "solid.js:116 function"},
{(const void*)f4365, "solid.js:120 e"},
{(const void*)w4404, "traffic.js:51 function"},
{(const void*)f4410, "traffic.js:109 rlf"},
{(const void*)w4493, "moonview.js:39 function"},
{(const void*)w4719, "builder.js:69 ok"},
{(const void*)f4792, "career.js:182 prize"},
{(const void*)w4942, "career.js:801 function"},
{(const void*)w4955, "career.js:832 function"},
{(const void*)w5086, "shoprudy.js:49 function"},
{(const void*)w5179, "shopollie.js:69 function"},
{(const void*)w5220, "shopollie.js:144 function"},
{(const void*)w5283, "shophome.js:48 function"},
{(const void*)f5359, "shopshed.js:29 blanket"},
{(const void*)f5610, "shopacts.js:87 pipe4"}, {(const void*)w5610, "shopacts.js:87 pipe4"},
{(const void*)w5647, "shopacts.js:162 function"},
{(const void*)w5707, "shopdeal.js:100 function"},
{(const void*)w5759, "shopbig.js:54 function"},
{(const void*)w5796, "storyart.js:136 function"},
{(const void*)f5853, "main.js:288 look6"}, {(const void*)w5853, "main.js:288 look6"},
{(const void*)w5970, "roadshape.js:10 shape"},
{(const void*)w6195, "dials2.js:130 max"},
{(const void*)w6224, "dials2.js:205 back"},
{(const void*)w6236, "dials2.js:237 max"},
{(const void*)w6274, "dials2.js:333 function"},
{(const void*)w6295, "dials2.js:379 function"},
{(const void*)w6361, "dials.js:73 wood"},
{(const void*)w6530, "dials.js:391 pos"},
{(const void*)w6556, "dials.js:429 setCar"},
{(const void*)w6615, "leafwork.js:14 span2"},
{(const void*)w6737, "germanchurches.js:6 tri"},
{(const void*)w6768, "germanydom.js:6 function"},
{(const void*)w6799, "germanydom.js:58 squares"},
{(const void*)w6868, "alpsview.js:76 sawmill"},
{(const void*)w6906, "alpsview.js:140 alphorn"},
{(const void*)w7056, "germanyland.js:51 wood"},
{(const void*)w7188, "germanylittles.js:107 lanterns"},
{(const void*)w7274, "roadhorn.js:16 rnd"},
{(const void*)w7471, "roadhand.js:89 jump"},
{(const void*)w7478, "traffic.js:15 constructor"},
{(const void*)w7496, "traffic.js:41 fits"},
{(const void*)w7586, "figure.js:69 cheer"},
{(const void*)w7604, "figure.js:87 fill"},
{(const void*)w7610, "figure.js:93 binoc"},
{(const void*)w7775, "roadyard.js:48 into"},
{(const void*)w7826, "stationroom.js:54 function"},
{(const void*)w7861, "roadstop.js:126 function"},
{(const void*)w8019, "stationplays.js:101 function"},
{(const void*)w8385, "paint.js:69 function"},
{(const void*)w8401, "paint.js:83 draw"},
{(const void*)w8485, "shopwrecks.js:1 starSide"},
{(const void*)w8573, "roadage.js:69 lane"},
{(const void*)w8607, "roadage.js:109 function"},
{(const void*)w8729, "clouds.js:129 get"},
{(const void*)w8883, "weatherview.js:75 road"},
{(const void*)w8895, "weatherview.js:83 function"},
{(const void*)w8987, "shopthings.js:104 mug"},
{(const void*)w9003, "shopthings.js:118 function"},
{(const void*)w9022, "shopthings.js:134 function"},
{(const void*)w9283, "alpssights.js:59 oldfort"},
{(const void*)w9427, "alpsregions.js:16 species"},
{(const void*)w9455, "alpslittles.js:23 boccia"},
{(const void*)w9461, "alpslittles.js:34 vintage"},
{(const void*)w9499, "alps.js:9 shape6"},
{(const void*)w9572, "nevadaview.js:63 add"},
{(const void*)w9583, "nevadaview.js:163 function"},
{(const void*)w9589, "nevadaview.js:183 headframe"},
{(const void*)f9628, "nevadaview.js:254 thick"},
{(const void*)w9671, "nevadaview.js:297 function"},
{(const void*)w9742, "nevadaland.js:121 function"},
{(const void*)w9757, "nevadaland.js:151 atSign"},
{(const void*)w9794, "nevadacanyon.js:28 BANK4"},
{(const void*)f9870, "nevadasights.js:68 y"},
{(const void*)w9918, "nevadasights.js:128 function"},
{(const void*)w10015, "nevadalittles.js:80 limo"},
{(const void*)f10206, "africaplants.js:16 h4"},
{(const void*)w10230, "africaplants.js:32 thorn"},
{(const void*)w10303, "africalittles.js:43 guineas"},
{(const void*)w10337, "africalittles.js:67 donkeycart"},
{(const void*)w10698, "asiaview.js:321 pupils"},
{(const void*)w10704, "asiaview.js:332 ducks"},
{(const void*)w10752, "asiaplaces.js:18 oilpalm"},
{(const void*)w10796, "asiaplaces.js:187 function"},
{(const void*)w10871, "africaplaces.js:24 function"},
{(const void*)w10991, "africa.js:14 function"},
{(const void*)w11050, "asiabazaar.js:9 buyers2"},
{(const void*)w11055, "asiabazaar.js:14 soup"},
{(const void*)w11067, "asiabazaar.js:23 function"},
{(const void*)w11071, "asiabazaar.js:26 clothes"},
{(const void*)w11103, "asiabazaar.js:63 P03"},
{(const void*)w11132, "asia.js:18 function"},
{(const void*)w11347, "floridaview.js:294 pondfountain"},
{(const void*)w11367, "floridaplaces.js:11 quay2"},
{(const void*)w11412, "floridaplaces.js:161 function"},
{(const void*)w11428, "floridaplaces.js:181 dunewalk"},
{(const void*)w11537, "floridaplaces.js:292 raccoons"},
{(const void*)w11543, "floridacity.js:5 city"},
{(const void*)w11606, "florida.js:65 function"},
{(const void*)w11673, "moonplace.js:31 airAt"},
{(const void*)w11678, "moonplace.js:42 feels"},
{(const void*)f11718, "moonstamp.js:64 r"},
{(const void*)w11723, "moonstamp.js:70 low"},
{(const void*)f11734, "moonstamp.js:82 r"},
{(const void*)w11762, "moontown.js:45 campus"},
{(const void*)w11822, "moontown.js:114 icecream"},
{(const void*)w11830, "moontown.js:134 function"},
{(const void*)w11838, "mooncity.js:11 tubesAt"},
{(const void*)w11941, "moonlockview.js:62 nextAir"},
{(const void*)w11966, "moonsights.js:8 farcity"},
{(const void*)w11992, "moonstation.js:5 bright"},
{(const void*)w11996, "moonstation.js:16 vine"},
{(const void*)w12046, "dreamview.js:97 blinker"},
{(const void*)w12071, "dreamview.js:124 rocketgarden"},
{(const void*)w12123, "japankit.js:15 higan"},
{(const void*)w12177, "japankit.js:97 take"},
{(const void*)w12191, "japankit.js:116 grow2"},
{(const void*)f12221, "japantokyo.js:32 r"},
{(const void*)w12326, "japanplaces.js:59 seatorii"},
{(const void*)w12395, "japanlittles.js:40 rail"},
{(const void*)w12556, "japan.js:39 species"},
{(const void*)w12597, "stamps.js:15 function"},
{(const void*)w12698, "portal.js:28 styleOf"},
{(const void*)w12805, "sites.js:142 drums"},
{(const void*)w12813, "sites.js:146 bricks"},
{(const void*)w12828, "sites.js:171 build"},
{(const void*)w12837, "sites.js:200 up"},
{(const void*)w12915, "close.js:17 function"},
{(const void*)w12994, "moon.js:67 function"},
{(const void*)w13033, "moon.js:100 function"},
{(const void*)w13084, "moon.js:138 height"},
{(const void*)w13114, "moon.js:146 function"},
{(const void*)w13170, "moon.js:182 function"},
{(const void*)w13213, "form3.js:8 span5"},
{(const void*)w13379, "scene.js:51 f0"},
{(const void*)f13470, "scene.js:116 U2"},
{(const void*)w13671, "skin.js:6 soft8"},
{(const void*)w13751, "traffic.js:141 lid"},
{(const void*)w13778, "traffic.js:208 discs"},
{(const void*)w13826, "traffic.js:279 function"},
{(const void*)w13865, "traffic.js:345 trailer"},
{(const void*)w13868, "traffic.js:351 deck3"},
{(const void*)w13902, "traffic.js:419 lid"},
{(const void*)w13948, "traffic.js:492 over"},
{(const void*)w14023, "traffic.js:626 moonrig"},
{(const void*)w14068, "traffic.js:673 first"},
{(const void*)w14075, "traffic.js:675 nose"},
{(const void*)w14112, "eight.js:276 function"},
{(const void*)w14141, "eight.js:585 rear"},
{(const void*)w14226, "young.js:439 rear"},
{(const void*)w14352, "icons.js:19 glassRound"},
{(const void*)w14440, "cars3.js:167 rear"},
{(const void*)f14453, "cars3.js:291 strip5"},
{(const void*)w14493, "cars2.js:190 function"},
{(const void*)w14497, "cars2.js:228 front"},
{(const void*)w14558, "hoods.js:34 draw"},
{(const void*)w14560, "hoods.js:37 draw"},
{(const void*)w14567, "hoods.js:48 draw"},
{(const void*)w14796, "moonview.js:88 rooms"},
{(const void*)w14859, "fall.js:5 function"},
{(const void*)f14871, "fall.js:36 h4"},
{(const void*)w14905, "view.js:26 settle"},
{(const void*)w14907, "view.js:29 sure"},
{(const void*)w14918, "view.js:56 function"},
{(const void*)f14961, "view.js:128 front6"},
{(const void*)w15001, "clocks.js:62 on"},
{(const void*)f15088, "room.js:12 D9"},
{(const void*)f15181, "eight.js:94 tube7"},
{(const void*)w15249, "cab.js:45 dial"},
{(const void*)w15364, "scene.js:273 setCar"},
{(const void*)w15390, "scene.js:376 function"},
{(const void*)w15418, "scene.js:497 camera"},
{(const void*)f15425, "scene.js:531 face4"},
{(const void*)w15511, "crash.js:122 rider"},
{(const void*)w15512, "crash.js:122 function"},
{(const void*)w15525, "ride.js:17 lost"},
{(const void*)w15544, "ride.js:51 right"},
{(const void*)w15593, "order.js:4 function"},
{(const void*)w15718, "crowd.js:100 greet"},
{(const void*)w15736, "crowd.js:174 watch"},
{(const void*)w15821, "surroundlife.js:21 function"},
{(const void*)w15866, "surroundlife.js:68 function"},
{(const void*)w15956, "surroundlife.js:163 function"},
{(const void*)w15979, "surroundlife.js:187 function"},
{(const void*)w16024, "surroundlife.js:211 function"},
{(const void*)w16071, "surround.js:73 function"},
{(const void*)w16088, "surround.js:91 function"},
{(const void*)w16158, "surround.js:162 function"},
{(const void*)w16297, "station.js:112 C5"},
{(const void*)w16466, "announcer.js:94 function"},
{(const void*)w16492, "stage.js:27 rolls"},
{(const void*)w16584, "venue.js:52 at"},
{(const void*)w16665, "venue.js:161 function"},
{(const void*)f16791, "tour.js:183 filling"},
{(const void*)f16793, "tour.js:194 wide_"},
{(const void*)w16797, "tour.js:195 function"},
{(const void*)w16947, "story.js:161 act"},
{(const void*)w16959, "story.js:188 ask"},
{(const void*)w16985, "story.js:239 only"},
{(const void*)w17222, "career.js:232 ready6"},
{(const void*)w17230, "career.js:260 person5"},
{(const void*)w17388, "career.js:527 buy"},
{(const void*)w17448, "career.js:591 rent"},
{(const void*)w17565, "career.js:938 function"},
{(const void*)w17588, "career.js:946 function"},
{(const void*)w17619, "career.js:960 function"},
{(const void*)w17667, "career.js:998 scene"},
{(const void*)w17705, "careerrun.js:58 hit2"},
{(const void*)w17838, "shopmarta.js:41 function"},
{(const void*)w17846, "shopmarta.js:50 function"},
{(const void*)w17870, "shopollie.js:1 HALF"},
{(const void*)w17905, "shopunder.js:9 heightFor"},
{(const void*)w17940, "shopollie.js:81 parked"},
{(const void*)w18034, "shopollie.js:181 function"},
{(const void*)w18106, "shopdrive.js:4 rng4"},
{(const void*)w18125, "shopdrive.js:60 function"},
{(const void*)w18221, "shophome.js:98 function"},
{(const void*)w18223, "shophome.js:100 function"},
{(const void*)w18342, "shopshed.js:83 function"},
{(const void*)w18393, "shopshed.js:158 standing3"},
{(const void*)w18397, "shopshed.js:161 function"},
{(const void*)w18455, "shoplife.js:16 long"},
{(const void*)w18459, "shoplife.js:20 view"},
{(const void*)w18516, "shoplife.js:36 function"},
{(const void*)w18539, "shoplife.js:43 function"},
{(const void*)w18591, "shopvoice.js:29 tone2"},
{(const void*)w18793, "shopview.js:34 function"},
{(const void*)w18799, "shopview.js:40 play"},
{(const void*)w18815, "shopdeal.js:16 function"},
{(const void*)w18928, "firstplaces.js:7 function"},
{(const void*)f18999, "firstplaces.js:122 tone3"},
{(const void*)w19004, "firstplaces.js:126 function"},
{(const void*)w19127, "firstevening.js:179 function"},
{(const void*)w19131, "firstevening.js:184 sheet9"},
{(const void*)w19229, "lastweek.js:62 outside"},
{(const void*)w19287, "weekcard.js:70 over"},
{(const void*)w19453, "weekcard.js:184 function"},
{(const void*)w19475, "weekcard.js:207 function"},
{(const void*)w19533, "storyart.js:61 over"},
{(const void*)w19559, "storyart.js:86 page"},
{(const void*)w19561, "storyart.js:86 function"},
{(const void*)w19636, "storyart.js:120 tint"},
{(const void*)w19647, "storyart.js:123 live"},
{(const void*)w19808, "storyart.js:195 function"},
{(const void*)w19821, "storyart.js:198 function"},
{(const void*)w19829, "storyart.js:202 function"},
{(const void*)w19832, "storyart.js:203 sweet"},
{(const void*)w19837, "storyart.js:205 function"},
{(const void*)w19854, "storyart.js:212 function"},
{(const void*)w19969, "careerview.js:106 function"},
{(const void*)w20031, "careerview.js:182 function"},
{(const void*)w20032, "careerview.js:187 event"},
{(const void*)w20063, "careerview.js:213 function"},
{(const void*)w20075, "careerview.js:233 function"},
{(const void*)w20148, "main.js:109 paced"},
{(const void*)w20241, "main.js:257 function"},
{(const void*)w20320, "main.js:339 function"},
{(const void*)w20372, "main.js:377 function"},
{(const void*)w20386, "main.js:397 function"},
{(const void*)w20476, "main.js:449 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
