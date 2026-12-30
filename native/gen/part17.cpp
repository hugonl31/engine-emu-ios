#include "game.hpp"
// inside 9128
double f25(Value w_7175, Value s2_7176) { Globals& G = *now_; 
double k_7177 = 0.0;
for (Walk t244(({ const Value t245 = w_7175; ({ const Value t246[] = {Value((num(s2_7176) - 20.0)), add(s2_7176, Value(20.0)), TX(47)}; invoke(t245, NM(74), SITE(156), t246, uint32_t(3)); }); })); t244.next();) { Value t_7178 = t244.now();
if (!truthy(get(t_7178, NM(76), SITE(157)))) {
(void)(k_7177 = ({ double t250 = k_7177; Jmax(t250, ({ Value t249 = ({ const Value t247[] = {Value((num(s2_7176) - num(get(t_7178, NM(77), SITE(158))))), Value((-1.0)), Value(15.0)}; call(G.ease_223, undefined, t247, uint32_t(3)); }); (num(t249) * (1.0 - num(({ const Value t248[] = {Value((num(s2_7176) - num(get(t_7178, NM(75), SITE(159))))), Value((-15.0)), Value(1.0)}; call(G.ease_223, undefined, t248, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7175, NM(78), SITE(160)), NM(49), SITE(161)), TX(42)) && (k_7177 < 0.4))) {
for (Walk t251(({ const Value t252 = w_7175; ({ const Value t253[] = {Value((num(s2_7176) - 20.0)), add(s2_7176, Value(20.0)), TX(48)}; invoke(t252, NM(74), SITE(162), t253, uint32_t(3)); }); })); t251.next();) { Value g_7179 = t251.now();
(void)(k_7177 = ({ double t257 = k_7177; Jmax(t257, ({ double t256 = (0.4 * num(({ const Value t254[] = {Value((num(s2_7176) - num(get(g_7179, NM(77), SITE(163))))), Value((-1.0)), Value(9.0)}; call(G.ease_223, undefined, t254, uint32_t(3)); }))); (t256 * (1.0 - num(({ const Value t255[] = {Value((num(s2_7176) - num(get(g_7179, NM(75), SITE(164))))), Value((-9.0)), Value(1.0)}; call(G.ease_223, undefined, t255, uint32_t(3)); })))); })); }));
}
}
return k_7177;
}
// church 13360
Value f237(Value K_8902, Value x_8903, Value y_8904, Value m3_8905, Value o_8906) { Globals& G = *now_; 
const Value t3089 = K_8902; needObject(t3089); Value c2_8907 = get(t3089, NM(128), SITE(1967)); Value css12_8908 = get(t3089, NM(233), SITE(1968)); Value mixc16_8909 = get(t3089, NM(234), SITE(1969)); Value L3_8910 = get(t3089, NM(171), SITE(1970)); Value mat5_8912 = ({ const Value t3091 = get(o_8906, NM(240), SITE(1971)); truthy(t3091) ? t3091 : ({ const Value t3090[] = {K_8902}; call(G.near2_544, undefined, t3090, uint32_t(1)); }); }); Value fl_8913 = ({ const Value t3092 = L3_8910; ({ const Value t3093[] = {f238(12.0, o_8906)}; invoke(t3092, NM(264), SITE(1972), t3093, uint32_t(1)); }); }); Value wall4_8914 = ({ const Value t3094[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_8912, undefined, t3094, uint32_t(1)); }); double top2_8915 = (15.0 + (5.0 * num(f238(1.0, o_8906)))); double w_8916 = 4.4; Value onion2_8917 = ({ const Value t3095 = get(o_8906, NM(362), SITE(1973)); !t3095.none() ? t3095 : Value(less(f238(2.0, o_8906), Value(0.5), 0)); }); Value cap4_8918 = ({ const Value t3096[] = {(truthy(onion2_8917) ? (less(f238(3.0, o_8906), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_8912, undefined, t3096, uint32_t(1)); }); Value ink_8921 = ({ const Value t3097 = get(o_8906, NM(239), SITE(1974)); truthy(t3097) ? t3097 : get(K_8902, NM(239), SITE(1975)); }); bool snow2_8922 = less(get(K_8902, NM(332), SITE(1976)), Value(0.3), 1);
(void)({ const Value t3098 = ink_8921; set(c2_8907, NM(158), t3098, SITE(1977)); t3098; });
(void)({ const double t3099 = (less(m3_8905, Value(2.5), 1) ? 1.0 : 0.7); set(c2_8907, NM(162), Value(t3099), SITE(1978)); t3099; });

(void)({ const Value t3100 = c2_8907; invoke(t3100, NM(159), SITE(1979), nullptr, uint32_t(0)); });
(void)({ const Value t3101 = c2_8907; ({ const Value t3102[] = {f239((w_8916 - 0.3), x_8903, m3_8905), Value(f240(6.4, y_8904, m3_8905)), Value((15.0 * num(m3_8905))), Value((6.8 * num(m3_8905)))}; invoke(t3101, NM(214), SITE(1980), t3102, uint32_t(4)); }); });
(void)f241(wall4_8914, c2_8907, wall4_8914, fl_8913, css12_8908);
(void)({ const Value t3103 = c2_8907; invoke(t3103, NM(159), SITE(1981), nullptr, uint32_t(0)); });
(void)({ const Value t3104 = c2_8907; ({ const Value t3105[] = {f239((w_8916 - 0.4), x_8903, m3_8905), Value(f240(6.2, y_8904, m3_8905))}; invoke(t3104, NM(166), SITE(1982), t3105, uint32_t(2)); }); });
(void)({ const Value t3106 = c2_8907; ({ const Value t3107[] = {f239(w_8916, x_8903, m3_8905), Value(f240(11.4, y_8904, m3_8905))}; invoke(t3106, NM(165), SITE(1983), t3107, uint32_t(2)); }); });
(void)({ const Value t3108 = c2_8907; ({ const Value t3109[] = {f239((w_8916 + 13.0), x_8903, m3_8905), Value(f240(11.4, y_8904, m3_8905))}; invoke(t3108, NM(165), SITE(1984), t3109, uint32_t(2)); }); });
(void)({ const Value t3110 = c2_8907; ({ const Value t3111[] = {f239((w_8916 + 15.4), x_8903, m3_8905), Value(f240(6.2, y_8904, m3_8905))}; invoke(t3110, NM(165), SITE(1985), t3111, uint32_t(2)); }); });
(void)f241((snow2_8922 ? ({ const Value t3112[] = {({ const Value t3113[] = {get(L3_8910, NM(78), SITE(1986)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_8910, NM(263), SITE(1987))))))}; call(mixc16_8909, undefined, t3113, uint32_t(3)); })}; call(css12_8908, undefined, t3112, uint32_t(1)); }) : ({ const Value t3114[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_8912, undefined, t3114, uint32_t(1)); })), c2_8907, wall4_8914, fl_8913, css12_8908);
if (less(m3_8905, Value(0.8), 1)) {
{
(void)({ const Value t3122 = ({ const Value t3115[] = {({ const Value t3116[] = {({ const Value t3117[] = {({ const Value t3118 = L3_8910; ({ const Value t3119[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t3118, NM(267), SITE(1988), t3119, uint32_t(1)); }); }), get(L3_8910, NM(78), SITE(1989)), Value(0.3)}; call(mixc16_8909, undefined, t3117, uint32_t(3)); }), G.WARM6_539, Value((0.7 * num(({ const Value t3120 = L3_8910; ({ const Value t3121[] = {f238(13.0, o_8906), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t3120, NM(101), SITE(1990), t3121, uint32_t(4)); }); }))))}; call(mixc16_8909, undefined, t3116, uint32_t(3)); })}; call(css12_8908, undefined, t3115, uint32_t(1)); }); set(c2_8907, NM(25), t3122, SITE(1991)); t3122; });
{ double e_8929 = 0.0;
for (; (e_8929 < 4.0); (e_8929 = (e_8929 + 1.0))) {
{
(void)({ const Value t3124 = c2_8907; invoke(t3124, NM(159), SITE(1992), nullptr, uint32_t(0)); });
(void)({ const Value t3125 = c2_8907; ({ const Value t3126[] = {f239(((w_8916 + 2.0) + (e_8929 * 3.2)), x_8903, m3_8905), Value(f240(4.0, y_8904, m3_8905)), Value((0.9 * num(m3_8905))), Value((2.4 * num(m3_8905)))}; invoke(t3125, NM(214), SITE(1993), t3126, uint32_t(4)); }); });
(void)({ const Value t3127 = c2_8907; ({ const Value t3128[] = {f239(((w_8916 + 2.45) + (e_8929 * 3.2)), x_8903, m3_8905), Value(f240(4.0, y_8904, m3_8905)), Value((0.45 * num(m3_8905))), Value(M_PI), Value(0.0)}; invoke(t3127, NM(175), SITE(1994), t3128, uint32_t(5)); }); });
(void)({ const Value t3129 = c2_8907; invoke(t3129, NM(161), SITE(1995), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t3130 = c2_8907; invoke(t3130, NM(159), SITE(1996), nullptr, uint32_t(0)); });
(void)({ const Value t3131 = c2_8907; ({ const Value t3132[] = {f239(0.0, x_8903, m3_8905), Value(f240(top2_8915, y_8904, m3_8905)), Value((w_8916 * num(m3_8905))), Value(((top2_8915 + 0.4) * num(m3_8905)))}; invoke(t3131, NM(214), SITE(1997), t3132, uint32_t(4)); }); });
(void)f241(wall4_8914, c2_8907, wall4_8914, fl_8913, css12_8908);
(void)({ const Value t3133 = c2_8907; invoke(t3133, NM(159), SITE(1998), nullptr, uint32_t(0)); });
if (truthy(onion2_8917)) {
{
(void)({ const Value t3134 = c2_8907; ({ const Value t3135[] = {f239((-0.4), x_8903, m3_8905), Value(f240(top2_8915, y_8904, m3_8905))}; invoke(t3134, NM(166), SITE(1999), t3135, uint32_t(2)); }); });
(void)({ const Value t3136 = c2_8907; ({ const Value t3137[] = {f239((w_8916 + 0.4), x_8903, m3_8905), Value(f240(top2_8915, y_8904, m3_8905))}; invoke(t3136, NM(165), SITE(2000), t3137, uint32_t(2)); }); });
(void)({ const Value t3138 = c2_8907; ({ const Value t3139[] = {f239((w_8916 - 0.3), x_8903, m3_8905), Value(f240((top2_8915 + 0.8), y_8904, m3_8905))}; invoke(t3138, NM(165), SITE(2001), t3139, uint32_t(2)); }); });
(void)({ const Value t3140 = c2_8907; ({ const Value t3141[] = {f239((w_8916 + 1.2), x_8903, m3_8905), Value(f240((top2_8915 + 2.6), y_8904, m3_8905)), f239((w_8916 - 0.2), x_8903, m3_8905), Value(f240((top2_8915 + 4.0), y_8904, m3_8905)), f239(((w_8916 / 2.0) + 0.45), x_8903, m3_8905), Value(f240((top2_8915 + 4.9), y_8904, m3_8905))}; invoke(t3140, NM(213), SITE(2002), t3141, uint32_t(6)); }); });
(void)({ const Value t3142 = c2_8907; ({ const Value t3143[] = {f239(((w_8916 / 2.0) + 0.5), x_8903, m3_8905), Value(f240((top2_8915 + 6.0), y_8904, m3_8905))}; invoke(t3142, NM(165), SITE(2003), t3143, uint32_t(2)); }); });
(void)({ const Value t3144 = c2_8907; ({ const Value t3145[] = {f239(((w_8916 / 2.0) + 1.0), x_8903, m3_8905), Value(f240((top2_8915 + 6.8), y_8904, m3_8905)), f239(((w_8916 / 2.0) + 0.3), x_8903, m3_8905), Value(f240((top2_8915 + 7.4), y_8904, m3_8905)), f239((w_8916 / 2.0), x_8903, m3_8905), Value(f240((top2_8915 + 9.2), y_8904, m3_8905))}; invoke(t3144, NM(213), SITE(2004), t3145, uint32_t(6)); }); });
(void)({ const Value t3146 = c2_8907; ({ const Value t3147[] = {f239(((w_8916 / 2.0) - 0.3), x_8903, m3_8905), Value(f240((top2_8915 + 7.4), y_8904, m3_8905)), f239(((w_8916 / 2.0) - 1.0), x_8903, m3_8905), Value(f240((top2_8915 + 6.8), y_8904, m3_8905)), f239(((w_8916 / 2.0) - 0.5), x_8903, m3_8905), Value(f240((top2_8915 + 6.0), y_8904, m3_8905))}; invoke(t3146, NM(213), SITE(2005), t3147, uint32_t(6)); }); });
(void)({ const Value t3148 = c2_8907; ({ const Value t3149[] = {f239(((w_8916 / 2.0) - 0.45), x_8903, m3_8905), Value(f240((top2_8915 + 4.9), y_8904, m3_8905))}; invoke(t3148, NM(165), SITE(2006), t3149, uint32_t(2)); }); });
(void)({ const Value t3150 = c2_8907; ({ const Value t3151[] = {f239(0.2, x_8903, m3_8905), Value(f240((top2_8915 + 4.0), y_8904, m3_8905)), f239((-1.2), x_8903, m3_8905), Value(f240((top2_8915 + 2.6), y_8904, m3_8905)), f239(0.3, x_8903, m3_8905), Value(f240((top2_8915 + 0.8), y_8904, m3_8905))}; invoke(t3150, NM(213), SITE(2007), t3151, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t3152 = c2_8907; ({ const Value t3153[] = {f239((-0.5), x_8903, m3_8905), Value(f240(top2_8915, y_8904, m3_8905))}; invoke(t3152, NM(166), SITE(2008), t3153, uint32_t(2)); }); });
(void)({ const Value t3154 = c2_8907; ({ const Value t3155[] = {f239((w_8916 / 2.0), x_8903, m3_8905), Value(f240(((top2_8915 + 12.0) + (5.0 * num(f238(4.0, o_8906)))), y_8904, m3_8905))}; invoke(t3154, NM(165), SITE(2009), t3155, uint32_t(2)); }); });
(void)({ const Value t3156 = c2_8907; ({ const Value t3157[] = {f239((w_8916 + 0.5), x_8903, m3_8905), Value(f240(top2_8915, y_8904, m3_8905))}; invoke(t3156, NM(165), SITE(2010), t3157, uint32_t(2)); }); });
}
}
(void)f241(cap4_8918, c2_8907, wall4_8914, fl_8913, css12_8908);
double tip2_8924 = (truthy(onion2_8917) ? (top2_8915 + 9.2) : ((top2_8915 + 12.0) + (5.0 * num(f238(4.0, o_8906)))));
(void)({ const Value t3158 = c2_8907; invoke(t3158, NM(159), SITE(2011), nullptr, uint32_t(0)); });
(void)({ const Value t3159 = c2_8907; ({ const Value t3160[] = {f239((w_8916 / 2.0), x_8903, m3_8905), Value(f240(tip2_8924, y_8904, m3_8905))}; invoke(t3159, NM(166), SITE(2012), t3160, uint32_t(2)); }); });
(void)({ const Value t3161 = c2_8907; ({ const Value t3162[] = {f239((w_8916 / 2.0), x_8903, m3_8905), Value(f240((tip2_8924 + 1.7), y_8904, m3_8905))}; invoke(t3161, NM(165), SITE(2013), t3162, uint32_t(2)); }); });
if (less(m3_8905, Value(1.2), 1)) {
{
(void)({ const Value t3163 = c2_8907; ({ const Value t3164[] = {f239(((w_8916 / 2.0) - 0.5), x_8903, m3_8905), Value(f240((tip2_8924 + 1.1), y_8904, m3_8905))}; invoke(t3163, NM(166), SITE(2014), t3164, uint32_t(2)); }); });
(void)({ const Value t3165 = c2_8907; ({ const Value t3166[] = {f239(((w_8916 / 2.0) + 0.5), x_8903, m3_8905), Value(f240((tip2_8924 + 1.1), y_8904, m3_8905))}; invoke(t3165, NM(165), SITE(2015), t3166, uint32_t(2)); }); });
}
}
(void)({ const Value t3167 = c2_8907; invoke(t3167, NM(163), SITE(2016), nullptr, uint32_t(0)); });
if (less(m3_8905, Value(1.0), 1)) {
{
(void)({ const Value t3168 = c2_8907; invoke(t3168, NM(159), SITE(2017), nullptr, uint32_t(0)); });
(void)({ const Value t3169 = c2_8907; ({ const Value t3170[] = {f239((w_8916 / 2.0), x_8903, m3_8905), Value(f240((top2_8915 - 2.0), y_8904, m3_8905)), Value((1.1 * num(m3_8905))), Value(0.0), Value(G.TAU11_537)}; invoke(t3169, NM(175), SITE(2018), t3170, uint32_t(5)); }); });
(void)({ const Value t3172 = ({ const Value t3171[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_8912, undefined, t3171, uint32_t(1)); }); set(c2_8907, NM(25), t3172, SITE(2019)); t3172; });
(void)({ const Value t3173 = c2_8907; invoke(t3173, NM(161), SITE(2020), nullptr, uint32_t(0)); });
(void)({ const double t3174 = 0.7; set(c2_8907, NM(162), Value(t3174), SITE(2021)); t3174; });
(void)({ const Value t3175 = c2_8907; invoke(t3175, NM(163), SITE(2022), nullptr, uint32_t(0)); });
double t_8930 = ({ double t3176 = (num(get(get(K_8902, NM(121), SITE(2023)), NM(122), SITE(2024))) / 12.0); (t3176 * G.TAU11_537); }); double u_8931 = ({ Value t3177 = get(get(K_8902, NM(121), SITE(2025)), NM(122), SITE(2026)); (num(t3177) * G.TAU11_537); });
(void)({ const Value t3178 = c2_8907; invoke(t3178, NM(159), SITE(2027), nullptr, uint32_t(0)); });
(void)({ const Value t3179 = c2_8907; ({ const Value t3180[] = {f239((w_8916 / 2.0), x_8903, m3_8905), Value(f240((top2_8915 - 2.0), y_8904, m3_8905))}; invoke(t3179, NM(166), SITE(2028), t3180, uint32_t(2)); }); });
(void)({ const Value t3181 = c2_8907; ({ const Value t3182[] = {({ Value t3183 = f239((w_8916 / 2.0), x_8903, m3_8905); add(t3183, Value(((std::sin(t_8930) * 0.6) * num(m3_8905)))); }), Value(({ double t3184 = f240((top2_8915 - 2.0), y_8904, m3_8905); (t3184 - ((std::cos(t_8930) * 0.6) * num(m3_8905))); }))}; invoke(t3181, NM(165), SITE(2029), t3182, uint32_t(2)); }); });
(void)({ const Value t3185 = c2_8907; ({ const Value t3186[] = {f239((w_8916 / 2.0), x_8903, m3_8905), Value(f240((top2_8915 - 2.0), y_8904, m3_8905))}; invoke(t3185, NM(166), SITE(2030), t3186, uint32_t(2)); }); });
(void)({ const Value t3187 = c2_8907; ({ const Value t3188[] = {({ Value t3189 = f239((w_8916 / 2.0), x_8903, m3_8905); add(t3189, Value(((std::sin(u_8931) * 0.9) * num(m3_8905)))); }), Value(({ double t3190 = f240((top2_8915 - 2.0), y_8904, m3_8905); (t3190 - ((std::cos(u_8931) * 0.9) * num(m3_8905))); }))}; invoke(t3187, NM(165), SITE(2031), t3188, uint32_t(2)); }); });
(void)({ const Value t3191 = TX(119); set(c2_8907, NM(158), t3191, SITE(2032)); t3191; });
(void)({ const Value t3192 = c2_8907; invoke(t3192, NM(163), SITE(2033), nullptr, uint32_t(0)); });
(void)({ const Value t3193 = ink_8921; set(c2_8907, NM(158), t3193, SITE(2034)); t3193; });
(void)({ const Value t3198 = ({ const Value t3194[] = {({ const Value t3195[] = {({ const Value t3196 = L3_8910; ({ const Value t3197[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t3196, NM(267), SITE(2035), t3197, uint32_t(1)); }); }), get(L3_8910, NM(78), SITE(2036)), Value(0.3)}; call(mixc16_8909, undefined, t3195, uint32_t(3)); })}; call(css12_8908, undefined, t3194, uint32_t(1)); }); set(c2_8907, NM(25), t3198, SITE(2037)); t3198; });
(void)({ const Value t3199 = c2_8907; ({ const Value t3200[] = {f239(((w_8916 / 2.0) - 0.5), x_8903, m3_8905), Value(f240((top2_8915 - 4.0), y_8904, m3_8905)), m3_8905, Value((1.7 * num(m3_8905)))}; invoke(t3199, NM(44), SITE(2038), t3200, uint32_t(4)); }); });
(void)({ const Value t3201 = c2_8907; invoke(t3201, NM(159), SITE(2039), nullptr, uint32_t(0)); });
(void)({ const Value t3202 = c2_8907; ({ const Value t3203[] = {f239(((w_8916 / 2.0) - 0.7), x_8903, m3_8905), Value(f240(2.0, y_8904, m3_8905)), Value((1.4 * num(m3_8905))), Value((2.4 * num(m3_8905)))}; invoke(t3202, NM(214), SITE(2040), t3203, uint32_t(4)); }); });
(void)({ const Value t3204 = c2_8907; ({ const Value t3205[] = {f239((w_8916 / 2.0), x_8903, m3_8905), Value(f240(2.0, y_8904, m3_8905)), Value((0.7 * num(m3_8905))), Value(M_PI), Value(0.0)}; invoke(t3204, NM(175), SITE(2041), t3205, uint32_t(5)); }); });
(void)({ const Value t3207 = ({ const Value t3206[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_8912, undefined, t3206, uint32_t(1)); }); set(c2_8907, NM(25), t3207, SITE(2042)); t3207; });
(void)({ const Value t3208 = c2_8907; invoke(t3208, NM(161), SITE(2043), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sun 16859
Value f274(Value q2_9221, Value K_9193, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value o_9197, Value L3_9201) { 
return (less(get(K_9193, NM(332), SITE(2443)), Value(0.3), 1) ? f273(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201) : ({ const Value t3861[] = {({ const Value t3862[] = {({ const Value t3863 = K_9193; ({ const Value t3864[] = {get(o_9197, NM(108), SITE(2438)), ({ const Value t3865 = L3_9201; ({ const Value t3866[] = {q2_9221}; invoke(t3865, NM(377), SITE(2439), t3866, uint32_t(1)); }); })}; invoke(t3863, NM(284), SITE(2440), t3864, uint32_t(2)); }); }), get(L3_9201, NM(78), SITE(2441)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9201, NM(263), SITE(2442)))))))}; call(mixc16_9200, undefined, t3862, uint32_t(3)); })}; call(css12_9199, undefined, t3861, uint32_t(1)); }));
}
// shopfront 17110
Value f291(Value K_9345, Value P14_9346, double w_9347, double sign4_9348, Value r_9349) { Globals& G = *now_; 
const Value t4149 = K_9345; needObject(t4149); Value L3_9350 = get(t4149, NM(171), SITE(2603)); Value css12_9351 = get(t4149, NM(233), SITE(2604)); Value mixc16_9352 = get(t4149, NM(234), SITE(2605)); Value t_9353 = element(G.STREET_617, Jmod((Jmod(sign4_9348, 15.0) + 15.0), 15.0)); double open__9354 = ({ Value t4155 = ({ const Value t4150 = L3_9350; ({ const Value t4151[] = {({ const Value t4152[] = {Value(14.0)}; call(r_9349, undefined, t4152, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4150, NM(101), SITE(2606), t4151, uint32_t(4)); }); }); (num(t4155) * ((({ Value t4154 = get(K_9345, NM(102), SITE(2607)); less(t4154, add(Value(21.0), ({ const Value t4153[] = {Value(15.0)}; call(r_9349, undefined, t4153, uint32_t(1)); })), 1); }) || less(get(K_9345, NM(102), SITE(2608)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_9355 = ({ Value t4157 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4157, double(i32((num(({ const Value t4156[] = {Value(16.0)}; call(r_9349, undefined, t4156, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4158 = P14_9346; ({ const Value t4159[] = {Value(0.3), Value(0.3), Value((w_9347 - 0.6)), Value(2.7), ({ const Value t4160[] = {({ const Value t4161[] = {({ const Value t4162 = L3_9350; ({ const Value t4163[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4162, NM(267), SITE(2609), t4163, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__9354))}; call(mixc16_9352, undefined, t4161, uint32_t(3)); })}; call(css12_9351, undefined, t4160, uint32_t(1)); })}; invoke(t4158, NM(82), SITE(2610), t4159, uint32_t(5)); }); });
(void)({ const Value t4164[] = {K_9345, P14_9346, Value(0.3), Value(0.3), Value(((w_9347 * 0.7) - 0.3)), Value(2.7), made(SHAPE(36), {t_9353, Value(((sign4_9348 * 13.0) + 5.0)), Value(open__9354)})}; call(G.goods_5964, undefined, t4164, uint32_t(7)); });
(void)({ const Value t4165[] = {K_9345, P14_9346, Value(((w_9347 * 0.7) + 1.1)), Value(0.3), Value(((w_9347 * 0.3) - 1.4)), Value(2.7), made(SHAPE(36), {t_9353, Value(((sign4_9348 * 13.0) + 6.0)), Value(open__9354)})}; call(G.goods_5964, undefined, t4165, uint32_t(7)); });
(void)({ const Value t4166 = P14_9346; ({ const Value t4167[] = {listed({listed({listed({Value((w_9347 * 0.34)), Value(0.3)}), listed({Value((w_9347 * 0.34)), Value(3.0)})}), listed({listed({Value((w_9347 * 0.7)), Value(0.3)}), listed({Value((w_9347 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4166, NM(246), SITE(2611), t4167, uint32_t(3)); }); });
(void)({ const Value t4168 = P14_9346; ({ const Value t4169[] = {Value(((w_9347 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4168, NM(82), SITE(2612), t4169, uint32_t(5)); }); });
(void)({ const Value t4170 = P14_9346; ({ const Value t4171[] = {Value((-0.1)), Value(3.0), Value((w_9347 + 0.2)), Value(1.25), q2_9355}; invoke(t4170, NM(82), SITE(2613), t4171, uint32_t(5)); }); });
(void)({ const Value t4172 = P14_9346; ({ const Value t4173[] = {t_9353, Value((w_9347 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_9347 * 0.9) / num(lengthOf(t_9353, SITE(2614)))) * 1.9))), (less(get(L3_9350, NM(203), SITE(2615)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4172, NM(37), SITE(2616), t4173, uint32_t(5)); }); });
(void)({ const Value t4174 = P14_9346; ({ const Value t4175[] = {Value((w_9347 / 2.0)), Value(1.6), Value((w_9347 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__9354))}; invoke(t4174, NM(259), SITE(2617), t4175, uint32_t(5)); }); });
return undefined;
}
// function 19342
Value w347(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const double y_9737 = num(c.fn->held_()[1]); const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9739 = c[0]; 
return Value(std::fabs(num(element(f318(add(Value(y_9737), u_9739), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// joints 19032
Value f384(Value j_9859, Box* levels_9431, Box* wished_9444, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return f363(levels_9431->v, j_9859, Value(function(w385, "", 0, {j_9859, Value(reinterpret_cast<uint64_t>(wished_9444), 0), Value(reinterpret_cast<uint64_t>(REG_9423), 0), Value(reinterpret_cast<uint64_t>(journeys9_9430), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2)), 8.0);
}
// classOf2 19436
Value f409(Value c2_9912, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
Value R3_9913 = element(REG_9423->v, get(c2_9912, NM(89), SITE(3268)));
return (truthy(get(R3_9913, NM(414), SITE(3273))) ? TX(174) : ({ const Value t5157 = ({ const Value t5156[] = {seed2_9420->v, add(Value(100.0), get(c2_9912, NM(110), SITE(3269))), get(c2_9912, NM(356), SITE(3270))}; call(G.dice2_660, undefined, t5156, uint32_t(3)); }); ({ const Value t5158[] = {get(R3_9913, NM(412), SITE(3271))}; invoke(t5157, NM(302), SITE(3272), t5158, uint32_t(1)); }); }));
}
// melon 25655
Value w572(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
return ({ const Value t7841[] = {listed({listed({Value((num(x_10985) - 0.1)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.14)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.02)), Value((num(y_10986) - 0.06))})}), ({ const Value t7842[] = {TX(355)}; call(tint4_10977, undefined, t7842, uint32_t(1)); })}; call(area5_10980, undefined, t7841, uint32_t(2)); });
}
// camera 25669
Value w577(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t7864 = (num(x_10985) - 0.02); double t7865 = (num(y_10986) - 0.02); f555(Value(t7864), Value(t7865), 0.13, 0.09, ({ const Value t7863[] = {TX(75)}; call(tint4_10977, undefined, t7863, uint32_t(1)); }), undefined, area5_10980); });
(void)({ Value t7867 = add(x_10985, Value(0.11)); f555(t7867, y_10986, 0.05, 0.05, ({ const Value t7866[] = {TX(361)}; call(tint4_10977, undefined, t7866, uint32_t(1)); }), Value(false), area5_10980); });
return undefined;
}
// function 26620
Value w674(const Call& c) { (void)c;   const Value R3_11121 = c.fn->held_()[0];  Value p2_11324 = c[0]; 
return ({ Arr* t9101 = array(1); spread(t9101, p2_11324); const Value t9101r = call(R3_11121, undefined, t9101->a, uint32_t(t9101->n)); keep(t9101); t9101r; });
}
// s2 28316
Value f725(double off3_11778, double S37_11779, bool go4_11753, double f3_11769, double ph_11754) { Globals& G = *now_; 
if (!go4_11753) {
return listed({Value((truthy(f3_11769) ? 0.025 : 0.0)), Value(0.0)});
}
double p_11780 = Jmod((ph_11754 + off3_11778), 1.0);
return ((p_11780 < 0.62) ? listed({Value((S37_11779 * (1.0 - ((2.0 * p_11780) / 0.62)))), Value(0.0)}) : listed({Value((S37_11779 * ((-1.0) + ((2.0 * (p_11780 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11166[] = {Value((((p_11780 - 0.62) / 0.38) * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11166, uint32_t(1)); }))))}));
}
// Y 30180
Value w811(const Call& c) { (void)c;   const Value PY_12413 = c.fn->held_()[0]; const Value i_12405 = c.fn->held_()[1]; const Value z_12419 = c.fn->held_()[2]; const double m3_12420 = num(c.fn->held_()[3]); const Value level2_12407 = c.fn->held_()[4]; const Value world_12409 = c.fn->held_()[5];  Value y_12422 = c[0]; Value t12784 = c[1]; if (t12784.undef()) t12784 = Value(0.0); Value x_12423 = t12784; 
return Value(({ Value t12786 = ({ const Value t12785[] = {f808(add(get(i_12405, NM(77), SITE(8194)), x_12423), level2_12407, world_12409), z_12419}; call(PY_12413, undefined, t12785, uint32_t(2)); }); (num(t12786) - (num(y_12422) * m3_12420)); }));
}
// near13 30861
Value f840(Value X_12591, Value i_12565) { Globals& G = *now_; 
return ({ const Value t13208[] = {Value((num(X_12591) - num(get(i_12565, NM(77), SITE(8506)))))}; call(G.tarmac_1007, undefined, t13208, uint32_t(1)); });
}
Value w840(const Call& c) { (void)c; const Value i_12565 = c.fn->held_()[0]; return Value(f840(c[0], i_12565)); }
// shade2 31147
Value f888(Value B12_12799, Value look7_12800, Value P14_12801, Value x_12802, double front6_12803) { Globals& G = *now_; 
for (Walk t13631((truthy(front6_12803) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13631.next();) { Value q2_12804 = t13631.now();
(void)({ const Value t13632 = B12_12799; ({ const Value t13633[] = {Value((num(add(x_12802, q2_12804)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13634[] = {({ const Value t13635 = get(look7_12800, NM(621), SITE(8769)); ({ const Value t13636[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13635, NM(16), SITE(8770), t13636, uint32_t(1)); }); })}; call(P14_12801, undefined, t13634, uint32_t(1)); })}; invoke(t13632, NM(214), SITE(8771), t13633, uint32_t(5)); }); });
}
if (!truthy(front6_12803)) {
return undefined;
}
(void)({ const Value t13637[] = {B12_12799, ({ Obj* t13638 = object(2); copyInto(t13638, look7_12800); t13638->put(NM(56), get(look7_12800, NM(315), SITE(8772))); Value{t13638}; }), P14_12801, Value((num(x_12802) - 1.8)), add(x_12802, Value(1.8)), Value(2.4), Value((equal(get(look7_12800, NM(315), SITE(8773)), TX(667)) ? 1.05 : 0.7))}; call(G.lid_1097, undefined, t13637, uint32_t(7)); });
return undefined;
}
// play 31462
Value f901(Value a2_12868, Value home2_12869, Value S37_12860) { 
return ({ const Value t14027 = Value(function(w902, "", 0, {S37_12860, a2_12868, home2_12869}, 0)); call(t14027, undefined, nullptr, uint32_t(0)); });
}
// n 31771
Value w959(const Call& c) { (void)c;     Value S37_12986 = c[0]; 
return ({ const Value t14676 = S37_12986; ({ const Value t14677[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14676, NM(919), SITE(9338), t14677, uint32_t(3)); }); });
}
// function 31822
Value w970(const Call& c) { (void)c;     Value S37_13006 = c[0]; 
return ({ Obj* t14810 = object(5); copyInto(t14810, ({ const Value t14811 = S37_13006; ({ const Value t14812[] = {TX(39)}; invoke(t14811, NM(909), SITE(9422), t14812, uint32_t(1)); }); })); t14810->put(NM(139), Value(2.0)); t14810->put(NM(143), Value(2.0)); t14810->put(NM(144), TX(992)); t14810->put(NM(57), ({ 0.0; undefined; })); Value{t14810}; });
}
// function 32234
Value w1037(const Call& c) { (void)c;   const Value S37_13141 = c.fn->held_()[0];  Value d_13147 = c[0]; 
return ({ const Value t15689 = Value(function(w1038, "", 0, {d_13147, S37_13141}, 0)); call(t15689, undefined, nullptr, uint32_t(0)); });
}
// function 32337
Value w1052(const Call& c) { (void)c;     Value q2_13178 = c[0]; 
return Value(({ const bool t15921 = true; set(q2_13178, NM(928), Value(t15921), SITE(10213)); t15921; }));
}
// function 33988
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13628 = c[0]; 
Value g_13629 = ({ const Value t19355[] = {S37_13628}; call(G.truck_1117, undefined, t19355, uint32_t(1)); }); Value a2_13630 = ({ const Value t19356 = S37_13628; ({ const Value t19357[] = {TX(689), (truthy(g_13629) ? TX(9) : ({ const Value t19358 = S37_13628; ({ const Value t19359[] = {TX(12), TX(9)}; invoke(t19358, NM(919), SITE(12513), t19359, uint32_t(2)); }); }))}; invoke(t19356, NM(920), SITE(12514), t19357, uint32_t(2)); }); }); const Value t19361 = listOf((truthy(g_13629) ? ({ const Value t19360[] = {S37_13628, g_13629}; call(G.ends_1118, undefined, t19360, uint32_t(2)); }) : listed({add(get(S37_13628, NM(7), SITE(12515)), Value(6.0))}))); Value b_13631 = element(t19361, 0.0);
(void)(co_await Each{({ const Value t19362 = a2_13630; ({ const Value t19363[] = {Value((num(b_13631) - 0.7)), (truthy(g_13629) ? Value(23.9) : get(G.Z_1125, NM(533), SITE(12516))), made(SHAPE(181), {Value(1.1)})}; invoke(t19362, NM(918), SITE(12517), t19363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19364 = a2_13630; ({ const Value t19365[] = {TX(682), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t19364, NM(922), SITE(12518), t19365, uint32_t(3)); }); })});
(void)({ const double t19366 = 1.0; set(a2_13630, NM(114), Value(t19366), SITE(12519)); t19366; });
(void)({ const Value t19367 = S37_13628; ({ const Value t19368[] = {TX(1204), Value((-27.0)), a2_13630, Value(0.6)}; invoke(t19367, NM(902), SITE(12520), t19368, uint32_t(4)); }); });
Value p_13632 = ({ const Value t19369 = S37_13628; ({ const Value t19370[] = {TX(1205), add(get(a2_13630, NM(7), SITE(12521)), Value(0.16)), Value((num(get(a2_13630, NM(108), SITE(12522))) - 0.02)), made(SHAPE(215), {Value(0.8)})}; invoke(t19369, NM(927), SITE(12523), t19370, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19371 = a2_13630; ({ const Value t19372[] = {TX(1206), ({ const Value t19373 = S37_13628; ({ const Value t19374[] = {Value(7.0), Value(14.0)}; invoke(t19373, NM(115), SITE(12524), t19374, uint32_t(2)); }); })}; invoke(t19371, NM(922), SITE(12525), t19372, uint32_t(2)); }); })});
(void)({ const bool t19375 = true; set(p_13632, NM(928), Value(t19375), SITE(12526)); t19375; });
(void)({ const Value t19376 = S37_13628; ({ const Value t19377[] = {TX(995), add(get(a2_13630, NM(7), SITE(12527)), Value(0.4)), get(a2_13630, NM(108), SITE(12528)), Value(90.0), made(SHAPE(196), {Value(0.3)})}; invoke(t19376, NM(933), SITE(12529), t19377, uint32_t(5)); }); });
if (truthy(({ const Value t19378 = S37_13628; ({ const Value t19379[] = {Value(0.4)}; invoke(t19378, NM(221), SITE(12530), t19379, uint32_t(1)); }); }))) {
(void)({ const Value t19380 = a2_13630; ({ const Value t19381[] = {TX(1207), Value((-22.0))}; invoke(t19380, NM(967), SITE(12531), t19381, uint32_t(2)); }); });
}
if (truthy(({ const Value t19382 = S37_13628; ({ const Value t19383[] = {Value(0.3)}; invoke(t19382, NM(221), SITE(12532), t19383, uint32_t(1)); }); }))) {
(void)({ const Value t19384 = S37_13628; ({ const Value t19385[] = {TX(1208), Value((-20.0)), a2_13630}; invoke(t19384, NM(902), SITE(12533), t19385, uint32_t(3)); }); });
}
(void)({ const Value t19386 = S37_13628; ({ const Value t19387[] = {TX(1209), Value((-28.0)), a2_13630, Value(0.5)}; invoke(t19386, NM(902), SITE(12534), t19387, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19388 = a2_13630; ({ const Value t19389[] = {TX(708), Value(0.8)}; invoke(t19388, NM(922), SITE(12535), t19389, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19390 = a2_13630; ({ const Value t19391[] = {TX(762), Value(1.5)}; invoke(t19390, NM(922), SITE(12536), t19391, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19392 = a2_13630; ({ const Value t19393[] = {Value((truthy(g_13629) ? 1.0 : 0.0))}; invoke(t19392, NM(924), SITE(12537), t19393, uint32_t(1)); }); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34235
static Sleeper g1288(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13724 = c.fn->held_()[0]; const Value p_13726 = c.fn->held_()[1];  
while (!truthy(get(a2_13724, NM(928), SITE(12888)))) {
{
(void)({ const Value t19960 = ({ Value t19959 = get(a2_13724, NM(7), SITE(12889)); add(t19959, Value((num(get(a2_13724, NM(114), SITE(12890))) * 0.8))); }); set(p_13726, NM(7), t19960, SITE(12891)); t19960; });
(void)({ const Value t19961 = get(a2_13724, NM(114), SITE(12892)); set(p_13726, NM(114), t19961, SITE(12893)); t19961; });
(void)({ const Value t19962 = get(a2_13724, NM(952), SITE(12894)); set(p_13726, NM(952), t19962, SITE(12895)); t19962; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19963 = true; set(p_13726, NM(928), Value(t19963), SITE(12896)); t19963; });
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34528
static Sleeper g1321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13812 = c.fn->held_()[0]; const Value S37_13804 = c.fn->held_()[1]; const Value i_13813 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20562 = a2_13812; ({ const Value t20563[] = {Value(({ Value t20564 = add(get(S37_13804, NM(7), SITE(13302)), Value(3.0)); (num(t20564) - (num(i_13813) * 0.8)); })), get(a2_13812, NM(108), SITE(13303)), made(SHAPE(181), {Value(0.8)})}; invoke(t20562, NM(918), SITE(13304), t20563, uint32_t(3)); }); })});
(void)({ const double t20565 = 1.0; set(a2_13812, NM(761), Value(t20565), SITE(13305)); t20565; });
(void)(co_await Each{({ const Value t20566 = S37_13804; ({ const Value t20567[] = {({ const Value t20568 = S37_13804; ({ const Value t20569[] = {Value(12.0), Value(20.0)}; invoke(t20568, NM(115), SITE(13306), t20569, uint32_t(2)); }); })}; invoke(t20566, NM(856), SITE(13307), t20567, uint32_t(1)); }); })});
(void)({ const double t20570 = 0.0; set(a2_13812, NM(761), Value(t20570), SITE(13308)); t20570; });
(void)(co_await Each{({ const Value t20571 = a2_13812; ({ const Value t20572[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t20571, NM(924), SITE(13309), t20572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 36352
Value f1391(Value id_14087, double r_14088, Value o_14089, Value f3_14090, Value P14_14078, Value MO_14079) { 
return ({ const Value t22210[] = {id_14087, Value(r_14088), ({ Obj* t22211 = object(5); t22211->put(NM(900), MO_14079); t22211->put(NM(325), Value(1.0)); t22211->put(NM(490), Value(1.0)); t22211->put(NM(488), Value(true)); copyInto(t22211, o_14089); Value{t22211}; }), f3_14090}; call(P14_14078, undefined, t22210, uint32_t(4)); });
}
// head6 39369
Value f1500(Value f3_14546, Value c2_14489, Value q2_14495, double turn5_14514, double bob_14508) { 
return f1499(Value(function(w1501, "", 0, {c2_14489, q2_14495, Value(turn5_14514), f3_14546}, 2)), c2_14489, bob_14508);
}
// edge5 44294
Value f1585(Value s2_15294, double g_15295, Value r0_15267, Value r12_15268) { 
return listed({f1584(s2_15294, r0_15267, ({ Value t25397 = get(s2_15294, NM(1062), SITE(16684)); add(t25397, Value((g_15295 * num(get(s2_15294, NM(1060), SITE(16685)))))); })), ({ double t25401 = std::sqrt(({ double t25399 = (num(r12_15268) * num(r12_15268)); (t25399 - Jpow(num(({ Value t25398 = get(s2_15294, NM(639), SITE(16686)); add(t25398, Value((g_15295 * num(get(s2_15294, NM(1061), SITE(16687)))))); })), 2.0)); })); f1584(s2_15294, Value(t25401), ({ Value t25400 = get(s2_15294, NM(639), SITE(16688)); add(t25400, Value((g_15295 * num(get(s2_15294, NM(1061), SITE(16689)))))); })); })});
}
// wash4 44844
Value f1646(Value q2_15653, double al_15654, Value ctx_15557, Value topL_15588, Value footL_15589, Value P14_15574, Value o_15562, Value rgb10_15595, Value lum2_15578, Value base10_15585) { if (missing(al_15654)) al_15654 = 1.0; 
Value g_15655 = ({ const Value t26221 = ctx_15557; ({ const Value t26222[] = {Value(0.0), topL_15588, Value(0.0), footL_15589}; invoke(t26221, NM(265), SITE(17278), t26222, uint32_t(4)); }); }); double z_15656 = (truthy(get(P14_15574, NM(1107), SITE(17279))) ? 0.55 : 1.0);
for (Walk t26223(({ Arr* t26225 = array(8); spread(t26225, (truthy(get(o_15562, NM(1034), SITE(17280))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t26225->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t26225->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t26225->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t26225->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t26225->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t26225->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t26225->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t26225}; })); t26223.next();) { const Value t26224 = listOf(t26223.now()); Value t_15657 = element(t26224, 0.0); Value w_15658 = element(t26224, 1.0); Value v_15659 = element(t26224, 2.0);
(void)({ const Value t26226 = g_15655; ({ const Value t26227[] = {t_15657, (truthy(w_15658) ? glue({TX(85), rgb10_15595, TX(1), Value(({ double t26228 = (num(v_15659) * z_15656); (t26228 * (less(lum2_15578, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(21)}) : glue({TX(251), v_15659, TX(21)}))}; invoke(t26226, NM(43), SITE(17281), t26227, uint32_t(2)); }); });
}
(void)({ const double t26229 = (num(base10_15585) * al_15654); set(ctx_15557, NM(45), Value(t26229), SITE(17282)); t26229; });
(void)({ const Value t26230 = g_15655; set(ctx_15557, NM(25), t26230, SITE(17283)); t26230; });
(void)({ const Value t26231 = ctx_15557; ({ const Value t26232[] = {q2_15653}; invoke(t26231, NM(161), SITE(17284), t26232, uint32_t(1)); }); });
return undefined;
}
// function 49127
Value w1757(const Call& c) { (void)c;     Value d_16958 = c[0]; 
return ({ Value t29118 = ({ const Value t29116 = d_16958; invoke(t29116, NM(1267), SITE(19060), nullptr, uint32_t(0)); }); add(t29118, Value((num(({ const Value t29117 = d_16958; invoke(t29117, NM(1268), SITE(19061), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 51904
Value w1770(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_17039 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_17038 = c.fn->held_()[1]; const Value s2_17036 = c.fn->held_()[2]; const Value R3_17037 = c.fn->held_()[3];  Value p2_17040 = c[0]; 
bool low9_17041 = (std::cos((({ Value t29376 = q2_17039->v; (num(t29376) * num(G.TAU29_1557)); }) / 9.0)) < 0.1);
(void)({ const Value t29377 = p2_17040; ({ const Value t29378[] = {TX(1669), TX(1670), G.INK4_1558, Value(0.004)}; invoke(t29377, NM(217), SITE(19186), t29378, uint32_t(4)); }); });
(void)({ const Value t29379 = p2_17040; ({ const Value t29380[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_17038}; invoke(t29379, NM(126), SITE(19187), t29380, uint32_t(5)); }); });
{ double e_17042 = 0.0;
for (; (e_17042 < 9.0); (e_17042 = (e_17042 + 1.0))) {
(void)({ const Value t29382 = p2_17040; ({ const Value t29383[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_17042 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_17042 * 0.025)))})}), TX(1671), Value(0.007)}; invoke(t29382, NM(183), SITE(19188), t29383, uint32_t(3)); }); });
} }
(void)({ const Value t29384 = p2_17040; ({ const Value t29385[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1662)}; invoke(t29384, NM(221), SITE(19189), t29385, uint32_t(2)); }); });
{ double e_17043 = 0.0;
for (; (e_17043 < 6.0); (e_17043 = (e_17043 + 1.0))) {
(void)({ const Value t29387 = p2_17040; ({ const Value t29388[] = {listed({listed({Value(((-0.106) - (e_17043 * 0.005))), Value((0.458 + (e_17043 * 0.025)))}), listed({Value((0.106 + (e_17043 * 0.005))), Value((0.458 + (e_17043 * 0.025)))})}), TX(1672), Value(0.006)}; invoke(t29387, NM(183), SITE(19190), t29388, uint32_t(3)); }); });
} }
for (Walk t29389(listed({Value((-1.0)), Value(1.0)})); t29389.next();) { Value d_17044 = t29389.now();
{
(void)({ const Value t29390 = p2_17040; ({ const Value t29391[] = {listed({listed({Value((num(d_17044) * 0.035)), Value(0.17)}), listed({Value((num(d_17044) * 0.083)), Value(0.6)})}), G.INK4_1558, Value(0.022)}; invoke(t29390, NM(183), SITE(19191), t29391, uint32_t(3)); }); });
(void)({ const Value t29392 = p2_17040; ({ const Value t29393[] = {listed({listed({Value((num(d_17044) * 0.035)), Value(0.17)}), listed({Value((num(d_17044) * 0.083)), Value(0.6)})}), TX(1673), Value(0.013)}; invoke(t29392, NM(183), SITE(19192), t29393, uint32_t(3)); }); });
(void)({ const Value t29394 = p2_17040; ({ const Value t29395[] = {Value(((num(d_17044) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1656), G.INK4_1558, Value(0.02)}; invoke(t29394, NM(126), SITE(19193), t29395, uint32_t(7)); }); });
(void)({ const Value t29396 = p2_17040; ({ const Value t29397[] = {Value((num(d_17044) * 0.083)), Value(0.638), Value(0.02), TX(1657), G.INK4_1558, Value(0.003)}; invoke(t29396, NM(112), SITE(19194), t29397, uint32_t(6)); }); });
}
}
(void)({ const Value t29398 = p2_17040; ({ const Value t29399[] = {Value(0.0), Value(0.52), Value(0.014), TX(1674), G.INK4_1558, Value(0.003)}; invoke(t29398, NM(112), SITE(19195), t29399, uint32_t(6)); }); });
(void)({ const Value t29400 = p2_17040; ({ const Value t29401[] = {TX(1675), Value(0.0), TX(1660), Value(0.008)}; invoke(t29400, NM(217), SITE(19196), t29401, uint32_t(4)); }); });
(void)({ const Value t29402 = p2_17040; ({ const Value t29403[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1676), Value(0.0)}; invoke(t29402, NM(126), SITE(19197), t29403, uint32_t(6)); }); });
if ((low9_17041 && !equal(get(s2_17036, NM(1274), SITE(19198)), Value(0.0)))) {
{
{ double n3_17045 = 0.0;
for (; (n3_17045 < 5.0); (n3_17045 = (n3_17045 + 1.0))) {
{
double x_17046 = ((-0.09) + (num(call(R3_17037, undefined, nullptr, uint32_t(0))) * 0.15)); double y_17047 = (0.24 + (num(call(R3_17037, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t29405 = p2_17040; ({ const Value t29406[] = {Value(x_17046), Value(y_17047), Value((0.04 + (num(call(R3_17037, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_17037, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_17037, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1561 : G.CLOD_1562), Value(0.0), Value(0.008)}; invoke(t29405, NM(126), SITE(19199), t29406, uint32_t(7)); }); });
}
} }
(void)({ const Value t29407 = p2_17040; ({ const Value t29408[] = {glue({TX(1677)}), G.EARTH_1561, Value(0.0)}; invoke(t29407, NM(217), SITE(19200), t29408, uint32_t(3)); }); });
}
}
return undefined;
}
// shape11 52343
Value f1800(Value l_17184, Value c2_17126) { 
return ({ const Value t29929 = l_17184; ({ const Value t29930[] = {Value(function(w1801, "", 2, {c2_17126}, 2))}; invoke(t29929, NM(21), SITE(19440), t29930, uint32_t(1)); }); });
}
// function 52343
Value w1801(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0];  Value p_17185 = c[0]; Value i_17186 = c[1]; 
return ({ const Value t29931 = c2_17126; const Value t29932 = element(t29931, (truthy(i_17186) ? TX(102) : TX(103))); ({ const Value t29933[] = {element(p_17185, 0.0), element(p_17185, 1.0)}; call(t29932, t29931, t29933, uint32_t(2)); }); });
}
// function 52424
Value w1807(const Call& c) { Globals& G = *now_; (void)c;   const double side7_17158 = num(c.fn->held_()[0]); const double see3_17159 = num(c.fn->held_()[1]); const Value c2_17126 = c.fn->held_()[2]; const Value css12_17127 = c.fn->held_()[3]; const Value mixc16_17128 = c.fn->held_()[4]; const Value col_17141 = c.fn->held_()[5];  Value l_17246 = c[0]; Value o2_17247 = c[1]; 
double lit6_17248 = ({ double t29955 = ((side7_17158 * (truthy(o2_17247) ? 1.0 : (-1.0))) * 0.7); (t29955 + (truthy(o2_17247) ? (-0.55) : 0.45)); }); double al_17249 = ((std::fabs(lit6_17248) * 0.19) * see3_17159);
if (((al_17249 < 0.01) || !truthy(lengthOf(l_17246, SITE(19442))))) {
return undefined;
}
(void)({ const Value t29956 = c2_17126; invoke(t29956, NM(159), SITE(19443), nullptr, uint32_t(0)); });
for (Walk t29957(l_17246); t29957.next();) { Value p_17250 = t29957.now();
{
(void)f1800(p_17250, c2_17126);
(void)({ const Value t29958 = c2_17126; invoke(t29958, NM(164), SITE(19444), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29962 = ({ const Value t29959[] = {((lit6_17248 > 0.0) ? ({ const Value t29960[] = {col_17141, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc16_17128, undefined, t29960, uint32_t(3)); }) : ({ const Value t29961[] = {col_17141, G.BLACK6_1591, Value(0.5)}; call(mixc16_17128, undefined, t29961, uint32_t(3)); })), Value(Jmin(0.5, (al_17249 * 1.5)))}; call(css12_17127, undefined, t29959, uint32_t(2)); }); set(c2_17126, NM(25), t29962, SITE(19445)); t29962; });
(void)({ const Value t29963 = c2_17126; invoke(t29963, NM(161), SITE(19446), nullptr, uint32_t(0)); });
return undefined;
}
// function 53218
Value w1896(const Call& c) { (void)c;     Value q2_17832 = c[0]; 
return Value((less(get(q2_17832, NM(553), SITE(20039)), Value(0.4), 1) && less(get(q2_17832, NM(505), SITE(20040)), Value(0.4), 0)));
}
// lightning 54901
Value f1972(Value world_18557, Value land_18558, Value time_18559, Value here3_18560) { 
double often_18561 = (({ Value t32075 = get(here3_18560, NM(1164), SITE(20640)); !equal(t32075, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_18560, NM(1164), SITE(20636)))) : ((less(get(here3_18560, NM(103), SITE(20638)), Value(0.75), 0) || less(get(here3_18560, NM(104), SITE(20639)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_18560, NM(103), SITE(20637))) - 0.55))));
if ((often_18561 <= 0.0)) {
return null;
}
double n3_18562 = std::floor((num(time_18559) / 11.0));
if (less(f1973(1300.0, world_18557, n3_18562), Value(often_18561), 1)) {
return null;
}
double u_18564 = ({ double t32076 = (num(time_18559) - (n3_18562 * 11.0)); (t32076 - (9.0 * num(f1973(1301.0, world_18557, n3_18562)))); });
if (((u_18564 < 0.0) || (u_18564 > 0.55))) {
return null;
}
double dist_18565 = (700.0 + (7000.0 * Jpow(num(f1973(1302.0, world_18557, n3_18562)), 1.4)));
if (!equal(get(land_18558, NM(1338), SITE(20641)), Value(n3_18562))) {
{
(void)({ const double t32077 = n3_18562; set(land_18558, NM(1338), Value(t32077), SITE(20642)); t32077; });
(void)({ const Value t32080 = ({ const Value t32079 = land_18558; Value t32078 = get(t32079, NM(1336), SITE(20643)); if (!truthy(t32078)) { t32078 = Value(array()); set(t32079, NM(1336), t32078, SITE(20644)); } t32078; }); ({ const Value t32081[] = {made(SHAPE(346), {TX(1760), Value(dist_18565), Value(((num(f1973(1303.0, world_18557, n3_18562)) * 1.6) - 0.8))})}; invoke(t32080, NM(2), SITE(20645), t32081, uint32_t(1)); }); });
}
}
return made(SHAPE(347), {f1973(1303.0, world_18557, n3_18562), Value(dist_18565), Value((std::exp(((-u_18564) * 7.0)) * (((u_18564 > 0.12) && (u_18564 < 0.2)) ? 0.25 : 1.0))), Value(n3_18562)});
}
// function 56319
Value w2031(const Call& c) { (void)c;     Value q2_19317 = c[0]; 
return Value(({ Value t34668 = get(q2_19317, NM(1380), SITE(22319)); !equal(t34668, ({ 0.0; undefined; })); }));
}
// tall2 57826
double f2128(Value X_20044, Value g_20034, double m3_20038) { 
return ((0.78 * num(({ const Value t36793 = g_20034; ({ const Value t36794[] = {X_20044}; invoke(t36793, NM(635), SITE(23566), t36794, uint32_t(1)); }); }))) * m3_20038);
}
// function 55042
Value w2246(const Call& c) { (void)c;   const Value q2_20763 = c.fn->held_()[0]; const Value a2_20764 = c.fn->held_()[1];  Value K2_20765 = c[0]; 
return ({ const Value t38573 = K2_20765; const Value t38574 = element(t38573, q2_20763); ({ Arr* t38575 = array(1); spread(t38575, a2_20764); const Value t38575r = call(t38574, t38573, t38575->a, uint32_t(t38575->n)); keep(t38575); t38575r; }); });
}
// asphaltOf 55587
Value w2285(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38844[] = {f2232(({ const Value t38845 = L3_18624->v; ({ const Value t38846[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38845, NM(267), SITE(24772), t38846, uint32_t(1)); }); }), Value(0.3), snowy7_18655, white2_18618), get(L3_18624->v, NM(48), SITE(24773)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18624->v, NM(326), SITE(24774)))))))}; call(G.mixc2_1626, undefined, t38844, uint32_t(3)); });
}
// function 57716
Value w2309(const Call& c) { (void)c;     Value a2_21097 = c[0]; Value b_21098 = c[1]; 
return add(a2_21097, b_21098);
}
// function 60243
Value w2363(const Call& c) { (void)c;     Value p_21374 = c[0]; 
return element(p_21374, 0.0);
}
// X 64230
Value f2488(Value a2_22265, Value x_22246, Value m3_22248) { 
return add(x_22246, Value((num(a2_22265) * num(m3_22248))));
}
// y 71884
Value f2658(Value X_23394, Value z_23395, Value PY_23381, Value world_23382) { 
return ({ const Value t43850[] = {({ const Value t43851 = world_23382; ({ const Value t43852[] = {X_23394}; invoke(t43851, NM(40), SITE(27974), t43852, uint32_t(1)); }); }), z_23395}; call(PY_23381, undefined, t43850, uint32_t(2)); });
}
// function 72163
Value w2668(const Call& c) { (void)c;   const Value K_23468 = c.fn->held_()[0]; const double i_23471 = num(c.fn->held_()[1]); const Value o_23472 = c.fn->held_()[2]; const Value S37_23482 = c.fn->held_()[3]; const Value X_23469 = c.fn->held_()[4]; const Value z_23470 = c.fn->held_()[5];  Value x_23498 = c[0]; Value t43988 = c[1]; if (t43988.undef()) t43988 = Value(object()); Value q2_23499 = t43988; Value t43989 = c[2]; if (t43989.undef()) t43989 = Value(0.0); Value e_23500 = t43989; 
Value lk_23501 = ({ Obj* t43990 = object(2); copyInto(t43990, ({ const Value t43991 = K_23468; ({ const Value t43992[] = {Value(double(i32(num(add(Value((i_23471 * 3.0)), e_23500))) & i32(8191.0)))}; invoke(t43991, NM(353), SITE(28071), t43992, uint32_t(1)); }); })); copyInto(t43990, q2_23499); Value{t43990}; });
if (truthy(get(o_23472, NM(125), SITE(28072)))) { (void)({ const Value t43993 = o_23472; ({ const Value t43994[] = {S37_23482, x_23498, lk_23501, e_23500}; invoke(t43993, NM(125), SITE(28073), t43994, uint32_t(4)); }); });
 } else { (void)({ const Value t43995 = K_23468; ({ const Value t43996[] = {add(X_23469, x_23498), Value((num(z_23470) - num(({ const Value t43997 = get(q2_23499, NM(197), SITE(28074)); truthy(t43997) ? t43997 : Value(0.5); })))), lk_23501}; invoke(t43995, NM(125), SITE(28075), t43996, uint32_t(3)); }); });
 }
return undefined;
}
// tarp 72176
Value w2670(const Call& c) { (void)c;     Value S37_23507 = c[0]; Value x_23508 = c[1]; Value w_23509 = c[2]; Value h4_23510 = c[3]; Value col_23511 = c[4]; Value t44009 = c[5]; if (t44009.undef()) t44009 = Value(object()); const Value t44010 = t44009; needObject(t44010); Value stripe_23512 = get(t44010, NM(580), SITE(28082)); Value t44011 = get(t44010, NM(418), SITE(28083)); if (t44011.undef()) t44011 = Value(0.25); Value slope2_23513 = t44011; 
const Value t44012 = S37_23507; needObject(t44012); Value P14_23514 = get(t44012, NM(633), SITE(28084)); Value mat5_23515 = get(t44012, NM(240), SITE(28085)); Value r_23516 = get(t44012, NM(126), SITE(28086));
(void)({ const Value t44013 = P14_23514; ({ const Value t44014[] = {listed({listed({listed({Value(((num(x_23508) - (num(w_23509) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_23508) - (num(w_23509) / 2.0)) + 0.1)), h4_23510})}), listed({listed({Value((num(add(x_23508, Value((num(w_23509) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_23508, Value((num(w_23509) / 2.0)))) - 0.1)), add(h4_23510, slope2_23513)})})}), get(S37_23507, NM(621), SITE(28087)), get(S37_23507, NM(546), SITE(28088))}; invoke(t44013, NM(246), SITE(28089), t44014, uint32_t(3)); }); });
Value top2_23517 = listed({listed({Value(((num(x_23508) - (num(w_23509) / 2.0)) - 0.3)), Value((num(h4_23510) - 0.16))}), listed({Value((num(x_23508) - (num(w_23509) / 2.0))), add(h4_23510, Value(0.12))}), listed({add(x_23508, Value((num(w_23509) * 0.1))), Value((num(add(h4_23510, Value((num(slope2_23513) * 0.6)))) - 0.05))}), listed({add(add(x_23508, Value((num(w_23509) / 2.0))), Value(0.1)), add(add(h4_23510, slope2_23513), Value(0.12))}), listed({add(add(x_23508, Value((num(w_23509) / 2.0))), Value(0.35)), Value((num(add(h4_23510, slope2_23513)) - 0.2))})}); Value low9_23518 = Value(array());
{ double e_23519 = 6.0;
for (; (e_23519 >= 0.0); (e_23519 = (e_23519 - 1.0))) {
(void)({ const Value t44016 = low9_23518; ({ const Value t44017[] = {listed({Value(({ double t44019 = ((num(x_23508) - (num(w_23509) / 2.0)) - 0.3); (t44019 + (({ Value t44018 = add(w_23509, Value(0.65)); (num(t44018) * e_23519); }) / 6.0)); })), Value(({ double t44023 = ({ double t44021 = ({ double t44020 = (num(h4_23510) - 0.18); (t44020 + (((num(slope2_23513) * e_23519) / 6.0) * 0.9)); }); (t44021 - (truthy(double(i32(e_23519) & i32(1.0))) ? 0.0 : 0.13)); }); (t44023 - (0.04 * num(({ const Value t44022[] = {Value((40.0 + e_23519))}; call(r_23516, undefined, t44022, uint32_t(1)); })))); }))})}; invoke(t44016, NM(2), SITE(28090), t44017, uint32_t(1)); }); });
} }
(void)({ const Value t44024 = P14_23514; ({ const Value t44025[] = {({ Arr* t44026 = array(2); spread(t44026, top2_23517); spread(t44026, low9_23518); Value{t44026}; }), ({ const Value t44027[] = {col_23511}; call(mat5_23515, undefined, t44027, uint32_t(1)); })}; invoke(t44024, NM(245), SITE(28091), t44025, uint32_t(2)); }); });
if (truthy(stripe_23512)) {
{ double e_23520 = 0.0;
for (; (e_23520 < 3.0); (e_23520 = (e_23520 + 1.0))) {
{
double a2_23521 = ({ double t44029 = (num(x_23508) - (num(w_23509) / 2.0)); (t44029 + (num(w_23509) * (0.08 + (e_23520 * 0.33)))); }); double b_23522 = (num(w_23509) * 0.15); Value y_23523 = add(h4_23510, Value((num(slope2_23513) * (0.08 + (e_23520 * 0.33)))));
(void)({ const Value t44030 = P14_23514; ({ const Value t44031[] = {listed({listed({Value(a2_23521), add(y_23523, Value(0.08))}), listed({Value((a2_23521 + b_23522)), add(y_23523, Value(0.1))}), listed({Value(((a2_23521 + b_23522) + 0.06)), Value((num(y_23523) - 0.24))}), listed({Value((a2_23521 - 0.04)), Value((num(y_23523) - 0.24))})}), ({ const Value t44032[] = {stripe_23512}; call(mat5_23515, undefined, t44032, uint32_t(1)); }), Value(false)}; invoke(t44030, NM(245), SITE(28092), t44031, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 73138
Value w2709(const Call& c) { (void)c;   const Value c2_23718 = c.fn->held_()[0];   
return ({ const Value t44510 = c2_23718; invoke(t44510, NM(161), SITE(28392), nullptr, uint32_t(0)); });
}
// mat5 75552
Value f2786(Value q2_24490, Value css12_24486, Value mixc16_24485, Value tone3_24484, Value z_24468, Value L3_24483) { 
return ({ const Value t46080[] = {({ const Value t46081[] = {({ const Value t46082[] = {z_24468, ({ const Value t46083 = L3_24483; ({ const Value t46084[] = {q2_24490}; invoke(t46083, NM(267), SITE(29309), t46084, uint32_t(1)); }); })}; call(tone3_24484, undefined, t46082, uint32_t(2)); }), get(L3_24483, NM(78), SITE(29310)), Value((0.14 + (0.3 * (1.0 - num(get(L3_24483, NM(263), SITE(29311)))))))}; call(mixc16_24485, undefined, t46081, uint32_t(3)); })}; call(css12_24486, undefined, t46080, uint32_t(1)); });
}
Value w2786(const Call& c) { (void)c; const Value css12_24486 = c.fn->held_()[0]; const Value mixc16_24485 = c.fn->held_()[1]; const Value tone3_24484 = c.fn->held_()[2]; const Value z_24468 = c.fn->held_()[3]; const Value L3_24483 = c.fn->held_()[4]; return Value(f2786(c[0], css12_24486, mixc16_24485, tone3_24484, z_24468, L3_24483)); }
// function 75557
Value w2790(const Call& c) { (void)c;   const double X_24494 = num(c.fn->held_()[0]); const Value z_24468 = c.fn->held_()[1];  Value q2_24503 = c[0]; 
return Value(({ double t46089 = std::fabs((num(get(q2_24503, NM(77), SITE(29318))) - X_24494)); (t46089 < (45.0 + (num(z_24468) * 0.1))); }));
}
// sells 75769
Value f2807(double a2_24668, double b_24669, double h4_24670, Value P14_24653, bool open11_24663, Value K_24652, Value L3_24659, Value wood4_24665, double i_24656, Value mat5_24655, bool big3_24660, Value r_24654, double X_24658, double w_24661) { Globals& G = *now_; 
(void)({ const Value t46512 = P14_24653; ({ const Value t46513[] = {Value(a2_24668), Value(0.1), Value((b_24669 - a2_24668)), Value(h4_24670), (open11_24663 ? ({ const Value t46514 = K_24652; ({ const Value t46515[] = {({ const Value t46516 = K_24652; ({ const Value t46517[] = {({ const Value t46518 = L3_24659; ({ const Value t46519[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t46518, NM(267), SITE(29528), t46519, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_24659, NM(203), SITE(29529)))))}; invoke(t46516, NM(234), SITE(29530), t46517, uint32_t(3)); }); })}; invoke(t46514, NM(233), SITE(29531), t46515, uint32_t(1)); }); }) : wood4_24665)}; invoke(t46512, NM(82), SITE(29532), t46513, uint32_t(5)); }); });
if (open11_24663) {
{ double e_24671 = 0.0;
for (; (e_24671 < ((b_24669 - a2_24668) / 0.8)); (e_24671 = (e_24671 + 1.0))) {
{
double x_24672 = ((a2_24668 + 0.2) + (e_24671 * 0.78)); Value k_24673 = ({ const Value t46521[] = {Value(i_24656), Value(e_24671)}; call(G.hash_224, undefined, t46521, uint32_t(2)); });
if (less(k_24673, Value(0.55), 0)) {
(void)({ const Value t46522 = P14_24653; ({ const Value t46523[] = {Value(x_24672), Value((h4_24670 - 1.1)), Value(0.5), Value(1.0), ({ const Value t46524[] = {({ Value t46525 = G.FRUIT3_2291; element(t46525, Jmod(double(i32((i_24656 + e_24671)) & i32(255.0)), 5.0)); })}; call(mat5_24655, undefined, t46524, uint32_t(1)); }), Value(false)}; invoke(t46522, NM(82), SITE(29533), t46523, uint32_t(6)); }); });
} else {
(void)({ const Value t46526 = P14_24653; ({ const Value t46527[] = {Value(x_24672), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_24673)))), ({ const Value t46528[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_24655, undefined, t46528, uint32_t(1)); }), Value(false)}; invoke(t46526, NM(82), SITE(29534), t46527, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_24660) {
(void)({ const Value t46529 = P14_24653; ({ const Value t46530[] = {({ const Value t46531 = global(NM(154), SITE(29535)); ({ const Value t46532[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2808, "", 2, {Value(a2_24668), Value(b_24669), Value(h4_24670)}, 2))}; invoke(t46531, NM(100), SITE(29536), t46532, uint32_t(2)); }); }), ({ const Value t46533[] = {K_24652, Value(0.3)}; call(G.shade5_2310, undefined, t46533, uint32_t(2)); }), Value(0.6)}; invoke(t46529, NM(246), SITE(29537), t46530, uint32_t(3)); }); });
}
}
if ((open11_24663 && less(({ const Value t46534[] = {Value(11.0)}; call(r_24654, undefined, t46534, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t46535 = K_24652; ({ const Value t46536[] = {Value((X_24658 + (w_24661 * (0.25 + (0.5 * num(({ const Value t46537[] = {Value(12.0)}; call(r_24654, undefined, t46537, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t46538 = object(3); copyInto(t46538, ({ const Value t46539 = K_24652; ({ const Value t46540[] = {Value(i_24656)}; invoke(t46539, NM(353), SITE(29538), t46540, uint32_t(1)); }); })); t46538->put(NM(113), (less(({ const Value t46541[] = {Value(13.0)}; call(r_24654, undefined, t46541, uint32_t(1)); }), Value(0.5), 0) ? TX(866) : TX(61))); t46538->put(NM(114), Value((less(({ const Value t46542[] = {Value(14.0)}; call(r_24654, undefined, t46542, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46538}; })}; invoke(t46535, NM(125), SITE(29539), t46536, uint32_t(3)); }); });
}
return undefined;
}
// medinahouse 77488
Value f2858(Value K_25139, Value P14_25140, Value r_25141, Value mat5_25142, Value i_25143, Value W8_25144, Value X_25145) { Globals& G = *now_; 
const Value t47392 = K_25139; needObject(t47392); Value L3_25146 = get(t47392, NM(171), SITE(30021)); Value w_25147 = add(W8_25144, Value(0.03)); double fl_25148 = (less(({ const Value t47394[] = {Value(1.0)}; call(r_25141, undefined, t47394, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t47393[] = {Value(1.0)}; call(r_25141, undefined, t47393, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_25149 = ((3.4 * fl_25148) + 0.4); Value wall4_25150 = ({ const Value t47395[] = {({ Value t47397 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t47397, double(i32((num(({ const Value t47396[] = {Value(2.0)}; call(r_25141, undefined, t47396, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25142, undefined, t47395, uint32_t(1)); }); Value wood4_25151 = ({ const Value t47398[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_25142, undefined, t47398, uint32_t(1)); }); Value pale2_25152 = ({ const Value t47399[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_25142, undefined, t47399, uint32_t(1)); }); bool big3_25153 = less(get(P14_25140, NM(235), SITE(30022)), Value(4.0), 1); Value q2_25154 = ({ Value t47401 = G.STRONG_2149; element(t47401, double(i32((num(({ const Value t47400[] = {Value(3.0)}; call(r_25141, undefined, t47400, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_25155 = (less(get(get(K_25139, NM(121), SITE(30023)), NM(122), SITE(30024)), Value(8.0), 1) && less(get(get(K_25139, NM(121), SITE(30025)), NM(122), SITE(30026)), Value(22.0), 0));
(void)({ const Value t47402 = P14_25140; ({ const Value t47403[] = {Value(0.0), Value(0.0), w_25147, Value(h4_25149), wall4_25150}; invoke(t47402, NM(82), SITE(30027), t47403, uint32_t(5)); }); });
{ double e_25157 = 0.0;
for (; ({ double t47405 = e_25157; (t47405 < ((num(w_25147) / 1.2) - 0.5)); }); (e_25157 = (e_25157 + 1.0))) {
(void)({ const Value t47406 = P14_25140; ({ const Value t47407[] = {listed({listed({Value(((e_25157 * 1.2) + 0.15)), Value(h4_25149)}), listed({Value(((e_25157 * 1.2) + 0.15)), Value((h4_25149 + 0.5))}), listed({Value(((e_25157 * 1.2) + 0.45)), Value((h4_25149 + 0.8))}), listed({Value(((e_25157 * 1.2) + 0.75)), Value((h4_25149 + 0.5))}), listed({Value(((e_25157 * 1.2) + 0.75)), Value(h4_25149)})}), wall4_25150}; invoke(t47406, NM(245), SITE(30028), t47407, uint32_t(2)); }); });
} }
double x_25156 = (num(w_25147) * (0.24 + (0.1 * num(({ const Value t47408[] = {Value(4.0)}; call(r_25141, undefined, t47408, uint32_t(1)); })))));
(void)({ const Value t47409 = P14_25140; ({ const Value t47410[] = {Value((x_25156 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_25152}; invoke(t47409, NM(82), SITE(30029), t47410, uint32_t(5)); }); });
(void)({ const Value t47411 = P14_25140; ({ const Value t47412[] = {listed({listed({Value((x_25156 - 0.7)), Value(0.0)}), listed({Value((x_25156 - 0.7)), Value(1.5)}), listed({Value((x_25156 - 1.0)), Value(2.5), Value(x_25156), Value(2.8)}), listed({Value((x_25156 + 1.0)), Value(2.5), Value((x_25156 + 0.7)), Value(1.5)}), listed({Value((x_25156 + 0.7)), Value(0.0)})}), ({ const Value t47413[] = {({ Value t47415 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t47415, double(i32((num(({ const Value t47414[] = {Value(5.0)}; call(r_25141, undefined, t47414, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25142, undefined, t47413, uint32_t(1)); })}; invoke(t47411, NM(481), SITE(30030), t47412, uint32_t(2)); }); });
if (less(({ const Value t47416[] = {Value(6.0)}; call(r_25141, undefined, t47416, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_25158 = (num(w_25147) * 0.5); double b_25159 = (num(w_25147) * 0.42);
(void)({ const Value t47417 = P14_25140; ({ const Value t47418[] = {Value(a2_25158), Value(0.0), Value(b_25159), Value(2.4), ({ const Value t47419 = K_25139; ({ const Value t47420[] = {({ const Value t47421 = K_25139; ({ const Value t47422[] = {({ const Value t47423 = L3_25146; ({ const Value t47424[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t47423, NM(267), SITE(30031), t47424, uint32_t(1)); }); }), G.OIL_2346, Value(((0.8 * num(get(L3_25146, NM(203), SITE(30032)))) * (open11_25155 ? 1.0 : 0.1)))}; invoke(t47421, NM(234), SITE(30033), t47422, uint32_t(3)); }); })}; invoke(t47419, NM(233), SITE(30034), t47420, uint32_t(1)); }); })}; invoke(t47417, NM(82), SITE(30035), t47418, uint32_t(5)); }); });
(void)({ const Value t47425 = P14_25140; ({ const Value t47426[] = {listed({listed({Value((a2_25158 - 0.2)), Value(2.9)}), listed({Value(a2_25158), Value(3.1)}), listed({Value((a2_25158 + b_25159)), Value(3.1)}), listed({Value(((a2_25158 + b_25159) + 0.3)), Value(2.3)}), listed({Value((a2_25158 - 0.4)), Value(2.3)})}), ({ const Value t47427[] = {q2_25154}; call(mat5_25142, undefined, t47427, uint32_t(1)); })}; invoke(t47425, NM(245), SITE(30036), t47426, uint32_t(2)); }); });
if (open11_25155) {
{
double kind3_25160 = double(i32((num(({ const Value t47428[] = {Value(7.0)}; call(r_25141, undefined, t47428, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_25161 = 0.0;
for (; (e_25161 < 5.0); (e_25161 = (e_25161 + 1.0))) {
{
double g_25162 = ((a2_25158 + 0.3) + ((e_25161 * b_25159) / 5.4));
if ((kind3_25160 == 0.0)) {
{
(void)({ const Value t47430 = P14_25140; ({ const Value t47431[] = {Value(g_25162), Value(0.3), Value((b_25159 / 6.6)), Value(1.7), ({ const Value t47432[] = {({ Value t47433 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t47433, Jmod(double(i32(num(add(Value(e_25161), i_25143))) & i32(255.0)), 5.0)); })}; call(mat5_25142, undefined, t47432, uint32_t(1)); })}; invoke(t47430, NM(82), SITE(30037), t47431, uint32_t(5)); }); });
if (big3_25153) {
(void)({ const Value t47434 = P14_25140; ({ const Value t47435[] = {listed({listed({listed({Value((g_25162 + 0.1)), Value(1.6)}), listed({Value((g_25162 + (b_25159 / 7.6))), Value(1.6)})}), listed({listed({Value((g_25162 + 0.1)), Value(0.8)}), listed({Value((g_25162 + (b_25159 / 7.6))), Value(0.8)})})}), pale2_25152, Value(0.8)}; invoke(t47434, NM(246), SITE(30038), t47435, uint32_t(3)); }); });
}
}
} else {
if ((kind3_25160 == 1.0)) {
{
(void)({ const Value t47436 = P14_25140; ({ const Value t47437[] = {Value((g_25162 + 0.24)), Value(0.34), Value(0.32), ({ const Value t47438[] = {({ Value t47439 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t47439, e_25161); })}; call(mat5_25142, undefined, t47438, uint32_t(1)); })}; invoke(t47436, NM(231), SITE(30039), t47437, uint32_t(4)); }); });
(void)({ const Value t47440 = P14_25140; ({ const Value t47441[] = {listed({listed({Value(g_25162), Value(0.5)}), listed({Value((g_25162 + 0.24)), Value(1.05)}), listed({Value((g_25162 + 0.5)), Value(0.5)})}), ({ const Value t47442[] = {({ Value t47443 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t47443, e_25161); })}; call(mat5_25142, undefined, t47442, uint32_t(1)); }), Value(false)}; invoke(t47440, NM(245), SITE(30040), t47441, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t47444 = P14_25140; ({ const Value t47445[] = {Value((g_25162 + 0.25)), Value((1.9 - (0.5 * double(i32(e_25161) & i32(1.0))))), Value(0.24), ({ const Value t47446[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_25142, undefined, t47446, uint32_t(1)); })}; invoke(t47444, NM(231), SITE(30041), t47445, uint32_t(4)); }); });
(void)({ const Value t47447 = P14_25140; ({ const Value t47448[] = {Value((g_25162 + 0.25)), Value(0.3), Value(0.28), ({ const Value t47449[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_25142, undefined, t47449, uint32_t(1)); })}; invoke(t47447, NM(231), SITE(30042), t47448, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t47450[] = {Value(8.0)}; call(r_25141, undefined, t47450, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t47451 = K_25139; ({ const Value t47452[] = {add(add(X_25145, Value(a2_25158)), Value((b_25159 * 0.4))), Value(60.0), ({ Obj* t47453 = object(4); copyInto(t47453, ({ const Value t47454 = K_25139; ({ const Value t47455[] = {i_25143}; invoke(t47454, NM(353), SITE(30043), t47455, uint32_t(1)); }); })); t47453->put(NM(113), (less(({ const Value t47456[] = {Value(9.0)}; call(r_25141, undefined, t47456, uint32_t(1)); }), Value(0.5), 0) ? TX(866) : TX(61))); t47453->put(NM(538), TX(928)); t47453->put(NM(114), Value((less(({ const Value t47457[] = {Value(10.0)}; call(r_25141, undefined, t47457, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47453}; })}; invoke(t47451, NM(125), SITE(30044), t47452, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_25163 = 1.0;
for (; (f3_25163 < fl_25148); (f3_25163 = (f3_25163 + 1.0))) {
(void)({ const Value t47459[] = {K_25139, P14_25140, Value(0.5), Value((num(w_25147) - 1.0)), Value(((3.4 * f3_25163) + 0.7)), Value(2.0), Value(1.3), r_25141, Value((20.0 + (f3_25163 * 3.0))), ({ const Value t47460[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_25142, undefined, t47460, uint32_t(1)); }), Value((f3_25163 == 1.0))}; call(G.wins_2366, undefined, t47459, uint32_t(11)); });
} }
if (less(get(L3_25146, NM(203), SITE(30045)), Value(0.01), 1)) {
(void)({ const Value t47461[] = {K_25139, P14_25140, listed({listed({Value(x_25156), Value(3.2)})}), G.OIL_2346, Value(1.0), Value(2.2)}; call(G.lampRow_2289, undefined, t47461, uint32_t(6)); });
}
return undefined;
}
Value w2858(const Call& c) { (void)c;  return Value(f2858(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// domes 81712
Value f2902(Value K_25552, Value n3_25553, Value z_25554, Value i0_25555, Value N8_25556, Value x02_25557, Value dx_25558, Value SP_25559, Value Y_25560) { Globals& G = *now_; 
const Value t48327 = K_25552; needObject(t48327); Value c2_25561 = get(t48327, NM(128), SITE(30525)); Value css12_25562 = get(t48327, NM(233), SITE(30526)); Value L3_25563 = get(t48327, NM(171), SITE(30527)); Value f3_25564 = get(t48327, NM(181), SITE(30528)); Value dz_25565 = get(t48327, NM(285), SITE(30529)); Value world_25566 = get(t48327, NM(119), SITE(30530)); Value land_25567 = get(t48327, NM(78), SITE(30531)); double m3_25568 = (num(f3_25564) / num(add(z_25554, dz_25565))); Value G16_25569 = element(G.DOME_2503, z_25554); Value col_25570 = ({ const Value t48328 = K_25552; ({ const Value t48329[] = {z_25554, ({ const Value t48330 = L3_25563; ({ const Value t48331[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t48330, NM(267), SITE(30532), t48331, uint32_t(1)); }); })}; invoke(t48328, NM(284), SITE(30533), t48329, uint32_t(2)); }); }); double a2_25571 = (std::floor(((num(i0_25555) * num(dx_25558)) / num(G16_25569))) - 1.0); double b_25572 = (std::ceil(((num(add(i0_25555, N8_25556)) * num(dx_25558)) / num(G16_25569))) + 1.0);
(void)({ const double t48332 = 0.8; set(c2_25561, NM(162), Value(t48332), SITE(30534)); t48332; });
{ Box* i_25573 = box(Value(a2_25571));
for (bool t48333 = false;; t48333 = true) { if (t48333) { i_25573 = box(i_25573->v); (i_25573->v = Value((num(i_25573->v) + 1.0)));
 } if (!less(i_25573->v, Value(b_25572), 2)) break;
{

if (less(f2903(0.0, world_25566, n3_25553, i_25573), Value(0.52), 1)) {
continue;
}
double X_25575 = (num(({ Value t48334 = i_25573->v; add(t48334, f2903(1.0, world_25566, n3_25553, i_25573)); })) * num(G16_25569));
if (less(({ const Value t48335[] = {K_25552, Value(X_25575), TX(2046)}; call(G.share3_2501, undefined, t48335, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W8_25576 = (num(G16_25569) * (0.16 + (0.26 * num(f2903(2.0, world_25566, n3_25553, i_25573))))); double H6_25577 = (less(z_25554, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2903(3.0, world_25566, n3_25553, i_25573))))); double k_25578 = Jmax(10.0, Jround(((W8_25576 * 2.0) / 5.0))); Value y_25579 = add(({ const Value t48336 = K_25552; ({ const Value t48337[] = {({ Value t48340 = get(element(get(land_25567, NM(611), SITE(30535)), n3_25553), NM(182), SITE(30536)); element(t48340, ({ const Value t48338 = land_25567; ({ const Value t48339[] = {n3_25553, f3_25564, Value(Jround((X_25575 / num(dx_25558))))}; invoke(t48338, NM(1380), SITE(30537), t48339, uint32_t(3)); }); })); }), z_25554}; invoke(t48336, NM(297), SITE(30538), t48337, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t48343 = ({ const Value t48341 = K_25552; ({ const Value t48342[] = {Value((X_25575 + W8_25576)), z_25554}; invoke(t48341, NM(296), SITE(30539), t48342, uint32_t(2)); }); }); less(t48343, get(get(K_25552, NM(82), SITE(30540)), NM(7), SITE(30541)), 0); }) || ({ Value t48346 = ({ const Value t48344 = K_25552; ({ const Value t48345[] = {Value((X_25575 - W8_25576)), z_25554}; invoke(t48344, NM(296), SITE(30542), t48345, uint32_t(2)); }); }); less(t48346, get(K_25552, NM(300), SITE(30543)), 1); }))) {
continue;
}
(void)({ const Value t48347 = c2_25561; invoke(t48347, NM(159), SITE(30544), nullptr, uint32_t(0)); });
(void)({ const Value t48348 = c2_25561; ({ const Value t48349[] = {({ const Value t48350 = K_25552; ({ const Value t48351[] = {Value((X_25575 - W8_25576)), z_25554}; invoke(t48350, NM(296), SITE(30545), t48351, uint32_t(2)); }); }), y_25579}; invoke(t48348, NM(166), SITE(30546), t48349, uint32_t(2)); }); });
{ double e_25581 = 0.0;
for (; (e_25581 <= k_25578); (e_25581 = (e_25581 + 1.0))) {
{
double u_25582 = (((e_25581 / k_25578) * 2.0) - 1.0); double h4_25583 = ({ double t48354 = ((H6_25577 * (1.0 - ((u_25582 * u_25582) * 0.82))) * (0.72 + (0.28 * num(({ const Value t48353[] = {i_25573->v, Value(e_25581), n3_25553}; call(G.hash_224, undefined, t48353, uint32_t(3)); }))))); (t48354 * (truthy(double(i32(e_25581) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t48355 = c2_25561; ({ const Value t48356[] = {({ const Value t48357 = K_25552; ({ const Value t48358[] = {Value((X_25575 + (u_25582 * W8_25576))), z_25554}; invoke(t48357, NM(296), SITE(30547), t48358, uint32_t(2)); }); }), Value((num(y_25579) - (h4_25583 * m3_25568)))}; invoke(t48355, NM(165), SITE(30548), t48356, uint32_t(2)); }); });
}
} }
(void)({ const Value t48359 = c2_25561; ({ const Value t48360[] = {({ const Value t48361 = K_25552; ({ const Value t48362[] = {Value((X_25575 + W8_25576)), z_25554}; invoke(t48361, NM(296), SITE(30549), t48362, uint32_t(2)); }); }), y_25579}; invoke(t48359, NM(165), SITE(30550), t48360, uint32_t(2)); }); });
(void)({ const Value t48363 = c2_25561; invoke(t48363, NM(164), SITE(30551), nullptr, uint32_t(0)); });
(void)({ const Value t48367 = ({ const Value t48364[] = {(less(f2903(4.0, world_25566, n3_25553, i_25573), Value(0.4), 0) ? ({ const Value t48365 = K_25552; ({ const Value t48366[] = {col_25570, get(L3_25563, NM(78), SITE(30552)), Value(0.2)}; invoke(t48365, NM(234), SITE(30553), t48366, uint32_t(3)); }); }) : col_25570)}; call(css12_25562, undefined, t48364, uint32_t(1)); }); set(c2_25561, NM(25), t48367, SITE(30554)); t48367; });
(void)({ const Value t48368 = c2_25561; invoke(t48368, NM(161), SITE(30555), nullptr, uint32_t(0)); });
(void)({ const Value t48374 = ({ const Value t48369[] = {({ const Value t48370 = K_25552; ({ const Value t48371[] = {get(K_25552, NM(48), SITE(30556)), get(L3_25563, NM(274), SITE(30557)), Value((num(({ const Value t48372 = K_25552; ({ const Value t48373[] = {z_25554}; invoke(t48372, NM(292), SITE(30558), t48373, uint32_t(1)); }); })) * 0.8))}; invoke(t48370, NM(234), SITE(30559), t48371, uint32_t(3)); }); }), Value(0.5)}; call(css12_25562, undefined, t48369, uint32_t(2)); }); set(c2_25561, NM(158), t48374, SITE(30560)); t48374; });
(void)({ const Value t48375 = c2_25561; invoke(t48375, NM(163), SITE(30561), nullptr, uint32_t(0)); });
if ((less(z_25554, Value(1000.0), 0) && less(get(L3_25563, NM(263), SITE(30562)), Value(0.05), 1))) {
{
(void)({ const Value t48376 = c2_25561; invoke(t48376, NM(159), SITE(30563), nullptr, uint32_t(0)); });
{ double e_25584 = 1.0;
for (; (e_25584 < k_25578); (void)(e_25584 = (e_25584 + 2.0))) {
{
double u_25585 = (((e_25584 / k_25578) * 2.0) - 1.0); Value x_25586 = ({ const Value t48378 = K_25552; ({ const Value t48379[] = {Value((X_25575 + (u_25585 * W8_25576))), z_25554}; invoke(t48378, NM(296), SITE(30564), t48379, uint32_t(2)); }); }); double h4_25587 = ((H6_25577 * (1.0 - ((u_25585 * u_25585) * 0.82))) * m3_25568);
(void)({ const Value t48380 = c2_25561; ({ const Value t48381[] = {x_25586, y_25579}; invoke(t48380, NM(166), SITE(30565), t48381, uint32_t(2)); }); });
(void)({ const Value t48382 = c2_25561; ({ const Value t48383[] = {x_25586, Value((num(y_25579) - (h4_25587 * 0.55)))}; invoke(t48382, NM(165), SITE(30566), t48383, uint32_t(2)); }); });
}
} }
(void)({ const Value t48389 = ({ const Value t48384[] = {({ const Value t48385 = K_25552; ({ const Value t48386[] = {({ const Value t48387 = L3_25563; ({ const Value t48388[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t48387, NM(267), SITE(30567), t48388, uint32_t(1)); }); }), get(L3_25563, NM(78), SITE(30568)), Value(0.3)}; invoke(t48385, NM(234), SITE(30569), t48386, uint32_t(3)); }); }), Value(0.55)}; call(css12_25562, undefined, t48384, uint32_t(2)); }); set(c2_25561, NM(158), t48389, SITE(30570)); t48389; });
(void)({ const Value t48390 = c2_25561; invoke(t48390, NM(163), SITE(30571), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 82699
Value w2912(const Call& c) { (void)c;   const Value c2_25714 = c.fn->held_()[0]; const Value P14_25706 = c.fn->held_()[1]; const Value a2_25707 = c.fn->held_()[2]; const Value h4_25708 = c.fn->held_()[3];  const Value t48609 = listOf(c[0]); Value x_25719 = element(t48609, 0.0); Value y_25720 = element(t48609, 1.0); Value i_25721 = c[1]; 
return ({ const Value t48610 = c2_25714; const Value t48611 = element(t48610, (truthy(i_25721) ? TX(102) : TX(103))); ({ const Value t48612[] = {({ const Value t48613 = P14_25706; ({ const Value t48614[] = {add(a2_25707, Value((num(x_25719) * num(h4_25708))))}; invoke(t48613, NM(83), SITE(30722), t48614, uint32_t(1)); }); }), ({ const Value t48615 = P14_25706; ({ const Value t48616[] = {Value((num(y_25720) * num(h4_25708)))}; invoke(t48615, NM(241), SITE(30723), t48616, uint32_t(1)); }); })}; call(t48611, t48610, t48612, uint32_t(2)); }); });
}
// run9 83397
Value f2924(double G16_25784, bool kind3_25785, Value draw4_25786, Value s2_25772, Value PX_25768, double z_25776, Value box10_25767, double m3_25777, Value right_25766, Value world_25765, Value K_25764, Value c2_25775, Value ink_25779, Value clearOf_25774, Value around_25773, Value wide4_25781, Value PY_25769, Value mat5_25778) { Globals& G = *now_; 
double a2_25787 = (std::floor(((num(s2_25772) - ((({ Value t48735 = ({ const Value t48734[] = {s2_25772, Value(z_25776)}; call(PX_25768, undefined, t48734, uint32_t(2)); }); (num(t48735) - num(get(box10_25767, NM(7), SITE(30824)))); }) + 60.0) / m3_25777)) / G16_25784)) - 1.0); double b_25788 = std::ceil((num(add(s2_25772, Value((((num(right_25766) - num(({ const Value t48736[] = {s2_25772, Value(z_25776)}; call(PX_25768, undefined, t48736, uint32_t(2)); }))) + 40.0) / m3_25777)))) / G16_25784));
{ Box* i_25789 = box(Value(a2_25787));
for (bool t48737 = false;; t48737 = true) { if (t48737) { i_25789 = box(i_25789->v); (i_25789->v = Value((num(i_25789->v) + 1.0)));
 } if (!less(i_25789->v, Value(b_25788), 2)) break;
{
double X_25790 = (num(i_25789->v) * G16_25784); Value r_25791 = Value(function(w2925, "r", 1, {world_25765, Value(reinterpret_cast<uint64_t>(i_25789), 0)}, 2)); Value t_25792 = ({ const Value t48738[] = {K_25764, Value(X_25790), Value((X_25790 + G16_25784))}; call(G.homeAt_308, undefined, t48738, uint32_t(3)); });
(void)({ const double t48739 = 0.9; set(c2_25775, NM(162), Value(t48739), SITE(30825)); t48739; });
(void)({ const Value t48740 = ink_25779; set(c2_25775, NM(158), t48740, SITE(30826)); t48740; });
if (truthy(({ const bool t48744 = (((!truthy(t_25792) || !(f2923((X_25790 + (G16_25784 / 2.0)), world_25765) == kind3_25785)) || less(f2925(Value(0.0), world_25765, i_25789), Value(0.93), 1)) || !truthy(({ const Value t48741[] = {Value((X_25790 + (G16_25784 / 2.0))), Value(26.0)}; call(clearOf_25774, undefined, t48741, uint32_t(2)); }))); t48744 ? Value(t48744) : ({ const Value t48742 = around_25773; ({ const Value t48743[] = {Value(function(w2926, "", 1, {Value(X_25790), Value(G16_25784), wide4_25781}, 2))}; invoke(t48742, NM(55), SITE(30827), t48743, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t48745[] = {K_25764, ({ const Value t48746[] = {K_25764, ({ const Value t48747[] = {Value(X_25790), Value(z_25776)}; call(PX_25768, undefined, t48747, uint32_t(2)); }), add(({ const Value t48748[] = {({ const Value t48749 = world_25765; ({ const Value t48750[] = {Value((X_25790 + (G16_25784 / 2.0)))}; invoke(t48749, NM(40), SITE(30828), t48750, uint32_t(1)); }); }), Value(z_25776)}; call(PY_25769, undefined, t48748, uint32_t(2)); }), Value(2.0)), Value(m3_25777), ink_25779}; call(G.pen5_2238, undefined, t48746, uint32_t(5)); }), r_25791, mat5_25778, i_25789->v, Value(G16_25784), Value(X_25790)}; call(draw4_25786, undefined, t48745, uint32_t(7)); });
}
} }
return undefined;
}
// blackwater 83865
Value f2946(Value K_25945, Value n3_25946, Value z_25947, Value i0_25948, Value N8_25949, Value dx_25950) { Globals& G = *now_; 
const Value t49103 = K_25945; needObject(t49103); Value c2_25951 = get(t49103, NM(128), SITE(30985)); Value css12_25952 = get(t49103, NM(233), SITE(30986)); Value mixc16_25953 = get(t49103, NM(234), SITE(30987)); Value L3_25954 = get(t49103, NM(171), SITE(30988)); Value world_25955 = get(t49103, NM(119), SITE(30989)); Value PX_25956 = get(t49103, NM(296), SITE(30990)); Value PY_25957 = get(t49103, NM(297), SITE(30991)); Value land_25958 = get(t49103, NM(78), SITE(30992)); Value f3_25959 = get(t49103, NM(181), SITE(30993)); Value dz_25960 = get(t49103, NM(285), SITE(30994)); Value G16_25961 = element(G.WET_2571, z_25947); double m3_25962 = (num(f3_25959) / num(add(z_25947, dz_25960))); double a2_25963 = (std::floor(((num(i0_25948) * num(dx_25950)) / num(G16_25961))) - 1.0); double b_25964 = (std::ceil(((num(add(i0_25948, N8_25949)) * num(dx_25950)) / num(G16_25961))) + 1.0); Value water5_25965 = ({ const Value t49104[] = {({ const Value t49105[] = {({ const Value t49106 = L3_25954; ({ const Value t49107[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t49106, NM(267), SITE(30995), t49107, uint32_t(1)); }); }), (truthy(get(L3_25954, NM(321), SITE(30999))) ? ({ const Value t49108[] = {get(L3_25954, NM(274), SITE(30996)), get(L3_25954, NM(13), SITE(30997)), Value(0.3)}; call(mixc16_25953, undefined, t49108, uint32_t(3)); }) : get(L3_25954, NM(274), SITE(30998))), Value(0.3)}; call(mixc16_25953, undefined, t49105, uint32_t(3)); }), get(L3_25954, NM(78), SITE(31000)), Value(0.2)}; call(mixc16_25953, undefined, t49104, uint32_t(3)); }); Value weed_25966 = ({ const Value t49109 = K_25945; ({ const Value t49110[] = {z_25947, ({ const Value t49111 = L3_25954; ({ const Value t49112[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t49111, NM(267), SITE(31001), t49112, uint32_t(1)); }); })}; invoke(t49109, NM(284), SITE(31002), t49110, uint32_t(2)); }); }); double deep4_25967 = ({ Value t49115 = ({ const Value t49113[] = {Value(0.0), Value((num(z_25947) * 0.7))}; call(PY_25957, undefined, t49113, uint32_t(2)); }); (num(t49115) - num(({ const Value t49114[] = {Value(0.0), z_25947}; call(PY_25957, undefined, t49114, uint32_t(2)); }))); }); Value l_25968 = Value(array());
if (equal(z_25947, Value(68.0))) {
{
(void)f2944(K_25945, water5_25965, weed_25966);
return undefined;
}
}
{ Box* i_25969 = box(Value(a2_25963));
for (bool t49116 = false;; t49116 = true) { if (t49116) { i_25969 = box(i_25969->v); (i_25969->v = Value((num(i_25969->v) + 1.0)));
 } if (!less(i_25969->v, Value(b_25964), 2)) break;
{

if (less(f2947(0.0, world_25955, n3_25946, i_25969), Value(0.84), 1)) {
continue;
}
double X_25971 = (num(({ Value t49117 = i_25969->v; add(t49117, f2947(1.0, world_25955, n3_25946, i_25969)); })) * num(G16_25961));
if (less(({ const Value t49118[] = {K_25945, Value(X_25971), TX(2060)}; call(G.share4_2570, undefined, t49118, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_25972 = ((num(G16_25961) * (0.4 + (0.4 * num(f2947(2.0, world_25955, n3_25946, i_25969))))) * m3_25962);
if ((({ Value t49119 = f2948((-1.0), land_25958, n3_25946, f3_25959, X_25971, w_25972, m3_25962, dx_25950); Value t49120 = f2948(0.0, land_25958, n3_25946, f3_25959, X_25971, w_25972, m3_25962, dx_25950); Jmin(Jmin(num(t49119), num(t49120)), num(f2948(1.0, land_25958, n3_25946, f3_25959, X_25971, w_25972, m3_25962, dx_25950))); }) < 1.0)) {
continue;
}
Value y_25974 = ({ const Value t49121[] = {f2948(0.0, land_25958, n3_25946, f3_25959, X_25971, w_25972, m3_25962, dx_25950), z_25947}; call(PY_25957, undefined, t49121, uint32_t(2)); });
(void)({ const Value t49122 = l_25968; ({ const Value t49123[] = {listed({({ const Value t49124[] = {Value(X_25971), z_25947}; call(PX_25956, undefined, t49124, uint32_t(2)); }), add(y_25974, Value((deep4_25967 * (0.1 + (0.4 * num(f2947(3.0, world_25955, n3_25946, i_25969))))))), Value(w_25972), Value(Jmax(1.0, Jmin((deep4_25967 * 0.3), (w_25972 * 0.13)))), i_25969->v})}; invoke(t49122, NM(2), SITE(31003), t49123, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_25968, SITE(31004)))) {
return undefined;
}
(void)({ const Value t49125 = c2_25951; invoke(t49125, NM(159), SITE(31005), nullptr, uint32_t(0)); });
for (Walk t49126(l_25968); t49126.next();) { const Value t49127 = listOf(t49126.now()); Value x_25977 = element(t49127, 0.0); Value y_25978 = element(t49127, 1.0); Value w_25979 = element(t49127, 2.0); Value h4_25980 = element(t49127, 3.0);
{
(void)({ const Value t49128 = c2_25951; ({ const Value t49129[] = {add(x_25977, Value((num(w_25979) * 1.05))), y_25978}; invoke(t49128, NM(166), SITE(31006), t49129, uint32_t(2)); }); });
(void)({ const Value t49130 = c2_25951; ({ const Value t49131[] = {x_25977, Value((num(y_25978) - (num(h4_25980) * 0.1))), Value((num(w_25979) * 1.05)), Value((num(h4_25980) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49130, NM(160), SITE(31007), t49131, uint32_t(7)); }); });
}
}
(void)({ const Value t49133 = ({ const Value t49132[] = {weed_25966}; call(css12_25952, undefined, t49132, uint32_t(1)); }); set(c2_25951, NM(25), t49133, SITE(31008)); t49133; });
(void)({ const Value t49134 = c2_25951; invoke(t49134, NM(161), SITE(31009), nullptr, uint32_t(0)); });
(void)({ const Value t49135 = c2_25951; invoke(t49135, NM(159), SITE(31010), nullptr, uint32_t(0)); });
for (Walk t49136(l_25968); t49136.next();) { const Value t49137 = listOf(t49136.now()); Value x_25981 = element(t49137, 0.0); Value y_25982 = element(t49137, 1.0); Value w_25983 = element(t49137, 2.0); Value h4_25984 = element(t49137, 3.0); Value i_25985 = element(t49137, 4.0);
{
(void)({ const Value t49138 = c2_25951; ({ const Value t49139[] = {add(x_25981, w_25983), y_25982}; invoke(t49138, NM(166), SITE(31011), t49139, uint32_t(2)); }); });
(void)({ const Value t49140 = c2_25951; ({ const Value t49141[] = {x_25981, y_25982, w_25983, h4_25984, Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49140, NM(160), SITE(31012), t49141, uint32_t(7)); }); });
(void)({ const Value t49142 = c2_25951; ({ const Value t49143[] = {({ Value t49145 = add(x_25981, Value((num(w_25983) * (0.4 - num(({ const Value t49144[] = {i_25985, Value(3.0)}; call(G.hash_224, undefined, t49144, uint32_t(2)); })))))); add(t49145, Value((num(w_25983) * 0.6))); }), add(y_25982, Value((num(h4_25984) * 0.4)))}; invoke(t49142, NM(166), SITE(31013), t49143, uint32_t(2)); }); });
(void)({ const Value t49146 = c2_25951; ({ const Value t49147[] = {add(x_25981, Value((num(w_25983) * (0.4 - num(({ const Value t49148[] = {i_25985, Value(3.0)}; call(G.hash_224, undefined, t49148, uint32_t(2)); })))))), add(y_25982, Value((num(h4_25984) * 0.4))), Value((num(w_25983) * 0.6)), Value((num(h4_25984) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49146, NM(160), SITE(31014), t49147, uint32_t(7)); }); });
}
}
(void)({ const Value t49150 = ({ const Value t49149[] = {water5_25965}; call(css12_25952, undefined, t49149, uint32_t(1)); }); set(c2_25951, NM(25), t49150, SITE(31015)); t49150; });
(void)({ const Value t49151 = c2_25951; invoke(t49151, NM(161), SITE(31016), nullptr, uint32_t(0)); });
if (less(get(L3_25954, NM(263), SITE(31017)), Value(0.05), 1)) {
{
(void)({ const Value t49152 = c2_25951; invoke(t49152, NM(159), SITE(31018), nullptr, uint32_t(0)); });
for (Walk t49153(l_25968); t49153.next();) { const Value t49154 = listOf(t49153.now()); Value x_25986 = element(t49154, 0.0); Value y_25987 = element(t49154, 1.0); Value w_25988 = element(t49154, 2.0); Value h4_25989 = element(t49154, 3.0); Value i_25990 = element(t49154, 4.0);
{ double e_25991 = 0.0;
for (; (e_25991 < 3.0); (e_25991 = (e_25991 + 1.0))) {
{
Value u_25992 = add(x_25986, Value(({ double t49157 = (num(w_25988) * 1.5); (t49157 * (num(({ const Value t49156[] = {i_25990, Value(e_25991), Value(5.0)}; call(G.hash_224, undefined, t49156, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t49158 = c2_25951; ({ const Value t49159[] = {u_25992, Value((num(y_25987) - (num(h4_25989) * 0.5))), Value((num(w_25988) * (0.12 + (0.2 * num(({ const Value t49160[] = {i_25990, Value(e_25991), Value(6.0)}; call(G.hash_224, undefined, t49160, uint32_t(3)); })))))), Value(0.8)}; invoke(t49158, NM(214), SITE(31019), t49159, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t49163 = ({ const Value t49161[] = {({ const Value t49162[] = {get(L3_25954, NM(274), SITE(31020)), G.WHITE16_2532, Value(0.3)}; call(mixc16_25953, undefined, t49162, uint32_t(3)); }), Value((0.26 * num(get(L3_25954, NM(263), SITE(31021)))))}; call(css12_25952, undefined, t49161, uint32_t(2)); }); set(c2_25951, NM(25), t49163, SITE(31022)); t49163; });
(void)({ const Value t49164 = c2_25951; invoke(t49164, NM(161), SITE(31023), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lockWord 87410
Value f3020(Value w_26628, Value s2_26629) { Globals& G = *now_; 
Value q2_26630 = ({ const Value t50837[] = {w_26628, s2_26629}; call(G.lockAt_2645, undefined, t50837, uint32_t(2)); });
if (!truthy(q2_26630)) {
return TX(2);
}
Value S37_26631 = ({ const Value t50838[] = {w_26628, q2_26630}; call(G.lockState_2653, undefined, t50838, uint32_t(2)); }); Value i_26632 = ({ const Value t50839[] = {q2_26630, s2_26629}; call(G.roomAt_2649, undefined, t50839, uint32_t(2)); });
if (!truthy(get(q2_26630, NM(84), SITE(31964)))) {
return TX(2102);
}
double h4_26633 = Jround((1013.0 * num(f2997(w_26628, s2_26629, undefined))));
return ((less(i_26632, Value(0.0), 0) || less(i_26632, get(q2_26630, NM(1585), SITE(31967)), 3)) ? TX(2) : ({ Value t50840 = glue({TX(2103), Value(h4_26633), TX(2104)}); add(t50840, (less(element(get(S37_26631, NM(217), SITE(31966)), i_26632), Value(0.02), 1) ? TX(2105) : (less(element(get(S37_26631, NM(217), SITE(31965)), i_26632), Value((-0.02)), 0) ? TX(2106) : TX(2)))); }));
}
Value w3020(const Call& c) { (void)c;  return Value(f3020(c[0], c[1])); }
// lanterns 88795
Value f3035(Value K_26722, Value Q2_26723, double z_26724) { Globals& G = *now_; 
const Value t50974 = K_26722; needObject(t50974); Value c2_26725 = get(t50974, NM(128), SITE(32056)); double G__26726 = 11.0; double q2_26727 = ({ Value t50975 = add(Value(z_26724), get(K_26722, NM(285), SITE(32057))); (num(t50975) / num(get(K_26722, NM(181), SITE(32058)))); }); double x02_26728 = ({ Value t50979 = get(K_26722, NM(77), SITE(32059)); (num(t50979) - (({ Value t50978 = ({ const Value t50976 = K_26722; ({ const Value t50977[] = {get(K_26722, NM(77), SITE(32060)), Value(z_26724)}; invoke(t50976, NM(296), SITE(32061), t50977, uint32_t(2)); }); }); (num(t50978) - num(get(get(K_26722, NM(82), SITE(32062)), NM(7), SITE(32063)))); }) * q2_26727)); }); Value x12_26729 = ({ Value t50983 = get(K_26722, NM(77), SITE(32064)); add(t50983, Value((({ Value t50982 = get(K_26722, NM(300), SITE(32065)); (num(t50982) - num(({ const Value t50980 = K_26722; ({ const Value t50981[] = {get(K_26722, NM(77), SITE(32066)), Value(z_26724)}; invoke(t50980, NM(296), SITE(32067), t50981, uint32_t(2)); }); }))); }) * q2_26727))); }); double m3_26730 = (1.0 / q2_26727); Value C5_26731 = listed({G.WARM18_2680, G.ROSE_2682, G.AMBER_2684, G.TEAL_2683, G.WARM18_2680});
{ double i_26732 = std::floor((x02_26728 / G__26726));
for (; ({ double t50985 = i_26732; (t50985 <= std::ceil((num(x12_26729) / G__26726))); }); (i_26732 = (i_26732 + 1.0))) {
{
double a2_26733 = (i_26732 * G__26726); double b_26734 = (a2_26733 + G__26726);
if ((less(Value(a2_26733), add(({ const Value t50986 = Q2_26723; ({ const Value t50987[] = {Value(z_26724)}; invoke(t50986, NM(95), SITE(32068), t50987, uint32_t(1)); }); }), Value(14.0)), 0) || (b_26734 > (num(({ const Value t50988 = Q2_26723; ({ const Value t50989[] = {Value(z_26724)}; invoke(t50988, NM(96), SITE(32069), t50989, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_26735 = add(({ const Value t50990 = Q2_26723; ({ const Value t50991[] = {Value(a2_26733)}; invoke(t50990, NM(364), SITE(32070), t50991, uint32_t(1)); }); }), Value(0.3)); Value y_26736 = ({ const Value t50992 = K_26722; ({ const Value t50993[] = {add(g_26735, Value(5.2)), Value(z_26724)}; invoke(t50992, NM(297), SITE(32071), t50993, uint32_t(2)); }); }); Value xa_26737 = ({ const Value t50994 = K_26722; ({ const Value t50995[] = {Value(a2_26733), Value(z_26724)}; invoke(t50994, NM(296), SITE(32072), t50995, uint32_t(2)); }); }); Value xb_26738 = ({ const Value t50996 = K_26722; ({ const Value t50997[] = {Value(b_26734), Value(z_26724)}; invoke(t50996, NM(296), SITE(32073), t50997, uint32_t(2)); }); });
(void)({ const Value t51002 = ({ const Value t50998 = K_26722; ({ const Value t50999[] = {({ const Value t51000 = get(K_26722, NM(171), SITE(32074)); ({ const Value t51001[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t51000, NM(267), SITE(32075), t51001, uint32_t(1)); }); }), Value(0.9)}; invoke(t50998, NM(233), SITE(32076), t50999, uint32_t(2)); }); }); set(c2_26725, NM(158), t51002, SITE(32077)); t51002; });
(void)({ const double t51003 = Jmax(1.0, (0.09 * m3_26730)); set(c2_26725, NM(162), Value(t51003), SITE(32078)); t51003; });
(void)({ const Value t51004 = c2_26725; invoke(t51004, NM(159), SITE(32079), nullptr, uint32_t(0)); });
(void)({ const Value t51005 = c2_26725; ({ const Value t51006[] = {xa_26737, ({ const Value t51007 = K_26722; ({ const Value t51008[] = {g_26735, Value(z_26724)}; invoke(t51007, NM(297), SITE(32080), t51008, uint32_t(2)); }); })}; invoke(t51005, NM(166), SITE(32081), t51006, uint32_t(2)); }); });
(void)({ const Value t51009 = c2_26725; ({ const Value t51010[] = {xa_26737, Value((num(y_26736) - (0.1 * m3_26730)))}; invoke(t51009, NM(165), SITE(32082), t51010, uint32_t(2)); }); });
(void)({ const Value t51011 = c2_26725; invoke(t51011, NM(163), SITE(32083), nullptr, uint32_t(0)); });
(void)({ const double t51012 = 0.8; set(c2_26725, NM(162), Value(t51012), SITE(32084)); t51012; });
(void)({ const Value t51013 = c2_26725; invoke(t51013, NM(159), SITE(32085), nullptr, uint32_t(0)); });
(void)({ const Value t51014 = c2_26725; ({ const Value t51015[] = {xa_26737, y_26736}; invoke(t51014, NM(166), SITE(32086), t51015, uint32_t(2)); }); });
(void)({ const Value t51016 = c2_26725; ({ const Value t51017[] = {Value((num(add(xa_26737, xb_26738)) / 2.0)), add(y_26736, Value((2.0 * m3_26730))), xb_26738, y_26736}; invoke(t51016, NM(212), SITE(32087), t51017, uint32_t(4)); }); });
(void)({ const Value t51018 = c2_26725; invoke(t51018, NM(163), SITE(32088), nullptr, uint32_t(0)); });
{ double k_26739 = 1.0;
for (; (k_26739 < 9.0); (k_26739 = (k_26739 + 1.0))) {
{
double u_26740 = (k_26739 / 9.0); Value x_26741 = ({ const Value t51020[] = {xa_26737, xb_26738, Value(u_26740)}; call(G.mix3_221, undefined, t51020, uint32_t(3)); }); Value Y_26742 = add(add(y_26736, Value(((((((4.0 * m3_26730) * u_26740) * (1.0 - u_26740)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_26730))); Value l_26743 = element(C5_26731, ((Jmod(({ double t51022 = k_26739; (t51022 + (i_26732 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t51021 = k_26739; (t51021 + (i_26732 * 3.0)); })), 5.0)));
(void)({ const Value t51029 = ({ const Value t51023 = K_26722; ({ const Value t51024[] = {({ const Value t51025 = K_26722; ({ const Value t51026[] = {({ const Value t51027 = get(K_26722, NM(171), SITE(32089)); ({ const Value t51028[] = {l_26743}; invoke(t51027, NM(267), SITE(32090), t51028, uint32_t(1)); }); }), l_26743, get(get(K_26722, NM(171), SITE(32091)), NM(203), SITE(32092))}; invoke(t51025, NM(234), SITE(32093), t51026, uint32_t(3)); }); })}; invoke(t51023, NM(233), SITE(32094), t51024, uint32_t(1)); }); }); set(c2_26725, NM(25), t51029, SITE(32095)); t51029; });
(void)({ const Value t51030 = c2_26725; invoke(t51030, NM(159), SITE(32096), nullptr, uint32_t(0)); });
(void)({ const Value t51031 = c2_26725; ({ const Value t51032[] = {x_26741, Y_26742, Value(Jmax(1.0, (0.13 * m3_26730))), Value(0.0), Value(G.TAU46_2698)}; invoke(t51031, NM(175), SITE(32097), t51032, uint32_t(5)); }); });
(void)({ const Value t51033 = c2_26725; invoke(t51033, NM(161), SITE(32098), nullptr, uint32_t(0)); });
if (truthy(({ const bool t51034 = less(get(get(K_26722, NM(171), SITE(32099)), NM(203), SITE(32100)), Value(0.1), 1); !t51034 ? Value(t51034) : Value(Jmod(k_26739, 2.0)); }))) {
(void)({ const Value t51035[] = {K_26722, x_26741, Y_26742, Value((1.1 * m3_26730)), l_26743, Value((0.5 * num(get(get(K_26722, NM(171), SITE(32101)), NM(203), SITE(32102)))))}; call(G.glow2_2239, undefined, t51035, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 89780
Value w3147(const Call& c) { Globals& G = *now_; (void)c;   const double z_27405 = num(c.fn->held_()[0]); const double d_27406 = num(c.fn->held_()[1]);  Value k_27413 = c[0]; Value q2_27414 = c[1]; 
return f3146(k_27413, ({ Obj* t52721 = object(2); copyInto(t52721, q2_27414); t52721->put(NM(106), Value(G.LUCKY_2769)); Value{t52721}; }), z_27405, d_27406, 0.0, 1000000000.0);
}
// pave 90296
Value f3195(Value K_27754, Value h4_27755) { Globals& G = *now_; 
const Value t53534 = K_27754; needObject(t53534); Value c2_27756 = get(t53534, NM(128), SITE(33607)); Value PX_27757 = get(t53534, NM(296), SITE(33608)); Value PY_27758 = get(t53534, NM(297), SITE(33609)); Value world_27759 = get(t53534, NM(119), SITE(33610)); Value bot_27760 = get(t53534, NM(294), SITE(33611)); Value L3_27761 = get(t53534, NM(171), SITE(33612));
if (({ double t53537 = ({ Value t53535 = get(h4_27755, NM(96), SITE(33613)); Jmin(num(t53535), num(get(K_27754, NM(118), SITE(33614)))); }); (t53537 <= ({ Value t53536 = get(h4_27755, NM(95), SITE(33615)); Jmax(num(t53536), num(get(K_27754, NM(117), SITE(33616)))); })); })) {
return undefined;
}
if (equal(get(h4_27755, NM(56), SITE(33617)), TX(1410))) {
{
(void)({ const Value t53538 = c2_27756; invoke(t53538, NM(31), SITE(33618), nullptr, uint32_t(0)); });
for (Walk t53539(get(K_27754, NM(197), SITE(33619))); t53539.next();) { Value q2_27762 = t53539.now();
{
if ((((!equal(get(q2_27762, NM(56), SITE(33620)), TX(40)) && !equal(get(q2_27762, NM(56), SITE(33621)), TX(41))) || ({ Value t53540 = get(q2_27762, NM(77), SITE(33622)); less(t53540, get(h4_27755, NM(95), SITE(33623)), 0); })) || ({ Value t53541 = get(q2_27762, NM(77), SITE(33624)); less(t53541, get(h4_27755, NM(96), SITE(33625)), 1); }))) {
continue;
}
double R3_27763 = 222.0; double n3_27764 = 74.0;
if ((({ Value t53542 = add(get(q2_27762, NM(77), SITE(33626)), Value(R3_27763)); less(t53542, get(K_27754, NM(117), SITE(33627)), 0); }) || ({ double t53543 = (num(get(q2_27762, NM(77), SITE(33628))) - R3_27763); less(Value(t53543), get(K_27754, NM(118), SITE(33629)), 1); }))) {
continue;
}
(void)({ const Value t53544 = c2_27756; invoke(t53544, NM(159), SITE(33630), nullptr, uint32_t(0)); });
(void)({ const Value t53545 = c2_27756; ({ const Value t53546[] = {Value((num(get(get(K_27754, NM(82), SITE(33631)), NM(7), SITE(33632))) - 40.0)), Value((num(get(get(K_27754, NM(82), SITE(33633)), NM(8), SITE(33634))) - 40.0)), Value((({ Value t53547 = get(K_27754, NM(300), SITE(33635)); (num(t53547) - num(get(get(K_27754, NM(82), SITE(33636)), NM(7), SITE(33637)))); }) + 80.0)), Value(((num(bot_27760) - num(get(get(K_27754, NM(82), SITE(33638)), NM(8), SITE(33639)))) + 80.0))}; invoke(t53545, NM(214), SITE(33640), t53546, uint32_t(4)); }); });
(void)({ const Value t53548 = c2_27756; ({ const Value t53549[] = {({ const Value t53550[] = {Value((num(get(q2_27762, NM(77), SITE(33641))) - R3_27763)), Value(28.2)}; call(PX_27757, undefined, t53550, uint32_t(2)); }), ({ const Value t53551[] = {({ const Value t53552 = world_27759; ({ const Value t53553[] = {Value((num(get(q2_27762, NM(77), SITE(33642))) - R3_27763))}; invoke(t53552, NM(40), SITE(33643), t53553, uint32_t(1)); }); }), Value(28.2)}; call(PY_27758, undefined, t53551, uint32_t(2)); })}; invoke(t53548, NM(166), SITE(33644), t53549, uint32_t(2)); }); });
{ double i_27768 = 0.0;
for (; (i_27768 <= n3_27764); (i_27768 = (i_27768 + 1.0))) {
(void)f3196(Value(({ double t53555 = (num(get(q2_27762, NM(77), SITE(33645))) - R3_27763); (t53555 + (((2.0 * R3_27763) * i_27768) / n3_27764)); })), 28.2, c2_27756, PX_27757, PY_27758, world_27759);
} }
{ double i_27769 = n3_27764;
for (; (i_27769 >= 0.0); (i_27769 = (i_27769 - 1.0))) {
{
double d_27770 = ((-R3_27763) + (((2.0 * R3_27763) * i_27769) / n3_27764));
(void)({ Value t53558 = add(get(q2_27762, NM(77), SITE(33646)), Value(d_27770)); f3196(t53558, Jmin(28.2, num(({ const Value t53557[] = {Value(d_27770)}; call(G.tarmac_1007, undefined, t53557, uint32_t(1)); }))), c2_27756, PX_27757, PY_27758, world_27759); });
}
} }
(void)({ const Value t53559 = c2_27756; invoke(t53559, NM(164), SITE(33647), nullptr, uint32_t(0)); });
(void)({ const Value t53560 = c2_27756; ({ const Value t53561[] = {TX(207)}; invoke(t53560, NM(290), SITE(33648), t53561, uint32_t(1)); }); });
}
}
}
}
{
double a2_27771 = ({ Value t53562 = get(h4_27755, NM(95), SITE(33649)); Jmax(num(t53562), num(get(K_27754, NM(117), SITE(33650)))); }); double b_27772 = ({ Value t53563 = get(h4_27755, NM(96), SITE(33651)); Jmin(num(t53563), num(get(K_27754, NM(118), SITE(33652)))); });
if ((b_27772 <= a2_27771)) {
return undefined;
}
double zb_27773 = ({ double t53565 = Jmax(4.0, ({ double t53564 = (4.6 * num(get(K_27754, NM(181), SITE(33653)))); (t53564 / Jmax(1.0, (num(bot_27760) - num(get(K_27754, NM(612), SITE(33654)))))); })); (t53565 - num(get(K_27754, NM(285), SITE(33655)))); }); Value col_27774 = ({ Value t53566 = made(SHAPE(492), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t53566, get(h4_27755, NM(56), SITE(33656))); }); double n3_27775 = Jmax(2.0, std::ceil(((b_27772 - a2_27771) / 8.0)));
(void)({ const Value t53567 = c2_27756; invoke(t53567, NM(159), SITE(33657), nullptr, uint32_t(0)); });
{ double i_27777 = 0.0;
for (; (i_27777 <= n3_27775); (i_27777 = (i_27777 + 1.0))) {
{
Value X_27778 = ({ const Value t53569[] = {Value(a2_27771), Value(b_27772), Value((i_27777 / n3_27775))}; call(G.mix3_221, undefined, t53569, uint32_t(3)); });
(void)({ const Value t53570 = c2_27756; ({ const Value t53571[] = {({ const Value t53572[] = {X_27778, Value(28.1)}; call(PX_27757, undefined, t53572, uint32_t(2)); }), ({ const Value t53573[] = {add(({ const Value t53574 = world_27759; ({ const Value t53575[] = {X_27778}; invoke(t53574, NM(40), SITE(33658), t53575, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_27758, undefined, t53573, uint32_t(2)); })}; invoke(t53570, NM(165), SITE(33659), t53571, uint32_t(2)); }); });
}
} }
(void)({ const Value t53576 = c2_27756; ({ const Value t53577[] = {({ const Value t53578[] = {Value(b_27772), Value(zb_27773)}; call(PX_27757, undefined, t53578, uint32_t(2)); }), add(bot_27760, Value(2.0))}; invoke(t53576, NM(165), SITE(33660), t53577, uint32_t(2)); }); });
(void)({ const Value t53579 = c2_27756; ({ const Value t53580[] = {({ const Value t53581[] = {Value(a2_27771), Value(zb_27773)}; call(PX_27757, undefined, t53581, uint32_t(2)); }), add(bot_27760, Value(2.0))}; invoke(t53579, NM(165), SITE(33661), t53580, uint32_t(2)); }); });
(void)({ const Value t53582 = c2_27756; invoke(t53582, NM(164), SITE(33662), nullptr, uint32_t(0)); });
(void)({ const Value t53589 = ({ const Value t53583 = K_27754; ({ const Value t53584[] = {({ const Value t53585 = K_27754; ({ const Value t53586[] = {({ const Value t53587 = L3_27761; ({ const Value t53588[] = {col_27774}; invoke(t53587, NM(267), SITE(33663), t53588, uint32_t(1)); }); }), get(L3_27761, NM(78), SITE(33664)), Value(0.12)}; invoke(t53585, NM(234), SITE(33665), t53586, uint32_t(3)); }); })}; invoke(t53583, NM(233), SITE(33666), t53584, uint32_t(1)); }); }); set(c2_27756, NM(25), t53589, SITE(33667)); t53589; });
(void)({ const Value t53590 = c2_27756; invoke(t53590, NM(161), SITE(33668), nullptr, uint32_t(0)); });
(void)({ const Value t53591 = c2_27756; invoke(t53591, NM(31), SITE(33669), nullptr, uint32_t(0)); });
(void)({ const Value t53592 = c2_27756; invoke(t53592, NM(290), SITE(33670), nullptr, uint32_t(0)); });
for (Walk t53593(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t53595 = made(SHAPE(492), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t53595, get(h4_27755, NM(56), SITE(33671))); })})})); t53593.next();) { const Value t53594 = listOf(t53593.now()); Value z0_27779 = element(t53594, 0.0); Value z1_27780 = element(t53594, 1.0); Value q2_27781 = element(t53594, 2.0);
{
if (less(add(z1_27780, get(K_27754, NM(285), SITE(33672))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t53596 = c2_27756; invoke(t53596, NM(159), SITE(33673), nullptr, uint32_t(0)); });
(void)({ const Value t53597 = c2_27756; ({ const Value t53598[] = {({ const Value t53599[] = {Value(a2_27771), z0_27779}; call(PX_27757, undefined, t53599, uint32_t(2)); }), ({ const Value t53600[] = {({ const Value t53601 = world_27759; ({ const Value t53602[] = {Value(a2_27771)}; invoke(t53601, NM(40), SITE(33674), t53602, uint32_t(1)); }); }), z0_27779}; call(PY_27758, undefined, t53600, uint32_t(2)); })}; invoke(t53597, NM(166), SITE(33675), t53598, uint32_t(2)); }); });
{ double i_27782 = 1.0;
for (; (i_27782 <= n3_27775); (i_27782 = (i_27782 + 1.0))) {
{
Value X_27783 = ({ const Value t53604[] = {Value(a2_27771), Value(b_27772), Value((i_27782 / n3_27775))}; call(G.mix3_221, undefined, t53604, uint32_t(3)); });
(void)({ const Value t53605 = c2_27756; ({ const Value t53606[] = {({ const Value t53607[] = {X_27783, z0_27779}; call(PX_27757, undefined, t53607, uint32_t(2)); }), ({ const Value t53608[] = {({ const Value t53609 = world_27759; ({ const Value t53610[] = {X_27783}; invoke(t53609, NM(40), SITE(33676), t53610, uint32_t(1)); }); }), z0_27779}; call(PY_27758, undefined, t53608, uint32_t(2)); })}; invoke(t53605, NM(165), SITE(33677), t53606, uint32_t(2)); }); });
}
} }
{ double i_27784 = n3_27775;
for (; (i_27784 >= 0.0); (i_27784 = (i_27784 - 1.0))) {
{
Value X_27785 = ({ const Value t53612[] = {Value(a2_27771), Value(b_27772), Value((i_27784 / n3_27775))}; call(G.mix3_221, undefined, t53612, uint32_t(3)); });
(void)({ const Value t53613 = c2_27756; ({ const Value t53614[] = {({ const Value t53615[] = {X_27785, z1_27780}; call(PX_27757, undefined, t53615, uint32_t(2)); }), ({ const Value t53616[] = {({ const Value t53617 = world_27759; ({ const Value t53618[] = {X_27785}; invoke(t53617, NM(40), SITE(33678), t53618, uint32_t(1)); }); }), z1_27780}; call(PY_27758, undefined, t53616, uint32_t(2)); })}; invoke(t53613, NM(165), SITE(33679), t53614, uint32_t(2)); }); });
}
} }
(void)({ const Value t53619 = c2_27756; invoke(t53619, NM(164), SITE(33680), nullptr, uint32_t(0)); });
(void)({ const Value t53626 = ({ const Value t53620 = K_27754; ({ const Value t53621[] = {({ const Value t53622 = K_27754; ({ const Value t53623[] = {({ const Value t53624 = L3_27761; ({ const Value t53625[] = {q2_27781}; invoke(t53624, NM(267), SITE(33681), t53625, uint32_t(1)); }); }), get(L3_27761, NM(78), SITE(33682)), Value(0.14)}; invoke(t53622, NM(234), SITE(33683), t53623, uint32_t(3)); }); })}; invoke(t53620, NM(233), SITE(33684), t53621, uint32_t(1)); }); }); set(c2_27756, NM(25), t53626, SITE(33685)); t53626; });
(void)({ const Value t53627 = c2_27756; invoke(t53627, NM(161), SITE(33686), nullptr, uint32_t(0)); });
}
}
double calm2_27776 = (1.0 - num(({ const Value t53628[] = {Value((num(get(K_27754, NM(370), SITE(33687))) / 1.1))}; call(G.clamp4_220, undefined, t53628, uint32_t(1)); })));
if ((calm2_27776 > 0.04)) {
{
(void)({ const Value t53629 = c2_27756; invoke(t53629, NM(159), SITE(33688), nullptr, uint32_t(0)); });
{ double X_27786 = (std::ceil((a2_27771 / 3.0)) * 3.0);
for (; (X_27786 < b_27772); (void)(X_27786 = (X_27786 + 3.0))) {
{
(void)({ const Value t53631 = c2_27756; ({ const Value t53632[] = {({ const Value t53633[] = {Value(X_27786), Value(28.0)}; call(PX_27757, undefined, t53633, uint32_t(2)); }), ({ const Value t53634[] = {({ const Value t53635 = world_27759; ({ const Value t53636[] = {Value(X_27786)}; invoke(t53635, NM(40), SITE(33689), t53636, uint32_t(1)); }); }), Value(28.0)}; call(PY_27758, undefined, t53634, uint32_t(2)); })}; invoke(t53631, NM(166), SITE(33690), t53632, uint32_t(2)); }); });
(void)({ const Value t53637 = c2_27756; ({ const Value t53638[] = {({ const Value t53639[] = {Value(X_27786), Value(24.7)}; call(PX_27757, undefined, t53639, uint32_t(2)); }), ({ const Value t53640[] = {({ const Value t53641 = world_27759; ({ const Value t53642[] = {Value(X_27786)}; invoke(t53641, NM(40), SITE(33691), t53642, uint32_t(1)); }); }), Value(24.7)}; call(PY_27758, undefined, t53640, uint32_t(2)); })}; invoke(t53637, NM(165), SITE(33692), t53638, uint32_t(2)); }); });
}
} }
(void)({ const Value t53645 = ({ const Value t53643 = K_27754; ({ const Value t53644[] = {get(K_27754, NM(48), SITE(33693)), Value((0.2 * calm2_27776))}; invoke(t53643, NM(233), SITE(33694), t53644, uint32_t(2)); }); }); set(c2_27756, NM(158), t53645, SITE(33695)); t53645; });
(void)({ const double t53646 = 0.8; set(c2_27756, NM(162), Value(t53646), SITE(33696)); t53646; });
(void)({ const Value t53647 = c2_27756; invoke(t53647, NM(163), SITE(33697), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53648 = c2_27756; invoke(t53648, NM(38), SITE(33698), nullptr, uint32_t(0)); });
}
if (equal(get(h4_27755, NM(56), SITE(33699)), TX(1410))) {
(void)({ const Value t53649 = c2_27756; invoke(t53649, NM(38), SITE(33700), nullptr, uint32_t(0)); });
}
return undefined;
}
// pet 92703
Value f3323(Value K_28719, Value X_28720, double z_28721, Value kind3_28722, double id_28723, Value o_28724) { Globals& G = *now_; if (missing(o_28724)) o_28724 = Value(object()); 
Value B12_28725 = element(G.BEASTS_950, kind3_28722); Value q2_28726 = ({ const Value t55644[] = {Value(id_28723)}; call(G.coat_1036, undefined, t55644, uint32_t(1)); }); Value t_28727 = ({ const Value t55645[] = {K_28719}; call(G.tone__2903, undefined, t55645, uint32_t(1)); }); double m3_28728 = ({ Value t55646 = get(K_28719, NM(181), SITE(34920)); (num(t55646) / num(add(Value(z_28721), get(K_28719, NM(285), SITE(34921))))); }); Value l_28729 = ({ const Value t55647 = element(G.COATS_1139, kind3_28722); truthy(t55647) ? t55647 : listed({TX(382)}); });
if (!truthy(({ const Value t55648[] = {B12_28725}; call(G.DRESS_1035, undefined, t55648, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t55677 = get(K_28719, NM(128), SITE(34922)); Value t55678 = ({ const Value t55649 = K_28719; ({ const Value t55650[] = {X_28720, Value(z_28721)}; invoke(t55649, NM(296), SITE(34923), t55650, uint32_t(2)); }); }); double t55679 = ({ Value t55658 = add(({ const Value t55651 = K_28719; ({ const Value t55652[] = {((z_28721 < 52.0) ? ({ const Value t55653 = get(K_28719, NM(119), SITE(34924)); ({ const Value t55654[] = {X_28720}; invoke(t55653, NM(40), SITE(34925), t55654, uint32_t(1)); }); }) : ({ const Value t55655 = get(K_28719, NM(78), SITE(34926)); ({ const Value t55656[] = {X_28720, Value(z_28721)}; invoke(t55655, NM(53), SITE(34927), t55656, uint32_t(2)); }); })), Value(z_28721)}; invoke(t55651, NM(297), SITE(34928), t55652, uint32_t(2)); }); }), Value(1.0)); (num(t55658) - (num(({ const Value t55657 = get(o_28724, NM(635), SITE(34929)); truthy(t55657) ? t55657 : Value(0.0); })) * m3_28728)); }); f737(t55677, kind3_28722, t55678, Value(t55679), Value(m3_28728), ({ Obj* t55659 = object(8); t55659->put(NM(4), Value(0.75)); t55659->put(NM(48), ({ const Value t55660 = K_28719; ({ const Value t55661[] = {get(K_28719, NM(48), SITE(34930)), Value(0.7)}; invoke(t55660, NM(233), SITE(34931), t55661, uint32_t(2)); }); })); t55659->put(NM(754), Value(((num(get(K_28719, NM(123), SITE(34932))) * 5.0) + id_28723))); copyInto(t55659, o_28724); t55659->put(NM(161), ({ const Value t55662[] = {get(q2_28726, NM(173), SITE(34933))}; call(t_28727, undefined, t55662, uint32_t(1)); })); t55659->put(NM(315), ({ const Value t55663 = K_28719; ({ const Value t55664[] = {({ const Value t55665 = K_28719; ({ const Value t55666[] = {({ const Value t55667 = get(K_28719, NM(171), SITE(34934)); ({ const Value t55668[] = {({ const Value t55670 = ({ const Value t55669[] = {get(q2_28726, NM(173), SITE(34935))}; call(G.hx6_2904, undefined, t55669, uint32_t(1)); }); ({ const Value t55671[] = {Value(function(w3324, "", 1, {}, 2))}; invoke(t55670, NM(16), SITE(34936), t55671, uint32_t(1)); }); })}; invoke(t55667, NM(267), SITE(34937), t55668, uint32_t(1)); }); }), get(get(K_28719, NM(171), SITE(34938)), NM(78), SITE(34939)), Value((0.2 * num(get(get(K_28719, NM(171), SITE(34940)), NM(203), SITE(34941)))))}; invoke(t55665, NM(234), SITE(34942), t55666, uint32_t(3)); }); })}; invoke(t55663, NM(233), SITE(34943), t55664, uint32_t(1)); }); })); t55659->put(NM(541), ({ const Value t55672[] = {element(l_28729, Jmod(id_28723, num(lengthOf(l_28729, SITE(34944)))))}; call(t_28727, undefined, t55672, uint32_t(1)); })); t55659->put(NM(641), made(SHAPE(281), {({ const Value t55673[] = {get(q2_28726, NM(776), SITE(34945))}; call(t_28727, undefined, t55673, uint32_t(1)); }), ({ const Value t55674[] = {get(q2_28726, NM(147), SITE(34946))}; call(t_28727, undefined, t55674, uint32_t(1)); }), ({ const Value t55676 = get(q2_28726, NM(580), SITE(34947)); !truthy(t55676) ? t55676 : ({ const Value t55675[] = {get(q2_28726, NM(580), SITE(34948))}; call(t_28727, undefined, t55675, uint32_t(1)); }); })})); Value{t55659}; })); });
return undefined;
}
// function 95006
Value w3433(const Call& c) { (void)c;   const Value c2_29557 = c.fn->held_()[0];   
return ({ const Value t57392 = c2_29557; invoke(t57392, NM(161), SITE(36055), nullptr, uint32_t(0)); });
}
// wetlight 95926
Value f3528(Value K_30268) { Globals& G = *now_; 
Value l_30269 = get(K_30268, NM(1645), SITE(36832)); const Value t59119 = K_30268; needObject(t59119); Value c2_30270 = get(t59119, NM(128), SITE(36833)); Value L3_30271 = get(t59119, NM(171), SITE(36834)); Value PX_30272 = get(t59119, NM(296), SITE(36835)); Value PY_30273 = get(t59119, NM(297), SITE(36836)); Value world_30274 = get(t59119, NM(119), SITE(36837)); Value f3_30275 = get(t59119, NM(181), SITE(36838)); Value dz_30276 = get(t59119, NM(285), SITE(36839));
if ((!truthy(l_30269) || less(({ const Value t59120[] = {K_30268}; call(G.eve3_2962, undefined, t59120, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_30277 = ({ const Value t59121[] = {Value((num(get(get(K_30268, NM(120), SITE(36840)), NM(488), SITE(36841))) * 1.3))}; call(G.clamp4_220, undefined, t59121, uint32_t(1)); }); Value sm_30278 = ({ const Value t59122[] = {get(K_30268, NM(370), SITE(36842)), Value(0.0), Value(3.0)}; call(G.clamp4_220, undefined, t59122, uint32_t(3)); });
(void)({ const Value t59123 = c2_30270; invoke(t59123, NM(31), SITE(36843), nullptr, uint32_t(0)); });
(void)({ const Value t59124 = TX(296); set(c2_30270, NM(220), t59124, SITE(36844)); t59124; });
Value seen2_30280 = ({ const Value t59127 = ({ const Value t59125 = l_30269; ({ const Value t59126[] = {Value(function(w3530, "", 1, {PX_30272, K_30268}, 2))}; invoke(t59125, NM(52), SITE(36845), t59126, uint32_t(1)); }); }); ({ const Value t59128[] = {Value(0.0), Value(26.0)}; invoke(t59127, NM(211), SITE(36846), t59128, uint32_t(2)); }); });
for (Walk t59129(seen2_30280); t59129.next();) { const Value t59130 = listOf(t59129.now()); Value X_30284 = element(t59130, 0.0); Value q2_30285 = element(t59130, 1.0); Value k_30286 = element(t59130, 2.0);
{
double z_30287 = 40.5; double m3_30288 = (num(f3_30275) / num(add(Value(z_30287), dz_30276))); Value x_30289 = ({ const Value t59131[] = {X_30284, Value(z_30287)}; call(PX_30272, undefined, t59131, uint32_t(2)); }); Value y_30290 = ({ const Value t59132[] = {f3529(X_30284, world_30274), Value(z_30287)}; call(PY_30273, undefined, t59132, uint32_t(2)); }); double R3_30291 = (5.4 * m3_30288);
(void)({ const Value t59133 = c2_30270; invoke(t59133, NM(31), SITE(36847), nullptr, uint32_t(0)); });
(void)({ const Value t59134 = c2_30270; ({ const Value t59135[] = {x_30289, y_30290}; invoke(t59134, NM(180), SITE(36848), t59135, uint32_t(2)); }); });
(void)({ const Value t59136 = c2_30270; ({ const Value t59137[] = {Value((1.0 + (0.5 * num(sm_30278)))), Value(0.2)}; invoke(t59136, NM(155), SITE(36849), t59137, uint32_t(2)); }); });
(void)({ const Value t59138[] = {K_30268, Value(0.0), Value(0.0), Value(R3_30291), q2_30285, Value(({ double t59140 = (0.3 * num(k_30286)); (t59140 * num(({ const Value t59139[] = {K_30268}; call(G.eve3_2962, undefined, t59139, uint32_t(1)); }))); }))}; call(G.glow2_2239, undefined, t59138, uint32_t(6)); });
(void)({ const Value t59141 = c2_30270; invoke(t59141, NM(38), SITE(36850), nullptr, uint32_t(0)); });
if (less(wet7_30277, Value(0.08), 1)) {
{
Value y02_30292 = ({ const Value t59142[] = {f3529(X_30284, world_30274), Value(45.0)}; call(PY_30273, undefined, t59142, uint32_t(2)); }); Value y12_30293 = ({ const Value t59143[] = {f3529(X_30284, world_30274), Value(27.6)}; call(PY_30273, undefined, t59143, uint32_t(2)); }); double w_30294 = ({ double t59144 = ((1.5 * m3_30288) * (1.0 + (0.4 * num(sm_30278)))); (t59144 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_30268, NM(123), SITE(36851))) * 1.3)), X_30284)))))); }); Value xx_30295 = ({ const Value t59145[] = {X_30284, Value(34.0)}; call(PX_30272, undefined, t59145, uint32_t(2)); }); Value g_30296 = ({ const Value t59146 = c2_30270; ({ const Value t59147[] = {Value(0.0), y02_30292, Value(0.0), y12_30293}; invoke(t59146, NM(265), SITE(36852), t59147, uint32_t(4)); }); }); double a2_30297 = ({ double t59149 = ((0.5 * num(k_30286)) * num(wet7_30277)); (t59149 * num(({ const Value t59148[] = {K_30268}; call(G.eve3_2962, undefined, t59148, uint32_t(1)); }))); });
(void)({ const Value t59150 = g_30296; ({ const Value t59151[] = {Value(0.0), ({ const Value t59152 = K_30268; ({ const Value t59153[] = {q2_30285, Value(a2_30297)}; invoke(t59152, NM(233), SITE(36853), t59153, uint32_t(2)); }); })}; invoke(t59150, NM(43), SITE(36854), t59151, uint32_t(2)); }); });
(void)({ const Value t59154 = g_30296; ({ const Value t59155[] = {Value(0.5), ({ const Value t59156 = K_30268; ({ const Value t59157[] = {q2_30285, Value((a2_30297 * 0.55))}; invoke(t59156, NM(233), SITE(36855), t59157, uint32_t(2)); }); })}; invoke(t59154, NM(43), SITE(36856), t59155, uint32_t(2)); }); });
(void)({ const Value t59158 = g_30296; ({ const Value t59159[] = {Value(1.0), ({ const Value t59160 = K_30268; ({ const Value t59161[] = {q2_30285, Value(0.0)}; invoke(t59160, NM(233), SITE(36857), t59161, uint32_t(2)); }); })}; invoke(t59158, NM(43), SITE(36858), t59159, uint32_t(2)); }); });
(void)({ const Value t59162 = g_30296; set(c2_30270, NM(25), t59162, SITE(36859)); t59162; });
(void)({ const Value t59163 = c2_30270; invoke(t59163, NM(159), SITE(36860), nullptr, uint32_t(0)); });
(void)({ const Value t59164 = c2_30270; ({ const Value t59165[] = {Value((num(xx_30295) - (w_30294 * 0.5))), y02_30292}; invoke(t59164, NM(166), SITE(36861), t59165, uint32_t(2)); }); });
double n3_30298 = 7.0;
{ double e_30299 = 1.0;
for (; (e_30299 <= n3_30298); (e_30299 = (e_30299 + 1.0))) {
(void)({ const Value t59167 = c2_30270; ({ const Value t59168[] = {add(xx_30295, Value((w_30294 * (0.5 + (0.22 * std::sin(num(({ Value t59169 = add(Value((e_30299 * 2.3)), X_30284); add(t59169, Value((num(get(K_30268, NM(123), SITE(36862))) * 0.9))); })))))))), ({ const Value t59170[] = {y02_30292, y12_30293, Value((e_30299 / n3_30298))}; call(G.mix3_221, undefined, t59170, uint32_t(3)); })}; invoke(t59167, NM(165), SITE(36863), t59168, uint32_t(2)); }); });
} }
{ double e_30300 = n3_30298;
for (; (e_30300 >= 0.0); (e_30300 = (e_30300 - 1.0))) {
(void)({ const Value t59172 = c2_30270; ({ const Value t59173[] = {Value((num(xx_30295) - (w_30294 * (0.5 + (0.22 * std::sin(({ double t59175 = ({ double t59174 = (e_30300 * 1.9); (t59174 + (num(X_30284) * 2.0)); }); (t59175 + (num(get(K_30268, NM(123), SITE(36864))) * 0.8)); }))))))), ({ const Value t59176[] = {y02_30292, y12_30293, Value((e_30300 / n3_30298))}; call(G.mix3_221, undefined, t59176, uint32_t(3)); })}; invoke(t59172, NM(165), SITE(36865), t59173, uint32_t(2)); }); });
} }
(void)({ const Value t59177 = c2_30270; invoke(t59177, NM(164), SITE(36866), nullptr, uint32_t(0)); });
(void)({ const Value t59178 = c2_30270; invoke(t59178, NM(161), SITE(36867), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t59179 = c2_30270; invoke(t59179, NM(38), SITE(36868), nullptr, uint32_t(0)); });
return undefined;
}
// school2 96673
Value f3590(Value K_30703, Value i_30704, Value T4_30705) { Globals& G = *now_; 
Value P14_30706 = ({ const Value t60352[] = {K_30703, T4_30705}; call(G.at6_3069, undefined, t60352, uint32_t(2)); }); Value f3_30707 = ({ const Value t60353[] = {K_30703}; call(G.near6_2235, undefined, t60353, uint32_t(1)); }); const Value t60354 = K_30703; needObject(t60354); Value L3_30708 = get(t60354, NM(171), SITE(37384)); Value s2_30709 = get(i_30704, NM(106), SITE(37385));
(void)({ const Value t60355 = P14_30706; ({ const Value t60356[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t60357[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_30707, undefined, t60357, uint32_t(1)); })}; invoke(t60355, NM(82), SITE(37386), t60356, uint32_t(5)); }); });
(void)({ const Value t60358[] = {K_30703, P14_30706, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_30709, made(SHAPE(531), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2969, undefined, t60358, uint32_t(10)); });
for (Walk t60359(listed({Value(3.7), Value(7.4), Value(11.1)})); t60359.next();) { Value y_30711 = t60359.now();
(void)({ const Value t60360 = P14_30706; ({ const Value t60361[] = {Value((-26.2)), y_30711, Value(40.4), Value(0.3), ({ const Value t60362[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_30707, undefined, t60362, uint32_t(1)); }), Value(false)}; invoke(t60360, NM(82), SITE(37387), t60361, uint32_t(6)); }); });
}
(void)({ const Value t60363 = P14_30706; ({ const Value t60364[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t60365[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_30707, undefined, t60365, uint32_t(1)); })}; invoke(t60363, NM(82), SITE(37388), t60364, uint32_t(5)); }); });
(void)({ const Value t60366 = P14_30706; ({ const Value t60367[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t60368 = K_30703; ({ const Value t60369[] = {({ const Value t60370 = K_30703; ({ const Value t60371[] = {({ const Value t60372 = L3_30708; ({ const Value t60373[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t60372, NM(267), SITE(37389), t60373, uint32_t(1)); }); }), G.WHITE23_2942, Value(0.3)}; invoke(t60370, NM(234), SITE(37390), t60371, uint32_t(3)); }); })}; invoke(t60368, NM(233), SITE(37391), t60369, uint32_t(1)); }); })}; invoke(t60366, NM(231), SITE(37392), t60367, uint32_t(4)); }); });
Value h4_30710 = ({ const Value t60374[] = {K_30703}; call(G.hourOf_2951, undefined, t60374, uint32_t(1)); });
(void)({ const Value t60375 = P14_30706; ({ const Value t60376[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60377 = (num(h4_30710) / 12.0); (t60377 * G.TAU53_2941); })) * 0.5))), Value((12.8 + (std::cos(({ double t60378 = (num(h4_30710) / 12.0); (t60378 * G.TAU53_2941); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60379 = Jmod(num(h4_30710), 1.0); (t60379 * G.TAU53_2941); })) * 0.8))), Value((12.8 + (std::cos(({ double t60380 = Jmod(num(h4_30710), 1.0); (t60380 * G.TAU53_2941); })) * 0.8)))})})}), ({ const Value t60381[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_30707, undefined, t60381, uint32_t(1)); }), Value(1.2)}; invoke(t60375, NM(246), SITE(37393), t60376, uint32_t(3)); }); });
(void)({ const Value t60382 = P14_30706; ({ const Value t60383[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t60384[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_30707, undefined, t60384, uint32_t(1)); })}; invoke(t60382, NM(481), SITE(37394), t60383, uint32_t(2)); }); });
(void)({ const Value t60385 = P14_30706; ({ const Value t60386[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t60387[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_30707, undefined, t60387, uint32_t(1)); })}; invoke(t60385, NM(82), SITE(37395), t60386, uint32_t(5)); }); });
(void)({ const Value t60388[] = {K_30703, P14_30706, listed({listed({Value((-31.0)), Value(7.0), TX(2313)}), listed({Value((-27.0)), Value(6.4), TX(2313)}), listed({Value((-20.0)), Value(6.8), TX(2313)}), listed({Value((-13.0)), Value(6.2), TX(2313)}), listed({Value(2.0), Value(6.6), TX(2313)}), listed({Value(9.0), Value(6.4), TX(2313)})}), s2_30709}; call(G.trees_3074, undefined, t60388, uint32_t(4)); });
(void)({ const Value t60389 = P14_30706; ({ const Value t60390[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t60391[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_30707, undefined, t60391, uint32_t(1)); })}; invoke(t60389, NM(82), SITE(37396), t60390, uint32_t(5)); }); });
if (((less(h4_30710, Value(8.0), 1) && less(h4_30710, Value(16.5), 0)) && less(get(get(K_30703, NM(120), SITE(37397)), NM(103), SITE(37398)), Value(0.1), 0))) {
(void)({ const Value t60392[] = {K_30703, add(get(i_30704, NM(77), SITE(37399)), Value(8.0)), Value((num(get(i_30704, NM(108), SITE(37400))) - 3.0)), Value(6.0), s2_30709, Value(20.0), made(SHAPE(561), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_30709)) & i32(1.0))) ? TX(2338) : TX(998)), TX(2339), TX(2340)})}; call(G.crowd_3071, undefined, t60392, uint32_t(7)); });
}
return undefined;
}
Value w3590(const Call& c) { (void)c;  return Value(f3590(c[0], c[1], c[2])); }
// walls 100801
Value f3646(Value c2_31200, double W8_31201, double H6_31202, double k_31203, double k2_31204, Value m3_31205, double ox_31206, double oy_31207) { 
Value d_31208 = get(({ const Value t61778 = c2_31200; ({ const Value t61779[] = {Value(0.0), Value(0.0), Value(W8_31201), Value(H6_31202)}; invoke(t61778, NM(1040), SITE(38136), t61779, uint32_t(4)); }); }), NM(629), SITE(38137)); double step4_31209 = Jmax(1.0, Jround(((k_31203 * num(m3_31205)) * 0.5))); double foot8_31210 = std::floor(Jmin((H6_31202 - 1.0), Jround((oy_31207 * k2_31204)))); Value top2_31211 = Value(array()); Value out10_31212 = Value(array());
{ double x_31218 = 0.0;
for (; (x_31218 < W8_31201); (void)(x_31218 = (x_31218 + step4_31209))) {
{
double y_31219 = 0.0;
while (((y_31219 < foot8_31210) && less(element(d_31208, ((({ double t61781 = (y_31219 * W8_31201); (t61781 + x_31218); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_31219 = (y_31219 + 1.0));
}
double full_31220 = 0.0;
{ double e_31222 = y_31219;
for (; (e_31222 < foot8_31210); (void)(e_31222 = (e_31222 + 4.0))) {
if (less(element(d_31208, ((({ double t61783 = (e_31222 * W8_31201); (t61783 + x_31218); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_31220 = (full_31220 + 1.0));
}
} }
bool solid3_31221 = ({ double t61784 = (full_31220 * 4.0); (t61784 > ((foot8_31210 - y_31219) * 0.8)); });
(void)({ const Value t61785 = top2_31211; ({ const Value t61786[] = {Value((solid3_31221 ? (((foot8_31210 - y_31219) / k2_31204) / num(m3_31205)) : 0.0))}; invoke(t61785, NM(2), SITE(38138), t61786, uint32_t(1)); }); });
}
} }
Value raw_31213 = ({ const Value t61787 = top2_31211; invoke(t61787, NM(211), SITE(38139), nullptr, uint32_t(0)); }); double n3_31214 = Jmax(2.0, Jround((((2.6 * k_31203) * num(m3_31205)) / step4_31209))); Value low9_31215 = ({ const Value t61788 = top2_31211; ({ const Value t61789[] = {Value(function(w3647, "", 2, {Value(n3_31214), top2_31211}, 2))}; invoke(t61788, NM(16), SITE(38140), t61789, uint32_t(1)); }); });
{ double i_31227 = 0.0;
for (; ({ double t61791 = i_31227; less(Value(t61791), lengthOf(top2_31211, SITE(38141)), 0); }); (i_31227 = (i_31227 + 1.0))) {
{
double v_31228 = 0.0;
{ double e_31229 = Jmax(0.0, ((i_31227 - n3_31214) + 1.0));
for (; ({ double t61793 = e_31229; (t61793 <= i_31227); }); (e_31229 = (e_31229 + 1.0))) {
(void)(v_31228 = ({ double t61794 = v_31228; Jmax(t61794, num(element(low9_31215, e_31229))); }));
} }
(void)({ double t61796 = i_31227; ({ const double t61795 = v_31228; put(top2_31211, Value(t61796), Value(t61795)); t61795; }); });
}
} }
Value thin2_31216 = Value(array());
{ double i_31230 = 0.0;
for (; ({ double t61798 = i_31230; less(Value(t61798), lengthOf(raw_31213, SITE(38142)), 0); }); (i_31230 = (i_31230 + 1.0))) {
if ((less(element(raw_31213, i_31230), Value(3.5), 1) && less(element(top2_31211, i_31230), Value(2.0), 0))) {
{
double e_31231 = i_31230;
while (((({ double t61799 = (e_31231 + 1.0); less(Value(t61799), lengthOf(raw_31213, SITE(38143)), 0); }) && less(element(raw_31213, (e_31231 + 1.0)), Value(3.5), 1)) && less(element(top2_31211, (e_31231 + 1.0)), Value(2.0), 0))) {
(e_31231 = (e_31231 + 1.0));
}
(void)({ const Value t61800 = thin2_31216; ({ const Value t61801[] = {listed({Value(((((((({ double t61802 = i_31230; (t61802 + e_31231); }) + 1.0) / 2.0) * step4_31209) / k_31203) - ox_31206) / num(m3_31205))), ({ const Value t61803 = global(NM(14), SITE(38144)); ({ Arr* t61804 = array(1); spread(t61804, ({ const Value t61805 = raw_31213; ({ const Value t61806[] = {Value(i_31230), Value((e_31231 + 1.0))}; invoke(t61805, NM(211), SITE(38145), t61806, uint32_t(2)); }); })); const Value t61804r = invoke(t61803, NM(288), SITE(38146), t61804->a, uint32_t(t61804->n)); keep(t61804); t61804r; }); })})}; invoke(t61800, NM(2), SITE(38147), t61801, uint32_t(1)); }); });
(void)(i_31230 = e_31231);
}
}
} }
(void)({ const Value t61808 = made(SHAPE(565), {Value(((-ox_31206) / num(m3_31205))), Value(((step4_31209 / k_31203) / num(m3_31205))), ({ const Value t61807 = top2_31211; invoke(t61807, NM(211), SITE(38148), nullptr, uint32_t(0)); }), thin2_31216}); set(out10_31212, NM(404), t61808, SITE(38149)); t61808; });

{ double i_31246 = 1.0;
for (; ({ double t61810 = i_31246; less(Value(t61810), lengthOf(top2_31211, SITE(38150)), 0); }); (i_31246 = (i_31246 + 1.0))) {
for (Walk t61811(listed({Value(1.0), Value((-1.0))})); t61811.next();) { Value s2_31247 = t61811.now();
{
Value a2_31248 = (less(s2_31247, Value(0.0), 1) ? element(top2_31211, (i_31246 - 1.0)) : element(top2_31211, i_31246)); Value b_31249 = (less(s2_31247, Value(0.0), 1) ? element(top2_31211, i_31246) : element(top2_31211, (i_31246 - 1.0)));
if ((((num(b_31249) - num(a2_31248)) < 1.6) || less(b_31249, Value(2.5), 0))) {
continue;
}
double x_31250 = Jmin((W8_31201 - 1.0), Jmax(0.0, ((less(s2_31247, Value(0.0), 1) ? (i_31246 + 1.0) : (i_31246 - 2.0)) * step4_31209)));
Value up6_31251 = f3648(x_31250, s2_31247, 3.4, (num(b_31249) * 0.85), k_31203, m3_31205, k2_31204, foot8_31210, W8_31201, d_31208);
if (truthy(f3649(up6_31251))) {
continue;
}
Value l0_31253 = f3648(x_31250, s2_31247, 0.7, 2.5, k_31203, m3_31205, k2_31204, foot8_31210, W8_31201, d_31208); Value low10_31255 = (truthy(({ const bool t61820 = !truthy(up6_31251); t61820 ? Value(t61820) : ({ const Value t61819 = ({ const Value t61813 = l0_31253; !truthy(t61813) ? t61813 : Value(({ Value t61812 = f3650(l0_31253); less(t61812, add(f3650(up6_31251), Value(20.0)), 1); })); }); !truthy(t61819) ? t61819 : Value((({ Value t61818 = ({ const Value t61814 = global(NM(14), SITE(38151)); ({ Arr* t61815 = array(1); spread(t61815, l0_31253); const Value t61815r = invoke(t61814, NM(288), SITE(38152), t61815->a, uint32_t(t61815->n)); keep(t61815); t61815r; }); }); (num(t61818) - num(({ const Value t61816 = global(NM(14), SITE(38153)); ({ Arr* t61817 = array(1); spread(t61817, l0_31253); const Value t61817r = invoke(t61816, NM(287), SITE(38154), t61817->a, uint32_t(t61817->n)); keep(t61817); t61817r; }); }))); }) < 90.0)); }); })) ? l0_31253 : up6_31251);
if (truthy(low10_31255)) {
(void)({ const Value t61821 = out10_31212; ({ const Value t61822[] = {listed({Value(((((i_31246 * step4_31209) / k_31203) - ox_31206) / num(m3_31205))), b_31249, ({ const Value t61823 = up6_31251; truthy(t61823) ? t61823 : low10_31255; }), s2_31247, low10_31255})}; invoke(t61821, NM(2), SITE(38155), t61822, uint32_t(1)); }); });
}
}
}
} }
return out10_31212;
}
// joint3 104679
Value f3827(Value X_32670, double f3_32671, double w_32672, Value out10_32651, Value L3_32652, Value R3_32653) { if (missing(f3_32671)) f3_32671 = 0.62; if (missing(w_32672)) w_32672 = 0.06; 
return ({ const Value t64019 = out10_32651; ({ const Value t64020[] = {made(SHAPE(584), {listed({listed({X_32670, L3_32652}), listed({X_32670, R3_32653})}), Value(w_32672), listed({Value(f3_32671), Value(f3_32671), Value(f3_32671)})})}; invoke(t64019, NM(2), SITE(39239), t64020, uint32_t(1)); }); });
}
// place4 105250
Value f3900(Value T4_33169, Value L3_33170, Value sc_33171, Value i_33172, Value out10_33173) { Globals& G = *now_; 
const Value t64663 = T4_33169; needObject(t64663); Value a2_33174 = get(t64663, NM(95), SITE(39471)); Value up6_33175 = get(t64663, NM(635), SITE(39472)); Value flat10_33176 = get(t64663, NM(637), SITE(39473)); Value box10_33177 = get(t64663, NM(82), SITE(39474)); Value m3_33178 = get(i_33172, NM(77), SITE(39475)); Value R3_33179 = ({ const Value t64664[] = {get(sc_33171, NM(4), SITE(39476)), i_33172}; call(G.lookOf3_1089, undefined, t64664, uint32_t(2)); }); Value W8_33180 = ({ const Value t64665 = get(R3_33179, NM(621), SITE(39477)); truthy(t64665) ? t64665 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_33182 = f3903(W8_33180, 0.74); Value roof4_33183 = ({ const Value t64666 = get(R3_33179, NM(249), SITE(39478)); truthy(t64666) ? t64666 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top2_33184 = ({ const Value t64667 = sc_33171; ({ const Value t64668[] = {roof4_33183}; invoke(t64667, NM(281), SITE(39479), t64668, uint32_t(1)); }); }); double IN3_33185 = 0.05;

for (Walk t64669(({ Arr* t64671 = array(3); spread(t64671, ({ const Value t64672 = G.TABLES_1080; ({ const Value t64673[] = {Value(function(w3906, "", 1, {}, 2))}; invoke(t64672, NM(16), SITE(39480), t64673, uint32_t(1)); }); })); t64671->push(listed({Value((-30.0)), Value(26.0)})); t64671->push(listed({Value(21.0), Value(26.0)})); Value{t64671}; })); t64669.next();) { const Value t64670 = listOf(t64669.now()); Value q2_33231 = element(t64670, 0.0); Value o_33232 = element(t64670, 1.0);
{
Value s2_33233 = add(m3_33178, q2_33231); Value g_33234 = ({ const Value t64674[] = {s2_33233, o_33232}; call(up6_33175, undefined, t64674, uint32_t(2)); });
(void)({ const Value t64675[] = {Value((num(s2_33233) - 0.56)), add(s2_33233, Value(0.56)), Value((num(o_33232) - 0.9)), add(o_33232, Value(0.9)), add(g_33234, Value(0.7)), add(g_33234, Value(0.78)), W8_33180}; call(box10_33177, undefined, t64675, uint32_t(7)); });
for (Walk t64676(listed({Value((-0.62)), Value(0.62)})); t64676.next();) { Value e_33235 = t64676.now();
(void)({ const Value t64677[] = {Value((num(s2_33233) - 0.3)), add(s2_33233, Value(0.3)), Value((num(add(o_33232, e_33235)) - 0.06)), add(add(o_33232, e_33235), Value(0.06)), Value((num(g_33234) - IN3_33185)), add(g_33234, Value(0.7)), dark5_33182}; call(box10_33177, undefined, t64677, uint32_t(7)); });
}
for (Walk t64678(listed({Value((-1.05)), Value(1.05)})); t64678.next();) { Value e_33236 = t64678.now();
{
(void)({ const Value t64679[] = {Value((num(add(s2_33233, e_33236)) - 0.2)), add(add(s2_33233, e_33236), Value(0.2)), Value((num(o_33232) - 0.9)), add(o_33232, Value(0.9)), add(g_33234, Value(0.41)), add(g_33234, Value(0.48)), W8_33180}; call(box10_33177, undefined, t64679, uint32_t(7)); });
for (Walk t64680(listed({Value((-0.7)), Value(0.7)})); t64680.next();) { Value z_33237 = t64680.now();
(void)({ const Value t64681[] = {Value((num(add(s2_33233, e_33236)) - 0.14)), add(add(s2_33233, e_33236), Value(0.14)), Value((num(add(o_33232, z_33237)) - 0.05)), add(add(o_33232, z_33237), Value(0.05)), Value((num(g_33234) - IN3_33185)), add(g_33234, Value(0.41)), dark5_33182}; call(box10_33177, undefined, t64681, uint32_t(7)); });
}
}
}
if (truthy(get(R3_33179, NM(315), SITE(39481)))) {
(void)f3901(s2_33233, o_33232, g_33234, R3_33179, W8_33180, box10_33177, IN3_33185, L3_33170, a2_33174, roof4_33183, sc_33171, flat10_33176, top2_33184);
}
}
}
Value F6_33188 = get(G.WC_1083, NM(108), SITE(39482)); Value y02_33189 = add(({ const Value t64682[] = {add(m3_33178, get(G.WC_1083, NM(553), SITE(39483))), Value((num(F6_33188) - 0.5))}; call(up6_33175, undefined, t64682, uint32_t(2)); }), Value(0.03));
(void)({ const Value t64683[] = {Value((num(add(m3_33178, get(G.WC_1083, NM(95), SITE(39484)))) - 0.4)), add(add(m3_33178, get(G.WC_1083, NM(96), SITE(39485))), Value(0.4)), Value((num(F6_33188) - 1.6)), add(F6_33188, Value(0.1)), G.WALK2_3350, y02_33189, Value(5.0)}; call(flat10_33176, undefined, t64683, uint32_t(7)); });
(void)({ const Value t64684 = get(out10_33173, NM(440), SITE(39486)); ({ const Value t64685[] = {made(SHAPE(592), {TX(1163), i_33172, add(m3_33178, get(G.WC_1083, NM(553), SITE(39487))), add(m3_33178, get(G.WC_1083, NM(553), SITE(39488))), Value(1.0), listed({Value(({ double t64686 = (num(get(G.WC_1083, NM(95), SITE(39489))) - 0.4); (t64686 - num(get(G.WC_1083, NM(553), SITE(39490)))); })), Value(({ Value t64687 = add(get(G.WC_1083, NM(96), SITE(39491)), Value(0.4)); (num(t64687) - num(get(G.WC_1083, NM(553), SITE(39492)))); })), y02_33189}), Value(1.0)})}; invoke(t64684, NM(2), SITE(39493), t64685, uint32_t(1)); }); });
(void)({ const Value t64688 = get(out10_33173, NM(258), SITE(39494)); ({ const Value t64689[] = {made(SHAPE(591), {({ const Value t64690[] = {add(add(m3_33178, get(G.WC_1083, NM(861), SITE(39495))), Value(0.8)), Value((num(F6_33188) - 0.6)), Value(2.5)}; call(a2_33174, undefined, t64690, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t64691[] = {add(add(m3_33178, get(G.WC_1083, NM(861), SITE(39496))), Value(0.8)), Value((num(F6_33188) - 1.5)), Value(0.05)}; call(a2_33174, undefined, t64691, uint32_t(3)); })})}; invoke(t64688, NM(2), SITE(39497), t64689, uint32_t(1)); }); });
{
Value g_33238 = ({ const Value t64692[] = {add(m3_33178, Value(G.BIN_1085)), Value(24.5)}; call(up6_33175, undefined, t64692, uint32_t(2)); });
for (Walk t64693(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t64693.next();) { const Value t64694 = listOf(t64693.now()); Value x_33239 = element(t64694, 0.0); Value c2_33240 = element(t64694, 1.0);
{
(void)({ const Value t64695[] = {add(add(m3_33178, Value(G.BIN_1085)), x_33239), add(add(add(m3_33178, Value(G.BIN_1085)), x_33239), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_33238) - IN3_33185)), add(g_33238, Value(0.84)), c2_33240}; call(box10_33177, undefined, t64695, uint32_t(7)); });
(void)({ const Value t64696[] = {Value((num(add(add(m3_33178, Value(G.BIN_1085)), x_33239)) - 0.03)), add(add(add(m3_33178, Value(G.BIN_1085)), x_33239), Value(0.45)), Value(24.27), Value(24.75), add(g_33238, Value(0.84)), add(g_33238, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_33177, undefined, t64696, uint32_t(7)); });
}
}
}
{
Value s2_33241 = add(m3_33178, Value(G.BOARD_1086)); double o_33242 = 25.4; Value g_33243 = ({ const Value t64697[] = {s2_33241, Value(o_33242)}; call(up6_33175, undefined, t64697, uint32_t(2)); });
for (Walk t64698(listed({Value((-0.95)), Value(0.95)})); t64698.next();) { Value q2_33248 = t64698.now();
(void)({ const Value t64699[] = {Value((num(add(s2_33241, q2_33248)) - 0.05)), add(add(s2_33241, q2_33248), Value(0.05)), Value((o_33242 - 0.05)), Value((o_33242 + 0.05)), Value((num(g_33243) - IN3_33185)), add(g_33243, Value(2.2)), dark5_33182}; call(box10_33177, undefined, t64699, uint32_t(7)); });
}
(void)({ const Value t64700[] = {Value((num(s2_33241) - 0.9)), add(s2_33241, Value(0.9)), Value((o_33242 - 0.04)), Value((o_33242 + 0.04)), add(g_33243, Value(0.75)), add(g_33243, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_33177, undefined, t64700, uint32_t(7)); });
(void)({ const Value t64701 = L3_33170; ({ const Value t64702[] = {f3907(0.8, (-0.05), 0.85, a2_33174, s2_33241, o_33242, g_33243), f3907((-0.8), (-0.05), 0.85, a2_33174, s2_33241, o_33242, g_33243), f3907((-0.8), (-0.05), 1.6, a2_33174, s2_33241, o_33242, g_33243), f3907(0.8, (-0.05), 1.6, a2_33174, s2_33241, o_33242, g_33243), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t64701, NM(1625), SITE(39498), t64702, uint32_t(6)); }); });
(void)({ const Value t64703 = L3_33170; ({ const Value t64704[] = {f3907(0.8, (-0.06), 1.1, a2_33174, s2_33241, o_33242, g_33243), f3907((-0.8), (-0.06), 1.16, a2_33174, s2_33241, o_33242, g_33243), f3907((-0.8), (-0.06), 1.2, a2_33174, s2_33241, o_33242, g_33243), f3907(0.8, (-0.06), 1.14, a2_33174, s2_33241, o_33242, g_33243), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t64703, NM(1625), SITE(39499), t64704, uint32_t(6)); }); });
for (Walk t64705(listed({Value((-1.0)), Value(1.0)})); t64705.next();) { Value k_33249 = t64705.now();
{
(void)({ const Value t64706 = L3_33170; ({ const Value t64707[] = {f3907((num(k_33249) * 1.2), (-0.36), 2.16, a2_33174, s2_33241, o_33242, g_33243), f3907((num(k_33249) * 1.2), 0.36, 2.16, a2_33174, s2_33241, o_33242, g_33243), f3907(0.0, 0.36, 2.55, a2_33174, s2_33241, o_33242, g_33243), f3907(0.0, (-0.36), 2.55, a2_33174, s2_33241, o_33242, g_33243), f3903(top2_33184, (less(k_33249, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t64706, NM(1625), SITE(39500), t64707, uint32_t(6)); }); });
(void)({ const Value t64708 = L3_33170; ({ const Value t64709[] = {f3907((-1.2), (num(k_33249) * 0.36), 2.16, a2_33174, s2_33241, o_33242, g_33243), f3907(1.2, (num(k_33249) * 0.36), 2.16, a2_33174, s2_33241, o_33242, g_33243), f3907(0.0, (num(k_33249) * 0.36), 2.55, a2_33174, s2_33241, o_33242, g_33243), f3907(0.0, (num(k_33249) * 0.36), 2.55, a2_33174, s2_33241, o_33242, g_33243), f3903(roof4_33183, 0.9), Value(3.0)}; invoke(t64708, NM(1625), SITE(39501), t64709, uint32_t(6)); }); });
}
}
(void)({ const Value t64710 = L3_33170; ({ const Value t64711[] = {f3907((-1.2), (-0.36), 2.16, a2_33174, s2_33241, o_33242, g_33243), f3907((-1.2), 0.36, 2.16, a2_33174, s2_33241, o_33242, g_33243), f3907(1.2, 0.36, 2.16, a2_33174, s2_33241, o_33242, g_33243), f3907(1.2, (-0.36), 2.16, a2_33174, s2_33241, o_33242, g_33243), f3903(roof4_33183, 0.55), Value(3.0)}; invoke(t64710, NM(1625), SITE(39502), t64711, uint32_t(6)); }); });
}
{
Value s2_33250 = add(m3_33178, Value(G.SCOPE_1087)); Value g_33251 = ({ const Value t64712[] = {s2_33250, Value(27.4)}; call(up6_33175, undefined, t64712, uint32_t(2)); });
(void)({ const Value t64713[] = {Value((num(s2_33250) - 0.06)), add(s2_33250, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_33251) - IN3_33185)), add(g_33251, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_33177, undefined, t64713, uint32_t(7)); });
(void)({ const Value t64714[] = {Value((num(s2_33250) - 0.14)), add(s2_33250, Value(0.14)), Value(27.1), Value(27.75), add(g_33251, Value(1.15)), add(g_33251, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_33177, undefined, t64714, uint32_t(7)); });
}
if (truthy(get(R3_33179, NM(890), SITE(39503)))) {
{
double o_33252 = 26.6; Value g_33253 = ({ const Value t64715[] = {Value((num(m3_33178) - 21.0)), Value(o_33252)}; call(up6_33175, undefined, t64715, uint32_t(2)); }); Value wood4_33254 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_33255 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t64716(listed({Value((-23.8)), Value((-20.5))})); t64716.next();) { Value x_33256 = t64716.now();
for (Walk t64717(listed({Value((-0.6)), Value(0.6)})); t64717.next();) { Value z_33257 = t64717.now();
(void)({ Value t64719 = listed({x_33256, add(Value(o_33252), z_33257), Value((num(({ const Value t64718[] = {add(m3_33178, x_33256), add(Value(o_33252), z_33257)}; call(up6_33175, undefined, t64718, uint32_t(2)); })) - IN3_33185))}); f3904(t64719, listed({x_33256, Value(o_33252), add(g_33253, Value(2.2))}), 0.05, wood4_33254, a2_33174, m3_33178, L3_33170); });
}
}
(void)({ Value t64720 = listed({Value((-23.9)), Value(o_33252), add(g_33253, Value(2.2))}); f3904(t64720, listed({Value((-20.4)), Value(o_33252), add(g_33253, Value(2.2))}), 0.06, wood4_33254, a2_33174, m3_33178, L3_33170); });
for (Walk t64721(listed({Value((-22.9)), Value((-21.5))})); t64721.next();) { Value x_33258 = t64721.now();
{
for (Walk t64722(listed({Value((-0.2)), Value(0.2)})); t64722.next();) { Value q2_33259 = t64722.now();
(void)({ Value t64723 = listed({add(x_33258, q2_33259), Value(o_33252), add(g_33253, Value(2.2))}); Value t64724 = listed({add(x_33258, q2_33259), Value(o_33252), add(g_33253, Value(0.5))}); f3904(t64723, t64724, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_33174, m3_33178, L3_33170); });
}
(void)({ const Value t64725[] = {Value((num(add(m3_33178, x_33258)) - 0.24)), add(add(m3_33178, x_33258), Value(0.24)), Value((o_33252 - 0.1)), Value((o_33252 + 0.1)), add(g_33253, Value(0.46)), add(g_33253, Value(0.52)), red_33255}; call(box10_33177, undefined, t64725, uint32_t(7)); });
}
}
for (Walk t64726(listed({Value((-0.25)), Value(0.25)})); t64726.next();) { Value z_33260 = t64726.now();
(void)({ Value t64727 = listed({Value((-19.2)), add(Value(o_33252), z_33260), Value((num(g_33253) - IN3_33185))}); f3904(t64727, listed({Value((-18.75)), add(Value(o_33252), z_33260), add(g_33253, Value(1.7))}), 0.035, wood4_33254, a2_33174, m3_33178, L3_33170); });
}
for (Walk t64728(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t64728.next();) { Value h4_33261 = t64728.now();
(void)({ Value t64729 = listed({Value(((-19.2) + (0.27 * num(h4_33261)))), Value((o_33252 - 0.25)), add(g_33253, h4_33261)}); f3904(t64729, listed({Value(((-19.2) + (0.27 * num(h4_33261)))), Value((o_33252 + 0.25)), add(g_33253, h4_33261)}), 0.022, wood4_33254, a2_33174, m3_33178, L3_33170); });
}
for (Walk t64730(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t64730.next();) { const Value t64731 = listOf(t64730.now()); Value x02_33262 = element(t64731, 0.0); Value h0_33263 = element(t64731, 1.0); Value x12_33264 = element(t64731, 2.0); Value h1_33265 = element(t64731, 3.0);
{
(void)({ const Value t64732 = L3_33170; ({ const Value t64733[] = {({ const Value t64734[] = {add(m3_33178, x02_33262), Value((o_33252 - 0.25)), add(g_33253, h0_33263)}; call(a2_33174, undefined, t64734, uint32_t(3)); }), ({ const Value t64735[] = {add(m3_33178, x02_33262), Value((o_33252 + 0.25)), add(g_33253, h0_33263)}; call(a2_33174, undefined, t64735, uint32_t(3)); }), ({ const Value t64736[] = {add(m3_33178, x12_33264), Value((o_33252 + 0.25)), add(g_33253, h1_33265)}; call(a2_33174, undefined, t64736, uint32_t(3)); }), ({ const Value t64737[] = {add(m3_33178, x12_33264), Value((o_33252 - 0.25)), add(g_33253, h1_33265)}; call(a2_33174, undefined, t64737, uint32_t(3)); }), red_33255, Value(3.0)}; invoke(t64732, NM(1625), SITE(39504), t64733, uint32_t(6)); }); });
for (Walk t64738(listed({Value((-0.25)), Value(0.25)})); t64738.next();) { Value z_33266 = t64738.now();
(void)({ const Value t64739 = L3_33170; ({ const Value t64740[] = {({ const Value t64741[] = {add(m3_33178, x02_33262), add(Value(o_33252), z_33266), add(g_33253, h0_33263)}; call(a2_33174, undefined, t64741, uint32_t(3)); }), ({ const Value t64742[] = {add(m3_33178, x12_33264), add(Value(o_33252), z_33266), add(g_33253, h1_33265)}; call(a2_33174, undefined, t64742, uint32_t(3)); }), ({ const Value t64743[] = {add(m3_33178, x12_33264), add(Value(o_33252), z_33266), add(add(g_33253, h1_33265), Value(0.14))}; call(a2_33174, undefined, t64743, uint32_t(3)); }), ({ const Value t64744[] = {add(m3_33178, x02_33262), add(Value(o_33252), z_33266), add(add(g_33253, h0_33263), Value(0.14))}; call(a2_33174, undefined, t64744, uint32_t(3)); }), f3903(red_33255, 0.8), Value(3.0)}; invoke(t64739, NM(1625), SITE(39505), t64740, uint32_t(6)); }); });
}
}
}
(void)({ Value t64745 = listed({Value((-17.1)), Value(o_33252), Value((num(g_33253) - IN3_33185))}); f3904(t64745, listed({Value((-17.1)), Value(o_33252), add(g_33253, Value(0.28))}), 0.05, wood4_33254, a2_33174, m3_33178, L3_33170); });
(void)({ Value t64746 = listed({Value((-18.55)), Value(o_33252), Value((num(g_33253) - IN3_33185))}); f3904(t64746, listed({Value((-18.55)), Value(o_33252), add(g_33253, Value(1.66))}), 0.05, wood4_33254, a2_33174, m3_33178, L3_33170); });
}
}
if (truthy(get(R3_33179, NM(891), SITE(39506)))) {
{
double o_33267 = 28.0;
{ double q2_33272 = 0.0;
for (; (q2_33272 < 10.0); (q2_33272 = (q2_33272 + 1.0))) {
{
Value s2_33273 = add(m3_33178, Value(f3908(q2_33272)));
(void)({ const Value t64748[] = {Value((num(s2_33273) - 0.06)), add(s2_33273, Value(0.06)), Value((o_33267 - 0.06)), Value((o_33267 + 0.06)), Value((num(f3909(q2_33272, up6_33175, m3_33178, o_33267)) - 0.1)), add(f3909(q2_33272, up6_33175, m3_33178, o_33267), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_33177, undefined, t64748, uint32_t(7)); });
if ((q2_33272 < 9.0)) {
for (Walk t64749(listed({Value(0.46), Value(0.84)})); t64749.next();) { Value h4_33274 = t64749.now();
(void)({ Value t64750 = listed({Value(f3908(q2_33272)), Value((o_33267 - 0.08)), add(f3909(q2_33272, up6_33175, m3_33178, o_33267), h4_33274)}); Value t64751 = listed({Value(f3908((q2_33272 + 1.0))), Value((o_33267 - 0.08)), add(f3909((q2_33272 + 1.0), up6_33175, m3_33178, o_33267), h4_33274)}); f3904(t64750, t64751, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_33174, m3_33178, L3_33170); });
}
}
}
} }
}
}
return undefined;
}
// function 107151
Value w3931(const Call& c) { (void)c;   const Value base10_33442 = c.fn->held_()[0];  Value s2_33446 = c[0]; 
return Value(!truthy(({ const Value t65380 = base10_33442; ({ const Value t65381[] = {s2_33446}; invoke(t65380, NM(57), SITE(40068), t65381, uint32_t(1)); }); })));
}
// bb 107532
double f3962(Value y_33620, Box* B12_33591, Box* D9_33592, Value o_33606, Value r4_33600, Value rise_33607, Value rear2_33609) { Globals& G = *now_; 
return ({ Value t65968 = add(add(B12_33591->v, D9_33592->v), o_33606); (num(t65968) - (num(({ const Value t65967[] = {Value(((num(y_33620) - num(get(r4_33600, NM(224), SITE(40668)))) / num(rise_33607)))}; call(G.clamp4_220, undefined, t65967, uint32_t(1)); })) * num(rear2_33609))); });
}
Value w3962(const Call& c) { (void)c; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_33606 = c.fn->held_()[2]; const Value r4_33600 = c.fn->held_()[3]; const Value rise_33607 = c.fn->held_()[4]; const Value rear2_33609 = c.fn->held_()[5]; return Value(f3962(c[0], B12_33591, D9_33592, o_33606, r4_33600, rise_33607, rear2_33609)); }
// at 108213
Value w4091(const Call& c) { (void)c;   const Value at14_34286 = c.fn->held_()[0]; const Value y02_34320 = c.fn->held_()[1]; const Value out10_34276 = c.fn->held_()[2]; const Value off3_34278 = c.fn->held_()[3]; const Value sg_34282 = c.fn->held_()[4]; const Value cols_34284 = c.fn->held_()[5]; const Value sc_34274 = c.fn->held_()[6]; const Value M7_34283 = c.fn->held_()[7];  Value x_34323 = c[0]; Value y_34324 = c[1]; Value b_34325 = c[2]; 
Value q2_34326 = f4085(x_34323, b_34325, off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, out10_34276);
return listed({element(q2_34326, 0.0), add(Value((num(y02_34320) - num(get(out10_34276, NM(8), SITE(41314))))), y_34324), element(q2_34326, 1.0)});
}
// sheet 108217
Value w4092(const Call& c) { (void)c;   const Value at14_34286 = c.fn->held_()[0]; const Value out10_34276 = c.fn->held_()[1]; const Value off3_34278 = c.fn->held_()[2]; const Value sg_34282 = c.fn->held_()[3]; const Value cols_34284 = c.fn->held_()[4]; const Value sc_34274 = c.fn->held_()[5]; const Value M7_34283 = c.fn->held_()[6]; const Value lots_34288 = c.fn->held_()[7]; const Value drawn2_34280 = c.fn->held_()[8]; const Value ground5_34279 = c.fn->held_()[9];  Value x_34327 = c[0]; Value b_34328 = c[1]; 
Value q2_34329 = f4085(x_34327, b_34328, off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, out10_34276);
return listed({element(q2_34329, 0.0), Value(({ Value t66773 = element(f4087(x_34327, lots_34288, drawn2_34280, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276), 0.0); (num(t66773) - num(get(out10_34276, NM(8), SITE(41315)))); })), element(q2_34329, 1.0)});
}
// at14 109656
Value f4198(double X_35005, Value o_35006, double h4_35007, Value d_35008, Value mid5_34999, double ca_34997, double sa_34998) { 
double n3_35009 = std::exp((-Jpow(((num(o_35006) - num(mid5_34999)) / 1.7), 4.0))); double Q2_35010 = (X_35005 + (num(d_35008) * n3_35009));
return listed({Value(((ca_34997 * num(o_35006)) + (sa_34998 * Q2_35010))), Value(h4_35007), Value(((sa_34998 * num(o_35006)) - (ca_34997 * Q2_35010)))});
}
// up6 109955
Value f4242(Value p_35259, double h4_35260) { 
return listed({element(p_35259, 0.0), add(element(p_35259, 1.0), Value(h4_35260)), element(p_35259, 2.0)});
}
// function 110262
Value w4301(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_35620 = c.fn->held_()[0];  Value v_35634 = c[0]; Value e_35635 = c[1]; 
return ({ const Value t69135[] = {v_35634, element(far7_35620, e_35635), Value(0.7)}; call(G.mix3_221, undefined, t69135, uint32_t(3)); });
}
// bare6 112749
double f4332(Value i_35805, Value p_35806, Value least_35807, Value D9_35784) { if (missing(least_35807)) least_35807 = Value(0.16); 
if (less(element(D9_35784, add(i_35805, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_35808 = element(D9_35784, i_35805); Value v_35809 = element(D9_35784, add(i_35805, Value(1.0))); Value w_35810 = element(D9_35784, add(i_35805, Value(2.0))); double k_35811 = ({ double t69448 = ({ double t69447 = ({ double t69446 = (num(u_35808) * num(element(p_35806, 0.0))); (t69446 + (num(v_35809) * num(element(p_35806, 1.0)))); }); (t69447 + (num(w_35810) * num(element(p_35806, 2.0)))); }); (t69448 / num(element(p_35806, 3.0))); });
if (less(Value(k_35811), least_35807, 2)) {
return 0.0;
}
double a2_35812 = (num(u_35808) - (k_35811 * num(element(p_35806, 0.0)))); double b_35813 = (num(v_35809) - (k_35811 * num(element(p_35806, 1.0)))); double g_35814 = (num(w_35810) - (k_35811 * num(element(p_35806, 2.0)))); double r_35815 = (((a2_35812 * a2_35812) + (b_35813 * b_35813)) + (g_35814 * g_35814)); double far7_35816 = (less(least_35807, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_35806, 4.0)) * 0.2))); double near13_35817 = (far7_35816 * 0.52);
return ((r_35815 >= (far7_35816 * far7_35816)) ? 0.0 : ((less(Value(k_35811), add(least_35807, Value(0.16)), 3) ? 1.0 : ((k_35811 - num(least_35807)) / 0.16)) * ((r_35815 <= (near13_35817 * near13_35817)) ? 1.0 : ((far7_35816 - std::sqrt(r_35815)) / (far7_35816 - near13_35817)))));
}
// function 112962
Value w4365(const Call& c) { (void)c;   const Value n3_36016 = c.fn->held_()[0]; const Value K_35994 = c.fn->held_()[1]; const double back5_35996 = num(c.fn->held_()[2]);  Value w_36017 = c[0]; 
return made(SHAPE(643), {Value(((num(({ Value t69551 = (truthy(n3_36016) ? element(get(element(get(K_35994, NM(531), SITE(43096)), 0.0), NM(436), SITE(43097)), 0.0) : Value(0.0)); add(t69551, element(w_36017, 0.0)); })) * 100.0) - back5_35996)), Value((num(element(w_36017, 1.0)) * 100.0))});
}
// tone 112965
Value w4369(const Call& c) { (void)c;     Value q2_36023 = c[0]; 
return q2_36023;
}
// function 112965
Value w4370(const Call& c) { (void)c;   const Value K_35994 = c.fn->held_()[0]; const Value k_36022 = c.fn->held_()[1];  Value X_36024 = c[0]; 
return Value(((num(add(X_36024, Value((num(get(K_35994, NM(58), SITE(43105))) / 2.0)))) * 100.0) * num(k_36022)));
}
// function 113029
Value w4385(const Call& c) { (void)c;     Value p_36085 = c[0]; 
return ({ const Value t69642 = ({ const Value t69640 = p_36085; ({ const Value t69641[] = {Value(function(w4386, "", 1, {}, 2))}; invoke(t69640, NM(16), SITE(43141), t69641, uint32_t(1)); }); }); ({ const Value t69643[] = {TX(1)}; invoke(t69642, NM(17), SITE(43142), t69643, uint32_t(1)); }); });
}
// function 113307
Value w4426(const Call& c) { (void)c;     Value p_36376 = c[0]; Value q2_36377 = c[1]; 
return Value((num(p_36376) - num(q2_36377)));
}
// s2 131219
Value f4628(Value q2_37468) { 
return glue({({ const Value t72448 = element(q2_37468, 0.0); ({ const Value t72449[] = {Value(2.0)}; invoke(t72448, NM(174), SITE(44489), t72449, uint32_t(1)); }); }), TX(1), ({ const Value t72450 = element(q2_37468, 1.0); ({ const Value t72451[] = {Value(2.0)}; invoke(t72450, NM(174), SITE(44490), t72451, uint32_t(1)); }); })});
}
// h4 132112
Value f4650(double i_37575, Value w_37539, double e_37557, Box* f3_37555, Box* j_37559) { Globals& G = *now_; 
return ({ const Value t72563[] = {get(w_37539, NM(106), SITE(44587)), Value(((7850.0 + i_37575) + e_37557)), f3_37555->v, j_37559->v}; call(G.hash_224, undefined, t72563, uint32_t(4)); });
}
// under12 151379
Value f4846(Value s2_38769, Value c2_38770, Value base10_38771, Box* stamp3_38568, Box* ch2_38575, Box* low9_38587, Box* HANDS2_38557, Box* sec7_38591, Box* par_38592, Box* round53_38589, Box* money2_38588, Box* clamp52_38590) { Globals& G = *now_; 
Value b_38772 = get(c2_38770, NM(449), SITE(46417)); Value x_38773 = f4857(c2_38770); Value q2_38774 = ({ Value t74995 = G.KITS_90; element(t74995, get(b_38772, NM(135), SITE(46418))); }); bool away3_38775 = ({ Value t74997 = get(c2_38770, NM(924), SITE(46419)); less(t74997, ({ const Value t74996[] = {s2_38769}; call(stamp3_38568->v, undefined, t74996, uint32_t(1)); }), 1); }); Value left_38776 = ({ const Value t74998 = get(q2_38774, NM(626), SITE(46420)); ({ const Value t74999[] = {Value(function(w4847, "", 1, {b_38772}, 2))}; invoke(t74998, NM(52), SITE(46421), t74999, uint32_t(1)); }); }); Value r_38777 = ({ const Value t75000 = x_38773; !truthy(t75000) ? t75000 : f4903(c2_38770, round53_38589, HANDS2_38557); }); Value g_38778 = get(base10_38771, NM(1955), SITE(46422));
(void)({ const Value t75001 = listed({TX(192)}); set(base10_38771, NM(533), t75001, SITE(46423)); t75001; });
if (less(get(get(c2_38770, NM(1914), SITE(46424)), NM(12), SITE(46425)), Value(0.0), 1)) {
(void)({ const Value t75002 = g_38778; ({ const Value t75003[] = {made(SHAPE(708), {(equal(get(get(c2_38770, NM(1914), SITE(46431)), NM(397), SITE(46432)), TX(662)) ? TX(2862) : (truthy(({ const Value t75004 = get(b_38772, NM(638), SITE(46429)); !truthy(t75004) ? t75004 : get(x_38773, NM(638), SITE(46430)); })) ? get(get(x_38773, NM(638), SITE(46426)), NM(64), SITE(46427)) : get(x_38773, NM(64), SITE(46428)))), glue({f4914(get(get(c2_38770, NM(1914), SITE(46433)), NM(12), SITE(46434))), TX(2863), (equal(get(get(c2_38770, NM(1914), SITE(46440)), NM(397), SITE(46441)), TX(662)) ? TX(2) : glue({TX(197), (truthy(({ const Value t75005 = get(b_38772, NM(638), SITE(46438)); !truthy(t75005) ? t75005 : get(x_38773, NM(638), SITE(46439)); })) ? get(get(x_38773, NM(638), SITE(46435)), NM(476), SITE(46436)) : get(x_38773, NM(37), SITE(46437)))}))}), listed({({ const Value t75006[] = {TX(2864), listed({TX(2865), get(c2_38770, NM(49), SITE(46442))}), made(SHAPE(715), {Value(1.0), Value(true)})}; call(ch2_38575->v, undefined, t75006, uint32_t(3)); })})})}; invoke(t75002, NM(2), SITE(46443), t75003, uint32_t(1)); }); });
} else {
if (truthy(x_38773)) {
{
Value off3_38780 = (away3_38775 ? TX(2866) : TX(2));
(void)({ const Value t75007 = g_38778; ({ const Value t75008[] = {made(SHAPE(708), {glue({TX(2867), ({ const Value t75009[] = {get(x_38773, NM(64), SITE(46444))}; call(low9_38587->v, undefined, t75009, uint32_t(1)); })}), get(x_38773, NM(37), SITE(46445)), ({ Arr* t75010 = array(2); spread(t75010, ({ const Value t75011 = f4872(x_38773); ({ const Value t75012[] = {Value(function(w4848, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0), c2_38770, x_38773, off3_38780, s2_38769, Value(reinterpret_cast<uint64_t>(round53_38589), 0), Value(reinterpret_cast<uint64_t>(clamp52_38590), 0)}, 2))}; invoke(t75011, NM(16), SITE(46446), t75012, uint32_t(1)); }); })); spread(t75010, (truthy(get(x_38773, NM(638), SITE(46457))) ? listed({({ const Value t75013[] = {get(get(x_38773, NM(638), SITE(46447)), NM(64), SITE(46448)), listed({TX(159), get(c2_38770, NM(49), SITE(46449)), get(x_38773, NM(49), SITE(46450)), TX(2868)}), made(SHAPE(716), {({ const Value t75014 = get(get(x_38773, NM(638), SITE(46451)), NM(477), SITE(46452)); truthy(t75014) ? t75014 : Value(0.0); }), ({ const Value t75015 = get(get(x_38773, NM(638), SITE(46453)), NM(1957), SITE(46454)); truthy(t75015) ? t75015 : Value(0.0); }), get(get(x_38773, NM(638), SITE(46455)), NM(476), SITE(46456)), off3_38780})}; call(ch2_38575->v, undefined, t75013, uint32_t(3)); })}) : Value(array()))); Value{t75010}; })})}; invoke(t75007, NM(2), SITE(46458), t75008, uint32_t(1)); }); });
(void)({ const Value t75016 = g_38778; ({ const Value t75017[] = {made(SHAPE(705), {TX(2), listed({({ const Value t75018[] = {TX(2869), listed({TX(41), get(c2_38770, NM(49), SITE(46459))}), made(SHAPE(713), {get(r_38777, NM(477), SITE(46460)), glue({TX(2870), get(r_38777, NM(1962), SITE(46461)), TX(2871)}), off3_38780})}; call(ch2_38575->v, undefined, t75018, uint32_t(3)); }), ({ const Value t75019[] = {TX(2821), listed({TX(2822), get(c2_38770, NM(49), SITE(46462))}), made(SHAPE(714), {Value(1.0), TX(2872), ({ const Value t75020 = off3_38780; truthy(t75020) ? t75020 : (less(lengthOf(f4852(s2_38769), SITE(46463)), Value(1.0), 1) ? TX(2825) : TX(2)); })})}; call(ch2_38575->v, undefined, t75019, uint32_t(3)); })})})}; invoke(t75016, NM(2), SITE(46464), t75017, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75021 = g_38778; ({ const Value t75022[] = {({ Value t75026 = get(b_38772, NM(135), SITE(46465)); Value t75027 = get(b_38772, NM(860), SITE(46466)); Value t75028 = ({ Value t75024; t75024 = ({ const Value t75025 = x_38773; if (t75025.none()) goto L75023; get(t75025, NM(49), SITE(46467)); }); L75023: t75024; }); f4915(t75026, t75027, t75028, get(b_38772, NM(638), SITE(46468)), money2_38588); })}; invoke(t75021, NM(2), SITE(46469), t75022, uint32_t(1)); }); });
return ({ Obj* t75029 = object(4); copyInto(t75029, base10_38771); t75029->put(NM(1938), TX(2873)); t75029->put(NM(1835), listed({listed({TX(2874), glue({lengthOf(get(b_38772, NM(860), SITE(46470)), SITE(46471)), TX(2744), lengthOf(get(q2_38774, NM(626), SITE(46472)), SITE(46473))})}), listed({TX(2849), glue({({ const Value t75030[] = {({ const Value t75031[] = {({ Value t75032 = get(b_38772, NM(135), SITE(46474)); f4861(t75032, get(b_38772, NM(638), SITE(46475))); })}; call(par_38592->v, undefined, t75031, uint32_t(1)); })}; call(sec7_38591->v, undefined, t75030, uint32_t(1)); }), TX(2683)})})})); t75029->put(NM(37), (away3_38775 ? TX(2875) : (less(lengthOf(left_38776, SITE(46478)), Value(1.0), 1) ? glue({lengthOf(left_38776, SITE(46476)), TX(2876), f4914(({ const Value t75033 = left_38776; ({ const Value t75034[] = {Value(function(w4849, "", 2, {}, 2)), Value(0.0)}; invoke(t75033, NM(498), SITE(46477), t75034, uint32_t(2)); }); })), TX(2877)}) : TX(2878)))); Value{t75029}; });
}
// function 151102
Value w4890(const Call& c) { (void)c;     Value x_38883 = c[0]; 
return get(x_38883, NM(49), SITE(46707));
}
// function 154513
Value w5077(const Call& c) { Globals& G = *now_; (void)c;     Value i_39523 = c[0]; 
return ({ const Value t77139 = ({ Value t77137; t77137 = element(({ const Value t77138 = element(G.T3_4615, i_39523); if (t77138.none()) goto L77136; get(t77138, NM(1860), SITE(48350)); }), 2.0); L77136: t77137; }); !t77139.none() ? t77139 : Value(99.0); });
}
// function 155264
Value w5147(const Call& c) { (void)c;     Value id_39807 = c[0]; 
return id_39807;
}
// function 155514
Value w5189(const Call& c) { (void)c;   const Value day17_39910 = c.fn->held_()[0];  Value r_39914 = c[0]; 
return Value(equal(get(get(r_39914, NM(554), SITE(50258)), NM(263), SITE(50259)), day17_39910));
}
// function 155518
Value w5193(const Call& c) { (void)c;     Value g_39918 = c[0]; 
return ({ const Value t78991 = get(g_39918, NM(1938), SITE(50268)); ({ const Value t78992[] = {TX(3660)}; invoke(t78991, NM(354), SITE(50269), t78992, uint32_t(1)); }); });
}
// function 155519
Value w5195(const Call& c) { (void)c;     Value x_39920 = c[0]; 
return element(x_39920, 1.0);
}
// function 156655
Value w5290(const Call& c) { (void)c;     Value p2_40234 = c[0]; 
{ double n3_40235 = 0.0;
for (; (n3_40235 < 11.0); (n3_40235 = (n3_40235 + 1.0))) {
{
double u_40236 = (n3_40235 * 0.62); double r_40237 = (0.075 - (n3_40235 * 0.006));
(void)({ const Value t79746 = p2_40234; ({ const Value t79747[] = {Value((std::cos(u_40236) * r_40237)), Value((std::sin(u_40236) * r_40237)), Value((0.022 - (n3_40235 * 0.0014))), TX(3873), TX(3874), Value(0.005)}; invoke(t79746, NM(112), SITE(50758), t79747, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 157505
Value w5337(const Call& c) { (void)c;   const Value c2_40426 = c.fn->held_()[0];  const Value t80135 = listOf(c[0]); Value t_40437 = element(t80135, 0.0); Value q2_40438 = element(t80135, 2.0); 
return listed({t_40437, ({ const Value t80136 = get(c2_40426, NM(1357), SITE(51048)); truthy(t80136) ? t80136 : get(c2_40426, NM(909), SITE(51049)); }), q2_40438});
}
// function 157617
Value w5359(const Call& c) { (void)c;     Value q2_40519 = c[0]; 
return listed({get(q2_40519, NM(49), SITE(51113)), q2_40519});
}
// function 160183
Value w5554(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41140 = c.fn->held_()[0];  Value p2_41143 = c[0]; 
if (equal(n3_41140, Value(0.0))) {
{
(void)({ const Value t82211 = p2_41143; ({ const Value t82212[] = {({ const Value t82213 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82214[] = {Value(function(w5555, "", 1, {}, 2))}; invoke(t82213, NM(16), SITE(52135), t82214, uint32_t(1)); }); }), TX(1661), G.INK13_5082, Value(0.003)}; invoke(t82211, NM(221), SITE(52136), t82212, uint32_t(4)); }); });
}
}
if (equal(n3_41140, Value(1.0))) {
{
(void)({ const Value t82215 = p2_41143; ({ const Value t82216[] = {Value(0.0), Value(0.0), Value(0.015), TX(1635), G.INK13_5082, Value(0.003)}; invoke(t82215, NM(112), SITE(52137), t82216, uint32_t(6)); }); });
(void)({ const Value t82217 = p2_41143; ({ const Value t82218[] = {({ const Value t82219 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82220[] = {Value(function(w5556, "", 1, {}, 2))}; invoke(t82219, NM(16), SITE(52138), t82220, uint32_t(1)); }); }), TX(4349), Value(0.0)}; invoke(t82217, NM(221), SITE(52139), t82218, uint32_t(3)); }); });
}
}
if (equal(n3_41140, Value(2.0))) {
{
(void)({ const Value t82221 = p2_41143; ({ const Value t82222[] = {Value(0.0), Value(0.0), Value(0.015), TX(1660), G.INK13_5082, Value(0.003)}; invoke(t82221, NM(112), SITE(52140), t82222, uint32_t(6)); }); });
(void)({ const Value t82223 = p2_41143; ({ const Value t82224[] = {Value(0.0), Value(0.0), Value(function(w5557, "", 1, {}, 2)), Value(0.5)}; invoke(t82223, NM(431), SITE(52141), t82224, uint32_t(4)); }); });
}
}
if (equal(n3_41140, Value(3.0))) {
{
(void)({ const Value t82225 = p2_41143; ({ const Value t82226[] = {Value(0.0), Value(0.0), Value(0.009), TX(4350), G.INK13_5082, Value(0.003)}; invoke(t82225, NM(112), SITE(52142), t82226, uint32_t(6)); }); });
for (Walk t82227(listed({Value((-1.0)), Value(1.0)})); t82227.next();) { Value d_41147 = t82227.now();
(void)({ const Value t82228 = p2_41143; ({ const Value t82229[] = {Value((num(d_41147) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4351), G.INK13_5082, Value(0.003)}; invoke(t82228, NM(216), SITE(52143), t82229, uint32_t(7)); }); });
}
}
}
return undefined;
}
// pushed 160801
Value f5598(Value c2_41246, Value d_41247) { Globals& G = *now_; 
const Value t82562 = c2_41246; needObject(t82562); Value P14_41248 = get(t82562, NM(633), SITE(52283)); Value G16_41249 = get(t82562, NM(425), SITE(52284)); double t1_41250 = 6.2; double run9_41251 = (({ Value t82563 = add(get(P14_41248, NM(128), SITE(52285)), Value(2.0)); (num(t82563) - (num(get(P14_41248, NM(12), SITE(52286))) - 0.4)); }) + 1.2); Value w_41253 = ({ const Value t82564[] = {G16_41249}; call(G.screen4_5101, undefined, t82564, uint32_t(1)); }); Value r_41254 = ({ const Value t82565[] = {TX(2776), Value((num(get(G16_41249, NM(534), SITE(52287))) - 0.28)), made(SHAPE(248), {Value(0.0)})}; construct(G.Way2_4924, t82565, uint32_t(3)); }); Value z_41255 = ({ const Value t82566[] = {TX(2795), Value((num(get(G16_41249, NM(534), SITE(52288))) - 0.62)), Value(object())}; construct(G.Way2_4924, t82566, uint32_t(3)); });
for (Walk t82567(listed({listed({r_41254, Value(0.0)}), listed({z_41255, Value(0.02)})})); t82567.next();) { const Value t82568 = listOf(t82567.now()); Value m3_41260 = element(t82568, 0.0); Value a2_41261 = element(t82568, 1.0);
(void)({ const Value t82569 = add(Value((t1_41250 + 0.3)), a2_41261); set(m3_41260, NM(122), t82569, SITE(52289)); t82569; });
}
(void)({ const Value t82570 = listed({listed({Value(0.0), Value((num(get(G16_41249, NM(534), SITE(52290))) - 0.28)), TX(1147)})}); set(r_41254, NM(135), t82570, SITE(52291)); t82570; });
(void)({ const Value t82571 = listed({listed({Value(0.0), Value((num(get(G16_41249, NM(534), SITE(52292))) - 0.62)), TX(1147)})}); set(z_41255, NM(135), t82571, SITE(52293)); t82571; });
(void)({ const Value t82574 = ({ const Value t82572 = r_41254; ({ const Value t82573[] = {add(element(w_41253, 0.0), Value(0.5)), Value(1.1)}; invoke(t82572, NM(918), SITE(52294), t82573, uint32_t(2)); }); }); ({ const Value t82575[] = {Value((-1.0))}; invoke(t82574, NM(644), SITE(52295), t82575, uint32_t(1)); }); });
Value t2_41256 = get(r_41254, NM(122), SITE(52296));
(void)({ const Value t82580 = ({ const Value t82578 = ({ const Value t82576 = r_41254; ({ const Value t82577[] = {TX(4082), Value(1.4)}; invoke(t82576, NM(922), SITE(52297), t82577, uint32_t(2)); }); }); ({ const Value t82579[] = {Value((num(get(P14_41248, NM(12), SITE(52298))) - 0.6)), Value(1.5)}; invoke(t82578, NM(918), SITE(52299), t82579, uint32_t(2)); }); }); ({ const Value t82581[] = {Value(1.0)}; invoke(t82580, NM(75), SITE(52300), t82581, uint32_t(1)); }); });
(void)({ const Value t82586 = ({ const Value t82584 = ({ const Value t82582 = z_41255; ({ const Value t82583[] = {TX(682), Value(2.4)}; invoke(t82582, NM(922), SITE(52301), t82583, uint32_t(2)); }); }); ({ const Value t82585[] = {Value((num(get(P14_41248, NM(183), SITE(52302))) - 0.78)), Value(0.7)}; invoke(t82584, NM(918), SITE(52303), t82585, uint32_t(2)); }); }); ({ const Value t82587[] = {Value((-1.0))}; invoke(t82586, NM(644), SITE(52304), t82587, uint32_t(1)); }); });
Value bang_41257 = get(z_41255, NM(122), SITE(52305));
(void)({ const Value t82592 = ({ const Value t82590 = ({ const Value t82588 = z_41255; ({ const Value t82589[] = {TX(950), Value(0.7)}; invoke(t82588, NM(922), SITE(52306), t82589, uint32_t(2)); }); }); ({ const Value t82591[] = {Value((num(get(P14_41248, NM(12), SITE(52307))) - 0.8)), Value(1.7)}; invoke(t82590, NM(918), SITE(52308), t82591, uint32_t(2)); }); }); ({ const Value t82593[] = {Value(1.0)}; invoke(t82592, NM(75), SITE(52309), t82593, uint32_t(1)); }); });
Value len2_41258 = add(({ const Value t82594[] = {r_41254, z_41255}; call(G.longest_4925, undefined, t82594, uint32_t(2)); }), Value(0.3));
return made(SHAPE(887), {len2_41258, listed({TX(4374), TX(4375)}), Value(function(w5600, "view", 1, {Value(t1_41250), P14_41248}, 2)), listed({listed({Value(1.4), TX(2795), TX(4374)}), listed({Value(4.6), TX(2776), TX(4376)}), listed({add(t2_41256, Value(1.5)), TX(2795), TX(4375)})}), listed({listed({Value(0.0), TX(4377), Value((-4.0)), Value(0.4), Value(t1_41250)}), listed({add(t2_41256, Value(0.7)), TX(693), Value((-2.0))}), listed({bang_41257, TX(4378), Value(0.0), Value(0.1)}), listed({add(bang_41257, Value(0.9)), TX(4379), Value(4.0), Value(0.9)})}), Value(function(w5601, "at", 1, {Value(t1_41250), z_41255, r_41254, G16_41249, t2_41256, w_41253, d_41247, P14_41248, Value(run9_41251)}, 0))});
}
// function 160849
Value w5608(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41288 = c.fn->held_()[0]; const Value t0_41279 = c.fn->held_()[1]; const Value G16_41274 = c.fn->held_()[2]; const Value c3_41282 = c.fn->held_()[3]; const double hx7_41285 = num(c.fn->held_()[4]); const double hy2_41286 = num(c.fn->held_()[5]); const Value l_41284 = c.fn->held_()[6]; const Value c22_41281 = c.fn->held_()[7]; const Value d_41272 = c.fn->held_()[8];  Value p_41290 = c[0]; 
if (less(t_41288, add(t0_41279, Value(0.8)), 0)) {
(void)({ const Value t82655[] = {p_41290, G16_41274}; call(G.wiper_5102, undefined, t82655, uint32_t(2)); });
}
if (truthy(({ const Value t82656[] = {t_41288, add(t0_41279, Value(0.9)), c3_41282}; call(G.on6_5084, undefined, t82656, uint32_t(3)); }))) {
(void)({ const Value t82657 = p_41290; ({ const Value t82658[] = {Value(hx7_41285), Value(hy2_41286), Value(function(w5609, "", 1, {l_41284}, 2))}; invoke(t82657, NM(431), SITE(52363), t82658, uint32_t(3)); }); });
}
if (truthy(({ const Value t82660 = ({ const Value t82659[] = {t_41288, c22_41281, c3_41282}; call(G.on6_5084, undefined, t82659, uint32_t(3)); }); !truthy(t82660) ? t82660 : Value(!equal(get(d_41272, NM(135), SITE(52364)), TX(2585))); }))) {
if (equal(get(d_41272, NM(135), SITE(52365)), TX(1285))) { (void)({ const Value t82661[] = {p_41290, get(G16_41274, NM(128), SITE(52366)), Value(1.3)}; call(G.backseat_5113, undefined, t82661, uint32_t(3)); });
 } else { (void)({ const Value t82662[] = {p_41290, get(G16_41274, NM(128), SITE(52367)), Value(1.3), Value(equal(get(d_41272, NM(135), SITE(52368)), TX(4394)))}; call(G.onseat_5112, undefined, t82662, uint32_t(4)); });
 }
}
return undefined;
}
// fx 160910
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41304 = c.fn->held_()[0]; const double dead2_41299 = num(c.fn->held_()[1]); const Value G16_41297 = c.fn->held_()[2]; const Value d_41295 = c.fn->held_()[3]; const Value bad_41307 = c.fn->held_()[4];  Value x_41311 = c[0]; Value V3_41312 = c[1]; 
if ((less(t_41304, Value(0.7), 1) && less(t_41304, Value((dead2_41299 + 2.0)), 0))) {
(void)({ const Value t82686[] = {x_41311, V3_41312, G16_41297, get(d_41295, NM(110), SITE(52378)), t_41304, Value(6.0), (truthy(bad_41307) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t82688 = (truthy(bad_41307) ? 0.7 : 0.34); (t82688 * (1.0 - num(({ const Value t82687[] = {t_41304, Value(dead2_41299), Value((dead2_41299 + 2.0))}; call(G.S19_5083, undefined, t82687, uint32_t(3)); })))); }))}; call(G.hazy_5099, undefined, t82686, uint32_t(8)); });
}
return undefined;
}
// x 161043
double f5659(Value t_41465) { Globals& G = *now_; 
return ((-9.0) * ({ double t82875 = (1.0 - (num(({ const Value t82873[] = {Value(Jmin(1.0, (num(t_41465) / 4.4)))}; call(G.ease17_5080, undefined, t82873, uint32_t(1)); })) * 0.2)); (t82875 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82874[] = {Value((num(t_41465) / 4.4))}; call(G.clamp38_5079, undefined, t82874, uint32_t(1)); }))), 2.0)))); }));
}
// view 161044
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41457 = c.fn->held_()[0]; const Value end_41464 = c.fn->held_()[1]; const Value G16_41458 = c.fn->held_()[2];  Value t_41467 = c[0]; 
return listed({({ const Value t82877[] = {Value((num(get(P14_41457, NM(128), SITE(52520))) - 1.7)), Value((num(add(end_41464, get(G16_41458, NM(532), SITE(52521)))) / 2.0)), ({ const Value t82878[] = {t_41467, Value(3.4), Value(5.4)}; call(G.S19_5083, undefined, t82878, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82877, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 161110
Value w5688(const Call& c) { (void)c;     Value p4_41541 = c[0]; 
return f1769(p4_41541, undefined);
}
// draw 161616
Value w5796(const Call& c) { (void)c;   const Value X_41961 = c.fn->held_()[0]; const double arm3_41959 = num(c.fn->held_()[1]); const double L3_41960 = num(c.fn->held_()[2]); const double pump_41954 = num(c.fn->held_()[3]); const Value y_41952 = c.fn->held_()[4]; const Value G16_41951 = c.fn->held_()[5]; const Value d_41955 = c.fn->held_()[6]; const Value out10_41957 = c.fn->held_()[7];  Value p_41962 = c[0]; Value i_41963 = c[1]; Value t83809 = c[2]; if (t83809.undef()) t83809 = Value(object()); Value s2_41964 = t83809; 
(void)({ const Value t83810 = p_41962; ({ const Value t83811[] = {X_41961, Value(0.0), Value(function(w5797, "", 1, {Value(arm3_41959), Value(L3_41960), Value(pump_41954), i_41963, y_41952, s2_41964, G16_41951}, 2)), Value(0.0), d_41955, Value(1.0)}; invoke(t83810, NM(431), SITE(53125), t83811, uint32_t(6)); }); });
if (!equal(i_41963, ({ 0.0; undefined; }))) {
(void)({ const Value t83812 = p_41962; ({ const Value t83813[] = {Value((num(X_41961) - (num(d_41955) * num(out10_41957)))), y_41952, Value(function(w5798, "", 1, {i_41963, s2_41964}, 2)), ({ const Value t83814 = get(s2_41964, NM(2215), SITE(53126)); truthy(t83814) ? t83814 : Value(0.0); })}; invoke(t83812, NM(431), SITE(53127), t83813, uint32_t(4)); }); });
}
return undefined;
}
// blower 161665
Value f5809(Value c2_42007) { Globals& G = *now_; 
const Value t83883 = c2_42007; needObject(t83883); Value G16_42008 = get(t83883, NM(425), SITE(53174)); Value d_42009 = ({ const Value t83884[] = {G16_42008}; call(G.side6_5148, undefined, t83884, uint32_t(1)); }); Value mx_42010 = ({ Value t83886 = ({ const Value t83885[] = {G16_42008}; call(G.lean4_5149, undefined, t83885, uint32_t(1)); }); add(t83886, Value((num(d_42009) * 0.1))); }); double gx_42011 = (num(mx_42010) - (num(d_42009) * 0.5));
return made(SHAPE(848), {TX(2726), listed({Value((num(mx_42010) - (num(d_42009) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_42007, NM(909), SITE(53175)), TX(2726)})}), ({ Arr* t83887 = array(4); t83887->push(listed({Value(0.08), TX(4512)})); t83887->push(listed({Value(0.38), TX(3932)})); spread(t83887, ({ const Value t83888[] = {({ const Value t83889[] = {Value(3.25), Value(4.0)}; call(G.backs2_4919, undefined, t83889, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83888, uint32_t(2)); })); t83887->push(listed({Value(4.43), TX(4506)})); Value{t83887}; }), Value(function(w5810, "at", 1, {G16_42008, c2_42007, mx_42010, d_42009, Value(gx_42011)}, 0))});
}
Value w5809(const Call& c) { (void)c;  return Value(f5809(c[0])); }
// function 161688
Value w5817(const Call& c) { (void)c;   const Value t_42031 = c.fn->held_()[0];  Value q2_42038 = c[0]; 
return Value((less(t_42031, q2_42038, 0) ? 0.0 : std::exp(((-(num(t_42031) - num(q2_42038))) * 14.0))));
}
// function 170279
Value w5998(const Call& c) { (void)c;     Value p2_42836 = c[0]; 
return ({ const Value t85448 = p2_42836; ({ const Value t85449[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t85450 = p2_42836; ({ const Value t85451[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85450, NM(236), SITE(54325), t85451, uint32_t(7)); }); })}; invoke(t85448, NM(126), SITE(54326), t85449, uint32_t(5)); }); });
}
// callCareer 174706
Value f6074(Value g_43051, Value i_43052, Value j_43053) { Globals& G = *now_; 
if (truthy(g_43051)) {
return ({ const Value t86444 = G.pa_5561; ({ const Value t86445[] = {({ const Value t86446 = element(G.CRANK_5830, g_43051); !t86446.none() ? t86446 : Value(1.0); }), Value(0.3), g_43051}; invoke(t86444, NM(967), SITE(55392), t86445, uint32_t(3)); }); });
}
if (looseEqual(i_43052, null)) {
return undefined;
}
(void)({ const Value t86447 = G.pa_5561; ({ const Value t86448[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86449[] = {i_43052}; call(G.engineOf_88, undefined, t86449, uint32_t(1)); }))}; invoke(t86447, NM(967), SITE(55393), t86448, uint32_t(4)); }); });
if (!looseEqual(j_43053, null)) {
(void)({ const Value t86450 = G.pa_5561; ({ const Value t86451[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86452[] = {j_43053}; call(G.engineOf_88, undefined, t86452, uint32_t(1)); }))}; invoke(t86450, NM(967), SITE(55394), t86451, uint32_t(4)); }); });
}
return undefined;
}
Value w6074(const Call& c) { (void)c;  return Value(f6074(c[0], c[1], c[2])); }
// free3 175078
Value f6083(Value t_43085) { Globals& G = *now_; 
if (equal(get(G.S36_5579, NM(1019), SITE(55541)), TX(2787))) {
{
(void)({ Value t86590 = G.ck_5858; ({ const Value t86589 = ({ const Value t86588 = TX(2); set(G.cs_5859, NM(2316), t86588, SITE(55542)); t86588; }); set(t86590, NM(2316), t86589, SITE(55543)); t86589; }); });
return undefined;
}
}
if (equal(get(G.S36_5579, NM(1019), SITE(55544)), TX(2201))) {
{
Value b_43086 = get(G.stage_5572, NM(2006), SITE(55545));
(void)({ Value t86594 = G.ck_5858; ({ const Value t86593 = (truthy(b_43086) ? glue({({ const Value t86591 = G.U_21; ({ const Value t86592[] = {TX(2669), element(element(b_43086, 0.0), 1.0)}; invoke(t86591, NM(77), SITE(55546), t86592, uint32_t(2)); }); }), TX(2706), element(element(b_43086, 0.0), 0.0)}) : TX(2)); set(t86594, NM(2316), t86593, SITE(55547)); t86593; }); });
(void)({ Value t86598 = G.cs_5859; ({ const Value t86597 = (truthy(b_43086) ? glue({({ const Value t86595 = G.U_21; ({ const Value t86596[] = {TX(2672), element(element(b_43086, 1.0), 1.0)}; invoke(t86595, NM(77), SITE(55548), t86596, uint32_t(2)); }); }), TX(2706), element(element(b_43086, 1.0), 0.0)}) : TX(2)); set(t86598, NM(2316), t86597, SITE(55549)); t86597; }); });
return undefined;
}
}
(void)({ Value t86603 = G.ck_5858; ({ const Value t86602 = (!looseEqual(get(G.trip2_5860, NM(939), SITE(55553)), null) ? ({ Value t86601 = ({ const Value t86599 = get(G.trip2_5860, NM(939), SITE(55550)); ({ const Value t86600[] = {Value(2.0)}; invoke(t86599, NM(174), SITE(55551), t86600, uint32_t(1)); }); }); add(t86601, glue({TX(4925), Value((less(get(G.U_21, NM(135), SITE(55552)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t86603, NM(2316), t86602, SITE(55554)); t86602; }); });
(void)({ Value t86607 = G.cs_5859; ({ const Value t86606 = (less(get(G.trip2_5860, NM(13), SITE(55558)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t86604 = G.U_21; ({ const Value t86605[] = {get(G.trip2_5860, NM(13), SITE(55555))}; invoke(t86604, NM(167), SITE(55556), t86605, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55557))}) : TX(2)); set(t86607, NM(2316), t86606, SITE(55559)); t86606; }); });
return undefined;
}
// function 12
Value w6104(const Call& c) { (void)c;   const Value no_43174 = c.fn->held_()[0];   
return made(SHAPE(1077), {Value(false), no_43174, no_43174});
}
// ADDED 20
Value w6106(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_191;
}
// fix 149
Value w6133(const Call& c) { (void)c;     Value v_43220 = c[0]; Value d_43221 = c[1]; 
Value s2_43222 = ({ const Value t87443 = v_43220; ({ const Value t87444[] = {d_43221}; invoke(t87443, NM(174), SITE(56540), t87444, uint32_t(1)); }); });
return (truthy(({ const Value t87447 = regex(TX(5036), ""); ({ const Value t87448[] = {s2_43222}; invoke(t87447, NM(210), SITE(56542), t87448, uint32_t(1)); }); })) ? ({ const Value t87445 = s2_43222; ({ const Value t87446[] = {Value(1.0)}; invoke(t87445, NM(211), SITE(56541), t87446, uint32_t(1)); }); }) : s2_43222);
}
// back 2340
Value w6359(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43698 = c.fn->held_()[0]; const Value figured_43714 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3];  Value p_44418 = c[0]; Value S37_44419 = c[1]; Value D9_44420 = c[2]; 
Value W8_44421 = TX(5169); Value G16_44422 = TX(5577); Value x_44423 = get(p_44418, NM(7), SITE(58722));
(void)({ const Value t90444 = p_44418; ({ const Value t90445[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t90446 = p_44418; ({ const Value t90447[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5463), TX(5430)}; invoke(t90446, NM(1062), SITE(58723), t90447, uint32_t(6)); }); })}; invoke(t90444, NM(82), SITE(58724), t90445, uint32_t(6)); }); });
(void)({ const Value t90448 = x_44423; invoke(t90448, NM(31), SITE(58725), nullptr, uint32_t(0)); });
(void)({ const Value t90449 = x_44423; invoke(t90449, NM(159), SITE(58726), nullptr, uint32_t(0)); });
(void)({ const Value t90450 = x_44423; ({ const Value t90451[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t90450, NM(214), SITE(58727), t90451, uint32_t(4)); }); });
(void)({ const Value t90452 = x_44423; invoke(t90452, NM(290), SITE(58728), nullptr, uint32_t(0)); });
{ double i_44430 = 0.0;
for (; (i_44430 < 62.0); (i_44430 = (i_44430 + 1.0))) {
(void)({ const Value t90454 = p_44418; ({ const Value t90455[] = {(truthy(Jmod(i_44430, 2.0)) ? TX(2424) : TX(1483)), Value(1.6), Value(((-178.0) + (i_44430 * 5.8))), Value(70.0), Value((((-178.0) + (i_44430 * 5.8)) + 13.0)), Value(98.0)}; invoke(t90454, NM(48), SITE(58729), t90455, uint32_t(6)); }); });
} }
{ double i_44431 = 0.0;
for (; (i_44431 < 62.0); (i_44431 = (i_44431 + 1.0))) {
(void)({ const Value t90457 = p_44418; ({ const Value t90458[] = {TX(4111), Value(1.2), Value(((-165.0) + (i_44431 * 5.8))), Value(70.0), Value(((-178.0) + (i_44431 * 5.8))), Value(98.0)}; invoke(t90457, NM(48), SITE(58730), t90458, uint32_t(6)); }); });
} }
(void)({ const Value t90459 = x_44423; invoke(t90459, NM(38), SITE(58731), nullptr, uint32_t(0)); });
(void)({ const Value t90460 = p_44418; ({ const Value t90461[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5578)}; invoke(t90460, NM(214), SITE(58732), t90461, uint32_t(5)); }); });
(void)({ const Value t90462 = p_44418; ({ const Value t90463[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t90464 = p_44418; ({ const Value t90465[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5579), TX(5364), TX(1538)}; invoke(t90464, NM(1062), SITE(58733), t90465, uint32_t(7)); }); }), TX(5168), Value(1.4)}; invoke(t90462, NM(278), SITE(58734), t90463, uint32_t(5)); }); });
(void)({ const Value t90466 = p_44418; ({ const Value t90467[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5163), TX(5158), Value(1.2)}; invoke(t90466, NM(278), SITE(58735), t90467, uint32_t(5)); }); });
for (Walk t90468(listed({get(self, NM(171), SITE(58736)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(90), SITE(58737))})); t90468.next();) { const Value t90469 = listOf(t90468.now()); Value X_44432 = element(t90469, 0.0); Value y_44433 = element(t90469, 1.0); Value r4_44434 = element(t90469, 2.0);
{
(void)({ const Value t90470 = p_44418; ({ const Value t90471[] = {X_44432, y_44433, add(r4_44434, Value(7.0)), TX(5158)}; invoke(t90470, NM(231), SITE(58738), t90471, uint32_t(4)); }); });
(void)({ const Value t90472 = p_44418; ({ const Value t90473[] = {X_44432, y_44433, add(r4_44434, Value(6.0)), Value(1.2), TX(5330)}; invoke(t90472, NM(47), SITE(58739), t90473, uint32_t(5)); }); });
(void)({ const Value t90474 = p_44418; ({ const Value t90475[] = {X_44432, y_44433, add(r4_44434, Value(2.0)), TX(5285), TX(5487)}; invoke(t90474, NM(683), SITE(58740), t90475, uint32_t(5)); }); });
}
}
(void)({ const Value t90476 = p_44418; ({ const Value t90477[] = {S37_44419, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W8_44421, W8_44421, G16_44422}), TX(5479)})}; invoke(t90476, NM(2508), SITE(58741), t90477, uint32_t(3)); }); });
(void)({ const Value t90478 = p_44418; ({ const Value t90479[] = {S37_44419, get(S37_44419, NM(1097), SITE(58742)), get(S37_44419, NM(288), SITE(58743)), Value(72.5), Value(4.6), TX(5580)}; invoke(t90478, NM(901), SITE(58744), t90479, uint32_t(6)); }); });
(void)({ const Value t90480 = p_44418; ({ const Value t90481[] = {S37_44419, Value(51.0), Value(13.0), W8_44421, made(SHAPE(1112), {SANS3_43698, TX(5511)})}; invoke(t90480, NM(2509), SITE(58745), t90481, uint32_t(5)); }); });
(void)({ const Value t90482 = p_44418; ({ const Value t90483[] = {TX(5581), Value(0.0), Value(36.0), Value(7.4), W8_44421, made(SHAPE(1115), {Value(40.0)})}; invoke(t90482, NM(596), SITE(58746), t90483, uint32_t(6)); }); });
(void)({ const Value t90484 = p_44418; ({ const Value t90485[] = {add(TX(5175), get(S37_44419, NM(2510), SITE(58747))), Value(0.0), Value(45.0), Value(6.8), W8_44421, made(SHAPE(1115), {Value(40.0)})}; invoke(t90484, NM(596), SITE(58748), t90485, uint32_t(6)); }); });
const Value t90486 = listOf(get(self, NM(90), SITE(58749))); Value a2_44424 = element(t90486, 0.0); Value b_44425 = element(t90486, 1.0); Value r_44426 = element(t90486, 2.0);
(void)({ const Value t90487[] = {p_44418, a2_44424, b_44425, add(r_44426, Value(1.0)), Value(200.0), made(SHAPE(1141), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_43698, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_43714, undefined, t90487, uint32_t(6)); });
(void)({ const Value t90488 = p_44418; ({ const Value t90489[] = {get(U2_43695, NM(115), SITE(58750)), a2_44424, Value((num(b_44425) - 16.0)), Value(6.8), W8_44421, made(SHAPE(1115), {Value(34.0)})}; invoke(t90488, NM(596), SITE(58751), t90489, uint32_t(6)); }); });
const Value t90490 = listOf(get(self, NM(171), SITE(58752))); Value l_44427 = element(t90490, 0.0); Value m3_44428 = element(t90490, 1.0); Value q2_44429 = element(t90490, 2.0);
{ double k_44435 = 0.0;
for (; (k_44435 <= 8.0); (k_44435 = (k_44435 + 1.0))) {
{
Value w_44436 = ({ const Value t90492[] = {Value((218.0 - (9.5 * k_44435)))}; call(clk2_43684, undefined, t90492, uint32_t(1)); }); double c2_44437 = std::cos(num(w_44436)); double s2_44438 = std::sin(num(w_44436)); bool e_44439 = (Jmod(k_44435, 4.0) == 0.0);
(void)({ const Value t90493 = p_44418; ({ const Value t90494[] = {((k_44435 < 1.0) ? TX(5479) : W8_44421), Value((e_44439 ? 2.6 : 1.3)), add(l_44427, Value((c2_44437 * num(q2_44429)))), add(m3_44428, Value((s2_44438 * num(q2_44429)))), add(l_44427, Value((c2_44437 * (num(q2_44429) - (e_44439 ? 9.0 : 6.0))))), add(m3_44428, Value((s2_44438 * (num(q2_44429) - (e_44439 ? 9.0 : 6.0)))))}; invoke(t90493, NM(48), SITE(58753), t90494, uint32_t(6)); }); });
if ((k_44435 == 0.0)) {
(void)({ const Value t90495 = p_44418; ({ const Value t90496[] = {TX(16), add(l_44427, Value((c2_44437 * (num(q2_44429) - 16.0)))), add(m3_44428, Value((s2_44438 * (num(q2_44429) - 16.0)))), Value(7.6), TX(5511), SANS3_43698}; invoke(t90495, NM(2507), SITE(58754), t90496, uint32_t(6)); }); });
}
if ((k_44435 == 8.0)) {
(void)({ const Value t90497 = p_44418; ({ const Value t90498[] = {TX(5582), add(l_44427, Value((c2_44437 * (num(q2_44429) - 17.0)))), add(m3_44428, Value((s2_44438 * (num(q2_44429) - 17.0)))), Value(7.2), W8_44421}; invoke(t90497, NM(596), SITE(58755), t90498, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t90499 = p_44418; ({ const Value t90500[] = {TX(5583), l_44427, add(m3_44428, Value(17.0)), Value(6.8), W8_44421, made(SHAPE(1115), {Value(34.0)})}; invoke(t90499, NM(596), SITE(58756), t90500, uint32_t(6)); }); });
(void)({ const Value t90501 = p_44418; ({ const Value t90502[] = {Value((num(l_44427) - 25.0)), Value((num(m3_44428) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5185), TX(5326), Value(1.0)}; invoke(t90501, NM(82), SITE(58757), t90502, uint32_t(8)); }); });
return undefined;
}
// back 2886
Value w6407(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44776 = c[0]; Value S37_44777 = c[1]; Value D9_44778 = c[2]; 
Value W8_44779 = TX(5703); Value st4_44780 = made(SHAPE(1085), {Value(0.72), Value(0.14), Value(0.9)}); Value x_44781 = get(p_44776, NM(7), SITE(59207));
(void)({ const Value t91301 = p_44776; ({ const Value t91302[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t91303 = p_44776; ({ const Value t91304[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5364), TX(1538), TX(5182)}; invoke(t91303, NM(1062), SITE(59208), t91304, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91301, NM(278), SITE(59209), t91302, uint32_t(5)); }); });
(void)({ const Value t91305 = p_44776; ({ const Value t91306[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5325), TX(5158), Value(1.2)}; invoke(t91305, NM(278), SITE(59210), t91306, uint32_t(5)); }); });
for (Walk t91307(listed({Value((-60.0)), Value(60.0)})); t91307.next();) { Value X_44782 = t91307.now();
{
(void)({ const Value t91308 = p_44776; ({ const Value t91309[] = {X_44782, Value(8.0), Value(60.0), TX(245), TX(5163)}; invoke(t91308, NM(683), SITE(59211), t91309, uint32_t(5)); }); });
(void)({ const Value t91310 = p_44776; ({ const Value t91311[] = {X_44782, Value(8.0), Value(61.0), Value(2.2), ({ const Value t91312 = p_44776; ({ const Value t91313[] = {X_44782, Value(8.0), Value(61.0)}; invoke(t91312, NM(1047), SITE(59212), t91313, uint32_t(3)); }); })}; invoke(t91310, NM(47), SITE(59213), t91311, uint32_t(5)); }); });
(void)({ const Value t91314 = p_44776; ({ const Value t91315[] = {X_44782, Value(8.0), Value(59.6), Value(0.7), TX(5158)}; invoke(t91314, NM(47), SITE(59214), t91315, uint32_t(5)); }); });
}
}
(void)({ const Value t91316 = p_44776; ({ const Value t91317[] = {S37_44777, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W8_44779, W8_44779, W8_44779}), TX(5704)})}; invoke(t91316, NM(2508), SITE(59215), t91317, uint32_t(3)); }); });
(void)({ const Value t91318 = p_44776; ({ const Value t91319[] = {S37_44777, get(S37_44777, NM(1097), SITE(59216)), get(S37_44777, NM(288), SITE(59217)), Value(55.4), Value(3.2), TX(5705)}; invoke(t91318, NM(901), SITE(59218), t91319, uint32_t(6)); }); });
(void)({ const Value t91320 = p_44776; ({ const Value t91321[] = {S37_44777, Value(41.0), Value(11.0), W8_44779, made(SHAPE(1125), {st4_44780})}; invoke(t91320, NM(2509), SITE(59219), t91321, uint32_t(5)); }); });
(void)({ const Value t91322 = p_44776; ({ const Value t91323[] = {add(add(TX(5175), get(S37_44777, NM(2510), SITE(59220))), TX(2674)), Value((-60.0)), Value(47.5), Value(6.4), TX(5174), made(SHAPE(1115), {Value(44.0)})}; invoke(t91322, NM(596), SITE(59221), t91323, uint32_t(6)); }); });
(void)({ const Value t91324 = p_44776; ({ const Value t91325[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5192), TX(5235)}; invoke(t91324, NM(269), SITE(59222), t91325, uint32_t(7)); }); });
(void)({ const Value t91326[] = {p_44776, Value(60.0), Value(8.0), Value(57.0), f6255(D9_44778, TOP13_43706, bodyOf3_43696), made(SHAPE(1136), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t91327 = object(2); copyInto(t91327, st4_44780); t91327->put(NM(4), Value(0.64)); Value{t91327}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_43714, undefined, t91326, uint32_t(6)); });
(void)({ const Value t91328 = p_44776; ({ const Value t91329[] = {get(U2_43695, NM(115), SITE(59223)), Value(60.0), Value(45.0), Value(6.8), TX(5174)}; invoke(t91328, NM(596), SITE(59224), t91329, uint32_t(5)); }); });
(void)({ const Value t91330 = get(self, NM(1154), SITE(59225)); ({ const Value t91331[] = {Value(function(w6408, "", 2, {clk2_43684, p_44776, W8_44779, st4_44780}, 2))}; invoke(t91330, NM(21), SITE(59226), t91331, uint32_t(1)); }); });
(void)({ const Value t91332 = p_44776; ({ const Value t91333[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5163), TX(5507), Value(0.8)}; invoke(t91332, NM(82), SITE(59227), t91333, uint32_t(8)); }); });
return undefined;
}
// figs 4418
Value w6516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45469 = c[0]; Value px3_45470 = c[1]; Value py2_45471 = c[2]; Value h4_45472 = c[3]; Value color_45473 = c[4]; Value st4_45474 = c[5]; Value rot_45475 = c[6]; 
return ({ const Value t92593[] = {s2_45469, px3_45470, py2_45471, h4_45472, ({ const Value t92594 = self; ({ const Value t92595[] = {color_45473}; invoke(t92594, NM(128), SITE(60040), t92595, uint32_t(1)); }); }), st4_45474, rot_45475}; call(superGet(HOMECLASS, NM(2507), false, self), self, t92593, uint32_t(7)); });
}
// block 4656
Value w6552(const Call& c) { (void)c;     Value p_45597 = c[0]; Value S37_45598 = c[1]; Value col_45599 = c[2]; 
{ double i_45600 = 0.0;
for (; (i_45600 < 22.0); (i_45600 = (i_45600 + 1.0))) {
{
Value a2_45601 = add(({ const Value t92947 = p_45597; ({ const Value t92948[] = {S37_45598, Value((({ Value t92949 = get(S37_45598, NM(288), SITE(60261)); (num(t92949) * i_45600); }) / 22.0))}; invoke(t92947, NM(1385), SITE(60262), t92948, uint32_t(2)); }); }), Value(0.012)); double b_45602 = (num(({ const Value t92950 = p_45597; ({ const Value t92951[] = {S37_45598, Value((({ Value t92952 = get(S37_45598, NM(288), SITE(60263)); (num(t92952) * (i_45600 + 1.0)); }) / 22.0))}; invoke(t92950, NM(1385), SITE(60264), t92951, uint32_t(2)); }); })) - 0.012); Value c2_45603 = ({ const Value t92953[] = {Value(i_45600), Value((({ Value t92954 = get(S37_45598, NM(288), SITE(60265)); (num(t92954) * (i_45600 + 0.5)); }) / 22.0))}; call(col_45599, undefined, t92953, uint32_t(2)); });
if (!truthy(c2_45603)) {
continue;
}
Value q2_45604 = listed({Value(std::cos(num(a2_45601))), Value(std::sin(num(a2_45601))), Value(std::cos(b_45602)), Value(std::sin(b_45602))});
(void)({ const Value t92955 = p_45597; ({ const Value t92956[] = {listed({Value((num(element(q2_45604, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_45604, 1.0)) * 104.0))), Value((num(element(q2_45604, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_45604, 1.0)) * 128.0))), Value((num(element(q2_45604, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_45604, 3.0)) * 128.0))), Value((num(element(q2_45604, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_45604, 3.0)) * 104.0)))})}; invoke(t92955, NM(244), SITE(60266), t92956, uint32_t(1)); }); });
(void)({ const Value t92957 = c2_45603; set(get(p_45597, NM(7), SITE(60267)), NM(25), t92957, SITE(60268)); t92957; });
(void)({ const Value t92958 = get(p_45597, NM(7), SITE(60269)); invoke(t92958, NM(161), SITE(60270), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 5971
Value w6663(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_46176 = c.fn->held_()[0]; const Value p_46171 = c.fn->held_()[1];  Value i_46184 = c[0]; Value f3_46185 = c[1]; 
if (less(f3_46185, b_46176, 2)) {
(void)({ const Value t94935 = self; ({ const Value t94936[] = {p_46171, Value(1.0), f3_46185, TX(6211), Value(14.0)}; invoke(t94935, NM(1601), SITE(61518), t94936, uint32_t(5)); }); });
}
return undefined;
}
// live 6014
Value w6670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46203 = c[0]; Value S37_46204 = c[1]; Value D9_46205 = c[2]; Value v_46206 = c[3]; 
(void)({ const Value t94978[] = {Value(40.0), Value(function(w6671, "", 2, {v_46206, S37_46204, p_46203, self}, 2))}; call(G.rowOf_135, undefined, t94978, uint32_t(2)); });
if (truthy(get(v_46206, NM(101), SITE(61544)))) {
{
(void)({ const double t94979 = 0.12; set(get(p_46203, NM(7), SITE(61545)), NM(45), Value(t94979), SITE(61546)); t94979; });
(void)({ const Value t94980 = p_46203; ({ const Value t94981[] = {get(v_46206, NM(899), SITE(61547)), Value(1.5), Value(47.5), Value(44.0), TX(6223), Value(0.0), made(SHAPE(1182), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t94980, NM(2515), SITE(61548), t94981, uint32_t(7)); }); });
(void)({ const double t94982 = 1.0; set(get(p_46203, NM(7), SITE(61549)), NM(45), Value(t94982), SITE(61550)); t94982; });
}
}
(void)({ const Value t94983 = p_46203; ({ const Value t94984[] = {get(v_46206, NM(899), SITE(61551)), Value(0.0), Value(46.0), Value(42.0), TX(6227), TX(6228), made(SHAPE(1116), {Value(3.0), Value(94.0)})}; invoke(t94983, NM(2515), SITE(61552), t94984, uint32_t(7)); }); });
(void)({ const Value t94985 = p_46203; ({ const Value t94986[] = {get(v_46206, NM(2516), SITE(61553)), Value(72.0), Value(60.0), Value(9.6), TX(6224), made(SHAPE(1115), {Value(34.0)})}; invoke(t94985, NM(37), SITE(61554), t94986, uint32_t(6)); }); });
(void)({ const Value t94987 = p_46203; ({ const Value t94988[] = {get(v_46206, NM(35), SITE(61555)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t94989 = v_46206; ({ const Value t94990[] = {TX(6227), TX(6229)}; invoke(t94989, NM(239), SITE(61556), t94990, uint32_t(2)); }); }), TX(6228), made(SHAPE(1115), {Value(28.0)})}; invoke(t94987, NM(2515), SITE(61557), t94988, uint32_t(7)); }); });
return undefined;
}
// Y 6137
Value w6685(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46254 = c[0]; Value r_46255 = c[1]; Value now4_46256 = c[2]; 
double a2_46257 = (({ double t95163 = (num(r_46255) - num(now4_46256)); (t95163 / num(get(S37_46254, NM(2534), SITE(61672)))); }) * 0.56);
return listed({Value(a2_46257), Value(((-78.0) * std::sin(num(({ const Value t95164[] = {Value(a2_46257), Value((-1.5)), Value(1.5)}; call(G.clamp2_96, undefined, t95164, uint32_t(3)); })))))});
}
// v 6916
Value w6764(const Call& c) { (void)c;     Value t_46654 = c[0]; 
return ({ const Value t96198 = get(t_46654, NM(1913), SITE(62639)); truthy(t96198) ? t96198 : Value(0.0); });
}
// function 7395
Value w6805(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_46847 = c.fn->held_()[0];  Value c2_46848 = c[0]; 
return ({ Obj* t96506 = object(5); copyInto(t96506, ({ Value t96507 = G.KIND_165; element(t96507, get(c2_46848, NM(135), SITE(62891))); })); copyInto(t96506, look7_46847); copyInto(t96506, c2_46848); t96506->put(NM(241), Value((-num(get(c2_46848, NM(8), SITE(62892)))))); t96506->put(NM(854), ({ const Value t96508 = get(c2_46848, NM(854), SITE(62893)); truthy(t96508) ? t96508 : listed({Value(0.0), Value(0.0)}); })); Value{t96506}; });
}
// function 8178
Value w6916(const Call& c) { (void)c;     Value q2_47314 = c[0]; 
return Value(!equal(q2_47314, TX(2)));
}
// function 8211
Value w6924(const Call& c) { (void)c;     Value q2_47340 = c[0]; 
return ({ const Value t97851 = global(NM(2598), SITE(64228)); ({ const Value t97852[] = {q2_47340}; invoke(t97851, NM(2599), SITE(64229), t97852, uint32_t(1)); }); });
}
// mix3 8415
Value w6953(const Call& c) { (void)c;     Value a2_47421 = c[0]; Value b_47422 = c[1]; Value t_47423 = c[2]; 
return add(a2_47421, Value(((num(b_47422) - num(a2_47421)) * num(t_47423))));
}
// within 9134
Value w7012(const Call& c) { Globals& G = *now_; (void)c;     Value L3_47877 = c[0]; Value t98928 = c[1]; if (t98928.undef()) t98928 = null; Value w_47878 = t98928; Value t98929 = c[2]; if (t98929.undef()) t98929 = Value(0.0); Value s2_47879 = t98929; 
double k_47880 = (truthy(w_47878) ? f25(w_47878, s2_47879) : 0.0); Value q2_47881 = ({ const Value t98930 = L3_47877; ({ const Value t98931[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t98930, NM(267), SITE(65083), t98931, uint32_t(1)); }); });
return ({ const Value t98932 = G.LAMPS_288; ({ const Value t98933[] = {Value(function(w7013, "", 2, {q2_47881, Value(k_47880)}, 2))}; invoke(t98932, NM(16), SITE(65084), t98933, uint32_t(1)); }); });
}
// function 11954
Value w7178(const Call& c) { (void)c;     Value q2_48652 = c[0]; 
return Value((truthy(get(q2_48652, NM(1666), SITE(66260))) ? 1.0 : 0.0));
}
// function 13549
Value w7305(const Call& c) { (void)c;   const Value c2_49354 = c.fn->held_()[0]; const Value X_49358 = c.fn->held_()[1]; const Value m3_49357 = c.fn->held_()[2]; const Value y_49359 = c.fn->held_()[3];  const Value t102248 = listOf(c[0]); Value a2_49371 = element(t102248, 0.0); Value b_49372 = element(t102248, 1.0); Value e_49373 = c[1]; 
return ({ const Value t102249 = c2_49354; const Value t102250 = element(t102249, (truthy(e_49373) ? TX(102) : TX(103))); ({ const Value t102251[] = {add(X_49358, Value((num(a2_49371) * num(m3_49357)))), Value((num(y_49359) - (num(b_49372) * num(m3_49357))))}; call(t102250, t102249, t102251, uint32_t(2)); }); });
}
// stags 14115
Value w7351(const Call& c) { (void)c;     Value K_49658 = c[0]; Value q2_49659 = c[1]; 
(void)({ const Value t102960 = K_49658; ({ const Value t102961[] = {q2_49659, TX(1821), made(SHAPE(1253), {Value(5.0), Value(13.0)})}; invoke(t102960, NM(1446), SITE(67845), t102961, uint32_t(3)); }); });
return undefined;
}
// function 19950
Value w7701(const Call& c) { (void)c;   const Value a2_51859 = c.fn->held_()[0]; const Value b_51860 = c.fn->held_()[1]; const Value n3_51861 = c.fn->held_()[2]; const Value y_51862 = c.fn->held_()[3];  Value __51863 = c[0]; Value i_51864 = c[1]; 
return listed({add(a2_51859, Value(({ double t109130 = ((num(b_51860) - num(a2_51859)) * num(i_51864)); (t109130 / (num(n3_51861) - 1.0)); }))), y_51862});
}
// classOf 20780
Value w7735(const Call& c) { Globals& G = *now_; (void)c;     Value o_51960 = c[0]; 
return ({ const Value t109325 = ({ Value t109324 = G.CLASS_742; element(t109324, get(o_51960, NM(135), SITE(71931))); }); truthy(t109325) ? t109325 : (less(get(o_51960, NM(58), SITE(71933)), Value(9.0), 1) ? TX(1285) : (less(get(o_51960, NM(58), SITE(71932)), Value(2.6), 0) ? TX(1226) : TX(2525))); });
}
// fresh 22022
Value w7855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110843 = 0.0; set(get(self, NM(183), SITE(73581)), NM(54), Value(t110843), SITE(73582)); t110843; });
(void)({ Value t110846 = get(self, NM(2746), SITE(73584)); ({ const double t110845 = ({ const double t110844 = 0.0; put(get(self, NM(2746), SITE(73583)), Value(1.0), Value(t110844)); t110844; }); put(t110846, Value(0.0), Value(t110845)); t110845; }); });
return undefined;
}
// brave 22328
Value w7879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(830), SITE(73924)), NM(167), SITE(73925))) - 26.0) / 20.0))))));
}
// work 24845
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value t_53716 = c[0]; 
return made(SHAPE(1364), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t114525[] = {Value((num(t_53716) * 4.0))}; call(G.sin2_844, undefined, t114525, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t114526[] = {Value(((num(t_53716) * 4.0) + 0.5))}; call(G.sin2_844, undefined, t114526, uint32_t(1)); })))))}), Value(0.3)});
}
// shrug 24946
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value t_53781 = c[0]; 
Value a2_53782 = ({ const Value t114645[] = {t_53781, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_855, undefined, t114645, uint32_t(4)); });
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_53782))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_53782))))}), Value(0.05)});
}
// pushup 24993
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value t_53815 = c[0]; 
double u_53816 = (0.5 + (0.5 * num(({ const Value t114687[] = {Value((num(t_53815) * 3.4))}; call(G.sin2_844, undefined, t114687, uint32_t(1)); }))));
return made(SHAPE(1374), {({ const Value t114688[] = {Value(0.22), Value(0.36), Value(u_53816)}; call(G.mix4_853, undefined, t114688, uint32_t(3)); }), ({ const Value t114689[] = {Value(1.5), Value(1.32), Value(u_53816)}; call(G.mix4_853, undefined, t114689, uint32_t(3)); }), listed({Value(0.04), ({ const Value t114690[] = {Value((-0.2)), Value((-0.45)), Value(u_53816)}; call(G.mix4_853, undefined, t114690, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t114691[] = {Value((-0.2)), Value((-0.45)), Value(u_53816)}; call(G.mix4_853, undefined, t114691, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// function 30536
Value w8379(const Call& c) { (void)c;   const Value x_54667 = c.fn->held_()[0];  const Value t116764 = listOf(c[0]); Value s2_54669 = element(t116764, 0.0); 
return Value(less(s2_54669, x_54667, 1));
}
// function 30778
Value w8398(const Call& c) { (void)c;   const Value b_54788 = c.fn->held_()[0];  Value t_54789 = c[0]; 
return Value(f755(b_54788, get(t_54789, NM(82), SITE(79624)), Value(0.05), Value(0.05)));
}
// busker 31284
Value w8430(const Call& c) { (void)c;     Value o_54893 = c[0]; 
return Value(function(w8431, "", 1, {o_54893}, 0));
}
// function 31371
Value w8443(const Call& c) { (void)c;   const Value X_54925 = c.fn->held_()[0]; const Value S37_54920 = c.fn->held_()[1];  Value a2_54931 = c[0]; Value i_54932 = c[1]; 
(void)({ const double t117849 = (less(element(X_54925, i_54932), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_54931, NM(114), Value(t117849), SITE(80089)); t117849; });
(void)({ const Value t117851 = ({ const Value t117850 = TX(1166); set(a2_54931, NM(113), t117850, SITE(80090)); t117850; }); set(a2_54931, NM(458), t117851, SITE(80091)); t117851; });
return ({ const Value t117852 = S37_54920; ({ const Value t117853[] = {TX(1044), get(a2_54931, NM(7), SITE(80092)), add(get(a2_54931, NM(108), SITE(80093)), Value(0.02)), made(SHAPE(189), {TX(6725)})}; invoke(t117852, NM(927), SITE(80094), t117853, uint32_t(4)); }); });
}
// function 35417
static Sleeper g8488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55041 = c[0]; 
Value a2_55042 = ({ const Value t118266 = S37_55041; ({ const Value t118267[] = {({ const Value t118268 = S37_55041; ({ const Value t118269[] = {TX(39), TX(672), TX(912), TX(671)}; invoke(t118268, NM(919), SITE(80402), t118269, uint32_t(4)); }); })}; invoke(t118266, NM(920), SITE(80403), t118267, uint32_t(1)); }); }); Value b_55043 = ({ const Value t118270 = S37_55041; ({ const Value t118271[] = {TX(1814), get(S37_55041, NM(7), SITE(80404)), add(get(S37_55041, NM(108), SITE(80405)), Value(0.1))}; invoke(t118270, NM(927), SITE(80406), t118271, uint32_t(3)); }); });
(void)({ const Value t118272 = TX(693); set(a2_55042, NM(57), t118272, SITE(80407)); t118272; });
(void)(co_await Each{({ const Value t118273 = a2_55042; ({ const Value t118274[] = {Value((num(get(S37_55041, NM(7), SITE(80408))) - 0.1)), get(S37_55041, NM(108), SITE(80409))}; invoke(t118273, NM(918), SITE(80410), t118274, uint32_t(2)); }); })});
(void)({ const double t118275 = 1.0; set(a2_55042, NM(114), Value(t118275), SITE(80411)); t118275; });
Value t_55044 = ({ const Value t118276 = S37_55041; ({ const Value t118277[] = {Value(25.0), Value(60.0)}; invoke(t118276, NM(115), SITE(80412), t118277, uint32_t(2)); }); });
(void)({ const Value t118278 = TX(866); set(a2_55042, NM(458), t118278, SITE(80413)); t118278; });
{ double u_55045 = 0.0;
for (; less(Value(u_55045), t_55044, 0); (void)(u_55045 = (u_55045 + 8.0))) {
{
(void)(co_await Each{({ const Value t118280 = a2_55042; ({ const Value t118281[] = {TX(1010), Value(0.8), made(SHAPE(104), {TX(693)})}; invoke(t118280, NM(922), SITE(80414), t118281, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118282 = a2_55042; ({ const Value t118283[] = {TX(866), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t118282, NM(922), SITE(80415), t118283, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t118284 = S37_55041; ({ const Value t118285[] = {Value(0.4)}; invoke(t118284, NM(221), SITE(80416), t118285, uint32_t(1)); }); }))) {
{
(void)({ const Value t118286 = a2_55042; ({ const Value t118287[] = {TX(1007), Value((-26.0))}; invoke(t118286, NM(967), SITE(80417), t118287, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118288 = a2_55042; ({ const Value t118289[] = {TX(1011), ({ const Value t118290 = S37_55041; ({ const Value t118291[] = {Value(8.0), Value(20.0)}; invoke(t118290, NM(115), SITE(80418), t118291, uint32_t(2)); }); })}; invoke(t118288, NM(922), SITE(80419), t118289, uint32_t(2)); }); })});
(void)({ const Value t118292 = S37_55041; ({ const Value t118293[] = {TX(986), Value((-28.0)), a2_55042}; invoke(t118292, NM(902), SITE(80420), t118293, uint32_t(3)); }); });
}
}
(void)({ const double t118294 = 0.0; set(a2_55042, NM(458), Value(t118294), SITE(80421)); t118294; });
(void)({ const Value t118295 = TX(61); set(a2_55042, NM(113), t118295, SITE(80422)); t118295; });
(void)(co_await Each{({ const Value t118296 = a2_55042; ({ const Value t118297[] = {TX(730), Value(3.0)}; invoke(t118296, NM(922), SITE(80423), t118297, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118298 = a2_55042; invoke(t118298, NM(924), SITE(80424), nullptr, uint32_t(0)); })});
(void)({ const bool t118299 = true; set(b_55043, NM(928), Value(t118299), SITE(80425)); t118299; });
co_return undefined;
}
Value w8488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35800
Value w8512(const Call& c) { (void)c;   const Value S37_55125 = c.fn->held_()[0];  Value a2_55127 = c[0]; Value i_55128 = c[1]; 
return ({ const Value t119047 = a2_55127; ({ const Value t119048[] = {Value(({ double t119049 = (num(get(S37_55125, NM(7), SITE(80961))) - 0.8); (t119049 + (num(i_55128) * 1.6)); })), get(S37_55125, NM(108), SITE(80962))}; invoke(t119047, NM(918), SITE(80963), t119048, uint32_t(2)); }); });
}
// function 36057
static Sleeper g8545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55214 = c[0]; 
Value a2_55215 = ({ const Value t119590 = S37_55214; ({ const Value t119591[] = {TX(684)}; invoke(t119590, NM(920), SITE(81336), t119591, uint32_t(1)); }); });
(void)({ const Value t119592 = TX(73); set(a2_55215, NM(57), t119592, SITE(81337)); t119592; });
(void)({ const Value t119595 = ({ const Value t119593 = S37_55214; ({ const Value t119594[] = {TX(74), TX(6743), TX(389), TX(6744)}; invoke(t119593, NM(919), SITE(81338), t119594, uint32_t(4)); }); }); set(a2_55215, NM(149), t119595, SITE(81339)); t119595; });
(void)({ const Value t119596 = TX(919); set(a2_55215, NM(458), t119596, SITE(81340)); t119596; });
(void)(co_await Each{({ const Value t119597 = a2_55215; ({ const Value t119598[] = {get(S37_55214, NM(7), SITE(81341)), get(S37_55214, NM(108), SITE(81342))}; invoke(t119597, NM(918), SITE(81343), t119598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119599 = a2_55215; ({ const Value t119600[] = {({ const Value t119601 = S37_55214; ({ const Value t119602[] = {TX(60), TX(919)}; invoke(t119601, NM(919), SITE(81344), t119602, uint32_t(2)); }); }), ({ const Value t119603 = S37_55214; ({ const Value t119604[] = {Value(6.0), Value(14.0)}; invoke(t119603, NM(115), SITE(81345), t119604, uint32_t(2)); }); })}; invoke(t119599, NM(922), SITE(81346), t119600, uint32_t(2)); }); })});
if (truthy(({ const bool t119607 = less(get(get(S37_55214, NM(939), SITE(81347)), NM(273), SITE(81348)), Value(9.0), 1); !t119607 ? Value(t119607) : ({ const Value t119605 = S37_55214; ({ const Value t119606[] = {Value(0.5)}; invoke(t119605, NM(221), SITE(81349), t119606, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t119608 = a2_55215; ({ const Value t119609[] = {TX(927), Value(3.0)}; invoke(t119608, NM(922), SITE(81350), t119609, uint32_t(2)); }); })});
(void)({ const Value t119610 = ({ 0.0; undefined; }); set(a2_55215, NM(57), t119610, SITE(81351)); t119610; });
(void)({ const Value t119611 = S37_55214; ({ const Value t119612[] = {TX(986), Value((-20.0)), a2_55215}; invoke(t119611, NM(902), SITE(81352), t119612, uint32_t(3)); }); });
(void)({ const double t119613 = 0.0; set(a2_55215, NM(458), Value(t119613), SITE(81353)); t119613; });
(void)(co_await Each{({ const Value t119614 = a2_55215; ({ const Value t119615[] = {TX(926), Value(1.5)}; invoke(t119614, NM(922), SITE(81354), t119615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119616 = a2_55215; ({ const Value t119617[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119616, NM(924), SITE(81355), t119617, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t119618 = a2_55215; invoke(t119618, NM(924), SITE(81356), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37021
Value w8585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_55337 = c[0]; 
return Value((((((!equal(b_55337, self) && !truthy(get(b_55337, NM(936), SITE(81853)))) && !truthy(get(b_55337, NM(928), SITE(81854)))) && !equal(get(b_55337, NM(957), SITE(81855)), self)) && less(({ const Value t120293[] = {Value(({ Value t120294 = get(b_55337, NM(7), SITE(81856)); (num(t120294) - num(get(self, NM(7), SITE(81857)))); }))}; call(G.abs7_1162, undefined, t120293, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t120295[] = {Value(({ Value t120296 = get(b_55337, NM(108), SITE(81858)); (num(t120296) - num(get(self, NM(108), SITE(81859)))); }))}; call(G.abs7_1162, undefined, t120295, uint32_t(1)); }), Value(0.3), 0)));
}
// flap 37221
Value w8599(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_55402 = c.fn->held_()[0];  Value dt_55415 = c[0]; 
(void)({ const Value t120500 = self; const Value t120502 = get(t120500, NM(820), SITE(82046)); const Value t120503 = add(t120502, Value(({ double t120507 = ({ double t120506 = ({ double t120504 = (num(dt_55415) * G.TAU19_1165); (t120504 * num(get(q2_55402, NM(2467), SITE(82047)))); }); (t120506 / Jpow(num(({ const Value t120505 = get(self, NM(135), SITE(82048)); truthy(t120505) ? t120505 : Value(1.0); })), 0.5)); }); (t120507 * (less(get(self, NM(474), SITE(82049)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t120500, NM(820), t120503, SITE(82050)); t120503; });
return undefined;
}
// function 37831
Value w8684(const Call& c) { (void)c;     Value S37_55657 = c[0]; 
return get(S37_55657, NM(299), SITE(82842));
}
// jet 38938
Value w8835(const Call& c) { (void)c;     Value c2_56508 = c[0]; Value x_56509 = c[1]; Value y_56510 = c[2]; Value m3_56511 = c[3]; Value d_56512 = c[4]; Value o_56513 = c[5]; 
double k_56514 = Jmax(num(m3_56511), 0.55);
(void)({ const Value t123151 = c2_56508; invoke(t123151, NM(31), SITE(84104), nullptr, uint32_t(0)); });
(void)({ const Value t123152 = c2_56508; ({ const Value t123153[] = {x_56509, y_56510}; invoke(t123152, NM(180), SITE(84105), t123153, uint32_t(2)); }); });
(void)({ const Value t123154 = c2_56508; ({ const Value t123155[] = {Value((num(d_56512) * k_56514)), Value(k_56514)}; invoke(t123154, NM(155), SITE(84106), t123155, uint32_t(2)); }); });
(void)({ const Value t123158 = ({ const Value t123156 = o_56513; ({ const Value t123157[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t123156, NM(173), SITE(84107), t123157, uint32_t(1)); }); }); set(c2_56508, NM(25), t123158, SITE(84108)); t123158; });
(void)({ const Value t123159 = c2_56508; invoke(t123159, NM(159), SITE(84109), nullptr, uint32_t(0)); });
(void)({ const Value t123160 = c2_56508; ({ const Value t123161[] = {Value(8.0), Value(0.0)}; invoke(t123160, NM(166), SITE(84110), t123161, uint32_t(2)); }); });
(void)({ const Value t123162 = c2_56508; ({ const Value t123163[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t123162, NM(212), SITE(84111), t123163, uint32_t(4)); }); });
(void)({ const Value t123164 = c2_56508; ({ const Value t123165[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t123164, NM(212), SITE(84112), t123165, uint32_t(4)); }); });
(void)({ const Value t123166 = c2_56508; ({ const Value t123167[] = {Value((-3.6)), Value((-0.8))}; invoke(t123166, NM(165), SITE(84113), t123167, uint32_t(2)); }); });
(void)({ const Value t123168 = c2_56508; ({ const Value t123169[] = {Value((-5.9)), Value((-3.1))}; invoke(t123168, NM(165), SITE(84114), t123169, uint32_t(2)); }); });
(void)({ const Value t123170 = c2_56508; ({ const Value t123171[] = {Value((-7.2)), Value((-3.1))}; invoke(t123170, NM(165), SITE(84115), t123171, uint32_t(2)); }); });
(void)({ const Value t123172 = c2_56508; ({ const Value t123173[] = {Value((-6.6)), Value((-0.6))}; invoke(t123172, NM(165), SITE(84116), t123173, uint32_t(2)); }); });
(void)({ const Value t123174 = c2_56508; ({ const Value t123175[] = {Value((-7.4)), Value((-0.5))}; invoke(t123174, NM(165), SITE(84117), t123175, uint32_t(2)); }); });
(void)({ const Value t123176 = c2_56508; ({ const Value t123177[] = {Value((-7.4)), Value(0.4)}; invoke(t123176, NM(165), SITE(84118), t123177, uint32_t(2)); }); });
(void)({ const Value t123178 = c2_56508; ({ const Value t123179[] = {Value((-1.0)), Value(0.9)}; invoke(t123178, NM(165), SITE(84119), t123179, uint32_t(2)); }); });
(void)({ const Value t123180 = c2_56508; ({ const Value t123181[] = {Value(2.6), Value(0.85)}; invoke(t123180, NM(165), SITE(84120), t123181, uint32_t(2)); }); });
(void)({ const Value t123182 = c2_56508; ({ const Value t123183[] = {Value(3.1), Value(0.4)}; invoke(t123182, NM(165), SITE(84121), t123183, uint32_t(2)); }); });
(void)({ const Value t123184 = c2_56508; invoke(t123184, NM(164), SITE(84122), nullptr, uint32_t(0)); });
(void)({ const Value t123185 = c2_56508; invoke(t123185, NM(161), SITE(84123), nullptr, uint32_t(0)); });
(void)({ const Value t123188 = ({ const Value t123186 = o_56513; ({ const Value t123187[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t123186, NM(173), SITE(84124), t123187, uint32_t(1)); }); }); set(c2_56508, NM(25), t123188, SITE(84125)); t123188; });
(void)({ const Value t123189 = c2_56508; invoke(t123189, NM(159), SITE(84126), nullptr, uint32_t(0)); });
(void)({ const Value t123190 = c2_56508; ({ const Value t123191[] = {Value(4.5), Value((-0.68))}; invoke(t123190, NM(166), SITE(84127), t123191, uint32_t(2)); }); });
(void)({ const Value t123192 = c2_56508; ({ const Value t123193[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t123192, NM(212), SITE(84128), t123193, uint32_t(4)); }); });
(void)({ const Value t123194 = c2_56508; invoke(t123194, NM(164), SITE(84129), nullptr, uint32_t(0)); });
(void)({ const Value t123195 = c2_56508; invoke(t123195, NM(161), SITE(84130), nullptr, uint32_t(0)); });
(void)({ const Value t123196 = c2_56508; invoke(t123196, NM(159), SITE(84131), nullptr, uint32_t(0)); });
(void)({ const Value t123197 = c2_56508; ({ const Value t123198[] = {Value(1.4), Value(0.1)}; invoke(t123197, NM(166), SITE(84132), t123198, uint32_t(2)); }); });
(void)({ const Value t123199 = c2_56508; ({ const Value t123200[] = {Value((-3.6)), Value(0.28)}; invoke(t123199, NM(165), SITE(84133), t123200, uint32_t(2)); }); });
(void)({ const Value t123201 = c2_56508; ({ const Value t123202[] = {Value((-3.8)), Value(0.1)}; invoke(t123201, NM(165), SITE(84134), t123202, uint32_t(2)); }); });
(void)({ const Value t123203 = c2_56508; invoke(t123203, NM(164), SITE(84135), nullptr, uint32_t(0)); });
(void)({ const Value t123204 = c2_56508; invoke(t123204, NM(161), SITE(84136), nullptr, uint32_t(0)); });
(void)({ const Value t123205 = c2_56508; invoke(t123205, NM(38), SITE(84137), nullptr, uint32_t(0)); });
return undefined;
}
// function 39754
Value w8857(const Call& c) { (void)c;   const Value e_56602 = c.fn->held_()[0];  Value q2_56614 = c[0]; 
return ({ const bool t123374 = !truthy(element(q2_56614, 2.0)); t123374 ? Value(t123374) : ({ const Value t123371 = q2_56614; const Value t123372 = element(t123371, Value(2.0)); ({ const Value t123373[] = {e_56602}; call(t123372, t123371, t123373, uint32_t(1)); }); }); });
}
// function 41684
Value w8935(const Call& c) { (void)c;     Value q2_56996 = c[0]; 
return ({ const Value t124105 = q2_56996; invoke(t124105, NM(1056), SITE(84764), nullptr, uint32_t(0)); });
}
// bottles 46130
Value w9035(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1524;
}
// soft_ 46236
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value x_57239 = c[0]; Value a2_57240 = c[1]; Value b_57241 = c[2]; 
(void)(x_57239 = ({ const Value t124606[] = {Value(({ double t124607 = (num(x_57239) - num(a2_57240)); (t124607 / (num(b_57241) - num(a2_57240))); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t124606, uint32_t(3)); }));
return Value(({ double t124609 = ({ Value t124608 = x_57239; (num(t124608) * num(x_57239)); }); (t124609 * (3.0 - (2.0 * num(x_57239)))); }));
}
// function 46509
Value w9160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value on13_57384 = c.fn->held_()[1]; const Value near13_57370 = c.fn->held_()[2]; const Value far7_57371 = c.fn->held_()[3]; const Value j_57357 = c.fn->held_()[4]; const Value area5_57367 = c.fn->held_()[5]; const Value dusty2_57526 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57529 = c[0]; 
double X_57530 = (S03_57361 + ({ Value t125185 = ({ const Value t125184[] = {Value(0.0)}; call(h4_57529, undefined, t125184, uint32_t(1)); }); (num(t125185) * G.CELL7_1338); })); double l_57531 = (6.0 + (20.0 * Jpow(num(({ const Value t125186[] = {Value(1.0)}; call(h4_57529, undefined, t125186, uint32_t(1)); })), 1.4))); double side7_57532 = (less(({ const Value t125187[] = {Value(2.0)}; call(h4_57529, undefined, t125187, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9144(Value(X_57530), Value((X_57530 + l_57531)), free4_57369, N8_57362))) {
(void)({ const Value t125188 = self; ({ const Value t125189[] = {Value(X_57530), Value(l_57531), Value((0.25 + (0.6 * num(({ const Value t125190[] = {Value(3.0)}; call(h4_57529, undefined, t125190, uint32_t(1)); }))))), Value(side7_57532), near13_57370, far7_57371, j_57357, ({ const Value t125191[] = {Value(4.0)}; call(h4_57529, undefined, t125191, uint32_t(1)); }), Value(function(w9161, "", 1, {area5_57367, dusty2_57526, out10_57358}, 2))}; invoke(t125188, NM(2863), SITE(85326), t125189, uint32_t(9)); }); });
}
return undefined;
}
// function 46524
Value w9164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57538 = c.fn->held_()[0]; const Value someLane_57543 = c.fn->held_()[1]; const Value on13_57541 = c.fn->held_()[2]; const Value line8_57542 = c.fn->held_()[3];  Value h4_57544 = c[0]; 
Value X_57545 = add(S03_57538, Value(({ Value t125207 = ({ const Value t125206[] = {Value(0.0)}; call(h4_57544, undefined, t125206, uint32_t(1)); }); (num(t125207) * G.CELL7_1338); }))); double l_57546 = (9.0 + (22.0 * num(({ const Value t125208[] = {Value(1.0)}; call(h4_57544, undefined, t125208, uint32_t(1)); })))); Value c2_57547 = ({ const Value t125209[] = {X_57545, ({ const Value t125210[] = {Value(2.0)}; call(h4_57544, undefined, t125210, uint32_t(1)); })}; call(someLane_57543, undefined, t125209, uint32_t(2)); }); double k_57548 = ((num(({ const Value t125211[] = {Value(3.0)}; call(h4_57544, undefined, t125211, uint32_t(1)); })) - 0.5) * 1.5); double b_57549 = (less(({ const Value t125212[] = {Value(4.0)}; call(h4_57544, undefined, t125212, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t125213[] = {X_57545, add(X_57545, Value(l_57546))}; call(on13_57541, undefined, t125213, uint32_t(2)); }))) {
return undefined;
}
for (Walk t125214(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t125214.next();) { Value u_57550 = t125214.now();
{
Value p_57551 = Value(array()); double e_57552 = (less(u_57550, Value(0.0), 1) ? (l_57546 * b_57549) : l_57546);
{ double i_57553 = 0.0;
for (; (i_57553 <= 5.0); (i_57553 = (i_57553 + 1.0))) {
{
Value s2_57554 = add(X_57545, Value(((e_57552 * i_57553) / 5.0))); Value q2_57555 = ({ const Value t125216 = get(self, NM(4), SITE(85329)); ({ const Value t125217[] = {s2_57554}; invoke(t125216, NM(116), SITE(85330), t125217, uint32_t(1)); }); });
(void)({ const Value t125218 = p_57551; ({ const Value t125219[] = {listed({s2_57554, ({ const Value t125220[] = {({ Value t125221 = add(c2_57547, u_57550); add(t125221, Value((k_57548 * Jpow((((i_57553 / 5.0) * e_57552) / l_57546), 2.0)))); }), Value((({ Value t125223 = ({ const Value t125222[] = {q2_57555}; call(G.nearOf_237, undefined, t125222, uint32_t(1)); }); (num(t125223) - G.OURS_228); }) + 0.2)), Value((({ Value t125225 = ({ const Value t125224[] = {q2_57555}; call(G.farOf_238, undefined, t125224, uint32_t(1)); }); (num(t125225) - G.OURS_228); }) - 0.2))}; call(G.clamp4_220, undefined, t125220, uint32_t(3)); })})}; invoke(t125218, NM(2), SITE(85331), t125219, uint32_t(1)); }); });
}
} }
(void)({ const Value t125226[] = {p_57551, Value(0.19), Value(0.7), made(SHAPE(1519), {Value(1.0)})}; call(line8_57542, undefined, t125226, uint32_t(4)); });
}
}
return undefined;
}
// function 46596
Value w9174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57602 = c.fn->held_()[0]; const Value j_57601 = c.fn->held_()[1]; const Value dirt2_57609 = c.fn->held_()[2]; const Value area5_57605 = c.fn->held_()[3];  Value h4_57628 = c[0]; 
Value X_57629 = add(S03_57602, Value(({ Value t125361 = ({ const Value t125360[] = {Value(0.0)}; call(h4_57628, undefined, t125360, uint32_t(1)); }); (num(t125361) * G.CELL7_1338); }))); Value o_57630 = ({ Value t125363 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125363, double(i32((num(({ const Value t125362[] = {Value(1.0)}; call(h4_57628, undefined, t125362, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_57631 = (0.3 + (0.35 * num(({ const Value t125364[] = {Value(2.0)}; call(h4_57628, undefined, t125364, uint32_t(1)); })))); Value id_57632 = ({ double t125367 = (num(j_57601) * 3.0); add(Value(t125367), ({ const Value t125365[] = {Value((num(({ const Value t125366[] = {Value(3.0)}; call(h4_57628, undefined, t125366, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125365, uint32_t(1)); })); });
if ((!truthy(({ const Value t125368[] = {Value((num(X_57629) - 2.0))}; call(dirt2_57609, undefined, t125368, uint32_t(1)); })) || !truthy(({ const Value t125369[] = {add(X_57629, Value(2.0))}; call(dirt2_57609, undefined, t125369, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t125370[] = {({ const Value t125371 = self; ({ const Value t125372[] = {X_57629, o_57630, Value((r_57631 * 1.2)), Value(2.2), id_57632}; invoke(t125371, NM(1794), SITE(85366), t125372, uint32_t(5)); }); }), Value(1.08), made(SHAPE(196), {Value(1.4)})}; call(area5_57605, undefined, t125370, uint32_t(3)); });
(void)({ const Value t125373[] = {({ const Value t125374 = self; ({ const Value t125375[] = {X_57629, o_57630, Value(r_57631), Value(2.2), id_57632}; invoke(t125374, NM(1794), SITE(85367), t125375, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1521), {Value(1.2), Value(1.0)})}; call(area5_57605, undefined, t125373, uint32_t(3)); });
return undefined;
}
// cb 46975
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57840 = c[0]; Value seed2_57841 = c[1]; Value r_57842 = c[2]; Value p_57843 = c[3]; 
Value l_57844 = Value(array()); double foot8_57845 = 0.115; Value age2_57846 = ({ const Value t125671 = ({ Value t125669; t125669 = ({ const Value t125670 = p_57843; if (t125670.none()) goto L125668; get(t125670, NM(1136), SITE(85427)); }); L125668: t125669; }); !t125671.none() ? t125671 : Value(1.0); }); double x_57847 = (num(W8_57840) * num(({ const Value t125672[] = {Value(0.56), Value(0.64)}; call(r_57842, undefined, t125672, uint32_t(2)); }))); Value k_57848 = (less(age2_57846, Value(0.5), 0) ? ({ const Value t125673[] = {Value(0.7), Value(0.8)}; call(r_57842, undefined, t125673, uint32_t(2)); }) : Value(0.87)); double wa_57849 = ({ double t125675 = (num(W8_57840) * 0.22); Jmin(t125675, num(({ const Value t125674[] = {Value(0.2), Value(0.28)}; call(r_57842, undefined, t125674, uint32_t(2)); }))); });
(void)({ const Value t125676[] = {l_57844, r_57842, Value((x_57847 - (wa_57849 * num(({ const Value t125677[] = {Value(1.5), Value(2.1)}; call(r_57842, undefined, t125677, uint32_t(2)); }))))), Value((x_57847 + (wa_57849 * num(({ const Value t125678[] = {Value(1.7), Value(2.3)}; call(r_57842, undefined, t125678, uint32_t(2)); }))))), Value(foot8_57845), ({ const Value t125679[] = {Value(0.05), Value(0.085)}; call(r_57842, undefined, t125679, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1386, undefined, t125676, uint32_t(7)); });
(void)({ double t125681 = (num(k_57848) - foot8_57845); double t125682 = (3.0 + double(i32((num(call(r_57842, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t125683 = ({ const Value t125680[] = {Value((-0.1)), Value(0.0)}; call(r_57842, undefined, t125680, uint32_t(2)); }); f1706(l_57844, r_57842, x_57847, foot8_57845, Value(t125681), wa_57849, t125682, t125683, W8_57840, (less(age2_57846, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_57850 = 0.0; double n3_57851 = (2.0 + double(i32((num(call(r_57842, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_57850 < n3_57851); (i_57850 = (i_57850 + 1.0))) {
{
double u_57852 = (num(({ double t125686 = i_57850; add(Value(t125686), ({ const Value t125685[] = {Value(0.2), Value(0.8)}; call(r_57842, undefined, t125685, uint32_t(2)); })); })) / n3_57851);
(void)({ double t125693 = ({ double t125690 = ({ double t125688 = (num(k_57848) - foot8_57845); (t125688 * num(({ const Value t125687[] = {Value(0.62), Value(0.16), Value(u_57852)}; call(G.mix3_221, undefined, t125687, uint32_t(3)); }))); }); (t125690 * num(({ const Value t125689[] = {Value(0.8), Value(1.15)}; call(r_57842, undefined, t125689, uint32_t(2)); }))); }); double t125694 = (wa_57849 * num(({ const Value t125691[] = {Value(0.42), Value(0.22), Value(u_57852)}; call(G.mix3_221, undefined, t125691, uint32_t(3)); }))); f1705(l_57844, r_57842, Value((x_57847 + (wa_57849 * (1.05 + (1.15 * u_57852))))), Value(foot8_57845), Value(t125693), t125694, Value(1.9), ({ const Value t125692[] = {Value((-0.2)), Value(0.0)}; call(r_57842, undefined, t125692, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_57844, made(SHAPE(1527), {Value(3.0), Value(7.0), Value(foot8_57845), Value(1.0), Value(function(w9211, "calm", 2, {}, 2))}), made(SHAPE(1528), {Value(foot8_57845), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_57847), Value(wa_57849), k_57848})});
}
// hook 47137
Value w9223(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58011 = c[0]; Value seed2_58012 = c[1]; Value ph_58013 = c[2]; 
Value r_58014 = ({ const Value t125915[] = {seed2_58012, Value(19.0)}; call(G.dice3_1382, undefined, t125915, uint32_t(2)); }); Value l_58015 = Value(array()); double n3_58016 = Jround(((num(W8_58011) * 1.6) + 1.5)); double d_58017 = ({ call(r_58014, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_58018 = 0.0;
for (; (i_58018 < n3_58016); (i_58018 = (i_58018 + 1.0))) {
{
Value L3_58019 = ({ const Value t125917[] = {Value(0.5), Value(1.05)}; call(r_58014, undefined, t125917, uint32_t(2)); }); double hx7_58020 = (num(W8_58011) * (0.1 + ((0.62 * num(({ double t125919 = i_58018; add(Value(t125919), ({ const Value t125918[] = {Value(0.1), Value(0.9)}; call(r_58014, undefined, t125918, uint32_t(2)); })); }))) / n3_58016)));
(void)({ const Value t125920 = l_58015; ({ const Value t125921[] = {listed({Value(((d_58017 > 0.0) ? hx7_58020 : (num(W8_58011) - hx7_58020))), ({ const Value t125922[] = {Value(0.52), Value(0.82)}; call(r_58014, undefined, t125922, uint32_t(2)); }), L3_58019, Value(({ Value t125924 = ({ const Value t125923[] = {Value(0.26), Value(0.44)}; call(r_58014, undefined, t125923, uint32_t(2)); }); (num(t125924) * (0.5 + (0.5 * num(L3_58019)))); })), ({ const Value t125925[] = {Value(0.045), Value(0.085)}; call(r_58014, undefined, t125925, uint32_t(2)); }), ({ const Value t125926[] = {Value(0.0), Value(9.0)}; call(r_58014, undefined, t125926, uint32_t(2)); }), ({ const Value t125927[] = {Value(0.7), Value(1.0)}; call(r_58014, undefined, t125927, uint32_t(2)); })})}; invoke(t125920, NM(2), SITE(85433), t125921, uint32_t(1)); }); });
}
} }
return Value(function(w9224, "", 2, {l_58015, ph_58013, Value(d_58017)}, 2));
}
// function 48571
Value w9291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58479 = c[0]; Value s2_58480 = c[1]; Value t_58481 = c[2]; 
return ({ const Value t126812 = self; ({ const Value t126813[] = {o_58479, s2_58480, t_58481}; invoke(t126812, NM(490), SITE(86098), t126813, uint32_t(3)); }); });
}
// bin 49383
Value w9357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58799 = c[0]; Value e_58800 = c[1]; Value c2_58801 = c[2]; Value P14_58802 = c[3]; Value t_58803 = c[4]; 
(void)({ const Value t127997 = c2_58801; ({ const Value t127998[] = {Value(0.0), Value(0.45)}; invoke(t127997, NM(180), SITE(87145), t127998, uint32_t(2)); }); });
(void)({ const Value t127999 = c2_58801; ({ const Value t128000[] = {Value(({ double t128001 = ((-num(t_58803)) * 3.4); (t128001 * Jsign(num(get(e_58800, NM(2918), SITE(87146))))); }))}; invoke(t127999, NM(556), SITE(87147), t128000, uint32_t(1)); }); });
(void)({ const Value t128002 = self; ({ const Value t128003[] = {c2_58801, ({ const Value t128004[] = {({ Value t128005 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t128005, double(i32((num(get(e_58800, NM(990), SITE(87148))) * 4.0)) | i32(0.0))); })}; call(P14_58802, undefined, t128004, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_58803) * 8.0)))))}; invoke(t128002, NM(2923), SITE(87149), t128003, uint32_t(4)); }); });
return undefined;
}
// between 50280
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59214 = c[0]; Value was_59215 = c[1]; Value z_59216 = c[2]; 
if (less(get(get(K_59214, NM(120), SITE(88178)), NM(184), SITE(88179)), Value(1800.0), 0)) {
{
for (Walk t129303(listed({Value(700.0), Value(150.0)})); t129303.next();) { Value q2_59218 = t129303.now();
if ((less(was_59215, q2_59218, 3) && less(z_59216, q2_59218, 0))) {
(void)({ const Value t129304 = self; ({ const Value t129305[] = {K_59214, q2_59218}; invoke(t129304, NM(2934), SITE(88180), t129305, uint32_t(2)); }); });
}
}
}
}
Value t_59217 = get(get(self, NM(770), SITE(88181)), NM(2892), SITE(88182));
if (truthy(({ const Value t129307 = ({ const Value t129306 = t_59217; !truthy(t129306) ? t129306 : Value(less(was_59215, get(t_59217, NM(108), SITE(88183)), 3)); }); !truthy(t129307) ? t129307 : Value(less(z_59216, get(t_59217, NM(108), SITE(88184)), 0)); }))) {
(void)({ const Value t129308 = get(self, NM(1041), SITE(88185)); ({ const Value t129309[] = {K_59214}; invoke(t129308, NM(2889), SITE(88186), t129309, uint32_t(1)); }); });
}
(void)f1740(K_59214, was_59215, z_59216);
return undefined;
}
// at 50794
Value w9473(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_59680 = c.fn->held_()[0]; const Value dz_59681 = c.fn->held_()[1]; const Value o_59692 = c.fn->held_()[2]; const Value PX_59682 = c.fn->held_()[3]; const Value box10_59679 = c.fn->held_()[4]; const Value PY_59683 = c.fn->held_()[5]; const Value here3_59684 = c.fn->held_()[6]; const Value g_59687 = c.fn->held_()[7]; const Value own8_59686 = c.fn->held_()[8]; const double E2_59685 = num(c.fn->held_()[9]); const Value K_59678 = c.fn->held_()[10]; const Value c0_59688 = c.fn->held_()[11];  Value z_59701 = c[0]; Value a2_59702 = c[1]; Value id_59703 = c[2]; Value k_59704 = c[3]; Value sx_59705 = c[4]; Value sy_59706 = c[5]; 
double m3_59707 = ({ const double t130188 = (num(f3_59680) / num(add(z_59701, dz_59681))); set(o_59692, NM(235), Value(t130188), SITE(88985)); t130188; }); double W8_59708 = f9468(z_59701, box10_59679, E2_59685, f3_59680); double HH2_59709 = f9469(z_59701, box10_59679, E2_59685, f3_59680); double x02_59710 = f9471(z_59701, K_59678, box10_59679, c0_59688, dz_59681, f3_59680); double g0_59711 = ((num(add(Value(({ double t130189 = (num(a2_59702) * W8_59708); (t130189 - num(get(self, NM(1192), SITE(88986)))); })), sx_59705)) - x02_59710) / W8_59708); double j_59712 = std::floor(g0_59711); double X_59713 = (x02_59710 + ((g0_59711 - j_59712) * W8_59708)); Value b_59714 = ({ const Value t130190[] = {id_59703, Value(31.0), Value(j_59712)}; call(G.hash_224, undefined, t130190, uint32_t(3)); });
(void)({ const Value t130192 = ({ const Value t130191[] = {Value(X_59713), z_59701}; call(PX_59682, undefined, t130191, uint32_t(2)); }); set(o_59692, NM(7), t130192, SITE(88987)); t130192; });
if (({ Value t130194 = get(o_59692, NM(7), SITE(88988)); less(t130194, add(({ Value t130193 = get(box10_59679, NM(7), SITE(88989)); add(t130193, get(box10_59679, NM(4), SITE(88990))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_59715 = ({ const Value t130195[] = {Value(0.0), z_59701}; call(PY_59683, undefined, t130195, uint32_t(2)); }); double Y_59716 = ({ double t130198 = (({ double t130196 = (num(b_59714) * HH2_59709); (t130196 - (num(get(self, NM(1929), SITE(88991))) * num(k_59704))); }) - num(sy_59706)); f9470(t130198, ((({ double t130197 = (num(y02_59715) - num(get(box10_59679, NM(8), SITE(88992)))); (t130197 - num(get(box10_59679, NM(182), SITE(88993)))); }) / m3_59707) - 1.0), HH2_59709); });
if (less(Value(Y_59716), ({ Value t130199 = get(here3_59684, NM(40), SITE(88994)); add(t130199, Value((num(g_59687) * (X_59713 - num(own8_59686))))); }), 0)) {
return null;
}
(void)({ const Value t130201 = ({ const Value t130200[] = {Value(Y_59716), z_59701}; call(PY_59683, undefined, t130200, uint32_t(2)); }); set(o_59692, NM(8), t130201, SITE(88995)); t130201; });
return (({ Value t130202 = get(o_59692, NM(8), SITE(88996)); less(t130202, Value((num(get(box10_59679, NM(8), SITE(88997))) - 20.0)), 0); }) ? null : o_59692);
}
// l 51114
Value w9491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60028 = c[0]; Value s2_60029 = c[1]; Value w_60030 = c[2]; 
Value x_60031 = get(self, NM(7), SITE(89332));
(void)({ const Value t130675 = x_60031; invoke(t130675, NM(159), SITE(89333), nullptr, uint32_t(0)); });
(void)({ const Value t130676 = q2_60028; ({ const Value t130677[] = {Value(function(w9492, "", 2, {x_60031}, 2))}; invoke(t130676, NM(21), SITE(89334), t130677, uint32_t(1)); }); });
(void)({ const Value t130678 = self; ({ const Value t130679[] = {s2_60029, w_60030}; invoke(t130678, NM(239), SITE(89335), t130679, uint32_t(2)); }); });
return undefined;
}
// function 51277
Value w9515(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_60142 = c.fn->held_()[0]; const Value R3_60140 = c.fn->held_()[1]; const Value s2_60139 = c.fn->held_()[2];   
(void)({ const Value t130863 = p2_60142; ({ const Value t130864[] = {Value(0.0), Value(0.0), R3_60140, (truthy(get(s2_60139, NM(1273), SITE(89466))) ? ({ const Value t130865 = p2_60142; ({ const Value t130866[] = {Value((-num(R3_60140))), R3_60140, R3_60140, Value((-num(R3_60140))), listed({Value(0.0), TX(6980)}), listed({Value(0.45), TX(4044)}), listed({Value(1.0), TX(6981)})}; invoke(t130865, NM(236), SITE(89464), t130866, uint32_t(7)); }); }) : ({ const Value t130867 = p2_60142; ({ const Value t130868[] = {Value((-num(R3_60140))), R3_60140, R3_60140, Value((-num(R3_60140))), listed({Value(0.0), TX(6982)}), listed({Value(0.5), TX(6983)}), listed({Value(1.0), TX(6984)})}; invoke(t130867, NM(236), SITE(89465), t130868, uint32_t(7)); }); }))}; invoke(t130863, NM(112), SITE(89467), t130864, uint32_t(4)); }); });
(void)({ const Value t130869 = p2_60142; ({ const Value t130870[] = {Value(0.0), Value(0.0), Value((num(R3_60140) * 0.62)), TX(1636)}; invoke(t130869, NM(112), SITE(89468), t130870, uint32_t(4)); }); });
if (!truthy(get(s2_60139, NM(1273), SITE(89469)))) {
for (Walk t130871(listed({Value(0.72), Value(0.8), Value(0.9)})); t130871.next();) { Value q2_60143 = t130871.now();
(void)({ const Value t130872 = p2_60142; ({ const Value t130873[] = {Value(0.0), Value(0.0), Value((num(R3_60140) * num(q2_60143))), Value(0.0), Value(G.TAU28_1485), TX(6985), Value(0.003)}; invoke(t130872, NM(175), SITE(89470), t130873, uint32_t(7)); }); });
}
} else {
{ double n3_60144 = 0.0;
for (; (n3_60144 < 10.0); (n3_60144 = (n3_60144 + 1.0))) {
(void)({ const Value t130875 = p2_60142; ({ const Value t130876[] = {Value(((std::cos(((({ double t130877 = n3_60144; (t130877 * G.TAU28_1485); }) / 10.0) + 0.3)) * num(R3_60140)) * 0.82)), Value(((std::sin(((({ double t130878 = n3_60144; (t130878 * G.TAU28_1485); }) / 10.0) + 0.3)) * num(R3_60140)) * 0.82)), Value(0.006), TX(6986), Value(0.0)}; invoke(t130875, NM(112), SITE(89471), t130876, uint32_t(5)); }); });
} }
}
return undefined;
}
// jack 51300
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value p_60151 = c[0]; Value t130893 = c[1]; if (t130893.undef()) t130893 = Value(0.14); Value h4_60152 = t130893; Value t130894 = c[2]; if (t130894.undef()) t130894 = Value(0.0); Value u_60153 = t130894; 
(void)({ const Value t130895 = p_60151; ({ const Value t130896[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6975), Value(1.0), Value(0.02)}; invoke(t130895, NM(126), SITE(89479), t130896, uint32_t(7)); }); });
(void)({ const Value t130897 = p_60151; ({ const Value t130898[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5572)}; invoke(t130897, NM(112), SITE(89480), t130898, uint32_t(4)); }); });
(void)({ const Value t130899 = p_60151; ({ const Value t130900[] = {Value(0.47), Value(0.04), Value(0.035), TX(5572)}; invoke(t130899, NM(112), SITE(89481), t130900, uint32_t(4)); }); });
(void)({ const Value t130901 = p_60151; ({ const Value t130902[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_60152) - 0.03))})}), TX(3823), Value(0.045)}; invoke(t130901, NM(255), SITE(89482), t130902, uint32_t(3)); }); });
(void)({ const Value t130903 = p_60151; ({ const Value t130904[] = {Value((-0.03)), Value((num(h4_60152) - 0.012)), Value(0.06), Value(0.02), TX(1636)}; invoke(t130903, NM(216), SITE(89483), t130904, uint32_t(5)); }); });
(void)({ const Value t130905 = p_60151; ({ const Value t130906[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60153))))})}), G.STEEL3_1494, Value(0.022)}; invoke(t130905, NM(255), SITE(89484), t130906, uint32_t(3)); }); });
(void)({ const Value t130907 = p_60151; ({ const Value t130908[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_60153))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60153))))})}), G.BLACK5_1499, Value(0.034)}; invoke(t130907, NM(183), SITE(89485), t130908, uint32_t(3)); }); });
return undefined;
}
// robot 51817
Value w9573(const Call& c) { (void)c;     Value p_60354 = c[0]; Value t131594 = c[1]; if (t131594.undef()) t131594 = Value(object()); Value s2_60355 = t131594; 
(void)({ const Value t131595 = p_60354; ({ const Value t131596[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131595, NM(315), SITE(89853), t131596, uint32_t(3)); }); });
(void)({ const Value t131597 = p_60354; ({ const Value t131598[] = {TX(7127), TX(335)}; invoke(t131597, NM(217), SITE(89854), t131598, uint32_t(2)); }); });
(void)({ const Value t131599 = p_60354; ({ const Value t131600[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1629), Value(0.0)}; invoke(t131599, NM(126), SITE(89855), t131600, uint32_t(6)); }); });
(void)({ const Value t131601 = p_60354; ({ const Value t131602[] = {Value((less(get(s2_60355, NM(114), SITE(89856)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_60355, NM(122), SITE(89857))), 1.2) < 0.6) ? TX(7128) : TX(7129)), Value(0.0)}; invoke(t131601, NM(112), SITE(89858), t131602, uint32_t(5)); }); });
if (truthy(get(s2_60355, NM(674), SITE(89859)))) {
(void)({ const Value t131603 = p_60354; ({ const Value t131604[] = {Value(0.0), Value(0.09), Value(function(w9574, "", 1, {}, 2))}; invoke(t131603, NM(431), SITE(89860), t131604, uint32_t(3)); }); });
}
return undefined;
}
// brick 51863
Value w9584(const Call& c) { (void)c;     Value p_60371 = c[0]; Value t131660 = c[1]; if (t131660.undef()) t131660 = TX(3778); Value c2_60372 = t131660; 
(void)({ const Value t131661 = p_60371; ({ const Value t131662[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_60372}; invoke(t131661, NM(126), SITE(89889), t131662, uint32_t(5)); }); });
(void)({ const Value t131663 = p_60371; ({ const Value t131664[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5404), Value(0.008)}; invoke(t131663, NM(183), SITE(89890), t131664, uint32_t(3)); }); });
return undefined;
}
// way3 59586
Value f9828(Value u2_61605, Value z0_61595, Value i_61592, double d_61596, Value K_61591) { 
double z_61606 = (num(z0_61595) * (1.0 + (1.9 * num(u2_61605)))); Value X_61607 = ({ Value t134286 = get(i_61592, NM(77), SITE(91509)); add(t134286, Value((d_61596 * ({ double t134285 = ((-70.0) + (260.0 * num(u2_61605))); (t134285 + (26.0 * std::sin((num(u2_61605) * 5.0)))); })))); }); double m3_61608 = ({ Value t134287 = get(K_61591, NM(181), SITE(91510)); (num(t134287) / num(add(Value(z_61606), get(K_61591, NM(285), SITE(91511))))); });
return listed({({ const Value t134288 = K_61591; ({ const Value t134289[] = {X_61607, Value(z_61606)}; invoke(t134288, NM(296), SITE(91512), t134289, uint32_t(2)); }); }), ({ const Value t134290 = K_61591; ({ const Value t134291[] = {({ const Value t134292 = get(K_61591, NM(78), SITE(91513)); ({ const Value t134293[] = {X_61607, Value(z_61606)}; invoke(t134292, NM(53), SITE(91514), t134293, uint32_t(2)); }); }), Value(z_61606)}; invoke(t134290, NM(297), SITE(91515), t134291, uint32_t(2)); }); }), Value(m3_61608)});
}
// draw 60140
Value w9881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61980 = c[0]; Value l_61981 = c[1]; Value T4_61982 = c[2]; 
Value q2_61983 = ({ const Value t135241 = l_61981; ({ const Value t135242[] = {Value(function(w9882, "", 1, {K2_61980}, 2))}; invoke(t135241, NM(52), SITE(92130), t135242, uint32_t(1)); }); });
if (truthy(lengthOf(q2_61983, SITE(92131)))) {
(void)({ const Value t135243[] = {K2_61980, q2_61983, T4_61982}; call(G.terrace2_1789, undefined, t135243, uint32_t(3)); });
}
return undefined;
}
// mat5 60537
Value f9932(Value q2_62224, Value a2_62225, Value css12_62219, Value mixc16_62220, Value K_62217, Value z_62218, Value L3_62221, double dark5_62222) { if (missing(a2_62225)) a2_62225 = Value(1.0); 
return ({ const Value t135861[] = {({ const Value t135862[] = {({ const Value t135863 = K_62217; ({ const Value t135864[] = {z_62218, ({ const Value t135865 = L3_62221; ({ const Value t135866[] = {q2_62224}; invoke(t135865, NM(267), SITE(92478), t135866, uint32_t(1)); }); })}; invoke(t135863, NM(284), SITE(92479), t135864, uint32_t(2)); }); }), get(L3_62221, NM(78), SITE(92480)), Value(dark5_62222)}; call(mixc16_62220, undefined, t135862, uint32_t(3)); }), a2_62225}; call(css12_62219, undefined, t135861, uint32_t(2)); });
}
Value w9932(const Call& c) { (void)c; const Value css12_62219 = c.fn->held_()[0]; const Value mixc16_62220 = c.fn->held_()[1]; const Value K_62217 = c.fn->held_()[2]; const Value z_62218 = c.fn->held_()[3]; const Value L3_62221 = c.fn->held_()[4]; const double dark5_62222 = num(c.fn->held_()[5]); return Value(f9932(c[0], c[1], css12_62219, mixc16_62220, K_62217, z_62218, L3_62221, dark5_62222)); }
// cheesefire 61354
Value w10024(const Call& c) { Globals& G = *now_; (void)c;     Value K_62586 = c[0]; Value q2_62587 = c[1]; Value T4_62588 = c[2]; 
Value P14_62589 = f126(K_62586, T4_62588, undefined);
(void)({ const Value t136556 = P14_62589; ({ const Value t136557[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t136556, NM(246), SITE(92947), t136557, uint32_t(3)); }); });
(void)({ const Value t136558 = P14_62589; ({ const Value t136559[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t136558, NM(245), SITE(92948), t136559, uint32_t(2)); }); });
(void)({ const Value t136560 = P14_62589; ({ const Value t136561[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t136560, NM(82), SITE(92949), t136561, uint32_t(5)); }); });
(void)({ const Value t136562 = P14_62589; ({ const Value t136563[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t136562, NM(259), SITE(92950), t136563, uint32_t(6)); }); });
for (Walk t136564(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t136564.next();) { const Value t136565 = listOf(t136564.now()); Value w_62590 = element(t136565, 0.0); Value h4_62591 = element(t136565, 1.0); Value q3_62592 = element(t136565, 2.0);
{
double f3_62593 = (0.08 * std::sin(({ double t136566 = (num(get(K_62586, NM(123), SITE(92951))) * 9.0); (t136566 + (num(w_62590) * 20.0)); })));
(void)({ const Value t136567 = P14_62589; ({ const Value t136568[] = {listed({listed({Value((-num(w_62590))), Value(0.06)}), listed({Value(((-num(w_62590)) * 0.8)), Value((num(h4_62591) * 0.55))}), listed({Value(((-num(w_62590)) * 0.35)), Value((num(h4_62591) * 0.4))}), listed({Value(f3_62593), h4_62591}), listed({Value((num(w_62590) * 0.4)), Value((num(h4_62591) * 0.45))}), listed({Value((num(w_62590) * 0.85)), Value(((num(h4_62591) * 0.7) + f3_62593))}), listed({w_62590, Value(0.06)})}), ({ const Value t136569 = K_62586; ({ const Value t136570[] = {q3_62592, Value(0.9)}; invoke(t136569, NM(233), SITE(92952), t136570, uint32_t(2)); }); }), Value(false)}; invoke(t136567, NM(245), SITE(92953), t136568, uint32_t(3)); }); });
}
}
(void)({ const Value t136571 = P14_62589; ({ const Value t136572[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t136571, NM(260), SITE(92954), t136572, uint32_t(7)); }); });
(void)({ const Value t136573 = P14_62589; ({ const Value t136574[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t136573, NM(82), SITE(92955), t136574, uint32_t(5)); }); });
(void)({ const Value t136575 = P14_62589; ({ const Value t136576[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_62589, NM(239), SITE(92956)), Value(1.0)}; invoke(t136575, NM(246), SITE(92957), t136576, uint32_t(3)); }); });
{ double e_62594 = 0.0;
for (; (e_62594 < 3.0); (e_62594 = (e_62594 + 1.0))) {
{ double u_62595 = 0.0;
for (; (u_62595 < 2.0); (u_62595 = (u_62595 + 1.0))) {
(void)({ const Value t136579 = P14_62589; ({ const Value t136580[] = {Value((2.1 + (e_62594 * 0.82))), Value((0.84 + (u_62595 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t136579, NM(82), SITE(92958), t136580, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t136581[] = {K_62586}; call(G.out4_1853, undefined, t136581, uint32_t(1)); }))) {
{
(void)({ const Value t136582[] = {K_62586, q2_62587, Value(1.3), made(SHAPE(1600), {TX(625), Value((-1.0)), TX(934)})}; call(G.one3_1856, undefined, t136582, uint32_t(4)); });
(void)({ const Value t136583[] = {K_62586, q2_62587, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1856, undefined, t136583, uint32_t(5)); });
(void)({ const Value t136584 = K_62586; ({ const Value t136585[] = {add(get(q2_62587, NM(77), SITE(92959)), Value(6.3)), get(q2_62587, NM(108), SITE(92960)), ({ const Value t136586[] = {K_62586, get(q2_62587, NM(110), SITE(92961))}; call(G.kids_401, undefined, t136586, uint32_t(2)); })}; invoke(t136584, NM(125), SITE(92962), t136585, uint32_t(3)); }); });
}
}
return undefined;
}
// open4 61615
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value e_62744 = c[0]; 
return ({ const Value t136917 = ({ const Value t136915[] = {e_62744}; call(G.warm7_1864, undefined, t136915, uint32_t(1)); }); !truthy(t136917) ? t136917 : ({ const Value t136916[] = {e_62744}; call(G.day3_1866, undefined, t136916, uint32_t(1)); }); });
}
// function 61798
Value w10067(const Call& c) { (void)c;     Value e_62775 = c[0]; 
return Value(less(get(get(e_62775, NM(120), SITE(93186)), NM(40), SITE(93187)), Value(1700.0), 0));
}
// function 62002
Value w10078(const Call& c) { (void)c;      
return Value(0.0);
}
// hitcher 63405
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63542 = c[0]; Value q2_63543 = c[1]; Value T4_63544 = c[2]; 
Value P14_63545 = ({ const Value t139184[] = {K_63542, q2_63543, T4_63544}; call(G.straight_1926, undefined, t139184, uint32_t(3)); }); Value o_63546 = ({ const Value t139185 = K_63542; ({ const Value t139186[] = {get(q2_63543, NM(110), SITE(94582))}; invoke(t139185, NM(353), SITE(94583), t139186, uint32_t(1)); }); }); Value word3_63547 = ({ Value t139187 = listed({TX(7483), TX(7484), TX(7485), TX(7486), TX(7487)}); element(t139187, Jmod(num(get(q2_63543, NM(110), SITE(94584))), 5.0)); });
(void)({ const Value t139188 = K_63542; ({ const Value t139189[] = {get(q2_63543, NM(77), SITE(94585)), get(q2_63543, NM(108), SITE(94586)), ({ Obj* t139190 = object(5); copyInto(t139190, o_63546); t139190->put(NM(143), Value((less(({ const Value t139191 = T4_63544; ({ const Value t139192[] = {Value(2.0)}; invoke(t139191, NM(126), SITE(94587), t139192, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t139190->put(NM(144), ({ Value t139193 = G.HATS2_1927; element(t139193, Jmod(num(get(q2_63543, NM(110), SITE(94588))), 4.0)); })); t139190->put(NM(113), ((std::fabs(({ Value t139194 = get(q2_63543, NM(77), SITE(94589)); (num(t139194) - num(get(K_63542, NM(77), SITE(94590)))); })) < 70.0) ? TX(959) : TX(61))); t139190->put(NM(114), Value((-1.0))); Value{t139190}; })}; invoke(t139188, NM(125), SITE(94591), t139189, uint32_t(3)); }); });
(void)({ const Value t139195 = P14_63545; ({ const Value t139196[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t139197 = T4_63544; ({ const Value t139198[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t139197, NM(161), SITE(94592), t139198, uint32_t(1)); }); })}; invoke(t139195, NM(245), SITE(94593), t139196, uint32_t(2)); }); });
(void)({ const Value t139199 = P14_63545; ({ const Value t139200[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t139201 = T4_63544; ({ const Value t139202[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t139201, NM(161), SITE(94594), t139202, uint32_t(1)); }); })}; invoke(t139199, NM(245), SITE(94595), t139200, uint32_t(2)); }); });
(void)({ const Value t139203 = P14_63545; ({ const Value t139204[] = {word3_63547, Value(1.6), Value(0.14), Value(0.28), ({ const Value t139205 = K_63542; ({ const Value t139206[] = {G.BLACK8_1884, Value(0.85)}; invoke(t139205, NM(233), SITE(94596), t139206, uint32_t(2)); }); })}; invoke(t139203, NM(37), SITE(94597), t139204, uint32_t(5)); }); });
return undefined;
}
// rooms 64306
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value K_63952 = c[0]; Value P14_63953 = c[1]; Value a2_63954 = c[2]; Value b_63955 = c[3]; Value w_63956 = c[4]; Value h4_63957 = c[5]; Value s2_63958 = c[6]; 
if (less(get(get(K_63952, NM(171), SITE(95038)), NM(203), SITE(95039)), Value(0.02), 0)) {
return undefined;
}
Value nx_63959 = ({ const Value t140035[] = {Value(Jround((num(w_63956) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_220, undefined, t140035, uint32_t(3)); }); Value ny_63960 = ({ const Value t140036[] = {Value(Jround((num(h4_63957) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_220, undefined, t140036, uint32_t(3)); });
(void)({ const Value t140037 = P14_63953; ({ const Value t140038[] = {add(a2_63954, Value(1.4)), add(b_63955, Value(2.0)), nx_63959, ny_63960, Value(((num(w_63956) - 2.0) / num(nx_63959))), Value(((num(h4_63957) - 2.0) / num(ny_63960))), Value(Jmax(1.4, ((num(w_63956) / num(nx_63959)) * 0.5))), Value(Jmax(1.4, ((num(h4_63957) / num(ny_63960)) * 0.4))), s2_63958, made(SHAPE(1237), {Value(0.6)})}; invoke(t140037, NM(254), SITE(95040), t140038, uint32_t(10)); }); });
return undefined;
}
// regions5 64725
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value old3_64050 = c[0]; Value plain11_64051 = c[1]; 
const Value t140195 = old3_64050; needObject(t140195); Value basin2_64052 = get(t140195, NM(2990), SITE(95184)); Value mojave_64053 = get(t140195, NM(2991), SITE(95185)); Value buttes2_64054 = get(t140195, NM(1514), SITE(95186)); Value town2_64055 = get(t140195, NM(99), SITE(95187)); Value wild3_64056 = get(mojave_64053, NM(1133), SITE(95188)); Value water5_64057 = made(SHAPE(1636), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_64058 = Value(function(w10327, "only2", 1, {}, 2));
return made(SHAPE(1637), {({ Obj* t140196 = object(36); copyInto(t140196, basin2_64052); t140196->put(NM(64), TX(7517)); t140196->put(NM(422), Value(1284.0)); t140196->put(NM(70), Value(14000.0)); t140196->put(NM(474), Value(1.4)); t140196->put(NM(397), listed({Value(1300.0), Value(2100.0)})); t140196->put(NM(475), Value(0.3)); t140196->put(NM(288), Value(3.0)); t140196->put(NM(126), listed({Value(6000.0), Value(20000.0)})); t140196->put(NM(437), Value(0.92)); t140196->put(NM(441), Value(30.0)); t140196->put(NM(273), Value(5.6)); t140196->put(NM(2948), Value(true)); t140196->put(NM(1408), Value(true)); t140196->put(NM(338), Value(false)); t140196->put(NM(1467), Value(0.0)); t140196->put(NM(537), get(G.SHAPE3_1951, NM(2992), SITE(95189))); t140196->put(NM(303), Value(2300.0)); t140196->put(NM(456), Value(3400.0)); t140196->put(NM(1347), listed({Value(124.0), Value(112.0), Value(112.0)})); t140196->put(NM(449), Value(array())); t140196->put(NM(364), listed({Value(244.0), Value(242.0), Value(236.0)})); t140196->put(NM(850), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t140196->put(NM(1409), Value(0.1)); t140196->put(NM(339), listed({Value(198.0), Value(190.0), Value(180.0)})); t140196->put(NM(197), Value(array())); t140196->put(NM(219), Value(0.02)); t140196->put(NM(86), Value(0.0)); t140196->put(NM(1356), Value(0.0)); t140196->put(NM(1406), listed({Value(190.0), Value(178.0), Value(136.0)})); t140196->put(NM(892), Value(function(w10329, "species", 1, {}, 2))); t140196->put(NM(455), listed({listed({TX(7518), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7519), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7520), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7521), Value(259.0), Value(259.0)}), listed({TX(7518), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1779), Value(1400.0), Value(2600.0)}), listed({TX(7522), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7523), Value(1700.0), Value(2700.0)})})); t140196->put(NM(1067), Value(true)); t140196->put(NM(490), listed({listed({TX(6497), Value(1.0)}), listed({TX(6500), Value(1.0)}), listed({TX(6821), Value(1.4)}), listed({TX(7524), Value(0.8)}), listed({TX(7267), Value(0.6)})})); t140196->put(NM(1133), listed({listed({TX(7525), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7526), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7527), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2000}), listed({TX(7528), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7529), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7530), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7531), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10330, "", 1, {}, 2))}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7532), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1998}), listed({TX(7533), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7499), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t140196->put(NM(1430), listed({listed({TX(196), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(7534), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7535), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7536), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1997})})); Value{t140196}; }), ({ Obj* t140197 = object(29); copyInto(t140197, mojave_64053); t140197->put(NM(64), TX(7537)); t140197->put(NM(422), Value(1180.0)); t140197->put(NM(70), Value(7000.0)); t140197->put(NM(474), Value(44.0)); t140197->put(NM(397), listed({Value(600.0), Value(980.0)})); t140197->put(NM(475), Value(6.0)); t140197->put(NM(126), listed({Value(1100.0), Value(5200.0)})); t140197->put(NM(437), Value(0.52)); t140197->put(NM(441), Value(24.0)); t140197->put(NM(273), Value(4.0)); t140197->put(NM(1067), Value(false)); t140197->put(NM(338), Value(false)); t140197->put(NM(3000), Value(true)); t140197->put(NM(537), ({ const Value t140198[] = {made(SHAPE(1638), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_64051, undefined, t140198, uint32_t(1)); })); t140197->put(NM(303), Value(1700.0)); t140197->put(NM(456), Value(2600.0)); t140197->put(NM(1347), listed({Value(150.0), Value(120.0), Value(98.0)})); t140197->put(NM(364), listed({Value(180.0), Value(152.0), Value(114.0)})); t140197->put(NM(850), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t140197->put(NM(339), listed({Value(186.0), Value(154.0), Value(124.0)})); t140197->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7539), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7540), Value(0.3), Value(0.7), Value(0.05)})})); t140197->put(NM(219), Value(1.5)); t140197->put(NM(1356), Value(0.12)); t140197->put(NM(60), Value(0.5)); t140197->put(NM(892), Value(function(w10331, "species", 1, {}, 2))); t140197->put(NM(455), listed({listed({TX(7541), Value(130.0), Value(230.0)}), listed({TX(7542), Value(300.0), Value(560.0)}), listed({TX(7541), Value(160.0), Value(300.0)}), listed({TX(7543), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7542), Value(340.0), Value(620.0)}), listed({TX(7544), Value(130.0), Value(240.0)}), listed({TX(7545), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7546), Value(260.0), Value(460.0)})})); t140197->put(NM(1133), ({ Arr* t140199 = array(10); t140199->push(listed({TX(7547), Value(4.0), Value(54.0), Value(72.0)})); t140199->push(listed({TX(7548), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})); t140199->push(listed({TX(7549), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2000})); t140199->push(listed({TX(7550), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999})); t140199->push(listed({TX(7532), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1998})); t140199->push(listed({TX(1021), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001})); t140199->push(listed({TX(7551), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1997})); t140199->push(listed({TX(7552), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1997})); spread(t140199, ({ const Value t140200[] = {wild3_64056, TX(776), TX(777), TX(6732), TX(7553), TX(620), TX(1809), TX(7252), TX(7554), TX(941), TX(1812)}; call(only2_64058, undefined, t140200, uint32_t(11)); })); t140199->push(listed({TX(1296), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001})); Value{t140199}; })); t140197->put(NM(1430), listed({listed({TX(7555), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(196), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(753), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2000})})); Value{t140197}; }), ({ Obj* t140201 = object(35); copyInto(t140201, buttes2_64054); t140201->put(NM(64), TX(7556)); t140201->put(NM(499), Value(0.06)); t140201->put(NM(422), Value(1480.0)); t140201->put(NM(70), Value(5200.0)); t140201->put(NM(474), Value(60.0)); t140201->put(NM(397), listed({Value(420.0), Value(700.0)})); t140201->put(NM(475), Value(7.0)); t140201->put(NM(288), Value(7.6)); t140201->put(NM(415), Value(44.0)); t140201->put(NM(416), Value(24.0)); t140201->put(NM(126), listed({Value(280.0), Value(2200.0)})); t140201->put(NM(437), Value(0.34)); t140201->put(NM(441), Value(24.0)); t140201->put(NM(273), Value(3.2)); t140201->put(NM(1514), Value(0.0)); t140201->put(NM(1823), Value(true)); t140201->put(NM(468), Value(90.0)); t140201->put(NM(537), get(G.SHAPE3_1951, NM(2994), SITE(95190))); t140201->put(NM(303), Value(1500.0)); t140201->put(NM(456), Value(2400.0)); t140201->put(NM(1347), listed({Value(172.0), Value(104.0), Value(78.0)})); t140201->put(NM(1422), Value(true)); t140201->put(NM(1467), Value(0.1)); t140201->put(NM(364), listed({Value(184.0), Value(116.0), Value(80.0)})); t140201->put(NM(850), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t140201->put(NM(339), listed({Value(190.0), Value(104.0), Value(70.0)})); t140201->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7539), Value(0.4), Value(0.8), Value(0.08)})})); t140201->put(NM(219), Value(0.72)); t140201->put(NM(1356), Value(0.5)); t140201->put(NM(892), Value(function(w10332, "species", 1, {}, 2))); t140201->put(NM(449), listed({listed({TX(56), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(420.0)})})); t140201->put(NM(455), listed({listed({TX(7557), Value(300.0), Value(520.0)}), listed({TX(7558), Value(150.0), Value(260.0)}), listed({TX(7559), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7560), Value(330.0), Value(560.0)}), listed({TX(7561), Value(151.0), Value(168.0)}), listed({TX(7562), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7558), Value(180.0), Value(320.0)}), listed({TX(7563), Value(420.0), Value(760.0)}), listed({TX(7560), Value(330.0), Value(560.0)}), listed({TX(7557), Value(340.0), Value(600.0)})})); t140201->put(NM(1133), listed({listed({TX(7564), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7565), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7566), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7567), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2000}), listed({TX(7568), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7547), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7569), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7570), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2000}), listed({TX(7551), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1997}), listed({TX(7571), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1997}), listed({TX(620), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7572), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(759), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2000}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6732), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7550), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999}), listed({TX(7532), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1998})})); t140201->put(NM(1430), listed({listed({TX(7573), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2000}), listed({TX(7535), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7574), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140201}; }), ({ Obj* t140202 = object(28); copyInto(t140202, town2_64055); t140202->put(NM(64), TX(7575)); t140202->put(NM(446), TX(38)); t140202->put(NM(1067), Value(false)); t140202->put(NM(577), Value(true)); t140202->put(NM(422), Value(620.0)); t140202->put(NM(437), Value(0.84)); t140202->put(NM(126), listed({Value(1600.0), Value(5000.0)})); t140202->put(NM(441), Value(5.0)); t140202->put(NM(273), Value(2.2)); t140202->put(NM(461), Value(false)); t140202->put(NM(881), TX(203)); t140202->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95191))); t140202->put(NM(457), listed({Value(500.0), Value(900.0)})); t140202->put(NM(364), listed({Value(150.0), Value(136.0), Value(118.0)})); t140202->put(NM(850), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t140202->put(NM(1409), Value(0.0)); t140202->put(NM(219), Value(0.02)); t140202->put(NM(86), Value(0.0)); t140202->put(NM(197), Value(array())); t140202->put(NM(60), Value(1.6)); t140202->put(NM(588), TX(38)); t140202->put(NM(480), Value(13.0)); t140202->put(NM(455), listed({listed({TX(7576), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7577), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6582), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7578), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7576), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7579), Value(210.0), Value(260.0), Value(1.0)})})); t140202->put(NM(892), Value(function(w10333, "species", 1, {}, 2))); t140202->put(NM(490), listed({listed({TX(6498), Value(2.0)}), listed({TX(6822), Value(1.6)}), listed({TX(6821), Value(1.0)}), listed({TX(6500), Value(0.6)})})); t140202->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7581), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7582), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7583), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7584), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6508), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7499), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)})})); t140202->put(NM(1430), listed({listed({TX(7586), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7587), Value(1.6), Value(0.0), Value(0.0)})})); Value{t140202}; }), ({ Obj* t140203 = object(30); copyInto(t140203, town2_64055); t140203->put(NM(64), TX(7588)); t140203->put(NM(446), TX(1906)); t140203->put(NM(1067), Value(false)); t140203->put(NM(2162), Value(true)); t140203->put(NM(1539), Value(1800.0)); t140203->put(NM(422), Value(690.0)); t140203->put(NM(397), listed({Value(460.0), Value(620.0)})); t140203->put(NM(437), Value(0.5)); t140203->put(NM(126), listed({Value(600.0), Value(2400.0)})); t140203->put(NM(441), Value(5.0)); t140203->put(NM(273), Value(2.6)); t140203->put(NM(461), Value(false)); t140203->put(NM(881), TX(203)); t140203->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95192))); t140203->put(NM(457), listed({Value(500.0), Value(1000.0)})); t140203->put(NM(364), listed({Value(166.0), Value(142.0), Value(112.0)})); t140203->put(NM(850), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t140203->put(NM(1409), Value(0.22)); t140203->put(NM(219), Value(0.3)); t140203->put(NM(86), Value(0.62)); t140203->put(NM(197), Value(array())); t140203->put(NM(60), Value(1.2)); t140203->put(NM(588), TX(52)); t140203->put(NM(480), Value(15.0)); t140203->put(NM(455), listed({listed({TX(7589), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7590), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2388), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7591), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7592), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7593), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7590), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7589), Value(90.0), Value(130.0), Value(1.0)})})); t140203->put(NM(892), Value(function(w10334, "species", 1, {}, 2))); t140203->put(NM(490), listed({listed({TX(6498), Value(2.0)}), listed({TX(2057), Value(2.0)}), listed({TX(6500), Value(1.0)}), listed({TX(6822), Value(0.6)}), listed({TX(6821), Value(0.8)})})); t140203->put(NM(1133), listed({listed({TX(7594), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7595), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7596), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7597), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7598), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7599), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7600), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7601), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7602), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7552), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7603), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1997})})); t140203->put(NM(1430), listed({listed({TX(776), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140203}; }), ({ Obj* t140204 = object(38); copyInto(t140204, mojave_64053); copyInto(t140204, water5_64057); t140204->put(NM(64), TX(7604)); t140204->put(NM(422), add(get(G.LEVEL4_1942, NM(1523), SITE(95193)), Value(10.0))); t140204->put(NM(70), Value(2600.0)); t140204->put(NM(474), Value(5.0)); t140204->put(NM(397), listed({Value(340.0), Value(480.0)})); t140204->put(NM(475), Value(2.6)); t140204->put(NM(288), Value(7.0)); t140204->put(NM(415), Value(55.0)); t140204->put(NM(416), Value(26.0)); t140204->put(NM(126), listed({Value(260.0), Value(1700.0)})); t140204->put(NM(437), Value(0.24)); t140204->put(NM(441), Value(13.0)); t140204->put(NM(273), Value(4.0)); t140204->put(NM(423), add(get(G.LEVEL4_1942, NM(1523), SITE(95194)), Value(6.0))); t140204->put(NM(350), Value((-0.5))); t140204->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1942, NM(1523), SITE(95195)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t140204->put(NM(340), get(G.BANK3_1943, NM(1523), SITE(95196))); t140204->put(NM(47), Value(true)); t140204->put(NM(537), get(G.SHAPE3_1951, NM(1523), SITE(95197))); t140204->put(NM(1347), listed({Value(146.0), Value(98.0), Value(78.0)})); t140204->put(NM(303), Value(900.0)); t140204->put(NM(456), Value(1700.0)); t140204->put(NM(1467), Value(0.0)); t140204->put(NM(468), Value(90.0)); t140204->put(NM(364), listed({Value(172.0), Value(128.0), Value(96.0)})); t140204->put(NM(850), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t140204->put(NM(1409), Value(0.2)); t140204->put(NM(339), listed({Value(152.0), Value(98.0), Value(76.0)})); t140204->put(NM(219), Value(0.34)); t140204->put(NM(86), Value(0.0)); t140204->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140204->put(NM(892), Value(function(w10335, "species", 1, {}, 2))); t140204->put(NM(455), listed({listed({TX(7605), Value(260.0), Value(300.0)}), listed({TX(7606), Value(160.0), Value(235.0)}), listed({TX(7607), Value(130.0), Value(170.0)}), listed({TX(7608), Value(108.0), Value(126.0)}), listed({TX(7609), Value(152.0), Value(210.0)}), listed({TX(7610), Value(108.0), Value(124.0)}), listed({TX(7606), Value(160.0), Value(252.0)}), listed({TX(7607), Value(130.0), Value(170.0)})})); t140204->put(NM(490), listed({listed({TX(6497), Value(2.4)}), listed({TX(7267), Value(1.6)}), listed({TX(7553), Value(1.4)}), listed({TX(6822), Value(0.6)})})); t140204->put(NM(1133), listed({listed({TX(7611), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7612), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(2093), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7613), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(770), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7551), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7252), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001}), listed({TX(7614), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10336, "", 1, {}, 2))}), listed({TX(7550), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1999}), listed({TX(7499), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t140204->put(NM(1430), listed({listed({TX(7615), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(196), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1998})})); Value{t140204}; }), ({ Obj* t140205 = object(46); copyInto(t140205, basin2_64052); t140205->put(NM(64), TX(7616)); t140205->put(NM(499), Value(0.15)); t140205->put(NM(478), Value(false)); t140205->put(NM(464), Value(true)); t140205->put(NM(422), Value(2360.0)); t140205->put(NM(70), Value(4200.0)); t140205->put(NM(474), Value(46.0)); t140205->put(NM(397), listed({Value(360.0), Value(540.0)})); t140205->put(NM(475), Value(7.0)); t140205->put(NM(288), Value(7.4)); t140205->put(NM(415), Value(44.0)); t140205->put(NM(416), Value(24.0)); t140205->put(NM(126), listed({Value(220.0), Value(1700.0)})); t140205->put(NM(437), Value(0.3)); t140205->put(NM(441), Value(22.0)); t140205->put(NM(273), Value(4.0)); t140205->put(NM(350), Value(0.1)); t140205->put(NM(468), Value(90.0)); t140205->put(NM(537), get(G.SHAPE3_1951, NM(3001), SITE(95198))); t140205->put(NM(303), Value(1500.0)); t140205->put(NM(456), Value(2400.0)); t140205->put(NM(1347), listed({Value(112.0), Value(118.0), Value(92.0)})); t140205->put(NM(1467), Value(0.4)); t140205->put(NM(1422), Value(true)); t140205->put(NM(423), Value(1200.0)); t140205->put(NM(588), TX(7515)); t140205->put(NM(881), TX(1756)); t140205->put(NM(1407), Value(false)); t140205->put(NM(655), listed({Value(2000.0), Value(3050.0), ({ const Value t140206[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1944, undefined, t140206, uint32_t(2)); })})); t140205->put(NM(364), ({ const Value t140207[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1944, undefined, t140207, uint32_t(2)); })); t140205->put(NM(850), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t140205->put(NM(1409), Value(0.2)); t140205->put(NM(339), listed({Value(150.0), Value(132.0), Value(116.0)})); t140205->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.1)})})); t140205->put(NM(219), Value(0.74)); t140205->put(NM(86), Value(0.01)); t140205->put(NM(1356), Value(0.24)); t140205->put(NM(1406), listed({Value(156.0), Value(158.0), Value(92.0)})); t140205->put(NM(1421), Value(3000.0)); t140205->put(NM(892), Value(function(w10337, "species", 3, {}, 2))); t140205->put(NM(455), listed({listed({TX(7617), Value(151.0), Value(164.0)}), listed({TX(7618), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7619), Value(300.0), Value(460.0)}), listed({TX(7620), Value(151.0), Value(164.0)}), listed({TX(7621), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7622), Value(151.0), Value(170.0)}), listed({TX(7617), Value(151.0), Value(164.0)}), listed({TX(7623), Value(420.0), Value(760.0)})})); t140205->put(NM(490), listed({listed({TX(7624), Value(2.4)}), listed({TX(7267), Value(1.8)}), listed({TX(6500), Value(1.4)}), listed({TX(2057), Value(2.0)})})); t140205->put(NM(449), listed({listed({TX(56), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t140205->put(NM(1133), listed({listed({TX(7625), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7626), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7627), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2001}), listed({TX(7628), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2003}), listed({TX(7629), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7630), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2002}), listed({TX(7631), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2002}), listed({TX(7632), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2004}), listed({TX(7633), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7550), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999}), listed({TX(759), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(7634), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7635), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7568), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})})); t140205->put(NM(1430), listed({listed({TX(753), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2000}), listed({TX(7636), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1997}), listed({TX(7574), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140205}; }), ({ Obj* t140208 = object(47); copyInto(t140208, basin2_64052); copyInto(t140208, water5_64057); t140208->put(NM(64), TX(7637)); t140208->put(NM(499), Value(1.01)); t140208->put(NM(478), Value(false)); t140208->put(NM(464), Value(false)); t140208->put(NM(422), add(get(G.LEVEL4_1942, NM(1529), SITE(95199)), Value(9.0))); t140208->put(NM(70), Value(2600.0)); t140208->put(NM(474), Value(5.0)); t140208->put(NM(397), listed({Value(340.0), Value(470.0)})); t140208->put(NM(475), Value(2.6)); t140208->put(NM(288), Value(6.0)); t140208->put(NM(415), Value(55.0)); t140208->put(NM(416), Value(26.0)); t140208->put(NM(126), listed({Value(240.0), Value(1600.0)})); t140208->put(NM(437), Value(0.24)); t140208->put(NM(441), Value(14.0)); t140208->put(NM(273), Value(3.0)); t140208->put(NM(423), add(get(G.LEVEL4_1942, NM(1529), SITE(95200)), Value(5.0))); t140208->put(NM(350), Value(0.1)); t140208->put(NM(468), Value(80.0)); t140208->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1942, NM(1529), SITE(95201)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t140208->put(NM(340), get(G.BANK3_1943, NM(1529), SITE(95202))); t140208->put(NM(3002), Value(true)); t140208->put(NM(537), get(G.SHAPE3_1951, NM(1529), SITE(95203))); t140208->put(NM(1347), listed({Value(122.0), Value(122.0), Value(116.0)})); t140208->put(NM(303), Value(900.0)); t140208->put(NM(456), Value(1700.0)); t140208->put(NM(1467), Value(0.1)); t140208->put(NM(588), TX(7515)); t140208->put(NM(1407), Value(false)); t140208->put(NM(881), TX(1756)); t140208->put(NM(364), listed({Value(128.0), Value(118.0), Value(86.0)})); t140208->put(NM(850), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t140208->put(NM(1409), Value(0.16)); t140208->put(NM(339), listed({Value(168.0), Value(162.0), Value(152.0)})); t140208->put(NM(655), listed({add(get(G.LEVEL4_1942, NM(1529), SITE(95204)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t140208->put(NM(219), Value(0.52)); t140208->put(NM(86), Value(0.05)); t140208->put(NM(197), Value(array())); t140208->put(NM(1406), listed({Value(150.0), Value(148.0), Value(92.0)})); t140208->put(NM(1421), Value(2700.0)); t140208->put(NM(892), Value(function(w10338, "species", 1, {}, 2))); t140208->put(NM(455), listed({listed({TX(7638), Value(500.0), Value(900.0)}), listed({TX(7639), Value(175.0), Value(250.0)}), listed({TX(7640), Value(151.0), Value(170.0)}), listed({TX(7641), Value(160.0), Value(250.0)}), listed({TX(7642), Value(500.0), Value(900.0)}), listed({TX(7639), Value(170.0), Value(252.0)}), listed({TX(7643), Value(500.0), Value(900.0)}), listed({TX(7638), Value(500.0), Value(900.0)}), listed({TX(7623), Value(700.0), Value(1200.0)})})); t140208->put(NM(490), listed({listed({TX(6497), Value(1.6)}), listed({TX(7624), Value(1.8)}), listed({TX(7267), Value(1.2)}), listed({TX(6500), Value(1.4)}), listed({TX(2057), Value(1.4)})})); t140208->put(NM(1133), listed({listed({TX(7644), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7645), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(1102), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7646), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7547), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7647), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2002}), listed({TX(7630), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2002}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7626), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7612), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7614), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10339, "", 1, {}, 2))}), listed({TX(7648), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7550), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1999})})); t140208->put(NM(1430), listed({listed({TX(7582), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(753), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000})})); Value{t140208}; }), ({ Obj* t140209 = object(32); copyInto(t140209, mojave_64053); t140209->put(NM(64), TX(7649)); t140209->put(NM(422), Value(700.0)); t140209->put(NM(70), Value(12000.0)); t140209->put(NM(474), Value(8.0)); t140209->put(NM(397), listed({Value(900.0), Value(1500.0)})); t140209->put(NM(475), Value(1.4)); t140209->put(NM(288), Value(3.4)); t140209->put(NM(126), listed({Value(3500.0), Value(12000.0)})); t140209->put(NM(437), Value(0.8)); t140209->put(NM(441), Value(24.0)); t140209->put(NM(273), Value(5.0)); t140209->put(NM(1067), Value(false)); t140209->put(NM(338), Value(true)); t140209->put(NM(1467), Value(1.0)); t140209->put(NM(537), get(G.SHAPE3_1951, NM(3003), SITE(95205))); t140209->put(NM(303), Value(1500.0)); t140209->put(NM(456), Value(2300.0)); t140209->put(NM(881), TX(1756)); t140209->put(NM(1347), listed({Value(142.0), Value(112.0), Value(94.0)})); t140209->put(NM(449), Value(array())); t140209->put(NM(364), listed({Value(192.0), Value(168.0), Value(132.0)})); t140209->put(NM(850), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t140209->put(NM(219), Value(0.26)); t140209->put(NM(86), Value(0.0)); t140209->put(NM(1356), Value(0.0)); t140209->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140209->put(NM(892), Value(function(w10340, "species", 1, {}, 2))); t140209->put(NM(455), listed({listed({TX(7650), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7651), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7652), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7653), Value(420.0), Value(760.0)}), listed({TX(7650), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7654), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7655), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7523), Value(1700.0), Value(2700.0)})})); t140209->put(NM(490), listed({listed({TX(6821), Value(2.4)}), listed({TX(7524), Value(1.4)}), listed({TX(7267), Value(1.0)}), listed({TX(7553), Value(1.4)}), listed({TX(6822), Value(1.0)})})); t140209->put(NM(1133), listed({listed({TX(7656), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7657), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7536), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1997}), listed({TX(7658), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7659), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7660), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(967), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001}), listed({TX(776), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7499), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2000}), listed({TX(7531), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10341, "", 1, {}, 2))}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6732), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(7532), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1998})})); t140209->put(NM(1430), listed({listed({TX(196), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(7661), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1997}), listed({TX(7662), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2000})})); Value{t140209}; }), ({ Obj* t140210 = object(35); copyInto(t140210, get(old3_64050, NM(3004), SITE(95206))); t140210->put(NM(64), TX(7663)); t140210->put(NM(499), Value(0.15)); t140210->put(NM(422), Value(1420.0)); t140210->put(NM(70), Value(5000.0)); t140210->put(NM(474), Value(60.0)); t140210->put(NM(397), listed({Value(420.0), Value(680.0)})); t140210->put(NM(475), Value(7.0)); t140210->put(NM(288), Value(7.4)); t140210->put(NM(415), Value(44.0)); t140210->put(NM(416), Value(24.0)); t140210->put(NM(126), listed({Value(300.0), Value(2400.0)})); t140210->put(NM(437), Value(0.36)); t140210->put(NM(441), Value(20.0)); t140210->put(NM(273), Value(4.0)); t140210->put(NM(3005), Value(true)); t140210->put(NM(468), Value(90.0)); t140210->put(NM(537), ({ const Value t140211[] = {made(SHAPE(1638), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_64051, undefined, t140211, uint32_t(1)); })); t140210->put(NM(303), Value(1300.0)); t140210->put(NM(456), Value(2100.0)); t140210->put(NM(1347), listed({Value(148.0), Value(104.0), Value(84.0)})); t140210->put(NM(1422), Value(true)); t140210->put(NM(881), TX(1756)); t140210->put(NM(350), Value((-0.44))); t140210->put(NM(364), listed({Value(162.0), Value(120.0), Value(90.0)})); t140210->put(NM(850), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t140210->put(NM(339), listed({Value(166.0), Value(104.0), Value(78.0)})); t140210->put(NM(219), Value(0.6)); t140210->put(NM(86), Value(0.03)); t140210->put(NM(1356), Value(0.42)); t140210->put(NM(892), Value(function(w10342, "species", 1, {}, 2))); t140210->put(NM(455), listed({listed({TX(7664), Value(1810.0), Value(1900.0)}), listed({TX(7665), Value(520.0), Value(900.0)}), listed({TX(7666), Value(260.0), Value(460.0)}), listed({TX(7667), Value(151.0), Value(164.0)}), listed({TX(7668), Value(700.0), Value(1200.0)}), listed({TX(7546), Value(170.0), Value(340.0)}), listed({TX(7664), Value(1810.0), Value(1900.0)}), listed({TX(7665), Value(560.0), Value(900.0)}), listed({TX(7666), Value(280.0), Value(480.0)}), listed({TX(7669), Value(100.0), Value(180.0), Value(1.0)})})); t140210->put(NM(449), listed({listed({TX(56), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(340.0)})})); t140210->put(NM(1133), listed({listed({TX(7670), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1997}), listed({TX(7671), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7672), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7673), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7674), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7675), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(770), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(941), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1807), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7676), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7553), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1997}), listed({TX(7499), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7677), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2000}), listed({TX(620), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})})); t140210->put(NM(1430), listed({listed({TX(7678), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2000}), listed({TX(7679), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7680), Value(1.0), Value(54.0), Value(60.0)})})); Value{t140210}; }), ({ Obj* t140212 = object(32); copyInto(t140212, buttes2_64054); t140212->put(NM(64), TX(7681)); t140212->put(NM(422), Value(1660.0)); t140212->put(NM(70), Value(6000.0)); t140212->put(NM(474), Value(36.0)); t140212->put(NM(397), listed({Value(480.0), Value(800.0)})); t140212->put(NM(475), Value(5.0)); t140212->put(NM(126), listed({Value(700.0), Value(3600.0)})); t140212->put(NM(437), Value(0.46)); t140212->put(NM(441), Value(25.0)); t140212->put(NM(273), Value(5.0)); t140212->put(NM(1514), Value(0.0)); t140212->put(NM(1158), Value(true)); t140212->put(NM(537), get(G.SHAPE3_1951, NM(2998), SITE(95207))); t140212->put(NM(303), Value(1700.0)); t140212->put(NM(456), Value(2700.0)); t140212->put(NM(1347), listed({Value(156.0), Value(108.0), Value(100.0)})); t140212->put(NM(1467), Value(0.1)); t140212->put(NM(364), listed({Value(186.0), Value(162.0), Value(140.0)})); t140212->put(NM(850), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t140212->put(NM(339), listed({Value(172.0), Value(128.0), Value(116.0)})); t140212->put(NM(197), listed({listed({TX(1829), Value(0.2), Value(0.5), Value(0.07)})})); t140212->put(NM(219), Value(0.16)); t140212->put(NM(1356), Value(0.0)); t140212->put(NM(86), Value(0.0)); t140212->put(NM(1406), listed({Value(176.0), Value(156.0), Value(104.0)})); t140212->put(NM(892), Value(function(w10343, "species", 1, {}, 2))); t140212->put(NM(449), listed({listed({TX(56), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t140212->put(NM(455), listed({listed({TX(7682), Value(130.0), Value(220.0)}), listed({TX(7683), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7684), Value(96.0), Value(103.0)}), listed({TX(7685), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7682), Value(150.0), Value(260.0)}), listed({TX(7686), Value(151.0), Value(166.0)}), listed({TX(7561), Value(151.0), Value(168.0)})})); t140212->put(NM(490), listed({listed({TX(7267), Value(2.0)}), listed({TX(7553), Value(1.6)}), listed({TX(7624), Value(1.4)}), listed({TX(6500), Value(1.6)})})); t140212->put(NM(1133), listed({listed({TX(7687), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7688), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2000}), listed({TX(7689), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7690), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7691), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2001}), listed({TX(476), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7464), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1997}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7572), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7635), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7679), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6732), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(967), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7252), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1997})})); t140212->put(NM(1430), listed({listed({TX(7555), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7535), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7574), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140212}; }), ({ Obj* t140213 = object(38); copyInto(t140213, basin2_64052); t140213->put(NM(64), TX(7692)); t140213->put(NM(478), Value(false)); t140213->put(NM(350), Value(0.1)); t140213->put(NM(422), Value(1500.0)); t140213->put(NM(70), Value(9000.0)); t140213->put(NM(474), Value(10.0)); t140213->put(NM(397), listed({Value(760.0), Value(1200.0)})); t140213->put(NM(475), Value(1.6)); t140213->put(NM(288), Value(4.0)); t140213->put(NM(126), listed({Value(1800.0), Value(8000.0)})); t140213->put(NM(437), Value(0.74)); t140213->put(NM(441), Value(18.0)); t140213->put(NM(273), Value(3.4)); t140213->put(NM(60), Value(0.6)); t140213->put(NM(1467), Value(0.8)); t140213->put(NM(3006), Value(true)); t140213->put(NM(537), get(G.SHAPE3_1951, NM(3003), SITE(95208))); t140213->put(NM(303), Value(1200.0)); t140213->put(NM(456), Value(2000.0)); t140213->put(NM(881), TX(1756)); t140213->put(NM(1407), Value(false)); t140213->put(NM(1347), listed({Value(128.0), Value(108.0), Value(94.0)})); t140213->put(NM(588), TX(1799)); t140213->put(NM(468), Value(100.0)); t140213->put(NM(364), listed({Value(146.0), Value(138.0), Value(96.0)})); t140213->put(NM(850), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t140213->put(NM(1409), Value(0.72)); t140213->put(NM(219), Value(0.22)); t140213->put(NM(86), Value(0.1)); t140213->put(NM(1356), Value(0.0)); t140213->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.05)})})); t140213->put(NM(1406), listed({Value(146.0), Value(156.0), Value(84.0)})); t140213->put(NM(892), Value(function(w10344, "species", 1, {}, 2))); t140213->put(NM(455), listed({listed({TX(7693), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7694), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7695), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7696), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7697), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7693), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7698), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7699), Value(92.0), Value(150.0), Value(1.0)})})); t140213->put(NM(490), listed({listed({TX(6500), Value(2.0)}), listed({TX(7267), Value(2.0)}), listed({TX(6499), Value(1.6)}), listed({TX(7700), Value(1.4)}), listed({TX(7296), Value(1.4)})})); t140213->put(NM(1133), listed({listed({TX(7701), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2000}), listed({TX(7702), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2004}), listed({TX(7703), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2004}), listed({TX(7704), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(7705), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1997}), listed({TX(7706), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7707), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7708), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7709), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7710), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7602), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1809), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7711), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7712), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1997}), listed({TX(1805), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7713), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2001})})); t140213->put(NM(1430), listed({listed({TX(1792), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2000}), listed({TX(7714), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1997}), listed({TX(7715), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2000})})); Value{t140213}; })});
}
// cars2 65699
Value w10376(const Call& c) { (void)c;     Value K_64191 = c[0]; Value i_64192 = c[1]; Value z_64193 = c[2]; Value l_64194 = c[3]; 
for (Walk t140349(l_64194); t140349.next();) { const Value t140350 = listOf(t140349.now()); Value d_64195 = element(t140350, 0.0); Value k_64196 = element(t140350, 1.0); Value paint4_64197 = element(t140350, 2.0); Value t140351 = element(t140350, 3.0); if (t140351.undef()) t140351 = Value(1.0); Value dir_64198 = t140351; Value t140352 = element(t140350, 4.0); if (t140352.undef()) t140352 = Value(4.7); Value len2_64199 = t140352;
(void)({ const Value t140353 = K_64191; ({ const Value t140354[] = {made(SHAPE(434), {k_64196, add(get(i_64192, NM(77), SITE(95262)), d_64195), dir_64198, Value(0.0), len2_64199, paint4_64197, Value(0.0), Value(1.0), Value(true)}), z_64193, Value(function(w10377, "", 1, {K_64191, z_64193}, 2))}; invoke(t140353, NM(1475), SITE(95263), t140354, uint32_t(3)); }); });
}
return undefined;
}
// function 66031
Value w10417(const Call& c) { (void)c;     const Value t141022 = listOf(c[0]); Value a2_64459 = element(t141022, 0.0); Value b_64460 = element(t141022, 1.0); 
return listed({a2_64459, Value((num(b_64460) - 0.8))});
}
// volcano 66169
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value K_64538 = c[0]; Value i_64539 = c[1]; Value T4_64540 = c[2]; 
Value P14_64541 = ({ const Value t141244[] = {K_64538, T4_64540}; call(G.kit3_2039, undefined, t141244, uint32_t(2)); }); Value d_64542 = get(get(K_64538, NM(171), SITE(95778)), NM(203), SITE(95779)); double u_64543 = Jmod((num(get(K_64538, NM(123), SITE(95780))) / 46.0), 1.0); double fire4_64544 = ({ double t141248 = ({ Value t141247 = ({ const Value t141245[] = {Value(u_64543), Value(0.04), Value(0.12)}; call(G.ease_223, undefined, t141245, uint32_t(3)); }); (num(t141247) * (1.0 - num(({ const Value t141246[] = {Value(u_64543), Value(0.42), Value(0.52)}; call(G.ease_223, undefined, t141246, uint32_t(3)); })))); }); (t141248 * (0.35 + (0.65 * num(d_64542)))); });
(void)({ const Value t141249 = P14_64541; ({ const Value t141250[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t141249, NM(245), SITE(95781), t141250, uint32_t(2)); }); });
(void)({ const Value t141251 = P14_64541; ({ const Value t141252[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t141251, NM(250), SITE(95782), t141252, uint32_t(2)); }); });
for (Walk t141253(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t141253.next();) { const Value t141254 = listOf(t141253.now()); Value a2_64545 = element(t141254, 0.0); Value b_64546 = element(t141254, 1.0);
(void)({ const Value t141255 = P14_64541; ({ const Value t141256[] = {listed({listed({listed({a2_64545, b_64546}), listed({Value((num(a2_64545) - 0.6)), Value((num(b_64546) * 0.5))}), listed({Value((num(a2_64545) - 1.6)), Value(0.6)})})}), ({ const Value t141257 = K_64538; ({ const Value t141258[] = {({ const Value t141259 = K_64538; ({ const Value t141260[] = {({ const Value t141261 = K_64538; ({ const Value t141262[] = {get(get(K_64538, NM(171), SITE(95783)), NM(78), SITE(95784)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_64538, NM(171), SITE(95785)), NM(263), SITE(95786))))))}; invoke(t141261, NM(234), SITE(95787), t141262, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_64544)}; invoke(t141259, NM(234), SITE(95788), t141260, uint32_t(3)); }); }), Value(0.8)}; invoke(t141257, NM(233), SITE(95789), t141258, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_64541, NM(235), SITE(95790))))))}; invoke(t141255, NM(246), SITE(95791), t141256, uint32_t(3)); }); });
}
if ((fire4_64544 > 0.02)) {
{
{ double e_64547 = 0.0;
for (; (e_64547 < 9.0); (e_64547 = (e_64547 + 1.0))) {
{
Value v_64548 = ({ Value t141264 = get(K_64538, NM(123), SITE(95792)); f58(t141264, 0.7, e_64547, Value(9.0), undefined); });
(void)({ Value t141274 = get(K_64538, NM(128), SITE(95793)); Value t141275 = ({ const Value t141265 = P14_64541; ({ const Value t141266[] = {Value(({ double t141268 = ((num(({ const Value t141267[] = {Value(e_64547), Value(3.0)}; call(G.hash_224, undefined, t141267, uint32_t(2)); })) - 0.5) * 5.0); (t141268 * num(add(Value(1.0), v_64548))); }))}; invoke(t141265, NM(83), SITE(95794), t141266, uint32_t(1)); }); }); Value t141276 = ({ const Value t141269 = P14_64541; ({ const Value t141270[] = {Value((13.6 + (num(v_64548) * 11.0)))}; invoke(t141269, NM(241), SITE(95795), t141270, uint32_t(1)); }); }); double t141277 = ({ double t141271 = (1.5 + (2.0 * num(v_64548))); (t141271 * num(get(P14_64541, NM(235), SITE(95796)))); }); Value t141278 = ({ const Value t141272 = K_64538; ({ const Value t141273[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_64548}; invoke(t141272, NM(234), SITE(95797), t141273, uint32_t(3)); }); }); double t141279 = ((0.5 * fire4_64544) * (1.0 - num(v_64548))); f66(t141274, t141275, t141276, t141277, t141278, Value(t141279), Value(e_64547)); });
}
} }
(void)({ const Value t141280 = P14_64541; ({ const Value t141281[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_64544))}; invoke(t141280, NM(259), SITE(95798), t141281, uint32_t(5)); }); });
}
}
for (Walk t141282(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t141282.next();) { Value a2_64549 = t141282.now();
(void)({ const Value t141283[] = {P14_64541, a2_64549, Value((-0.5)), Value((9.0 + double(i32(num(a2_64549)) & i32(3.0)))), Value(double(i32(num(a2_64549)) & i32(15.0)))}; call(G.palm_1770, undefined, t141283, uint32_t(5)); });
}
(void)({ const Value t141284 = P14_64541; ({ const Value t141285[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t141284, NM(82), SITE(95799), t141285, uint32_t(5)); }); });
(void)({ const Value t141286[] = {K_64538, i_64539, Value((num(get(i_64539, NM(108), SITE(95800))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-10.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2045, undefined, t141286, uint32_t(4)); });
return undefined;
}
// function 66267
Value w10434(const Call& c) { (void)c;   const Value K_64586 = c.fn->held_()[0]; const Value i_64587 = c.fn->held_()[1];  Value X_64593 = c[0]; 
return ({ const Value t141422 = get(K_64586, NM(78), SITE(95891)); ({ const Value t141423[] = {X_64593, Value((num(get(i_64587, NM(108), SITE(95892))) - 1.0))}; invoke(t141422, NM(53), SITE(95893), t141423, uint32_t(2)); }); });
}
// cottontail 67414
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_65319 = c[0]; Value q2_65320 = c[1]; 
(void)({ const Value t143428[] = {K_65319, q2_65320, TX(720), Value(2.0), Value(2.4), made(SHAPE(1659), {listed({TX(7795), TX(7796)}), Value(0.8), Value(1.0)})}; call(G.flock_2075, undefined, t143428, uint32_t(6)); });
return undefined;
}
// limo 67573
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65421 = c[0]; Value q2_65422 = c[1]; Value T4_65423 = c[2]; 
Value P14_65424 = f126(K_65421, T4_65423, made(SHAPE(183), {Value((less(({ const Value t143621 = T4_65423; ({ const Value t143622[] = {Value(1.0)}; invoke(t143621, NM(126), SITE(97279), t143622, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143623 = T4_65423; ({ const Value t143624[] = {get(T4_65423, NM(7), SITE(97280)), get(T4_65423, NM(8), SITE(97281)), Value(4.6)}; invoke(t143623, NM(315), SITE(97282), t143624, uint32_t(3)); }); });
(void)({ const Value t143625[] = {P14_65424, Value(0.0), Value(9.2), (less(({ const Value t143626 = T4_65423; ({ const Value t143627[] = {Value(2.0)}; invoke(t143626, NM(126), SITE(97283), t143627, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(756), {Value(0.28)})}; call(G.car_2078, undefined, t143625, uint32_t(6)); });
(void)({ const Value t143628 = P14_65424; ({ const Value t143629[] = {({ const Value t143630 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t143631[] = {Value(function(w10576, "", 1, {}, 2))}; invoke(t143630, NM(16), SITE(97284), t143631, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t143628, NM(246), SITE(97285), t143629, uint32_t(3)); }); });
(void)({ const Value t143632[] = {K_65421, q2_65422, Value((5.8 * num(get(P14_65424, NM(114), SITE(97286))))), made(SHAPE(1667), {Value((-num(get(P14_65424, NM(114), SITE(97287))))), TX(7809), TX(7809), Value(1.0), TX(7809)})}; call(G.one4_2065, undefined, t143632, uint32_t(4)); });
if ((less(get(get(K_65421, NM(120), SITE(97288)), NM(103), SITE(97289)), Value(0.4), 0) && less(({ const Value t143633 = T4_65423; ({ const Value t143634[] = {Value(4.0)}; invoke(t143633, NM(126), SITE(97290), t143634, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t143635[] = {K_65421, q2_65422, Value(((-5.8) * num(get(P14_65424, NM(114), SITE(97291))))), made(SHAPE(1288), {get(P14_65424, NM(114), SITE(97292)), TX(959)}), Value(1.0)}; call(G.one4_2065, undefined, t143635, uint32_t(5)); });
(void)({ const Value t143636[] = {K_65421, q2_65422, Value(((-6.8) * num(get(P14_65424, NM(114), SITE(97293))))), made(SHAPE(187), {get(P14_65424, NM(114), SITE(97294)), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t143636, uint32_t(5)); });
}
}
return undefined;
}
// muledeer 67843
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_65565 = c[0]; Value q2_65566 = c[1]; Value T4_65567 = c[2]; 
(void)({ const Value t144024[] = {K_65565, q2_65566, (less(({ const Value t144025 = T4_65567; ({ const Value t144026[] = {Value(2.0)}; invoke(t144025, NM(126), SITE(97513), t144026, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1828) : TX(1827)), Value((2.0 + double(i32((num(({ const Value t144027 = T4_65567; ({ const Value t144028[] = {Value(1.0)}; invoke(t144027, NM(126), SITE(97514), t144028, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1686), {TX(1827), listed({TX(7796), TX(7827)}), Value(0.86)})}; call(G.flock_2075, undefined, t144024, uint32_t(6)); });
return undefined;
}
// function 67946
Value w10616(const Call& c) { (void)c;     Value a2_65641 = c[0]; 
return listed({listed({a2_65641, Value(0.0)}), listed({a2_65641, Value(0.96)})});
}
// day10 69953
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value K_66662 = c[0]; Value s2_66663 = c[1]; Value t146507 = c[2]; if (t146507.undef()) t146507 = Value((-0.6)); Value c2_66664 = t146507; 
return Value((1.0 - num(({ const Value t146508 = get(K_66662, NM(171), SITE(98923)); ({ const Value t146509[] = {({ const Value t146510[] = {s2_66663, Value(771.0)}; call(G.hash_224, undefined, t146510, uint32_t(2)); }), add(c2_66664, Value(1.3)), Value((num(c2_66664) - 1.7)), Value(1.0)}; invoke(t146508, NM(101), SITE(98924), t146509, uint32_t(4)); }); }))));
}
// shirtOf 70225
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value K_66759 = c[0]; Value i_66760 = c[1]; 
return ({ Value t146657 = G.CLOTH3_2160; element(t146657, double(i32((num(({ const Value t146656[] = {i_66760, Value(501.0)}; call(G.hash_224, undefined, t146656, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// impala 70302
Value w10853(const Call& c) { Globals& G = *now_; (void)c;     Value K_66838 = c[0]; Value q2_66839 = c[1]; Value T4_66840 = c[2]; 
(void)({ Value t146741 = ({ const Value t146740[] = {T4_66840, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2159, undefined, t146740, uint32_t(4)); }); f2607(K_66838, q2_66839, T4_66840, TX(1349), t146741, 22.0, made(SHAPE(1713), {Value(function(w10854, "each", 2, {}, 2))})); });
return undefined;
}
// springboks 70397
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value K_66931 = c[0]; Value q2_66932 = c[1]; Value T4_66933 = c[2]; 
Value n3_66934 = ({ const Value t146906[] = {T4_66933, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2159, undefined, t146906, uint32_t(4)); });
(void)f2607(K_66931, q2_66932, T4_66933, TX(7955), n3_66934, 28.0, undefined);
double t_66935 = Jmod(num(({ double t146909 = (num(get(K_66931, NM(123), SITE(99150))) * 0.045); add(Value(t146909), ({ const Value t146907 = T4_66933; ({ const Value t146908[] = {Value(3.0)}; invoke(t146907, NM(126), SITE(99151), t146908, uint32_t(1)); }); })); })), 1.0);
if ((t_66935 < 0.3)) {
{ double j_66936 = 0.0;
for (; (j_66936 < 3.0); (j_66936 = (j_66936 + 1.0))) {
{
double d_66937 = (less(({ const Value t146911 = T4_66933; ({ const Value t146912[] = {Value(4.0)}; invoke(t146911, NM(126), SITE(99152), t146912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_66938 = (((t_66935 / 0.3) * 60.0) + (j_66936 * (-3.6))); double h4_66939 = std::fabs(std::sin(({ double t146913 = (num(get(K_66931, NM(123), SITE(99153))) * 3.6); (t146913 + j_66936); })));
if (((a2_66938 > 0.0) && (a2_66938 < 52.0))) {
(void)({ const Value t146914 = K_66931; ({ const Value t146915[] = {TX(7955), add(get(q2_66932, NM(77), SITE(99154)), Value((d_66937 * (a2_66938 - 26.0)))), Value((num(get(q2_66932, NM(108), SITE(99155))) - 1.0)), made(SHAPE(1734), {Value(d_66937), Value((1.5 * h4_66939)), ({ 0.0; undefined; })})}; invoke(t146914, NM(946), SITE(99156), t146915, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// footballkids 70599
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value K_67093 = c[0]; Value q2_67094 = c[1]; Value T4_67095 = c[2]; 
double n3_67096 = 5.0; double u_67097 = ({ double t147424 = (num(get(K_67093, NM(123), SITE(99464))) * 0.32); (t147424 + (num(({ const Value t147422 = T4_67095; ({ const Value t147423[] = {Value(1.0)}; invoke(t147422, NM(126), SITE(99465), t147423, uint32_t(1)); }); })) * 9.0)); }); double bx2_67098 = (6.0 * num(({ const Value t147425[] = {get(q2_67094, NM(110), SITE(99466)), Value(4.0), Value(u_67097)}; call(G.noise_225, undefined, t147425, uint32_t(3)); }))); bool dirt2_67099 = less(get(get(K_67093, NM(120), SITE(99467)), NM(488), SITE(99468)), Value(0.2), 0);
{ double j_67102 = 0.0;
for (; (j_67102 < n3_67096); (j_67102 = (j_67102 + 1.0))) {
{
Value X_67103 = ({ Value t147431 = ({ Value t147428 = ({ Value t147427 = get(q2_67094, NM(77), SITE(99469)); add(t147427, Value((bx2_67098 * (0.5 + (0.1 * j_67102))))); }); add(t147428, Value(((j_67102 - 2.0) * 2.1))); }); add(t147431, Value((num(({ const Value t147429[] = {({ Value t147430 = get(q2_67094, NM(110), SITE(99470)); add(t147430, Value(j_67102)); }), Value(6.0), Value((u_67097 * 1.6))}; call(G.noise_225, undefined, t147429, uint32_t(3)); })) * 1.6))); }); double dir_67104 = (less(X_67103, add(get(q2_67094, NM(77), SITE(99471)), Value(bx2_67098)), 0) ? 1.0 : (-1.0));
(void)({ const Value t147432 = K_67093; ({ const Value t147433[] = {X_67103, ({ Value t147434 = get(q2_67094, NM(108), SITE(99472)); add(t147434, Value(((Jmod(j_67102, 3.0) - 1.0) * 0.9))); }), ({ Obj* t147435 = object(4); copyInto(t147435, ({ const Value t147436 = K_67093; ({ const Value t147437[] = {({ Value t147438 = get(q2_67094, NM(110), SITE(99473)); add(t147438, Value(j_67102)); })}; invoke(t147436, NM(353), SITE(99474), t147437, uint32_t(1)); }); })); t147435->put(NM(135), Value((0.7 + (0.1 * Jmod(j_67102, 2.0))))); t147435->put(NM(114), Value(dir_67104)); t147435->put(NM(111), Value(({ double t147439 = (num(get(K_67093, NM(123), SITE(99475))) * 8.0); (t147439 + (j_67102 * 2.0)); }))); Value{t147435}; })}; invoke(t147432, NM(125), SITE(99476), t147433, uint32_t(3)); }); });
}
} }
double h4_67100 = (std::fabs(num(({ const Value t147440[] = {get(q2_67094, NM(110), SITE(99477)), Value(8.0), Value((u_67097 * 4.0))}; call(G.noise_225, undefined, t147440, uint32_t(3)); }))) * 1.4); Value P14_67101 = ({ const Value t147441[] = {K_67093, add(get(q2_67094, NM(77), SITE(99478)), Value(bx2_67098)), get(q2_67094, NM(108), SITE(99479)), get(T4_67095, NM(239), SITE(99480))}; call(G.spot_2152, undefined, t147441, uint32_t(4)); });
(void)({ const Value t147442 = P14_67101; ({ const Value t147443[] = {Value(0.0), Value((0.12 + h4_67100)), Value(0.13), ({ const Value t147444 = T4_67095; ({ const Value t147445[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t147444, NM(161), SITE(99481), t147445, uint32_t(1)); }); }), Value(true)}; invoke(t147442, NM(231), SITE(99482), t147443, uint32_t(5)); }); });
if (dirt2_67099) {
(void)({ const Value t147446 = K_67093; ({ const Value t147447[] = {add(get(q2_67094, NM(77), SITE(99483)), Value(bx2_67098)), Value(function(w10909, "", 1, {K_67093, q2_67094}, 2)), get(q2_67094, NM(108), SITE(99484)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t147446, NM(665), SITE(99485), t147447, uint32_t(9)); }); });
}
(void)({ const Value t147448 = P14_67101; ({ const Value t147449[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t147450 = T4_67095; ({ const Value t147451[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t147450, NM(161), SITE(99486), t147451, uint32_t(1)); }); }), Value(1.4)}; invoke(t147448, NM(246), SITE(99487), t147449, uint32_t(3)); }); });
return undefined;
}
// nightgrill 70687
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_67158 = c[0]; Value q2_67159 = c[1]; Value T4_67160 = c[2]; 
Value P14_67161 = ({ const Value t147661[] = {K_67158, q2_67159, T4_67160}; call(G.straight2_2158, undefined, t147661, uint32_t(3)); });
(void)({ const Value t147662[] = {K_67158, P14_67161, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2154, undefined, t147662, uint32_t(6)); });
(void)({ const Value t147663[] = {K_67158, P14_67161, Value(0.0), ({ const Value t147664 = T4_67160; ({ const Value t147665[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t147664, NM(161), SITE(99627), t147665, uint32_t(1)); }); })}; call(G.parasol_2169, undefined, t147663, uint32_t(4)); });
(void)({ const Value t147666 = P14_67161; ({ const Value t147667[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t147668 = T4_67160; ({ const Value t147669[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t147668, NM(161), SITE(99628), t147669, uint32_t(1)); }); })}; invoke(t147666, NM(82), SITE(99629), t147667, uint32_t(5)); }); });
(void)({ const Value t147670 = P14_67161; ({ const Value t147671[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_67160, NM(239), SITE(99630)), Value(1.4)}; invoke(t147670, NM(246), SITE(99631), t147671, uint32_t(3)); }); });
(void)({ const Value t147672 = P14_67161; ({ const Value t147673[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t147674 = K_67158; ({ const Value t147675[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t147674, NM(233), SITE(99632), t147675, uint32_t(2)); }); }), Value(false)}; invoke(t147672, NM(82), SITE(99633), t147673, uint32_t(6)); }); });
(void)({ const Value t147676[] = {K_67158, ({ const Value t147677 = P14_67161; ({ const Value t147678[] = {Value(0.0)}; invoke(t147677, NM(83), SITE(99634), t147678, uint32_t(1)); }); }), ({ const Value t147679 = P14_67161; ({ const Value t147680[] = {Value(1.0)}; invoke(t147679, NM(241), SITE(99635), t147680, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67161, NM(235), SITE(99636))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1890, undefined, t147676, uint32_t(6)); });
{ double e_67162 = 0.0;
for (; (e_67162 < 5.0); (e_67162 = (e_67162 + 1.0))) {
(void)({ const Value t147682 = P14_67161; ({ const Value t147683[] = {Value(((-0.7) + (e_67162 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t147684 = T4_67160; ({ const Value t147685[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t147684, NM(161), SITE(99637), t147685, uint32_t(1)); }); }), Value(false)}; invoke(t147682, NM(82), SITE(99638), t147683, uint32_t(6)); }); });
} }
(void)({ const Value t147686 = K_67158; ({ const Value t147687[] = {Value((num(get(q2_67159, NM(77), SITE(99639))) - 1.3)), get(q2_67159, NM(108), SITE(99640)), ({ Obj* t147688 = object(2); copyInto(t147688, ({ const Value t147689 = K_67158; ({ const Value t147690[] = {get(q2_67159, NM(110), SITE(99641))}; invoke(t147689, NM(353), SITE(99642), t147690, uint32_t(1)); }); })); t147688->put(NM(113), TX(625)); Value{t147688}; })}; invoke(t147686, NM(125), SITE(99643), t147687, uint32_t(3)); }); });
{ double j_67163 = 0.0;
for (; (j_67163 < 3.0); (j_67163 = (j_67163 + 1.0))) {
(void)({ const Value t147692 = K_67158; ({ const Value t147693[] = {({ Value t147694 = add(get(q2_67159, NM(77), SITE(99644)), Value(1.5)); add(t147694, Value((j_67163 * 0.8))); }), ({ Value t147695 = get(q2_67159, NM(108), SITE(99645)); add(t147695, Value((0.2 * j_67163))); }), ({ Obj* t147696 = object(3); copyInto(t147696, ({ const Value t147697 = K_67158; ({ const Value t147698[] = {add(({ Value t147699 = get(q2_67159, NM(110), SITE(99646)); add(t147699, Value(j_67163)); }), Value(2.0))}; invoke(t147697, NM(353), SITE(99647), t147698, uint32_t(1)); }); })); t147696->put(NM(114), Value((-1.0))); t147696->put(NM(57), (truthy(j_67163) ? ({ 0.0; undefined; }) : TX(623))); Value{t147696}; })}; invoke(t147692, NM(125), SITE(99648), t147693, uint32_t(3)); }); });
} }
{
(void)({ const Value t147700 = P14_67161; ({ const Value t147701[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_67160, NM(239), SITE(99649)), Value(0.6)}; invoke(t147700, NM(246), SITE(99650), t147701, uint32_t(3)); }); });
{ double e_67164 = 0.0;
for (; (e_67164 < 4.0); (e_67164 = (e_67164 + 1.0))) {
(void)({ const Value t147703 = P14_67161; ({ const Value t147704[] = {Value(((-0.9) + (e_67164 * 0.6))), Value(2.2), Value(0.07), ({ const Value t147705 = K_67158; ({ const Value t147706[] = {({ const Value t147707 = K_67158; ({ const Value t147708[] = {({ const Value t147709 = get(K_67158, NM(171), SITE(99651)); ({ const Value t147710[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t147709, NM(267), SITE(99652), t147710, uint32_t(1)); }); }), G.WARM10_2147, ({ const Value t147711[] = {K_67158, get(q2_67159, NM(110), SITE(99653))}; call(G.lamp4_2142, undefined, t147711, uint32_t(2)); })}; invoke(t147707, NM(234), SITE(99654), t147708, uint32_t(3)); }); })}; invoke(t147705, NM(233), SITE(99655), t147706, uint32_t(1)); }); })}; invoke(t147703, NM(231), SITE(99656), t147704, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 71168
Value w10979(const Call& c) { (void)c;     Value __67477 = c[0]; Value e_67478 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_67478) * 1.07))), Value((truthy(double(i32(num(e_67478)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_67478) * 1.07))), Value((truthy(double(i32(num(e_67478)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// X 72084
double f11034(Value e_67834, Value i_67824, Value w_67826, double n3_67829) { 
return ({ double t149775 = (num(get(i_67824, NM(77), SITE(101062))) - num(w_67826)); (t149775 + (((2.0 * num(w_67826)) * num(e_67834)) / n3_67829)); });
}
// function 72302
Value w11071(const Call& c) { (void)c;   const Value P14_67933 = c.fn->held_()[0]; const Value S37_67932 = c.fn->held_()[1]; const Value mat5_67934 = c.fn->held_()[2];   

{ double e_67941 = 0.0;
for (; (e_67941 < 4.0); (e_67941 = (e_67941 + 1.0))) {
(void)({ double t149994 = ((-1.2) + (e_67941 * 0.8)); f11072(t149994, 1.2, 0.95, ((e_67941 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_67933, S37_67932, mat5_67934); });
} }
{ double e_67942 = 0.0;
for (; (e_67942 < 5.0); (e_67942 = (e_67942 + 1.0))) {
(void)({ double t149996 = ((-1.7) + (e_67942 * 0.82)); f11072(t149996, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_67942) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_67933, S37_67932, mat5_67934); });
} }
return undefined;
}
// function 72339
Value w11078(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67951 = c.fn->held_()[0];   
(void)f2676(S37_67951, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2214, 0.86);
(void)f2676(S37_67951, 0.0, 1.28, 3.8, 7.0, ({ const Value t150056 = ({ const Value t150055 = G.KITENGE_2214; invoke(t150055, NM(211), SITE(101227), nullptr, uint32_t(0)); }); invoke(t150056, NM(201), SITE(101228), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// taro 73074
Value w11180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151050[] = {Value(5.0), G.taro_2261}; call(G.set6_2246, undefined, t151050, uint32_t(2)); });
}
// tarp2 74483
Value w11242(const Call& c) { (void)c;     Value K_68948 = c[0]; Value P14_68949 = c[1]; Value a2_68950 = c[2]; Value w_68951 = c[3]; Value h4_68952 = c[4]; Value col_68953 = c[5]; Value t152848 = c[6]; if (t152848.undef()) t152848 = Value(0.25); Value sag_68954 = t152848; 
(void)({ const Value t152849 = P14_68949; ({ const Value t152850[] = {listed({listed({a2_68950, h4_68952}), listed({add(a2_68950, Value((num(w_68951) / 2.0))), Value((num(h4_68952) - num(sag_68954))), add(a2_68950, w_68951), add(h4_68952, Value(0.15))}), listed({add(a2_68950, Value((num(w_68951) * 0.96))), add(h4_68952, Value(0.32))}), listed({add(a2_68950, Value((num(w_68951) / 2.0))), add(h4_68952, Value(0.06)), add(a2_68950, Value((num(w_68951) * 0.04))), add(h4_68952, Value(0.18))})}), col_68953}; invoke(t152849, NM(481), SITE(102942), t152850, uint32_t(2)); }); });
return undefined;
}
// function 74648
Value w11258(const Call& c) { (void)c;   const Value K_69071 = c.fn->held_()[0]; const Value q2_69072 = c.fn->held_()[1];  Value X_69080 = c[0]; 
return ({ const Value t153236 = get(K_69071, NM(78), SITE(103211)); ({ const Value t153237[] = {X_69080, get(q2_69072, NM(108), SITE(103212))}; invoke(t153236, NM(53), SITE(103213), t153237, uint32_t(2)); }); });
}
// fallen 74866
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_69255 = c[0]; Value q2_69256 = c[1]; Value T4_69257 = c[2]; 
Value P14_69258 = ({ const Value t153687[] = {K_69255, get(T4_69257, NM(7), SITE(103541)), get(T4_69257, NM(8), SITE(103542)), get(T4_69257, NM(235), SITE(103543)), get(T4_69257, NM(239), SITE(103544))}; call(G.pen5_2238, undefined, t153687, uint32_t(5)); }); Value f3_69259 = get(T4_69257, NM(161), SITE(103545));
(void)({ const Value t153688 = T4_69257; ({ const Value t153689[] = {get(T4_69257, NM(7), SITE(103546)), get(T4_69257, NM(8), SITE(103547)), Value(3.0)}; invoke(t153688, NM(315), SITE(103548), t153689, uint32_t(3)); }); });
(void)({ const double t153690 = 0.9; set(get(K_69255, NM(128), SITE(103549)), NM(162), Value(t153690), SITE(103550)); t153690; });
(void)({ const Value t153691 = P14_69258; ({ const Value t153692[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t153693[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69259, undefined, t153693, uint32_t(1)); })}; invoke(t153691, NM(481), SITE(103551), t153692, uint32_t(2)); }); });
(void)({ const Value t153694 = P14_69258; ({ const Value t153695[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t153696[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_69259, undefined, t153696, uint32_t(1)); }), Value(true)}; invoke(t153694, NM(231), SITE(103552), t153695, uint32_t(5)); }); });
(void)({ const Value t153697 = P14_69258; ({ const Value t153698[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t153697, NM(231), SITE(103553), t153698, uint32_t(5)); }); });
(void)({ const Value t153699 = P14_69258; ({ const Value t153700[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t153701[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69259, undefined, t153701, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_69257, NM(235), SITE(103554))))))}; invoke(t153699, NM(246), SITE(103555), t153700, uint32_t(3)); }); });
(void)({ const Value t153702 = P14_69258; ({ const Value t153703[] = {({ const Value t153704[] = {get(q2_69256, NM(110), SITE(103556)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2252, undefined, t153704, uint32_t(7)); }), ({ const Value t153705[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_69259, undefined, t153705, uint32_t(1)); })}; invoke(t153702, NM(245), SITE(103557), t153703, uint32_t(2)); }); });
(void)({ const Value t153706 = P14_69258; ({ const Value t153707[] = {({ const Value t153708[] = {add(get(q2_69256, NM(110), SITE(103558)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2252, undefined, t153708, uint32_t(7)); }), ({ const Value t153709[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_69259, undefined, t153709, uint32_t(1)); })}; invoke(t153706, NM(245), SITE(103559), t153707, uint32_t(2)); }); });
for (Walk t153710(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t153710.next();) { Value a2_69260 = t153710.now();
{
(void)({ const Value t153711 = P14_69258; ({ const Value t153712[] = {listed({listed({listed({a2_69260, Value(0.4)}), listed({add(a2_69260, Value(0.1)), Value(0.7)})})}), ({ const Value t153713[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69259, undefined, t153713, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69257, NM(235), SITE(103560))))))}; invoke(t153711, NM(246), SITE(103561), t153712, uint32_t(3)); }); });
(void)({ const Value t153714 = P14_69258; ({ const Value t153715[] = {listed({listed({listed({add(a2_69260, Value(0.07)), Value(0.68)}), listed({add(a2_69260, Value(0.11)), Value(0.72)})})}), ({ const Value t153716[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_69259, undefined, t153716, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69257, NM(235), SITE(103562))))))}; invoke(t153714, NM(246), SITE(103563), t153715, uint32_t(3)); }); });
}
}
return undefined;
}
// fan 75414
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69446 = c[0]; Value x_69447 = c[1]; Value y_69448 = c[2]; Value r_69449 = c[3]; Value t154252 = c[4]; if (t154252.undef()) t154252 = Value(15.0); Value n3_69450 = t154252; 
Value l_69451 = Value(array());
{ double i_69452 = 0.0;
for (; ({ double t154254 = i_69452; (t154254 < (num(n3_69450) * 2.0)); }); (i_69452 = (i_69452 + 1.0))) {
{
double a2_69453 = ({ double t154256 = ({ double t154255 = i_69452; (t154255 / (num(n3_69450) * 2.0)); }); (t154256 * G.TAU40_2304); }); double q2_69454 = (truthy(double(i32(i_69452) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t154257[] = {s2_69446, Value(i_69452)}; call(G.hash_224, undefined, t154257, uint32_t(2)); })))));
(void)({ const Value t154258 = l_69451; ({ const Value t154259[] = {listed({add(x_69447, Value(((std::cos(a2_69453) * num(r_69449)) * q2_69454))), add(y_69448, Value((((std::sin(a2_69453) * num(r_69449)) * q2_69454) * 0.92)))})}; invoke(t154258, NM(2), SITE(103967), t154259, uint32_t(1)); }); });
}
} }
return l_69451;
}
// latex 76998
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70225 = c[0]; Value q2_70226 = c[1]; Value T4_70227 = c[2]; 
Value P14_70228 = ({ const Value t156549[] = {K_70225, get(T4_70227, NM(7), SITE(105304)), get(T4_70227, NM(8), SITE(105305)), get(T4_70227, NM(235), SITE(105306)), get(T4_70227, NM(239), SITE(105307))}; call(G.pen5_2238, undefined, t156549, uint32_t(5)); }); Value f3_70229 = get(T4_70227, NM(161), SITE(105308));
(void)({ const double t156550 = 0.9; set(get(K_70225, NM(128), SITE(105309)), NM(162), Value(t156550), SITE(105310)); t156550; });
(void)({ const Value t156551 = P14_70228; ({ const Value t156552[] = {({ const Value t156555 = ({ const Value t156553 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t156554[] = {Value(function(w11404, "", 1, {}, 2))}; invoke(t156553, NM(16), SITE(105311), t156554, uint32_t(1)); }); }); ({ const Value t156556[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t156555, NM(386), SITE(105312), t156556, uint32_t(1)); }); }), ({ const Value t156557[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_70229, undefined, t156557, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70227, NM(235), SITE(105313))))))}; invoke(t156551, NM(246), SITE(105314), t156552, uint32_t(3)); }); });
{ double j_70231 = 0.0;
for (; (j_70231 < 2.0); (j_70231 = (j_70231 + 1.0))) {
{ double e_70232 = 0.0;
for (; (e_70232 < 11.0); (e_70232 = (e_70232 + 1.0))) {
{
double a2_70233 = ((-3.4) + (e_70232 * 0.62)); double s2_70234 = (0.03 * std::sin(({ double t156560 = (num(get(K_70225, NM(123), SITE(105315))) * 1.4); (t156560 + e_70232); })));
(void)({ const Value t156561 = P14_70228; ({ const Value t156562[] = {listed({listed({Value(a2_70233), Value((1.88 - (j_70231 * 0.9)))}), listed({Value((a2_70233 + 0.48)), Value((1.88 - (j_70231 * 0.9)))}), listed({Value(((a2_70233 + 0.48) + s2_70234)), Value((1.12 - (j_70231 * 0.9)))}), listed({Value((a2_70233 + s2_70234)), Value((1.12 - (j_70231 * 0.9)))})}), ({ const Value t156563[] = {((double(i32(num(({ double t156565 = e_70232; add(Value(t156565), get(q2_70226, NM(110), SITE(105316))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t156564 = e_70232; (t156564 + j_70231); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_70229, undefined, t156563, uint32_t(1)); })}; invoke(t156561, NM(245), SITE(105317), t156562, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t156566 = K_70225; ({ const Value t156567[] = {add(get(q2_70226, NM(77), SITE(105318)), Value(4.7)), get(q2_70226, NM(108), SITE(105319)), ({ Obj* t156568 = object(3); copyInto(t156568, ({ const Value t156569 = K_70225; ({ const Value t156570[] = {get(q2_70226, NM(110), SITE(105320))}; invoke(t156569, NM(353), SITE(105321), t156570, uint32_t(1)); }); })); t156568->put(NM(113), TX(657)); t156568->put(NM(114), Value((-1.0))); Value{t156568}; })}; invoke(t156566, NM(125), SITE(105322), t156567, uint32_t(3)); }); });
return undefined;
}
// tasting 77687
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value K_70471 = c[0]; Value i_70472 = c[1]; Value T4_70473 = c[2]; 
const Value t157024 = T4_70473; needObject(t157024); Value r_70474 = get(t157024, NM(126), SITE(105570)); Value P14_70475 = ({ const Value t157025[] = {K_70471, T4_70473, ({ const Value t157026[] = {T4_70473}; call(G.flip_2350, undefined, t157026, uint32_t(1)); })}; call(G.P02_2347, undefined, t157025, uint32_t(3)); }); Value st4_70476 = ({ const Value t157027 = T4_70473; ({ const Value t157028[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t157027, NM(240), SITE(105571), t157028, uint32_t(1)); }); });
(void)({ const Value t157029 = P14_70475; ({ const Value t157030[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_70476}; invoke(t157029, NM(82), SITE(105572), t157030, uint32_t(5)); }); });
(void)({ const Value t157031 = P14_70475; ({ const Value t157032[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t157033 = T4_70473; ({ const Value t157034[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t157033, NM(240), SITE(105573), t157034, uint32_t(1)); }); })}; invoke(t157031, NM(82), SITE(105574), t157032, uint32_t(5)); }); });
{ double e_70477 = 0.0;
for (; (e_70477 < 7.0); (e_70477 = (e_70477 + 1.0))) {
(void)({ const Value t157036 = P14_70475; ({ const Value t157037[] = {Value(((-2.4) + (e_70477 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t157038[] = {K_70471, Value((0.2 + (0.1 * e_70477)))}; call(G.pane3_2237, undefined, t157038, uint32_t(2)); })}; invoke(t157036, NM(82), SITE(105575), t157037, uint32_t(5)); }); });
} }
(void)({ const Value t157039 = P14_70475; ({ const Value t157040[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t157041 = T4_70473; ({ const Value t157042[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t157041, NM(240), SITE(105576), t157042, uint32_t(1)); }); })}; invoke(t157039, NM(82), SITE(105577), t157040, uint32_t(5)); }); });
{ double e_70478 = 0.0;
for (; (e_70478 < 6.0); (e_70478 = (e_70478 + 1.0))) {
{
(void)({ const Value t157044 = P14_70475; ({ const Value t157045[] = {Value(((-15.6) + (e_70478 * 1.3))), Value(0.6), Value(0.6), ({ const Value t157046 = T4_70473; ({ const Value t157047[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t157046, NM(240), SITE(105578), t157047, uint32_t(1)); }); })}; invoke(t157044, NM(231), SITE(105579), t157045, uint32_t(4)); }); });
if ((e_70478 < 5.0)) {
(void)({ const Value t157048 = P14_70475; ({ const Value t157049[] = {Value(((-14.95) + (e_70478 * 1.3))), Value(1.66), Value(0.6), ({ const Value t157050 = T4_70473; ({ const Value t157051[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t157050, NM(240), SITE(105580), t157051, uint32_t(1)); }); })}; invoke(t157048, NM(231), SITE(105581), t157049, uint32_t(4)); }); });
}
}
} }
{ double e_70479 = 0.0;
for (; (e_70479 < 3.0); (e_70479 = (e_70479 + 1.0))) {
{
double a2_70480 = (20.0 + (e_70479 * 4.0));
(void)({ const Value t157053 = P14_70475; ({ const Value t157054[] = {listed({listed({listed({Value(a2_70480), Value(0.0)}), listed({Value(a2_70480), Value(2.4)})})}), ({ const Value t157055 = T4_70473; ({ const Value t157056[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t157055, NM(240), SITE(105582), t157056, uint32_t(1)); }); }), Value(1.1)}; invoke(t157053, NM(246), SITE(105583), t157054, uint32_t(3)); }); });
(void)({ const Value t157057 = P14_70475; ({ const Value t157058[] = {listed({listed({Value((a2_70480 - 1.5)), Value(2.1)}), listed({Value(a2_70480), Value(2.8)}), listed({Value((a2_70480 + 1.5)), Value(2.1)})}), ({ const Value t157059 = T4_70473; ({ const Value t157060[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157059, NM(240), SITE(105584), t157060, uint32_t(1)); }); })}; invoke(t157057, NM(245), SITE(105585), t157058, uint32_t(2)); }); });
if (less(({ const Value t157061[] = {K_70471, ({ Value t157062 = get(i_70472, NM(106), SITE(105586)); add(t157062, Value(e_70479)); })}; call(G.day10_2141, undefined, t157061, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157063 = K_70471; ({ const Value t157064[] = {({ Value t157065 = get(i_70472, NM(77), SITE(105587)); add(t157065, Value((num(get(P14_70475, NM(114), SITE(105588))) * (a2_70480 - 0.8)))); }), Value((num(get(i_70472, NM(108), SITE(105589))) - 0.5)), ({ Obj* t157066 = object(5); copyInto(t157066, ({ const Value t157067 = K_70471; ({ const Value t157068[] = {({ Value t157069 = get(i_70472, NM(106), SITE(105590)); add(t157069, Value(e_70479)); })}; invoke(t157067, NM(353), SITE(105591), t157068, uint32_t(1)); }); })); t157066->put(NM(113), TX(866)); t157066->put(NM(538), TX(1044)); t157066->put(NM(114), get(P14_70475, NM(114), SITE(105592))); t157066->put(NM(57), TX(623)); Value{t157066}; })}; invoke(t157063, NM(125), SITE(105593), t157064, uint32_t(3)); }); });
if (less(({ const Value t157070[] = {Value((e_70479 + 5.0))}; call(r_70474, undefined, t157070, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t157071 = K_70471; ({ const Value t157072[] = {({ Value t157073 = get(i_70472, NM(77), SITE(105594)); add(t157073, Value((num(get(P14_70475, NM(114), SITE(105595))) * (a2_70480 + 0.9)))); }), Value((num(get(i_70472, NM(108), SITE(105596))) - 0.5)), ({ Obj* t157074 = object(4); copyInto(t157074, ({ const Value t157075 = K_70471; ({ const Value t157076[] = {add(({ Value t157077 = get(i_70472, NM(106), SITE(105597)); add(t157077, Value(e_70479)); }), Value(4.0))}; invoke(t157075, NM(353), SITE(105598), t157076, uint32_t(1)); }); })); t157074->put(NM(113), TX(866)); t157074->put(NM(538), TX(1044)); t157074->put(NM(114), Value((-num(get(P14_70475, NM(114), SITE(105599)))))); Value{t157074}; })}; invoke(t157071, NM(125), SITE(105600), t157072, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// side7 77809
Value f11453(double d_70558, Value a2_70552) { 
return ({ const Value t157343 = global(NM(154), SITE(105758)); ({ const Value t157344[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11454, "", 2, {a2_70552, Value(d_70558)}, 2))}; invoke(t157343, NM(100), SITE(105759), t157344, uint32_t(2)); }); });
}
// desertwell 78121
Value w11486(const Call& c) { Globals& G = *now_; (void)c;     Value K_70795 = c[0]; Value i_70796 = c[1]; Value T4_70797 = c[2]; 
Value P14_70798 = ({ const Value t158077[] = {K_70795, T4_70797, ({ const Value t158078[] = {T4_70797}; call(G.flip_2350, undefined, t158078, uint32_t(1)); })}; call(G.P02_2347, undefined, t158077, uint32_t(3)); }); Value wood4_70799 = ({ const Value t158079 = T4_70797; ({ const Value t158080[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t158079, NM(240), SITE(106145), t158080, uint32_t(1)); }); }); double u_70800 = (0.5 + (0.5 * std::sin((num(get(K_70795, NM(123), SITE(106146))) * 0.22))));
(void)({ const Value t158081 = P14_70798; ({ const Value t158082[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t158083 = T4_70797; ({ const Value t158084[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t158083, NM(240), SITE(106147), t158084, uint32_t(1)); }); })}; invoke(t158081, NM(481), SITE(106148), t158082, uint32_t(2)); }); });
(void)({ const Value t158085 = P14_70798; ({ const Value t158086[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_70799, Value(Jmax(1.4, (0.2 * num(get(T4_70797, NM(235), SITE(106149))))))}; invoke(t158085, NM(246), SITE(106150), t158086, uint32_t(3)); }); });
(void)({ const Value t158087 = P14_70798; ({ const Value t158088[] = {Value(0.0), Value(3.0), Value(0.36), wood4_70799}; invoke(t158087, NM(231), SITE(106151), t158088, uint32_t(4)); }); });
(void)({ const Value t158089 = P14_70798; ({ const Value t158090[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_70800))), Value(0.9)})})}), get(T4_70797, NM(48), SITE(106152)), Value(0.9)}; invoke(t158089, NM(246), SITE(106153), t158090, uint32_t(3)); }); });
(void)({ const Value t158091 = K_70795; ({ const Value t158092[] = {TX(7966), ({ Value t158093 = get(i_70796, NM(77), SITE(106154)); add(t158093, Value((num(get(P14_70798, NM(114), SITE(106155))) * (8.0 + (8.0 * u_70800))))); }), get(i_70796, NM(108), SITE(106156)), made(SHAPE(399), {((std::cos((num(get(K_70795, NM(123), SITE(106159))) * 0.22)) > 0.0) ? get(P14_70798, NM(114), SITE(106157)) : Value((-num(get(P14_70798, NM(114), SITE(106158)))))), Value(((num(get(K_70795, NM(123), SITE(106160))) * 0.22) * 4.0)), TX(8105), get(K_70795, NM(123), SITE(106161))})}; invoke(t158091, NM(946), SITE(106162), t158092, uint32_t(4)); }); });
(void)({ Value t158095 = ({ Value t158094 = get(i_70796, NM(77), SITE(106163)); add(t158094, Value((num(get(P14_70798, NM(114), SITE(106164))) * (6.6 + (8.0 * u_70800))))); }); double t158096 = (num(get(i_70796, NM(108), SITE(106165))) - 0.4); Value t158097 = get(i_70796, NM(106), SITE(106166)); Value t158098 = get(P14_70798, NM(114), SITE(106167)); f2881(K_70795, t158095, Value(t158096), t158097, t158098, Value((num(get(K_70795, NM(123), SITE(106168))) * 2.0))); });
(void)({ double t158100 = ({ Value t158099 = get(i_70796, NM(77), SITE(106169)); (num(t158099) - (num(get(P14_70798, NM(114), SITE(106170))) * 2.8)); }); double t158101 = (num(get(i_70796, NM(108), SITE(106171))) - 0.4); Value t158102 = add(get(i_70796, NM(106), SITE(106172)), Value(1.0)); f2881(K_70795, Value(t158100), Value(t158101), t158102, get(P14_70798, NM(114), SITE(106173)), undefined); });
(void)({ const Value t158103 = P14_70798; ({ const Value t158104[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t158105 = T4_70797; ({ const Value t158106[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t158105, NM(240), SITE(106174), t158106, uint32_t(1)); }); })}; invoke(t158103, NM(82), SITE(106175), t158104, uint32_t(5)); }); });
{ double e_70801 = 0.0;
for (; (e_70801 < 4.0); (e_70801 = (e_70801 + 1.0))) {
(void)({ const Value t158108 = K_70795; ({ const Value t158109[] = {TX(1972), Value(({ Value t158111 = get(i_70796, NM(77), SITE(106176)); (num(t158111) - ({ Value t158110 = get(P14_70798, NM(114), SITE(106177)); (num(t158110) * (8.0 + (e_70801 * 4.4))); })); })), add(get(i_70796, NM(108), SITE(106178)), Value(0.5)), made(SHAPE(1793), {(truthy(Jmod(e_70801, 3.0)) ? get(P14_70798, NM(114), SITE(106179)) : Value((-num(get(P14_70798, NM(114), SITE(106180)))))), Value(((e_70801 == 1.0) ? 1.0 : 0.1)), ({ Value t158112 = listed({TX(8106), TX(8107), TX(8108), TX(8109)}); element(t158112, e_70801); }), ({ Value t158113 = get(K_70795, NM(123), SITE(106181)); add(t158113, Value(e_70801)); }), Value((0.92 + (0.1 * e_70801)))})}; invoke(t158108, NM(946), SITE(106182), t158109, uint32_t(4)); }); });
} }
(void)({ Value t158115 = ({ Value t158114 = get(i_70796, NM(77), SITE(106183)); add(t158114, Value((num(get(P14_70798, NM(114), SITE(106184))) * 21.0))); }); Value t158116 = add(get(i_70796, NM(108), SITE(106185)), Value(1.0)); f2606(K_70795, TX(2037), t158115, t158116, Value(5.0), Value(3.0), get(T4_70797, NM(240), SITE(106186)), undefined, undefined); });
return undefined;
}
// blanketriders 78579
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_71118 = c[0]; Value q2_71119 = c[1]; Value T4_71120 = c[2]; 
double n3_71121 = (1.0 + double(i32((num(({ const Value t159088 = T4_71120; ({ const Value t159089[] = {Value(1.0)}; invoke(t159088, NM(126), SITE(106841), t159089, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71122 = (less(({ const Value t159090 = T4_71120; ({ const Value t159091[] = {Value(2.0)}; invoke(t159090, NM(126), SITE(106842), t159091, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_71123 = less(({ const Value t159092 = T4_71120; ({ const Value t159093[] = {Value(4.0)}; invoke(t159092, NM(126), SITE(106843), t159093, uint32_t(1)); }); }), Value(0.7), 0); const Value t159095 = listOf((run9_71123 ? ({ const Value t159094[] = {K_71118, T4_71120, Value(1.7), Value(36.0)}; call(G.pace2_2375, undefined, t159094, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_71124 = element(t159095, 0.0); Value a2_71125 = element(t159095, 1.0); Value f3_71126 = get(T4_71120, NM(161), SITE(106844));
(void)({ const Value t159096[] = {K_71118, a2_71125, Value(function(w11535, "", 0, {Value(n3_71121), q2_71119, Value(dir_71122), u_71124, K_71118, T4_71120, Value(run9_71123), f3_71126}, 2))}; call(G.faded_2376, undefined, t159096, uint32_t(3)); });
return undefined;
}
// function 78596
Value w11537(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71135 = c.fn->held_()[0]; const Value q2_71136 = c.fn->held_()[1]; const double dir_71138 = num(c.fn->held_()[2]); const Value u_71139 = c.fn->held_()[3]; const Value T4_71137 = c.fn->held_()[4]; const Value f3_71141 = c.fn->held_()[5];   
(void)({ Value t159130 = ({ Value t159129 = get(q2_71136, NM(77), SITE(106859)); add(t159129, Value((dir_71138 * num(add(u_71139, Value(2.2)))))); }); Value t159131 = get(q2_71136, NM(108), SITE(106860)); Value t159132 = get(q2_71136, NM(110), SITE(106861)); f2882(K_71135, t159130, t159131, t159132, Value(dir_71138), Value((num(u_71139) * 4.0))); });
{ double j_71142 = 0.0;
for (; (j_71142 < 2.0); (j_71142 = (j_71142 + 1.0))) {
{
Value X_71143 = ({ Value t159134 = get(q2_71136, NM(77), SITE(106862)); add(t159134, Value((dir_71138 * (num(u_71139) - (j_71142 * 2.8))))); }); const Value t159136 = listOf(({ const Value t159135[] = {K_71135, X_71143, get(q2_71136, NM(108), SITE(106863))}; call(G.foot4_2280, undefined, t159135, uint32_t(3)); })); Value x_71144 = element(t159136, 0.0); Value y_71145 = element(t159136, 1.0); Value m3_71146 = element(t159136, 2.0); Value P14_71147 = ({ const Value t159137[] = {K_71135, x_71144, y_71145, m3_71146, get(T4_71137, NM(239), SITE(106864)), Value(dir_71138)}; call(G.pen5_2238, undefined, t159137, uint32_t(6)); });
(void)({ const Value t159138 = K_71135; ({ const Value t159139[] = {TX(7966), X_71143, get(q2_71136, NM(108), SITE(106865)), made(SHAPE(1802), {Value(dir_71138), Value(({ double t159140 = (num(u_71139) * 1.8); (t159140 + j_71142); })), ({ Value t159141 = get(K_71135, NM(123), SITE(106866)); add(t159141, Value(j_71142)); }), (truthy(j_71142) ? TX(8104) : TX(8103)), Value(1.14)})}; invoke(t159138, NM(946), SITE(106867), t159139, uint32_t(4)); }); });
(void)({ const Value t159142 = P14_71147; ({ const Value t159143[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t159144[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_71141, undefined, t159144, uint32_t(1)); })}; invoke(t159142, NM(481), SITE(106868), t159143, uint32_t(2)); }); });
(void)({ const Value t159145 = P14_71147; ({ const Value t159146[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_71137, NM(239), SITE(106869)), Value(0.7)}; invoke(t159145, NM(246), SITE(106870), t159146, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78634
Value w11542(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71169 = c.fn->held_()[0]; const Value t_71170 = c.fn->held_()[1];  Value q2_71171 = c[0]; Value i_71172 = c[1]; 
return ({ const Value t159201[] = {q2_71171, element(b_71169, i_71172), t_71170}; call(G.mix3_221, undefined, t159201, uint32_t(3)); });
}
// beach2 80471
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value X_71656 = c[0]; Value z_71657 = c[1]; Value base10_71658 = c[2]; Value k_71659 = c[3]; Value sd_71660 = c[4]; 
Value shore5_71661 = ({ const Value t160199[] = {sd_71660, X_71656}; call(G.SHORE_2243, undefined, t160199, uint32_t(2)); }); Value n3_71662 = ({ const Value t160200[] = {sd_71660, k_71659, X_71656, Value(((num(z_71657) * 0.42) + 230.0)), Value(((num(z_71657) * 0.15) + 70.0)), Value(((num(z_71657) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160200, uint32_t(6)); });
if (less(z_71657, shore5_71661, 0)) {
return ({ Value t160205 = ({ const Value t160201[] = {Value((num(base10_71658) - 0.6)), ({ const Value t160202[] = {Value(Jmax(2.2, (num(base10_71658) - 3.4))), Value(0.9), ({ const Value t160203[] = {z_71657, Value(58.0), shore5_71661}; call(G.ease_223, undefined, t160203, uint32_t(3)); })}; call(G.mix3_221, undefined, t160202, uint32_t(3)); }), ({ const Value t160204[] = {z_71657, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t160204, uint32_t(3)); })}; call(G.mix3_221, undefined, t160201, uint32_t(3)); }); add(t160205, Value((0.2 * num(n3_71662)))); });
}
double cape2_71663 = (less(z_71657, Value(700.0), 1) ? (num(({ const Value t160206[] = {sd_71660, add(k_71659, Value(200.0)), Value((num(X_71656) / ((num(z_71657) * 0.5) + 700.0)))}; call(G.noise_225, undefined, t160206, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_71663 > 0.0) ? Value(({ double t160207 = ((1.0 - std::exp(((-cape2_71663) * 3.0))) * (90.0 + (num(z_71657) * 0.03))); (t160207 * (0.7 + (0.5 * num(n3_71662)))); })) : ({ const Value t160208[] = {Value(8.0), z_71657}; call(G.deep2_2451, undefined, t160208, uint32_t(2)); }));
}
// ground 80544
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value d_71675 = c[0]; 
return ({ const Value t160220[] = {d_71675}; call(G.rice_2245, undefined, t160220, uint32_t(1)); });
}
// species 81161
Value w11718(const Call& c) { (void)c;     Value r_71694 = c[0]; 
return (less(r_71694, Value(0.4), 0) ? listed({TX(8158), Value(8.0), Value(12.0)}) : (less(r_71694, Value(0.6), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71694, Value(0.8), 0) ? listed({TX(7516), Value(8.0), Value(14.0)}) : listed({TX(8153), Value(9.0), Value(15.0)}))));
}
// swim 81331
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K_71754 = c[0]; Value X_71755 = c[1]; Value z_71756 = c[2]; Value seed2_71757 = c[3]; Value t160314 = c[4]; if (t160314.undef()) t160314 = Value(object()); Value o_71758 = t160314; 
const Value t160316 = listOf(({ const Value t160315[] = {K_71754, X_71755, z_71756}; call(G.foot4_2280, undefined, t160315, uint32_t(3)); })); Value x_71759 = element(t160316, 0.0); Value y_71760 = element(t160316, 1.0); Value m3_71761 = element(t160316, 2.0); double S37_71762 = Jmod(double(u32(num(seed2_71757)) >> (u32(0.0) & 31)), 64.0); double girl_71763 = double(i32(double(i32(S37_71762) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_71764 = element(listed({TX(8206), TX(8207), TX(8208), TX(8209)}), double(i32(S37_71762) & i32(3.0))); Value col_71765 = element(listed({TX(8210), TX(8211), TX(8212), TX(6749), TX(8213), TX(8214)}), Jmod(S37_71762, 6.0)); Value f3_71766 = ({ const Value t160317[] = {K_71754}; call(G.near6_2235, undefined, t160317, uint32_t(1)); });
if (((less(x_71759, Value((num(get(get(K_71754, NM(82), SITE(107491)), NM(7), SITE(107492))) - 30.0)), 0) || less(x_71759, add(get(K_71754, NM(300), SITE(107493)), Value(30.0)), 1)) || less(get(get(K_71754, NM(120), SITE(107494)), NM(103), SITE(107495)), Value(0.25), 1))) {
return undefined;
}
const Value t160318 = K_71754; needObject(t160318); Value c2_71767 = get(t160318, NM(128), SITE(107496));
(void)({ const Value t160319 = c2_71767; invoke(t160319, NM(31), SITE(107497), nullptr, uint32_t(0)); });
if (less(get(get(K_71754, NM(171), SITE(107498)), NM(262), SITE(107499)), Value(0.05), 1)) {
{
(void)({ const Value t160322 = ({ const Value t160320 = K_71754; ({ const Value t160321[] = {G.BLACK14_2467, Value((0.28 * num(get(get(K_71754, NM(171), SITE(107500)), NM(262), SITE(107501)))))}; invoke(t160320, NM(233), SITE(107502), t160321, uint32_t(2)); }); }); set(c2_71767, NM(25), t160322, SITE(107503)); t160322; });
(void)({ const Value t160323 = c2_71767; invoke(t160323, NM(159), SITE(107504), nullptr, uint32_t(0)); });
(void)({ const Value t160324 = c2_71767; ({ const Value t160325[] = {x_71759, y_71760, Value((0.35 * num(m3_71761))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t160324, NM(160), SITE(107505), t160325, uint32_t(7)); }); });
(void)({ const Value t160326 = c2_71767; invoke(t160326, NM(161), SITE(107506), nullptr, uint32_t(0)); });
}
}
(void)f523(c2_71767, x_71759, y_71760, m3_71761, ({ Obj* t160327 = object(12); copyInto(t160327, ({ const Value t160328 = K_71754; ({ const Value t160329[] = {Value(S37_71762)}; invoke(t160328, NM(353), SITE(107507), t160329, uint32_t(1)); }); })); t160327->put(NM(133), skin3_71764); t160327->put(NM(276), Value(1.0)); t160327->put(NM(141), Value(1.0)); t160327->put(NM(130), (truthy(girl_71763) ? col_71765 : skin3_71764)); t160327->put(NM(131), col_71765); t160327->put(NM(151), Value(girl_71763)); t160327->put(NM(134), skin3_71764); t160327->put(NM(123), get(K_71754, NM(123), SITE(107508))); t160327->put(NM(291), Value(function(w11738, "tint", 1, {f3_71766, K_71754}, 2))); t160327->put(NM(48), ({ const Value t160330 = K_71754; ({ const Value t160331[] = {get(K_71754, NM(48), SITE(107509)), Value(0.7)}; invoke(t160330, NM(233), SITE(107510), t160331, uint32_t(2)); }); })); copyInto(t160327, o_71758); Value{t160327}; }));
(void)({ const Value t160332 = c2_71767; invoke(t160332, NM(38), SITE(107511), nullptr, uint32_t(0)); });
return undefined;
}
// mangrove 81480
Value w11756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160495[] = {Value(5.0), ({ const Value t160496[] = {G.mangrove_2489}; call(G.mid3_2263, undefined, t160496, uint32_t(1)); })}; call(G.set6_2246, undefined, t160495, uint32_t(2)); });
}
// launch 82095
Value w11787(const Call& c) { Globals& G = *now_; (void)c;     Value K_72070 = c[0]; Value i_72071 = c[1]; Value T4_72072 = c[2]; 
const Value t161049 = K_72070; needObject(t161049); Value c2_72073 = get(t161049, NM(128), SITE(107896)); Value css12_72074 = get(t161049, NM(233), SITE(107897)); Value L3_72075 = get(t161049, NM(171), SITE(107898)); Value time_72076 = get(t161049, NM(123), SITE(107899)); Value z_72077 = get(i_72071, NM(108), SITE(107900)); double m3_72078 = (({ Value t161050 = get(K_72070, NM(181), SITE(107901)); (num(t161050) / num(add(z_72077, get(K_72070, NM(285), SITE(107902))))); }) * 1.9); Value P14_72079 = ({ const Value t161051[] = {K_72070, get(T4_72072, NM(83), SITE(107903)), ({ const Value t161052 = K_72070; ({ const Value t161053[] = {Value(3.0), z_72077}; invoke(t161052, NM(297), SITE(107904), t161053, uint32_t(2)); }); }), Value(m3_72078), get(T4_72072, NM(48), SITE(107905))}; call(G.pen5_2238, undefined, t161051, uint32_t(5)); }); double cyc2_72080 = Jmod(num(add(time_72076, Value(Jmod(num(get(i_72071, NM(106), SITE(107906))), 240.0)))), 240.0); double t_72081 = (cyc2_72080 - 96.0); Value grey_72082 = ({ const Value t161054 = T4_72072; ({ const Value t161055[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t161054, NM(240), SITE(107907), t161055, uint32_t(1)); }); });
if ((({ Value t161056 = get(T4_72072, NM(83), SITE(107908)); less(t161056, Value((num(get(get(K_72070, NM(82), SITE(107909)), NM(7), SITE(107910))) - 300.0)), 0); }) || ({ Value t161057 = get(T4_72072, NM(83), SITE(107911)); less(t161057, add(get(K_72070, NM(300), SITE(107912)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t161058 = 0.8; set(c2_72073, NM(162), Value(t161058), SITE(107913)); t161058; });
(void)({ const Value t161059 = P14_72079; ({ const Value t161060[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t161061 = T4_72072; ({ const Value t161062[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t161061, NM(240), SITE(107914), t161062, uint32_t(1)); }); })}; invoke(t161059, NM(245), SITE(107915), t161060, uint32_t(2)); }); });
(void)({ const Value t161063 = P14_72079; ({ const Value t161064[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_72082}; invoke(t161063, NM(82), SITE(107916), t161064, uint32_t(5)); }); });
(void)({ const Value t161065 = P14_72079; ({ const Value t161066[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t161067 = T4_72072; ({ const Value t161068[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t161067, NM(240), SITE(107917), t161068, uint32_t(1)); }); })}; invoke(t161065, NM(82), SITE(107918), t161066, uint32_t(5)); }); });
(void)({ const Value t161069 = P14_72079; ({ const Value t161070[] = {({ Arr* t161071 = array(4); t161071->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t161071->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t161071, ({ const Value t161072 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t161073[] = {Value(function(w11788, "", 1, {}, 2))}; invoke(t161072, NM(16), SITE(107919), t161073, uint32_t(1)); }); })); t161071->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t161071}; }), ({ const Value t161074[] = {get(K_72070, NM(48), SITE(107920)), Value(0.7)}; call(css12_72074, undefined, t161074, uint32_t(2)); })}; invoke(t161069, NM(246), SITE(107921), t161070, uint32_t(2)); }); });

if ((t_72081 < 0.0)) {
{
(void)f11789(1.0, ({ const Value t161075[] = {Value(cyc2_72080), Value(0.0), Value(6.0)}; call(G.ease_223, undefined, t161075, uint32_t(3)); }), MISSING, c2_72073, P14_72079, T4_72072);
if ((t_72081 > (-40.0))) {
{ double e_72094 = 0.0;
for (; (e_72094 < 4.0); (e_72094 = (e_72094 + 1.0))) {
{
Value u_72095 = f58(time_72076, 0.16, e_72094, Value(4.0), undefined);
(void)({ const Value t161077 = P14_72079; ({ const Value t161078[] = {Value(((-3.0) - (num(u_72095) * 14.0))), Value((7.0 + (num(u_72095) * 4.0))), Value((1.5 + (4.0 * num(u_72095)))), ({ const Value t161079[] = {({ const Value t161080 = K_72070; ({ const Value t161081[] = {get(L3_72075, NM(274), SITE(107922)), G.WHITE15_2465, Value((0.4 * num(get(L3_72075, NM(263), SITE(107923)))))}; invoke(t161080, NM(234), SITE(107924), t161081, uint32_t(3)); }); }), Value(({ double t161083 = (0.3 * (1.0 - num(u_72095))); (t161083 * num(({ const Value t161082[] = {Value(t_72081), Value((-40.0)), Value((-20.0))}; call(G.ease_223, undefined, t161082, uint32_t(3)); }))); }))}; call(css12_72074, undefined, t161079, uint32_t(2)); }), Value(false)}; invoke(t161077, NM(231), SITE(107925), t161078, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t161084[] = {K_72070, P14_72079, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2465}; call(G.lampRow_2289, undefined, t161084, uint32_t(4)); });
return undefined;
}
}
double h4_72084 = ((2.2 * t_72081) * t_72081); double X_72085 = (((-t_72081) * t_72081) * 0.16); double live3_72086 = (1.0 - num(({ const Value t161085[] = {Value(t_72081), Value(16.0), Value(26.0)}; call(G.ease_223, undefined, t161085, uint32_t(3)); }))); double glow__72087 = Jmax(num(get(L3_72075, NM(203), SITE(107926))), 0.25); Value smoke6_72088 = ({ const Value t161086 = K_72070; ({ const Value t161087[] = {get(L3_72075, NM(274), SITE(107927)), G.WHITE15_2465, Value((0.5 * num(get(L3_72075, NM(263), SITE(107928)))))}; invoke(t161086, NM(234), SITE(107929), t161087, uint32_t(3)); }); }); Value hot3_72089 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_72096 = 2.0; double e_72097 = 0.0;
for (; ((y_72096 < Jmin(h4_72084, 540.0)) && (e_72097 < 70.0)); (e_72097 = (e_72097 + 1.0))) {
{
double q2_72098 = std::sqrt((y_72096 / 2.2)); double age2_72099 = (t_72081 - q2_72098); double wide4_72100 = ({ double t161090 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_72099)))) * (1.0 + (y_72096 / 330.0))); (t161090 * (0.84 + (0.32 * num(({ const Value t161089[] = {get(i_72071, NM(106), SITE(107930)), Value(5.0), Value(e_72097)}; call(G.hash_224, undefined, t161089, uint32_t(3)); }))))); }); double wind_72101 = (0.55 + ({ double t161093 = (1.1 * std::sin(({ double t161091 = (y_72096 / 95.0); (t161091 + Jmod(num(get(i_72071, NM(106), SITE(107931))), 7.0)); }))); (t161093 * num(({ const Value t161092[] = {Value(y_72096), Value(20.0), Value(160.0)}; call(G.ease_223, undefined, t161092, uint32_t(3)); }))); })); double a2_72102 = ({ double t161099 = ({ double t161097 = (0.62 * (1.0 - num(({ const Value t161094[] = {Value(age2_72099), Value((24.0 + (40.0 * num(({ const Value t161095[] = {get(i_72071, NM(106), SITE(107932)), Value(7.0), Value(double(i32(e_72097) >> (u32(1.0) & 31)))}; call(G.hash_224, undefined, t161095, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_223, undefined, t161094, uint32_t(3)); })))); (t161097 * (1.0 - num(({ const Value t161096[] = {Value(y_72096), Value(250.0), Value(540.0)}; call(G.ease_223, undefined, t161096, uint32_t(3)); })))); }); (t161099 * (1.0 - (0.45 * num(({ const Value t161098[] = {Value(wide4_72100), Value(8.0), Value(40.0)}; call(G.ease_223, undefined, t161098, uint32_t(3)); }))))); });
if ((a2_72102 > 0.01)) {
(void)({ Value t161108 = ({ const Value t161100 = P14_72079; ({ const Value t161101[] = {Value((((((-q2_72098) * q2_72098) * 0.16) + ((age2_72099 * wind_72101) * 0.8)) + ((wide4_72100 * 0.35) * (num(({ const Value t161102[] = {get(i_72071, NM(106), SITE(107933)), Value(6.0), Value(e_72097)}; call(G.hash_224, undefined, t161102, uint32_t(3)); })) - 0.5))))}; invoke(t161100, NM(83), SITE(107934), t161101, uint32_t(1)); }); }); Value t161109 = ({ const Value t161103 = P14_72079; ({ const Value t161104[] = {Value(y_72096)}; invoke(t161103, NM(241), SITE(107935), t161104, uint32_t(1)); }); }); double t161110 = (wide4_72100 * num(get(P14_72079, NM(235), SITE(107936)))); Value t161111 = ({ const Value t161105 = K_72070; ({ const Value t161106[] = {smoke6_72088, hot3_72089, Value(((0.6 * live3_72086) * num(({ const Value t161107[] = {Value(y_72096), Value((h4_72084 - 90.0)), Value(h4_72084)}; call(G.ease_223, undefined, t161107, uint32_t(3)); }))))}; invoke(t161105, NM(234), SITE(107937), t161106, uint32_t(3)); }); }); f66(c2_72073, t161108, t161109, t161110, t161111, Value(a2_72102), Value(Jmod(e_72097, 3.0))); });
}
(void)(y_72096 = (y_72096 + (wide4_72100 * 0.62)));
}
} }
{
double old3_72103 = (1.0 - num(({ const Value t161112[] = {Value(t_72081), Value(40.0), Value(120.0)}; call(G.ease_223, undefined, t161112, uint32_t(3)); })));
{ double e_72104 = 0.0;
for (; (e_72104 < 9.0); (e_72104 = (e_72104 + 1.0))) {
(void)({ Value t161125 = ({ const Value t161114 = P14_72079; ({ const Value t161115[] = {Value((({ double t161117 = (e_72104 - 4.0); (t161117 * (4.0 + (6.0 * num(({ const Value t161116[] = {Value(t_72081), Value(0.0), Value(12.0)}; call(G.ease_223, undefined, t161116, uint32_t(3)); }))))); }) + (0.5 * t_72081)))}; invoke(t161114, NM(83), SITE(107938), t161115, uint32_t(1)); }); }); Value t161126 = ({ const Value t161118 = P14_72079; ({ const Value t161119[] = {Value(((3.0 + (4.0 * num(({ const Value t161120[] = {Value(e_72104), Value(3.0)}; call(G.hash_224, undefined, t161120, uint32_t(2)); })))) + (0.06 * t_72081)))}; invoke(t161118, NM(241), SITE(107939), t161119, uint32_t(1)); }); }); double t161127 = ({ double t161124 = ({ double t161123 = (6.0 + (10.0 * num(({ const Value t161121[] = {Value(t_72081), Value(0.0), Value(14.0)}; call(G.ease_223, undefined, t161121, uint32_t(3)); })))); (t161123 * (0.7 + (0.5 * num(({ const Value t161122[] = {Value(e_72104), Value(4.0)}; call(G.hash_224, undefined, t161122, uint32_t(2)); }))))); }); (t161124 * num(get(P14_72079, NM(235), SITE(107940)))); }); f66(c2_72073, t161125, t161126, t161127, smoke6_72088, Value((0.5 * old3_72103)), Value(Jmod(e_72104, 3.0))); });
} }
}
if ((live3_72086 > 0.01)) {
{
(void)f11789(h4_72084, Value(live3_72086), X_72085, c2_72073, P14_72079, T4_72072);
(void)({ const Value t161128 = c2_72073; invoke(t161128, NM(31), SITE(107941), nullptr, uint32_t(0)); });
(void)({ const double t161129 = live3_72086; set(c2_72073, NM(45), Value(t161129), SITE(107942)); t161129; });
(void)({ const Value t161130 = P14_72079; ({ const Value t161131[] = {listed({listed({Value((X_72085 - 2.0)), Value(h4_72084)}), listed({Value((X_72085 - 1.4)), Value(((h4_72084 - 16.0) - (6.0 * num(({ const Value t161132[] = {Value(double(i32((num(time_72076) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_224, undefined, t161132, uint32_t(2)); })))))}), listed({Value(X_72085), Value(((h4_72084 - 26.0) - (8.0 * num(({ const Value t161133[] = {Value(double(i32((num(time_72076) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_224, undefined, t161133, uint32_t(2)); })))))}), listed({Value((X_72085 + 1.4)), Value((h4_72084 - 16.0))}), listed({Value((X_72085 + 2.0)), Value(h4_72084)})}), ({ const Value t161134[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_72074, undefined, t161134, uint32_t(1)); }), Value(false)}; invoke(t161130, NM(245), SITE(107943), t161131, uint32_t(3)); }); });
(void)({ const Value t161135 = c2_72073; invoke(t161135, NM(38), SITE(107944), nullptr, uint32_t(0)); });
(void)({ const Value t161136[] = {K_72070, ({ const Value t161137 = P14_72079; ({ const Value t161138[] = {Value(X_72085)}; invoke(t161137, NM(83), SITE(107945), t161138, uint32_t(1)); }); }), ({ const Value t161139 = P14_72079; ({ const Value t161140[] = {Value((h4_72084 - 6.0))}; invoke(t161139, NM(241), SITE(107946), t161140, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__72087))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_72086) * glow__72087))}; call(G.glow2_2239, undefined, t161136, uint32_t(6)); });
}
}
return undefined;
}
// function 85347
Value w12045(const Call& c) { (void)c;   const Value x_73889 = c.fn->held_()[0];  Value __73890 = c[0]; Value e_73891 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_73891)) & i32(1.0))) ? add(Value((-12.0)), x_73889) : Value((num(x_73889) - 4.0))), Value((11.0 + (num(e_73891) * 9.0)))}), listed({Value((truthy(double(i32(num(e_73891)) & i32(1.0))) ? (num(x_73889) - 4.0) : (num(x_73889) - 12.0))), Value((20.0 + (num(e_73891) * 9.0)))})});
}
// paddleboards 85612
Value w12077(const Call& c) { Globals& G = *now_; (void)c;     Value K_74087 = c[0]; Value q2_74088 = c[1]; Value T4_74089 = c[2]; 
Value f3_74090 = get(T4_74089, NM(161), SITE(111535));
{ double e_74091 = 0.0;
for (; (e_74091 < 3.0); (e_74091 = (e_74091 + 1.0))) {
{
Value z_74092 = ({ Value t167352 = get(q2_74088, NM(108), SITE(111536)); add(t167352, Value((e_74091 * 9.0))); }); Value X_74093 = ({ Value t167358 = ({ Value t167357 = get(q2_74088, NM(77), SITE(111537)); add(t167357, element(({ const Value t167353[] = {({ Value t167356 = get(K_74087, NM(123), SITE(111538)); add(t167356, Value((num(({ const Value t167354 = T4_74089; ({ const Value t167355[] = {Value(e_74091)}; invoke(t167354, NM(126), SITE(111539), t167355, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2509, undefined, t167353, uint32_t(3)); }), 0.0)); }); add(t167358, Value((e_74091 * 5.0))); }); Value dir_74094 = element(({ const Value t167359[] = {({ Value t167362 = get(K_74087, NM(123), SITE(111540)); add(t167362, Value((num(({ const Value t167360 = T4_74089; ({ const Value t167361[] = {Value(e_74091)}; invoke(t167360, NM(126), SITE(111541), t167361, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2509, undefined, t167359, uint32_t(3)); }), 1.0);
if (less(({ const Value t167363 = get(K_74087, NM(78), SITE(111542)); ({ const Value t167364[] = {X_74093, z_74092}; invoke(t167363, NM(53), SITE(111543), t167364, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_74095 = ({ const Value t167365[] = {K_74087, ({ const Value t167366 = K_74087; ({ const Value t167367[] = {X_74093, z_74092}; invoke(t167366, NM(296), SITE(111544), t167367, uint32_t(2)); }); }), ({ const Value t167368 = K_74087; ({ const Value t167369[] = {Value(0.0), z_74092}; invoke(t167368, NM(297), SITE(111545), t167369, uint32_t(2)); }); }), Value(({ Value t167370 = get(K_74087, NM(181), SITE(111546)); (num(t167370) / num(add(z_74092, get(K_74087, NM(285), SITE(111547))))); })), get(T4_74089, NM(239), SITE(111548)), dir_74094}; call(G.pen5_2238, undefined, t167365, uint32_t(6)); }); double s2_74096 = std::sin(({ double t167371 = (num(get(K_74087, NM(123), SITE(111549))) * 1.6); (t167371 + e_74091); })); Value sk_74097 = ({ const Value t167372[] = {({ Value t167373 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167373, e_74091); })}; call(f3_74090, undefined, t167372, uint32_t(1)); });
(void)({ const Value t167374 = P14_74095; ({ const Value t167375[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t167376[] = {({ Value t167377 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t167377, e_74091); })}; call(f3_74090, undefined, t167376, uint32_t(1)); })}; invoke(t167374, NM(481), SITE(111550), t167375, uint32_t(2)); }); });
(void)({ const Value t167378 = P14_74095; ({ const Value t167379[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_74097, Value(Jmax(1.3, (0.14 * num(get(P14_74095, NM(235), SITE(111551))))))}; invoke(t167378, NM(246), SITE(111552), t167379, uint32_t(3)); }); });
(void)({ const Value t167380 = P14_74095; ({ const Value t167381[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t167382[] = {({ Value t167384 = G.SHADE_2472; element(t167384, Jmod(double(i32(num(({ Value t167383 = get(q2_74088, NM(110), SITE(111553)); add(t167383, Value(e_74091)); }))) & i32(1023.0)), 6.0)); })}; call(f3_74090, undefined, t167382, uint32_t(1)); }), Value(false)}; invoke(t167380, NM(82), SITE(111554), t167381, uint32_t(6)); }); });
(void)({ const Value t167385 = P14_74095; ({ const Value t167386[] = {Value(0.02), Value(1.72), Value(0.14), sk_74097, Value(false)}; invoke(t167385, NM(231), SITE(111555), t167386, uint32_t(5)); }); });
(void)({ const Value t167387 = P14_74095; ({ const Value t167388[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_74096))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_74096))), Value((-0.1))})})}), ({ const Value t167389[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_74090, undefined, t167389, uint32_t(1)); }), Value(1.1)}; invoke(t167387, NM(246), SITE(111556), t167388, uint32_t(3)); }); });
(void)({ const Value t167390 = P14_74095; ({ const Value t167391[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_74097, Value(1.3)}; invoke(t167390, NM(246), SITE(111557), t167391, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 86696
Value w12176(const Call& c) { (void)c;     Value e_74456 = c[0]; 
return Value(less(get(e_74456, NM(203), SITE(112065)), Value(0.3), 1));
}
// rest 87179
Value w12209(const Call& c) { (void)c;     Value q2_74528 = c[0]; Value i_74529 = c[1]; 
if (!truthy(get(q2_74528, NM(84), SITE(112144)))) {
return Value(1.0);
}
Value u_74530 = (less(get(q2_74528, NM(84), SITE(112146)), Value(0.0), 1) ? i_74529 : Value(((num(get(q2_74528, NM(1585), SITE(112145))) - 1.0) - num(i_74529))));
return ({ const Value t168324 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_74530); !t168324.none() ? t168324 : Value(1.0); });
}
// text 87672
Value w12259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_74747 = c[0]; Value x_74748 = c[1]; Value y_74749 = c[2]; Value h4_74750 = c[3]; Value v_74751 = c[4]; Value t168687 = c[5]; if (t168687.undef()) t168687 = Value(700.0); Value w_74752 = t168687; Value t168688 = c[6]; if (t168688.undef()) t168688 = TX(11); Value al_74753 = t168688; 
const Value t168689 = self; needObject(t168689); Value c2_74754 = get(t168689, NM(128), SITE(112408));
(void)({ const Value t168690 = c2_74754; invoke(t168690, NM(31), SITE(112409), nullptr, uint32_t(0)); });
(void)({ const Value t168691 = c2_74754; ({ const Value t168692[] = {x_74748, y_74749}; invoke(t168691, NM(180), SITE(112410), t168692, uint32_t(2)); }); });
(void)({ const Value t168693 = c2_74754; ({ const Value t168694[] = {Value(1.0), Value((-1.0))}; invoke(t168693, NM(155), SITE(112411), t168694, uint32_t(2)); }); });
(void)({ const Value t168695 = glue({w_74752, TX(197), h4_74750, TX(5035)}); set(c2_74754, NM(24), t168695, SITE(112412)); t168695; });
(void)({ const Value t168696 = al_74753; set(c2_74754, NM(28), t168696, SITE(112413)); t168696; });
if (truthy(get(self, NM(115), SITE(112414)))) {
{
(void)({ const Value t168698 = ({ const Value t168697[] = {v_74751, Value(0.8)}; call(G.css3_2678, undefined, t168697, uint32_t(2)); }); set(c2_74754, NM(33), t168698, SITE(112415)); t168698; });
(void)({ const double t168699 = 5.0; set(c2_74754, NM(34), Value(t168699), SITE(112416)); t168699; });
}
}
(void)({ const Value t168702 = ({ const Value t168700 = self; ({ const Value t168701[] = {v_74751, Value(1.0), Value(0.8)}; invoke(t168700, NM(101), SITE(112417), t168701, uint32_t(3)); }); }); set(c2_74754, NM(25), t168702, SITE(112418)); t168702; });
(void)({ const Value t168703 = c2_74754; ({ const Value t168704[] = {t_74747, Value(0.0), Value(0.0)}; invoke(t168703, NM(29), SITE(112419), t168704, uint32_t(3)); }); });
(void)({ const Value t168705 = c2_74754; invoke(t168705, NM(38), SITE(112420), nullptr, uint32_t(0)); });
return undefined;
}
// charOf 88036
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value w_74972 = c[0]; Value t_74973 = c[1]; 
return ({ const Value t169110 = t_74973; Value t169109 = get(t169110, NM(3041), SITE(112574)); if (!truthy(t169109)) { t169109 = element(({ Value t169118 = ({ const Value t169113 = ({ const Value t169111 = G.CHARS_2702; ({ const Value t169112[] = {Value(function(w12297, "", 2, {w_74972}, 2))}; invoke(t169111, NM(16), SITE(112576), t169112, uint32_t(1)); }); }); ({ const Value t169114[] = {Value(function(w12298, "", 2, {}, 2))}; invoke(t169113, NM(67), SITE(112577), t169114, uint32_t(1)); }); }); element(t169118, Jmod(num(get(({ const Value t169115 = w_74972; ({ const Value t169116[] = {Value((num(({ Value t169117 = get(t_74973, NM(77), SITE(112578)); add(t169117, get(t_74973, NM(75), SITE(112579))); })) / 2.0))}; invoke(t169115, NM(87), SITE(112580), t169116, uint32_t(1)); }); }), NM(49), SITE(112581))), 6.0)); }), 1.0); set(t169110, NM(3041), t169109, SITE(112575)); } t169109; });
}
// bed 88270
Value w12327(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75142 = c[0]; Value w_75143 = c[1]; Value h4_75144 = c[2]; Value sd_75145 = c[3]; 
(void)({ const Value t169473 = B12_75142; ({ const Value t169474[] = {Value(((-num(w_75143)) / 2.0)), Value(0.0), w_75143, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t169473, NM(82), SITE(112723), t169474, uint32_t(5)); }); });
{ double i_75146 = 0.0;
for (; ({ double t169476 = i_75146; (t169476 < ((num(w_75143) / 0.5) - 0.5)); }); (i_75146 = (i_75146 + 1.0))) {
{
double x_75147 = ({ double t169477 = (((-num(w_75143)) / 2.0) + 0.3); (t169477 + (i_75146 * 0.5)); }); double k_75148 = Jmod(num(sd_75145), 4.0);
if ((k_75148 == 0.0)) {
{
(void)({ const Value t169478 = B12_75142; ({ const Value t169479[] = {Value(x_75147), Value(0.44), Value(0.2), element(G.LEAFS_2686, 1.0)}; invoke(t169478, NM(231), SITE(112724), t169479, uint32_t(4)); }); });
(void)({ const Value t169480 = B12_75142; ({ const Value t169481[] = {Value(x_75147), Value(0.5), Value(0.12), element(G.LEAFS_2686, 3.0)}; invoke(t169480, NM(231), SITE(112725), t169481, uint32_t(4)); }); });
}
} else {
if ((k_75148 == 1.0)) {
{
(void)({ const Value t169482 = B12_75142; ({ const Value t169483[] = {listed({listed({Value(x_75147), Value(0.3)}), listed({Value(x_75147), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t169482, NM(48), SITE(112726), t169483, uint32_t(3)); }); });
(void)({ const Value t169484 = B12_75142; ({ const Value t169485[] = {Value((x_75147 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_75145, Value(i_75146)), Value(1.0)}; invoke(t169484, NM(71), SITE(112727), t169485, uint32_t(6)); }); });
(void)({ const Value t169486 = B12_75142; ({ const Value t169487[] = {Value((x_75147 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169486, NM(231), SITE(112728), t169487, uint32_t(4)); }); });
(void)({ const Value t169488 = B12_75142; ({ const Value t169489[] = {Value((x_75147 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169488, NM(231), SITE(112729), t169489, uint32_t(4)); }); });
}
} else {
if ((k_75148 == 2.0)) {
{
(void)({ const Value t169490 = B12_75142; ({ const Value t169491[] = {listed({listed({Value(x_75147), Value(0.3)}), listed({Value((x_75147 - 0.12)), Value(0.75)})}), element(G.LEAFS_2686, 3.0), Value(0.06)}; invoke(t169490, NM(48), SITE(112730), t169491, uint32_t(3)); }); });
(void)({ const Value t169492 = B12_75142; ({ const Value t169493[] = {listed({listed({Value(x_75147), Value(0.3)}), listed({Value((x_75147 + 0.12)), Value(0.8)})}), element(G.LEAFS_2686, 3.0), Value(0.06)}; invoke(t169492, NM(48), SITE(112731), t169493, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t169494 = B12_75142; ({ const Value t169495[] = {Value(x_75147), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t169494, NM(231), SITE(112732), t169495, uint32_t(4)); }); });
(void)({ const Value t169496 = B12_75142; ({ const Value t169497[] = {Value((x_75147 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2686, 0.0)}; invoke(t169496, NM(231), SITE(112733), t169497, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// hx5 88863
Value w12393(const Call& c) { (void)c;     Value s2_75397 = c[0]; 
return ({ const Value t170158 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170159[] = {Value(function(w12394, "", 1, {s2_75397}, 2))}; invoke(t170158, NM(16), SITE(113151), t170159, uint32_t(1)); }); });
}
// ground 88900
Value w12405(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75436 = c.fn->held_()[0]; const Value h4_75437 = c.fn->held_()[1];  Value X_75441 = c[0]; 
return Value((num(({ const Value t170212 = w_75436; ({ const Value t170213[] = {({ const Value t170214[] = {X_75441, get(h4_75437, NM(95), SITE(113189)), get(h4_75437, NM(96), SITE(113190))}; call(G.clamp4_220, undefined, t170214, uint32_t(3)); })}; invoke(t170212, NM(40), SITE(113191), t170213, uint32_t(1)); }); })) - 0.3));
}
// BENCH 89316
Value w12426(const Call& c) { (void)c;     Value B12_75490 = c[0]; 
(void)({ const Value t170285 = B12_75490; ({ const Value t170286[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170285, NM(82), SITE(113250), t170286, uint32_t(5)); }); });
(void)({ const Value t170287 = B12_75490; ({ const Value t170288[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170287, NM(82), SITE(113251), t170288, uint32_t(5)); }); });
(void)({ const Value t170289 = B12_75490; ({ const Value t170290[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170289, NM(48), SITE(113252), t170290, uint32_t(3)); }); });
(void)({ const Value t170291 = B12_75490; ({ const Value t170292[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170291, NM(48), SITE(113253), t170292, uint32_t(3)); }); });
return undefined;
}
// ribs 91024
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75624 = c[0]; Value col_75625 = c[1]; 
for (Walk t170519(listed({Value((-6.0)), Value(5.66)})); t170519.next();) { Value x_75626 = t170519.now();
{
(void)({ const Value t170520 = B12_75624; ({ const Value t170521[] = {x_75626, Value(0.0), Value(0.34), Value(G.H3_2805), col_75625, Value(0.3)}; invoke(t170520, NM(82), SITE(113433), t170521, uint32_t(6)); }); });
{ double y_75627 = 0.5;
for (; ({ double t170523 = y_75627; (t170523 < G.H3_2805); }); (void)(y_75627 = (y_75627 + 0.8))) {
(void)({ const Value t170524 = B12_75624; ({ const Value t170525[] = {add(x_75626, Value(0.17)), Value(y_75627), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t170524, NM(231), SITE(113434), t170525, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// bystander 91691
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value i_75795 = c[0]; Value B12_75796 = c[1]; 
return ({ const Value t170922[] = {B12_75796, Value(function(w12523, "", 1, {i_75795, B12_75796}, 2))}; call(G.onto3_2834, undefined, t170922, uint32_t(2)); });
}
// JF 93925
Value w12677(const Call& c) { (void)c;     Value px3_76735 = c[0]; Value t173508 = c[1]; if (t173508.undef()) t173508 = Value(700.0); Value w_76736 = t173508; 
return glue({w_76736, TX(197), Value(Jmax(1.0, (Jround((num(px3_76735) * 2.0)) / 2.0))), TX(8542)});
}
// function 94820
Value w12771(const Call& c) { (void)c;   const Value f3_77212 = c.fn->held_()[0]; const Value a2_77215 = c.fn->held_()[1]; const Value w_77216 = c.fn->held_()[2]; const Value s2_77217 = c.fn->held_()[3]; const Value X_77218 = c.fn->held_()[4]; const Value o_77219 = c.fn->held_()[5];  Value K2_77220 = c[0]; Value P15_77221 = c[1]; 
(void)({ const double t174360 = 0.8; set(get(K2_77220, NM(128), SITE(115530)), NM(162), Value(t174360), SITE(115531)); t174360; });
(void)({ Arr* t174361 = array(7); t174361->push(K2_77220); t174361->push(P15_77221); t174361->push(a2_77215); t174361->push(w_77216); t174361->push(s2_77217); t174361->push(X_77218); spread(t174361, o_77219); const Value t174361r = call(f3_77212, undefined, t174361->a, uint32_t(t174361->n)); keep(t174361); t174361r; });
return undefined;
}
// rockpair 97524
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value K_77991 = c[0]; Value i_77992 = c[1]; Value T4_77993 = c[2]; 
Value P14_77994 = ({ const Value t176093[] = {K_77991, get(T4_77993, NM(83), SITE(116401)), ({ const Value t176094 = K_77991; ({ const Value t176095[] = {Value(0.0), get(i_77992, NM(108), SITE(116402))}; invoke(t176094, NM(297), SITE(116403), t176095, uint32_t(2)); }); }), get(T4_77993, NM(235), SITE(116404)), get(T4_77993, NM(48), SITE(116405))}; call(G.pen6_2953, undefined, t176093, uint32_t(5)); }); Value q2_77995 = ({ const Value t176096 = T4_77993; ({ const Value t176097[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t176096, NM(240), SITE(116406), t176097, uint32_t(1)); }); }); Value g_77996 = ({ const Value t176098 = T4_77993; ({ const Value t176099[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t176098, NM(240), SITE(116407), t176099, uint32_t(1)); }); });
(void)({ const Value t176100 = P14_77994; ({ const Value t176101[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_77995}; invoke(t176100, NM(245), SITE(116408), t176101, uint32_t(2)); }); });
(void)({ const Value t176102 = P14_77994; ({ const Value t176103[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_77996, Value(false)}; invoke(t176102, NM(245), SITE(116409), t176103, uint32_t(3)); }); });
(void)({ const Value t176104 = P14_77994; ({ const Value t176105[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_77995}; invoke(t176104, NM(245), SITE(116410), t176105, uint32_t(2)); }); });
(void)({ const Value t176106 = P14_77994; ({ const Value t176107[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t176108 = T4_77993; ({ const Value t176109[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t176108, NM(240), SITE(116411), t176109, uint32_t(1)); }); }), Value(1.0)}; invoke(t176106, NM(246), SITE(116412), t176107, uint32_t(3)); }); });
(void)({ const Value t176110[] = {K_77991, P14_77994, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2974, undefined, t176110, uint32_t(7)); });
(void)({ const Value t176111[] = {K_77991, P14_77994, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2973, undefined, t176111, uint32_t(6)); });
(void)({ const Value t176112 = get(K_77991, NM(128), SITE(116413)); invoke(t176112, NM(31), SITE(116414), nullptr, uint32_t(0)); });
(void)({ const Value t176113 = get(K_77991, NM(128), SITE(116415)); ({ const Value t176114[] = {Value(0.0), Value(((-9.0) * num(get(P14_77994, NM(235), SITE(116416)))))}; invoke(t176113, NM(180), SITE(116417), t176114, uint32_t(2)); }); });
(void)({ const Value t176115 = get(K_77991, NM(128), SITE(116418)); invoke(t176115, NM(38), SITE(116419), nullptr, uint32_t(0)); });
(void)({ const Value t176116[] = {K_77991, P14_77994, Value((-10.0)), Value(11.0)}; call(G.surf_3093, undefined, t176116, uint32_t(4)); });
return undefined;
}
// bump 98203
Value w12955(const Call& c) { (void)c;     Value t_78421 = c[0]; Value m3_78422 = c[1]; Value w_78423 = c[2]; 
return Value(std::exp(({ double t177245 = (-Jpow((Jmod(((num(t_78421) - num(m3_78422)) + 36.0), 24.0) - 12.0), 2.0)); (t177245 / ((2.0 * num(w_78423)) * num(w_78423))); })));
}
// roadwork 98384
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value K_78541 = c[0]; Value q2_78542 = c[1]; Value T4_78543 = c[2]; 
Value P14_78544 = ({ const Value t177624[] = {K_78541, T4_78543}; call(G.at7_3108, undefined, t177624, uint32_t(2)); }); Value f3_78545 = ({ const Value t177625[] = {K_78541}; call(G.near6_2235, undefined, t177625, uint32_t(1)); }); const Value t177626 = K_78541; needObject(t177626); Value L3_78546 = get(t177626, NM(171), SITE(117225)); double on13_78547 = double(i32(std::floor((num(get(K_78541, NM(123), SITE(117226))) * 1.3))) & i32(1.0));
(void)({ const Value t177627 = T4_78543; ({ const Value t177628[] = {get(T4_78543, NM(7), SITE(117227)), get(T4_78543, NM(8), SITE(117228)), Value(2.4)}; invoke(t177627, NM(315), SITE(117229), t177628, uint32_t(3)); }); });
{ double e_78550 = 0.0;
for (; (e_78550 < 6.0); (e_78550 = (e_78550 + 1.0))) {
{
double a2_78551 = ((-3.4) + (e_78550 * 1.3));
(void)({ const Value t177630 = P14_78544; ({ const Value t177631[] = {listed({listed({Value((a2_78551 - 0.2)), Value(0.0)}), listed({Value((a2_78551 - 0.05)), Value(0.68)}), listed({Value((a2_78551 + 0.05)), Value(0.68)}), listed({Value((a2_78551 + 0.2)), Value(0.0)})}), ({ const Value t177632[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_78545, undefined, t177632, uint32_t(1)); })}; invoke(t177630, NM(245), SITE(117230), t177631, uint32_t(2)); }); });
(void)({ const Value t177633 = P14_78544; ({ const Value t177634[] = {Value((a2_78551 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t177635[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78545, undefined, t177635, uint32_t(1)); }), Value(false)}; invoke(t177633, NM(82), SITE(117231), t177634, uint32_t(6)); }); });
if (truthy(({ const bool t177637 = less(({ const Value t177636[] = {K_78541}; call(G.eve3_2962, undefined, t177636, uint32_t(1)); }), Value(0.1), 1); !t177637 ? Value(t177637) : Value(double(i32((e_78550 + on13_78547)) & i32(1.0))); }))) {
{
(void)({ const Value t177638 = P14_78544; ({ const Value t177639[] = {Value(a2_78551), Value(0.76), Value(0.06), ({ const Value t177640 = K_78541; ({ const Value t177641[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t177640, NM(233), SITE(117232), t177641, uint32_t(1)); }); }), Value(false)}; invoke(t177638, NM(231), SITE(117233), t177639, uint32_t(5)); }); });
(void)({ const Value t177642[] = {K_78541, ({ const Value t177643 = P14_78544; ({ const Value t177644[] = {Value(a2_78551)}; invoke(t177643, NM(83), SITE(117234), t177644, uint32_t(1)); }); }), ({ const Value t177645 = P14_78544; ({ const Value t177646[] = {Value(0.76)}; invoke(t177645, NM(241), SITE(117235), t177646, uint32_t(1)); }); }), Value((0.8 * num(get(P14_78544, NM(235), SITE(117236))))), G.RED15_2946, Value((0.5 * num(({ const Value t177647[] = {K_78541}; call(G.eve3_2962, undefined, t177647, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177642, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t177648 = P14_78544; ({ const Value t177649[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t177650[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78545, undefined, t177650, uint32_t(1)); })}; invoke(t177648, NM(82), SITE(117237), t177649, uint32_t(5)); }); });
(void)({ const Value t177651 = P14_78544; ({ const Value t177652[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t177653[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_78545, undefined, t177653, uint32_t(1)); }), Value(false)}; invoke(t177651, NM(82), SITE(117238), t177652, uint32_t(6)); }); });
(void)({ const Value t177654 = P14_78544; ({ const Value t177655[] = {TX(8635), Value(0.0), Value(0.64), Value(0.42), ({ const Value t177656[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78545, undefined, t177656, uint32_t(1)); })}; invoke(t177654, NM(37), SITE(117239), t177655, uint32_t(5)); }); });
(void)({ const Value t177657 = P14_78544; ({ const Value t177658[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t177659[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_78545, undefined, t177659, uint32_t(1)); }), Value(1.0)}; invoke(t177657, NM(246), SITE(117240), t177658, uint32_t(3)); }); });
double w_78548 = std::sin((num(get(K_78541, NM(123), SITE(117241))) * 2.6)); Value Q2_78549 = ({ const Value t177660[] = {K_78541, ({ Value t177661 = get(T4_78543, NM(7), SITE(117242)); add(t177661, Value((4.2 * num(get(T4_78543, NM(235), SITE(117243)))))); }), get(T4_78543, NM(8), SITE(117244)), get(T4_78543, NM(235), SITE(117245)), get(T4_78543, NM(239), SITE(117246))}; call(G.pen6_2953, undefined, t177660, uint32_t(5)); });
(void)({ const Value t177662 = K_78541; ({ const Value t177663[] = {add(get(q2_78542, NM(77), SITE(117247)), Value(4.2)), get(q2_78542, NM(108), SITE(117248)), ({ Obj* t177664 = object(7); copyInto(t177664, ({ const Value t177665 = K_78541; ({ const Value t177666[] = {get(q2_78542, NM(110), SITE(117249))}; invoke(t177665, NM(353), SITE(117250), t177666, uint32_t(1)); }); })); t177664->put(NM(130), TX(8636)); t177664->put(NM(131), TX(8636)); t177664->put(NM(143), Value(4.0)); t177664->put(NM(144), TX(6494)); t177664->put(NM(114), Value((-1.0))); t177664->put(NM(113), TX(657)); Value{t177664}; })}; invoke(t177662, NM(125), SITE(117251), t177663, uint32_t(3)); }); });
(void)({ const Value t177667 = Q2_78549; ({ const Value t177668[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t177669[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_78545, undefined, t177669, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_78544, NM(235), SITE(117252))))))}; invoke(t177667, NM(246), SITE(117253), t177668, uint32_t(3)); }); });
(void)({ const Value t177670 = Q2_78549; ({ const Value t177671[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_78548 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_78548 * 0.7)))))})})}), ({ const Value t177672 = K_78541; ({ const Value t177673[] = {({ const Value t177674 = K_78541; ({ const Value t177675[] = {({ const Value t177676 = L3_78546; ({ const Value t177677[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t177676, NM(267), SITE(117254), t177677, uint32_t(1)); }); }), G.RED15_2946, ({ const Value t177678[] = {K_78541}; call(G.eve3_2962, undefined, t177678, uint32_t(1)); })}; invoke(t177674, NM(234), SITE(117255), t177675, uint32_t(3)); }); })}; invoke(t177672, NM(233), SITE(117256), t177673, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_78544, NM(235), SITE(117257))))))}; invoke(t177670, NM(246), SITE(117258), t177671, uint32_t(3)); }); });
if (less(({ const Value t177679 = T4_78543; ({ const Value t177680[] = {Value(2.0)}; invoke(t177679, NM(126), SITE(117259), t177680, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_78552 = (-7.6);
(void)({ const Value t177681 = P14_78544; ({ const Value t177682[] = {Value(a2_78552), Value(0.3), Value(2.4), Value(0.9), ({ const Value t177683[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78545, undefined, t177683, uint32_t(1)); })}; invoke(t177681, NM(82), SITE(117260), t177682, uint32_t(5)); }); });
(void)({ const Value t177684 = P14_78544; ({ const Value t177685[] = {Value((a2_78552 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t177686[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78545, undefined, t177686, uint32_t(1)); })}; invoke(t177684, NM(82), SITE(117261), t177685, uint32_t(5)); }); });
(void)({ const Value t177687 = P14_78544; ({ const Value t177688[] = {Value((a2_78552 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t177689[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_78545, undefined, t177689, uint32_t(1)); }), Value(false)}; invoke(t177687, NM(82), SITE(117262), t177688, uint32_t(6)); }); });
(void)({ const Value t177690 = P14_78544; ({ const Value t177691[] = {Value((a2_78552 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t177692[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78545, undefined, t177692, uint32_t(1)); })}; invoke(t177690, NM(82), SITE(117263), t177691, uint32_t(5)); }); });
(void)({ const Value t177693 = P14_78544; ({ const Value t177694[] = {({ const Value t177695 = listed({listed({Value((a2_78552 + 1.6)), Value(1.4)}), listed({Value((a2_78552 + 2.6)), Value(3.2), Value((a2_78552 + 3.4)), Value(2.6)}), listed({Value((a2_78552 + 4.0)), Value(1.4)}), listed({Value((a2_78552 + 3.8)), Value(1.3)}), listed({Value((a2_78552 + 3.2)), Value(2.3), Value((a2_78552 + 2.6)), Value(2.6)}), listed({Value((a2_78552 + 1.9)), Value(1.2)})}); ({ const Value t177696[] = {Value(function(w12978, "", 1, {}, 2))}; invoke(t177695, NM(16), SITE(117264), t177696, uint32_t(1)); }); }), ({ const Value t177697[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78545, undefined, t177697, uint32_t(1)); })}; invoke(t177693, NM(481), SITE(117265), t177694, uint32_t(2)); }); });
(void)({ const Value t177698 = P14_78544; ({ const Value t177699[] = {listed({listed({Value((a2_78552 + 3.6)), Value(1.5)}), listed({Value((a2_78552 + 4.3)), Value(1.4)}), listed({Value((a2_78552 + 4.1)), Value(0.7)}), listed({Value((a2_78552 + 3.5)), Value(0.9)})}), ({ const Value t177700[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_78545, undefined, t177700, uint32_t(1)); })}; invoke(t177698, NM(245), SITE(117266), t177699, uint32_t(2)); }); });
}
}
return undefined;
}
// tanukis 98571
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value K_78672 = c[0]; Value q2_78673 = c[1]; Value T4_78674 = c[2]; 
double n3_78675 = (1.0 + double(i32((num(({ const Value t178058 = T4_78674; ({ const Value t178059[] = {Value(1.0)}; invoke(t178058, NM(126), SITE(117479), t178059, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178060[] = {K_78672, get(q2_78673, NM(77), SITE(117480)), get(q2_78673, NM(108), SITE(117481)), get(q2_78673, NM(110), SITE(117482)), Value(24.0), Value(0.8), Value(object()), Value(function(w12994, "", 3, {Value(n3_78675), K_78672, q2_78673}, 2))}; call(G.goes_3073, undefined, t178060, uint32_t(8)); });
if (less(({ const Value t178061[] = {K_78672}; call(G.eve3_2962, undefined, t178061, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_78680 = ({ const Value t178062[] = {K_78672, T4_78674}; call(G.at7_3108, undefined, t178062, uint32_t(2)); });
(void)({ const Value t178063 = P14_78680; ({ const Value t178064[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t178066 = ({ const Value t178065[] = {K_78672}; call(G.near6_2235, undefined, t178065, uint32_t(1)); }); ({ const Value t178067[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t178066, undefined, t178067, uint32_t(1)); }); }), Value(1.0)}; invoke(t178063, NM(246), SITE(117483), t178064, uint32_t(3)); }); });
}
}
return undefined;
}
// during 99605
Value w13097(const Call& c) { (void)c;     Value a2_79257 = c[0]; Value b_79258 = c[1]; Value t179690 = c[2]; if (t179690.undef()) t179690 = Value(function(w13098, "f3", 0, {}, 2)); Value f3_79259 = t179690; 
return Value(function(w13099, "", 1, {a2_79257, b_79258, f3_79259}, 2));
}
// hills3 99639
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value X_79308 = c[0]; Value z_79309 = c[1]; Value base10_79310 = c[2]; Value k_79311 = c[3]; Value sd_79312 = c[4]; Value w_79313 = c[5]; 
Value n3_79314 = ({ const Value t179735[] = {sd_79312, k_79311, X_79308, Value(((num(z_79309) * 0.4) + 180.0)), Value(((num(z_79309) * 0.15) + 60.0)), Value(((num(z_79309) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179735, uint32_t(6)); }); double off3_79315 = Jmax(0.0, (num(z_79309) - 42.0)); Value r_79316 = ({ const Value t179736[] = {sd_79312, add(k_79311, Value(100.0)), X_79308, Value(((num(z_79309) * 0.24) + 190.0))}; call(G.ribs2_3158, undefined, t179736, uint32_t(4)); }); Value view10_79317 = ({ const Value t179737[] = {w_79313, X_79308}; call(G.open6_3164, undefined, t179737, uint32_t(2)); }); double side7_79318 = ({ Value t179740 = ({ const Value t179738[] = {({ const Value t179739[] = {sd_79312, Value(610.0), Value((num(X_79308) / 900.0))}; call(G.noise_225, undefined, t179739, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_223, undefined, t179738, uint32_t(3)); }); (num(t179740) * (1.0 - (0.95 * num(view10_79317)))); });
if (less(z_79309, Value(60.0), 0)) {
return add(base10_79310, Value(((off3_79315 * 0.06) * side7_79318)));
}
return ({ Value t179744 = ({ Value t179743 = add(base10_79310, Value((((side7_79318 * Jmin(off3_79315, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_79316)))))); add(t179743, Value(({ double t179742 = (less(z_79309, Value(420.0), 1) ? ({ double t179741 = (60.0 + ((Jmin(num(z_79309), 6000.0) * 0.052) * num(r_79316))); (t179741 + (less(z_79309, Value(8000.0), 1) ? (500.0 * num(r_79316)) : 0.0)); }) : 0.0); (t179742 * (1.0 - (0.9 * num(view10_79317)))); }))); }); add(t179744, Value(((Jmin(off3_79315, 300.0) * 0.04) * num(n3_79314)))); });
}
// function 101427
Value w13220(const Call& c) { (void)c;   const Value G16_79733 = c.fn->held_()[0]; const Value F6_79728 = c.fn->held_()[1];  Value q2_79757 = c[0]; Value i_79758 = c[1]; 
return ({ double t180493 = Jmax(num(q2_79757), num(element(G16_79733, i_79758))); add(Value(t180493), get(F6_79728, NM(635), SITE(118968))); });
}
// function 101463
Value w13233(const Call& c) { (void)c;   const double k_79804 = num(c.fn->held_()[0]);  Value v_79805 = c[0]; 
return Value((num(v_79805) * k_79804));
}
// place9 101565
Value f13246(double X_79911, Value h4_79902, Value l_79901, double end_79907, Value T4_79896, Value o_79906, Value E2_79897) { Globals& G = *now_; 
double k_79912 = std::floor((X_79911 / 100.0)); Value H6_79913 = ({ const Value t180722 = h4_79902; ({ const Value t180723[] = {Value(k_79912)}; invoke(t180722, NM(176), SITE(119165), t180723, uint32_t(1)); }); });
if ((!truthy(H6_79913) || (std::fabs((X_79911 - num(get(l_79901, NM(77), SITE(119166))))) > end_79907))) {
return null;
}
double u_79914 = ((X_79911 - (k_79912 * 100.0)) / G.PACE2_3239); double i_79915 = Jmin((num(lengthOf(H6_79913, SITE(119167))) - 2.0), std::floor(u_79914)); Value p_79916 = ({ const Value t180724 = T4_79896; ({ const Value t180725[] = {Value(X_79911), Value(object())}; invoke(t180724, NM(53), SITE(119168), t180725, uint32_t(2)); }); }); Value b_79917 = ({ const Value t180726[] = {({ Obj* t180727 = object(2); copyInto(t180727, p_79916); copyInto(t180727, ({ const Value t180728 = T4_79896; ({ const Value t180729[] = {Value(X_79911), Value(object())}; invoke(t180728, NM(981), SITE(119169), t180729, uint32_t(2)); }); })); Value{t180727}; }), o_79906}; call(G.bow2_3190, undefined, t180726, uint32_t(2)); });
return listed({Value(({ Value t180731 = ({ Value t180730 = get(p_79916, NM(7), SITE(119170)); add(t180730, Value((std::cos(num(get(p_79916, NM(95), SITE(119171)))) * num(b_79917)))); }); (num(t180731) - num(element(E2_79897, 0.0))); })), Value(({ Value t180733 = add(({ const Value t180732[] = {element(H6_79913, i_79915), element(H6_79913, (i_79915 + 1.0)), Value((u_79914 - i_79915))}; call(G.mix3_221, undefined, t180732, uint32_t(3)); }), Value(0.16)); (num(t180733) - num(element(E2_79897, 1.0))); })), Value(({ Value t180735 = ({ Value t180734 = get(p_79916, NM(108), SITE(119172)); add(t180734, Value((std::sin(num(get(p_79916, NM(95), SITE(119173)))) * num(b_79917)))); }); (num(t180735) - num(element(E2_79897, 2.0))); }))});
}
// function 102756
Value w13282(const Call& c) { (void)c;     Value e_80115 = c[0]; 
return listed({Value(num(element(e_80115, 0.0))), Value(num(element(e_80115, 1.0)))});
}
// camper 102945
Value w13309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80280 = c[0]; Value d_80281 = c[1]; Value t181193 = c[2]; if (t181193.undef()) t181193 = get(G.C2_3305, NM(332), SITE(119424)); Value c2_80282 = t181193; 
(void)({ const Value t181194 = self; ({ const Value t181195[] = {X_80280, d_80281}; invoke(t181194, NM(53), SITE(119425), t181195, uint32_t(2)); }); });
Value D9_80283 = add(d_80281, Value(2.2));
(void)({ const Value t181196 = self; ({ const Value t181197[] = {X_80280, add(X_80280, Value(6.4)), d_80281, D9_80283, Value(0.45), Value(2.95), c2_80282}; invoke(t181196, NM(82), SITE(119426), t181197, uint32_t(7)); }); });
(void)({ const Value t181198 = self; ({ const Value t181199[] = {X_80280, add(X_80280, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_80281) - 0.015)), ({ const Value t181200[] = {({ const Value t181201 = self; ({ const Value t181202[] = {G.TENTS_3306}; invoke(t181201, NM(919), SITE(119427), t181202, uint32_t(1)); }); }), Value(0.95)}; call(G.dim6_3304, undefined, t181200, uint32_t(2)); })}; invoke(t181198, NM(341), SITE(119428), t181199, uint32_t(6)); }); });
for (Walk t181203(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t181203.next();) { const Value t181204 = listOf(t181203.now()); Value a2_80284 = element(t181204, 0.0); Value b_80285 = element(t181204, 1.0);
(void)({ const Value t181205 = self; ({ const Value t181206[] = {add(X_80280, a2_80284), add(X_80280, b_80285), Value(1.65), Value(2.3), Value((num(d_80281) - 0.02)), get(G.C2_3305, NM(266), SITE(119429))}; invoke(t181205, NM(341), SITE(119430), t181206, uint32_t(6)); }); });
}
(void)({ const Value t181207 = self; ({ const Value t181208[] = {add(X_80280, Value(2.2)), add(X_80280, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_80281) - 0.02)), ({ const Value t181209[] = {c2_80282, Value(0.84)}; call(G.dim6_3304, undefined, t181209, uint32_t(2)); })}; invoke(t181207, NM(341), SITE(119431), t181208, uint32_t(6)); }); });
(void)({ const Value t181210 = self; ({ const Value t181211[] = {listed({add(X_80280, Value(1.5)), add(X_80280, Value(5.2))}), Value((num(d_80281) - 0.03)), Value(0.36)}; invoke(t181210, NM(1431), SITE(119432), t181211, uint32_t(3)); }); });
return undefined;
}
// four 104947
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81209 = c[0]; Value b_81210 = c[1]; Value c2_81211 = c[2]; Value d_81212 = c[3]; 
(void)({ const Value t183694 = G.dv_3336; ({ const Value t183695[] = {Value(0.0), ({ const Value t183696[] = {a2_81209}; call(G.B9_3335, undefined, t183696, uint32_t(1)); })}; invoke(t183694, NM(3124), SITE(120636), t183695, uint32_t(2)); }); });
(void)({ const Value t183697 = G.dv_3336; ({ const Value t183698[] = {Value(1.0), ({ const Value t183699[] = {b_81210}; call(G.B9_3335, undefined, t183699, uint32_t(1)); })}; invoke(t183697, NM(3124), SITE(120637), t183698, uint32_t(2)); }); });
(void)({ const Value t183700 = G.dv_3336; ({ const Value t183701[] = {Value(2.0), ({ const Value t183702[] = {c2_81211}; call(G.B9_3335, undefined, t183702, uint32_t(1)); })}; invoke(t183700, NM(3124), SITE(120638), t183701, uint32_t(2)); }); });
(void)({ const Value t183703 = G.dv_3336; ({ const Value t183704[] = {Value(3.0), Value(({ const double t183706 = double(i32(num(({ const Value t183705[] = {d_81212}; call(G.B9_3335, undefined, t183705, uint32_t(1)); }))) & i32(254.0)); truthy(t183706) ? t183706 : 1.0; }))}; invoke(t183703, NM(3124), SITE(120639), t183704, uint32_t(2)); }); });
return ({ const Value t183707 = G.dv_3336; ({ const Value t183708[] = {Value(0.0), Value(true)}; invoke(t183707, NM(3125), SITE(120640), t183708, uint32_t(2)); }); });
}
// field 105959
Value w13556(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81710 = c[0]; Value t184521 = c[1]; if (t184521.undef()) t184521 = Value(24.0); Value n3_81711 = t184521; 
return Value(function(w13557, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_81523), 0)}, 2));
}
// function 105997
Value w13573(const Call& c) { (void)c;     Value f3_81766 = c[0]; 
return add(get(f3_81766, NM(1677), SITE(121356)), Value(0.8));
}
// Q2 106242
Value f13622(Value A3_82089, Value B12_82090, Value col_82091, Value L3_81985, Value pt_81987, double h1_82082) { 
return ({ const Value t185148 = L3_81985; ({ const Value t185149[] = {({ const Value t185150[] = {element(A3_82089, 0.0), element(A3_82089, 1.0), element(A3_82089, 2.0)}; call(pt_81987, undefined, t185150, uint32_t(3)); }), ({ const Value t185151[] = {element(B12_82090, 0.0), element(B12_82090, 1.0), element(A3_82089, 2.0)}; call(pt_81987, undefined, t185151, uint32_t(3)); }), ({ const Value t185152[] = {element(B12_82090, 0.0), element(B12_82090, 1.0), Value(h1_82082)}; call(pt_81987, undefined, t185152, uint32_t(3)); }), ({ const Value t185153[] = {element(A3_82089, 0.0), element(A3_82089, 1.0), Value(h1_82082)}; call(pt_81987, undefined, t185153, uint32_t(3)); }), col_82091, Value(3.0)}; invoke(t185148, NM(1625), SITE(121537), t185149, uint32_t(6)); }); });
}
// o 106423
Value w13671(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82346 = c.fn->held_()[0]; const Value z_82348 = c.fn->held_()[1];  Value f3_82362 = c[0]; 
return ({ const Value t185498 = self; ({ const Value t185499[] = {get(Q2_82346, NM(84), SITE(121787)), f3_82362, z_82348}; invoke(t185498, NM(394), SITE(121788), t185499, uint32_t(3)); }); });
}
// constructor 106644
Value w13741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_82651 = c[0]; Value id_82652 = c[1]; Value q2_82653 = c[2]; 
(void)({ const Value t185835 = M7_82651; set(self, NM(1302), t185835, SITE(122045)); t185835; });
(void)({ const Value t185836 = id_82652; set(self, NM(49), t185836, SITE(122046)); t185836; });
(void)({ const Value t185837 = q2_82653; set(self, NM(554), t185837, SITE(122047)); t185837; });
(void)({ const double t185838 = 0.0; set(self, NM(3136), Value(t185838), SITE(122048)); t185838; });
(void)({ const double t185839 = 0.0; set(self, NM(115), Value(t185839), SITE(122049)); t185839; });
(void)({ const bool t185840 = false; set(self, NM(1878), Value(t185840), SITE(122050)); t185840; });
(void)({ const Value t185841 = null; set(self, NM(122), t185841, SITE(122051)); t185841; });
(void)({ const Value t185842 = null; set(self, NM(862), t185842, SITE(122052)); t185842; });
(void)({ const double t185843 = G.SHEET_3379; set(self, NM(3147), Value(t185843), SITE(122053)); t185843; });
(void)({ const double t185844 = G.SHEET_3379; set(self, NM(3148), Value(t185844), SITE(122054)); t185844; });
return self;
}
// function 106688
Value w13747(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82666 = c.fn->held_()[0]; const Value D9_82660 = c.fn->held_()[1]; const Value side7_82665 = c.fn->held_()[2];  Value what_82667 = c[0]; Value e_82668 = c[1]; 
if (truthy(({ const Value t185906 = ({ const bool t185905 = !equal(what_82667, TX(2108)); t185905 ? Value(t185905) : get(e_82668, NM(764), SITE(122156)); }); truthy(t185906) ? t185906 : Value(less(get(e_82668, NM(108), SITE(122157)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_82669 = ({ const Value t185907 = Q2_82666; ({ const Value t185908[] = {get(e_82668, NM(83), SITE(122158))}; invoke(t185907, NM(77), SITE(122159), t185908, uint32_t(1)); }); }); double k_82670 = std::floor((num(s2_82669) / G.CHUNK_3378));
Value d_82671 = ({ const Value t185909 = D9_82660; ({ const Value t185910[] = {get(e_82668, NM(193), SITE(122160))}; invoke(t185909, NM(176), SITE(122161), t185910, uint32_t(1)); }); });
if (!truthy(d_82671)) {
(void)({ const Value t185911 = D9_82660; ({ const Value t185912[] = {get(e_82668, NM(193), SITE(122162)), (d_82671 = made(SHAPE(1983), {get(e_82668, NM(193), SITE(122163)), get(e_82668, NM(4), SITE(122164)), get(e_82668, NM(1054), SITE(122165)), get(e_82668, NM(624), SITE(122166)), get(e_82668, NM(108), SITE(122167)), get(e_82668, NM(267), SITE(122168)), element(({ const Value t185913 = get(e_82668, NM(193), SITE(122169)); ({ const Value t185914[] = {TX(488)}; invoke(t185913, NM(20), SITE(122170), t185914, uint32_t(1)); }); }), 0.0)}))}; invoke(t185911, NM(179), SITE(122171), t185912, uint32_t(2)); }); });
}
(void)({ Value t185917 = d_82671; ({ const double t185916 = ({ Value t185915 = get(d_82671, NM(108), SITE(122172)); Jmin(num(t185915), num(get(e_82668, NM(108), SITE(122173)))); }); set(t185917, NM(108), Value(t185916), SITE(122174)); t185916; }); });
Value l_82672 = ({ const Value t185918 = get(self, NM(909), SITE(122175)); ({ const Value t185919[] = {Value(k_82670)}; invoke(t185918, NM(176), SITE(122176), t185919, uint32_t(1)); }); });
if (!truthy(l_82672)) {
(void)({ const Value t185920 = get(self, NM(909), SITE(122177)); ({ const Value t185921[] = {Value(k_82670), (l_82672 = Value(array()))}; invoke(t185920, NM(179), SITE(122178), t185921, uint32_t(2)); }); });
}
(void)({ const Value t185922 = l_82672; ({ const Value t185923[] = {made(SHAPE(1984), {d_82671, s2_82669, get(e_82668, NM(108), SITE(122179)), get(e_82668, NM(182), SITE(122180)), side7_82665, get(e_82668, NM(985), SITE(122181))})}; invoke(t185922, NM(2), SITE(122182), t185923, uint32_t(1)); }); });
return undefined;
}
// crowd 106723
Value w13749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82674 = c[0]; Value b_82675 = c[1]; 
Value w_82676 = get(get(self, NM(1302), SITE(122184)), NM(4), SITE(122185)); Value q2_82677 = get(self, NM(554), SITE(122186)); Value sd_82678 = ({ const Value t185924 = get(q2_82677, NM(106), SITE(122187)); truthy(t185924) ? t185924 : Value(1.0); }); double gap3_82679 = (equal(get(q2_82677, NM(56), SITE(122189)), TX(2107)) ? 46.0 : (equal(get(q2_82677, NM(56), SITE(122188)), TX(181)) ? 26.0 : 17.0));
{ Box* i_82680 = box(Value(0.0));
for (bool t185925 = false;; t185925 = true) { if (t185925) { i_82680 = box(i_82680->v); (i_82680->v = Value((num(i_82680->v) + 1.0)));
 } if (!less(i_82680->v, Value(12.0), 0)) break;
(void)({ const Value t185926 = get(self, NM(862), SITE(122190)); ({ const Value t185927[] = {add(TX(8777), i_82680->v), made(SHAPE(1985), {add(TX(8777), i_82680->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w13750, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_82680), 0)}, 2)), TX(672)})}; invoke(t185926, NM(179), SITE(122191), t185927, uint32_t(2)); }); });
} }
for (Walk t185928(listed({Value((-1.0)), Value(1.0)})); t185928.next();) { Value side7_82682 = t185928.now();
{ Box* i_82683 = box(Value(std::ceil((num(add(a2_82674, Value(30.0))) / gap3_82679))));
for (bool t185929 = false;; t185929 = true) { if (t185929) { i_82683 = box(i_82683->v); (i_82683->v = Value((num(i_82683->v) + 1.0)));
 } if (!({ double t185930 = (num(i_82683->v) * gap3_82679); (t185930 < (num(b_82675) - 30.0)); })) break;
{

if (less(f13751(0.0, sd_82678, side7_82682, i_82683), Value(0.3), 1)) {
continue;
}
double n3_82685 = (less(f13751(1.0, sd_82678, side7_82682, i_82683), Value(0.3), 0) ? 1.0 : (less(f13751(1.0, sd_82678, side7_82682, i_82683), Value(0.8), 0) ? 2.0 : 3.0)); double s0_82686 = (num(({ Value t185931 = i_82683->v; add(t185931, Value((0.8 * num(f13751(2.0, sd_82678, side7_82682, i_82683))))); })) * gap3_82679); double z0_82687 = (truthy(({ const bool t185933 = less(side7_82682, Value(0.0), 0); !t185933 ? Value(t185933) : get(({ const Value t185932[] = {w_82676, q2_82677, side7_82682}; call(G.linesOf_3395, undefined, t185932, uint32_t(3)); }), NM(1611), SITE(122192)); })) ? (less(f13751(3.0, sd_82678, side7_82682, i_82683), Value(0.5), 0) ? (41.4 + (5.4 * num(f13751(3.0, sd_82678, side7_82682, i_82683)))) : (50.2 + (1.6 * num(f13751(3.0, sd_82678, side7_82682, i_82683))))) : (42.0 + (9.0 * num(f13751(3.0, sd_82678, side7_82682, i_82683)))));
if (truthy(({ const Value t185936 = ({ const Value t185934 = get(q2_82677, NM(1058), SITE(122193)); !truthy(t185934) ? t185934 : Value((less(Value(s0_82686), add(get(q2_82677, NM(77), SITE(122194)), Value(40.0)), 0) || (s0_82686 > (num(get(q2_82677, NM(75), SITE(122195))) - 40.0)))); }); truthy(t185936) ? t185936 : lengthOf(({ const Value t185935[] = {w_82676, Value((s0_82686 - 3.0)), Value((s0_82686 + 3.0))}; call(G.locksNear_2646, undefined, t185935, uint32_t(3)); }), SITE(122196)); }))) {
continue;
}
{ double e_82689 = 0.0;
for (; (e_82689 < n3_82685); (e_82689 = (e_82689 + 1.0))) {
{
double s2_82690 = (s0_82686 + (e_82689 * 0.95)); double k_82691 = std::floor((s2_82690 / G.CHUNK_3378)); Value d_82692 = ({ const Value t185938 = get(self, NM(862), SITE(122197)); ({ const Value t185939[] = {add(TX(8777), Value(std::floor((12.0 * num(f13751((4.0 + e_82689), sd_82678, side7_82682, i_82683))))))}; invoke(t185938, NM(176), SITE(122198), t185939, uint32_t(1)); }); });
Value l_82693 = ({ const Value t185940 = get(self, NM(909), SITE(122199)); ({ const Value t185941[] = {Value(k_82691)}; invoke(t185940, NM(176), SITE(122200), t185941, uint32_t(1)); }); });
if (!truthy(l_82693)) {
(void)({ const Value t185942 = get(self, NM(909), SITE(122201)); ({ const Value t185943[] = {Value(k_82691), (l_82693 = Value(array()))}; invoke(t185942, NM(179), SITE(122202), t185943, uint32_t(2)); }); });
}
(void)({ const Value t185944 = l_82693; ({ const Value t185945[] = {made(SHAPE(1984), {d_82692, Value(s2_82690), Value((z0_82687 + (0.5 * double(i32(e_82689) & i32(1.0))))), add(({ const Value t185946 = w_82676; ({ const Value t185947[] = {Value(s2_82690)}; invoke(t185946, NM(40), SITE(122203), t185947, uint32_t(1)); }); }), Value(0.1)), side7_82682, Value((double(i32(e_82689) & i32(1.0)) == 1.0))})}; invoke(t185944, NM(2), SITE(122204), t185945, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// where 109180
Value w13896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83259 = c[0]; 
Value f3_83260 = get(get(self, NM(1976), SITE(123008)), NM(100), SITE(123009)); double a2_83261 = (less(f3_83260, Value(0.0), 1) ? ({ double t187051 = G.ER_3488; (t187051 + G.OUT3_3490); }) : ({ double t187052 = G.EL_3487; (t187052 - G.OUT3_3490); }));
return Value((a2_83261 - (num(f3_83260) * num(({ const Value t187053 = self; ({ const Value t187054[] = {q2_83259}; invoke(t187053, NM(479), SITE(123010), t187054, uint32_t(1)); }); })))));
}
// function 110926
Value w14031(const Call& c) { (void)c;   const Value tun_83638 = c.fn->held_()[0]; const Value bri_83639 = c.fn->held_()[1]; const Value town2_83640 = c.fn->held_()[2]; const Value stops2_83641 = c.fn->held_()[3];  Value X2_83842 = c[0]; Value r_83843 = c[1]; 
return Value((((!truthy(({ const Value t188325 = tun_83638; ({ const Value t188326[] = {Value(function(w14032, "", 1, {X2_83842, r_83843}, 2))}; invoke(t188325, NM(55), SITE(124204), t188326, uint32_t(1)); }); })) && !truthy(({ const Value t188327 = bri_83639; ({ const Value t188328[] = {Value(function(w14033, "", 1, {X2_83842, r_83843}, 2))}; invoke(t188327, NM(55), SITE(124205), t188328, uint32_t(1)); }); }))) && !truthy(({ const Value t188329 = town2_83640; ({ const Value t188330[] = {Value(function(w14034, "", 1, {X2_83842, r_83843}, 2))}; invoke(t188329, NM(55), SITE(124206), t188330, uint32_t(1)); }); }))) && !truthy(({ const Value t188331 = stops2_83641; ({ const Value t188332[] = {Value(function(w14035, "", 1, {X2_83842, r_83843}, 2))}; invoke(t188331, NM(55), SITE(124207), t188332, uint32_t(1)); }); }))));
}
// function 110926
Value w14033(const Call& c) { (void)c;   const Value X2_83842 = c.fn->held_()[0]; const Value r_83843 = c.fn->held_()[1];  Value q2_83845 = c[0]; 
return Value((less(X2_83842, Value((num(get(q2_83845, NM(77), SITE(124210))) - num(r_83843))), 1) && less(X2_83842, add(get(q2_83845, NM(75), SITE(124211)), r_83843), 0)));
}
// function 110959
Value w14045(const Call& c) { Globals& G = *now_; (void)c;   const Value p_83870 = c.fn->held_()[0];  Value i_83871 = c[0]; 
double d_83872 = std::fabs(({ Value t188348 = get(p_83870, NM(77), SITE(124234)); (num(t188348) - num(get(i_83871, NM(77), SITE(124235)))); }));
return Value((((d_83872 > 103.0) && less(Value(d_83872), add(get(G.STOP_672, NM(100), SITE(124236)), Value(20.0)), 0)) && ({ double t188351 = (({ Value t188350 = ({ const Value t188349[] = {Value(d_83872)}; call(G.slip_677, undefined, t188349, uint32_t(1)); }); (num(t188350) * num(get(G.YARD_1000, NM(771), SITE(124237)))); }) - 1.75); less(Value(t188351), add(get(p_83870, NM(1677), SITE(124238)), Value(1.0)), 0); })));
}
// quad2 111886
Value f14196(Value L3_84823, Value a2_84824, Value b_84825, Value y02_84826, Value y12_84827, double ua_84828, double ub_84829, Value c2_84798) { 
double va_84830 = ({ double t190270 = (num(get(c2_84798, NM(225), SITE(126215))) - num(y02_84826)); (t190270 / ({ Value t190269 = get(c2_84798, NM(225), SITE(126216)); (num(t190269) - num(get(c2_84798, NM(224), SITE(126217)))); })); }); double vb_84831 = ({ double t190272 = (num(get(c2_84798, NM(225), SITE(126218))) - num(y12_84827)); (t190272 / ({ Value t190271 = get(c2_84798, NM(225), SITE(126219)); (num(t190271) - num(get(c2_84798, NM(224), SITE(126220)))); })); });
(void)({ const Value t190273 = L3_84823; ({ const Value t190274[] = {element(a2_84824, 0.0), add(element(a2_84824, 2.0), y02_84826), element(a2_84824, 1.0), Value(ua_84828), Value(va_84830), element(b_84825, 0.0), add(element(b_84825, 2.0), y02_84826), element(b_84825, 1.0), Value(ub_84829), Value(va_84830), element(b_84825, 0.0), add(element(b_84825, 2.0), y12_84827), element(b_84825, 1.0), Value(ub_84829), Value(vb_84831), element(a2_84824, 0.0), add(element(a2_84824, 2.0), y02_84826), element(a2_84824, 1.0), Value(ua_84828), Value(va_84830), element(b_84825, 0.0), add(element(b_84825, 2.0), y12_84827), element(b_84825, 1.0), Value(ub_84829), Value(vb_84831), element(a2_84824, 0.0), add(element(a2_84824, 2.0), y12_84827), element(a2_84824, 1.0), Value(ua_84828), Value(vb_84831)}; invoke(t190273, NM(2), SITE(126221), t190274, uint32_t(30)); }); });
return undefined;
}
// bare 112004
Value w14212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84989 = c[0]; Value t190486 = c[1]; if (t190486.undef()) t190486 = Value(0.0); Value lead_84990 = t190486; 
double B12_84991 = ((num(s2_84989) - 30.0) + Jmin(0.0, num(lead_84990))); Value E2_84992 = add(add(s2_84989, Value(300.0)), Value(Jmax(0.0, num(lead_84990))));
{ double k_84993 = std::floor((B12_84991 / G.PIECE_3560));
for (; ({ double t190488 = k_84993; (t190488 <= std::floor((num(E2_84992) / G.PIECE_3560))); }); (k_84993 = (k_84993 + 1.0))) {
if (!truthy(({ const Value t190489 = get(self, NM(197), SITE(126420)); ({ const Value t190490[] = {Value(k_84993)}; invoke(t190489, NM(57), SITE(126421), t190490, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_84994 = std::floor((B12_84991 / G.WOOD6_3564));
for (; ({ double t190492 = k_84994; (t190492 <= std::floor((num(E2_84992) / G.WOOD6_3564))); }); (k_84994 = (k_84994 + 1.0))) {
if (!truthy(({ const Value t190493 = get(self, NM(621), SITE(126422)); ({ const Value t190494[] = {Value(k_84994)}; invoke(t190493, NM(57), SITE(126423), t190494, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t190495(({ const Value t190496 = get(self, NM(197), SITE(126424)); invoke(t190496, NM(1296), SITE(126425), nullptr, uint32_t(0)); })); t190495.next();) { Value q2_84995 = t190495.now();
if ((less(get(q2_84995, NM(77), SITE(126426)), E2_84992, 0) && less(({ Value t190497 = get(q2_84995, NM(77), SITE(126427)); add(t190497, Value(G.PIECE_3560)); }), Value(B12_84991), 1))) {
{
for (Walk t190498(get(q2_84995, NM(440), SITE(126428))); t190498.next();) { Value i_84996 = t190498.now();
if ((((!truthy(get(i_84996, NM(860), SITE(126429))) && !truthy(get(i_84996, NM(1733), SITE(126430)))) && less(get(i_84996, NM(83), SITE(126431)), E2_84992, 0)) && ((num(get(i_84996, NM(83), SITE(126432))) - num(s2_84989)) > Jmin((-50.0), num(lead_84990))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// gb 112600
Value w14272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85273 = c[0]; Value y02_85274 = c[1]; Value y12_85275 = c[2]; Value stops2_85276 = c[3]; 
(void)({ const Value t191383 = self; ({ const Value t191384[] = {element(({ const Value t191385[] = {d_85273}; call(G.path3_3603, undefined, t191385, uint32_t(1)); }), 1.0), ({ const Value t191386 = get(self, NM(128), SITE(127338)); ({ const Value t191387[] = {Value(0.0), y02_85274, Value(0.0), y12_85275}; invoke(t191386, NM(265), SITE(127339), t191387, uint32_t(4)); }); }), stops2_85276}; invoke(t191383, NM(3239), SITE(127340), t191384, uint32_t(3)); }); });
return undefined;
}
// nose 115113
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85695 = c[0]; 
Value o_85696 = ({ const Value t192752[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t192752, uint32_t(7)); });
(void)({ const Value t192753 = P14_85695; ({ const Value t192754[] = {o_85696, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.25), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192753, NM(236), SITE(127789), t192754, uint32_t(4)); }); });
(void)({ const Value t192755 = P14_85695; ({ const Value t192756[] = {({ const Value t192757[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3625, undefined, t192757, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192755, NM(181), SITE(127790), t192756, uint32_t(3)); }); });
(void)({ const Value t192758 = P14_85695; ({ const Value t192759[] = {({ const Value t192760[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3625, undefined, t192760, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t192758, NM(181), SITE(127791), t192759, uint32_t(3)); }); });
(void)({ const Value t192761[] = {P14_85695, ({ const Value t192762[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3625, undefined, t192762, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_3668, undefined, t192761, uint32_t(5)); });
(void)({ Value t192763 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4583(P14_85695, t192763, TX(9), made(SHAPE(2053), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t192764 = P14_85695; ({ const Value t192765[] = {({ const Value t192766[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192766, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192764, NM(236), SITE(127792), t192765, uint32_t(4)); }); });
(void)f4563(P14_85695, ({ const Value t192767[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3624, undefined, t192767, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t192768 = P14_85695; ({ const Value t192769[] = {TX(1857), ({ const Value t192770[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3625, undefined, t192770, uint32_t(5)); })}; invoke(t192768, NM(257), SITE(127793), t192769, uint32_t(2)); }); });
(void)({ const Value t192771[] = {P14_85695, ({ const Value t192772[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3627, undefined, t192772, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3650, undefined, t192771, uint32_t(4)); });
(void)({ const Value t192773[] = {P14_85695, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6670, undefined, t192773, uint32_t(6)); });
(void)({ const Value t192774 = P14_85695; ({ const Value t192775[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t192774, NM(573), SITE(127794), t192775, uint32_t(4)); }); });
(void)({ const Value t192776 = P14_85695; ({ const Value t192777[] = {({ const Value t192778[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3625, undefined, t192778, uint32_t(5)); }), G.KEI_3644}; invoke(t192776, NM(181), SITE(127795), t192777, uint32_t(2)); }); });
return undefined;
}
// back 116522
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85912 = c[0]; 
Value l_85913 = ({ const Value t194190[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3625, undefined, t194190, uint32_t(5)); });
(void)f4586(P14_85912, 104.0, 198.0, 312.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t194191 = P14_85912; ({ const Value t194192[] = {l_85913, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t194191, NM(181), SITE(128187), t194192, uint32_t(2)); }); });
(void)({ const Value t194193 = P14_85912; ({ const Value t194194[] = {l_85913, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t194193, NM(236), SITE(128188), t194194, uint32_t(4)); }); });
{ double x_85914 = 8.0;
for (; (x_85914 < 104.0); (void)(x_85914 = (x_85914 + 12.0))) {
(void)({ const Value t194196 = P14_85912; ({ const Value t194197[] = {glue({TX(1643), Value(x_85914), TX(8982), Value(x_85914), TX(8983)}), Value(0.8), TX(1424), Value(0.22)}; invoke(t194196, NM(1804), SITE(128189), t194197, uint32_t(4)); }); });
} }
(void)({ const Value t194198 = P14_85912; ({ const Value t194199[] = {l_85913, Value(0.9), TX(1424), Value(0.7)}; invoke(t194198, NM(183), SITE(128190), t194199, uint32_t(4)); }); });
(void)({ const Value t194200 = P14_85912; ({ const Value t194201[] = {({ const Value t194202[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3625, undefined, t194202, uint32_t(5)); }), TX(2510)}; invoke(t194200, NM(96), SITE(128191), t194201, uint32_t(2)); }); });
(void)({ const Value t194203 = P14_85912; ({ const Value t194204[] = {TX(8984), Value(3.0), TX(2549), Value(0.9)}; invoke(t194203, NM(1804), SITE(128192), t194204, uint32_t(4)); }); });
(void)f4600(P14_85912, 92.0, made(SHAPE(1127), {Value(104.0)}));
(void)({ const Value t194205[] = {P14_85912, Value(100.0), Value(312.0)}; call(G.tops_3704, undefined, t194205, uint32_t(3)); });
(void)({ const Value t194206 = P14_85912; ({ const Value t194207[] = {({ const Value t194208[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3624, undefined, t194208, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t194206, NM(96), SITE(128193), t194207, uint32_t(2)); }); });
return undefined;
}
// back 117003
Value w14542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86013 = c[0]; 
(void)({ const Value t194671 = P14_86013; ({ const Value t194672[] = {({ const Value t194673[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3625, undefined, t194673, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194671, NM(183), SITE(128347), t194672, uint32_t(4)); }); });
(void)({ const Value t194674[] = {P14_86013, ({ const Value t194675[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3625, undefined, t194675, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3668, undefined, t194674, uint32_t(5)); });
for (Walk t194676(listed({Value(60.0)})); t194676.next();) { Value x_86014 = t194676.now();
(void)({ const Value t194677 = P14_86013; ({ const Value t194678[] = {glue({TX(1643), x_86014, TX(8976), x_86014, TX(9015)}), Value(0.8), TX(2505), Value(0.4)}; invoke(t194677, NM(1804), SITE(128348), t194678, uint32_t(4)); }); });
}
(void)({ const Value t194679[] = {P14_86013}; call(G.bare3_3717, undefined, t194679, uint32_t(1)); });
(void)({ const Value t194680[] = {P14_86013, Value(92.0), Value(390.0)}; call(G.tops_3704, undefined, t194680, uint32_t(3)); });
(void)({ const Value t194681 = P14_86013; ({ const Value t194682[] = {TX(8978), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t194681, NM(183), SITE(128349), t194682, uint32_t(4)); }); });
return undefined;
}
// function 117185
Value w14567(const Call& c) { (void)c;   const Value dx_86059 = c.fn->held_()[0]; const Value y_86060 = c.fn->held_()[1];  Value p_86066 = c[0]; 
return glue({add(element(p_86066, 0.0), dx_86059), TX(1), add(element(p_86066, 1.0), y_86060)});
}
// face 118762
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86361 = c[0]; 
(void)({ const Value t196829 = P14_86361; ({ const Value t196830[] = {({ const Value t196831[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3625, undefined, t196831, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196829, NM(181), SITE(129039), t196830, uint32_t(3)); }); });
return undefined;
}
// function 118896
Value w14696(const Call& c) { (void)c;     Value q2_86386 = c[0]; 
Value hard_86387 = ({ const Value t196948 = q2_86386; ({ const Value t196949[] = {TX(1396)}; invoke(t196948, NM(1059), SITE(129074), t196949, uint32_t(1)); }); }); const Value t196956 = listOf(({ const Value t196954 = ({ const Value t196952 = ({ const Value t196950 = q2_86386; ({ const Value t196951[] = {TX(1396), TX(2)}; invoke(t196950, NM(1536), SITE(129075), t196951, uint32_t(2)); }); }); ({ const Value t196953[] = {TX(1)}; invoke(t196952, NM(20), SITE(129076), t196953, uint32_t(1)); }); }); ({ const Value t196955[] = {global(NM(1043), SITE(129077))}; invoke(t196954, NM(16), SITE(129078), t196955, uint32_t(1)); }); })); Value x_86388 = element(t196956, 0.0); Value y_86389 = element(t196956, 1.0);
return made(SHAPE(2076), {x_86388, y_86389, hard_86387});
}
// dash 119071
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86446 = c[0]; 
(void)({ const Value t197267 = P14_86446; ({ const Value t197268[] = {({ const Value t197269[] = {TX(9231)}; call(G.s_3754, undefined, t197269, uint32_t(1)); }), TX(2510)}; invoke(t197267, NM(181), SITE(129187), t197268, uint32_t(2)); }); });
(void)({ const Value t197270 = P14_86446; ({ const Value t197271[] = {({ const Value t197272[] = {TX(9232)}; call(G.s_3754, undefined, t197272, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t197270, NM(236), SITE(129188), t197271, uint32_t(4)); }); });
(void)({ const Value t197273 = P14_86446; ({ const Value t197274[] = {({ const Value t197275[] = {TX(9233)}; call(G.s_3754, undefined, t197275, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t197273, NM(181), SITE(129189), t197274, uint32_t(2)); }); });
(void)({ const Value t197276 = P14_86446; ({ const Value t197277[] = {({ const Value t197278[] = {TX(9233)}; call(G.s_3754, undefined, t197278, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t197276, NM(236), SITE(129190), t197277, uint32_t(4)); }); });
(void)({ const Value t197279 = P14_86446; ({ const Value t197280[] = {({ const Value t197281[] = {TX(9234)}; call(G.s_3754, undefined, t197281, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t197279, NM(183), SITE(129191), t197280, uint32_t(4)); }); });
(void)({ const Value t197282 = P14_86446; ({ const Value t197283[] = {({ const Value t197284[] = {TX(9235)}; call(G.s_3754, undefined, t197284, uint32_t(1)); }), TX(2549)}; invoke(t197282, NM(181), SITE(129192), t197283, uint32_t(2)); }); });
for (Walk t197285(listed({Value(28.6), Value(51.8)})); t197285.next();) { Value a2_86448 = t197285.now();
{
(void)({ const Value t197286 = P14_86446; ({ const Value t197287[] = {({ const Value t197288[] = {glue({a2_86448, TX(9236), add(a2_86448, Value(21.8)), TX(9236), add(a2_86448, Value(21.2)), TX(9237), add(a2_86448, Value(1.0)), TX(9238)})}; call(G.s_3754, undefined, t197288, uint32_t(1)); }), TX(1424)}; invoke(t197286, NM(181), SITE(129193), t197287, uint32_t(2)); }); });
{ double y_86449 = (-34.2);
for (; (y_86449 > (-41.0)); (void)(y_86449 = (y_86449 - 2.0))) {
(void)({ const Value t197290 = P14_86446; ({ const Value t197291[] = {glue({TX(1643), add(a2_86448, Value(0.8)), TX(1), Value(y_86449), TX(2502), add(a2_86448, Value(21.0)), TX(1), Value(y_86449)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197290, NM(183), SITE(129194), t197291, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t197292 = P14_86446; ({ const Value t197293[] = {({ const Value t197294[] = {TX(9239)}; call(G.s_3754, undefined, t197294, uint32_t(1)); }), TX(1424)}; invoke(t197292, NM(181), SITE(129195), t197293, uint32_t(2)); }); });
(void)({ const Value t197295 = P14_86446; ({ const Value t197296[] = {({ const Value t197297[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3758, undefined, t197297, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t197295, NM(181), SITE(129196), t197296, uint32_t(2)); }); });
(void)({ const Value t197298 = P14_86446; ({ const Value t197299[] = {({ const Value t197300[] = {TX(9240)}; call(G.s_3754, undefined, t197300, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t197298, NM(181), SITE(129197), t197299, uint32_t(2)); }); });
(void)({ const Value t197301 = P14_86446; ({ const Value t197302[] = {({ const Value t197303[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3757, undefined, t197303, uint32_t(3)); }), TX(2549)}; invoke(t197301, NM(181), SITE(129198), t197302, uint32_t(2)); }); });
(void)({ const Value t197304 = P14_86446; ({ const Value t197305[] = {({ const Value t197306[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3757, undefined, t197306, uint32_t(3)); }), TX(1424)}; invoke(t197304, NM(181), SITE(129199), t197305, uint32_t(2)); }); });
for (Walk t197307(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t197307.next();) { Value y_86450 = t197307.now();
(void)({ const Value t197308 = P14_86446; ({ const Value t197309[] = {glue({TX(1643), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_86450, Value(34.0))), 2.0))))), TX(1), y_86450, TX(9241), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_86450, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197308, NM(183), SITE(129200), t197309, uint32_t(4)); }); });
}
Value F6_86447 = ({ const Value t197310[] = {TX(9242)}; call(G.m_3755, undefined, t197310, uint32_t(1)); });
(void)({ const Value t197311 = P14_86446; ({ const Value t197312[] = {F6_86447, TX(2510)}; invoke(t197311, NM(181), SITE(129201), t197312, uint32_t(2)); }); });
(void)({ const Value t197313 = P14_86446; ({ const Value t197314[] = {F6_86447, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t197313, NM(236), SITE(129202), t197314, uint32_t(4)); }); });
(void)({ const Value t197315 = P14_86446; ({ const Value t197316[] = {F6_86447, Value(0.4), TX(1424), Value(0.6)}; invoke(t197315, NM(183), SITE(129203), t197316, uint32_t(4)); }); });
(void)({ const Value t197317 = P14_86446; ({ const Value t197318[] = {({ const Value t197319[] = {TX(9243)}; call(G.s_3754, undefined, t197319, uint32_t(1)); }), TX(1424)}; invoke(t197317, NM(96), SITE(129204), t197318, uint32_t(2)); }); });
(void)({ const Value t197320 = P14_86446; ({ const Value t197321[] = {({ const Value t197322[] = {TX(9244)}; call(G.s_3754, undefined, t197322, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t197320, NM(181), SITE(129205), t197321, uint32_t(2)); }); });
(void)({ const Value t197323 = P14_86446; ({ const Value t197324[] = {({ const Value t197325[] = {TX(9245)}; call(G.s_3754, undefined, t197325, uint32_t(1)); }), TX(1424)}; invoke(t197323, NM(181), SITE(129206), t197324, uint32_t(2)); }); });
(void)({ const Value t197326 = P14_86446; ({ const Value t197327[] = {({ const Value t197328[] = {TX(9246)}; call(G.s_3754, undefined, t197328, uint32_t(1)); }), TX(1424)}; invoke(t197326, NM(181), SITE(129207), t197327, uint32_t(2)); }); });
(void)({ const Value t197329 = P14_86446; ({ const Value t197330[] = {({ const Value t197331[] = {TX(9247)}; call(G.s_3754, undefined, t197331, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197329, NM(181), SITE(129208), t197330, uint32_t(2)); }); });
return undefined;
}
// draw 120309
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86727 = c[0]; 
(void)({ const Value t199911 = P14_86727; ({ const Value t199912[] = {({ const Value t199913[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3757, undefined, t199913, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t199911, NM(183), SITE(130099), t199912, uint32_t(4)); }); });
(void)({ const Value t199914 = P14_86727; ({ const Value t199915[] = {({ const Value t199916[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3757, undefined, t199916, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t199914, NM(183), SITE(130100), t199915, uint32_t(4)); }); });
(void)({ const Value t199917 = P14_86727; ({ const Value t199918[] = {({ const Value t199919[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3757, undefined, t199919, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199917, NM(183), SITE(130101), t199918, uint32_t(4)); }); });
for (Walk t199920(listed({Value(30.0), Value(150.0), Value(270.0)})); t199920.next();) { Value a2_86728 = t199920.now();
{
double v_86729 = ((num(a2_86728) * M_PI) / 180.0); double c2_86730 = std::cos(v_86729); double t_86731 = std::sin(v_86729);
Value d_86733 = ({ const Value t199921[] = {glue({f14750(4.0, 2.9, c2_86730, t_86731), TX(197), f14750(18.6, 2.0, c2_86730, t_86731), TX(197), f14750(18.6, (-2.0), c2_86730, t_86731), TX(197), f14750(4.0, (-2.9), c2_86730, t_86731), TX(9506)})}; call(G.s_3754, undefined, t199921, uint32_t(1)); });
(void)({ const Value t199922 = P14_86727; ({ const Value t199923[] = {d_86733, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199922, NM(181), SITE(130102), t199923, uint32_t(2)); }); });
(void)({ const Value t199924 = P14_86727; ({ const Value t199925[] = {d_86733, Value(0.3), TX(1424), Value(0.6)}; invoke(t199924, NM(183), SITE(130103), t199925, uint32_t(4)); }); });
for (Walk t199926(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t199926.next();) { const Value t199927 = listOf(t199926.now()); Value r_86736 = element(t199927, 0.0); Value o_86737 = element(t199927, 1.0);
(void)({ const Value t199928 = P14_86727; ({ const Value t199929[] = {({ const Value t199930[] = {Value((c2_86730 * num(r_86736))), Value((t_86731 * num(r_86736))), o_86737}; call(G.ring3_3757, undefined, t199930, uint32_t(3)); }), TX(1424)}; invoke(t199928, NM(181), SITE(130104), t199929, uint32_t(2)); }); });
}
}
}
(void)({ const Value t199931 = P14_86727; ({ const Value t199932[] = {({ const Value t199933[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3757, undefined, t199933, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199931, NM(181), SITE(130105), t199932, uint32_t(2)); }); });
(void)({ const Value t199934 = P14_86727; ({ const Value t199935[] = {({ const Value t199936[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3757, undefined, t199936, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199934, NM(183), SITE(130106), t199935, uint32_t(4)); }); });
{ double i_86738 = 0.0;
for (; (i_86738 < 6.0); (i_86738 = (i_86738 + 1.0))) {
(void)({ const Value t199938 = P14_86727; ({ const Value t199939[] = {({ const Value t199940[] = {Value((std::cos((i_86738 * 1.047)) * 4.4)), Value((std::sin((i_86738 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3757, undefined, t199940, uint32_t(3)); }), TX(1424)}; invoke(t199938, NM(181), SITE(130107), t199939, uint32_t(2)); }); });
} }
(void)({ const Value t199941 = P14_86727; ({ const Value t199942[] = {({ const Value t199943[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3757, undefined, t199943, uint32_t(3)); }), TX(1424)}; invoke(t199941, NM(181), SITE(130108), t199942, uint32_t(2)); }); });
(void)({ const Value t199944 = P14_86727; ({ const Value t199945[] = {({ const Value t199946[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3757, undefined, t199946, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t199944, NM(183), SITE(130109), t199945, uint32_t(4)); }); });
return undefined;
}
// rear 120337
Value w14751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86739 = c[0]; 
Value B12_86740 = ({ const Value t199949[] = {G.S52_3767, TX(9787)}; call(G.hull4_3756, undefined, t199949, uint32_t(2)); });
(void)({ const Value t199950 = P14_86739; ({ const Value t199951[] = {({ const Value t199952[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_3758, undefined, t199952, uint32_t(5)); }), TX(1416)}; invoke(t199950, NM(96), SITE(130110), t199951, uint32_t(2)); }); });
(void)({ const Value t199953 = P14_86739; ({ const Value t199954[] = {({ const Value t199955[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3757, undefined, t199955, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t199953, NM(181), SITE(130111), t199954, uint32_t(2)); }); });
(void)({ const Value t199956 = P14_86739; ({ const Value t199957[] = {B12_86740}; invoke(t199956, NM(181), SITE(130112), t199957, uint32_t(1)); }); });
(void)({ const Value t199958[] = {P14_86739, B12_86740, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3759, undefined, t199958, uint32_t(6)); });
(void)({ const Value t199959 = P14_86739; ({ const Value t199960[] = {({ const Value t199961[] = {TX(9788)}; call(G.s_3754, undefined, t199961, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199959, NM(1805), SITE(130113), t199960, uint32_t(4)); }); });
(void)({ const Value t199962 = P14_86739; ({ const Value t199963[] = {({ const Value t199964[] = {TX(9789)}; call(G.s_3754, undefined, t199964, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.04)})})}; invoke(t199962, NM(1805), SITE(130114), t199963, uint32_t(4)); }); });
(void)({ const Value t199965 = P14_86739; ({ const Value t199966[] = {({ const Value t199967[] = {TX(9790)}; call(G.m_3755, undefined, t199967, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199965, NM(236), SITE(130115), t199966, uint32_t(4)); }); });
(void)({ const Value t199968 = P14_86739; ({ const Value t199969[] = {({ const Value t199970[] = {TX(9791)}; call(G.s_3754, undefined, t199970, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t199968, NM(1804), SITE(130116), t199969, uint32_t(4)); }); });
(void)({ const Value t199971 = P14_86739; ({ const Value t199972[] = {({ const Value t199973[] = {TX(9792)}; call(G.s_3754, undefined, t199973, uint32_t(1)); })}; invoke(t199971, NM(96), SITE(130117), t199972, uint32_t(1)); }); });
(void)({ const Value t199974 = P14_86739; ({ const Value t199975[] = {({ const Value t199976[] = {TX(9792)}; call(G.s_3754, undefined, t199976, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t199974, NM(1805), SITE(130118), t199975, uint32_t(4)); }); });
(void)({ const Value t199977 = P14_86739; ({ const Value t199978[] = {({ const Value t199979[] = {TX(9792)}; call(G.s_3754, undefined, t199979, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t199977, NM(1804), SITE(130119), t199978, uint32_t(4)); }); });
(void)({ const Value t199980 = P14_86739; ({ const Value t199981[] = {({ const Value t199982[] = {TX(9793)}; call(G.s_3754, undefined, t199982, uint32_t(1)); })}; invoke(t199980, NM(96), SITE(130120), t199981, uint32_t(1)); }); });
(void)({ const Value t199983 = P14_86739; ({ const Value t199984[] = {({ const Value t199985[] = {TX(9793)}; call(G.s_3754, undefined, t199985, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t199983, NM(1804), SITE(130121), t199984, uint32_t(4)); }); });
(void)({ const Value t199986 = P14_86739; ({ const Value t199987[] = {TX(9794), Value(0.8), TX(1416), Value(1.0)}; invoke(t199986, NM(1804), SITE(130122), t199987, uint32_t(4)); }); });
(void)({ const Value t199988 = P14_86739; ({ const Value t199989[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t199988, NM(743), SITE(130123), t199989, uint32_t(4)); }); });
(void)({ const Value t199990 = P14_86739; ({ const Value t199991[] = {({ const Value t199992[] = {TX(9795)}; call(G.m_3755, undefined, t199992, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t199990, NM(181), SITE(130124), t199991, uint32_t(2)); }); });
(void)({ const Value t199993 = P14_86739; ({ const Value t199994[] = {({ const Value t199995[] = {TX(9795)}; call(G.m_3755, undefined, t199995, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199993, NM(236), SITE(130125), t199994, uint32_t(4)); }); });
for (Walk t199996(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t199996.next();) { const Value t199997 = listOf(t199996.now()); Value a2_86744 = element(t199997, 0.0); Value b_86745 = element(t199997, 1.0); Value c2_86746 = element(t199997, 2.0); Value d_86747 = element(t199997, 3.0); Value w_86748 = element(t199997, 4.0);
{
(void)({ const Value t199998 = P14_86739; ({ const Value t199999[] = {glue({TX(1643), a2_86744, TX(1), b_86745, TX(2502), c2_86746, TX(1), d_86747}), w_86748, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t199998, NM(1804), SITE(130126), t199999, uint32_t(4)); }); });
(void)({ const Value t200000 = P14_86739; ({ const Value t200001[] = {glue({TX(1643), a2_86744, TX(1), add(b_86745, Value((num(w_86748) * 0.25))), TX(2502), c2_86746, TX(1), add(d_86747, Value((num(w_86748) * 0.25)))}), Value((num(w_86748) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t200000, NM(1804), SITE(130127), t200001, uint32_t(4)); }); });
}
}
(void)({ const Value t200002 = P14_86739; ({ const Value t200003[] = {({ const Value t200004[] = {TX(9796)}; call(G.m_3755, undefined, t200004, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200002, NM(181), SITE(130128), t200003, uint32_t(2)); }); });
(void)({ const Value t200005 = P14_86739; ({ const Value t200006[] = {({ const Value t200007[] = {TX(9797)}; call(G.m_3755, undefined, t200007, uint32_t(1)); }), TX(1424)}; invoke(t200005, NM(181), SITE(130129), t200006, uint32_t(2)); }); });
(void)({ const Value t200008 = P14_86739; ({ const Value t200009[] = {({ const Value t200010[] = {TX(9798)}; call(G.s_3754, undefined, t200010, uint32_t(1)); }), TX(1424)}; invoke(t200008, NM(96), SITE(130130), t200009, uint32_t(2)); }); });
for (Walk t200011(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t200011.next();) { const Value t200012 = listOf(t200011.now()); Value x_86749 = element(t200012, 0.0); Value y_86750 = element(t200012, 1.0);
{
(void)({ const Value t200013 = P14_86739; ({ const Value t200014[] = {glue({TX(1643), x_86749, TX(1), Value((less(x_86749, Value(10.0), 0) ? 6.0 : 13.0)), TX(2502), x_86749, TX(1), y_86750}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200013, NM(1804), SITE(130131), t200014, uint32_t(4)); }); });
}
}
(void)({ const Value t200015 = P14_86739; ({ const Value t200016[] = {({ const Value t200017[] = {TX(9799)}; call(G.s_3754, undefined, t200017, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200015, NM(183), SITE(130132), t200016, uint32_t(4)); }); });
(void)({ const Value t200018 = P14_86739; ({ const Value t200019[] = {({ const Value t200020[] = {TX(9800)}; call(G.m_3755, undefined, t200020, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200018, NM(181), SITE(130133), t200019, uint32_t(2)); }); });
(void)({ const Value t200021 = P14_86739; ({ const Value t200022[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200021, NM(539), SITE(130134), t200022, uint32_t(3)); }); });
(void)({ const Value t200023 = P14_86739; ({ const Value t200024[] = {({ const Value t200025[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_3758, undefined, t200025, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200023, NM(1805), SITE(130135), t200024, uint32_t(4)); }); });
(void)({ const Value t200026 = P14_86739; ({ const Value t200027[] = {({ const Value t200028[] = {TX(9801)}; call(G.m_3755, undefined, t200028, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200026, NM(181), SITE(130136), t200027, uint32_t(2)); }); });
(void)({ const Value t200029 = P14_86739; ({ const Value t200030[] = {({ const Value t200031[] = {TX(9801)}; call(G.m_3755, undefined, t200031, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t200029, NM(236), SITE(130137), t200030, uint32_t(4)); }); });
Value E2_86741 = ({ const Value t200032[] = {TX(9802)}; call(G.s_3754, undefined, t200032, uint32_t(1)); }); Value F6_86742 = ({ const Value t200033[] = {TX(9803)}; call(G.m_3755, undefined, t200033, uint32_t(1)); }); Value G16_86743 = ({ const Value t200034[] = {TX(9804)}; call(G.m_3755, undefined, t200034, uint32_t(1)); });
if (!truthy(get(get(P14_86739, NM(112), SITE(130138)), NM(978), SITE(130139)))) {
{
(void)({ const Value t200035 = P14_86739; ({ const Value t200036[] = {G16_86743, TX(1575)}; invoke(t200035, NM(181), SITE(130140), t200036, uint32_t(2)); }); });
(void)({ const Value t200037 = P14_86739; ({ const Value t200038[] = {G16_86743, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.22)})})}; invoke(t200037, NM(236), SITE(130141), t200038, uint32_t(4)); }); });
(void)({ const Value t200039 = P14_86739; ({ const Value t200040[] = {({ const Value t200041[] = {TX(9805)}; call(G.m_3755, undefined, t200041, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200039, NM(181), SITE(130142), t200040, uint32_t(2)); }); });
(void)({ const Value t200042 = P14_86739; ({ const Value t200043[] = {F6_86742, TX(1575)}; invoke(t200042, NM(181), SITE(130143), t200043, uint32_t(2)); }); });
(void)({ const Value t200044 = P14_86739; ({ const Value t200045[] = {F6_86742, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200044, NM(236), SITE(130144), t200045, uint32_t(4)); }); });
(void)({ const Value t200046 = P14_86739; ({ const Value t200047[] = {TX(9806), Value(0.4), TX(2505), Value(0.6)}; invoke(t200046, NM(183), SITE(130145), t200047, uint32_t(4)); }); });
(void)({ const Value t200048 = P14_86739; ({ const Value t200049[] = {E2_86741}; invoke(t200048, NM(96), SITE(130146), t200049, uint32_t(1)); }); });
(void)({ const Value t200050 = P14_86739; ({ const Value t200051[] = {E2_86741, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200050, NM(1805), SITE(130147), t200051, uint32_t(4)); }); });
(void)({ const Value t200052 = P14_86739; ({ const Value t200053[] = {E2_86741, Value(0.3), TX(2505), Value(0.7)}; invoke(t200052, NM(1804), SITE(130148), t200053, uint32_t(4)); }); });
}
}
(void)({ const Value t200054 = P14_86739; ({ const Value t200055[] = {({ const Value t200056[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_3758, undefined, t200056, uint32_t(5)); }), TX(1424)}; invoke(t200054, NM(181), SITE(130149), t200055, uint32_t(2)); }); });
(void)({ const Value t200057 = P14_86739; ({ const Value t200058[] = {TX(1421), ({ const Value t200059[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t200059, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t200057, NM(257), SITE(130150), t200058, uint32_t(3)); }); });
{ double y_86751 = 47.2;
for (; (y_86751 < 51.0); (void)(y_86751 = (y_86751 + 1.1))) {
{ double x_86752 = (-4.0);
for (; (x_86752 < 4.2); (void)(x_86752 = (x_86752 + 1.1))) {
(void)({ const Value t200062 = P14_86739; ({ const Value t200063[] = {({ const Value t200064[] = {Value(x_86752), Value(y_86751), Value(0.32)}; call(G.ring3_3757, undefined, t200064, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t200062, NM(181), SITE(130151), t200063, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200065 = P14_86739; ({ const Value t200066[] = {({ const Value t200067[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_3758, undefined, t200067, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200065, NM(181), SITE(130152), t200066, uint32_t(2)); }); });
return undefined;
}
// draw 122317
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87300 = c[0]; 
Value c2_87301 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t204011 = P14_87300; ({ const Value t204012[] = {({ const Value t204013[] = {TX(10543)}; call(G.half2_3779, undefined, t204013, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204011, NM(236), SITE(131484), t204012, uint32_t(4)); }); });
(void)({ const Value t204014 = P14_87300; ({ const Value t204015[] = {({ const Value t204016[] = {TX(10544)}; call(G.run4_3782, undefined, t204016, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204014, NM(1804), SITE(131485), t204015, uint32_t(4)); }); });
for (Walk t204017(listed({Value((-1.0)), Value(1.0)})); t204017.next();) { Value k_87302 = t204017.now();
{
Value q2_87303 = ({ const Value t204018[] = {Value(((num(k_87302) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3784, undefined, t204018, uint32_t(5)); });
(void)({ const Value t204019 = P14_87300; ({ const Value t204020[] = {q2_87303, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204019, NM(181), SITE(131486), t204020, uint32_t(2)); }); });
(void)({ const Value t204021 = P14_87300; ({ const Value t204022[] = {q2_87303, Value(0.3), TX(2532), Value(0.5)}; invoke(t204021, NM(183), SITE(131487), t204022, uint32_t(4)); }); });
(void)({ const Value t204023 = P14_87300; ({ const Value t204024[] = {({ const Value t204025[] = {Value((num(k_87302) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3783, undefined, t204025, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204023, NM(181), SITE(131488), t204024, uint32_t(2)); }); });
(void)({ const Value t204026 = P14_87300; ({ const Value t204027[] = {({ const Value t204028[] = {Value((num(k_87302) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3783, undefined, t204028, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204026, NM(181), SITE(131489), t204027, uint32_t(2)); }); });
}
}
(void)({ const Value t204029[] = {P14_87300, Value(19.0), Value(2.9), c2_87301}; call(G.rim2_3790, undefined, t204029, uint32_t(4)); });
(void)({ const Value t204030 = P14_87300; ({ const Value t204031[] = {({ const Value t204032[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3783, undefined, t204032, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t204030, NM(183), SITE(131490), t204031, uint32_t(4)); }); });
(void)({ const Value t204033 = P14_87300; ({ const Value t204034[] = {({ const Value t204035[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3783, undefined, t204035, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t204033, NM(236), SITE(131491), t204034, uint32_t(4)); }); });
return undefined;
}
// draw 122996
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87414 = c[0]; 
(void)({ const Value t205401 = P14_87414; ({ const Value t205402[] = {TX(10782), Value(1.0), TX(1423), Value(1.0)}; invoke(t205401, NM(1804), SITE(131945), t205402, uint32_t(4)); }); });
(void)({ const Value t205403 = P14_87414; ({ const Value t205404[] = {({ const Value t205405[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3783, undefined, t205405, uint32_t(4)); }), TX(1423)}; invoke(t205403, NM(96), SITE(131946), t205404, uint32_t(2)); }); });
(void)({ const Value t205406 = P14_87414; ({ const Value t205407[] = {({ const Value t205408[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3783, undefined, t205408, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t205406, NM(555), SITE(131947), t205407, uint32_t(4)); }); });
(void)({ const Value t205409 = P14_87414; ({ const Value t205410[] = {({ const Value t205411[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3783, undefined, t205411, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205409, NM(1804), SITE(131948), t205410, uint32_t(4)); }); });
(void)({ const Value t205412[] = {P14_87414, ({ const Value t205413[] = {TX(10783)}; call(G.run4_3782, undefined, t205413, uint32_t(1)); }), Value(2.8), TX(1423), Value(0.7)}; call(G.tube6_3805, undefined, t205412, uint32_t(5)); });
(void)({ const Value t205414[] = {P14_87414, ({ const Value t205415[] = {TX(10784)}; call(G.run4_3782, undefined, t205415, uint32_t(1)); }), Value(1.1), TX(1423), Value(0.5)}; call(G.tube6_3805, undefined, t205414, uint32_t(5)); });
(void)({ const Value t205416 = P14_87414; ({ const Value t205417[] = {({ const Value t205418[] = {TX(10785)}; call(G.shut_3781, undefined, t205418, uint32_t(1)); }), TX(1423)}; invoke(t205416, NM(96), SITE(131949), t205417, uint32_t(2)); }); });
(void)({ const Value t205419 = P14_87414; ({ const Value t205420[] = {({ const Value t205421[] = {TX(10785)}; call(G.shut_3781, undefined, t205421, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205419, NM(1804), SITE(131950), t205420, uint32_t(4)); }); });
(void)({ const Value t205422[] = {P14_87414, TX(10786), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205422, uint32_t(5)); });
(void)({ const Value t205423[] = {P14_87414, TX(10787), Value(5.6), TX(1423), Value(0.5)}; call(G.tube6_3805, undefined, t205423, uint32_t(5)); });
return undefined;
}
// round11 123506
Value w14891(const Call& c) { (void)c;     Value P14_87532 = c[0]; Value d_87533 = c[1]; Value w_87534 = c[2]; Value y02_87535 = c[3]; Value y12_87536 = c[4]; Value t206301 = c[5]; if (t206301.undef()) t206301 = Value(1.0); Value k_87537 = t206301; 
(void)({ const Value t206302 = P14_87532; ({ const Value t206303[] = {d_87533, y02_87535, y12_87536, listed({listed({Value(0.0), TX(1766), Value((0.7 * num(k_87537)))}), listed({Value(0.2), TX(1766), Value((0.24 * num(k_87537)))}), listed({Value(0.46), TX(1766), Value(0.0)}), listed({Value(0.74), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.4 * num(k_87537)))})})}; invoke(t206302, NM(236), SITE(132249), t206303, uint32_t(4)); }); });
for (Walk t206304(listed({Value(1.0), Value((-1.0))})); t206304.next();) { Value s2_87538 = t206304.now();
(void)({ const Value t206305 = P14_87532; ({ const Value t206306[] = {d_87533, Value(((num(s2_87538) * num(w_87534)) * 0.7)), Value((num(s2_87538) * num(w_87534))), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value((0.16 * num(k_87537)))}), listed({Value(1.0), TX(1766), Value((0.55 * num(k_87537)))})})}; invoke(t206305, NM(1803), SITE(132250), t206306, uint32_t(4)); }); });
}
return undefined;
}
// rear 124394
Value w14929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87738 = c[0]; 
Value D9_87739 = ({ const Value t207761[] = {G.B35_3850}; call(G.sym_3830, undefined, t207761, uint32_t(1)); });
(void)({ const Value t207762 = P14_87738; ({ const Value t207763[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t207762, NM(539), SITE(132833), t207763, uint32_t(3)); }); });
(void)({ const Value t207764[] = {P14_87738, Value(126.0), Value(12.0), Value(29.0)}; call(G.under7_3836, undefined, t207764, uint32_t(4)); });
(void)({ const Value t207765 = P14_87738; ({ const Value t207766[] = {({ const Value t207767[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_3833, undefined, t207767, uint32_t(5)); }), TX(2531)}; invoke(t207765, NM(181), SITE(132834), t207766, uint32_t(2)); }); });
(void)({ const Value t207768 = P14_87738; ({ const Value t207769[] = {({ const Value t207770[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_3833, undefined, t207770, uint32_t(5)); }), TX(1424)}; invoke(t207768, NM(181), SITE(132835), t207769, uint32_t(2)); }); });
(void)({ const Value t207771 = P14_87738; ({ const Value t207772[] = {D9_87739}; invoke(t207771, NM(181), SITE(132836), t207772, uint32_t(1)); }); });
(void)({ const Value t207773[] = {P14_87738, D9_87739, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3834, undefined, t207773, uint32_t(5)); });
(void)({ const Value t207774[] = {P14_87738, D9_87739, Value(55.0), Value(60.0), Value(64.4), TX(1355), Value(0.55)}; call(G.band4_3835, undefined, t207774, uint32_t(7)); });
(void)({ const Value t207775[] = {P14_87738, D9_87739, Value(33.0), Value(41.0), Value(55.0), TX(1416), Value(0.32)}; call(G.band4_3835, undefined, t207775, uint32_t(7)); });
(void)({ const Value t207776[] = {P14_87738, D9_87739, Value(27.0), Value(32.0), Value(36.0), TX(1355), Value(0.22)}; call(G.band4_3835, undefined, t207776, uint32_t(7)); });
Value W8_87740 = TX(11268);
(void)({ const Value t207777[] = {P14_87738, W8_87740, TX(11269), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3837, undefined, t207777, uint32_t(6)); });
(void)({ const Value t207778 = P14_87738; ({ const Value t207779[] = {W8_87740, Value(0.45), TX(2505), Value(0.7)}; invoke(t207778, NM(183), SITE(132837), t207779, uint32_t(4)); }); });
(void)({ const Value t207780 = P14_87738; ({ const Value t207781[] = {({ const Value t207782[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3832, undefined, t207782, uint32_t(4)); }), TX(1424)}; invoke(t207780, NM(181), SITE(132838), t207781, uint32_t(2)); }); });
(void)({ const Value t207783 = P14_87738; ({ const Value t207784[] = {TX(11270), Value(1.2), TX(1424), Value(1.0)}; invoke(t207783, NM(183), SITE(132839), t207784, uint32_t(4)); }); });
(void)({ const Value t207785 = P14_87738; ({ const Value t207786[] = {TX(11271), Value(0.8), TX(1424), Value(1.0)}; invoke(t207785, NM(183), SITE(132840), t207786, uint32_t(4)); }); });
Value S37_87741 = TX(11272);
(void)({ const Value t207787 = P14_87738; ({ const Value t207788[] = {S37_87741}; invoke(t207787, NM(181), SITE(132841), t207788, uint32_t(1)); }); });
(void)({ const Value t207789 = P14_87738; ({ const Value t207790[] = {S37_87741, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t207789, NM(236), SITE(132842), t207790, uint32_t(4)); }); });
(void)({ const Value t207791 = P14_87738; ({ const Value t207792[] = {TX(11273), Value(0.5), TX(2505), Value(0.85)}; invoke(t207791, NM(183), SITE(132843), t207792, uint32_t(4)); }); });
(void)({ const Value t207793 = P14_87738; ({ const Value t207794[] = {TX(1421), TX(11274), TX(8813)}; invoke(t207793, NM(257), SITE(132844), t207794, uint32_t(3)); }); });
(void)({ const Value t207795 = P14_87738; ({ const Value t207796[] = {TX(11275), Value(0.55), TX(2505), Value(0.85)}; invoke(t207795, NM(1804), SITE(132845), t207796, uint32_t(4)); }); });
(void)({ const Value t207797 = P14_87738; ({ const Value t207798[] = {TX(11276), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t207797, NM(1805), SITE(132846), t207798, uint32_t(4)); }); });
Value H6_87742 = TX(11277);
(void)({ const Value t207799 = P14_87738; ({ const Value t207800[] = {H6_87742, TX(2510)}; invoke(t207799, NM(181), SITE(132847), t207800, uint32_t(2)); }); });
(void)({ const Value t207801 = P14_87738; ({ const Value t207802[] = {H6_87742, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t207801, NM(236), SITE(132848), t207802, uint32_t(4)); }); });
(void)({ const Value t207803 = P14_87738; ({ const Value t207804[] = {H6_87742, Value(0.5), TX(2505), Value(0.7)}; invoke(t207803, NM(183), SITE(132849), t207804, uint32_t(4)); }); });
(void)({ const Value t207805 = P14_87738; ({ const Value t207806[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t207805, NM(573), SITE(132850), t207806, uint32_t(4)); }); });
(void)({ const Value t207807 = P14_87738; ({ const Value t207808[] = {({ const Value t207809[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_3833, undefined, t207809, uint32_t(5)); }), TX(1424)}; invoke(t207807, NM(181), SITE(132851), t207808, uint32_t(2)); }); });
Value L3_87743 = TX(11278);
(void)({ const Value t207810 = P14_87738; ({ const Value t207811[] = {L3_87743, TX(1424)}; invoke(t207810, NM(96), SITE(132852), t207811, uint32_t(2)); }); });
(void)({ const Value t207812 = P14_87738; ({ const Value t207813[] = {TX(46), TX(11279), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t207812, NM(257), SITE(132853), t207813, uint32_t(3)); }); });
(void)({ const Value t207814 = P14_87738; ({ const Value t207815[] = {TX(1857), TX(11280), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t207814, NM(257), SITE(132854), t207815, uint32_t(3)); }); });
(void)({ const Value t207816 = P14_87738; ({ const Value t207817[] = {TX(2524), TX(11281), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t207816, NM(257), SITE(132855), t207817, uint32_t(3)); }); });
for (Walk t207818(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t207818.next();) { Value y_87745 = t207818.now();
(void)({ const Value t207819 = P14_87738; ({ const Value t207820[] = {glue({TX(11282), y_87745, TX(2502), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_87745) - 74.0)), 1.6) * 0.072)))), TX(1), y_87745}), Value(0.25), TX(8813), Value(0.55)}; invoke(t207819, NM(1804), SITE(132856), t207820, uint32_t(4)); }); });
}
(void)({ const Value t207821 = P14_87738; ({ const Value t207822[] = {L3_87743, Value(0.45), TX(2505), Value(0.8)}; invoke(t207821, NM(1804), SITE(132857), t207822, uint32_t(4)); }); });
(void)({ const Value t207823 = P14_87738; ({ const Value t207824[] = {TX(11283), Value(0.5), TX(2505), Value(0.7)}; invoke(t207823, NM(1804), SITE(132858), t207824, uint32_t(4)); }); });
Value K_87744 = TX(11284);
(void)({ const Value t207825 = P14_87738; ({ const Value t207826[] = {K_87744, TX(2510)}; invoke(t207825, NM(96), SITE(132859), t207826, uint32_t(2)); }); });
(void)({ const Value t207827 = P14_87738; ({ const Value t207828[] = {K_87744, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207827, NM(1805), SITE(132860), t207828, uint32_t(4)); }); });
(void)({ const Value t207829 = P14_87738; ({ const Value t207830[] = {K_87744, Value(0.4), TX(2505), Value(0.7)}; invoke(t207829, NM(1804), SITE(132861), t207830, uint32_t(4)); }); });
return undefined;
}
// e 131052
Value f15268(Value l_89786) { 
return ({ const Value t219547 = l_89786; !truthy(t219547) ? t219547 : listed({element(l_89786, 0.0), element(l_89786, 2.0), element(l_89786, 3.0)}); });
}
// box 131071
Value w15275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_89809 = c[0]; Value x12_89810 = c[1]; Value y02_89811 = c[2]; Value y12_89812 = c[3]; Value z0_89813 = c[4]; Value z1_89814 = c[5]; Value col_89815 = c[6]; 

(void)({ const Value t219593 = self; ({ const Value t219594[] = {listed({f15276(z0_89813, x02_89809, y02_89811, x12_89810, y12_89812), f15276(z1_89814, x02_89809, y02_89811, x12_89810, y12_89812)}), col_89815}; invoke(t219593, NM(3248), SITE(137121), t219594, uint32_t(2)); }); });
return undefined;
}
// function 131951
Value w15391(const Call& c) { (void)c;     Value a2_90216 = c[0]; Value b_90217 = c[1]; 
return Value(({ Value t220621 = get(b_90217, NM(337), SITE(138090)); (num(t220621) - num(get(a2_90216, NM(337), SITE(138091)))); }));
}
// quad2 132344
Value f15439(Value a2_90536, Value b_90537, Value c2_90538, Value d_90539, Value col_90540, double k_90541, Box* n3_90534, Value v_90533) { 
if (({ Value t221241 = add(n3_90534->v, Value(54.0)); less(t221241, lengthOf(v_90533, SITE(138569)), 1); })) {
return undefined;
}
for (Walk t221242(listed({a2_90536, b_90537, c2_90538, a2_90536, c2_90538, d_90539})); t221242.next();) { Value p_90542 = t221242.now();
{
(void)({ double t221245 = ({ const double t221243 = num(n3_90534->v); n3_90534->v = Value((t221243 + 1.0)); t221243; }); ({ const Value t221244 = element(p_90542, 0.0); put(v_90533, Value(t221245), t221244); t221244; }); });
(void)({ double t221248 = ({ const double t221246 = num(n3_90534->v); n3_90534->v = Value((t221246 + 1.0)); t221246; }); ({ const Value t221247 = element(p_90542, 1.0); put(v_90533, Value(t221248), t221247); t221247; }); });
(void)({ double t221251 = ({ const double t221249 = num(n3_90534->v); n3_90534->v = Value((t221249 + 1.0)); t221249; }); ({ const Value t221250 = element(p_90542, 2.0); put(v_90533, Value(t221251), t221250); t221250; }); });
(void)({ const double t221253 = 0.0; put(v_90533, Value(({ const double t221252 = num(n3_90534->v); n3_90534->v = Value((t221252 + 1.0)); t221252; })), Value(t221253)); t221253; });
(void)({ const double t221255 = 0.0; put(v_90533, Value(({ const double t221254 = num(n3_90534->v); n3_90534->v = Value((t221254 + 1.0)); t221254; })), Value(t221255)); t221255; });
(void)({ double t221258 = ({ const double t221256 = num(n3_90534->v); n3_90534->v = Value((t221256 + 1.0)); t221256; }); ({ const double t221257 = (num(element(col_90540, 0.0)) / 255.0); put(v_90533, Value(t221258), Value(t221257)); t221257; }); });
(void)({ double t221261 = ({ const double t221259 = num(n3_90534->v); n3_90534->v = Value((t221259 + 1.0)); t221259; }); ({ const double t221260 = (num(element(col_90540, 1.0)) / 255.0); put(v_90533, Value(t221261), Value(t221260)); t221260; }); });
(void)({ double t221264 = ({ const double t221262 = num(n3_90534->v); n3_90534->v = Value((t221262 + 1.0)); t221262; }); ({ const double t221263 = (num(element(col_90540, 2.0)) / 255.0); put(v_90533, Value(t221264), Value(t221263)); t221263; }); });
(void)({ const double t221266 = k_90541; put(v_90533, Value(({ const double t221265 = num(n3_90534->v); n3_90534->v = Value((t221265 + 1.0)); t221265; })), Value(t221266)); t221266; });
}
}
return undefined;
}
// after 133898
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value L3_91317 = c[0]; 
Value T4_91318 = get(L3_91317, NM(1321), SITE(140264));
{ double i_91319 = 0.0;
for (; ({ double t223190 = i_91319; less(Value(t223190), lengthOf(T4_91318, SITE(140265)), 0); }); (void)(i_91319 = (i_91319 + 4.0))) {
{
(void)({ double t223192 = i_91319; ({ const Value t223191 = element(G.DARK10_4104, 0.0); put(T4_91318, Value(t223192), t223191); t223191; }); });
(void)({ double t223194 = (i_91319 + 1.0); ({ const Value t223193 = element(G.DARK10_4104, 1.0); put(T4_91318, Value(t223194), t223193); t223193; }); });
(void)({ double t223196 = (i_91319 + 2.0); ({ const Value t223195 = element(G.DARK10_4104, 2.0); put(T4_91318, Value(t223196), t223195); t223195; }); });
}
} }
(void)({ const Value t223197 = G.FAR12_4105; set(L3_91317, NM(274), t223197, SITE(140266)); t223197; });
(void)({ const Value t223198 = G.DARK10_4104; set(L3_91317, NM(13), t223198, SITE(140267)); t223198; });
(void)({ const Value t223199 = G.DARK10_4104; set(L3_91317, NM(479), t223199, SITE(140268)); t223199; });
(void)({ const Value t223200 = G.FAR12_4105; set(L3_91317, NM(314), t223200, SITE(140269)); t223200; });
(void)({ const Value t223201 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_91317, NM(78), t223201, SITE(140270)); t223201; });
(void)({ const Value t223202 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_91317, NM(48), t223202, SITE(140271)); t223202; });
(void)({ const Value t223203 = G.FAR12_4105; set(L3_91317, NM(337), t223203, SITE(140272)); t223203; });
(void)({ const Value t223204 = Value(function(w15543, "", 0, {}, 2)); set(L3_91317, NM(348), t223204, SITE(140273)); t223204; });
(void)({ const Value t223205 = Value(function(w15544, "", 0, {}, 2)); set(L3_91317, NM(1325), t223205, SITE(140274)); t223205; });
(void)({ const Value t223206 = Value(function(w15545, "", 0, {}, 2)); set(L3_91317, NM(321), t223206, SITE(140275)); t223206; });
(void)({ const Value t223207 = Value(function(w15546, "", 0, {}, 2)); set(L3_91317, NM(186), t223207, SITE(140276)); t223207; });
(void)({ const Value t223208 = Value(function(w15547, "", 1, {}, 2)); set(L3_91317, NM(267), t223208, SITE(140277)); t223208; });
(void)({ const Value t223209 = Value(function(w15548, "", 1, {}, 2)); set(L3_91317, NM(204), t223209, SITE(140278)); t223209; });
(void)({ const Value t223210 = Value(function(w15549, "", 1, {}, 2)); set(L3_91317, NM(315), t223210, SITE(140279)); t223210; });
(void)({ const Value t223211 = get(L3_91317, NM(267), SITE(140280)); set(L3_91317, NM(377), t223211, SITE(140281)); t223211; });
(void)({ const double t223212 = 0.3; set(L3_91317, NM(263), Value(t223212), SITE(140282)); t223212; });
(void)({ const double t223213 = 0.7; set(L3_91317, NM(326), Value(t223213), SITE(140283)); t223213; });
(void)({ const double t223214 = 0.62; set(L3_91317, NM(203), Value(t223214), SITE(140284)); t223214; });
(void)({ const double t223215 = (-4.0); set(L3_91317, NM(352), Value(t223215), SITE(140285)); t223215; });
(void)({ const double t223216 = (-4.0); set(L3_91317, NM(324), Value(t223216), SITE(140286)); t223216; });
(void)({ const double t223230 = ({ const double t223229 = ({ const double t223228 = ({ const double t223227 = ({ const double t223226 = ({ const double t223225 = ({ const double t223224 = ({ const double t223223 = ({ const double t223222 = ({ const double t223221 = ({ const double t223220 = ({ const double t223219 = ({ const double t223218 = ({ const double t223217 = 0.0; set(L3_91317, NM(243), Value(t223217), SITE(140287)); t223217; }); set(L3_91317, NM(1319), Value(t223218), SITE(140288)); t223218; }); set(L3_91317, NM(1327), Value(t223219), SITE(140289)); t223219; }); set(L3_91317, NM(615), Value(t223220), SITE(140290)); t223220; }); set(L3_91317, NM(303), Value(t223221), SITE(140291)); t223221; }); set(L3_91317, NM(428), Value(t223222), SITE(140292)); t223222; }); set(L3_91317, NM(1147), Value(t223223), SITE(140293)); t223223; }); set(L3_91317, NM(206), Value(t223224), SITE(140294)); t223224; }); set(L3_91317, NM(1318), Value(t223225), SITE(140295)); t223225; }); set(L3_91317, NM(325), Value(t223226), SITE(140296)); t223226; }); set(L3_91317, NM(619), Value(t223227), SITE(140297)); t223227; }); set(L3_91317, NM(1326), Value(t223228), SITE(140298)); t223228; }); set(L3_91317, NM(282), Value(t223229), SITE(140299)); t223229; }); set(L3_91317, NM(262), Value(t223230), SITE(140300)); t223230; });
(void)({ const Value t223231 = listed({Value(0.0), Value(0.0)}); set(L3_91317, NM(1206), t223231, SITE(140301)); t223231; });
(void)({ const Value t223232 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_91317, NM(231), t223232, SITE(140302)); t223232; });
(void)({ const double t223233 = 0.55; set(L3_91317, NM(247), Value(t223233), SITE(140303)); t223233; });
(void)({ const Value t223234 = made(SHAPE(341), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_91317, NM(1035), t223234, SITE(140304)); t223234; });
(void)({ G.mixc2_1626; undefined; });
return undefined;
}
// function 134226
Value w15582(const Call& c) { (void)c;     Value a2_91542 = c[0]; Value b_91543 = c[1]; 
return Value(({ Value t224202 = get(b_91543, NM(77), SITE(141190)); (num(t224202) - num(get(a2_91542, NM(77), SITE(141191)))); }));
}
// at14 134849
Value f15650(double i_91914, Value shut3_91908, Value a2_91907, Value n3_91909) { 
return (truthy(shut3_91908) ? element(a2_91907, Jmod(num(add(Value(i_91914), n3_91909)), num(n3_91909))) : element(a2_91907, Jmax(0.0, Jmin((num(n3_91909) - 1.0), i_91914))));
}
// strip 134916
Value w15666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_91982 = c[0]; Value h1_91983 = c[1]; Value t225123 = c[2]; if (t225123.undef()) t225123 = Value((-14.0)); Value from3_91984 = t225123; Value t225124 = c[3]; if (t225124.undef()) t225124 = Value(60.0); Value to_91985 = t225124; 
Value a2_91986 = (truthy(({ const Value t225125 = global(NM(154), SITE(141944)); ({ const Value t225126[] = {h0_91982}; invoke(t225125, NM(1466), SITE(141945), t225126, uint32_t(1)); }); })) ? h0_91982 : listed({h0_91982, h0_91982})); Value b_91987 = (truthy(({ const Value t225127 = global(NM(154), SITE(141946)); ({ const Value t225128[] = {h1_91983}; invoke(t225127, NM(1466), SITE(141947), t225128, uint32_t(1)); }); })) ? h1_91983 : listed({h1_91983, h1_91983})); double n3_91988 = 6.0; Value q2_91989 = Value(array()); double m3_91990 = Jmin(num(to_91985), num(add(get(self, NM(337), SITE(141948)), Value(4.0))));
{ double i_91991 = 0.0;
for (; (i_91991 <= n3_91988); (i_91991 = (i_91991 + 1.0))) {
{
double t_91992 = (i_91991 / n3_91988);
(void)({ const Value t225130 = q2_91989; ({ const Value t225131[] = {listed({({ const Value t225132[] = {from3_91984, Value(m3_91990), Value(t_91992)}; call(G.mix11_4122, undefined, t225132, uint32_t(3)); }), ({ const Value t225133[] = {element(a2_91986, 0.0), element(a2_91986, 1.0), Value(t_91992)}; call(G.mix11_4122, undefined, t225133, uint32_t(3)); }), Value(((i_91991 == 0.0) || (i_91991 == n3_91988)))})}; invoke(t225130, NM(2), SITE(141949), t225131, uint32_t(1)); }); });
}
} }
{ double i_91993 = n3_91988;
for (; (i_91993 >= 0.0); (i_91993 = (i_91993 - 1.0))) {
{
double t_91994 = (i_91993 / n3_91988);
(void)({ const Value t225135 = q2_91989; ({ const Value t225136[] = {listed({({ const Value t225137[] = {from3_91984, Value(m3_91990), Value(t_91994)}; call(G.mix11_4122, undefined, t225137, uint32_t(3)); }), ({ const Value t225138[] = {element(b_91987, 0.0), element(b_91987, 1.0), Value(t_91994)}; call(G.mix11_4122, undefined, t225138, uint32_t(3)); }), Value(((i_91993 == 0.0) || (i_91993 == n3_91988)))})}; invoke(t225135, NM(2), SITE(141950), t225136, uint32_t(1)); }); });
}
} }
return q2_91989;
}
// door 135234
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92190 = c[0]; 
(void)({ const Value t225645 = D9_92190; ({ const Value t225646[] = {({ const Value t225647 = D9_92190; ({ const Value t225648[] = {Value(0.0), Value(60.0)}; invoke(t225647, NM(1169), SITE(142236), t225648, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.7), TX(1424), Value(0.46)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225645, NM(236), SITE(142237), t225646, uint32_t(2)); }); });
Value I2_92191 = TX(13479);
(void)({ const Value t225649 = D9_92190; ({ const Value t225650[] = {I2_92191, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t225649, NM(181), SITE(142238), t225650, uint32_t(2)); }); });
(void)({ const Value t225651 = D9_92190; ({ const Value t225652[] = {I2_92191, listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225651, NM(236), SITE(142239), t225652, uint32_t(2)); }); });
(void)({ const Value t225653 = D9_92190; ({ const Value t225654[] = {I2_92191, Value(0.5), TX(1424), Value(0.8)}; invoke(t225653, NM(47), SITE(142240), t225654, uint32_t(4)); }); });
(void)({ const Value t225655 = D9_92190; ({ const Value t225656[] = {TX(13480), Value(0.5), TX(1424), Value(0.7)}; invoke(t225655, NM(183), SITE(142241), t225656, uint32_t(4)); }); });
(void)({ const Value t225657 = D9_92190; ({ const Value t225658[] = {TX(13481), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225657, NM(183), SITE(142242), t225658, uint32_t(4)); }); });
(void)({ const Value t225659 = D9_92190; ({ const Value t225660[] = {({ const Value t225661 = D9_92190; ({ const Value t225662[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t225661, NM(15), SITE(142243), t225662, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t225659, NM(181), SITE(142244), t225660, uint32_t(4)); }); });
(void)({ const Value t225663 = D9_92190; ({ const Value t225664[] = {TX(13482), Value(1.3), TX(2531), Value(1.0), Value(2.5)}; invoke(t225663, NM(183), SITE(142245), t225664, uint32_t(5)); }); });
(void)({ const Value t225665[] = {D9_92190, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4128, undefined, t225665, uint32_t(5)); });
(void)({ const Value t225666 = D9_92190; ({ const Value t225667[] = {TX(13483), Value(1.6), TX(1424), Value(1.0), Value(4.0)}; invoke(t225666, NM(183), SITE(142246), t225667, uint32_t(5)); }); });
(void)({ const Value t225668 = D9_92190; ({ const Value t225669[] = {({ const Value t225670 = D9_92190; ({ const Value t225671[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t225670, NM(82), SITE(142247), t225671, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t225668, NM(181), SITE(142248), t225669, uint32_t(2)); }); });
(void)({ const Value t225672 = D9_92190; ({ const Value t225673[] = {TX(13484), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225672, NM(183), SITE(142249), t225673, uint32_t(4)); }); });
return undefined;
}
// door 136469
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92423 = c[0]; 
(void)({ const Value t227176 = D9_92423; ({ const Value t227177[] = {TX(13593), Value(0.5), TX(1424), Value(0.7)}; invoke(t227176, NM(183), SITE(142960), t227177, uint32_t(4)); }); });
Value I2_92424 = TX(13701);
(void)({ const Value t227178 = D9_92423; ({ const Value t227179[] = {I2_92424, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t227178, NM(181), SITE(142961), t227179, uint32_t(2)); }); });
{ double h4_92425 = 12.0;
for (; (h4_92425 < 27.0); (void)(h4_92425 = (h4_92425 + 2.0))) {
(void)({ const Value t227181 = D9_92423; ({ const Value t227182[] = {listed({listed({Value(7.0), Value(h4_92425)}), listed({Value(60.0), Value(h4_92425)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t227181, NM(183), SITE(142962), t227182, uint32_t(4)); }); });
} }
(void)({ const Value t227183 = D9_92423; ({ const Value t227184[] = {I2_92424, Value(0.4), TX(1424), Value(0.7)}; invoke(t227183, NM(47), SITE(142963), t227184, uint32_t(4)); }); });
(void)({ const Value t227185 = D9_92423; ({ const Value t227186[] = {({ const Value t227187 = D9_92423; ({ const Value t227188[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t227187, NM(82), SITE(142964), t227188, uint32_t(5)); }); }), TX(1424)}; invoke(t227185, NM(181), SITE(142965), t227186, uint32_t(2)); }); });
(void)({ const Value t227189 = D9_92423; ({ const Value t227190[] = {({ const Value t227191 = D9_92423; ({ const Value t227192[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t227191, NM(82), SITE(142966), t227192, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227189, NM(181), SITE(142967), t227190, uint32_t(4)); }); });
(void)({ const Value t227193[] = {D9_92423, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4144, undefined, t227193, uint32_t(5)); });
(void)({ const Value t227194 = D9_92423; ({ const Value t227195[] = {TX(13702), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t227194, NM(181), SITE(142968), t227195, uint32_t(4)); }); });
(void)({ const Value t227196 = D9_92423; ({ const Value t227197[] = {TX(13703), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227196, NM(181), SITE(142969), t227197, uint32_t(2)); }); });
(void)({ const Value t227198 = D9_92423; ({ const Value t227199[] = {TX(13703), Value(0.4), TX(1424), Value(0.8)}; invoke(t227198, NM(47), SITE(142970), t227199, uint32_t(4)); }); });
(void)({ const Value t227200[] = {D9_92423, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4143, undefined, t227200, uint32_t(4)); });
return undefined;
}
// constructor 137834
Value w15921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_93008 = c[0]; Value x_93009 = c[1]; Value layer_93010 = c[2]; 
(void)({ const Value t228585 = ({ const Value t228584 = element(G.LOOKS3_4245, what_93008); set(self, NM(88), t228584, SITE(143987)); t228584; }); set(self, NM(91), t228585, SITE(143988)); t228585; });
(void)({ const Value t228586 = what_93008; set(self, NM(85), t228586, SITE(143989)); t228586; });
(void)({ const Value t228588 = ({ const Value t228587[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(143990)), t228587, uint32_t(1)); }); set(self, NM(77), t228588, SITE(143991)); t228588; });
(void)({ const Value t228590 = ({ const Value t228589[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(143992)), t228589, uint32_t(1)); }); set(self, NM(112), t228590, SITE(143993)); t228590; });
(void)({ const Value t228592 = ({ const Value t228591[] = {Value((G.N7_4238 + 1.0))}; construct(global(NM(510), SITE(143994)), t228591, uint32_t(1)); }); set(self, NM(115), t228592, SITE(143995)); t228592; });
(void)({ const Value t228593 = x_93009; set(self, NM(7), t228593, SITE(143996)); t228593; });
(void)({ const double t228594 = 0.0; set(self, NM(8), Value(t228594), SITE(143997)); t228594; });
(void)({ const double t228595 = 0.0; set(self, NM(644), Value(t228595), SITE(143998)); t228595; });
(void)({ const Value t228596 = layer_93010; set(self, NM(2470), t228596, SITE(143999)); t228596; });
(void)({ const Value t228597 = TX(2); set(self, NM(57), t228597, SITE(144000)); t228597; });
(void)({ const bool t228598 = true; set(self, NM(1046), Value(t228598), SITE(144001)); t228598; });
(void)({ const Value t228599 = Value(array()); set(self, NM(554), t228599, SITE(144002)); t228599; });
(void)({ const double t228600 = (-1.0); set(self, NM(135), Value(t228600), SITE(144003)); t228600; });
(void)({ const double t228602 = ({ const double t228601 = 0.0; set(self, NM(1136), Value(t228601), SITE(144004)); t228601; }); set(self, NM(122), Value(t228602), SITE(144005)); t228602; });
(void)({ const bool t228603 = false; set(self, NM(860), Value(t228603), SITE(144006)); t228603; });
(void)({ const double t228605 = ({ const double t228604 = 0.0; set(self, NM(981), Value(t228604), SITE(144007)); t228604; }); set(self, NM(3410), Value(t228605), SITE(144008)); t228605; });
(void)({ const double t228607 = ({ const double t228606 = 0.0; set(self, NM(607), Value(t228606), SITE(144009)); t228606; }); set(self, NM(1827), Value(t228607), SITE(144010)); t228607; });
(void)({ const Value t228608 = G.DO_4243; ({ const Value t228609[] = {get(self, NM(77), SITE(144011)), Value(0.0)}; invoke(t228608, NM(632), SITE(144012), t228609, uint32_t(2)); }); });
return self;
}
// constructor 140168
Value w16065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231798 = ({ Obj* t231797 = object(1); copyInto(t231797, G.REST2_4287); Value{t231797}; }); set(self, NM(221), t231798, SITE(146757)); t231798; });
(void)({ const double t231799 = (-1.0); set(self, NM(122), Value(t231799), SITE(146758)); t231799; });
(void)({ const Value t231800 = TX(2); set(self, NM(56), t231800, SITE(146759)); t231800; });
(void)({ const Value t231801 = null; set(self, NM(509), t231801, SITE(146760)); t231801; });
(void)({ const Value t231803 = ({ const Value t231802[] = {Value(340.0)}; construct(global(NM(510), SITE(146761)), t231802, uint32_t(1)); }); set(self, NM(519), t231803, SITE(146762)); t231803; });
(void)({ const bool t231804 = false; set(self, NM(479), Value(t231804), SITE(146763)); t231804; });
(void)({ const Value t231805 = Value(array()); set(self, NM(3487), t231805, SITE(146764)); t231805; });
(void)({ const double t231806 = 0.0; set(self, NM(1206), Value(t231806), SITE(146765)); t231806; });
(void)({ const double t231807 = 0.0; set(self, NM(1122), Value(t231807), SITE(146766)); t231807; });
(void)({ const Value t231808 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(106), t231808, SITE(146767)); t231808; });
return self;
}
// mood 141270
Value w16165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94625 = c[0]; Value dt_94626 = c[1]; 
double u_94627 = Jmin(1.0, ({ Value t233395 = ({ const Value t233390 = get(t_94625, NM(1754), SITE(148336)); truthy(t233390) ? t233390 : Value(0.0); }); (num(t233395) / num(({ const Value t233394 = ({ Value t233392; t233392 = ({ const Value t233393 = get(self, NM(1432), SITE(148337)); if (t233393.none()) goto L233391; get(t233393, NM(1703), SITE(148338)); }); L233391: t233392; }); truthy(t233394) ? t233394 : Value(402.0); }))); })); double to_94628 = ((less(get(t_94625, NM(1755), SITE(148341)), Value(4.0), 3) || equal(get(t_94625, NM(1755), SITE(148342)), Value(3.0))) ? 0.95 : (equal(get(t_94625, NM(1755), SITE(148340)), Value(2.0)) ? (0.45 + (0.4 * u_94627)) : (equal(get(t_94625, NM(1755), SITE(148339)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t233402 = ({ Value t233401 = ({ const Value t233396 = get(self, NM(1104), SITE(148343)); !t233396.none() ? t233396 : Value(0.16); }); add(t233401, Value(({ double t233400 = (to_94628 - num(({ const Value t233397 = get(self, NM(1104), SITE(148344)); !t233397.none() ? t233397 : Value(0.16); }))); (t233400 * (1.0 - std::exp(({ double t233399 = (-num(dt_94626)); (t233399 * (less(Value(to_94628), ({ const Value t233398 = get(self, NM(1104), SITE(148345)); !t233398.none() ? t233398 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1104), t233402, SITE(148346)); t233402; });
return get(self, NM(1104), SITE(148347));
}
// m3 141280
Value f16167(Value a2_94640, Value b_94641, double e_94638) { 
return add(a2_94640, Value(((num(b_94641) - num(a2_94640)) * e_94638)));
}
// keys3 141892
Value w16214(const Call& c) { (void)c;     Value id_94882 = c[0]; 
return ({ const Value t234329 = ({ const Value t234327 = global(NM(50), SITE(149233)); ({ const Value t234328[] = {global(NM(3536), SITE(149234))}; invoke(t234327, NM(442), SITE(149235), t234328, uint32_t(1)); }); }); ({ const Value t234330[] = {Value(function(w16215, "", 1, {id_94882}, 2))}; invoke(t234329, NM(52), SITE(149236), t234330, uint32_t(1)); }); });
}
// function 142146
Value w16253(const Call& c) { (void)c;   Box* id_94929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_94945 = c.fn->held_()[1]; Box* x02_94930 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94931 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_94937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94933 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_94935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_94934 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94939 = c.fn->held_()[9]; Box* W8_94936 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_94938 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_94964 = c[0]; 
if (truthy(({ const Value t234565 = ({ const bool t234562 = !equal(id_94929->v, null); t234562 ? Value(t234562) : get(e_94964, NM(2453), SITE(149467)); }); truthy(t234565) ? t234565 : Value(!truthy(({ const Value t234563 = get(e_94964, NM(3546), SITE(149468)); ({ const Value t234564[] = {TX(13841)}; invoke(t234563, NM(3547), SITE(149469), t234564, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f16250(land_94938);
(void)(id_94929->v = get(e_94964, NM(2359), SITE(149470)));
(void)(x02_94930->v = get(e_94964, NM(2353), SITE(149471)));
(void)(y02_94931->v = get(e_94964, NM(2354), SITE(149472)));
(void)(dx_94932->v = (vx_94933->v = (way3_94937->v = Value(0.0))));
(void)(on13_94935->v = Value(false));
(void)(last4_94934->v = get(e_94964, NM(2448), SITE(149473)));
(void)(W8_94936->v = ({ const Value t234566 = get(call(at14_94939, undefined, nullptr, uint32_t(0)), NM(3513), SITE(149474)); truthy(t234566) ? t234566 : Value(1.0); }));
return undefined;
}
// function 143310
Value w16370(const Call& c) { (void)c;   const Value v3_95305 = c.fn->held_()[0];  Value o_95306 = c[0]; 
return Value(equal(element(o_95306, 0.0), v3_95305));
}
// function 143755
Value w16506(const Call& c) { Globals& G = *now_; (void)c;     Value e_95536 = c[0]; 
return Value((({ Value t237227 = ({ Value t237224 = ({ const Value t237222[] = {e_95536, TX(1903)}; call(G.at12_4388, undefined, t237222, uint32_t(2)); }); add(t237224, Value((0.5 * num(({ const Value t237223[] = {e_95536, TX(14025), TX(14027), TX(14029), TX(14023)}; call(G.at12_4388, undefined, t237223, uint32_t(5)); }))))); }); (num(t237227) * num(({ Value t237226 = ({ Value t237225 = get(e_95536, NM(263), SITE(151751)); add(t237225, get(e_95536, NM(3662), SITE(151752))); }); add(t237226, get(e_95536, NM(3661), SITE(151753))); }))); }) * 0.6));
}
// function 143796
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value e_95573 = c[0]; 
return Value((({ Value t237489 = (equal(get(e_95573, NM(78), SITE(151874)), TX(34)) ? ({ const Value t237485 = e_95573; ({ const Value t237486[] = {TX(191), TX(1829)}; invoke(t237485, NM(53), SITE(151873), t237486, uint32_t(2)); }); }) : ({ const Value t237487[] = {e_95573, TX(7992), TX(14026), TX(14044)}; call(G.at12_4388, undefined, t237487, uint32_t(4)); })); (num(t237489) * num(({ const Value t237488[] = {e_95573, Value(3.0), Value(6.0)}; call(G.airy_4393, undefined, t237488, uint32_t(3)); }))); }) * 0.5));
}
// function 143819
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value e_95595 = c[0]; 
return Value((({ Value t237706 = ({ const Value t237702[] = {e_95595, TX(156), TX(117), TX(118), TX(6579)}; call(G.at12_4388, undefined, t237702, uint32_t(5)); }); (num(t237706) * num(({ Value t237705 = ({ Value t237703 = get(e_95595, NM(263), SITE(151957)); add(t237703, get(e_95595, NM(3662), SITE(151958))); }); add(t237705, Value(({ double t237704 = (0.3 * num(get(e_95595, NM(326), SITE(151959)))); (t237704 * ((less(get(e_95595, NM(102), SITE(151960)), Value(5.0), 1) && less(get(e_95595, NM(102), SITE(151961)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 144079
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value e_95799 = c[0]; 
return Value(({ double t238897 = ({ double t238895 = ({ double t238894 = ({ Value t238891 = ({ const Value t238888 = e_95799; ({ const Value t238889[] = {Value(140.0), Value(215.0)}; invoke(t238888, NM(395), SITE(152587), t238889, uint32_t(2)); }); }); (num(t238891) * num(({ Value t238890 = get(e_95799, NM(3662), SITE(152588)); add(t238890, get(e_95799, NM(326), SITE(152589))); }))); }); (t238894 * num(({ const Value t238892 = e_95799; ({ const Value t238893[] = {TX(1799)}; invoke(t238892, NM(53), SITE(152590), t238893, uint32_t(1)); }); }))); }); (t238895 * double(less(get(e_95799, NM(182), SITE(152591)), Value(1400.0), 0))); }); (t238897 * num(({ const Value t238896[] = {get(e_95799, NM(104), SITE(152592)), Value(10.0), Value(15.0)}; call(G.up4_4408, undefined, t238896, uint32_t(3)); }))); }));
}
// step 144206
Value w16799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95870 = c[0]; Value dt_95871 = c[1]; 
(void)({ const Value t239230 = self; const Value t239232 = get(t239230, NM(122), SITE(152825)); const Value t239233 = add(t239232, dt_95871); set(t239230, NM(122), t239233, SITE(152826)); t239233; });
Value t_95872 = get(self, NM(122), SITE(152827));
(void)({ const Value t239237 = ({ const Value t239236 = get(o_95870, NM(1754), SITE(152828)); !t239236.none() ? t239236 : ({ Value t239235 = get(self, NM(1754), SITE(152829)); add(t239235, Value(((num(({ const Value t239234 = get(o_95870, NM(1829), SITE(152830)); truthy(t239234) ? t239234 : Value(0.0); })) / 3.6) * num(dt_95871)))); }); }); set(self, NM(1754), t239237, SITE(152831)); t239237; });
double kmh_95873 = std::fabs(num(({ const Value t239238 = get(o_95870, NM(1829), SITE(152832)); truthy(t239238) ? t239238 : Value(0.0); })));
(void)({ const Value t239239 = o_95870; set(self, NM(2875), t239239, SITE(152833)); t239239; });
Value room8_95874 = (equal(get(o_95870, NM(78), SITE(152839)), TX(1577)) ? ({ const Value t239246 = ({ Value t239241; t239241 = ({ const Value t239243 = ({ const Value t239242 = get(o_95870, NM(119), SITE(152834)); if (t239242.none()) goto L239240; get(t239242, NM(78), SITE(152835)); }); if (t239243.none()) goto L239240; const Value t239244 = get(t239243, NM(1866), SITE(152836)); if (t239244.none()) goto L239240; ({ const Value t239245[] = {get(o_95870, NM(119), SITE(152837)), get(self, NM(1754), SITE(152838))}; call(t239244, t239243, t239245, uint32_t(2)); }); }); L239240: t239241; }); truthy(t239246) ? t239246 : TX(2); }) : null);
if ((!truthy(get(o_95870, NM(78), SITE(152840))) || equal(room8_95874, TX(2)))) {
{
(void)({ const Value t239247 = Value(array()); set(self, NM(790), t239247, SITE(152841)); t239247; });
(void)({ const Value t239248 = get(self, NM(3665), SITE(152842)); invoke(t239248, NM(178), SITE(152843), nullptr, uint32_t(0)); });
(void)({ const Value t239249 = Value(array()); set(self, NM(3666), t239249, SITE(152844)); t239249; });
(void)({ const Value t239250 = ((kmh_95873 < 3.0) ? add(get(self, NM(523), SITE(152845)), dt_95871) : Value(0.0)); set(self, NM(523), t239250, SITE(152846)); t239250; });
if (truthy(get(o_95870, NM(78), SITE(152847)))) {
(void)({ const Value t239251 = self; ({ const Value t239252[] = {o_95870}; invoke(t239251, NM(3677), SITE(152848), t239252, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t239253 = get(self, NM(3678), SITE(152849)); !equal(t239253, get(o_95870, NM(78), SITE(152850))); })) {
{
if (truthy(get(self, NM(3678), SITE(152851)))) {
{
Value p_95877 = get(self, NM(1754), SITE(152852));
(void)({ const Value t239254 = self; invoke(t239254, NM(178), SITE(152853), nullptr, uint32_t(0)); });
(void)({ const Value t239255 = p_95877; set(self, NM(1754), t239255, SITE(152854)); t239255; });
}
}
(void)({ const Value t239256 = get(o_95870, NM(78), SITE(152855)); set(self, NM(3678), t239256, SITE(152856)); t239256; });
}
}
if ((((num(t_95872) - num(get(self, NM(91), SITE(152857)))) > 1.0) || !truthy(get(self, NM(216), SITE(152858))))) {
{
(void)({ const Value t239257 = t_95872; set(self, NM(91), t239257, SITE(152859)); t239257; });
(void)({ const Value t239258 = self; ({ const Value t239259[] = {o_95870}; invoke(t239258, NM(3679), SITE(152860), t239259, uint32_t(1)); }); });
(void)({ const Value t239262 = ({ const Value t239260 = self; ({ const Value t239261[] = {o_95870}; invoke(t239260, NM(2647), SITE(152861), t239261, uint32_t(1)); }); }); set(self, NM(216), t239262, SITE(152862)); t239262; });
(void)({ const Value t239263 = self; ({ const Value t239264[] = {Value(kmh_95873)}; invoke(t239263, NM(1035), SITE(152863), t239264, uint32_t(1)); }); });
(void)({ const Value t239265 = self; invoke(t239265, NM(456), SITE(152864), nullptr, uint32_t(0)); });
}
}
Value e_95875 = get(self, NM(216), SITE(152865));
(void)({ const double t239266 = kmh_95873; set(e_95875, NM(1829), Value(t239266), SITE(152866)); t239266; });
(void)({ const Value t239267 = self; const Value t239269 = get(t239267, NM(3658), SITE(152867)); const Value t239270 = add(t239269, Value(({ double t239274 = ({ Value t239272 = ({ const Value t239271 = get(o_95870, NM(3680), SITE(152868)); truthy(t239271) ? t239271 : Value(0.0); }); (num(t239272) - num(get(self, NM(3658), SITE(152869)))); }); (t239274 * num(({ const Value t239273[] = {Value((num(dt_95871) * 5.0))}; call(G.lim4_4407, undefined, t239273, uint32_t(1)); }))); }))); set(t239267, NM(3658), t239270, SITE(152870)); t239270; });
double open11_95876 = ((kmh_95873 > 45.0) ? 0.0 : (truthy(get(o_95870, NM(2321), SITE(152872))) ? (0.3 * num(({ const Value t239275[] = {Value((1.0 - (num(get(self, NM(3658), SITE(152871))) * 3.0)))}; call(G.lim4_4407, undefined, t239275, uint32_t(1)); }))) : 1.0));
(void)({ const Value t239276 = self; const Value t239278 = get(t239276, NM(797), SITE(152873)); const Value t239279 = add(t239278, Value(({ double t239281 = (open11_95876 - num(get(self, NM(797), SITE(152874)))); (t239281 * num(({ const Value t239280[] = {Value((num(dt_95871) * (less(Value(open11_95876), get(self, NM(797), SITE(152875)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4407, undefined, t239280, uint32_t(1)); }))); }))); set(t239276, NM(797), t239279, SITE(152876)); t239279; });
(void)({ const Value t239282 = ((kmh_95873 < 3.0) ? add(get(self, NM(523), SITE(152877)), dt_95871) : Value(0.0)); set(self, NM(523), t239282, SITE(152878)); t239282; });
if ((less(get(self, NM(3658), SITE(152879)), Value(0.33), 1) && less(t_95872, ({ const Value t239283 = get(get(self, NM(1976), SITE(152880)), NM(3658), SITE(152881)); !t239283.none() ? t239283 : Value((-9.0)); }), 1))) {
{
(void)({ Value t239285 = get(self, NM(1976), SITE(152882)); ({ const Value t239284 = add(t_95872, Value(1.5)); set(t239285, NM(3658), t239284, SITE(152883)); t239284; }); });
(void)({ const Value t239286 = self; ({ const Value t239287[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t239286, NM(954), SITE(152884), t239287, uint32_t(3)); }); });
if (less(({ const Value t239288 = self; invoke(t239288, NM(1269), SITE(152885), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t239289 = self; ({ const Value t239290[] = {Value(1.2), Value(0.7)}; invoke(t239289, NM(1604), SITE(152886), t239290, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t239293 = ({ const Value t239291 = get(o_95870, NM(787), SITE(152887)); !truthy(t239291) ? t239291 : Value(!truthy(get(self, NM(3681), SITE(152888)))); }); !truthy(t239293) ? t239293 : Value(less(t_95872, ({ const Value t239292 = get(get(self, NM(1976), SITE(152889)), NM(787), SITE(152890)); !t239292.none() ? t239292 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239295 = get(self, NM(1976), SITE(152891)); ({ const Value t239294 = add(t_95872, Value(7.0)); set(t239295, NM(787), t239294, SITE(152892)); t239294; }); });
(void)({ const Value t239296 = self; ({ const Value t239297[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t239296, NM(954), SITE(152893), t239297, uint32_t(3)); }); });
(void)({ const Value t239298 = self; ({ const Value t239299[] = {Value(0.9), Value(0.85)}; invoke(t239298, NM(1604), SITE(152894), t239299, uint32_t(2)); }); });
}
}
(void)({ const bool t239300 = !!truthy(get(o_95870, NM(787), SITE(152895))); set(self, NM(3681), Value(t239300), SITE(152896)); t239300; });
if (truthy(({ const Value t239302 = get(o_95870, NM(578), SITE(152897)); !truthy(t239302) ? t239302 : Value(less(t_95872, ({ const Value t239301 = get(get(self, NM(1976), SITE(152898)), NM(578), SITE(152899)); !t239301.none() ? t239301 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239304 = get(self, NM(1976), SITE(152900)); ({ const Value t239303 = add(t_95872, Value(75.0)); set(t239304, NM(578), t239303, SITE(152901)); t239303; }); });
(void)({ const Value t239305 = self; ({ const Value t239306[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t239305, NM(1604), SITE(152902), t239306, uint32_t(3)); }); });
}
}
(void)({ const Value t239307 = self; ({ const Value t239308[] = {o_95870, dt_95871}; invoke(t239307, NM(3682), SITE(152903), t239308, uint32_t(2)); }); });
(void)({ const Value t239309 = self; ({ const Value t239310[] = {o_95870}; invoke(t239309, NM(1998), SITE(152904), t239310, uint32_t(1)); }); });
(void)({ const Value t239311 = self; ({ const Value t239312[] = {o_95870}; invoke(t239311, NM(1313), SITE(152905), t239312, uint32_t(1)); }); });
(void)({ const Value t239313 = self; ({ const Value t239314[] = {o_95870, dt_95871}; invoke(t239313, NM(3303), SITE(152906), t239314, uint32_t(2)); }); });
(void)({ const Value t239315 = self; ({ const Value t239316[] = {o_95870}; invoke(t239315, NM(3683), SITE(152907), t239316, uint32_t(1)); }); });
{ Value i_95878 = lengthOf(get(self, NM(1946), SITE(152908)), SITE(152909));
for (; truthy(({ const double t239318 = num(i_95878); i_95878 = Value((t239318 - 1.0)); t239318; })); ) {
if (less(get(({ Value t239319 = get(self, NM(1946), SITE(152910)); element(t239319, i_95878); }), NM(53), SITE(152911)), t_95872, 2)) {
(void)({ const Value t239322 = element(({ const Value t239320 = get(self, NM(1946), SITE(152912)); ({ const Value t239321[] = {i_95878, Value(1.0)}; invoke(t239320, NM(318), SITE(152913), t239321, uint32_t(2)); }); }), 0.0); invoke(t239322, NM(922), SITE(152914), nullptr, uint32_t(0)); });
}
} }
if (less(t_95872, get(self, NM(3347), SITE(152915)), 1)) {
{
(void)({ const Value t239323 = add(t_95872, get(self, NM(458), SITE(152916))); set(self, NM(3347), t239323, SITE(152917)); t239323; });
(void)({ const Value t239326 = add(t_95872, Value((less(get(e_95875, NM(326), SITE(152920)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t239324 = self; invoke(t239324, NM(1269), SITE(152918), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t239325 = self; invoke(t239325, NM(1269), SITE(152919), nullptr, uint32_t(0)); }))))))); set(self, NM(2102), t239326, SITE(152921)); t239326; });
(void)({ const double t239329 = ({ double t239328 = ((num(get(self, NM(2102), SITE(152922))) - num(t_95872)) + 28.0); (t239328 + (45.0 * num(({ const Value t239327 = self; invoke(t239327, NM(1269), SITE(152923), nullptr, uint32_t(0)); })))); }); set(self, NM(458), Value(t239329), SITE(152924)); t239329; });
}
}
if (((kmh_95873 < 62.0) && !truthy(get(e_95875, NM(453), SITE(152925))))) {
{
for (Walk t239330(get(self, NM(790), SITE(152926))); t239330.next();) { Value r_95879 = t239330.now();
if (less(t_95872, get(r_95879, NM(494), SITE(152927)), 3)) {
(void)({ const Value t239331 = self; ({ const Value t239332[] = {r_95879}; invoke(t239331, NM(226), SITE(152928), t239332, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239333 = self; ({ const Value t239334[] = {Value(kmh_95873)}; invoke(t239333, NM(3684), SITE(152929), t239334, uint32_t(1)); }); });
for (Walk t239335(get(self, NM(790), SITE(152930))); t239335.next();) { Value r_95880 = t239335.now();
(void)({ const Value t239336 = r_95880; const Value t239338 = get(t239336, NM(7), SITE(152931)); const Value t239339 = add(t239338, Value((num(get(r_95880, NM(2648), SITE(152932))) * num(dt_95871)))); set(t239336, NM(7), t239339, SITE(152933)); t239339; });
}
return undefined;
}
// function 144948
Value w16887(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_96221 = c.fn->held_()[0]; const Value what_96215 = c.fn->held_()[1];  Value k2_96227 = c[0]; 
return Value((less(lengthOf(all6_96221, SITE(154131)), Value(2.0), 0) || !equal(k2_96227, ({ Value t240599; t240599 = ({ const Value t240600 = get(self, NM(1895), SITE(154132)); if (t240600.none()) goto L240598; element(t240600, what_96215); }); L240598: t240599; }))));
}
// life 144957
Value w16888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96228 = c[0]; Value t240601 = c[1]; if (t240601.undef()) t240601 = Value(0.0); Value look7_96229 = t240601; 
Value l_96230 = ({ const Value t240602 = get(L3_96228, NM(924), SITE(154133)); ({ const Value t240603[] = {Value(0.0)}; invoke(t240602, NM(318), SITE(154134), t240603, uint32_t(1)); }); });
if (!truthy(get(self, NM(1878), SITE(154135)))) {
return undefined;
}
for (Walk t240604(l_96230); t240604.next();) { Value q2_96232 = t240604.now();
{
Value all6_96233 = ({ const Value t240605 = self; ({ const Value t240606[] = {get(q2_96232, NM(135), SITE(154136))}; invoke(t240605, NM(904), SITE(154137), t240606, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_96233, SITE(154138)))) {
continue;
}
Value k_96234 = element(all6_96233, double(i32(({ Value t240608 = ({ const Value t240607 = self; invoke(t240607, NM(1269), SITE(154139), nullptr, uint32_t(0)); }); (num(t240608) * num(lengthOf(all6_96233, SITE(154140)))); })) | i32(0.0)));
if ((less(lengthOf(all6_96233, SITE(154141)), Value(1.0), 1) && ({ Value t240612 = k_96234; equal(t240612, ({ Value t240610; t240610 = ({ const Value t240611 = get(self, NM(3714), SITE(154142)); if (t240611.none()) goto L240609; element(t240611, get(q2_96232, NM(135), SITE(154143))); }); L240609: t240610; })); }))) {
(void)(k_96234 = element(all6_96233, ({ Value t240615 = add(({ const Value t240613 = all6_96233; ({ const Value t240614[] = {k_96234}; invoke(t240613, NM(357), SITE(154144), t240614, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t240615), num(lengthOf(all6_96233, SITE(154145)))); })));
}
(void)({ Value t240619 = ({ const Value t240617 = self; Value t240616 = get(t240617, NM(3714), SITE(154146)); if (!truthy(t240616)) { t240616 = Value(object()); set(t240617, NM(3714), t240616, SITE(154147)); } t240616; }); Value t240620 = get(q2_96232, NM(135), SITE(154148)); ({ const Value t240618 = k_96234; put(t240619, t240620, t240618); t240618; }); });
const Value t240623 = listOf(({ const Value t240621 = self; ({ const Value t240622[] = {q2_96232, L3_96228, look7_96229}; invoke(t240621, NM(2010), SITE(154149), t240622, uint32_t(3)); }); })); Value v_96235 = element(t240623, 0.0); Value d_96236 = element(t240623, 1.0);
(void)({ const Value t240624 = self; ({ const Value t240625[] = {k_96234, ({ const Value t240626 = get(q2_96232, NM(856), SITE(154150)); truthy(t240626) ? t240626 : Value(0.0); }), add(get(q2_96232, NM(903), SITE(154151)), d_96236), made(SHAPE(2326), {v_96235, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_96232, NM(108), SITE(154152))) - 16.0))))), Value((less(get(q2_96232, NM(903), SITE(154153)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14108), ({ const Value t240627 = get(self, NM(917), SITE(154154)); !truthy(t240627) ? t240627 : Value(!truthy(get(q2_96232, NM(1503), SITE(154155)))); })})}; invoke(t240624, NM(3620), SITE(154156), t240625, uint32_t(4)); }); });
}
}
double near13_96231 = 0.0;
for (Walk t240628(({ const Value t240631 = self; Value t240630 = get(t240631, NM(3715), SITE(154157)); if (!truthy(t240630)) { t240630 = construct(global(NM(396), SITE(154159)), nullptr, uint32_t(0)); set(t240631, NM(3715), t240630, SITE(154158)); } t240630; })); t240628.next();) { const Value t240629 = listOf(t240628.now()); Value q2_96237 = element(t240629, 0.0); Value b_96238 = element(t240629, 1.0);
if (!truthy(({ const Value t240632 = get(L3_96228, NM(2845), SITE(154160)); ({ const Value t240633[] = {q2_96237}; invoke(t240632, NM(57), SITE(154161), t240633, uint32_t(1)); }); }))) {
{
(void)({ const Value t240634 = get(self, NM(3715), SITE(154162)); ({ const Value t240635[] = {q2_96237}; invoke(t240634, NM(496), SITE(154163), t240635, uint32_t(1)); }); });
(void)({ const bool t240636 = true; set(b_96238, NM(2131), Value(t240636), SITE(154164)); t240636; });
(void)({ const Value t240637 = self; ({ const Value t240638[] = {b_96238, Value(0.8)}; invoke(t240637, NM(3716), SITE(154165), t240638, uint32_t(2)); }); });
}
}
}
for (Walk t240639(get(L3_96228, NM(2845), SITE(154166))); t240639.next();) { Value q2_96239 = t240639.now();
{
Value b_96240 = ({ const Value t240640 = get(self, NM(3715), SITE(154167)); ({ const Value t240641[] = {q2_96239}; invoke(t240640, NM(176), SITE(154168), t240641, uint32_t(1)); }); });
if (!truthy(b_96240)) {
{
(void)({ const Value t240642 = get(self, NM(3715), SITE(154169)); ({ const Value t240643[] = {q2_96239, (b_96240 = Value(object()))}; invoke(t240642, NM(179), SITE(154170), t240643, uint32_t(2)); }); });
(void)({ const Value t240644 = self; ({ const Value t240645[] = {q2_96239, b_96240}; invoke(t240644, NM(3717), SITE(154171), t240645, uint32_t(2)); }); });
}
}
const Value t240648 = listOf(({ const Value t240646 = self; ({ const Value t240647[] = {get(q2_96239, NM(95), SITE(154172)), L3_96228, look7_96229}; invoke(t240646, NM(2010), SITE(154173), t240647, uint32_t(3)); }); })); Value v_96241 = element(t240648, 0.0); Value d_96242 = element(t240648, 1.0);
if (truthy(get(b_96240, NM(627), SITE(154174)))) {
{
Value a2_96243 = get(get(self, NM(1991), SITE(154175)), NM(3623), SITE(154176));
(void)({ const Value t240649 = get(get(b_96240, NM(627), SITE(154177)), NM(627), SITE(154178)); ({ const Value t240650[] = {({ const Value t240651[] = {add(get(q2_96239, NM(903), SITE(154179)), d_96242)}; call(G.db2_4421, undefined, t240651, uint32_t(1)); }), a2_96243, Value(0.25)}; invoke(t240649, NM(3625), SITE(154180), t240650, uint32_t(3)); }); });
(void)({ Value t240653; t240653 = ({ const Value t240655 = ({ const Value t240654 = get(b_96240, NM(741), SITE(154181)); if (t240654.none()) goto L240652; get(t240654, NM(741), SITE(154182)); }); ({ const Value t240656[] = {v_96241, a2_96243, Value(0.2)}; invoke(t240655, NM(3625), SITE(154183), t240656, uint32_t(3)); }); }); L240652: t240653; });
(void)(near13_96231 = 1.0);
}
}
}
}
(void)({ const double t240657 = near13_96231; set(self, NM(3718), Value(t240657), SITE(154184)); t240657; });
return undefined;
}
// step 145970
Value w16992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_96663 = c[0]; 
if (!equal(on13_96663, Value(!!truthy(get(self, NM(101), SITE(155576)))))) {
{
(void)({ const Value t242083 = on13_96663; set(self, NM(101), t242083, SITE(155577)); t242083; });
(void)({ const Value t242084 = self; ({ const Value t242085[] = {Value((truthy(on13_96663) ? 0.5 : 0.12))}; invoke(t242084, NM(363), SITE(155578), t242085, uint32_t(1)); }); });
(void)({ const Value t242087 = ({ const Value t242086 = self; invoke(t242086, NM(1998), SITE(155579), nullptr, uint32_t(0)); }); set(self, NM(12), t242087, SITE(155580)); t242087; });
}
}
Value ok2_96664 = ({ const Value t242089 = ({ const Value t242088 = get(get(self, NM(182), SITE(155581)), NM(1991), SITE(155582)); !truthy(t242088) ? t242088 : Value(equal(get(get(get(self, NM(182), SITE(155583)), NM(1991), SITE(155584)), NM(520), SITE(155585)), TX(13998))); }); !truthy(t242089) ? t242089 : Value(less(get(self, NM(422), SITE(155586)), Value(0.0), 1)); });
if (truthy(({ const Value t242093 = get(self, NM(939), SITE(155587)); !truthy(t242093) ? t242093 : Value(((!truthy(ok2_96664) || ({ Value t242090 = get(get(self, NM(939), SITE(155588)), NM(1991), SITE(155589)); !equal(t242090, get(get(self, NM(182), SITE(155590)), NM(1991), SITE(155591))); })) || (!truthy(on13_96663) && (({ Value t242092 = ({ const Value t242091 = self; invoke(t242091, NM(1998), SITE(155592), nullptr, uint32_t(0)); }); (num(t242092) - num(get(self, NM(12), SITE(155593)))); }) > 6.0)))); }))) {
return ({ const Value t242094 = self; invoke(t242094, NM(944), SITE(155594), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_96663) || !truthy(ok2_96664)) || ({ Value t242096 = ({ const Value t242095 = self; invoke(t242095, NM(1998), SITE(155595), nullptr, uint32_t(0)); }); less(t242096, get(self, NM(1558), SITE(155596)), 0); }))) {
{
if (truthy(on13_96663)) {
return undefined;
}
(void)({ const double t242100 = ({ Value t242099 = ({ const Value t242097 = get(self, NM(12), SITE(155597)); !t242097.none() ? t242097 : Value(0.0); }); Jmin(num(t242099), num(({ const Value t242098 = self; invoke(t242098, NM(1998), SITE(155598), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t242100), SITE(155599)); t242100; });
return undefined;
}
}
(void)({ const Value t242102 = ({ const Value t242101 = self; invoke(t242101, NM(1998), SITE(155600), nullptr, uint32_t(0)); }); set(self, NM(12), t242102, SITE(155601)); t242102; });
if (!truthy(get(self, NM(74), SITE(155602)))) {
{
(void)({ const Value t242103 = self; invoke(t242103, NM(570), SITE(155603), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_96665 = ({ const Value t242104 = self; invoke(t242104, NM(490), SITE(155604), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(939), SITE(155611))) ? ({ Value t242105 = get(a2_96665, NM(53), SITE(155605)); less(t242105, Value((num(get(get(a2_96665, NM(554), SITE(155606)), NM(77), SITE(155607))) - 3.0)), 0); }) : ({ Value t242106 = get(a2_96665, NM(554), SITE(155608)); !equal(t242106, get(get(self, NM(939), SITE(155609)), NM(554), SITE(155610))); }))) {
(void)({ const Value t242107 = self; ({ const Value t242108[] = {get(a2_96665, NM(554), SITE(155612))}; invoke(t242107, NM(890), SITE(155613), t242108, uint32_t(1)); }); });
}
return undefined;
}
// function 146200
Value w17022(const Call& c) { (void)c;   const Value lim9_96757 = c.fn->held_()[0];  Value c3_96764 = c[0]; 
return Value(({ Value t242402 = get(c3_96764, NM(1041), SITE(155884)); less(t242402, add(lim9_96757, Value(0.001)), 2); }));
}
// load 146220
static Sleeper g17025(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t242413 = true; set(self, NM(2337), Value(t242413), SITE(155896)); t242413; });
(void)({ const bool t242414 = false; set(self, NM(1878), Value(t242414), SITE(155897)); t242414; });
(void)({ const Value t242415 = Value(object()); set(self, NM(270), t242415, SITE(155898)); t242415; });
Value turn5_96767 = ({ const Value t242417 = add(({ const Value t242416 = get(self, NM(363), SITE(155899)); truthy(t242416) ? t242416 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242417, SITE(155900)); t242417; }); Value on13_96768 = Value(function(w17026, "on13", 0, {turn5_96767, self}, 2));
Box* first3_96770 = box(Value(true));
Value more7_96771 = Value(array());
Value take3_96772 = Value(function(w17028, "take3", 4, {on13_96768, Value(reinterpret_cast<uint64_t>(first3_96770), 0), self}, 2));
Value open11_96773 = Value(function(w17030, "open11", 2, {take3_96772, on13_96768, more7_96771, self}, 2));
(void)({ const Value t242418 = Value(function(w17035, "", 0, {on13_96768, take3_96772, self}, 2)); set(self, NM(147), t242418, SITE(155901)); t242418; });
if (truthy(({ Value t242420; t242420 = ({ const Value t242421 = get(self, NM(633), SITE(155902)); if (t242421.none()) goto L242419; get(t242421, NM(94), SITE(155903)); }); L242419: t242420; }))) {
{
(void)({ const Value t242422 = Value(object()); set(self, NM(167), t242422, SITE(155904)); t242422; });
(void)({ const bool t242423 = true; set(self, NM(1878), Value(t242423), SITE(155905)); t242423; });
{
Value L3_96821 = get(self, NM(1644), SITE(155906));
(void)({ const Value t242424 = null; set(self, NM(1644), t242424, SITE(155907)); t242424; });
if (truthy(({ const Value t242427 = L3_96821; !truthy(t242427) ? t242427 : Value((({ Value t242426 = ({ const Value t242425 = global(NM(1028), SITE(155908)); invoke(t242425, NM(939), SITE(155909), nullptr, uint32_t(0)); }); (num(t242426) - num(element(L3_96821, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t242428[] = {Value(function(w17039, "", 0, {L3_96821, self}, 2)), Value(600.0)}; call(global(NM(1030), SITE(155910)), undefined, t242428, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t242430 = ({ const Value t242429 = self; invoke(t242429, NM(147), SITE(155911), nullptr, uint32_t(0)); }); ({ const Value t242431[] = {Value(function(w17040, "", 1, {}, 2))}; invoke(t242430, NM(2596), SITE(155912), t242431, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t242434 = false; Value t242433; try {
(void)(co_await Wait{({ const Value t242435 = self; invoke(t242435, NM(92), SITE(155913), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_96768, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t242436(({ const Value t242437 = self; invoke(t242437, NM(387), SITE(155914), nullptr, uint32_t(0)); })); t242436.next();) { Value n3_96825 = t242436.now();
if (truthy(call(on13_96768, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242439 = ({ const Value t242438[] = {n3_96825, n3_96825}; call(open11_96773, undefined, t242438, uint32_t(2)); }); ({ const Value t242440[] = {Value(function(w17041, "", 1, {n3_96825}, 2))}; invoke(t242439, NM(2596), SITE(155915), t242440, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t242441 = first3_96770->v; !truthy(t242441) ? t242441 : call(on13_96768, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t242442[] = {element(({ const Value t242443 = self; invoke(t242443, NM(387), SITE(155916), nullptr, uint32_t(0)); }), 0.0), TX(14127)}; call(open11_96773, undefined, t242442, uint32_t(2)); })});
}
if (truthy(({ const bool t242444 = !truthy(call(on13_96768, undefined, nullptr, uint32_t(0))); t242444 ? Value(t242444) : first3_96770->v; }))) {
co_return undefined;
}
(void)({ const bool t242445 = true; set(self, NM(1878), Value(t242445), SITE(155917)); t242445; });
(void)(co_await Wait{({ const Value t242447 = ({ const Value t242446 = self; invoke(t242446, NM(147), SITE(155918), nullptr, uint32_t(0)); }); ({ const Value t242448[] = {Value(function(w17042, "", 1, {}, 2))}; invoke(t242447, NM(2596), SITE(155919), t242448, uint32_t(1)); }); })});
Value lim9_96823 = add(({ Value t242449 = G.LIMIT_4453; element(t242449, get(get(self, NM(179), SITE(155920)), NM(1041), SITE(155921))); }), Value(0.001)); Value news_96824 = Value(function(w17043, "news", 1, {lim9_96823, self}, 2));
for (Walk t242450(({ const Value t242451 = self; invoke(t242451, NM(387), SITE(155922), nullptr, uint32_t(0)); })); t242450.next();) { Value w_96834 = t242450.now();
{
Value l_96835 = ({ const Value t242460 = ({ const Value t242458 = ({ const Value t242456 = ({ const Value t242454 = ({ const Value t242452 = more7_96771; ({ const Value t242453[] = {Value(function(w17045, "", 1, {w_96834}, 2))}; invoke(t242452, NM(52), SITE(155923), t242453, uint32_t(1)); }); }); ({ const Value t242455[] = {Value(function(w17046, "", 1, {news_96824}, 2))}; invoke(t242454, NM(16), SITE(155924), t242455, uint32_t(1)); }); }); ({ const Value t242457[] = {Value(function(w17047, "", 1, {}, 2))}; invoke(t242456, NM(52), SITE(155925), t242457, uint32_t(1)); }); }); ({ const Value t242459[] = {Value(function(w17048, "", 1, {self}, 2))}; invoke(t242458, NM(16), SITE(155926), t242459, uint32_t(1)); }); }); ({ const Value t242461[] = {Value(function(w17049, "", 2, {}, 2))}; invoke(t242460, NM(67), SITE(155927), t242461, uint32_t(1)); }); });
double left_96836 = ({ double t242463 = G.HOLD2_4456; (t242463 / num(lengthOf(({ const Value t242462 = self; invoke(t242462, NM(387), SITE(155928), nullptr, uint32_t(0)); }), SITE(155929)))); }); Value one8_96837 = Value(0.0);
for (Walk t242464(l_96835); t242464.next();) { const Value t242465 = listOf(t242464.now()); Value q2_96845 = element(t242465, 0.0);
{
if (!truthy(call(on13_96768, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t242466 = element(q2_96845, 4.0); !truthy(t242466) ? t242466 : one8_96837; }))) {
continue;
}
Value sec7_96846 = ({ const Value t242467 = element(q2_96845, 2.0); ({ const Value t242468[] = {Value(function(w17050, "", 2, {}, 2)), Value(0.0)}; invoke(t242467, NM(498), SITE(155930), t242468, uint32_t(2)); }); });
if (less(sec7_96846, Value(left_96836), 1)) {
continue;
}
(void)(left_96836 = (left_96836 - num(sec7_96846)));
(void)({ Value t242469 = one8_96837; if (!truthy(t242469)) { t242469 = element(q2_96845, 4.0); one8_96837 = t242469; } t242469; });
(void)(co_await Wait{({ Arr* t242470 = array(1); spread(t242470, ({ const Value t242471 = q2_96845; ({ const Value t242472[] = {Value(0.0), Value(4.0)}; invoke(t242471, NM(211), SITE(155931), t242472, uint32_t(2)); }); })); const Value t242470r = call(take3_96772, undefined, t242470->a, uint32_t(t242470->n)); keep(t242470); t242470r; })});
}
}
}
}
}
 catch (Thrown& t242432) { t242434 = true; t242433 = t242432.v; } if (t242434) { Value e_96849 = t242433;
(void)({ const Value t242473 = global(NM(2280), SITE(155932)); ({ const Value t242474[] = {TX(14128), e_96849}; invoke(t242473, NM(36), SITE(155933), t242474, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 147376
Value w17170(const Call& c) { (void)c;   const Value x_97344 = c.fn->held_()[0]; const Value m3_97368 = c.fn->held_()[1]; const double y2_97369 = num(c.fn->held_()[2]); const Value k_97346 = c.fn->held_()[3]; const double shake_97353 = num(c.fn->held_()[4]);   
(void)({ const Value t244197 = x_97344; invoke(t244197, NM(159), SITE(157336), nullptr, uint32_t(0)); });
(void)({ const Value t244198 = x_97344; ({ const Value t244199[] = {m3_97368, Value((y2_97369 - (0.34 * num(k_97346))))}; invoke(t244198, NM(166), SITE(157337), t244199, uint32_t(2)); }); });
(void)({ const Value t244200 = x_97344; ({ const Value t244201[] = {add(m3_97368, Value(shake_97353)), Value((-9.0))}; invoke(t244200, NM(165), SITE(157338), t244201, uint32_t(2)); }); });
return undefined;
}
// back 147934
Value w17224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97574 = c[0]; Value b_97575 = c[1]; const Value t244947 = c[2]; needObject(t244947); Value ground5_97576 = get(t244947, NM(364), SITE(157959)); Box* yh_97577 = box(get(t244947, NM(612), SITE(157960))); Value k_97578 = get(t244947, NM(135), SITE(157961)); Value eye4_97579 = get(t244947, NM(805), SITE(157962)); Value t244948 = get(t244947, NM(53), SITE(157963)); if (t244948.undef()) t244948 = Value(0.36); Value at14_97580 = t244948; Value t244949 = get(t244947, NM(88), SITE(157964)); if (t244949.undef()) t244949 = k_97578; Value base10_97581 = t244949; 
Value h4_97582 = get(self, NM(120), SITE(157965)); Value w_97583 = get(self, NM(1125), SITE(157966));
if (!truthy(h4_97582)) {
return Value(false);
}
Value S37_97584 = ({ const Value t244950[] = {w_97583}; call(G.siteOf_3328, undefined, t244950, uint32_t(1)); }); bool strip5_97585 = !equal(get(self, NM(1169), SITE(157967)), Value(false)); Value foot8_97586 = ({ Value t244951 = yh_97577->v; add(t244951, Value((0.25 * num(k_97578)))); });
if (strip5_97585) {
(void)(yh_97577->v = Value(({ Value t244953 = ({ Value t244952 = get(b_97575, NM(8), SITE(157968)); add(t244952, Value(((num(foot8_97586) - num(get(b_97575, NM(8), SITE(157969)))) * 0.55))); }); Jmax(num(t244953), (num(foot8_97586) - ((equal(S37_97584, get(G.SITES_3319, NM(447), SITE(157970))) ? 0.9 : 1.2) * num(k_97578)))); })));
}
Value t_97587 = get(get(self, NM(3517), SITE(157971)), NM(102), SITE(157972)); Value sky2_97588 = ({ const Value t244954 = w_97583; ({ const Value t244955[] = {t_97587}; invoke(t244954, NM(321), SITE(157973), t244955, uint32_t(1)); }); }); double f3_97589 = (num(base10_97581) * G.D8_4481); double dz_97590 = Jmax((-8.0), ({ double t244956 = (f3_97589 / num(k_97578)); (t244956 - G.D8_4481); })); Value right_97591 = ({ Value t244957 = get(b_97575, NM(7), SITE(157974)); add(t244957, get(b_97575, NM(4), SITE(157975))); }); Value own8_97592 = add(eye4_97579, Value(((num(get(b_97575, NM(4), SITE(157976))) * num(at14_97580)) / num(k_97578)))); double up6_97593 = ((num(ground5_97576) - num(yh_97577->v)) / num(k_97578)); double wide4_97594 = ((num(get(b_97575, NM(4), SITE(157977))) / 2.0) / f3_97589); double lift6_97595 = (({ Value t244958 = yh_97577->v; (num(t244958) - num(get(b_97575, NM(8), SITE(157978)))); }) / f3_97589); double az_97596 = ({ Value t244961 = get(get(sky2_97588, NM(262), SITE(157979)), NM(327), SITE(157980)); (num(t244961) - (num(({ const Value t244959 = w_97583; ({ const Value t244960[] = {get(self, NM(77), SITE(157981))}; invoke(t244959, NM(411), SITE(157982), t244960, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_97597 = ({ const Value t244962 = get(self, NM(257), SITE(157983)); ({ const Value t244963[] = {made(SHAPE(2385), {Value(({ Value t244964 = get(get(sky2_97588, NM(262), SITE(157984)), NM(324), SITE(157985)); (num(t244964) / G.RAD10_4476); })), Value((az_97596 - ({ double t244965 = G.TAU66_4477; (t244965 * Jround((az_97596 / G.TAU66_4477))); }))), Value((-std::sin(num(get(get(sky2_97588, NM(262), SITE(157986)), NM(327), SITE(157987)))))), Value((less(get(get(sky2_97588, NM(325), SITE(157992)), NM(324), SITE(157993)), Value(0.0), 1) ? ({ Value t244967 = get(get(sky2_97588, NM(325), SITE(157988)), NM(204), SITE(157989)); (num(t244967) * num(({ const Value t244966[] = {get(get(sky2_97588, NM(325), SITE(157990)), NM(324), SITE(157991)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t244966, uint32_t(3)); }))); }) : 0.0)), t_97587, get(w_97583, NM(106), SITE(157994)), get(h4_97582, NM(186), SITE(157995)), get(h4_97582, NM(365), SITE(157996)), get(h4_97582, NM(103), SITE(157997)), get(h4_97582, NM(189), SITE(157998)), get(h4_97582, NM(488), SITE(157999)), get(h4_97582, NM(184), SITE(158000)), get(h4_97582, NM(185), SITE(158001)), get(h4_97582, NM(303), SITE(158002)), ({ const Value t244968[] = {h4_97582}; call(G.heavyOf_1483, undefined, t244968, uint32_t(1)); }), get(h4_97582, NM(889), SITE(158003)), ({ const Value t244969 = get(h4_97582, NM(847), SITE(158004)); truthy(t244969) ? t244969 : Value(0.0); }), Value(wide4_97594), Value(lift6_97595), get(get(w_97583, NM(78), SITE(158005)), NM(271), SITE(158006))})}; invoke(t244962, NM(176), SITE(158007), t244963, uint32_t(1)); }); });
(void)({ const Value t244972 = ({ const Value t244971 = self; Value t244970 = get(t244971, NM(928), SITE(158008)); if (!truthy(t244970)) { t244970 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t244971, NM(928), t244970, SITE(158009)); } t244970; }); ({ const Value t244973[] = {get(self, NM(123), SITE(158010))}; invoke(t244972, NM(504), SITE(158011), t244973, uint32_t(1)); }); });
Value V3_97598 = get(self, NM(322), SITE(158012));
(void)({ const Value t244974 = V3_97598; ({ const Value t244975[] = {h4_97582, L3_97597, get(self, NM(123), SITE(158013)), own8_97592}; invoke(t244974, NM(1188), SITE(158014), t244975, uint32_t(4)); }); });
Value PX_97599 = Value(function(w17225, "PX", 2, {b_97575, at14_97580, own8_97592, Value(f3_97589), Value(dz_97590)}, 2)); Value PY_97600 = Value(function(w17226, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_97577), 0), Value(up6_97593), Value(f3_97589), Value(dz_97590)}, 2)); Value cover3_97601 = ({ const Value t244976[] = {({ const Value t244977 = get(h4_97582, NM(847), SITE(158015)); truthy(t244977) ? t244977 : Value(0.0); })}; call(G.clamp4_220, undefined, t244976, uint32_t(1)); }); Value snow2_97602 = ({ const Value t244978[] = {get(L3_97597, NM(78), SITE(158016)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t244979 = (0.22 + (0.16 * num(get(L3_97597, NM(325), SITE(158017))))); (t244979 + (0.62 * num(get(L3_97597, NM(263), SITE(158018))))); }))}; call(G.mixc2_1626, undefined, t244978, uint32_t(3)); }); Value day17_97604 = get(L3_97597, NM(263), SITE(158019)); double lit6_97605 = ({ Value t244984 = ({ const Value t244980[] = {get(L3_97597, NM(352), SITE(158020)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1661, undefined, t244980, uint32_t(5)); }); Jmax(num(t244984), (truthy(({ const bool t244983 = strip5_97585; !t244983 ? Value(t244983) : get(S37_97584, NM(326), SITE(158023)); })) ? ({ Value t244982 = ({ const Value t244981[] = {Value((9.0 - num(get(L3_97597, NM(352), SITE(158021))))), Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t244981, uint32_t(3)); }); (num(t244982) * (1.0 - (0.5 * num(get(L3_97597, NM(263), SITE(158022)))))); }) : 0.0)); }); double need3_97606 = ({ double t244987 = (num(({ const Value t244985[] = {get(h4_97582, NM(103), SITE(158024)), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t244985, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_97605, t244987), (num(({ const Value t244986[] = {get(h4_97582, NM(1147), SITE(158025)), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t244986, uint32_t(3)); })) * 0.6)); });
Value R3_97607 = ({ const Value t244991 = ({ Value t244989; t244989 = ({ const Value t244990 = get(get(w_97583, NM(78), SITE(158026)), NM(392), SITE(158027)); if (t244990.none()) goto L244988; element(t244990, get(h4_97582, NM(376), SITE(158028))); }); L244988: t244989; }); truthy(t244991) ? t244991 : Value(object()); }); Value g0_97608 = (equal(Value(kindOf(get(R3_97607, NM(364), SITE(158032)))), TX(111)) ? ({ const Value t244992 = R3_97607; ({ const Value t244993[] = {Value(Jmod(num(({ Value t244994 = get(w_97583, NM(351), SITE(158029)); add(t244994, Value((num(t_97587) / 24.0))); })), 365.0))}; invoke(t244992, NM(364), SITE(158030), t244993, uint32_t(1)); }); }) : get(R3_97607, NM(364), SITE(158031))); Value soil_97609 = f17227(({ const Value t244995 = L3_97597; ({ const Value t244996[] = {(truthy(({ const Value t244997 = global(NM(154), SITE(158033)); ({ const Value t244998[] = {g0_97608}; invoke(t244997, NM(1466), SITE(158034), t244998, uint32_t(1)); }); })) ? g0_97608 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t244995, NM(267), SITE(158035), t244996, uint32_t(1)); }); }), cover3_97601, snow2_97602); Value pale2_97610 = ({ const Value t244999[] = {get(L3_97597, NM(48), SITE(158036)), G.WHITE30_4478, Value((0.12 * num(day17_97604)))}; call(G.mixc2_1626, undefined, t244999, uint32_t(3)); }); Value line8_97611 = ({ const Value t245000[] = {({ const Value t245001[] = {soil_97609, ({ const Value t245002 = L3_97597; ({ const Value t245003[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t245002, NM(267), SITE(158037), t245003, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1626, undefined, t245001, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t245000, uint32_t(3)); }); Value K_97612 = ({ const Value t245010 = made(SHAPE(2386), {c2_97574, b_97575, right_97591, ({ Value t245004 = get(b_97575, NM(8), SITE(158038)); add(t245004, get(b_97575, NM(182), SITE(158039))); }), get(self, NM(637), SITE(158040)), get(w_97583, NM(78), SITE(158041)), made(SHAPE(2387), {({ const Value t245005 = get(self, NM(167), SITE(158042)); truthy(t245005) ? t245005 : Value(0.0); }), t_97587, own8_97592}), own8_97592, Value(std::fabs(num(({ const Value t245006 = get(self, NM(167), SITE(158043)); truthy(t245006) ? t245006 : Value(0.0); })))), ({ const Value t245007 = get(self, NM(167), SITE(158044)); truthy(t245007) ? t245007 : Value(0.0); }), Value(f3_97589), k_97578, Value(dz_97590), PX_97599, PY_97600, Value(up6_97593), yh_97577->v, Value((num(own8_97592) - ((num(get(b_97575, NM(4), SITE(158045))) * num(at14_97580)) / num(k_97578)))), add(own8_97592, Value((({ Value t245008 = get(b_97575, NM(4), SITE(158046)); (num(t245008) * (1.0 - num(at14_97580))); }) / num(k_97578)))), L3_97597, line8_97611, pale2_97610, cover3_97601, h4_97582, get(self, NM(123), SITE(158047)), G.css2_1625, G.mixc2_1626, G.WHITE30_4478, G.LAMP5_4479, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t245009 = get(self, NM(167), SITE(158048)); truthy(t245009) ? t245009 : Value(0.0); }))) * 0.03)), own8_97592, get(get(w_97583, NM(78), SITE(158049)), NM(392), SITE(158050)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_97582, NM(184), SITE(158051))))) * 55.0)))), Value(need3_97606), Value(need3_97606)}); set(self, NM(988), t245010, SITE(158052)); t245010; });
(void)({ const Value t245011 = global(NM(50), SITE(158053)); ({ const Value t245012[] = {K_97612, made(SHAPE(2388), {at14_97580, foot8_97586, S37_97584, snow2_97602, k_97578})}; invoke(t245011, NM(427), SITE(158054), t245012, uint32_t(2)); }); });
if (truthy(({ const bool t245013 = strip5_97585; !t245013 ? Value(t245013) : get(S37_97584, NM(249), SITE(158055)); }))) {
{
(void)({ const Value t245015 = ({ const Value t245014[] = {get(L3_97597, NM(13), SITE(158056))}; call(G.css2_1625, undefined, t245014, uint32_t(1)); }); set(c2_97574, NM(25), t245015, SITE(158057)); t245015; });
(void)({ const Value t245016 = c2_97574; ({ const Value t245017[] = {get(b_97575, NM(7), SITE(158058)), get(b_97575, NM(8), SITE(158059)), get(b_97575, NM(4), SITE(158060)), get(b_97575, NM(182), SITE(158061))}; invoke(t245016, NM(44), SITE(158062), t245017, uint32_t(4)); }); });
(void)({ const Value t245018 = self; ({ const Value t245019[] = {K_97612, ({ const Value t245020 = L3_97597; ({ const Value t245021[] = {get(S37_97584, NM(1432), SITE(158063))}; invoke(t245020, NM(267), SITE(158064), t245021, uint32_t(1)); }); }), Value(need3_97606), snow2_97602, soil_97609}; invoke(t245018, NM(1387), SITE(158065), t245019, uint32_t(5)); }); });
return K_97612;
}
}
if (strip5_97585) {
{
Value e_97620 = ({ const Value t245025 = ({ Value t245023; t245023 = ({ const Value t245024 = get(get(w_97583, NM(78), SITE(158066)), NM(1343), SITE(158067)); if (t245024.none()) goto L245022; get(t245024, NM(805), SITE(158068)); }); L245022: t245023; }); truthy(t245025) ? t245025 : Value(1.9); });
(void)({ Value t245027 = get(self, NM(637), SITE(158070)); ({ const Value t245026 = get(self, NM(123), SITE(158069)); set(t245027, NM(123), t245026, SITE(158071)); t245026; }); });
Value B12_97621 = ({ Obj* t245028 = object(2); copyInto(t245028, b_97575); t245028->put(NM(182), Value(((num(foot8_97586) - num(get(b_97575, NM(8), SITE(158072)))) + 3.0))); Value{t245028}; });
(void)({ Value t245033 = get(self, NM(637), SITE(158073)); f1974(c2_97574, B12_97621, t245033, made(SHAPE(2389), {add(get(self, NM(77), SITE(158074)), own8_97592), ({ const Value t245029 = get(self, NM(167), SITE(158075)); truthy(t245029) ? t245029 : Value(0.0); }), t_97587, get(self, NM(123), SITE(158076)), at14_97580, base10_97581, Value((-dz_97590)), Value(({ double t245032 = ({ Value t245031 = ({ Value t245030 = yh_97577->v; add(t245030, Value((num(base10_97581) * num(e_97620)))); }); (num(t245031) - num(get(b_97575, NM(8), SITE(158077)))); }); (t245032 / num(get(B12_97621, NM(182), SITE(158078)))); })), TX(1763), Value(0.0), Value((truthy(get(S37_97584, NM(552), SITE(158079))) ? 200.0 : 0.0))})); });
(void)({ const Value t245034 = V3_97598; ({ const Value t245035[] = {K_97612}; invoke(t245034, NM(321), SITE(158080), t245035, uint32_t(1)); }); });
Value as_97622 = ({ const Value t245036 = L3_97597; ({ const Value t245037[] = {({ const Value t245038 = get(S37_97584, NM(1432), SITE(158081)); truthy(t245038) ? t245038 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245036, NM(267), SITE(158082), t245037, uint32_t(1)); }); });
(void)({ const Value t245039 = self; ({ const Value t245040[] = {K_97612, as_97622, Value(need3_97606), snow2_97602, soil_97609}; invoke(t245039, NM(1387), SITE(158083), t245040, uint32_t(5)); }); });
return K_97612;
}
}
(void)({ const Value t245042 = ({ const Value t245041[] = {get(L3_97597, NM(274), SITE(158084))}; call(G.css2_1625, undefined, t245041, uint32_t(1)); }); set(c2_97574, NM(25), t245042, SITE(158085)); t245042; });
(void)({ const Value t245043 = c2_97574; ({ const Value t245044[] = {get(b_97575, NM(7), SITE(158086)), Value((num(yh_97577->v) - 1.0)), get(b_97575, NM(4), SITE(158087)), Value((({ Value t245046 = ({ Value t245045 = get(b_97575, NM(8), SITE(158088)); add(t245045, get(b_97575, NM(182), SITE(158089))); }); (num(t245046) - num(yh_97577->v)); }) + 1.0))}; invoke(t245043, NM(44), SITE(158090), t245044, uint32_t(4)); }); });
(void)({ Value t245048 = get(b_97575, NM(7), SITE(158091)); Value t245049 = get(b_97575, NM(8), SITE(158092)); Value t245050 = get(b_97575, NM(4), SITE(158093)); f1959(c2_97574, L3_97597, t245048, t245049, t245050, (({ Value t245047 = yh_97577->v; (num(t245047) - num(get(b_97575, NM(8), SITE(158094)))); }) + 1.0), undefined); });
(void)({ const Value t245051 = self; ({ const Value t245052[] = {K_97612}; invoke(t245051, NM(2874), SITE(158095), t245052, uint32_t(1)); }); });
(void)({ const Value t245053 = V3_97598; ({ const Value t245054[] = {K_97612}; invoke(t245053, NM(321), SITE(158096), t245054, uint32_t(1)); }); });
Value tall2_97613 = ({ const Value t245056 = ({ Value t245055 = made(SHAPE(2390), {Value(3.4), Value(1.6)}); element(t245055, get(get(w_97583, NM(78), SITE(158097)), NM(49), SITE(158098))); }); truthy(t245056) ? t245056 : Value(1.0); }); double H6_97614 = ({ Value t245057 = yh_97577->v; (num(t245057) - num(get(b_97575, NM(8), SITE(158099)))); });
for (Walk t245058(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t245058.next();) { const Value t245059 = listOf(t245058.now()); Value e_97623 = element(t245059, 0.0); Value a2_97624 = element(t245059, 1.0); Value sp_97625 = element(t245059, 2.0); Value far7_97626 = element(t245059, 3.0);
{
double veil4_97627 = (1.0 - std::exp(({ double t245060 = ((-3.912) * (truthy(e_97623) ? 1500.0 : 9000.0)); (t245060 / num(get(h4_97582, NM(184), SITE(158100)))); }))); Value col_97628 = ({ const Value t245061[] = {soil_97609, get(L3_97597, NM(274), SITE(158101)), Value(Jmax(num(far7_97626), veil4_97627))}; call(G.mixc2_1626, undefined, t245061, uint32_t(3)); }); double seen2_97629 = (1.0 - num(({ const Value t245062[] = {Value(veil4_97627), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t245062, uint32_t(3)); })));
if ((seen2_97629 < 0.02)) {
continue;
}
(void)({ const Value t245064 = ({ const Value t245063[] = {col_97628, Value(seen2_97629)}; call(G.css2_1625, undefined, t245063, uint32_t(2)); }); set(c2_97574, NM(25), t245064, SITE(158102)); t245064; });
(void)({ const Value t245065 = c2_97574; invoke(t245065, NM(159), SITE(158103), nullptr, uint32_t(0)); });
(void)({ const Value t245066 = c2_97574; ({ const Value t245067[] = {get(b_97575, NM(7), SITE(158104)), add(yh_97577->v, Value(1.0))}; invoke(t245066, NM(166), SITE(158105), t245067, uint32_t(2)); }); });
double sc_97630 = (60.0 * (truthy(e_97623) ? 0.8 : 1.0)); double off3_97631 = ((num(own8_97592) * num(sp_97625)) * sc_97630);
{ double x_97632 = ({ double t245069 = (num(get(b_97575, NM(7), SITE(158106))) - 8.0); (t245069 - Jmod((Jmod(num(add(get(b_97575, NM(7), SITE(158107)), Value(off3_97631))), 8.0) + 8.0), 8.0)); });
for (; ({ double t245070 = x_97632; less(Value(t245070), add(right_97591, Value(8.0)), 2); }); (void)(x_97632 = (x_97632 + 8.0))) {
{
double u_97633 = ((x_97632 + off3_97631) / sc_97630);
(void)({ const Value t245071 = c2_97574; ({ const Value t245072[] = {Value(x_97632), Value(({ Value t245078 = yh_97577->v; (num(t245078) - Jmin((H6_97614 * 0.7), ({ double t245077 = ({ double t245073 = (H6_97614 * num(a2_97624)); (t245073 * num((truthy(e_97623) ? Value(1.0) : tall2_97613))); }); (t245077 * ({ double t245076 = (0.75 + (0.5 * num(({ const Value t245074[] = {get(w_97583, NM(106), SITE(158108)), add(Value(1501.0), e_97623), Value((u_97633 * 0.5))}; call(G.noise_225, undefined, t245074, uint32_t(3)); })))); (t245076 + (0.25 * num(({ const Value t245075[] = {get(w_97583, NM(106), SITE(158109)), add(Value(1503.0), e_97623), Value((u_97633 * 1.7))}; call(G.noise_225, undefined, t245075, uint32_t(3)); })))); })); }))); }))}; invoke(t245071, NM(165), SITE(158110), t245072, uint32_t(2)); }); });
}
} }
(void)({ const Value t245079 = c2_97574; ({ const Value t245080[] = {right_97591, add(yh_97577->v, Value(1.0))}; invoke(t245079, NM(165), SITE(158111), t245080, uint32_t(2)); }); });
(void)({ const Value t245081 = c2_97574; invoke(t245081, NM(161), SITE(158112), nullptr, uint32_t(0)); });
}
}
{
Value q2_97634 = ({ const Value t245082 = c2_97574; ({ const Value t245083[] = {Value(0.0), yh_97577->v, Value(0.0), ground5_97576}; invoke(t245082, NM(265), SITE(158113), t245083, uint32_t(4)); }); });
(void)({ const Value t245084 = q2_97634; ({ const Value t245085[] = {Value(0.0), ({ const Value t245086[] = {({ const Value t245087[] = {soil_97609, get(L3_97597, NM(274), SITE(158114)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_97582, NM(184), SITE(158115)))))))))}; call(G.mixc2_1626, undefined, t245087, uint32_t(3)); })}; call(G.css2_1625, undefined, t245086, uint32_t(1)); })}; invoke(t245084, NM(43), SITE(158116), t245085, uint32_t(2)); }); });
(void)({ const Value t245088 = q2_97634; ({ const Value t245089[] = {Value(1.0), ({ const Value t245090[] = {soil_97609}; call(G.css2_1625, undefined, t245090, uint32_t(1)); })}; invoke(t245088, NM(43), SITE(158117), t245089, uint32_t(2)); }); });
(void)({ const Value t245091 = q2_97634; set(c2_97574, NM(25), t245091, SITE(158118)); t245091; });
(void)({ const Value t245092 = c2_97574; ({ const Value t245093[] = {get(b_97575, NM(7), SITE(158119)), yh_97577->v, get(b_97575, NM(4), SITE(158120)), Value(({ Value t245095 = ({ Value t245094 = get(b_97575, NM(8), SITE(158121)); add(t245094, get(b_97575, NM(182), SITE(158122))); }); (num(t245095) - num(yh_97577->v)); }))}; invoke(t245092, NM(44), SITE(158123), t245093, uint32_t(4)); }); });
}
(void)({ const Value t245096 = self; ({ const Value t245097[] = {K_97612, ({ const Value t245098 = L3_97597; ({ const Value t245099[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t245098, NM(267), SITE(158124), t245099, uint32_t(1)); }); }), Value(need3_97606), snow2_97602, soil_97609}; invoke(t245096, NM(1387), SITE(158125), t245097, uint32_t(5)); }); });
return K_97612;
}
// waits 149467
Value w17377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3518), SITE(160127)))) {
return made(SHAPE(2221), {get(self, NM(3518), SITE(160128))});
}
return ((!truthy(get(self, NM(1700), SITE(160133))) || !truthy(get(self, NM(119), SITE(160134)))) ? null : (truthy(get(self, NM(1474), SITE(160132))) ? ({ const Value t247188 = get(self, NM(1474), SITE(160129)); invoke(t247188, NM(1587), SITE(160130), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(924), SITE(160131))) ? null : made(SHAPE(2128), {G.START_208}))));
}
// none 151592
Value w17586(const Call& c) { (void)c;      
return TX(14523);
}
// ask 151607
Value w17590(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(120), TX(14529), TX(14530)}), listed({TX(14531), TX(14532), TX(14533)})})});
}
// then 151686
Value w17614(const Call& c) { (void)c;     Value x_99100 = c[0]; Value k_99101 = c[1]; 
return (equal(k_99101, TX(662)) ? listed({listed({TX(2), TX(14631)})}) : listed({listed({TX(2), TX(14632)})}));
}
// log 151735
Value w17630(const Call& c) { (void)c;     Value x_99118 = c[0]; Value k_99119 = c[1]; 
return glue({TX(14720), (equal(k_99119, TX(2957)) ? TX(14721) : (equal(get(get(x_99118, NM(181), SITE(162350)), NM(1981), SITE(162351)), TX(2958)) ? TX(14722) : TX(14723)))});
}
// tease 151836
Value w17662(const Call& c) { (void)c;      
return TX(14832);
}
// function 152337
Value w17817(const Call& c) { Globals& G = *now_; (void)c;     Value x_99296 = c[0]; 
return Value((!truthy(({ const Value t249353[] = {x_99296}; call(G.open8_4588, undefined, t249353, uint32_t(1)); })) && equal(get(x_99296, NM(1337), SITE(162641)), Value(2.0))));
}
// by2 152682
Value w17851(const Call& c) { Globals& G = *now_; (void)c;     Value i_99365 = c[0]; Value bike2_99366 = c[1]; Value other2_99367 = c[2]; 
return (truthy(({ const Value t249435[] = {i_99365}; call(G.bikey_4624, undefined, t249435, uint32_t(1)); })) ? bike2_99366 : other2_99367);
}
// a 152683
Value w17852(const Call& c) { Globals& G = *now_; (void)c;     Value i_99368 = c[0]; 
return ({ Value t249440 = (truthy(({ const Value t249436 = regex(TX(15337), ""); ({ const Value t249437[] = {({ const Value t249438[] = {i_99368}; call(G.carName_4616, undefined, t249438, uint32_t(1)); })}; invoke(t249436, NM(210), SITE(162671), t249437, uint32_t(1)); }); })) ? TX(15332) : TX(15333)); add(t249440, ({ const Value t249439[] = {i_99368}; call(G.carName_4616, undefined, t249439, uint32_t(1)); })); });
}
// whose 152721
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value i_99372 = c[0]; Value f3_99373 = c[1]; 
return (truthy(({ const Value t249445 = listed({TX(2751), TX(2752)}); ({ const Value t249446[] = {get(element(G.FAULTS_4632, f3_99373), NM(1785), SITE(162674))}; invoke(t249445, NM(277), SITE(162675), t249446, uint32_t(1)); }); })) ? ({ const Value t249443[] = {i_99372}; call(G.engineOf_88, undefined, t249443, uint32_t(1)); }) : ({ const Value t249444[] = {i_99372}; call(G.bodyOf_87, undefined, t249444, uint32_t(1)); }));
}
// die 152878
Value w17886(const Call& c) { (void)c;     Value a2_99424 = c[0]; Value b_99425 = c[1]; Value c2_99426 = c[2]; 
double h4_99427 = double(i32(({ double t249533 = ({ double t249532 = (num(a2_99424) * 374761393.0); (t249532 + (num(b_99425) * 668265263.0)); }); (t249533 + (num(c2_99426) * 2147483647.0)); })) | i32(0.0));
(void)(h4_99427 = Jimul(({ double t249534 = h4_99427; double(i32(t249534) ^ i32(double(u32(h4_99427) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t249535 = h4_99427; double(i32(t249535) ^ i32(double(u32(h4_99427) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// shortK 152929
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value i_99454 = c[0]; 
return Value((truthy(element(G.T3_4615, i_99454)) ? (1.0 - ({ double t249595 = ({ double t249594 = G.SHORT4_4701; (t249594 / (num(element(get(element(G.T3_4615, i_99454), NM(1861), SITE(162787)), 2.0)) / 3.6)); }); (t249595 / num(element(get(element(G.T3_4615, i_99454), NM(1860), SITE(162788)), 2.0))); })) : 1.0));
}
// sitPay 153491
Value w18002(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99635 = c[0]; 
if (equal(get(get(s2_99635, NM(769), SITE(163029)), NM(135), SITE(163030)), TX(2769))) {
return ({ const Value t249935 = G.W7_4865; ({ const Value t249936[] = {s2_99635}; invoke(t249935, NM(477), SITE(163031), t249936, uint32_t(1)); }); });
}
if (!equal(get(get(s2_99635, NM(769), SITE(163032)), NM(135), SITE(163033)), TX(3012))) {
return ({ const Value t249938 = ({ Value t249937 = G.SITPAY_4776; element(t249937, get(get(s2_99635, NM(769), SITE(163034)), NM(135), SITE(163035))); }); truthy(t249938) ? t249938 : Value(0.0); });
}
Value c2_99636 = ({ const Value t249939 = get(s2_99635, NM(1391), SITE(163036)); ({ const Value t249940[] = {Value(function(w18003, "", 1, {s2_99635}, 2))}; invoke(t249939, NM(355), SITE(163037), t249940, uint32_t(1)); }); });
return (truthy(c2_99636) ? ({ const Value t249941[] = {Value(f4983(c2_99636))}; call(G.round52_4600, undefined, t249941, uint32_t(1)); }) : Value(0.0));
}
// to 155891
Value w18435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_100471 = c[0]; 
Value n3_100472 = (truthy(({ const Value t253036 = ({ const Value t253035 = land_100471; !truthy(t253035) ? t253035 : Value(less(lengthOf(G.LANDS6_4869, SITE(165862)), Value(1.0), 1)); }); !truthy(t253036) ? t253036 : Value(!equal(get(self, NM(78), SITE(165863)), land_100471)); })) ? ({ const Value t253033 = G.LANDS6_4869; ({ const Value t253034[] = {Value(function(w18436, "", 1, {land_100471}, 2))}; invoke(t253033, NM(500), SITE(165861), t253034, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_100472, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_100472);
}
// LIVE 156819
Value w18533(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4910;
}
// function 157724
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101016 = c[0]; 
return ({ const Value t254491[] = {p2_101016}; call(G.star2_4968, undefined, t254491, uint32_t(1)); });
}
// function 158202
Value w18716(const Call& c) { (void)c;   const Value c2_101142 = c.fn->held_()[0];  Value p_101144 = c[0]; 
(void)({ const Value t254836 = p_101144; ({ const Value t254837[] = {Value(0.02), Value(0.0), Value(function(w18717, "", 1, {}, 2))}; invoke(t254836, NM(431), SITE(167606), t254837, uint32_t(3)); }); });
{ double n3_101146 = 0.0;
for (; (n3_101146 < 3.0); (n3_101146 = (n3_101146 + 1.0))) {
{
Value f3_101147 = ({ Value t254839 = get(c2_101142, NM(122), SITE(167607)); f58(t254839, 0.3, n3_101146, Value(3.0), undefined); });
(void)({ const Value t254840 = p_101144; ({ const Value t254841[] = {Value((0.02 + (0.02 * std::sin(({ double t254842 = (num(get(c2_101142, NM(122), SITE(167608))) * 1.6); (t254842 + (n3_101146 * 2.0)); }))))), Value((0.11 + (num(f3_101147) * 0.3))), Value((0.025 + (num(f3_101147) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_101147) * M_PI))))}; invoke(t254840, NM(314), SITE(167609), t254841, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158377
Value w18744(const Call& c) { (void)c;     const Value t255040 = listOf(c[0]); Value t_101244 = element(t255040, 0.0); Value w_101245 = element(t255040, 1.0); Value q2_101246 = element(t255040, 2.0); 
return listed({t_101244, (equal(w_101245, TX(2886)) ? TX(2885) : (equal(w_101245, TX(944)) ? TX(3315) : w_101245)), q2_101246});
}
// function 159731
Value w18931(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101584 = c.fn->held_()[0]; const Value h4_101585 = c.fn->held_()[1]; const Value up6_101591 = c.fn->held_()[2]; const Value d_101588 = c.fn->held_()[3]; const Value wet7_101589 = c.fn->held_()[4]; const Value s2_101586 = c.fn->held_()[5]; const Value t_101587 = c.fn->held_()[6];  Value p2_101595 = c[0]; 
(void)({ const Value t256062 = p2_101595; ({ const Value t256063[] = {Value(0.0), Value(0.0), w_101584, h4_101585, ({ const Value t256064[] = {up6_101591}; call(G.css11_5019, undefined, t256064, uint32_t(1)); }), Value(0.0)}; invoke(t256062, NM(126), SITE(168526), t256063, uint32_t(6)); }); });
if ((less(d_101588, Value(0.35), 0) && !truthy(wet7_101589))) {
{
{ double n3_101600 = 0.0;
for (; (n3_101600 < 7.0); (n3_101600 = (n3_101600 + 1.0))) {
(void)({ const Value t256066 = p2_101595; ({ const Value t256067[] = {Value(((Jmod((n3_101600 * 37.0), 100.0) / 100.0) * num(w_101584))), Value((num(h4_101585) * (0.62 + (Jmod((n3_101600 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16495), Value(0.0)}; invoke(t256066, NM(126), SITE(168527), t256067, uint32_t(6)); }); });
} }
if (truthy(get(s2_101586, NM(1068), SITE(168528)))) {
{
double u_101601 = Jmod(num(t_101587), 5.0);
if ((u_101601 < 0.5)) {
(void)({ const Value t256068 = p2_101595; ({ const Value t256069[] = {listed({listed({Value(({ double t256070 = (num(w_101584) * 0.1); (t256070 + (u_101601 * num(w_101584))); })), Value(((num(h4_101585) * 0.95) - (u_101601 * 0.2)))}), listed({Value((({ double t256071 = (num(w_101584) * 0.1); (t256071 + (u_101601 * num(w_101584))); }) - 0.12)), Value((((num(h4_101585) * 0.95) - (u_101601 * 0.2)) + 0.05))})}), TX(265), Value(0.008)}; invoke(t256068, NM(183), SITE(168529), t256069, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t256072 = p2_101595; ({ const Value t256073[] = {listed({listed({Value((num(w_101584) * 0.3)), Value((num(h4_101585) * 0.62))}), listed({Value((num(w_101584) * 0.72)), Value((num(h4_101585) * 0.92))}), listed({Value((num(w_101584) * 1.2)), Value((num(h4_101585) * 0.62))})}), f18928((equal(wet7_101589, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_101588), Value(0.0)}; invoke(t256072, NM(221), SITE(168530), t256073, uint32_t(3)); }); });
(void)({ const Value t256074 = p2_101595; ({ const Value t256075[] = {Value((num(w_101584) * 0.36)), Value(0.0), w_101584, Value((num(h4_101585) * 0.63)), f18928(listed({Value(196.0), Value(180.0), Value(150.0)}), d_101588), Value(0.0)}; invoke(t256074, NM(126), SITE(168531), t256075, uint32_t(6)); }); });
(void)({ const Value t256076 = p2_101595; ({ const Value t256077[] = {Value((num(w_101584) * 0.8)), Value((num(h4_101585) * 0.74)), Value(0.07), Value(0.2), f18928(listed({Value(128.0), Value(78.0), Value(62.0)}), d_101588), Value(0.0)}; invoke(t256076, NM(126), SITE(168532), t256077, uint32_t(6)); }); });
bool lit6_101596 = less(d_101588, Value(0.5), 0);
(void)({ const Value t256078 = p2_101595; ({ const Value t256079[] = {Value((num(w_101584) * 0.5)), Value((num(h4_101585) * 0.2)), Value(0.3), Value(0.28), (lit6_101596 ? TX(16496) : f18928(listed({Value(90.0), Value(106.0), Value(116.0)}), d_101588)), f18928(listed({Value(240.0), Value(236.0), Value(224.0)}), d_101588), Value(0.0), Value(0.02)}; invoke(t256078, NM(126), SITE(168533), t256079, uint32_t(8)); }); });
double a2_101597 = (0.5 + (0.5 * std::sin((num(t_101587) * 0.17)))); Value there2_101598 = ({ const Value t256080 = get(s2_101586, NM(3457), SITE(168534)); truthy(t256080) ? t256080 : Value(((Jmod(num(t_101587), 47.0) > 20.0) && (Jmod(num(t_101587), 47.0) < 34.0))); });
if (truthy(there2_101598)) {
{
(void)({ const Value t256081 = p2_101595; ({ const Value t256082[] = {Value((((num(w_101584) * 0.5) + 0.1) + (a2_101597 * 0.08))), Value(((num(h4_101585) * 0.2) + 0.1)), Value(0.042), (lit6_101596 ? TX(16497) : f18928(listed({Value(190.0), Value(150.0), Value(124.0)}), d_101588)), Value(0.0)}; invoke(t256081, NM(112), SITE(168535), t256082, uint32_t(5)); }); });
(void)({ const Value t256083 = p2_101595; ({ const Value t256084[] = {Value((((num(w_101584) * 0.5) + 0.04) + (a2_101597 * 0.08))), Value((num(h4_101585) * 0.2)), Value(0.12), Value(0.07), (lit6_101596 ? TX(16497) : f18928(listed({Value(110.0), Value(96.0), Value(120.0)}), d_101588)), Value(0.0)}; invoke(t256083, NM(126), SITE(168536), t256084, uint32_t(6)); }); });
}
}
(void)({ const Value t256085 = p2_101595; ({ const Value t256086[] = {listed({listed({Value((num(w_101584) * 0.5)), Value(((num(h4_101585) * 0.2) + 0.28))}), listed({Value((num(w_101584) * 0.5)), Value((num(h4_101585) * 0.2))}), listed({Value(({ double t256087 = (num(w_101584) * 0.5); (t256087 + (truthy(there2_101598) ? 0.03 : 0.07)); })), Value(((num(h4_101585) * 0.2) + 0.28))})}), f18928(listed({Value(222.0), Value(214.0), Value(196.0)}), d_101588), Value(0.0)}; invoke(t256085, NM(221), SITE(168537), t256086, uint32_t(3)); }); });
(void)({ const Value t256088 = p2_101595; ({ const Value t256089[] = {glue({TX(16498), Value((num(h4_101585) * 0.26)), TX(1525), Value((num(w_101584) * 0.08)), TX(197), Value((num(h4_101585) * 0.36)), TX(197), Value((num(w_101584) * 0.16)), TX(197), Value((num(h4_101585) * 0.27)), TX(1525), Value((num(w_101584) * 0.26)), TX(197), Value((num(h4_101585) * 0.34)), TX(197), Value((num(w_101584) * 0.34)), TX(197), Value((num(h4_101585) * 0.24)), TX(16499)}), f18928((equal(wet7_101589, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_101586, NM(1346), SITE(168538)), TX(4060)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_101588), Value(0.0)}; invoke(t256088, NM(217), SITE(168539), t256089, uint32_t(3)); }); });
double sw_101599 = (std::sin((num(t_101587) * 1.2)) * 0.06);
(void)({ const Value t256090 = p2_101595; ({ const Value t256091[] = {listed({listed({Value(0.0), Value((num(h4_101585) * 0.58))}), listed({Value((num(w_101584) * 0.36)), Value((num(h4_101585) * 0.56))})}), f18928(listed({Value(210.0), Value(210.0), Value(206.0)}), d_101588), Value(0.005)}; invoke(t256090, NM(183), SITE(168540), t256091, uint32_t(3)); }); });
if (!truthy(wet7_101589)) {
for (Walk t256092(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16500)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16501)})})); t256092.next();) { const Value t256093 = listOf(t256092.now()); Value x_101602 = element(t256093, 0.0); Value c2_101603 = element(t256093, 1.0); Value q2_101604 = element(t256093, 2.0);
(void)({ const Value t256094 = p2_101595; ({ const Value t256095[] = {x_101602, Value((num(h4_101585) * 0.57)), Value(function(w18932, "", 1, {q2_101604, c2_101603, d_101588}, 2)), Value(sw_101599)}; invoke(t256094, NM(431), SITE(168541), t256095, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256096 = get(s2_101586, NM(3941), SITE(168542)); !truthy(t256096) ? t256096 : Value(!truthy(wet7_101589)); }))) {
{
double u_101606 = Jmod((num(t_101587) * 0.012), 1.0);
(void)({ const Value t256097 = p2_101595; ({ const Value t256098[] = {Value((num(w_101584) * (0.1 + (u_101606 * 0.3)))), Value((num(h4_101585) * 0.27)), Value(function(w18933, "", 1, {d_101588}, 2))}; invoke(t256097, NM(431), SITE(168543), t256098, uint32_t(3)); }); });
}
}
if (equal(wet7_101589, Value(1.0))) {
{ double n3_101608 = 0.0;
for (; (n3_101608 < 24.0); (n3_101608 = (n3_101608 + 1.0))) {
{
double a3_101609 = ((Jmod((n3_101608 * 61.0), 100.0) / 100.0) * num(w_101584)); double b_101610 = (num(h4_101585) - Jmod(({ double t256100 = ((Jmod((n3_101608 * 37.0), 100.0) / 100.0) * num(h4_101585)); (t256100 + (num(t_101587) * 2.6)); }), num(h4_101585)));
(void)({ const Value t256101 = p2_101595; ({ const Value t256102[] = {listed({listed({Value(a3_101609), Value(b_101610)}), listed({Value((a3_101609 - 0.008)), Value((b_101610 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t256101, NM(183), SITE(168544), t256102, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_101589, Value(2.0))) {
{ double n3_101611 = 0.0;
for (; (n3_101611 < 24.0); (n3_101611 = (n3_101611 + 1.0))) {
(void)({ const Value t256104 = p2_101595; ({ const Value t256105[] = {Value(Jmod(({ double t256107 = ((Jmod((n3_101611 * 61.0), 100.0) / 100.0) * num(w_101584)); (t256107 + (0.03 * std::sin(({ double t256106 = (num(t_101587) * 0.8); (t256106 + n3_101611); })))); }), num(w_101584))), Value((num(h4_101585) - Jmod(({ double t256108 = ((Jmod((n3_101611 * 37.0), 100.0) / 100.0) * num(h4_101585)); (t256108 + (num(t_101587) * 0.22)); }), num(h4_101585)))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t256104, NM(126), SITE(168545), t256105, uint32_t(6)); }); });
} }
}
if (equal(wet7_101589, Value(3.0))) {
(void)({ const Value t256109 = p2_101595; ({ const Value t256110[] = {Value(0.0), Value(0.0), w_101584, h4_101585, ({ const Value t256111[] = {({ const Value t256112[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_101588}; call(G.mixc15_5018, undefined, t256112, uint32_t(3)); }), Value(0.55)}; call(G.css11_5019, undefined, t256111, uint32_t(2)); }), Value(0.0)}; invoke(t256109, NM(126), SITE(168546), t256110, uint32_t(6)); }); });
}
return undefined;
}
// function 160131
Value w19018(const Call& c) { (void)c;   const Value when_101815 = c.fn->held_()[0];  Value q2_101817 = c[0]; 
return ({ const bool t256715 = !equal(({ Value t256711; t256711 = ({ const Value t256712 = get(q2_101817, NM(425), SITE(169015)); if (t256712.none()) goto L256710; get(t256712, NM(56), SITE(169016)); }); L256710: t256711; }), TX(1285)); !t256715 ? Value(t256715) : ({ const bool t256714 = !truthy(when_101815); t256714 ? Value(t256714) : ({ const Value t256713[] = {q2_101817}; call(when_101815, undefined, t256713, uint32_t(1)); }); }); });
}
// S19 160153
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value t_101823 = c[0]; Value a2_101824 = c[1]; Value b_101825 = c[2]; 
return ({ const Value t256721[] = {Value(({ double t256722 = (num(t_101823) - num(a2_101824)); (t256722 / (num(b_101825) - num(a2_101824))); }))}; call(G.ease17_5080, undefined, t256721, uint32_t(1)); });
}
// plan 160475
Value w19070(const Call& c) { (void)c;     Value i_101926 = c[0]; Value wide4_101927 = c[1]; Value G16_101928 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), get(G16_101928, NM(128), SITE(169221)), Value((num(get(G16_101928, NM(534), SITE(169222))) - 0.3)), add(get(G16_101928, NM(532), SITE(169223)), Value(0.3)), add(get(G16_101928, NM(532), SITE(169224)), Value(1.2)), Value((num(get(G16_101928, NM(534), SITE(169225))) - 0.02))});
}
// key 160476
Value w19071(const Call& c) { (void)c;      
return TX(16604);
}
// at 162261
Value w19225(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102358 = c.fn->held_()[0]; const Value x02_102356 = c.fn->held_()[1]; const Value x12_102357 = c.fn->held_()[2];  Value t_102359 = c[0]; 
bool back5_102360 = less(t_102359, Value((num(get(w_102358, NM(122), SITE(169750))) - 3.4)), 1); Value u_102361 = (back5_102360 ? Value((1.0 - num(({ const Value t257908[] = {Value((((num(t_102359) - num(get(w_102358, NM(122), SITE(169751)))) + 3.4) / 1.2))}; call(G.clamp41_5164, undefined, t257908, uint32_t(1)); })))) : ({ const Value t257909[] = {Value(((num(t_102359) - 0.8) / 1.2))}; call(G.clamp41_5164, undefined, t257909, uint32_t(1)); })); Value x_102362 = ({ const Value t257910[] = {add(x02_102356, Value(0.2)), x12_102357, u_102361}; call(G.mix28_5165, undefined, t257910, uint32_t(3)); }); bool sit2_102363 = (!back5_102360 && less(t_102359, Value(2.0), 1));
return made(SHAPE(2626), {({ const Value t257911 = w_102358; ({ const Value t257912[] = {t_102359}; invoke(t257911, NM(53), SITE(169752), t257912, uint32_t(1)); }); }), made(SHAPE(2627), {Value(1.0)}), listed({Value(function(w19226, "", 1, {x_102362, t_102359, Value(sit2_102363), u_102361, Value(back5_102360)}, 2))})});
}
// at 162447
Value w19281(const Call& c) { (void)c;   const Value h4_102523 = c.fn->held_()[0]; const Value g_102522 = c.fn->held_()[1];  Value t_102526 = c[0]; 
return made(SHAPE(2589), {({ const Value t258367 = h4_102523; ({ const Value t258368[] = {t_102526}; invoke(t258367, NM(53), SITE(170115), t258368, uint32_t(1)); }); }), listed({({ const Value t258369 = g_102522; ({ const Value t258370[] = {t_102526}; invoke(t258369, NM(53), SITE(170116), t258370, uint32_t(1)); }); })})});
}
// back 164223
Value w19573(const Call& c) { (void)c;     Value p_103323 = c[0]; Value P14_103324 = c[1]; 
return ({ const Value t260987 = p_103323; ({ const Value t260988[] = {Value((num(get(P14_103324, NM(300), SITE(172650))) - 0.42)), Value(0.02), Value(function(w19574, "", 1, {}, 2)), Value(0.18)}; invoke(t260987, NM(431), SITE(172651), t260988, uint32_t(4)); }); });
}
// spot5 164444
Value w19616(const Call& c) { (void)c;     Value P14_103424 = c[0]; Value m3_103425 = c[1]; 
return Value(({ Value t261136 = add(get(P14_103424, NM(126), SITE(172766)), Value(0.3)); Jmin(num(t261136), (num(get(P14_103424, NM(300), SITE(172767))) - num(m3_103425))); }));
}
// sec6 164496
Value w19618(const Call& c) { (void)c;     Value v_103431 = c[0]; 
return ({ const Value t261142 = Value(num(v_103431)); ({ const Value t261143[] = {Value(3.0)}; invoke(t261142, NM(174), SITE(172772), t261143, uint32_t(1)); }); });
}
// sign 165507
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103971 = c[0]; Value n3_103972 = c[1]; 
return ({ const Value t262548[] = {get(c2_103971, NM(122), SITE(173618)), Value(({ double t262549 = G.GLOW2_5321; (t262549 + (num(n3_103972) * 0.16)); })), Value((({ double t262550 = G.GLOW2_5321; (t262550 + (num(n3_103972) * 0.16)); }) + 0.22))}; call(G.st_5283, undefined, t262548, uint32_t(3)); });
}
// things 166356
Value w19848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263810 = self; invoke(t263810, NM(193), SITE(174797), nullptr, uint32_t(0)); });
(void)({ const Value t263811 = self; invoke(t263811, NM(1726), SITE(174798), nullptr, uint32_t(0)); });
(void)({ const Value t263812 = self; invoke(t263812, NM(700), SITE(174799), nullptr, uint32_t(0)); });
return undefined;
}
// wall 166708
Value w19913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104599 = c[0]; Value b_104600 = c[1]; Value d_104601 = c[2]; 
Value k_104602 = get(self, NM(135), SITE(175054));
(void)({ const Value t264204 = TX(17048); set(x_104599, NM(25), t264204, SITE(175055)); t264204; });
(void)({ const Value t264205 = x_104599; ({ const Value t264206[] = {Value(0.0), Value(0.0), get(b_104600, NM(27), SITE(175056)), get(b_104600, NM(40), SITE(175057))}; invoke(t264205, NM(44), SITE(175058), t264206, uint32_t(4)); }); });
{ double a2_104603 = 0.0;
for (; (a2_104603 < 1.0); (void)(a2_104603 = (a2_104603 + 0.06))) {
{
(void)({ const Value t264208 = TX(17160); set(x_104599, NM(25), t264208, SITE(175059)); t264208; });
(void)({ const Value t264209 = x_104599; ({ const Value t264210[] = {Value((a2_104603 * num(k_104602))), Value(0.0), Value((0.028 * num(k_104602))), get(b_104600, NM(40), SITE(175060))}; invoke(t264209, NM(44), SITE(175061), t264210, uint32_t(4)); }); });
}
} }
{ double i_104604 = 0.0;
for (; (i_104604 < 260.0); (i_104604 = (i_104604 + 1.0))) {
{
(void)({ const Value t264212 = (truthy(Jmod(i_104604, 2.0)) ? TX(17161) : TX(17162)); set(x_104599, NM(25), t264212, SITE(175062)); t264212; });
(void)({ const Value t264213 = x_104599; ({ const Value t264214[] = {Value(({ Value t264216 = ({ const Value t264215[] = {Value(1.0), Value(i_104604)}; call(G.hash_224, undefined, t264215, uint32_t(2)); }); (num(t264216) * num(get(b_104600, NM(27), SITE(175063)))); })), Value(({ Value t264218 = ({ const Value t264217[] = {Value(2.0), Value(i_104604)}; call(G.hash_224, undefined, t264217, uint32_t(2)); }); (num(t264218) * num(get(b_104600, NM(40), SITE(175064)))); })), Value(((2.0 + (4.0 * num(({ const Value t264219[] = {Value(3.0), Value(i_104604)}; call(G.hash_224, undefined, t264219, uint32_t(2)); })))) * num(d_104601))), Value((1.1 * num(d_104601)))}; invoke(t264213, NM(44), SITE(175065), t264214, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 166848
Value w19930(const Call& c) { (void)c;   const Value q2_104661 = c.fn->held_()[0];  Value o2_104668 = c[0]; 
return ({ const Value t264447 = o2_104668; ({ const Value t264448[] = {get(q2_104661, NM(110), SITE(175235)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(678), {get(q2_104661, NM(1021), SITE(175236))})}; invoke(t264447, NM(930), SITE(175237), t264448, uint32_t(5)); }); });
}
// function 167216
Value w19982(const Call& c) { (void)c;     Value p3_104897 = c[0]; 
(void)({ const Value t265041 = p3_104897; ({ const Value t265042[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16884), Value(0.0)}; invoke(t265041, NM(216), SITE(175617), t265042, uint32_t(6)); }); });
(void)({ const Value t265043 = p3_104897; ({ const Value t265044[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t265043, NM(314), SITE(175618), t265044, uint32_t(5)); }); });
(void)({ const Value t265045 = p3_104897; ({ const Value t265046[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t265045, NM(314), SITE(175619), t265046, uint32_t(6)); }); });
return undefined;
}
// function 167332
Value w19996(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_104960 = c.fn->held_()[0]; const Value lit6_104961 = c.fn->held_()[1];  Value p2_104962 = c[0]; 
if (!truthy(b_104960)) {
(void)({ const Value t265156 = p2_104962; ({ const Value t265157[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t265156, NM(315), SITE(175708), t265157, uint32_t(4)); }); });
}
(void)({ const Value t265158[] = {p2_104962, Value(0.215), made(SHAPE(258), {Value(toStr(get(get(self, NM(217), SITE(175709)), NM(3157), SITE(175710))))})}; call(G.trophy_5257, undefined, t265158, uint32_t(3)); });
if (less(lit6_104961, Value(0.02), 1)) {
(void)({ const Value t265159 = p2_104962; ({ const Value t265160[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_104961)))}; invoke(t265159, NM(314), SITE(175711), t265160, uint32_t(5)); }); });
}
return undefined;
}
// patch4 168964
Value w20232(const Call& c) { Globals& G = *now_; (void)c;     Value p_105684 = c[0]; Value a2_105685 = c[1]; Value b_105686 = c[2]; Value r_105687 = c[3]; Value c2_105688 = c[4]; Value old3_105689 = c[5]; 
(void)({ const Value t267030 = p_105684; ({ const Value t267031[] = {a2_105685, b_105686, r_105687, (truthy(old3_105689) ? TX(17533) : TX(7196)), (truthy(old3_105689) ? TX(17534) : G.INK3_1489), Value(0.003)}; invoke(t267030, NM(112), SITE(176540), t267031, uint32_t(6)); }); });
(void)({ const Value t267032 = p_105684; ({ const Value t267033[] = {a2_105685, b_105686, Value((num(r_105687) * 0.74)), c2_105688, Value(0.0)}; invoke(t267032, NM(112), SITE(176541), t267033, uint32_t(5)); }); });
(void)({ const Value t267034 = p_105684; ({ const Value t267035[] = {Value((num(a2_105685) - (num(r_105687) * 0.3))), Value((num(b_105686) - (num(r_105687) * 0.42))), Value((num(r_105687) * 0.2)), Value((num(r_105687) * 0.86)), (truthy(old3_105689) ? TX(17535) : TX(17536)), Value(0.0)}; invoke(t267034, NM(126), SITE(176542), t267035, uint32_t(6)); }); });
(void)({ const Value t267036 = p_105684; ({ const Value t267037[] = {Value((num(a2_105685) - (num(r_105687) * 0.06))), add(b_105686, Value((num(r_105687) * 0.16))), Value((num(r_105687) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_105689) ? TX(17535) : TX(17536)), Value((num(r_105687) * 0.17))}; invoke(t267036, NM(175), SITE(176543), t267037, uint32_t(7)); }); });
if (truthy(old3_105689)) {
{
(void)({ const Value t267038 = p_105684; ({ const Value t267039[] = {listed({listed({Value((num(a2_105685) - (num(r_105687) * 0.6))), Value((num(b_105686) - (num(r_105687) * 0.3)))}), listed({add(a2_105685, Value((num(r_105687) * 0.1))), Value((num(b_105686) - (num(r_105687) * 0.62)))})}), TX(17537), Value(0.004)}; invoke(t267038, NM(183), SITE(176544), t267039, uint32_t(3)); }); });
(void)({ const Value t267040 = p_105684; ({ const Value t267041[] = {listed({listed({add(a2_105685, Value((num(r_105687) * 0.3))), add(b_105686, Value((num(r_105687) * 0.55)))}), listed({add(a2_105685, Value((num(r_105687) * 0.6))), add(b_105686, Value((num(r_105687) * 0.2)))})}), TX(17538), Value(0.004)}; invoke(t267040, NM(183), SITE(176545), t267041, uint32_t(3)); }); });
}
}
return undefined;
}
// live 169426
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value p_105961 = c[0]; Value t_105962 = c[1]; Value q2_105963 = c[2]; 
Value all6_105964 = ({ const Value t267645 = q2_105963; ({ const Value t267646[] = {TX(14548)}; invoke(t267645, NM(57), SITE(176833), t267646, uint32_t(1)); }); });
if (truthy(({ const Value t267647 = q2_105963; ({ const Value t267648[] = {TX(17633), TX(2949)}; invoke(t267647, NM(4014), SITE(176834), t267648, uint32_t(2)); }); }))) {
{
(void)({ const Value t267649 = p_105961; ({ const Value t267650[] = {Value(2.12), Value(0.745), Value(function(w20301, "", 1, {}, 2))}; invoke(t267649, NM(431), SITE(176835), t267650, uint32_t(3)); }); });
(void)({ const Value t267651 = p_105961; ({ const Value t267652[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4072), G.INK21_5463, Value(0.01)}; invoke(t267651, NM(126), SITE(176836), t267652, uint32_t(7)); }); });
(void)({ const Value t267653 = p_105961; ({ const Value t267654[] = {TX(17634), Value(2.77), Value(0.79), Value(0.07), TX(17635)}; invoke(t267653, NM(122), SITE(176837), t267654, uint32_t(5)); }); });
}
}
(void)({ const Value t267655 = q2_105963; ({ const Value t267656[] = {p_105961, t_105962, TX(14548), Value(0.62), made(SHAPE(551), {TX(941)})}; invoke(t267655, NM(1976), SITE(176838), t267656, uint32_t(5)); }); });
(void)({ const Value t267657 = q2_105963; ({ const Value t267658[] = {p_105961, t_105962, TX(2885), Value(1.9), made(SHAPE(2774), {TX(674), TX(623), Value(1.0)})}; invoke(t267657, NM(1976), SITE(176839), t267658, uint32_t(5)); }); });
(void)({ const Value t267659 = q2_105963; ({ const Value t267660[] = {p_105961, t_105962, TX(2451), Value((truthy(all6_105964) ? 3.45 : 3.35)), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267659, NM(1976), SITE(176840), t267660, uint32_t(5)); }); });
return undefined;
}
// function 169645
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value p_106057 = c[0]; Value t_106058 = c[1]; 
double u_106059 = (Jmod(num(t_106058), 9.0) / 1.1);
if ((u_106059 < 1.0)) {
(void)({ const Value t267988[] = {p_106057, made(SHAPE(1043), {Value(6.0), Value(2.0)}), ({ const Value t267989[] = {Value((-3.0)), Value(9.0), Value(u_106059)}; call(G.mix39_5465, undefined, t267989, uint32_t(3)); }), Value(1.0), made(SHAPE(1045), {Value((num(t_106058) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5422, undefined, t267988, uint32_t(6)); });
}
return undefined;
}
// function 169818
Value w20373(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106123 = c[0]; 
(void)({ const Value t268227 = p2_106123; ({ const Value t268228[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17752), G.INK21_5463, Value(0.02)}; invoke(t268227, NM(126), SITE(177078), t268228, uint32_t(7)); }); });
(void)({ const Value t268229 = p2_106123; ({ const Value t268230[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17753)}; invoke(t268229, NM(126), SITE(177079), t268230, uint32_t(5)); }); });
(void)({ const Value t268231 = p2_106123; ({ const Value t268232[] = {Value(0.02), Value(0.45), Value(function(w20374, "", 1, {}, 2))}; invoke(t268231, NM(431), SITE(177080), t268232, uint32_t(3)); }); });
return undefined;
}
// function 170570
Value w20505(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106501 = c.fn->held_()[0];  Value p2_106504 = c[0]; 
(void)({ const Value t269251 = p2_106504; ({ const Value t269252[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1661), Value(0.012)}; invoke(t269251, NM(255), SITE(177535), t269252, uint32_t(3)); }); });
(void)({ const Value t269253 = p2_106504; ({ const Value t269254[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t269255[] = {Value((num(t_106501) * 2.0))}; call(G.sin11_5466, undefined, t269255, uint32_t(1)); }))))), Value((-0.09))})}), TX(17300), Value(0.006)}; invoke(t269253, NM(183), SITE(177536), t269254, uint32_t(3)); }); });
return undefined;
}
// function 171937
Value w20748(const Call& c) { (void)c;   const Value c2_107128 = c.fn->held_()[0];  Value x_107133 = c[0]; 
return Value(({ Value t271248 = get(x_107133, NM(49), SITE(179077)); equal(t271248, get(c2_107128, NM(1914), SITE(179078))); }));
}
// function 172052
Value w20772(const Call& c) { (void)c;     Value q2_107188 = c[0]; 
return element(q2_107188, 1.0);
}
// function 172074
Value w20779(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107201 = c[0]; 
return ({ const Value t271524 = self; ({ const Value t271525[] = {c2_107201}; invoke(t271524, NM(1380), SITE(179425), t271525, uint32_t(1)); }); });
}
// function 172113
Value w20797(const Call& c) { (void)c;     Value g_107249 = c[0]; 
return Value(equal(get(g_107249, NM(56), SITE(179642)), TX(866)));
}
// tick 172618
Value w20937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t272607 = !truthy(get(self, NM(2710), SITE(180498))); t272607 ? Value(t272607) : get(global(NM(5), SITE(180499)), NM(952), SITE(180500)); }))) {
return undefined;
}
Value t_107528 = get(G.host3_5560, NM(939), SITE(180501)); Value still12_107529 = ({ const bool t272609 = ((!less(get(t_107528, NM(2321), SITE(180502)), Value(0.0), 1) && !(std::fabs(num(get(t_107528, NM(1829), SITE(180503)))) > 1.0)) && !truthy(get(G.S36_5579, NM(1783), SITE(180504)))); !t272609 ? Value(t272609) : get(({ const Value t272608[] = {TX(18399)}; call(G.__5552, undefined, t272608, uint32_t(1)); }), NM(952), SITE(180505)); });
if (truthy(({ const Value t272612 = still12_107529; !truthy(t272612) ? t272612 : Value(less(({ const Value t272611 = add(({ const Value t272610 = get(self, NM(760), SITE(180506)); truthy(t272610) ? t272610 : Value(0.0); }), Value(1.0)); set(self, NM(760), t272611, SITE(180507)); t272611; }), Value(2.0), 1)); }))) {
{
(void)f6021();
(void)({ const Value t272613 = global(NM(2581), SITE(180508)); invoke(t272613, NM(4045), SITE(180509), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_107529)) {
{
(void)({ const double t272614 = 0.0; set(self, NM(760), Value(t272614), SITE(180510)); t272614; });
if (truthy(({ const Value t272616 = ({ const bool t272615 = !truthy(get(self, NM(2341), SITE(180511))); !t272615 ? Value(t272615) : get(G.S36_5579, NM(2337), SITE(180512)); }); !truthy(t272616) ? t272616 : Value(!(std::fabs(num(get(t_107528, NM(1829), SITE(180513)))) > 1.0)); }))) {
{
(void)({ const bool t272617 = true; set(self, NM(2341), Value(t272617), SITE(180514)); t272617; });
(void)({ const Value t272618[] = {TX(18400), TX(2786), Value(5000.0)}; call(G.say3_6970, undefined, t272618, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 173783
Value w21069(const Call& c) { Globals& G = *now_; (void)c;     Value b_107670 = c[0]; Value i_107671 = c[1]; 
return ({ const Value t273470[] = {b_107670, Value(function(w21070, "", 0, {i_107671}, 2)), Value(function(w21071, "", 0, {}, 2))}; call(G.press2_5638, undefined, t273470, uint32_t(3)); });
}
// function 174136
Value w21147(const Call& c) { Globals& G = *now_; (void)c;     const Value t273856 = listOf(c[0]); Value k_107762 = element(t273856, 0.0); Value n3_107763 = element(t273856, 1.0); 
return (equal(k_107762, TX(744)) ? ({ const Value t273858 = ({ const Value t273857[] = {k_107762, n3_107763, element(get(G.S36_5579, NM(588), SITE(181727)), k_107762), Value(1.0)}; call(G.slide3_5790, undefined, t273857, uint32_t(4)); }); ({ const Value t273859[] = {regex(TX(18675), ""), glue({TX(18676), Value((truthy(get(get(G.S36_5579, NM(588), SITE(181730)), NM(2331), SITE(181731))) ? std::log2(num(get(get(G.S36_5579, NM(588), SITE(181728)), NM(2331), SITE(181729)))) : (-1.1))), TX(18094)})}; invoke(t273858, NM(1536), SITE(181732), t273859, uint32_t(2)); }); }) : ({ const Value t273860[] = {k_107762, n3_107763, element(get(G.S36_5579, NM(588), SITE(181733)), k_107762), Value(1.6)}; call(G.slide3_5790, undefined, t273860, uint32_t(4)); }));
}
// function 174306
Value w21216(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107852 = c.fn->held_()[0]; const Value code_107851 = c.fn->held_()[1];  Value a2_107854 = c[0]; 
return ({ const bool t274406 = !equal(a2_107854, G.asking_5792); !t274406 ? Value(t274406) : ({ const Value t274404 = ({ const Value t274403[] = {element(m3_107852, a2_107854)}; call(G.codes_4546, undefined, t274403, uint32_t(1)); }); ({ const Value t274405[] = {code_107851}; invoke(t274404, NM(277), SITE(182186), t274405, uint32_t(1)); }); }); });
}
// keep3 174823
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value f3_107912 = c[0]; 
Value o_107913 = G.focusOn_5838; Value d_107914 = ({ const Value t274620 = o_107913; !truthy(t274620) ? t274620 : ({ Obj* t274619 = object(1); copyInto(t274619, get(o_107913, NM(2363), SITE(182380))); Value{t274619}; }); }); Value n3_107915 = ({ const Value t274621 = call(G.things19_5837, undefined, nullptr, uint32_t(0)); ({ const Value t274622[] = {o_107913}; invoke(t274621, NM(357), SITE(182381), t274622, uint32_t(1)); }); });
(void)call(f3_107912, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5835, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t274623[] = {null}; call(G.point_5839, undefined, t274623, uint32_t(1)); });
}
Value l_107916 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
(void)({ const Value t274624[] = {(truthy(({ const Value t274629 = l_107916; ({ const Value t274630[] = {o_107913}; invoke(t274629, NM(277), SITE(182384), t274630, uint32_t(1)); }); })) ? o_107913 : ({ const Value t274628 = ({ const Value t274627 = ({ const Value t274625 = l_107916; ({ const Value t274626[] = {Value(function(w21294, "", 1, {d_107914}, 2))}; invoke(t274625, NM(355), SITE(182382), t274626, uint32_t(1)); }); }); truthy(t274627) ? t274627 : element(l_107916, Jmin(Jmax(0.0, num(n3_107915)), (num(lengthOf(l_107916, SITE(182383))) - 1.0))); }); truthy(t274628) ? t274628 : call(G.first2_5841, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5839, undefined, t274624, uint32_t(1)); });
return undefined;
}
// function 174864
Value w21312(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_5734, undefined, nullptr, uint32_t(0));
}
// go3 175740
Value w21376(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5883 = false);
if ((!truthy(G.m2_5881) || ({ Value t274896 = G.open10_5882; less(t274896, Value(G.MOST17_5886), 1); }))) {
return undefined;
}
Value more7_107989 = Value(false);
{ try {
(void)(more7_107989 = ({ const Value t274898 = G.m2_5881; ({ const Value t274899[] = {Value(12.0), Value(4.0)}; invoke(t274898, NM(397), SITE(182682), t274899, uint32_t(2)); }); }));
}
 catch (Thrown& t274897) { (void)t274897; Value e_107990 = t274897.v;
(void)({ const Value t274900[] = {listed({listed({TX(13384), ({ Value t274904 = add(get(e_107990, NM(2597), SITE(182684)), TX(197)); add(t274904, ({ const Value t274902 = ({ const Value t274901 = get(e_107990, NM(1491), SITE(182685)); truthy(t274901) ? t274901 : TX(2); }); ({ const Value t274903[] = {Value(0.0), Value(500.0)}; invoke(t274902, NM(211), SITE(182686), t274903, uint32_t(2)); }); })); })})})}; call(global(NM(2585), SITE(182683)), undefined, t274900, uint32_t(1)); });
} }
(void)call(G.send_5888, undefined, nullptr, uint32_t(0));
if (truthy(more7_107989)) {
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)f237, "alpsview.js:26 church"},
{(const void*)f274, "germanyland.js:84 sun"},
{(const void*)f291, "germanyland.js:136 shopfront"},
{(const void*)w347, "road.js:139 function"},
{(const void*)f384, "road.js:42 joints"},
{(const void*)f409, "road.js:172 classOf2"},
{(const void*)w572, "figure.js:207 melon"},
{(const void*)w577, "figure.js:208 camera"},
{(const void*)w674, "fauna.js:189 function"},
{(const void*)f725, "wildkin.js:96 s2"},
{(const void*)w811, "roadstop.js:34 Y"},
{(const void*)f840, "restplace.js:20 near13"}, {(const void*)w840, "restplace.js:20 near13"},
{(const void*)f888, "restplace.js:80 shade2"},
{(const void*)f901, "stationlocal.js:53 play"},
{(const void*)w959, "stationlocal.js:85 n"},
{(const void*)w970, "stationlocal.js:93 function"},
{(const void*)w1037, "stationlocal.js:131 function"},
{(const void*)w1052, "stationlocal.js:139 function"},
{(const void*)g1253, "stationrest.js:47 function"}, {(const void*)w1253, "stationrest.js:47 function"},
{(const void*)g1288, "stationrest.js:62 function"}, {(const void*)w1288, "stationrest.js:62 function"},
{(const void*)g1321, "stationrest.js:74 function"}, {(const void*)w1321, "stationrest.js:74 function"},
{(const void*)f1391, "stationmoon.js:11 A3"},
{(const void*)f1500, "africabeasts.js:95 head6"},
{(const void*)f1585, "carart.js:1220 edge5"},
{(const void*)f1646, "carart.js:1364 wash4"},
{(const void*)w1757, "weather.js:221 function"},
{(const void*)w1770, "shopwrecks.js:16 function"},
{(const void*)f1800, "roadcut.js:21 shape11"},
{(const void*)w1801, "roadcut.js:21 function"},
{(const void*)w1807, "roadcut.js:33 function"},
{(const void*)w1896, "roadpaint.js:72 function"},
{(const void*)f1972, "roadview.js:138 lightning"},
{(const void*)w2031, "roadview.js:388 function"},
{(const void*)f2128, "roadview.js:588 tall2"},
{(const void*)w2246, "roadview.js:183 function"},
{(const void*)w2285, "roadview.js:281 asphaltOf"},
{(const void*)w2309, "roadview.js:566 function"},
{(const void*)w2363, "alpsvillage.js:34 function"},
{(const void*)f2488, "nevadaland.js:90 X"},
{(const void*)f2658, "africaview.js:143 y"},
{(const void*)w2668, "stalls.js:31 function"},
{(const void*)w2670, "stalls.js:36 tarp"},
{(const void*)w2709, "asiaview.js:86 function"},
{(const void*)f2786, "asiaplaces.js:51 mat5"}, {(const void*)w2786, "asiaplaces.js:51 mat5"},
{(const void*)w2790, "asiaplaces.js:52 function"},
{(const void*)f2807, "asiaplaces.js:89 sells"},
{(const void*)f2858, "africaplaces.js:84 medinahouse"}, {(const void*)w2858, "africaplaces.js:84 medinahouse"},
{(const void*)f2902, "floridaview.js:98 domes"},
{(const void*)w2912, "floridaview.js:217 function"},
{(const void*)f2924, "floridaview.js:317 run9"},
{(const void*)f2946, "floridaplaces.js:54 blackwater"},
{(const void*)f3020, "moonlock.js:82 lockWord"}, {(const void*)w3020, "moonlock.js:82 lockWord"},
{(const void*)f3035, "moontown.js:146 lanterns"},
{(const void*)w3147, "mooncity.js:143 function"},
{(const void*)f3195, "mooncity.js:203 pave"},
{(const void*)f3323, "dreamview.js:21 pet"},
{(const void*)w3433, "japantokyo.js:61 function"},
{(const void*)f3528, "japantokyo.js:225 wetlight"},
{(const void*)f3590, "japansights.js:64 school2"}, {(const void*)w3590, "japansights.js:64 school2"},
{(const void*)f3646, "stamps.js:64 walls"},
{(const void*)f3827, "sites.js:312 joint3"},
{(const void*)f3900, "stop.js:32 place4"},
{(const void*)w3931, "form3.js:39 function"},
{(const void*)f3962, "form3.js:137 bb"}, {(const void*)w3962, "form3.js:137 bb"},
{(const void*)w4091, "houses.js:36 at"},
{(const void*)w4092, "houses.js:36 sheet"},
{(const void*)f4198, "meet.js:82 at14"},
{(const void*)f4242, "lines.js:17 up6"},
{(const void*)w4301, "wetland.js:14 function"},
{(const void*)f4332, "skin.js:20 bare6"},
{(const void*)w4365, "solid.js:10 function"},
{(const void*)w4369, "solid.js:12 tone"},
{(const void*)w4370, "solid.js:12 function"},
{(const void*)w4385, "solid.js:23 function"},
{(const void*)w4426, "solid.js:61 function"},
{(const void*)f4628, "out.js:79 s2"},
{(const void*)f4650, "moonview.js:30 h4"},
{(const void*)f4846, "builder.js:122 under12"},
{(const void*)w4890, "builder.js:46 function"},
{(const void*)w5077, "career.js:676 function"},
{(const void*)w5147, "career.js:854 function"},
{(const void*)w5189, "career.js:924 function"},
{(const void*)w5193, "career.js:925 function"},
{(const void*)w5195, "career.js:926 function"},
{(const void*)w5290, "shoprudy.js:50 function"},
{(const void*)w5337, "shopunder.js:33 function"},
{(const void*)w5359, "shopollie.js:20 function"},
{(const void*)w5554, "shopshed.js:17 function"},
{(const void*)f5598, "shopshed.js:162 pushed"},
{(const void*)w5608, "shopshed.js:173 function"},
{(const void*)w5614, "shopshed.js:186 fx"},
{(const void*)f5659, "shopshed.js:237 x"},
{(const void*)w5661, "shopshed.js:238 view"},
{(const void*)w5688, "shopshed.js:263 function"},
{(const void*)w5796, "shopacts.js:62 draw"},
{(const void*)f5809, "shopacts.js:80 blower"}, {(const void*)w5809, "shopacts.js:80 blower"},
{(const void*)w5817, "shopacts.js:91 function"},
{(const void*)w5998, "storyart.js:152 function"},
{(const void*)f6074, "main.js:476 callCareer"}, {(const void*)w6074, "main.js:476 callCareer"},
{(const void*)f6083, "main.js:534 free3"},
{(const void*)w6104, "shim.js:2 function"},
{(const void*)w6106, "clocks.js:1 ADDED"},
{(const void*)w6133, "draw.js:7 fix"},
{(const void*)w6359, "dials2.js:269 back"},
{(const void*)w6407, "dials2.js:381 back"},
{(const void*)w6516, "dials.js:138 figs"},
{(const void*)w6552, "dials.js:192 block"},
{(const void*)w6663, "dials.js:416 function"},
{(const void*)w6670, "dials.js:422 live"},
{(const void*)w6685, "dials.js:438 Y"},
{(const void*)w6764, "clocks.js:20 v"},
{(const void*)w6805, "clocks.js:201 function"},
{(const void*)w6916, "report.js:37 function"},
{(const void*)w6924, "report.js:46 function"},
{(const void*)w6953, "noise.js:2 mix3"},
{(const void*)w7012, "shelter.js:16 within"},
{(const void*)w7178, "germanyview.js:89 function"},
{(const void*)w7305, "alpsview.js:44 function"},
{(const void*)w7351, "alpsview.js:124 stags"},
{(const void*)w7701, "roadfine.js:44 function"},
{(const void*)w7735, "roadhorn.js:10 classOf"},
{(const void*)w7855, "roadknown.js:7 fresh"},
{(const void*)w7879, "roadroom.js:15 brave"},
{(const void*)w8051, "figure.js:26 work"},
{(const void*)w8097, "figure.js:73 shrug"},
{(const void*)w8132, "figure.js:108 pushup"},
{(const void*)w8379, "roadstop.js:129 function"},
{(const void*)w8398, "roadstop.js:181 function"},
{(const void*)w8430, "stationlocal.js:23 busker"},
{(const void*)w8443, "stationlocal.js:35 function"},
{(const void*)g8488, "stationplays.js:76 function"}, {(const void*)w8488, "stationplays.js:76 function"},
{(const void*)w8512, "stationplays.js:92 function"},
{(const void*)g8545, "stationplays.js:108 function"}, {(const void*)w8545, "stationplays.js:108 function"},
{(const void*)w8585, "stationlife.js:31 function"},
{(const void*)w8599, "stationlife.js:61 flap"},
{(const void*)w8684, "stationlife.js:173 function"},
{(const void*)w8835, "roadsky.js:77 jet"},
{(const void*)w8857, "roadherd.js:22 function"},
{(const void*)w8935, "carpipes.js:18 function"},
{(const void*)w9035, "shopthings.js:1 bottles"},
{(const void*)w9092, "roadage.js:47 soft_"},
{(const void*)w9160, "roadage.js:123 function"},
{(const void*)w9164, "roadage.js:130 function"},
{(const void*)w9174, "roadage.js:144 function"},
{(const void*)w9210, "cloudpaint.js:92 cb"},
{(const void*)w9223, "cloudpaint.js:142 hook"},
{(const void*)w9291, "weather.js:58 function"},
{(const void*)w9357, "wild.js:66 bin"},
{(const void*)w9427, "weatherview.js:54 between"},
{(const void*)w9473, "weatherview.js:145 at"},
{(const void*)w9491, "shopthings.js:26 l"},
{(const void*)w9515, "shopthings.js:54 function"},
{(const void*)w9518, "shopthings.js:59 jack"},
{(const void*)w9573, "shopthings.js:133 robot"},
{(const void*)w9584, "shopthings.js:140 brick"},
{(const void*)f9828, "alpssights.js:46 way3"},
{(const void*)w9881, "alpsvillage.js:16 draw"},
{(const void*)f9932, "alpsland.js:17 mat5"}, {(const void*)w9932, "alpsland.js:17 mat5"},
{(const void*)w10024, "alpslittles.js:43 cheesefire"},
{(const void*)w10054, "alps.js:4 open4"},
{(const void*)w10067, "alps.js:45 function"},
{(const void*)w10078, "alps.js:88 function"},
{(const void*)w10211, "nevadaview.js:278 hitcher"},
{(const void*)w10292, "nevadaland.js:104 rooms"},
{(const void*)w10326, "nevadaregions.js:7 regions5"},
{(const void*)w10376, "nevadasights.js:8 cars2"},
{(const void*)w10417, "nevadasights.js:51 function"},
{(const void*)w10428, "nevadasights.js:66 volcano"},
{(const void*)w10434, "nevadasights.js:75 function"},
{(const void*)w10556, "nevadalittles.js:52 cottontail"},
{(const void*)w10575, "nevadalittles.js:80 limo"},
{(const void*)w10603, "nevadalittles.js:112 muledeer"},
{(const void*)w10616, "nevadalittles.js:127 function"},
{(const void*)w10814, "africahouses.js:6 day10"},
{(const void*)w10832, "africalittles.js:15 shirtOf"},
{(const void*)w10853, "africalittles.js:37 impala"},
{(const void*)w10878, "africalittles.js:51 springboks"},
{(const void*)w10908, "africalittles.js:76 footballkids"},
{(const void*)w10920, "africalittles.js:85 nightgrill"},
{(const void*)w10979, "africaview.js:45 function"},
{(const void*)f11034, "stalls.js:9 X"},
{(const void*)w11071, "africamarket.js:12 function"},
{(const void*)w11078, "africamarket.js:17 function"},
{(const void*)w11180, "asiaview.js:53 taro"},
{(const void*)w11242, "asiaview.js:299 tarp2"},
{(const void*)w11258, "asiaview.js:321 function"},
{(const void*)w11276, "asiaview.js:352 fallen"},
{(const void*)w11308, "asiaplaces.js:12 fan"},
{(const void*)w11403, "asiaplaces.js:241 latex"},
{(const void*)w11444, "africaplaces.js:122 tasting"},
{(const void*)f11453, "africaplaces.js:134 side7"},
{(const void*)w11486, "africaplaces.js:168 desertwell"},
{(const void*)w11534, "africaplaces.js:231 blanketriders"},
{(const void*)w11537, "africaplaces.js:233 function"},
{(const void*)w11542, "africa.js:8 function"},
{(const void*)w11695, "asia.js:20 beach2"},
{(const void*)w11700, "asia.js:35 ground"},
{(const void*)w11718, "asia.js:101 species"},
{(const void*)w11737, "floridaview.js:17 swim"},
{(const void*)w11756, "floridaview.js:31 mangrove"},
{(const void*)w11787, "floridaview.js:157 launch"},
{(const void*)w12045, "floridaplaces.js:233 function"},
{(const void*)w12077, "floridaplaces.js:268 paddleboards"},
{(const void*)w12176, "florida.js:76 function"},
{(const void*)w12209, "moonlock.js:23 rest"},
{(const void*)w12259, "moonstamp.js:30 text"},
{(const void*)w12296, "moontown.js:9 charOf"},
{(const void*)w12327, "moontown.js:50 bed"},
{(const void*)w12393, "mooncity.js:5 hx5"},
{(const void*)w12405, "mooncity.js:15 ground"},
{(const void*)w12426, "mooncity.js:88 BENCH"},
{(const void*)w12482, "moonlockview.js:15 ribs"},
{(const void*)w12522, "moonlockview.js:125 bystander"},
{(const void*)w12677, "japankit.js:9 JF"},
{(const void*)w12771, "japantokyo.js:18 function"},
{(const void*)w12890, "japanplaces.js:60 rockpair"},
{(const void*)w12955, "japanlittles.js:40 bump"},
{(const void*)w12977, "japanlittles.js:65 roadwork"},
{(const void*)w12993, "japanlittles.js:81 tanukis"},
{(const void*)w13097, "japan.js:5 during"},
{(const void*)w13109, "japan.js:19 hills3"},
{(const void*)w13220, "rails.js:15 function"},
{(const void*)w13233, "rails.js:28 function"},
{(const void*)f13246, "rails.js:62 place9"},
{(const void*)w13282, "sites.js:15 function"},
{(const void*)w13309, "sites.js:50 camper"},
{(const void*)w13452, "mend.js:6 four"},
{(const void*)w13556, "moon.js:66 field"},
{(const void*)w13573, "moon.js:74 function"},
{(const void*)f13622, "moon.js:120 Q2"},
{(const void*)w13671, "moon.js:155 o"},
{(const void*)w13741, "moon.js:186 constructor"},
{(const void*)w13747, "moon.js:194 function"},
{(const void*)w13749, "moon.js:200 crowd"},
{(const void*)w13896, "cast.js:31 where"},
{(const void*)w14031, "scene.js:124 function"},
{(const void*)w14033, "scene.js:124 function"},
{(const void*)w14045, "scene.js:134 function"},
{(const void*)f14196, "scene.js:303 quad2"},
{(const void*)w14212, "scene.js:330 bare"},
{(const void*)w14272, "pen.js:30 gb"},
{(const void*)w14403, "traffic.js:223 nose"},
{(const void*)w14510, "traffic.js:405 back"},
{(const void*)w14542, "traffic.js:464 back"},
{(const void*)w14567, "traffic.js:493 function"},
{(const void*)w14682, "traffic.js:669 face"},
{(const void*)w14696, "eight.js:4 function"},
{(const void*)w14712, "eight.js:80 dash"},
{(const void*)w14749, "eight.js:507 draw"},
{(const void*)w14751, "eight.js:517 rear"},
{(const void*)w14842, "young.js:430 draw"},
{(const void*)w14868, "young.js:644 draw"},
{(const void*)w14891, "street.js:9 round11"},
{(const void*)w14929, "street.js:325 rear"},
{(const void*)f15268, "out.js:18 e"},
{(const void*)w15275, "out.js:26 box"},
{(const void*)w15391, "herd.js:25 function"},
{(const void*)f15439, "moonview.js:89 quad2"},
{(const void*)w15542, "hall.js:7 after"},
{(const void*)w15582, "view.js:54 function"},
{(const void*)f15650, "room.js:12 at14"},
{(const void*)w15666, "room.js:32 strip"},
{(const void*)w15706, "young.js:39 door"},
{(const void*)w15780, "cars2.js:57 door"},
{(const void*)w15921, "scene.js:160 constructor"},
{(const void*)w16065, "crash.js:12 constructor"},
{(const void*)w16165, "strip.js:35 mood"},
{(const void*)f16167, "strip.js:38 m3"},
{(const void*)w16214, "profile.js:5 keys3"},
{(const void*)w16253, "garage.js:38 function"},
{(const void*)w16370, "crowd.js:244 function"},
{(const void*)w16506, "surroundlife.js:105 function"},
{(const void*)w16543, "surroundlife.js:145 function"},
{(const void*)w16565, "surroundlife.js:168 function"},
{(const void*)w16761, "surround.js:161 function"},
{(const void*)w16799, "surround.js:198 step"},
{(const void*)w16887, "station.js:76 function"},
{(const void*)w16888, "station.js:81 life"},
{(const void*)w16992, "radio.js:40 step"},
{(const void*)w17022, "announcer.js:48 function"},
{(const void*)g17025, "announcer.js:54 load"}, {(const void*)w17025, "announcer.js:54 load"},
{(const void*)w17170, "stage.js:144 function"},
{(const void*)w17224, "venue.js:73 back"},
{(const void*)w17377, "tour.js:59 waits"},
{(const void*)w17586, "story.js:110 none"},
{(const void*)w17590, "story.js:119 ask"},
{(const void*)w17614, "story.js:161 then"},
{(const void*)w17630, "story.js:194 log"},
{(const void*)w17662, "story.js:252 tease"},
{(const void*)w17817, "story.js:514 function"},
{(const void*)w17851, "career.js:81 by2"},
{(const void*)w17852, "career.js:82 a"},
{(const void*)w17855, "career.js:111 whose"},
{(const void*)w17886, "career.js:209 die"},
{(const void*)w17899, "career.js:237 shortK"},
{(const void*)w18002, "career.js:482 sitPay"},
{(const void*)w18435, "careerrun.js:38 to"},
{(const void*)w18533, "shopmarta.js:1 LIVE"},
{(const void*)w18670, "shopollie.js:36 function"},
{(const void*)w18716, "shopollie.js:107 function"},
{(const void*)w18744, "shopollie.js:137 function"},
{(const void*)w18931, "shophome.js:77 function"},
{(const void*)w19018, "shophome.js:144 function"},
{(const void*)w19030, "shopshed.js:5 S19"},
{(const void*)w19070, "shopshed.js:66 plan"},
{(const void*)w19071, "shopshed.js:66 key"},
{(const void*)w19225, "shoplife.js:25 at"},
{(const void*)w19281, "shoplife.js:42 at"},
{(const void*)w19573, "shopdeal.js:47 back"},
{(const void*)w19616, "shopbig.js:9 spot5"},
{(const void*)w19618, "shopbig.js:38 sec6"},
{(const void*)w19757, "firstplaces.js:155 sign"},
{(const void*)w19848, "firstevening.js:165 things"},
{(const void*)w19913, "tin.js:55 wall"},
{(const void*)w19930, "tin.js:87 function"},
{(const void*)w19982, "lastweek.js:69 function"},
{(const void*)w19996, "lastweek.js:92 function"},
{(const void*)w20232, "storynear.js:85 patch4"},
{(const void*)w20300, "storyart.js:79 live"},
{(const void*)w20342, "storyart.js:100 function"},
{(const void*)w20373, "storyart.js:119 function"},
{(const void*)w20505, "storyart.js:187 function"},
{(const void*)w20748, "careerview.js:119 function"},
{(const void*)w20772, "careerview.js:146 function"},
{(const void*)w20779, "careerview.js:157 function"},
{(const void*)w20797, "careerview.js:178 function"},
{(const void*)w20937, "main.js:84 tick"},
{(const void*)w21069, "main.js:299 function"},
{(const void*)w21147, "main.js:373 function"},
{(const void*)w21216, "main.js:424 function"},
{(const void*)w21293, "main.js:495 keep3"},
{(const void*)w21312, "main.js:500 function"},
{(const void*)w21376, "makerwork.js:4 go3"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
