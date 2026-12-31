#include "game.hpp"
// col 11095
Value f142(Value q2_8514, Value mat5_8503) { 
return (equal(Value(kindOf(q2_8514)), TX(112)) ? q2_8514 : ({ const Value t1331[] = {q2_8514}; call(mat5_8503, undefined, t1331, uint32_t(1)); }));
}
Value w142(const Call& c) { (void)c; const Value mat5_8503 = c.fn->held_()[0]; return Value(f142(c[0], mat5_8503)); }
// function 11458
Value w174(const Call& c) { (void)c;   const Value o_8779 = c.fn->held_()[0];  Value R4_8799 = c[0]; 
return Value((truthy(({ const Value t1913 = o_8779; ({ const Value t1914[] = {R4_8799}; invoke(t1913, NM(58), SITE(1244), t1914, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// chemist 14446
Value f246(Value K_9414, Value P15_9415) { Globals& G = *now_; 
const Value t3070 = K_9414; needObject(t3070); Value L3_9416 = get(t3070, NM(191), SITE(2013)); Value stone3_9417 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_9418 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t3071 = P15_9415; ({ const Value t3072[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t3071, NM(112), SITE(2014), t3072, uint32_t(5)); }); });
(void)({ const Value t3073 = P15_9415; ({ const Value t3074[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_9417, Value(false)}; invoke(t3073, NM(112), SITE(2015), t3074, uint32_t(6)); }); });
(void)({ const Value t3075 = P15_9415; ({ const Value t3076[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_9418, Value(false)}; invoke(t3075, NM(112), SITE(2016), t3076, uint32_t(6)); }); });
(void)({ const Value t3077 = P15_9415; ({ const Value t3078[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t3077, NM(112), SITE(2017), t3078, uint32_t(5)); }); });
(void)({ const Value t3079 = P15_9415; ({ const Value t3080[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t3079, NM(274), SITE(2018), t3080, uint32_t(2)); }); });
for (Walk t3081(listed({Value((-3.1)), Value(3.1)})); t3081.next();) { Value x_9421 = t3081.now();
{
(void)({ const Value t3082 = P15_9415; ({ const Value t3083[] = {Value((num(x_9421) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_9418, Value(false)}; invoke(t3082, NM(112), SITE(2019), t3083, uint32_t(6)); }); });
(void)({ const Value t3084 = P15_9415; ({ const Value t3085[] = {Value((num(x_9421) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f247(0.4, K_9414, L3_9416)}; invoke(t3084, NM(112), SITE(2020), t3085, uint32_t(5)); }); });
(void)({ const Value t3086 = P15_9415; ({ const Value t3087[] = {Value((num(x_9421) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_9418, Value(false)}; invoke(t3086, NM(112), SITE(2021), t3087, uint32_t(6)); }); });
(void)({ const Value t3088 = P15_9415; ({ const Value t3089[] = {Value((num(x_9421) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_9418, Value(false)}; invoke(t3088, NM(112), SITE(2022), t3089, uint32_t(6)); }); });
(void)({ const Value t3090 = P15_9415; ({ const Value t3091[] = {Value((num(x_9421) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_9418, Value(false)}; invoke(t3090, NM(112), SITE(2023), t3091, uint32_t(6)); }); });
}
}
(void)({ const Value t3092 = P15_9415; ({ const Value t3093[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_9418, Value(false)}; invoke(t3092, NM(112), SITE(2024), t3093, uint32_t(6)); }); });
(void)({ const Value t3094 = P15_9415; ({ const Value t3095[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t3094, NM(112), SITE(2025), t3095, uint32_t(5)); }); });
(void)({ const Value t3096 = P15_9415; ({ const Value t3097[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_9418, Value(false)}; invoke(t3096, NM(112), SITE(2026), t3097, uint32_t(6)); }); });
for (Walk t3098(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t3098.next();) { Value x_9422 = t3098.now();
{
(void)({ const Value t3099 = P15_9415; ({ const Value t3100[] = {Value((num(x_9422) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_9418, Value(false)}; invoke(t3099, NM(112), SITE(2027), t3100, uint32_t(6)); }); });
(void)({ const Value t3101 = P15_9415; ({ const Value t3102[] = {Value((num(x_9422) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f247((0.35 + (0.04 * num(x_9422))), K_9414, L3_9416)}; invoke(t3101, NM(112), SITE(2028), t3102, uint32_t(5)); }); });
}
}
(void)({ const Value t3103 = P15_9415; ({ const Value t3104[] = {TX(150), Value(0.0), Value(5.72), Value(0.82), ({ const Value t3105 = K_9414; ({ const Value t3106[] = {({ const Value t3107 = K_9414; ({ const Value t3108[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L3_9416, NM(223), SITE(2029))}; invoke(t3107, NM(263), SITE(2030), t3108, uint32_t(3)); }); })}; invoke(t3105, NM(262), SITE(2031), t3106, uint32_t(1)); }); })}; invoke(t3103, NM(39), SITE(2032), t3104, uint32_t(5)); }); });
(void)({ const Value t3109 = P15_9415; ({ const Value t3110[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t3109, NM(286), SITE(2033), t3110, uint32_t(6)); }); });
(void)({ const Value t3111 = P15_9415; ({ const Value t3112[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_9417}; invoke(t3111, NM(274), SITE(2034), t3112, uint32_t(2)); }); });
(void)({ const Value t3113 = P15_9415; ({ const Value t3114[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t3113, NM(112), SITE(2035), t3114, uint32_t(5)); }); });
(void)({ const Value t3115 = P15_9415; ({ const Value t3116[] = {({ Arr* t3117 = array(2); t3117->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t3117, ({ const Value t3118 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t3119[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3118, NM(16), SITE(2036), t3119, uint32_t(1)); }); })); Value{t3117}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_9415, NM(264), SITE(2037))))))}; invoke(t3115, NM(275), SITE(2038), t3116, uint32_t(3)); }); });
for (Walk t3120(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t3120.next();) { Value x_9425 = t3120.now();
{
(void)({ const Value t3121 = P15_9415; ({ const Value t3122[] = {x_9425, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t3121, NM(261), SITE(2039), t3122, uint32_t(5)); }); });
(void)({ const Value t3123 = P15_9415; ({ const Value t3124[] = {add(x_9425, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t3123, NM(261), SITE(2040), t3124, uint32_t(5)); }); });
}
}
(void)({ const Value t3125 = P15_9415; ({ const Value t3126[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t3125, NM(112), SITE(2041), t3126, uint32_t(6)); }); });
(void)({ const Value t3127 = P15_9415; ({ const Value t3128[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_671}; invoke(t3127, NM(112), SITE(2042), t3128, uint32_t(5)); }); });
(void)({ const Value t3129 = P15_9415; ({ const Value t3130[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t3129, NM(112), SITE(2043), t3130, uint32_t(5)); }); });
(void)({ const Value t3131 = P15_9415; ({ const Value t3132[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t3131, NM(112), SITE(2044), t3132, uint32_t(6)); }); });
(void)({ const Value t3133 = P15_9415; ({ const Value t3134[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t3133, NM(274), SITE(2045), t3134, uint32_t(2)); }); });
return undefined;
}
// form2 15379
Value f268(Value l_9600, Value q2_9601, Value c2_9542, Value at15_9594) { 
(void)({ const Value t3647 = c2_9542; invoke(t3647, NM(179), SITE(2360), nullptr, uint32_t(0)); });
for (Walk t3648(l_9600); t3648.next();) { Value p_9602 = t3648.now();
(void)({ const Value t3649 = c2_9542; ({ Arr* t3650 = array(1); spread(t3650, ({ Arr* t3651 = array(1); spread(t3651, p_9602); const Value t3651r = call(at15_9594, undefined, t3651->a, uint32_t(t3651->n)); keep(t3651); t3651r; })); const Value t3650r = invoke(t3649, NM(185), SITE(2361), t3650->a, uint32_t(t3650->n)); keep(t3650); t3650r; }); });
}
(void)({ const Value t3652 = c2_9542; invoke(t3652, NM(184), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t3653 = q2_9601; set(c2_9542, NM(27), t3653, SITE(2363)); t3653; });
(void)({ const Value t3654 = c2_9542; invoke(t3654, NM(181), SITE(2364), nullptr, uint32_t(0)); });
return undefined;
}
// long5 18183
Value f297(double a2_9833, double w2_9834, double H6_9835, double R4_9836, Value wall5_9837, Value roof5_9838, double hip_9839, Value walls2_9818, Value dim15_9812, Value css12_9805, Value mixc17_9806, Value K_9799, Value o_9803, Value L3_9807, Value c2_9804, Value X_9814, Value Yb_9815, Value x_9800, Value m3_9802, Value y_9801) { if (missing(hip_9839)) hip_9839 = 0.0; 
(void)({ const Value t4132 = walls2_9818; ({ const Value t4133[] = {listed({Value(a2_9833), Value(w2_9834), Value(H6_9835), Value(0.0)})}; invoke(t4132, NM(2), SITE(2648), t4133, uint32_t(1)); }); });
(void)({ Value t4134 = listed({listed({Value(a2_9833), Value(0.0)}), listed({Value(a2_9833), Value(H6_9835)}), listed({Value((a2_9833 + w2_9834)), Value(H6_9835)}), listed({Value((a2_9833 + w2_9834)), Value(0.0)})}); f296(t4134, f292(wall5_9837, css12_9805, mixc17_9806, K_9799, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
(void)({ Value t4135 = listed({listed({Value((a2_9833 - 0.5)), Value((H6_9835 - 0.2))}), listed({Value((a2_9833 + hip_9839)), Value((H6_9835 + R4_9836))}), listed({Value(((a2_9833 + w2_9834) - hip_9839)), Value((H6_9835 + R4_9836))}), listed({Value(((a2_9833 + w2_9834) + 0.5)), Value((H6_9835 - 0.2))})}); f296(t4135, f293(roof5_9838, K_9799, dim15_9812, css12_9805, mixc17_9806, o_9803, L3_9807), c2_9804, X_9814, Yb_9815, x_9800, m3_9802, y_9801); });
return undefined;
}
// function 20521
Value w338(const Call& c) { (void)c;     Value o_10237 = c[0]; 
return get(o_10237, NM(462), SITE(3208));
}
// sky 20975
Value w478(const Call& c) { (void)c;   const Value year_10037 = c.fn->held_()[0]; Box* day0_10036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_10035 = num(c.fn->held_()[2]);  Value t_10696 = c[0]; 
return f479(year_10037, day0_10036->v, t_10696, lat2_10035, MISSING, MISSING);
}
// officer 22575
Value f551(Value c2_11385, Value X_11386, Value win3_11387, double w_11388, Value line8_11389, Value tone3_11390, Value look7_11391, Value time_11392) { Globals& G = *now_; 
bool us_11393 = ((equal(look7_11391, TX(359)) || equal(look7_11391, TX(371))) || equal(look7_11391, TX(369))); Value vest_11394 = ((us_11393 || equal(look7_11391, TX(362))) ? TX(389) : (equal(look7_11391, TX(366)) ? TX(390) : TX(391))); double nod_11395 = (0.02 * std::sin((num(time_11392) * 1.3))); double top3_11396 = 1.46;
(void)({ const Value t7037 = line8_11389; set(c2_11385, NM(178), t7037, SITE(4721)); t7037; });
(void)({ const double t7038 = w_11388; set(c2_11385, NM(182), Value(t7038), SITE(4722)); t7038; });

(void)f552(listed({listed({add(X_11386, Value(0.12)), Value((-0.06))}), listed({add(X_11386, Value(0.1)), Value(0.42)}), listed({add(X_11386, Value(0.06)), Value(0.84)})}), 0.13, TX(392), c2_11385, line8_11389, w_11388, tone3_11390);
(void)f552(listed({listed({Value((num(X_11386) - 0.1)), Value((-0.06))}), listed({Value((num(X_11386) - 0.06)), Value(0.42)}), listed({X_11386, Value(0.84)})}), 0.13, TX(392), c2_11385, line8_11389, w_11388, tone3_11390);
(void)({ const Value t7039 = c2_11385; invoke(t7039, NM(179), SITE(4723), nullptr, uint32_t(0)); });
(void)({ const Value t7040 = c2_11385; ({ const Value t7041[] = {Value((num(X_11386) - 0.13)), Value(0.82)}; invoke(t7040, NM(186), SITE(4724), t7041, uint32_t(2)); }); });
(void)({ const Value t7042 = c2_11385; ({ const Value t7043[] = {add(X_11386, Value(0.16)), Value(0.82)}; invoke(t7042, NM(185), SITE(4725), t7043, uint32_t(2)); }); });
(void)({ const Value t7044 = c2_11385; ({ const Value t7045[] = {add(X_11386, Value(0.08)), Value(top3_11396)}; invoke(t7044, NM(185), SITE(4726), t7045, uint32_t(2)); }); });
(void)({ const Value t7046 = c2_11385; ({ const Value t7047[] = {Value((num(X_11386) - 0.16)), Value((top3_11396 - 0.02))}; invoke(t7046, NM(185), SITE(4727), t7047, uint32_t(2)); }); });
(void)({ const Value t7048 = c2_11385; invoke(t7048, NM(184), SITE(4728), nullptr, uint32_t(0)); });
(void)({ const Value t7050 = ({ const Value t7049[] = {vest_11394}; call(tone3_11390, undefined, t7049, uint32_t(1)); }); set(c2_11385, NM(27), t7050, SITE(4729)); t7050; });
(void)({ const Value t7051 = c2_11385; invoke(t7051, NM(181), SITE(4730), nullptr, uint32_t(0)); });
(void)({ const Value t7052 = line8_11389; set(c2_11385, NM(178), t7052, SITE(4731)); t7052; });
(void)({ const double t7053 = w_11388; set(c2_11385, NM(182), Value(t7053), SITE(4732)); t7053; });
(void)({ const Value t7054 = c2_11385; invoke(t7054, NM(183), SITE(4733), nullptr, uint32_t(0)); });
if (equal(vest_11394, TX(391))) {
{
(void)({ const Value t7056 = ({ const Value t7055[] = {TX(374)}; call(tone3_11390, undefined, t7055, uint32_t(1)); }); set(c2_11385, NM(27), t7056, SITE(4734)); t7056; });
(void)({ const Value t7057 = c2_11385; ({ const Value t7058[] = {Value((num(X_11386) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t7057, NM(46), SITE(4735), t7058, uint32_t(4)); }); });
}
}
(void)f552(listed({listed({Value((num(X_11386) - 0.04)), Value((top3_11396 - 0.09))}), listed({Value((num(X_11386) - 0.2)), Value(1.14)}), listed({Value((num(X_11386) - 0.4)), Value((1.18 + nod_11395))})}), 0.08, vest_11394, c2_11385, line8_11389, w_11388, tone3_11390);
(void)({ const Value t7060 = ({ const Value t7059[] = {TX(374)}; call(tone3_11390, undefined, t7059, uint32_t(1)); }); set(c2_11385, NM(27), t7060, SITE(4736)); t7060; });
(void)({ const Value t7061 = c2_11385; ({ const Value t7062[] = {Value((num(X_11386) - 0.5)), Value((1.17 + nod_11395)), Value(0.15), Value(0.1)}; invoke(t7061, NM(46), SITE(4737), t7062, uint32_t(4)); }); });
double hx7_11398 = (num(X_11386) - 0.12); double hy2_11399 = ((top3_11396 + 0.15) + nod_11395);
(void)({ const Value t7063 = c2_11385; invoke(t7063, NM(179), SITE(4738), nullptr, uint32_t(0)); });
(void)({ const Value t7064 = c2_11385; ({ const Value t7065[] = {Value(hx7_11398), Value(hy2_11399), Value(0.115), Value(0.0), Value(G.TAU13_902)}; invoke(t7064, NM(195), SITE(4739), t7065, uint32_t(5)); }); });
(void)({ const Value t7067 = ({ const Value t7066[] = {TX(393)}; call(tone3_11390, undefined, t7066, uint32_t(1)); }); set(c2_11385, NM(27), t7067, SITE(4740)); t7067; });
(void)({ const Value t7068 = c2_11385; invoke(t7068, NM(181), SITE(4741), nullptr, uint32_t(0)); });
(void)({ const double t7069 = (w_11388 * 0.8); set(c2_11385, NM(182), Value(t7069), SITE(4742)); t7069; });
(void)({ const Value t7070 = c2_11385; invoke(t7070, NM(183), SITE(4743), nullptr, uint32_t(0)); });
(void)({ const Value t7071 = c2_11385; invoke(t7071, NM(179), SITE(4744), nullptr, uint32_t(0)); });
if (us_11393) {
{
(void)({ const Value t7072 = c2_11385; ({ const Value t7073[] = {Value((hx7_11398 - 0.24)), Value((hy2_11399 + 0.05)), Value(0.46), Value(0.035)}; invoke(t7072, NM(244), SITE(4745), t7073, uint32_t(4)); }); });
(void)({ const Value t7074 = c2_11385; ({ const Value t7075[] = {Value((hx7_11398 + 0.1)), Value((hy2_11399 + 0.08))}; invoke(t7074, NM(186), SITE(4746), t7075, uint32_t(2)); }); });
(void)({ const Value t7076 = c2_11385; ({ const Value t7077[] = {Value((hx7_11398 + 0.07)), Value((hy2_11399 + 0.2))}; invoke(t7076, NM(185), SITE(4747), t7077, uint32_t(2)); }); });
(void)({ const Value t7078 = c2_11385; ({ const Value t7079[] = {Value((hx7_11398 - 0.1)), Value((hy2_11399 + 0.2))}; invoke(t7078, NM(185), SITE(4748), t7079, uint32_t(2)); }); });
(void)({ const Value t7080 = c2_11385; ({ const Value t7081[] = {Value((hx7_11398 - 0.12)), Value((hy2_11399 + 0.08))}; invoke(t7080, NM(185), SITE(4749), t7081, uint32_t(2)); }); });
(void)({ const Value t7082 = c2_11385; invoke(t7082, NM(184), SITE(4750), nullptr, uint32_t(0)); });
(void)({ const Value t7084 = ({ const Value t7083[] = {TX(394)}; call(tone3_11390, undefined, t7083, uint32_t(1)); }); set(c2_11385, NM(27), t7084, SITE(4751)); t7084; });
}
} else {
{
(void)({ const Value t7085 = c2_11385; ({ const Value t7086[] = {Value((hx7_11398 - 0.19)), Value((hy2_11399 + 0.04))}; invoke(t7085, NM(186), SITE(4752), t7086, uint32_t(2)); }); });
(void)({ const Value t7087 = c2_11385; ({ const Value t7088[] = {Value((hx7_11398 + 0.12)), Value((hy2_11399 + 0.05))}; invoke(t7087, NM(185), SITE(4753), t7088, uint32_t(2)); }); });
(void)({ const Value t7089 = c2_11385; ({ const Value t7090[] = {Value((hx7_11398 + 0.14)), Value((hy2_11399 + 0.15))}; invoke(t7089, NM(185), SITE(4754), t7090, uint32_t(2)); }); });
(void)({ const Value t7091 = c2_11385; ({ const Value t7092[] = {Value((hx7_11398 - 0.13)), Value((hy2_11399 + 0.17))}; invoke(t7091, NM(185), SITE(4755), t7092, uint32_t(2)); }); });
(void)({ const Value t7093 = c2_11385; invoke(t7093, NM(184), SITE(4756), nullptr, uint32_t(0)); });
(void)({ const Value t7095 = ({ const Value t7094[] = {(equal(look7_11391, TX(351)) ? TX(360) : TX(395))}; call(tone3_11390, undefined, t7094, uint32_t(1)); }); set(c2_11385, NM(27), t7095, SITE(4757)); t7095; });
}
}
(void)({ const Value t7096 = c2_11385; invoke(t7096, NM(181), SITE(4758), nullptr, uint32_t(0)); });
(void)({ const Value t7097 = c2_11385; invoke(t7097, NM(183), SITE(4759), nullptr, uint32_t(0)); });
(void)({ win3_11387; undefined; });
return undefined;
}
// foil 27712
Value w626(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value it_11925 = c.fn->held_()[4]; const Value S37_11920 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7]; const Value line8_11916 = c.fn->held_()[8];   
(void)({ const Value t8508[] = {listed({listed({Value((num(x_11923) - 0.06)), Value((num(y_11924) - 0.05))}), listed({add(x_11923, Value(0.1)), Value((num(y_11924) - 0.06))}), listed({add(x_11923, Value(0.09)), add(y_11924, Value(0.07))}), listed({Value((num(x_11923) - 0.05)), add(y_11924, Value(0.08))})}), ({ const Value t8509[] = {TX(439)}; call(tint4_11915, undefined, t8509, uint32_t(1)); })}; call(area5_11918, undefined, t8508, uint32_t(2)); });
(void)({ double t8510 = (num(x_11923) - 0.035); f618(Value(t8510), Value((num(y_11924) - 0.02)), 0.1, 0.055, it_11925, Value(false), area5_11918); });
(void)({ Value t8511 = add(x_11923, Value(0.03)); f621(t8511, add(y_11924, Value(0.07)), S37_11920, tint4_11915, c2_11912, w_11913, line8_11916); });
return undefined;
}
// map 27832
Value w655(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3];   
return ({ const Value t8653[] = {listed({listed({Value((num(x_11923) - 0.06)), Value((num(y_11924) - 0.06))}), listed({add(x_11923, Value(0.16)), add(y_11924, Value(0.04))}), listed({add(x_11923, Value(0.18)), add(y_11924, Value(0.3))}), listed({Value((num(x_11923) - 0.06)), add(y_11924, Value(0.2))})}), ({ const Value t8654[] = {TX(471)}; call(tint4_11915, undefined, t8654, uint32_t(1)); })}; call(area5_11918, undefined, t8653, uint32_t(2)); });
}
// tray 27929
Value w684(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
(void)({ double t8757 = (num(x_11923) - 0.1); Value t8758 = add(y_11924, Value(0.03)); f618(Value(t8757), t8758, 0.4, 0.03, ({ const Value t8756[] = {TX(90)}; call(tint4_11915, undefined, t8756, uint32_t(1)); }), undefined, area5_11918); });
for (Walk t8759(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8759.next();) { Value a2_11972 = t8759.now();
(void)({ Value t8761 = add(x_11923, a2_11972); Value t8762 = add(y_11924, Value(0.06)); f618(t8761, t8762, 0.06, 0.1, ({ const Value t8760[] = {TX(500)}; call(tint4_11915, undefined, t8760, uint32_t(1)); }), Value(false), area5_11918); });
}
return undefined;
}
// function 28721
Value w736(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_12049 = num(c.fn->held_()[1]); const Value other2_12029 = c.fn->held_()[2]; const Value R4_12059 = c.fn->held_()[3]; const bool young2_12015 = truthy(c.fn->held_()[4]); const Value crest2_12073 = c.fn->held_()[5]; const Value C6_12066 = c.fn->held_()[6]; const bool fine_12019 = truthy(c.fn->held_()[7]); const double drop3_12051 = num(c.fn->held_()[8]); const bool near13_12020 = truthy(c.fn->held_()[9]); const Value N8_12071 = c.fn->held_()[10]; const Value ha_12072 = c.fn->held_()[11]; const double hs_12069 = num(c.fn->held_()[12]);   
(void)({ const Value t9779 = c2_12004->v; ({ const Value t9780[] = {Value(0.0), Value((-bob_12049))}; invoke(t9779, NM(200), SITE(6384), t9780, uint32_t(2)); }); });
(void)({ const Value t9781 = other2_12029; set(c2_12004->v, NM(27), t9781, SITE(6385)); t9781; });
Value chin_12254 = f732(0.27, (-0.09), N8_12071, ha_12072, hs_12069); Value thr_12255 = f732(0.06, (-0.15), N8_12071, ha_12072, hs_12069); Value top3_12256 = f732((-0.08), 0.14, N8_12071, ha_12072, hs_12069); Value S38_12257 = ({ const Value t9782 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9783[] = {Value(function(w737, "", 1, {R4_12059}, 2))}; invoke(t9782, NM(16), SITE(6386), t9783, uint32_t(1)); }); }); Value low9_12258 = ({ const Value t9784[] = {Value(0.05), Value((num(element(chin_12254, 1.0)) - 0.17))}; call(G.max3_1090, undefined, t9784, uint32_t(2)); }); double len2_12259 = (young2_12015 ? 0.05 : 0.085);
(void)({ const Value t9785 = c2_12004->v; invoke(t9785, NM(179), SITE(6387), nullptr, uint32_t(0)); });
(void)({ const Value t9786 = c2_12004->v; ({ const Value t9787[] = {Value(({ double t9788 = (num(element(crest2_12073, 2.0)) * 0.5); (t9788 + (num(element(top3_12256, 0.0)) * 0.5)); })), Value((({ double t9789 = (num(element(crest2_12073, 3.0)) * 0.5); (t9789 + (num(element(top3_12256, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9786, NM(186), SITE(6388), t9787, uint32_t(2)); }); });
(void)({ const Value t9790 = c2_12004->v; ({ const Value t9791[] = {element(top3_12256, 0.0), element(top3_12256, 1.0)}; invoke(t9790, NM(185), SITE(6389), t9791, uint32_t(2)); }); });
(void)({ const Value t9792 = c2_12004->v; ({ const Value t9793[] = {element(chin_12254, 0.0), element(chin_12254, 1.0)}; invoke(t9792, NM(185), SITE(6390), t9793, uint32_t(2)); }); });
(void)f733(listed({listed({element(chin_12254, 0.0), element(chin_12254, 1.0)}), listed({Value((num(element(chin_12254, 0.0)) - 0.035)), ({ const Value t9794[] = {element(chin_12254, 1.0), low9_12258, Value(0.6)}; call(G.mix3_256, undefined, t9794, uint32_t(3)); })}), listed({Value((num(element(chin_12254, 0.0)) - 0.085)), low9_12258}), listed({Value((num(({ const Value t9795[] = {element(chin_12254, 0.0), element(thr_12255, 0.0), Value(0.7)}; call(G.mix3_256, undefined, t9795, uint32_t(3)); })) - 0.04)), add(low9_12258, Value(0.03))})}), len2_12259, 0.05, c2_12004);
Value p_12260 = listed({Value((num(({ const Value t9796[] = {element(chin_12254, 0.0), element(thr_12255, 0.0), Value(0.7)}; call(G.mix3_256, undefined, t9796, uint32_t(3)); })) - 0.04)), add(low9_12258, Value(0.03))});
(void)f733(listed({p_12260, listed({Value((num(element(C6_12066, 0.0)) - 0.05)), ({ const Value t9797[] = {Value(0.14), Value((num(element(C6_12066, 1.0)) - 0.07))}; call(G.max3_1090, undefined, t9797, uint32_t(2)); })}), element(S38_12257, 4.0)}), len2_12259, 0.065, c2_12004);
(void)f733(listed({element(S38_12257, 4.0), element(S38_12257, 3.0), element(S38_12257, 2.0), element(S38_12257, 1.0), element(S38_12257, 0.0)}), 0.055, 0.075, c2_12004);
(void)({ const Value t9798 = c2_12004->v; invoke(t9798, NM(184), SITE(6391), nullptr, uint32_t(0)); });
(void)({ const Value t9799 = c2_12004->v; invoke(t9799, NM(181), SITE(6392), nullptr, uint32_t(0)); });
if (!fine_12019) {
return ({ ({ const Value t9800 = c2_12004->v; ({ const Value t9801[] = {Value(0.0), Value(bob_12049)}; invoke(t9800, NM(200), SITE(6393), t9801, uint32_t(2)); }); }); undefined; });
}
Value g2_12261 = ({ const Value t9802 = c2_12004->v; ({ const Value t9803[] = {Value(0.0), Value((1.1 - drop3_12051)), Value(0.0), Value(0.2)}; invoke(t9802, NM(294), SITE(6394), t9803, uint32_t(4)); }); });
(void)({ const Value t9804 = g2_12261; ({ const Value t9805[] = {Value(0.0), TX(584)}; invoke(t9804, NM(45), SITE(6395), t9805, uint32_t(2)); }); });
(void)({ const Value t9806 = g2_12261; ({ const Value t9807[] = {Value(0.5), TX(585)}; invoke(t9806, NM(45), SITE(6396), t9807, uint32_t(2)); }); });
(void)({ const Value t9808 = g2_12261; ({ const Value t9809[] = {Value(1.0), TX(586)}; invoke(t9808, NM(45), SITE(6397), t9809, uint32_t(2)); }); });
(void)({ const Value t9810 = g2_12261; set(c2_12004->v, NM(27), t9810, SITE(6398)); t9810; });
(void)({ const Value t9811 = c2_12004->v; invoke(t9811, NM(181), SITE(6399), nullptr, uint32_t(0)); });
if (near13_12020) {
{
(void)({ const Value t9812 = c2_12004->v; invoke(t9812, NM(179), SITE(6400), nullptr, uint32_t(0)); });
{ double i_12263 = 0.0;
for (; (i_12263 < 22.0); (i_12263 = (i_12263 + 1.0))) {
{
Value u_12264 = ({ const Value t9814[] = {Value(i_12263), Value(91.0)}; call(G.hash_259, undefined, t9814, uint32_t(2)); }); Value v_12265 = ({ const Value t9815[] = {Value(i_12263), Value(92.0)}; call(G.hash_259, undefined, t9815, uint32_t(2)); }); Value X_12266 = ({ const Value t9816[] = {add(element(element(S38_12257, 2.0), 0.0), Value(0.06)), add(element(thr_12255, 0.0), Value(0.02)), u_12264}; call(G.mix3_256, undefined, t9816, uint32_t(3)); }); Value Y_12267 = ({ const Value t9817[] = {Value(({ double t9818 = (num(element(element(S38_12257, 1.0), 1.0)) - 0.02); (t9818 - (0.16 * num(u_12264))); })), ({ const Value t9819[] = {Value(0.2), Value((num(element(C6_12066, 1.0)) - 0.02))}; call(G.max3_1090, undefined, t9819, uint32_t(2)); }), v_12265}; call(G.mix3_256, undefined, t9817, uint32_t(3)); });
(void)({ const Value t9820 = c2_12004->v; ({ const Value t9821[] = {X_12266, Y_12267}; invoke(t9820, NM(186), SITE(6401), t9821, uint32_t(2)); }); });
(void)({ const Value t9822 = c2_12004->v; ({ const Value t9823[] = {Value((num(X_12266) - 0.014)), Value((num(Y_12267) - 0.03)), add(X_12266, Value(0.004)), Value((num(Y_12267) - 0.062))}; invoke(t9822, NM(242), SITE(6402), t9823, uint32_t(4)); }); });
}
} }
(void)({ const Value t9824 = TX(587); set(c2_12004->v, NM(178), t9824, SITE(6403)); t9824; });
(void)({ const double t9825 = 0.012; set(c2_12004->v, NM(182), Value(t9825), SITE(6404)); t9825; });
(void)({ const Value t9826 = c2_12004->v; invoke(t9826, NM(183), SITE(6405), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9827 = c2_12004->v; ({ const Value t9828[] = {Value(0.0), Value(bob_12049)}; invoke(t9827, NM(200), SITE(6406), t9828, uint32_t(2)); }); });
return undefined;
}
// function 31436
Value w816(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12968 = c.fn->held_()[0]; const Value side7_12979 = c.fn->held_()[1];  Value X_12981 = c[0]; 
return Value((({ double t12620 = ((num(X_12981) - num(get(i_12968, NM(78), SITE(8141)))) * num(side7_12979)); less(Value(t12620), add(get(G.STOP_811, NM(533), SITE(8142)), Value(2.0)), 1); }) && ({ Value t12622 = ({ const Value t12621[] = {Value((num(X_12981) - num(get(i_12968, NM(78), SITE(8143)))))}; call(G.abs4_1213, undefined, t12621, uint32_t(1)); }); less(t12622, add(get(G.STOP_811, NM(130), SITE(8144)), Value(30.0)), 0); })));
}
// function 32919
Value w912(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13548 = c.fn->held_()[0]; const Value K_13533 = c.fn->held_()[1]; const Value i_13534 = c.fn->held_()[2]; const Value B13_13561 = c.fn->held_()[3]; const Value T5_13551 = c.fn->held_()[4]; const double x_13562 = num(c.fn->held_()[5]);   
return ({ const Value t13937 = ({ const Value t13936 = get(look7_13548, NM(507), SITE(9001)); truthy(t13936) ? t13936 : G.price_6505; }); ({ const Value t13938[] = {K_13533, i_13534, B13_13561, T5_13551, Value(x_13562)}; call(t13937, undefined, t13938, uint32_t(5)); }); });
}
// function 35055
Value w1148(const Call& c) { (void)c;   const Value l_14259 = c.fn->held_()[0];   
return ({ const Value t17023 = l_14259; ({ const Value t17024[] = {Value(function(w1149, "", 1, {}, 2))}; invoke(t17023, NM(330), SITE(10987), t17024, uint32_t(1)); }); });
}
// function 35633
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14443 = c[0]; 
Value a2_14444 = ({ const Value t18347 = S37_14443; ({ const Value t18348[] = {TX(1015), null, made(SHAPE(225), {Value((num(element(get(S37_14443, NM(347), SITE(11834)), 0.0)) - 1.0)), get(S37_14443, NM(138), SITE(11835))})}; invoke(t18347, NM(961), SITE(11836), t18348, uint32_t(3)); }); }); Value b_14445 = ({ const Value t18349 = S37_14443; ({ const Value t18350[] = {TX(1015), null, made(SHAPE(225), {add(element(get(S37_14443, NM(347), SITE(11837)), 1.0), Value(1.0)), get(S37_14443, NM(138), SITE(11838))})}; invoke(t18349, NM(961), SITE(11839), t18350, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18351 = S37_14443; ({ const Value t18352[] = {({ const Value t18353 = a2_14444; ({ const Value t18354[] = {Value((num(get(S37_14443, NM(7), SITE(11840))) - 0.5)), get(S37_14443, NM(138), SITE(11841))}; invoke(t18353, NM(958), SITE(11842), t18354, uint32_t(2)); }); }), ({ const Value t18355 = b_14445; ({ const Value t18356[] = {add(get(S37_14443, NM(7), SITE(11843)), Value(0.5)), get(S37_14443, NM(138), SITE(11844))}; invoke(t18355, NM(958), SITE(11845), t18356, uint32_t(2)); }); })}; invoke(t18351, NM(299), SITE(11846), t18352, uint32_t(2)); }); })});
(void)({ const double t18357 = 1.0; set(a2_14444, NM(144), Value(t18357), SITE(11847)); t18357; });
(void)({ const double t18358 = (-1.0); set(b_14445, NM(144), Value(t18358), SITE(11848)); t18358; });
(void)({ const Value t18359 = S37_14443; ({ const Value t18360[] = {TX(1235), Value((-14.0)), a2_14444}; invoke(t18359, NM(943), SITE(11849), t18360, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18361 = S37_14443; ({ const Value t18362[] = {Value(3.0)}; invoke(t18361, NM(894), SITE(11850), t18362, uint32_t(1)); }); })});
(void)({ const Value t18363 = S37_14443; ({ const Value t18364[] = {TX(1187), Value((-10.0)), a2_14444}; invoke(t18363, NM(943), SITE(11851), t18364, uint32_t(3)); }); });
Value f3_14446 = ({ const Value t18365 = S37_14443; ({ const Value t18366[] = {TX(1236), get(S37_14443, NM(7), SITE(11852)), Value((num(get(S37_14443, NM(138), SITE(11853))) - 0.1))}; invoke(t18365, NM(967), SITE(11854), t18366, uint32_t(3)); }); });
Value t_14447 = Value(0.0);
while (less(t_14447, Value(2.2), 0)) {
{
(void)(t_14447 = ({ Value t18367 = t_14447; add(t18367, (co_await Rest{undefined})); }));
(void)({ const double t18369 = ({ double t18368 = (num(get(S37_14443, NM(7), SITE(11855))) - 0.3); (t18368 + (0.2 * std::sin((num(t_14447) * 17.0)))); }); set(a2_14444, NM(7), Value(t18369), SITE(11856)); t18369; });
(void)({ const Value t18371 = ({ Value t18370 = add(get(S37_14443, NM(7), SITE(11857)), Value(0.3)); add(t18370, Value((0.2 * std::cos((num(t_14447) * 15.0))))); }); set(b_14445, NM(7), t18371, SITE(11858)); t18371; });
}
}
(void)({ const bool t18372 = true; set(f3_14446, NM(968), Value(t18372), SITE(11859)); t18372; });
Value o_14448 = ({ const Value t18373 = S37_14443; ({ const Value t18374[] = {TX(778), ({ const Value t18375 = S37_14443; ({ const Value t18376[] = {TX(13), TX(9)}; invoke(t18375, NM(959), SITE(11860), t18376, uint32_t(2)); }); })}; invoke(t18373, NM(960), SITE(11861), t18374, uint32_t(2)); }); });
(void)({ const Value t18377 = S37_14443; ({ const Value t18378[] = {({ const Value t18379 = Value(function(w1225, "", 0, {o_14448, S37_14443}, 0)); call(t18379, undefined, nullptr, uint32_t(0)); })}; invoke(t18377, NM(342), SITE(11862), t18378, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18380 = S37_14443; ({ const Value t18381[] = {({ const Value t18382 = a2_14444; ({ const Value t18383[] = {Value((num(element(get(S37_14443, NM(347), SITE(11863)), 0.0)) - 1.0)), get(S37_14443, NM(138), SITE(11864)), made(SHAPE(208), {Value(5.0)})}; invoke(t18382, NM(958), SITE(11865), t18383, uint32_t(3)); }); }), ({ const Value t18384 = b_14445; ({ const Value t18385[] = {add(element(get(S37_14443, NM(347), SITE(11866)), 1.0), Value(1.0)), get(S37_14443, NM(138), SITE(11867)), made(SHAPE(208), {Value(5.0)})}; invoke(t18384, NM(958), SITE(11868), t18385, uint32_t(3)); }); })}; invoke(t18380, NM(299), SITE(11869), t18381, uint32_t(2)); }); })});
(void)({ const bool t18387 = ({ const bool t18386 = true; set(b_14445, NM(968), Value(t18386), SITE(11870)); t18386; }); set(a2_14444, NM(968), Value(t18387), SITE(11871)); t18387; });
(void)(co_await Each{({ const Value t18388 = S37_14443; ({ const Value t18389[] = {Value(function(w1226, "", 0, {o_14448}, 2)), Value(60.0)}; invoke(t18388, NM(975), SITE(11872), t18389, uint32_t(2)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35878
static Sleeper g1258(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14506 = c.fn->held_()[0]; const Value c2_14510 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18828 = a2_14506; ({ const Value t18829[] = {Value((num(get(c2_14510, NM(7), SITE(12183))) - 0.6)), get(c2_14510, NM(114), SITE(12184))}; invoke(t18828, NM(958), SITE(12185), t18829, uint32_t(2)); }); })});
(void)({ const bool t18830 = true; set(a2_14506, NM(968), Value(t18830), SITE(12186)); t18830; });
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37055
static Sleeper g1387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14837 = c[0]; 
Value a2_14838 = ({ const Value t21234 = S37_14837; ({ const Value t21235[] = {TX(991), TX(13)}; invoke(t21234, NM(960), SITE(13786), t21235, uint32_t(2)); }); }); Value b_14839 = ({ const Value t21236 = S37_14837; ({ const Value t21237[] = {TX(766), TX(13)}; invoke(t21236, NM(960), SITE(13787), t21237, uint32_t(2)); }); });
(void)({ const double t21238 = 0.0; set(b_14839, NM(691), Value(t21238), SITE(13788)); t21238; });
(void)({ const double t21239 = 0.0; set(b_14839, NM(710), Value(t21239), SITE(13789)); t21239; });
(void)(co_await Each{({ const Value t21240 = S37_14837; ({ const Value t21241[] = {({ const Value t21242 = a2_14838; ({ const Value t21243[] = {Value((num(get(S37_14837, NM(7), SITE(13790))) - 0.7)), get(S37_14837, NM(138), SITE(13791))}; invoke(t21242, NM(958), SITE(13792), t21243, uint32_t(2)); }); }), ({ const Value t21244 = b_14839; ({ const Value t21245[] = {get(S37_14837, NM(7), SITE(13793)), get(S37_14837, NM(138), SITE(13794))}; invoke(t21244, NM(958), SITE(13795), t21245, uint32_t(2)); }); })}; invoke(t21240, NM(299), SITE(13796), t21241, uint32_t(2)); }); })});
Value c2_14840 = ({ const Value t21246 = S37_14837; ({ const Value t21247[] = {TX(1147), get(S37_14837, NM(7), SITE(13797)), add(get(S37_14837, NM(138), SITE(13798)), Value(0.03))}; invoke(t21246, NM(967), SITE(13799), t21247, uint32_t(3)); }); });
(void)({ const double t21248 = 1.0; set(b_14839, NM(144), Value(t21248), SITE(13800)); t21248; });
(void)({ const Value t21250 = ({ const Value t21249 = TX(969); set(b_14839, NM(143), t21249, SITE(13801)); t21249; }); set(b_14839, NM(486), t21250, SITE(13802)); t21250; });
(void)({ const Value t21251 = TX(1333); set(b_14839, NM(698), t21251, SITE(13803)); t21251; });
{ double i_14841 = 0.0;
for (; (i_14841 < 5.0); (i_14841 = (i_14841 + 1.0))) {
{
(void)({ const Value t21253 = S37_14837; ({ const Value t21254[] = {TX(1334), Value((-26.0)), a2_14838}; invoke(t21253, NM(943), SITE(13804), t21254, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21255 = a2_14838; ({ const Value t21256[] = {TX(785), ({ const Value t21257 = S37_14837; ({ const Value t21258[] = {Value(4.0), Value(7.0)}; invoke(t21257, NM(145), SITE(13805), t21258, uint32_t(2)); }); }), made(SHAPE(210), {Value(1.0)})}; invoke(t21255, NM(962), SITE(13806), t21256, uint32_t(3)); }); })});
if ((i_14841 == 3.0)) {
{
(void)(co_await Each{({ const Value t21259 = a2_14838; ({ const Value t21260[] = {TX(1031), Value(1.6)}; invoke(t21259, NM(962), SITE(13807), t21260, uint32_t(2)); }); })});
(void)({ const double t21261 = 1.0; set(b_14839, NM(710), Value(t21261), SITE(13808)); t21261; });
}
}
}
} }
(void)({ const double t21262 = 0.0; set(b_14839, NM(486), Value(t21262), SITE(13809)); t21262; });
(void)({ const Value t21263 = TX(70); set(b_14839, NM(143), t21263, SITE(13810)); t21263; });
(void)({ const bool t21264 = true; set(c2_14840, NM(968), Value(t21264), SITE(13811)); t21264; });
(void)(co_await Each{({ const Value t21265 = b_14839; ({ const Value t21266[] = {TX(1092), Value(3.0)}; invoke(t21265, NM(962), SITE(13812), t21266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21267 = S37_14837; ({ const Value t21268[] = {({ const Value t21269 = a2_14838; ({ const Value t21270[] = {TX(886), Value(2.0)}; invoke(t21269, NM(962), SITE(13813), t21270, uint32_t(2)); }); }), ({ const Value t21271 = b_14839; ({ const Value t21272[] = {TX(1031), Value(2.0)}; invoke(t21271, NM(962), SITE(13814), t21272, uint32_t(2)); }); })}; invoke(t21267, NM(299), SITE(13815), t21268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21273 = S37_14837; ({ const Value t21274[] = {({ const Value t21275 = a2_14838; ({ const Value t21276[] = {Value((-1.0))}; invoke(t21275, NM(964), SITE(13816), t21276, uint32_t(1)); }); }), ({ const Value t21277 = b_14839; ({ const Value t21278[] = {Value((-1.0))}; invoke(t21277, NM(964), SITE(13817), t21278, uint32_t(1)); }); })}; invoke(t21273, NM(299), SITE(13818), t21274, uint32_t(2)); }); })});
co_return undefined;
}
Value w1387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37269
static Sleeper g1412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14925 = c[0]; 
Value a2_14926 = ({ const Value t21666 = S37_14925; ({ const Value t21667[] = {({ const Value t21668 = S37_14925; ({ const Value t21669[] = {TX(991), TX(766)}; invoke(t21668, NM(959), SITE(14061), t21669, uint32_t(2)); }); }), TX(13)}; invoke(t21666, NM(960), SITE(14062), t21667, uint32_t(2)); }); }); Value b_14927 = ({ const Value t21670 = S37_14925; ({ const Value t21671[] = {({ const Value t21672 = S37_14925; ({ const Value t21673[] = {TX(40), TX(765), TX(812)}; invoke(t21672, NM(959), SITE(14063), t21673, uint32_t(3)); }); }), TX(9)}; invoke(t21670, NM(960), SITE(14064), t21671, uint32_t(2)); }); }); Value p_14928 = ({ const Value t21674 = S37_14925; ({ const Value t21675[] = {({ const Value t21676 = S37_14925; ({ const Value t21677[] = {G.DOGS_1361}; invoke(t21676, NM(959), SITE(14065), t21677, uint32_t(1)); }); }), a2_14926}; invoke(t21674, NM(961), SITE(14066), t21675, uint32_t(2)); }); }); Value q2_14929 = ({ const Value t21678 = S37_14925; ({ const Value t21679[] = {({ const Value t21680 = S37_14925; ({ const Value t21681[] = {G.DOGS_1361}; invoke(t21680, NM(959), SITE(14067), t21681, uint32_t(1)); }); }), b_14927}; invoke(t21678, NM(961), SITE(14068), t21679, uint32_t(2)); }); });
(void)({ const Value t21683 = ({ const Value t21682 = ({ 0.0; undefined; }); set(b_14927, NM(58), t21682, SITE(14069)); t21682; }); set(a2_14926, NM(58), t21683, SITE(14070)); t21683; });
(void)(co_await Each{({ const Value t21684 = S37_14925; ({ const Value t21685[] = {({ const Value t21686 = a2_14926; ({ const Value t21687[] = {Value((num(get(S37_14925, NM(7), SITE(14071))) - 1.2)), get(S37_14925, NM(138), SITE(14072)), G.slow2_1360}; invoke(t21686, NM(958), SITE(14073), t21687, uint32_t(3)); }); }), ({ const Value t21688 = b_14927; ({ const Value t21689[] = {add(get(S37_14925, NM(7), SITE(14074)), Value(1.2)), get(S37_14925, NM(138), SITE(14075)), G.slow2_1360}; invoke(t21688, NM(958), SITE(14076), t21689, uint32_t(3)); }); })}; invoke(t21684, NM(299), SITE(14077), t21685, uint32_t(2)); }); })});
(void)({ const bool t21691 = ({ const bool t21690 = true; set(q2_14929, NM(963), Value(t21690), SITE(14078)); t21690; }); set(p_14928, NM(963), Value(t21691), SITE(14079)); t21691; });
(void)(co_await Each{({ const Value t21692 = S37_14925; ({ const Value t21693[] = {({ const Value t21694 = p_14928; ({ const Value t21695[] = {Value((num(get(S37_14925, NM(7), SITE(14080))) - 0.45)), Value((num(get(S37_14925, NM(138), SITE(14081))) - 0.1)), made(SHAPE(208), {Value(0.7)})}; invoke(t21694, NM(958), SITE(14082), t21695, uint32_t(3)); }); }), ({ const Value t21696 = q2_14929; ({ const Value t21697[] = {add(get(S37_14925, NM(7), SITE(14083)), Value(0.45)), Value((num(get(S37_14925, NM(138), SITE(14084))) - 0.1)), made(SHAPE(208), {Value(0.7)})}; invoke(t21696, NM(958), SITE(14085), t21697, uint32_t(3)); }); })}; invoke(t21692, NM(299), SITE(14086), t21693, uint32_t(2)); }); })});
(void)({ const double t21698 = 1.0; set(p_14928, NM(144), Value(t21698), SITE(14087)); t21698; });
(void)({ const double t21699 = (-1.0); set(q2_14929, NM(144), Value(t21699), SITE(14088)); t21699; });
(void)({ const double t21701 = ({ const double t21700 = 9.0; set(q2_14929, NM(797), Value(t21700), SITE(14089)); t21700; }); set(p_14928, NM(797), Value(t21701), SITE(14090)); t21701; });
(void)(co_await Each{({ const Value t21702[] = {S37_14925, a2_14926, b_14927, ({ const Value t21703 = S37_14925; ({ const Value t21704[] = {Value(9.0), Value(18.0)}; invoke(t21703, NM(145), SITE(14091), t21704, uint32_t(2)); }); })}; call(G.chat_6537, undefined, t21702, uint32_t(4)); })});
(void)({ const bool t21706 = ({ const bool t21705 = false; set(q2_14929, NM(963), Value(t21705), SITE(14092)); t21705; }); set(p_14928, NM(963), Value(t21706), SITE(14093)); t21706; });
(void)({ const double t21708 = ({ const double t21707 = 5.0; set(q2_14929, NM(797), Value(t21707), SITE(14094)); t21707; }); set(p_14928, NM(797), Value(t21708), SITE(14095)); t21708; });
(void)(co_await Each{({ const Value t21709 = S37_14925; ({ const Value t21710[] = {({ const Value t21711 = a2_14926; ({ const Value t21712[] = {Value(1.0), G.slow2_1360}; invoke(t21711, NM(964), SITE(14096), t21712, uint32_t(2)); }); }), ({ const Value t21713 = b_14927; ({ const Value t21714[] = {Value((-1.0)), G.slow2_1360}; invoke(t21713, NM(964), SITE(14097), t21714, uint32_t(2)); }); })}; invoke(t21709, NM(299), SITE(14098), t21710, uint32_t(2)); }); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 39465
Value f1546(Value a2_15325) { Globals& G = *now_; 
if (truthy(get(a2_15325, NM(976), SITE(15694)))) {
return ({ const Value t24168 = ({ Value t24167 = G.THING_1392; element(t24167, get(a2_15325, NM(976), SITE(15695))); }); truthy(t24168) ? t24168 : null; });
}
Value k_15326 = ({ const Value t24169 = get(a2_15325, NM(163), SITE(15696)); truthy(t24169) ? t24169 : Value(1.0); });
if (truthy(get(a2_15325, NM(986), SITE(15697)))) {
{
Value B13_15327 = ({ Value t24170 = G.BEASTS_1171; element(t24170, get(a2_15325, NM(986), SITE(15698))); }); double h4_15328 = (truthy(B13_15327) ? (num(({ const Value t24172 = get(B13_15327, NM(325), SITE(15699)); truthy(t24172) ? t24172 : ({ const Value t24171[] = {Value(0.2), Value((num(get(B13_15327, NM(454), SITE(15700))) * 0.62))}; call(G.max7_1387, undefined, t24171, uint32_t(2)); }); })) * num(k_15326)) : 0.3);
return listed({Value(h4_15328), ({ const Value t24173[] = {Value(0.1), Value((h4_15328 * 0.3))}; call(G.max7_1387, undefined, t24173, uint32_t(2)); })});
}
}
return (((equal(get(a2_15325, NM(143), SITE(15701)), TX(1318)) || equal(get(a2_15325, NM(486), SITE(15702)), TX(1318))) || equal(get(a2_15325, NM(143), SITE(15703)), TX(723))) ? listed({Value((0.6 * num(k_15326))), Value(0.2)}) : listed({Value((0.22 * num(k_15326))), Value(0.16)}));
}
// T5 39514
Value f1552(Value x2_15363, Value z2_15364) { Globals& G = *now_; 
return ((less(z2_15364, Value(24.8), 1) && less(z2_15364, Value(26.0), 0)) ? ({ const Value t24240 = G.TABLES_1318; ({ const Value t24241[] = {Value(function(w1553, "", 1, {x2_15363}, 2))}; invoke(t24240, NM(380), SITE(15750), t24241, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 42938
Value w1616(const Call& c) { (void)c;     Value p_15830 = c[0]; 
return element(p_15830, 0.0);
}
// function 43782
Value w1629(const Call& c) { (void)c;   const Value key7_15973 = c.fn->held_()[0];  Value q2_15978 = c[0]; 
return Value(equal(get(q2_15978, NM(213), SITE(16957)), key7_15973));
}
// function 47215
Value w1691(const Call& c) { (void)c;     Value v_16544 = c[0]; 
return ({ const Value t26749 = ({ const Value t26747 = v_16544; ({ const Value t26748[] = {TX(1)}; invoke(t26747, NM(20), SITE(17604), t26748, uint32_t(1)); }); }); ({ const Value t26750[] = {global(NM(1085), SITE(17605))}; invoke(t26749, NM(16), SITE(17606), t26750, uint32_t(1)); }); });
}
// rim4 47681
Value f1736(Value q2_16808, Value P15_16730, Value lv_16726, double W9_16738, Value edge5_16746, Value ctx_16713, Value lit7_16748, double fin2_16728, double u_16739, Value base10_16741, Value topL_16744, Value footL_16745, Value lum2_16734, Value fill_16733, Value d_16720) { 
(void)f1732(q2_16808, lit7_16748, ctx_16713, W9_16738, lv_16726, fin2_16728, u_16739, base10_16741, P15_16730, topL_16744, footL_16745, lum2_16734, fill_16733, d_16720);
(void)f1726(Value((truthy(({ const Value t27390 = P15_16730; !truthy(t27390) ? t27390 : Value(less(lv_16726, Value(2.0), 0)); })) ? (W9_16738 * 0.9) : W9_16738)), Value(0.95), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27391 = edge5_16746; set(ctx_16713, NM(178), t27391, SITE(18111)); t27391; });
(void)({ const Value t27392 = ctx_16713; ({ const Value t27393[] = {q2_16808}; invoke(t27392, NM(183), SITE(18112), t27393, uint32_t(1)); }); });
return undefined;
}
// one9 51184
Value f1826(Value q2_17911, Value n3_17912, Value z_17878, Value f3_17771, Value dz_17772, Value r_17873, double id_17897, double seed2_17898, Value stay_17785, Value X_17895, double m3_17879, Value carX_17778, double at15_17892, double dr_17883, Value s2_17773, double come_17896, Value yh_17770, Value box10_17767, double soon2_17790, Value right_17768, Value here3_17776, double clear2_17783, Value L3_17766, Value H6_17779, Value K_17764, Value cx_17781, Value rain2_17784, Box* SPOT2_17799, Box* drawn2_17794, Value time_17775, Value c2_17765) { 
Value Z6_17913 = add(z_17878, element(q2_17911, 2.0)); double M7_17914 = (num(f3_17771) / num(add(Z6_17913, dz_17772)));
(void)({ Value t30017 = element(q2_17911, 0.0); double t30018 = (id_17897 + (num(add(n3_17912, Value(1.0))) * 100000000.0)); double t30019 = (seed2_17898 + (17.0 * num(add(n3_17912, Value(1.0))))); Value t30020 = (truthy(stay_17785) ? add(X_17895, Value((num(element(q2_17911, 1.0)) * m3_17879))) : add(carX_17778, Value((((num(add(Value(at15_17892), element(q2_17911, 1.0))) - dr_17883) - num(s2_17773)) * M7_17914)))); Value t30021 = element(q2_17911, 3.0); Value t30022 = element(q2_17911, 4.0); Value t30023 = element(q2_17911, 5.0); f1823(r_17873, t30017, t30018, t30019, Z6_17913, M7_17914, t30020, t30021, t30022, t30023, come_17896, Value(({ Value t30016 = element(q2_17911, 6.0); (num(t30016) * num(get(r_17873, NM(1233), SITE(19672)))); })), undefined, undefined, undefined, f3_17771, yh_17770, dz_17772, box10_17767, soon2_17790, right_17768, here3_17776, clear2_17783, L3_17766, H6_17779, K_17764, cx_17781, stay_17785, rain2_17784, carX_17778, SPOT2_17799, drawn2_17794, time_17775, c2_17765); });
return undefined;
}
// fill 55502
Value f1915(Value col_18592, double al_18593, Value fn_18594, Value c2_18524, Value l_18557, Value css12_18525, Value tone3_18542, Value z_18521) { Globals& G = *now_; 
if ((al_18593 < 0.015)) {
return undefined;
}
(void)({ const Value t31330 = c2_18524; invoke(t31330, NM(179), SITE(20388), nullptr, uint32_t(0)); });
for (Walk t31331(l_18557); t31331.next();) { Value q2_18595 = t31331.now();
(void)({ Arr* t31332 = array(1); spread(t31332, q2_18595); const Value t31332r = call(fn_18594, undefined, t31332->a, uint32_t(t31332->n)); keep(t31332); t31332r; });
}
(void)({ const Value t31336 = ({ const Value t31333[] = {({ const Value t31334[] = {z_18521, col_18592}; call(tone3_18542, undefined, t31334, uint32_t(2)); }), ({ const Value t31335[] = {Value(al_18593)}; call(G.clamp4_255, undefined, t31335, uint32_t(1)); })}; call(css12_18525, undefined, t31333, uint32_t(2)); }); set(c2_18524, NM(27), t31336, SITE(20389)); t31336; });
(void)({ const Value t31337 = c2_18524; invoke(t31337, NM(181), SITE(20390), nullptr, uint32_t(0)); });
return undefined;
}
// mid5 56156
double f1993(Value q2_19016) { Globals& G = *now_; 
return ({ double t32032 = ({ double t32031 = G.OURS_264; (t32031 + ({ double t32030 = G.LANE_263; (t32030 * (num(get(q2_19016, NM(145), SITE(20887))) - 0.5)); })); }); (t32032 + (num(get(q2_19016, NM(1341), SITE(20888))) / 2.0)); });
}
Value w1993(const Call& c) { (void)c;  return Value(f1993(c[0])); }
// function 56164
Value w2002(const Call& c) { (void)c;   Box* mid5_18922 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q5_18894 = c.fn->held_()[1]; const Value e_19032 = c.fn->held_()[2];  Value i_19033 = c[0]; 
return Value(({ double t32036 = f1993(element(Q5_18894, i_19033)); (t32036 + (num(e_19032) * Jmax(0.16, (num(get(element(Q5_18894, i_19033), NM(1341), SITE(20895))) * 0.36)))); }));
}
// laneSign 56359
Value f2033(Value K_19189, Value e_19190, Value board10_19191, Value txt_19192, Value z_19193) { Globals& G = *now_; 
const Value t32234 = K_19189; needObject(t32234); Value c2_19194 = get(t32234, NM(159), SITE(21052)); Value css12_19195 = get(t32234, NM(262), SITE(21053)); Value mixc17_19196 = get(t32234, NM(263), SITE(21054)); Value L3_19197 = get(t32234, NM(191), SITE(21055)); Value WHITE34_19198 = get(t32234, NM(1064), SITE(21056)); Value PX_19199 = get(t32234, NM(322), SITE(21057)); Value box10_19200 = get(t32234, NM(112), SITE(21058)); Value right_19201 = get(t32234, NM(326), SITE(21059)); bool US3_19202 = equal(get(get(get(K_19189, NM(149), SITE(21060)), NM(79), SITE(21061)), NM(1346), SITE(21062)), TX(404)); double A3_19203 = ({ Value t32235 = get(e_19190, NM(130), SITE(21063)); Jmax(num(t32235), num(get(e_19190, NM(533), SITE(21064)))); }); bool less2_19204 = ({ Value t32236 = get(e_19190, NM(533), SITE(21065)); less(t32236, get(e_19190, NM(130), SITE(21066)), 0); }); bool miles_19205 = equal(get(get(K_19189, NM(151), SITE(21067)), NM(903), SITE(21068)), TX(750));
for (Walk t32237((less2_19204 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t32237.next();) { Value d_19206 = t32237.now();
{
double X_19207 = (num(get(e_19190, NM(78), SITE(21069))) - num(d_19206)); Value x_19208 = ({ const Value t32238[] = {Value(X_19207), z_19193}; call(PX_19199, undefined, t32238, uint32_t(2)); });
if ((less(x_19208, Value((num(get(box10_19200, NM(7), SITE(21070))) - 60.0)), 0) || less(x_19208, add(right_19201, Value(60.0)), 1))) {
continue;
}
Value lum2_19209 = ({ const Value t32239[] = {Value(({ double t32241 = (0.55 + (0.45 * (1.0 - num(get(L3_19197, NM(351), SITE(21071)))))); (t32241 + (0.4 * num(({ const Value t32240 = get(K_19189, NM(1347), SITE(21072)); truthy(t32240) ? t32240 : Value(0.0); })))); }))}; call(G.clamp11_1857, undefined, t32239, uint32_t(1)); }); const Value t32247 = listOf(({ const Value t32242[] = {Value(X_19207), z_19193, Value(1.8), Value((US3_19202 ? 12.0 : 28.0)), Value((US3_19202 ? 12.0 : 34.0)), ({ const Value t32243[] = {(US3_19202 ? ({ const Value t32244[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_19209}; call(mixc17_19196, undefined, t32244, uint32_t(3)); }) : ({ const Value t32245[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_19209}; call(mixc17_19196, undefined, t32245, uint32_t(3)); }))}; call(css12_19195, undefined, t32243, uint32_t(1)); }), ({ const Value t32246[] = {(US3_19202 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE34_19198), Value(0.85)}; call(css12_19195, undefined, t32246, uint32_t(2)); })}; call(board10_19191, undefined, t32242, uint32_t(7)); })); Value cx_19210 = element(t32247, 0.0); Value cy_19211 = element(t32247, 1.0); Value ink2_19212 = ({ const Value t32248[] = {(US3_19202 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE34_19198), Value(0.95)}; call(css12_19195, undefined, t32248, uint32_t(2)); }); double w_19213 = (US3_19202 ? 5.0 : 6.0); double top3_19214 = (num(cy_19211) - (US3_19202 ? 9.0 : 13.0)); Value bot_19215 = add(cy_19211, Value((US3_19202 ? 9.0 : 7.0)));
if (US3_19202) {
{
(void)({ const Value t32249 = c2_19194; invoke(t32249, NM(179), SITE(21073), nullptr, uint32_t(0)); });
for (Walk t32250(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t32250.next();) { const Value t32251 = listOf(t32250.now()); Value i_19216 = element(t32251, 0.0); Value j_19217 = element(t32251, 1.0);
(void)({ const Value t32252 = c2_19194; ({ const Value t32253[] = {add(cx_19210, Value((num(i_19216) * 17.5))), add(cy_19211, Value((num(j_19217) * 17.5)))}; invoke(t32252, NM(185), SITE(21074), t32253, uint32_t(2)); }); });
}
(void)({ const Value t32254 = c2_19194; invoke(t32254, NM(184), SITE(21075), nullptr, uint32_t(0)); });
(void)({ const Value t32257 = ({ const Value t32255[] = {({ const Value t32256[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_19209}; call(mixc17_19196, undefined, t32256, uint32_t(3)); })}; call(css12_19195, undefined, t32255, uint32_t(1)); }); set(c2_19194, NM(27), t32257, SITE(21076)); t32257; });
(void)({ const Value t32258 = c2_19194; invoke(t32258, NM(181), SITE(21077), nullptr, uint32_t(0)); });
(void)({ const Value t32260 = ({ const Value t32259[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_19195, undefined, t32259, uint32_t(2)); }); set(c2_19194, NM(178), t32260, SITE(21078)); t32260; });
(void)({ const double t32261 = 1.0; set(c2_19194, NM(182), Value(t32261), SITE(21079)); t32261; });
(void)({ const Value t32262 = c2_19194; invoke(t32262, NM(183), SITE(21080), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t32263 = ink2_19212; set(c2_19194, NM(178), t32263, SITE(21081)); t32263; });
(void)({ const double t32264 = 1.7; set(c2_19194, NM(182), Value(t32264), SITE(21082)); t32264; });
(void)({ const Value t32265 = c2_19194; invoke(t32265, NM(179), SITE(21083), nullptr, uint32_t(0)); });
{ double l_19218 = 0.0;
for (; (l_19218 < A3_19203); (l_19218 = (l_19218 + 1.0))) {
{
Value x02_19219 = add(cx_19210, Value(((l_19218 - ((A3_19203 - 1.0) / 2.0)) * w_19213))); bool gone2_19220 = (l_19218 == 0.0);
if (!gone2_19220) {
{
(void)({ const Value t32267 = c2_19194; ({ const Value t32268[] = {x02_19219, bot_19215}; invoke(t32267, NM(186), SITE(21084), t32268, uint32_t(2)); }); });
(void)({ const Value t32269 = c2_19194; ({ const Value t32270[] = {x02_19219, Value(top3_19214)}; invoke(t32269, NM(185), SITE(21085), t32270, uint32_t(2)); }); });
(void)({ const Value t32271 = c2_19194; ({ const Value t32272[] = {Value((num(x02_19219) - 2.0)), Value((top3_19214 + 3.0))}; invoke(t32271, NM(186), SITE(21086), t32272, uint32_t(2)); }); });
(void)({ const Value t32273 = c2_19194; ({ const Value t32274[] = {x02_19219, Value(top3_19214)}; invoke(t32273, NM(185), SITE(21087), t32274, uint32_t(2)); }); });
(void)({ const Value t32275 = c2_19194; ({ const Value t32276[] = {add(x02_19219, Value(2.0)), Value((top3_19214 + 3.0))}; invoke(t32275, NM(185), SITE(21088), t32276, uint32_t(2)); }); });
}
} else {
if (less2_19204) {
{
(void)({ const Value t32277 = c2_19194; ({ const Value t32278[] = {x02_19219, bot_19215}; invoke(t32277, NM(186), SITE(21089), t32278, uint32_t(2)); }); });
(void)({ const Value t32279 = c2_19194; ({ const Value t32280[] = {x02_19219, cy_19211}; invoke(t32279, NM(185), SITE(21090), t32280, uint32_t(2)); }); });
(void)({ const Value t32281 = c2_19194; ({ const Value t32282[] = {add(x02_19219, Value((w_19213 * 0.8))), Value((num(cy_19211) - 4.0))}; invoke(t32281, NM(185), SITE(21091), t32282, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t32283 = c2_19194; ({ const Value t32284[] = {add(x02_19219, Value((w_19213 * 0.8))), Value((num(bot_19215) - 3.0))}; invoke(t32283, NM(186), SITE(21092), t32284, uint32_t(2)); }); });
(void)({ const Value t32285 = c2_19194; ({ const Value t32286[] = {x02_19219, cy_19211}; invoke(t32285, NM(185), SITE(21093), t32286, uint32_t(2)); }); });
(void)({ const Value t32287 = c2_19194; ({ const Value t32288[] = {x02_19219, Value(top3_19214)}; invoke(t32287, NM(185), SITE(21094), t32288, uint32_t(2)); }); });
(void)({ const Value t32289 = c2_19194; ({ const Value t32290[] = {Value((num(x02_19219) - 2.0)), Value((top3_19214 + 3.0))}; invoke(t32289, NM(186), SITE(21095), t32290, uint32_t(2)); }); });
(void)({ const Value t32291 = c2_19194; ({ const Value t32292[] = {x02_19219, Value(top3_19214)}; invoke(t32291, NM(185), SITE(21096), t32292, uint32_t(2)); }); });
(void)({ const Value t32293 = c2_19194; ({ const Value t32294[] = {add(x02_19219, Value(2.0)), Value((top3_19214 + 3.0))}; invoke(t32293, NM(185), SITE(21097), t32294, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t32295 = c2_19194; invoke(t32295, NM(183), SITE(21098), nullptr, uint32_t(0)); });
if (!US3_19202) {
(void)({ const Value t32296[] = {(less2_19204 ? (miles_19205 ? (equal(d_19206, Value(400.0)) ? TX(1848) : TX(1849)) : add(d_19206, TX(1850))) : TX(2)), cx_19210, add(cy_19211, Value(14.4)), ({ const Value t32297[] = {WHITE34_19198, Value(0.95)}; call(css12_19195, undefined, t32297, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_19192, undefined, t32296, uint32_t(6)); });
}
(void)({ const double t32298 = 1.0; set(c2_19194, NM(30), Value(t32298), SITE(21099)); t32298; });
}
}
return undefined;
}
// H6 59183
Value f2125(double q2_20459, Box* PY_19792, Box* land2_19773, Value z_20444, Value z2_20446, double u_20452, Box* yh_19788, Box* H0_19785, Box* f3_19776, Box* dz_19768) { Globals& G = *now_; 
return ({ const Value t35566[] = {Value(f2358(({ const Value t35567 = land2_19773->v; ({ const Value t35568[] = {Value(q2_20459), z_20444}; invoke(t35567, NM(54), SITE(22962), t35568, uint32_t(2)); }); }), z_20444, yh_19788, H0_19785, f3_19776, dz_19768)), Value(f2358(({ const Value t35569 = land2_19773->v; ({ const Value t35570[] = {Value(q2_20459), z2_20446}; invoke(t35569, NM(54), SITE(22963), t35570, uint32_t(2)); }); }), z2_20446, yh_19788, H0_19785, f3_19776, dz_19768)), Value(u_20452)}; call(G.mix3_256, undefined, t35566, uint32_t(3)); });
}
// function 60544
Value w2225(const Call& c) { (void)c;     Value q2_21232 = c[0]; 
return Value(equal(get(q2_21232, NM(57), SITE(24155)), TX(61)));
}
// lives 60576
Value f2227(Value q2_21241, Box* note2_19860, Box* rests_19759, Box* f3_19776, Box* dz_19768, Box* PX_19791, Box* PY_19792, Value world_19757, Box* land2_19773, Box* line8_19851, Box* airy2_19853, Box* tone3_19855, Box* L3_19812, Box* c2_19755, Box* SOFT9_19815, Box* herd_19970, Box* time_19770, Box* here3_19783, Box* dust2_19971, Box* veh_20012, Box* turn6_19772, Box* white2_19806, Box* blinkOn_19972, Box* folk3_19966, Box* looks_19965, Box* RG_19769, Box* v_19765, Box* s2_19778, Box* frost_19845, Box* LEAFS2_19840, Box* stroll2_19967, Value st4_19758, Box* carX_19786, Box* yh_19788, Box* H0_19785, Box* keep4_19866, Box* big3_19859, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Value box10_19756, Box* right_19790, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* lives_19962, Box* animal_19968, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862, Box* WX_19813, Box* gone__19771, Box* snowy7_19844, Box* mo_19762, Box* need3_19820, Box* facing_19799, Box* w_19760) { 
Value l_21242 = (note2_19860->v = Value(array()));
{ Finally fin_37737([&] {
(void)(note2_19860->v = null);
});
{
(void)f2228(q2_21241, rests_19759, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, land2_19773, line8_19851, airy2_19853, tone3_19855, L3_19812, c2_19755, SOFT9_19815, herd_19970, time_19770, here3_19783, dust2_19971, veh_20012, turn6_19772, white2_19806, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, st4_19758, carX_19786, yh_19788, H0_19785, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, lives_19962, animal_19968, headlamp_20014, near13_19899, clearOf_19906, kit__19862, WX_19813, note2_19860, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}
}
return l_21242;
}
Value w2227(const Call& c) { (void)c; Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_19759 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19757 = c.fn->held_()[6]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT9_19815 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_19840 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_19758 = c.fn->held_()[30]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_19756 = c.fn->held_()[40]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19771 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19844 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19820 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19799 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2227(c[0], note2_19860, rests_19759, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, land2_19773, line8_19851, airy2_19853, tone3_19855, L3_19812, c2_19755, SOFT9_19815, herd_19970, time_19770, here3_19783, dust2_19971, veh_20012, turn6_19772, white2_19806, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, st4_19758, carX_19786, yh_19788, H0_19785, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, lives_19962, animal_19968, headlamp_20014, near13_19899, clearOf_19906, kit__19862, WX_19813, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760)); }
// put7 60606
Value f2233(Value n3_21267, Value x2_21268, Value y2_21269, Value col_21270, Value o_21271, Box* c2_19755, double m3_21248, Value ink2_21251, Value fill_21252, Box* tone3_19855, Value z_21245, Box* L3_19812, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { if (missing(o_21271)) o_21271 = Value(object()); 
return ({ Value t37969 = c2_19755->v; f570(t37969, n3_21267, x2_21268, y2_21269, Value(m3_21248), ({ Obj* t37968 = object(4); t37968->put(NM(49), ink2_21251); t37968->put(NM(181), f2231(col_21270, undefined, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); t37968->put(NM(4), Value(1.0)); copyInto(t37968, o_21271); Value{t37968}; })); });
}
Value w2233(const Call& c) { (void)c; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_21248 = num(c.fn->held_()[1]); const Value ink2_21251 = c.fn->held_()[2]; const Value fill_21252 = c.fn->held_()[3]; Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_21245 = c.fn->held_()[5]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_19758 = c.fn->held_()[9]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2233(c[0], c[1], c[2], c[3], c[4], c2_19755, m3_21248, ink2_21251, fill_21252, tone3_19855, z_21245, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); }
// flush2 61152
Value f2263(Box* l_21487, Box* c2_19755, Box* PX_19791, Box* PY_19792, Value world_19757, Value low9_21486, Value up6_21485, double m3_21481, Value z_21479, Box* L3_19812, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
if (less(lengthOf(l_21487->v, SITE(24577)), Value(2.0), 1)) {
{
(void)({ const Value t38411 = c2_19755->v; invoke(t38411, NM(179), SITE(24578), nullptr, uint32_t(0)); });
for (Walk t38412(l_21487->v); t38412.next();) { const Value t38413 = listOf(t38412.now()); Value X_21497 = element(t38413, 0.0); Value h5_21498 = element(t38413, 1.0);
(void)({ const Value t38414 = c2_19755->v; ({ const Value t38415[] = {f2357(X_21497, f2257(X_21497, world_19757), carX_19786, s2_19778, f3_19776, dz_19768), Value(({ Value t38418 = add(({ const Value t38416 = world_19757; ({ const Value t38417[] = {X_21497}; invoke(t38416, NM(42), SITE(24579), t38417, uint32_t(1)); }); }), h5_21498); f2358(t38418, f2257(X_21497, world_19757), yh_19788, H0_19785, f3_19776, dz_19768); }))}; invoke(t38414, NM(185), SITE(24580), t38415, uint32_t(2)); }); });
}
{ double i_21499 = (num(lengthOf(l_21487->v, SITE(24581))) - 1.0);
for (; (i_21499 >= 0.0); (i_21499 = (i_21499 - 1.0))) {
(void)({ const Value t38420 = c2_19755->v; ({ const Value t38421[] = {({ Value t38424 = element(({ Value t38422 = l_21487->v; element(t38422, i_21499); }), 0.0); f2357(t38424, f2257(element(({ Value t38423 = l_21487->v; element(t38423, i_21499); }), 0.0), world_19757), carX_19786, s2_19778, f3_19776, dz_19768); }), Value(({ Value t38429 = ({ const Value t38425 = world_19757; ({ const Value t38426[] = {element(({ Value t38427 = l_21487->v; element(t38427, i_21499); }), 0.0)}; invoke(t38425, NM(42), SITE(24582), t38426, uint32_t(1)); }); }); f2358(t38429, f2257(element(({ Value t38428 = l_21487->v; element(t38428, i_21499); }), 0.0), world_19757), yh_19788, H0_19785, f3_19776, dz_19768); }))}; invoke(t38420, NM(185), SITE(24583), t38421, uint32_t(2)); }); });
} }
(void)({ const Value t38430 = c2_19755->v; invoke(t38430, NM(184), SITE(24584), nullptr, uint32_t(0)); });
(void)({ Value t38433 = c2_19755->v; ({ const Value t38432 = ({ const Value t38431[] = {low9_21486}; call(G.css2_1875, undefined, t38431, uint32_t(1)); }); set(t38433, NM(27), t38432, SITE(24585)); t38432; }); });
(void)({ const Value t38434 = c2_19755->v; invoke(t38434, NM(181), SITE(24586), nullptr, uint32_t(0)); });
(void)({ const Value t38435 = c2_19755->v; invoke(t38435, NM(179), SITE(24587), nullptr, uint32_t(0)); });
for (Walk t38436(l_21487->v); t38436.next();) { const Value t38437 = listOf(t38436.now()); Value X_21500 = element(t38437, 0.0); Value h5_21501 = element(t38437, 1.0);
(void)({ const Value t38438 = c2_19755->v; ({ const Value t38439[] = {f2357(X_21500, f2257(X_21500, world_19757), carX_19786, s2_19778, f3_19776, dz_19768), Value(({ Value t38442 = add(({ const Value t38440 = world_19757; ({ const Value t38441[] = {X_21500}; invoke(t38440, NM(42), SITE(24588), t38441, uint32_t(1)); }); }), h5_21501); f2358(t38442, f2257(X_21500, world_19757), yh_19788, H0_19785, f3_19776, dz_19768); }))}; invoke(t38438, NM(185), SITE(24589), t38439, uint32_t(2)); }); });
}
(void)({ Value t38445 = c2_19755->v; ({ const Value t38444 = ({ const Value t38443[] = {up6_21485}; call(G.css2_1875, undefined, t38443, uint32_t(1)); }); set(t38445, NM(178), t38444, SITE(24590)); t38444; }); });
(void)({ const double t38446 = Jmax(1.6, (0.16 * m3_21481)); set(c2_19755->v, NM(182), Value(t38446), SITE(24591)); t38446; });
(void)({ const Value t38447 = c2_19755->v; invoke(t38447, NM(183), SITE(24592), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38448 = l_21487->v; ({ const Value t38449[] = {Value(function(w2264, "", 1, {}, 2))}; invoke(t38448, NM(56), SITE(24593), t38449, uint32_t(1)); }); }))) {
{
(void)({ const Value t38450 = c2_19755->v; invoke(t38450, NM(179), SITE(24594), nullptr, uint32_t(0)); });
for (Walk t38451(listed({Value(0.3), Value(0.55), Value(0.8)})); t38451.next();) { Value e_21503 = t38451.now();
{
bool pen7_21504 = false;
for (Walk t38452(l_21487->v); t38452.next();) { const Value t38453 = listOf(t38452.now()); Value X_21505 = element(t38453, 0.0); Value h5_21506 = element(t38453, 1.0);
{
if (less(h5_21506, Value(0.9), 0)) {
{
(void)(pen7_21504 = false);
continue;
}
}
Value x_21507 = f2357(X_21505, z_21479, carX_19786, s2_19778, f3_19776, dz_19768); double y_21508 = f2358(({ Value t38459 = ({ Value t38456 = ({ const Value t38454 = world_19757; ({ const Value t38455[] = {X_21505}; invoke(t38454, NM(42), SITE(24595), t38455, uint32_t(1)); }); }); add(t38456, Value((num(h5_21506) * num(e_21503)))); }); add(t38459, Value((0.05 * num(({ const Value t38457[] = {get(world_19757, NM(136), SITE(24596)), Value(834.0), Value(({ double t38458 = (num(X_21505) / 9.0); (t38458 + (num(e_21503) * 9.0)); }))}; call(G.noise_260, undefined, t38457, uint32_t(3)); }))))); }), z_21479, yh_19788, H0_19785, f3_19776, dz_19768);
if (pen7_21504) { (void)({ const Value t38460 = c2_19755->v; ({ const Value t38461[] = {x_21507, Value(y_21508)}; invoke(t38460, NM(185), SITE(24597), t38461, uint32_t(2)); }); });
 } else { (void)({ const Value t38462 = c2_19755->v; ({ const Value t38463[] = {x_21507, Value(y_21508)}; invoke(t38462, NM(186), SITE(24598), t38463, uint32_t(2)); }); });
 }
(void)(pen7_21504 = true);
}
}
}
}
(void)({ Value t38467 = c2_19755->v; ({ const Value t38466 = ({ const Value t38464[] = {({ const Value t38465[] = {low9_21486, get(L3_19812->v, NM(79), SITE(24599)), Value(0.35)}; call(G.mixc2_1876, undefined, t38465, uint32_t(3)); }), Value(0.5)}; call(G.css2_1875, undefined, t38464, uint32_t(2)); }); set(t38467, NM(178), t38466, SITE(24600)); t38466; }); });
(void)({ const double t38468 = 0.7; set(c2_19755->v, NM(182), Value(t38468), SITE(24601)); t38468; });
(void)({ const Value t38469 = c2_19755->v; invoke(t38469, NM(183), SITE(24602), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_21487->v = Value(array()));
return undefined;
}
// w2 61258
double f2277(Value X_21566, Value q2_21561) { Globals& G = *now_; 
return ({ Value t38594 = get(G.BAY_1191, NM(325), SITE(24664)); (num(t38594) * ({ Value t38593 = ({ const Value t38589[] = {X_21566, get(q2_21561, NM(125), SITE(24665)), ({ Value t38590 = get(q2_21561, NM(125), SITE(24666)); add(t38590, get(G.BAY_1191, NM(361), SITE(24667))); })}; call(G.ease_258, undefined, t38589, uint32_t(3)); }); Jmin(num(t38593), (1.0 - num(({ const Value t38591[] = {X_21566, Value(({ Value t38592 = get(q2_21561, NM(126), SITE(24668)); (num(t38592) - num(get(G.BAY_1191, NM(361), SITE(24669)))); })), get(q2_21561, NM(126), SITE(24670))}; call(G.ease_258, undefined, t38591, uint32_t(3)); })))); })); });
}
// function 61859
Value w2331(const Call& c) { (void)c;   Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21881 = c.fn->held_()[1]; Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_21919 = c[0]; 
return Value(f2358(h5_21919, z_21881, yh_19788, H0_19785, f3_19776, dz_19768));
}
// function 58045
Value w2359(const Call& c) { Globals& G = *now_; (void)c;     Value d_22187 = c[0]; 
return Value((num(d_22187) - ({ double t40214 = G.TAU34_1938; (t40214 * Jround((num(d_22187) / G.TAU34_1938))); })));
}
// seaRaw 58115
bool f2395(Value X_22261, Value world_19757, Box* RG_19769) { 
const Value t40314 = listOf(({ const Value t40312 = world_19757; ({ const Value t40313[] = {X_22261}; invoke(t40312, NM(426), SITE(25684), t40313, uint32_t(1)); }); })); Value a2_22262 = element(t40314, 0.0); Value b_22263 = element(t40314, 1.0); Value t_22264 = element(t40314, 2.0);
return !!truthy(({ const Value t40317 = ({ const Value t40315 = get(element(RG_19769->v, a2_22262), NM(487), SITE(25685)); !truthy(t40315) ? t40315 : Value(less(t_22264, Value(0.985), 0)); }); truthy(t40317) ? t40317 : ({ const Value t40316 = get(element(RG_19769->v, b_22263), NM(487), SITE(25686)); !truthy(t40316) ? t40316 : Value(less(t_22264, Value(0.015), 1)); }); }));
}
// seaAt 58118
bool f2396(Value X_22265, Box* land2_19773, Value world_19757, Box* RG_19769) { 
if (f2395(X_22265, world_19757, RG_19769)) {
return true;
}
for (Walk t40318(({ const Value t40323 = ({ Value t40321; t40321 = ({ const Value t40322 = get(land2_19773->v, NM(1384), SITE(25687)); if (t40322.none()) goto L40320; get(t40322, NM(1339), SITE(25688)); }); L40320: t40321; }); truthy(t40323) ? t40323 : Value(array()); })); t40318.next();) { const Value t40319 = listOf(t40318.now()); Value a2_22266 = element(t40319, 0.0); Value b_22267 = element(t40319, 1.0);
if ((less(X_22265, a2_22266, 3) && less(X_22265, b_22267, 2))) {
return true;
}
}
return false;
}
Value w2396(const Call& c) { (void)c; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19757 = c.fn->held_()[1]; Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2396(c[0], land2_19773, world_19757, RG_19769)); }
// drawAhead 62425
Value f2477(Value c2_22702, Value box10_22703, Value world_22704, Value st4_22705) { Globals& G = *now_; 
const Value t40786 = box10_22703; needObject(t40786); Value x_22706 = get(t40786, NM(7), SITE(26023)); Value y_22707 = get(t40786, NM(8), SITE(26024)); Value w_22708 = get(t40786, NM(4), SITE(26025)); Value h4_22709 = get(t40786, NM(202), SITE(26026)); Value km_22710 = ({ const Value t40787 = get(st4_22705, NM(1535), SITE(26027)); truthy(t40787) ? t40787 : Value(20.0); }); double a2_22711 = ({ Value t40788 = get(st4_22705, NM(78), SITE(26028)); (num(t40788) - (num(km_22710) * 60.0)); }); Value b_22712 = ({ Value t40789 = get(st4_22705, NM(78), SITE(26029)); add(t40789, Value((num(km_22710) * 940.0))); }); double D10_22713 = Jround(({ double t40790 = (num(km_22710) * 1000.0); (t40790 / Jround((num(w_22708) / 3.0))); })); double R4_22714 = (std::ceil((G.CLIMB_2009 / D10_22713)) + 1.0); double i0_22715 = std::floor((a2_22711 / D10_22713)); double i1_22716 = std::ceil((num(b_22712) / D10_22713)); double N8_22717 = ((i1_22716 - i0_22715) + (2.0 * R4_22714)); Value H6_22718 = ({ const Value t40791 = world_22704; ({ const Value t40792[] = {Value(((i0_22715 - R4_22714) * D10_22713)), Value(((i1_22716 + R4_22714) * D10_22713)), Value(N8_22717)}; invoke(t40791, NM(425), SITE(26030), t40792, uint32_t(3)); }); });
Value l_22721 = listed({listed({Value(a2_22711), f2479(Value(a2_22711), D10_22713, H6_22718, i0_22715, R4_22714)})});
{ double i_22758 = (i0_22715 + 1.0);
for (; (i_22758 < i1_22716); (i_22758 = (i_22758 + 1.0))) {
(void)({ const Value t40794 = l_22721; ({ const Value t40795[] = {listed({Value((i_22758 * D10_22713)), f2478(i_22758, H6_22718, i0_22715, R4_22714)})}; invoke(t40794, NM(2), SITE(26031), t40795, uint32_t(1)); }); });
} }
(void)({ const Value t40796 = l_22721; ({ const Value t40797[] = {listed({b_22712, f2479(b_22712, D10_22713, H6_22718, i0_22715, R4_22714)})}; invoke(t40796, NM(2), SITE(26032), t40797, uint32_t(1)); }); });
Box* lo_22722 = box(Value(INFINITY)); Value hi_22723 = Value((-INFINITY));
for (Walk t40798(l_22721); t40798.next();) { Value q2_22759 = t40798.now();
{
if (({ Value t40799 = element(q2_22759, 1.0); less(t40799, lo_22722->v, 0); })) {
(void)(lo_22722->v = element(q2_22759, 1.0));
}
if (({ Value t40800 = element(q2_22759, 1.0); less(t40800, hi_22723, 1); })) {
(void)(hi_22723 = element(q2_22759, 1.0));
}
}
}
Value air_22724 = get(st4_22705, NM(521), SITE(26033)); Value soft9_22725 = (truthy(air_22724) ? call(G.pastel_105, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(895), SITE(26034))); double span7_22726 = Jmax(120.0, ({ Value t40801 = hi_22723; (num(t40801) - num(lo_22722->v)); })); double base10_22727 = (num(add(y_22707, h4_22709)) - 15.0);

(void)({ const Value t40802 = c2_22702; invoke(t40802, NM(35), SITE(26035), nullptr, uint32_t(0)); });
(void)({ const Value t40803 = c2_22702; invoke(t40803, NM(179), SITE(26036), nullptr, uint32_t(0)); });
(void)f2483(l_22721, c2_22702, x_22706, a2_22711, b_22712, w_22708, base10_22727, lo_22722, span7_22726, h4_22709, air_22724);
(void)({ const Value t40804 = c2_22702; ({ const Value t40805[] = {add(x_22706, w_22708), Value(base10_22727)}; invoke(t40804, NM(185), SITE(26037), t40805, uint32_t(2)); }); });
(void)({ const Value t40806 = c2_22702; ({ const Value t40807[] = {x_22706, Value(base10_22727)}; invoke(t40806, NM(185), SITE(26038), t40807, uint32_t(2)); }); });
(void)({ const Value t40808 = c2_22702; invoke(t40808, NM(184), SITE(26039), nullptr, uint32_t(0)); });
if (truthy(air_22724)) {
{
Value q2_22765 = ({ const Value t40809 = c2_22702; ({ const Value t40810[] = {x_22706, Value(0.0), add(x_22706, w_22708), Value(0.0)}; invoke(t40809, NM(294), SITE(26040), t40810, uint32_t(4)); }); });
for (Walk t40811(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t40811.next();) { const Value t40812 = listOf(t40811.now()); Value p_22766 = element(t40812, 0.0); Value a3_22767 = element(t40812, 1.0);
(void)({ const Value t40813 = q2_22765; ({ const Value t40814[] = {p_22766, glue({TX(21), a3_22767, TX(22)})}; invoke(t40813, NM(45), SITE(26041), t40814, uint32_t(2)); }); });
}
(void)({ const Value t40815 = q2_22765; set(c2_22702, NM(27), t40815, SITE(26042)); t40815; });
}
} else {
(void)({ const Value t40816 = TX(1959); set(c2_22702, NM(27), t40816, SITE(26043)); t40816; });
}
(void)({ const Value t40817 = c2_22702; invoke(t40817, NM(181), SITE(26044), nullptr, uint32_t(0)); });
if (truthy(air_22724)) {
{
(void)({ const Value t40818 = TX(1960); set(c2_22702, NM(37), t40818, SITE(26045)); t40818; });
(void)({ const double t40819 = 4.0; set(c2_22702, NM(25), Value(t40819), SITE(26046)); t40819; });
}
}
(void)({ const Value t40820 = c2_22702; invoke(t40820, NM(179), SITE(26047), nullptr, uint32_t(0)); });
(void)f2483(l_22721, c2_22702, x_22706, a2_22711, b_22712, w_22708, base10_22727, lo_22722, span7_22726, h4_22709, air_22724);
(void)({ const Value t40821 = (truthy(air_22724) ? soft9_22725 : get(G.C_30, NM(279), SITE(26048))); set(c2_22702, NM(178), t40821, SITE(26049)); t40821; });
(void)({ const double t40822 = 1.2; set(c2_22702, NM(182), Value(t40822), SITE(26050)); t40822; });
(void)({ const Value t40823 = c2_22702; invoke(t40823, NM(183), SITE(26051), nullptr, uint32_t(0)); });
(void)({ const Value t40824 = get(G.C_30, NM(1536), SITE(26052)); set(c2_22702, NM(27), t40824, SITE(26053)); t40824; });
(void)({ const Value t40825 = c2_22702; ({ const Value t40826[] = {x_22706, Value(base10_22727), w_22708, Value(1.0)}; invoke(t40825, NM(46), SITE(26054), t40826, uint32_t(4)); }); });
double per_22732 = ((num(b_22712) - a2_22711) / num(w_22708)); Value all6_22733 = ({ const Value t40827 = world_22704; ({ const Value t40828[] = {Value((a2_22711 - 9000.0)), add(b_22712, Value(6000.0))}; invoke(t40827, NM(75), SITE(26055), t40828, uint32_t(2)); }); }); Value lofty_22734 = ({ const Value t40830 = get(get(world_22704, NM(79), SITE(26056)), NM(654), SITE(26057)); !truthy(t40830) ? t40830 : ({ const Value t40829[] = {world_22704}; call(G.landOf_1987, undefined, t40829, uint32_t(1)); }); }); Value eye4_22735 = ({ const Value t40834 = ({ Value t40832; t40832 = ({ const Value t40833 = get(get(world_22704, NM(79), SITE(26058)), NM(1376), SITE(26059)); if (t40833.none()) goto L40831; get(t40833, NM(846), SITE(26060)); }); L40831: t40832; }); truthy(t40834) ? t40834 : get(G.CAM_1940, NM(846), SITE(26061)); }); Value marks5_22737 = Value(array());
for (Walk t40835(all6_22733); t40835.next();) { Value i_22769 = t40835.now();
{
Value K_22770 = get(i_22769, NM(57), SITE(26062)); Value S_3_22771 = (equal(K_22770, TX(204)) ? ({ const Value t40836[] = {get(get(world_22704, NM(79), SITE(26063)), NM(50), SITE(26064)), get((truthy(lofty_22734) ? ({ const Value t40837 = lofty_22734; ({ const Value t40838[] = {i_22769, eye4_22735}; invoke(t40837, NM(1527), SITE(26065), t40838, uint32_t(2)); }); }) : i_22769), NM(115), SITE(26066))}; call(G.sightOf_414, undefined, t40836, uint32_t(2)); }) : null); double id_22772 = (std::fabs(Jmod((num(get(i_22769, NM(78), SITE(26067))) * 7.919), 1000.0)) / 1000.0); double long5_22773 = (truthy(get(i_22769, NM(76), SITE(26070))) ? ({ Value t40839 = get(i_22769, NM(76), SITE(26068)); (num(t40839) - num(get(i_22769, NM(78), SITE(26069)))); }) : 0.0); Value at__22774 = (equal(K_22770, TX(48)) ? add(get(i_22769, NM(78), SITE(26071)), Value((long5_22773 / 2.0))) : get(i_22769, NM(78), SITE(26072)));
Value m3_22775 = (equal(K_22770, TX(41)) ? listed({TX(41), Value(5.0), TX(2), Value(0.0)}) : (equal(K_22770, TX(42)) ? listed({TX(42), Value(4.0), TX(2), Value(0.0)}) : (equal(K_22770, TX(48)) ? listed({TX(48), Value(3.0), ((long5_22773 > 500.0) ? ({ const Value t40840 = get(i_22769, NM(65), SITE(26073)); truthy(t40840) ? t40840 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_22770, TX(208)) ? listed({TX(208), Value(2.0), TX(1961), Value(1.0)}) : (equal(K_22770, TX(207)) ? listed({TX(2), Value(0.0), ({ Value t40841 = add(get(i_22769, NM(65), SITE(26074)), TX(231)); add(t40841, f2485(get(i_22769, NM(42), SITE(26075)), st4_22705)); }), Value(9.0)}) : (equal(K_22770, TX(61)) ? listed({TX(2), Value(0.0), get(i_22769, NM(65), SITE(26076)), Value(7.0)}) : (truthy(({ const Value t40842 = S_3_22771; !truthy(t40842) ? t40842 : Value(!truthy(get(S_3_22771, NM(1538), SITE(26080)))); })) ? listed({get(S_3_22771, NM(1537), SITE(26077)), Value(1.0), (equal(get(S_3_22771, NM(65), SITE(26079)), TX(96)) ? TX(2) : get(S_3_22771, NM(65), SITE(26078))), Value(3.0)}) : null)))))));
if (truthy(m3_22775)) {
(void)({ const Value t40843 = marks5_22737; ({ const Value t40844[] = {made(SHAPE(440), {at__22774, Value(long5_22773), element(m3_22775, 0.0), add(element(m3_22775, 1.0), Value(id_22772)), element(m3_22775, 2.0), add(element(m3_22775, 3.0), Value(id_22772)), Value(0.0)})}; invoke(t40843, NM(2), SITE(26081), t40844, uint32_t(1)); }); });
}
}
}
(void)({ const Value t40846 = ({ const Value t40845[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40845, uint32_t(2)); }); set(c2_22702, NM(26), t40846, SITE(26082)); t40846; });
for (Walk t40847(marks5_22737); t40847.next();) { Value q2_22776 = t40847.now();
if (truthy(get(q2_22776, NM(65), SITE(26083)))) {
(void)({ const double t40850 = (num(get(({ const Value t40848 = c2_22702; ({ const Value t40849[] = {get(q2_22776, NM(65), SITE(26084))}; invoke(t40848, NM(28), SITE(26085), t40849, uint32_t(1)); }); }), NM(29), SITE(26086))) / 2.0); set(q2_22776, NM(813), Value(t40850), SITE(26087)); t40850; });
}
}
(void)({ const Value t40851 = marks5_22737; ({ const Value t40852[] = {Value(function(w2486, "", 2, {}, 2))}; invoke(t40851, NM(68), SITE(26088), t40852, uint32_t(1)); }); });
Value ax2_22738 = f2480(get(st4_22705, NM(78), SITE(26089)), x_22706, a2_22711, b_22712, w_22708); double ay2_22739 = f2481(({ const Value t40853 = world_22704; ({ const Value t40854[] = {get(st4_22705, NM(78), SITE(26090))}; invoke(t40853, NM(42), SITE(26091), t40854, uint32_t(1)); }); }), base10_22727, lo_22722, span7_22726, h4_22709, air_22724); Value below4_22740 = Value(array());
double own9_22743 = (num(f2480(get(st4_22705, NM(78), SITE(26092)), x_22706, a2_22711, b_22712, w_22708)) - num(x_22706)); double past_22744 = 300.0; Value told5_22745 = ((equal(get(G.NAMES5_2010, NM(149), SITE(26096)), world_22704) && (std::fabs(((num(get(G.NAMES5_2010, NM(1539), SITE(26097))) / per_22732) - 1.0)) < 0.01)) ? G.NAMES5_2010 : ({ const Value t40855 = global(NM(51), SITE(26093)); ({ const Value t40856[] = {G.NAMES5_2010, made(SHAPE(441), {world_22704, Value(per_22732), construct(global(NM(422), SITE(26094)), nullptr, uint32_t(0))})}; invoke(t40855, NM(453), SITE(26095), t40856, uint32_t(2)); }); })); Value T5_22746 = get(told5_22745, NM(264), SITE(26098));
if (less(get(T5_22746, NM(197), SITE(26099)), Value(400.0), 1)) {
{
for (Walk t40857(({ Arr* t40858 = array(1); spread(t40858, ({ const Value t40859 = T5_22746; invoke(t40859, NM(468), SITE(26100), nullptr, uint32_t(0)); })); Value{t40858}; })); t40857.next();) { Value k_22785 = t40857.now();
if (less(k_22785, Value(((a2_22711 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t40860 = T5_22746; ({ const Value t40861[] = {k_22785}; invoke(t40860, NM(527), SITE(26101), t40861, uint32_t(1)); }); });
}
}
}
}
Value named_22748 = ({ const Value t40862 = marks5_22737; ({ const Value t40863[] = {Value(function(w2491, "", 1, {}, 2))}; invoke(t40862, NM(53), SITE(26102), t40863, uint32_t(1)); }); });
for (Walk t40864(named_22748); t40864.next();) { Value q2_22790 = t40864.now();
(void)({ const Value t40867 = ({ const Value t40865 = T5_22746; ({ const Value t40866[] = {Value(f2492(q2_22790))}; invoke(t40865, NM(196), SITE(26103), t40866, uint32_t(1)); }); }); set(q2_22790, NM(152), t40867, SITE(26104)); t40867; });
}
for (Walk t40868(named_22748); t40868.next();) { Value q2_22791 = t40868.now();
if (!truthy(get(q2_22791, NM(152), SITE(26105)))) {
(void)({ const Value t40869 = T5_22746; ({ const Value t40870[] = {Value(f2492(q2_22791)), ({ const Value t40873 = made(SHAPE(442), {({ const Value t40871 = named_22748; ({ const Value t40872[] = {Value(function(w2493, "", 1, {q2_22791, Value(own9_22743), Value(past_22744), Value(per_22732)}, 2))}; invoke(t40871, NM(330), SITE(26106), t40872, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_22791, NM(152), t40873, SITE(26107)); t40873; })}; invoke(t40869, NM(199), SITE(26108), t40870, uint32_t(2)); }); });
}
}
for (Walk t40874(named_22748); t40874.next();) { Value q2_22793 = t40874.now();
if (truthy(({ const bool t40878 = (!truthy(get(get(q2_22793, NM(152), SITE(26109)), NM(131), SITE(26110))) && (({ Value t40875 = get(q2_22793, NM(78), SITE(26111)); (num(t40875) - num(get(st4_22705, NM(78), SITE(26112)))); }) > (past_22744 * 3.0))); !t40878 ? Value(t40878) : ({ const Value t40876 = named_22748; ({ const Value t40877[] = {Value(function(w2494, "", 1, {q2_22793, st4_22705, Value(past_22744), Value(own9_22743), Value(per_22732)}, 2))}; invoke(t40876, NM(330), SITE(26113), t40877, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t40879 = true; set(get(q2_22793, NM(152), SITE(26114)), NM(131), Value(t40879), SITE(26115)); t40879; });
(void)({ Value t40881 = get(q2_22793, NM(152), SITE(26117)); ({ const Value t40880 = get(st4_22705, NM(78), SITE(26116)); set(t40881, NM(130), t40880, SITE(26118)); t40880; }); });
}
}
}
Value stops2_22750 = ({ const Value t40882 = marks5_22737; ({ const Value t40883[] = {Value(function(w2495, "", 1, {}, 2))}; invoke(t40882, NM(53), SITE(26119), t40883, uint32_t(1)); }); });
for (Walk t40884(marks5_22737); t40884.next();) { Value q2_22796 = t40884.now();
(void)({ const double t40885 = 0.0; set(q2_22796, NM(1540), Value(t40885), SITE(26120)); t40885; });
}
(void)({ const Value t40886 = stops2_22750; ({ const Value t40887[] = {Value(function(w2496, "", 2, {stops2_22750, Value(per_22732)}, 2))}; invoke(t40886, NM(21), SITE(26121), t40887, uint32_t(1)); }); });
for (Walk t40888(all6_22733); t40888.next();) { Value i_22801 = t40888.now();
{
if ((!equal(get(i_22801, NM(57), SITE(26122)), TX(48)) && !equal(get(i_22801, NM(57), SITE(26123)), TX(65)))) {
continue;
}
Value p_22802 = f2480(get(i_22801, NM(78), SITE(26124)), x_22706, a2_22711, b_22712, w_22708); Value e_22803 = f2480(get(i_22801, NM(76), SITE(26125)), x_22706, a2_22711, b_22712, w_22708);
if ((less(p_22802, add(x_22706, w_22708), 1) || less(e_22803, x_22706, 0))) {
continue;
}
bool t_22804 = equal(get(i_22801, NM(57), SITE(26126)), TX(48));
(void)({ const Value t40889 = (t_22804 ? get(G.C_30, NM(385), SITE(26127)) : get(G.C_30, NM(39), SITE(26128))); set(c2_22702, NM(178), t40889, SITE(26129)); t40889; });
(void)({ const double t40890 = (t_22804 ? 2.4 : 1.4); set(c2_22702, NM(182), Value(t40890), SITE(26130)); t40890; });
double s0_22805 = Jmax(num(get(i_22801, NM(78), SITE(26131))), a2_22711); double s1_22806 = Jmin(num(get(i_22801, NM(76), SITE(26132))), num(b_22712));
(void)({ const Value t40891 = c2_22702; invoke(t40891, NM(179), SITE(26133), nullptr, uint32_t(0)); });
(void)({ const Value t40892 = c2_22702; ({ const Value t40893[] = {f2480(Value(s0_22805), x_22706, a2_22711, b_22712, w_22708), Value(f2481(f2479(Value(s0_22805), D10_22713, H6_22718, i0_22715, R4_22714), base10_22727, lo_22722, span7_22726, h4_22709, air_22724))}; invoke(t40892, NM(186), SITE(26134), t40893, uint32_t(2)); }); });
for (Walk t40894(l_22721); t40894.next();) { Value m3_22807 = t40894.now();
if ((less(element(m3_22807, 0.0), Value(s0_22805), 1) && less(element(m3_22807, 0.0), Value(s1_22806), 0))) {
(void)({ const Value t40895 = c2_22702; ({ const Value t40896[] = {f2480(element(m3_22807, 0.0), x_22706, a2_22711, b_22712, w_22708), Value(f2481(element(m3_22807, 1.0), base10_22727, lo_22722, span7_22726, h4_22709, air_22724))}; invoke(t40895, NM(185), SITE(26135), t40896, uint32_t(2)); }); });
}
}
(void)({ const Value t40897 = c2_22702; ({ const Value t40898[] = {Value(({ Value t40900 = add(x_22706, w_22708); Jmin(num(t40900), ({ Value t40899 = add(f2480(Value(s0_22805), x_22706, a2_22711, b_22712, w_22708), Value(2.0)); Jmax(num(t40899), num(f2480(Value(s1_22806), x_22706, a2_22711, b_22712, w_22708))); })); })), Value(f2481(f2479(Value(s1_22806), D10_22713, H6_22718, i0_22715, R4_22714), base10_22727, lo_22722, span7_22726, h4_22709, air_22724))}; invoke(t40897, NM(185), SITE(26136), t40898, uint32_t(2)); }); });
(void)({ const Value t40901 = c2_22702; invoke(t40901, NM(183), SITE(26137), nullptr, uint32_t(0)); });
}
}
Value signs_22751 = ({ const Value t40904 = ({ const Value t40902 = marks5_22737; ({ const Value t40903[] = {Value(function(w2497, "", 1, {marks5_22737, Value(per_22732)}, 2))}; invoke(t40902, NM(53), SITE(26138), t40903, uint32_t(1)); }); }); ({ const Value t40905[] = {Value(function(w2498, "", 1, {x_22706, Value(a2_22711), b_22712, w_22708}, 2))}; invoke(t40904, NM(16), SITE(26139), t40905, uint32_t(1)); }); });
(void)({ const Value t40906 = TX(11); set(c2_22702, NM(31), t40906, SITE(26140)); t40906; });
for (Walk t40907(marks5_22737); t40907.next();) { Value q2_22810 = t40907.now();
{
Value p_22811 = f2480(get(q2_22810, NM(78), SITE(26141)), x_22706, a2_22711, b_22712, w_22708);
if ((less(p_22811, Value((num(x_22706) - 8.0)), 0) || less(p_22811, add(add(x_22706, w_22708), Value(8.0)), 1))) {
continue;
}
double py2_22812 = f2481(({ const Value t40908 = world_22704; ({ const Value t40909[] = {get(q2_22810, NM(78), SITE(26142))}; invoke(t40908, NM(42), SITE(26143), t40909, uint32_t(1)); }); }), base10_22727, lo_22722, span7_22726, h4_22709, air_22724); double gone2_22813 = (({ Value t40911 = ({ Value t40910 = get(q2_22810, NM(78), SITE(26144)); add(t40910, Value((num(get(q2_22810, NM(95), SITE(26145))) / 2.0))); }); less(t40911, get(st4_22705, NM(78), SITE(26146)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t40912 = get(q2_22810, NM(1537), SITE(26147)); !truthy(t40912) ? t40912 : Value(f2487(q2_22810, marks5_22737, per_22732)); }))) {
{
(void)({ const Value t40913 = c2_22702; invoke(t40913, NM(35), SITE(26148), nullptr, uint32_t(0)); });
(void)({ const Value t40914 = c2_22702; ({ const Value t40915[] = {get(q2_22810, NM(1540), SITE(26149)), Value(0.0)}; invoke(t40914, NM(200), SITE(26150), t40915, uint32_t(2)); }); });
(void)({ const double t40918 = ({ double t40917 = (num(f2482(p_22811, x_22706, w_22708)) * gone2_22813); (t40917 * num(({ double t40916 = (num(add(p_22811, get(q2_22810, NM(1540), SITE(26151)))) - 6.0); f2489(t40916, (py2_22812 - 14.0), add(add(p_22811, get(q2_22810, NM(1540), SITE(26152))), Value(6.0)), (py2_22812 - 1.0), ax2_22738, ay2_22739); }))); }); set(c2_22702, NM(30), Value(t40918), SITE(26153)); t40918; });
if ((equal(get(q2_22810, NM(1537), SITE(26154)), TX(41)) || equal(get(q2_22810, NM(1537), SITE(26155)), TX(42)))) {
{
(void)({ const Value t40919 = get(G.C_30, NM(940), SITE(26156)); set(c2_22702, NM(27), t40919, SITE(26157)); t40919; });
(void)({ const Value t40920 = c2_22702; invoke(t40920, NM(179), SITE(26158), nullptr, uint32_t(0)); });
(void)({ const Value t40921 = c2_22702; ({ const Value t40922[] = {Value((num(p_22811) - 5.0)), Value((py2_22812 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t40921, NM(1541), SITE(26159), t40922, uint32_t(5)); }); });
(void)({ const Value t40923 = c2_22702; invoke(t40923, NM(181), SITE(26160), nullptr, uint32_t(0)); });
if (equal(get(q2_22810, NM(1537), SITE(26161)), TX(42))) {
{
(void)({ const Value t40924 = TX(1458); set(c2_22702, NM(27), t40924, SITE(26162)); t40924; });
(void)({ const Value t40926 = ({ const Value t40925[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t40925, uint32_t(2)); }); set(c2_22702, NM(26), t40926, SITE(26163)); t40926; });
(void)({ const Value t40927 = c2_22702; ({ const Value t40928[] = {TX(1538), p_22811, Value((py2_22812 - 4.2))}; invoke(t40927, NM(33), SITE(26164), t40928, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t40929 = TX(1458); set(c2_22702, NM(27), t40929, SITE(26165)); t40929; });
(void)({ const Value t40930 = c2_22702; ({ const Value t40931[] = {Value((num(p_22811) - 2.8)), Value((py2_22812 - 11.0)), Value(4.0), Value(7.0)}; invoke(t40930, NM(46), SITE(26166), t40931, uint32_t(4)); }); });
(void)({ const Value t40932 = get(G.C_30, NM(940), SITE(26167)); set(c2_22702, NM(27), t40932, SITE(26168)); t40932; });
(void)({ const Value t40933 = c2_22702; ({ const Value t40934[] = {Value((num(p_22811) - 1.8)), Value((py2_22812 - 10.0)), Value(2.0), Value(2.0)}; invoke(t40933, NM(46), SITE(26169), t40934, uint32_t(4)); }); });
(void)({ const Value t40935 = TX(1458); set(c2_22702, NM(178), t40935, SITE(26170)); t40935; });
(void)({ const double t40936 = 1.0; set(c2_22702, NM(182), Value(t40936), SITE(26171)); t40936; });
(void)({ const Value t40937 = c2_22702; invoke(t40937, NM(179), SITE(26172), nullptr, uint32_t(0)); });
(void)({ const Value t40938 = c2_22702; ({ const Value t40939[] = {add(p_22811, Value(1.4)), Value((py2_22812 - 6.0))}; invoke(t40938, NM(186), SITE(26173), t40939, uint32_t(2)); }); });
(void)({ const Value t40940 = c2_22702; ({ const Value t40941[] = {add(p_22811, Value(3.2)), Value((py2_22812 - 6.0))}; invoke(t40940, NM(185), SITE(26174), t40941, uint32_t(2)); }); });
(void)({ const Value t40942 = c2_22702; ({ const Value t40943[] = {add(p_22811, Value(3.2)), Value((py2_22812 - 9.4))}; invoke(t40942, NM(185), SITE(26175), t40943, uint32_t(2)); }); });
(void)({ const Value t40944 = c2_22702; invoke(t40944, NM(183), SITE(26176), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t40946 = ({ const Value t40945[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t40945, uint32_t(2)); }); set(c2_22702, NM(26), t40946, SITE(26177)); t40946; });
(void)({ Value t40947 = get(q2_22810, NM(1537), SITE(26178)); f71(c2_22702, t40947, p_22811, (py2_22812 - 2.5), (equal(get(q2_22810, NM(1537), SITE(26180)), TX(95)) ? get(G.C_30, NM(32), SITE(26179)) : soft9_22725), TX(1959)); });
}
}
(void)({ const Value t40948 = c2_22702; invoke(t40948, NM(40), SITE(26181), nullptr, uint32_t(0)); });
}
}
double seen2_22814 = (truthy(({ const Value t40957 = get(q2_22810, NM(65), SITE(26188)); !truthy(t40957) ? t40957 : get(get(q2_22810, NM(152), SITE(26189)), NM(131), SITE(26190)); })) ? ({ double t40956 = ({ Value t40953 = ({ const Value t40949[] = {Value((({ double t40950 = (num(add(x_22706, w_22708)) - num(p_22811)); (t40950 - num(get(q2_22810, NM(813), SITE(26182)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t40949, uint32_t(3)); }); (num(t40953) * num(({ const Value t40951[] = {Value((1.0 - (({ Value t40952 = get(st4_22705, NM(78), SITE(26183)); (num(t40952) - num(get(q2_22810, NM(78), SITE(26184)))); }) / past_22744))), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t40951, uint32_t(3)); }))); }); (t40956 * num(({ const Value t40954[] = {Value((({ Value t40955 = get(st4_22705, NM(78), SITE(26185)); (num(t40955) - num(get(get(q2_22810, NM(152), SITE(26186)), NM(130), SITE(26187)))); }) / past_22744)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t40954, uint32_t(3)); }))); }) : 0.0);
if ((seen2_22814 > 0.01)) {
{
(void)({ const double t40958 = seen2_22814; set(c2_22702, NM(30), Value(t40958), SITE(26191)); t40958; });
(void)({ const Value t40960 = (truthy(({ const Value t40959 = air_22724; truthy(t40959) ? t40959 : Value(less(get(q2_22810, NM(145), SITE(26193)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(26192)) : soft9_22725); set(c2_22702, NM(27), t40960, SITE(26194)); t40960; });
(void)({ const Value t40962 = ({ const Value t40961[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40961, uint32_t(2)); }); set(c2_22702, NM(26), t40962, SITE(26195)); t40962; });
double mid5_22815 = Jmax(num(p_22811), num(add(x_22706, get(q2_22810, NM(813), SITE(26196)))));
if (truthy(air_22724)) {
{
(void)({ const Value t40963 = below4_22740; ({ const Value t40964[] = {listed({Value(mid5_22815), get(q2_22810, NM(813), SITE(26197))})}; invoke(t40963, NM(2), SITE(26198), t40964, uint32_t(1)); }); });
(void)({ const Value t40965 = c2_22702; ({ const Value t40966[] = {get(q2_22810, NM(65), SITE(26199)), Value(mid5_22815), Value((base10_22727 + 14.0))}; invoke(t40965, NM(33), SITE(26200), t40966, uint32_t(3)); }); });
}
}
(void)({ const Value t40967[] = {c2_22702, get(q2_22810, NM(65), SITE(26201)), Value(mid5_22815), (truthy(air_22724) ? Value((base10_22727 + 14.0)) : add(y_22707, Value(10.0))), Value(2.0)}; call(G.ink_50, undefined, t40967, uint32_t(5)); });
if (((!truthy(air_22724) && !truthy(get(q2_22810, NM(1537), SITE(26202)))) && ((py2_22812 - num(y_22707)) > 20.0))) {
{
(void)({ const Value t40968 = get(G.C_30, NM(1536), SITE(26203)); set(c2_22702, NM(27), t40968, SITE(26204)); t40968; });
(void)({ const Value t40969 = c2_22702; ({ const Value t40970[] = {p_22811, add(y_22707, Value(14.0)), Value(1.0), Value(((py2_22812 - num(y_22707)) - 17.0))}; invoke(t40969, NM(46), SITE(26205), t40970, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t40971 = 1.0; set(c2_22702, NM(30), Value(t40971), SITE(26206)); t40971; });
}
}
double mile_22752 = (equal(get(st4_22705, NM(903), SITE(26207)), TX(750)) ? 1609.344 : 1000.0);
(void)({ const Value t40973 = ({ const Value t40972[] = {Value(11.0)}; call(G.F_31, undefined, t40972, uint32_t(1)); }); set(c2_22702, NM(26), t40973, SITE(26208)); t40973; });
(void)({ const Value t40974 = TX(11); set(c2_22702, NM(31), t40974, SITE(26209)); t40974; });
{ double q2_22816 = 0.0;
for (; ({ double t40976 = (q2_22816 * mile_22752); (t40976 < (num(b_22712) - num(get(st4_22705, NM(78), SITE(26210))))); }); (q2_22816 = (q2_22816 + 1.0))) {
{
Value p_22817 = f2480(({ Value t40977 = get(st4_22705, NM(78), SITE(26211)); add(t40977, Value((q2_22816 * mile_22752))); }), x_22706, a2_22711, b_22712, w_22708); bool big3_22818 = (Jmod(q2_22816, 5.0) == 0.0);
(void)({ const Value t40978 = (truthy(air_22724) ? soft9_22725 : (big3_22818 ? get(G.C_30, NM(279), SITE(26212)) : get(G.C_30, NM(1536), SITE(26213)))); set(c2_22702, NM(27), t40978, SITE(26214)); t40978; });
(void)({ const Value t40979 = c2_22702; ({ const Value t40980[] = {p_22817, Value(base10_22727), Value(1.0), Value((big3_22818 ? 5.0 : 3.0))}; invoke(t40979, NM(46), SITE(26215), t40980, uint32_t(4)); }); });
if (truthy(({ const Value t40982 = ({ const bool t40981 = big3_22818; !t40981 ? Value(t40981) : Value(q2_22816); }); !truthy(t40982) ? t40982 : Value(less(p_22817, Value((num(add(x_22706, w_22708)) - 14.0)), 0)); }))) {
{
Value say6_22819 = ({ double t40983 = q2_22816; add(Value(t40983), ((q2_22816 == 5.0) ? (equal(get(st4_22705, NM(903), SITE(26216)), TX(750)) ? TX(1923) : TX(1924)) : TX(2))); }); double half5_22820 = (num(get(({ const Value t40984 = c2_22702; ({ const Value t40985[] = {say6_22819}; invoke(t40984, NM(28), SITE(26217), t40985, uint32_t(1)); }); }), NM(29), SITE(26218))) / 2.0);
(void)({ const Value t40988 = ({ const Value t40986 = below4_22740; ({ const Value t40987[] = {Value(function(w2499, "", 2, {p_22817, Value(half5_22820), air_22724}, 2)), Value(1.0)}; invoke(t40986, NM(469), SITE(26219), t40987, uint32_t(2)); }); }); set(c2_22702, NM(30), t40988, SITE(26220)); t40988; });
if (less(get(c2_22702, NM(30), SITE(26221)), Value(0.01), 1)) {
{
if (truthy(air_22724)) {
{
(void)({ const Value t40989 = get(G.C_30, NM(39), SITE(26222)); set(c2_22702, NM(27), t40989, SITE(26223)); t40989; });
(void)({ const Value t40990 = c2_22702; ({ const Value t40991[] = {say6_22819, p_22817, Value((base10_22727 + 14.0))}; invoke(t40990, NM(33), SITE(26224), t40991, uint32_t(3)); }); });
}
}
(void)({ const Value t40992[] = {c2_22702, say6_22819, p_22817, Value((base10_22727 + 14.0)), Value(3.0)}; call(G.ink_50, undefined, t40992, uint32_t(5)); });
}
}
(void)({ const double t40993 = 1.0; set(c2_22702, NM(30), Value(t40993), SITE(26225)); t40993; });
}
}
}
} }
(void)({ const Value t40995 = ({ const Value t40994[] = {Value(11.0)}; call(G.F_31, undefined, t40994, uint32_t(1)); }); set(c2_22702, NM(26), t40995, SITE(26226)); t40995; });
(void)({ const Value t40996 = get(G.C_30, NM(32), SITE(26227)); set(c2_22702, NM(27), t40996, SITE(26228)); t40996; });

{ double i_22824 = i0_22715;
for (; (i_22824 <= i1_22716); (i_22824 = (i_22824 + 1.0))) {
{
double g_22825 = f2500(i_22824, D10_22713, H6_22718, i0_22715, R4_22714); Value p_22826 = f2480(Value((i_22824 * D10_22713)), x_22706, a2_22711, b_22712, w_22708);
if ((((g_22825 <= 0.035) || less(p_22826, x_22706, 0)) || less(p_22826, add(x_22706, w_22708), 1))) {
continue;
}
bool top3_22827 = true;
{ double k_22828 = 1.0;
for (; ((k_22828 < R4_22714) && top3_22827); (k_22828 = (k_22828 + 1.0))) {
(void)(top3_22827 = ((g_22825 > f2500(({ double t40999 = i_22824; (t40999 - k_22828); }), D10_22713, H6_22718, i0_22715, R4_22714)) && (g_22825 >= f2500(({ double t41000 = i_22824; (t41000 + k_22828); }), D10_22713, H6_22718, i0_22715, R4_22714))));
} }
if (top3_22827) {
{
Value say6_22829 = add(({ const Value t41001 = Value((g_22825 * 100.0)); ({ const Value t41002[] = {Value(0.0)}; invoke(t41001, NM(194), SITE(26229), t41002, uint32_t(1)); }); }), TX(1962)); double ly2_22830 = Jmin((base10_22727 - 4.0), (f2481(f2478(i_22824, H6_22718, i0_22715, R4_22714), base10_22727, lo_22722, span7_22726, h4_22709, air_22724) + 13.0)); double half5_22831 = ({ double t41005 = (num(get(({ const Value t41003 = c2_22702; ({ const Value t41004[] = {say6_22829}; invoke(t41003, NM(28), SITE(26230), t41004, uint32_t(1)); }); }), NM(29), SITE(26231))) / 2.0); (t41005 + (truthy(air_22724) ? 5.0 : 0.0)); }); Value m3_22833 = (!truthy(f2501(add(p_22826, Value(12.0)), signs_22751, half5_22831)) ? add(p_22826, Value(12.0)) : Value((!truthy(f2501(Value((num(p_22826) - 12.0)), signs_22751, half5_22831)) ? (num(p_22826) - 12.0) : 0.0)));
if (((!truthy(m3_22833) || less(Value((num(m3_22833) - half5_22831)), x_22706, 0)) || ({ Value t41006 = add(m3_22833, Value(half5_22831)); less(t41006, add(x_22706, w_22708), 1); }))) {
continue;
}
(void)({ const double t41015 = ({ double t41014 = ({ double t41012 = ({ Value t41009 = f2482(p_22826, x_22706, w_22708); Value t41010 = ({ const Value t41007[] = {Value((((num(add(x_22706, w_22708)) - num(m3_22833)) - half5_22831) / 5.0))}; call(G.clamp4_255, undefined, t41007, uint32_t(1)); }); Jmin(Jmin(num(t41009), num(t41010)), num(({ const Value t41008[] = {Value((((num(m3_22833) - half5_22831) - num(x_22706)) / 5.0))}; call(G.clamp4_255, undefined, t41008, uint32_t(1)); }))); }); (t41012 * (({ double t41011 = (i_22824 * D10_22713); less(Value(t41011), get(st4_22705, NM(78), SITE(26232)), 0); }) ? 0.5 : 1.0)); }); (t41014 * num(({ double t41013 = (num(m3_22833) - half5_22831); f2489(t41013, (ly2_22830 - 9.0), add(m3_22833, Value(half5_22831)), (ly2_22830 + 1.0), ax2_22738, ay2_22739); }))); }); set(c2_22702, NM(30), Value(t41015), SITE(26233)); t41015; });
if (less(get(c2_22702, NM(30), SITE(26234)), Value(0.01), 1)) {
{
if (truthy(air_22724)) {
{
double L__22836 = (num(m3_22833) - half5_22831);
(void)({ const Value t41016 = get(G.C_30, NM(32), SITE(26235)); set(c2_22702, NM(27), t41016, SITE(26236)); t41016; });
(void)({ const Value t41017 = c2_22702; invoke(t41017, NM(179), SITE(26237), nullptr, uint32_t(0)); });
(void)({ const Value t41018 = c2_22702; ({ const Value t41019[] = {Value(L__22836), Value(ly2_22830)}; invoke(t41018, NM(186), SITE(26238), t41019, uint32_t(2)); }); });
(void)({ const Value t41020 = c2_22702; ({ const Value t41021[] = {Value((L__22836 + 8.0)), Value(ly2_22830)}; invoke(t41020, NM(185), SITE(26239), t41021, uint32_t(2)); }); });
(void)({ const Value t41022 = c2_22702; ({ const Value t41023[] = {Value((L__22836 + 8.0)), Value((ly2_22830 - 7.0))}; invoke(t41022, NM(185), SITE(26240), t41023, uint32_t(2)); }); });
(void)({ const Value t41024 = c2_22702; invoke(t41024, NM(184), SITE(26241), nullptr, uint32_t(0)); });
(void)({ const Value t41025 = c2_22702; invoke(t41025, NM(181), SITE(26242), nullptr, uint32_t(0)); });
(void)({ const Value t41026 = get(G.C_30, NM(39), SITE(26243)); set(c2_22702, NM(27), t41026, SITE(26244)); t41026; });
(void)({ const Value t41027[] = {c2_22702, say6_22829, add(m3_22833, Value(5.0)), Value(ly2_22830), Value(2.0)}; call(G.ink_50, undefined, t41027, uint32_t(5)); });
}
} else {
(void)({ const Value t41028 = c2_22702; ({ const Value t41029[] = {say6_22829, m3_22833, Value(ly2_22830)}; invoke(t41028, NM(33), SITE(26245), t41029, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t41030 = 1.0; set(c2_22702, NM(30), Value(t41030), SITE(26246)); t41030; });
(void)({ const Value t41031 = get(G.C_30, NM(1542), SITE(26247)); set(c2_22702, NM(27), t41031, SITE(26248)); t41031; });
(void)({ const Value t41032 = c2_22702; invoke(t41032, NM(179), SITE(26249), nullptr, uint32_t(0)); });
(void)({ const Value t41033 = c2_22702; ({ const Value t41034[] = {ax2_22738, Value((ay2_22739 - 1.0))}; invoke(t41033, NM(186), SITE(26250), t41034, uint32_t(2)); }); });
(void)({ const Value t41035 = c2_22702; ({ const Value t41036[] = {Value((num(ax2_22738) - 4.0)), Value((ay2_22739 - 8.0))}; invoke(t41035, NM(185), SITE(26251), t41036, uint32_t(2)); }); });
(void)({ const Value t41037 = c2_22702; ({ const Value t41038[] = {add(ax2_22738, Value(4.0)), Value((ay2_22739 - 8.0))}; invoke(t41037, NM(185), SITE(26252), t41038, uint32_t(2)); }); });
(void)({ const Value t41039 = c2_22702; invoke(t41039, NM(181), SITE(26253), nullptr, uint32_t(0)); });
(void)({ const Value t41040 = c2_22702; invoke(t41040, NM(40), SITE(26254), nullptr, uint32_t(0)); });
return undefined;
}
// Y 62438
double f2481(Value m3_22761, double base10_22727, Box* lo_22722, double span7_22726, Value h4_22709, Value air_22724) { 
return ((base10_22727 - 2.0) - ({ double t41044 = ((num(m3_22761) - num(lo_22722->v)) / span7_22726); (t41044 * (num(h4_22709) - (truthy(air_22724) ? 29.0 : 45.0))); }));
}
// function 62471
Value w2486(const Call& c) { (void)c;     Value p_22777 = c[0]; Value q2_22778 = c[1]; 
return Value(({ Value t41052 = get(p_22777, NM(78), SITE(26257)); (num(t41052) - num(get(q2_22778, NM(78), SITE(26258)))); }));
}
// function 65425
Value w2536(const Call& c) { (void)c;   const Value front6_23004 = c.fn->held_()[0]; const Value t_23008 = c.fn->held_()[1];   
return listed({front6_23004, t_23008});
}
// over7 65884
Value f2555(Value K_23183, Value n3_23184, Value z_23185, Value i0_23186, Value N8_23187, Value x02_23188, Value dx_23189, Value SP_23190, Value Y_23191) { Globals& G = *now_; 
Value A3_23192 = ({ Value t41873 = get(K_23183, NM(399), SITE(26795)); element(t41873, get(K_23183, NM(400), SITE(26796))); }); Value B13_23193 = ({ Value t41874 = get(K_23183, NM(399), SITE(26797)); element(t41874, get(K_23183, NM(402), SITE(26798))); }); const Value t41875 = K_23183; needObject(t41875); Value c2_23194 = get(t41875, NM(159), SITE(26799)); Value css12_23195 = get(t41875, NM(262), SITE(26800)); Value mixc17_23196 = get(t41875, NM(263), SITE(26801)); Value L3_23197 = get(t41875, NM(191), SITE(26802));
Value steep3_23198 = (less(z_23185, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t41879 = less(z_23185, Value(90.0), 1); !t41879 ? Value(t41879) : ({ const Value t41878 = get(A3_23192, NM(1412), SITE(26806)); truthy(t41878) ? t41878 : get(B13_23193, NM(1412), SITE(26807)); }); })) ? ({ const Value t41876 = get(K_23183, NM(149), SITE(26803)); ({ const Value t41877[] = {get(K_23183, NM(78), SITE(26804)), Value(function(w2556, "", 1, {}, 2))}; invoke(t41876, NM(328), SITE(26805), t41877, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_23185, Value(800.0), 1)) {
(void)f2557(Value(function(w2558, "", 0, {K_23183, n3_23184, z_23185, i0_23186, N8_23187, x02_23188, SP_23190, Y_23191}, 2)), steep3_23198, c2_23194);
}
if (truthy(({ const Value t41881 = element(G.ROW3_2172, z_23185); !truthy(t41881) ? t41881 : ({ const Value t41880 = get(A3_23192, NM(1548), SITE(26808)); truthy(t41880) ? t41880 : get(B13_23193, NM(1548), SITE(26809)); }); }))) {
(void)f2549(K_23183, n3_23184, z_23185, i0_23186, N8_23187, x02_23188, dx_23189, SP_23190, Y_23191);
}
if (truthy(({ const bool t41883 = equal(z_23185, Value(1800.0)); !t41883 ? Value(t41883) : ({ const Value t41882 = get(A3_23192, NM(363), SITE(26810)); truthy(t41882) ? t41882 : get(B13_23193, NM(363), SITE(26811)); }); }))) {
{
(void)({ const Value t41884 = c2_23194; invoke(t41884, NM(179), SITE(26812), nullptr, uint32_t(0)); });
bool any2_23203 = false;
double G17_23204 = 9000.0; Value sd_23205 = get(get(K_23183, NM(149), SITE(26813)), NM(136), SITE(26814));
{ double i_23206 = (std::floor(((num(i0_23186) * num(dx_23189)) / G17_23204)) - 1.0);
for (; ({ double t41886 = i_23206; (t41886 <= std::ceil(((num(add(i0_23186, N8_23187)) * num(dx_23189)) / G17_23204))); }); (i_23206 = (i_23206 + 1.0))) {
{
double X_23207 = ((i_23206 + 0.5) * G17_23204);
if ((less(({ const Value t41887[] = {sd_23205, Value(1801.0), Value(i_23206)}; call(G.hash_259, undefined, t41887, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t41888 = get(K_23183, NM(149), SITE(26815)); ({ const Value t41889[] = {Value(X_23207), Value(function(w2559, "", 1, {}, 2))}; invoke(t41888, NM(328), SITE(26816), t41889, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_23208 = (2600.0 + (1800.0 * num(({ const Value t41890[] = {sd_23205, Value(1802.0), Value(i_23206)}; call(G.hash_259, undefined, t41890, uint32_t(3)); })))); Value xa_23209 = ({ const Value t41891 = K_23183; ({ const Value t41892[] = {Value((X_23207 - (w_23208 / 2.0))), z_23185}; invoke(t41891, NM(322), SITE(26817), t41892, uint32_t(2)); }); }); Value xb_23210 = ({ const Value t41893 = K_23183; ({ const Value t41894[] = {Value((X_23207 + (w_23208 / 2.0))), z_23185}; invoke(t41893, NM(322), SITE(26818), t41894, uint32_t(2)); }); });
if ((less(xb_23210, get(get(K_23183, NM(112), SITE(26819)), NM(7), SITE(26820)), 0) || less(xa_23209, get(K_23183, NM(326), SITE(26821)), 1))) {
continue;
}

{ double e_23214 = 0.0;
for (; (e_23214 <= 16.0); (e_23214 = (e_23214 + 1.0))) {
{
Value x_23215 = ({ const Value t41896[] = {xa_23209, xb_23210, Value((e_23214 / 16.0))}; call(G.mix3_256, undefined, t41896, uint32_t(3)); });
(void)({ const Value t41897 = c2_23194; const Value t41898 = element(t41897, (truthy(e_23214) ? TX(116) : TX(117))); ({ const Value t41899[] = {x_23215, Value((({ Value t41900 = f2560(x_23215, Y_23191, x02_23188, SP_23190, N8_23187); Jmax(num(t41900), num(add(get(K_23183, NM(656), SITE(26822)), Value(1.0)))); }) + 1.2))}; call(t41898, t41897, t41899, uint32_t(2)); }); });
}
} }
(void)({ const Value t41901 = c2_23194; ({ const Value t41902[] = {Value((num(xb_23210) - 14.0)), add(get(K_23183, NM(656), SITE(26823)), Value(9.0))}; invoke(t41901, NM(185), SITE(26824), t41902, uint32_t(2)); }); });
(void)({ const Value t41903 = c2_23194; ({ const Value t41904[] = {add(xa_23209, Value(22.0)), add(get(K_23183, NM(656), SITE(26825)), Value(9.0))}; invoke(t41903, NM(185), SITE(26826), t41904, uint32_t(2)); }); });
(void)({ const Value t41905 = c2_23194; invoke(t41905, NM(184), SITE(26827), nullptr, uint32_t(0)); });
(void)(any2_23203 = true);
}
} }
if (any2_23203) {
{
(void)({ const Value t41911 = ({ const Value t41906[] = {({ const Value t41907[] = {get(L3_23197, NM(79), SITE(26828)), ({ const Value t41908 = L3_23197; ({ const Value t41909[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t41908, NM(296), SITE(26829), t41909, uint32_t(1)); }); }), Value(({ double t41910 = (0.3 + (0.12 * num(get(L3_23197, NM(350), SITE(26830))))); (t41910 + (0.62 * num(get(L3_23197, NM(292), SITE(26831))))); }))}; call(mixc17_23196, undefined, t41907, uint32_t(3)); }), Value(0.82)}; call(css12_23195, undefined, t41906, uint32_t(2)); }); set(c2_23194, NM(27), t41911, SITE(26832)); t41911; });
(void)({ const Value t41912 = c2_23194; invoke(t41912, NM(181), SITE(26833), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t41914 = equal(z_23185, Value(260.0)); !t41914 ? Value(t41914) : ({ const Value t41913 = get(A3_23192, NM(1107), SITE(26834)); truthy(t41913) ? t41913 : get(B13_23193, NM(1107), SITE(26835)); }); }))) {
{
double m3_23216 = ({ Value t41915 = get(K_23183, NM(201), SITE(26836)); (num(t41915) / num(add(z_23185, get(K_23183, NM(313), SITE(26837))))); });
(void)({ const Value t41916 = c2_23194; invoke(t41916, NM(179), SITE(26838), nullptr, uint32_t(0)); });
Box* pen__23218 = box(Value(false));

(void)f2563((-0.6), pen__23218, N8_23187, i0_23186, dx_23189, c2_23194, x02_23188, SP_23190, Y_23191, m3_23216, K_23183);
(void)({ const Value t41922 = ({ const Value t41917[] = {({ const Value t41918 = K_23183; ({ const Value t41919[] = {z_23185, ({ const Value t41920 = L3_23197; ({ const Value t41921[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t41920, NM(296), SITE(26839), t41921, uint32_t(1)); }); })}; invoke(t41918, NM(312), SITE(26840), t41919, uint32_t(2)); }); }), Value(0.9)}; call(css12_23195, undefined, t41917, uint32_t(2)); }); set(c2_23194, NM(178), t41922, SITE(26841)); t41922; });
(void)({ const double t41923 = Jmax(1.6, (1.7 * m3_23216)); set(c2_23194, NM(182), Value(t41923), SITE(26842)); t41923; });
(void)({ const Value t41924 = c2_23194; invoke(t41924, NM(183), SITE(26843), nullptr, uint32_t(0)); });
(void)({ const Value t41925 = c2_23194; invoke(t41925, NM(179), SITE(26844), nullptr, uint32_t(0)); });
(void)f2563(0.45, pen__23218, N8_23187, i0_23186, dx_23189, c2_23194, x02_23188, SP_23190, Y_23191, m3_23216, K_23183);
(void)({ const Value t41928 = ({ const Value t41926[] = {({ const Value t41927[] = {get(K_23183, NM(49), SITE(26845)), get(L3_23197, NM(302), SITE(26846)), Value(0.3)}; call(mixc17_23196, undefined, t41927, uint32_t(3)); }), Value(0.7)}; call(css12_23195, undefined, t41926, uint32_t(2)); }); set(c2_23194, NM(178), t41928, SITE(26847)); t41928; });
(void)({ const double t41929 = 0.8; set(c2_23194, NM(182), Value(t41929), SITE(26848)); t41929; });
(void)({ const Value t41930 = c2_23194; invoke(t41930, NM(183), SITE(26849), nullptr, uint32_t(0)); });
(void)({ const Value t41931 = c2_23194; invoke(t41931, NM(179), SITE(26850), nullptr, uint32_t(0)); });
{ double i_23224 = std::floor(((num(i0_23186) * num(dx_23189)) / 48.0));
for (; ({ double t41933 = i_23224; (t41933 < ((num(add(i0_23186, N8_23187)) * num(dx_23189)) / 48.0)); }); (i_23224 = (i_23224 + 1.0))) {
{
double X_23225 = (i_23224 * 48.0);
if (!f2561(X_23225, K_23183)) {
continue;
}
Value x_23226 = ({ const Value t41934 = K_23183; ({ const Value t41935[] = {Value(X_23225), z_23185}; invoke(t41934, NM(322), SITE(26851), t41935, uint32_t(2)); }); }); Value y_23227 = element(Y_23191, ({ const Value t41936[] = {Value(Jround(((num(x_23226) - num(x02_23188)) / num(SP_23190)))), Value(0.0), Value((num(N8_23187) - 1.0))}; call(G.clamp4_255, undefined, t41936, uint32_t(3)); }));
(void)({ const Value t41937 = c2_23194; ({ const Value t41938[] = {x_23226, y_23227}; invoke(t41937, NM(186), SITE(26852), t41938, uint32_t(2)); }); });
(void)({ const Value t41939 = c2_23194; ({ const Value t41940[] = {x_23226, Value((num(y_23227) - (6.4 * m3_23216)))}; invoke(t41939, NM(185), SITE(26853), t41940, uint32_t(2)); }); });
(void)({ const Value t41941 = c2_23194; ({ const Value t41942[] = {Value((num(x_23226) - (1.2 * m3_23216))), Value((num(y_23227) - (5.9 * m3_23216)))}; invoke(t41941, NM(186), SITE(26854), t41942, uint32_t(2)); }); });
(void)({ const Value t41943 = c2_23194; ({ const Value t41944[] = {add(x_23226, Value((1.2 * m3_23216))), Value((num(y_23227) - (5.9 * m3_23216)))}; invoke(t41943, NM(185), SITE(26855), t41944, uint32_t(2)); }); });
}
} }
(void)({ const Value t41947 = ({ const Value t41945[] = {({ const Value t41946[] = {get(K_23183, NM(49), SITE(26856)), get(L3_23197, NM(302), SITE(26857)), Value(0.35)}; call(mixc17_23196, undefined, t41946, uint32_t(3)); }), Value(0.55)}; call(css12_23195, undefined, t41945, uint32_t(2)); }); set(c2_23194, NM(178), t41947, SITE(26858)); t41947; });
(void)({ const double t41948 = 0.8; set(c2_23194, NM(182), Value(t41948), SITE(26859)); t41948; });
(void)({ const Value t41949 = c2_23194; invoke(t41949, NM(183), SITE(26860), nullptr, uint32_t(0)); });
}
}
if (((less(z_23185, Value(900.0), 0) && less(z_23185, Value(90.0), 1)) && less(get(L3_23197, NM(292), SITE(26861)), Value(0.05), 1))) {
(void)f2557(Value(function(w2564, "", 0, {K_23183, n3_23184, z_23185, i0_23186, N8_23187, x02_23188, dx_23189, SP_23190, Y_23191}, 2)), steep3_23198, c2_23194);
}
if (truthy(({ const Value t41956 = ({ const Value t41955 = ({ const Value t41953 = ({ const Value t41952 = ({ const Value t41951 = ({ const bool t41950 = equal(z_23185, Value(68.0)); !t41950 ? Value(t41950) : get(A3_23192, NM(508), SITE(26862)); }); !truthy(t41951) ? t41951 : Value(!truthy(get(A3_23192, NM(129), SITE(26863)))); }); !truthy(t41952) ? t41952 : Value(!truthy(get(A3_23192, NM(443), SITE(26864)))); }); !truthy(t41953) ? t41953 : Value(!truthy(get(A3_23192, NM(447), SITE(26865)))); }); !truthy(t41955) ? t41955 : Value(!truthy(get(({ Value t41954 = get(K_23183, NM(399), SITE(26866)); element(t41954, get(K_23183, NM(402), SITE(26867))); }), NM(447), SITE(26868)))); }); !truthy(t41956) ? t41956 : Value(!truthy(get(K_23183, NM(440), SITE(26869)))); }))) {
(void)f2570(K_23183, Y_23191, i0_23186, N8_23187, x02_23188, dx_23189, SP_23190);
}
return undefined;
}
Value w2555(const Call& c) { (void)c;  return Value(f2555(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 67936
Value w2660(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23894 = c.fn->held_()[0];  Value q2_23897 = c[0]; 
return ({ const Value t43282[] = {K_23894, q2_23897}; call(G.typeOf_2240, undefined, t43282, uint32_t(2)); });
}
// function 72562
Value w2709(const Call& c) { (void)c;     Value __24233 = c[0]; Value e_24234 = c[1]; 
return listed({listed({Value((num(e_24234) * 1.06)), Value(3.2)}), listed({Value((num(e_24234) * 1.06)), Value(4.1)})});
}
// function 72571
Value w2710(const Call& c) { Globals& G = *now_; (void)c;   const Value X_24212 = c.fn->held_()[0]; const Value r_24210 = c.fn->held_()[1];  Value K3_24237 = c[0]; 
return ({ const Value t44161[] = {K3_24237, made(SHAPE(456), {X_24212}), Value(58.4), ({ Arr* t44162 = array(2); t44162->push(listed({Value((3.0 + (5.0 * num(({ const Value t44163[] = {Value(10.0)}; call(r_24210, undefined, t44163, uint32_t(1)); }))))), TX(2047), ({ Value t44165 = listed({TX(2048), TX(2049), TX(2050)}); element(t44165, double(i32((num(({ const Value t44164[] = {Value(11.0)}; call(r_24210, undefined, t44164, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t44162, (less(({ const Value t44169[] = {Value(12.0)}; call(r_24210, undefined, t44169, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t44166[] = {Value(13.0)}; call(r_24210, undefined, t44166, uint32_t(1)); }))))), TX(1386), ({ Value t44168 = listed({TX(2051), TX(2052), TX(2053)}); element(t44168, double(i32((num(({ const Value t44167[] = {Value(14.0)}; call(r_24210, undefined, t44167, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t44162}; })}; call(G.cars3_2342, undefined, t44161, uint32_t(4)); });
}
// crop 76348
Value f2843(Value d_25155, Value high4_25156) { if (missing(high4_25156)) high4_25156 = Value(0.0); 
(void)(d_25155 = Value(Jmod((Jmod(num(d_25155), 365.0) + 365.0), 365.0)));
Value l_25157 = (truthy(high4_25156) ? listed({listed({Value(142.0), Value(172.0), TX(66)}), listed({Value(172.0), Value(192.0), TX(37)}), listed({Value(192.0), Value(248.0), TX(44)}), listed({Value(248.0), Value(282.0), TX(2073)})}) : listed({listed({Value(12.0), Value(28.0), TX(66)}), listed({Value(28.0), Value(48.0), TX(37)}), listed({Value(48.0), Value(108.0), TX(44)}), listed({Value(108.0), Value(138.0), TX(2073)}), listed({Value(152.0), Value(166.0), TX(66)}), listed({Value(166.0), Value(186.0), TX(37)}), listed({Value(186.0), Value(246.0), TX(44)}), listed({Value(246.0), Value(278.0), TX(2073)}), listed({Value(318.0), Value(365.0), TX(66)})}));
for (Walk t46082(l_25157); t46082.next();) { const Value t46083 = listOf(t46082.now()); Value a2_25158 = element(t46083, 0.0); Value b_25159 = element(t46083, 1.0); Value k_25160 = element(t46083, 2.0);
if ((less(d_25155, a2_25158, 3) && less(d_25155, b_25159, 0))) {
return listed({k_25160, Value(({ double t46084 = (num(d_25155) - num(a2_25158)); (t46084 / (num(b_25159) - num(a2_25158))); }))});
}
}
return listed({TX(2074), Value(0.5)});
}
Value w2843(const Call& c) { (void)c;  return Value(f2843(c[0], c[1])); }
// function 77053
Value w2892(const Call& c) { (void)c;     Value q2_25562 = c[0]; 
return Value((truthy(get(q2_25562, NM(1326), SITE(29883))) ? 1.0 : 0.0));
}
// ranks 79094
Value f2936(Value K_25966, Value z_25967, Value i0_25968, Value N8_25969, Value x02_25970, Value dx_25971, Value SP_25972, Value Y_25973) { Globals& G = *now_; 
const Value t47800 = K_25966; needObject(t47800); Value c2_25974 = get(t47800, NM(159), SITE(30366)); Value L3_25975 = get(t47800, NM(191), SITE(30367)); Value css12_25976 = get(t47800, NM(262), SITE(30368)); Value mixc17_25977 = get(t47800, NM(263), SITE(30369)); Value tone3_25978 = get(t47800, NM(312), SITE(30370)); Value world_25979 = get(t47800, NM(149), SITE(30371)); Value PX_25980 = get(t47800, NM(322), SITE(30372)); Value PY_25981 = get(t47800, NM(323), SITE(30373)); Value sd_25982 = get(world_25979, NM(136), SITE(30374)); Value sets2_25983 = element(made(SHAPE(472), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_25967);

for (Walk t47801(sets2_25983); t47801.next();) { Value zz_25994 = t47801.now();
{
double m3_25995 = ({ Value t47802 = get(K_25966, NM(201), SITE(30375)); (num(t47802) / num(add(zz_25994, get(K_25966, NM(313), SITE(30376))))); }); double G17_25996 = 6.6; double a2_25997 = (std::floor((num(({ Value t47805 = get(K_25966, NM(78), SITE(30377)); add(t47805, Value((({ Value t47804 = get(get(K_25966, NM(112), SITE(30378)), NM(7), SITE(30379)); (num(t47804) - num(({ const Value t47803[] = {get(K_25966, NM(78), SITE(30380)), zz_25994}; call(PX_25980, undefined, t47803, uint32_t(2)); }))); }) / m3_25995))); })) / G17_25996)) - 1.0); double b_25998 = (std::ceil((num(({ Value t47808 = get(K_25966, NM(78), SITE(30381)); add(t47808, Value((({ Value t47807 = get(K_25966, NM(326), SITE(30382)); (num(t47807) - num(({ const Value t47806[] = {get(K_25966, NM(78), SITE(30383)), zz_25994}; call(PX_25980, undefined, t47806, uint32_t(2)); }))); }) / m3_25995))); })) / G17_25996)) + 1.0); Value crowns2_25999 = Value(array()); Value palms2_26000 = Value(array()); Value bark2_26001 = Value(array()); Value cups2_26002 = Value(array());
{ double i_26007 = a2_25997;
for (; (i_26007 <= b_25998); (i_26007 = (i_26007 + 1.0))) {
{
double X_26008 = ({ double t47810 = (i_26007 * G17_25996); (t47810 + Jmod((num(zz_25994) * 1.7), G17_25996)); });
if (!truthy(f2939(X_26008, world_25979, sd_25982, K_25966, z_25967))) {
continue;
}
Value x_26009 = ({ const Value t47811[] = {Value(X_26008), zz_25994}; call(PX_25980, undefined, t47811, uint32_t(2)); }); Value y_26010 = (equal(zz_25994, z_25967) ? f2937(X_26008, dx_25971, i0_25968, N8_25969, Y_25973) : ({ Value t47819 = f2937(X_26008, dx_25971, i0_25968, N8_25969, Y_25973); add(t47819, Value(({ Value t47818 = ({ const Value t47812[] = {({ const Value t47813 = get(K_25966, NM(149), SITE(30384)); ({ const Value t47814[] = {Value(X_26008)}; invoke(t47813, NM(42), SITE(30385), t47814, uint32_t(1)); }); }), zz_25994}; call(PY_25981, undefined, t47812, uint32_t(2)); }); (num(t47818) - num(({ const Value t47815[] = {({ const Value t47816 = get(K_25966, NM(149), SITE(30386)); ({ const Value t47817[] = {Value(X_26008)}; invoke(t47816, NM(42), SITE(30387), t47817, uint32_t(1)); }); }), z_25967}; call(PY_25981, undefined, t47815, uint32_t(2)); }))); }))); })); double k_26011 = f2938(X_26008, sd_25982); double t_26012 = (0.92 + (0.16 * num(({ const Value t47820[] = {sd_25982, Value(2322.0), Value(i_26007), Value(double(i32(num(zz_25994)) | i32(0.0)))}; call(G.hash_259, undefined, t47820, uint32_t(4)); }))));
(void)({ const Value t47821 = ((k_26011 == 1.0) ? crowns2_25999 : palms2_26000); ({ const Value t47822[] = {listed({x_26009, y_26010, Value(t_26012), Value(i_26007)})}; invoke(t47821, NM(2), SITE(30388), t47822, uint32_t(1)); }); });
if ((k_26011 == 1.0)) {
{
(void)({ const Value t47823 = bark2_26001; ({ const Value t47824[] = {listed({x_26009, y_26010, Value(t_26012)})}; invoke(t47823, NM(2), SITE(30389), t47824, uint32_t(1)); }); });
if (less(({ const Value t47825[] = {sd_25982, Value(2323.0), Value(i_26007)}; call(G.hash_259, undefined, t47825, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47826 = cups2_26002; ({ const Value t47827[] = {listed({x_26009, y_26010})}; invoke(t47826, NM(2), SITE(30390), t47827, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_26003 = ({ double t47828 = (equal(z_25967, Value(150.0)) ? 0.5 : (equal(z_25967, Value(95.0)) ? 0.3 : 0.12)); (t47828 + (0.3 * (1.0 - num(get(L3_25975, NM(292), SITE(30391)))))); }); Value leaf4_26004 = ({ const Value t47829[] = {({ const Value t47830[] = {({ const Value t47831[] = {z_25967, ({ const Value t47832 = L3_25975; ({ const Value t47833[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t47832, NM(296), SITE(30392), t47833, uint32_t(1)); }); })}; call(tone3_25978, undefined, t47831, uint32_t(2)); }), get(L3_25975, NM(79), SITE(30393)), Value(deep4_26003)}; call(mixc17_25977, undefined, t47830, uint32_t(3)); })}; call(css12_25976, undefined, t47829, uint32_t(1)); }); Value stem2_26005 = ({ const Value t47834[] = {({ const Value t47835[] = {({ const Value t47836[] = {z_25967, ({ const Value t47837 = L3_25975; ({ const Value t47838[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t47837, NM(296), SITE(30394), t47838, uint32_t(1)); }); })}; call(tone3_25978, undefined, t47836, uint32_t(2)); }), get(L3_25975, NM(79), SITE(30395)), Value(deep4_26003)}; call(mixc17_25977, undefined, t47835, uint32_t(3)); })}; call(css12_25976, undefined, t47834, uint32_t(1)); }); Value frondy_26006 = ({ const Value t47839[] = {({ const Value t47840[] = {({ const Value t47841[] = {z_25967, ({ const Value t47842 = L3_25975; ({ const Value t47843[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t47842, NM(296), SITE(30396), t47843, uint32_t(1)); }); })}; call(tone3_25978, undefined, t47841, uint32_t(2)); }), get(L3_25975, NM(79), SITE(30397)), Value(deep4_26003)}; call(mixc17_25977, undefined, t47840, uint32_t(3)); })}; call(css12_25976, undefined, t47839, uint32_t(1)); });
if (truthy(lengthOf(crowns2_25999, SITE(30398)))) {
{
(void)({ const Value t47844 = c2_25974; invoke(t47844, NM(179), SITE(30399), nullptr, uint32_t(0)); });
for (Walk t47845(bark2_26001); t47845.next();) { const Value t47846 = listOf(t47845.now()); Value x_26013 = element(t47846, 0.0); Value y_26014 = element(t47846, 1.0); Value t_26015 = element(t47846, 2.0);
{
(void)({ const Value t47847 = c2_25974; ({ const Value t47848[] = {Value((num(x_26013) - (0.17 * m3_25995))), add(y_26014, Value(1.0))}; invoke(t47847, NM(186), SITE(30400), t47848, uint32_t(2)); }); });
(void)({ const Value t47849 = c2_25974; ({ const Value t47850[] = {Value((num(x_26013) - (0.1 * m3_25995))), Value((num(y_26014) - ((9.0 * m3_25995) * num(t_26015))))}; invoke(t47849, NM(185), SITE(30401), t47850, uint32_t(2)); }); });
(void)({ const Value t47851 = c2_25974; ({ const Value t47852[] = {add(x_26013, Value((0.1 * m3_25995))), Value((num(y_26014) - ((9.0 * m3_25995) * num(t_26015))))}; invoke(t47851, NM(185), SITE(30402), t47852, uint32_t(2)); }); });
(void)({ const Value t47853 = c2_25974; ({ const Value t47854[] = {add(x_26013, Value((0.19 * m3_25995))), add(y_26014, Value(1.0))}; invoke(t47853, NM(185), SITE(30403), t47854, uint32_t(2)); }); });
(void)({ const Value t47855 = c2_25974; ({ const Value t47856[] = {x_26013, Value((num(y_26014) - (6.4 * m3_25995)))}; invoke(t47855, NM(186), SITE(30404), t47856, uint32_t(2)); }); });
(void)({ const Value t47857 = c2_25974; ({ const Value t47858[] = {Value((num(x_26013) - (1.7 * m3_25995))), Value((num(y_26014) - (9.6 * m3_25995)))}; invoke(t47857, NM(185), SITE(30405), t47858, uint32_t(2)); }); });
(void)({ const Value t47859 = c2_25974; ({ const Value t47860[] = {Value((num(x_26013) - (1.5 * m3_25995))), Value((num(y_26014) - (9.7 * m3_25995)))}; invoke(t47859, NM(185), SITE(30406), t47860, uint32_t(2)); }); });
(void)({ const Value t47861 = c2_25974; ({ const Value t47862[] = {add(x_26013, Value((0.1 * m3_25995))), Value((num(y_26014) - (6.8 * m3_25995)))}; invoke(t47861, NM(185), SITE(30407), t47862, uint32_t(2)); }); });
(void)({ const Value t47863 = c2_25974; ({ const Value t47864[] = {x_26013, Value((num(y_26014) - (6.9 * m3_25995)))}; invoke(t47863, NM(186), SITE(30408), t47864, uint32_t(2)); }); });
(void)({ const Value t47865 = c2_25974; ({ const Value t47866[] = {add(x_26013, Value((1.6 * m3_25995))), Value((num(y_26014) - (10.0 * m3_25995)))}; invoke(t47865, NM(185), SITE(30409), t47866, uint32_t(2)); }); });
(void)({ const Value t47867 = c2_25974; ({ const Value t47868[] = {add(x_26013, Value((1.8 * m3_25995))), Value((num(y_26014) - (9.9 * m3_25995)))}; invoke(t47867, NM(185), SITE(30410), t47868, uint32_t(2)); }); });
(void)({ const Value t47869 = c2_25974; ({ const Value t47870[] = {add(x_26013, Value((0.1 * m3_25995))), Value((num(y_26014) - (6.3 * m3_25995)))}; invoke(t47869, NM(185), SITE(30411), t47870, uint32_t(2)); }); });
}
}
(void)({ const Value t47871 = stem2_26005; set(c2_25974, NM(27), t47871, SITE(30412)); t47871; });
(void)({ const Value t47872 = c2_25974; invoke(t47872, NM(181), SITE(30413), nullptr, uint32_t(0)); });
(void)({ const Value t47873 = c2_25974; invoke(t47873, NM(179), SITE(30414), nullptr, uint32_t(0)); });
for (Walk t47874(crowns2_25999); t47874.next();) { const Value t47875 = listOf(t47874.now()); Value x_26016 = element(t47875, 0.0); Value y_26017 = element(t47875, 1.0); Value t_26018 = element(t47875, 2.0); Value i_26019 = element(t47875, 3.0);
{ double e_26020 = 0.0;
for (; (e_26020 < 5.0); (e_26020 = (e_26020 + 1.0))) {
{
Value px3_26021 = ({ Value t47878 = add(x_26016, Value((((e_26020 - 2.0) * 1.7) * m3_25995))); add(t47878, Value(((0.8 * m3_25995) * (num(({ const Value t47877[] = {sd_25982, i_26019, Value(e_26020)}; call(G.hash_259, undefined, t47877, uint32_t(3)); })) - 0.5)))); }); double py2_26022 = (num(y_26017) - ((({ double t47880 = (10.6 + (1.5 * (1.0 - (std::fabs((e_26020 - 2.0)) / 2.0)))); (t47880 + (0.8 * num(({ const Value t47879[] = {sd_25982, i_26019, Value(e_26020), Value(3.0)}; call(G.hash_259, undefined, t47879, uint32_t(4)); })))); }) * m3_25995) * num(t_26018))); double w_26023 = ((1.7 + (0.5 * num(({ const Value t47881[] = {sd_25982, i_26019, Value(e_26020), Value(5.0)}; call(G.hash_259, undefined, t47881, uint32_t(4)); })))) * m3_25995);
(void)({ const Value t47882 = c2_25974; ({ const Value t47883[] = {add(px3_26021, Value(w_26023)), Value(py2_26022)}; invoke(t47882, NM(186), SITE(30415), t47883, uint32_t(2)); }); });
(void)({ const Value t47884 = c2_25974; ({ const Value t47885[] = {px3_26021, Value(py2_26022), Value(w_26023), Value((1.45 * m3_25995)), Value(0.0), Value(0.0), Value(G.TAU41_2563)}; invoke(t47884, NM(180), SITE(30416), t47885, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47886 = leaf4_26004; set(c2_25974, NM(27), t47886, SITE(30417)); t47886; });
(void)({ const Value t47887 = c2_25974; invoke(t47887, NM(181), SITE(30418), nullptr, uint32_t(0)); });
if (less(z_25967, Value(150.0), 0)) {
{
(void)({ const Value t47888 = c2_25974; invoke(t47888, NM(179), SITE(30419), nullptr, uint32_t(0)); });
for (Walk t47889(crowns2_25999); t47889.next();) { const Value t47890 = listOf(t47889.now()); Value x_26024 = element(t47890, 0.0); Value y_26025 = element(t47890, 1.0); Value t_26026 = element(t47890, 2.0); Value i_26027 = element(t47890, 3.0);
{ double e_26028 = 0.0;
for (; (e_26028 < 5.0); (e_26028 = (e_26028 + 1.0))) {
{
Value px3_26029 = ({ Value t47893 = add(x_26024, Value((((e_26028 - 2.0) * 1.7) * m3_25995))); add(t47893, Value(((0.8 * m3_25995) * (num(({ const Value t47892[] = {sd_25982, i_26027, Value(e_26028)}; call(G.hash_259, undefined, t47892, uint32_t(3)); })) - 0.5)))); }); double py2_26030 = (num(y_26025) - ((({ double t47895 = (10.6 + (1.5 * (1.0 - (std::fabs((e_26028 - 2.0)) / 2.0)))); (t47895 + (0.8 * num(({ const Value t47894[] = {sd_25982, i_26027, Value(e_26028), Value(3.0)}; call(G.hash_259, undefined, t47894, uint32_t(4)); })))); }) * m3_25995) * num(t_26026))); double w_26031 = ((1.7 + (0.5 * num(({ const Value t47896[] = {sd_25982, i_26027, Value(e_26028), Value(5.0)}; call(G.hash_259, undefined, t47896, uint32_t(4)); })))) * m3_25995);
(void)({ const Value t47897 = c2_25974; ({ const Value t47898[] = {Value((num(px3_26029) - (w_26031 * 0.7))), Value((py2_26030 - (1.03 * m3_25995)))}; invoke(t47897, NM(186), SITE(30420), t47898, uint32_t(2)); }); });
(void)({ const Value t47899 = c2_25974; ({ const Value t47900[] = {px3_26029, Value(py2_26030), Value(w_26031), Value((1.45 * m3_25995)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t47899, NM(180), SITE(30421), t47900, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47902 = ({ const Value t47901[] = {get(K_25966, NM(49), SITE(30422)), Value(0.3)}; call(css12_25976, undefined, t47901, uint32_t(2)); }); set(c2_25974, NM(178), t47902, SITE(30423)); t47902; });
(void)({ const double t47903 = 0.7; set(c2_25974, NM(182), Value(t47903), SITE(30424)); t47903; });
(void)({ const Value t47904 = c2_25974; invoke(t47904, NM(183), SITE(30425), nullptr, uint32_t(0)); });
}
}
if (equal(z_25967, Value(68.0))) {
{
(void)({ const Value t47905 = c2_25974; invoke(t47905, NM(179), SITE(30426), nullptr, uint32_t(0)); });
for (Walk t47906(cups2_26002); t47906.next();) { const Value t47907 = listOf(t47906.now()); Value x_26032 = element(t47907, 0.0); Value y_26033 = element(t47907, 1.0);
(void)({ const Value t47908 = c2_25974; ({ const Value t47909[] = {add(x_26032, Value((0.1 * m3_25995))), Value((num(y_26033) - (1.35 * m3_25995))), Value((0.26 * m3_25995)), Value((0.2 * m3_25995))}; invoke(t47908, NM(244), SITE(30427), t47909, uint32_t(4)); }); });
}
(void)({ const Value t47913 = ({ const Value t47910[] = {({ const Value t47911 = L3_25975; ({ const Value t47912[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t47911, NM(296), SITE(30428), t47912, uint32_t(1)); }); }), Value(0.9)}; call(css12_25976, undefined, t47910, uint32_t(2)); }); set(c2_25974, NM(27), t47913, SITE(30429)); t47913; });
(void)({ const Value t47914 = c2_25974; invoke(t47914, NM(181), SITE(30430), nullptr, uint32_t(0)); });
(void)({ const Value t47915 = c2_25974; invoke(t47915, NM(179), SITE(30431), nullptr, uint32_t(0)); });
for (Walk t47916(cups2_26002); t47916.next();) { const Value t47917 = listOf(t47916.now()); Value x_26034 = element(t47917, 0.0); Value y_26035 = element(t47917, 1.0);
{
(void)({ const Value t47918 = c2_25974; ({ const Value t47919[] = {Value((num(x_26034) - (0.14 * m3_25995))), Value((num(y_26035) - (1.9 * m3_25995)))}; invoke(t47918, NM(186), SITE(30432), t47919, uint32_t(2)); }); });
(void)({ const Value t47920 = c2_25974; ({ const Value t47921[] = {add(x_26034, Value((0.14 * m3_25995))), Value((num(y_26035) - (1.4 * m3_25995)))}; invoke(t47920, NM(185), SITE(30433), t47921, uint32_t(2)); }); });
}
}
(void)({ const Value t47925 = ({ const Value t47922[] = {({ const Value t47923 = L3_25975; ({ const Value t47924[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t47923, NM(296), SITE(30434), t47924, uint32_t(1)); }); }), Value(0.8)}; call(css12_25976, undefined, t47922, uint32_t(2)); }); set(c2_25974, NM(178), t47925, SITE(30435)); t47925; });
(void)({ const double t47926 = 0.9; set(c2_25974, NM(182), Value(t47926), SITE(30436)); t47926; });
(void)({ const Value t47927 = c2_25974; invoke(t47927, NM(183), SITE(30437), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_26000, SITE(30438)))) {
{
Value SH3_26036 = get(get(K_25966, NM(303), SITE(30439)), NM(1602), SITE(30440));
for (Walk t47928(palms2_26000); t47928.next();) { const Value t47929 = listOf(t47928.now()); Value x_26037 = element(t47929, 0.0); Value y_26038 = element(t47929, 1.0); Value t_26039 = element(t47929, 2.0); Value i_26040 = element(t47929, 3.0);
if (truthy(({ const double t47930 = Jmod(num(i_26040), 9.0); !truthy(t47930) ? Value(t47930) : Value((Jmod(num(add(i_26040, Value(double(i32(num(zz_25994)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_26041 = element(SH3_26036, Jmod((Jmod(num(i_26040), 6.0) + 6.0), 6.0)); Value q2_26042 = (truthy(({ const bool t47931 = less(z_25967, Value(68.0), 1); !t47931 ? Value(t47931) : get(g_26041, NM(594), SITE(30442)); })) ? get(g_26041, NM(594), SITE(30441)) : g_26041); double H6_26043 = ((10.4 * m3_25995) * num(t_26039));
(void)({ const Value t47932 = c2_25974; invoke(t47932, NM(179), SITE(30443), nullptr, uint32_t(0)); });
(void)({ const Value t47933 = K_25966; ({ const Value t47934[] = {c2_25974, q2_26042, x_26037, add(y_26038, Value(1.0)), Value(H6_26043)}; invoke(t47933, NM(306), SITE(30444), t47934, uint32_t(5)); }); });
(void)({ const Value t47935 = frondy_26006; set(c2_25974, NM(27), t47935, SITE(30445)); t47935; });
(void)({ const Value t47936 = c2_25974; invoke(t47936, NM(181), SITE(30446), nullptr, uint32_t(0)); });
(void)({ const Value t47938 = ({ const Value t47937[] = {get(K_25966, NM(49), SITE(30447)), Value((equal(z_25967, Value(68.0)) ? 0.34 : 0.16))}; call(css12_25976, undefined, t47937, uint32_t(2)); }); set(c2_25974, NM(178), t47938, SITE(30448)); t47938; });
(void)({ const double t47939 = 0.6; set(c2_25974, NM(182), Value(t47939), SITE(30449)); t47939; });
(void)({ const Value t47940 = c2_25974; invoke(t47940, NM(183), SITE(30450), nullptr, uint32_t(0)); });
if (truthy(get(g_26041, NM(229), SITE(30451)))) {
{
(void)({ const Value t47941 = c2_25974; invoke(t47941, NM(179), SITE(30452), nullptr, uint32_t(0)); });
(void)({ const Value t47942 = K_25966; ({ const Value t47943[] = {c2_25974, get(g_26041, NM(229), SITE(30453)), x_26037, add(y_26038, Value(1.0)), Value(H6_26043)}; invoke(t47942, NM(306), SITE(30454), t47943, uint32_t(5)); }); });
(void)({ const Value t47949 = ({ const Value t47944[] = {({ const Value t47945[] = {({ const Value t47946[] = {z_25967, ({ const Value t47947 = L3_25975; ({ const Value t47948[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t47947, NM(296), SITE(30455), t47948, uint32_t(1)); }); })}; call(tone3_25978, undefined, t47946, uint32_t(2)); }), get(L3_25975, NM(79), SITE(30456)), Value((deep4_26003 * 0.6))}; call(mixc17_25977, undefined, t47945, uint32_t(3)); })}; call(css12_25976, undefined, t47944, uint32_t(1)); }); set(c2_25974, NM(27), t47949, SITE(30457)); t47949; });
if (equal(z_25967, Value(68.0))) {
(void)({ const Value t47950 = c2_25974; invoke(t47950, NM(181), SITE(30458), nullptr, uint32_t(0)); });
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
return undefined;
}
// r 79190
Value f2944(double e_26071, Value sd_26057, Value z_26045, Box* i_26063) { Globals& G = *now_; 
return ({ const Value t48001[] = {sd_26057, add(add(Value(2340.0), z_26045), Value(e_26071)), i_26063->v}; call(G.hash_259, undefined, t48001, uint32_t(3)); });
}
// r 89550
Value f3134(double n4_27871, Value sd_27861, Value b_27860) { Globals& G = *now_; 
return ({ const Value t51984[] = {sd_27861, Value((2740.0 + n4_27871)), b_27860}; call(G.hash_259, undefined, t51984, uint32_t(3)); });
}
// one9 92475
double f3190(double e_28270, Value Q5_28254, Value z_28255, Value o_28256) { Globals& G = *now_; 
return double(i32(({ Value t52894 = ({ const Value t52892[] = {get(Q5_28254, NM(136), SITE(33256)), Value(7122.0), Value(double(i32(num(z_28255)) | i32(0.0))), Value(e_28270)}; call(G.hash_259, undefined, t52892, uint32_t(4)); }); (num(t52894) * num(({ const Value t52893 = get(o_28256, NM(228), SITE(33257)); truthy(t52893) ? t52893 : Value(9.0); }))); })) | i32(0.0));
}
// section 95023
Value f3420(Value K_29879, Value P15_29880, double a2_29881, double b_29882, double seal_29883) { Globals& G = *now_; if (missing(seal_29883)) seal_29883 = 0.0; 
if (((b_29882 - a2_29881) < 0.02)) {
return undefined;
}
(void)({ const Value t56586 = P15_29880; ({ const Value t56587[] = {Value((-G.T2_3093)), Value(a2_29881), Value((2.0 * G.T2_3093)), Value((b_29882 - a2_29881)), ({ const Value t56588[] = {K_29879, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3074, undefined, t56588, uint32_t(3)); }), Value(true)}; invoke(t56586, NM(112), SITE(35526), t56587, uint32_t(6)); }); });
if (less(get(P15_29880, NM(264), SITE(35527)), Value(9.0), 1)) {
{
Value l_29884 = Value(array());
{ double y_29885 = (std::ceil((a2_29881 / 0.3)) * 0.3);
for (; (y_29885 < (b_29882 - 0.05)); (void)(y_29885 = (y_29885 + 0.3))) {
(void)({ const Value t56590 = l_29884; ({ const Value t56591[] = {listed({listed({Value(((-G.T2_3093) + 0.05)), Value(y_29885)}), listed({Value(0.0), Value(Jmin(b_29882, (y_29885 + 0.14)))}), listed({Value((G.T2_3093 - 0.05)), Value(y_29885)})})}; invoke(t56590, NM(2), SITE(35528), t56591, uint32_t(1)); }); });
} }
(void)({ const Value t56592 = P15_29880; ({ const Value t56593[] = {l_29884, ({ const Value t56594[] = {K_29879, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3074, undefined, t56594, uint32_t(3)); }), Value(0.8)}; invoke(t56592, NM(275), SITE(35529), t56593, uint32_t(3)); }); });
}
}
if (truthy(seal_29883)) {
(void)({ const Value t56595 = P15_29880; ({ const Value t56596[] = {Value((-G.T2_3093)), Value(((seal_29883 > 0.0) ? (b_29882 - 0.12) : a2_29881)), Value((2.0 * G.T2_3093)), Value(0.12), ({ const Value t56597[] = {K_29879, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3074, undefined, t56597, uint32_t(3)); }), Value(false)}; invoke(t56595, NM(112), SITE(35530), t56596, uint32_t(6)); }); });
}
return undefined;
}
// sill2 95049
Value f3427(Value K_29896, Value q2_29897, Value X_29898) { Globals& G = *now_; 
const Value t56628 = ({ const Value t56627[] = {K_29896, X_29898}; call(G.quadOf_3092, undefined, t56627, uint32_t(2)); }); needObject(t56628); Value quad2_29899 = get(t56628, NM(1660), SITE(35551));
(void)({ const Value t56629[] = {G.Z0_3064, Value((num(G.Z1_3065) - 0.3)), Value(0.0), Value(0.0), TX(1541), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_29899, undefined, t56629, uint32_t(8)); });
const Value t56630 = K_29896; needObject(t56630); Value c2_29900 = get(t56630, NM(159), SITE(35552)); const Value t56632 = ({ const Value t56631[] = {K_29896, X_29898}; call(G.quadOf_3092, undefined, t56631, uint32_t(2)); }); needObject(t56632); Value p_29901 = get(t56632, NM(253), SITE(35553));
(void)({ double t56635 = (num(G.Z0_3064) - 0.1); Value t56636 = G.Z1_3065; f3428(Value(t56635), t56636, (-0.9), 0.9, ({ const Value t56633[] = {K_29896, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t56634[] = {K_29896}; call(G.soft5_3073, undefined, t56634, uint32_t(1)); }))))}; call(G.lit5_3074, undefined, t56633, uint32_t(3)); }), c2_29900, p_29901); });
(void)({ double t56638 = (num(G.Z0_3064) - 0.1); Value t56639 = G.Z1_3065; double t56640 = ((-G.T2_3093) - 0.06); double t56641 = (G.T2_3093 + 0.06); f3428(Value(t56638), t56639, t56640, t56641, ({ const Value t56637[] = {K_29896, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3074, undefined, t56637, uint32_t(3)); }), c2_29900, p_29901); });
{ Value z_29908 = G.Z0_3064;
for (; ({ Value t56643 = z_29908; less(t56643, Value((num(G.Z1_3065) - 0.6)), 0); }); (void)(z_29908 = add(z_29908, Value(1.2)))) {
{
(void)({ Value t56646 = z_29908; Value t56647 = add(z_29908, Value(0.6)); f3428(t56646, t56647, (-0.9), (-0.5), ({ const Value t56644[] = {K_29896, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56645[] = {K_29896}; call(G.soft5_3073, undefined, t56645, uint32_t(1)); }))))}; call(G.lit5_3074, undefined, t56644, uint32_t(3)); }), c2_29900, p_29901); });
(void)({ Value t56651 = add(z_29908, Value(0.6)); double t56652 = ({ Value t56648 = G.Z1_3065; Jmin(num(t56648), num(add(z_29908, Value(1.2)))); }); f3428(t56651, Value(t56652), 0.5, 0.9, ({ const Value t56649[] = {K_29896, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56650[] = {K_29896}; call(G.soft5_3073, undefined, t56650, uint32_t(1)); }))))}; call(G.lit5_3074, undefined, t56649, uint32_t(3)); }), c2_29900, p_29901); });
}
} }
(void)({ q2_29897; undefined; });
return undefined;
}
// pet 96246
Value f3468(Value K_30182, Value X_30183, double z_30184, Value kind3_30185, double id_30186, Value o_30187) { Globals& G = *now_; if (missing(o_30187)) o_30187 = Value(object()); 
Value B13_30188 = element(G.BEASTS_1171, kind3_30185); Value q2_30189 = ({ const Value t57358[] = {Value(id_30186)}; call(G.coat_1257, undefined, t57358, uint32_t(1)); }); Value t_30190 = ({ const Value t57359[] = {K_30182}; call(G.tone__3164, undefined, t57359, uint32_t(1)); }); double m3_30191 = ({ Value t57360 = get(K_30182, NM(201), SITE(35970)); (num(t57360) / num(add(Value(z_30184), get(K_30182, NM(313), SITE(35971))))); }); Value l_30192 = ({ const Value t57361 = element(G.COATS_1382, kind3_30185); truthy(t57361) ? t57361 : listed({TX(57)}); });
if (!truthy(({ const Value t57362[] = {B13_30188}; call(G.DRESS_1256, undefined, t57362, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t57391 = get(K_30182, NM(159), SITE(35972)); Value t57392 = ({ const Value t57363 = K_30182; ({ const Value t57364[] = {X_30183, Value(z_30184)}; invoke(t57363, NM(322), SITE(35973), t57364, uint32_t(2)); }); }); double t57393 = ({ Value t57372 = add(({ const Value t57365 = K_30182; ({ const Value t57366[] = {((z_30184 < 52.0) ? ({ const Value t57367 = get(K_30182, NM(149), SITE(35974)); ({ const Value t57368[] = {X_30183}; invoke(t57367, NM(42), SITE(35975), t57368, uint32_t(1)); }); }) : ({ const Value t57369 = get(K_30182, NM(79), SITE(35976)); ({ const Value t57370[] = {X_30183, Value(z_30184)}; invoke(t57369, NM(54), SITE(35977), t57370, uint32_t(2)); }); })), Value(z_30184)}; invoke(t57365, NM(323), SITE(35978), t57366, uint32_t(2)); }); }), Value(1.0)); (num(t57372) - (num(({ const Value t57371 = get(o_30187, NM(679), SITE(35979)); truthy(t57371) ? t57371 : Value(0.0); })) * m3_30191)); }); f800(t57391, kind3_30185, t57392, Value(t57393), Value(m3_30191), ({ Obj* t57373 = object(8); t57373->put(NM(4), Value(0.75)); t57373->put(NM(49), ({ const Value t57374 = K_30182; ({ const Value t57375[] = {get(K_30182, NM(49), SITE(35980)), Value(0.7)}; invoke(t57374, NM(262), SITE(35981), t57375, uint32_t(2)); }); })); t57373->put(NM(797), Value(((num(get(K_30182, NM(153), SITE(35982))) * 5.0) + id_30186))); copyInto(t57373, o_30187); t57373->put(NM(181), ({ const Value t57376[] = {get(q2_30189, NM(193), SITE(35983))}; call(t_30190, undefined, t57376, uint32_t(1)); })); t57373->put(NM(340), ({ const Value t57377 = K_30182; ({ const Value t57378[] = {({ const Value t57379 = K_30182; ({ const Value t57380[] = {({ const Value t57381 = get(K_30182, NM(191), SITE(35984)); ({ const Value t57382[] = {({ const Value t57384 = ({ const Value t57383[] = {get(q2_30189, NM(193), SITE(35985))}; call(G.hx6_3165, undefined, t57383, uint32_t(1)); }); ({ const Value t57385[] = {Value(function(w3469, "", 1, {}, 2))}; invoke(t57384, NM(16), SITE(35986), t57385, uint32_t(1)); }); })}; invoke(t57381, NM(296), SITE(35987), t57382, uint32_t(1)); }); }), get(get(K_30182, NM(191), SITE(35988)), NM(79), SITE(35989)), Value((0.2 * num(get(get(K_30182, NM(191), SITE(35990)), NM(223), SITE(35991)))))}; invoke(t57379, NM(263), SITE(35992), t57380, uint32_t(3)); }); })}; invoke(t57377, NM(262), SITE(35993), t57378, uint32_t(1)); }); })); t57373->put(NM(584), ({ const Value t57386[] = {element(l_30192, Jmod(id_30186, num(lengthOf(l_30192, SITE(35994)))))}; call(t_30190, undefined, t57386, uint32_t(1)); })); t57373->put(NM(685), made(SHAPE(308), {({ const Value t57387[] = {get(q2_30189, NM(818), SITE(35995))}; call(t_30190, undefined, t57387, uint32_t(1)); }), ({ const Value t57388[] = {get(q2_30189, NM(168), SITE(35996))}; call(t_30190, undefined, t57388, uint32_t(1)); }), ({ const Value t57390 = get(q2_30189, NM(621), SITE(35997)); !truthy(t57390) ? t57390 : ({ const Value t57389[] = {get(q2_30189, NM(621), SITE(35998))}; call(t_30190, undefined, t57389, uint32_t(1)); }); })})); Value{t57373}; })); });
return undefined;
}
// el2 96399
Value f3485(double k_30338, double ox_30339, double oy_30340, Value c2_30312, Value l_30322) { Globals& G = *now_; 
(void)({ const Value t57630 = c2_30312; invoke(t57630, NM(179), SITE(36167), nullptr, uint32_t(0)); });
for (Walk t57631(l_30322); t57631.next();) { const Value t57632 = listOf(t57631.now()); Value x_30341 = element(t57632, 0.0); Value y_30342 = element(t57632, 1.0); Value rx_30343 = element(t57632, 2.0); Value ry_30344 = element(t57632, 3.0);
{
(void)({ const Value t57633 = c2_30312; ({ const Value t57634[] = {({ Value t57635 = add(x_30341, Value((ox_30339 * num(rx_30343)))); add(t57635, Value((num(rx_30343) * k_30338))); }), add(y_30342, Value((oy_30340 * num(ry_30344))))}; invoke(t57633, NM(186), SITE(36168), t57634, uint32_t(2)); }); });
(void)({ const Value t57636 = c2_30312; ({ const Value t57637[] = {add(x_30341, Value((ox_30339 * num(rx_30343)))), add(y_30342, Value((oy_30340 * num(ry_30344)))), Value((num(rx_30343) * k_30338)), Value((num(ry_30344) * k_30338)), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t57636, NM(180), SITE(36169), t57637, uint32_t(7)); }); });
}
}
return undefined;
}
// at15 97963
double f3525(double i_30600, double n3_30596, double R4_30595) { 
double q2_30601 = (((i_30600 / n3_30596) * 2.0) - 1.0);
return ((Jsign(q2_30601) * Jpow(std::fabs(q2_30601), 1.9)) * R4_30595);
}
// h4 98214
Value f3547(double e_30824, Value R4_30792, Value land2_30786, Value n3_30773, Value K_30772, Value i0_30775) { 
return ({ Value t58703 = get(R4_30792, NM(202), SITE(36809)); element(t58703, ({ const Value t58701 = land2_30786; ({ const Value t58702[] = {n3_30773, get(K_30772, NM(201), SITE(36810)), add(i0_30775, Value(e_30824))}; invoke(t58701, NM(1414), SITE(36811), t58702, uint32_t(3)); }); })); });
}
// function 99519
Value w3679(const Call& c) { (void)c;   const Value q2_31769 = c.fn->held_()[0];  Value e_31770 = c[0]; 
return ({ const Value t60923 = q2_31769; ({ const Value t60924[] = {e_31770}; invoke(t60923, NM(305), SITE(37933), t60924, uint32_t(1)); }); });
}
// shrines 100219
Value f3734(Value K_32157, Value i_32158, Value T5_32159) { Globals& G = *now_; 
Value P15_32160 = ({ const Value t62034[] = {K_32157, T5_32159}; call(G.at7_3331, undefined, t62034, uint32_t(2)); }); Value s2_32161 = get(i_32158, NM(136), SITE(38422)); Value f3_32162 = ({ const Value t62035[] = {K_32157}; call(G.near6_2489, undefined, t62035, uint32_t(1)); }); bool red_32163 = less(({ const Value t62036 = T5_32159; ({ const Value t62037[] = {Value(1.0)}; invoke(t62036, NM(157), SITE(38423), t62037, uint32_t(1)); }); }), Value(0.4), 0); double w_32164 = (8.0 + (3.0 * num(({ const Value t62038 = T5_32159; ({ const Value t62039[] = {Value(2.0)}; invoke(t62038, NM(157), SITE(38424), t62039, uint32_t(1)); }); }))));
(void)({ const Value t62040[] = {K_32157, P15_32160, listed({listed({Value((-12.0)), Value(16.0), TX(2413)}), listed({Value((-8.0)), Value(13.0), TX(2344)}), listed({Value(9.0), Value(15.0), TX(2413)}), listed({Value(13.0), Value(18.0), TX(2413)}), listed({Value(17.0), Value(11.0), TX(2344)})}), s2_32161}; call(G.trees_3336, undefined, t62040, uint32_t(4)); });
(void)f3697(K_32157, P15_32160, 2.0, w_32164, made(SHAPE(586), {s2_32161, Value(red_32163)}));
(void)({ const Value t62041[] = {K_32157, P15_32160, Value((-7.6)), Value(5.4), (red_32163 ? G.VERM_3209 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(587), {(less(({ const Value t62044 = T5_32159; ({ const Value t62045[] = {Value(3.0)}; invoke(t62044, NM(157), SITE(38425), t62045, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t62043 = listed({TX(2417), TX(2418), TX(2419), TX(2420)}); element(t62043, ({ const Value t62042[] = {s2_32161, Value(4.0)}; call(G.mod2_3278, undefined, t62042, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_32163)})}; call(G.torii_3235, undefined, t62041, uint32_t(6)); });
for (Walk t62046(listed({Value((-11.6)), Value((-4.0))})); t62046.next();) { Value a2_32165 = t62046.now();
(void)({ const Value t62047[] = {K_32157, P15_32160, a2_32165, Value(1.9)}; call(G.lantern_3325, undefined, t62047, uint32_t(4)); });
}
(void)({ const Value t62048 = P15_32160; ({ const Value t62049[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t62050[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_32162, undefined, t62050, uint32_t(1)); })}; invoke(t62048, NM(112), SITE(38426), t62049, uint32_t(5)); }); });
(void)({ const Value t62051 = P15_32160; ({ const Value t62052[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t62053[] = {element(G.WOOD4_3320, 0.0)}; call(f3_32162, undefined, t62053, uint32_t(1)); }), Value(1.6)}; invoke(t62051, NM(275), SITE(38427), t62052, uint32_t(3)); }); });
(void)({ const Value t62054 = P15_32160; ({ const Value t62055[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t62056[] = {element(G.TILE5_3319, 0.0)}; call(f3_32162, undefined, t62056, uint32_t(1)); })}; invoke(t62054, NM(274), SITE(38428), t62055, uint32_t(2)); }); });
if (((less(({ const Value t62057 = T5_32159; ({ const Value t62058[] = {Value(5.0)}; invoke(t62057, NM(157), SITE(38429), t62058, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t62059[] = {K_32157}; call(G.hourOf_3213, undefined, t62059, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t62060[] = {K_32157}; call(G.hourOf_3213, undefined, t62060, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t62061 = K_32157; ({ const Value t62062[] = {add(get(i_32158, NM(78), SITE(38430)), Value(1.0)), Value((num(get(i_32158, NM(138), SITE(38431))) - 0.3)), ({ Obj* t62063 = object(2); copyInto(t62063, ({ const Value t62064 = K_32157; ({ const Value t62065[] = {s2_32161}; invoke(t62064, NM(378), SITE(38432), t62065, uint32_t(1)); }); })); t62063->put(NM(144), Value(1.0)); Value{t62063}; })}; invoke(t62061, NM(156), SITE(38433), t62062, uint32_t(3)); }); });
}
return undefined;
}
Value w3734(const Call& c) { (void)c;  return Value(f3734(c[0], c[1], c[2])); }
// W9 105571
Value f3981(Value e_33970, Value o_33968) { 
return listed({({ Value t65593 = ({ const Value t65591 = o_33968; ({ const Value t65592[] = {e_33970}; invoke(t65591, NM(7), SITE(40613), t65592, uint32_t(1)); }); }); add(t65593, Value((0.6 * num(get(e_33970, NM(202), SITE(40614)))))); }), ({ Value t65594 = get(get(e_33970, NM(1029), SITE(40615)), NM(420), SITE(40616)); add(t65594, Value((0.8 * num(get(e_33970, NM(202), SITE(40617)))))); })});
}
Value w3981(const Call& c) { (void)c; const Value o_33968 = c.fn->held_()[0]; return Value(f3981(c[0], o_33968)); }
// function 106379
Value w4045(const Call& c) { (void)c;   const Value lo_34430 = c.fn->held_()[0];  Value p2_34458 = c[0]; 
return Value((f4037(p2_34458) - 1.3));
}
// function 109653
Value w4157(const Call& c) { (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value R4_35228 = c.fn->held_()[1]; const Value out10_35226 = c.fn->held_()[2];  Value i_35382 = c[0]; Value X_35383 = c[1]; Value h4_35384 = c[2]; 
for (Walk t67808(listed({listed({L3_35227, Value(1.0), Value(0.0)}), listed({R4_35228, Value((-1.0)), Value(1.0)})})); t67808.next();) { const Value t67809 = listOf(t67808.now()); Value e_35385 = element(t67809, 0.0); Value g_35386 = element(t67809, 1.0); Value j_35387 = element(t67809, 2.0);
if (less(({ const Value t67810[] = {j_35387}; call(h4_35384, undefined, t67810, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_35388 = ((0.7 + (1.3 * num(({ const Value t67811[] = {j_35387, Value(1.0)}; call(h4_35384, undefined, t67811, uint32_t(2)); })))) * num(g_35386)); double l_35389 = (5.0 + (7.0 * num(({ const Value t67812[] = {j_35387, Value(2.0)}; call(h4_35384, undefined, t67812, uint32_t(2)); })))); Value x_35390 = add(X_35383, Value((4.0 * num(({ const Value t67813[] = {j_35387, Value(3.0)}; call(h4_35384, undefined, t67813, uint32_t(2)); })))));
for (Walk t67814(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t67814.next();) { const Value t67815 = listOf(t67814.now()); Value k_35391 = element(t67815, 0.0); Value c2_35392 = element(t67815, 1.0); Value z_35393 = element(t67815, 2.0);
{
(void)({ const Value t67816 = out10_35226; ({ const Value t67817[] = {made(SHAPE(619), {listed({listed({add(x_35390, Value(((l_35389 * (1.0 - num(k_35391))) * 0.4))), e_35385}), listed({add(x_35390, Value((l_35389 * num(k_35391)))), e_35385}), listed({add(x_35390, Value(((l_35389 * num(k_35391)) * 0.74))), add(e_35385, Value(((w_35388 * num(k_35391)) * 0.7)))}), listed({add(x_35390, Value((l_35389 * (0.2 + (0.2 * (1.0 - num(k_35391))))))), add(e_35385, Value((w_35388 * num(k_35391))))})}), c2_35392, z_35393, j_35387})}; invoke(t67816, NM(2), SITE(41752), t67817, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 109697
Value w4166(const Call& c) { (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value R4_35228 = c.fn->held_()[1]; const Value out10_35226 = c.fn->held_()[2];  Value i_35433 = c[0]; Value X_35434 = c[1]; Value h4_35435 = c[2]; 
if (less(({ const Value t67852[] = {Value(0.0)}; call(h4_35435, undefined, t67852, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35436 = ({ Value t67854 = add(L3_35227, Value(1.0)); add(t67854, Value((7.6 * num(({ const Value t67853[] = {Value(1.0)}; call(h4_35435, undefined, t67853, uint32_t(1)); }))))); }); double k_35437 = ((num(({ const Value t67855[] = {Value(2.0)}; call(h4_35435, undefined, t67855, uint32_t(1)); })) - 0.5) * 5.0); double g_35438 = (5.0 + (9.0 * num(({ const Value t67856[] = {Value(3.0)}; call(h4_35435, undefined, t67856, uint32_t(1)); }))));
for (Walk t67857(listed({Value(0.0), Value(1.45)})); t67857.next();) { Value e_35439 = t67857.now();
{
Value l_35440 = Value(array());
{ double j_35441 = 0.0;
for (; (j_35441 < 6.0); (j_35441 = (j_35441 + 1.0))) {
{
double u_35442 = (j_35441 / 5.0);
Value oo_35443 = add(add(o_35436, e_35439), Value(((k_35437 * u_35442) * u_35442)));
(void)({ const Value t67859 = l_35440; ({ const Value t67860[] = {listed({add(X_35434, Value((g_35438 * u_35442))), Value(Jmax(num(L3_35227), Jmin(num(R4_35228), num(oo_35443))))})}; invoke(t67859, NM(2), SITE(41758), t67860, uint32_t(1)); }); });
}
} }
(void)({ const Value t67861 = out10_35226; ({ const Value t67862[] = {made(SHAPE(617), {l_35440, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t67861, NM(2), SITE(41759), t67862, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// area5 109836
Value f4186(Value p_35543, Value f3_35544, Value w_35501, Value A3_35507, double S03_35504, Value S110_35505, double step4_35509, Value P15_35502, Value at15_35503, Value V4_35508) { Globals& G = *now_; 
if ((less(({ Arr* t68043 = array(1); spread(t68043, f3_35544); const Value t68043r = call(G.max10_3676, undefined, t68043->a, uint32_t(t68043->n)); keep(t68043); t68043r; }), Value(1.02), 1) || (({ Value t68046 = ({ Arr* t68044 = array(1); spread(t68044, f3_35544); const Value t68044r = call(G.max10_3676, undefined, t68044->a, uint32_t(t68044->n)); keep(t68044); t68044r; }); (num(t68046) - num(({ Arr* t68045 = array(1); spread(t68045, f3_35544); const Value t68045r = call(G.min10_3675, undefined, t68045->a, uint32_t(t68045->n)); keep(t68045); t68045r; }))); }) > 0.06))) {
{
double s2_35545 = (num(({ Value t68047 = element(element(p_35543, 0.0), 0.0); add(t68047, element(element(p_35543, double(i32(num(lengthOf(p_35543, SITE(41860)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t68048 = listOf(f4183(s2_35545, w_35501)); Value n3_35546 = element(t68048, 0.0); Value g_35547 = element(t68048, 1.0); Value dark5_35549 = ({ const Value t68049 = f4184(f3_35544, s2_35545, A3_35507, w_35501); ({ const Value t68050[] = {Value(function(w4190, "", 2, {f3_35544}, 2))}; invoke(t68049, NM(16), SITE(41861), t68050, uint32_t(1)); }); });
for (Walk t68051(listed({listed({Value((-1000.0)), Value((num(n3_35546) - 0.069)), f3_35544}), listed({Value((num(n3_35546) - 0.069)), add(n3_35546, Value(0.069)), dark5_35549}), listed({add(n3_35546, Value(0.069)), Value((num(g_35547) - 0.069)), f3_35544}), listed({Value((num(g_35547) - 0.069)), add(g_35547, Value(0.069)), dark5_35549}), listed({add(g_35547, Value(0.069)), Value(1000.0), f3_35544})})); t68051.next();) { const Value t68052 = listOf(t68051.now()); Value lo_35564 = element(t68052, 0.0); Value hi_35565 = element(t68052, 1.0); Value c2_35566 = element(t68052, 2.0);
{
Value q2_35567 = f4187(lo_35564, hi_35565, p_35543);
if (less(lengthOf(q2_35567, SITE(41862)), Value(2.0), 1)) {
(void)f4191(q2_35567, c2_35566, S03_35504, S110_35505, step4_35509, P15_35502, at15_35503, V4_35508);
}
}
}
}
} else {
(void)f4191(p_35543, f3_35544, S03_35504, S110_35505, step4_35509, P15_35502, at15_35503, V4_35508);
}
return undefined;
}
// function 110481
Value w4246(const Call& c) { (void)c;     Value q2_36174 = c[0]; 
return Value(equal(Value(kindOf(element(q2_36174, 0.0))), TX(112)));
}
// function 112201
Value w4263(const Call& c) { (void)c;     Value a2_36258 = c[0]; Value b_36259 = c[1]; 
return Value(({ double t69319 = ({ Value t69317 = get(a2_36258, NM(4), SITE(42745)); (num(t69317) * num(get(a2_36258, NM(202), SITE(42746)))); }); (t69319 - ({ Value t69318 = get(b_36259, NM(4), SITE(42747)); (num(t69318) * num(get(b_36259, NM(202), SITE(42748)))); })); }));
}
// push 112330
Value f4270(Value s2_36314, Value x_36315, double d_36316) { 
(void)({ const Value t69470 = ({ const Value t69468 = get(s2_36314, NM(253), SITE(42918)); ({ const Value t69469[] = {Value(function(w4271, "", 1, {x_36315, Value(d_36316)}, 2))}; invoke(t69468, NM(16), SITE(42919), t69469, uint32_t(1)); }); }); set(s2_36314, NM(253), t69470, SITE(42920)); t69470; });
return undefined;
}
// function 112742
Value w4343(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36422 = c.fn->held_()[0]; Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36659 = c[0]; 
return Value(((((((!equal(q2_36659, s2_36422) && ({ Value t70066 = get(q2_36659, NM(145), SITE(43446)); less(t70066, get(s2_36422, NM(145), SITE(43447)), 1); })) && ({ Value t70068 = ({ const Value t70067[] = {get(q2_36659, NM(254), SITE(43448)), get(q2_36659, NM(255), SITE(43449)), get(s2_36422, NM(254), SITE(43450)), get(s2_36422, NM(255), SITE(43451))}; call(G.cross3_3775, undefined, t70067, uint32_t(4)); }); less(t70068, Value((less(get(s2_36422, NM(202), SITE(43453)), Value(30.0), 1) ? (0.25 * num(get(s2_36422, NM(4), SITE(43452)))) : 0.1)), 1); })) && ({ Value t70069 = get(q2_36659, NM(257), SITE(43454)); less(t70069, add(get(s2_36422, NM(256), SITE(43455)), Value(2.0)), 1); })) && ({ Value t70070 = get(q2_36659, NM(126), SITE(43456)); less(t70070, add(B13_36434->v, Value(0.2)), 0); })) && less(get(q2_36659, NM(202), SITE(43457)), Value(2.0), 1)) && !(less(get(s2_36422, NM(202), SITE(43458)), Value(20.0), 1) && ({ Value t70072 = get(q2_36659, NM(256), SITE(43459)); less(t70072, ({ Value t70071 = get(s2_36422, NM(256), SITE(43460)); add(t70071, Value((0.8 * num(get(s2_36422, NM(202), SITE(43461)))))); }), 1); }))));
}
// blaze 113779
Value f4467(Value x_37405, Value base10_37406, double y_37407, Value k_37408, Value f3_37409, Value T5_37410, double lean5_37411, double glow4_37412, Value v_37413) { Globals& G = *now_; if (missing(glow4_37412)) glow4_37412 = 1.0; if (missing(v_37413)) v_37413 = Value(0.0); 
double press3_37414 = (1.0 / (1.0 + (std::fabs(num(v_37413)) / 16.0))); double w_37415 = ((0.3 + (0.62 * num(f3_37409))) * num(k_37408)); double tall2_37416 = (((0.45 + (1.25 * num(f3_37409))) * num(k_37408)) * (0.34 + (0.66 * press3_37414))); double n3_37417 = (30.0 + double(i32((num(f3_37409) * 34.0)) | i32(0.0)));
(void)({ const Value t71204 = x_37405; invoke(t71204, NM(35), SITE(44415), nullptr, uint32_t(0)); });
if (truthy(glow4_37412)) {
{
Value G17_37422 = ({ const Value t71205 = x_37405; ({ const Value t71206[] = {base10_37406, Value((y_37407 - (tall2_37416 * 0.3))), Value(0.0), base10_37406, Value((y_37407 - (tall2_37416 * 0.3))), Value(((tall2_37416 * 1.5) + w_37415))}; invoke(t71205, NM(44), SITE(44416), t71206, uint32_t(6)); }); });
(void)({ const Value t71207 = G17_37422; ({ const Value t71208[] = {Value(0.0), glue({TX(2536), Value((0.42 * num(({ const Value t71209[] = {Value((num(f3_37409) * 3.0))}; call(G.clamp13_3830, undefined, t71209, uint32_t(1)); })))), TX(22)})}; invoke(t71207, NM(45), SITE(44417), t71208, uint32_t(2)); }); });
(void)({ const Value t71210 = G17_37422; ({ const Value t71211[] = {Value(1.0), TX(2537)}; invoke(t71210, NM(45), SITE(44418), t71211, uint32_t(2)); }); });
(void)({ const Value t71212 = TX(386); set(x_37405, NM(237), t71212, SITE(44419)); t71212; });
(void)({ const Value t71213 = G17_37422; set(x_37405, NM(27), t71213, SITE(44420)); t71213; });
(void)({ const Value t71214 = x_37405; ({ const Value t71215[] = {Value((num(base10_37406) - (3.0 * num(k_37408)))), Value((y_37407 - (4.0 * num(k_37408)))), Value((6.0 * num(k_37408))), Value((5.0 * num(k_37408)))}; invoke(t71214, NM(46), SITE(44421), t71215, uint32_t(4)); }); });
(void)({ const Value t71216 = TX(110); set(x_37405, NM(237), t71216, SITE(44422)); t71216; });
}
}
Value L3_37419 = Value(array());
{ double i_37423 = 0.0;
for (; (i_37423 < n3_37417); (i_37423 = (i_37423 + 1.0))) {
{
double p_37424 = ({ double t71218 = ((num(T5_37410) * (1.25 + (0.9 * f4468(i_37423)))) * (1.0 + (std::fabs(num(v_37413)) / 40.0))); (t71218 + f4468((i_37423 + 40.0))); }); double c2_37425 = std::floor(p_37424); double u_37426 = (p_37424 - c2_37425);
(void)({ const Value t71219 = L3_37419; ({ const Value t71220[] = {listed({Value(u_37426), Value(((f4468(((i_37423 * 3.1) + (c2_37425 * 7.7))) * 2.0) - 1.0)), Value(f4468(((i_37423 * 5.3) + (c2_37425 * 3.9)))), Value(i_37423)})}; invoke(t71219, NM(2), SITE(44423), t71220, uint32_t(1)); }); });
}
} }
(void)({ const Value t71221 = L3_37419; ({ const Value t71222[] = {Value(function(w4469, "", 2, {}, 2))}; invoke(t71221, NM(68), SITE(44424), t71222, uint32_t(1)); }); });
for (Walk t71223(L3_37419); t71223.next();) { const Value t71224 = listOf(t71223.now()); Value u_37429 = element(t71224, 0.0); Value q2_37430 = element(t71224, 1.0); Value h4_37431 = element(t71224, 2.0); Value i_37432 = element(t71224, 3.0);
{
double up6_37433 = (({ double t71225 = (tall2_37416 * (0.45 + (0.75 * num(h4_37431)))); (t71225 * (1.0 - ((0.45 * num(q2_37430)) * num(q2_37430)))); }) * Jpow(num(u_37429), 0.85)); double r_37434 = ({ double t71228 = ({ double t71227 = ({ double t71226 = ((0.115 + (0.1 * num(f3_37409))) * num(k_37408)); (t71226 * (0.55 + (0.6 * num(h4_37431)))); }); (t71227 * (1.0 - (0.72 * num(u_37429)))); }); (t71228 * Jmin(1.0, (0.45 + (num(u_37429) * 5.0)))); }); Value a2_37435 = ({ Value t71233 = add(add(base10_37406, Value(({ double t71229 = (num(q2_37430) * w_37415); (t71229 * (1.0 - (0.42 * num(u_37429)))); }))), Value((lean5_37411 * up6_37433))); add(t71233, Value(({ double t71232 = (((std::sin(({ double t71231 = ({ double t71230 = (num(T5_37410) * 7.3); (t71230 + (num(i_37432) * 1.9)); }); (t71231 - (num(u_37429) * 5.0)); })) * 0.06) * num(k_37408)) * num(u_37429)); (t71232 * num(add(Value(1.0), f3_37409))); }))); }); double b_37436 = ((y_37407 - up6_37433) - (r_37434 * 0.4)); double t_37437 = Jmin(3.99, (num(u_37429) * 4.3)); double j_37438 = double(i32(t_37437) | i32(0.0)); double m3_37439 = (t_37437 - j_37438); Value C6_37440 = ({ const Value t71234 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71235[] = {Value(function(w4470, "", 1, {Value(j_37438), Value(m3_37439)}, 2))}; invoke(t71234, NM(16), SITE(44425), t71235, uint32_t(1)); }); }); double al_37441 = ({ double t71237 = (less(u_37429, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_37429) - 0.72) / 0.28)))); (t71237 * num(({ const Value t71236[] = {Value((num(f3_37409) * 6.0))}; call(G.clamp13_3830, undefined, t71236, uint32_t(1)); }))); });
(void)({ const Value t71238 = x_37405; invoke(t71238, NM(35), SITE(44426), nullptr, uint32_t(0)); });
(void)({ const Value t71239 = x_37405; ({ const Value t71240[] = {a2_37435, Value(b_37436)}; invoke(t71239, NM(200), SITE(44427), t71240, uint32_t(2)); }); });
(void)({ const Value t71241 = x_37405; ({ const Value t71242[] = {Value(({ double t71244 = (num(({ const Value t71243[] = {Value(lean5_37411), Value((-1.0)), Value(1.0)}; call(G.clamp13_3830, undefined, t71243, uint32_t(3)); })) * 0.5); (t71244 + (std::sin(num(add(Value((num(T5_37410) * 6.1)), i_37432))) * 0.16)); }))}; invoke(t71241, NM(597), SITE(44428), t71242, uint32_t(1)); }); });
(void)({ const Value t71245 = x_37405; ({ const Value t71246[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_37429)) * (0.4 + (0.6 * press3_37414)))))}; invoke(t71245, NM(175), SITE(44429), t71246, uint32_t(2)); }); });
Value G17_37442 = ({ const Value t71247 = x_37405; ({ const Value t71248[] = {Value(0.0), Value((r_37434 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_37434)}; invoke(t71247, NM(44), SITE(44430), t71248, uint32_t(6)); }); });
(void)({ const Value t71249 = G17_37442; ({ const Value t71250[] = {Value(0.0), glue({TX(94), C6_37440, TX(1), Value(al_37441), TX(22)})}; invoke(t71249, NM(45), SITE(44431), t71250, uint32_t(2)); }); });
(void)({ const Value t71251 = G17_37442; ({ const Value t71252[] = {Value(0.5), glue({TX(94), C6_37440, TX(1), Value((al_37441 * 0.72)), TX(22)})}; invoke(t71251, NM(45), SITE(44432), t71252, uint32_t(2)); }); });
(void)({ const Value t71253 = G17_37442; ({ const Value t71254[] = {Value(1.0), glue({TX(94), element(C6_37440, 0.0), TX(1), Value(double(i32((num(element(C6_37440, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C6_37440, 2.0)) * 0.6)) | i32(0.0))), TX(331)})}; invoke(t71253, NM(45), SITE(44433), t71254, uint32_t(2)); }); });
(void)({ const Value t71255 = G17_37442; set(x_37405, NM(27), t71255, SITE(44434)); t71255; });
(void)({ const Value t71256 = x_37405; invoke(t71256, NM(179), SITE(44435), nullptr, uint32_t(0)); });
(void)({ const Value t71257 = x_37405; ({ const Value t71258[] = {Value(0.0), Value(((-r_37434) * 1.25))}; invoke(t71257, NM(186), SITE(44436), t71258, uint32_t(2)); }); });
(void)({ const Value t71259 = x_37405; ({ const Value t71260[] = {Value((r_37434 * 0.55)), Value(((-r_37434) * 0.5)), Value(r_37434), Value(((-r_37434) * 0.1)), Value((r_37434 * 0.72)), Value((r_37434 * 0.6))}; invoke(t71259, NM(243), SITE(44437), t71260, uint32_t(6)); }); });
(void)({ const Value t71261 = x_37405; ({ const Value t71262[] = {Value((r_37434 * 0.4)), Value(r_37434), Value(((-r_37434) * 0.4)), Value(r_37434), Value(((-r_37434) * 0.72)), Value((r_37434 * 0.6))}; invoke(t71261, NM(243), SITE(44438), t71262, uint32_t(6)); }); });
(void)({ const Value t71263 = x_37405; ({ const Value t71264[] = {Value((-r_37434)), Value(((-r_37434) * 0.1)), Value(((-r_37434) * 0.55)), Value(((-r_37434) * 0.5)), Value(0.0), Value(((-r_37434) * 1.25))}; invoke(t71263, NM(243), SITE(44439), t71264, uint32_t(6)); }); });
(void)({ const Value t71265 = x_37405; invoke(t71265, NM(181), SITE(44440), nullptr, uint32_t(0)); });
(void)({ const Value t71266 = x_37405; invoke(t71266, NM(40), SITE(44441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71267 = x_37405; invoke(t71267, NM(40), SITE(44442), nullptr, uint32_t(0)); });
return undefined;
}
// portrait 114307
Value f4490(Value c2_37549, Value x_37550, Value y_37551, Value m3_37552, Value q2_37553, Value tone3_37554, Value line8_37555, Value time_37556) { Globals& G = *now_; if (missing(time_37556)) time_37556 = Value(0.0); 
Value o_37557 = made(SHAPE(653), {({ const Value t71509 = ({ const Value t71508 = get(q2_37553, NM(144), SITE(44625)); !t71508.none() ? t71508 : get(q2_37553, NM(958), SITE(44626)); }); !t71509.none() ? t71509 : Value(1.0); }), get(q2_37553, NM(141), SITE(44627)), get(q2_37553, NM(361), SITE(44628)), time_37556, line8_37555, Value(0.75), get(q2_37553, NM(50), SITE(44629)), get(q2_37553, NM(197), SITE(44630)), Value((less(get(q2_37553, NM(142), SITE(44631)), Value(4.4), 1) && less(m3_37552, Value(18.0), 0)))});
if (((equal(get(q2_37553, NM(163), SITE(44632)), TX(1209)) || equal(get(q2_37553, NM(163), SITE(44633)), TX(789))) || equal(get(q2_37553, NM(163), SITE(44634)), TX(608)))) {
(void)({ Value t71518 = get(q2_37553, NM(163), SITE(44635)); f800(c2_37549, t71518, x_37550, y_37551, m3_37552, ({ Obj* t71510 = object(10); copyInto(t71510, o_37557); t71510->put(NM(317), tone3_37554); t71510->put(NM(296), tone3_37554); t71510->put(NM(181), ({ const Value t71511[] = {TX(2545)}; call(tone3_37554, undefined, t71511, uint32_t(1)); })); t71510->put(NM(340), ({ const Value t71512[] = {TX(2546)}; call(tone3_37554, undefined, t71512, uint32_t(1)); })); t71510->put(NM(829), ({ const Value t71513[] = {TX(2547)}; call(tone3_37554, undefined, t71513, uint32_t(1)); })); t71510->put(NM(804), (({ Value t71515 = get(q2_37553, NM(141), SITE(44637)); equal(t71515, ({ 0.0; undefined; })); }) ? ({ const Value t71514 = get(q2_37553, NM(804), SITE(44636)); truthy(t71514) ? t71514 : Value(0.0); }) : Value(0.0))); t71510->put(NM(807), get(q2_37553, NM(807), SITE(44638))); t71510->put(NM(827), ({ const Value t71517 = get(q2_37553, NM(827), SITE(44639)); !truthy(t71517) ? t71517 : ({ const Value t71516[] = {TX(1441)}; call(tone3_37554, undefined, t71516, uint32_t(1)); }); })); t71510->put(NM(797), Value((num(time_37556) * 2.0))); Value{t71510}; })); });
} else {
if ((equal(get(q2_37553, NM(163), SITE(44640)), TX(1142)) || equal(get(q2_37553, NM(163), SITE(44641)), TX(1132)))) {
{
(void)({ double t71523 = (num(m3_37552) * (equal(get(q2_37553, NM(163), SITE(44642)), TX(1142)) ? 1.18 : 1.0)); f800(c2_37549, TX(1132), x_37550, y_37551, Value(t71523), ({ Obj* t71519 = object(6); copyInto(t71519, o_37557); t71519->put(NM(317), tone3_37554); t71519->put(NM(296), tone3_37554); t71519->put(NM(181), ({ const Value t71520[] = {TX(2548)}; call(tone3_37554, undefined, t71520, uint32_t(1)); })); t71519->put(NM(340), ({ const Value t71521[] = {TX(2549)}; call(tone3_37554, undefined, t71521, uint32_t(1)); })); t71519->put(NM(804), ({ const Value t71522 = get(q2_37553, NM(804), SITE(44643)); truthy(t71522) ? t71522 : Value(0.0); })); Value{t71519}; })); });
if (equal(get(q2_37553, NM(163), SITE(44644)), TX(1142))) {
{
double e_37558 = ((num(get(o_37557, NM(144), SITE(44645))) * num(m3_37552)) * 1.18);
(void)f4491(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2550), tone3_37554, c2_37549, x_37550, e_37558, y_37551, m3_37552);
(void)f4491(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2551), tone3_37554, c2_37549, x_37550, e_37558, y_37551, m3_37552);
}
}
}
} else {
if (equal(get(q2_37553, NM(163), SITE(44646)), TX(2137))) {
{
double e_37565 = (num(get(o_37557, NM(144), SITE(44647))) * num(m3_37552)); Value g_37567 = TX(2552);
(void)({ const Value t71525 = ({ const Value t71524[] = {TX(2553)}; call(tone3_37554, undefined, t71524, uint32_t(1)); }); set(c2_37549, NM(27), t71525, SITE(44648)); t71525; });
(void)({ const Value t71526 = c2_37549; invoke(t71526, NM(179), SITE(44649), nullptr, uint32_t(0)); });
for (Walk t71527(({ const Value t71530 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t71530, NM(52), SITE(44650), nullptr, uint32_t(0)); })); t71527.next();) { const Value t71528 = listOf(t71527.now()); Value i_37574 = element(t71528, 0.0); const Value t71529 = listOf(element(t71528, 1.0)); Value a2_37575 = element(t71529, 0.0); Value b_37576 = element(t71529, 1.0);
if (truthy(i_37574)) { (void)({ const Value t71531 = c2_37549; ({ const Value t71532[] = {add(x_37550, Value((num(a2_37575) * e_37565))), Value((num(y_37551) - (num(b_37576) * num(m3_37552))))}; invoke(t71531, NM(185), SITE(44651), t71532, uint32_t(2)); }); });
 } else { (void)({ const Value t71533 = c2_37549; ({ const Value t71534[] = {add(x_37550, Value((num(a2_37575) * e_37565))), Value((num(y_37551) - (num(b_37576) * num(m3_37552))))}; invoke(t71533, NM(186), SITE(44652), t71534, uint32_t(2)); }); });
 }
}
(void)({ const Value t71535 = c2_37549; invoke(t71535, NM(181), SITE(44653), nullptr, uint32_t(0)); });
(void)({ const Value t71537 = ({ const Value t71536[] = {TX(2554)}; call(tone3_37554, undefined, t71536, uint32_t(1)); }); set(c2_37549, NM(27), t71537, SITE(44654)); t71537; });
(void)({ const Value t71538 = c2_37549; invoke(t71538, NM(179), SITE(44655), nullptr, uint32_t(0)); });
for (Walk t71539(({ const Value t71542 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t71542, NM(52), SITE(44656), nullptr, uint32_t(0)); })); t71539.next();) { const Value t71540 = listOf(t71539.now()); Value i_37577 = element(t71540, 0.0); const Value t71541 = listOf(element(t71540, 1.0)); Value a2_37578 = element(t71541, 0.0); Value b_37579 = element(t71541, 1.0);
if (truthy(i_37577)) { (void)({ const Value t71543 = c2_37549; ({ const Value t71544[] = {add(x_37550, Value((num(a2_37578) * e_37565))), Value((num(y_37551) - (num(b_37579) * num(m3_37552))))}; invoke(t71543, NM(185), SITE(44657), t71544, uint32_t(2)); }); });
 } else { (void)({ const Value t71545 = c2_37549; ({ const Value t71546[] = {add(x_37550, Value((num(a2_37578) * e_37565))), Value((num(y_37551) - (num(b_37579) * num(m3_37552))))}; invoke(t71545, NM(186), SITE(44658), t71546, uint32_t(2)); }); });
 }
}
(void)({ const Value t71547 = c2_37549; invoke(t71547, NM(181), SITE(44659), nullptr, uint32_t(0)); });
(void)({ const Value t71549 = ({ const Value t71548 = TX(91); set(c2_37549, NM(177), t71548, SITE(44660)); t71548; }); set(c2_37549, NM(176), t71549, SITE(44661)); t71549; });
(void)f4493(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_37567, tone3_37554, c2_37549, m3_37552, x_37550, e_37565, y_37551);
(void)f4493(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_37567, tone3_37554, c2_37549, m3_37552, x_37550, e_37565, y_37551);
{ double i_37580 = 1.0;
for (; (i_37580 < 7.0); (i_37580 = (i_37580 + 1.0))) {
{
double u_37581 = (i_37580 / 7.0);
(void)f4493(listed({listed({Value(((-0.4) + (0.9 * u_37581))), Value((0.95 - (0.11 * u_37581)))}), listed({Value(((-0.3) + (0.7 * u_37581))), Value((0.42 + (0.04 * u_37581)))})}), 0.011, g_37567, tone3_37554, c2_37549, m3_37552, x_37550, e_37565, y_37551);
}
} }
for (Walk t71551(listed({Value(0.3), Value(0.62)})); t71551.next();) { Value v_37582 = t71551.now();
(void)f4493(listed({listed({Value(((-0.3) - (0.1 * num(v_37582)))), Value((0.42 + (0.53 * num(v_37582))))}), listed({Value((0.4 + (0.1 * num(v_37582)))), Value((0.46 + (0.38 * num(v_37582))))})}), 0.011, g_37567, tone3_37554, c2_37549, m3_37552, x_37550, e_37565, y_37551);
}
(void)f4493(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2555), tone3_37554, c2_37549, m3_37552, x_37550, e_37565, y_37551);
for (Walk t71552(listed({Value((-0.36)), Value(0.4)})); t71552.next();) { Value a2_37583 = t71552.now();
{
(void)({ const Value t71554 = ({ const Value t71553[] = {TX(2556)}; call(tone3_37554, undefined, t71553, uint32_t(1)); }); set(c2_37549, NM(27), t71554, SITE(44662)); t71554; });
(void)({ const Value t71555 = c2_37549; invoke(t71555, NM(179), SITE(44663), nullptr, uint32_t(0)); });
(void)({ const Value t71556 = c2_37549; ({ const Value t71557[] = {add(x_37550, Value((num(a2_37583) * e_37565))), Value((num(y_37551) - (0.07 * num(m3_37552)))), Value((0.07 * num(m3_37552))), Value(0.0), Value(G.TAU58_3858)}; invoke(t71556, NM(195), SITE(44664), t71557, uint32_t(5)); }); });
(void)({ const Value t71558 = c2_37549; invoke(t71558, NM(181), SITE(44665), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_37553, NM(163), SITE(44666)), TX(2557))) {
{
double e_37584 = (num(get(o_37557, NM(144), SITE(44667))) * num(m3_37552));
(void)f4495((-0.72), 0.3, 0.16, 0.82, TX(2558), tone3_37554, c2_37549, x_37550, e_37584, y_37551, m3_37552, line8_37555);
(void)f4495(0.3, 0.78, 0.16, 0.5, TX(2558), tone3_37554, c2_37549, x_37550, e_37584, y_37551, m3_37552, line8_37555);
(void)f4495((-0.72), 0.78, 0.1, 0.18, TX(2559), tone3_37554, c2_37549, x_37550, e_37584, y_37551, m3_37552, line8_37555);
(void)f4495(0.62, 0.72, 0.5, 1.02, TX(2560), tone3_37554, c2_37549, x_37550, e_37584, y_37551, m3_37552, line8_37555);
(void)({ double t71561 = (num(x_37550) - (0.12 * e_37584)); double t71562 = (num(y_37551) - (0.4 * num(m3_37552))); f586(c2_37549, Value(t71561), Value(t71562), m3_37552, ({ Obj* t71559 = object(10); copyInto(t71559, get(G.CLOTH6_3863, NM(1692), SITE(44668))); t71559->put(NM(91), TX(2561)); t71559->put(NM(143), TX(969)); t71559->put(NM(317), tone3_37554); t71559->put(NM(144), get(o_37557, NM(144), SITE(44669))); t71559->put(NM(49), line8_37555); t71559->put(NM(153), time_37556); t71559->put(NM(50), Value(9.0)); t71559->put(NM(103), Value(1.0)); t71559->put(NM(104), ({ const Value t71560[] = {TX(2561)}; call(tone3_37554, undefined, t71560, uint32_t(1)); })); Value{t71559}; })); });
for (Walk t71563(listed({Value((-0.5)), Value(0.5)})); t71563.next();) { Value a2_37591 = t71563.now();
{
(void)({ const Value t71565 = ({ const Value t71564[] = {TX(2562)}; call(tone3_37554, undefined, t71564, uint32_t(1)); }); set(c2_37549, NM(27), t71565, SITE(44670)); t71565; });
(void)({ const Value t71566 = c2_37549; invoke(t71566, NM(179), SITE(44671), nullptr, uint32_t(0)); });
(void)({ const Value t71567 = c2_37549; ({ const Value t71568[] = {add(x_37550, Value((num(a2_37591) * e_37584))), Value((num(y_37551) - (0.15 * num(m3_37552)))), Value((0.15 * num(m3_37552))), Value(0.0), Value(G.TAU58_3858)}; invoke(t71567, NM(195), SITE(44672), t71568, uint32_t(5)); }); });
(void)({ const Value t71569 = c2_37549; invoke(t71569, NM(181), SITE(44673), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71570 = glue({TX(2563), Value((0.35 + (0.65 * double((std::sin((num(time_37556) * 7.0)) > 0.0))))), TX(22)}); set(c2_37549, NM(27), t71570, SITE(44674)); t71570; });
(void)({ const Value t71571 = c2_37549; invoke(t71571, NM(179), SITE(44675), nullptr, uint32_t(0)); });
(void)({ const Value t71572 = c2_37549; ({ const Value t71573[] = {Value((num(x_37550) - (0.62 * e_37584))), Value((num(y_37551) - (0.92 * num(m3_37552)))), Value((0.07 * num(m3_37552))), Value(0.0), Value(G.TAU58_3858)}; invoke(t71572, NM(195), SITE(44676), t71573, uint32_t(5)); }); });
(void)({ const Value t71574 = c2_37549; invoke(t71574, NM(181), SITE(44677), nullptr, uint32_t(0)); });
(void)f4495(0.78, 0.92, 0.02, 0.2, TX(2564), tone3_37554, c2_37549, x_37550, e_37584, y_37551, m3_37552, line8_37555);
}
} else {
{
Value w_37592 = ({ const Value t71576 = ({ Value t71575 = G.CLOTH6_3863; element(t71575, get(q2_37553, NM(163), SITE(44678))); }); truthy(t71576) ? t71576 : get(G.CLOTH6_3863, NM(1809), SITE(44679)); });
(void)f586(c2_37549, x_37550, y_37551, m3_37552, ({ Obj* t71577 = object(12); copyInto(t71577, w_37592); t71577->put(NM(50), get(q2_37553, NM(50), SITE(44680))); t71577->put(NM(143), ({ const Value t71578 = get(q2_37553, NM(143), SITE(44681)); truthy(t71578) ? t71578 : (truthy(get(q2_37553, NM(71), SITE(44682))) ? TX(69) : TX(70)); })); t71577->put(NM(317), tone3_37554); t71577->put(NM(144), get(o_37557, NM(144), SITE(44683))); t71577->put(NM(141), get(q2_37553, NM(141), SITE(44684))); t71577->put(NM(361), ({ const Value t71579 = get(q2_37553, NM(361), SITE(44685)); !truthy(t71579) ? t71579 : Value(!equal(get(q2_37553, NM(163), SITE(44686)), TX(2565))); })); t71577->put(NM(153), time_37556); t71577->put(NM(49), line8_37555); t71577->put(NM(163), ({ const Value t71580 = get(w_37592, NM(163), SITE(44687)); truthy(t71580) ? t71580 : Value(1.0); })); copyInto(t71577, (truthy(({ const Value t71582 = get(q2_37553, NM(71), SITE(44688)); !truthy(t71582) ? t71582 : Value(({ Value t71581 = get(q2_37553, NM(141), SITE(44689)); !equal(t71581, ({ 0.0; undefined; })); })); })) ? made(SHAPE(654), {Value(1.0), made(SHAPE(98), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_37556) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_37556) * 9.0) + 1.0)))))})})}) : Value(0.0))); t71577->put(NM(58), (equal(get(q2_37553, NM(163), SITE(44690)), TX(2566)) ? TX(1038) : ({ 0.0; undefined; }))); Value{t71577}; }));
if (equal(get(q2_37553, NM(163), SITE(44691)), TX(2567))) {
{
double e_37593 = (num(get(o_37557, NM(144), SITE(44692))) * num(m3_37552)); Value g_37594 = ({ const Value t71583[] = {TX(522)}; call(tone3_37554, undefined, t71583, uint32_t(1)); });
(void)({ const Value t71584 = g_37594; set(c2_37549, NM(27), t71584, SITE(44693)); t71584; });
(void)({ const Value t71585 = c2_37549; invoke(t71585, NM(179), SITE(44694), nullptr, uint32_t(0)); });
(void)({ const Value t71586 = c2_37549; ({ const Value t71587[] = {add(x_37550, Value((0.3 * e_37593))), Value((num(y_37551) - (1.06 * num(m3_37552))))}; invoke(t71586, NM(186), SITE(44695), t71587, uint32_t(2)); }); });
(void)({ const Value t71588 = c2_37549; ({ const Value t71589[] = {add(x_37550, Value((0.46 * e_37593))), Value((num(y_37551) - (1.06 * num(m3_37552))))}; invoke(t71588, NM(185), SITE(44696), t71589, uint32_t(2)); }); });
(void)({ const Value t71590 = c2_37549; ({ const Value t71591[] = {add(x_37550, Value((0.42 * e_37593))), Value((num(y_37551) - (1.24 * num(m3_37552))))}; invoke(t71590, NM(185), SITE(44697), t71591, uint32_t(2)); }); });
(void)({ const Value t71592 = c2_37549; ({ const Value t71593[] = {add(x_37550, Value((0.34 * e_37593))), Value((num(y_37551) - (1.24 * num(m3_37552))))}; invoke(t71592, NM(185), SITE(44698), t71593, uint32_t(2)); }); });
(void)({ const Value t71594 = c2_37549; invoke(t71594, NM(184), SITE(44699), nullptr, uint32_t(0)); });
(void)({ const Value t71595 = c2_37549; invoke(t71595, NM(181), SITE(44700), nullptr, uint32_t(0)); });
for (Walk t71596(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t71596.next();) { const Value t71597 = listOf(t71596.now()); Value a2_37595 = element(t71597, 0.0); Value b_37596 = element(t71597, 1.0);
{
(void)({ const Value t71598 = c2_37549; invoke(t71598, NM(179), SITE(44701), nullptr, uint32_t(0)); });
(void)({ const Value t71599 = c2_37549; ({ const Value t71600[] = {add(x_37550, Value((num(a2_37595) * e_37593))), Value((num(y_37551) - (num(b_37596) * num(m3_37552)))), Value((0.042 * num(m3_37552))), Value(0.0), Value(G.TAU58_3858)}; invoke(t71599, NM(195), SITE(44702), t71600, uint32_t(5)); }); });
(void)({ const Value t71602 = ({ const Value t71601[] = {TX(2568)}; call(tone3_37554, undefined, t71601, uint32_t(1)); }); set(c2_37549, NM(27), t71602, SITE(44703)); t71602; });
(void)({ const Value t71603 = c2_37549; invoke(t71603, NM(181), SITE(44704), nullptr, uint32_t(0)); });
(void)({ const Value t71604 = line8_37555; set(c2_37549, NM(178), t71604, SITE(44705)); t71604; });
(void)({ const double t71605 = 0.7; set(c2_37549, NM(182), Value(t71605), SITE(44706)); t71605; });
(void)({ const Value t71606 = c2_37549; invoke(t71606, NM(183), SITE(44707), nullptr, uint32_t(0)); });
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
// low9 115212
double f4602(Value X_38273, Value hh_38265, double H6_38249, Value a0_38261, Value b0_38262) { 
return ((f4599(X_38273, H6_38249, a0_38261, b0_38262) < 5.2) ? (-5.0) : (f4599(X_38273, H6_38249, a0_38261, b0_38262) - 1.6));
}
Value w4602(const Call& c) { (void)c; const Value hh_38265 = c.fn->held_()[0]; const double H6_38249 = num(c.fn->held_()[1]); const Value a0_38261 = c.fn->held_()[2]; const Value b0_38262 = c.fn->held_()[3]; return Value(f4602(c[0], hh_38265, H6_38249, a0_38261, b0_38262)); }
// function 115306
Value w4617(const Call& c) { (void)c;   const Value w_38352 = c.fn->held_()[0]; const Value name_38355 = c.fn->held_()[1];  Value p_38358 = c[0]; 
return ({ const Value t73002 = w_38352; ({ const Value t73003[] = {get(p_38358, NM(78), SITE(45541)), Value(function(w4618, "", 1, {name_38355}, 2))}; invoke(t73002, NM(328), SITE(45542), t73003, uint32_t(2)); }); });
}
// function 118364
Value w4667(const Call& c) { (void)c;   const Value poly2_38621 = c.fn->held_()[0]; const Value v_38623 = c.fn->held_()[1]; const Value a2_38624 = c.fn->held_()[2]; const Value b_38625 = c.fn->held_()[3];  Value q2_38629 = c[0]; Value i_38630 = c[1]; 
Value r_38631 = element(poly2_38621, ({ Value t73257 = add(i_38630, Value(1.0)); Jmod(num(t73257), num(lengthOf(poly2_38621, SITE(45668)))); })); Value s2_38632 = element(v_38623, i_38630); Value t_38633 = element(v_38623, ({ Value t73258 = add(i_38630, Value(1.0)); Jmod(num(t73258), num(lengthOf(poly2_38621, SITE(45669)))); }));
if (less(s2_38632, Value(0.0), 2)) {
(void)({ const Value t73259 = a2_38624; ({ const Value t73260[] = {q2_38629}; invoke(t73259, NM(2), SITE(45670), t73260, uint32_t(1)); }); });
}
if (less(s2_38632, Value(0.0), 3)) {
(void)({ const Value t73261 = b_38625; ({ const Value t73262[] = {q2_38629}; invoke(t73261, NM(2), SITE(45671), t73262, uint32_t(1)); }); });
}
if (((num(s2_38632) * num(t_38633)) < 0.0)) {
{
double k_38634 = (num(s2_38632) / (num(s2_38632) - num(t_38633))); Value m3_38635 = made(SHAPE(671), {({ const Value t73263 = get(q2_38629, NM(253), SITE(45672)); ({ const Value t73264[] = {Value(function(w4668, "", 2, {r_38631, Value(k_38634)}, 2))}; invoke(t73263, NM(16), SITE(45673), t73264, uint32_t(1)); }); }), ({ const Value t73265 = get(q2_38629, NM(145), SITE(45674)); ({ const Value t73266[] = {Value(function(w4669, "", 2, {r_38631, Value(k_38634)}, 2))}; invoke(t73265, NM(16), SITE(45675), t73266, uint32_t(1)); }); })});
(void)({ const Value t73267 = a2_38624; ({ const Value t73268[] = {m3_38635}; invoke(t73267, NM(2), SITE(45676), t73268, uint32_t(1)); }); });
(void)({ const Value t73269 = b_38625; ({ const Value t73270[] = {m3_38635}; invoke(t73269, NM(2), SITE(45677), t73270, uint32_t(1)); }); });
}
}
return undefined;
}
// function 118661
Value w4727(const Call& c) { (void)c;     Value p_38959 = c[0]; 
return listed({element(p_38959, 0.0), element(p_38959, 1.0)});
}
// lid7 118896
Value f4759(double z_39159, Value E2_38967, Value Ol_38987, Value len2_38979) { Globals& G = *now_; 
return (truthy(({ const Value t74707 = get(E2_38967, NM(1183), SITE(46500)); !truthy(t74707) ? t74707 : Value(less(Value(z_39159), element(({ const Value t74705 = get(E2_38967, NM(1183), SITE(46501)); ({ const Value t74706[] = {Value((-1.0))}; invoke(t74705, NM(54), SITE(46502), t74706, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t74704[] = {get(E2_38967, NM(1183), SITE(46499)), Value(z_39159)}; call(G.line4_3996, undefined, t74704, uint32_t(2)); }) : f4748(Value(z_39159), Ol_38987, len2_38979));
}
// U2 119261
Value f4848(Value q2_39635, Value H6_39624, Value z0_39626, double kS_38981, double S37_38973, double sideY_38982, double TT_38975) { 
return ({ Value t75117 = ({ Value t75114 = get(H6_39624, NM(138), SITE(46680)); add(t75114, Value(((num(element(q2_39635, 2.0)) - num(z0_39626)) * 0.84))); }); f4762(t75117, ({ Value t75116 = get(H6_39624, NM(8), SITE(46681)); add(t75116, Value((({ Value t75115 = element(q2_39635, 1.0); (num(t75115) - num(get(H6_39624, NM(8), SITE(46682)))); }) * 0.84))); }), kS_38981, S37_38973, sideY_38982, TT_38975); });
}
// function 119297
Value w4853(const Call& c) { (void)c;     Value q2_39704 = c[0]; 
return Value((({ Value t75131 = element(q2_39704, 0.0); (num(t75131) - (num(element(q2_39704, 2.0)) / 2.0)); }) - 1.0));
}
// o 136860
Value f4970(double R4_40330, Value c2_40331, Value P15_40315) { 
return ({ const Value t76523 = P15_40315; ({ const Value t76524[] = {glue({TX(260), Value((30.0 - R4_40330)), TX(2676), Value(R4_40330), TX(1), Value(R4_40330), TX(2677), Value((30.0 + R4_40330)), TX(2676), Value(R4_40330), TX(1), Value(R4_40330), TX(2677), Value((30.0 - R4_40330)), TX(2678)}), c2_40331}; invoke(t76523, NM(201), SITE(47292), t76524, uint32_t(2)); }); });
}
// function 137785
Value w4999(const Call& c) { (void)c;     Value h4_40467 = c[0]; 
return listed({add(get(h4_40467, NM(125), SITE(47415)), Value(20.0)), Value((num(get(h4_40467, NM(126), SITE(47416))) - 20.0))});
}
// function 147063
Value w5086(const Call& c) { (void)c;     Value v_41278 = c[0]; 
return Value((num(v_41278) * 0.8));
}
// putBack 158101
Value f5158(Value c2_41722, Value kept16_41723, Box* FAULTS2_41637, Box* OWNED2_41694, Box* bodily_41695) { 
Value o_41724 = get(c2_41722, NM(86), SITE(49009)); Value box10_41725 = get(c2_41722, NM(1921), SITE(49010)); Value whine_41726 = ({ const Value t79040 = get(c2_41722, NM(1989), SITE(49011)); ({ const Value t79041[] = {Value(function(w5159, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0), o_41724, c2_41722}, 2))}; invoke(t79040, NM(53), SITE(49012), t79041, uint32_t(1)); }); });
for (Walk t79042(OWNED2_41694->v); t79042.next();) { Value f3_41729 = t79042.now();
if (({ Value t79043 = element(o_41724, f3_41729); !equal(t79043, ({ 0.0; undefined; })); })) {
(void)({ const Value t79044 = element(o_41724, f3_41729); put(c2_41722, f3_41729, t79044); t79044; });
} else {
(void)eraseAt(c2_41722, f3_41729);
}
}
(void)({ const Value t79051 = ({ Arr* t79045 = array(2); spread(t79045, ({ const Value t79046 = get(c2_41722, NM(1989), SITE(49013)); ({ const Value t79047[] = {bodily_41695->v}; invoke(t79046, NM(53), SITE(49014), t79047, uint32_t(1)); }); })); spread(t79045, (truthy(kept16_41723) ? ({ Arr* t79048 = array(2); spread(t79048, ({ const Value t79049 = get(o_41724, NM(1989), SITE(49015)); ({ const Value t79050[] = {Value(function(w5161, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2))}; invoke(t79049, NM(53), SITE(49016), t79050, uint32_t(1)); }); })); spread(t79048, whine_41726); Value{t79048}; }) : get(o_41724, NM(1989), SITE(49017)))); Value{t79045}; }); set(c2_41722, NM(1989), t79051, SITE(49018)); t79051; });
if (truthy(kept16_41723)) {
(void)({ const Value t79052 = box10_41725; set(c2_41722, NM(1921), t79052, SITE(49019)); t79052; });
}
(void)({ const Value t79053 = get(o_41724, NM(1990), SITE(49020)); set(c2_41722, NM(1990), t79053, SITE(49021)); t79053; });
(void)eraseName(get(c2_41722, NM(574), SITE(49022)), NM(1991));
if (truthy(get(get(o_41724, NM(574), SITE(49023)), NM(1991), SITE(49024)))) {
(void)({ Value t79055 = get(c2_41722, NM(574), SITE(49027)); ({ const Value t79054 = get(get(o_41724, NM(574), SITE(49025)), NM(1991), SITE(49026)); set(t79055, NM(1991), t79054, SITE(49028)); t79054; }); });
}
(void)eraseName(c2_41722, NM(86));
(void)eraseName(c2_41722, NM(477));
(void)eraseName(c2_41722, NM(54));
(void)({ const Value t79056 = null; set(c2_41722, NM(1992), t79056, SITE(49029)); t79056; });
return undefined;
}
// function 159483
Value w5305(const Call& c) { (void)c;     Value a2_42154 = c[0]; Value b_42155 = c[1]; 
return Value(({ Value t80202 = element(a2_42154, 1.0); (num(t80202) - num(element(b_42155, 1.0))); }));
}
// function 160575
Value w5409(const Call& c) { (void)c;   const Value s2_42504 = c.fn->held_()[0];  Value n3_42510 = c[0]; 
return Value((!truthy(({ Value t81306 = get(s2_42504, NM(2003), SITE(51144)); element(t81306, add(TX(2866), n3_42510)); })) && !truthy(({ const Value t81307 = get(s2_42504, NM(2005), SITE(51145)); ({ const Value t81308[] = {Value(function(w5410, "", 1, {n3_42510}, 2))}; invoke(t81307, NM(56), SITE(51146), t81308, uint32_t(1)); }); }))));
}
// enter 161724
Value f5443(Value s2_42632, Value key7_42633, Value ref_42634, double cover3_42635) { Globals& G = *now_; 
(void)({ const Value t81713[] = {s2_42632}; call(G.free2_5216, undefined, t81713, uint32_t(1)); });
Value m3_42636 = f5438(s2_42632, key7_42633, ref_42634);
(void)({ const Value t81714[] = {Value(!truthy(get(m3_42636, NM(892), SITE(51516)))), get(m3_42636, NM(892), SITE(51517))}; call(G.need2_5215, undefined, t81714, uint32_t(2)); });
Value q2_42637 = get(m3_42636, NM(595), SITE(51518));
(void)({ const Value t81715[] = {({ const bool t81716 = !truthy(get(m3_42636, NM(2173), SITE(51519))); t81716 ? Value(t81716) : Value(cover3_42635); }), TX(3393)}; call(G.need2_5215, undefined, t81715, uint32_t(2)); });
if (truthy(({ const double t81720 = cover3_42635; !truthy(t81720) ? Value(t81720) : ({ Value t81718; t81718 = ({ const Value t81719 = get(m3_42636, NM(970), SITE(51520)); if (t81719.none()) goto L81717; get(t81719, NM(2006), SITE(51521)); }); L81717: t81718; }); }))) {
(void)({ const Value t81721[] = {TX(3394)}; call(G.stop_5214, undefined, t81721, uint32_t(1)); });
}
if (truthy(({ const Value t81723 = ({ const double t81722 = cover3_42635; !truthy(t81722) ? Value(t81722) : get(m3_42636, NM(970), SITE(51522)); }); !truthy(t81723) ? t81723 : Value(!truthy(get(get(m3_42636, NM(970), SITE(51523)), NM(2028), SITE(51524)))); }))) {
{
(void)({ const Value t81724[] = {Value(({ Value t81726 = get(s2_42632, NM(2106), SITE(51525)); less(t81726, ({ const Value t81725[] = {s2_42632}; call(G.stamp2_5142, undefined, t81725, uint32_t(1)); }), 2); })), TX(3395)}; call(G.need2_5215, undefined, t81724, uint32_t(2)); });
(void)({ const Value t81727[] = {s2_42632, ({ Value t81729 = get(m3_42636, NM(2172), SITE(51526)); add(t81729, ({ const Value t81728[] = {s2_42632, get(m3_42636, NM(970), SITE(51527))}; call(G.premiumOf_5240, undefined, t81728, uint32_t(2)); })); })}; call(G.cash_5218, undefined, t81727, uint32_t(2)); });
}
}
if (truthy(get(q2_42637, NM(950), SITE(51528)))) {
(void)({ const Value t81730[] = {Value(less(get(s2_42632, NM(65), SITE(51529)), Value(50.0), 3)), TX(3396)}; call(G.need2_5215, undefined, t81730, uint32_t(2)); });
}
if (equal(get(q2_42637, NM(292), SITE(51530)), TX(3045))) {
{
(void)({ const Value t81731[] = {s2_42632}; call(G.evening_5217, undefined, t81731, uint32_t(1)); });
(void)({ const bool t81732 = true; set(s2_42632, NM(2101), Value(t81732), SITE(51531)); t81732; });
}
} else {
(void)({ const bool t81733 = true; set(s2_42632, NM(2102), Value(t81733), SITE(51532)); t81733; });
}
Value e_42638 = ({ const Value t81756 = made(SHAPE(833), {key7_42633, get(q2_42637, NM(57), SITE(51533)), get(q2_42637, NM(65), SITE(51534)), get(q2_42637, NM(2134), SITE(51535)), get(q2_42637, NM(2169), SITE(51536)), (truthy(get(m3_42636, NM(1922), SITE(51537))) ? TX(3397) : ref_42634), get(q2_42637, NM(1370), SITE(51538)), Value(!!truthy(get(q2_42637, NM(2129), SITE(51539)))), Value(!!truthy(get(q2_42637, NM(895), SITE(51540)))), Value(!!truthy(get(q2_42637, NM(1802), SITE(51541)))), Value(!!truthy(get(q2_42637, NM(1357), SITE(51542)))), get(q2_42637, NM(1002), SITE(51543)), Value(0.0), get(q2_42637, NM(2167), SITE(51544)), ({ const Value t81734 = get(q2_42637, NM(1485), SITE(51545)); truthy(t81734) ? t81734 : Value(0.0); }), ({ const Value t81735 = get(q2_42637, NM(2095), SITE(51546)); truthy(t81735) ? t81735 : Value(array()); }), ({ const Value t81736 = get(q2_42637, NM(2168), SITE(51547)); truthy(t81736) ? t81736 : Value(0.0); }), ({ const Value t81737 = get(q2_42637, NM(679), SITE(51548)); truthy(t81737) ? t81737 : Value(0.0); }), ({ const Value t81738 = get(q2_42637, NM(1470), SITE(51549)); truthy(t81738) ? t81738 : Value(1.0); }), ({ const Value t81742 = ({ Value t81740; t81740 = ({ const Value t81741 = get(m3_42636, NM(970), SITE(51550)); if (t81741.none()) goto L81739; get(t81741, NM(140), SITE(51551)); }); L81739: t81740; }); !t81742.none() ? t81742 : get(q2_42637, NM(950), SITE(51552)); }), ({ const Value t81743 = get(q2_42637, NM(1483), SITE(51553)); truthy(t81743) ? t81743 : TX(2); }), ({ const Value t81744 = get(q2_42637, NM(1810), SITE(51554)); truthy(t81744) ? t81744 : TX(2); }), Value((((equal(get(q2_42637, NM(1370), SITE(51555)), Value(2.0)) && !truthy(({ Value t81746; t81746 = ({ const Value t81747 = get(s2_42632, NM(2060), SITE(51556)); if (t81747.none()) goto L81745; get(t81747, NM(49), SITE(51557)); }); L81745: t81746; }))) && !truthy(({ const Value t81748[] = {q2_42637}; call(G.atHome_5132, undefined, t81748, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t81749 = get(q2_42637, NM(391), SITE(51558)); truthy(t81749) ? t81749 : TX(2); }), f5428(s2_42632, q2_42637), (truthy(get(m3_42636, NM(970), SITE(51563))) ? ({ const Value t81751 = ({ Value t81750 = get(get(s2_42632, NM(1990), SITE(51559)), NM(2083), SITE(51560)); element(t81750, get(get(m3_42636, NM(970), SITE(51561)), NM(140), SITE(51562))); }); !t81751.none() ? t81751 : Value(99.0); }) : Value(99.0)), TX(3398), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_42633, TX(3360)) || equal(get(q2_42637, NM(57), SITE(51564)), TX(3311)))), ({ const Value t81755 = ({ Value t81753; t81753 = ({ const Value t81754 = get(m3_42636, NM(1922), SITE(51565)); if (t81754.none()) goto L81752; get(t81754, NM(61), SITE(51566)); }); L81752: t81753; }); truthy(t81755) ? t81755 : Value(0.0); }), Value(0.0)}); set(s2_42632, NM(2111), t81756, SITE(51567)); t81756; });
if (truthy(get(m3_42636, NM(1922), SITE(51568)))) {
{
(void)({ const Value t81757 = get(m3_42636, NM(970), SITE(51569)); set(e_42638, NM(950), t81757, SITE(51570)); t81757; });
(void)({ const Value t81758 = get(get(m3_42636, NM(1922), SITE(51571)), NM(1821), SITE(51572)); set(e_42638, NM(997), t81758, SITE(51573)); t81758; });
(void)({ const Value t81759 = Value(array()); set(s2_42632, NM(2109), t81759, SITE(51574)); t81759; });
}
}
if (truthy(get(q2_42637, NM(950), SITE(51575)))) {
{
(void)({ const Value t81762 = ({ Obj* t81760 = object(3); copyInto(t81760, ({ const Value t81761[] = {s2_42632, made(SHAPE(806), {Value(0.0), Value(0.0)})}; call(G.lent_5250, undefined, t81761, uint32_t(2)); })); t81760->put(NM(140), get(q2_42637, NM(950), SITE(51576))); t81760->put(NM(1755), made(SHAPE(796), {TX(3110), Value(95.0)})); Value{t81760}; }); set(e_42638, NM(950), t81762, SITE(51577)); t81762; });
(void)({ const Value t81763 = TX(3397); set(e_42638, NM(2174), t81763, SITE(51578)); t81763; });
(void)({ const bool t81764 = true; set(e_42638, NM(1077), Value(t81764), SITE(51579)); t81764; });
}
}
Value car3_42639 = ({ const Value t81765[] = {s2_42632}; call(G.carOf_5239, undefined, t81765, uint32_t(1)); });
if (truthy(({ const bool t81766 = !truthy(get(e_42638, NM(61), SITE(51580))); !t81766 ? Value(t81766) : get(q2_42637, NM(2094), SITE(51581)); }))) {
(void)f5333(s2_42632, Value((-num(get(q2_42637, NM(2094), SITE(51582))))), TX(3399));
}
if (truthy(({ const Value t81768 = ({ const double t81767 = cover3_42635; !truthy(t81767) ? Value(t81767) : Value(!truthy(get(car3_42639, NM(2028), SITE(51583)))); }); !truthy(t81768) ? t81768 : Value(!truthy(get(e_42638, NM(950), SITE(51584)))); }))) {
{
Value p_42640 = ({ const Value t81769[] = {s2_42632, car3_42639}; call(G.premiumOf_5240, undefined, t81769, uint32_t(2)); });
(void)f5333(s2_42632, Value((-num(p_42640))), TX(3400));
(void)({ const Value t81770 = p_42640; set(e_42638, NM(887), t81770, SITE(51585)); t81770; });
(void)({ const Value t81772 = ({ const Value t81771[] = {s2_42632, car3_42639}; call(G.riskOf_5241, undefined, t81771, uint32_t(2)); }); set(e_42638, NM(124), t81772, SITE(51586)); t81772; });
(void)({ const Value t81774 = ({ const Value t81773[] = {Value((f5337(car3_42639) * 0.84))}; call(G.round52_5029, undefined, t81773, uint32_t(1)); }); set(e_42638, NM(2180), t81774, SITE(51587)); t81774; });
}
}
if (!truthy(get(e_42638, NM(950), SITE(51588)))) {
{
Value went_42641 = ({ const Value t81775[] = {s2_42632, q2_42637, car3_42639}; call(G.isThere_5247, undefined, t81775, uint32_t(3)); });
if (truthy(({ const Value t81776 = get(q2_42637, NM(2171), SITE(51589)); !truthy(t81776) ? t81776 : Value(!truthy(went_42641)); }))) {
(void)f5333(s2_42632, Value((-num(get(q2_42637, NM(2171), SITE(51590))))), TX(3388));
}
if (!truthy(went_42641)) {
(void)f5333(s2_42632, Value((-num(({ const Value t81777[] = {q2_42637, car3_42639}; call(G.tripFuel_5248, undefined, t81777, uint32_t(2)); })))), TX(41));
}
}
}
if (truthy(get(q2_42637, NM(2129), SITE(51591)))) {
{
(void)({ const Value t81782 = ({ const Value t81778[] = {({ Value t81781 = ({ const Value t81779[] = {car3_42639, get(q2_42637, NM(1370), SITE(51592)), get(e_42638, NM(391), SITE(51593))}; call(G.expected_5136, undefined, t81779, uint32_t(3)); }); add(t81781, Value((less(lengthOf(({ const Value t81780[] = {car3_42639, get(q2_42637, NM(1370), SITE(51594)), get(e_42638, NM(391), SITE(51595))}; call(G.lastRuns_5135, undefined, t81780, uint32_t(3)); }), SITE(51596)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5025, undefined, t81778, uint32_t(1)); }); set(e_42638, NM(2130), t81782, SITE(51597)); t81782; });
if (truthy(get(q2_42637, NM(1095), SITE(51598)))) {
(void)({ const Value t81784 = ({ const Value t81783[] = {get(e_42638, NM(2130), SITE(51599)), get(q2_42637, NM(1095), SITE(51600)), get(q2_42637, NM(668), SITE(51601))}; call(G.clamp31_5024, undefined, t81783, uint32_t(3)); }); set(e_42638, NM(2130), t81784, SITE(51602)); t81784; });
}
}
}
if (equal(get(q2_42637, NM(57), SITE(51603)), TX(623))) {
{
(void)({ const Value t81789 = ({ const Value t81785[] = {s2_42632, ({ Arr* t81786 = array(2); t81786->push(TX(2963)); spread(t81786, ({ const Value t81787 = f5346(s2_42632, get(q2_42637, NM(2134), SITE(51604))); ({ const Value t81788[] = {Value(0.0), Value(15.0)}; invoke(t81787, NM(231), SITE(51605), t81788, uint32_t(2)); }); })); Value{t81786}; })}; call(G.shuffle_5036, undefined, t81785, uint32_t(2)); }); set(e_42638, NM(2177), t81789, SITE(51606)); t81789; });
for (Walk t81790(({ const Value t81791 = global(NM(51), SITE(51607)); ({ const Value t81792[] = {G.CLASSES_5075}; invoke(t81791, NM(468), SITE(51608), t81792, uint32_t(1)); }); })); t81790.next();) { Value c2_42642 = t81790.now();
if (!equal(c2_42642, get(q2_42637, NM(2134), SITE(51609)))) {
(void)({ Value t81794 = add(TX(3401), c2_42642); ({ const Value t81793 = f5352(s2_42632, c2_42642); put(e_42638, t81794, t81793); t81793; }); });
}
}
for (Walk t81795(get(e_42638, NM(2177), SITE(51610))); t81795.next();) { Value id_42643 = t81795.now();
(void)({ const Value t81796[] = {s2_42632, get(q2_42637, NM(2134), SITE(51611)), id_42643, Value(16.0)}; call(G.score_5150, undefined, t81796, uint32_t(4)); });
}
}
}
if (equal(get(q2_42637, NM(57), SITE(51612)), TX(3338))) {
{
Value l_42644 = ({ const Value t81809 = ({ const Value t81797[] = {s2_42632, ({ const Value t81807 = ({ Arr* t81798 = array(1); spread(t81798, ({ const Value t81799[] = {({ Arr* t81800 = array(3); spread(t81800, ({ const Value t81801 = global(NM(51), SITE(51613)); ({ const Value t81802[] = {G.RIVALS_5092}; invoke(t81801, NM(468), SITE(51614), t81802, uint32_t(1)); }); })); spread(t81800, ({ const Value t81803 = get(get(s2_42632, NM(2021), SITE(51615)), NM(2181), SITE(51616)); ({ const Value t81804[] = {Value(function(w5444, "", 1, {}, 2))}; invoke(t81803, NM(16), SITE(51617), t81804, uint32_t(1)); }); })); spread(t81800, ({ const Value t81805 = get(get(s2_42632, NM(2021), SITE(51618)), NM(1802), SITE(51619)); ({ const Value t81806[] = {Value(function(w5445, "", 1, {}, 2))}; invoke(t81805, NM(16), SITE(51620), t81806, uint32_t(1)); }); })); Value{t81800}; })}; construct(global(NM(482), SITE(51621)), t81799, uint32_t(1)); })); Value{t81798}; }); ({ const Value t81808[] = {Value(function(w5446, "", 1, {s2_42632}, 2))}; invoke(t81807, NM(53), SITE(51622), t81808, uint32_t(1)); }); })}; call(G.shuffle_5036, undefined, t81797, uint32_t(2)); }); ({ const Value t81810[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_42637, NM(1002), SITE(51623)))) - 1.0))}; invoke(t81809, NM(231), SITE(51624), t81810, uint32_t(2)); }); });
while (({ Value t81811 = lengthOf(l_42644, SITE(51625)); less(t81811, Value((Jpow(2.0, num(get(q2_42637, NM(1002), SITE(51626)))) - 1.0)), 0); })) {
{
Value n3_42648 = glue({({ const Value t81812[] = {s2_42632, G.FIRST4_5095}; call(G.pick4_5033, undefined, t81812, uint32_t(2)); }), TX(231), ({ const Value t81813[] = {s2_42632, G.LAST_5096}; call(G.pick4_5033, undefined, t81813, uint32_t(2)); })});
if (truthy(({ const Value t81814 = l_42644; ({ const Value t81815[] = {n3_42648}; invoke(t81814, NM(305), SITE(51627), t81815, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t81816 = l_42644; ({ const Value t81817[] = {n3_42648}; invoke(t81816, NM(2), SITE(51628), t81817, uint32_t(1)); }); });
(void)({ Value t81828 = ({ const Value t81826 = e_42638; Value t81825 = get(t81826, NM(1435), SITE(51632)); if (!truthy(t81825)) { t81825 = Value(object()); set(t81826, NM(1435), t81825, SITE(51633)); } t81825; }); ({ const Value t81827 = made(SHAPE(834), {n3_42648, ({ const Value t81818[] = {s2_42632, ({ const Value t81819 = get(G.LOCALCARS_5097, NM(2181), SITE(51629)); ({ const Value t81820[] = {get(G.LOCALCARS_5097, NM(1802), SITE(51630))}; invoke(t81819, NM(412), SITE(51631), t81820, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t81818, uint32_t(2)); }), ({ const Value t81821[] = {({ const Value t81822[] = {s2_42632, Value(0.05), Value(0.1)}; call(G.between5_5034, undefined, t81822, uint32_t(3)); })}; call(G.r3_5026, undefined, t81821, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t81823[] = {({ const Value t81824[] = {s2_42632, Value(0.99), Value(1.03)}; call(G.between5_5034, undefined, t81824, uint32_t(3)); })}; call(G.r3_5026, undefined, t81823, uint32_t(1)); }), Value(0.01)}); put(t81828, n3_42648, t81827); t81827; }); });
}
}
(void)({ const Value t81831 = ({ const Value t81829[] = {s2_42632, ({ Arr* t81830 = array(2); t81830->push(TX(2963)); spread(t81830, l_42644); Value{t81830}; })}; call(G.shuffle_5036, undefined, t81829, uint32_t(2)); }); set(e_42638, NM(2177), t81831, SITE(51634)); t81831; });
}
}
if (equal(get(q2_42637, NM(213), SITE(51635)), TX(3309))) {
(void)({ const Value t81838 = ({ Arr* t81832 = array(2); t81832->push(TX(2963)); spread(t81832, ({ const Value t81836 = ({ const Value t81834 = ({ const Value t81833[] = {s2_42632, get(get(s2_42632, NM(2021), SITE(51636)), NM(2182), SITE(51637))}; call(G.shuffle_5036, undefined, t81833, uint32_t(2)); }); ({ const Value t81835[] = {Value(0.0), Value(3.0)}; invoke(t81834, NM(231), SITE(51638), t81835, uint32_t(2)); }); }); ({ const Value t81837[] = {Value(function(w5447, "", 1, {}, 2))}; invoke(t81836, NM(16), SITE(51639), t81837, uint32_t(1)); }); })); Value{t81832}; }); set(e_42638, NM(2177), t81838, SITE(51640)); t81838; });
} else {
if (equal(get(q2_42637, NM(57), SITE(51641)), TX(3109))) {
{
bool low__42650 = equal(get(q2_42637, NM(1810), SITE(51642)), TX(223)); Value c2_42651 = ({ const Value t81839[] = {s2_42632}; call(G.classFor_5204, undefined, t81839, uint32_t(1)); }); Value l_42652 = ({ const Value t81845 = ({ const Value t81840[] = {s2_42632, ({ const Value t81843 = ({ const Value t81841 = global(NM(51), SITE(51643)); ({ const Value t81842[] = {G.RIVALS_5092}; invoke(t81841, NM(468), SITE(51644), t81842, uint32_t(1)); }); }); ({ const Value t81844[] = {Value(function(w5448, "", 1, {s2_42632, Value(low__42650)}, 2))}; invoke(t81843, NM(53), SITE(51645), t81844, uint32_t(1)); }); })}; call(G.shuffle_5036, undefined, t81840, uint32_t(2)); }); ({ const Value t81846[] = {Value(0.0), Value(4.0)}; invoke(t81845, NM(231), SITE(51646), t81846, uint32_t(2)); }); }); Value far7_42653 = (low__42650 ? ({ const Value t81848 = ({ Arr* t81847 = array(3); spread(t81847, element(get(s2_42632, NM(2021), SITE(51647)), c2_42651)); spread(t81847, get(get(s2_42632, NM(2021), SITE(51648)), NM(2182), SITE(51649))); spread(t81847, get(get(s2_42632, NM(2021), SITE(51650)), NM(1802), SITE(51651))); Value{t81847}; }); ({ const Value t81849[] = {Value(function(w5449, "", 3, {}, 2))}; invoke(t81848, NM(53), SITE(51652), t81849, uint32_t(1)); }); }) : element(get(s2_42632, NM(2021), SITE(51653)), c2_42651));
(void)({ const Value t81857 = ({ const Value t81850[] = {s2_42632, ({ const Value t81855 = ({ Arr* t81851 = array(3); t81851->push(TX(2963)); spread(t81851, l_42652); spread(t81851, ({ const Value t81853 = ({ const Value t81852[] = {s2_42632, far7_42653}; call(G.shuffle_5036, undefined, t81852, uint32_t(2)); }); ({ const Value t81854[] = {Value(function(w5450, "", 1, {}, 2))}; invoke(t81853, NM(16), SITE(51654), t81854, uint32_t(1)); }); })); Value{t81851}; }); ({ const Value t81856[] = {Value(0.0), Value(8.0)}; invoke(t81855, NM(231), SITE(51655), t81856, uint32_t(2)); }); })}; call(G.shuffle_5036, undefined, t81850, uint32_t(2)); }); set(e_42638, NM(2177), t81857, SITE(51656)); t81857; });
}
}
}
if (equal(get(q2_42637, NM(57), SITE(51657)), TX(3247))) {
{
Value l_42659 = ({ const Value t81863 = ({ const Value t81858[] = {s2_42632, ({ const Value t81861 = ({ const Value t81859 = global(NM(51), SITE(51658)); ({ const Value t81860[] = {G.RIVALS_5092}; invoke(t81859, NM(468), SITE(51659), t81860, uint32_t(1)); }); }); ({ const Value t81862[] = {Value(function(w5451, "", 1, {q2_42637, s2_42632}, 2))}; invoke(t81861, NM(53), SITE(51660), t81862, uint32_t(1)); }); })}; call(G.shuffle_5036, undefined, t81858, uint32_t(2)); }); ({ const Value t81864[] = {Value(0.0), Value(4.0)}; invoke(t81863, NM(231), SITE(51661), t81864, uint32_t(2)); }); }); Value names6_42660 = ({ const Value t81866 = ({ const Value t81865[] = {s2_42632, get(get(s2_42632, NM(2021), SITE(51662)), NM(1802), SITE(51663))}; call(G.shuffle_5036, undefined, t81865, uint32_t(2)); }); ({ const Value t81867[] = {Value(function(w5452, "", 1, {}, 2))}; invoke(t81866, NM(16), SITE(51664), t81867, uint32_t(1)); }); });
(void)({ const Value t81869 = ({ Arr* t81868 = array(2); t81868->push(TX(2963)); spread(t81868, l_42659); Value{t81868}; }); set(e_42638, NM(2177), t81869, SITE(51665)); t81869; });
while (less(lengthOf(get(e_42638, NM(2177), SITE(51666)), SITE(51667)), Value(8.0), 0)) {
{
Value n3_42663 = element(names6_42660, lengthOf(get(e_42638, NM(2177), SITE(51668)), SITE(51669)));
(void)({ const Value t81870 = get(e_42638, NM(2177), SITE(51670)); ({ const Value t81871[] = {n3_42663}; invoke(t81870, NM(2), SITE(51671), t81871, uint32_t(1)); }); });
(void)({ Value t81881 = ({ const Value t81879 = e_42638; Value t81878 = get(t81879, NM(2183), SITE(51675)); if (!truthy(t81878)) { t81878 = Value(object()); set(t81879, NM(2183), t81878, SITE(51676)); } t81878; }); ({ const Value t81880 = (equal(get(q2_42637, NM(2169), SITE(51674)), TX(3332)) ? ({ const Value t81872[] = {s2_42632, car3_42639}; call(G.otherBuilder_5251, undefined, t81872, uint32_t(2)); }) : made(SHAPE(835), {({ const Value t81873[] = {s2_42632, ({ const Value t81874 = get(q2_42637, NM(1427), SITE(51672)); ({ const Value t81875[] = {Value(function(w5453, "", 1, {q2_42637}, 2))}; invoke(t81874, NM(53), SITE(51673), t81875, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t81873, uint32_t(2)); }), ({ const Value t81876[] = {({ const Value t81877[] = {s2_42632, Value(0.97), Value(1.03)}; call(G.between5_5034, undefined, t81877, uint32_t(3)); })}; call(G.r3_5026, undefined, t81876, uint32_t(1)); })})); put(t81881, n3_42663, t81880); t81880; }); });
}
}
(void)({ const Value t81883 = ({ const Value t81882[] = {s2_42632, get(e_42638, NM(2177), SITE(51677))}; call(G.shuffle_5036, undefined, t81882, uint32_t(2)); }); set(e_42638, NM(2177), t81883, SITE(51678)); t81883; });
}
}
if (equal(get(q2_42637, NM(57), SITE(51679)), TX(3311))) {
{
(void)({ const Value t81885 = ({ Obj* t81884 = object(1); copyInto(t81884, get(q2_42637, NM(265), SITE(51680))); Value{t81884}; }); set(e_42638, NM(265), t81885, SITE(51681)); t81885; });
(void)({ const Value t81886 = get(get(q2_42637, NM(265), SITE(51682)), NM(1821), SITE(51683)); set(e_42638, NM(2176), t81886, SITE(51684)); t81886; });
(void)({ const Value t81887 = get(get(q2_42637, NM(265), SITE(51685)), NM(972), SITE(51686)); set(e_42638, NM(966), t81887, SITE(51687)); t81887; });
(void)({ const Value t81890 = ({ const Value t81888 = get(s2_42632, NM(2011), SITE(51688)); ({ const Value t81889[] = {Value(function(w5454, "", 1, {q2_42637}, 2))}; invoke(t81888, NM(53), SITE(51689), t81889, uint32_t(1)); }); }); set(s2_42632, NM(2011), t81890, SITE(51690)); t81890; });
(void)({ const Value t81891 = listed({TX(2963), get(e_42638, NM(2176), SITE(51691))}); set(e_42638, NM(2177), t81891, SITE(51692)); t81891; });
}
}
if (equal(get(q2_42637, NM(57), SITE(51693)), TX(3254))) {
{
(void)({ const Value t81894 = listed({TX(2963), add(TX(3402), ({ const Value t81892[] = {({ const Value t81893[] = {get(q2_42637, NM(950), SITE(51694))}; call(G.foeOf_5244, undefined, t81893, uint32_t(1)); })}; call(G.carName_5045, undefined, t81892, uint32_t(1)); }))}); set(e_42638, NM(2177), t81894, SITE(51695)); t81894; });
(void)({ const Value t81896 = ({ const Value t81895[] = {get(q2_42637, NM(950), SITE(51696))}; call(G.foeOf_5244, undefined, t81895, uint32_t(1)); }); set(e_42638, NM(2184), t81896, SITE(51697)); t81896; });
}
}
if (equal(get(q2_42637, NM(57), SITE(51698)), TX(3308))) {
{
(void)({ const Value t81898 = ({ const Value t81897[] = {s2_42632, get(car3_42639, NM(140), SITE(51699)), get(q2_42637, NM(1370), SITE(51700))}; call(G.markOf_5277, undefined, t81897, uint32_t(3)); }); set(e_42638, NM(800), t81898, SITE(51701)); t81898; });
}
}
if (truthy(({ const Value t81899 = listed({TX(623), TX(3247), TX(3338), TX(3109)}); ({ const Value t81900[] = {get(q2_42637, NM(57), SITE(51702))}; invoke(t81899, NM(305), SITE(51703), t81900, uint32_t(1)); }); }))) {
(void)({ const Value t81901[] = {s2_42632, Value((less(get(s2_42632, NM(65), SITE(51704)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_5109, undefined, t81901, uint32_t(2)); });
}
if (truthy(get(q2_42637, NM(1002), SITE(51705)))) {
(void)f5455(s2_42632);
}
return undefined;
}
// function 161787
Value w5450(const Call& c) { (void)c;     Value x_42658 = c[0]; 
return get(x_42658, NM(145), SITE(51716));
}
// wearRun 162057
Value f5478(Value s2_42757, Value e_42758, Value car3_42759, Value res_42760, Value start3_42761, Value notes_42762) { Globals& G = *now_; 
Value c2_42763 = ({ const Value t82335 = ({ Value t82334 = G.CARS4_5039; element(t82334, get(car3_42759, NM(140), SITE(52226))); }); truthy(t82335) ? t82335 : made(SHAPE(854), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_42764 = ({ double t82344 = ({ double t82343 = ({ double t82341 = Jpow(({ Value t82339 = ({ Value t82337 = get(({ Value t82336 = G.T4_5044; element(t82336, get(car3_42759, NM(140), SITE(52227))); }), NM(1935), SITE(52228)); element(t82337, get(e_42758, NM(1370), SITE(52229))); }); (num(t82339) / num(element(get(({ Value t82338 = G.T4_5044; element(t82338, get(car3_42759, NM(140), SITE(52230))); }), NM(1935), SITE(52231)), 2.0))); }), 0.7); (t82341 * num(({ Value t82340 = G.LEVELWEAR_5079; element(t82340, get(s2_42757, NM(448), SITE(52232))); }))); }); (t82343 * num(({ const Value t82342[] = {car3_42759}; call(G.spare3_5164, undefined, t82342, uint32_t(1)); }))); }); (t82344 * (truthy(get(e_42758, NM(2124), SITE(52233))) ? 0.8 : 1.0)); }); Value ty_42765 = ({ Value t82345 = G.TYRES2_5058; element(t82345, get(get(car3_42759, NM(1755), SITE(52234)), NM(57), SITE(52235))); }); Value out10_42767 = made(SHAPE(855), {Value(false), TX(2)}); double newEng_42768 = (less(get(car3_42759, NM(1535), SITE(52236)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_42769 = f5479(TX(1213), get(res_42760, NM(1914), SITE(52237)), start3_42761); double dB_42770 = f5479(TX(2811), get(res_42760, NM(1921), SITE(52238)), start3_42761); double dT_42771 = f5479(TX(3176), get(res_42760, NM(1755), SITE(52239)), start3_42761);
(void)({ const double t82355 = Jmax(0.0, ({ double t82354 = (num(get(car3_42759, NM(1914), SITE(52240))) - dE_42769); (t82354 - ({ double t82353 = (({ double t82351 = ({ double t82349 = ({ double t82347 = (num(get(c2_42763, NM(155), SITE(52241))) * k_42764); (t82347 * num(({ const Value t82346[] = {car3_42759, TX(2834)}; call(G.wearOf_5111, undefined, t82346, uint32_t(2)); }))); }); (t82349 * num(({ const Value t82348[] = {car3_42759}; call(G.mixWear_5124, undefined, t82348, uint32_t(1)); }))); }); (t82351 * num(({ const Value t82350 = get(car3_42759, NM(1997), SITE(52242)); truthy(t82350) ? t82350 : Value(1.0); }))); }) * newEng_42768); (t82353 * (truthy(({ const Value t82352 = get(e_42758, NM(1357), SITE(52243)); !truthy(t82352) ? t82352 : Value(!truthy(get(e_42758, NM(2187), SITE(52244)))); })) ? 1.5 : 1.0)); })); })); set(car3_42759, NM(1914), Value(t82355), SITE(52245)); t82355; });
(void)({ const double t82359 = Jmax(0.0, ({ double t82358 = (num(get(car3_42759, NM(1921), SITE(52246))) - dB_42770); (t82358 - ({ double t82357 = ((0.38 * k_42764) * num(get(ty_42765, NM(2214), SITE(52247)))); (t82357 * num(({ const Value t82356[] = {car3_42759, TX(60)}; call(G.wearOf_5111, undefined, t82356, uint32_t(2)); }))); })); })); set(car3_42759, NM(1921), Value(t82359), SITE(52248)); t82359; });
(void)({ const double t82361 = Jmax(0.0, ({ Value t82360 = get(car3_42759, NM(1996), SITE(52249)); (num(t82360) - ((0.85 * k_42764) * num(get(ty_42765, NM(2214), SITE(52250))))); })); set(car3_42759, NM(1996), Value(t82361), SITE(52251)); t82361; });
if (truthy(get(c2_42763, NM(1995), SITE(52252)))) {
(void)({ const double t82362 = Jmax(0.0, (num(get(car3_42759, NM(1998), SITE(52253))) - (0.35 * k_42764))); set(car3_42759, NM(1998), Value(t82362), SITE(52254)); t82362; });
}
if (truthy(get(res_42760, NM(1998), SITE(52255)))) {
(void)({ const double t82363 = 0.0; set(car3_42759, NM(1998), Value(t82363), SITE(52256)); t82363; });
}
(void)({ Value t82366 = get(car3_42759, NM(1755), SITE(52261)); ({ const double t82365 = (truthy(get(res_42760, NM(2147), SITE(52260))) ? 0.0 : Jmax(0.0, ({ Value t82364 = get(get(car3_42759, NM(1755), SITE(52257)), NM(12), SITE(52258)); (num(t82364) - Jmax((dT_42771 * 0.5), (100.0 / num(get(ty_42765, NM(909), SITE(52259)))))); }))); set(t82366, NM(12), Value(t82365), SITE(52262)); t82365; }); });
if (less(get(res_42760, NM(2127), SITE(52263)), Value(0.0), 1)) {
{
(void)({ const double t82370 = Jmax(0.0, num(({ const Value t82367[] = {Value(({ Value t82369 = ({ const Value t82368 = get(car3_42759, NM(720), SITE(52264)); truthy(t82368) ? t82368 : Value(0.0); }); (num(t82369) - (num(get(res_42760, NM(2127), SITE(52265))) / 0.3)); }))}; call(G.r2_5025, undefined, t82367, uint32_t(1)); }))); set(car3_42759, NM(720), Value(t82370), SITE(52266)); t82370; });
(void)({ const bool t82371 = true; set(e_42758, NM(2215), Value(t82371), SITE(52267)); t82371; });
}
}
if (less(get(car3_42759, NM(1535), SITE(52268)), Value(800.0), 0)) {
(void)({ const bool t82372 = true; set(car3_42759, NM(2216), Value(t82372), SITE(52269)); t82372; });
}
if (((dE_42769 > 4.0) && !truthy(get(car3_42759, NM(2006), SITE(52270))))) {
{
(void)({ const Value t82373 = notes_42762; ({ const Value t82374[] = {TX(3427)}; invoke(t82373, NM(2), SITE(52271), t82374, uint32_t(1)); }); });
}
}
if (((dB_42770 > 4.0) && !truthy(get(car3_42759, NM(2006), SITE(52272))))) {
(void)({ const Value t82375 = notes_42762; ({ const Value t82376[] = {TX(3428)}; invoke(t82375, NM(2), SITE(52273), t82376, uint32_t(1)); }); });
}
if (truthy(({ const bool t82378 = (less(get(car3_42759, NM(1914), SITE(52274)), Value(0.0), 1) && less(get(car3_42759, NM(1914), SITE(52275)), Value(22.0), 0)); !t82378 ? Value(t82378) : ({ const Value t82377[] = {s2_42757, Value(((22.0 - num(get(car3_42759, NM(1914), SITE(52276)))) / 130.0))}; call(G.hit_5035, undefined, t82377, uint32_t(2)); }); }))) {
(void)({ const double t82379 = 0.0; set(car3_42759, NM(1914), Value(t82379), SITE(52277)); t82379; });
}
if (truthy(get(car3_42759, NM(2006), SITE(52278)))) {
{
Value t_42774 = ({ const Value t82380 = G.W8_5294; ({ const Value t82381[] = {s2_42757, car3_42759, TX(39)}; invoke(t82380, NM(1981), SITE(52279), t82381, uint32_t(3)); }); });
(void)({ const Value t82385 = glue({TX(3402), ({ const Value t82384 = get(({ Value t82382 = G.DOOMED_122; element(t82382, get(car3_42759, NM(2006), SITE(52280))); }), NM(1849), SITE(52281)); truthy(t82384) ? t82384 : get(({ Value t82383 = G.DOOMED_122; element(t82383, get(car3_42759, NM(2006), SITE(52282))); }), NM(532), SITE(52283)); }), TX(3429)}); set(out10_42767, NM(2208), t82385, SITE(52284)); t82385; });
(void)({ const bool t82386 = true; set(out10_42767, NM(945), Value(t82386), SITE(52285)); t82386; });
(void)({ const Value t82387 = notes_42762; ({ const Value t82388[] = {t_42774}; invoke(t82387, NM(2), SITE(52286), t82388, uint32_t(1)); }); });
return out10_42767;
}
}
{
Value t_42775 = ({ const Value t82389 = G.W8_5294; ({ const Value t82390[] = {s2_42757, car3_42759}; invoke(t82389, NM(1164), SITE(52287), t82390, uint32_t(2)); }); });
if (truthy(t_42775)) {
(void)({ const Value t82391 = notes_42762; ({ const Value t82392[] = {t_42775}; invoke(t82391, NM(2), SITE(52288), t82392, uint32_t(1)); }); });
}
}
for (Walk t82393(listed({listed({TX(1213), TX(1213), listed({TX(3430), TX(3431), TX(3432)})}), listed({TX(2811), TX(2811), listed({TX(3433), TX(3434)})}), listed({TX(2812), TX(2812), listed({TX(3435), TX(3436)})})})); t82393.next();) { const Value t82394 = listOf(t82393.now()); Value f3_42776 = element(t82394, 0.0); Value name_42777 = element(t82394, 1.0); Value what_42778 = element(t82394, 2.0);
if ((less(element(car3_42759, f3_42776), Value(0.0), 2) && !truthy(get(out10_42767, NM(2208), SITE(52289))))) {
{
(void)({ const Value t82395 = glue({TX(3402), name_42777, TX(3429)}); set(out10_42767, NM(2208), t82395, SITE(52290)); t82395; });
(void)({ const bool t82396 = true; set(out10_42767, NM(945), Value(t82396), SITE(52291)); t82396; });
(void)({ const Value t82397 = notes_42762; ({ const Value t82398[] = {({ const Value t82399[] = {s2_42757, add(TX(3437), f3_42776), what_42778}; call(G.say3_5037, undefined, t82399, uint32_t(3)); })}; invoke(t82397, NM(2), SITE(52292), t82398, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_42759, NM(1914), SITE(52293)), Value(0.0), 1) && less(get(car3_42759, NM(1914), SITE(52294)), Value(15.0), 0)) && !truthy(get(car3_42759, NM(1440), SITE(52295))))) {
{
(void)({ const bool t82400 = true; set(car3_42759, NM(1440), Value(t82400), SITE(52296)); t82400; });
(void)({ const Value t82401 = notes_42762; ({ const Value t82402[] = {TX(3438)}; invoke(t82401, NM(2), SITE(52297), t82402, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82404 = ({ const bool t82403 = less(get(car3_42759, NM(1998), SITE(52298)), Value(0.0), 2); !t82403 ? Value(t82403) : get(c2_42763, NM(1995), SITE(52299)); }); !truthy(t82404) ? t82404 : Value(!truthy(get(car3_42759, NM(2217), SITE(52300)))); }))) {
{
(void)({ const bool t82405 = true; set(car3_42759, NM(2217), Value(t82405), SITE(52301)); t82405; });
(void)({ const Value t82406 = notes_42762; ({ const Value t82407[] = {TX(3439)}; invoke(t82406, NM(2), SITE(52302), t82407, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82408 = get(c2_42763, NM(1995), SITE(52303)); !truthy(t82408) ? t82408 : Value(less(get(car3_42759, NM(1998), SITE(52304)), Value(0.0), 1)); }))) {
(void)({ const bool t82409 = false; set(car3_42759, NM(2217), Value(t82409), SITE(52305)); t82409; });
}
if (less(get(car3_42759, NM(1914), SITE(52306)), Value(30.0), 1)) {
(void)({ const bool t82410 = false; set(car3_42759, NM(1440), Value(t82410), SITE(52307)); t82410; });
}
if (less(get(res_42760, NM(2058), SITE(52308)), Value(0.0), 1)) {
{
(void)({ const bool t82411 = true; set(out10_42767, NM(945), Value(t82411), SITE(52309)); t82411; });
Value l_42779 = Value(array());
(void)f5481(s2_42757, e_42758, car3_42759, num(get(res_42760, NM(2058), SITE(52310))), l_42779, out10_42767);
if (truthy(get(out10_42767, NM(2207), SITE(52311)))) {
(void)({ const double t82412 = 0.0; set(notes_42762, NM(55), Value(t82412), SITE(52312)); t82412; });
}
(void)({ const Value t82413 = l_42779; ({ const Value t82414[] = {glue({TX(3440), Value(Jround(num(get(res_42760, NM(2058), SITE(52313))))), TX(3441)})}; invoke(t82413, NM(1015), SITE(52314), t82414, uint32_t(1)); }); });
(void)({ const Value t82417 = made(SHAPE(856), {Value(Jround(num(get(res_42760, NM(2058), SITE(52315))))), Value(!!truthy(get(out10_42767, NM(2208), SITE(52316)))), ({ const Value t82415 = l_42779; ({ const Value t82416[] = {TX(231)}; invoke(t82415, NM(17), SITE(52317), t82416, uint32_t(1)); }); })}); set(e_42758, NM(2058), t82417, SITE(52318)); t82417; });
(void)({ const Value t82418 = notes_42762; ({ Arr* t82419 = array(1); spread(t82419, l_42779); const Value t82419r = invoke(t82418, NM(1015), SITE(52319), t82419->a, uint32_t(t82419->n)); keep(t82419); t82419r; }); });
}
}
return out10_42767;
}
// build 162491
Value w5514(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42917 = c.fn->held_()[0];   
Value c2_42920 = element(({ const Value t83127 = ({ const Value t83125 = get(s2_42917, NM(1427), SITE(53054)); ({ const Value t83126[] = {Value(function(w5515, "", 1, {}, 2))}; invoke(t83125, NM(53), SITE(53055), t83126, uint32_t(1)); }); }); ({ const Value t83128[] = {Value(function(w5516, "", 2, {}, 2))}; invoke(t83127, NM(68), SITE(53056), t83128, uint32_t(1)); }); }), 0.0);
(void)({ const Value t83129[] = {c2_42920, TX(3691)}; call(G.need2_5215, undefined, t83129, uint32_t(2)); });
Value p_42921 = ({ const Value t83130[] = {c2_42920}; call(G.buildPrice_5265, undefined, t83130, uint32_t(1)); });
(void)({ const Value t83131[] = {s2_42917, p_42921}; call(G.cash_5218, undefined, t83131, uint32_t(2)); });
(void)f5333(s2_42917, Value((-num(p_42921))), TX(3002));
(void)({ const double t83132 = Jmax(num(get(c2_42920, NM(1914), SITE(53057))), 95.0); set(c2_42920, NM(1914), Value(t83132), SITE(53058)); t83132; });
(void)({ const double t83133 = Jmax(num(get(c2_42920, NM(1921), SITE(53059))), 90.0); set(c2_42920, NM(1921), Value(t83133), SITE(53060)); t83133; });
(void)({ const double t83134 = Jmax(num(get(c2_42920, NM(1996), SITE(53061))), 90.0); set(c2_42920, NM(1996), Value(t83134), SITE(53062)); t83134; });
(void)({ const double t83136 = ({ Value t83135 = get(c2_42920, NM(6), SITE(53063)); Jmax(num(t83135), Jmin(92.0, num(add(get(c2_42920, NM(6), SITE(53064)), Value(20.0))))); }); set(c2_42920, NM(6), Value(t83136), SITE(53065)); t83136; });
(void)({ const Value t83137 = Value(array()); set(c2_42920, NM(1989), t83137, SITE(53066)); t83137; });
(void)eraseName(c2_42920, NM(429));
(void)({ const double t83138 = 0.8; set(c2_42920, NM(1997), Value(t83138), SITE(53067)); t83138; });
(void)({ const double t83139 = 0.0; set(c2_42920, NM(1097), Value(t83139), SITE(53068)); t83139; });
(void)({ const Value t83140 = null; set(c2_42920, NM(629), t83140, SITE(53069)); t83140; });
(void)({ const double t83141 = 9999.0; set(c2_42920, NM(1535), Value(t83141), SITE(53070)); t83141; });
(void)({ const Value t83142 = null; set(c2_42920, NM(1992), t83142, SITE(53071)); t83142; });
(void)({ const Value t83143[] = {c2_42920, Value(0.35)}; call(G.learn_5161, undefined, t83143, uint32_t(2)); });
(void)({ const Value t83146 = ({ const Value t83144[] = {({ Value t83145 = get(s2_42917, NM(2048), SITE(53072)); add(t83145, Value(((100.0 - num(get(s2_42917, NM(2048), SITE(53073)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5024, undefined, t83144, uint32_t(3)); }); set(s2_42917, NM(2048), t83146, SITE(53074)); t83146; });
(void)({ const Value t83147[] = {s2_42917, glue({TX(3692), ({ const Value t83148[] = {get(c2_42920, NM(140), SITE(53075))}; call(G.the_5049, undefined, t83148, uint32_t(1)); }), TX(3693)})}; call(G.note_5105, undefined, t83147, uint32_t(2)); });
return undefined;
}
// upgrade 162594
Value f5526(Value s2_42947) { Globals& G = *now_; 
if (({ Value t83226 = ({ Value t83224; t83224 = ({ const Value t83225 = s2_42947; if (t83225.none()) goto L83223; get(t83225, NM(187), SITE(53127)); }); L83223: t83224; }); equal(t83226, Value(G.VERSION_5021)); })) {
return s2_42947;
}
if (!equal(({ Value t83228; t83228 = ({ const Value t83229 = s2_42947; if (t83229.none()) goto L83227; get(t83229, NM(187), SITE(53128)); }); L83227: t83228; }), Value(1.0))) {
return null;
}
(void)(s2_42947 = ({ const Value t83230[] = {s2_42947}; call(global(NM(2051), SITE(53129)), undefined, t83230, uint32_t(1)); }));
(void)({ const double t83231 = 2.0; set(s2_42947, NM(187), Value(t83231), SITE(53130)); t83231; });
(void)({ Value t83233 = s2_42947; ({ const Value t83232 = Value(array()); set(t83233, NM(438), t83232, SITE(53131)); t83232; }); });
(void)({ const Value t83235 = s2_42947; Value t83234 = get(t83235, NM(1483), SITE(53132)); if (!truthy(t83234)) { t83234 = TX(36); set(t83235, NM(1483), t83234, SITE(53133)); } t83234; });
Value car3_42948 = Value(function(w5527, "car3", 1, {}, 2));
(void)({ const Value t83236 = get(s2_42947, NM(1427), SITE(53134)); ({ const Value t83237[] = {car3_42948}; invoke(t83236, NM(21), SITE(53135), t83237, uint32_t(1)); }); });
(void)({ const Value t83238 = get(s2_42947, NM(1793), SITE(53136)); ({ const Value t83239[] = {Value(function(w5528, "", 1, {car3_42948}, 2))}; invoke(t83238, NM(21), SITE(53137), t83239, uint32_t(1)); }); });
return s2_42947;
}
// still6 163601
Value f5596(Value x_43199, Value V4_43200, Value P15_43201, Value s2_43202) { Globals& G = *now_; 
const Value t83926 = V4_43200; needObject(t83926); Value k_43203 = get(t83926, NM(163), SITE(53656)); Value X_43204 = get(t83926, NM(113), SITE(53657)); Value g_43205 = get(t83926, NM(8), SITE(53658)); Value w_43206 = get(t83926, NM(4), SITE(53659)); Value h4_43207 = get(t83926, NM(202), SITE(53660)); Value B13_43208 = get(V4_43200, NM(118), SITE(53661)); Value p_43209 = ({ const Value t83927[] = {x_43199, k_43203}; construct(G.Pen2_1744, t83927, uint32_t(2)); }); Value R4_43210 = ({ const Value t83928[] = {Value(11.0)}; call(G.rng2_5321, undefined, t83928, uint32_t(1)); }); double top3_43211 = ({ double t83929 = (num(g_43205) - (0.42 * num(k_43203))); (t83929 - (G.HIGH5_5319 * num(k_43203))); }); double y02_43212 = Jmax(0.0, top3_43211);
Value G17_43213 = undefined;
(void)({ const Value t83930 = TX(3885); set(x_43199, NM(27), t83930, SITE(53662)); t83930; });
(void)({ const Value t83931 = x_43199; ({ const Value t83932[] = {Value(0.0), Value(0.0), w_43206, B13_43208}; invoke(t83931, NM(46), SITE(53663), t83932, uint32_t(4)); }); });
double bh_43214 = (0.075 * num(k_43203)); double bw_43215 = (0.25 * num(k_43203)); double rows4_43216 = std::ceil(((num(B13_43208) - y02_43212) / bh_43214));
{ double r_43219 = 0.0;
for (; (r_43219 < rows4_43216); (r_43219 = (r_43219 + 1.0))) {
{ double q2_43220 = (-1.0);
for (; ({ double t83935 = (q2_43220 * bw_43215); less(Value(t83935), add(w_43206, Value(bw_43215)), 0); }); (q2_43220 = (q2_43220 + 1.0))) {
{
double a2_43221 = ({ double t83936 = (q2_43220 * bw_43215); (t83936 + (truthy(double(i32(r_43219) & i32(1.0))) ? (bw_43215 / 2.0) : 0.0)); }); double b_43222 = (num(B13_43208) - ((r_43219 + 1.0) * bh_43214)); Value u_43223 = call(R4_43210, undefined, nullptr, uint32_t(0)); bool low9_43224 = ((r_43219 * 0.075) < 1.24);
(void)({ const Value t83937 = (low9_43224 ? glue({TX(2489), Value(double(i32((52.0 + (num(u_43223) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_43223) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_43223) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(2489), Value(double(i32((104.0 + (num(u_43223) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_43223) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_43223) * 16.0))) | i32(0.0))), TX(22)})); set(x_43199, NM(27), t83937, SITE(53664)); t83937; });
(void)({ const Value t83938 = x_43199; ({ const Value t83939[] = {Value((a2_43221 + 0.5)), Value((b_43222 + 0.5)), Value((bw_43215 - 1.0)), Value((bh_43214 - 1.0))}; invoke(t83938, NM(46), SITE(53665), t83939, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t83940 = TX(3886); set(x_43199, NM(27), t83940, SITE(53666)); t83940; });
(void)({ const Value t83941 = x_43199; ({ const Value t83942[] = {Value(0.0), Value((num(B13_43208) - (1.24 * num(k_43203)))), w_43206, Value(Jmax(1.0, (0.012 * num(k_43203))))}; invoke(t83941, NM(46), SITE(53667), t83942, uint32_t(4)); }); });
(void)(G17_43213 = ({ const Value t83943 = x_43199; ({ const Value t83944[] = {Value(0.0), Value(y02_43212), Value(0.0), B13_43208}; invoke(t83943, NM(294), SITE(53668), t83944, uint32_t(4)); }); }));
(void)({ const Value t83945 = G17_43213; ({ const Value t83946[] = {Value(0.0), TX(3887)}; invoke(t83945, NM(45), SITE(53669), t83946, uint32_t(2)); }); });
(void)({ const Value t83947 = G17_43213; ({ const Value t83948[] = {Value(0.35), TX(3888)}; invoke(t83947, NM(45), SITE(53670), t83948, uint32_t(2)); }); });
(void)({ const Value t83949 = G17_43213; ({ const Value t83950[] = {Value(0.8), TX(3889)}; invoke(t83949, NM(45), SITE(53671), t83950, uint32_t(2)); }); });
(void)({ const Value t83951 = G17_43213; ({ const Value t83952[] = {Value(1.0), TX(3890)}; invoke(t83951, NM(45), SITE(53672), t83952, uint32_t(2)); }); });
(void)({ const Value t83953 = G17_43213; set(x_43199, NM(27), t83953, SITE(53673)); t83953; });
(void)({ const Value t83954 = x_43199; ({ const Value t83955[] = {Value(0.0), Value(y02_43212), w_43206, Value((num(B13_43208) - y02_43212))}; invoke(t83954, NM(46), SITE(53674), t83955, uint32_t(4)); }); });
{ double n3_43225 = 0.0;
for (; (n3_43225 < 7.0); (n3_43225 = (n3_43225 + 1.0))) {
{
double a2_43226 = (num(call(R4_43210, undefined, nullptr, uint32_t(0))) * num(w_43206)); double z_43227 = ((0.04 + (num(call(R4_43210, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_43203));
(void)(G17_43213 = ({ const Value t83957 = x_43199; ({ const Value t83958[] = {Value(0.0), Value(y02_43212), Value(0.0), Value((y02_43212 + (num(add(Value(1.0), call(R4_43210, undefined, nullptr, uint32_t(0)))) * num(k_43203))))}; invoke(t83957, NM(294), SITE(53675), t83958, uint32_t(4)); }); }));
(void)({ const Value t83959 = G17_43213; ({ const Value t83960[] = {Value(0.0), TX(3891)}; invoke(t83959, NM(45), SITE(53676), t83960, uint32_t(2)); }); });
(void)({ const Value t83961 = G17_43213; ({ const Value t83962[] = {Value(1.0), TX(3892)}; invoke(t83961, NM(45), SITE(53677), t83962, uint32_t(2)); }); });
(void)({ const Value t83963 = G17_43213; set(x_43199, NM(27), t83963, SITE(53678)); t83963; });
(void)({ const Value t83964 = x_43199; ({ const Value t83965[] = {Value(a2_43226), Value(y02_43212), Value(z_43227), Value((2.2 * num(k_43203)))}; invoke(t83964, NM(46), SITE(53679), t83965, uint32_t(4)); }); });
}
} }
if ((top3_43211 > 0.0)) {
{
(void)({ const Value t83966 = TX(3893); set(x_43199, NM(27), t83966, SITE(53680)); t83966; });
(void)({ const Value t83967 = x_43199; ({ const Value t83968[] = {Value(0.0), Value(0.0), w_43206, Value(top3_43211)}; invoke(t83967, NM(46), SITE(53681), t83968, uint32_t(4)); }); });
(void)({ const Value t83969 = p_43209; ({ const Value t83970[] = {Value(0.0), Value(top3_43211), Value(function(w5597, "", 1, {w_43206, k_43203, Value(top3_43211), X_43204, P15_43201}, 2))}; invoke(t83969, NM(54), SITE(53682), t83970, uint32_t(3)); }); });
if ((top3_43211 > (0.5 * num(k_43203)))) {
{
(void)({ const Value t83971 = p_43209; ({ const Value t83972[] = {({ const Value t83973[] = {Value((num(get(P15_43201, NM(159), SITE(53683))) - 1.7))}; call(X_43204, undefined, t83973, uint32_t(1)); }), Value((top3_43211 - (0.1 * num(k_43203)))), Value(function(w5598, "", 1, {}, 2))}; invoke(t83971, NM(54), SITE(53684), t83972, uint32_t(3)); }); });
(void)({ const Value t83974 = p_43209; ({ const Value t83975[] = {({ const Value t83976[] = {add(get(P15_43201, NM(159), SITE(53685)), Value(0.7))}; call(X_43204, undefined, t83976, uint32_t(1)); }), Value((top3_43211 - (0.1 * num(k_43203)))), Value(function(w5599, "", 1, {}, 2))}; invoke(t83974, NM(54), SITE(53686), t83975, uint32_t(3)); }); });
}
}
}
}
(void)(G17_43213 = ({ const Value t83977 = x_43199; ({ const Value t83978[] = {Value(0.0), B13_43208, Value(0.0), g_43205}; invoke(t83977, NM(294), SITE(53687), t83978, uint32_t(4)); }); }));
(void)({ const Value t83979 = G17_43213; ({ const Value t83980[] = {Value(0.0), TX(3894)}; invoke(t83979, NM(45), SITE(53688), t83980, uint32_t(2)); }); });
(void)({ const Value t83981 = G17_43213; ({ const Value t83982[] = {Value(1.0), TX(3895)}; invoke(t83981, NM(45), SITE(53689), t83982, uint32_t(2)); }); });
(void)({ const Value t83983 = G17_43213; set(x_43199, NM(27), t83983, SITE(53690)); t83983; });
(void)({ const Value t83984 = x_43199; ({ const Value t83985[] = {Value(0.0), B13_43208, w_43206, Value((num(g_43205) - num(B13_43208)))}; invoke(t83984, NM(46), SITE(53691), t83985, uint32_t(4)); }); });
for (Walk t83986(listed({listed({add(get(P15_43201, NM(159), SITE(53692)), Value(0.7)), Value(0.34)}), listed({add(get(P15_43201, NM(203), SITE(53693)), Value(0.3)), Value(0.2)}), listed({add(get(P15_43201, NM(157), SITE(53694)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_43201, NM(159), SITE(53695))) - 1.3)), Value(0.18)})})); t83986.next();) { const Value t83987 = listOf(t83986.now()); Value a2_43235 = element(t83987, 0.0); Value r_43236 = element(t83987, 1.0);
{
(void)({ const Value t83988 = TX(3896); set(x_43199, NM(27), t83988, SITE(53696)); t83988; });
(void)({ const Value t83989 = x_43199; invoke(t83989, NM(179), SITE(53697), nullptr, uint32_t(0)); });
(void)({ const Value t83990 = x_43199; ({ const Value t83991[] = {({ const Value t83992[] = {a2_43235}; call(X_43204, undefined, t83992, uint32_t(1)); }), Value((num(g_43205) - (0.17 * num(k_43203)))), Value((num(r_43236) * num(k_43203))), Value((0.055 * num(k_43203))), Value(0.0), Value(0.0), G.TAU69_5313}; invoke(t83990, NM(180), SITE(53698), t83991, uint32_t(7)); }); });
(void)({ const Value t83993 = x_43199; ({ const Value t83994[] = {({ Value t83996 = ({ const Value t83995[] = {a2_43235}; call(X_43204, undefined, t83995, uint32_t(1)); }); add(t83996, Value(((num(r_43236) * 0.7) * num(k_43203)))); }), Value((num(g_43205) - (0.13 * num(k_43203)))), Value(((num(r_43236) * 0.5) * num(k_43203))), Value((0.035 * num(k_43203))), Value(0.0), Value(0.0), G.TAU69_5313}; invoke(t83993, NM(180), SITE(53699), t83994, uint32_t(7)); }); });
(void)({ const Value t83997 = x_43199; invoke(t83997, NM(181), SITE(53700), nullptr, uint32_t(0)); });
(void)({ const Value t83998 = TX(3897); set(x_43199, NM(178), t83998, SITE(53701)); t83998; });
(void)({ const double t83999 = 1.0; set(x_43199, NM(182), Value(t83999), SITE(53702)); t83999; });
(void)({ const Value t84000 = x_43199; invoke(t84000, NM(179), SITE(53703), nullptr, uint32_t(0)); });
(void)({ const Value t84001 = x_43199; ({ const Value t84002[] = {Value(({ Value t84004 = ({ const Value t84003[] = {a2_43235}; call(X_43204, undefined, t84003, uint32_t(1)); }); (num(t84004) - ((num(r_43236) * 0.15) * num(k_43203))); })), Value((num(g_43205) - (0.175 * num(k_43203)))), Value(((num(r_43236) * 0.6) * num(k_43203))), Value((0.03 * num(k_43203))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t84001, NM(180), SITE(53704), t84002, uint32_t(7)); }); });
(void)({ const Value t84005 = x_43199; invoke(t84005, NM(183), SITE(53705), nullptr, uint32_t(0)); });
}
}
(void)f5638(x_43199, V4_43200, P15_43201, s2_43202, p_43209, R4_43210);

(void)f5601(TX(3867), Value(function(w5602, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3866), Value(function(w5603, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3868), Value(function(w5604, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3869), Value(function(w5608, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3873), Value(function(w5609, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(182), Value(function(w5612, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3870), Value(function(w5613, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3871), Value(function(w5614, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3876), Value(function(w5615, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
if (!equal(get(s2_43202, NM(2245), SITE(53706)), TX(3898))) {
(void)f5601(TX(3875), Value(function(w5616, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
}
(void)f5601(TX(3881), Value(function(w5617, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3883), Value(function(w5618, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(250), Value(function(w5620, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(1905), Value(function(w5621, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3862), G.vice_1774, undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3863), Value(function(w5622, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3865), Value(function(w5623, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(749), Value(function(w5624, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(2234), Value(function(w5625, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3882), Value(function(w5627, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3884), Value(function(w5629, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3880), Value(function(w5630, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
(void)f5601(TX(3864), Value(function(w5632, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
if (truthy(({ Value t84007; t84007 = ({ const Value t84008 = get(s2_43202, NM(2246), SITE(53707)); if (t84008.none()) goto L84006; get(t84008, NM(1161), SITE(53708)); }); L84006: t84007; }))) {
(void)f5601(TX(3864), Value(function(w5634, "", 1, {}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
}
(void)f5601(TX(3879), Value(function(w5636, "", 1, {s2_43202}, 2)), undefined, p_43209, X_43204, B13_43208, k_43203, P15_43201);
return undefined;
}
Value w5596(const Call& c) { (void)c;  return Value(f5596(c[0], c[1], c[2], c[3])); }
// at15 165870
Value f5797(Value id_43919, Value P15_43877) { 
return element(get(P15_43877, NM(54), SITE(54611)), id_43919);
}
// f3 165899
double f5802(double a2_43938, Value u_43936, double W9_43901) { 
return (truthy(u_43936) ? (W9_43901 - a2_43938) : a2_43938);
}
// function 166827
Value w5884(const Call& c) { (void)c;   const Value p2_44145 = c.fn->held_()[0];  const Value t86488 = listOf(c[0]); Value q2_44146 = element(t86488, 0.0); Value a2_44147 = element(t86488, 1.0); Value y_44148 = element(t86488, 2.0); 
return ({ const Value t86489 = p2_44145; ({ const Value t86490[] = {a2_44147, y_44148, Value(function(w5885, "", 1, {q2_44146}, 2))}; invoke(t86489, NM(457), SITE(55082), t86490, uint32_t(3)); }); });
}
// function 167894
Value w5948(const Call& c) { (void)c;   const Value t_44316 = c.fn->held_()[0]; const Value X_44312 = c.fn->held_()[1]; const Value u_44317 = c.fn->held_()[2];  Value p_44321 = c[0]; 
if (less(t_44316, Value(12.2), 1)) {
(void)({ const Value t87012 = p_44321; ({ const Value t87013[] = {add(X_44312, Value(1.5)), Value(0.0), Value(function(w5949, "", 1, {}, 2))}; invoke(t87012, NM(457), SITE(55332), t87013, uint32_t(3)); }); });
} else {
(void)({ const Value t87014 = p_44321; ({ const Value t87015[] = {X_44312, Value(0.19), Value(function(w5950, "", 1, {u_44317, t_44316}, 2))}; invoke(t87014, NM(457), SITE(55333), t87015, uint32_t(3)); }); });
}
return undefined;
}
// function 168261
Value w6053(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44629 = c.fn->held_()[0]; const Value t_44639 = c.fn->held_()[1]; const double dx_44640 = num(c.fn->held_()[2]); const Value G17_44630 = c.fn->held_()[3]; const double hit2_44631 = num(c.fn->held_()[4]); const double q2_44644 = num(c.fn->held_()[5]);  Value p_44648 = c[0]; 
(void)({ const Value t87531[] = {p_44648, get(P15_44629, NM(366), SITE(55738)), f6048(t_44639, hit2_44631), Value(1.0)}; call(G.mesh_1829, undefined, t87531, uint32_t(4)); });
(void)({ const Value t87532 = p_44648; ({ const Value t87533[] = {add(add(Value(dx_44640), get(G17_44630, NM(577), SITE(55739))), Value(0.16)), Value(0.86), Value(function(w6054, "", 1, {}, 2))}; invoke(t87532, NM(457), SITE(55740), t87533, uint32_t(3)); }); });
if (less(t_44639, Value(hit2_44631), 1)) {
(void)({ const Value t87534 = p_44648; ({ const Value t87535[] = {add(add(get(P15_44629, NM(366), SITE(55741)), Value(0.55)), Value((1.1 * q2_44644))), Value(0.1), Value(function(w6055, "", 1, {}, 2)), Value(((-q2_44644) * 11.0))}; invoke(t87534, NM(457), SITE(55742), t87535, uint32_t(4)); }); });
}
return undefined;
}
// function 168333
Value w6073(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44706 = c[0]; 
(void)({ const Value t87634 = p2_44706; ({ const Value t87635[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU75_5510, TX(3933), Value(0.007)}; invoke(t87634, NM(195), SITE(55797), t87635, uint32_t(7)); }); });
(void)({ const Value t87636 = p2_44706; ({ const Value t87637[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1754), Value(0.012)}; invoke(t87636, NM(203), SITE(55798), t87637, uint32_t(3)); }); });
return undefined;
}
// lamp7 168513
Value f6106(Value p_44859, Value X_44860, double y_44861, Value hot3_44862, Value G17_44863) { 
(void)({ const Value t87897 = p_44859; ({ const Value t87898[] = {X_44860, Value(0.0), Value(function(w6107, "", 1, {}, 2))}; invoke(t87897, NM(457), SITE(55997), t87898, uint32_t(3)); }); });
(void)({ const Value t87899 = p_44859; ({ const Value t87900[] = {listed({listed({Value((num(X_44860) - 0.42)), Value(0.075)}), listed({add(X_44860, Value(0.34)), Value(0.075)})}), TX(3977), Value(0.05)}; invoke(t87899, NM(284), SITE(55998), t87900, uint32_t(3)); }); });
for (Walk t87901(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t87901.next();) { Value q2_44865 = t87901.now();
(void)({ const Value t87902 = p_44859; ({ const Value t87903[] = {add(X_44860, q2_44865), Value(0.035), Value(0.035), TX(464)}; invoke(t87902, NM(142), SITE(55999), t87903, uint32_t(4)); }); });
}
(void)({ const Value t87904 = p_44859; ({ const Value t87905[] = {listed({listed({X_44860, Value(0.08)}), listed({X_44860, Value((y_44861 + 0.34))})}), TX(4496), Value(0.055)}; invoke(t87904, NM(284), SITE(56000), t87905, uint32_t(3)); }); });
(void)({ const Value t87906 = p_44859; ({ const Value t87907[] = {Value((num(X_44860) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1723), Value(1.0), Value(0.015)}; invoke(t87906, NM(157), SITE(56001), t87907, uint32_t(7)); }); });
(void)({ const Value t87908 = p_44859; ({ const Value t87909[] = {add(X_44860, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_44862, Value(0.5), 1) ? TX(4554) : TX(1661)), Value(0.5)}; invoke(t87908, NM(142), SITE(56002), t87909, uint32_t(5)); }); });
(void)({ const Value t87910 = p_44859; ({ const Value t87911[] = {listed({listed({add(X_44860, Value(0.16)), Value((y_44861 + 0.26))}), listed({X_44860, Value((y_44861 + 0.3))}), listed({Value((num(X_44860) - 0.95)), Value((y_44861 + 0.18))})}), TX(3977), Value(0.04)}; invoke(t87910, NM(284), SITE(56003), t87911, uint32_t(3)); }); });
(void)({ const Value t87912 = p_44859; ({ const Value t87913[] = {listed({listed({X_44860, Value((y_44861 - 0.12))}), listed({Value((num(X_44860) - 0.42)), Value((y_44861 + 0.2))})}), TX(1660), Value(0.022)}; invoke(t87912, NM(284), SITE(56004), t87913, uint32_t(3)); }); });
(void)({ const Value t87914 = p_44859; ({ const Value t87915[] = {listed({listed({Value((num(X_44860) - 1.05)), Value((y_44861 + 0.19))}), listed({Value((num(X_44860) - 1.05)), Value((y_44861 + 0.06))})}), TX(1730), Value(0.035)}; invoke(t87914, NM(284), SITE(56005), t87915, uint32_t(3)); }); });
(void)({ const Value t87916 = p_44859; ({ const Value t87917[] = {listed({listed({Value((num(X_44860) - 1.6)), Value((y_44861 + 0.09))}), listed({Value((num(X_44860) - 0.5)), Value((y_44861 + 0.09))}), listed({Value((num(X_44860) - 0.44)), Value((y_44861 - 0.03))}), listed({Value((num(X_44860) - 1.66)), Value((y_44861 - 0.03))})}), TX(4555)}; invoke(t87916, NM(253), SITE(56006), t87917, uint32_t(2)); }); });
(void)({ const Value t87918 = p_44859; ({ const Value t87919[] = {Value((num(X_44860) - 1.62)), Value((y_44861 - 0.055)), Value(1.14), Value(0.035), (less(hot3_44862, Value(0.05), 1) ? glue({TX(4556), Value(double(i32((120.0 + (90.0 * num(hot3_44862)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_44862)))) | i32(0.0))), TX(22)}) : TX(4557)), Value(0.6)}; invoke(t87918, NM(157), SITE(56007), t87919, uint32_t(6)); }); });
{ double n3_44866 = 0.0;
for (; (n3_44866 < 6.0); (n3_44866 = (n3_44866 + 1.0))) {
(void)({ const Value t87921 = p_44859; ({ const Value t87922[] = {listed({listed({Value(({ double t87923 = (num(X_44860) - 1.52); (t87923 + (n3_44866 * 0.19)); })), Value((y_44861 - 0.06))}), listed({Value(({ double t87924 = (num(X_44860) - 1.52); (t87924 + (n3_44866 * 0.19)); })), Value((y_44861 - 0.02))})}), TX(4558), Value(0.01)}; invoke(t87921, NM(203), SITE(56008), t87922, uint32_t(3)); }); });
} }
return undefined;
}
// look4 168918
Value f6192(Value c2_45189) { Globals& G = *now_; 
const Value t88521 = c2_45189; needObject(t88521); Value G17_45190 = get(t88521, NM(451), SITE(56324)); Value d_45191 = ({ const Value t88522[] = {G17_45190}; call(G.side6_5577, undefined, t88522, uint32_t(1)); }); double mx_45192 = ({ Value t88524 = ({ const Value t88523[] = {G17_45190}; call(G.lean4_5578, undefined, t88523, uint32_t(1)); }); (num(t88524) - (num(d_45191) * 0.05)); }); bool mix__45193 = equal(get(c2_45189, NM(1309), SITE(56325)), TX(2458));
return made(SHAPE(891), {TX(210), listed({Value((mx_45192 - (num(d_45191) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_45189, NM(949), SITE(56326)), (mix__45193 ? TX(2458) : TX(2470))})}), listed({listed({Value(0.06), TX(4590)}), listed({Value(3.63), TX(4584)})}), Value(function(w6193, "at", 1, {c2_45189, Value(mix__45193), Value(mx_45192), d_45191, G17_45190}, 0))});
}
Value w6192(const Call& c) { (void)c;  return Value(f6192(c[0])); }
// at 168989
Value w6212(const Call& c) { (void)c;   const Value a2_45264 = c.fn->held_()[0]; const Value c2_45261 = c.fn->held_()[1];  Value t_45267 = c[0]; 
return (less(t_45267, Value(4.0), 0) ? ({ const Value t88658 = a2_45264; ({ const Value t88659[] = {t_45267}; invoke(t88658, NM(54), SITE(56409), t88659, uint32_t(1)); }); }) : (less(t_45267, Value(5.4), 0) ? ({ const Value t88660 = a2_45264; ({ const Value t88661[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_45267) - 4.0) / 1.4)))))}; invoke(t88660, NM(54), SITE(56410), t88661, uint32_t(1)); }); }) : made(SHAPE(1033), {made(SHAPE(1034), {Value((less(t_45267, Value(5.6), 1) ? (0.008 * std::sin((num(t_45267) * 66.0))) : 0.0)), Value(less(t_45267, Value(6.2), 1))}), listed({({ Value t88662 = get(c2_45261, NM(949), SITE(56411)); Value t88663 = listed({listed({Value(5.4), add(element(get(a2_45264, NM(347), SITE(56412)), 0.0), Value(0.3)), TX(753)}), listed({Value(6.8), add(element(get(a2_45264, NM(347), SITE(56413)), 0.0), Value(0.3)), TX(910)})}); f5674(t_45267, t88662, t88663, made(SHAPE(210), {Value((-1.0))})); })}), (less(t_45267, Value(6.0), 1) ? made(SHAPE(814), {Value((num(t_45267) - 6.0))}) : null)})));
}
// function 171275
Value w6243(const Call& c) { (void)c;     Value q2_45431 = c[0]; 
return element(q2_45431, 1.0);
}
// people8 182576
Value f6440(Value t_46213, double dt_46214) { Globals& G = *now_; 
Value sc_46215 = (equal(get(G.S36_6008, NM(1060), SITE(59153)), TX(39)) ? get(G.strip4_6000, NM(2065), SITE(59152)) : null); Value out10_46216 = ({ const Value t91472 = ({ Value t91470; t91470 = ({ const Value t91471 = sc_46215; if (t91471.none()) goto L91469; get(t91471, NM(2468), SITE(59154)); }); L91469: t91470; }); truthy(t91472) ? t91472 : Value(0.0); }); Value jet_46217 = ({ const Value t91476 = ({ Value t91474; t91474 = ({ const Value t91475 = sc_46215; if (t91475.none()) goto L91473; get(t91475, NM(1725), SITE(59155)); }); L91473: t91474; }); truthy(t91476) ? t91476 : Value(0.0); });
if (!equal(jet_46217, G.wasJet_6310)) {
(void)({ const Value t91477 = G.host3_5989; ({ const Value t91478[] = {TX(2815), made(SHAPE(1096), {Value(77.0), (G.wasJet_6310 = jet_46217)})}; invoke(t91477, NM(2386), SITE(59156), t91478, uint32_t(2)); }); });
}
if ((!equal(out10_46216, G.wasOut_6309) && (((std::fabs((num(out10_46216) - num(G.wasOut_6309))) > 0.02) || equal(out10_46216, Value(1.0))) || equal(out10_46216, Value(0.0))))) {
{
(void)({ const Value t91479 = G.host3_5989; ({ const Value t91480[] = {TX(2815), made(SHAPE(1096), {Value(74.0), out10_46216})}; invoke(t91479, NM(2386), SITE(59157), t91480, uint32_t(2)); }); });
if (equal(out10_46216, Value(1.0))) {
(void)({ const Value t91481 = G.stand7_5991; ({ const Value t91482[] = {TX(5092)}; invoke(t91481, NM(131), SITE(59158), t91482, uint32_t(1)); }); });
}
(void)(G.wasOut_6309 = out10_46216);
}
}
Value m3_46218 = (equal(get(G.S36_6008, NM(1060), SITE(59161)), TX(39)) ? get(get(G.strip4_6000, NM(2065), SITE(59159)), NM(1692), SITE(59160)) : null);
if (!equal(m3_46218, G.man3_6307)) {
{
(void)(G.man3_6307 = m3_46218);
(void)(G.gone_6308 = false);
if (truthy(m3_46218)) {
(void)({ const Value t91483 = G.stand7_5991; ({ const Value t91484[] = {TX(2826)}; invoke(t91483, NM(131), SITE(59162), t91484, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t91492 = ({ const Value t91488 = ({ const Value t91486 = ({ const Value t91485 = G.man3_6307; !truthy(t91485) ? t91485 : Value(!G.gone_6308); }); !truthy(t91486) ? t91486 : get(G.man3_6307, NM(595), SITE(59163)); }); !truthy(t91488) ? t91488 : Value(({ Value t91487 = get(G.man3_6307, NM(163), SITE(59164)); less(t91487, Value((num(lengthOf(get(G.man3_6307, NM(595), SITE(59165)), SITE(59166))) - 2.0)), 3); })); }); !truthy(t91492) ? t91492 : Value(equal(({ Value t91490; t91490 = ({ const Value t91491 = get(G.man3_6307, NM(253), SITE(59167)); if (t91491.none()) goto L91489; get(t91491, NM(958), SITE(59168)); }); L91489: t91490; }), TX(71))); }))) {
{
(void)(G.gone_6308 = true);
(void)({ const Value t91493 = G.stand7_5991; ({ const Value t91494[] = {TX(71)}; invoke(t91493, NM(131), SITE(59169), t91494, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t91496 = ({ const bool t91495 = equal(get(G.S36_6008, NM(1060), SITE(59170)), TX(2870)); !t91495 ? Value(t91495) : get(G.S36_6008, NM(2405), SITE(59171)); }); !truthy(t91496) ? t91496 : Value(!truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_6259, NM(149), SITE(59172)))) {
(void)({ const Value t91497 = G.tour_6259; invoke(t91497, NM(398), SITE(59173), nullptr, uint32_t(0)); });
}
Value w_46219 = get(G.tour_6259, NM(149), SITE(59174)); double o_46220 = ({ Value t91499 = G.station4_5992; ({ const double t91498 = (double(i32(num(get(G.station4_5992, NM(145), SITE(59175)))) | i32(0.0)) + 1.0); set(t91499, NM(145), Value(t91498), SITE(59176)); t91498; }); });
if (((Jmod(o_46220, 15.0) == 1.0) || !truthy(get(G.station4_5992, NM(521), SITE(59177))))) {
(void)({ Value t91503 = G.station4_5992; ({ const Value t91502 = ({ const Value t91500 = w_46219; ({ const Value t91501[] = {get(G.tour_6259, NM(1819), SITE(59178)), get(G.tour_6259, NM(132), SITE(59179))}; invoke(t91500, NM(54), SITE(59180), t91501, uint32_t(2)); }); }); set(t91503, NM(521), t91502, SITE(59181)); t91502; }); });
}
Value a2_46221 = get(G.station4_5992, NM(521), SITE(59182));
{
double f3_46222 = (truthy(({ Value t91505; t91505 = ({ const Value t91506 = get(G.tour_6259, NM(1509), SITE(59184)); if (t91506.none()) goto L91504; get(t91506, NM(2470), SITE(59185)); }); L91504: t91505; })) ? (truthy(get(G.tour_6259, NM(2469), SITE(59183))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_46222), get(G.station4_5992, NM(386), SITE(59186))) || (Jmod(o_46220, 90.0) == 2.0))) {
{
(void)({ const double t91507 = f3_46222; set(G.station4_5992, NM(386), Value(t91507), SITE(59187)); t91507; });
(void)({ const Value t91508 = G.host3_5989; ({ const Value t91509[] = {TX(2815), made(SHAPE(1096), {Value(83.0), Value(f3_46222)})}; invoke(t91508, NM(2386), SITE(59188), t91509, uint32_t(2)); }); });
}
}
}
(void)({ Value t91514 = G.station4_5992; ({ const bool t91513 = equal(({ Value t91511; t91511 = ({ const Value t91512 = get(get(G.tour_6259, NM(467), SITE(59189)), NM(551), SITE(59190)); if (t91512.none()) goto L91510; get(t91512, NM(57), SITE(59191)); }); L91510: t91511; }), TX(42)); set(t91514, NM(2471), Value(t91513), SITE(59192)); t91513; }); });
(void)({ const Value t91515 = G.station4_5992; ({ const Value t91516[] = {({ Obj* t91517 = object(18); copyInto(t91517, get(G.tour_6259, NM(467), SITE(59193))); t91517->put(NM(217), (equal(({ Value t91524; t91524 = ({ const Value t91525 = get(get(G.tour_6259, NM(467), SITE(59200)), NM(551), SITE(59201)); if (t91525.none()) goto L91523; get(t91525, NM(57), SITE(59202)); }); L91523: t91524; }), TX(42)) ? Value(({ Value t91522 = ({ const Value t91518 = get(get(G.tour_6259, NM(467), SITE(59194)), NM(217), SITE(59195)); truthy(t91518) ? t91518 : Value(0.0); }); (num(t91522) * (truthy(({ Value t91520; t91520 = ({ const Value t91521 = get(G.tour_6259, NM(964), SITE(59196)); if (t91521.none()) goto L91519; get(t91521, NM(1000), SITE(59197)); }); L91519: t91520; })) ? 0.5 : 0.36)); })) : get(get(G.tour_6259, NM(467), SITE(59198)), NM(217), SITE(59199)))); t91517->put(NM(79), ({ Value t91527; t91527 = ({ const Value t91528 = get(w_46219, NM(79), SITE(59203)); if (t91528.none()) goto L91526; get(t91528, NM(50), SITE(59204)); }); L91526: t91527; })); t91517->put(NM(1904), get(t_46213, NM(1904), SITE(59205))); t91517->put(NM(133), (truthy(get(a2_46221, NM(272), SITE(59207))) ? Value(0.0) : get(a2_46221, NM(133), SITE(59206)))); t91517->put(NM(134), get(a2_46221, NM(134), SITE(59208))); t91517->put(NM(481), Value(!!truthy(get(a2_46221, NM(481), SITE(59209))))); t91517->put(NM(223), Value((truthy(get(G.tour_6259, NM(223), SITE(59210))) ? 1.0 : 0.0))); t91517->put(NM(487), ({ const Value t91529 = regex(TX(5093), ""); ({ const Value t91530[] = {get(a2_46221, NM(403), SITE(59211))}; invoke(t91529, NM(230), SITE(59212), t91530, uint32_t(1)); }); })); t91517->put(NM(1435), get(G.tour_6259, NM(1435), SITE(59213))); t91517->put(NM(149), w_46219); t91517->put(NM(1819), get(G.tour_6259, NM(1819), SITE(59214))); t91517->put(NM(132), get(G.tour_6259, NM(132), SITE(59215))); t91517->put(NM(292), get(w_46219, NM(376), SITE(59216))); t91517->put(NM(521), a2_46221); t91517->put(NM(153), get(G.tour_6259, NM(153), SITE(59217))); t91517->put(NM(829), get(G.tour_6259, NM(2472), SITE(59218))); t91517->put(NM(2473), get(G.tour_6259, NM(217), SITE(59219))); Value{t91517}; })}; invoke(t91515, NM(2065), SITE(59220), t91516, uint32_t(1)); }); });
(void)(G.nearN_6123 = Jmod((G.nearN_6123 + 1.0), 6.0));
if (!truthy(G.nearN_6123)) {
for (Walk t91531(({ const Value t91532 = get(G.tour_6259, NM(217), SITE(59221)); truthy(t91532) ? t91532 : Value(array()); })); t91531.next();) { Value n3_46223 = t91531.now();
(void)({ const Value t91533 = G.host3_5989; ({ const Value t91534[] = {TX(772), n3_46223}; invoke(t91533, NM(2386), SITE(59222), t91534, uint32_t(2)); }); });
}
}
for (Walk t91535(({ const Value t91540 = ({ Value t91537; t91537 = ({ const Value t91538 = get(G.tour_6259, NM(1369), SITE(59223)); if (t91538.none()) goto L91536; ({ const Value t91539[] = {Value(0.0)}; invoke(t91538, NM(343), SITE(59224), t91539, uint32_t(1)); }); }); L91536: t91537; }); truthy(t91540) ? t91540 : Value(array()); })); t91535.next();) { Value n3_46224 = t91535.now();
{
if ((!G.airless_6021 && ((equal(get(n3_46224, NM(115), SITE(59225)), TX(396)) || equal(get(n3_46224, NM(115), SITE(59226)), TX(207))) || equal(get(n3_46224, NM(115), SITE(59227)), TX(1851))))) {
(void)({ const Value t91541 = G.host3_5989; ({ const Value t91542[] = {get(n3_46224, NM(115), SITE(59228)), n3_46224}; invoke(t91541, NM(2386), SITE(59229), t91542, uint32_t(2)); }); });
}
if ((!equal(get(n3_46224, NM(115), SITE(59230)), TX(396)) && !equal(get(n3_46224, NM(115), SITE(59231)), TX(207)))) {
(void)({ const Value t91543 = G.station4_5992; ({ const Value t91544[] = {n3_46224}; invoke(t91543, NM(1333), SITE(59232), t91544, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_6259, NM(909), SITE(59233)))) {
(void)({ const Value t91545 = G.station4_5992; ({ const Value t91546[] = {get(G.tour_6259, NM(909), SITE(59234)), get(G.tour_6259, NM(121), SITE(59235))}; invoke(t91545, NM(909), SITE(59236), t91546, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5992, NM(386), SITE(59237)))) {
{
(void)({ const double t91547 = 0.0; set(G.station4_5992, NM(386), Value(t91547), SITE(59238)); t91547; });
(void)({ const Value t91548 = G.host3_5989; ({ const Value t91549[] = {TX(2815), made(SHAPE(1096), {Value(83.0), Value(0.0)})}; invoke(t91548, NM(2386), SITE(59239), t91549, uint32_t(2)); }); });
}
}
(void)({ const Value t91550 = G.station4_5992; ({ const Value t91551[] = {made(SHAPE(830), {Value(true)})}; invoke(t91550, NM(2065), SITE(59240), t91551, uint32_t(1)); }); });
}
}
{
bool road6_46225 = equal(get(G.S36_6008, NM(1060), SITE(59241)), TX(2870)); double off3_46226 = (road6_46225 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t91556 = ({ const Value t91555 = ({ Value t91553; t91553 = ({ const Value t91554 = get(G.tour_6259, NM(927), SITE(59242)); if (t91554.none()) goto L91552; get(t91554, NM(892), SITE(59243)); }); L91552: t91553; }); truthy(t91555) ? t91555 : Value(0.0); }); (num(t91556) / num(get(G.STOP_811, NM(892), SITE(59244)))); }))))) / 20.0) : 0.0); bool foot8_46227 = ((road6_46225 && !!truthy(get(G.tour_6259, NM(964), SITE(59245)))) || ((equal(get(G.S36_6008, NM(1060), SITE(59246)), TX(39)) && !!truthy(({ Value t91558; t91558 = ({ const Value t91559 = get(G.strip4_6000, NM(2065), SITE(59247)); if (t91559.none()) goto L91557; get(t91559, NM(1692), SITE(59248)); }); L91557: t91558; }))) && !truthy(get(get(G.strip4_6000, NM(2065), SITE(59249)), NM(908), SITE(59250)))));
if ((!(off3_46226 == G.aside5_6019) || !(foot8_46227 == G.afoot_6020))) {
{
(void)(G.aside5_6019 = off3_46226);
(void)(G.afoot_6020 = foot8_46227);
(void)f6377();
}
}
}
{
Value a2_46228 = (equal(get(G.S36_6008, NM(1060), SITE(59252)), TX(2870)) ? ({ const Value t91560 = get(G.station4_5992, NM(369), SITE(59251)); !t91560.none() ? t91560 : Value(1.0); }) : Value(1.0)); bool q2_46229 = ({ bool t91561 = G.airless_6021; !(t91561 == (equal(get(G.S36_6008, NM(1060), SITE(59253)), TX(2870)) && !!truthy(get(G.station4_5992, NM(957), SITE(59254))))); });
if ((q2_46229 || (!equal(a2_46228, G.thin_6022) && ((std::fabs((num(a2_46228) - num(G.thin_6022))) > 0.07) || equal(a2_46228, Value(1.0)))))) {
{
if (q2_46229) {
(void)(G.airless_6021 = !G.airless_6021);
}
(void)(G.thin_6022 = ({ const Value t91562 = a2_46228; truthy(t91562) ? t91562 : Value(1.0); }));
(void)f6377();
}
}
}
if (((equal(get(G.S36_6008, NM(1060), SITE(59255)), TX(39)) && equal(get(t_46213, NM(1820), SITE(59256)), Value(2.0))) && less(({ const Value t91567 = ({ Value t91564; t91564 = ({ const Value t91566 = ({ const Value t91565 = get(G.strip4_6000, NM(2065), SITE(59257)); if (t91565.none()) goto L91563; get(t91565, NM(2474), SITE(59258)); }); if (t91566.none()) goto L91563; get(t91566, NM(1127), SITE(59259)); }); L91563: t91564; }); truthy(t91567) ? t91567 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t91568 = G.stand7_5991; ({ const Value t91569[] = {TX(5094)}; invoke(t91568, NM(131), SITE(59260), t91569, uint32_t(1)); }); });
}
if (truthy(({ const Value t91570 = call(G.racing_6032, undefined, nullptr, uint32_t(0)); !truthy(t91570) ? t91570 : get(G.venue_6260, NM(150), SITE(59261)); }))) {
(void)({ const Value t91571 = G.pa_5990; ({ const Value t91572[] = {get(G.venue_6260, NM(50), SITE(59262))}; invoke(t91571, NM(54), SITE(59263), t91572, uint32_t(1)); }); });
}
(void)({ const Value t91573 = G.pa_5990; ({ const Value t91574[] = {({ const Value t91575 = call(G.racing_6032, undefined, nullptr, uint32_t(0)); !truthy(t91575) ? t91575 : Value(!truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0)))); }), G.welcome_6034}; invoke(t91573, NM(2475), SITE(59264), t91574, uint32_t(2)); }); });
if (truthy(({ const Value t91579 = ({ const Value t91578 = ({ const Value t91577 = ({ const Value t91576 = get(G.pa_5990, NM(592), SITE(59265)); !truthy(t91576) ? t91576 : get(G.pa_5990, NM(1955), SITE(59266)); }); !truthy(t91577) ? t91577 : call(G.racing_6032, undefined, nullptr, uint32_t(0)); }); !truthy(t91578) ? t91578 : Value(!truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0)))); }); !truthy(t91579) ? t91579 : Value(less(get(G.S36_6008, NM(1485), SITE(59267)), Value(0.0), 1)); }))) {
{
(void)({ const bool t91580 = false; set(G.pa_5990, NM(592), Value(t91580), SITE(59268)); t91580; });
(void)call(G.welcome_6034, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t91581 = G.stand7_5991; ({ const Value t91582[] = {made(SHAPE(1113), {(truthy(({ const Value t91584 = ({ const Value t91583 = call(G.away2_6258, undefined, nullptr, uint32_t(0)); truthy(t91583) ? t91583 : Value(!truthy(get(G.S36_6008, NM(2405), SITE(59269)))); }); truthy(t91584) ? t91584 : Value(!truthy(call(G.racing_6032, undefined, nullptr, uint32_t(0)))); })) ? TX(2535) : TX(39))})}; invoke(t91581, NM(2065), SITE(59270), t91582, uint32_t(1)); }); });
(void)({ const Value t91585 = G.stand7_5991; ({ const Value t91586[] = {t_46213, Value(dt_46214), (truthy(({ const Value t91588 = get(G.S36_6008, NM(2410), SITE(59273)); !truthy(t91588) ? t91588 : Value(equal(get(t_46213, NM(1820), SITE(59274)), Value(2.0))); })) ? Value(({ Value t91587 = get(t_46213, NM(1819), SITE(59271)); (num(t91587) - num(get(f6387(t_46213), NM(1819), SITE(59272)))); })) : null)}; invoke(t91585, NM(2476), SITE(59275), t91586, uint32_t(3)); }); });
return undefined;
}
// name 71
Value w6485(const Call& c) { (void)c; Value self = c.self;    Value kind3_46279 = c[0]; 
return element(element(get(self, NM(595), SITE(59653)), kind3_46279), 1.0);
}
// constructor 458
Value w6521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t92302 = c[0]; if (t92302.undef()) t92302 = Value(0.7); Value hz_46381 = t92302; Value t92303 = c[1]; if (t92303.undef()) t92303 = Value(6.0); Value follow3_46382 = t92303; Value t92304 = c[2]; if (t92304.undef()) t92304 = Value(60.0); Value every2_46383 = t92304; 
(void)({ const Value t92305 = hz_46381; set(self, NM(2533), t92305, SITE(60043)); t92305; });
(void)({ const Value t92306 = follow3_46382; set(self, NM(2534), t92306, SITE(60044)); t92306; });
(void)({ const Value t92307 = every2_46383; set(self, NM(330), t92307, SITE(60045)); t92307; });
(void)({ const Value t92308 = Value(object()); set(self, NM(264), t92308, SITE(60046)); t92308; });
return self;
}
// function 4542
Value w6901(const Call& c) { (void)c;   const Value g_48629 = c.fn->held_()[0];  Value s2_48630 = c[0]; 
return ({ const Value t97326 = g_48629; ({ Arr* t97327 = array(1); spread(t97327, s2_48630); const Value t97327r = invoke(t97326, NM(45), SITE(63450), t97327->a, uint32_t(t97327->n)); keep(t97327); t97327r; }); });
}
// zone 4678
Value w6914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48703 = c[0]; Value f3_48704 = c[1]; Value t_48705 = c[2]; Value r_48706 = c[3]; Value w_48707 = c[4]; Value c2_48708 = c[5]; 
(void)({ const Value t97491 = self; ({ const Value t97492[] = {get(S37_48703, NM(7), SITE(63552)), get(S37_48703, NM(8), SITE(63553)), r_48706, w_48707, c2_48708, ({ const Value t97493 = self; ({ const Value t97494[] = {S37_48703, f3_48704}; invoke(t97493, NM(1421), SITE(63554), t97494, uint32_t(2)); }); }), ({ const Value t97495 = self; ({ const Value t97496[] = {S37_48703, t_48705}; invoke(t97495, NM(1421), SITE(63555), t97496, uint32_t(2)); }); })}; invoke(t97491, NM(48), SITE(63556), t97492, uint32_t(7)); }); });
return undefined;
}
// function 4702
Value w6917(const Call& c) { (void)c;   const Value pitch_48729 = c.fn->held_()[0]; const double need3_48733 = num(c.fn->held_()[1]);  Value e_48734 = c[0]; 
return Value(((num(pitch_48729) * num(e_48734)) >= need3_48733));
}
// block 5021
Value w6970(const Call& c) { (void)c;     Value p_48948 = c[0]; Value S37_48949 = c[1]; Value col_48950 = c[2]; 
{ double i_48951 = 0.0;
for (; (i_48951 < 22.0); (i_48951 = (i_48951 + 1.0))) {
{
Value a2_48952 = add(({ const Value t98038 = p_48948; ({ const Value t98039[] = {S37_48949, Value((({ Value t98040 = get(S37_48949, NM(250), SITE(63916)); (num(t98040) * i_48951); }) / 22.0))}; invoke(t98038, NM(1421), SITE(63917), t98039, uint32_t(2)); }); }), Value(0.012)); double b_48953 = (num(({ const Value t98041 = p_48948; ({ const Value t98042[] = {S37_48949, Value((({ Value t98043 = get(S37_48949, NM(250), SITE(63918)); (num(t98043) * (i_48951 + 1.0)); }) / 22.0))}; invoke(t98041, NM(1421), SITE(63919), t98042, uint32_t(2)); }); })) - 0.012); Value c2_48954 = ({ const Value t98044[] = {Value(i_48951), Value((({ Value t98045 = get(S37_48949, NM(250), SITE(63920)); (num(t98045) * (i_48951 + 0.5)); }) / 22.0))}; call(col_48950, undefined, t98044, uint32_t(2)); });
if (!truthy(c2_48954)) {
continue;
}
Value q2_48955 = listed({Value(std::cos(num(a2_48952))), Value(std::sin(num(a2_48952))), Value(std::cos(b_48953)), Value(std::sin(b_48953))});
(void)({ const Value t98046 = p_48948; ({ const Value t98047[] = {listed({Value((num(element(q2_48955, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_48955, 1.0)) * 104.0))), Value((num(element(q2_48955, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_48955, 1.0)) * 128.0))), Value((num(element(q2_48955, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_48955, 3.0)) * 128.0))), Value((num(element(q2_48955, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_48955, 3.0)) * 104.0)))})}; invoke(t98046, NM(273), SITE(63921), t98047, uint32_t(1)); }); });
(void)({ const Value t98048 = c2_48954; set(get(p_48948, NM(7), SITE(63922)), NM(27), t98048, SITE(63923)); t98048; });
(void)({ const Value t98049 = get(p_48948, NM(7), SITE(63924)); invoke(t98049, NM(181), SITE(63925), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 5408
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value p_49099 = c[0]; Value S37_49100 = c[1]; 
Value T5_49101 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t98634 = p_49099; ({ const Value t98635[] = {T5_49101, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6071), TX(6072), Value(1.2)}; invoke(t98634, NM(306), SITE(64289), t98635, uint32_t(5)); }); });
(void)({ const Value t98636 = p_49099; ({ const Value t98637[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t98638 = p_49099; ({ const Value t98639[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6073), TX(4152), TX(6074), TX(6075), TX(5666)}; invoke(t98638, NM(1103), SITE(64290), t98639, uint32_t(9)); }); })}; invoke(t98636, NM(306), SITE(64291), t98637, uint32_t(3)); }); });
(void)({ const Value t98640 = p_49099; ({ const Value t98641[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t98642 = p_49099; ({ const Value t98643[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t98642, NM(1088), SITE(64292), t98643, uint32_t(3)); }); })}; invoke(t98640, NM(261), SITE(64293), t98641, uint32_t(4)); }); });
(void)({ const Value t98644 = p_49099; ({ const Value t98645[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1803)}; invoke(t98644, NM(261), SITE(64294), t98645, uint32_t(4)); }); });
(void)({ const Value t98646 = p_49099; ({ const Value t98647[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5336), TX(5259)}; invoke(t98646, NM(726), SITE(64295), t98647, uint32_t(5)); }); });
(void)({ const Value t98648 = p_49099; ({ const Value t98649[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6076), ({ const Value t98650 = p_49099; ({ const Value t98651[] = {S37_49100, Value(0.0)}; invoke(t98650, NM(1421), SITE(64296), t98651, uint32_t(2)); }); }), ({ const Value t98652 = p_49099; ({ const Value t98653[] = {S37_49100, get(S37_49100, NM(24), SITE(64297))}; invoke(t98652, NM(1421), SITE(64298), t98653, uint32_t(2)); }); })}; invoke(t98648, NM(48), SITE(64299), t98649, uint32_t(7)); }); });
(void)({ const Value t98654 = p_49099; ({ const Value t98655[] = {S37_49100, get(S37_49100, NM(24), SITE(64300)), get(S37_49100, NM(250), SITE(64301)), Value(66.0), Value(6.5), TX(6077)}; invoke(t98654, NM(942), SITE(64302), t98655, uint32_t(6)); }); });
(void)({ const Value t98656 = p_49099; ({ const Value t98657[] = {S37_49100, Value(69.4), made(SHAPE(1217), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6078), TX(6078), TX(6079)})})}; invoke(t98656, NM(2581), SITE(64303), t98657, uint32_t(3)); }); });
(void)({ const Value t98658 = p_49099; ({ const Value t98659[] = {S37_49100, Value(51.0), Value(12.5), TX(6076), made(SHAPE(1162), {G.DECO_153, TX(6080)})}; invoke(t98658, NM(2582), SITE(64304), t98659, uint32_t(5)); }); });
Value x_49102 = get(p_49099, NM(7), SITE(64305));
(void)({ const Value t98660 = TX(6076); set(x_49102, NM(27), t98660, SITE(64306)); t98660; });
(void)({ const Value t98661 = x_49102; invoke(t98661, NM(179), SITE(64307), nullptr, uint32_t(0)); });
(void)({ const Value t98662 = x_49102; ({ const Value t98663[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_125), Value(0.0)}; invoke(t98662, NM(195), SITE(64308), t98663, uint32_t(5)); }); });
(void)({ const Value t98664 = x_49102; ({ const Value t98665[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_125), Value(true)}; invoke(t98664, NM(195), SITE(64309), t98665, uint32_t(6)); }); });
(void)({ const Value t98666 = x_49102; invoke(t98666, NM(181), SITE(64310), nullptr, uint32_t(0)); });
(void)({ const Value t98667 = p_49099; ({ const Value t98668[] = {add(TX(5523), get(S37_49100, NM(2583), SITE(64311))), Value(0.0), Value((-5.0)), Value(7.5), TX(6076), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t98667, NM(108), SITE(64312), t98668, uint32_t(6)); }); });
(void)({ const Value t98669 = p_49099; ({ const Value t98670[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4630), TX(6081), Value(1.2)}; invoke(t98669, NM(298), SITE(64313), t98670, uint32_t(8)); }); });
(void)({ const Value t98671 = p_49099; ({ const Value t98672[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4630), TX(6081), Value(1.2)}; invoke(t98671, NM(298), SITE(64314), t98672, uint32_t(8)); }); });
(void)({ const Value t98673 = p_49099; ({ const Value t98674[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t98675 = p_49099; ({ const Value t98676[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t98675, NM(1088), SITE(64315), t98676, uint32_t(3)); }); })}; invoke(t98673, NM(261), SITE(64316), t98674, uint32_t(4)); }); });
(void)({ const Value t98677 = p_49099; ({ const Value t98678[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t98679 = p_49099; ({ const Value t98680[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t98679, NM(1758), SITE(64317), t98680, uint32_t(3)); }); })}; invoke(t98677, NM(261), SITE(64318), t98678, uint32_t(4)); }); });
(void)({ const Value t98681 = p_49099; ({ const Value t98682[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1636)}; invoke(t98681, NM(112), SITE(64319), t98682, uint32_t(6)); }); });
return undefined;
}
// live 5586
Value w7007(const Call& c) { Globals& G = *now_; (void)c;     Value p_49173 = c[0]; Value S37_49174 = c[1]; Value D10_49175 = c[2]; Value v_49176 = c[3]; 
(void)({ const Value t98939 = p_49173; ({ const Value t98940[] = {get(v_49176, NM(38), SITE(64484)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t98941 = v_49176; ({ const Value t98942[] = {TX(5758), TX(6122)}; invoke(t98941, NM(268), SITE(64485), t98942, uint32_t(2)); }); }), ({ Obj* t98943 = object(2); copyInto(t98943, G.SANS_157); t98943->put(NM(2432), Value(17.0)); Value{t98943}; })}; invoke(t98939, NM(2580), SITE(64486), t98940, uint32_t(6)); }); });
(void)({ const Value t98944 = p_49173; ({ const Value t98945[] = {get(v_49176, NM(940), SITE(64487)), Value((-21.0)), Value(49.8), Value(11.5), TX(5758), ({ Obj* t98946 = object(2); copyInto(t98946, G.SANS_157); t98946->put(NM(2432), Value(34.0)); Value{t98946}; })}; invoke(t98944, NM(2580), SITE(64488), t98945, uint32_t(6)); }); });
(void)({ const Value t98947 = p_49173; ({ const Value t98948[] = {get(v_49176, NM(2588), SITE(64489)), Value((-21.0)), Value(60.0), Value(6.0), TX(6120), made(SHAPE(1167), {Value(1.0), Value(34.0)})}; invoke(t98947, NM(39), SITE(64490), t98948, uint32_t(6)); }); });
(void)({ const Value t98949 = p_49173; ({ const Value t98950[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t98951[] = {get(v_49176, NM(152), SITE(64491))}; call(G.oilP_145, undefined, t98951, uint32_t(1)); }), TX(5450)}; invoke(t98949, NM(2586), SITE(64492), t98950, uint32_t(7)); }); });
(void)({ const Value t98952 = p_49173; ({ const Value t98953[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t98954[] = {get(v_49176, NM(152), SITE(64493))}; call(G.water_147, undefined, t98954, uint32_t(1)); }), TX(5450)}; invoke(t98952, NM(2586), SITE(64494), t98953, uint32_t(7)); }); });
(void)({ const Value t98955 = p_49173; ({ const Value t98956[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t98957[] = {get(v_49176, NM(152), SITE(64495)), D10_49175}; call(G.fuel_148, undefined, t98957, uint32_t(2)); }), TX(5450)}; invoke(t98955, NM(2586), SITE(64496), t98956, uint32_t(7)); }); });
(void)({ const Value t98958 = p_49173; ({ const Value t98959[] = {Value((-36.0)), Value(0.0), ({ const Value t98960 = p_49173; ({ const Value t98961[] = {S37_49174, get(v_49176, NM(0), SITE(64497))}; invoke(t98960, NM(1421), SITE(64498), t98961, uint32_t(2)); }); }), TX(5309), Value(66.0), Value(5.4), TX(6123), Value(16.0)}; invoke(t98958, NM(593), SITE(64499), t98959, uint32_t(8)); }); });
(void)({ const Value t98962 = p_49173; ({ const Value t98963[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5786)}; invoke(t98962, NM(261), SITE(64500), t98963, uint32_t(4)); }); });
(void)({ const Value t98964 = p_49173; ({ const Value t98965[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5629)}; invoke(t98964, NM(48), SITE(64501), t98965, uint32_t(5)); }); });
return undefined;
}
// back 5838
Value w7025(const Call& c) { (void)c; Value self = c.self;    Value p_49271 = c[0]; Value S37_49272 = c[1]; 
(void)({ const Value t99273 = p_49271; ({ const Value t99274[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(322), TX(5936), Value(1.6)}; invoke(t99273, NM(306), SITE(64691), t99274, uint32_t(5)); }); });
(void)({ const Value t99275 = p_49271; ({ const Value t99276[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5592), TX(6086)}; invoke(t99275, NM(306), SITE(64692), t99276, uint32_t(4)); }); });
for (Walk t99277(listed({Value((-1.0)), Value(1.0)})); t99277.next();) { Value m3_49274 = t99277.now();
{
(void)({ const Value t99278 = self; ({ const Value t99279[] = {p_49271, m3_49274, Value(0.0), Value(1.0), TX(6187)}; invoke(t99278, NM(622), SITE(64693), t99279, uint32_t(5)); }); });
(void)({ const Value t99280 = self; ({ const Value t99281[] = {p_49271, m3_49274, Value(({ Value t99282 = get(S37_49272, NM(24), SITE(64694)); (num(t99282) / num(get(S37_49272, NM(250), SITE(64695)))); })), Value(1.0), TX(6188)}; invoke(t99280, NM(622), SITE(64696), t99281, uint32_t(5)); }); });
}
}
double st4_49273 = ({ Value t99285 = get(S37_49272, NM(2603), SITE(64697)); (num(t99285) * ((({ Value t99284 = get(S37_49272, NM(250), SITE(64702)); (num(t99284) / num(get(S37_49272, NM(2603), SITE(64703)))); }) > 9.0) ? (less(get(p_49271, NM(163), SITE(64698)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t99283 = get(S37_49272, NM(250), SITE(64699)); (num(t99283) / num(get(S37_49272, NM(2603), SITE(64700)))); }) > 6.0) && less(get(p_49271, NM(163), SITE(64701)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_49275 = 0.0;
for (; ({ double t99287 = v_49275; less(Value(t99287), get(S37_49272, NM(250), SITE(64704)), 2); }); (void)(v_49275 = (v_49275 + st4_49273))) {
{
double f3_49276 = ({ double t99288 = v_49275; (t99288 / num(get(S37_49272, NM(250), SITE(64705)))); }); const Value t99291 = listOf(({ const Value t99289 = self; ({ const Value t99290[] = {Value(f3_49276), Value(1.0)}; invoke(t99289, NM(54), SITE(64706), t99290, uint32_t(2)); }); })); Value a2_49277 = element(t99291, 0.0); Value b_49278 = element(t99291, 1.0); Value z_49279 = (({ double t99292 = v_49275; less(Value(t99292), get(S37_49272, NM(24), SITE(64707)), 3); }) ? TX(1547) : TX(342));
(void)({ const Value t99293 = p_49271; ({ const Value t99294[] = {Value(toStr(Value(({ double t99295 = v_49275; (t99295 / num(get(S37_49272, NM(2583), SITE(64708)))); })))), ((f3_49276 < 0.4) ? Value((num(a2_49277) - 9.0)) : a2_49277), ((f3_49276 < 0.4) ? add(b_49278, Value(((f3_49276 > 0.3) ? 7.0 : 2.0))) : Value((num(b_49278) - 9.5))), Value((9.6 + (f3_49276 * 2.0))), z_49279, made(SHAPE(1177), {Value(700.0)})}; invoke(t99293, NM(39), SITE(64709), t99294, uint32_t(6)); }); });
(void)({ const Value t99296 = p_49271; ({ const Value t99297[] = {Value(toStr(Value(({ double t99298 = v_49275; (t99298 / num(get(S37_49272, NM(2583), SITE(64710)))); })))), Value(((f3_49276 < 0.4) ? (9.0 - num(a2_49277)) : (-num(a2_49277)))), ((f3_49276 < 0.4) ? add(b_49278, Value(((f3_49276 > 0.3) ? 7.0 : 2.0))) : Value((num(b_49278) - 9.5))), Value((9.6 + (f3_49276 * 2.0))), z_49279, made(SHAPE(1177), {Value(700.0)})}; invoke(t99296, NM(39), SITE(64711), t99297, uint32_t(6)); }); });
}
} }
(void)({ const Value t99299 = p_49271; ({ const Value t99300[] = {add(add(TX(5277), get(S37_49272, NM(2583), SITE(64712))), TX(6189)), Value(0.0), Value((-70.0)), Value(7.6), TX(6190)}; invoke(t99299, NM(108), SITE(64713), t99300, uint32_t(5)); }); });
return undefined;
}
// function 6365
Value w7083(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49537 = c.fn->held_()[0]; const Value S37_49538 = c.fn->held_()[1];  Value i_49542 = c[0]; Value f3_49543 = c[1]; 
return ({ const Value t100060 = self; ({ const Value t100061[] = {p_49537, f3_49543, (({ double t100062 = (num(f3_49543) * num(get(S37_49538, NM(250), SITE(65204)))); less(Value(t100062), get(S37_49538, NM(24), SITE(65205)), 3); }) ? TX(6326) : TX(6327))}; invoke(t100060, NM(1636), SITE(65206), t100061, uint32_t(3)); }); });
}
// function 8113
Value w7284(const Call& c) { (void)c;   const Value l_50435 = c.fn->held_()[0]; Box* n3_50436 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_50435, ({ const double t102166 = num(n3_50436->v); n3_50436->v = Value((t102166 + 1.0)); t102166; }));
}
// w 8209
double f7294(double q2_50544, Value r_50533, Value kc_50537) { 
return ({ double t102363 = (num(r_50533) * q2_50544); Jmax(t102363, (0.7 / num(kc_50537))); });
}
// function 8623
Value w7343(const Call& c) { (void)c;     Value a2_50730 = c[0]; Value b_50731 = c[1]; 
return add(a2_50730, b_50731);
}
// function 8655
Value w7350(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_50750 = c[0]; 
if (!truthy(get(r_50750, NM(1251), SITE(68055)))) {
throw Thrown{get(r_50750, NM(2702), SITE(68056))};
}
(void)({ const double t103065 = 0.0; set(self, NM(2642), Value(t103065), SITE(68057)); t103065; });
return undefined;
}
// shape 8897
Value w7387(const Call& c) { (void)c;     Value id_50876 = c[0]; Value n3_50877 = c[1]; Value m3_50878 = c[2]; Value sep_50879 = c[3]; Value hard_50880 = c[4]; Value far7_50881 = c[5]; Value rail3_50882 = c[6]; Value mid5_50883 = c[7]; Value edge5_50884 = c[8]; 
return made(SHAPE(1270), {id_50876, n3_50877, m3_50878, sep_50879, hard_50880, far7_50881, rail3_50882, mid5_50883, edge5_50884, Value(0.0)});
}
// in 9645
Value w7455(const Call& c) { (void)c;     Value p_51347 = c[0]; 
return ({ const Value t104214 = Value((num(p_51347) * 58.2)); ({ const Value t104215[] = {Value(1.0)}; invoke(t104214, NM(194), SITE(68934), t104215, uint32_t(1)); }); });
}
// n 10195
Value w7495(const Call& c) { (void)c;     Value r_51449 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t104368[] = {Value(4.0)}; call(r_51449, undefined, t104368, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// make 10223
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value r_51457 = c[0]; Value g_51458 = c[1]; Value b_51459 = c[2]; Value n3_51460 = c[3]; 
Value cv_51461 = ({ const Value t104374 = global(NM(5), SITE(69076)); ({ const Value t104375[] = {TX(19)}; invoke(t104374, NM(41), SITE(69077), t104375, uint32_t(1)); }); });
(void)({ const double t104377 = ({ const double t104376 = G.S3_404; set(cv_51461, NM(42), Value(t104376), SITE(69078)); t104376; }); set(cv_51461, NM(29), Value(t104377), SITE(69079)); t104377; });
Value c2_51462 = ({ const Value t104378 = cv_51461; ({ const Value t104379[] = {TX(20)}; invoke(t104378, NM(43), SITE(69080), t104379, uint32_t(1)); }); });
if (!truthy(({ Value t104381; t104381 = ({ const Value t104382 = c2_51462; if (t104382.none()) goto L104380; get(t104382, NM(44), SITE(69081)); }); L104380: t104381; }))) {
return null;
}
double turn6_51463 = (num(n3_51460) * 2.1); double q2_51464 = (1.0 + (0.12 * (num(n3_51460) - 1.0)));
for (Walk t104383(({ const Value t104386 = G.LOBES_405; invoke(t104386, NM(52), SITE(69082), nullptr, uint32_t(0)); })); t104383.next();) { const Value t104384 = listOf(t104383.now()); Value i_51465 = element(t104384, 0.0); const Value t104385 = listOf(element(t104384, 1.0)); Value x_51466 = element(t104385, 0.0); Value y_51467 = element(t104385, 1.0); Value w_51468 = element(t104385, 2.0);
{
double X_51469 = ({ double t104389 = (G.S3_404 / 2.0); (t104389 + ((({ double t104388 = ({ double t104387 = (num(x_51466) * std::cos(turn6_51463)); (t104387 - (num(y_51467) * std::sin(turn6_51463))); }); (t104388 * G.S3_404); }) / 2.0) * q2_51464)); }); double Y_51470 = ({ double t104392 = (G.S3_404 / 2.0); (t104392 + (({ double t104391 = ({ double t104390 = (num(x_51466) * std::sin(turn6_51463)); (t104390 + (num(y_51467) * std::cos(turn6_51463))); }); (t104391 * G.S3_404); }) / 2.0)); }); double R4_51471 = ({ double t104394 = ((num(w_51468) * G.S3_404) / 2.0); (t104394 * (1.0 + (0.1 * (Jmod(({ double t104393 = (num(i_51465) * 7.0); (t104393 + (num(n3_51460) * 3.0)); }), 3.0) - 1.0)))); }); Value t_51472 = ({ const Value t104395 = c2_51462; ({ const Value t104396[] = {Value(X_51469), Value(Y_51470), Value(0.0), Value(X_51469), Value(Y_51470), Value(R4_51471)}; invoke(t104395, NM(44), SITE(69083), t104396, uint32_t(6)); }); });
(void)({ const Value t104397 = t_51472; ({ const Value t104398[] = {Value(0.0), glue({TX(94), r_51457, TX(1), g_51458, TX(1), b_51459, TX(6564)})}; invoke(t104397, NM(45), SITE(69084), t104398, uint32_t(2)); }); });
(void)({ const Value t104399 = t_51472; ({ const Value t104400[] = {Value(0.55), glue({TX(94), r_51457, TX(1), g_51458, TX(1), b_51459, TX(1465)})}; invoke(t104399, NM(45), SITE(69085), t104400, uint32_t(2)); }); });
(void)({ const Value t104401 = t_51472; ({ const Value t104402[] = {Value(1.0), glue({TX(94), r_51457, TX(1), g_51458, TX(1), b_51459, TX(331)})}; invoke(t104401, NM(45), SITE(69086), t104402, uint32_t(2)); }); });
(void)({ const Value t104403 = t_51472; set(c2_51462, NM(27), t104403, SITE(69087)); t104403; });
(void)({ const Value t104404 = c2_51462; ({ const Value t104405[] = {Value(0.0), Value(0.0), Value(G.S3_404), Value(G.S3_404)}; invoke(t104404, NM(46), SITE(69088), t104405, uint32_t(4)); }); });
}
}
return cv_51461;
}
// function 12310
Value w7599(const Call& c) { (void)c;   const Value K_51856 = c.fn->held_()[0];  Value q2_51857 = c[0]; 
return ({ const Value t104985 = K_51856; ({ const Value t104986[] = {({ const Value t104987 = K_51856; ({ const Value t104988[] = {({ const Value t104989 = get(K_51856, NM(191), SITE(69546)); ({ const Value t104990[] = {q2_51857}; invoke(t104989, NM(296), SITE(69547), t104990, uint32_t(1)); }); }), get(get(K_51856, NM(191), SITE(69548)), NM(79), SITE(69549)), Value(0.14)}; invoke(t104987, NM(263), SITE(69550), t104988, uint32_t(3)); }); })}; invoke(t104985, NM(262), SITE(69551), t104986, uint32_t(1)); }); });
}
// function 13526
Value w7716(const Call& c) { (void)c;   const Value K_52535 = c.fn->held_()[0]; const Value z_52537 = c.fn->held_()[1];  Value X12_52540 = c[0]; 
return ({ const Value t106703 = get(K_52535, NM(79), SITE(70625)); ({ const Value t106704[] = {X12_52540, z_52537}; invoke(t106703, NM(54), SITE(70626), t106704, uint32_t(2)); }); });
}
// at15 13682
Value f7732(Value x_52670, double y_52671, Value u_52672) { 
return listed({Value((num(x_52670) * (1.0 - num(u_52672)))), Value((3.1 + ((y_52671 - 3.1) * (1.0 - num(u_52672)))))});
}
// function 14015
Value w7783(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107428 = ({ const Value t107426 = G.FLYING_625; ({ const Value t107427[] = {Value(7.2)}; invoke(t107426, NM(202), SITE(71111), t107427, uint32_t(1)); }); }); add(t107428, get(G.FLYING_625, NM(152), SITE(71112))); });
}
// stags 15429
Value w7924(const Call& c) { (void)c;     Value K_53572 = c[0]; Value q2_53573 = c[1]; 
(void)({ const Value t109434 = K_53572; ({ const Value t109435[] = {q2_53573, TX(1912), made(SHAPE(1308), {Value(5.0), Value(13.0)})}; invoke(t109434, NM(1482), SITE(72417), t109435, uint32_t(3)); }); });
return undefined;
}
// climbers 16049
Value w7954(const Call& c) { (void)c;     Value K_53848 = c[0]; Value q2_53849 = c[1]; 
(void)({ const Value t110525 = K_53848; ({ const Value t110526[] = {get(q2_53849, NM(78), SITE(73257)), get(q2_53849, NM(138), SITE(73258)), ({ Obj* t110527 = object(5); copyInto(t110527, ({ const Value t110528 = K_53848; ({ const Value t110529[] = {get(q2_53849, NM(140), SITE(73259))}; invoke(t110528, NM(378), SITE(73260), t110529, uint32_t(1)); }); })); t110527->put(NM(103), Value(1.0)); t110527->put(NM(104), TX(6686)); t110527->put(NM(58), TX(81)); t110527->put(NM(168), TX(477)); Value{t110527}; })}; invoke(t110525, NM(156), SITE(73261), t110526, uint32_t(3)); }); });
(void)({ const Value t110530 = K_53848; ({ const Value t110531[] = {add(get(q2_53849, NM(78), SITE(73262)), Value(1.4)), get(q2_53849, NM(138), SITE(73263)), ({ Obj* t110532 = object(6); copyInto(t110532, ({ const Value t110533 = K_53848; ({ const Value t110534[] = {add(get(q2_53849, NM(140), SITE(73264)), Value(1.0))}; invoke(t110533, NM(378), SITE(73265), t110534, uint32_t(1)); }); })); t110532->put(NM(103), Value(1.0)); t110532->put(NM(104), TX(6687)); t110532->put(NM(58), TX(81)); t110532->put(NM(144), Value((-1.0))); t110532->put(NM(168), TX(6688)); Value{t110532}; })}; invoke(t110530, NM(156), SITE(73266), t110531, uint32_t(3)); }); });
(void)({ const Value t110535 = K_53848; ({ const Value t110536[] = {made(SHAPE(461), {TX(6678), Value((num(get(q2_53849, NM(78), SITE(73267))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6689), Value(0.0), Value(1.0), Value(true)}), get(q2_53849, NM(138), SITE(73268)), get(get(K_53848, NM(149), SITE(73269)), NM(42), SITE(73270))}; invoke(t110535, NM(1510), SITE(73271), t110536, uint32_t(3)); }); });
return undefined;
}
// anglers 16181
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value K_53923 = c[0]; Value q2_53924 = c[1]; Value T5_53925 = c[2]; 
const Value t110766 = K_53923; needObject(t110766); Value c2_53926 = get(t110766, NM(159), SITE(73460)); Value css12_53927 = get(t110766, NM(262), SITE(73461)); Value L3_53928 = get(t110766, NM(191), SITE(73462)); const Value t110767 = T5_53925; needObject(t110767); Value m3_53929 = get(t110767, NM(264), SITE(73463));
{
const Value t110770 = listOf(({ const Value t110768 = T5_53925; ({ const Value t110769[] = {add(get(q2_53924, NM(78), SITE(73464)), Value(6.0))}; invoke(t110768, NM(54), SITE(73465), t110769, uint32_t(1)); }); })); Value x_53930 = element(t110770, 0.0); Value y_53931 = element(t110770, 1.0);
(void)({ const Value t110771 = c2_53926; invoke(t110771, NM(179), SITE(73466), nullptr, uint32_t(0)); });
(void)({ const Value t110772 = c2_53926; ({ const Value t110773[] = {x_53930, add(y_53931, Value((0.25 * num(m3_53929)))), Value((9.0 * num(m3_53929))), Value((1.15 * num(m3_53929))), Value(0.0), Value(0.0), Value(G.TAU11_674)}; invoke(t110772, NM(180), SITE(73467), t110773, uint32_t(7)); }); });
(void)({ const Value t110779 = ({ const Value t110774[] = {({ const Value t110775 = K_53923; ({ const Value t110776[] = {get(L3_53928, NM(302), SITE(73468)), ({ const Value t110777 = L3_53928; ({ const Value t110778[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t110777, NM(296), SITE(73469), t110778, uint32_t(1)); }); }), Value(0.5)}; invoke(t110775, NM(263), SITE(73470), t110776, uint32_t(3)); }); })}; call(css12_53927, undefined, t110774, uint32_t(1)); }); set(c2_53926, NM(27), t110779, SITE(73471)); t110779; });
(void)({ const Value t110780 = c2_53926; invoke(t110780, NM(181), SITE(73472), nullptr, uint32_t(0)); });
(void)({ const Value t110784 = ({ const Value t110781[] = {({ const Value t110782 = K_53923; ({ const Value t110783[] = {get(L3_53928, NM(302), SITE(73473)), G.WHITE5_675, Value(0.3)}; invoke(t110782, NM(263), SITE(73474), t110783, uint32_t(3)); }); }), Value(0.5)}; call(css12_53927, undefined, t110781, uint32_t(2)); }); set(c2_53926, NM(178), t110784, SITE(73475)); t110784; });
(void)({ const double t110785 = 0.8; set(c2_53926, NM(182), Value(t110785), SITE(73476)); t110785; });
(void)({ const Value t110786 = c2_53926; invoke(t110786, NM(183), SITE(73477), nullptr, uint32_t(0)); });
}
for (Walk t110787(listed({Value(0.0), Value(5.0)})); t110787.next();) { Value e_53932 = t110787.now();
{
const Value t110790 = listOf(({ const Value t110788 = T5_53925; ({ const Value t110789[] = {add(get(q2_53924, NM(78), SITE(73478)), e_53932)}; invoke(t110788, NM(54), SITE(73479), t110789, uint32_t(1)); }); })); Value x_53933 = element(t110790, 0.0); Value y_53934 = element(t110790, 1.0);
(void)({ const Value t110791 = K_53923; ({ const Value t110792[] = {add(get(q2_53924, NM(78), SITE(73480)), e_53932), get(q2_53924, NM(138), SITE(73481)), ({ Obj* t110793 = object(5); copyInto(t110793, ({ const Value t110794 = K_53923; ({ const Value t110795[] = {add(get(q2_53924, NM(140), SITE(73482)), e_53932)}; invoke(t110794, NM(378), SITE(73483), t110795, uint32_t(1)); }); })); t110793->put(NM(143), TX(969)); t110793->put(NM(581), TX(1147)); t110793->put(NM(103), Value(2.0)); t110793->put(NM(104), TX(6695)); Value{t110793}; })}; invoke(t110791, NM(156), SITE(73484), t110792, uint32_t(3)); }); });
(void)({ const Value t110796 = get(T5_53925, NM(268), SITE(73485)); set(c2_53926, NM(178), t110796, SITE(73486)); t110796; });
(void)({ const double t110797 = 0.8; set(c2_53926, NM(182), Value(t110797), SITE(73487)); t110797; });
(void)({ const Value t110798 = c2_53926; invoke(t110798, NM(179), SITE(73488), nullptr, uint32_t(0)); });
(void)({ const Value t110799 = c2_53926; ({ const Value t110800[] = {add(x_53933, Value((0.4 * num(m3_53929)))), Value((num(y_53934) - (0.8 * num(m3_53929))))}; invoke(t110799, NM(186), SITE(73489), t110800, uint32_t(2)); }); });
(void)({ const Value t110801 = c2_53926; ({ const Value t110802[] = {add(x_53933, Value((2.0 * num(m3_53929)))), Value((num(y_53934) - (2.2 * num(m3_53929)))), add(x_53933, Value((3.4 * num(m3_53929)))), Value((num(y_53934) - (2.0 * num(m3_53929))))}; invoke(t110801, NM(242), SITE(73490), t110802, uint32_t(4)); }); });
(void)({ const Value t110803 = c2_53926; ({ const Value t110804[] = {add(x_53933, Value((3.5 * num(m3_53929)))), y_53934}; invoke(t110803, NM(185), SITE(73491), t110804, uint32_t(2)); }); });
(void)({ const Value t110805 = c2_53926; invoke(t110805, NM(183), SITE(73492), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cooling 16483
Value w7969(const Call& c) { (void)c;     Value P15_53952 = c[0]; Value a2_53953 = c[1]; Value w_53954 = c[2]; Value h4_53955 = c[3]; Value s2_53956 = c[4]; Value al_53957 = c[5]; 
Value l_53958 = Value(array()); double n3_53959 = 14.0;
{ double e_53961 = 0.0;
for (; (e_53961 <= n3_53959); (e_53961 = (e_53961 + 1.0))) {
{
double u_53962 = (e_53961 / n3_53959); double q2_53963 = (0.5 * (0.62 + (0.38 * Jpow(((u_53962 - 0.74) / 0.74), 2.0))));
(void)({ const Value t110883 = l_53958; ({ const Value t110884[] = {listed({Value((u_53962 * num(h4_53955))), Value(q2_53963)})}; invoke(t110883, NM(2), SITE(73549), t110884, uint32_t(1)); }); });
}
} }

(void)({ const Value t110885 = P15_53952; ({ const Value t110886[] = {({ Arr* t110887 = array(2); spread(t110887, f7970((-1.0), l_53958, a2_53953, w_53954)); spread(t110887, ({ const Value t110888 = f7970(1.0, l_53958, a2_53953, w_53954); invoke(t110888, NM(221), SITE(73550), nullptr, uint32_t(0)); })); Value{t110887}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t110885, NM(274), SITE(73551), t110886, uint32_t(3)); }); });
(void)({ const Value t110889 = P15_53952; ({ const Value t110890[] = {({ Arr* t110891 = array(2); spread(t110891, f7970(1.0, l_53958, a2_53953, w_53954)); spread(t110891, ({ const Value t110894 = ({ const Value t110892 = f7970(1.0, l_53958, a2_53953, w_53954); ({ const Value t110893[] = {Value(function(w7972, "", 1, {a2_53953}, 2))}; invoke(t110892, NM(16), SITE(73552), t110893, uint32_t(1)); }); }); invoke(t110894, NM(221), SITE(73553), nullptr, uint32_t(0)); })); Value{t110891}; }), Value(0.15)}; invoke(t110889, NM(279), SITE(73554), t110890, uint32_t(2)); }); });
(void)({ const Value t110895 = P15_53952; ({ const Value t110896[] = {listed({f7970((-1.0), l_53958, a2_53953, w_53954), f7970(1.0, l_53958, a2_53953, w_53954), listed({listed({Value((num(a2_53953) - (num(element(element(l_53958, n3_53959), 1.0)) * num(w_53954)))), h4_53955}), listed({add(a2_53953, Value((num(element(element(l_53958, n3_53959), 1.0)) * num(w_53954)))), h4_53955})})})}; invoke(t110895, NM(275), SITE(73555), t110896, uint32_t(1)); }); });
(void)({ const Value t110897 = P15_53952; ({ const Value t110898[] = {a2_53953, add(h4_53955, Value(2.0)), Value((num(w_53954) * 0.24)), Value((num(w_53954) * 0.62)), Value((num(h4_53955) * 1.5)), al_53957, Value(13.0)}; invoke(t110897, NM(289), SITE(73556), t110898, uint32_t(7)); }); });
return undefined;
}
// tvskyline 17047
Value w8006(const Call& c) { Globals& G = *now_; (void)c;     Value K_54293 = c[0]; Value i_54294 = c[1]; Value T5_54295 = c[2]; 
Value g_54296 = ({ const Value t111849 = K_54293; ({ const Value t111850[] = {Value(0.2), get(T5_54295, NM(264), SITE(74122))}; invoke(t111849, NM(34), SITE(74123), t111850, uint32_t(2)); }); }); Value P15_54297 = f139(K_54293, T5_54295, made(SHAPE(850), {g_54296})); Value glass3_54298 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_54299 = 0.0;
for (; (e_54299 < 26.0); (e_54299 = (e_54299 + 1.0))) {
{
double a2_54300 = ({ double t111854 = ((e_54299 - 13.0) * 34.0); (t111854 + (14.0 * num(({ const Value t111852 = T5_54295; ({ const Value t111853[] = {Value(1.0), Value(e_54299)}; invoke(t111852, NM(157), SITE(74124), t111853, uint32_t(2)); }); })))); }); Value k_54301 = ({ const Value t111855 = T5_54295; ({ const Value t111856[] = {Value(2.0), Value(e_54299)}; invoke(t111855, NM(157), SITE(74125), t111856, uint32_t(2)); }); }); double h4_54302 = (less(k_54301, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t111857 = T5_54295; ({ const Value t111858[] = {Value(3.0), Value(e_54299)}; invoke(t111857, NM(157), SITE(74126), t111858, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t111859 = T5_54295; ({ const Value t111860[] = {Value(3.0), Value(e_54299)}; invoke(t111859, NM(157), SITE(74127), t111860, uint32_t(2)); }); }))))); double w_54303 = (less(k_54301, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t111861 = T5_54295; ({ const Value t111862[] = {Value(4.0), Value(e_54299)}; invoke(t111861, NM(157), SITE(74128), t111862, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t111863 = P15_54297; ({ const Value t111864[] = {Value(a2_54300), Value((-3.0)), Value(w_54303), Value(h4_54302), (less(k_54301, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t111863, NM(112), SITE(74129), t111864, uint32_t(5)); }); });
if (less(k_54301, Value(0.35), 3)) {
(void)({ const Value t111865 = P15_54297; ({ const Value t111866[] = {listed({listed({Value(a2_54300), Value((h4_54302 - 3.0))}), listed({Value((a2_54300 + 3.0)), Value((h4_54302 + 2.0))}), listed({Value(((a2_54300 + w_54303) - 3.0)), Value((h4_54302 + 2.0))}), listed({Value((a2_54300 + w_54303)), Value((h4_54302 - 3.0))})}), ({ const Value t111867 = P15_54297; ({ const Value t111868[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t111867, NM(278), SITE(74130), t111868, uint32_t(1)); }); })}; invoke(t111865, NM(274), SITE(74131), t111866, uint32_t(2)); }); });
}
(void)({ const Value t111869 = P15_54297; ({ const Value t111870[] = {Value((a2_54300 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_54303 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_54302 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t111871 = get(i_54294, NM(136), SITE(74132)); add(t111871, Value(e_54299)); }), made(SHAPE(1290), {Value(0.85)})}; invoke(t111869, NM(283), SITE(74133), t111870, uint32_t(10)); }); });
}
} }
(void)({ const Value t111872 = P15_54297; ({ const Value t111873[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t111872, NM(284), SITE(74134), t111873, uint32_t(6)); }); });
(void)({ const Value t111874 = P15_54297; ({ const Value t111875[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t111874, NM(261), SITE(74135), t111875, uint32_t(4)); }); });
(void)({ const Value t111876 = P15_54297; ({ const Value t111877[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t111876, NM(279), SITE(74136), t111877, uint32_t(2)); }); });
(void)({ const Value t111878 = P15_54297; ({ const Value t111879[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_54294, NM(136), SITE(74137)), made(SHAPE(454), {Value(1.0)})}; invoke(t111878, NM(283), SITE(74138), t111879, uint32_t(10)); }); });
(void)({ const Value t111880 = P15_54297; ({ const Value t111881[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t111880, NM(284), SITE(74139), t111881, uint32_t(6)); }); });
for (Walk t111882(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t111882.next();) { const Value t111883 = listOf(t111882.now()); Value b_54304 = element(t111883, 0.0); Value q2_54305 = element(t111883, 1.0);
(void)({ const Value t111884 = P15_54297; ({ const Value t111885[] = {Value((-56.4)), b_54304, Value(1.8), Value(14.0), q2_54305, Value(false)}; invoke(t111884, NM(112), SITE(74140), t111885, uint32_t(6)); }); });
}
(void)({ const Value t111886 = P15_54297; ({ const Value t111887[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111886, NM(286), SITE(74141), t111887, uint32_t(4)); }); });
(void)({ const Value t111888 = P15_54297; ({ const Value t111889[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111888, NM(286), SITE(74142), t111889, uint32_t(4)); }); });
(void)({ const Value t111890 = P15_54297; ({ const Value t111891[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t111890, NM(112), SITE(74143), t111891, uint32_t(5)); }); });
(void)({ const Value t111892 = P15_54297; ({ const Value t111893[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_54294, NM(136), SITE(74144)), Value(60.0)), made(SHAPE(451), {Value(1.0), Value(0.6)})}; invoke(t111892, NM(283), SITE(74145), t111893, uint32_t(10)); }); });
(void)({ const Value t111894 = P15_54297; ({ const Value t111895[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t111896 = K_54293; ({ const Value t111897[] = {({ const Value t111898 = K_54293; ({ const Value t111899[] = {({ const Value t111900 = get(K_54293, NM(191), SITE(74146)); ({ const Value t111901[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t111900, NM(296), SITE(74147), t111901, uint32_t(1)); }); }), G.WARM4_459, Value((0.4 * num(({ const Value t111902 = get(K_54293, NM(191), SITE(74148)); ({ const Value t111903[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t111902, NM(131), SITE(74149), t111903, uint32_t(4)); }); }))))}; invoke(t111898, NM(263), SITE(74150), t111899, uint32_t(3)); }); })}; invoke(t111896, NM(262), SITE(74151), t111897, uint32_t(1)); }); })}; invoke(t111894, NM(274), SITE(74152), t111895, uint32_t(2)); }); });
(void)({ const Value t111904 = P15_54297; ({ const Value t111905[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_54297, NM(268), SITE(74153)), Value(0.8)}; invoke(t111904, NM(275), SITE(74154), t111905, uint32_t(3)); }); });
for (Walk t111906(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t111906.next();) { Value a2_54306 = t111906.now();
{
(void)({ const Value t111907 = P15_54297; ({ const Value t111908[] = {listed({listed({Value((num(a2_54306) - 1.0)), Value(0.0)}), listed({Value((num(a2_54306) - 1.0)), Value(74.0)})}), listed({listed({add(a2_54306, Value(1.0)), Value(0.0)}), listed({add(a2_54306, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t111907, NM(285), SITE(74155), t111908, uint32_t(5)); }); });
(void)({ const Value t111909 = P15_54297; ({ const Value t111910[] = {listed({listed({listed({Value((num(a2_54306) - 16.0)), Value(74.0)}), listed({add(a2_54306, Value(50.0)), Value(74.0)})}), listed({listed({a2_54306, Value(80.0)}), listed({add(a2_54306, Value(44.0)), Value(74.0)})}), listed({listed({a2_54306, Value(80.0)}), listed({Value((num(a2_54306) - 14.0)), Value(74.0)})}), listed({listed({a2_54306, Value(74.0)}), listed({a2_54306, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t111909, NM(275), SITE(74156), t111910, uint32_t(3)); }); });
(void)({ const Value t111911 = P15_54297; ({ const Value t111912[] = {a2_54306, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111911, NM(286), SITE(74157), t111912, uint32_t(4)); }); });
}
}
(void)({ const Value t111913 = P15_54297; ({ const Value t111914[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_54298}; invoke(t111913, NM(112), SITE(74158), t111914, uint32_t(5)); }); });
(void)({ const Value t111915 = P15_54297; ({ const Value t111916[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_54294, NM(136), SITE(74159)), Value(90.0)), made(SHAPE(1290), {Value(0.9)})}; invoke(t111915, NM(283), SITE(74160), t111916, uint32_t(10)); }); });
return undefined;
}
// church2 18437
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value world_55092 = c[0]; Value t_55093 = c[1]; 
double G17_55094 = 60.0; double g_55095 = Jround(((num(({ Value t113936 = get(t_55093, NM(78), SITE(75358)); add(t113936, get(t_55093, NM(76), SITE(75359))); })) / 2.0) / G17_55094)); double A3_55096 = (g_55095 * G17_55094); Value look7_55097 = ({ const Value t113937[] = {world_55092, Value((A3_55096 + (G17_55094 / 2.0))), Value(g_55095)}; call(G.lookOf2_744, undefined, t113937, uint32_t(3)); });
if (truthy(({ const Value t113939 = ({ const Value t113938 = get(t_55093, NM(124), SITE(75360)); truthy(t113938) ? t113938 : Value(equal(look7_55097, TX(188))); }); truthy(t113939) ? t113939 : Value(equal(look7_55097, TX(130))); }))) {
return null;
}
const Value t113940 = listOf(f32(world_55092, t_55093)); Value a2_55098 = element(t113940, 0.0); Value b_55099 = element(t113940, 1.0);
if (((less(Value(A3_55096), a2_55098, 2) || less(Value((A3_55096 + G17_55094)), b_55099, 3)) || !truthy(({ const Value t113941[] = {({ const Value t113942 = world_55092; ({ const Value t113943[] = {Value((A3_55096 - 3000.0)), Value((A3_55096 + 3000.0))}; invoke(t113942, NM(75), SITE(75361), t113943, uint32_t(2)); }); }), Value((A3_55096 + (G17_55094 / 2.0))), Value(46.0)}; call(G.clear_376, undefined, t113941, uint32_t(3)); })))) {
return null;
}
Value kind3_55100 = ({ const Value t113944[] = {world_55092, Value(function(w8120, "", 1, {world_55092}, 2)), Value(A3_55096)}; call(G.heartOf_574, undefined, t113944, uint32_t(3)); });
return made(SHAPE(1340), {TX(6705), kind3_55100, Value(g_55095), Value((A3_55096 + 30.0)), Value((truthy(({ const Value t113945 = listed({TX(6706), TX(6707), TX(6708), TX(413), TX(6709)}); ({ const Value t113946[] = {kind3_55100}; invoke(t113945, NM(305), SITE(75362), t113946, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_55095) & i32(1023.0)))});
}
// kiosk 19140
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value K_55263 = c[0]; Value q2_55264 = c[1]; Value T5_55265 = c[2]; 
Value P15_55266 = f139(K_55263, T5_55265, undefined); Value c1_55267 = ({ Value t114241 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t114241, double(i32((num(({ const Value t114239 = T5_55265; ({ const Value t114240[] = {Value(1.0)}; invoke(t114239, NM(157), SITE(75581), t114240, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114242 = T5_55265; ({ const Value t114243[] = {get(T5_55265, NM(7), SITE(75582)), get(T5_55265, NM(8), SITE(75583)), Value(2.4)}; invoke(t114242, NM(340), SITE(75584), t114243, uint32_t(3)); }); });
(void)({ const Value t114244 = P15_55266; ({ const Value t114245[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t114244, NM(112), SITE(75585), t114245, uint32_t(5)); }); });
(void)({ const Value t114246 = P15_55266; ({ const Value t114247[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t114248 = K_55263; ({ const Value t114249[] = {({ const Value t114250 = K_55263; ({ const Value t114251[] = {({ const Value t114252 = get(K_55263, NM(191), SITE(75586)); ({ const Value t114253[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t114252, NM(296), SITE(75587), t114253, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t114254 = get(K_55263, NM(191), SITE(75588)); ({ const Value t114255[] = {({ const Value t114256 = T5_55265; ({ const Value t114257[] = {Value(2.0)}; invoke(t114256, NM(157), SITE(75589), t114257, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114254, NM(131), SITE(75590), t114255, uint32_t(4)); }); }))))}; invoke(t114250, NM(263), SITE(75591), t114251, uint32_t(3)); }); })}; invoke(t114248, NM(262), SITE(75592), t114249, uint32_t(1)); }); })}; invoke(t114246, NM(112), SITE(75593), t114247, uint32_t(5)); }); });
(void)({ const Value t114258[] = {P15_55266, K_55263, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_55264, NM(140), SITE(75594))}; call(G.inside3_787, undefined, t114258, uint32_t(7)); });
(void)({ const Value t114259 = P15_55266; ({ const Value t114260[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t114259, NM(112), SITE(75595), t114260, uint32_t(5)); }); });
(void)({ const Value t114261 = P15_55266; ({ const Value t114262[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t114261, NM(112), SITE(75596), t114262, uint32_t(5)); }); });
(void)({ const Value t114263[] = {P15_55266, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_55267, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_783, undefined, t114263, uint32_t(9)); });
(void)({ const Value t114264 = P15_55266; ({ const Value t114265[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t114264, NM(112), SITE(75597), t114265, uint32_t(5)); }); });
(void)({ const Value t114266 = P15_55266; ({ const Value t114267[] = {TX(6715), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t114266, NM(39), SITE(75598), t114267, uint32_t(5)); }); });
{ double e_55268 = 0.0;
for (; (e_55268 < 4.0); (e_55268 = (e_55268 + 1.0))) {
(void)({ const Value t114269 = P15_55266; ({ const Value t114270[] = {Value(((-1.8) + (e_55268 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t114271 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t114271, Jmod(e_55268, 3.0)); }), Value(false)}; invoke(t114269, NM(112), SITE(75599), t114270, uint32_t(6)); }); });
} }
if ((less(get(get(K_55263, NM(191), SITE(75600)), NM(377), SITE(75601)), Value((-9.0)), 1) && less(get(get(K_55263, NM(150), SITE(75602)), NM(133), SITE(75603)), Value(0.4), 0))) {
{
(void)({ const Value t114272[] = {K_55263, q2_55264, Value(2.9), made(SHAPE(236), {TX(717), Value((-1.0))})}; call(G.one2_781, undefined, t114272, uint32_t(4)); });
(void)({ const Value t114273[] = {K_55263, q2_55264, Value(3.8), made(SHAPE(1342), {TX(717), Value((-1.0)), Value(1.0), TX(6716)}), Value(1.0)}; call(G.one2_781, undefined, t114273, uint32_t(5)); });
if (less(({ const Value t114274 = T5_55265; ({ const Value t114275[] = {Value(3.0)}; invoke(t114274, NM(157), SITE(75604), t114275, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114276[] = {K_55263, q2_55264, Value((-2.8)), made(SHAPE(1343), {Value(1.0), TX(70)}), Value(2.0)}; call(G.one2_781, undefined, t114276, uint32_t(5)); });
}
}
}
return undefined;
}
// tram 19502
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value K_55457 = c[0]; Value q2_55458 = c[1]; Value T5_55459 = c[2]; 
Value g_55460 = ({ const Value t114789[] = {K_55457, Value(190.0), Value(8.5), Value((num(({ const Value t114790 = T5_55459; ({ const Value t114791[] = {Value(1.0)}; invoke(t114790, NM(157), SITE(75909), t114791, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t114789, uint32_t(4)); }); Value X_55461 = ({ Value t114792 = get(q2_55458, NM(78), SITE(75910)); add(t114792, get(g_55460, NM(7), SITE(75911))); }); Value q1_55462 = ({ Value t114793 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t114793, Jmod(std::fabs(num(get(q2_55458, NM(140), SITE(75912)))), 3.0)); }); const Value t114794 = K_55457; needObject(t114794); Value c2_55463 = get(t114794, NM(159), SITE(75913)); double n3_55464 = 3.0; Value hold4_55465 = get(g_55460, NM(144), SITE(75914));
{ double e_55470 = 0.0;
for (; (e_55470 < n3_55464); (e_55470 = (e_55470 + 1.0))) {
{
double Xm_55471 = (num(X_55461) - ((e_55470 - 1.0) * 9.6)); const Value t114798 = listOf(({ const Value t114796 = T5_55459; ({ const Value t114797[] = {Value(Xm_55471)}; invoke(t114796, NM(54), SITE(75915), t114797, uint32_t(1)); }); })); Value x_55472 = element(t114798, 0.0); Value y_55473 = element(t114798, 1.0);
if ((less(x_55472, Value((num(get(get(K_55457, NM(112), SITE(75916)), NM(7), SITE(75917))) - 60.0)), 0) || less(x_55472, add(get(K_55457, NM(326), SITE(75918)), Value(60.0)), 1))) {
continue;
}
Value P15_55474 = ({ Value t114800 = ({ Obj* t114799 = object(3); copyInto(t114799, T5_55459); t114799->put(NM(7), x_55472); t114799->put(NM(8), y_55473); Value{t114799}; }); f139(K_55457, t114800, made(SHAPE(210), {hold4_55465})); }); bool front6_55475 = (e_55470 == 0.0);
(void)({ const Value t114801 = P15_55474; ({ const Value t114802[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_55475 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_55475 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_55475 ? 4.7 : 4.6)), Value(0.35)})}), q1_55462}; invoke(t114801, NM(274), SITE(75919), t114802, uint32_t(2)); }); });
(void)({ const Value t114803 = P15_55474; ({ const Value t114804[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t114803, NM(112), SITE(75920), t114804, uint32_t(6)); }); });
(void)({ const Value t114805 = P15_55474; ({ const Value t114806[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(454), {Value(1.0)})}; invoke(t114805, NM(283), SITE(75921), t114806, uint32_t(10)); }); });
if (front6_55475) {
{
(void)({ const Value t114807 = P15_55474; ({ const Value t114808[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t114807, NM(274), SITE(75922), t114808, uint32_t(2)); }); });
(void)({ const Value t114809 = P15_55474; ({ const Value t114810[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t114809, NM(286), SITE(75923), t114810, uint32_t(6)); }); });
}
}
if ((e_55470 == 1.0)) {
(void)({ const Value t114811 = P15_55474; ({ const Value t114812[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_55474, NM(268), SITE(75924)), Value(1.0)}; invoke(t114811, NM(275), SITE(75925), t114812, uint32_t(3)); }); });
}
}
} }
(void)({ c2_55463; undefined; });
const Value t114815 = listOf(({ const Value t114813 = T5_55459; ({ const Value t114814[] = {Value((num(get(q2_55458, NM(78), SITE(75926))) - 40.0))}; invoke(t114813, NM(54), SITE(75927), t114814, uint32_t(1)); }); })); Value a2_55466 = element(t114815, 0.0); Value y02_55467 = element(t114815, 1.0); const Value t114818 = listOf(({ const Value t114816 = T5_55459; ({ const Value t114817[] = {add(get(q2_55458, NM(78), SITE(75928)), Value(40.0))}; invoke(t114816, NM(54), SITE(75929), t114817, uint32_t(1)); }); })); Value b_55468 = element(t114818, 0.0); Value y12_55469 = element(t114818, 1.0);
(void)({ const Value t114819 = c2_55463; invoke(t114819, NM(179), SITE(75930), nullptr, uint32_t(0)); });
(void)({ const Value t114820 = c2_55463; ({ const Value t114821[] = {a2_55466, add(y02_55467, Value(0.5))}; invoke(t114820, NM(186), SITE(75931), t114821, uint32_t(2)); }); });
(void)({ const Value t114822 = c2_55463; ({ const Value t114823[] = {b_55468, add(y12_55469, Value(0.5))}; invoke(t114822, NM(185), SITE(75932), t114823, uint32_t(2)); }); });
(void)({ const Value t114826 = ({ const Value t114824 = T5_55459; ({ const Value t114825[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t114824, NM(181), SITE(75933), t114825, uint32_t(1)); }); }); set(c2_55463, NM(178), t114826, SITE(75934)); t114826; });
(void)({ const double t114827 = 1.0; set(c2_55463, NM(182), Value(t114827), SITE(75935)); t114827; });
(void)({ const Value t114828 = c2_55463; invoke(t114828, NM(183), SITE(75936), nullptr, uint32_t(0)); });
return undefined;
}
// function 21040
Value w8273(const Call& c) { Globals& G = *now_; (void)c;   const double sun_55779 = num(c.fn->held_()[0]); const Value a2_55775 = c.fn->held_()[1]; const Value b_55776 = c.fn->held_()[2]; const double t_55777 = num(c.fn->held_()[3]); const double grey2_55780 = num(c.fn->held_()[4]); const Value wet7_55778 = c.fn->held_()[5];  Value k_55781 = c[0]; 
return Value(({ double t115628 = (sun_55779 * num(({ const Value t115624[] = {element(a2_55775, k_55781), element(b_55776, k_55781), Value(t_55777)}; call(G.mix3_256, undefined, t115624, uint32_t(3)); }))); (t115628 + (grey2_55780 * num(({ const Value t115625[] = {({ Value t115626 = G.CLOUDY_821; element(t115626, (num(k_55781) - 1.0)); }), ({ Value t115627 = G.RAIN_822; element(t115627, (num(k_55781) - 1.0)); }), wet7_55778}; call(G.mix3_256, undefined, t115625, uint32_t(3)); })))); }));
}
// hole 21523
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55950 = c[0]; 
Value h4_55951 = ({ const Value t115886 = G.holes_871; ({ const Value t115887[] = {q2_55950}; invoke(t115886, NM(196), SITE(76502), t115887, uint32_t(1)); }); });
if (!truthy(h4_55951)) {
{
(void)(h4_55951 = construct(global(NM(396), SITE(76503)), nullptr, uint32_t(0)));
(void)({ const Value t115888 = h4_55951; ({ const Value t115889[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t115888, NM(244), SITE(76504), t115889, uint32_t(4)); }); });
(void)({ const Value t115890 = h4_55951; ({ const Value t115891[] = {q2_55950}; invoke(t115890, NM(2745), SITE(76505), t115891, uint32_t(1)); }); });
(void)({ const Value t115892 = G.holes_871; ({ const Value t115893[] = {q2_55950, h4_55951}; invoke(t115892, NM(199), SITE(76506), t115893, uint32_t(2)); }); });
}
}
return h4_55951;
}
// function 22868
Value w8387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_56162 = truthy(c.fn->held_()[0]); const Value A3_56148 = c.fn->held_()[1];  Value q2_56165 = c[0]; 
return ({ const Value t116415 = self; ({ const Value t116416[] = {q2_56165, (truthy(({ const bool t116420 = truck3_56162; !t116420 ? Value(t116420) : get(A3_56148, NM(521), SITE(76946)); })) ? Value((less(({ const Value t116417 = self; invoke(t116417, NM(1305), SITE(76943), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_941 : G.DOUBLE_942)) : ({ const Value t116418[] = {get(A3_56148, NM(2754), SITE(76944)), ({ const Value t116419 = self; invoke(t116419, NM(1305), SITE(76945), nullptr, uint32_t(0)); })}; call(G.pickWay_944, undefined, t116418, uint32_t(2)); })), TX(6798)}; invoke(t116415, NM(2750), SITE(76947), t116416, uint32_t(3)); }); });
}
// function 23555
Value w8440(const Call& c) { (void)c;     Value q2_56386 = c[0]; 
return Value(!truthy(get(q2_56386, NM(619), SITE(77602))));
}
// function 23563
Value w8442(const Call& c) { (void)c;     Value q2_56389 = c[0]; 
return Value((({ const Value t117053 = q2_56389; const Value t117055 = get(t117053, NM(145), SITE(77607)); const double t117056 = (num(t117055) - 1.0); set(t117053, NM(145), Value(t117056), SITE(77608)); t117056; }) > 0.0));
}
// at15 24444
Value w8525(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_56837 = c.fn->held_()[0]; const double hi_56838 = num(c.fn->held_()[1]); const Value o_56829 = c.fn->held_()[2]; const Value z0_56836 = c.fn->held_()[3]; const Value h4_56835 = c.fn->held_()[4]; const Value list5_56833 = c.fn->held_()[5]; const Value gap3_56839 = c.fn->held_()[6]; const Value E2_56834 = c.fn->held_()[7]; const Value me_56831 = c.fn->held_()[8]; Box* best2_56840 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_56842 = c[0]; Value k_56843 = c[1]; 
if ((less(z_56842, Value((num(lo_56837) - 0.000001)), 0) || less(z_56842, Value((hi_56838 + 0.000001)), 1))) {
return undefined;
}
Value slack_56844 = ({ const Value t118114 = self; ({ const Value t118115[] = {o_56829, z0_56836, z_56842, h4_56835, list5_56833, gap3_56839}; invoke(t118114, NM(230), SITE(78715), t118115, uint32_t(6)); }); });
if (truthy(({ const bool t118118 = equal(slack_56844, null); t118118 ? Value(t118118) : ({ const Value t118116 = self; ({ const Value t118117[] = {o_56829, z_56842, get(E2_56834, NM(594), SITE(78716))}; invoke(t118116, NM(2829), SITE(78717), t118117, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_56845 = (less(get(o_56829, NM(144), SITE(78720)), Value(0.0), 1) ? less(z_56842, get(E2_56834, NM(594), SITE(78718)), 1) : less(z_56842, get(E2_56834, NM(594), SITE(78719)), 0)); Value u_56846 = ({ Value t118129 = ({ Value t118126 = add(({ Value t118122 = ({ const Value t118119 = self; ({ const Value t118120[] = {o_56829, Value((num(z_56842) - num(z0_56836)))}; invoke(t118119, NM(2591), SITE(78721), t118120, uint32_t(2)); }); }); add(t118122, Value((wrong_56845 ? (0.9 + (6.0 * num(({ const Value t118121 = get(self, NM(803), SITE(78722)); truthy(t118121) ? t118121 : Value(0.0); })))) : 0.0))); }), k_56843); add(t118126, Value(((({ double t118125 = (num(z_56842) - (num(({ Value t118123 = get(me_56831, NM(125), SITE(78723)); add(t118123, get(me_56831, NM(126), SITE(78724))); })) / 2.0)); (t118125 * (num(z0_56836) - (num(({ Value t118124 = get(me_56831, NM(125), SITE(78725)); add(t118124, get(me_56831, NM(126), SITE(78726))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t118129, Value((0.4 * Jmax(0.0, (1.0 - ({ double t118128 = ({ double t118127 = (num(z_56842) - num(h4_56835)); (t118127 - num(get(me_56831, NM(126), SITE(78727)))); }); Jmax(t118128, ((num(get(me_56831, NM(125), SITE(78728))) - num(z_56842)) - num(h4_56835))); })))))); });
if ((!truthy(best2_56840->v) || less(u_56846, get(best2_56840->v, NM(568), SITE(78729)), 0))) {
(void)(best2_56840->v = made(SHAPE(1398), {z_56842, slack_56844, u_56846, Value(wrong_56845), Value(false), get(self, NM(485), SITE(78730))}));
}
return undefined;
}
// twist 27022
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value t_57941 = c[0]; 
double b_57942 = (num(t_57941) * 6.0);
return made(SHAPE(1438), {Value(0.84), Value((0.05 * num(({ const Value t121578[] = {Value(b_57942)}; call(G.sin2_1065, undefined, t121578, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t121579[] = {Value(b_57942)}; call(G.sin2_1065, undefined, t121579, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t121580[] = {Value(b_57942)}; call(G.sin2_1065, undefined, t121580, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t121581[] = {Value(b_57942)}; call(G.sin2_1065, undefined, t121581, uint32_t(1)); })))))})})});
}
// knees 27105
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value t_57999 = c[0]; 
return made(SHAPE(1456), {Value((0.74 + (0.1 * num(({ const Value t121681[] = {Value((num(t_57999) * 2.4))}; call(G.sin2_1065, undefined, t121681, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// step 31095
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value x_58310 = c[0]; Value a2_58311 = c[1]; Value b_58312 = c[2]; 
Value u_58313 = ({ const Value t122204[] = {Value(({ double t122205 = (num(x_58310) - num(a2_58311)); (t122205 / (num(b_58312) - num(a2_58311))); }))}; call(G.clamp4_255, undefined, t122204, uint32_t(1)); });
return Value(({ double t122206 = (num(u_58313) * num(u_58313)); (t122206 * (3.0 - (2.0 * num(u_58313)))); }));
}
// track 31340
Value w8905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58468 = c[0]; Value z_58469 = c[1]; Value side7_58470 = c[2]; 
Value w_58471 = get(self, NM(4), SITE(82979)); Value q2_58472 = ({ const Value t122502 = w_58471; ({ const Value t122503[] = {X_58468}; invoke(t122502, NM(146), SITE(82980), t122503, uint32_t(1)); }); });
if (truthy(({ const Value t122509 = ({ const Value t122506 = ({ const Value t122504 = self; ({ const Value t122505[] = {X_58468, side7_58470, Value(16.0)}; invoke(t122504, NM(409), SITE(82981), t122505, uint32_t(3)); }); }); truthy(t122506) ? t122506 : Value(less(get(q2_58472, NM(534), SITE(82982)), Value(0.02), 1)); }); truthy(t122509) ? t122509 : ({ const Value t122507 = self; ({ const Value t122508[] = {X_58468, side7_58470}; invoke(t122507, NM(519), SITE(82983), t122508, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t122510(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t122510.next();) { Value d_58475 = t122510.now();
if (truthy(({ const Value t122511 = self; ({ const Value t122512[] = {Value(std::floor(({ Value t122513 = add(X_58468, d_58475); (num(t122513) / G.STEP3_1194); }))), side7_58470}; invoke(t122511, NM(131), SITE(82984), t122512, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t122519 = less(side7_58470, Value(0.0), 0); !t122519 ? Value(t122519) : ({ Value t122515; t122515 = lengthOf(({ const Value t122516 = get(self, NM(79), SITE(82985)); const Value t122517 = get(t122516, NM(1390), SITE(82986)); if (t122517.none()) goto L122514; ({ const Value t122518[] = {Value((num(X_58468) - 20.0)), add(X_58468, Value(20.0))}; call(t122517, t122516, t122518, uint32_t(2)); }); }), SITE(82987)); L122514: t122515; }); }))) {
return Value(false);
}
Value was_58473 = ({ const Value t122520 = w_58471; ({ const Value t122521[] = {X_58468}; invoke(t122520, NM(42), SITE(82988), t122521, uint32_t(1)); }); }); double at15_58474 = 45.0;
if ((std::fabs(({ Value t122524 = ({ const Value t122522 = self; ({ const Value t122523[] = {X_58468, Value(53.0), side7_58470}; invoke(t122522, NM(391), SITE(82989), t122523, uint32_t(3)); }); }); (num(t122524) - num(was_58473)); })) > 1.6)) {
return Value(false);
}
{ double e_58476 = 53.0;
for (; less(Value(e_58476), z_58469, 2); (void)(e_58476 = (e_58476 + 5.0))) {
{
Value h4_58477 = ({ const Value t122526 = self; ({ const Value t122527[] = {X_58468, Value(e_58476), side7_58470}; invoke(t122526, NM(391), SITE(82990), t122527, uint32_t(3)); }); });
if (({ double t122529 = std::fabs((num(h4_58477) - num(was_58473))); (t122529 > ((0.24 * ({ double t122528 = e_58476; (t122528 - at15_58474); })) + 0.3)); })) {
return Value(false);
}
(void)(was_58473 = h4_58477);
(void)(at15_58474 = e_58476);
}
} }
return Value(true);
}
// r 31370
Value w8912(const Call& c) { Globals& G = *now_; (void)c;   const Value w_58481 = c.fn->held_()[0]; const double id_58499 = num(c.fn->held_()[1]);  Value n4_58502 = c[0]; 
return ({ const Value t122578[] = {get(w_58481, NM(136), SITE(83020)), add(Value(964.0), n4_58502), Value(id_58499)}; call(G.hash_259, undefined, t122578, uint32_t(3)); });
}
// hand 31869
static Sleeper g8983(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58699 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t123126 = S37_58699; ({ const Value t123127[] = {({ const Value t123128 = S37_58699; ({ const Value t123129[] = {Value(12.0), Value(70.0)}; invoke(t123128, NM(145), SITE(83498), t123129, uint32_t(2)); }); })}; invoke(t123126, NM(894), SITE(83499), t123127, uint32_t(1)); }); })});
if (truthy(get(self, NM(2896), SITE(83500)))) {
continue;
}
Value a2_58700 = ({ const Value t123130 = S37_58699; ({ const Value t123131[] = {({ Obj* t123132 = object(5); copyInto(t123132, ({ const Value t123133 = S37_58699; ({ const Value t123134[] = {({ const Value t123135 = S37_58699; ({ const Value t123136[] = {TX(812), TX(991), TX(766)}; invoke(t123135, NM(959), SITE(83501), t123136, uint32_t(3)); }); })}; invoke(t123133, NM(949), SITE(83502), t123134, uint32_t(1)); }); })); t123132->put(NM(58), ({ 0.0; undefined; })); t123132->put(NM(103), Value(0.0)); t123132->put(NM(711), Value(0.0)); t123132->put(NM(698), TX(1428)); Value{t123132}; }), get(get(self, NM(253), SITE(83503)), NM(109), SITE(83504)), add(get(G.IN_1270, NM(576), SITE(83505)), Value(0.1))}; invoke(t123130, NM(476), SITE(83506), t123131, uint32_t(3)); }); });
(void)({ const bool t123137 = true; set(a2_58700, NM(457), Value(t123137), SITE(83507)); t123137; });
if (truthy(({ const Value t123138 = S37_58699; ({ const Value t123139[] = {Value(0.65)}; invoke(t123138, NM(253), SITE(83508), t123139, uint32_t(1)); }); }))) {
{
(void)({ const Value t123140 = TX(60); set(a2_58700, NM(58), t123140, SITE(83509)); t123140; });
(void)({ const Value t123141 = TX(1034); set(a2_58700, NM(486), t123141, SITE(83510)); t123141; });
(void)({ const Value t123142 = TX(524); set(a2_58700, NM(170), t123142, SITE(83511)); t123142; });
{ Value i_58701 = ({ const Value t123144 = S37_58699; ({ const Value t123145[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t123144, NM(959), SITE(83512), t123145, uint32_t(3)); }); });
for (; truthy(({ const double t123146 = num(i_58701); i_58701 = Value((t123146 - 1.0)); t123146; })); ) {
{
Value q2_58702 = ({ const Value t123147 = self; ({ const Value t123148[] = {S37_58699}; invoke(t123147, NM(867), SITE(83513), t123148, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t123149 = a2_58700; ({ const Value t123150[] = {get(q2_58702, NM(7), SITE(83514)), get(q2_58702, NM(138), SITE(83515)), made(SHAPE(1479), {Value(true), Value(true)})}; invoke(t123149, NM(958), SITE(83516), t123150, uint32_t(3)); }); })});
(void)({ const Value t123151 = ({ 0.0; undefined; }); set(a2_58700, NM(58), t123151, SITE(83517)); t123151; });
(void)({ const double t123152 = 0.0; set(a2_58700, NM(486), Value(t123152), SITE(83518)); t123152; });
{ Value n3_58703 = ({ const Value t123154 = S37_58699; ({ const Value t123155[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t123154, NM(959), SITE(83519), t123155, uint32_t(3)); }); });
for (; truthy(({ const double t123156 = num(n3_58703); n3_58703 = Value((t123156 - 1.0)); t123156; })); ) {
{
(void)(co_await Each{({ const Value t123157 = a2_58700; ({ const Value t123158[] = {TX(212), ({ const Value t123159 = S37_58699; ({ const Value t123160[] = {Value(1.0), Value(2.0)}; invoke(t123159, NM(145), SITE(83520), t123160, uint32_t(2)); }); })}; invoke(t123157, NM(962), SITE(83521), t123158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123161 = a2_58700; ({ const Value t123162[] = {TX(565), ({ const Value t123163 = S37_58699; ({ const Value t123164[] = {Value(0.8), Value(1.6)}; invoke(t123163, NM(145), SITE(83522), t123164, uint32_t(2)); }); })}; invoke(t123161, NM(962), SITE(83523), t123162, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t123165 = TX(720); set(a2_58700, NM(58), t123165, SITE(83524)); t123165; });
{ Value i_58704 = ({ const Value t123167 = S37_58699; ({ const Value t123168[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t123167, NM(959), SITE(83525), t123168, uint32_t(3)); }); });
for (; truthy(({ const double t123169 = num(i_58704); i_58704 = Value((t123169 - 1.0)); t123169; })); ) {
{
Value q2_58705 = ({ const Value t123170 = self; ({ const Value t123171[] = {S37_58699}; invoke(t123170, NM(867), SITE(83526), t123171, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t123172 = a2_58700; ({ const Value t123173[] = {get(q2_58705, NM(7), SITE(83527)), get(q2_58705, NM(138), SITE(83528)), made(SHAPE(1480), {Value(true), Value(0.8)})}; invoke(t123172, NM(958), SITE(83529), t123173, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t123174 = a2_58700; ({ const Value t123175[] = {TX(721), ({ const Value t123176 = S37_58699; ({ const Value t123177[] = {Value(4.0), Value(9.0)}; invoke(t123176, NM(145), SITE(83530), t123177, uint32_t(2)); }); }), made(SHAPE(119), {TX(720)})}; invoke(t123174, NM(962), SITE(83531), t123175, uint32_t(3)); }); })});
}
} }
(void)({ const Value t123178 = ({ 0.0; undefined; }); set(a2_58700, NM(58), t123178, SITE(83532)); t123178; });
}
}
(void)(co_await Each{({ const Value t123179 = a2_58700; ({ const Value t123180[] = {get(get(self, NM(253), SITE(83533)), NM(109), SITE(83534)), add(get(G.IN_1270, NM(576), SITE(83535)), Value(0.1)), made(SHAPE(1478), {Value(true)})}; invoke(t123179, NM(958), SITE(83536), t123180, uint32_t(3)); }); })});
(void)({ const bool t123181 = true; set(a2_58700, NM(968), Value(t123181), SITE(83537)); t123181; });
}
} }
co_return undefined;
}
Value w8983(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8983(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at15 32693
Value f9025(double u_58991, double w_58992, Value x_58980, double s2_58984, double l_58986, double f3_58985, Value h4_58981, double up6_58987, double d_58988) { 
return listed({add(add(x_58980, Value(0.28)), Value((((s2_58984 * l_58986) * u_58991) * (1.0 - ((0.18 * u_58991) * f3_58985))))), Value(((num(add(h4_58981, Value((up6_58987 * u_58991)))) - ((d_58988 * u_58991) * u_58991)) - w_58992))});
}
// r 32894
Value w9034(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59002 = c.fn->held_()[0];  Value n3_59012 = c[0]; 
return ({ const Value t124109[] = {({ const Value t124110 = get(i_59002, NM(136), SITE(83977)); truthy(t124110) ? t124110 : Value(1.0); }), n3_59012}; call(G.hash_259, undefined, t124109, uint32_t(2)); });
}
// park 33187
Value w9059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_59107 = get(self, NM(140), SITE(84236)); Value land2_59108 = get(get(get(self, NM(4), SITE(84237)), NM(79), SITE(84238)), NM(627), SITE(84239)); Value R4_59109 = ({ const Value t124492 = ({ Value t124491 = G.PARKED_1311; element(t124491, get(get(get(self, NM(4), SITE(84240)), NM(79), SITE(84241)), NM(50), SITE(84242))); }); truthy(t124492) ? t124492 : get(G.PARKED_1311, NM(579), SITE(84243)); }); Value c2_59110 = get(land2_59108, NM(296), SITE(84244));
(void)({ const Value t124494 = self; Value t124493 = get(t124494, NM(979), SITE(84245)); if (!truthy(t124493)) { t124493 = made(SHAPE(423), {Value(0.0)}); set(t124494, NM(979), t124493, SITE(84246)); } t124493; });
for (Walk t124495(listed({listed({element(R4_59109, 0.0), Value(23.0), Value(0.8)}), listed({element(R4_59109, 1.0), Value((-26.0)), Value(0.55)})})); t124495.next();) { const Value t124496 = listOf(t124495.now()); Value l_59111 = element(t124496, 0.0); Value at15_59112 = element(t124496, 1.0); Value odds_59113 = element(t124496, 2.0);
{
if (less(({ const Value t124497 = self; invoke(t124497, NM(157), SITE(84247), nullptr, uint32_t(0)); }), odds_59113, 1)) {
continue;
}
Value k_59114 = element(l_59111, double(i32(({ Value t124499 = ({ const Value t124498 = self; invoke(t124498, NM(157), SITE(84248), nullptr, uint32_t(0)); }); (num(t124499) * num(lengthOf(l_59111, SITE(84249)))); })) | i32(0.0))); Value rear2_59115 = (equal(k_59114, TX(141)) ? ({ Value t124502 = G.HAULS_1312; element(t124502, double(i32(({ Value t124501 = ({ const Value t124500 = self; invoke(t124500, NM(157), SITE(84250), nullptr, uint32_t(0)); }); (num(t124501) * num(lengthOf(G.HAULS_1312, SITE(84251)))); })) | i32(0.0))); }) : TX(2)); Value len2_59116 = get(f527(k_59114, rear2_59115), NM(59), SITE(84252)); Value g_59117 = made(SHAPE(1483), {TX(1624), get(G.YARD_1221, NM(561), SITE(84253)), Value(0.0), Value((-2.0)), k_59114, rear2_59115, Value(1.0), len2_59116, ({ Value t124503 = add(get(i_59107, NM(78), SITE(84254)), at15_59112); add(t124503, Value((less(at15_59112, Value(0.0), 1) ? ((num(len2_59116) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_59110, double(i32(({ Value t124505 = ({ const Value t124504 = self; invoke(t124504, NM(157), SITE(84255), nullptr, uint32_t(0)); }); (num(t124505) * num(lengthOf(c2_59110, SITE(84256)))); })) | i32(0.0))), TX(2500), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t124506 = self; invoke(t124506, NM(157), SITE(84257), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t124507 = get(g_59117, NM(954), SITE(84258)); set(g_59117, NM(78), t124507, SITE(84259)); t124507; });
Value L3_59118 = (equal(Value(kindOf(get(land2_59108, NM(1472), SITE(84263)))), TX(125)) ? ({ const Value t124508 = land2_59108; ({ const Value t124509[] = {k_59114, get(self, NM(979), SITE(84260))}; invoke(t124508, NM(1472), SITE(84261), t124509, uint32_t(2)); }); }) : ({ Value t124511; t124511 = ({ const Value t124512 = get(land2_59108, NM(1472), SITE(84262)); if (t124512.none()) goto L124510; element(t124512, k_59114); }); L124510: t124511; }));
if (truthy(({ const Value t124515 = L3_59118; !truthy(t124515) ? t124515 : Value(({ Value t124514 = ({ const Value t124513 = self; invoke(t124513, NM(157), SITE(84264), nullptr, uint32_t(0)); }); less(t124514, element(L3_59118, 1.0), 0); })); }))) {
(void)({ const Value t124518 = element(({ const Value t124516[] = {element(L3_59118, 0.0), ({ const Value t124517 = self; invoke(t124517, NM(157), SITE(84265), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t124516, uint32_t(2)); }), 0.0); set(g_59117, NM(611), t124518, SITE(84266)); t124518; });
}
(void)({ const Value t124519 = get(self, NM(203), SITE(84267)); ({ const Value t124520[] = {g_59117}; invoke(t124519, NM(2), SITE(84268), t124520, uint32_t(1)); }); });
}
}
return undefined;
}
// function 33210
Value w9071(const Call& c) { (void)c;   Box* x_59145 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t124596 = listOf(c[0]); Value s2_59149 = element(t124596, 0.0); 
return Value(less(s2_59149, x_59145->v, 0));
}
// function 33935
static Sleeper g9120(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_59360 = c.fn->held_()[0]; const Value eat_59361 = c.fn->held_()[1]; Value S37_59362 = c[0]; 
Value c2_59363 = ({ const Value t125384 = S37_59362; ({ const Value t125385[] = {TX(1263), get(S37_59362, NM(7), SITE(85117)), get(S37_59362, NM(138), SITE(85118)), ({ Obj* t125386 = object(3); t125386->put(NM(325), Value(1.6)); copyInto(t125386, get(o_59360, NM(948), SITE(85119))); t125386->put(NM(39), ({ const Value t125395 = (({ Value t125391 = get(get(S37_59362, NM(909), SITE(85126)), NM(54), SITE(85127)); equal(t125391, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t125387[] = {get(get(S37_59362, NM(909), SITE(85120)), NM(4), SITE(85121)), get(get(S37_59362, NM(909), SITE(85122)), NM(54), SITE(85123)), ({ Value t125389; t125389 = ({ const Value t125390 = get(o_59360, NM(948), SITE(85124)); if (t125390.none()) goto L125388; get(t125390, NM(39), SITE(85125)); }); L125388: t125389; })}; call(G.wordAt_342, undefined, t125387, uint32_t(3)); })); !t125395.none() ? t125395 : ({ Value t125393; t125393 = ({ const Value t125394 = get(o_59360, NM(948), SITE(85128)); if (t125394.none()) goto L125392; get(t125394, NM(39), SITE(85129)); }); L125392: t125393; }); })); Value{t125386}; })}; invoke(t125384, NM(967), SITE(85130), t125385, uint32_t(4)); }); }); Value a2_59364 = ({ const Value t125396 = S37_59362; ({ const Value t125397[] = {({ const Value t125398 = get(o_59360, NM(949), SITE(85131)); truthy(t125398) ? t125398 : TX(808); }), TX(13), add(get(S37_59362, NM(138), SITE(85132)), Value(0.12))}; invoke(t125396, NM(960), SITE(85133), t125397, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125399 = a2_59364; ({ const Value t125400[] = {Value((num(get(S37_59362, NM(7), SITE(85134))) - 0.3)), add(get(S37_59362, NM(138), SITE(85135)), Value(0.12))}; invoke(t125399, NM(958), SITE(85136), t125400, uint32_t(2)); }); })});
(void)({ const double t125401 = 1.0; set(a2_59364, NM(144), Value(t125401), SITE(85137)); t125401; });
{ double i_59365 = 0.0;
for (; ({ double t125405 = i_59365; less(Value(t125405), ({ const Value t125403 = S37_59362; ({ const Value t125404[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t125403, NM(959), SITE(85138), t125404, uint32_t(3)); }); }), 0); }); (i_59365 = (i_59365 + 1.0))) {
{
Value b_59366 = ({ const Value t125406 = S37_59362; ({ const Value t125407[] = {({ const Value t125408 = get(o_59360, NM(950), SITE(85139)); truthy(t125408) ? t125408 : TX(778); }), TX(9)}; invoke(t125406, NM(960), SITE(85140), t125407, uint32_t(2)); }); });
if (truthy(get(o_59360, NM(943), SITE(85141)))) {
(void)({ const Value t125409 = S37_59362; ({ const Value t125410[] = {get(o_59360, NM(943), SITE(85142)), ({ const Value t125411 = get(o_59360, NM(944), SITE(85143)); truthy(t125411) ? t125411 : Value((-24.0)); }), c2_59363}; invoke(t125409, NM(943), SITE(85144), t125410, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t125412 = S37_59362; ({ const Value t125413[] = {({ const Value t125414 = b_59366; ({ const Value t125415[] = {add(get(S37_59362, NM(7), SITE(85145)), Value(1.5)), get(S37_59362, NM(138), SITE(85146))}; invoke(t125414, NM(958), SITE(85147), t125415, uint32_t(2)); }); }), ({ const Value t125416 = a2_59364; ({ const Value t125417[] = {({ const Value t125418 = S37_59362; ({ const Value t125419[] = {TX(212), TX(785), TX(856), TX(891)}; invoke(t125418, NM(959), SITE(85148), t125419, uint32_t(4)); }); }), ({ const Value t125420 = S37_59362; ({ const Value t125421[] = {Value(4.0), Value(8.0)}; invoke(t125420, NM(145), SITE(85149), t125421, uint32_t(2)); }); }), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t125416, NM(962), SITE(85150), t125417, uint32_t(3)); }); })}; invoke(t125412, NM(299), SITE(85151), t125413, uint32_t(2)); }); })});
(void)({ const double t125422 = (-1.0); set(b_59366, NM(144), Value(t125422), SITE(85152)); t125422; });
(void)(co_await Each{({ const Value t125423 = b_59366; ({ const Value t125424[] = {TX(565), Value(1.4)}; invoke(t125423, NM(962), SITE(85153), t125424, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125425 = S37_59362; ({ const Value t125426[] = {({ const Value t125427 = a2_59364; ({ const Value t125428[] = {({ const Value t125429 = get(o_59360, NM(1226), SITE(85154)); truthy(t125429) ? t125429 : TX(212); }), ({ const Value t125430 = S37_59362; ({ const Value t125431[] = {Value(3.0), Value(6.0)}; invoke(t125430, NM(145), SITE(85155), t125431, uint32_t(2)); }); })}; invoke(t125427, NM(962), SITE(85156), t125428, uint32_t(2)); }); }), ({ const Value t125432 = b_59366; ({ const Value t125433[] = {TX(69), ({ const Value t125434 = S37_59362; ({ const Value t125435[] = {Value(3.0), Value(5.0)}; invoke(t125434, NM(145), SITE(85157), t125435, uint32_t(2)); }); })}; invoke(t125432, NM(962), SITE(85158), t125433, uint32_t(2)); }); })}; invoke(t125425, NM(299), SITE(85159), t125426, uint32_t(2)); }); })});
(void)({ const Value t125437 = ({ const Value t125436 = get(o_59360, NM(58), SITE(85160)); truthy(t125436) ? t125436 : TX(928); }); set(b_59366, NM(58), t125437, SITE(85161)); t125437; });
if (truthy(get(o_59360, NM(170), SITE(85162)))) {
(void)({ const Value t125440 = ({ const Value t125438 = S37_59362; ({ const Value t125439[] = {get(o_59360, NM(170), SITE(85163))}; invoke(t125438, NM(959), SITE(85164), t125439, uint32_t(1)); }); }); set(b_59366, NM(170), t125440, SITE(85165)); t125440; });
}
(void)(co_await Each{({ const Value t125441 = b_59366; ({ const Value t125442[] = {({ Value t125445 = get(S37_59362, NM(7), SITE(85166)); add(t125445, ({ const Value t125443 = S37_59362; ({ const Value t125444[] = {Value(2.0), Value(3.0)}; invoke(t125443, NM(145), SITE(85167), t125444, uint32_t(2)); }); })); }), get(S37_59362, NM(138), SITE(85168))}; invoke(t125441, NM(958), SITE(85169), t125442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125446 = b_59366; ({ const Value t125447[] = {eat_59361, ({ const Value t125448 = S37_59362; ({ const Value t125449[] = {Value(6.0), Value(14.0)}; invoke(t125448, NM(145), SITE(85170), t125449, uint32_t(2)); }); })}; invoke(t125446, NM(962), SITE(85171), t125447, uint32_t(2)); }); })});
if (truthy(({ const Value t125450 = S37_59362; ({ const Value t125451[] = {Value(0.35)}; invoke(t125450, NM(253), SITE(85172), t125451, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125452 = b_59366; ({ const Value t125453[] = {TX(910), Value(1.6)}; invoke(t125452, NM(962), SITE(85173), t125453, uint32_t(2)); }); })});
}
(void)({ const Value t125454 = ({ 0.0; undefined; }); set(b_59366, NM(58), t125454, SITE(85174)); t125454; });
(void)({ const Value t125455 = S37_59362; ({ const Value t125456[] = {({ const Value t125457 = b_59366; ({ const Value t125458[] = {Value(1.0)}; invoke(t125457, NM(964), SITE(85175), t125458, uint32_t(1)); }); })}; invoke(t125455, NM(342), SITE(85176), t125456, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t125459 = a2_59364; ({ const Value t125460[] = {TX(856), Value(3.0)}; invoke(t125459, NM(962), SITE(85177), t125460, uint32_t(2)); }); })});
(void)({ const bool t125461 = true; set(c2_59363, NM(968), Value(t125461), SITE(85178)); t125461; });
(void)(co_await Each{({ const Value t125462 = a2_59364; ({ const Value t125463[] = {Value((-1.0))}; invoke(t125462, NM(964), SITE(85179), t125463, uint32_t(1)); }); })});
co_return undefined;
}
Value w9120(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9120(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// picnic 34033
Value w9131(const Call& c) { (void)c;     Value t125625 = c[0]; if (t125625.undef()) t125625 = Value(object()); Value o_59393 = t125625; 
return Value(function(w9132, "", 1, {o_59393}, 0));
}
// wc 36597
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value S37_59462 = c[0]; 
return made(SHAPE(225), {get(G.WC_1321, NM(899), SITE(85488)), get(G.Z_1366, NM(366), SITE(85489))});
}
// function 38151
static Sleeper g9183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59529 = c[0]; 
Value o_59530 = ({ const Value t126214 = S37_59529; ({ const Value t126215[] = {TX(778), ({ const Value t126216 = S37_59529; ({ const Value t126217[] = {TX(13), TX(9)}; invoke(t126216, NM(959), SITE(85729), t126217, uint32_t(2)); }); })}; invoke(t126214, NM(960), SITE(85730), t126215, uint32_t(2)); }); }); Value d_59531 = ({ const Value t126218 = S37_59529; ({ const Value t126219[] = {({ const Value t126220[] = {S37_59529}; call(G.breed_1369, undefined, t126220, uint32_t(1)); }), o_59530}; invoke(t126218, NM(961), SITE(85731), t126219, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126221 = o_59530; ({ const Value t126222[] = {Value(({ Value t126223 = get(S37_59529, NM(7), SITE(85732)); (num(t126223) - num(get(o_59530, NM(144), SITE(85733)))); })), get(S37_59529, NM(138), SITE(85734))}; invoke(t126221, NM(958), SITE(85735), t126222, uint32_t(2)); }); })});
(void)({ const Value t126226 = ({ const Value t126224 = S37_59529; ({ const Value t126225[] = {TX(68), TX(69), TX(856)}; invoke(t126224, NM(959), SITE(85736), t126225, uint32_t(3)); }); }); set(o_59530, NM(143), t126226, SITE(85737)); t126226; });
(void)({ const Value t126227 = (equal(get(o_59530, NM(143), SITE(85738)), TX(68)) ? TX(68) : ({ 0.0; undefined; })); set(o_59530, NM(58), t126227, SITE(85739)); t126227; });
(void)(co_await Each{({ const Value t126228[] = {S37_59529, d_59531, ({ const Value t126229 = S37_59529; ({ const Value t126230[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t126229, NM(959), SITE(85740), t126230, uint32_t(3)); }); })}; call(G.sniff_6531, undefined, t126228, uint32_t(3)); })});
(void)(co_await Each{({ const Value t126231[] = {S37_59529, d_59531}; call(G.pee_6532, undefined, t126231, uint32_t(2)); })});
if (truthy(({ const Value t126232 = S37_59529; ({ const Value t126233[] = {Value(0.3)}; invoke(t126232, NM(253), SITE(85741), t126233, uint32_t(1)); }); }))) {
{
(void)({ const bool t126234 = true; set(d_59531, NM(963), Value(t126234), SITE(85742)); t126234; });
(void)(co_await Each{({ const Value t126235 = d_59531; ({ const Value t126236[] = {TX(70), Value(0.5)}; invoke(t126235, NM(962), SITE(85743), t126236, uint32_t(2)); }); })});
(void)({ const double t126237 = (-num(get(d_59531, NM(144), SITE(85744)))); set(d_59531, NM(144), Value(t126237), SITE(85745)); t126237; });
(void)({ const Value t126238 = S37_59529; ({ const Value t126239[] = {TX(1885), get(d_59531, NM(7), SITE(85746)), get(d_59531, NM(138), SITE(85747)), made(SHAPE(992), {Value(1.0)})}; invoke(t126238, NM(967), SITE(85748), t126239, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t126240 = S37_59529; ({ const Value t126241[] = {Value(1.2)}; invoke(t126240, NM(894), SITE(85749), t126241, uint32_t(1)); }); })});
(void)({ const bool t126242 = false; set(d_59531, NM(963), Value(t126242), SITE(85750)); t126242; });
}
}
(void)({ const Value t126243 = TX(70); set(o_59530, NM(143), t126243, SITE(85751)); t126243; });
(void)({ const Value t126244 = ({ 0.0; undefined; }); set(o_59530, NM(58), t126244, SITE(85752)); t126244; });
(void)(co_await Each{({ const Value t126245 = o_59530; ({ const Value t126246[] = {Value((equal(get(o_59530, NM(130), SITE(85753)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t126245, NM(964), SITE(85754), t126246, uint32_t(1)); }); })});
co_return undefined;
}
Value w9183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38191
static Sleeper g9185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59538 = c[0]; 
Value a2_59539 = ({ const Value t126291 = S37_59538; ({ const Value t126292[] = {TX(778), TX(13)}; invoke(t126291, NM(960), SITE(85784), t126292, uint32_t(2)); }); }); Value b_59540 = ({ const Value t126293 = S37_59538; ({ const Value t126294[] = {TX(778), TX(9)}; invoke(t126293, NM(960), SITE(85785), t126294, uint32_t(2)); }); }); Value d_59541 = ({ const Value t126295 = S37_59538; ({ const Value t126296[] = {({ const Value t126297[] = {S37_59538}; call(G.breed_1369, undefined, t126297, uint32_t(1)); }), a2_59539}; invoke(t126295, NM(961), SITE(85786), t126296, uint32_t(2)); }); }); Value e_59542 = ({ const Value t126298 = S37_59538; ({ const Value t126299[] = {({ const Value t126300[] = {S37_59538}; call(G.breed_1369, undefined, t126300, uint32_t(1)); }), b_59540}; invoke(t126298, NM(961), SITE(85787), t126299, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126301 = S37_59538; ({ const Value t126302[] = {({ const Value t126303 = a2_59539; ({ const Value t126304[] = {Value((num(get(S37_59538, NM(7), SITE(85788))) - 1.4)), get(S37_59538, NM(138), SITE(85789))}; invoke(t126303, NM(958), SITE(85790), t126304, uint32_t(2)); }); }), ({ const Value t126305 = b_59540; ({ const Value t126306[] = {add(get(S37_59538, NM(7), SITE(85791)), Value(1.4)), get(S37_59538, NM(138), SITE(85792))}; invoke(t126305, NM(958), SITE(85793), t126306, uint32_t(2)); }); })}; invoke(t126301, NM(299), SITE(85794), t126302, uint32_t(2)); }); })});
(void)({ const bool t126308 = ({ const bool t126307 = true; set(e_59542, NM(963), Value(t126307), SITE(85795)); t126307; }); set(d_59541, NM(963), Value(t126308), SITE(85796)); t126308; });
Value D10_59543 = add(({ const Value t126309 = S37_59538; ({ const Value t126310[] = {d_59541}; invoke(t126309, NM(370), SITE(85797), t126310, uint32_t(1)); }); }), Value(0.08)); Value F6_59544 = add(({ const Value t126311 = S37_59538; ({ const Value t126312[] = {e_59542}; invoke(t126311, NM(370), SITE(85798), t126312, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t126313 = S37_59538; ({ const Value t126314[] = {({ const Value t126315 = d_59541; ({ const Value t126316[] = {Value((num(get(S37_59538, NM(7), SITE(85799))) - num(D10_59543))), Value((num(get(S37_59538, NM(138), SITE(85800))) - 0.5))}; invoke(t126315, NM(958), SITE(85801), t126316, uint32_t(2)); }); }), ({ const Value t126317 = e_59542; ({ const Value t126318[] = {add(get(S37_59538, NM(7), SITE(85802)), F6_59544), Value((num(get(S37_59538, NM(138), SITE(85803))) - 0.5))}; invoke(t126317, NM(958), SITE(85804), t126318, uint32_t(2)); }); })}; invoke(t126313, NM(299), SITE(85805), t126314, uint32_t(2)); }); })});
(void)({ const double t126319 = 1.0; set(d_59541, NM(144), Value(t126319), SITE(85806)); t126319; });
(void)({ const double t126320 = (-1.0); set(e_59542, NM(144), Value(t126320), SITE(85807)); t126320; });
(void)({ const double t126322 = ({ const double t126321 = 0.4; set(e_59542, NM(804), Value(t126321), SITE(85808)); t126321; }); set(d_59541, NM(804), Value(t126322), SITE(85809)); t126322; });
(void)({ const Value t126323[] = {S37_59538, d_59541, Value((-22.0))}; call(G.bark_1370, undefined, t126323, uint32_t(3)); });
Value q2_59545 = ({ const Value t126324 = S37_59538; ({ const Value t126325[] = {({ const Value t126326[] = {S37_59538, a2_59539, b_59540, ({ const Value t126327 = S37_59538; ({ const Value t126328[] = {Value(9.0), Value(18.0)}; invoke(t126327, NM(145), SITE(85810), t126328, uint32_t(2)); }); })}; call(G.chat_6537, undefined, t126326, uint32_t(4)); })}; invoke(t126324, NM(342), SITE(85811), t126325, uint32_t(1)); }); });
{ double i_59546 = 0.0;
for (; (i_59546 < 3.0); (i_59546 = (i_59546 + 1.0))) {
{
(void)(co_await Each{({ const Value t126330 = S37_59538; ({ const Value t126331[] = {({ const Value t126332 = S37_59538; ({ const Value t126333[] = {Value(1.0), Value(3.0)}; invoke(t126332, NM(145), SITE(85812), t126333, uint32_t(2)); }); })}; invoke(t126330, NM(894), SITE(85813), t126331, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t126334 = S37_59538; ({ const Value t126335[] = {({ const Value t126336 = d_59541; ({ const Value t126337[] = {({ Value t126338 = get(S37_59538, NM(7), SITE(85814)); add(t126338, (truthy(double(i32(i_59546) & i32(1.0))) ? Value((-num(D10_59543))) : D10_59543)); }), Value((num(get(S37_59538, NM(138), SITE(85815))) - 0.5))}; invoke(t126336, NM(958), SITE(85816), t126337, uint32_t(2)); }); }), ({ const Value t126339 = e_59542; ({ const Value t126340[] = {({ Value t126341 = get(S37_59538, NM(7), SITE(85817)); add(t126341, (truthy(double(i32(i_59546) & i32(1.0))) ? F6_59544 : Value((-num(F6_59544))))); }), Value((num(get(S37_59538, NM(138), SITE(85818))) - 0.9))}; invoke(t126339, NM(958), SITE(85819), t126340, uint32_t(2)); }); })}; invoke(t126334, NM(299), SITE(85820), t126335, uint32_t(2)); }); })});
(void)({ const double t126343 = (({ Value t126342 = get(d_59541, NM(7), SITE(85821)); less(t126342, get(e_59542, NM(7), SITE(85822)), 0); }) ? 1.0 : (-1.0)); set(d_59541, NM(144), Value(t126343), SITE(85823)); t126343; });
(void)({ const double t126344 = (-num(get(d_59541, NM(144), SITE(85824)))); set(e_59542, NM(144), Value(t126344), SITE(85825)); t126344; });
}
} }
(void)(co_await Each{({ const Value t126345 = S37_59538; ({ const Value t126346[] = {Value(function(w9186, "", 0, {q2_59545}, 2))}; invoke(t126345, NM(975), SITE(85826), t126346, uint32_t(1)); }); })});
(void)({ const double t126348 = ({ const double t126347 = 0.0; set(e_59542, NM(804), Value(t126347), SITE(85827)); t126347; }); set(d_59541, NM(804), Value(t126348), SITE(85828)); t126348; });
(void)({ const bool t126350 = ({ const bool t126349 = false; set(e_59542, NM(963), Value(t126349), SITE(85829)); t126349; }); set(d_59541, NM(963), Value(t126350), SITE(85830)); t126350; });
(void)(co_await Each{({ const Value t126351 = S37_59538; ({ const Value t126352[] = {({ const Value t126353 = a2_59539; ({ const Value t126354[] = {Value(1.0)}; invoke(t126353, NM(964), SITE(85831), t126354, uint32_t(1)); }); }), ({ const Value t126355 = b_59540; ({ const Value t126356[] = {Value((-1.0))}; invoke(t126355, NM(964), SITE(85832), t126356, uint32_t(1)); }); })}; invoke(t126351, NM(299), SITE(85833), t126352, uint32_t(2)); }); })});
co_return undefined;
}
Value w9185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at15 40703
Value f9417(Value q2_60303, Box* x_60273, Value x12_60263, Box* z_60274, Value z1_60264) { Globals& G = *now_; 
return ({ Value t129619 = x_60273->v; add(t129619, Value(({ double t129618 = (num(x12_60263) - num(x_60273->v)); (t129618 * num(({ const Value t129615[] = {Value(({ double t129617 = (num(q2_60303) - num(z_60274->v)); (t129617 / ({ const double t129616 = (num(z1_60264) - num(z_60274->v)); truthy(t129616) ? t129616 : 0.000001; })); }))}; call(G.clamp6_1409, undefined, t129615, uint32_t(1)); }))); }))); });
}
// bag 41001
Value w9471(const Call& c) { Globals& G = *now_; (void)c;     Value K_60573 = c[0]; Value a2_60574 = c[1]; Value x_60575 = c[2]; Value y_60576 = c[3]; Value m3_60577 = c[4]; Value t_60578 = c[5]; Value line8_60579 = c[6]; 
return ({ const Value t130029 = ({ const Value t130028[] = {K_60573, a2_60574, x_60575, y_60576, m3_60577, line8_60579}; call(G.pen2_1427, undefined, t130028, uint32_t(6)); }); ({ const Value t130030[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t130031[] = {({ const Value t130032 = get(a2_60574, NM(170), SITE(88711)); truthy(t130032) ? t130032 : TX(459); })}; call(t_60578, undefined, t130031, uint32_t(1)); })}; invoke(t130029, NM(112), SITE(88712), t130030, uint32_t(5)); }); });
}
// dust 41161
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value K_60783 = c[0]; Value a2_60784 = c[1]; Value x_60785 = c[2]; Value y_60786 = c[3]; Value m3_60787 = c[4]; Value t_60788 = c[5]; 
Value P15_60789 = ({ const Value t130337[] = {K_60783, a2_60784, x_60785, y_60786, m3_60787}; call(G.pen2_1427, undefined, t130337, uint32_t(5)); }); double al_60790 = (1.0 - num(({ const Value t130338[] = {Value(({ Value t130340 = get(a2_60784, NM(152), SITE(88863)); (num(t130340) / num(({ const Value t130339 = get(a2_60784, NM(510), SITE(88864)); truthy(t130339) ? t130339 : Value(1.6); }))); }))}; call(G.clamp6_1409, undefined, t130338, uint32_t(1)); })));
(void)({ const Value t130341 = get(K_60783, NM(159), SITE(88865)); invoke(t130341, NM(35), SITE(88866), nullptr, uint32_t(0)); });
{ double i_60791 = 0.0;
for (; (i_60791 < 7.0); (i_60791 = (i_60791 + 1.0))) {
{
(void)({ const double t130343 = (0.34 * al_60790); set(get(K_60783, NM(159), SITE(88867)), NM(30), Value(t130343), SITE(88868)); t130343; });
(void)({ const Value t130344 = P15_60789; ({ const Value t130345[] = {Value(({ double t130348 = ({ double t130346 = ((i_60791 - 3.0) * 0.22); (t130346 * (1.0 + (num(get(a2_60784, NM(152), SITE(88869))) * 0.5))); }); (t130348 + (0.06 * std::sin(({ double t130347 = (num(get(K_60783, NM(153), SITE(88870))) * 20.0); (t130347 + i_60791); })))); })), Value(({ double t130349 = (0.16 + (0.12 * Jmod(i_60791, 3.0))); (t130349 + (num(get(a2_60784, NM(152), SITE(88871))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_60784, NM(152), SITE(88872)))))), ({ const Value t130350[] = {TX(6976)}; call(t_60788, undefined, t130350, uint32_t(1)); }), Value(false)}; invoke(t130344, NM(261), SITE(88873), t130345, uint32_t(5)); }); });
}
} }
(void)({ const Value t130351 = get(K_60783, NM(159), SITE(88874)); invoke(t130351, NM(40), SITE(88875), nullptr, uint32_t(0)); });
return undefined;
}
// kindsOf 42871
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value i_61201 = c[0]; 
return ({ const Value t131477 = G.kinds3_1466; const Value t131478 = i_61201; Value t131476 = element(t131477, t131478); if (t131476.none()) { t131476 = ({ const Value t131479 = global(NM(51), SITE(89820)); ({ const Value t131480[] = {({ const Value t131486 = ({ const Value t131484 = ({ const Value t131482 = ({ const Value t131481 = element(G.KIND9_1465, i_61201); truthy(t131481) ? t131481 : TX(2); }); ({ const Value t131483[] = {regex(TX(1489), "")}; invoke(t131482, NM(20), SITE(89821), t131483, uint32_t(1)); }); }); ({ const Value t131485[] = {global(NM(530), SITE(89822))}; invoke(t131484, NM(53), SITE(89823), t131485, uint32_t(1)); }); }); ({ const Value t131487[] = {Value(function(w9570, "", 1, {i_61201}, 2))}; invoke(t131486, NM(16), SITE(89824), t131487, uint32_t(1)); }); })}; invoke(t131479, NM(1122), SITE(89825), t131480, uint32_t(1)); }); }); put(t131477, t131478, t131476); } t131476; });
}
// mesh 48949
Value w9711(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1829;
}
// function 49285
Value w9842(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61846 = num(c.fn->held_()[0]); const Value someLane_61860 = c.fn->held_()[1]; const Value on13_61869 = c.fn->held_()[2]; const Value area5_61852 = c.fn->held_()[3]; const Value w_61844 = c.fn->held_()[4]; const Value free4_61854 = c.fn->held_()[5]; const Value N8_61847 = c.fn->held_()[6]; const bool fresh4_61864 = truthy(c.fn->held_()[7]); const Value D10_61866 = c.fn->held_()[8]; const Value out10_61843 = c.fn->held_()[9];  Value h4_61943 = c[0]; 
bool wide5_61944 = ({ Value t132900 = ({ const Value t132899[] = {Value(0.0)}; call(h4_61943, undefined, t132899, uint32_t(1)); }); less(t132900, Value((equal(get(self, NM(50), SITE(90588)), TX(146)) ? 0.5 : 0.32)), 0); }); double l_61945 = (wide5_61944 ? (4.0 + (16.0 * Jpow(num(({ const Value t132901[] = {Value(1.0)}; call(h4_61943, undefined, t132901, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t132902[] = {Value(1.0)}; call(h4_61943, undefined, t132902, uint32_t(1)); })), 1.5)))); double X_61946 = (S03_61846 + ({ Value t132904 = ({ const Value t132903[] = {Value(2.0)}; call(h4_61943, undefined, t132903, uint32_t(1)); }); (num(t132904) * G.CELL7_1584); })); double c2_61947 = f9837(Value(X_61946), ({ const Value t132905[] = {Value(3.0)}; call(h4_61943, undefined, t132905, uint32_t(1)); }), w_61844);
if (!truthy(f9839(Value((X_61946 - 3.0)), Value(((X_61946 + l_61945) + 3.0)), free4_61854, N8_61847))) {
return undefined;
}
double u_61948 = (wide5_61944 ? 1.72 : (0.45 + (0.5 * num(({ const Value t132906[] = {Value(4.0)}; call(h4_61943, undefined, t132906, uint32_t(1)); }))))); double o_61949 = (wide5_61944 ? c2_61947 : (c2_61947 + ({ double t132910 = ({ double t132908 = (less(({ const Value t132907[] = {Value(5.0)}; call(h4_61943, undefined, t132907, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t132908 * G.TRACK_288); }); (t132910 * (0.7 + (0.5 * num(({ const Value t132909[] = {Value(6.0)}; call(h4_61943, undefined, t132909, uint32_t(1)); }))))); }))); Value f3_61950 = f9838(({ const Value t132911[] = {Value(7.0)}; call(h4_61943, undefined, t132911, uint32_t(1)); }), fresh4_61864, D10_61866); double k_61951 = ({ double t132913 = (num(({ const Value t132912[] = {Value(8.0)}; call(h4_61943, undefined, t132912, uint32_t(1)); })) - 0.5); (t132913 * ((equal(get(self, NM(50), SITE(90589)), TX(146)) || equal(get(self, NM(50), SITE(90590)), TX(36))) ? 0.06 : 0.3)); });
(void)({ Value t132917 = listed({listed({Value(X_61946), Value((o_61949 - u_61948))}), listed({Value((X_61946 + l_61945)), Value(((o_61949 - u_61948) + (k_61951 * 0.2)))}), listed({Value(((X_61946 + l_61945) + k_61951)), Value((o_61949 + u_61948))}), listed({Value((X_61946 + k_61951)), Value(((o_61949 + u_61948) - (k_61951 * 0.3)))})}); f9827(t132917, f3_61950, made(SHAPE(1572), {Value(((less(f3_61950, Value(0.8), 0) && less(({ const Value t132914[] = {Value(11.0)}; call(h4_61943, undefined, t132914, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t132915[] = {Value(9.0)}; call(h4_61943, undefined, t132915, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_61947 == 0.0) && less(f3_61950, Value(1.0), 0)) && (l_61945 > 2.0)) && less(({ const Value t132916[] = {Value(10.0)}; call(h4_61943, undefined, t132916, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_61843); });
return undefined;
}
// function 49291
Value w9843(const Call& c) { Globals& G = *now_; (void)c;   const double S03_61846 = num(c.fn->held_()[0]); const Value on13_61869 = c.fn->held_()[1]; const Value w_61844 = c.fn->held_()[2]; const Value near13_61855 = c.fn->held_()[3]; const Value far7_61856 = c.fn->held_()[4]; const Value area5_61852 = c.fn->held_()[5]; const Value free4_61854 = c.fn->held_()[6]; const Value N8_61847 = c.fn->held_()[7]; const bool fresh4_61864 = truthy(c.fn->held_()[8]); const Value D10_61866 = c.fn->held_()[9]; const Value out10_61843 = c.fn->held_()[10];  Value h4_61952 = c[0]; 
double l_61953 = (0.55 + (0.7 * num(({ const Value t132918[] = {Value(0.0)}; call(h4_61952, undefined, t132918, uint32_t(1)); })))); double X_61954 = (S03_61846 + ({ Value t132920 = ({ const Value t132919[] = {Value(1.0)}; call(h4_61952, undefined, t132919, uint32_t(1)); }); (num(t132920) * G.CELL7_1584); }));
if (!truthy(f9839(Value((X_61954 - 3.0)), Value(((X_61954 + l_61953) + 3.0)), free4_61854, N8_61847))) {
return undefined;
}
Value Q5_61955 = ({ const Value t132921 = w_61844; ({ const Value t132922[] = {Value(X_61954)}; invoke(t132921, NM(146), SITE(90591), t132922, uint32_t(1)); }); }); bool all6_61956 = less(get(Q5_61955, NM(534), SITE(90592)), Value(0.5), 0); double n3_61957 = f9830(Value(X_61954), w_61844); double e_61958 = (all6_61956 ? (less(({ const Value t132924[] = {Value(2.0)}; call(h4_61952, undefined, t132924, uint32_t(1)); }), Value(0.3), 0) ? ({ double t132923 = G.LANE_263; (t132923 * (num(get(Q5_61955, NM(145), SITE(90593))) - 0.5)); }) : f9831(Value(X_61954), w_61844)) : ({ double t132925 = G.LANE_263; (t132925 * (num(get(Q5_61955, NM(145), SITE(90594))) - 0.5)); })); double k_61959 = ((num(({ const Value t132926[] = {Value(3.0)}; call(h4_61952, undefined, t132926, uint32_t(1)); })) - 0.5) * 1.4); Value f3_61960 = f9838(({ const Value t132927[] = {Value(4.0)}; call(h4_61952, undefined, t132927, uint32_t(1)); }), fresh4_61864, D10_61866);
(void)({ Value t132928 = listed({listed({Value(X_61954), Value(n3_61957)}), listed({Value((X_61954 + l_61953)), Value(n3_61957)}), listed({Value(((X_61954 + l_61953) + k_61959)), Value(e_61958)}), listed({Value((X_61954 + k_61959)), Value(e_61958)})}); f9827(t132928, f3_61960, made(SHAPE(1573), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_61843); });
return undefined;
}
// bite 49413
Value w9864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62077 = c[0]; Value l_62078 = c[1]; Value d_62079 = c[2]; Value side7_62080 = c[3]; Value near13_62081 = c[4]; Value far7_62082 = c[5]; Value j_62083 = c[6]; Value u_62084 = c[7]; Value put7_62085 = c[8]; 
if (truthy(({ const bool t133170 = less(side7_62080, Value(0.0), 1); !t133170 ? Value(t133170) : ({ const Value t133168 = get(({ const Value t133166 = self; ({ const Value t133167[] = {Value(((num(j_62083) * G.CELL7_1584) + 1.0))}; invoke(t133166, NM(1395), SITE(90642), t133167, uint32_t(1)); }); }), NM(984), SITE(90643)); ({ const Value t133169[] = {Value(function(w9865, "", 1, {X_62077, l_62078}, 2))}; invoke(t133168, NM(56), SITE(90644), t133169, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_62086 = ({ const Value t133171[] = {Value(5.0), ({ const Value t133172[] = {Value((num(l_62078) / 0.5))}; call(G.round5_1589, undefined, t133172, uint32_t(1)); })}; call(G.max9_1591, undefined, t133171, uint32_t(2)); }); Value out10_62087 = Value(array()); Value back5_62088 = Value(array()); Value id_62089 = ({ const Value t133173[] = {Value((num(u_62084) * 9999.0))}; call(G.floor4_1588, undefined, t133173, uint32_t(1)); });
{ double i_62091 = 0.0;
for (; less(Value(i_62091), n3_62086, 2); (i_62091 = (i_62091 + 1.0))) {
{
Value s2_62092 = add(X_62077, Value(((num(l_62078) * i_62091) / num(n3_62086)))); Value e_62093 = (less(side7_62080, Value(0.0), 1) ? Value((num(({ const Value t133175[] = {s2_62092}; call(near13_62081, undefined, t133175, uint32_t(1)); })) - 0.02)) : add(({ const Value t133176[] = {s2_62092}; call(far7_62082, undefined, t133176, uint32_t(1)); }), Value(0.02))); double k_62094 = ({ double t133183 = (Jpow(num(({ const Value t133177[] = {Value(((M_PI * i_62091) / num(n3_62086)))}; call(G.sin8_1593, undefined, t133177, uint32_t(1)); })), 0.6) * num(d_62079)); (t133183 * ({ double t133182 = (0.5 + (0.35 * num(({ const Value t133178 = self; ({ const Value t133179[] = {Value(206.0), add(id_62089, j_62083), Value(i_62091)}; invoke(t133178, NM(202), SITE(90645), t133179, uint32_t(3)); }); })))); (t133182 + (0.6 * num(({ const Value t133180 = self; ({ const Value t133181[] = {Value(206.0), add(id_62089, j_62083), Value(double(i32(i_62091) >> (u32(2.0) & 31)))}; invoke(t133180, NM(202), SITE(90646), t133181, uint32_t(3)); }); })))); })); });
(void)({ const Value t133184 = out10_62087; ({ const Value t133185[] = {listed({s2_62092, e_62093})}; invoke(t133184, NM(2), SITE(90647), t133185, uint32_t(1)); }); });
if (truthy(({ const double t133186 = i_62091; !truthy(t133186) ? Value(t133186) : Value(less(Value(i_62091), n3_62086, 0)); }))) {
(void)({ const Value t133187 = back5_62088; ({ const Value t133188[] = {listed({s2_62092, add(e_62093, Value((num(side7_62080) * k_62094)))})}; invoke(t133187, NM(1015), SITE(90648), t133188, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133189[] = {({ Arr* t133190 = array(2); spread(t133190, out10_62087); spread(t133190, back5_62088); Value{t133190}; })}; call(put7_62085, undefined, t133189, uint32_t(1)); });
return undefined;
}
// side2 50692
Value w9962(const Call& c) { Globals& G = *now_; (void)c;     Value v_62818 = c[0]; Value most_62819 = c[1]; 
(void)(v_62818 = Value(Jmin(num(v_62818), num(most_62819))));
for (Walk t134158(G.SIDES_1675); t134158.next();) { Value q2_62820 = t134158.now();
if (less(q2_62820, v_62818, 3)) {
return q2_62820;
}
}
return Value(640.0);
}
// free 50826
Value w9973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_62879 = c[0]; 
(void)({ const Value t134357 = self; const Value t134359 = get(t134357, NM(1479), SITE(90981)); const double t134360 = (num(t134359) - (truthy(get(q2_62879, NM(125), SITE(90985))) ? ({ double t134362 = ({ Value t134361 = get(q2_62879, NM(663), SITE(90982)); (num(t134361) * num(get(q2_62879, NM(1191), SITE(90983)))); }); (t134362 * (truthy(get(q2_62879, NM(126), SITE(90984))) ? 2.0 : 1.0)); }) : 0.0)); set(t134357, NM(1479), Value(t134360), SITE(90986)); t134360; });
(void)({ const Value t134364 = ({ const Value t134363 = null; set(q2_62879, NM(126), t134363, SITE(90987)); t134363; }); set(q2_62879, NM(125), t134364, SITE(90988)); t134364; });
if (equal(({ Value t134366; t134366 = ({ const Value t134367 = get(self, NM(1992), SITE(90989)); if (t134367.none()) goto L134365; get(t134367, NM(595), SITE(90990)); }); L134365: t134366; }), q2_62879)) {
(void)({ const Value t134368 = null; set(self, NM(1992), t134368, SITE(90991)); t134368; });
}
if (equal(({ Value t134370; t134370 = ({ const Value t134371 = get(self, NM(2946), SITE(90992)); if (t134371.none()) goto L134369; get(t134371, NM(595), SITE(90993)); }); L134369: t134370; }), q2_62879)) {
(void)({ const Value t134372 = null; set(self, NM(2946), t134372, SITE(90994)); t134372; });
}
if (equal(get(self, NM(86), SITE(90995)), q2_62879)) {
(void)({ const Value t134373 = null; set(self, NM(86), t134373, SITE(90996)); t134373; });
}
if (equal(get(self, NM(2947), SITE(90997)), q2_62879)) {
{
(void)({ const Value t134374 = null; set(self, NM(2947), t134374, SITE(90998)); t134374; });
(void)({ const double t134375 = 0.0; set(self, NM(2383), Value(t134375), SITE(90999)); t134375; });
}
}
if (truthy(get(q2_62879, NM(719), SITE(91000)))) {
{
(void)({ Value t134376 = get(q2_62879, NM(719), SITE(91001)); f1805(t134376, get(q2_62879, NM(265), SITE(91002))); });
(void)({ const Value t134378 = ({ const Value t134377 = null; set(q2_62879, NM(265), t134377, SITE(91003)); t134377; }); set(q2_62879, NM(719), t134378, SITE(91004)); t134378; });
}
}
if (truthy(get(q2_62879, NM(1242), SITE(91005)))) {
{
(void)({ Value t134379 = get(get(q2_62879, NM(1242), SITE(91006)), NM(719), SITE(91007)); f1805(t134379, get(get(q2_62879, NM(1242), SITE(91008)), NM(265), SITE(91009))); });
(void)({ const Value t134380 = null; set(q2_62879, NM(1242), t134380, SITE(91010)); t134380; });
}
}
if (truthy(get(q2_62879, NM(1241), SITE(91011)))) {
{
(void)({ const Value t134381 = self; ({ const Value t134382[] = {get(q2_62879, NM(1241), SITE(91012))}; invoke(t134381, NM(498), SITE(91013), t134382, uint32_t(1)); }); });
(void)({ const Value t134383 = null; set(q2_62879, NM(1241), t134383, SITE(91014)); t134383; });
}
}
return undefined;
}
// plant2 54707
Value w10273(const Call& c) { (void)c;     Value p_64875 = c[0]; Value t139556 = c[1]; if (t139556.undef()) t139556 = Value(object()); Value s2_64876 = t139556; 
Value g_64877 = ({ const Value t139557 = get(s2_64876, NM(2332), SITE(95189)); !t139557.none() ? t139557 : Value(0.5); }); double n3_64878 = (4.0 + Jround((6.0 * num(g_64877))));
(void)({ const Value t139558 = p_64875; ({ const Value t139559[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t139558, NM(340), SITE(95190), t139559, uint32_t(3)); }); });
(void)({ const Value t139560 = p_64875; ({ const Value t139561[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7280)}; invoke(t139560, NM(253), SITE(95191), t139561, uint32_t(2)); }); });
{ double i_64879 = 0.0;
for (; (i_64879 < n3_64878); (i_64879 = (i_64879 + 1.0))) {
{
double a2_64880 = (((i_64879 / (n3_64878 - 1.0)) - 0.5) * 2.1); double L3_64881 = ({ double t139563 = ((0.35 + (0.55 * num(g_64877))) * (1.0 - (0.25 * std::fabs(a2_64880)))); (t139563 + (0.05 * Jmod(i_64879, 3.0))); }); double sw_64882 = (std::sin(({ double t139565 = (num(({ const Value t139564 = get(s2_64876, NM(152), SITE(95192)); truthy(t139564) ? t139564 : Value(0.0); })) * 0.9); (t139565 + i_64879); })) * 0.01); double x_64883 = ((std::sin(a2_64880) * L3_64881) + sw_64882); double y_64884 = (0.25 + (std::cos(a2_64880) * L3_64881));
(void)({ const Value t139566 = p_64875; ({ const Value t139567[] = {glue({TX(7281), ({ const Value t139568 = Value((x_64883 * 0.35)); ({ const Value t139569[] = {Value(3.0)}; invoke(t139568, NM(194), SITE(95193), t139569, uint32_t(1)); }); }), TX(231), ({ const Value t139570 = Value((y_64884 * 0.9)); ({ const Value t139571[] = {Value(3.0)}; invoke(t139570, NM(194), SITE(95194), t139571, uint32_t(1)); }); }), TX(231), ({ const Value t139572 = Value(x_64883); ({ const Value t139573[] = {Value(3.0)}; invoke(t139572, NM(194), SITE(95195), t139573, uint32_t(1)); }); }), TX(231), ({ const Value t139574 = Value(y_64884); ({ const Value t139575[] = {Value(3.0)}; invoke(t139574, NM(194), SITE(95196), t139575, uint32_t(1)); }); }), TX(1623), ({ const Value t139576 = Value((x_64883 * 0.7)); ({ const Value t139577[] = {Value(3.0)}; invoke(t139576, NM(194), SITE(95197), t139577, uint32_t(1)); }); }), TX(231), ({ const Value t139578 = Value((y_64884 * 0.62)); ({ const Value t139579[] = {Value(3.0)}; invoke(t139578, NM(194), SITE(95198), t139579, uint32_t(1)); }); }), TX(7282)}), (truthy(double(i32(i_64879) & i32(1.0))) ? TX(7283) : TX(7284)), TX(7285), Value(0.006)}; invoke(t139566, NM(247), SITE(95199), t139567, uint32_t(4)); }); });
}
} }
return undefined;
}
// lerp3 56857
Value w10408(const Call& c) { (void)c;     Value a2_65416 = c[0]; Value b_65417 = c[1]; Value t_65418 = c[2]; 
return listed({({ Value t140580 = element(a2_65416, 0.0); add(t140580, Value((({ Value t140579 = element(b_65417, 0.0); (num(t140579) - num(element(a2_65416, 0.0))); }) * num(t_65418)))); }), ({ Value t140582 = element(a2_65416, 1.0); add(t140582, Value((({ Value t140581 = element(b_65417, 1.0); (num(t140581) - num(element(a2_65416, 1.0))); }) * num(t_65418)))); }), ({ Value t140584 = element(a2_65416, 2.0); add(t140584, Value((({ Value t140583 = element(b_65417, 2.0); (num(t140583) - num(element(a2_65416, 2.0))); }) * num(t_65418)))); })});
}
// window_ 56866
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65432 = c[0]; Value h4_65433 = c[1]; Value r_65434 = c[2]; Value p_65435 = c[3]; 
(void)(h4_65433 = Value(Jmod((Jmod(num(h4_65433), 24.0) + 24.0), 24.0)));
Value d_65436 = ({ const Value t140599[] = {get(L3_65432, NM(377), SITE(95808)), p_65435, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1911, undefined, t140599, uint32_t(5)); });
if (less(d_65436, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_65434, Value(0.968), 1)) {
return d_65436;
}
if (less(r_65434, Value(0.8), 1)) {
return Value(0.0);
}
double w_65437 = (1.0 / 50.0); double on13_65438 = (16.4 + (3.6 * num(({ const Value t140600[] = {Value(({ double t140601 = (num(r_65434) * 7.31); (t140601 + (num(p_65435) * 0.37)); }))}; call(G.frac3_1917, undefined, t140600, uint32_t(1)); })))); double off3_65439 = (21.0 + (3.1 * num(({ const Value t140602[] = {({ const Value t140603[] = {Value(({ double t140604 = (num(p_65435) * 5.17); (t140604 + (num(r_65434) * 2.3)); }))}; call(G.frac3_1917, undefined, t140603, uint32_t(1)); })}; call(G.S6_1912, undefined, t140602, uint32_t(1)); })))); double e_65440 = ({ double t140611 = ({ Value t140607 = ({ const Value t140605[] = {Value(((num(h4_65433) - on13_65438) / w_65437))}; call(G.clamp4_255, undefined, t140605, uint32_t(1)); }); (num(t140607) * num(({ const Value t140606[] = {Value(((off3_65439 - num(h4_65433)) / w_65437))}; call(G.clamp4_255, undefined, t140606, uint32_t(1)); }))); }); (t140611 + ({ Value t140610 = ({ const Value t140608[] = {Value(((num(add(h4_65433, Value(24.0))) - on13_65438) / w_65437))}; call(G.clamp4_255, undefined, t140608, uint32_t(1)); }); (num(t140610) * num(({ const Value t140609[] = {Value((((off3_65439 - num(h4_65433)) - 24.0) / w_65437))}; call(G.clamp4_255, undefined, t140609, uint32_t(1)); }))); })); }); double m0_65441 = (4.9 + (2.2 * num(({ const Value t140612[] = {Value((num(r_65434) * 13.7))}; call(G.frac3_1917, undefined, t140612, uint32_t(1)); })))); double m3_65442 = ((Jmod((num(r_65434) * 10.0), 1.0) < 0.62) ? ({ Value t140616 = ({ const Value t140613[] = {Value(((num(h4_65433) - m0_65441) / w_65437))}; call(G.clamp4_255, undefined, t140613, uint32_t(1)); }); (num(t140616) * num(({ const Value t140614[] = {Value((({ double t140615 = ((m0_65441 + 0.5) + (1.4 * num(p_65435))); (t140615 - num(h4_65433)); }) / w_65437))}; call(G.clamp4_255, undefined, t140614, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_65436) * Jmax(e_65440, m3_65442)));
}
// isola 62857
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value K_66183 = c[0]; Value i_66184 = c[1]; Value T5_66185 = c[2]; 
Value R4_66186 = ({ const Value t142233[] = {K_66183}; call(G.river3_2012, undefined, t142233, uint32_t(1)); });
if (!truthy(R4_66186)) {
return undefined;
}
Value B13_66187 = ({ const Value t142234[] = {get(K_66183, NM(149), SITE(96806)), get(i_66184, NM(78), SITE(96807))}; call(G.far2_542, undefined, t142234, uint32_t(2)); }); double z_66188 = Jmin(470.0, (num(B13_66187) * (0.5 + (0.14 * num(({ const Value t142235 = T5_66185; ({ const Value t142236[] = {Value(6.0)}; invoke(t142235, NM(157), SITE(96808), t142236, uint32_t(1)); }); }))))));
if ((less(B13_66187, Value(420.0), 0) || ({ Value t142239 = ({ const Value t142237 = get(K_66183, NM(79), SITE(96809)); ({ const Value t142238[] = {get(i_66184, NM(78), SITE(96810)), Value(z_66188)}; invoke(t142237, NM(54), SITE(96811), t142238, uint32_t(2)); }); }); less(t142239, Value((num(get(R4_66186, NM(448), SITE(96812))) - 1.0)), 1); }))) {
return undefined;
}
double m3_66189 = ({ Value t142240 = get(K_66183, NM(201), SITE(96813)); (num(t142240) / num(add(Value(z_66188), get(K_66183, NM(313), SITE(96814))))); }); Value P15_66190 = ({ const Value t142241[] = {K_66183, ({ Obj* t142242 = object(4); copyInto(t142242, T5_66185); t142242->put(NM(113), ({ const Value t142243 = K_66183; ({ const Value t142244[] = {get(i_66184, NM(78), SITE(96815)), Value(z_66188)}; invoke(t142243, NM(322), SITE(96816), t142244, uint32_t(2)); }); })); t142242->put(NM(8), ({ const Value t142245 = K_66183; ({ const Value t142246[] = {get(R4_66186, NM(448), SITE(96817)), Value(z_66188)}; invoke(t142245, NM(323), SITE(96818), t142246, uint32_t(2)); }); })); t142242->put(NM(264), Value(m3_66189)); Value{t142242}; }), made(SHAPE(1641), {Value((less(({ const Value t142247 = T5_66185; ({ const Value t142248[] = {Value(1.0)}; invoke(t142247, NM(157), SITE(96819), t142248, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2023, undefined, t142241, uint32_t(3)); });
(void)({ const Value t142249 = P15_66190; ({ const Value t142250[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2015}; invoke(t142249, NM(274), SITE(96820), t142250, uint32_t(2)); }); });
(void)({ const Value t142251 = P15_66190; ({ const Value t142252[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t142251, NM(112), SITE(96821), t142252, uint32_t(5)); }); });
(void)({ const Value t142253 = P15_66190; ({ const Value t142254[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_66184, NM(136), SITE(96822))}; invoke(t142253, NM(283), SITE(96823), t142254, uint32_t(9)); }); });
(void)({ const Value t142255 = P15_66190; ({ const Value t142256[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t142257 = P15_66190; ({ const Value t142258[] = {G.TERRA_2014}; invoke(t142257, NM(278), SITE(96824), t142258, uint32_t(1)); }); })}; invoke(t142255, NM(274), SITE(96825), t142256, uint32_t(2)); }); });
(void)({ const Value t142259 = P15_66190; ({ const Value t142260[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t142259, NM(112), SITE(96826), t142260, uint32_t(5)); }); });
(void)({ const Value t142261 = P15_66190; ({ const Value t142262[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t142263 = P15_66190; ({ const Value t142264[] = {G.TERRA_2014}; invoke(t142263, NM(278), SITE(96827), t142264, uint32_t(1)); }); })}; invoke(t142261, NM(274), SITE(96828), t142262, uint32_t(2)); }); });
{ double e_66191 = 0.0;
for (; (e_66191 < 5.0); (e_66191 = (e_66191 + 1.0))) {
(void)({ const Value t142266 = P15_66190; ({ const Value t142267[] = {Value((20.0 + (e_66191 * 8.0))), Value((3.0 + (e_66191 * 5.0))), Value((84.0 - (e_66191 * 16.0))), Value(5.0), (truthy(double(i32(e_66191) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t142266, NM(112), SITE(96829), t142267, uint32_t(5)); }); });
} }
{ double e_66192 = 0.0;
for (; (e_66192 < 9.0); (e_66192 = (e_66192 + 1.0))) {
if (!(e_66192 == 4.0)) {
(void)({ const Value t142269[] = {P15_66190, Value((24.0 + (e_66192 * 9.4))), Value((6.0 + (({ double t142270 = e_66192; Jmin(t142270, (8.0 - e_66192)); }) * 5.0))), Value(9.0), Value(e_66192)}; call(G.cypress_2021, undefined, t142269, uint32_t(5)); });
}
} }
(void)({ const Value t142271 = P15_66190; ({ const Value t142272[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t142271, NM(112), SITE(96830), t142272, uint32_t(5)); }); });
(void)({ const Value t142273 = P15_66190; ({ const Value t142274[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(91), Value(1.0)}; invoke(t142273, NM(290), SITE(96831), t142274, uint32_t(5)); }); });
(void)({ const Value t142275 = P15_66190; ({ const Value t142276[] = {Value(4.0), Value(3.0), Value(20.0), TX(91), Value(2.0)}; invoke(t142275, NM(290), SITE(96832), t142276, uint32_t(5)); }); });
(void)({ const Value t142277 = P15_66190; ({ const Value t142278[] = {Value(12.0), Value(3.0), Value(14.0), TX(91), Value(4.0)}; invoke(t142277, NM(290), SITE(96833), t142278, uint32_t(5)); }); });
(void)({ const Value t142279 = P15_66190; ({ const Value t142280[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t142279, NM(281), SITE(96834), t142280, uint32_t(3)); }); });
(void)({ const Value t142281[] = {K_66183, P15_66190, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_470, undefined, t142281, uint32_t(5)); });
return undefined;
}
// engadinvillage 63186
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_66397 = c[0]; Value i_66398 = c[1]; Value T5_66399 = c[2]; 
Value g_66400 = ({ const Value t142870 = K_66397; ({ const Value t142871[] = {Value(0.7), get(T5_66399, NM(264), SITE(97186))}; invoke(t142870, NM(34), SITE(97187), t142871, uint32_t(2)); }); }); Value P15_66401 = f139(K_66397, T5_66399, made(SHAPE(850), {g_66400})); double n3_66402 = (8.0 + double(i32((num(({ const Value t142872 = T5_66399; ({ const Value t142873[] = {Value(1.0)}; invoke(t142872, NM(157), SITE(97188), t142873, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_66403 = 1.0;
for (; (q2_66403 >= 0.0); (q2_66403 = (q2_66403 - 1.0))) {
{
if (!truthy(q2_66403)) {
{
double a2_66404 = (10.0 * (num(({ const Value t142875 = T5_66399; ({ const Value t142876[] = {Value(6.0)}; invoke(t142875, NM(157), SITE(97189), t142876, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t142877 = P15_66401; ({ const Value t142878[] = {Value((a2_66404 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t142877, NM(95), SITE(97190), t142878, uint32_t(8)); }); });
(void)({ const Value t142879 = P15_66401; ({ const Value t142880[] = {Value((a2_66404 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_66398, NM(136), SITE(97191)), Value(90.0)), made(SHAPE(451), {Value(1.0), Value(0.5)})}; invoke(t142879, NM(283), SITE(97192), t142880, uint32_t(10)); }); });
(void)({ const Value t142881[] = {P15_66401, Value(a2_66404), Value(2.0), Value(24.0), Value(5.0), get(i_66398, NM(136), SITE(97193)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2025, undefined, t142881, uint32_t(8)); });
}
}
{ double e_66405 = 0.0;
for (; ({ double t142883 = e_66405; (t142883 < (n3_66402 - q2_66403)); }); (e_66405 = (e_66405 + 1.0))) {
{
double a2_66406 = ({ double t142888 = ({ double t142887 = ((e_66405 - (n3_66402 / 2.0)) * 17.0); (t142887 + (6.0 * num(({ const Value t142884 = T5_66399; ({ const Value t142885[] = {Value(2.0), Value(({ double t142886 = e_66405; (t142886 + (q2_66403 * 20.0)); }))}; invoke(t142884, NM(157), SITE(97194), t142885, uint32_t(2)); }); })))); }); (t142888 + (q2_66403 * 8.0)); }); double w_66407 = (13.0 + (4.0 * num(({ const Value t142889 = T5_66399; ({ const Value t142890[] = {Value(3.0), Value(({ double t142891 = e_66405; (t142891 + (q2_66403 * 9.0)); }))}; invoke(t142889, NM(157), SITE(97195), t142890, uint32_t(2)); }); })))); double h4_66408 = (8.0 + (2.6 * num(({ const Value t142892 = T5_66399; ({ const Value t142893[] = {Value(4.0), Value(({ double t142894 = e_66405; (t142894 + (q2_66403 * 7.0)); }))}; invoke(t142892, NM(157), SITE(97196), t142893, uint32_t(2)); }); })))); Value wall5_66409 = ({ Value t142898 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t142898, double(i32((num(({ const Value t142895 = T5_66399; ({ const Value t142896[] = {Value(5.0), Value(({ double t142897 = e_66405; (t142897 + (q2_66403 * 5.0)); }))}; invoke(t142895, NM(157), SITE(97197), t142896, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t142899 = P15_66401; ({ const Value t142900[] = {listed({listed({Value(a2_66406), Value(((q2_66403 * 4.0) - 1.0))}), listed({Value(a2_66406), Value(((q2_66403 * 4.0) + h4_66408))}), listed({Value((a2_66406 + (w_66407 / 2.0))), Value((((q2_66403 * 4.0) + h4_66408) + (w_66407 * 0.2)))}), listed({Value((a2_66406 + w_66407)), Value(((q2_66403 * 4.0) + h4_66408))}), listed({Value((a2_66406 + w_66407)), Value(((q2_66403 * 4.0) - 1.0))})}), wall5_66409}; invoke(t142899, NM(274), SITE(97198), t142900, uint32_t(2)); }); });
(void)({ const Value t142901 = P15_66401; ({ const Value t142902[] = {listed({listed({Value((a2_66406 - 0.8)), Value((((q2_66403 * 4.0) + h4_66408) - 0.4))}), listed({Value((a2_66406 + (w_66407 / 2.0))), Value(((((q2_66403 * 4.0) + h4_66408) + (w_66407 * 0.2)) + 0.4))}), listed({Value(((a2_66406 + w_66407) + 0.8)), Value((((q2_66403 * 4.0) + h4_66408) - 0.4))}), listed({Value((a2_66406 + (w_66407 / 2.0))), Value(((((q2_66403 * 4.0) + h4_66408) + (w_66407 * 0.2)) - 0.5))})}), ({ const Value t142903 = P15_66401; ({ const Value t142904[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t142903, NM(278), SITE(97199), t142904, uint32_t(1)); }); })}; invoke(t142901, NM(274), SITE(97200), t142902, uint32_t(2)); }); });
(void)({ const Value t142905 = P15_66401; ({ const Value t142906[] = {Value((a2_66406 + 2.0)), Value(((q2_66403 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_66407 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t142908 = ({ Value t142907 = get(i_66398, NM(136), SITE(97201)); add(t142907, Value(e_66405)); }); add(t142908, Value((q2_66403 * 30.0))); })}; invoke(t142905, NM(283), SITE(97202), t142906, uint32_t(9)); }); });
if (!truthy(q2_66403)) {
(void)({ const Value t142909 = P15_66401; ({ const Value t142910[] = {listed({listed({Value(((a2_66406 + (w_66407 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_66406 + (w_66407 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_66406 + (w_66407 * 0.33))), Value(2.4)}), listed({Value(((a2_66406 + (w_66407 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_66406 + (w_66407 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t142909, NM(274), SITE(97203), t142910, uint32_t(3)); }); });
}
if (less(get(P15_66401, NM(264), SITE(97204)), Value(1.4), 1)) {
(void)({ const Value t142911 = P15_66401; ({ const Value t142912[] = {listed({listed({listed({Value((a2_66406 + 0.5)), Value((q2_66403 * 4.0))}), listed({Value((a2_66406 + 0.5)), Value((((q2_66403 * 4.0) + h4_66408) - 0.4))})}), listed({listed({Value(((a2_66406 + w_66407) - 0.5)), Value((q2_66403 * 4.0))}), listed({Value(((a2_66406 + w_66407) - 0.5)), Value((((q2_66403 * 4.0) + h4_66408) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t142911, NM(275), SITE(97205), t142912, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// function 66431
Value w10875(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67904 = c.fn->held_()[0]; const Value K_67903 = c.fn->held_()[1]; const Value P15_67907 = c.fn->held_()[2]; const Value T5_67905 = c.fn->held_()[3]; const Value L3_67910 = c.fn->held_()[4];   
double f3_67931 = (1.0 + (0.3 * num(({ const Value t146554[] = {Value(3.0), get(i_67904, NM(136), SITE(99411)), Value((num(get(K_67903, NM(153), SITE(99412))) * 6.0))}; call(G.noise_260, undefined, t146554, uint32_t(3)); }))));
(void)({ const Value t146555[] = {K_67903, ({ const Value t146556 = P15_67907; ({ const Value t146557[] = {Value((-7.0))}; invoke(t146556, NM(113), SITE(99413), t146557, uint32_t(1)); }); }), ({ const Value t146558 = P15_67907; ({ const Value t146559[] = {Value(0.6)}; invoke(t146558, NM(270), SITE(99414), t146559, uint32_t(1)); }); }), Value(((6.0 * num(get(T5_67905, NM(264), SITE(99415)))) * f3_67931)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_67910, NM(223), SITE(99416)))))}; call(G.glow2_2145, undefined, t146555, uint32_t(6)); });
(void)({ const Value t146560 = P15_67907; ({ const Value t146561[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_67931))}), listed({Value((-7.0)), Value((1.1 * f3_67931))}), listed({Value((-6.8)), Value((0.6 * f3_67931))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t146562 = K_67903; ({ const Value t146563[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t146562, NM(262), SITE(99417), t146563, uint32_t(2)); }); }), Value(false)}; invoke(t146560, NM(274), SITE(99418), t146561, uint32_t(3)); }); });
(void)({ const Value t146564[] = {K_67903, i_67904, Value((-9.0)), Value((num(get(i_67904, NM(138), SITE(99419))) - 1.0)), Value((31.0 + Jmod(num(get(i_67904, NM(136), SITE(99420))), 60.0))), made(SHAPE(1345), {TX(969), TX(2064)})}; call(G.people2_2178, undefined, t146564, uint32_t(6)); });
(void)({ const Value t146565[] = {K_67903, i_67904, Value((-5.0)), Value((num(get(i_67904, NM(138), SITE(99421))) - 1.0)), Value((32.0 + Jmod(num(get(i_67904, NM(136), SITE(99422))), 60.0))), made(SHAPE(1297), {TX(969), TX(2064), Value((-1.0))})}; call(G.people2_2178, undefined, t146565, uint32_t(6)); });
return undefined;
}
// function 66795
Value w10926(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68192 = c.fn->held_()[0]; const Value P15_68195 = c.fn->held_()[1]; const Value q2_68193 = c.fn->held_()[2]; const Value T5_68194 = c.fn->held_()[3];   
(void)({ const Value t147424[] = {K_68192, P15_68195, Value(0.0), get(q2_68193, NM(140), SITE(100047))}; call(G.lyingDog_2186, undefined, t147424, uint32_t(4)); });
if (less(({ const Value t147425 = T5_68194; ({ const Value t147426[] = {Value(2.0)}; invoke(t147425, NM(157), SITE(100048), t147426, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147427[] = {K_68192, P15_68195, Value(2.4), add(get(q2_68193, NM(140), SITE(100049)), Value(1.0))}; call(G.lyingDog_2186, undefined, t147427, uint32_t(4)); });
}
return undefined;
}
// only2 68155
Value w11047(const Call& c) { (void)c;     Value l_68734 = c[0]; Value k_68735 = restArgs(c, 1); 
return ({ const Value t148536 = l_68734; ({ const Value t148537[] = {Value(function(w11048, "", 1, {k_68735}, 2))}; invoke(t148536, NM(53), SITE(100728), t148537, uint32_t(1)); }); });
}
// BANK4 68712
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68795 = c[0]; Value X_68796 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t148616[] = {sd_68795, Value(1988.0), Value((num(X_68796) / 700.0))}; call(G.noise_260, undefined, t148616, uint32_t(3)); })))));
}
// function 69123
Value w11095(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68859 = c.fn->held_()[0]; const Value i_68860 = c.fn->held_()[1]; const Value z_68861 = c.fn->held_()[2];  const Value t148662 = listOf(c[0]); Value d_68863 = element(t148662, 0.0); Value o_68864 = element(t148662, 1.0); Value e_68865 = c[1]; 
if (equal(get(o_68864, NM(143), SITE(100773)), TX(969))) {
(void)({ const Value t148663[] = {K_68859, add(get(i_68860, NM(78), SITE(100774)), d_68863), z_68861, ({ const Value t148664 = get(o_68864, NM(144), SITE(100775)); truthy(t148664) ? t148664 : Value(1.0); }), add(get(i_68860, NM(136), SITE(100776)), e_68865)}; call(G.chair_2316, undefined, t148663, uint32_t(5)); });
}
(void)({ const Value t148665 = K_68859; ({ const Value t148666[] = {add(get(i_68860, NM(78), SITE(100777)), d_68863), z_68861, ({ Obj* t148667 = object(2); copyInto(t148667, ({ const Value t148668 = K_68859; ({ const Value t148669[] = {({ Value t148670 = get(i_68860, NM(136), SITE(100778)); add(t148670, Value((num(e_68865) * 7.0))); })}; invoke(t148668, NM(378), SITE(100779), t148669, uint32_t(1)); }); })); copyInto(t148667, o_68864); Value{t148667}; })}; invoke(t148665, NM(156), SITE(100780), t148666, uint32_t(3)); }); });
return undefined;
}
// mapreaders 71055
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K_70129 = c[0]; Value q2_70130 = c[1]; Value T5_70131 = c[2]; 
Value P15_70132 = f139(K_70129, T5_70131, undefined);
(void)({ const Value t152005[] = {K_70129, q2_70130, Value((-0.4)), made(SHAPE(1664), {Value(1.0), TX(68), TX(81)})}; call(G.one4_2322, undefined, t152005, uint32_t(4)); });
(void)({ const Value t152006[] = {K_70129, q2_70130, Value(0.7), made(SHAPE(1343), {Value((-1.0)), TX(719)}), Value(1.0)}; call(G.one4_2322, undefined, t152006, uint32_t(5)); });
(void)({ const Value t152007 = P15_70132; ({ const Value t152008[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t152007, NM(112), SITE(102830), t152008, uint32_t(5)); }); });
(void)({ const Value t152009 = P15_70132; ({ const Value t152010[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t152009, NM(112), SITE(102831), t152010, uint32_t(5)); }); });
(void)({ const Value t152011 = P15_70132; ({ const Value t152012[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t152011, NM(112), SITE(102832), t152012, uint32_t(5)); }); });
return undefined;
}
// function 71417
Value w11341(const Call& c) { (void)c;   const Value P15_70342 = c.fn->held_()[0]; const double h4_70343 = num(c.fn->held_()[1]); const Value T5_70339 = c.fn->held_()[2]; const double up6_70344 = num(c.fn->held_()[3]);   
(void)({ const Value t152570 = P15_70342; ({ const Value t152571[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_70343))}), listed({Value((-0.2)), Value((0.15 + h4_70343))}), listed({Value((-0.19)), Value((0.27 + h4_70343))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T5_70339, NM(264), SITE(103162))))))}; invoke(t152570, NM(275), SITE(103163), t152571, uint32_t(3)); }); });
(void)({ const Value t152572 = P15_70342; ({ const Value t152573[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_70343))}), listed({Value((-0.15)), Value((0.09 + h4_70343))}), listed({Value((-0.06)), Value((0.15 + h4_70343))}), listed({Value(0.05), Value(((0.15 + h4_70343) + up6_70344))}), listed({Value(0.1), Value((0.1 + h4_70343))}), listed({Value(0.09), Value((0.01 + h4_70343))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t152572, NM(274), SITE(103164), t152573, uint32_t(2)); }); });
(void)({ const Value t152574 = P15_70342; ({ const Value t152575[] = {listed({listed({Value(0.03), Value(((0.12 + h4_70343) + up6_70344))}), listed({Value(0.05), Value(((0.2 + h4_70343) + up6_70344))}), listed({Value(0.11), Value(((0.2 + h4_70343) + up6_70344))}), listed({Value(0.18), Value(((0.13 + h4_70343) + up6_70344))}), listed({Value(0.1), Value(((0.09 + h4_70343) + up6_70344))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t152574, NM(274), SITE(103165), t152575, uint32_t(2)); }); });
(void)({ const Value t152576 = P15_70342; ({ const Value t152577[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_70343))}), listed({Value(0.04), Value(((0.13 + h4_70343) + up6_70344))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t152576, NM(275), SITE(103166), t152577, uint32_t(3)); }); });
return undefined;
}
// planepole 71451
Value w11344(const Call& c) { (void)c;     Value K_70354 = c[0]; Value q2_70355 = c[1]; Value T5_70356 = c[2]; 
Value P15_70357 = f139(K_70354, T5_70356, made(SHAPE(210), {Value((less(({ const Value t152606 = T5_70356; ({ const Value t152607[] = {Value(1.0)}; invoke(t152606, NM(157), SITE(103183), t152607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152608 = P15_70357; ({ const Value t152609[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t152608, NM(112), SITE(103184), t152609, uint32_t(5)); }); });
(void)({ const Value t152610 = P15_70357; ({ const Value t152611[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t152610, NM(274), SITE(103185), t152611, uint32_t(2)); }); });

(void)({ const Value t152612 = P15_70357; ({ const Value t152613[] = {f11345(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t152612, NM(274), SITE(103186), t152613, uint32_t(2)); }); });
(void)({ const Value t152614 = P15_70357; ({ const Value t152615[] = {f11345(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t152614, NM(274), SITE(103187), t152615, uint32_t(2)); }); });
(void)({ const Value t152616 = P15_70357; ({ const Value t152617[] = {f11345(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t152616, NM(274), SITE(103188), t152617, uint32_t(3)); }); });
(void)({ const Value t152618 = P15_70357; ({ const Value t152619[] = {f11345(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t152618, NM(274), SITE(103189), t152619, uint32_t(3)); }); });
(void)({ const Value t152620 = P15_70357; ({ Arr* t152621 = array(4); spread(t152621, element(f11345(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t152621->push(Value(0.32)); t152621->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t152621->push(Value(false)); const Value t152621r = invoke(t152620, NM(261), SITE(103190), t152621->a, uint32_t(t152621->n)); keep(t152621); t152621r; }); });
return undefined;
}
// convoy 71487
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_70377 = c[0]; Value q2_70378 = c[1]; Value T5_70379 = c[2]; 
Value g_70380 = ({ const Value t152657[] = {K_70377, Value(360.0), Value(11.0), ({ const Value t152658 = T5_70379; ({ const Value t152659[] = {Value(1.0)}; invoke(t152658, NM(157), SITE(103208), t152659, uint32_t(1)); }); }), Value((less(({ const Value t152660 = T5_70379; ({ const Value t152661[] = {Value(2.0)}; invoke(t152660, NM(157), SITE(103209), t152661, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_465, undefined, t152657, uint32_t(5)); }); double d_70381 = (less(({ const Value t152662 = T5_70379; ({ const Value t152663[] = {Value(2.0)}; invoke(t152662, NM(157), SITE(103210), t152663, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_70382 = 0.0;
for (; (e_70382 < 4.0); (e_70382 = (e_70382 + 1.0))) {
(void)({ const Value t152665 = K_70377; ({ const Value t152666[] = {made(SHAPE(421), {(truthy(Jmod(e_70382, 3.0)) ? TX(8006) : TX(1386)), Value(({ Value t152667 = add(get(q2_70378, NM(78), SITE(103211)), g_70380); (num(t152667) - ((d_70381 * e_70382) * 22.0)); })), Value(d_70381), Value(11.0), Value((truthy(Jmod(e_70382, 3.0)) ? 7.0 : 5.4)), TX(8007), Value((num(g_70380) * d_70381))}), get(q2_70378, NM(138), SITE(103212)), Value(function(w11350, "", 1, {K_70377, q2_70378}, 2))}; invoke(t152665, NM(1510), SITE(103213), t152666, uint32_t(3)); }); });
} }
if (less(get(get(K_70377, NM(150), SITE(103214)), NM(519), SITE(103215)), Value(0.3), 0)) {
(void)({ const Value t152668 = K_70377; ({ const Value t152669[] = {Value((num(add(get(q2_70378, NM(78), SITE(103216)), g_70380)) - (d_70381 * 70.0))), Value(function(w11351, "", 1, {K_70377, q2_70378}, 2)), get(q2_70378, NM(138), SITE(103217)), Value(d_70381), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t152668, NM(709), SITE(103218), t152669, uint32_t(9)); }); });
}
return undefined;
}
// balestack 71725
Value w11378(const Call& c) { Globals& G = *now_; (void)c;     Value K_70545 = c[0]; Value q2_70546 = c[1]; Value T5_70547 = c[2]; 
Value P15_70548 = f139(K_70545, T5_70547, undefined); double n3_70549 = 5.0;
(void)({ const Value t153057 = T5_70547; ({ const Value t153058[] = {get(T5_70547, NM(7), SITE(103459)), get(T5_70547, NM(8), SITE(103460)), Value(4.0)}; invoke(t153057, NM(340), SITE(103461), t153058, uint32_t(3)); }); });
{ double r_70550 = 0.0;
for (; (r_70550 < 3.0); (r_70550 = (r_70550 + 1.0))) {
{ double e_70551 = 0.0;
for (; ({ double t153061 = e_70551; (t153061 < (n3_70549 - r_70550)); }); (e_70551 = (e_70551 + 1.0))) {
(void)({ const Value t153062 = P15_70548; ({ const Value t153063[] = {Value(({ double t153064 = ((-4.0) + (e_70551 * 1.62)); (t153064 + (r_70550 * 0.8)); })), Value((r_70550 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t153065 = r_70550; (t153065 + e_70551); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t153062, NM(112), SITE(103462), t153063, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t153066[] = {K_70545}; call(G.snowy6_2320, undefined, t153066, uint32_t(1)); }))) {
(void)({ const Value t153067 = P15_70548; ({ const Value t153068[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t153069 = get(K_70545, NM(191), SITE(103463)); ({ const Value t153070[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t153069, NM(296), SITE(103464), t153070, uint32_t(1)); }); }), Value(false)}; invoke(t153067, NM(274), SITE(103465), t153068, uint32_t(3)); }); });
}
return undefined;
}
// h4 73261
Value f11492(double n4_71230, Value s2_71225) { Globals& G = *now_; 
return ({ const Value t154691[] = {s2_71225, Value(n4_71230)}; call(G.hash_259, undefined, t154691, uint32_t(2)); });
}
// mopane 73308
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71275 = c[0]; 
Value L3_71277 = Value(array()); Value W9_71278 = Value(array());
{ double i_71280 = 0.0;
for (; (i_71280 < 5.0); (i_71280 = (i_71280 + 1.0))) {
{
double a2_71281 = ((-0.7) + ((1.4 * i_71280) / 4.0)); double x_71282 = (std::sin(a2_71281) * 0.6); double y_71283 = (0.5 + ((0.34 * std::cos(a2_71281)) * num(f11500((3.0 + i_71280), s2_71275))));
(void)({ const Value t154743 = W9_71278; ({ const Value t154744[] = {({ const Value t154745[] = {Value(0.0), Value(0.0), Value((x_71282 * 0.8)), Value(y_71283), Value(0.016), Value(0.008)}; call(G.stick2_2373, undefined, t154745, uint32_t(6)); })}; invoke(t154743, NM(2), SITE(104428), t154744, uint32_t(1)); }); });
(void)({ const Value t154746 = L3_71277; ({ const Value t154747[] = {({ const Value t154748[] = {Value(({ double t154749 = (num(s2_71275) * 5.0); (t154749 + i_71280); })), Value(x_71282), Value((y_71283 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f11500((9.0 + i_71280), s2_71275))))), Value(12.0), Value(0.2)}; call(G.lobe_2374, undefined, t154748, uint32_t(7)); })}; invoke(t154746, NM(2), SITE(104429), t154747, uint32_t(1)); }); });
}
} }
return ({ const Value t154750[] = {({ const Value t154751[] = {L3_71277, W9_71278}; call(G.many2_2372, undefined, t154751, uint32_t(2)); }), G.ball2_2378}; call(G.far3_2376, undefined, t154750, uint32_t(2)); });
}
// sees 73662
Value w11553(const Call& c) { (void)c;     Value K_71443 = c[0]; Value X_71444 = c[1]; Value z_71445 = c[2]; 
Value x_71446 = ({ const Value t154993 = K_71443; ({ const Value t154994[] = {X_71444, z_71445}; invoke(t154993, NM(322), SITE(104514), t154994, uint32_t(2)); }); });
return Value((less(x_71446, Value((num(get(get(K_71443, NM(112), SITE(104515)), NM(7), SITE(104516))) - 60.0)), 1) && less(x_71446, add(get(K_71443, NM(326), SITE(104517)), Value(60.0)), 0)));
}
// devil 74213
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_71903 = c[0]; Value q2_71904 = c[1]; Value T5_71905 = c[2]; 
const Value t156158 = K_71903; needObject(t156158); Value c2_71906 = get(t156158, NM(159), SITE(105232)); double u_71907 = Jmod(num(({ double t156161 = (num(get(K_71903, NM(153), SITE(105233))) * 0.012); add(Value(t156161), ({ const Value t156159 = T5_71905; ({ const Value t156160[] = {Value(1.0)}; invoke(t156159, NM(157), SITE(105234), t156160, uint32_t(1)); }); })); })), 1.0); Value X_71908 = add(get(q2_71904, NM(78), SITE(105235)), Value(((u_71907 - 0.5) * 420.0))); double a2_71909 = (std::sin((u_71907 * M_PI)) * 0.5); Value x_71910 = ({ const Value t156162 = K_71903; ({ const Value t156163[] = {X_71908, get(q2_71904, NM(138), SITE(105236))}; invoke(t156162, NM(322), SITE(105237), t156163, uint32_t(2)); }); }); Value y_71911 = ({ const Value t156164 = K_71903; ({ const Value t156165[] = {({ const Value t156166 = get(K_71903, NM(79), SITE(105238)); ({ const Value t156167[] = {X_71908, get(q2_71904, NM(138), SITE(105239))}; invoke(t156166, NM(54), SITE(105240), t156167, uint32_t(2)); }); }), get(q2_71904, NM(138), SITE(105241))}; invoke(t156164, NM(323), SITE(105242), t156165, uint32_t(2)); }); }); double H6_71912 = (60.0 + (50.0 * num(({ const Value t156168 = T5_71905; ({ const Value t156169[] = {Value(2.0)}; invoke(t156168, NM(157), SITE(105243), t156169, uint32_t(1)); }); }))));
{ double j_71913 = 0.0;
for (; (j_71913 < 22.0); (j_71913 = (j_71913 + 1.0))) {
{
double h4_71914 = (j_71913 / 22.0); double w_71915 = ((1.6 + ((h4_71914 * h4_71914) * 9.0)) * num(get(T5_71905, NM(264), SITE(105244)))); double s2_71916 = ((std::sin(({ double t156171 = (num(get(K_71903, NM(153), SITE(105245))) * 5.0); (t156171 - (j_71913 * 0.9)); })) * w_71915) * 0.5);
(void)({ const Value t156180 = ({ const Value t156172 = K_71903; ({ const Value t156173[] = {({ const Value t156174 = K_71903; ({ const Value t156175[] = {({ const Value t156176 = K_71903; ({ const Value t156177[] = {get(q2_71904, NM(138), SITE(105246))}; invoke(t156176, NM(312), SITE(105247), t156177, uint32_t(1)); }); }), ({ const Value t156178 = K_71903; ({ const Value t156179[] = {get(get(K_71903, NM(191), SITE(105248)), NM(302), SITE(105249)), G.WARM12_2404, Value(0.2)}; invoke(t156178, NM(263), SITE(105250), t156179, uint32_t(3)); }); }), Value(0.5)}; invoke(t156174, NM(263), SITE(105251), t156175, uint32_t(3)); }); }), Value(((a2_71909 * 0.28) * (1.0 - (h4_71914 * 0.8))))}; invoke(t156172, NM(262), SITE(105252), t156173, uint32_t(2)); }); }); set(c2_71906, NM(27), t156180, SITE(105253)); t156180; });
(void)({ const Value t156181 = c2_71906; invoke(t156181, NM(179), SITE(105254), nullptr, uint32_t(0)); });
(void)({ const Value t156182 = c2_71906; ({ const Value t156183[] = {({ Value t156184 = add(x_71910, Value(s2_71916)); add(t156184, Value(((((h4_71914 * h4_71914) * 14.0) * num(get(T5_71905, NM(264), SITE(105255)))) * 0.8))); }), Value((num(y_71911) - ((h4_71914 * H6_71912) * num(get(T5_71905, NM(264), SITE(105256)))))), Value(w_71915), Value(((H6_71912 * num(get(T5_71905, NM(264), SITE(105257)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t156182, NM(180), SITE(105258), t156183, uint32_t(7)); }); });
(void)({ const Value t156185 = c2_71906; invoke(t156185, NM(181), SITE(105259), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 74229
Value w11654(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71917 = c.fn->held_()[0]; const Value q2_71918 = c.fn->held_()[1]; const Value T5_71919 = c.fn->held_()[2];   
{ double j_71924 = 0.0;
for (; (j_71924 < 2.0); (j_71924 = (j_71924 + 1.0))) {
(void)({ const Value t156210 = K_71917; ({ const Value t156211[] = {Value(({ double t156212 = (num(get(q2_71918, NM(78), SITE(105272))) - 1.5); (t156212 + (j_71924 * 3.0)); })), get(q2_71918, NM(138), SITE(105273)), ({ Obj* t156213 = object(3); copyInto(t156213, ({ const Value t156214 = K_71917; ({ const Value t156215[] = {({ Value t156216 = get(q2_71918, NM(140), SITE(105274)); add(t156216, Value(j_71924)); })}; invoke(t156214, NM(378), SITE(105275), t156215, uint32_t(1)); }); })); t156213->put(NM(143), TX(969)); t156213->put(NM(144), Value((truthy(j_71924) ? (-1.0) : 1.0))); Value{t156213}; })}; invoke(t156210, NM(156), SITE(105276), t156211, uint32_t(3)); }); });
} }
(void)({ const Value t156217[] = {K_71917, q2_71918, made(SHAPE(1796), {({ Value t156220 = listed({TX(2047), TX(2139), TX(1386)}); element(t156220, double(i32((num(({ const Value t156218 = T5_71919; ({ const Value t156219[] = {Value(3.0)}; invoke(t156218, NM(157), SITE(105277), t156219, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_71918, NM(78), SITE(105278)), Value(6.0)), Value(4.8), TX(8133)})}; call(G.van_2429, undefined, t156217, uint32_t(3)); });
return undefined;
}
// function 75886
Value w11815(const Call& c) { (void)c;   const Value K_72698 = c.fn->held_()[0]; const Value S37_72695 = c.fn->held_()[1];   
(void)({ const Value t158614 = K_72698; ({ const Value t158615[] = {add(get(S37_72695, NM(113), SITE(106888)), Value(0.1)), add(get(S37_72695, NM(138), SITE(106889)), Value(0.5)), ({ Obj* t158616 = object(3); copyInto(t158616, ({ const Value t158617 = K_72698; ({ const Value t158618[] = {Value(double(i32(num(get(S37_72695, NM(140), SITE(106890)))) & i32(1023.0)))}; invoke(t158617, NM(378), SITE(106891), t158618, uint32_t(1)); }); })); t158616->put(NM(8), Value(0.0)); t158616->put(NM(144), Value(1.0)); Value{t158616}; })}; invoke(t158614, NM(156), SITE(106892), t158615, uint32_t(3)); }); });
(void)({ const Value t158619 = K_72698; ({ const Value t158620[] = {add(get(S37_72695, NM(113), SITE(106893)), Value(1.9)), Value((num(get(S37_72695, NM(138), SITE(106894))) - 0.6)), ({ Obj* t158621 = object(3); copyInto(t158621, ({ const Value t158622 = K_72698; ({ const Value t158623[] = {Value(double(i32(num(add(get(S37_72695, NM(140), SITE(106895)), Value(5.0)))) & i32(1023.0)))}; invoke(t158622, NM(378), SITE(106896), t158623, uint32_t(1)); }); })); t158621->put(NM(143), TX(68)); t158621->put(NM(144), Value((-1.0))); Value{t158621}; })}; invoke(t158619, NM(156), SITE(106897), t158620, uint32_t(3)); }); });
return undefined;
}
// longhouses 77457
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value K_73327 = c[0]; Value i_73328 = c[1]; Value T5_73329 = c[2]; 
const Value t160047 = T5_73329; needObject(t160047); Value r_73330 = get(t160047, NM(157), SITE(107690)); Value P15_73331 = ({ const Value t160048[] = {K_73327, get(T5_73329, NM(113), SITE(107691)), add(get(T5_73329, NM(8), SITE(107692)), Value(1.0)), get(T5_73329, NM(264), SITE(107693)), get(T5_73329, NM(49), SITE(107694))}; call(G.pen5_2492, undefined, t160048, uint32_t(5)); }); double n3_73332 = (2.0 + double(i32((num(({ const Value t160049[] = {Value(1.0)}; call(r_73330, undefined, t160049, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t160050 = 0.9; set(get(K_73327, NM(159), SITE(107695)), NM(182), Value(t160050), SITE(107696)); t160050; });
{ double j_73333 = 0.0;
for (; (j_73333 < n3_73332); (j_73333 = (j_73333 + 1.0))) {
{
double a2_73334 = ({ double t160053 = ((j_73333 - (n3_73332 / 2.0)) * 17.0); (t160053 + (5.0 * num(({ const Value t160052[] = {Value((4.0 + j_73333))}; call(r_73330, undefined, t160052, uint32_t(1)); })))); }); double w_73335 = (9.0 + (4.0 * num(({ const Value t160054[] = {Value((8.0 + j_73333))}; call(r_73330, undefined, t160054, uint32_t(1)); })))); double up6_73336 = 1.7; double y_73337 = (1.5 * double(i32(j_73333) & i32(1.0))); Value wood4_73338 = ({ const Value t160055 = T5_73329; ({ const Value t160056[] = {({ Value t160058 = G.TEAK_2535; element(t160058, double(i32((num(({ const Value t160057[] = {Value((12.0 + j_73333))}; call(r_73330, undefined, t160057, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t160055, NM(269), SITE(107697), t160056, uint32_t(1)); }); }); Value l_73339 = Value(array());
{ double e_73340 = 0.0;
for (; (e_73340 <= 5.0); (e_73340 = (e_73340 + 1.0))) {
(void)({ const Value t160060 = l_73339; ({ const Value t160061[] = {listed({listed({Value((a2_73334 + ((w_73335 * e_73340) / 5.0))), Value((y_73337 - 1.0))}), listed({Value((a2_73334 + ((w_73335 * e_73340) / 5.0))), Value((y_73337 + up6_73336))})})}; invoke(t160060, NM(2), SITE(107698), t160061, uint32_t(1)); }); });
} }
(void)({ const Value t160062 = P15_73331; ({ const Value t160063[] = {l_73339, ({ const Value t160064 = T5_73329; ({ const Value t160065[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t160064, NM(269), SITE(107699), t160065, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_73329, NM(264), SITE(107700))))))}; invoke(t160062, NM(275), SITE(107701), t160063, uint32_t(3)); }); });
(void)({ const Value t160066 = P15_73331; ({ const Value t160067[] = {Value(a2_73334), Value((y_73337 + up6_73336)), Value(w_73335), Value(2.1), wood4_73338}; invoke(t160066, NM(112), SITE(107702), t160067, uint32_t(5)); }); });
(void)({ const Value t160068 = P15_73331; ({ const Value t160069[] = {Value((a2_73334 + (w_73335 * 0.4))), Value((y_73337 + up6_73336)), Value(0.9), Value(1.7), ({ const Value t160070[] = {K_73327, ({ const Value t160071[] = {Value((16.0 + j_73333))}; call(r_73330, undefined, t160071, uint32_t(1)); }), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t160070, uint32_t(3)); })}; invoke(t160068, NM(112), SITE(107703), t160069, uint32_t(5)); }); });
(void)({ const Value t160072 = P15_73331; ({ const Value t160073[] = {listed({listed({Value((a2_73334 - 1.5)), Value(((y_73337 + up6_73336) + 1.3))}), listed({Value((a2_73334 + 1.1)), Value(((y_73337 + up6_73336) + 4.9))}), listed({Value(((a2_73334 + w_73335) - 1.1)), Value(((y_73337 + up6_73336) + 4.9))}), listed({Value(((a2_73334 + w_73335) + 1.5)), Value(((y_73337 + up6_73336) + 1.3))})}), ({ const Value t160074 = T5_73329; ({ const Value t160075[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t160074, NM(269), SITE(107704), t160075, uint32_t(1)); }); })}; invoke(t160072, NM(274), SITE(107705), t160073, uint32_t(2)); }); });
if (less(get(T5_73329, NM(264), SITE(107706)), Value(2.2), 1)) {
(void)({ const Value t160076 = P15_73331; ({ const Value t160077[] = {({ const Value t160078 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t160079[] = {Value(function(w11948, "", 1, {Value(a2_73334), Value(w_73335), Value(y_73337), Value(up6_73336)}, 2))}; invoke(t160078, NM(16), SITE(107707), t160079, uint32_t(1)); }); }), ({ const Value t160080 = K_73327; ({ const Value t160081[] = {G.BLACK11_2484, Value(0.16)}; invoke(t160080, NM(262), SITE(107708), t160081, uint32_t(2)); }); }), Value(0.6)}; invoke(t160076, NM(275), SITE(107709), t160077, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// fallen 78386
Value w12017(const Call& c) { Globals& G = *now_; (void)c;     Value K_74028 = c[0]; Value q2_74029 = c[1]; Value T5_74030 = c[2]; 
Value P15_74031 = ({ const Value t162212[] = {K_74028, get(T5_74030, NM(7), SITE(109144)), get(T5_74030, NM(8), SITE(109145)), get(T5_74030, NM(264), SITE(109146)), get(T5_74030, NM(268), SITE(109147))}; call(G.pen5_2492, undefined, t162212, uint32_t(5)); }); Value f3_74032 = get(T5_74030, NM(181), SITE(109148));
(void)({ const Value t162213 = T5_74030; ({ const Value t162214[] = {get(T5_74030, NM(7), SITE(109149)), get(T5_74030, NM(8), SITE(109150)), Value(3.0)}; invoke(t162213, NM(340), SITE(109151), t162214, uint32_t(3)); }); });
(void)({ const double t162215 = 0.9; set(get(K_74028, NM(159), SITE(109152)), NM(182), Value(t162215), SITE(109153)); t162215; });
(void)({ const Value t162216 = P15_74031; ({ const Value t162217[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t162218[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74032, undefined, t162218, uint32_t(1)); })}; invoke(t162216, NM(512), SITE(109154), t162217, uint32_t(2)); }); });
(void)({ const Value t162219 = P15_74031; ({ const Value t162220[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t162221[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_74032, undefined, t162221, uint32_t(1)); }), Value(true)}; invoke(t162219, NM(261), SITE(109155), t162220, uint32_t(5)); }); });
(void)({ const Value t162222 = P15_74031; ({ const Value t162223[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t162222, NM(261), SITE(109156), t162223, uint32_t(5)); }); });
(void)({ const Value t162224 = P15_74031; ({ const Value t162225[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t162226[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74032, undefined, t162226, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T5_74030, NM(264), SITE(109157))))))}; invoke(t162224, NM(275), SITE(109158), t162225, uint32_t(3)); }); });
(void)({ const Value t162227 = P15_74031; ({ const Value t162228[] = {({ const Value t162229[] = {get(q2_74029, NM(140), SITE(109159)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2506, undefined, t162229, uint32_t(7)); }), ({ const Value t162230[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_74032, undefined, t162230, uint32_t(1)); })}; invoke(t162227, NM(274), SITE(109160), t162228, uint32_t(2)); }); });
(void)({ const Value t162231 = P15_74031; ({ const Value t162232[] = {({ const Value t162233[] = {add(get(q2_74029, NM(140), SITE(109161)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2506, undefined, t162233, uint32_t(7)); }), ({ const Value t162234[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_74032, undefined, t162234, uint32_t(1)); })}; invoke(t162231, NM(274), SITE(109162), t162232, uint32_t(2)); }); });
for (Walk t162235(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t162235.next();) { Value a2_74033 = t162235.now();
{
(void)({ const Value t162236 = P15_74031; ({ const Value t162237[] = {listed({listed({listed({a2_74033, Value(0.4)}), listed({add(a2_74033, Value(0.1)), Value(0.7)})})}), ({ const Value t162238[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74032, undefined, t162238, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_74030, NM(264), SITE(109163))))))}; invoke(t162236, NM(275), SITE(109164), t162237, uint32_t(3)); }); });
(void)({ const Value t162239 = P15_74031; ({ const Value t162240[] = {listed({listed({listed({add(a2_74033, Value(0.07)), Value(0.68)}), listed({add(a2_74033, Value(0.11)), Value(0.72)})})}), ({ const Value t162241[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_74032, undefined, t162241, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_74030, NM(264), SITE(109165))))))}; invoke(t162239, NM(275), SITE(109166), t162240, uint32_t(3)); }); });
}
}
return undefined;
}
// oilpalm 78981
Value w12054(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t162813[] = {Value(6.0), ({ const Value t162814[] = {G.oilpalm_2574}; call(G.mid3_2521, undefined, t162814, uint32_t(1)); })}; call(G.set7_2500, undefined, t162813, uint32_t(2)); });
}
// function 80565
Value w12150(const Call& c) { (void)c;      
return null;
}
// shade6 80722
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value K_75123 = c[0]; Value a2_75124 = c[1]; 
return ({ const Value t165376 = K_75123; ({ const Value t165377[] = {G.BLACK13_2603, a2_75124}; invoke(t165376, NM(262), SITE(111114), t165377, uint32_t(2)); }); });
}
// function 81793
Value w12242(const Call& c) { (void)c;     Value a2_75672 = c[0]; 
return listed({a2_75672, Value(4.0)});
}
// carpets 82018
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value K_75832 = c[0]; Value q2_75833 = c[1]; Value T5_75834 = c[2]; 
Value P15_75835 = ({ const Value t167403[] = {K_75832, get(T5_75834, NM(7), SITE(112267)), get(T5_75834, NM(8), SITE(112268)), get(T5_75834, NM(264), SITE(112269)), get(T5_75834, NM(268), SITE(112270))}; call(G.pen5_2492, undefined, t167403, uint32_t(5)); }); Value f3_75836 = get(T5_75834, NM(181), SITE(112271));
(void)({ const Value t167404 = P15_75835; ({ const Value t167405[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t167406[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_75836, undefined, t167406, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T5_75834, NM(264), SITE(112272))))))}; invoke(t167404, NM(275), SITE(112273), t167405, uint32_t(3)); }); });
{ double e_75837 = 0.0;
for (; (e_75837 < 6.0); (e_75837 = (e_75837 + 1.0))) {
{
double a2_75838 = ((-4.0) + (e_75837 * 1.36)); Value q0_75839 = ({ Value t167409 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t167409, Jmod(double(i32(num(({ double t167408 = e_75837; add(Value(t167408), get(q2_75833, NM(140), SITE(112274))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t167410 = P15_75835; ({ const Value t167411[] = {Value(a2_75838), Value(0.34), Value(1.24), Value(1.86), ({ const Value t167412[] = {q0_75839}; call(f3_75836, undefined, t167412, uint32_t(1)); })}; invoke(t167410, NM(112), SITE(112275), t167411, uint32_t(5)); }); });
if (less(get(T5_75834, NM(264), SITE(112276)), Value(5.0), 1)) {
{
(void)({ const Value t167413 = P15_75835; ({ const Value t167414[] = {Value((a2_75838 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t167415[] = {({ const Value t167416 = K_75832; ({ const Value t167417[] = {q0_75839, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t167416, NM(263), SITE(112277), t167417, uint32_t(3)); }); })}; call(f3_75836, undefined, t167415, uint32_t(1)); }), Value(false)}; invoke(t167413, NM(112), SITE(112278), t167414, uint32_t(6)); }); });
(void)({ const Value t167418 = P15_75835; ({ const Value t167419[] = {listed({listed({Value((a2_75838 + 0.62)), Value(0.74)}), listed({Value((a2_75838 + 0.3)), Value(1.26)}), listed({Value((a2_75838 + 0.62)), Value(1.8)}), listed({Value((a2_75838 + 0.94)), Value(1.26)})}), ({ const Value t167420[] = {q0_75839}; call(f3_75836, undefined, t167420, uint32_t(1)); }), Value(false)}; invoke(t167418, NM(274), SITE(112279), t167419, uint32_t(3)); }); });
(void)({ const Value t167421 = P15_75835; ({ const Value t167422[] = {listed({listed({listed({Value((a2_75838 + 0.08)), Value(0.34)}), listed({Value((a2_75838 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_75838 + 0.6)), Value(0.34)}), listed({Value((a2_75838 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_75838 + 1.14)), Value(0.34)}), listed({Value((a2_75838 + 1.14)), Value(0.22)})})}), get(T5_75834, NM(268), SITE(112280)), Value(0.7)}; invoke(t167421, NM(275), SITE(112281), t167422, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t167423 = add(get(q2_75833, NM(78), SITE(112282)), Value(5.2)); Value t167424 = get(q2_75833, NM(138), SITE(112283)); f3026(K_75832, t167423, t167424, get(q2_75833, NM(140), SITE(112284)), Value((-1.0)), undefined); });
return undefined;
}
// back 83779
Value w12393(const Call& c) { Globals& G = *now_; (void)c;     Value K_76240 = c[0]; Value z_76241 = c[1]; 
if (!equal(z_76241, Value(95.0))) {
return undefined;
}
(void)({ const Value t168292[] = {K_76240, Value(84.0), Value(6.4), Value(function(w12394, "", 3, {K_76240}, 2))}; call(G.each2_2685, undefined, t168292, uint32_t(4)); });
return undefined;
}
// species 84747
Value w12469(const Call& c) { (void)c;     Value r_76478 = c[0]; 
return (less(r_76478, Value(0.5), 0) ? listed({TX(7669), Value(7.0), Value(12.0)}) : listed({TX(8381), Value(7.0), Value(12.0)}));
}
// biglobster 85779
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_76970 = c[0]; Value i_76971 = c[1]; Value T5_76972 = c[2]; 
Value P15_76973 = ({ const Value t169945[] = {K_76970, i_76971, T5_76972}; call(G.begin_2737, undefined, t169945, uint32_t(3)); }); Value mat5_76974 = ({ const Value t169946[] = {K_76970}; call(G.near6_2489, undefined, t169946, uint32_t(1)); }); Value red_76975 = ({ const Value t169947[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_76974, undefined, t169947, uint32_t(1)); }); Value dk_76976 = ({ const Value t169948[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_76974, undefined, t169948, uint32_t(1)); }); const Value t169949 = K_76970; needObject(t169949); Value L3_76977 = get(t169949, NM(191), SITE(113687));
(void)({ const Value t169950 = P15_76973; ({ const Value t169951[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t169952[] = {element(G.PASTEL_2730, 2.0)}; call(mat5_76974, undefined, t169952, uint32_t(1)); })}; invoke(t169950, NM(112), SITE(113688), t169951, uint32_t(5)); }); });
(void)({ const Value t169953 = P15_76973; ({ const Value t169954[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t169955[] = {element(G.TIN4_2735, 0.0)}; call(mat5_76974, undefined, t169955, uint32_t(1)); })}; invoke(t169953, NM(274), SITE(113689), t169954, uint32_t(2)); }); });
(void)({ const Value t169956 = P15_76973; ({ const Value t169957[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t169958[] = {K_76970, Value(0.2)}; call(G.pane3_2491, undefined, t169958, uint32_t(2)); })}; invoke(t169956, NM(112), SITE(113690), t169957, uint32_t(5)); }); });
(void)({ const Value t169959 = P15_76973; ({ const Value t169960[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t169961[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_76974, undefined, t169961, uint32_t(1)); })}; invoke(t169959, NM(112), SITE(113691), t169960, uint32_t(5)); }); });
(void)({ const Value t169962 = P15_76973; ({ const Value t169963[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t169964[] = {K_76970, Value(0.6)}; call(G.pane3_2491, undefined, t169964, uint32_t(2)); })}; invoke(t169962, NM(112), SITE(113692), t169963, uint32_t(5)); }); });
(void)({ const Value t169965 = P15_76973; ({ const Value t169966[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t169967[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_76974, undefined, t169967, uint32_t(1)); })}; invoke(t169965, NM(112), SITE(113693), t169966, uint32_t(5)); }); });
(void)({ const Value t169968 = P15_76973; ({ const Value t169969[] = {TX(8424), Value(12.5), Value(3.08), Value(0.5), ({ const Value t169970 = K_76970; ({ const Value t169971[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t169970, NM(262), SITE(113694), t169971, uint32_t(1)); }); })}; invoke(t169968, NM(39), SITE(113695), t169969, uint32_t(5)); }); });
(void)({ const Value t169972 = P15_76973; ({ const Value t169973[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t169974[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_76974, undefined, t169974, uint32_t(1)); })}; invoke(t169972, NM(112), SITE(113696), t169973, uint32_t(5)); }); });
(void)({ const Value t169975 = P15_76973; ({ const Value t169976[] = {({ const Value t169977 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t169978[] = {Value(function(w12550, "", 1, {}, 2))}; invoke(t169977, NM(500), SITE(113697), t169978, uint32_t(1)); }); }), dk_76976, Value(Jmax(1.4, (0.2 * num(get(P15_76973, NM(264), SITE(113698))))))}; invoke(t169975, NM(275), SITE(113699), t169976, uint32_t(3)); }); });
(void)({ const Value t169979 = P15_76973; ({ const Value t169980[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_76975}; invoke(t169979, NM(512), SITE(113700), t169980, uint32_t(2)); }); });
(void)({ const Value t169981 = P15_76973; ({ const Value t169982[] = {({ const Value t169983 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t169984[] = {Value(function(w12551, "", 1, {}, 2))}; invoke(t169983, NM(16), SITE(113701), t169984, uint32_t(1)); }); }), ({ const Value t169985 = K_76970; ({ const Value t169986[] = {G.BLACK14_2728, Value(0.35)}; invoke(t169985, NM(262), SITE(113702), t169986, uint32_t(2)); }); }), Value(1.0)}; invoke(t169981, NM(275), SITE(113703), t169982, uint32_t(3)); }); });
(void)({ const Value t169987 = P15_76973; ({ const Value t169988[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_76975}; invoke(t169987, NM(274), SITE(113704), t169988, uint32_t(2)); }); });
(void)({ const Value t169989 = P15_76973; ({ const Value t169990[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_76975}; invoke(t169989, NM(274), SITE(113705), t169990, uint32_t(2)); }); });
(void)({ const Value t169991 = P15_76973; ({ const Value t169992[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_76976, Value(1.2)}; invoke(t169991, NM(275), SITE(113706), t169992, uint32_t(3)); }); });
(void)({ const Value t169993 = P15_76973; ({ const Value t169994[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_76975}; invoke(t169993, NM(274), SITE(113707), t169994, uint32_t(2)); }); });
(void)({ const Value t169995 = P15_76973; ({ const Value t169996[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t169997 = K_76970; ({ const Value t169998[] = {G.BLACK14_2728, Value(0.3)}; invoke(t169997, NM(262), SITE(113708), t169998, uint32_t(2)); }); }), Value(0.8)}; invoke(t169995, NM(275), SITE(113709), t169996, uint32_t(3)); }); });
(void)({ const Value t169999 = P15_76973; ({ const Value t170000[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t170001 = K_76970; ({ const Value t170002[] = {G.BLACK14_2728}; invoke(t170001, NM(262), SITE(113710), t170002, uint32_t(1)); }); }), Value(false)}; invoke(t169999, NM(261), SITE(113711), t170000, uint32_t(5)); }); });
for (Walk t170003(listed({Value((-13.0)), Value(22.0)})); t170003.next();) { Value x_76980 = t170003.now();
(void)({ double t170005 = double(i32(num(add(get(i_76971, NM(136), SITE(113712)), x_76980))) | i32(0.0)); f3055(K_76970, P15_76973, x_76980, Value(8.4), Value(t170005), ({ const Value t170004[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_76974, undefined, t170004, uint32_t(1)); }), undefined); });
}
(void)({ const Value t170006[] = {K_76970, P15_76973, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM17_2727, Value(1.0), Value(1.6)}; call(G.lampRow_2548, undefined, t170006, uint32_t(6)); });
if (less(get(L3_76977, NM(223), SITE(113713)), Value(0.6), 0)) {
(void)({ const Value t170007 = K_76970; ({ const Value t170008[] = {Value((num(get(i_76971, NM(78), SITE(113714))) - 3.0)), Value((num(get(i_76971, NM(138), SITE(113715))) - 2.4)), ({ Obj* t170009 = object(3); copyInto(t170009, ({ const Value t170010 = K_76970; ({ const Value t170011[] = {get(i_76971, NM(136), SITE(113716))}; invoke(t170010, NM(378), SITE(113717), t170011, uint32_t(1)); }); })); t170009->put(NM(58), TX(718)); t170009->put(NM(144), Value(1.0)); Value{t170009}; })}; invoke(t170007, NM(156), SITE(113718), t170008, uint32_t(3)); }); });
}
return undefined;
}
// iguana 86566
Value w12618(const Call& c) { Globals& G = *now_; (void)c;     Value K_77515 = c[0]; Value q2_77516 = c[1]; Value T5_77517 = c[2]; 
Value P15_77518 = ({ const Value t171774[] = {K_77515, T5_77517}; call(G.small6_2738, undefined, t171774, uint32_t(2)); });
(void)({ const Value t171775 = P15_77518; ({ const Value t171776[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t171777 = T5_77517; ({ const Value t171778[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t171777, NM(181), SITE(114819), t171778, uint32_t(1)); }); })}; invoke(t171775, NM(112), SITE(114820), t171776, uint32_t(5)); }); });
(void)({ const Value t171779 = K_77515; ({ const Value t171780[] = {TX(694), get(q2_77516, NM(78), SITE(114821)), get(q2_77516, NM(138), SITE(114822)), made(SHAPE(1875), {({ const Value t171781 = P15_77518; ({ const Value t171782[] = {Value(0.5)}; invoke(t171781, NM(270), SITE(114823), t171782, uint32_t(1)); }); }), Value((less(({ const Value t171783 = T5_77517; ({ const Value t171784[] = {Value(1.0)}; invoke(t171783, NM(157), SITE(114824), t171784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t171785 = get(q2_77516, NM(140), SITE(114825)); truthy(t171785) ? t171785 : Value(1.0); }), (less(({ const Value t171786 = T5_77517; ({ const Value t171787[] = {Value(2.0)}; invoke(t171786, NM(157), SITE(114826), t171787, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8484) : TX(8485))})}; invoke(t171779, NM(986), SITE(114827), t171780, uint32_t(4)); }); });
return undefined;
}
// deerherd 86716
Value w12637(const Call& c) { (void)c;     Value K_77634 = c[0]; Value q2_77635 = c[1]; Value T5_77636 = c[2]; 
{ double j_77637 = 0.0;
for (; (j_77637 < 3.0); (j_77637 = (j_77637 + 1.0))) {
(void)({ const Value t172133 = K_77634; ({ const Value t172134[] = {TX(1918), ({ Value t172135 = get(q2_77635, NM(78), SITE(115059)); add(t172135, Value((j_77637 * 4.0))); }), ({ Value t172136 = get(q2_77635, NM(138), SITE(115060)); add(t172136, Value((j_77637 * 2.0))); }), made(SHAPE(1878), {Value((less(({ const Value t172137 = T5_77636; ({ const Value t172138[] = {Value((4.0 + j_77637))}; invoke(t172137, NM(157), SITE(115061), t172138, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172139 = (num(get(K_77634, NM(153), SITE(115062))) * 0.3); (t172139 + (j_77637 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8499)})}; invoke(t172133, NM(986), SITE(115063), t172134, uint32_t(4)); }); });
} }
return undefined;
}
// r 87090
Value f12665(Value n3_77789, Value i_77779) { Globals& G = *now_; 
return ({ const Value t172631[] = {get(i_77779, NM(136), SITE(115413)), n3_77789}; call(G.hash_259, undefined, t172631, uint32_t(2)); });
}
Value w12665(const Call& c) { (void)c; const Value i_77779 = c.fn->held_()[0]; return Value(f12665(c[0], i_77779)); }
// ring7 88469
Value f12754(double k_78380, Value c2_78353, Value at15_78363, Value sd_78361, Value i_78351, double zn_78360, double zf_78359) { 
(void)({ const Value t174357 = c2_78353; invoke(t174357, NM(179), SITE(116330), nullptr, uint32_t(0)); });
{ double e_78381 = 0.0;
for (; (e_78381 <= 48.0); (e_78381 = (e_78381 + 1.0))) {
(void)({ const Value t174359 = c2_78353; const Value t174360 = element(t174359, (truthy(e_78381) ? TX(116) : TX(117))); ({ Arr* t174361 = array(1); spread(t174361, ({ Arr* t174362 = array(1); spread(t174362, f12753(k_78380, e_78381, sd_78361, i_78351, zn_78360, zf_78359)); const Value t174362r = call(at15_78363, undefined, t174362->a, uint32_t(t174362->n)); keep(t174362); t174362r; })); const Value t174361r = call(t174360, t174359, t174361->a, uint32_t(t174361->n)); keep(t174361); t174361r; }); });
} }
(void)({ const Value t174363 = c2_78353; invoke(t174363, NM(184), SITE(116331), nullptr, uint32_t(0)); });
return undefined;
}
// function 88565
Value w12760(const Call& c) { (void)c;   const double H6_78438 = num(c.fn->held_()[0]);  Value __78441 = c[0]; Value e_78442 = c[1]; 
return listed({listed({Value((-num(f12759((num(e_78442) * 5.0), H6_78438)))), Value((num(e_78442) * 5.0))}), listed({f12759(((num(e_78442) * 5.0) + 5.0), H6_78438), Value(((num(e_78442) * 5.0) + 5.0))})});
}
// function 88601
Value w12773(const Call& c) { (void)c;     Value x_78483 = c[0]; 
return listed({x_78483, Value((f12765(x_78483) + 6.0))});
}
// species 90315
Value w12930(const Call& c) { (void)c;     Value r_79243 = c[0]; 
return (less(r_79243, Value(0.5), 0) ? listed({TX(2133), Value(9.0), Value(14.0)}) : (less(r_79243, Value(0.84), 0) ? listed({TX(2142), Value(6.0), Value(11.0)}) : listed({TX(2132), Value(9.0), Value(13.0)})));
}
// row3 90684
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value x_79286 = c[0]; Value n3_79287 = c[1]; Value t176830 = c[2]; if (t176830.undef()) t176830 = Value(G.ROOM9_2897); Value d_79288 = t176830; 
return ({ const Value t176831 = global(NM(174), SITE(117725)); ({ const Value t176832[] = {made(SHAPE(12), {add(n3_79287, Value(1.0))}), Value(function(w12954, "", 2, {x_79286, d_79288}, 2))}; invoke(t176831, NM(130), SITE(117726), t176832, uint32_t(2)); }); });
}
// crystal 91518
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79707 = c[0]; Value w_79708 = c[1]; Value h4_79709 = c[2]; Value sd_79710 = c[3]; 
Value col_79711 = ({ Value t177554 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t177554, Jmod(num(sd_79710), 4.0)); }); double n3_79712 = (5.0 + Jmod(num(sd_79710), 4.0));
if (truthy(get(B13_79707, NM(145), SITE(118143)))) {
(void)({ const Value t177555 = B13_79707; ({ const Value t177556[] = {Value(0.0), Value((num(h4_79709) * 0.25)), Value((num(w_79708) * 0.75)), col_79711, Value(0.4)}; invoke(t177555, NM(239), SITE(118144), t177556, uint32_t(5)); }); });
}
{ Box* i_79713 = box(Value(0.0));
for (bool t177557 = false;; t177557 = true) { if (t177557) { i_79713 = box(i_79713->v); (i_79713->v = Value((num(i_79713->v) + 1.0)));
 } if (!less(i_79713->v, Value(n3_79712), 0)) break;
{
double a2_79715 = ((num(f13042(1.0, sd_79710, i_79713)) - 0.5) * 1.5); double H6_79716 = ((num(h4_79709) * (0.4 + (0.6 * num(f13042(2.0, sd_79710, i_79713))))) * (1.0 - (0.3 * std::fabs(a2_79715)))); double W9_79717 = (H6_79716 * (0.07 + (0.05 * num(f13042(3.0, sd_79710, i_79713))))); double x_79718 = (((num(f13042(4.0, sd_79710, i_79713)) - 0.5) * num(w_79708)) * 0.5); Value t_79719 = listed({Value((x_79718 + (std::sin(a2_79715) * H6_79716))), Value((std::cos(a2_79715) * H6_79716))}); Value u_79720 = listed({Value(((std::cos(a2_79715) * W9_79717) / 2.0)), Value((((-std::sin(a2_79715)) * W9_79717) / 2.0))}); Value up6_79721 = listed({Value(((std::sin(a2_79715) * W9_79717) * 0.9)), Value(((std::cos(a2_79715) * W9_79717) * 0.9))});
Value p_79722 = listed({listed({Value((x_79718 - num(element(u_79720, 0.0)))), Value((-0.6))}), listed({Value(({ Value t177558 = element(t_79719, 0.0); (num(t177558) - num(element(u_79720, 0.0))); })), Value(({ Value t177559 = element(t_79719, 1.0); (num(t177559) - num(element(u_79720, 1.0))); }))}), listed({({ Value t177560 = element(t_79719, 0.0); add(t177560, element(up6_79721, 0.0)); }), ({ Value t177561 = element(t_79719, 1.0); add(t177561, element(up6_79721, 1.0)); })}), listed({({ Value t177562 = element(t_79719, 0.0); add(t177562, element(u_79720, 0.0)); }), ({ Value t177563 = element(t_79719, 1.0); add(t177563, element(u_79720, 1.0)); })}), listed({add(Value(x_79718), element(u_79720, 0.0)), Value((-0.6))})}); Value g_79723 = ({ const Value t177564 = get(B13_79707, NM(159), SITE(118145)); ({ const Value t177565[] = {Value(x_79718), Value(0.0), element(t_79719, 0.0), element(t_79719, 1.0)}; invoke(t177564, NM(294), SITE(118146), t177565, uint32_t(4)); }); });
Value c0_79724 = (truthy(get(B13_79707, NM(145), SITE(118147))) ? ({ const Value t177566[] = {col_79711, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2940, undefined, t177566, uint32_t(3)); }) : ({ const Value t177567[] = {col_79711, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2940, undefined, t177567, uint32_t(3)); })); Value c1_79725 = (truthy(get(B13_79707, NM(145), SITE(118148))) ? ({ const Value t177568[] = {col_79711, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2940, undefined, t177568, uint32_t(3)); }) : ({ const Value t177569[] = {col_79711, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2940, undefined, t177569, uint32_t(3)); }));
(void)({ const Value t177570 = g_79723; ({ const Value t177571[] = {Value(0.0), ({ const Value t177572[] = {c0_79724, Value(0.95)}; call(G.css3_2939, undefined, t177572, uint32_t(2)); })}; invoke(t177570, NM(45), SITE(118149), t177571, uint32_t(2)); }); });
(void)({ const Value t177573 = g_79723; ({ const Value t177574[] = {Value(0.5), ({ const Value t177575[] = {({ const Value t177576[] = {c0_79724, c1_79725, Value(0.6)}; call(G.mixc3_2940, undefined, t177576, uint32_t(3)); }), Value(0.92)}; call(G.css3_2939, undefined, t177575, uint32_t(2)); })}; invoke(t177573, NM(45), SITE(118150), t177574, uint32_t(2)); }); });
(void)({ const Value t177577 = g_79723; ({ const Value t177578[] = {Value(1.0), ({ const Value t177579[] = {({ const Value t177580[] = {c1_79725, c0_79724, Value(0.35)}; call(G.mixc3_2940, undefined, t177580, uint32_t(3)); }), Value(0.95)}; call(G.css3_2939, undefined, t177579, uint32_t(2)); })}; invoke(t177577, NM(45), SITE(118151), t177578, uint32_t(2)); }); });
(void)({ const Value t177581 = B13_79707; ({ const Value t177582[] = {p_79722, g_79723, Value(0.0)}; invoke(t177581, NM(274), SITE(118152), t177582, uint32_t(3)); }); });
(void)({ const Value t177583 = B13_79707; ({ const Value t177584[] = {listed({listed({Value(x_79718), Value((-0.6))}), listed({element(t_79719, 0.0), element(t_79719, 1.0)}), listed({({ Value t177585 = element(t_79719, 0.0); add(t177585, element(up6_79721, 0.0)); }), ({ Value t177586 = element(t_79719, 1.0); add(t177586, element(up6_79721, 1.0)); })}), listed({({ Value t177587 = element(t_79719, 0.0); add(t177587, element(u_79720, 0.0)); }), ({ Value t177588 = element(t_79719, 1.0); add(t177588, element(u_79720, 1.0)); })}), listed({add(Value(x_79718), element(u_79720, 0.0)), Value((-0.6))})}), ({ const Value t177589[] = {(truthy(get(B13_79707, NM(145), SITE(118153))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2939, undefined, t177589, uint32_t(2)); }), Value(0.0)}; invoke(t177583, NM(274), SITE(118154), t177584, uint32_t(3)); }); });
(void)({ const Value t177590 = B13_79707; ({ const Value t177591[] = {listed({element(p_79722, 0.0), element(p_79722, 1.0), element(p_79722, 2.0), element(p_79722, 3.0), element(p_79722, 4.0)}), ({ const Value t177592[] = {({ const Value t177593[] = {col_79711, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2940, undefined, t177593, uint32_t(3)); }), Value(0.75)}; call(G.css3_2939, undefined, t177592, uint32_t(2)); })}; invoke(t177590, NM(49), SITE(118155), t177591, uint32_t(2)); }); });
(void)({ const Value t177594 = B13_79707; ({ const Value t177595[] = {listed({listed({Value(x_79718), Value(0.0)}), listed({element(t_79719, 0.0), element(t_79719, 1.0)}), element(p_79722, 2.0)}), ({ const Value t177596[] = {({ const Value t177597[] = {col_79711, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2940, undefined, t177597, uint32_t(3)); }), Value(0.5)}; call(G.css3_2939, undefined, t177596, uint32_t(2)); })}; invoke(t177594, NM(49), SITE(118156), t177595, uint32_t(2)); }); });
}
} }
return undefined;
}
// flight2 91972
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value t_80003 = c[0]; Value T5_80004 = c[1]; 
double u_80005 = Jmod((Jmod((num(t_80003) / num(T5_80004)), 1.0) + 1.0), 1.0);
return made(SHAPE(1896), {Value(u_80005), Value(std::floor((num(t_80003) / num(T5_80004)))), Value((((((G.G9_2960 / 2.0) * num(T5_80004)) * num(T5_80004)) * u_80005) * (1.0 - u_80005)))});
}
// kid2 91987
Value w13102(const Call& c) { (void)c;     Value E2_80027 = c[0]; Value k_80028 = c[1]; Value x_80029 = c[2]; Value o_80030 = c[3]; 
return ({ const Value t178266 = E2_80027; ({ const Value t178267[] = {k_80028, x_80029, ({ Obj* t178268 = object(5); t178268->put(NM(163), Value((0.6 + (0.12 * num(({ const Value t178269 = E2_80027; ({ const Value t178270[] = {add(k_80028, Value(30.0))}; invoke(t178269, NM(157), SITE(118435), t178270, uint32_t(1)); }); })))))); t178268->put(NM(166), Value(0.0)); t178268->put(NM(164), Value(0.0)); t178268->put(NM(168), Value(0.0)); copyInto(t178268, o_80030); Value{t178268}; })}; invoke(t178266, NM(949), SITE(118436), t178267, uint32_t(3)); }); });
}
// choose 92456
Value w13166(const Call& c) { (void)c;     Value l_80239 = c[0]; Value r_80240 = c[1]; 
double q2_80241 = (num(r_80240) * num(({ const Value t178761 = l_80239; ({ const Value t178762[] = {Value(function(w13167, "", 2, {}, 2)), Value(0.0)}; invoke(t178761, NM(469), SITE(118807), t178762, uint32_t(2)); }); })));
for (Walk t178763(l_80239); t178763.next();) { Value e_80244 = t178763.now();
if (((q2_80241 = ({ double t178764 = q2_80241; (t178764 - num(element(e_80244, 1.0))); })) < 0.0)) {
return element(e_80244, 0.0);
}
}
return element(element(l_80239, 0.0), 0.0);
}
// css 93155
Value w13191(const Call& c) { (void)c;     Value q2_80317 = c[0]; Value t178912 = c[1]; if (t178912.undef()) t178912 = Value(1.0); Value a2_80318 = t178912; 
return glue({TX(94), Value(double(i32(num(element(q2_80317, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80317, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80317, 2.0))) | i32(0.0))), TX(1), a2_80318, TX(22)});
}
// H6 95927
double f13316(Value u_80922) { 
return (5.1 + (0.7 * num(u_80922)));
}
Value w13316(const Call& c) { (void)c;  return Value(f13316(c[0])); }
// fireworks 97501
Value w13444(const Call& c) { (void)c;     Value d_81556 = c[0]; 
return Value((less(d_81556, Value(200.0), 1) && less(d_81556, Value(244.0), 0)));
}
// take 97781
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81836 = c[0]; 
Value m3_81837 = Value(array());
{ double i_81839 = 0.0;
for (; (i_81839 < 7.0); (i_81839 = (i_81839 + 1.0))) {
{
double u_81840 = (((i_81839 / 6.0) * 2.0) - 1.0); double L3_81841 = (0.8 + (0.2 * num(({ const Value t182568[] = {s2_81836, Value(i_81839), Value(2.0)}; call(G.hash_259, undefined, t182568, uint32_t(3)); })))); double a2_81842 = ((u_81840 * 0.1) + (0.05 * (num(({ const Value t182569[] = {s2_81836, Value(i_81839)}; call(G.hash_259, undefined, t182569, uint32_t(2)); })) - 0.5))); double x12_81843 = ((u_81840 * 0.13) + ((std::sin(a2_81842) * L3_81841) * 0.7)); double y12_81844 = (L3_81841 * 0.82); double x2_81845 = (x12_81843 + ((u_81840 >= 0.0) ? 0.1 : (-0.1))); double y2_81846 = L3_81841;
(void)({ const Value t182570 = m3_81837; ({ const Value t182571[] = {({ const Value t182572[] = {Value((u_81840 * 0.13)), Value(0.0), Value(x12_81843), Value(y12_81844), Value(0.007), Value(0.005)}; call(G.stick3_2503, undefined, t182572, uint32_t(6)); }), ({ const Value t182573[] = {Value(x12_81843), Value(y12_81844), Value(x2_81845), Value((y2_81846 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2503, undefined, t182573, uint32_t(6)); })}; invoke(t182570, NM(2), SITE(120992), t182571, uint32_t(2)); }); });
{ double e_81847 = 0.0;
for (; (e_81847 < 6.0); (e_81847 = (e_81847 + 1.0))) {
{
double v_81848 = (0.42 + (0.11 * e_81847));
(void)({ const Value t182575 = m3_81837; ({ const Value t182576[] = {({ const Value t182577[] = {Value(({ double t182579 = ({ double t182578 = (num(s2_81836) * 9.0); (t182578 + (i_81839 * 7.0)); }); (t182579 + e_81847); })), ({ Value t182582 = ({ const Value t182580[] = {Value((u_81840 * 0.13)), Value(x12_81843), Value(v_81848)}; call(G.mix3_256, undefined, t182580, uint32_t(3)); }); add(t182582, Value((0.09 * (num(({ const Value t182581[] = {s2_81836, Value(i_81839), Value((e_81847 + 9.0))}; call(G.hash_259, undefined, t182581, uint32_t(3)); })) - 0.5)))); }), Value(((y12_81844 * v_81848) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2506, undefined, t182577, uint32_t(7)); })}; invoke(t182575, NM(2), SITE(120993), t182576, uint32_t(1)); }); });
}
} }
(void)({ const Value t182583 = m3_81837; ({ const Value t182584[] = {({ const Value t182585[] = {Value(({ double t182586 = (num(s2_81836) * 7.0); (t182586 + i_81839); })), Value(x2_81845), Value((y2_81846 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2506, undefined, t182585, uint32_t(7)); })}; invoke(t182583, NM(2), SITE(120994), t182584, uint32_t(1)); }); });
}
} }
Value g_81838 = ({ const Value t182587[] = {m3_81837}; call(G.many3_2502, undefined, t182587, uint32_t(1)); });
(void)({ const double t182588 = 16.0; set(g_81838, NM(1456), Value(t182588), SITE(120995)); t182588; });
(void)({ const Value t182589 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_81838, NM(362), t182589, SITE(120996)); t182589; });
return g_81838;
}
// can3 98406
Value w13530(const Call& c) { (void)c;     Value w_82053 = c[0]; Value h4_82054 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_82055 = ({ const Value t182943 = global(NM(5), SITE(121157)); ({ const Value t182944[] = {TX(19)}; invoke(t182943, NM(41), SITE(121158), t182944, uint32_t(1)); }); });
(void)({ const Value t182945 = w_82053; set(o_82055, NM(29), t182945, SITE(121159)); t182945; });
(void)({ const Value t182946 = h4_82054; set(o_82055, NM(42), t182946, SITE(121160)); t182946; });
return o_82055;
}
// stagehall 101257
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value K_82909 = c[0]; Value i_82910 = c[1]; Value T5_82911 = c[2]; 
Value P15_82912 = ({ const Value t185074[] = {K_82909, T5_82911}; call(G.at7_3331, undefined, t185074, uint32_t(2)); }); Value q2_82913 = ({ const Value t185075[] = {K_82909}; call(G.near6_2489, undefined, t185075, uint32_t(1)); }); Value wood4_82914 = ({ const Value t185076[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_82913, undefined, t185076, uint32_t(1)); }); Value l_82915 = Value(array());
(void)({ const Value t185077[] = {K_82909, P15_82912, ({ const Value t185078 = global(NM(174), SITE(122244)); ({ const Value t185079[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13660, "", 2, {T5_82911}, 2))}; invoke(t185078, NM(130), SITE(122245), t185079, uint32_t(2)); }); }), get(i_82910, NM(136), SITE(122246))}; call(G.trees_3336, undefined, t185077, uint32_t(4)); });
(void)({ const Value t185080 = P15_82912; ({ const Value t185081[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t185082[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_82913, undefined, t185082, uint32_t(1)); })}; invoke(t185080, NM(112), SITE(122247), t185081, uint32_t(5)); }); });
{ double e_82918 = 0.0;
for (; (e_82918 <= 9.0); (e_82918 = (e_82918 + 1.0))) {
(void)({ const Value t185084 = l_82915; ({ const Value t185085[] = {listed({listed({Value(((-18.0) + (e_82918 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_82918 * 4.0))), Value(13.0)})})}; invoke(t185084, NM(2), SITE(122248), t185085, uint32_t(1)); }); });
} }
for (Walk t185086(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t185086.next();) { Value y_82919 = t185086.now();
(void)({ const Value t185087 = l_82915; ({ const Value t185088[] = {listed({listed({Value((-18.0)), y_82919}), listed({Value(18.0), y_82919})})}; invoke(t185087, NM(2), SITE(122249), t185088, uint32_t(1)); }); });
}
(void)({ const Value t185089 = P15_82912; ({ const Value t185090[] = {l_82915, wood4_82914, Value(Jmax(1.3, (0.6 * num(get(P15_82912, NM(264), SITE(122250))))))}; invoke(t185089, NM(275), SITE(122251), t185090, uint32_t(3)); }); });
(void)({ const Value t185091 = P15_82912; ({ const Value t185092[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_82914}; invoke(t185091, NM(112), SITE(122252), t185092, uint32_t(5)); }); });
(void)({ const Value t185093 = P15_82912; ({ const Value t185094[] = {({ Arr* t185095 = array(2); t185095->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t185095, ({ const Value t185096 = global(NM(174), SITE(122253)); ({ const Value t185097[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13661, "", 2, {}, 2))}; invoke(t185096, NM(130), SITE(122254), t185097, uint32_t(2)); }); })); Value{t185095}; }), wood4_82914, Value(1.2)}; invoke(t185093, NM(275), SITE(122255), t185094, uint32_t(3)); }); });
(void)({ const Value t185098 = get(K_82909, NM(159), SITE(122256)); invoke(t185098, NM(35), SITE(122257), nullptr, uint32_t(0)); });
(void)({ const Value t185099 = get(K_82909, NM(159), SITE(122258)); ({ const Value t185100[] = {Value(0.0), Value(((-13.4) * num(get(P15_82912, NM(264), SITE(122259)))))}; invoke(t185099, NM(200), SITE(122260), t185100, uint32_t(2)); }); });
(void)f3688(K_82909, P15_82912, 0.0, 27.0, made(SHAPE(1973), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t185101 = get(K_82909, NM(159), SITE(122261)); invoke(t185101, NM(40), SITE(122262), nullptr, uint32_t(0)); });
if (less(({ const Value t185102[] = {K_82909}; call(G.eve3_3224, undefined, t185102, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185103[] = {K_82909, P15_82912, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3229, undefined, t185103, uint32_t(8)); });
}
if (less(get(get(K_82909, NM(191), SITE(122263)), NM(292), SITE(122264)), Value(0.3), 1)) {
{ double e_82922 = 0.0;
for (; (e_82922 < 8.0); (e_82922 = (e_82922 + 1.0))) {
(void)({ const Value t185105 = P15_82912; ({ const Value t185106[] = {listed({listed({listed({({ double t185109 = ((-16.0) + (e_82922 * 4.4)); add(Value(t185109), ({ const Value t185107 = T5_82911; ({ const Value t185108[] = {Value(e_82922)}; invoke(t185107, NM(157), SITE(122265), t185108, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t185112 = ((-16.0) + (e_82922 * 4.4)); add(Value(t185112), ({ const Value t185110 = T5_82911; ({ const Value t185111[] = {Value(e_82922)}; invoke(t185110, NM(157), SITE(122266), t185111, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t185113[] = {({ Value t185114 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t185114, Jmod(e_82922, 3.0)); })}; call(q2_82913, undefined, t185113, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_82912, NM(264), SITE(122267))))))}; invoke(t185105, NM(275), SITE(122268), t185106, uint32_t(3)); }); });
} }
}
return undefined;
}
// white 103175
Value w13850(const Call& c) { (void)c;     Value e_84066 = c[0]; 
return Value(less(get(e_84066, NM(357), SITE(124020)), Value(0.4), 1));
}
// knot 104055
Value w13906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84279 = c[0]; 
Value q2_84280 = ({ const Value t188612 = get(self, NM(3157), SITE(124183)); ({ const Value t188613[] = {i_84279}; invoke(t188612, NM(196), SITE(124184), t188613, uint32_t(1)); }); });
if (!truthy(q2_84280)) {
{
Value p_84281 = ({ const Value t188614 = self; ({ const Value t188615[] = {Value((num(i_84279) * G.KNOT_3452)), G.P11_3456}; invoke(t188614, NM(54), SITE(124185), t188615, uint32_t(2)); }); });
if (less(get(get(self, NM(3157), SITE(124186)), NM(197), SITE(124187)), Value(2000.0), 1)) {
(void)({ const Value t188616 = get(self, NM(3157), SITE(124188)); invoke(t188616, NM(198), SITE(124189), nullptr, uint32_t(0)); });
}
(void)({ const Value t188617 = get(self, NM(3157), SITE(124190)); ({ const Value t188618[] = {i_84279, (q2_84280 = listed({get(p_84281, NM(7), SITE(124191)), get(p_84281, NM(138), SITE(124192))}))}; invoke(t188617, NM(199), SITE(124193), t188618, uint32_t(2)); }); });
}
}
return q2_84280;
}
// function 104181
Value w13926(const Call& c) { (void)c;   const Value k2_84383 = c.fn->held_()[0]; const Value ox2_84381 = c.fn->held_()[1]; const Value m4_84380 = c.fn->held_()[2]; const Value oy2_84382 = c.fn->held_()[3]; const Value k22_84384 = c.fn->held_()[4];  const Value t188759 = listOf(c[0]); Value x_84385 = element(t188759, 0.0); Value y_84386 = element(t188759, 1.0); Value dx_84387 = element(t188759, 2.0); Value dy_84388 = element(t188759, 3.0); Value r0_84389 = element(t188759, 4.0); Value r12_84390 = element(t188759, 5.0); Value col_84391 = element(t188759, 6.0); Value al_84392 = element(t188759, 7.0); 
return listed({Value((((num(x_84385) / num(k2_84383)) - num(ox2_84381)) / num(m4_84380))), Value(((num(oy2_84382) - (num(y_84386) / num(k22_84384))) / num(m4_84380))), Value(((num(dx_84387) / num(k2_84383)) / num(m4_84380))), Value((((-num(dy_84388)) / num(k22_84384)) / num(m4_84380))), Value(((num(r0_84389) / num(k2_84383)) / num(m4_84380))), Value(((num(r12_84390) / num(k2_84383)) / num(m4_84380))), col_84391, al_84392});
}
// hasWord 106128
Value w14064(const Call& c) { Globals& G = *now_; (void)c;     Value w_85083 = c[0]; Value i_85084 = c[1]; 
return Value(!!truthy(({ const Value t189857[] = {w_85083, i_85084}; call(G.wordFor_3565, undefined, t189857, uint32_t(2)); })));
}
// function 106638
Value w14114(const Call& c) { (void)c;   const double k_85372 = num(c.fn->held_()[0]);  Value v_85373 = c[0]; 
return Value(Jmin(255.0, (num(v_85373) * k_85372)));
}
// bags 108462
Value w14236(const Call& c) { (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value a2_86130 = c.fn->held_()[1]; const Value b_86131 = c.fn->held_()[2]; const Value g_86132 = c.fn->held_()[3]; const Value S37_86135 = c.fn->held_()[4];  Value A3_86201 = c[0]; Value B13_86202 = c[1]; 
return f14225(A3_86201, B13_86202, 0.66, Value(function(w14237, "", 3, {K_86129}, 2)), a2_86130, b_86131, g_86132, S37_86135);
}
// veil 110994
Value w14417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87092 = c[0]; Value b_87093 = c[1]; Value c2_87094 = c[2]; Value d_87095 = c[3]; Value col_87096 = c[4]; Value ka_87097 = c[5]; Value t194000 = c[6]; if (t194000.undef()) t194000 = ka_87097; Value kb_87098 = t194000; Value t194001 = c[7]; if (t194001.undef()) t194001 = kb_87098; Value kc_87099 = t194001; Value t194002 = c[8]; if (t194002.undef()) t194002 = ka_87097; Value kd_87100 = t194002; 
Value q2_87101 = Value(function(w14418, "q2", 2, {col_87096, self}, 2));
(void)({ const Value t194003[] = {a2_87092, ka_87097}; call(q2_87101, undefined, t194003, uint32_t(2)); });
(void)({ const Value t194004[] = {b_87093, kb_87098}; call(q2_87101, undefined, t194004, uint32_t(2)); });
(void)({ const Value t194005[] = {c2_87094, kc_87099}; call(q2_87101, undefined, t194005, uint32_t(2)); });
(void)({ const Value t194006[] = {a2_87092, ka_87097}; call(q2_87101, undefined, t194006, uint32_t(2)); });
(void)({ const Value t194007[] = {c2_87094, kc_87099}; call(q2_87101, undefined, t194007, uint32_t(2)); });
(void)({ const Value t194008[] = {d_87095, kd_87100}; call(q2_87101, undefined, t194008, uint32_t(2)); });
return undefined;
}
// grow3 111169
Value f14463(Value p_87335, double i_87336, Value P15_87299) { Globals& G = *now_; 
double e_87337 = (M_PI * num(({ const Value t194455[] = {Value(((i_87336 - 1.0) / (num(lengthOf(P15_87299, SITE(127579))) - 3.0)))}; call(G.clamp4_255, undefined, t194455, uint32_t(1)); })));
return listed({Value((num(element(p_87335, 0.0)) - (0.7 * std::cos(e_87337)))), add(element(p_87335, 1.0), Value((0.7 * std::sin(e_87337))))});
}
// function 111235
Value w14479(const Call& c) { (void)c;   const Value r0_87402 = c.fn->held_()[0];  Value f3_87421 = c[0]; 
return add(f14470(f3_87421), Value(0.06));
}
// function 111923
Value w14628(const Call& c) { (void)c;   const double o0_88167 = num(c.fn->held_()[0]);  Value e_88170 = c[0]; 
return listed({Value(({ double t195622 = ({ double t195621 = (num(get(e_88170, NM(78), SITE(128492))) - o0_88167); Jhypot(t195621, num(get(e_88170, NM(138), SITE(128493)))); }); (t195622 + (equal(get(get(e_88170, NM(247), SITE(128494)), NM(57), SITE(128495)), TX(1181)) ? 400.0 : 0.0)); })), e_88170});
}
// clamp12 113458
Value w14724(const Call& c) { (void)c;     Value x_88489 = c[0]; Value t196043 = c[1]; if (t196043.undef()) t196043 = Value(0.0); Value a2_88490 = t196043; Value t196044 = c[2]; if (t196044.undef()) t196044 = Value(1.0); Value b_88491 = t196044; 
return (less(x_88489, a2_88490, 0) ? a2_88490 : (less(x_88489, b_88491, 1) ? b_88491 : x_88489));
}
// function 115269
Value w14791(const Call& c) { (void)c;   const double mid5_88760 = num(c.fn->held_()[0]);  Value K_88762 = c[0]; 
return f3581(K_88762, mid5_88760, 800.0);
}
// ditch 115353
Value w14794(const Call& c) { (void)c;     Value w_88766 = c[0]; Value X_88767 = c[1]; 
return Value(((equal(get(get(w_88766, NM(79), SITE(129284)), NM(50), SITE(129285)), TX(34)) && !truthy(get(w_88766, NM(122), SITE(129286)))) && (less(({ const Value t196718 = w_88766; ({ const Value t196719[] = {X_88767, Value(function(w14795, "", 1, {}, 2))}; invoke(t196718, NM(328), SITE(129287), t196719, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t196720 = w_88766; ({ const Value t196721[] = {X_88767, Value(function(w14796, "", 1, {}, 2))}; invoke(t196720, NM(328), SITE(129288), t196721, uint32_t(2)); }); }), Value(0.6), 1))));
}
// zOf 115680
Value w14830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88869 = c[0]; Value lat2_88870 = c[1]; 
return Value((less(lat2_88870, Value(0.0), 0) ? (30.0 - num(({ const Value t197067[] = {p_88869, lat2_88870}; call(G.bow2_3457, undefined, t197067, uint32_t(2)); }))) : ({ Value t197069 = add(Value(35.6), ({ const Value t197068[] = {p_88869, lat2_88870}; call(G.bow2_3457, undefined, t197068, uint32_t(2)); })); (num(t197069) - num(get(p_88869, NM(1699), SITE(129581)))); })));
}
// linesOf 115880
Value w14856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89044 = c[0]; 
Value L3_89045 = ({ const Value t197377 = self; Value t197376 = get(t197377, NM(3260), SITE(129797)); if (t197376.none()) { t197376 = construct(global(NM(422), SITE(129799)), nullptr, uint32_t(0)); set(t197377, NM(3260), t197376, SITE(129798)); } t197376; });
Value q2_89046 = ({ const Value t197378 = L3_89045; ({ const Value t197379[] = {k_89044}; invoke(t197378, NM(196), SITE(129800), t197379, uint32_t(1)); }); });
if (truthy(q2_89046)) {
return q2_89046;
}
if (less(get(L3_89045, NM(197), SITE(129801)), Value(160.0), 1)) {
(void)({ const Value t197380 = L3_89045; invoke(t197380, NM(198), SITE(129802), nullptr, uint32_t(0)); });
}
double S03_89047 = (num(k_89044) * G.PIECE_3929); Value l_89048 = Value(array());
{ double i_89052 = 0.0;
for (; (i_89052 <= 10.0); (i_89052 = (i_89052 + 1.0))) {
(void)({ const Value t197382 = l_89048; ({ const Value t197383[] = {Value((S03_89047 + (i_89052 * 10.0)))}; invoke(t197382, NM(2), SITE(129803), t197383, uint32_t(1)); }); });
} }
for (Walk t197384(({ const Value t197385 = self; ({ const Value t197386[] = {Value(S03_89047), Value(G.PIECE_3929), Value(true)}; invoke(t197385, NM(1053), SITE(129804), t197386, uint32_t(3)); }); })); t197384.next();) { Value s2_89053 = t197384.now();
if ((less(s2_89053, Value((S03_89047 + 0.005)), 1) && less(s2_89053, Value(((S03_89047 + G.PIECE_3929) - 0.005)), 0))) {
(void)({ const Value t197387 = l_89048; ({ const Value t197388[] = {s2_89053}; invoke(t197387, NM(2), SITE(129805), t197388, uint32_t(1)); }); });
}
}
(void)({ const Value t197389 = l_89048; ({ const Value t197390[] = {Value(function(w14857, "", 2, {}, 2))}; invoke(t197389, NM(68), SITE(129806), t197390, uint32_t(1)); }); });
{ double i_89056 = (num(lengthOf(l_89048, SITE(129807))) - 2.0);
for (; (i_89056 > 0.0); (i_89056 = (i_89056 - 1.0))) {
if ((({ Value t197392 = element(l_89048, (i_89056 + 1.0)); (num(t197392) - num(element(l_89048, i_89056))); }) < 0.000001)) {
(void)({ const Value t197393 = l_89048; ({ const Value t197394[] = {Value(i_89056), Value(1.0)}; invoke(t197393, NM(343), SITE(129808), t197394, uint32_t(2)); }); });
}
} }
Value out10_89049 = made(SHAPE(2061), {({ const Value t197395 = get(self, NM(4), SITE(129809)); ({ const Value t197396[] = {Value((S03_89047 - 700.0)), Value(((S03_89047 + G.PIECE_3929) + 700.0))}; invoke(t197395, NM(75), SITE(129810), t197396, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D10_89050 = ({ const Value t197397 = self; ({ const Value t197398[] = {k_89044}; invoke(t197397, NM(3261), SITE(129811), t197398, uint32_t(1)); }); }); double n3_89051 = (num(lengthOf(l_89048, SITE(129812))) - 1.0);
(void)({ const Value t197399 = L3_89045; ({ const Value t197400[] = {k_89044, (q2_89046 = ({ const Value t197401 = l_89048; ({ const Value t197402[] = {Value(function(w14858, "", 2, {out10_89049, D10_89050, k_89044, Value(n3_89051), self}, 2))}; invoke(t197401, NM(16), SITE(129813), t197402, uint32_t(1)); }); }))}; invoke(t197399, NM(199), SITE(129814), t197400, uint32_t(2)); }); });
if (truthy(({ const Value t197403 = self; invoke(t197403, NM(2815), SITE(129815), nullptr, uint32_t(0)); }))) {
{
Value far7_89059 = ({ const Value t197404[] = {D10_89050}; call(G.outer_3939, undefined, t197404, uint32_t(1)); });
Value lo_89060 = element(q2_89046, 0.0);
{ double i_89061 = 1.0;
for (; (i_89061 <= n3_89051); (i_89061 = (i_89061 + 1.0))) {
if (truthy(({ const Value t197406[] = {Value((num(get(({ Value t197407 = q2_89046; element(t197407, i_89061); }), NM(78), SITE(129816))) - S03_89047))}; call(G.onGrid_3940, undefined, t197406, uint32_t(1)); }))) {
{
for (Walk t197408(q2_89046); t197408.next();) { Value e_89062 = t197408.now();
if ((({ Value t197409 = get(e_89062, NM(78), SITE(129817)); less(t197409, get(lo_89060, NM(78), SITE(129818)), 1); }) && ({ Value t197411 = get(e_89062, NM(78), SITE(129819)); less(t197411, get(({ Value t197410 = q2_89046; element(t197410, i_89061); }), NM(78), SITE(129820)), 0); }))) {
{
(void)({ const Value t197412 = lo_89060; set(e_89062, NM(1095), t197412, SITE(129821)); t197412; });
(void)({ const Value t197414 = ({ Value t197413 = q2_89046; element(t197413, i_89061); }); set(e_89062, NM(668), t197414, SITE(129822)); t197414; });
(void)({ const double t197419 = ({ double t197418 = ({ Value t197415 = get(e_89062, NM(78), SITE(129823)); (num(t197415) - num(get(lo_89060, NM(78), SITE(129824)))); }); (t197418 / ({ Value t197417 = get(({ Value t197416 = q2_89046; element(t197416, i_89061); }), NM(78), SITE(129825)); (num(t197417) - num(get(lo_89060, NM(78), SITE(129826)))); })); }); set(e_89062, NM(568), Value(t197419), SITE(129827)); t197419; });
(void)({ const Value t197420 = far7_89059; set(e_89062, NM(362), t197420, SITE(129828)); t197420; });
}
}
}
(void)(lo_89060 = ({ Value t197421 = q2_89046; element(t197421, i_89061); }));
}
}
} }
}
}
return q2_89046;
}
// lineAt 115961
Value w14864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89105 = c[0]; Value D10_89106 = c[1]; 
double k_89107 = std::floor((num(s2_89105) / G.PIECE_3929));
for (Walk t197517(listed({Value(k_89107), Value((k_89107 - 1.0))})); t197517.next();) { Value a2_89108 = t197517.now();
{
if ((less(a2_89108, Value(k_89107), 0) && ((num(s2_89105) - (k_89107 * G.PIECE_3929)) > 0.001))) {
break;
}
if (!equal(({ const Value t197518 = self; ({ const Value t197519[] = {a2_89108}; invoke(t197518, NM(3261), SITE(129921), t197519, uint32_t(1)); }); }), D10_89106)) {
continue;
}
for (Walk t197520(({ const Value t197521 = self; ({ const Value t197522[] = {a2_89108}; invoke(t197521, NM(3263), SITE(129922), t197522, uint32_t(1)); }); })); t197520.next();) { Value q2_89109 = t197520.now();
if ((std::fabs((num(get(q2_89109, NM(78), SITE(129923))) - num(s2_89105))) < 1e-9)) {
return q2_89109;
}
}
}
}
return null;
}
// line8 115996
Value w14868(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_89130 = num(c.fn->held_()[0]); const Value j_89126 = c.fn->held_()[1]; const Value v_89127 = c.fn->held_()[2]; const Value side7_89119 = c.fn->held_()[3];  Value q2_89135 = c[0]; Value w0_89136 = c[1]; Value w1_89137 = c[2]; 
Value y02_89138 = element(element(get(q2_89135, NM(202), SITE(129955)), n3_89130), j_89126); Value y12_89139 = ({ Value t197564 = element(get(q2_89135, NM(202), SITE(129956)), n3_89130); element(t197564, add(j_89126, Value(1.0))); });
if ((equal(w0_89136, null) && equal(w1_89137, null))) {
return ({ const Value t197565[] = {y02_89138, y12_89139, v_89127}; call(G.mix3_256, undefined, t197565, uint32_t(3)); });
}
if ((!equal(w0_89136, null) && !equal(w1_89137, null))) {
return null;
}
Value wet7_89140 = ({ const Value t197566 = w0_89136; !t197566.none() ? t197566 : w1_89137; }); Value dry6_89141 = (equal(w0_89136, null) ? y02_89138 : y12_89139); Value p2_89142 = get(q2_89135, NM(253), SITE(129957)); Value e_89143 = (less(side7_89119, Value(0.0), 0) ? get(p2_89142, NM(1698), SITE(129958)) : get(p2_89142, NM(1699), SITE(129959))); Value z_89144 = ({ Value t197572 = ({ const Value t197567 = self; ({ const Value t197568[] = {p2_89142, Value((num(side7_89119) * num(add(e_89143, element(get(q2_89135, NM(900), SITE(129960)), j_89126)))))}; invoke(t197567, NM(1707), SITE(129961), t197568, uint32_t(2)); }); }); add(t197572, ({ const Value t197569 = self; ({ const Value t197570[] = {p2_89142, Value((num(side7_89119) * num(add(e_89143, ({ Value t197571 = get(q2_89135, NM(900), SITE(129962)); element(t197571, add(j_89126, Value(1.0))); })))))}; invoke(t197569, NM(1707), SITE(129963), t197570, uint32_t(2)); }); })); }); Value at15_89145 = ({ const Value t197573[] = {get(get(self, NM(4), SITE(129964)), NM(136), SITE(129965)), Value((2.0 * num(get(q2_89135, NM(78), SITE(129966))))), z_89144, Value((num(dry6_89141) - num(wet7_89140)))}; call(G.edgeOf3_3543, undefined, t197573, uint32_t(4)); }); Value t_89146 = (equal(w0_89136, null) ? Value((1.0 - num(v_89127))) : v_89127);
return (less(t_89146, at15_89145, 2) ? null : ({ const Value t197574[] = {wet7_89140, dry6_89141, Value(({ double t197575 = (num(t_89146) - num(at15_89145)); (t197575 / (1.0 - num(at15_89145))); }))}; call(G.mix3_256, undefined, t197574, uint32_t(3)); }));
}
// deep4 116113
bool f14881(Value x_89258, Value y_89259, Value l_89253, Value side7_89249) { 
return less(({ const Value t197792 = l_89253; ({ const Value t197793[] = {x_89258, y_89259, side7_89249}; invoke(t197792, NM(332), SITE(130136), t197793, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 116317
Value w14926(const Call& c) { (void)c;   const Value J4_89401 = c.fn->held_()[0];  Value q2_89491 = c[0]; Value j_89492 = c[1]; 
return ({ const bool t198507 = less(j_89492, J4_89401, 3); !t198507 ? Value(t198507) : get(get(q2_89491, NM(1029), SITE(130794)), NM(311), SITE(130795)); });
}
// function 116451
Value w14945(const Call& c) { (void)c;   const Value tun_89349 = c.fn->held_()[0]; const Value bri_89350 = c.fn->held_()[1]; const Value town2_89351 = c.fn->held_()[2]; const Value stops2_89352 = c.fn->held_()[3];  Value X2_89595 = c[0]; Value r_89596 = c[1]; 
return Value((((!truthy(({ const Value t198533 = tun_89349; ({ const Value t198534[] = {Value(function(w14946, "", 1, {X2_89595, r_89596}, 2))}; invoke(t198533, NM(56), SITE(130827), t198534, uint32_t(1)); }); })) && !truthy(({ const Value t198535 = bri_89350; ({ const Value t198536[] = {Value(function(w14947, "", 1, {X2_89595, r_89596}, 2))}; invoke(t198535, NM(56), SITE(130828), t198536, uint32_t(1)); }); }))) && !truthy(({ const Value t198537 = town2_89351; ({ const Value t198538[] = {Value(function(w14948, "", 1, {X2_89595, r_89596}, 2))}; invoke(t198537, NM(56), SITE(130829), t198538, uint32_t(1)); }); }))) && !truthy(({ const Value t198539 = stops2_89352; ({ const Value t198540[] = {Value(function(w14949, "", 1, {X2_89595, r_89596}, 2))}; invoke(t198539, NM(56), SITE(130830), t198540, uint32_t(1)); }); }))));
}
// rills 116594
Value w14977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_89673 = c[0]; Value at15_89674 = c[1]; Value P15_89675 = c[2]; Value S03_89676 = c[3]; Value len2_89677 = c[4]; 
Value W9_89678 = get(get(self, NM(79), SITE(130996)), NM(359), SITE(130997));
for (Walk t198665(({ const Value t198666 = W9_89678; ({ const Value t198667[] = {S03_89676, add(S03_89676, len2_89677)}; invoke(t198666, NM(75), SITE(130998), t198667, uint32_t(2)); }); })); t198665.next();) { Value b_89679 = t198665.now();
{
if ((!truthy(get(get(b_89679, NM(163), SITE(130999)), NM(361), SITE(131000))) || less(get(b_89679, NM(191), SITE(131001)), Value(1.0), 0))) {
continue;
}
Value was_89680 = null;
{ double i_89681 = 0.0;
for (; ({ double t198669 = i_89681; less(Value(t198669), lengthOf(P15_89675, SITE(131002)), 2); }); (i_89681 = (i_89681 + 1.0))) {
{
Value p_89682 = element(P15_89675, i_89681); Value S37_89683 = ({ const Value t198672 = p_89682; !truthy(t198672) ? t198672 : ({ const Value t198670 = W9_89678; ({ const Value t198671[] = {b_89679, get(p_89682, NM(78), SITE(131003))}; invoke(t198670, NM(372), SITE(131004), t198671, uint32_t(2)); }); }); });
Value now4_89684 = null;
if (truthy(({ const Value t198676 = ({ const Value t198675 = ({ const Value t198673 = S37_89683; !truthy(t198673) ? t198673 : Value(less(element(S37_89683, 0.0), Value(45.0), 1)); }); !truthy(t198675) ? t198675 : Value((({ Value t198674 = element(S37_89683, 1.0); (num(t198674) - num(element(S37_89683, 0.0))); }) < 110.0)); }); !truthy(t198676) ? t198676 : Value(less(element(S37_89683, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_89684 = ({ const Value t198677 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t198678[] = {Value(function(w14978, "", 1, {S37_89683, p_89682, at15_89674, b_89679, S03_89676, self}, 2))}; invoke(t198677, NM(16), SITE(131005), t198678, uint32_t(1)); }); }));
if (truthy(({ const Value t198679 = now4_89684; ({ const Value t198680[] = {Value(function(w14979, "", 1, {b_89679}, 2))}; invoke(t198679, NM(56), SITE(131006), t198680, uint32_t(1)); }); }))) {
(void)(now4_89684 = null);
}
}
}
if (truthy(({ const Value t198681 = was_89680; !truthy(t198681) ? t198681 : now4_89684; }))) {
{ double e_89689 = 0.0;
for (; (e_89689 < 2.0); (e_89689 = (e_89689 + 1.0))) {
{
const Value t198687 = listOf(listed({({ Value t198683 = was_89680; element(t198683, (e_89689 + 1.0)); }), ({ Value t198684 = was_89680; element(t198684, e_89689); }), ({ Value t198685 = now4_89684; element(t198685, e_89689); }), ({ Value t198686 = now4_89684; element(t198686, (e_89689 + 1.0)); })})); Value q2_89690 = element(t198687, 0.0); Value r_89691 = element(t198687, 1.0); Value t_89692 = element(t198687, 2.0); Value v_89693 = element(t198687, 3.0);
(void)({ const Value t198688 = L3_89673; ({ const Value t198689[] = {get(q2_89690, NM(253), SITE(131007)), get(r_89691, NM(253), SITE(131008)), get(t_89692, NM(253), SITE(131009)), get(v_89693, NM(253), SITE(131010)), ({ const Value t198690 = self; ({ const Value t198691[] = {get(p_89682, NM(78), SITE(131011))}; invoke(t198690, NM(3268), SITE(131012), t198691, uint32_t(1)); }); }), Value(1.0), listed({get(q2_89690, NM(78), SITE(131013)), Value((-num(get(q2_89690, NM(138), SITE(131014)))))}), listed({get(r_89691, NM(78), SITE(131015)), Value((-num(get(r_89691, NM(138), SITE(131016)))))}), listed({get(t_89692, NM(78), SITE(131017)), Value((-num(get(t_89692, NM(138), SITE(131018)))))}), listed({get(v_89693, NM(78), SITE(131019)), Value((-num(get(v_89693, NM(138), SITE(131020)))))})}; invoke(t198688, NM(1660), SITE(131021), t198689, uint32_t(10)); }); });
}
} }
}
(void)(was_89680 = now4_89684);
}
} }
}
}
return undefined;
}
// strip5 116657
Value f14991(Value oa_89759, Value ob_89760, double h0_89761, double h1_89762, Value col_89763, double k_89764, Value L3_89739, Value R02_89751, Value a2_89756, Value b_89757) { if (missing(k_89764)) k_89764 = 3.0; 
(void)({ const Value t198963 = L3_89739; ({ const Value t198964[] = {({ const Value t198965[] = {a2_89756, oa_89759, Value(h0_89761)}; call(R02_89751, undefined, t198965, uint32_t(3)); }), ({ const Value t198966[] = {b_89757, ob_89760, Value(h0_89761)}; call(R02_89751, undefined, t198966, uint32_t(3)); }), ({ const Value t198967[] = {b_89757, ob_89760, Value(h1_89762)}; call(R02_89751, undefined, t198967, uint32_t(3)); }), ({ const Value t198968[] = {a2_89756, oa_89759, Value(h1_89762)}; call(R02_89751, undefined, t198968, uint32_t(3)); }), col_89763, Value(k_89764)}; invoke(t198963, NM(1660), SITE(131190), t198964, uint32_t(6)); }); });
return undefined;
}
// function 117153
Value w15078(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0];  Value K_90327 = c[0]; 
return (truthy(get(i_90286, NM(548), SITE(132506))) ? ({ const Value t200195 = K_90327; ({ const Value t200196[] = {get(i_90286, NM(140), SITE(132502))}; invoke(t200195, NM(1400), SITE(132503), t200196, uint32_t(1)); }); }) : ({ const Value t200197 = K_90327; ({ const Value t200198[] = {get(i_90286, NM(140), SITE(132504)), Value(function(w15079, "", 0, {}, 2))}; invoke(t200197, NM(406), SITE(132505), t200198, uint32_t(2)); }); }));
}
// css5 118569
Value w15217(const Call& c) { (void)c;     Value c2_91161 = c[0]; 
return glue({TX(2489), ({ const Value t201858 = ({ const Value t201856 = c2_91161; ({ const Value t201857[] = {Value(function(w15218, "", 1, {}, 2))}; invoke(t201856, NM(16), SITE(134170), t201857, uint32_t(1)); }); }); ({ const Value t201859[] = {TX(1)}; invoke(t201858, NM(17), SITE(134171), t201859, uint32_t(1)); }); }), TX(22)});
}
// need3 119496
double f15225(double q2_91178, Value b2_91179, Value h4_91171, Value y02_91173) { 
double a3_91180 = (-9.0);
{ double i_91181 = 3.0;
for (; ({ double t201887 = i_91181; less(Value(t201887), lengthOf(get(h4_91171, NM(430), SITE(134190)), SITE(134191)), 0); }); (i_91181 = (i_91181 + 1.0))) {
(void)(a3_91180 = ({ double t201890 = a3_91180; Jmax(t201890, (num(({ double t201889 = (q2_91178 * num(add(Value((i_91181 * 0.05)), b2_91179))); add(Value(t201889), ({ Value t201888 = get(h4_91171, NM(430), SITE(134192)); element(t201888, i_91181); })); })) - num(y02_91173))); }));
} }
return a3_91180;
}
// nose 120130
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91367 = c[0]; 
(void)({ Value t202402 = ({ const Value t202401[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_4002, undefined, t202401, uint32_t(4)); }); f4907(P15_91367, t202402, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202403 = P15_91367; ({ const Value t202404[] = {({ const Value t202405[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov2_4004, undefined, t202405, uint32_t(3)); }), Value(0.6), TX(2632), Value(0.7)}; invoke(t202403, NM(569), SITE(134339), t202404, uint32_t(4)); }); });
(void)({ const Value t202406 = P15_91367; ({ const Value t202407[] = {TX(1946), ({ const Value t202408[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_4002, undefined, t202408, uint32_t(4)); })}; invoke(t202406, NM(286), SITE(134340), t202407, uint32_t(2)); }); });
Value d_91368 = ({ const Value t202409[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t202409, uint32_t(7)); });
(void)({ const Value t202410[] = {P15_91367, d_91368, Value(52.0), Value(73.0)}; call(G.hole2_4028, undefined, t202410, uint32_t(4)); });
{ double x_91369 = 4.0;
for (; (x_91369 < 36.0); (void)(x_91369 = (x_91369 + 5.0))) {
(void)({ const Value t202412 = P15_91367; ({ const Value t202413[] = {glue({TX(260), Value(x_91369), TX(9050), Value((x_91369 + 1.6)), TX(9051)}), Value(0.7), TX(2632), Value(0.55)}; invoke(t202412, NM(569), SITE(134341), t202413, uint32_t(4)); }); });
} }
(void)({ const Value t202414 = P15_91367; ({ const Value t202415[] = {d_91368, Value(1.3), TX(2632), Value(0.9)}; invoke(t202414, NM(203), SITE(134342), t202415, uint32_t(4)); }); });
(void)({ const Value t202416 = P15_91367; ({ const Value t202417[] = {({ const Value t202418[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx2_4003, undefined, t202418, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t202416, NM(201), SITE(134343), t202417, uint32_t(3)); }); });
(void)({ const Value t202419[] = {P15_91367, ({ const Value t202420[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_4005, undefined, t202420, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_4028, undefined, t202419, uint32_t(4)); });
(void)({ const Value t202421 = P15_91367; ({ const Value t202422[] = {({ const Value t202423[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_4002, undefined, t202423, uint32_t(4)); }), TX(242)}; invoke(t202421, NM(126), SITE(134344), t202422, uint32_t(2)); }); });
(void)f4919(P15_91367, 72.0, 34.0, 3.8);
return undefined;
}
// over 120240
Value w15291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91383 = c[0]; 
(void)({ Arr* t202513 = array(5); t202513->push(P15_91383); t202513->push(Value(56.0)); t202513->push(Value(151.0)); t202513->push(Value(160.0)); spread(t202513, get(G.LTS_4040, NM(3067), SITE(134376))); const Value t202513r = call(G.beam_4037, undefined, t202513->a, uint32_t(t202513->n)); keep(t202513); t202513r; });
return undefined;
}
// face 120262
Value w15292(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91384 = c[0]; 
if (equal(({ const Value t202514 = get(get(P15_91384, NM(142), SITE(134377)), NM(605), SITE(134378)); truthy(t202514) ? t202514 : TX(362); }), TX(362))) {
(void)({ const Value t202515[] = {P15_91384, G.PATOKA_4043, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_4036, undefined, t202515, uint32_t(3)); });
}
return undefined;
}
// face 121297
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91577 = c[0]; 
(void)({ const Value t203733 = P15_91577; ({ const Value t203734[] = {({ const Value t203735[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx2_4003, undefined, t203735, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t203733, NM(201), SITE(134721), t203734, uint32_t(3)); }); });
(void)({ const Value t203736 = P15_91577; ({ const Value t203737[] = {({ const Value t203738[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx2_4003, undefined, t203738, uint32_t(4)); }), TX(2645), Value(0.6)}; invoke(t203736, NM(201), SITE(134722), t203737, uint32_t(3)); }); });
return undefined;
}
// nose 121771
Value w15408(const Call& c) { (void)c;   const Value q2_91649 = c.fn->held_()[0];  Value P15_91650 = c[0]; 
(void)({ Value t204220 = get(q2_91649, NM(78), SITE(134845)); f4932(P15_91650, t204220, get(q2_91649, NM(2588), SITE(134846))); });
return undefined;
}
// face 122127
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91702 = c[0]; 
(void)({ const Value t204448 = P15_91702; ({ const Value t204449[] = {({ const Value t204450[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx2_4003, undefined, t204450, uint32_t(4)); }), TX(242), Value(0.12)}; invoke(t204448, NM(201), SITE(134913), t204449, uint32_t(3)); }); });
return undefined;
}
// strip2 123687
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92036 = c[0]; Value kind3_92037 = c[1]; Value d_92038 = c[2]; 
(void)({ const Value t206425 = P15_92036; ({ const Value t206426[] = {d_92038, TX(242)}; invoke(t206425, NM(126), SITE(135587), t206426, uint32_t(2)); }); });
(void)({ const Value t206427 = P15_92036; ({ const Value t206428[] = {d_92038, Value(1.8), TX(242), Value(1.0)}; invoke(t206427, NM(569), SITE(135588), t206428, uint32_t(4)); }); });
(void)({ const Value t206429 = P15_92036; ({ const Value t206430[] = {kind3_92037, d_92038}; invoke(t206429, NM(286), SITE(135589), t206430, uint32_t(2)); }); });
if (truthy(({ const Value t206431[] = {P15_92036}; call(G.dim12_4012, undefined, t206431, uint32_t(1)); }))) {
{
Value n3_92039 = ({ const Value t206436 = ({ const Value t206434 = ({ const Value t206432 = d_92038; ({ const Value t206433[] = {regex(TX(6843), "g")}; invoke(t206432, NM(1086), SITE(135590), t206433, uint32_t(1)); }); }); ({ const Value t206435[] = {global(NM(1085), SITE(135591))}; invoke(t206434, NM(16), SITE(135592), t206435, uint32_t(1)); }); }); ({ const Value t206437[] = {Value(function(w15545, "", 2, {}, 2))}; invoke(t206436, NM(53), SITE(135593), t206437, uint32_t(1)); }); }); double a2_92040 = num(({ const Value t206438 = global(NM(14), SITE(135594)); ({ Arr* t206439 = array(1); spread(t206439, n3_92039); const Value t206439r = invoke(t206438, NM(251), SITE(135595), t206439->a, uint32_t(t206439->n)); keep(t206439); t206439r; }); })); double b_92041 = num(({ const Value t206440 = global(NM(14), SITE(135596)); ({ Arr* t206441 = array(1); spread(t206441, n3_92039); const Value t206441r = invoke(t206440, NM(250), SITE(135597), t206441->a, uint32_t(t206441->n)); keep(t206441); t206441r; }); }));
(void)({ const Value t206442 = P15_92036; ({ const Value t206443[] = {d_92038, Value(a2_92040), Value(b_92041), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206442, NM(1869), SITE(135598), t206443, uint32_t(4)); }); });
}
}
return undefined;
}
// front 130980
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93847 = c[0]; 
(void)({ const Value t219698 = P15_93847; ({ const Value t219699[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t219698, NM(582), SITE(140238), t219699, uint32_t(3)); }); });
(void)({ const Value t219700 = P15_93847; ({ const Value t219701[] = {TX(11780), TX(242)}; invoke(t219700, NM(201), SITE(140239), t219701, uint32_t(2)); }); });
Value O2_93848 = ({ const Value t219702[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_4242, undefined, t219702, uint32_t(1)); });
(void)({ const Value t219703[] = {P15_93847, O2_93848, Value(85.0), Value(141.5), made(SHAPE(2144), {Value(0.34)})}; call(G.shell3_4246, undefined, t219703, uint32_t(5)); });
(void)({ const Value t219704[] = {P15_93847, ({ const Value t219705[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_4242, undefined, t219705, uint32_t(1)); }), ({ const Value t219706[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_4242, undefined, t219706, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_4247, undefined, t219704, uint32_t(6)); });
(void)({ const Value t219707 = P15_93847; ({ const Value t219708[] = {TX(11781), Value(1.0), TX(242)}; invoke(t219707, NM(203), SITE(140240), t219708, uint32_t(3)); }); });
(void)({ const Value t219709 = P15_93847; ({ const Value t219710[] = {TX(11782), Value(1.0), TX(242)}; invoke(t219709, NM(203), SITE(140241), t219710, uint32_t(3)); }); });
(void)({ const Value t219711 = P15_93847; ({ const Value t219712[] = {({ const Value t219713[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_4242, undefined, t219713, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1456), Value(0.55)}), listed({Value(0.4), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.15)})})}; invoke(t219711, NM(265), SITE(140242), t219712, uint32_t(4)); }); });
(void)({ const Value t219714 = P15_93847; ({ const Value t219715[] = {TX(11783), Value(0.55), TX(2589), Value(0.8)}; invoke(t219714, NM(569), SITE(140243), t219715, uint32_t(4)); }); });
(void)({ const Value t219716 = P15_93847; ({ const Value t219717[] = {TX(11784), Value(0.5), TX(2589), Value(0.4)}; invoke(t219716, NM(569), SITE(140244), t219717, uint32_t(4)); }); });
(void)({ const Value t219718 = P15_93847; ({ const Value t219719[] = {TX(11785), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1456), Value(0.15)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t219718, NM(1869), SITE(140245), t219719, uint32_t(4)); }); });
(void)({ const Value t219720 = P15_93847; ({ const Value t219721[] = {({ const Value t219722[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_4244, undefined, t219722, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t219720, NM(201), SITE(140246), t219721, uint32_t(3)); }); });
(void)({ const Value t219723 = P15_93847; ({ const Value t219724[] = {({ const Value t219725[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_4244, undefined, t219725, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t219723, NM(201), SITE(140247), t219724, uint32_t(3)); }); });
(void)({ const Value t219726 = P15_93847; ({ const Value t219727[] = {({ const Value t219728[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_4242, undefined, t219728, uint32_t(1)); }), TX(242)}; invoke(t219726, NM(201), SITE(140248), t219727, uint32_t(2)); }); });
{ double y_93849 = 55.8;
for (; (y_93849 < 73.6); (void)(y_93849 = (y_93849 + 2.0))) {
(void)({ const Value t219730 = P15_93847; ({ const Value t219731[] = {glue({TX(11734), Value(y_93849), TX(241), Value((((y_93849 > 57.0) && (y_93849 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_93849)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t219730, NM(569), SITE(140249), t219731, uint32_t(4)); }); });
} }
(void)({ const Value t219732[] = {P15_93847, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_4252, undefined, t219732, uint32_t(4)); });
(void)({ const Value t219733[] = {P15_93847, Value(62.0), Value(63.0), Value(8.3), TX(212)}; call(G.glassRound_4252, undefined, t219733, uint32_t(5)); });
(void)({ const Value t219734 = P15_93847; ({ const Value t219735[] = {({ const Value t219736[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4244, undefined, t219736, uint32_t(5)); }), TX(1523)}; invoke(t219734, NM(126), SITE(140250), t219735, uint32_t(2)); }); });
(void)({ const Value t219737 = P15_93847; ({ const Value t219738[] = {({ const Value t219739[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4244, undefined, t219739, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2615), Value(0.8)}), listed({Value(0.5), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219737, NM(1869), SITE(140251), t219738, uint32_t(4)); }); });
(void)({ const Value t219740 = P15_93847; ({ const Value t219741[] = {({ const Value t219742[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_4244, undefined, t219742, uint32_t(5)); }), TX(242)}; invoke(t219740, NM(126), SITE(140252), t219741, uint32_t(2)); }); });
for (Walk t219743(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t219743.next();) { Value x_93850 = t219743.now();
(void)({ const Value t219744 = P15_93847; ({ const Value t219745[] = {glue({TX(260), x_93850, TX(11786), x_93850, TX(11787)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219744, NM(569), SITE(140253), t219745, uint32_t(4)); }); });
}
(void)({ const Value t219746 = P15_93847; ({ const Value t219747[] = {({ const Value t219748[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_4242, undefined, t219748, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t219746, NM(265), SITE(140254), t219747, uint32_t(4)); }); });
(void)({ const Value t219749 = P15_93847; ({ const Value t219750[] = {TX(11788), Value(0.5), TX(242), Value(0.8)}; invoke(t219749, NM(569), SITE(140255), t219750, uint32_t(4)); }); });
(void)({ const Value t219751 = P15_93847; ({ const Value t219752[] = {({ const Value t219753[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_4242, undefined, t219753, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.7)})})}; invoke(t219751, NM(265), SITE(140256), t219752, uint32_t(4)); }); });
(void)({ const Value t219754 = P15_93847; ({ const Value t219755[] = {TX(11789), TX(242)}; invoke(t219754, NM(126), SITE(140257), t219755, uint32_t(2)); }); });
(void)({ const Value t219756 = P15_93847; ({ const Value t219757[] = {TX(1946), TX(11790)}; invoke(t219756, NM(286), SITE(140258), t219757, uint32_t(2)); }); });
for (Walk t219758(listed({Value(36.8), Value(38.5), Value(40.2)})); t219758.next();) { Value y_93851 = t219758.now();
(void)({ const Value t219759 = P15_93847; ({ const Value t219760[] = {glue({TX(11791), y_93851, TX(10123), y_93851}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t219759, NM(569), SITE(140259), t219760, uint32_t(4)); }); });
}
(void)({ const Value t219761 = P15_93847; ({ const Value t219762[] = {({ const Value t219763[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_4244, undefined, t219763, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219761, NM(126), SITE(140260), t219762, uint32_t(2)); }); });
{ double x_93852 = 41.0;
for (; (x_93852 < 54.0); (void)(x_93852 = (x_93852 + 1.8))) {
(void)({ const Value t219765 = P15_93847; ({ const Value t219766[] = {glue({TX(260), Value(x_93852), TX(11792), Value(x_93852), TX(11793)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t219765, NM(569), SITE(140261), t219766, uint32_t(4)); }); });
} }
(void)({ const Value t219767 = P15_93847; ({ const Value t219768[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t219767, NM(614), SITE(140262), t219768, uint32_t(4)); }); });
(void)({ const Value t219769 = P15_93847; ({ const Value t219770[] = {({ const Value t219771[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_4242, undefined, t219771, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t219769, NM(265), SITE(140263), t219770, uint32_t(4)); }); });
(void)({ const Value t219772 = P15_93847; ({ const Value t219773[] = {({ const Value t219774[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_4244, undefined, t219774, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t219772, NM(126), SITE(140264), t219773, uint32_t(3)); }); });
(void)({ const Value t219775 = P15_93847; ({ const Value t219776[] = {({ const Value t219777[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_4244, undefined, t219777, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t219775, NM(201), SITE(140265), t219776, uint32_t(3)); }); });
for (Walk t219778(listed({Value(24.4), Value(26.0)})); t219778.next();) { Value y_93853 = t219778.now();
(void)({ const Value t219779 = P15_93847; ({ const Value t219780[] = {glue({TX(11794), y_93853, TX(11795), y_93853}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t219779, NM(203), SITE(140266), t219780, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 131357
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93898 = c[0]; 
Value mid5_93899 = TX(11913); Value wl_93900 = TX(11914); Value wr_93901 = TX(11915);
(void)({ const Value t220401 = P15_93898; ({ const Value t220402[] = {mid5_93899, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t220401, NM(265), SITE(140502), t220402, uint32_t(4)); }); });
(void)({ const Value t220403 = P15_93898; ({ const Value t220404[] = {TX(11916), Value(0.4), TX(2589), Value(0.4)}; invoke(t220403, NM(203), SITE(140503), t220404, uint32_t(4)); }); });
for (Walk t220405(listed({wl_93900, wr_93901})); t220405.next();) { Value d_93902 = t220405.now();
{
(void)({ const Value t220406 = P15_93898; ({ const Value t220407[] = {d_93902, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1857)}), listed({Value(0.55), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t220406, NM(265), SITE(140504), t220407, uint32_t(4)); }); });
(void)({ const Value t220408 = P15_93898; ({ const Value t220409[] = {d_93902, Value(0.4), TX(2589), Value(0.5)}; invoke(t220408, NM(203), SITE(140505), t220409, uint32_t(4)); }); });
}
}
(void)({ const Value t220410 = P15_93898; ({ const Value t220411[] = {TX(11917), Value(0.7), TX(2615), Value(0.9)}; invoke(t220410, NM(203), SITE(140506), t220411, uint32_t(4)); }); });
(void)({ const Value t220412 = P15_93898; ({ const Value t220413[] = {TX(11918), Value(0.7), TX(2615), Value(0.9)}; invoke(t220412, NM(203), SITE(140507), t220413, uint32_t(4)); }); });
(void)({ const Value t220414 = P15_93898; ({ const Value t220415[] = {({ const Value t220416[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4245, undefined, t220416, uint32_t(4)); }), TX(1523)}; invoke(t220414, NM(201), SITE(140508), t220415, uint32_t(2)); }); });
(void)({ const Value t220417 = P15_93898; ({ const Value t220418[] = {({ const Value t220419[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4245, undefined, t220419, uint32_t(4)); }), TX(1523)}; invoke(t220417, NM(201), SITE(140509), t220418, uint32_t(2)); }); });
return undefined;
}
// bonnet 132227
Value w15953(const Call& c) { (void)c;     Value P15_94112 = c[0]; 
(void)({ const Value t221877 = P15_94112; ({ const Value t221878[] = {TX(12205), TX(242)}; invoke(t221877, NM(201), SITE(141079), t221878, uint32_t(2)); }); });
Value d_94113 = TX(12206);
(void)({ const Value t221879 = P15_94112; ({ const Value t221880[] = {d_94113, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.5), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t221879, NM(265), SITE(141080), t221880, uint32_t(4)); }); });
(void)({ const Value t221881 = P15_94112; ({ const Value t221882[] = {d_94113, Value(0.35), TX(2589), Value(0.5)}; invoke(t221881, NM(203), SITE(141081), t221882, uint32_t(4)); }); });
(void)({ const Value t221883 = P15_94112; ({ const Value t221884[] = {TX(12207), TX(242)}; invoke(t221883, NM(201), SITE(141082), t221884, uint32_t(2)); }); });
(void)({ const Value t221885 = P15_94112; ({ const Value t221886[] = {TX(12208), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t221885, NM(203), SITE(141083), t221886, uint32_t(4)); }); });
return undefined;
}
// bonnet 134027
Value w16020(const Call& c) { (void)c;     Value P15_94627 = c[0]; 
Value N8_94628 = TX(12818); Value T5_94629 = ({ const Value t224944 = N8_94628; ({ const Value t224945[] = {Value(0.0), Value((-2.0))}; invoke(t224944, NM(231), SITE(142291), t224945, uint32_t(2)); }); });
(void)({ const Value t224946 = P15_94627; ({ const Value t224947[] = {N8_94628, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.55), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t224946, NM(265), SITE(142292), t224947, uint32_t(4)); }); });
(void)({ const Value t224948 = P15_94627; ({ const Value t224949[] = {T5_94629, Value(0.4), TX(2589), Value(0.6)}; invoke(t224948, NM(203), SITE(142293), t224949, uint32_t(4)); }); });
for (Walk t224950(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t224950.next();) { const Value t224951 = listOf(t224950.now()); Value a2_94630 = element(t224951, 0.0); Value b_94631 = element(t224951, 1.0);
{
Value V4_94632 = glue({TX(260), Value((num(a2_94630) - (7.0 * num(b_94631)))), TX(12819), add(a2_94630, Value((7.0 * num(b_94631)))), TX(12820), add(a2_94630, Value((9.0 * num(b_94631)))), TX(12821), Value((num(a2_94630) - (6.0 * num(b_94631)))), TX(12822)});
(void)({ const Value t224952 = P15_94627; ({ const Value t224953[] = {V4_94632, TX(242), Value(0.9)}; invoke(t224952, NM(201), SITE(142294), t224953, uint32_t(3)); }); });
}
}
(void)({ const Value t224954 = P15_94627; ({ const Value t224955[] = {TX(12823), Value(1.0), TX(242), Value(0.95)}; invoke(t224954, NM(203), SITE(142295), t224955, uint32_t(4)); }); });
return undefined;
}
// dash 135771
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95020 = c[0]; 
Value tube7_95021 = TX(13469);
(void)({ const Value t228344 = P15_95020; ({ const Value t228345[] = {tube7_95021, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t228344, NM(203), SITE(143472), t228345, uint32_t(4)); }); });
(void)({ const Value t228346 = P15_95020; ({ const Value t228347[] = {TX(13470), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t228346, NM(203), SITE(143473), t228347, uint32_t(4)); }); });
(void)({ const Value t228348 = P15_95020; ({ const Value t228349[] = {TX(13471), Value(1.2), TX(242), Value(0.9)}; invoke(t228348, NM(203), SITE(143474), t228349, uint32_t(4)); }); });
(void)({ const Value t228350 = P15_95020; ({ const Value t228351[] = {TX(13472), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t228350, NM(201), SITE(143475), t228351, uint32_t(2)); }); });
(void)({ const Value t228352 = P15_95020; ({ const Value t228353[] = {TX(13473), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t228352, NM(201), SITE(143476), t228353, uint32_t(2)); }); });
Value A3_95022 = ({ const Value t228354[] = {TX(13474)}; call(G.shut_4161, undefined, t228354, uint32_t(1)); });
(void)({ const Value t228355 = P15_95020; ({ const Value t228356[] = {A3_95022, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t228355, NM(201), SITE(143477), t228356, uint32_t(2)); }); });
(void)({ const Value t228357 = P15_95020; ({ const Value t228358[] = {A3_95022, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228357, NM(265), SITE(143478), t228358, uint32_t(4)); }); });
(void)({ const Value t228359 = P15_95020; ({ const Value t228360[] = {({ const Value t228361[] = {TX(13475)}; call(G.run4_4162, undefined, t228361, uint32_t(1)); }), Value(0.4), TX(263), Value(0.3)}; invoke(t228359, NM(203), SITE(143479), t228360, uint32_t(4)); }); });
{ double x_95027 = (-70.0);
for (; (x_95027 < 27.0); (void)(x_95027 = (x_95027 + 5.6))) {
{
(void)({ const Value t228363 = P15_95020; ({ const Value t228364[] = {({ const Value t228365[] = {Value(x_95027), Value((-38.0)), Value(0.5)}; call(G.ov3_4163, undefined, t228365, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228363, NM(201), SITE(143480), t228364, uint32_t(2)); }); });
(void)({ const Value t228366 = P15_95020; ({ const Value t228367[] = {({ const Value t228368[] = {Value((x_95027 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov3_4163, undefined, t228368, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t228366, NM(201), SITE(143481), t228367, uint32_t(2)); }); });
}
} }
for (Walk t228369(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t228369.next();) { const Value t228370 = listOf(t228369.now()); Value x_95028 = element(t228370, 0.0); Value y_95029 = element(t228370, 1.0);
(void)({ const Value t228371 = P15_95020; ({ const Value t228372[] = {({ const Value t228373[] = {x_95028, y_95029, Value(0.5)}; call(G.ov3_4163, undefined, t228373, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t228371, NM(201), SITE(143482), t228372, uint32_t(2)); }); });
}
(void)({ const Value t228374 = P15_95020; ({ const Value t228375[] = {({ const Value t228376[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov3_4163, undefined, t228376, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t228374, NM(201), SITE(143483), t228375, uint32_t(2)); }); });
(void)({ const Value t228377 = P15_95020; ({ const Value t228378[] = {({ const Value t228379[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov3_4163, undefined, t228379, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228377, NM(265), SITE(143484), t228378, uint32_t(4)); }); });
{ double i_95030 = 0.0;
for (; (i_95030 < 6.0); (i_95030 = (i_95030 + 1.0))) {
{
double t_95031 = ((i_95030 * M_PI) / 3.0);
(void)({ const Value t228381 = P15_95020; ({ const Value t228382[] = {({ const Value t228383[] = {Value((30.6 + (std::cos(t_95031) * 2.7))), Value(((-42.8) + (std::sin(t_95031) * 2.7))), Value(0.6)}; call(G.ov3_4163, undefined, t228383, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t228381, NM(201), SITE(143485), t228382, uint32_t(2)); }); });
}
} }
(void)({ const Value t228384 = P15_95020; ({ const Value t228385[] = {({ const Value t228386[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov3_4163, undefined, t228386, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t228384, NM(201), SITE(143486), t228385, uint32_t(2)); }); });
Value H6_95023 = ({ const Value t228387[] = {TX(13476)}; call(G.shut_4161, undefined, t228387, uint32_t(1)); });
(void)({ const Value t228388 = P15_95020; ({ const Value t228389[] = {H6_95023, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t228388, NM(201), SITE(143487), t228389, uint32_t(2)); }); });
(void)({ const Value t228390 = P15_95020; ({ const Value t228391[] = {H6_95023, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t228390, NM(265), SITE(143488), t228391, uint32_t(4)); }); });
(void)({ const Value t228392 = P15_95020; ({ const Value t228393[] = {({ const Value t228394[] = {TX(13477)}; call(G.run4_4162, undefined, t228394, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t228392, NM(203), SITE(143489), t228393, uint32_t(4)); }); });
Value X_95024 = ({ const Value t228395[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_4164, undefined, t228395, uint32_t(5)); });
(void)({ const Value t228396 = P15_95020; ({ const Value t228397[] = {X_95024, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t228396, NM(201), SITE(143490), t228397, uint32_t(2)); }); });
(void)({ const Value t228398 = P15_95020; ({ const Value t228399[] = {X_95024, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t228398, NM(203), SITE(143491), t228399, uint32_t(4)); }); });
(void)({ const Value t228400 = P15_95020; ({ const Value t228401[] = {({ const Value t228402[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov3_4163, undefined, t228402, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228400, NM(201), SITE(143492), t228401, uint32_t(2)); }); });
(void)({ const Value t228403 = P15_95020; ({ const Value t228404[] = {({ const Value t228405[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov3_4163, undefined, t228405, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t228403, NM(201), SITE(143493), t228404, uint32_t(2)); }); });
Value R4_95025 = ({ const Value t228406[] = {TX(13478)}; call(G.shut_4161, undefined, t228406, uint32_t(1)); });
(void)({ const Value t228407 = P15_95020; ({ const Value t228408[] = {R4_95025, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t228407, NM(201), SITE(143494), t228408, uint32_t(2)); }); });
(void)({ const Value t228409 = P15_95020; ({ const Value t228410[] = {R4_95025, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t228409, NM(265), SITE(143495), t228410, uint32_t(4)); }); });
(void)({ const Value t228411[] = {P15_95020, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4318, undefined, t228411, uint32_t(5)); });
(void)({ const Value t228412[] = {P15_95020, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4318, undefined, t228412, uint32_t(5)); });
(void)({ const Value t228413[] = {P15_95020, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4318, undefined, t228413, uint32_t(5)); });
(void)({ const Value t228414[] = {P15_95020, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4318, undefined, t228414, uint32_t(5)); });
(void)({ const Value t228415[] = {P15_95020, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4318, undefined, t228415, uint32_t(5)); });
for (Walk t228416(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t228416.next();) { Value x_95032 = t228416.now();
(void)({ const Value t228417[] = {P15_95020, x_95032, Value((-33.4))}; call(G.flick2_4319, undefined, t228417, uint32_t(3)); });
}
for (Walk t228418(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t228418.next();) { const Value t228419 = listOf(t228418.now()); Value x_95033 = element(t228419, 0.0); Value y_95034 = element(t228419, 1.0); Value w_95035 = element(t228419, 2.0);
{
(void)({ const Value t228420 = P15_95020; ({ const Value t228421[] = {({ const Value t228422[] = {Value((num(x_95033) - (num(w_95035) / 2.0))), Value((num(y_95034) - 0.55)), w_95035, Value(1.1), Value(0.2)}; call(G.box6_4164, undefined, t228422, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t228420, NM(201), SITE(143496), t228421, uint32_t(3)); }); });
(void)({ const Value t228423 = P15_95020; ({ const Value t228424[] = {glue({TX(260), Value(((num(x_95033) - (num(w_95035) / 2.0)) + 0.7)), TX(1), y_95034, TX(9424), Value((num(add(x_95033, Value((num(w_95035) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t228423, NM(203), SITE(143497), t228424, uint32_t(4)); }); });
}
}
(void)({ const Value t228425[] = {P15_95020, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_4317, undefined, t228425, uint32_t(2)); });
(void)({ const Value t228426 = P15_95020; ({ const Value t228427[] = {({ const Value t228428[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov3_4163, undefined, t228428, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228426, NM(201), SITE(143498), t228427, uint32_t(2)); }); });
(void)({ const Value t228429 = P15_95020; ({ const Value t228430[] = {({ const Value t228431[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov3_4163, undefined, t228431, uint32_t(3)); }), TX(242)}; invoke(t228429, NM(201), SITE(143499), t228430, uint32_t(2)); }); });
(void)({ const Value t228432 = P15_95020; ({ const Value t228433[] = {({ const Value t228434[] = {TX(13479)}; call(G.shut_4161, undefined, t228434, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t228432, NM(201), SITE(143500), t228433, uint32_t(2)); }); });
(void)({ const Value t228435 = P15_95020; ({ const Value t228436[] = {TX(13480), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t228435, NM(203), SITE(143501), t228436, uint32_t(4)); }); });
(void)({ const Value t228437 = P15_95020; ({ const Value t228438[] = {TX(13481), Value(0.5), TX(263), Value(0.35)}; invoke(t228437, NM(203), SITE(143502), t228438, uint32_t(4)); }); });
Value K_95026 = ({ const Value t228439[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_4164, undefined, t228439, uint32_t(5)); });
(void)({ const Value t228440 = P15_95020; ({ const Value t228441[] = {K_95026, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t228440, NM(201), SITE(143503), t228441, uint32_t(2)); }); });
(void)({ const Value t228442 = P15_95020; ({ const Value t228443[] = {K_95026, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228442, NM(265), SITE(143504), t228443, uint32_t(4)); }); });
return undefined;
}
// draw 136461
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95434 = c[0]; Value L3_95435 = c[1]; Value X_95436 = c[2]; 
const Value t229571 = listOf(({ const Value t229570[] = {P15_95434, L3_95435, X_95436, made(SHAPE(2152), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_4333, undefined, t229570, uint32_t(4)); })); Value x_95437 = element(t229571, 0.0); Value y_95438 = element(t229571, 1.0);
(void)({ const Value t229572[] = {P15_95434, ({ const Value t229573[] = {Value((num(x_95437) * 0.62)), Value(0.0), Value((num(x_95437) * 0.5)), Value((num(y_95438) - 3.0)), Value(3.0)}; call(G.between4_4344, undefined, t229573, uint32_t(5)); }), Value(0.0), y_95438, Value(0.08)}; call(G.raise_4336, undefined, t229572, uint32_t(5)); });
(void)({ const Value t229574[] = {P15_95434, ({ const Value t229575[] = {Value((num(x_95437) * 0.62)), Value(0.0), Value((num(x_95437) * 0.5)), Value((num(y_95438) - 3.0)), Value(3.0)}; call(G.two7_4342, undefined, t229575, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_4335, undefined, t229574, uint32_t(4)); });
Value q2_95439 = ({ const Value t229576[] = {Value((num(L3_95435) - 28.0))}; call(X_95436, undefined, t229576, uint32_t(1)); });
(void)({ const Value t229577[] = {P15_95434, Value((num(q2_95439) * 0.84)), Value((num(q2_95439) * 0.76)), Value(0.0), add(L3_95435, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229577, uint32_t(8)); });
(void)({ const Value t229578[] = {P15_95434, Value((num(q2_95439) * 0.54)), Value((num(q2_95439) * 0.86)), Value((num(L3_95435) - 44.0)), Value((num(L3_95435) - 13.0))}; call(G.lid4_4340, undefined, t229578, uint32_t(5)); });
return undefined;
}
// outline 138187
Value w16381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96461 = c[0]; Value l_96462 = c[1]; 
Value S37_96463 = ({ const Value t231839 = self; Value t231838 = get(t231839, NM(78), SITE(145514)); if (!truthy(t231838)) { t231838 = ({ const Value t231840[] = {Value((54.0 * G.MOST14_4413))}; construct(global(NM(539), SITE(145516)), t231840, uint32_t(1)); }); set(t231839, NM(78), t231838, SITE(145515)); } t231838; });
double j_96464 = 0.0;
for (Walk t231841(l_96462); t231841.next();) { Value p_96465 = t231841.now();
{
if (((less(get(p_96465, NM(362), SITE(145517)), Value(160.0), 1) || less(get(p_96465, NM(362), SITE(145518)), Value(1.4), 0)) || ({ Value t231842 = get(p_96465, NM(201), SITE(145519)); equal(t231842, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_96466 = ({ Value t231843 = add(get(p_96465, NM(201), SITE(145520)), Value(0.02)); (num(t231843) / G.COLS4_4412); }); double u1_96467 = ({ Value t231844 = add(get(p_96465, NM(201), SITE(145521)), Value(0.98)); (num(t231844) / G.COLS4_4412); });
for (Walk t231845(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t231845.next();) { const Value t231846 = listOf(t231845.now()); Value u_96468 = element(t231846, 0.0); Value v_96469 = element(t231846, 1.0);
{
(void)({ double t231849 = ({ const double t231847 = j_96464; j_96464 = (t231847 + 1.0); t231847; }); ({ const Value t231848 = get(p_96465, NM(7), SITE(145522)); put(S37_96463, Value(t231849), t231848); t231848; }); });
(void)({ double t231852 = ({ const double t231850 = j_96464; j_96464 = (t231850 + 1.0); t231850; }); ({ const Value t231851 = get(p_96465, NM(8), SITE(145523)); put(S37_96463, Value(t231852), t231851); t231851; }); });
(void)({ double t231855 = ({ const double t231853 = j_96464; j_96464 = (t231853 + 1.0); t231853; }); ({ const Value t231854 = get(p_96465, NM(4), SITE(145524)); put(S37_96463, Value(t231855), t231854); t231854; }); });
(void)({ double t231859 = ({ const double t231857 = j_96464; j_96464 = (t231857 + 1.0); t231857; }); ({ const double t231858 = (({ double t231856 = (truthy(u_96468) ? 1.0 : 0.0); (t231856 == (less(get(p_96465, NM(1026), SITE(145525)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_96467 : u0_96466); put(S37_96463, Value(t231859), Value(t231858)); t231858; }); });
(void)({ double t231864 = ({ const double t231862 = j_96464; j_96464 = (t231862 + 1.0); t231862; }); ({ const double t231863 = ({ Value t231861 = ({ Value t231860 = get(p_96465, NM(145), SITE(145526)); add(t231860, Value((truthy(v_96469) ? 0.96 : 0.0))); }); (num(t231861) / G.KINDS_377); }); put(S37_96463, Value(t231864), Value(t231863)); t231863; }); });
(void)({ double t231868 = ({ const double t231866 = j_96464; j_96464 = (t231866 + 1.0); t231866; }); ({ const double t231867 = ({ double t231865 = (num(u_96468) - 0.5); (t231865 * G.WIDE13_4411); }); put(S37_96463, Value(t231868), Value(t231867)); t231867; }); });
(void)({ double t231872 = ({ const double t231870 = j_96464; j_96464 = (t231870 + 1.0); t231870; }); ({ const double t231871 = (truthy(v_96469) ? 0.0 : ({ double t231869 = G.HIGH2_4410; (t231869 * (1.0 - (5.0 / G.H5_4409))); })); put(S37_96463, Value(t231872), Value(t231871)); t231871; }); });
(void)({ const double t231874 = 0.0; put(S37_96463, Value(({ const double t231873 = j_96464; j_96464 = (t231873 + 1.0); t231873; })), Value(t231874)); t231874; });
(void)({ const double t231876 = 0.0; put(S37_96463, Value(({ const double t231875 = j_96464; j_96464 = (t231875 + 1.0); t231875; })), Value(t231876)); t231876; });
}
}
}
}
(void)({ const double t231877 = j_96464; set(self, NM(3371), Value(t231877), SITE(145527)); t231877; });
(void)({ const Value t231879 = ({ Arr* t231878 = array(1); spread(t231878, get(A3_96461, NM(846), SITE(145528))); Value{t231878}; }); set(self, NM(3372), t231879, SITE(145529)); t231879; });
return undefined;
}
// spotOf 138315
Value w16388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96531 = c[0]; 
bool far7_96532 = less(get(a2_96531, NM(138), SITE(145713)), Value(22.7), 1);
if (equal(get(get(self, NM(54), SITE(145714)), NM(57), SITE(145715)), TX(42))) {
return (far7_96532 ? listed({get(a2_96531, NM(7), SITE(145716)), ((({ Value t232067 = get(a2_96531, NM(7), SITE(145720)); less(t232067, Value((num(get(G.WC_1321, NM(125), SITE(145721))) - 0.1)), 1); }) && ({ Value t232068 = get(a2_96531, NM(7), SITE(145722)); less(t232068, add(get(G.WC_1321, NM(126), SITE(145723)), Value(0.1)), 0); })) ? ({ const Value t232066[] = {get(a2_96531, NM(138), SITE(145717)), Value((num(get(G.WC_1321, NM(138), SITE(145718))) - 0.35))}; call(G.min11_4419, undefined, t232066, uint32_t(2)); }) : get(a2_96531, NM(138), SITE(145719)))}) : listed({get(a2_96531, NM(7), SITE(145724)), Value((30.0 - num(get(a2_96531, NM(138), SITE(145725)))))}));
}
return (far7_96532 ? listed({Value((-num(get(a2_96531, NM(7), SITE(145726))))), ({ const Value t232069[] = {Value((G.SHOP2_3718 - 0.35)), add(get(a2_96531, NM(138), SITE(145727)), Value(2.9))}; call(G.min11_4419, undefined, t232069, uint32_t(2)); })}) : listed({get(a2_96531, NM(7), SITE(145728)), ({ const Value t232070[] = {Value((G.SHOP2_3718 - 0.35)), Value(({ double t232078 = (30.0 - num(get(a2_96531, NM(138), SITE(145729)))); (t232078 + ({ Value t232077 = ({ const Value t232071 = self; ({ const Value t232072[] = {get(a2_96531, NM(7), SITE(145730))}; invoke(t232071, NM(1465), SITE(145731), t232072, uint32_t(1)); }); }); (num(t232077) * num(({ const Value t232073[] = {Value(1.0), ({ const Value t232074[] = {Value(0.0), Value((({ Value t232076 = add(({ const Value t232075[] = {get(a2_96531, NM(7), SITE(145732))}; call(G.verge_1229, undefined, t232075, uint32_t(1)); }), Value(1.6)); (num(t232076) - num(get(a2_96531, NM(138), SITE(145733)))); }) / 1.6))}; call(G.max11_4420, undefined, t232074, uint32_t(2)); })}; call(G.min11_4419, undefined, t232073, uint32_t(2)); }))); })); }))}; call(G.min11_4419, undefined, t232070, uint32_t(2)); })}));
}
// function 140444
Value w16547(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97357 = c.fn->held_()[0]; const Value st4_97322 = c.fn->held_()[1]; const Value s2_97326 = c.fn->held_()[2];   
return ({ const Value t234874 = get(self, NM(1451), SITE(148218)); ({ const Value t234875[] = {self, K_97357, st4_97322, s2_97326}; invoke(t234874, NM(75), SITE(148219), t234875, uint32_t(4)); }); });
}
// door 141451
Value w16664(const Call& c) { (void)c;     Value D10_98135 = c[0]; 
(void)({ const Value t236450 = D10_98135; ({ const Value t236451[] = {TX(13682), Value(0.5), TX(242), Value(0.7)}; invoke(t236450, NM(203), SITE(149303), t236451, uint32_t(4)); }); });
(void)({ const Value t236452 = D10_98135; ({ const Value t236453[] = {TX(13683), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t236452, NM(201), SITE(149304), t236453, uint32_t(2)); }); });
(void)({ const Value t236454 = D10_98135; ({ const Value t236455[] = {TX(13683), Value(0.4), TX(242), Value(0.7)}; invoke(t236454, NM(48), SITE(149305), t236455, uint32_t(4)); }); });
(void)({ const Value t236456 = D10_98135; ({ const Value t236457[] = {({ const Value t236458 = D10_98135; ({ const Value t236459[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t236458, NM(112), SITE(149306), t236459, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t236456, NM(201), SITE(149307), t236457, uint32_t(2)); }); });
(void)({ const Value t236460 = D10_98135; ({ const Value t236461[] = {TX(13684), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t236460, NM(265), SITE(149308), t236461, uint32_t(3)); }); });
(void)({ const Value t236462 = D10_98135; ({ const Value t236463[] = {TX(13685), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t236462, NM(201), SITE(149309), t236463, uint32_t(4)); }); });
(void)({ const Value t236464 = D10_98135; ({ const Value t236465[] = {TX(13686), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t236464, NM(203), SITE(149310), t236465, uint32_t(5)); }); });
(void)({ const Value t236466 = D10_98135; ({ const Value t236467[] = {({ const Value t236468 = D10_98135; ({ const Value t236469[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t236468, NM(15), SITE(149311), t236469, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236466, NM(201), SITE(149312), t236467, uint32_t(2)); }); });
(void)({ const Value t236470 = D10_98135; ({ const Value t236471[] = {({ const Value t236472 = D10_98135; ({ const Value t236473[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t236472, NM(15), SITE(149313), t236473, uint32_t(3)); }); }), Value(0.4), TX(2616), Value(0.35)}; invoke(t236470, NM(48), SITE(149314), t236471, uint32_t(4)); }); });
return undefined;
}
// keep 142904
Value w16771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_98487 = c[0]; Value a2_98488 = c[1]; Value b_98489 = c[2]; Value under14_98490 = c[3]; 
(void)({ const Value t238199 = get(a2_98488, NM(29), SITE(150205)); set(to_98487, NM(29), t238199, SITE(150206)); t238199; });
(void)({ const Value t238200 = get(a2_98488, NM(42), SITE(150207)); set(to_98487, NM(42), t238200, SITE(150208)); t238200; });
Value c2_98491 = ({ const Value t238201[] = {to_98487}; call(G.blank2_4561, undefined, t238201, uint32_t(1)); });
(void)({ const Value t238202 = c2_98491; ({ const Value t238203[] = {a2_98488, Value(0.0), Value(0.0)}; invoke(t238202, NM(47), SITE(150209), t238203, uint32_t(3)); }); });
if ((less(under14_98490, Value(0.004), 1) && ({ Value t238204 = get(b_98489, NM(29), SITE(150210)); equal(t238204, get(a2_98488, NM(29), SITE(150211))); }))) {
{
(void)({ const Value t238205 = under14_98490; set(c2_98491, NM(30), t238205, SITE(150212)); t238205; });
(void)({ const Value t238206 = c2_98491; ({ const Value t238207[] = {b_98489, Value(0.0), Value(0.0)}; invoke(t238206, NM(47), SITE(150213), t238207, uint32_t(3)); }); });
(void)({ const double t238208 = 1.0; set(c2_98491, NM(30), Value(t238208), SITE(150214)); t238208; });
}
}
(void)({ const Value t238209 = c2_98491; invoke(t238209, NM(40), SITE(150215), nullptr, uint32_t(0)); });
return undefined;
}
// driver 144795
Value w16922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99154 = c[0]; Value layer_99155 = c[1]; 
Value a2_99156 = ({ const Value t240020 = ({ const Value t240019[] = {TX(4492), x_99154, layer_99155}; construct(G.Actor2_4656, t240019, uint32_t(3)); }); set(self, NM(1692), t240020, SITE(151716)); t240020; });
(void)({ const Value t240023 = ({ const Value t240022 = ({ const Value t240021 = self; invoke(t240021, NM(685), SITE(151717), nullptr, uint32_t(0)); }); set(a2_99156, NM(121), t240022, SITE(151718)); t240022; }); set(a2_99156, NM(118), t240023, SITE(151719)); t240023; });
if (truthy(get(self, NM(908), SITE(151720)))) {
(void)({ const bool t240024 = false; set(a2_99156, NM(1087), Value(t240024), SITE(151721)); t240024; });
}
(void)({ const Value t240025 = get(self, NM(160), SITE(151722)); ({ const Value t240026[] = {a2_99156}; invoke(t240025, NM(2), SITE(151723), t240026, uint32_t(1)); }); });
return a2_99156;
}
// behind 145365
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99457 = c[0]; Value v_99458 = c[1]; 
if ((!truthy(get(self, NM(448), SITE(152628))) || !truthy(get(self, NM(3231), SITE(152629))))) {
return undefined;
}
Value y_99459 = get(v_99458, NM(8), SITE(152630)); Value X_99460 = get(v_99458, NM(113), SITE(152631)); Value M7_99461 = get(self, NM(1334), SITE(152632));
(void)({ const Value t241217 = x_99457; invoke(t241217, NM(35), SITE(152633), nullptr, uint32_t(0)); });
(void)({ const Value t241218 = TX(757); set(x_99457, NM(177), t241218, SITE(152634)); t241218; });
(void)({ const Value t241219 = TX(91); set(x_99457, NM(176), t241219, SITE(152635)); t241219; });
if (!truthy(get(self, NM(3573), SITE(152636)))) {
{
{ double i_99462 = 0.0;
for (; ({ double t241221 = i_99462; (t241221 < (G.NM3_3840 * 4.0)); }); (void)(i_99462 = (i_99462 + 4.0))) {
if (truthy(element(M7_99461, (i_99462 + 3.0)))) {
{
Value a2_99463 = ({ const Value t241222[] = {element(M7_99461, i_99462)}; call(X_99460, undefined, t241222, uint32_t(1)); }); Value b_99464 = ({ const Value t241223[] = {element(M7_99461, (i_99462 + 1.0))}; call(X_99460, undefined, t241223, uint32_t(1)); });
if ((less(b_99464, Value(0.0), 0) || less(a2_99463, get(v_99458, NM(4), SITE(152637)), 1))) {
continue;
}
bool oil3_99465 = equal(element(M7_99461, (i_99462 + 3.0)), Value(2.0));
(void)({ const Value t241224 = element(M7_99461, (i_99462 + 2.0)); set(x_99457, NM(30), t241224, SITE(152638)); t241224; });
(void)({ const Value t241229 = (truthy(get(self, NM(312), SITE(152640))) ? ({ const Value t241225 = self; ({ const Value t241226[] = {({ Value t241227 = G.MARKR_4687; element(t241227, (num(element(M7_99461, (i_99462 + 3.0))) - 1.0)); })}; invoke(t241225, NM(312), SITE(152639), t241226, uint32_t(1)); }); }) : ({ Value t241228 = G.MARK_4686; element(t241228, (num(element(M7_99461, (i_99462 + 3.0))) - 1.0)); })); set(x_99457, NM(27), t241229, SITE(152641)); t241229; });
(void)({ const Value t241230 = x_99457; ({ const Value t241231[] = {a2_99463, add(y_99459, Value((oil3_99465 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_99464) - num(a2_99463)))), Value((oil3_99465 ? 1.5 : 2.0))}; invoke(t241230, NM(46), SITE(152642), t241231, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t241232 = 1.0; set(x_99457, NM(30), Value(t241232), SITE(152643)); t241232; });
if (truthy(get(self, NM(76), SITE(152644)))) {
{
Value p_99466 = ({ const Value t241233[] = {get(self, NM(76), SITE(152645))}; call(X_99460, undefined, t241233, uint32_t(1)); });
if ((less(p_99466, add(get(v_99458, NM(4), SITE(152646)), Value(20.0)), 0) && less(p_99466, Value((-400.0)), 1))) {
(void)({ const Value t241234 = self; ({ const Value t241235[] = {x_99457, v_99458, p_99466}; invoke(t241234, NM(366), SITE(152647), t241235, uint32_t(3)); }); });
}
if ((less(get(self, NM(575), SITE(152648)), Value(25.0), 0) && less(get(get(self, NM(979), SITE(152649)), NM(1820), SITE(152650)), Value(3.0), 0))) {
(void)({ const Value t241236 = self; ({ const Value t241237[] = {x_99457, v_99458}; invoke(t241236, NM(276), SITE(152651), t241237, uint32_t(2)); }); });
}
}
}
(void)({ const Value t241238 = self; ({ const Value t241239[] = {x_99457, v_99458}; invoke(t241238, NM(3477), SITE(152652), t241239, uint32_t(2)); }); });
(void)({ const Value t241240 = self; ({ const Value t241241[] = {x_99457, v_99458}; invoke(t241240, NM(1749), SITE(152653), t241241, uint32_t(2)); }); });
(void)({ const Value t241242 = self; ({ const Value t241243[] = {x_99457, v_99458, Value(0.0)}; invoke(t241242, NM(3026), SITE(152654), t241243, uint32_t(3)); }); });
{ double i_99467 = 0.0;
for (; ({ double t241245 = i_99467; less(Value(t241245), lengthOf(get(self, NM(160), SITE(152655)), SITE(152656)), 0); }); (i_99467 = (i_99467 + 1.0))) {
if (!truthy(get(({ Value t241246 = get(self, NM(160), SITE(152657)); element(t241246, i_99467); }), NM(2536), SITE(152658)))) {
(void)({ const Value t241247 = self; ({ const Value t241248[] = {x_99457, v_99458, ({ Value t241249 = get(self, NM(160), SITE(152659)); element(t241249, i_99467); })}; invoke(t241247, NM(643), SITE(152660), t241248, uint32_t(3)); }); });
}
} }
(void)({ const Value t241250 = x_99457; invoke(t241250, NM(40), SITE(152661), nullptr, uint32_t(0)); });
return undefined;
}
// one 146045
Value w17002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99832 = c[0]; Value v_99833 = c[1]; Value a2_99834 = c[2]; 
Value T5_99835 = get(self, NM(312), SITE(153484)); Value B13_99836 = get(a2_99834, NM(118), SITE(153485));
(void)({ const Value t242124 = (truthy(({ const Value t242123 = T5_99835; truthy(t242123) ? t242123 : get(self, NM(2616), SITE(153491)); })) ? ({ Obj* t242117 = object(3); copyInto(t242117, B13_99836); t242117->put(NM(49), ({ const Value t242118 = get(self, NM(2616), SITE(153486)); truthy(t242118) ? t242118 : get(B13_99836, NM(49), SITE(153487)); })); copyInto(t242117, (truthy(T5_99835) ? ({ const Value t242119 = global(NM(51), SITE(153488)); ({ const Value t242120[] = {({ const Value t242121 = listed({TX(107), TX(2578), TX(259), TX(13939), TX(13940), TX(4836)}); ({ const Value t242122[] = {Value(function(w17003, "", 1, {T5_99835, B13_99836}, 2))}; invoke(t242121, NM(16), SITE(153489), t242122, uint32_t(1)); }); })}; invoke(t242119, NM(1122), SITE(153490), t242120, uint32_t(1)); }); }) : Value(0.0))); Value{t242117}; }) : B13_99836); set(a2_99834, NM(121), t242124, SITE(153492)); t242124; });
Value X_99837 = ({ const Value t242125 = v_99833; ({ const Value t242126[] = {get(a2_99834, NM(7), SITE(153493))}; invoke(t242125, NM(113), SITE(153494), t242126, uint32_t(1)); }); }); Value k_99838 = get(v_99833, NM(163), SITE(153495)); double late3_99839 = ({ Value t242128 = get(a2_99834, NM(1174), SITE(153496)); (num(t242128) - num(({ const Value t242127 = get(a2_99834, NM(894), SITE(153497)); truthy(t242127) ? t242127 : Value(0.0); }))); });
if (((less(X_99837, Value((-40.0)), 0) || less(X_99837, add(get(v_99833, NM(4), SITE(153498)), Value(40.0)), 1)) || (late3_99839 < 0.0))) {
return undefined;
}
if (truthy(get(a2_99834, NM(3507), SITE(153499)))) {
(void)({ const Value t242130 = ({ const Value t242129[] = {Value((late3_99839 / num(get(a2_99834, NM(3507), SITE(153500)))))}; call(G.clamp19_4613, undefined, t242129, uint32_t(1)); }); set(a2_99834, NM(653), t242130, SITE(153501)); t242130; });
}
if (truthy(({ const Value t242133 = ({ const Value t242132 = get(a2_99834, NM(1022), SITE(153502)); !truthy(t242132) ? t242132 : Value(({ Value t242131 = get(a2_99834, NM(1174), SITE(153503)); less(t242131, get(a2_99834, NM(1022), SITE(153504)), 0); })); }); !truthy(t242133) ? t242133 : Value(!truthy(get(a2_99834, NM(2536), SITE(153505)))); }))) {
return undefined;
}
(void)({ const Value t242134 = x_99832; invoke(t242134, NM(35), SITE(153506), nullptr, uint32_t(0)); });
if (truthy(({ const Value t242136 = get(a2_99834, NM(1022), SITE(153507)); !truthy(t242136) ? t242136 : Value(({ Value t242135 = get(a2_99834, NM(1174), SITE(153508)); less(t242135, get(a2_99834, NM(1022), SITE(153509)), 0); })); }))) {
{
Value d_99841 = get(self, NM(899), SITE(153510)); Value ox_99842 = ({ const Value t242137 = v_99833; ({ const Value t242138[] = {get(self, NM(254), SITE(153511))}; invoke(t242137, NM(113), SITE(153512), t242138, uint32_t(1)); }); });
(void)({ const Value t242139 = x_99832; invoke(t242139, NM(179), SITE(153513), nullptr, uint32_t(0)); });
if (truthy(({ const Value t242140 = get(self, NM(891), SITE(153514)); !truthy(t242140) ? t242140 : get(a2_99834, NM(2536), SITE(153515)); }))) {
{
(void)({ const Value t242141 = self; ({ const Value t242142[] = {x_99832, ox_99842, get(v_99833, NM(8), SITE(153516)), k_99838}; invoke(t242141, NM(1121), SITE(153517), t242142, uint32_t(4)); }); });
if (({ Value t242143 = get(a2_99834, NM(1174), SITE(153518)); less(t242143, Value((num(get(a2_99834, NM(1022), SITE(153519))) * 0.7)), 1); })) {
(void)({ const Value t242144 = x_99832; ({ const Value t242145[] = {add(ox_99842, Value((num(element(d_99841, 0.0)) * num(k_99838)))), Value(({ Value t242146 = get(v_99833, NM(8), SITE(153520)); (num(t242146) - (num(add(element(d_99841, 2.0), Value(0.02))) * num(k_99838))); })), Value((({ Value t242147 = element(d_99841, 1.0); (num(t242147) - num(element(d_99841, 0.0))); }) * num(k_99838))), Value((num(element(d_99841, 2.0)) * num(k_99838)))}; invoke(t242144, NM(244), SITE(153521), t242145, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t242148 = x_99832; ({ const Value t242149[] = {add(ox_99842, Value((num(element(d_99841, 0.0)) * num(k_99838)))), Value(({ Value t242150 = get(v_99833, NM(8), SITE(153522)); (num(t242150) - (num(element(d_99841, 3.0)) * num(k_99838))); })), Value((({ Value t242151 = element(d_99841, 1.0); (num(t242151) - num(element(d_99841, 0.0))); }) * num(k_99838))), Value((({ Value t242153 = element(d_99841, 3.0); (num(t242153) - num((({ Value t242152 = get(a2_99834, NM(1174), SITE(153523)); less(t242152, Value((num(get(a2_99834, NM(1022), SITE(153524))) * 0.75)), 1); }) ? Value(0.0) : element(d_99841, 2.0)))); }) * num(k_99838)))}; invoke(t242148, NM(244), SITE(153525), t242149, uint32_t(4)); }); });
}
(void)({ const Value t242154 = x_99832; invoke(t242154, NM(316), SITE(153526), nullptr, uint32_t(0)); });
}
}
(void)f5062(x_99832, X_99837, get(v_99833, NM(8), SITE(153527)), k_99838, a2_99834);
(void)({ const Value t242155 = x_99832; invoke(t242155, NM(40), SITE(153528), nullptr, uint32_t(0)); });
return undefined;
}
// sparks 146276
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99903 = c[0]; Value v_99904 = c[1]; 
Value K_99905 = get(self, NM(1029), SITE(153750)); Value k_99906 = get(v_99904, NM(163), SITE(153751)); Value y_99907 = get(v_99904, NM(8), SITE(153752));
double n3_99908 = 0.0; double mx_99909 = 0.0; double my_99910 = 0.0;
{ double i_99915 = 0.0;
for (; ({ double t242445 = i_99915; less(Value(t242445), lengthOf(K_99905, SITE(153753)), 0); }); (void)(i_99915 = (i_99915 + 6.0))) {
if (less(element(K_99905, (i_99915 + 4.0)), Value(0.0), 1)) {
{
double h4_99916 = ({ Value t242446 = element(K_99905, (i_99915 + 4.0)); (num(t242446) / num(element(K_99905, (i_99915 + 5.0)))); });
(void)(n3_99908 = (n3_99908 + h4_99916));
(void)(mx_99909 = ({ double t242447 = mx_99909; (t242447 + (num(element(K_99905, i_99915)) * h4_99916)); }));
(void)(my_99910 = ({ double t242448 = my_99910; (t242448 + (num(element(K_99905, (i_99915 + 1.0))) * h4_99916)); }));
}
}
} }
if (!truthy(n3_99908)) {
return undefined;
}
Value was_99911 = get(x_99903, NM(237), SITE(153754));
(void)({ const Value t242449 = TX(386); set(x_99903, NM(237), t242449, SITE(153755)); t242449; });
(void)({ const Value t242450 = TX(91); set(x_99903, NM(177), t242450, SITE(153756)); t242450; });
double R4_99912 = (Jmin(2.6, (0.5 + (n3_99908 * 0.06))) * num(k_99906)); Value X_99913 = ({ const Value t242451 = v_99904; ({ const Value t242452[] = {Value(({ double t242453 = mx_99909; (t242453 / n3_99908); }))}; invoke(t242451, NM(113), SITE(153757), t242452, uint32_t(1)); }); }); double Y_99914 = (num(y_99907) - (({ double t242454 = my_99910; (t242454 / n3_99908); }) * num(k_99906)));
if ((R4_99912 > 4.0)) {
{
Value g_99917 = ({ const Value t242455 = x_99903; ({ const Value t242456[] = {X_99913, Value(Y_99914), Value(0.0), X_99913, Value(Y_99914), Value(R4_99912)}; invoke(t242455, NM(44), SITE(153758), t242456, uint32_t(6)); }); }); double a2_99918 = Jmin(0.24, (n3_99908 * 0.012));
(void)({ const Value t242457 = g_99917; ({ const Value t242458[] = {Value(0.0), glue({TX(13949), ({ const Value t242459 = Value(a2_99918); ({ const Value t242460[] = {Value(3.0)}; invoke(t242459, NM(194), SITE(153759), t242460, uint32_t(1)); }); }), TX(22)})}; invoke(t242457, NM(45), SITE(153760), t242458, uint32_t(2)); }); });
(void)({ const Value t242461 = g_99917; ({ const Value t242462[] = {Value(0.4), glue({TX(13950), ({ const Value t242463 = Value((a2_99918 * 0.35)); ({ const Value t242464[] = {Value(3.0)}; invoke(t242463, NM(194), SITE(153761), t242464, uint32_t(1)); }); }), TX(22)})}; invoke(t242461, NM(45), SITE(153762), t242462, uint32_t(2)); }); });
(void)({ const Value t242465 = g_99917; ({ const Value t242466[] = {Value(1.0), TX(13951)}; invoke(t242465, NM(45), SITE(153763), t242466, uint32_t(2)); }); });
(void)({ const Value t242467 = g_99917; set(x_99903, NM(27), t242467, SITE(153764)); t242467; });
(void)({ const Value t242468 = x_99903; ({ const Value t242469[] = {Value((num(X_99913) - R4_99912)), Value((Y_99914 - R4_99912)), Value((2.0 * R4_99912)), Value((2.0 * R4_99912))}; invoke(t242468, NM(46), SITE(153765), t242469, uint32_t(4)); }); });
}
}
{ double c2_99919 = 0.0;
for (; (c2_99919 < 4.0); (c2_99919 = (c2_99919 + 1.0))) {
for (Walk t242471(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t242471.next();) { const Value t242472 = listOf(t242471.now()); Value part2_99920 = element(t242472, 0.0); Value al_99921 = element(t242472, 1.0); Value w_99922 = element(t242472, 2.0);
{
(void)({ const Value t242474 = ({ Value t242473 = G.SPARK_4678; element(t242473, c2_99919); }); set(x_99903, NM(178), t242474, SITE(153766)); t242474; });
(void)({ const Value t242475 = al_99921; set(x_99903, NM(30), t242475, SITE(153767)); t242475; });
(void)({ const double t242477 = ({ double t242476 = (Jmax(0.5, (0.011 * num(k_99906))) * num(w_99922)); (t242476 * (1.0 - (0.1 * c2_99919))); }); set(x_99903, NM(182), Value(t242477), SITE(153768)); t242477; });
(void)({ const Value t242478 = x_99903; invoke(t242478, NM(179), SITE(153769), nullptr, uint32_t(0)); });
{ double i_99923 = 0.0;
for (; ({ double t242480 = i_99923; less(Value(t242480), lengthOf(K_99905, SITE(153770)), 0); }); (void)(i_99923 = (i_99923 + 6.0))) {
{
if ((!less(element(K_99905, (i_99923 + 4.0)), Value(0.0), 1) || ({ double t242482 = Jmin(3.0, double(i32(((1.0 - ({ Value t242481 = element(K_99905, (i_99923 + 4.0)); (num(t242481) / num(element(K_99905, (i_99923 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t242482 == c2_99919); }))) {
continue;
}
Value X2_99924 = ({ const Value t242483 = v_99904; ({ const Value t242484[] = {element(K_99905, i_99923)}; invoke(t242483, NM(113), SITE(153771), t242484, uint32_t(1)); }); }); double Y2_99925 = (num(y_99907) - (num(element(K_99905, (i_99923 + 1.0))) * num(k_99906))); double q2_99926 = (((0.007 + ((0.01 * Jmod(((i_99923 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_99906)) * num(part2_99920));
(void)({ const Value t242485 = x_99903; ({ const Value t242486[] = {X2_99924, Value(Y2_99925)}; invoke(t242485, NM(186), SITE(153772), t242486, uint32_t(2)); }); });
(void)({ const Value t242487 = x_99903; ({ const Value t242488[] = {Value((num(X2_99924) - (({ Value t242489 = element(K_99905, (i_99923 + 2.0)); (num(t242489) - num(get(self, NM(187), SITE(153773)))); }) * q2_99926))), Value(Jmin(num(y_99907), (Y2_99925 + (num(element(K_99905, (i_99923 + 3.0))) * q2_99926))))}; invoke(t242487, NM(185), SITE(153774), t242488, uint32_t(2)); }); });
}
} }
(void)({ const Value t242490 = x_99903; invoke(t242490, NM(183), SITE(153775), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t242491 = 1.0; set(x_99903, NM(30), Value(t242491), SITE(153776)); t242491; });
(void)({ const Value t242492 = was_99911; set(x_99903, NM(237), t242492, SITE(153777)); t242492; });
return undefined;
}
// set 148953
Value w17272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t245993 = c[0]; if (t245993.undef()) t245993 = Value(object()); const Value t245994 = t245993; needObject(t245994); Value volume_101131 = get(t245994, NM(2397), SITE(157253)); Value level2_101132 = get(t245994, NM(448), SITE(157254)); Value t245995 = get(t245994, NM(3677), SITE(157255)); if (t245995.undef()) t245995 = ({ Value t245997; t245997 = ({ const Value t245998 = element(G.LEVEL8_4794, level2_101132); if (t245998.none()) goto L245996; get(t245998, NM(3677), SITE(157256)); }); L245996: t245997; }); Value involved_101133 = t245995; Value t245999 = get(t245994, NM(1083), SITE(157257)); if (t245999.undef()) t245999 = ({ Value t246001; t246001 = ({ const Value t246002 = element(G.LEVEL8_4794, level2_101132); if (t246002.none()) goto L246000; get(t246002, NM(1083), SITE(157258)); }); L246000: t246001; }); Value wild3_101134 = t245999; Value mic_101135 = get(t245994, NM(769), SITE(157259)); 
if (!looseEqual(volume_101131, null)) {
(void)({ const Value t246004 = ({ const Value t246003[] = {Value(num(volume_101131)), Value(0.0), Value(1.5)}; call(G.lim2_4791, undefined, t246003, uint32_t(3)); }); set(self, NM(2397), t246004, SITE(157260)); t246004; });
}
if (!looseEqual(involved_101133, null)) {
(void)({ const Value t246006 = ({ const Value t246005[] = {Value(num(involved_101133))}; call(G.lim2_4791, undefined, t246005, uint32_t(1)); }); set(self, NM(3677), t246006, SITE(157261)); t246006; });
}
if (!looseEqual(wild3_101134, null)) {
(void)({ const Value t246008 = ({ const Value t246007[] = {Value(num(wild3_101134))}; call(G.lim2_4791, undefined, t246007, uint32_t(1)); }); set(self, NM(1083), t246008, SITE(157262)); t246008; });
}
if (!looseEqual(mic_101135, null)) {
(void)({ const double t246009 = double(i32(num(mic_101135)) | i32(0.0)); set(self, NM(769), Value(t246009), SITE(157263)); t246009; });
}
if (!truthy(({ const Value t246010 = self; invoke(t246010, NM(3691), SITE(157264), nullptr, uint32_t(0)); }))) {
(void)({ const Value t246011 = self; invoke(t246011, NM(2444), SITE(157265), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 149947
Value w17380(const Call& c) { (void)c;     Value e_101465 = c[0]; 
return Value(({ double t247500 = (({ double t247499 = ({ Value t247496 = ({ const Value t247492 = e_101465; ({ const Value t247493[] = {TX(1943), TX(1890), TX(66)}; invoke(t247492, NM(54), SITE(158673), t247493, uint32_t(3)); }); }); (num(t247496) * num(({ const Value t247494 = e_101465; ({ const Value t247495[] = {Value((-4.0)), Value(2.0)}; invoke(t247494, NM(404), SITE(158674), t247495, uint32_t(2)); }); }))); }); (t247499 * num(add(({ const Value t247497 = e_101465; ({ const Value t247498[] = {Value(60.0), Value(200.0)}; invoke(t247497, NM(421), SITE(158675), t247498, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t247500 * double(less(get(e_101465, NM(202), SITE(158676)), Value(2000.0), 0))); }));
}
// function 150006
Value w17436(const Call& c) { (void)c;     Value e_101521 = c[0]; 
return Value((({ Value t247959 = ({ const Value t247955 = e_101521; ({ const Value t247956[] = {TX(2130), TX(14205), TX(61)}; invoke(t247955, NM(54), SITE(158903), t247956, uint32_t(3)); }); }); (num(t247959) * num(({ const Value t247957 = e_101521; ({ const Value t247958[] = {Value((-1.0)), Value(4.0)}; invoke(t247957, NM(404), SITE(158904), t247958, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150092
Value w17515(const Call& c) { Globals& G = *now_; (void)c;     Value e_101600 = c[0]; 
return Value((({ Value t248509 = ({ double t248503 = (0.6 * num(({ const Value t248487 = e_101600; ({ const Value t248488[] = {TX(61)}; invoke(t248487, NM(54), SITE(159146), t248488, uint32_t(1)); }); }))); add(Value(t248503), ({ const Value t248502 = ({ const Value t248499 = ({ const Value t248496 = ({ const Value t248493 = ({ const Value t248489 = e_101600; ({ const Value t248490[] = {TX(14233), Value(1400.0)}; invoke(t248489, NM(2267), SITE(159147), t248490, uint32_t(2)); }); }); truthy(t248493) ? t248493 : ({ const Value t248491 = e_101600; ({ const Value t248492[] = {TX(14234), Value(1400.0)}; invoke(t248491, NM(2267), SITE(159148), t248492, uint32_t(2)); }); }); }); truthy(t248496) ? t248496 : ({ const Value t248494 = e_101600; ({ const Value t248495[] = {TX(14235), Value(900.0)}; invoke(t248494, NM(2267), SITE(159149), t248495, uint32_t(2)); }); }); }); truthy(t248499) ? t248499 : ({ const Value t248497 = e_101600; ({ const Value t248498[] = {TX(14232), Value(1500.0)}; invoke(t248497, NM(2267), SITE(159150), t248498, uint32_t(2)); }); }); }); truthy(t248502) ? t248502 : ({ const Value t248500 = e_101600; ({ const Value t248501[] = {TX(7878), Value(900.0)}; invoke(t248500, NM(2267), SITE(159151), t248501, uint32_t(2)); }); }); })); }); (num(t248509) * ({ Value t248508 = ({ const Value t248504[] = {e_101600}; call(G.work_4802, undefined, t248504, uint32_t(1)); }); Jmax(num(t248508), ({ double t248507 = (0.5 * num(({ const Value t248505[] = {e_101600}; call(G.week_4801, undefined, t248505, uint32_t(1)); }))); (t248507 * num(({ const Value t248506[] = {e_101600, Value(5.5), Value(7.2)}; call(G.hours_4800, undefined, t248506, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 150105
Value w17528(const Call& c) { Globals& G = *now_; (void)c;     Value e_101613 = c[0]; 
return Value((({ Value t248635 = ({ const Value t248631[] = {e_101613, TX(188), TX(131), TX(132), TX(6703)}; call(G.at13_4799, undefined, t248631, uint32_t(5)); }); (num(t248635) * num(({ Value t248634 = ({ Value t248632 = get(e_101613, NM(292), SITE(159202)); add(t248632, get(e_101613, NM(3763), SITE(159203))); }); add(t248634, Value(({ double t248633 = (0.3 * num(get(e_101613, NM(351), SITE(159204)))); (t248633 * ((less(get(e_101613, NM(132), SITE(159205)), Value(5.0), 1) && less(get(e_101613, NM(132), SITE(159206)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 150186
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value e_101683 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t248923[] = {e_101683}; call(G.warm15_4814, undefined, t248923, uint32_t(1)); })))));
}
// function 150240
Value w17603(const Call& c) { (void)c;     Value e_101696 = c[0]; 
return Value(({ double t248963 = ({ double t248962 = ({ Value t248959 = ({ const Value t248955 = e_101696; ({ const Value t248956[] = {TX(1943), TX(1890), TX(14197)}; invoke(t248955, NM(54), SITE(159362), t248956, uint32_t(3)); }); }); (num(t248959) * num(({ const Value t248957 = e_101696; ({ const Value t248958[] = {Value((-6.0)), Value(0.0)}; invoke(t248957, NM(404), SITE(159363), t248958, uint32_t(2)); }); }))); }); (t248962 * num(({ const Value t248960 = e_101696; ({ const Value t248961[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t248960, NM(421), SITE(159364), t248961, uint32_t(3)); }); }))); }); (t248963 * (truthy(get(e_101696, NM(1794), SITE(159365))) ? 0.5 : 1.2)); }));
}
// function 150261
Value w17624(const Call& c) { (void)c;     Value e_101717 = c[0]; 
return Value((({ double t249123 = ({ double t249120 = ({ Value t249117 = ({ const Value t249115 = e_101717; ({ const Value t249116[] = {TX(1943)}; invoke(t249115, NM(54), SITE(159439), t249116, uint32_t(1)); }); }); (num(t249117) * double((less(get(e_101717, NM(202), SITE(159440)), Value(1000.0), 1) && less(get(e_101717, NM(202), SITE(159441)), Value(2100.0), 0)))); }); (t249120 * num(({ const Value t249118 = e_101717; ({ const Value t249119[] = {Value(0.0), Value(5.0)}; invoke(t249118, NM(404), SITE(159442), t249119, uint32_t(2)); }); }))); }); (t249123 * num(add(Value(0.4), ({ const Value t249121 = e_101717; ({ const Value t249122[] = {Value(210.0), Value(310.0)}; invoke(t249121, NM(421), SITE(159443), t249122, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150317
Value w17676(const Call& c) { (void)c;     Value e_101769 = c[0]; 
return Value(({ Value t249484 = ({ const Value t249479 = e_101769; ({ const Value t249480[] = {TX(3416), TX(214), TX(61), TX(8381), TX(66)}; invoke(t249479, NM(54), SITE(159644), t249480, uint32_t(5)); }); }); (num(t249484) * ({ double t249483 = ({ double t249482 = ({ double t249481 = (num(get(e_101769, NM(3762), SITE(159645))) * 2.0); (t249481 + (0.5 * num(get(e_101769, NM(292), SITE(159646))))); }); (t249482 + (0.7 * num(get(e_101769, NM(3763), SITE(159647))))); }); (t249483 + (0.08 * num(get(e_101769, NM(351), SITE(159648))))); })); }));
}
// function 150319
Value w17678(const Call& c) { (void)c;     Value e_101771 = c[0]; 
return Value(({ double t249495 = ({ Value t249494 = ({ const Value t249490 = e_101771; ({ const Value t249491[] = {TX(8381), TX(214), TX(61), TX(3416), TX(66)}; invoke(t249490, NM(54), SITE(159651), t249491, uint32_t(5)); }); }); (num(t249494) * num(({ const Value t249492 = e_101771; ({ const Value t249493[] = {Value((-3.0)), Value(1.0)}; invoke(t249492, NM(404), SITE(159652), t249493, uint32_t(2)); }); }))); }); (t249495 * (truthy(get(e_101771, NM(1794), SITE(159653))) ? 0.5 : 1.4)); }));
}
// landOf2 151016
Value w17825(const Call& c) { Globals& G = *now_; (void)c;     Value l_102164 = c[0]; 
return (truthy(({ const Value t251174 = G.LANDS5_4836; ({ const Value t251175[] = {l_102164}; invoke(t251174, NM(305), SITE(161067), t251175, uint32_t(1)); }); })) ? l_102164 : ({ const Value t251173 = element(G.ALSO_4837, l_102164); truthy(t251173) ? t251173 : TX(36); }));
}
// G17 151649
Value f17901(Value v_102406, Value c2_102399) { 
Value g_102407 = ({ const Value t252197 = c2_102399; invoke(t252197, NM(3742), SITE(162058), nullptr, uint32_t(0)); });
(void)({ const Value t252198 = v_102406; set(get(g_102407, NM(671), SITE(162059)), NM(526), t252198, SITE(162060)); t252198; });
return g_102407;
}
// constructor 152205
Value w17942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102659 = c[0]; Value t252934 = c[1]; if (t252934.undef()) t252934 = Value(function(w17943, "clock6", 0, {}, 2)); Value clock6_102660 = t252934; 
(void)({ const Value t252935 = host4_102659; set(self, NM(202), t252935, SITE(162744)); t252935; });
(void)({ const Value t252936 = clock6_102660; set(self, NM(2075), t252936, SITE(162745)); t252936; });
(void)({ const double t252937 = 1.0; set(self, NM(448), Value(t252937), SITE(162746)); t252937; });
(void)({ const double t252938 = 1.0; set(self, NM(2397), Value(t252938), SITE(162747)); t252938; });
(void)({ const double t252939 = 0.0; set(self, NM(769), Value(t252939), SITE(162748)); t252939; });
(void)({ const Value t252940 = null; set(self, NM(75), t252940, SITE(162749)); t252940; });
(void)({ const Value t252941 = null; set(self, NM(979), t252941, SITE(162750)); t252941; });
(void)({ const double t252942 = (chance() * 3000.0); set(self, NM(136), Value(t252942), SITE(162751)); t252942; });
(void)({ const double t252943 = 0.0; set(self, NM(1592), Value(t252943), SITE(162752)); t252943; });
return self;
}
// function 152425
Value w17970(const Call& c) { (void)c;     Value r_102748 = c[0]; 
return (truthy(get(r_102748, NM(1251), SITE(163025))) ? ({ const Value t253219 = r_102748; invoke(t253219, NM(1252), SITE(163024), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 152484
Value w17983(const Call& c) { (void)c;   const Value m3_102774 = c.fn->held_()[0];  Value c3_102780 = c[0]; 
return Value(!truthy(({ const Value t253329 = ({ const bool t253326 = equal(get(c3_102780, NM(947), SITE(163124)), TX(3047)); !t253326 ? Value(t253326) : ({ Value t253324; t253324 = ({ const Value t253325 = m3_102774; if (t253325.none()) goto L253323; get(t253325, NM(292), SITE(163125)); }); L253323: t253324; }); }); truthy(t253329) ? t253329 : ({ const Value t253328 = ({ const bool t253327 = equal(get(c3_102780, NM(947), SITE(163126)), TX(9002)); !t253327 ? Value(t253327) : m3_102774; }); !truthy(t253328) ? t253328 : Value(!truthy(get(m3_102774, NM(292), SITE(163127)))); }); })));
}
// function 152669
Value w18036(const Call& c) { (void)c;     Value w_102929 = c[0]; 
return ({ const Value t253773 = regex(TX(14313), ""); ({ const Value t253774[] = {w_102929}; invoke(t253773, NM(230), SITE(163422), t253774, uint32_t(1)); }); });
}
// line8 153444
Value f18118(Value l_103284, Value n3_103285, Value c2_103286, double lw_103287, Value x_103252, Value P15_103267) { 
(void)({ const Value t254839 = c2_103286; set(x_103252, NM(178), t254839, SITE(164339)); t254839; });
(void)({ const double t254840 = lw_103287; set(x_103252, NM(182), Value(t254840), SITE(164340)); t254840; });
(void)({ const Value t254841 = TX(91); set(x_103252, NM(176), t254841, SITE(164341)); t254841; });
(void)({ const Value t254842 = x_103252; invoke(t254842, NM(179), SITE(164342), nullptr, uint32_t(0)); });
bool on13_103288 = false;
for (Walk t254843(l_103284); t254843.next();) { const Value t254844 = listOf(t254843.now()); Value r_103289 = element(t254844, 0.0); Value q2_103290 = element(t254844, 1.0);
{
Value p_103291 = ({ const Value t254845[] = {r_103289, (truthy(n3_103285) ? Value(f18117(q2_103290, r_103289)) : q2_103290), n3_103285}; call(P15_103267, undefined, t254845, uint32_t(3)); });
if (on13_103288) { (void)({ const Value t254846 = x_103252; ({ Arr* t254847 = array(1); spread(t254847, p_103291); const Value t254847r = invoke(t254846, NM(185), SITE(164343), t254847->a, uint32_t(t254847->n)); keep(t254847); t254847r; }); });
 } else { (void)({ const Value t254848 = x_103252; ({ Arr* t254849 = array(1); spread(t254849, p_103291); const Value t254849r = invoke(t254848, NM(186), SITE(164344), t254849->a, uint32_t(t254849->n)); keep(t254849); t254849r; }); });
 }
(void)(on13_103288 = true);
}
}
(void)({ const Value t254850 = x_103252; invoke(t254850, NM(183), SITE(164345), nullptr, uint32_t(0)); });
return undefined;
}
// only 154110
Value w18159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255727 = ({ Value t255725; t255725 = ({ const Value t255726 = get(self, NM(3874), SITE(165070)); if (t255726.none()) goto L255724; get(t255726, NM(1370), SITE(165071)); }); L255724: t255725; }); !t255727.none() ? t255727 : null; });
}
// lie 154142
Value w18168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103554 = c[0]; Value pos_103555 = c[1]; 
if (truthy(get(self, NM(3873), SITE(165109)))) {
(void)({ const Value t255775 = get(self, NM(3873), SITE(165110)); set(w_103554, NM(1810), t255775, SITE(165111)); t255775; });
} else {
(void)eraseName(w_103554, NM(1810));
}
(void)({ const Value t255778 = (truthy(get(self, NM(3872), SITE(165113))) ? ({ const Value t255776 = self; ({ const Value t255777[] = {w_103554}; invoke(t255776, NM(1337), SITE(165112), t255777, uint32_t(1)); }); }) : null); set(w_103554, NM(1022), t255778, SITE(165114)); t255778; });
Value id_103556 = ({ const Value t255779 = get(self, NM(3873), SITE(165115)); truthy(t255779) ? t255779 : TX(2); });
return Value((Jround((num(({ Value t255781 = f4173(w_103554, pos_103555, ({ const Value t255780[] = {w_103554}; call(G.siteOf_3672, undefined, t255780, uint32_t(1)); })); add(t255781, Value((equal(id_103556, TX(3417)) ? 300.0 : (equal(id_103556, TX(3416)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// function 154380
Value w18206(const Call& c) { (void)c;     Value p_103768 = c[0]; Value q2_103769 = c[1]; 
return Value(({ Value t256337 = element(q2_103769, 0.0); (num(t256337) - num(element(p_103768, 0.0))); }));
}
// clamp25 155155
Value w18294(const Call& c) { (void)c;     Value x_104293 = c[0]; Value t257367 = c[1]; if (t257367.undef()) t257367 = Value(0.0); Value a2_104294 = t257367; Value t257368 = c[2]; if (t257368.undef()) t257368 = Value(1.0); Value b_104295 = t257368; 
return (less(x_104293, a2_104294, 0) ? a2_104294 : (less(x_104293, b_104295, 1) ? b_104295 : x_104293));
}
// q2 156107
Value f18377(Value text2_104603, Value cls_104604, Value first3_104605, bool rest5_104598, Value n3_104595) { if (missing(first3_104605)) first3_104605 = Value(true); 
return ({ const Value t258719 = global(NM(51), SITE(168081)); ({ const Value t258720[] = {listed({text2_104603, glue({cls_104604, TX(14431), ((rest5_104598 && !equal(({ Value t258722; t258722 = ({ const Value t258723 = n3_104595; if (t258723.none()) goto L258721; get(t258723, NM(163), SITE(168082)); }); L258721: t258722; }), TX(237))) ? TX(14432) : TX(2))})}), made(SHAPE(2503), {first3_104605})}; invoke(t258719, NM(453), SITE(168083), t258720, uint32_t(2)); }); });
}
// function 156314
Value w18403(const Call& c) { (void)c;   const double lies4_104781 = num(c.fn->held_()[0]);  Value v_104786 = c[0]; Value i2_104787 = c[1]; 
return add(v_104786, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_104787)) - num(v_104786)) * lies4_104781)));
}
// function 156582
Value w18440(const Call& c) { (void)c;   const double air_104913 = num(c.fn->held_()[0]); const Value x_104680 = c.fn->held_()[1];  Value s2_104919 = c[0]; Value q2_104920 = c[1]; 
return add(add(s2_104919, f18438(q2_104920, x_104680)), Value(air_104913));
}
// function 157701
Value w18554(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_105390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_105394 = c[0]; Value i_105395 = c[1]; 
if ((!truthy(hit2_105390->v) && (std::fabs((num(v_105394) - num(element(get(get(self, NM(118), SITE(170397)), NM(125), SITE(170398)), i_105395)))) > 0.6))) {
(void)(hit2_105390->v = ({ Value t260947 = add(TX(244), i_105395); add(t260947, (less(v_105394, element(get(get(self, NM(118), SITE(170399)), NM(125), SITE(170400)), i_105395), 1) ? TX(4873) : TX(1473))); }));
}
return undefined;
}
// function 157713
Value w18556(const Call& c) { (void)c;     Value i_105400 = c[0]; 
return Value(less(i_105400, Value(0.0), 3));
}
// log 158592
Value w18598(const Call& c) { (void)c;     Value x_105496 = c[0]; Value k_105497 = c[1]; 
return glue({TX(14651), (equal(k_105497, TX(9)) ? TX(14652) : TX(14653)), TX(14654)});
}
// with 158770
Value w18651(const Call& c) { (void)c;      
return made(SHAPE(2523), {TX(14853)});
}
// none 158892
Value w18686(const Call& c) { (void)c;      
return TX(15045);
}
// log 158906
Value w18691(const Call& c) { (void)c;     Value x_105582 = c[0]; Value k_105583 = c[1]; 
return (equal(k_105583, TX(3048)) ? TX(15062) : glue({TX(15063), element(made(SHAPE(2524), {TX(15064), TX(15065), TX(15066)}), k_105583)}));
}
// tease 159046
Value w18741(const Call& c) { (void)c;      
return TX(15200);
}
// lines 159316
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value x_105700 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_105700, NM(201), SITE(170866)), NM(2058), SITE(170867)), TX(3042)) ? TX(15499) : (truthy(({ const Value t261342[] = {x_105700}; call(G.told2_5003, undefined, t261342, uint32_t(1)); })) ? TX(15500) : TX(15501)))}), listed({TX(3043), TX(15502), TX(15503)}), listed({TX(2), (truthy(get(get(x_105700, NM(201), SITE(170868)), NM(3979), SITE(170869))) ? TX(15504) : TX(15505))}), listed({TX(2567), (equal(get(get(x_105700, NM(201), SITE(170872)), NM(3979), SITE(170873)), TX(3761)) ? TX(15506) : (equal(get(get(x_105700, NM(201), SITE(170870)), NM(3979), SITE(170871)), TX(15176)) ? TX(15507) : TX(15508))), TX(15509)})});
}
// function 160204
Value w19001(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106007 = c.fn->held_()[0];  Value x_106009 = c[0]; 
return made(SHAPE(824), {get(({ Value t261807 = G.FAULTS_5061; element(t261807, get(x_106009, NM(201), SITE(171245))); }), NM(947), SITE(171246)), get(({ const Value t261808[] = {get(x_106009, NM(201), SITE(171247)), get(car3_106007, NM(140), SITE(171248))}; call(G.faultOf_5071, undefined, t261808, uint32_t(2)); }), NM(159), SITE(171249))});
}
// thirst2 160238
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value i_106024 = c[0]; 
return ({ const Value t261866 = element(made(SHAPE(2544), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_106024); !t261866.none() ? t261866 : ({ const Value t261850[] = {Value((equal(({ Value t261864; t261864 = ({ const Value t261865 = element(G.CARS4_5039, i_106024); if (t261865.none()) goto L261863; get(t261865, NM(57), SITE(171280)); }); L261863: t261864; }), TX(1327)) ? (2.8 + (2.4 * num(({ const Value t261854 = ({ Value t261852; t261852 = ({ const Value t261853 = element(G.T4_5044, i_106024); if (t261853.none()) goto L261851; get(t261853, NM(550), SITE(171277)); }); L261851: t261852; }); truthy(t261854) ? t261854 : Value(0.6); })))) : ({ double t261862 = (3.4 + (1.7 * num(({ const Value t261858 = ({ Value t261856; t261856 = ({ const Value t261857 = element(G.T4_5044, i_106024); if (t261857.none()) goto L261855; get(t261857, NM(550), SITE(171278)); }); L261855: t261856; }); truthy(t261858) ? t261858 : Value(2.0); })))); (t261862 * (truthy(({ Value t261860; t261860 = ({ const Value t261861 = element(G.T4_5044, i_106024); if (t261861.none()) goto L261859; get(t261861, NM(2098), SITE(171279)); }); L261859: t261860; })) ? 0.82 : 1.0)); })))}; call(G.r2_5025, undefined, t261850, uint32_t(1)); }); });
}
// function 160623
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106094 = c[0]; 
return Value((less(get(get(c2_106094, NM(1755), SITE(171379)), NM(12), SITE(171380)), Value(40.0), 1) && equal(get(({ Value t261974 = G.CARS4_5039; element(t261974, get(c2_106094, NM(140), SITE(171381))); }), NM(57), SITE(171382)), TX(2609))));
}
// jobShow 160690
Value w19131(const Call& c) { (void)c;     Value s2_106144 = c[0]; 
return ({ const Value t262061 = get(s2_106144, NM(1077), SITE(171459)); truthy(t262061) ? t262061 : null; });
}
// cond 162686
Value w19306(const Call& c) { (void)c;     Value v_106583 = c[0]; 
return (less(v_106583, Value(0.0), 2) ? TX(5008) : (less(v_106583, Value(15.0), 0) ? TX(15981) : (less(v_106583, Value(38.0), 0) ? TX(15982) : (less(v_106583, Value(60.0), 0) ? TX(15226) : (less(v_106583, Value(82.0), 0) ? TX(2869) : TX(5007))))));
}
// paid 162703
Value w19311(const Call& c) { (void)c;     Value q2_106593 = c[0]; Value s2_106594 = c[1]; 
Value l_106595 = ({ const Value t263570 = ({ const Value t263568 = ({ const Value t263567 = get(q2_106593, NM(2095), SITE(172666)); truthy(t263567) ? t263567 : Value(array()); }); ({ const Value t263569[] = {global(NM(530), SITE(172667))}; invoke(t263568, NM(53), SITE(172668), t263569, uint32_t(1)); }); }); ({ const Value t263571[] = {Value(function(w19312, "", 1, {q2_106593, s2_106594}, 2))}; invoke(t263570, NM(16), SITE(172669), t263571, uint32_t(1)); }); });
return (less(lengthOf(l_106595, SITE(172672)), Value(1.0), 1) ? glue({element(l_106595, 0.0), TX(15984), ({ const Value t263574 = ({ const Value t263572 = l_106595; ({ const Value t263573[] = {Value(1.0)}; invoke(t263572, NM(231), SITE(172670), t263573, uint32_t(1)); }); }); ({ const Value t263575[] = {TX(2764)}; invoke(t263574, NM(17), SITE(172671), t263575, uint32_t(1)); }); }), TX(15985)}) : TX(2));
}
// engine 162864
Value w19414(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106797 = c[0]; Value arg_106798 = c[1]; 
return ({ const Value t264660 = ({ const Value t264656 = G.W8_5294; ({ const Value t264657[] = {s2_106797, arg_106798}; invoke(t264656, NM(1982), SITE(173768), t264657, uint32_t(2)); }); }); truthy(t264660) ? t264660 : ({ const Value t264658 = G.V3_5293; ({ const Value t264659[] = {s2_106797}; invoke(t264658, NM(2170), SITE(173769), t264659, uint32_t(1)); }); }); });
}
// function 162892
Value w19438(const Call& c) { (void)c;     Value x_106842 = c[0]; Value k_106843 = c[1]; 
return listed({add(k_106843, Value(1.0)), get(x_106842, NM(65), SITE(173989)), get(x_106842, NM(2107), SITE(173990)), get(x_106842, NM(2135), SITE(173991))});
}
// restore 163060
Value w19489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265140 = get(self, NM(3625), SITE(174298)); needObject(t265140); Value S37_106947 = get(t265140, NM(645), SITE(174299)); Value applyCar2_106948 = get(t265140, NM(4015), SITE(174300)); Value host4_106949 = get(t265140, NM(2266), SITE(174301)); Value k_106950 = get(self, NM(1413), SITE(174302));
if (!truthy(k_106950)) {
return undefined;
}
(void)({ const Value t265141 = get(get(host4_106949, NM(979), SITE(174303)), NM(2391), SITE(174304)); set(self, NM(2387), t265141, SITE(174305)); t265141; });
if (truthy(get(k_106950, NM(346), SITE(174306)))) {
{
Value v_106952 = ({ const Value t265142 = get(self, NM(3625), SITE(174307)); invoke(t265142, NM(3617), SITE(174308), nullptr, uint32_t(0)); });
(void)({ const Value t265143 = v_106952; ({ const Value t265144[] = {({ const Value t265149 = ({ Value t265146; t265146 = ({ const Value t265147 = get(self, NM(3625), SITE(174309)); const Value t265148 = get(t265147, NM(1810), SITE(174310)); if (t265148.none()) goto L265145; call(t265148, t265147, nullptr, uint32_t(0)); }); L265145: t265146; }); truthy(t265149) ? t265149 : null; })}; invoke(t265143, NM(1810), SITE(174311), t265144, uint32_t(1)); }); });
(void)({ const bool t265150 = false; set(v_106952, NM(2204), Value(t265150), SITE(174312)); t265150; });
(void)({ const Value t265151 = TX(2); set(v_106952, NM(949), t265151, SITE(174313)); t265151; });
}
}
Value road6_106951 = ({ const Value t265152 = get(self, NM(3625), SITE(174314)); invoke(t265152, NM(3618), SITE(174315), nullptr, uint32_t(0)); });
if (truthy(road6_106951)) {
{
(void)({ const double t265153 = 0.0; set(road6_106951, NM(563), Value(t265153), SITE(174316)); t265153; });
(void)({ Value t265155; t265155 = ({ const Value t265156 = road6_106951; const Value t265157 = get(t265156, NM(4018), SITE(174317)); if (t265157.none()) goto L265154; call(t265157, t265156, nullptr, uint32_t(0)); }); L265154: t265155; });
}
}
(void)({ const Value t265158 = global(NM(51), SITE(174318)); ({ const Value t265159[] = {S37_106947, made(SHAPE(2637), {null, get(k_106950, NM(140), SITE(174319)), (equal(get(k_106950, NM(1060), SITE(174321)), TX(2)) ? TX(39) : get(k_106950, NM(1060), SITE(174320))), get(k_106950, NM(1370), SITE(174322)), get(k_106950, NM(2395), SITE(174323)), get(k_106950, NM(448), SITE(174324)), get(k_106950, NM(1802), SITE(174325)), ({ 0.0; undefined; })})}; invoke(t265158, NM(453), SITE(174326), t265159, uint32_t(2)); }); });
(void)({ const Value t265160 = null; set(self, NM(1413), t265160, SITE(174327)); t265160; });
(void)call(applyCar2_106948, undefined, nullptr, uint32_t(0));
(void)({ const Value t265161 = host4_106949; ({ const Value t265162[] = {TX(2753), made(SHAPE(67), {Value(false)})}; invoke(t265161, NM(2386), SITE(174328), t265162, uint32_t(2)); }); });
(void)({ const double t265163 = 0.0; set(get(host4_106949, NM(979), SITE(174329)), NM(2390), Value(t265163), SITE(174330)); t265163; });
return undefined;
}
// function 163826
Value w19544(const Call& c) { (void)c;     Value p2_107077 = c[0]; 
(void)({ const Value t265528 = p2_107077; ({ const Value t265529[] = {Value((-0.37)), Value((-0.28)), Value(function(w19545, "", 1, {}, 2))}; invoke(t265528, NM(457), SITE(174830), t265529, uint32_t(3)); }); });
(void)({ const Value t265530 = p2_107077; ({ const Value t265531[] = {Value(0.0), Value(0.0), Value(0.012), TX(1778)}; invoke(t265530, NM(142), SITE(174831), t265531, uint32_t(4)); }); });
return undefined;
}
// function 164470
Value w19645(const Call& c) { (void)c;   const Value t_107358 = c.fn->held_()[0];  Value q2_107361 = c[0]; 
return Value((less(t_107358, q2_107361, 0) ? ((num(q2_107361) - num(t_107358)) / 0.09) : ((num(t_107358) - num(q2_107361)) / 0.2)));
}
// PARK 164527
Value w19665(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_5384);
}
// rng3 164698
Value w19705(const Call& c) { (void)c;     Box* s2_107425 = box(c[0]); 
return Value(function(w19706, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107425), 0)}, 2));
}
// lift4 165186
Value w19735(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_107526 = c[0]; Value G17_107527 = c[1]; Value up6_107528 = c[2]; Value near13_107529 = c[3]; Value P15_107530 = c[4]; Value s2_107531 = c[5]; 
if (!truthy(get(P15_107530, NM(689), SITE(175801)))) {
return undefined;
}
double deck4_107532 = ({ double t266689 = G.DECK3_5382; Jmax(t266689, num(({ const Value t266688 = ({ Value t266686; t266686 = ({ const Value t266687 = get(s2_107531, NM(970), SITE(175802)); if (t266687.none()) goto L266685; get(t266687, NM(1183), SITE(175803)); }); L266685: t266686; }); !t266688.none() ? t266688 : up6_107528; }))); }); Value c2_107533 = get(P15_107530, NM(159), SITE(175804)); Value R4_107534 = get(P15_107530, NM(361), SITE(175805));
(void)({ const Value t266690[] = {Value(function(w19736, "", 1, {c2_107533, near13_107529, R4_107534, Value(deck4_107532)}, 2))}; call(floor9_107526, undefined, t266690, uint32_t(1)); });
return undefined;
}
// weeks 165764
Value w19881(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5496;
}
// key5 165832
Value w19904(const Call& c) { (void)c;     Value s2_107841 = c[0]; 
return ({ const Value t267451 = listed({TX(2826), Value(Jround((num(({ const Value t267450 = get(s2_107841, NM(132), SITE(176394)); !t267450.none() ? t267450 : Value(14.0); })) * 3.0))), get(s2_107841, NM(519), SITE(176395)), get(s2_107841, NM(1380), SITE(176396)), get(s2_107841, NM(73), SITE(176397))}); invoke(t267451, NM(17), SITE(176398), nullptr, uint32_t(0)); });
}
// function 167140
Value w20031(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108171 = c.fn->held_()[0]; const Value run9_108173 = c.fn->held_()[1];  Value p2_108176 = c[0]; 
(void)({ const Value t268424[] = {p2_108176, t_108171, run9_108173}; call(G.mowed_5490, undefined, t268424, uint32_t(3)); });
if (truthy(run9_108173)) {
{ double n3_108177 = 0.0;
for (; (n3_108177 < 3.0); (n3_108177 = (n3_108177 + 1.0))) {
{
Value u_108178 = f61(t_108171, 1.2, n3_108177, Value(3.0), undefined);
(void)({ const Value t268426 = p2_108176; ({ const Value t268427[] = {Value((0.2 + (num(u_108178) * 0.3))), Value((0.4 + (num(u_108178) * 0.4))), Value((0.05 + (num(u_108178) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_108178))))}; invoke(t268426, NM(239), SITE(177149), t268427, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 167221
Value w20055(const Call& c) { (void)c;     Value q2_108238 = c[0]; 
return Value(less(({ Value t268622 = ({ const Value t268616 = ({ Value t268614; t268614 = ({ const Value t268615 = get(q2_108238, NM(475), SITE(177279)); if (t268615.none()) goto L268613; get(t268615, NM(2113), SITE(177280)); }); L268613: t268614; }); truthy(t268616) ? t268616 : Value(0.0); }); add(t268622, ({ const Value t268621 = ({ Value t268618; t268618 = ({ const Value t268620 = ({ const Value t268619 = get(q2_108238, NM(475), SITE(177281)); if (t268619.none()) goto L268617; get(t268619, NM(1395), SITE(177282)); }); if (t268620.none()) goto L268617; lengthOf(t268620, SITE(177283)); }); L268617: t268618; }); truthy(t268621) ? t268621 : Value(0.0); })); }), Value(0.0), 1));
}
// function 167228
Value w20058(const Call& c) { (void)c;   const Value P15_108240 = c.fn->held_()[0];  Value p_108246 = c[0]; 
return ({ const Value t268650 = p_108246; ({ const Value t268651[] = {get(P15_108240, NM(286), SITE(177301)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t268650, NM(239), SITE(177302), t268651, uint32_t(5)); }); });
}
// function 167246
Value w20063(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108261 = c[0]; 
const Value t268716 = c2_108261; needObject(t268716); Value P15_108262 = get(t268716, NM(677), SITE(177339)); Value w_108263 = ({ const Value t268717[] = {TX(2963), get(P15_108262, NM(475), SITE(177340))}; construct(G.Way2_5353, t268717, uint32_t(2)); });
(void)({ const Value t268728 = ({ const Value t268726 = ({ const Value t268724 = ({ const Value t268722 = ({ const Value t268720 = ({ const Value t268718 = w_108263; ({ const Value t268719[] = {Value(1.0)}; invoke(t268718, NM(688), SITE(177341), t268719, uint32_t(1)); }); }); ({ const Value t268721[] = {TX(825), Value(3.0)}; invoke(t268720, NM(962), SITE(177342), t268721, uint32_t(2)); }); }); ({ const Value t268723[] = {TX(1319), Value(3.0)}; invoke(t268722, NM(962), SITE(177343), t268723, uint32_t(2)); }); }); ({ const Value t268725[] = {TX(1054), Value(1.6)}; invoke(t268724, NM(962), SITE(177344), t268725, uint32_t(2)); }); }); ({ const Value t268727[] = {TX(1157), Value(2.6)}; invoke(t268726, NM(962), SITE(177345), t268727, uint32_t(2)); }); }); invoke(t268728, NM(76), SITE(177346), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108263, NM(152), SITE(177347)), Value(array()), Value(array()), Value(function(w20064, "at", 1, {w_108263}, 2))});
}
// extras 167281
Value w20084(const Call& c) { (void)c;      
return undefined;
}
// play 167819
Value w20166(const Call& c) { (void)c;   const Value d_108542 = c.fn->held_()[0];  Value c2_108543 = c[0]; 
return f5952(c2_108543, d_108542);
}
// dead 167924
Value w20187(const Call& c) { Globals& G = *now_; (void)c;     Value d_108578 = c[0]; Value G17_108579 = c[1]; Value t269546 = c[2]; if (t269546.undef()) t269546 = Value(0.0); Value t_108580 = t269546; Value run9_108581 = c[3]; 
return made(SHAPE(2693), {({ const Value t269547[] = {d_108578, G17_108579}; call(G.wrecked_5547, undefined, t269547, uint32_t(2)); }), (equal(get(d_108578, NM(163), SITE(177824)), TX(4472)) ? listed({({ const Value t269548[] = {d_108578, G17_108579, Value(G.UP_5536), Value(0.0), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5537, undefined, t269548, uint32_t(6)); }), Value(function(w20188, "", 1, {G17_108579, t_108580, run9_108581}, 2))}) : listed({({ const Value t269549[] = {d_108578, G17_108579, (equal(get(d_108578, NM(163), SITE(177823)), TX(2667)) ? get(({ const Value t269550[] = {d_108578}; call(G.low7_5534, undefined, t269550, uint32_t(1)); }), NM(189), SITE(177822)) : Value(G.CHIN_5533)), Value(0.0), Value(0.0), made(SHAPE(954), {Value(0.25)})}; call(G.ghost_5537, undefined, t269549, uint32_t(6)); })}))});
}
// at 169448
Value w20294(const Call& c) { (void)c;   const Value h4_108868 = c.fn->held_()[0]; const Value a2_108867 = c.fn->held_()[1]; const Value P15_108866 = c.fn->held_()[2];  Value t_108871 = c[0]; 
return made(SHAPE(2667), {({ const Value t270074 = h4_108868; ({ const Value t270075[] = {t_108871}; invoke(t270074, NM(54), SITE(178214), t270075, uint32_t(1)); }); }), listed({Value(function(w20295, "", 1, {t_108871, a2_108867, P15_108866}, 2))})});
}
// function 169539
Value w20319(const Call& c) { (void)c;   const double a2_108943 = num(c.fn->held_()[0]); const Value f3_108949 = c.fn->held_()[1]; const double b_108950 = num(c.fn->held_()[2]);  Value p_108951 = c[0]; 
return ({ const Value t270286 = p_108951; ({ const Value t270287[] = {Value((a2_108943 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_108949) * num(f3_108949))))) + b_108950)), Value(function(w20320, "", 1, {f3_108949}, 2))}; invoke(t270286, NM(457), SITE(178374), t270287, uint32_t(3)); }); });
}
// function 169666
Value w20361(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170323
Value w20444(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1392), SITE(179264)), NM(197), SITE(179265)))) {
{
(void)({ const Value t271281[] = {get(self, NM(2153), SITE(179267))}; call(global(NM(2403), SITE(179266)), undefined, t271281, uint32_t(1)); });
(void)({ const Value t271282 = null; set(self, NM(2153), t271282, SITE(179268)); t271282; });
}
} else {
if ((!truthy(get(self, NM(2068), SITE(179269))) || (({ Value t271283 = get(get(self, NM(2068), SITE(179270)), NM(3724), SITE(179271)); (num(t271283) - num(get(self, NM(861), SITE(179272)))); }) > 0.4))) {
(void)({ const Value t271284 = self; invoke(t271284, NM(4076), SITE(179273), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 170964
Value w20539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_109572 = c[0]; 
return ({ const Value t272456 = p_109572; ({ const Value t272457[] = {get(get(self, NM(2188), SITE(180455)), NM(2030), SITE(180456)), Value(0.0), Value(0.0), Value(0.085), TX(17020)}; invoke(t272456, NM(152), SITE(180457), t272457, uint32_t(5)); }); });
}
// bonnet 170967
Value w20540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109573 = c[0]; Value V4_109574 = c[1]; Value G17_109575 = c[2]; Value rudy_109576 = c[3]; Value R4_109577 = c[4]; 
Value L3_109578 = get(get(get(self, NM(970), SITE(180458)), NM(1184), SITE(180459)), NM(891), SITE(180460)); Value q2_109579 = ({ const Value t272458 = L3_109578; !truthy(t272458) ? t272458 : (truthy(get(G17_109575, NM(596), SITE(180463))) ? get(L3_109578, NM(818), SITE(180461)) : get(L3_109578, NM(1314), SITE(180462))); });
if ((!truthy(q2_109579) || less(lengthOf(q2_109579, SITE(180464)), Value(3.0), 0))) {
return undefined;
}
double w_109580 = ({ Value t272461 = element(({ const Value t272459 = q2_109579; ({ const Value t272460[] = {Value((-1.0))}; invoke(t272459, NM(54), SITE(180465), t272460, uint32_t(1)); }); }), 0.0); (num(t272461) - num(element(element(q2_109579, 0.0), 0.0))); }); Value m3_109581 = (truthy(R4_109577) ? get(get(self, NM(473), SITE(180466)), NM(714), SITE(180467)) : (truthy(rudy_109576) ? Value((num(get(get(get(get(self, NM(473), SITE(180468)), NM(54), SITE(180469)), NM(1526), SITE(180470)), NM(7), SITE(180471))) - 0.02)) : add(get(get(get(get(self, NM(473), SITE(180472)), NM(54), SITE(180473)), NM(676), SITE(180474)), NM(7), SITE(180475)), Value(0.1))));
(void)({ const Value t272462 = p_109573; ({ const Value t272463[] = {({ const Value t272464 = V4_109574; ({ const Value t272465[] = {m3_109581}; invoke(t272464, NM(113), SITE(180476), t272465, uint32_t(1)); }); }), ({ Value t272466 = get(V4_109574, NM(118), SITE(180477)); add(t272466, Value((0.05 * num(get(V4_109574, NM(163), SITE(180478)))))); }), Value(function(w20541, "", 1, {Value(w_109580), self}, 2))}; invoke(t272462, NM(54), SITE(180479), t272463, uint32_t(3)); }); });
return undefined;
}
// at 171109
Value w20577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_109658 = c[0]; 
return (truthy(({ const Value t272715 = ({ const Value t272714 = who4_109658; !truthy(t272714) ? t272714 : Value(!equal(who4_109658, TX(2963))); }); !truthy(t272715) ? t272715 : element(G.ROOM12_5641, who4_109658); })) ? who4_109658 : (truthy(({ const Value t272713 = get(G.ROOM12_5641, NM(475), SITE(180703)); !truthy(t272713) ? t272713 : Value((equal(who4_109658, TX(2963)) || equal(get(self, NM(445), SITE(180704)), TX(2968)))); })) ? TX(3417) : get(self, NM(445), SITE(180702))));
}
// flash3 171586
Value w20665(const Call& c) { Globals& G = *now_; (void)c;     Value x_109879 = c[0]; Value V4_109880 = c[1]; Value t_109881 = c[2]; Value at15_109882 = c[3]; 
for (Walk t273162(at15_109882); t273162.next();) { Value a2_109883 = t273162.now();
if (truthy(({ const Value t273163[] = {t_109881, a2_109883, add(a2_109883, Value(0.16))}; call(G.on11_5683, undefined, t273163, uint32_t(3)); }))) {
{
(void)({ const Value t273164 = glue({TX(1628), Value((0.75 * (1.0 - ((num(t_109881) - num(a2_109883)) / 0.16)))), TX(22)}); set(x_109879, NM(27), t273164, SITE(181105)); t273164; });
(void)({ const Value t273165 = x_109879; ({ const Value t273166[] = {Value(0.0), Value(0.0), get(V4_109880, NM(4), SITE(181106)), get(V4_109880, NM(202), SITE(181107))}; invoke(t273165, NM(46), SITE(181108), t273166, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 173556
Value w20916(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_110902 = num(c.fn->held_()[0]); const double mouth2_110905 = num(c.fn->held_()[1]);  Value p2_110932 = c[0]; 
(void)({ const Value t275989 = p2_110932; ({ const Value t275990[] = {Value(0.002), Value((((h4_110902 / 2.0) - 0.026) + (0.012 * mouth2_110905))), Value(function(w20917, "", 1, {self}, 2)), Value(0.02)}; invoke(t275989, NM(457), SITE(183214), t275990, uint32_t(4)); }); });
return undefined;
}
// make6 173819
Value f20960(Value w_111053, double d_111052, double h4_111054) { 
Value c2_111056 = ({ const Value t276232 = global(NM(5), SITE(183400)); ({ const Value t276233[] = {TX(19)}; invoke(t276232, NM(41), SITE(183401), t276233, uint32_t(1)); }); });
(void)({ const double t276234 = Jround((num(w_111053) * d_111052)); set(c2_111056, NM(29), Value(t276234), SITE(183402)); t276234; });
(void)({ const double t276235 = Jround((h4_111054 * d_111052)); set(c2_111056, NM(42), Value(t276235), SITE(183403)); t276235; });
return c2_111056;
}
// board 173846
Value w20962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111063 = c[0]; 
(void)({ const Value t276252 = p_111063; ({ const Value t276253[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t276254 = p_111063; ({ const Value t276255[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17433)}), listed({Value(0.3), TX(17434)}), listed({Value(1.0), TX(17435)})}; invoke(t276254, NM(265), SITE(183416), t276255, uint32_t(7)); }); })}; invoke(t276252, NM(157), SITE(183417), t276253, uint32_t(5)); }); });
{ double i_111064 = 0.0;
for (; (i_111064 < 9.0); (i_111064 = (i_111064 + 1.0))) {
{
Value a2_111065 = ({ const Value t276257[] = {Value(5.0), Value(i_111064)}; call(G.hash_259, undefined, t276257, uint32_t(2)); }); double l_111066 = (0.05 + (0.12 * num(({ const Value t276258[] = {Value(6.0), Value(i_111064)}; call(G.hash_259, undefined, t276258, uint32_t(2)); }))));
(void)({ const Value t276259 = p_111063; ({ const Value t276260[] = {listed({listed({a2_111065, Value(((-0.006) - (0.013 * num(({ const Value t276261[] = {Value(7.0), Value(i_111064)}; call(G.hash_259, undefined, t276261, uint32_t(2)); })))))}), listed({add(a2_111065, Value(l_111066)), Value(((-0.006) - (0.013 * num(({ const Value t276262[] = {Value(7.0), Value(i_111064)}; call(G.hash_259, undefined, t276262, uint32_t(2)); })))))})}), TX(17436), Value(0.0016)}; invoke(t276259, NM(203), SITE(183418), t276260, uint32_t(3)); }); });
}
} }
return undefined;
}
// pumpAt 174559
Value w21061(const Call& c) { Globals& G = *now_; (void)c;     Value p_111517 = c[0]; Value a2_111518 = c[1]; Value n3_111519 = c[2]; Value t277309 = c[3]; if (t277309.undef()) t277309 = Value((G.BACK6_5841 - 0.06)); Value y_111520 = t277309; 
return ({ const Value t277310 = p_111517; ({ const Value t277311[] = {a2_111518, y_111520, Value(function(w21062, "", 1, {n3_111519}, 2))}; invoke(t277310, NM(457), SITE(184103), t277311, uint32_t(3)); }); });
}
// function 174617
Value w21066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111549 = c[0]; 
(void)({ const Value t277415 = p2_111549; ({ const Value t277416[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t277417 = p2_111549; ({ const Value t277418[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1730)}), listed({Value(0.4), TX(1754)}), listed({Value(1.0), TX(7133)})}; invoke(t277417, NM(265), SITE(184142), t277418, uint32_t(7)); }); }), G.INK21_5837, Value(0.03)}; invoke(t277415, NM(157), SITE(184143), t277416, uint32_t(7)); }); });
(void)({ const Value t277419 = p2_111549; ({ const Value t277420[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16900), G.INK21_5837, Value(0.01)}; invoke(t277419, NM(157), SITE(184144), t277420, uint32_t(7)); }); });
(void)({ const Value t277421 = p2_111549; ({ const Value t277422[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1790)}; invoke(t277421, NM(157), SITE(184145), t277422, uint32_t(5)); }); });
(void)({ const Value t277423 = p2_111549; ({ const Value t277424[] = {Value(0.15), Value(0.42), Value(0.02), TX(17562), Value(0.0)}; invoke(t277423, NM(142), SITE(184146), t277424, uint32_t(5)); }); });
(void)({ const Value t277425 = p2_111549; ({ const Value t277426[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7234), Value(0.0)}; invoke(t277425, NM(157), SITE(184147), t277426, uint32_t(6)); }); });
return undefined;
}
// function 174960
Value w21116(const Call& c) { (void)c;   const Value q2_111690 = c.fn->held_()[0];  Value p3_111701 = c[0]; 
return ({ Value t277861 = get(get(q2_111690, NM(886), SITE(184325)), NM(140), SITE(184326)); f1859(p3_111701, t277861, made(SHAPE(894), {Value(1.0)})); });
}
// live 175251
Value w21164(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111829 = c.fn->held_()[0];  Value p_111830 = c[0]; Value t_111831 = c[1]; 
(void)({ const Value t278163[] = {p_111830, get(q2_111829, NM(886), SITE(184463)), Value(7.0)}; call(G.auto_5851, undefined, t278163, uint32_t(3)); });
Value u_111832 = ({ const Value t278164[] = {Value((num(t_111831) / 3.0))}; call(G.clamp52_5838, undefined, t278164, uint32_t(1)); }); Value x_111833 = ({ const Value t278165[] = {Value((-1.1)), Value(2.1), u_111832}; call(G.mix38_5839, undefined, t278165, uint32_t(3)); }); double tilt2_111834 = (less(t_111831, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t278166[] = {t_111831, Value(3.0), Value(3.25)}; call(G.st3_5794, undefined, t278166, uint32_t(3)); })))));
(void)({ const Value t278167[] = {p_111830, Value((num(x_111833) - 0.72)), TX(17662), ({ Obj* t278168 = object(3); t278168->put(NM(152), t_111831); t278168->put(NM(144), Value(1.0)); copyInto(t278168, (less(t_111831, Value(3.0), 0) ? made(SHAPE(2827), {Value((num(x_111833) * 4.8)), Value(1.0), made(SHAPE(646), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_111831, Value(5.8), 0) ? made(SHAPE(927), {made(SHAPE(1436), {listed({Value((0.46 + ({ double t278170 = (0.05 * num(({ const Value t278169[] = {Value((num(t_111831) * 9.0))}; call(G.sin9_5842, undefined, t278169, uint32_t(1)); }))); (t278170 * (less(t_111831, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t278172 = (0.1 * num(({ const Value t278171[] = {Value((num(t_111831) * 6.0))}; call(G.sin9_5842, undefined, t278171, uint32_t(1)); }))); (t278172 * (less(t_111831, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(927), {made(SHAPE(1425), {listed({({ const Value t278173[] = {Value(0.4), Value(0.46), ({ const Value t278174[] = {t_111831, Value(5.8), Value(6.3)}; call(G.st3_5794, undefined, t278174, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278173, uint32_t(3)); }), ({ const Value t278175[] = {Value((-0.4)), Value(0.0), ({ const Value t278176[] = {t_111831, Value(5.8), Value(6.3)}; call(G.st3_5794, undefined, t278176, uint32_t(3)); })}; call(G.mix38_5839, undefined, t278175, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t278168}; })}; call(G.man2_5847, undefined, t278167, uint32_t(4)); });
(void)({ const Value t278177 = p_111830; ({ const Value t278178[] = {x_111833, Value(0.02), Value(function(w21165, "", 1, {}, 2)), Value(tilt2_111834)}; invoke(t278177, NM(457), SITE(184464), t278178, uint32_t(4)); }); });
return undefined;
}
// over 175429
Value w21196(const Call& c) { (void)c;     Value p_111904 = c[0]; 
(void)({ const Value t278411 = p_111904; ({ const Value t278412[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t278411, NM(239), SITE(184548), t278412, uint32_t(5)); }); });
(void)({ const Value t278413 = p_111904; ({ const Value t278414[] = {Value(0.68), Value(1.04), Value(0.05), TX(17696), Value(0.0)}; invoke(t278413, NM(142), SITE(184549), t278414, uint32_t(5)); }); });
return undefined;
}
// function 175538
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111958 = c[0]; 
return ({ const Value t278579[] = {p3_111958, Value(object())}; call(G.gearbox_1765, undefined, t278579, uint32_t(2)); });
}
// function 175861
Value w21270(const Call& c) { (void)c;   const Value E2_112083 = c.fn->held_()[0]; const Value W9_112084 = c.fn->held_()[1]; const double h4_112090 = num(c.fn->held_()[2]);  Value p2_112101 = c[0]; 
return ({ const Value t279006 = E2_112083; ({ const Value t279007[] = {p2_112101, W9_112084, Value(h4_112090)}; invoke(t279006, NM(576), SITE(184836), t279007, uint32_t(3)); }); });
}
// curve6 175910
Value w21278(const Call& c) { (void)c;     Value p_112127 = c[0]; Value a2_112128 = c[1]; Value b_112129 = c[2]; Value c2_112130 = c[3]; Value d_112131 = c[4]; Value u_112132 = c[5]; Value v_112133 = c[6]; Value col_112134 = c[7]; Value w_112135 = c[8]; 
Value x_112136 = get(p_112127, NM(7), SITE(184877));
(void)({ const Value t279052 = x_112136; invoke(t279052, NM(179), SITE(184878), nullptr, uint32_t(0)); });
(void)({ const Value t279053 = x_112136; ({ const Value t279054[] = {a2_112128, b_112129}; invoke(t279053, NM(186), SITE(184879), t279054, uint32_t(2)); }); });
(void)({ const Value t279055 = x_112136; ({ const Value t279056[] = {c2_112130, d_112131, u_112132, v_112133}; invoke(t279055, NM(242), SITE(184880), t279056, uint32_t(4)); }); });
(void)({ const Value t279057 = col_112134; set(x_112136, NM(178), t279057, SITE(184881)); t279057; });
(void)({ const Value t279060 = ({ const Value t279058 = p_112127; ({ const Value t279059[] = {w_112135}; invoke(t279058, NM(4), SITE(184882), t279059, uint32_t(1)); }); }); set(x_112136, NM(182), t279060, SITE(184883)); t279060; });
(void)({ const Value t279061 = x_112136; invoke(t279061, NM(183), SITE(184884), nullptr, uint32_t(0)); });
return undefined;
}
// function 176455
Value w21337(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112381 = c.fn->held_()[0]; const Value i_112383 = c.fn->held_()[1];  Value p2_112388 = c[0]; 
return ({ const Value t279573[] = {p2_112388, q2_112381, i_112383}; call(G.under12_5926, undefined, t279573, uint32_t(3)); });
}
// back 176530
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value p_112413 = c[0]; Value w_112414 = c[1]; Value h4_112415 = c[2]; 
(void)({ const Value t279639[] = {p_112413, w_112414, h4_112415, listed({TX(17895), TX(17896)}), made(SHAPE(2851), {TX(17848)})}; call(G.room6_5921, undefined, t279639, uint32_t(5)); });
(void)({ const Value t279640[] = {p_112413, Value((-0.1)), add(w_112414, Value(0.2)), Value(1.0), TX(17896), Value(0.2)}; call(G.planks3_5868, undefined, t279640, uint32_t(6)); });
(void)({ const Value t279641 = p_112413; ({ const Value t279642[] = {Value((-0.1)), Value(0.98), add(w_112414, Value(0.2)), Value(0.05), TX(17848)}; invoke(t279641, NM(157), SITE(185167), t279642, uint32_t(5)); }); });
(void)({ const Value t279643 = p_112413; ({ const Value t279644[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t279645 = p_112413; ({ const Value t279646[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17897)}), listed({Value(1.0), TX(17898)})}; invoke(t279645, NM(265), SITE(185168), t279646, uint32_t(6)); }); }), TX(17848), Value(0.0), Value(0.07)}; invoke(t279643, NM(157), SITE(185169), t279644, uint32_t(8)); }); });
for (Walk t279647(listed({Value(1.48), Value(2.62)})); t279647.next();) { Value a2_112416 = t279647.now();
(void)({ const Value t279648 = p_112413; ({ const Value t279649[] = {a2_112416, Value(1.2), Value(0.06), Value(1.1), TX(17848), Value(0.0)}; invoke(t279648, NM(157), SITE(185170), t279649, uint32_t(6)); }); });
}
{ double i_112417 = 0.0;
for (; (i_112417 < 9.0); (i_112417 = (i_112417 + 1.0))) {
(void)({ const Value t279651 = p_112413; ({ const Value t279652[] = {Value((0.6 + (i_112417 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t279653[] = {Value(i_112417)}; call(G.sin11_5895, undefined, t279653, uint32_t(1)); }))))), Value(0.022), TX(4198), Value(0.0)}; invoke(t279651, NM(142), SITE(185171), t279652, uint32_t(5)); }); });
} }
(void)({ const Value t279654 = p_112413; ({ const Value t279655[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17899), Value(0.0)}; invoke(t279654, NM(157), SITE(185172), t279655, uint32_t(6)); }); });
(void)({ const Value t279656[] = {p_112413, Value(0.9), Value(2.3)}; call(G.table9_5918, undefined, t279656, uint32_t(3)); });
(void)({ const Value t279657 = p_112413; ({ const Value t279658[] = {Value(1.2), Value(0.74), Value(function(w21347, "", 1, {}, 2))}; invoke(t279657, NM(457), SITE(185173), t279658, uint32_t(3)); }); });
(void)({ const Value t279659 = p_112413; ({ const Value t279660[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1763)}; invoke(t279659, NM(157), SITE(185174), t279660, uint32_t(5)); }); });
(void)({ const Value t279661 = p_112413; ({ const Value t279662[] = {Value(4.06), Value(1.0), Value(0.03), TX(17084)}; invoke(t279661, NM(142), SITE(185175), t279662, uint32_t(4)); }); });
(void)({ const Value t279663 = p_112413; ({ const Value t279664[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17835)}; invoke(t279663, NM(157), SITE(185176), t279664, uint32_t(5)); }); });
(void)({ const Value t279665 = p_112413; ({ const Value t279666[] = {TX(17900), Value(4.37), Value(1.62), Value(0.1), TX(17444)}; invoke(t279665, NM(152), SITE(185177), t279666, uint32_t(5)); }); });
(void)({ const Value t279667 = p_112413; ({ const Value t279668[] = {TX(17901), Value(4.37), Value(1.5), Value(0.075), TX(3904)}; invoke(t279667, NM(152), SITE(185178), t279668, uint32_t(5)); }); });
return undefined;
}
// bike 176571
Value w21351(const Call& c) { Globals& G = *now_; (void)c;     Value p_112425 = c[0]; Value a2_112426 = c[1]; Value dir_112427 = c[2]; Value t279701 = c[3]; if (t279701.undef()) t279701 = Value(object()); Value o_112428 = t279701; 
return ({ const Value t279702[] = {p_112425, made(SHAPE(1087), {Value(14.0), Value(1.0)}), a2_112426, dir_112427, ({ Obj* t279703 = object(2); t279703->put(NM(1141), Value(false)); copyInto(t279703, o_112428); Value{t279703}; })}; call(G.auto_5851, undefined, t279702, uint32_t(5)); });
}
// hand5 176574
Value w21354(const Call& c) { (void)c;     Value p_112433 = c[0]; Value s2_112434 = c[1]; Value a2_112435 = c[2]; Value b_112436 = c[3]; Value size2_112437 = c[4]; Value t279707 = c[5]; if (t279707.undef()) t279707 = TX(17907); Value c2_112438 = t279707; Value t279708 = c[6]; if (t279708.undef()) t279708 = Value(0.0); Value rot_112439 = t279708; 
return ({ const Value t279709 = p_112433; ({ const Value t279710[] = {a2_112435, b_112436, Value(function(w21355, "", 1, {size2_112437, c2_112438, s2_112434}, 2)), rot_112439}; invoke(t279709, NM(457), SITE(185200), t279710, uint32_t(4)); }); });
}
// function 176660
Value w21372(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112472 = c[0]; 
(void)({ const Value t279848 = p2_112472; ({ const Value t279849[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4154), G.INK22_5892, Value(0.004), Value(0.001)}; invoke(t279848, NM(157), SITE(185263), t279849, uint32_t(8)); }); });
(void)({ const Value t279850 = p2_112472; ({ const Value t279851[] = {TX(17932), Value(0.1), Value(0.025), Value(0.03), TX(17859)}; invoke(t279850, NM(152), SITE(185264), t279851, uint32_t(5)); }); });
return undefined;
}
// tint 177080
Value w21446(const Call& c) { (void)c;     Value c2_112642 = c[0]; 
return c2_112642;
}
// function 177930
Value w21607(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113125 = c[0]; 
(void)({ const Value t281672 = p2_113125; ({ const Value t281673[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4153), G.INK22_5892, Value(0.012), Value(0.003)}; invoke(t281672, NM(157), SITE(186071), t281673, uint32_t(8)); }); });
(void)({ const Value t281674 = p2_113125; ({ const Value t281675[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6300), G.INK22_5892, Value(0.004), Value(0.002)}; invoke(t281674, NM(157), SITE(186072), t281675, uint32_t(8)); }); });
(void)({ const Value t281676 = p2_113125; ({ const Value t281677[] = {TX(17905), Value(0.0), Value(0.06), Value(0.09), TX(17906)}; invoke(t281676, NM(152), SITE(186073), t281677, uint32_t(5)); }); });
return undefined;
}
// coatIn 178702
Value w21740(const Call& c) { (void)c;     Value v_113507 = c[0]; 
return (truthy(({ const Value t282803 = regex(TX(6500), ""); ({ const Value t282804[] = {v_113507}; invoke(t282803, NM(230), SITE(186938), t282804, uint32_t(1)); }); })) ? Value(num(v_113507)) : v_113507);
}
// function 179377
Value w21917(const Call& c) { Globals& G = *now_; (void)c;     Value x_113867 = c[0]; 
return glue({TX(2791), ({ const Value t284184[] = {x_113867}; call(G.h3_5968, undefined, t284184, uint32_t(1)); }), TX(2733)});
}
// handTo 180408
Value w22035(const Call& c) { Globals& G = *now_; (void)c;     Value to_114067 = c[0]; Value e_114068 = c[1]; 
(void)(G.passing_6070 = true);
(void)({ const Value t285095 = to_114067; ({ const Value t285096[] = {({ const Value t285097[] = {TX(4887), made(SHAPE(2973), {get(e_114068, NM(2424), SITE(189245)), get(e_114068, NM(2419), SITE(189246)), get(e_114068, NM(2420), SITE(189247)), get(e_114068, NM(2518), SITE(189248)), Value(true)})}; construct(global(NM(2522), SITE(189249)), t285097, uint32_t(2)); })}; invoke(t285095, NM(2524), SITE(189250), t285096, uint32_t(1)); }); });
(void)(G.passing_6070 = false);
return undefined;
}
// aDown 180815
Value w22090(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6145 = (truthy(call(G.off2_6143, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_6008, NM(1060), SITE(189566)), TX(39)) && equal(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6145 == 4.0)) {
(void)({ const Value t285402[] = {Value(!less(get(get(G.host3_5989, NM(979), SITE(189567)), NM(1430), SITE(189568)), Value(0.0), 1))}; call(G.power_6144, undefined, t285402, uint32_t(1)); });
}
if ((G.holdA_6145 == 1.0)) {
{
if ((equal(get(get(G.host3_5989, NM(979), SITE(189569)), NM(38), SITE(189570)), Value(0.0)) && less(call(G.boxNow_6082, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t285403 = G.host3_5989; ({ const Value t285404[] = {TX(4969), made(SHAPE(67), {Value(1.0)})}; invoke(t285403, NM(2386), SITE(189571), t285404, uint32_t(2)); }); });
}
(void)({ const Value t285405 = G.host3_5989; ({ const Value t285406[] = {TX(2815), made(SHAPE(1096), {Value(6.0), Value(1.0)})}; invoke(t285405, NM(2386), SITE(189572), t285406, uint32_t(2)); }); });
(void)({ const Value t285407 = G.pa_5990; ({ const Value t285408[] = {Value(0.0), Value(0.8), TX(14182)}; invoke(t285407, NM(1007), SITE(189573), t285408, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t285410 = (G.holdA_6145 == 3.0); !t285410 ? Value(t285410) : ({ const Value t285409[] = {get(G.host3_5989, NM(979), SITE(189574))}; call(G.isHand_6146, undefined, t285409, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6145 = 5.0);
(void)call(G.handDown_6113, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6145 == 3.0) && !equal(get(G.S36_6008, NM(1060), SITE(189575)), TX(39))) && (({ Value t285412 = ({ const Value t285411 = global(NM(1071), SITE(189576)); invoke(t285411, NM(979), SITE(189577), nullptr, uint32_t(0)); }); (num(t285412) - num(G.handAt_6099)); }) > 600.0))) {
(void)({ const Value t285413[] = {Value(false)}; call(G.power_6144, undefined, t285413, uint32_t(1)); });
}
}
return undefined;
}
// aUp 180828
Value w22091(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6145 == 1.0)) {
(void)({ const Value t285414 = G.host3_5989; ({ const Value t285415[] = {TX(2815), made(SHAPE(1096), {Value(6.0), Value(0.0)})}; invoke(t285414, NM(2386), SITE(189578), t285415, uint32_t(2)); }); });
}
if ((G.holdA_6145 == 5.0)) {
(void)call(G.handUp_6114, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6145 = 0.0);
return undefined;
}
// function 181333
Value w22204(const Call& c) { Globals& G = *now_; (void)c;     Value k_114228 = c[0]; 
return ({ const Value t285964 = G.U_21; ({ const Value t285965[] = {k_114228}; invoke(t285964, NM(65), SITE(190161), t285965, uint32_t(1)); }); });
}
// main 181410
Value w22241(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t286156 = 0.0; set(G.S36_6008, NM(448), Value(t286156), SITE(190306)); t286156; });
(void)({ const Value t286157 = G.RESET_6251; invoke(t286157, NM(2395), SITE(190307), nullptr, uint32_t(0)); });
(void)({ const double t286158 = 2.0; set(G.S36_6008, NM(362), Value(t286158), SITE(190308)); t286158; });
(void)({ const Value t286159[] = {made(SHAPE(2980), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_6246, undefined, t286159, uint32_t(1)); });
(void)({ const Value t286160[] = {made(SHAPE(2981), {({ Obj* t286161 = object(4); copyInto(t286161, get(G.S36_6008, NM(1077), SITE(190309))); t286161->put(NM(903), Value(0.0)); t286161->put(NM(4168), Value(0.0)); t286161->put(NM(4169), Value(0.0)); Value{t286161}; }), ({ Obj* t286162 = object(2); copyInto(t286162, get(G.S36_6008, NM(2426), SITE(190310))); copyInto(t286162, ({ const Value t286163[] = {G.CONTROLS_6006, G.TOUCH_6249}; call(G.only_6250, undefined, t286163, uint32_t(2)); })); Value{t286162}; })})}; call(G.put6_6246, undefined, t286160, uint32_t(1)); });
for (Walk t286164(listed({TX(14400), TX(14398), TX(1854), TX(14405)})); t286164.next();) { Value k_114288 = t286164.now();
(void)({ const Value t286165 = G.tour_6259; ({ const Value t286166[] = {k_114288, element(G.TOUR_4932, k_114288)}; invoke(t286165, NM(476), SITE(190311), t286166, uint32_t(2)); }); });
}
(void)({ const Value t286167 = G.tour_6259; invoke(t286167, NM(398), SITE(190312), nullptr, uint32_t(0)); });
(void)f6377();
(void)f6369(undefined);
(void)f6413();
return undefined;
}
// function 181704
Value w22286(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6194, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6210, TX(4704))) {
(void)f6414(G.sheet9_6210, Value(true));
}
return undefined;
}
// function 182078
Value w22382(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6008, NM(1060), SITE(190809)), TX(2284)) && !truthy(({ const Value t286752 = get(G.body2_5982, NM(18), SITE(190810)); ({ const Value t286753[] = {TX(5008)}; invoke(t286752, NM(2413), SITE(190811), t286753, uint32_t(1)); }); })))) {
return call(G.togDemo_6195, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t286754[] = {G.againT_6279}; call(global(NM(1250), SITE(190812)), undefined, t286754, uint32_t(1)); });
if (((equal(get(G.S36_6008, NM(1060), SITE(190813)), TX(39)) && less(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_6279 = ({ const Value t286755[] = {G.again3_6282, Value(600.0)}; call(global(NM(1073), SITE(190814)), undefined, t286755, uint32_t(2)); }));
} else {
(void)call(G.again3_6282, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 182083
Value w22383(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286756[] = {G.againT_6279}; call(global(NM(1250), SITE(190815)), undefined, t286756, uint32_t(1)); });
}
// function 182271
Value w22404(const Call& c) { Globals& G = *now_; (void)c;     Value v_114408 = c[0]; Value ix_114409 = c[1]; Value nr_114410 = c[2]; 
if ((Jmod(num(nr_114410), 2.0) == 0.0)) {
(void)({ const Value t286834 = G.traces2_5997; ({ const Value t286835[] = {v_114408, ix_114409, Value(equal(get(G.S36_6008, NM(1060), SITE(190874)), TX(2284)))}; invoke(t286834, NM(2), SITE(190875), t286835, uint32_t(3)); }); });
}
Value t_114411 = element(v_114408, get(ix_114409, NM(152), SITE(190876))); Value k_114412 = element(v_114408, get(ix_114409, NM(1904), SITE(190877))); double goal_114413 = (less(get(G.U_21, NM(163), SITE(190878)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_114411, get(G.trip3_6297, NM(152), SITE(190879)), 0)) {
(void)({ const double t286836 = 0.0; set(G.trip3_6297, NM(1176), Value(t286836), SITE(190880)); t286836; });
}
if (less(k_114412, Value(1.0), 0)) {
{
(void)({ const double t286837 = 0.0; set(G.trip3_6297, NM(1176), Value(t286837), SITE(190881)); t286837; });
(void)({ const double t286838 = 0.0; set(G.trip3_6297, NM(13), Value(t286838), SITE(190882)); t286838; });
}
} else {
{
if (!truthy(get(G.trip3_6297, NM(1176), SITE(190883)))) {
{
(void)({ const Value t286839 = t_114411; set(G.trip3_6297, NM(1176), t286839, SITE(190884)); t286839; });
(void)({ const Value t286840 = null; set(G.trip3_6297, NM(979), t286840, SITE(190885)); t286840; });
}
}
if ((looseEqual(get(G.trip3_6297, NM(979), SITE(190886)), null) && less(k_114412, Value(goal_114413), 3))) {
(void)({ Value t286846 = G.trip3_6297; ({ const double t286845 = ({ Value t286844 = (less(get(G.trip3_6297, NM(163), SITE(190891)), Value(goal_114413), 0) ? ({ Value t286843 = get(G.trip3_6297, NM(152), SITE(190887)); add(t286843, Value(({ double t286842 = ({ double t286841 = (num(t_114411) - num(get(G.trip3_6297, NM(152), SITE(190888)))); (t286841 * (goal_114413 - num(get(G.trip3_6297, NM(163), SITE(190889))))); }); (t286842 / Jmax(0.001, (num(k_114412) - num(get(G.trip3_6297, NM(163), SITE(190890)))))); }))); }) : t_114411); (num(t286844) - num(get(G.trip3_6297, NM(1176), SITE(190892)))); }); set(t286846, NM(979), Value(t286845), SITE(190893)); t286845; }); });
}
(void)({ Value t286848 = G.trip3_6297; ({ const double t286847 = Jmax(num(get(G.trip3_6297, NM(13), SITE(190894))), num(k_114412)); set(t286848, NM(13), Value(t286847), SITE(190895)); t286847; }); });
}
}
(void)({ const Value t286849 = t_114411; set(G.trip3_6297, NM(152), t286849, SITE(190896)); t286849; });
(void)({ const Value t286850 = k_114412; set(G.trip3_6297, NM(163), t286850, SITE(190897)); t286850; });
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f142, "germanykit.js:7 col"}, {(const void*)w142, "germanykit.js:7 col"},
{(const void*)w174, "germanykit.js:64 function"},
{(const void*)f246, "germanystation.js:114 chemist"},
{(const void*)f268, "alpsview.js:121 form2"},
{(const void*)f297, "germanyland.js:85 long5"},
{(const void*)w338, "road.js:105 function"},
{(const void*)w478, "road.js:220 sky"},
{(const void*)f551, "roadcars.js:170 officer"},
{(const void*)w626, "figure.js:205 foil"},
{(const void*)w655, "figure.js:211 map"},
{(const void*)w684, "figure.js:212 tray"},
{(const void*)w736, "fauna.js:188 function"},
{(const void*)w816, "roadyard.js:18 function"},
{(const void*)w912, "roadstop.js:56 function"},
{(const void*)w1148, "stationlocal.js:151 function"},
{(const void*)g1224, "stationwild.js:31 function"}, {(const void*)w1224, "stationwild.js:31 function"},
{(const void*)g1258, "stationwild.js:47 function"}, {(const void*)w1258, "stationwild.js:47 function"},
{(const void*)g1387, "stationrest.js:69 function"}, {(const void*)w1387, "stationrest.js:69 function"},
{(const void*)g1412, "stationmoonrest.js:16 function"}, {(const void*)w1412, "stationmoonrest.js:16 function"},
{(const void*)f1546, "stationway.js:13 foot"},
{(const void*)f1552, "stationway.js:28 T5"},
{(const void*)w1616, "carlines.js:81 function"},
{(const void*)w1629, "bodylight.js:19 function"},
{(const void*)w1691, "carart.js:1237 function"},
{(const void*)f1736, "carart.js:1362 rim4"},
{(const void*)f1826, "clouds.js:218 one9"},
{(const void*)f1915, "groundwork.js:14 fill"},
{(const void*)f1993, "roadpaint.js:74 mid5"}, {(const void*)w1993, "roadpaint.js:74 mid5"},
{(const void*)w2002, "roadpaint.js:78 function"},
{(const void*)f2033, "roadpaint.js:116 laneSign"},
{(const void*)f2125, "roadview.js:395 H6"},
{(const void*)w2225, "roadview.js:563 function"},
{(const void*)f2227, "roadview.js:567 lives"}, {(const void*)w2227, "roadview.js:567 lives"},
{(const void*)f2233, "roadview.js:572 put7"}, {(const void*)w2233, "roadview.js:572 put7"},
{(const void*)f2263, "roadview.js:663 flush2"},
{(const void*)f2277, "roadview.js:682 w2"},
{(const void*)w2331, "roadview.js:765 function"},
{(const void*)w2359, "roadview.js:192 function"},
{(const void*)f2395, "roadview.js:220 seaRaw"},
{(const void*)f2396, "roadview.js:220 seaAt"}, {(const void*)w2396, "roadview.js:220 seaAt"},
{(const void*)f2477, "roadview.js:865 drawAhead"},
{(const void*)f2481, "roadview.js:868 Y"},
{(const void*)w2486, "roadview.js:876 function"},
{(const void*)w2536, "tow.js:10 function"},
{(const void*)f2555, "nevadaview.js:110 over7"}, {(const void*)w2555, "nevadaview.js:110 over7"},
{(const void*)w2660, "nevadaland.js:146 function"},
{(const void*)w2709, "nevadacity.js:133 function"},
{(const void*)w2710, "nevadacity.js:133 function"},
{(const void*)f2843, "asiaview.js:28 crop"}, {(const void*)w2843, "asiaview.js:28 crop"},
{(const void*)w2892, "asiaview.js:162 function"},
{(const void*)f2936, "asiaplaces.js:57 ranks"},
{(const void*)f2944, "asiaplaces.js:71 r"},
{(const void*)f3134, "floridacity.js:28 r"},
{(const void*)f3190, "mooncity.js:31 one9"},
{(const void*)f3420, "moonlockview.js:86 section"},
{(const void*)f3427, "moonlockview.js:93 sill2"},
{(const void*)f3468, "dreamview.js:21 pet"},
{(const void*)f3485, "dreamview.js:52 el2"},
{(const void*)f3525, "japankit.js:128 at15"},
{(const void*)f3547, "japankit.js:170 h4"},
{(const void*)w3679, "japantokyo.js:231 function"},
{(const void*)f3734, "japansights.js:60 shrines"}, {(const void*)w3734, "japansights.js:60 shrines"},
{(const void*)f3981, "earth.js:91 W9"}, {(const void*)w3981, "earth.js:91 W9"},
{(const void*)w4045, "gallery.js:17 function"},
{(const void*)w4157, "sites.js:330 function"},
{(const void*)w4166, "sites.js:341 function"},
{(const void*)f4186, "mend.js:19 area5"},
{(const void*)w4246, "stop.js:85 function"},
{(const void*)w4263, "form3.js:39 function"},
{(const void*)f4270, "form3.js:68 push"},
{(const void*)w4343, "form3.js:127 function"},
{(const void*)f4467, "loose.js:31 blaze"},
{(const void*)f4490, "cast.js:47 portrait"},
{(const void*)f4602, "tokyo.js:34 low9"}, {(const void*)w4602, "tokyo.js:34 low9"},
{(const void*)w4617, "cliffs.js:7 function"},
{(const void*)w4667, "skin.js:15 function"},
{(const void*)w4727, "solid.js:23 function"},
{(const void*)f4759, "solid.js:53 lid7"},
{(const void*)f4848, "solid.js:108 U2"},
{(const void*)w4853, "solid.js:118 function"},
{(const void*)f4970, "out.js:76 o"},
{(const void*)w4999, "moonview.js:38 function"},
{(const void*)w5086, "crash.js:144 function"},
{(const void*)f5158, "builder.js:22 putBack"},
{(const void*)w5305, "story.js:532 function"},
{(const void*)w5409, "career.js:466 function"},
{(const void*)f5443, "career.js:707 enter"},
{(const void*)w5450, "career.js:717 function"},
{(const void*)f5478, "career.js:782 wearRun"},
{(const void*)w5514, "career.js:886 build"},
{(const void*)f5526, "career.js:902 upgrade"},
{(const void*)f5596, "shoprudy.js:18 still6"}, {(const void*)w5596, "shoprudy.js:18 still6"},
{(const void*)f5797, "shopdrive.js:34 at15"},
{(const void*)f5802, "shopdrive.js:36 f3"},
{(const void*)w5884, "shophome.js:68 function"},
{(const void*)w5948, "shopshed.js:145 function"},
{(const void*)w6053, "shopshed.js:272 function"},
{(const void*)w6073, "shopshed.js:287 function"},
{(const void*)f6106, "shoppaint.js:51 lamp7"},
{(const void*)f6192, "shopacts.js:137 look4"}, {(const void*)w6192, "shopacts.js:137 look4"},
{(const void*)w6212, "shopacts.js:177 at"},
{(const void*)w6243, "shopdeal.js:27 function"},
{(const void*)f6440, "main.js:607 people8"},
{(const void*)w6485, "units.js:20 name"},
{(const void*)w6521, "draw.js:90 constructor"},
{(const void*)w6901, "dials.js:86 function"},
{(const void*)w6914, "dials.js:111 zone"},
{(const void*)w6917, "dials.js:117 function"},
{(const void*)w6970, "dials.js:192 block"},
{(const void*)w6993, "dials.js:265 back"},
{(const void*)w7007, "dials.js:297 live"},
{(const void*)w7025, "dials.js:335 back"},
{(const void*)w7083, "dials.js:419 function"},
{(const void*)w7284, "clocks.js:271 function"},
{(const void*)f7294, "clocks.js:298 w"},
{(const void*)w7343, "report.js:41 function"},
{(const void*)w7350, "report.js:47 function"},
{(const void*)w7387, "roadshape.js:10 shape"},
{(const void*)w7455, "peoples.js:19 in"},
{(const void*)w7495, "trains.js:6 n"},
{(const void*)w7503, "puff.js:3 make"},
{(const void*)w7599, "germanyview.js:5 function"},
{(const void*)w7716, "germanydom.js:56 function"},
{(const void*)f7732, "germanydom.js:81 at15"},
{(const void*)w7783, "pumproofs.js:40 function"},
{(const void*)w7924, "alpsview.js:131 stags"},
{(const void*)w7954, "alpsview.js:161 climbers"},
{(const void*)w7964, "alpsview.js:171 anglers"},
{(const void*)w7969, "germanysights.js:6 cooling"},
{(const void*)w8006, "germanysights.js:88 tvskyline"},
{(const void*)w8119, "germanyland.js:139 church2"},
{(const void*)w8177, "germanylittles.js:18 kiosk"},
{(const void*)w8206, "germanylittles.js:74 tram"},
{(const void*)w8273, "meadow.js:10 function"},
{(const void*)w8319, "edgelight.js:3 hole"},
{(const void*)w8387, "roadhorn.js:68 function"},
{(const void*)w8440, "roadfast.js:77 function"},
{(const void*)w8442, "roadfast.js:78 function"},
{(const void*)w8525, "roadroom.js:43 at15"},
{(const void*)w8728, "figure.js:57 twist"},
{(const void*)w8781, "figure.js:110 knees"},
{(const void*)w8870, "nature.js:6 step"},
{(const void*)w8905, "roadside.js:79 track"},
{(const void*)w8912, "roadside.js:88 r"},
{(const void*)g8983, "stationroom.js:58 hand"}, {(const void*)w8983, "stationroom.js:58 hand"},
{(const void*)f9025, "stationkinds.js:151 at15"},
{(const void*)w9034, "roadstop.js:48 r"},
{(const void*)w9059, "roadstop.js:125 park"},
{(const void*)w9071, "roadstop.js:132 function"},
{(const void*)g9120, "stationlocal.js:20 function"}, {(const void*)w9120, "stationlocal.js:20 function"},
{(const void*)w9131, "stationlocal.js:35 picnic"},
{(const void*)w9158, "stationrest.js:34 wc"},
{(const void*)g9183, "stationplays.js:84 function"}, {(const void*)w9183, "stationplays.js:84 function"},
{(const void*)g9185, "stationplays.js:86 function"}, {(const void*)w9185, "stationplays.js:86 function"},
{(const void*)f9417, "stationlife.js:213 at15"},
{(const void*)w9471, "stationlife.js:263 bag"},
{(const void*)w9497, "stationlife.js:267 dust"},
{(const void*)w9569, "carlines.js:66 kindsOf"},
{(const void*)w9711, "shopwrecks.js:1 mesh"},
{(const void*)w9842, "roadage.js:107 function"},
{(const void*)w9843, "roadage.js:109 function"},
{(const void*)w9864, "roadage.js:137 bite"},
{(const void*)w9962, "clouds.js:109 side2"},
{(const void*)w9973, "clouds.js:141 free"},
{(const void*)w10273, "shopthings.js:132 plant2"},
{(const void*)w10408, "light.js:143 lerp3"},
{(const void*)w10414, "light.js:154 window_"},
{(const void*)w10534, "alpssights.js:37 isola"},
{(const void*)w10558, "alpssights.js:74 engadinvillage"},
{(const void*)w10875, "nevadaview.js:213 function"},
{(const void*)w10926, "nevadaview.js:277 function"},
{(const void*)w11047, "nevadaregions.js:8 only2"},
{(const void*)w11071, "nevadacanyon.js:28 BANK4"},
{(const void*)w11095, "nevadasights.js:7 function"},
{(const void*)w11301, "nevadalittles.js:84 mapreaders"},
{(const void*)w11341, "nevadalittles.js:129 function"},
{(const void*)w11344, "nevadalittles.js:134 planepole"},
{(const void*)w11349, "nevadalittles.js:138 convoy"},
{(const void*)w11378, "nevadalittles.js:173 balestack"},
{(const void*)f11492, "africaplants.js:18 h4"},
{(const void*)w11499, "africaplants.js:23 mopane"},
{(const void*)w11553, "africalittles.js:11 sees"},
{(const void*)w11651, "africalittles.js:97 devil"},
{(const void*)w11654, "africalittles.js:98 function"},
{(const void*)w11815, "africamarket.js:27 function"},
{(const void*)w11947, "asiaview.js:240 longhouses"},
{(const void*)w12017, "asiaview.js:362 fallen"},
{(const void*)w12054, "asiaplaces.js:18 oilpalm"},
{(const void*)w12150, "asiaplaces.js:245 function"},
{(const void*)w12161, "africaplaces.js:7 shade6"},
{(const void*)w12242, "africaplaces.js:182 function"},
{(const void*)w12269, "africaplaces.js:217 carpets"},
{(const void*)w12393, "asiabazaar.js:52 back"},
{(const void*)w12469, "asia.js:114 species"},
{(const void*)w12549, "floridaview.js:176 biglobster"},
{(const void*)w12618, "floridaview.js:254 iguana"},
{(const void*)w12637, "floridaview.js:274 deerherd"},
{(const void*)f12665, "floridaview.js:353 r"}, {(const void*)w12665, "floridaview.js:353 r"},
{(const void*)f12754, "floridaplaces.js:197 ring7"},
{(const void*)w12760, "floridaplaces.js:206 function"},
{(const void*)w12773, "floridaplaces.js:209 function"},
{(const void*)w12930, "florida.js:83 species"},
{(const void*)w12953, "moonlock.js:12 row3"},
{(const void*)w13041, "moonstamp.js:78 crystal"},
{(const void*)w13098, "moontown.js:72 flight2"},
{(const void*)w13102, "moontown.js:76 kid2"},
{(const void*)w13166, "mooncity.js:24 choose"},
{(const void*)w13191, "mooncity.js:127 css"},
{(const void*)f13316, "moonstation.js:62 H6"}, {(const void*)w13316, "moonstation.js:62 H6"},
{(const void*)w13444, "japankit.js:16 fireworks"},
{(const void*)w13489, "japankit.js:97 take"},
{(const void*)w13530, "japantokyo.js:25 can3"},
{(const void*)w13659, "japanplaces.js:76 stagehall"},
{(const void*)w13850, "japan.js:4 white"},
{(const void*)w13906, "track.js:35 knot"},
{(const void*)w13926, "stamps.js:22 function"},
{(const void*)w14064, "roofs.js:138 hasWord"},
{(const void*)w14114, "rails.js:74 function"},
{(const void*)w14236, "sites.js:143 bags"},
{(const void*)w14417, "moon.js:62 veil"},
{(const void*)f14463, "moon.js:98 grow3"},
{(const void*)w14479, "moon.js:114 function"},
{(const void*)w14628, "moon.js:221 function"},
{(const void*)w14724, "lineup.js:5 clamp12"},
{(const void*)w14791, "skyline.js:10 function"},
{(const void*)w14794, "wetland.js:6 ditch"},
{(const void*)w14830, "scene.js:55 zOf"},
{(const void*)w14856, "scene.js:107 linesOf"},
{(const void*)w14864, "scene.js:124 lineAt"},
{(const void*)w14868, "scene.js:131 line8"},
{(const void*)f14881, "scene.js:156 deep4"},
{(const void*)w14926, "scene.js:196 function"},
{(const void*)w14945, "scene.js:211 function"},
{(const void*)w14977, "scene.js:239 rills"},
{(const void*)f14991, "scene.js:253 strip5"},
{(const void*)w15078, "scene.js:349 function"},
{(const void*)w15217, "solid.js:4 css5"},
{(const void*)f15225, "solid.js:157 need3"},
{(const void*)w15281, "traffic.js:127 nose"},
{(const void*)w15291, "traffic.js:139 over"},
{(const void*)w15292, "traffic.js:142 face"},
{(const void*)w15366, "traffic.js:279 face"},
{(const void*)w15408, "traffic.js:346 nose"},
{(const void*)w15431, "traffic.js:401 face"},
{(const void*)w15544, "traffic.js:591 strip2"},
{(const void*)w15911, "icons.js:139 front"},
{(const void*)w15921, "icons.js:293 bonnet"},
{(const void*)w15953, "icons.js:638 bonnet"},
{(const void*)w16020, "cars3.js:440 bonnet"},
{(const void*)w16088, "groupc.js:123 dash"},
{(const void*)w16158, "hoods.js:91 draw"},
{(const void*)w16381, "folk.js:21 outline"},
{(const void*)w16388, "yard.js:16 spotOf"},
{(const void*)w16547, "view.js:76 function"},
{(const void*)w16664, "young.js:63 door"},
{(const void*)w16771, "cab.js:53 keep"},
{(const void*)w16922, "scene.js:358 driver"},
{(const void*)w16959, "scene.js:526 behind"},
{(const void*)w17002, "scene.js:639 one"},
{(const void*)w17011, "scene.js:677 sparks"},
{(const void*)w17272, "crowd.js:44 set"},
{(const void*)w17380, "surroundlife.js:13 function"},
{(const void*)w17436, "surroundlife.js:71 function"},
{(const void*)w17515, "surroundlife.js:155 function"},
{(const void*)w17528, "surroundlife.js:168 function"},
{(const void*)w17595, "surroundlife.js:211 function"},
{(const void*)w17603, "surround.js:37 function"},
{(const void*)w17624, "surround.js:58 function"},
{(const void*)w17676, "surround.js:113 function"},
{(const void*)w17678, "surround.js:115 function"},
{(const void*)w17825, "station.js:13 landOf2"},
{(const void*)f17901, "station.js:162 G17"},
{(const void*)w17942, "radio.js:28 constructor"},
{(const void*)w17970, "announcer.js:27 function"},
{(const void*)w17983, "announcer.js:47 function"},
{(const void*)w18036, "announcer.js:95 function"},
{(const void*)f18118, "stage.js:119 line8"},
{(const void*)w18159, "venue.js:35 only"},
{(const void*)w18168, "venue.js:47 lie"},
{(const void*)w18206, "venue.js:107 function"},
{(const void*)w18294, "roadaid.js:8 clamp25"},
{(const void*)f18377, "tour.js:126 q2"},
{(const void*)w18403, "tour.js:190 function"},
{(const void*)w18440, "tour.js:250 function"},
{(const void*)w18554, "pad.js:45 function"},
{(const void*)w18556, "pad.js:48 function"},
{(const void*)w18598, "story.js:40 log"},
{(const void*)w18651, "story.js:140 with"},
{(const void*)w18686, "story.js:212 none"},
{(const void*)w18691, "story.js:222 log"},
{(const void*)w18741, "story.js:300 tease"},
{(const void*)w18806, "story.js:411 lines"},
{(const void*)w19001, "career.js:319 function"},
{(const void*)w19008, "career.js:342 thirst2"},
{(const void*)w19054, "career.js:485 function"},
{(const void*)w19131, "career.js:531 jobShow"},
{(const void*)w19306, "career.js:950 cond"},
{(const void*)w19311, "career.js:957 paid"},
{(const void*)w19414, "career.js:1033 engine"},
{(const void*)w19438, "career.js:1047 function"},
{(const void*)w19489, "careerrun.js:53 restore"},
{(const void*)w19544, "shoprudy.js:61 function"},
{(const void*)w19645, "shopway.js:17 function"},
{(const void*)w19665, "shopollie.js:1 PARK"},
{(const void*)w19705, "shopollie.js:7 rng3"},
{(const void*)w19735, "shopollie.js:84 lift4"},
{(const void*)w19881, "shophome.js:1 weeks"},
{(const void*)w19904, "shopdrive.js:25 key5"},
{(const void*)w20031, "shophome.js:130 function"},
{(const void*)w20055, "shophome.js:137 function"},
{(const void*)w20058, "shophome.js:138 function"},
{(const void*)w20063, "shophome.js:141 function"},
{(const void*)w20084, "shopshed.js:5 extras"},
{(const void*)w20166, "shopshed.js:113 play"},
{(const void*)w20187, "shopshed.js:161 dead"},
{(const void*)w20294, "shoplife.js:31 at"},
{(const void*)w20319, "shoplife.js:38 function"},
{(const void*)w20361, "shoplife.js:55 function"},
{(const void*)w20444, "shopsound.js:58 function"},
{(const void*)w20539, "shop.js:106 function"},
{(const void*)w20540, "shop.js:107 bonnet"},
{(const void*)w20577, "shopview.js:29 at"},
{(const void*)w20665, "shopbig.js:21 flash3"},
{(const void*)w20916, "firstevening.js:179 function"},
{(const void*)f20960, "tin.js:54 make6"},
{(const void*)w20962, "tin.js:56 board"},
{(const void*)w21061, "weekcard.js:37 pumpAt"},
{(const void*)w21066, "weekcard.js:49 function"},
{(const void*)w21116, "weekcard.js:102 function"},
{(const void*)w21164, "weekcard.js:135 live"},
{(const void*)w21196, "weekcard.js:153 over"},
{(const void*)w21213, "weekcard.js:170 function"},
{(const void*)w21270, "weekcard.js:210 function"},
{(const void*)w21278, "storynear.js:23 curve6"},
{(const void*)w21337, "storyart.js:68 function"},
{(const void*)w21346, "storyart.js:78 back"},
{(const void*)w21351, "storyart.js:81 bike"},
{(const void*)w21354, "storyart.js:85 hand5"},
{(const void*)w21372, "storyart.js:93 function"},
{(const void*)w21446, "storyart.js:130 tint"},
{(const void*)w21607, "storyart.js:204 function"},
{(const void*)w21740, "careerview.js:8 coatIn"},
{(const void*)w21917, "careerview.js:251 function"},
{(const void*)w22035, "main.js:225 handTo"},
{(const void*)w22090, "main.js:286 aDown"},
{(const void*)w22091, "main.js:286 aUp"},
{(const void*)w22204, "main.js:379 function"},
{(const void*)w22241, "main.js:412 main"},
{(const void*)w22286, "main.js:450 function"},
{(const void*)w22382, "main.js:506 function"},
{(const void*)w22383, "main.js:506 function"},
{(const void*)w22404, "main.js:537 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
