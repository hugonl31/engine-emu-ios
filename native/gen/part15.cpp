#include "game.hpp"
// inside 9157
double f25(Value w_7181, Value s2_7182) { Globals& G = *now_; 
double k_7183 = 0.0;
for (Walk t244(({ const Value t245 = w_7181; ({ const Value t246[] = {Value((num(s2_7182) - 20.0)), add(s2_7182, Value(20.0)), TX(47)}; invoke(t245, NM(74), SITE(156), t246, uint32_t(3)); }); })); t244.next();) { Value t_7184 = t244.now();
if (!truthy(get(t_7184, NM(76), SITE(157)))) {
(void)(k_7183 = ({ double t250 = k_7183; Jmax(t250, ({ Value t249 = ({ const Value t247[] = {Value((num(s2_7182) - num(get(t_7184, NM(77), SITE(158))))), Value((-1.0)), Value(15.0)}; call(G.ease_225, undefined, t247, uint32_t(3)); }); (num(t249) * (1.0 - num(({ const Value t248[] = {Value((num(s2_7182) - num(get(t_7184, NM(75), SITE(159))))), Value((-15.0)), Value(1.0)}; call(G.ease_225, undefined, t248, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7181, NM(78), SITE(160)), NM(49), SITE(161)), TX(42)) && (k_7183 < 0.4))) {
for (Walk t251(({ const Value t252 = w_7181; ({ const Value t253[] = {Value((num(s2_7182) - 20.0)), add(s2_7182, Value(20.0)), TX(48)}; invoke(t252, NM(74), SITE(162), t253, uint32_t(3)); }); })); t251.next();) { Value g_7185 = t251.now();
(void)(k_7183 = ({ double t257 = k_7183; Jmax(t257, ({ double t256 = (0.4 * num(({ const Value t254[] = {Value((num(s2_7182) - num(get(g_7185, NM(77), SITE(163))))), Value((-1.0)), Value(9.0)}; call(G.ease_225, undefined, t254, uint32_t(3)); }))); (t256 * (1.0 - num(({ const Value t255[] = {Value((num(s2_7182) - num(get(g_7185, NM(75), SITE(164))))), Value((-9.0)), Value(1.0)}; call(G.ease_225, undefined, t255, uint32_t(3)); })))); })); }));
}
}
return k_7183;
}
// leg3 9436
Value f54(double d_7378, double s2_7350, double co_7351, bool back5_7346, Value o_7344, double sway2_7358, double hip_7352, Value L3_7354) { 
double swing3_7379 = ((d_7378 > 0.0) ? s2_7350 : (-s2_7350)); double lift6_7380 = (Jmax(0.0, ((d_7378 > 0.0) ? co_7351 : (-co_7351))) * 0.12); double X_7381 = (d_7378 * 0.09); double y_7382 = ((0.05 + lift6_7380) + (((back5_7346 ? 0.045 : (-0.02)) * swing3_7379) * 0.6)); double kx2_7383 = (X_7381 * 1.12); double ky2_7384 = (0.46 + (lift6_7380 * 0.55)); Value bare6_7385 = ({ const Value t532 = get(o_7344, NM(141), SITE(426)); truthy(t532) ? t532 : get(o_7344, NM(138), SITE(427)); });
(void)({ Value t533 = listed({listed({Value(((d_7378 * 0.085) + sway2_7358)), Value((hip_7352 - 0.03))}), listed({Value(kx2_7383), Value(ky2_7384)}), listed({Value(X_7381), Value(y_7382)})}); f51(t533, 0.125, (truthy(bare6_7385) ? get(o_7344, NM(133), SITE(428)) : get(o_7344, NM(131), SITE(429))), L3_7354); });
if (truthy(get(o_7344, NM(141), SITE(430)))) {
(void)({ Value t534 = listed({listed({Value(((d_7378 * 0.085) + sway2_7358)), Value((hip_7352 - 0.03))}), listed({Value(kx2_7383), Value((ky2_7384 + 0.05))})}); f51(t534, 0.15, get(o_7344, NM(131), SITE(431)), L3_7354); });
}
(void)({ Value t536 = listed({listed({Value(X_7381), Value((y_7382 - 0.005))}), listed({Value((X_7381 + (d_7378 * 0.02))), Value(((y_7382 - 0.02) - (back5_7346 ? 0.0 : 0.015)))})}); f51(t536, 0.085, ({ const Value t535 = get(o_7344, NM(134), SITE(432)); truthy(t535) ? t535 : TX(64); }), L3_7354); });
return undefined;
}
// function 12091
Value w197(const Call& c) { (void)c;     Value p_8600 = c[0]; 
return element(p_8600, 1.0);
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
// joints 19061
Value f384(Value j_9865, Box* levels_9437, Box* wished_9450, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return f363(levels_9437->v, j_9865, Value(function(w385, "", 0, {j_9865, Value(reinterpret_cast<uint64_t>(wished_9450), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2)), 8.0);
}
// function 19554
Value w424(const Call& c) { (void)c;     Value R3_9985 = c[0]; 
return ({ const Value t5271 = get(R3_9985, NM(506), SITE(3379)); truthy(t5271) ? t5271 : Value(0.0); });
}
// step4 19612
Value f433(Value s2_10013, Value t_10014, Value at14_9486, Box* find2_9466, Box* sky2_9481, Box* windAt_9484, Box* land_9428, Box* self2_9492, Box* here3_9465, Box* seed2_9426, Box* of3_9480, Box* day0_9434, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* blend4_9470, Box* REG_9429, Box* EDGE6_9469) { if (missing(t_10014)) t_10014 = Value(12.0); 
Value a2_10015 = f361(s2_10013, t_10014, find2_9466, sky2_9481, windAt_9484, land_9428, self2_9492, here3_9465, seed2_9426, of3_9480, day0_9434, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462, blend4_9470, REG_9429, EDGE6_9469);
return listed({get(a2_10015, NM(391), SITE(3392)), get(a2_10015, NM(40), SITE(3393)), get(a2_10015, NM(104), SITE(3394)), ({ const Value t5296 = get(a2_10015, NM(509), SITE(3395)); !t5296.none() ? t5296 : get(a2_10015, NM(488), SITE(3396)); }), get(a2_10015, NM(273), SITE(3397))});
}
Value w433(const Call& c) { (void)c; const Value at14_9486 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_9481 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_9484 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_9492 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f433(c[0], c[1], at14_9486, find2_9466, sky2_9481, windAt_9484, land_9428, self2_9492, here3_9465, seed2_9426, of3_9480, day0_9434, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462, blend4_9470, REG_9429, EDGE6_9469)); }
// function 32158
Value w1020(const Call& c) { (void)c;     Value a2_13114 = c[0]; 
return ({ const Value t15472 = ({ 0.0; undefined; }); set(a2_13114, NM(57), t15472, SITE(9887)); t15472; });
}
// function 32746
Value w1119(const Call& c) { (void)c;     Value b_13317 = c[0]; 
return ({ const Value t16824 = b_13317; ({ const Value t16825[] = {Value(1.0)}; invoke(t16824, NM(924), SITE(10761), t16825, uint32_t(1)); }); });
}
// function 36665
Value w1436(const Call& c) { (void)c;     Value a2_14206 = c[0]; 
return ({ const Value t22923 = a2_14206; ({ const Value t22924[] = {TX(731), Value(2.0)}; invoke(t22923, NM(922), SITE(14825), t22924, uint32_t(2)); }); });
}
// f3 44318
Value f1584(Value s2_15295, Value r_15296, Value w_15297) { 
double c2_15298 = std::cos(num(get(s2_15295, NM(122), SITE(16682)))); double d_15299 = std::sin(num(get(s2_15295, NM(122), SITE(16683))));
return listed({Value(({ double t25395 = (num(r_15296) * c2_15298); (t25395 - (num(w_15297) * d_15299)); })), Value(({ double t25396 = (num(r_15296) * d_15299); (t25396 + (num(w_15297) * c2_15298)); }))});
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
// disc 45540
Value f1677(Value m3_15846, bool fine_15851, Value base10_15591, Value ctx_15563, Value line8_15850, Value lv_15576, Value tone3_15581, double fin2_15578, Value blur3_15844, double turn5_15845, double u_15589) { Globals& G = *now_; 
if ((!truthy(get(m3_15846, NM(231), SITE(17961))) || !fine_15851)) {
return undefined;
}
const Value t27099 = listOf(get(m3_15846, NM(231), SITE(17962))); Value A3_15861 = element(t27099, 0.0); Value B12_15862 = element(t27099, 1.0); Value H6_15863 = element(t27099, 3.0);
(void)f1673(Value(function(w1678, "", 0, {A3_15861, B12_15862, base10_15591, ctx_15563, line8_15850, tone3_15581, Value(u_15589)}, 2)), ctx_15563, turn5_15845);
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t27101 = ({ const Value t27100[] = {TX(217)}; call(tone3_15581, undefined, t27100, uint32_t(1)); }); set(ctx_15563, NM(25), t27101, SITE(17963)); t27101; });
(void)({ const double t27103 = ({ double t27102 = (num(base10_15591) * fin2_15578); (t27102 * (1.0 - num(blur3_15844))); }); set(ctx_15563, NM(45), Value(t27103), SITE(17964)); t27103; });
(void)({ const Value t27104 = ctx_15563; invoke(t27104, NM(159), SITE(17965), nullptr, uint32_t(0)); });
{ double k2_15864 = 0.0;
for (; ({ double t27106 = k2_15864; (t27106 < (num(H6_15863) * 3.0)); }); (k2_15864 = (k2_15864 + 1.0))) {
{
double t_15865 = ({ double t27108 = ({ double t27107 = k2_15864; (t27107 * G.TAU22_1286); }); (t27108 / (num(H6_15863) * 3.0)); }); Value q2_15866 = add(B12_15862, Value(({ double t27110 = (num(A3_15861) - num(B12_15862)); (t27110 * num(({ Value t27109 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t27109, Jmod(k2_15864, 3.0)); }))); }))); double x2_15867 = (num(q2_15866) * std::cos(t_15865)); double y2_15868 = (num(q2_15866) * std::sin(t_15865));
(void)({ const Value t27111 = ctx_15563; ({ const Value t27112[] = {Value((x2_15867 + 0.42)), Value(y2_15868)}; invoke(t27111, NM(166), SITE(17966), t27112, uint32_t(2)); }); });
(void)({ const Value t27113 = ctx_15563; ({ const Value t27114[] = {Value(x2_15867), Value(y2_15868), Value(0.42), Value(0.0), Value(G.TAU22_1286)}; invoke(t27113, NM(175), SITE(17967), t27114, uint32_t(5)); }); });
}
} }
(void)({ const Value t27115 = ctx_15563; invoke(t27115, NM(161), SITE(17968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27116 = base10_15591; set(ctx_15563, NM(45), t27116, SITE(17969)); t27116; });
(void)({ const Value t27118 = ({ const Value t27117[] = {TX(1551)}; call(tone3_15581, undefined, t27117, uint32_t(1)); }); set(ctx_15563, NM(158), t27118, SITE(17970)); t27118; });
(void)({ const double t27119 = 1.3; set(ctx_15563, NM(162), Value(t27119), SITE(17971)); t27119; });
(void)({ const Value t27120 = ctx_15563; invoke(t27120, NM(159), SITE(17972), nullptr, uint32_t(0)); });
{ double k2_15869 = 0.0;
for (; (k2_15869 < 6.0); (k2_15869 = (k2_15869 + 1.0))) {
{
double t_15870 = (({ double t27122 = k2_15869; (t27122 * G.TAU22_1286); }) / 6.0);
(void)({ const Value t27123 = ctx_15563; ({ const Value t27124[] = {Value(((num(get(m3_15846, NM(1073), SITE(17973))) * 0.7) * std::cos((t_15870 - 0.3)))), Value(((num(get(m3_15846, NM(1073), SITE(17974))) * 0.7) * std::sin((t_15870 - 0.3))))}; invoke(t27123, NM(166), SITE(17975), t27124, uint32_t(2)); }); });
(void)({ const Value t27125 = ctx_15563; ({ const Value t27126[] = {Value((num(add(B12_15862, Value(0.5))) * std::cos(t_15870))), Value((num(add(B12_15862, Value(0.5))) * std::sin(t_15870)))}; invoke(t27125, NM(165), SITE(17976), t27126, uint32_t(2)); }); });
}
} }
(void)({ const Value t27127 = ctx_15563; invoke(t27127, NM(163), SITE(17977), nullptr, uint32_t(0)); });
return undefined;
}
// function 46726
Value w1700(const Call& c) { Globals& G = *now_; (void)c;     Value p_16000 = c[0]; 
return ({ const Value t27552[] = {p_16000, Value(72.0)}; call(G.cells_1373, undefined, t27552, uint32_t(2)); });
}
// soft3 50144
Value f1760(Value c2_16975, Value x_16976, Value y_16977, Value rx_16978, Value ry_16979, Value col_16980, Value a2_16981) { Globals& G = *now_; 
if ((less(a2_16981, Value(0.006), 0) || !G.DOM9_1481)) {
return undefined;
}
Value q2_16982 = listed({Value(double(i32(num(element(col_16980, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16980, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16980, 2.0))) >> (u32(3.0) & 31)))}); double id_16983 = ({ double t29131 = ({ double t29130 = double(int32_t(u32(num(element(q2_16982, 0.0))) << (u32(10.0) & 31))); double(i32(t29130) | i32(double(int32_t(u32(num(element(q2_16982, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29131) | i32(num(element(q2_16982, 2.0)))); });
Value p_16984 = ({ const Value t29132 = G.puffs_1482; ({ const Value t29133[] = {Value(id_16983)}; invoke(t29132, NM(176), SITE(19066), t29133, uint32_t(1)); }); });
if (!truthy(p_16984)) {
{
if (less(get(G.puffs_1482, NM(177), SITE(19067)), Value(40.0), 1)) {
(void)({ const Value t29134 = G.puffs_1482; invoke(t29134, NM(178), SITE(19068), nullptr, uint32_t(0)); });
}
(void)(p_16984 = ({ const Value t29135 = global(NM(5), SITE(19069)); ({ const Value t29136[] = {TX(18)}; invoke(t29135, NM(39), SITE(19070), t29136, uint32_t(1)); }); }));
(void)({ Value t29139 = p_16984; ({ const double t29138 = ({ const double t29137 = 48.0; set(p_16984, NM(40), Value(t29137), SITE(19071)); t29137; }); set(t29139, NM(27), Value(t29138), SITE(19072)); t29138; }); });
Value g_16986 = ({ const Value t29140 = p_16984; ({ const Value t29141[] = {TX(19)}; invoke(t29140, NM(41), SITE(19073), t29141, uint32_t(1)); }); }); Value r_16987 = ({ const Value t29142 = g_16986; ({ const Value t29143[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29142, NM(42), SITE(19074), t29143, uint32_t(6)); }); }); Value t_16988 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16982, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16982, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16982, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29144 = r_16987; ({ const Value t29145[] = {Value(0.0), glue({TX(85), t_16988, TX(1618)})}; invoke(t29144, NM(43), SITE(19075), t29145, uint32_t(2)); }); });
(void)({ const Value t29146 = r_16987; ({ const Value t29147[] = {Value(0.35), glue({TX(85), t_16988, TX(1619)})}; invoke(t29146, NM(43), SITE(19076), t29147, uint32_t(2)); }); });
(void)({ const Value t29148 = r_16987; ({ const Value t29149[] = {Value(0.7), glue({TX(85), t_16988, TX(1620)})}; invoke(t29148, NM(43), SITE(19077), t29149, uint32_t(2)); }); });
(void)({ const Value t29150 = r_16987; ({ const Value t29151[] = {Value(1.0), glue({TX(85), t_16988, TX(254)})}; invoke(t29150, NM(43), SITE(19078), t29151, uint32_t(2)); }); });
(void)({ const Value t29152 = r_16987; set(g_16986, NM(25), t29152, SITE(19079)); t29152; });
(void)({ const Value t29153 = g_16986; ({ const Value t29154[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29153, NM(44), SITE(19080), t29154, uint32_t(4)); }); });
(void)({ const Value t29155 = G.puffs_1482; ({ const Value t29156[] = {Value(id_16983), p_16984}; invoke(t29155, NM(179), SITE(19081), t29156, uint32_t(2)); }); });
}
}
Value was_16985 = get(c2_16975, NM(45), SITE(19082));
(void)({ const double t29157 = (num(was_16985) * Jmin(1.0, num(a2_16981))); set(c2_16975, NM(45), Value(t29157), SITE(19083)); t29157; });
(void)({ const Value t29158 = c2_16975; ({ const Value t29159[] = {p_16984, Value((num(x_16976) - num(rx_16978))), Value((num(y_16977) - num(ry_16979))), Value((num(rx_16978) * 2.0)), Value((num(ry_16979) * 2.0))}; invoke(t29158, NM(46), SITE(19084), t29159, uint32_t(5)); }); });
(void)({ const Value t29160 = was_16985; set(c2_16975, NM(45), t29160, SITE(19085)); t29160; });
return undefined;
}
Value w1760(const Call& c) { (void)c;  return Value(f1760(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 52353
Value w1797(const Call& c) { Globals& G = *now_; (void)c;   const double base10_17184 = num(c.fn->held_()[0]); const double mid5_17156 = num(c.fn->held_()[1]); const Value dip2_17155 = c.fn->held_()[2]; const Value sd_17153 = c.fn->held_()[3]; Box* e_17183 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_17143 = c.fn->held_()[5];  Value p_17186 = c[0]; 
return Value(({ Value t29924 = element(p_17186, 1.0); (num(t29924) - (({ double t29923 = (base10_17184 + ((num(element(p_17186, 3.0)) - mid5_17156) * num(dip2_17155))); (t29923 + (0.5 * num(({ const Value t29921[] = {sd_17153, Value(995.0), Value(({ double t29922 = (num(element(p_17186, 3.0)) / 14.0); (t29922 + (num(e_17183->v) * 0.3)); }))}; call(G.noise_227, undefined, t29921, uint32_t(3)); })))); }) * num(m3_17143))); }));
}
// function 52398
Value w1806(const Call& c) { (void)c;   const double w_17228 = num(c.fn->held_()[0]); const Value c2_17132 = c.fn->held_()[1]; const Value PX_17136 = c.fn->held_()[2]; const Value z_17142 = c.fn->held_()[3]; const Value m3_17143 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  const Value t29951 = listOf(c[0]); Value x_17232 = element(t29951, 0.0); Value v_17233 = element(t29951, 1.0); Value e_17234 = c[1]; 
Value g_17235 = f1799(Value((num(x_17232) - ((w_17228 * num(e_17234)) / 4.0))), v_17233, PX_17136, z_17142, m3_17143, PY_17137, world_17138);
(void)({ const Value t29952 = c2_17132; const Value t29953 = element(t29952, (truthy(e_17234) ? TX(102) : TX(103))); ({ const Value t29954[] = {element(g_17235, 0.0), element(g_17235, 1.0)}; call(t29953, t29952, t29954, uint32_t(2)); }); });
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
// lane_ 55462
Value f1990(Value o_18993, double a3_18994, Box* view10_18611, Value box10_18574, Box* w_18578, Box* f3_18594, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
double d_18995 = (num(get(o_18993, NM(327), SITE(21866))) - num(view10_18611->v));
(void)(d_18995 = ({ double t33843 = d_18995; (t33843 - ({ double t33842 = G.TAU33_1691; (t33842 * Jround(({ double t33841 = d_18995; (t33841 / G.TAU33_1691); }))); })); }));
return listed({({ Value t33846 = ({ Value t33844 = get(box10_18574, NM(7), SITE(21867)); add(t33844, Value((num(w_18578->v) * 0.5))); }); add(t33846, Value((num(f3_18594->v) * (truthy(get(st4_18576, NM(15), SITE(21868))) ? d_18995 : std::tan(num(({ const Value t33845[] = {Value(d_18995), Value((-1.4)), Value(1.4)}; call(G.clamp4_222, undefined, t33845, uint32_t(3)); }))))))); }), Value(({ double t33848 = (a3_18994 * (1.0 - num(({ const Value t33847[] = {Value(std::fabs(d_18995)), Value(1.0), Value(1.3)}; call(G.ease_225, undefined, t33847, uint32_t(3)); })))); (t33848 * (1.0 - (num(get(here3_18601->v, NM(186), SITE(21869))) * 0.9))); }))});
}
// stones 57835
Value f2126(Value g_20040, Value zf_20041, Box* X02_18707, Box* X12_18708, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Value world_18575, Box* c2_18573, Box* along3_18784, Box* L3_18630, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double a2_20042 = ({ Value t36745 = get(g_20040, NM(95), SITE(23543)); Jmax(num(t36745), (num(X02_18707->v) - 6.0)); }); double b_20043 = ({ Value t36746 = get(g_20040, NM(96), SITE(23544)); Jmin(num(t36746), num(add(X12_18708->v, Value(6.0)))); });
if ((b_20043 <= a2_20042)) {
return undefined;
}
double m3_20044 = (num(f3_18594->v) / num(add(({ const Value t36747[] = {Value(((a2_20042 + b_20043) / 2.0))}; call(zf_20041, undefined, t36747, uint32_t(1)); }), dz_18586->v))); double fade2_20045 = (1.0 - (0.7 * num(({ const Value t36748[] = {Value(((num(smear_18673->v) * m3_20044) / 16.0))}; call(G.clamp4_222, undefined, t36748, uint32_t(1)); })))); bool wall4_20046 = equal(get(g_20040, NM(56), SITE(23545)), Value(1.0));
(void)({ const Value t36749 = c2_18573->v; invoke(t36749, NM(159), SITE(23546), nullptr, uint32_t(0)); });
if (wall4_20046) {
{
Value XS_20051 = f2108(Value(a2_20042), Value(b_20043), Value(3.0));
(void)({ const Value t36750 = XS_20051; ({ const Value t36751[] = {Value(function(w2129, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), zf_20041, Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), g_20040, Value(m3_20044)}, 2))}; invoke(t36750, NM(21), SITE(23547), t36751, uint32_t(1)); }); });
{ double i_20056 = (num(lengthOf(XS_20051, SITE(23548))) - 1.0);
for (; (i_20056 >= 0.0); (i_20056 = (i_20056 - 1.0))) {
(void)({ const Value t36753 = c2_18573->v; ({ Arr* t36754 = array(1); spread(t36754, f2127(element(XS_20051, i_20056), PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t36754r = invoke(t36753, NM(165), SITE(23549), t36754->a, uint32_t(t36754->n)); keep(t36754); t36754r; }); });
} }
(void)({ const Value t36755 = c2_18573->v; invoke(t36755, NM(164), SITE(23550), nullptr, uint32_t(0)); });
}
} else {
{ double X_20057 = (std::ceil(((a2_20042 + 0.9) / 5.0)) * 5.0);
for (; (X_20057 < (b_20043 - 0.9)); (void)(X_20057 = (X_20057 + 5.0))) {
{
const Value t36757 = listOf(f2127(Value(X_20057), PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20058 = element(t36757, 0.0); Value y_20059 = element(t36757, 1.0); double W8_20060 = ((1.7 * m3_20044) + ((num(smear_18673->v) * m3_20044) * 0.5));
(void)({ const Value t36758 = c2_18573->v; ({ const Value t36759[] = {x_20058, Value((num(y_20059) - (0.55 * m3_20044))), Value(W8_20060), Value(((0.55 * m3_20044) + 1.0))}; invoke(t36758, NM(214), SITE(23551), t36759, uint32_t(4)); }); });
}
} }
}
(void)({ Value t36764 = c2_18573->v; ({ const Value t36763 = ({ const Value t36760[] = {({ const Value t36761 = L3_18630->v; ({ const Value t36762[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36761, NM(267), SITE(23552), t36762, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t36760, uint32_t(1)); }); set(t36764, NM(25), t36763, SITE(23553)); t36763; }); });
(void)({ const Value t36765 = c2_18573->v; invoke(t36765, NM(161), SITE(23554), nullptr, uint32_t(0)); });
(void)({ Value t36771 = c2_18573->v; ({ const Value t36770 = ({ const Value t36766[] = {({ const Value t36767[] = {({ const Value t36768 = L3_18630->v; ({ const Value t36769[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36768, NM(267), SITE(23555), t36769, uint32_t(1)); }); }), G.BLACK7_1705, Value(0.42)}; call(G.mixc2_1629, undefined, t36767, uint32_t(3)); }), Value(0.6)}; call(G.css2_1628, undefined, t36766, uint32_t(2)); }); set(t36771, NM(158), t36770, SITE(23556)); t36770; }); });
(void)({ const double t36772 = 0.9; set(c2_18573->v, NM(162), Value(t36772), SITE(23557)); t36772; });
(void)({ const Value t36773 = c2_18573->v; invoke(t36773, NM(163), SITE(23558), nullptr, uint32_t(0)); });
if ((wall4_20046 && (fade2_20045 > 0.35))) {
{
(void)({ const Value t36774 = c2_18573->v; invoke(t36774, NM(159), SITE(23559), nullptr, uint32_t(0)); });
{ double X_20061 = (std::ceil((a2_20042 / 1.1)) * 1.1);
for (; (X_20061 < b_20043); (void)(X_20061 = (X_20061 + 1.1))) {
{
double j_20062 = Jround((X_20061 / 1.1)); const Value t36776 = listOf(f2127(Value(X_20061), PX_18609, zf_20041, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); Value x_20063 = element(t36776, 0.0); Value y_20064 = element(t36776, 1.0); double h5_20065 = (f2128(Value(X_20061), g_20040, m3_20044) / 0.78); double u_20066 = (truthy(double(i32(j_20062) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t36777 = c2_18573->v; ({ const Value t36778[] = {x_20063, Value((num(y_20064) - (u_20066 * h5_20065)))}; invoke(t36777, NM(166), SITE(23560), t36778, uint32_t(2)); }); });
(void)({ const Value t36779 = c2_18573->v; ({ const Value t36780[] = {x_20063, Value((num(y_20064) - (Jmin(0.78, (u_20066 + 0.38)) * h5_20065)))}; invoke(t36779, NM(165), SITE(23561), t36780, uint32_t(2)); }); });
}
} }
(void)({ const Value t36781 = f2108(Value(a2_20042), Value(b_20043), Value(3.0)); ({ const Value t36782[] = {Value(function(w2130, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), zf_20041, Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), g_20040, Value(m3_20044)}, 2))}; invoke(t36781, NM(21), SITE(23562), t36782, uint32_t(1)); }); });
(void)({ Value t36787 = c2_18573->v; ({ const Value t36786 = ({ const Value t36783[] = {({ const Value t36784 = L3_18630->v; ({ const Value t36785[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t36784, NM(267), SITE(23563), t36785, uint32_t(1)); }); }), Value((0.8 * fade2_20045))}; call(G.css2_1628, undefined, t36783, uint32_t(2)); }); set(t36787, NM(158), t36786, SITE(23564)); t36786; }); });
(void)({ const double t36788 = 0.7; set(c2_18573->v, NM(162), Value(t36788), SITE(23565)); t36788; });
(void)({ const Value t36789 = c2_18573->v; invoke(t36789, NM(163), SITE(23566), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strip5 57878
Value f2133(double d0_20082, double d1_20083, double a2_20084, Box* c2_18573, double z0_20072, Value z1_20073, Box* frost_18662, Value col_20075, Value q2_20071, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
(void)({ const Value t36818 = c2_18573->v; invoke(t36818, NM(159), SITE(23577), nullptr, uint32_t(0)); });
{ double i_20085 = 0.0;
for (; (i_20085 <= 8.0); (i_20085 = (i_20085 + 1.0))) {
(void)({ const Value t36820 = c2_18573->v; const Value t36821 = element(t36820, (truthy(i_20085) ? TX(102) : TX(103))); ({ Arr* t36822 = array(1); spread(t36822, f2132(({ const Value t36823[] = {Value(z0_20072), z1_20073, Value((i_20085 / 8.0))}; call(G.mix3_223, undefined, t36823, uint32_t(3)); }), d0_20082, z0_20072, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t36822r = call(t36821, t36820, t36822->a, uint32_t(t36822->n)); keep(t36822); t36822r; }); });
} }
{ double i_20086 = 8.0;
for (; (i_20086 >= 0.0); (i_20086 = (i_20086 - 1.0))) {
(void)({ const Value t36825 = c2_18573->v; ({ Arr* t36826 = array(1); spread(t36826, f2132(({ const Value t36827[] = {Value(z0_20072), z1_20073, Value((i_20086 / 8.0))}; call(G.mix3_223, undefined, t36827, uint32_t(3)); }), d1_20083, z0_20072, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t36826r = invoke(t36825, NM(165), SITE(23578), t36826->a, uint32_t(t36826->n)); keep(t36826); t36826r; }); });
} }
(void)({ const Value t36828 = c2_18573->v; invoke(t36828, NM(164), SITE(23579), nullptr, uint32_t(0)); });
(void)({ Value t36831 = c2_18573->v; ({ const Value t36830 = ({ const Value t36829[] = {f2232(col_20075, Value(0.7), snowy7_18661, white2_18624), Value(a2_20084)}; call(G.css2_1628, undefined, t36829, uint32_t(2)); }); set(t36831, NM(25), t36830, SITE(23580)); t36830; }); });
(void)({ const Value t36832 = c2_18573->v; invoke(t36832, NM(161), SITE(23581), nullptr, uint32_t(0)); });
return undefined;
}
// shadow3 58394
Value f2171(Value x_20352, double y_20353, double W8_20354, Value z_20355, Value dir_20356, Box* f3_18594, Box* dz_18586, Value world_18575, Box* L3_18630, Box* bore2_18637, Box* SOFT8_18633, Box* onGround_18636, Box* s2_18596, Box* carX_18604, Box* PX_18609, Box* PY_18610, Box* c2_18573, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; if (missing(dir_20356)) dir_20356 = Value(1.0); 
double m3_20357 = (num(f3_18594->v) / num(add(z_20355, dz_18586->v))); double bareAir_20358 = (truthy(get(get(world_18575, NM(78), SITE(24050)), NM(848), SITE(24051))) ? 1.0 : 0.0); double sun_20359 = ({ double t37622 = ({ Value t37620 = get(L3_18630->v, NM(282), SITE(24052)); (num(t37620) * (1.0 - num(bore2_18637->v))); }); (t37622 * (truthy(bareAir_20358) ? 0.8 : ({ double t37621 = (0.3 + (0.1 * num(get(L3_18630->v, NM(262), SITE(24053))))); (t37621 * (1.0 - (0.3 * num(get(L3_18630->v, NM(1326), SITE(24054)))))); }))); });
if ((sun_20359 > 0.01)) {
{
Value D__20360 = ({ const Value t37623 = f74(get(L3_18630->v, NM(1035), SITE(24055)), Value(6.0)); set(G.drawRoad_6189, NM(1456), t37623, SITE(24056)); t37623; }); double high4_20361 = (((W8_20354 / m3_20357) > 7.0) ? 3.4 : 1.3); double half5_20362 = (num(get(SOFT8_18633->v, NM(187), SITE(24057))) * 0.5); Value cells3_20363 = ({ const Value t37624[] = {Value(({ double t37627 = (truthy(get(get(world_18575, NM(78), SITE(24058)), NM(848), SITE(24059))) ? 1.0 : 4.0); Jmax(t37627, (num(({ Value t37626 = get(SOFT8_18633->v, NM(188), SITE(24060)); add(t37626, Value(({ double t37625 = (num(get(SOFT8_18633->v, NM(187), SITE(24061))) * high4_20361); (t37625 * Jhypot(1.0, num(get(D__20360, NM(183), SITE(24062))))); }))); })) * m3_20357)); }))}; call(G.rings_358, undefined, t37624, uint32_t(1)); });
for (Walk t37628(cells3_20363); t37628.next();) { Value e_20364 = t37628.now();
{
Value p_20365 = f80(({ const Value t37632 = ({ Value t37629 = add(s2_18596->v, Value(((num(x_20352) - num(carX_18604->v)) / m3_20357))); double t37630 = (7.0 - num(dz_18586->v)); double t37631 = (num(e_20364) * half5_20362); f84(D__20360, onGround_18636->v, t37629, z_20355, (W8_20354 / m3_20357), dir_20356, t37630, t37631, (num(e_20364) * num(get(SOFT8_18633->v, NM(188), SITE(24063))))); }); ({ const Value t37633[] = {Value(function(w2172, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t37632, NM(16), SITE(24064), t37633, uint32_t(1)); }); })); double dy_20366 = (num(({ const Value t37634 = p_20365; ({ const Value t37635[] = {Value(function(w2173, "", 2, {}, 2)), Value(y_20353)}; invoke(t37634, NM(498), SITE(24065), t37635, uint32_t(2)); }); })) - y_20353); Value A4_20367 = ({ const Value t37636[] = {Value(({ double t37640 = (sun_20359 * num(({ const Value t37637[] = {Value(0.6), Value(1.0), Value(({ Value t37639 = get(D__20360, NM(183), SITE(24066)); (num(t37639) / num(({ const Value t37638 = get(get(L3_18630->v, NM(1035), SITE(24067)), NM(58), SITE(24068)); truthy(t37638) ? t37638 : Value(1.0); }))); }))}; call(G.mix3_223, undefined, t37637, uint32_t(3)); }))); (t37640 * num(get(SOFT8_18633->v, NM(32), SITE(24069)))); })), lengthOf(cells3_20363, SITE(24070))}; call(G.each_359, undefined, t37636, uint32_t(2)); }); Value long5_20368 = ({ const Value t37641[] = {Value(dy_20366), Value(4.0), Value(22.0)}; call(G.ease_225, undefined, t37641, uint32_t(3)); }); Value col_20369 = ({ const Value t37642[] = {G.BLACK7_1705, get(L3_18630->v, NM(78), SITE(24071)), Value((0.35 * num(long5_20368)))}; call(G.mixc2_1629, undefined, t37642, uint32_t(3)); });
if (less(long5_20368, Value(0.0), 1)) {
{
Value g_20373 = ({ const Value t37643 = c2_18573->v; ({ const Value t37644[] = {Value(0.0), Value(y_20353), Value(0.0), Value((y_20353 + dy_20366))}; invoke(t37643, NM(265), SITE(24072), t37644, uint32_t(4)); }); });
(void)({ const Value t37645 = g_20373; ({ const Value t37646[] = {Value(0.0), ({ const Value t37647[] = {col_20369, A4_20367}; call(G.css2_1628, undefined, t37647, uint32_t(2)); })}; invoke(t37645, NM(43), SITE(24073), t37646, uint32_t(2)); }); });
(void)({ const Value t37648 = g_20373; ({ const Value t37649[] = {Value(0.55), ({ const Value t37650[] = {col_20369, Value((num(A4_20367) * (1.0 - (0.35 * num(long5_20368)))))}; call(G.css2_1628, undefined, t37650, uint32_t(2)); })}; invoke(t37648, NM(43), SITE(24074), t37649, uint32_t(2)); }); });
(void)({ const Value t37651 = g_20373; ({ const Value t37652[] = {Value(1.0), ({ const Value t37653[] = {col_20369, Value((num(A4_20367) * (1.0 - (0.8 * num(long5_20368)))))}; call(G.css2_1628, undefined, t37653, uint32_t(2)); })}; invoke(t37651, NM(43), SITE(24075), t37652, uint32_t(2)); }); });
(void)({ const Value t37654 = g_20373; set(c2_18573->v, NM(25), t37654, SITE(24076)); t37654; });
}
} else {
(void)({ Value t37657 = c2_18573->v; ({ const Value t37656 = ({ const Value t37655[] = {G.BLACK7_1705, A4_20367}; call(G.css2_1628, undefined, t37655, uint32_t(2)); }); set(t37657, NM(25), t37656, SITE(24077)); t37656; }); });
}
(void)({ const Value t37658 = c2_18573->v; invoke(t37658, NM(159), SITE(24078), nullptr, uint32_t(0)); });
(void)({ const Value t37659 = p_20365; ({ const Value t37660[] = {Value(function(w2174, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t37659, NM(21), SITE(24079), t37660, uint32_t(1)); }); });
(void)({ const Value t37661 = c2_18573->v; invoke(t37661, NM(164), SITE(24080), nullptr, uint32_t(0)); });
(void)({ const Value t37662 = c2_18573->v; invoke(t37662, NM(161), SITE(24081), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t37666 = c2_18573->v; ({ const Value t37665 = ({ const Value t37663[] = {G.BLACK7_1705, ({ const Value t37664[] = {Value((0.3 + (0.16 * num(get(L3_18630->v, NM(262), SITE(24082)))))), Value(6.0)}; call(G.each_359, undefined, t37664, uint32_t(2)); })}; call(G.css2_1628, undefined, t37663, uint32_t(2)); }); set(t37666, NM(25), t37665, SITE(24083)); t37665; }); });
{ double e_20376 = 0.0;
for (; (e_20376 < 6.0); (e_20376 = (e_20376 + 1.0))) {
{
double k2_20377 = ({ double t37668 = ((e_20376 - 2.5) / 2.5); (t37668 * (1.0 - ((0.85 * bareAir_20358) * num(get(L3_18630->v, NM(282), SITE(24084)))))); });
(void)({ const Value t37669 = c2_18573->v; invoke(t37669, NM(159), SITE(24085), nullptr, uint32_t(0)); });
(void)({ const Value t37670 = c2_18573->v; ({ const Value t37671[] = {add(x_20352, Value((W8_20354 * 0.02))), Value((y_20353 + 1.0)), Value((W8_20354 * (0.49 + (0.055 * k2_20377)))), Value(((Jmax(1.6, (m3_20357 * 0.2)) * (1.0 + (0.75 * k2_20377))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t37670, NM(160), SITE(24086), t37671, uint32_t(7)); }); });
(void)({ const Value t37672 = c2_18573->v; invoke(t37672, NM(161), SITE(24087), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 58512
Value w2189(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20413 = c.fn->held_()[1]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_20450 = c[0]; 
return f2216(X_20450, z_20413, carX_18604, s2_18596, f3_18594, dz_18586);
}
// function 58643
Value w2198(const Call& c) { Globals& G = *now_; (void)c;   Box* X_20492 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20501 = c[0]; 
return Value(((((equal(get(i_20501, NM(56), SITE(24320)), TX(47)) || equal(get(i_20501, NM(56), SITE(24321)), TX(56))) && ({ Value t38036 = X_20492->v; less(t38036, Value((num(get(i_20501, NM(77), SITE(24322))) - 5.0)), 1); })) && ({ Value t38037 = X_20492->v; less(t38037, add(get(i_20501, NM(75), SITE(24323)), Value(5.0)), 0); })) || (equal(get(i_20501, NM(56), SITE(24324)), TX(40)) && ({ double t38039 = std::fabs(({ Value t38038 = X_20492->v; (num(t38038) - num(get(i_20501, NM(77), SITE(24325)))); })); less(Value(t38039), add(get(G.STOP_674, NM(100), SITE(24326)), Value(8.0)), 0); }))));
}
// function 55520
Value w2264(const Call& c) { (void)c;     Value i_20880 = c[0]; 
return Value((equal(get(i_20880, NM(56), SITE(24718)), TX(40)) || (equal(get(i_20880, NM(56), SITE(24719)), TX(41)) && ({ Value t38773 = get(i_20880, NM(106), SITE(24720)); !equal(t38773, ({ 0.0; undefined; })); }))));
}
// function 55700
Value w2289(const Call& c) { (void)c;   const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]);  Value k2_20973 = c[0]; 
return ({ Value t38870 = get(R3_20946, NM(459), SITE(24793)); element(t38870, ({ const Value t38868 = land_18591->v; ({ const Value t38869[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20973)}; invoke(t38868, NM(1380), SITE(24794), t38869, uint32_t(3)); }); })); });
}
// Yb 60674
double f2375(Value b_21453, Value y_21428, Value m3_21429) { 
return (num(y_21428) - (num(b_21453) * num(m3_21429)));
}
Value w2375(const Call& c) { (void)c; const Value y_21428 = c.fn->held_()[0]; const Value m3_21429 = c.fn->held_()[1]; return Value(f2375(c[0], y_21428, m3_21429)); }
// bicycle 70259
Value f2614(Value K_23082, double X_23083, Value z_23084, double dir_23085, double roll4_23086, Value load_23087, Value i_23088) { Globals& G = *now_; 
(void)({ const Value t43100 = K_23082; ({ const Value t43101[] = {made(SHAPE(434), {TX(1969), Value(X_23083), Value(dir_23085), Value(4.0), Value(1.8), ({ Value t43102 = listed({TX(1801), TX(1970), TX(1971)}); element(t43102, Jmod(num(i_23088), 3.0)); }), Value(roll4_23086), Value(1.0), Value(true)}), z_23084, get(get(K_23082, NM(119), SITE(27496)), NM(40), SITE(27497))}; invoke(t43100, NM(1476), SITE(27498), t43101, uint32_t(3)); }); });
Value P14_23089 = ({ const Value t43103[] = {K_23082, Value(X_23083), z_23084, get(K_23082, NM(239), SITE(27499)), Value(dir_23085)}; call(G.spot_2155, undefined, t43103, uint32_t(5)); }); Value o_23090 = ({ const Value t43104 = K_23082; ({ const Value t43105[] = {Value(((num(i_23088) * 7.0) + 3.0))}; invoke(t43104, NM(353), SITE(27500), t43105, uint32_t(1)); }); }); Value tint4_23091 = Value(function(w2615, "tint4", 1, {K_23082}, 2));
(void)({ Value t43108 = ({ Obj* t43106 = object(2); copyInto(t43106, o_23090); t43106->put(NM(132), TX(1967)); Value{t43106}; }); f2593(P14_23089, roll4_23086, t43108, tint4_23091, ({ const Value t43107 = load_23087; !truthy(t43107) ? t43107 : Value(function(w2616, "", 1, {K_23082, load_23087}, 2)); })); });
return undefined;
}
// hall5 72672
Value f2687(double a2_23659, double b_23660, double h4_23661, double n3_23662, Value P14_23633, Value K_23632, Value L3_23640, Value r_23634, bool big3_23647, Value mat5_23635, Value q22_23645, Value i_23636) { Globals& G = *now_; 
(void)({ const Value t44310 = P14_23633; ({ const Value t44311[] = {Value(a2_23659), Value(0.15), Value(b_23660), Value(h4_23661), ({ const Value t44312 = K_23632; ({ const Value t44313[] = {({ const Value t44314 = K_23632; ({ const Value t44315[] = {({ const Value t44316 = L3_23640; ({ const Value t44317[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t44316, NM(267), SITE(28262), t44317, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t44322 = (0.72 * num(get(L3_23640, NM(203), SITE(28263)))); (t44322 * num(({ const Value t44318 = L3_23640; ({ const Value t44319[] = {({ const Value t44320[] = {Value((30.0 + n3_23662))}; call(r_23634, undefined, t44320, uint32_t(1)); }), ({ const Value t44321[] = {Value((33.0 + n3_23662))}; call(r_23634, undefined, t44321, uint32_t(1)); })}; invoke(t44318, NM(269), SITE(28264), t44319, uint32_t(2)); }); }))); }))}; invoke(t44314, NM(234), SITE(28265), t44315, uint32_t(3)); }); })}; invoke(t44312, NM(233), SITE(28266), t44313, uint32_t(1)); }); })}; invoke(t44310, NM(82), SITE(28267), t44311, uint32_t(5)); }); });
if (big3_23647) {
{
(void)({ const Value t44323 = P14_23633; ({ const Value t44324[] = {Value(a2_23659), Value(0.15), Value((b_23660 * 0.16)), Value(h4_23661), ({ const Value t44325[] = {({ const Value t44326 = q22_23645; ({ const Value t44327[] = {Value(function(w2688, "", 1, {}, 2))}; invoke(t44326, NM(16), SITE(28268), t44327, uint32_t(1)); }); })}; call(mat5_23635, undefined, t44325, uint32_t(1)); })}; invoke(t44323, NM(82), SITE(28269), t44324, uint32_t(5)); }); });
(void)({ const Value t44328 = P14_23633; ({ const Value t44329[] = {Value((a2_23659 + (b_23660 * 0.84))), Value(0.15), Value((b_23660 * 0.16)), Value(h4_23661), ({ const Value t44330[] = {({ const Value t44331 = q22_23645; ({ const Value t44332[] = {Value(function(w2689, "", 1, {}, 2))}; invoke(t44331, NM(16), SITE(28270), t44332, uint32_t(1)); }); })}; call(mat5_23635, undefined, t44330, uint32_t(1)); })}; invoke(t44328, NM(82), SITE(28271), t44329, uint32_t(5)); }); });
{ double e_23665 = 0.0;
for (; (e_23665 < 3.0); (e_23665 = (e_23665 + 1.0))) {
(void)({ const Value t44334 = P14_23633; ({ const Value t44335[] = {Value((a2_23659 + (b_23660 * (0.24 + (0.2 * e_23665))))), Value(0.2), Value((b_23660 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t44336[] = {i_23636, Value(e_23665), Value(n3_23662)}; call(G.hash_226, undefined, t44336, uint32_t(3)); }))))), ({ const Value t44337[] = {({ Value t44338 = G.CLOTHS_2204; element(t44338, Jmod(double(i32(num(add(Value(((e_23665 * 3.0) + n3_23662)), i_23636))) & i32(1023.0)), 10.0)); })}; call(mat5_23635, undefined, t44337, uint32_t(1)); }), Value(false)}; invoke(t44334, NM(82), SITE(28272), t44335, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 73204
Value w2717(const Call& c) { (void)c;   const Value c2_23795 = c.fn->held_()[0];  Value p_23818 = c[0]; Value i_23819 = c[1]; 
return ({ const Value t44628 = c2_23795; const Value t44629 = element(t44628, (truthy(i_23819) ? TX(102) : TX(103))); ({ const Value t44630[] = {element(p_23818, 0.0), element(p_23818, 1.0)}; call(t44629, t44628, t44630, uint32_t(2)); }); });
}
// function 73443
Value w2738(const Call& c) { (void)c;     Value q2_24015 = c[0]; 
return (({ Value t45090 = get(q2_24015, NM(75), SITE(28740)); !equal(t45090, ({ 0.0; undefined; })); }) ? listed({get(q2_24015, NM(77), SITE(28734)), get(q2_24015, NM(75), SITE(28735))}) : listed({Value(({ Value t45088 = get(q2_24015, NM(77), SITE(28736)); (num(t45088) - (equal(get(q2_24015, NM(56), SITE(28737)), TX(40)) ? 70.0 : 16.0)); })), ({ Value t45089 = get(q2_24015, NM(77), SITE(28738)); add(t45089, Value((equal(get(q2_24015, NM(56), SITE(28739)), TX(40)) ? 70.0 : 16.0))); })}));
}
// function 87338
Value w3017(const Call& c) { (void)c;   const Value eager_26508 = c.fn->held_()[0]; Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_26595 = c[0]; Value k_26596 = c[1]; 
return ({ const Value t50827 = ({ const Value t50826 = m3_26595; !truthy(t50826) ? t50826 : Value(f3013(k_26596, S37_26505)); }); !truthy(t50827) ? t50827 : Value(less(element(eager_26508, k_26596), Value(5.0), 0)); });
}
// function 89411
Value w3093(const Call& c) { (void)c;   const Value q2_27168 = c.fn->held_()[0];  Value e_27173 = c[0]; 
return listed({listed({e_27173, Value((num(element(q2_27168, 2.0)) - 0.13))}), listed({e_27173, add(element(q2_27168, 2.0), Value(0.65))})});
}
// function 89636
Value w3133(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2]; const double X_27299 = num(c.fn->held_()[3]); const Value i_27297 = c.fn->held_()[4];   
return f3139(K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297);
}
// add10 90524
Value f3223(Value Q2_27938, Value X02_27933, Value X12_27934, Value world_27935, Value out10_27932, Value K_27931) { Globals& G = *now_; 
{ Box* X_27939 = box(Value((std::ceil(((Jmax(num(X02_27933), num(({ const Value t53926 = Q2_27938; ({ const Value t53927[] = {Value(37.0)}; invoke(t53926, NM(95), SITE(33909), t53927, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t53925 = false;; t53925 = true) { if (t53925) { X_27939 = box(X_27939->v); (void)(X_27939->v = add(X_27939->v, Value(32.0)));
 } if (!({ Value t53930 = X_27939->v; less(t53930, Value((Jmin(num(X12_27934), num(({ const Value t53928 = Q2_27938; ({ const Value t53929[] = {Value(37.0)}; invoke(t53928, NM(96), SITE(33910), t53929, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t53933 = X_27939->v; less(t53933, add(({ const Value t53931 = Q2_27938; ({ const Value t53932[] = {Value(37.0)}; invoke(t53931, NM(95), SITE(33911), t53932, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t53936 = X_27939->v; less(t53936, Value((num(({ const Value t53934 = Q2_27938; ({ const Value t53935[] = {Value(37.0)}; invoke(t53934, NM(96), SITE(33912), t53935, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t53937[] = {world_27935, X_27939->v}; call(G.lockAt_2648, undefined, t53937, uint32_t(2)); })))) {
(void)({ const Value t53938 = out10_27932; ({ const Value t53939[] = {listed({Value(37.3), Value(function(w3224, "", 0, {K_27931, Value(reinterpret_cast<uint64_t>(X_27939), 0), Q2_27938}, 2))})}; invoke(t53938, NM(2), SITE(33913), t53939, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 91515
Value w3283(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value w_28441 = c.fn->held_()[1];   
return f3295(K_28432, w_28441);
}
// function 91605
Value w3290(const Call& c) { (void)c;     Value v_28501 = c[0]; 
return Value((num(v_28501) * 0.7));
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
// at14 93020
Value f3354(double p_28977, Value q2_28978, double x_28967, double u_28973, double v_28974, Value y_28968) { 
return listed({Value(((x_28967 + (p_28977 * u_28973)) - (num(q2_28978) * v_28974))), ({ Value t56134 = add(y_28968, Value((p_28977 * v_28974))); add(t56134, Value((num(q2_28978) * u_28973))); })});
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
// frontsCity 95989
Value f3539(Value K_30320) { Globals& G = *now_; 
Value l_30321 = ({ const Value t59218 = listed({Value((num(get(K_30320, NM(117), SITE(36889))) - 40.0)), get(K_30320, NM(77), SITE(36890)), add(get(K_30320, NM(118), SITE(36891)), Value(40.0))}); ({ const Value t59219[] = {Value(function(w3540, "", 1, {K_30320}, 2))}; invoke(t59218, NM(16), SITE(36892), t59219, uint32_t(1)); }); });
if (truthy(({ const Value t59220 = l_30321; ({ const Value t59221[] = {TX(2207)}; invoke(t59220, NM(277), SITE(36893), t59221, uint32_t(1)); }); }))) {
(void)({ Value t59222 = listed({TX(2207)}); Value t59223 = get(G.cellOf_3048, NM(505), SITE(36894)); f3416(K_30320, 62.0, 16.0, t59222, t59223, made(SHAPE(427), {Value(true)})); });
}
return undefined;
}
Value w3539(const Call& c) { (void)c;  return Value(f3539(c[0])); }
// function 96142
Value w3551(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const Value d_30393 = c.fn->held_()[1]; const double w_30384 = num(c.fn->held_()[2]); const double h4_30388 = num(c.fn->held_()[3]);  Value __30394 = c[0]; Value e_30395 = c[1]; 
return listed({listed({Value(({ double t59417 = ((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.13)); (t59417 + (((num(e_30395) * w_30384) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t59418 = ((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.13)); (t59418 + (((num(e_30395) * w_30384) * 0.26) / 6.0)); })), Value(h4_30388)})});
}
// function 96969
Value w3610(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value e_30923 = c[0]; 
return listed({listed({Value((num(a2_30920) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_30923)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_30920) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_30923)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 98056
Value w3630(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31042 = c.fn->held_()[0];  Value X_31049 = c[0]; 
return ({ const Value t61449[] = {K_31042, X_31049}; call(G.deckAt2_3103, undefined, t61449, uint32_t(2)); });
}
// mid5 102181
double f3761(Value p_32152) { 
return (num(({ double t63320 = (-num(get(p_32152, NM(1665), SITE(38869)))); add(Value(t63320), get(p_32152, NM(1666), SITE(38870))); })) / 2.0);
}
// rail3 102342
Value f3778(double k_32305, double y02_32306, double y12_32307, Value col_32308, Value L3_32261, Value R3_32271, Value p_32291, Value q2_32292, Value side7_32299, Value at__32263) { 
return ({ const Value t63433 = L3_32261; ({ const Value t63434[] = {f3773(p_32291, ({ const Value t63435 = f3776(k_32305, side7_32299); ({ const Value t63436[] = {p_32291}; call(t63435, undefined, t63436, uint32_t(1)); }); }), Value(y02_32306), at__32263), f3773(q2_32292, ({ const Value t63437 = f3776(k_32305, side7_32299); ({ const Value t63438[] = {q2_32292}; call(t63437, undefined, t63438, uint32_t(1)); }); }), Value(y02_32306), at__32263), f3773(q2_32292, ({ const Value t63439 = f3776(k_32305, side7_32299); ({ const Value t63440[] = {q2_32292}; call(t63439, undefined, t63440, uint32_t(1)); }); }), Value(y12_32307), at__32263), f3773(p_32291, ({ const Value t63441 = f3776(k_32305, side7_32299); ({ const Value t63442[] = {p_32291}; call(t63441, undefined, t63442, uint32_t(1)); }); }), Value(y12_32307), at__32263), col_32308, Value(3.0)}; invoke(t63433, NM(1626), SITE(38928), t63434, uint32_t(6)); }); });
}
// function 104831
Value w3855(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_32710 = c.fn->held_()[0]; const Value X_32842 = c.fn->held_()[1];  Value k_32845 = c[0]; 
return ({ Value t64204 = element(lime_32710, k_32845); add(t64204, Value(({ double t64203 = ((140.0 - num(element(lime_32710, k_32845))) * 0.5); (t64203 * num(({ const Value t64202[] = {Value((num(X_32842) / 90.0))}; call(G.clamp4_222, undefined, t64202, uint32_t(1)); }))); }))); });
}
// pt 105319
Value f3909(double x_33254, double z_33255, double y_33256, Value a2_33183, Value s2_33250, double o_33251, Value g_33252) { 
return ({ const Value t64818[] = {add(s2_33250, Value(x_33254)), Value((o_33251 + z_33255)), add(g_33252, Value(y_33256))}; call(a2_33183, undefined, t64818, uint32_t(3)); });
}
// function 107692
Value w4005(const Call& c) { (void)c;     Value q2_33837 = c[0]; 
return Value((Jround((num(get(q2_33837, NM(224), SITE(40777))) * 2.0)) / 2.0));
}
// slope2 108155
Value f4077(double dx_34246, double dz_34247, Value swim2_34182, Value sc_34177, Value out10_34179, Value X_34202, Value ex_34208, Value eb_34209, Value Z6_34203, Value i_34178, Value sg_34185, double cs2_34194, double sn_34195) { Globals& G = *now_; 
return ({ const Value t66699[] = {Value((({ Value t66700 = f4075(Value(dx_34246), Value(dz_34247), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); (num(t66700) - num(f4075(Value((-dx_34246)), Value((-dz_34247)), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_222, undefined, t66699, uint32_t(3)); });
}
// roam2 109744
Value f4209(Value A3_35085, Value st4_35086, Value K_35087, Value L3_35088) { 
Value c2_35089 = ({ Value t68248; t68248 = ({ const Value t68249 = get(st4_35086, NM(92), SITE(42225)); if (t68249.none()) goto L68247; get(t68249, NM(1035), SITE(42226)); }); L68247: t68248; }); Value m3_35090 = get(get(A3_35085, NM(4), SITE(42227)), NM(92), SITE(42228));
if (!truthy(({ Value t68251; t68251 = ({ const Value t68252 = c2_35089; if (t68252.none()) goto L68250; get(t68252, NM(1758), SITE(42229)); }); L68250: t68251; }))) {
return undefined;
}
Value line8_35091 = ({ const Value t68253 = K_35087; ({ const Value t68254[] = {get(K_35087, NM(48), SITE(42230)), Value(0.7)}; invoke(t68253, NM(233), SITE(42231), t68254, uint32_t(2)); }); }); Value tone3_35092 = Value(function(w4210, "tone3", 1, {K_35087, L3_35088}, 2));
(void)({ const Value t68255 = get(A3_35085, NM(1447), SITE(42232)); ({ const Value t68256[] = {A3_35085, K_35087, get(st4_35086, NM(77), SITE(42233)), ({ const Value t68258 = ({ const Value t68257 = c2_35089; invoke(t68257, NM(74), SITE(42234), nullptr, uint32_t(0)); }); ({ const Value t68259[] = {Value(function(w4211, "", 1, {m3_35090, A3_35085, K_35087, tone3_35092, line8_35091, st4_35086}, 2))}; invoke(t68258, NM(16), SITE(42235), t68259, uint32_t(1)); }); })}; invoke(t68255, NM(307), SITE(42236), t68256, uint32_t(4)); }); });
return undefined;
}
Value w4209(const Call& c) { (void)c;  return Value(f4209(c[0], c[1], c[2], c[3])); }
// function 110344
Value w4311(const Call& c) { (void)c;     Value v_35714 = c[0]; 
return Value((num(v_35714) * 0.95));
}
// function 112885
Value w4351(const Call& c) { (void)c;     Value l2_35940 = c[0]; 
return ({ const Value t69509 = l2_35940; ({ const Value t69510[] = {Value(function(w4352, "", 1, {}, 2))}; invoke(t69509, NM(16), SITE(43020), t69510, uint32_t(1)); }); });
}
// X 113123
double f4397(Value v_36180, double x_36172, double tw_36116, double kE_36118) { 
return ((x_36172 + (tw_36116 / 2.0)) + (num(v_36180) * kE_36118));
}
// function 113385
Value w4443(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36458 = c[0]; 
return ({ Value t70811 = element(p_36458, 0.0); f4421(t70811, element(p_36458, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// f3 113447
Value w4458(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36508 = c[0]; 
return ({ double t70867 = (-num(element(p_36508, 0.0))); f4421(Value(t70867), element(p_36508, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113463
Value w4463(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0];  Value p_36525 = c[0]; 
return Value(({ double t70896 = std::fabs(num(element(p_36525, 0.0))); (t70896 - num(({ const Value t70895[] = {get(E2_36100, NM(821), SITE(43823)), element(p_36525, 2.0)}; call(G.line4_3621, undefined, t70895, uint32_t(2)); }))); }));
}
// rlf 114445
Value f4577(Value P14_37173, double x_37174, double y_37175, double r_37176) { Globals& G = *now_; 
(void)({ const Value t71458 = P14_37173; ({ const Value t71459[] = {({ const Value t71460[] = {Value(x_37174), Value(y_37175), Value(r_37176)}; call(G.ov_3629, undefined, t71460, uint32_t(3)); }), TX(1596), Value(0.75)}; invoke(t71458, NM(96), SITE(44071), t71459, uint32_t(3)); }); });
(void)({ const Value t71461 = P14_37173; ({ const Value t71462[] = {({ const Value t71463[] = {Value(x_37174), Value(y_37175), Value(r_37176)}; call(G.ov_3629, undefined, t71463, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71461, NM(1805), SITE(44072), t71462, uint32_t(4)); }); });
return undefined;
}
// digs 116373
Value f4598(Value P14_37253, double back5_37254) { Globals& G = *now_; 
{
Value t_37258 = ({ const Value t71759[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3628, undefined, t71759, uint32_t(5)); });
(void)({ const Value t71760 = P14_37253; ({ const Value t71761[] = {t_37258, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t71760, NM(96), SITE(44204), t71761, uint32_t(2)); }); });
{ double y_37259 = 122.0;
for (; (y_37259 < 190.0); (void)(y_37259 = (y_37259 + 10.0))) {
(void)({ const Value t71763 = P14_37253; ({ const Value t71764[] = {glue({TX(2536), Value(y_37259), TX(2537), Value(y_37259)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t71763, NM(1805), SITE(44205), t71764, uint32_t(4)); }); });
} }
}
(void)({ const Value t71765 = P14_37253; ({ const Value t71766[] = {({ const Value t71767[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3628, undefined, t71767, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t71765, NM(181), SITE(44206), t71766, uint32_t(2)); }); });
(void)({ const Value t71768 = P14_37253; ({ const Value t71769[] = {({ const Value t71770[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3628, undefined, t71770, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t71768, NM(181), SITE(44207), t71769, uint32_t(2)); }); });
Value b_37255 = (truthy(back5_37254) ? ({ const Value t71771[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3628, undefined, t71771, uint32_t(5)); }) : ({ const Value t71772[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3628, undefined, t71772, uint32_t(5)); }));
(void)({ const Value t71773 = P14_37253; ({ const Value t71774[] = {b_37255, TX(1446)}; invoke(t71773, NM(181), SITE(44208), t71774, uint32_t(2)); }); });
(void)({ const Value t71775 = P14_37253; ({ const Value t71776[] = {b_37255, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71775, NM(236), SITE(44209), t71776, uint32_t(4)); }); });
(void)({ const Value t71777 = P14_37253; ({ const Value t71778[] = {b_37255, Value(0.7), TX(2505), Value(0.7)}; invoke(t71777, NM(183), SITE(44210), t71778, uint32_t(4)); }); });
double x_37256 = (truthy(back5_37254) ? (-1.0) : 1.0); Value c2_37257 = ({ const Value t71779[] = {Value(Jmin((x_37256 * 16.0), (x_37256 * 92.0))), Value(236.0), Value(Jmax((x_37256 * 16.0), (x_37256 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3628, undefined, t71779, uint32_t(5)); });
(void)({ const Value t71780 = P14_37253; ({ const Value t71781[] = {c2_37257, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t71780, NM(181), SITE(44211), t71781, uint32_t(2)); }); });
(void)({ const Value t71782[] = {P14_37253, ({ const Value t71783[] = {Value(Jmin((x_37256 * 22.0), (x_37256 * 86.0))), Value(242.0), Value(Jmax((x_37256 * 22.0), (x_37256 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3628, undefined, t71783, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_3671, undefined, t71782, uint32_t(5)); });
if (truthy(back5_37254)) {
{
(void)({ const Value t71784[] = {P14_37253, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_3691, undefined, t71784, uint32_t(6)); });
(void)({ const Value t71785 = P14_37253; ({ const Value t71786[] = {({ const Value t71787[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3628, undefined, t71787, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t71785, NM(181), SITE(44212), t71786, uint32_t(3)); }); });
}
} else {
{
Value a2_37260 = TX(2538);
(void)({ const Value t71788 = P14_37253; ({ const Value t71789[] = {a2_37260, TX(1446)}; invoke(t71788, NM(181), SITE(44213), t71789, uint32_t(2)); }); });
(void)({ const Value t71790 = P14_37253; ({ const Value t71791[] = {a2_37260, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t71790, NM(236), SITE(44214), t71791, uint32_t(4)); }); });
(void)({ const Value t71792 = P14_37253; ({ const Value t71793[] = {a2_37260, Value(0.6), TX(2505), Value(0.6)}; invoke(t71792, NM(183), SITE(44215), t71793, uint32_t(4)); }); });
(void)({ const Value t71794 = P14_37253; ({ const Value t71795[] = {TX(2539), Value(5.0), TX(2531), Value(1.0)}; invoke(t71794, NM(183), SITE(44216), t71795, uint32_t(4)); }); });
Value k_37261 = ({ const Value t71796[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3627, undefined, t71796, uint32_t(4)); });
(void)({ const Value t71797 = P14_37253; ({ const Value t71798[] = {k_37261, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t71797, NM(181), SITE(44217), t71798, uint32_t(2)); }); });
(void)({ const Value t71799 = P14_37253; ({ const Value t71800[] = {k_37261, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t71799, NM(236), SITE(44218), t71800, uint32_t(4)); }); });
{ double i_37262 = 0.0;
for (; (i_37262 < 5.0); (i_37262 = (i_37262 + 1.0))) {
(void)({ const Value t71802 = P14_37253; ({ const Value t71803[] = {({ const Value t71804[] = {listed({Value(((-58.0) + (i_37262 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_37262 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_37262 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_37262 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3627, undefined, t71804, uint32_t(4)); }), TX(2531)}; invoke(t71802, NM(181), SITE(44219), t71803, uint32_t(2)); }); });
} }
}
}
return undefined;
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
// function 145960
Value w4786(const Call& c) { (void)c;   const Value n3_38471 = c.fn->held_()[0]; const Value left_38469 = c.fn->held_()[1];  Value q3_38477 = c[0]; 
return Value(({ double t74417 = (num(element(n3_38471, get(q3_38477, NM(22), SITE(45790)))) * 2.0); less(Value(t74417), lengthOf(left_38469, SITE(45791)), 1); }));
}
// mine5 151159
Value f4884(Value x_38876, Box* FAULTS2_38567) { 
return ({ const Value t75238 = listed({TX(2751), TX(2752)}); ({ const Value t75239[] = {get(element(FAULTS2_38567->v, get(x_38876, NM(181), SITE(46672))), NM(1786), SITE(46673))}; invoke(t75238, NM(277), SITE(46674), t75239, uint32_t(1)); }); });
}
Value w4884(const Call& c) { (void)c; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4884(c[0], FAULTS2_38567)); }
// function 151281
Value w4901(const Call& c) { (void)c;   const Value eid_38922 = c.fn->held_()[0];  Value x_38925 = c[0]; 
return Value(({ Value t75416 = get(x_38925, NM(49), SITE(46819)); equal(t75416, Value(num(eid_38922))); }));
}
// function 152593
Value w4941(const Call& c) { (void)c;     Value t2_39049 = c[0]; 
return Value(less(element(t2_39049, 2.0), Value(99.0), 0));
}
// away3 152642
Value f4964(Value s2_39117, Value half5_39118, Value D9_38983, Value TRIPS_39005) { 
if ((!truthy(get(s2_39117, NM(1984), SITE(47214))) || ({ Value t75803 = ({ const Value t75801 = D9_38983; ({ const Value t75802[] = {s2_39117}; invoke(t75801, NM(1342), SITE(47215), t75802, uint32_t(1)); }); }); less(t75803, get(get(s2_39117, NM(1984), SITE(47216)), NM(53), SITE(47217)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_39005, Jmod(({ Value t75805 = get(s2_39117, NM(395), SITE(47218)); (num(t75805) - std::ceil(({ Value t75804 = get(get(s2_39117, NM(1984), SITE(47219)), NM(53), SITE(47220)); (num(t75804) / num(get(D9_38983, NM(1996), SITE(47221)))); }))); }), 4.0)), half5_39118);
}
Value w4964(const Call& c) { (void)c; const Value D9_38983 = c.fn->held_()[0]; const Value TRIPS_39005 = c.fn->held_()[1]; return Value(f4964(c[0], c[1], D9_38983, TRIPS_39005)); }
// function 153673
Value w5072(const Call& c) { (void)c;   const Value what_39491 = c.fn->held_()[0];  Value x_39504 = c[0]; 
return Value(!equal(get(x_39504, NM(181), SITE(48279)), what_39491));
}
// function 154671
Value w5087(const Call& c) { (void)c;     Value l_39558 = c[0]; 
return Value((equal(get(l_39558, NM(217), SITE(48461)), Value(2.0)) && !truthy(get(l_39558, NM(236), SITE(48462)))));
}
// k 154836
double f5110(Value i_39621, Value e_39617, Value s2_39616) { Globals& G = *now_; 
return ({ Value t77530 = ({ Value t77528 = get(element(G.T3_4620, i_39621), NM(1861), SITE(48734)); element(t77528, get(e_39617, NM(1337), SITE(48735))); }); (num(t77530) * num(({ const Value t77529[] = {s2_39616, e_39617, i_39621, get(e_39617, NM(1337), SITE(48736))}; call(G.flatK_4710, undefined, t77529, uint32_t(4)); }))); });
}
// function 156653
Value w5255(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p5_40177 = c[0]; 
return f5220(p5_40177, get(s2_40132, NM(2174), SITE(50678)), undefined);
}
// function 156704
Value w5274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40202 = c[0]; 
return ({ const Value t79654[] = {p3_40202, Value(2.0)}; call(G.lying_1505, undefined, t79654, uint32_t(2)); });
}
// function 158200
Value w5398(const Call& c) { (void)c;   const Value d_40644 = c.fn->held_()[0];  Value q2_40651 = c[0]; 
return Value(double(i32((num(q2_40651) * (0.2 + (0.8 * num(d_40644))))) | i32(0.0)));
}
// plan7 159295
Value f5480(Value i_40940, Value wide4_40941, Value G16_40942, Value q2_40943) { Globals& G = *now_; if (missing(wide4_40941)) wide4_40941 = Value(0.0); if (missing(q2_40943)) q2_40943 = Value(object()); 
if (truthy(({ const Value t81539 = G16_40942; !truthy(t81539) ? t81539 : Value(!truthy(({ const Value t81538[] = {G16_40942}; call(G.fits2_5048, undefined, t81538, uint32_t(1)); }))); }))) {
return f5436(i_40940, wide4_40941, G16_40942, made(SHAPE(878), {TX(3335)}));
}
Value H6_40944 = ({ const Value t81540 = get(q2_40943, NM(447), SITE(51748)); truthy(t81540) ? t81540 : G.NONE7_5050; }); Value A3_40945 = element(G.ART_1315, i_40940); double c2_40946 = (num(({ Value t81541 = get(A3_40945, NM(534), SITE(51749)); add(t81541, get(A3_40945, NM(532), SITE(51750))); })) / 2.0); double h4_40947 = ({ double t81542 = G.HALF7_5047; Jmax(t81542, (num(lengthOf(A3_40945, SITE(51751))) / 2.0)); }); double l_40948 = ((c2_40946 - h4_40947) - 0.22); double r_40949 = ((c2_40946 + h4_40947) + 0.2); Value W8_40950 = Value(array()); Value bench2_40952 = ({ const Value t81543[] = {H6_40944, TX(1814)}; call(G.has8_5052, undefined, t81543, uint32_t(2)); });
(void)f5481(TX(1814), (l_40948 - 1.62), 0.0, TX(2409), made(SHAPE(196), {(truthy(bench2_40952) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5039, NM(2220), SITE(51752)))}), W8_40950);
double top2_40953 = (truthy(bench2_40952) ? 0.88 : 0.8);
if (truthy(bench2_40952)) {
(void)f5481(TX(3781), (l_40948 - 0.5), 0.88, TX(1814), undefined, W8_40950);
}
(void)f5481(TX(3782), (l_40948 - 1.56), top2_40953, TX(1814), undefined, W8_40950);
(void)f5481(TX(4181), (l_40948 - 1.14), top2_40953, TX(1814), made(SHAPE(196), {listed({Value(0.3), Value(0.06)})}), W8_40950);
(void)f5481(TX(1081), (l_40948 - 0.74), top2_40953, TX(1814), made(SHAPE(196), {listed({Value(0.16), Value(0.09)})}), W8_40950);
(void)f5481(TX(4182), (l_40948 - 1.6), 1.24, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(0.78)})}), W8_40950);
(void)f5481(TX(3786), (c2_40946 - 2.0), 1.4, TX(1078), made(SHAPE(196), {listed({Value(0.92), Value(0.72)})}), W8_40950);
(void)f5481(TX(3787), (c2_40946 - 0.94), 1.42, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.59)})}), W8_40950);
(void)f5481(TX(150), (c2_40946 - 0.34), 1.9, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40950);
(void)({ const Value t81546 = ({ const Value t81544 = get(H6_40944, NM(1361), SITE(51753)); ({ const Value t81545[] = {Value((-2.0))}; invoke(t81544, NM(211), SITE(51754), t81545, uint32_t(1)); }); }); ({ const Value t81547[] = {Value(function(w5482, "", 2, {Value(c2_40946), W8_40950}, 2))}; invoke(t81546, NM(21), SITE(51755), t81547, uint32_t(1)); }); });
{ double n3_40963 = 0.0;
for (; ({ double t81549 = n3_40963; (t81549 < Jmin(5.0, num(get(H6_40944, NM(2037), SITE(51756))))); }); (n3_40963 = (n3_40963 + 1.0))) {
(void)({ Value t81550 = add(TX(623), Value(n3_40963)); double t81551 = ((c2_40946 + 1.12) - (n3_40963 * 0.15)); f5481(t81550, t81551, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.13), Value(0.24)})}), W8_40950); });
} }
(void)f5481(TX(3795), (c2_40946 - 0.34), 1.36, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40950);
(void)f5481(TX(4183), (c2_40946 - 0.3), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40950);
if (truthy(get(get(H6_40944, NM(35), SITE(51757)), NM(1046), SITE(51758)))) {
(void)f5481(TX(2620), (c2_40946 + 0.42), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.3), Value(0.26)})}), W8_40950);
}
(void)f5481(TX(3945), (c2_40946 + 0.8), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.46), Value(0.15)})}), W8_40950);
(void)f5481(TX(4184), (c2_40946 + 1.52), 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.24)})}), W8_40950);
if (truthy(get(H6_40944, NM(1012), SITE(51759)))) {
(void)f5481(TX(2748), (c2_40946 + 1.56), 1.2, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.4)})}), W8_40950);
}
(void)f5481(TX(4185), (r_40949 + 0.04), 0.0, TX(2409), undefined, W8_40950);
(void)f5481(TX(4186), (r_40949 + 0.1), 0.85, TX(4185), made(SHAPE(196), {listed({Value(0.2), Value(0.26)})}), W8_40950);
(void)f5481(TX(4187), (r_40949 + 0.14), 1.42, TX(1078), undefined, W8_40950);
(void)f5481(TX(639), (r_40949 + 0.76), 0.0, TX(2409), undefined, W8_40950);
(void)f5481(TX(4188), (r_40949 + 0.92), 2.24, TX(1078), made(SHAPE(196), {listed({Value(0.14), Value(0.06)})}), W8_40950);
if (truthy(get(get(H6_40944, NM(35), SITE(51760)), NM(2221), SITE(51761)))) {
(void)f5481(TX(3030), (r_40949 + 0.8), 1.44, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.32)})}), W8_40950);
}
if (truthy(lengthOf(get(H6_40944, NM(1970), SITE(51762)), SITE(51763)))) {
(void)f5481(TX(39), (r_40949 + 1.38), 0.0, TX(2409), made(SHAPE(837), {TX(4189)}), W8_40950);
} else {
if (truthy(({ const Value t81552[] = {H6_40944, TX(3900)}; call(G.has8_5052, undefined, t81552, uint32_t(2)); }))) {
(void)f5481(TX(3900), (r_40949 + 1.42), 0.0, TX(2409), undefined, W8_40950);
} else {
(void)f5481(TX(4190), (r_40949 + 1.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.5), Value(0.9)})}), W8_40950);
}
}
(void)f5481(TX(912), (r_40949 + 1.46), 1.06, TX(1078), made(SHAPE(196), {listed({Value(0.56), Value(1.1)})}), W8_40950);
if (less(wide4_40941, Value(0.9), 1)) {
(void)f5481(TX(1125), (l_40948 - 2.12), 0.0, TX(2409), undefined, W8_40950);
}
if (truthy(({ const Value t81555 = ({ const bool t81554 = less(wide4_40941, Value(0.75), 1); !t81554 ? Value(t81554) : ({ const Value t81553[] = {H6_40944, TX(3900)}; call(G.has8_5052, undefined, t81553, uint32_t(2)); }); }); !truthy(t81555) ? t81555 : lengthOf(get(H6_40944, NM(1970), SITE(51764)), SITE(51765)); }))) {
(void)f5481(TX(3900), (r_40949 + 2.3), 0.0, TX(2409), undefined, W8_40950);
}
if (truthy(({ const Value t81556[] = {H6_40944, TX(4191)}; call(G.has8_5052, undefined, t81556, uint32_t(2)); }))) {
(void)f5481(TX(3780), (l_40948 - 1.42), 0.155, TX(1814), undefined, W8_40950);
}
return made(SHAPE(879), {W8_40950, ({ const Value t81557 = global(NM(50), SITE(51766)); ({ const Value t81558[] = {({ const Value t81559 = W8_40950; ({ const Value t81560[] = {Value(function(w5483, "", 1, {}, 2))}; invoke(t81559, NM(16), SITE(51767), t81560, uint32_t(1)); }); })}; invoke(t81557, NM(1082), SITE(51768), t81558, uint32_t(1)); }); }), Value(l_40948), Value(r_40949), Value(c2_40946), Value((l_40948 - 0.62)), Value((l_40948 - 0.06)), H6_40944, Value(top2_40953), Value((c2_40946 + 0.15)), Value((r_40949 + 0.34)), Value(1.0)});
}
Value w5480(const Call& c) { (void)c;  return Value(f5480(c[0], c[1], c[2], c[3])); }
// function 160028
Value w5543(const Call& c) { (void)c;   const Value p2_41106 = c.fn->held_()[0];  const Value t82105 = listOf(c[0]); Value a2_41107 = element(t82105, 0.0); Value b_41108 = element(t82105, 1.0); Value h4_41109 = element(t82105, 2.0); 
(void)({ const Value t82106 = p2_41106; ({ const Value t82107[] = {Value((num(b_41108) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_41107, Value(0.0)}; invoke(t82106, NM(126), SITE(52088), t82107, uint32_t(6)); }); });
(void)({ const Value t82108 = p2_41106; ({ const Value t82109[] = {b_41108, Value(0.15), Value(0.022), TX(4272), Value(0.0)}; invoke(t82108, NM(112), SITE(52089), t82109, uint32_t(5)); }); });
(void)({ const Value t82110 = p2_41106; ({ const Value t82111[] = {Value((num(b_41108) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_41109, Value(0.0)}; invoke(t82110, NM(126), SITE(52090), t82111, uint32_t(6)); }); });
return undefined;
}
// pushed 160900
Value f5600(Value c2_41255, Value d_41256) { Globals& G = *now_; 
const Value t82568 = c2_41255; needObject(t82568); Value P14_41257 = get(t82568, NM(633), SITE(52287)); Value G16_41258 = get(t82568, NM(425), SITE(52288)); double t1_41259 = 6.2; double run9_41260 = (({ Value t82569 = add(get(P14_41257, NM(128), SITE(52289)), Value(2.0)); (num(t82569) - (num(get(P14_41257, NM(12), SITE(52290))) - 0.4)); }) + 1.2); Value w_41262 = ({ const Value t82570[] = {G16_41258}; call(G.screen4_5106, undefined, t82570, uint32_t(1)); }); Value r_41263 = ({ const Value t82571[] = {TX(2776), Value((num(get(G16_41258, NM(534), SITE(52291))) - 0.28)), made(SHAPE(248), {Value(0.0)})}; construct(G.Way2_4929, t82571, uint32_t(3)); }); Value z_41264 = ({ const Value t82572[] = {TX(2795), Value((num(get(G16_41258, NM(534), SITE(52292))) - 0.62)), Value(object())}; construct(G.Way2_4929, t82572, uint32_t(3)); });
for (Walk t82573(listed({listed({r_41263, Value(0.0)}), listed({z_41264, Value(0.02)})})); t82573.next();) { const Value t82574 = listOf(t82573.now()); Value m3_41269 = element(t82574, 0.0); Value a2_41270 = element(t82574, 1.0);
(void)({ const Value t82575 = add(Value((t1_41259 + 0.3)), a2_41270); set(m3_41269, NM(122), t82575, SITE(52293)); t82575; });
}
(void)({ const Value t82576 = listed({listed({Value(0.0), Value((num(get(G16_41258, NM(534), SITE(52294))) - 0.28)), TX(1147)})}); set(r_41263, NM(135), t82576, SITE(52295)); t82576; });
(void)({ const Value t82577 = listed({listed({Value(0.0), Value((num(get(G16_41258, NM(534), SITE(52296))) - 0.62)), TX(1147)})}); set(z_41264, NM(135), t82577, SITE(52297)); t82577; });
(void)({ const Value t82580 = ({ const Value t82578 = r_41263; ({ const Value t82579[] = {add(element(w_41262, 0.0), Value(0.5)), Value(1.1)}; invoke(t82578, NM(918), SITE(52298), t82579, uint32_t(2)); }); }); ({ const Value t82581[] = {Value((-1.0))}; invoke(t82580, NM(644), SITE(52299), t82581, uint32_t(1)); }); });
Value t2_41265 = get(r_41263, NM(122), SITE(52300));
(void)({ const Value t82586 = ({ const Value t82584 = ({ const Value t82582 = r_41263; ({ const Value t82583[] = {TX(4082), Value(1.4)}; invoke(t82582, NM(922), SITE(52301), t82583, uint32_t(2)); }); }); ({ const Value t82585[] = {Value((num(get(P14_41257, NM(12), SITE(52302))) - 0.6)), Value(1.5)}; invoke(t82584, NM(918), SITE(52303), t82585, uint32_t(2)); }); }); ({ const Value t82587[] = {Value(1.0)}; invoke(t82586, NM(75), SITE(52304), t82587, uint32_t(1)); }); });
(void)({ const Value t82592 = ({ const Value t82590 = ({ const Value t82588 = z_41264; ({ const Value t82589[] = {TX(682), Value(2.4)}; invoke(t82588, NM(922), SITE(52305), t82589, uint32_t(2)); }); }); ({ const Value t82591[] = {Value((num(get(P14_41257, NM(183), SITE(52306))) - 0.78)), Value(0.7)}; invoke(t82590, NM(918), SITE(52307), t82591, uint32_t(2)); }); }); ({ const Value t82593[] = {Value((-1.0))}; invoke(t82592, NM(644), SITE(52308), t82593, uint32_t(1)); }); });
Value bang_41266 = get(z_41264, NM(122), SITE(52309));
(void)({ const Value t82598 = ({ const Value t82596 = ({ const Value t82594 = z_41264; ({ const Value t82595[] = {TX(950), Value(0.7)}; invoke(t82594, NM(922), SITE(52310), t82595, uint32_t(2)); }); }); ({ const Value t82597[] = {Value((num(get(P14_41257, NM(12), SITE(52311))) - 0.8)), Value(1.7)}; invoke(t82596, NM(918), SITE(52312), t82597, uint32_t(2)); }); }); ({ const Value t82599[] = {Value(1.0)}; invoke(t82598, NM(75), SITE(52313), t82599, uint32_t(1)); }); });
Value len2_41267 = add(({ const Value t82600[] = {r_41263, z_41264}; call(G.longest_4930, undefined, t82600, uint32_t(2)); }), Value(0.3));
return made(SHAPE(887), {len2_41267, listed({TX(4374), TX(4375)}), Value(function(w5602, "view", 1, {Value(t1_41259), P14_41257}, 2)), listed({listed({Value(1.4), TX(2795), TX(4374)}), listed({Value(4.6), TX(2776), TX(4376)}), listed({add(t2_41265, Value(1.5)), TX(2795), TX(4375)})}), listed({listed({Value(0.0), TX(4377), Value((-4.0)), Value(0.4), Value(t1_41259)}), listed({add(t2_41265, Value(0.7)), TX(693), Value((-2.0))}), listed({bang_41266, TX(4378), Value(0.0), Value(0.1)}), listed({add(bang_41266, Value(0.9)), TX(4379), Value(4.0), Value(0.9)})}), Value(function(w5603, "at", 1, {Value(t1_41259), z_41264, r_41263, G16_41258, t2_41265, w_41262, d_41256, P14_41257, Value(run9_41260)}, 0))});
}
// function 161207
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41527 = c.fn->held_()[0]; const Value t_41536 = c.fn->held_()[1];  Value p_41546 = c[0]; 
return ({ const Value t83019[] = {p_41546, Value((num(get(P14_41527, NM(12), SITE(52637))) - 0.3)), add(get(P14_41527, NM(300), SITE(52638)), Value(0.3)), t_41536}; call(G.ridge2_1578, undefined, t83019, uint32_t(4)); });
}
// at 161587
Value w5763(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41837 = c.fn->held_()[0]; const bool marta_41844 = truthy(c.fn->held_()[1]); const Value mx_41840 = c.fn->held_()[2]; const Value hy2_41838 = c.fn->held_()[3]; const Value r_41839 = c.fn->held_()[4]; const double wait_41842 = num(c.fn->held_()[5]); const double from3_41845 = num(c.fn->held_()[6]); const bool one8_41843 = truthy(c.fn->held_()[7]); const Value c2_41832 = c.fn->held_()[8]; const Value pose3_41841 = c.fn->held_()[9]; const Value gun_41847 = c.fn->held_()[10]; const double CLICK_41848 = num(c.fn->held_()[11]); const Value up6_41836 = c.fn->held_()[12]; const Value n3_41834 = c.fn->held_()[13]; const Value G16_41833 = c.fn->held_()[14];  Value t_41851 = c[0]; 
bool off3_41852 = (less(t_41851, Value(0.95), 1) && less(t_41851, Value(2.98), 0)); Value a2_41853 = ({ const Value t83591[] = {t_41851, Value(0.95), Value(1.25)}; call(G.S21_5146, undefined, t83591, uint32_t(3)); }); double roll4_41854 = Jmax(0.0, (num(t_41851) - 1.32)); Value ox_41855 = ({ Value t83594 = add(hx7_41837, Value((num(a2_41853) * 0.1))); add(t83594, Value((marta_41844 ? ({ double t83593 = (num(add(mx_41840, Value(0.62))) - num(hx7_41837)); (t83593 * num(({ const Value t83592[] = {t_41851, Value(1.35), Value(2.2)}; call(G.S21_5146, undefined, t83592, uint32_t(3)); }))); }) : (((1.55 * roll4_41854) * roll4_41854) / 1.1)))); }); Value fall3_41856 = ({ const Value t83595[] = {Value(((num(t_41851) - 1.02) / 0.28))}; call(G.clamp40_5143, undefined, t83595, uint32_t(1)); }); Value oy_41857 = ({ const Value t83596[] = {hy2_41838, r_41839, Value((num(fall3_41856) * num(fall3_41856)))}; call(G.mix27_5142, undefined, t83596, uint32_t(3)); }); Value u_41858 = ({ const Value t83597[] = {t_41851, Value(1.95), Value(2.6)}; call(G.S21_5146, undefined, t83597, uint32_t(3)); }); Value nx_41859 = ({ const Value t83598[] = {Value(wait_41842), hx7_41837, u_41858}; call(G.mix27_5142, undefined, t83598, uint32_t(3)); }); Value ny_41860 = ({ const Value t83599[] = {r_41839, hy2_41838, ({ const Value t83600[] = {t_41851, Value(2.62), Value(2.96)}; call(G.S21_5146, undefined, t83600, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83599, uint32_t(3)); }); double end_41861 = (from3_41845 + (one8_41843 ? 1.2 : (5.0 * G.NUT2_5149)));
Value m3_41862 = ({ Value t83601 = get(c2_41832, NM(909), SITE(53034)); Value t83602 = (marta_41844 ? listed({listed({Value(0.0), mx_41840, pose3_41841, gun_41847}), listed({Value(0.95), mx_41840, pose3_41841}), listed({Value(1.35), mx_41840, TX(762)}), listed({Value(1.9), mx_41840, TX(3934)}), listed({Value(3.0), mx_41840, pose3_41841}), listed({Value(3.95), mx_41840, pose3_41841, made(SHAPE(104), {TX(3035)})}), listed({Value(4.8), mx_41840, pose3_41841})}) : listed({listed({Value(0.0), mx_41840, pose3_41841, gun_41847}), listed({Value(0.95), mx_41840, pose3_41841}), listed({Value(1.35), mx_41840, TX(762)}), listed({Value(1.9), mx_41840, TX(3934)}), listed({Value(from3_41845), mx_41840, pose3_41841, gun_41847}), listed({Value(end_41861), mx_41840, TX(816)})})); f5322(t_41851, t83601, t83602, made(SHAPE(183), {Value((-1.0))})); });
if (less(t_41851, Value(0.95), 0)) {
{
Value q2_41865 = (one8_41843 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83603[] = {({ const Value t83604[] = {Value(std::floor((num(t_41851) / G.NUT_5148))), Value(0.0), Value(4.0)}; call(G.clamp40_5143, undefined, t83604, uint32_t(3)); })}; call(G.nutAt_5150, undefined, t83603, uint32_t(1)); }));
(void)({ Value t83607 = ({ Value t83605 = add(hx7_41837, Value(0.22)); add(t83605, element(q2_41865, 0.0)); }); f5323(m3_41862, t83607, ({ Value t83606 = add(hy2_41838, Value(0.02)); add(t83606, element(q2_41865, 1.0)); }), undefined); });
}
} else {
if (less(t_41851, Value(1.35), 0)) {
(void)({ double t83609 = ({ Value t83608 = add(ox_41855, Value((num(r_41839) * 0.55))); Jmin(num(t83608), (num(mx_41840) - 0.1)); }); Value t83610 = add(oy_41857, Value(0.06)); f5323(m3_41862, Value(t83609), t83610, made(SHAPE(856), {Value(1.0)})); });
} else {
if (truthy(({ const Value t83611[] = {t_41851, Value(1.9), Value(3.0)}; call(G.on8_5147, undefined, t83611, uint32_t(3)); }))) {
(void)({ Value t83612 = add(nx_41859, Value((num(r_41839) * 0.7))); Value t83613 = add(ny_41860, Value(0.05)); f5323(m3_41862, t83612, t83613, made(SHAPE(856), {Value(1.0)})); });
} else {
if (((marta_41844 && less(t_41851, Value(3.0), 3)) && less(t_41851, Value(3.95), 0))) {
{
Value q2_41866 = f5764(((num(t_41851) - 3.0) / 0.19), one8_41843);
(void)({ Value t83616 = ({ Value t83614 = add(hx7_41837, Value(0.05)); add(t83614, element(q2_41866, 0.0)); }); f5323(m3_41862, t83616, ({ Value t83615 = add(hy2_41838, element(q2_41866, 1.0)); add(t83615, Value((0.012 * std::sin((num(t_41851) * 40.0))))); }), undefined); });
}
} else {
if ((marta_41844 && less(t_41851, Value(3.95), 3))) {
(void)({ Value t83621 = add(hx7_41837, Value(0.3)); f5323(m3_41862, t83621, Value(({ Value t83620 = ({ Value t83618 = add(hy2_41838, Value(0.06)); add(t83618, Value((0.09 * num(({ const Value t83617[] = {t_41851, Value(4.0), Value(4.33)}; call(G.S21_5146, undefined, t83617, uint32_t(3)); }))))); }); (num(t83620) - (0.15 * num(({ const Value t83619[] = {Value(((num(t_41851) - 4.35) / (CLICK_41848 - 4.35)))}; call(G.clamp40_5143, undefined, t83619, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t83622[] = {t_41851, Value(from3_41845), Value(end_41861)}; call(G.on8_5147, undefined, t83622, uint32_t(3)); }))) {
{
Value q2_41867 = f5764(({ double t83623 = (num(t_41851) - from3_41845); (t83623 / G.NUT2_5149); }), one8_41843);
(void)({ Value t83626 = ({ Value t83624 = add(hx7_41837, Value(0.22)); add(t83624, element(q2_41867, 0.0)); }); f5323(m3_41862, t83626, ({ Value t83625 = add(hy2_41838, Value(0.02)); add(t83625, element(q2_41867, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(960), {made(SHAPE(961), {up6_41836, (off3_41852 ? listed({n3_41834}) : null)}), up6_41836, up6_41836, listed({m3_41862}), listed({Value(function(w5765, "", 1, {t_41851, hx7_41837, hy2_41838, G16_41833, Value(off3_41852), ox_41855, oy_41857, r_41839, n3_41834, c2_41832, nx_41859, ny_41860, Value(wait_41842)}, 2))})});
}
// drop2 161744
Value f5804(Value c2_41991, Value what_41992) { Globals& G = *now_; 
const Value t83859 = c2_41991; needObject(t83859); Value G16_41993 = get(t83859, NM(425), SITE(53158)); bool lift6_41994 = equal(get(c2_41991, NM(909), SITE(53159)), TX(2886)); double up6_41995 = (lift6_41994 ? 1.62 : 0.0); double F6_41996 = (lift6_41994 ? 0.0 : (-G.DEEP5_4894)); bool engine3_41997 = equal(what_41992, TX(1110)); Value X_41998 = (engine3_41997 ? get(G16_41993, NM(1916), SITE(53160)) : ({ const Value t83860[] = {get(G16_41993, NM(82), SITE(53161)), Value((num(get(G16_41993, NM(128), SITE(53162))) - 1.3)), add(get(G16_41993, NM(128), SITE(53163)), Value(1.3))}; call(G.clamp40_5143, undefined, t83860, uint32_t(3)); })); double y02_41999 = (up6_41995 + (engine3_41997 ? 0.22 : (num(get(G16_41993, NM(528), SITE(53164))) - 0.03))); double y12_42000 = (F6_41996 + (engine3_41997 ? 0.98 : 1.0)); Value mx_42001 = add(X_41998, Value((({ Value t83861 = (engine3_41997 ? X_41998 : get(G16_41993, NM(82), SITE(53165))); less(t83861, get(G16_41993, NM(128), SITE(53166)), 1); }) ? (-0.62) : 0.62))); double dir_42002 = Jsign((num(X_41998) - num(mx_42001))); double k_42003 = (engine3_41997 ? 0.5 : 1.0);
return made(SHAPE(848), {what_41992, listed({X_41998, Value((lift6_41994 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_41992, TX(2728)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_41991, NM(909), SITE(53167)), (equal(what_41992, TX(2728)) ? TX(2728) : (equal(what_41992, TX(1110)) ? (equal(get(c2_41991, NM(909), SITE(53168)), TX(2884)) ? TX(4510) : TX(1110)) : TX(2727)))})}), ({ Arr* t83862 = array(3); t83862->push(listed({Value(0.02), TX(3932)})); t83862->push(listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.85)})); spread(t83862, (engine3_41997 ? Value(array()) : listed({listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}))); Value{t83862}; }), Value(function(w5805, "at", 1, {Value(engine3_41997), Value(y02_41999), Value(y12_42000), what_41992, c2_41991, mx_42001, Value(dir_42002), Value(F6_41996), X_41998, Value(up6_41995), Value(lift6_41994), G16_41993}, 0))});
}
// rub 161847
Value f5833(Value c2_42089) { 
const Value t84021 = c2_42089; needObject(t84021); Value G16_42090 = get(t84021, NM(425), SITE(53239)); Value bike2_42091 = get(G16_42090, NM(1133), SITE(53240)); Value X_42092 = (truthy(bike2_42091) ? add(get(G16_42090, NM(1916), SITE(53241)), Value(0.12)) : Value((({ Value t84022 = get(get(G16_42090, NM(359), SITE(53242)), NM(7), SITE(53243)); (num(t84022) - num(get(get(G16_42090, NM(359), SITE(53244)), NM(126), SITE(53245)))); }) - 0.3))); double y_42093 = (truthy(bike2_42091) ? (num(get(G16_42090, NM(428), SITE(53246))) * 0.62) : Jmax(0.42, num(add(get(G16_42090, NM(528), SITE(53247)), Value(0.3))))); double mx_42094 = (num(X_42092) - 0.62);
return made(SHAPE(848), {TX(458), listed({X_42092, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_42089, NM(909), SITE(53248)), TX(3936)})}), listed({listed({Value(0.0), TX(4520), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w5834, "at", 1, {c2_42089, Value(mx_42094), X_42092, Value(y_42093)}, 0))});
}
// patch3 161876
Value f5836(Value c2_42102) { Globals& G = *now_; 
if (truthy(({ const Value t84037 = ({ const Value t84034 = G.NOSTEEL_5156; ({ const Value t84035[] = {({ const Value t84036[] = {get(get(c2_42102, NM(425), SITE(53253)), NM(110), SITE(53254))}; call(G.bodyOf_89, undefined, t84036, uint32_t(1)); })}; invoke(t84034, NM(57), SITE(53255), t84035, uint32_t(1)); }); }); truthy(t84037) ? t84037 : get(get(c2_42102, NM(425), SITE(53256)), NM(1133), SITE(53257)); }))) {
return f5833(c2_42102);
}
const Value t84038 = c2_42102; needObject(t84038); Value G16_42103 = get(t84038, NM(425), SITE(53258)); Value wx_42104 = add(get(G16_42103, NM(128), SITE(53259)), Value(0.1)); Value wy_42105 = add(get(G16_42103, NM(528), SITE(53260)), Value(0.07)); double mx_42106 = (num(wx_42104) - 0.62);
return made(SHAPE(848), {TX(458), listed({wx_42104, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_42102, NM(909), SITE(53261)), TX(458)})}), listed({listed({Value(0.5), TX(2139), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2139), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4524), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5837, "at", 1, {wx_42104, c2_42102, Value(mx_42106), wy_42105}, 0))});
}
Value w5836(const Call& c) { (void)c;  return Value(f5836(c[0])); }
// function 161964
Value w5858(const Call& c) { (void)c;     Value q2_42195 = c[0]; 
return Value(less(element(q2_42195, 0.0), Value(4.0), 0));
}
// at 164404
Value w5897(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42410 = c.fn->held_()[0]; const Value a2_42402 = c.fn->held_()[1]; const double say5_42403 = num(c.fn->held_()[2]); const Value d_42398 = c.fn->held_()[3]; const bool shut3_42404 = truthy(c.fn->held_()[4]); const Value in__42409 = c.fn->held_()[5]; const Value q2_42401 = c.fn->held_()[6]; const Value c2_42397 = c.fn->held_()[7]; const Value G16_42400 = c.fn->held_()[8]; const Value s2_42408 = c.fn->held_()[9]; const Value P14_42399 = c.fn->held_()[10];  Value t_42411 = c[0]; 
Value m3_42412 = ({ const Value t84587[] = {t_42411, TX(2880), listed({listed({Value(0.0), a2_42402, TX(923)}), listed({Value(2.3), a2_42402, TX(61)}), listed({Value((say5_42403 + 0.8)), a2_42402, (equal(get(d_42398, NM(75), SITE(53649)), TX(4563)) ? TX(816) : (equal(get(d_42398, NM(75), SITE(53648)), TX(3162)) ? TX(988) : TX(926)))}), listed({Value((say5_42403 + 2.8)), a2_42402, (shut3_42404 ? TX(792) : TX(762))})}), made(SHAPE(183), {Value(((less(t_42411, Value(1.0), 0) || (shut3_42404 && less(t_42411, in__42409, 1))) ? (-1.0) : 1.0))})}; call(y_42410, undefined, t84587, uint32_t(4)); }); Value o_42413 = ({ const Value t84588[] = {q2_42401, c2_42397, t_42411, Value(99.0)}; call(G.props_5241, undefined, t84588, uint32_t(4)); }); Value z_42414 = ({ const Value t84589[] = {G16_42400, get(d_42398, NM(235), SITE(53650)), t_42411}; call(G.see2_5246, undefined, t84589, uint32_t(3)); }); Value r_42415 = ({ const Value t84590 = s2_42408; ({ const Value t84591[] = {t_42411}; invoke(t84590, NM(53), SITE(53651), t84591, uint32_t(1)); }); });
if (truthy(({ const Value t84592 = r_42415; !truthy(t84592) ? t84592 : Value(less(t_42411, Value((num(in__42409) - 0.8)), 1)); }))) {
(void)({ const double t84593 = 1.0; set(r_42415, NM(108), Value(t84593), SITE(53652)); t84593; });
}
if ((less(t_42411, Value(1.1), 0) && !shut3_42404)) {
(void)({ double t84595 = (num(get(G16_42400, NM(532), SITE(53653))) - 0.1); f5323(m3_42412, Value(t84595), ({ const Value t84594 = get(G16_42400, NM(2181), SITE(53654)); truthy(t84594) ? t84594 : Value(0.8); }), undefined); });
}
double w_42416 = (shut3_42404 ? (less(t_42411, add(in__42409, Value(0.3)), 0) ? 1.0 : ({ double t84598 = (1.0 - num(({ const Value t84596[] = {t_42411, add(in__42409, Value(0.3)), add(in__42409, Value(2.0))}; call(G.S24_5232, undefined, t84596, uint32_t(3)); }))); Jmax(t84598, (0.16 * num(({ const Value t84597[] = {t_42411, add(in__42409, Value(2.6)), add(in__42409, Value(3.0))}; call(G.S24_5232, undefined, t84597, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1006), {Value(object()), ({ Arr* t84599 = array(3); spread(t84599, get(o_42413, NM(2190), SITE(53655))); spread(t84599, (truthy(r_42415) ? listed({r_42415}) : Value(array()))); t84599->push(m3_42412); Value{t84599}; }), made(SHAPE(1007), {Value(w_42416)}), ({ Arr* t84600 = array(2); spread(t84600, (shut3_42404 ? listed({Value(function(w5898, "", 1, {P14_42399, Value(w_42416)}, 2))}) : Value(array()))); spread(t84600, (shut3_42404 ? Value(array()) : get(o_42413, NM(533), SITE(53656)))); Value{t84600}; }), get(z_42414, NM(450), SITE(53657)), ({ Arr* t84601 = array(3); spread(t84601, get(z_42414, NM(479), SITE(53658))); spread(t84601, get(o_42413, NM(359), SITE(53659))); spread(t84601, ((shut3_42404 && less(t_42411, add(in__42409, Value(3.0)), 1)) ? listed({Value(function(w5900, "", 1, {P14_42399, t_42411, in__42409, d_42398}, 2))}) : Value(array()))); Value{t84601}; })});
}
// cup2 164574
Value f5939(Value c2_42552, Value d_42553) { Globals& G = *now_; 
const Value t84850 = c2_42552; needObject(t84850); Value P14_42554 = get(t84850, NM(633), SITE(53865)); Value G16_42555 = get(t84850, NM(425), SITE(53866)); bool first3_42556 = equal(get(d_42553, NM(56), SITE(53867)), TX(4592)); Value a2_42557 = ({ const Value t84851[] = {P14_42554, Value(1.75)}; call(G.spot5_5264, undefined, t84851, uint32_t(2)); }); double h4_42558 = (first3_42556 ? 0.17 : 0.44); double t1_42559 = 1.1; double up6_42560 = 2.7; double off3_42561 = 5.2; double len2_42562 = 8.4; Value shots_42563 = listed({Value(3.5), Value(4.5)}); Value hx7_42564 = add(a2_42557, Value(0.38)); double down5_42565 = std::sqrt((((first3_42556 ? 1.62 : 1.66) + (0.86 * h4_42558)) / 4.9));
return made(SHAPE(920), {Value(len2_42562), Value(function(w5940, "view", 1, {G16_42555, a2_42557}, 2)), ({ Arr* t84852 = array(3); t84852->push(listed({Value(0.5), TX(4424), (first3_42556 ? TX(4595) : TX(4596))})); t84852->push(listed({Value(3.0), TX(4429), TX(4597)})); spread(t84852, (first3_42556 ? Value(array()) : listed({listed({Value(6.2), TX(2884), TX(4598)})}))); Value{t84852}; }), ({ Arr* t84853 = array(4); spread(t84853, (first3_42556 ? listed({listed({Value((t1_42559 + 1.1)), TX(965), Value(2.0)})}) : listed({listed({Value(2.8), TX(4593)}), listed({Value((off3_42561 + 0.5)), TX(732), Value(0.0), Value(0.4)})}))); t84853->push(listed({element(shots_42563, 0.0), TX(1212), Value(0.0), Value(0.7)})); t84853->push(listed({element(shots_42563, 1.0), TX(1212), Value(0.0), Value(0.7)})); t84853->push(listed({Value((off3_42561 + down5_42565)), TX(3937), Value((-5.0)), Value(0.6)})); Value{t84853}; }), Value(function(w5941, "at", 1, {a2_42557, Value(t1_42559), Value(off3_42561), Value(up6_42560), Value(first3_42556), hx7_42564, Value(h4_42558), shots_42563, d_42553, P14_42554}, 0))});
}
Value w5939(const Call& c) { (void)c;  return Value(f5939(c[0], c[1])); }
// function 164658
Value w5962(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42631 = c.fn->held_()[0]; const double B12_42627 = num(c.fn->held_()[1]); const Value d_42620 = c.fn->held_()[2];  Value p2_42650 = c[0]; 
(void)({ const Value t84953 = p2_42650; ({ const Value t84954[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t84953, NM(315), SITE(53920), t84954, uint32_t(3)); }); });
(void)({ const Value t84955 = p2_42650; ({ const Value t84956[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4612), G.INK15_5257, Value(0.012)}; invoke(t84955, NM(126), SITE(53921), t84956, uint32_t(7)); }); });
for (Walk t84957(listed({Value(0.12), Value(0.26), Value(0.4)})); t84957.next();) { Value y_42651 = t84957.now();
(void)({ const Value t84958 = p2_42650; ({ const Value t84959[] = {listed({listed({Value((-0.24)), y_42651}), listed({Value(0.24), y_42651})}), TX(4613), Value(0.012)}; invoke(t84958, NM(183), SITE(53922), t84959, uint32_t(3)); }); });
}
(void)({ const Value t84960 = p2_42650; ({ const Value t84961[] = {TX(4614), Value(0.0), Value(0.3), Value(0.07), TX(4615)}; invoke(t84960, NM(122), SITE(53923), t84961, uint32_t(5)); }); });
(void)({ const Value t84962 = p2_42650; ({ const Value t84963[] = {Value(0.0), Value(0.5), Value(function(w5963, "", 1, {t_42631, Value(B12_42627), d_42620}, 2))}; invoke(t84962, NM(431), SITE(53924), t84963, uint32_t(3)); }); });
if (less(t_42631, Value(B12_42627), 1)) {
(void)({ const Value t84964 = p2_42650; ({ const Value t84965[] = {Value(0.02), Value(0.0), Value(function(w5964, "", 1, {t_42631}, 2))}; invoke(t84964, NM(431), SITE(53925), t84965, uint32_t(3)); }); });
}
return undefined;
}
// near13 169012
Value f5988(Value q2_42799, double h4_42800, Value p2_42794, Value c2_42791, Value f3_42784, Value d_42787) { Globals& G = *now_; if (missing(h4_42800)) h4_42800 = 1.0; 
(void)({ const Value t85378[] = {p2_42794, q2_42799, c2_42791, Value(0.115)}; call(G.sleeve_5457, undefined, t85378, uint32_t(4)); });
const Value t85379 = listOf(listed({element(q2_42799, 1.0), element(q2_42799, 2.0)})); Value m3_42801 = element(t85379, 0.0); Value n3_42802 = element(t85379, 1.0);
(void)({ const Value t85380[] = {p2_42794, Value((num(element(m3_42801, 0.0)) - 0.02)), add(element(m3_42801, 1.0), Value(0.05)), add(element(m3_42801, 0.0), Value(0.02)), add(element(m3_42801, 1.0), Value(0.02)), add(element(m3_42801, 0.0), Value(0.05)), add(element(m3_42801, 1.0), Value(0.045)), TX(4696), Value(0.005)}; call(G.curve5_5458, undefined, t85380, uint32_t(9)); });
if (truthy(get(f3_42784, NM(661), SITE(54291)))) {
(void)({ const Value t85381 = p2_42794; ({ const Value t85382[] = {Value((num(element(element(q2_42799, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_42799, 0.0), 1.0)) - 0.105)), Value(function(w5989, "", 1, {f3_42784}, 2)), Value(0.0), d_42787, Value(1.0)}; invoke(t85381, NM(431), SITE(54292), t85382, uint32_t(6)); }); });
}
return (truthy(h4_42800) ? n3_42802 : Value(0.0));
}
// rulesChanged 174099
Value f6055(Value tuning_43029) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(55066)))) {
{
(void)({ Value t86145 = get(G.runs4_5837, NM(1379), SITE(55078)); ({ const Value t86144 = ({ Obj* t86139 = object(5); copyInto(t86139, get(get(G.runs4_5837, NM(1379), SITE(55067)), NM(2327), SITE(55068))); t86139->put(NM(82), get(get(G.S36_5584, NM(2327), SITE(55069)), NM(82), SITE(55070))); t86139->put(NM(271), get(get(G.S36_5584, NM(2327), SITE(55071)), NM(271), SITE(55072))); t86139->put(NM(1048), get(get(G.S36_5584, NM(2327), SITE(55073)), NM(1048), SITE(55074))); copyInto(t86139, ({ const Value t86140 = global(NM(50), SITE(55075)); ({ const Value t86141[] = {({ const Value t86142 = G.TASTE_4008; ({ const Value t86143[] = {Value(function(w6056, "", 1, {}, 2))}; invoke(t86142, NM(16), SITE(55076), t86143, uint32_t(1)); }); })}; invoke(t86140, NM(1082), SITE(55077), t86141, uint32_t(1)); }); })); Value{t86139}; }); set(t86145, NM(2327), t86144, SITE(55079)); t86144; }); });
(void)({ const Value t86146 = G.store4_4339; ({ const Value t86147[] = {TX(4828), get(get(G.runs4_5837, NM(1379), SITE(55080)), NM(2327), SITE(55081))}; invoke(t86146, NM(179), SITE(55082), t86147, uint32_t(2)); }); });
(void)f6025();
(void)f6064();
return undefined;
}
}
(void)({ const Value t86148 = G.store4_4339; ({ const Value t86149[] = {TX(2974), get(G.S36_5584, NM(422), SITE(55083))}; invoke(t86148, NM(179), SITE(55084), t86149, uint32_t(2)); }); });
(void)({ const Value t86150 = G.store4_4339; ({ const Value t86151[] = {TX(4828), get(G.S36_5584, NM(2327), SITE(55085))}; invoke(t86150, NM(179), SITE(55086), t86151, uint32_t(2)); }); });
if (truthy(({ const bool t86154 = less(get(get(G.S36_5584, NM(2327), SITE(55087)), NM(2328), SITE(55088)), Value(2.0), 0); !t86154 ? Value(t86154) : lengthOf(({ const Value t86152 = global(NM(50), SITE(55089)); ({ const Value t86153[] = {get(G.S36_5584, NM(543), SITE(55090))}; invoke(t86152, NM(442), SITE(55091), t86153, uint32_t(1)); }); }), SITE(55092)); }))) {
{
(void)({ Value t86156 = G.S36_5584; ({ const Value t86155 = Value(object()); set(t86156, NM(543), t86155, SITE(55093)); t86155; }); });
(void)({ const Value t86157 = G.store4_4339; ({ const Value t86158[] = {TX(4747), Value(object())}; invoke(t86157, NM(179), SITE(55094), t86158, uint32_t(2)); }); });
}
}
(void)f6025();
if (equal(get(G.S36_5584, NM(1019), SITE(55095)), TX(38))) {
{
(void)({ const Value t86159 = G.host3_5565; ({ const Value t86160[] = {TX(4803)}; invoke(t86159, NM(2318), SITE(55096), t86160, uint32_t(1)); }); });
if (less(get(get(G.S36_5584, NM(2327), SITE(55097)), NM(2328), SITE(55098)), Value(2.0), 0)) {
(void)({ const Value t86161 = G.host3_5565; ({ const Value t86162[] = {TX(3193)}; invoke(t86161, NM(2318), SITE(55099), t86162, uint32_t(1)); }); });
}
}
}
(void)f6017(Value(false));
if (truthy(({ const bool t86163 = !equal(get(G.S36_5584, NM(1019), SITE(55100)), TX(2787)); t86163 ? Value(t86163) : get(G.S36_5584, NM(1784), SITE(55101)); }))) {
(void)({ const Value t86164 = G.host3_5565; ({ const Value t86165[] = {TX(2732), made(SHAPE(1052), {Value(13.0), get(get(get(G.S36_5584, NM(930), SITE(55102)), NM(2117), SITE(55103)), NM(441), SITE(55104))})}; invoke(t86164, NM(2318), SITE(55105), t86165, uint32_t(2)); }); });
}
if (equal(get(G.S36_5584, NM(322), SITE(55106)), TX(192))) {
(void)({ const Value t86166 = G.garage2_5835; ({ const Value t86167[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t86166, NM(371), SITE(55107), t86167, uint32_t(1)); }); });
}
return undefined;
}
// function 174101
Value w6056(const Call& c) { Globals& G = *now_; (void)c;     Value k_43030 = c[0]; 
return listed({k_43030, element(get(G.S36_5584, NM(2327), SITE(55108)), k_43030)});
}
// function 539
Value w6174(const Call& c) { (void)c;     Value i_43352 = c[0]; 
return get(i_43352, NM(128), SITE(57006));
}
// back 2355
Value w6362(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value figured_43728 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3];  Value p_44432 = c[0]; Value S37_44433 = c[1]; Value D9_44434 = c[2]; 
Value W8_44435 = TX(5169); Value G16_44436 = TX(5577); Value x_44437 = get(p_44432, NM(7), SITE(58753));
(void)({ const Value t90475 = p_44432; ({ const Value t90476[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t90477 = p_44432; ({ const Value t90478[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5463), TX(5430)}; invoke(t90477, NM(1062), SITE(58754), t90478, uint32_t(6)); }); })}; invoke(t90475, NM(82), SITE(58755), t90476, uint32_t(6)); }); });
(void)({ const Value t90479 = x_44437; invoke(t90479, NM(31), SITE(58756), nullptr, uint32_t(0)); });
(void)({ const Value t90480 = x_44437; invoke(t90480, NM(159), SITE(58757), nullptr, uint32_t(0)); });
(void)({ const Value t90481 = x_44437; ({ const Value t90482[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t90481, NM(214), SITE(58758), t90482, uint32_t(4)); }); });
(void)({ const Value t90483 = x_44437; invoke(t90483, NM(290), SITE(58759), nullptr, uint32_t(0)); });
{ double i_44444 = 0.0;
for (; (i_44444 < 62.0); (i_44444 = (i_44444 + 1.0))) {
(void)({ const Value t90485 = p_44432; ({ const Value t90486[] = {(truthy(Jmod(i_44444, 2.0)) ? TX(2424) : TX(1483)), Value(1.6), Value(((-178.0) + (i_44444 * 5.8))), Value(70.0), Value((((-178.0) + (i_44444 * 5.8)) + 13.0)), Value(98.0)}; invoke(t90485, NM(48), SITE(58760), t90486, uint32_t(6)); }); });
} }
{ double i_44445 = 0.0;
for (; (i_44445 < 62.0); (i_44445 = (i_44445 + 1.0))) {
(void)({ const Value t90488 = p_44432; ({ const Value t90489[] = {TX(4111), Value(1.2), Value(((-165.0) + (i_44445 * 5.8))), Value(70.0), Value(((-178.0) + (i_44445 * 5.8))), Value(98.0)}; invoke(t90488, NM(48), SITE(58761), t90489, uint32_t(6)); }); });
} }
(void)({ const Value t90490 = x_44437; invoke(t90490, NM(38), SITE(58762), nullptr, uint32_t(0)); });
(void)({ const Value t90491 = p_44432; ({ const Value t90492[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5578)}; invoke(t90491, NM(214), SITE(58763), t90492, uint32_t(5)); }); });
(void)({ const Value t90493 = p_44432; ({ const Value t90494[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t90495 = p_44432; ({ const Value t90496[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5579), TX(5364), TX(1538)}; invoke(t90495, NM(1062), SITE(58764), t90496, uint32_t(7)); }); }), TX(5168), Value(1.4)}; invoke(t90493, NM(278), SITE(58765), t90494, uint32_t(5)); }); });
(void)({ const Value t90497 = p_44432; ({ const Value t90498[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5163), TX(5158), Value(1.2)}; invoke(t90497, NM(278), SITE(58766), t90498, uint32_t(5)); }); });
for (Walk t90499(listed({get(self, NM(171), SITE(58767)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(90), SITE(58768))})); t90499.next();) { const Value t90500 = listOf(t90499.now()); Value X_44446 = element(t90500, 0.0); Value y_44447 = element(t90500, 1.0); Value r4_44448 = element(t90500, 2.0);
{
(void)({ const Value t90501 = p_44432; ({ const Value t90502[] = {X_44446, y_44447, add(r4_44448, Value(7.0)), TX(5158)}; invoke(t90501, NM(231), SITE(58769), t90502, uint32_t(4)); }); });
(void)({ const Value t90503 = p_44432; ({ const Value t90504[] = {X_44446, y_44447, add(r4_44448, Value(6.0)), Value(1.2), TX(5330)}; invoke(t90503, NM(47), SITE(58770), t90504, uint32_t(5)); }); });
(void)({ const Value t90505 = p_44432; ({ const Value t90506[] = {X_44446, y_44447, add(r4_44448, Value(2.0)), TX(5285), TX(5487)}; invoke(t90505, NM(683), SITE(58771), t90506, uint32_t(5)); }); });
}
}
(void)({ const Value t90507 = p_44432; ({ const Value t90508[] = {S37_44433, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W8_44435, W8_44435, G16_44436}), TX(5479)})}; invoke(t90507, NM(2509), SITE(58772), t90508, uint32_t(3)); }); });
(void)({ const Value t90509 = p_44432; ({ const Value t90510[] = {S37_44433, get(S37_44433, NM(1097), SITE(58773)), get(S37_44433, NM(288), SITE(58774)), Value(72.5), Value(4.6), TX(5580)}; invoke(t90509, NM(901), SITE(58775), t90510, uint32_t(6)); }); });
(void)({ const Value t90511 = p_44432; ({ const Value t90512[] = {S37_44433, Value(51.0), Value(13.0), W8_44435, made(SHAPE(1112), {SANS3_43712, TX(5511)})}; invoke(t90511, NM(2510), SITE(58776), t90512, uint32_t(5)); }); });
(void)({ const Value t90513 = p_44432; ({ const Value t90514[] = {TX(5581), Value(0.0), Value(36.0), Value(7.4), W8_44435, made(SHAPE(1115), {Value(40.0)})}; invoke(t90513, NM(596), SITE(58777), t90514, uint32_t(6)); }); });
(void)({ const Value t90515 = p_44432; ({ const Value t90516[] = {add(TX(5175), get(S37_44433, NM(2511), SITE(58778))), Value(0.0), Value(45.0), Value(6.8), W8_44435, made(SHAPE(1115), {Value(40.0)})}; invoke(t90515, NM(596), SITE(58779), t90516, uint32_t(6)); }); });
const Value t90517 = listOf(get(self, NM(90), SITE(58780))); Value a2_44438 = element(t90517, 0.0); Value b_44439 = element(t90517, 1.0); Value r_44440 = element(t90517, 2.0);
(void)({ const Value t90518[] = {p_44432, a2_44438, b_44439, add(r_44440, Value(1.0)), Value(200.0), made(SHAPE(1141), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_43712, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_43728, undefined, t90518, uint32_t(6)); });
(void)({ const Value t90519 = p_44432; ({ const Value t90520[] = {get(U2_43709, NM(115), SITE(58781)), a2_44438, Value((num(b_44439) - 16.0)), Value(6.8), W8_44435, made(SHAPE(1115), {Value(34.0)})}; invoke(t90519, NM(596), SITE(58782), t90520, uint32_t(6)); }); });
const Value t90521 = listOf(get(self, NM(171), SITE(58783))); Value l_44441 = element(t90521, 0.0); Value m3_44442 = element(t90521, 1.0); Value q2_44443 = element(t90521, 2.0);
{ double k_44449 = 0.0;
for (; (k_44449 <= 8.0); (k_44449 = (k_44449 + 1.0))) {
{
Value w_44450 = ({ const Value t90523[] = {Value((218.0 - (9.5 * k_44449)))}; call(clk2_43698, undefined, t90523, uint32_t(1)); }); double c2_44451 = std::cos(num(w_44450)); double s2_44452 = std::sin(num(w_44450)); bool e_44453 = (Jmod(k_44449, 4.0) == 0.0);
(void)({ const Value t90524 = p_44432; ({ const Value t90525[] = {((k_44449 < 1.0) ? TX(5479) : W8_44435), Value((e_44453 ? 2.6 : 1.3)), add(l_44441, Value((c2_44451 * num(q2_44443)))), add(m3_44442, Value((s2_44452 * num(q2_44443)))), add(l_44441, Value((c2_44451 * (num(q2_44443) - (e_44453 ? 9.0 : 6.0))))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - (e_44453 ? 9.0 : 6.0)))))}; invoke(t90524, NM(48), SITE(58784), t90525, uint32_t(6)); }); });
if ((k_44449 == 0.0)) {
(void)({ const Value t90526 = p_44432; ({ const Value t90527[] = {TX(16), add(l_44441, Value((c2_44451 * (num(q2_44443) - 16.0)))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - 16.0)))), Value(7.6), TX(5511), SANS3_43712}; invoke(t90526, NM(2508), SITE(58785), t90527, uint32_t(6)); }); });
}
if ((k_44449 == 8.0)) {
(void)({ const Value t90528 = p_44432; ({ const Value t90529[] = {TX(5582), add(l_44441, Value((c2_44451 * (num(q2_44443) - 17.0)))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - 17.0)))), Value(7.2), W8_44435}; invoke(t90528, NM(596), SITE(58786), t90529, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t90530 = p_44432; ({ const Value t90531[] = {TX(5583), l_44441, add(m3_44442, Value(17.0)), Value(6.8), W8_44435, made(SHAPE(1115), {Value(34.0)})}; invoke(t90530, NM(596), SITE(58787), t90531, uint32_t(6)); }); });
(void)({ const Value t90532 = p_44432; ({ const Value t90533[] = {Value((num(l_44441) - 25.0)), Value((num(m3_44442) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5185), TX(5326), Value(1.0)}; invoke(t90532, NM(82), SITE(58788), t90533, uint32_t(8)); }); });
return undefined;
}
// function 3146
Value w6436(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44969 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44974 = c.fn->held_()[3]; const Value hub2_44975 = c.fn->held_()[4];  Value f3_44976 = c[0]; Value i_44977 = c[1]; 
const Value t91726 = listOf(element(get(self, NM(1154), SITE(59472)), i_44977)); Value X_44978 = element(t91726, 0.0); Value y_44979 = element(t91726, 1.0); Value d_44980 = element(t91726, 2.0);
(void)({ const Value t91727 = p_44969; ({ const Value t91728[] = {X_44978, y_44979, ({ const Value t91729[] = {Value((num(d_44980) * (90.0 - (96.0 * num(({ const Value t91730[] = {f3_44976, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91730, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91729, uint32_t(1)); }), TX(5207), Value(26.0), Value(2.2), N8_44974, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91727, NM(552), SITE(59473), t91728, uint32_t(9)); }); });
(void)({ const Value t91731 = p_44969; ({ const Value t91732[] = {X_44978, y_44979, Value(7.0), hub2_44975}; invoke(t91731, NM(231), SITE(59474), t91732, uint32_t(4)); }); });
return undefined;
}
// back 3168
Value w6438(const Call& c) { (void)c;   const Value figured_43728 = c.fn->held_()[0]; const Value SOFT8_43716 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const double PI42_43724 = num(c.fn->held_()[3]); const Value TOP13_43720 = c.fn->held_()[4]; const Value bodyOf3_43710 = c.fn->held_()[5];  Value p_44986 = c[0]; Value S37_44987 = c[1]; Value D9_44988 = c[2]; 
Value W8_44989 = TX(5121); Value x_44990 = get(p_44986, NM(7), SITE(59476));
(void)({ const Value t91736 = p_44986; ({ const Value t91737[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t91738 = p_44986; ({ const Value t91739[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5746), TX(5719), TX(1691)}; invoke(t91738, NM(1062), SITE(59477), t91739, uint32_t(7)); }); }), TX(5439), Value(1.4)}; invoke(t91736, NM(278), SITE(59478), t91737, uint32_t(5)); }); });
(void)({ const Value t91740 = p_44986; ({ const Value t91741[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t91742 = p_44986; ({ const Value t91743[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5747), TX(5748), TX(5749)}; invoke(t91742, NM(1062), SITE(59479), t91743, uint32_t(7)); }); }), TX(5750), Value(1.2)}; invoke(t91740, NM(278), SITE(59480), t91741, uint32_t(5)); }); });
(void)({ const Value t91744 = p_44986; ({ const Value t91745[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4111)}; invoke(t91744, NM(214), SITE(59481), t91745, uint32_t(5)); }); });
(void)({ const Value t91746 = p_44986; ({ const Value t91747[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t91748 = p_44986; ({ const Value t91749[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5751), TX(5752), TX(5753)}; invoke(t91748, NM(1062), SITE(59482), t91749, uint32_t(7)); }); })}; invoke(t91746, NM(231), SITE(59483), t91747, uint32_t(4)); }); });
(void)({ const Value t91750 = p_44986; ({ const Value t91751[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5750)}; invoke(t91750, NM(47), SITE(59484), t91751, uint32_t(5)); }); });
(void)({ const Value t91752 = p_44986; ({ const Value t91753[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5185)}; invoke(t91752, NM(231), SITE(59485), t91753, uint32_t(4)); }); });
(void)({ const Value t91754 = p_44986; ({ const Value t91755[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1538), TX(5431)}; invoke(t91754, NM(683), SITE(59486), t91755, uint32_t(5)); }); });
(void)({ const Value t91756 = p_44986; ({ const Value t91757[] = {Value(72.0), Value(8.0), Value(61.0), TX(5185)}; invoke(t91756, NM(231), SITE(59487), t91757, uint32_t(4)); }); });
(void)({ const Value t91758 = p_44986; ({ const Value t91759[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t91760 = p_44986; ({ const Value t91761[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t91760, NM(1047), SITE(59488), t91761, uint32_t(3)); }); })}; invoke(t91758, NM(47), SITE(59489), t91759, uint32_t(5)); }); });
(void)({ const Value t91762 = p_44986; ({ const Value t91763[] = {Value(72.0), Value(8.0), Value(58.0), TX(1538), TX(5431)}; invoke(t91762, NM(683), SITE(59490), t91763, uint32_t(5)); }); });
Value km_44991 = f6259(D9_44988, TOP13_43720, bodyOf3_43710);
(void)({ const Value t91764[] = {p_44986, Value((-64.0)), Value(8.0), Value(61.0), km_44991, made(SHAPE(1149), {Value((-132.0)), Value(132.0), Value(11.5), SOFT8_43716, Value((less(km_44991, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_43728, undefined, t91764, uint32_t(6)); });
(void)({ const Value t91765 = p_44986; ({ const Value t91766[] = {get(U2_43709, NM(115), SITE(59491)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_44989}; invoke(t91765, NM(596), SITE(59492), t91766, uint32_t(5)); }); });
(void)({ const Value t91767 = p_44986; ({ const Value t91768[] = {S37_44987, Value(54.0), made(SHAPE(1114), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_44989, W8_44989, W8_44989})})}; invoke(t91767, NM(2509), SITE(59493), t91768, uint32_t(3)); }); });
(void)({ const Value t91769 = p_44986; ({ const Value t91770[] = {S37_44987, get(S37_44987, NM(1097), SITE(59494)), get(S37_44987, NM(288), SITE(59495)), Value(47.0), Value(2.6), TX(5705)}; invoke(t91769, NM(901), SITE(59496), t91770, uint32_t(6)); }); });
(void)({ const Value t91771 = p_44986; ({ const Value t91772[] = {S37_44987, Value(36.0), Value(11.5), W8_44989, made(SHAPE(1125), {SOFT8_43716})}; invoke(t91771, NM(2510), SITE(59497), t91772, uint32_t(5)); }); });
(void)({ const Value t91773 = p_44986; ({ const Value t91774[] = {TX(5581), Value(72.0), Value((-10.0)), Value(7.2), W8_44989}; invoke(t91773, NM(596), SITE(59498), t91774, uint32_t(5)); }); });
(void)({ const Value t91775 = p_44986; ({ const Value t91776[] = {add(TX(5175), get(S37_44987, NM(2511), SITE(59499))), Value(72.0), Value(30.0), Value(7.0), TX(5754)}; invoke(t91775, NM(596), SITE(59500), t91776, uint32_t(5)); }); });
(void)({ const Value t91777 = x_44990; invoke(t91777, NM(31), SITE(59501), nullptr, uint32_t(0)); });
(void)({ const Value t91778 = x_44990; ({ const Value t91779[] = {Value((-64.0)), Value(63.0)}; invoke(t91778, NM(180), SITE(59502), t91779, uint32_t(2)); }); });
(void)({ const Value t91780 = x_44990; ({ const Value t91781[] = {Value(PI42_43724)}; invoke(t91780, NM(556), SITE(59503), t91781, uint32_t(1)); }); });
(void)({ const Value t91782 = p_44986; ({ const Value t91783[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_44989}; invoke(t91782, NM(82), SITE(59504), t91783, uint32_t(6)); }); });
(void)({ const Value t91784 = x_44990; invoke(t91784, NM(38), SITE(59505), nullptr, uint32_t(0)); });
(void)({ const Value t91785 = p_44986; ({ const Value t91786[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5168), TX(5330)}; invoke(t91785, NM(82), SITE(59506), t91786, uint32_t(7)); }); });
(void)({ const Value t91787 = p_44986; ({ const Value t91788[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5330)}; invoke(t91787, NM(82), SITE(59507), t91788, uint32_t(6)); }); });
{ double i_44992 = 1.0;
for (; (i_44992 < 5.0); (i_44992 = (i_44992 + 1.0))) {
(void)({ const Value t91790 = p_44986; ({ const Value t91791[] = {TX(5755), Value(1.0), Value(137.0), Value((70.0 - (i_44992 * 17.0))), Value(142.0), Value((70.0 - (i_44992 * 17.0)))}; invoke(t91790, NM(48), SITE(59508), t91791, uint32_t(6)); }); });
} }
for (Walk t91792(listed({Value((-146.0))})); t91792.next();) { Value X_44993 = t91792.now();
{
(void)({ const Value t91793 = p_44986; ({ const Value t91794[] = {X_44993, Value(52.0), Value(9.6), TX(5168)}; invoke(t91793, NM(231), SITE(59509), t91794, uint32_t(4)); }); });
(void)({ const Value t91795 = p_44986; ({ const Value t91796[] = {X_44993, Value(52.0), Value(8.6), ({ const Value t91797 = p_44986; ({ const Value t91798[] = {X_44993, Value(43.0), X_44993, Value(61.0), TX(5756), TX(5757)}; invoke(t91797, NM(1062), SITE(59510), t91798, uint32_t(6)); }); })}; invoke(t91795, NM(231), SITE(59511), t91796, uint32_t(4)); }); });
(void)({ const Value t91799 = p_44986; ({ const Value t91800[] = {X_44993, Value(52.0), Value(4.6), TX(5758)}; invoke(t91799, NM(231), SITE(59512), t91800, uint32_t(4)); }); });
}
}
return undefined;
}
// Y 6152
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46268 = c[0]; Value r_46269 = c[1]; Value now4_46270 = c[2]; 
double a2_46271 = (({ double t95194 = (num(r_46269) - num(now4_46270)); (t95194 / num(get(S37_46268, NM(2534), SITE(61703)))); }) * 0.56);
return listed({Value(a2_46271), Value(((-78.0) * std::sin(num(({ const Value t95195[] = {Value(a2_46271), Value((-1.5)), Value(1.5)}; call(G.clamp2_98, undefined, t95195, uint32_t(3)); })))))});
}
// icon 6973
Value w6778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46712 = c[0]; Value x_46713 = c[1]; Value y_46714 = c[2]; Value h4_46715 = c[3]; Value c2_46716 = c[4]; 
if (((num(h4_46715) * num(get(self, NM(2552), SITE(62700)))) < 6.5)) {
return undefined;
}
(void)({ Value t96269 = get(self, NM(7), SITE(62703)); ({ const Value t96268 = ({ const Value t96267 = TX(82); set(get(self, NM(7), SITE(62701)), NM(156), t96267, SITE(62702)); t96267; }); set(t96269, NM(157), t96268, SITE(62704)); t96268; }); });
(void)({ const Value t96270 = c2_46716; set(get(self, NM(7), SITE(62705)), NM(158), t96270, SITE(62706)); t96270; });
(void)({ Value t96273 = get(self, NM(7), SITE(62708)); ({ const double t96272 = ({ double t96271 = (num(h4_46715) * 0.1); Jmax(t96271, (0.7 / num(get(self, NM(2552), SITE(62707))))); }); set(t96273, NM(162), Value(t96272), SITE(62709)); t96272; }); });
(void)({ const Value t96274 = G.icons_107; const Value t96275 = element(t96274, k_46712); ({ const Value t96276[] = {self, x_46713, y_46714, h4_46715, c2_46716, Value(({ double t96277 = (num(h4_46715) * 0.1); Jmax(t96277, (0.7 / num(get(self, NM(2552), SITE(62710))))); }))}; call(t96275, t96274, t96276, uint32_t(6)); }); });
(void)({ const Value t96278 = TX(666); set(get(self, NM(7), SITE(62711)), NM(157), t96278, SITE(62712)); t96278; });
(void)({ const Value t96279 = TX(1342); set(get(self, NM(7), SITE(62713)), NM(156), t96279, SITE(62714)); t96279; });
return undefined;
}
// a2 7045
Value f6786(double f3_46753) { Globals& G = *now_; 
return ({ const Value t96339[] = {({ const Value t96340[] = {Value((-140.0)), Value(140.0), ({ const Value t96341[] = {Value(f3_46753)}; call(G.clamp3_150, undefined, t96341, uint32_t(1)); })}; call(G.mix2_151, undefined, t96340, uint32_t(3)); })}; call(G.rad_152, undefined, t96339, uint32_t(1)); });
}
// a2 7185
Value f6796(double f3_46810) { Globals& G = *now_; 
return ({ const Value t96442[] = {({ const Value t96443[] = {Value((-92.0)), Value(92.0), Value(f3_46810)}; call(G.mix2_151, undefined, t96443, uint32_t(3)); })}; call(G.rad_152, undefined, t96442, uint32_t(1)); });
}
// clock 7537
Value w6843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_46966 = Jmod((Jmod(num(get(self, NM(102), SITE(63162))), 24.0) + 24.0), 24.0); double m3_46967 = std::floor(Jmod((h4_46966 * 60.0), 60.0));
return glue({Value(std::floor(h4_46966)), ({ const Value t96743 = Value(toStr(Value(m3_46967))); ({ const Value t96744[] = {Value(2.0), TX(10)}; invoke(t96743, NM(987), SITE(63163), t96744, uint32_t(2)); }); })});
}
// mid 7999
Value w6889(const Call& c) { Globals& G = *now_; (void)c;     Value l_47271 = c[0]; Value f3_47272 = c[1]; 
if (!truthy(lengthOf(l_47271, SITE(63906)))) {
return Value(0.0);
}
Value a2_47273 = ({ const Value t97513 = ({ const Value t97512 = l_47271; invoke(t97512, NM(211), SITE(63907), nullptr, uint32_t(0)); }); ({ const Value t97514[] = {Value(function(w6890, "", 2, {}, 2))}; invoke(t97513, NM(67), SITE(63908), t97514, uint32_t(1)); }); });
return ({ const Value t97515[] = {element(a2_47273, ({ double t97516 = (num(lengthOf(a2_47273, SITE(63909))) - 1.0); Jmin(t97516, double(i32((num(lengthOf(a2_47273, SITE(63910))) * num(f3_47272))) | i32(0.0))); }))}; call(G.r1_202, undefined, t97515, uint32_t(1)); });
}
// function 8048
Value w6897(const Call& c) { (void)c;   const Value o_47283 = c.fn->held_()[0]; const Value f3_47282 = c.fn->held_()[1];  Value a2_47284 = restArgs(c, 0); 
(void)({ Arr* t97596 = array(1); spread(t97596, a2_47284); const Value t97596r = call(o_47283, undefined, t97596->a, uint32_t(t97596->n)); keep(t97596); t97596r; });
{ try {
(void)({ const Value t97598[] = {({ const Value t97601 = ({ const Value t97599 = a2_47284; ({ const Value t97600[] = {Value(function(w6898, "", 1, {}, 2))}; invoke(t97599, NM(16), SITE(63992), t97600, uint32_t(1)); }); }); ({ const Value t97602[] = {TX(197)}; invoke(t97601, NM(17), SITE(63993), t97602, uint32_t(1)); }); })}; call(f3_47282, undefined, t97598, uint32_t(1)); });
}
 catch (Thrown& t97597) { (void)t97597; 
} }
return undefined;
}
// function 11309
Value w7131(const Call& c) { (void)c;     Value p_48329 = c[0]; Value q2_48330 = c[1]; 
return Value(({ Value t99608 = get(p_48329, NM(110), SITE(65619)); (num(t99608) - num(get(q2_48330, NM(110), SITE(65620)))); }));
}
// draw 12460
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48886 = c[0]; Value r_48887 = c[1]; Value s2_48888 = c[2]; 
(void)({ const Value t101024 = P14_48886; ({ const Value t101025[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_484}; invoke(t101024, NM(255), SITE(66536), t101025, uint32_t(5)); }); });
(void)({ const Value t101026 = P14_48886; ({ const Value t101027[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t101028 = P14_48886; ({ const Value t101029[] = {G.COPPER_486}; invoke(t101028, NM(249), SITE(66537), t101029, uint32_t(1)); }); })}; invoke(t101026, NM(245), SITE(66538), t101027, uint32_t(2)); }); });
(void)({ const Value t101030 = P14_48886; ({ const Value t101031[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_48888, made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101030, NM(254), SITE(66539), t101031, uint32_t(10)); }); });
(void)({ const Value t101032 = P14_48886; ({ const Value t101033[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_484}; invoke(t101032, NM(255), SITE(66540), t101033, uint32_t(5)); }); });
(void)({ const Value t101034 = P14_48886; ({ const Value t101035[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_48888, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101034, NM(254), SITE(66541), t101035, uint32_t(10)); }); });
Value l_48889 = Value(array());
{ double e_48890 = 0.0;
for (; (e_48890 <= 10.0); (e_48890 = (e_48890 + 1.0))) {
{
double t_48891 = (M_PI * (1.0 - (e_48890 / 10.0)));
(void)({ const Value t101037 = l_48889; ({ const Value t101038[] = {listed({Value((20.0 + (12.5 * std::cos(t_48891)))), Value((24.3 + (7.6 * std::sin(t_48891))))})}; invoke(t101037, NM(2), SITE(66542), t101038, uint32_t(1)); }); });
}
} }
(void)({ const Value t101039 = P14_48886; ({ const Value t101040[] = {l_48889, ({ const Value t101041 = P14_48886; ({ const Value t101042[] = {G.COPPER_486}; invoke(t101041, NM(249), SITE(66543), t101042, uint32_t(1)); }); })}; invoke(t101039, NM(245), SITE(66544), t101040, uint32_t(2)); }); });
(void)({ const Value t101043 = P14_48886; ({ const Value t101044[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_484}; invoke(t101043, NM(82), SITE(66545), t101044, uint32_t(5)); }); });
(void)({ const Value t101045[] = {P14_48886, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_486, Value(0.2)}; call(G.tri_490, undefined, t101045, uint32_t(7)); });
(void)({ const Value t101046[] = {P14_48886, Value(20.0), Value(36.0)}; call(G.cross_492, undefined, t101046, uint32_t(3)); });
(void)({ const Value t101047 = P14_48886; ({ const Value t101048[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_484}; invoke(t101047, NM(82), SITE(66546), t101048, uint32_t(5)); }); });
(void)({ const Value t101049 = P14_48886; ({ const Value t101050[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_484}; invoke(t101049, NM(245), SITE(66547), t101050, uint32_t(2)); }); });
for (Walk t101051(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t101051.next();) { Value a2_48892 = t101051.now();
(void)({ const Value t101052 = P14_48886; ({ const Value t101053[] = {a2_48892, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t101052, NM(255), SITE(66548), t101053, uint32_t(5)); }); });
}
(void)({ const Value t101054 = P14_48886; ({ const Value t101055[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t101054, NM(82), SITE(66549), t101055, uint32_t(5)); }); });
return undefined;
}
// bank 12552
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value sd_48942 = c[0]; Value X_48943 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t101135[] = {sd_48942, Value(1428.0), Value((num(X_48943) / 1900.0))}; call(G.noise_227, undefined, t101135, uint32_t(3)); })))));
}
// lit3 12647
Value w7239(const Call& c) { (void)c;     Value K_48970 = c[0]; Value T4_48971 = c[1]; 
const Value t101253 = K_48970; needObject(t101253); Value c2_48972 = get(t101253, NM(128), SITE(66665)); Value L3_48973 = get(t101253, NM(171), SITE(66666)); Value css12_48974 = get(t101253, NM(233), SITE(66667)); Value mixc16_48975 = get(t101253, NM(234), SITE(66668)); Value v_48976 = ({ const Value t101254 = L3_48973; ({ const Value t101255[] = {Value(0.18)}; invoke(t101254, NM(264), SITE(66669), t101255, uint32_t(1)); }); }); Value base10_48977 = get(T4_48971, NM(240), SITE(66670));
if (less(v_48976, Value(0.02), 0)) {
return T4_48971;
}
Value made4_48978 = construct(global(NM(396), SITE(66671)), nullptr, uint32_t(0)); Value mat5_48979 = Value(function(w7240, "mat5", 2, {base10_48977, made4_48978, mixc16_48975, K_48970, T4_48971, L3_48973, css12_48974, v_48976, c2_48972}, 2));
(void)({ const Value t101256 = get(base10_48977, NM(262), SITE(66672)); set(mat5_48979, NM(262), t101256, SITE(66673)); t101256; });
return ({ Obj* t101257 = object(2); copyInto(t101257, T4_48971); t101257->put(NM(240), mat5_48979); Value{t101257}; });
}
// function 14277
Value w7362(const Call& c) { (void)c;   const Value T4_49743 = c.fn->held_()[0];  Value a2_49745 = c[0]; 
return ({ const Value t103217 = T4_49743; ({ const Value t103218[] = {a2_49745}; invoke(t103217, NM(161), SITE(68056), t103218, uint32_t(1)); }); });
}
// pil 15895
Value f7449(double a2_50511, double w_50512, double h4_50513, double s2_50514, Value P14_50508, Value rock3_50509, Value K_50505) { Globals& G = *now_; 
Value l_50515 = listed({listed({Value((a2_50511 - (w_50512 * 0.55))), Value((-10.0))})}); double n3_50516 = 7.0;
{ double e_50518 = 0.0;
for (; (e_50518 <= n3_50516); (e_50518 = (e_50518 + 1.0))) {
(void)({ const Value t105733 = l_50515; ({ const Value t105734[] = {listed({Value((a2_50511 - (w_50512 * (0.42 + (0.1 * num(({ const Value t105735[] = {Value(s2_50514), Value(e_50518)}; call(G.hash_226, undefined, t105735, uint32_t(2)); }))))))), Value(((h4_50513 * e_50518) / n3_50516))})}; invoke(t105733, NM(2), SITE(69776), t105734, uint32_t(1)); }); });
} }
(void)({ const Value t105736 = l_50515; ({ const Value t105737[] = {listed({Value((a2_50511 - (w_50512 * 0.28))), Value((h4_50513 + 2.0))}), listed({Value((a2_50511 + (w_50512 * 0.2))), Value((h4_50513 + 3.0))})}; invoke(t105736, NM(2), SITE(69777), t105737, uint32_t(2)); }); });
{ double e_50519 = n3_50516;
for (; (e_50519 >= 0.0); (e_50519 = (e_50519 - 1.0))) {
(void)({ const Value t105739 = l_50515; ({ const Value t105740[] = {listed({Value((a2_50511 + (w_50512 * (0.4 + (0.12 * num(({ const Value t105741[] = {Value(s2_50514), Value(e_50519), Value(1.0)}; call(G.hash_226, undefined, t105741, uint32_t(3)); }))))))), Value(((h4_50513 * e_50519) / n3_50516))})}; invoke(t105739, NM(2), SITE(69778), t105740, uint32_t(1)); }); });
} }
(void)({ const Value t105742 = l_50515; ({ const Value t105743[] = {listed({Value((a2_50511 + (w_50512 * 0.6))), Value((-10.0))})}; invoke(t105742, NM(2), SITE(69779), t105743, uint32_t(1)); }); });
(void)({ const Value t105744 = P14_50508; ({ const Value t105745[] = {l_50515, rock3_50509}; invoke(t105744, NM(245), SITE(69780), t105745, uint32_t(2)); }); });
Value q2_50517 = Value(array());
{ double e_50520 = 1.0;
for (; (e_50520 < 6.0); (e_50520 = (e_50520 + 1.0))) {
(void)({ const Value t105747 = q2_50517; ({ const Value t105748[] = {listed({listed({Value((a2_50511 - (w_50512 * 0.42))), Value(((h4_50513 * e_50520) / 6.0))}), listed({Value((a2_50511 + (w_50512 * (0.1 + (0.3 * num(({ const Value t105749[] = {Value(s2_50514), Value(e_50520), Value(2.0)}; call(G.hash_226, undefined, t105749, uint32_t(3)); }))))))), Value((((h4_50513 * e_50520) / 6.0) + 0.6))})})}; invoke(t105747, NM(2), SITE(69781), t105748, uint32_t(1)); }); });
} }
for (Walk t105750(listed({Value((-0.12)), Value(0.16)})); t105750.next();) { Value u_50521 = t105750.now();
(void)({ const Value t105751 = q2_50517; ({ const Value t105752[] = {listed({listed({Value((a2_50511 + (w_50512 * num(u_50521)))), Value((h4_50513 * 0.96))}), listed({Value((a2_50511 + ((w_50512 * num(u_50521)) * 1.2))), Value((h4_50513 * 0.2))})})}; invoke(t105751, NM(2), SITE(69782), t105752, uint32_t(1)); }); });
}
(void)({ const Value t105753 = P14_50508; ({ const Value t105754[] = {q2_50517, ({ const Value t105755 = K_50505; ({ const Value t105756[] = {G.BLACK2_395, Value(0.3)}; invoke(t105755, NM(233), SITE(69783), t105756, uint32_t(2)); }); }), Value(0.8)}; invoke(t105753, NM(246), SITE(69784), t105754, uint32_t(3)); }); });
(void)({ const Value t105757 = P14_50508; ({ const Value t105758[] = {listed({listed({Value((a2_50511 + (w_50512 * 0.16))), Value((h4_50513 + 2.0))}), listed({Value((a2_50511 + (w_50512 * 0.4))), Value(h4_50513)}), listed({Value((a2_50511 + (w_50512 * 0.5))), Value(0.0)}), listed({Value((a2_50511 + (w_50512 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t105757, NM(250), SITE(69785), t105758, uint32_t(2)); }); });
(void)({ const Value t105759 = P14_50508; ({ const Value t105760[] = {Value((a2_50511 - (w_50512 * 0.1))), Value((h4_50513 + 1.0)), Value(7.0), TX(105), Value(double(i32(s2_50514) & i32(3.0)))}; invoke(t105759, NM(261), SITE(69786), t105760, uint32_t(5)); }); });
return undefined;
}
// shade 16992
Value w7548(const Call& c) { (void)c;     Value sd_51204 = c[0]; Value e_51205 = c[1]; Value n3_51206 = c[2]; 
double v_51208 = f7549(e_51205, sd_51204, n3_51206);
return Value(((v_51208 == f7549(Value((num(e_51205) - 1.0)), sd_51204, n3_51206)) ? Jmod((v_51208 + 1.0), num(n3_51206)) : v_51208));
}
// species 17495
Value w7582(const Call& c) { (void)c;     Value r_51300 = c[0]; 
return (less(r_51300, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : (less(r_51300, Value(0.85), 0) ? listed({TX(105), Value(12.0), Value(21.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// beergarden 18049
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_51478 = c[0]; Value q2_51479 = c[1]; Value T4_51480 = c[2]; 
Value P14_51481 = f126(K_51478, T4_51480, undefined);
(void)({ const Value t108143 = P14_51481; ({ const Value t108144[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(82), Value(2.0)}; invoke(t108143, NM(261), SITE(71259), t108144, uint32_t(5)); }); });
(void)({ const Value t108145 = P14_51481; ({ const Value t108146[] = {Value(9.4), Value(0.0), Value(10.5), TX(82), Value(4.0)}; invoke(t108145, NM(261), SITE(71260), t108146, uint32_t(5)); }); });
{ double e_51482 = 0.0;
for (; (e_51482 < 4.0); (e_51482 = (e_51482 + 1.0))) {
(void)({ const Value t108148[] = {P14_51481, Value(((-6.6) + (e_51482 * 3.6))), Value(2.2)}; call(G.table_648, undefined, t108148, uint32_t(3)); });
} }
if ((!truthy(({ const Value t108149[] = {K_51478}; call(G.warm3_643, undefined, t108149, uint32_t(1)); })) || less(get(get(K_51478, NM(120), SITE(71261)), NM(103), SITE(71262)), Value(0.2), 1))) {
return undefined;
}
for (Walk t108150(listed({Value((-3.6)), Value(3.6)})); t108150.next();) { Value a2_51483 = t108150.now();
(void)({ const Value t108151[] = {P14_51481, a2_51483, Value(2.9), Value(1.7), ({ Value t108152 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t108152, (less(a2_51483, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_647, undefined, t108151, uint32_t(5)); });
}
if (less(get(get(K_51478, NM(171), SITE(71263)), NM(352), SITE(71264)), Value((-9.0)), 1)) {
{
{ double e_51485 = 0.0;
for (; (e_51485 < 8.0); (e_51485 = (e_51485 + 1.0))) {
if (less(({ const Value t108154 = T4_51480; ({ const Value t108155[] = {Value((e_51485 + 3.0))}; invoke(t108154, NM(126), SITE(71265), t108155, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t108156[] = {K_51478, q2_51479, Value(((-7.0) + (e_51485 * 1.85))), made(SHAPE(1295), {TX(866), Value((truthy(double(i32(e_51485) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_51485, 3.0) == 0.0) ? TX(623) : ({ 0.0; undefined; })), Value(((e_51485 == 4.0) ? 2.0 : 0.0)), TX(6606)}), Value(e_51485)}; call(G.one2_644, undefined, t108156, uint32_t(5)); });
}
} }
Value g_51484 = ({ const Value t108157[] = {K_51478, Value(6.0), Value(0.9), ({ const Value t108158 = T4_51480; ({ const Value t108159[] = {Value(1.0)}; invoke(t108158, NM(126), SITE(71266), t108159, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t108157, uint32_t(4)); });
(void)({ const Value t108160 = K_51478; ({ const Value t108161[] = {({ Value t108162 = get(q2_51479, NM(77), SITE(71267)); add(t108162, get(g_51484, NM(7), SITE(71268))); }), get(q2_51479, NM(108), SITE(71269)), made(SHAPE(1296), {TX(356), TX(6607), TX(84), TX(623), Value((num(get(g_51484, NM(80), SITE(71270))) * 4.4)), get(g_51484, NM(114), SITE(71271))})}; invoke(t108160, NM(125), SITE(71272), t108161, uint32_t(3)); }); });
{ double e_51486 = 0.0;
for (; (e_51486 < 4.0); (e_51486 = (e_51486 + 1.0))) {
(void)({ const Value t108164 = P14_51481; ({ const Value t108165[] = {Value(((-6.0) + (e_51486 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t108164, NM(248), SITE(71273), t108165, uint32_t(6)); }); });
} }
}
}
{ double e_51487 = 0.0;
for (; (e_51487 <= 16.0); (e_51487 = (e_51487 + 1.0))) {
(void)({ const Value t108167 = P14_51481; ({ const Value t108168[] = {Value(((-8.0) + e_51487)), Value((3.7 + (0.5 * std::cos((e_51487 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t108167, NM(257), SITE(71274), t108168, uint32_t(6)); }); });
} }
return undefined;
}
// do 20972
Value w7757(const Call& c) { (void)c;   const double n3_52061 = num(c.fn->held_()[0]); const Value T4_52057 = c.fn->held_()[1];  Value q2_52065 = c[0]; 
(void)({ const double t109647 = n3_52061; set(q2_52065, NM(2701), Value(t109647), SITE(72254)); t109647; });
(void)({ const double t109648 = 0.0; set(q2_52065, NM(2702), Value(t109648), SITE(72255)); t109648; });
if (truthy(({ const Value t109652 = ({ const Value t109649 = get(T4_52057, NM(1071), SITE(72256)); !truthy(t109649) ? t109649 : Value(equal(get(q2_52065, NM(519), SITE(72257)), Value(0.0))); }); !truthy(t109652) ? t109652 : Value(!truthy(get(({ const Value t109650 = get(T4_52057, NM(80), SITE(72258)); ({ const Value t109651[] = {get(q2_52065, NM(77), SITE(72259))}; invoke(t109650, NM(53), SITE(72260), t109651, uint32_t(1)); }); }), NM(453), SITE(72261)))); }))) {
(void)({ const double t109653 = n3_52061; set(q2_52065, NM(2233), Value(t109653), SITE(72262)); t109653; });
}
return undefined;
}
// far7 21566
double f7809(Value o_52286) { Globals& G = *now_; 
return (truthy(get(o_52286, NM(578), SITE(72946))) ? G.WAIL_773 : G.RANGE_772);
}
// lane 21656
Value w7827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52336 = c[0]; 
return (equal(o_52336, get(self, NM(830), SITE(73044))) ? Value(({ Value t110403 = get(o_52336, NM(924), SITE(73036)); Jmax(num(t110403), num((less(get(o_52336, NM(924), SITE(73038)), Value(0.0), 0) ? get(o_52336, NM(924), SITE(73037)) : Value(0.0)))); })) : (less(get(o_52336, NM(114), SITE(73043)), Value(0.0), 1) ? get(o_52336, NM(53), SITE(73039)) : ({ Value t110404 = get(o_52336, NM(53), SITE(73040)); add(t110404, get(get(o_52336, NM(554), SITE(73041)), NM(235), SITE(73042))); })));
}
// halts 22005
Value w7858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52519 = c[0]; Value back5_52520 = c[1]; Value R3_52521 = c[2]; Value time_52522 = c[3]; 
Value T4_52523 = get(self, NM(830), SITE(73584)); Value w_52524 = get(T4_52523, NM(4), SITE(73585)); Value l_52525 = ({ const Value t110876 = ({ const Value t110874 = w_52524; ({ const Value t110875[] = {Value((num(s2_52519) - num(back5_52520))), add(s2_52519, R3_52521), TX(196)}; invoke(t110874, NM(74), SITE(73586), t110875, uint32_t(3)); }); }); set(self, NM(183), t110876, SITE(73587)); t110876; }); Value out10_52526 = Value(array());
for (Walk t110877(l_52525); t110877.next();) { Value i_52527 = t110877.now();
{
const Value t110878 = listOf(f23(i_52527, time_52522, get(w_52524, NM(78), SITE(73588)))); Value c2_52528 = element(t110878, 0.0); Value left_52529 = element(t110878, 1.0);
Value F6_52530 = ({ const Value t110879 = get(self, NM(470), SITE(73589)); ({ const Value t110880[] = {get(i_52527, NM(77), SITE(73590))}; invoke(t110879, NM(176), SITE(73591), t110880, uint32_t(1)); }); });
if (!truthy(F6_52530)) {
{
if (less(get(get(self, NM(470), SITE(73592)), NM(177), SITE(73593)), Value(30.0), 1)) {
(void)({ const Value t110881 = get(self, NM(470), SITE(73594)); invoke(t110881, NM(178), SITE(73595), nullptr, uint32_t(0)); });
}
(void)({ const Value t110882 = get(self, NM(470), SITE(73596)); ({ const Value t110883[] = {get(i_52527, NM(77), SITE(73597)), (F6_52530 = construct(global(NM(454), SITE(73598)), nullptr, uint32_t(0)))}; invoke(t110882, NM(179), SITE(73599), t110883, uint32_t(2)); }); });
}
}
if (equal(c2_52528, TX(43))) {
{
(void)({ const Value t110884 = F6_52530; invoke(t110884, NM(178), SITE(73600), nullptr, uint32_t(0)); });
(void)({ const bool t110885 = false; set(F6_52530, NM(1097), Value(t110885), SITE(73601)); t110885; });
continue;
}
}
if (!truthy(get(F6_52530, NM(1097), SITE(73602)))) {
{
(void)({ const bool t110886 = true; set(F6_52530, NM(1097), Value(t110886), SITE(73603)); t110886; });
for (Walk t110887(get(T4_52523, NM(183), SITE(73604))); t110887.next();) { Value o_52531 = t110887.now();
{
double x_52532 = ({ double t110890 = (({ double t110889 = ({ Value t110888 = get(i_52527, NM(77), SITE(73605)); (num(t110888) - num(get(o_52531, NM(77), SITE(73606)))); }); (t110889 * num(get(o_52531, NM(114), SITE(73607)))); }) - 7.5); (t110890 - (num(get(o_52531, NM(58), SITE(73608))) / 2.0)); });
if (((x_52532 > (-2.0)) && (((({ Value t110891 = get(o_52531, NM(167), SITE(73609)); (num(t110891) * num(get(o_52531, NM(167), SITE(73610)))); }) / 2.0) / Jmax(0.1, (x_52532 - 1.0))) > 2.6))) {
(void)({ const Value t110892 = F6_52530; ({ const Value t110893[] = {o_52531}; invoke(t110892, NM(232), SITE(73611), t110893, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t110894 = out10_52526; ({ const Value t110895[] = {made(SHAPE(1334), {get(i_52527, NM(77), SITE(73612)), Value(1.0), Value(true), Value(true), F6_52530, Value(true), left_52529})}; invoke(t110894, NM(2), SITE(73613), t110895, uint32_t(1)); }); });
}
}
return out10_52526;
}
// keep 22049
Value w7861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52534 = c[0]; 
if (truthy(({ const Value t110913 = ({ const Value t110910 = ({ const Value t110908 = ({ const Value t110907 = ({ const Value t110906 = ({ const Value t110905 = ({ const bool t110904 = (!truthy(get(o_52534, NM(1998), SITE(73622))) || less(get(o_52534, NM(114), SITE(73623)), Value(0.0), 0)); t110904 ? Value(t110904) : get(o_52534, NM(523), SITE(73624)); }); truthy(t110905) ? t110905 : get(o_52534, NM(578), SITE(73625)); }); truthy(t110906) ? t110906 : get(o_52534, NM(2700), SITE(73626)); }); truthy(t110907) ? t110907 : get(o_52534, NM(928), SITE(73627)); }); truthy(t110908) ? t110908 : get(o_52534, NM(147), SITE(73628)); }); truthy(t110910) ? t110910 : Value(({ Value t110909 = get(o_52534, NM(2467), SITE(73629)); !equal(t110909, ({ 0.0; undefined; })); })); }); truthy(t110913) ? t110913 : ({ const Value t110911 = get(self, NM(183), SITE(73630)); ({ const Value t110912[] = {o_52534}; invoke(t110911, NM(277), SITE(73631), t110912, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t110914 = get(self, NM(183), SITE(73632)); ({ const Value t110915[] = {o_52534}; invoke(t110914, NM(2), SITE(73633), t110915, uint32_t(1)); }); });
if (({ Value t110916 = lengthOf(get(self, NM(183), SITE(73634)), SITE(73635)); less(t110916, Value(G.MOST4_784), 1); })) {
{
Value s2_52535 = get(get(self, NM(830), SITE(73636)), NM(77), SITE(73637));
Box* far7_52536 = box(Value(0.0));
(void)({ const Value t110917 = get(self, NM(183), SITE(73638)); ({ const Value t110918[] = {Value(function(w7862, "", 2, {s2_52535, Value(reinterpret_cast<uint64_t>(far7_52536), 0), self}, 2))}; invoke(t110917, NM(21), SITE(73639), t110918, uint32_t(1)); }); });
(void)({ const Value t110919 = get(self, NM(183), SITE(73640)); ({ const Value t110920[] = {far7_52536->v, Value(1.0)}; invoke(t110919, NM(318), SITE(73641), t110920, uint32_t(2)); }); });
}
}
return undefined;
}
// at 23283
Value w7967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53174 = c[0]; 
return (less(get(o_53174, NM(114), SITE(75326)), Value(0.0), 1) ? get(o_53174, NM(53), SITE(75322)) : ({ Value t112569 = get(o_53174, NM(53), SITE(75323)); add(t112569, get(get(o_53174, NM(554), SITE(75324)), NM(235), SITE(75325))); }));
}
// lick 24871
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value t_53753 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t114587[] = {Value((num(t_53753) * 3.0))}; call(G.sin2_846, undefined, t114587, uint32_t(1)); })))))}), G.E_860, Value((0.08 * num(({ const Value t114588[] = {Value((num(t_53753) * 3.0))}; call(G.sin2_846, undefined, t114588, uint32_t(1)); }))))});
}
// sunbathe 25072
Value w8168(const Call& c) { (void)c;     Value t_53890 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// trace 27883
Value w8196(const Call& c) { (void)c;     Value c2_54035 = c[0]; Value l_54036 = c[1]; Value t115044 = c[2]; if (t115044.undef()) t115044 = Value(0.55); Value k_54037 = t115044; 
Value n3_54038 = lengthOf(l_54036, SITE(77801)); double t_54039 = (num(k_54037) / 3.0);
(void)({ const Value t115045 = c2_54035; ({ const Value t115046[] = {element(element(l_54036, 0.0), 0.0), element(element(l_54036, 0.0), 1.0)}; invoke(t115045, NM(166), SITE(77802), t115046, uint32_t(2)); }); });
{ double i_54040 = 0.0;
for (; less(Value(i_54040), n3_54038, 0); (i_54040 = (i_54040 + 1.0))) {
{
Value p_54041 = element(l_54036, Jmod((num(add(Value(i_54040), n3_54038)) - 1.0), num(n3_54038))); Value a2_54042 = element(l_54036, i_54040); Value b_54043 = element(l_54036, Jmod((i_54040 + 1.0), num(n3_54038))); Value q2_54044 = element(l_54036, Jmod((i_54040 + 2.0), num(n3_54038)));
(void)({ const Value t115048 = c2_54035; ({ const Value t115049[] = {({ Value t115051 = element(a2_54042, 0.0); add(t115051, Value((({ Value t115050 = element(b_54043, 0.0); (num(t115050) - num(element(p_54041, 0.0))); }) * t_54039))); }), ({ Value t115053 = element(a2_54042, 1.0); add(t115053, Value((({ Value t115052 = element(b_54043, 1.0); (num(t115052) - num(element(p_54041, 1.0))); }) * t_54039))); }), Value(({ Value t115055 = element(b_54043, 0.0); (num(t115055) - (({ Value t115054 = element(q2_54044, 0.0); (num(t115054) - num(element(a2_54042, 0.0))); }) * t_54039)); })), Value(({ Value t115057 = element(b_54043, 1.0); (num(t115057) - (({ Value t115056 = element(q2_54044, 1.0); (num(t115056) - num(element(a2_54042, 1.0))); }) * t_54039)); })), element(b_54043, 0.0), element(b_54043, 1.0)}; invoke(t115048, NM(213), SITE(77803), t115049, uint32_t(6)); }); });
}
} }
(void)({ const Value t115058 = c2_54035; invoke(t115058, NM(164), SITE(77804), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 29483
Value w8294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115793 = get(G.STOP_674, NM(854), SITE(78287)); set(self, NM(853), t115793, SITE(78288)); t115793; });
(void)({ const double t115794 = 0.0; set(self, NM(602), Value(t115794), SITE(78289)); t115794; });
(void)({ const Value t115795 = TX(6696); set(self, NM(519), t115795, SITE(78290)); t115795; });
(void)({ const double t115796 = 0.0; set(self, NM(1200), Value(t115796), SITE(78291)); t115796; });
(void)({ const double t115797 = 0.0; set(self, NM(95), Value(t115797), SITE(78292)); t115797; });
return self;
}
// paintOf 30880
Value w8414(const Call& c) { (void)c;     Value K_54846 = c[0]; 
return Value(function(w8415, "", 1, {K_54846}, 2));
}
// table3 31385
Value w8445(const Call& c) { (void)c;     Value S37_54955 = c[0]; Value t117829 = c[1]; if (t117829.undef()) t117829 = Value(1.8); Value w_54956 = t117829; 
return ({ const Value t117830 = S37_54955; ({ const Value t117831[] = {(equal(get(get(S37_54955, NM(929), SITE(80084)), NM(56), SITE(80085)), TX(41)) ? TX(663) : ({ const Value t117832 = S37_54955; ({ const Value t117833[] = {TX(6725), TX(663)}; invoke(t117832, NM(919), SITE(80083), t117833, uint32_t(2)); }); })), get(S37_54955, NM(7), SITE(80086)), Value((num(get(S37_54955, NM(108), SITE(80087))) - 0.04)), made(SHAPE(1434), {({ const Value t117834 = S37_54955; ({ const Value t117835[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t117834, NM(919), SITE(80088), t117835, uint32_t(3)); }); })})}; invoke(t117830, NM(927), SITE(80089), t117831, uint32_t(4)); }); });
}
// function 35346
static Sleeper g8485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55055 = c[0]; 
Value a2_55056 = ({ const Value t118177 = S37_55055; ({ const Value t118178[] = {TX(684), TX(687)}; invoke(t118177, NM(920), SITE(80331), t118178, uint32_t(2)); }); });
(void)({ const Value t118179 = TX(623); set(a2_55056, NM(57), t118179, SITE(80332)); t118179; });
(void)(co_await Each{({ const Value t118180 = a2_55056; ({ const Value t118181[] = {get(S37_55055, NM(7), SITE(80333)), get(S37_55055, NM(108), SITE(80334))}; invoke(t118180, NM(918), SITE(80335), t118181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118182 = a2_55056; ({ const Value t118183[] = {TX(674), ({ const Value t118184 = S37_55055; ({ const Value t118185[] = {Value(14.0), Value(40.0)}; invoke(t118184, NM(115), SITE(80336), t118185, uint32_t(2)); }); })}; invoke(t118182, NM(922), SITE(80337), t118183, uint32_t(2)); }); })});
if (truthy(({ const Value t118186 = S37_55055; ({ const Value t118187[] = {Value(0.4)}; invoke(t118186, NM(221), SITE(80338), t118187, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118188[] = {S37_55055, a2_55056, Value(8.0)}; call(G.idle_6078, undefined, t118188, uint32_t(3)); })});
}
(void)({ const Value t118189 = ({ 0.0; undefined; }); set(a2_55056, NM(57), t118189, SITE(80339)); t118189; });
if (truthy(({ const Value t118190 = S37_55055; ({ const Value t118191[] = {Value(0.5)}; invoke(t118190, NM(221), SITE(80340), t118191, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118192 = a2_55056; invoke(t118192, NM(447), SITE(80341), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t118193 = a2_55056; invoke(t118193, NM(924), SITE(80342), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w8485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35423
static Sleeper g8491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55073 = c[0]; 
Value a2_55074 = ({ const Value t118302 = S37_55073; ({ const Value t118303[] = {({ const Value t118304 = S37_55073; ({ const Value t118305[] = {TX(907), TX(679)}; invoke(t118304, NM(919), SITE(80419), t118305, uint32_t(2)); }); }), ({ const Value t118306 = S37_55073; ({ const Value t118307[] = {TX(12), TX(9)}; invoke(t118306, NM(919), SITE(80420), t118307, uint32_t(2)); }); })}; invoke(t118302, NM(920), SITE(80421), t118303, uint32_t(2)); }); }); Value c2_55075 = ({ const Value t118308 = S37_55073; ({ const Value t118309[] = {TX(6731), ({ Value t118310 = get(a2_55074, NM(7), SITE(80422)); add(t118310, Value((num(get(a2_55074, NM(114), SITE(80423))) * 0.5))); }), Value((num(get(S37_55073, NM(108), SITE(80424))) - 0.05)), made(SHAPE(959), {({ const Value t118311 = S37_55073; ({ const Value t118312[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118311, NM(919), SITE(80425), t118312, uint32_t(3)); }); })})}; invoke(t118308, NM(927), SITE(80426), t118309, uint32_t(4)); }); });
(void)({ const double t118313 = 1.0; set(a2_55074, NM(638), Value(t118313), SITE(80427)); t118313; });
Value push_55076 = Value(function(w8492, "push", 1, {a2_55074, S37_55073, c2_55075}, 0));
(void)({ const Value t118314 = S37_55073; ({ const Value t118315[] = {TX(2054), Value((-24.0)), a2_55074}; invoke(t118314, NM(902), SITE(80428), t118315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118316[] = {Value((num(get(get(S37_55073, NM(929), SITE(80429)), NM(861), SITE(80430))) - 0.8))}; call(push_55076, undefined, t118316, uint32_t(1)); })});
(void)(co_await Each{({ const Value t118317 = a2_55074; ({ const Value t118318[] = {TX(682), Value(2.4)}; invoke(t118317, NM(922), SITE(80431), t118318, uint32_t(2)); }); })});
(void)({ const bool t118319 = true; set(c2_55075, NM(928), Value(t118319), SITE(80432)); t118319; });
(void)(co_await Each{({ const Value t118320 = a2_55074; invoke(t118320, NM(447), SITE(80433), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36176
static Sleeper g8559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55276 = c[0]; 
Value c2_55277 = listed({({ const Value t119828 = S37_55276; ({ const Value t119829[] = {TX(546), Value((num(get(S37_55276, NM(7), SITE(81502))) - 2.0)), get(S37_55276, NM(108), SITE(81503))}; invoke(t119828, NM(927), SITE(81504), t119829, uint32_t(3)); }); }), ({ const Value t119830 = S37_55276; ({ const Value t119831[] = {TX(546), add(get(S37_55276, NM(7), SITE(81505)), Value(2.0)), get(S37_55276, NM(108), SITE(81506))}; invoke(t119830, NM(927), SITE(81507), t119831, uint32_t(3)); }); })}); Value a2_55278 = ({ const Value t119832 = S37_55276; ({ const Value t119833[] = {TX(679), TX(12)}; invoke(t119832, NM(920), SITE(81508), t119833, uint32_t(2)); }); }); Value b_55279 = ({ const Value t119834 = S37_55276; ({ const Value t119835[] = {TX(679), TX(12)}; invoke(t119834, NM(920), SITE(81509), t119835, uint32_t(2)); }); });
(void)({ const Value t119836 = b_55279; const Value t119838 = get(t119836, NM(7), SITE(81510)); const double t119839 = (num(t119838) - 1.0); set(t119836, NM(7), Value(t119839), SITE(81511)); t119839; });
(void)({ const Value t119840 = TX(6747); set(a2_55278, NM(57), t119840, SITE(81512)); t119840; });
(void)(co_await Each{({ const Value t119841 = S37_55276; ({ const Value t119842[] = {({ const Value t119843 = a2_55278; ({ const Value t119844[] = {Value((num(get(S37_55276, NM(7), SITE(81513))) - 0.6)), get(S37_55276, NM(108), SITE(81514))}; invoke(t119843, NM(918), SITE(81515), t119844, uint32_t(2)); }); }), ({ const Value t119845 = b_55279; ({ const Value t119846[] = {add(get(S37_55276, NM(7), SITE(81516)), Value(0.9)), get(S37_55276, NM(108), SITE(81517))}; invoke(t119845, NM(918), SITE(81518), t119846, uint32_t(2)); }); })}; invoke(t119841, NM(270), SITE(81519), t119842, uint32_t(2)); }); })});
(void)({ const double t119847 = (-1.0); set(b_55279, NM(114), Value(t119847), SITE(81520)); t119847; });
{ double i_55280 = 0.0;
for (; (i_55280 < 4.0); (i_55280 = (i_55280 + 1.0))) {
{
(void)(co_await Each{({ const Value t119849 = S37_55276; ({ const Value t119850[] = {({ const Value t119851 = a2_55278; ({ const Value t119852[] = {TX(6747), ({ const Value t119853 = S37_55276; ({ const Value t119854[] = {Value(4.0), Value(7.0)}; invoke(t119853, NM(115), SITE(81521), t119854, uint32_t(2)); }); })}; invoke(t119851, NM(922), SITE(81522), t119852, uint32_t(2)); }); }), ({ const Value t119855 = b_55279; ({ const Value t119856[] = {({ const Value t119857 = S37_55276; ({ const Value t119858[] = {TX(762), TX(941), TX(59), TX(470), TX(674)}; invoke(t119857, NM(919), SITE(81523), t119858, uint32_t(5)); }); }), ({ const Value t119859 = S37_55276; ({ const Value t119860[] = {Value(4.0), Value(7.0)}; invoke(t119859, NM(115), SITE(81524), t119860, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119855, NM(922), SITE(81525), t119856, uint32_t(3)); }); })}; invoke(t119849, NM(270), SITE(81526), t119850, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119861 = S37_55276; ({ const Value t119862[] = {Value(0.4)}; invoke(t119861, NM(221), SITE(81527), t119862, uint32_t(1)); }); }))) {
{
(void)({ const Value t119863 = S37_55276; ({ const Value t119864[] = {TX(732), Value((-20.0)), b_55279}; invoke(t119863, NM(902), SITE(81528), t119864, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119865 = S37_55276; ({ const Value t119866[] = {({ const Value t119867 = a2_55278; ({ const Value t119868[] = {TX(731), Value(2.5)}; invoke(t119867, NM(922), SITE(81529), t119868, uint32_t(2)); }); }), ({ const Value t119869 = b_55279; ({ const Value t119870[] = {TX(731), Value(2.5)}; invoke(t119869, NM(922), SITE(81530), t119870, uint32_t(2)); }); })}; invoke(t119865, NM(270), SITE(81531), t119866, uint32_t(2)); }); })});
}
}
(void)({ const Value t119871 = c2_55277; ({ const Value t119872[] = {Value(function(w8560, "", 1, {}, 2))}; invoke(t119871, NM(21), SITE(81532), t119872, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119873 = S37_55276; ({ const Value t119874[] = {({ const Value t119875 = a2_55278; ({ const Value t119876[] = {Value(1.0)}; invoke(t119875, NM(924), SITE(81533), t119876, uint32_t(1)); }); }), ({ const Value t119877 = b_55279; ({ const Value t119878[] = {Value(1.0)}; invoke(t119877, NM(924), SITE(81534), t119878, uint32_t(1)); }); })}; invoke(t119873, NM(270), SITE(81535), t119874, uint32_t(2)); }); })});
co_return undefined;
}
Value w8559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// end 37746
Value w8670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55646 = c[0]; 
if (equal(S37_55646, get(self, NM(1735), SITE(82739)))) {
(void)({ const Value t121280 = null; set(self, NM(1735), t121280, SITE(82740)); t121280; });
}
for (Walk t121281(({ const Value t121282 = get(self, NM(1547), SITE(82741)); truthy(t121282) ? t121282 : Value(array()); })); t121281.next();) { Value t_55648 = t121281.now();
if (equal(get(t_55648, NM(1506), SITE(82742)), S37_55646)) {
(void)({ const Value t121283 = null; set(t_55648, NM(1506), t121283, SITE(82743)); t121283; });
}
}
Value i_55647 = ({ const Value t121284 = get(self, NM(2849), SITE(82744)); ({ const Value t121285[] = {S37_55646}; invoke(t121284, NM(357), SITE(82745), t121285, uint32_t(1)); }); });
if (less(i_55647, Value(0.0), 3)) {
(void)({ const Value t121286 = get(self, NM(2849), SITE(82746)); ({ const Value t121287[] = {i_55647, Value(1.0)}; invoke(t121286, NM(318), SITE(82747), t121287, uint32_t(2)); }); });
}
for (Walk t121288(get(S37_55646, NM(1391), SITE(82748))); t121288.next();) { Value g_55649 = t121288.now();
if (truthy(get(g_55649, NM(499), SITE(82749)))) {
{
(void)({ const bool t121289 = false; set(g_55649, NM(499), Value(t121289), SITE(82750)); t121289; });
(void)({ const Value t121292 = ({ const Value t121290[] = {({ const Value t121291 = get(g_55649, NM(75), SITE(82751)); !t121291.none() ? t121291 : Value(0.0); }), get(g_55649, NM(122), SITE(82752))}; call(G.min8_1162, undefined, t121290, uint32_t(2)); }); set(g_55649, NM(75), t121292, SITE(82753)); t121292; });
}
}
}
for (Walk t121293(({ Arr* t121294 = array(1); spread(t121294, get(self, NM(2846), SITE(82754))); Value{t121294}; })); t121293.next();) { Value q2_55650 = t121293.now();
if (equal(get(q2_55650, NM(1989), SITE(82755)), S37_55646)) {
(void)({ const Value t121295 = get(self, NM(2846), SITE(82756)); ({ const Value t121296[] = {q2_55650}; invoke(t121295, NM(496), SITE(82757), t121296, uint32_t(1)); }); });
}
}
(void)({ Value t121298; t121298 = ({ const Value t121299 = self; const Value t121300 = get(t121299, NM(1913), SITE(82758)); if (t121300.none()) goto L121297; ({ const Value t121301[] = {made(SHAPE(1465), {get(self, NM(122), SITE(82759)), get(get(S37_55646, NM(890), SITE(82760)), NM(49), SITE(82761)), get(S37_55646, NM(122), SITE(82762))})}; call(t121300, t121299, t121301, uint32_t(1)); }); }); L121297: t121298; });
return undefined;
}
// function 37770
Value w8676(const Call& c) { (void)c;     Value g_55655 = c[0]; 
return ({ const Value t121315 = get(g_55655, NM(1273), SITE(82786)); !truthy(t121315) ? t121315 : Value(!truthy(get(g_55655, NM(928), SITE(82787)))); });
}
// frisbee 38556
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value K_56428 = c[0]; Value a2_56429 = c[1]; Value x_56430 = c[2]; Value y_56431 = c[3]; Value m3_56432 = c[4]; Value t_56433 = c[5]; 
return ({ const Value t122653 = ({ const Value t122652[] = {K_56428, a2_56429, x_56430, y_56431, m3_56432}; call(G.pen2_1186, undefined, t122652, uint32_t(5)); }); ({ const Value t122654[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t122655[] = {TX(962)}; call(t_56433, undefined, t122655, uint32_t(1)); })}; invoke(t122653, NM(248), SITE(83696), t122654, uint32_t(5)); }); });
}
// function 44145
Value w8948(const Call& c) { (void)c;   const Value q2_57044 = c.fn->held_()[0]; const Value k_57053 = c.fn->held_()[1];  Value d_57060 = c[0]; Value i_57061 = c[1]; 
return Value((({ Value t124252 = element(element(q2_57044, add(i_57061, Value(1.0))), k_57053); (num(t124252) - num(element(element(q2_57044, i_57061), k_57053))); }) / num(d_57060)));
}
// ridge 46139
Value w9028(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1578;
}
// area5 46393
Value f9138(Value p_57423, Value f3_57424, Value o_57425, Value out10_57396) { Globals& G = *now_; if (missing(o_57425)) o_57425 = Value(object()); 
Value a2_57426 = Value(1000000000000.0); Value b_57427 = Value((-1000000000000.0));
for (Walk t125009(p_57423); t125009.next();) { Value q2_57428 = t125009.now();
{
(void)(a2_57426 = ({ const Value t125010[] = {a2_57426, element(q2_57428, 0.0)}; call(G.min9_1346, undefined, t125010, uint32_t(2)); }));
(void)(b_57427 = ({ const Value t125011[] = {b_57427, element(q2_57428, 0.0)}; call(G.max9_1347, undefined, t125011, uint32_t(2)); }));
}
}
(void)({ const Value t125012 = out10_57396; ({ const Value t125013[] = {({ Obj* t125014 = object(8); t125014->put(NM(122), TX(1750)); t125014->put(NM(221), p_57423); t125014->put(NM(181), (equal(Value(kindOf(f3_57424)), TX(1754)) ? listed({f3_57424, f3_57424, f3_57424}) : f3_57424)); t125014->put(NM(95), a2_57426); t125014->put(NM(96), b_57427); t125014->put(NM(206), Value(0.0)); t125014->put(NM(450), Value(0.0)); copyInto(t125014, o_57425); Value{t125014}; })}; invoke(t125012, NM(2), SITE(85318), t125013, uint32_t(1)); }); });
return undefined;
}
Value w9138(const Call& c) { (void)c; const Value out10_57396 = c.fn->held_()[0]; return Value(f9138(c[0], c[1], c[2], out10_57396)); }
// function 46464
Value w9152(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value w_57397 = c.fn->held_()[4]; const Value free4_57407 = c.fn->held_()[5]; const Value N8_57400 = c.fn->held_()[6]; const Value out10_57396 = c.fn->held_()[7];  Value h4_57484 = c[0]; 
double X_57485 = (S03_57399 + (5.0 * num(({ const Value t125074[] = {Value((1.0 + (9.0 * num(({ const Value t125075[] = {Value(0.0)}; call(h4_57484, undefined, t125075, uint32_t(1)); })))))}; call(G.floor4_1344, undefined, t125074, uint32_t(1)); })))); double o_57486 = ({ double t125080 = f9148(Value(X_57485), ({ const Value t125076[] = {Value(1.0)}; call(h4_57484, undefined, t125076, uint32_t(1)); }), w_57397); (t125080 + ({ double t125079 = (less(({ const Value t125077[] = {Value(2.0)}; call(h4_57484, undefined, t125077, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125079 * (1.25 + (0.3 * num(({ const Value t125078[] = {Value(3.0)}; call(h4_57484, undefined, t125078, uint32_t(1)); }))))); })); }); double a2_57487 = (0.3 + (0.4 * num(({ const Value t125081[] = {Value(4.0)}; call(h4_57484, undefined, t125081, uint32_t(1)); })))); double b_57488 = (0.25 + (0.3 * num(({ const Value t125082[] = {Value(5.0)}; call(h4_57484, undefined, t125082, uint32_t(1)); }))));
if (truthy(f9150(Value((X_57485 - 2.0)), Value((X_57485 + 2.0)), free4_57407, N8_57400))) {
(void)f9138(listed({listed({Value((X_57485 - a2_57487)), Value((o_57486 - b_57488))}), listed({Value((X_57485 + (a2_57487 * 0.8))), Value((o_57486 - (b_57488 * 0.9)))}), listed({Value((X_57485 + a2_57487)), Value((o_57486 + (b_57488 * 0.8)))}), listed({Value((X_57485 - (a2_57487 * 0.7))), Value((o_57486 + b_57488))})}), Value(0.66), undefined, out10_57396);
}
return undefined;
}
// tileRow 46747
Value w9201(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G6_1371)) {
(void)({ const Value t125558 = ({ Value t125557 = G.going_1375; if (!truthy(t125557)) { t125557 = call(G.tiles_6125, undefined, nullptr, uint32_t(0)); G.going_1375 = t125557; } t125557; }); invoke(t125558, NM(494), SITE(85456), nullptr, uint32_t(0)); });
}
return undefined;
}
// cb 47002
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57878 = c[0]; Value seed2_57879 = c[1]; Value r_57880 = c[2]; Value p_57881 = c[3]; 
Value l_57882 = Value(array()); double foot8_57883 = 0.115; Value age2_57884 = ({ const Value t125735 = ({ Value t125733; t125733 = ({ const Value t125734 = p_57881; if (t125734.none()) goto L125732; get(t125734, NM(1136), SITE(85471)); }); L125732: t125733; }); !t125735.none() ? t125735 : Value(1.0); }); double x_57885 = (num(W8_57878) * num(({ const Value t125736[] = {Value(0.56), Value(0.64)}; call(r_57880, undefined, t125736, uint32_t(2)); }))); Value k_57886 = (less(age2_57884, Value(0.5), 0) ? ({ const Value t125737[] = {Value(0.7), Value(0.8)}; call(r_57880, undefined, t125737, uint32_t(2)); }) : Value(0.87)); double wa_57887 = ({ double t125739 = (num(W8_57878) * 0.22); Jmin(t125739, num(({ const Value t125738[] = {Value(0.2), Value(0.28)}; call(r_57880, undefined, t125738, uint32_t(2)); }))); });
(void)({ const Value t125740[] = {l_57882, r_57880, Value((x_57885 - (wa_57887 * num(({ const Value t125741[] = {Value(1.5), Value(2.1)}; call(r_57880, undefined, t125741, uint32_t(2)); }))))), Value((x_57885 + (wa_57887 * num(({ const Value t125742[] = {Value(1.7), Value(2.3)}; call(r_57880, undefined, t125742, uint32_t(2)); }))))), Value(foot8_57883), ({ const Value t125743[] = {Value(0.05), Value(0.085)}; call(r_57880, undefined, t125743, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1388, undefined, t125740, uint32_t(7)); });
(void)({ double t125745 = (num(k_57886) - foot8_57883); double t125746 = (3.0 + double(i32((num(call(r_57880, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t125747 = ({ const Value t125744[] = {Value((-0.1)), Value(0.0)}; call(r_57880, undefined, t125744, uint32_t(2)); }); f1706(l_57882, r_57880, x_57885, foot8_57883, Value(t125745), wa_57887, t125746, t125747, W8_57878, (less(age2_57884, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_57888 = 0.0; double n3_57889 = (2.0 + double(i32((num(call(r_57880, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_57888 < n3_57889); (i_57888 = (i_57888 + 1.0))) {
{
double u_57890 = (num(({ double t125750 = i_57888; add(Value(t125750), ({ const Value t125749[] = {Value(0.2), Value(0.8)}; call(r_57880, undefined, t125749, uint32_t(2)); })); })) / n3_57889);
(void)({ double t125757 = ({ double t125754 = ({ double t125752 = (num(k_57886) - foot8_57883); (t125752 * num(({ const Value t125751[] = {Value(0.62), Value(0.16), Value(u_57890)}; call(G.mix3_223, undefined, t125751, uint32_t(3)); }))); }); (t125754 * num(({ const Value t125753[] = {Value(0.8), Value(1.15)}; call(r_57880, undefined, t125753, uint32_t(2)); }))); }); double t125758 = (wa_57887 * num(({ const Value t125755[] = {Value(0.42), Value(0.22), Value(u_57890)}; call(G.mix3_223, undefined, t125755, uint32_t(3)); }))); f1705(l_57882, r_57880, Value((x_57885 + (wa_57887 * (1.05 + (1.15 * u_57890))))), Value(foot8_57883), Value(t125757), t125758, Value(1.9), ({ const Value t125756[] = {Value((-0.2)), Value(0.0)}; call(r_57880, undefined, t125756, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_57882, made(SHAPE(1527), {Value(3.0), Value(7.0), Value(foot8_57883), Value(1.0), Value(function(w9217, "calm", 2, {}, 2))}), made(SHAPE(1528), {Value(foot8_57883), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_57885), Value(wa_57887), k_57886})});
}
// ac 47240
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58168 = c[0]; Value ph_58169 = c[1]; Value r_58170 = c[2]; 
Value a2_58171 = ({ const Value t126107[] = {Value((-0.9)), Value(0.9)}; call(r_58170, undefined, t126107, uint32_t(2)); }); double ca_58172 = std::cos(num(a2_58171)); double sa_58173 = std::sin(num(a2_58171)); Value k_58174 = ({ const Value t126108[] = {Value(4.2), Value(6.0)}; call(r_58170, undefined, t126108, uint32_t(2)); }); Value s0_58175 = ({ const Value t126109[] = {s2_58168, Value(7.0)}; call(G.hash_226, undefined, t126109, uint32_t(2)); }); Value s1_58176 = ({ const Value t126110[] = {s2_58168, Value(8.0)}; call(G.hash_226, undefined, t126110, uint32_t(2)); });
return Value(function(w9242, "", 3, {s0_58175, s1_58176, ph_58169, Value(ca_58172), Value(sa_58173), k_58174}, 2));
}
// mine 48615
Value w9299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_58522 = c[0]; 
for (Keys t126890(G.OWN4_1446); t126890.next();) { Value k_58523 = t126890.now();
if (({ Value t126891 = element(own8_58522, k_58523); !equal(t126891, ({ 0.0; undefined; })); })) {
(void)({ Value t126893 = get(self, NM(94), SITE(86153)); ({ const Value t126892 = element(own8_58522, k_58523); put(t126893, k_58523, t126892); t126892; }); });
}
}
return undefined;
}
// turn 48622
Value w9301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58524 = c[0]; Value seconds_58525 = c[1]; 
(void)({ const double t126899 = 0.0; set(self, NM(2892), Value(t126899), SITE(86156)); t126899; });
if (equal(name_58524, get(self, NM(939), SITE(86157)))) {
{
if ((!truthy(seconds_58525) && less(get(self, NM(853), SITE(86158)), Value(1.0), 0))) {
{
(void)({ const double t126900 = 1.0; set(self, NM(853), Value(t126900), SITE(86159)); t126900; });
(void)({ const bool t126901 = true; set(self, NM(1273), Value(t126901), SITE(86160)); t126901; });
}
}
return undefined;
}
}
Value from3_58526 = get(self, NM(939), SITE(86161));
(void)({ const Value t126902 = from3_58526; set(self, NM(1200), t126902, SITE(86162)); t126902; });
(void)({ const Value t126903 = name_58524; set(self, NM(939), t126903, SITE(86163)); t126903; });
(void)({ const double t126904 = (truthy(seconds_58525) ? 0.0 : 1.0); set(self, NM(853), Value(t126904), SITE(86164)); t126904; });
(void)({ const Value t126906 = ({ const Value t126905 = seconds_58525; truthy(t126905) ? t126905 : Value(1.0); }); set(self, NM(168), t126906, SITE(86165)); t126906; });
(void)({ const double t126907 = 0.0; set(self, NM(1136), Value(t126907), SITE(86166)); t126907; });
(void)({ const double t126909 = (truthy(seconds_58525) ? ({ Value t126908 = get(self, NM(949), SITE(86167)); Jmax(num(t126908), (less(seconds_58525, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(949), Value(t126909), SITE(86168)); t126909; });
if (!truthy(seconds_58525)) {
(void)({ const bool t126910 = true; set(self, NM(1273), Value(t126910), SITE(86169)); t126910; });
}
return undefined;
}
// when 49167
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58719 = c[0]; 
return Value(({ Value t127710 = ({ const Value t127708[] = {get(q2_58719, NM(121), SITE(86895)), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t127708, uint32_t(3)); }); (num(t127710) * (1.0 - num(({ const Value t127709[] = {get(q2_58719, NM(121), SITE(86896)), Value(0.85), Value(1.0)}; call(G.ease_225, undefined, t127709, uint32_t(3)); })))); }));
}
// function 50463
Value w9450(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59381 = c[0]; 
return add(element(get(R3_59329, NM(1386), SITE(88493)), i_59381), Value(0.1));
}
// at 51080
Value w9492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60029 = c[0]; Value Y_60030 = c[1]; Value f3_60031 = c[2]; Value t130675 = c[3]; if (t130675.undef()) t130675 = Value(object()); Value o_60032 = t130675; 
Value x_60033 = get(self, NM(7), SITE(89324));
(void)({ const Value t130676 = x_60033; invoke(t130676, NM(31), SITE(89325), nullptr, uint32_t(0)); });
(void)({ const Value t130677 = x_60033; ({ const Value t130678[] = {X_60029, Y_60030}; invoke(t130677, NM(180), SITE(89326), t130678, uint32_t(2)); }); });
(void)({ const Value t130679 = x_60033; ({ const Value t130680[] = {Value(({ double t130684 = ({ Value t130682 = get(self, NM(135), SITE(89327)); (num(t130682) * num(({ const Value t130681 = get(o_60032, NM(114), SITE(89328)); truthy(t130681) ? t130681 : Value(1.0); }))); }); (t130684 * num(({ const Value t130683 = get(o_60032, NM(77), SITE(89329)); truthy(t130683) ? t130683 : Value(1.0); }))); })), Value(({ double t130686 = (-num(get(self, NM(135), SITE(89330)))); (t130686 * num(({ const Value t130685 = get(o_60032, NM(77), SITE(89331)); truthy(t130685) ? t130685 : Value(1.0); }))); }))}; invoke(t130679, NM(155), SITE(89332), t130680, uint32_t(2)); }); });
if (truthy(get(o_60032, NM(636), SITE(89333)))) {
(void)({ const Value t130687 = x_60033; ({ const Value t130688[] = {get(o_60032, NM(636), SITE(89334))}; invoke(t130687, NM(556), SITE(89335), t130688, uint32_t(1)); }); });
}
Value was_60034 = get(self, NM(135), SITE(89336));
if (truthy(get(o_60032, NM(77), SITE(89337)))) {
(void)({ const Value t130689 = self; const Value t130691 = get(t130689, NM(135), SITE(89338)); const double t130692 = (num(t130691) * num(get(o_60032, NM(77), SITE(89339)))); set(t130689, NM(135), Value(t130692), SITE(89340)); t130692; });
}
(void)({ const Value t130694 = ({ const Value t130693 = TX(82); set(x_60033, NM(157), t130693, SITE(89341)); t130693; }); set(x_60033, NM(156), t130694, SITE(89342)); t130694; });
(void)({ const Value t130695[] = {self}; call(f3_60031, undefined, t130695, uint32_t(1)); });
(void)({ const Value t130696 = was_60034; set(self, NM(135), t130696, SITE(89343)); t130696; });
(void)({ const Value t130697 = x_60033; invoke(t130697, NM(38), SITE(89344), nullptr, uint32_t(0)); });
return undefined;
}
// wheel3 51247
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value p_60146 = c[0]; Value i_60147 = c[1]; Value n3_60148 = c[2]; Value t130843 = c[3]; if (t130843.undef()) t130843 = Value(0.0); Value roll4_60149 = t130843; Value t130844 = c[4]; if (t130844.undef()) t130844 = Value(0.0); Value coat3_60150 = t130844; 
Value w_60151 = element(get(element(G.ART_1315, i_60147), NM(583), SITE(89451)), n3_60148);
(void)({ const Value t130845 = p_60146; ({ const Value t130846[] = {i_60147, Value((-num(get(w_60151, NM(7), SITE(89452))))), Value((-num(get(w_60151, NM(126), SITE(89453))))), Value(1.0), made(SHAPE(1566), {coat3_60150, roll4_60149, roll4_60149, n3_60148})}; invoke(t130845, NM(930), SITE(89454), t130846, uint32_t(5)); }); });
return undefined;
}
// function 52189
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60518 = c[0]; 
return ({ const Value t131939[] = {p2_60518, Value(0.04)}; call(G.spud_1570, undefined, t131939, uint32_t(2)); });
}
// s8 53509
Value w9693(const Call& c) { Globals& G = *now_; (void)c;     Value v_60819 = c[0]; 
if (less(v_60819, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_60819, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_60819, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_60819)));
}
double q2_60820 = (num(v_60819) * 4096.0); double i_60821 = double(i32(q2_60820) | i32(0.0));
return ({ Value t132491 = element(G.TO8_1637, i_60821); add(t132491, Value((({ Value t132490 = element(G.TO8_1637, (i_60821 + 1.0)); (num(t132490) - num(element(G.TO8_1637, i_60821))); }) * (q2_60820 - i_60821)))); });
}
// valley 54462
Value w9743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61012 = c[0]; Value z_61013 = c[1]; Value t132926 = c[2]; if (t132926.undef()) t132926 = Value(0.0); Value side7_61014 = t132926; 
Value d_61015 = (truthy(get(get(get(self, NM(4), SITE(90709)), NM(78), SITE(90710)), NM(127), SITE(90711))) ? ({ const Value t132927 = self; ({ const Value t132928[] = {X_61012, z_61013}; invoke(t132927, NM(2962), SITE(90708), t132928, uint32_t(2)); }); }) : Value(0.0));
Value w_61016 = get(self, NM(4), SITE(90712));
if ((({ Value t132929 = get(self, NM(2649), SITE(90713)); equal(t132929, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61012) - num(get(self, NM(2649), SITE(90714))))) > 2000.0))) {
{
(void)({ const Value t132930 = X_61012; set(self, NM(2649), t132930, SITE(90715)); t132930; });
(void)({ const Value t132933 = ({ const Value t132931 = w_61016; ({ const Value t132932[] = {Value((num(X_61012) - 5200.0)), add(X_61012, Value(5200.0)), TX(56)}; invoke(t132931, NM(74), SITE(90716), t132932, uint32_t(3)); }); }); set(self, NM(1412), t132933, SITE(90717)); t132933; });
}
}
for (Walk t132934(get(self, NM(1412), SITE(90718))); t132934.next();) { Value b_61017 = t132934.now();
{
if (truthy(get(b_61017, NM(371), SITE(90719)))) {
{
if (less(z_61013, Value(2600.0), 1)) {
continue;
}
double e_61021 = ({ double t132935 = (num(X_61012) - num(get(b_61017, NM(77), SITE(90720)))); Jmin(t132935, (num(get(b_61017, NM(75), SITE(90721))) - num(X_61012))); });
if ((e_61021 > 0.0)) {
(void)(d_61015 = Value(({ Value t132941 = d_61015; Jmax(num(t132941), ({ double t132940 = ({ Value t132938 = get(b_61017, NM(451), SITE(90722)); Jmax(num(t132938), num(add(({ const Value t132936 = w_61016; ({ const Value t132937[] = {X_61012}; invoke(t132936, NM(40), SITE(90723), t132937, uint32_t(1)); }); }), Value(2.5)))); }); (t132940 * num(({ const Value t132939[] = {Value(e_61021), Value(0.0), Value(34.0)}; call(G.ease_225, undefined, t132939, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_61018 = ({ double t132945 = (num(({ Value t132942 = get(b_61017, NM(77), SITE(90724)); add(t132942, get(b_61017, NM(75), SITE(90725))); })) / 2.0); add(Value(t132945), ({ const Value t132943 = self; ({ const Value t132944[] = {b_61017, z_61013, side7_61014}; invoke(t132943, NM(639), SITE(90726), t132944, uint32_t(3)); }); })); }); double half5_61019 = ({ double t132946 = (num(get(b_61017, NM(58), SITE(90727))) / 2.0); (t132946 + ((num(z_61013) - 60.0) * 0.06)); }); double u_61020 = (std::fabs((num(X_61012) - num(c2_61018))) / half5_61019);
if (((u_61020 < 1.0) && less(z_61013, Value(2600.0), 0))) {
(void)(d_61015 = Value(({ Value t132951 = d_61015; Jmax(num(t132951), ({ double t132950 = ({ Value t132948 = get(b_61017, NM(451), SITE(90728)); (num(t132948) * (1.0 - num(({ const Value t132947[] = {Value(u_61020), Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t132947, uint32_t(3)); })))); }); (t132950 * (1.0 - num(({ const Value t132949[] = {z_61013, Value(500.0), Value(2600.0)}; call(G.ease_225, undefined, t132949, uint32_t(3)); })))); })); })));
}
}
}
return d_61015;
}
// cuts 54653
Value w9761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61149 = c[0]; Value b_61150 = c[1]; 
Value w_61151 = get(self, NM(4), SITE(90939)); double G16_61152 = 420.0; Value out10_61153 = Value(array());
{ double i_61154 = (std::floor((num(a2_61149) / G16_61152)) - 1.0);
for (; ({ double t133231 = i_61154; (t133231 <= (std::floor((num(b_61150) / G16_61152)) + 1.0)); }); (i_61154 = (i_61154 + 1.0))) {
{
Value q2_61155 = ({ const Value t133233 = self; Value t133232 = get(t133233, NM(97), SITE(90940)); if (!truthy(t133232)) { t133232 = construct(global(NM(396), SITE(90942)), nullptr, uint32_t(0)); set(t133233, NM(97), t133232, SITE(90941)); } t133232; });
Value c2_61156 = ({ const Value t133234 = q2_61155; ({ const Value t133235[] = {Value(i_61154)}; invoke(t133234, NM(176), SITE(90943), t133235, uint32_t(1)); }); });
if (({ Value t133236 = c2_61156; equal(t133236, ({ 0.0; undefined; })); })) {
{
double X_61157 = ((i_61154 + 0.5) * G16_61152); Value r_61158 = ({ const Value t133237 = w_61151; ({ const Value t133238[] = {Value(X_61157), Value(12.0)}; invoke(t133237, NM(53), SITE(90944), t133238, uint32_t(2)); }); }); Value R3_61159 = ({ Value t133239 = get(self, NM(372), SITE(90945)); element(t133239, get(r_61158, NM(376), SITE(90946))); }); Value p_61160 = ({ const Value t133240 = get(R3_61159, NM(1356), SITE(90947)); truthy(t133240) ? t133240 : Value(0.0); }); double half5_61161 = (60.0 + (135.0 * num(({ const Value t133241[] = {get(w_61151, NM(106), SITE(90948)), Value(981.0), Value(i_61154)}; call(G.hash_226, undefined, t133241, uint32_t(3)); }))));
(void)(c2_61156 = null);
if (less(({ const Value t133242[] = {get(w_61151, NM(106), SITE(90949)), Value(980.0), Value(i_61154)}; call(G.hash_226, undefined, t133242, uint32_t(3)); }), p_61160, 0)) {
{
(void)(c2_61156 = made(SHAPE(1578), {Value((X_61157 - half5_61161)), Value((X_61157 + half5_61161)), Value(({ double t133244 = (truthy(get(R3_61159, NM(2964), SITE(90950))) ? 4.5 : 3.5); (t133244 + (5.5 * Jpow(num(({ const Value t133243[] = {get(w_61151, NM(106), SITE(90951)), Value(982.0), Value(i_61154)}; call(G.hash_226, undefined, t133243, uint32_t(3)); })), 2.0))); })), get(r_61158, NM(376), SITE(90952)), Value(((num(({ const Value t133245[] = {get(w_61151, NM(106), SITE(90953)), Value(983.0), Value(i_61154)}; call(G.hash_226, undefined, t133245, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t133246[] = {get(w_61151, NM(106), SITE(90954)), Value(984.0), Value(i_61154)}; call(G.hash_226, undefined, t133246, uint32_t(3)); }), Value(0.5), 0)), Value(i_61154)}));
for (Walk t133247(({ const Value t133248 = w_61151; ({ const Value t133249[] = {Value((num(get(c2_61156, NM(95), SITE(90955))) - 90.0)), add(get(c2_61156, NM(96), SITE(90956)), Value(90.0))}; invoke(t133248, NM(74), SITE(90957), t133249, uint32_t(2)); }); })); t133247.next();) { Value o_61162 = t133247.now();
if (truthy(({ const bool t133254 = ((((equal(get(o_61162, NM(56), SITE(90958)), TX(56)) || equal(get(o_61162, NM(56), SITE(90959)), TX(48))) || equal(get(o_61162, NM(56), SITE(90960)), TX(47))) || equal(get(o_61162, NM(56), SITE(90961)), TX(40))) || equal(get(o_61162, NM(56), SITE(90962)), TX(52))); t133254 ? Value(t133254) : ({ const Value t133253 = ({ const bool t133252 = equal(get(o_61162, NM(56), SITE(90963)), TX(172)); !t133252 ? Value(t133252) : ({ const Value t133251 = ({ const Value t133250 = get(R3_61159, NM(459), SITE(90964)); truthy(t133250) ? t133250 : get(R3_61159, NM(655), SITE(90965)); }); truthy(t133251) ? t133251 : Value(less(get(o_61162, NM(108), SITE(90966)), Value(260.0), 0)); }); }); !truthy(t133253) ? t133253 : Value((std::fabs((num(get(o_61162, NM(77), SITE(90967))) - X_61157)) < (half5_61161 + 60.0))); }); }))) {
(void)(c2_61156 = null);
}
}
}
}
if (truthy(({ const Value t133259 = c2_61156; !truthy(t133259) ? t133259 : ({ const Value t133257 = ({ const Value t133255 = get(self, NM(334), SITE(90968)); ({ const Value t133256[] = {Value((num(get(c2_61156, NM(95), SITE(90969))) - 200.0)), add(get(c2_61156, NM(96), SITE(90970)), Value(200.0))}; invoke(t133255, NM(74), SITE(90971), t133256, uint32_t(2)); }); }); ({ const Value t133258[] = {Value(function(w9762, "", 1, {Value(X_61157), Value(half5_61161)}, 2))}; invoke(t133257, NM(55), SITE(90972), t133258, uint32_t(1)); }); }); }))) {
(void)(c2_61156 = null);
}
if (less(get(q2_61155, NM(177), SITE(90973)), Value(60.0), 1)) {
(void)({ const Value t133260 = q2_61155; invoke(t133260, NM(178), SITE(90974), nullptr, uint32_t(0)); });
}
(void)({ const Value t133261 = q2_61155; ({ const Value t133262[] = {Value(i_61154), c2_61156}; invoke(t133261, NM(179), SITE(90975), t133262, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t133264 = ({ const Value t133263 = c2_61156; !truthy(t133263) ? t133263 : Value(less(get(c2_61156, NM(96), SITE(90976)), a2_61149, 1)); }); !truthy(t133264) ? t133264 : Value(less(get(c2_61156, NM(95), SITE(90977)), b_61150, 0)); }))) {
(void)({ const Value t133265 = out10_61153; ({ const Value t133266[] = {c2_61156}; invoke(t133265, NM(2), SITE(90978), t133266, uint32_t(1)); }); });
}
}
} }
return out10_61153;
}
// spiky 54776
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value x_61248 = c[0]; Value y_61249 = c[1]; Value r_61250 = c[2]; Value s2_61251 = c[3]; Value t133375 = c[4]; if (t133375.undef()) t133375 = Value(9.0); Value n3_61252 = t133375; 
Value l_61253 = Value(array());
{ double i_61254 = 0.0;
for (; ({ double t133377 = i_61254; (t133377 < (num(n3_61252) * 2.0)); }); (i_61254 = (i_61254 + 1.0))) {
{
double a2_61255 = ((i_61254 / num(n3_61252)) * M_PI); double q2_61256 = (truthy(double(i32(i_61254) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t133378[] = {s2_61251, Value(i_61254)}; call(G.hash_226, undefined, t133378, uint32_t(2)); })))));
(void)({ const Value t133379 = l_61253; ({ const Value t133380[] = {listed({add(x_61248, Value(((std::cos(a2_61255) * num(r_61250)) * q2_61256))), add(y_61249, Value(((std::sin(a2_61255) * num(r_61250)) * q2_61256)))})}; invoke(t133379, NM(2), SITE(91016), t133380, uint32_t(1)); }); });
}
} }
return l_61253;
}
// set2 54856
Value w9786(const Call& c) { (void)c;     Value n3_61316 = c[0]; Value f3_61317 = c[1]; 
return ({ const Value t133470 = global(NM(154), SITE(91052)); ({ const Value t133471[] = {made(SHAPE(11), {n3_61316}), Value(function(w9787, "", 2, {f3_61317}, 2))}; invoke(t133470, NM(100), SITE(91053), t133471, uint32_t(2)); }); });
}
// LANDS 59255
Value w9804(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3187;
}
// dorfkirche 60453
Value w9918(const Call& c) { (void)c;     Value K_62160 = c[0]; Value i_62161 = c[1]; Value T4_62162 = c[2]; 
Value m3_62163 = get(T4_62162, NM(235), SITE(92462));
(void)({ double t135805 = ({ Value t135804 = get(T4_62162, NM(83), SITE(92463)); (num(t135804) - (9.0 * num(m3_62163))); }); Value t135806 = get(T4_62162, NM(8), SITE(92464)); f237(K_62160, Value(t135805), t135806, m3_62163, made(SHAPE(1272), {get(i_62161, NM(106), SITE(92465)), Value((Jmod(num(get(i_62161, NM(106), SITE(92466))), 3.0) > 0.0)), get(T4_62162, NM(240), SITE(92467)), get(T4_62162, NM(48), SITE(92468))})); });
return undefined;
}
// function 60604
Value w9952(const Call& c) { (void)c;     Value R3_62314 = c[0]; 
return Value((truthy(get(R3_62314, NM(2880), SITE(92649))) ? 1.0 : 0.0));
}
// function 60883
Value w9985(const Call& c) { (void)c;   const Value b_62437 = c.fn->held_()[0]; const Value u_62438 = c.fn->held_()[1];  Value q2_62439 = c[0]; Value i_62440 = c[1]; 
return add(q2_62439, Value(((num(element(b_62437, i_62440)) - num(q2_62439)) * num(u_62438))));
}
// cheesefire 61367
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K_62614 = c[0]; Value q2_62615 = c[1]; Value T4_62616 = c[2]; 
Value P14_62617 = f126(K_62614, T4_62616, undefined);
(void)({ const Value t136614 = P14_62617; ({ const Value t136615[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t136614, NM(246), SITE(92984), t136615, uint32_t(3)); }); });
(void)({ const Value t136616 = P14_62617; ({ const Value t136617[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t136616, NM(245), SITE(92985), t136617, uint32_t(2)); }); });
(void)({ const Value t136618 = P14_62617; ({ const Value t136619[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t136618, NM(82), SITE(92986), t136619, uint32_t(5)); }); });
(void)({ const Value t136620 = P14_62617; ({ const Value t136621[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t136620, NM(259), SITE(92987), t136621, uint32_t(6)); }); });
for (Walk t136622(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t136622.next();) { const Value t136623 = listOf(t136622.now()); Value w_62618 = element(t136623, 0.0); Value h4_62619 = element(t136623, 1.0); Value q3_62620 = element(t136623, 2.0);
{
double f3_62621 = (0.08 * std::sin(({ double t136624 = (num(get(K_62614, NM(123), SITE(92988))) * 9.0); (t136624 + (num(w_62618) * 20.0)); })));
(void)({ const Value t136625 = P14_62617; ({ const Value t136626[] = {listed({listed({Value((-num(w_62618))), Value(0.06)}), listed({Value(((-num(w_62618)) * 0.8)), Value((num(h4_62619) * 0.55))}), listed({Value(((-num(w_62618)) * 0.35)), Value((num(h4_62619) * 0.4))}), listed({Value(f3_62621), h4_62619}), listed({Value((num(w_62618) * 0.4)), Value((num(h4_62619) * 0.45))}), listed({Value((num(w_62618) * 0.85)), Value(((num(h4_62619) * 0.7) + f3_62621))}), listed({w_62618, Value(0.06)})}), ({ const Value t136627 = K_62614; ({ const Value t136628[] = {q3_62620, Value(0.9)}; invoke(t136627, NM(233), SITE(92989), t136628, uint32_t(2)); }); }), Value(false)}; invoke(t136625, NM(245), SITE(92990), t136626, uint32_t(3)); }); });
}
}
(void)({ const Value t136629 = P14_62617; ({ const Value t136630[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t136629, NM(260), SITE(92991), t136630, uint32_t(7)); }); });
(void)({ const Value t136631 = P14_62617; ({ const Value t136632[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t136631, NM(82), SITE(92992), t136632, uint32_t(5)); }); });
(void)({ const Value t136633 = P14_62617; ({ const Value t136634[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_62617, NM(239), SITE(92993)), Value(1.0)}; invoke(t136633, NM(246), SITE(92994), t136634, uint32_t(3)); }); });
{ double e_62622 = 0.0;
for (; (e_62622 < 3.0); (e_62622 = (e_62622 + 1.0))) {
{ double u_62623 = 0.0;
for (; (u_62623 < 2.0); (u_62623 = (u_62623 + 1.0))) {
(void)({ const Value t136637 = P14_62617; ({ const Value t136638[] = {Value((2.1 + (e_62622 * 0.82))), Value((0.84 + (u_62623 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t136637, NM(82), SITE(92995), t136638, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t136639[] = {K_62614}; call(G.out4_1856, undefined, t136639, uint32_t(1)); }))) {
{
(void)({ const Value t136640[] = {K_62614, q2_62615, Value(1.3), made(SHAPE(1600), {TX(625), Value((-1.0)), TX(934)})}; call(G.one3_1859, undefined, t136640, uint32_t(4)); });
(void)({ const Value t136641[] = {K_62614, q2_62615, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136641, uint32_t(5)); });
(void)({ const Value t136642 = K_62614; ({ const Value t136643[] = {add(get(q2_62615, NM(77), SITE(92996)), Value(6.3)), get(q2_62615, NM(108), SITE(92997)), ({ const Value t136644[] = {K_62614, get(q2_62615, NM(110), SITE(92998))}; call(G.kids_403, undefined, t136644, uint32_t(2)); })}; invoke(t136642, NM(125), SITE(92999), t136643, uint32_t(3)); }); });
}
}
return undefined;
}
// roped 61456
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K_62666 = c[0]; Value q2_62667 = c[1]; Value T4_62668 = c[2]; 
if (!truthy(({ const Value t136721[] = {K_62666}; call(G.out4_1856, undefined, t136721, uint32_t(1)); }))) {
return undefined;
}
Value g_62669 = ({ const Value t136722[] = {K_62666, Value(60.0), Value(0.8), Value((num(({ const Value t136723 = T4_62668; ({ const Value t136724[] = {Value(1.0)}; invoke(t136723, NM(126), SITE(93046), t136724, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136722, uint32_t(4)); }); Value P14_62670 = f126(K_62666, T4_62668, undefined); Value l_62671 = Value(array());
{ double e_62673 = 0.0;
for (; (e_62673 < 5.0); (e_62673 = (e_62673 + 1.0))) {
{
double X_62674 = ({ Value t136728 = ({ Value t136726 = get(q2_62667, NM(77), SITE(93047)); add(t136726, get(g_62669, NM(7), SITE(93048))); }); (num(t136728) - (({ Value t136727 = get(g_62669, NM(114), SITE(93049)); (num(t136727) * e_62673); }) * 2.6)); }); const Value t136731 = listOf(({ const Value t136729 = T4_62668; ({ const Value t136730[] = {Value(X_62674)}; invoke(t136729, NM(53), SITE(93050), t136730, uint32_t(1)); }); })); Value x_62675 = element(t136731, 0.0); Value y_62676 = element(t136731, 1.0);
(void)({ const Value t136732 = K_62666; ({ const Value t136733[] = {Value(X_62674), get(q2_62667, NM(108), SITE(93051)), ({ Obj* t136734 = object(6); copyInto(t136734, ({ const Value t136735 = K_62666; ({ const Value t136736[] = {({ Value t136737 = get(q2_62667, NM(110), SITE(93052)); add(t136737, Value(e_62673)); })}; invoke(t136735, NM(353), SITE(93053), t136736, uint32_t(1)); }); })); t136734->put(NM(111), Value(({ double t136738 = (num(get(g_62669, NM(80), SITE(93054))) * 4.4); (t136738 + e_62673); }))); t136734->put(NM(114), get(g_62669, NM(114), SITE(93055))); t136734->put(NM(57), TX(72)); t136734->put(NM(143), Value(1.0)); t136734->put(NM(144), ({ Value t136739 = listed({TX(7381), TX(7382), TX(7383)}); element(t136739, Jmod(e_62673, 3.0)); })); Value{t136734}; })}; invoke(t136732, NM(125), SITE(93056), t136733, uint32_t(3)); }); });
(void)({ const Value t136740 = l_62671; ({ const Value t136741[] = {listed({x_62675, Value((num(y_62676) - (0.95 * num(get(T4_62668, NM(235), SITE(93057))))))})}; invoke(t136740, NM(2), SITE(93058), t136741, uint32_t(1)); }); });
}
} }
const Value t136742 = K_62666; needObject(t136742); Value c2_62672 = get(t136742, NM(128), SITE(93059));
(void)({ const Value t136743 = c2_62672; invoke(t136743, NM(159), SITE(93060), nullptr, uint32_t(0)); });
(void)({ const Value t136744 = l_62671; ({ const Value t136745[] = {Value(function(w10041, "", 2, {l_62671, c2_62672, T4_62668}, 2))}; invoke(t136744, NM(21), SITE(93061), t136745, uint32_t(1)); }); });
(void)({ const Value t136748 = ({ const Value t136746 = T4_62668; ({ const Value t136747[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t136746, NM(161), SITE(93062), t136747, uint32_t(1)); }); }); set(c2_62672, NM(158), t136748, SITE(93063)); t136748; });
(void)({ const double t136749 = 1.0; set(c2_62672, NM(162), Value(t136749), SITE(93064)); t136749; });
(void)({ const Value t136750 = c2_62672; invoke(t136750, NM(163), SITE(93065), nullptr, uint32_t(0)); });
(void)({ P14_62670; undefined; });
return undefined;
}
// q2 62943
Value f10158(double a2_63247, double b_63248, double big3_63245) { 
return listed({Value((a2_63247 * big3_63245)), Value((b_63248 * big3_63245))});
}
// mustangs 63327
Value w10198(const Call& c) { (void)c;     Value K_63487 = c[0]; Value q2_63488 = c[1]; Value T4_63489 = c[2]; 
(void)({ const Value t139046 = K_63487; ({ const Value t139047[] = {q2_63488, TX(977), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139048 = T4_63489; ({ const Value t139049[] = {Value(1.0)}; invoke(t139048, NM(126), SITE(94475), t139049, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7420), TX(570)}), listed({TX(7422), TX(7453)}), listed({TX(7421), TX(448)}), listed({TX(7454), TX(7455)}), listed({TX(7456), TX(570)})})})}; invoke(t139046, NM(1447), SITE(94476), t139047, uint32_t(3)); }); });
return undefined;
}
// vultures 63360
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K_63528 = c[0]; Value q2_63529 = c[1]; Value T4_63530 = c[2]; 
Value P14_63531 = ({ const Value t139102[] = {K_63528, q2_63529, T4_63530}; call(G.straight_1929, undefined, t139102, uint32_t(3)); });
(void)({ const Value t139103 = P14_63531; ({ const Value t139104[] = {({ const Value t139105 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t139106[] = {Value(function(w10209, "", 1, {}, 2))}; invoke(t139105, NM(16), SITE(94515), t139106, uint32_t(1)); }); }), ({ const Value t139107 = T4_63530; ({ const Value t139108[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t139107, NM(161), SITE(94516), t139108, uint32_t(1)); }); }), Value(1.3)}; invoke(t139103, NM(246), SITE(94517), t139104, uint32_t(3)); }); });
(void)({ const Value t139109 = P14_63531; ({ const Value t139110[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t139111 = T4_63530; ({ const Value t139112[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t139111, NM(161), SITE(94518), t139112, uint32_t(1)); }); })}; invoke(t139109, NM(245), SITE(94519), t139110, uint32_t(2)); }); });
bool near__63532 = ((std::fabs(({ Value t139113 = get(q2_63529, NM(77), SITE(94520)); (num(t139113) - num(get(K_63528, NM(77), SITE(94521)))); })) < 45.0) && less(get(K_63528, NM(167), SITE(94522)), Value(9.0), 1)); double n3_63533 = (3.0 + double(i32((num(({ const Value t139114 = T4_63530; ({ const Value t139115[] = {Value(1.0)}; invoke(t139114, NM(126), SITE(94523), t139115, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_63535 = 0.0;
for (; (j_63535 < n3_63533); (j_63535 = (j_63535 + 1.0))) {
{
double a2_63536 = ({ double t139119 = ((-2.2) + (j_63535 * 1.5)); (t139119 + (0.6 * num(({ const Value t139117 = T4_63530; ({ const Value t139118[] = {Value((10.0 + j_63535))}; invoke(t139117, NM(126), SITE(94524), t139118, uint32_t(1)); }); })))); }); double fly3_63537 = (near__63532 ? 1.0 : 0.0);
if (truthy(fly3_63537)) {
{
double u_63538 = Jmod(({ double t139120 = (num(get(K_63528, NM(123), SITE(94525))) * 0.5); (t139120 + (j_63535 * 0.3)); }), 1.0);
(void)({ const Value t139121 = get(K_63528, NM(128), SITE(94526)); invoke(t139121, NM(159), SITE(94527), nullptr, uint32_t(0)); });
(void)({ const Value t139122 = K_63528; ({ const Value t139123[] = {get(K_63528, NM(128), SITE(94528)), ({ const Value t139124 = P14_63531; ({ const Value t139125[] = {Value((a2_63536 * 1.6))}; invoke(t139124, NM(83), SITE(94529), t139125, uint32_t(1)); }); }), ({ const Value t139126 = P14_63531; ({ const Value t139127[] = {Value(((2.2 + j_63535) + (2.0 * u_63538)))}; invoke(t139126, NM(241), SITE(94530), t139127, uint32_t(1)); }); }), Value((0.95 * num(get(T4_63530, NM(235), SITE(94531))))), Value(({ double t139128 = (num(get(K_63528, NM(123), SITE(94532))) * 15.0); (t139128 + j_63535); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t139122, NM(1484), SITE(94533), t139123, uint32_t(8)); }); });
(void)({ Value t139132 = get(K_63528, NM(128), SITE(94535)); ({ const Value t139131 = ({ const Value t139129 = K_63528; ({ const Value t139130[] = {G.BLACK8_1887, Value(0.9)}; invoke(t139129, NM(233), SITE(94534), t139130, uint32_t(2)); }); }); set(t139132, NM(158), t139131, SITE(94536)); t139131; }); });
(void)({ Value t139134 = get(K_63528, NM(128), SITE(94538)); ({ const double t139133 = Jmax(1.6, (0.16 * num(get(T4_63530, NM(235), SITE(94537))))); set(t139134, NM(162), Value(t139133), SITE(94539)); t139133; }); });
(void)({ const Value t139135 = get(K_63528, NM(128), SITE(94540)); invoke(t139135, NM(163), SITE(94541), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t139136 = K_63528; ({ const Value t139137[] = {TX(882), add(get(q2_63529, NM(77), SITE(94542)), Value(a2_63536)), Value((num(get(q2_63529, NM(108), SITE(94543))) - 0.5)), made(SHAPE(1626), {Value((truthy(double(i32(j_63535) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t139138 = (num(get(K_63528, NM(123), SITE(94544))) * 1.2); (t139138 + (j_63535 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7480), ({ const Value t139139 = K_63528; ({ const Value t139140[] = {({ const Value t139141 = get(K_63528, NM(171), SITE(94545)); ({ const Value t139142[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t139141, NM(267), SITE(94546), t139142, uint32_t(1)); }); })}; invoke(t139139, NM(233), SITE(94547), t139140, uint32_t(1)); }); })})}; invoke(t139136, NM(946), SITE(94548), t139137, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// share 64224
Value w10291(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63940 = c.fn->held_()[0]; const Value K_63931 = c.fn->held_()[1];  Value X_63941 = c[0]; Value zz_63942 = c[1]; 
return Value(({ Value t140031 = ({ const Value t140027[] = {sd_63940, X_63941, zz_63942}; call(G.mesa2_1951, undefined, t140027, uint32_t(3)); }); (num(t140031) * num(({ const Value t140029 = ({ const Value t140028[] = {K_63931, TX(7256)}; call(G.share_1956, undefined, t140028, uint32_t(2)); }); ({ const Value t140030[] = {X_63941}; call(t140029, undefined, t140030, uint32_t(1)); }); }))); }));
}
// day5 65485
Value w10361(const Call& c) { (void)c;     Value e_64154 = c[0]; 
return Value(less(get(e_64154, NM(203), SITE(95259)), Value(0.6), 0));
}
// fountains 66149
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64538 = c[0]; Value i_64539 = c[1]; Value T4_64540 = c[2]; 
Value P14_64541 = ({ const Value t141238[] = {K_64538, T4_64540}; call(G.kit3_2042, undefined, t141238, uint32_t(2)); }); Value c2_64542 = get(K_64538, NM(128), SITE(95769)); Value d_64543 = get(get(K_64538, NM(171), SITE(95770)), NM(203), SITE(95771)); Value t_64544 = get(K_64538, NM(123), SITE(95772)); double on13_64545 = (0.35 + (0.65 * num(({ const Value t141239[] = {Value(std::sin(num(({ double t141240 = (num(t_64544) * 0.05); add(Value(t141240), get(i_64539, NM(106), SITE(95773))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_225, undefined, t141239, uint32_t(3)); }))));
(void)({ const Value t141241 = P14_64541; ({ const Value t141242[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t141241, NM(82), SITE(95774), t141242, uint32_t(5)); }); });
(void)({ const Value t141243 = P14_64541; ({ const Value t141244[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t141245 = K_64538; ({ const Value t141246[] = {({ const Value t141247 = K_64538; ({ const Value t141248[] = {get(get(K_64538, NM(171), SITE(95775)), NM(274), SITE(95776)), get(get(K_64538, NM(171), SITE(95777)), NM(78), SITE(95778)), Value(0.5)}; invoke(t141247, NM(234), SITE(95779), t141248, uint32_t(3)); }); })}; invoke(t141245, NM(233), SITE(95780), t141246, uint32_t(1)); }); }), Value(false)}; invoke(t141243, NM(245), SITE(95781), t141244, uint32_t(3)); }); });
Value water5_64546 = ({ const Value t141249 = K_64538; ({ const Value t141250[] = {get(get(K_64538, NM(171), SITE(95782)), NM(78), SITE(95783)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_64538, NM(171), SITE(95784)), NM(263), SITE(95785))))))}; invoke(t141249, NM(234), SITE(95786), t141250, uint32_t(3)); }); }); Value l_64547 = Value(array()); Value g_64548 = Value(array());
{ double e_64551 = 0.0;
for (; (e_64551 < 26.0); (e_64551 = (e_64551 + 1.0))) {
{
double a2_64552 = ((-38.0) + (e_64551 * 3.04)); double h4_64553 = f10432(e_64551, on13_64545, t_64544); double lean5_64554 = (2.4 * std::sin(({ double t141252 = (num(t_64544) * 0.5); (t141252 + (e_64551 * 0.3)); })));
(void)({ const Value t141253 = l_64547; ({ const Value t141254[] = {listed({listed({Value(a2_64552), Value(0.9)}), listed({Value((a2_64552 + (lean5_64554 * 0.4))), Value((h4_64553 * 0.7))}), listed({Value((a2_64552 + lean5_64554)), Value(h4_64553)})})}; invoke(t141253, NM(2), SITE(95787), t141254, uint32_t(1)); }); });
(void)({ const Value t141255 = g_64548; ({ const Value t141256[] = {listed({Value((a2_64552 + lean5_64554)), Value(h4_64553), Value(e_64551)})}; invoke(t141255, NM(2), SITE(95788), t141256, uint32_t(1)); }); });
}
} }
(void)({ const Value t141257 = P14_64541; ({ const Value t141258[] = {l_64547, ({ const Value t141259 = K_64538; ({ const Value t141260[] = {water5_64546, Value(0.22)}; invoke(t141259, NM(233), SITE(95789), t141260, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_64541, NM(235), SITE(95790))))))}; invoke(t141257, NM(246), SITE(95791), t141258, uint32_t(3)); }); });
(void)({ const Value t141261 = P14_64541; ({ const Value t141262[] = {l_64547, ({ const Value t141263 = K_64538; ({ const Value t141264[] = {water5_64546, Value(0.5)}; invoke(t141263, NM(233), SITE(95792), t141264, uint32_t(2)); }); }), Value(1.4)}; invoke(t141261, NM(246), SITE(95793), t141262, uint32_t(3)); }); });
for (Walk t141265(g_64548); t141265.next();) { const Value t141266 = listOf(t141265.now()); Value a2_64555 = element(t141266, 0.0); Value h4_64556 = element(t141266, 1.0); Value e_64557 = element(t141266, 2.0);
(void)({ Value t141272 = ({ const Value t141267 = P14_64541; ({ const Value t141268[] = {a2_64555}; invoke(t141267, NM(83), SITE(95794), t141268, uint32_t(1)); }); }); Value t141273 = ({ const Value t141269 = P14_64541; ({ const Value t141270[] = {h4_64556}; invoke(t141269, NM(241), SITE(95795), t141270, uint32_t(1)); }); }); f66(c2_64542, t141272, t141273, ({ double t141271 = (0.7 + (num(h4_64556) * 0.07)); (t141271 * num(get(P14_64541, NM(235), SITE(95796)))); }), water5_64546, Value(0.3), e_64557); });
}
if (less(d_64543, Value(0.02), 1)) {
{ double e_64558 = 0.0;
for (; (e_64558 < 6.0); (e_64558 = (e_64558 + 1.0))) {
(void)({ const Value t141275 = P14_64541; ({ const Value t141276[] = {Value(((-32.0) + (e_64558 * 13.0))), Value(4.0), Value(11.0), ({ const Value t141277[] = {K_64538, Value((e_64558 + 1.0)), Value(15.0)}; call(G.hue2_1976, undefined, t141277, uint32_t(3)); }), Value(0.3)}; invoke(t141275, NM(259), SITE(95797), t141276, uint32_t(5)); }); });
} }
}
(void)({ const Value t141278[] = {K_64538, i_64539, Value((num(get(i_64539, NM(108), SITE(95798))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-12.0)), made(SHAPE(183), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value(16.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people3_2048, undefined, t141278, uint32_t(4)); });
return undefined;
}
// huntlodge 66542
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_64757 = c[0]; Value i_64758 = c[1]; Value T4_64759 = c[2]; 
(void)({ const Value t141922[] = {K_64757, i_64758, Value(function(w10464, "", 0, {K_64757, T4_64759, i_64758}, 2))}; call(G.rooted_2051, undefined, t141922, uint32_t(3)); });
(void)({ const Value t141923[] = {K_64757, i_64758, Value(Jmax(53.0, (num(get(i_64758, NM(108), SITE(96218))) - 5.0))), listed({listed({Value((-18.0)), TX(1284), element(G.PAINT_2052, 0.0)}), listed({Value((-11.0)), TX(2056), element(G.PAINT_2052, 3.0)}), listed({Value(15.0), TX(1284), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141923, uint32_t(4)); });
return undefined;
}
// function 66649
Value w10472(const Call& c) { Globals& G = *now_; (void)c;   const double w_64806 = num(c.fn->held_()[0]);  Value __64814 = c[0]; Value e_64815 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_64806 + ((num(e_64815) * G.TAU7_392) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_64806 + ((num(e_64815) * G.TAU7_392) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_64806 + ((num(e_64815) * G.TAU7_392) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_64806 + ((num(e_64815) * G.TAU7_392) / 12.0))))))})});
}
// function 67096
Value w10518(const Call& c) { (void)c;     Value a2_65106 = c[0]; 
return listed({listed({a2_65106, Value(0.0)}), listed({a2_65106, Value(2.7)})});
}
// one4 67203
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_65161 = c[0]; Value q2_65162 = c[1]; Value d_65163 = c[2]; Value o_65164 = c[3]; Value t143086 = c[4]; if (t143086.undef()) t143086 = Value(0.0); Value i_65165 = t143086; 
if (equal(get(o_65164, NM(113), SITE(96904)), TX(866))) {
(void)({ const Value t143087[] = {K_65161, add(get(q2_65162, NM(77), SITE(96905)), d_65163), get(q2_65162, NM(108), SITE(96906)), ({ const Value t143088 = get(o_65164, NM(114), SITE(96907)); truthy(t143088) ? t143088 : Value(1.0); }), add(get(q2_65162, NM(110), SITE(96908)), i_65165)}; call(G.chair_2062, undefined, t143087, uint32_t(5)); });
}
(void)({ const Value t143089 = K_65161; ({ const Value t143090[] = {add(get(q2_65162, NM(77), SITE(96909)), d_65163), get(q2_65162, NM(108), SITE(96910)), ({ Obj* t143091 = object(2); copyInto(t143091, ({ const Value t143092 = K_65161; ({ const Value t143093[] = {add(Value((num(get(q2_65162, NM(110), SITE(96911))) * 3.0)), i_65165)}; invoke(t143092, NM(353), SITE(96912), t143093, uint32_t(1)); }); })); copyInto(t143091, o_65164); Value{t143091}; })}; invoke(t143089, NM(125), SITE(96913), t143090, uint32_t(3)); }); });
return undefined;
}
// oldwreck 67842
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65585 = c[0]; Value q2_65586 = c[1]; Value T4_65587 = c[2]; 
if (!truthy(({ const Value t144061[] = {K_65585, q2_65586}; call(G.byWater_2063, undefined, t144061, uint32_t(2)); }))) {
return undefined;
}
Value P14_65588 = f126(K_65585, T4_65587, undefined);
(void)({ const Value t144062 = P14_65588; ({ const Value t144063[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t144062, NM(245), SITE(97542), t144063, uint32_t(2)); }); });
(void)({ const Value t144064 = P14_65588; ({ const Value t144065[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t144064, NM(245), SITE(97543), t144065, uint32_t(2)); }); });
(void)({ const Value t144066 = P14_65588; ({ const Value t144067[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t144066, NM(245), SITE(97544), t144067, uint32_t(3)); }); });
(void)({ const Value t144068 = P14_65588; ({ const Value t144069[] = {({ const Value t144070 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t144071[] = {Value(function(w10607, "", 1, {}, 2))}; invoke(t144070, NM(16), SITE(97545), t144071, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t144068, NM(246), SITE(97546), t144069, uint32_t(3)); }); });
(void)({ const Value t144072 = P14_65588; ({ const Value t144073[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t144072, NM(245), SITE(97547), t144073, uint32_t(3)); }); });
if (truthy(({ const Value t144077 = ({ const Value t144074[] = {K_65585}; call(G.out5_2065, undefined, t144074, uint32_t(1)); }); !truthy(t144077) ? t144077 : Value(less(({ const Value t144075 = T4_65587; ({ const Value t144076[] = {Value(1.0)}; invoke(t144075, NM(126), SITE(97548), t144076, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t144078[] = {K_65585, q2_65586, Value((-6.4)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t144078, uint32_t(4)); });
}
return undefined;
}
// aspencarving 67871
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65605 = c[0]; Value q2_65606 = c[1]; Value T4_65607 = c[2]; 
Value P14_65608 = f126(K_65605, T4_65607, undefined); double q0_65609 = std::fabs(num(get(q2_65606, NM(110), SITE(97568)))); Value S37_65610 = get(get(K_65605, NM(275), SITE(97569)), NM(1521), SITE(97570)); Value leafy_65611 = ({ const Value t144110 = K_65605; ({ const Value t144111[] = {({ const Value t144112 = K_65605; ({ const Value t144113[] = {({ const Value t144114 = K_65605; ({ const Value t144115[] = {get(q2_65606, NM(108), SITE(97571)), ({ const Value t144116 = K_65605; ({ const Value t144117[] = {({ const Value t144118 = get(K_65605, NM(171), SITE(97572)); ({ const Value t144119[] = {get(({ Value t144121 = G.leaf2_1967; f2454(t144121, ({ const Value t144120[] = {K_65605}; call(G.doyOf_402, undefined, t144120, uint32_t(1)); })); }), NM(1521), SITE(97573))}; invoke(t144118, NM(267), SITE(97574), t144119, uint32_t(1)); }); }), Value(0.45)}; invoke(t144116, NM(281), SITE(97575), t144117, uint32_t(2)); }); })}; invoke(t144114, NM(284), SITE(97576), t144115, uint32_t(2)); }); }), get(get(K_65605, NM(171), SITE(97577)), NM(78), SITE(97578)), Value((0.5 * (1.0 - num(get(get(K_65605, NM(171), SITE(97579)), NM(263), SITE(97580))))))}; invoke(t144112, NM(234), SITE(97581), t144113, uint32_t(3)); }); })}; invoke(t144110, NM(233), SITE(97582), t144111, uint32_t(1)); }); });
for (Walk t144122(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t144122.next();) { const Value t144123 = listOf(t144122.now()); Value a2_65612 = element(t144123, 0.0); Value w_65613 = element(t144123, 1.0); Value h4_65614 = element(t144123, 2.0); Value j_65615 = element(t144123, 3.0);
{
(void)({ const Value t144124 = get(K_65605, NM(128), SITE(97583)); invoke(t144124, NM(159), SITE(97584), nullptr, uint32_t(0)); });
(void)({ const Value t144125 = K_65605; ({ const Value t144126[] = {get(K_65605, NM(128), SITE(97585)), element(S37_65610, ({ Value t144127 = add(Value(q0_65609), j_65615); Jmod(num(t144127), num(lengthOf(S37_65610, SITE(97586)))); })), ({ const Value t144128 = P14_65608; ({ const Value t144129[] = {a2_65612}; invoke(t144128, NM(83), SITE(97587), t144129, uint32_t(1)); }); }), ({ const Value t144130 = P14_65608; ({ const Value t144131[] = {Value(0.0)}; invoke(t144130, NM(241), SITE(97588), t144131, uint32_t(1)); }); }), Value((num(h4_65614) * num(get(T4_65607, NM(235), SITE(97589)))))}; invoke(t144125, NM(278), SITE(97590), t144126, uint32_t(5)); }); });
(void)({ const Value t144132 = leafy_65611; set(get(K_65605, NM(128), SITE(97591)), NM(25), t144132, SITE(97592)); t144132; });
(void)({ const Value t144133 = get(K_65605, NM(128), SITE(97593)); invoke(t144133, NM(161), SITE(97594), nullptr, uint32_t(0)); });
(void)({ Value t144135 = get(K_65605, NM(128), SITE(97596)); ({ const Value t144134 = get(P14_65608, NM(239), SITE(97595)); set(t144135, NM(158), t144134, SITE(97597)); t144134; }); });
(void)({ const double t144136 = 0.7; set(get(K_65605, NM(128), SITE(97598)), NM(162), Value(t144136), SITE(97599)); t144136; });
(void)({ const Value t144137 = get(K_65605, NM(128), SITE(97600)); invoke(t144137, NM(31), SITE(97601), nullptr, uint32_t(0)); });
(void)({ const Value t144138 = get(K_65605, NM(128), SITE(97602)); const Value t144140 = get(t144138, NM(45), SITE(97603)); const double t144141 = (num(t144140) * 0.5); set(t144138, NM(45), Value(t144141), SITE(97604)); t144141; });
(void)({ const Value t144142 = get(K_65605, NM(128), SITE(97605)); invoke(t144142, NM(163), SITE(97606), nullptr, uint32_t(0)); });
(void)({ const Value t144143 = get(K_65605, NM(128), SITE(97607)); invoke(t144143, NM(38), SITE(97608), nullptr, uint32_t(0)); });
(void)({ const Value t144144 = P14_65608; ({ const Value t144145[] = {listed({listed({Value((num(a2_65612) - (num(w_65613) / 2.0))), Value(0.0)}), listed({Value((num(a2_65612) - (num(w_65613) * 0.34))), Value((num(h4_65614) * 0.46))}), listed({add(a2_65612, Value((num(w_65613) * 0.34))), Value((num(h4_65614) * 0.46))}), listed({add(a2_65612, Value((num(w_65613) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t144144, NM(245), SITE(97609), t144145, uint32_t(2)); }); });
{ double e_65616 = 0.0;
for (; (e_65616 < 7.0); (e_65616 = (e_65616 + 1.0))) {
(void)({ const Value t144147 = P14_65608; ({ const Value t144148[] = {listed({listed({listed({Value((num(a2_65612) - (num(w_65613) * 0.36))), Value((0.7 + ((e_65616 * num(h4_65614)) * 0.06)))}), listed({Value(({ double t144149 = (num(a2_65612) - (num(w_65613) * 0.36)); (t144149 + (num(w_65613) * 0.4)); })), Value((0.74 + ((e_65616 * num(h4_65614)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t144147, NM(246), SITE(97610), t144148, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144150 = P14_65608; ({ const Value t144151[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t144150, NM(246), SITE(97611), t144151, uint32_t(3)); }); });
if (truthy(({ const Value t144152[] = {K_65605}; call(G.out5_2065, undefined, t144152, uint32_t(1)); }))) {
{
(void)({ const Value t144153[] = {K_65605, q2_65606, Value((-3.0)), made(SHAPE(187), {Value(1.0), TX(624)})}; call(G.one4_2068, undefined, t144153, uint32_t(4)); });
(void)({ const Value t144154[] = {K_65605, q2_65606, Value(1.2), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one4_2068, undefined, t144154, uint32_t(5)); });
}
}
return undefined;
}
// function 68057
Value w10634(const Call& c) { (void)c;   const Value K_65717 = c.fn->held_()[0]; const Value q2_65718 = c.fn->held_()[1];  Value X_65723 = c[0]; 
return ({ const Value t144389 = get(K_65717, NM(78), SITE(97735)); ({ const Value t144390[] = {X_65723, get(q2_65718, NM(108), SITE(97736))}; invoke(t144389, NM(53), SITE(97737), t144390, uint32_t(2)); }); });
}
// dep 68756
double f10708(double e_66189) { 
return (1.0 - (1.0 / (1.0 + (e_66189 * 0.62))));
}
// h4 69816
Value f10774(double n4_66560, Value s2_66555) { Globals& G = *now_; 
return ({ const Value t146396[] = {s2_66555, Value(n4_66560)}; call(G.hash_226, undefined, t146396, uint32_t(2)); });
}
// gum 69833
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66575 = c[0]; 
Value L3_66577 = Value(array()); Value W8_66578 = listed({({ const Value t146411[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2119, undefined, t146411, uint32_t(6)); }), ({ const Value t146412[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2119, undefined, t146412, uint32_t(6)); })});
{ double i_66580 = 0.0;
for (; (i_66580 < 7.0); (i_66580 = (i_66580 + 1.0))) {
{
double y_66581 = (0.42 + (i_66580 * 0.08)); double d_66582 = (truthy(double(i32(i_66580) & i32(1.0))) ? 1.0 : (-1.0)); double x_66583 = ({ double t146414 = (d_66582 * (0.1 + (0.1 * num(f10778(i_66580, s2_66575))))); (t146414 * (1.0 - (i_66580 * 0.06))); });
(void)({ const Value t146415 = W8_66578; ({ const Value t146416[] = {({ const Value t146417[] = {Value(0.02), Value((y_66581 - 0.08)), Value(x_66583), Value(y_66581), Value(0.009), Value(0.004)}; call(G.stick2_2119, undefined, t146417, uint32_t(6)); })}; invoke(t146415, NM(2), SITE(98936), t146416, uint32_t(1)); }); });
(void)({ const Value t146418 = L3_66577; ({ const Value t146419[] = {({ const Value t146420[] = {Value(({ double t146421 = (num(s2_66575) * 5.0); (t146421 + i_66580); })), Value(x_66583), Value((y_66581 + 0.03)), Value((0.11 + (0.05 * num(f10778((20.0 + i_66580), s2_66575))))), Value((0.07 + (0.03 * num(f10778((30.0 + i_66580), s2_66575))))), Value(10.0), Value(0.2)}; call(G.lobe_2120, undefined, t146420, uint32_t(7)); })}; invoke(t146418, NM(2), SITE(98937), t146419, uint32_t(1)); }); });
}
} }
(void)({ const Value t146422 = L3_66577; ({ const Value t146423[] = {({ const Value t146424[] = {Value(((num(s2_66575) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2120, undefined, t146424, uint32_t(7)); })}; invoke(t146422, NM(2), SITE(98938), t146423, uint32_t(1)); }); });
return ({ const Value t146425[] = {({ const Value t146426[] = {L3_66577, W8_66578}; call(G.many2_2118, undefined, t146426, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2122, undefined, t146425, uint32_t(2)); });
}
// sees 70226
Value w10837(const Call& c) { (void)c;     Value K_66783 = c[0]; Value X_66784 = c[1]; Value z_66785 = c[2]; 
Value x_66786 = ({ const Value t146712 = K_66783; ({ const Value t146713[] = {X_66784, z_66785}; invoke(t146712, NM(296), SITE(99030), t146713, uint32_t(2)); }); });
return Value((less(x_66786, Value((num(get(get(K_66783, NM(82), SITE(99031)), NM(7), SITE(99032))) - 60.0)), 1) && less(x_66786, add(get(K_66783, NM(300), SITE(99033)), Value(60.0)), 0)));
}
// impala 70315
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value K_66866 = c[0]; Value q2_66867 = c[1]; Value T4_66868 = c[2]; 
(void)({ Value t146799 = ({ const Value t146798[] = {T4_66868, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2162, undefined, t146798, uint32_t(4)); }); f2609(K_66866, q2_66867, T4_66868, TX(1349), t146799, 22.0, made(SHAPE(1713), {Value(function(w10860, "each", 2, {}, 2))})); });
return undefined;
}
// desertlions 70388
Value w10877(const Call& c) { (void)c;     Value K_66939 = c[0]; Value q2_66940 = c[1]; Value T4_66941 = c[2]; 
(void)f2611(K_66939, q2_66940, T4_66941, TX(7951), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1713), {Value(function(w10878, "each", 1, {}, 2))}));
return undefined;
}
// nguni 70548
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value K_67082 = c[0]; Value q2_67083 = c[1]; Value T4_67084 = c[2]; 
(void)({ Value t147317 = ({ const Value t147316[] = {T4_67084, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2162, undefined, t147316, uint32_t(4)); }); f2609(K_67082, q2_67083, T4_67084, TX(1156), t147317, 22.0, made(SHAPE(1713), {Value(function(w10907, "each", 2, {}, 2))})); });
if (less(({ const Value t147318 = T4_67084; ({ const Value t147319[] = {Value(5.0)}; invoke(t147318, NM(126), SITE(99411), t147319, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147320[] = {K_67082, ({ const Value t147321[] = {K_67082, get(q2_67083, NM(110), SITE(99412)), Value((-0.6))}; call(G.day10_2144, undefined, t147321, uint32_t(3)); }), Value(function(w10908, "", 0, {K_67082, q2_67083}, 2))}; call(G.show_2146, undefined, t147320, uint32_t(3)); });
}
return undefined;
}
// nightgrill 70700
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value K_67186 = c[0]; Value q2_67187 = c[1]; Value T4_67188 = c[2]; 
Value P14_67189 = ({ const Value t147719[] = {K_67186, q2_67187, T4_67188}; call(G.straight2_2161, undefined, t147719, uint32_t(3)); });
(void)({ const Value t147720[] = {K_67186, P14_67189, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2157, undefined, t147720, uint32_t(6)); });
(void)({ const Value t147721[] = {K_67186, P14_67189, Value(0.0), ({ const Value t147722 = T4_67188; ({ const Value t147723[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t147722, NM(161), SITE(99664), t147723, uint32_t(1)); }); })}; call(G.parasol_2172, undefined, t147721, uint32_t(4)); });
(void)({ const Value t147724 = P14_67189; ({ const Value t147725[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t147726 = T4_67188; ({ const Value t147727[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t147726, NM(161), SITE(99665), t147727, uint32_t(1)); }); })}; invoke(t147724, NM(82), SITE(99666), t147725, uint32_t(5)); }); });
(void)({ const Value t147728 = P14_67189; ({ const Value t147729[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_67188, NM(239), SITE(99667)), Value(1.4)}; invoke(t147728, NM(246), SITE(99668), t147729, uint32_t(3)); }); });
(void)({ const Value t147730 = P14_67189; ({ const Value t147731[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t147732 = K_67186; ({ const Value t147733[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t147732, NM(233), SITE(99669), t147733, uint32_t(2)); }); }), Value(false)}; invoke(t147730, NM(82), SITE(99670), t147731, uint32_t(6)); }); });
(void)({ const Value t147734[] = {K_67186, ({ const Value t147735 = P14_67189; ({ const Value t147736[] = {Value(0.0)}; invoke(t147735, NM(83), SITE(99671), t147736, uint32_t(1)); }); }), ({ const Value t147737 = P14_67189; ({ const Value t147738[] = {Value(1.0)}; invoke(t147737, NM(241), SITE(99672), t147738, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67189, NM(235), SITE(99673))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1893, undefined, t147734, uint32_t(6)); });
{ double e_67190 = 0.0;
for (; (e_67190 < 5.0); (e_67190 = (e_67190 + 1.0))) {
(void)({ const Value t147740 = P14_67189; ({ const Value t147741[] = {Value(((-0.7) + (e_67190 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t147742 = T4_67188; ({ const Value t147743[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t147742, NM(161), SITE(99674), t147743, uint32_t(1)); }); }), Value(false)}; invoke(t147740, NM(82), SITE(99675), t147741, uint32_t(6)); }); });
} }
(void)({ const Value t147744 = K_67186; ({ const Value t147745[] = {Value((num(get(q2_67187, NM(77), SITE(99676))) - 1.3)), get(q2_67187, NM(108), SITE(99677)), ({ Obj* t147746 = object(2); copyInto(t147746, ({ const Value t147747 = K_67186; ({ const Value t147748[] = {get(q2_67187, NM(110), SITE(99678))}; invoke(t147747, NM(353), SITE(99679), t147748, uint32_t(1)); }); })); t147746->put(NM(113), TX(625)); Value{t147746}; })}; invoke(t147744, NM(125), SITE(99680), t147745, uint32_t(3)); }); });
{ double j_67191 = 0.0;
for (; (j_67191 < 3.0); (j_67191 = (j_67191 + 1.0))) {
(void)({ const Value t147750 = K_67186; ({ const Value t147751[] = {({ Value t147752 = add(get(q2_67187, NM(77), SITE(99681)), Value(1.5)); add(t147752, Value((j_67191 * 0.8))); }), ({ Value t147753 = get(q2_67187, NM(108), SITE(99682)); add(t147753, Value((0.2 * j_67191))); }), ({ Obj* t147754 = object(3); copyInto(t147754, ({ const Value t147755 = K_67186; ({ const Value t147756[] = {add(({ Value t147757 = get(q2_67187, NM(110), SITE(99683)); add(t147757, Value(j_67191)); }), Value(2.0))}; invoke(t147755, NM(353), SITE(99684), t147756, uint32_t(1)); }); })); t147754->put(NM(114), Value((-1.0))); t147754->put(NM(57), (truthy(j_67191) ? ({ 0.0; undefined; }) : TX(623))); Value{t147754}; })}; invoke(t147750, NM(125), SITE(99685), t147751, uint32_t(3)); }); });
} }
{
(void)({ const Value t147758 = P14_67189; ({ const Value t147759[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_67188, NM(239), SITE(99686)), Value(0.6)}; invoke(t147758, NM(246), SITE(99687), t147759, uint32_t(3)); }); });
{ double e_67192 = 0.0;
for (; (e_67192 < 4.0); (e_67192 = (e_67192 + 1.0))) {
(void)({ const Value t147761 = P14_67189; ({ const Value t147762[] = {Value(((-0.9) + (e_67192 * 0.6))), Value(2.2), Value(0.07), ({ const Value t147763 = K_67186; ({ const Value t147764[] = {({ const Value t147765 = K_67186; ({ const Value t147766[] = {({ const Value t147767 = get(K_67186, NM(171), SITE(99688)); ({ const Value t147768[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t147767, NM(267), SITE(99689), t147768, uint32_t(1)); }); }), G.WARM10_2150, ({ const Value t147769[] = {K_67186, get(q2_67187, NM(110), SITE(99690))}; call(G.lamp4_2145, undefined, t147769, uint32_t(2)); })}; invoke(t147765, NM(234), SITE(99691), t147766, uint32_t(3)); }); })}; invoke(t147763, NM(233), SITE(99692), t147764, uint32_t(1)); }); })}; invoke(t147761, NM(231), SITE(99693), t147762, uint32_t(4)); }); });
} }
}
return undefined;
}
// tea 71344
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value K_67608 = c[0]; Value i_67609 = c[1]; Value T4_67610 = c[2]; 
const Value t149012 = K_67608; needObject(t149012); Value c2_67611 = get(t149012, NM(128), SITE(100574)); Value PX_67612 = get(t149012, NM(296), SITE(100575)); Value PY_67613 = get(t149012, NM(297), SITE(100576)); Value L3_67614 = get(t149012, NM(171), SITE(100577)); Value m3_67615 = get(T4_67610, NM(235), SITE(100578)); double W8_67616 = 70.0; Value y02_67617 = ({ const Value t149013 = get(K_67608, NM(78), SITE(100579)); ({ const Value t149014[] = {get(i_67609, NM(77), SITE(100580)), get(i_67609, NM(108), SITE(100581))}; invoke(t149013, NM(53), SITE(100582), t149014, uint32_t(2)); }); });
if (!truthy(({ const Value t149015[] = {K_67608, i_67609, Value((-90.0)), Value(90.0)}; call(G.wide2_2182, undefined, t149015, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t149016 = c2_67611; invoke(t149016, NM(159), SITE(100583), nullptr, uint32_t(0)); });
{ double e_67618 = 0.0;
for (; (e_67618 <= 24.0); (e_67618 = (e_67618 + 1.0))) {
{
double a2_67619 = (((e_67618 / 24.0) * 2.0) - 1.0);
(void)({ const Value t149018 = c2_67611; const Value t149019 = element(t149018, (truthy(e_67618) ? TX(102) : TX(103))); ({ const Value t149020[] = {({ Value t149021 = get(T4_67610, NM(83), SITE(100584)); add(t149021, Value(((a2_67619 * W8_67616) * num(m3_67615)))); }), Value(({ Value t149025 = ({ const Value t149022[] = {({ const Value t149023 = get(K_67608, NM(78), SITE(100585)); ({ const Value t149024[] = {add(get(i_67609, NM(77), SITE(100586)), Value((a2_67619 * W8_67616))), get(i_67609, NM(108), SITE(100587))}; invoke(t149023, NM(53), SITE(100588), t149024, uint32_t(2)); }); }), get(i_67609, NM(108), SITE(100589))}; call(PY_67613, undefined, t149022, uint32_t(2)); }); (num(t149025) - ((13.0 * (1.0 - (a2_67619 * a2_67619))) * num(m3_67615))); }))}; call(t149019, t149018, t149020, uint32_t(2)); }); });
}
} }
{ double e_67620 = 24.0;
for (; (e_67620 >= 0.0); (e_67620 = (e_67620 - 1.0))) {
{
double a2_67621 = (((e_67620 / 24.0) * 2.0) - 1.0);
(void)({ const Value t149027 = c2_67611; ({ const Value t149028[] = {({ Value t149029 = get(T4_67610, NM(83), SITE(100590)); add(t149029, Value(((a2_67621 * W8_67616) * num(m3_67615)))); }), ({ Value t149033 = ({ const Value t149030[] = {({ const Value t149031 = get(K_67608, NM(78), SITE(100591)); ({ const Value t149032[] = {add(get(i_67609, NM(77), SITE(100592)), Value((a2_67621 * W8_67616))), get(i_67609, NM(108), SITE(100593))}; invoke(t149031, NM(53), SITE(100594), t149032, uint32_t(2)); }); }), get(i_67609, NM(108), SITE(100595))}; call(PY_67613, undefined, t149030, uint32_t(2)); }); add(t149033, Value((3.0 * num(m3_67615)))); })}; invoke(t149027, NM(165), SITE(100596), t149028, uint32_t(2)); }); });
}
} }
(void)({ const Value t149034 = c2_67611; invoke(t149034, NM(164), SITE(100597), nullptr, uint32_t(0)); });
(void)({ const Value t149037 = ({ const Value t149035 = T4_67610; ({ const Value t149036[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t149035, NM(240), SITE(100598), t149036, uint32_t(1)); }); }); set(c2_67611, NM(25), t149037, SITE(100599)); t149037; });
(void)({ const Value t149038 = c2_67611; invoke(t149038, NM(161), SITE(100600), nullptr, uint32_t(0)); });
(void)({ const Value t149039 = c2_67611; invoke(t149039, NM(31), SITE(100601), nullptr, uint32_t(0)); });
(void)({ const Value t149040 = c2_67611; invoke(t149040, NM(290), SITE(100602), nullptr, uint32_t(0)); });
(void)({ const Value t149043 = ({ const Value t149041 = K_67608; ({ const Value t149042[] = {G.BLACK9_2151, Value(0.22)}; invoke(t149041, NM(233), SITE(100603), t149042, uint32_t(2)); }); }); set(c2_67611, NM(158), t149043, SITE(100604)); t149043; });
(void)({ const double t149044 = Jmax(0.7, (0.5 * num(m3_67615))); set(c2_67611, NM(162), Value(t149044), SITE(100605)); t149044; });
(void)({ const Value t149045 = c2_67611; invoke(t149045, NM(159), SITE(100606), nullptr, uint32_t(0)); });
{ double r_67622 = 0.0;
for (; (r_67622 < 9.0); (r_67622 = (r_67622 + 1.0))) {
{ double e_67623 = 0.0;
for (; (e_67623 <= 24.0); (e_67623 = (e_67623 + 1.0))) {
{
double a2_67624 = (((e_67623 / 24.0) * 2.0) - 1.0); double h4_67625 = (((13.0 * (1.0 - (a2_67624 * a2_67624))) * (1.0 - (r_67622 / 9.0))) - 1.0);
(void)({ const Value t149048 = c2_67611; const Value t149049 = element(t149048, (truthy(e_67623) ? TX(102) : TX(103))); ({ const Value t149050[] = {({ Value t149051 = get(T4_67610, NM(83), SITE(100607)); add(t149051, Value(((a2_67624 * W8_67616) * num(m3_67615)))); }), Value(({ Value t149055 = ({ const Value t149052[] = {({ const Value t149053 = get(K_67608, NM(78), SITE(100608)); ({ const Value t149054[] = {add(get(i_67609, NM(77), SITE(100609)), Value((a2_67624 * W8_67616))), get(i_67609, NM(108), SITE(100610))}; invoke(t149053, NM(53), SITE(100611), t149054, uint32_t(2)); }); }), get(i_67609, NM(108), SITE(100612))}; call(PY_67613, undefined, t149052, uint32_t(2)); }); (num(t149055) - (h4_67625 * num(m3_67615))); }))}; call(t149049, t149048, t149050, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t149056 = c2_67611; invoke(t149056, NM(163), SITE(100613), nullptr, uint32_t(0)); });
(void)({ const Value t149057 = c2_67611; invoke(t149057, NM(38), SITE(100614), nullptr, uint32_t(0)); });
(void)({ listed({L3_67614, y02_67617}); undefined; });
(void)({ const Value t149058[] = {K_67608, ({ const Value t149059[] = {K_67608, get(i_67609, NM(106), SITE(100615)), Value(0.8)}; call(G.day10_2144, undefined, t149059, uint32_t(3)); }), Value(function(w11003, "", 0, {K_67608, T4_67610, Value(W8_67616), m3_67615, PY_67613, i_67609}, 2))}; call(G.show_2146, undefined, t149058, uint32_t(3)); });
return undefined;
}
// function 74114
Value w11223(const Call& c) { (void)c;   const Value q2_68701 = c.fn->held_()[0]; Box* j_68698 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_68702 = c[0]; Value e_68703 = c[1]; 
return ({ const Value t152032[] = {add(s2_68702, Value((num(j_68698->v) * 7.0))), e_68703}; call(q2_68701, undefined, t152032, uint32_t(2)); });
}
// function 74366
Value w11239(const Call& c) { (void)c;   const Value K_68870 = c.fn->held_()[0]; const Value i_68871 = c.fn->held_()[1];  Value X_68885 = c[0]; 
return ({ const Value t152627 = get(K_68870, NM(78), SITE(102811)); ({ const Value t152628[] = {X_68885, Value((num(get(i_68871, NM(108), SITE(102812))) - 2.0))}; invoke(t152627, NM(53), SITE(102813), t152628, uint32_t(2)); }); });
}
// function 76192
Value w11339(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69624 = c.fn->held_()[0]; const Value K_69620 = c.fn->held_()[1]; const Value T4_69622 = c.fn->held_()[2];  const Value t154739 = listOf(c[0]); Value a2_69653 = element(t154739, 0.0); Value b_69654 = element(t154739, 1.0); Value e_69655 = c[1]; 
return ({ const Value t154745 = e_69655; !truthy(t154745) ? t154745 : ({ const Value t154740 = P14_69624; ({ const Value t154741[] = {listed({listed({Value((num(a2_69653) - 0.3)), b_69654}), listed({add(a2_69653, Value(0.3)), b_69654}), listed({add(a2_69653, Value((0.04 * std::sin(num(add(Value((num(get(K_69620, NM(123), SITE(104232))) * 3.0)), e_69655)))))), Value((num(b_69654) - 0.6))})}), ({ const Value t154742 = T4_69622; ({ const Value t154743[] = {({ Value t154744 = G.FRUIT3_2294; element(t154744, Jmod(num(e_69655), 5.0)); })}; invoke(t154742, NM(240), SITE(104233), t154743, uint32_t(1)); }); }), Value(false)}; invoke(t154740, NM(245), SITE(104234), t154741, uint32_t(3)); }); }); });
}
// function 76452
Value w11365(const Call& c) { (void)c;     Value a2_69845 = c[0]; 
return listed({a2_69845, Value(3.4)});
}
// coco 77204
Value w11428(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156924[] = {Value(7.0), ({ const Value t156925[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t156925, uint32_t(1)); })}; call(G.set6_2249, undefined, t156924, uint32_t(2)); });
}
// function 78023
Value w11481(const Call& c) { (void)c;   const Value K_70731 = c.fn->held_()[0]; const Value i_70732 = c.fn->held_()[1];   
{ double e_70742 = 0.0;
for (; (e_70742 < 10.0); (e_70742 = (e_70742 + 1.0))) {
(void)({ double t157864 = ({ double t157860 = ({ double t157858 = (num(get(i_70732, NM(77), SITE(106038))) - 28.0); (t157858 + (e_70742 * 6.0)); }); (t157860 + (1.6 * std::sin(({ double t157859 = (num(get(K_70731, NM(123), SITE(106039))) * 0.13); (t157859 + (e_70742 * 2.0)); })))); }); double t157865 = (num(get(i_70732, NM(108), SITE(106040))) - 1.6); Value t157866 = ({ Value t157861 = get(i_70732, NM(106), SITE(106041)); add(t157861, Value(e_70742)); }); double t157867 = ((std::cos(({ double t157862 = (num(get(K_70731, NM(123), SITE(106042))) * 0.13); (t157862 + (e_70742 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2883(K_70731, Value(t157864), Value(t157865), t157866, Value(t157867), (truthy(Jmod(e_70742, 3.0)) ? Value(({ double t157863 = (num(get(K_70731, NM(123), SITE(106043))) * 2.2); (t157863 + e_70742); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t157868 = K_70731; ({ const Value t157869[] = {TX(7967), add(get(i_70732, NM(77), SITE(106044)), Value(33.0)), Value((num(get(i_70732, NM(108), SITE(106045))) - 1.0)), made(SHAPE(1791), {Value((-1.0)), get(K_70731, NM(123), SITE(106046)), TX(8104)})}; invoke(t157868, NM(946), SITE(106047), t157869, uint32_t(4)); }); });
(void)({ const Value t157870 = K_70731; ({ const Value t157871[] = {TX(7967), add(get(i_70732, NM(77), SITE(106048)), Value(35.6)), Value((num(get(i_70732, NM(108), SITE(106049))) - 0.6)), made(SHAPE(1792), {Value(1.0), add(get(K_70731, NM(123), SITE(106050)), Value(2.0)), TX(8105), Value(0.8)})}; invoke(t157870, NM(946), SITE(106051), t157871, uint32_t(4)); }); });
return undefined;
}
// folk3 78274
Value f11507(Value X_70932, Value z_70933, Value q2_70934, Value c2_70927, Value P14_70925, Value K_70922) { 
(void)({ const Value t158554 = c2_70927; invoke(t158554, NM(31), SITE(106451), nullptr, uint32_t(0)); });
(void)({ const Value t158555 = c2_70927; ({ const Value t158556[] = {Value(0.0), Value(({ double t158563 = (num(({ const Value t158557 = P14_70925; ({ const Value t158558[] = {Value(0.0)}; invoke(t158557, NM(241), SITE(106452), t158558, uint32_t(1)); }); })) - 1.0); (t158563 - num(({ const Value t158559 = K_70922; ({ const Value t158560[] = {({ const Value t158561 = get(K_70922, NM(78), SITE(106453)); ({ const Value t158562[] = {X_70932, z_70933}; invoke(t158561, NM(53), SITE(106454), t158562, uint32_t(2)); }); }), z_70933}; invoke(t158559, NM(297), SITE(106455), t158560, uint32_t(2)); }); }))); }))}; invoke(t158555, NM(180), SITE(106456), t158556, uint32_t(2)); }); });
(void)({ const Value t158564 = K_70922; ({ const Value t158565[] = {X_70932, z_70933, q2_70934}; invoke(t158564, NM(125), SITE(106457), t158565, uint32_t(3)); }); });
(void)({ const Value t158566 = c2_70927; invoke(t158566, NM(38), SITE(106458), nullptr, uint32_t(0)); });
return undefined;
}
// penguins 78405
Value w11519(const Call& c) { Globals& G = *now_; (void)c;     Value K_71000 = c[0]; Value q2_71001 = c[1]; Value T4_71002 = c[2]; 
double n3_71003 = (7.0 + double(i32((num(({ const Value t158753 = T4_71002; ({ const Value t158754[] = {Value(1.0)}; invoke(t158753, NM(126), SITE(106583), t158754, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_71004 = get(T4_71002, NM(161), SITE(106584));
{ double j_71005 = 0.0;
for (; (j_71005 < n3_71003); (j_71005 = (j_71005 + 1.0))) {
{
bool still12_71006 = (Jmod(j_71005, 3.0) == 0.0); double w_71007 = 0.35; double dir_71008 = (truthy(double(i32(j_71005) & i32(1.0))) ? 1.0 : (-1.0)); double off3_71009 = (still12_71006 ? 0.0 : (3.0 * std::sin(({ double t158756 = ((num(get(K_71000, NM(123), SITE(106585))) * w_71007) * 0.3); (t158756 + j_71005); })))); double go4_71010 = (still12_71006 ? dir_71008 : ((std::cos(({ double t158757 = ((num(get(K_71000, NM(123), SITE(106586))) * w_71007) * 0.3); (t158757 + j_71005); })) > 0.0) ? 1.0 : (-1.0))); Value X_71011 = add(({ Value t158758 = get(q2_71001, NM(77), SITE(106587)); add(t158758, Value(((j_71005 - (n3_71003 / 2.0)) * 1.15))); }), Value(off3_71009)); Value z_71012 = ({ Value t158759 = get(q2_71001, NM(108), SITE(106588)); add(t158759, Value((Jmod(j_71005, 3.0) * 0.8))); }); const Value t158761 = listOf(({ const Value t158760[] = {K_71000, X_71011, z_71012}; call(G.foot4_2283, undefined, t158760, uint32_t(3)); })); Value x_71013 = element(t158761, 0.0); Value y_71014 = element(t158761, 1.0); Value m3_71015 = element(t158761, 2.0); Value P14_71016 = ({ const Value t158762[] = {K_71000, x_71013, y_71014, m3_71015, get(T4_71002, NM(239), SITE(106589)), Value(go4_71010)}; call(G.pen5_2241, undefined, t158762, uint32_t(6)); }); double s2_71017 = (still12_71006 ? 0.0 : (0.06 * std::sin(({ double t158763 = (num(get(K_71000, NM(123), SITE(106590))) * 6.0); (t158763 + j_71005); }))));
(void)({ const double t158764 = 0.7; set(get(K_71000, NM(128), SITE(106591)), NM(162), Value(t158764), SITE(106592)); t158764; });
(void)({ const Value t158765 = P14_71016; ({ const Value t158766[] = {listed({listed({Value(((-0.13) + s2_71017)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_71017)), Value(0.5)}), listed({Value((0.0 + s2_71017)), Value(0.62), Value((0.08 + s2_71017)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_71017)), Value(0.02)})}), ({ const Value t158767[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_71004, undefined, t158767, uint32_t(1)); })}; invoke(t158765, NM(481), SITE(106593), t158766, uint32_t(2)); }); });
(void)({ const Value t158768 = P14_71016; ({ const Value t158769[] = {listed({listed({Value((0.02 + s2_71017)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_71017)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_71017)), Value(0.05)})}), ({ const Value t158770[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_71004, undefined, t158770, uint32_t(1)); }), Value(false)}; invoke(t158768, NM(481), SITE(106594), t158769, uint32_t(3)); }); });
(void)({ const Value t158771 = P14_71016; ({ const Value t158772[] = {listed({listed({Value((0.08 + s2_71017)), Value(0.53)}), listed({Value((0.2 + s2_71017)), Value(0.5)}), listed({Value((0.08 + s2_71017)), Value(0.48)})}), ({ const Value t158773[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_71004, undefined, t158773, uint32_t(1)); }), Value(false)}; invoke(t158771, NM(245), SITE(106595), t158772, uint32_t(3)); }); });
(void)({ const Value t158774 = P14_71016; ({ const Value t158775[] = {listed({listed({listed({Value(((-0.1) + s2_71017)), Value(0.4)}), listed({Value(((-0.2) + s2_71017)), Value(0.2)})})}), ({ const Value t158776[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_71004, undefined, t158776, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_71015))))}; invoke(t158774, NM(246), SITE(106596), t158775, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 79961
Value w11614(const Call& c) { (void)c;     Value p_71365 = c[0]; 
return ({ const Value t159411 = Value((num(p_71365) * 15.7)); ({ const Value t159412[] = {Value(2.0)}; invoke(t159411, NM(174), SITE(106971), t159412, uint32_t(1)); }); });
}
// function 80269
Value w11660(const Call& c) { (void)c;   const double w_71499 = num(c.fn->held_()[0]);  Value __71507 = c[0]; Value f3_71508 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_71508) * 3.1) + 9.3))}), listed({Value(w_71499), Value(((num(f3_71508) * 3.1) + 9.3))})});
}
// either 81538
Value w11770(const Call& c) { (void)c;     Value K_71896 = c[0]; Value k_71897 = c[1]; 
return ({ const Value t160577 = element(({ Value t160575 = get(K_71896, NM(372), SITE(107598)); element(t160575, get(K_71896, NM(373), SITE(107599))); }), k_71897); truthy(t160577) ? t160577 : element(({ Value t160576 = get(K_71896, NM(372), SITE(107600)); element(t160576, get(K_71896, NM(375), SITE(107601))); }), k_71897); });
}
// function 82989
Value w11870(const Call& c) { (void)c;   const Value K_72724 = c.fn->held_()[0]; const Value q2_72725 = c.fn->held_()[1];  Value X_72728 = c[0]; 
return ({ const Value t163200 = get(K_72724, NM(78), SITE(109186)); ({ const Value t163201[] = {X_72728, get(q2_72725, NM(108), SITE(109187))}; invoke(t163200, NM(53), SITE(109188), t163201, uint32_t(2)); }); });
}
// roll3 83759
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73116 = c[0]; Value k_73117 = c[1]; Value X_73118 = c[2]; Value z_73119 = c[3]; 
return Value(({ double t164338 = ({ double t164336 = (num(({ const Value t164334[] = {sd_73116, k_73117, Value((num(X_73118) / ((num(z_73119) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t164334, uint32_t(3)); })) * 0.6); (t164336 + (num(({ const Value t164335[] = {sd_73116, add(k_73117, Value(40.0)), Value((num(X_73118) / ((num(z_73119) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t164335, uint32_t(3)); })) * 0.27)); }); (t164338 + (num(({ const Value t164337[] = {sd_73116, add(k_73117, Value(80.0)), Value((num(X_73118) / ((num(z_73119) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t164337, uint32_t(3)); })) * 0.13)); }));
}
// yellowbridge 85048
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K_73695 = c[0]; Value i_73696 = c[1]; Value T4_73697 = c[2]; 
Value z_73698 = get(i_73696, NM(108), SITE(110850)); double m3_73699 = ({ Value t166045 = get(K_73695, NM(181), SITE(110851)); (num(t166045) / num(add(z_73698, get(K_73695, NM(285), SITE(110852))))); }); Value P14_73700 = ({ const Value t166046[] = {K_73695, ({ const Value t166047 = K_73695; ({ const Value t166048[] = {get(i_73696, NM(77), SITE(110853)), z_73698}; invoke(t166047, NM(296), SITE(110854), t166048, uint32_t(2)); }); }), ({ const Value t166049 = K_73695; ({ const Value t166050[] = {Value(0.0), z_73698}; invoke(t166049, NM(297), SITE(110855), t166050, uint32_t(2)); }); }), Value(m3_73699), get(T4_73697, NM(48), SITE(110856))}; call(G.pen5_2241, undefined, t166046, uint32_t(5)); }); const Value t166051 = T4_73697; needObject(t166051); Value mat5_73701 = get(t166051, NM(240), SITE(110857)); Value con_73702 = ({ const Value t166052[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_73701, undefined, t166052, uint32_t(1)); }); double E2_73704 = 3400.0; double x02_73705 = Jmax((-E2_73704), ((({ Value t166055 = get(get(K_73695, NM(82), SITE(110858)), NM(7), SITE(110859)); (num(t166055) - num(({ const Value t166053 = P14_73700; ({ const Value t166054[] = {Value(0.0)}; invoke(t166053, NM(83), SITE(110860), t166054, uint32_t(1)); }); }))); }) / m3_73699) - 60.0)); double x12_73706 = Jmin(E2_73704, ((({ Value t166058 = get(K_73695, NM(300), SITE(110861)); (num(t166058) - num(({ const Value t166056 = P14_73700; ({ const Value t166057[] = {Value(0.0)}; invoke(t166056, NM(83), SITE(110862), t166057, uint32_t(1)); }); }))); }) / m3_73699) + 60.0));
if ((x12_73706 <= x02_73705)) {
return undefined;
}
(void)({ const double t166059 = 0.7; set(get(K_73695, NM(128), SITE(110863)), NM(162), Value(t166059), SITE(110864)); t166059; });
Value l_73707 = Value(array());
{ double e_73710 = 0.0;
for (; (e_73710 <= 60.0); (e_73710 = (e_73710 + 1.0))) {
{
Value x_73711 = ({ const Value t166061[] = {Value(x02_73705), Value(x12_73706), Value((e_73710 / 60.0))}; call(G.mix3_223, undefined, t166061, uint32_t(3)); });
(void)({ const Value t166062 = l_73707; ({ const Value t166063[] = {listed({x_73711, Value(f12022(x_73711))})}; invoke(t166062, NM(2), SITE(110865), t166063, uint32_t(1)); }); });
}
} }
(void)({ const Value t166064 = P14_73700; ({ const Value t166065[] = {({ const Value t166070 = ({ const Value t166068 = ({ const Value t166066 = global(NM(154), SITE(110866)); ({ const Value t166067[] = {made(SHAPE(11), {Value((std::floor(((x12_73706 - x02_73705) / 42.0)) + 1.0))}), Value(function(w12023, "", 2, {Value(x02_73705)}, 2))}; invoke(t166066, NM(100), SITE(110867), t166067, uint32_t(2)); }); }); ({ const Value t166069[] = {Value(function(w12024, "", 1, {Value(x12_73706)}, 2))}; invoke(t166068, NM(52), SITE(110868), t166069, uint32_t(1)); }); }); ({ const Value t166071[] = {Value(function(w12025, "", 1, {}, 2))}; invoke(t166070, NM(16), SITE(110869), t166071, uint32_t(1)); }); }), con_73702, Value(Jmax(1.0, (4.0 * m3_73699)))}; invoke(t166064, NM(246), SITE(110870), t166065, uint32_t(3)); }); });
(void)({ const Value t166072 = P14_73700; ({ const Value t166073[] = {({ Arr* t166074 = array(2); spread(t166074, ({ const Value t166075 = l_73707; ({ const Value t166076[] = {Value(function(w12026, "", 1, {}, 2))}; invoke(t166075, NM(16), SITE(110871), t166076, uint32_t(1)); }); })); spread(t166074, ({ const Value t166079 = ({ const Value t166078 = ({ const Value t166077 = l_73707; invoke(t166077, NM(211), SITE(110872), nullptr, uint32_t(0)); }); invoke(t166078, NM(201), SITE(110873), nullptr, uint32_t(0)); }); ({ const Value t166080[] = {Value(function(w12027, "", 1, {}, 2))}; invoke(t166079, NM(16), SITE(110874), t166080, uint32_t(1)); }); })); Value{t166074}; }), con_73702, Value(false)}; invoke(t166072, NM(245), SITE(110875), t166073, uint32_t(3)); }); });
(void)({ const Value t166081 = P14_73700; ({ const Value t166082[] = {listed({({ const Value t166083 = l_73707; ({ const Value t166084[] = {Value(function(w12028, "", 1, {}, 2))}; invoke(t166083, NM(16), SITE(110876), t166084, uint32_t(1)); }); })}), ({ const Value t166085[] = {K_73695, Value(0.25)}; call(G.dark2_2545, undefined, t166085, uint32_t(2)); }), Value(1.0)}; invoke(t166081, NM(246), SITE(110877), t166082, uint32_t(3)); }); });
for (Walk t166086(listed({Value((-1.0)), Value(1.0)})); t166086.next();) { Value d_73722 = t166086.now();
{
double x_73723 = (num(d_73722) * 183.0);
(void)({ const Value t166087 = P14_73700; ({ const Value t166088[] = {Value((x_73723 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_73702, Value(false)}; invoke(t166087, NM(82), SITE(110878), t166088, uint32_t(6)); }); });
(void)({ const Value t166089 = P14_73700; ({ const Value t166090[] = {listed({listed({Value((x_73723 - 3.6)), Value(0.0)}), listed({Value((x_73723 - 2.0)), Value(131.0)}), listed({Value((x_73723 + 2.0)), Value(131.0)}), listed({Value((x_73723 + 3.6)), Value(0.0)})}), con_73702, Value((m3_73699 > 0.5))}; invoke(t166089, NM(245), SITE(110879), t166090, uint32_t(3)); }); });
Value f3_73724 = Value(array());
{ double e_73725 = 1.0;
for (; (e_73725 <= 21.0); (e_73725 = (e_73725 + 1.0))) {
(void)({ const Value t166092 = f3_73724; ({ const Value t166093[] = {listed({listed({Value(x_73723), Value((76.0 + (e_73725 * 2.3)))}), listed({Value((x_73723 - (e_73725 * 8.2))), Value(59.0)})}), listed({listed({Value(x_73723), Value((76.0 + (e_73725 * 2.3)))}), listed({Value((x_73723 + (e_73725 * 8.2))), Value(59.0)})})}; invoke(t166092, NM(2), SITE(110880), t166093, uint32_t(2)); }); });
} }
(void)({ const Value t166094 = P14_73700; ({ const Value t166095[] = {f3_73724, ({ const Value t166096 = K_73695; ({ const Value t166097[] = {({ const Value t166098 = K_73695; ({ const Value t166099[] = {({ const Value t166100 = K_73695; ({ const Value t166101[] = {({ const Value t166102 = K_73695; ({ const Value t166103[] = {z_73698, ({ const Value t166104 = get(K_73695, NM(171), SITE(110881)); ({ const Value t166105[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t166104, NM(267), SITE(110882), t166105, uint32_t(1)); }); })}; invoke(t166102, NM(284), SITE(110883), t166103, uint32_t(2)); }); }), get(get(K_73695, NM(171), SITE(110884)), NM(78), SITE(110885)), Value((0.4 * (1.0 - num(get(get(K_73695, NM(171), SITE(110886)), NM(263), SITE(110887))))))}; invoke(t166100, NM(234), SITE(110888), t166101, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_73695, NM(171), SITE(110889)), NM(203), SITE(110890)))))}; invoke(t166098, NM(234), SITE(110891), t166099, uint32_t(3)); }); })}; invoke(t166096, NM(233), SITE(110892), t166097, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_73699)))}; invoke(t166094, NM(246), SITE(110893), t166095, uint32_t(3)); }); });
if (less(get(get(K_73695, NM(171), SITE(110894)), NM(203), SITE(110895)), Value(0.01), 1)) {
(void)({ const Value t166106[] = {K_73695, ({ const Value t166107 = P14_73700; ({ const Value t166108[] = {Value(x_73723)}; invoke(t166107, NM(83), SITE(110896), t166108, uint32_t(1)); }); }), ({ const Value t166109 = P14_73700; ({ const Value t166110[] = {Value(96.0)}; invoke(t166109, NM(241), SITE(110897), t166110, uint32_t(1)); }); }), Value((60.0 * m3_73699)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_73695, NM(171), SITE(110898)), NM(203), SITE(110899)))))}; call(G.glow2_2242, undefined, t166106, uint32_t(6)); });
}
for (Walk t166111(listed({Value((-34.0)), Value(34.0)})); t166111.next();) { Value e_73726 = t166111.now();
(void)({ const Value t166112 = P14_73700; ({ const Value t166113[] = {Value((num(add(Value(x_73723), e_73726)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_73702, Value(false)}; invoke(t166112, NM(82), SITE(110900), t166113, uint32_t(6)); }); });
}
}
}
(void)({ const Value t166114[] = {K_73695, P14_73700, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166114, uint32_t(4)); });
(void)({ const Value t166115[] = {K_73695, P14_73700, ({ const Value t166118 = ({ const Value t166116 = global(NM(154), SITE(110901)); ({ const Value t166117[] = {made(SHAPE(11), {Value(Jmin(90.0, std::floor(((x12_73706 - x02_73705) / 45.0))))}), Value(function(w12029, "", 2, {Value(x02_73705)}, 2))}; invoke(t166116, NM(100), SITE(110902), t166117, uint32_t(2)); }); }); ({ const Value t166119[] = {Value(function(w12030, "", 1, {}, 2))}; invoke(t166118, NM(16), SITE(110903), t166119, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2292, undefined, t166115, uint32_t(6)); });
{ double e_73730 = 0.0;
for (; (e_73730 < 7.0); (e_73730 = (e_73730 + 1.0))) {
{
double u_73731 = (Jmod((Jmod(({ double t166122 = ({ Value t166121 = get(K_73695, NM(123), SITE(110904)); (num(t166121) * (truthy(double(i32(e_73730) & i32(1.0))) ? 26.0 : (-26.0))); }); (t166122 + (e_73730 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_73731 > x02_73705) && (u_73731 < x12_73706))) {
{
(void)({ Value t166128 = get(K_73695, NM(128), SITE(110908)); ({ const Value t166127 = (less(get(get(K_73695, NM(171), SITE(110906)), NM(203), SITE(110907)), Value(0.4), 1) ? ({ const Value t166123 = K_73695; ({ const Value t166124[] = {(truthy(double(i32(e_73730) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t166123, NM(233), SITE(110905), t166124, uint32_t(2)); }); }) : ({ const Value t166125[] = {({ Value t166126 = G.SHADE_2475; element(t166126, Jmod(e_73730, 6.0)); })}; call(mat5_73701, undefined, t166125, uint32_t(1)); })); set(t166128, NM(25), t166127, SITE(110909)); t166127; }); });
(void)({ const Value t166129 = get(K_73695, NM(128), SITE(110910)); ({ const Value t166130[] = {({ const Value t166131 = P14_73700; ({ const Value t166132[] = {Value(u_73731)}; invoke(t166131, NM(83), SITE(110911), t166132, uint32_t(1)); }); }), ({ const Value t166133 = P14_73700; ({ const Value t166134[] = {Value((f12022(Value(u_73731)) + 4.6))}; invoke(t166133, NM(241), SITE(110912), t166134, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_73699))), Value(Jmax(1.2, (2.4 * m3_73699)))}; invoke(t166129, NM(44), SITE(110913), t166130, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// line 87615
Value w12259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74710 = c[0]; Value v_74711 = c[1]; Value t168638 = c[2]; if (t168638.undef()) t168638 = Value(0.0); Value w_74712 = t168638; Value t168639 = c[3]; if (t168639.undef()) t168639 = Value(1.0); Value a2_74713 = t168639; 
(void)({ const Value t168640 = self; ({ const Value t168641[] = {l_74710}; invoke(t168640, NM(244), SITE(112388), t168641, uint32_t(1)); }); });
if (truthy(v_74711)) {
(void)({ Value t168647 = get(self, NM(128), SITE(112392)); ({ const Value t168646 = (!truthy(({ const Value t168644 = global(NM(154), SITE(112390)); ({ const Value t168645[] = {v_74711}; invoke(t168644, NM(1467), SITE(112391), t168645, uint32_t(1)); }); })) ? v_74711 : ({ const Value t168642 = self; ({ const Value t168643[] = {v_74711, a2_74713}; invoke(t168642, NM(554), SITE(112389), t168643, uint32_t(2)); }); })); set(t168647, NM(158), t168646, SITE(112393)); t168646; }); });
} else {
(void)({ const Value t168648 = self; ({ const Value t168649[] = {(equal(a2_74713, Value(1.0)) ? Value(0.34) : a2_74713)}; invoke(t168648, NM(239), SITE(112394), t168649, uint32_t(1)); }); });
}
(void)({ Value t168651 = get(self, NM(128), SITE(112396)); ({ const double t168650 = Jmax(num(w_74712), (0.8 * num(get(self, NM(1819), SITE(112395))))); set(t168651, NM(162), Value(t168650), SITE(112397)); t168650; }); });
(void)({ const Value t168652 = get(self, NM(128), SITE(112398)); invoke(t168652, NM(163), SITE(112399), nullptr, uint32_t(0)); });
return undefined;
}
// function 88049
Value w12304(const Call& c) { (void)c;     Value a2_75004 = c[0]; Value b_75005 = c[1]; 
return Value(({ Value t169178 = element(a2_75004, 0.0); (num(t169178) - num(element(b_75005, 0.0))); }));
}
// campus 88161
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75094 = c[0]; Value w_75095 = c[1]; Value h4_75096 = c[2]; Value sd_75097 = c[3]; Value n3_75098 = c[4]; 
double H6_75100 = Jmin(num(h4_75096), 12.5); Value brick2_75101 = ({ Value t169343 = (truthy(double(i32(num(n3_75098)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t169343, (less(f12320(1.0, sd_75097), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_75102 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_75103 = Jmod((Jmod(num(n3_75098), 7.0) + 7.0), 7.0); Value what_75104 = element(({ Value t169344 = G.FACULTY_2718; element(t169344, Jmod((Jmod(std::floor((num(n3_75098) / 7.0)), 3.0) + 3.0), 3.0)); }), t_75103);
(void)({ const Value t169345 = B12_75094; ({ const Value t169346[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75100), brick2_75101}; invoke(t169345, NM(82), SITE(112690), t169346, uint32_t(5)); }); });
(void)({ const Value t169347 = B12_75094; ({ const Value t169348[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_75102}; invoke(t169347, NM(82), SITE(112691), t169348, uint32_t(5)); }); });
(void)({ const Value t169349 = B12_75094; ({ const Value t169350[] = {Value((-7.2)), Value((H6_75100 - 0.5)), Value(14.4), Value(0.5), stone2_75102}; invoke(t169349, NM(82), SITE(112692), t169350, uint32_t(5)); }); });
double f3_75105 = Jmax(1.0, Jround(((H6_75100 - 1.4) / 4.4))); double hh_75106 = ((H6_75100 - 1.6) / f3_75105);
{ double i_75108 = 0.0;
for (; (i_75108 < f3_75105); (i_75108 = (i_75108 + 1.0))) {
{ double e_75109 = 0.0;
for (; (e_75109 < 5.0); (e_75109 = (e_75109 + 1.0))) {
{
if (((e_75109 == 2.0) && !truthy(i_75108))) {
continue;
}
double X_75110 = ((-6.4) + (e_75109 * 2.85)); double Y_75111 = (1.3 + (i_75108 * hh_75106));
(void)({ const Value t169353 = B12_75094; ({ const Value t169354[] = {Value((X_75110 - 0.12)), Value((Y_75111 - 0.12)), Value(1.64), Value(((hh_75106 * 0.74) + 0.24)), stone2_75102, Value(0.2)}; invoke(t169353, NM(82), SITE(112693), t169354, uint32_t(6)); }); });
(void)({ const Value t169355 = B12_75094; ({ const Value t169356[] = {Value(X_75110), Value(Y_75111), Value(1.4), Value((hh_75106 * 0.74)), ({ const Value t169357 = B12_75094; ({ const Value t169358[] = {(truthy(Jmod(e_75109, 3.0)) ? G.WARM18_2683 : G.COOL2_2684), Value(0.95), Value(0.34)}; invoke(t169357, NM(101), SITE(112694), t169358, uint32_t(3)); }); }), Value(0.5)}; invoke(t169355, NM(82), SITE(112695), t169356, uint32_t(6)); }); });
(void)({ const Value t169359 = B12_75094; ({ const Value t169360[] = {listed({listed({Value((X_75110 + 0.7)), Value(Y_75111)}), listed({Value((X_75110 + 0.7)), Value((Y_75111 + (hh_75106 * 0.74)))})}), stone2_75102, Value(0.07)}; invoke(t169359, NM(48), SITE(112696), t169360, uint32_t(3)); }); });
(void)({ const Value t169361 = B12_75094; ({ const Value t169362[] = {listed({listed({Value(X_75110), Value((Y_75111 + (hh_75106 * 0.4)))}), listed({Value((X_75110 + 1.4)), Value((Y_75111 + (hh_75106 * 0.4)))})}), stone2_75102, Value(0.06)}; invoke(t169361, NM(48), SITE(112697), t169362, uint32_t(3)); }); });
if ((!truthy(t_75103) && !truthy(i_75108))) {
{ double k_75112 = 0.0;
for (; (k_75112 < 4.0); (k_75112 = (k_75112 + 1.0))) {
(void)({ const Value t169364 = B12_75094; ({ const Value t169365[] = {Value(((X_75110 + 0.08) + (k_75112 * 0.32))), Value((Y_75111 + 0.1)), Value(0.26), Value((hh_75106 * 0.28)), ({ const Value t169366[] = {B12_75094, ({ Value t169368 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t169368, double(i32(({ double t169367 = k_75112; (t169367 + e_75109); })) & i32(3.0))); })}; call(G.dim_2709, undefined, t169366, uint32_t(2)); }), Value(0.0)}; invoke(t169364, NM(82), SITE(112698), t169365, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t169369 = B12_75094; ({ const Value t169370[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_75102, Value(0.5)}; invoke(t169369, NM(245), SITE(112699), t169370, uint32_t(3)); }); });
(void)({ const Value t169371 = B12_75094; ({ const Value t169372[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_75102}; invoke(t169371, NM(82), SITE(112700), t169372, uint32_t(5)); }); });
for (Walk t169373(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t169373.next();) { Value x_75113 = t169373.now();
(void)({ const Value t169374 = B12_75094; ({ const Value t169375[] = {x_75113, Value(0.3), Value(0.24), Value(3.0), stone2_75102, Value(0.3)}; invoke(t169374, NM(82), SITE(112701), t169375, uint32_t(6)); }); });
}
(void)({ const Value t169376 = B12_75094; ({ const Value t169377[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t169376, NM(82), SITE(112702), t169377, uint32_t(6)); }); });
(void)({ const Value t169378 = B12_75094; ({ const Value t169379[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_75102}; invoke(t169378, NM(82), SITE(112703), t169379, uint32_t(5)); }); });
(void)({ const Value t169380 = B12_75094; ({ const Value t169381[] = {what_75104, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_75094, NM(115), SITE(112704))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t169380, NM(37), SITE(112705), t169381, uint32_t(5)); }); });
if (less(f12320(3.0, sd_75097), Value(0.5), 0)) {
{ double y_75114 = 0.0;
for (; (y_75114 < (H6_75100 * 0.8)); (void)(y_75114 = (y_75114 + 0.62))) {
(void)({ const Value t169383 = B12_75094; ({ const Value t169384[] = {Value((-7.1)), Value(y_75114), Value((1.1 + ({ double t169386 = (1.5 * num(({ const Value t169385[] = {sd_75097, Value(77.0), Value(double(i32((y_75114 * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t169385, uint32_t(3)); }))); (t169386 * (1.0 - (y_75114 / H6_75100))); }))), Value(0.8), add(sd_75097, Value((y_75114 > 3.0))), Value(1.6)}; invoke(t169383, NM(71), SITE(112706), t169384, uint32_t(6)); }); });
} }
}
if ((t_75103 == 4.0)) {
{
(void)({ const Value t169387 = B12_75094; ({ const Value t169388[] = {Value((-2.6)), Value(H6_75100), Value(5.2), Value(0.8), stone2_75102}; invoke(t169387, NM(82), SITE(112707), t169388, uint32_t(5)); }); });
(void)({ const Value t169389 = B12_75094; ({ const Value t169390[] = {listed({listed({Value((-2.6)), Value((H6_75100 + 0.8))}), listed({Value((-2.6)), Value((H6_75100 + 3.6)), Value(0.0), Value((H6_75100 + 3.6))}), listed({Value(2.6), Value((H6_75100 + 3.6)), Value(2.6), Value((H6_75100 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t169389, NM(245), SITE(112708), t169390, uint32_t(2)); }); });
(void)({ const Value t169391 = B12_75094; ({ const Value t169392[] = {listed({listed({Value(0.3), Value((H6_75100 + 0.8))}), listed({Value(0.4), Value((H6_75100 + 3.1))}), listed({Value(1.1), Value((H6_75100 + 2.8))}), listed({Value(1.1), Value((H6_75100 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t169391, NM(245), SITE(112709), t169392, uint32_t(3)); }); });
(void)({ const Value t169393 = B12_75094; ({ const Value t169394[] = {listed({listed({Value(0.7), Value((H6_75100 + 1.4))}), listed({Value(1.9), Value((H6_75100 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t169393, NM(48), SITE(112710), t169394, uint32_t(3)); }); });
}
} else {
if ((t_75103 == 6.0)) {
{
(void)({ const Value t169395 = B12_75094; ({ const Value t169396[] = {listed({listed({Value((-4.0)), Value(H6_75100)}), listed({Value((-4.0)), Value((H6_75100 + 1.6))}), listed({Value(0.0), Value((H6_75100 + 2.8))}), listed({Value(4.0), Value((H6_75100 + 1.6))}), listed({Value(4.0), Value(H6_75100)})}), ({ const Value t169397 = B12_75094; ({ const Value t169398[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t169397, NM(101), SITE(112711), t169398, uint32_t(3)); }); }), Value(0.6)}; invoke(t169395, NM(245), SITE(112712), t169396, uint32_t(3)); }); });
(void)({ const Value t169399 = B12_75094; ({ const Value t169400[] = {Value((-3.6)), Value(H6_75100), Value(7.2), Value(1.4), sd_75097, Value(1.2)}; invoke(t169399, NM(71), SITE(112713), t169400, uint32_t(6)); }); });
}
} else {
(void)({ const Value t169401 = B12_75094; ({ const Value t169402[] = {Value((-7.0)), Value(H6_75100), Value(14.0), Value(0.9), sd_75097, Value(0.7)}; invoke(t169401, NM(71), SITE(112714), t169402, uint32_t(6)); }); });
}
}
return undefined;
}
// frisbee 88572
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75324 = c[0]; 
if ((!truthy(get(E2_75324, NM(263), SITE(113003))) || less(get(E2_75324, NM(923), SITE(113004)), Value(0.3), 0))) {
return undefined;
}
double T4_75325 = 3.4; Value b_75326 = ({ const Value t169964[] = {({ Value t169967 = get(E2_75324, NM(122), SITE(113005)); add(t169967, Value((4.0 * num(({ const Value t169965 = E2_75324; ({ const Value t169966[] = {Value(5.0)}; invoke(t169965, NM(126), SITE(113006), t169966, uint32_t(1)); }); }))))); }), Value(T4_75325)}; call(G.flight2_2725, undefined, t169964, uint32_t(2)); }); double l_75327 = double(i32(num(get(b_75326, NM(115), SITE(113007)))) & i32(1.0)); Value u_75328 = (truthy(l_75327) ? Value((1.0 - num(get(b_75326, NM(853), SITE(113008))))) : get(b_75326, NM(853), SITE(113009)));
(void)({ const Value t169968 = E2_75324; ({ const Value t169969[] = {Value(1.0), Value((-4.0)), made(SHAPE(1840), {(truthy(l_75327) ? TX(790) : TX(935)), Value(1.0), Value(0.0)})}; invoke(t169968, NM(909), SITE(113010), t169969, uint32_t(3)); }); });
(void)({ const Value t169970 = E2_75324; ({ const Value t169971[] = {Value(2.0), Value(4.0), made(SHAPE(1840), {(truthy(l_75327) ? TX(935) : TX(790)), Value((-1.0)), Value(0.0)})}; invoke(t169970, NM(909), SITE(113011), t169971, uint32_t(3)); }); });
Value x_75329 = ({ const Value t169972 = get(E2_75324, NM(633), SITE(113012)); ({ const Value t169973[] = {({ const Value t169974[] = {Value((-3.6)), Value(3.6), u_75328}; call(G.mix3_223, undefined, t169974, uint32_t(3)); })}; invoke(t169972, NM(83), SITE(113013), t169973, uint32_t(1)); }); }); Value y_75330 = ({ const Value t169975 = get(E2_75324, NM(633), SITE(113014)); ({ const Value t169976[] = {Value((1.3 + (num(get(b_75326, NM(182), SITE(113015))) * 0.34)))}; invoke(t169975, NM(241), SITE(113016), t169976, uint32_t(1)); }); }); Value c2_75331 = get(get(E2_75324, NM(988), SITE(113017)), NM(128), SITE(113018));
(void)({ const Value t169977 = c2_75331; invoke(t169977, NM(159), SITE(113019), nullptr, uint32_t(0)); });
(void)({ const Value t169978 = c2_75331; ({ const Value t169979[] = {x_75329, y_75330, Value((0.2 * num(get(E2_75324, NM(235), SITE(113020))))), Value((0.06 * num(get(E2_75324, NM(235), SITE(113021))))), Value(0.12), Value(0.0), Value(G.TAU46_2701)}; invoke(t169978, NM(160), SITE(113022), t169979, uint32_t(7)); }); });
(void)({ const Value t169982 = ({ const Value t169980 = E2_75324; ({ const Value t169981[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t169980, NM(173), SITE(113023), t169981, uint32_t(1)); }); }); set(c2_75331, NM(25), t169982, SITE(113024)); t169982; });
(void)({ const Value t169983 = c2_75331; invoke(t169983, NM(161), SITE(113025), nullptr, uint32_t(0)); });
return undefined;
}
// spanIn 91035
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value K_75647 = c[0]; Value a2_75648 = c[1]; Value b_75649 = c[2]; 
return Value(((({ Value t170563 = ({ const Value t170561 = K_75647; ({ const Value t170562[] = {b_75649, G.Z1_2807}; invoke(t170561, NM(296), SITE(113454), t170562, uint32_t(2)); }); }); less(t170563, Value((num(get(get(K_75647, NM(82), SITE(113455)), NM(7), SITE(113456))) - 60.0)), 1); }) && ({ Value t170566 = ({ const Value t170564 = K_75647; ({ const Value t170565[] = {a2_75648, G.Z1_2807}; invoke(t170564, NM(296), SITE(113457), t170565, uint32_t(2)); }); }); less(t170566, add(get(K_75647, NM(300), SITE(113458)), Value(60.0)), 0); })) || (({ Value t170569 = ({ const Value t170567 = K_75647; ({ const Value t170568[] = {b_75649, G.Z0_2806}; invoke(t170567, NM(296), SITE(113459), t170568, uint32_t(2)); }); }); less(t170569, Value((num(get(get(K_75647, NM(82), SITE(113460)), NM(7), SITE(113461))) - 60.0)), 1); }) && ({ Value t170572 = ({ const Value t170570 = K_75647; ({ const Value t170571[] = {a2_75648, G.Z0_2806}; invoke(t170570, NM(296), SITE(113462), t170571, uint32_t(2)); }); }); less(t170572, add(get(K_75647, NM(300), SITE(113463)), Value(60.0)), 0); }))));
}
// F 91673
Value w12517(const Call& c) { (void)c;     Value h4_75803 = c[0]; Value t170958 = c[1]; if (t170958.undef()) t170958 = Value(700.0); Value w2_75804 = t170958; 
return glue({w2_75804, TX(197), h4_75803, TX(5035)});
}
// lockFolk 91699
Value w12524(const Call& c) { (void)c;     Value q2_75816 = c[0]; 
Value l_75817 = Value(array());
{ Box* i_75818 = box(Value(0.0));
for (bool t170971 = false;; t170971 = true) { if (t170971) { i_75818 = box(i_75818->v); (i_75818->v = Value((num(i_75818->v) + 1.0)));
 } if (!({ Value t170972 = i_75818->v; less(t170972, get(q2_75816, NM(1586), SITE(113635)), 0); })) break;
(void)({ const Value t170973 = f3292(q2_75816, num(i_75818->v)); ({ const Value t170974[] = {Value(function(w12525, "", 2, {l_75817, Value(reinterpret_cast<uint64_t>(i_75818), 0)}, 2))}; invoke(t170973, NM(21), SITE(113636), t170974, uint32_t(1)); }); });
} }
return l_75817;
}
// rock 92305
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K_76108 = c[0]; Value i_76109 = c[1]; Value B12_76110 = c[2]; Value T4_76111 = c[3]; Value P14_76112 = c[4]; Value mat5_76113 = c[5]; 
(void)(K_76108 = ({ Obj* t171891 = object(2); copyInto(t171891, K_76108); t171891->put(NM(171), ({ const Value t171892[] = {get(K_76108, NM(171), SITE(114195)), Value(0.8)}; call(G.bright2_2864, undefined, t171892, uint32_t(2)); })); Value{t171891}; }));
const Value t171893 = K_76108; needObject(t171893); Value L3_76114 = get(t171893, NM(171), SITE(114196)); Value c2_76115 = get(t171893, NM(128), SITE(114197)); Value sd_76116 = ({ const Value t171894 = get(i_76109, NM(106), SITE(114198)); truthy(t171894) ? t171894 : Value(1.0); }); Value ROCK3_76117 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_76118 = (-13.0);
for (; (e_76118 <= 13.0); (e_76118 = (e_76118 + 1.0))) {
{
double x_76119 = ({ double t171897 = (e_76118 * 1.45); (t171897 + (0.3 * num(({ const Value t171896[] = {sd_76116, Value(e_76118), Value(1.0)}; call(G.hash_226, undefined, t171896, uint32_t(3)); })))); }); double w_76120 = 1.5; double h4_76121 = ({ double t171899 = (6.4 + (2.4 * num(({ const Value t171898[] = {sd_76116, Value(e_76118)}; call(G.hash_226, undefined, t171898, uint32_t(2)); })))); (t171899 + (2.2 * (1.0 - (std::fabs(e_76118) / 14.0)))); }); double v_76122 = (0.82 + (0.3 * num(({ const Value t171900[] = {sd_76116, Value(e_76118), Value(2.0)}; call(G.hash_226, undefined, t171900, uint32_t(3)); }))));
(void)({ const Value t171901 = P14_76112; ({ const Value t171902[] = {listed({listed({Value((x_76119 - (w_76120 / 2.0))), Value(0.0)}), listed({Value((x_76119 - (w_76120 / 2.0))), Value((h4_76121 - 0.3))}), listed({Value((x_76119 - 0.2)), Value(h4_76121)}), listed({Value((x_76119 + (w_76120 / 2.0))), Value((h4_76121 - 0.24))}), listed({Value((x_76119 + (w_76120 / 2.0))), Value(0.0)})}), ({ const Value t171903[] = {({ const Value t171904 = ROCK3_76117; ({ const Value t171905[] = {Value(function(w12567, "", 1, {Value(v_76122)}, 2))}; invoke(t171904, NM(16), SITE(114199), t171905, uint32_t(1)); }); })}; call(mat5_76113, undefined, t171903, uint32_t(1)); })}; invoke(t171901, NM(245), SITE(114200), t171902, uint32_t(2)); }); });
(void)({ const Value t171906 = P14_76112; ({ const Value t171907[] = {listed({listed({listed({Value((x_76119 + 0.22)), Value(0.0)}), listed({Value((x_76119 + 0.22)), Value((h4_76121 - 0.1))})})}), null, Value(0.4)}; invoke(t171906, NM(246), SITE(114201), t171907, uint32_t(3)); }); });
}
} }
(void)({ const Value t171908[] = {K_76108, P14_76112, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_76116, mat5_76113, Value(40.0)}; call(G.leaves_2870, undefined, t171908, uint32_t(9)); });
for (Walk t171909(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t171909.next();) { Value x_76124 = t171909.now();
(void)({ const Value t171910[] = {K_76108, P14_76112, x_76124, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t171911[] = {sd_76116, Value(double(i32(num(x_76124)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t171911, uint32_t(3)); }))))), add(add(sd_76116, Value(double(i32(num(x_76124)) | i32(0.0)))), Value(40.0)), mat5_76113}; call(G.vine_2871, undefined, t171910, uint32_t(7)); });
}
(void)({ const Value t171912 = P14_76112; ({ const Value t171913[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t171914[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_76113, undefined, t171914, uint32_t(1)); })}; invoke(t171912, NM(82), SITE(114202), t171913, uint32_t(5)); }); });
(void)({ const Value t171915 = P14_76112; ({ const Value t171916[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t171917[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_76113, undefined, t171917, uint32_t(1)); })}; invoke(t171915, NM(82), SITE(114203), t171916, uint32_t(5)); }); });
(void)({ const Value t171918 = T4_76111; ({ const Value t171919[] = {B12_76110}; invoke(t171918, NM(419), SITE(114204), t171919, uint32_t(1)); }); });
(void)({ const Value t171920 = P14_76112; ({ const Value t171921[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t171922[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76113, undefined, t171922, uint32_t(1)); })}; invoke(t171920, NM(82), SITE(114205), t171921, uint32_t(5)); }); });
(void)({ const Value t171927 = ({ const Value t171923 = K_76108; ({ const Value t171924[] = {({ const Value t171925 = get(T4_76111, NM(867), SITE(114206)); ({ const Value t171926[] = {Value(function(w12568, "", 1, {}, 2))}; invoke(t171925, NM(16), SITE(114207), t171926, uint32_t(1)); }); }), Value(0.85)}; invoke(t171923, NM(233), SITE(114208), t171924, uint32_t(2)); }); }); set(c2_76115, NM(25), t171927, SITE(114209)); t171927; });
(void)({ const Value t171928 = c2_76115; ({ const Value t171929[] = {({ const Value t171930 = P14_76112; ({ const Value t171931[] = {Value((-9.4))}; invoke(t171930, NM(83), SITE(114210), t171931, uint32_t(1)); }); }), ({ const Value t171932 = P14_76112; ({ const Value t171933[] = {Value(3.4)}; invoke(t171932, NM(241), SITE(114211), t171933, uint32_t(1)); }); }), Value((19.2 * num(get(P14_76112, NM(235), SITE(114212))))), Value(Jmax(1.2, (0.07 * num(get(P14_76112, NM(235), SITE(114213))))))}; invoke(t171928, NM(44), SITE(114214), t171929, uint32_t(4)); }); });
(void)({ const Value t171934[] = {K_76108, ({ const Value t171935 = P14_76112; ({ const Value t171936[] = {Value(0.0)}; invoke(t171935, NM(83), SITE(114215), t171936, uint32_t(1)); }); }), ({ const Value t171937 = P14_76112; ({ const Value t171938[] = {Value(3.3)}; invoke(t171937, NM(241), SITE(114216), t171938, uint32_t(1)); }); }), Value((7.0 * num(get(P14_76112, NM(235), SITE(114217))))), get(T4_76111, NM(867), SITE(114218)), Value(0.12)}; call(G.glow2_2242, undefined, t171934, uint32_t(6)); });
(void)({ const Value t171939[] = {K_76108, P14_76112, ({ const Value t171940[] = {i_76109, get(G.NAMES7_2867, NM(339), SITE(114219))}; call(G.pickOf_2866, undefined, t171940, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t171941[] = {i_76109, listed({G.AMBER2_2859, G.ROSE2_2861, G.CYAN_2858}), Value(2.0)}; call(G.pickOf_2866, undefined, t171941, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2244, undefined, t171939, uint32_t(8)); });
(void)({ const Value t171942[] = {K_76108, P14_76112, TX(8536), Value(6.0), Value(3.8), Value(0.5), G.MINT_2860}; call(G.neonText2_2244, undefined, t171942, uint32_t(7)); });
(void)({ const Value t171943 = P14_76112; ({ const Value t171944[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t171945[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76113, undefined, t171945, uint32_t(1)); }), Value((0.16 * num(get(P14_76112, NM(235), SITE(114220)))))}; invoke(t171943, NM(246), SITE(114221), t171944, uint32_t(3)); }); });
(void)({ const Value t171946 = P14_76112; ({ const Value t171947[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t171948[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_76113, undefined, t171948, uint32_t(1)); }), Value((0.1 * num(get(P14_76112, NM(235), SITE(114222)))))}; invoke(t171946, NM(246), SITE(114223), t171947, uint32_t(3)); }); });
{
double x_76126 = (-13.2);
{ double e_76127 = 0.0;
for (; (e_76127 < 3.0); (e_76127 = (e_76127 + 1.0))) {
{
Value u_76128 = ({ Value t171950 = get(K_76108, NM(123), SITE(114224)); f58(t171950, 0.55, e_76127, Value(3.0), undefined); });
(void)({ const Value t171953 = ({ const Value t171951 = K_76108; ({ const Value t171952[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_76128))))}; invoke(t171951, NM(233), SITE(114225), t171952, uint32_t(2)); }); }); set(c2_76115, NM(25), t171953, SITE(114226)); t171953; });
(void)({ const Value t171954 = c2_76115; ({ const Value t171955[] = {({ const Value t171956 = P14_76112; ({ const Value t171957[] = {Value(((x_76126 - 0.1) + (e_76127 * 0.1)))}; invoke(t171956, NM(83), SITE(114227), t171957, uint32_t(1)); }); }), ({ const Value t171958 = P14_76112; ({ const Value t171959[] = {Value((4.0 - (3.4 * num(u_76128))))}; invoke(t171958, NM(241), SITE(114228), t171959, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_76112, NM(235), SITE(114229)))))), Value((0.7 * num(get(P14_76112, NM(235), SITE(114230)))))}; invoke(t171954, NM(44), SITE(114231), t171955, uint32_t(4)); }); });
}
} }
(void)({ const Value t171962 = ({ const Value t171960 = K_76108; ({ const Value t171961[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t171960, NM(233), SITE(114232), t171961, uint32_t(2)); }); }); set(c2_76115, NM(25), t171962, SITE(114233)); t171962; });
(void)({ const Value t171963 = c2_76115; ({ const Value t171964[] = {({ const Value t171965 = P14_76112; ({ const Value t171966[] = {Value((x_76126 - 0.22))}; invoke(t171965, NM(83), SITE(114234), t171966, uint32_t(1)); }); }), ({ const Value t171967 = P14_76112; ({ const Value t171968[] = {Value(4.1)}; invoke(t171967, NM(241), SITE(114235), t171968, uint32_t(1)); }); }), Value((0.44 * num(get(P14_76112, NM(235), SITE(114236))))), Value((3.5 * num(get(P14_76112, NM(235), SITE(114237)))))}; invoke(t171963, NM(44), SITE(114238), t171964, uint32_t(4)); }); });
(void)({ const Value t171969 = P14_76112; ({ const Value t171970[] = {Value((x_76126 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t171971[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_76113, undefined, t171971, uint32_t(1)); })}; invoke(t171969, NM(82), SITE(114239), t171970, uint32_t(5)); }); });
(void)({ const Value t171972 = P14_76112; ({ const Value t171973[] = {Value((x_76126 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t171974 = K_76108; ({ const Value t171975[] = {({ const Value t171976 = K_76108; ({ const Value t171977[] = {({ const Value t171978 = T4_76111; ({ const Value t171979[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t171978, NM(633), SITE(114240), t171979, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_76114, NM(203), SITE(114241)))))}; invoke(t171976, NM(234), SITE(114242), t171977, uint32_t(3)); }); })}; invoke(t171974, NM(233), SITE(114243), t171975, uint32_t(1)); }); }), Value(false)}; invoke(t171972, NM(82), SITE(114244), t171973, uint32_t(6)); }); });
(void)({ const Value t171980[] = {K_76108, P14_76112, Value((x_76126 - 2.4)), Value((x_76126 - 1.3)), Value(0.1), Value(0.6), sd_76116, mat5_76113, Value(5.0)}; call(G.leaves_2870, undefined, t171980, uint32_t(9)); });
(void)({ const Value t171981[] = {K_76108, P14_76112, Value((x_76126 + 1.4)), Value((x_76126 + 2.2)), Value(0.1), Value(0.5), add(sd_76116, Value(1.0)), mat5_76113, Value(4.0)}; call(G.leaves_2870, undefined, t171981, uint32_t(9)); });
}
(void)({ const Value t171982 = P14_76112; ({ const Value t171983[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t171984[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76113, undefined, t171984, uint32_t(1)); })}; invoke(t171982, NM(82), SITE(114245), t171983, uint32_t(5)); }); });
{ double e_76129 = 1.0;
for (; (e_76129 < 7.0); (e_76129 = (e_76129 + 1.0))) {
(void)({ const Value t171986 = P14_76112; ({ const Value t171987[] = {listed({listed({listed({Value(11.4), Value((e_76129 * 0.56))}), listed({Value(14.8), Value((e_76129 * 0.56))})})}), null, Value(0.6)}; invoke(t171986, NM(246), SITE(114246), t171987, uint32_t(3)); }); });
} }
(void)({ const Value t171988 = P14_76112; ({ const Value t171989[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t171990[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_76113, undefined, t171990, uint32_t(1)); })}; invoke(t171988, NM(82), SITE(114247), t171989, uint32_t(5)); }); });
(void)({ const Value t171991 = P14_76112; ({ const Value t171992[] = {TX(8537), Value(13.1), Value(4.5), Value(0.5), ({ const Value t171993 = K_76108; ({ const Value t171994[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t171993, NM(233), SITE(114248), t171994, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171991, NM(37), SITE(114249), t171992, uint32_t(7)); }); });
(void)({ const Value t171995[] = {K_76108, P14_76112, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM19_2856, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t171995, uint32_t(6)); });
return undefined;
}
// add6 92912
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value name_76322 = c[0]; Value q2_76323 = c[1]; Value can5_76324 = c[2]; 
for (Walk t172443(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t172443.next();) { Value k_76325 = t172443.now();
if (equal(Value(kindOf(element(q2_76323, k_76325))), TX(100))) {
(void)({ const Value t172445 = ({ const Value t172444[] = {element(q2_76323, k_76325)}; call(G.P23_1879, undefined, t172444, uint32_t(1)); }); put(q2_76323, k_76325, t172445); t172445; });
}
}
(void)({ const Value t172447 = G.CARS_725; const Value t172448 = name_76322; Value t172446 = element(t172447, t172448); if (!truthy(t172446)) { t172446 = q2_76323; put(t172447, t172448, t172446); } t172446; });
(void)({ const Value t172450 = G.CAN_757; const Value t172451 = name_76322; Value t172449 = element(t172450, t172451); if (!truthy(t172449)) { t172449 = can5_76324; put(t172450, t172451, t172449); } t172449; });
return undefined;
}
// function 93419
Value w12647(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76596 = c.fn->held_()[0];  Value v_76601 = c[0]; 
return ({ const Value t173198 = ({ const Value t173197[] = {K_76596}; call(G.near6_2238, undefined, t173197, uint32_t(1)); }); ({ const Value t173199[] = {v_76601}; call(t173198, undefined, t173199, uint32_t(1)); }); });
}
// bare 93970
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value d_76801 = c[0]; 
return Value(({ double t173602 = (1.0 - num(({ const Value t173600[] = {d_76801, Value(84.0), Value(108.0)}; call(G.ease_225, undefined, t173600, uint32_t(3)); }))); Jmax(t173602, num(({ const Value t173601[] = {d_76801, Value(340.0), Value(352.0)}; call(G.ease_225, undefined, t173601, uint32_t(3)); }))); }));
}
// function 97291
Value w12878(const Call& c) { (void)c;   const double dir_77834 = num(c.fn->held_()[0]);  Value __77839 = c[0]; Value e_77840 = c[1]; 
return f12876(Value((num(e_77840) / 12.0)), dir_77834);
}
// swanboats 97458
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value K_77957 = c[0]; Value i_77958 = c[1]; Value T4_77959 = c[2]; 
{ double e_77960 = 0.0;
for (; (e_77960 < 5.0); (e_77960 = (e_77960 + 1.0))) {
{
const Value t175951 = listOf(({ const Value t175949[] = {({ Value t175950 = get(K_77957, NM(123), SITE(116333)); add(t175950, Value((40.0 * e_77960))); }), Value((0.5 + (0.12 * e_77960))), Value(11.0), Value(2.0)}; call(G.lap_2036, undefined, t175949, uint32_t(4)); })); Value u_77961 = element(t175951, 0.0); Value off3_77962 = element(t175951, 1.0); Value h4_77963 = element(t175951, 2.0); Value z_77964 = add(({ Value t175952 = get(i_77958, NM(108), SITE(116334)); add(t175952, Value((3.0 * e_77960))); }), off3_77962); Value P14_77965 = ({ const Value t175953[] = {K_77957, ({ const Value t175954 = K_77957; ({ const Value t175955[] = {add(({ Value t175956 = get(i_77958, NM(77), SITE(116335)); add(t175956, Value(((e_77960 - 2.0) * 13.0))); }), u_77961), z_77964}; invoke(t175954, NM(296), SITE(116336), t175955, uint32_t(2)); }); }), ({ const Value t175957 = K_77957; ({ const Value t175958[] = {Value(0.0), z_77964}; invoke(t175957, NM(297), SITE(116337), t175958, uint32_t(2)); }); }), Value(({ Value t175959 = get(K_77957, NM(181), SITE(116338)); (num(t175959) / num(add(z_77964, get(K_77957, NM(285), SITE(116339))))); })), get(T4_77959, NM(48), SITE(116340)), ({ const Value t175960[] = {h4_77963, Value(0.5)}; call(G.broad_2038, undefined, t175960, uint32_t(2)); })}; call(G.pen6_2956, undefined, t175953, uint32_t(6)); });
Value q2_77966 = ({ const Value t175961 = T4_77959; ({ const Value t175962[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t175961, NM(240), SITE(116341), t175962, uint32_t(1)); }); });
(void)({ const Value t175963 = P14_77965; ({ const Value t175964[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_77966}; invoke(t175963, NM(481), SITE(116342), t175964, uint32_t(2)); }); });
(void)({ const Value t175965 = P14_77965; ({ const Value t175966[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t175967 = T4_77959; ({ const Value t175968[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t175967, NM(240), SITE(116343), t175968, uint32_t(1)); }); }), Value(false)}; invoke(t175965, NM(245), SITE(116344), t175966, uint32_t(3)); }); });
(void)({ const Value t175969 = P14_77965; ({ const Value t175970[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t175971 = T4_77959; ({ const Value t175972[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t175971, NM(240), SITE(116345), t175972, uint32_t(1)); }); })}; invoke(t175969, NM(82), SITE(116346), t175970, uint32_t(5)); }); });
}
} }
return undefined;
}
// P29 99232
Value w13074(const Call& c) { (void)c;     Value t_79189 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_79189 : ({ const Value t179525[] = {t_79189}; construct(global(NM(369), SITE(118316)), t179525, uint32_t(1)); }));
}
// breathe 100524
Value w13165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79514 = c[0]; 
(void)({ const Value t180098 = self; ({ const Value t180099[] = {s2_79514, Value(function(w13166, "", 1, {self}, 2))}; invoke(t180098, NM(1776), SITE(118645), t180099, uint32_t(2)); }); });
return undefined;
}
// tools 100531
Value w13167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79516 = c[0]; Value f3_79517 = c[1]; Value t180103 = c[2]; if (t180103.undef()) t180103 = Value(900.0); Value w_79518 = t180103; Value t180104 = c[3]; if (t180104.undef()) t180104 = Value(3.0); Value scale_79519 = t180104; 
(void)({ const Value t180105 = get(self, NM(91), SITE(118648)); invoke(t180105, NM(31), SITE(118649), nullptr, uint32_t(0)); });
{ Finally fin_180106([&] {
(void)({ const Value t180107 = get(self, NM(91), SITE(118650)); invoke(t180107, NM(38), SITE(118651), nullptr, uint32_t(0)); });
});
{
return ({ const Value t180108 = self; ({ const Value t180109[] = {get(self, NM(91), SITE(118652)), w_79518, Value(300.0), made(SHAPE(1928), {s2_79516, scale_79519}), f3_79517}; invoke(t180108, NM(2010), SITE(118653), t180109, uint32_t(5)); }); });
}
}
}
// sheetOf 100690
Value w13191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79638 = c[0]; Value h4_79639 = c[1]; 
Value m3_79640 = ({ const Value t180286 = self; Value t180285 = get(t180286, NM(2577), SITE(118797)); if (!truthy(t180285)) { t180285 = construct(global(NM(396), SITE(118799)), nullptr, uint32_t(0)); set(t180286, NM(2577), t180285, SITE(118798)); } t180285; }); Value k_79641 = add(Value((num(w_79638) * 10000.0)), h4_79639);
Value c2_79642 = ({ const Value t180287 = m3_79640; ({ const Value t180288[] = {k_79641}; invoke(t180287, NM(176), SITE(118800), t180288, uint32_t(1)); }); });
if (truthy(c2_79642)) {
{
(void)({ const Value t180289 = m3_79640; ({ const Value t180290[] = {k_79641}; invoke(t180289, NM(496), SITE(118801), t180290, uint32_t(1)); }); });
(void)({ const Value t180291 = m3_79640; ({ const Value t180292[] = {k_79641, c2_79642}; invoke(t180291, NM(179), SITE(118802), t180292, uint32_t(2)); }); });
return c2_79642;
}
}
double sum5_79643 = (num(w_79638) * num(h4_79639));
for (Walk t180293(({ const Value t180294 = m3_79640; invoke(t180294, NM(1296), SITE(118803), nullptr, uint32_t(0)); })); t180293.next();) { Value q2_79644 = t180293.now();
(void)(sum5_79643 = ({ double t180296 = sum5_79643; (t180296 + ({ Value t180295 = get(get(q2_79644, NM(1498), SITE(118804)), NM(27), SITE(118805)); (num(t180295) * num(get(get(q2_79644, NM(1498), SITE(118806)), NM(40), SITE(118807)))); })); }));
}
for (Walk t180297(m3_79640); t180297.next();) { const Value t180298 = listOf(t180297.now()); Value n3_79645 = element(t180298, 0.0); Value q2_79646 = element(t180298, 1.0);
{
if ((sum5_79643 < 8000000.0)) {
break;
}
(void)(sum5_79643 = ({ double t180300 = sum5_79643; (t180300 - ({ Value t180299 = get(get(q2_79646, NM(1498), SITE(118808)), NM(27), SITE(118809)); (num(t180299) * num(get(get(q2_79646, NM(1498), SITE(118810)), NM(40), SITE(118811)))); })); }));
(void)({ Value t180303 = get(q2_79646, NM(1498), SITE(118814)); ({ const double t180302 = ({ const double t180301 = 1.0; set(get(q2_79646, NM(1498), SITE(118812)), NM(40), Value(t180301), SITE(118813)); t180301; }); set(t180303, NM(27), Value(t180302), SITE(118815)); t180302; }); });
(void)({ const Value t180304 = m3_79640; ({ const Value t180305[] = {n3_79645}; invoke(t180304, NM(496), SITE(118816), t180305, uint32_t(1)); }); });
}
}
(void)({ const Value t180306 = m3_79640; ({ const Value t180307[] = {k_79641, (c2_79642 = ({ const Value t180308[] = {w_79638, h4_79639}; call(G.sheet_3198, undefined, t180308, uint32_t(2)); }))}; invoke(t180306, NM(179), SITE(118817), t180307, uint32_t(2)); }); });
return c2_79642;
}
// one 100768
Value w13196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79671 = c[0]; 
Value c2_79672 = get(get(self, NM(219), SITE(118864)), NM(128), SITE(118865)); double z_79673 = 150.0; double n3_79674 = 8.0; double T4_79675 = ({ double t180349 = G.TREE_3196; (t180349 * num(get(q2_79671, NM(177), SITE(118866)))); }); double high4_79676 = 10.0; double k_79677 = 2.0; double m3_79678 = ((T4_79675 / k_79677) / high4_79676); Value hour_79679 = get(self, NM(102), SITE(118867));
(void)({ const double t180350 = 12.4; set(self, NM(102), Value(t180350), SITE(118868)); t180350; });
(void)({ const Value t180351 = c2_79672; ({ const Value t180352[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180351, NM(1039), SITE(118869), t180352, uint32_t(6)); }); });
(void)({ const Value t180353 = c2_79672; ({ const Value t180354[] = {Value(0.0), Value(0.0), Value(G.TREE_3196), Value(G.TREE_3196)}; invoke(t180353, NM(1771), SITE(118870), t180354, uint32_t(4)); }); });
(void)({ const Value t180355 = c2_79672; invoke(t180355, NM(31), SITE(118871), nullptr, uint32_t(0)); });
(void)({ const Value t180356 = Value(function(w13197, "", 0, {}, 2)); set(c2_79672, NM(290), t180356, SITE(118872)); t180356; });
{ Finally fin_180357([&] {
(void)eraseName(c2_79672, NM(290));
(void)({ const Value t180358 = c2_79672; invoke(t180358, NM(38), SITE(118873), nullptr, uint32_t(0)); });
(void)({ const Value t180359 = hour_79679; set(self, NM(102), t180359, SITE(118874)); t180359; });
});
try {
(void)({ const Value t180361 = self; ({ const Value t180362[] = {c2_79672, Value(1200.0), Value(900.0), made(SHAPE(1935), {({ const Value t180363 = get(self, NM(53), SITE(118875)); !t180363.none() ? t180363 : Value(0.0); }), Value(((m3_79678 * z_79673) / 30.0)), Value(1.0)}), Value(function(w13198, "", 1, {c2_79672, Value(n3_79674), Value(z_79673), q2_79671, Value(high4_79676), Value(k_79677)}, 2))}; invoke(t180361, NM(2010), SITE(118876), t180362, uint32_t(5)); }); });
}
 catch (Thrown& t180360) { (void)t180360; Value e_79691 = t180360.v;
(void)({ const Value t180364 = global(NM(2281), SITE(118877)); ({ const Value t180365[] = {TX(256), get(q2_79671, NM(64), SITE(118878)), get(e_79691, NM(2598), SITE(118879))}; invoke(t180364, NM(36), SITE(118880), t180365, uint32_t(3)); }); });
} }
(void)({ const Value t180366 = get(self, NM(312), SITE(118881)); ({ const Value t180367[] = {get(self, NM(2637), SITE(118882)), get(c2_79672, NM(1498), SITE(118883)), Value(({ double t180368 = Jmod(num(get(q2_79671, NM(115), SITE(118884))), 8.0); (t180368 * G.TREE_3196); })), Value(({ double t180369 = double(i32(num(get(q2_79671, NM(115), SITE(118885)))) >> (u32(3.0) & 31)); (t180369 * G.TREE_3196); })), Value(false)}; invoke(t180366, NM(161), SITE(118886), t180367, uint32_t(5)); }); });
return undefined;
}
// at8 102305
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value w_80129 = c[0]; Value X_80130 = c[1]; 
return ({ const Value t180961 = ({ const Value t180960[] = {w_80129, X_80130}; call(G.near10_3284, undefined, t180960, uint32_t(2)); }); ({ const Value t180962[] = {Value(function(w13282, "", 1, {X_80130}, 2))}; invoke(t180961, NM(355), SITE(119301), t180962, uint32_t(1)); }); });
}
// up 104146
Value w13421(const Call& c) { (void)c;      
return TX(8752);
}
// lat 105859
Value w13537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81606 = c[0]; Value f3_81607 = c[1]; Value z_81608 = c[2]; 
return Value((less(side7_81606, Value(0.0), 0) ? (30.0 - num(z_81608)) : (num(add(get(f3_81607, NM(1678), SITE(121202)), z_81608)) - 35.6)));
}
// V3 106123
Value f13603(Value o_81949, Value y03_81950, double T4_81951, double u_81952, Value h4_81854, double into2_81946, Value F6_81859, Value s2_81924, Value pt_81860) { Globals& G = *now_; 
Value y_81953 = ({ const Value t185013[] = {y03_81950, Value(T4_81951), Value(u_81952)}; call(G.mix3_223, undefined, t185013, uint32_t(3)); }); double e_81954 = (({ double t185017 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t185014[] = {get(h4_81854, NM(106), SITE(121496)), Value(76.0), Value(((num(o_81949) / 11.0) + 50.0)), Value(((num(y_81953) / 9.0) + ((into2_81946 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_227, undefined, t185014, uint32_t(4)); }))))) * 5.0); (t185017 * num(({ const Value t185015[] = {Value(({ Value t185016 = add(o_81949, Value(2.3)); Jhypot(num(t185016), (num(y_81953) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_225, undefined, t185015, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_81952) * 5.0))); Value g2_81955 = ({ const Value t185018[] = {add(s2_81924, Value((into2_81946 * e_81954)))}; call(F6_81859, undefined, t185018, uint32_t(1)); });
return listed({({ const Value t185019[] = {g2_81955, o_81949, y_81953}; call(pt_81860, undefined, t185019, uint32_t(3)); }), listed({add(o_81949, Value(e_81954)), y_81953}), Value(e_81954)});
}
// function 106204
Value w13622(const Call& c) { (void)c;   const Value L3_82013 = c.fn->held_()[0]; const Value pt_82015 = c.fn->held_()[1]; const Value f3_82051 = c.fn->held_()[2]; const Value c2_82052 = c.fn->held_()[3];  Value A3_82053 = c[0]; Value B12_82054 = c[1]; Value C5_82055 = c[2]; Value D9_82056 = c[3]; 
return ({ const Value t185111 = L3_82013; ({ const Value t185112[] = {({ Arr* t185113 = array(2); t185113->push(f3_82051); spread(t185113, A3_82053); const Value t185113r = call(pt_82015, undefined, t185113->a, uint32_t(t185113->n)); keep(t185113); t185113r; }), ({ Arr* t185114 = array(2); t185114->push(f3_82051); spread(t185114, B12_82054); const Value t185114r = call(pt_82015, undefined, t185114->a, uint32_t(t185114->n)); keep(t185114); t185114r; }), ({ Arr* t185115 = array(2); t185115->push(f3_82051); spread(t185115, C5_82055); const Value t185115r = call(pt_82015, undefined, t185115->a, uint32_t(t185115->n)); keep(t185115); t185115r; }), ({ Arr* t185116 = array(2); t185116->push(f3_82051); spread(t185116, D9_82056); const Value t185116r = call(pt_82015, undefined, t185116->a, uint32_t(t185116->n)); keep(t185116); t185116r; }), c2_82052, Value(18.0)}; invoke(t185111, NM(1626), SITE(121553), t185112, uint32_t(6)); }); });
}
// e 106306
Value f13646(Value v_82206, Value c2_82207, Value L3_82127, Value p_82197, double h4_82204, Value q2_82198) { 
Value f3_82208 = f13640(v_82206);
(void)({ const Value t185330 = L3_82127; ({ const Value t185331[] = {f13642(p_82197, f3_82208, h4_82204), f13642(p_82197, f3_82208, (-h4_82204)), f13642(q2_82198, f3_82208, (-h4_82204)), f13642(q2_82198, f3_82208, h4_82204), c2_82207, Value(3.0)}; invoke(t185330, NM(1626), SITE(121652), t185331, uint32_t(6)); }); });
return undefined;
}
// at14 106377
Value f13660(Value p_82307, Value o_82308, Value h4_82309, Value pt_82295) { 
return ({ const Value t185428[] = {p_82307, o_82308, Value((num(h4_82309) - num(get(p_82307, NM(200), SITE(121711)))))}; call(pt_82295, undefined, t185428, uint32_t(3)); });
}
Value w13660(const Call& c) { (void)c; const Value pt_82295 = c.fn->held_()[0]; return Value(f13660(c[0], c[1], c[2], pt_82295)); }
// hull3 107475
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value q2_83035 = c[0]; 
Value p_83036 = ({ const Value t186452[] = {get(q2_83035, NM(221), SITE(122615))}; call(G.ccw_3420, undefined, t186452, uint32_t(1)); });
return (truthy(({ const Value t186453[] = {p_83036}; call(G.convex_3421, undefined, t186453, uint32_t(1)); })) ? p_83036 : listed({listed({get(q2_83035, NM(222), SITE(122616)), get(q2_83035, NM(224), SITE(122617))}), listed({get(q2_83035, NM(223), SITE(122618)), get(q2_83035, NM(224), SITE(122619))}), listed({get(q2_83035, NM(223), SITE(122620)), get(q2_83035, NM(225), SITE(122621))}), listed({get(q2_83035, NM(222), SITE(122622)), get(q2_83035, NM(225), SITE(122623))})}));
}
// arena 108354
Value w13846(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_6640;
}
// go 108489
Value w13869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t186610 = 3.4; set(self, NM(77), Value(t186610), SITE(122749)); t186610; });
(void)({ const double t186611 = 1.5; set(self, NM(112), Value(t186611), SITE(122750)); t186611; });
(void)({ const double t186612 = 0.0; set(self, NM(122), Value(t186612), SITE(122751)); t186612; });
(void)({ const Value t186613 = null; set(self, NM(633), t186613, SITE(122752)); t186613; });
(void)({ const double t186614 = 0.0; set(self, NM(101), Value(t186614), SITE(122753)); t186614; });
return undefined;
}
// over 109195
Value w13901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83292 = c[0]; 
return Value(({ Value t187113 = ({ const Value t187112 = get(q2_83292, NM(235), SITE(123049)); truthy(t187112) ? t187112 : Value(0.0); }); Jmin(num(t187113), G.WAY3_3499); }));
}
// inTun 110721
Value f13992(Value s2_83697, Value tun_83672) { 
return ({ const Value t188231 = tun_83672; ({ const Value t188232[] = {Value(function(w13993, "", 1, {s2_83697}, 2))}; invoke(t188231, NM(355), SITE(124061), t188232, uint32_t(1)); }); });
}
// function 111696
Value w14177(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value t_84632 = c[0]; 
return Value((((equal(get(t_84632, NM(56), SITE(125873)), TX(52)) && !truthy(get(t_84632, NM(94), SITE(125874)))) && ({ Value t190001 = get(i_84525, NM(83), SITE(125875)); less(t190001, add(get(t_84632, NM(77), SITE(125876)), Value(70.0)), 1); })) && ({ Value t190002 = get(i_84525, NM(83), SITE(125877)); less(t190002, Value((num(get(t_84632, NM(75), SITE(125878))) - 120.0)), 0); })));
}
// css5 112955
Value w14299(const Call& c) { (void)c;     Value c2_85399 = c[0]; 
return glue({TX(2404), ({ const Value t191608 = ({ const Value t191606 = c2_85399; ({ const Value t191607[] = {Value(function(w14300, "", 1, {}, 2))}; invoke(t191606, NM(16), SITE(127479), t191607, uint32_t(1)); }); }); ({ const Value t191609[] = {TX(1)}; invoke(t191608, NM(17), SITE(127480), t191609, uint32_t(1)); }); }), TX(21)});
}
// nose 114435
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85585 = c[0]; 
(void)({ const Value t192084 = P14_85585; ({ const Value t192085[] = {TX(8863), Value(2.6), TX(1424), Value(1.0)}; invoke(t192084, NM(1805), SITE(127626), t192085, uint32_t(4)); }); });
(void)f4565(P14_85585, TX(8864), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t192086 = P14_85585; ({ const Value t192087[] = {TX(1857), ({ const Value t192088[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3629, undefined, t192088, uint32_t(4)); })}; invoke(t192086, NM(257), SITE(127627), t192087, uint32_t(2)); }); });
(void)({ const Value t192089[] = {P14_85585, ({ const Value t192090[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3630, undefined, t192090, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3653, undefined, t192089, uint32_t(4)); });
(void)({ const Value t192091 = P14_85585; ({ const Value t192092[] = {({ const Value t192093[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3629, undefined, t192093, uint32_t(4)); }), TX(1424)}; invoke(t192091, NM(96), SITE(127628), t192092, uint32_t(2)); }); });
(void)f4577(P14_85585, 62.0, 32.0, 3.4);
return undefined;
}
// back 116258
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85911 = c[0]; 
(void)({ const Value t194078 = P14_85911; ({ const Value t194079[] = {({ const Value t194080[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3628, undefined, t194080, uint32_t(4)); }), Value(1.0), TX(1424), Value(0.6)}; invoke(t194078, NM(183), SITE(128177), t194079, uint32_t(4)); }); });
{ double y_85912 = 158.0;
for (; (y_85912 < 372.0); (void)(y_85912 = (y_85912 + 34.0))) {
(void)({ const Value t194082 = P14_85911; ({ const Value t194083[] = {({ const Value t194084[] = {Value(9.0), Value(y_85912), Value(107.0), Value((y_85912 + 18.0)), Value(2.0)}; call(G.bx_3628, undefined, t194084, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t194082, NM(96), SITE(128178), t194083, uint32_t(3)); }); });
(void)({ const Value t194085 = P14_85911; ({ const Value t194086[] = {glue({TX(8972), Value((y_85912 + 18.0)), TX(2544), Value((y_85912 + 18.0))}), Value(0.8), TX(1355), Value(0.5)}; invoke(t194085, NM(1805), SITE(128179), t194086, uint32_t(4)); }); });
} }
(void)f4588(P14_85911, 113.0, 143.0, 385.0, made(SHAPE(2057), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t194087(listed({Value(135.0), Value(383.0)})); t194087.next();) { Value y_85913 = t194087.now();
{
(void)({ const Value t194088 = P14_85911; ({ const Value t194089[] = {({ const Value t194090[] = {Value(110.0), y_85913, Value(122.0), add(y_85913, Value(12.0)), Value(1.0)}; call(G.bx_3628, undefined, t194090, uint32_t(5)); }), TX(1416)}; invoke(t194088, NM(96), SITE(128180), t194089, uint32_t(2)); }); });
(void)({ const Value t194091 = P14_85911; ({ const Value t194092[] = {({ const Value t194093[] = {Value(116.0), add(y_85913, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194093, uint32_t(4)); }), TX(1424)}; invoke(t194091, NM(96), SITE(128181), t194092, uint32_t(2)); }); });
}
}
(void)({ const Value t194094 = P14_85911; ({ const Value t194095[] = {({ const Value t194096[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3628, undefined, t194096, uint32_t(5)); }), TX(1575), Value(0.5)}; invoke(t194094, NM(181), SITE(128182), t194095, uint32_t(3)); }); });
(void)({ const Value t194097 = P14_85911; ({ const Value t194098[] = {({ const Value t194099[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3628, undefined, t194099, uint32_t(5)); }), TX(1575), Value(0.4)}; invoke(t194097, NM(181), SITE(128183), t194098, uint32_t(3)); }); });
(void)f4589(P14_85911, 132.0, undefined);
(void)({ const Value t194100[] = {P14_85911, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3705, undefined, t194100, uint32_t(4)); });
return undefined;
}
// first 116317
Value w14505(const Call& c) { (void)c;     Value P14_85920 = c[0]; Value back5_85921 = c[1]; 
if (!truthy(back5_85921)) {
return undefined;
}
Value a2_85922 = TX(8975);
(void)({ const Value t194143 = P14_85920; ({ const Value t194144[] = {a2_85922, TX(1446)}; invoke(t194143, NM(181), SITE(128197), t194144, uint32_t(2)); }); });
(void)({ const Value t194145 = P14_85920; ({ const Value t194146[] = {a2_85922, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t194145, NM(236), SITE(128198), t194146, uint32_t(4)); }); });
(void)({ const Value t194147 = P14_85920; ({ const Value t194148[] = {a2_85922, Value(0.6), TX(2505), Value(0.6)}; invoke(t194147, NM(183), SITE(128199), t194148, uint32_t(4)); }); });
(void)({ const Value t194149 = P14_85920; ({ const Value t194150[] = {TX(8976), Value(4.0), TX(2531), Value(1.0)}; invoke(t194149, NM(183), SITE(128200), t194150, uint32_t(4)); }); });
return undefined;
}
// back 116736
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85989 = c[0]; 
Value d_85990 = ({ const Value t194481[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3628, undefined, t194481, uint32_t(5)); });
(void)({ const Value t194482 = P14_85989; ({ const Value t194483[] = {d_85990, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194482, NM(181), SITE(128304), t194483, uint32_t(2)); }); });
{ double y_85991 = 90.0;
for (; (y_85991 < 218.0); (void)(y_85991 = (y_85991 + 11.0))) {
{
(void)({ const Value t194485 = P14_85989; ({ const Value t194486[] = {glue({TX(9000), Value(y_85991), TX(9001), Value(y_85991)}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194485, NM(183), SITE(128305), t194486, uint32_t(4)); }); });
(void)({ const Value t194487 = P14_85989; ({ const Value t194488[] = {glue({TX(9000), Value((y_85991 - 1.4)), TX(9001), Value((y_85991 - 1.4))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t194487, NM(183), SITE(128306), t194488, uint32_t(4)); }); });
}
} }
(void)({ const Value t194489 = P14_85989; ({ const Value t194490[] = {d_85990, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t194489, NM(236), SITE(128307), t194490, uint32_t(4)); }); });
(void)({ const Value t194491 = P14_85989; ({ const Value t194492[] = {d_85990, Value(1.4), TX(2510), Value(0.8)}; invoke(t194491, NM(183), SITE(128308), t194492, uint32_t(4)); }); });
(void)({ const Value t194493 = P14_85989; ({ const Value t194494[] = {({ const Value t194495[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3628, undefined, t194495, uint32_t(5)); }), TX(2510)}; invoke(t194493, NM(181), SITE(128309), t194494, uint32_t(2)); }); });
(void)f4602(P14_85989, 74.0, made(SHAPE(2065), {Value(94.0), Value(66.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t194496[] = {P14_85989, Value(34.0), Value(45.0), TX(2532), Value(92.0), Value(88.0)}; call(G.bump2_6676, undefined, t194496, uint32_t(6)); });
(void)({ const Value t194497[] = {P14_85989, Value(88.0), Value(278.0)}; call(G.tops_3707, undefined, t194497, uint32_t(3)); });
(void)({ const Value t194498 = P14_85989; ({ const Value t194499[] = {TX(1421), ({ const Value t194500[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3628, undefined, t194500, uint32_t(5)); })}; invoke(t194498, NM(257), SITE(128310), t194499, uint32_t(2)); }); });
return undefined;
}
// function 117088
Value w14560(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86062 = c.fn->held_()[0]; const Value O2_86063 = c.fn->held_()[1];   
{ double j_86064 = 0.0;
for (; (j_86064 < 9.0); (j_86064 = (j_86064 + 1.0))) {
{ double i_86065 = (-10.0);
for (; (i_86065 < 11.0); (i_86065 = (i_86065 + 1.0))) {
{
double x_86066 = ({ double t194821 = (i_86065 * 12.0); (t194821 + (double(i32(j_86064) & i32(1.0)) * 6.0)); }); double y_86067 = (294.0 + (j_86064 * 8.4)); double q2_86068 = Jmod((({ double t194822 = (i_86065 * 7.0); (t194822 + (j_86064 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t194823 = P14_86062; ({ const Value t194824[] = {({ const Value t194825[] = {Value(x_86066), Value(y_86067), Value(6.6)}; call(G.ov_3629, undefined, t194825, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_86068)}; invoke(t194823, NM(181), SITE(128413), t194824, uint32_t(2)); }); });
(void)({ const Value t194826 = P14_86062; ({ const Value t194827[] = {({ const Value t194828[] = {Value((x_86066 + 1.4)), Value((y_86067 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3629, undefined, t194828, uint32_t(4)); }), TX(1575), Value(0.16)}; invoke(t194826, NM(181), SITE(128414), t194827, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t194829 = P14_86062; ({ const Value t194830[] = {O2_86063, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194829, NM(236), SITE(128415), t194830, uint32_t(4)); }); });
return undefined;
}
// nose 117337
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86114 = c[0]; 
(void)({ Value t195133 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4585(P14_86114, t195133, TX(12), made(SHAPE(2073), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t195134 = P14_86114; ({ const Value t195135[] = {TX(9035), Value(1.4), TX(1424), Value(0.9)}; invoke(t195134, NM(183), SITE(128508), t195135, uint32_t(4)); }); });
(void)({ const Value t195136 = P14_86114; ({ const Value t195137[] = {({ const Value t195138[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3628, undefined, t195138, uint32_t(5)); }), TX(1424)}; invoke(t195136, NM(96), SITE(128509), t195137, uint32_t(2)); }); });
(void)({ const Value t195139 = P14_86114; ({ const Value t195140[] = {({ const Value t195141[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3628, undefined, t195141, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195139, NM(96), SITE(128510), t195140, uint32_t(3)); }); });
(void)f4610(P14_86114);
(void)f4609(P14_86114, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t195142 = P14_86114; ({ const Value t195143[] = {({ const Value t195144[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3628, undefined, t195144, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195142, NM(181), SITE(128511), t195143, uint32_t(2)); }); });
(void)({ const Value t195145 = P14_86114; ({ const Value t195146[] = {({ const Value t195147[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3628, undefined, t195147, uint32_t(5)); }), TX(1446)}; invoke(t195145, NM(96), SITE(128512), t195146, uint32_t(2)); }); });
Value h4_86115 = ({ const Value t195148[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3627, undefined, t195148, uint32_t(6)); });
(void)({ const Value t195149 = P14_86114; ({ const Value t195150[] = {h4_86115, TX(1446)}; invoke(t195149, NM(181), SITE(128513), t195150, uint32_t(2)); }); });
(void)({ const Value t195151 = P14_86114; ({ const Value t195152[] = {h4_86115, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.4), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195151, NM(236), SITE(128514), t195152, uint32_t(4)); }); });
(void)({ const Value t195153 = P14_86114; ({ const Value t195154[] = {h4_86115, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.2), G.SH_3636, Value(0.0)}), listed({Value(0.8), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.4)})})}; invoke(t195153, NM(1804), SITE(128515), t195154, uint32_t(4)); }); });
(void)({ const Value t195155 = P14_86114; ({ const Value t195156[] = {h4_86115, Value(0.6), TX(2505), Value(0.7)}; invoke(t195155, NM(183), SITE(128516), t195156, uint32_t(4)); }); });
Value g_86116 = ({ const Value t195157[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3630, undefined, t195157, uint32_t(5)); });
(void)({ const Value t195158[] = {P14_86114, g_86116, Value(82.0), Value(144.0)}; call(G.hole2_3653, undefined, t195158, uint32_t(4)); });
(void)({ const Value t195159[] = {P14_86114, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2532), Value(0.6), Value(0.9)}; call(G.slats_3652, undefined, t195159, uint32_t(9)); });
(void)({ const Value t195160 = P14_86114; ({ const Value t195161[] = {g_86116, Value(0.7), TX(1424), Value(0.7)}; invoke(t195160, NM(183), SITE(128517), t195161, uint32_t(4)); }); });
(void)f4565(P14_86114, ({ const Value t195162[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3627, undefined, t195162, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t195163 = P14_86114; ({ const Value t195164[] = {TX(1857), ({ const Value t195165[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3628, undefined, t195165, uint32_t(5)); })}; invoke(t195163, NM(257), SITE(128518), t195164, uint32_t(2)); }); });
Value w_86117 = ({ const Value t195166[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3628, undefined, t195166, uint32_t(5)); });
(void)({ const Value t195167 = P14_86114; ({ const Value t195168[] = {w_86117, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t195167, NM(181), SITE(128519), t195168, uint32_t(2)); }); });
{ double x_86118 = (-24.0);
for (; (x_86118 < 30.0); (void)(x_86118 = (x_86118 + 8.0))) {
(void)({ const Value t195170 = P14_86114; ({ const Value t195171[] = {glue({TX(1643), Value(x_86118), TX(9036), Value(x_86118), TX(9037)}), Value(0.9), TX(1424), Value(0.6)}; invoke(t195170, NM(183), SITE(128520), t195171, uint32_t(4)); }); });
} }
(void)({ const Value t195172 = P14_86114; ({ const Value t195173[] = {w_86117, Value(0.6), TX(1424), Value(0.7)}; invoke(t195172, NM(183), SITE(128521), t195173, uint32_t(4)); }); });
(void)({ const Value t195174 = P14_86114; ({ const Value t195175[] = {({ const Value t195176[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t195176, uint32_t(5)); }), TX(2510)}; invoke(t195174, NM(181), SITE(128522), t195175, uint32_t(2)); }); });
(void)({ const Value t195177 = P14_86114; ({ const Value t195178[] = {({ const Value t195179[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3628, undefined, t195179, uint32_t(5)); }), TX(2532)}; invoke(t195177, NM(181), SITE(128523), t195178, uint32_t(2)); }); });
(void)({ const Value t195180[] = {P14_86114, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3673, undefined, t195180, uint32_t(7)); });
return undefined;
}
// rear 117756
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86211 = c[0]; 
(void)({ const Value t195707 = P14_86211; ({ const Value t195708[] = {TX(9072), Value(2.4), TX(2510), Value(1.0)}; invoke(t195707, NM(183), SITE(128706), t195708, uint32_t(4)); }); });
(void)({ const Value t195709[] = {P14_86211, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3728, undefined, t195709, uint32_t(4)); });
(void)({ const Value t195710 = P14_86211; ({ const Value t195711[] = {TX(9073), Value(1.8), TX(2562), Value(1.0)}; invoke(t195710, NM(1805), SITE(128707), t195711, uint32_t(4)); }); });
(void)({ const Value t195712 = P14_86211; ({ const Value t195713[] = {({ const Value t195714[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3628, undefined, t195714, uint32_t(5)); }), TX(2531)}; invoke(t195712, NM(96), SITE(128708), t195713, uint32_t(2)); }); });
Value sk_86212 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195715 = P14_86211; ({ const Value t195716[] = {({ const Value t195717[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3628, undefined, t195717, uint32_t(5)); }), TX(2510)}; invoke(t195715, NM(181), SITE(128709), t195716, uint32_t(2)); }); });
(void)({ const Value t195718 = P14_86211; ({ const Value t195719[] = {({ const Value t195720[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3628, undefined, t195720, uint32_t(5)); }), TX(2510)}; invoke(t195718, NM(181), SITE(128710), t195719, uint32_t(2)); }); });
(void)({ const Value t195721 = P14_86211; ({ const Value t195722[] = {TX(9074), Value(10.4), sk_86212, Value(1.0)}; invoke(t195721, NM(183), SITE(128711), t195722, uint32_t(4)); }); });
(void)({ const Value t195723 = P14_86211; ({ const Value t195724[] = {TX(9075), Value(10.4), sk_86212, Value(1.0)}; invoke(t195723, NM(183), SITE(128712), t195724, uint32_t(4)); }); });
(void)({ const Value t195725 = P14_86211; ({ const Value t195726[] = {TX(9076), Value(3.0), TX(1424), Value(0.16)}; invoke(t195725, NM(183), SITE(128713), t195726, uint32_t(4)); }); });
(void)({ const Value t195727 = P14_86211; ({ const Value t195728[] = {TX(9077), Value(3.0), TX(1424), Value(0.16)}; invoke(t195727, NM(183), SITE(128714), t195728, uint32_t(4)); }); });
(void)({ const Value t195729 = P14_86211; ({ const Value t195730[] = {({ const Value t195731[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3628, undefined, t195731, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195729, NM(181), SITE(128715), t195730, uint32_t(2)); }); });
(void)({ const Value t195732 = P14_86211; ({ const Value t195733[] = {({ const Value t195734[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3628, undefined, t195734, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195732, NM(181), SITE(128716), t195733, uint32_t(2)); }); });
Value h4_86213 = ({ const Value t195735[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3627, undefined, t195735, uint32_t(4)); });
(void)({ const Value t195736 = P14_86211; ({ const Value t195737[] = {h4_86213, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t195736, NM(181), SITE(128717), t195737, uint32_t(2)); }); });
(void)({ const Value t195738 = P14_86211; ({ const Value t195739[] = {TX(9078), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195738, NM(1805), SITE(128718), t195739, uint32_t(4)); }); });
(void)({ const Value t195740 = P14_86211; ({ const Value t195741[] = {({ const Value t195742[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3628, undefined, t195742, uint32_t(5)); }), TX(2510)}; invoke(t195740, NM(181), SITE(128719), t195741, uint32_t(2)); }); });
(void)({ const Value t195743[] = {P14_86211, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1446), Value(7.6), sk_86212}; call(G.arm_3733, undefined, t195743, uint32_t(7)); });
(void)({ const Value t195744[] = {P14_86211, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1446)}; call(G.trunk2_3734, undefined, t195744, uint32_t(6)); });
(void)({ const Value t195745 = P14_86211; ({ const Value t195746[] = {({ const Value t195747[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3628, undefined, t195747, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t195745, NM(181), SITE(128720), t195746, uint32_t(3)); }); });
(void)({ const Value t195748 = P14_86211; ({ const Value t195749[] = {TX(9079), Value(0.6), TX(1424), Value(0.4)}; invoke(t195748, NM(183), SITE(128721), t195749, uint32_t(4)); }); });
(void)({ const Value t195750 = P14_86211; ({ const Value t195751[] = {TX(1421), ({ const Value t195752[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3628, undefined, t195752, uint32_t(5)); })}; invoke(t195750, NM(257), SITE(128722), t195751, uint32_t(2)); }); });
(void)({ const Value t195753 = P14_86211; ({ const Value t195754[] = {({ const Value t195755[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3628, undefined, t195755, uint32_t(5)); }), sk_86212}; invoke(t195753, NM(181), SITE(128723), t195754, uint32_t(2)); }); });
(void)f4612(P14_86211, 157.0, 0.0);
return undefined;
}
// first 118187
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86281 = c[0]; Value back5_86282 = c[1]; 
(void)({ const Value t196292 = P14_86281; ({ const Value t196293[] = {({ const Value t196294[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3628, undefined, t196294, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t196292, NM(181), SITE(128911), t196293, uint32_t(2)); }); });
for (Walk t196295(listed({Value(0.0)})); t196295.next();) { Value x_86284 = t196295.now();
(void)({ const Value t196296[] = {P14_86281, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3639, undefined, t196296, uint32_t(5)); });
}
if (!truthy(get(get(P14_86281, NM(112), SITE(128912)), NM(540), SITE(128913)))) {
{
if (truthy(back5_86282)) { (void)f4578(P14_86281, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t196297 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196298 = ({ 0.0; undefined; }); f4578(P14_86281, Value(24.0), Value(144.0), 0.92, t196297, t196298, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_86283 = TX(9121);
(void)({ const Value t196299 = P14_86281; ({ const Value t196300[] = {d_86283, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t196299, NM(236), SITE(128914), t196300, uint32_t(4)); }); });
(void)({ const Value t196301 = P14_86281; ({ const Value t196302[] = {d_86283, Value(1.8), TX(2549), Value(0.9)}; invoke(t196301, NM(183), SITE(128915), t196302, uint32_t(4)); }); });
(void)({ const Value t196303 = P14_86281; ({ const Value t196304[] = {TX(9122), TX(1575), Value(0.3)}; invoke(t196303, NM(181), SITE(128916), t196304, uint32_t(3)); }); });
return undefined;
}
// draw 120327
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86761 = c[0]; 
(void)({ const Value t199974 = P14_86761; ({ const Value t199975[] = {({ const Value t199976[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3760, undefined, t199976, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t199974, NM(183), SITE(130141), t199975, uint32_t(4)); }); });
(void)({ const Value t199977 = P14_86761; ({ const Value t199978[] = {({ const Value t199979[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3760, undefined, t199979, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t199977, NM(183), SITE(130142), t199978, uint32_t(4)); }); });
(void)({ const Value t199980 = P14_86761; ({ const Value t199981[] = {({ const Value t199982[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3760, undefined, t199982, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199980, NM(183), SITE(130143), t199981, uint32_t(4)); }); });
for (Walk t199983(listed({Value(30.0), Value(150.0), Value(270.0)})); t199983.next();) { Value a2_86762 = t199983.now();
{
double v_86763 = ((num(a2_86762) * M_PI) / 180.0); double c2_86764 = std::cos(v_86763); double t_86765 = std::sin(v_86763);
Value d_86767 = ({ const Value t199984[] = {glue({f14756(4.0, 2.9, c2_86764, t_86765), TX(197), f14756(18.6, 2.0, c2_86764, t_86765), TX(197), f14756(18.6, (-2.0), c2_86764, t_86765), TX(197), f14756(4.0, (-2.9), c2_86764, t_86765), TX(9507)})}; call(G.s_3757, undefined, t199984, uint32_t(1)); });
(void)({ const Value t199985 = P14_86761; ({ const Value t199986[] = {d_86767, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199985, NM(181), SITE(130144), t199986, uint32_t(2)); }); });
(void)({ const Value t199987 = P14_86761; ({ const Value t199988[] = {d_86767, Value(0.3), TX(1424), Value(0.6)}; invoke(t199987, NM(183), SITE(130145), t199988, uint32_t(4)); }); });
for (Walk t199989(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t199989.next();) { const Value t199990 = listOf(t199989.now()); Value r_86770 = element(t199990, 0.0); Value o_86771 = element(t199990, 1.0);
(void)({ const Value t199991 = P14_86761; ({ const Value t199992[] = {({ const Value t199993[] = {Value((c2_86764 * num(r_86770))), Value((t_86765 * num(r_86770))), o_86771}; call(G.ring3_3760, undefined, t199993, uint32_t(3)); }), TX(1424)}; invoke(t199991, NM(181), SITE(130146), t199992, uint32_t(2)); }); });
}
}
}
(void)({ const Value t199994 = P14_86761; ({ const Value t199995[] = {({ const Value t199996[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t199996, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199994, NM(181), SITE(130147), t199995, uint32_t(2)); }); });
(void)({ const Value t199997 = P14_86761; ({ const Value t199998[] = {({ const Value t199999[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t199999, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199997, NM(183), SITE(130148), t199998, uint32_t(4)); }); });
{ double i_86772 = 0.0;
for (; (i_86772 < 6.0); (i_86772 = (i_86772 + 1.0))) {
(void)({ const Value t200001 = P14_86761; ({ const Value t200002[] = {({ const Value t200003[] = {Value((std::cos((i_86772 * 1.047)) * 4.4)), Value((std::sin((i_86772 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3760, undefined, t200003, uint32_t(3)); }), TX(1424)}; invoke(t200001, NM(181), SITE(130149), t200002, uint32_t(2)); }); });
} }
(void)({ const Value t200004 = P14_86761; ({ const Value t200005[] = {({ const Value t200006[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3760, undefined, t200006, uint32_t(3)); }), TX(1424)}; invoke(t200004, NM(181), SITE(130150), t200005, uint32_t(2)); }); });
(void)({ const Value t200007 = P14_86761; ({ const Value t200008[] = {({ const Value t200009[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3760, undefined, t200009, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t200007, NM(183), SITE(130151), t200008, uint32_t(4)); }); });
return undefined;
}
// function 121118
Value w14786(const Call& c) { (void)c;     const Value t201521 = listOf(c[0]); Value x_87003 = element(t201521, 0.0); Value y_87004 = element(t201521, 1.0); Value c2_87005 = element(t201521, 2.0); 
return listed({Value((-num(x_87003))), y_87004, c2_87005});
}
// sec2 123510
Value w14892(const Call& c) { Globals& G = *now_; (void)c;     Value d_87541 = c[0]; Value n3_87542 = c[1]; 
Value s2_87543 = ({ const Value t206347[] = {d_87541}; call(G.cut2_3832, undefined, t206347, uint32_t(1)); }); Value out10_87544 = Value(array());
{ Value i_87545 = n3_87542;
for (; ({ Value t206349 = i_87545; less(t206349, lengthOf(s2_87543, SITE(132284)), 0); }); (i_87545 = Value((num(i_87545) + 1.0)))) {
{
Value p_87546 = ({ Arr* t206350 = array(2); spread(t206350, ({ const Value t206351 = element(element(s2_87543, (num(i_87545) - 1.0)), 1.0); ({ const Value t206352[] = {Value((-2.0))}; invoke(t206351, NM(211), SITE(132285), t206352, uint32_t(1)); }); })); spread(t206350, element(element(s2_87543, i_87545), 1.0)); Value{t206350}; }); Value c2_87547 = element(element(s2_87543, i_87545), 0.0); double N8_87548 = (equal(c2_87547, TX(1894)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_87544, SITE(132286)))) {
(void)({ const Value t206353 = out10_87544; ({ const Value t206354[] = {listed({element(p_87546, 0.0), element(p_87546, 1.0)})}; invoke(t206353, NM(2), SITE(132287), t206354, uint32_t(1)); }); });
}
{ double k_87549 = 1.0;
for (; (k_87549 <= N8_87548); (k_87549 = (k_87549 + 1.0))) {
{
double t_87550 = (k_87549 / N8_87548); double u_87551 = (1.0 - t_87550); Value w_87552 = (equal(c2_87547, TX(1894)) ? listed({Value(u_87551), Value(t_87550)}) : (equal(c2_87547, TX(1525)) ? listed({Value((u_87551 * u_87551)), Value(((2.0 * u_87551) * t_87550)), Value((t_87550 * t_87550))}) : listed({Value(((u_87551 * u_87551) * u_87551)), Value((((3.0 * u_87551) * u_87551) * t_87550)), Value((((3.0 * u_87551) * t_87550) * t_87550)), Value(((t_87550 * t_87550) * t_87550))})));
(void)({ const Value t206356 = out10_87544; ({ const Value t206357[] = {({ const Value t206358 = listed({Value(0.0), Value(1.0)}); ({ const Value t206359[] = {Value(function(w14893, "", 1, {w_87552, p_87546}, 2))}; invoke(t206358, NM(16), SITE(132288), t206359, uint32_t(1)); }); })}; invoke(t206356, NM(2), SITE(132289), t206357, uint32_t(1)); }); });
}
} }
}
} }
return out10_87544;
}
// rear 124412
Value w14935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87772 = c[0]; 
Value D9_87773 = ({ const Value t207824[] = {G.B35_3853}; call(G.sym_3833, undefined, t207824, uint32_t(1)); });
(void)({ const Value t207825 = P14_87772; ({ const Value t207826[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t207825, NM(539), SITE(132875), t207826, uint32_t(3)); }); });
(void)({ const Value t207827[] = {P14_87772, Value(126.0), Value(12.0), Value(29.0)}; call(G.under7_3839, undefined, t207827, uint32_t(4)); });
(void)({ const Value t207828 = P14_87772; ({ const Value t207829[] = {({ const Value t207830[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_3836, undefined, t207830, uint32_t(5)); }), TX(2531)}; invoke(t207828, NM(181), SITE(132876), t207829, uint32_t(2)); }); });
(void)({ const Value t207831 = P14_87772; ({ const Value t207832[] = {({ const Value t207833[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_3836, undefined, t207833, uint32_t(5)); }), TX(1424)}; invoke(t207831, NM(181), SITE(132877), t207832, uint32_t(2)); }); });
(void)({ const Value t207834 = P14_87772; ({ const Value t207835[] = {D9_87773}; invoke(t207834, NM(181), SITE(132878), t207835, uint32_t(1)); }); });
(void)({ const Value t207836[] = {P14_87772, D9_87773, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3837, undefined, t207836, uint32_t(5)); });
(void)({ const Value t207837[] = {P14_87772, D9_87773, Value(55.0), Value(60.0), Value(64.4), TX(1355), Value(0.55)}; call(G.band4_3838, undefined, t207837, uint32_t(7)); });
(void)({ const Value t207838[] = {P14_87772, D9_87773, Value(33.0), Value(41.0), Value(55.0), TX(1416), Value(0.32)}; call(G.band4_3838, undefined, t207838, uint32_t(7)); });
(void)({ const Value t207839[] = {P14_87772, D9_87773, Value(27.0), Value(32.0), Value(36.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t207839, uint32_t(7)); });
Value W8_87774 = TX(11269);
(void)({ const Value t207840[] = {P14_87772, W8_87774, TX(11270), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3840, undefined, t207840, uint32_t(6)); });
(void)({ const Value t207841 = P14_87772; ({ const Value t207842[] = {W8_87774, Value(0.45), TX(2505), Value(0.7)}; invoke(t207841, NM(183), SITE(132879), t207842, uint32_t(4)); }); });
(void)({ const Value t207843 = P14_87772; ({ const Value t207844[] = {({ const Value t207845[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3835, undefined, t207845, uint32_t(4)); }), TX(1424)}; invoke(t207843, NM(181), SITE(132880), t207844, uint32_t(2)); }); });
(void)({ const Value t207846 = P14_87772; ({ const Value t207847[] = {TX(11271), Value(1.2), TX(1424), Value(1.0)}; invoke(t207846, NM(183), SITE(132881), t207847, uint32_t(4)); }); });
(void)({ const Value t207848 = P14_87772; ({ const Value t207849[] = {TX(11272), Value(0.8), TX(1424), Value(1.0)}; invoke(t207848, NM(183), SITE(132882), t207849, uint32_t(4)); }); });
Value S37_87775 = TX(11273);
(void)({ const Value t207850 = P14_87772; ({ const Value t207851[] = {S37_87775}; invoke(t207850, NM(181), SITE(132883), t207851, uint32_t(1)); }); });
(void)({ const Value t207852 = P14_87772; ({ const Value t207853[] = {S37_87775, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t207852, NM(236), SITE(132884), t207853, uint32_t(4)); }); });
(void)({ const Value t207854 = P14_87772; ({ const Value t207855[] = {TX(11274), Value(0.5), TX(2505), Value(0.85)}; invoke(t207854, NM(183), SITE(132885), t207855, uint32_t(4)); }); });
(void)({ const Value t207856 = P14_87772; ({ const Value t207857[] = {TX(1421), TX(11275), TX(8814)}; invoke(t207856, NM(257), SITE(132886), t207857, uint32_t(3)); }); });
(void)({ const Value t207858 = P14_87772; ({ const Value t207859[] = {TX(11276), Value(0.55), TX(2505), Value(0.85)}; invoke(t207858, NM(1805), SITE(132887), t207859, uint32_t(4)); }); });
(void)({ const Value t207860 = P14_87772; ({ const Value t207861[] = {TX(11277), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t207860, NM(1806), SITE(132888), t207861, uint32_t(4)); }); });
Value H6_87776 = TX(11278);
(void)({ const Value t207862 = P14_87772; ({ const Value t207863[] = {H6_87776, TX(2510)}; invoke(t207862, NM(181), SITE(132889), t207863, uint32_t(2)); }); });
(void)({ const Value t207864 = P14_87772; ({ const Value t207865[] = {H6_87776, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t207864, NM(236), SITE(132890), t207865, uint32_t(4)); }); });
(void)({ const Value t207866 = P14_87772; ({ const Value t207867[] = {H6_87776, Value(0.5), TX(2505), Value(0.7)}; invoke(t207866, NM(183), SITE(132891), t207867, uint32_t(4)); }); });
(void)({ const Value t207868 = P14_87772; ({ const Value t207869[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t207868, NM(573), SITE(132892), t207869, uint32_t(4)); }); });
(void)({ const Value t207870 = P14_87772; ({ const Value t207871[] = {({ const Value t207872[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_3836, undefined, t207872, uint32_t(5)); }), TX(1424)}; invoke(t207870, NM(181), SITE(132893), t207871, uint32_t(2)); }); });
Value L3_87777 = TX(11279);
(void)({ const Value t207873 = P14_87772; ({ const Value t207874[] = {L3_87777, TX(1424)}; invoke(t207873, NM(96), SITE(132894), t207874, uint32_t(2)); }); });
(void)({ const Value t207875 = P14_87772; ({ const Value t207876[] = {TX(46), TX(11280), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t207875, NM(257), SITE(132895), t207876, uint32_t(3)); }); });
(void)({ const Value t207877 = P14_87772; ({ const Value t207878[] = {TX(1857), TX(11281), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t207877, NM(257), SITE(132896), t207878, uint32_t(3)); }); });
(void)({ const Value t207879 = P14_87772; ({ const Value t207880[] = {TX(2524), TX(11282), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t207879, NM(257), SITE(132897), t207880, uint32_t(3)); }); });
for (Walk t207881(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t207881.next();) { Value y_87779 = t207881.now();
(void)({ const Value t207882 = P14_87772; ({ const Value t207883[] = {glue({TX(11283), y_87779, TX(2502), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_87779) - 74.0)), 1.6) * 0.072)))), TX(1), y_87779}), Value(0.25), TX(8814), Value(0.55)}; invoke(t207882, NM(1805), SITE(132898), t207883, uint32_t(4)); }); });
}
(void)({ const Value t207884 = P14_87772; ({ const Value t207885[] = {L3_87777, Value(0.45), TX(2505), Value(0.8)}; invoke(t207884, NM(1805), SITE(132899), t207885, uint32_t(4)); }); });
(void)({ const Value t207886 = P14_87772; ({ const Value t207887[] = {TX(11284), Value(0.5), TX(2505), Value(0.7)}; invoke(t207886, NM(1805), SITE(132900), t207887, uint32_t(4)); }); });
Value K_87778 = TX(11285);
(void)({ const Value t207888 = P14_87772; ({ const Value t207889[] = {K_87778, TX(2510)}; invoke(t207888, NM(96), SITE(132901), t207889, uint32_t(2)); }); });
(void)({ const Value t207890 = P14_87772; ({ const Value t207891[] = {K_87778, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207890, NM(1806), SITE(132902), t207891, uint32_t(4)); }); });
(void)({ const Value t207892 = P14_87772; ({ const Value t207893[] = {K_87778, Value(0.4), TX(2505), Value(0.7)}; invoke(t207892, NM(1805), SITE(132903), t207893, uint32_t(4)); }); });
return undefined;
}
// rear 126655
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88349 = c[0]; 
(void)({ const Value t211715 = P14_88349; ({ const Value t211716[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t211715, NM(539), SITE(134398), t211716, uint32_t(3)); }); });
(void)({ const Value t211717 = P14_88349; ({ const Value t211718[] = {TX(12042), TX(1424)}; invoke(t211717, NM(181), SITE(134399), t211718, uint32_t(2)); }); });
Value s2_88350 = TX(12043);
(void)({ const Value t211719 = P14_88349; ({ const Value t211720[] = {s2_88350, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t211719, NM(181), SITE(134400), t211720, uint32_t(2)); }); });
(void)({ const Value t211721 = P14_88349; ({ const Value t211722[] = {s2_88350, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211721, NM(236), SITE(134401), t211722, uint32_t(4)); }); });
(void)({ const Value t211723 = P14_88349; ({ const Value t211724[] = {s2_88350, Value(0.4), TX(1424), Value(0.8)}; invoke(t211723, NM(183), SITE(134402), t211724, uint32_t(4)); }); });
Value half5_88351 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_88352 = ({ Arr* t211725 = array(7); t211725->push(listed({Value(0.0), Value(27.4)})); t211725->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t211725->push(listed({Value(35.6), Value(30.8)})); t211725->push(listed({Value(42.0), Value(33.4)})); t211725->push(listed({Value(47.6), Value(31.2)})); t211725->push(listed({Value(50.0), Value(27.0)})); spread(t211725, half5_88351); Value{t211725}; });
(void)({ const Value t211726[] = {P14_88349, ({ const Value t211727[] = {o_88352}; call(G.hull5_3865, undefined, t211727, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.5), Value(0.4)})}; call(G.shell3_3869, undefined, t211726, uint32_t(5)); });
(void)({ const Value t211728[] = {P14_88349, TX(12044), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(0.78), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t211728, uint32_t(5)); });
(void)({ const Value t211729 = P14_88349; ({ const Value t211730[] = {TX(12045), Value(0.5), TX(1355), Value(0.25)}; invoke(t211729, NM(183), SITE(134403), t211730, uint32_t(4)); }); });
Value g_88353 = ({ const Value t211731[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3865, undefined, t211731, uint32_t(1)); });
(void)({ const Value t211732 = P14_88349; ({ const Value t211733[] = {g_88353, TX(1424)}; invoke(t211732, NM(181), SITE(134404), t211733, uint32_t(2)); }); });
Value q2_88354 = ({ const Value t211734[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3865, undefined, t211734, uint32_t(1)); });
(void)({ const Value t211735 = P14_88349; ({ const Value t211736[] = {q2_88354, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t211735, NM(236), SITE(134405), t211736, uint32_t(4)); }); });
(void)({ const Value t211737 = P14_88349; ({ const Value t211738[] = {({ const Value t211739[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3867, undefined, t211739, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t211737, NM(96), SITE(134406), t211738, uint32_t(3)); }); });
{ double y_88358 = 105.0;
for (; (y_88358 < 123.0); (void)(y_88358 = (y_88358 + 1.7))) {
(void)({ const Value t211741 = P14_88349; ({ const Value t211742[] = {glue({TX(9329), Value(y_88358), TX(12046), Value(y_88358)}), Value(0.15), TX(1424), Value(0.4)}; invoke(t211741, NM(183), SITE(134407), t211742, uint32_t(4)); }); });
} }
(void)({ const Value t211743 = P14_88349; ({ const Value t211744[] = {TX(12047), TX(1424)}; invoke(t211743, NM(181), SITE(134408), t211744, uint32_t(2)); }); });
(void)({ const Value t211745 = P14_88349; ({ const Value t211746[] = {TX(12048), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211745, NM(183), SITE(134409), t211746, uint32_t(4)); }); });
(void)({ const Value t211747 = P14_88349; ({ const Value t211748[] = {({ const Value t211749[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211749, uint32_t(5)); }), TX(1424)}; invoke(t211747, NM(181), SITE(134410), t211748, uint32_t(2)); }); });
(void)({ const Value t211750 = P14_88349; ({ const Value t211751[] = {TX(12049), Value(0.45), TX(2505), Value(0.7)}; invoke(t211750, NM(1805), SITE(134411), t211751, uint32_t(4)); }); });
(void)({ const Value t211752 = P14_88349; ({ const Value t211753[] = {({ const Value t211754[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3865, undefined, t211754, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.6), TX(1355), Value(0.15)}), listed({Value(0.75), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t211752, NM(236), SITE(134412), t211753, uint32_t(4)); }); });
(void)({ const Value t211755 = P14_88349; ({ const Value t211756[] = {TX(12050), Value(0.4), TX(1416), Value(0.5)}; invoke(t211755, NM(183), SITE(134413), t211756, uint32_t(4)); }); });
(void)({ const Value t211757 = P14_88349; ({ const Value t211758[] = {TX(12051), Value(0.9), TX(1424), Value(0.85)}; invoke(t211757, NM(183), SITE(134414), t211758, uint32_t(4)); }); });
(void)({ const Value t211759 = P14_88349; ({ const Value t211760[] = {TX(12052), Value(0.6), TX(1424), Value(0.8)}; invoke(t211759, NM(1805), SITE(134415), t211760, uint32_t(4)); }); });
Value t_88355 = TX(12053);
(void)({ const Value t211761 = P14_88349; ({ const Value t211762[] = {t_88355, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t211761, NM(96), SITE(134416), t211762, uint32_t(2)); }); });
(void)({ const Value t211763 = P14_88349; ({ const Value t211764[] = {TX(46), TX(12054), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t211763, NM(257), SITE(134417), t211764, uint32_t(3)); }); });
(void)({ const Value t211765 = P14_88349; ({ const Value t211766[] = {TX(160), TX(12055), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211765, NM(257), SITE(134418), t211766, uint32_t(3)); }); });
(void)({ const Value t211767 = P14_88349; ({ const Value t211768[] = {TX(160), TX(12056), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211767, NM(257), SITE(134419), t211768, uint32_t(3)); }); });
if (!truthy(({ const Value t211769[] = {P14_88349, TX(160)}; call(G.on2_3871, undefined, t211769, uint32_t(2)); }))) {
{
(void)({ const Value t211770 = P14_88349; ({ const Value t211771[] = {TX(12054), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t211770, NM(1806), SITE(134420), t211771, uint32_t(4)); }); });
}
}
{ double i_88359 = 0.0;
for (; (i_88359 < 6.0); (i_88359 = (i_88359 + 1.0))) {
(void)({ const Value t211773 = P14_88349; ({ const Value t211774[] = {glue({TX(1643), Value((56.0 + (i_88359 * 1.6))), TX(1), Value((82.0 + (i_88359 * 1.7))), TX(2526), Value((60.0 + i_88359)), TX(1), Value((83.0 + (i_88359 * 1.4))), TX(197), Value((64.0 + (i_88359 * 0.4))), TX(1), Value((83.4 + (i_88359 * 1.3))), TX(197), Value((70.0 - (i_88359 * 0.3))), TX(1), Value((82.6 + (i_88359 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t211773, NM(1805), SITE(134421), t211774, uint32_t(4)); }); });
} }
(void)({ const Value t211775 = P14_88349; ({ const Value t211776[] = {t_88355, Value(0.4), TX(1424), Value(0.7)}; invoke(t211775, NM(1805), SITE(134422), t211776, uint32_t(4)); }); });
Value r_88356 = TX(12057);
(void)({ const Value t211777 = P14_88349; ({ const Value t211778[] = {r_88356, TX(1416), Value(0.55)}; invoke(t211777, NM(96), SITE(134423), t211778, uint32_t(3)); }); });
(void)({ const Value t211779 = P14_88349; ({ const Value t211780[] = {TX(12058), TX(1424)}; invoke(t211779, NM(96), SITE(134424), t211780, uint32_t(2)); }); });
(void)({ const Value t211781 = P14_88349; ({ const Value t211782[] = {TX(2524), TX(12059), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t211781, NM(257), SITE(134425), t211782, uint32_t(3)); }); });
(void)({ const Value t211783 = P14_88349; ({ const Value t211784[] = {TX(1857), TX(12060), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t211783, NM(257), SITE(134426), t211784, uint32_t(3)); }); });
for (Walk t211785(listed({Value(44.0), Value(47.2)})); t211785.next();) { Value x_88360 = t211785.now();
(void)({ const Value t211786 = P14_88349; ({ const Value t211787[] = {glue({TX(1643), x_88360, TX(12061), x_88360, TX(12062)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t211786, NM(1805), SITE(134427), t211787, uint32_t(4)); }); });
}
Value f3_88357 = TX(12063);
(void)({ const Value t211788 = P14_88349; ({ const Value t211789[] = {f3_88357, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.2), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t211788, NM(236), SITE(134428), t211789, uint32_t(4)); }); });
(void)({ const Value t211790 = P14_88349; ({ const Value t211791[] = {f3_88357, Value(0.4), TX(2505), Value(0.6)}; invoke(t211790, NM(183), SITE(134429), t211791, uint32_t(4)); }); });
(void)({ const Value t211792 = P14_88349; ({ const Value t211793[] = {({ const Value t211794[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t211794, uint32_t(5)); }), TX(1424)}; invoke(t211792, NM(181), SITE(134430), t211793, uint32_t(2)); }); });
(void)({ const Value t211795 = P14_88349; ({ const Value t211796[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t211795, NM(573), SITE(134431), t211796, uint32_t(4)); }); });
(void)({ const Value t211797 = P14_88349; ({ const Value t211798[] = {TX(12064), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t211797, NM(96), SITE(134432), t211798, uint32_t(2)); }); });
(void)({ const Value t211799 = P14_88349; ({ const Value t211800[] = {TX(12065), Value(0.5), TX(2505), Value(0.8)}; invoke(t211799, NM(1805), SITE(134433), t211800, uint32_t(4)); }); });
(void)({ const Value t211801 = P14_88349; ({ const Value t211802[] = {({ const Value t211803[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3868, undefined, t211803, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t211801, NM(96), SITE(134434), t211802, uint32_t(2)); }); });
(void)({ const Value t211804 = P14_88349; ({ const Value t211805[] = {({ const Value t211806[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3868, undefined, t211806, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t211804, NM(96), SITE(134435), t211805, uint32_t(2)); }); });
(void)({ const Value t211807 = P14_88349; ({ const Value t211808[] = {({ const Value t211809[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3868, undefined, t211809, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t211807, NM(1806), SITE(134436), t211808, uint32_t(4)); }); });
(void)({ const Value t211810 = P14_88349; ({ const Value t211811[] = {({ const Value t211812[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3868, undefined, t211812, uint32_t(3)); }), TX(1424)}; invoke(t211810, NM(96), SITE(134437), t211811, uint32_t(2)); }); });
(void)({ const Value t211813 = P14_88349; ({ const Value t211814[] = {({ const Value t211815[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3868, undefined, t211815, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t211813, NM(1805), SITE(134438), t211814, uint32_t(4)); }); });
(void)({ const Value t211816 = P14_88349; ({ const Value t211817[] = {TX(12066), Value(0.35), TX(2505), Value(0.4)}; invoke(t211816, NM(1805), SITE(134439), t211817, uint32_t(4)); }); });
return undefined;
}
// front 128755
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88938 = c[0]; 
(void)({ const Value t215340 = P14_88938; ({ const Value t215341[] = {({ const Value t215342[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3787, undefined, t215342, uint32_t(4)); }), TX(1424)}; invoke(t215340, NM(181), SITE(135796), t215341, uint32_t(2)); }); });
(void)({ const Value t215343 = P14_88938; ({ const Value t215344[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215343, NM(539), SITE(135797), t215344, uint32_t(3)); }); });
(void)({ const Value t215345[] = {P14_88938, ({ const Value t215346[] = {G.E47f_3923}; call(G.half2_3782, undefined, t215346, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3789, undefined, t215345, uint32_t(6)); });
(void)({ const Value t215347 = P14_88938; ({ const Value t215348[] = {({ const Value t215349[] = {TX(12769)}; call(G.half2_3782, undefined, t215349, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215347, NM(236), SITE(135798), t215348, uint32_t(4)); }); });
(void)({ const Value t215350[] = {P14_88938, ({ const Value t215351[] = {TX(12770)}; call(G.half2_3782, undefined, t215351, uint32_t(1)); }), ({ const Value t215352[] = {TX(12771)}; call(G.half2_3782, undefined, t215352, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3791, undefined, t215350, uint32_t(5)); });
(void)({ const Value t215353 = P14_88938; ({ const Value t215354[] = {({ const Value t215355[] = {TX(12772)}; call(G.run4_3785, undefined, t215355, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t215353, NM(1805), SITE(135799), t215354, uint32_t(4)); }); });
(void)({ const Value t215356 = P14_88938; ({ const Value t215357[] = {({ const Value t215358[] = {TX(12773)}; call(G.shut_3784, undefined, t215358, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215356, NM(96), SITE(135800), t215357, uint32_t(3)); }); });
(void)({ const Value t215359 = P14_88938; ({ const Value t215360[] = {({ const Value t215361[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3787, undefined, t215361, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215359, NM(181), SITE(135801), t215360, uint32_t(3)); }); });
(void)({ const Value t215362 = P14_88938; ({ const Value t215363[] = {({ const Value t215364[] = {TX(12774)}; call(G.run4_3785, undefined, t215364, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215362, NM(183), SITE(135802), t215363, uint32_t(4)); }); });
(void)({ const Value t215365 = P14_88938; ({ const Value t215366[] = {({ const Value t215367[] = {TX(12775)}; call(G.run4_3785, undefined, t215367, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215365, NM(183), SITE(135803), t215366, uint32_t(4)); }); });
(void)({ const Value t215368 = P14_88938; ({ const Value t215369[] = {({ const Value t215370[] = {TX(12776)}; call(G.half2_3782, undefined, t215370, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.42)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t215368, NM(236), SITE(135804), t215369, uint32_t(4)); }); });
(void)({ const Value t215371 = P14_88938; ({ const Value t215372[] = {({ const Value t215373[] = {TX(12777)}; call(G.run4_3785, undefined, t215373, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t215371, NM(1805), SITE(135805), t215372, uint32_t(4)); }); });
(void)({ const Value t215374 = P14_88938; ({ const Value t215375[] = {({ const Value t215376[] = {TX(12778)}; call(G.shut_3784, undefined, t215376, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t215374, NM(1806), SITE(135806), t215375, uint32_t(4)); }); });
if (truthy(({ const Value t215377[] = {P14_88938}; call(G.LIT4_3797, undefined, t215377, uint32_t(1)); }))) {
{
(void)({ const Value t215378 = P14_88938; ({ const Value t215379[] = {({ const Value t215380[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3787, undefined, t215380, uint32_t(5)); }), TX(1424)}; invoke(t215378, NM(96), SITE(135807), t215379, uint32_t(2)); }); });
(void)({ const Value t215381 = P14_88938; ({ const Value t215382[] = {({ const Value t215383[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3787, undefined, t215383, uint32_t(5)); }), TX(1446)}; invoke(t215381, NM(96), SITE(135808), t215382, uint32_t(2)); }); });
(void)({ const Value t215384 = P14_88938; ({ const Value t215385[] = {TX(180), ({ const Value t215386[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3786, undefined, t215386, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215384, NM(257), SITE(135809), t215385, uint32_t(3)); }); });
(void)({ const Value t215387 = P14_88938; ({ const Value t215388[] = {({ const Value t215389[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3786, undefined, t215389, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.9)}; invoke(t215387, NM(1805), SITE(135810), t215388, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t215390 = P14_88938; ({ const Value t215391[] = {({ const Value t215392[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3787, undefined, t215392, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215390, NM(1806), SITE(135811), t215391, uint32_t(4)); }); });
(void)({ const Value t215393 = P14_88938; ({ const Value t215394[] = {({ const Value t215395[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3787, undefined, t215395, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215393, NM(1805), SITE(135812), t215394, uint32_t(4)); }); });
}
}
(void)({ const Value t215396 = P14_88938; ({ const Value t215397[] = {({ const Value t215398[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3786, undefined, t215398, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t215396, NM(96), SITE(135813), t215397, uint32_t(3)); }); });
(void)({ const Value t215399 = P14_88938; ({ const Value t215400[] = {TX(1857), TX(12779), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t215399, NM(257), SITE(135814), t215400, uint32_t(3)); }); });
(void)({ const Value t215401 = P14_88938; ({ const Value t215402[] = {TX(8816), TX(12780), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t215401, NM(257), SITE(135815), t215402, uint32_t(3)); }); });
(void)({ const Value t215403 = P14_88938; ({ const Value t215404[] = {TX(12781), Value(0.4), TX(1575), Value(0.25)}; invoke(t215403, NM(1805), SITE(135816), t215404, uint32_t(4)); }); });
(void)({ const Value t215405 = P14_88938; ({ const Value t215406[] = {({ const Value t215407[] = {TX(12782)}; call(G.half2_3782, undefined, t215407, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215405, NM(236), SITE(135817), t215406, uint32_t(4)); }); });
(void)({ const Value t215408 = P14_88938; ({ const Value t215409[] = {({ const Value t215410[] = {TX(12783)}; call(G.half2_3782, undefined, t215410, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215408, NM(236), SITE(135818), t215409, uint32_t(4)); }); });
(void)({ const Value t215411 = P14_88938; ({ const Value t215412[] = {({ const Value t215413[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3787, undefined, t215413, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215411, NM(96), SITE(135819), t215412, uint32_t(2)); }); });
for (Walk t215414(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t215414.next();) { Value y_88939 = t215414.now();
(void)({ const Value t215415 = P14_88938; ({ const Value t215416[] = {glue({TX(12784), y_88939, TX(10237)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t215415, NM(1805), SITE(135820), t215416, uint32_t(4)); }); });
}
(void)({ const Value t215417 = P14_88938; ({ const Value t215418[] = {({ const Value t215419[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3786, undefined, t215419, uint32_t(3)); }), TX(1424)}; invoke(t215417, NM(96), SITE(135821), t215418, uint32_t(2)); }); });
(void)({ const Value t215420 = P14_88938; ({ const Value t215421[] = {({ const Value t215422[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215422, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215420, NM(96), SITE(135822), t215421, uint32_t(2)); }); });
(void)({ const Value t215423 = P14_88938; ({ const Value t215424[] = {({ const Value t215425[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215425, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215423, NM(1806), SITE(135823), t215424, uint32_t(4)); }); });
(void)({ const Value t215426 = P14_88938; ({ const Value t215427[] = {({ const Value t215428[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215428, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.8)}; invoke(t215426, NM(1805), SITE(135824), t215427, uint32_t(4)); }); });
(void)({ const Value t215429 = P14_88938; ({ const Value t215430[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t215429, NM(573), SITE(135825), t215430, uint32_t(4)); }); });
(void)({ const Value t215431 = P14_88938; ({ const Value t215432[] = {({ const Value t215433[] = {TX(12785)}; call(G.half2_3782, undefined, t215433, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215431, NM(236), SITE(135826), t215432, uint32_t(4)); }); });
(void)({ const Value t215434 = P14_88938; ({ const Value t215435[] = {({ const Value t215436[] = {TX(12786)}; call(G.arch2_3783, undefined, t215436, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215434, NM(183), SITE(135827), t215435, uint32_t(4)); }); });
(void)({ const Value t215437 = P14_88938; ({ const Value t215438[] = {({ const Value t215439[] = {TX(12787)}; call(G.run4_3785, undefined, t215439, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215437, NM(1805), SITE(135828), t215438, uint32_t(4)); }); });
return undefined;
}
// draw 130932
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89748 = c[0]; Value L3_89749 = c[1]; Value X_89750 = c[2]; 
const Value t219493 = listOf(({ const Value t219492[] = {P14_89748, L3_89749, X_89750, made(SHAPE(2086), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219492, uint32_t(4)); })); Value x_89751 = element(t219493, 0.0); Value y_89752 = element(t219493, 1.0);
(void)({ const Value t219494[] = {P14_89748, ({ const Value t219495[] = {Value((num(x_89751) * 0.7)), Value(0.0), Value((num(x_89751) * 0.48)), Value((num(y_89752) - 4.0)), Value(3.0)}; call(G.between4_3967, undefined, t219495, uint32_t(5)); }), Value(0.0), y_89752, Value(0.07)}; call(G.raise_3959, undefined, t219494, uint32_t(5)); });
(void)({ const Value t219496[] = {P14_89748, ({ const Value t219497[] = {Value((num(x_89751) * 0.7)), Value(0.0), Value((num(x_89751) * 0.48)), Value((num(y_89752) - 4.0)), Value(3.0)}; call(G.two5_3965, undefined, t219497, uint32_t(5)); }), Value(0.28)}; call(G.fold_3958, undefined, t219496, uint32_t(3)); });
return undefined;
}
// function 131121
Value w15293(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_89892 = c.fn->held_()[0];  Value x_89896 = c[0]; 
return ({ const Value t219728[] = {x_89896, tail3_89892}; call(G.at9_3982, undefined, t219728, uint32_t(2)); });
}
// under 132171
Value w15420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90419 = c[0]; Value st4_90420 = c[1]; 
Value h4_90421 = ({ const Value t220933 = ({ const Value t220931 = get(t_90419, NM(76), SITE(138329)); ({ const Value t220932[] = {Value(function(w15421, "", 1, {}, 2))}; invoke(t220931, NM(355), SITE(138330), t220932, uint32_t(1)); }); }); truthy(t220933) ? t220933 : element(get(t_90419, NM(76), SITE(138331)), 0.0); }); Value key7_90422 = ({ Value t220934 = add(Value(Jround(num(get(t_90419, NM(77), SITE(138332))))), TX(488)); add(t220934, Value(Jround((Jmod(num(get(st4_90420, NM(122), SITE(138333))), 24.0) * 12.0)))); });
if (equal(key7_90422, get(self, NM(193), SITE(138334)))) {
return get(self, NM(1302), SITE(138335));
}
(void)({ const Value t220935 = key7_90422; set(self, NM(193), t220935, SITE(138336)); t220935; });
Value A3_90423 = get(self, NM(1385), SITE(138337));
Box* L3_90424 = box(null);
(void)({ Value t220938 = get(A3_90423, NM(3269), SITE(138338)); Value t220939 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t220940 = get(self, NM(4), SITE(138339)); f1974(t220938, t220939, t220940, made(SHAPE(2134), {get(st4_90420, NM(122), SITE(138340)), ({ const Value t220936 = get(st4_90420, NM(123), SITE(138341)); truthy(t220936) ? t220936 : Value(0.0); }), Value(0.0), Value((num(({ Value t220937 = get(h4_90421, NM(95), SITE(138342)); add(t220937, get(h4_90421, NM(96), SITE(138343))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w15422, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_90424), 0)}, 2))})); });
Value z_90425 = ({ const Value t220941 = L3_90424->v; ({ const Value t220942[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220941, NM(267), SITE(138344), t220942, uint32_t(1)); }); }); Value m3_90426 = ({ const Value t220943[] = {Value(16.0)}; construct(global(NM(510), SITE(138345)), t220943, uint32_t(1)); });
(void)({ const Value t220944 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t220945[] = {Value(function(w15423, "", 2, {Value(reinterpret_cast<uint64_t>(L3_90424), 0), z_90425, m3_90426}, 2))}; invoke(t220944, NM(21), SITE(138346), t220945, uint32_t(1)); }); });
{ double k_90433 = 0.0;
for (; (k_90433 < 3.0); (k_90433 = (k_90433 + 1.0))) {
(void)({ double t220948 = (12.0 + k_90433); ({ const double t220947 = (num(element(z_90425, k_90433)) / 255.0); put(m3_90426, Value(t220948), Value(t220947)); t220947; }); });
} }
(void)({ const double t220949 = 1.0; put(m3_90426, Value(15.0), Value(t220949)); t220949; });
return ({ const Value t220950 = m3_90426; set(self, NM(1302), t220950, SITE(138347)); t220950; });
}
// veils 132433
Value w15450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90638 = c[0]; Value wide4_90639 = c[1]; Value O2_90640 = c[2]; 
Value gl_90641 = get(self, NM(312), SITE(138652)); Value g_90642 = get(gl_90641, NM(236), SITE(138653));
bool any2_90643 = false;
for (Walk t221395(listed({({ const Value t221397 = ({ Arr* t221396 = array(1); spread(t221396, wide4_90639); Value{t221396}; }); ({ const Value t221398[] = {Value(function(w15451, "", 2, {}, 2))}; invoke(t221397, NM(67), SITE(138654), t221398, uint32_t(1)); }); }), near13_90638})); t221395.next();) { Value l_90646 = t221395.now();
for (Walk t221399(l_90646); t221399.next();) { Value q2_90647 = t221399.now();
for (Walk t221400(get(q2_90647, NM(440), SITE(138655))); t221400.next();) { Value i_90648 = t221400.now();
if (truthy(({ const Value t221404 = ({ Value t221402; t221402 = ({ const Value t221403 = i_90648; if (t221403.none()) goto L221401; get(t221403, NM(235), SITE(138656)); }); L221401: t221402; }); !truthy(t221404) ? t221404 : Value(equal(get(get(i_90648, NM(235), SITE(138657)), NM(56), SITE(138658)), TX(2379))); }))) {
{
if (!any2_90643) {
{
(void)(any2_90643 = true);
(void)({ const Value t221405 = gl_90641; ({ const Value t221406[] = {TX(2379)}; invoke(t221405, NM(599), SITE(138659), t221406, uint32_t(1)); }); });
(void)({ const Value t221407 = g_90642; ({ const Value t221408[] = {Value(false)}; invoke(t221407, NM(1675), SITE(138660), t221408, uint32_t(1)); }); });
}
}
Value k_90649 = ({ const Value t221409 = get(q2_90647, NM(1786), SITE(138661)); !t221409.none() ? t221409 : Value(1.0); });
if ((!equal(l_90646, near13_90638) && less(k_90649, Value(0.0), 0))) {
continue;
}
(void)({ k_90649; undefined; });
(void)({ const Value t221410 = gl_90641; ({ const Value t221411[] = {TX(2491), ({ const Value t221412[] = {q2_90647}; call(O2_90640, undefined, t221412, uint32_t(1)); })}; invoke(t221410, NM(179), SITE(138662), t221411, uint32_t(2)); }); });
(void)({ const Value t221413 = gl_90641; ({ const Value t221414[] = {get(i_90648, NM(235), SITE(138663))}; invoke(t221413, NM(307), SITE(138664), t221414, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(74), SITE(138665)), SITE(138666)))) {
{
Value n3_90650 = ({ const Value t221415 = self; invoke(t221415, NM(1586), SITE(138667), nullptr, uint32_t(0)); });
if (truthy(n3_90650)) {
{
if (!any2_90643) {
{
(void)(any2_90643 = true);
(void)({ const Value t221416 = gl_90641; ({ const Value t221417[] = {TX(2379)}; invoke(t221416, NM(599), SITE(138668), t221417, uint32_t(1)); }); });
(void)({ const Value t221418 = g_90642; ({ const Value t221419[] = {Value(false)}; invoke(t221418, NM(1675), SITE(138669), t221419, uint32_t(1)); }); });
}
}
(void)({ const Value t221420 = gl_90641; ({ const Value t221421[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221420, NM(179), SITE(138670), t221421, uint32_t(2)); }); });
(void)({ const Value t221422 = gl_90641; ({ const Value t221423[] = {TX(2379), get(self, NM(983), SITE(138671)), n3_90650}; invoke(t221422, NM(790), SITE(138672), t221423, uint32_t(3)); }); });
}
}
}
}
if (any2_90643) {
(void)({ const Value t221424 = g_90642; ({ const Value t221425[] = {Value(true)}; invoke(t221424, NM(1675), SITE(138673), t221425, uint32_t(1)); }); });
}
return undefined;
}
// after 133916
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value L3_91351 = c[0]; 
Value T4_91352 = get(L3_91351, NM(1321), SITE(140307));
{ double i_91353 = 0.0;
for (; ({ double t223253 = i_91353; less(Value(t223253), lengthOf(T4_91352, SITE(140308)), 0); }); (void)(i_91353 = (i_91353 + 4.0))) {
{
(void)({ double t223255 = i_91353; ({ const Value t223254 = element(G.DARK10_4107, 0.0); put(T4_91352, Value(t223255), t223254); t223254; }); });
(void)({ double t223257 = (i_91353 + 1.0); ({ const Value t223256 = element(G.DARK10_4107, 1.0); put(T4_91352, Value(t223257), t223256); t223256; }); });
(void)({ double t223259 = (i_91353 + 2.0); ({ const Value t223258 = element(G.DARK10_4107, 2.0); put(T4_91352, Value(t223259), t223258); t223258; }); });
}
} }
(void)({ const Value t223260 = G.FAR12_4108; set(L3_91351, NM(274), t223260, SITE(140309)); t223260; });
(void)({ const Value t223261 = G.DARK10_4107; set(L3_91351, NM(13), t223261, SITE(140310)); t223261; });
(void)({ const Value t223262 = G.DARK10_4107; set(L3_91351, NM(479), t223262, SITE(140311)); t223262; });
(void)({ const Value t223263 = G.FAR12_4108; set(L3_91351, NM(314), t223263, SITE(140312)); t223263; });
(void)({ const Value t223264 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_91351, NM(78), t223264, SITE(140313)); t223264; });
(void)({ const Value t223265 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_91351, NM(48), t223265, SITE(140314)); t223265; });
(void)({ const Value t223266 = G.FAR12_4108; set(L3_91351, NM(337), t223266, SITE(140315)); t223266; });
(void)({ const Value t223267 = Value(function(w15549, "", 0, {}, 2)); set(L3_91351, NM(348), t223267, SITE(140316)); t223267; });
(void)({ const Value t223268 = Value(function(w15550, "", 0, {}, 2)); set(L3_91351, NM(1325), t223268, SITE(140317)); t223268; });
(void)({ const Value t223269 = Value(function(w15551, "", 0, {}, 2)); set(L3_91351, NM(321), t223269, SITE(140318)); t223269; });
(void)({ const Value t223270 = Value(function(w15552, "", 0, {}, 2)); set(L3_91351, NM(186), t223270, SITE(140319)); t223270; });
(void)({ const Value t223271 = Value(function(w15553, "", 1, {}, 2)); set(L3_91351, NM(267), t223271, SITE(140320)); t223271; });
(void)({ const Value t223272 = Value(function(w15554, "", 1, {}, 2)); set(L3_91351, NM(204), t223272, SITE(140321)); t223272; });
(void)({ const Value t223273 = Value(function(w15555, "", 1, {}, 2)); set(L3_91351, NM(315), t223273, SITE(140322)); t223273; });
(void)({ const Value t223274 = get(L3_91351, NM(267), SITE(140323)); set(L3_91351, NM(377), t223274, SITE(140324)); t223274; });
(void)({ const double t223275 = 0.3; set(L3_91351, NM(263), Value(t223275), SITE(140325)); t223275; });
(void)({ const double t223276 = 0.7; set(L3_91351, NM(326), Value(t223276), SITE(140326)); t223276; });
(void)({ const double t223277 = 0.62; set(L3_91351, NM(203), Value(t223277), SITE(140327)); t223277; });
(void)({ const double t223278 = (-4.0); set(L3_91351, NM(352), Value(t223278), SITE(140328)); t223278; });
(void)({ const double t223279 = (-4.0); set(L3_91351, NM(324), Value(t223279), SITE(140329)); t223279; });
(void)({ const double t223293 = ({ const double t223292 = ({ const double t223291 = ({ const double t223290 = ({ const double t223289 = ({ const double t223288 = ({ const double t223287 = ({ const double t223286 = ({ const double t223285 = ({ const double t223284 = ({ const double t223283 = ({ const double t223282 = ({ const double t223281 = ({ const double t223280 = 0.0; set(L3_91351, NM(243), Value(t223280), SITE(140330)); t223280; }); set(L3_91351, NM(1319), Value(t223281), SITE(140331)); t223281; }); set(L3_91351, NM(1327), Value(t223282), SITE(140332)); t223282; }); set(L3_91351, NM(615), Value(t223283), SITE(140333)); t223283; }); set(L3_91351, NM(303), Value(t223284), SITE(140334)); t223284; }); set(L3_91351, NM(428), Value(t223285), SITE(140335)); t223285; }); set(L3_91351, NM(1147), Value(t223286), SITE(140336)); t223286; }); set(L3_91351, NM(206), Value(t223287), SITE(140337)); t223287; }); set(L3_91351, NM(1318), Value(t223288), SITE(140338)); t223288; }); set(L3_91351, NM(325), Value(t223289), SITE(140339)); t223289; }); set(L3_91351, NM(619), Value(t223290), SITE(140340)); t223290; }); set(L3_91351, NM(1326), Value(t223291), SITE(140341)); t223291; }); set(L3_91351, NM(282), Value(t223292), SITE(140342)); t223292; }); set(L3_91351, NM(262), Value(t223293), SITE(140343)); t223293; });
(void)({ const Value t223294 = listed({Value(0.0), Value(0.0)}); set(L3_91351, NM(1206), t223294, SITE(140344)); t223294; });
(void)({ const Value t223295 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_91351, NM(231), t223295, SITE(140345)); t223295; });
(void)({ const double t223296 = 0.55; set(L3_91351, NM(247), Value(t223296), SITE(140346)); t223296; });
(void)({ const Value t223297 = made(SHAPE(341), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_91351, NM(1035), t223297, SITE(140347)); t223297; });
(void)({ G.mixc2_1629; undefined; });
return undefined;
}
// wire 134096
Value w15580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91471 = c[0]; 
Value o_91472 = Value(object());
for (Keys t223556(st4_91471); t223556.next();) { Value k_91476 = t223556.now();
{
Value v_91477 = element(st4_91471, k_91476);
if (((equal(Value(kindOf(v_91477)), TX(1754)) || equal(Value(kindOf(v_91477)), TX(100))) || equal(Value(kindOf(v_91477)), TX(13441)))) {
(void)({ const Value t223557 = v_91477; put(o_91472, k_91476, t223557); t223557; });
}
}
}
Value W8_91473 = get(get(self, NM(4), SITE(140520)), NM(410), SITE(140521)); Value H6_91474 = get(get(self, NM(988), SITE(140522)), NM(120), SITE(140523)); Value here3_91475 = Value(object());
for (Walk t223558(G.AIR6_4119); t223558.next();) { Value k_91478 = t223558.now();
if (({ Value t223559 = element(H6_91474, k_91478); !equal(t223559, ({ 0.0; undefined; })); })) {
(void)({ const Value t223560 = element(H6_91474, k_91478); put(here3_91475, k_91478, t223560); t223560; });
}
}
if (truthy(get(st4_91471, NM(410), SITE(140524)))) {
(void)({ const Value t223561 = get(st4_91471, NM(410), SITE(140525)); set(o_91472, NM(410), t223561, SITE(140526)); t223561; });
}
if (truthy(get(st4_91471, NM(2875), SITE(140527)))) {
(void)({ const Value t223562 = get(st4_91471, NM(2875), SITE(140528)); set(o_91472, NM(2875), t223562, SITE(140529)); t223562; });
}
(void)({ const Value t223563 = here3_91475; set(o_91472, NM(120), t223563, SITE(140530)); t223563; });
(void)({ const Value t223568 = (truthy(W8_91473) ? made(SHAPE(2156), {({ const Value t223564 = get(W8_91473, NM(56), SITE(140531)); truthy(t223564) ? t223564 : TX(2); }), ({ const Value t223565 = get(W8_91473, NM(939), SITE(140532)); truthy(t223565) ? t223565 : TX(2); }), ({ const Value t223566 = get(W8_91473, NM(853), SITE(140533)); !t223566.none() ? t223566 : Value(1.0); }), ({ Obj* t223567 = object(1); copyInto(t223567, get(W8_91473, NM(2876), SITE(140534))); Value{t223567}; })}) : made(SHAPE(2156), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_91472, NM(321), t223568, SITE(140535)); t223568; });
return o_91472;
}
// function 134315
Value w15594(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91490 = c.fn->held_()[0];   
return f4216(self, st4_91490);
}
// strip 134953
Value w15673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_92025 = c[0]; Value h1_92026 = c[1]; Value t225212 = c[2]; if (t225212.undef()) t225212 = Value((-14.0)); Value from3_92027 = t225212; Value t225213 = c[3]; if (t225213.undef()) t225213 = Value(60.0); Value to_92028 = t225213; 
Value a2_92029 = (truthy(({ const Value t225214 = global(NM(154), SITE(142010)); ({ const Value t225215[] = {h0_92025}; invoke(t225214, NM(1467), SITE(142011), t225215, uint32_t(1)); }); })) ? h0_92025 : listed({h0_92025, h0_92025})); Value b_92030 = (truthy(({ const Value t225216 = global(NM(154), SITE(142012)); ({ const Value t225217[] = {h1_92026}; invoke(t225216, NM(1467), SITE(142013), t225217, uint32_t(1)); }); })) ? h1_92026 : listed({h1_92026, h1_92026})); double n3_92031 = 6.0; Value q2_92032 = Value(array()); double m3_92033 = Jmin(num(to_92028), num(add(get(self, NM(337), SITE(142014)), Value(4.0))));
{ double i_92034 = 0.0;
for (; (i_92034 <= n3_92031); (i_92034 = (i_92034 + 1.0))) {
{
double t_92035 = (i_92034 / n3_92031);
(void)({ const Value t225219 = q2_92032; ({ const Value t225220[] = {listed({({ const Value t225221[] = {from3_92027, Value(m3_92033), Value(t_92035)}; call(G.mix11_4125, undefined, t225221, uint32_t(3)); }), ({ const Value t225222[] = {element(a2_92029, 0.0), element(a2_92029, 1.0), Value(t_92035)}; call(G.mix11_4125, undefined, t225222, uint32_t(3)); }), Value(((i_92034 == 0.0) || (i_92034 == n3_92031)))})}; invoke(t225219, NM(2), SITE(142015), t225220, uint32_t(1)); }); });
}
} }
{ double i_92036 = n3_92031;
for (; (i_92036 >= 0.0); (i_92036 = (i_92036 - 1.0))) {
{
double t_92037 = (i_92036 / n3_92031);
(void)({ const Value t225224 = q2_92032; ({ const Value t225225[] = {listed({({ const Value t225226[] = {from3_92027, Value(m3_92033), Value(t_92037)}; call(G.mix11_4125, undefined, t225226, uint32_t(3)); }), ({ const Value t225227[] = {element(b_92030, 0.0), element(b_92030, 1.0), Value(t_92037)}; call(G.mix11_4125, undefined, t225227, uint32_t(3)); }), Value(((i_92036 == 0.0) || (i_92036 == n3_92031)))})}; invoke(t225224, NM(2), SITE(142016), t225225, uint32_t(1)); }); });
}
} }
return q2_92032;
}
// after 135803
Value w15743(const Call& c) { (void)c;     Value D9_92319 = c[0]; Value P14_92320 = c[1]; Value far7_92321 = c[2]; 
if (truthy(get(D9_92319, NM(276), SITE(142605)))) {
return undefined;
}
double m3_92322 = (truthy(far7_92321) ? 28.0 : 0.0); Value F6_92323 = ({ const Value t226379 = D9_92319; ({ const Value t226380[] = {({ const Value t226381 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t226382[] = {Value(function(w15744, "", 1, {Value(m3_92322)}, 2))}; invoke(t226381, NM(16), SITE(142606), t226382, uint32_t(1)); }); })}; invoke(t226379, NM(221), SITE(142607), t226380, uint32_t(1)); }); });
(void)({ const Value t226383 = P14_92320; ({ const Value t226384[] = {F6_92323, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226383, NM(181), SITE(142608), t226384, uint32_t(2)); }); });
(void)({ const Value t226385 = P14_92320; ({ const Value t226386[] = {F6_92323, Value((num(get(D9_92319, NM(77), SITE(142609))) * (42.0 + m3_92322))), Value((num(get(D9_92319, NM(77), SITE(142610))) * (62.0 + m3_92322))), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t226385, NM(1804), SITE(142611), t226386, uint32_t(4)); }); });
(void)({ const Value t226387 = P14_92320; ({ const Value t226388[] = {({ const Value t226389 = D9_92319; ({ const Value t226390[] = {listed({listed({Value((50.0 + m3_92322)), Value(46.0)}), listed({Value((45.0 + m3_92322)), Value(24.0)}), listed({Value((42.0 + m3_92322)), Value(6.0)}), listed({Value((42.0 + m3_92322)), Value((-8.0))}), listed({Value((46.0 + m3_92322)), Value((-16.0))})}), Value(false)}; invoke(t226389, NM(221), SITE(142612), t226390, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t226387, NM(183), SITE(142613), t226388, uint32_t(4)); }); });
for (Walk t226391(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t226391.next();) { const Value t226392 = listOf(t226391.now()); Value x_92328 = element(t226392, 0.0); Value y_92329 = element(t226392, 1.0);
(void)({ const Value t226393 = P14_92320; ({ const Value t226394[] = {({ const Value t226395 = D9_92319; ({ const Value t226396[] = {({ const Value t226399 = ({ const Value t226397 = D9_92319; ({ const Value t226398[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t226397, NM(15), SITE(142614), t226398, uint32_t(3)); }); }); ({ const Value t226400[] = {Value(function(w15745, "", 1, {x_92328, Value(m3_92322), y_92329}, 2))}; invoke(t226399, NM(16), SITE(142615), t226400, uint32_t(1)); }); })}; invoke(t226395, NM(221), SITE(142616), t226396, uint32_t(1)); }); }), TX(2549)}; invoke(t226393, NM(181), SITE(142617), t226394, uint32_t(2)); }); });
}
if (truthy(far7_92321)) {
return undefined;
}

(void)f15746(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_92320, D9_92319);
(void)f15746(listed({({ const Value t226401 = D9_92319; ({ const Value t226402[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t226401, NM(53), SITE(142618), t226402, uint32_t(3)); }); }), ({ const Value t226403 = D9_92319; ({ const Value t226404[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t226403, NM(53), SITE(142619), t226404, uint32_t(3)); }); })}), 3.4, P14_92320, D9_92319);
(void)f15746(listed({({ const Value t226405 = D9_92319; ({ const Value t226406[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t226405, NM(53), SITE(142620), t226406, uint32_t(3)); }); }), ({ const Value t226407 = D9_92319; ({ const Value t226408[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t226407, NM(53), SITE(142621), t226408, uint32_t(3)); }); })}), 3.2, P14_92320, D9_92319);
return undefined;
}
// crank4 136127
Value w15768(const Call& c) { (void)c;     Value D9_92400 = c[0]; Value b_92401 = c[1]; Value h4_92402 = c[2]; Value x_92403 = c[3]; Value y_92404 = c[4]; Value t226808 = c[5]; if (t226808.undef()) t226808 = TX(2549); Value col_92405 = t226808; Value t226809 = c[6]; if (t226809.undef()) t226809 = TX(1424); Value tip2_92406 = t226809; 
(void)({ const Value t226810 = D9_92400; ({ const Value t226811[] = {({ const Value t226812 = D9_92400; ({ const Value t226813[] = {b_92401, h4_92402, Value(2.4)}; invoke(t226812, NM(15), SITE(142809), t226813, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226810, NM(181), SITE(142810), t226811, uint32_t(4)); }); });
(void)({ const Value t226814 = D9_92400; ({ const Value t226815[] = {({ const Value t226816 = D9_92400; ({ const Value t226817[] = {b_92401, h4_92402, Value(2.4)}; invoke(t226816, NM(15), SITE(142811), t226817, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226814, NM(47), SITE(142812), t226815, uint32_t(5)); }); });
(void)({ const Value t226818 = D9_92400; ({ const Value t226819[] = {listed({listed({b_92401, h4_92402}), listed({add(b_92401, x_92403), add(h4_92402, y_92404)})}), Value(1.7), col_92405, Value(1.0), Value(3.0)}; invoke(t226818, NM(183), SITE(142813), t226819, uint32_t(5)); }); });
(void)({ const Value t226820 = D9_92400; ({ const Value t226821[] = {listed({listed({Value((num(b_92401) - 0.3)), h4_92402}), listed({Value((num(add(b_92401, x_92403)) - 0.3)), add(h4_92402, y_92404)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226820, NM(183), SITE(142814), t226821, uint32_t(5)); }); });
(void)({ const Value t226822 = D9_92400; ({ const Value t226823[] = {({ const Value t226824 = D9_92400; ({ const Value t226825[] = {add(b_92401, x_92403), add(h4_92402, y_92404), Value(2.0)}; invoke(t226824, NM(15), SITE(142815), t226825, uint32_t(3)); }); }), tip2_92406, Value(1.0), Value(6.0)}; invoke(t226822, NM(181), SITE(142816), t226823, uint32_t(4)); }); });
(void)({ const Value t226826 = D9_92400; ({ const Value t226827[] = {({ const Value t226828 = D9_92400; ({ const Value t226829[] = {add(b_92401, x_92403), add(h4_92402, y_92404), Value(2.0)}; invoke(t226828, NM(15), SITE(142817), t226829, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226826, NM(47), SITE(142818), t226827, uint32_t(5)); }); });
return undefined;
}
// function 136999
Value w15840(const Call& c) { (void)c;     Value c2_92707 = c[0]; 
return get(c2_92707, NM(539), SITE(143743));
}
// shrug 137714
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value o_92981 = c[0]; Value u_92982 = c[1]; 
double s2_92983 = ({ Value t228487 = ({ const Value t228485[] = {Value((num(u_92982) * 4.0))}; call(G.ease9_4208, undefined, t228485, uint32_t(1)); }); (num(t228487) * (1.0 - num(({ const Value t228486[] = {Value(((num(u_92982) * 4.0) - 4.4))}; call(G.ease9_4208, undefined, t228486, uint32_t(1)); })))); });
(void)({ const Value t228488[] = {o_92981, Value(G.STAND2_4228), Value((-2.0)), Value((6.0 - (10.0 * s2_92983))), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228488, uint32_t(6)); });
{ double h4_92984 = 9.0;
for (; (h4_92984 < 13.0); (void)(h4_92984 = (h4_92984 + 2.0))) {
{
(void)({ double t228492 = h4_92984; ({ const Value t228491 = ({ const Value t228490[] = {element(o_92981, h4_92984), element(get(G.SPOTS_4242, NM(924), SITE(144051)), 0.0), Value(s2_92983)}; call(G.mix13_4207, undefined, t228490, uint32_t(3)); }); put(o_92981, Value(t228492), t228491); t228491; }); });
(void)({ double t228495 = (h4_92984 + 1.0); ({ const Value t228494 = ({ const Value t228493[] = {element(o_92981, (h4_92984 + 1.0)), Value((num(element(get(G.SPOTS_4242, NM(924), SITE(144052)), 1.0)) - 0.06)), Value(s2_92983)}; call(G.mix13_4207, undefined, t228493, uint32_t(3)); }); put(o_92981, Value(t228495), t228494); t228494; }); });
}
} }
(void)({ const double t228496 = (1.0 + s2_92983); put(o_92981, Value(13.0), Value(t228496)); t228496; });
return undefined;
}
// can 137809
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value o_93027 = c[0]; Value u_93028 = c[1]; 
(void)({ const Value t228597[] = {o_93027, Value(G.STAND2_4228), Value(3.0), Value(16.0), TX(2111), TX(919)}; call(G.pose2_4244, undefined, t228597, uint32_t(6)); });
(void)({ const Value t228598 = o_93027; const Value t228599 = Value(12.0); const Value t228600 = element(t228598, t228599); const Value t228601 = add(t228600, Value((0.04 * std::sin(((num(u_93028) * G.TAU62_4201) * 2.4))))); put(t228598, t228599, t228601); t228601; });
return undefined;
}
// pickup 137814
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value o_93029 = c[0]; Value u_93030 = c[1]; Value d_93031 = c[2]; 
double s2_93032 = std::sin((num(({ const Value t228602[] = {Value((num(u_93030) / num(d_93031)))}; call(G.clamp18_4206, undefined, t228602, uint32_t(1)); })) * M_PI));
(void)({ const Value t228603[] = {o_93029, Value((G.STAND2_4228 - (0.36 * s2_93032))), Value((52.0 * s2_93032)), Value((20.0 * s2_93032)), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228603, uint32_t(6)); });
(void)({ const Value t228605 = ({ const Value t228604[] = {Value(0.05), Value(0.3), Value(s2_93032)}; call(G.mix13_4207, undefined, t228604, uint32_t(3)); }); put(o_93029, Value(9.0), t228605); t228605; });
(void)({ const Value t228607 = ({ const Value t228606[] = {Value(0.03), Value(0.36), Value(s2_93032)}; call(G.mix13_4207, undefined, t228606, uint32_t(3)); }); put(o_93029, Value(11.0), t228607); t228607; });
return undefined;
}
// walk2 138338
Value w15939(const Call& c) { (void)c;     Value x_93117 = c[0]; Value o_93118 = c[1]; 
return ({ Obj* t228885 = object(3); t228885->put(NM(918), TX(62)); t228885->put(NM(7), x_93117); copyInto(t228885, o_93118); Value{t228885}; });
}
// see3 138753
Value f15982(double d_93335) { Globals& G = *now_; 
return ({ const Value t229728[] = {Value(d_93335), Value(0.4)}; call(G.turn4_4262, undefined, t229728, uint32_t(2)); });
}
// function 138794
Value w15988(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t229740 = get(self, NM(2408), SITE(144899)); const Value t229742 = get(t229740, NM(3442), SITE(144900)); const double t229743 = (num(t229742) - 0.35); set(t229740, NM(3442), Value(t229743), SITE(144901)); t229743; });
(void)({ const Value t229744 = get(self, NM(2408), SITE(144902)); const Value t229746 = get(t229744, NM(3443), SITE(144903)); const double t229747 = (num(t229746) - 0.3); set(t229744, NM(3443), Value(t229747), SITE(144904)); t229747; });
return undefined;
}
// mix14 140218
Value w16068(const Call& c) { (void)c;     Value a2_94039 = c[0]; Value b_94040 = c[1]; Value f3_94041 = c[2]; 
return add(a2_94039, Value(((num(b_94040) - num(a2_94039)) * num(f3_94041))));
}
// set 141961
Value w16225(const Call& c) { Globals& G = *now_; (void)c;     Value k_94946 = c[0]; Value v_94947 = c[1]; 
return ({ const Value t234450[] = {add(({ const Value t234451[] = {get(G.D7_4338, NM(939), SITE(149320))}; call(G.pre_4334, undefined, t234451, uint32_t(1)); }), k_94946), v_94947}; call(G.write_4332, undefined, t234450, uint32_t(2)); });
}
// function 142272
Value w16274(const Call& c) { (void)c;   const Value t_95036 = c.fn->held_()[0]; const Value open11_95039 = c.fn->held_()[1];  const Value t234858 = listOf(c[0]); Value n3_95058 = element(t234858, 0.0); Value k_95059 = c[1]; 
return glue({TX(13930), k_95059, TX(4840), (equal(k_95059, ({ const Value t234859 = get(t_95036, NM(750), SITE(149737)); truthy(t234859) ? t234859 : Value(0.0); })) ? TX(2415) : TX(2)), TX(13924), (truthy(open11_95039) ? TX(2) : TX(13925)), TX(13931), n3_95058, TX(4841)});
}
// db 142687
Value w16311(const Call& c) { (void)c;     Value x_95166 = c[0]; 
return Value(Jpow(10.0, (num(x_95166) / 20.0)));
}
// function 142785
Value w16324(const Call& c) { (void)c;     Value v_95193 = c[0]; 
return ({ Value t235381; t235381 = get(({ const Value t235382 = get(v_95193, NM(221), SITE(150251)); if (t235382.none()) goto L235380; get(t235382, NM(128), SITE(150252)); }), NM(909), SITE(150253)); L235380: t235381; });
}
// play 143296
Value w16356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95288 = c[0]; Value g_95289 = c[1]; Value t235905 = c[2]; if (t235905.undef()) t235905 = Value(object()); const Value t235906 = t235905; needObject(t235906); Value t235907 = get(t235906, NM(554), SITE(150756)); if (t235907.undef()) t235907 = Value(0.3); Value q2_95290 = t235907; Value t235908 = get(t235906, NM(856), SITE(150757)); if (t235908.undef()) t235908 = Value(0.0); Value wait_95291 = t235908; Value t235909 = get(t235906, NM(2606), SITE(150758)); if (t235909.undef()) t235909 = Value(false); Value soon2_95292 = t235909; Value t235910 = get(t235906, NM(3399), SITE(150759)); if (t235910.undef()) t235910 = Value(0.0); Value layers_95293 = t235910; Value t235911 = get(t235906, NM(1133), SITE(150760)); if (t235911.undef()) t235911 = Value(false); Value small11_95294 = t235911; Value t235912 = get(t235906, NM(852), SITE(150761)); if (t235912.undef()) t235912 = Value(false); Value one8_95295 = t235912; Value t235913 = get(t235906, NM(3598), SITE(150762)); if (t235913.undef()) t235913 = Value(false); Value inHush_95296 = t235913; 
Value S37_95297 = ({ const Value t235914 = get(self, NM(3580), SITE(150763)); truthy(t235914) ? t235914 : Value(1.0); }); Value ask2_95298 = ({ const Value t235915 = listed({g_95289}); invoke(t235915, NM(637), SITE(150764), nullptr, uint32_t(0)); }); Value may_95299 = ({ const Value t235916 = ask2_95298; ({ const Value t235917[] = {Value(function(w16357, "", 1, {pri_95288, self}, 2))}; invoke(t235916, NM(52), SITE(150765), t235917, uint32_t(1)); }); });
(void)(g_95289 = ({ const Value t235920 = element(may_95299, double(i32(({ Value t235919 = ({ const Value t235918 = self; invoke(t235918, NM(1269), SITE(150766), nullptr, uint32_t(0)); }); (num(t235919) * num(lengthOf(may_95299, SITE(150767)))); })) | i32(0.0))); !t235920.none() ? t235920 : element(ask2_95298, 0.0); }));
Value c2_95300 = null; Value many4_95301 = undefined; Value want_95302 = undefined;
for (Walk t235921(({ const Value t235922[] = {(truthy(element(({ Value t235927 = G.KIND12_4375; element(t235927, g_95289); }), 4.0)) ? may_95299 : ({ Arr* t235923 = array(5); t235923->push(g_95289); spread(t235923, may_95299); t235923->push(({ Value t235924 = G.INSTEAD_4376; element(t235924, g_95289); })); t235923->push(({ const bool t235925 = less(pri_95288, Value(1.0), 1); !t235925 ? Value(t235925) : TX(13975); })); t235923->push(({ const bool t235926 = less(pri_95288, Value(1.0), 1); !t235926 ? Value(t235926) : TX(974); })); Value{t235923}; }))}; construct(global(NM(454), SITE(150768)), t235922, uint32_t(1)); })); t235921.next();) { Value k_95307 = t235921.now();
{
if ((!truthy(k_95307) || !truthy(({ const Value t235928 = self; ({ const Value t235929[] = {k_95307, pri_95288}; invoke(t235928, NM(1598), SITE(150769), t235929, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_95288, Value(2.0), 1) && equal(k_95307, TX(974))) && equal(element(ask2_95298, 0.0), TX(986)))) {
continue;
}
(void)(g_95289 = k_95307);
(void)(many4_95301 = element(({ Value t235930 = G.KIND12_4375; element(t235930, g_95289); }), 3.0));
(void)(want_95302 = (!truthy(many4_95301) ? Value(0.0) : (truthy(({ const Value t235933 = one8_95295; truthy(t235933) ? t235933 : small11_95294; })) ? Value(1.0) : ({ const Value t235931[] = {Value(({ Value t235932 = add(S37_95297, Value(less(q2_95290, Value(0.62), 1))); (num(t235932) - double(less(q2_95290, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4383, undefined, t235931, uint32_t(3)); }))));
if (truthy((c2_95300 = ({ const Value t235934 = self; ({ const Value t235935[] = {g_95289, want_95302, many4_95301, (truthy(one8_95295) ? Value(1.0) : add(S37_95297, Value(1.0)))}; invoke(t235934, NM(919), SITE(150770), t235935, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_95300) && less(pri_95288, Value(2.0), 1)) && equal(element(ask2_95298, 0.0), TX(986)))) {
(void)(c2_95300 = ({ const Value t235936 = self; ({ const Value t235937[] = {(g_95289 = TX(986)), Value(0.0), (many4_95301 = Value(1.0)), Value(1.0)}; invoke(t235936, NM(919), SITE(150771), t235937, uint32_t(4)); }); }));
}
if (truthy(({ const bool t235940 = (!truthy(c2_95300) && less(pri_95288, Value(2.0), 1)); !t235940 ? Value(t235940) : ({ const Value t235938 = ask2_95298; ({ const Value t235939[] = {TX(974)}; invoke(t235938, NM(277), SITE(150772), t235939, uint32_t(1)); }); }); }))) {
{
Value l_95308 = ({ Value t235942; t235942 = ({ const Value t235945 = ({ const Value t235943 = get(get(self, NM(1506), SITE(150773)), NM(3462), SITE(150774)); if (t235943.none()) goto L235941; ({ const Value t235944[] = {Value(function(w16358, "", 1, {S37_95297, self}, 2))}; invoke(t235943, NM(52), SITE(150775), t235944, uint32_t(1)); }); }); ({ const Value t235946[] = {Value(function(w16359, "", 2, {self}, 2))}; invoke(t235945, NM(67), SITE(150776), t235946, uint32_t(1)); }); }); L235941: t235942; });
if (truthy(({ Value t235948; t235948 = ({ const Value t235949 = l_95308; if (t235949.none()) goto L235947; lengthOf(t235949, SITE(150777)); }); L235947: t235948; }))) {
{
(void)(c2_95300 = element(l_95308, 0.0));
(void)(g_95289 = TX(974));
(void)(many4_95301 = Value(1.0));
(void)(want_95302 = get(c2_95300, NM(177), SITE(150778)));
(void)({ Value t235951 = get(self, NM(2877), SITE(150780)); Value t235952 = get(c2_95300, NM(49), SITE(150781)); ({ const Value t235950 = get(self, NM(336), SITE(150779)); put(t235951, t235952, t235950); t235950; }); });
}
}
}
}
if (!truthy(c2_95300)) {
return ({ Value t235954; t235954 = ({ const Value t235955 = self; const Value t235956 = get(t235955, NM(1913), SITE(150782)); if (t235956.none()) goto L235953; ({ const Value t235957[] = {made(SHAPE(2276), {get(self, NM(122), SITE(150783)), get(self, NM(336), SITE(150784)), ({ const Value t235958 = ask2_95298; ({ const Value t235959[] = {TX(1397)}; invoke(t235958, NM(17), SITE(150785), t235959, uint32_t(1)); }); }), pri_95288})}; call(t235956, t235955, t235957, uint32_t(1)); }); }); L235953: t235954; });
}
Value late3_95303 = add(wait_95291, Value((truthy(soon2_95292) ? (0.2 + (0.15 * num(({ const Value t235960 = self; invoke(t235960, NM(1269), SITE(150786), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t235961 = self; invoke(t235961, NM(1269), SITE(150787), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t235962 = self; ({ const Value t235963[] = {c2_95300, pri_95288, late3_95303, q2_95290, ({ Obj* t235964 = object(3); t235964->put(NM(3598), inHush_95296); copyInto(t235964, ({ const Value t235968 = element(({ Value t235965 = G.KIND12_4375; element(t235965, g_95289); }), 4.0); !truthy(t235968) ? t235968 : ({ const Value t235966 = self; ({ const Value t235967[] = {c2_95300}; invoke(t235966, NM(960), SITE(150788), t235967, uint32_t(1)); }); }); })); copyInto(t235964, ({ const bool t235973 = !truthy(element(({ Value t235969 = G.KIND12_4375; element(t235969, g_95289); }), 4.0)); !t235973 ? Value(t235973) : made(SHAPE(318), {Value((truthy(({ const bool t235972 = !truthy(many4_95301); t235972 ? Value(t235972) : small11_95294; })) ? (0.4 + (0.6 * num(({ const Value t235970 = self; invoke(t235970, NM(1269), SITE(150789), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t235971 = self; invoke(t235971, NM(1269), SITE(150790), nullptr, uint32_t(0)); }))))))}); })); Value{t235964}; })}; invoke(t235962, NM(3623), SITE(150791), t235963, uint32_t(5)); }); });
if (truthy(({ const Value t235975 = ({ const bool t235974 = !truthy(many4_95301); t235974 ? Value(t235974) : small11_95294; }); truthy(t235975) ? t235975 : one8_95295; }))) {
return undefined;
}
double more7_95304 = Jmin(2.0, num(({ Value t235977 = add(layers_95293, Value(((({ Value t235976 = want_95302; (num(t235976) - num(get(c2_95300, NM(177), SITE(150792)))); }) > 1.0) ? 1.0 : 0.0))); add(t235977, Value(((less(q2_95290, Value(0.8), 1) && less(S37_95297, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_95305 = Jsign(num(({ const Value t235979 = get(({ Value t235978 = get(self, NM(445), SITE(150793)); element(t235978, (num(lengthOf(get(self, NM(445), SITE(150794)), SITE(150795))) - 1.0)); }), NM(741), SITE(150796)); truthy(t235979) ? t235979 : Value(1.0); })));
{ double i_95312 = 0.0;
for (; (i_95312 < more7_95304); (i_95312 = (i_95312 + 1.0))) {
{
Value d_95313 = ({ const Value t235981 = self; ({ const Value t235982[] = {g_95289, want_95302, many4_95301}; invoke(t235981, NM(919), SITE(150797), t235982, uint32_t(3)); }); });
if (!truthy(d_95313)) {
break;
}
(void)(side7_95305 = (-side7_95305));
(void)({ const Value t235983 = self; ({ const Value t235984[] = {d_95313, pri_95288, ({ Value t235986 = add(late3_95303, Value(0.12)); add(t235986, Value((0.4 * num(({ const Value t235985 = self; invoke(t235985, NM(1269), SITE(150798), nullptr, uint32_t(0)); }))))); }), q2_95290, made(SHAPE(2277), {Value((0.4 + (0.4 * num(({ const Value t235987 = self; invoke(t235987, NM(1269), SITE(150799), nullptr, uint32_t(0)); }))))), Value(({ double t235989 = side7_95305; (t235989 * (0.3 + (0.5 * num(({ const Value t235988 = self; invoke(t235988, NM(1269), SITE(150800), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t235983, NM(3623), SITE(150801), t235984, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 143783
Value w16478(const Call& c) { Globals& G = *now_; (void)c;     Value e_95560 = c[0]; 
return Value((({ double t237126 = ({ Value t237123 = ({ const Value t237120[] = {e_95560, TX(14019), TX(1762), TX(8427), TX(14021), TX(4184), TX(6714)}; call(G.at12_4391, undefined, t237120, uint32_t(7)); }); (num(t237123) * num(({ const Value t237121 = e_95560; ({ const Value t237122[] = {Value(2.0), Value(8.0)}; invoke(t237121, NM(377), SITE(151733), t237122, uint32_t(2)); }); }))); }); (t237126 * num(add(Value(0.2), ({ const Value t237124 = e_95560; ({ const Value t237125[] = {Value(275.0), Value(140.0)}; invoke(t237124, NM(395), SITE(151734), t237125, uint32_t(2)); }); })))); }) * 0.5));
}
// function 144021
Value w16649(const Call& c) { (void)c;     Value e_95739 = c[0]; 
return Value((({ double t238158 = ({ Value t238155 = ({ const Value t238151 = e_95739; ({ const Value t238152[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t238151, NM(53), SITE(152203), t238152, uint32_t(4)); }); }); (num(t238155) * num(({ const Value t238153 = e_95739; ({ const Value t238154[] = {Value((-3.0)), Value(2.0)}; invoke(t238153, NM(377), SITE(152204), t238154, uint32_t(2)); }); }))); }); (t238158 * num(({ const Value t238156 = e_95739; ({ const Value t238157[] = {Value(55.0), Value(250.0)}; invoke(t238156, NM(395), SITE(152205), t238157, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144034
Value w16662(const Call& c) { (void)c;     Value e_95752 = c[0]; 
return Value(({ Value t238261 = ({ const Value t238257 = e_95752; ({ const Value t238258[] = {TX(155)}; invoke(t238257, NM(53), SITE(152252), t238258, uint32_t(1)); }); }); (num(t238261) * num(add(({ const Value t238259 = e_95752; ({ const Value t238260[] = {Value((-8.0)), Value(0.0)}; invoke(t238259, NM(377), SITE(152253), t238260, uint32_t(2)); }); }), Value(0.25)))); }));
}
// wave 144251
Value w16801(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_95901 = c.fn->held_()[0];  Value p_95917 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t239324[] = {({ const Value t239325[] = {Value(77.0), Value(3.0), Value((num(get(S37_95901, NM(122), SITE(152887))) / num(p_95917)))}; call(G.noise_227, undefined, t239325, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4411, undefined, t239324, uint32_t(3)); })))));
}
// function 144401
Value w16818(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_95978 = c.fn->held_()[0]; const Value b_95980 = c.fn->held_()[1];  Value i_95992 = c[0]; 
return Value((({ Value t239639 = get(i_95992, NM(85), SITE(153186)); equal(t239639, get(m3_95978, NM(826), SITE(153187))); }) && ({ double t239642 = ({ double t239641 = ({ Value t239640 = get(i_95992, NM(77), SITE(153188)); (num(t239640) - num(get(self, NM(1755), SITE(153189)))); }); Jhypot(t239641, num(get(i_95992, NM(108), SITE(153190)))); }); (t239642 < (num(b_95980) * 1.3)); })));
}
// old3 144504
Value w16834(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_96025 = c.fn->held_()[0];  Value k2_96045 = c[0]; 
return Value((num(t_96025) - num(({ const Value t239842 = ({ const Value t239840 = get(self, NM(2877), SITE(153393)); ({ const Value t239841[] = {k2_96045}; invoke(t239840, NM(176), SITE(153394), t239841, uint32_t(1)); }); }); !t239842.none() ? t239842 : Value((-1000000000.0)); }))));
}
// do 144608
Value w16853(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96106 = c.fn->held_()[0]; const Value x_96117 = c.fn->held_()[1]; const Value z2_96118 = c.fn->held_()[2]; const double L3_96108 = num(c.fn->held_()[3]);   
return ({ const Value t240028 = get(self, NM(112), SITE(153570)); ({ const Value t240029[] = {made(SHAPE(2298), {element(({ const Value t240030 = self; ({ const Value t240031[] = {k_96106}; invoke(t240030, NM(3693), SITE(153571), t240031, uint32_t(1)); }); }), 0.0), TX(1229), x_96117, z2_96118, Value(12.0), Value(Jmin(43.0, num(({ const Value t240032 = self; ({ const Value t240033[] = {Value(L3_96108), x_96117, z2_96118, Value(12.0)}; invoke(t240032, NM(3692), SITE(153572), t240033, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t240028, NM(890), SITE(153573), t240029, uint32_t(1)); }); });
}
// play 144883
Value w16877(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96214 = c[0]; 
return ({ const Value t240411 = self; ({ const Value t240412[] = {q2_96214}; invoke(t240411, NM(226), SITE(153954), t240412, uint32_t(1)); }); });
}
// takes 144976
Value w16889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96268 = c[0]; 
Value L3_96269 = ({ const Value t240614 = get(self, NM(3711), SITE(154123)); ({ const Value t240615[] = {name_96268}; invoke(t240614, NM(176), SITE(154124), t240615, uint32_t(1)); }); });
if (!truthy(L3_96269)) {
(void)({ const Value t240616 = get(self, NM(3711), SITE(154125)); ({ const Value t240617[] = {name_96268, (L3_96269 = ({ const Value t240620 = ({ const Value t240618 = global(NM(50), SITE(154126)); ({ const Value t240619[] = {get(self, NM(3578), SITE(154127))}; invoke(t240618, NM(442), SITE(154128), t240619, uint32_t(1)); }); }); ({ const Value t240621[] = {Value(function(w16890, "", 1, {name_96268, self}, 2))}; invoke(t240620, NM(52), SITE(154129), t240621, uint32_t(1)); }); }))}; invoke(t240616, NM(179), SITE(154130), t240617, uint32_t(2)); }); });
}
return L3_96269;
}
// hum 145311
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96406 = c[0]; Value t241140 = c[1]; if (t241140.undef()) t241140 = Value((-44.0)); Value dB_96407 = t241140; Value t241141 = c[2]; if (t241141.undef()) t241141 = Value(3600.0); Value top2_96408 = t241141; 
if ((!truthy(get(self, NM(119), SITE(154620))) || !truthy(get(self, NM(2329), SITE(154621))))) {
return null;
}
if (!truthy(get(self, NM(1879), SITE(154622)))) {
{
if (!truthy(get(self, NM(1964), SITE(154623)))) {
(void)({ const Value t241142 = self; ({ const Value t241143[] = {({ const Value t241144 = get(self, NM(78), SITE(154624)); !t241144.none() ? t241144 : TX(35); })}; invoke(t241142, NM(570), SITE(154625), t241143, uint32_t(1)); }); });
}
return null;
}
}
Value l_96409 = ({ const Value t241145 = self; ({ const Value t241146[] = {k_96406}; invoke(t241145, NM(904), SITE(154626), t241146, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_96409, SITE(154627))) || !truthy(({ const Value t241147 = self; invoke(t241147, NM(790), SITE(154628), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_96410 = get(self, NM(1992), SITE(154629)); Value b_96411 = Value(object());
(void)({ const Value t241150 = ({ const Value t241148 = self; ({ const Value t241149[] = {element(l_96409, 0.0)}; invoke(t241148, NM(3648), SITE(154630), t241149, uint32_t(1)); }); }); ({ const Value t241151[] = {Value(function(w16927, "", 1, {b_96411, c2_96410, l_96409, top2_96408, dB_96407, self}, 2))}; invoke(t241150, NM(1219), SITE(154631), t241151, uint32_t(1)); }); });
return Value(function(w16929, "", 0, {b_96411, self}, 2));
}
// function 146018
Value w16997(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_96710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_96708 = c.fn->held_()[1]; const Value m3_96707 = c.fn->held_()[2];  const Value t242185 = c[0]; needObject(t242185); Value k_96716 = get(t242185, NM(135), SITE(155643)); Value style_96717 = get(t242185, NM(22), SITE(155644)); Value line8_96718 = get(t242185, NM(48), SITE(155645)); 
Value q2_96719 = made(SHAPE(2349), {at14_96710->v, k_96716, (truthy(line8_96718) ? get(element(r_96708, k_96716), NM(77), SITE(155646)) : get(element(m3_96707, k_96716), NM(77), SITE(155647))), (truthy(line8_96718) ? element(G.LINES5_4439, k_96716) : element(element(G.SONGS_4438, style_96717), k_96716)), add(add((truthy(line8_96718) ? TX(14120) : TX(14115)), k_96716), TX(13996)), ({ const Value t242186 = style_96717; !t242186.none() ? t242186 : TX(512); })});
(void)(at14_96710->v = ({ Value t242189 = at14_96710->v; add(t242189, ({ Value t242188 = ({ double t242187 = G.GAP3_4440; add(Value(t242187), get(q2_96719, NM(77), SITE(155648))); }); add(t242188, Value((truthy(line8_96718) ? G.LATE4_4443 : 0.0))); })); }));
return q2_96719;
}
// load 146286
static Sleeper g17033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t242529 = true; set(self, NM(2337), Value(t242529), SITE(155978)); t242529; });
(void)({ const bool t242530 = false; set(self, NM(1879), Value(t242530), SITE(155979)); t242530; });
(void)({ const Value t242531 = Value(object()); set(self, NM(270), t242531, SITE(155980)); t242531; });
Value turn5_96827 = ({ const Value t242533 = add(({ const Value t242532 = get(self, NM(363), SITE(155981)); truthy(t242532) ? t242532 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242533, SITE(155982)); t242533; }); Value on13_96828 = Value(function(w17034, "on13", 0, {turn5_96827, self}, 2));
Box* first3_96830 = box(Value(true));
Value more7_96831 = Value(array());
Value take3_96832 = Value(function(w17036, "take3", 4, {on13_96828, Value(reinterpret_cast<uint64_t>(first3_96830), 0), self}, 2));
Value open11_96833 = Value(function(w17038, "open11", 2, {take3_96832, on13_96828, more7_96831, self}, 2));
(void)({ const Value t242534 = Value(function(w17043, "", 0, {on13_96828, take3_96832, self}, 2)); set(self, NM(147), t242534, SITE(155983)); t242534; });
if (truthy(({ Value t242536; t242536 = ({ const Value t242537 = get(self, NM(633), SITE(155984)); if (t242537.none()) goto L242535; get(t242537, NM(94), SITE(155985)); }); L242535: t242536; }))) {
{
(void)({ const Value t242538 = Value(object()); set(self, NM(167), t242538, SITE(155986)); t242538; });
(void)({ const bool t242539 = true; set(self, NM(1879), Value(t242539), SITE(155987)); t242539; });
{
Value L3_96881 = get(self, NM(1645), SITE(155988));
(void)({ const Value t242540 = null; set(self, NM(1645), t242540, SITE(155989)); t242540; });
if (truthy(({ const Value t242543 = L3_96881; !truthy(t242543) ? t242543 : Value((({ Value t242542 = ({ const Value t242541 = global(NM(1028), SITE(155990)); invoke(t242541, NM(939), SITE(155991), nullptr, uint32_t(0)); }); (num(t242542) - num(element(L3_96881, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t242544[] = {Value(function(w17047, "", 0, {L3_96881, self}, 2)), Value(600.0)}; call(global(NM(1030), SITE(155992)), undefined, t242544, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t242546 = ({ const Value t242545 = self; invoke(t242545, NM(147), SITE(155993), nullptr, uint32_t(0)); }); ({ const Value t242547[] = {Value(function(w17048, "", 1, {}, 2))}; invoke(t242546, NM(2597), SITE(155994), t242547, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t242550 = false; Value t242549; try {
(void)(co_await Wait{({ const Value t242551 = self; invoke(t242551, NM(92), SITE(155995), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t242552(({ const Value t242553 = self; invoke(t242553, NM(387), SITE(155996), nullptr, uint32_t(0)); })); t242552.next();) { Value n3_96885 = t242552.now();
if (truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242555 = ({ const Value t242554[] = {n3_96885, n3_96885}; call(open11_96833, undefined, t242554, uint32_t(2)); }); ({ const Value t242556[] = {Value(function(w17049, "", 1, {n3_96885}, 2))}; invoke(t242555, NM(2597), SITE(155997), t242556, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t242557 = first3_96830->v; !truthy(t242557) ? t242557 : call(on13_96828, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t242558[] = {element(({ const Value t242559 = self; invoke(t242559, NM(387), SITE(155998), nullptr, uint32_t(0)); }), 0.0), TX(14128)}; call(open11_96833, undefined, t242558, uint32_t(2)); })});
}
if (truthy(({ const bool t242560 = !truthy(call(on13_96828, undefined, nullptr, uint32_t(0))); t242560 ? Value(t242560) : first3_96830->v; }))) {
co_return undefined;
}
(void)({ const bool t242561 = true; set(self, NM(1879), Value(t242561), SITE(155999)); t242561; });
(void)(co_await Wait{({ const Value t242563 = ({ const Value t242562 = self; invoke(t242562, NM(147), SITE(156000), nullptr, uint32_t(0)); }); ({ const Value t242564[] = {Value(function(w17050, "", 1, {}, 2))}; invoke(t242563, NM(2597), SITE(156001), t242564, uint32_t(1)); }); })});
Value lim9_96883 = add(({ Value t242565 = G.LIMIT_4456; element(t242565, get(get(self, NM(179), SITE(156002)), NM(1041), SITE(156003))); }), Value(0.001)); Value news_96884 = Value(function(w17051, "news", 1, {lim9_96883, self}, 2));
for (Walk t242566(({ const Value t242567 = self; invoke(t242567, NM(387), SITE(156004), nullptr, uint32_t(0)); })); t242566.next();) { Value w_96894 = t242566.now();
{
Value l_96895 = ({ const Value t242576 = ({ const Value t242574 = ({ const Value t242572 = ({ const Value t242570 = ({ const Value t242568 = more7_96831; ({ const Value t242569[] = {Value(function(w17053, "", 1, {w_96894}, 2))}; invoke(t242568, NM(52), SITE(156005), t242569, uint32_t(1)); }); }); ({ const Value t242571[] = {Value(function(w17054, "", 1, {news_96884}, 2))}; invoke(t242570, NM(16), SITE(156006), t242571, uint32_t(1)); }); }); ({ const Value t242573[] = {Value(function(w17055, "", 1, {}, 2))}; invoke(t242572, NM(52), SITE(156007), t242573, uint32_t(1)); }); }); ({ const Value t242575[] = {Value(function(w17056, "", 1, {self}, 2))}; invoke(t242574, NM(16), SITE(156008), t242575, uint32_t(1)); }); }); ({ const Value t242577[] = {Value(function(w17057, "", 2, {}, 2))}; invoke(t242576, NM(67), SITE(156009), t242577, uint32_t(1)); }); });
double left_96896 = ({ double t242579 = G.HOLD2_4459; (t242579 / num(lengthOf(({ const Value t242578 = self; invoke(t242578, NM(387), SITE(156010), nullptr, uint32_t(0)); }), SITE(156011)))); }); Value one8_96897 = Value(0.0);
for (Walk t242580(l_96895); t242580.next();) { const Value t242581 = listOf(t242580.now()); Value q2_96905 = element(t242581, 0.0);
{
if (!truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t242582 = element(q2_96905, 4.0); !truthy(t242582) ? t242582 : one8_96897; }))) {
continue;
}
Value sec7_96906 = ({ const Value t242583 = element(q2_96905, 2.0); ({ const Value t242584[] = {Value(function(w17058, "", 2, {}, 2)), Value(0.0)}; invoke(t242583, NM(498), SITE(156012), t242584, uint32_t(2)); }); });
if (less(sec7_96906, Value(left_96896), 1)) {
continue;
}
(void)(left_96896 = (left_96896 - num(sec7_96906)));
(void)({ Value t242585 = one8_96897; if (!truthy(t242585)) { t242585 = element(q2_96905, 4.0); one8_96897 = t242585; } t242585; });
(void)(co_await Wait{({ Arr* t242586 = array(1); spread(t242586, ({ const Value t242587 = q2_96905; ({ const Value t242588[] = {Value(0.0), Value(4.0)}; invoke(t242587, NM(211), SITE(156013), t242588, uint32_t(2)); }); })); const Value t242586r = call(take3_96832, undefined, t242586->a, uint32_t(t242586->n)); keep(t242586); t242586r; })});
}
}
}
}
}
 catch (Thrown& t242548) { t242550 = true; t242549 = t242548.v; } if (t242550) { Value e_96909 = t242549;
(void)({ const Value t242589 = global(NM(2281), SITE(156014)); ({ const Value t242590[] = {TX(14129), e_96909}; invoke(t242589, NM(36), SITE(156015), t242590, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// figures 146548
Value w17115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_97045 = c[0]; Value kmh_97046 = c[1]; Value t243156 = c[2]; if (t243156.undef()) t243156 = Value(false); Value loud_97047 = t243156; Value t243157 = c[3]; if (t243157.undef()) t243157 = Value(false); Value calm2_97048 = t243157; 
double c2_97049 = Jround((num(sec7_97045) * 100.0)); double a2_97050 = std::floor((c2_97049 / 100.0)); double z_97051 = Jmod(c2_97049, 100.0); double v_97052 = Jround((num(kmh_97046) * num(get(G.U_21, NM(135), SITE(156415))))); Value unit3_97053 = (less(get(G.U_21, NM(135), SITE(156416)), Value(1.0), 0) ? TX(659) : TX(5104)); double h4_97054 = std::floor((v_97052 / 100.0)); Value ways2_97055 = Value(array());
Value sp_97056 = ((!(v_97052 >= 10.0) || (v_97052 >= 500.0)) ? null : (truthy(h4_97054) ? (truthy(Jmod(v_97052, 100.0)) ? listed({add(TX(522), Value(h4_97054)), add(TX(1391), Value(Jmod(v_97052, 100.0))), unit3_97053}) : listed({add(TX(522), Value(h4_97054)), TX(14137), unit3_97053})) : listed({TX(2491), add(TX(1391), Value(v_97052)), unit3_97053}))); bool t_97057 = ((a2_97050 >= 1.0) && (a2_97050 <= 60.0));
if (truthy(({ const bool t243158 = t_97057; !t243158 ? Value(t243158) : sp_97056; }))) {
(void)({ const Value t243159 = ways2_97055; ({ const Value t243160[] = {({ Arr* t243161 = array(4); t243161->push(add(TX(1433), Value(a2_97050))); t243161->push(add(TX(1393), Value(z_97051))); t243161->push(Value(0.12)); spread(t243161, sp_97056); Value{t243161}; }), ({ Arr* t243162 = array(4); t243162->push(add(TX(1433), Value(a2_97050))); t243162->push(add(TX(1391), Value(z_97051))); t243162->push(Value(0.3)); spread(t243162, sp_97056); Value{t243162}; })}; invoke(t243159, NM(2), SITE(156417), t243160, uint32_t(2)); }); });
}
if (t_97057) {
(void)({ const Value t243163 = ways2_97055; ({ const Value t243164[] = {listed({add(TX(1433), Value(a2_97050)), add(TX(1391), Value(z_97051))})}; invoke(t243163, NM(2), SITE(156418), t243164, uint32_t(1)); }); });
}
return made(SHAPE(2360), {calm2_97048, (truthy(loud_97047) ? ways2_97055 : ({ Arr* t243165 = array(2); spread(t243165, ({ const Value t243166 = ways2_97055; ({ const Value t243167[] = {Value(function(w17116, "", 1, {}, 2))}; invoke(t243166, NM(16), SITE(156419), t243167, uint32_t(1)); }); })); spread(t243165, ways2_97055); Value{t243165}; }))});
}
// function 148467
Value w17294(const Call& c) { (void)c;   const Value f3_98085 = c.fn->held_()[0];  Value v_98088 = c[0]; Value i_98089 = c[1]; 
return Value(Jmin(250.0, (num(v_98088) * num(element(f3_98085, i_98089)))));
}
// walk 149616
Value w17403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98539 = c[0]; 
if (truthy(({ const bool t247398 = !truthy(get(self, NM(2380), SITE(160323))); t247398 ? Value(t247398) : get(self, NM(924), SITE(160324)); }))) {
return Value(false);
}
return ({ const Value t247399 = get(self, NM(873), SITE(160325)); ({ const Value t247400[] = {kind3_98539}; invoke(t247399, NM(2574), SITE(160326), t247400, uint32_t(1)); }); });
}
// guide 149834
Value w17418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_98616 = c[0]; 
if (equal(({ const Value t247798 = ({ Value t247795; t247795 = ({ const Value t247797 = get(({ const Value t247796 = get(self, NM(3527), SITE(160810)); invoke(t247796, NM(3810), SITE(160811), nullptr, uint32_t(0)); }), NM(2327), SITE(160812)); if (t247797.none()) goto L247794; get(t247797, NM(79), SITE(160813)); }); L247794: t247795; }); !t247798.none() ? t247798 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_98617 = !truthy(({ Value t247800; t247800 = ({ const Value t247801 = get(self, NM(3813), SITE(160814)); if (t247801.none()) goto L247799; get(t247801, NM(1735), SITE(160815)); }); L247799: t247800; })); Value D9_98618 = get(self, NM(883), SITE(160816)); Value f3_98619 = get(self, NM(441), SITE(160817)); Value n3_98620 = get(self, NM(79), SITE(160818)); Value fresh4_98621 = ({ const Value t247804 = n3_98620; !truthy(t247804) ? t247804 : Value(({ double t247803 = ({ Value t247802 = get(self, NM(123), SITE(160819)); (num(t247802) - num(get(n3_98620, NM(122), SITE(160820)))); }); less(Value(t247803), get(n3_98620, NM(151), SITE(160821)), 0); })); }); Value booked_98622 = ({ const Value t247806 = ({ const Value t247805 = get(D9_98618, NM(363), SITE(160822)); !truthy(t247805) ? t247805 : Value(!truthy(get(D9_98618, NM(431), SITE(160823)))); }); !truthy(t247806) ? t247806 : Value(!equal(get(f3_98619, NM(520), SITE(160824)), TX(13966))); }); bool rest5_98623 = equal(({ Value t247808; t247808 = ({ const Value t247809 = get(f3_98619, NM(522), SITE(160825)); if (t247809.none()) goto L247807; get(t247809, NM(56), SITE(160826)); }); L247807: t247808; }), TX(41)); Value key7_98624 = (rest5_98623 ? TX(14232) : TX(14233));
Value k_98626 = (truthy(booked_98622) ? TX(14234) : (truthy(({ const Value t247810 = fresh4_98621; !truthy(t247810) ? t247810 : Value(!equal(get(n3_98620, NM(135), SITE(160828)), TX(2415))); })) ? get(n3_98620, NM(135), SITE(160827)) : TX(2)));
if (!truthy(k_98626)) {
return null;
}
Value next3_98627 = (equal(k_98626, TX(203)) ? ({ const Value t247811 = get(self, NM(119), SITE(160829)); ({ const Value t247812[] = {get(self, NM(1755), SITE(160830)), TX(40)}; invoke(t247811, NM(398), SITE(160831), t247812, uint32_t(2)); }); }) : (equal(k_98626, TX(14231)) ? ({ const Value t247813 = get(self, NM(119), SITE(160832)); ({ const Value t247814[] = {add(get(n3_98620, NM(100), SITE(160833)), Value(1.0)), get(n3_98620, NM(56), SITE(160834))}; invoke(t247813, NM(398), SITE(160835), t247814, uint32_t(2)); }); }) : null));
if (equal(k_98626, TX(14231))) {
return f17419(glue({TX(14235), (truthy(next3_98627) ? glue({TX(14236), ({ const Value t247815[] = {Value(({ double t247817 = ({ Value t247816 = get(next3_98627, NM(77), SITE(160836)); (num(t247816) - num(get(G.STOP_674, NM(100), SITE(160837)))); }); (t247817 - num(get(self, NM(1755), SITE(160838)))); }))}; call(far7_98616, undefined, t247815, uint32_t(1)); }), TX(14237)}) : TX(14238))}), TX(4967), undefined, rest5_98623, n3_98620);
}
if (truthy(({ const Value t247819 = ({ const Value t247818 = booked_98622; !truthy(t247818) ? t247818 : fresh4_98621; }); !truthy(t247819) ? t247819 : Value(equal(get(n3_98620, NM(135), SITE(160839)), TX(2415))); }))) {
return f17419(glue({TX(14239), key7_98624, TX(14240)}), TX(2786), undefined, rest5_98623, n3_98620);
}
if (equal(k_98626, TX(14234))) {
return f17419(glue({TX(14241), ({ const Value t247820[] = {get(f3_98619, NM(3788), SITE(160840))}; call(far7_98616, undefined, t247820, uint32_t(1)); }), (truthy(({ Value t247822; t247822 = ({ const Value t247823 = get(self, NM(3817), SITE(160841)); if (t247823.none()) goto L247821; get(t247823, NM(97), SITE(160842)); }); L247821: t247822; })) ? TX(14242) : TX(2))}), TX(2786), undefined, rest5_98623, n3_98620);
}
return (equal(k_98626, TX(1422)) ? f17419(glue({TX(14243), (auto3_98617 ? (rest5_98623 ? TX(14244) : TX(14245)) : (rest5_98623 ? TX(14246) : TX(14247)))}), TX(2786), Value(false), rest5_98623, n3_98620) : (equal(k_98626, TX(3235)) ? f17419(TX(14248), TX(2), undefined, rest5_98623, n3_98620) : f17419(glue({TX(14249), (truthy(next3_98627) ? glue({TX(14250), ({ const Value t247824[] = {Value(({ Value t247825 = get(next3_98627, NM(77), SITE(160843)); (num(t247825) - num(get(self, NM(1755), SITE(160844)))); }))}; call(far7_98616, undefined, t247824, uint32_t(1)); })}) : TX(14251))}), TX(2), undefined, rest5_98623, n3_98620)));
}
// ease12 150395
Value w17484(const Call& c) { (void)c;     Value a2_98920 = c[0]; Value b_98921 = c[1]; Value x_98922 = c[2]; 
double u_98923 = Jmax(0.0, Jmin(1.0, ({ double t248725 = (num(x_98922) - num(a2_98920)); (t248725 / (num(b_98921) - num(a2_98920))); })));
return Value(((u_98923 * u_98923) * (3.0 - (2.0 * u_98923))));
}
// function 150621
Value w17510(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98999 = c.fn->held_()[0];  Value c2_99004 = c[0]; 
return ({ const Value t249007 = self; ({ const Value t249008[] = {p_98999, c2_99004}; invoke(t249007, NM(1631), SITE(162112), t249008, uint32_t(2)); }); });
}
// act 152032
Value w17712(const Call& c) { (void)c;     Value x_99261 = c[0]; 
(void)({ const double t249462 = 1.0; set(get(x_99261, NM(181), SITE(162584)), NM(2005), Value(t249462), SITE(162585)); t249462; });
return undefined;
}
// none 152298
Value w17775(const Call& c) { (void)c;      
return TX(15240);
}
// tease 152337
Value w17791(const Call& c) { (void)c;      
return TX(15293);
}
// price 154532
Value w18198(const Call& c) { (void)c;      
return Value(400.0);
}
// NOTYOURS 155449
Value w18248(const Call& c) { (void)c;     Value c2_100168 = c[0]; 
return (equal(get(c2_100168, NM(2087), SITE(164364)), TX(2453)) ? TX(15679) : TX(15680));
}
// function 155543
Value w18255(const Call& c) { Globals& G = *now_; (void)c;     const Value t251674 = listOf(c[0]); Value k_100184 = element(t251674, 0.0); Value x_100185 = element(t251674, 1.0); 
return listed({k_100184, ({ const Value t251675[] = {x_100185}; call(G.renamed_4846, undefined, t251675, uint32_t(1)); })});
}
// function 155775
Value w18331(const Call& c) { (void)c;     Value x_100348 = c[0]; 
return element(x_100348, 1.0);
}
// function 155804
Value w18362(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1]; const Value off3_100401 = c.fn->held_()[2];  Value h4_100405 = c[0]; 
Value have2_100406 = ({ const Value t252770 = ({ const Value t252769 = get(s2_100366, NM(3116), SITE(165527)); truthy(t252769) ? t252769 : Value(array()); }); ({ const Value t252771[] = {get(h4_100405, NM(115), SITE(165528))}; invoke(t252770, NM(277), SITE(165529), t252771, uint32_t(1)); }); });
return ({ const Value t252772[] = {get(h4_100405, NM(64), SITE(165530)), listed({TX(315), get(c2_100369, NM(49), SITE(165531)), get(h4_100405, NM(115), SITE(165532))}), made(SHAPE(2534), {get(h4_100405, NM(115), SITE(165533)), (truthy(have2_100406) ? Value(0.0) : get(h4_100405, NM(477), SITE(165534))), ({ const Value t252774 = glue({({ const Value t252773 = get(h4_100405, NM(476), SITE(165535)); truthy(t252773) ? t252773 : TX(2); }), (truthy(have2_100406) ? TX(16026) : TX(2))}); invoke(t252774, NM(1056), SITE(165536), nullptr, uint32_t(0)); }), off3_100401})}; call(G.ch_4861, undefined, t252772, uint32_t(3)); });
}
// function 156254
Value w18488(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_100692 = c.fn->held_()[0]; const Value S37_100691 = c.fn->held_()[1]; const Value car3_100688 = c.fn->held_()[2]; const Value broke_100689 = c.fn->held_()[3];   
Value t2_100695 = get(host4_100692, NM(939), SITE(166634));
if ((({ Value t253679 = get(S37_100691, NM(2321), SITE(166635)); equal(t253679, get(car3_100688, NM(110), SITE(166636))); }) && (less(get(t2_100695, NM(1840), SITE(166637)), Value(0.0), 2) || less(get(t2_100695, NM(1847), SITE(166638)), Value(0.0), 2)))) {
{
(void)({ const Value t253680[] = {get(self, NM(193), SITE(166640))}; call(global(NM(2335), SITE(166639)), undefined, t253680, uint32_t(1)); });
(void)({ const Value t253681[] = {Value(function(w18489, "", 0, {S37_100691, broke_100689}, 2)), Value(2600.0)}; call(global(NM(1030), SITE(166641)), undefined, t253681, uint32_t(2)); });
}
}
return undefined;
}
// function 156842
Value w18522(const Call& c) { (void)c;     Value c2_100741 = c[0]; 
return ({ const Value t253783 = c2_100741; ({ const Value t253784[] = {TX(3793), Value(function(w18523, "", 1, {c2_100741}, 2))}; invoke(t253783, NM(2212), SITE(166742), t253784, uint32_t(2)); }); });
}
// function 158250
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101195 = c[0]; 
Value d_101196 = ({ const Value t254941[] = {({ const Value t254942 = get(get(c2_101195, NM(77), SITE(167681)), NM(102), SITE(167682)); !t254942.none() ? t254942 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t254941, uint32_t(1)); });
if (truthy(({ const bool t254943 = less(d_101196, Value(0.5), 0); t254943 ? Value(t254943) : get(get(c2_101195, NM(77), SITE(167683)), NM(488), SITE(167684)); }))) {
return undefined;
}
Value x_101197 = get(c2_101195, NM(7), SITE(167685)); Value w_101198 = get(get(get(c2_101195, NM(633), SITE(167686)), NM(53), SITE(167687)), NM(3929), SITE(167688)); Value a2_101199 = ({ const Value t254944 = c2_101195; ({ const Value t254945[] = {add(get(w_101198, NM(7), SITE(167689)), Value(0.1))}; invoke(t254944, NM(83), SITE(167690), t254945, uint32_t(1)); }); }); Value b_101200 = ({ const Value t254946 = c2_101195; ({ const Value t254947[] = {({ Value t254948 = get(w_101198, NM(7), SITE(167691)); add(t254948, get(w_101198, NM(4), SITE(167692))); })}; invoke(t254946, NM(83), SITE(167693), t254947, uint32_t(1)); }); }); double Y_101201 = ({ Value t254951 = get(get(c2_101195, NM(2206), SITE(167694)), NM(88), SITE(167695)); (num(t254951) - ({ Value t254950 = ({ Value t254949 = get(w_101198, NM(8), SITE(167696)); add(t254949, get(w_101198, NM(182), SITE(167697))); }); (num(t254950) * num(get(get(c2_101195, NM(2206), SITE(167698)), NM(135), SITE(167699)))); })); }); Value k_101202 = get(get(c2_101195, NM(2206), SITE(167700)), NM(135), SITE(167701));
(void)({ const Value t254952 = glue({TX(16342), Value((0.12 * num(d_101196))), TX(21)}); set(x_101197, NM(25), t254952, SITE(167702)); t254952; });
(void)({ const Value t254953 = x_101197; invoke(t254953, NM(159), SITE(167703), nullptr, uint32_t(0)); });
(void)({ const Value t254954 = x_101197; ({ const Value t254955[] = {a2_101199, Value(Y_101201)}; invoke(t254954, NM(166), SITE(167704), t254955, uint32_t(2)); }); });
(void)({ const Value t254956 = x_101197; ({ const Value t254957[] = {b_101200, Value(Y_101201)}; invoke(t254956, NM(165), SITE(167705), t254957, uint32_t(2)); }); });
(void)({ const Value t254958 = x_101197; ({ const Value t254959[] = {add(b_101200, Value((1.7 * num(k_101202)))), get(get(c2_101195, NM(2206), SITE(167706)), NM(8), SITE(167707))}; invoke(t254958, NM(165), SITE(167708), t254959, uint32_t(2)); }); });
(void)({ const Value t254960 = x_101197; ({ const Value t254961[] = {add(a2_101199, Value((1.2 * num(k_101202)))), get(get(c2_101195, NM(2206), SITE(167709)), NM(8), SITE(167710))}; invoke(t254960, NM(165), SITE(167711), t254961, uint32_t(2)); }); });
(void)({ const Value t254962 = x_101197; invoke(t254962, NM(164), SITE(167712), nullptr, uint32_t(0)); });
(void)({ const Value t254963 = x_101197; invoke(t254963, NM(161), SITE(167713), nullptr, uint32_t(0)); });
{ double n3_101203 = 0.0;
for (; (n3_101203 < 18.0); (n3_101203 = (n3_101203 + 1.0))) {
{
const Value t254966 = listOf(({ Value t254965 = get(c2_101195, NM(122), SITE(167714)); f59(t254965, Value(0.02), Value(n3_101203), Value(11.0)); })); Value u_101204 = element(t254966, 0.0); Value r_101205 = element(t254966, 1.0);
(void)({ const Value t254967 = glue({TX(16204), Value((0.6 * std::sin((num(u_101204) * M_PI)))), TX(21)}); set(x_101197, NM(25), t254967, SITE(167715)); t254967; });
(void)({ const Value t254968 = x_101197; ({ const Value t254969[] = {({ Value t254973 = ({ const Value t254970[] = {a2_101199, add(b_101200, Value((1.3 * num(k_101202)))), ({ const Value t254971[] = {Value(1.0)}; call(r_101205, undefined, t254971, uint32_t(1)); })}; call(G.mix22_4947, undefined, t254970, uint32_t(3)); }); add(t254973, Value(((std::sin(({ double t254972 = (num(get(c2_101195, NM(122), SITE(167716))) * 0.3); (t254972 + n3_101203); })) * 0.06) * num(k_101202)))); }), ({ const Value t254974[] = {Value(Y_101201), get(get(c2_101195, NM(2206), SITE(167717)), NM(8), SITE(167718)), u_101204}; call(G.mix22_4947, undefined, t254974, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t254968, NM(44), SITE(167719), t254969, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 158341
Value w18742(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101254 = c.fn->held_()[0];  Value p2_101260 = c[0]; 
(void)({ const Value t255117[] = {p2_101260, made(SHAPE(771), {get(c2_101254, NM(122), SITE(167852))})}; call(G.mouse_1548, undefined, t255117, uint32_t(2)); });
(void)({ const Value t255118 = p2_101260; ({ const Value t255119[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4263), TX(3987), Value(0.003)}; invoke(t255118, NM(126), SITE(167853), t255119, uint32_t(7)); }); });
return undefined;
}
// weeks 158396
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101304 = c[0]; Value s2_101305 = c[1]; Value L3_101306 = c[2]; 
return made(SHAPE(2576), {Value((1.0 + Jmod(num(s2_101305), 5.0))), Value(Jmod(num(s2_101305), num(lengthOf(G.SAID_4979, SITE(167899))))), Value(Jmod(((num(s2_101305) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_101305), 20.0))), Value((1.0 + Jmod(num(s2_101305), 14.0))), ({ Value t255179 = listed({TX(2), TX(16358), TX(4310), TX(16359), TX(16360), TX(2)}); element(t255179, Jmod(num(s2_101305), 6.0)); })});
}
// function 158512
Value w18770(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101362 = c.fn->held_()[0]; const Value x_101360 = c.fn->held_()[1]; const Value a2_101361 = c.fn->held_()[2];  Value p_101363 = c[0]; 
double y_101364 = (1.42 + (0.24 * std::sin((num(t_101362) * 7.0))));
(void)({ const Value t255279[] = {p_101363, listed({x_101360, Value((G.BEAM2_4959 - 0.24))}), listed({a2_101361, Value(y_101364)})}; call(G.chain_1523, undefined, t255279, uint32_t(3)); });
(void)({ const Value t255280[] = {p_101363, listed({a2_101361, Value(y_101364)}), listed({add(a2_101361, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_101362) * 7.0)))))})}; call(G.chain_1523, undefined, t255280, uint32_t(3)); });
return undefined;
}
// function 158627
Value w18792(const Call& c) { (void)c;     Value q2_101406 = c[0]; 
return Value(!equal(get(q2_101406, NM(1901), SITE(168090)), Value(0.0)));
}
// function 158658
Value w18804(const Call& c) { (void)c;   const Value P14_101429 = c.fn->held_()[0]; const Value t_101432 = c.fn->held_()[1];  Value p_101433 = c[0]; 
return ({ const Value t255505 = p_101433; ({ const Value t255506[] = {add(get(P14_101429, NM(447), SITE(168147)), Value(0.36)), Value(1.5), Value(function(w18805, "", 1, {t_101432}, 2))}; invoke(t255505, NM(431), SITE(168148), t255506, uint32_t(3)); }); });
}
// function 159907
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101720 = c[0]; 
const Value t256380 = c2_101720; needObject(t256380); Value P14_101721 = get(t256380, NM(633), SITE(168771)); Value V3_101722 = get(t256380, NM(2206), SITE(168772)); Value X_101723 = get(t256380, NM(83), SITE(168773)); Value s2_101724 = get(t256380, NM(77), SITE(168774)); Value t_101725 = get(t256380, NM(122), SITE(168775));
if (truthy(({ const Value t256383 = get(s2_101724, NM(3946), SITE(168776)); truthy(t256383) ? t256383 : Value(less(({ const Value t256381[] = {({ const Value t256382 = get(s2_101724, NM(102), SITE(168777)); !t256382.none() ? t256382 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256381, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_101726 = (num(t_101725) * 3.1); Value tube7_101727 = ({ const Value t256384[] = {get(P14_101721, NM(200), SITE(168778)), TX(4197)}; call(G.has8_5052, undefined, t256384, uint32_t(2)); }); Value m3_101728 = (truthy(tube7_101727) ? Value((num(get(P14_101721, NM(128), SITE(168779))) - 1.15)) : get(P14_101721, NM(257), SITE(168780)));
(void)({ const Value t256385 = get(c2_101720, NM(221), SITE(168781)); ({ const Value t256386[] = {({ const Value t256387[] = {add(m3_101728, Value(((0.22 * std::sin(a2_101726)) * std::cos((num(t_101725) * 0.7)))))}; call(X_101723, undefined, t256387, uint32_t(1)); }), Value(({ Value t256390 = get(V3_101722, NM(88), SITE(168782)); (num(t256390) - ({ double t256389 = (({ double t256388 = G.HIGH8_5044; (t256388 - (truthy(tube7_101727) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_101726 * 1.7)))); (t256389 * num(get(V3_101722, NM(135), SITE(168783)))); })); })), Value(function(w18960, "", 1, {t_101725}, 2))}; invoke(t256385, NM(53), SITE(168784), t256386, uint32_t(3)); }); });
return undefined;
}
// function 161397
Value w19178(const Call& c) { Globals& G = *now_; (void)c;   const Value col_102278 = c.fn->held_()[0]; const Value q2_102277 = c.fn->held_()[1]; const Value down5_102279 = c.fn->held_()[2];  Value x_102280 = c[0]; Value V3_102281 = c[1]; Value X_102282 = c[2]; 
Value k_102283 = get(V3_102281, NM(135), SITE(169722)); Value c2_102284 = ({ const Value t257851[] = {col_102278}; call(G.rgb9_5138, undefined, t257851, uint32_t(1)); }); Value gx_102285 = ({ const Value t257852[] = {Value(({ Value t257853 = get(q2_102277, NM(7), SITE(169723)); (num(t257853) - G.GAP4_5136); }))}; call(X_102282, undefined, t257852, uint32_t(1)); }); double y_102286 = ({ Value t257854 = get(V3_102281, NM(8), SITE(169724)); (num(t257854) - (num(get(q2_102277, NM(8), SITE(169725))) * num(k_102283))); }); Value tx_102287 = ({ const Value t257855[] = {get(q2_102277, NM(7), SITE(169726))}; call(X_102282, undefined, t257855, uint32_t(1)); }); double h4_102288 = ((G.FAN_5137 / 2.0) * num(k_102283)); Value g_102289 = ({ const Value t257856 = x_102280; ({ const Value t257857[] = {gx_102285, Value(0.0), tx_102287, Value(0.0)}; invoke(t257856, NM(265), SITE(169727), t257857, uint32_t(4)); }); });
(void)({ const Value t257858 = g_102289; ({ const Value t257859[] = {Value(0.0), f19179(0.9, c2_102284)}; invoke(t257858, NM(43), SITE(169728), t257859, uint32_t(2)); }); });
(void)({ const Value t257860 = g_102289; ({ const Value t257861[] = {Value(0.25), f19179(0.42, c2_102284)}; invoke(t257860, NM(43), SITE(169729), t257861, uint32_t(2)); }); });
(void)({ const Value t257862 = g_102289; ({ const Value t257863[] = {Value(1.0), f19179(0.1, c2_102284)}; invoke(t257862, NM(43), SITE(169730), t257863, uint32_t(2)); }); });
(void)({ const Value t257864 = g_102289; set(x_102280, NM(25), t257864, SITE(169731)); t257864; });
(void)({ const Value t257865 = x_102280; invoke(t257865, NM(159), SITE(169732), nullptr, uint32_t(0)); });
(void)({ const Value t257866 = x_102280; ({ const Value t257867[] = {gx_102285, Value((y_102286 - (0.008 * num(k_102283))))}; invoke(t257866, NM(166), SITE(169733), t257867, uint32_t(2)); }); });
(void)({ const Value t257868 = x_102280; ({ const Value t257869[] = {tx_102287, Value((y_102286 - h4_102288))}; invoke(t257868, NM(165), SITE(169734), t257869, uint32_t(2)); }); });
(void)({ const Value t257870 = x_102280; ({ const Value t257871[] = {add(tx_102287, Value((0.035 * num(k_102283)))), Value(y_102286), tx_102287, Value((y_102286 + h4_102288))}; invoke(t257870, NM(212), SITE(169735), t257871, uint32_t(4)); }); });
(void)({ const Value t257872 = x_102280; ({ const Value t257873[] = {gx_102285, Value((y_102286 + (0.008 * num(k_102283))))}; invoke(t257872, NM(165), SITE(169736), t257873, uint32_t(2)); }); });
(void)({ const Value t257874 = x_102280; invoke(t257874, NM(164), SITE(169737), nullptr, uint32_t(0)); });
(void)({ const Value t257875 = x_102280; invoke(t257875, NM(161), SITE(169738), nullptr, uint32_t(0)); });
{ double n3_102292 = 0.0;
for (; (n3_102292 < 7.0); (n3_102292 = (n3_102292 + 1.0))) {
{
Value u_102293 = ({ Value t257877 = get(q2_102277, NM(122), SITE(169739)); f58(t257877, 1.5, n3_102292, Value(7.0), undefined); }); double r_102294 = ((0.06 + (0.2 * num(u_102293))) * num(k_102283)); double s2_102295 = std::sin((n3_102292 * 2.7));
(void)({ Value t257878 = add(tx_102287, Value((((0.02 - (num(u_102293) * 0.34)) + (0.1 * s2_102295)) * num(k_102283)))); double t257879 = (y_102286 + (((s2_102295 * 0.16) + (truthy(down5_102279) ? (num(u_102293) * num(add(get(q2_102277, NM(8), SITE(169740)), Value(0.1)))) : ((-num(u_102293)) * 0.18))) * num(k_102283))); f1760(x_102280, t257878, Value(t257879), Value(r_102294), Value(r_102294), c2_102284, Value((0.24 * (1.0 - num(u_102293))))); });
}
} }
return undefined;
}
// paint 161949
Value w19205(const Call& c) { (void)c;     Value c2_102369 = c[0]; 
return f5739(c2_102369);
}
// about 162248
Value w19208(const Call& c) { Globals& G = *now_; (void)c;     Value who4_102373 = c[0]; Value when_102374 = c[1]; 
return ({ const Value t257969 = ({ const Value t257967 = G.LINES7_5166; ({ const Value t257968[] = {Value(function(w19209, "", 1, {who4_102373, when_102374}, 2))}; invoke(t257967, NM(52), SITE(169812), t257968, uint32_t(1)); }); }); ({ const Value t257970[] = {Value(function(w19210, "", 1, {}, 2))}; invoke(t257969, NM(16), SITE(169813), t257970, uint32_t(1)); }); });
}
// load 163116
static Sleeper g19383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_102810 = c[0]; Value room8_102811 = c[1]; Value only2_102812 = c[2]; 
Box* miss_102821 = box();
Value get_102813 = Value(function(w19384, "get", 2, {}, 2)); Value I2_102814 = ({ const Value t259127 = self; Value t259126 = get(t259127, NM(3966), SITE(170796)); if (!truthy(t259126)) { t259126 = get((co_await Wait{({ const Value t259128[] = {add(get(self, NM(3965), SITE(170798)), TX(16721)), TX(16722)}; call(get_102813, undefined, t259128, uint32_t(2)); })}), NM(3578), SITE(170799)); set(t259127, NM(3966), t259126, SITE(170797)); } t259126; }); Value mine5_102816 = (truthy(only2_102812) ? ({ const Value t259130 = ({ Arr* t259129 = array(1); spread(t259129, only2_102812); Value{t259129}; }); ({ const Value t259131[] = {Value(function(w19387, "", 1, {I2_102814}, 2))}; invoke(t259130, NM(472), SITE(170800), t259131, uint32_t(1)); }); }) : ({ const Value t259132 = global(NM(50), SITE(170801)); ({ const Value t259133[] = {I2_102814}; invoke(t259132, NM(442), SITE(170802), t259133, uint32_t(1)); }); })); Value s2_102817 = get(self, NM(121), SITE(170803)); Value new__102818 = Value(function(w19388, "new_", 1, {self}, 2));
Value l_102819 = ({ const Value t259135 = ({ const Value t259134[] = {mine5_102816}; call(new__102818, undefined, t259134, uint32_t(1)); }); ({ const Value t259136[] = {Value(function(w19390, "", 2, {I2_102814}, 2))}; invoke(t259135, NM(67), SITE(170804), t259136, uint32_t(1)); }); }); Value put6_102820 = Value(function(w19391, "put6", 2, {c2_102810, Value(reinterpret_cast<uint64_t>(miss_102821), 0), self}, 2));
miss_102821->v = Value(0.0);
Value some2_102822 = Value(function(w19392, "some2", 0, {l_102819, c2_102810, get_102813, put6_102820, Value(reinterpret_cast<uint64_t>(miss_102821), 0), self}, 2));
(void)(co_await Wait{({ const Value t259137 = global(NM(2950), SITE(170805)); ({ const Value t259138[] = {listed({call(some2_102822, undefined, nullptr, uint32_t(0)), call(some2_102822, undefined, nullptr, uint32_t(0)), call(some2_102822, undefined, nullptr, uint32_t(0))})}; invoke(t259137, NM(270), SITE(170806), t259138, uint32_t(1)); }); })});
Value theirs_102823 = ({ const Value t259141 = (truthy(only2_102812) ? ({ Arr* t259139 = array(1); spread(t259139, only2_102812); Value{t259139}; }) : ({ const Value t259140 = element(G.NEEDS_5205, room8_102811); truthy(t259140) ? t259140 : Value(array()); })); ({ const Value t259142[] = {Value(function(w19393, "", 1, {I2_102814}, 2))}; invoke(t259141, NM(52), SITE(170807), t259142, uint32_t(1)); }); });
if (truthy(({ const Value t259144 = ({ const Value t259143 = lengthOf(theirs_102823, SITE(170808)); !truthy(t259143) ? t259143 : Value(!truthy(get(s2_102817, NM(1879), SITE(170809)))); }); !truthy(t259144) ? t259144 : get(s2_102817, NM(570), SITE(170810)); }))) {
(void)(co_await Wait{({ const Value t259145 = s2_102817; ({ const Value t259146[] = {({ const Value t259147 = get(s2_102817, NM(78), SITE(170811)); !t259147.none() ? t259147 : TX(35); })}; invoke(t259145, NM(570), SITE(170812), t259146, uint32_t(1)); }); })});
}
for (Walk t259148(({ const Value t259149[] = {({ const Value t259150 = theirs_102823; ({ const Value t259151[] = {Value(function(w19394, "", 1, {s2_102817}, 2))}; invoke(t259150, NM(472), SITE(170813), t259151, uint32_t(1)); }); })}; call(new__102818, undefined, t259149, uint32_t(1)); })); t259148.next();) { Value n3_102843 = t259148.now();
if (equal(get(self, NM(1964), SITE(170814)), c2_102810)) {
{
Value b_102844 = (co_await Wait{({ const Value t259152 = s2_102817; ({ const Value t259153[] = {n3_102843}; invoke(t259152, NM(1208), SITE(170815), t259153, uint32_t(1)); }); })});
(void)({ const Value t259154[] = {n3_102843, ({ const Value t259159 = b_102844; !truthy(t259159) ? t259159 : (co_await Wait{({ const Value t259157 = f19385(({ const Value t259155 = b_102844; ({ const Value t259156[] = {Value(0.0)}; invoke(t259155, NM(211), SITE(170816), t259156, uint32_t(1)); }); }), c2_102810); ({ const Value t259158[] = {Value(function(w19395, "", 0, {}, 2))}; invoke(t259157, NM(2597), SITE(170817), t259158, uint32_t(1)); }); })}); })}; call(put6_102820, undefined, t259154, uint32_t(2)); });
}
} else {
(void)({ const Value t259160 = get(self, NM(2102), SITE(170818)); ({ const Value t259161[] = {n3_102843}; invoke(t259160, NM(496), SITE(170819), t259161, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t259162 = miss_102821->v; !truthy(t259162) ? t259162 : Value(equal(get(self, NM(1964), SITE(170820)), c2_102810)); }))) {
throw Thrown{({ const Value t259163[] = {add(miss_102821->v, TX(16723))}; construct(global(NM(1491), SITE(170821)), t259163, uint32_t(1)); })};
}
co_return undefined;
}
Value w19383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// readable 163382
Value w19418(const Call& c) { (void)c;     Value x_102931 = c[0]; 
Value f3_102932 = get(x_102931, NM(29), SITE(171151));
(void)({ const Value t259519 = Value(function(w19419, "", 4, {x_102931, f3_102932}, 2)); set(x_102931, NM(29), t259519, SITE(171152)); t259519; });
return Value(function(w19420, "", 0, {x_102931}, 2));
}
// function 163693
Value w19470(const Call& c) { (void)c;      
return Value(0.02);
}
// engine 164113
Value w19555(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103300 = c.fn->held_()[0]; const Value c2_103306 = c.fn->held_()[1];  Value on13_103316 = c[0]; 
return ({ Value t260964; t260964 = ({ const Value t260965 = get(self, NM(3527), SITE(172613)); const Value t260966 = get(t260965, NM(1969), SITE(172614)); if (t260966.none()) goto L260963; ({ const Value t260967[] = {(truthy(on13_103316) ? f5114(next3_103300, c2_103306) : null)}; call(t260966, t260965, t260967, uint32_t(1)); }); }); L260963: t260964; });
}
// function 164293
Value w19582(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103397 = c.fn->held_()[0]; const Value h4_103398 = c.fn->held_()[1]; const Value s2_103399 = c.fn->held_()[2];  Value p2_103400 = c[0]; 
(void)({ const Value t261169 = p2_103400; ({ const Value t261170[] = {Value((num(w_103397) / 2.0)), Value((num(w_103397) * 0.55)), Value(0.4)}; invoke(t261169, NM(315), SITE(172814), t261170, uint32_t(3)); }); });
(void)({ const Value t261171 = p2_103400; ({ const Value t261172[] = {Value(0.0), Value(0.0), w_103397, h4_103398, TX(16791), G.INK14_5231, Value(0.01)}; invoke(t261171, NM(126), SITE(172815), t261172, uint32_t(7)); }); });
(void)({ const Value t261173 = p2_103400; ({ const Value t261174[] = {Value(((num(w_103397) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_103398, TX(16792), Value(0.0)}; invoke(t261173, NM(126), SITE(172816), t261174, uint32_t(6)); }); });
(void)({ const Value t261175 = p2_103400; ({ const Value t261176[] = {Value(0.0), Value((num(h4_103398) - 0.05)), w_103397, Value(0.05), TX(16793), Value(0.0)}; invoke(t261175, NM(126), SITE(172817), t261176, uint32_t(6)); }); });
(void)({ const Value t261177 = p2_103400; ({ const Value t261178[] = {s2_103399, Value((num(w_103397) / 2.0)), Value((num(h4_103398) * 0.32)), Value(0.075), TX(16794), TX(11), Value(600.0)}; invoke(t261177, NM(122), SITE(172818), t261178, uint32_t(7)); }); });
return undefined;
}
// haggle 164497
Value w19618(const Call& c) { Globals& G = *now_; (void)c;     Value d_103483 = c[0]; 
return made(SHAPE(2611), {({ Value t261306 = made(SHAPE(1005), {TX(16810), TX(16811), TX(16812), TX(16813)}); element(t261306, get(d_103483, NM(75), SITE(172915))); }), listed({({ const Value t261307[] = {d_103483, Value(function(w19619, "", 1, {d_103483}, 2)), Value(15.6)}; call(G.scene2_5245, undefined, t261307, uint32_t(3)); })})});
}
// ring4 164681
Value w19637(const Call& c) { (void)c;     Value p_103530 = c[0]; Value x_103531 = c[1]; Value y_103532 = c[2]; Value d_103533 = c[3]; Value u_103534 = c[4]; 
(void)({ const Value t261400 = p_103530; ({ const Value t261401[] = {Value((num(x_103531) - 3.0)), Value((num(y_103532) - 1.3)), Value(6.0), Value(4.0), TX(1629), Value(0.0)}; invoke(t261400, NM(126), SITE(172977), t261401, uint32_t(6)); }); });
(void)({ const Value t261402 = p_103530; ({ const Value t261403[] = {x_103531, y_103532, Value(function(w19638, "", 1, {u_103534, d_103533}, 2))}; invoke(t261402, NM(431), SITE(172978), t261403, uint32_t(3)); }); });
return undefined;
}
// wet6 164974
Value w19698(const Call& c) { Globals& G = *now_; (void)c;     Value p_103676 = c[0]; Value b_103677 = c[1]; Value top2_103678 = c[2]; Value c0_103679 = c[3]; Value c1_103680 = c[4]; Value R3_103681 = c[5]; Value t261802 = c[6]; if (t261802.undef()) t261802 = Value(9.0); Value n3_103682 = t261802; 
(void)({ const Value t261803 = p_103676; ({ const Value t261804[] = {element(b_103677, 0.0), Value(G.DEEP6_5292), Value(({ Value t261805 = element(b_103677, 1.0); (num(t261805) - num(element(b_103677, 0.0))); })), Value((num(top2_103678) - G.DEEP6_5292)), ({ const Value t261806 = p_103676; ({ const Value t261807[] = {Value(0.0), top2_103678, Value(0.0), Value(G.DEEP6_5292), listed({Value(0.0), c0_103679}), listed({Value(1.0), c1_103680})}; invoke(t261806, NM(236), SITE(173304), t261807, uint32_t(6)); }); }), Value(0.0)}; invoke(t261803, NM(126), SITE(173305), t261804, uint32_t(6)); }); });
{ double i_103683 = 0.0;
for (; ({ double t261810 = i_103683; (t261810 < (({ Value t261809 = element(b_103677, 1.0); (num(t261809) - num(element(b_103677, 0.0))); }) * num(n3_103682))); }); (i_103683 = (i_103683 + 1.0))) {
{
double y_103684 = (num(top2_103678) - ({ Value t261811 = call(R3_103681, undefined, nullptr, uint32_t(0)); (num(t261811) * (num(top2_103678) - G.DEEP6_5292)); })); double s2_103685 = (0.5 + ((num(top2_103678) - y_103684) * 0.5));
(void)({ const Value t261812 = p_103676; ({ const Value t261813[] = {({ const Value t261814[] = {element(b_103677, 0.0), element(b_103677, 1.0), call(R3_103681, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t261814, uint32_t(3)); }), Value(y_103684), Value(((0.03 + (0.05 * num(call(R3_103681, undefined, nullptr, uint32_t(0))))) * s2_103685)), Value((0.012 * s2_103685)), (less(call(R3_103681, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16853) : TX(16854)), Value(0.0)}; invoke(t261812, NM(216), SITE(173306), t261813, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 165412
Value w19755(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103966 = c.fn->held_()[0];  Value a2_103971 = c[0]; Value n3_103972 = c[1]; 
Value o_103973 = ({ const Value t262447 = G.lot3_5325; ({ const Value t262448[] = {c2_103966, n3_103972}; invoke(t262447, NM(101), SITE(173613), t262448, uint32_t(2)); }); });
return (less(o_103973, Value(0.01), 0) ? Value(array()) : listed({listed({a2_103971, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_103973)))}), listed({Value((num(a2_103971) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_103973)))}), listed({a2_103971, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_103973)))})}));
}
// shadow 166451
Value w19862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104491 = c[0]; Value a2_104492 = c[1]; Value b_104493 = c[2]; Value w_104494 = c[3]; Value d_104495 = c[4]; Value t264011 = c[5]; if (t264011.undef()) t264011 = Value(0.5); Value al_104496 = t264011; 
const Value t264014 = listOf(({ const Value t264012 = self; ({ const Value t264013[] = {n3_104491, a2_104492, b_104493, Value(0.0)}; invoke(t264012, NM(826), SITE(174971), t264013, uint32_t(4)); }); })); Value X_104497 = element(t264014, 0.0); Value Y_104498 = element(t264014, 1.0); Value k_104499 = get(get(self, NM(171), SITE(174972)), NM(135), SITE(174973));
(void)({ Value t264017 = get(self, NM(7), SITE(174974)); Value t264018 = add(X_104497, Value((({ Value t264015 = element(get(get(self, NM(171), SITE(174975)), NM(1058), SITE(174976)), n3_104491); (num(t264015) - (num(get(self, NM(4), SITE(174977))) / 2.0)); }) * 0.012))); Value t264019 = add(Y_104498, Value(3.0)); double t264020 = (num(w_104494) * num(k_104499)); double t264021 = ({ double t264016 = (num(d_104495) * num(k_104499)); (t264016 * G.F5_5345); }); f1760(t264017, t264018, t264019, Value(t264020), Value(t264021), listed({Value(18.0), Value(9.0), Value(4.0)}), al_104496); });
return undefined;
}
// function 166562
Value w19895(const Call& c) { (void)c;   const double w_104589 = num(c.fn->held_()[0]); const double h4_104590 = num(c.fn->held_()[1]); const Value col_104619 = c.fn->held_()[2]; const Value more7_104621 = c.fn->held_()[3];  Value p2_104623 = c[0]; 
(void)({ const Value t264235 = p2_104623; ({ const Value t264236[] = {Value(((-w_104589) / 2.0)), Value(((-h4_104590) / 2.0)), Value(w_104589), Value(h4_104590), col_104619, Value(1.0), Value(0.0), Value(0.001)}; invoke(t264235, NM(126), SITE(175081), t264236, uint32_t(8)); }); });
(void)({ Value t264238; t264238 = ({ const Value t264239 = more7_104621; if (t264239.none()) goto L264237; ({ const Value t264240[] = {p2_104623}; call(t264239, undefined, t264240, uint32_t(1)); }); }); L264237: t264238; });
return undefined;
}
// function 166633
Value w19909(const Call& c) { (void)c;     Value a2_104650 = c[0]; Value b_104651 = c[1]; 
return Value(({ double t264296 = std::fabs(num(element(b_104651, 1.0))); (t264296 - std::fabs(num(element(a2_104650, 1.0)))); }));
}
// function 166634
Value w19913(const Call& c) { (void)c;   const Value keep4_104647 = c.fn->held_()[0];  Value q2_104656 = c[0]; 
return ({ const Value t264299 = keep4_104647; ({ const Value t264300[] = {q2_104656}; invoke(t264299, NM(57), SITE(175109), t264300, uint32_t(1)); }); });
}
// shine 167427
Value w20008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105044 = c[0]; 
return (less(u_105044, Value(0.0), 0) ? Value(0.0) : ({ const Value t265358 = global(NM(14), SITE(175885)); ({ Arr* t265359 = array(2); t265359->push(Value(0.0)); spread(t265359, ({ const Value t265360 = G.FIRE_5409; ({ const Value t265361[] = {Value(function(w20009, "", 1, {u_105044}, 2))}; invoke(t265360, NM(16), SITE(175886), t265361, uint32_t(1)); }); })); const Value t265359r = invoke(t265358, NM(288), SITE(175887), t265359->a, uint32_t(t265359->n)); keep(t265359); t265359r; }); }));
}
// throw 167825
Value w20061(const Call& c) { (void)c;     Value q2_105288 = c[0]; 
return made(SHAPE(2731), {Value(9.4), Value(8.0), listed({TX(3316), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(693), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6825), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4593), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w20062, "live", 2, {q2_105288}, 2))});
}
// function 168166
Value w20120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105437 = c[0]; 
(void)({ const Value t266285 = p2_105437; ({ const Value t266286[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17280), G.INK20_5413, Value(0.01)}; invoke(t266285, NM(126), SITE(176275), t266286, uint32_t(7)); }); });
{ double i_105438 = 0.0;
for (; (i_105438 < 5.0); (i_105438 = (i_105438 + 1.0))) {
{
(void)({ const Value t266288 = p2_105437; ({ const Value t266289[] = {listed({listed({Value(((-0.07) + (i_105438 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_105438 * 0.04))), Value(0.27)})}), TX(17273), Value(0.008)}; invoke(t266288, NM(183), SITE(176276), t266289, uint32_t(3)); }); });
(void)({ const Value t266290 = p2_105437; ({ const Value t266291[] = {Value(((-0.08) + (i_105438 * 0.04))), Value(0.28), Value(0.022), ({ Value t266292 = listed({TX(16544), TX(16857), TX(17282), TX(17389), TX(17281)}); element(t266292, i_105438); }), G.INK20_5413, Value(0.003)}; invoke(t266290, NM(112), SITE(176277), t266291, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 168191
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105451 = c[0]; 
(void)({ const Value t266313 = p3_105451; ({ const Value t266314[] = {TX(17390), TX(5160)}; invoke(t266313, NM(217), SITE(176283), t266314, uint32_t(2)); }); });
(void)({ const Value t266315 = p3_105451; ({ const Value t266316[] = {Value(0.0), Value(0.0), Value(0.2), TX(4044)}; invoke(t266315, NM(112), SITE(176284), t266316, uint32_t(4)); }); });
(void)({ const Value t266317 = p3_105451; ({ const Value t266318[] = {Value(0.0), Value(0.0), Value(0.05), TX(1636)}; invoke(t266317, NM(112), SITE(176285), t266318, uint32_t(4)); }); });
{ double i_105452 = 0.0;
for (; (i_105452 < 5.0); (i_105452 = (i_105452 + 1.0))) {
(void)({ const Value t266320 = p3_105451; ({ const Value t266321[] = {Value(0.0), Value(0.0), Value(function(w20127, "", 1, {}, 2)), Value((({ double t266322 = i_105452; (t266322 * num(G.TAU85_5412)); }) / 5.0))}; invoke(t266320, NM(431), SITE(176286), t266321, uint32_t(4)); }); });
} }
(void)({ const Value t266323 = p3_105451; ({ const Value t266324[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17391), Value(0.022)}; invoke(t266323, NM(183), SITE(176287), t266324, uint32_t(3)); }); });
(void)({ const Value t266325 = p3_105451; ({ const Value t266326[] = {Value(0.175), Value(0.365), Value(0.018), TX(17391), G.INK20_5413, Value(0.006)}; invoke(t266325, NM(112), SITE(176288), t266326, uint32_t(6)); }); });
return undefined;
}
// box 168314
Value w20145(const Call& c) { (void)c;     Value q2_105499 = c[0]; 
return made(SHAPE(2737), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(468), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3937), Value((-10.0)), Value(0.2)})}), Value(function(w20146, "back", 3, {}, 2)), Value(function(w20150, "live", 2, {}, 2))});
}
// function 168446
Value w20171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105544 = c.fn->held_()[0];  Value p2_105552 = c[0]; 
(void)({ const Value t266669 = p2_105552; ({ const Value t266670[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t266669, NM(315), SITE(176404), t266670, uint32_t(3)); }); });
(void)({ const Value t266671 = p2_105552; ({ const Value t266672[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1636), G.INK20_5413, Value(0.03)}; invoke(t266671, NM(126), SITE(176405), t266672, uint32_t(7)); }); });
(void)({ const Value t266673 = p2_105552; ({ const Value t266674[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1635)}; invoke(t266673, NM(126), SITE(176406), t266674, uint32_t(5)); }); });
(void)({ const Value t266675 = p2_105552; ({ const Value t266676[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1635), Value(0.03)}; invoke(t266675, NM(175), SITE(176407), t266676, uint32_t(7)); }); });
(void)({ const Value t266677 = p2_105552; ({ const Value t266678[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_105544, Value(2.3), 1) ? TX(17340) : TX(4068)), Value(0.0)}; invoke(t266677, NM(112), SITE(176408), t266678, uint32_t(5)); }); });
(void)({ const Value t266679 = p2_105552; ({ const Value t266680[] = {TX(17440), Value(0.0), TX(5180), Value(0.03)}; invoke(t266679, NM(217), SITE(176409), t266680, uint32_t(4)); }); });
return undefined;
}
// count 168803
Value w20231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t267144 = get(self, NM(82), SITE(176587)); ({ const bool t267143 = !truthy(get(self, NM(923), SITE(176586))); set(t267144, NM(2389), Value(t267143), SITE(176588)); t267143; }); });
return undefined;
}
// live 169525
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value p_106049 = c[0]; Value t_106050 = c[1]; Value q2_106051 = c[2]; 
Value all6_106052 = ({ const Value t267857 = q2_106051; ({ const Value t267858[] = {TX(14551)}; invoke(t267857, NM(57), SITE(177014), t267858, uint32_t(1)); }); });
if (truthy(({ const Value t267859 = q2_106051; ({ const Value t267860[] = {TX(17636), TX(2949)}; invoke(t267859, NM(4018), SITE(177015), t267860, uint32_t(2)); }); }))) {
{
(void)({ const Value t267861 = p_106049; ({ const Value t267862[] = {Value(2.12), Value(0.745), Value(function(w20316, "", 1, {}, 2))}; invoke(t267861, NM(431), SITE(177016), t267862, uint32_t(3)); }); });
(void)({ const Value t267863 = p_106049; ({ const Value t267864[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4072), G.INK21_5468, Value(0.01)}; invoke(t267863, NM(126), SITE(177017), t267864, uint32_t(7)); }); });
(void)({ const Value t267865 = p_106049; ({ const Value t267866[] = {TX(17637), Value(2.77), Value(0.79), Value(0.07), TX(17638)}; invoke(t267865, NM(122), SITE(177018), t267866, uint32_t(5)); }); });
}
}
(void)({ const Value t267867 = q2_106051; ({ const Value t267868[] = {p_106049, t_106050, TX(14551), Value(0.62), made(SHAPE(551), {TX(941)})}; invoke(t267867, NM(1977), SITE(177019), t267868, uint32_t(5)); }); });
(void)({ const Value t267869 = q2_106051; ({ const Value t267870[] = {p_106049, t_106050, TX(2885), Value(1.9), made(SHAPE(2775), {TX(674), TX(623), Value(1.0)})}; invoke(t267869, NM(1977), SITE(177020), t267870, uint32_t(5)); }); });
(void)({ const Value t267871 = q2_106051; ({ const Value t267872[] = {p_106049, t_106050, TX(2451), Value((truthy(all6_106052) ? 3.45 : 3.35)), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267871, NM(1977), SITE(177021), t267872, uint32_t(5)); }); });
return undefined;
}
// function 170484
Value w20477(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_106451 = c.fn->held_()[0]; const Value t_106450 = c.fn->held_()[1];  Value p2_106452 = c[0]; 
(void)({ const Value t269126 = p2_106452; ({ const Value t269127[] = {TX(17845), TX(337), G.INK21_5468, Value(0.0042)}; invoke(t269126, NM(217), SITE(177563), t269127, uint32_t(4)); }); });
(void)({ const Value t269128 = p2_106452; ({ const Value t269129[] = {TX(17846), TX(234), G.INK21_5468, Value(0.003)}; invoke(t269128, NM(217), SITE(177564), t269129, uint32_t(4)); }); });
(void)({ const Value t269130 = p2_106452; ({ const Value t269131[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(17847), Value(0.012)}; invoke(t269130, NM(183), SITE(177565), t269131, uint32_t(3)); }); });
(void)({ const Value t269132 = p2_106452; ({ const Value t269133[] = {TX(17848), TX(17591), Value(0.0)}; invoke(t269132, NM(217), SITE(177566), t269133, uint32_t(3)); }); });
if (truthy(wet7_106451)) {
{ double i_106453 = 0.0;
for (; (i_106453 < 9.0); (i_106453 = (i_106453 + 1.0))) {
{
double u_106454 = Jmod(num(({ double t269136 = (num(t_106450) * 0.35); add(Value(t269136), ({ const Value t269135[] = {Value(i_106453), Value(3.0)}; call(G.hash_226, undefined, t269135, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269137 = p2_106452; ({ const Value t269138[] = {Value(((-0.12) + (0.27 * num(({ const Value t269139[] = {Value(i_106453), Value(1.0)}; call(G.hash_226, undefined, t269139, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_106454))), Value(0.004), Value(0.009), TX(17849), Value(0.0)}; invoke(t269137, NM(216), SITE(177567), t269138, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// hushed 170547
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106505 = c[0]; 
return ({ const Value t269225[] = {Value(1.7), Value(0.0), Value(function(w20496, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17716), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3937), Value((-22.0)), Value(0.4)})}), Value(function(w20497, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269225, uint32_t(4)); });
}
// function 170693
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106608 = c[0]; 
(void)({ const Value t269500 = p3_106608; ({ const Value t269501[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17180), G.INK21_5468, Value(0.003)}; invoke(t269500, NM(216), SITE(177732), t269501, uint32_t(7)); }); });
(void)({ const Value t269502 = p3_106608; ({ const Value t269503[] = {TX(17928), TX(17180), G.INK21_5468, Value(0.003)}; invoke(t269502, NM(217), SITE(177733), t269503, uint32_t(4)); }); });
(void)({ const Value t269504 = p3_106608; ({ const Value t269505[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3722), Value(0.0)}; invoke(t269504, NM(126), SITE(177734), t269505, uint32_t(6)); }); });
return undefined;
}
// function 170830
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value p_106703 = c[0]; Value w_106704 = c[1]; Value h4_106705 = c[2]; 
(void)({ const Value t269722[] = {p_106703, w_106704, h4_106705, made(SHAPE(2841), {Value(0.5), Value(0.0)})}; call(G.FAR13_5519, undefined, t269722, uint32_t(4)); });
(void)({ const Value t269723 = p_106703; ({ const Value t269724[] = {Value((-0.1)), Value((num(h4_106705) * 0.06)), add(w_106704, Value(0.2)), Value((num(h4_106705) * 0.9)), TX(4147), Value(0.0)}; invoke(t269723, NM(126), SITE(177831), t269724, uint32_t(6)); }); });
(void)({ const Value t269725 = p_106703; ({ const Value t269726[] = {Value(0.1), Value((num(h4_106705) * 0.3)), Value(1.85), Value((num(h4_106705) * 0.6)), ({ const Value t269727 = p_106703; ({ const Value t269728[] = {Value(0.0), Value((num(h4_106705) * 0.3)), Value(0.0), Value((num(h4_106705) * 0.9)), listed({Value(0.0), TX(17729)}), listed({Value(0.4), TX(17961)}), listed({Value(1.0), TX(17731)})}; invoke(t269727, NM(236), SITE(177832), t269728, uint32_t(7)); }); }), Value(0.0)}; invoke(t269725, NM(126), SITE(177833), t269726, uint32_t(6)); }); });
(void)({ const Value t269729 = p_106703; ({ const Value t269730[] = {Value(0.92), Value((num(h4_106705) * 0.2)), Value(0.06), Value((num(h4_106705) * 0.74)), TX(1489), Value(0.0)}; invoke(t269729, NM(126), SITE(177834), t269730, uint32_t(6)); }); });
return undefined;
}
// function 171005
Value w20595(const Call& c) { (void)c;     Value p3_106821 = c[0]; 
(void)({ const Value t270015 = p3_106821; ({ const Value t270016[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17639), Value(0.006), Value(0.003)}; invoke(t270015, NM(126), SITE(177978), t270016, uint32_t(8)); }); });
(void)({ const Value t270017 = p3_106821; ({ const Value t270018[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17639), Value(0.004), Value(0.003)}; invoke(t270017, NM(126), SITE(177979), t270018, uint32_t(8)); }); });
(void)({ const Value t270019 = p3_106821; ({ const Value t270020[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17639), Value(0.003)}; invoke(t270019, NM(183), SITE(177980), t270020, uint32_t(3)); }); });
return undefined;
}
// choose 171353
Value w20665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107024 = c[0]; 
(void)({ const Value t270512 = k_107024; set(self, NM(919), t270512, SITE(178254)); t270512; });
(void)({ const Value t270513 = get(self, NM(122), SITE(178255)); set(self, NM(4021), t270513, SITE(178256)); t270513; });
(void)({ const Value t270514 = null; set(self, NM(88), t270514, SITE(178257)); t270514; });
(void)({ const bool t270515 = true; set(self, NM(1273), Value(t270515), SITE(178258)); t270515; });
return undefined;
}
// function 171686
Value w20717(const Call& c) { (void)c;     Value c2_107151 = c[0]; 
return glue({TX(13831), ({ const Value t271010 = c2_107151; ({ const Value t271011[] = {Value(0.0)}; invoke(t271010, NM(150), SITE(178790), t271011, uint32_t(1)); }); }), TX(1387)});
}
// began 172050
Value w20767(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(77), SITE(179275)), NM(2035), SITE(179276)))) {
(void)({ const bool t271474 = true; set(get(get(self, NM(77), SITE(179277)), NM(2035), SITE(179278)), NM(1290), Value(t271474), SITE(179279)); t271474; });
}
(void)({ const Value t271475 = self; invoke(t271475, NM(31), SITE(179280), nullptr, uint32_t(0)); });
return undefined;
}
// function 172211
Value w20811(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107336 = c[0]; 
return glue({TX(18218), Value((num(({ const Value t271939 = get(self, NM(74), SITE(179817)); ({ const Value t271940[] = {c2_107336}; invoke(t271939, NM(2), SITE(179818), t271940, uint32_t(1)); }); })) - 1.0)), TX(13924), (truthy(get(c2_107336, NM(854), SITE(179819))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t271941[] = {get(c2_107336, NM(1954), SITE(179820))}; call(G.h3_5544, undefined, t271941, uint32_t(1)); }), (truthy(({ const Value t271943[] = {c2_107336}; call(G.sum4_5547, undefined, t271943, uint32_t(1)); })) ? glue({TX(18191), ({ const Value t271942[] = {c2_107336}; call(G.sum4_5547, undefined, t271942, uint32_t(1)); }), TX(4801)}) : TX(2)), TX(18092), ({ const Value t271944[] = {({ const Value t271945 = get(c2_107336, NM(854), SITE(179821)); truthy(t271945) ? t271945 : get(c2_107336, NM(476), SITE(179822)); })}; call(G.h3_5544, undefined, t271944, uint32_t(1)); }), TX(13917)});
}
// function 172365
Value w20895(const Call& c) { (void)c;     Value g_107523 = c[0]; 
return Value((!equal(lengthOf(get(g_107523, NM(1953), SITE(180330)), SITE(180331)), Value(1.0)) || !equal(({ Value t272461; t272461 = ({ const Value t272462 = get(element(get(g_107523, NM(1953), SITE(180332)), 0.0), NM(922), SITE(180333)); if (t272462.none()) goto L272460; element(t272462, 0.0); }); L272460: t272461; }), TX(2865))));
}
// lasts 172607
Value w20945(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_5584, NM(2327), SITE(180637)), NM(441), SITE(180638))) ? (num(get(get(get(G.S36_5584, NM(930), SITE(180634)), NM(1433), SITE(180635)), NM(1318), SITE(180636))) * 1.6) : 0.0));
}
// racing 172752
Value w20959(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(1019), SITE(180715)), TX(38)) && !truthy(({ Value t272843; t272843 = ({ const Value t272844 = get(G.S36_5584, NM(1784), SITE(180716)); if (t272844.none()) goto L272842; get(t272844, NM(1965), SITE(180717)); }); L272842: t272843; }))));
}
// function 173200
Value w20986(const Call& c) { Globals& G = *now_; (void)c;     Value e_107664 = c[0]; 
Value x_107665 = get(get(get(e_107664, NM(3549), SITE(180954)), NM(2362), SITE(180955)), NM(7), SITE(180956));
if (equal(x_107665, TX(4745))) {
(void)f6068(TX(192), undefined);
}
if (equal(x_107665, TX(13943))) {
{
(void)f6024();
(void)f6044();
}
}
if (equal(x_107665, TX(4737))) {
(void)f6044();
}
if (equal(x_107665, TX(4802))) {
(void)f6068(TX(4802), undefined);
}
if (equal(x_107665, TX(18468))) {
(void)f6068(TX(4802), Value(true));
}
if (equal(x_107665, TX(2415))) {
(void)({ const bool t273144 = true; set(({ const Value t273143[] = {TX(4762)}; call(G.__5557, undefined, t273143, uint32_t(1)); }), NM(952), Value(t273144), SITE(180957)); t273144; });
}
return undefined;
}
// hand6 173546
Value w21022(const Call& c) { Globals& G = *now_; (void)c;     Value v_107720 = c[0]; 
if (equal(v_107720, G.handOn_5673)) {
return undefined;
}
(void)(G.handOn_5673 = v_107720);
(void)({ const Value t273417 = G.host3_5565; ({ const Value t273418[] = {TX(2732), made(SHAPE(1052), {Value(70.0), Value(num(v_107720))})}; invoke(t273417, NM(2318), SITE(181255), t273418, uint32_t(2)); }); });
(void)({ const Value t273419[] = {Value(10.0)}; call(G.buzz_5622, undefined, t273419, uint32_t(1)); });
return undefined;
}
// late 174735
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t274676 = (num(({ const Value t274674 = get(G.host3_5565, NM(3549), SITE(182441)); truthy(t274674) ? t274674 : Value(0.0); })) / 48.0); add(Value(t274676), ({ const Value t274675 = get(G.host3_5565, NM(4069), SITE(182442)); truthy(t274675) ? t274675 : Value(0.0); })); })) / 1000.0));
}
// anim 174805
Value w21265(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(182455)), NM(2367), SITE(182456));
}
// point 174923
Value w21306(const Call& c) { Globals& G = *now_; (void)c;     Value e_107998 = c[0]; 
(void)({ Value t274829; t274829 = ({ const Value t274831 = ({ const Value t274830 = G.focusOn_5844; if (t274830.none()) goto L274828; get(t274830, NM(18), SITE(182570)); }); ({ const Value t274832[] = {TX(93)}; invoke(t274831, NM(2375), SITE(182571), t274832, uint32_t(1)); }); }); L274828: t274829; });
(void)(G.focusOn_5844 = e_107998);
if (truthy(e_107998)) {
{
(void)({ const Value t274833 = get(e_107998, NM(18), SITE(182572)); ({ const Value t274834[] = {TX(93)}; invoke(t274833, NM(232), SITE(182573), t274834, uint32_t(1)); }); });
(void)({ const Value t274835 = e_107998; ({ const Value t274836[] = {made(SHAPE(2696), {Value(true)})}; invoke(t274835, NM(3416), SITE(182574), t274836, uint32_t(1)); }); });
(void)({ const Value t274837 = e_107998; ({ const Value t274838[] = {made(SHAPE(2260), {TX(13850), TX(13850)})}; invoke(t274837, NM(3558), SITE(182575), t274838, uint32_t(1)); }); });
}
}
return undefined;
}
// function 174976
Value w21322(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274892 = G.tour_5829; ({ const Value t274893[] = {Value((-1.0))}; invoke(t274892, NM(2384), SITE(182612), t274893, uint32_t(1)); }); });
}
// function 174985
Value w21336(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5708, undefined, nullptr, uint32_t(0));
}
// function 175177
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value v_108034 = c[0]; Value ix_108035 = c[1]; Value nr_108036 = c[2]; 
if ((Jmod(num(nr_108036), 2.0) == 0.0)) {
(void)({ const Value t274974 = G.traces_5573; ({ const Value t274975[] = {v_108034, ix_108035, Value(equal(get(G.S36_5584, NM(1019), SITE(182673)), TX(2201)))}; invoke(t274974, NM(2), SITE(182674), t274975, uint32_t(3)); }); });
}
Value t_108037 = element(v_108034, get(ix_108035, NM(122), SITE(182675))); Value k_108038 = element(v_108034, get(ix_108035, NM(1830), SITE(182676))); double goal_108039 = (less(get(G.U_21, NM(135), SITE(182677)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_108037, get(G.trip2_5866, NM(122), SITE(182678)), 0)) {
(void)({ const double t274976 = 0.0; set(G.trip2_5866, NM(1138), Value(t274976), SITE(182679)); t274976; });
}
if (less(k_108038, Value(1.0), 0)) {
{
(void)({ const double t274977 = 0.0; set(G.trip2_5866, NM(1138), Value(t274977), SITE(182680)); t274977; });
(void)({ const double t274978 = 0.0; set(G.trip2_5866, NM(13), Value(t274978), SITE(182681)); t274978; });
}
} else {
{
if (!truthy(get(G.trip2_5866, NM(1138), SITE(182682)))) {
{
(void)({ const Value t274979 = t_108037; set(G.trip2_5866, NM(1138), t274979, SITE(182683)); t274979; });
(void)({ const Value t274980 = null; set(G.trip2_5866, NM(939), t274980, SITE(182684)); t274980; });
}
}
if ((looseEqual(get(G.trip2_5866, NM(939), SITE(182685)), null) && less(k_108038, Value(goal_108039), 3))) {
(void)({ Value t274986 = G.trip2_5866; ({ const double t274985 = ({ Value t274984 = (less(get(G.trip2_5866, NM(135), SITE(182690)), Value(goal_108039), 0) ? ({ Value t274983 = get(G.trip2_5866, NM(122), SITE(182686)); add(t274983, Value(({ double t274982 = ({ double t274981 = (num(t_108037) - num(get(G.trip2_5866, NM(122), SITE(182687)))); (t274981 * (goal_108039 - num(get(G.trip2_5866, NM(135), SITE(182688))))); }); (t274982 / Jmax(0.001, (num(k_108038) - num(get(G.trip2_5866, NM(135), SITE(182689)))))); }))); }) : t_108037); (num(t274984) - num(get(G.trip2_5866, NM(1138), SITE(182691)))); }); set(t274986, NM(939), Value(t274985), SITE(182692)); t274985; }); });
}
(void)({ Value t274988 = G.trip2_5866; ({ const double t274987 = Jmax(num(get(G.trip2_5866, NM(13), SITE(182693))), num(k_108038)); set(t274988, NM(13), Value(t274987), SITE(182694)); t274987; }); });
}
}
(void)({ const Value t274989 = t_108037; set(G.trip2_5866, NM(122), t274989, SITE(182695)); t274989; });
(void)({ const Value t274990 = k_108038; set(G.trip2_5866, NM(135), t274990, SITE(182696)); t274990; });
return undefined;
}
// ask2 175756
Value f21381(Box* t0_108063, Box* every_108065, Box* id_108064, Box* ask2_108066) { Globals& G = *now_; 
Value n3_108067 = ({ const Value t275074 = global(NM(1028), SITE(182828)); invoke(t275074, NM(939), SITE(182829), nullptr, uint32_t(0)); }); double dt_108068 = Jmin(0.1, ((num(n3_108067) - num(t0_108063->v)) / 1000.0));
(void)(t0_108063->v = n3_108067);
if (truthy(({ const Value t275075 = get(G.S36_5584, NM(930), SITE(182830)); !truthy(t275075) ? t275075 : Value(!truthy(get(global(NM(5), SITE(182831)), NM(952), SITE(182832)))); }))) {
{
(void)({ const Value t275076 = G.pad2_5854; ({ const Value t275077[] = {Value(dt_108068)}; invoke(t275076, NM(4078), SITE(182833), t275077, uint32_t(1)); }); });
if (truthy(get(G.pad2_5854, NM(101), SITE(182834)))) {
{
(void)call(G.footwork_5814, undefined, nullptr, uint32_t(0));
(void)({ Value t275081 = G.rum_5853; ({ const Value t275080 = ({ const Value t275079 = ({ Value t275078 = G.POWER2_4563; element(t275078, get(get(G.S36_5584, NM(2360), SITE(182835)), NM(3307), SITE(182836))); }); !t275079.none() ? t275079 : Value(1.0); }); set(t275081, NM(1394), t275080, SITE(182837)); t275080; }); });
bool road6_108070 = equal(get(G.S36_5584, NM(1019), SITE(182838)), TX(2787));
(void)({ const Value t275082 = G.rum_5853; ({ const Value t275083[] = {get(G.host3_5565, NM(939), SITE(182839)), Value(dt_108068), made(SHAPE(2914), {({ const Value t275086 = get(G.S36_5584, NM(2337), SITE(182840)); !truthy(t275086) ? t275086 : ({ const Value t275084 = listed({TX(2787), TX(38), TX(2201)}); ({ const Value t275085[] = {get(G.S36_5584, NM(322), SITE(182841))}; invoke(t275084, NM(277), SITE(182842), t275085, uint32_t(1)); }); }); }), (road6_108070 ? get(G.tour_5829, NM(1973), SITE(182843)) : null)})}; invoke(t275082, NM(397), SITE(182844), t275083, uint32_t(3)); }); });
if (truthy(({ const bool t275087 = road6_108070; !t275087 ? Value(t275087) : get(G.tour_5829, NM(1973), SITE(182845)); }))) {
(void)({ const bool t275088 = false; set(get(G.tour_5829, NM(1973), SITE(182846)), NM(293), Value(t275088), SITE(182847)); t275088; });
}
}
}
}
}
double e_108069 = (truthy(({ const Value t275089 = get(G.pad2_5854, NM(101), SITE(182848)); !truthy(t275089) ? t275089 : Value(!truthy(get(global(NM(5), SITE(182849)), NM(952), SITE(182850)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_108069), every_108065->v)) {
{
(void)({ const Value t275090[] = {id_108064->v}; call(global(NM(2335), SITE(182851)), undefined, t275090, uint32_t(1)); });
(void)(id_108064->v = ({ const Value t275091[] = {ask2_108066->v, (every_108065->v = Value(e_108069))}; call(global(NM(2338), SITE(182852)), undefined, t275091, uint32_t(2)); }));
}
}
return undefined;
}
Value w21381(const Call& c) { (void)c; Box* t0_108063 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_108065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_108064 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_108066 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f21381(t0_108063, every_108065, id_108064, ask2_108066)); }
// function 175807
Value w21387(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5584, NM(2337), SITE(182863)))) {
return undefined;
}
Value h4_108073 = get(global(NM(5), SITE(182864)), NM(952), SITE(182865));
if (truthy(h4_108073)) {
{
(void)call(G.keepTank_5606, undefined, nullptr, uint32_t(0));
(void)({ const Value t275099[] = {Value(0.0)}; call(G.setGas_5642, undefined, t275099, uint32_t(1)); });
(void)({ const Value t275100[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t275100, uint32_t(1)); });
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)({ const Value t275101[] = {G.keyT_5713}; call(global(NM(1214), SITE(182866)), undefined, t275101, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if (truthy(({ const Value t275102 = G.cranking_5726; !truthy(t275102) ? t275102 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t275103[] = {Value(false)}; call(G.crank6_5727, undefined, t275103, uint32_t(1)); });
}
(void)({ const Value t275104[] = {Value(false)}; call(G.horn2_5700, undefined, t275104, uint32_t(1)); });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_108073)) {
(void)({ const Value t275105 = G.rum_5853; invoke(t275105, NM(523), SITE(182867), nullptr, uint32_t(0)); });
}
(void)({ const Value t275106 = G.host3_5565; ({ const Value t275107[] = {h4_108073}; invoke(t275106, NM(1445), SITE(182868), t275107, uint32_t(1)); }); });
if (truthy(({ const bool t275108 = !truthy(h4_108073); !t275108 ? Value(t275108) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)f54, "townfolk.js:66 leg3"},
{(const void*)w197, "germanyview.js:107 function"},
{(const void*)f237, "alpsview.js:26 church"},
{(const void*)f384, "road.js:42 joints"},
{(const void*)w424, "road.js:190 function"},
{(const void*)f433, "road.js:206 step4"}, {(const void*)w433, "road.js:206 step4"},
{(const void*)w1020, "stationlocal.js:123 function"},
{(const void*)w1119, "stationwild.js:19 function"},
{(const void*)w1436, "stationmoon.js:30 function"},
{(const void*)f1584, "carart.js:1220 f3"},
{(const void*)f1633, "carart.js:1350 drawCar"}, {(const void*)w1633, "carart.js:1350 drawCar"},
{(const void*)f1677, "carart.js:1432 disc"},
{(const void*)w1700, "cloudpaint.js:13 function"},
{(const void*)f1760, "weatherview.js:14 soft3"}, {(const void*)w1760, "weatherview.js:14 soft3"},
{(const void*)w1797, "roadcut.js:19 function"},
{(const void*)w1806, "roadcut.js:30 function"},
{(const void*)f1870, "roadpaint.js:56 marks"},
{(const void*)f1990, "roadview.js:249 lane_"},
{(const void*)f2126, "roadview.js:587 stones"},
{(const void*)f2133, "roadview.js:595 strip5"},
{(const void*)f2171, "roadview.js:661 shadow3"},
{(const void*)w2189, "roadview.js:683 function"},
{(const void*)w2198, "roadview.js:721 function"},
{(const void*)w2264, "roadview.js:263 function"},
{(const void*)w2289, "roadview.js:293 function"},
{(const void*)f2375, "alpsland.js:45 Yb"}, {(const void*)w2375, "alpsland.js:45 Yb"},
{(const void*)f2614, "africalittles.js:20 bicycle"},
{(const void*)f2687, "africamarket.js:64 hall5"},
{(const void*)w2717, "asiaview.js:98 function"},
{(const void*)w2738, "asiaview.js:134 function"},
{(const void*)w3017, "moonlock.js:62 function"},
{(const void*)w3093, "mooncity.js:100 function"},
{(const void*)w3133, "mooncity.js:128 function"},
{(const void*)f3223, "mooncity.js:234 add10"},
{(const void*)w3283, "moonlockview.js:90 function"},
{(const void*)w3290, "moonlockview.js:101 function"},
{(const void*)f3321, "moonrest.js:37 curio"}, {(const void*)w3321, "moonrest.js:37 curio"},
{(const void*)f3354, "dreamview.js:97 at14"},
{(const void*)f3441, "japantokyo.js:76 slimtower"},
{(const void*)f3539, "japantokyo.js:232 frontsCity"}, {(const void*)w3539, "japantokyo.js:232 frontsCity"},
{(const void*)w3551, "japantowns.js:23 function"},
{(const void*)w3610, "japansights.js:90 function"},
{(const void*)w3630, "japanroad.js:21 function"},
{(const void*)f3761, "borewall.js:52 mid5"},
{(const void*)f3778, "bridges.js:19 rail3"},
{(const void*)w3855, "sites.js:335 function"},
{(const void*)f3909, "stop.js:47 pt"},
{(const void*)w4005, "form3.js:122 function"},
{(const void*)f4077, "houses.js:22 slope2"},
{(const void*)f4209, "meet.js:97 roam2"}, {(const void*)w4209, "meet.js:97 roam2"},
{(const void*)w4311, "wetland.js:27 function"},
{(const void*)w4351, "skin.js:32 function"},
{(const void*)f4397, "solid.js:37 X"},
{(const void*)w4443, "solid.js:69 function"},
{(const void*)w4458, "solid.js:75 f3"},
{(const void*)w4463, "solid.js:76 function"},
{(const void*)f4577, "traffic.js:109 rlf"},
{(const void*)f4598, "traffic.js:377 digs"},
{(const void*)f4694, "fork.js:12 fork"},
{(const void*)w4786, "radio.js:22 function"},
{(const void*)f4884, "builder.js:41 mine5"}, {(const void*)w4884, "builder.js:41 mine5"},
{(const void*)w4901, "builder.js:54 function"},
{(const void*)w4941, "story.js:568 function"},
{(const void*)f4964, "story.js:587 away3"}, {(const void*)w4964, "story.js:587 away3"},
{(const void*)w5072, "career.js:534 function"},
{(const void*)w5087, "career.js:696 function"},
{(const void*)f5110, "career.js:738 k"},
{(const void*)w5255, "shoprudy.js:31 function"},
{(const void*)w5274, "shoprudy.js:39 function"},
{(const void*)w5398, "shopollie.js:89 function"},
{(const void*)f5480, "shophome.js:13 plan7"}, {(const void*)w5480, "shophome.js:13 plan7"},
{(const void*)w5543, "shophome.js:109 function"},
{(const void*)f5600, "shopshed.js:162 pushed"},
{(const void*)w5686, "shopshed.js:263 function"},
{(const void*)w5763, "shopacts.js:18 at"},
{(const void*)f5804, "shopacts.js:71 drop2"},
{(const void*)f5833, "shopacts.js:119 rub"},
{(const void*)f5836, "shopacts.js:128 patch3"}, {(const void*)w5836, "shopacts.js:128 patch3"},
{(const void*)w5858, "shopacts.js:177 function"},
{(const void*)w5897, "shopdeal.js:74 at"},
{(const void*)f5939, "shopbig.js:29 cup2"}, {(const void*)w5939, "shopbig.js:29 cup2"},
{(const void*)w5962, "shopbig.js:54 function"},
{(const void*)f5988, "storynear.js:70 near13"},
{(const void*)f6055, "main.js:328 rulesChanged"},
{(const void*)w6056, "main.js:329 function"},
{(const void*)w6174, "draw.js:123 function"},
{(const void*)w6362, "dials2.js:269 back"},
{(const void*)w6436, "dials2.js:438 function"},
{(const void*)w6438, "dials2.js:443 back"},
{(const void*)w6688, "dials.js:438 Y"},
{(const void*)w6778, "clocks.js:38 icon"},
{(const void*)f6786, "clocks.js:61 a2"},
{(const void*)f6796, "clocks.js:112 a2"},
{(const void*)w6843, "clocks.js:234 clock"},
{(const void*)w6889, "report.js:7 mid"},
{(const void*)w6897, "report.js:16 function"},
{(const void*)w7131, "water.js:64 function"},
{(const void*)w7221, "germanchurches.js:38 draw"},
{(const void*)w7234, "germanydom.js:7 bank"},
{(const void*)w7239, "germanydom.js:20 lit3"},
{(const void*)w7362, "alpsview.js:130 function"},
{(const void*)f7449, "germanysights.js:102 pil"},
{(const void*)w7548, "germanyland.js:111 shade"},
{(const void*)w7582, "germanyregions.js:28 species"},
{(const void*)w7620, "germanylittles.js:50 beergarden"},
{(const void*)w7757, "roadhorn.js:58 do"},
{(const void*)f7809, "roadfast.js:76 far7"},
{(const void*)w7827, "roadclose.js:13 lane"},
{(const void*)w7858, "roadclose.js:92 halts"},
{(const void*)w7861, "roadknown.js:9 keep"},
{(const void*)w7967, "roadround.js:9 at"},
{(const void*)w8056, "figure.js:25 lick"},
{(const void*)w8168, "figure.js:139 sunbathe"},
{(const void*)w8196, "wildkin.js:8 trace"},
{(const void*)w8294, "roadyard.js:58 constructor"},
{(const void*)w8414, "restplace.js:15 paintOf"},
{(const void*)w8445, "stationlocal.js:32 table3"},
{(const void*)g8485, "stationplays.js:69 function"}, {(const void*)w8485, "stationplays.js:69 function"},
{(const void*)g8491, "stationplays.js:75 function"}, {(const void*)w8491, "stationplays.js:75 function"},
{(const void*)g8559, "stationplays.js:115 function"}, {(const void*)w8559, "stationplays.js:115 function"},
{(const void*)w8670, "stationlife.js:145 end"},
{(const void*)w8676, "stationlife.js:150 function"},
{(const void*)w8820, "stationlife.js:266 frisbee"},
{(const void*)w8948, "carart.js:1167 function"},
{(const void*)w9028, "shopwrecks.js:1 ridge"},
{(const void*)f9138, "roadage.js:88 area5"}, {(const void*)w9138, "roadage.js:88 area5"},
{(const void*)w9152, "roadage.js:104 function"},
{(const void*)w9201, "cloudpaint.js:16 tileRow"},
{(const void*)w9216, "cloudpaint.js:92 cb"},
{(const void*)w9241, "cloudpaint.js:165 ac"},
{(const void*)w9299, "weather.js:66 mine"},
{(const void*)w9301, "weather.js:68 turn"},
{(const void*)w9344, "wild.js:20 when"},
{(const void*)w9450, "weatherview.js:83 function"},
{(const void*)w9492, "shopthings.js:21 at"},
{(const void*)w9514, "shopthings.js:44 wheel3"},
{(const void*)w9633, "shopwrecks.js:101 function"},
{(const void*)w9693, "light.js:16 s8"},
{(const void*)w9743, "roadview.js:44 valley"},
{(const void*)w9761, "roadview.js:95 cuts"},
{(const void*)w9774, "roadview.js:114 spiky"},
{(const void*)w9786, "roadview.js:125 set2"},
{(const void*)w9804, "index.js:1 LANDS"},
{(const void*)w9918, "alpsvillage.js:76 dorfkirche"},
{(const void*)w9952, "alpsland.js:27 function"},
{(const void*)w9985, "alpsregions.js:7 function"},
{(const void*)w10030, "alpslittles.js:43 cheesefire"},
{(const void*)w10040, "alpslittles.js:58 roped"},
{(const void*)f10158, "nevadaview.js:200 q2"},
{(const void*)w10198, "nevadaview.js:264 mustangs"},
{(const void*)w10208, "nevadaview.js:272 vultures"},
{(const void*)w10291, "nevadaland.js:76 share"},
{(const void*)w10361, "nevadathird.js:4 day5"},
{(const void*)w10431, "nevadasights.js:62 fountains"},
{(const void*)w10463, "nevadasights.js:102 huntlodge"},
{(const void*)w10472, "nevadasights.js:112 function"},
{(const void*)w10518, "nevadasights.js:161 function"},
{(const void*)w10531, "nevadalittles.js:12 one4"},
{(const void*)w10606, "nevadalittles.js:109 oldwreck"},
{(const void*)w10612, "nevadalittles.js:116 aspencarving"},
{(const void*)w10634, "nevadalittles.js:138 function"},
{(const void*)f10708, "nevadacity.js:65 dep"},
{(const void*)f10774, "africaplants.js:17 h4"},
{(const void*)w10777, "africaplants.js:19 gum"},
{(const void*)w10837, "africalittles.js:11 sees"},
{(const void*)w10859, "africalittles.js:37 impala"},
{(const void*)w10877, "africalittles.js:47 desertlions"},
{(const void*)w10906, "africalittles.js:68 nguni"},
{(const void*)w10926, "africalittles.js:85 nightgrill"},
{(const void*)w11002, "africaview.js:61 tea"},
{(const void*)w11223, "asiaview.js:252 function"},
{(const void*)w11239, "asiaview.js:287 function"},
{(const void*)w11339, "asiaplaces.js:161 function"},
{(const void*)w11365, "asiaplaces.js:187 function"},
{(const void*)w11428, "africaplaces.js:11 coco"},
{(const void*)w11481, "africaplaces.js:156 function"},
{(const void*)f11507, "africaplaces.js:184 folk3"},
{(const void*)w11519, "africaplaces.js:203 penguins"},
{(const void*)w11614, "africa.js:216 function"},
{(const void*)w11660, "asiabazaar.js:52 function"},
{(const void*)w11770, "floridaview.js:63 either"},
{(const void*)w11870, "floridaview.js:248 function"},
{(const void*)w11940, "floridaplaces.js:20 roll3"},
{(const void*)w12021, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12259, "moonstamp.js:17 line"},
{(const void*)w12304, "moontown.js:9 function"},
{(const void*)w12319, "moontown.js:36 campus"},
{(const void*)w12373, "moontown.js:95 frisbee"},
{(const void*)w12485, "moonlockview.js:12 spanIn"},
{(const void*)w12517, "moonlockview.js:118 F"},
{(const void*)w12524, "moonlockview.js:123 lockFolk"},
{(const void*)w12566, "moonstation.js:34 rock"},
{(const void*)w12609, "dreamview.js:63 add6"},
{(const void*)w12647, "dreamview.js:145 function"},
{(const void*)w12703, "japankit.js:17 bare"},
{(const void*)w12878, "japanplaces.js:40 function"},
{(const void*)w12889, "japanplaces.js:52 swanboats"},
{(const void*)w13074, "japancars.js:5 P29"},
{(const void*)w13165, "stamps.js:15 breathe"},
{(const void*)w13167, "stamps.js:17 tools"},
{(const void*)w13191, "stamps.js:41 sheetOf"},
{(const void*)w13196, "stamps.js:54 one"},
{(const void*)w13281, "bridges.js:8 at8"},
{(const void*)w13421, "sites.js:213 up"},
{(const void*)w13537, "moon.js:35 lat"},
{(const void*)f13603, "moon.js:97 V3"},
{(const void*)w13622, "moon.js:114 function"},
{(const void*)f13646, "moon.js:131 e"},
{(const void*)f13660, "moon.js:145 at14"}, {(const void*)w13660, "moon.js:145 at14"},
{(const void*)w13817, "form3.js:93 hull3"},
{(const void*)w13846, "meet.js:1 arena"},
{(const void*)w13869, "lineup.js:28 go"},
{(const void*)w13901, "cast.js:30 over"},
{(const void*)f13992, "scene.js:100 inTun"},
{(const void*)w14177, "scene.js:260 function"},
{(const void*)w14299, "solid.js:4 css5"},
{(const void*)w14357, "traffic.js:106 nose"},
{(const void*)w14500, "traffic.js:363 back"},
{(const void*)w14505, "traffic.js:370 first"},
{(const void*)w14530, "traffic.js:425 back"},
{(const void*)w14560, "traffic.js:470 function"},
{(const void*)w14582, "traffic.js:505 nose"},
{(const void*)w14608, "traffic.js:556 rear"},
{(const void*)w14630, "traffic.js:604 first"},
{(const void*)w14755, "eight.js:507 draw"},
{(const void*)w14786, "young.js:11 function"},
{(const void*)w14892, "street.js:5 sec2"},
{(const void*)w14935, "street.js:325 rear"},
{(const void*)w15034, "icons.js:664 rear"},
{(const void*)w15110, "cars2.js:104 front"},
{(const void*)w15251, "hoods.js:109 draw"},
{(const void*)w15293, "out.js:40 function"},
{(const void*)w15420, "moonview.js:46 under"},
{(const void*)w15450, "moonview.js:99 veils"},
{(const void*)w15548, "hall.js:7 after"},
{(const void*)w15580, "view.js:29 wire"},
{(const void*)w15594, "view.js:61 function"},
{(const void*)w15673, "room.js:32 strip"},
{(const void*)w15743, "eight.js:74 after"},
{(const void*)w15768, "cars3.js:2 crank4"},
{(const void*)w15840, "cab.js:74 function"},
{(const void*)w15904, "scene.js:132 shrug"},
{(const void*)w15920, "scene.js:148 can"},
{(const void*)w15921, "scene.js:149 pickup"},
{(const void*)w15939, "scene.js:252 walk2"},
{(const void*)f15982, "scene.js:386 see3"},
{(const void*)w15988, "scene.js:398 function"},
{(const void*)w16068, "crash.js:9 mix14"},
{(const void*)w16225, "profile.js:8 set"},
{(const void*)w16274, "garage.js:57 function"},
{(const void*)w16311, "crowd.js:24 db"},
{(const void*)w16324, "crowd.js:67 function"},
{(const void*)w16356, "crowd.js:213 play"},
{(const void*)w16478, "surroundlife.js:68 function"},
{(const void*)w16649, "surround.js:38 function"},
{(const void*)w16662, "surround.js:51 function"},
{(const void*)w16801, "surround.js:186 wave"},
{(const void*)w16818, "surround.js:222 function"},
{(const void*)w16834, "surround.js:241 old3"},
{(const void*)w16853, "surround.js:263 do"},
{(const void*)w16877, "station.js:37 play"},
{(const void*)w16889, "station.js:67 takes"},
{(const void*)w16926, "station.js:140 hum"},
{(const void*)w16997, "radio.js:35 function"},
{(const void*)g17033, "announcer.js:54 load"}, {(const void*)w17033, "announcer.js:54 load"},
{(const void*)w17115, "announcer.js:122 figures"},
{(const void*)w17294, "venue.js:158 function"},
{(const void*)w17403, "tour.js:80 walk"},
{(const void*)w17418, "tour.js:119 guide"},
{(const void*)w17484, "hello.js:3 ease12"},
{(const void*)w17510, "pad.js:32 function"},
{(const void*)w17712, "story.js:306 act"},
{(const void*)w17775, "story.js:415 none"},
{(const void*)w17791, "story.js:435 tease"},
{(const void*)w18198, "career.js:638 price"},
{(const void*)w18248, "career.js:879 NOTYOURS"},
{(const void*)w18255, "career.js:895 function"},
{(const void*)w18331, "career.js:1006 function"},
{(const void*)w18362, "career.js:1018 function"},
{(const void*)w18488, "careerrun.js:114 function"},
{(const void*)w18522, "shoprudy.js:66 function"},
{(const void*)w18715, "shopollie.js:101 function"},
{(const void*)w18742, "shopollie.js:110 function"},
{(const void*)w18751, "shopollie.js:119 weeks"},
{(const void*)w18770, "shopollie.js:151 function"},
{(const void*)w18792, "shopollie.js:181 function"},
{(const void*)w18804, "shopollie.js:184 function"},
{(const void*)w18959, "shophome.js:90 function"},
{(const void*)w19178, "shoppaint.js:22 function"},
{(const void*)w19205, "shopacts.js:170 paint"},
{(const void*)w19208, "shoplines.js:37 about"},
{(const void*)g19383, "shopsound.js:29 load"}, {(const void*)w19383, "shopsound.js:29 load"},
{(const void*)w19418, "shop.js:14 readable"},
{(const void*)w19470, "shop.js:64 function"},
{(const void*)w19555, "shopview.js:38 engine"},
{(const void*)w19582, "shopdeal.js:39 function"},
{(const void*)w19618, "shopdeal.js:105 haggle"},
{(const void*)w19637, "shopbig.js:57 ring4"},
{(const void*)w19698, "firstplaces.js:16 wet6"},
{(const void*)w19755, "firstplaces.js:119 function"},
{(const void*)w19862, "firstevening.js:164 shadow"},
{(const void*)w19895, "firstevening.js:186 function"},
{(const void*)w19909, "tin.js:16 function"},
{(const void*)w19913, "tin.js:16 function"},
{(const void*)w20008, "lastweek.js:91 shine"},
{(const void*)w20061, "weekcard.js:87 throw"},
{(const void*)w20120, "weekcard.js:127 function"},
{(const void*)w20126, "weekcard.js:131 function"},
{(const void*)w20145, "weekcard.js:145 box"},
{(const void*)w20171, "weekcard.js:160 function"},
{(const void*)w20231, "weekcard.js:201 count"},
{(const void*)w20315, "storyart.js:79 live"},
{(const void*)w20477, "storyart.js:166 function"},
{(const void*)w20495, "storyart.js:177 hushed"},
{(const void*)w20525, "storyart.js:188 function"},
{(const void*)w20556, "storyart.js:198 function"},
{(const void*)w20595, "storyart.js:211 function"},
{(const void*)w20665, "storyart.js:252 choose"},
{(const void*)w20717, "careerview.js:14 function"},
{(const void*)w20767, "careerview.js:124 began"},
{(const void*)w20811, "careerview.js:176 function"},
{(const void*)w20895, "careerview.js:257 function"},
{(const void*)w20945, "main.js:47 lasts"},
{(const void*)w20959, "main.js:89 racing"},
{(const void*)w20986, "main.js:192 function"},
{(const void*)w21022, "main.js:259 hand6"},
{(const void*)w21258, "main.js:465 late"},
{(const void*)w21265, "main.js:474 anim"},
{(const void*)w21306, "main.js:493 point"},
{(const void*)w21322, "main.js:501 function"},
{(const void*)w21336, "main.js:501 function"},
{(const void*)w21364, "main.js:532 function"},
{(const void*)f21381, "main.js:657 ask2"}, {(const void*)w21381, "main.js:657 ask2"},
{(const void*)w21387, "main.js:660 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
