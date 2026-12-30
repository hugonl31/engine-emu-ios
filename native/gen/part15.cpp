#include "game.hpp"
// r 9587
Value f64(Value n4_7441, Value i_7433) { Globals& G = *now_; 
return ({ const Value t577[] = {get(i_7433, NM(106), SITE(458)), n4_7441, Value(0.0)}; call(G.hash_226, undefined, t577, uint32_t(3)); });
}
Value w64(const Call& c) { (void)c; const Value i_7433 = c.fn->held_()[0]; return Value(f64(c[0], i_7433)); }
// out10 9866
double f76(double u_7540, double foot8_7529, double soft9_7528, double ray_7534) { 
return (foot8_7529 + ((soft9_7528 * ray_7534) * u_7540));
}
// function 12694
Value w223(const Call& c) { (void)c;     Value __8779 = c[0]; Value e_8780 = c[1]; 
return listed({Value((38.0 + (num(e_8780) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// church 13389
Value f237(Value K_8908, Value x_8909, Value y_8910, Value m3_8911, Value o_8912) { Globals& G = *now_; 
const Value t3089 = K_8908; needObject(t3089); Value c2_8913 = get(t3089, NM(128), SITE(1967)); Value css12_8914 = get(t3089, NM(233), SITE(1968)); Value mixc16_8915 = get(t3089, NM(234), SITE(1969)); Value L3_8916 = get(t3089, NM(171), SITE(1970)); Value mat5_8918 = ({ const Value t3091 = get(o_8912, NM(240), SITE(1971)); truthy(t3091) ? t3091 : ({ const Value t3090[] = {K_8908}; call(G.near2_546, undefined, t3090, uint32_t(1)); }); }); Value fl_8919 = ({ const Value t3092 = L3_8916; ({ const Value t3093[] = {f238(12.0, o_8912)}; invoke(t3092, NM(264), SITE(1972), t3093, uint32_t(1)); }); }); Value wall4_8920 = ({ const Value t3094[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_8918, undefined, t3094, uint32_t(1)); }); double top2_8921 = (15.0 + (5.0 * num(f238(1.0, o_8912)))); double w_8922 = 4.4; Value onion2_8923 = ({ const Value t3095 = get(o_8912, NM(362), SITE(1973)); !t3095.none() ? t3095 : Value(less(f238(2.0, o_8912), Value(0.5), 0)); }); Value cap4_8924 = ({ const Value t3096[] = {(truthy(onion2_8923) ? (less(f238(3.0, o_8912), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_8918, undefined, t3096, uint32_t(1)); }); Value ink_8927 = ({ const Value t3097 = get(o_8912, NM(239), SITE(1974)); truthy(t3097) ? t3097 : get(K_8908, NM(239), SITE(1975)); }); bool snow2_8928 = less(get(K_8908, NM(332), SITE(1976)), Value(0.3), 1);
(void)({ const Value t3098 = ink_8927; set(c2_8913, NM(158), t3098, SITE(1977)); t3098; });
(void)({ const double t3099 = (less(m3_8911, Value(2.5), 1) ? 1.0 : 0.7); set(c2_8913, NM(162), Value(t3099), SITE(1978)); t3099; });

(void)({ const Value t3100 = c2_8913; invoke(t3100, NM(159), SITE(1979), nullptr, uint32_t(0)); });
(void)({ const Value t3101 = c2_8913; ({ const Value t3102[] = {f239((w_8922 - 0.3), x_8909, m3_8911), Value(f240(6.4, y_8910, m3_8911)), Value((15.0 * num(m3_8911))), Value((6.8 * num(m3_8911)))}; invoke(t3101, NM(214), SITE(1980), t3102, uint32_t(4)); }); });
(void)f241(wall4_8920, c2_8913, wall4_8920, fl_8919, css12_8914);
(void)({ const Value t3103 = c2_8913; invoke(t3103, NM(159), SITE(1981), nullptr, uint32_t(0)); });
(void)({ const Value t3104 = c2_8913; ({ const Value t3105[] = {f239((w_8922 - 0.4), x_8909, m3_8911), Value(f240(6.2, y_8910, m3_8911))}; invoke(t3104, NM(166), SITE(1982), t3105, uint32_t(2)); }); });
(void)({ const Value t3106 = c2_8913; ({ const Value t3107[] = {f239(w_8922, x_8909, m3_8911), Value(f240(11.4, y_8910, m3_8911))}; invoke(t3106, NM(165), SITE(1983), t3107, uint32_t(2)); }); });
(void)({ const Value t3108 = c2_8913; ({ const Value t3109[] = {f239((w_8922 + 13.0), x_8909, m3_8911), Value(f240(11.4, y_8910, m3_8911))}; invoke(t3108, NM(165), SITE(1984), t3109, uint32_t(2)); }); });
(void)({ const Value t3110 = c2_8913; ({ const Value t3111[] = {f239((w_8922 + 15.4), x_8909, m3_8911), Value(f240(6.2, y_8910, m3_8911))}; invoke(t3110, NM(165), SITE(1985), t3111, uint32_t(2)); }); });
(void)f241((snow2_8928 ? ({ const Value t3112[] = {({ const Value t3113[] = {get(L3_8916, NM(78), SITE(1986)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_8916, NM(263), SITE(1987))))))}; call(mixc16_8915, undefined, t3113, uint32_t(3)); })}; call(css12_8914, undefined, t3112, uint32_t(1)); }) : ({ const Value t3114[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_8918, undefined, t3114, uint32_t(1)); })), c2_8913, wall4_8920, fl_8919, css12_8914);
if (less(m3_8911, Value(0.8), 1)) {
{
(void)({ const Value t3122 = ({ const Value t3115[] = {({ const Value t3116[] = {({ const Value t3117[] = {({ const Value t3118 = L3_8916; ({ const Value t3119[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t3118, NM(267), SITE(1988), t3119, uint32_t(1)); }); }), get(L3_8916, NM(78), SITE(1989)), Value(0.3)}; call(mixc16_8915, undefined, t3117, uint32_t(3)); }), G.WARM6_541, Value((0.7 * num(({ const Value t3120 = L3_8916; ({ const Value t3121[] = {f238(13.0, o_8912), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t3120, NM(101), SITE(1990), t3121, uint32_t(4)); }); }))))}; call(mixc16_8915, undefined, t3116, uint32_t(3)); })}; call(css12_8914, undefined, t3115, uint32_t(1)); }); set(c2_8913, NM(25), t3122, SITE(1991)); t3122; });
{ double e_8935 = 0.0;
for (; (e_8935 < 4.0); (e_8935 = (e_8935 + 1.0))) {
{
(void)({ const Value t3124 = c2_8913; invoke(t3124, NM(159), SITE(1992), nullptr, uint32_t(0)); });
(void)({ const Value t3125 = c2_8913; ({ const Value t3126[] = {f239(((w_8922 + 2.0) + (e_8935 * 3.2)), x_8909, m3_8911), Value(f240(4.0, y_8910, m3_8911)), Value((0.9 * num(m3_8911))), Value((2.4 * num(m3_8911)))}; invoke(t3125, NM(214), SITE(1993), t3126, uint32_t(4)); }); });
(void)({ const Value t3127 = c2_8913; ({ const Value t3128[] = {f239(((w_8922 + 2.45) + (e_8935 * 3.2)), x_8909, m3_8911), Value(f240(4.0, y_8910, m3_8911)), Value((0.45 * num(m3_8911))), Value(M_PI), Value(0.0)}; invoke(t3127, NM(175), SITE(1994), t3128, uint32_t(5)); }); });
(void)({ const Value t3129 = c2_8913; invoke(t3129, NM(161), SITE(1995), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t3130 = c2_8913; invoke(t3130, NM(159), SITE(1996), nullptr, uint32_t(0)); });
(void)({ const Value t3131 = c2_8913; ({ const Value t3132[] = {f239(0.0, x_8909, m3_8911), Value(f240(top2_8921, y_8910, m3_8911)), Value((w_8922 * num(m3_8911))), Value(((top2_8921 + 0.4) * num(m3_8911)))}; invoke(t3131, NM(214), SITE(1997), t3132, uint32_t(4)); }); });
(void)f241(wall4_8920, c2_8913, wall4_8920, fl_8919, css12_8914);
(void)({ const Value t3133 = c2_8913; invoke(t3133, NM(159), SITE(1998), nullptr, uint32_t(0)); });
if (truthy(onion2_8923)) {
{
(void)({ const Value t3134 = c2_8913; ({ const Value t3135[] = {f239((-0.4), x_8909, m3_8911), Value(f240(top2_8921, y_8910, m3_8911))}; invoke(t3134, NM(166), SITE(1999), t3135, uint32_t(2)); }); });
(void)({ const Value t3136 = c2_8913; ({ const Value t3137[] = {f239((w_8922 + 0.4), x_8909, m3_8911), Value(f240(top2_8921, y_8910, m3_8911))}; invoke(t3136, NM(165), SITE(2000), t3137, uint32_t(2)); }); });
(void)({ const Value t3138 = c2_8913; ({ const Value t3139[] = {f239((w_8922 - 0.3), x_8909, m3_8911), Value(f240((top2_8921 + 0.8), y_8910, m3_8911))}; invoke(t3138, NM(165), SITE(2001), t3139, uint32_t(2)); }); });
(void)({ const Value t3140 = c2_8913; ({ const Value t3141[] = {f239((w_8922 + 1.2), x_8909, m3_8911), Value(f240((top2_8921 + 2.6), y_8910, m3_8911)), f239((w_8922 - 0.2), x_8909, m3_8911), Value(f240((top2_8921 + 4.0), y_8910, m3_8911)), f239(((w_8922 / 2.0) + 0.45), x_8909, m3_8911), Value(f240((top2_8921 + 4.9), y_8910, m3_8911))}; invoke(t3140, NM(213), SITE(2002), t3141, uint32_t(6)); }); });
(void)({ const Value t3142 = c2_8913; ({ const Value t3143[] = {f239(((w_8922 / 2.0) + 0.5), x_8909, m3_8911), Value(f240((top2_8921 + 6.0), y_8910, m3_8911))}; invoke(t3142, NM(165), SITE(2003), t3143, uint32_t(2)); }); });
(void)({ const Value t3144 = c2_8913; ({ const Value t3145[] = {f239(((w_8922 / 2.0) + 1.0), x_8909, m3_8911), Value(f240((top2_8921 + 6.8), y_8910, m3_8911)), f239(((w_8922 / 2.0) + 0.3), x_8909, m3_8911), Value(f240((top2_8921 + 7.4), y_8910, m3_8911)), f239((w_8922 / 2.0), x_8909, m3_8911), Value(f240((top2_8921 + 9.2), y_8910, m3_8911))}; invoke(t3144, NM(213), SITE(2004), t3145, uint32_t(6)); }); });
(void)({ const Value t3146 = c2_8913; ({ const Value t3147[] = {f239(((w_8922 / 2.0) - 0.3), x_8909, m3_8911), Value(f240((top2_8921 + 7.4), y_8910, m3_8911)), f239(((w_8922 / 2.0) - 1.0), x_8909, m3_8911), Value(f240((top2_8921 + 6.8), y_8910, m3_8911)), f239(((w_8922 / 2.0) - 0.5), x_8909, m3_8911), Value(f240((top2_8921 + 6.0), y_8910, m3_8911))}; invoke(t3146, NM(213), SITE(2005), t3147, uint32_t(6)); }); });
(void)({ const Value t3148 = c2_8913; ({ const Value t3149[] = {f239(((w_8922 / 2.0) - 0.45), x_8909, m3_8911), Value(f240((top2_8921 + 4.9), y_8910, m3_8911))}; invoke(t3148, NM(165), SITE(2006), t3149, uint32_t(2)); }); });
(void)({ const Value t3150 = c2_8913; ({ const Value t3151[] = {f239(0.2, x_8909, m3_8911), Value(f240((top2_8921 + 4.0), y_8910, m3_8911)), f239((-1.2), x_8909, m3_8911), Value(f240((top2_8921 + 2.6), y_8910, m3_8911)), f239(0.3, x_8909, m3_8911), Value(f240((top2_8921 + 0.8), y_8910, m3_8911))}; invoke(t3150, NM(213), SITE(2007), t3151, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t3152 = c2_8913; ({ const Value t3153[] = {f239((-0.5), x_8909, m3_8911), Value(f240(top2_8921, y_8910, m3_8911))}; invoke(t3152, NM(166), SITE(2008), t3153, uint32_t(2)); }); });
(void)({ const Value t3154 = c2_8913; ({ const Value t3155[] = {f239((w_8922 / 2.0), x_8909, m3_8911), Value(f240(((top2_8921 + 12.0) + (5.0 * num(f238(4.0, o_8912)))), y_8910, m3_8911))}; invoke(t3154, NM(165), SITE(2009), t3155, uint32_t(2)); }); });
(void)({ const Value t3156 = c2_8913; ({ const Value t3157[] = {f239((w_8922 + 0.5), x_8909, m3_8911), Value(f240(top2_8921, y_8910, m3_8911))}; invoke(t3156, NM(165), SITE(2010), t3157, uint32_t(2)); }); });
}
}
(void)f241(cap4_8924, c2_8913, wall4_8920, fl_8919, css12_8914);
double tip2_8930 = (truthy(onion2_8923) ? (top2_8921 + 9.2) : ((top2_8921 + 12.0) + (5.0 * num(f238(4.0, o_8912)))));
(void)({ const Value t3158 = c2_8913; invoke(t3158, NM(159), SITE(2011), nullptr, uint32_t(0)); });
(void)({ const Value t3159 = c2_8913; ({ const Value t3160[] = {f239((w_8922 / 2.0), x_8909, m3_8911), Value(f240(tip2_8930, y_8910, m3_8911))}; invoke(t3159, NM(166), SITE(2012), t3160, uint32_t(2)); }); });
(void)({ const Value t3161 = c2_8913; ({ const Value t3162[] = {f239((w_8922 / 2.0), x_8909, m3_8911), Value(f240((tip2_8930 + 1.7), y_8910, m3_8911))}; invoke(t3161, NM(165), SITE(2013), t3162, uint32_t(2)); }); });
if (less(m3_8911, Value(1.2), 1)) {
{
(void)({ const Value t3163 = c2_8913; ({ const Value t3164[] = {f239(((w_8922 / 2.0) - 0.5), x_8909, m3_8911), Value(f240((tip2_8930 + 1.1), y_8910, m3_8911))}; invoke(t3163, NM(166), SITE(2014), t3164, uint32_t(2)); }); });
(void)({ const Value t3165 = c2_8913; ({ const Value t3166[] = {f239(((w_8922 / 2.0) + 0.5), x_8909, m3_8911), Value(f240((tip2_8930 + 1.1), y_8910, m3_8911))}; invoke(t3165, NM(165), SITE(2015), t3166, uint32_t(2)); }); });
}
}
(void)({ const Value t3167 = c2_8913; invoke(t3167, NM(163), SITE(2016), nullptr, uint32_t(0)); });
if (less(m3_8911, Value(1.0), 1)) {
{
(void)({ const Value t3168 = c2_8913; invoke(t3168, NM(159), SITE(2017), nullptr, uint32_t(0)); });
(void)({ const Value t3169 = c2_8913; ({ const Value t3170[] = {f239((w_8922 / 2.0), x_8909, m3_8911), Value(f240((top2_8921 - 2.0), y_8910, m3_8911)), Value((1.1 * num(m3_8911))), Value(0.0), Value(G.TAU11_539)}; invoke(t3169, NM(175), SITE(2018), t3170, uint32_t(5)); }); });
(void)({ const Value t3172 = ({ const Value t3171[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_8918, undefined, t3171, uint32_t(1)); }); set(c2_8913, NM(25), t3172, SITE(2019)); t3172; });
(void)({ const Value t3173 = c2_8913; invoke(t3173, NM(161), SITE(2020), nullptr, uint32_t(0)); });
(void)({ const double t3174 = 0.7; set(c2_8913, NM(162), Value(t3174), SITE(2021)); t3174; });
(void)({ const Value t3175 = c2_8913; invoke(t3175, NM(163), SITE(2022), nullptr, uint32_t(0)); });
double t_8936 = ({ double t3176 = (num(get(get(K_8908, NM(121), SITE(2023)), NM(122), SITE(2024))) / 12.0); (t3176 * G.TAU11_539); }); double u_8937 = ({ Value t3177 = get(get(K_8908, NM(121), SITE(2025)), NM(122), SITE(2026)); (num(t3177) * G.TAU11_539); });
(void)({ const Value t3178 = c2_8913; invoke(t3178, NM(159), SITE(2027), nullptr, uint32_t(0)); });
(void)({ const Value t3179 = c2_8913; ({ const Value t3180[] = {f239((w_8922 / 2.0), x_8909, m3_8911), Value(f240((top2_8921 - 2.0), y_8910, m3_8911))}; invoke(t3179, NM(166), SITE(2028), t3180, uint32_t(2)); }); });
(void)({ const Value t3181 = c2_8913; ({ const Value t3182[] = {({ Value t3183 = f239((w_8922 / 2.0), x_8909, m3_8911); add(t3183, Value(((std::sin(t_8936) * 0.6) * num(m3_8911)))); }), Value(({ double t3184 = f240((top2_8921 - 2.0), y_8910, m3_8911); (t3184 - ((std::cos(t_8936) * 0.6) * num(m3_8911))); }))}; invoke(t3181, NM(165), SITE(2029), t3182, uint32_t(2)); }); });
(void)({ const Value t3185 = c2_8913; ({ const Value t3186[] = {f239((w_8922 / 2.0), x_8909, m3_8911), Value(f240((top2_8921 - 2.0), y_8910, m3_8911))}; invoke(t3185, NM(166), SITE(2030), t3186, uint32_t(2)); }); });
(void)({ const Value t3187 = c2_8913; ({ const Value t3188[] = {({ Value t3189 = f239((w_8922 / 2.0), x_8909, m3_8911); add(t3189, Value(((std::sin(u_8937) * 0.9) * num(m3_8911)))); }), Value(({ double t3190 = f240((top2_8921 - 2.0), y_8910, m3_8911); (t3190 - ((std::cos(u_8937) * 0.9) * num(m3_8911))); }))}; invoke(t3187, NM(165), SITE(2031), t3188, uint32_t(2)); }); });
(void)({ const Value t3191 = TX(119); set(c2_8913, NM(158), t3191, SITE(2032)); t3191; });
(void)({ const Value t3192 = c2_8913; invoke(t3192, NM(163), SITE(2033), nullptr, uint32_t(0)); });
(void)({ const Value t3193 = ink_8927; set(c2_8913, NM(158), t3193, SITE(2034)); t3193; });
(void)({ const Value t3198 = ({ const Value t3194[] = {({ const Value t3195[] = {({ const Value t3196 = L3_8916; ({ const Value t3197[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t3196, NM(267), SITE(2035), t3197, uint32_t(1)); }); }), get(L3_8916, NM(78), SITE(2036)), Value(0.3)}; call(mixc16_8915, undefined, t3195, uint32_t(3)); })}; call(css12_8914, undefined, t3194, uint32_t(1)); }); set(c2_8913, NM(25), t3198, SITE(2037)); t3198; });
(void)({ const Value t3199 = c2_8913; ({ const Value t3200[] = {f239(((w_8922 / 2.0) - 0.5), x_8909, m3_8911), Value(f240((top2_8921 - 4.0), y_8910, m3_8911)), m3_8911, Value((1.7 * num(m3_8911)))}; invoke(t3199, NM(44), SITE(2038), t3200, uint32_t(4)); }); });
(void)({ const Value t3201 = c2_8913; invoke(t3201, NM(159), SITE(2039), nullptr, uint32_t(0)); });
(void)({ const Value t3202 = c2_8913; ({ const Value t3203[] = {f239(((w_8922 / 2.0) - 0.7), x_8909, m3_8911), Value(f240(2.0, y_8910, m3_8911)), Value((1.4 * num(m3_8911))), Value((2.4 * num(m3_8911)))}; invoke(t3202, NM(214), SITE(2040), t3203, uint32_t(4)); }); });
(void)({ const Value t3204 = c2_8913; ({ const Value t3205[] = {f239((w_8922 / 2.0), x_8909, m3_8911), Value(f240(2.0, y_8910, m3_8911)), Value((0.7 * num(m3_8911))), Value(M_PI), Value(0.0)}; invoke(t3204, NM(175), SITE(2041), t3205, uint32_t(5)); }); });
(void)({ const Value t3207 = ({ const Value t3206[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_8918, undefined, t3206, uint32_t(1)); }); set(c2_8913, NM(25), t3207, SITE(2042)); t3207; });
(void)({ const Value t3208 = c2_8913; invoke(t3208, NM(161), SITE(2043), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 13390
Value f239(double a2_8932, Value x_8909, Value m3_8911) { 
return add(x_8909, Value((a2_8932 * num(m3_8911))));
}
// function 17093
Value w288(const Call& c) { (void)c;   const double q2_9334 = num(c.fn->held_()[0]); const double v_9335 = num(c.fn->held_()[1]); const double b_9328 = num(c.fn->held_()[2]);  Value __9336 = c[0]; Value i_9337 = c[1]; 
return listed({listed({Value((q2_9334 + (((v_9335 - q2_9334) * num(add(i_9337, Value(0.5)))) / 5.0))), Value((b_9328 + 0.12))}), listed({Value((q2_9334 + (((v_9335 - q2_9334) * num(add(i_9337, Value(0.5)))) / 5.0))), Value((b_9328 + 0.78))})});
}
// heart 17173
Value f293(Value K_9368, Value q2_9369, Value T4_9370) { Globals& G = *now_; 
const Value t4189 = q2_9369; needObject(t4189); Value kind3_9371 = get(t4189, NM(56), SITE(2636)); Value g_9372 = get(t4189, NM(236), SITE(2637)); Value m3_9373 = get(T4_9370, NM(235), SITE(2638)); Value r_9374 = Value(function(w294, "r", 1, {K_9368, g_9372}, 2)); Value P14_9375 = f126(K_9368, made(SHAPE(33), {Value(({ Value t4190 = get(T4_9370, NM(83), SITE(2639)); (num(t4190) - ((num(get(element(G.CHURCH_498, kind3_9371), NM(4), SITE(2640))) / 2.0) * num(m3_9373))); })), add(get(T4_9370, NM(8), SITE(2641)), Value(1.0)), m3_9373, ({ const Value t4191[] = {K_9368}; call(G.near_464, undefined, t4191, uint32_t(1)); }), get(K_9368, NM(239), SITE(2642)), r_9374}), undefined);
(void)({ const Value t4192 = element(G.CHURCH_498, kind3_9371); ({ const Value t4193[] = {P14_9375, r_9374, Value(double(i32(num(g_9372)) & i32(1023.0)))}; invoke(t4192, NM(307), SITE(2643), t4193, uint32_t(3)); }); });
{
const Value t4194 = listOf(element(G.LIT2_624, kind3_9371)); Value x02_9377 = element(t4194, 0.0); Value x12_9378 = element(t4194, 1.0); Value up6_9379 = element(t4194, 2.0);
(void)({ const Value t4195 = P14_9375; ({ const Value t4196[] = {listed({listed({x02_9377, Value((-2.0))}), listed({x02_9377, up6_9379}), listed({x12_9378, up6_9379}), listed({x12_9378, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4195, NM(252), SITE(2644), t4196, uint32_t(3)); }); });
}
(void)({ const Value t4197 = P14_9375; ({ const Value t4198[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(82), Value(2.0)}; invoke(t4197, NM(261), SITE(2645), t4198, uint32_t(5)); }); });
(void)({ const Value t4199 = P14_9375; ({ const Value t4200[] = {add(get(element(G.CHURCH_498, kind3_9371), NM(4), SITE(2646)), Value(6.0)), Value(0.0), Value(12.0), TX(82), Value(4.0)}; invoke(t4199, NM(261), SITE(2647), t4200, uint32_t(5)); }); });
return undefined;
}
Value w293(const Call& c) { (void)c;  return Value(f293(c[0], c[1], c[2])); }
// function 19080
Value w399(const Call& c) { (void)c;   const Value q2_9896 = c.fn->held_()[0];  Value o_9897 = c[0]; 
return Value((({ double t5134 = ({ Value t5133 = get(q2_9896, NM(98), SITE(3243)); (num(t5133) - num(get(o_9897, NM(98), SITE(3244)))); }); (t5134 - num(get(o_9897, NM(171), SITE(3245)))); }) > 120000.0));
}
// function 19514
Value w414(const Call& c) { (void)c;   Box* c2_9949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9952 = Value(array());
Value e_9954 = f410(f375(c2_9949->v, journeys9_9436, JOURNEYS_9430, seed2_9426), land_9428, REG_9429, seed2_9426);
{ double i_9960 = 1.0;
for (; ({ double t5214 = i_9960; less(Value(t5214), lengthOf(get(c2_9949->v, NM(467), SITE(3332)), SITE(3333)), 0); }); (i_9960 = (i_9960 + 1.0))) {
(void)({ Value t5219 = ({ Value t5216 = get(c2_9949->v, NM(98), SITE(3334)); add(t5216, get(({ Value t5215 = get(c2_9949->v, NM(467), SITE(3335)); element(t5215, i_9960); }), NM(7), SITE(3336))); }); Value t5220 = get(({ Value t5217 = get(c2_9949->v, NM(467), SITE(3337)); element(t5217, (i_9960 - 1.0)); }), NM(49), SITE(3338)); f415(t5219, t5220, get(({ Value t5218 = get(c2_9949->v, NM(467), SITE(3339)); element(t5218, i_9960); }), NM(49), SITE(3340)), r_9952); });
} }
if (!equal(e_9954, get(({ const Value t5221 = get(c2_9949->v, NM(467), SITE(3341)); ({ const Value t5222[] = {Value((-1.0))}; invoke(t5221, NM(53), SITE(3342), t5222, uint32_t(1)); }); }), NM(49), SITE(3343)))) {
(void)({ Value t5225 = get(c2_9949->v, NM(75), SITE(3344)); f415(t5225, get(({ const Value t5223 = get(c2_9949->v, NM(467), SITE(3345)); ({ const Value t5224[] = {Value((-1.0))}; invoke(t5223, NM(53), SITE(3346), t5224, uint32_t(1)); }); }), NM(49), SITE(3347)), e_9954, r_9952); });
}
return r_9952;
}
// function 19554
Value w424(const Call& c) { (void)c;     Value R3_9985 = c[0]; 
return ({ const Value t5271 = get(R3_9985, NM(506), SITE(3379)); truthy(t5271) ? t5271 : Value(0.0); });
}
// trumpet 25880
Value w626(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8075 = listed({listed({add(element(S37_10988, 0.0), Value(0.14)), add(element(S37_10988, 1.0), Value(0.16))}), listed({add(element(S37_10988, 0.0), Value(0.55)), add(element(S37_10988, 1.0), Value(0.14))})}); f556(t8075, 0.035, ({ const Value t8074[] = {TX(416)}; call(tint4_10983, undefined, t8074, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8076[] = {listed({listed({add(element(S37_10988, 0.0), Value(0.52)), add(element(S37_10988, 1.0), Value(0.15))}), listed({add(element(S37_10988, 0.0), Value(0.66)), add(element(S37_10988, 1.0), Value(0.23))}), listed({add(element(S37_10988, 0.0), Value(0.66)), add(element(S37_10988, 1.0), Value(0.05))})}), ({ const Value t8077[] = {TX(416)}; call(tint4_10983, undefined, t8077, uint32_t(1)); })}; call(area5_10986, undefined, t8076, uint32_t(2)); });
return undefined;
}
// pad 25908
Value w634(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t8110 = (num(x_10991) - 0.02); double t8111 = (num(y_10992) - 0.06); f555(Value(t8110), Value(t8111), 0.24, 0.17, ({ const Value t8109[] = {TX(420)}; call(tint4_10983, undefined, t8109, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t8113 = (num(y_10992) - 0.04); f555(x_10991, Value(t8113), 0.2, 0.13, ({ const Value t8112[] = {TX(421)}; call(tint4_10983, undefined, t8112, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// plug 25912
Value w635(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8115 = listed({listed({x_10991, Value((num(y_10992) - 0.02))}), listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.07))})}); f556(t8115, 0.03, ({ const Value t8114[] = {TX(422)}; call(tint4_10983, undefined, t8114, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8117 = listed({listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.07))}), listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.1))})}); f556(t8117, 0.02, ({ const Value t8116[] = {TX(81)}; call(tint4_10983, undefined, t8116, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// box 25930
Value w641(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
return ({ Value t8141 = add(element(S37_10988, 0.0), Value(0.12)); double t8142 = (num(y_10992) - 0.06); f555(t8141, Value(t8142), 0.42, 0.34, ({ const Value t8139[] = {({ const Value t8140 = get(o_10989, NM(149), SITE(5361)); truthy(t8140) ? t8140 : TX(428); })}; call(tint4_10983, undefined, t8139, uint32_t(1)); }), undefined, area5_10986); });
}
// limbs2 26748
Value f681(Box* c2_11072, Value nearLegs_11155, Value leg3_11131, Value lc_11162) { 
(void)({ const Value t9143 = c2_11072->v; invoke(t9143, NM(159), SITE(5928), nullptr, uint32_t(0)); });
(void)({ const Value t9144 = nearLegs_11155; ({ const Value t9145[] = {leg3_11131}; invoke(t9144, NM(21), SITE(5929), t9145, uint32_t(1)); }); });
(void)({ const Value t9146 = lc_11162; set(c2_11072->v, NM(25), t9146, SITE(5930)); t9146; });
(void)({ const Value t9147 = c2_11072->v; invoke(t9147, NM(161), SITE(5931), nullptr, uint32_t(0)); });
return undefined;
}
// function 29613
Value w767(const Call& c) { (void)c;     Value u2_12154 = c[0]; 
return Value(equal(get(u2_12154, NM(135), SITE(7784)), TX(150)));
}
// stay 30965
Value f853(Value key7_12652, Value z_12653, double x02_12654, Value x12_12655, double up6_12656, Value draw4_12657, double side7_12658, Value box10_12636, Value out10_12637, Value c2_12628, Value K_12626, Value i_12627, Value ink_12635) { if (missing(side7_12658)) side7_12658 = 0.5; 
Value B12_12659 = ({ const Value t13290[] = {z_12653}; call(box10_12636, undefined, t13290, uint32_t(1)); }); double x_12660 = (num(add(Value(x02_12654), x12_12655)) / 2.0); double w_12661 = (((num(x12_12655) - x02_12654) / 2.0) + side7_12658);
if (truthy(({ const Value t13291 = B12_12659; ({ const Value t13292[] = {Value((x02_12654 - side7_12658)), add(x12_12655, Value(side7_12658))}; invoke(t13291, NM(876), SITE(8558), t13292, uint32_t(2)); }); }))) {
(void)({ const Value t13293 = out10_12637; ({ const Value t13294[] = {listed({z_12653, Value(function(w854, "", 0, {c2_12628, K_12626, i_12627, key7_12652, B12_12659, Value(x_12660), Value(w_12661), Value(up6_12656), draw4_12657, ink_12635, z_12653}, 2))})}; invoke(t13293, NM(2), SITE(8559), t13294, uint32_t(1)); }); });
}
return undefined;
}
// function 31615
Value w921(const Call& c) { (void)c;   const Value S37_12915 = c.fn->held_()[0];  Value a2_12919 = c[0]; Value i_12920 = c[1]; 
return ({ const Value t14339 = a2_12919; ({ const Value t14340[] = {Value(({ double t14341 = (num(get(S37_12915, NM(7), SITE(9111))) - 3.0); (t14341 + (num(i_12920) * 3.0)); })), get(S37_12915, NM(108), SITE(9112))}; invoke(t14339, NM(918), SITE(9113), t14340, uint32_t(2)); }); });
}
// function 32100
static Sleeper g1003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13083 = c[0]; 
Value l_13084 = ({ const Value t15300[] = {S37_13083, Value(function(w1004, "", 1, {}, 2)), ({ const Value t15301 = S37_13083; ({ const Value t15302[] = {Value(2.0), Value(3.0)}; invoke(t15301, NM(919), SITE(9779), t15302, uint32_t(2)); }); }), TX(12), Value(1.0)}; call(G.group_1109, undefined, t15300, uint32_t(5)); });
(void)({ const Value t15303 = l_13084; ({ const Value t15304[] = {Value(function(w1005, "", 1, {}, 2))}; invoke(t15303, NM(21), SITE(9780), t15304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15305 = S37_13083; ({ Arr* t15306 = array(1); spread(t15306, ({ const Value t15307 = l_13084; ({ const Value t15308[] = {Value(function(w1006, "", 2, {S37_13083}, 2))}; invoke(t15307, NM(16), SITE(9781), t15308, uint32_t(1)); }); })); const Value t15306r = invoke(t15305, NM(270), SITE(9782), t15306->a, uint32_t(t15306->n)); keep(t15306); t15306r; }); })});
Value b_13085 = ({ const Value t15309 = S37_13083; ({ const Value t15310[] = {({ const Value t15311 = S37_13083; ({ const Value t15312[] = {TX(886), TX(671), TX(907)}; invoke(t15311, NM(919), SITE(9783), t15312, uint32_t(3)); }); }), TX(9)}; invoke(t15309, NM(920), SITE(9784), t15310, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15313 = b_13085; ({ const Value t15314[] = {add(get(S37_13083, NM(7), SITE(9785)), Value(1.1)), get(S37_13083, NM(108), SITE(9786))}; invoke(t15313, NM(918), SITE(9787), t15314, uint32_t(2)); }); })});
(void)({ const double t15315 = (-1.0); set(b_13085, NM(114), Value(t15315), SITE(9788)); t15315; });
(void)(co_await Each{({ const Value t15316 = S37_13083; ({ const Value t15317[] = {({ const Value t15318 = b_13085; ({ const Value t15319[] = {TX(1025), Value(2.6)}; invoke(t15318, NM(922), SITE(9789), t15319, uint32_t(2)); }); }), ({ const Value t15320 = element(l_13084, 0.0); ({ const Value t15321[] = {TX(919), Value(2.6), made(SHAPE(183), {Value(1.0)})}; invoke(t15320, NM(922), SITE(9790), t15321, uint32_t(3)); }); })}; invoke(t15316, NM(270), SITE(9791), t15317, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15322 = b_13085; ({ const Value t15323[] = {TX(180), Value(2.0), made(SHAPE(104), {TX(321)})}; invoke(t15322, NM(922), SITE(9792), t15323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15324 = S37_13083; ({ Arr* t15325 = array(2); t15325->push(({ const Value t15326 = b_13085; ({ const Value t15327[] = {TX(1025), Value(3.0)}; invoke(t15326, NM(922), SITE(9793), t15327, uint32_t(2)); }); })); spread(t15325, ({ const Value t15328 = l_13084; ({ const Value t15329[] = {Value(function(w1007, "", 1, {}, 2))}; invoke(t15328, NM(16), SITE(9794), t15329, uint32_t(1)); }); })); const Value t15325r = invoke(t15324, NM(270), SITE(9795), t15325->a, uint32_t(t15325->n)); keep(t15325); t15325r; }); })});
(void)({ const Value t15330 = S37_13083; ({ const Value t15331[] = {({ const Value t15332 = b_13085; ({ const Value t15333[] = {Value(1.0)}; invoke(t15332, NM(924), SITE(9796), t15333, uint32_t(1)); }); })}; invoke(t15330, NM(317), SITE(9797), t15331, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15334 = S37_13083; ({ Arr* t15335 = array(1); spread(t15335, ({ const Value t15336 = l_13084; ({ const Value t15337[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t15336, NM(16), SITE(9798), t15337, uint32_t(1)); }); })); const Value t15335r = invoke(t15334, NM(270), SITE(9799), t15335->a, uint32_t(t15335->n)); keep(t15335); t15335r; }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32286
static Sleeper g1042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13157 = c.fn->held_()[0]; const Value S37_13155 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15743 = e_13157; ({ const Value t15744[] = {add(element(get(S37_13155, NM(322), SITE(10084)), 1.0), Value(5.0)), get(e_13157, NM(108), SITE(10085)), made(SHAPE(181), {Value(0.9)})}; invoke(t15743, NM(918), SITE(10086), t15744, uint32_t(3)); }); })});
(void)({ const bool t15745 = true; set(e_13157, NM(928), Value(t15745), SITE(10087)); t15745; });
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32482
static Sleeper g1072(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13224 = c[0]; 
bool cold3_13225 = less(get(get(S37_13224, NM(939), SITE(10381)), NM(104), SITE(10382)), Value(14.0), 0); Value a2_13226 = ({ const Value t16178 = S37_13224; ({ const Value t16179[] = {({ const Value t16180 = S37_13224; ({ const Value t16181[] = {TX(912), TX(679), TX(689), TX(718), TX(671)}; invoke(t16180, NM(919), SITE(10383), t16181, uint32_t(5)); }); })}; invoke(t16178, NM(920), SITE(10384), t16179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16182 = a2_13226; ({ const Value t16183[] = {get(S37_13224, NM(7), SITE(10385)), get(S37_13224, NM(108), SITE(10386))}; invoke(t16182, NM(918), SITE(10387), t16183, uint32_t(2)); }); })});
(void)({ const Value t16184 = S37_13224; ({ const Value t16185[] = {TX(1055), Value((-19.0)), a2_13226, Value(0.9)}; invoke(t16184, NM(902), SITE(10388), t16185, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16186 = a2_13226; ({ const Value t16187[] = {TX(470), Value(1.8)}; invoke(t16186, NM(922), SITE(10389), t16187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16188 = a2_13226; ({ const Value t16189[] = {TX(180), Value(1.4)}; invoke(t16188, NM(922), SITE(10390), t16189, uint32_t(2)); }); })});
if (cold3_13225) {
(void)(co_await Each{({ const Value t16190 = a2_13226; ({ const Value t16191[] = {TX(919), ({ const Value t16192 = S37_13224; ({ const Value t16193[] = {Value(3.0), Value(5.0)}; invoke(t16192, NM(115), SITE(10391), t16193, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16190, NM(922), SITE(10392), t16191, uint32_t(3)); }); })});
}
(void)({ const Value t16194 = S37_13224; ({ const Value t16195[] = {TX(784), Value((-21.0)), a2_13226}; invoke(t16194, NM(902), SITE(10393), t16195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16196 = a2_13226; ({ const Value t16197[] = {TX(674), ({ const Value t16198 = S37_13224; ({ const Value t16199[] = {Value(8.0), Value(14.0)}; invoke(t16198, NM(115), SITE(10394), t16199, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16196, NM(922), SITE(10395), t16197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16200 = a2_13226; ({ const Value t16201[] = {TX(60), Value(3.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16200, NM(922), SITE(10396), t16201, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16202 = a2_13226; ({ const Value t16203[] = {Value(1.0)}; invoke(t16202, NM(924), SITE(10397), t16203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1072(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1072(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32509
Value w1077(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0]; const Value p_13236 = c.fn->held_()[1]; const Value d_13237 = c.fn->held_()[2];  Value a2_13238 = c[0]; Value i_13239 = c[1]; 
return ({ const Value t16266 = Value(function(w1078, "", 0, {S37_13231, i_13239, a2_13238, p_13236, d_13237}, 0)); call(t16266, undefined, nullptr, uint32_t(0)); });
}
// function 33049
Value w1148(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13402 = c[0]; Value i_13403 = c[1]; 
return ({ const Value t17504 = r_13402; ({ const Value t17505[] = {Value(({ double t17506 = (num(get(S37_13397, NM(7), SITE(11247))) - 0.3); (t17506 - (num(i_13403) * 0.5)); })), Value((num(get(S37_13397, NM(108), SITE(11248))) - 0.06)), made(SHAPE(181), {Value(1.0)})}; invoke(t17504, NM(918), SITE(11249), t17505, uint32_t(3)); }); });
}
// function 34015
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13634 = c[0]; 
Value g_13635 = ({ const Value t19355[] = {S37_13634}; call(G.truck_1119, undefined, t19355, uint32_t(1)); }); Value a2_13636 = ({ const Value t19356 = S37_13634; ({ const Value t19357[] = {TX(689), (truthy(g_13635) ? TX(9) : ({ const Value t19358 = S37_13634; ({ const Value t19359[] = {TX(12), TX(9)}; invoke(t19358, NM(919), SITE(12513), t19359, uint32_t(2)); }); }))}; invoke(t19356, NM(920), SITE(12514), t19357, uint32_t(2)); }); }); const Value t19361 = listOf((truthy(g_13635) ? ({ const Value t19360[] = {S37_13634, g_13635}; call(G.ends_1120, undefined, t19360, uint32_t(2)); }) : listed({add(get(S37_13634, NM(7), SITE(12515)), Value(6.0))}))); Value b_13637 = element(t19361, 0.0);
(void)(co_await Each{({ const Value t19362 = a2_13636; ({ const Value t19363[] = {Value((num(b_13637) - 0.7)), (truthy(g_13635) ? Value(23.9) : get(G.Z_1127, NM(533), SITE(12516))), made(SHAPE(181), {Value(1.1)})}; invoke(t19362, NM(918), SITE(12517), t19363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19364 = a2_13636; ({ const Value t19365[] = {TX(682), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t19364, NM(922), SITE(12518), t19365, uint32_t(3)); }); })});
(void)({ const double t19366 = 1.0; set(a2_13636, NM(114), Value(t19366), SITE(12519)); t19366; });
(void)({ const Value t19367 = S37_13634; ({ const Value t19368[] = {TX(1204), Value((-27.0)), a2_13636, Value(0.6)}; invoke(t19367, NM(902), SITE(12520), t19368, uint32_t(4)); }); });
Value p_13638 = ({ const Value t19369 = S37_13634; ({ const Value t19370[] = {TX(1205), add(get(a2_13636, NM(7), SITE(12521)), Value(0.16)), Value((num(get(a2_13636, NM(108), SITE(12522))) - 0.02)), made(SHAPE(215), {Value(0.8)})}; invoke(t19369, NM(927), SITE(12523), t19370, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19371 = a2_13636; ({ const Value t19372[] = {TX(1206), ({ const Value t19373 = S37_13634; ({ const Value t19374[] = {Value(7.0), Value(14.0)}; invoke(t19373, NM(115), SITE(12524), t19374, uint32_t(2)); }); })}; invoke(t19371, NM(922), SITE(12525), t19372, uint32_t(2)); }); })});
(void)({ const bool t19375 = true; set(p_13638, NM(928), Value(t19375), SITE(12526)); t19375; });
(void)({ const Value t19376 = S37_13634; ({ const Value t19377[] = {TX(995), add(get(a2_13636, NM(7), SITE(12527)), Value(0.4)), get(a2_13636, NM(108), SITE(12528)), Value(90.0), made(SHAPE(196), {Value(0.3)})}; invoke(t19376, NM(933), SITE(12529), t19377, uint32_t(5)); }); });
if (truthy(({ const Value t19378 = S37_13634; ({ const Value t19379[] = {Value(0.4)}; invoke(t19378, NM(221), SITE(12530), t19379, uint32_t(1)); }); }))) {
(void)({ const Value t19380 = a2_13636; ({ const Value t19381[] = {TX(1207), Value((-22.0))}; invoke(t19380, NM(967), SITE(12531), t19381, uint32_t(2)); }); });
}
if (truthy(({ const Value t19382 = S37_13634; ({ const Value t19383[] = {Value(0.3)}; invoke(t19382, NM(221), SITE(12532), t19383, uint32_t(1)); }); }))) {
(void)({ const Value t19384 = S37_13634; ({ const Value t19385[] = {TX(1208), Value((-20.0)), a2_13636}; invoke(t19384, NM(902), SITE(12533), t19385, uint32_t(3)); }); });
}
(void)({ const Value t19386 = S37_13634; ({ const Value t19387[] = {TX(1209), Value((-28.0)), a2_13636, Value(0.5)}; invoke(t19386, NM(902), SITE(12534), t19387, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19388 = a2_13636; ({ const Value t19389[] = {TX(708), Value(0.8)}; invoke(t19388, NM(922), SITE(12535), t19389, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19390 = a2_13636; ({ const Value t19391[] = {TX(762), Value(1.5)}; invoke(t19390, NM(922), SITE(12536), t19391, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19392 = a2_13636; ({ const Value t19393[] = {Value((truthy(g_13635) ? 1.0 : 0.0))}; invoke(t19392, NM(924), SITE(12537), t19393, uint32_t(1)); }); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 35048
static Sleeper g1374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13993 = c[0]; Value d_13994 = c[1]; Value t21639 = c[2]; if (t21639.undef()) t21639 = Value(1.0); Value big3_13995 = t21639; 
(void)({ const bool t21640 = true; set(d_13994, NM(923), Value(t21640), SITE(13973)); t21640; });
(void)({ const double t21641 = 1.0; set(d_13994, NM(762), Value(t21641), SITE(13974)); t21641; });
(void)(co_await Each{({ const Value t21642 = S37_13993; ({ const Value t21643[] = {({ const Value t21644 = S37_13993; ({ const Value t21645[] = {Value(3.0), Value(5.5)}; invoke(t21644, NM(115), SITE(13975), t21645, uint32_t(2)); }); })}; invoke(t21642, NM(856), SITE(13976), t21643, uint32_t(1)); }); })});
Value p_13996 = ({ const Value t21646 = S37_13993; ({ const Value t21647[] = {TX(28), Value(({ Value t21648 = get(d_13994, NM(7), SITE(13977)); (num(t21648) - ((num(get(d_13994, NM(114), SITE(13978))) * 0.28) * num(big3_13995))); })), add(get(d_13994, NM(108), SITE(13979)), Value(0.05)), Value(150.0), made(SHAPE(196), {big3_13995})}; invoke(t21646, NM(933), SITE(13980), t21647, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21649 = S37_13993; ({ const Value t21650[] = {Value(1.0)}; invoke(t21649, NM(856), SITE(13981), t21650, uint32_t(1)); }); })});
(void)({ const double t21651 = 0.0; set(d_13994, NM(762), Value(t21651), SITE(13982)); t21651; });
(void)(co_await Each{({ const Value t21652 = d_13994; ({ const Value t21653[] = {({ Value t21654 = get(d_13994, NM(7), SITE(13983)); add(t21654, Value((num(get(d_13994, NM(114), SITE(13984))) * 0.5))); })}; invoke(t21652, NM(918), SITE(13985), t21653, uint32_t(1)); }); })});
(void)({ const bool t21655 = false; set(d_13994, NM(923), Value(t21655), SITE(13986)); t21655; });
co_return p_13996;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36567
Value w1426(const Call& c) { (void)c;     Value a2_14171 = c[0]; Value i_14172 = c[1]; 
return ({ const Value t22699 = a2_14171; ({ const Value t22700[] = {Value((truthy(double(i32(num(i_14172)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22699, NM(924), SITE(14664), t22700, uint32_t(1)); }); });
}
// function 36653
Value w1435(const Call& c) { (void)c;     Value a2_14203 = c[0]; 
return ({ const Value t22921 = a2_14203; ({ const Value t22922[] = {TX(60), Value(4.0)}; invoke(t22921, NM(922), SITE(14824), t22922, uint32_t(2)); }); });
}
// function 40116
Value w1522(const Call& c) { (void)c;     Value a2_14663 = c[0]; Value b_14664 = c[1]; 
return Value(({ Value t24273 = element(element(get(a2_14663, NM(171), SITE(16021)), 0.0), 0.0); (num(t24273) - num(element(element(get(b_14664, NM(171), SITE(16022)), 0.0), 0.0))); }));
}
// drawCar 44811
Value f1633(Value ctx_15563, Value i_15564, Value x_15565, Value y_15566, Value k_15567, Value o_15568) { Globals& G = *now_; if (missing(o_15568)) o_15568 = Value(object()); 
Value a2_15569 = element(G.ART_1315, i_15564); Value d_15570 = element(G.D3_1293, i_15564);
if (!truthy(a2_15569)) {
return undefined;
}
Value p_15571 = f1613(i_15564); Value dir_15572 = ({ const Value t25883 = get(o_15568, NM(114), SITE(16964)); truthy(t25883) ? t25883 : Value(1.0); }); double px3_15573 = (num(lengthOf(a2_15569, SITE(16965))) * num(k_15567)); bool auto3_15574 = (looseEqual(get(o_15568, NM(1085), SITE(16966)), null) || equal(get(o_15568, NM(1085), SITE(16967)), TX(1442))); double size2_15575 = (truthy(get(a2_15569, NM(371), SITE(16968))) ? (px3_15573 * 1.8) : px3_15573); Value lv_15576 = (auto3_15574 ? Value(((size2_15575 < 28.0) ? 0.0 : ((size2_15575 < 230.0) ? 1.0 : 2.0))) : get(o_15568, NM(1085), SITE(16969))); double fin_15577 = (auto3_15574 ? Jmin(1.0, Jmax(0.0, ((size2_15575 - 28.0) / 20.0))) : 1.0); double fin2_15578 = (auto3_15574 ? Jmin(1.0, Jmax(0.0, ((size2_15575 - 230.0) / 60.0))) : 1.0);
bool bare6_15579 = equal(get(o_15568, NM(161), SITE(16970)), TX(1443)); Value P14_15580 = (truthy(({ const Value t25884 = get(o_15568, NM(267), SITE(16972)); !truthy(t25884) ? t25884 : Value(!bare6_15579); })) ? get(o_15568, NM(267), SITE(16971)) : null); Value tone3_15581 = ({ const Value t25885 = get(o_15568, NM(284), SITE(16973)); truthy(t25885) ? t25885 : Value(function(w1634, "", 1, {}, 2)); }); Value ink_15582 = ({ const Value t25886 = get(o_15568, NM(48), SITE(16974)); truthy(t25886) ? t25886 : G.INK2_1287; }); Value fill_15583 = (truthy(P14_15580) ? ({ const Value t25887[] = {get(P14_15580, NM(128), SITE(16975))}; call(tone3_15581, undefined, t25887, uint32_t(1)); }) : ({ const Value t25889 = get(o_15568, NM(161), SITE(16976)); truthy(t25889) ? t25889 : (truthy(get(o_15568, NM(1086), SITE(16978))) ? ({ const Value t25888[] = {G.FILL_1288, get(o_15568, NM(1086), SITE(16977)), Value(0.3)}; call(G.mix5_1318, undefined, t25888, uint32_t(3)); }) : G.FILL_1288); })); Value lum2_15584 = (truthy(P14_15580) ? ({ const Value t25890[] = {get(P14_15580, NM(128), SITE(16979))}; call(G.lumOf_1330, undefined, t25890, uint32_t(1)); }) : Value(0.0)); Value sun_15585 = (truthy(P14_15580) ? ({ const Value t25891[] = {TX(265)}; call(tone3_15581, undefined, t25891, uint32_t(1)); }) : TX(265)); Value pale2_15586 = (truthy(P14_15580) ? ({ const Value t25892[] = {G.INK2_1287}; call(tone3_15581, undefined, t25892, uint32_t(1)); }) : ink_15582); bool tiny_15587 = (!truthy(lv_15576) && (px3_15573 < 26.0)); double W8_15588 = (truthy(get(o_15568, NM(1034), SITE(16981))) ? 0.85 : (auto3_15574 ? (equal(lv_15576, Value(2.0)) ? (1.2 + (0.3 * fin2_15578)) : Jmax((tiny_15587 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_15569, NM(371), SITE(16980))) ? (px3_15573 * 1.3) : px3_15573) - 34.0) / 80.0))))) : (equal(lv_15576, Value(2.0)) ? 1.5 : (truthy(lv_15576) ? Jmax(0.95, Jmin(1.2, (px3_15573 / 85.0))) : Jmax((tiny_15587 ? 0.6 : 0.7), Jmin(1.1, (px3_15573 / 55.0))))))); double u_15589 = (num(k_15567) / 100.0); Value roll4_15590 = ({ const Value t25893 = get(o_15568, NM(544), SITE(16982)); truthy(t25893) ? t25893 : Value(0.0); });
(void)({ const Value t25894 = ctx_15563; invoke(t25894, NM(31), SITE(16983), nullptr, uint32_t(0)); });
(void)({ const Value t25895 = ctx_15563; const Value t25897 = get(t25895, NM(45), SITE(16984)); const double t25898 = (num(t25897) * num(({ const Value t25899 = get(o_15568, NM(609), SITE(16985)); !t25899.none() ? t25899 : Value(1.0); }))); set(t25895, NM(45), Value(t25898), SITE(16986)); t25898; });
(void)({ const Value t25900 = ctx_15563; ({ const Value t25901[] = {x_15565, y_15566}; invoke(t25900, NM(180), SITE(16987), t25901, uint32_t(2)); }); });
(void)({ const Value t25902 = ctx_15563; ({ const Value t25903[] = {Value((num(dir_15572) * u_15589)), Value((-u_15589))}; invoke(t25902, NM(155), SITE(16988), t25903, uint32_t(2)); }); });
if (truthy(get(o_15568, NM(1087), SITE(16989)))) {
{
double h4_15632 = (num(get(element(get(a2_15569, NM(583), SITE(16990)), 0.0), NM(126), SITE(16991))) * 100.0);
(void)({ const Value t25904 = ctx_15563; ({ const Value t25905[] = {Value(0.0), Value(h4_15632)}; invoke(t25904, NM(180), SITE(16992), t25905, uint32_t(2)); }); });
(void)({ const Value t25906 = ctx_15563; ({ const Value t25907[] = {get(o_15568, NM(1087), SITE(16993))}; invoke(t25906, NM(556), SITE(16994), t25907, uint32_t(1)); }); });
(void)({ const Value t25908 = ctx_15563; ({ const Value t25909[] = {Value(0.0), Value((-h4_15632))}; invoke(t25908, NM(180), SITE(16995), t25909, uint32_t(2)); }); });
}
}
(void)({ const Value t25911 = ({ const Value t25910 = TX(82); set(ctx_15563, NM(157), t25910, SITE(16996)); t25910; }); set(ctx_15563, NM(156), t25911, SITE(16997)); t25911; });
Value base10_15591 = get(ctx_15563, NM(45), SITE(16998));
const Value t25914 = listOf(({ const Value t25913 = get(d_15570, NM(271), SITE(16999)); truthy(t25913) ? t25913 : listed({get(d_15570, NM(428), SITE(17000)), ({ const Value t25912[] = {i_15564}; call(G.lowOf_1324, undefined, t25912, uint32_t(1)); })}); })); Value topL_15594 = element(t25914, 0.0); Value footL_15595 = element(t25914, 1.0); Value edge5_15596 = ((!truthy(P14_15580) || bare6_15579) ? ink_15582 : ({ const Value t25915 = Value(function(w1637, "", 0, {ctx_15563, topL_15594, footL_15595, fill_15583, pale2_15586, lum2_15584}, 2)); call(t25915, undefined, nullptr, uint32_t(0)); }));
Value roof4_15597 = (truthy(({ const Value t25919 = ({ const Value t25918 = ({ const Value t25917 = P14_15580; !truthy(t25917) ? t25917 : get(P14_15580, NM(13), SITE(17002)); }); !truthy(t25918) ? t25918 : Value(!truthy(get(P14_15580, NM(1088), SITE(17003)))); }); !truthy(t25919) ? t25919 : Value(!bare6_15579); })) ? ({ const Value t25916[] = {get(P14_15580, NM(13), SITE(17001))}; call(tone3_15581, undefined, t25916, uint32_t(1)); }) : fill_15583); Value lit6_15598 = ((!truthy(P14_15580) || bare6_15579) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_15597, sun_15585, Value(0.0)})}));
if (truthy(({ const Value t25921 = ({ const Value t25920 = lengthOf(lit6_15598, SITE(17004)); !truthy(t25920) ? t25920 : get(o_15568, NM(204), SITE(17005)); }); !truthy(t25921) ? t25921 : Value(less(get(get(o_15568, NM(204), SITE(17006)), NM(135), SITE(17007)), Value(0.03), 1)); }))) {
(void)({ const Value t25922 = lit6_15598; ({ const Value t25923[] = {listed({Value((num(get(get(o_15568, NM(204), SITE(17008)), NM(7), SITE(17009))) * num(dir_15572))), get(get(o_15568, NM(204), SITE(17010)), NM(8), SITE(17011)), get(get(o_15568, NM(204), SITE(17012)), NM(135), SITE(17013)), roof4_15597, get(get(o_15568, NM(204), SITE(17014)), NM(128), SITE(17015)), Value(1.0)})}; invoke(t25922, NM(2), SITE(17016), t25923, uint32_t(1)); }); });
}


Value rgb10_15601 = ({ const Value t25928 = ({ const Value t25926 = ({ const Value t25924 = sun_15585; ({ const Value t25925[] = {regex(TX(1444), "gi")}; invoke(t25924, NM(1045), SITE(17017), t25925, uint32_t(1)); }); }); ({ const Value t25927[] = {Value(function(w1642, "", 1, {}, 2))}; invoke(t25926, NM(16), SITE(17018), t25927, uint32_t(1)); }); }); ({ const Value t25929[] = {TX(1)}; invoke(t25928, NM(17), SITE(17019), t25929, uint32_t(1)); }); }); Value grey_15602 = (truthy(P14_15580) ? ({ const Value t25930[] = {TX(1445)}; call(tone3_15581, undefined, t25930, uint32_t(1)); }) : ink_15582); Value rubber_15603 = (!truthy(P14_15580) ? ink_15582 : Value(function(w1643, "", 1, {ctx_15563, tone3_15581}, 2)));











if (!equal(ctx_15563, G.onto2_1296)) {
{
(void)(G.onto2_1296 = ctx_15563);
(G.canvas_1297 = (G.canvas_1297 + 1.0));
}
}
Value night11_15616 = ({ Value t25932 = (truthy(P14_15580) ? ({ const Value t25931[] = {TX(544)}; call(tone3_15581, undefined, t25931, uint32_t(1)); }) : TX(2)); add(t25932, Value(G.canvas_1297)); }); Value inked2_15618 = (truthy(P14_15580) ? grey_15602 : ink_15582);

Value lean5_15620 = ({ Value t25936 = ({ const Value t25933 = get(o_15568, NM(169), SITE(17020)); truthy(t25933) ? t25933 : Value(0.0); }); add(t25936, Value(({ Value t25935 = get(a2_15569, NM(769), SITE(17021)); (num(t25935) * (1.0 - num(({ const Value t25934 = get(o_15568, NM(1003), SITE(17022)); truthy(t25934) ? t25934 : Value(0.0); })))); }))); });





Value wheel5_15628 = Value(function(w1685, "wheel5", 2, {o_15568, ctx_15563, roll4_15590, dir_15572, p_15571, lv_15576, Value(W8_15588), Value(u_15589), base10_15591, P14_15580, rubber_15603, ink_15582, tone3_15581, Value(fin2_15578), a2_15569, Value(bare6_15579), Value(tiny_15587)}, 2));

if (({ Value t25937 = get(o_15568, NM(295), SITE(17023)); !equal(t25937, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25939 = ({ Value t25938 = get(a2_15569, NM(583), SITE(17024)); element(t25938, get(o_15568, NM(295), SITE(17025))); }); f1685(t25939, get(o_15568, NM(295), SITE(17026)), o_15568, ctx_15563, roll4_15590, dir_15572, p_15571, lv_15576, W8_15588, u_15589, base10_15591, P14_15580, rubber_15603, ink_15582, tone3_15581, fin2_15578, a2_15569, bare6_15579, tiny_15587); });
(void)({ const Value t25940 = ctx_15563; invoke(t25940, NM(38), SITE(17027), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25941 = ctx_15563; invoke(t25941, NM(31), SITE(17028), nullptr, uint32_t(0)); });
(void)f1663(o_15568, ctx_15563, lean5_15620, a2_15569, d_15570);
(void)f1651(get(p_15571, NM(533), SITE(17029)), (W8_15588 * 0.8), 0.6, undefined, P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601);
(void)({ Value t25942 = get(p_15571, NM(1089), SITE(17030)); f1636(t25942, (bare6_15579 ? null : G.VOID_1291), undefined, undefined, base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
(void)f1662(get(p_15571, NM(1090), SITE(17031)), lv_15576, tiny_15587, o_15568, fin2_15578, fin_15577, bare6_15579, W8_15588, ink_15582, ctx_15563, P14_15580, fill_15583, base10_15591, d_15570, tone3_15581, p_15571, inked2_15618, u_15589, grey_15602, edge5_15596, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601, night11_15616);
(void)({ const Value t25943 = ctx_15563; invoke(t25943, NM(38), SITE(17032), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25944 = lv_15576; !truthy(t25944) ? t25944 : P14_15580; }))) {
for (Walk t25945(get(p_15571, NM(1044), SITE(17033))); t25945.next();) { Value q2_15930 = t25945.now();
(void)f1565(ctx_15563, q2_15930, base10_15591, tone3_15581, !!truthy(get(o_15568, NM(1034), SITE(17034))));
}
} else {
if (truthy(lv_15576)) {
for (Walk t25946(get(p_15571, NM(1044), SITE(17035))); t25946.next();) { Value q2_15931 = t25946.now();
{
(void)({ const Value t25947 = base10_15591; set(ctx_15563, NM(45), t25947, SITE(17036)); t25947; });
(void)({ const Value t25948 = fill_15583; set(ctx_15563, NM(158), t25948, SITE(17037)); t25948; });
(void)({ const double t25949 = (2.0 * num(get(q2_15931, NM(126), SITE(17038)))); set(ctx_15563, NM(162), Value(t25949), SITE(17039)); t25949; });
(void)({ const Value t25950 = ctx_15563; invoke(t25950, NM(159), SITE(17040), nullptr, uint32_t(0)); });
(void)({ const Value t25951 = get(q2_15931, NM(183), SITE(17041)); ({ const Value t25952[] = {Value(function(w1689, "", 2, {ctx_15563}, 2))}; invoke(t25951, NM(21), SITE(17042), t25952, uint32_t(1)); }); });
(void)({ const Value t25953 = ctx_15563; invoke(t25953, NM(163), SITE(17043), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_15570, NM(457), SITE(17044)), TX(1446))) {
{
(void)({ Value t25954 = get(p_15571, NM(1075), SITE(17045)); f1636(t25954, (bare6_15579 ? null : G.VOID_1291), undefined, undefined, base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
(void)f1687(a2_15569, wheel5_15628, P14_15580, lv_15576, d_15570, o_15568, ctx_15563, base10_15591, fin_15577);
}
}
(void)({ const Value t25955 = ctx_15563; invoke(t25955, NM(31), SITE(17046), nullptr, uint32_t(0)); });
(void)f1663(o_15568, ctx_15563, lean5_15620, a2_15569, d_15570);
if (!tiny_15587) {
(void)f1651(get(p_15571, NM(553), SITE(17047)), (W8_15588 * 0.9), 0.8, undefined, P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601);
}
(void)f1662(get(p_15571, NM(1091), SITE(17048)), lv_15576, tiny_15587, o_15568, fin2_15578, fin_15577, bare6_15579, W8_15588, ink_15582, ctx_15563, P14_15580, fill_15583, base10_15591, d_15570, tone3_15581, p_15571, inked2_15618, u_15589, grey_15602, edge5_15596, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601, night11_15616);
(void)({ const Value t25956 = ctx_15563; invoke(t25956, NM(38), SITE(17049), nullptr, uint32_t(0)); });
(void)({ const Value t25957 = ctx_15563; invoke(t25957, NM(31), SITE(17050), nullptr, uint32_t(0)); });
(void)f1663(o_15568, ctx_15563, lean5_15620, a2_15569, d_15570);
if (truthy(({ const Value t25958 = get(p_15571, NM(268), SITE(17051)); !truthy(t25958) ? t25958 : lv_15576; }))) {
(void)f1636(get(p_15571, NM(268), SITE(17052)), null, Value((W8_15588 * 0.9)), Value((0.75 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}
if (truthy(get(d_15570, NM(1092), SITE(17053)))) {
(void)f1656(1.0, o_15568, a2_15569, i_15564, d_15570, tone3_15581, grey_15602, base10_15591, ctx_15563, W8_15588, u_15589);
}
(void)({ Value t25959 = get(p_15571, NM(924), SITE(17054)); f1636(t25959, fill_15583, Value((truthy(P14_15580) ? 0.0 : W8_15588)), undefined, base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
if (truthy(P14_15580)) {
(void)f1648(get(p_15571, NM(924), SITE(17055)), Value(1.0), P14_15580, d_15570, ctx_15563, base10_15591, tone3_15581, p_15571, lv_15576, o_15568, px3_15573, a2_15569, i_15564, lit6_15598, topL_15594, footL_15595, lum2_15584, rgb10_15601, sun_15585);
}
(void)({ Value t25960 = get(p_15571, NM(203), SITE(17056)); Value t25961 = G.GLASS2_1289; f1636(t25960, t25961, Value((truthy(lv_15576) ? (W8_15588 * 0.7) : 0.0)), Value((0.7 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
if (truthy(({ const Value t25962 = get(p_15571, NM(1047), SITE(17057)); !truthy(t25962) ? t25962 : lv_15576; }))) {
{
(void)({ Value t25964 = get(p_15571, NM(1047), SITE(17058)); f1636(t25964, (truthy(P14_15580) ? ({ const Value t25963[] = {TX(340)}; call(tone3_15581, undefined, t25963, uint32_t(1)); }) : fill_15583), Value((W8_15588 * 0.6)), Value((0.6 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
if (truthy(({ const Value t25965 = P14_15580; !truthy(t25965) ? t25965 : get(o_15568, NM(1034), SITE(17059)); }))) {
{
for (Walk t25966(get(p_15571, NM(1076), SITE(17060))); t25966.next();) { Value q2_15934 = t25966.now();
if ((({ Value t25967 = element(get(q2_15934, NM(8), SITE(17061)), 1.0); (num(t25967) - num(element(get(q2_15934, NM(8), SITE(17062)), 0.0))); }) > 1.5)) {
(void)f1564(ctx_15563, q2_15934, base10_15591, tone3_15581);
}
}
}
}
}
}
if (truthy(lv_15576)) {
for (Walk t25968(get(p_15571, NM(1048), SITE(17063))); t25968.next();) { Value q2_15935 = t25968.now();
if (truthy(P14_15580)) { (void)f1563(ctx_15563, q2_15935, base10_15591, tone3_15581, !!truthy(get(o_15568, NM(1034), SITE(17064))));
 } else { (void)f1636(get(q2_15935, NM(221), SITE(17065)), fill_15583, Value((W8_15588 * 0.6)), Value((0.6 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
 }
}
}
(void)f1659(get(p_15571, NM(266), SITE(17066)), P14_15580, lv_15576, W8_15588, ctx_15563, d_15570, o_15568, tone3_15581, base10_15591, fin2_15578, p_15571, a2_15569, rgb10_15601, fin_15577, edge5_15596, grey_15602, ink_15582, u_15589, i_15564);
if (truthy(({ const Value t25969 = get(p_15571, NM(803), SITE(17067)); !truthy(t25969) ? t25969 : lv_15576; }))) {
(void)({ Value t25971 = get(p_15571, NM(803), SITE(17068)); f1636(t25971, (truthy(P14_15580) ? ({ const Value t25970[] = {TX(1447)}; call(tone3_15581, undefined, t25970, uint32_t(1)); }) : G.GLASS2_1289), Value((W8_15588 * 0.5)), Value((0.3 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (truthy(get(p_15571, NM(1078), SITE(17069)))) {
for (Walk t25972(get(p_15571, NM(1078), SITE(17070))); t25972.next();) { Value q2_15936 = t25972.now();
{
if (truthy(P14_15580)) {
(void)f1552(ctx_15563, q2_15936, base10_15591, rgb10_15601, !!truthy(get(o_15568, NM(1034), SITE(17071))));
} else {
if (!equal(get(q2_15936, NM(56), SITE(17072)), TX(1358))) {
(void)({ Value t25973 = get(q2_15936, NM(221), SITE(17073)); f1636(t25973, G.GLASS2_1289, undefined, undefined, base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
}
}
}
}
if (truthy(({ const Value t25974 = lv_15576; !truthy(t25974) ? t25974 : P14_15580; }))) {
{
Value L3_15937 = (truthy(get(o_15568, NM(1034), SITE(17075))) ? get(p_15571, NM(1034), SITE(17074)) : p_15571);
if (truthy(get(o_15568, NM(1034), SITE(17076)))) {
{
(void)({ const Value t25975 = get(L3_15937, NM(1079), SITE(17077)); ({ const Value t25976[] = {Value(function(w1690, "", 1, {ctx_15563, rgb10_15601, base10_15591, Value(fin2_15578), Value(u_15589)}, 2))}; invoke(t25975, NM(21), SITE(17078), t25976, uint32_t(1)); }); });
(void)({ const Value t25977 = get(L3_15937, NM(1080), SITE(17079)); ({ const Value t25978[] = {Value(function(w1691, "", 1, {ctx_15563, rgb10_15601, base10_15591, Value(fin2_15578), Value(u_15589)}, 2))}; invoke(t25977, NM(21), SITE(17080), t25978, uint32_t(1)); }); });
if (truthy(get(L3_15937, NM(1081), SITE(17081)))) {
{
(void)({ const double t25979 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t25979), SITE(17082)); t25979; });
(void)({ const Value t25981 = ({ const Value t25980[] = {TX(1448)}; call(tone3_15581, undefined, t25980, uint32_t(1)); }); set(ctx_15563, NM(25), t25981, SITE(17083)); t25981; });
(void)({ const Value t25982 = ctx_15563; ({ const Value t25983[] = {get(L3_15937, NM(1081), SITE(17084))}; invoke(t25982, NM(161), SITE(17085), t25983, uint32_t(1)); }); });
}
}
(void)f1653(get(L3_15937, NM(303), SITE(17086)), Jmax(1.1, (0.4 * u_15589)), (0.8 * fin_15577), lit6_15598, lum2_15584, ctx_15563, o_15568, u_15589, base10_15591, topL_15594, footL_15595, fill_15583, d_15570);
}
}
(void)({ Value t25984 = get(L3_15937, NM(549), SITE(17087)); f1653(t25984, (truthy(get(o_15568, NM(1034), SITE(17088))) ? Jmax(1.1, (0.42 * u_15589)) : (equal(lv_15576, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_15577), lit6_15598, lum2_15584, ctx_15563, o_15568, u_15589, base10_15591, topL_15594, footL_15595, fill_15583, d_15570); });
(void)f1654(get(L3_15937, NM(1093), SITE(17089)), fin_15577, lit6_15598, ctx_15563, lum2_15584, u_15589, base10_15591, topL_15594, footL_15595, fill_15583, d_15570);
if (equal(lv_15576, Value(2.0))) {
(void)({ Value t25985 = get(L3_15937, NM(1094), SITE(17090)); f1653(t25985, (truthy(get(o_15568, NM(1034), SITE(17091))) ? Jmax(0.8, (0.3 * u_15589)) : 0.8), (0.6 * fin2_15578), lit6_15598, lum2_15584, ctx_15563, o_15568, u_15589, base10_15591, topL_15594, footL_15595, fill_15583, d_15570); });
}
(void)f1645(get(p_15571, NM(924), SITE(17092)), P14_15580, lv_15576, W8_15588, edge5_15596, ctx_15563, lit6_15598, fin2_15578, u_15589, base10_15591, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570);
}
} else {
if (truthy(P14_15580)) {
{
(void)f1645(get(p_15571, NM(924), SITE(17093)), P14_15580, lv_15576, W8_15588, edge5_15596, ctx_15563, lit6_15598, fin2_15578, u_15589, base10_15591, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570);
}
} else {
if (truthy(lv_15576)) {
{
(void)({ Value t25986 = get(p_15571, NM(549), SITE(17094)); f1636(t25986, null, Value((equal(lv_15576, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
(void)f1636(get(p_15571, NM(1093), SITE(17095)), null, Value(0.9), Value((0.72 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
if (equal(lv_15576, Value(2.0))) {
(void)f1636(get(p_15571, NM(1094), SITE(17096)), null, Value(0.75), Value((0.5 * fin2_15578)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}
}
}
}
}
if ((!tiny_15587 || !truthy(get(a2_15569, NM(371), SITE(17097))))) {
{
(void)({ Value t25987 = get(p_15571, NM(581), SITE(17098)); f1636(t25987, fill_15583, Value((truthy(P14_15580) ? 0.0 : W8_15588)), undefined, base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
if (truthy(({ const Value t25988 = P14_15580; !truthy(t25988) ? t25988 : get(p_15571, NM(581), SITE(17099)); }))) {
{
(void)f1648(get(p_15571, NM(581), SITE(17100)), undefined, P14_15580, d_15570, ctx_15563, base10_15591, tone3_15581, p_15571, lv_15576, o_15568, px3_15573, a2_15569, i_15564, lit6_15598, topL_15594, footL_15595, lum2_15584, rgb10_15601, sun_15585);
(void)f1645(get(p_15571, NM(581), SITE(17101)), P14_15580, lv_15576, W8_15588, edge5_15596, ctx_15563, lit6_15598, fin2_15578, u_15589, base10_15591, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570);
}
}
}
}
(void)f1662(get(p_15571, NM(1095), SITE(17102)), lv_15576, tiny_15587, o_15568, fin2_15578, fin_15577, bare6_15579, W8_15588, ink_15582, ctx_15563, P14_15580, fill_15583, base10_15591, d_15570, tone3_15581, p_15571, inked2_15618, u_15589, grey_15602, edge5_15596, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601, night11_15616);
if (truthy(get(o_15568, NM(72), SITE(17103)))) {
(void)f1636(get(p_15571, NM(635), SITE(17104)), fill_15583, Value(W8_15588), undefined, base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}

if (truthy(get(p_15571, NM(534), SITE(17105)))) {
(void)({ Value t25993 = get(p_15571, NM(534), SITE(17106)); Value t25994 = (truthy(get(o_15568, NM(535), SITE(17110))) ? TX(1449) : (truthy(get(o_15568, NM(72), SITE(17109))) ? TX(1450) : (truthy(P14_15580) ? ({ Value t25992 = element(({ const Value t25989[] = {i_15564}; call(G.tailAt_1322, undefined, t25989, uint32_t(1)); }), 1.0); f1692(t25992, 11.0, ({ const Value t25990 = (truthy(get(o_15568, NM(1034), SITE(17107))) ? listed({TX(1451), TX(1452), TX(1453), TX(1454), TX(1455)}) : listed({TX(1456), TX(1457), TX(1458)})); ({ const Value t25991[] = {Value(function(w1694, "", 1, {P14_15580}, 2))}; invoke(t25990, NM(16), SITE(17108), t25991, uint32_t(1)); }); }), ctx_15563, tone3_15581); }) : TX(1459)))); f1636(t25993, t25994, Value((equal(lv_15576, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (truthy(get(p_15571, NM(541), SITE(17111)))) {
(void)({ Value t25996 = get(p_15571, NM(541), SITE(17112)); Value t25997 = (truthy(get(o_15568, NM(72), SITE(17115))) ? TX(1460) : (truthy(P14_15580) ? ({ Value t25995 = element(get(d_15570, NM(257), SITE(17113)), 1.0); f1692(t25995, 13.0, (truthy(get(o_15568, NM(1034), SITE(17114))) ? listed({TX(1461), TX(1462), TX(1463), TX(1464), TX(1465)}) : listed({TX(1466), TX(1467), TX(1468)})), ctx_15563, tone3_15581); }) : (equal(lv_15576, Value(2.0)) ? TX(1469) : null))); f1636(t25996, t25997, Value((truthy(lv_15576) ? 0.8 : 0.0)), Value((0.7 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (truthy(({ const Value t25998 = get(p_15571, NM(1096), SITE(17116)); !truthy(t25998) ? t25998 : Value(equal(lv_15576, Value(2.0))); }))) {
(void)({ Value t26000 = get(p_15571, NM(1096), SITE(17117)); f1636(t26000, (truthy(get(o_15568, NM(72), SITE(17118))) ? TX(1470) : ({ const Value t25999[] = {TX(1471)}; call(tone3_15581, undefined, t25999, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_15578)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (truthy(({ const Value t26002 = ({ const Value t26001 = get(p_15571, NM(1097), SITE(17119)); !truthy(t26001) ? t26001 : P14_15580; }); !truthy(t26002) ? t26002 : lv_15576; }))) {
{
(void)({ const Value t26003 = base10_15591; set(ctx_15563, NM(45), t26003, SITE(17120)); t26003; });
(void)({ const Value t26005 = ({ const Value t26004[] = {TX(1472)}; call(tone3_15581, undefined, t26004, uint32_t(1)); }); set(ctx_15563, NM(25), t26005, SITE(17121)); t26005; });
(void)({ const Value t26006 = ctx_15563; ({ const Value t26007[] = {get(p_15571, NM(1097), SITE(17122))}; invoke(t26006, NM(161), SITE(17123), t26007, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t26008 = get(p_15571, NM(575), SITE(17124)); !truthy(t26008) ? t26008 : lv_15576; }))) {
(void)({ Value t26010 = get(p_15571, NM(575), SITE(17125)); f1636(t26010, (truthy(P14_15580) ? ({ const Value t26009[] = {TX(1473)}; call(tone3_15581, undefined, t26009, uint32_t(1)); }) : TX(1474)), Value(0.7), Value((0.5 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (truthy(lv_15576)) {
{
(void)({ Value t26013 = get(p_15571, NM(1098), SITE(17126)); f1636(t26013, (truthy(({ const Value t26012 = get(d_15570, NM(1099), SITE(17128)); !truthy(t26012) ? t26012 : P14_15580; })) ? ({ const Value t26011[] = {get(d_15570, NM(1099), SITE(17127))}; call(tone3_15581, undefined, t26011, uint32_t(1)); }) : fill_15583), Value(0.9), Value((0.85 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
if (truthy(({ const Value t26014 = P14_15580; !truthy(t26014) ? t26014 : get(p_15571, NM(1098), SITE(17129)); }))) {
{
Value B12_15947 = ({ const Value t26023 = ({ const Value t26021 = ({ const Value t26019 = ({ const Value t26017 = ({ const Value t26015 = Value(array()); ({ const Value t26016[] = {get(d_15570, NM(1098), SITE(17130))}; invoke(t26015, NM(386), SITE(17131), t26016, uint32_t(1)); }); }); ({ const Value t26018[] = {TX(197)}; invoke(t26017, NM(17), SITE(17132), t26018, uint32_t(1)); }); }); ({ const Value t26020[] = {regex(TX(1475), "")}; invoke(t26019, NM(20), SITE(17133), t26020, uint32_t(1)); }); }); ({ const Value t26022[] = {Value(function(w1695, "", 1, {}, 2))}; invoke(t26021, NM(52), SITE(17134), t26022, uint32_t(1)); }); }); ({ const Value t26024[] = {Value(function(w1696, "", 1, {}, 2))}; invoke(t26023, NM(16), SITE(17135), t26024, uint32_t(1)); }); }); double y02_15948 = num(({ const Value t26025 = global(NM(14), SITE(17136)); ({ Arr* t26026 = array(1); spread(t26026, B12_15947); const Value t26026r = invoke(t26025, NM(287), SITE(17137), t26026->a, uint32_t(t26026->n)); keep(t26026); t26026r; }); })); double y12_15949 = num(({ const Value t26027 = global(NM(14), SITE(17138)); ({ Arr* t26028 = array(1); spread(t26028, B12_15947); const Value t26028r = invoke(t26027, NM(288), SITE(17139), t26028->a, uint32_t(t26028->n)); keep(t26028); t26028r; }); })); Value g_15950 = ({ const Value t26029 = ctx_15563; ({ const Value t26030[] = {Value(0.0), Value(y12_15949), Value(0.0), Value(y02_15948)}; invoke(t26029, NM(265), SITE(17140), t26030, uint32_t(4)); }); });
(void)({ const Value t26031 = g_15950; ({ const Value t26032[] = {Value(0.0), glue({TX(85), rgb10_15601, TX(1476)})}; invoke(t26031, NM(43), SITE(17141), t26032, uint32_t(2)); }); });
(void)({ const Value t26033 = g_15950; ({ const Value t26034[] = {Value(0.35), glue({TX(85), rgb10_15601, TX(1477)})}; invoke(t26033, NM(43), SITE(17142), t26034, uint32_t(2)); }); });
(void)({ const Value t26035 = g_15950; ({ const Value t26036[] = {Value(0.55), TX(1478)}; invoke(t26035, NM(43), SITE(17143), t26036, uint32_t(2)); }); });
(void)({ const Value t26037 = g_15950; ({ const Value t26038[] = {Value(1.0), TX(1479)}; invoke(t26037, NM(43), SITE(17144), t26038, uint32_t(2)); }); });
(void)({ const Value t26039 = base10_15591; set(ctx_15563, NM(45), t26039, SITE(17145)); t26039; });
(void)({ const Value t26040 = g_15950; set(ctx_15563, NM(25), t26040, SITE(17146)); t26040; });
(void)({ const Value t26041 = ctx_15563; ({ const Value t26042[] = {get(p_15571, NM(1098), SITE(17147))}; invoke(t26041, NM(161), SITE(17148), t26042, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t26043 = lv_15576; !truthy(t26043) ? t26043 : get(p_15571, NM(1055), SITE(17149)); }))) {
{
(void)({ Value t26045 = get(p_15571, NM(1055), SITE(17150)); f1636(t26045, (truthy(P14_15580) ? ({ const Value t26044[] = {TX(340)}; call(tone3_15581, undefined, t26044, uint32_t(1)); }) : fill_15583), Value((W8_15588 * 0.6)), Value((0.6 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
if (truthy(({ const Value t26046 = P14_15580; !truthy(t26046) ? t26046 : get(o_15568, NM(1034), SITE(17151)); }))) {
{
for (Walk t26047(get(p_15571, NM(1077), SITE(17152))); t26047.next();) { Value q2_15953 = t26047.now();
if ((({ Value t26048 = element(get(q2_15953, NM(8), SITE(17153)), 1.0); (num(t26048) - num(element(get(q2_15953, NM(8), SITE(17154)), 0.0))); }) > 1.5)) {
(void)f1564(ctx_15563, q2_15953, base10_15591, tone3_15581);
}
}
}
}
}
}
if (truthy(({ const Value t26050 = get(p_15571, NM(534), SITE(17155)); !truthy(t26050) ? t26050 : ({ const Value t26049 = get(o_15568, NM(535), SITE(17156)); truthy(t26049) ? t26049 : get(o_15568, NM(72), SITE(17157)); }); }))) {
{
const Value t26052 = listOf(({ const Value t26051[] = {i_15564}; call(G.tailAt_1322, undefined, t26051, uint32_t(1)); })); Value X_15954 = element(t26052, 0.0); Value Y_15955 = element(t26052, 1.0); Value hot3_15956 = get(o_15568, NM(535), SITE(17158)); double r_15957 = ({ double t26053 = (truthy(hot3_15956) ? 26.0 : 13.0); Jmax(t26053, ((truthy(hot3_15956) ? 8.0 : 3.6) / u_15589)); }); Value g_15958 = ({ const Value t26054 = ctx_15563; ({ const Value t26055[] = {X_15954, Y_15955, Value(0.0), X_15954, Y_15955, Value(r_15957)}; invoke(t26054, NM(42), SITE(17159), t26055, uint32_t(6)); }); });
for (Walk t26056((truthy(hot3_15956) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t26056.next();) { const Value t26057 = listOf(t26056.now()); Value q2_15959 = element(t26057, 0.0); Value v_15960 = element(t26057, 1.0);
(void)({ const Value t26058 = g_15958; ({ const Value t26059[] = {q2_15959, glue({TX(1480), Value((truthy(hot3_15956) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_15956) ? 52.0 : 40.0)), TX(1), v_15960, TX(21)})}; invoke(t26058, NM(43), SITE(17160), t26059, uint32_t(2)); }); });
}
(void)({ const Value t26060 = base10_15591; set(ctx_15563, NM(45), t26060, SITE(17161)); t26060; });
(void)({ const Value t26061 = g_15958; set(ctx_15563, NM(25), t26061, SITE(17162)); t26061; });
(void)({ const Value t26062 = ctx_15563; ({ const Value t26063[] = {Value((num(X_15954) - r_15957)), Value((num(Y_15955) - r_15957)), Value((2.0 * r_15957)), Value((2.0 * r_15957))}; invoke(t26062, NM(44), SITE(17163), t26063, uint32_t(4)); }); });
if (truthy(hot3_15956)) {
{
(void)({ const Value t26064 = TX(259); set(ctx_15563, NM(25), t26064, SITE(17164)); t26064; });
double c2_15961 = Jmax(2.4, (1.1 / u_15589)); double h4_15962 = Jmax(5.0, (1.7 / u_15589));
(void)({ const Value t26065 = ctx_15563; ({ const Value t26066[] = {Value((num(X_15954) - c2_15961)), Value((num(Y_15955) - h4_15962)), Value((2.0 * c2_15961)), Value((2.0 * h4_15962))}; invoke(t26065, NM(44), SITE(17165), t26066, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t26067 = get(o_15568, NM(574), SITE(17166)); !truthy(t26067) ? t26067 : get(d_15570, NM(257), SITE(17167)); }))) {
{
const Value t26068 = listOf(get(d_15570, NM(257), SITE(17168))); Value X_15963 = element(t26068, 0.0); Value Y_15964 = element(t26068, 1.0); double r_15965 = Jmax(30.0, (9.0 / u_15589)); Value g_15966 = ({ const Value t26069 = ctx_15563; ({ const Value t26070[] = {X_15963, Y_15964, Value(0.0), X_15963, Y_15964, Value(r_15965)}; invoke(t26069, NM(42), SITE(17169), t26070, uint32_t(6)); }); });
for (Walk t26071(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t26071.next();) { const Value t26072 = listOf(t26071.now()); Value q2_15967 = element(t26072, 0.0); Value v_15968 = element(t26072, 1.0);
(void)({ const Value t26073 = g_15966; ({ const Value t26074[] = {q2_15967, glue({TX(1481), v_15968, TX(21)})}; invoke(t26073, NM(43), SITE(17170), t26074, uint32_t(2)); }); });
}
(void)({ const Value t26075 = base10_15591; set(ctx_15563, NM(45), t26075, SITE(17171)); t26075; });
(void)({ const Value t26076 = g_15966; set(ctx_15563, NM(25), t26076, SITE(17172)); t26076; });
(void)({ const Value t26077 = ctx_15563; ({ const Value t26078[] = {Value((num(X_15963) - r_15965)), Value((num(Y_15964) - r_15965)), Value((2.0 * r_15965)), Value((2.0 * r_15965))}; invoke(t26077, NM(44), SITE(17173), t26078, uint32_t(4)); }); });
}
}
(void)({ const Value t26079 = ctx_15563; invoke(t26079, NM(38), SITE(17174), nullptr, uint32_t(0)); });
if (equal(get(d_15570, NM(457), SITE(17175)), TX(1446))) {
(void)f1687(a2_15569, wheel5_15628, P14_15580, lv_15576, d_15570, o_15568, ctx_15563, base10_15591, fin_15577);
}
(void)({ const Value t26080 = ctx_15563; invoke(t26080, NM(31), SITE(17176), nullptr, uint32_t(0)); });
(void)f1663(o_15568, ctx_15563, lean5_15620, a2_15569, d_15570);
if (truthy(({ const bool t26081 = (!tiny_15587 || !truthy(get(a2_15569, NM(371), SITE(17177)))); t26081 ? Value(t26081) : get(d_15570, NM(638), SITE(17178)); }))) {
(void)f1651(get(p_15571, NM(479), SITE(17179)), W8_15588, 1.0, undefined, P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601);
}
if (truthy(({ const Value t26083 = get(p_15571, NM(32), SITE(17180)); !truthy(t26083) ? t26083 : ({ const bool t26082 = (!tiny_15587 || !truthy(get(a2_15569, NM(371), SITE(17181)))); t26082 ? Value(t26082) : get(d_15570, NM(638), SITE(17182)); }); }))) {
{
(void)({ Value t26085 = get(p_15571, NM(32), SITE(17183)); f1636(t26085, (truthy(P14_15580) ? ({ const Value t26084[] = {TX(1482)}; call(tone3_15581, undefined, t26084, uint32_t(1)); }) : fill_15583), Value(W8_15588), Value(1.0), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
if (truthy(P14_15580)) {
{
Value g_15969 = ({ const Value t26086 = ctx_15563; ({ const Value t26087[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t26086, NM(265), SITE(17184), t26087, uint32_t(4)); }); });
(void)({ const Value t26088 = g_15969; ({ const Value t26089[] = {Value(0.0), TX(1443)}; invoke(t26088, NM(43), SITE(17185), t26089, uint32_t(2)); }); });
(void)({ const Value t26090 = g_15969; ({ const Value t26091[] = {Value(1.0), TX(1483)}; invoke(t26090, NM(43), SITE(17186), t26091, uint32_t(2)); }); });
(void)({ const Value t26092 = base10_15591; set(ctx_15563, NM(45), t26092, SITE(17187)); t26092; });
(void)({ const Value t26093 = g_15969; set(ctx_15563, NM(25), t26093, SITE(17188)); t26093; });
(void)({ const Value t26094 = ctx_15563; ({ const Value t26095[] = {get(p_15571, NM(32), SITE(17189))}; invoke(t26094, NM(161), SITE(17190), t26095, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_15576)) {
(void)f1636(get(p_15571, NM(1100), SITE(17191)), null, Value(0.85), Value((0.6 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}
(void)f1662(get(p_15571, NM(1101), SITE(17192)), lv_15576, tiny_15587, o_15568, fin2_15578, fin_15577, bare6_15579, W8_15588, ink_15582, ctx_15563, P14_15580, fill_15583, base10_15591, d_15570, tone3_15581, p_15571, inked2_15618, u_15589, grey_15602, edge5_15596, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601, night11_15616);
if (!equal(get(o_15568, NM(1102), SITE(17193)), Value(false))) {
{
Value g_15970 = get(p_15571, NM(569), SITE(17194)); Value coat3_15971 = Value(function(w1697, "coat3", 0, {Value(tiny_15587), base10_15591, ctx_15563, ink_15582, grey_15602, Value(W8_15588), g_15970, P14_15580, tone3_15581, Value(u_15589)}, 2));
if (truthy(g_15970)) {
{
(void)({ const Value t26096[] = {get(g_15970, NM(776), SITE(17195)), get(g_15970, NM(1103), SITE(17196)), get(g_15970, NM(546), SITE(17197))}; call(coat3_15971, undefined, t26096, uint32_t(3)); });
if (truthy(({ const Value t26097 = get(o_15568, NM(1104), SITE(17198)); !truthy(t26097) ? t26097 : Value(less(get(get(o_15568, NM(1104), SITE(17199)), NM(635), SITE(17200)), Value(0.01), 1)); }))) {
{
Value up6_15976 = ({ const Value t26098[] = {get(d_15570, NM(569), SITE(17201)), get(o_15568, NM(1104), SITE(17202))}; call(G.raised_1335, undefined, t26098, uint32_t(2)); });
(void)({ Arr* t26099 = array(1); spread(t26099, get(up6_15976, NM(552), SITE(17203))); const Value t26099r = call(coat3_15971, undefined, t26099->a, uint32_t(t26099->n)); keep(t26099); t26099r; });
(void)({ const Value t26100[] = {get(up6_15976, NM(999), SITE(17204))}; call(coat3_15971, undefined, t26100, uint32_t(1)); });
}
} else {
(void)({ const Value t26101[] = {get(g_15970, NM(660), SITE(17205)), get(g_15970, NM(999), SITE(17206))}; call(coat3_15971, undefined, t26101, uint32_t(2)); });
}
}
}
if (truthy(get(d_15570, NM(1046), SITE(17207)))) {
{
const Value t26102 = listOf(get(d_15570, NM(1046), SITE(17208))); Value hx7_15977 = element(t26102, 0.0); Value hy2_15978 = element(t26102, 1.0); Value t_15979 = element(t26102, 2.0); Value kind3_15980 = element(t26102, 3.0);
(void)({ const Value t26103 = ctx_15563; invoke(t26103, NM(31), SITE(17209), nullptr, uint32_t(0)); });
(void)({ const Value t26104 = ctx_15563; ({ const Value t26105[] = {hx7_15977, hy2_15978}; invoke(t26104, NM(180), SITE(17210), t26105, uint32_t(2)); }); });
(void)({ const Value t26106 = ctx_15563; ({ const Value t26107[] = {Value((-num(t_15979)))}; invoke(t26106, NM(556), SITE(17211), t26107, uint32_t(1)); }); });
(void)({ Value t26108 = call(G.HAT_1309, undefined, nullptr, uint32_t(0)); f1636(t26108, (tiny_15587 ? ink_15582 : f1644(P14_15580, tone3_15581, d_15570)), Value((W8_15588 * 0.9)), undefined, base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
if (truthy(lv_15576)) {
(void)({ Value t26109 = call(G.VISOR_1310, undefined, nullptr, uint32_t(0)); f1636(t26109, G.GLASS2_1289, Value((W8_15588 * 0.6)), Value((0.8 * fin_15577)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
if (truthy(kind3_15980)) {
(void)({ Value t26110 = call(G.PEAK_1311, undefined, nullptr, uint32_t(0)); f1636(t26110, f1644(P14_15580, tone3_15581, d_15570), Value((W8_15588 * 0.8)), undefined, base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589); });
}
(void)({ const Value t26111 = ctx_15563; invoke(t26111, NM(38), SITE(17212), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_15569, NM(927), SITE(17213)))) {
{
Value q2_15981 = get(a2_15569, NM(927), SITE(17214)); double X_15982 = (num(get(q2_15981, NM(7), SITE(17215))) * 100.0); double Y_15983 = (num(get(q2_15981, NM(8), SITE(17216))) * 100.0); double R3_15984 = (num(get(q2_15981, NM(126), SITE(17217))) * 100.0); Value t_15985 = ({ const Value t26112 = get(o_15568, NM(927), SITE(17218)); !t26112.none() ? t26112 : roll4_15590; }); Value s2_15986 = ({ const Value t26113 = get(o_15568, NM(530), SITE(17219)); truthy(t26113) ? t26113 : Value(0.0); });
(void)({ const Value t26114 = grey_15602; set(ctx_15563, NM(158), t26114, SITE(17220)); t26114; });
if (less(s2_15986, Value(1.0), 0)) {
for (Walk t26115((truthy(lv_15576) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t26115.next();) { Value tip2_15987 = t26115.now();
{
(void)({ const Value t26116 = ctx_15563; invoke(t26116, NM(159), SITE(17221), nullptr, uint32_t(0)); });
{ double n3_15988 = 0.0;
for (; ({ double t26118 = n3_15988; less(Value(t26118), get(q2_15981, NM(1105), SITE(17222)), 0); }); (n3_15988 = (n3_15988 + 1.0))) {
{
double h4_15989 = std::cos(num(add(t_15985, Value(({ double t26120 = ({ double t26119 = n3_15988; (t26119 * G.TAU22_1286); }); (t26120 / num(get(q2_15981, NM(1105), SITE(17223)))); }))))); double z_15990 = std::fabs(std::sin(num(add(t_15985, Value(({ double t26122 = ({ double t26121 = n3_15988; (t26121 * G.TAU22_1286); }); (t26122 / num(get(q2_15981, NM(1105), SITE(17224)))); })))))); double e_15991 = (R3_15984 * h4_15989);
if ((std::fabs(e_15991) < 12.0)) {
continue;
}
double c2_15992 = (6.5 + (4.0 * z_15990)); double f3_15993 = (((e_15991 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_15989) * 1.5))); double g_15994 = (e_15991 - f3_15993);
if (truthy(tip2_15987)) {
{
(void)({ const Value t26123 = ctx_15563; ({ const Value t26124[] = {Value((X_15982 - (c2_15992 * 0.62))), Value((Y_15983 + g_15994))}; invoke(t26123, NM(166), SITE(17225), t26124, uint32_t(2)); }); });
(void)({ const Value t26125 = ctx_15563; ({ const Value t26126[] = {Value((X_15982 - (c2_15992 * 0.5))), Value((Y_15983 + e_15991)), Value(X_15982), Value((Y_15983 + e_15991))}; invoke(t26125, NM(212), SITE(17226), t26126, uint32_t(4)); }); });
(void)({ const Value t26127 = ctx_15563; ({ const Value t26128[] = {Value((X_15982 + (c2_15992 * 0.4))), Value((Y_15983 + e_15991)), Value((X_15982 + (c2_15992 * 0.5))), Value((Y_15983 + g_15994))}; invoke(t26127, NM(212), SITE(17227), t26128, uint32_t(4)); }); });
(void)({ const Value t26129 = ctx_15563; invoke(t26129, NM(164), SITE(17228), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t26130 = ctx_15563; ({ const Value t26131[] = {Value((X_15982 - 4.0)), Value((Y_15983 + (e_15991 * 0.1)))}; invoke(t26130, NM(166), SITE(17229), t26131, uint32_t(2)); }); });
(void)({ const Value t26132 = ctx_15563; ({ const Value t26133[] = {Value((X_15982 - 4.0)), Value((Y_15983 + (e_15991 * 0.25))), Value((X_15982 - (c2_15992 * 1.25))), Value((Y_15983 + (e_15991 * 0.4))), Value((X_15982 - c2_15992)), Value((Y_15983 + (e_15991 * 0.66)))}; invoke(t26132, NM(213), SITE(17230), t26133, uint32_t(6)); }); });
(void)({ const Value t26134 = ctx_15563; ({ const Value t26135[] = {Value((X_15982 - (c2_15992 * 0.72))), Value((Y_15983 + e_15991)), Value(X_15982), Value((Y_15983 + e_15991))}; invoke(t26134, NM(212), SITE(17231), t26135, uint32_t(4)); }); });
(void)({ const Value t26136 = ctx_15563; ({ const Value t26137[] = {Value((X_15982 + (c2_15992 * 0.5))), Value((Y_15983 + e_15991)), Value((X_15982 + (c2_15992 * 0.62))), Value((Y_15983 + (e_15991 * 0.66)))}; invoke(t26136, NM(212), SITE(17232), t26137, uint32_t(4)); }); });
(void)({ const Value t26138 = ctx_15563; ({ const Value t26139[] = {Value((X_15982 + (c2_15992 * 0.75))), Value((Y_15983 + (e_15991 * 0.4))), Value((X_15982 + 4.0)), Value((Y_15983 + (e_15991 * 0.25))), Value((X_15982 + 4.0)), Value((Y_15983 + (e_15991 * 0.1)))}; invoke(t26138, NM(213), SITE(17233), t26139, uint32_t(6)); }); });
(void)({ const Value t26140 = ctx_15563; invoke(t26140, NM(164), SITE(17234), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_15987)) {
{
if (truthy(P14_15580)) {
{
(void)({ const double t26141 = (num(base10_15591) * (1.0 - num(s2_15986))); set(ctx_15563, NM(45), Value(t26141), SITE(17235)); t26141; });
(void)({ const Value t26143 = ({ const Value t26142[] = {TX(1484)}; call(tone3_15581, undefined, t26142, uint32_t(1)); }); set(ctx_15563, NM(25), t26143, SITE(17236)); t26143; });
(void)({ const Value t26144 = ctx_15563; invoke(t26144, NM(161), SITE(17237), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t26145 = (num(base10_15591) * (1.0 - num(s2_15986))); set(ctx_15563, NM(45), Value(t26145), SITE(17238)); t26145; });
(void)({ const Value t26147 = (truthy(P14_15580) ? ({ const Value t26146[] = {TX(1485)}; call(tone3_15581, undefined, t26146, uint32_t(1)); }) : fill_15583); set(ctx_15563, NM(25), t26147, SITE(17239)); t26147; });
(void)({ const Value t26148 = ctx_15563; invoke(t26148, NM(161), SITE(17240), nullptr, uint32_t(0)); });
(void)f1635(Value((W8_15588 * 0.9)), Value((0.9 * (1.0 - num(s2_15986)))), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26149 = ctx_15563; invoke(t26149, NM(163), SITE(17241), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_15986, Value(0.0), 1)) {
{
(void)({ const Value t26150 = ctx_15563; invoke(t26150, NM(159), SITE(17242), nullptr, uint32_t(0)); });
(void)({ const Value t26151 = ctx_15563; ({ const Value t26152[] = {Value(X_15982), Value(Y_15983), Value(7.0), Value(R3_15984), Value(0.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t26151, NM(160), SITE(17243), t26152, uint32_t(7)); }); });
(void)f1635(Value(0.8), Value((0.45 * num(s2_15986))), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26153 = ctx_15563; invoke(t26153, NM(163), SITE(17244), nullptr, uint32_t(0)); });
(void)({ const Value t26154 = ctx_15563; invoke(t26154, NM(159), SITE(17245), nullptr, uint32_t(0)); });
(void)({ const Value t26155 = ctx_15563; ({ const Value t26156[] = {Value(X_15982), Value((Y_15983 - R3_15984))}; invoke(t26155, NM(166), SITE(17246), t26156, uint32_t(2)); }); });
(void)({ const Value t26157 = ctx_15563; ({ const Value t26158[] = {Value(X_15982), Value((Y_15983 + R3_15984))}; invoke(t26157, NM(165), SITE(17247), t26158, uint32_t(2)); }); });
(void)f1635(Value(2.2), Value((0.22 * num(s2_15986))), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26159 = ctx_15563; invoke(t26159, NM(163), SITE(17248), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26160 = ctx_15563; invoke(t26160, NM(38), SITE(17249), nullptr, uint32_t(0)); });
(void)({ const Value t26161 = ctx_15563; invoke(t26161, NM(38), SITE(17250), nullptr, uint32_t(0)); });
return undefined;
}
Value w1633(const Call& c) { (void)c;  return Value(f1633(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 44843
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value topL_15594 = c.fn->held_()[1]; const Value footL_15595 = c.fn->held_()[2]; const Value fill_15583 = c.fn->held_()[3]; const Value pale2_15586 = c.fn->held_()[4]; const Value lum2_15584 = c.fn->held_()[5];   
Value g_15639 = ({ const Value t26171 = ctx_15563; ({ const Value t26172[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26171, NM(265), SITE(17258), t26172, uint32_t(4)); }); }); Value own8_15640 = ({ const Value t26173[] = {fill_15583, pale2_15586, Value(0.1)}; call(G.mix5_1318, undefined, t26173, uint32_t(3)); });
(void)({ const Value t26174 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t26175[] = {Value(function(w1638, "", 2, {g_15639, lum2_15584, fill_15583, pale2_15586, own8_15640}, 2))}; invoke(t26174, NM(21), SITE(17259), t26175, uint32_t(1)); }); });
return g_15639;
}
// disc 45644
Value f1681(double R3_15879, Value S37_15880, Value ctx_15563, double turn5_15874, Value tone3_15581) { Globals& G = *now_; 
(void)({ const Value t27173 = ctx_15563; invoke(t27173, NM(31), SITE(18017), nullptr, uint32_t(0)); });
(void)({ const Value t27174 = ctx_15563; ({ const Value t27175[] = {Value(turn5_15874)}; invoke(t27174, NM(556), SITE(18018), t27175, uint32_t(1)); }); });
Value g_15881 = ({ const Value t27176 = ctx_15563; ({ const Value t27177[] = {Value(0.0), Value(R3_15879), Value(0.0), Value((-R3_15879))}; invoke(t27176, NM(265), SITE(18019), t27177, uint32_t(4)); }); });
(void)({ const Value t27178 = S37_15880; ({ const Value t27179[] = {Value(function(w1682, "", 2, {g_15881, S37_15880, tone3_15581}, 2))}; invoke(t27178, NM(21), SITE(18020), t27179, uint32_t(1)); }); });
(void)({ const Value t27180 = ctx_15563; invoke(t27180, NM(159), SITE(18021), nullptr, uint32_t(0)); });
(void)({ const Value t27181 = ctx_15563; ({ const Value t27182[] = {Value(0.0), Value(0.0), Value(R3_15879), Value(0.0), Value(G.TAU22_1286)}; invoke(t27181, NM(175), SITE(18022), t27182, uint32_t(5)); }); });
(void)({ const Value t27183 = g_15881; set(ctx_15563, NM(25), t27183, SITE(18023)); t27183; });
(void)({ const Value t27184 = ctx_15563; invoke(t27184, NM(161), SITE(18024), nullptr, uint32_t(0)); });
(void)({ const Value t27185 = ctx_15563; invoke(t27185, NM(163), SITE(18025), nullptr, uint32_t(0)); });
(void)({ const Value t27186 = ctx_15563; invoke(t27186, NM(38), SITE(18026), nullptr, uint32_t(0)); });
return undefined;
}
// function 50172
Value w1762(const Call& c) { (void)c;     Value p_16995 = c[0]; 
return element(p_16995, 1.0);
}
// function 51916
Value w1770(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_17045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_17044 = c.fn->held_()[1]; const Value s2_17042 = c.fn->held_()[2]; const Value R3_17043 = c.fn->held_()[3];  Value p2_17046 = c[0]; 
bool low9_17047 = (std::cos((({ Value t29376 = q2_17045->v; (num(t29376) * num(G.TAU29_1560)); }) / 9.0)) < 0.1);
(void)({ const Value t29377 = p2_17046; ({ const Value t29378[] = {TX(1669), TX(1670), G.INK4_1561, Value(0.004)}; invoke(t29377, NM(217), SITE(19186), t29378, uint32_t(4)); }); });
(void)({ const Value t29379 = p2_17046; ({ const Value t29380[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_17044}; invoke(t29379, NM(126), SITE(19187), t29380, uint32_t(5)); }); });
{ double e_17048 = 0.0;
for (; (e_17048 < 9.0); (e_17048 = (e_17048 + 1.0))) {
(void)({ const Value t29382 = p2_17046; ({ const Value t29383[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_17048 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_17048 * 0.025)))})}), TX(1671), Value(0.007)}; invoke(t29382, NM(183), SITE(19188), t29383, uint32_t(3)); }); });
} }
(void)({ const Value t29384 = p2_17046; ({ const Value t29385[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1662)}; invoke(t29384, NM(221), SITE(19189), t29385, uint32_t(2)); }); });
{ double e_17049 = 0.0;
for (; (e_17049 < 6.0); (e_17049 = (e_17049 + 1.0))) {
(void)({ const Value t29387 = p2_17046; ({ const Value t29388[] = {listed({listed({Value(((-0.106) - (e_17049 * 0.005))), Value((0.458 + (e_17049 * 0.025)))}), listed({Value((0.106 + (e_17049 * 0.005))), Value((0.458 + (e_17049 * 0.025)))})}), TX(1672), Value(0.006)}; invoke(t29387, NM(183), SITE(19190), t29388, uint32_t(3)); }); });
} }
for (Walk t29389(listed({Value((-1.0)), Value(1.0)})); t29389.next();) { Value d_17050 = t29389.now();
{
(void)({ const Value t29390 = p2_17046; ({ const Value t29391[] = {listed({listed({Value((num(d_17050) * 0.035)), Value(0.17)}), listed({Value((num(d_17050) * 0.083)), Value(0.6)})}), G.INK4_1561, Value(0.022)}; invoke(t29390, NM(183), SITE(19191), t29391, uint32_t(3)); }); });
(void)({ const Value t29392 = p2_17046; ({ const Value t29393[] = {listed({listed({Value((num(d_17050) * 0.035)), Value(0.17)}), listed({Value((num(d_17050) * 0.083)), Value(0.6)})}), TX(1673), Value(0.013)}; invoke(t29392, NM(183), SITE(19192), t29393, uint32_t(3)); }); });
(void)({ const Value t29394 = p2_17046; ({ const Value t29395[] = {Value(((num(d_17050) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1656), G.INK4_1561, Value(0.02)}; invoke(t29394, NM(126), SITE(19193), t29395, uint32_t(7)); }); });
(void)({ const Value t29396 = p2_17046; ({ const Value t29397[] = {Value((num(d_17050) * 0.083)), Value(0.638), Value(0.02), TX(1657), G.INK4_1561, Value(0.003)}; invoke(t29396, NM(112), SITE(19194), t29397, uint32_t(6)); }); });
}
}
(void)({ const Value t29398 = p2_17046; ({ const Value t29399[] = {Value(0.0), Value(0.52), Value(0.014), TX(1674), G.INK4_1561, Value(0.003)}; invoke(t29398, NM(112), SITE(19195), t29399, uint32_t(6)); }); });
(void)({ const Value t29400 = p2_17046; ({ const Value t29401[] = {TX(1675), Value(0.0), TX(1660), Value(0.008)}; invoke(t29400, NM(217), SITE(19196), t29401, uint32_t(4)); }); });
(void)({ const Value t29402 = p2_17046; ({ const Value t29403[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1676), Value(0.0)}; invoke(t29402, NM(126), SITE(19197), t29403, uint32_t(6)); }); });
if ((low9_17047 && !equal(get(s2_17042, NM(1274), SITE(19198)), Value(0.0)))) {
{
{ double n3_17051 = 0.0;
for (; (n3_17051 < 5.0); (n3_17051 = (n3_17051 + 1.0))) {
{
double x_17052 = ((-0.09) + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.15)); double y_17053 = (0.24 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t29405 = p2_17046; ({ const Value t29406[] = {Value(x_17052), Value(y_17053), Value((0.04 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_17043, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1564 : G.CLOD_1565), Value(0.0), Value(0.008)}; invoke(t29405, NM(126), SITE(19199), t29406, uint32_t(7)); }); });
}
} }
(void)({ const Value t29407 = p2_17046; ({ const Value t29408[] = {glue({TX(1677)}), G.EARTH_1564, Value(0.0)}; invoke(t29407, NM(217), SITE(19200), t29408, uint32_t(3)); }); });
}
}
return undefined;
}
// marks 53149
Value f1870(Value K_17719, Value R3_17720) { Globals& G = *now_; 
const Value t30618 = K_17719; needObject(t30618); Value c2_17721 = get(t30618, NM(128), SITE(19910)); Value PX_17722 = get(t30618, NM(296), SITE(19911)); Value PY_17723 = get(t30618, NM(297), SITE(19912)); Value world_17724 = get(t30618, NM(119), SITE(19913)); Value css12_17725 = get(t30618, NM(233), SITE(19914)); Value mixc16_17726 = get(t30618, NM(234), SITE(19915)); Value L3_17727 = get(t30618, NM(171), SITE(19916)); Value WHITE32_17728 = get(t30618, NM(1023), SITE(19917)); Value BLACK22_17729 = get(t30618, NM(1024), SITE(19918)); Value smear_17730 = get(t30618, NM(370), SITE(19919)); Value ground5_17731 = get(t30618, NM(364), SITE(19920)); Value v_17732 = get(t30618, NM(167), SITE(19921)); const Value t30619 = R3_17720; needObject(t30619); Value Q2_17733 = get(t30619, NM(1154), SITE(19922)); Value M7_17734 = get(t30619, NM(1302), SITE(19923)); Value X02_17735 = get(t30619, NM(117), SITE(19924)); Value X12_17736 = get(t30619, NM(118), SITE(19925)); Value dX_17737 = get(t30619, NM(1299), SITE(19926)); Value P14_17738 = get(t30619, NM(633), SITE(19927)); Value H6_17739 = get(world_17724, NM(40), SITE(19928)); Value S37_17740 = ({ const Value t30620[] = {get(world_17724, NM(78), SITE(19929))}; call(G.marksOf_247, undefined, t30620, uint32_t(1)); }); Value land_17741 = get(world_17724, NM(78), SITE(19930)); bool uniform_17742 = (({ Value t30621 = element(Q2_17733, 0.0); equal(t30621, element(Q2_17733, M7_17734)); }) && ({ Value t30622 = element(Q2_17733, 0.0); equal(t30622, element(Q2_17733, double(i32(num(M7_17734)) >> (u32(1.0) & 31)))); })); Value white2_17744 = ({ const Value t30623[] = {get(L3_17727, NM(48), SITE(19931)), WHITE32_17728, Value(({ double t30624 = (0.45 + (0.3 * num(get(L3_17727, NM(263), SITE(19932))))); (t30624 - (0.27 * num(get(L3_17727, NM(203), SITE(19933))))); }))}; call(mixc16_17726, undefined, t30623, uint32_t(3)); }); Value at14_17746 = Value(function(w1873, "at14", 1, {Q2_17733, X02_17735, dX_17737, M7_17734}, 2));
Value bare6_17747 = get(R3_17720, NM(59), SITE(19934));
Value A_2_17748 = ({ const Value t30625[] = {world_17724}; call(G.ageOf_1365, undefined, t30625, uint32_t(1)); }); Value parts4_17749 = ({ const Value t30626 = A_2_17748; ({ const Value t30627[] = {X02_17735, X12_17736}; invoke(t30626, NM(353), SITE(19935), t30627, uint32_t(2)); }); });

Value kindOf7_17753 = Value(function(w1878, "kindOf7", 1, {}, 2)); Value kinds4_17754 = ({ Arr* t30628 = array(1); spread(t30628, ({ const Value t30629[] = {({ const Value t30630 = listed({element(Q2_17733, 0.0), element(Q2_17733, double(i32(num(M7_17734)) >> (u32(2.0) & 31))), element(Q2_17733, double(i32(num(M7_17734)) >> (u32(1.0) & 31))), element(Q2_17733, double(i32((num(M7_17734) * 3.0)) >> (u32(2.0) & 31))), element(Q2_17733, M7_17734)}); ({ const Value t30631[] = {kindOf7_17753}; invoke(t30630, NM(16), SITE(19936), t30631, uint32_t(1)); }); })}; construct(global(NM(454), SITE(19937)), t30629, uint32_t(1)); })); Value{t30628}; });


(void)({ Value t30632 = Value(function(w1884, "", 1, {Q2_17733}, 2)); Value t30633 = get(S37_17740, NM(187), SITE(19938)); double t30634 = (0.6 * num(get(element(Q2_17733, double(i32(num(M7_17734)) >> (u32(1.0) & 31))), NM(187), SITE(19939)))); f1876(t30632, t30633, t30634, 1.0, Value(function(w1885, "", 1, {}, 2)), 2.0, parts4_17749, c2_17721, M7_17734, bare6_17747, Q2_17733, PX_17722, PY_17723, H6_17739, X02_17735, dX_17737, css12_17725, smear_17730, A_2_17748, mixc16_17726, WHITE32_17728, L3_17727, white2_17744); });
(void)({ Value t30635 = Value(function(w1886, "", 1, {Q2_17733}, 2)); Value t30636 = get(S37_17740, NM(187), SITE(19940)); double t30637 = (0.95 * num(get(element(Q2_17733, double(i32(num(M7_17734)) >> (u32(1.0) & 31))), NM(187), SITE(19941)))); f1876(t30635, t30636, t30637, 1.6, Value(function(w1887, "", 1, {}, 2)), 0.0, parts4_17749, c2_17721, M7_17734, bare6_17747, Q2_17733, PX_17722, PY_17723, H6_17739, X02_17735, dX_17737, css12_17725, smear_17730, A_2_17748, mixc16_17726, WHITE32_17728, L3_17727, white2_17744); });
if (truthy(({ const bool t30638 = !truthy(f1881(Value(function(w1888, "", 1, {}, 2)), uniform_17742, Q2_17733, M7_17734)); t30638 ? Value(t30638) : f1881(Value(function(w1889, "", 1, {}, 2)), uniform_17742, Q2_17733, M7_17734); }))) {
(void)f1919(K_17719, R3_17720);
}
{ Box* l_17831 = box(Value(1.0));
for (bool t30639 = false;; t30639 = true) { if (t30639) { l_17831 = box(l_17831->v); (l_17831->v = Value((num(l_17831->v) + 1.0)));
 } if (!({ Value t30640 = l_17831->v; less(t30640, Value(f1883(TX(1752), M7_17734, Q2_17733)), 0); })) break;
(void)({ Value t30641 = Value(function(w1890, "", 0, {Value(reinterpret_cast<uint64_t>(l_17831), 0)}, 2)); Value t30642 = Value(function(w1891, "", 1, {Value(reinterpret_cast<uint64_t>(l_17831), 0)}, 2)); f1880(t30641, TX(1575), 0.9, t30642, num(add(Value(2.0), l_17831->v)), kinds4_17754, parts4_17749, S37_17740, smear_17730, v_17732, c2_17721, at14_17746, X02_17735, dX_17737, M7_17734, bare6_17747, kindOf7_17753, PX_17722, PY_17723, H6_17739, css12_17725, A_2_17748, Q2_17733, mixc16_17726, WHITE32_17728, L3_17727, white2_17744); });
} }
{ Box* l_17833 = box(Value(1.0));
for (bool t30643 = false;; t30643 = true) { if (t30643) { l_17833 = box(l_17833->v); (l_17833->v = Value((num(l_17833->v) + 1.0)));
 } if (!({ Value t30644 = l_17833->v; less(t30644, Value(f1883(TX(1393), M7_17734, Q2_17733)), 0); })) break;
(void)({ Value t30645 = Value(function(w1892, "", 1, {Value(reinterpret_cast<uint64_t>(l_17833), 0)}, 2)); Value t30646 = Value(function(w1893, "", 1, {Value(reinterpret_cast<uint64_t>(l_17833), 0)}, 2)); f1880(t30645, TX(1575), 0.8, t30646, num(add(Value(4.0), l_17833->v)), kinds4_17754, parts4_17749, S37_17740, smear_17730, v_17732, c2_17721, at14_17746, X02_17735, dX_17737, M7_17734, bare6_17747, kindOf7_17753, PX_17722, PY_17723, H6_17739, css12_17725, A_2_17748, Q2_17733, mixc16_17726, WHITE32_17728, L3_17727, white2_17744); });
} }
Value mid5_17759 = Value(function(w1894, "mid5", 1, {}, 2)); Value blind_17760 = get(R3_17720, NM(403), SITE(19942));
if (truthy(f1881(Value(function(w1896, "", 1, {}, 2)), uniform_17742, Q2_17733, M7_17734))) {
{
Value two7_17839 = get(S37_17740, NM(1303), SITE(19943));
for (Walk t30647(({ const Value t30648[] = {(uniform_17742 ? listed({f1879(element(Q2_17733, 0.0), S37_17740)}) : listed({get(S37_17740, NM(553), SITE(19944)), ({ const Value t30649 = get(S37_17740, NM(1304), SITE(19945)); truthy(t30649) ? t30649 : get(S37_17740, NM(553), SITE(19946)); })}))}; construct(global(NM(454), SITE(19947)), t30648, uint32_t(1)); })); t30647.next();) { Value K0_17840 = t30647.now();
{
Value k_17841 = (equal(K0_17840, get(S37_17740, NM(553), SITE(19950))) ? ({ const Value t30650 = get(S37_17740, NM(978), SITE(19948)); truthy(t30650) ? t30650 : get(S37_17740, NM(553), SITE(19949)); }) : K0_17840);
(void)f1880(mid5_17759, K0_17840, 0.92, Value(function(w1898, "", 2, {blind_17760, K0_17840, S37_17740}, 2)), MISSING, kinds4_17754, parts4_17749, S37_17740, smear_17730, v_17732, c2_17721, at14_17746, X02_17735, dX_17737, M7_17734, bare6_17747, kindOf7_17753, PX_17722, PY_17723, H6_17739, css12_17725, A_2_17748, Q2_17733, mixc16_17726, WHITE32_17728, L3_17727, white2_17744);
for (Walk t30651((truthy(two7_17839) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t30651.next();) { Value e_17846 = t30651.now();
(void)({ Value t30652 = Value(function(w1899, "", 1, {mid5_17759, Q2_17733, e_17846}, 2)); double t30653 = (truthy(two7_17839) ? 0.95 : 1.5); f1876(t30652, k_17841, 0.9, t30653, Value(function(w1900, "", 2, {blind_17760, K0_17840, S37_17740}, 2)), MISSING, parts4_17749, c2_17721, M7_17734, bare6_17747, Q2_17733, PX_17722, PY_17723, H6_17739, X02_17735, dX_17737, css12_17725, smear_17730, A_2_17748, mixc16_17726, WHITE32_17728, L3_17727, white2_17744); });
}
for (Walk t30654(listed({Value((-1.0)), Value(1.0)})); t30654.next();) { Value e_17850 = t30654.now();
(void)({ Value t30655 = Value(function(w1901, "", 1, {mid5_17759, Q2_17733, e_17850}, 2)); Value t30656 = (equal(K0_17840, TX(44)) ? TX(44) : k_17841); f1876(t30655, t30656, 0.85, 1.1, Value(function(w1902, "", 1, {K0_17840, S37_17740}, 2)), MISSING, parts4_17749, c2_17721, M7_17734, bare6_17747, Q2_17733, PX_17722, PY_17723, H6_17739, X02_17735, dX_17737, css12_17725, smear_17730, A_2_17748, mixc16_17726, WHITE32_17728, L3_17727, white2_17744); });
}
}
}
if (!uniform_17742) {
{
(void)({ const Value t30657 = c2_17721; invoke(t30657, NM(159), SITE(19951), nullptr, uint32_t(0)); });
{ double j_17853 = std::floor((num(X02_17735) / 5.0));
for (; less(Value((j_17853 * 5.0)), X12_17736, 0); (j_17853 = (j_17853 + 1.0))) {
{
double X_17854 = (j_17853 * 5.0); Value i_17855 = ({ const Value t30659[] = {Value(Jround(((X_17854 - num(X02_17735)) / num(dX_17737)))), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30659, uint32_t(3)); }); Value q2_17856 = element(Q2_17733, i_17855);
if (truthy(({ const bool t30660 = ((!less(get(q2_17856, NM(4), SITE(19952)), Value(0.02), 1) || less(get(q2_17856, NM(505), SITE(19953)), Value(0.1), 1)) || !f1895(q2_17856)); t30660 ? Value(t30660) : element(bare6_17747, i_17855); }))) {
continue;
}
double z_17857 = f1894(q2_17856);
(void)({ const Value t30661 = c2_17721; ({ const Value t30662[] = {({ const Value t30663[] = {Value(X_17854), Value((z_17857 - 0.3))}; call(PX_17722, undefined, t30663, uint32_t(2)); }), ({ const Value t30664[] = {({ const Value t30665[] = {Value(X_17854)}; call(H6_17739, undefined, t30665, uint32_t(1)); }), Value((z_17857 - 0.3))}; call(PY_17723, undefined, t30664, uint32_t(2)); })}; invoke(t30661, NM(166), SITE(19954), t30662, uint32_t(2)); }); });
(void)({ const Value t30666 = c2_17721; ({ const Value t30667[] = {({ const Value t30668[] = {Value((X_17854 + 2.4)), Value((z_17857 + 0.5))}; call(PX_17722, undefined, t30668, uint32_t(2)); }), ({ const Value t30669[] = {({ const Value t30670[] = {Value(X_17854)}; call(H6_17739, undefined, t30670, uint32_t(1)); }), Value((z_17857 + 0.5))}; call(PY_17723, undefined, t30669, uint32_t(2)); })}; invoke(t30666, NM(165), SITE(19955), t30667, uint32_t(2)); }); });
}
} }
(void)({ const Value t30672 = ({ const Value t30671[] = {f1872(get(S37_17740, NM(553), SITE(19956)), mixc16_17726, WHITE32_17728, L3_17727, white2_17744), Value((0.6 / (1.0 + (num(smear_17730) * 0.8))))}; call(css12_17725, undefined, t30671, uint32_t(2)); }); set(c2_17721, NM(158), t30672, SITE(19957)); t30672; });
(void)({ const double t30673 = 1.2; set(c2_17721, NM(162), Value(t30673), SITE(19958)); t30673; });
(void)({ const Value t30674 = c2_17721; invoke(t30674, NM(163), SITE(19959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1881(Value(function(w1903, "", 1, {}, 2)), uniform_17742, Q2_17733, M7_17734))) {
{
Value k_17861 = (equal(get(S37_17740, NM(553), SITE(19961)), TX(44)) ? TX(44) : get(S37_17740, NM(187), SITE(19960)));
(void)({ Value t30675 = Value(function(w1906, "", 1, {Q2_17733}, 2)); f1876(t30675, k_17861, 0.75, 1.2, Value(function(w1907, "", 1, {}, 2)), MISSING, parts4_17749, c2_17721, M7_17734, bare6_17747, Q2_17733, PX_17722, PY_17723, H6_17739, X02_17735, dX_17737, css12_17725, smear_17730, A_2_17748, mixc16_17726, WHITE32_17728, L3_17727, white2_17744); });
(void)({ Value t30676 = Value(function(w1908, "", 1, {Q2_17733}, 2)); f1876(t30676, k_17861, 0.4, 0.9, Value(function(w1909, "", 1, {}, 2)), MISSING, parts4_17749, c2_17721, M7_17734, bare6_17747, Q2_17733, PX_17722, PY_17723, H6_17739, X02_17735, dX_17737, css12_17725, smear_17730, A_2_17748, mixc16_17726, WHITE32_17728, L3_17727, white2_17744); });

Value grass3_17863 = Value(function(w1913, "grass3", 1, {}, 2)); Value wall4_17864 = Value(function(w1914, "wall4", 1, {}, 2));
(void)({ Value t30677 = Value(function(w1915, "", 1, {}, 2)); f1910(grass3_17863, t30677, Value(function(w1916, "", 1, {}, 2)), 0.0, 0.0, c2_17721, Q2_17733, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, M7_17734); });
(void)({ const Value t30680 = ({ const Value t30678[] = {(truthy(get(R3_17720, NM(124), SITE(19963))) ? ({ const Value t30679[] = {get(R3_17720, NM(1305), SITE(19962)), BLACK22_17729, Value(0.35)}; call(mixc16_17726, undefined, t30679, uint32_t(3)); }) : ground5_17731)}; call(css12_17725, undefined, t30678, uint32_t(1)); }); set(c2_17721, NM(25), t30680, SITE(19964)); t30680; });
(void)({ const Value t30681 = c2_17721; invoke(t30681, NM(161), SITE(19965), nullptr, uint32_t(0)); });
Value zw_17865 = Value(function(w1917, "zw", 1, {}, 2));
if (truthy(f1881(wall4_17864, uniform_17742, Q2_17733, M7_17734))) {
{
(void)f1910(wall4_17864, zw_17865, zw_17865, 0.0, 0.85, c2_17721, Q2_17733, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, M7_17734);
(void)({ const Value t30686 = ({ const Value t30682[] = {({ const Value t30683[] = {({ const Value t30684 = L3_17727; ({ const Value t30685[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t30684, NM(267), SITE(19966), t30685, uint32_t(1)); }); }), get(L3_17727, NM(78), SITE(19967)), Value(0.22)}; call(mixc16_17726, undefined, t30683, uint32_t(3)); })}; call(css12_17725, undefined, t30682, uint32_t(1)); }); set(c2_17721, NM(25), t30686, SITE(19968)); t30686; });
(void)({ const Value t30687 = c2_17721; invoke(t30687, NM(161), SITE(19969), nullptr, uint32_t(0)); });
(void)f1910(wall4_17864, zw_17865, zw_17865, 0.78, 0.87, c2_17721, Q2_17733, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, M7_17734);
(void)({ const Value t30692 = ({ const Value t30688[] = {({ const Value t30689[] = {({ const Value t30690 = L3_17727; ({ const Value t30691[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t30690, NM(267), SITE(19970), t30691, uint32_t(1)); }); }), get(L3_17727, NM(78), SITE(19971)), Value(0.15)}; call(mixc16_17726, undefined, t30689, uint32_t(3)); })}; call(css12_17725, undefined, t30688, uint32_t(1)); }); set(c2_17721, NM(25), t30692, SITE(19972)); t30692; });
(void)({ const Value t30693 = c2_17721; invoke(t30693, NM(161), SITE(19973), nullptr, uint32_t(0)); });
Value fade_17890 = ({ const Value t30694[] = {Value((1.0 - (num(smear_17730) / 2.4)))}; call(G.clamp11_1609, undefined, t30694, uint32_t(1)); });
if (less(fade_17890, Value(0.05), 1)) {
{
(void)({ const Value t30695 = c2_17721; invoke(t30695, NM(159), SITE(19974), nullptr, uint32_t(0)); });
{ double X_17891 = (std::ceil((num(X02_17735) / 6.0)) * 6.0);
for (; less(Value(X_17891), X12_17736, 0); (void)(X_17891 = (X_17891 + 6.0))) {
{
Value q2_17892 = f1873(Value(X_17891), Q2_17733, X02_17735, dX_17737, M7_17734);
if (!f1914(q2_17892)) {
continue;
}
double z_17893 = f1917(q2_17892);
(void)({ const Value t30697 = c2_17721; ({ const Value t30698[] = {({ const Value t30699[] = {Value(X_17891), Value(z_17893)}; call(PX_17722, undefined, t30699, uint32_t(2)); }), ({ const Value t30700[] = {({ const Value t30701[] = {Value(X_17891)}; call(H6_17739, undefined, t30701, uint32_t(1)); }), Value(z_17893)}; call(PY_17723, undefined, t30700, uint32_t(2)); })}; invoke(t30697, NM(166), SITE(19975), t30698, uint32_t(2)); }); });
(void)({ const Value t30702 = c2_17721; ({ const Value t30703[] = {({ const Value t30704[] = {Value(X_17891), Value(z_17893)}; call(PX_17722, undefined, t30704, uint32_t(2)); }), ({ const Value t30705[] = {add(({ const Value t30706[] = {Value(X_17891)}; call(H6_17739, undefined, t30706, uint32_t(1)); }), Value(0.8)), Value(z_17893)}; call(PY_17723, undefined, t30705, uint32_t(2)); })}; invoke(t30702, NM(165), SITE(19976), t30703, uint32_t(2)); }); });
}
} }
(void)({ const Value t30708 = ({ const Value t30707[] = {BLACK22_17729, Value((0.3 * num(fade_17890)))}; call(css12_17725, undefined, t30707, uint32_t(2)); }); set(c2_17721, NM(158), t30708, SITE(19977)); t30708; });
(void)({ const double t30709 = 0.9; set(c2_17721, NM(162), Value(t30709), SITE(19978)); t30709; });
(void)({ const Value t30710 = c2_17721; invoke(t30710, NM(163), SITE(19979), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1881(grass3_17863, uniform_17742, Q2_17733, M7_17734))) {
{
if (uniform_17742) {
(void)({ const Value t30711 = R3_17720; ({ const Value t30712[] = {X02_17735, X12_17736, Value(f1917(element(Q2_17733, 0.0))), Value(0.78), Value(1.0)}; invoke(t30711, NM(505), SITE(19980), t30712, uint32_t(5)); }); });
} else {
{
Box* a2_17894 = box(null);

{ double i_17898 = 0.0;
for (; less(Value(i_17898), M7_17734, 2); (i_17898 = (i_17898 + 1.0))) {
{
Value X_17899 = add(X02_17735, Value((i_17898 * num(dX_17737))));
if (f1913(element(Q2_17733, i_17898))) {
(void)({ Value t30714 = a2_17894->v; if (t30714.none()) { t30714 = X_17899; a2_17894->v = t30714; } t30714; });
} else {
(void)f1918(X_17899, a2_17894, R3_17720, zw_17865, at14_17746, Q2_17733, X02_17735, dX_17737, M7_17734);
}
}
} }
(void)f1918(X12_17736, a2_17894, R3_17720, zw_17865, at14_17746, Q2_17733, X02_17735, dX_17737, M7_17734);
}
}
}
}
}
}
(void)f1923(K_17719, R3_17720, f1872(TX(1575), mixc16_17726, WHITE32_17728, L3_17727, white2_17744), at14_17746);
(void)f1925(K_17719, R3_17720, white2_17744);
(void)({ land_17741; undefined; });
return undefined;
}
// function 53236
Value w1902(const Call& c) { (void)c;   const Value K0_17840 = c.fn->held_()[0]; const Value S37_17740 = c.fn->held_()[1];  Value q2_17852 = c[0]; 
return Value((f1897(q2_17852, K0_17840, S37_17740) && f1895(q2_17852)));
}
// function 53848
Value w1941(const Call& c) { Globals& G = *now_; (void)c;   const Value co__18109 = c.fn->held_()[0];  Value u_18266 = c[0]; 
return ({ Arr* t31643 = array(1); spread(t31643, f1939((({ double t31646 = Jround(({ Value t31645 = ({ const Value t31644[] = {u_18266}; call(G.clamp4_222, undefined, t31644, uint32_t(1)); }); (num(t31645) * (G.TX_1659 - 1.0)); })); (t31646 * num(G.NV_1633)); }) * 3.0), Value(0.8), co__18109)); const Value t31643r = call(G.rgb5_1640, undefined, t31643->a, uint32_t(t31643->n)); keep(t31643); t31643r; });
}
// R3 55290
Value f1978(double n3_18874, Value world_18575, Box* i_18852) { Globals& G = *now_; 
return ({ const Value t33532[] = {get(world_18575, NM(106), SITE(21692)), Value((912.0 + n3_18874)), i_18852->v}; call(G.hash_226, undefined, t33532, uint32_t(3)); });
}
// ribs3 56028
Value f2009(double n3_19137, Value z_19138, double dx_19139, double i0_19140, double N8_19141, Value x02_19142, Value col_19143, Value k2_19144, Box* c2_18573, Box* Y_18731, Box* SP_18674, Box* B12_18732, Value world_18575, Box* airy2_18670, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(k2_19144)) k2_19144 = Value(1.0); 
(void)({ const Value t34124 = c2_18573->v; invoke(t34124, NM(159), SITE(22027), nullptr, uint32_t(0)); });
{ Box* i_19145 = box(Value(2.0));
for (bool t34125 = false;; t34125 = true) { if (t34125) { i_19145 = box(i_19145->v); (i_19145->v = Value((num(i_19145->v) + 1.0)));
 } if (!less(i_19145->v, Value((N8_19141 - 2.0)), 0)) break;
{
double up6_19146 = ({ Value t34126 = element(Y_18731->v, i_19145->v); (num(t34126) - num(element(Y_18731->v, (num(i_19145->v) - 1.0)))); }); double dn_19147 = ({ Value t34127 = element(Y_18731->v, add(i_19145->v, Value(1.0))); (num(t34127) - num(element(Y_18731->v, i_19145->v))); });
if ((((up6_19146 < (-0.6)) && (dn_19147 > 0.2)) || ((up6_19146 < (-1.5)) && (dn_19147 > (-0.5))))) {
{
Value X_19148 = add(x02_19142, Value(({ Value t34128 = i_19145->v; (num(t34128) * num(SP_18674->v)); }))); double j_19149 = num(add(Value(i0_19140), i_19145->v)); double l_19150 = ({ Value t34132 = ({ const Value t34129[] = {Value((({ Value t34130 = element(B12_18732->v, i_19145->v); (num(t34130) - num(element(Y_18731->v, i_19145->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_222, undefined, t34129, uint32_t(3)); }); (num(t34132) * (0.5 + (0.7 * num(({ const Value t34131[] = {get(world_18575, NM(106), SITE(22028)), Value(733.0), Value(j_19149), Value(n3_19137)}; call(G.hash_226, undefined, t34131, uint32_t(4)); }))))); });
double e_19151 = (0.7 + (0.6 * num(({ const Value t34133[] = {get(world_18575, NM(106), SITE(22029)), Value(734.0), Value(j_19149), Value(n3_19137)}; call(G.hash_226, undefined, t34133, uint32_t(4)); }))));

(void)({ const Value t34134 = c2_18573->v; ({ const Value t34135[] = {X_19148, element(Y_18731->v, i_19145->v)}; invoke(t34134, NM(166), SITE(22030), t34135, uint32_t(2)); }); });
(void)f2010(0.1, (0.34 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.05, 0.52, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.19, 1.0, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.23, (0.62 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.33, 0.74, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.34, 0.45, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.5, (0.52 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
double m3_19153 = num(i_19145->v);
while (((m3_19153 < (N8_19141 - 1.0)) && ({ Value t34137 = add(x02_19142, Value(({ double t34136 = m3_19153; (t34136 * num(SP_18674->v)); }))); less(t34137, add(X_19148, Value((l_19150 * 0.45))), 0); }))) {
(m3_19153 = (m3_19153 + 1.0));
}
(void)({ const Value t34138 = c2_18573->v; ({ const Value t34139[] = {add(x02_19142, Value(({ double t34140 = m3_19153; (t34140 * num(SP_18674->v)); }))), Value(({ Value t34141 = element(Y_18731->v, m3_19153); Jmax(num(t34141), num(element(Y_18731->v, i_19145->v))); }))}; invoke(t34138, NM(165), SITE(22031), t34139, uint32_t(2)); }); });
(void)({ const Value t34142 = c2_18573->v; invoke(t34142, NM(164), SITE(22032), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t34148 = c2_18573->v; ({ const Value t34147 = ({ const Value t34143[] = {({ const Value t34144[] = {col_19143, G.BLACK7_1705, Value(0.5)}; call(G.mixc2_1629, undefined, t34144, uint32_t(3)); }), Value(({ double t34146 = ({ double t34145 = (0.17 * num(k2_19144)); (t34145 * (1.0 - f2234(z_19138, st4_18576, here3_18601))); }); (t34146 * (0.35 + (0.65 * num(get(L3_18630->v, NM(263), SITE(22033)))))); }))}; call(G.css2_1628, undefined, t34143, uint32_t(2)); }); set(t34148, NM(25), t34147, SITE(22034)); t34147; }); });
(void)({ const Value t34149 = c2_18573->v; invoke(t34149, NM(161), SITE(22035), nullptr, uint32_t(0)); });
return undefined;
}
// top2 56624
Value f2062(double i_19538, Value world_18575, double gap3_19527, Box* PX_18609, double z_19522, Box* RG_18587, Value st4_18576, Box* land_18591, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, bool pole2_19523, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double X_19539 = ((i_19538 + (0.15 * num(({ const Value t35163[] = {get(world_18575, NM(106), SITE(22621)), Value(640.0), Value(i_19538)}; call(G.hash_226, undefined, t35163, uint32_t(3)); })))) * gap3_19527); Value x_19540 = f2216(Value(X_19539), Value(z_19522), carX_18604, s2_18596, f3_18594, dz_18586); Value G16_19541 = ({ const Value t35166 = element(RG_18587->v, get(({ const Value t35164 = world_18575; ({ const Value t35165[] = {Value(X_19539), get(st4_18576, NM(122), SITE(22622))}; invoke(t35164, NM(53), SITE(22623), t35165, uint32_t(2)); }); }), NM(376), SITE(22624))); truthy(t35166) ? t35166 : Value(object()); }); Value H6_19542 = ({ const Value t35167 = land_18591->v; ({ const Value t35168[] = {Value(X_19539), Value(z_19522)}; invoke(t35167, NM(53), SITE(22625), t35168, uint32_t(2)); }); }); Value dry7_19543 = ({ const Value t35176 = ({ const Value t35171 = f2061(X_19539, world_18575, pole2_19523, st4_18576); !truthy(t35171) ? t35171 : Value(!truthy(({ const Value t35169 = get(land_18591->v, NM(334), SITE(22626)); ({ const Value t35170[] = {Value(X_19539), Value(z_19522)}; invoke(t35169, NM(488), SITE(22627), t35170, uint32_t(2)); }); }))); }); !truthy(t35176) ? t35176 : Value(less(H6_19542, (truthy(get(G16_19541, NM(459), SITE(22633))) ? Value((Jmax(0.0, num(({ const Value t35175 = ({ Value t35173; t35173 = ({ const Value t35174 = get(G16_19541, NM(421), SITE(22628)); if (t35174.none()) goto L35172; get(t35174, NM(422), SITE(22629)); }); L35172: t35173; }); truthy(t35175) ? t35175 : Value(0.0); }))) + 0.5)) : (truthy(get(G16_19541, NM(421), SITE(22632))) ? add(get(get(G16_19541, NM(421), SITE(22630)), NM(422), SITE(22631)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_19540, Value((f2217(H6_19542, Value(z_19522), yh_18606, H0_18603, f3_18594, dz_18586) + 1.0)), Value(X_19539), dry7_19543});
}
// top2 57604
Value f2302(Value i_21051, Box* X02_18707, double dX_18706, Value A3_18712, Box* seaNow_18697, Value world_18575, Box* PX_18609, Box* PY_18610, Value P14_18710, Value V3_18711, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double X_21052 = num(add(X02_18707->v, Value((num(i_21051) * dX_18706)))); Value z_21053 = ({ Value t38899 = element(A3_18712, i_21051); add(t38899, Value((truthy(seaNow_18697->v) ? (4.2 + (1.2 * num(({ const Value t38898[] = {get(world_18575, NM(106), SITE(24806)), Value(645.0), Value((X_21052 / 9.0))}; call(G.noise_227, undefined, t38898, uint32_t(3)); })))) : 5.0))); });
return listed({f2216(Value(X_21052), z_21053, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(Value(({ Value t38901 = element(P14_18710, i_21051); (num(t38901) - ({ Value t38900 = element(V3_18711, i_21051); (num(t38900) * (less(element(V3_18711, i_21051), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_21053, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// X 58540
double f2320(Value x_21136, Box* s2_18596, Box* carX_18604, Box* dz_18586, Box* f3_18594, Value at14_21132) { 
return ({ Value t38952 = add(s2_18596->v, Value((({ double t38947 = (num(x_21136) - num(carX_18604->v)); (t38947 * num(add(Value(21.5), dz_18586->v))); }) / num(f3_18594->v)))); (num(t38952) - num(({ const Value t38951 = ({ Value t38949; t38949 = ({ const Value t38950 = at14_21132; if (t38950.none()) goto L38948; get(t38950, NM(77), SITE(24829)); }); L38948: t38949; }); truthy(t38951) ? t38951 : Value(0.0); }))); });
}
// free4 59125
Value f2347(double l2_21308, double t_21309, Value r_21310, double b2_21311, Value ax2_21265, double ay2_21266) { Globals& G = *now_; 
return ({ const Value t39340[] = {Value(((({ double t39341 = ((l2_21308 - num(ax2_21265)) - 4.0); Jmax(Jmax(Jmax(t39341, ((num(ax2_21265) - 4.0) - num(r_21310))), ((t_21309 - ay2_21266) + 1.0)), ((ay2_21266 - 8.0) - b2_21311)); }) - 0.5) / 6.0))}; call(G.clamp4_222, undefined, t39340, uint32_t(1)); });
}
// function 59132
Value w2351(const Call& c) { (void)c;   const Value q2_21318 = c.fn->held_()[0]; const double own8_21270 = num(c.fn->held_()[1]); const double past_21271 = num(c.fn->held_()[2]); const double per_21259 = num(c.fn->held_()[3]);  Value o_21319 = c[0]; 
return Value(((equal(o_21319, q2_21318) || !truthy(({ Value t39348; t39348 = ({ const Value t39349 = get(o_21319, NM(122), SITE(25194)); if (t39349.none()) goto L39347; get(t39349, NM(101), SITE(25195)); }); L39347: t39348; }))) || !(({ Value t39350 = get(o_21319, NM(77), SITE(25196)); less(t39350, get(q2_21318, NM(77), SITE(25197)), 0); }) ? f2348(o_21319, q2_21318, own8_21270, past_21271, per_21259) : f2348(q2_21318, o_21319, own8_21270, past_21271, per_21259))));
}
// flush2 62597
Value f2432(Value top2_21811, Value c2_21801, Value low9_21812, Value css12_21802, Value K_21794, double z_21808, Value L3_21804, Value mixc16_21803, Value wet7_21810, Value sd_21807, double m3_21809) { Globals& G = *now_; 
if (less(lengthOf(top2_21811, SITE(25843)), Value(3.0), 1)) {
{

(void)f2433(MISSING, c2_21801, top2_21811, low9_21812);
(void)({ const Value t40322 = ({ const Value t40316[] = {({ const Value t40317 = K_21794; ({ const Value t40318[] = {Value(z_21808), ({ const Value t40319 = L3_21804; ({ const Value t40320[] = {({ const Value t40321[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_21810}; call(mixc16_21803, undefined, t40321, uint32_t(3)); })}; invoke(t40319, NM(267), SITE(25844), t40320, uint32_t(1)); }); })}; invoke(t40317, NM(284), SITE(25845), t40318, uint32_t(2)); }); })}; call(css12_21802, undefined, t40316, uint32_t(1)); }); set(c2_21801, NM(25), t40322, SITE(25846)); t40322; });
(void)({ const Value t40323 = c2_21801; invoke(t40323, NM(161), SITE(25847), nullptr, uint32_t(0)); });
(void)({ const Value t40324 = c2_21801; invoke(t40324, NM(159), SITE(25848), nullptr, uint32_t(0)); });
(void)({ const Value t40325 = top2_21811; ({ const Value t40326[] = {Value(function(w2435, "", 2, {c2_21801}, 2))}; invoke(t40325, NM(21), SITE(25849), t40326, uint32_t(1)); }); });
{ double i_21825 = (num(lengthOf(top2_21811, SITE(25850))) - 1.0);
for (; (i_21825 >= 0.0); (i_21825 = (i_21825 - 1.0))) {
(void)({ const Value t40328 = c2_21801; ({ const Value t40329[] = {element(element(top2_21811, i_21825), 0.0), ({ Value t40332 = element(element(top2_21811, i_21825), 1.0); add(t40332, Value(({ double t40331 = ((0.1 + (0.22 * num(({ const Value t40330[] = {sd_21807, Value(1812.0), Value(Jround((num(element(element(top2_21811, i_21825), 2.0)) / 3.0)))}; call(G.hash_226, undefined, t40330, uint32_t(3)); })))) * m3_21809); (t40331 * num(element(element(top2_21811, i_21825), 3.0))); }))); })}; invoke(t40328, NM(165), SITE(25851), t40329, uint32_t(2)); }); });
} }
(void)({ const Value t40333 = c2_21801; invoke(t40333, NM(164), SITE(25852), nullptr, uint32_t(0)); });
(void)({ const Value t40338 = ({ const Value t40334[] = {({ const Value t40335[] = {({ const Value t40336 = L3_21804; ({ const Value t40337[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t40336, NM(267), SITE(25853), t40337, uint32_t(1)); }); }), get(L3_21804, NM(78), SITE(25854)), Value(0.25)}; call(mixc16_21803, undefined, t40335, uint32_t(3)); })}; call(css12_21802, undefined, t40334, uint32_t(1)); }); set(c2_21801, NM(25), t40338, SITE(25855)); t40338; });
(void)({ const Value t40339 = c2_21801; invoke(t40339, NM(161), SITE(25856), nullptr, uint32_t(0)); });
(void)({ const Value t40340 = c2_21801; invoke(t40340, NM(159), SITE(25857), nullptr, uint32_t(0)); });
(void)({ const Value t40341 = top2_21811; ({ const Value t40342[] = {Value(function(w2436, "", 2, {c2_21801}, 2))}; invoke(t40341, NM(21), SITE(25858), t40342, uint32_t(1)); }); });
(void)({ const Value t40344 = ({ const Value t40343[] = {get(K_21794, NM(48), SITE(25859)), Value(0.5)}; call(css12_21802, undefined, t40343, uint32_t(2)); }); set(c2_21801, NM(158), t40344, SITE(25860)); t40344; });
(void)({ const double t40345 = 0.9; set(c2_21801, NM(162), Value(t40345), SITE(25861)); t40345; });
(void)({ const Value t40346 = c2_21801; invoke(t40346, NM(163), SITE(25862), nullptr, uint32_t(0)); });
if (less(wet7_21810, Value(0.1), 1)) {
{
(void)({ const Value t40349 = ({ const Value t40347[] = {({ const Value t40348[] = {get(L3_21804, NM(274), SITE(25863)), G.WHITE9_1885, Value(0.2)}; call(mixc16_21803, undefined, t40348, uint32_t(3)); }), Value((0.4 * num(wet7_21810)))}; call(css12_21802, undefined, t40347, uint32_t(2)); }); set(c2_21801, NM(25), t40349, SITE(25864)); t40349; });
{ double i_21828 = 1.0;
for (; ({ double t40351 = i_21828; (t40351 < (num(lengthOf(top2_21811, SITE(25865))) - 1.0)); }); (void)(i_21828 = (i_21828 + 2.0))) {
(void)({ const Value t40352 = c2_21801; ({ const Value t40353[] = {({ Value t40354 = element(element(top2_21811, i_21828), 0.0); add(t40354, Value(Jmod((num(get(K_21794, NM(123), SITE(25866))) * 14.0), 20.0))); }), ({ const Value t40355[] = {element(element(top2_21811, i_21828), 1.0), element(element(low9_21812, i_21828), 1.0), Value((0.3 + (0.5 * num(({ const Value t40356[] = {Value(i_21828), Value(9.0)}; call(G.hash_226, undefined, t40356, uint32_t(2)); })))))}; call(G.mix3_223, undefined, t40355, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t40352, NM(44), SITE(25867), t40353, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t40358 = ({ const double t40357 = 0.0; set(low9_21812, NM(54), Value(t40357), SITE(25868)); t40357; }); set(top2_21811, NM(54), Value(t40358), SITE(25869)); t40358; });
return undefined;
}
// leg3 69951
Value f2594(double e_22907, Value q2_22908, double roll4_22902, Value P14_22901, Value tint4_22904) { 
double a2_22909 = (((-roll4_22902) / 0.9) + e_22907); Value f3_22910 = listed({Value((0.05 + (0.17 * std::cos(a2_22909)))), Value((0.36 + (0.17 * std::sin(a2_22909))))}); Value h4_22911 = listed({Value((-0.2)), Value(0.98)}); double d_22912 = ({ double t42729 = ({ Value t42727 = element(f3_22910, 0.0); (num(t42727) - num(element(h4_22911, 0.0))); }); Jhypot(t42729, ({ Value t42728 = element(f3_22910, 1.0); (num(t42728) - num(element(h4_22911, 1.0))); })); }); double u_22913 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_22912 * d_22912) / 4.0)))) / d_22912); Value k_22914 = listed({Value(({ double t42732 = (num(({ Value t42730 = element(h4_22911, 0.0); add(t42730, element(f3_22910, 0.0)); })) / 2.0); (t42732 - (({ Value t42731 = element(f3_22910, 1.0); (num(t42731) - num(element(h4_22911, 1.0))); }) * u_22913)); })), Value(({ double t42735 = (num(({ Value t42733 = element(h4_22911, 1.0); add(t42733, element(f3_22910, 1.0)); })) / 2.0); (t42735 + (({ Value t42734 = element(f3_22910, 0.0); (num(t42734) - num(element(h4_22911, 0.0))); }) * u_22913)); }))});
(void)({ const Value t42736 = P14_22901; ({ const Value t42737[] = {listed({listed({h4_22911, k_22914, f3_22910})}), q2_22908, Value((0.13 * num(get(P14_22901, NM(235), SITE(27297)))))}; invoke(t42736, NM(246), SITE(27298), t42737, uint32_t(3)); }); });
(void)({ const Value t42738 = P14_22901; ({ const Value t42739[] = {listed({listed({listed({Value((num(element(f3_22910, 0.0)) - 0.06)), element(f3_22910, 1.0)}), listed({add(element(f3_22910, 0.0), Value(0.14)), element(f3_22910, 1.0)})})}), ({ const Value t42740[] = {TX(1968)}; call(tint4_22904, undefined, t42740, uint32_t(1)); }), Value((0.08 * num(get(P14_22901, NM(235), SITE(27299)))))}; invoke(t42738, NM(246), SITE(27300), t42739, uint32_t(3)); }); });
return undefined;
}
// function 71622
Value w2631(const Call& c) { (void)c;     Value __23158 = c[0]; Value e_23159 = c[1]; 
return listed({listed({Value((0.2 + (num(e_23159) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_23159) * 0.35))), Value(2.6)})});
}
// function 72254
Value w2681(const Call& c) { (void)c;   const double X_23617 = num(c.fn->held_()[0]);  Value q2_23629 = c[0]; 
return Value(((equal(get(q2_23629, NM(56), SITE(28205)), TX(52)) && less(Value(X_23617), add(get(q2_23629, NM(77), SITE(28206)), Value(70.0)), 1)) && (X_23617 < (num(get(q2_23629, NM(75), SITE(28207))) - 90.0))));
}
// function 75821
Value w2812(const Call& c) { (void)c;   const double a2_24693 = num(c.fn->held_()[0]); const double w_24670 = num(c.fn->held_()[1]);  Value y_24695 = c[0]; 
return listed({listed({Value(a2_24693), y_24695}), listed({Value((a2_24693 + (w_24670 * 0.2))), y_24695})});
}
// capehouse 77446
Value f2854(Value K_25103, Value P14_25104, Value mat5_25105, Value r_25106, double w_25107, double kind3_25108) { Globals& G = *now_; 
Value white2_25109 = ({ const Value t47306[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_25105, undefined, t47306, uint32_t(1)); }); Value th2_25110 = ({ const Value t47307[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_25105, undefined, t47307, uint32_t(1)); }); Value sh3_25111 = ({ const Value t47308[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_25105, undefined, t47308, uint32_t(1)); }); bool big3_25112 = less(get(P14_25104, NM(235), SITE(29977)), Value(3.0), 1);
(void)({ const Value t47309 = P14_25104; ({ const Value t47310[] = {Value(((-w_25107) / 2.0)), Value(0.0), Value(w_25107), Value(3.2), white2_25109}; invoke(t47309, NM(82), SITE(29978), t47310, uint32_t(5)); }); });
(void)({ const Value t47311 = P14_25104; ({ const Value t47312[] = {listed({listed({Value((((-w_25107) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_25107) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_25107 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_25107 / 2.0) + 0.4)), Value(3.0)})}), th2_25110}; invoke(t47311, NM(245), SITE(29979), t47312, uint32_t(2)); }); });
Value G16_25113 = ((kind3_25108 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_25108 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t47313(listed({Value((-1.0)), Value(1.0)})); t47313.next();) { Value d_25115 = t47313.now();
(void)({ const Value t47314 = P14_25104; ({ const Value t47315[] = {listed({listed({Value(((num(d_25115) * w_25107) / 2.0)), Value(0.0)}), listed({Value(((num(d_25115) * w_25107) / 2.0)), Value(3.2)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 1.2))), Value(3.0)})}), white2_25109}; invoke(t47314, NM(245), SITE(29980), t47315, uint32_t(2)); }); });
}
(void)({ const Value t47316 = P14_25104; ({ const Value t47317[] = {G16_25113, white2_25109}; invoke(t47316, NM(245), SITE(29981), t47317, uint32_t(2)); }); });
(void)({ const Value t47318 = P14_25104; ({ const Value t47319[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t47320[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_25105, undefined, t47320, uint32_t(1)); })}; invoke(t47318, NM(82), SITE(29982), t47319, uint32_t(5)); }); });
(void)({ const Value t47321 = P14_25104; ({ const Value t47322[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t47323[] = {K_25103, ({ const Value t47324[] = {Value(40.0)}; call(r_25106, undefined, t47324, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47323, uint32_t(2)); })}; invoke(t47321, NM(82), SITE(29983), t47322, uint32_t(5)); }); });
double nw_25114 = std::floor((((w_25107 / 2.0) - 3.4) / 2.4));
for (Walk t47325(listed({Value((-1.0)), Value(1.0)})); t47325.next();) { Value d_25116 = t47325.now();
{ double e_25117 = 0.0;
for (; (e_25117 < nw_25114); (e_25117 = (e_25117 + 1.0))) {
{
double x_25118 = (num(d_25116) * (4.0 + (e_25117 * 2.4)));
(void)({ const Value t47327 = P14_25104; ({ const Value t47328[] = {Value((x_25118 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t47329[] = {K_25103, ({ const Value t47330[] = {Value(({ double t47331 = (41.0 + e_25117); (t47331 + (less(d_25116, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_25106, undefined, t47330, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47329, uint32_t(2)); })}; invoke(t47327, NM(82), SITE(29984), t47328, uint32_t(5)); }); });
if (big3_25112) {
{
(void)({ const Value t47332 = P14_25104; ({ const Value t47333[] = {Value((x_25118 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_25111}; invoke(t47332, NM(82), SITE(29985), t47333, uint32_t(5)); }); });
(void)({ const Value t47334 = P14_25104; ({ const Value t47335[] = {Value((x_25118 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_25111}; invoke(t47334, NM(82), SITE(29986), t47335, uint32_t(5)); }); });
(void)({ const Value t47336 = P14_25104; ({ const Value t47337[] = {listed({listed({listed({Value(x_25118), Value(1.0)}), listed({Value(x_25118), Value(2.5)})}), listed({listed({Value((x_25118 - 0.5)), Value(1.75)}), listed({Value((x_25118 + 0.5)), Value(1.75)})})}), white2_25109, Value(0.7)}; invoke(t47336, NM(246), SITE(29987), t47337, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t47338 = P14_25104; ({ const Value t47339[] = {Value((((-w_25107) / 2.0) - 0.8)), Value(0.0), Value((w_25107 + 1.6)), Value(0.3), ({ const Value t47340[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_25105, undefined, t47340, uint32_t(1)); })}; invoke(t47338, NM(82), SITE(29988), t47339, uint32_t(5)); }); });
return undefined;
}
// domes 81725
Value f2904(Value K_25561, Value n3_25562, Value z_25563, Value i0_25564, Value N8_25565, Value x02_25566, Value dx_25567, Value SP_25568, Value Y_25569) { Globals& G = *now_; 
const Value t48333 = K_25561; needObject(t48333); Value c2_25570 = get(t48333, NM(128), SITE(30529)); Value css12_25571 = get(t48333, NM(233), SITE(30530)); Value L3_25572 = get(t48333, NM(171), SITE(30531)); Value f3_25573 = get(t48333, NM(181), SITE(30532)); Value dz_25574 = get(t48333, NM(285), SITE(30533)); Value world_25575 = get(t48333, NM(119), SITE(30534)); Value land_25576 = get(t48333, NM(78), SITE(30535)); double m3_25577 = (num(f3_25573) / num(add(z_25563, dz_25574))); Value G16_25578 = element(G.DOME_2506, z_25563); Value col_25579 = ({ const Value t48334 = K_25561; ({ const Value t48335[] = {z_25563, ({ const Value t48336 = L3_25572; ({ const Value t48337[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t48336, NM(267), SITE(30536), t48337, uint32_t(1)); }); })}; invoke(t48334, NM(284), SITE(30537), t48335, uint32_t(2)); }); }); double a2_25580 = (std::floor(((num(i0_25564) * num(dx_25567)) / num(G16_25578))) - 1.0); double b_25581 = (std::ceil(((num(add(i0_25564, N8_25565)) * num(dx_25567)) / num(G16_25578))) + 1.0);
(void)({ const double t48338 = 0.8; set(c2_25570, NM(162), Value(t48338), SITE(30538)); t48338; });
{ Box* i_25582 = box(Value(a2_25580));
for (bool t48339 = false;; t48339 = true) { if (t48339) { i_25582 = box(i_25582->v); (i_25582->v = Value((num(i_25582->v) + 1.0)));
 } if (!less(i_25582->v, Value(b_25581), 2)) break;
{

if (less(f2905(0.0, world_25575, n3_25562, i_25582), Value(0.52), 1)) {
continue;
}
double X_25584 = (num(({ Value t48340 = i_25582->v; add(t48340, f2905(1.0, world_25575, n3_25562, i_25582)); })) * num(G16_25578));
if (less(({ const Value t48341[] = {K_25561, Value(X_25584), TX(2046)}; call(G.share3_2504, undefined, t48341, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W8_25585 = (num(G16_25578) * (0.16 + (0.26 * num(f2905(2.0, world_25575, n3_25562, i_25582))))); double H6_25586 = (less(z_25563, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2905(3.0, world_25575, n3_25562, i_25582))))); double k_25587 = Jmax(10.0, Jround(((W8_25585 * 2.0) / 5.0))); Value y_25588 = add(({ const Value t48342 = K_25561; ({ const Value t48343[] = {({ Value t48346 = get(element(get(land_25576, NM(611), SITE(30539)), n3_25562), NM(182), SITE(30540)); element(t48346, ({ const Value t48344 = land_25576; ({ const Value t48345[] = {n3_25562, f3_25573, Value(Jround((X_25584 / num(dx_25567))))}; invoke(t48344, NM(1380), SITE(30541), t48345, uint32_t(3)); }); })); }), z_25563}; invoke(t48342, NM(297), SITE(30542), t48343, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t48349 = ({ const Value t48347 = K_25561; ({ const Value t48348[] = {Value((X_25584 + W8_25585)), z_25563}; invoke(t48347, NM(296), SITE(30543), t48348, uint32_t(2)); }); }); less(t48349, get(get(K_25561, NM(82), SITE(30544)), NM(7), SITE(30545)), 0); }) || ({ Value t48352 = ({ const Value t48350 = K_25561; ({ const Value t48351[] = {Value((X_25584 - W8_25585)), z_25563}; invoke(t48350, NM(296), SITE(30546), t48351, uint32_t(2)); }); }); less(t48352, get(K_25561, NM(300), SITE(30547)), 1); }))) {
continue;
}
(void)({ const Value t48353 = c2_25570; invoke(t48353, NM(159), SITE(30548), nullptr, uint32_t(0)); });
(void)({ const Value t48354 = c2_25570; ({ const Value t48355[] = {({ const Value t48356 = K_25561; ({ const Value t48357[] = {Value((X_25584 - W8_25585)), z_25563}; invoke(t48356, NM(296), SITE(30549), t48357, uint32_t(2)); }); }), y_25588}; invoke(t48354, NM(166), SITE(30550), t48355, uint32_t(2)); }); });
{ double e_25590 = 0.0;
for (; (e_25590 <= k_25587); (e_25590 = (e_25590 + 1.0))) {
{
double u_25591 = (((e_25590 / k_25587) * 2.0) - 1.0); double h4_25592 = ({ double t48360 = ((H6_25586 * (1.0 - ((u_25591 * u_25591) * 0.82))) * (0.72 + (0.28 * num(({ const Value t48359[] = {i_25582->v, Value(e_25590), n3_25562}; call(G.hash_226, undefined, t48359, uint32_t(3)); }))))); (t48360 * (truthy(double(i32(e_25590) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t48361 = c2_25570; ({ const Value t48362[] = {({ const Value t48363 = K_25561; ({ const Value t48364[] = {Value((X_25584 + (u_25591 * W8_25585))), z_25563}; invoke(t48363, NM(296), SITE(30551), t48364, uint32_t(2)); }); }), Value((num(y_25588) - (h4_25592 * m3_25577)))}; invoke(t48361, NM(165), SITE(30552), t48362, uint32_t(2)); }); });
}
} }
(void)({ const Value t48365 = c2_25570; ({ const Value t48366[] = {({ const Value t48367 = K_25561; ({ const Value t48368[] = {Value((X_25584 + W8_25585)), z_25563}; invoke(t48367, NM(296), SITE(30553), t48368, uint32_t(2)); }); }), y_25588}; invoke(t48365, NM(165), SITE(30554), t48366, uint32_t(2)); }); });
(void)({ const Value t48369 = c2_25570; invoke(t48369, NM(164), SITE(30555), nullptr, uint32_t(0)); });
(void)({ const Value t48373 = ({ const Value t48370[] = {(less(f2905(4.0, world_25575, n3_25562, i_25582), Value(0.4), 0) ? ({ const Value t48371 = K_25561; ({ const Value t48372[] = {col_25579, get(L3_25572, NM(78), SITE(30556)), Value(0.2)}; invoke(t48371, NM(234), SITE(30557), t48372, uint32_t(3)); }); }) : col_25579)}; call(css12_25571, undefined, t48370, uint32_t(1)); }); set(c2_25570, NM(25), t48373, SITE(30558)); t48373; });
(void)({ const Value t48374 = c2_25570; invoke(t48374, NM(161), SITE(30559), nullptr, uint32_t(0)); });
(void)({ const Value t48380 = ({ const Value t48375[] = {({ const Value t48376 = K_25561; ({ const Value t48377[] = {get(K_25561, NM(48), SITE(30560)), get(L3_25572, NM(274), SITE(30561)), Value((num(({ const Value t48378 = K_25561; ({ const Value t48379[] = {z_25563}; invoke(t48378, NM(292), SITE(30562), t48379, uint32_t(1)); }); })) * 0.8))}; invoke(t48376, NM(234), SITE(30563), t48377, uint32_t(3)); }); }), Value(0.5)}; call(css12_25571, undefined, t48375, uint32_t(2)); }); set(c2_25570, NM(158), t48380, SITE(30564)); t48380; });
(void)({ const Value t48381 = c2_25570; invoke(t48381, NM(163), SITE(30565), nullptr, uint32_t(0)); });
if ((less(z_25563, Value(1000.0), 0) && less(get(L3_25572, NM(263), SITE(30566)), Value(0.05), 1))) {
{
(void)({ const Value t48382 = c2_25570; invoke(t48382, NM(159), SITE(30567), nullptr, uint32_t(0)); });
{ double e_25593 = 1.0;
for (; (e_25593 < k_25587); (void)(e_25593 = (e_25593 + 2.0))) {
{
double u_25594 = (((e_25593 / k_25587) * 2.0) - 1.0); Value x_25595 = ({ const Value t48384 = K_25561; ({ const Value t48385[] = {Value((X_25584 + (u_25594 * W8_25585))), z_25563}; invoke(t48384, NM(296), SITE(30568), t48385, uint32_t(2)); }); }); double h4_25596 = ((H6_25586 * (1.0 - ((u_25594 * u_25594) * 0.82))) * m3_25577);
(void)({ const Value t48386 = c2_25570; ({ const Value t48387[] = {x_25595, y_25588}; invoke(t48386, NM(166), SITE(30569), t48387, uint32_t(2)); }); });
(void)({ const Value t48388 = c2_25570; ({ const Value t48389[] = {x_25595, Value((num(y_25588) - (h4_25596 * 0.55)))}; invoke(t48388, NM(165), SITE(30570), t48389, uint32_t(2)); }); });
}
} }
(void)({ const Value t48395 = ({ const Value t48390[] = {({ const Value t48391 = K_25561; ({ const Value t48392[] = {({ const Value t48393 = L3_25572; ({ const Value t48394[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t48393, NM(267), SITE(30571), t48394, uint32_t(1)); }); }), get(L3_25572, NM(78), SITE(30572)), Value(0.3)}; invoke(t48391, NM(234), SITE(30573), t48392, uint32_t(3)); }); }), Value(0.55)}; call(css12_25571, undefined, t48390, uint32_t(2)); }); set(c2_25570, NM(158), t48395, SITE(30574)); t48395; });
(void)({ const Value t48396 = c2_25570; invoke(t48396, NM(163), SITE(30575), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// make6 87715
Value f3025(double n3_26665, double W8_26662, double H6_26663, Value q2_26659, Value lo_26655, Value paint4_26658) { Globals& G = *now_; 
Value el2_26666 = ({ const Value t50884 = global(NM(5), SITE(31991)); ({ const Value t50885[] = {TX(18)}; invoke(t50884, NM(39), SITE(31992), t50885, uint32_t(1)); }); });
(void)({ const double t50886 = W8_26662; set(el2_26666, NM(27), Value(t50886), SITE(31993)); t50886; });
(void)({ const double t50887 = H6_26663; set(el2_26666, NM(40), Value(t50887), SITE(31994)); t50887; });
Value c2_26667 = ({ const Value t50888 = el2_26666; ({ const Value t50889[] = {TX(19)}; invoke(t50888, NM(41), SITE(31995), t50889, uint32_t(1)); }); });
if (!truthy(c2_26667)) {
return null;
}
(void)({ const Value t50890 = c2_26667; ({ const Value t50891[] = {q2_26659, Value(0.0), Value(0.0), Value((-num(q2_26659))), Value((W8_26662 / 2.0)), Value(((H6_26663 - 1.0) + (num(lo_26655) * num(q2_26659))))}; invoke(t50890, NM(1039), SITE(31996), t50891, uint32_t(6)); }); });
(void)({ const Value t50892[] = {({ const Value t50893[] = {c2_26667, Value(n3_26665), Value(({ double t50894 = (1.0 / num(q2_26659)); (t50894 * num(call(G.dpr_2697, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2693, t50893, uint32_t(3)); })}; call(paint4_26658, undefined, t50892, uint32_t(1)); });
return el2_26666;
}
// function 88802
Value w3034(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26718 = c.fn->held_()[0]; const Value w_26721 = c.fn->held_()[1]; const Value h4_26722 = c.fn->held_()[2]; const Value sd_26723 = c.fn->held_()[3];  Value B12_26724 = c[0]; 
return ({ const Value t50973 = G.S11_2724; const Value t50974 = element(t50973, k_26718); ({ const Value t50975[] = {B12_26724, w_26721, h4_26722, sd_26723}; call(t50974, t50973, t50975, uint32_t(4)); }); });
}
// function 88850
Value w3040(const Call& c) { (void)c;     Value v2_26778 = c[0]; 
return Value((num(v2_26778) * 0.7));
}
// r 89253
Value f3079(double i_27091, double sd_27080) { Globals& G = *now_; 
return ({ const Value t51816[] = {Value(sd_27080), Value(80.0), Value(i_27091)}; call(G.hash_226, undefined, t51816, uint32_t(3)); });
}
// P14 90263
Value f3195(Value q2_27748, Value K_27728) { 
return ({ const Value t53535 = K_27728; ({ const Value t53536[] = {({ const Value t53537 = K_27728; ({ const Value t53538[] = {q2_27748, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t53537, NM(234), SITE(33608), t53538, uint32_t(3)); }); })}; invoke(t53535, NM(233), SITE(33609), t53536, uint32_t(1)); }); });
}
// curio 92620
Value f3321(Value K_28692, Value B12_28693, Value P14_28694, Value r_28695) { 
double kind3_28696 = std::floor((num(({ const Value t55535[] = {Value(33.0)}; call(r_28695, undefined, t55535, uint32_t(1)); })) * 4.0)); const Value t55536 = K_28692; needObject(t55536); Value c2_28697 = get(t55536, NM(128), SITE(34860)); Value time_28698 = get(t55536, NM(123), SITE(34861)); Value m3_28699 = get(B12_28693, NM(235), SITE(34862)); Value steel_28700 = ({ const Value t55537[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_28694, undefined, t55537, uint32_t(1)); });
if ((kind3_28696 == 0.0)) {
{
double a2_28701 = (0.42 * std::sin((num(time_28698) * 0.62)));
(void)({ const Value t55538 = B12_28693; ({ const Value t55539[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_28699)))), Value(1.0), steel_28700}; invoke(t55538, NM(246), SITE(34863), t55539, uint32_t(4)); }); });
for (Walk t55540(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t55540.next();) { const Value t55541 = listOf(t55540.now()); Value x_28702 = element(t55541, 0.0); Value k_28703 = element(t55541, 1.0); Value q2_28704 = element(t55541, 2.0);
{
Value X_28705 = add(x_28702, Value((4.5 * std::sin((a2_28701 * num(k_28703)))))); double Y_28706 = (5.2 - (4.5 * std::cos((a2_28701 * num(k_28703)))));
(void)({ const Value t55542 = B12_28693; ({ const Value t55543[] = {listed({listed({listed({Value((num(x_28702) - 0.2)), Value(5.2)}), listed({Value((num(X_28705) - 0.2)), Value(Y_28706)})}), listed({listed({add(x_28702, Value(0.2)), Value(5.2)}), listed({add(X_28705, Value(0.2)), Value(Y_28706)})})}), Value(1.0), Value(0.8)}; invoke(t55542, NM(246), SITE(34864), t55543, uint32_t(3)); }); });
(void)({ const Value t55544 = B12_28693; ({ const Value t55545[] = {listed({listed({Value((num(X_28705) - 0.3)), Value((Y_28706 + 0.34))}), listed({Value((num(X_28705) - 0.26)), Value((Y_28706 - 0.06))}), listed({add(X_28705, Value(0.26)), Value((Y_28706 - 0.06))}), listed({add(X_28705, Value(0.3)), Value((Y_28706 + 0.34))}), listed({add(X_28705, Value(0.2)), Value((Y_28706 + 0.06))}), listed({Value((num(X_28705) - 0.2)), Value((Y_28706 + 0.06))})}), ({ const Value t55546[] = {q2_28704}; call(P14_28694, undefined, t55546, uint32_t(1)); })}; invoke(t55544, NM(278), SITE(34865), t55545, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_28696 == 1.0)) {
{
(void)({ const Value t55547 = B12_28693; ({ const Value t55548[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t55549[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_28694, undefined, t55549, uint32_t(1)); })}; invoke(t55547, NM(278), SITE(34866), t55548, uint32_t(2)); }); });
(void)({ const Value t55550 = B12_28693; ({ const Value t55551[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_28699)))), Value(1.0), steel_28700}; invoke(t55550, NM(246), SITE(34867), t55551, uint32_t(4)); }); });
(void)({ const Value t55552 = B12_28693; ({ const Value t55553[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t55554[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_28694, undefined, t55554, uint32_t(1)); })}; invoke(t55552, NM(278), SITE(34868), t55553, uint32_t(2)); }); });
(void)({ const Value t55555 = B12_28693; ({ const Value t55556[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t55555, NM(246), SITE(34869), t55556, uint32_t(3)); }); });
(void)({ const Value t55557 = B12_28693; ({ const Value t55558[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t55559[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_28694, undefined, t55559, uint32_t(1)); })}; invoke(t55557, NM(278), SITE(34870), t55558, uint32_t(2)); }); });
(void)({ const Value t55560 = B12_28693; ({ const Value t55561[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_28699)))), Value(0.95), ({ const Value t55562[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_28694, undefined, t55562, uint32_t(1)); })}; invoke(t55560, NM(246), SITE(34871), t55561, uint32_t(4)); }); });
for (Walk t55563(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t55563.next();) { Value x_28707 = t55563.now();
(void)({ const Value t55564 = B12_28693; ({ const Value t55565[] = {Value((num(x_28707) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_28700}; invoke(t55564, NM(214), SITE(34872), t55565, uint32_t(5)); }); });
}
(void)({ const Value t55566 = B12_28693; ({ const Value t55567[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t55568[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_28694, undefined, t55568, uint32_t(1)); })}; invoke(t55566, NM(214), SITE(34873), t55567, uint32_t(5)); }); });
}
} else {
if ((kind3_28696 == 2.0)) {
{
Value l_28708 = Value(array());
{ Box* q2_28709 = box(Value(0.0));
for (bool t55569 = false;; t55569 = true) { if (t55569) { q2_28709 = box(q2_28709->v); (q2_28709->v = Value((num(q2_28709->v) + 1.0)));
 } if (!less(q2_28709->v, Value(7.0), 0)) break;
(void)({ const Value t55570 = l_28708; ({ const Value t55571[] = {({ const Value t55572 = global(NM(154), SITE(34874)); ({ const Value t55573[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w3322, "", 2, {Value(reinterpret_cast<uint64_t>(q2_28709), 0)}, 2))}; invoke(t55572, NM(100), SITE(34875), t55573, uint32_t(2)); }); })}; invoke(t55570, NM(2), SITE(34876), t55571, uint32_t(1)); }); });
} }
(void)({ const Value t55574 = B12_28693; ({ const Value t55575[] = {l_28708, Value(0.8), Value(0.4)}; invoke(t55574, NM(246), SITE(34877), t55575, uint32_t(3)); }); });
for (Walk t55576(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t55576.next();) { const Value t55577 = listOf(t55576.now()); Value x_28712 = element(t55577, 0.0); Value w_28713 = element(t55577, 1.0); Value h4_28714 = element(t55577, 2.0);
{
(void)({ const Value t55578 = B12_28693; ({ const Value t55579[] = {listed({listed({Value((num(x_28712) - (num(w_28713) * 0.5))), Value(0.0)}), listed({Value((num(x_28712) - (num(w_28713) * 0.46))), Value((num(h4_28714) * 0.55))}), listed({Value((num(x_28712) - (num(w_28713) * 0.1))), h4_28714}), listed({add(x_28712, Value((num(w_28713) * 0.3))), Value((num(h4_28714) * 0.86))}), listed({add(x_28712, Value((num(w_28713) * 0.52))), Value((num(h4_28714) * 0.3))}), listed({add(x_28712, Value((num(w_28713) * 0.5))), Value(0.0)})}), ({ const Value t55580[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_28694, undefined, t55580, uint32_t(1)); })}; invoke(t55578, NM(278), SITE(34878), t55579, uint32_t(2)); }); });
(void)({ const Value t55581 = B12_28693; ({ const Value t55582[] = {listed({listed({listed({Value((num(x_28712) - (num(w_28713) * 0.1))), h4_28714}), listed({add(x_28712, Value((num(w_28713) * 0.04))), Value((num(h4_28714) * 0.5))}), listed({Value((num(x_28712) - (num(w_28713) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t55581, NM(246), SITE(34879), t55582, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t55583 = B12_28693; ({ const Value t55584[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t55585[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_28694, undefined, t55585, uint32_t(1)); })}; invoke(t55583, NM(278), SITE(34880), t55584, uint32_t(2)); }); });
(void)({ const Value t55586 = B12_28693; ({ const Value t55587[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t55588[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_28694, undefined, t55588, uint32_t(1)); })}; invoke(t55586, NM(278), SITE(34881), t55587, uint32_t(2)); }); });
(void)({ const Value t55589 = c2_28697; invoke(t55589, NM(159), SITE(34882), nullptr, uint32_t(0)); });
(void)({ const Value t55590 = c2_28697; ({ const Value t55591[] = {({ const Value t55592 = B12_28693; ({ const Value t55593[] = {Value((-18.9))}; invoke(t55592, NM(83), SITE(34883), t55593, uint32_t(1)); }); }), ({ const Value t55594 = B12_28693; ({ const Value t55595[] = {Value(3.8), Value((-18.9))}; invoke(t55594, NM(241), SITE(34884), t55595, uint32_t(2)); }); }), Value((0.62 * num(m3_28699))), Value(0.0), Value(7.0)}; invoke(t55590, NM(175), SITE(34885), t55591, uint32_t(5)); }); });
(void)({ const Value t55599 = ({ const Value t55596 = K_28692; ({ const Value t55597[] = {({ const Value t55598[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_28694, undefined, t55598, uint32_t(1)); })}; invoke(t55596, NM(233), SITE(34886), t55597, uint32_t(1)); }); }); set(c2_28697, NM(25), t55599, SITE(34887)); t55599; });
(void)({ const Value t55600 = c2_28697; invoke(t55600, NM(161), SITE(34888), nullptr, uint32_t(0)); });
(void)({ const Value t55603 = ({ const Value t55601 = K_28692; ({ const Value t55602[] = {get(K_28692, NM(48), SITE(34889)), Value(0.6)}; invoke(t55601, NM(233), SITE(34890), t55602, uint32_t(2)); }); }); set(c2_28697, NM(158), t55603, SITE(34891)); t55603; });
(void)({ const Value t55604 = c2_28697; invoke(t55604, NM(163), SITE(34892), nullptr, uint32_t(0)); });
(void)({ const Value t55605 = B12_28693; ({ const Value t55606[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t55607[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_28694, undefined, t55607, uint32_t(1)); }), Value(false)}; invoke(t55605, NM(278), SITE(34893), t55606, uint32_t(3)); }); });
(void)({ const Value t55608 = B12_28693; ({ const Value t55609[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t55610[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_28694, undefined, t55610, uint32_t(1)); }), Value(false)}; invoke(t55608, NM(278), SITE(34894), t55609, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3321(const Call& c) { (void)c;  return Value(f3321(c[0], c[1], c[2], c[3])); }
// r 92903
Value w3346(const Call& c) { Globals& G = *now_; (void)c;   const Value o_28892 = c.fn->held_()[0];  Value n3_28915 = c[0]; Value q2_28916 = c[1]; 
return ({ const Value t55970[] = {({ const Value t55971 = get(o_28892, NM(49), SITE(35164)); truthy(t55971) ? t55971 : Value(5.0); }), q2_28916, n3_28915}; call(G.hash_226, undefined, t55970, uint32_t(3)); });
}
// slimtower 95123
Value f3441(Value K_29657, double X_29658, double D9_29659) { Globals& G = *now_; if (missing(D9_29659)) D9_29659 = 2500.0; 
const Value t57465 = K_29657; needObject(t57465); Value L3_29660 = get(t57465, NM(171), SITE(36100)); Value mixc16_29661 = get(t57465, NM(234), SITE(36101)); Value css12_29662 = get(t57465, NM(233), SITE(36102)); Value tone3_29663 = get(t57465, NM(284), SITE(36103)); Value c2_29664 = get(t57465, NM(128), SITE(36104)); double m3_29665 = ({ Value t57466 = get(K_29657, NM(181), SITE(36105)); (num(t57466) / num(add(Value(D9_29659), get(K_29657, NM(285), SITE(36106))))); }); Value x_29666 = ({ const Value t57467 = K_29657; ({ const Value t57468[] = {Value(X_29658), Value(D9_29659)}; invoke(t57467, NM(296), SITE(36107), t57468, uint32_t(2)); }); });
if ((less(x_29666, Value((num(get(get(K_29657, NM(82), SITE(36108)), NM(7), SITE(36109))) - (60.0 * m3_29665))), 0) || less(x_29666, add(get(K_29657, NM(300), SITE(36110)), Value((60.0 * m3_29665))), 1))) {
return undefined;
}
Value n3_29667 = ({ const Value t57469[] = {K_29657}; call(G.eve3_2965, undefined, t57469, uint32_t(1)); }); Value P14_29668 = ({ const Value t57470[] = {K_29657, x_29666, ({ const Value t57471 = K_29657; ({ const Value t57472[] = {Value((num(({ const Value t57473 = get(K_29657, NM(119), SITE(36111)); ({ const Value t57474[] = {Value(X_29658)}; invoke(t57473, NM(40), SITE(36112), t57474, uint32_t(1)); }); })) - 4.0)), Value(D9_29659)}; invoke(t57471, NM(297), SITE(36113), t57472, uint32_t(2)); }); }), Value(m3_29665), TX(1443)}; call(G.pen6_2956, undefined, t57470, uint32_t(5)); }); double day17_29669 = double(i32(std::floor(num(({ Value t57475 = get(get(K_29657, NM(119), SITE(36114)), NM(351), SITE(36115)); add(t57475, Value((num(get(get(K_29657, NM(121), SITE(36116)), NM(122), SITE(36117))) / 24.0))); })))) & i32(1.0)); Value col_29670 = (truthy(day17_29669) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_29671 = ({ const Value t57476[] = {({ const Value t57477[] = {({ const Value t57478[] = {Value(D9_29659), ({ const Value t57479 = L3_29660; ({ const Value t57480[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t57479, NM(267), SITE(36118), t57480, uint32_t(1)); }); })}; call(tone3_29663, undefined, t57478, uint32_t(2)); }), get(L3_29660, NM(78), SITE(36119)), Value((0.34 * (1.0 - num(get(L3_29660, NM(263), SITE(36120))))))}; call(mixc16_29661, undefined, t57477, uint32_t(3)); }), col_29670, Value((0.62 * num(n3_29667)))}; call(mixc16_29661, undefined, t57476, uint32_t(3)); }); Value sx_29673 = get(get(get(K_29657, NM(321), SITE(36121)), NM(262), SITE(36122)), NM(327), SITE(36123)); Value l_29674 = Value(array());
if (less(n3_29667, Value(0.05), 1)) {
(void)({ const Value t57481[] = {K_29657, x_29666, ({ const Value t57482 = P14_29668; ({ const Value t57483[] = {Value(330.0)}; invoke(t57482, NM(241), SITE(36124), t57483, uint32_t(1)); }); }), Value((230.0 * m3_29665)), col_29670, Value((0.26 * num(n3_29667)))}; call(G.glow2_2242, undefined, t57481, uint32_t(6)); });
}
{ double h4_29679 = 0.0;
for (; (h4_29679 <= 497.0); (void)(h4_29679 = (h4_29679 + 41.4))) {
(void)({ const Value t57485 = l_29674; ({ const Value t57486[] = {listed({Value((-num(f3442(h4_29679)))), Value(h4_29679)})}; invoke(t57485, NM(2), SITE(36125), t57486, uint32_t(1)); }); });
} }
{ double h4_29680 = 497.0;
for (; (h4_29680 >= (-1.0)); (void)(h4_29680 = (h4_29680 - 41.4))) {
(void)({ const Value t57488 = l_29674; ({ const Value t57489[] = {listed({f3442(Jmax(0.0, h4_29680)), Value(h4_29680)})}; invoke(t57488, NM(2), SITE(36126), t57489, uint32_t(1)); }); });
} }
Value g_29675 = ({ const Value t57490 = c2_29664; ({ const Value t57491[] = {Value((num(x_29666) - (26.0 * m3_29665))), Value(0.0), add(x_29666, Value((26.0 * m3_29665))), Value(0.0)}; invoke(t57490, NM(265), SITE(36127), t57491, uint32_t(4)); }); }); double s2_29676 = std::sin((num(sx_29673) - (num(({ const Value t57492 = get(K_29657, NM(119), SITE(36128)); ({ const Value t57493[] = {get(K_29657, NM(77), SITE(36129))}; invoke(t57492, NM(411), SITE(36130), t57493, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t57494 = g_29675; ({ const Value t57495[] = {Value(((s2_29676 > 0.0) ? 1.0 : 0.0)), ({ const Value t57496[] = {({ const Value t57497[] = {body3_29671, G.WHITE23_2945, Value((0.24 * num(get(L3_29660, NM(263), SITE(36131)))))}; call(mixc16_29661, undefined, t57497, uint32_t(3)); })}; call(css12_29662, undefined, t57496, uint32_t(1)); })}; invoke(t57494, NM(43), SITE(36132), t57495, uint32_t(2)); }); });
(void)({ const Value t57498 = g_29675; ({ const Value t57499[] = {Value(((s2_29676 > 0.0) ? 0.0 : 1.0)), ({ const Value t57500[] = {({ const Value t57501[] = {body3_29671, get(L3_29660, NM(78), SITE(36133)), Value(0.34)}; call(mixc16_29661, undefined, t57501, uint32_t(3)); })}; call(css12_29662, undefined, t57500, uint32_t(1)); })}; invoke(t57498, NM(43), SITE(36134), t57499, uint32_t(2)); }); });
(void)({ const Value t57502 = P14_29668; ({ const Value t57503[] = {l_29674, g_29675, Value(false)}; invoke(t57502, NM(245), SITE(36135), t57503, uint32_t(3)); }); });
Value net4_29677 = Value(array());
{ double h4_29681 = 6.0;
for (; (h4_29681 < 490.0); (void)(h4_29681 = (h4_29681 + 24.0))) {
{
Value a2_29682 = f3442(h4_29681); Value b_29683 = f3442((h4_29681 + 24.0));
(void)({ const Value t57505 = net4_29677; ({ const Value t57506[] = {listed({listed({Value((-num(a2_29682))), Value(h4_29681)}), listed({Value((num(a2_29682) * 0.1)), Value((h4_29681 + 24.0))})}), listed({listed({Value(((-num(a2_29682)) * 0.1)), Value(h4_29681)}), listed({b_29683, Value((h4_29681 + 24.0))})}), listed({listed({a2_29682, Value(h4_29681)}), listed({Value(((-num(a2_29682)) * 0.1)), Value((h4_29681 + 24.0))})}), listed({listed({Value((num(a2_29682) * 0.1)), Value(h4_29681)}), listed({Value((-num(b_29683))), Value((h4_29681 + 24.0))})})}; invoke(t57505, NM(2), SITE(36136), t57506, uint32_t(4)); }); });
}
} }
(void)({ const Value t57507 = P14_29668; ({ const Value t57508[] = {net4_29677, ({ const Value t57509[] = {({ const Value t57510[] = {body3_29671, get(L3_29660, NM(78), SITE(36137)), Value(0.4)}; call(mixc16_29661, undefined, t57510, uint32_t(3)); }), Value(0.5)}; call(css12_29662, undefined, t57509, uint32_t(2)); }), Value(0.55)}; invoke(t57507, NM(246), SITE(36138), t57508, uint32_t(3)); }); });
(void)({ const Value t57511 = P14_29668; ({ const Value t57512[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t57513[] = {({ const Value t57514[] = {body3_29671, G.WHITE23_2945, Value((0.3 * num(get(L3_29660, NM(263), SITE(36139)))))}; call(mixc16_29661, undefined, t57514, uint32_t(3)); })}; call(css12_29662, undefined, t57513, uint32_t(1)); }), Value(false)}; invoke(t57511, NM(245), SITE(36140), t57512, uint32_t(3)); }); });
(void)({ const Value t57515 = P14_29668; ({ const Value t57516[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t57517[] = {({ const Value t57518[] = {body3_29671, G.WHITE23_2945, Value((0.3 * num(get(L3_29660, NM(263), SITE(36141)))))}; call(mixc16_29661, undefined, t57518, uint32_t(3)); })}; call(css12_29662, undefined, t57517, uint32_t(1)); }), Value(false)}; invoke(t57515, NM(245), SITE(36142), t57516, uint32_t(3)); }); });
(void)({ const Value t57519 = P14_29668; ({ const Value t57520[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t57521[] = {({ const Value t57522[] = {({ const Value t57523[] = {({ const Value t57524 = L3_29660; ({ const Value t57525[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t57524, NM(267), SITE(36143), t57525, uint32_t(1)); }); }), get(L3_29660, NM(274), SITE(36144)), Value(0.4)}; call(mixc16_29661, undefined, t57523, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_29667}; call(mixc16_29661, undefined, t57522, uint32_t(3)); })}; call(css12_29662, undefined, t57521, uint32_t(1)); }), Value(false)}; invoke(t57519, NM(82), SITE(36145), t57520, uint32_t(6)); }); });
(void)({ const Value t57526 = P14_29668; ({ const Value t57527[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t57528[] = {({ const Value t57529[] = {body3_29671, get(L3_29660, NM(78), SITE(36146)), Value(0.1)}; call(mixc16_29661, undefined, t57529, uint32_t(3)); })}; call(css12_29662, undefined, t57528, uint32_t(1)); }), Value(false)}; invoke(t57526, NM(245), SITE(36147), t57527, uint32_t(3)); }); });
if (less(n3_29667, Value(0.05), 1)) {
for (Walk t57530(listed({Value(634.0), Value(497.0)})); t57530.next();) { Value h4_29684 = t57530.now();
{
(void)({ const Value t57532 = ({ const Value t57531[] = {G.WHITE23_2945, Value((num(n3_29667) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_29657, NM(123), SITE(36148))) * 2.0)), 2.0)))))}; call(css12_29662, undefined, t57531, uint32_t(2)); }); set(c2_29664, NM(25), t57532, SITE(36149)); t57532; });
(void)({ const Value t57533 = c2_29664; ({ const Value t57534[] = {Value((num(x_29666) - 0.9)), Value((num(({ const Value t57535 = P14_29668; ({ const Value t57536[] = {h4_29684}; invoke(t57535, NM(241), SITE(36150), t57536, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t57533, NM(44), SITE(36151), t57534, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 95390
Value w3473(const Call& c) { (void)c;     Value v_29889 = c[0]; 
return Value((num(v_29889) * 0.9));
}
// r 95401
Value f3477(double n3_29906, Value s2_29897) { Globals& G = *now_; 
return ({ const Value t58170[] = {s2_29897, Value(n3_29906), Value(37.0)}; call(G.hash_226, undefined, t58170, uint32_t(3)); });
}
// wetlight 95939
Value f3530(Value K_30277) { Globals& G = *now_; 
Value l_30278 = get(K_30277, NM(1646), SITE(36836)); const Value t59125 = K_30277; needObject(t59125); Value c2_30279 = get(t59125, NM(128), SITE(36837)); Value L3_30280 = get(t59125, NM(171), SITE(36838)); Value PX_30281 = get(t59125, NM(296), SITE(36839)); Value PY_30282 = get(t59125, NM(297), SITE(36840)); Value world_30283 = get(t59125, NM(119), SITE(36841)); Value f3_30284 = get(t59125, NM(181), SITE(36842)); Value dz_30285 = get(t59125, NM(285), SITE(36843));
if ((!truthy(l_30278) || less(({ const Value t59126[] = {K_30277}; call(G.eve3_2965, undefined, t59126, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_30286 = ({ const Value t59127[] = {Value((num(get(get(K_30277, NM(120), SITE(36844)), NM(488), SITE(36845))) * 1.3))}; call(G.clamp4_222, undefined, t59127, uint32_t(1)); }); Value sm_30287 = ({ const Value t59128[] = {get(K_30277, NM(370), SITE(36846)), Value(0.0), Value(3.0)}; call(G.clamp4_222, undefined, t59128, uint32_t(3)); });
(void)({ const Value t59129 = c2_30279; invoke(t59129, NM(31), SITE(36847), nullptr, uint32_t(0)); });
(void)({ const Value t59130 = TX(296); set(c2_30279, NM(220), t59130, SITE(36848)); t59130; });
Value seen2_30289 = ({ const Value t59133 = ({ const Value t59131 = l_30278; ({ const Value t59132[] = {Value(function(w3532, "", 1, {PX_30281, K_30277}, 2))}; invoke(t59131, NM(52), SITE(36849), t59132, uint32_t(1)); }); }); ({ const Value t59134[] = {Value(0.0), Value(26.0)}; invoke(t59133, NM(211), SITE(36850), t59134, uint32_t(2)); }); });
for (Walk t59135(seen2_30289); t59135.next();) { const Value t59136 = listOf(t59135.now()); Value X_30293 = element(t59136, 0.0); Value q2_30294 = element(t59136, 1.0); Value k_30295 = element(t59136, 2.0);
{
double z_30296 = 40.5; double m3_30297 = (num(f3_30284) / num(add(Value(z_30296), dz_30285))); Value x_30298 = ({ const Value t59137[] = {X_30293, Value(z_30296)}; call(PX_30281, undefined, t59137, uint32_t(2)); }); Value y_30299 = ({ const Value t59138[] = {f3531(X_30293, world_30283), Value(z_30296)}; call(PY_30282, undefined, t59138, uint32_t(2)); }); double R3_30300 = (5.4 * m3_30297);
(void)({ const Value t59139 = c2_30279; invoke(t59139, NM(31), SITE(36851), nullptr, uint32_t(0)); });
(void)({ const Value t59140 = c2_30279; ({ const Value t59141[] = {x_30298, y_30299}; invoke(t59140, NM(180), SITE(36852), t59141, uint32_t(2)); }); });
(void)({ const Value t59142 = c2_30279; ({ const Value t59143[] = {Value((1.0 + (0.5 * num(sm_30287)))), Value(0.2)}; invoke(t59142, NM(155), SITE(36853), t59143, uint32_t(2)); }); });
(void)({ const Value t59144[] = {K_30277, Value(0.0), Value(0.0), Value(R3_30300), q2_30294, Value(({ double t59146 = (0.3 * num(k_30295)); (t59146 * num(({ const Value t59145[] = {K_30277}; call(G.eve3_2965, undefined, t59145, uint32_t(1)); }))); }))}; call(G.glow2_2242, undefined, t59144, uint32_t(6)); });
(void)({ const Value t59147 = c2_30279; invoke(t59147, NM(38), SITE(36854), nullptr, uint32_t(0)); });
if (less(wet7_30286, Value(0.08), 1)) {
{
Value y02_30301 = ({ const Value t59148[] = {f3531(X_30293, world_30283), Value(45.0)}; call(PY_30282, undefined, t59148, uint32_t(2)); }); Value y12_30302 = ({ const Value t59149[] = {f3531(X_30293, world_30283), Value(27.6)}; call(PY_30282, undefined, t59149, uint32_t(2)); }); double w_30303 = ({ double t59150 = ((1.5 * m3_30297) * (1.0 + (0.4 * num(sm_30287)))); (t59150 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_30277, NM(123), SITE(36855))) * 1.3)), X_30293)))))); }); Value xx_30304 = ({ const Value t59151[] = {X_30293, Value(34.0)}; call(PX_30281, undefined, t59151, uint32_t(2)); }); Value g_30305 = ({ const Value t59152 = c2_30279; ({ const Value t59153[] = {Value(0.0), y02_30301, Value(0.0), y12_30302}; invoke(t59152, NM(265), SITE(36856), t59153, uint32_t(4)); }); }); double a2_30306 = ({ double t59155 = ((0.5 * num(k_30295)) * num(wet7_30286)); (t59155 * num(({ const Value t59154[] = {K_30277}; call(G.eve3_2965, undefined, t59154, uint32_t(1)); }))); });
(void)({ const Value t59156 = g_30305; ({ const Value t59157[] = {Value(0.0), ({ const Value t59158 = K_30277; ({ const Value t59159[] = {q2_30294, Value(a2_30306)}; invoke(t59158, NM(233), SITE(36857), t59159, uint32_t(2)); }); })}; invoke(t59156, NM(43), SITE(36858), t59157, uint32_t(2)); }); });
(void)({ const Value t59160 = g_30305; ({ const Value t59161[] = {Value(0.5), ({ const Value t59162 = K_30277; ({ const Value t59163[] = {q2_30294, Value((a2_30306 * 0.55))}; invoke(t59162, NM(233), SITE(36859), t59163, uint32_t(2)); }); })}; invoke(t59160, NM(43), SITE(36860), t59161, uint32_t(2)); }); });
(void)({ const Value t59164 = g_30305; ({ const Value t59165[] = {Value(1.0), ({ const Value t59166 = K_30277; ({ const Value t59167[] = {q2_30294, Value(0.0)}; invoke(t59166, NM(233), SITE(36861), t59167, uint32_t(2)); }); })}; invoke(t59164, NM(43), SITE(36862), t59165, uint32_t(2)); }); });
(void)({ const Value t59168 = g_30305; set(c2_30279, NM(25), t59168, SITE(36863)); t59168; });
(void)({ const Value t59169 = c2_30279; invoke(t59169, NM(159), SITE(36864), nullptr, uint32_t(0)); });
(void)({ const Value t59170 = c2_30279; ({ const Value t59171[] = {Value((num(xx_30304) - (w_30303 * 0.5))), y02_30301}; invoke(t59170, NM(166), SITE(36865), t59171, uint32_t(2)); }); });
double n3_30307 = 7.0;
{ double e_30308 = 1.0;
for (; (e_30308 <= n3_30307); (e_30308 = (e_30308 + 1.0))) {
(void)({ const Value t59173 = c2_30279; ({ const Value t59174[] = {add(xx_30304, Value((w_30303 * (0.5 + (0.22 * std::sin(num(({ Value t59175 = add(Value((e_30308 * 2.3)), X_30293); add(t59175, Value((num(get(K_30277, NM(123), SITE(36866))) * 0.9))); })))))))), ({ const Value t59176[] = {y02_30301, y12_30302, Value((e_30308 / n3_30307))}; call(G.mix3_223, undefined, t59176, uint32_t(3)); })}; invoke(t59173, NM(165), SITE(36867), t59174, uint32_t(2)); }); });
} }
{ double e_30309 = n3_30307;
for (; (e_30309 >= 0.0); (e_30309 = (e_30309 - 1.0))) {
(void)({ const Value t59178 = c2_30279; ({ const Value t59179[] = {Value((num(xx_30304) - (w_30303 * (0.5 + (0.22 * std::sin(({ double t59181 = ({ double t59180 = (e_30309 * 1.9); (t59180 + (num(X_30293) * 2.0)); }); (t59181 + (num(get(K_30277, NM(123), SITE(36868))) * 0.8)); }))))))), ({ const Value t59182[] = {y02_30301, y12_30302, Value((e_30309 / n3_30307))}; call(G.mix3_223, undefined, t59182, uint32_t(3)); })}; invoke(t59178, NM(165), SITE(36869), t59179, uint32_t(2)); }); });
} }
(void)({ const Value t59183 = c2_30279; invoke(t59183, NM(164), SITE(36870), nullptr, uint32_t(0)); });
(void)({ const Value t59184 = c2_30279; invoke(t59184, NM(161), SITE(36871), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t59185 = c2_30279; invoke(t59185, NM(38), SITE(36872), nullptr, uint32_t(0)); });
return undefined;
}
// function 96278
Value w3566(const Call& c) { (void)c;   const Value G16_30488 = c.fn->held_()[0];  Value __30491 = c[0]; Value e_30492 = c[1]; 
return listed({listed({Value(((num(e_30492) * num(G16_30488)) / 8.0)), Value(0.0)}), listed({Value(((num(e_30492) * num(G16_30488)) / 8.0)), Value(1.2)})});
}
// pagodas 96608
Value f3584(Value K_30645, Value i_30646, Value T4_30647) { Globals& G = *now_; 
Value P14_30648 = ({ const Value t60209[] = {K_30645, T4_30647}; call(G.at6_3072, undefined, t60209, uint32_t(2)); }); Value s2_30649 = get(i_30646, NM(106), SITE(37336)); double n3_30650 = (truthy(Jmod(num(s2_30649), 3.0)) ? 5.0 : 3.0); double H6_30651 = ((n3_30650 == 5.0) ? (34.0 + (14.0 * num(({ const Value t60210 = T4_30647; ({ const Value t60211[] = {Value(1.0)}; invoke(t60210, NM(126), SITE(37337), t60211, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t60212[] = {K_30645, P14_30648, listed({listed({Value((-14.0)), Value(10.0), TX(2293)}), listed({Value(15.0), Value(12.0), TX(2313)}), listed({Value((-20.0)), Value(14.0), TX(2261)}), listed({Value(21.0), Value(9.0), TX(2254)})}), s2_30649}; call(G.trees_3077, undefined, t60212, uint32_t(4)); });
(void)f3548(K_30645, P14_30648, 0.0, H6_30651, n3_30650, made(SHAPE(555), {Value(less(({ const Value t60213 = T4_30647; ({ const Value t60214[] = {Value(2.0)}; invoke(t60213, NM(126), SITE(37338), t60214, uint32_t(1)); }); }), Value(0.5), 0)), s2_30649}));
if ((less(({ const Value t60215[] = {K_30645}; call(G.eve3_2965, undefined, t60215, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t60216 = T4_30647; ({ const Value t60217[] = {Value(3.0)}; invoke(t60216, NM(126), SITE(37339), t60217, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t60218[] = {K_30645, P14_30648, Value(((-H6_30651) * 0.16)), Value(0.0), Value((H6_30651 * 0.32)), Value((H6_30651 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2970, undefined, t60218, uint32_t(8)); });
}
}
return undefined;
}
Value w3584(const Call& c) { (void)c;  return Value(f3584(c[0], c[1], c[2])); }
// school2 96686
Value f3592(Value K_30712, Value i_30713, Value T4_30714) { Globals& G = *now_; 
Value P14_30715 = ({ const Value t60358[] = {K_30712, T4_30714}; call(G.at6_3072, undefined, t60358, uint32_t(2)); }); Value f3_30716 = ({ const Value t60359[] = {K_30712}; call(G.near6_2238, undefined, t60359, uint32_t(1)); }); const Value t60360 = K_30712; needObject(t60360); Value L3_30717 = get(t60360, NM(171), SITE(37388)); Value s2_30718 = get(i_30713, NM(106), SITE(37389));
(void)({ const Value t60361 = P14_30715; ({ const Value t60362[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t60363[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_30716, undefined, t60363, uint32_t(1)); })}; invoke(t60361, NM(82), SITE(37390), t60362, uint32_t(5)); }); });
(void)({ const Value t60364[] = {K_30712, P14_30715, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_30718, made(SHAPE(531), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2972, undefined, t60364, uint32_t(10)); });
for (Walk t60365(listed({Value(3.7), Value(7.4), Value(11.1)})); t60365.next();) { Value y_30720 = t60365.now();
(void)({ const Value t60366 = P14_30715; ({ const Value t60367[] = {Value((-26.2)), y_30720, Value(40.4), Value(0.3), ({ const Value t60368[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_30716, undefined, t60368, uint32_t(1)); }), Value(false)}; invoke(t60366, NM(82), SITE(37391), t60367, uint32_t(6)); }); });
}
(void)({ const Value t60369 = P14_30715; ({ const Value t60370[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t60371[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_30716, undefined, t60371, uint32_t(1)); })}; invoke(t60369, NM(82), SITE(37392), t60370, uint32_t(5)); }); });
(void)({ const Value t60372 = P14_30715; ({ const Value t60373[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t60374 = K_30712; ({ const Value t60375[] = {({ const Value t60376 = K_30712; ({ const Value t60377[] = {({ const Value t60378 = L3_30717; ({ const Value t60379[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t60378, NM(267), SITE(37393), t60379, uint32_t(1)); }); }), G.WHITE23_2945, Value(0.3)}; invoke(t60376, NM(234), SITE(37394), t60377, uint32_t(3)); }); })}; invoke(t60374, NM(233), SITE(37395), t60375, uint32_t(1)); }); })}; invoke(t60372, NM(231), SITE(37396), t60373, uint32_t(4)); }); });
Value h4_30719 = ({ const Value t60380[] = {K_30712}; call(G.hourOf_2954, undefined, t60380, uint32_t(1)); });
(void)({ const Value t60381 = P14_30715; ({ const Value t60382[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60383 = (num(h4_30719) / 12.0); (t60383 * G.TAU53_2944); })) * 0.5))), Value((12.8 + (std::cos(({ double t60384 = (num(h4_30719) / 12.0); (t60384 * G.TAU53_2944); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60385 = Jmod(num(h4_30719), 1.0); (t60385 * G.TAU53_2944); })) * 0.8))), Value((12.8 + (std::cos(({ double t60386 = Jmod(num(h4_30719), 1.0); (t60386 * G.TAU53_2944); })) * 0.8)))})})}), ({ const Value t60387[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_30716, undefined, t60387, uint32_t(1)); }), Value(1.2)}; invoke(t60381, NM(246), SITE(37397), t60382, uint32_t(3)); }); });
(void)({ const Value t60388 = P14_30715; ({ const Value t60389[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t60390[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_30716, undefined, t60390, uint32_t(1)); })}; invoke(t60388, NM(481), SITE(37398), t60389, uint32_t(2)); }); });
(void)({ const Value t60391 = P14_30715; ({ const Value t60392[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t60393[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_30716, undefined, t60393, uint32_t(1)); })}; invoke(t60391, NM(82), SITE(37399), t60392, uint32_t(5)); }); });
(void)({ const Value t60394[] = {K_30712, P14_30715, listed({listed({Value((-31.0)), Value(7.0), TX(2313)}), listed({Value((-27.0)), Value(6.4), TX(2313)}), listed({Value((-20.0)), Value(6.8), TX(2313)}), listed({Value((-13.0)), Value(6.2), TX(2313)}), listed({Value(2.0), Value(6.6), TX(2313)}), listed({Value(9.0), Value(6.4), TX(2313)})}), s2_30718}; call(G.trees_3077, undefined, t60394, uint32_t(4)); });
(void)({ const Value t60395 = P14_30715; ({ const Value t60396[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t60397[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_30716, undefined, t60397, uint32_t(1)); })}; invoke(t60395, NM(82), SITE(37400), t60396, uint32_t(5)); }); });
if (((less(h4_30719, Value(8.0), 1) && less(h4_30719, Value(16.5), 0)) && less(get(get(K_30712, NM(120), SITE(37401)), NM(103), SITE(37402)), Value(0.1), 0))) {
(void)({ const Value t60398[] = {K_30712, add(get(i_30713, NM(77), SITE(37403)), Value(8.0)), Value((num(get(i_30713, NM(108), SITE(37404))) - 3.0)), Value(6.0), s2_30718, Value(20.0), made(SHAPE(561), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_30718)) & i32(1.0))) ? TX(2338) : TX(998)), TX(2339), TX(2340)})}; call(G.crowd_3074, undefined, t60398, uint32_t(7)); });
}
return undefined;
}
Value w3592(const Call& c) { (void)c;  return Value(f3592(c[0], c[1], c[2])); }
// function 98023
Value w3627(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31017 = c.fn->held_()[0];  Value X_31031 = c[0]; 
return ({ const Value t61391[] = {K_31017, X_31031}; call(G.deckAt2_3103, undefined, t61391, uint32_t(2)); });
}
// run9 98083
Value f3634(Value X_31072, double z_31073, double h4_31074, double w_31075, Value q2_31076, double a2_31077, Value PX_31060, double len2_31068, Value K_31056, Value PY_31061, Value c2_31057, Value css12_31059, Value f3_31063, Value dz_31064, Value world_31062) { 
Value x02_31078 = ({ const Value t61476[] = {Value((num(X_31072) - len2_31068)), Value(z_31073)}; call(PX_31060, undefined, t61476, uint32_t(2)); }); Value x12_31079 = ({ const Value t61477[] = {add(X_31072, Value(len2_31068)), Value(z_31073)}; call(PX_31060, undefined, t61477, uint32_t(2)); });
if ((less(x12_31079, get(get(K_31056, NM(82), SITE(37968)), NM(7), SITE(37969)), 0) || less(x02_31078, get(K_31056, NM(300), SITE(37970)), 1))) {
return undefined;
}
Value y02_31080 = ({ const Value t61478[] = {add(f3633(Value((num(X_31072) - len2_31068)), world_31062), Value(h4_31074)), Value(z_31073)}; call(PY_31061, undefined, t61478, uint32_t(2)); }); Value y12_31081 = ({ const Value t61479[] = {add(f3633(add(X_31072, Value(len2_31068)), world_31062), Value(h4_31074)), Value(z_31073)}; call(PY_31061, undefined, t61479, uint32_t(2)); }); Value g_31082 = ({ const Value t61480 = c2_31057; ({ const Value t61481[] = {x02_31078, Value(0.0), x12_31079, Value(0.0)}; invoke(t61480, NM(265), SITE(37971), t61481, uint32_t(4)); }); });
(void)({ const Value t61482 = g_31082; ({ const Value t61483[] = {Value(0.0), ({ const Value t61484[] = {q2_31076, Value(0.0)}; call(css12_31059, undefined, t61484, uint32_t(2)); })}; invoke(t61482, NM(43), SITE(37972), t61483, uint32_t(2)); }); });
(void)({ const Value t61485 = g_31082; ({ const Value t61486[] = {Value(0.5), ({ const Value t61487[] = {q2_31076, Value(a2_31077)}; call(css12_31059, undefined, t61487, uint32_t(2)); })}; invoke(t61485, NM(43), SITE(37973), t61486, uint32_t(2)); }); });
(void)({ const Value t61488 = g_31082; ({ const Value t61489[] = {Value(1.0), ({ const Value t61490[] = {q2_31076, Value(0.0)}; call(css12_31059, undefined, t61490, uint32_t(2)); })}; invoke(t61488, NM(43), SITE(37974), t61489, uint32_t(2)); }); });
(void)({ const Value t61491 = c2_31057; invoke(t61491, NM(159), SITE(37975), nullptr, uint32_t(0)); });
(void)({ const Value t61492 = c2_31057; ({ const Value t61493[] = {x02_31078, y02_31080}; invoke(t61492, NM(166), SITE(37976), t61493, uint32_t(2)); }); });
(void)({ const Value t61494 = c2_31057; ({ const Value t61495[] = {x12_31079, y12_31081}; invoke(t61494, NM(165), SITE(37977), t61495, uint32_t(2)); }); });
(void)({ const Value t61496 = g_31082; set(c2_31057, NM(158), t61496, SITE(37978)); t61496; });
(void)({ const double t61498 = ({ double t61497 = (w_31075 * num(f3_31063)); (t61497 / num(add(Value(z_31073), dz_31064))); }); set(c2_31057, NM(162), Value(t61498), SITE(37979)); t61498; });
(void)({ const Value t61499 = c2_31057; invoke(t61499, NM(163), SITE(37980), nullptr, uint32_t(0)); });
return undefined;
}
// function 100978
Value w3667(const Call& c) { (void)c;   const Value kind3_31344 = c.fn->held_()[0];  Value q2_31360 = c[0]; 
return ({ const Value t61999 = element(q2_31360, kind3_31344); truthy(t61999) ? t61999 : Value(0.0); });
}
// line8 105051
Value f3887(Value p_33034, Value wide4_33035, Value f3_33036, Value shut3_33037, double step4_32943, double S03_32938, Value S110_32939, Value V3_32942, Value P14_32936, Value at14_32937) { Globals& G = *now_; 
Value l_33038 = Value(array());
for (Walk t64479(({ const Value t64481 = p_33034; invoke(t64481, NM(51), SITE(39387), nullptr, uint32_t(0)); })); t64479.next();) { const Value t64480 = listOf(t64479.now()); Value i_33043 = element(t64480, 0.0); Value q2_33044 = element(t64480, 1.0);
{
if (truthy(i_33043)) {
{
Value r_33045 = element(p_33034, (num(i_33043) - 1.0)); double d_33046 = ({ Value t64482 = element(q2_33044, 0.0); (num(t64482) - num(element(r_33045, 0.0))); }); Value n3_33047 = ({ const Value t64483[] = {Value(1.0), ({ const Value t64484[] = {Value((std::fabs(d_33046) / step4_32943))}; call(G.ceil_3337, undefined, t64484, uint32_t(1)); }), Value(((std::fabs(({ Value t64485 = element(q2_33044, 1.0); (num(t64485) - num(element(r_33045, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3335, undefined, t64483, uint32_t(3)); });
{ double k_33048 = 1.0;
for (; less(Value(k_33048), n3_33047, 0); (k_33048 = (k_33048 + 1.0))) {
(void)({ const Value t64487 = l_33038; ({ const Value t64488[] = {listed({({ Value t64489 = element(r_33045, 0.0); add(t64489, Value(((d_33046 * k_33048) / num(n3_33047)))); }), ({ Value t64492 = element(r_33045, 1.0); add(t64492, Value((({ double t64491 = ({ Value t64490 = element(q2_33044, 1.0); (num(t64490) - num(element(r_33045, 1.0))); }); (t64491 * k_33048); }) / num(n3_33047)))); })})}; invoke(t64487, NM(2), SITE(39388), t64488, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t64493 = l_33038; ({ const Value t64494[] = {q2_33044}; invoke(t64493, NM(2), SITE(39389), t64494, uint32_t(1)); }); });
}
}
if (truthy(shut3_33037)) {
(void)({ const Value t64495 = l_33038; ({ const Value t64496[] = {element(l_33038, 0.0)}; invoke(t64495, NM(2), SITE(39390), t64496, uint32_t(1)); }); });
}
Value c2_33039 = f3874(f3_33036, undefined); Value N8_33040 = lengthOf(l_33038, SITE(39391)); Value X_33041 = ({ const Value t64497 = l_33038; ({ const Value t64498[] = {Value(function(w3888, "", 1, {Value(S03_32938), S110_32939, P14_32936, Value(step4_32943), at14_32937}, 2))}; invoke(t64497, NM(16), SITE(39392), t64498, uint32_t(1)); }); });
{ Box* i_33057 = box(Value(1.0));
for (bool t64499 = false;; t64499 = true) { if (t64499) { i_33057 = box(i_33057->v); (i_33057->v = Value((num(i_33057->v) + 1.0)));
 } if (!less(i_33057->v, N8_33040, 0)) break;
{
Value a2_33058 = element(X_33041, (num(i_33057->v) - 1.0)); Value b_33059 = element(X_33041, i_33057->v); Value n3_33060 = ({ double t64500 = (num(i_33057->v) - 1.0); f3889(t64500, num(i_33057->v), X_33041); });
if (!truthy(n3_33060)) {
continue;
}
Value p2_33062 = f3890((num(i_33057->v) - 1.0), N8_33040, i_33057, n3_33060, X_33041); Value q2_33063 = f3890(num(i_33057->v), N8_33040, i_33057, n3_33060, X_33041); double h4_33064 = (num(wide4_33035) / 2.0);
for (Walk t64501(listed({listed({a2_33058, p2_33062, Value((-1.0))}), listed({a2_33058, p2_33062, Value(1.0)}), listed({b_33059, q2_33063, Value(1.0)}), listed({a2_33058, p2_33062, Value((-1.0))}), listed({b_33059, q2_33063, Value(1.0)}), listed({b_33059, q2_33063, Value((-1.0))})})); t64501.next();) { const Value t64502 = listOf(t64501.now()); Value v_33070 = element(t64502, 0.0); Value m3_33071 = element(t64502, 1.0); Value e_33072 = element(t64502, 2.0);
(void)({ double t64503 = (num(element(m3_33071, 0.0)) * num(e_33072)); double t64504 = (num(element(m3_33071, 1.0)) * num(e_33072)); f3873(v_33070, t64503, t64504, (h4_33064 * (less(e_33072, Value(0.0), 0) ? (-1.0) : 1.0)), c2_33039, V3_32942); });
}
}
} }
return undefined;
}
// function 107606
Value w3987(const Call& c) { (void)c;   const Value p_33707 = c.fn->held_()[0]; const Value q2_33708 = c.fn->held_()[1];  Value y2_33733 = c[0]; 
return listed({y2_33733, Value(f3986(y2_33733, p_33707, q2_33708))});
}
// function 109495
Value w4176(const Call& c) { (void)c;   const Value y_34821 = c.fn->held_()[0]; const Value s2_34806 = c.fn->held_()[1]; const Value out10_34764 = c.fn->held_()[2]; const Value cache2_34769 = c.fn->held_()[3]; const Value sc_34762 = c.fn->held_()[4]; const Value S03_34766 = c.fn->held_()[5];  Value v_34823 = c[0]; 
return ({ Value t68017 = element(v_34823, 0.0); Value t68018 = f4174(element(v_34823, 2.0), s2_34806); f4188(t68017, t68018, add(element(v_34823, 1.0), y_34821), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// col 109394
Value f4187(Value X_34882, Value cache2_34769, Value sc_34762, Value S03_34766, Value out10_34764) { 
Value p_34883 = ({ const Value t68079 = cache2_34769; ({ const Value t68080[] = {X_34882}; invoke(t68079, NM(176), SITE(42102), t68080, uint32_t(1)); }); });
if (!truthy(p_34883)) {
(void)({ const Value t68081 = cache2_34769; ({ const Value t68082[] = {X_34882, (p_34883 = ({ const Value t68083 = sc_34762; ({ const Value t68084[] = {add(S03_34766, X_34882), out10_34764}; invoke(t68083, NM(173), SITE(42103), t68084, uint32_t(2)); }); }))}; invoke(t68081, NM(179), SITE(42104), t68082, uint32_t(2)); }); });
}
return p_34883;
}
// Q2 109906
Value f4229(Value x_35216, Value y_35217, Value c2_35204, Value X_35206, double r_35202) { 
return listed({({ Value t68574 = element(c2_35204, 0.0); add(t68574, Value(((num(element(X_35206, 0.0)) * num(x_35216)) * r_35202))); }), ({ Value t68575 = element(c2_35204, 1.0); add(t68575, Value(((num(y_35217) * r_35202) * 0.92))); }), ({ Value t68576 = element(c2_35204, 2.0); add(t68576, Value(((num(element(X_35206, 2.0)) * num(x_35216)) * r_35202))); })});
}
// function 110132
Value w4265(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35430 = c[0]; 
return Value((f4259(p_35430, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// function 110323
Value w4292(const Call& c) { Globals& G = *now_; (void)c;   const double M7_35591 = num(c.fn->held_()[0]); const Value k_35598 = c.fn->held_()[1]; const Value seed2_35590 = c.fn->held_()[2]; const double X_35585 = num(c.fn->held_()[3]); const double wide4_35588 = num(c.fn->held_()[4]); const double z_35586 = num(c.fn->held_()[5]); const double deep4_35592 = num(c.fn->held_()[6]); const Value side7_35587 = c.fn->held_()[7]; const Value c0_35594 = c.fn->held_()[8]; const Value u_35597 = c.fn->held_()[9]; const double H6_35589 = num(c.fn->held_()[10]); const Value e_35599 = c.fn->held_()[11]; const Value sc_35568 = c.fn->held_()[12]; const Value out10_35572 = c.fn->held_()[13];  Value __35600 = c[0]; Value i_35601 = c[1]; 
double g_35602 = ((num(i_35601) / M7_35591) * 6.2832); double b_35603 = (num(k_35598) * (0.86 + (0.28 * num(({ const Value t69118[] = {seed2_35590, Value(5.0), i_35601}; call(G.hash_226, undefined, t69118, uint32_t(3)); }))))); Value s2_35604 = f4298((X_35585 + ((wide4_35588 * b_35603) * std::cos(g_35602))), Value((z_35586 + ((deep4_35592 * b_35603) * std::sin(g_35602)))), side7_35587, sc_35568, out10_35572);
return ({ const Value t69119 = s2_35604; ({ const Value t69120[] = {({ Value t69124 = ({ const Value t69121[] = {Value((num(get(s2_35604, NM(182), SITE(42831))) - 0.4)), get(c0_35594, NM(182), SITE(42832)), u_35597}; call(G.mix3_223, undefined, t69121, uint32_t(3)); }); add(t69124, Value(({ double t69123 = (H6_35589 * num(u_35597)); (t69123 * (truthy(e_35599) ? (0.86 + (0.28 * num(({ const Value t69122[] = {seed2_35590, e_35599, i_35601}; call(G.hash_226, undefined, t69122, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t69119, NM(216), SITE(42833), t69120, uint32_t(1)); }); });
}
// function 110267
Value w4296(const Call& c) { (void)c;   const Value k_35615 = c.fn->held_()[0];  Value q2_35616 = c[0]; 
return Value((truthy(element(q2_35616, k_35615)) ? 1.0 : 0.0));
}
// sx 112763
Value f4330(Value z_35809, Value A3_35777) { 
return ({ Value t69443 = get(A3_35777, NM(7), SITE(43001)); add(t69443, Value((num(z_35809) * num(get(A3_35777, NM(135), SITE(43002)))))); });
}
// function 112965
Value w4360(const Call& c) { (void)c;   const Value A3_36010 = c.fn->held_()[0];  Value a2_36011 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69538 = get(a2_36011, NM(7), SITE(43077)); (num(t69538) - num(get(A3_36010, NM(534), SITE(43078)))); }) * 100.0)), Value((num(get(a2_36011, NM(126), SITE(43079))) * 100.0))});
}
// function 113471
Value w4465(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36527 = c[0]; 
return Value(({ Value t70902 = ({ const Value t70900 = skin3_36368; ({ const Value t70901[] = {element(p_36527, 1.0)}; invoke(t70900, NM(359), SITE(43825), t70901, uint32_t(1)); }); }); (num(t70902) - num(element(p_36527, 2.0))); }));
}
// function 113746
Value w4522(const Call& c) { (void)c;   const Value rod2_36375 = c.fn->held_()[0];   
return rod2_36375;
}
// function 113967
Value w4556(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value q2_37099 = c[0]; 
return ({ Arr* t71221 = array(2); spread(t71221, q2_37099); t71221->push(add(r_37093, Value(1.5))); Value{t71221}; });
}
// brush 118886
Value f4619(Value P14_37394) { Globals& G = *now_; 
double x_37395 = 82.0;
{ double i_37396 = 0.0;
for (; (i_37396 < 15.0); (i_37396 = (i_37396 + 1.0))) {
{
double a2_37397 = (((i_37396 / 14.0) - 0.5) * 2.0);
(void)({ const Value t72278 = P14_37394; ({ const Value t72279[] = {glue({TX(1643), ({ const Value t72280[] = {Value((x_37395 + (a2_37397 * 9.0)))}; call(G.N4_3625, undefined, t72280, uint32_t(1)); }), TX(2571), ({ const Value t72281[] = {Value((x_37395 + (a2_37397 * 22.0)))}; call(G.N4_3625, undefined, t72281, uint32_t(1)); }), TX(1), ({ const Value t72282[] = {Value((2.0 + ((2.0 * a2_37397) * a2_37397)))}; call(G.N4_3625, undefined, t72282, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_37396) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t72278, NM(1805), SITE(44405), t72279, uint32_t(4)); }); });
}
} }
(void)({ const Value t72283 = P14_37394; ({ const Value t72284[] = {({ const Value t72285[] = {Value(x_37395), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3629, undefined, t72285, uint32_t(4)); }), TX(2532)}; invoke(t72283, NM(96), SITE(44406), t72284, uint32_t(2)); }); });
(void)({ const Value t72286 = P14_37394; ({ const Value t72287[] = {({ const Value t72288[] = {Value(x_37395), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3629, undefined, t72288, uint32_t(4)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t72286, NM(1805), SITE(44407), t72287, uint32_t(4)); }); });
return undefined;
}
// function 132126
Value w4649(const Call& c) { (void)c;   const Value b_37550 = c.fn->held_()[0]; const Value a2_37549 = c.fn->held_()[1];  Value h4_37557 = c[0]; 
return Value(((!equal(get(h4_37557, NM(56), SITE(44580)), TX(1784)) && less(get(h4_37557, NM(95), SITE(44581)), b_37550, 0)) && less(get(h4_37557, NM(96), SITE(44582)), a2_37549, 1)));
}
// fork 137172
Value f4694(Value x_37837, Value box10_37838, Value q2_37839) { Globals& G = *now_; 
Value B12_37840 = ({ Value t73094 = G.BIKES3_4187; element(t73094, get(q2_37839, NM(930), SITE(44987))); });
if (!truthy(B12_37840)) {
return undefined;
}
const Value t73095 = q2_37839; needObject(t73095); Value f3_37841 = get(t73095, NM(181), SITE(44988)); Value hy2_37842 = get(t73095, NM(607), SITE(44989)); Value cx_37843 = ({ Value t73096 = get(box10_37838, NM(7), SITE(44990)); add(t73096, Value((num(get(box10_37838, NM(4), SITE(44991))) / 2.0))); }); double turn5_37844 = (num(({ const Value t73097[] = {({ const Value t73098 = get(q2_37839, NM(363), SITE(44992)); truthy(t73098) ? t73098 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp16_4186, undefined, t73097, uint32_t(3)); })) * 0.12); Value P14_37845 = Value(function(w4695, "P14", 3, {B12_37840, Value(turn5_37844), cx_37843, f3_37841, box10_37838, hy2_37842}, 2));


(void)({ const Value t73099 = x_37837; invoke(t73099, NM(31), SITE(44993), nullptr, uint32_t(0)); });
(void)({ const Value t73101 = ({ const Value t73100 = get(q2_37839, NM(609), SITE(44994)); !t73100.none() ? t73100 : Value(1.0); }); set(x_37837, NM(45), t73101, SITE(44995)); t73101; });
(void)({ const Value t73102 = x_37837; invoke(t73102, NM(159), SITE(44996), nullptr, uint32_t(0)); });
(void)({ const Value t73103 = x_37837; ({ const Value t73104[] = {get(box10_37838, NM(7), SITE(44997)), get(box10_37838, NM(8), SITE(44998)), get(box10_37838, NM(4), SITE(44999)), get(box10_37838, NM(182), SITE(45000))}; invoke(t73103, NM(214), SITE(45001), t73104, uint32_t(4)); }); });
(void)({ const Value t73105 = x_37837; invoke(t73105, NM(290), SITE(45002), nullptr, uint32_t(0)); });
(void)({ const Value t73106 = TX(82); set(x_37837, NM(156), t73106, SITE(45003)); t73106; });
double crown3_37850 = 90.0; double best2_37851 = 1000000000.0;
{ double a2_37880 = 40.0;
for (; (a2_37880 < 110.0); (void)(a2_37880 = (a2_37880 + 2.0))) {
{
const Value t73109 = listOf(({ Value t73108 = get(B12_37840, NM(126), SITE(45004)); f4700(t73108, a2_37880, B12_37840); })); Value h4_37881 = element(t73109, 0.0); Value z_37882 = element(t73109, 1.0); double y_37883 = ((num(get(B12_37840, NM(635), SITE(45005))) - num(h4_37881)) / num(z_37882));
if ((y_37883 < best2_37851)) {
{
(void)(best2_37851 = y_37883);
(void)(crown3_37850 = a2_37880);
}
}
}
} }
(void)({ Value t73110 = get(B12_37840, NM(126), SITE(45006)); Value t73111 = get(B12_37840, NM(4), SITE(45007)); double t73112 = crown3_37850; f4701(t73110, t73111, t73112, 178.0, f4696(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_37839), MISSING, MISSING, x_37837, P14_37845, B12_37840); });
(void)({ Value t73113 = get(B12_37840, NM(126), SITE(45008)); Value t73114 = get(B12_37840, NM(4), SITE(45009)); double t73115 = crown3_37850; Value t73116 = f4696(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_37839); f4701(t73113, t73114, t73115, 178.0, t73116, 1.0, (num(get(B12_37840, NM(4), SITE(45010))) * 0.62), x_37837, P14_37845, B12_37840); });
(void)({ Value t73117 = get(B12_37840, NM(126), SITE(45011)); Value t73118 = get(B12_37840, NM(4), SITE(45012)); double t73119 = crown3_37850; Value t73120 = f4696(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_37839); f4701(t73117, t73118, t73119, 178.0, t73120, (-1.0), (num(get(B12_37840, NM(4), SITE(45013))) * 0.62), x_37837, P14_37845, B12_37840); });
{
double gap3_37884 = (truthy(get(B12_37840, NM(1827), SITE(45014))) ? 0.062 : 0.04); Value sharp_37885 = ({ const Value t73121[] = {Value((1.25 - (std::fabs(num(get(q2_37839, NM(167), SITE(45015)))) / 7.0)))}; call(G.clamp16_4186, undefined, t73121, uint32_t(1)); }); double step4_37886 = (((gap3_37884 / num(get(B12_37840, NM(126), SITE(45016)))) * 180.0) / M_PI); double o_37887 = Jmod(((({ double t73122 = Jmod(num(get(q2_37839, NM(77), SITE(45017))), (gap3_37884 * 10000.0)); (t73122 / num(get(B12_37840, NM(126), SITE(45018)))); }) * 180.0) / M_PI), step4_37886);
if (less(sharp_37885, Value(0.02), 1)) {
{
(void)({ const Value t73124 = ({ Value t73123 = (truthy(get(B12_37840, NM(1827), SITE(45019))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4696(t73123, (0.85 * num(sharp_37885)), q2_37839); }); set(x_37837, NM(158), t73124, SITE(45020)); t73124; });
{ double a2_37888 = ((crown3_37850 + step4_37886) - Jmod((Jmod(o_37887, step4_37886) + step4_37886), step4_37886));
for (; (a2_37888 < 176.0); (void)(a2_37888 = (a2_37888 + step4_37886))) {
{
double w_37889 = (num(get(B12_37840, NM(4), SITE(45021))) * 0.9); double c2_37890 = (num(get(B12_37840, NM(4), SITE(45022))) * 0.16); const Value t73127 = listOf(({ Value t73126 = get(B12_37840, NM(126), SITE(45023)); f4700(t73126, a2_37888, B12_37840); })); Value h4_37891 = element(t73127, 0.0); Value z_37892 = element(t73127, 1.0); const Value t73129 = listOf(({ Value t73128 = get(B12_37840, NM(126), SITE(45024)); f4700(t73128, (a2_37888 - (step4_37886 * 0.8)), B12_37840); })); Value h22_37893 = element(t73129, 0.0); Value z2_37894 = element(t73129, 1.0);
(void)({ const double t73130 = Jmax(1.0, (((truthy(get(B12_37840, NM(1827), SITE(45025))) ? 0.02 : 0.008) / num(z_37892)) * num(f3_37841))); set(x_37837, NM(162), Value(t73130), SITE(45026)); t73130; });
(void)({ const Value t73131 = x_37837; invoke(t73131, NM(159), SITE(45027), nullptr, uint32_t(0)); });
for (Walk t73132(listed({Value((-1.0)), Value(1.0)})); t73132.next();) { Value e_37895 = t73132.now();
{
(void)({ const Value t73133 = x_37837; ({ Arr* t73134 = array(1); spread(t73134, ({ const Value t73135[] = {Value((num(e_37895) * w_37889)), h4_37891, z_37892}; call(P14_37845, undefined, t73135, uint32_t(3)); })); const Value t73134r = invoke(t73133, NM(166), SITE(45028), t73134->a, uint32_t(t73134->n)); keep(t73134); t73134r; }); });
(void)({ const Value t73136 = x_37837; ({ Arr* t73137 = array(1); spread(t73137, ({ const Value t73138[] = {Value((num(e_37895) * c2_37890)), h22_37893, z2_37894}; call(P14_37845, undefined, t73138, uint32_t(3)); })); const Value t73137r = invoke(t73136, NM(165), SITE(45029), t73137->a, uint32_t(t73137->n)); keep(t73137); t73137r; }); });
}
}
(void)({ const Value t73139 = x_37837; invoke(t73139, NM(163), SITE(45030), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t73140 = get(B12_37840, NM(126), SITE(45031)); double t73141 = (num(get(B12_37840, NM(4), SITE(45032))) * 0.12); double t73142 = crown3_37850; f4701(t73140, Value(t73141), t73142, 178.0, f4696(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_37839), MISSING, MISSING, x_37837, P14_37845, B12_37840); });
}
Value body3_37852 = get(q2_37839, NM(6), SITE(45033));
if (truthy(get(B12_37840, NM(1827), SITE(45034)))) {
{
Value L3_37896 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_37899 = f4702((-1.0), L3_37896, P14_37845); Value ri_37900 = ({ const Value t73143 = f4702(1.0, L3_37896, P14_37845); invoke(t73143, NM(201), SITE(45035), nullptr, uint32_t(0)); }); Value n0_37901 = ({ const Value t73144[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_37845, undefined, t73144, uint32_t(3)); }); Value n1_37902 = ({ const Value t73145[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_37845, undefined, t73145, uint32_t(3)); });
(void)({ const Value t73146 = x_37837; invoke(t73146, NM(159), SITE(45036), nullptr, uint32_t(0)); });
(void)({ const Value t73147 = x_37837; ({ Arr* t73148 = array(1); spread(t73148, element(le_37899, 0.0)); const Value t73148r = invoke(t73147, NM(166), SITE(45037), t73148->a, uint32_t(t73148->n)); keep(t73148); t73148r; }); });
(void)f4704(le_37899, x_37837);
(void)({ const Value t73149 = x_37837; ({ Arr* t73150 = array(3); spread(t73150, n0_37901); spread(t73150, n1_37902); spread(t73150, element(ri_37900, 0.0)); const Value t73150r = invoke(t73149, NM(213), SITE(45038), t73150->a, uint32_t(t73150->n)); keep(t73150); t73150r; }); });
(void)f4704(ri_37900, x_37837);
(void)({ const Value t73151 = x_37837; invoke(t73151, NM(164), SITE(45039), nullptr, uint32_t(0)); });
Value y02_37903 = element(({ const Value t73152[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_37845, undefined, t73152, uint32_t(3)); }), 1.0); Value y12_37904 = element(({ const Value t73153[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_37845, undefined, t73153, uint32_t(3)); }), 1.0); Value g_37905 = ({ const Value t73154 = x_37837; ({ const Value t73155[] = {Value(0.0), y02_37903, Value(0.0), y12_37904}; invoke(t73154, NM(265), SITE(45040), t73155, uint32_t(4)); }); });
(void)({ const Value t73156 = g_37905; ({ const Value t73157[] = {Value(0.0), f4696(f4698(body3_37852, Value(1.06)), MISSING, q2_37839)}; invoke(t73156, NM(43), SITE(45041), t73157, uint32_t(2)); }); });
(void)({ const Value t73158 = g_37905; ({ const Value t73159[] = {Value(0.5), f4696(f4698(body3_37852, Value(0.92)), MISSING, q2_37839)}; invoke(t73158, NM(43), SITE(45042), t73159, uint32_t(2)); }); });
(void)({ const Value t73160 = g_37905; ({ const Value t73161[] = {Value(1.0), f4696(f4698(body3_37852, Value(0.7)), MISSING, q2_37839)}; invoke(t73160, NM(43), SITE(45043), t73161, uint32_t(2)); }); });
(void)({ const Value t73162 = g_37905; set(x_37837, NM(25), t73162, SITE(45044)); t73162; });
(void)({ const Value t73163 = x_37837; invoke(t73163, NM(161), SITE(45045), nullptr, uint32_t(0)); });
(void)({ const Value t73164 = f4696(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_37839); set(x_37837, NM(158), t73164, SITE(45046)); t73164; });
(void)({ const double t73165 = 1.2; set(x_37837, NM(162), Value(t73165), SITE(45047)); t73165; });
(void)({ const Value t73166 = x_37837; invoke(t73166, NM(163), SITE(45048), nullptr, uint32_t(0)); });
(void)({ const Value t73167 = f4696(f4698(body3_37852, Value(0.55)), 0.8, q2_37839); set(x_37837, NM(158), t73167, SITE(45049)); t73167; });
(void)({ const double t73168 = 1.0; set(x_37837, NM(162), Value(t73168), SITE(45050)); t73168; });
for (Walk t73169(listed({Value((-1.0)), Value(1.0)})); t73169.next();) { Value e_37912 = t73169.now();
{
(void)({ const Value t73170 = x_37837; invoke(t73170, NM(159), SITE(45051), nullptr, uint32_t(0)); });
for (Walk t73171(L3_37896); t73171.next();) { const Value t73172 = listOf(t73171.now()); Value z_37913 = element(t73172, 0.0); Value w_37914 = element(t73172, 1.0); Value h4_37915 = element(t73172, 2.0);
(void)({ const Value t73173 = x_37837; ({ Arr* t73174 = array(1); spread(t73174, ({ const Value t73175[] = {Value(((num(e_37912) * num(w_37914)) * 0.5)), h4_37915, z_37913}; call(P14_37845, undefined, t73175, uint32_t(3)); })); const Value t73174r = invoke(t73173, NM(165), SITE(45052), t73174->a, uint32_t(t73174->n)); keep(t73174); t73174r; }); });
}
(void)({ const Value t73176 = x_37837; invoke(t73176, NM(163), SITE(45053), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t73177 = listOf(get(B12_37840, NM(432), SITE(45054))); Value a1_37916 = element(t73177, 1.0); Value w_37917 = element(t73177, 2.0); Value up6_37918 = element(t73177, 3.0); Value r_37919 = add(get(B12_37840, NM(126), SITE(45055)), up6_37918); Value base10_37920 = (truthy(({ const Value t73180 = get(B12_37840, NM(259), SITE(45057)); !truthy(t73180) ? t73180 : Value(less(({ Value t73179 = ({ Value t73178 = element(body3_37852, 0.0); add(t73178, element(body3_37852, 1.0)); }); add(t73179, element(body3_37852, 2.0)); }), Value(60.0), 0)); })) ? get(B12_37840, NM(259), SITE(45056)) : body3_37852);
double a0_37921 = 90.0; double m3_37922 = 1000000000.0;
{ double a2_37930 = 40.0;
for (; (a2_37930 < 120.0); (void)(a2_37930 = (a2_37930 + 1.0))) {
{
const Value t73182 = listOf(f4700(r_37919, a2_37930, B12_37840)); Value h4_37931 = element(t73182, 0.0); Value z_37932 = element(t73182, 1.0); double y_37933 = ((num(get(B12_37840, NM(635), SITE(45058))) - num(h4_37931)) / num(z_37932));
if ((y_37933 < m3_37922)) {
{
(void)(m3_37922 = y_37933);
(void)(a0_37921 = a2_37930);
}
}
}
} }
Value L3_37923 = Value(array()); Value R3_37924 = Value(array());
{ double a2_37934 = a0_37921;
for (; less(Value(a2_37934), a1_37916, 2); (void)(a2_37934 = (a2_37934 + 3.0))) {
{
const Value t73184 = listOf(f4700(r_37919, a2_37934, B12_37840)); Value h4_37935 = element(t73184, 0.0); Value z_37936 = element(t73184, 1.0);
(void)({ const Value t73185 = L3_37923; ({ const Value t73186[] = {({ const Value t73187[] = {Value((-num(w_37917))), Value((num(h4_37935) - 0.022)), z_37936}; call(P14_37845, undefined, t73187, uint32_t(3)); })}; invoke(t73185, NM(2), SITE(45059), t73186, uint32_t(1)); }); });
(void)({ const Value t73188 = R3_37924; ({ const Value t73189[] = {({ const Value t73190[] = {w_37917, Value((num(h4_37935) - 0.022)), z_37936}; call(P14_37845, undefined, t73190, uint32_t(3)); })}; invoke(t73188, NM(2), SITE(45060), t73189, uint32_t(1)); }); });
}
} }
double wide4_37925 = (num(element(element(R3_37924, double(i32(num(lengthOf(R3_37924, SITE(45061)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_37843)); Value g_37926 = ({ const Value t73191 = x_37837; ({ const Value t73192[] = {Value((num(cx_37843) - wide4_37925)), Value(0.0), add(cx_37843, Value(wide4_37925)), Value(0.0)}; invoke(t73191, NM(265), SITE(45062), t73192, uint32_t(4)); }); });
for (Walk t73193(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t73193.next();) { const Value t73194 = listOf(t73193.now()); Value t_37937 = element(t73194, 0.0); Value k_37938 = element(t73194, 1.0);
(void)({ const Value t73195 = g_37926; ({ const Value t73196[] = {t_37937, f4696(f4698(base10_37920, k_37938), MISSING, q2_37839)}; invoke(t73195, NM(43), SITE(45063), t73196, uint32_t(2)); }); });
}
Value tip2_37927 = ({ Arr* t73197 = array(2); t73197->push(Value(0.0)); spread(t73197, f4700(r_37919, a0_37921, B12_37840)); const Value t73197r = call(P14_37845, undefined, t73197->a, uint32_t(t73197->n)); keep(t73197); t73197r; }); Value e_37928 = element(R3_37924, 0.0);
(void)({ const Value t73198 = x_37837; invoke(t73198, NM(159), SITE(45064), nullptr, uint32_t(0)); });
(void)({ const Value t73199 = x_37837; ({ Arr* t73200 = array(1); spread(t73200, element(L3_37923, (num(lengthOf(L3_37923, SITE(45065))) - 1.0))); const Value t73200r = invoke(t73199, NM(166), SITE(45066), t73200->a, uint32_t(t73200->n)); keep(t73200); t73200r; }); });
{ double n3_37939 = (num(lengthOf(L3_37923, SITE(45067))) - 1.0);
for (; (n3_37939 >= 0.0); (n3_37939 = (n3_37939 - 1.0))) {
(void)({ const Value t73202 = x_37837; ({ Arr* t73203 = array(1); spread(t73203, element(L3_37923, n3_37939)); const Value t73203r = invoke(t73202, NM(165), SITE(45068), t73203->a, uint32_t(t73203->n)); keep(t73203); t73203r; }); });
} }
(void)({ const Value t73204 = x_37837; ({ Arr* t73205 = array(5); t73205->push(({ Value t73207 = element(element(L3_37923, 0.0), 0.0); add(t73207, Value((({ Value t73206 = element(tip2_37927, 0.0); (num(t73206) - num(element(element(L3_37923, 0.0), 0.0))); }) * 0.1))); })); t73205->push(({ Value t73209 = element(tip2_37927, 1.0); add(t73209, Value((({ Value t73208 = element(e_37928, 1.0); (num(t73208) - num(element(tip2_37927, 1.0))); }) * 0.25))); })); t73205->push(Value(({ Value t73211 = element(tip2_37927, 0.0); (num(t73211) - (({ Value t73210 = element(e_37928, 0.0); (num(t73210) - num(element(tip2_37927, 0.0))); }) * 0.55)); }))); t73205->push(element(tip2_37927, 1.0)); spread(t73205, tip2_37927); const Value t73205r = invoke(t73204, NM(213), SITE(45069), t73205->a, uint32_t(t73205->n)); keep(t73205); t73205r; }); });
(void)({ const Value t73212 = x_37837; ({ Arr* t73213 = array(5); t73213->push(({ Value t73215 = element(tip2_37927, 0.0); add(t73215, Value((({ Value t73214 = element(e_37928, 0.0); (num(t73214) - num(element(tip2_37927, 0.0))); }) * 0.55))); })); t73213->push(element(tip2_37927, 1.0)); t73213->push(Value(({ Value t73217 = element(e_37928, 0.0); (num(t73217) - (({ Value t73216 = element(e_37928, 0.0); (num(t73216) - num(element(tip2_37927, 0.0))); }) * 0.1)); }))); t73213->push(({ Value t73219 = element(tip2_37927, 1.0); add(t73219, Value((({ Value t73218 = element(e_37928, 1.0); (num(t73218) - num(element(tip2_37927, 1.0))); }) * 0.25))); })); spread(t73213, e_37928); const Value t73213r = invoke(t73212, NM(213), SITE(45070), t73213->a, uint32_t(t73213->n)); keep(t73213); t73213r; }); });
for (Walk t73220(R3_37924); t73220.next();) { Value q3_37940 = t73220.now();
(void)({ const Value t73221 = x_37837; ({ Arr* t73222 = array(1); spread(t73222, q3_37940); const Value t73222r = invoke(t73221, NM(165), SITE(45071), t73222->a, uint32_t(t73222->n)); keep(t73222); t73222r; }); });
}
(void)({ const Value t73223 = x_37837; invoke(t73223, NM(164), SITE(45072), nullptr, uint32_t(0)); });
(void)({ const Value t73224 = g_37926; set(x_37837, NM(25), t73224, SITE(45073)); t73224; });
(void)({ const Value t73225 = x_37837; invoke(t73225, NM(161), SITE(45074), nullptr, uint32_t(0)); });
(void)({ const Value t73226 = f4696(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_37839); set(x_37837, NM(158), t73226, SITE(45075)); t73226; });
(void)({ const double t73227 = 1.2; set(x_37837, NM(162), Value(t73227), SITE(45076)); t73227; });
(void)({ const Value t73228 = x_37837; invoke(t73228, NM(163), SITE(45077), nullptr, uint32_t(0)); });
Value sh3_37929 = ({ const Value t73229 = x_37837; ({ const Value t73230[] = {Value(0.0), element(tip2_37927, 1.0), Value(0.0), ({ Value t73233 = element(tip2_37927, 1.0); add(t73233, Value((({ Value t73232 = ({ Value t73231 = get(box10_37838, NM(8), SITE(45078)); add(t73231, get(box10_37838, NM(182), SITE(45079))); }); (num(t73232) - num(element(tip2_37927, 1.0))); }) * 0.6))); })}; invoke(t73229, NM(265), SITE(45080), t73230, uint32_t(4)); }); });
(void)({ const Value t73234 = sh3_37929; ({ const Value t73235[] = {Value(0.0), TX(2616)}; invoke(t73234, NM(43), SITE(45081), t73235, uint32_t(2)); }); });
(void)({ const Value t73236 = sh3_37929; ({ const Value t73237[] = {Value(0.35), TX(2617)}; invoke(t73236, NM(43), SITE(45082), t73237, uint32_t(2)); }); });
(void)({ const Value t73238 = sh3_37929; ({ const Value t73239[] = {Value(1.0), TX(2618)}; invoke(t73238, NM(43), SITE(45083), t73239, uint32_t(2)); }); });
(void)({ const Value t73240 = sh3_37929; set(x_37837, NM(25), t73240, SITE(45084)); t73240; });
(void)({ const Value t73241 = x_37837; invoke(t73241, NM(161), SITE(45085), nullptr, uint32_t(0)); });
(void)({ const Value t73242 = f4696(f4698(base10_37920, Value(0.45)), 0.7, q2_37839); set(x_37837, NM(158), t73242, SITE(45086)); t73242; });
(void)({ const double t73243 = 1.0; set(x_37837, NM(162), Value(t73243), SITE(45087)); t73243; });
for (Walk t73244(listed({Value((-1.0)), Value(1.0)})); t73244.next();) { Value s2_37941 = t73244.now();
{
(void)({ const Value t73245 = x_37837; invoke(t73245, NM(159), SITE(45088), nullptr, uint32_t(0)); });
{ double a2_37942 = (a0_37921 + 3.0);
for (; less(Value(a2_37942), a1_37916, 2); (void)(a2_37942 = (a2_37942 + 3.0))) {
{
const Value t73247 = listOf(f4700(r_37919, a2_37942, B12_37840)); Value h4_37943 = element(t73247, 0.0); Value z_37944 = element(t73247, 1.0);
(void)({ const Value t73248 = x_37837; ({ Arr* t73249 = array(1); spread(t73249, ({ const Value t73250[] = {Value(((num(s2_37941) * num(w_37917)) * 0.86)), Value((num(h4_37943) - 0.014)), z_37944}; call(P14_37845, undefined, t73250, uint32_t(3)); })); const Value t73249r = invoke(t73248, NM(165), SITE(45089), t73249->a, uint32_t(t73249->n)); keep(t73249); t73249r; }); });
}
} }
(void)({ const Value t73251 = x_37837; invoke(t73251, NM(163), SITE(45090), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73252 = x_37837; invoke(t73252, NM(38), SITE(45091), nullptr, uint32_t(0)); });
return undefined;
}
// function 142094
Value w4760(const Call& c) { (void)c;   const Value el2_38315 = c.fn->held_()[0]; const Value o_38317 = c.fn->held_()[1]; const Value i_38316 = c.fn->held_()[2];   
if (truthy(get(el2_38315, NM(1856), SITE(45675)))) {
(void)({ const Value t74165 = ({ const Value t74164 = get(o_38317, NM(1637), SITE(45676)); truthy(t74164) ? t74164 : Value(function(w4761, "", 0, {el2_38315, i_38316, o_38317}, 2)); }); call(t74165, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 142095
Value w4761(const Call& c) { (void)c;   const Value el2_38315 = c.fn->held_()[0]; const Value i_38316 = c.fn->held_()[1]; const Value o_38317 = c.fn->held_()[2];   
return f4759(el2_38315, i_38316, o_38317);
}
// t 142500
double f4769(double d_38368, Value g_38364) { 
Value k_38369 = ({ const Value t74231 = g_38364; ({ const Value t74232[] = {Value(function(w4770, "", 1, {Value(d_38368)}, 2))}; invoke(t74231, NM(500), SITE(45710), t74232, uint32_t(1)); }); });
return (less(k_38369, Value(1.0), 0) ? NAN : ((num(k_38369) - ({ double t74234 = (num(element(g_38364, k_38369)) - d_38368); (t74234 / Jmax(0.000001, ({ Value t74233 = element(g_38364, k_38369); (num(t74233) - num(element(g_38364, (num(k_38369) - 1.0)))); }))); })) / 10.0));
}
// programme 145954
Value f4784(Value songs_38461, Value lines4_38462, Value rnd5_38463) { Globals& G = *now_; if (missing(rnd5_38463)) rnd5_38463 = get(global(NM(14), SITE(45754)), NM(1270), SITE(45755)); 

Value l_38465 = null;
{ double i_38480 = 0.0;
for (; ((i_38480 < 200.0) && !truthy(l_38465)); (i_38480 = (i_38480 + 1.0))) {
(void)(l_38465 = f4785(songs_38461, rnd5_38463));
} }
(void)({ Value t74364 = l_38465; if (t74364.none()) { t74364 = ({ const Value t74365[] = {songs_38461, rnd5_38463}; call(G.mix15_4446, undefined, t74365, uint32_t(2)); }); l_38465 = t74364; } t74364; });
if (!truthy(lengthOf(lines4_38462, SITE(45756)))) {
return l_38465;
}
Value blocks3_38466 = Value(array());
{ Box* n3_38481 = box(lengthOf(l_38465, SITE(45757)));
for (bool t74366 = false;; t74366 = true) { if (t74366) { n3_38481 = box(n3_38481->v);  } if (!less(n3_38481->v, Value(0.0), 1)) break;
{
Value g_38482 = ({ const Value t74367 = listed({Value(3.0), Value(4.0)}); ({ const Value t74368[] = {Value(function(w4789, "", 1, {Value(reinterpret_cast<uint64_t>(n3_38481), 0)}, 2))}; invoke(t74367, NM(52), SITE(45758), t74368, uint32_t(1)); }); }); Value k_38483 = (truthy(lengthOf(g_38482, SITE(45760))) ? element(g_38482, double(i32(({ Value t74369 = call(rnd5_38463, undefined, nullptr, uint32_t(0)); (num(t74369) * num(lengthOf(g_38482, SITE(45759)))); })) | i32(0.0))) : n3_38481->v);
(void)({ const Value t74370 = blocks3_38466; ({ const Value t74371[] = {({ const Value t74372 = l_38465; ({ const Value t74373[] = {Value(0.0), k_38483}; invoke(t74372, NM(318), SITE(45761), t74373, uint32_t(2)); }); })}; invoke(t74370, NM(2), SITE(45762), t74371, uint32_t(1)); }); });
(void)(n3_38481->v = Value((num(n3_38481->v) - num(k_38483))));
}
} }
double far7_38467 = Jmin(3.0, (num(lengthOf(lines4_38462, SITE(45763))) - 1.0)); Value said_38468 = Value(array());
{ double i_38485 = 0.0;
for (; ({ double t74375 = i_38485; less(Value(t74375), lengthOf(blocks3_38466, SITE(45764)), 0); }); (i_38485 = (i_38485 + 1.0))) {
{
Value near13_38486 = ({ Arr* t74376 = array(2); spread(t74376, ({ const Value t74377 = said_38468; ({ const Value t74378[] = {Value((-far7_38467))}; invoke(t74377, NM(211), SITE(45765), t74378, uint32_t(1)); }); })); spread(t74376, (({ double t74382 = (i_38485 + far7_38467); less(Value(t74382), lengthOf(blocks3_38466, SITE(45768)), 3); }) ? ({ const Value t74379 = said_38468; ({ const Value t74380[] = {Value(0.0), Value((({ double t74381 = (i_38485 + far7_38467); (t74381 - num(lengthOf(blocks3_38466, SITE(45766)))); }) + 1.0))}; invoke(t74379, NM(211), SITE(45767), t74380, uint32_t(2)); }); }) : Value(array()))); Value{t74376}; }); Value f3_38488 = ({ const Value t74386 = ({ const Value t74384 = ({ const Value t74383[] = {lines4_38462, rnd5_38463}; call(G.mix15_4446, undefined, t74383, uint32_t(2)); }); ({ const Value t74385[] = {Value(function(w4792, "", 1, {Value(far7_38467), near13_38486}, 2))}; invoke(t74384, NM(52), SITE(45769), t74385, uint32_t(1)); }); }); ({ const Value t74387[] = {Value(function(w4793, "", 2, {said_38468}, 2))}; invoke(t74386, NM(67), SITE(45770), t74387, uint32_t(1)); }); });
(void)({ const Value t74388 = said_38468; ({ const Value t74389[] = {({ const Value t74391 = element(f3_38488, 0.0); !t74391.none() ? t74391 : element(lines4_38462, ({ double t74390 = i_38485; Jmod(t74390, num(lengthOf(lines4_38462, SITE(45771)))); })); })}; invoke(t74388, NM(2), SITE(45772), t74389, uint32_t(1)); }); });
}
} }
return ({ const Value t74392 = blocks3_38466; ({ const Value t74393[] = {Value(function(w4794, "", 2, {said_38468}, 2))}; invoke(t74392, NM(472), SITE(45773), t74393, uint32_t(1)); }); });
}
// function 151076
Value w4807(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_38654 = c.fn->held_()[1]; const Value c2_38652 = c.fn->held_()[2];  Value x_38657 = c[0]; 
return ({ const bool t74610 = equal(get(element(FAULTS2_38567->v, get(x_38657, NM(181), SITE(45978))), NM(1786), SITE(45979)), TX(51)); !t74610 ? Value(t74610) : ({ const Value t74609 = ({ const Value t74605 = get(o_38654, NM(1912), SITE(45980)); ({ const Value t74606[] = {Value(function(w4808, "", 1, {x_38657}, 2))}; invoke(t74605, NM(55), SITE(45981), t74606, uint32_t(1)); }); }); truthy(t74609) ? t74609 : Value(!truthy(({ const Value t74607 = get(get(c2_38652, NM(449), SITE(45982)), NM(1559), SITE(45983)); ({ const Value t74608[] = {get(x_38657, NM(181), SITE(45984))}; invoke(t74607, NM(277), SITE(45985), t74608, uint32_t(1)); }); }))); }); });
}
// function 151059
Value w4865(const Call& c) { (void)c;     Value x_38826 = c[0]; 
return get(x_38826, NM(638), SITE(46557));
}
// function 153436
Value w5039(const Call& c) { (void)c;   const Value here3_39376 = c.fn->held_()[0]; const Value had_39375 = c.fn->held_()[1];  Value t_39384 = c[0]; 
return Value((!truthy(({ const Value t76676 = here3_39376; ({ const Value t76677[] = {t_39384}; invoke(t76676, NM(277), SITE(47934), t76677, uint32_t(1)); }); })) && !truthy(({ const Value t76680 = ({ const Value t76678 = had_39375; ({ const Value t76679[] = {Value((-5.0))}; invoke(t76678, NM(211), SITE(47935), t76679, uint32_t(1)); }); }); ({ const Value t76681[] = {t_39384}; invoke(t76680, NM(277), SITE(47936), t76681, uint32_t(1)); }); }))));
}
// mk 153551
Value f5059(Value by3_39442, Value g_39443, double base10_39444, Value s2_39434, double k_39435) { Globals& G = *now_; 
Value o_39445 = ({ const Value t76857 = G.GOALS_4779; const Value t76858 = element(t76857, g_39443); ({ const Value t76859[] = {s2_39434}; call(t76858, t76857, t76859, uint32_t(1)); }); });
return ({ Obj* t76860 = object(6); t76860->put(NM(1506), by3_39442); copyInto(t76860, o_39445); t76860->put(NM(939), Value(0.0)); t76860->put(NM(863), ({ const Value t76861[] = {Value((base10_39444 * k_39435))}; call(G.round52_4605, undefined, t76861, uint32_t(1)); })); t76860->put(NM(635), ({ const Value t76862[] = {Value(((base10_39444 * k_39435) * 0.2))}; call(G.round52_4605, undefined, t76862, uint32_t(1)); })); t76860->put(NM(871), Value(({ double t76864 = G.LAST_RACE_4661; Jmin(t76864, num(({ Value t76863 = get(s2_39434, NM(1901), SITE(48096)); add(t76863, Value((equal(g_39443, TX(3172)) ? 9.0 : 8.0))); }))); }))); Value{t76860}; });
}
// tell 153558
Value f5061(Value t_39450, Value mood_39451, Value s2_39446) { Globals& G = *now_; 
(void)({ const Value t76906[] = {s2_39446, t_39450, mood_39451}; call(G.note_4681, undefined, t76906, uint32_t(3)); });
if (truthy(get(s2_39446, NM(2035), SITE(48143)))) {
(void)({ const Value t76909 = ({ const Value t76908 = get(s2_39446, NM(2035), SITE(48146)); Value t76907 = get(t76908, NM(1727), SITE(48144)); if (!truthy(t76907)) { t76907 = Value(array()); set(t76908, NM(1727), t76907, SITE(48145)); } t76907; }); ({ const Value t76910[] = {t_39450}; invoke(t76909, NM(2), SITE(48147), t76910, uint32_t(1)); }); });
} else {
(void)({ const Value t76912 = made(SHAPE(781), {({ const Value t76911[] = {s2_39446}; call(G.stamp2_4718, undefined, t76911, uint32_t(1)); }), t_39450}); set(s2_39446, NM(2089), t76912, SITE(48148)); t76912; });
}
return undefined;
}
// function 154760
Value w5096(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39562 = c.fn->held_()[0]; const bool low__39580 = truthy(c.fn->held_()[1]);  Value id_39584 = c[0]; 
return Value((({ Value t77454 = get(element(get(s2_39562, NM(1951), SITE(48659)), id_39584), NM(924), SITE(48660)); less(t77454, ({ const Value t77453[] = {s2_39562}; call(G.stamp2_4718, undefined, t77453, uint32_t(1)); }), 2); }) && !truthy(({ const bool t77457 = low__39580; !t77457 ? Value(t77457) : ({ const Value t77456 = ({ const Value t77455[] = {get(element(G.RIVALS_4668, id_39584), NM(110), SITE(48661))}; call(G.noRoof_4822, undefined, t77455, uint32_t(1)); }); truthy(t77456) ? t77456 : Value(equal(id_39584, TX(2453))); }); }))));
}
// function 155393
Value w5153(const Call& c) { (void)c;     Value c2_39826 = c[0]; 
return Value(!truthy(get(c2_39826, NM(2087), SITE(49873))));
}
// function 156678
Value w5267(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40195 = c[0]; 
(void)({ const Value t79622 = p3_40195; ({ const Value t79623[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3842)}; invoke(t79622, NM(126), SITE(50697), t79623, uint32_t(5)); }); });
(void)({ const Value t79624 = p3_40195; ({ const Value t79625[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3843), Value(0.0)}; invoke(t79624, NM(126), SITE(50698), t79625, uint32_t(6)); }); });
(void)({ const Value t79626 = p3_40195; ({ const Value t79627[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(841), {G.INK8_4892, TX(3844)})}; invoke(t79626, NM(930), SITE(50699), t79627, uint32_t(5)); }); });
(void)({ const Value t79628 = p3_40195; ({ const Value t79629[] = {TX(3845), Value(0.0), Value((-0.54)), Value(0.1), TX(3825)}; invoke(t79628, NM(122), SITE(50700), t79629, uint32_t(5)); }); });
(void)({ const Value t79630 = p3_40195; ({ const Value t79631[] = {TX(3846), Value(0.0), Value((-0.62)), Value(0.055), TX(3825), TX(11), Value(500.0)}; invoke(t79630, NM(122), SITE(50701), t79631, uint32_t(7)); }); });
(void)({ const Value t79632 = p3_40195; ({ const Value t79633[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3804), Value(0.0)}; invoke(t79632, NM(221), SITE(50702), t79633, uint32_t(3)); }); });
return undefined;
}
// function 156701
Value w5273(const Call& c) { (void)c;     Value p2_40201 = c[0]; 
(void)({ const Value t79650 = p2_40201; ({ const Value t79651[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79650, NM(315), SITE(50712), t79651, uint32_t(3)); }); });
(void)({ const Value t79652 = p2_40201; ({ const Value t79653[] = {Value(0.32), Value(0.0), Value(function(w5274, "", 1, {}, 2))}; invoke(t79652, NM(431), SITE(50713), t79653, uint32_t(3)); }); });
return undefined;
}
// function 159669
Value w5503(const Call& c) { (void)c;     Value p2_41031 = c[0]; 
(void)({ const Value t81840 = p2_41031; ({ const Value t81841[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1707), Value(0.0)}; invoke(t81840, NM(126), SITE(51933), t81841, uint32_t(6)); }); });
(void)({ const Value t81842 = p2_41031; ({ const Value t81843[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4117), Value(1.0), Value(0.004)}; invoke(t81842, NM(126), SITE(51934), t81843, uint32_t(7)); }); });
(void)({ const Value t81844 = p2_41031; ({ const Value t81845[] = {TX(4244), Value(0.05), Value(0.055), Value(0.06), TX(4245)}; invoke(t81844, NM(122), SITE(51935), t81845, uint32_t(5)); }); });
(void)({ const Value t81846 = p2_41031; ({ const Value t81847[] = {TX(4246), Value(0.05), Value(0.015), Value(0.04), TX(4245)}; invoke(t81846, NM(122), SITE(51936), t81847, uint32_t(5)); }); });
return undefined;
}
// function 159742
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41056 = c[0]; 
return ({ const Value t81962[] = {p3_41056, Value(L3_41054)}; call(G.spanner_1530, undefined, t81962, uint32_t(2)); });
}
// view 161125
Value w5655(const Call& c) { (void)c;   const double mid5_41448 = num(c.fn->held_()[0]); const Value G16_41442 = c.fn->held_()[1];  Value t_41449 = c[0]; 
return ((less(t_41449, Value(4.2), 0) || less(t_41449, Value(8.4), 1)) ? listed({Value(mid5_41448), Value(1.2), Value(1.0)}) : listed({Value((num(get(G16_41442, NM(534), SITE(52507))) - 0.1)), Value(0.8), Value(2.6)}));
}
// x 161197
double f5681(Value t_41534, double hit2_41530) { 
return (less(t_41534, Value(hit2_41530), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41534) / hit2_41530)), 1.5)) : 0.0);
}
// view 161232
Value w5697(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value G16_41560 = c.fn->held_()[1];  Value t_41568 = c[0]; 
return (less(t_41568, Value(9.6), 0) ? listed({({ const Value t83063[] = {Value((num(get(P14_41559, NM(128), SITE(52666))) - 0.4)), Value((num(get(P14_41559, NM(128), SITE(52667))) - 0.1)), ({ const Value t83064[] = {t_41568, Value(1.0), Value(3.0)}; call(G.S19_5088, undefined, t83064, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83063, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G16_41560, NM(534), SITE(52668)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// at 161688
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_41946 = truthy(c.fn->held_()[0]); const Value c2_41940 = c.fn->held_()[1]; const Value mx_41945 = c.fn->held_()[2]; const Value ex_41943 = c.fn->held_()[3]; const double y_41944 = num(c.fn->held_()[4]); const Value what_41941 = c.fn->held_()[5]; const Value G16_41942 = c.fn->held_()[6];  Value t_41948 = c[0]; 
double out10_41949 = ({ Value t83782 = ({ const Value t83780[] = {t_41948, Value(0.9), Value(1.5)}; call(G.S21_5146, undefined, t83780, uint32_t(3)); }); (num(t83782) * (big3_41946 ? 1.0 : (1.0 - num(({ const Value t83781[] = {t_41948, Value(3.0), Value(3.6)}; call(G.S21_5146, undefined, t83781, uint32_t(3)); }))))); }); Value m3_41950 = ({ Value t83783 = get(c2_41940, NM(909), SITE(53116)); Value t83784 = listed({listed({Value(0.0), mx_41945, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), mx_41945, TX(3934)}), listed({Value((big3_41946 ? 9.0 : 3.6)), mx_41945, TX(4497), made(SHAPE(104), {TX(3932)})})}); f5322(t_41948, t83783, t83784, made(SHAPE(183), {Value((-1.0))})); }); Value hx7_41951 = ({ const Value t83785[] = {add(ex_41943, Value(0.06)), Value((num(mx_41945) - 0.36)), Value(out10_41949)}; call(G.mix27_5142, undefined, t83785, uint32_t(3)); }); Value hy2_41952 = ({ const Value t83786[] = {Value(y_41944), Value((big3_41946 ? 0.3 : 0.74)), Value(out10_41949)}; call(G.mix27_5142, undefined, t83786, uint32_t(3)); });
if (truthy(({ const Value t83787[] = {t_41948, Value(0.9), Value((big3_41946 ? 9.0 : 3.6))}; call(G.on8_5147, undefined, t83787, uint32_t(3)); }))) {
(void)({ Value t83788 = add(hx7_41951, Value(0.08)); f5323(m3_41950, t83788, hy2_41952, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83790 = add(ex_41943, Value(0.14)); f5323(m3_41950, t83790, Value(((y_41944 + 0.04) + (0.035 * num(({ const Value t83789[] = {t_41948, Value((less(t_41948, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4923, undefined, t83789, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(969), {made(SHAPE(972), {Value((big3_41946 && (out10_41949 > 0.02)))}), listed({m3_41950}), listed({Value(function(w5791, "", 1, {what_41941, ex_41943, t_41948, Value(out10_41949), Value(big3_41946), hx7_41951, G16_41942, hy2_41952}, 2))})});
}
// function 172487
Value w6010(const Call& c) { (void)c;   const Value list5_42864 = c.fn->held_()[0];  Value f3_42869 = c[0]; 
return ({ const Value t85522 = list5_42864; ({ const Value t85523[] = {f3_42869}; invoke(t85522, NM(355), SITE(54361), t85523, uint32_t(1)); }); });
}
// small 28
Value w6116(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_189;
}
// back 2901
Value w6410(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44790 = c[0]; Value S37_44791 = c[1]; Value D9_44792 = c[2]; 
Value W8_44793 = TX(5703); Value st4_44794 = made(SHAPE(1085), {Value(0.72), Value(0.14), Value(0.9)}); Value x_44795 = get(p_44790, NM(7), SITE(59237));
(void)({ const Value t91331 = p_44790; ({ const Value t91332[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t91333 = p_44790; ({ const Value t91334[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5364), TX(1538), TX(5182)}; invoke(t91333, NM(1062), SITE(59238), t91334, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91331, NM(278), SITE(59239), t91332, uint32_t(5)); }); });
(void)({ const Value t91335 = p_44790; ({ const Value t91336[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5325), TX(5158), Value(1.2)}; invoke(t91335, NM(278), SITE(59240), t91336, uint32_t(5)); }); });
for (Walk t91337(listed({Value((-60.0)), Value(60.0)})); t91337.next();) { Value X_44796 = t91337.now();
{
(void)({ const Value t91338 = p_44790; ({ const Value t91339[] = {X_44796, Value(8.0), Value(60.0), TX(245), TX(5163)}; invoke(t91338, NM(683), SITE(59241), t91339, uint32_t(5)); }); });
(void)({ const Value t91340 = p_44790; ({ const Value t91341[] = {X_44796, Value(8.0), Value(61.0), Value(2.2), ({ const Value t91342 = p_44790; ({ const Value t91343[] = {X_44796, Value(8.0), Value(61.0)}; invoke(t91342, NM(1047), SITE(59242), t91343, uint32_t(3)); }); })}; invoke(t91340, NM(47), SITE(59243), t91341, uint32_t(5)); }); });
(void)({ const Value t91344 = p_44790; ({ const Value t91345[] = {X_44796, Value(8.0), Value(59.6), Value(0.7), TX(5158)}; invoke(t91344, NM(47), SITE(59244), t91345, uint32_t(5)); }); });
}
}
(void)({ const Value t91346 = p_44790; ({ const Value t91347[] = {S37_44791, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W8_44793, W8_44793, W8_44793}), TX(5704)})}; invoke(t91346, NM(2509), SITE(59245), t91347, uint32_t(3)); }); });
(void)({ const Value t91348 = p_44790; ({ const Value t91349[] = {S37_44791, get(S37_44791, NM(1097), SITE(59246)), get(S37_44791, NM(288), SITE(59247)), Value(55.4), Value(3.2), TX(5705)}; invoke(t91348, NM(901), SITE(59248), t91349, uint32_t(6)); }); });
(void)({ const Value t91350 = p_44790; ({ const Value t91351[] = {S37_44791, Value(41.0), Value(11.0), W8_44793, made(SHAPE(1125), {st4_44794})}; invoke(t91350, NM(2510), SITE(59249), t91351, uint32_t(5)); }); });
(void)({ const Value t91352 = p_44790; ({ const Value t91353[] = {add(add(TX(5175), get(S37_44791, NM(2511), SITE(59250))), TX(2674)), Value((-60.0)), Value(47.5), Value(6.4), TX(5174), made(SHAPE(1115), {Value(44.0)})}; invoke(t91352, NM(596), SITE(59251), t91353, uint32_t(6)); }); });
(void)({ const Value t91354 = p_44790; ({ const Value t91355[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5192), TX(5235)}; invoke(t91354, NM(269), SITE(59252), t91355, uint32_t(7)); }); });
(void)({ const Value t91356[] = {p_44790, Value(60.0), Value(8.0), Value(57.0), f6258(D9_44792, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t91357 = object(2); copyInto(t91357, st4_44794); t91357->put(NM(4), Value(0.64)); Value{t91357}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_43728, undefined, t91356, uint32_t(6)); });
(void)({ const Value t91358 = p_44790; ({ const Value t91359[] = {get(U2_43709, NM(115), SITE(59253)), Value(60.0), Value(45.0), Value(6.8), TX(5174)}; invoke(t91358, NM(596), SITE(59254), t91359, uint32_t(5)); }); });
(void)({ const Value t91360 = get(self, NM(1154), SITE(59255)); ({ const Value t91361[] = {Value(function(w6411, "", 2, {clk2_43698, p_44790, W8_44793, st4_44794}, 2))}; invoke(t91360, NM(21), SITE(59256), t91361, uint32_t(1)); }); });
(void)({ const Value t91362 = p_44790; ({ const Value t91363[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5163), TX(5507), Value(0.8)}; invoke(t91362, NM(82), SITE(59257), t91363, uint32_t(8)); }); });
return undefined;
}
// engineOf 3222
Value w6441(const Call& c) { Globals& G = *now_; (void)c;     Value i_45005 = c[0]; 
return (truthy(({ const bool t91826 = less(i_45005, Value((-10.0)), 0); !t91826 ? Value(t91826) : element(G.ROWS_88, i_45005); })) ? element(element(G.ROWS_88, i_45005), 1.0) : i_45005);
}
// figs 4433
Value w6519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45483 = c[0]; Value px3_45484 = c[1]; Value py2_45485 = c[2]; Value h4_45486 = c[3]; Value color_45487 = c[4]; Value st4_45488 = c[5]; Value rot_45489 = c[6]; 
return ({ const Value t92623[] = {s2_45483, px3_45484, py2_45485, h4_45486, ({ const Value t92624 = self; ({ const Value t92625[] = {color_45487}; invoke(t92624, NM(128), SITE(60070), t92625, uint32_t(1)); }); }), st4_45488, rot_45489}; call(superGet(HOMECLASS, NM(2508), false, self), self, t92623, uint32_t(7)); });
}
// constructor 6434
Value w6714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46384 = c[0]; 
(void)({ const Value t95542 = ({ const Value t95541[] = {el2_46384}; construct(G.Surface_48, t95541, uint32_t(1)); }); set(self, NM(77), t95542, SITE(61941)); t95542; });
(void)({ const Value t95543 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t95543, SITE(61942)); t95543; });
(void)({ const Value t95544 = null; set(self, NM(565), t95544, SITE(61943)); t95544; });
(void)({ const double t95545 = 0.0; set(self, NM(30), Value(t95545), SITE(61944)); t95545; });
(void)({ const double t95553 = ({ const double t95552 = ({ const double t95551 = ({ const double t95550 = ({ const double t95549 = ({ const double t95548 = ({ const double t95547 = ({ const double t95546 = 0.0; set(self, NM(1999), Value(t95546), SITE(61945)); t95546; }); set(self, NM(1444), Value(t95547), SITE(61946)); t95547; }); set(self, NM(363), Value(t95548), SITE(61947)); t95548; }); set(self, NM(835), Value(t95549), SITE(61948)); t95549; }); set(self, NM(2541), Value(t95550), SITE(61949)); t95550; }); set(self, NM(420), Value(t95551), SITE(61950)); t95551; }); set(self, NM(2542), Value(t95552), SITE(61951)); t95552; }); set(self, NM(115), Value(t95553), SITE(61952)); t95553; });
return self;
}
// function 7811
Value w6875(const Call& c) { (void)c;   const Value v_47174 = c.fn->held_()[0];  Value q2_47177 = c[0]; 
return Value(equal(element(q2_47177, 0.0), v_47174));
}
// farOf 8499
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47494 = c[0]; 
return ({ Value t98191 = ({ Value t98190 = ({ Value t98189 = ({ const Value t98187[] = {q2_47494}; call(G.base_236, undefined, t98187, uint32_t(1)); }); add(t98189, Value(({ double t98188 = G.LANE_229; (t98188 * (num(get(q2_47494, NM(235), SITE(64478))) - 1.0)); }))); }); add(t98190, Value(G.HALF_231)); }); add(t98191, get(q2_47494, NM(337), SITE(64479))); });
}
// see 10833
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value x_48183 = c[0]; Value y_48184 = c[1]; 
if (less(x_48183, G.x0_409, 0)) {
(void)(G.x0_409 = x_48183);
}
if (less(x_48183, G.x1_411, 1)) {
(void)(G.x1_411 = x_48183);
}
if (less(y_48184, G.y0_410, 0)) {
(void)(G.y0_410 = y_48184);
}
if (less(y_48184, G.y1_412, 1)) {
(void)(G.y1_412 = y_48184);
}
return undefined;
}
// fill 11984
Value w7186(const Call& c) { (void)c;   const Value K_48647 = c.fn->held_()[0];  Value q2_48688 = c[0]; 
return ({ const Value t100598 = K_48647; ({ const Value t100599[] = {({ const Value t100600 = K_48647; ({ const Value t100601[] = {({ const Value t100602 = get(K_48647, NM(171), SITE(66310)); ({ const Value t100603[] = {q2_48688}; invoke(t100602, NM(267), SITE(66311), t100603, uint32_t(1)); }); }), get(get(K_48647, NM(171), SITE(66312)), NM(78), SITE(66313)), Value((0.35 * num(get(get(K_48647, NM(171), SITE(66314)), NM(203), SITE(66315)))))}; invoke(t100600, NM(234), SITE(66316), t100601, uint32_t(3)); }); })}; invoke(t100598, NM(233), SITE(66317), t100599, uint32_t(1)); }); });
}
// onion 12281
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48815 = c[0]; Value a2_48816 = c[1]; Value b_48817 = c[2]; Value w_48818 = c[3]; Value q2_48819 = c[4]; 
Value u_48820 = add(a2_48816, Value((num(w_48818) / 2.0))); Value l_48821 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_48822 = (num(w_48818) / 8.0);
(void)({ const Value t100722 = P14_48815; ({ const Value t100723[] = {({ Arr* t100724 = array(2); spread(t100724, ({ const Value t100725 = l_48821; ({ const Value t100726[] = {Value(function(w7208, "", 1, {u_48820, w_48818, b_48817, Value(k_48822)}, 2))}; invoke(t100725, NM(16), SITE(66406), t100726, uint32_t(1)); }); })); spread(t100724, ({ const Value t100729 = ({ const Value t100727 = l_48821; ({ const Value t100728[] = {Value(function(w7209, "", 1, {u_48820, w_48818, b_48817, Value(k_48822)}, 2))}; invoke(t100727, NM(16), SITE(66407), t100728, uint32_t(1)); }); }); invoke(t100729, NM(201), SITE(66408), nullptr, uint32_t(0)); })); Value{t100724}; }), ({ const Value t100730 = P14_48815; ({ const Value t100731[] = {q2_48819}; invoke(t100730, NM(249), SITE(66409), t100731, uint32_t(1)); }); })}; invoke(t100722, NM(245), SITE(66410), t100723, uint32_t(2)); }); });
(void)({ const Value t100732[] = {P14_48815, u_48820, add(b_48817, Value(((7.4 * k_48822) * 1.5))), Value(2.6)}; call(G.cross_492, undefined, t100732, uint32_t(4)); });
return undefined;
}
// juniper 18621
Value w7670(const Call& c) { (void)c;     Value set7_51809 = c[0]; Value h4_51810 = c[1]; 
return ({ const Value t109110[] = {Value(5.0), Value(function(w7671, "", 1, {h4_51810}, 2))}; call(set7_51809, undefined, t109110, uint32_t(2)); });
}
// function 18621
Value w7671(const Call& c) { (void)c;   const Value h4_51810 = c.fn->held_()[0];  Value s2_51811 = c[0]; 
Value l_51812 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_51813 = (0.13 + (0.07 * num(({ const Value t109111[] = {s2_51811, Value(1.0)}; call(h4_51810, undefined, t109111, uint32_t(2)); }))));
{ double i_51814 = 1.0;
for (; (i_51814 < 7.0); (i_51814 = (i_51814 + 1.0))) {
(void)({ const Value t109113 = l_51812; ({ const Value t109114[] = {listed({Value(({ double t109116 = ((-w_51813) * std::sin((M_PI * (0.16 + ((0.84 * i_51814) / 7.0))))); (t109116 * (0.8 + (0.4 * num(({ const Value t109115[] = {s2_51811, Value(i_51814)}; call(h4_51810, undefined, t109115, uint32_t(2)); }))))); })), Value((i_51814 / 7.0))})}; invoke(t109113, NM(2), SITE(71844), t109114, uint32_t(1)); }); });
} }
(void)({ const Value t109117 = l_51812; ({ const Value t109118[] = {listed({Value(0.02), Value(1.0)})}; invoke(t109117, NM(2), SITE(71845), t109118, uint32_t(1)); }); });
{ double i_51815 = 6.0;
for (; (i_51815 > 0.0); (i_51815 = (i_51815 - 1.0))) {
(void)({ const Value t109120 = l_51812; ({ const Value t109121[] = {listed({Value(({ double t109123 = (w_51813 * std::sin((M_PI * (0.16 + ((0.84 * i_51815) / 7.0))))); (t109123 * (0.8 + (0.4 * num(({ const Value t109122[] = {s2_51811, Value(i_51815), Value(2.0)}; call(h4_51810, undefined, t109122, uint32_t(3)); }))))); })), Value((i_51815 / 7.0))})}; invoke(t109120, NM(2), SITE(71846), t109121, uint32_t(1)); }); });
} }
(void)({ const Value t109124 = l_51812; ({ const Value t109125[] = {listed({Value(0.06), Value(0.0)})}; invoke(t109124, NM(2), SITE(71847), t109125, uint32_t(1)); }); });
return l_51812;
}
// species 18815
Value w7680(const Call& c) { (void)c;     Value r_51843 = c[0]; 
return (less(r_51843, Value(0.4), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// at 21216
Value w7771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52097 = c[0]; 
double k_52098 = std::floor((num(s2_52097) / G.STEP_769));
Value q2_52099 = ({ const Value t109711 = get(self, NM(235), SITE(72322)); ({ const Value t109712[] = {Value(k_52098)}; invoke(t109711, NM(176), SITE(72323), t109712, uint32_t(1)); }); });
if (!truthy(q2_52099)) {
{
if (less(get(get(self, NM(235), SITE(72324)), NM(177), SITE(72325)), Value(1500.0), 1)) {
for (Walk t109713(({ const Value t109714 = get(self, NM(235), SITE(72326)); invoke(t109714, NM(442), SITE(72327), nullptr, uint32_t(0)); })); t109713.next();) { Value n3_52102 = t109713.now();
{
(void)({ const Value t109715 = get(self, NM(235), SITE(72328)); ({ const Value t109716[] = {n3_52102}; invoke(t109715, NM(496), SITE(72329), t109716, uint32_t(1)); }); });
if (less(get(get(self, NM(235), SITE(72330)), NM(177), SITE(72331)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_52100 = ({ const Value t109717 = get(self, NM(4), SITE(72332)); ({ const Value t109718[] = {Value(((k_52098 + 0.5) * G.STEP_769)), Value(0.0)}; invoke(t109717, NM(53), SITE(72333), t109718, uint32_t(2)); }); }); Value c2_52101 = ({ const Value t109719 = get(self, NM(4), SITE(72334)); ({ const Value t109720[] = {Value(((k_52098 + 0.5) * G.STEP_769))}; invoke(t109719, NM(116), SITE(72335), t109720, uint32_t(1)); }); });
(void)(q2_52099 = made(SHAPE(1314), {Value(std::floor(num(add(get(c2_52101, NM(115), SITE(72336)), Value(0.02))))), Value(std::floor(num(add(get(c2_52101, NM(235), SITE(72337)), Value(0.02))))), ({ const Value t109721 = get(self, NM(4), SITE(72338)); ({ const Value t109722[] = {Value(((k_52098 + 0.5) * G.STEP_769))}; invoke(t109721, NM(403), SITE(72339), t109722, uint32_t(1)); }); }), get(p_52100, NM(468), SITE(72340)), get(p_52100, NM(412), SITE(72341)), Value(equal(get(p_52100, NM(412), SITE(72342)), TX(174))), get(p_52100, NM(376), SITE(72343)), get(p_52100, NM(99), SITE(72344)), get(p_52100, NM(453), SITE(72345)), get(p_52100, NM(391), SITE(72346)), Value(std::fabs(num(get(p_52100, NM(481), SITE(72347))))), Value(k_52098), Value(false)}));
(void)({ const Value t109723 = get(self, NM(235), SITE(72348)); ({ const Value t109724[] = {Value(k_52098), q2_52099}; invoke(t109723, NM(179), SITE(72349), t109724, uint32_t(2)); }); });
}
}
return q2_52099;
}
// W0 21334
double f7787(Value moto2_52156, Box* free4_52158, Value T4_52146, Value here3_52144, double wild3_52159, double lim9_52155, Box* over21_52157, double cap4_52152) { 
return ({ Value t109901 = (truthy(moto2_52156) ? free4_52158->v : Value((num(({ const Value t109899 = T4_52146; ({ const Value t109900[] = {here3_52144}; invoke(t109899, NM(480), SITE(72515), t109900, uint32_t(1)); }); })) * wild3_52159))); Jmin(Jmin(num(t109901), (truthy(lim9_52155) ? (lim9_52155 * num(over21_52157->v)) : 1000000000.0)), cap4_52152); });
}
// do 21956
Value w7852(const Call& c) { (void)c;   const Value T4_52497 = c.fn->held_()[0];  Value q2_52500 = c[0]; 
(void)({ const double t110821 = 1.0; set(q2_52500, NM(204), Value(t110821), SITE(73510)); t110821; });
(void)({ const Value t110822 = get(T4_52497, NM(1333), SITE(73511)); ({ const Value t110823[] = {q2_52500, ({ const Value t110824 = get(T4_52497, NM(1333), SITE(73512)); ({ const Value t110825[] = {Value(2.0)}; invoke(t110824, NM(1324), SITE(73513), t110825, uint32_t(1)); }); }), TX(6668)}; invoke(t110822, NM(2683), SITE(73514), t110823, uint32_t(3)); }); });
return undefined;
}
// function 22526
Value w7907(const Call& c) { (void)c;   const Value o_52797 = c.fn->held_()[0];  Value a2_52805 = c[0]; Value b_52806 = c[1]; 
return Value(({ double t111490 = std::fabs(({ Value t111488 = get(a2_52805, NM(77), SITE(74168)); (num(t111488) - num(get(o_52797, NM(77), SITE(74169)))); })); (t111490 - std::fabs(({ Value t111489 = get(b_52806, NM(77), SITE(74170)); (num(t111489) - num(get(o_52797, NM(77), SITE(74171)))); }))); }));
}
// pick 23487
Value w7985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53257 = c[0]; 
Value e_53258 = ({ const Value t112862 = self; ({ const Value t112863[] = {p_53257}; invoke(t112862, NM(2791), SITE(75633), t112863, uint32_t(1)); }); });
if (truthy(({ const bool t112864 = equal(element(e_53258, 0.0), TX(312)); !t112864 ? Value(t112864) : get(get(self, NM(830), SITE(75634)), NM(589), SITE(75635)); }))) {
(void)(e_53258 = ({ Arr* t112865 = array(2); t112865->push(element(({ const Value t112866[] = {({ const Value t112867 = get(get(get(self, NM(830), SITE(75636)), NM(589), SITE(75637)), NM(1391), SITE(75638)); ({ const Value t112868[] = {Value(function(w7986, "", 1, {self}, 2))}; invoke(t112867, NM(52), SITE(75639), t112868, uint32_t(1)); }); }), ({ const Value t112869 = self; invoke(t112869, NM(1269), SITE(75640), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112866, uint32_t(2)); }), 0.0)); spread(t112865, ({ const Value t112870 = e_53258; ({ const Value t112871[] = {Value(1.0)}; invoke(t112870, NM(211), SITE(75641), t112871, uint32_t(1)); }); })); Value{t112865}; }));
}
return (truthy(({ const bool t112878 = equal(Value(kindOf(element(e_53258, 0.0))), TX(1754)); t112878 ? Value(t112878) : ({ const Value t112877[] = {element(e_53258, 0.0)}; call(G.isCar_729, undefined, t112877, uint32_t(1)); }); })) ? e_53258 : ({ Arr* t112872 = array(2); t112872->push(({ const Value t112874 = ({ Value t112873 = G.STAND_763; element(t112873, element(e_53258, 0.0)); }); truthy(t112874) ? t112874 : TX(1959); })); spread(t112872, ({ const Value t112875 = e_53258; ({ const Value t112876[] = {Value(1.0)}; invoke(t112875, NM(211), SITE(75642), t112876, uint32_t(1)); }); })); Value{t112872}; }));
}
// siteat 24907
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value t_53775 = c[0]; 
Value u_53776 = ({ const Value t114621[] = {t_53775, Value(3.6), Value(0.5)}; call(G.tog_857, undefined, t114621, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.06), ({ const Value t114622[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_53776}; call(G.mid2_858, undefined, t114622, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// cheer 24969
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value t_53814 = c[0]; 
return made(SHAPE(1385), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t114698[] = {Value((num(t_53814) * 12.0))}; call(G.sin2_846, undefined, t114698, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t114699[] = {({ const Value t114700[] = {Value((num(t_53814) * 7.0))}; call(G.sin2_846, undefined, t114700, uint32_t(1)); })}; call(G.abs_848, undefined, t114699, uint32_t(1)); }))))});
}
// laugh 24970
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value t_53815 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.1 * num(({ const Value t114701[] = {({ const Value t114702[] = {Value((num(t_53815) * 6.0))}; call(G.sin2_846, undefined, t114702, uint32_t(1)); })}; call(G.abs_848, undefined, t114701, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t114703[] = {Value((num(t_53815) * 12.0))}; call(G.sin2_846, undefined, t114703, uint32_t(1)); })))))});
}
// jack 25024
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value t_53854 = c[0]; 
Value u_53855 = ({ const Value t114753[] = {({ const Value t114754[] = {Value((num(t_53854) * 4.0))}; call(G.sin2_846, undefined, t114754, uint32_t(1)); })}; call(G.abs_848, undefined, t114753, uint32_t(1)); });
return made(SHAPE(1397), {({ const Value t114755[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_53855}; call(G.mid2_858, undefined, t114755, uint32_t(3)); }), ({ const Value t114756[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_53855}; call(G.mid2_858, undefined, t114756, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_53855)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_53855)))), Value(0.0)})}), Value((0.1 * num(({ const Value t114757[] = {({ const Value t114758[] = {Value((num(t_53854) * 8.0))}; call(G.sin2_846, undefined, t114758, uint32_t(1)); })}; call(G.abs_848, undefined, t114757, uint32_t(1)); }))))});
}
// ground 29122
Value w8239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54191 = c[0]; Value z_54192 = c[1]; Value side7_54193 = c[2]; 
return (less(side7_54193, Value(0.0), 0) ? ({ const Value t115311 = get(self, NM(78), SITE(77952)); ({ const Value t115312[] = {X_54191, z_54192}; invoke(t115311, NM(53), SITE(77953), t115312, uint32_t(2)); }); }) : ({ Value t115313 = get(self, NM(4), SITE(77954)); Value t115314 = get(self, NM(78), SITE(77955)); f751(t115313, t115314, X_54191, z_54192, get(self, NM(325), SITE(77956))); }));
}
// locked 29633
Value w8317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(873), SITE(78399)), NM(917), SITE(78400))) ? ({ const Value t115926 = ({ const Value t115925 = get(self, NM(873), SITE(78396)); invoke(t115925, NM(270), SITE(78397), nullptr, uint32_t(0)); }); ({ const Value t115927[] = {Value(function(w8318, "", 1, {}, 2))}; invoke(t115926, NM(52), SITE(78398), t115927, uint32_t(1)); }); }) : Value(array()));
}
// function 29637
Value w8321(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_54497 = c.fn->held_()[0];  Value a2_54500 = c[0]; 
return Value(((((((!truthy(get(a2_54500, NM(928), SITE(78427))) && !truthy(get(a2_54500, NM(952), SITE(78428)))) && !truthy(get(a2_54500, NM(936), SITE(78429)))) && less(({ const Value t115950[] = {Value((num(get(a2_54500, NM(7), SITE(78430))) - num(D9_54497)))}; call(G.abs5_1044, undefined, t115950, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_54500, NM(108), SITE(78431)), Value(23.5), 1)) && less(get(a2_54500, NM(108), SITE(78432)), Value(26.3), 0)) && (({ Value t115951 = get(a2_54500, NM(111), SITE(78433)); !equal(t115951, ({ 0.0; undefined; })); }) || (less(get(a2_54500, NM(108), SITE(78434)), Value(24.6), 1) && less(get(a2_54500, NM(108), SITE(78435)), Value(25.5), 0)))));
}
// busker 31311
Value w8436(const Call& c) { (void)c;     Value o_54930 = c[0]; 
return Value(function(w8437, "", 1, {o_54930}, 0));
}
// function 35444
static Sleeper g8494(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55078 = c[0]; 
Value a2_55079 = ({ const Value t118327 = S37_55078; ({ const Value t118328[] = {({ const Value t118329 = S37_55078; ({ const Value t118330[] = {TX(39), TX(672), TX(912), TX(671)}; invoke(t118329, NM(919), SITE(80437), t118330, uint32_t(4)); }); })}; invoke(t118327, NM(920), SITE(80438), t118328, uint32_t(1)); }); }); Value b_55080 = ({ const Value t118331 = S37_55078; ({ const Value t118332[] = {TX(1814), get(S37_55078, NM(7), SITE(80439)), add(get(S37_55078, NM(108), SITE(80440)), Value(0.1))}; invoke(t118331, NM(927), SITE(80441), t118332, uint32_t(3)); }); });
(void)({ const Value t118333 = TX(693); set(a2_55079, NM(57), t118333, SITE(80442)); t118333; });
(void)(co_await Each{({ const Value t118334 = a2_55079; ({ const Value t118335[] = {Value((num(get(S37_55078, NM(7), SITE(80443))) - 0.1)), get(S37_55078, NM(108), SITE(80444))}; invoke(t118334, NM(918), SITE(80445), t118335, uint32_t(2)); }); })});
(void)({ const double t118336 = 1.0; set(a2_55079, NM(114), Value(t118336), SITE(80446)); t118336; });
Value t_55081 = ({ const Value t118337 = S37_55078; ({ const Value t118338[] = {Value(25.0), Value(60.0)}; invoke(t118337, NM(115), SITE(80447), t118338, uint32_t(2)); }); });
(void)({ const Value t118339 = TX(866); set(a2_55079, NM(458), t118339, SITE(80448)); t118339; });
{ double u_55082 = 0.0;
for (; less(Value(u_55082), t_55081, 0); (void)(u_55082 = (u_55082 + 8.0))) {
{
(void)(co_await Each{({ const Value t118341 = a2_55079; ({ const Value t118342[] = {TX(1010), Value(0.8), made(SHAPE(104), {TX(693)})}; invoke(t118341, NM(922), SITE(80449), t118342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118343 = a2_55079; ({ const Value t118344[] = {TX(866), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t118343, NM(922), SITE(80450), t118344, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t118345 = S37_55078; ({ const Value t118346[] = {Value(0.4)}; invoke(t118345, NM(221), SITE(80451), t118346, uint32_t(1)); }); }))) {
{
(void)({ const Value t118347 = a2_55079; ({ const Value t118348[] = {TX(1007), Value((-26.0))}; invoke(t118347, NM(967), SITE(80452), t118348, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118349 = a2_55079; ({ const Value t118350[] = {TX(1011), ({ const Value t118351 = S37_55078; ({ const Value t118352[] = {Value(8.0), Value(20.0)}; invoke(t118351, NM(115), SITE(80453), t118352, uint32_t(2)); }); })}; invoke(t118349, NM(922), SITE(80454), t118350, uint32_t(2)); }); })});
(void)({ const Value t118353 = S37_55078; ({ const Value t118354[] = {TX(986), Value((-28.0)), a2_55079}; invoke(t118353, NM(902), SITE(80455), t118354, uint32_t(3)); }); });
}
}
(void)({ const double t118355 = 0.0; set(a2_55079, NM(458), Value(t118355), SITE(80456)); t118355; });
(void)({ const Value t118356 = TX(61); set(a2_55079, NM(113), t118356, SITE(80457)); t118356; });
(void)(co_await Each{({ const Value t118357 = a2_55079; ({ const Value t118358[] = {TX(730), Value(3.0)}; invoke(t118357, NM(922), SITE(80458), t118358, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118359 = a2_55079; invoke(t118359, NM(924), SITE(80459), nullptr, uint32_t(0)); })});
(void)({ const bool t118360 = true; set(b_55080, NM(928), Value(t118360), SITE(80460)); t118360; });
co_return undefined;
}
Value w8494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35784
static Sleeper g8515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_55158 = c.fn->held_()[0]; const Value S37_55154 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119037 = d_55158; ({ const Value t119038[] = {add(element(get(S37_55154, NM(322), SITE(80952)), 1.0), Value(3.0)), get(S37_55154, NM(108), SITE(80953)), made(SHAPE(181), {Value(2.0)})}; invoke(t119037, NM(918), SITE(80954), t119038, uint32_t(3)); }); })});
(void)({ const bool t119039 = true; set(d_55158, NM(928), Value(t119039), SITE(80955)); t119039; });
co_return undefined;
}
Value w8515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36060
static Sleeper g8549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55223 = c.fn->held_()[0]; const Value i_55244 = c.fn->held_()[1]; const Value b_55243 = c.fn->held_()[2]; const bool walks2_55226 = truthy(c.fn->held_()[3]); const Value to_55233 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119608 = S37_55223; ({ const Value t119609[] = {Value((num(i_55244) * num(({ const Value t119610 = S37_55223; ({ const Value t119611[] = {Value(0.05), Value(0.3)}; invoke(t119610, NM(115), SITE(81337), t119611, uint32_t(2)); }); }))))}; invoke(t119608, NM(856), SITE(81338), t119609, uint32_t(1)); }); })});
(void)({ const double t119612 = 1.0; set(b_55243, NM(923), Value(t119612), SITE(81339)); t119612; });
if (walks2_55226) {
(void)(co_await Each{({ const Value t119613 = b_55243; ({ const Value t119614[] = {to_55233, made(SHAPE(181), {Value(1.6)})}; invoke(t119613, NM(924), SITE(81340), t119614, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t119615 = b_55243; ({ const Value t119616[] = {({ Value t119619 = get(b_55243, NM(7), SITE(81341)); add(t119619, Value((num(to_55233) * num(({ const Value t119617 = S37_55223; ({ const Value t119618[] = {Value(12.0), Value(16.0)}; invoke(t119617, NM(115), SITE(81342), t119618, uint32_t(2)); }); }))))); }), ({ const Value t119620 = S37_55223; ({ const Value t119621[] = {Value(6.0), Value(9.0)}; invoke(t119620, NM(115), SITE(81343), t119621, uint32_t(2)); }); }), made(SHAPE(256), {Value(false)})}; invoke(t119615, NM(940), SITE(81344), t119616, uint32_t(3)); }); })});
}
(void)({ const bool t119622 = true; set(b_55243, NM(928), Value(t119622), SITE(81345)); t119622; });
co_return undefined;
}
Value w8549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36233
static Sleeper g8564(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55288 = c[0]; 
Value s2_55289 = ({ const Value t119948 = S37_55288; ({ const Value t119949[] = {TX(12), TX(9)}; invoke(t119948, NM(919), SITE(81586), t119949, uint32_t(2)); }); }); Value a2_55290 = ({ const Value t119950 = S37_55288; ({ const Value t119951[] = {({ const Value t119952 = S37_55288; ({ const Value t119953[] = {TX(39), TX(672), TX(907)}; invoke(t119952, NM(919), SITE(81587), t119953, uint32_t(3)); }); }), s2_55289}; invoke(t119950, NM(920), SITE(81588), t119951, uint32_t(2)); }); });
(void)({ const Value t119954 = S37_55288; ({ const Value t119955[] = {TX(1220), Value((-20.0)), a2_55290}; invoke(t119954, NM(902), SITE(81589), t119955, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119956 = a2_55290; ({ const Value t119957[] = {get(S37_55288, NM(7), SITE(81590)), get(S37_55288, NM(108), SITE(81591)), made(SHAPE(181), {Value(0.9)})}; invoke(t119956, NM(918), SITE(81592), t119957, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119958 = a2_55290; ({ const Value t119959[] = {TX(941), Value(4.0)}; invoke(t119958, NM(922), SITE(81593), t119959, uint32_t(2)); }); })});
(void)({ const Value t119960 = S37_55288; ({ const Value t119961[] = {TX(1220), Value((-20.0)), a2_55290}; invoke(t119960, NM(902), SITE(81594), t119961, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119962 = a2_55290; ({ const Value t119963[] = {Value((equal(s2_55289, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(0.9)})}; invoke(t119962, NM(924), SITE(81595), t119963, uint32_t(2)); }); })});
co_return undefined;
}
Value w8564(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8564(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37459
Value w8630(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_55532 = c[0]; 
return ({ const Value t120817 = self; ({ const Value t120818[] = {g_55532}; invoke(t120817, NM(317), SITE(82282), t120818, uint32_t(1)); }); });
}
// function 37712
Value w8662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_55626 = c.fn->held_()[0];  Value g_55629 = c[0]; 
return ({ const Value t121238 = ({ const bool t121234 = less(get(g_55629, NM(122), SITE(82682)), Value(0.0), 0); t121234 ? Value(t121234) : get(g_55629, NM(928), SITE(82683)); }); !truthy(t121238) ? t121238 : ({ const Value t121235[] = {g_55629, ({ Value t121236 = get(a2_55626, NM(7), SITE(82684)); add(t121236, get(get(self, NM(929), SITE(82685)), NM(77), SITE(82686))); }), get(a2_55626, NM(108), SITE(82687)), Value(((num(({ const Value t121237[] = {g_55629}; call(G.width_1013, undefined, t121237, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1180, undefined, t121235, uint32_t(5)); }); });
}
// trip 37728
Value w8665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55636 = c[0]; 
if (truthy(({ const Value t121259 = ({ const Value t121255 = get(self, NM(1735), SITE(82704)); truthy(t121255) ? t121255 : Value(!truthy(get(self, NM(846), SITE(82705)))); }); truthy(t121259) ? t121259 : Value(!equal(({ Value t121257; t121257 = ({ const Value t121258 = get(self, NM(929), SITE(82706)); if (t121258.none()) goto L121256; get(t121258, NM(56), SITE(82707)); }); L121256: t121257; }), TX(41))); }))) {
return Value(false);
}
Value S37_55637 = ({ const Value t121261 = ({ const Value t121260[] = {self, made(SHAPE(1464), {TX(633), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(get(self, NM(846), SITE(82708)), NM(7), SITE(82709)), get(get(self, NM(846), SITE(82710)), NM(108), SITE(82711))})}; construct(G.Scene_1178, t121260, uint32_t(3)); }); set(self, NM(1735), t121261, SITE(82712)); t121261; });
(void)({ const Value t121262 = kind3_55636; set(S37_55637, NM(56), t121262, SITE(82713)); t121262; });
(void)({ const Value t121263 = self; ({ const Value t121264[] = {S37_55637, ({ const Value t121265[] = {S37_55637, kind3_55636}; call(G.trip_6067, undefined, t121265, uint32_t(2)); })}; invoke(t121263, NM(336), SITE(82714), t121264, uint32_t(2)); }); });
return Value(true);
}
// n3 37827
double f8686(double a2_55688, double b_55689, Value R3_55679) { 
return (a2_55688 + ((b_55689 - a2_55688) * num(call(R3_55679, undefined, nullptr, uint32_t(0)))));
}
// function 37866
Value w8695(const Call& c) { (void)c;   const Value H6_55700 = c.fn->held_()[0];  Value p_55712 = c[0]; 
return element(H6_55700, get(p_55712, NM(49), SITE(82955)));
}
// behind 37929
Value w8713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55765 = c[0]; Value z_55766 = c[1]; Value half5_55767 = c[2]; Value X_55768 = c[3]; Value Z03_55769 = c[4]; Value h4_55770 = c[5]; 
const Value t121613 = get(self, NM(805), SITE(83080)); needObject(t121613); Value s2_55771 = get(t121613, NM(77), SITE(83081)); Value dz_55772 = get(t121613, NM(285), SITE(83082)); double k_55773 = (1.0 / num(add(z_55766, dz_55772))); double K_55774 = (1.0 / num(add(Z03_55769, dz_55772))); double a2_55775 = (((num(x_55765) - num(half5_55767)) - num(s2_55771)) * k_55773); double b_55776 = ((num(add(x_55765, half5_55767)) - num(s2_55771)) * k_55773); double A3_55777 = (((num(X_55768) - num(h4_55770)) - num(s2_55771)) * K_55774); double B12_55778 = ((num(add(X_55768, h4_55770)) - num(s2_55771)) * K_55774);
return ({ const Value t121614[] = {Value((({ Value t121617 = ({ const Value t121615[] = {Value(b_55776), Value(B12_55778)}; call(G.min8_1162, undefined, t121615, uint32_t(2)); }); (num(t121617) - num(({ const Value t121616[] = {Value(a2_55775), Value(A3_55777)}; call(G.max8_1163, undefined, t121616, uint32_t(2)); }))); }) / (b_55776 - a2_55775))), Value(0.0), Value(1.0)}; call(G.clamp6_1168, undefined, t121614, uint32_t(3)); });
}
// bench 38290
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value K_56087 = c[0]; Value a2_56088 = c[1]; Value x_56089 = c[2]; Value y_56090 = c[3]; Value m3_56091 = c[4]; Value t_56092 = c[5]; Value line8_56093 = c[6]; 
Value P14_56094 = ({ const Value t122173[] = {K_56087, a2_56088, x_56089, y_56090, m3_56091, line8_56093}; call(G.pen2_1186, undefined, t122173, uint32_t(6)); }); Value q2_56095 = ({ const Value t122174[] = {TX(6807)}; call(t_56092, undefined, t122174, uint32_t(1)); });
(void)({ const Value t122175 = P14_56094; ({ const Value t122176[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_56095}; invoke(t122175, NM(82), SITE(83440), t122176, uint32_t(5)); }); });
(void)({ const Value t122177 = P14_56094; ({ const Value t122178[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_56095, Value(0.06)}; invoke(t122177, NM(48), SITE(83441), t122178, uint32_t(3)); }); });
(void)({ const Value t122179 = P14_56094; ({ const Value t122180[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_56095, Value(0.06)}; invoke(t122179, NM(48), SITE(83442), t122180, uint32_t(3)); }); });
return undefined;
}
// helicopter 38911
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56537 = c[0]; Value x_56538 = c[1]; Value y_56539 = c[2]; Value m3_56540 = c[3]; Value d_56541 = c[4]; Value o_56542 = c[5]; 
double k_56543 = Jmax(num(m3_56540), 0.8);
(void)({ const Value t123130 = c2_56537; invoke(t123130, NM(31), SITE(84084), nullptr, uint32_t(0)); });
(void)({ const Value t123131 = c2_56537; ({ const Value t123132[] = {x_56538, y_56539}; invoke(t123131, NM(180), SITE(84085), t123132, uint32_t(2)); }); });
(void)({ const Value t123133 = c2_56537; ({ const Value t123134[] = {Value((num(d_56541) * 0.07))}; invoke(t123133, NM(556), SITE(84086), t123134, uint32_t(1)); }); });
(void)({ const Value t123135 = c2_56537; ({ const Value t123136[] = {Value((num(d_56541) * k_56543)), Value(k_56543)}; invoke(t123135, NM(155), SITE(84087), t123136, uint32_t(2)); }); });
(void)({ const Value t123139 = ({ const Value t123137 = o_56542; ({ const Value t123138[] = {(less(get(o_56542, NM(990), SITE(84088)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t123137, NM(173), SITE(84089), t123138, uint32_t(1)); }); }); set(c2_56537, NM(25), t123139, SITE(84090)); t123139; });
(void)({ const Value t123140 = get(o_56542, NM(239), SITE(84091)); set(c2_56537, NM(158), t123140, SITE(84092)); t123140; });
(void)({ const double t123141 = (0.7 / k_56543); set(c2_56537, NM(162), Value(t123141), SITE(84093)); t123141; });
(void)({ const Value t123142 = c2_56537; invoke(t123142, NM(159), SITE(84094), nullptr, uint32_t(0)); });
(void)({ const Value t123143 = c2_56537; ({ const Value t123144[] = {Value(2.9), Value(0.5)}; invoke(t123143, NM(166), SITE(84095), t123144, uint32_t(2)); }); });
(void)({ const Value t123145 = c2_56537; ({ const Value t123146[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t123145, NM(212), SITE(84096), t123146, uint32_t(4)); }); });
(void)({ const Value t123147 = c2_56537; ({ const Value t123148[] = {Value((-1.2)), Value((-1.1))}; invoke(t123147, NM(165), SITE(84097), t123148, uint32_t(2)); }); });
(void)({ const Value t123149 = c2_56537; ({ const Value t123150[] = {Value((-6.0)), Value((-0.6))}; invoke(t123149, NM(165), SITE(84098), t123150, uint32_t(2)); }); });
(void)({ const Value t123151 = c2_56537; ({ const Value t123152[] = {Value((-6.6)), Value((-1.8))}; invoke(t123151, NM(165), SITE(84099), t123152, uint32_t(2)); }); });
(void)({ const Value t123153 = c2_56537; ({ const Value t123154[] = {Value((-6.1)), Value((-1.8))}; invoke(t123153, NM(165), SITE(84100), t123154, uint32_t(2)); }); });
(void)({ const Value t123155 = c2_56537; ({ const Value t123156[] = {Value((-5.4)), Value((-0.2))}; invoke(t123155, NM(165), SITE(84101), t123156, uint32_t(2)); }); });
(void)({ const Value t123157 = c2_56537; ({ const Value t123158[] = {Value((-1.3)), Value(0.7)}; invoke(t123157, NM(165), SITE(84102), t123158, uint32_t(2)); }); });
(void)({ const Value t123159 = c2_56537; ({ const Value t123160[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t123159, NM(212), SITE(84103), t123160, uint32_t(4)); }); });
(void)({ const Value t123161 = c2_56537; invoke(t123161, NM(161), SITE(84104), nullptr, uint32_t(0)); });
(void)({ const Value t123162 = c2_56537; invoke(t123162, NM(163), SITE(84105), nullptr, uint32_t(0)); });
(void)({ const Value t123165 = ({ const Value t123163 = o_56542; ({ const Value t123164[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t123163, NM(173), SITE(84106), t123164, uint32_t(1)); }); }); set(c2_56537, NM(25), t123165, SITE(84107)); t123165; });
(void)({ const Value t123166 = c2_56537; invoke(t123166, NM(159), SITE(84108), nullptr, uint32_t(0)); });
(void)({ const Value t123167 = c2_56537; ({ const Value t123168[] = {Value(2.6), Value((-0.1))}; invoke(t123167, NM(166), SITE(84109), t123168, uint32_t(2)); }); });
(void)({ const Value t123169 = c2_56537; ({ const Value t123170[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t123169, NM(212), SITE(84110), t123170, uint32_t(4)); }); });
(void)({ const Value t123171 = c2_56537; ({ const Value t123172[] = {Value(0.5), Value((-0.98))}; invoke(t123171, NM(165), SITE(84111), t123172, uint32_t(2)); }); });
(void)({ const Value t123173 = c2_56537; ({ const Value t123174[] = {Value(0.5), Value((-0.1))}; invoke(t123173, NM(165), SITE(84112), t123174, uint32_t(2)); }); });
(void)({ const Value t123175 = c2_56537; invoke(t123175, NM(164), SITE(84113), nullptr, uint32_t(0)); });
(void)({ const Value t123176 = c2_56537; ({ const Value t123177[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t123176, NM(214), SITE(84114), t123177, uint32_t(4)); }); });
(void)({ const Value t123178 = c2_56537; invoke(t123178, NM(161), SITE(84115), nullptr, uint32_t(0)); });
(void)({ const Value t123179 = c2_56537; invoke(t123179, NM(159), SITE(84116), nullptr, uint32_t(0)); });
(void)({ const Value t123180 = c2_56537; ({ const Value t123181[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1192)}; invoke(t123180, NM(175), SITE(84117), t123181, uint32_t(5)); }); });
(void)({ const Value t123182 = c2_56537; ({ const Value t123183[] = {Value((-1.6)), Value(1.6)}; invoke(t123182, NM(166), SITE(84118), t123183, uint32_t(2)); }); });
(void)({ const Value t123184 = c2_56537; ({ const Value t123185[] = {Value(2.2), Value(1.6)}; invoke(t123184, NM(165), SITE(84119), t123185, uint32_t(2)); }); });
(void)({ const Value t123186 = c2_56537; ({ const Value t123187[] = {Value((-0.6)), Value(0.9)}; invoke(t123186, NM(166), SITE(84120), t123187, uint32_t(2)); }); });
(void)({ const Value t123188 = c2_56537; ({ const Value t123189[] = {Value((-0.7)), Value(1.6)}; invoke(t123188, NM(165), SITE(84121), t123189, uint32_t(2)); }); });
(void)({ const Value t123190 = c2_56537; ({ const Value t123191[] = {Value(1.2), Value(0.9)}; invoke(t123190, NM(166), SITE(84122), t123191, uint32_t(2)); }); });
(void)({ const Value t123192 = c2_56537; ({ const Value t123193[] = {Value(1.3), Value(1.6)}; invoke(t123192, NM(165), SITE(84123), t123193, uint32_t(2)); }); });
(void)({ const Value t123194 = c2_56537; ({ const Value t123195[] = {Value(0.0), Value((-1.2))}; invoke(t123194, NM(166), SITE(84124), t123195, uint32_t(2)); }); });
(void)({ const Value t123196 = c2_56537; ({ const Value t123197[] = {Value(0.0), Value((-1.8))}; invoke(t123196, NM(165), SITE(84125), t123197, uint32_t(2)); }); });
(void)({ const Value t123198 = c2_56537; invoke(t123198, NM(163), SITE(84126), nullptr, uint32_t(0)); });
double w_56544 = (5.4 * std::cos((num(get(o_56542, NM(123), SITE(84127))) * 31.0)));
(void)({ const double t123199 = 0.35; set(c2_56537, NM(45), Value(t123199), SITE(84128)); t123199; });
(void)({ const Value t123200 = get(o_56542, NM(239), SITE(84129)); set(c2_56537, NM(25), t123200, SITE(84130)); t123200; });
(void)({ const Value t123201 = c2_56537; ({ const Value t123202[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t123201, NM(44), SITE(84131), t123202, uint32_t(4)); }); });
(void)({ const double t123203 = 1.0; set(c2_56537, NM(45), Value(t123203), SITE(84132)); t123203; });
(void)({ const Value t123204 = c2_56537; invoke(t123204, NM(159), SITE(84133), nullptr, uint32_t(0)); });
(void)({ const Value t123205 = c2_56537; ({ const Value t123206[] = {Value((-w_56544)), Value((-1.85))}; invoke(t123205, NM(166), SITE(84134), t123206, uint32_t(2)); }); });
(void)({ const Value t123207 = c2_56537; ({ const Value t123208[] = {Value(w_56544), Value((-1.85))}; invoke(t123207, NM(165), SITE(84135), t123208, uint32_t(2)); }); });
(void)({ const Value t123209 = c2_56537; invoke(t123209, NM(163), SITE(84136), nullptr, uint32_t(0)); });
(void)({ const Value t123210 = c2_56537; invoke(t123210, NM(38), SITE(84137), nullptr, uint32_t(0)); });
if (less(get(o_56542, NM(203), SITE(84138)), Value(0.1), 1)) {
(void)({ const Value t123211[] = {c2_56537, x_56538, y_56539, o_56542}; call(G.blink_1195, undefined, t123211, uint32_t(4)); });
}
return undefined;
}
// tint2 39708
Value w8851(const Call& c) { (void)c;     Value q2_56605 = c[0]; Value f3_56606 = c[1]; Value t123344 = c[2]; if (t123344.undef()) t123344 = Value(object()); Value o_56607 = t123344; 
Value n3_56608 = ({ const Value t123345 = get(o_56607, NM(315), SITE(84208)); !t123345.none() ? t123345 : Value(1.0); }); Value C5_56610 = ({ const Value t123346 = get(o_56607, NM(173), SITE(84209)); truthy(t123346) ? t123346 : get(q2_56605, NM(173), SITE(84210)); });
return made(SHAPE(1481), {f8852(get(C5_56610, NM(181), SITE(84211)), MISSING, f3_56606, n3_56608), f8852(get(C5_56610, NM(181), SITE(84212)), 0.74, f3_56606, n3_56608), f8852(get(C5_56610, NM(217), SITE(84213)), MISSING, f3_56606, n3_56608), f8852(get(C5_56610, NM(183), SITE(84214)), MISSING, f3_56606, n3_56608), f8852(get(C5_56610, NM(183), SITE(84215)), 0.74, f3_56606, n3_56608), f8852(get(C5_56610, NM(182), SITE(84216)), MISSING, f3_56606, n3_56608), f8852(({ const Value t123347 = get(q2_56605, NM(276), SITE(84217)); truthy(t123347) ? t123347 : get(C5_56610, NM(183), SITE(84218)); }), MISSING, f3_56606, n3_56608), f8852(({ const Value t123348 = get(q2_56605, NM(276), SITE(84219)); truthy(t123348) ? t123348 : get(C5_56610, NM(183), SITE(84220)); }), 0.74, f3_56606, n3_56608), get(o_56607, NM(48), SITE(84221))});
}
// pieces 39933
Value w8876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56745 = c[0]; 
Value out10_56746 = Value(array());
for (Walk t123633(({ const Value t123634 = get(self, NM(790), SITE(84528)); invoke(t123634, NM(1296), SITE(84529), nullptr, uint32_t(0)); })); t123633.next();) { Value g_56747 = t123633.now();
{
double X_56748 = ({ Value t123635 = get(g_56747, NM(77), SITE(84530)); (num(t123635) - G.SIGN2_1214); });
if ((std::fabs((X_56748 - num(get(K_56745, NM(77), SITE(84531))))) < 80.0)) {
(void)({ const Value t123636 = out10_56746; ({ const Value t123637[] = {listed({Value(36.9), Value(function(w8877, "", 0, {K_56745, Value(X_56748), g_56747}, 2))})}; invoke(t123636, NM(2), SITE(84532), t123637, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t123638 = get(g_56747, NM(77), SITE(84533)); (num(t123638) - num(get(K_56745, NM(77), SITE(84534)))); })) > 90.0)) {
continue;
}
const Value t123639 = g_56747; needObject(t123639); Value T4_56749 = get(t123639, NM(988), SITE(84535));
for (Walk t123640(get(g_56747, NM(183), SITE(84536))); t123640.next();) { Value q2_56751 = t123640.now();
{
Value p_56752 = f1516(g_56747, q2_56751, K_56745);
if (truthy(p_56752)) {
(void)({ const Value t123641 = out10_56746; ({ const Value t123642[] = {listed({get(q2_56751, NM(108), SITE(84537)), Value(function(w8878, "", 0, {K_56745, p_56752, q2_56751}, 2))})}; invoke(t123641, NM(2), SITE(84538), t123642, uint32_t(1)); }); });
}
}
}
double up6_56750 = (truthy(get(g_56747, NM(1659), SITE(84542))) ? (1.0 - num(({ const Value t123643 = get(K_56745, NM(171), SITE(84539)); ({ const Value t123644[] = {({ const Value t123645[] = {Value(double(i32(num(get(g_56747, NM(77), SITE(84540)))) | i32(0.0))), Value(771.0)}; call(G.hash_226, undefined, t123645, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t123643, NM(101), SITE(84541), t123644, uint32_t(4)); }); }))) : 0.0);
if ((up6_56750 > 0.01)) {
{
Value m3_56753 = get(g_56747, NM(1659), SITE(84543));
(void)({ const Value t123646 = out10_56746; ({ const Value t123647[] = {listed({get(m3_56753, NM(108), SITE(84544)), Value(function(w8879, "", 0, {K_56745, Value(up6_56750), m3_56753}, 2))})}; invoke(t123646, NM(2), SITE(84545), t123647, uint32_t(1)); }); });
}
}
}
}
return out10_56746;
}
// room 40929
Value w8900(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56827 = 0.0;
for (Walk t123768(({ const Value t123769 = G.kept3_1241; invoke(t123769, NM(1296), SITE(84612), nullptr, uint32_t(0)); })); t123768.next();) { Value m3_56828 = t123768.now();
(void)(sum5_56827 = ({ double t123771 = sum5_56827; (t123771 + (truthy(m3_56828) ? (({ Value t123770 = get(get(m3_56828, NM(271), SITE(84613)), NM(27), SITE(84614)); (num(t123770) * num(get(get(m3_56828, NM(271), SITE(84615)), NM(40), SITE(84616)))); }) * 8.0) : 0.0)); }));
}
for (Walk t123772(G.kept3_1241); t123772.next();) { const Value t123773 = listOf(t123772.now()); Value k_56829 = element(t123773, 0.0); Value m3_56830 = element(t123773, 1.0);
{
if (({ double t123774 = sum5_56827; (t123774 <= G.ROOM2_1243); })) {
break;
}
if (truthy(({ const Value t123775 = m3_56830; !truthy(t123775) ? t123775 : Value(less(get(G.kept3_1241, NM(177), SITE(84617)), Value(1.0), 1)); }))) {
{
(void)(sum5_56827 = ({ double t123777 = sum5_56827; (t123777 - (({ Value t123776 = get(get(m3_56830, NM(271), SITE(84618)), NM(27), SITE(84619)); (num(t123776) * num(get(get(m3_56830, NM(271), SITE(84620)), NM(40), SITE(84621)))); }) * 8.0)); }));
(void)({ Value t123780 = get(m3_56830, NM(271), SITE(84624)); ({ const double t123779 = ({ const double t123778 = 0.0; set(get(m3_56830, NM(315), SITE(84622)), NM(27), Value(t123778), SITE(84623)); t123778; }); set(t123780, NM(27), Value(t123779), SITE(84625)); t123779; }); });
if (truthy(get(m3_56830, NM(1026), SITE(84626)))) {
(void)({ const double t123781 = 0.0; set(get(m3_56830, NM(1026), SITE(84627)), NM(27), Value(t123781), SITE(84628)); t123781; });
}
(void)({ const Value t123782 = G.kept3_1241; ({ const Value t123783[] = {k_56829}; invoke(t123782, NM(496), SITE(84629), t123783, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// browOf 44777
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value i_57188 = c[0]; 
return ({ const Value t124505 = G.BROW_1325; const Value t124506 = i_57188; Value t124504 = element(t124505, t124506); if (t124504.none()) { t124504 = ({ const Value t124507 = Value(function(w8994, "", 0, {i_57188}, 2)); call(t124507, undefined, nullptr, uint32_t(0)); }); put(t124505, t124506, t124504); } t124504; });
}
// read2 46750
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value T4_57755 = c[0]; Value x_57756 = c[1]; Value y_57757 = c[2]; 
(void)(x_57756 = Value((({ Value t125556 = x_57756; (num(t125556) * G.N2_1366); }) + 65536.0)));
(void)(y_57757 = Value((({ Value t125557 = y_57757; (num(t125557) * G.N2_1366); }) + 65536.0)));
double i_57758 = double(i32(num(x_57756)) | i32(0.0)); double j_57759 = double(i32(num(y_57757)) | i32(0.0)); double u_57760 = (num(x_57756) - i_57758); double v_57761 = (num(y_57757) - j_57759); double a2_57762 = double(i32(i_57758) & i32(G.NM2_1367)); double b_57763 = double(i32((i_57758 + 1.0)) & i32(G.NM2_1367)); double c2_57764 = ({ double t125558 = double(i32(j_57759) & i32(G.NM2_1367)); (t125558 * G.N2_1366); }); double d_57765 = ({ double t125559 = double(i32((j_57759 + 1.0)) & i32(G.NM2_1367)); (t125559 * G.N2_1366); }); Value p_57766 = element(T4_57755, (c2_57764 + a2_57762)); Value q2_57767 = element(T4_57755, (d_57765 + a2_57762));
Value l_57768 = add(p_57766, Value(((num(element(T4_57755, (c2_57764 + b_57763))) - num(p_57766)) * u_57760)));
return add(l_57768, Value(((num(add(q2_57767, Value(((num(element(T4_57755, (d_57765 + b_57763))) - num(q2_57767)) * u_57760)))) - num(l_57768)) * v_57761)));
}
// cb 47002
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57877 = c[0]; Value seed2_57878 = c[1]; Value r_57879 = c[2]; Value p_57880 = c[3]; 
Value l_57881 = Value(array()); double foot8_57882 = 0.115; Value age2_57883 = ({ const Value t125732 = ({ Value t125730; t125730 = ({ const Value t125731 = p_57880; if (t125731.none()) goto L125729; get(t125731, NM(1136), SITE(85462)); }); L125729: t125730; }); !t125732.none() ? t125732 : Value(1.0); }); double x_57884 = (num(W8_57877) * num(({ const Value t125733[] = {Value(0.56), Value(0.64)}; call(r_57879, undefined, t125733, uint32_t(2)); }))); Value k_57885 = (less(age2_57883, Value(0.5), 0) ? ({ const Value t125734[] = {Value(0.7), Value(0.8)}; call(r_57879, undefined, t125734, uint32_t(2)); }) : Value(0.87)); double wa_57886 = ({ double t125736 = (num(W8_57877) * 0.22); Jmin(t125736, num(({ const Value t125735[] = {Value(0.2), Value(0.28)}; call(r_57879, undefined, t125735, uint32_t(2)); }))); });
(void)({ const Value t125737[] = {l_57881, r_57879, Value((x_57884 - (wa_57886 * num(({ const Value t125738[] = {Value(1.5), Value(2.1)}; call(r_57879, undefined, t125738, uint32_t(2)); }))))), Value((x_57884 + (wa_57886 * num(({ const Value t125739[] = {Value(1.7), Value(2.3)}; call(r_57879, undefined, t125739, uint32_t(2)); }))))), Value(foot8_57882), ({ const Value t125740[] = {Value(0.05), Value(0.085)}; call(r_57879, undefined, t125740, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1388, undefined, t125737, uint32_t(7)); });
(void)({ double t125742 = (num(k_57885) - foot8_57882); double t125743 = (3.0 + double(i32((num(call(r_57879, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t125744 = ({ const Value t125741[] = {Value((-0.1)), Value(0.0)}; call(r_57879, undefined, t125741, uint32_t(2)); }); f1706(l_57881, r_57879, x_57884, foot8_57882, Value(t125742), wa_57886, t125743, t125744, W8_57877, (less(age2_57883, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_57887 = 0.0; double n3_57888 = (2.0 + double(i32((num(call(r_57879, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_57887 < n3_57888); (i_57887 = (i_57887 + 1.0))) {
{
double u_57889 = (num(({ double t125747 = i_57887; add(Value(t125747), ({ const Value t125746[] = {Value(0.2), Value(0.8)}; call(r_57879, undefined, t125746, uint32_t(2)); })); })) / n3_57888);
(void)({ double t125754 = ({ double t125751 = ({ double t125749 = (num(k_57885) - foot8_57882); (t125749 * num(({ const Value t125748[] = {Value(0.62), Value(0.16), Value(u_57889)}; call(G.mix3_223, undefined, t125748, uint32_t(3)); }))); }); (t125751 * num(({ const Value t125750[] = {Value(0.8), Value(1.15)}; call(r_57879, undefined, t125750, uint32_t(2)); }))); }); double t125755 = (wa_57886 * num(({ const Value t125752[] = {Value(0.42), Value(0.22), Value(u_57889)}; call(G.mix3_223, undefined, t125752, uint32_t(3)); }))); f1705(l_57881, r_57879, Value((x_57884 + (wa_57886 * (1.05 + (1.15 * u_57889))))), Value(foot8_57882), Value(t125754), t125755, Value(1.9), ({ const Value t125753[] = {Value((-0.2)), Value(0.0)}; call(r_57879, undefined, t125753, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_57881, made(SHAPE(1527), {Value(3.0), Value(7.0), Value(foot8_57882), Value(1.0), Value(function(w9217, "calm", 2, {}, 2))}), made(SHAPE(1528), {Value(foot8_57882), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_57884), Value(wa_57886), k_57885})});
}
// paper 48127
Value w9288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58447 = c[0]; 
Value id_58448 = ({ double t126666 = (num(get(q2_58447, NM(619), SITE(85922))) * 1000.0); add(Value(t126666), get(q2_58447, NM(1153), SITE(85923))); });
Value m3_58449 = ({ const Value t126667 = get(self, NM(1677), SITE(85924)); ({ const Value t126668[] = {id_58448}; invoke(t126667, NM(176), SITE(85925), t126668, uint32_t(1)); }); });
if (!truthy(get(q2_58447, NM(675), SITE(85926)))) {
{
Value e_58450 = ({ Value t126669 = get(q2_58447, NM(619), SITE(85927)); f1715(t126669, get(q2_58447, NM(1153), SITE(85928)), undefined, undefined); });
(void)({ const Value t126670 = get(e_58450, NM(675), SITE(85929)); set(q2_58447, NM(675), t126670, SITE(85930)); t126670; });
(void)({ const Value t126671 = get(e_58450, NM(236), SITE(85931)); set(q2_58447, NM(236), t126671, SITE(85932)); t126671; });
(void)({ const bool t126672 = true; set(q2_58447, NM(1273), Value(t126672), SITE(85933)); t126672; });
}
}
if (!truthy(m3_58449)) {
{
if (less(get(get(self, NM(1677), SITE(85934)), NM(177), SITE(85935)), Value(8.0), 1)) {
(void)({ const Value t126673 = get(self, NM(1677), SITE(85936)); invoke(t126673, NM(178), SITE(85937), nullptr, uint32_t(0)); });
}
(void)(m3_58449 = ({ Value t126675; t126675 = ({ const Value t126676 = get(q2_58447, NM(236), SITE(85938)); const Value t126677 = get(t126676, NM(628), SITE(85939)); if (t126677.none()) goto L126674; ({ const Value t126678[] = {get(q2_58447, NM(619), SITE(85940)), get(q2_58447, NM(1153), SITE(85941))}; call(t126677, t126676, t126678, uint32_t(2)); }); }); L126674: t126675; }));
if (!truthy(({ Value t126680; t126680 = ({ const Value t126681 = m3_58449; if (t126681.none()) goto L126679; get(t126681, NM(629), SITE(85942)); }); L126679: t126680; }))) {
return null;
}
(void)({ const Value t126682 = get(self, NM(1677), SITE(85943)); ({ const Value t126683[] = {id_58448, m3_58449}; invoke(t126682, NM(179), SITE(85944), t126683, uint32_t(2)); }); });
}
}
return m3_58449;
}
// puddle 49001
Value w9324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58661 = c[0]; 
Value r_58662 = ({ const Value t127568[] = {get(self, NM(106), SITE(86767)), Value(2101.0), i_58661}; call(G.hash_226, undefined, t127568, uint32_t(3)); }); double a2_58663 = ({ double t127570 = (num(i_58661) * 26.0); (t127570 + (20.0 * num(({ const Value t127569[] = {get(self, NM(106), SITE(86768)), Value(2102.0), i_58661}; call(G.hash_226, undefined, t127569, uint32_t(3)); })))); }); double len2_58664 = (2.2 + (7.0 * Jpow(num(({ const Value t127571[] = {get(self, NM(106), SITE(86769)), Value(2103.0), i_58661}; call(G.hash_226, undefined, t127571, uint32_t(3)); })), 2.0)));
return listed({Value(a2_58663), Value((a2_58663 + len2_58664)), Value((0.6 + (9.0 * num(r_58662))))});
}
// launch 49229
Value w9351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58747 = c[0]; Value k_58748 = c[1]; 
Value R3_58749 = element(G.RATES2_1472, k_58748); Value r_58750 = get(self, NM(1269), SITE(86983)); Value z_58751 = ({ const Value t127795[] = {element(get(R3_58749, NM(108), SITE(86984)), 0.0), element(get(R3_58749, NM(108), SITE(86985)), 1.0), call(r_58750, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127795, uint32_t(3)); }); double m3_58752 = ({ Value t127796 = get(K_58747, NM(181), SITE(86986)); (num(t127796) / num(add(z_58751, get(K_58747, NM(285), SITE(86987))))); }); Value L3_58753 = ({ Value t127800 = get(K_58747, NM(77), SITE(86988)); add(t127800, Value((({ Value t127799 = get(get(K_58747, NM(82), SITE(86989)), NM(7), SITE(86990)); (num(t127799) - num(({ const Value t127797 = K_58747; ({ const Value t127798[] = {get(K_58747, NM(77), SITE(86991)), z_58751}; invoke(t127797, NM(296), SITE(86992), t127798, uint32_t(2)); }); }))); }) / m3_58752))); }); Value Q2_58754 = ({ Value t127804 = get(K_58747, NM(77), SITE(86993)); add(t127804, Value((({ Value t127803 = get(K_58747, NM(300), SITE(86994)); (num(t127803) - num(({ const Value t127801 = K_58747; ({ const Value t127802[] = {get(K_58747, NM(77), SITE(86995)), z_58751}; invoke(t127801, NM(296), SITE(86996), t127802, uint32_t(2)); }); }))); }) / m3_58752))); }); double W8_58755 = (num(Q2_58754) - num(L3_58753)); double wd_58756 = (less(get(get(K_58747, NM(120), SITE(86997)), NM(273), SITE(86998)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_58757 = ({ const Value t127805 = get(get(K_58747, NM(121), SITE(86999)), NM(167), SITE(87000)); truthy(t127805) ? t127805 : Value(0.0); });
if (truthy(({ const Value t127807 = ({ const Value t127806 = get(K_58747, NM(414), SITE(87001)); !truthy(t127806) ? t127806 : get(R3_58749, NM(819), SITE(87002)); }); !truthy(t127807) ? t127807 : Value(less(z_58751, Value(45.0), 0)); }))) {
return null;
}
double sp_58758 = ({ double t127808 = Jmax(5.0, std::fabs(num(get(get(K_58747, NM(120), SITE(87003)), NM(273), SITE(87004))))); (t127808 * num(get(R3_58749, NM(181), SITE(87005)))); });
double rel_58759 = ((wd_58756 * sp_58758) - num(v_58757));
double s2_58760 = ((rel_58759 < 0.0) ? (-1.0) : 1.0);
(void)(rel_58759 = (s2_58760 * num(({ const Value t127809[] = {Value(std::fabs(rel_58759)), Value((W8_58755 / 13.0)), Value((W8_58755 / num(get(R3_58749, NM(830), SITE(87006)))))}; call(G.clamp4_222, undefined, t127809, uint32_t(3)); }))));
Value X_58761 = ((s2_58760 < 0.0) ? add(Q2_58754, Value(3.0)) : Value((num(L3_58753) - 3.0)));
Value e_58762 = made(SHAPE(1554), {k_58748, z_58751, X_58761, add(Value(rel_58759), v_58757), Value(rel_58759), Value(s2_58760), Value(wd_58756), Value(0.0), Value(({ double t127814 = (({ const Value t127810 = self; const Value t127812 = get(t127810, NM(115), SITE(87007)); const double t127813 = (num(t127812) + 1.0); set(t127810, NM(115), Value(t127813), SITE(87008)); t127813; }) * 7.0); (t127814 + double(i32((num(call(r_58750, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_58749, NM(819), SITE(87011))) ? Value(0.0) : ({ const Value t127815[] = {get(R3_58749, NM(2919), SITE(87009)), get(R3_58749, NM(2920), SITE(87010)), call(r_58750, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127815, uint32_t(3)); })), call(r_58750, undefined, nullptr, uint32_t(0)), Value(({ double t127816 = (less(call(r_58750, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t127816 * (1.5 + (3.0 * num(call(r_58750, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t127817 = get(self, NM(183), SITE(87012)); ({ const Value t127818[] = {e_58762}; invoke(t127817, NM(2), SITE(87013), t127818, uint32_t(1)); }); });
return e_58762;
}
// things 49551
Value w9373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58882 = c[0]; 
Value out10_58883 = Value(array()); double G16_58884 = 620.0;
if (truthy(get(get(K_58882, NM(120), SITE(87330)), NM(453), SITE(87331)))) {
return out10_58883;
}
for (Walk t128287(get(self, NM(183), SITE(87332))); t128287.next();) { Value e_58885 = t128287.now();
if (less(get(e_58885, NM(108), SITE(87333)), Value(45.0), 3)) {
(void)({ const Value t128288 = out10_58883; ({ const Value t128289[] = {made(SHAPE(360), {get(e_58885, NM(108), SITE(87334)), Value(function(w9374, "draw", 0, {K_58882, e_58885, self}, 2))})}; invoke(t128288, NM(2), SITE(87335), t128289, uint32_t(1)); }); });
}
}
{ double i_58886 = std::floor(((num(get(K_58882, NM(117), SITE(87336))) - 90.0) / G16_58884));
for (; ({ double t128291 = i_58886; (t128291 <= std::ceil((num(add(get(K_58882, NM(118), SITE(87337)), Value(90.0))) / G16_58884))); }); (i_58886 = (i_58886 + 1.0))) {
{
Value y_58887 = ({ const Value t128292 = self; ({ const Value t128293[] = {K_58882, Value(i_58886)}; invoke(t128292, NM(1415), SITE(87338), t128293, uint32_t(2)); }); });
if (!truthy(y_58887)) {
continue;
}
Value x_58888 = ({ const Value t128294 = K_58882; ({ const Value t128295[] = {get(y_58887, NM(83), SITE(87339)), get(y_58887, NM(108), SITE(87340))}; invoke(t128294, NM(296), SITE(87341), t128295, uint32_t(2)); }); }); double m3_58889 = ({ Value t128297 = get(K_58882, NM(181), SITE(87342)); (num(t128297) / num(({ Value t128296 = get(y_58887, NM(108), SITE(87343)); add(t128296, get(K_58882, NM(285), SITE(87344))); }))); });
if ((((less(x_58888, Value((num(get(get(K_58882, NM(82), SITE(87345)), NM(7), SITE(87346))) - (14.0 * m3_58889))), 0) || less(x_58888, add(get(K_58882, NM(300), SITE(87347)), Value((14.0 * m3_58889))), 1)) || less(({ const Value t128298 = get(K_58882, NM(78), SITE(87348)); ({ const Value t128299[] = {get(y_58887, NM(83), SITE(87349)), get(y_58887, NM(108), SITE(87350))}; invoke(t128298, NM(306), SITE(87351), t128299, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_58887, NM(108), SITE(87352)), Value(52.0), 1) && (std::fabs(({ Value t128304 = ({ const Value t128300 = get(K_58882, NM(78), SITE(87353)); ({ const Value t128301[] = {Value((num(get(y_58887, NM(83), SITE(87354))) - 8.0)), get(y_58887, NM(108), SITE(87355))}; invoke(t128300, NM(53), SITE(87356), t128301, uint32_t(2)); }); }); (num(t128304) - num(({ const Value t128302 = get(K_58882, NM(78), SITE(87357)); ({ const Value t128303[] = {add(get(y_58887, NM(83), SITE(87358)), Value(8.0)), get(y_58887, NM(108), SITE(87359))}; invoke(t128302, NM(53), SITE(87360), t128303, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t128305 = out10_58883; ({ const Value t128306[] = {made(SHAPE(360), {get(y_58887, NM(108), SITE(87361)), Value(function(w9375, "draw", 0, {K_58882, y_58887, x_58888, Value(m3_58889), self}, 2))})}; invoke(t128305, NM(2), SITE(87362), t128306, uint32_t(1)); }); });
}
} }
return out10_58883;
}
// function 49651
Value w9383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_58902 = c.fn->held_()[0]; const Value h4_58901 = c.fn->held_()[1]; const Value X_58932 = c.fn->held_()[2]; const Value c2_58894 = c.fn->held_()[3]; const double side7_58912 = num(c.fn->held_()[4]); const Value P14_58899 = c.fn->held_()[5];   
Value f3_58933 = ({ const Value t128455[] = {st4_58902, Value((0.24 + (0.08 * num(({ const Value t128456[] = {add(Value(30.0), X_58932)}; call(h4_58901, undefined, t128456, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t128457[] = {add(Value(30.0), X_58932)}; call(h4_58901, undefined, t128457, uint32_t(1)); })))))}; call(G.ease_225, undefined, t128455, uint32_t(3)); });
(void)({ const Value t128458 = c2_58894; ({ const Value t128459[] = {Value(((side7_58912 * num(f3_58933)) * 1.5))}; invoke(t128458, NM(556), SITE(87454), t128459, uint32_t(1)); }); });
(void)({ const Value t128460 = c2_58894; ({ const Value t128461[] = {Value(0.0), Value((num(f3_58933) * 0.2))}; invoke(t128460, NM(180), SITE(87455), t128461, uint32_t(2)); }); });
(void)({ const Value t128462 = c2_58894; ({ const Value t128463[] = {Value((less(X_58932, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t128462, NM(155), SITE(87456), t128463, uint32_t(2)); }); });
(void)({ const Value t128464 = self; ({ const Value t128465[] = {c2_58894, ({ const Value t128466[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_58899, undefined, t128466, uint32_t(1)); }), Value(0.0)}; invoke(t128464, NM(538), SITE(87457), t128465, uint32_t(3)); }); });
return undefined;
}
// function 50466
Value w9454(const Call& c) { (void)c;   const Value R3_59328 = c.fn->held_()[0];  Value i_59384 = c[0]; 
return add(element(get(R3_59328, NM(1386), SITE(88488)), i_59384), Value(0.55));
}
// plate2 51721
Value w9560(const Call& c) { (void)c;     Value p_60307 = c[0]; Value lines4_60308 = c[1]; Value t131451 = c[2]; if (t131451.undef()) t131451 = Value(object()); Value s2_60309 = t131451; 
Value w_60310 = ({ const Value t131452 = get(s2_60309, NM(4), SITE(89768)); truthy(t131452) ? t131452 : Value(0.74); }); Value h4_60311 = ({ const Value t131453 = get(s2_60309, NM(182), SITE(89769)); truthy(t131453) ? t131453 : Value(0.3); });
(void)({ const Value t131454 = p_60307; ({ const Value t131455[] = {Value(0.0), Value(0.0), w_60310, h4_60311, ({ const Value t131456 = get(s2_60309, NM(128), SITE(89770)); truthy(t131456) ? t131456 : TX(7076); }), ({ const Value t131457 = get(s2_60309, NM(206), SITE(89771)); truthy(t131457) ? t131457 : TX(7077); }), Value(0.015), Value(0.014)}; invoke(t131454, NM(126), SITE(89772), t131455, uint32_t(8)); }); });
for (Walk t131458(listed({Value(0.03), Value((num(w_60310) - 0.03))})); t131458.next();) { Value a2_60312 = t131458.now();
(void)({ const Value t131459 = p_60307; ({ const Value t131460[] = {a2_60312, Value((num(h4_60311) - 0.03)), Value(0.009), TX(7078), Value(0.0)}; invoke(t131459, NM(112), SITE(89773), t131460, uint32_t(5)); }); });
}
(void)({ const Value t131461 = lines4_60308; ({ const Value t131462[] = {Value(function(w9561, "", 1, {p_60307, w_60310}, 2))}; invoke(t131461, NM(21), SITE(89774), t131462, uint32_t(1)); }); });
return undefined;
}
// function 52129
Value w9631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60503 = c[0]; 
(void)({ const Value t131918 = p3_60503; ({ const Value t131919[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4230), Value(0.03)}; invoke(t131918, NM(183), SITE(90038), t131919, uint32_t(3)); }); });
(void)({ const Value t131920 = p3_60503; ({ const Value t131921[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1719), G.INK4_1561, Value(0.008)}; invoke(t131920, NM(221), SITE(90039), t131921, uint32_t(4)); }); });
(void)({ const Value t131922 = p3_60503; ({ const Value t131923[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7198), Value(0.0)}; invoke(t131922, NM(221), SITE(90040), t131923, uint32_t(3)); }); });
return undefined;
}
// function 53494
Value w9689(const Call& c) { (void)c;   const Value s2_60808 = c.fn->held_()[0];  Value i_60809 = c[0]; 
return ({ const Value t132478[] = {({ const Value t132479 = s2_60808; ({ const Value t132480[] = {i_60809, add(i_60809, Value(2.0))}; invoke(t132479, NM(211), SITE(90452), t132480, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(90451)), undefined, t132478, uint32_t(2)); });
}
// stutter 53935
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value u_60905 = c[0]; 
return Value((less(u_60905, Value(0.0), 2) ? 0.0 : (less(u_60905, Value(1.0), 3) ? 1.0 : (less(u_60905, Value(0.22), 0) ? (num(({ const Value t132631[] = {Value((num(u_60905) / 0.22))}; call(G.S6_1665, undefined, t132631, uint32_t(1)); })) * 0.5) : (less(u_60905, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t132632[] = {Value(((num(u_60905) - 0.22) / 0.18))}; call(G.S6_1665, undefined, t132632, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t132633[] = {Value(((num(u_60905) - 0.4) / 0.6))}; call(G.S6_1665, undefined, t132633, uint32_t(1)); })))))))));
}
// brink 54487
Value w9745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61027 = c[0]; Value z_61028 = c[1]; 
if (less(z_61028, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_61029 = get(self, NM(4), SITE(90730)); Value RG_61030 = get(self, NM(372), SITE(90731)); Value c2_61031 = ({ const Value t132957 = w_61029; ({ const Value t132958[] = {X_61027}; invoke(t132957, NM(87), SITE(90732), t132958, uint32_t(1)); }); }); double left_61032 = (num(X_61027) - num(get(c2_61031, NM(98), SITE(90733)))); double right_61033 = (num(get(c2_61031, NM(75), SITE(90734))) - num(X_61027)); bool own8_61034 = !!truthy(get(element(RG_61030, get(c2_61031, NM(89), SITE(90735))), NM(127), SITE(90736)));
if ((Jmin(left_61032, right_61033) > 2400.0)) {
return Value((own8_61034 ? 10000.0 : 0.0));
}
bool l_61035 = (left_61032 < right_61033); double d_61036 = (l_61035 ? left_61032 : right_61033); Value o_61037 = ({ const Value t132959 = w_61029; ({ const Value t132960[] = {(l_61035 ? Value((num(get(c2_61031, NM(98), SITE(90737))) - 1.0)) : add(get(c2_61031, NM(75), SITE(90738)), Value(1.0)))}; invoke(t132959, NM(87), SITE(90739), t132960, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_61030, get(o_61037, NM(89), SITE(90740))), NM(127), SITE(90741))) == own8_61034)) {
return Value((own8_61034 ? 10000.0 : 0.0));
}
double id_61038 = Jround(num((l_61035 ? get(c2_61031, NM(98), SITE(90742)) : get(c2_61031, NM(75), SITE(90743))))); Value sd_61039 = get(w_61029, NM(106), SITE(90744)); double e_61040 = ({ double t132967 = ({ double t132964 = (((own8_61034 ? d_61036 : (-d_61036)) - 46.0) - (26.0 * num(({ const Value t132961[] = {sd_61039, Value(1700.0), Value((id_61038 + (num(z_61028) / 60.0)))}; call(G.noise_227, undefined, t132961, uint32_t(3)); })))); (t132964 - ({ double t132963 = (num(z_61028) * 0.3); (t132963 * num(({ const Value t132962[] = {sd_61039, Value(1701.0), Value((id_61038 + (std::log(num(z_61028)) * 2.3)))}; call(G.noise_227, undefined, t132962, uint32_t(3)); }))); })); }); (t132967 - ({ double t132966 = Jmin(9.0, (num(z_61028) * 0.06)); (t132966 * num(({ const Value t132965[] = {sd_61039, Value(1702.0), Value((num(X_61027) / (3.0 + (num(z_61028) * 0.04))))}; call(G.noise_227, undefined, t132965, uint32_t(3)); }))); })); });
return Value(((e_61040 <= 0.0) ? 0.0 : ({ double t132969 = Jmax(500.0, (num(z_61028) * 1.6)); (t132969 * num(({ const Value t132968[] = {Value(e_61040), Value(0.0), Value((40.0 + (num(z_61028) * 0.1)))}; call(G.ease_225, undefined, t132968, uint32_t(3)); }))); })));
}
// seen2 54617
bool f9758(Value q2_61135, Value tall3_61136, Value tan_61131) { 
double top2_61137 = (-9.0);
{ double p_61138 = 50.0;
for (; ({ double t133201 = p_61138; (t133201 < (num(q2_61135) - 1.0)); }); (void)(p_61138 = (p_61138 * 1.05))) {
(void)(top2_61137 = ({ double t133203 = top2_61137; Jmax(t133203, num(({ const Value t133202[] = {Value(p_61138)}; call(tan_61131, undefined, t133202, uint32_t(1)); }))); }));
} }
return ({ Value t133206 = ({ const Value t133204[] = {q2_61135}; call(tan_61131, undefined, t133204, uint32_t(1)); }); less(t133206, Value(({ double t133205 = top2_61137; (t133205 - ((0.06 * num(tall3_61136)) / num(q2_61135))); })), 3); });
}
// spread 54965
Value w9799(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_61365 = c[0]; Value i_61366 = c[1]; Value k_61367 = c[2]; 
Value a2_61368 = ({ Value t133613 = ({ double t133611 = (num(i_61366) * 0.6180339887); add(Value(t133611), ({ const Value t133610[] = {seed2_61365, Value(966.0), k_61367}; call(G.hash_226, undefined, t133610, uint32_t(3)); })); }); add(t133613, Value((0.07 * (num(({ const Value t133612[] = {seed2_61365, Value(967.0), i_61366}; call(G.hash_226, undefined, t133612, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_61368) - std::floor(num(a2_61368))));
}
// romanchurch 59444
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_61544 = c[0]; Value i_61545 = c[1]; Value T4_61546 = c[2]; 
Value P14_61547 = ({ const Value t133979[] = {K_61544, T4_61546, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t133980 = T4_61546; ({ const Value t133981[] = {Value(1.0)}; invoke(t133980, NM(126), SITE(91309), t133981, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133979, uint32_t(3)); }); Value q2_61548 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t133982 = P14_61547; ({ const Value t133983[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_61548, G.TERRA_1765, Value(0.0)}; invoke(t133982, NM(151), SITE(91310), t133983, uint32_t(8)); }); });
(void)({ const Value t133984 = P14_61547; ({ const Value t133985[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_61545, NM(106), SITE(91311)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t133984, NM(254), SITE(91312), t133985, uint32_t(10)); }); });
(void)({ const Value t133986 = P14_61547; ({ const Value t133987[] = {listed({({ const Value t133988 = global(NM(154), SITE(91313)); ({ const Value t133989[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w9823, "", 2, {}, 2))}; invoke(t133988, NM(100), SITE(91314), t133989, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t133986, NM(246), SITE(91315), t133987, uint32_t(3)); }); });
(void)({ const Value t133990 = P14_61547; ({ const Value t133991[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_61548}; invoke(t133990, NM(245), SITE(91316), t133991, uint32_t(2)); }); });
(void)({ const Value t133992[] = {P14_61547, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t133993 = T4_61546; ({ const Value t133994[] = {Value(2.0)}; invoke(t133993, NM(126), SITE(91317), t133994, uint32_t(1)); }); }))))), Value(5.4), get(i_61545, NM(106), SITE(91318)), Value((less(({ const Value t133995 = T4_61546; ({ const Value t133996[] = {Value(3.0)}; invoke(t133995, NM(126), SITE(91319), t133996, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_61548}; call(G.bell3_1776, undefined, t133992, uint32_t(8)); });
(void)({ const Value t133997 = P14_61547; ({ const Value t133998[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t133997, NM(245), SITE(91320), t133998, uint32_t(2)); }); });
(void)({ const Value t133999 = P14_61547; ({ const Value t134000[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t133999, NM(252), SITE(91321), t134000, uint32_t(3)); }); });
for (Walk t134001(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t134001.next();) { Value a2_61551 = t134001.now();
if (less(get(get(K_61544, NM(120), SITE(91322)), NM(40), SITE(91323)), Value(900.0), 0)) {
(void)({ const Value t134002[] = {P14_61547, a2_61551, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t134003[] = {get(i_61545, NM(106), SITE(91324)), a2_61551}; call(G.hash_226, undefined, t134003, uint32_t(2)); }))))), Value(double(i32(num(a2_61551)) & i32(3.0)))}; call(G.cypress_1772, undefined, t134002, uint32_t(5)); });
} else {
(void)({ const Value t134004 = P14_61547; ({ const Value t134005[] = {a2_61551, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t134006[] = {get(i_61545, NM(106), SITE(91325)), a2_61551}; call(G.hash_226, undefined, t134006, uint32_t(2)); }))))), TX(105), Value(double(i32(num(a2_61551)) & i32(3.0)))}; invoke(t134004, NM(261), SITE(91326), t134005, uint32_t(5)); }); });
}
}
return undefined;
}
// function 60043
Value w9865(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61908 = c.fn->held_()[0]; const Value K_61907 = c.fn->held_()[1];  Value q2_61917 = c[0]; 
return Value(Jmax(4.0, ({ Value t135149 = element(q2_61917, 1.0); (num(t135149) - ({ double t135148 = ({ double t135147 = (14.0 + (56.0 * num(({ const Value t135146[] = {get(i_61908, NM(106), SITE(92044)), Value(Jround(num(element(q2_61917, 0.0)))), Value(9.0)}; call(G.hash_226, undefined, t135146, uint32_t(3)); })))); (t135147 * num(get(K_61907, NM(332), SITE(92045)))); }); (t135148 * ((std::fabs(num(element(q2_61917, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// overlift 60374
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K_62108 = c[0]; Value i_62109 = c[1]; 
(void)({ const Value t135648[] = {K_62108, i_62109, Value(100.0), Value(940.0)}; call(G.lift_1799, undefined, t135648, uint32_t(4)); });
return undefined;
}
// has 60670
Value w9962(const Call& c) { (void)c;     Value R3_62361 = c[0]; 
return get(R3_62361, NM(2976), SITE(92648));
}
// middle 60779
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value world_62402 = c[0]; Value t_62403 = c[1]; 
if (truthy(get(t_62403, NM(94), SITE(92712)))) {
return null;
}
Value look7_62404 = ({ const Value t136228[] = {world_62402, Value((num(({ Value t136229 = get(t_62403, NM(77), SITE(92713)); add(t136229, get(t_62403, NM(75), SITE(92714))); })) / 2.0))}; call(G.lookOf4_1831, undefined, t136228, uint32_t(2)); }); bool chalet2_62405 = equal(look7_62404, TX(1879)); double G16_62406 = (chalet2_62405 ? 15.5 : 60.0); double g_62407 = Jround(((num(({ Value t136230 = get(t_62403, NM(77), SITE(92715)); add(t136230, get(t_62403, NM(75), SITE(92716))); })) / 2.0) / G16_62406)); double A3_62408 = (g_62407 * G16_62406); Value l_62409 = ({ const Value t136231 = world_62402; ({ const Value t136232[] = {Value((A3_62408 - 3000.0)), Value((A3_62408 + 3000.0))}; invoke(t136231, NM(74), SITE(92717), t136232, uint32_t(2)); }); });
if (chalet2_62405) {
{
const Value t136233 = listOf(f29(world_62402, t_62403)); Value a2_62412 = element(t136233, 0.0); Value b_62413 = element(t136233, 1.0);
return (truthy(({ const bool t136235 = (less(Value(A3_62408), a2_62412, 1) && less(Value(A3_62408), b_62413, 0)); !t136235 ? Value(t136235) : ({ const Value t136234[] = {l_62409, Value((A3_62408 + 7.0)), Value(22.0)}; call(G.clear_313, undefined, t136234, uint32_t(3)); }); })) ? made(SHAPE(1590), {TX(7258), Value(1.0), Value(A3_62408), Value(94.0), Value(std::fabs(g_62407))}) : null);
}
}
if (truthy(({ const Value t136241 = ({ const Value t136239 = ({ const Value t136238 = get(get(({ const Value t136236 = world_62402; ({ const Value t136237[] = {Value(A3_62408)}; invoke(t136236, NM(87), SITE(92718), t136237, uint32_t(1)); }); }), NM(90), SITE(92719)), NM(1510), SITE(92720)); truthy(t136238) ? t136238 : Value(less(Value(A3_62408), add(get(t_62403, NM(77), SITE(92721)), Value(90.0)), 2)); }); truthy(t136239) ? t136239 : Value(((A3_62408 + G16_62406) >= (num(get(t_62403, NM(75), SITE(92722))) - 110.0))); }); truthy(t136241) ? t136241 : Value(!truthy(({ const Value t136240[] = {l_62409, Value((A3_62408 + (G16_62406 / 2.0))), Value(46.0)}; call(G.clear_313, undefined, t136240, uint32_t(3)); }))); }))) {
return null;
}
Value what_62410 = ({ const Value t136242 = element(made(SHAPE(1591), {TX(7259), TX(1874)}), look7_62404); truthy(t136242) ? t136242 : TX(7258); }); bool lift6_62411 = equal(what_62410, TX(1874));
return made(SHAPE(1592), {what_62410, Value((A3_62408 + (lift6_62411 ? 22.0 : 8.0))), Value((lift6_62411 ? 74.0 : 92.0)), Value(double(i32(g_62407) & i32(1023.0))), Value(g_62407)});
}
// roped 61456
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K_62665 = c[0]; Value q2_62666 = c[1]; Value T4_62667 = c[2]; 
if (!truthy(({ const Value t136718[] = {K_62665}; call(G.out4_1856, undefined, t136718, uint32_t(1)); }))) {
return undefined;
}
Value g_62668 = ({ const Value t136719[] = {K_62665, Value(60.0), Value(0.8), Value((num(({ const Value t136720 = T4_62667; ({ const Value t136721[] = {Value(1.0)}; invoke(t136720, NM(126), SITE(93037), t136721, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136719, uint32_t(4)); }); Value P14_62669 = f126(K_62665, T4_62667, undefined); Value l_62670 = Value(array());
{ double e_62672 = 0.0;
for (; (e_62672 < 5.0); (e_62672 = (e_62672 + 1.0))) {
{
double X_62673 = ({ Value t136725 = ({ Value t136723 = get(q2_62666, NM(77), SITE(93038)); add(t136723, get(g_62668, NM(7), SITE(93039))); }); (num(t136725) - (({ Value t136724 = get(g_62668, NM(114), SITE(93040)); (num(t136724) * e_62672); }) * 2.6)); }); const Value t136728 = listOf(({ const Value t136726 = T4_62667; ({ const Value t136727[] = {Value(X_62673)}; invoke(t136726, NM(53), SITE(93041), t136727, uint32_t(1)); }); })); Value x_62674 = element(t136728, 0.0); Value y_62675 = element(t136728, 1.0);
(void)({ const Value t136729 = K_62665; ({ const Value t136730[] = {Value(X_62673), get(q2_62666, NM(108), SITE(93042)), ({ Obj* t136731 = object(6); copyInto(t136731, ({ const Value t136732 = K_62665; ({ const Value t136733[] = {({ Value t136734 = get(q2_62666, NM(110), SITE(93043)); add(t136734, Value(e_62672)); })}; invoke(t136732, NM(353), SITE(93044), t136733, uint32_t(1)); }); })); t136731->put(NM(111), Value(({ double t136735 = (num(get(g_62668, NM(80), SITE(93045))) * 4.4); (t136735 + e_62672); }))); t136731->put(NM(114), get(g_62668, NM(114), SITE(93046))); t136731->put(NM(57), TX(72)); t136731->put(NM(143), Value(1.0)); t136731->put(NM(144), ({ Value t136736 = listed({TX(7381), TX(7382), TX(7383)}); element(t136736, Jmod(e_62672, 3.0)); })); Value{t136731}; })}; invoke(t136729, NM(125), SITE(93047), t136730, uint32_t(3)); }); });
(void)({ const Value t136737 = l_62670; ({ const Value t136738[] = {listed({x_62674, Value((num(y_62675) - (0.95 * num(get(T4_62667, NM(235), SITE(93048))))))})}; invoke(t136737, NM(2), SITE(93049), t136738, uint32_t(1)); }); });
}
} }
const Value t136739 = K_62665; needObject(t136739); Value c2_62671 = get(t136739, NM(128), SITE(93050));
(void)({ const Value t136740 = c2_62671; invoke(t136740, NM(159), SITE(93051), nullptr, uint32_t(0)); });
(void)({ const Value t136741 = l_62670; ({ const Value t136742[] = {Value(function(w10041, "", 2, {l_62670, c2_62671, T4_62667}, 2))}; invoke(t136741, NM(21), SITE(93052), t136742, uint32_t(1)); }); });
(void)({ const Value t136745 = ({ const Value t136743 = T4_62667; ({ const Value t136744[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t136743, NM(161), SITE(93053), t136744, uint32_t(1)); }); }); set(c2_62671, NM(158), t136745, SITE(93054)); t136745; });
(void)({ const double t136746 = 1.0; set(c2_62671, NM(162), Value(t136746), SITE(93055)); t136746; });
(void)({ const Value t136747 = c2_62671; invoke(t136747, NM(163), SITE(93056), nullptr, uint32_t(0)); });
(void)({ P14_62669; undefined; });
return undefined;
}
// disc 62095
Value w10102(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62879 = c.fn->held_()[0]; const Value X_62880 = c.fn->held_()[1]; const Value Y_62881 = c.fn->held_()[2]; const Value m3_62876 = c.fn->held_()[3]; const Value ink_62877 = c.fn->held_()[4]; const Value x_62874 = c.fn->held_()[5]; const Value dir_62878 = c.fn->held_()[6]; const Value y_62875 = c.fn->held_()[7];  Value a2_62900 = c[0]; Value b_62901 = c[1]; Value r_62902 = c[2]; Value f3_62903 = c[3]; Value s2_62904 = c[4]; 
(void)({ const Value t137245 = c2_62879; invoke(t137245, NM(159), SITE(93362), nullptr, uint32_t(0)); });
(void)({ const Value t137246 = c2_62879; ({ const Value t137247[] = {f10097(a2_62900, x_62874, m3_62876, dir_62878), Value(f10098(b_62901, y_62875, m3_62876)), Value((num(r_62902) * num(m3_62876))), Value(0.0), Value(G.TAU34_1884)}; invoke(t137246, NM(175), SITE(93363), t137247, uint32_t(5)); }); });
if (truthy(f3_62903)) {
{
(void)({ const Value t137248 = f3_62903; set(c2_62879, NM(25), t137248, SITE(93364)); t137248; });
(void)({ const Value t137249 = c2_62879; invoke(t137249, NM(161), SITE(93365), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62904)) {
{
(void)({ const Value t137250 = ink_62877; set(c2_62879, NM(158), t137250, SITE(93366)); t137250; });
(void)({ const Value t137251 = c2_62879; invoke(t137251, NM(163), SITE(93367), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63220
Value w10183(const Call& c) { (void)c;   const Value T4_63391 = c.fn->held_()[0];  Value q2_63409 = c[0]; 
return ({ const Value t138860 = T4_63391; ({ const Value t138861[] = {q2_63409}; invoke(t138860, NM(240), SITE(94320), t138861, uint32_t(1)); }); });
}
// at4 63256
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K_63418 = c[0]; Value q2_63419 = c[1]; Value T4_63420 = c[2]; 
return ({ const Value t138862[] = {K_63418, get(T4_63420, NM(7), SITE(94321)), get(T4_63420, NM(8), SITE(94322)), get(T4_63420, NM(235), SITE(94323)), get(T4_63420, NM(239), SITE(94324)), Value((less(({ const Value t138863 = T4_63420; ({ const Value t138864[] = {Value(41.0)}; invoke(t138863, NM(126), SITE(94325), t138864, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1892, undefined, t138862, uint32_t(6)); });
}
// function 63343
Value w10204(const Call& c) { (void)c;   const Value K_63498 = c.fn->held_()[0]; const Value X_63507 = c.fn->held_()[1]; const Value q2_63499 = c.fn->held_()[2]; const double dir_63506 = num(c.fn->held_()[3]); const bool on13_63505 = truthy(c.fn->held_()[4]); const double go4_63504 = num(c.fn->held_()[5]); const double span7_63502 = num(c.fn->held_()[6]);   
return ({ const Value t139071 = K_63498; ({ const Value t139072[] = {TX(776), X_63507, get(q2_63499, NM(108), SITE(94480)), made(SHAPE(453), {Value(dir_63506), (on13_63505 ? Value((((go4_63504 * span7_63502) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_63505 ? 0.0 : (-0.25))), TX(7474), TX(7475), Value((num(get(K_63498, NM(123), SITE(94481))) * 2.0))})}; invoke(t139071, NM(946), SITE(94482), t139072, uint32_t(4)); }); });
}
// set4 63897
Value w10271(const Call& c) { (void)c;     Value n3_63863 = c[0]; Value f3_63864 = c[1]; 
return ({ const Value t139908 = global(NM(154), SITE(95010)); ({ const Value t139909[] = {made(SHAPE(11), {n3_63863}), Value(function(w10272, "", 2, {f3_63864}, 2))}; invoke(t139908, NM(100), SITE(95011), t139909, uint32_t(2)); }); });
}
// function 63897
Value w10272(const Call& c) { (void)c;   const Value f3_63864 = c.fn->held_()[0];  Value __63865 = c[0]; Value i_63866 = c[1]; 
return ({ const Value t139910[] = {add(i_63866, Value(1.0))}; call(f3_63864, undefined, t139910, uint32_t(1)); });
}
// function 64952
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value e_64096 = c[0]; 
return ({ const Value t140276 = ({ const Value t140275[] = {e_64096}; call(G.warm8_2004, undefined, t140275, uint32_t(1)); }); !truthy(t140276) ? t140276 : Value(less(get(get(e_64096, NM(120), SITE(95241)), NM(104), SITE(95242)), Value(22.0), 1)); });
}
// function 65297
Value w10359(const Call& c) { (void)c;   const Value K_64149 = c.fn->held_()[0]; const Value k_64150 = c.fn->held_()[1];  Value X_64151 = c[0]; 
return ({ const Value t140350 = get(K_64149, NM(119), SITE(95248)); ({ const Value t140351[] = {X_64151, Value(function(w10360, "", 1, {k_64150}, 2))}; invoke(t140350, NM(302), SITE(95249), t140351, uint32_t(2)); }); });
}
// lap 65666
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value t_64173 = c[0]; Value v_64174 = c[1]; Value half5_64175 = c[2]; Value R3_64176 = c[3]; 
Value d_64177 = ({ const Value t140363[] = {Value((num(t_64173) * num(v_64174))), Value(({ double t140364 = (4.0 * num(half5_64175)); (t140364 + (G.TAU35_2034 * num(R3_64176))); }))}; call(G.mod_2035, undefined, t140363, uint32_t(2)); });
if (({ Value t140365 = d_64177; less(t140365, Value((2.0 * num(half5_64175))), 0); })) {
return listed({Value((num(d_64177) - num(half5_64175))), Value(0.0), Value(1.0)});
}
(void)(d_64177 = Value(({ Value t140366 = d_64177; (num(t140366) - (2.0 * num(half5_64175))); })));
if (({ Value t140367 = d_64177; less(t140367, Value((M_PI * num(R3_64176))), 0); })) {
{
double a3_64179 = (num(d_64177) / num(R3_64176));
return listed({add(half5_64175, Value((num(R3_64176) * std::sin(a3_64179)))), Value((num(R3_64176) * (1.0 - std::cos(a3_64179)))), Value(std::cos(a3_64179))});
}
}
(void)(d_64177 = Value(({ Value t140368 = d_64177; (num(t140368) - (M_PI * num(R3_64176))); })));
if (({ Value t140369 = d_64177; less(t140369, Value((2.0 * num(half5_64175))), 0); })) {
return listed({Value((num(half5_64175) - num(d_64177))), Value((2.0 * num(R3_64176))), Value((-1.0))});
}
double a2_64178 = (({ Value t140370 = d_64177; (num(t140370) - (2.0 * num(half5_64175))); }) / num(R3_64176));
return listed({Value(({ double t140371 = (-num(half5_64175)); (t140371 - (num(R3_64176) * std::sin(a2_64178))); })), Value((num(R3_64176) * (1.0 + std::cos(a2_64178)))), Value((-std::cos(a2_64178)))});
}
// function 66021
Value w10421(const Call& c) { (void)c;     Value a2_64466 = c[0]; Value b_64467 = c[1]; 
return Value(({ Value t141037 = element(b_64467, 1.0); (num(t141037) - num(element(a2_64466, 1.0))); }));
}
// school 66261
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value K_64613 = c[0]; Value i_64614 = c[1]; Value T4_64615 = c[2]; 
Value P14_64616 = ({ const Value t141438[] = {K_64613, T4_64615}; call(G.kit3_2042, undefined, t141438, uint32_t(2)); }); Value W8_64617 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t141439 = P14_64616; ({ const Value t141440[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_64617}; invoke(t141439, NM(82), SITE(95892), t141440, uint32_t(5)); }); });
(void)({ const Value t141441 = P14_64616; ({ const Value t141442[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_64614, NM(106), SITE(95893))}; invoke(t141441, NM(254), SITE(95894), t141442, uint32_t(9)); }); });
(void)({ const Value t141443 = P14_64616; ({ const Value t141444[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t141443, NM(82), SITE(95895), t141444, uint32_t(5)); }); });
(void)({ const Value t141445 = P14_64616; ({ const Value t141446[] = {TX(7765), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t141445, NM(37), SITE(95896), t141446, uint32_t(5)); }); });
(void)({ const Value t141447 = P14_64616; ({ const Value t141448[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t141447, NM(246), SITE(95897), t141448, uint32_t(3)); }); });
(void)({ const Value t141449 = P14_64616; ({ const Value t141450[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_64613, NM(123), SITE(95898))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t141449, NM(245), SITE(95899), t141450, uint32_t(2)); }); });
(void)({ const Value t141451 = P14_64616; ({ const Value t141452[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t141453 = K_64613; ({ const Value t141454[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t141453, NM(281), SITE(95900), t141454, uint32_t(2)); }); })}; invoke(t141451, NM(245), SITE(95901), t141452, uint32_t(2)); }); });
(void)({ const Value t141455 = P14_64616; ({ const Value t141456[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t141455, NM(246), SITE(95902), t141456, uint32_t(3)); }); });
for (Walk t141457(listed({Value(9.0), Value(53.0)})); t141457.next();) { Value a2_64618 = t141457.now();
{
(void)({ const Value t141458 = P14_64616; ({ const Value t141459[] = {listed({listed({listed({a2_64618, Value(0.0)}), listed({a2_64618, Value(21.0)})})}), get(P14_64616, NM(239), SITE(95903)), Value(1.3)}; invoke(t141458, NM(246), SITE(95904), t141459, uint32_t(3)); }); });
(void)({ const Value t141460 = P14_64616; ({ const Value t141461[] = {Value((num(a2_64618) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t141460, NM(82), SITE(95905), t141461, uint32_t(5)); }); });
{ double e_64619 = 0.0;
for (; (e_64619 < 4.0); (e_64619 = (e_64619 + 1.0))) {
(void)({ const Value t141463 = P14_64616; ({ const Value t141464[] = {Value(({ double t141465 = (num(a2_64618) - 1.5); (t141465 + e_64619); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t141463, NM(257), SITE(95906), t141464, uint32_t(6)); }); });
} }
(void)({ const Value t141466 = P14_64616; ({ const Value t141467[] = {a2_64618, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t141466, NM(259), SITE(95907), t141467, uint32_t(6)); }); });
}
}
(void)({ const Value t141468 = P14_64616; ({ const Value t141469[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t141468, NM(82), SITE(95908), t141469, uint32_t(5)); }); });
(void)({ const Value t141470 = P14_64616; ({ const Value t141471[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t141470, NM(82), SITE(95909), t141471, uint32_t(5)); }); });
(void)({ const Value t141472 = P14_64616; ({ const Value t141473[] = {TX(7766), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t141472, NM(37), SITE(95910), t141473, uint32_t(5)); }); });
(void)({ const Value t141474 = K_64613; ({ const Value t141475[] = {made(SHAPE(434), {TX(7767), Value((num(get(i_64614, NM(77), SITE(95911))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7768), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64614, NM(108), SITE(95912))) - 1.0)), Value(function(w10440, "", 1, {K_64613, i_64614}, 2))}; invoke(t141474, NM(1476), SITE(95913), t141475, uint32_t(3)); }); });
(void)({ const Value t141476[] = {K_64613, i_64614, Value((num(get(i_64614, NM(108), SITE(95914))) - 1.0)), listed({listed({Value((num(get(P14_64616, NM(114), SITE(95915))) * 24.0)), made(SHAPE(1645), {Value(1.0), Value(1.0), Value((num(get(K_64613, NM(123), SITE(95916))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_64616, NM(114), SITE(95917))) * 31.0)), made(SHAPE(1645), {Value(1.0), Value((-1.0)), Value(((num(get(K_64613, NM(123), SITE(95918))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1646), {Value(1.0), TX(72), Value(0.84)})})})}; call(G.people3_2048, undefined, t141476, uint32_t(4)); });
return undefined;
}
// r 67288
Value w10549(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_65266 = c.fn->held_()[0]; Box* e_65270 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_65271 = c[0]; 
return ({ const Value t143267[] = {get(q2_65266, NM(110), SITE(97034)), e_65270->v, add(k_65271, Value(40.0))}; call(G.hash_226, undefined, t143267, uint32_t(3)); });
}
// tractorold 68299
Value w10663(const Call& c) { (void)c;     Value K_65891 = c[0]; Value q2_65892 = c[1]; Value T4_65893 = c[2]; 
Value P14_65894 = f126(K_65891, T4_65893, made(SHAPE(183), {Value((less(({ const Value t144787 = T4_65893; ({ const Value t144788[] = {Value(1.0)}; invoke(t144787, NM(126), SITE(97973), t144788, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_65895 = ({ Value t144789 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t144789, Jmod(std::fabs(num(get(q2_65892, NM(110), SITE(97974)))), 3.0)); });
(void)({ const Value t144790 = T4_65893; ({ const Value t144791[] = {get(T4_65893, NM(7), SITE(97975)), get(T4_65893, NM(8), SITE(97976)), Value(1.8)}; invoke(t144790, NM(315), SITE(97977), t144791, uint32_t(3)); }); });
(void)({ const Value t144792 = P14_65894; ({ const Value t144793[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_65895}; invoke(t144792, NM(82), SITE(97978), t144793, uint32_t(5)); }); });
(void)({ const Value t144794 = P14_65894; ({ const Value t144795[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_65894, NM(239), SITE(97979)), Value(1.6)}; invoke(t144794, NM(246), SITE(97980), t144795, uint32_t(3)); }); });
(void)({ const Value t144796 = P14_65894; ({ const Value t144797[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_65894, NM(239), SITE(97981)), Value(2.2)}; invoke(t144796, NM(246), SITE(97982), t144797, uint32_t(3)); }); });
(void)({ const Value t144798 = P14_65894; ({ const Value t144799[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_65895}; invoke(t144798, NM(82), SITE(97983), t144799, uint32_t(5)); }); });
(void)({ const Value t144800 = P14_65894; ({ const Value t144801[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144800, NM(231), SITE(97984), t144801, uint32_t(4)); }); });
(void)({ const Value t144802 = P14_65894; ({ const Value t144803[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_65895}; invoke(t144802, NM(231), SITE(97985), t144803, uint32_t(4)); }); });
(void)({ const Value t144804 = P14_65894; ({ const Value t144805[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144804, NM(231), SITE(97986), t144805, uint32_t(4)); }); });
(void)({ const Value t144806 = P14_65894; ({ const Value t144807[] = {Value(1.3), Value(0.42), Value(0.2), c2_65895}; invoke(t144806, NM(231), SITE(97987), t144807, uint32_t(4)); }); });
return undefined;
}
// roadcrew 68396
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value K_65946 = c[0]; Value q2_65947 = c[1]; Value T4_65948 = c[2]; 
Value P14_65949 = f126(K_65946, T4_65948, undefined); bool stop2_65950 = (std::sin(num(({ double t144984 = (num(get(K_65946, NM(123), SITE(98111))) * 0.12); add(Value(t144984), get(q2_65947, NM(110), SITE(98112))); }))) > 0.0);
(void)({ const Value t144985[] = {K_65946, q2_65947, Value((-7.0)), TX(7883), Value(7.6), TX(7884)}; call(G.lying2_2073, undefined, t144985, uint32_t(6)); });
{ double e_65951 = 0.0;
for (; (e_65951 < 4.0); (e_65951 = (e_65951 + 1.0))) {
(void)({ const Value t144987 = P14_65949; ({ const Value t144988[] = {listed({listed({Value(((-2.0) + (e_65951 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_65951 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_65951 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t144987, NM(245), SITE(98113), t144988, uint32_t(2)); }); });
} }
(void)({ const Value t144989[] = {K_65946, q2_65947, Value(5.0), made(SHAPE(1692), {Value(1.0), Value(4.0), TX(7843), TX(7885)})}; call(G.one4_2068, undefined, t144989, uint32_t(4)); });
(void)({ const Value t144990 = P14_65949; ({ const Value t144991[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_65949, NM(239), SITE(98114)), Value(1.1)}; invoke(t144990, NM(246), SITE(98115), t144991, uint32_t(3)); }); });
(void)({ const Value t144992 = P14_65949; ({ const Value t144993[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_65950 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t144992, NM(231), SITE(98116), t144993, uint32_t(4)); }); });
(void)({ const Value t144994[] = {K_65946, q2_65947, Value(0.4), made(SHAPE(1706), {TX(625), TX(626), Value((-1.0)), Value(4.0), TX(7843), TX(7885)}), Value(1.0)}; call(G.one4_2068, undefined, t144994, uint32_t(5)); });
(void)({ const Value t144995[] = {K_65946, q2_65947, Value(2.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7843), TX(7885)}), Value(2.0)}; call(G.one4_2068, undefined, t144995, uint32_t(5)); });
return undefined;
}
// function 69051
Value w10733(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66360 = c.fn->held_()[0]; const Value i_66361 = c.fn->held_()[1];  const Value t146163 = listOf(c[0]); Value d_66371 = element(t146163, 0.0); Value o_66372 = element(t146163, 1.0); Value e_66373 = c[1]; 
if (equal(get(o_66372, NM(113), SITE(98818)), TX(866))) {
(void)({ const Value t146164[] = {K_66360, add(get(i_66361, NM(77), SITE(98819)), d_66371), Value((num(get(i_66361, NM(108), SITE(98820))) - 0.6)), get(o_66372, NM(114), SITE(98821)), e_66373}; call(G.chair_2062, undefined, t146164, uint32_t(5)); });
}
(void)({ const Value t146165 = K_66360; ({ const Value t146166[] = {add(get(i_66361, NM(77), SITE(98822)), d_66371), Value((num(get(i_66361, NM(108), SITE(98823))) - 0.6)), ({ Obj* t146167 = object(2); copyInto(t146167, ({ const Value t146168 = K_66360; ({ const Value t146169[] = {add(get(i_66361, NM(106), SITE(98824)), e_66373)}; invoke(t146168, NM(353), SITE(98825), t146169, uint32_t(1)); }); })); copyInto(t146167, o_66372); Value{t146167}; })}; invoke(t146165, NM(125), SITE(98826), t146166, uint32_t(3)); }); });
return undefined;
}
// h4 69774
Value f10769(double n4_66512, Value s2_66497) { Globals& G = *now_; 
return ({ const Value t146362[] = {s2_66497, Value(n4_66512)}; call(G.hash_226, undefined, t146362, uint32_t(2)); });
}
// cheetah 70394
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value K_66945 = c[0]; Value q2_66946 = c[1]; Value T4_66947 = c[2]; 
Value P14_66948 = ({ const Value t146932[] = {K_66945, q2_66946, T4_66947}; call(G.straight2_2161, undefined, t146932, uint32_t(3)); });
(void)({ const Value t146933 = P14_66948; ({ const Value t146934[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t146935 = T4_66947; ({ const Value t146936[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t146935, NM(161), SITE(99157), t146936, uint32_t(1)); }); })}; invoke(t146933, NM(245), SITE(99158), t146934, uint32_t(2)); }); });
(void)({ const Value t146937 = K_66945; ({ const Value t146938[] = {TX(7953), get(q2_66946, NM(77), SITE(99159)), get(q2_66946, NM(108), SITE(99160)), made(SHAPE(1732), {Value((less(({ const Value t146939 = T4_66947; ({ const Value t146940[] = {Value(3.0)}; invoke(t146939, NM(126), SITE(99161), t146940, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146941 = P14_66948; ({ const Value t146942[] = {Value(0.92)}; invoke(t146941, NM(241), SITE(99162), t146942, uint32_t(1)); }); }), Value((num(get(K_66945, NM(123), SITE(99163))) * 0.7))})}; invoke(t146937, NM(946), SITE(99164), t146938, uint32_t(4)); }); });
return undefined;
}
// at5 70859
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_67267 = c[0]; Value i_67268 = c[1]; Value T4_67269 = c[2]; Value t147943 = c[3]; if (t147943.undef()) t147943 = Value(0.0); Value a2_67270 = t147943; 
Value P14_67271 = ({ const Value t147944[] = {K_67267, add(get(i_67268, NM(77), SITE(99789)), a2_67270), get(i_67268, NM(108), SITE(99790)), get(T4_67269, NM(48), SITE(99791))}; call(G.spot_2155, undefined, t147944, uint32_t(4)); });
(void)({ const double t147945 = 0.9; set(get(K_67267, NM(128), SITE(99792)), NM(162), Value(t147945), SITE(99793)); t147945; });
(void)({ Value t147947 = get(K_67267, NM(128), SITE(99795)); ({ const Value t147946 = get(T4_67269, NM(48), SITE(99794)); set(t147947, NM(158), t147946, SITE(99796)); t147946; }); });
return P14_67271;
}
// hippos 71204
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value K_67515 = c[0]; Value i_67516 = c[1]; Value T4_67517 = c[2]; 
if (!truthy(({ const Value t148708[] = {K_67515, i_67516, Value((-30.0)), Value(34.0)}; call(G.wide2_2182, undefined, t148708, uint32_t(4)); }))) {
return undefined;
}
Value y_67518 = ({ const Value t148709 = K_67515; ({ const Value t148710[] = {Value(G.RIVER2_2190), get(i_67516, NM(108), SITE(100318))}; invoke(t148709, NM(297), SITE(100319), t148710, uint32_t(2)); }); }); Value P14_67519 = ({ const Value t148711[] = {K_67515, get(T4_67517, NM(83), SITE(100320)), y_67518, get(T4_67517, NM(235), SITE(100321)), get(T4_67517, NM(48), SITE(100322))}; call(G.pen4_1892, undefined, t148711, uint32_t(5)); }); Value skin3_67520 = ({ const Value t148712 = T4_67517; ({ const Value t148713[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t148712, NM(240), SITE(100323), t148713, uint32_t(1)); }); }); Value rose_67521 = ({ const Value t148714 = T4_67517; ({ const Value t148715[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t148714, NM(240), SITE(100324), t148715, uint32_t(1)); }); });
{ double j_67522 = 0.0;
for (; (j_67522 < 8.0); (j_67522 = (j_67522 + 1.0))) {
{
double x_67523 = ({ double t148719 = ((-20.0) + (j_67522 * 5.2)); (t148719 + (2.0 * num(({ const Value t148717 = T4_67517; ({ const Value t148718[] = {Value((10.0 + j_67522))}; invoke(t148717, NM(126), SITE(100325), t148718, uint32_t(1)); }); })))); }); double t_67524 = ({ double t148722 = (num(get(K_67515, NM(123), SITE(100326))) * 0.11); (t148722 + (num(({ const Value t148720 = T4_67517; ({ const Value t148721[] = {Value((20.0 + j_67522))}; invoke(t148720, NM(126), SITE(100327), t148721, uint32_t(1)); }); })) * 9.0)); }); bool dive_67525 = (std::sin(t_67524) > 0.86); double d_67526 = (less(({ const Value t148723 = T4_67517; ({ const Value t148724[] = {Value((30.0 + j_67522))}; invoke(t148723, NM(126), SITE(100328), t148724, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_67527 = (std::sin(((t_67524 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t148725[] = {K_67515, ({ const Value t148726 = P14_67519; ({ const Value t148727[] = {Value(x_67523)}; invoke(t148726, NM(83), SITE(100329), t148727, uint32_t(1)); }); }), add(y_67518, Value(1.0)), Value((1.8 * num(get(T4_67517, NM(235), SITE(100330))))), Value(2.0)}; call(G.ripple_2188, undefined, t148725, uint32_t(5)); });
if (dive_67525) {
continue;
}
(void)({ const Value t148728 = P14_67519; ({ const Value t148729[] = {listed({listed({Value((x_67523 - (1.5 * d_67526))), Value(0.0)}), listed({Value((x_67523 - (1.2 * d_67526))), Value(0.45)}), listed({Value((x_67523 - (0.3 * d_67526))), Value(0.55)}), listed({Value((x_67523 + (0.4 * d_67526))), Value(0.34)}), listed({Value((x_67523 + (0.6 * d_67526))), Value(0.0)})}), skin3_67520}; invoke(t148728, NM(245), SITE(100331), t148729, uint32_t(2)); }); });
if (yawn_67527) {
{
(void)({ const Value t148730 = P14_67519; ({ const Value t148731[] = {listed({listed({Value((x_67523 + (0.5 * d_67526))), Value(0.1)}), listed({Value((x_67523 + (0.6 * d_67526))), Value(0.7)}), listed({Value((x_67523 + (1.4 * d_67526))), Value(1.5)}), listed({Value((x_67523 + (1.65 * d_67526))), Value(1.3)}), listed({Value((x_67523 + (1.1 * d_67526))), Value(0.5)}), listed({Value((x_67523 + (1.7 * d_67526))), Value(0.3)}), listed({Value((x_67523 + (1.6 * d_67526))), Value(0.0)})}), skin3_67520}; invoke(t148730, NM(245), SITE(100332), t148731, uint32_t(2)); }); });
(void)({ const Value t148732 = P14_67519; ({ const Value t148733[] = {listed({listed({Value((x_67523 + (0.8 * d_67526))), Value(0.45)}), listed({Value((x_67523 + (1.35 * d_67526))), Value(1.2)}), listed({Value((x_67523 + (1.1 * d_67526))), Value(0.5)}), listed({Value((x_67523 + (1.5 * d_67526))), Value(0.3)})}), rose_67521, Value(false)}; invoke(t148732, NM(245), SITE(100333), t148733, uint32_t(3)); }); });
}
} else {
(void)({ const Value t148734 = P14_67519; ({ const Value t148735[] = {listed({listed({Value((x_67523 + (0.5 * d_67526))), Value(0.0)}), listed({Value((x_67523 + (0.55 * d_67526))), Value(0.5)}), listed({Value((x_67523 + (0.7 * d_67526))), Value(0.62)}), listed({Value((x_67523 + (1.0 * d_67526))), Value(0.52)}), listed({Value((x_67523 + (1.6 * d_67526))), Value(0.42)}), listed({Value((x_67523 + (1.75 * d_67526))), Value(0.2)}), listed({Value((x_67523 + (1.7 * d_67526))), Value(0.0)})}), skin3_67520}; invoke(t148734, NM(245), SITE(100334), t148735, uint32_t(2)); }); });
}
(void)({ const Value t148736 = P14_67519; ({ const Value t148737[] = {Value((x_67523 + (0.62 * d_67526))), Value(0.64), Value(0.09), skin3_67520, Value(true)}; invoke(t148736, NM(231), SITE(100335), t148737, uint32_t(5)); }); });
if ((std::sin((t_67524 * 2.3)) > 0.9)) {
{
(void)({ Value t148741 = get(K_67515, NM(128), SITE(100337)); ({ const Value t148740 = ({ const Value t148738 = K_67515; ({ const Value t148739[] = {G.WHITE10_2149, Value(0.5)}; invoke(t148738, NM(233), SITE(100336), t148739, uint32_t(2)); }); }); set(t148741, NM(25), t148740, SITE(100338)); t148740; }); });
{ double e_67528 = 0.0;
for (; (e_67528 < 5.0); (e_67528 = (e_67528 + 1.0))) {
{
(void)({ const Value t148743 = get(K_67515, NM(128), SITE(100339)); invoke(t148743, NM(159), SITE(100340), nullptr, uint32_t(0)); });
(void)({ const Value t148744 = get(K_67515, NM(128), SITE(100341)); ({ const Value t148745[] = {({ const Value t148746 = P14_67519; ({ const Value t148747[] = {Value((x_67523 + ((1.7 + ({ double t148749 = (0.2 * e_67528); (t148749 * num(({ const Value t148748[] = {Value(j_67522), Value(e_67528)}; call(G.hash_226, undefined, t148748, uint32_t(2)); }))); })) * d_67526)))}; invoke(t148746, NM(83), SITE(100342), t148747, uint32_t(1)); }); }), ({ const Value t148750 = P14_67519; ({ const Value t148751[] = {Value((0.5 + (0.3 * e_67528)))}; invoke(t148750, NM(241), SITE(100343), t148751, uint32_t(1)); }); }), Value((0.16 * num(get(T4_67517, NM(235), SITE(100344))))), Value(0.0), Value(G.TAU37_2148)}; invoke(t148744, NM(175), SITE(100345), t148745, uint32_t(5)); }); });
(void)({ const Value t148752 = get(K_67515, NM(128), SITE(100346)); invoke(t148752, NM(161), SITE(100347), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t148753 = K_67515; ({ const Value t148754[] = {TX(7945), Value((num(get(i_67516, NM(77), SITE(100348))) - 14.6)), get(i_67516, NM(108), SITE(100349)), made(SHAPE(967), {Value(1.0), Value((num(y_67518) - (0.5 * num(get(T4_67517, NM(235), SITE(100350))))))})}; invoke(t148753, NM(946), SITE(100351), t148754, uint32_t(4)); }); });
return undefined;
}
// S_wood 72727
Value w11130(const Call& c) { (void)c;     Value mat5_68127 = c[0]; 
return ({ const Value t150603[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_68127, undefined, t150603, uint32_t(1)); });
}
// function 72759
Value w11136(const Call& c) { (void)c;   const Value K_68146 = c.fn->held_()[0]; const Value z_68149 = c.fn->held_()[1];  Value X_68153 = c[0]; 
return ({ const Value t150693 = get(K_68146, NM(78), SITE(101607)); ({ const Value t150694[] = {X_68153, Value((num(z_68149) - 0.8))}; invoke(t150693, NM(53), SITE(101608), t150694, uint32_t(2)); }); });
}
// scoot 74515
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_68993 = c[0]; Value X_68994 = c[1]; Value z_68995 = c[2]; Value k_68996 = c[3]; Value t152944 = c[4]; if (t152944.undef()) t152944 = Value(1.0); Value dir_68997 = t152944; 
return ({ const Value t152945 = K_68993; ({ const Value t152946[] = {made(SHAPE(434), {TX(1160), X_68994, dir_68997, Value(0.0), Value(1.84), ({ Value t152947 = G.BIKES_2295; element(t152947, Jmod(num(k_68996), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_68995, (less(z_68995, Value(52.0), 0) ? get(get(K_68993, NM(119), SITE(102986)), NM(40), SITE(102987)) : Value(function(w11253, "", 1, {K_68993, z_68995}, 2)))}; invoke(t152945, NM(1476), SITE(102988), t152946, uint32_t(3)); }); });
}
// fallen 74879
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_69282 = c[0]; Value q2_69283 = c[1]; Value T4_69284 = c[2]; 
Value P14_69285 = ({ const Value t153742[] = {K_69282, get(T4_69284, NM(7), SITE(103569)), get(T4_69284, NM(8), SITE(103570)), get(T4_69284, NM(235), SITE(103571)), get(T4_69284, NM(239), SITE(103572))}; call(G.pen5_2241, undefined, t153742, uint32_t(5)); }); Value f3_69286 = get(T4_69284, NM(161), SITE(103573));
(void)({ const Value t153743 = T4_69284; ({ const Value t153744[] = {get(T4_69284, NM(7), SITE(103574)), get(T4_69284, NM(8), SITE(103575)), Value(3.0)}; invoke(t153743, NM(315), SITE(103576), t153744, uint32_t(3)); }); });
(void)({ const double t153745 = 0.9; set(get(K_69282, NM(128), SITE(103577)), NM(162), Value(t153745), SITE(103578)); t153745; });
(void)({ const Value t153746 = P14_69285; ({ const Value t153747[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t153748[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69286, undefined, t153748, uint32_t(1)); })}; invoke(t153746, NM(481), SITE(103579), t153747, uint32_t(2)); }); });
(void)({ const Value t153749 = P14_69285; ({ const Value t153750[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t153751[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_69286, undefined, t153751, uint32_t(1)); }), Value(true)}; invoke(t153749, NM(231), SITE(103580), t153750, uint32_t(5)); }); });
(void)({ const Value t153752 = P14_69285; ({ const Value t153753[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t153752, NM(231), SITE(103581), t153753, uint32_t(5)); }); });
(void)({ const Value t153754 = P14_69285; ({ const Value t153755[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t153756[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69286, undefined, t153756, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_69284, NM(235), SITE(103582))))))}; invoke(t153754, NM(246), SITE(103583), t153755, uint32_t(3)); }); });
(void)({ const Value t153757 = P14_69285; ({ const Value t153758[] = {({ const Value t153759[] = {get(q2_69283, NM(110), SITE(103584)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2255, undefined, t153759, uint32_t(7)); }), ({ const Value t153760[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_69286, undefined, t153760, uint32_t(1)); })}; invoke(t153757, NM(245), SITE(103585), t153758, uint32_t(2)); }); });
(void)({ const Value t153761 = P14_69285; ({ const Value t153762[] = {({ const Value t153763[] = {add(get(q2_69283, NM(110), SITE(103586)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2255, undefined, t153763, uint32_t(7)); }), ({ const Value t153764[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_69286, undefined, t153764, uint32_t(1)); })}; invoke(t153761, NM(245), SITE(103587), t153762, uint32_t(2)); }); });
for (Walk t153765(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t153765.next();) { Value a2_69287 = t153765.now();
{
(void)({ const Value t153766 = P14_69285; ({ const Value t153767[] = {listed({listed({listed({a2_69287, Value(0.4)}), listed({add(a2_69287, Value(0.1)), Value(0.7)})})}), ({ const Value t153768[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69286, undefined, t153768, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69284, NM(235), SITE(103588))))))}; invoke(t153766, NM(246), SITE(103589), t153767, uint32_t(3)); }); });
(void)({ const Value t153769 = P14_69285; ({ const Value t153770[] = {listed({listed({listed({add(a2_69287, Value(0.07)), Value(0.68)}), listed({add(a2_69287, Value(0.11)), Value(0.72)})})}), ({ const Value t153771[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_69286, undefined, t153771, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69284, NM(235), SITE(103590))))))}; invoke(t153769, NM(246), SITE(103591), t153770, uint32_t(3)); }); });
}
}
return undefined;
}
// fishercots 77734
Value w11452(const Call& c) { Globals& G = *now_; (void)c;     Value K_70517 = c[0]; Value i_70518 = c[1]; Value T4_70519 = c[2]; 
const Value t157155 = T4_70519; needObject(t157155); Value r_70520 = get(t157155, NM(126), SITE(105646)); Value P14_70521 = ({ const Value t157156[] = {K_70517, T4_70519, ({ const Value t157157[] = {T4_70519}; call(G.flip_2353, undefined, t157157, uint32_t(1)); })}; call(G.P02_2350, undefined, t157156, uint32_t(3)); }); Value w_70522 = ({ const Value t157158 = T4_70519; ({ const Value t157159[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157158, NM(240), SITE(105647), t157159, uint32_t(1)); }); }); Value th2_70523 = ({ const Value t157160 = T4_70519; ({ const Value t157161[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t157160, NM(240), SITE(105648), t157161, uint32_t(1)); }); });
{ double e_70524 = 0.0;
for (; (e_70524 < 5.0); (e_70524 = (e_70524 + 1.0))) {
{
double a2_70525 = ({ double t157164 = ((-26.0) + (e_70524 * 10.4)); (t157164 + (2.0 * num(({ const Value t157163[] = {Value(e_70524)}; call(r_70520, undefined, t157163, uint32_t(1)); })))); }); double ww_70526 = (7.0 + (2.0 * num(({ const Value t157165[] = {Value((e_70524 + 10.0))}; call(r_70520, undefined, t157165, uint32_t(1)); }))));
(void)({ const Value t157166 = P14_70521; ({ const Value t157167[] = {Value(a2_70525), Value(0.0), Value(ww_70526), Value(2.5), w_70522}; invoke(t157166, NM(82), SITE(105649), t157167, uint32_t(5)); }); });
(void)({ const Value t157168 = P14_70521; ({ const Value t157169[] = {listed({listed({Value((a2_70525 - 0.5)), Value(2.4)}), listed({Value((a2_70525 + 0.2)), Value(4.9)}), listed({Value(((a2_70525 + ww_70526) - 0.2)), Value(4.9)}), listed({Value(((a2_70525 + ww_70526) + 0.5)), Value(2.4)})}), th2_70523}; invoke(t157168, NM(245), SITE(105650), t157169, uint32_t(2)); }); });
(void)({ const Value t157170 = P14_70521; ({ const Value t157171[] = {Value((a2_70525 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_70522}; invoke(t157170, NM(82), SITE(105651), t157171, uint32_t(5)); }); });
(void)({ const Value t157172 = P14_70521; ({ const Value t157173[] = {Value((a2_70525 + (ww_70526 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t157174 = T4_70519; ({ const Value t157175[] = {({ Value t157177 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t157177, double(i32((num(({ const Value t157176[] = {Value((e_70524 + 20.0))}; call(r_70520, undefined, t157176, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t157174, NM(240), SITE(105652), t157175, uint32_t(1)); }); })}; invoke(t157172, NM(82), SITE(105653), t157173, uint32_t(5)); }); });
(void)({ const Value t157178 = P14_70521; ({ const Value t157179[] = {Value((a2_70525 + (ww_70526 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157180[] = {K_70517, ({ const Value t157181[] = {Value((e_70524 + 30.0))}; call(r_70520, undefined, t157181, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157180, uint32_t(3)); })}; invoke(t157178, NM(82), SITE(105654), t157179, uint32_t(5)); }); });
(void)({ const Value t157182 = P14_70521; ({ const Value t157183[] = {Value((a2_70525 + (ww_70526 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157184[] = {K_70517, ({ const Value t157185[] = {Value((e_70524 + 40.0))}; call(r_70520, undefined, t157185, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157184, uint32_t(3)); })}; invoke(t157182, NM(82), SITE(105655), t157183, uint32_t(5)); }); });
}
} }
{ double e_70527 = 0.0;
for (; (e_70527 < 3.0); (e_70527 = (e_70527 + 1.0))) {
{
Value Q2_70528 = ({ const Value t157187[] = {K_70517, ({ const Value t157188 = K_70517; ({ const Value t157189[] = {Value(({ double t157190 = (num(get(i_70518, NM(77), SITE(105656))) - 14.0); (t157190 + (e_70527 * 13.0)); })), Value((num(get(i_70518, NM(108), SITE(105657))) - 4.0))}; invoke(t157188, NM(296), SITE(105658), t157189, uint32_t(2)); }); }), add(({ const Value t157191 = K_70517; ({ const Value t157192[] = {({ const Value t157193 = get(K_70517, NM(78), SITE(105659)); ({ const Value t157194[] = {Value(({ double t157195 = (num(get(i_70518, NM(77), SITE(105660))) - 14.0); (t157195 + (e_70527 * 13.0)); })), Value((num(get(i_70518, NM(108), SITE(105661))) - 4.0))}; invoke(t157193, NM(53), SITE(105662), t157194, uint32_t(2)); }); }), Value((num(get(i_70518, NM(108), SITE(105663))) - 4.0))}; invoke(t157191, NM(297), SITE(105664), t157192, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t157197 = get(K_70517, NM(181), SITE(105665)); (num(t157197) / num(({ double t157196 = (num(get(i_70518, NM(108), SITE(105666))) - 4.0); add(Value(t157196), get(K_70517, NM(285), SITE(105667))); }))); })), get(T4_70519, NM(48), SITE(105668)), Value((truthy(double(i32(e_70527) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157187, uint32_t(6)); });
(void)({ const Value t157198[] = {K_70517, Q2_70528, Value(0.0), Value(5.4), ({ const Value t157199 = T4_70519; ({ const Value t157200[] = {({ Value t157201 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t157201, e_70527); })}; invoke(t157199, NM(240), SITE(105669), t157200, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t157198, uint32_t(5)); });
(void)({ const Value t157202 = Q2_70528; ({ const Value t157203[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_70522, Value(1.3)}; invoke(t157202, NM(246), SITE(105670), t157203, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 77942
Value w11472(const Call& c) { (void)c;   const Value K_70659 = c.fn->held_()[0]; const Value i_70660 = c.fn->held_()[1];   
{ double e_70672 = 0.0;
for (; (e_70672 < 3.0); (e_70672 = (e_70672 + 1.0))) {
(void)({ Value t157663 = ({ Value t157661 = add(get(i_70660, NM(77), SITE(105940)), Value(27.0)); add(t157661, Value((e_70672 * 1.3))); }); double t157664 = (num(get(i_70660, NM(108), SITE(105941))) - 1.6); Value t157665 = ({ Value t157662 = get(i_70660, NM(106), SITE(105942)); add(t157662, Value(e_70672)); }); f2882(K_70659, t157663, Value(t157664), t157665, (truthy(double(i32(e_70672) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// desertwell 78134
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_70822 = c[0]; Value i_70823 = c[1]; Value T4_70824 = c[2]; 
Value P14_70825 = ({ const Value t158132[] = {K_70822, T4_70824, ({ const Value t158133[] = {T4_70824}; call(G.flip_2353, undefined, t158133, uint32_t(1)); })}; call(G.P02_2350, undefined, t158132, uint32_t(3)); }); Value wood4_70826 = ({ const Value t158134 = T4_70824; ({ const Value t158135[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t158134, NM(240), SITE(106173), t158135, uint32_t(1)); }); }); double u_70827 = (0.5 + (0.5 * std::sin((num(get(K_70822, NM(123), SITE(106174))) * 0.22))));
(void)({ const Value t158136 = P14_70825; ({ const Value t158137[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t158138 = T4_70824; ({ const Value t158139[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t158138, NM(240), SITE(106175), t158139, uint32_t(1)); }); })}; invoke(t158136, NM(481), SITE(106176), t158137, uint32_t(2)); }); });
(void)({ const Value t158140 = P14_70825; ({ const Value t158141[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_70826, Value(Jmax(1.4, (0.2 * num(get(T4_70824, NM(235), SITE(106177))))))}; invoke(t158140, NM(246), SITE(106178), t158141, uint32_t(3)); }); });
(void)({ const Value t158142 = P14_70825; ({ const Value t158143[] = {Value(0.0), Value(3.0), Value(0.36), wood4_70826}; invoke(t158142, NM(231), SITE(106179), t158143, uint32_t(4)); }); });
(void)({ const Value t158144 = P14_70825; ({ const Value t158145[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_70827))), Value(0.9)})})}), get(T4_70824, NM(48), SITE(106180)), Value(0.9)}; invoke(t158144, NM(246), SITE(106181), t158145, uint32_t(3)); }); });
(void)({ const Value t158146 = K_70822; ({ const Value t158147[] = {TX(7967), ({ Value t158148 = get(i_70823, NM(77), SITE(106182)); add(t158148, Value((num(get(P14_70825, NM(114), SITE(106183))) * (8.0 + (8.0 * u_70827))))); }), get(i_70823, NM(108), SITE(106184)), made(SHAPE(399), {((std::cos((num(get(K_70822, NM(123), SITE(106187))) * 0.22)) > 0.0) ? get(P14_70825, NM(114), SITE(106185)) : Value((-num(get(P14_70825, NM(114), SITE(106186)))))), Value(((num(get(K_70822, NM(123), SITE(106188))) * 0.22) * 4.0)), TX(8106), get(K_70822, NM(123), SITE(106189))})}; invoke(t158146, NM(946), SITE(106190), t158147, uint32_t(4)); }); });
(void)({ Value t158150 = ({ Value t158149 = get(i_70823, NM(77), SITE(106191)); add(t158149, Value((num(get(P14_70825, NM(114), SITE(106192))) * (6.6 + (8.0 * u_70827))))); }); double t158151 = (num(get(i_70823, NM(108), SITE(106193))) - 0.4); Value t158152 = get(i_70823, NM(106), SITE(106194)); Value t158153 = get(P14_70825, NM(114), SITE(106195)); f2883(K_70822, t158150, Value(t158151), t158152, t158153, Value((num(get(K_70822, NM(123), SITE(106196))) * 2.0))); });
(void)({ double t158155 = ({ Value t158154 = get(i_70823, NM(77), SITE(106197)); (num(t158154) - (num(get(P14_70825, NM(114), SITE(106198))) * 2.8)); }); double t158156 = (num(get(i_70823, NM(108), SITE(106199))) - 0.4); Value t158157 = add(get(i_70823, NM(106), SITE(106200)), Value(1.0)); f2883(K_70822, Value(t158155), Value(t158156), t158157, get(P14_70825, NM(114), SITE(106201)), undefined); });
(void)({ const Value t158158 = P14_70825; ({ const Value t158159[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t158160 = T4_70824; ({ const Value t158161[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t158160, NM(240), SITE(106202), t158161, uint32_t(1)); }); })}; invoke(t158158, NM(82), SITE(106203), t158159, uint32_t(5)); }); });
{ double e_70828 = 0.0;
for (; (e_70828 < 4.0); (e_70828 = (e_70828 + 1.0))) {
(void)({ const Value t158163 = K_70822; ({ const Value t158164[] = {TX(1972), Value(({ Value t158166 = get(i_70823, NM(77), SITE(106204)); (num(t158166) - ({ Value t158165 = get(P14_70825, NM(114), SITE(106205)); (num(t158165) * (8.0 + (e_70828 * 4.4))); })); })), add(get(i_70823, NM(108), SITE(106206)), Value(0.5)), made(SHAPE(1793), {(truthy(Jmod(e_70828, 3.0)) ? get(P14_70825, NM(114), SITE(106207)) : Value((-num(get(P14_70825, NM(114), SITE(106208)))))), Value(((e_70828 == 1.0) ? 1.0 : 0.1)), ({ Value t158167 = listed({TX(8107), TX(8108), TX(8109), TX(8110)}); element(t158167, e_70828); }), ({ Value t158168 = get(K_70822, NM(123), SITE(106209)); add(t158168, Value(e_70828)); }), Value((0.92 + (0.1 * e_70828)))})}; invoke(t158163, NM(946), SITE(106210), t158164, uint32_t(4)); }); });
} }
(void)({ Value t158170 = ({ Value t158169 = get(i_70823, NM(77), SITE(106211)); add(t158169, Value((num(get(P14_70825, NM(114), SITE(106212))) * 21.0))); }); Value t158171 = add(get(i_70823, NM(108), SITE(106213)), Value(1.0)); f2608(K_70822, TX(2037), t158170, t158171, Value(5.0), Value(3.0), get(T4_70824, NM(240), SITE(106214)), undefined, undefined); });
return undefined;
}
// scarp 78693
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value X_71272 = c[0]; Value z_71273 = c[1]; Value base10_71274 = c[2]; Value k_71275 = c[3]; Value sd_71276 = c[4]; 
Value n3_71277 = ({ const Value t159341[] = {sd_71276, k_71275, X_71272, z_71273}; call(G.roll2_2393, undefined, t159341, uint32_t(4)); }); Value side7_71278 = ({ const Value t159342[] = {Value((num(({ const Value t159343[] = {sd_71276, Value(610.0), Value((num(X_71272) / 2300.0))}; call(G.noise_227, undefined, t159343, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t159342, uint32_t(3)); }); double off3_71279 = Jmax(0.0, (num(z_71273) - 45.0)); Value near13_71280 = ({ Value t159344 = add(base10_71274, Value((Jmin(off3_71279, 620.0) * (less(side7_71278, Value(0.0), 1) ? (0.3 * num(side7_71278)) : (0.42 * num(side7_71278)))))); add(t159344, Value(((off3_71279 * 0.06) * num(n3_71277)))); });
if (less(z_71273, Value(700.0), 0)) {
return near13_71280;
}
double r_71281 = (1.0 - std::fabs(num(({ const Value t159345[] = {sd_71276, k_71275, Value((num(X_71272) / ((num(z_71273) * 0.3) + 1500.0)))}; call(G.noise_227, undefined, t159345, uint32_t(3)); })))); double r22_71282 = (1.0 - std::fabs(num(({ const Value t159346[] = {sd_71276, add(k_71275, Value(40.0)), Value((num(X_71272) / ((num(z_71273) * 0.1) + 420.0)))}; call(G.noise_227, undefined, t159346, uint32_t(3)); })))); Value wall4_71283 = ({ const Value t159347[] = {sd_71276, add(k_71275, Value(300.0)), Value((num(X_71272) / ((num(z_71273) * 0.2) + 700.0)))}; call(G.noise_227, undefined, t159347, uint32_t(3)); }); Value top2_71284 = ({ const Value t159348[] = {Value(((760.0 + ((260.0 * r_71281) * r_71281)) + (90.0 * num(n3_71277)))), Value((((1500.0 + ((560.0 * r_71281) * r_71281)) + ((190.0 * r22_71282) * r22_71282)) + (210.0 * num(({ const Value t159349[] = {wall4_71283, Value(0.05), Value(0.13)}; call(G.ease_225, undefined, t159349, uint32_t(3)); }))))), ({ const Value t159350[] = {({ const Value t159351[] = {Value((num(({ const Value t159352[] = {sd_71276, Value(610.0), Value((num(X_71272) / (1900.0 + (num(z_71273) * 0.6))))}; call(G.noise_227, undefined, t159352, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t159351, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_225, undefined, t159350, uint32_t(3)); })}; call(G.mix3_223, undefined, t159348, uint32_t(3)); });
return ({ const Value t159353[] = {near13_71280, top2_71284, ({ const Value t159354[] = {Value(std::log(num(z_71273))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_225, undefined, t159354, uint32_t(3)); })}; call(G.mix3_223, undefined, t159353, uint32_t(3)); });
}
// regions7 80435
Value w11683(const Call& c) { (void)c;     Value town2_71617 = c[0]; 
Value people9_71618 = listed({listed({TX(8139), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8140), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8141), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8142), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1091), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8143), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11684, "", 1, {}, 2))})});
Value own8_71619 = ({ Obj* t160194 = object(7); copyInto(t160194, town2_71617); t160194->put(NM(60), Value(2.4)); t160194->put(NM(480), Value(8.5)); t160194->put(NM(462), Value(true)); t160194->put(NM(1559), Value(0.3)); t160194->put(NM(457), listed({Value(900.0), Value(1400.0)})); t160194->put(NM(219), Value(0.1)); Value{t160194}; });
return made(SHAPE(1807), {({ Obj* t160195 = object(5); copyInto(t160195, own8_71619); t160195->put(NM(64), TX(8144)); t160195->put(NM(91), TX(1981)); t160195->put(NM(455), listed({listed({TX(8145), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8146), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8147), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8148), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(848), Value(76.0), Value(80.0), Value(1.0)})})); t160195->put(NM(1133), ({ Arr* t160196 = array(2); spread(t160196, people9_71618); t160196->push(listed({TX(8149), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w11685, "", 1, {}, 2))})); Value{t160196}; })); Value{t160195}; }), ({ Obj* t160197 = object(6); copyInto(t160197, own8_71619); t160197->put(NM(64), TX(8150)); t160197->put(NM(91), TX(8135)); t160197->put(NM(60), Value(1.8)); t160197->put(NM(455), listed({listed({TX(8135), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8151), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8148), Value(64.0), Value(68.0), Value(1.0)})})); t160197->put(NM(1133), ({ Arr* t160198 = array(2); spread(t160198, people9_71618); t160198->push(listed({TX(846), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11686, "", 1, {}, 2))})); Value{t160198}; })); Value{t160197}; })});
}
// species 80850
Value w11716(const Call& c) { (void)c;     Value r_71713 = c[0]; 
return (less(r_71713, Value(0.5), 0) ? listed({TX(7517), Value(7.0), Value(12.0)}) : (less(r_71713, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8154), Value(7.0), Value(12.0)})));
}
// swim 81344
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71781 = c[0]; Value X_71782 = c[1]; Value z_71783 = c[2]; Value seed2_71784 = c[3]; Value t160369 = c[4]; if (t160369.undef()) t160369 = Value(object()); Value o_71785 = t160369; 
const Value t160371 = listOf(({ const Value t160370[] = {K_71781, X_71782, z_71783}; call(G.foot4_2283, undefined, t160370, uint32_t(3)); })); Value x_71786 = element(t160371, 0.0); Value y_71787 = element(t160371, 1.0); Value m3_71788 = element(t160371, 2.0); double S37_71789 = Jmod(double(u32(num(seed2_71784)) >> (u32(0.0) & 31)), 64.0); double girl_71790 = double(i32(double(i32(S37_71789) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_71791 = element(listed({TX(8207), TX(8208), TX(8209), TX(8210)}), double(i32(S37_71789) & i32(3.0))); Value col_71792 = element(listed({TX(8211), TX(8212), TX(8213), TX(6750), TX(8214), TX(8215)}), Jmod(S37_71789, 6.0)); Value f3_71793 = ({ const Value t160372[] = {K_71781}; call(G.near6_2238, undefined, t160372, uint32_t(1)); });
if (((less(x_71786, Value((num(get(get(K_71781, NM(82), SITE(107519)), NM(7), SITE(107520))) - 30.0)), 0) || less(x_71786, add(get(K_71781, NM(300), SITE(107521)), Value(30.0)), 1)) || less(get(get(K_71781, NM(120), SITE(107522)), NM(103), SITE(107523)), Value(0.25), 1))) {
return undefined;
}
const Value t160373 = K_71781; needObject(t160373); Value c2_71794 = get(t160373, NM(128), SITE(107524));
(void)({ const Value t160374 = c2_71794; invoke(t160374, NM(31), SITE(107525), nullptr, uint32_t(0)); });
if (less(get(get(K_71781, NM(171), SITE(107526)), NM(262), SITE(107527)), Value(0.05), 1)) {
{
(void)({ const Value t160377 = ({ const Value t160375 = K_71781; ({ const Value t160376[] = {G.BLACK14_2470, Value((0.28 * num(get(get(K_71781, NM(171), SITE(107528)), NM(262), SITE(107529)))))}; invoke(t160375, NM(233), SITE(107530), t160376, uint32_t(2)); }); }); set(c2_71794, NM(25), t160377, SITE(107531)); t160377; });
(void)({ const Value t160378 = c2_71794; invoke(t160378, NM(159), SITE(107532), nullptr, uint32_t(0)); });
(void)({ const Value t160379 = c2_71794; ({ const Value t160380[] = {x_71786, y_71787, Value((0.35 * num(m3_71788))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t160379, NM(160), SITE(107533), t160380, uint32_t(7)); }); });
(void)({ const Value t160381 = c2_71794; invoke(t160381, NM(161), SITE(107534), nullptr, uint32_t(0)); });
}
}
(void)f523(c2_71794, x_71786, y_71787, m3_71788, ({ Obj* t160382 = object(12); copyInto(t160382, ({ const Value t160383 = K_71781; ({ const Value t160384[] = {Value(S37_71789)}; invoke(t160383, NM(353), SITE(107535), t160384, uint32_t(1)); }); })); t160382->put(NM(133), skin3_71791); t160382->put(NM(276), Value(1.0)); t160382->put(NM(141), Value(1.0)); t160382->put(NM(130), (truthy(girl_71790) ? col_71792 : skin3_71791)); t160382->put(NM(131), col_71792); t160382->put(NM(151), Value(girl_71790)); t160382->put(NM(134), skin3_71791); t160382->put(NM(123), get(K_71781, NM(123), SITE(107536))); t160382->put(NM(291), Value(function(w11744, "tint", 1, {f3_71793, K_71781}, 2))); t160382->put(NM(48), ({ const Value t160385 = K_71781; ({ const Value t160386[] = {get(K_71781, NM(48), SITE(107537)), Value(0.7)}; invoke(t160385, NM(233), SITE(107538), t160386, uint32_t(2)); }); })); copyInto(t160382, o_71785); Value{t160382}; }));
(void)({ const Value t160387 = c2_71794; invoke(t160387, NM(38), SITE(107539), nullptr, uint32_t(0)); });
return undefined;
}
// lev_ 83356
Value w11916(const Call& c) { (void)c;     Value K_73019 = c[0]; Value X_73020 = c[1]; 
return ({ Value t164101 = ({ const Value t164098 = ({ const Value t164097 = ({ Value t164090; t164090 = ({ const Value t164092 = get(({ Value t164091 = get(K_73019, NM(372), SITE(109800)); element(t164091, get(K_73019, NM(373), SITE(109801))); }), NM(421), SITE(109802)); if (t164092.none()) goto L164089; get(t164092, NM(422), SITE(109803)); }); L164089: t164090; }); truthy(t164097) ? t164097 : ({ Value t164094; t164094 = ({ const Value t164096 = get(({ Value t164095 = get(K_73019, NM(372), SITE(109804)); element(t164095, get(K_73019, NM(375), SITE(109805))); }), NM(421), SITE(109806)); if (t164096.none()) goto L164093; get(t164096, NM(422), SITE(109807)); }); L164093: t164094; }); }); truthy(t164098) ? t164098 : Value(0.0); }); add(t164101, Value(Jmax(0.0, (num(({ const Value t164099 = get(K_73019, NM(119), SITE(109808)); ({ const Value t164100[] = {X_73020}; invoke(t164099, NM(40), SITE(109809), t164100, uint32_t(1)); }); })) - 5.5)))); });
}
// glassboats 84994
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K_73645 = c[0]; Value i_73646 = c[1]; Value T4_73647 = c[2]; 
Value P14_73648 = ({ const Value t165891[] = {K_73645, ({ const Value t165892 = K_73645; ({ const Value t165893[] = {get(i_73646, NM(77), SITE(110766)), Value(90.0)}; invoke(t165892, NM(296), SITE(110767), t165893, uint32_t(2)); }); }), ({ const Value t165894 = K_73645; ({ const Value t165895[] = {({ const Value t165896 = get(K_73645, NM(78), SITE(110768)); ({ const Value t165897[] = {get(i_73646, NM(77), SITE(110769)), Value(90.0)}; invoke(t165896, NM(53), SITE(110770), t165897, uint32_t(2)); }); }), Value(90.0)}; invoke(t165894, NM(297), SITE(110771), t165895, uint32_t(2)); }); }), Value(({ Value t165898 = get(K_73645, NM(181), SITE(110772)); (num(t165898) / num(add(Value(90.0), get(K_73645, NM(285), SITE(110773))))); })), get(T4_73647, NM(48), SITE(110774))}; call(G.pen5_2241, undefined, t165891, uint32_t(5)); }); const Value t165899 = T4_73647; needObject(t165899); Value mat5_73649 = get(t165899, NM(240), SITE(110775)); Value r_73650 = get(t165899, NM(126), SITE(110776));
(void)({ const Value t165900[] = {K_73645, P14_73648, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t165901[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73649, undefined, t165901, uint32_t(1)); }), ({ const Value t165902[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_73649, undefined, t165902, uint32_t(1)); }), Value(double(i32(num(get(i_73646, NM(106), SITE(110777)))) & i32(1023.0)))}; call(G.cabin_2582, undefined, t165900, uint32_t(9)); });
(void)({ const Value t165903 = P14_73648; ({ const Value t165904[] = {TX(8360), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t165905[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_73649, undefined, t165905, uint32_t(1)); })}; invoke(t165903, NM(37), SITE(110778), t165904, uint32_t(5)); }); });
for (Walk t165906(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t165906.next();) { Value x_73651 = t165906.now();
(void)({ double t165909 = (13.0 + (5.0 * num(({ const Value t165907[] = {add(x_73651, Value(40.0))}; call(r_73650, undefined, t165907, uint32_t(1)); })))); double t165910 = double(i32(num(add(get(i_73646, NM(106), SITE(110779)), x_73651))) & i32(1023.0)); Value t165911 = ({ const Value t165908[] = {(truthy(double(i32(num(x_73651)) & i32(4.0))) ? G.OAK_2540 : G.LEAF2_2539)}; call(mat5_73649, undefined, t165908, uint32_t(1)); }); f2912(K_73645, P14_73648, x_73651, Value(t165909), Value(t165910), t165911, (truthy(double(i32(num(x_73651)) & i32(4.0))) ? TX(2050) : TX(2059))); });
}
{ double e_73652 = 0.0;
for (; (e_73652 < 2.0); (e_73652 = (e_73652 + 1.0))) {
{
double z_73653 = (70.0 - (e_73652 * 6.0)); const Value t165917 = listOf(({ const Value t165913[] = {({ Value t165916 = ({ Value t165915 = get(K_73645, NM(123), SITE(110780)); add(t165915, Value((num(({ const Value t165914[] = {Value(e_73652)}; call(r_73650, undefined, t165914, uint32_t(1)); })) * 80.0))); }); add(t165916, Value((e_73652 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2512, undefined, t165913, uint32_t(3)); })); Value u_73654 = element(t165917, 0.0); Value dir_73655 = element(t165917, 1.0); Value X_73656 = ({ Value t165918 = add(get(i_73646, NM(77), SITE(110781)), u_73654); add(t165918, Value((e_73652 * 6.0))); }); Value Q2_73657 = ({ const Value t165919[] = {K_73645, ({ const Value t165920 = K_73645; ({ const Value t165921[] = {X_73656, Value(z_73653)}; invoke(t165920, NM(296), SITE(110782), t165921, uint32_t(2)); }); }), ({ const Value t165922 = K_73645; ({ const Value t165923[] = {({ const Value t165924[] = {K_73645, X_73656}; call(G.levOf_2572, undefined, t165924, uint32_t(2)); }), Value(z_73653)}; invoke(t165922, NM(297), SITE(110783), t165923, uint32_t(2)); }); }), Value(({ Value t165925 = get(K_73645, NM(181), SITE(110784)); (num(t165925) / num(add(Value(z_73653), get(K_73645, NM(285), SITE(110785))))); })), get(T4_73647, NM(48), SITE(110786)), dir_73655}; call(G.pen5_2241, undefined, t165919, uint32_t(6)); }); Value q2_73658 = ({ const Value t165926[] = {({ Value t165927 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t165927, e_73652); })}; call(mat5_73649, undefined, t165926, uint32_t(1)); });
(void)({ const Value t165928 = Q2_73657; ({ const Value t165929[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t165930[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73649, undefined, t165930, uint32_t(1)); })}; invoke(t165928, NM(481), SITE(110787), t165929, uint32_t(2)); }); });
(void)({ const Value t165931 = Q2_73657; ({ const Value t165932[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_73658, Value(false)}; invoke(t165931, NM(82), SITE(110788), t165932, uint32_t(6)); }); });
{ double k_73659 = 0.0;
for (; (k_73659 < 7.0); (k_73659 = (k_73659 + 1.0))) {
(void)({ const Value t165934[] = {K_73645, Q2_73657, Value(((-5.6) + (k_73659 * 1.7))), Value(0.95), ({ const Value t165935[] = {({ Value t165937 = G.SHADE_2475; element(t165937, Jmod(num(({ double t165936 = k_73659; add(Value(t165936), get(i_73646, NM(106), SITE(110789))); })), 6.0)); })}; call(mat5_73649, undefined, t165935, uint32_t(1)); }), ({ const Value t165938[] = {({ Value t165939 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t165939, Jmod(k_73659, 3.0)); })}; call(mat5_73649, undefined, t165938, uint32_t(1)); })}; call(G.body_2553, undefined, t165934, uint32_t(6)); });
} }
(void)({ const Value t165940 = Q2_73657; ({ const Value t165941[] = {({ const Value t165942[] = {Q2_73657, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2583, undefined, t165942, uint32_t(6)); }), ({ const Value t165943[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73649, undefined, t165943, uint32_t(1)); }), Value(1.4)}; invoke(t165940, NM(246), SITE(110790), t165941, uint32_t(3)); }); });
(void)({ const Value t165944 = Q2_73657; ({ const Value t165945[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_73658}; invoke(t165944, NM(245), SITE(110791), t165945, uint32_t(2)); }); });
(void)({ const Value t165946 = Q2_73657; ({ const Value t165947[] = {listed({({ const Value t165948 = global(NM(154), SITE(110792)); ({ const Value t165949[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12013, "", 2, {}, 2))}; invoke(t165948, NM(100), SITE(110793), t165949, uint32_t(2)); }); })}), ({ const Value t165950[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73649, undefined, t165950, uint32_t(1)); }), Value(1.0)}; invoke(t165946, NM(246), SITE(110794), t165947, uint32_t(3)); }); });
(void)({ const Value t165951[] = {K_73645, Q2_73657, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM16_2536, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t165951, uint32_t(6)); });
}
} }
return undefined;
}
// yellowbridge 85048
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K_73694 = c[0]; Value i_73695 = c[1]; Value T4_73696 = c[2]; 
Value z_73697 = get(i_73695, NM(108), SITE(110841)); double m3_73698 = ({ Value t166042 = get(K_73694, NM(181), SITE(110842)); (num(t166042) / num(add(z_73697, get(K_73694, NM(285), SITE(110843))))); }); Value P14_73699 = ({ const Value t166043[] = {K_73694, ({ const Value t166044 = K_73694; ({ const Value t166045[] = {get(i_73695, NM(77), SITE(110844)), z_73697}; invoke(t166044, NM(296), SITE(110845), t166045, uint32_t(2)); }); }), ({ const Value t166046 = K_73694; ({ const Value t166047[] = {Value(0.0), z_73697}; invoke(t166046, NM(297), SITE(110846), t166047, uint32_t(2)); }); }), Value(m3_73698), get(T4_73696, NM(48), SITE(110847))}; call(G.pen5_2241, undefined, t166043, uint32_t(5)); }); const Value t166048 = T4_73696; needObject(t166048); Value mat5_73700 = get(t166048, NM(240), SITE(110848)); Value con_73701 = ({ const Value t166049[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_73700, undefined, t166049, uint32_t(1)); }); double E2_73703 = 3400.0; double x02_73704 = Jmax((-E2_73703), ((({ Value t166052 = get(get(K_73694, NM(82), SITE(110849)), NM(7), SITE(110850)); (num(t166052) - num(({ const Value t166050 = P14_73699; ({ const Value t166051[] = {Value(0.0)}; invoke(t166050, NM(83), SITE(110851), t166051, uint32_t(1)); }); }))); }) / m3_73698) - 60.0)); double x12_73705 = Jmin(E2_73703, ((({ Value t166055 = get(K_73694, NM(300), SITE(110852)); (num(t166055) - num(({ const Value t166053 = P14_73699; ({ const Value t166054[] = {Value(0.0)}; invoke(t166053, NM(83), SITE(110853), t166054, uint32_t(1)); }); }))); }) / m3_73698) + 60.0));
if ((x12_73705 <= x02_73704)) {
return undefined;
}
(void)({ const double t166056 = 0.7; set(get(K_73694, NM(128), SITE(110854)), NM(162), Value(t166056), SITE(110855)); t166056; });
Value l_73706 = Value(array());
{ double e_73709 = 0.0;
for (; (e_73709 <= 60.0); (e_73709 = (e_73709 + 1.0))) {
{
Value x_73710 = ({ const Value t166058[] = {Value(x02_73704), Value(x12_73705), Value((e_73709 / 60.0))}; call(G.mix3_223, undefined, t166058, uint32_t(3)); });
(void)({ const Value t166059 = l_73706; ({ const Value t166060[] = {listed({x_73710, Value(f12022(x_73710))})}; invoke(t166059, NM(2), SITE(110856), t166060, uint32_t(1)); }); });
}
} }
(void)({ const Value t166061 = P14_73699; ({ const Value t166062[] = {({ const Value t166067 = ({ const Value t166065 = ({ const Value t166063 = global(NM(154), SITE(110857)); ({ const Value t166064[] = {made(SHAPE(11), {Value((std::floor(((x12_73705 - x02_73704) / 42.0)) + 1.0))}), Value(function(w12023, "", 2, {Value(x02_73704)}, 2))}; invoke(t166063, NM(100), SITE(110858), t166064, uint32_t(2)); }); }); ({ const Value t166066[] = {Value(function(w12024, "", 1, {Value(x12_73705)}, 2))}; invoke(t166065, NM(52), SITE(110859), t166066, uint32_t(1)); }); }); ({ const Value t166068[] = {Value(function(w12025, "", 1, {}, 2))}; invoke(t166067, NM(16), SITE(110860), t166068, uint32_t(1)); }); }), con_73701, Value(Jmax(1.0, (4.0 * m3_73698)))}; invoke(t166061, NM(246), SITE(110861), t166062, uint32_t(3)); }); });
(void)({ const Value t166069 = P14_73699; ({ const Value t166070[] = {({ Arr* t166071 = array(2); spread(t166071, ({ const Value t166072 = l_73706; ({ const Value t166073[] = {Value(function(w12026, "", 1, {}, 2))}; invoke(t166072, NM(16), SITE(110862), t166073, uint32_t(1)); }); })); spread(t166071, ({ const Value t166076 = ({ const Value t166075 = ({ const Value t166074 = l_73706; invoke(t166074, NM(211), SITE(110863), nullptr, uint32_t(0)); }); invoke(t166075, NM(201), SITE(110864), nullptr, uint32_t(0)); }); ({ const Value t166077[] = {Value(function(w12027, "", 1, {}, 2))}; invoke(t166076, NM(16), SITE(110865), t166077, uint32_t(1)); }); })); Value{t166071}; }), con_73701, Value(false)}; invoke(t166069, NM(245), SITE(110866), t166070, uint32_t(3)); }); });
(void)({ const Value t166078 = P14_73699; ({ const Value t166079[] = {listed({({ const Value t166080 = l_73706; ({ const Value t166081[] = {Value(function(w12028, "", 1, {}, 2))}; invoke(t166080, NM(16), SITE(110867), t166081, uint32_t(1)); }); })}), ({ const Value t166082[] = {K_73694, Value(0.25)}; call(G.dark2_2545, undefined, t166082, uint32_t(2)); }), Value(1.0)}; invoke(t166078, NM(246), SITE(110868), t166079, uint32_t(3)); }); });
for (Walk t166083(listed({Value((-1.0)), Value(1.0)})); t166083.next();) { Value d_73721 = t166083.now();
{
double x_73722 = (num(d_73721) * 183.0);
(void)({ const Value t166084 = P14_73699; ({ const Value t166085[] = {Value((x_73722 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_73701, Value(false)}; invoke(t166084, NM(82), SITE(110869), t166085, uint32_t(6)); }); });
(void)({ const Value t166086 = P14_73699; ({ const Value t166087[] = {listed({listed({Value((x_73722 - 3.6)), Value(0.0)}), listed({Value((x_73722 - 2.0)), Value(131.0)}), listed({Value((x_73722 + 2.0)), Value(131.0)}), listed({Value((x_73722 + 3.6)), Value(0.0)})}), con_73701, Value((m3_73698 > 0.5))}; invoke(t166086, NM(245), SITE(110870), t166087, uint32_t(3)); }); });
Value f3_73723 = Value(array());
{ double e_73724 = 1.0;
for (; (e_73724 <= 21.0); (e_73724 = (e_73724 + 1.0))) {
(void)({ const Value t166089 = f3_73723; ({ const Value t166090[] = {listed({listed({Value(x_73722), Value((76.0 + (e_73724 * 2.3)))}), listed({Value((x_73722 - (e_73724 * 8.2))), Value(59.0)})}), listed({listed({Value(x_73722), Value((76.0 + (e_73724 * 2.3)))}), listed({Value((x_73722 + (e_73724 * 8.2))), Value(59.0)})})}; invoke(t166089, NM(2), SITE(110871), t166090, uint32_t(2)); }); });
} }
(void)({ const Value t166091 = P14_73699; ({ const Value t166092[] = {f3_73723, ({ const Value t166093 = K_73694; ({ const Value t166094[] = {({ const Value t166095 = K_73694; ({ const Value t166096[] = {({ const Value t166097 = K_73694; ({ const Value t166098[] = {({ const Value t166099 = K_73694; ({ const Value t166100[] = {z_73697, ({ const Value t166101 = get(K_73694, NM(171), SITE(110872)); ({ const Value t166102[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t166101, NM(267), SITE(110873), t166102, uint32_t(1)); }); })}; invoke(t166099, NM(284), SITE(110874), t166100, uint32_t(2)); }); }), get(get(K_73694, NM(171), SITE(110875)), NM(78), SITE(110876)), Value((0.4 * (1.0 - num(get(get(K_73694, NM(171), SITE(110877)), NM(263), SITE(110878))))))}; invoke(t166097, NM(234), SITE(110879), t166098, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_73694, NM(171), SITE(110880)), NM(203), SITE(110881)))))}; invoke(t166095, NM(234), SITE(110882), t166096, uint32_t(3)); }); })}; invoke(t166093, NM(233), SITE(110883), t166094, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_73698)))}; invoke(t166091, NM(246), SITE(110884), t166092, uint32_t(3)); }); });
if (less(get(get(K_73694, NM(171), SITE(110885)), NM(203), SITE(110886)), Value(0.01), 1)) {
(void)({ const Value t166103[] = {K_73694, ({ const Value t166104 = P14_73699; ({ const Value t166105[] = {Value(x_73722)}; invoke(t166104, NM(83), SITE(110887), t166105, uint32_t(1)); }); }), ({ const Value t166106 = P14_73699; ({ const Value t166107[] = {Value(96.0)}; invoke(t166106, NM(241), SITE(110888), t166107, uint32_t(1)); }); }), Value((60.0 * m3_73698)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_73694, NM(171), SITE(110889)), NM(203), SITE(110890)))))}; call(G.glow2_2242, undefined, t166103, uint32_t(6)); });
}
for (Walk t166108(listed({Value((-34.0)), Value(34.0)})); t166108.next();) { Value e_73725 = t166108.now();
(void)({ const Value t166109 = P14_73699; ({ const Value t166110[] = {Value((num(add(Value(x_73722), e_73725)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_73701, Value(false)}; invoke(t166109, NM(82), SITE(110891), t166110, uint32_t(6)); }); });
}
}
}
(void)({ const Value t166111[] = {K_73694, P14_73699, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166111, uint32_t(4)); });
(void)({ const Value t166112[] = {K_73694, P14_73699, ({ const Value t166115 = ({ const Value t166113 = global(NM(154), SITE(110892)); ({ const Value t166114[] = {made(SHAPE(11), {Value(Jmin(90.0, std::floor(((x12_73705 - x02_73704) / 45.0))))}), Value(function(w12029, "", 2, {Value(x02_73704)}, 2))}; invoke(t166113, NM(100), SITE(110893), t166114, uint32_t(2)); }); }); ({ const Value t166116[] = {Value(function(w12030, "", 1, {}, 2))}; invoke(t166115, NM(16), SITE(110894), t166116, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2292, undefined, t166112, uint32_t(6)); });
{ double e_73729 = 0.0;
for (; (e_73729 < 7.0); (e_73729 = (e_73729 + 1.0))) {
{
double u_73730 = (Jmod((Jmod(({ double t166119 = ({ Value t166118 = get(K_73694, NM(123), SITE(110895)); (num(t166118) * (truthy(double(i32(e_73729) & i32(1.0))) ? 26.0 : (-26.0))); }); (t166119 + (e_73729 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_73730 > x02_73704) && (u_73730 < x12_73705))) {
{
(void)({ Value t166125 = get(K_73694, NM(128), SITE(110899)); ({ const Value t166124 = (less(get(get(K_73694, NM(171), SITE(110897)), NM(203), SITE(110898)), Value(0.4), 1) ? ({ const Value t166120 = K_73694; ({ const Value t166121[] = {(truthy(double(i32(e_73729) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t166120, NM(233), SITE(110896), t166121, uint32_t(2)); }); }) : ({ const Value t166122[] = {({ Value t166123 = G.SHADE_2475; element(t166123, Jmod(e_73729, 6.0)); })}; call(mat5_73700, undefined, t166122, uint32_t(1)); })); set(t166125, NM(25), t166124, SITE(110900)); t166124; }); });
(void)({ const Value t166126 = get(K_73694, NM(128), SITE(110901)); ({ const Value t166127[] = {({ const Value t166128 = P14_73699; ({ const Value t166129[] = {Value(u_73730)}; invoke(t166128, NM(83), SITE(110902), t166129, uint32_t(1)); }); }), ({ const Value t166130 = P14_73699; ({ const Value t166131[] = {Value((f12022(Value(u_73730)) + 4.6))}; invoke(t166130, NM(241), SITE(110903), t166131, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_73698))), Value(Jmax(1.2, (2.4 * m3_73698)))}; invoke(t166126, NM(44), SITE(110904), t166127, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 85060
Value w12024(const Call& c) { (void)c;   const double x12_73705 = num(c.fn->held_()[0]);  Value x_73713 = c[0]; 
return Value(((std::fabs(num(x_73713)) > 190.0) && less(x_73713, Value(x12_73705), 2)));
}
// paddleboards 85625
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_74114 = c[0]; Value q2_74115 = c[1]; Value T4_74116 = c[2]; 
Value f3_74117 = get(T4_74116, NM(161), SITE(111563));
{ double e_74118 = 0.0;
for (; (e_74118 < 3.0); (e_74118 = (e_74118 + 1.0))) {
{
Value z_74119 = ({ Value t167407 = get(q2_74115, NM(108), SITE(111564)); add(t167407, Value((e_74118 * 9.0))); }); Value X_74120 = ({ Value t167413 = ({ Value t167412 = get(q2_74115, NM(77), SITE(111565)); add(t167412, element(({ const Value t167408[] = {({ Value t167411 = get(K_74114, NM(123), SITE(111566)); add(t167411, Value((num(({ const Value t167409 = T4_74116; ({ const Value t167410[] = {Value(e_74118)}; invoke(t167409, NM(126), SITE(111567), t167410, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2512, undefined, t167408, uint32_t(3)); }), 0.0)); }); add(t167413, Value((e_74118 * 5.0))); }); Value dir_74121 = element(({ const Value t167414[] = {({ Value t167417 = get(K_74114, NM(123), SITE(111568)); add(t167417, Value((num(({ const Value t167415 = T4_74116; ({ const Value t167416[] = {Value(e_74118)}; invoke(t167415, NM(126), SITE(111569), t167416, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2512, undefined, t167414, uint32_t(3)); }), 1.0);
if (less(({ const Value t167418 = get(K_74114, NM(78), SITE(111570)); ({ const Value t167419[] = {X_74120, z_74119}; invoke(t167418, NM(53), SITE(111571), t167419, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_74122 = ({ const Value t167420[] = {K_74114, ({ const Value t167421 = K_74114; ({ const Value t167422[] = {X_74120, z_74119}; invoke(t167421, NM(296), SITE(111572), t167422, uint32_t(2)); }); }), ({ const Value t167423 = K_74114; ({ const Value t167424[] = {Value(0.0), z_74119}; invoke(t167423, NM(297), SITE(111573), t167424, uint32_t(2)); }); }), Value(({ Value t167425 = get(K_74114, NM(181), SITE(111574)); (num(t167425) / num(add(z_74119, get(K_74114, NM(285), SITE(111575))))); })), get(T4_74116, NM(239), SITE(111576)), dir_74121}; call(G.pen5_2241, undefined, t167420, uint32_t(6)); }); double s2_74123 = std::sin(({ double t167426 = (num(get(K_74114, NM(123), SITE(111577))) * 1.6); (t167426 + e_74118); })); Value sk_74124 = ({ const Value t167427[] = {({ Value t167428 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167428, e_74118); })}; call(f3_74117, undefined, t167427, uint32_t(1)); });
(void)({ const Value t167429 = P14_74122; ({ const Value t167430[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t167431[] = {({ Value t167432 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t167432, e_74118); })}; call(f3_74117, undefined, t167431, uint32_t(1)); })}; invoke(t167429, NM(481), SITE(111578), t167430, uint32_t(2)); }); });
(void)({ const Value t167433 = P14_74122; ({ const Value t167434[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_74124, Value(Jmax(1.3, (0.14 * num(get(P14_74122, NM(235), SITE(111579))))))}; invoke(t167433, NM(246), SITE(111580), t167434, uint32_t(3)); }); });
(void)({ const Value t167435 = P14_74122; ({ const Value t167436[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t167437[] = {({ Value t167439 = G.SHADE_2475; element(t167439, Jmod(double(i32(num(({ Value t167438 = get(q2_74115, NM(110), SITE(111581)); add(t167438, Value(e_74118)); }))) & i32(1023.0)), 6.0)); })}; call(f3_74117, undefined, t167437, uint32_t(1)); }), Value(false)}; invoke(t167435, NM(82), SITE(111582), t167436, uint32_t(6)); }); });
(void)({ const Value t167440 = P14_74122; ({ const Value t167441[] = {Value(0.02), Value(1.72), Value(0.14), sk_74124, Value(false)}; invoke(t167440, NM(231), SITE(111583), t167441, uint32_t(5)); }); });
(void)({ const Value t167442 = P14_74122; ({ const Value t167443[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_74123))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_74123))), Value((-0.1))})})}), ({ const Value t167444[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_74117, undefined, t167444, uint32_t(1)); }), Value(1.1)}; invoke(t167442, NM(246), SITE(111584), t167443, uint32_t(3)); }); });
(void)({ const Value t167445 = P14_74122; ({ const Value t167446[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_74124, Value(1.3)}; invoke(t167445, NM(246), SITE(111585), t167446, uint32_t(3)); }); });
}
} }
return undefined;
}
// shade 86018
Value w12125(const Call& c) { (void)c;      
return undefined;
}
// species 86387
Value w12160(const Call& c) { (void)c;     Value r_74461 = c[0]; 
return (less(r_74461, Value(0.36), 0) ? listed({TX(2048), Value(6.0), Value(11.0)}) : (less(r_74461, Value(0.7), 0) ? listed({TX(8399), Value(3.0), Value(5.5)}) : (less(r_74461, Value(0.86), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(8.0)}))));
}
// function 86708
Value w12180(const Call& c) { Globals& G = *now_; (void)c;     Value e_74481 = c[0]; 
return ({ const Value t168295 = ({ const Value t168294[] = {e_74481}; call(G.day15_2618, undefined, t168294, uint32_t(1)); }); !truthy(t168295) ? t168295 : Value(less(get(get(e_74481, NM(120), SITE(112089)), NM(104), SITE(112090)), Value(14.0), 1)); });
}
// campus 88161
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75093 = c[0]; Value w_75094 = c[1]; Value h4_75095 = c[2]; Value sd_75096 = c[3]; Value n3_75097 = c[4]; 
double H6_75099 = Jmin(num(h4_75095), 12.5); Value brick2_75100 = ({ Value t169340 = (truthy(double(i32(num(n3_75097)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t169340, (less(f12320(1.0, sd_75096), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_75101 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_75102 = Jmod((Jmod(num(n3_75097), 7.0) + 7.0), 7.0); Value what_75103 = element(({ Value t169341 = G.FACULTY_2718; element(t169341, Jmod((Jmod(std::floor((num(n3_75097) / 7.0)), 3.0) + 3.0), 3.0)); }), t_75102);
(void)({ const Value t169342 = B12_75093; ({ const Value t169343[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75099), brick2_75100}; invoke(t169342, NM(82), SITE(112681), t169343, uint32_t(5)); }); });
(void)({ const Value t169344 = B12_75093; ({ const Value t169345[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_75101}; invoke(t169344, NM(82), SITE(112682), t169345, uint32_t(5)); }); });
(void)({ const Value t169346 = B12_75093; ({ const Value t169347[] = {Value((-7.2)), Value((H6_75099 - 0.5)), Value(14.4), Value(0.5), stone2_75101}; invoke(t169346, NM(82), SITE(112683), t169347, uint32_t(5)); }); });
double f3_75104 = Jmax(1.0, Jround(((H6_75099 - 1.4) / 4.4))); double hh_75105 = ((H6_75099 - 1.6) / f3_75104);
{ double i_75107 = 0.0;
for (; (i_75107 < f3_75104); (i_75107 = (i_75107 + 1.0))) {
{ double e_75108 = 0.0;
for (; (e_75108 < 5.0); (e_75108 = (e_75108 + 1.0))) {
{
if (((e_75108 == 2.0) && !truthy(i_75107))) {
continue;
}
double X_75109 = ((-6.4) + (e_75108 * 2.85)); double Y_75110 = (1.3 + (i_75107 * hh_75105));
(void)({ const Value t169350 = B12_75093; ({ const Value t169351[] = {Value((X_75109 - 0.12)), Value((Y_75110 - 0.12)), Value(1.64), Value(((hh_75105 * 0.74) + 0.24)), stone2_75101, Value(0.2)}; invoke(t169350, NM(82), SITE(112684), t169351, uint32_t(6)); }); });
(void)({ const Value t169352 = B12_75093; ({ const Value t169353[] = {Value(X_75109), Value(Y_75110), Value(1.4), Value((hh_75105 * 0.74)), ({ const Value t169354 = B12_75093; ({ const Value t169355[] = {(truthy(Jmod(e_75108, 3.0)) ? G.WARM18_2683 : G.COOL2_2684), Value(0.95), Value(0.34)}; invoke(t169354, NM(101), SITE(112685), t169355, uint32_t(3)); }); }), Value(0.5)}; invoke(t169352, NM(82), SITE(112686), t169353, uint32_t(6)); }); });
(void)({ const Value t169356 = B12_75093; ({ const Value t169357[] = {listed({listed({Value((X_75109 + 0.7)), Value(Y_75110)}), listed({Value((X_75109 + 0.7)), Value((Y_75110 + (hh_75105 * 0.74)))})}), stone2_75101, Value(0.07)}; invoke(t169356, NM(48), SITE(112687), t169357, uint32_t(3)); }); });
(void)({ const Value t169358 = B12_75093; ({ const Value t169359[] = {listed({listed({Value(X_75109), Value((Y_75110 + (hh_75105 * 0.4)))}), listed({Value((X_75109 + 1.4)), Value((Y_75110 + (hh_75105 * 0.4)))})}), stone2_75101, Value(0.06)}; invoke(t169358, NM(48), SITE(112688), t169359, uint32_t(3)); }); });
if ((!truthy(t_75102) && !truthy(i_75107))) {
{ double k_75111 = 0.0;
for (; (k_75111 < 4.0); (k_75111 = (k_75111 + 1.0))) {
(void)({ const Value t169361 = B12_75093; ({ const Value t169362[] = {Value(((X_75109 + 0.08) + (k_75111 * 0.32))), Value((Y_75110 + 0.1)), Value(0.26), Value((hh_75105 * 0.28)), ({ const Value t169363[] = {B12_75093, ({ Value t169365 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t169365, double(i32(({ double t169364 = k_75111; (t169364 + e_75108); })) & i32(3.0))); })}; call(G.dim_2709, undefined, t169363, uint32_t(2)); }), Value(0.0)}; invoke(t169361, NM(82), SITE(112689), t169362, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t169366 = B12_75093; ({ const Value t169367[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_75101, Value(0.5)}; invoke(t169366, NM(245), SITE(112690), t169367, uint32_t(3)); }); });
(void)({ const Value t169368 = B12_75093; ({ const Value t169369[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_75101}; invoke(t169368, NM(82), SITE(112691), t169369, uint32_t(5)); }); });
for (Walk t169370(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t169370.next();) { Value x_75112 = t169370.now();
(void)({ const Value t169371 = B12_75093; ({ const Value t169372[] = {x_75112, Value(0.3), Value(0.24), Value(3.0), stone2_75101, Value(0.3)}; invoke(t169371, NM(82), SITE(112692), t169372, uint32_t(6)); }); });
}
(void)({ const Value t169373 = B12_75093; ({ const Value t169374[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t169373, NM(82), SITE(112693), t169374, uint32_t(6)); }); });
(void)({ const Value t169375 = B12_75093; ({ const Value t169376[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_75101}; invoke(t169375, NM(82), SITE(112694), t169376, uint32_t(5)); }); });
(void)({ const Value t169377 = B12_75093; ({ const Value t169378[] = {what_75103, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_75093, NM(115), SITE(112695))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t169377, NM(37), SITE(112696), t169378, uint32_t(5)); }); });
if (less(f12320(3.0, sd_75096), Value(0.5), 0)) {
{ double y_75113 = 0.0;
for (; (y_75113 < (H6_75099 * 0.8)); (void)(y_75113 = (y_75113 + 0.62))) {
(void)({ const Value t169380 = B12_75093; ({ const Value t169381[] = {Value((-7.1)), Value(y_75113), Value((1.1 + ({ double t169383 = (1.5 * num(({ const Value t169382[] = {sd_75096, Value(77.0), Value(double(i32((y_75113 * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t169382, uint32_t(3)); }))); (t169383 * (1.0 - (y_75113 / H6_75099))); }))), Value(0.8), add(sd_75096, Value((y_75113 > 3.0))), Value(1.6)}; invoke(t169380, NM(71), SITE(112697), t169381, uint32_t(6)); }); });
} }
}
if ((t_75102 == 4.0)) {
{
(void)({ const Value t169384 = B12_75093; ({ const Value t169385[] = {Value((-2.6)), Value(H6_75099), Value(5.2), Value(0.8), stone2_75101}; invoke(t169384, NM(82), SITE(112698), t169385, uint32_t(5)); }); });
(void)({ const Value t169386 = B12_75093; ({ const Value t169387[] = {listed({listed({Value((-2.6)), Value((H6_75099 + 0.8))}), listed({Value((-2.6)), Value((H6_75099 + 3.6)), Value(0.0), Value((H6_75099 + 3.6))}), listed({Value(2.6), Value((H6_75099 + 3.6)), Value(2.6), Value((H6_75099 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t169386, NM(245), SITE(112699), t169387, uint32_t(2)); }); });
(void)({ const Value t169388 = B12_75093; ({ const Value t169389[] = {listed({listed({Value(0.3), Value((H6_75099 + 0.8))}), listed({Value(0.4), Value((H6_75099 + 3.1))}), listed({Value(1.1), Value((H6_75099 + 2.8))}), listed({Value(1.1), Value((H6_75099 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t169388, NM(245), SITE(112700), t169389, uint32_t(3)); }); });
(void)({ const Value t169390 = B12_75093; ({ const Value t169391[] = {listed({listed({Value(0.7), Value((H6_75099 + 1.4))}), listed({Value(1.9), Value((H6_75099 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t169390, NM(48), SITE(112701), t169391, uint32_t(3)); }); });
}
} else {
if ((t_75102 == 6.0)) {
{
(void)({ const Value t169392 = B12_75093; ({ const Value t169393[] = {listed({listed({Value((-4.0)), Value(H6_75099)}), listed({Value((-4.0)), Value((H6_75099 + 1.6))}), listed({Value(0.0), Value((H6_75099 + 2.8))}), listed({Value(4.0), Value((H6_75099 + 1.6))}), listed({Value(4.0), Value(H6_75099)})}), ({ const Value t169394 = B12_75093; ({ const Value t169395[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t169394, NM(101), SITE(112702), t169395, uint32_t(3)); }); }), Value(0.6)}; invoke(t169392, NM(245), SITE(112703), t169393, uint32_t(3)); }); });
(void)({ const Value t169396 = B12_75093; ({ const Value t169397[] = {Value((-3.6)), Value(H6_75099), Value(7.2), Value(1.4), sd_75096, Value(1.2)}; invoke(t169396, NM(71), SITE(112704), t169397, uint32_t(6)); }); });
}
} else {
(void)({ const Value t169398 = B12_75093; ({ const Value t169399[] = {Value((-7.0)), Value(H6_75099), Value(14.0), Value(0.9), sd_75096, Value(0.7)}; invoke(t169398, NM(71), SITE(112705), t169399, uint32_t(6)); }); });
}
}
return undefined;
}
// seen 91036
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value K_75649 = c[0]; 
return ({ const Value t170571 = ({ const Value t170570[] = {get(K_75649, NM(119), SITE(113455)), Value((num(get(K_75649, NM(117), SITE(113456))) - 30.0)), add(get(K_75649, NM(118), SITE(113457)), Value(30.0))}; call(G.locksNear_2649, undefined, t170570, uint32_t(3)); }); ({ const Value t170572[] = {Value(function(w12487, "", 1, {K_75649}, 2))}; invoke(t170571, NM(52), SITE(113458), t170572, uint32_t(1)); }); });
}
// door 91147
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75710 = c[0]; 
(void)({ const Value t170717[] = {B12_75710, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170717, uint32_t(3)); });
(void)({ const Value t170718 = B12_75710; ({ const Value t170719[] = {({ const Value t170720 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t170721[] = {Value(function(w12498, "", 1, {}, 2))}; invoke(t170720, NM(16), SITE(113515), t170721, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t170718, NM(245), SITE(113516), t170719, uint32_t(3)); }); });
(void)({ const Value t170722 = B12_75710; ({ const Value t170723[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t170722, NM(82), SITE(113517), t170723, uint32_t(6)); }); });
(void)({ const Value t170724 = B12_75710; ({ const Value t170725[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t170724, NM(231), SITE(113518), t170725, uint32_t(5)); }); });
(void)({ const Value t170726 = B12_75710; ({ const Value t170727[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t170726, NM(231), SITE(113519), t170727, uint32_t(5)); }); });
(void)({ const Value t170728 = B12_75710; ({ const Value t170729[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170728, NM(48), SITE(113520), t170729, uint32_t(3)); }); });
(void)({ const Value t170730 = B12_75710; ({ const Value t170731[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170730, NM(48), SITE(113521), t170731, uint32_t(3)); }); });
for (Walk t170732(listed({Value(0.4), Value(1.2), Value(2.0)})); t170732.next();) { Value y_75712 = t170732.now();
(void)({ const Value t170733 = B12_75710; ({ const Value t170734[] = {Value((-1.36)), y_75712, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170733, NM(82), SITE(113522), t170734, uint32_t(5)); }); });
}
(void)({ const Value t170735 = B12_75710; ({ const Value t170736[] = {TX(8516), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170735, NM(37), SITE(113523), t170736, uint32_t(5)); }); });
(void)({ const Value t170737 = B12_75710; ({ const Value t170738[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t170737, NM(82), SITE(113524), t170738, uint32_t(6)); }); });
(void)({ const Value t170739 = B12_75710; ({ const Value t170740[] = {TX(2199), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t170739, NM(37), SITE(113525), t170740, uint32_t(5)); }); });
(void)({ const Value t170741 = B12_75710; ({ const Value t170742[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2808)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170741, NM(48), SITE(113526), t170742, uint32_t(3)); }); });
(void)({ const Value t170743 = B12_75710; ({ const Value t170744[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2808)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170743, NM(48), SITE(113527), t170744, uint32_t(3)); }); });
{ double y_75713 = 0.3;
for (; ({ double t170746 = y_75713; (t170746 < G.H3_2808); }); (void)(y_75713 = (y_75713 + 0.34))) {
(void)({ const Value t170747 = B12_75710; ({ const Value t170748[] = {listed({listed({Value(4.4), Value(y_75713)}), listed({Value(4.9), Value(y_75713)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t170747, NM(48), SITE(113528), t170748, uint32_t(3)); }); });
} }
(void)({ const Value t170749 = B12_75710; ({ const Value t170750[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170749, NM(82), SITE(113529), t170750, uint32_t(6)); }); });
{ double e_75714 = 0.0;
for (; (e_75714 < 4.0); (e_75714 = (e_75714 + 1.0))) {
(void)({ const Value t170752 = B12_75710; ({ const Value t170753[] = {Value((-5.0)), Value((3.3 - (e_75714 * 0.42))), Value((2.2 - (0.4 * double(i32(e_75714) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t170752, NM(82), SITE(113530), t170753, uint32_t(6)); }); });
} }
(void)({ const Value t170754[] = {B12_75710, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2825, undefined, t170754, uint32_t(4)); });
(void)({ const Value t170755[] = {B12_75710, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170755, uint32_t(2)); });
return undefined;
}
// lockHull 91698
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value i_75813 = c[0]; Value B12_75814 = c[1]; 
return ({ const Value t170967[] = {B12_75814, Value(12.0), Value(3.2), i_75813}; call(G.ROOF2_2833, undefined, t170967, uint32_t(4)); });
}
// rock 92305
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K_76107 = c[0]; Value i_76108 = c[1]; Value B12_76109 = c[2]; Value T4_76110 = c[3]; Value P14_76111 = c[4]; Value mat5_76112 = c[5]; 
(void)(K_76107 = ({ Obj* t171888 = object(2); copyInto(t171888, K_76107); t171888->put(NM(171), ({ const Value t171889[] = {get(K_76107, NM(171), SITE(114186)), Value(0.8)}; call(G.bright2_2864, undefined, t171889, uint32_t(2)); })); Value{t171888}; }));
const Value t171890 = K_76107; needObject(t171890); Value L3_76113 = get(t171890, NM(171), SITE(114187)); Value c2_76114 = get(t171890, NM(128), SITE(114188)); Value sd_76115 = ({ const Value t171891 = get(i_76108, NM(106), SITE(114189)); truthy(t171891) ? t171891 : Value(1.0); }); Value ROCK3_76116 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_76117 = (-13.0);
for (; (e_76117 <= 13.0); (e_76117 = (e_76117 + 1.0))) {
{
double x_76118 = ({ double t171894 = (e_76117 * 1.45); (t171894 + (0.3 * num(({ const Value t171893[] = {sd_76115, Value(e_76117), Value(1.0)}; call(G.hash_226, undefined, t171893, uint32_t(3)); })))); }); double w_76119 = 1.5; double h4_76120 = ({ double t171896 = (6.4 + (2.4 * num(({ const Value t171895[] = {sd_76115, Value(e_76117)}; call(G.hash_226, undefined, t171895, uint32_t(2)); })))); (t171896 + (2.2 * (1.0 - (std::fabs(e_76117) / 14.0)))); }); double v_76121 = (0.82 + (0.3 * num(({ const Value t171897[] = {sd_76115, Value(e_76117), Value(2.0)}; call(G.hash_226, undefined, t171897, uint32_t(3)); }))));
(void)({ const Value t171898 = P14_76111; ({ const Value t171899[] = {listed({listed({Value((x_76118 - (w_76119 / 2.0))), Value(0.0)}), listed({Value((x_76118 - (w_76119 / 2.0))), Value((h4_76120 - 0.3))}), listed({Value((x_76118 - 0.2)), Value(h4_76120)}), listed({Value((x_76118 + (w_76119 / 2.0))), Value((h4_76120 - 0.24))}), listed({Value((x_76118 + (w_76119 / 2.0))), Value(0.0)})}), ({ const Value t171900[] = {({ const Value t171901 = ROCK3_76116; ({ const Value t171902[] = {Value(function(w12567, "", 1, {Value(v_76121)}, 2))}; invoke(t171901, NM(16), SITE(114190), t171902, uint32_t(1)); }); })}; call(mat5_76112, undefined, t171900, uint32_t(1)); })}; invoke(t171898, NM(245), SITE(114191), t171899, uint32_t(2)); }); });
(void)({ const Value t171903 = P14_76111; ({ const Value t171904[] = {listed({listed({listed({Value((x_76118 + 0.22)), Value(0.0)}), listed({Value((x_76118 + 0.22)), Value((h4_76120 - 0.1))})})}), null, Value(0.4)}; invoke(t171903, NM(246), SITE(114192), t171904, uint32_t(3)); }); });
}
} }
(void)({ const Value t171905[] = {K_76107, P14_76111, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_76115, mat5_76112, Value(40.0)}; call(G.leaves_2870, undefined, t171905, uint32_t(9)); });
for (Walk t171906(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t171906.next();) { Value x_76123 = t171906.now();
(void)({ const Value t171907[] = {K_76107, P14_76111, x_76123, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t171908[] = {sd_76115, Value(double(i32(num(x_76123)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t171908, uint32_t(3)); }))))), add(add(sd_76115, Value(double(i32(num(x_76123)) | i32(0.0)))), Value(40.0)), mat5_76112}; call(G.vine_2871, undefined, t171907, uint32_t(7)); });
}
(void)({ const Value t171909 = P14_76111; ({ const Value t171910[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t171911[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_76112, undefined, t171911, uint32_t(1)); })}; invoke(t171909, NM(82), SITE(114193), t171910, uint32_t(5)); }); });
(void)({ const Value t171912 = P14_76111; ({ const Value t171913[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t171914[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_76112, undefined, t171914, uint32_t(1)); })}; invoke(t171912, NM(82), SITE(114194), t171913, uint32_t(5)); }); });
(void)({ const Value t171915 = T4_76110; ({ const Value t171916[] = {B12_76109}; invoke(t171915, NM(419), SITE(114195), t171916, uint32_t(1)); }); });
(void)({ const Value t171917 = P14_76111; ({ const Value t171918[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t171919[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76112, undefined, t171919, uint32_t(1)); })}; invoke(t171917, NM(82), SITE(114196), t171918, uint32_t(5)); }); });
(void)({ const Value t171924 = ({ const Value t171920 = K_76107; ({ const Value t171921[] = {({ const Value t171922 = get(T4_76110, NM(867), SITE(114197)); ({ const Value t171923[] = {Value(function(w12568, "", 1, {}, 2))}; invoke(t171922, NM(16), SITE(114198), t171923, uint32_t(1)); }); }), Value(0.85)}; invoke(t171920, NM(233), SITE(114199), t171921, uint32_t(2)); }); }); set(c2_76114, NM(25), t171924, SITE(114200)); t171924; });
(void)({ const Value t171925 = c2_76114; ({ const Value t171926[] = {({ const Value t171927 = P14_76111; ({ const Value t171928[] = {Value((-9.4))}; invoke(t171927, NM(83), SITE(114201), t171928, uint32_t(1)); }); }), ({ const Value t171929 = P14_76111; ({ const Value t171930[] = {Value(3.4)}; invoke(t171929, NM(241), SITE(114202), t171930, uint32_t(1)); }); }), Value((19.2 * num(get(P14_76111, NM(235), SITE(114203))))), Value(Jmax(1.2, (0.07 * num(get(P14_76111, NM(235), SITE(114204))))))}; invoke(t171925, NM(44), SITE(114205), t171926, uint32_t(4)); }); });
(void)({ const Value t171931[] = {K_76107, ({ const Value t171932 = P14_76111; ({ const Value t171933[] = {Value(0.0)}; invoke(t171932, NM(83), SITE(114206), t171933, uint32_t(1)); }); }), ({ const Value t171934 = P14_76111; ({ const Value t171935[] = {Value(3.3)}; invoke(t171934, NM(241), SITE(114207), t171935, uint32_t(1)); }); }), Value((7.0 * num(get(P14_76111, NM(235), SITE(114208))))), get(T4_76110, NM(867), SITE(114209)), Value(0.12)}; call(G.glow2_2242, undefined, t171931, uint32_t(6)); });
(void)({ const Value t171936[] = {K_76107, P14_76111, ({ const Value t171937[] = {i_76108, get(G.NAMES7_2867, NM(339), SITE(114210))}; call(G.pickOf_2866, undefined, t171937, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t171938[] = {i_76108, listed({G.AMBER2_2859, G.ROSE2_2861, G.CYAN_2858}), Value(2.0)}; call(G.pickOf_2866, undefined, t171938, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2244, undefined, t171936, uint32_t(8)); });
(void)({ const Value t171939[] = {K_76107, P14_76111, TX(8536), Value(6.0), Value(3.8), Value(0.5), G.MINT_2860}; call(G.neonText2_2244, undefined, t171939, uint32_t(7)); });
(void)({ const Value t171940 = P14_76111; ({ const Value t171941[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t171942[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76112, undefined, t171942, uint32_t(1)); }), Value((0.16 * num(get(P14_76111, NM(235), SITE(114211)))))}; invoke(t171940, NM(246), SITE(114212), t171941, uint32_t(3)); }); });
(void)({ const Value t171943 = P14_76111; ({ const Value t171944[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t171945[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_76112, undefined, t171945, uint32_t(1)); }), Value((0.1 * num(get(P14_76111, NM(235), SITE(114213)))))}; invoke(t171943, NM(246), SITE(114214), t171944, uint32_t(3)); }); });
{
double x_76125 = (-13.2);
{ double e_76126 = 0.0;
for (; (e_76126 < 3.0); (e_76126 = (e_76126 + 1.0))) {
{
Value u_76127 = ({ Value t171947 = get(K_76107, NM(123), SITE(114215)); f58(t171947, 0.55, e_76126, Value(3.0), undefined); });
(void)({ const Value t171950 = ({ const Value t171948 = K_76107; ({ const Value t171949[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_76127))))}; invoke(t171948, NM(233), SITE(114216), t171949, uint32_t(2)); }); }); set(c2_76114, NM(25), t171950, SITE(114217)); t171950; });
(void)({ const Value t171951 = c2_76114; ({ const Value t171952[] = {({ const Value t171953 = P14_76111; ({ const Value t171954[] = {Value(((x_76125 - 0.1) + (e_76126 * 0.1)))}; invoke(t171953, NM(83), SITE(114218), t171954, uint32_t(1)); }); }), ({ const Value t171955 = P14_76111; ({ const Value t171956[] = {Value((4.0 - (3.4 * num(u_76127))))}; invoke(t171955, NM(241), SITE(114219), t171956, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_76111, NM(235), SITE(114220)))))), Value((0.7 * num(get(P14_76111, NM(235), SITE(114221)))))}; invoke(t171951, NM(44), SITE(114222), t171952, uint32_t(4)); }); });
}
} }
(void)({ const Value t171959 = ({ const Value t171957 = K_76107; ({ const Value t171958[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t171957, NM(233), SITE(114223), t171958, uint32_t(2)); }); }); set(c2_76114, NM(25), t171959, SITE(114224)); t171959; });
(void)({ const Value t171960 = c2_76114; ({ const Value t171961[] = {({ const Value t171962 = P14_76111; ({ const Value t171963[] = {Value((x_76125 - 0.22))}; invoke(t171962, NM(83), SITE(114225), t171963, uint32_t(1)); }); }), ({ const Value t171964 = P14_76111; ({ const Value t171965[] = {Value(4.1)}; invoke(t171964, NM(241), SITE(114226), t171965, uint32_t(1)); }); }), Value((0.44 * num(get(P14_76111, NM(235), SITE(114227))))), Value((3.5 * num(get(P14_76111, NM(235), SITE(114228)))))}; invoke(t171960, NM(44), SITE(114229), t171961, uint32_t(4)); }); });
(void)({ const Value t171966 = P14_76111; ({ const Value t171967[] = {Value((x_76125 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t171968[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_76112, undefined, t171968, uint32_t(1)); })}; invoke(t171966, NM(82), SITE(114230), t171967, uint32_t(5)); }); });
(void)({ const Value t171969 = P14_76111; ({ const Value t171970[] = {Value((x_76125 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t171971 = K_76107; ({ const Value t171972[] = {({ const Value t171973 = K_76107; ({ const Value t171974[] = {({ const Value t171975 = T4_76110; ({ const Value t171976[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t171975, NM(633), SITE(114231), t171976, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_76113, NM(203), SITE(114232)))))}; invoke(t171973, NM(234), SITE(114233), t171974, uint32_t(3)); }); })}; invoke(t171971, NM(233), SITE(114234), t171972, uint32_t(1)); }); }), Value(false)}; invoke(t171969, NM(82), SITE(114235), t171970, uint32_t(6)); }); });
(void)({ const Value t171977[] = {K_76107, P14_76111, Value((x_76125 - 2.4)), Value((x_76125 - 1.3)), Value(0.1), Value(0.6), sd_76115, mat5_76112, Value(5.0)}; call(G.leaves_2870, undefined, t171977, uint32_t(9)); });
(void)({ const Value t171978[] = {K_76107, P14_76111, Value((x_76125 + 1.4)), Value((x_76125 + 2.2)), Value(0.1), Value(0.5), add(sd_76115, Value(1.0)), mat5_76112, Value(4.0)}; call(G.leaves_2870, undefined, t171978, uint32_t(9)); });
}
(void)({ const Value t171979 = P14_76111; ({ const Value t171980[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t171981[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76112, undefined, t171981, uint32_t(1)); })}; invoke(t171979, NM(82), SITE(114236), t171980, uint32_t(5)); }); });
{ double e_76128 = 1.0;
for (; (e_76128 < 7.0); (e_76128 = (e_76128 + 1.0))) {
(void)({ const Value t171983 = P14_76111; ({ const Value t171984[] = {listed({listed({listed({Value(11.4), Value((e_76128 * 0.56))}), listed({Value(14.8), Value((e_76128 * 0.56))})})}), null, Value(0.6)}; invoke(t171983, NM(246), SITE(114237), t171984, uint32_t(3)); }); });
} }
(void)({ const Value t171985 = P14_76111; ({ const Value t171986[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t171987[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_76112, undefined, t171987, uint32_t(1)); })}; invoke(t171985, NM(82), SITE(114238), t171986, uint32_t(5)); }); });
(void)({ const Value t171988 = P14_76111; ({ const Value t171989[] = {TX(8537), Value(13.1), Value(4.5), Value(0.5), ({ const Value t171990 = K_76107; ({ const Value t171991[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t171990, NM(233), SITE(114239), t171991, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171988, NM(37), SITE(114240), t171989, uint32_t(7)); }); });
(void)({ const Value t171992[] = {K_76107, P14_76111, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM19_2856, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t171992, uint32_t(6)); });
return undefined;
}
// function 92704
Value w12602(const Call& c) { (void)c;   const Value v_76298 = c.fn->held_()[0];  Value i_76299 = c[0]; 
return ({ const Value t172416[] = {({ const Value t172417 = v_76298; ({ const Value t172418[] = {i_76299, add(i_76299, Value(2.0))}; invoke(t172417, NM(211), SITE(114491), t172418, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(114490)), undefined, t172416, uint32_t(2)); });
}
// bigdig 93215
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K_76440 = c[0]; Value i_76441 = c[1]; Value T4_76442 = c[2]; 
Value P14_76443 = ({ const Value t172830[] = {K_76440, i_76441, T4_76442}; call(G.begin2_2900, undefined, t172830, uint32_t(3)); }); Value mat5_76444 = ({ const Value t172831[] = {K_76440, T4_76442}; call(G.matOf_2917, undefined, t172831, uint32_t(2)); }); const Value t172832 = K_76440; needObject(t172832); Value c2_76445 = get(t172832, NM(128), SITE(114740)); Value time_76446 = get(t172832, NM(123), SITE(114741)); Value body3_76447 = ({ const Value t172833[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_76444, undefined, t172833, uint32_t(1)); });
(void)({ const Value t172834 = P14_76443; ({ const Value t172835[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t172836[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_76444, undefined, t172836, uint32_t(1)); })}; invoke(t172834, NM(481), SITE(114742), t172835, uint32_t(2)); }); });
(void)({ const Value t172837 = P14_76443; ({ const Value t172838[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t172837, NM(246), SITE(114743), t172838, uint32_t(3)); }); });
(void)({ const Value t172839 = P14_76443; ({ const Value t172840[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t172839, NM(246), SITE(114744), t172840, uint32_t(3)); }); });
(void)({ const Value t172841 = P14_76443; ({ const Value t172842[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_76447}; invoke(t172841, NM(245), SITE(114745), t172842, uint32_t(2)); }); });
(void)({ const Value t172843 = P14_76443; ({ const Value t172844[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t172845[] = {K_76440, Value(0.4)}; call(G.pane3_2240, undefined, t172845, uint32_t(2)); })}; invoke(t172843, NM(82), SITE(114746), t172844, uint32_t(5)); }); });
(void)({ const Value t172846 = P14_76443; ({ const Value t172847[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t172848[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_76444, undefined, t172848, uint32_t(1)); })}; invoke(t172846, NM(82), SITE(114747), t172847, uint32_t(5)); }); });
{ double e_76452 = 0.0;
for (; (e_76452 < 6.0); (e_76452 = (e_76452 + 1.0))) {
(void)({ const Value t172850 = P14_76443; ({ const Value t172851[] = {Value((1.0 + (e_76452 * 5.2))), Value(2.4), Value(1.8), ({ const Value t172852[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76444, undefined, t172852, uint32_t(1)); }), Value(true)}; invoke(t172850, NM(231), SITE(114748), t172851, uint32_t(5)); }); });
} }
(void)({ const Value t172853 = P14_76443; ({ const Value t172854[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_76447}; invoke(t172853, NM(245), SITE(114749), t172854, uint32_t(2)); }); });
double cx_76448 = 48.0; double cy_76449 = 14.0; double R3_76450 = 10.0;
(void)({ const Value t172855 = P14_76443; ({ const Value t172856[] = {Value(cx_76448), Value(cy_76449), Value(R3_76450), null, Value(true)}; invoke(t172855, NM(231), SITE(114750), t172856, uint32_t(5)); }); });
(void)({ const Value t172857 = P14_76443; ({ const Value t172858[] = {Value(cx_76448), Value(cy_76449), Value((R3_76450 * 0.72)), null, Value(true)}; invoke(t172857, NM(231), SITE(114751), t172858, uint32_t(5)); }); });
double a0_76451 = (num(time_76446) * 0.22);
(void)({ const Value t172859 = P14_76443; ({ const Value t172860[] = {({ const Value t172861 = global(NM(154), SITE(114752)); ({ const Value t172862[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12629, "", 2, {Value(a0_76451), Value(cx_76448), Value(cy_76449), Value(R3_76450)}, 2))}; invoke(t172861, NM(100), SITE(114753), t172862, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t172859, NM(246), SITE(114754), t172860, uint32_t(3)); }); });
(void)({ const Value t172863 = body3_76447; set(c2_76445, NM(25), t172863, SITE(114755)); t172863; });
{ double e_76456 = 0.0;
for (; (e_76456 < 12.0); (e_76456 = (e_76456 + 1.0))) {
{
double a2_76457 = (a0_76451 + (({ double t172865 = e_76456; (t172865 * G.TAU52_2888); }) / 12.0)); Value x_76458 = ({ const Value t172866 = P14_76443; ({ const Value t172867[] = {Value((cx_76448 + ((std::cos(a2_76457) * R3_76450) * 1.06)))}; invoke(t172866, NM(83), SITE(114756), t172867, uint32_t(1)); }); }); Value y_76459 = ({ const Value t172868 = P14_76443; ({ const Value t172869[] = {Value((cy_76449 + ((std::sin(a2_76457) * R3_76450) * 1.06)))}; invoke(t172868, NM(241), SITE(114757), t172869, uint32_t(1)); }); });
(void)({ const Value t172870 = c2_76445; ({ const Value t172871[] = {Value((num(x_76458) - (1.1 * num(get(P14_76443, NM(235), SITE(114758)))))), Value((num(y_76459) - (1.1 * num(get(P14_76443, NM(235), SITE(114759)))))), Value((2.2 * num(get(P14_76443, NM(235), SITE(114760))))), Value((2.2 * num(get(P14_76443, NM(235), SITE(114761)))))}; invoke(t172870, NM(44), SITE(114762), t172871, uint32_t(4)); }); });
}
} }
(void)({ const Value t172872[] = {K_76440, P14_76443, Value(16.0), Value(35.0)}; call(G.blinker_2918, undefined, t172872, uint32_t(4)); });
(void)({ const Value t172873 = P14_76443; ({ const Value t172874[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t172875[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_76444, undefined, t172875, uint32_t(1)); })}; invoke(t172873, NM(481), SITE(114763), t172874, uint32_t(2)); }); });
return undefined;
}
// susuki 94271
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77099 = c[0]; 
Value m3_77100 = Value(array());
{ double i_77101 = 0.0;
for (; (i_77101 < 9.0); (i_77101 = (i_77101 + 1.0))) {
{
double a2_77102 = ({ double t174129 = ((-0.5) + (i_77101 / 8.0)); (t174129 + (0.1 * (num(({ const Value t174128[] = {s2_77099, Value(i_77101)}; call(G.hash_226, undefined, t174128, uint32_t(2)); })) - 0.5))); }); double L3_77103 = (0.7 + (0.3 * num(({ const Value t174130[] = {s2_77099, Value(i_77101), Value(2.0)}; call(G.hash_226, undefined, t174130, uint32_t(3)); })))); double x_77104 = ((std::sin(a2_77102) * L3_77103) * 0.8); double y_77105 = (std::cos(a2_77102) * L3_77103);
(void)({ const Value t174131 = m3_77100; ({ const Value t174132[] = {listed({listed({Value(((a2_77102 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_77104 * 0.5)), Value((y_77105 * 0.7))}), listed({Value(x_77104), Value(y_77105)}), listed({Value(((x_77104 * 0.5) + 0.02)), Value((y_77105 * 0.68))}), listed({Value(((a2_77102 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t174131, NM(2), SITE(115433), t174132, uint32_t(1)); }); });
if (truthy(double(i32(i_77101) & i32(1.0)))) {
(void)({ const Value t174133 = m3_77100; ({ const Value t174134[] = {({ const Value t174135[] = {add(s2_77099, Value(i_77101)), Value((x_77104 * 1.06)), Value((y_77105 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2255, undefined, t174135, uint32_t(7)); })}; invoke(t174133, NM(2), SITE(115434), t174134, uint32_t(1)); }); });
}
}
} }
return ({ const Value t174136[] = {m3_77100}; call(G.many3_2251, undefined, t174136, uint32_t(1)); });
}
// cover2 94905
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K_77297 = c[0]; Value kind3_77298 = c[1]; Value x_77299 = c[2]; Value y_77300 = c[3]; Value w_77301 = c[4]; Value h4_77302 = c[5]; Value cw_77303 = c[6]; Value ch2_77304 = c[7]; Value al_77305 = c[8]; Value t174497 = c[9]; if (t174497.undef()) t174497 = Value(0.0); Value seed2_77306 = t174497; 
if (((less(al_77305, Value((0.02 + (0.1 * num(({ const Value t174498[] = {K_77297}; call(G.eve3_2965, undefined, t174498, uint32_t(1)); }))))), 0) || less(w_77301, Value(1.0), 0)) || less(h4_77302, Value(1.0), 0))) {
return undefined;
}
const Value t174499 = K_77297; needObject(t174499); Value c2_77307 = get(t174499, NM(128), SITE(115614)); double want_77308 = (num(cw_77303) * 2.4); double px3_77309 = ((want_77308 > 22.0) ? 28.0 : ((want_77308 > 10.0) ? 14.0 : ((want_77308 > 5.0) ? 7.0 : 4.0))); Value t_77310 = ({ const Value t174500[] = {K_77297, kind3_77298, Value(px3_77309)}; call(G.tex_3030, undefined, t174500, uint32_t(3)); });
if (!truthy(t_77310)) {
return undefined;
}
double sx_77311 = (num(cw_77303) / px3_77309); double sy_77312 = (num(ch2_77304) / px3_77309); double ox_77313 = (num(({ const Value t174501[] = {Value((num(seed2_77306) * 5.0)), Value(16.0)}; call(G.mod2_3019, undefined, t174501, uint32_t(2)); })) * px3_77309); double oy_77314 = (num(({ const Value t174502[] = {Value((num(seed2_77306) * 11.0)), Value(32.0)}; call(G.mod2_3019, undefined, t174502, uint32_t(2)); })) * px3_77309);
(void)({ const Value t174503 = c2_77307; invoke(t174503, NM(31), SITE(115615), nullptr, uint32_t(0)); });
(void)({ const Value t174504 = c2_77307; const Value t174506 = get(t174504, NM(45), SITE(115616)); const double t174507 = (num(t174506) * num(al_77305)); set(t174504, NM(45), Value(t174507), SITE(115617)); t174507; });
(void)({ const Value t174508 = c2_77307; ({ const Value t174509[] = {x_77299, y_77300}; invoke(t174508, NM(180), SITE(115618), t174509, uint32_t(2)); }); });
(void)({ const Value t174510 = c2_77307; ({ const Value t174511[] = {Value(sx_77311), Value(sy_77312)}; invoke(t174510, NM(155), SITE(115619), t174511, uint32_t(2)); }); });
(void)({ const Value t174512 = c2_77307; ({ const Value t174513[] = {Value((-ox_77313)), Value((-oy_77314))}; invoke(t174512, NM(180), SITE(115620), t174513, uint32_t(2)); }); });
(void)({ const Value t174514 = t_77310; set(c2_77307, NM(25), t174514, SITE(115621)); t174514; });
(void)({ const Value t174515 = c2_77307; ({ const Value t174516[] = {Value(ox_77313), Value(oy_77314), Value((num(w_77301) / sx_77311)), Value((num(h4_77302) / sy_77312))}; invoke(t174515, NM(44), SITE(115622), t174516, uint32_t(4)); }); });
(void)({ const Value t174517 = c2_77307; invoke(t174517, NM(38), SITE(115623), nullptr, uint32_t(0)); });
return undefined;
}
// function 95494
Value w12806(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77392 = c.fn->held_()[0]; const Value P14_77393 = c.fn->held_()[1]; const Value G16_77396 = c.fn->held_()[2]; const double n3_77398 = num(c.fn->held_()[3]); const Value X_77397 = c.fn->held_()[4]; const Value r_77394 = c.fn->held_()[5];   
return ({ const Value t174614[] = {K_77392, P14_77393, Value((num(G16_77396) * 0.48)), Value((num(G16_77396) * 0.52)), Value((n3_77398 + 2.0)), X_77397, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174615[] = {Value(4.0)}; call(r_77394, undefined, t174615, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3043, undefined, t174614, uint32_t(7)); });
}
// swanboats 97458
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value K_77956 = c[0]; Value i_77957 = c[1]; Value T4_77958 = c[2]; 
{ double e_77959 = 0.0;
for (; (e_77959 < 5.0); (e_77959 = (e_77959 + 1.0))) {
{
const Value t175948 = listOf(({ const Value t175946[] = {({ Value t175947 = get(K_77956, NM(123), SITE(116324)); add(t175947, Value((40.0 * e_77959))); }), Value((0.5 + (0.12 * e_77959))), Value(11.0), Value(2.0)}; call(G.lap_2036, undefined, t175946, uint32_t(4)); })); Value u_77960 = element(t175948, 0.0); Value off3_77961 = element(t175948, 1.0); Value h4_77962 = element(t175948, 2.0); Value z_77963 = add(({ Value t175949 = get(i_77957, NM(108), SITE(116325)); add(t175949, Value((3.0 * e_77959))); }), off3_77961); Value P14_77964 = ({ const Value t175950[] = {K_77956, ({ const Value t175951 = K_77956; ({ const Value t175952[] = {add(({ Value t175953 = get(i_77957, NM(77), SITE(116326)); add(t175953, Value(((e_77959 - 2.0) * 13.0))); }), u_77960), z_77963}; invoke(t175951, NM(296), SITE(116327), t175952, uint32_t(2)); }); }), ({ const Value t175954 = K_77956; ({ const Value t175955[] = {Value(0.0), z_77963}; invoke(t175954, NM(297), SITE(116328), t175955, uint32_t(2)); }); }), Value(({ Value t175956 = get(K_77956, NM(181), SITE(116329)); (num(t175956) / num(add(z_77963, get(K_77956, NM(285), SITE(116330))))); })), get(T4_77958, NM(48), SITE(116331)), ({ const Value t175957[] = {h4_77962, Value(0.5)}; call(G.broad_2038, undefined, t175957, uint32_t(2)); })}; call(G.pen6_2956, undefined, t175950, uint32_t(6)); });
Value q2_77965 = ({ const Value t175958 = T4_77958; ({ const Value t175959[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t175958, NM(240), SITE(116332), t175959, uint32_t(1)); }); });
(void)({ const Value t175960 = P14_77964; ({ const Value t175961[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_77965}; invoke(t175960, NM(481), SITE(116333), t175961, uint32_t(2)); }); });
(void)({ const Value t175962 = P14_77964; ({ const Value t175963[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t175964 = T4_77958; ({ const Value t175965[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t175964, NM(240), SITE(116334), t175965, uint32_t(1)); }); }), Value(false)}; invoke(t175962, NM(245), SITE(116335), t175963, uint32_t(3)); }); });
(void)({ const Value t175966 = P14_77964; ({ const Value t175967[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t175968 = T4_77958; ({ const Value t175969[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t175968, NM(240), SITE(116336), t175969, uint32_t(1)); }); })}; invoke(t175966, NM(82), SITE(116337), t175967, uint32_t(5)); }); });
}
} }
return undefined;
}
// footbath 97761
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value K_78172 = c[0]; Value i_78173 = c[1]; Value T4_78174 = c[2]; 
Value P14_78175 = ({ const Value t176693[] = {K_78172, T4_78174}; call(G.at6_3072, undefined, t176693, uint32_t(2)); }); Value f3_78176 = ({ const Value t176694[] = {K_78172}; call(G.near6_2238, undefined, t176694, uint32_t(1)); }); Value s2_78177 = get(i_78173, NM(106), SITE(116724));
(void)({ const Value t176695 = P14_78175; ({ const Value t176696[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t176697[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78176, undefined, t176697, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_78175, NM(235), SITE(116725))))))}; invoke(t176695, NM(246), SITE(116726), t176696, uint32_t(3)); }); });
(void)({ const Value t176698 = P14_78175; ({ const Value t176699[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t176700[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78176, undefined, t176700, uint32_t(1)); })}; invoke(t176698, NM(82), SITE(116727), t176699, uint32_t(5)); }); });
(void)({ const Value t176701 = P14_78175; ({ const Value t176702[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t176703 = K_78172; ({ const Value t176704[] = {({ const Value t176705 = K_78172; ({ const Value t176706[] = {get(get(K_78172, NM(171), SITE(116728)), NM(274), SITE(116729)), ({ const Value t176707 = get(K_78172, NM(171), SITE(116730)); ({ const Value t176708[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t176707, NM(267), SITE(116731), t176708, uint32_t(1)); }); }), Value(0.5)}; invoke(t176705, NM(234), SITE(116732), t176706, uint32_t(3)); }); })}; invoke(t176703, NM(233), SITE(116733), t176704, uint32_t(1)); }); }), Value(false)}; invoke(t176701, NM(82), SITE(116734), t176702, uint32_t(6)); }); });
(void)({ const Value t176709[] = {K_78172, P14_78175, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t176710[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_78176, undefined, t176710, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2974, undefined, t176709, uint32_t(8)); });
(void)({ const Value t176711[] = {K_78172, P14_78175, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8609), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(530), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2971, undefined, t176711, uint32_t(9)); });
Value t_78178 = ({ const Value t176712[] = {K_78172}; call(G.hourOf_2954, undefined, t176712, uint32_t(1)); });
if ((less(t_78178, Value(7.0), 1) && less(t_78178, Value(22.0), 0))) {
{
{ double e_78179 = 0.0;
for (; (e_78179 < 4.0); (e_78179 = (e_78179 + 1.0))) {
if (less(({ const Value t176714 = T4_78174; ({ const Value t176715[] = {Value(e_78179)}; invoke(t176714, NM(126), SITE(116735), t176715, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t176716 = K_78172; ({ const Value t176717[] = {Value(({ double t176718 = (num(get(i_78173, NM(77), SITE(116736))) - 2.8); (t176718 + (e_78179 * 1.8)); })), Value((num(get(i_78173, NM(108), SITE(116737))) - 0.2)), ({ Obj* t176719 = object(4); copyInto(t176719, ({ const Value t176720 = K_78172; ({ const Value t176721[] = {add(s2_78177, Value(e_78179))}; invoke(t176720, NM(353), SITE(116738), t176721, uint32_t(1)); }); })); t176719->put(NM(113), TX(866)); t176719->put(NM(114), Value((truthy(double(i32(e_78179) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t176719, (truthy(double(i32(e_78179) & i32(1.0))) ? made(SHAPE(165), {TX(8610), TX(8610)}) : Value(object()))); Value{t176719}; })}; invoke(t176716, NM(125), SITE(116739), t176717, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t176722[] = {K_78172, P14_78175, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_78177}; call(G.steam_3014, undefined, t176722, uint32_t(8)); });
(void)({ const Value t176723[] = {K_78172, P14_78175, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2283), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2978, undefined, t176723, uint32_t(9)); });
return undefined;
}
// foxshrine 99062
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value K_79059 = c[0]; Value q2_79060 = c[1]; Value T4_79061 = c[2]; 
Value P14_79062 = ({ const Value t179191[] = {K_79059, T4_79061}; call(G.at7_3111, undefined, t179191, uint32_t(2)); });
(void)({ const Value t179192 = T4_79061; ({ const Value t179193[] = {get(T4_79061, NM(7), SITE(118132)), get(T4_79061, NM(8), SITE(118133)), Value(1.6)}; invoke(t179192, NM(315), SITE(118134), t179193, uint32_t(3)); }); });
{ double e_79064 = 3.0;
for (; (e_79064 >= 0.0); (e_79064 = (e_79064 - 1.0))) {
(void)({ const Value t179195[] = {K_79059, P14_79062, Value(((-0.9) + (e_79064 * 0.62))), Value((2.5 - (e_79064 * 0.14))), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t179195, uint32_t(6)); });
} }
(void)({ const Value t179196[] = {K_79059, P14_79062, Value(2.6), Value(1.0)}; call(G.foxes_3098, undefined, t179196, uint32_t(4)); });
Value f3_79063 = ({ const Value t179197[] = {K_79059}; call(G.near6_2238, undefined, t179197, uint32_t(1)); });
(void)({ const Value t179198 = P14_79062; ({ const Value t179199[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t179200[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_79063, undefined, t179200, uint32_t(1)); })}; invoke(t179198, NM(82), SITE(118135), t179199, uint32_t(5)); }); });
(void)({ const Value t179201 = P14_79062; ({ const Value t179202[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t179203[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_79063, undefined, t179203, uint32_t(1)); })}; invoke(t179201, NM(82), SITE(118136), t179202, uint32_t(5)); }); });
(void)({ const Value t179204 = P14_79062; ({ const Value t179205[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t179206[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_79063, undefined, t179206, uint32_t(1)); })}; invoke(t179204, NM(245), SITE(118137), t179205, uint32_t(2)); }); });
return undefined;
}
// P29 99232
Value w13074(const Call& c) { (void)c;     Value t_79188 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_79188 : ({ const Value t179522[] = {t_79188}; construct(global(NM(369), SITE(118307)), t179522, uint32_t(1)); }));
}
// behind 99604
Value w13095(const Call& c) { (void)c;     Value K_79277 = c[0]; 
(void)f3563(K_79277);
(void)f3533(K_79277, undefined);
(void)f3626(K_79277);
(void)f3638(K_79277);
return undefined;
}
// at 101466
Value w13234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79809 = c[0]; Value X_79810 = c[1]; Value t180590 = c[2]; if (t180590.undef()) t180590 = TX(1891); Value what_79811 = t180590; 
Value u_79812 = ({ const Value t180591[] = {({ double t180593 = ({ double t180592 = (num(X_79810) - num(get(l_79809, NM(77), SITE(119037)))); (t180592 / G.GAP2_3240); }); add(Value(t180593), get(l_79809, NM(115), SITE(119038))); }), Value(0.0), Value((num(lengthOf(get(l_79809, NM(200), SITE(119039)), SITE(119040))) - 1.001))}; call(G.clamp4_222, undefined, t180591, uint32_t(3)); }); double i_79813 = std::floor(num(u_79812));
return ({ const Value t180594[] = {element(element(l_79809, what_79811), i_79813), element(element(l_79809, what_79811), (i_79813 + 1.0)), Value((num(u_79812) - i_79813))}; call(G.mix3_223, undefined, t180594, uint32_t(3)); });
}
// function 101616
Value w13258(const Call& c) { (void)c;   const Value f3_79974 = c.fn->held_()[0]; const Value b_79975 = c.fn->held_()[1];  Value i_80005 = c[0]; 
return Value((num(({ Value t180883 = element(f3_79974, i_80005); add(t180883, element(b_79975, i_80005)); })) / 2.0));
}
// bus 103288
Value w13349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80582 = c[0]; Value d_80583 = c[1]; Value c2_80584 = c[2]; Value t181788 = c[3]; if (t181788.undef()) t181788 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_80585 = t181788; Value t181789 = c[4]; if (t181789.undef()) t181789 = Value(9.0); Value people9_80586 = t181789; 
(void)({ const Value t181790 = self; ({ const Value t181791[] = {add(X_80582, Value(4.0)), d_80583}; invoke(t181790, NM(53), SITE(119692), t181791, uint32_t(2)); }); });
double L3_80587 = 8.6; Value D9_80588 = add(d_80583, Value(2.3));
(void)({ const Value t181792 = self; ({ const Value t181793[] = {X_80582, add(X_80582, Value(L3_80587)), d_80583, D9_80588, Value(0.5), Value(2.85), c2_80584}; invoke(t181792, NM(82), SITE(119693), t181793, uint32_t(7)); }); });
(void)({ const Value t181794 = self; ({ const Value t181795[] = {X_80582, add(X_80582, Value(L3_80587)), Value(1.25), Value(1.42), Value((num(d_80583) - 0.015)), trim_80585}; invoke(t181794, NM(341), SITE(119694), t181795, uint32_t(6)); }); });
(void)({ const Value t181796 = self; ({ const Value t181797[] = {X_80582, add(X_80582, Value(L3_80587)), Value(2.5), Value(2.7), Value((num(d_80583) - 0.015)), ({ const Value t181798[] = {trim_80585, Value(0.92)}; call(G.dim6_3307, undefined, t181798, uint32_t(2)); })}; invoke(t181796, NM(341), SITE(119695), t181797, uint32_t(6)); }); });
{ double i_80589 = 0.0;
for (; (i_80589 < 7.0); (i_80589 = (i_80589 + 1.0))) {
(void)({ const Value t181800 = self; ({ const Value t181801[] = {({ Value t181802 = add(X_80582, Value(0.4)); add(t181802, Value((i_80589 * 1.02))); }), ({ Value t181803 = add(X_80582, Value(1.26)); add(t181803, Value((i_80589 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_80583) - 0.02)), ((Jmod(i_80589, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3308, NM(266), SITE(119696)))}; invoke(t181800, NM(341), SITE(119697), t181801, uint32_t(6)); }); });
} }
(void)({ const Value t181804 = self; ({ const Value t181805[] = {Value((num(add(X_80582, Value(L3_80587))) - 1.0)), Value((num(add(X_80582, Value(L3_80587))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_80583) - 0.025)), ({ const Value t181806[] = {c2_80584, Value(0.72)}; call(G.dim6_3307, undefined, t181806, uint32_t(2)); })}; invoke(t181804, NM(341), SITE(119698), t181805, uint32_t(6)); }); });
(void)({ const Value t181807 = self; ({ const Value t181808[] = {Value((num(X_80582) - 0.015)), add(d_80583, Value(0.15)), Value((num(D9_80588) - 0.15)), Value(1.5), Value(2.45), ({ const Value t181809[] = {get(G.C2_3308, NM(266), SITE(119699)), Value(0.9)}; call(G.dim6_3307, undefined, t181809, uint32_t(2)); })}; invoke(t181807, NM(84), SITE(119700), t181808, uint32_t(6)); }); });
(void)({ const Value t181810 = self; ({ const Value t181811[] = {Value((num(X_80582) - 0.02)), add(d_80583, Value(0.1)), add(d_80583, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181810, NM(84), SITE(119701), t181811, uint32_t(6)); }); });
(void)({ const Value t181812 = self; ({ const Value t181813[] = {Value((num(X_80582) - 0.02)), Value((num(D9_80588) - 0.4)), Value((num(D9_80588) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181812, NM(84), SITE(119702), t181813, uint32_t(6)); }); });
(void)({ const Value t181814 = self; ({ const Value t181815[] = {add(add(X_80582, Value(L3_80587)), Value(0.015)), add(d_80583, Value(0.12)), Value((num(D9_80588) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3308, NM(266), SITE(119703))}; invoke(t181814, NM(84), SITE(119704), t181815, uint32_t(6)); }); });
(void)({ const Value t181816 = self; ({ const Value t181817[] = {listed({add(X_80582, Value(1.7)), Value((num(add(X_80582, Value(L3_80587))) - 2.0))}), Value((num(d_80583) - 0.03)), Value(0.5)}; invoke(t181816, NM(1432), SITE(119705), t181817, uint32_t(3)); }); });
(void)({ const Value t181818 = self; ({ const Value t181819[] = {add(X_80582, Value(1.2)), d_80583, add(d_80583, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3308, NM(750), SITE(119706))}; invoke(t181818, NM(84), SITE(119707), t181819, uint32_t(6)); }); });
(void)({ const Value t181820 = self; ({ const Value t181821[] = {X_80582, add(X_80582, Value(L3_80587)), d_80583, D9_80588, Value(2.86), Value(2.86), ({ const Value t181822[] = {c2_80584, Value(1.05)}; call(G.dim6_3307, undefined, t181822, uint32_t(2)); })}; invoke(t181820, NM(418), SITE(119708), t181821, uint32_t(7)); }); });
for (Walk t181823(listed({add(d_80583, Value(0.1)), Value((num(D9_80588) - 0.1))})); t181823.next();) { Value e_80590 = t181823.now();
{
(void)({ const Value t181824 = self; ({ const Value t181825[] = {add(X_80582, Value(0.2)), Value(3.2), e_80590, Value((num(add(X_80582, Value(L3_80587))) - 0.4)), Value(3.2), e_80590, Value(0.04), get(G.C2_3308, NM(1699), SITE(119709))}; invoke(t181824, NM(576), SITE(119710), t181825, uint32_t(8)); }); });
{ double i_80591 = 0.0;
for (; (i_80591 < 6.0); (i_80591 = (i_80591 + 1.0))) {
(void)({ const Value t181827 = self; ({ const Value t181828[] = {({ Value t181829 = add(X_80582, Value(0.3)); add(t181829, Value((i_80591 * 1.55))); }), e_80590, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3308, NM(1699), SITE(119711))}; invoke(t181827, NM(460), SITE(119712), t181828, uint32_t(6)); }); });
} }
}
}
for (Walk t181830(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t181830.next();) { const Value t181831 = listOf(t181830.now()); Value e_80592 = element(t181831, 0.0); Value w_80593 = element(t181831, 1.0); Value h4_80594 = element(t181831, 2.0); Value q2_80595 = element(t181831, 3.0);
(void)({ const Value t181832 = self; ({ const Value t181833[] = {add(X_80582, e_80592), add(add(X_80582, e_80592), w_80593), add(d_80583, Value(1.0)), add(d_80583, Value(1.7)), Value(2.86), add(Value(2.86), h4_80594), q2_80595}; invoke(t181832, NM(82), SITE(119713), t181833, uint32_t(7)); }); });
}
{ double i_80596 = 0.0;
for (; less(Value(i_80596), people9_80586, 0); (i_80596 = (i_80596 + 1.0))) {
(void)({ const Value t181835 = self; ({ const Value t181836[] = {({ Value t181837 = add(X_80582, Value(0.55)); add(t181837, Value((i_80596 * 0.86))); }), add(d_80583, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t181835, NM(1659), SITE(119714), t181836, uint32_t(4)); }); });
} }
for (Walk t181838(listed({add(X_80582, Value(0.5)), add(X_80582, Value(0.85))})); t181838.next();) { Value q2_80597 = t181838.now();
(void)({ const Value t181839 = self; ({ const Value t181840[] = {q2_80597, add(D9_80588, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3308, NM(1699), SITE(119715))}; invoke(t181839, NM(460), SITE(119716), t181840, uint32_t(6)); }); });
}
return undefined;
}
// blk 103578
Value f13378(Value X02_80796, Value X12_80797, double d0_80798, double d1_80799, double y02_80800, double y12_80801, Value c2_80802, Value top2_80803, Value K_80777) { Globals& G = *now_; 
(void)({ const Value t182248 = K_80777; ({ const Value t182249[] = {X02_80796, X12_80797, Value(y02_80800), Value(y12_80801), Value(d0_80798), ({ const Value t182250[] = {c2_80802, Value(0.92)}; call(G.dim6_3307, undefined, t182250, uint32_t(2)); })}; invoke(t182248, NM(341), SITE(119908), t182249, uint32_t(6)); }); });
(void)({ const Value t182251 = K_80777; ({ const Value t182252[] = {X02_80796, Value(d0_80798), Value(d1_80799), Value(y02_80800), Value(y12_80801), ({ const Value t182253[] = {c2_80802, Value(0.74)}; call(G.dim6_3307, undefined, t182253, uint32_t(2)); })}; invoke(t182251, NM(84), SITE(119909), t182252, uint32_t(6)); }); });
if (truthy(top2_80803)) {
(void)({ const Value t182254 = K_80777; ({ const Value t182255[] = {X02_80796, X12_80797, Value(d0_80798), Value(d1_80799), Value(y12_80801), Value(y12_80801), ({ const Value t182256[] = {c2_80802, Value(1.06)}; call(G.dim6_3307, undefined, t182256, uint32_t(2)); })}; invoke(t182254, NM(418), SITE(119910), t182255, uint32_t(7)); }); });
}
return undefined;
}
// build 103813
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_80986 = c[0]; Value X_80987 = c[1]; Value near13_80988 = c[2]; Value s2_80989 = c[3]; 
Value n3_80990 = get(K_80986, NM(115), SITE(120050));
if (equal(n3_80990, Value((less(s2_80989, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t182592 = K_80986; ({ const Value t182593[] = {add(X_80987, Value(8.0)), Value(7.0)}; invoke(t182592, NM(53), SITE(120051), t182593, uint32_t(2)); }); });
(void)({ const Value t182594 = K_80986; ({ const Value t182595[] = {add(X_80987, Value(2.0)), add(X_80987, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3308, NM(621), SITE(120052)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t182594, NM(253), SITE(120053), t182595, uint32_t(10)); }); });
(void)({ const Value t182596 = K_80986; ({ const Value t182597[] = {add(X_80987, Value(2.0)), add(X_80987, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t182598[] = {get(G.C2_3308, NM(3103), SITE(120054)), Value(0.84)}; call(G.dim6_3307, undefined, t182598, uint32_t(2)); })}; invoke(t182596, NM(341), SITE(120055), t182597, uint32_t(6)); }); });
{ double i_80991 = 0.0;
for (; (i_80991 < 3.0); (i_80991 = (i_80991 + 1.0))) {
{
(void)({ const Value t182600 = K_80986; ({ const Value t182601[] = {({ Value t182602 = add(X_80987, Value(3.0)); add(t182602, Value((i_80991 * 4.0))); }), ({ Value t182603 = add(X_80987, Value(4.3)); add(t182603, Value((i_80991 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3308, NM(266), SITE(120056))}; invoke(t182600, NM(341), SITE(120057), t182601, uint32_t(6)); }); });
(void)({ const Value t182604 = K_80986; ({ const Value t182605[] = {({ Value t182606 = add(X_80987, Value(2.9)); add(t182606, Value((i_80991 * 4.0))); }), ({ Value t182607 = add(X_80987, Value(4.4)); add(t182607, Value((i_80991 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t182604, NM(341), SITE(120058), t182605, uint32_t(6)); }); });
for (Walk t182608(listed({Value((-0.5)), Value(1.35)})); t182608.next();) { Value e_80992 = t182608.now();
(void)({ const Value t182609 = K_80986; ({ const Value t182610[] = {add(({ Value t182611 = add(X_80987, Value(3.0)); add(t182611, Value((i_80991 * 4.0))); }), e_80992), add(({ Value t182612 = add(X_80987, Value(3.45)); add(t182612, Value((i_80991 * 4.0))); }), e_80992), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t182609, NM(341), SITE(120059), t182610, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182613 = K_80986; ({ const Value t182614[] = {add(X_80987, Value(5.2)), add(X_80987, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t182615[] = {get(G.C2_3308, NM(621), SITE(120060)), Value(0.6)}; call(G.dim6_3307, undefined, t182615, uint32_t(2)); })}; invoke(t182613, NM(341), SITE(120061), t182614, uint32_t(6)); }); });
(void)({ const Value t182616 = K_80986; ({ const Value t182617[] = {add(X_80987, Value(2.2)), add(X_80987, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3308, NM(257), SITE(120062)), Value(2.0)}; invoke(t182616, NM(341), SITE(120063), t182617, uint32_t(7)); }); });
(void)({ const Value t182618 = get(K_80986, NM(258), SITE(120064)); ({ const Value t182619[] = {made(SHAPE(1942), {add(X_80987, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t182618, NM(2), SITE(120065), t182619, uint32_t(1)); }); });
{ double i_80993 = 0.0;
for (; (i_80993 < 3.0); (i_80993 = (i_80993 + 1.0))) {
{
(void)({ const Value t182621 = K_80986; ({ const Value t182622[] = {({ Value t182623 = add(X_80987, Value(4.0)); add(t182623, Value((i_80993 * 4.0))); }), Value(4.4)}; invoke(t182621, NM(53), SITE(120066), t182622, uint32_t(2)); }); });
(void)({ const Value t182624 = K_80986; ({ const Value t182625[] = {({ Value t182626 = add(X_80987, Value(3.0)); add(t182626, Value((i_80993 * 4.0))); }), ({ Value t182627 = add(X_80987, Value(5.2)); add(t182627, Value((i_80993 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3308, NM(621), SITE(120067))}; invoke(t182624, NM(82), SITE(120068), t182625, uint32_t(7)); }); });
(void)({ const Value t182628 = K_80986; ({ const Value t182629[] = {({ Value t182630 = add(X_80987, Value(3.3)); add(t182630, Value((i_80993 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(120069))}; invoke(t182628, NM(460), SITE(120070), t182629, uint32_t(6)); }); });
(void)({ const Value t182631 = K_80986; ({ const Value t182632[] = {({ Value t182633 = add(X_80987, Value(4.9)); add(t182633, Value((i_80993 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(120071))}; invoke(t182631, NM(460), SITE(120072), t182632, uint32_t(6)); }); });
(void)({ const Value t182634 = K_80986; ({ const Value t182635[] = {({ Value t182636 = add(X_80987, Value(3.5)); add(t182636, Value((i_80993 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182634, NM(1659), SITE(120073), t182635, uint32_t(4)); }); });
(void)({ const Value t182637 = K_80986; ({ const Value t182638[] = {({ Value t182639 = add(X_80987, Value(4.5)); add(t182639, Value((i_80993 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182637, NM(1659), SITE(120074), t182638, uint32_t(4)); }); });
}
} }
(void)({ const Value t182640 = K_80986; ({ const Value t182641[] = {X_80987, add(X_80987, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182640, NM(1689), SITE(120075), t182641, uint32_t(4)); }); });
}
} else {
if (equal(n3_80990, Value((less(s2_80989, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t182642 = K_80986; ({ const Value t182643[] = {add(X_80987, Value(10.0)), Value(16.0)}; invoke(t182642, NM(53), SITE(120076), t182643, uint32_t(2)); }); });
(void)({ const Value t182644 = K_80986; ({ const Value t182645[] = {X_80987, add(X_80987, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t182644, NM(253), SITE(120077), t182645, uint32_t(10)); }); });
(void)({ const Value t182646 = K_80986; ({ const Value t182647[] = {add(X_80987, Value(2.0)), add(X_80987, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t182646, NM(341), SITE(120078), t182647, uint32_t(6)); }); });
{ double i_80994 = 0.0;
for (; (i_80994 < 4.0); (i_80994 = (i_80994 + 1.0))) {
(void)({ const Value t182649 = K_80986; ({ const Value t182650[] = {({ Value t182651 = add(X_80987, Value(2.0)); add(t182651, Value((i_80994 * 1.4))); }), ({ Value t182652 = add(X_80987, Value(3.3)); add(t182652, Value((i_80994 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t182649, NM(341), SITE(120079), t182650, uint32_t(6)); }); });
} }
(void)f3820(K_80986, add(X_80987, Value(1.0)), 9.0);
(void)({ const Value t182653 = K_80986; ({ const Value t182654[] = {X_80987, add(X_80987, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t182653, NM(1689), SITE(120080), t182654, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182655[] = {K_80986, X_80987, near13_80988, s2_80989, made(SHAPE(1948), {Value(1.0), Value(1.0)})}; call(G.fields_6593, undefined, t182655, uint32_t(5)); });
}
}
if (((Jmod(num(n3_80990), 4.0) == 2.0) && less(near13_80988, Value(0.6), 0))) {
(void)f3820(K_80986, add(X_80987, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_80990), 2.0) == 0.0)) {
(void)({ const Value t182656 = K_80986; ({ const Value t182657[] = {Value((num(X_80987) - 2.6)), Value(3.0)}; invoke(t182656, NM(3108), SITE(120081), t182657, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80990), 3.0) == 0.0)) {
(void)({ const Value t182658 = K_80986; ({ const Value t182659[] = {add(X_80987, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182660 = K_80986; ({ const Value t182661[] = {listed({get(G.C2_3308, NM(1097), SITE(120082)), get(G.C2_3308, NM(332), SITE(120083)), get(G.C2_3308, NM(1539), SITE(120084))})}; invoke(t182660, NM(919), SITE(120085), t182661, uint32_t(1)); }); }), get(G.C2_3308, NM(332), SITE(120086))}; invoke(t182658, NM(3109), SITE(120087), t182659, uint32_t(5)); }); });
}
return undefined;
}
// zone 104384
Value f13444(Value q2_81167, Value ZONES_81163) { 
return element(ZONES_81163, std::floor(Jmod((Jmod((num(q2_81167) / 64.0), 4.0) + 4.0), 4.0)));
}
// leave 105881
Value w13542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_81626 = c[0]; 
for (Walk t184447(({ const Value t184448 = get(out10_81626, NM(2576), SITE(121215)); truthy(t184448) ? t184448 : Value(array()); })); t184447.next();) { Value A3_81627 = t184447.now();
if (!truthy(({ const Value t184449 = A3_81627; const Value t184451 = get(t184449, NM(3136), SITE(121216)); const double t184452 = (num(t184451) - 1.0); set(t184449, NM(3136), Value(t184452), SITE(121217)); t184452; }))) {
{
(void)({ const Value t184453 = A3_81627; invoke(t184453, NM(913), SITE(121218), nullptr, uint32_t(0)); });
(void)({ const Value t184454 = get(self, NM(2576), SITE(121219)); ({ const Value t184455[] = {get(A3_81627, NM(49), SITE(121220))}; invoke(t184454, NM(496), SITE(121221), t184455, uint32_t(1)); }); });
}
}
}
(void)({ const Value t184456 = null; set(out10_81626, NM(2576), t184456, SITE(121222)); t184456; });
return undefined;
}
// function 106279
Value w13630(const Call& c) { (void)c;     Value i_82154 = c[0]; 
return Value((equal(get(i_82154, NM(56), SITE(121616)), TX(40)) || (equal(get(i_82154, NM(56), SITE(121617)), TX(41)) && ({ Value t185283 = get(i_82154, NM(106), SITE(121618)); !equal(t185283, ({ 0.0; undefined; })); }))));
}
// one8 106296
Value f13640(Value p_82185) { 
double l_82186 = num(({ const Value t185311 = ({ const Value t185309 = global(NM(14), SITE(121637)); ({ Arr* t185310 = array(1); spread(t185310, p_82185); const Value t185310r = invoke(t185309, NM(1725), SITE(121638), t185310->a, uint32_t(t185310->n)); keep(t185310); t185310r; }); }); truthy(t185311) ? t185311 : Value(1.0); }));
return ({ const Value t185312 = p_82185; ({ const Value t185313[] = {Value(function(w13641, "", 1, {Value(l_82186)}, 2))}; invoke(t185312, NM(16), SITE(121639), t185313, uint32_t(1)); }); });
}
// crowd 106736
Value w13755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82701 = c[0]; Value b_82702 = c[1]; 
Value w_82703 = get(get(self, NM(1302), SITE(122212)), NM(4), SITE(122213)); Value q2_82704 = get(self, NM(554), SITE(122214)); Value sd_82705 = ({ const Value t185979 = get(q2_82704, NM(106), SITE(122215)); truthy(t185979) ? t185979 : Value(1.0); }); double gap3_82706 = (equal(get(q2_82704, NM(56), SITE(122217)), TX(2107)) ? 46.0 : (equal(get(q2_82704, NM(56), SITE(122216)), TX(181)) ? 26.0 : 17.0));
{ Box* i_82707 = box(Value(0.0));
for (bool t185980 = false;; t185980 = true) { if (t185980) { i_82707 = box(i_82707->v); (i_82707->v = Value((num(i_82707->v) + 1.0)));
 } if (!less(i_82707->v, Value(12.0), 0)) break;
(void)({ const Value t185981 = get(self, NM(862), SITE(122218)); ({ const Value t185982[] = {add(TX(8778), i_82707->v), made(SHAPE(1985), {add(TX(8778), i_82707->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w13756, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_82707), 0)}, 2)), TX(672)})}; invoke(t185981, NM(179), SITE(122219), t185982, uint32_t(2)); }); });
} }
for (Walk t185983(listed({Value((-1.0)), Value(1.0)})); t185983.next();) { Value side7_82709 = t185983.now();
{ Box* i_82710 = box(Value(std::ceil((num(add(a2_82701, Value(30.0))) / gap3_82706))));
for (bool t185984 = false;; t185984 = true) { if (t185984) { i_82710 = box(i_82710->v); (i_82710->v = Value((num(i_82710->v) + 1.0)));
 } if (!({ double t185985 = (num(i_82710->v) * gap3_82706); (t185985 < (num(b_82702) - 30.0)); })) break;
{

if (less(f13757(0.0, sd_82705, side7_82709, i_82710), Value(0.3), 1)) {
continue;
}
double n3_82712 = (less(f13757(1.0, sd_82705, side7_82709, i_82710), Value(0.3), 0) ? 1.0 : (less(f13757(1.0, sd_82705, side7_82709, i_82710), Value(0.8), 0) ? 2.0 : 3.0)); double s0_82713 = (num(({ Value t185986 = i_82710->v; add(t185986, Value((0.8 * num(f13757(2.0, sd_82705, side7_82709, i_82710))))); })) * gap3_82706); double z0_82714 = (truthy(({ const bool t185988 = less(side7_82709, Value(0.0), 0); !t185988 ? Value(t185988) : get(({ const Value t185987[] = {w_82703, q2_82704, side7_82709}; call(G.linesOf_3398, undefined, t185987, uint32_t(3)); }), NM(1612), SITE(122220)); })) ? (less(f13757(3.0, sd_82705, side7_82709, i_82710), Value(0.5), 0) ? (41.4 + (5.4 * num(f13757(3.0, sd_82705, side7_82709, i_82710)))) : (50.2 + (1.6 * num(f13757(3.0, sd_82705, side7_82709, i_82710))))) : (42.0 + (9.0 * num(f13757(3.0, sd_82705, side7_82709, i_82710)))));
if (truthy(({ const Value t185991 = ({ const Value t185989 = get(q2_82704, NM(1058), SITE(122221)); !truthy(t185989) ? t185989 : Value((less(Value(s0_82713), add(get(q2_82704, NM(77), SITE(122222)), Value(40.0)), 0) || (s0_82713 > (num(get(q2_82704, NM(75), SITE(122223))) - 40.0)))); }); truthy(t185991) ? t185991 : lengthOf(({ const Value t185990[] = {w_82703, Value((s0_82713 - 3.0)), Value((s0_82713 + 3.0))}; call(G.locksNear_2649, undefined, t185990, uint32_t(3)); }), SITE(122224)); }))) {
continue;
}
{ double e_82716 = 0.0;
for (; (e_82716 < n3_82712); (e_82716 = (e_82716 + 1.0))) {
{
double s2_82717 = (s0_82713 + (e_82716 * 0.95)); double k_82718 = std::floor((s2_82717 / G.CHUNK_3381)); Value d_82719 = ({ const Value t185993 = get(self, NM(862), SITE(122225)); ({ const Value t185994[] = {add(TX(8778), Value(std::floor((12.0 * num(f13757((4.0 + e_82716), sd_82705, side7_82709, i_82710))))))}; invoke(t185993, NM(176), SITE(122226), t185994, uint32_t(1)); }); });
Value l_82720 = ({ const Value t185995 = get(self, NM(909), SITE(122227)); ({ const Value t185996[] = {Value(k_82718)}; invoke(t185995, NM(176), SITE(122228), t185996, uint32_t(1)); }); });
if (!truthy(l_82720)) {
(void)({ const Value t185997 = get(self, NM(909), SITE(122229)); ({ const Value t185998[] = {Value(k_82718), (l_82720 = Value(array()))}; invoke(t185997, NM(179), SITE(122230), t185998, uint32_t(2)); }); });
}
(void)({ const Value t185999 = l_82720; ({ const Value t186000[] = {made(SHAPE(1984), {d_82719, Value(s2_82717), Value((z0_82714 + (0.5 * double(i32(e_82716) & i32(1.0))))), add(({ const Value t186001 = w_82703; ({ const Value t186002[] = {Value(s2_82717)}; invoke(t186001, NM(40), SITE(122231), t186002, uint32_t(1)); }); }), Value(0.1)), side7_82709, Value((double(i32(e_82716) & i32(1.0)) == 1.0))})}; invoke(t185999, NM(2), SITE(122232), t186000, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// r 106740
Value f13757(double n4_82715, Value sd_82705, Value side7_82709, Box* i_82710) { Globals& G = *now_; 
return ({ const Value t186004[] = {sd_82705, add(Value(7801.0), side7_82709), i_82710->v, Value(n4_82715)}; call(G.hash_226, undefined, t186004, uint32_t(4)); });
}
// put6 106936
Value w13786(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_82871 = c.fn->held_()[0]; const Value V3_82867 = c.fn->held_()[1];  Value key7_82881 = c[0]; Value A3_82882 = c[1]; Value B12_82883 = c[2]; Value C5_82884 = c[3]; Value E2_82885 = c[4]; Value t186272 = c[5]; if (t186272.undef()) t186272 = Value(1.0); Value sh3_82886 = t186272; Value t186273 = c[6]; if (t186273.undef()) t186273 = Value((-1.0)); Value m0_82887 = t186273; Value t186274 = c[7]; if (t186274.undef()) t186274 = Value(1.0); Value m1_82888 = t186274; 
Value d_82889 = ({ const Value t186275 = D9_82871; ({ const Value t186276[] = {key7_82881}; invoke(t186275, NM(176), SITE(122489), t186276, uint32_t(1)); }); });
if (({ Value t186280 = ({ Value t186278; t186278 = ({ const Value t186279 = d_82889; if (t186279.none()) goto L186277; get(t186279, NM(7), SITE(122490)); }); L186277: t186278; }); equal(t186280, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_82890 = ({ Value t186281 = add(get(d_82889, NM(7), SITE(122491)), Value(0.5)); (num(t186281) / num(get(self, NM(3147), SITE(122492)))); }); double u1_82891 = ({ double t186283 = (num(({ Value t186282 = get(d_82889, NM(7), SITE(122493)); add(t186282, get(d_82889, NM(770), SITE(122494))); })) - 0.5); (t186283 / num(get(self, NM(3147), SITE(122495)))); }); double v0_82892 = ({ double t186285 = (num(({ Value t186284 = get(d_82889, NM(8), SITE(122496)); add(t186284, get(d_82889, NM(200), SITE(122497))); })) - 0.5); (t186285 / num(get(self, NM(3148), SITE(122498)))); }); double v1_82893 = ({ Value t186286 = add(get(d_82889, NM(8), SITE(122499)), Value(0.5)); (num(t186286) / num(get(self, NM(3148), SITE(122500)))); });
for (Walk t186287(listed({listed({A3_82882, m0_82887, Value(v0_82892)}), listed({B12_82883, m1_82888, Value(v0_82892)}), listed({C5_82884, m1_82888, Value(v1_82893)}), listed({A3_82882, m0_82887, Value(v0_82892)}), listed({C5_82884, m1_82888, Value(v1_82893)}), listed({E2_82885, m0_82887, Value(v1_82893)})})); t186287.next();) { const Value t186288 = listOf(t186287.now()); Value p_82896 = element(t186288, 0.0); Value u_82897 = element(t186288, 1.0); Value v_82898 = element(t186288, 2.0);
(void)({ const Value t186289 = V3_82867; ({ const Value t186290[] = {element(p_82896, 0.0), element(p_82896, 1.0), element(p_82896, 2.0), Value(f13787(u_82897, u0_82890, u1_82891)), v_82898, Value(0.0), sh3_82886}; invoke(t186289, NM(2), SITE(122501), t186290, uint32_t(7)); }); });
}
return undefined;
}
// middle2 107334
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value p_82998 = c[0]; 
double a2_82999 = 0.0; double x_83000 = 0.0;
{ double i_83001 = 0.0; double j_83002 = (num(lengthOf(p_82998, SITE(122571))) - 1.0);
for (; ({ double t186384 = i_83001; less(Value(t186384), lengthOf(p_82998, SITE(122572)), 0); }); (void)(j_83002 = ({ const double t186382 = i_83001; i_83001 = (t186382 + 1.0); t186382; }))) {
{
double k_83003 = ({ double t186387 = ({ Value t186385 = element(element(p_82998, j_83002), 0.0); (num(t186385) * num(element(element(p_82998, i_83001), 1.0))); }); (t186387 - ({ Value t186386 = element(element(p_82998, i_83001), 0.0); (num(t186386) * num(element(element(p_82998, j_83002), 1.0))); })); });
(void)(a2_82999 = (a2_82999 + k_83003));
(void)(x_83000 = ({ double t186389 = x_83000; (t186389 + (num(({ Value t186388 = element(element(p_82998, j_83002), 0.0); add(t186388, element(element(p_82998, i_83001), 0.0)); })) * k_83003)); }));
}
} }
return (less(({ const Value t186391[] = {Value(a2_82999)}; call(G.abs10_3404, undefined, t186391, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_82998, 0.0), 0.0) : Value(({ double t186390 = (x_83000 / 3.0); (t186390 / a2_82999); })));
}
// beside3 107811
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value p_83065 = c[0]; Value l_83066 = c[1]; 
double g_83067 = 1000000000.0; double y02_83068 = 1000000000.0; double y12_83069 = (-1000000000.0);
for (Walk t186522(p_83065); t186522.next();) { Value q2_83070 = t186522.now();
{
(void)(y02_83068 = ({ double t186523 = y02_83068; Jmin(t186523, num(element(q2_83070, 1.0))); }));
(void)(y12_83069 = ({ double t186524 = y12_83069; Jmax(t186524, num(element(q2_83070, 1.0))); }));
}
}
{ double e_83071 = 0.0;
for (; (e_83071 < 4.0); (e_83071 = (e_83071 + 1.0))) {
{
Value s2_83072 = ({ const Value t186526[] = {p_83065, ({ const Value t186527[] = {({ const Value t186528[] = {element(l_83066, 1.0), element(l_83066, 3.0), Value((e_83071 / 3.0))}; call(G.mix3_223, undefined, t186528, uint32_t(3)); }), Value((y02_83068 + 0.01)), Value((y12_83069 - 0.01))}; call(G.clamp4_222, undefined, t186527, uint32_t(3)); })}; call(G.span5_3406, undefined, t186526, uint32_t(2)); });
if (truthy(s2_83072)) {
(void)(g_83067 = ({ double t186536 = g_83067; Jmin(t186536, ({ double t186535 = ({ double t186531 = ({ Value t186529 = element(s2_83072, 0.0); (num(t186529) - num(element(l_83066, 2.0))); }); Jmax(Jmax(0.0, t186531), ({ Value t186530 = element(l_83066, 0.0); (num(t186530) - num(element(s2_83072, 1.0))); })); }); Jhypot(t186535, ({ double t186534 = ({ double t186532 = y02_83068; (t186532 - num(element(l_83066, 3.0))); }); Jmax(Jmax(0.0, t186534), ({ Value t186533 = element(l_83066, 1.0); (num(t186533) - y12_83069); })); })); })); }));
}
}
} }
return Value(g_83067);
}
// function 112319
Value w14243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_85154 = c[0]; 
return Value((!equal(t2_85154, ({ Value t190982; t190982 = ({ const Value t190983 = element(get(self, NM(135), SITE(126950)), 0.0); if (t190983.none()) goto L190981; get(t190983, NM(122), SITE(126951)); }); L190981: t190982; })) && !equal(t2_85154, ({ Value t190985; t190985 = ({ const Value t190986 = element(get(self, NM(135), SITE(126952)), 1.0); if (t190986.none()) goto L190984; get(t190986, NM(122), SITE(126953)); }); L190984: t190985; }))));
}
// pan2 113907
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value y02_85462 = c[0]; Value w0_85463 = c[1]; Value y12_85464 = c[2]; Value w1_85465 = c[3]; Value t191680 = c[4]; if (t191680.undef()) t191680 = Value(4.0); Value r_85466 = t191680; Value t191681 = c[5]; if (t191681.undef()) t191681 = Value(0.0); Value b0_85467 = t191681; Value t191682 = c[6]; if (t191682.undef()) t191682 = Value(0.0); Value b1_85468 = t191682; 
double l_85469 = ({ double t191683 = (num(w1_85465) - num(w0_85463)); Jhypot(t191683, (num(y12_85464) - num(y02_85462))); }); double k_85470 = (Jmin(num(r_85466), (l_85469 / 2.0)) / l_85469); Value X_85472 = f14319(w0_85463, w1_85465, k_85470); Value Y_85473 = f14319(y02_85462, y12_85464, k_85470); Value U2_85474 = f14319(w1_85465, w0_85463, k_85470); Value V3_85475 = f14319(y12_85464, y02_85462, k_85470); Value p_85476 = ({ const Value t191684[] = {Value((num(w0_85463) - num(r_85466)))}; call(G.N4_3625, undefined, t191684, uint32_t(1)); }); Value q2_85477 = ({ const Value t191685[] = {Value((num(w1_85465) - num(r_85466)))}; call(G.N4_3625, undefined, t191685, uint32_t(1)); });
return glue({TX(1643), Value((-num(p_85476))), TX(1), y02_85462, TX(2528), ({ const Value t191686[] = {add(y02_85462, Value((2.0 * num(b0_85467))))}; call(G.N4_3625, undefined, t191686, uint32_t(1)); }), TX(197), p_85476, TX(1), y02_85462, TX(8818), w0_85463, TX(1), y02_85462, TX(197), X_85472, TX(1), Y_85473, TX(2502), U2_85474, TX(1), V3_85475, TX(8818), w1_85465, TX(1), y12_85464, TX(197), q2_85477, TX(1), y12_85464, TX(2528), ({ const Value t191687[] = {add(y12_85464, Value((2.0 * num(b1_85468))))}; call(G.N4_3625, undefined, t191687, uint32_t(1)); }), TX(197), Value((-num(q2_85477))), TX(1), y12_85464, TX(8818), Value((-num(w1_85465))), TX(1), y12_85464, TX(197), Value((-num(U2_85474))), TX(1), V3_85475, TX(2502), Value((-num(X_85472))), TX(1), Y_85473, TX(8818), Value((-num(w0_85463))), TX(1), y02_85462, TX(197), Value((-num(p_85476))), TX(1), y02_85462, TX(2503)});
}
// nose 114506
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85604 = c[0]; 
(void)({ Value t192148 = ({ const Value t192147[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3627, undefined, t192147, uint32_t(4)); }); f4565(P14_85604, t192148, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192149 = P14_85604; ({ const Value t192150[] = {({ const Value t192151[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3629, undefined, t192151, uint32_t(3)); }), Value(0.6), TX(2549), Value(0.7)}; invoke(t192149, NM(1805), SITE(127637), t192150, uint32_t(4)); }); });
(void)({ const Value t192152 = P14_85604; ({ const Value t192153[] = {TX(1857), ({ const Value t192154[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3627, undefined, t192154, uint32_t(4)); })}; invoke(t192152, NM(257), SITE(127638), t192153, uint32_t(2)); }); });
Value d_85605 = ({ const Value t192155[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192155, uint32_t(7)); });
(void)({ const Value t192156[] = {P14_85604, d_85605, Value(52.0), Value(73.0)}; call(G.hole2_3653, undefined, t192156, uint32_t(4)); });
{ double x_85606 = 4.0;
for (; (x_85606 < 36.0); (void)(x_85606 = (x_85606 + 5.0))) {
(void)({ const Value t192158 = P14_85604; ({ const Value t192159[] = {glue({TX(1643), Value(x_85606), TX(8868), Value((x_85606 + 1.6)), TX(8869)}), Value(0.7), TX(2549), Value(0.55)}; invoke(t192158, NM(1805), SITE(127639), t192159, uint32_t(4)); }); });
} }
(void)({ const Value t192160 = P14_85604; ({ const Value t192161[] = {d_85605, Value(1.3), TX(2549), Value(0.9)}; invoke(t192160, NM(183), SITE(127640), t192161, uint32_t(4)); }); });
(void)({ const Value t192162 = P14_85604; ({ const Value t192163[] = {({ const Value t192164[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3628, undefined, t192164, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t192162, NM(181), SITE(127641), t192163, uint32_t(3)); }); });
(void)({ const Value t192165[] = {P14_85604, ({ const Value t192166[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3630, undefined, t192166, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3653, undefined, t192165, uint32_t(4)); });
(void)({ const Value t192167 = P14_85604; ({ const Value t192168[] = {({ const Value t192169[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3627, undefined, t192169, uint32_t(4)); }), TX(1424)}; invoke(t192167, NM(96), SITE(127642), t192168, uint32_t(2)); }); });
(void)f4577(P14_85604, 72.0, 34.0, 3.8);
return undefined;
}
// mooncar 118049
Value w14621(const Call& c) { (void)c;     Value q2_86261 = c[0]; 
return f4579(({ Obj* t196152 = object(4); t196152->put(NM(135), Value(0.7)); t196152->put(NM(655), Value(100.0)); copyInto(t196152, q2_86261); t196152->put(NM(1615), ({ Obj* t196153 = object(2); t196153->put(NM(1034), listed({TX(7984), TX(9116)})); copyInto(t196153, ({ const Value t196154 = get(q2_86261, NM(1615), SITE(128854)); truthy(t196154) ? t196154 : Value(object()); })); Value{t196153}; })); Value{t196152}; }));
}
// lid 118224
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86286 = c[0]; 
(void)({ const Value t196323 = P14_86286; ({ const Value t196324[] = {({ const Value t196325[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3628, undefined, t196325, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196323, NM(181), SITE(128914), t196324, uint32_t(3)); }); });
return undefined;
}
// dash 120503
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86812 = c[0]; 
Value R3_86813 = ({ const Value t200313[] = {TX(9842)}; call(G.m_3758, undefined, t200313, uint32_t(1)); });
(void)({ const Value t200314 = P14_86812; ({ const Value t200315[] = {({ const Value t200316[] = {TX(9843)}; call(G.s_3757, undefined, t200316, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t200314, NM(181), SITE(130257), t200315, uint32_t(3)); }); });
(void)({ const Value t200317 = P14_86812; ({ const Value t200318[] = {({ const Value t200319[] = {TX(9844)}; call(G.s_3757, undefined, t200319, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t200317, NM(183), SITE(130258), t200318, uint32_t(4)); }); });
(void)({ const Value t200320 = P14_86812; ({ const Value t200321[] = {R3_86813}; invoke(t200320, NM(181), SITE(130259), t200321, uint32_t(1)); }); });
(void)({ const Value t200322 = P14_86812; ({ const Value t200323[] = {R3_86813, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200322, NM(236), SITE(130260), t200323, uint32_t(4)); }); });
for (Walk t200324(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t200324.next();) { const Value t200325 = listOf(t200324.now()); Value x_86815 = element(t200325, 0.0); Value y_86816 = element(t200325, 1.0);
(void)({ const Value t200326 = P14_86812; ({ const Value t200327[] = {({ const Value t200328[] = {x_86815, y_86816, Value(0.6)}; call(G.ring3_3760, undefined, t200328, uint32_t(3)); }), TX(2549)}; invoke(t200326, NM(181), SITE(130261), t200327, uint32_t(2)); }); });
}
Value I2_86814 = ({ const Value t200329[] = {TX(9845)}; call(G.m_3758, undefined, t200329, uint32_t(1)); });
(void)({ const Value t200330 = P14_86812; ({ const Value t200331[] = {I2_86814, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200330, NM(181), SITE(130262), t200331, uint32_t(2)); }); });
(void)({ const Value t200332 = P14_86812; ({ const Value t200333[] = {I2_86814, Value(1.2), TX(1424), Value(0.8)}; invoke(t200332, NM(183), SITE(130263), t200333, uint32_t(4)); }); });
(void)({ const Value t200334 = P14_86812; ({ const Value t200335[] = {I2_86814, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t200334, NM(236), SITE(130264), t200335, uint32_t(4)); }); });
(void)({ const Value t200336 = P14_86812; ({ const Value t200337[] = {({ const Value t200338[] = {TX(9846)}; call(G.m_3758, undefined, t200338, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t200336, NM(181), SITE(130265), t200337, uint32_t(2)); }); });
(void)({ const Value t200339 = P14_86812; ({ const Value t200340[] = {({ const Value t200341[] = {TX(9846)}; call(G.m_3758, undefined, t200341, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t200339, NM(183), SITE(130266), t200340, uint32_t(4)); }); });
return undefined;
}
// limb4 121191
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87099 = c[0]; Value a2_87100 = c[1]; Value t201645 = c[2]; if (t201645.undef()) t201645 = G.SUIT2_3798; Value col_87101 = t201645; 
if (truthy(get(get(P14_87099, NM(112), SITE(130703)), NM(540), SITE(130704)))) {
return undefined;
}
Value k_87102 = ({ const Value t201646 = a2_87100; ({ const Value t201647[] = {TX(488)}; invoke(t201646, NM(17), SITE(130705), t201647, uint32_t(1)); }); });
Value d_87103 = ({ const Value t201648 = G.limbs_3799; ({ const Value t201649[] = {k_87102}; invoke(t201648, NM(176), SITE(130706), t201649, uint32_t(1)); }); });
if (!truthy(d_87103)) {
{
Value n3_87107 = lengthOf(a2_87100, SITE(130707)); Value L3_87108 = Value(array()); Value Q2_87109 = Value(array()); Value u_87110 = ({ const Value t201650 = a2_87100; ({ const Value t201651[] = {Value(function(w14808, "", 2, {a2_87100, n3_87107}, 2))}; invoke(t201650, NM(16), SITE(130708), t201651, uint32_t(1)); }); });
(void)({ const Value t201652 = a2_87100; ({ const Value t201653[] = {Value(function(w14809, "", 2, {L3_87108, u_87110, Q2_87109}, 2))}; invoke(t201652, NM(21), SITE(130709), t201653, uint32_t(1)); }); });
Value e_87111 = element(a2_87100, (num(n3_87107) - 1.0)); Value b_87112 = element(a2_87100, 0.0);
(void)({ const Value t201654 = G.limbs_3799; ({ const Value t201655[] = {k_87102, (d_87103 = ({ const Value t201656[] = {({ Arr* t201657 = array(4); spread(t201657, L3_87108); t201657->push(listed({({ Value t201659 = element(e_87111, 0.0); add(t201659, Value(({ Value t201658 = element(element(u_87110, (num(n3_87107) - 1.0)), 0.0); (num(t201658) * num(element(e_87111, 2.0))); }))); }), ({ Value t201661 = element(e_87111, 1.0); add(t201661, Value(({ Value t201660 = element(element(u_87110, (num(n3_87107) - 1.0)), 1.0); (num(t201660) * num(element(e_87111, 2.0))); }))); })})); spread(t201657, Q2_87109); t201657->push(listed({Value(({ Value t201663 = element(b_87112, 0.0); (num(t201663) - ({ Value t201662 = element(element(u_87110, 0.0), 0.0); (num(t201662) * num(element(b_87112, 2.0))); })); })), Value(({ Value t201665 = element(b_87112, 1.0); (num(t201665) - ({ Value t201664 = element(element(u_87110, 0.0), 1.0); (num(t201664) * num(element(b_87112, 2.0))); })); }))})); Value{t201657}; }), Value(true)}; call(G.curve2_3780, undefined, t201656, uint32_t(2)); }))}; invoke(t201654, NM(179), SITE(130710), t201655, uint32_t(2)); }); });
}
}
Value Y_87104 = ({ const Value t201666 = a2_87100; ({ const Value t201667[] = {Value(function(w14810, "", 1, {}, 2))}; invoke(t201666, NM(16), SITE(130711), t201667, uint32_t(1)); }); }); double y02_87105 = (num(({ const Value t201668 = global(NM(14), SITE(130712)); ({ Arr* t201669 = array(1); spread(t201669, Y_87104); const Value t201669r = invoke(t201668, NM(287), SITE(130713), t201669->a, uint32_t(t201669->n)); keep(t201669); t201669r; }); })) - 8.0); double y12_87106 = num(add(({ const Value t201670 = global(NM(14), SITE(130714)); ({ Arr* t201671 = array(1); spread(t201671, Y_87104); const Value t201671r = invoke(t201670, NM(288), SITE(130715), t201671->a, uint32_t(t201671->n)); keep(t201671); t201671r; }); }), Value(8.0)));
(void)({ const Value t201672 = P14_87099; ({ const Value t201673[] = {d_87103, col_87101}; invoke(t201672, NM(96), SITE(130716), t201673, uint32_t(2)); }); });
(void)({ const Value t201674 = P14_87099; ({ const Value t201675[] = {d_87103, Value(y02_87105), Value(y12_87106), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.55), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t201674, NM(1806), SITE(130717), t201675, uint32_t(4)); }); });
(void)({ const Value t201676 = P14_87099; ({ const Value t201677[] = {d_87103, Value(0.4), TX(1424), Value(0.6)}; invoke(t201676, NM(1805), SITE(130718), t201677, uint32_t(4)); }); });
return undefined;
}
// bonnet 126398
Value w15024(const Call& c) { (void)c;     Value P14_88285 = c[0]; 
Value d_88286 = TX(11971);
(void)({ const Value t211274 = P14_88285; ({ const Value t211275[] = {d_88286, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211274, NM(236), SITE(134221), t211275, uint32_t(4)); }); });
(void)({ const Value t211276 = P14_88285; ({ const Value t211277[] = {TX(11972), Value(0.6), TX(1355), Value(0.5)}; invoke(t211276, NM(183), SITE(134222), t211277, uint32_t(4)); }); });
(void)({ const Value t211278 = P14_88285; ({ const Value t211279[] = {TX(11973), Value(0.6), TX(1355), Value(0.5)}; invoke(t211278, NM(183), SITE(134223), t211279, uint32_t(4)); }); });
(void)({ const Value t211280 = P14_88285; ({ const Value t211281[] = {TX(11974), Value(0.8), TX(1424), Value(0.9)}; invoke(t211280, NM(183), SITE(134224), t211281, uint32_t(4)); }); });
return undefined;
}
// bonnet 126590
Value w15031(const Call& c) { (void)c;     Value P14_88338 = c[0]; 
(void)({ const Value t211607 = P14_88338; ({ const Value t211608[] = {TX(12025), TX(1424)}; invoke(t211607, NM(181), SITE(134347), t211608, uint32_t(2)); }); });
Value d_88339 = TX(12026);
(void)({ const Value t211609 = P14_88338; ({ const Value t211610[] = {d_88339, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211609, NM(236), SITE(134348), t211610, uint32_t(4)); }); });
(void)({ const Value t211611 = P14_88338; ({ const Value t211612[] = {d_88339, Value(0.35), TX(2505), Value(0.5)}; invoke(t211611, NM(183), SITE(134349), t211612, uint32_t(4)); }); });
(void)({ const Value t211613 = P14_88338; ({ const Value t211614[] = {TX(12027), TX(1424)}; invoke(t211613, NM(181), SITE(134350), t211614, uint32_t(2)); }); });
(void)({ const Value t211615 = P14_88338; ({ const Value t211616[] = {TX(12028), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t211615, NM(183), SITE(134351), t211616, uint32_t(4)); }); });
return undefined;
}
// rear 126655
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88348 = c[0]; 
(void)({ const Value t211712 = P14_88348; ({ const Value t211713[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t211712, NM(539), SITE(134389), t211713, uint32_t(3)); }); });
(void)({ const Value t211714 = P14_88348; ({ const Value t211715[] = {TX(12042), TX(1424)}; invoke(t211714, NM(181), SITE(134390), t211715, uint32_t(2)); }); });
Value s2_88349 = TX(12043);
(void)({ const Value t211716 = P14_88348; ({ const Value t211717[] = {s2_88349, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t211716, NM(181), SITE(134391), t211717, uint32_t(2)); }); });
(void)({ const Value t211718 = P14_88348; ({ const Value t211719[] = {s2_88349, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211718, NM(236), SITE(134392), t211719, uint32_t(4)); }); });
(void)({ const Value t211720 = P14_88348; ({ const Value t211721[] = {s2_88349, Value(0.4), TX(1424), Value(0.8)}; invoke(t211720, NM(183), SITE(134393), t211721, uint32_t(4)); }); });
Value half5_88350 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_88351 = ({ Arr* t211722 = array(7); t211722->push(listed({Value(0.0), Value(27.4)})); t211722->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t211722->push(listed({Value(35.6), Value(30.8)})); t211722->push(listed({Value(42.0), Value(33.4)})); t211722->push(listed({Value(47.6), Value(31.2)})); t211722->push(listed({Value(50.0), Value(27.0)})); spread(t211722, half5_88350); Value{t211722}; });
(void)({ const Value t211723[] = {P14_88348, ({ const Value t211724[] = {o_88351}; call(G.hull5_3865, undefined, t211724, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.5), Value(0.4)})}; call(G.shell3_3869, undefined, t211723, uint32_t(5)); });
(void)({ const Value t211725[] = {P14_88348, TX(12044), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(0.78), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t211725, uint32_t(5)); });
(void)({ const Value t211726 = P14_88348; ({ const Value t211727[] = {TX(12045), Value(0.5), TX(1355), Value(0.25)}; invoke(t211726, NM(183), SITE(134394), t211727, uint32_t(4)); }); });
Value g_88352 = ({ const Value t211728[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3865, undefined, t211728, uint32_t(1)); });
(void)({ const Value t211729 = P14_88348; ({ const Value t211730[] = {g_88352, TX(1424)}; invoke(t211729, NM(181), SITE(134395), t211730, uint32_t(2)); }); });
Value q2_88353 = ({ const Value t211731[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3865, undefined, t211731, uint32_t(1)); });
(void)({ const Value t211732 = P14_88348; ({ const Value t211733[] = {q2_88353, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t211732, NM(236), SITE(134396), t211733, uint32_t(4)); }); });
(void)({ const Value t211734 = P14_88348; ({ const Value t211735[] = {({ const Value t211736[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3867, undefined, t211736, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t211734, NM(96), SITE(134397), t211735, uint32_t(3)); }); });
{ double y_88357 = 105.0;
for (; (y_88357 < 123.0); (void)(y_88357 = (y_88357 + 1.7))) {
(void)({ const Value t211738 = P14_88348; ({ const Value t211739[] = {glue({TX(9329), Value(y_88357), TX(12046), Value(y_88357)}), Value(0.15), TX(1424), Value(0.4)}; invoke(t211738, NM(183), SITE(134398), t211739, uint32_t(4)); }); });
} }
(void)({ const Value t211740 = P14_88348; ({ const Value t211741[] = {TX(12047), TX(1424)}; invoke(t211740, NM(181), SITE(134399), t211741, uint32_t(2)); }); });
(void)({ const Value t211742 = P14_88348; ({ const Value t211743[] = {TX(12048), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211742, NM(183), SITE(134400), t211743, uint32_t(4)); }); });
(void)({ const Value t211744 = P14_88348; ({ const Value t211745[] = {({ const Value t211746[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211746, uint32_t(5)); }), TX(1424)}; invoke(t211744, NM(181), SITE(134401), t211745, uint32_t(2)); }); });
(void)({ const Value t211747 = P14_88348; ({ const Value t211748[] = {TX(12049), Value(0.45), TX(2505), Value(0.7)}; invoke(t211747, NM(1805), SITE(134402), t211748, uint32_t(4)); }); });
(void)({ const Value t211749 = P14_88348; ({ const Value t211750[] = {({ const Value t211751[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3865, undefined, t211751, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.6), TX(1355), Value(0.15)}), listed({Value(0.75), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t211749, NM(236), SITE(134403), t211750, uint32_t(4)); }); });
(void)({ const Value t211752 = P14_88348; ({ const Value t211753[] = {TX(12050), Value(0.4), TX(1416), Value(0.5)}; invoke(t211752, NM(183), SITE(134404), t211753, uint32_t(4)); }); });
(void)({ const Value t211754 = P14_88348; ({ const Value t211755[] = {TX(12051), Value(0.9), TX(1424), Value(0.85)}; invoke(t211754, NM(183), SITE(134405), t211755, uint32_t(4)); }); });
(void)({ const Value t211756 = P14_88348; ({ const Value t211757[] = {TX(12052), Value(0.6), TX(1424), Value(0.8)}; invoke(t211756, NM(1805), SITE(134406), t211757, uint32_t(4)); }); });
Value t_88354 = TX(12053);
(void)({ const Value t211758 = P14_88348; ({ const Value t211759[] = {t_88354, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t211758, NM(96), SITE(134407), t211759, uint32_t(2)); }); });
(void)({ const Value t211760 = P14_88348; ({ const Value t211761[] = {TX(46), TX(12054), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t211760, NM(257), SITE(134408), t211761, uint32_t(3)); }); });
(void)({ const Value t211762 = P14_88348; ({ const Value t211763[] = {TX(160), TX(12055), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211762, NM(257), SITE(134409), t211763, uint32_t(3)); }); });
(void)({ const Value t211764 = P14_88348; ({ const Value t211765[] = {TX(160), TX(12056), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211764, NM(257), SITE(134410), t211765, uint32_t(3)); }); });
if (!truthy(({ const Value t211766[] = {P14_88348, TX(160)}; call(G.on2_3871, undefined, t211766, uint32_t(2)); }))) {
{
(void)({ const Value t211767 = P14_88348; ({ const Value t211768[] = {TX(12054), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t211767, NM(1806), SITE(134411), t211768, uint32_t(4)); }); });
}
}
{ double i_88358 = 0.0;
for (; (i_88358 < 6.0); (i_88358 = (i_88358 + 1.0))) {
(void)({ const Value t211770 = P14_88348; ({ const Value t211771[] = {glue({TX(1643), Value((56.0 + (i_88358 * 1.6))), TX(1), Value((82.0 + (i_88358 * 1.7))), TX(2526), Value((60.0 + i_88358)), TX(1), Value((83.0 + (i_88358 * 1.4))), TX(197), Value((64.0 + (i_88358 * 0.4))), TX(1), Value((83.4 + (i_88358 * 1.3))), TX(197), Value((70.0 - (i_88358 * 0.3))), TX(1), Value((82.6 + (i_88358 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t211770, NM(1805), SITE(134412), t211771, uint32_t(4)); }); });
} }
(void)({ const Value t211772 = P14_88348; ({ const Value t211773[] = {t_88354, Value(0.4), TX(1424), Value(0.7)}; invoke(t211772, NM(1805), SITE(134413), t211773, uint32_t(4)); }); });
Value r_88355 = TX(12057);
(void)({ const Value t211774 = P14_88348; ({ const Value t211775[] = {r_88355, TX(1416), Value(0.55)}; invoke(t211774, NM(96), SITE(134414), t211775, uint32_t(3)); }); });
(void)({ const Value t211776 = P14_88348; ({ const Value t211777[] = {TX(12058), TX(1424)}; invoke(t211776, NM(96), SITE(134415), t211777, uint32_t(2)); }); });
(void)({ const Value t211778 = P14_88348; ({ const Value t211779[] = {TX(2524), TX(12059), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t211778, NM(257), SITE(134416), t211779, uint32_t(3)); }); });
(void)({ const Value t211780 = P14_88348; ({ const Value t211781[] = {TX(1857), TX(12060), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t211780, NM(257), SITE(134417), t211781, uint32_t(3)); }); });
for (Walk t211782(listed({Value(44.0), Value(47.2)})); t211782.next();) { Value x_88359 = t211782.now();
(void)({ const Value t211783 = P14_88348; ({ const Value t211784[] = {glue({TX(1643), x_88359, TX(12061), x_88359, TX(12062)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t211783, NM(1805), SITE(134418), t211784, uint32_t(4)); }); });
}
Value f3_88356 = TX(12063);
(void)({ const Value t211785 = P14_88348; ({ const Value t211786[] = {f3_88356, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.2), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t211785, NM(236), SITE(134419), t211786, uint32_t(4)); }); });
(void)({ const Value t211787 = P14_88348; ({ const Value t211788[] = {f3_88356, Value(0.4), TX(2505), Value(0.6)}; invoke(t211787, NM(183), SITE(134420), t211788, uint32_t(4)); }); });
(void)({ const Value t211789 = P14_88348; ({ const Value t211790[] = {({ const Value t211791[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t211791, uint32_t(5)); }), TX(1424)}; invoke(t211789, NM(181), SITE(134421), t211790, uint32_t(2)); }); });
(void)({ const Value t211792 = P14_88348; ({ const Value t211793[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t211792, NM(573), SITE(134422), t211793, uint32_t(4)); }); });
(void)({ const Value t211794 = P14_88348; ({ const Value t211795[] = {TX(12064), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t211794, NM(96), SITE(134423), t211795, uint32_t(2)); }); });
(void)({ const Value t211796 = P14_88348; ({ const Value t211797[] = {TX(12065), Value(0.5), TX(2505), Value(0.8)}; invoke(t211796, NM(1805), SITE(134424), t211797, uint32_t(4)); }); });
(void)({ const Value t211798 = P14_88348; ({ const Value t211799[] = {({ const Value t211800[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3868, undefined, t211800, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t211798, NM(96), SITE(134425), t211799, uint32_t(2)); }); });
(void)({ const Value t211801 = P14_88348; ({ const Value t211802[] = {({ const Value t211803[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3868, undefined, t211803, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t211801, NM(96), SITE(134426), t211802, uint32_t(2)); }); });
(void)({ const Value t211804 = P14_88348; ({ const Value t211805[] = {({ const Value t211806[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3868, undefined, t211806, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t211804, NM(1806), SITE(134427), t211805, uint32_t(4)); }); });
(void)({ const Value t211807 = P14_88348; ({ const Value t211808[] = {({ const Value t211809[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3868, undefined, t211809, uint32_t(3)); }), TX(1424)}; invoke(t211807, NM(96), SITE(134428), t211808, uint32_t(2)); }); });
(void)({ const Value t211810 = P14_88348; ({ const Value t211811[] = {({ const Value t211812[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3868, undefined, t211812, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t211810, NM(1805), SITE(134429), t211811, uint32_t(4)); }); });
(void)({ const Value t211813 = P14_88348; ({ const Value t211814[] = {TX(12066), Value(0.35), TX(2505), Value(0.4)}; invoke(t211813, NM(1805), SITE(134430), t211814, uint32_t(4)); }); });
return undefined;
}
// front 128755
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88937 = c[0]; 
(void)({ const Value t215337 = P14_88937; ({ const Value t215338[] = {({ const Value t215339[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3787, undefined, t215339, uint32_t(4)); }), TX(1424)}; invoke(t215337, NM(181), SITE(135787), t215338, uint32_t(2)); }); });
(void)({ const Value t215340 = P14_88937; ({ const Value t215341[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215340, NM(539), SITE(135788), t215341, uint32_t(3)); }); });
(void)({ const Value t215342[] = {P14_88937, ({ const Value t215343[] = {G.E47f_3923}; call(G.half2_3782, undefined, t215343, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3789, undefined, t215342, uint32_t(6)); });
(void)({ const Value t215344 = P14_88937; ({ const Value t215345[] = {({ const Value t215346[] = {TX(12769)}; call(G.half2_3782, undefined, t215346, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215344, NM(236), SITE(135789), t215345, uint32_t(4)); }); });
(void)({ const Value t215347[] = {P14_88937, ({ const Value t215348[] = {TX(12770)}; call(G.half2_3782, undefined, t215348, uint32_t(1)); }), ({ const Value t215349[] = {TX(12771)}; call(G.half2_3782, undefined, t215349, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3791, undefined, t215347, uint32_t(5)); });
(void)({ const Value t215350 = P14_88937; ({ const Value t215351[] = {({ const Value t215352[] = {TX(12772)}; call(G.run4_3785, undefined, t215352, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t215350, NM(1805), SITE(135790), t215351, uint32_t(4)); }); });
(void)({ const Value t215353 = P14_88937; ({ const Value t215354[] = {({ const Value t215355[] = {TX(12773)}; call(G.shut_3784, undefined, t215355, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215353, NM(96), SITE(135791), t215354, uint32_t(3)); }); });
(void)({ const Value t215356 = P14_88937; ({ const Value t215357[] = {({ const Value t215358[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3787, undefined, t215358, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215356, NM(181), SITE(135792), t215357, uint32_t(3)); }); });
(void)({ const Value t215359 = P14_88937; ({ const Value t215360[] = {({ const Value t215361[] = {TX(12774)}; call(G.run4_3785, undefined, t215361, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215359, NM(183), SITE(135793), t215360, uint32_t(4)); }); });
(void)({ const Value t215362 = P14_88937; ({ const Value t215363[] = {({ const Value t215364[] = {TX(12775)}; call(G.run4_3785, undefined, t215364, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215362, NM(183), SITE(135794), t215363, uint32_t(4)); }); });
(void)({ const Value t215365 = P14_88937; ({ const Value t215366[] = {({ const Value t215367[] = {TX(12776)}; call(G.half2_3782, undefined, t215367, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.42)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t215365, NM(236), SITE(135795), t215366, uint32_t(4)); }); });
(void)({ const Value t215368 = P14_88937; ({ const Value t215369[] = {({ const Value t215370[] = {TX(12777)}; call(G.run4_3785, undefined, t215370, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t215368, NM(1805), SITE(135796), t215369, uint32_t(4)); }); });
(void)({ const Value t215371 = P14_88937; ({ const Value t215372[] = {({ const Value t215373[] = {TX(12778)}; call(G.shut_3784, undefined, t215373, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t215371, NM(1806), SITE(135797), t215372, uint32_t(4)); }); });
if (truthy(({ const Value t215374[] = {P14_88937}; call(G.LIT4_3797, undefined, t215374, uint32_t(1)); }))) {
{
(void)({ const Value t215375 = P14_88937; ({ const Value t215376[] = {({ const Value t215377[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3787, undefined, t215377, uint32_t(5)); }), TX(1424)}; invoke(t215375, NM(96), SITE(135798), t215376, uint32_t(2)); }); });
(void)({ const Value t215378 = P14_88937; ({ const Value t215379[] = {({ const Value t215380[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3787, undefined, t215380, uint32_t(5)); }), TX(1446)}; invoke(t215378, NM(96), SITE(135799), t215379, uint32_t(2)); }); });
(void)({ const Value t215381 = P14_88937; ({ const Value t215382[] = {TX(180), ({ const Value t215383[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3786, undefined, t215383, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215381, NM(257), SITE(135800), t215382, uint32_t(3)); }); });
(void)({ const Value t215384 = P14_88937; ({ const Value t215385[] = {({ const Value t215386[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3786, undefined, t215386, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.9)}; invoke(t215384, NM(1805), SITE(135801), t215385, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t215387 = P14_88937; ({ const Value t215388[] = {({ const Value t215389[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3787, undefined, t215389, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215387, NM(1806), SITE(135802), t215388, uint32_t(4)); }); });
(void)({ const Value t215390 = P14_88937; ({ const Value t215391[] = {({ const Value t215392[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3787, undefined, t215392, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215390, NM(1805), SITE(135803), t215391, uint32_t(4)); }); });
}
}
(void)({ const Value t215393 = P14_88937; ({ const Value t215394[] = {({ const Value t215395[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3786, undefined, t215395, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t215393, NM(96), SITE(135804), t215394, uint32_t(3)); }); });
(void)({ const Value t215396 = P14_88937; ({ const Value t215397[] = {TX(1857), TX(12779), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t215396, NM(257), SITE(135805), t215397, uint32_t(3)); }); });
(void)({ const Value t215398 = P14_88937; ({ const Value t215399[] = {TX(8816), TX(12780), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t215398, NM(257), SITE(135806), t215399, uint32_t(3)); }); });
(void)({ const Value t215400 = P14_88937; ({ const Value t215401[] = {TX(12781), Value(0.4), TX(1575), Value(0.25)}; invoke(t215400, NM(1805), SITE(135807), t215401, uint32_t(4)); }); });
(void)({ const Value t215402 = P14_88937; ({ const Value t215403[] = {({ const Value t215404[] = {TX(12782)}; call(G.half2_3782, undefined, t215404, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215402, NM(236), SITE(135808), t215403, uint32_t(4)); }); });
(void)({ const Value t215405 = P14_88937; ({ const Value t215406[] = {({ const Value t215407[] = {TX(12783)}; call(G.half2_3782, undefined, t215407, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215405, NM(236), SITE(135809), t215406, uint32_t(4)); }); });
(void)({ const Value t215408 = P14_88937; ({ const Value t215409[] = {({ const Value t215410[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3787, undefined, t215410, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215408, NM(96), SITE(135810), t215409, uint32_t(2)); }); });
for (Walk t215411(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t215411.next();) { Value y_88938 = t215411.now();
(void)({ const Value t215412 = P14_88937; ({ const Value t215413[] = {glue({TX(12784), y_88938, TX(10237)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t215412, NM(1805), SITE(135811), t215413, uint32_t(4)); }); });
}
(void)({ const Value t215414 = P14_88937; ({ const Value t215415[] = {({ const Value t215416[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3786, undefined, t215416, uint32_t(3)); }), TX(1424)}; invoke(t215414, NM(96), SITE(135812), t215415, uint32_t(2)); }); });
(void)({ const Value t215417 = P14_88937; ({ const Value t215418[] = {({ const Value t215419[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215419, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215417, NM(96), SITE(135813), t215418, uint32_t(2)); }); });
(void)({ const Value t215420 = P14_88937; ({ const Value t215421[] = {({ const Value t215422[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215422, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215420, NM(1806), SITE(135814), t215421, uint32_t(4)); }); });
(void)({ const Value t215423 = P14_88937; ({ const Value t215424[] = {({ const Value t215425[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215425, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.8)}; invoke(t215423, NM(1805), SITE(135815), t215424, uint32_t(4)); }); });
(void)({ const Value t215426 = P14_88937; ({ const Value t215427[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t215426, NM(573), SITE(135816), t215427, uint32_t(4)); }); });
(void)({ const Value t215428 = P14_88937; ({ const Value t215429[] = {({ const Value t215430[] = {TX(12785)}; call(G.half2_3782, undefined, t215430, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215428, NM(236), SITE(135817), t215429, uint32_t(4)); }); });
(void)({ const Value t215431 = P14_88937; ({ const Value t215432[] = {({ const Value t215433[] = {TX(12786)}; call(G.arch2_3783, undefined, t215433, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215431, NM(183), SITE(135818), t215432, uint32_t(4)); }); });
(void)({ const Value t215434 = P14_88937; ({ const Value t215435[] = {({ const Value t215436[] = {TX(12787)}; call(G.run4_3785, undefined, t215436, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215434, NM(1805), SITE(135819), t215435, uint32_t(4)); }); });
return undefined;
}
// aero 131146
Value w15301(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89930 = c[0]; const Value t219772 = c[1]; needObject(t219772); Value len2_89931 = get(t219772, NM(58), SITE(137218)); Value top2_89932 = get(t219772, NM(13), SITE(137219)); Value tail3_89933 = c[2]; 
double z_89934 = (num(len2_89931) - 6.0); double y_89935 = 79.0;
(void)({ top2_89932; undefined; });
(void)({ const Value t219773 = s2_89930; ({ const Value t219774[] = {listed({listed({Value(0.0), Value(y_89935), Value((z_89934 - 14.0))}), listed({Value(0.0), Value(y_89935), Value((z_89934 + 12.0))})}), Value(24.0), TX(151), made(SHAPE(959), {Value(18.0)})}; invoke(t219773, NM(715), SITE(137220), t219774, uint32_t(4)); }); });
(void)({ const Value t219775 = s2_89930; ({ const Value t219776[] = {listed({listed({Value(0.0), Value(y_89935), Value((z_89934 + 10.0))}), listed({Value(0.0), Value(y_89935), Value((z_89934 + 22.0))}), listed({Value(0.0), Value(y_89935), Value((z_89934 + 42.0))}), listed({Value(0.0), Value(y_89935), Value((z_89934 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2531), made(SHAPE(959), {Value(16.0)})}; invoke(t219775, NM(715), SITE(137221), t219776, uint32_t(4)); }); });
(void)({ const Value t219777 = s2_89930; ({ const Value t219778[] = {listed({listed({Value(0.0), Value(y_89935), Value((z_89934 + 44.0))}), listed({Value(0.0), Value(y_89935), Value((z_89934 + 66.0))})}), Value(4.0), TX(2549), made(SHAPE(959), {Value(10.0)})}; invoke(t219777, NM(715), SITE(137222), t219778, uint32_t(4)); }); });
{ double q2_89940 = 0.0;
for (; (q2_89940 < 9.0); (q2_89940 = (q2_89940 + 1.0))) {
{
double a2_89941 = (({ double t219780 = q2_89940; (t219780 * G.TAU58_3974); }) / 9.0); Value D9_89942 = listed({Value(std::sin(a2_89941)), Value(std::cos(a2_89941)), Value(0.0)}); Value X_89943 = listed({Value(std::cos(a2_89941)), Value((-std::sin(a2_89941))), Value(0.0)});
(void)({ const Value t219781 = s2_89930; ({ const Value t219782[] = {listed({f15302(20.0, 0.0, 0.0, D9_89942, X_89943, y_89935, z_89934), f15302(46.0, 0.0, 0.0, D9_89942, X_89943, y_89935, z_89934)}), Value(10.6), TX(13377), made(SHAPE(2112), {Value(10.0), Value(true), Value(false)})}; invoke(t219781, NM(715), SITE(137223), t219782, uint32_t(4)); }); });
(void)({ const Value t219783 = s2_89930; ({ const Value t219784[] = {listed({f15302(45.0, 0.0, 0.0, D9_89942, X_89943, y_89935, z_89934), f15302(52.0, 0.0, 0.0, D9_89942, X_89943, y_89935, z_89934), f15302(61.0, 0.0, 0.0, D9_89942, X_89943, y_89935, z_89934)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2531), made(SHAPE(959), {Value(10.0)})}; invoke(t219783, NM(715), SITE(137224), t219784, uint32_t(4)); }); });
for (Walk t219785(listed({Value((-1.0)), Value(1.0)})); t219785.next();) { Value e_89950 = t219785.now();
{
(void)({ const Value t219786 = s2_89930; ({ const Value t219787[] = {listed({f15302(18.0, (num(e_89950) * 3.5), 15.0, D9_89942, X_89943, y_89935, z_89934), f15302(60.0, (num(e_89950) * 8.0), 9.0, D9_89942, X_89943, y_89935, z_89934)}), Value(1.1), TX(13378), made(SHAPE(959), {Value(5.0)})}; invoke(t219786, NM(715), SITE(137225), t219787, uint32_t(4)); }); });
(void)({ const Value t219788 = s2_89930; ({ const Value t219789[] = {listed({f15302(58.0, (num(e_89950) * 8.0), 3.0, D9_89942, X_89943, y_89935, z_89934), f15302(66.0, (num(e_89950) * 8.0), 3.0, D9_89942, X_89943, y_89935, z_89934)}), Value(3.8), TX(13378), made(SHAPE(959), {Value(7.0)})}; invoke(t219788, NM(715), SITE(137226), t219789, uint32_t(4)); }); });
}
}
(void)({ const Value t219790 = s2_89930; ({ const Value t219791[] = {listed({f15302(19.0, 11.0, (-8.0), D9_89942, X_89943, y_89935, z_89934), f15302(36.0, 14.0, (-13.0), D9_89942, X_89943, y_89935, z_89934), f15302(52.0, 9.0, (-11.0), D9_89942, X_89943, y_89935, z_89934)}), Value(2.7), TX(1747), made(SHAPE(2113), {Value(6.0), Value(false)})}; invoke(t219790, NM(715), SITE(137227), t219791, uint32_t(4)); }); });
}
} }
Value r0_89936 = ({ const Value t219792[] = {Value(0.14), tail3_89933}; call(G.at9_3982, undefined, t219792, uint32_t(2)); }); Value r12_89937 = ({ const Value t219793[] = {Value(1.18), tail3_89933}; call(G.at9_3982, undefined, t219793, uint32_t(2)); }); double n3_89938 = 6.0; Value L3_89939 = ({ const Value t219794 = global(NM(154), SITE(137228)); ({ const Value t219795[] = {made(SHAPE(11), {Value((n3_89938 + 1.0))}), Value(function(w15304, "", 2, {Value(n3_89938), r0_89936, r12_89937}, 2))}; invoke(t219794, NM(100), SITE(137229), t219795, uint32_t(2)); }); });
(void)({ const Value t219796 = s2_89930; ({ const Value t219797[] = {L3_89939, TX(1446)}; invoke(t219796, NM(3248), SITE(137230), t219797, uint32_t(2)); }); });
for (Walk t219798(listed({Value(0.36), Value(0.96)})); t219798.next();) { Value x_89955 = t219798.now();
{
Value Z6_89956 = ({ const Value t219799[] = {x_89955, tail3_89933}; call(G.at9_3982, undefined, t219799, uint32_t(2)); }); double h4_89957 = 153.6;
(void)({ const Value t219800 = s2_89930; ({ const Value t219801[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_89956}), listed({Value((-52.0)), Value(147.0), Z6_89956}), listed({Value((-24.0)), Value(h4_89957), Z6_89956}), listed({Value(24.0), Value(h4_89957), Z6_89956}), listed({Value(52.0), Value(147.0), Z6_89956}), listed({Value(74.0), Value(118.0), Z6_89956})}), Value(0.8), TX(13379), made(SHAPE(959), {Value(5.0)})}; invoke(t219800, NM(715), SITE(137231), t219801, uint32_t(4)); }); });
}
}
return undefined;
}
// beat 131885
Value w15385(const Call& c) { (void)c;     Value q2_90197 = c[0]; 
return Value(({ double t220505 = (less(get(q2_90197, NM(1819), SITE(137954)), Value(260.0), 1) ? 1.0 : (less(get(q2_90197, NM(1819), SITE(137953)), Value(110.0), 1) ? 2.0 : (less(get(q2_90197, NM(1819), SITE(137952)), Value(45.0), 1) ? 3.0 : 6.0))); (t220505 * (truthy(get(q2_90197, NM(948), SITE(137955))) ? 2.0 : 1.0)); }));
}
// function 134440
Value w15614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_91632 = c[0]; Value i_91633 = c[1]; 
return add(v2_91632, element(get(self, NM(805), SITE(141300)), i_91633));
}
// p 134928
Value w15663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91989 = c[0]; Value t225152 = c[1]; if (t225152.undef()) t225152 = Value(true); Value shut3_91990 = t225152; 
return ({ const Value t225153[] = {({ const Value t225155 = (equal(Value(kindOf(t_91989)), TX(100)) ? ({ const Value t225154[] = {t_91989}; call(G.list3_4126, undefined, t225154, uint32_t(1)); }) : t_91989); ({ const Value t225156[] = {Value(function(w15664, "", 1, {self}, 2))}; invoke(t225155, NM(16), SITE(141977), t225156, uint32_t(1)); }); }), shut3_91990}; call(G.curve3_4127, undefined, t225153, uint32_t(2)); });
}
// door 135928
Value w15757(const Call& c) { (void)c;     Value D9_92371 = c[0]; 
(void)({ const Value t226575 = D9_92371; ({ const Value t226576[] = {TX(13598), Value(0.45), TX(1424), Value(0.75)}; invoke(t226575, NM(183), SITE(142691), t226576, uint32_t(4)); }); });
for (Walk t226577(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t226577.next();) { Value h4_92372 = t226577.now();
{
(void)({ const Value t226578 = D9_92371; ({ const Value t226579[] = {listed({listed({Value(8.0), h4_92372}), listed({Value(60.0), h4_92372})}), Value(0.4), TX(1424), Value(0.6)}; invoke(t226578, NM(183), SITE(142692), t226579, uint32_t(4)); }); });
(void)({ const Value t226580 = D9_92371; ({ const Value t226581[] = {listed({listed({Value(8.0), add(h4_92372, Value(0.5))}), listed({Value(60.0), add(h4_92372, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t226580, NM(183), SITE(142693), t226581, uint32_t(4)); }); });
}
}
(void)({ const Value t226582 = D9_92371; ({ const Value t226583[] = {({ const Value t226584 = D9_92371; ({ const Value t226585[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t226584, NM(82), SITE(142694), t226585, uint32_t(5)); }); }), TX(1424)}; invoke(t226582, NM(181), SITE(142695), t226583, uint32_t(2)); }); });
(void)({ const Value t226586 = D9_92371; ({ const Value t226587[] = {({ const Value t226588 = D9_92371; ({ const Value t226589[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t226588, NM(82), SITE(142696), t226589, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t226586, NM(181), SITE(142697), t226587, uint32_t(4)); }); });
(void)({ const Value t226590 = D9_92371; ({ const Value t226591[] = {TX(13599), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226590, NM(181), SITE(142698), t226591, uint32_t(4)); }); });
(void)({ const Value t226592 = D9_92371; ({ const Value t226593[] = {TX(13600), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t226592, NM(183), SITE(142699), t226593, uint32_t(5)); }); });
(void)({ const Value t226594 = D9_92371; ({ const Value t226595[] = {TX(13601), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t226594, NM(181), SITE(142700), t226595, uint32_t(4)); }); });
(void)({ const Value t226596 = D9_92371; ({ const Value t226597[] = {TX(13602), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t226596, NM(183), SITE(142701), t226597, uint32_t(5)); }); });
return undefined;
}
// constructor 137026
Value w15847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228007 = ({ const Value t228006[] = {Value((G.N6_4175 * 6.0))}; construct(global(NM(510), SITE(143737)), t228006, uint32_t(1)); }); set(self, NM(862), t228007, SITE(143738)); t228007; });
(void)({ const double t228008 = 0.0; set(self, NM(115), Value(t228008), SITE(143739)); t228008; });
(void)({ const double t228009 = 0.0; set(self, NM(2710), Value(t228009), SITE(143740)); t228009; });
(void)({ const double t228010 = 0.0; set(self, NM(53), Value(t228010), SITE(143741)); t228010; });
(void)({ const double t228011 = 0.0; set(self, NM(918), Value(t228011), SITE(143742)); t228011; });
(void)({ const double t228012 = 0.0; set(self, NM(458), Value(t228012), SITE(143743)); t228012; });
(void)({ const double t228013 = 0.0; set(self, NM(488), Value(t228013), SITE(143744)); t228013; });
return self;
}
// constructor 137405
Value w15871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228212 = Value(array()); set(self, NM(183), t228212, SITE(143868)); t228212; });
(void)({ const double t228213 = 0.0; set(self, NM(1275), Value(t228213), SITE(143869)); t228213; });
(void)({ const double t228214 = 0.0; set(self, NM(273), Value(t228214), SITE(143870)); t228214; });
(void)({ const double t228215 = 0.0; set(self, NM(856), Value(t228215), SITE(143871)); t228215; });
(void)({ const double t228216 = 0.0; set(self, NM(123), Value(t228216), SITE(143872)); t228216; });
(void)({ const double t228217 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(115), Value(t228217), SITE(143873)); t228217; });
return self;
}
// function 137596
Value w15895(const Call& c) { (void)c;   const Value at14_92941 = c.fn->held_()[0];  Value a2_92949 = c[0]; Value b_92950 = c[1]; 
return Value(({ double t228426 = std::fabs(((num(({ Value t228424 = element(a2_92949, 0.0); add(t228424, element(a2_92949, 2.0)); })) / 2.0) - num(at14_92941))); (t228426 - std::fabs(((num(({ Value t228425 = element(b_92950, 0.0); add(t228425, element(b_92950, 2.0)); })) / 2.0) - num(at14_92941)))); }));
}
// function 138367
Value w15950(const Call& c) { (void)c;   const double up6_93148 = num(c.fn->held_()[0]);  Value v_93151 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_93151) * up6_93148))) | i32(0.0)));
}
// wants 139200
Value w16008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1343), SITE(145613));
}
// function 139847
Value w16044(const Call& c) { (void)c;     Value h4_93897 = c[0]; 
return h4_93897;
}
// sparks 140142
Value w16062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93986 = c[0]; Value v_93987 = c[1]; 
Value K_93988 = get(self, NM(988), SITE(146751)); Value k_93989 = get(v_93987, NM(135), SITE(146752)); Value y_93990 = get(v_93987, NM(8), SITE(146753));
double n3_93991 = 0.0; double mx_93992 = 0.0; double my_93993 = 0.0;
{ double i_93998 = 0.0;
for (; ({ double t231790 = i_93998; less(Value(t231790), lengthOf(K_93988, SITE(146754)), 0); }); (void)(i_93998 = (i_93998 + 6.0))) {
if (less(element(K_93988, (i_93998 + 4.0)), Value(0.0), 1)) {
{
double h4_93999 = ({ Value t231791 = element(K_93988, (i_93998 + 4.0)); (num(t231791) / num(element(K_93988, (i_93998 + 5.0)))); });
(void)(n3_93991 = (n3_93991 + h4_93999));
(void)(mx_93992 = ({ double t231792 = mx_93992; (t231792 + (num(element(K_93988, i_93998)) * h4_93999)); }));
(void)(my_93993 = ({ double t231793 = my_93993; (t231793 + (num(element(K_93988, (i_93998 + 1.0))) * h4_93999)); }));
}
}
} }
if (!truthy(n3_93991)) {
return undefined;
}
Value was_93994 = get(x_93986, NM(220), SITE(146755));
(void)({ const Value t231794 = TX(296); set(x_93986, NM(220), t231794, SITE(146756)); t231794; });
(void)({ const Value t231795 = TX(82); set(x_93986, NM(157), t231795, SITE(146757)); t231795; });
double R3_93995 = (Jmin(2.6, (0.5 + (n3_93991 * 0.06))) * num(k_93989)); Value X_93996 = ({ const Value t231796 = v_93987; ({ const Value t231797[] = {Value(({ double t231798 = mx_93992; (t231798 / n3_93991); }))}; invoke(t231796, NM(83), SITE(146758), t231797, uint32_t(1)); }); }); double Y_93997 = (num(y_93990) - (({ double t231799 = my_93993; (t231799 / n3_93991); }) * num(k_93989)));
if ((R3_93995 > 4.0)) {
{
Value g_94000 = ({ const Value t231800 = x_93986; ({ const Value t231801[] = {X_93996, Value(Y_93997), Value(0.0), X_93996, Value(Y_93997), Value(R3_93995)}; invoke(t231800, NM(42), SITE(146759), t231801, uint32_t(6)); }); }); double a2_94001 = Jmin(0.24, (n3_93991 * 0.012));
(void)({ const Value t231802 = g_94000; ({ const Value t231803[] = {Value(0.0), glue({TX(13765), ({ const Value t231804 = Value(a2_94001); ({ const Value t231805[] = {Value(3.0)}; invoke(t231804, NM(174), SITE(146760), t231805, uint32_t(1)); }); }), TX(21)})}; invoke(t231802, NM(43), SITE(146761), t231803, uint32_t(2)); }); });
(void)({ const Value t231806 = g_94000; ({ const Value t231807[] = {Value(0.4), glue({TX(13766), ({ const Value t231808 = Value((a2_94001 * 0.35)); ({ const Value t231809[] = {Value(3.0)}; invoke(t231808, NM(174), SITE(146762), t231809, uint32_t(1)); }); }), TX(21)})}; invoke(t231806, NM(43), SITE(146763), t231807, uint32_t(2)); }); });
(void)({ const Value t231810 = g_94000; ({ const Value t231811[] = {Value(1.0), TX(13767)}; invoke(t231810, NM(43), SITE(146764), t231811, uint32_t(2)); }); });
(void)({ const Value t231812 = g_94000; set(x_93986, NM(25), t231812, SITE(146765)); t231812; });
(void)({ const Value t231813 = x_93986; ({ const Value t231814[] = {Value((num(X_93996) - R3_93995)), Value((Y_93997 - R3_93995)), Value((2.0 * R3_93995)), Value((2.0 * R3_93995))}; invoke(t231813, NM(44), SITE(146766), t231814, uint32_t(4)); }); });
}
}
{ double c2_94002 = 0.0;
for (; (c2_94002 < 4.0); (c2_94002 = (c2_94002 + 1.0))) {
for (Walk t231816(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t231816.next();) { const Value t231817 = listOf(t231816.now()); Value part_94003 = element(t231817, 0.0); Value al_94004 = element(t231817, 1.0); Value w_94005 = element(t231817, 2.0);
{
(void)({ const Value t231819 = ({ Value t231818 = G.SPARK_4271; element(t231818, c2_94002); }); set(x_93986, NM(158), t231819, SITE(146767)); t231819; });
(void)({ const Value t231820 = al_94004; set(x_93986, NM(45), t231820, SITE(146768)); t231820; });
(void)({ const double t231822 = ({ double t231821 = (Jmax(0.5, (0.011 * num(k_93989))) * num(w_94005)); (t231821 * (1.0 - (0.1 * c2_94002))); }); set(x_93986, NM(162), Value(t231822), SITE(146769)); t231822; });
(void)({ const Value t231823 = x_93986; invoke(t231823, NM(159), SITE(146770), nullptr, uint32_t(0)); });
{ double i_94006 = 0.0;
for (; ({ double t231825 = i_94006; less(Value(t231825), lengthOf(K_93988, SITE(146771)), 0); }); (void)(i_94006 = (i_94006 + 6.0))) {
{
if ((!less(element(K_93988, (i_94006 + 4.0)), Value(0.0), 1) || ({ double t231827 = Jmin(3.0, double(i32(((1.0 - ({ Value t231826 = element(K_93988, (i_94006 + 4.0)); (num(t231826) / num(element(K_93988, (i_94006 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t231827 == c2_94002); }))) {
continue;
}
Value X2_94007 = ({ const Value t231828 = v_93987; ({ const Value t231829[] = {element(K_93988, i_94006)}; invoke(t231828, NM(83), SITE(146772), t231829, uint32_t(1)); }); }); double Y2_94008 = (num(y_93990) - (num(element(K_93988, (i_94006 + 1.0))) * num(k_93989))); double q2_94009 = (((0.007 + ((0.01 * Jmod(((i_94006 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_93989)) * num(part_94003));
(void)({ const Value t231830 = x_93986; ({ const Value t231831[] = {X2_94007, Value(Y2_94008)}; invoke(t231830, NM(166), SITE(146773), t231831, uint32_t(2)); }); });
(void)({ const Value t231832 = x_93986; ({ const Value t231833[] = {Value((num(X2_94007) - (({ Value t231834 = element(K_93988, (i_94006 + 2.0)); (num(t231834) - num(get(self, NM(167), SITE(146774)))); }) * q2_94009))), Value(Jmin(num(y_93990), (Y2_94008 + (num(element(K_93988, (i_94006 + 3.0))) * q2_94009))))}; invoke(t231832, NM(165), SITE(146775), t231833, uint32_t(2)); }); });
}
} }
(void)({ const Value t231835 = x_93986; invoke(t231835, NM(163), SITE(146776), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t231836 = 1.0; set(x_93986, NM(45), Value(t231836), SITE(146777)); t231836; });
(void)({ const Value t231837 = was_93994; set(x_93986, NM(220), t231837, SITE(146778)); t231837; });
return undefined;
}
// X 141411
double f16179(Value m3_94764, double eye4_94739, double k_94738) { 
return ((num(m3_94764) - eye4_94739) * k_94738);
}
Value w16179(const Call& c) { (void)c; const double eye4_94739 = num(c.fn->held_()[0]); const double k_94738 = num(c.fn->held_()[1]); return Value(f16179(c[0], eye4_94739, k_94738)); }
// gate3 141478
Value f16182(Value m3_94781, Value c2_94782, Value name_94783, Value dash_94784, Value X_94740, Value w_94708, Value x_94707, Value sky2_94728, Value ve_94744, double foot8_94769, Value wide4_94714, Value h4_94709, Value lane3_94742, Value f3_94713, Value t_94704, double eye4_94739, double k_94738) { Globals& G = *now_; 
double p_94785 = f16179(m3_94781, eye4_94739, k_94738);
if (((p_94785 < (-60.0)) || less(Value(p_94785), add(w_94708, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t234136 = c2_94782; set(x_94707, NM(158), t234136, SITE(149033)); t234136; });
(void)({ const double t234137 = 1.5; set(x_94707, NM(162), Value(t234137), SITE(149034)); t234137; });
(void)({ const Value t234138 = x_94707; ({ const Value t234139[] = {({ const Value t234140 = dash_94784; truthy(t234140) ? t234140 : Value(array()); })}; invoke(t234138, NM(1124), SITE(149035), t234139, uint32_t(1)); }); });
(void)({ const Value t234141 = x_94707; invoke(t234141, NM(159), SITE(149036), nullptr, uint32_t(0)); });
(void)({ const Value t234142 = x_94707; ({ const Value t234143[] = {Value(p_94785), sky2_94728}; invoke(t234142, NM(166), SITE(149037), t234143, uint32_t(2)); }); });
(void)({ const Value t234144 = x_94707; ({ const Value t234145[] = {Value(p_94785), (truthy(ve_94744) ? Value(foot8_94769) : (truthy(wide4_94714) ? Value(Jmin(num(h4_94709), num(add(element(lane3_94742, 1.0), Value(24.0))))) : h4_94709))}; invoke(t234144, NM(165), SITE(149038), t234145, uint32_t(2)); }); });
(void)({ const Value t234146 = x_94707; invoke(t234146, NM(163), SITE(149039), nullptr, uint32_t(0)); });
(void)({ const Value t234147 = x_94707; ({ const Value t234148[] = {Value(array())}; invoke(t234147, NM(1124), SITE(149040), t234148, uint32_t(1)); }); });
if (truthy(({ const Value t234151 = ({ const Value t234149 = wide4_94714; !truthy(t234149) ? t234149 : Value((((p_94785 + 5.0) < (num(get(f3_94713, NM(3529), SITE(149041))) - 8.0)) || ((p_94785 + 40.0) > ((num(w_94708) - num(get(f3_94713, NM(3530), SITE(149042)))) + 8.0)))); }); truthy(t234151) ? t234151 : Value(((!truthy(m3_94781) && equal(get(t_94704, NM(1756), SITE(149043)), Value(0.0))) && ({ Value t234150 = get(t_94704, NM(2395), SITE(149044)); !equal(t234150, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t234153 = ({ const Value t234152[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234152, uint32_t(2)); }); set(x_94707, NM(24), t234153, SITE(149045)); t234153; });
if (truthy(ve_94744)) {
(void)({ const Value t234154 = ve_94744; ({ const Value t234155[] = {x_94707, name_94783, Value((p_94785 + 5.0)), add(sky2_94728, Value(10.0)), get(G.C_30, NM(37), SITE(149046))}; invoke(t234154, NM(37), SITE(149047), t234155, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234156 = get(G.C_30, NM(857), SITE(149048)); set(x_94707, NM(25), t234156, SITE(149049)); t234156; });
(void)({ const Value t234157 = x_94707; ({ const Value t234158[] = {name_94783, Value((p_94785 + 5.0)), add(sky2_94728, Value(10.0))}; invoke(t234157, NM(29), SITE(149050), t234158, uint32_t(3)); }); });
}
}
return undefined;
}
// function 141964
Value w16228(const Call& c) { Globals& G = *now_; (void)c;     Value p_94948 = c[0]; 
return ({ Obj* t234453 = object(4); copyInto(t234453, p_94948); t234453->put(NM(939), Value(({ Value t234454 = get(p_94948, NM(49), SITE(149314)); equal(t234454, get(G.D7_4338, NM(939), SITE(149315))); }))); t234453->put(NM(3542), ({ const Value t234455[] = {add(({ const Value t234456[] = {get(p_94948, NM(49), SITE(149316))}; call(G.pre_4334, undefined, t234456, uint32_t(1)); }), TX(13824)), Value(object())}; call(G.read4_4331, undefined, t234455, uint32_t(2)); })); t234453->put(NM(3543), ({ const Value t234457[] = {add(({ const Value t234458[] = {get(p_94948, NM(49), SITE(149317))}; call(G.pre_4334, undefined, t234458, uint32_t(1)); }), TX(4802)), null}; call(G.read4_4331, undefined, t234457, uint32_t(2)); })); Value{t234453}; });
}
// set7 142265
Value f16271(Value k_95047, Value name_95048, double lo_95049, Value hi_95050, double st4_95051, Value note2_95052, Value open11_95038) { 
return glue({TX(13918), name_95048, TX(13919), k_95047, TX(13920), k_95047, TX(13921), Value(lo_95049), TX(13922), hi_95050, TX(13923), Value(st4_95051), TX(13924), (equal(k_95047, TX(40)) ? TX(2) : (truthy(open11_95038) ? TX(2) : TX(13925))), TX(13926), note2_95052, TX(13927)});
}
// function 142509
Value w16303(const Call& c) { (void)c;   const Value d_95133 = c.fn->held_()[0];  Value p_95135 = c[0]; 
return Value(less(p_95135, d_95133, 3));
}
// doused 143063
Value w16336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95220 = get(self, NM(939), SITE(150399));
if (truthy(({ const Value t235550 = get(n3_95220, NM(2402), SITE(150400)); truthy(t235550) ? t235550 : Value((!truthy(get(n3_95220, NM(1206), SITE(150401))) && !truthy(get(get(n3_95220, NM(2340), SITE(150402)), NM(1206), SITE(150403))))); }))) {
return undefined;
}
(void)({ const bool t235551 = true; set(n3_95220, NM(2402), Value(t235551), SITE(150404)); t235551; });
(void)({ const bool t235552 = false; set(n3_95220, NM(1206), Value(t235552), SITE(150405)); t235552; });
(void)({ const Value t235553 = null; set(n3_95220, NM(3612), t235553, SITE(150406)); t235553; });
if ((less(get(self, NM(2138), SITE(150407)), Value(0.0), 1) && !truthy(get(n3_95220, NM(2048), SITE(150408))))) {
{
(void)({ const double t235554 = Jmin(num(get(self, NM(2138), SITE(150409))), 0.5); set(self, NM(2138), Value(t235554), SITE(150410)); t235554; });
(void)({ const double t235555 = Jmin(num(get(self, NM(1444), SITE(150411))), 3.0); set(self, NM(1444), Value(t235555), SITE(150412)); t235555; });
return ({ const Value t235556 = self; ({ const Value t235557[] = {Value(0.8), Value(3.0), listed({TX(13980), TX(13975)}), made(SHAPE(2270), {Value(0.15), Value(0.8)})}; invoke(t235556, NM(3596), SITE(150413), t235557, uint32_t(4)); }); });
}
}
double w_95221 = (truthy(({ const Value t235562 = ({ const Value t235558 = get(self, NM(1358), SITE(150414)); ({ const Value t235559[] = {Value(function(w16337, "", 1, {self}, 2))}; invoke(t235558, NM(55), SITE(150415), t235559, uint32_t(1)); }); }); truthy(t235562) ? t235562 : ({ const Value t235560 = get(self, NM(445), SITE(150416)); ({ const Value t235561[] = {Value(function(w16338, "", 1, {}, 2))}; invoke(t235560, NM(55), SITE(150417), t235561, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t235563 = self; ({ const Value t235564[] = {Value(0.2)}; invoke(t235563, NM(3347), SITE(150418), t235564, uint32_t(1)); }); });
(void)({ const Value t235567 = ({ const Value t235565 = get(self, NM(445), SITE(150419)); ({ const Value t235566[] = {Value(function(w16339, "", 1, {}, 2))}; invoke(t235565, NM(52), SITE(150420), t235566, uint32_t(1)); }); }); set(self, NM(445), t235567, SITE(150421)); t235567; });
(void)({ const Value t235568 = self; ({ const Value t235569[] = {Value(3.0), listed({TX(974), TX(974), TX(13988)}), made(SHAPE(2270), {Value(0.6), Value(w_95221)})}; invoke(t235568, NM(2767), SITE(150422), t235569, uint32_t(3)); }); });
(void)({ const Value t235570 = self; ({ const Value t235571[] = {Value((num(get(self, NM(1041), SITE(150423))) * 0.5)), Value(2.0), listed({TX(1220), TX(13974)}), made(SHAPE(2267), {Value((w_95221 + 2.0))})}; invoke(t235570, NM(3596), SITE(150424), t235571, uint32_t(4)); }); });
return undefined;
}
// play 143296
Value w16356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95287 = c[0]; Value g_95288 = c[1]; Value t235902 = c[2]; if (t235902.undef()) t235902 = Value(object()); const Value t235903 = t235902; needObject(t235903); Value t235904 = get(t235903, NM(554), SITE(150747)); if (t235904.undef()) t235904 = Value(0.3); Value q2_95289 = t235904; Value t235905 = get(t235903, NM(856), SITE(150748)); if (t235905.undef()) t235905 = Value(0.0); Value wait_95290 = t235905; Value t235906 = get(t235903, NM(2605), SITE(150749)); if (t235906.undef()) t235906 = Value(false); Value soon2_95291 = t235906; Value t235907 = get(t235903, NM(3398), SITE(150750)); if (t235907.undef()) t235907 = Value(0.0); Value layers_95292 = t235907; Value t235908 = get(t235903, NM(1133), SITE(150751)); if (t235908.undef()) t235908 = Value(false); Value small11_95293 = t235908; Value t235909 = get(t235903, NM(852), SITE(150752)); if (t235909.undef()) t235909 = Value(false); Value one8_95294 = t235909; Value t235910 = get(t235903, NM(3597), SITE(150753)); if (t235910.undef()) t235910 = Value(false); Value inHush_95295 = t235910; 
Value S37_95296 = ({ const Value t235911 = get(self, NM(3579), SITE(150754)); truthy(t235911) ? t235911 : Value(1.0); }); Value ask2_95297 = ({ const Value t235912 = listed({g_95288}); invoke(t235912, NM(637), SITE(150755), nullptr, uint32_t(0)); }); Value may_95298 = ({ const Value t235913 = ask2_95297; ({ const Value t235914[] = {Value(function(w16357, "", 1, {pri_95287, self}, 2))}; invoke(t235913, NM(52), SITE(150756), t235914, uint32_t(1)); }); });
(void)(g_95288 = ({ const Value t235917 = element(may_95298, double(i32(({ Value t235916 = ({ const Value t235915 = self; invoke(t235915, NM(1269), SITE(150757), nullptr, uint32_t(0)); }); (num(t235916) * num(lengthOf(may_95298, SITE(150758)))); })) | i32(0.0))); !t235917.none() ? t235917 : element(ask2_95297, 0.0); }));
Value c2_95299 = null; Value many4_95300 = undefined; Value want_95301 = undefined;
for (Walk t235918(({ const Value t235919[] = {(truthy(element(({ Value t235924 = G.KIND12_4375; element(t235924, g_95288); }), 4.0)) ? may_95298 : ({ Arr* t235920 = array(5); t235920->push(g_95288); spread(t235920, may_95298); t235920->push(({ Value t235921 = G.INSTEAD_4376; element(t235921, g_95288); })); t235920->push(({ const bool t235922 = less(pri_95287, Value(1.0), 1); !t235922 ? Value(t235922) : TX(13975); })); t235920->push(({ const bool t235923 = less(pri_95287, Value(1.0), 1); !t235923 ? Value(t235923) : TX(974); })); Value{t235920}; }))}; construct(global(NM(454), SITE(150759)), t235919, uint32_t(1)); })); t235918.next();) { Value k_95306 = t235918.now();
{
if ((!truthy(k_95306) || !truthy(({ const Value t235925 = self; ({ const Value t235926[] = {k_95306, pri_95287}; invoke(t235925, NM(1598), SITE(150760), t235926, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_95287, Value(2.0), 1) && equal(k_95306, TX(974))) && equal(element(ask2_95297, 0.0), TX(986)))) {
continue;
}
(void)(g_95288 = k_95306);
(void)(many4_95300 = element(({ Value t235927 = G.KIND12_4375; element(t235927, g_95288); }), 3.0));
(void)(want_95301 = (!truthy(many4_95300) ? Value(0.0) : (truthy(({ const Value t235930 = one8_95294; truthy(t235930) ? t235930 : small11_95293; })) ? Value(1.0) : ({ const Value t235928[] = {Value(({ Value t235929 = add(S37_95296, Value(less(q2_95289, Value(0.62), 1))); (num(t235929) - double(less(q2_95289, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4383, undefined, t235928, uint32_t(3)); }))));
if (truthy((c2_95299 = ({ const Value t235931 = self; ({ const Value t235932[] = {g_95288, want_95301, many4_95300, (truthy(one8_95294) ? Value(1.0) : add(S37_95296, Value(1.0)))}; invoke(t235931, NM(919), SITE(150761), t235932, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_95299) && less(pri_95287, Value(2.0), 1)) && equal(element(ask2_95297, 0.0), TX(986)))) {
(void)(c2_95299 = ({ const Value t235933 = self; ({ const Value t235934[] = {(g_95288 = TX(986)), Value(0.0), (many4_95300 = Value(1.0)), Value(1.0)}; invoke(t235933, NM(919), SITE(150762), t235934, uint32_t(4)); }); }));
}
if (truthy(({ const bool t235937 = (!truthy(c2_95299) && less(pri_95287, Value(2.0), 1)); !t235937 ? Value(t235937) : ({ const Value t235935 = ask2_95297; ({ const Value t235936[] = {TX(974)}; invoke(t235935, NM(277), SITE(150763), t235936, uint32_t(1)); }); }); }))) {
{
Value l_95307 = ({ Value t235939; t235939 = ({ const Value t235942 = ({ const Value t235940 = get(get(self, NM(1506), SITE(150764)), NM(3461), SITE(150765)); if (t235940.none()) goto L235938; ({ const Value t235941[] = {Value(function(w16358, "", 1, {S37_95296, self}, 2))}; invoke(t235940, NM(52), SITE(150766), t235941, uint32_t(1)); }); }); ({ const Value t235943[] = {Value(function(w16359, "", 2, {self}, 2))}; invoke(t235942, NM(67), SITE(150767), t235943, uint32_t(1)); }); }); L235938: t235939; });
if (truthy(({ Value t235945; t235945 = ({ const Value t235946 = l_95307; if (t235946.none()) goto L235944; lengthOf(t235946, SITE(150768)); }); L235944: t235945; }))) {
{
(void)(c2_95299 = element(l_95307, 0.0));
(void)(g_95288 = TX(974));
(void)(many4_95300 = Value(1.0));
(void)(want_95301 = get(c2_95299, NM(177), SITE(150769)));
(void)({ Value t235948 = get(self, NM(2876), SITE(150771)); Value t235949 = get(c2_95299, NM(49), SITE(150772)); ({ const Value t235947 = get(self, NM(336), SITE(150770)); put(t235948, t235949, t235947); t235947; }); });
}
}
}
}
if (!truthy(c2_95299)) {
return ({ Value t235951; t235951 = ({ const Value t235952 = self; const Value t235953 = get(t235952, NM(1913), SITE(150773)); if (t235953.none()) goto L235950; ({ const Value t235954[] = {made(SHAPE(2276), {get(self, NM(122), SITE(150774)), get(self, NM(336), SITE(150775)), ({ const Value t235955 = ask2_95297; ({ const Value t235956[] = {TX(1397)}; invoke(t235955, NM(17), SITE(150776), t235956, uint32_t(1)); }); }), pri_95287})}; call(t235953, t235952, t235954, uint32_t(1)); }); }); L235950: t235951; });
}
Value late3_95302 = add(wait_95290, Value((truthy(soon2_95291) ? (0.2 + (0.15 * num(({ const Value t235957 = self; invoke(t235957, NM(1269), SITE(150777), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t235958 = self; invoke(t235958, NM(1269), SITE(150778), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t235959 = self; ({ const Value t235960[] = {c2_95299, pri_95287, late3_95302, q2_95289, ({ Obj* t235961 = object(3); t235961->put(NM(3597), inHush_95295); copyInto(t235961, ({ const Value t235965 = element(({ Value t235962 = G.KIND12_4375; element(t235962, g_95288); }), 4.0); !truthy(t235965) ? t235965 : ({ const Value t235963 = self; ({ const Value t235964[] = {c2_95299}; invoke(t235963, NM(960), SITE(150779), t235964, uint32_t(1)); }); }); })); copyInto(t235961, ({ const bool t235970 = !truthy(element(({ Value t235966 = G.KIND12_4375; element(t235966, g_95288); }), 4.0)); !t235970 ? Value(t235970) : made(SHAPE(318), {Value((truthy(({ const bool t235969 = !truthy(many4_95300); t235969 ? Value(t235969) : small11_95293; })) ? (0.4 + (0.6 * num(({ const Value t235967 = self; invoke(t235967, NM(1269), SITE(150780), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t235968 = self; invoke(t235968, NM(1269), SITE(150781), nullptr, uint32_t(0)); }))))))}); })); Value{t235961}; })}; invoke(t235959, NM(3622), SITE(150782), t235960, uint32_t(5)); }); });
if (truthy(({ const Value t235972 = ({ const bool t235971 = !truthy(many4_95300); t235971 ? Value(t235971) : small11_95293; }); truthy(t235972) ? t235972 : one8_95294; }))) {
return undefined;
}
double more7_95303 = Jmin(2.0, num(({ Value t235974 = add(layers_95292, Value(((({ Value t235973 = want_95301; (num(t235973) - num(get(c2_95299, NM(177), SITE(150783)))); }) > 1.0) ? 1.0 : 0.0))); add(t235974, Value(((less(q2_95289, Value(0.8), 1) && less(S37_95296, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_95304 = Jsign(num(({ const Value t235976 = get(({ Value t235975 = get(self, NM(445), SITE(150784)); element(t235975, (num(lengthOf(get(self, NM(445), SITE(150785)), SITE(150786))) - 1.0)); }), NM(741), SITE(150787)); truthy(t235976) ? t235976 : Value(1.0); })));
{ double i_95311 = 0.0;
for (; (i_95311 < more7_95303); (i_95311 = (i_95311 + 1.0))) {
{
Value d_95312 = ({ const Value t235978 = self; ({ const Value t235979[] = {g_95288, want_95301, many4_95300}; invoke(t235978, NM(919), SITE(150788), t235979, uint32_t(3)); }); });
if (!truthy(d_95312)) {
break;
}
(void)(side7_95304 = (-side7_95304));
(void)({ const Value t235980 = self; ({ const Value t235981[] = {d_95312, pri_95287, ({ Value t235983 = add(late3_95302, Value(0.12)); add(t235983, Value((0.4 * num(({ const Value t235982 = self; invoke(t235982, NM(1269), SITE(150789), nullptr, uint32_t(0)); }))))); }), q2_95289, made(SHAPE(2277), {Value((0.4 + (0.4 * num(({ const Value t235984 = self; invoke(t235984, NM(1269), SITE(150790), nullptr, uint32_t(0)); }))))), Value(({ double t235986 = side7_95304; (t235986 * (0.3 + (0.5 * num(({ const Value t235985 = self; invoke(t235985, NM(1269), SITE(150791), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t235980, NM(3622), SITE(150792), t235981, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 143676
Value w16414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95480 = c[0]; 
(void)({ const Value t236639 = b_95480; set(self, NM(571), t236639, SITE(151478)); t236639; });
(void)({ const bool t236640 = false; set(self, NM(3209), Value(t236640), SITE(151479)); t236640; });
return undefined;
}
// airy 143722
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value e_95502 = c[0]; Value a2_95503 = c[1]; Value b_95504 = c[2]; 
return Value(({ Value t236666 = ({ const Value t236664[] = {get(e_95502, NM(273), SITE(151493)), a2_95503, b_95504}; call(G.up3_4389, undefined, t236664, uint32_t(3)); }); (num(t236666) * (1.0 - num(({ const Value t236665[] = {get(e_95502, NM(273), SITE(151494)), Value(9.0), Value(12.0)}; call(G.up3_4389, undefined, t236665, uint32_t(3)); })))); }));
}
// function 143763
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value e_95541 = c[0]; 
return Value((({ Value t236981 = ({ const Value t236978[] = {e_95541, TX(1907), TX(1908), TX(14011)}; call(G.at12_4391, undefined, t236978, uint32_t(4)); }); (num(t236981) * num(({ const Value t236979 = e_95541; ({ const Value t236980[] = {Value(0.0), Value(5.0)}; invoke(t236979, NM(377), SITE(151652), t236980, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143797
Value w16491(const Call& c) { (void)c;     Value e_95572 = c[0]; 
return Value((({ double t237211 = ({ double t237208 = ({ Value t237205 = ({ const Value t237201 = e_95572; ({ const Value t237202[] = {TX(88), TX(7993), TX(1799), TX(182), TX(1903)}; invoke(t237201, NM(53), SITE(151759), t237202, uint32_t(5)); }); }); (num(t237205) * (truthy(({ const Value t237203 = e_95572; ({ const Value t237204[] = {TX(199)}; invoke(t237203, NM(53), SITE(151760), t237204, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t237208 * num(({ const Value t237206 = e_95572; ({ const Value t237207[] = {Value((-1.0)), Value(4.0)}; invoke(t237206, NM(377), SITE(151761), t237207, uint32_t(2)); }); }))); }); (t237211 * num(add(Value(0.35), ({ const Value t237209 = e_95572; ({ const Value t237210[] = {Value(205.0), Value(335.0)}; invoke(t237209, NM(395), SITE(151762), t237210, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143809
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value e_95584 = c[0]; 
return Value((({ Value t237279 = ({ const Value t237276[] = {e_95584, TX(14027)}; call(G.at12_4391, undefined, t237276, uint32_t(2)); }); (num(t237279) * num(({ const Value t237277 = e_95584; ({ const Value t237278[] = {Value(0.0), Value(5.0)}; invoke(t237277, NM(377), SITE(151791), t237278, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143840
Value w16531(const Call& c) { (void)c;     Value e_95612 = c[0]; 
return Value((({ double t237441 = ({ Value t237438 = ({ const Value t237433 = e_95612; ({ const Value t237434[] = {TX(1854), TX(57)}; invoke(t237433, NM(53), SITE(151875), t237434, uint32_t(2)); }); }); (num(t237438) * num(({ Value t237437 = ({ double t237436 = ({ double t237435 = (num(get(e_95612, NM(3663), SITE(151876))) * 1.4); (t237435 + (0.6 * num(get(e_95612, NM(263), SITE(151877))))); }); add(Value(t237436), get(e_95612, NM(3664), SITE(151878))); }); add(t237437, Value((0.4 * num(get(e_95612, NM(326), SITE(151879)))))); }))); }); (t237441 * num(({ const Value t237439 = e_95612; ({ const Value t237440[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t237439, NM(395), SITE(151880), t237440, uint32_t(3)); }); }))); }) * 0.9));
}
// function 143862
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value e_95632 = c[0]; 
return Value((({ Value t237602 = (equal(get(e_95632, NM(78), SITE(151947)), TX(34)) ? ({ const Value t237598 = e_95632; ({ const Value t237599[] = {TX(191), TX(1829)}; invoke(t237598, NM(53), SITE(151946), t237599, uint32_t(2)); }); }) : ({ const Value t237600[] = {e_95632, TX(7993), TX(14027), TX(14045)}; call(G.at12_4391, undefined, t237600, uint32_t(4)); })); (num(t237602) * num(({ const Value t237601[] = {e_95632, Value(3.0), Value(6.0)}; call(G.airy_4396, undefined, t237601, uint32_t(3)); }))); }) * 0.5));
}
// function 144133
Value w16754(const Call& c) { (void)c;     Value e_95843 = c[0]; 
return Value((({ Value t238887 = ({ const Value t238883 = e_95843; ({ const Value t238884[] = {TX(199), TX(14018), TX(52)}; invoke(t238883, NM(53), SITE(152597), t238884, uint32_t(3)); }); }); (num(t238887) * num(({ const Value t238885 = e_95843; ({ const Value t238886[] = {Value(0.0), Value(5.0)}; invoke(t238885, NM(377), SITE(152598), t238886, uint32_t(2)); }); }))); }) * 0.7));
}
// near 144250
Value w16800(const Call& c) { (void)c;   const Value S37_95900 = c.fn->held_()[0];  Value r_95915 = c[0]; 
return Value((truthy(({ const Value t239319 = S37_95900; ({ const Value t239320[] = {r_95915}; invoke(t239319, NM(447), SITE(152877), t239320, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// gain 146002
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(101), SITE(155593))) ? ({ double t242140 = ({ double t242138 = Jpow(num(get(self, NM(422), SITE(155590))), 1.5); (t242138 * num(get(self, NM(2329), SITE(155591)))); }); (t242140 * num(element(({ Value t242139 = G.PLACE3_4442; element(t242139, get(self, NM(726), SITE(155592))); }), 0.0))); }) : 0.0));
}
// function 146363
Value w17054(const Call& c) { (void)c;   const Value news_96883 = c.fn->held_()[0];  Value q2_96898 = c[0]; 
return listed({q2_96898, ({ const Value t242732[] = {q2_96898}; call(news_96883, undefined, t242732, uint32_t(1)); })});
}
// function 146459
Value w17086(const Call& c) { (void)c;     Value c2_96977 = c[0]; 
return Value(!equal(Value(kindOf(c2_96977)), TX(1754)));
}
// function 148676
Value w17321(const Call& c) { (void)c;   const Value T4_98230 = c.fn->held_()[0]; const Value v_98231 = c.fn->held_()[1];  Value o_98234 = c[0]; 
return Value(((((less(get(o_98234, NM(114), SITE(159074)), Value(0.0), 1) && !truthy(get(o_98234, NM(523), SITE(159075)))) && ({ Value t246280 = get(o_98234, NM(53), SITE(159076)); less(t246280, Value((num(get(T4_98230, NM(924), SITE(159077))) - 0.2)), 0); })) && ({ double t246283 = ({ Value t246281 = get(o_98234, NM(77), SITE(159078)); (num(t246281) - num(get(T4_98230, NM(77), SITE(159079)))); }); (t246283 > (((-num(({ Value t246282 = get(o_98234, NM(58), SITE(159080)); add(t246282, get(T4_98230, NM(58), SITE(159081))); }))) / 2.0) - 0.5)); })) && ({ double t246287 = ({ Value t246284 = get(o_98234, NM(77), SITE(159082)); (num(t246284) - num(get(T4_98230, NM(77), SITE(159083)))); }); (t246287 < ({ double t246286 = ((num(({ Value t246285 = get(o_98234, NM(58), SITE(159084)); add(t246285, get(T4_98230, NM(58), SITE(159085))); })) / 2.0) + 0.5); (t246286 + (Jmax(0.0, (num(v_98231) - num(get(o_98234, NM(167), SITE(159086))))) * 1.2)); })); })));
}
// thirsty 149928
Value w17426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98660 = c[0]; 
Value n3_98661 = ({ const Value t247955 = get(self, NM(119), SITE(161032)); ({ const Value t247956[] = {get(self, NM(1755), SITE(161033)), TX(40)}; invoke(t247955, NM(398), SITE(161034), t247956, uint32_t(2)); }); }); Value dry6_98662 = ({ Value t247958; t247958 = ({ const Value t247960 = get(({ const Value t247959 = get(self, NM(3526), SITE(161035)); invoke(t247959, NM(3808), SITE(161036), nullptr, uint32_t(0)); }), NM(2327), SITE(161037)); if (t247960.none()) goto L247957; get(t247960, NM(441), SITE(161038)); }); L247957: t247958; });
return (truthy(n3_98661) ? listed({(truthy(dry6_98662) ? glue({TX(14281), ({ const Value t247961[] = {Value(({ Value t247962 = get(n3_98661, NM(77), SITE(161039)); (num(t247962) - num(get(self, NM(1755), SITE(161040)))); }))}; call(d_98660, undefined, t247961, uint32_t(1)); })}) : glue({TX(14282), ({ const Value t247963[] = {Value(({ Value t247964 = get(n3_98661, NM(77), SITE(161041)); (num(t247964) - num(get(self, NM(1755), SITE(161042)))); }))}; call(d_98660, undefined, t247963, uint32_t(1)); })})), (truthy(dry6_98662) ? TX(4967) : TX(2))}) : null);
}
// then 151809
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value x_99190 = c[0]; Value k_99191 = c[1]; 
return (equal(k_99191, TX(2482)) ? listed({listed({TX(14385), TX(14660), TX(14661)}), listed({TX(2), TX(14662)})}) : (equal(k_99191, TX(8484)) ? listed({listed({TX(2885), TX(14663), TX(2382)}), listed({TX(2), TX(14664)})}) : listed({listed({TX(2), TX(14665)}), listed({TX(14385), TX(14666), TX(14667)}), listed({TX(2886), TX(14668), TX(14669)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14670)}), listed({TX(2), TX(14671)}), listed({TX(2), TX(14672)}), listed({TX(2), glue({({ const Value t249400[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249400, uint32_t(1)); }), TX(14673)})})})));
}
// then 151900
Value w17663(const Call& c) { (void)c;     Value x_99219 = c[0]; Value k_99220 = c[1]; 
return (equal(k_99220, TX(2452)) ? listed({listed({TX(1392), TX(14751)}), listed({TX(2453), TX(14808), TX(14573)}), listed({TX(1392), TX(14809)}), listed({TX(2453), TX(14810), TX(13737)})}) : listed({listed({TX(2453), TX(14811), TX(13737)}), listed({TX(2), TX(14812)})}));
}
// with 152115
Value w17731(const Call& c) { (void)c;      
return made(SHAPE(2449), {TX(15033)});
}
// then 152141
Value w17735(const Call& c) { (void)c;     Value x_99284 = c[0]; Value k_99285 = c[1]; 
return ({ Arr* t249470 = array(3); spread(t249470, (equal(get(get(x_99284, NM(217), SITE(162598)), NM(85), SITE(162599)), TX(2482)) ? listed({listed({TX(14385), TX(15070), TX(14690)})}) : (equal(k_99285, TX(15065)) ? listed({listed({TX(14385), TX(15071), TX(14690)})}) : listed({listed({TX(14385), TX(15072), TX(14690)})})))); t249470->push(listed({TX(1392), TX(15073)})); t249470->push(listed({TX(2), TX(15074)})); Value{t249470}; });
}
// ask 152185
Value w17742(const Call& c) { (void)c;      
return listed({TX(15103), listed({listed({TX(2201), TX(15104), TX(15105)}), listed({TX(4737), TX(15106), TX(15107)})})});
}
// function 152428
Value w17822(const Call& c) { (void)c;     Value x_99373 = c[0]; 
return Value(less(get(x_99373, NM(336), SITE(162791)), Value((-1.0)), 0));
}
// sec5 152664
Value w17845(const Call& c) { (void)c;     Value v_99403 = c[0]; Value t249580 = c[1]; if (t249580.undef()) t249580 = Value(2.0); Value d_99404 = t249580; 
return ({ const Value t249581 = v_99403; ({ const Value t249582[] = {d_99404}; invoke(t249581, NM(174), SITE(162816), t249582, uint32_t(1)); }); });
}
// setting 153021
Value w17909(const Call& c) { (void)c;     Value car3_99532 = c[0]; 
return glue({({ const Value t249768 = ({ Value t249766; t249766 = ({ const Value t249767 = get(car3_99532, NM(179), SITE(162931)); if (t249767.none()) goto L249765; get(t249767, NM(2051), SITE(162932)); }); L249765: t249766; }); truthy(t249768) ? t249768 : Value(0.0); }), TX(1397), ({ const Value t249772 = ({ Value t249770; t249770 = ({ const Value t249771 = get(car3_99532, NM(179), SITE(162933)); if (t249771.none()) goto L249769; get(t249771, NM(1914), SITE(162934)); }); L249769: t249770; }); truthy(t249772) ? t249772 : Value(1.0); }), TX(1397), get(get(car3_99532, NM(1696), SITE(162935)), NM(56), SITE(162936))});
}
// function 153545
Value w18014(const Call& c) { (void)c;     Value c3_99718 = c[0]; 
return Value(f4986(c3_99718, undefined, undefined));
}
// ok 153612
Value w18062(const Call& c) { (void)c;     Value s2_99751 = c[0]; 
return ({ const Value t250189 = get(s2_99751, NM(1391), SITE(163234)); ({ const Value t250190[] = {Value(function(w18063, "", 1, {s2_99751}, 2))}; invoke(t250189, NM(55), SITE(163235), t250190, uint32_t(1)); }); });
}
// broke 154151
Value w18156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99961 = c[0]; 
(void)({ const Value t250934[] = {s2_99961}; call(G.free2_4792, undefined, t250934, uint32_t(1)); });
(void)({ const Value t250935[] = {({ const Value t250936[] = {s2_99961}; call(G.hopeless_4802, undefined, t250936, uint32_t(1)); }), TX(15531)}; call(G.need2_4791, undefined, t250935, uint32_t(2)); });
Value keep4_99962 = element(({ const Value t250939 = ({ const Value t250937 = get(s2_99961, NM(1391), SITE(163755)); ({ const Value t250938[] = {Value(function(w18157, "", 1, {}, 2))}; invoke(t250937, NM(52), SITE(163756), t250938, uint32_t(1)); }); }); ({ const Value t250940[] = {Value(function(w18158, "", 2, {}, 2))}; invoke(t250939, NM(67), SITE(163757), t250940, uint32_t(1)); }); }), 0.0);
(void)({ const Value t250943 = ({ const Value t250941 = get(s2_99961, NM(1391), SITE(163758)); ({ const Value t250942[] = {Value(function(w18159, "", 1, {keep4_99962}, 2))}; invoke(t250941, NM(52), SITE(163759), t250942, uint32_t(1)); }); }); set(s2_99961, NM(1391), t250943, SITE(163760)); t250943; });
(void)({ const Value t250944 = null; set(s2_99961, NM(1960), t250944, SITE(163761)); t250944; });
if (truthy(get(s2_99961, NM(1083), SITE(163762)))) {
(void)({ Value t250946 = get(s2_99961, NM(1083), SITE(163763)); ({ const Value t250945 = Value(array()); set(t250946, NM(1970), t250945, SITE(163764)); t250945; }); });
}
if (less(get(s2_99961, NM(885), SITE(163765)), Value(0.0), 0)) {
(void)f4981(s2_99961, Value((-num(get(s2_99961, NM(885), SITE(163766))))), TX(3023));
}
(void)({ const Value t250947[] = {s2_99961, Value((-20.0))}; call(G.known2_4685, undefined, t250947, uint32_t(2)); });
(void)({ Value t250950 = get(s2_99961, NM(1926), SITE(163767)); ({ const Value t250949 = add(({ const Value t250948[] = {s2_99961}; call(G.stamp2_4718, undefined, t250948, uint32_t(1)); }), Value(40.0)); set(t250950, NM(3892), t250949, SITE(163768)); t250949; }); });
(void)({ Value t250953 = get(s2_99961, NM(1926), SITE(163771)); ({ const Value t250952 = add(({ const Value t250951 = get(get(s2_99961, NM(1926), SITE(163769)), NM(1931), SITE(163770)); truthy(t250951) ? t250951 : Value(0.0); }), Value(1.0)); set(t250953, NM(1931), t250952, SITE(163772)); t250952; }); });
(void)({ const Value t250954[] = {s2_99961, TX(15532), TX(2754)}; call(G.note_4681, undefined, t250954, uint32_t(3)); });
return undefined;
}
// fieldOf 154833
Value w18238(const Call& c) { (void)c;     Value e_100145 = c[0]; Value id_100146 = c[1]; 
return ({ Value t251585; t251585 = ({ const Value t251586 = get(e_100145, NM(2107), SITE(164309)); if (t251586.none()) goto L251584; element(t251586, id_100146); }); L251584: t251585; });
}
// tuneLimits 154889
Value w18239(const Call& c) { (void)c;     Value car3_100147 = c[0]; 
return made(SHAPE(2484), {listed({Value(0.8), Value((truthy(get(get(car3_100147, NM(531), SITE(164310)), NM(1914), SITE(164311))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t251588 = get(get(car3_100147, NM(531), SITE(164312)), NM(2051), SITE(164313)); !truthy(t251588) ? t251588 : Value(less(({ const Value t251587 = get(car3_100147, NM(676), SITE(164314)); truthy(t251587) ? t251587 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t251589 = get(car3_100147, NM(1922), SITE(164315)); truthy(t251589) ? t251589 : Value(1.0); }), ({ const Value t251590 = get(car3_100147, NM(1922), SITE(164316)); truthy(t251590) ? t251590 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 155778
Value w18338(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100359 = c[0]; 
return ({ const Value t252439[] = {c3_100359}; call(G.winterCar_4843, undefined, t252439, uint32_t(1)); });
}
// function 155792
Value w18351(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100364 = c.fn->held_()[0]; const Value c2_100367 = c.fn->held_()[1];  Value x_100385 = c[0]; 
return ({ const Value t252737[] = {s2_100364, c2_100367, x_100385, Value(false)}; call(G.spell2_4748, undefined, t252737, uint32_t(4)); });
}
// race 155948
Value w18442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100537 = c[0]; const Value t253153 = c[1]; needObject(t253153); Value began_100538 = get(t253153, NM(2788), SITE(165934)); Value done2_100539 = get(t253153, NM(860), SITE(165935)); Value home2_100540 = get(t253153, NM(447), SITE(165936)); 
const Value t253154 = get(self, NM(3526), SITE(165937)); needObject(t253154); Value S37_100541 = get(t253154, NM(601), SITE(165938)); Value applyCar2_100542 = get(t253154, NM(3903), SITE(165939)); Value go4_100543 = get(t253154, NM(918), SITE(165940)); Value l_100544 = ({ const Value t253156 = ({ Value t253155 = G.LEVELS3_4009; element(t253155, get(run9_100537, NM(422), SITE(165941))); }); truthy(t253156) ? t253156 : element(G.LEVELS3_4009, 1.0); });
(void)({ const Value t253157 = self; ({ const Value t253158[] = {made(SHAPE(2555), {run9_100537, get(run9_100537, NM(930), SITE(165942)), began_100538, done2_100539, home2_100540})}; invoke(t253157, NM(371), SITE(165943), t253158, uint32_t(1)); }); });
(void)({ const Value t253159 = get(run9_100537, NM(1337), SITE(165944)); set(S37_100541, NM(1337), t253159, SITE(165945)); t253159; });
(void)({ const Value t253160 = get(run9_100537, NM(422), SITE(165946)); set(S37_100541, NM(422), t253160, SITE(165947)); t253160; });
(void)({ const double t253161 = double(equal(get(run9_100537, NM(261), SITE(165948)), TX(3336))); set(S37_100541, NM(1738), Value(t253161), SITE(165949)); t253161; });
(void)({ const Value t253167 = ({ Obj* t253162 = object(7); copyInto(t253162, get(l_100544, NM(179), SITE(165950))); t253162->put(NM(82), get(get(S37_100541, NM(2327), SITE(165951)), NM(82), SITE(165952))); t253162->put(NM(1048), get(get(S37_100541, NM(2327), SITE(165953)), NM(1048), SITE(165954))); t253162->put(NM(271), get(get(S37_100541, NM(2327), SITE(165955)), NM(271), SITE(165956))); copyInto(t253162, ({ const Value t253163 = global(NM(50), SITE(165957)); ({ const Value t253164[] = {({ const Value t253165 = G.TASTE_4008; ({ const Value t253166[] = {Value(function(w18443, "", 1, {S37_100541}, 2))}; invoke(t253165, NM(16), SITE(165958), t253166, uint32_t(1)); }); })}; invoke(t253163, NM(1082), SITE(165959), t253164, uint32_t(1)); }); })); t253162->put(NM(2328), Value(2.0)); t253162->put(NM(2117), Value(1.0)); Value{t253162}; }); set(S37_100541, NM(2327), t253167, SITE(165960)); t253167; });
(void)({ const Value t253168 = self; ({ const Value t253169[] = {run9_100537}; invoke(t253168, NM(929), SITE(165961), t253169, uint32_t(1)); }); });
(void)({ Value t253175 = get(S37_100541, NM(1784), SITE(165965)); ({ const double t253174 = (truthy(get(run9_100537, NM(457), SITE(165964))) ? 62.0 : Jmax(40.0, ({ double t253173 = G.ROOM11_4877; (t253173 + ({ double t253172 = ({ Value t253171 = ({ const Value t253170 = get(self, NM(2319), SITE(165962)); truthy(t253170) ? t253170 : Value(80.0); }); (num(t253171) - G.ROOM11_4877); }); (t253172 * std::exp(((-num(get(run9_100537, NM(2129), SITE(165963)))) / 15.0))); })); }))); set(t253175, NM(2319), Value(t253174), SITE(165966)); t253174; }); });
(void)({ const Value t253176 = TX(38); set(S37_100541, NM(1019), t253176, SITE(165967)); t253176; });
(void)({ const Value t253177[] = {TX(38)}; call(go4_100543, undefined, t253177, uint32_t(1)); });
(void)call(applyCar2_100542, undefined, nullptr, uint32_t(0));
(void)({ const bool t253178 = true; set(get(S37_100541, NM(1784), SITE(165968)), NM(101), Value(t253178), SITE(165969)); t253178; });
(void)({ const Value t253179 = get(self, NM(3526), SITE(165970)); ({ const Value t253180[] = {get(run9_100537, NM(226), SITE(165971)), get(S37_100541, NM(110), SITE(165972)), ({ Value t253182; t253182 = ({ const Value t253183 = get(run9_100537, NM(1983), SITE(165973)); if (t253183.none()) goto L253181; get(t253183, NM(110), SITE(165974)); }); L253181: t253182; })}; invoke(t253179, NM(2112), SITE(165975), t253180, uint32_t(3)); }); });
return undefined;
}
// land 155981
Value w18445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_100553 = ({ Value t253220; t253220 = ({ const Value t253222 = get(({ const Value t253221 = get(self, NM(3526), SITE(166010)); invoke(t253221, NM(3519), SITE(166011), nullptr, uint32_t(0)); }), NM(179), SITE(166012)); if (t253222.none()) goto L253219; get(t253222, NM(78), SITE(166013)); }); L253219: t253220; }); Value l_100554 = ({ const Value t253225 = element(G.LANDS6_4874, v_100553); truthy(t253225) ? t253225 : ({ const Value t253223 = G.LANDS6_4874; ({ const Value t253224[] = {Value(function(w18446, "", 1, {v_100553}, 2))}; invoke(t253223, NM(355), SITE(166014), t253224, uint32_t(1)); }); }); });
return ({ const Value t253226[] = {({ const Value t253230 = ({ Value t253228; t253228 = ({ const Value t253229 = l_100554; if (t253229.none()) goto L253227; get(t253229, NM(49), SITE(166015)); }); L253227: t253228; }); !t253230.none() ? t253230 : v_100553; })}; call(G.landOf3_4751, undefined, t253226, uint32_t(1)); });
}
// LOW 156282
Value w18494(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4896);
}
// idle 157511
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6860;
}
// rest3 157692
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101060 = c[0]; 
return Value((truthy(({ const Value t254492[] = {G16_101060}; call(G.fits_4967, undefined, t254492, uint32_t(1)); })) ? G.DECK3_4958 : 0.0));
}
// function 158475
Value w18758(const Call& c) { (void)c;     const Value t255240 = listOf(c[0]); Value t_101330 = element(t255240, 0.0); Value w_101331 = element(t255240, 1.0); Value q2_101332 = element(t255240, 2.0); 
return listed({t_101330, (equal(w_101331, TX(2886)) ? TX(2885) : (equal(w_101331, TX(944)) ? TX(3315) : w_101331)), q2_101332});
}
// function 159205
Value w18890(const Call& c) { (void)c;   const double fly3_101538 = num(c.fn->held_()[0]); const Value c2_101533 = c.fn->held_()[1];  Value p_101540 = c[0]; 
(void)({ const Value t255787 = p_101540; ({ const Value t255788[] = {TX(16411), TX(4138), Value(0.0)}; invoke(t255787, NM(217), SITE(168387), t255788, uint32_t(3)); }); });
(void)({ const Value t255789 = p_101540; ({ const Value t255790[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4236), Value(0.0)}; invoke(t255789, NM(221), SITE(168388), t255790, uint32_t(3)); }); });
if (truthy(fly3_101538)) {
(void)({ const Value t255791 = p_101540; ({ const Value t255792[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_101533, NM(122), SITE(168389))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16412), Value(0.0)}; invoke(t255791, NM(221), SITE(168390), t255792, uint32_t(3)); }); });
} else {
(void)({ const Value t255793 = p_101540; ({ const Value t255794[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4236), Value(0.006)}; invoke(t255793, NM(183), SITE(168391), t255794, uint32_t(3)); }); });
}
return undefined;
}
// under9 159418
Value w18925(const Call& c) { (void)c;     Value p_101629 = c[0]; 
return ({ const Value t256070 = listed({listed({Value(0.5), TX(4068), TX(16454)}), listed({Value(0.72), TX(16455), TX(16456)}), listed({Value(0.94), TX(4173), TX(16457)})}); ({ const Value t256071[] = {Value(function(w18926, "", 2, {p_101629}, 2))}; invoke(t256070, NM(21), SITE(168583), t256071, uint32_t(1)); }); });
}
// function 159938
Value w18972(const Call& c) { (void)c;     Value c2_101746 = c[0]; 
return ({ const Value t256425 = c2_101746; ({ const Value t256426[] = {TX(1081), Value(function(w18973, "", 1, {c2_101746}, 2))}; invoke(t256425, NM(2212), SITE(168809), t256426, uint32_t(2)); }); });
}
// answer2 159989
Value w18985(const Call& c) { (void)c;     Value shop2_101781 = c[0]; Value id_101782 = c[1]; Value n3_101783 = c[2]; Value S37_101784 = c[3]; 
if (equal(id_101782, TX(4185))) {
{
(void)({ const Value t256533[] = {TX(984), Value((-6.0))}; call(S37_101784, undefined, t256533, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101782, TX(639))) {
{
(void)({ const Value t256534[] = {TX(931)}; call(S37_101784, undefined, t256534, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101782, TX(1334))) {
{
(void)({ const Value t256535[] = {TX(296)}; call(S37_101784, undefined, t256535, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101782, TX(3782))) {
{
(void)({ const Value t256536[] = {TX(1067)}; call(S37_101784, undefined, t256536, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101782, TX(930))) {
{
(void)({ const Value t256537[] = {TX(3937), Value((-8.0))}; call(S37_101784, undefined, t256537, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101782, TX(4187))) {
{
(void)({ const Value t256538[] = {TX(1132), Value((-6.0))}; call(S37_101784, undefined, t256538, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 160197
Value w19022(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101872 = c[0]; 
const Value t256798 = c2_101872; needObject(t256798); Value P14_101873 = get(t256798, NM(633), SITE(169106)); Value w_101874 = ({ const Value t256799[] = {TX(2880), get(P14_101873, NM(447), SITE(169107))}; construct(G.Way2_4929, t256799, uint32_t(2)); }); double x_101875 = (num(get(P14_101873, NM(257), SITE(169108))) - 0.1); Value tube7_101876 = ({ const Value t256800[] = {get(P14_101873, NM(200), SITE(169109)), TX(4197)}; call(G.has8_5052, undefined, t256800, uint32_t(2)); });
(void)({ const Value t256807 = ({ const Value t256805 = ({ const Value t256803 = ({ const Value t256801 = w_101874; ({ const Value t256802[] = {TX(61), Value(1.4)}; invoke(t256801, NM(922), SITE(169110), t256802, uint32_t(2)); }); }); ({ const Value t256804[] = {TX(790), Value(0.2)}; invoke(t256803, NM(922), SITE(169111), t256804, uint32_t(2)); }); }); ({ const Value t256806[] = {Value(x_101875), Value(0.9)}; invoke(t256805, NM(918), SITE(169112), t256806, uint32_t(2)); }); }); ({ const Value t256808[] = {Value(1.0)}; invoke(t256807, NM(644), SITE(169113), t256808, uint32_t(1)); }); });
Value t0_101877 = get(w_101874, NM(122), SITE(169114));
(void)({ const Value t256817 = ({ const Value t256815 = ({ const Value t256813 = ({ const Value t256811 = ({ const Value t256809 = w_101874; ({ const Value t256810[] = {TX(790), Value(3.0), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.08), Value(0.56)})})})}; invoke(t256809, NM(922), SITE(169115), t256810, uint32_t(3)); }); }); ({ const Value t256812[] = {TX(61), Value(0.8)}; invoke(t256811, NM(922), SITE(169116), t256812, uint32_t(2)); }); }); ({ const Value t256814[] = {get(P14_101873, NM(447), SITE(169117)), Value(1.0)}; invoke(t256813, NM(918), SITE(169118), t256814, uint32_t(2)); }); }); ({ const Value t256816[] = {TX(816), Value(1.0)}; invoke(t256815, NM(922), SITE(169119), t256816, uint32_t(2)); }); }); invoke(t256817, NM(75), SITE(169120), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101874, NM(122), SITE(169121)), Value(array()), listed({listed({Value(1.2), TX(296), Value(2.0), Value(0.5)}), listed({add(t0_101877, Value(2.5)), TX(296), Value(2.0), Value(0.5)})}), Value(function(w19023, "at", 1, {w_101874, t0_101877, P14_101873}, 2))});
}
// function 160238
Value w19039(const Call& c) { (void)c;      
return Value(1.0);
}
// S19 160251
Value w19044(const Call& c) { Globals& G = *now_; (void)c;     Value t_101909 = c[0]; Value a2_101910 = c[1]; Value b_101911 = c[2]; 
return ({ const Value t256921[] = {Value(({ double t256922 = (num(t_101909) - num(a2_101910)); (t256922 / (num(b_101911) - num(a2_101910))); }))}; call(G.ease17_5085, undefined, t256921, uint32_t(1)); });
}
// extras 160255
Value w19050(const Call& c) { (void)c;      
return undefined;
}
// shadesOn 160367
Value w19055(const Call& c) { (void)c;     Value p_101925 = c[0]; Value t256944 = c[1]; if (t256944.undef()) t256944 = Value(1.0); Value s2_101926 = t256944; 
(void)({ const Value t256945 = p_101925; ({ const Value t256946[] = {Value(((-0.07) * num(s2_101926))), Value(0.0), Value((0.06 * num(s2_101926))), Value((0.034 * num(s2_101926))), TX(14159), Value(0.0), Value(0.01)}; invoke(t256945, NM(126), SITE(169192), t256946, uint32_t(7)); }); });
(void)({ const Value t256947 = p_101925; ({ const Value t256948[] = {Value((0.01 * num(s2_101926))), Value(0.0), Value((0.06 * num(s2_101926))), Value((0.034 * num(s2_101926))), TX(14159), Value(0.0), Value(0.01)}; invoke(t256947, NM(126), SITE(169193), t256948, uint32_t(7)); }); });
(void)({ const Value t256949 = p_101925; ({ const Value t256950[] = {listed({listed({Value(((-0.07) * num(s2_101926))), Value((0.03 * num(s2_101926)))}), listed({Value((0.07 * num(s2_101926))), Value((0.03 * num(s2_101926)))})}), TX(14159), Value((0.008 * num(s2_101926)))}; invoke(t256949, NM(183), SITE(169194), t256950, uint32_t(3)); }); });
return undefined;
}
// function 160459
Value w19063(const Call& c) { (void)c;   const bool truck3_101943 = truthy(c.fn->held_()[0]); const Value shop2_101931 = c.fn->held_()[1];  Value p2_101970 = c[0]; 
(void)({ const Value t257123 = p2_101970; ({ const Value t257124[] = {Value(1.18), Value(0.0), Value(function(w19064, "", 1, {Value(truck3_101943), shop2_101931}, 2))}; invoke(t257123, NM(431), SITE(169279), t257124, uint32_t(3)); }); });
if (equal(get(get(shop2_101931, NM(554), SITE(169280)), NM(1929), SITE(169281)), TX(2585))) {
{
(void)({ const Value t257125 = p2_101970; ({ const Value t257126[] = {Value((-2.05)), Value(0.0), Value(function(w19067, "", 1, {}, 2))}; invoke(t257125, NM(431), SITE(169282), t257126, uint32_t(3)); }); });
(void)({ const Value t257127 = p2_101970; ({ const Value t257128[] = {Value((-1.62)), Value(0.0), Value(function(w19068, "", 1, {}, 2))}; invoke(t257127, NM(431), SITE(169283), t257128, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_101931, NM(554), SITE(169284)), NM(1929), SITE(169285)), TX(4394))) {
(void)({ const Value t257129 = p2_101970; ({ const Value t257130[] = {Value((-1.95)), Value(0.0), Value(function(w19069, "", 1, {}, 2))}; invoke(t257129, NM(431), SITE(169286), t257130, uint32_t(3)); }); });
} else {
if (!truck3_101943) {
(void)({ const Value t257131 = p2_101970; ({ const Value t257132[] = {Value((-1.95)), Value(0.0), Value(function(w19070, "", 1, {}, 2))}; invoke(t257131, NM(431), SITE(169287), t257132, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 160482
Value w19068(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101977 = c[0]; 
return ({ const Value t257172[] = {p3_101977, Value(0.56)}; call(G.sack_1579, undefined, t257172, uint32_t(2)); });
}
// still 160648
Value w19096(const Call& c) { Globals& G = *now_; (void)c;     Value x_102057 = c[0]; Value V3_102058 = c[1]; Value P14_102059 = c[2]; Value s2_102060 = c[3]; 
const Value t257369 = V3_102058; needObject(t257369); Value k_102061 = get(t257369, NM(135), SITE(169447)); Value X_102062 = get(t257369, NM(83), SITE(169448)); Value g_102063 = get(t257369, NM(8), SITE(169449)); Value w_102064 = get(t257369, NM(4), SITE(169450)); Value h4_102065 = get(t257369, NM(182), SITE(169451)); Value B12_102066 = get(V3_102058, NM(88), SITE(169452)); Value R3_102067 = ({ const Value t257370[] = {Value(41.0)}; call(G.rng6_5090, undefined, t257370, uint32_t(1)); }); Value p_102068 = ({ const Value t257371[] = {x_102057, k_102061}; construct(G.Pen2_1496, t257371, uint32_t(2)); }); double L3_102069 = (num(w_102064) / num(k_102061));
Value G16_102070 = ({ const Value t257372 = x_102057; ({ const Value t257373[] = {Value(0.0), Value(0.0), Value(0.0), B12_102066}; invoke(t257372, NM(265), SITE(169453), t257373, uint32_t(4)); }); });
(void)({ const Value t257374 = G16_102070; ({ const Value t257375[] = {Value(0.0), TX(16622)}; invoke(t257374, NM(43), SITE(169454), t257375, uint32_t(2)); }); });
(void)({ const Value t257376 = G16_102070; ({ const Value t257377[] = {Value(1.0), TX(16623)}; invoke(t257376, NM(43), SITE(169455), t257377, uint32_t(2)); }); });
(void)({ const Value t257378 = G16_102070; set(x_102057, NM(25), t257378, SITE(169456)); t257378; });
(void)({ const Value t257379 = x_102057; ({ const Value t257380[] = {Value(0.0), Value(0.0), w_102064, B12_102066}; invoke(t257379, NM(44), SITE(169457), t257380, uint32_t(4)); }); });
{ double n3_102071 = 0.0;
for (; (n3_102071 < 60.0); (n3_102071 = (n3_102071 + 1.0))) {
{
(void)({ const Value t257382 = glue({TX(3773), Value((0.7 * num(call(R3_102067, undefined, nullptr, uint32_t(0))))), TX(21)}); set(x_102057, NM(25), t257382, SITE(169458)); t257382; });
(void)({ const Value t257383 = x_102057; ({ const Value t257384[] = {Value((num(call(R3_102067, undefined, nullptr, uint32_t(0))) * num(w_102064))), Value(((num(call(R3_102067, undefined, nullptr, uint32_t(0))) * num(B12_102066)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t257383, NM(44), SITE(169459), t257384, uint32_t(4)); }); });
}
} }
(void)({ const Value t257385 = p_102068; ({ const Value t257386[] = {({ const Value t257387[] = {add(get(P14_102059, NM(128), SITE(169460)), Value(2.6))}; call(X_102062, undefined, t257387, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_102066) - (3.6 * num(k_102061))))), Value(function(w19097, "", 1, {}, 2))}; invoke(t257385, NM(53), SITE(169461), t257386, uint32_t(3)); }); });
(void)({ const Value t257388 = p_102068; ({ const Value t257389[] = {Value(0.0), B12_102066, Value(function(w19098, "", 1, {Value(L3_102069), R3_102067}, 2))}; invoke(t257388, NM(53), SITE(169462), t257389, uint32_t(3)); }); });
(void)(G16_102070 = ({ const Value t257390 = x_102057; ({ const Value t257391[] = {Value(0.0), B12_102066, Value(0.0), h4_102065}; invoke(t257390, NM(265), SITE(169463), t257391, uint32_t(4)); }); }));
(void)({ const Value t257392 = G16_102070; ({ const Value t257393[] = {Value(0.0), TX(16624)}; invoke(t257392, NM(43), SITE(169464), t257393, uint32_t(2)); }); });
(void)({ const Value t257394 = G16_102070; ({ const Value t257395[] = {Value(1.0), TX(4437)}; invoke(t257394, NM(43), SITE(169465), t257395, uint32_t(2)); }); });
(void)({ const Value t257396 = G16_102070; set(x_102057, NM(25), t257396, SITE(169466)); t257396; });
(void)({ const Value t257397 = x_102057; ({ const Value t257398[] = {Value(0.0), B12_102066, w_102064, Value((num(h4_102065) - num(B12_102066)))}; invoke(t257397, NM(44), SITE(169467), t257398, uint32_t(4)); }); });
{ double n3_102078 = 0.0;
for (; (n3_102078 < (L3_102069 * 30.0)); (n3_102078 = (n3_102078 + 1.0))) {
{
double a2_102079 = (num(call(R3_102067, undefined, nullptr, uint32_t(0))) * num(w_102064)); Value b_102080 = add(B12_102066, Value(({ Value t257400 = call(R3_102067, undefined, nullptr, uint32_t(0)); (num(t257400) * (num(h4_102065) - num(B12_102066))); })));
(void)({ const Value t257401 = (less(call(R3_102067, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4438) : TX(16625)); set(x_102057, NM(158), t257401, SITE(169468)); t257401; });
(void)({ const double t257402 = 1.2; set(x_102057, NM(162), Value(t257402), SITE(169469)); t257402; });
(void)({ const Value t257403 = x_102057; invoke(t257403, NM(159), SITE(169470), nullptr, uint32_t(0)); });
(void)({ const Value t257404 = x_102057; ({ const Value t257405[] = {Value(a2_102079), b_102080}; invoke(t257404, NM(166), SITE(169471), t257405, uint32_t(2)); }); });
(void)({ const Value t257406 = x_102057; ({ const Value t257407[] = {Value((a2_102079 + ((num(call(R3_102067, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_102080) - (0.12 * num(k_102061))))}; invoke(t257406, NM(165), SITE(169472), t257407, uint32_t(2)); }); });
(void)({ const Value t257408 = x_102057; invoke(t257408, NM(163), SITE(169473), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 160766
Value w19119(const Call& c) { (void)c;     Value a3_102146 = c[0]; Value b_102147 = c[1]; 
return (({ Value t257603 = element(b_102147, 0.0); less(t257603, element(a3_102146, 0.0), 1); }) ? b_102147 : a3_102146);
}
// function 162626
Value w19318(const Call& c) { (void)c;     Value q2_102685 = c[0]; 
return listed({q2_102685, TX(3932), Value((-3.0)), Value(0.15)});
}
// function 162642
Value w19329(const Call& c) { (void)c;     Value c2_102694 = c[0]; 
return Value(!looseEqual(get(c2_102694, NM(457), SITE(170418)), null));
}
// open 163096
Value w19380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_102803 = c[0]; Value t259087 = c[1]; if (t259087.undef()) t259087 = null; Value only2_102804 = t259087; 
(void)({ const Value t259088 = room8_102803; set(self, NM(419), t259088, SITE(170742)); t259088; });
Value c2_102805 = get(self, NM(1992), SITE(170743));
if ((!truthy(c2_102805) || !truthy(get(self, NM(627), SITE(170744))))) {
return get(self, NM(3967), SITE(170745));
}
if (!equal(get(self, NM(1964), SITE(170746)), c2_102805)) {
{
(void)({ const Value t259089 = c2_102805; set(self, NM(1964), t259089, SITE(170747)); t259089; });
(void)({ const Value t259090 = get(self, NM(3965), SITE(170748)); invoke(t259090, NM(178), SITE(170749), nullptr, uint32_t(0)); });
(void)({ const Value t259091 = get(self, NM(524), SITE(170750)); invoke(t259091, NM(178), SITE(170751), nullptr, uint32_t(0)); });
(void)({ const Value t259092 = construct(global(NM(454), SITE(170752)), nullptr, uint32_t(0)); set(self, NM(2102), t259092, SITE(170753)); t259092; });
}
}
Value id_102806 = (truthy(only2_102804) ? ({ const Value t259095 = ({ const Value t259094 = ({ Arr* t259093 = array(1); spread(t259093, only2_102804); Value{t259093}; }); invoke(t259094, NM(67), SITE(170754), nullptr, uint32_t(0)); }); invoke(t259095, NM(17), SITE(170755), nullptr, uint32_t(0)); }) : room8_102803);
if (truthy(({ const Value t259100 = ({ const Value t259096 = get(self, NM(524), SITE(170756)); ({ const Value t259097[] = {id_102806}; invoke(t259096, NM(57), SITE(170757), t259097, uint32_t(1)); }); }); truthy(t259100) ? t259100 : Value(({ Value t259099 = get(self, NM(1559), SITE(170758)); less(t259099, ({ const Value t259098 = global(NM(511), SITE(170759)); invoke(t259098, NM(939), SITE(170760), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3967), SITE(170761));
}
(void)({ const Value t259101 = get(self, NM(524), SITE(170762)); ({ const Value t259102[] = {id_102806}; invoke(t259101, NM(232), SITE(170763), t259102, uint32_t(1)); }); });
return ({ const Value t259107 = ({ const Value t259105 = ({ const Value t259103 = self; ({ const Value t259104[] = {c2_102805, room8_102803, only2_102804}; invoke(t259103, NM(570), SITE(170764), t259104, uint32_t(3)); }); }); ({ const Value t259106[] = {Value(function(w19381, "", 1, {id_102806, self}, 2))}; invoke(t259105, NM(2596), SITE(170765), t259106, uint32_t(1)); }); }); set(self, NM(3967), t259107, SITE(170766)); t259107; });
}
// at 163500
Value w19433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_102968 = c[0]; 
return made(SHAPE(2589), {made(SHAPE(2661), {TX(2884), get(get(self, NM(445), SITE(171351)), NM(447), SITE(171352)), Value(1.0), TX(4082), t_102968, made(SHAPE(2582), {listed({Value(0.34), Value(0.06)}), Value((less(t_102968, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w19434, "", 1, {self}, 2))})});
}
// line 163596
Value w19446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103001 = c[0]; Value id_103002 = c[1]; 
Value w_103003 = who4_103001; Value got_103004 = (truthy(element(G.BY_5167, id_103002)) ? id_103002 : ({ Value t259909 = ({ const Value t259908 = get(self, NM(2625), SITE(171537)); Value t259907 = get(t259908, NM(2039), SITE(171535)); if (!truthy(t259907)) { t259907 = Value(object()); set(t259908, NM(2039), t259907, SITE(171536)); } t259907; }); f5862(t259909, who4_103001, id_103002, get(get(self, NM(167), SITE(171538)), NM(115), SITE(171539)), undefined); }));
if (truthy(got_103004)) {
(void)({ const Value t259910 = self; ({ const Value t259911[] = {w_103003, got_103004}; invoke(t259910, NM(3938), SITE(171540), t259911, uint32_t(2)); }); });
}
return undefined;
}
// function 163965
Value w19512(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103236 = c.fn->held_()[0];  Value p2_103243 = c[0]; 
(void)({ const Value t260709[] = {p2_103243, TX(14161)}; call(G.brick_1557, undefined, t260709, uint32_t(2)); });
(void)({ const Value t260710 = p2_103243; ({ const Value t260711[] = {Value(0.04), Value(0.065), Value(function(w19513, "", 1, {}, 2))}; invoke(t260710, NM(431), SITE(172375), t260711, uint32_t(3)); }); });
double f3_103244 = Jmod(num(t_103236), 6.0);
if ((f3_103244 < 0.5)) {
{
(void)({ const Value t260712 = p2_103243; ({ const Value t260713[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16753), Value(0.008)}; invoke(t260712, NM(183), SITE(172376), t260713, uint32_t(3)); }); });
(void)({ const Value t260714 = p2_103243; ({ const Value t260715[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16753), Value(0.008)}; invoke(t260714, NM(183), SITE(172377), t260715, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164103
Value w19551(const Call& c) { (void)c;     Value l_103311 = c[0]; 
return Value(equal(get(l_103311, NM(1019), SITE(172588)), TX(3025)));
}
// function 164852
Value w19671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_103611 = c[0]; 
return ({ const Value t261644 = G.Film_5277; ({ const Value t261645[] = {q2_103611, ({ const Value t261646 = self; ({ const Value t261647[] = {q2_103611}; invoke(t261646, NM(930), SITE(173163), t261647, uint32_t(1)); }); })}; invoke(t261644, NM(2898), SITE(173164), t261645, uint32_t(2)); }); });
}
// planks2 164963
Value w19695(const Call& c) { (void)c;     Value p_103661 = c[0]; Value a2_103662 = c[1]; Value b_103663 = c[2]; Value w_103664 = c[3]; Value h4_103665 = c[4]; Value step4_103666 = c[5]; Value col_103667 = c[6]; Value R3_103668 = c[7]; Value t261769 = c[8]; if (t261769.undef()) t261769 = Value(0.22); Value dark5_103669 = t261769; 
(void)({ const Value t261770 = p_103661; ({ const Value t261771[] = {a2_103662, b_103663, w_103664, h4_103665, col_103667, Value(0.0)}; invoke(t261770, NM(126), SITE(173275), t261771, uint32_t(6)); }); });
{ Value q2_103670 = a2_103662;
for (; ({ Value t261773 = q2_103670; less(t261773, Value((num(add(a2_103662, w_103664)) - 0.01)), 0); }); (void)(q2_103670 = add(q2_103670, step4_103666))) {
{
double e_103671 = Jmin(num(step4_103666), ({ Value t261774 = add(a2_103662, w_103664); (num(t261774) - num(q2_103670)); }));
(void)({ const Value t261775 = p_103661; ({ const Value t261776[] = {q2_103670, b_103663, Value(e_103671), h4_103665, glue({TX(16847), ({ const Value t261777 = Value((num(call(R3_103668, undefined, nullptr, uint32_t(0))) * num(dark5_103669))); ({ const Value t261778[] = {Value(3.0)}; invoke(t261777, NM(174), SITE(173276), t261778, uint32_t(1)); }); }), TX(21)}), Value(0.0)}; invoke(t261775, NM(126), SITE(173277), t261776, uint32_t(6)); }); });
(void)({ const Value t261779 = p_103661; ({ const Value t261780[] = {listed({listed({q2_103670, b_103663}), listed({q2_103670, add(b_103663, h4_103665)})}), TX(16848), Value(0.014)}; invoke(t261779, NM(183), SITE(173278), t261780, uint32_t(3)); }); });
if (less(call(R3_103668, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t261781 = p_103661; ({ const Value t261782[] = {listed({listed({add(q2_103670, Value((e_103671 * 0.5))), add(b_103663, Value((num(h4_103665) * num(call(R3_103668, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t261783 = q2_103670; add(t261783, Value((e_103671 * (0.45 + (0.1 * num(call(R3_103668, undefined, nullptr, uint32_t(0)))))))); }), add(b_103663, Value((num(h4_103665) * num(call(R3_103668, undefined, nullptr, uint32_t(0))))))})}), TX(16849), Value(0.01)}; invoke(t261781, NM(183), SITE(173279), t261782, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// live 165407
Value w19752(const Call& c) { (void)c;      
return undefined;
}
// mid4 167483
Value w20015(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105070 = c[0]; 
return Value((num(({ Value t265389 = get(({ Value t265387 = G.ART_1315; element(t265387, get(q2_105070, NM(110), SITE(175883))); }), NM(534), SITE(175884)); add(t265389, get(({ Value t265388 = G.ART_1315; element(t265388, get(q2_105070, NM(110), SITE(175885))); }), NM(532), SITE(175886))); })) / 2.0));
}
// eleven 168729
Value f20217(Value p2_105682, double W8_105670, double H6_105671) { Globals& G = *now_; 
return ({ const Value t267041[] = {p2_105682, Value(W8_105670), Value(H6_105671), Value(11.0), Value(function(w20218, "", 1, {Value(H6_105671)}, 2))}; call(G.page3_5446, undefined, t267041, uint32_t(5)); });
}
Value w20217(const Call& c) { (void)c; const double W8_105670 = num(c.fn->held_()[0]); const double H6_105671 = num(c.fn->held_()[1]); return Value(f20217(c[0], W8_105670, H6_105671)); }
// function 168859
Value w20242(const Call& c) { (void)c;   const Value E2_105741 = c.fn->held_()[0]; const Value t_105743 = c.fn->held_()[1];  Value p2_105750 = c[0]; 
return ({ const Value t267216 = E2_105741; ({ const Value t267217[] = {p2_105750, t_105743}; invoke(t267216, NM(479), SITE(176684), t267217, uint32_t(2)); }); });
}
// back 170065
Value w20415(const Call& c) { Globals& G = *now_; (void)c;     Value p_106272 = c[0]; Value w_106273 = c[1]; Value h4_106274 = c[2]; Value q2_106275 = c[3]; 
(void)({ const Value t268609[] = {p_106272, Value((-0.1)), add(w_106273, Value(0.2)), add(h4_106274, Value(0.2)), TX(17003)}; call(G.block6_5435, undefined, t268609, uint32_t(5)); });
(void)({ const Value t268610 = p_106272; ({ const Value t268611[] = {Value((-0.1)), Value((-2.0)), add(w_106273, Value(0.2)), Value(2.0), ({ const Value t268612 = p_106272; ({ const Value t268613[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17787)}), listed({Value(1.0), TX(17788)})}; invoke(t268612, NM(236), SITE(177305), t268613, uint32_t(6)); }); }), Value(0.0)}; invoke(t268610, NM(126), SITE(177306), t268611, uint32_t(6)); }); });
(void)({ const Value t268614 = p_106272; ({ const Value t268615[] = {Value(2.35), Value(1.35), Value(function(w20416, "", 1, {}, 2))}; invoke(t268614, NM(431), SITE(177307), t268615, uint32_t(3)); }); });
(void)({ const Value t268616 = p_106272; ({ const Value t268617[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t268618 = p_106272; ({ const Value t268619[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17759)}), listed({Value(1.0), TX(17758)})}; invoke(t268618, NM(236), SITE(177308), t268619, uint32_t(6)); }); }), TX(17576), Value(0.0), Value(0.06)}; invoke(t268616, NM(126), SITE(177309), t268617, uint32_t(8)); }); });
(void)({ const Value t268620 = p_106272; ({ const Value t268621[] = {Value(0.22), Value(0.0), Value(function(w20417, "", 1, {}, 2))}; invoke(t268620, NM(431), SITE(177310), t268621, uint32_t(3)); }); });
if (truthy(get(q2_106275, NM(846), SITE(177311)))) {
(void)({ const Value t268622[] = {p_106272, get(q2_106275, NM(846), SITE(177312)), Value(4.4), Value(1.0)}; call(G.auto_5427, undefined, t268622, uint32_t(4)); });
}
return undefined;
}
// over 170086
Value w20420(const Call& c) { (void)c;     Value p_106284 = c[0]; 
(void)({ const Value t268647 = p_106284; ({ const Value t268648[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4480), Value(0.015)}; invoke(t268647, NM(183), SITE(177323), t268648, uint32_t(3)); }); });
(void)({ const Value t268649 = p_106284; ({ const Value t268650[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268649, NM(314), SITE(177324), t268650, uint32_t(5)); }); });
(void)({ const Value t268651 = p_106284; ({ const Value t268652[] = {Value(1.6), Value(2.36), Value(0.045), TX(16992), Value(0.0)}; invoke(t268651, NM(112), SITE(177325), t268652, uint32_t(5)); }); });
return undefined;
}
// function 171181
Value w20630(const Call& c) { Globals& G = *now_; (void)c;     Value p_106925 = c[0]; Value w_106926 = c[1]; Value h4_106927 = c[2]; 
(void)({ const Value t270256[] = {p_106925, w_106926, h4_106927, TX(18049)}; call(G.speck2_5522, undefined, t270256, uint32_t(4)); });
return undefined;
}
// bertdusk 171219
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106951 = c[0]; 
return ({ const Value t270304[] = {Value(1.8), Value(0.0), Value(function(w20637, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4593), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w20639, "live", 3, {}, 2)), Value(function(w20641, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270304, uint32_t(4)); });
}
// function 171256
Value w20650(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106990 = c[0]; 
(void)({ const Value t270375 = p3_106990; ({ const Value t270376[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(16817), G.INK21_5468, Value(0.002)}; invoke(t270375, NM(112), SITE(178135), t270376, uint32_t(6)); }); });
(void)({ const Value t270377 = p3_106990; ({ const Value t270378[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18054), G.INK21_5468, Value(0.001)}; invoke(t270377, NM(112), SITE(178136), t270378, uint32_t(6)); }); });
(void)({ const Value t270379 = p3_106990; ({ const Value t270380[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(16817), G.INK21_5468, Value(0.0018)}; invoke(t270379, NM(221), SITE(178137), t270380, uint32_t(4)); }); });
for (Walk t270381(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t270381.next();) { Value b_106991 = t270381.now();
(void)({ const Value t270382 = p3_106990; ({ const Value t270383[] = {listed({listed({Value(0.008), b_106991}), listed({Value(0.016), Value((num(b_106991) - 0.004))}), listed({Value(0.008), Value((num(b_106991) - 0.009))})}), TX(16817), G.INK21_5468, Value(0.0014)}; invoke(t270382, NM(221), SITE(178138), t270383, uint32_t(4)); }); });
}
return undefined;
}
// function 172246
Value w20832(const Call& c) { (void)c;     Value g_107377 = c[0]; 
return get(g_107377, NM(1953), SITE(179950));
}
// function 172263
Value w20841(const Call& c) { (void)c;   const Value q2_107390 = c.fn->held_()[0];  Value a2_107393 = c[0]; Value c2_107394 = c[1]; 
return (({ double t272116 = std::fabs((num(get(c2_107394, NM(2054), SITE(179960))) - num(q2_107390))); (t272116 < (std::fabs((num(get(a2_107393, NM(2054), SITE(179961))) - num(q2_107390))) - 1e-9)); }) ? c2_107394 : a2_107393);
}
// side 172438
Value w20915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107551 = c[0]; 
double h4_107552 = 5.0;
for (Walk t272620(who4_107551); t272620.next();) { Value c2_107553 = t272620.now();
(void)(h4_107552 = double(u32(num(({ double t272623 = (h4_107552 * 31.0); add(Value(t272623), ({ const Value t272621 = c2_107553; ({ const Value t272622[] = {Value(0.0)}; invoke(t272621, NM(150), SITE(180471), t272622, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_107552, 7.0) - 3.0) / 9.0));
}
// burnHow 172692
Value w20949(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t272797 = get(get(G.S36_5584, NM(930), SITE(180644)), NM(927), SITE(180645)); truthy(t272797) ? t272797 : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_5584, NM(110), SITE(180643)), Value(22.0)) ? TX(18399) : (truthy(({ const Value t272794 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t272795[] = {({ const Value t272796[] = {get(G.S36_5584, NM(110), SITE(180641))}; call(G.bodyOf_89, undefined, t272796, uint32_t(1)); })}; invoke(t272794, NM(277), SITE(180642), t272795, uint32_t(1)); }); })) ? TX(18400) : TX(18401))));
}
// close 174840
Value w21291(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274740 = G.host3_5565; ({ const Value t274741[] = {null}; invoke(t274740, NM(542), SITE(182496), t274741, uint32_t(1)); }); });
(void)({ const Value t274742 = G.runs4_5837; ({ const Value t274743[] = {null}; invoke(t274742, NM(1969), SITE(182497), t274743, uint32_t(1)); }); });
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f64, "trains.js:11 r"}, {(const void*)w64, "trains.js:11 r"},
{(const void*)f76, "shadows.js:27 out10"},
{(const void*)w223, "germanydom.js:26 function"},
{(const void*)f237, "alpsview.js:26 church"},
{(const void*)f239, "alpsview.js:27 X"},
{(const void*)w288, "germanyland.js:128 function"},
{(const void*)f293, "germanyland.js:142 heart"}, {(const void*)w293, "germanyland.js:142 heart"},
{(const void*)w399, "road.js:50 function"},
{(const void*)w414, "road.js:181 function"},
{(const void*)w424, "road.js:190 function"},
{(const void*)w626, "figure.js:213 trumpet"},
{(const void*)w634, "figure.js:214 pad"},
{(const void*)w635, "figure.js:214 plug"},
{(const void*)w641, "figure.js:215 box"},
{(const void*)f681, "fauna.js:196 limbs2"},
{(const void*)w767, "stationroom.js:15 function"},
{(const void*)f853, "restplace.js:38 stay"},
{(const void*)w921, "stationlocal.js:61 function"},
{(const void*)g1003, "stationlocal.js:120 function"}, {(const void*)w1003, "stationlocal.js:120 function"},
{(const void*)g1042, "stationlocal.js:132 function"}, {(const void*)w1042, "stationlocal.js:132 function"},
{(const void*)g1072, "stationlocal.js:157 function"}, {(const void*)w1072, "stationlocal.js:157 function"},
{(const void*)w1077, "stationlocal.js:159 function"},
{(const void*)w1148, "stationwild.js:33 function"},
{(const void*)g1253, "stationrest.js:47 function"}, {(const void*)w1253, "stationrest.js:47 function"},
{(const void*)g1374, "stationplays.js:19 poo"}, {(const void*)w1374, "stationplays.js:19 poo"},
{(const void*)w1426, "stationmoon.js:25 function"},
{(const void*)w1435, "stationmoon.js:30 function"},
{(const void*)w1522, "carlines.js:78 function"},
{(const void*)f1633, "carart.js:1350 drawCar"}, {(const void*)w1633, "carart.js:1350 drawCar"},
{(const void*)w1637, "carart.js:1356 function"},
{(const void*)f1681, "carart.js:1439 disc"},
{(const void*)w1762, "weatherview.js:22 function"},
{(const void*)w1770, "shopwrecks.js:16 function"},
{(const void*)f1870, "roadpaint.js:56 marks"},
{(const void*)w1902, "roadpaint.js:75 function"},
{(const void*)w1941, "light.js:111 function"},
{(const void*)f1978, "roadview.js:219 R3"},
{(const void*)f2009, "roadview.js:348 ribs3"},
{(const void*)f2062, "roadview.js:435 top2"},
{(const void*)f2302, "roadview.js:550 top2"},
{(const void*)f2320, "roadview.js:689 X"},
{(const void*)f2347, "roadview.js:796 free4"},
{(const void*)w2351, "roadview.js:799 function"},
{(const void*)f2432, "nevadaview.js:130 flush2"},
{(const void*)f2594, "rider.js:4 leg3"},
{(const void*)w2631, "africaview.js:88 function"},
{(const void*)w2681, "stalls.js:51 function"},
{(const void*)w2812, "asiaplaces.js:94 function"},
{(const void*)f2854, "africaplaces.js:69 capehouse"},
{(const void*)f2904, "floridaview.js:98 domes"},
{(const void*)f3025, "moonstamp.js:38 make6"},
{(const void*)w3034, "moontown.js:142 function"},
{(const void*)w3040, "moontown.js:148 function"},
{(const void*)f3079, "mooncity.js:79 r"},
{(const void*)f3195, "mooncity.js:199 P14"},
{(const void*)f3321, "moonrest.js:37 curio"}, {(const void*)w3321, "moonrest.js:37 curio"},
{(const void*)w3346, "dreamview.js:58 r"},
{(const void*)f3441, "japantokyo.js:76 slimtower"},
{(const void*)w3473, "japantokyo.js:139 function"},
{(const void*)f3477, "japantokyo.js:142 r"},
{(const void*)f3530, "japantokyo.js:225 wetlight"},
{(const void*)w3566, "japantowns.js:40 function"},
{(const void*)f3584, "japansights.js:51 pagodas"}, {(const void*)w3584, "japansights.js:51 pagodas"},
{(const void*)f3592, "japansights.js:64 school2"}, {(const void*)w3592, "japansights.js:64 school2"},
{(const void*)w3627, "japanroad.js:16 function"},
{(const void*)f3634, "japanroad.js:24 run9"},
{(const void*)w3667, "coarse.js:42 function"},
{(const void*)f3887, "mend.js:22 line8"},
{(const void*)w3987, "form3.js:151 function"},
{(const void*)w4176, "meet.js:42 function"},
{(const void*)f4187, "meet.js:17 col"},
{(const void*)f4229, "meet.js:127 Q2"},
{(const void*)w4265, "tokyo.js:35 function"},
{(const void*)w4292, "wetland.js:24 function"},
{(const void*)w4296, "wetland.js:10 function"},
{(const void*)f4330, "skin.js:18 sx"},
{(const void*)w4360, "solid.js:8 function"},
{(const void*)w4465, "solid.js:76 function"},
{(const void*)w4522, "solid.js:131 function"},
{(const void*)w4556, "traffic.js:27 function"},
{(const void*)f4619, "traffic.js:678 brush"},
{(const void*)w4649, "moonview.js:28 function"},
{(const void*)f4694, "fork.js:12 fork"},
{(const void*)w4760, "garage.js:12 function"},
{(const void*)w4761, "garage.js:12 function"},
{(const void*)f4769, "ground.js:34 t"},
{(const void*)f4784, "radio.js:21 programme"},
{(const void*)w4807, "builder.js:23 function"},
{(const void*)w4865, "builder.js:15 function"},
{(const void*)w5039, "career.js:413 function"},
{(const void*)f5059, "career.js:467 mk"},
{(const void*)f5061, "career.js:471 tell"},
{(const void*)w5096, "career.js:717 function"},
{(const void*)w5153, "career.js:866 function"},
{(const void*)w5267, "shoprudy.js:36 function"},
{(const void*)w5273, "shoprudy.js:39 function"},
{(const void*)w5503, "shophome.js:56 function"},
{(const void*)w5518, "shophome.js:64 function"},
{(const void*)w5655, "shopshed.js:231 view"},
{(const void*)f5681, "shopshed.js:258 x"},
{(const void*)w5697, "shopshed.js:269 view"},
{(const void*)w5790, "shopacts.js:54 at"},
{(const void*)w6010, "main.js:19 function"},
{(const void*)w6116, "clocks.js:1 small"},
{(const void*)w6410, "dials2.js:381 back"},
{(const void*)w6441, "swaps.js:8 engineOf"},
{(const void*)w6519, "dials.js:138 figs"},
{(const void*)w6714, "dials.js:486 constructor"},
{(const void*)w6875, "clocks.js:301 function"},
{(const void*)w6970, "roadshape.js:21 farOf"},
{(const void*)w7088, "form.js:6 see"},
{(const void*)w7186, "germanyview.js:89 fill"},
{(const void*)w7207, "germanchurches.js:11 onion"},
{(const void*)w7670, "europe.js:23 juniper"},
{(const void*)w7671, "europe.js:23 function"},
{(const void*)w7680, "europe.js:50 species"},
{(const void*)w7771, "roaddrivers.js:81 at"},
{(const void*)f7787, "roadfast.js:29 W0"},
{(const void*)w7852, "roadclose.js:80 do"},
{(const void*)w7907, "roadroom.js:60 function"},
{(const void*)w7985, "traffic.js:25 pick"},
{(const void*)w8071, "figure.js:40 siteat"},
{(const void*)w8099, "figure.js:69 cheer"},
{(const void*)w8100, "figure.js:70 laugh"},
{(const void*)w8139, "figure.js:109 jack"},
{(const void*)w8239, "roadside.js:29 ground"},
{(const void*)w8317, "stationroom.js:23 locked"},
{(const void*)w8321, "stationroom.js:24 function"},
{(const void*)w8436, "stationlocal.js:23 busker"},
{(const void*)g8494, "stationplays.js:76 function"}, {(const void*)w8494, "stationplays.js:76 function"},
{(const void*)g8515, "stationplays.js:90 function"}, {(const void*)w8515, "stationplays.js:90 function"},
{(const void*)g8549, "stationplays.js:106 function"}, {(const void*)w8549, "stationplays.js:106 function"},
{(const void*)g8564, "stationplays.js:118 function"}, {(const void*)w8564, "stationplays.js:118 function"},
{(const void*)w8630, "stationlife.js:101 function"},
{(const void*)w8662, "stationlife.js:136 function"},
{(const void*)w8665, "stationlife.js:141 trip"},
{(const void*)f8686, "stationlife.js:166 n3"},
{(const void*)w8695, "stationlife.js:176 function"},
{(const void*)w8713, "stationlife.js:194 behind"},
{(const void*)w8778, "stationlife.js:261 bench"},
{(const void*)w8840, "roadsky.js:75 helicopter"},
{(const void*)w8851, "africabeasts.js:121 tint2"},
{(const void*)w8876, "roadherd.js:61 pieces"},
{(const void*)w8900, "bodylight.js:12 room"},
{(const void*)w8993, "carart.js:1335 browOf"},
{(const void*)w9202, "cloudpaint.js:18 read2"},
{(const void*)w9216, "cloudpaint.js:92 cb"},
{(const void*)w9288, "clouds.js:157 paper"},
{(const void*)w9324, "weather.js:167 puddle"},
{(const void*)w9351, "wild.js:39 launch"},
{(const void*)w9373, "wild.js:78 things"},
{(const void*)w9383, "wild.js:90 function"},
{(const void*)w9454, "weatherview.js:83 function"},
{(const void*)w9560, "shopthings.js:117 plate2"},
{(const void*)w9631, "shopwrecks.js:88 function"},
{(const void*)w9689, "light.js:10 function"},
{(const void*)w9712, "light.js:150 stutter"},
{(const void*)w9745, "roadview.js:51 brink"},
{(const void*)f9758, "roadview.js:87 seen2"},
{(const void*)w9799, "roadview.js:147 spread"},
{(const void*)w9822, "alpssights.js:33 romanchurch"},
{(const void*)w9865, "alpssights.js:100 function"},
{(const void*)w9908, "alpsvillage.js:65 overlift"},
{(const void*)w9962, "alpsland.js:39 has"},
{(const void*)w9970, "alpsland.js:69 middle"},
{(const void*)w10040, "alpslittles.js:58 roped"},
{(const void*)w10102, "nevadaview.js:15 disc"},
{(const void*)w10183, "nevadaview.js:239 function"},
{(const void*)w10184, "nevadaview.js:248 at4"},
{(const void*)w10204, "nevadaview.js:268 function"},
{(const void*)w10271, "nevadaland.js:26 set4"},
{(const void*)w10272, "nevadaland.js:26 function"},
{(const void*)w10342, "nevadaregions.js:37 function"},
{(const void*)w10359, "nevadacanyon.js:29 function"},
{(const void*)w10371, "lap.js:4 lap"},
{(const void*)w10421, "nevadasights.js:49 function"},
{(const void*)w10439, "nevadasights.js:75 school"},
{(const void*)w10549, "nevadalittles.js:27 r"},
{(const void*)w10663, "nevadalittles.js:174 tractorold"},
{(const void*)w10673, "nevadalittles.js:189 roadcrew"},
{(const void*)w10733, "nevadacity.js:115 function"},
{(const void*)f10769, "africaplants.js:12 h4"},
{(const void*)w10880, "africalittles.js:47 cheetah"},
{(const void*)w10942, "africaview.js:6 at5"},
{(const void*)w10988, "africaview.js:49 hippos"},
{(const void*)w11130, "africamarket.js:71 S_wood"},
{(const void*)w11136, "africamarket.js:83 function"},
{(const void*)w11252, "asiaview.js:303 scoot"},
{(const void*)w11282, "asiaview.js:352 fallen"},
{(const void*)w11452, "africaplaces.js:126 fishercots"},
{(const void*)w11472, "africaplaces.js:146 function"},
{(const void*)w11492, "africaplaces.js:168 desertwell"},
{(const void*)w11564, "africa.js:24 scarp"},
{(const void*)w11683, "asiabazaar.js:80 regions7"},
{(const void*)w11716, "asia.js:66 species"},
{(const void*)w11743, "floridaview.js:17 swim"},
{(const void*)w11916, "floridaview.js:300 lev_"},
{(const void*)w12012, "floridaplaces.js:202 glassboats"},
{(const void*)w12021, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12024, "floridaplaces.js:209 function"},
{(const void*)w12083, "floridaplaces.js:268 paddleboards"},
{(const void*)w12125, "floridacity.js:25 shade"},
{(const void*)w12160, "florida.js:40 species"},
{(const void*)w12180, "florida.js:76 function"},
{(const void*)w12319, "moontown.js:36 campus"},
{(const void*)w12486, "moonlockview.js:13 seen"},
{(const void*)w12497, "moonlockview.js:25 door"},
{(const void*)w12523, "moonlockview.js:122 lockHull"},
{(const void*)w12566, "moonstation.js:34 rock"},
{(const void*)w12602, "dreamview.js:15 function"},
{(const void*)w12628, "dreamview.js:118 bigdig"},
{(const void*)w12748, "japankit.js:99 susuki"},
{(const void*)w12786, "japantokyo.js:29 cover2"},
{(const void*)w12806, "japantokyo.js:154 function"},
{(const void*)w12889, "japanplaces.js:52 swanboats"},
{(const void*)w12918, "japanplaces.js:80 footbath"},
{(const void*)w13054, "japanlittles.js:135 foxshrine"},
{(const void*)w13074, "japancars.js:5 P29"},
{(const void*)w13095, "japanview.js:37 behind"},
{(const void*)w13234, "rails.js:23 at"},
{(const void*)w13258, "rails.js:74 function"},
{(const void*)w13349, "sites.js:98 bus"},
{(const void*)f13378, "sites.js:137 blk"},
{(const void*)w13410, "sites.js:178 build"},
{(const void*)f13444, "sites.js:252 zone"},
{(const void*)w13542, "moon.js:42 leave"},
{(const void*)w13630, "moon.js:126 function"},
{(const void*)f13640, "moon.js:130 one8"},
{(const void*)w13755, "moon.js:200 crowd"},
{(const void*)f13757, "moon.js:202 r"},
{(const void*)w13786, "moon.js:238 put6"},
{(const void*)w13809, "form3.js:71 middle2"},
{(const void*)w13827, "form3.js:162 beside3"},
{(const void*)w14243, "sky.js:38 function"},
{(const void*)w14318, "traffic.js:12 pan2"},
{(const void*)w14363, "traffic.js:126 nose"},
{(const void*)w14621, "traffic.js:587 mooncar"},
{(const void*)w14633, "traffic.js:609 lid"},
{(const void*)w14760, "eight.js:565 dash"},
{(const void*)w14807, "young.js:32 limb4"},
{(const void*)w15024, "icons.js:564 bonnet"},
{(const void*)w15031, "icons.js:638 bonnet"},
{(const void*)w15034, "icons.js:664 rear"},
{(const void*)w15110, "cars2.js:104 front"},
{(const void*)w15301, "out.js:52 aero"},
{(const void*)w15385, "herd.js:6 beat"},
{(const void*)w15614, "view.js:79 function"},
{(const void*)w15663, "room.js:25 p"},
{(const void*)w15757, "icons.js:16 door"},
{(const void*)w15847, "glass.js:5 constructor"},
{(const void*)w15871, "heat.js:8 constructor"},
{(const void*)w15895, "scene.js:89 function"},
{(const void*)w15950, "scene.js:260 function"},
{(const void*)w16008, "scene.js:512 wants"},
{(const void*)w16044, "scene.js:617 function"},
{(const void*)w16062, "scene.js:671 sparks"},
{(const void*)f16179, "strip.js:45 X"}, {(const void*)w16179, "strip.js:45 X"},
{(const void*)f16182, "strip.js:57 gate3"},
{(const void*)w16228, "profile.js:11 function"},
{(const void*)f16271, "garage.js:50 set7"},
{(const void*)w16303, "ground.js:37 function"},
{(const void*)w16336, "crowd.js:137 doused"},
{(const void*)w16356, "crowd.js:213 play"},
{(const void*)w16414, "crowd.js:310 function"},
{(const void*)w16423, "surroundlife.js:9 airy"},
{(const void*)w16460, "surroundlife.js:49 function"},
{(const void*)w16491, "surroundlife.js:82 function"},
{(const void*)w16503, "surroundlife.js:94 function"},
{(const void*)w16531, "surroundlife.js:124 function"},
{(const void*)w16551, "surroundlife.js:145 function"},
{(const void*)w16754, "surround.js:148 function"},
{(const void*)w16800, "surround.js:186 near"},
{(const void*)w16990, "radio.js:30 gain"},
{(const void*)w17054, "announcer.js:70 function"},
{(const void*)w17086, "announcer.js:98 function"},
{(const void*)w17321, "roaddock.js:14 function"},
{(const void*)w17426, "tour.js:155 thirsty"},
{(const void*)w17635, "story.js:175 then"},
{(const void*)w17663, "story.js:234 then"},
{(const void*)w17731, "story.js:339 with"},
{(const void*)w17735, "story.js:347 then"},
{(const void*)w17742, "story.js:359 ask"},
{(const void*)w17822, "story.js:507 function"},
{(const void*)w17845, "career.js:17 sec5"},
{(const void*)w17909, "career.js:231 setting"},
{(const void*)w18014, "career.js:464 function"},
{(const void*)w18062, "career.js:497 ok"},
{(const void*)w18156, "career.js:591 broke"},
{(const void*)w18238, "career.js:736 fieldOf"},
{(const void*)w18239, "career.js:760 tuneLimits"},
{(const void*)w18338, "career.js:1007 function"},
{(const void*)w18351, "career.js:1012 function"},
{(const void*)w18442, "careerrun.js:25 race"},
{(const void*)w18445, "careerrun.js:35 land"},
{(const void*)w18494, "shoprudy.js:1 LOW"},
{(const void*)w18641, "shopollie.js:1 idle"},
{(const void*)w18674, "shopollie.js:13 rest3"},
{(const void*)w18758, "shopollie.js:137 function"},
{(const void*)w18890, "shopdrive.js:64 function"},
{(const void*)w18925, "shophome.js:30 under9"},
{(const void*)w18972, "shophome.js:96 function"},
{(const void*)w18985, "shophome.js:105 answer2"},
{(const void*)w19022, "shophome.js:138 function"},
{(const void*)w19039, "shophome.js:146 function"},
{(const void*)w19044, "shopshed.js:5 S19"},
{(const void*)w19050, "shopshed.js:5 extras"},
{(const void*)w19055, "shopshed.js:36 shadesOn"},
{(const void*)w19063, "shopshed.js:52 function"},
{(const void*)w19068, "shopshed.js:52 function"},
{(const void*)w19096, "shopshed.js:81 still"},
{(const void*)w19119, "shopshed.js:101 function"},
{(const void*)w19318, "shoplife.js:49 function"},
{(const void*)w19329, "shoplife.js:56 function"},
{(const void*)w19380, "shopsound.js:25 open"},
{(const void*)w19433, "shop.js:33 at"},
{(const void*)w19446, "shop.js:50 line"},
{(const void*)w19512, "shop.js:112 function"},
{(const void*)w19551, "shopview.js:35 function"},
{(const void*)w19671, "shopfilm.js:41 function"},
{(const void*)w19695, "firstplaces.js:14 planks2"},
{(const void*)w19752, "firstplaces.js:118 live"},
{(const void*)w20015, "weekcard.js:27 mid4"},
{(const void*)f20217, "weekcard.js:191 eleven"}, {(const void*)w20217, "weekcard.js:191 eleven"},
{(const void*)w20242, "weekcard.js:214 function"},
{(const void*)w20415, "storyart.js:131 back"},
{(const void*)w20420, "storyart.js:131 over"},
{(const void*)w20630, "storyart.js:225 function"},
{(const void*)w20636, "storyart.js:228 bertdusk"},
{(const void*)w20650, "storyart.js:230 function"},
{(const void*)w20832, "careerview.js:197 function"},
{(const void*)w20841, "careerview.js:201 function"},
{(const void*)w20915, "storyvoice.js:19 side"},
{(const void*)w20949, "main.js:79 burnHow"},
{(const void*)w21291, "main.js:479 close"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
