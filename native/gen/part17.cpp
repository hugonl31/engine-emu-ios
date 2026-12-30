#include "game.hpp"
// at14 10229
Value f104(Value c2_7800, Value x_7801, Value y_7802, Box* M7_7789) { 
(void)({ Value t1031 = M7_7789->v; if (!truthy(t1031)) { t1031 = ({ const Value t1032 = c2_7800; invoke(t1032, NM(215), SITE(699), nullptr, uint32_t(0)); }); M7_7789->v = t1031; } t1031; });
return listed({({ double t1034 = ({ double t1033 = (num(get(M7_7789->v, NM(95), SITE(700))) * num(x_7801)); (t1033 + (num(get(M7_7789->v, NM(128), SITE(701))) * num(y_7802))); }); add(Value(t1034), get(M7_7789->v, NM(216), SITE(702))); }), ({ double t1036 = ({ double t1035 = (num(get(M7_7789->v, NM(96), SITE(703))) * num(x_7801)); (t1035 + (num(get(M7_7789->v, NM(217), SITE(704))) * num(y_7802))); }); add(Value(t1036), get(M7_7789->v, NM(181), SITE(705))); })});
}
// smoke 10585
Value w153(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7912 = c.fn->held_()[0]; const Value mixc16_7917 = c.fn->held_()[1]; const Value L3_7918 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3]; const Value X_7926 = c.fn->held_()[4]; const double m3_7920 = num(c.fn->held_()[5]); const Value Y_7927 = c.fn->held_()[6]; const Value x_7922 = c.fn->held_()[7]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7921 = c.fn->held_()[9]; const double y_7923 = num(c.fn->held_()[10]);  Value a2_8086 = c[0]; Value b_8087 = c[1]; Value r0_8088 = c[2]; Value r12_8089 = c[3]; Value rise_8090 = c[4]; Value t1436 = c[5]; if (t1436.undef()) t1436 = Value(0.4); Value al_8091 = t1436; Value t1437 = c[6]; if (t1437.undef()) t1437 = Value(12.0); Value n3_8092 = t1437; Value q2_8093 = c[7]; 
double d_8094 = (-Jsign(num(({ const Value t1438 = get(get(K_7912, NM(120), SITE(910)), NM(273), SITE(911)); truthy(t1438) ? t1438 : Value(1.0); })))); Value tint4_8095 = ({ const Value t1439[] = {get(L3_7918, NM(274), SITE(912)), ({ const Value t1440 = q2_8093; truthy(t1440) ? t1440 : G.WHITE2_391; }), Value((truthy(q2_8093) ? (0.6 * num(get(L3_7918, NM(263), SITE(913)))) : 0.3))}; call(mixc16_7917, undefined, t1439, uint32_t(3)); });
{ double e_8096 = (num(n3_8092) - 1.0);
for (; (e_8096 >= 0.0); (e_8096 = (e_8096 - 1.0))) {
{
Value u_8097 = ({ Value t1443 = get(K_7912, NM(123), SITE(914)); double t1444 = e_8096; f58(t1443, 0.035, t1444, n3_8092, ({ const Value t1442[] = {Value(double(i32((num(a2_8086) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t1442, uint32_t(2)); })); }); double ew_8098 = Jmin(1.0, (num(u_8097) * 7.0));
(void)({ Value t1449 = ({ Value t1445 = f127(a2_8086, x_7922, ox_7932, m3_7920, dir_7921); add(t1445, Value(((d_8094 * ((Jpow(num(u_8097), 1.35) * num(rise_8090)) * 1.1)) * m3_7920))); }); double t1450 = ({ double t1446 = f128(b_8087, y_7923, m3_7920); (t1446 - (((1.0 - Jpow((1.0 - num(u_8097)), 1.6)) * num(rise_8090)) * m3_7920)); }); double t1451 = Jmax(1.0, (num(({ const Value t1447[] = {r0_8088, r12_8089, u_8097}; call(G.mix3_221, undefined, t1447, uint32_t(3)); })) * m3_7920)); double t1452 = ({ double t1448 = (num(al_8091) * ew_8098); (t1448 * Jpow((1.0 - num(u_8097)), 1.3)); }); f66(c2_7915, t1449, Value(t1450), t1451, tint4_8095, Value(t1452), Value(e_8096)); });
}
} }
return undefined;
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
// trend 19073
Value w309(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_9559 = c.fn->held_()[0]; const Value Ha_9493 = c.fn->held_()[1]; const double a2_9561 = num(c.fn->held_()[2]); const Value Hb_9494 = c.fn->held_()[3]; const Value L3_9492 = c.fn->held_()[4]; const double b_9562 = num(c.fn->held_()[5]);  Value x2_9564 = c[0]; 
return ({ Value t4769 = add(V3_9559, Value(({ double t4766 = (num(Ha_9493) - num(V3_9559)); (t4766 * (1.0 - num(({ const Value t4765[] = {x2_9564, Value(0.0), Value(a2_9561)}; call(G.ease_223, undefined, t4765, uint32_t(3)); })))); }))); add(t4769, Value(({ double t4768 = (num(Hb_9494) - num(V3_9559)); (t4768 * (1.0 - num(({ const Value t4767[] = {Value((num(L3_9492) - num(x2_9564))), Value(0.0), Value(b_9562)}; call(G.ease_223, undefined, t4767, uint32_t(3)); })))); }))); });
}
// alone 25135
Value f533(Value f4_10888, Box* few_10835, Value got_10836, Value c2_10809, bool big3_10822, double w_10816, Value line8_10819) { 
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
bool k2_10889 = truthy(few_10835->v);
(void)(few_10835->v = Value(false));
(void)call(f4_10888, undefined, nullptr, uint32_t(0));
(void)(few_10835->v = Value(k2_10889));
return undefined;
}
// can 25614
Value w565(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value it_10987 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7788 = (num(x_10985) - 0.03); f555(Value(t7788), Value((num(y_10986) - 0.03)), 0.066, 0.13, it_10987, undefined, area5_10980); });
}
// edge5 27415
Value f698(double k_11521, bool fine_11439, Value al_11482, Value c2_11426, Value line8_11443, double lw_11442) { 
if (!fine_11439) {
return undefined;
}
(void)({ const double t10195 = (num(al_11482) * 0.7); set(c2_11426, NM(45), Value(t10195), SITE(6663)); t10195; });
(void)({ const Value t10196 = line8_11443; set(c2_11426, NM(158), t10196, SITE(6664)); t10196; });
(void)({ const double t10197 = (lw_11442 * k_11521); set(c2_11426, NM(162), Value(t10197), SITE(6665)); t10197; });
(void)({ const Value t10198 = c2_11426; invoke(t10198, NM(163), SITE(6666), nullptr, uint32_t(0)); });
(void)({ const Value t10199 = al_11482; set(c2_11426, NM(45), t10199, SITE(6667)); t10199; });
return undefined;
}
// function 30272
Value w828(const Call& c) { (void)c;   const Value look7_12496 = c.fn->held_()[0]; const Value own8_12497 = c.fn->held_()[1]; const Value K_12481 = c.fn->held_()[2]; const Value i_12482 = c.fn->held_()[3]; const Value B12_12506 = c.fn->held_()[4]; const Value T4_12499 = c.fn->held_()[5];   
return ({ const Value t12952 = ({ const Value t12951 = get(look7_12496, NM(360), SITE(8303)); truthy(t12951) ? t12951 : get(own8_12497, NM(360), SITE(8304)); }); ({ const Value t12953[] = {K_12481, i_12482, B12_12506, T4_12499}; call(t12952, undefined, t12953, uint32_t(4)); }); });
}
// function 31659
Value w937(const Call& c) { (void)c;     Value S38_12943 = c[0]; 
return ({ Obj* t14467 = object(4); copyInto(t14467, ({ const Value t14468 = S38_12943; ({ const Value t14469[] = {({ const Value t14470 = S38_12943; ({ const Value t14471[] = {TX(672), TX(886)}; invoke(t14470, NM(919), SITE(9192), t14471, uint32_t(2)); }); })}; invoke(t14468, NM(909), SITE(9193), t14469, uint32_t(1)); }); })); t14467->put(NM(147), ({ const Value t14472 = S38_12943; ({ const Value t14473[] = {TX(430), TX(961)}; invoke(t14472, NM(919), SITE(9194), t14473, uint32_t(2)); }); })); t14467->put(NM(143), Value(4.0)); t14467->put(NM(144), ({ const Value t14474 = S38_12943; ({ const Value t14475[] = {TX(837), TX(430)}; invoke(t14474, NM(919), SITE(9195), t14475, uint32_t(2)); }); })); Value{t14467}; });
}
// function 32234
static Sleeper g1038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13147 = c.fn->held_()[0]; const Value S37_13141 = c.fn->held_()[1];  
(void)({ const double t15690 = 1.0; set(d_13147, NM(761), Value(t15690), SITE(10045)); t15690; });
(void)(co_await Each{({ const Value t15691 = S37_13141; ({ const Value t15692[] = {({ const Value t15693 = S37_13141; ({ const Value t15694[] = {Value(3.0), Value(5.0)}; invoke(t15693, NM(115), SITE(10046), t15694, uint32_t(2)); }); })}; invoke(t15691, NM(856), SITE(10047), t15692, uint32_t(1)); }); })});
(void)({ const double t15695 = 0.0; set(d_13147, NM(761), Value(t15695), SITE(10048)); t15695; });
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33085
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13403 = c.fn->held_()[0]; const Value i_13428 = c.fn->held_()[1]; const Value a2_13427 = c.fn->held_()[2]; const Value D9_13405 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17728 = S37_13403; ({ const Value t17729[] = {Value((num(i_13428) * 0.5))}; invoke(t17728, NM(856), SITE(11399), t17729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17730 = a2_13427; ({ const Value t17731[] = {Value((num(D9_13405) - (num(i_13428) * 0.6))), get(G.Z_1125, NM(111), SITE(11400)), made(SHAPE(191), {Value(true)})}; invoke(t17730, NM(918), SITE(11401), t17731, uint32_t(3)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33580
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13515 = c.fn->held_()[0]; const Value g_13517 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18649 = S37_13515; ({ const Value t18650[] = {Value(1.0)}; invoke(t18649, NM(856), SITE(12054), t18650, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18651 = g_13517; ({ const Value t18652[] = {Value((num(element(get(S37_13515, NM(322), SITE(12055)), 0.0)) - 4.0)), get(G.Z_1125, NM(111), SITE(12056)), made(SHAPE(181), {Value(0.8)})}; invoke(t18651, NM(918), SITE(12057), t18652, uint32_t(3)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 34475
Value w1313(const Call& c) { (void)c;     Value a2_13797 = c[0]; 
return ({ const Value t20441 = a2_13797; ({ const Value t20442[] = {Value((-1.0))}; invoke(t20441, NM(924), SITE(13226), t20442, uint32_t(1)); }); });
}
// function 34517
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13804 = c[0]; 
Value k_13805 = (equal(get(get(S37_13804, NM(939), SITE(13278)), NM(78), SITE(13279)), TX(53)) ? TX(696) : TX(1235)); Value o_13806 = ({ const Value t20522 = S37_13804; ({ const Value t20523[] = {TX(39), TX(12)}; invoke(t20522, NM(920), SITE(13280), t20523, uint32_t(2)); }); }); Value d_13807 = ({ const Value t20524 = S37_13804; ({ const Value t20525[] = {TX(1134), o_13806, made(SHAPE(184), {Value(false)})}; invoke(t20524, NM(921), SITE(13281), t20525, uint32_t(3)); }); }); Value l_13808 = ({ const Value t20526 = global(NM(154), SITE(13282)); ({ const Value t20527[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w1318, "", 2, {S37_13804, k_13805}, 2))}; invoke(t20526, NM(100), SITE(13283), t20527, uint32_t(2)); }); });
(void)({ const Value t20528 = o_13806; const Value t20530 = get(t20528, NM(7), SITE(13284)); const double t20531 = (num(t20530) - 6.0); set(t20528, NM(7), Value(t20531), SITE(13285)); t20531; });
(void)({ const Value t20532 = S37_13804; ({ const Value t20533[] = {k_13805, Value((-17.0)), element(l_13808, 0.0)}; invoke(t20532, NM(902), SITE(13286), t20533, uint32_t(3)); }); });
(void)({ const Value t20534 = S37_13804; ({ const Value t20535[] = {k_13805, Value((-19.0)), element(l_13808, 3.0), Value(3.0)}; invoke(t20534, NM(902), SITE(13287), t20535, uint32_t(4)); }); });
(void)({ const Value t20536 = S37_13804; ({ const Value t20537[] = {({ const Value t20538 = Value(function(w1319, "", 0, {S37_13804, k_13805, l_13808}, 0)); call(t20538, undefined, nullptr, uint32_t(0)); })}; invoke(t20536, NM(317), SITE(13288), t20537, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20539 = S37_13804; ({ Arr* t20540 = array(2); t20540->push(({ const Value t20541 = o_13806; ({ const Value t20542[] = {Value((num(get(S37_13804, NM(7), SITE(13289))) - 3.0)), Value((num(get(G.Z_1125, NM(533), SITE(13290))) - 0.4)), made(SHAPE(181), {Value(0.8)})}; invoke(t20541, NM(918), SITE(13291), t20542, uint32_t(3)); }); })); spread(t20540, ({ const Value t20543 = l_13808; ({ const Value t20544[] = {Value(function(w1320, "", 2, {S37_13804}, 2))}; invoke(t20543, NM(16), SITE(13292), t20544, uint32_t(1)); }); })); const Value t20540r = invoke(t20539, NM(270), SITE(13293), t20540->a, uint32_t(t20540->n)); keep(t20540); t20540r; }); })});
(void)({ const Value t20545[] = {S37_13804, d_13807, Value((-16.0))}; call(G.bark_1129, undefined, t20545, uint32_t(3)); });
(void)(co_await Each{({ const Value t20546 = o_13806; ({ const Value t20547[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t20546, NM(924), SITE(13294), t20547, uint32_t(2)); }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34891
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13952 = c[0]; 
Value l_13953 = ({ const Value t21399[] = {S37_13952, listed({TX(39), TX(671), TX(886), TX(672)}), Value(3.0)}; call(G.group3_1121, undefined, t21399, uint32_t(3)); });
(void)(co_await Each{({ const Value t21400 = S37_13952; ({ Arr* t21401 = array(1); spread(t21401, ({ const Value t21402 = l_13953; ({ const Value t21403[] = {Value(function(w1364, "", 2, {S37_13952}, 2))}; invoke(t21402, NM(16), SITE(13817), t21403, uint32_t(1)); }); })); const Value t21401r = invoke(t21400, NM(270), SITE(13818), t21401->a, uint32_t(t21401->n)); keep(t21401); t21401r; }); })});
for (Walk t21404(listed({TX(730), TX(1040), TX(256), TX(1035)})); t21404.next();) { Value p_13956 = t21404.now();
(void)(co_await Each{({ const Value t21405 = S37_13952; ({ Arr* t21406 = array(1); spread(t21406, ({ const Value t21407 = l_13953; ({ const Value t21408[] = {Value(function(w1365, "", 2, {p_13956}, 2))}; invoke(t21407, NM(16), SITE(13819), t21408, uint32_t(1)); }); })); const Value t21406r = invoke(t21405, NM(270), SITE(13820), t21406->a, uint32_t(t21406->n)); keep(t21406); t21406r; }); })});
}
(void)(co_await Each{({ const Value t21409 = S37_13952; ({ Arr* t21410 = array(1); spread(t21410, ({ const Value t21411 = l_13953; ({ const Value t21412[] = {Value(function(w1366, "", 1, {S37_13952}, 2))}; invoke(t21411, NM(16), SITE(13821), t21412, uint32_t(1)); }); })); const Value t21410r = invoke(t21409, NM(270), SITE(13822), t21410->a, uint32_t(t21410->n)); keep(t21410); t21410r; }); })});
(void)({ const Value t21413 = S37_13952; ({ const Value t21414[] = {TX(1034), Value((-23.0)), element(l_13953, 1.0)}; invoke(t21413, NM(902), SITE(13823), t21414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21415 = S37_13952; ({ Arr* t21416 = array(1); spread(t21416, ({ const Value t21417 = l_13953; ({ const Value t21418[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t21417, NM(16), SITE(13824), t21418, uint32_t(1)); }); })); const Value t21416r = invoke(t21415, NM(270), SITE(13825), t21416->a, uint32_t(t21416->n)); keep(t21416); t21416r; }); })});
(void)(co_await Each{({ const Value t21419 = S37_13952; ({ Arr* t21420 = array(1); spread(t21420, ({ const Value t21421 = l_13953; ({ const Value t21422[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t21421, NM(16), SITE(13826), t21422, uint32_t(1)); }); })); const Value t21420r = invoke(t21419, NM(270), SITE(13827), t21420->a, uint32_t(t21420->n)); keep(t21420); t21420r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34893
Value w1364(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13952 = c.fn->held_()[0];  Value a2_13954 = c[0]; Value i_13955 = c[1]; 
return ({ const Value t21423 = a2_13954; ({ const Value t21424[] = {Value(({ double t21425 = (num(get(S37_13952, NM(7), SITE(13828))) - 1.5); (t21425 + (num(i_13955) * 1.5)); })), get(S37_13952, NM(108), SITE(13829)), G.slow2_1119}; invoke(t21423, NM(918), SITE(13830), t21424, uint32_t(3)); }); });
}
// function 36711
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14234 = c.fn->held_()[0]; const Value b_14236 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23118 = S37_14234; ({ const Value t23119[] = {Value(1.6)}; invoke(t23118, NM(856), SITE(14953), t23119, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23120 = b_14236; ({ const Value t23121[] = {Value((-1.0))}; invoke(t23120, NM(924), SITE(14954), t23121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shape3 40917
Value f1536(Value i_14810, Value d_14811, Value p_14812, Value foot8_14813, double s2_14814, Value now4_14815, Value gloss_14816) { Globals& G = *now_; 
Value key7_14817 = ({ Value t24423 = add(add(i_14810, TX(197)), Value(s2_14814)); add(t24423, (truthy(gloss_14816) ? TX(1356) : TX(2))); });
Value m3_14818 = ({ const Value t24424 = G.kept3_1239; ({ const Value t24425[] = {key7_14817}; invoke(t24424, NM(176), SITE(16106), t24425, uint32_t(1)); }); });
if (truthy(m3_14818)) {
{
(void)({ const Value t24426 = G.kept3_1239; ({ const Value t24427[] = {key7_14817}; invoke(t24426, NM(496), SITE(16107), t24427, uint32_t(1)); }); });
(void)({ const Value t24428 = G.kept3_1239; ({ const Value t24429[] = {key7_14817, m3_14818}; invoke(t24428, NM(179), SITE(16108), t24429, uint32_t(2)); }); });
(void)({ const double t24432 = (truthy(get(m3_14818, NM(53), SITE(16112))) ? Jmin(1.0, (({ Value t24431 = ({ const Value t24430 = global(NM(1028), SITE(16109)); invoke(t24430, NM(939), SITE(16110), nullptr, uint32_t(0)); }); (num(t24431) - num(get(m3_14818, NM(53), SITE(16111)))); }) / 450.0)) : 1.0); set(m3_14818, NM(101), Value(t24432), SITE(16113)); t24432; });
return m3_14818;
}
}
if ((equal(m3_14818, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_14819 = Value(function(w1537, "make6", 1, {d_14811, p_14812, foot8_14813, Value(s2_14814), gloss_14816, key7_14817}, 2));
if (truthy(now4_14815)) {
return f1537(Value(false), d_14811, p_14812, foot8_14813, s2_14814, gloss_14816, key7_14817);
}
if (!truthy(({ const Value t24433 = G.queue_1240; ({ const Value t24434[] = {Value(function(w1538, "", 1, {key7_14817}, 2))}; invoke(t24433, NM(55), SITE(16114), t24434, uint32_t(1)); }); }))) {
(void)({ const Value t24435 = G.queue_1240; ({ const Value t24436[] = {made(SHAPE(289), {key7_14817, make6_14819})}; invoke(t24435, NM(2), SITE(16115), t24436, uint32_t(1)); }); });
}
if (!G.busy2_1244) {
{
(void)(G.busy2_1244 = true);
(void)({ const Value t24437[] = {G.next_6100, Value(40.0)}; call(global(NM(1030), SITE(16116)), undefined, t24437, uint32_t(2)); });
}
}
return null;
}
// function 41005
Value w1543(const Call& c) { (void)c;     Value a2_14889 = c[0]; Value b_14890 = c[1]; 
return (({ double t24699 = ({ Value t24697 = element(b_14890, 1.0); (num(t24697) - num(element(b_14890, 0.0))); }); (t24699 > ({ Value t24698 = element(a2_14889, 1.0); (num(t24698) - num(element(a2_14889, 0.0))); })); }) ? b_14890 : a2_14889);
}
// function 44360
Value w1593(const Call& c) { (void)c;     Value x_15360 = c[0]; 
return (truthy(({ const Value t25562[] = {x_15360}; call(global(NM(1069), SITE(16763)), undefined, t25562, uint32_t(1)); })) ? x_15360 : Value(num(x_15360)));
}
// function 44640
Value w1621(const Call& c) { (void)c;     Value e_15525 = c[0]; 
return element(e_15525, 1.0);
}
// high4 48292
double f1733(Value e_16714, Value plane2_16693, Value r_16680, Value f3_16615, double T1_16700) { 
return (truthy(plane2_16693) ? (({ Value t28841 = get(get(e_16714, NM(221), SITE(18832)), NM(1139), SITE(18833)); (num(t28841) - num(element(get(r_16680, NM(122), SITE(18834)), 0.0))); }) * num(f3_16615)) : T1_16700);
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
// low9 52583
Value f1822(double q3_17417, Value z2_17355, Value world_17363, Value land_17364) { 
return (less(z2_17355, Value(53.0), 0) ? ({ const Value t30142 = world_17363; ({ const Value t30143[] = {Value(q3_17417)}; invoke(t30142, NM(40), SITE(19543), t30143, uint32_t(1)); }); }) : ({ const Value t30144 = land_17364; ({ const Value t30145[] = {Value(q3_17417), z2_17355}; invoke(t30144, NM(53), SITE(19544), t30145, uint32_t(2)); }); }));
}
// function 52954
Value w1846(const Call& c) { (void)c;   const Value X_17560 = c.fn->held_()[0];  Value q2_17561 = c[0]; 
return Value((less(X_17560, get(q2_17561, NM(95), SITE(19794)), 3) && less(X_17560, get(q2_17561, NM(96), SITE(19795)), 0)));
}
// function 53102
Value w1865(const Call& c) { (void)c;   const Value z_17691 = c.fn->held_()[0]; const Value w_17692 = c.fn->held_()[1]; const Value noise3_17664 = c.fn->held_()[2]; const Value sd_17668 = c.fn->held_()[3];  Value X_17694 = c[0]; 
return Value(({ double t30612 = (num(z_17691) - num(w_17692)); (t30612 + (0.16 * num(({ const Value t30611[] = {sd_17668, Value((1746.0 + double(i32(num(z_17691)) | i32(0.0)))), Value((num(X_17694) / 23.0))}; call(noise3_17664, undefined, t30611, uint32_t(3)); })))); }));
}
// function 55935
Value w2002(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33997 = c2_18567->v; invoke(t33997, NM(161), SITE(21968), nullptr, uint32_t(0)); });
}
// function 56506
Value w2044(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34961 = c2_18567->v; invoke(t34961, NM(161), SITE(22509), nullptr, uint32_t(0)); });
}
// function 55688
Value w2289(const Call& c) { (void)c;   const Value R3_20940 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20937 = num(c.fn->held_()[4]);  Value k2_20967 = c[0]; 
return ({ Value t38868 = get(R3_20940, NM(459), SITE(24791)); element(t38868, ({ const Value t38866 = land_18585->v; ({ const Value t38867[] = {n3_20934->v, f3_18588->v, add(Value(i0_20937), k2_20967)}; invoke(t38866, NM(1380), SITE(24792), t38867, uint32_t(3)); }); })); });
}
// function 57628
Value w2306(const Call& c) { (void)c;   Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18700 = num(c.fn->held_()[2]); const Value N__18707 = c.fn->held_()[3]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18704 = c.fn->held_()[5]; const Value V3_18705 = c.fn->held_()[6]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_21064 = c[0]; Value k2_21065 = c[1]; 
Value x_21066 = ({ Value t38907 = add(X02_18701->v, Value((num(i_21064) * dX_18700))); f2216(t38907, element(N__18707, i_21064), carX_18598, s2_18590, f3_18588, dz_18580); }); double y_21067 = ({ double t38910 = ({ double t38909 = ({ Value t38908 = element(P14_18704, i_21064); (num(t38908) - num(element(V3_18705, i_21064))); }); (t38909 + (less(element(V3_18705, i_21064), Value(1.0), 1) ? 0.0 : 0.02)); }); f2217(Value(t38910), element(N__18707, i_21064), yh_18600, H0_18597, f3_18588, dz_18580); });
if (truthy(k2_21065)) { (void)({ const Value t38911 = c2_18567->v; ({ const Value t38912[] = {x_21066, Value(y_21067)}; invoke(t38911, NM(165), SITE(24805), t38912, uint32_t(2)); }); });
 } else { (void)({ const Value t38913 = c2_18567->v; ({ const Value t38914[] = {x_21066, Value(y_21067)}; invoke(t38913, NM(166), SITE(24806), t38914, uint32_t(2)); }); });
 }
return undefined;
}
// function 62498
Value w2415(const Call& c) { (void)c;     Value q2_21729 = c[0]; 
return Value((truthy(get(q2_21729, NM(338), SITE(25790))) ? 1.0 : 0.0));
}
// h4 69283
double f2585(Value X_22875, Value K_22852) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t42693[] = {get(get(K_22852, NM(119), SITE(27273)), NM(106), SITE(27274)), Value(1931.0), Value((num(X_22875) / 300.0))}; call(G.noise_225, undefined, t42693, uint32_t(3)); }))));
}
// function 71720
Value w2644(const Call& c) { (void)c;   const Value c2_23201 = c.fn->held_()[0];  const Value t43516 = listOf(c[0]); Value x_23237 = element(t43516, 0.0); Value y_23238 = element(t43516, 1.0); Value e_23239 = c[1]; 
return ({ const Value t43517 = c2_23201; const Value t43518 = element(t43517, (truthy(e_23239) ? TX(102) : TX(103))); ({ const Value t43519[] = {x_23237, y_23238}; call(t43518, t43517, t43519, uint32_t(2)); }); });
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
// function 73191
Value w2715(const Call& c) { (void)c;   const Value c2_23786 = c.fn->held_()[0];  Value p_23809 = c[0]; Value i_23810 = c[1]; 
return ({ const Value t44622 = c2_23786; const Value t44623 = element(t44622, (truthy(i_23810) ? TX(102) : TX(103))); ({ const Value t44624[] = {element(p_23809, 0.0), element(p_23809, 1.0)}; call(t44623, t44622, t44624, uint32_t(2)); }); });
}
// function 73576
Value w2754(const Call& c) { (void)c;   const Value c2_24095 = c.fn->held_()[0];  Value p_24130 = c[0]; Value i_24131 = c[1]; 
return ({ const Value t45247 = c2_24095; const Value t45248 = element(t45247, (truthy(i_24131) ? TX(102) : TX(103))); ({ const Value t45249[] = {element(p_24130, 0.0), Value((num(element(p_24130, 1.0)) - 1.0))}; call(t45248, t45247, t45249, uint32_t(2)); }); });
}
// function 75485
Value w2781(const Call& c) { (void)c;     Value q2_24423 = c[0]; 
return ({ const Value t45985 = get(q2_24423, NM(1564), SITE(29254)); truthy(t45985) ? t45985 : Value(0.0); });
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
// function 81617
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25426 = c.fn->held_()[0]; const Value css12_25427 = c.fn->held_()[1]; const Value mixc16_25428 = c.fn->held_()[2];  Value l_25472 = c[0]; Value k_25473 = c[1]; 
if (!truthy(lengthOf(l_25472, SITE(30406)))) {
return undefined;
}
(void)({ const Value t48174 = c2_25426; invoke(t48174, NM(159), SITE(30407), nullptr, uint32_t(0)); });
{ double e_25474 = 0.0;
for (; ({ double t48176 = e_25474; less(Value(t48176), lengthOf(l_25472, SITE(30408)), 0); }); (void)(e_25474 = (e_25474 + 2.0))) {
(void)({ const Value t48177 = c2_25426; ({ const Value t48178[] = {element(l_25472, e_25474), element(l_25472, (e_25474 + 1.0)), Value(1.1), Value(1.1)}; invoke(t48177, NM(214), SITE(30409), t48178, uint32_t(4)); }); });
} }
(void)({ const Value t48181 = ({ const Value t48179[] = {({ const Value t48180[] = {G.WARM15_2466, G.WHITE15_2465, Value(0.2)}; call(mixc16_25428, undefined, t48180, uint32_t(3)); }), Value(((0.85 * num(add(k_25473, Value(1.0)))) / 3.0))}; call(css12_25427, undefined, t48179, uint32_t(2)); }); set(c2_25426, NM(25), t48181, SITE(30410)); t48181; });
(void)({ const Value t48182 = c2_25426; invoke(t48182, NM(161), SITE(30411), nullptr, uint32_t(0)); });
return undefined;
}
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
// function 83365
Value w2920(const Call& c) { Globals& G = *now_; (void)c;     Value c2_25755 = c[0]; Value dim12_25756 = c[1]; Value put6_25757 = c[2]; 
(void)({ const Value t48693[] = {G.HEAP_2519, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put6_25757, undefined, t48693, uint32_t(2)); });
(void)({ const Value t48694[] = {G.TUB_2520, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put6_25757, undefined, t48694, uint32_t(2)); });
(void)({ const Value t48695 = c2_25755; invoke(t48695, NM(159), SITE(30770), nullptr, uint32_t(0)); });
{ double x_25758 = (-6.0);
for (; (x_25758 < 3.0); (void)(x_25758 = (x_25758 + 1.8))) {
{
(void)({ const Value t48697 = c2_25755; ({ const Value t48698[] = {Value(x_25758), Value(1.3)}; invoke(t48697, NM(166), SITE(30771), t48698, uint32_t(2)); }); });
(void)({ const Value t48699 = c2_25755; ({ const Value t48700[] = {Value(x_25758), Value(3.0)}; invoke(t48699, NM(165), SITE(30772), t48700, uint32_t(2)); }); });
}
} }
(void)({ const Value t48701 = c2_25755; invoke(t48701, NM(163), SITE(30773), nullptr, uint32_t(0)); });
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
// r 83872
Value f2947(double e_25975, Value world_25955, Value n3_25946, Box* i_25969) { Globals& G = *now_; 
return ({ const Value t49165[] = {get(world_25955, NM(106), SITE(31024)), Value(((1750.0 + e_25975) + (num(n3_25946) * 7.0))), i_25969->v}; call(G.hash_224, undefined, t49165, uint32_t(3)); });
}
// stop2 87226
Value f3002(Value k_26528, Value dir_26529, Value free4_26530, Value shut3_26492, Value q2_26495, Box* S37_26496, Value under12_26503) { 
return ({ const Value t50766 = shut3_26492; ({ const Value t50767[] = {made(SHAPE(459), {({ Value t50768 = element(get(q2_26495, NM(1584), SITE(31906)), k_26528); add(t50768, Value((num(dir_26529) * 1.2))); }), Value(0.0), Value(less(dir_26529, Value(0.0), 1)), Value(less(dir_26529, Value(0.0), 0)), free4_26530, made(SHAPE(104), {Value(function(w3003, "has", 1, {free4_26530, Value(reinterpret_cast<uint64_t>(S37_26496), 0), k_26528, under12_26503}, 2))})})}; invoke(t50766, NM(2), SITE(31907), t50767, uint32_t(1)); }); });
}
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
// basalt 89888
Value f3156(double z_27467, double hi_27468, Value K_27423, Value Q2_27424) { 
return f3043(K_27423, Q2_27424, Value(z_27467), made(SHAPE(488), {TX(2147), Value(33.0), Value(1.0), listed({Value((hi_27468 * 0.4)), Value(hi_27468)}), Value(7.0)}));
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
// under4 90440
Value f3206(Value K_27862, Value Q2_27863, Value far7_27864, Value z_27865, Value z2_27866, Value P14_27867) { Globals& G = *now_; 
{ double i_27868 = 0.0;
for (; ({ double t53802 = i_27868; less(Value(t53802), lengthOf(G.DZ_2776, SITE(33790)), 0); }); (i_27868 = (i_27868 + 1.0))) {
{
Value Z6_27869 = ({ Value t53803 = G.DZ_2776; element(t53803, i_27868); });
if (((less(Z6_27869, z_27865, 3) || less(Z6_27869, z2_27866, 0)) || less(Z6_27869, Value((num(far7_27864) - 90.0)), 1))) {
continue;
}
double u_27870 = (num(Z6_27869) / 1500.0);
(void)({ Value t53805 = add(Z6_27869, Value(24.0)); f3052(K_27862, Q2_27863, t53805, ({ const Value t53804[] = {((Jmod(i_27868, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_27868, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_27867, undefined, t53804, uint32_t(1)); }), MISSING); });
if ((i_27868 == 4.0)) {
(void)f3210(K_27862, Q2_27863, add(Z6_27869, Value(30.0)));
}
if (truthy(Jmod(i_27868, 2.0))) {
(void)f3059(K_27862, Q2_27863, add(Z6_27869, Value(18.0)), 0.6);
}
if (less(Z6_27869, Value(200.0), 1)) {
(void)f3043(K_27862, Q2_27863, Z6_27869, made(SHAPE(481), {Value((40.0 + (num(Z6_27869) * 0.02))), Value((0.82 - (0.3 * double((i_27868 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_27870)) + 40.0))}), Value(0.12)}));
} else {
(void)f3043(K_27862, Q2_27863, Z6_27869, made(SHAPE(486), {(less(Z6_27869, Value(120.0), 1) ? TX(1410) : TX(180)), Value(46.0), Value(0.6), (less(Z6_27869, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t53806 = (num(Z6_27869) - 10.0); f3158(K_27862, Q2_27863, t53806, (less(Z6_27869, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_27868 == 5.0)) {
(void)f3060(K_27862, Q2_27863, (num(Z6_27869) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// frontRow 90540
Value f3231(Value K0_27948, Value Q2_27949, Value X_27950, double W8_27951) { 
double z_27952 = 60.0; double m3_27953 = ({ Value t53939 = get(K0_27948, NM(181), SITE(33914)); (num(t53939) / num(add(Value(z_27952), get(K0_27948, NM(285), SITE(33915))))); }); Value x_27954 = ({ const Value t53940 = K0_27948; ({ const Value t53941[] = {X_27950, Value(z_27952)}; invoke(t53940, NM(296), SITE(33916), t53941, uint32_t(2)); }); }); double r_27955 = (((W8_27951 / 2.0) + 9.0) * m3_27953);
(void)f3081(({ Obj* t53942 = object(4); copyInto(t53942, K0_27948); t53942->put(NM(1606), Value(true)); t53942->put(NM(82), ({ Obj* t53943 = object(3); copyInto(t53943, get(K0_27948, NM(82), SITE(33917))); t53943->put(NM(7), Value((num(x_27954) - r_27955))); t53943->put(NM(4), Value((2.0 * r_27955))); Value{t53943}; })); t53942->put(NM(300), add(x_27954, Value(r_27955))); Value{t53942}; }), Q2_27949);
return undefined;
}
// before 90565
Value w3234(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_27970 = c.fn->held_()[0]; const double v_27967 = num(c.fn->held_()[1]);  Value q2_27971 = c[0]; 
return ({ Obj* t53954 = object(13); copyInto(t53954, q2_27971); t53954->put(NM(438), ({ 0.0; undefined; })); t53954->put(NM(1622), get(q2_27971, NM(324), SITE(33922))); t53954->put(NM(324), ({ const Value t53955[] = {({ const Value t53956[] = {Value((-12.0)), Value(Jmax(num(get(q2_27971, NM(324), SITE(33923))), 34.0)), ({ const Value t53957[] = {get(q2_27971, NM(324), SITE(33924)), Value((-1.5)), Value(1.1)}; call(G.ease_223, undefined, t53957, uint32_t(3)); })}; call(G.mix3_221, undefined, t53956, uint32_t(3)); }), sun_27970, Value(v_27967)}; call(G.mix3_221, undefined, t53955, uint32_t(3)); })); t53954->put(NM(186), Value((0.9 * v_27967))); t53954->put(NM(365), Value(0.1)); t53954->put(NM(103), Value(0.0)); t53954->put(NM(488), Value(0.0)); t53954->put(NM(1147), Value(0.0)); t53954->put(NM(189), Value(0.0)); t53954->put(NM(428), Value(0.0)); t53954->put(NM(325), ({ const Value t53958[] = {Value(Jmax(num(({ const Value t53959 = get(q2_27971, NM(325), SITE(33925)); truthy(t53959) ? t53959 : Value(0.0); })), 0.85)), Value(0.7), Value(v_27967)}; call(G.mix3_221, undefined, t53958, uint32_t(3)); })); t53954->put(NM(184), get(q2_27971, NM(184), SITE(33926))); Value{t53954}; });
}
// put2 90639
Value f3245(Value E2_28011, Value key7_28012, Value x_28013, Value y_28014, double w_28015, double h4_28016, double a2_28017, Value draw4_28018) { 
if ((((((a2_28017 < 0.01) || ({ Value t54056 = add(x_28013, Value((w_28015 / 2.0))); less(t54056, get(get(E2_28011, NM(82), SITE(34001)), NM(7), SITE(34002)), 0); })) || ({ double t54057 = (num(x_28013) - (w_28015 / 2.0)); less(Value(t54057), get(E2_28011, NM(300), SITE(34003)), 1); })) || ({ double t54059 = (num(y_28014) - (h4_28016 / 2.0)); less(Value(t54059), ({ Value t54058 = get(get(E2_28011, NM(82), SITE(34004)), NM(8), SITE(34005)); add(t54058, get(get(E2_28011, NM(82), SITE(34006)), NM(182), SITE(34007))); }), 1); })) || ({ Value t54060 = add(y_28014, Value((h4_28016 / 2.0))); less(t54060, get(get(E2_28011, NM(82), SITE(34008)), NM(8), SITE(34009)), 0); }))) {
return undefined;
}
Value q2_28019 = f3244(E2_28011, key7_28012, w_28015, h4_28016, draw4_28018);
if (!truthy(q2_28019)) {
return undefined;
}
const Value t54061 = E2_28011; needObject(t54061); Value c2_28020 = get(t54061, NM(128), SITE(34010)); Value o_28021 = get(c2_28020, NM(45), SITE(34011));
(void)({ const double t54062 = (num(o_28021) * a2_28017); set(c2_28020, NM(45), Value(t54062), SITE(34012)); t54062; });
(void)({ const Value t54063 = c2_28020; ({ const Value t54064[] = {q2_28019, Value((num(x_28013) - (w_28015 / 2.0))), Value((num(y_28014) - (h4_28016 / 2.0))), Value(w_28015), Value(h4_28016)}; invoke(t54063, NM(46), SITE(34013), t54064, uint32_t(5)); }); });
(void)({ const Value t54065 = o_28021; set(c2_28020, NM(45), t54065, SITE(34014)); t54065; });
return undefined;
}
// G16 91247
Value f3264(Value X_28278, Value world_28270) { 
return ({ const Value t54591 = world_28270; ({ const Value t54592[] = {X_28278}; invoke(t54591, NM(40), SITE(34326), t54592, uint32_t(1)); }); });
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
// function 95202
Value w3446(const Call& c) { (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double w_29716 = num(c.fn->held_()[1]);  Value __29732 = c[0]; Value e_29733 = c[1]; 
return listed({listed({({ Value t57829 = add(a2_29715, Value(0.3)); add(t57829, Value(((num(e_29733) * w_29716) * 0.1))); }), Value(0.9)}), listed({({ Value t57830 = add(a2_29715, Value(0.3)); add(t57830, Value(((num(e_29733) * w_29716) * 0.1))); }), Value(2.25)})});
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
// function 96849
Value w3599(const Call& c) { (void)c;     Value __30835 = c[0]; Value k_30836 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_30836) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_30836) * 17.0) / 11.0))), Value(2.8)})});
}
// function 96956
Value w3609(const Call& c) { (void)c;   const Value a2_30911 = c.fn->held_()[0];  Value e_30915 = c[0]; 
return listed({listed({add(a2_30911, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_30915)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_30911, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_30915)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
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
// lo 101336
double f3697(Value p_31650) { 
return ((-num(get(p_31650, NM(1664), SITE(38450)))) - 0.5);
}
Value w3697(const Call& c) { (void)c;  return Value(f3697(c[0])); }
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
// function 107283
Value w3943(const Call& c) { (void)c;   const Value l_33494 = c.fn->held_()[0];  Value a2_33510 = c[0]; Value b_33511 = c[1]; 
return Value(({ double t65539 = ({ Value t65537 = get(element(l_33494, b_33511), NM(4), SITE(40246)); (num(t65537) * num(get(element(l_33494, b_33511), NM(182), SITE(40247)))); }); (t65539 - ({ Value t65538 = get(element(l_33494, a2_33510), NM(4), SITE(40248)); (num(t65538) * num(get(element(l_33494, a2_33510), NM(182), SITE(40249)))); })); }));
}
// function 109477
Value w4174(const Call& c) { (void)c;   const Value y_34812 = c.fn->held_()[0]; const Value s2_34797 = c.fn->held_()[1]; const Value out10_34755 = c.fn->held_()[2]; const Value cache2_34760 = c.fn->held_()[3]; const Value sc_34753 = c.fn->held_()[4]; const Value S03_34757 = c.fn->held_()[5];  Value v_34814 = c[0]; 
return ({ Value t68011 = element(v_34814, 0.0); Value t68012 = f4172(element(v_34814, 2.0), s2_34797); f4186(t68011, t68012, add(element(v_34814, 1.0), y_34812), out10_34755, cache2_34760, sc_34753, S03_34757); });
}
// e 110252
Value w4297(const Call& c) { Globals& G = *now_; (void)c;   const Value p_35612 = c.fn->held_()[0]; const Value side7_35611 = c.fn->held_()[1]; const double o_35613 = num(c.fn->held_()[2]); const Value out10_35563 = c.fn->held_()[3];  Value h4_35614 = c[0]; 
Value b_35615 = ({ const Value t69129[] = {p_35612, Value((num(side7_35611) * o_35613))}; call(G.bow2_3190, undefined, t69129, uint32_t(2)); });
return listed({({ Value t69130 = get(p_35612, NM(7), SITE(42834)); add(t69130, Value((num(get(p_35612, NM(128), SITE(42835))) * num(b_35615)))); }), Value((num(h4_35614) - num(get(out10_35563, NM(8), SITE(42836))))), ({ Value t69131 = get(p_35612, NM(108), SITE(42837)); add(t69131, Value((num(get(p_35612, NM(115), SITE(42838))) * num(b_35615)))); })});
}
// function 112782
Value w4339(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_35843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_35838 = c.fn->held_()[1]; const Value l_35836 = c.fn->held_()[2]; const Value e_35842 = c.fn->held_()[3];  Value v_35844 = c[0]; Value i_35845 = c[1]; 
while ((({ Value t69473 = h4_35843->v; less(t69473, Value((num(lengthOf(have2_35838, SITE(43007))) - 1.0)), 0); }) && less(element(have2_35838, add(h4_35843->v, Value(1.0))), i_35845, 2))) {
(h4_35843->v = Value((num(h4_35843->v) + 1.0)));
}
Value a2_35846 = element(have2_35838, h4_35843->v); Value b_35847 = element(have2_35838, ({ double t69474 = (num(lengthOf(have2_35838, SITE(43008))) - 1.0); Jmin(t69474, num(add(h4_35843->v, Value(1.0)))); }));
return ((less(i_35845, a2_35846, 2) || equal(a2_35846, b_35847)) ? element(element(l_35836, a2_35846), e_35842) : ({ const Value t69475[] = {element(element(l_35836, a2_35846), e_35842), element(element(l_35836, b_35847), e_35842), Value(({ double t69476 = (num(i_35845) - num(a2_35846)); (t69476 / (num(b_35847) - num(a2_35846))); }))}; call(G.mix3_221, undefined, t69475, uint32_t(3)); }));
}
// at14 113641
Value f4507(double e_36797, Value r_36798, double x_36799, Value G16_36791, double N8_36793, Value a2_36792) { 
double t_36800 = ((num(({ Value t71043 = element(get(G16_36791, NM(95), SITE(43882)), 0.0); add(t71043, Value(((({ Value t71042 = element(get(G16_36791, NM(95), SITE(43883)), 1.0); (num(t71042) - num(element(get(G16_36791, NM(95), SITE(43884)), 0.0))); }) * e_36797) / N8_36793))); })) * M_PI) / 180.0);
return listed({listed({Value(x_36799), ({ Value t71044 = get(a2_36792, NM(126), SITE(43885)); add(t71044, Value((num(r_36798) * std::sin(t_36800)))); }), ({ Value t71045 = get(a2_36792, NM(7), SITE(43886)); add(t71045, Value((num(r_36798) * std::cos(t_36800)))); })}), listed({Value(0.0), Value(std::sin(t_36800)), Value(std::cos(t_36800))})});
}
// function 113780
Value w4532(const Call& c) { (void)c;   const Value side7_36090 = c.fn->held_()[0];  Value v_36995 = c[0]; 
return (truthy(get(side7_36090, NM(581), SITE(43900))) ? ({ const Value t71096 = side7_36090; ({ const Value t71097[] = {v_36995}; invoke(t71096, NM(581), SITE(43899), t71097, uint32_t(1)); }); }) : v_36995);
}
// o 131205
Value f4626(double R3_37452, Value c2_37453, Value P14_37437) { 
return ({ const Value t72443 = P14_37437; ({ const Value t72444[] = {glue({TX(1643), Value((30.0 - R3_37452)), TX(2594), Value(R3_37452), TX(1), Value(R3_37452), TX(2595), Value((30.0 + R3_37452)), TX(2594), Value(R3_37452), TX(1), Value(R3_37452), TX(2595), Value((30.0 - R3_37452)), TX(2596)}), c2_37453}; invoke(t72443, NM(181), SITE(44488), t72444, uint32_t(2)); }); });
}
// face4 140778
Value f4721(Value l_38136, double v_38137, Value x_38106, Value P14_38121, Value light4_38112, Value c2_38120) { Globals& G = *now_; 
(void)({ const Value t73735 = x_38106; invoke(t73735, NM(159), SITE(45370), nullptr, uint32_t(0)); });
(void)({ const Value t73736 = l_38136; ({ const Value t73737[] = {Value(function(w4722, "", 2, {x_38106, P14_38121}, 2))}; invoke(t73736, NM(21), SITE(45371), t73737, uint32_t(1)); }); });
(void)({ const Value t73738 = x_38106; invoke(t73738, NM(164), SITE(45372), nullptr, uint32_t(0)); });
(void)({ const Value t73740 = ({ const Value t73739[] = {f4718(v_38137, light4_38112, c2_38120)}; call(G.css8_4290, undefined, t73739, uint32_t(1)); }); set(x_38106, NM(25), t73740, SITE(45373)); t73740; });
(void)({ const Value t73741 = x_38106; invoke(t73741, NM(161), SITE(45374), nullptr, uint32_t(0)); });
(void)({ const Value t73743 = ({ const Value t73742[] = {f4718(v_38137, light4_38112, c2_38120)}; call(G.css8_4290, undefined, t73742, uint32_t(1)); }); set(x_38106, NM(158), t73743, SITE(45375)); t73743; });
(void)({ const double t73744 = 1.0; set(x_38106, NM(162), Value(t73744), SITE(45376)); t73744; });
(void)({ const Value t73745 = x_38106; invoke(t73745, NM(163), SITE(45377), nullptr, uint32_t(0)); });
return undefined;
}
// function 151379
Value w4836(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38739 = c.fn->held_()[0];  Value k_38745 = c[0]; 
return Value(({ Value t74931 = get(element(G.KITS_90, k_38745), NM(6), SITE(46349)); equal(t74931, get(c2_38739, NM(110), SITE(46350))); }));
}
// under12 151398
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
// function 150993
Value w4875(const Call& c) { (void)c;   Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38840 = c[0]; 
return Value(!f4873(x_38840, FAULTS2_38558));
}
// function 151205
Value w4900(const Call& c) { (void)c;   const Value e_38914 = c.fn->held_()[0];  Value x_38917 = c[0]; 
return Value(!equal(x_38917, e_38914));
}
// q2 152869
Value f4982(Value wear4_39167, Value s2_39165) { Globals& G = *now_; 
return ({ const Value t76007[] = {Value(({ double t76009 = (100.0 - (num(wear4_39167) * num(({ const Value t76008[] = {s2_39165, Value(35.0), Value(85.0)}; call(G.between5_4605, undefined, t76008, uint32_t(3)); })))); (t76009 - (5.0 * f4967(s2_39165))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4595, undefined, t76007, uint32_t(3)); });
}
// function 153035
Value w4994(const Call& c) { (void)c;     Value l_39239 = c[0]; 
return get(l_39239, NM(115), SITE(47526));
}
// function 153044
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39240 = c.fn->held_()[0];  const Value t76187 = listOf(c[0]); Value id_39243 = element(t76187, 0.0); Value p_39244 = element(t76187, 1.0); 
return made(SHAPE(760), {id_39243, (equal(id_39243, TX(2880)) ? TX(3040) : ({ const Value t76188[] = {s2_39240, id_39243}; call(G.nameOf_4719, undefined, t76188, uint32_t(2)); })), Value(equal(id_39243, TX(2880))), ({ const Value t76189[] = {p_39244}; call(G.total_4722, undefined, t76189, uint32_t(1)); })});
}
// function 154606
Value w5087(const Call& c) { (void)c;     Value x_39551 = c[0]; 
return element(x_39551, 1.0);
}
// function 154720
Value w5103(const Call& c) { Globals& G = *now_; (void)c;   const Value e_39588 = c.fn->held_()[0];  Value x_39594 = c[0]; Value y_39595 = c[1]; 
return Value(({ Value t77502 = ({ const Value t77500[] = {element(get(e_39588, NM(2100), SITE(48709)), x_39594)}; call(G.isRival_4717, undefined, t77500, uint32_t(1)); }); (num(t77502) - num(({ const Value t77501[] = {element(get(e_39588, NM(2100), SITE(48710)), y_39595)}; call(G.isRival_4717, undefined, t77501, uint32_t(1)); }))); }));
}
// function 157888
Value w5368(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40570 = c[0]; 
for (Walk t80418(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t80418.next();) { const Value t80419 = listOf(t80418.now()); Value a2_40571 = element(t80419, 0.0); Value b_40572 = element(t80419, 1.0); Value r_40573 = element(t80419, 2.0); Value n3_40574 = element(t80419, 3.0);
{
{ double q3_40575 = 0.0;
for (; less(Value(q3_40575), n3_40574, 0); (q3_40575 = (q3_40575 + 1.0))) {
(void)({ const Value t80421 = p2_40570; ({ const Value t80422[] = {a2_40571, b_40572, Value(function(w5369, "", 1, {r_40573}, 2)), Value((({ double t80423 = q3_40575; (t80423 * num(G.TAU71_4940)); }) / num(n3_40574)))}; invoke(t80421, NM(431), SITE(51196), t80422, uint32_t(4)); }); });
} }
(void)({ const Value t80424 = p2_40570; ({ const Value t80425[] = {a2_40571, b_40572, r_40573, TX(3984), TX(3874), Value(0.006)}; invoke(t80424, NM(112), SITE(51197), t80425, uint32_t(6)); }); });
(void)({ const Value t80426 = p2_40570; ({ const Value t80427[] = {a2_40571, b_40572, Value((num(r_40573) * 0.3)), TX(3985), Value(0.0)}; invoke(t80426, NM(112), SITE(51198), t80427, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157890
Value w5369(const Call& c) { (void)c;   const Value r_40573 = c.fn->held_()[0];  Value p3_40576 = c[0]; 
return ({ const Value t80428 = p3_40576; ({ const Value t80429[] = {Value((-0.006)), Value((num(r_40573) - 0.004)), Value(0.012), Value(0.014), TX(3984), Value(0.0)}; invoke(t80428, NM(126), SITE(51199), t80429, uint32_t(6)); }); });
}
// function 157956
Value w5380(const Call& c) { (void)c;     Value p2_40604 = c[0]; 
return ({ const Value t80521 = p2_40604; ({ const Value t80522[] = {Value(0.2), Value(0.28), Value(function(w5381, "", 1, {}, 2)), Value((-0.03))}; invoke(t80521, NM(431), SITE(51246), t80522, uint32_t(4)); }); });
}
// function 158860
Value w5459(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value R3_40807 = c.fn->held_()[1];  Value p2_40882 = c[0]; 
(void)({ const Value t81262 = p2_40882; ({ const Value t81263[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t81262, NM(315), SITE(51647), t81263, uint32_t(3)); }); });
for (Walk t81264(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t81264.next();) { const Value t81265 = listOf(t81264.now()); Value a2_40883 = element(t81265, 0.0); Value b_40884 = element(t81265, 1.0);
{
(void)({ const Value t81266 = p2_40882; ({ const Value t81267[] = {a2_40883, b_40884, Value(0.56), Value(0.44), ({ const Value t81268[] = {TX(4125)}; call(dim12_40810, undefined, t81268, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81266, NM(126), SITE(51648), t81267, uint32_t(7)); }); });
{ double n3_40885 = 0.0;
for (; (n3_40885 < 16.0); (n3_40885 = (n3_40885 + 1.0))) {
{
Value u_40886 = ({ Value t81270 = add(a2_40883, Value(0.04)); add(t81270, Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_40887 = ({ Value t81271 = add(b_40884, Value(0.04)); add(t81271, Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t81272 = p2_40882; ({ const Value t81273[] = {listed({listed({u_40886, v_40887}), listed({add(u_40886, Value(0.08)), add(v_40887, Value((0.02 * (num(call(R3_40807, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t81274[] = {TX(4126)}; call(dim12_40810, undefined, t81274, uint32_t(1)); }), Value(0.006)}; invoke(t81272, NM(183), SITE(51649), t81273, uint32_t(3)); }); });
}
} }
for (Walk t81275(listed({Value(0.17), Value(0.39)})); t81275.next();) { Value e_40888 = t81275.now();
(void)({ const Value t81276 = p2_40882; ({ const Value t81277[] = {listed({listed({add(a2_40883, e_40888), b_40884}), listed({add(a2_40883, e_40888), add(b_40884, Value(0.44))})}), ({ const Value t81278[] = {TX(4068)}; call(dim12_40810, undefined, t81278, uint32_t(1)); }), Value(0.009)}; invoke(t81276, NM(183), SITE(51650), t81277, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 159610
Value w5507(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41030 = c[0]; 
(void)({ const Value t81861 = p2_41030; ({ const Value t81862[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4258)}; invoke(t81861, NM(126), SITE(51941), t81862, uint32_t(5)); }); });
(void)({ const Value t81863 = p2_41030; ({ const Value t81864[] = {TX(4259), Value(0.21), Value(0.185), Value(0.036), TX(4042)}; invoke(t81863, NM(122), SITE(51942), t81864, uint32_t(5)); }); });
{ double n3_41031 = 0.0;
for (; (n3_41031 < 6.0); (n3_41031 = (n3_41031 + 1.0))) {
{
double a2_41032 = (0.05 + (n3_41031 * 0.064));
(void)({ const Value t81866 = p2_41030; ({ const Value t81867[] = {Value(a2_41032), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5029, TX(3852), Value(0.006)}; invoke(t81866, NM(175), SITE(51943), t81867, uint32_t(7)); }); });
if (({ double t81868 = n3_41031; (t81868 < Jmin(6.0, num(get(H6_40969, NM(1391), SITE(51944))))); })) {
{
(void)({ const Value t81869 = p2_41030; ({ const Value t81870[] = {Value(a2_41032), Value(0.115), Value(0.018), Value(0.0), TX(1661), Value(0.006)}; invoke(t81869, NM(112), SITE(51945), t81870, uint32_t(6)); }); });
(void)({ const Value t81871 = p2_41030; ({ const Value t81872[] = {Value((a2_41032 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1697)}; invoke(t81871, NM(126), SITE(51946), t81872, uint32_t(5)); }); });
(void)({ const Value t81873 = p2_41030; ({ const Value t81874[] = {Value((a2_41032 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t81875 = listed({TX(3896), TX(1735), TX(4236), TX(4260), TX(4261), TX(2445)}); element(t81875, n3_41031); }), Value(1.0), Value(0.005)}; invoke(t81873, NM(126), SITE(51947), t81874, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 160202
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
// view 160784
Value w5590(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41233 = c.fn->held_()[0];  Value t_41236 = c[0]; 
return (less(t_41236, Value(7.2), 0) ? listed({Value((num(X_41233) - 0.1)), Value(1.0), ({ const Value t82529[] = {Value(1.5), Value(1.75), ({ const Value t82530[] = {t_41236, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82530, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82529, uint32_t(3)); })}) : (less(t_41236, Value(12.2), 0) ? listed({({ const Value t82531[] = {add(X_41233, Value(0.16)), add(X_41233, Value(0.34)), ({ const Value t82532[] = {t_41236, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82532, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82531, uint32_t(3)); }), ({ const Value t82533[] = {Value(1.02), Value(0.66), ({ const Value t82534[] = {t_41236, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82534, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82533, uint32_t(3)); }), ({ const Value t82535[] = {Value(5.4), Value(5.8), ({ const Value t82536[] = {t_41236, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82536, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82535, uint32_t(3)); })}) : listed({X_41233, Value(1.0), Value(1.7)})));
}
// function 160789
Value w5592(const Call& c) { (void)c;   const Value X_41233 = c.fn->held_()[0];  Value p_41240 = c[0]; 
return ({ const Value t82552 = p_41240; ({ const Value t82553[] = {X_41233, Value(0.19), Value(function(w5593, "", 1, {}, 2))}; invoke(t82552, NM(431), SITE(52275), t82553, uint32_t(3)); }); });
}
// pushed 160820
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
// fx 161069
Value w5665(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41468 = c.fn->held_()[0]; const double t0_41460 = num(c.fn->held_()[1]); const double x02_41461 = num(c.fn->held_()[2]); const Value G16_41458 = c.fn->held_()[3];  Value x__41475 = c[0]; Value V3_41476 = c[1]; 
if (truthy(({ const Value t82891[] = {t_41468, Value((t0_41460 + 0.28)), Value((t0_41460 + 1.6))}; call(G.on6_5084, undefined, t82891, uint32_t(3)); }))) {
(void)({ const Value t82892[] = {x__41475, ({ const Value t82893 = V3_41476; ({ const Value t82894[] = {add(f5660(t_41468, x02_41461, G16_41458, t0_41460), Value(0.4))}; invoke(t82893, NM(83), SITE(52537), t82894, uint32_t(1)); }); }), Value(({ Value t82895 = get(V3_41476, NM(8), SITE(52538)); (num(t82895) - (0.04 * num(get(V3_41476, NM(135), SITE(52539))))); })), get(V3_41476, NM(135), SITE(52540)), t_41468, Value(16.0), Value(0.9)}; call(G.sparks2_4903, undefined, t82892, uint32_t(7)); });
}
return undefined;
}
// function 161192
Value w5707(const Call& c) { (void)c;   const Value X_41581 = c.fn->held_()[0]; const bool second2_41590 = truthy(c.fn->held_()[1]); const double s2_41591 = num(c.fn->held_()[2]); const Value t_41589 = c.fn->held_()[3];  Value p_41602 = c[0]; 
return ({ const Value t83117 = p_41602; ({ const Value t83118[] = {X_41581, Value((-0.14)), Value(function(w5708, "", 1, {Value(second2_41590), Value(s2_41591), t_41589}, 2))}; invoke(t83117, NM(431), SITE(52706), t83118, uint32_t(3)); }); });
}
// pads 161538
Value f5768(Value c2_41864) { Globals& G = *now_; 
Value w_41865 = get(get(c2_41864, NM(425), SITE(53042)), NM(359), SITE(53043)); Value cx_41866 = ({ Value t83640 = get(w_41865, NM(7), SITE(53044)); add(t83640, Value((equal(get(get(c2_41864, NM(425), SITE(53045)), NM(56), SITE(53046)), TX(1226)) ? 0.1 : (-0.06)))); }); Value cy_41867 = add(get(w_41865, NM(126), SITE(53047)), Value(0.1)); Value mx_41868 = add(({ Value t83641 = get(w_41865, NM(7), SITE(53048)); add(t83641, get(w_41865, NM(126), SITE(53049))); }), Value(0.26));
return made(SHAPE(848), {TX(4085), listed({Value((num(get(w_41865, NM(7), SITE(53050))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_41864, NM(909), SITE(53051)), TX(4085)})}), ({ Arr* t83642 = array(3); spread(t83642, ({ const Value t83643[] = {({ const Value t83644[] = {Value(0.02), Value(0.7)}; call(G.backs2_4919, undefined, t83644, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83643, uint32_t(2)); })); t83642->push(listed({Value(1.72), TX(4500)})); spread(t83642, ({ const Value t83645[] = {({ const Value t83646[] = {Value(3.12), Value(3.9)}; call(G.backs2_4919, undefined, t83646, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83645, uint32_t(2)); })); Value{t83642}; }), Value(function(w5769, "at", 1, {cx_41866, cy_41867, c2_41864, mx_41868}, 0))});
}
// function 164329
Value w5896(const Call& c) { (void)c;   const Value P14_42390 = c.fn->held_()[0]; const double w_42407 = num(c.fn->held_()[1]);  Value p_42408 = c[0]; 
return ({ const Value t84596 = p_42408; ({ const Value t84597[] = {Value((num(get(P14_42390, NM(128), SITE(53656))) - 0.9)), Value(0.02), Value(function(w5897, "", 1, {Value(w_42407)}, 2))}; invoke(t84596, NM(431), SITE(53657), t84597, uint32_t(3)); }); });
}
// function 164527
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42595 = c.fn->held_()[0]; const Value d_42594 = c.fn->held_()[1]; const Value t_42603 = c.fn->held_()[2]; const double A3_42599 = num(c.fn->held_()[3]);  Value p_42606 = c[0]; 
return ({ const Value t84906[] = {p_42606, get(P14_42595, NM(128), SITE(53891)), Value(1.3), d_42594, ({ const Value t84907[] = {t_42603, Value((A3_42599 + 0.5)), Value((A3_42599 + 2.6))}; call(G.S35_5253, undefined, t84907, uint32_t(3)); })}; call(G.page2_5262, undefined, t84906, uint32_t(5)); });
}
// DAWN 170310
Value f6003(double go4_42843) { 
return made(SHAPE(1041), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_42843 == 1.0) ? listed({listed({Value(0.3), TX(1130), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4726), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4726), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4728), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6004, "back", 3, {}, 2)), Value(function(w6005, "live", 3, {Value(go4_42843)}, 2))});
}
// function 174684
Value w6071(const Call& c) { (void)c;      
return f6069(TX(1163));
}
// own 52
Value w6117(const Call& c) { Globals& G = *now_; (void)c;     Value land_43177 = c[0]; Value year_43178 = c[1]; 
return (equal(land_43177, TX(5030)) ? (equal(year_43178, Value(1943.0)) ? ({ Obj* t87380 = object(3); copyInto(t87380, G.US_19); t87380->put(NM(16), get(G.MAN_15, NM(2429), SITE(56476))); t87380->put(NM(1913), get(G.MAN_15, NM(2430), SITE(56477))); Value{t87380}; }) : G.US_19) : (equal(land_43177, TX(5029)) ? (less(year_43178, Value(1975.0), 0) ? ({ Obj* t87381 = object(4); copyInto(t87381, G.US_19); t87381->put(NM(104), get(G.TEMP_8, NM(128), SITE(56478))); t87381->put(NM(1394), get(G.POWER_9, NM(2431), SITE(56479))); t87381->put(NM(2330), get(G.VOL_11, NM(2432), SITE(56480))); Value{t87381}; }) : ({ Obj* t87382 = object(8); copyInto(t87382, G.METRIC_18); t87382->put(NM(899), get(G.SPEED_6, NM(2433), SITE(56481))); t87382->put(NM(2109), get(G.PRESS_7, NM(434), SITE(56482))); t87382->put(NM(16), get(G.PRESS_7, NM(434), SITE(56483))); t87382->put(NM(1913), get(G.PRESS_7, NM(434), SITE(56484))); t87382->put(NM(1394), get(G.POWER_9, NM(2431), SITE(56485))); t87382->put(NM(2434), get(G.TORQUE_10, NM(1804), SITE(56486))); t87382->put(NM(412), get(G.ROAD_14, NM(2435), SITE(56487))); Value{t87382}; })) : (equal(land_43177, TX(5028)) ? (less(year_43178, Value(2000.0), 0) ? ({ Obj* t87383 = object(6); copyInto(t87383, G.METRIC_18); t87383->put(NM(2109), get(G.PRESS_7, NM(1849), SITE(56488))); t87383->put(NM(16), get(G.PRESS_7, NM(1849), SITE(56489))); t87383->put(NM(1913), get(G.PRESS_7, NM(1849), SITE(56490))); t87383->put(NM(1394), get(G.POWER_9, NM(2409), SITE(56491))); t87383->put(NM(2434), get(G.TORQUE_10, NM(2436), SITE(56492))); Value{t87383}; }) : ({ Obj* t87384 = object(5); copyInto(t87384, G.METRIC_18); t87384->put(NM(2109), get(G.PRESS_7, NM(2437), SITE(56493))); t87384->put(NM(16), get(G.PRESS_7, NM(2437), SITE(56494))); t87384->put(NM(1913), get(G.PRESS_7, NM(2437), SITE(56495))); t87384->put(NM(1394), get(G.POWER_9, NM(2409), SITE(56496))); Value{t87384}; })) : (equal(land_43177, TX(5027)) ? ({ Obj* t87385 = object(3); copyInto(t87385, G.METRIC_18); t87385->put(NM(1394), get(G.POWER_9, NM(2409), SITE(56497))); copyInto(t87385, (less(year_43178, Value(1978.0), 0) ? made(SHAPE(1078), {get(G.TORQUE_10, NM(2436), SITE(56498))}) : Value(object()))); Value{t87385}; }) : (equal(land_43177, TX(5026)) ? ({ Obj* t87386 = object(2); copyInto(t87386, G.METRIC_18); t87386->put(NM(1394), get(G.POWER_9, NM(631), SITE(56499))); Value{t87386}; }) : G.METRIC_18)))));
}
// max 1805
Value w6312(const Call& c) { (void)c;     Value r_44092 = c[0]; 
return Value((std::ceil(((num(r_44092) * 1.05) / 1000.0)) * 1000.0));
}
// max 1856
Value w6318(const Call& c) { (void)c;      
return Value(6000.0);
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
// rnd5 4220
double f6491(Box* s2_45323) { 
return (num((s2_45323->v = Value(Jmod((num(s2_45323->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 4386
Value w6506(const Call& c) { (void)c;   const Value m3_45438 = c.fn->held_()[0];  Value i_45443 = c[0]; 
return ({ const Value t92556[] = {element(m3_45438, i_45443), Value(16.0)}; call(global(NM(1106), SITE(60014)), undefined, t92556, uint32_t(2)); });
}
// side7 5330
Value f6601(double x02_45875, double y02_45876, double x12_45877, double y12_45878, double n3_45879, Value edge5_45871, Box* s2_45869) { Globals& G = *now_; 
{ double i_45880 = 0.0;
for (; (i_45880 < n3_45879); (i_45880 = (i_45880 + 1.0))) {
(void)({ const Value t94055 = edge5_45871; ({ const Value t94056[] = {({ Value t94058 = ({ const Value t94057[] = {Value(x02_45875), Value(x12_45877), Value((i_45880 / n3_45879))}; call(G.mix_98, undefined, t94057, uint32_t(3)); }); add(t94058, Value((f6600(s2_45869) * 5.0))); }), ({ Value t94060 = ({ const Value t94059[] = {Value(y02_45876), Value(y12_45878), Value((i_45880 / n3_45879))}; call(G.mix_98, undefined, t94059, uint32_t(3)); }); add(t94060, Value((f6600(s2_45869) * 5.0))); })}; invoke(t94055, NM(2), SITE(60949), t94056, uint32_t(2)); }); });
} }
return undefined;
}
// fits3 6801
double f6746(Value s3_46593, Value x_46586, double room8_46590) { Globals& G = *now_; 
(void)({ const Value t96092 = ({ const Value t96091[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t96091, uint32_t(2)); }); set(x_46586, NM(24), t96092, SITE(62565)); t96092; });
return Jmin(13.0, ((13.0 * room8_46590) / num(get(({ const Value t96093 = x_46586; ({ const Value t96094[] = {s3_46593}; invoke(t96093, NM(26), SITE(62566), t96094, uint32_t(1)); }); }), NM(27), SITE(62567)))));
}
// base 8466
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47454 = c[0]; 
return ({ double t98111 = ({ double t98110 = G.OURS_228; (t98110 + ({ double t98109 = G.LANE_227; (t98109 * num(get(q2_47454, NM(115), SITE(64429)))); })); }); add(Value(t98111), get(q2_47454, NM(1308), SITE(64430))); });
}
// whirlOf 8915
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_47671 = c[0]; Value r_47672 = c[1]; 
return (truthy(get(self, NM(1457), SITE(64825))) ? ({ const Value t98599[] = {Value(({ double t98603 = (std::fabs(num(v_47671)) / num(({ const Value t98600 = r_47672; truthy(t98600) ? t98600 : Value(0.33); }))); (t98603 * num(({ const Value t98601[] = {({ const Value t98602 = get(self, NM(958), SITE(64824)); truthy(t98602) ? t98602 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_220, undefined, t98601, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_223, undefined, t98599, uint32_t(3)); }) : Value(0.0));
}
// function 11693
Value w7154(const Call& c) { (void)c;     Value p_48421 = c[0]; Value q2_48422 = c[1]; 
return Value(({ Value t99780 = element(q2_48422, 1.0); (num(t99780) - num(element(p_48421, 1.0))); }));
}
// run2 11915
Value w7166(const Call& c) { (void)c;     Value K_48572 = c[0]; Value P14_48573 = c[1]; Value v_48574 = c[2]; Value ph_48575 = c[3]; Value dir_48576 = c[4]; 
return Value((num(dir_48576) * ({ double t100315 = Jmod(num(add(Value(Jmod(({ double t100314 = (num(get(K_48572, NM(123), SITE(66111))) * num(v_48574)); (t100314 + (num(ph_48575) * num(P14_48573))); }), num(P14_48573))), P14_48573)), num(P14_48573)); (t100315 - (num(P14_48573) / 2.0)); })));
}
// dykewalk 12220
Value w7195(const Call& c) { (void)c;     Value K_48745 = c[0]; Value q2_48746 = c[1]; Value T4_48747 = c[2]; 
if ((less(get(get(K_48745, NM(171), SITE(66339)), NM(352), SITE(66340)), Value((-4.0)), 1) && less(get(get(K_48745, NM(120), SITE(66341)), NM(103), SITE(66342)), Value(0.4), 0))) {
(void)({ const Value t100619 = K_48745; ({ const Value t100620[] = {q2_48746, Value(90.0), Value(1.3), ({ const Value t100621 = K_48745; ({ const Value t100622[] = {get(q2_48746, NM(110), SITE(66343))}; invoke(t100621, NM(353), SITE(66344), t100622, uint32_t(1)); }); }), (less(({ const Value t100623 = T4_48747; ({ const Value t100624[] = {Value(2.0)}; invoke(t100623, NM(126), SITE(66345), t100624, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t100627 = T4_48747; ({ const Value t100628[] = {Value(3.0)}; invoke(t100627, NM(126), SITE(66348), t100628, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t100625 = K_48745; ({ const Value t100626[] = {add(get(q2_48746, NM(110), SITE(66346)), Value(5.0))}; invoke(t100625, NM(353), SITE(66347), t100626, uint32_t(1)); }); }) : null)}; invoke(t100619, NM(1477), SITE(66349), t100620, uint32_t(6)); }); });
}
return undefined;
}
// on13 12626
Value f7236(double y_48953, double u_48954, Value hue3_48955, Box* g_48949, Value css12_48940, Value mixc16_48941, Value b_48951, double k_48950, Value v_48942) { 
return ({ const Value t101203 = g_48949->v; ({ const Value t101204[] = {Value(y_48953), ({ const Value t101205[] = {({ const Value t101206[] = {b_48951, ({ const Value t101207 = hue3_48955; ({ const Value t101208[] = {Value(function(w7237, "", 1, {Value(k_48950)}, 2))}; invoke(t101207, NM(16), SITE(66634), t101208, uint32_t(1)); }); }), Value((u_48954 * num(v_48942)))}; call(mixc16_48941, undefined, t101206, uint32_t(3)); })}; call(css12_48940, undefined, t101205, uint32_t(1)); })}; invoke(t101203, NM(43), SITE(66635), t101204, uint32_t(2)); }); });
}
// function 12833
Value w7262(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49043 = c.fn->held_()[0]; const Value K_49042 = c.fn->held_()[1];  Value z_49048 = c[0]; 
{ double e_49049 = 0.0;
for (; (e_49049 < 6.0); (e_49049 = (e_49049 + 1.0))) {
if (less(({ const Value t101413[] = {get(i_49043, NM(106), SITE(66790)), Value(e_49049), Value(3.0)}; call(G.hash_224, undefined, t101413, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t101414[] = {K_49042, Value(({ double t101415 = (num(get(i_49043, NM(77), SITE(66791))) - 30.0); (t101415 + (e_49049 * 6.2)); })), z_49048, (truthy(double(i32(e_49049) & i32(1.0))) ? TX(1959) : TX(2058))}; call(G.cab_527, undefined, t101414, uint32_t(4)); });
}
} }
return undefined;
}
// panes 16829
Value w7539(const Call& c) { (void)c;     Value c2_51132 = c[0]; Value walls2_51133 = c[1]; Value X_51134 = c[2]; Value Y_51135 = c[3]; Value m3_51136 = c[4]; Value dim12_51137 = c[5]; Value t107418 = c[6]; if (t107418.undef()) t107418 = Value(true); Value barns_51138 = t107418; 
Value pane9_51139 = Value(array()); Value gate3_51140 = Value(array());
(void)({ const Value t107419 = walls2_51133; ({ const Value t107420[] = {Value(function(w7540, "", 2, {barns_51138, gate3_51140, pane9_51139}, 2))}; invoke(t107419, NM(21), SITE(70765), t107420, uint32_t(1)); }); });
for (Walk t107421(listed({listed({pane9_51139, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_51140, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t107421.next();) { const Value t107422 = listOf(t107421.now()); Value l_51152 = element(t107422, 0.0); Value q2_51153 = element(t107422, 1.0);
{
(void)({ const Value t107423 = c2_51132; invoke(t107423, NM(159), SITE(70766), nullptr, uint32_t(0)); });
for (Walk t107424(l_51152); t107424.next();) { const Value t107425 = listOf(t107424.now()); Value a2_51154 = element(t107425, 0.0); Value b_51155 = element(t107425, 1.0); Value w_51156 = element(t107425, 2.0); Value H6_51157 = element(t107425, 3.0);
(void)({ const Value t107426 = c2_51132; ({ const Value t107427[] = {({ const Value t107428[] = {a2_51154}; call(X_51134, undefined, t107428, uint32_t(1)); }), ({ const Value t107429[] = {add(b_51155, H6_51157)}; call(Y_51135, undefined, t107429, uint32_t(1)); }), Value((num(w_51156) * num(m3_51136))), Value((num(H6_51157) * num(m3_51136)))}; invoke(t107426, NM(214), SITE(70767), t107427, uint32_t(4)); }); });
}
(void)({ const Value t107431 = ({ const Value t107430[] = {q2_51153}; call(dim12_51137, undefined, t107430, uint32_t(1)); }); set(c2_51132, NM(25), t107431, SITE(70768)); t107431; });
(void)({ const Value t107432 = c2_51132; invoke(t107432, NM(161), SITE(70769), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17300
Value w7563(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51249 = c.fn->held_()[0];  Value K_51250 = c[0]; Value i_51251 = c[1]; Value T4_51252 = c[2]; 
if ((!truthy(({ const Value t107658[] = {K_51250}; call(G.dug_628, undefined, t107658, uint32_t(1)); })) || less(({ const Value t107659[] = {K_51250, i_51251}; call(G.inPit_627, undefined, t107659, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t107660 = G.sights2_577; const Value t107661 = element(t107660, k_51249); ({ const Value t107662[] = {K_51250, i_51251, T4_51252}; call(t107661, t107660, t107662, uint32_t(3)); }); });
} else {
if (less(({ const Value t107663[] = {K_51250, i_51251}; call(G.inPit_627, undefined, t107663, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107664 = G.sights2_577; ({ Arr* t107665 = array(2); t107665->push(K_51250); spread(t107665, ({ const Value t107666[] = {K_51250, i_51251, T4_51252, Value((520.0 + (90.0 * num(({ const Value t107667 = T4_51252; ({ const Value t107668[] = {Value(40.0)}; invoke(t107667, NM(126), SITE(70932), t107668, uint32_t(1)); }); })))))}; call(G.move_625, undefined, t107666, uint32_t(4)); })); const Value t107665r = invoke(t107664, NM(2674), SITE(70933), t107665->a, uint32_t(t107665->n)); keep(t107665); t107665r; }); });
}
}
return undefined;
}
// function 17751
Value w7586(const Call& c) { (void)c;     Value e_51275 = c[0]; 
return Value((less(get(e_51275, NM(333), SITE(70950)), Value(250.0), 1) && less(get(e_51275, NM(333), SITE(70951)), Value(285.0), 0)));
}
// area2 18958
Value w7680(const Call& c) { (void)c;     Value t_51819 = c[0]; 
return Value(({ double t109090 = ((num(t_51819) * num(t_51819)) * num(t_51819)); (t109090 * (1.0 - (num(t_51819) / 2.0))); }));
}
// function 20979
Value w7756(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52041 = c.fn->held_()[0];  Value o_52046 = c[0]; 
return Value(((((((num(get(o_52046, NM(77), SITE(72267))) - num(s2_52041)) < 130.0) && ((num(get(o_52046, NM(77), SITE(72268))) - num(s2_52041)) > (-70.0))) && !truthy(({ const Value t109632 = G.SILENT_743; ({ const Value t109633[] = {get(o_52046, NM(135), SITE(72269))}; invoke(t109632, NM(57), SITE(72270), t109633, uint32_t(1)); }); }))) && !truthy(get(o_52046, NM(523), SITE(72271)))) && !truthy(get(o_52046, NM(578), SITE(72272)))));
}
// function 21482
Value w7797(const Call& c) { (void)c;   const Value s2_52191 = c.fn->held_()[0];  Value o_52215 = c[0]; 
return Value(({ Value t110115 = get(o_52215, NM(77), SITE(72788)); less(t110115, add(s2_52191, Value(200.0)), 1); }));
}
// lane 21634
Value w7822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52302 = c[0]; 
return (equal(o_52302, get(self, NM(830), SITE(73007))) ? Value(({ Value t110346 = get(o_52302, NM(924), SITE(72999)); Jmax(num(t110346), num((less(get(o_52302, NM(924), SITE(73001)), Value(0.0), 0) ? get(o_52302, NM(924), SITE(73000)) : Value(0.0)))); })) : (less(get(o_52302, NM(114), SITE(73006)), Value(0.0), 1) ? get(o_52302, NM(53), SITE(73002)) : ({ Value t110347 = get(o_52302, NM(53), SITE(73003)); add(t110347, get(get(o_52302, NM(554), SITE(73004)), NM(235), SITE(73005))); })));
}
// function 21814
Value w7839(const Call& c) { (void)c;     Value i_52417 = c[0]; 
return Value((((equal(get(i_52417, NM(56), SITE(73359)), TX(40)) || equal(get(i_52417, NM(56), SITE(73360)), TX(41))) || equal(get(i_52417, NM(56), SITE(73361)), TX(173))) || equal(get(i_52417, NM(56), SITE(73362)), TX(56))));
}
// function 24365
Value w8022(const Call& c) { (void)c;   const Value o_53575 = c.fn->held_()[0];  Value x_53614 = c[0]; 
return Value(((((less(get(x_53614, NM(114), SITE(77455)), Value(0.0), 1) && !truthy(get(x_53614, NM(523), SITE(77456)))) && less(get(x_53614, NM(53), SITE(77457)), Value(0.4), 1)) && (({ Value t114324 = get(o_53575, NM(77), SITE(77458)); (num(t114324) - num(get(x_53614, NM(77), SITE(77459)))); }) > (-8.0))) && ({ double t114327 = ({ Value t114325 = get(o_53575, NM(77), SITE(77460)); (num(t114325) - num(get(x_53614, NM(77), SITE(77461)))); }); (t114327 < (60.0 + (num(({ Value t114326 = get(o_53575, NM(167), SITE(77462)); add(t114326, get(x_53614, NM(167), SITE(77463))); })) * 5.0))); })));
}
// P6 27855
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53996 = c[0]; 
return (G.DOM4_925 ? ({ const Value t114979[] = {s2_53996}; construct(global(NM(369), SITE(77756)), t114979, uint32_t(1)); }) : s2_53996);
}
// function 28686
Value w8215(const Call& c) { (void)c;   const double X_54089 = num(c.fn->held_()[0]); const double Y_54090 = num(c.fn->held_()[1]);  Value p_54094 = c[0]; 
return Value(({ double t115158 = (num(element(p_54094, 0.0)) - X_54089); Jhypot(t115158, (num(element(p_54094, 1.0)) - Y_54090)); }));
}
// function 29612
Value w8316(const Call& c) { (void)c;     Value a2_54464 = c[0]; 
return ({ const bool t115891 = !truthy(get(a2_54464, NM(928), SITE(78401))); !t115891 ? Value(t115891) : lengthOf(get(get(a2_54464, NM(601), SITE(78402)), NM(1494), SITE(78403)), SITE(78404)); });
}
// at14 30536
Value f8376(Value q2_54666, Value i_54649) { Globals& G = *now_; 
return ({ const Value t116756[] = {i_54649, q2_54666}; call(G.dockAt_678, undefined, t116756, uint32_t(2)); });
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
// function 36187
static Sleeper g8556(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55248 = c[0]; 
Value c2_55249 = ({ const Value t119855 = S37_55248; ({ const Value t119856[] = {TX(1270), null, made(SHAPE(206), {add(get(S37_55248, NM(7), SITE(81527)), Value(0.7)), Value((num(get(S37_55248, NM(108), SITE(81528))) - 0.05)), Value((-1.0))})}; invoke(t119855, NM(921), SITE(81529), t119856, uint32_t(3)); }); }); Value a2_55250 = ({ const Value t119857 = S37_55248; ({ const Value t119858[] = {TX(684), ({ const Value t119859 = S37_55248; ({ const Value t119860[] = {TX(12), TX(9)}; invoke(t119859, NM(919), SITE(81530), t119860, uint32_t(2)); }); })}; invoke(t119857, NM(920), SITE(81531), t119858, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119861 = a2_55250; ({ const Value t119862[] = {Value((num(get(S37_55248, NM(7), SITE(81532))) - 0.5)), get(S37_55248, NM(108), SITE(81533))}; invoke(t119861, NM(918), SITE(81534), t119862, uint32_t(2)); }); })});
(void)({ const double t119863 = 1.0; set(a2_55250, NM(114), Value(t119863), SITE(81535)); t119863; });
(void)(co_await Each{({ const Value t119864 = a2_55250; ({ const Value t119865[] = {TX(789), ({ const Value t119866 = S37_55248; ({ const Value t119867[] = {Value(5.0), Value(10.0)}; invoke(t119866, NM(115), SITE(81536), t119867, uint32_t(2)); }); })}; invoke(t119864, NM(922), SITE(81537), t119865, uint32_t(2)); }); })});
(void)({ const Value t119868 = S37_55248; ({ const Value t119869[] = {TX(6742), Value((-22.0)), c2_55249}; invoke(t119868, NM(902), SITE(81538), t119869, uint32_t(3)); }); });
(void)({ const double t119870 = 0.5; set(c2_55249, NM(761), Value(t119870), SITE(81539)); t119870; });
(void)(co_await Each{({ const Value t119871 = a2_55250; ({ const Value t119872[] = {TX(789), Value(4.0)}; invoke(t119871, NM(922), SITE(81540), t119872, uint32_t(2)); }); })});
if (truthy(({ const Value t119873 = S37_55248; ({ const Value t119874[] = {Value(0.25)}; invoke(t119873, NM(221), SITE(81541), t119874, uint32_t(1)); }); }))) {
{
(void)({ const Value t119875 = S37_55248; ({ const Value t119876[] = {TX(1132), Value((-18.0)), c2_55249}; invoke(t119875, NM(902), SITE(81542), t119876, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119877 = a2_55250; ({ const Value t119878[] = {TX(926), Value(1.4)}; invoke(t119877, NM(922), SITE(81543), t119878, uint32_t(2)); }); })});
}
}
(void)({ const Value t119879 = TX(910); set(c2_55249, NM(946), t119879, SITE(81544)); t119879; });
(void)({ const Value t119880 = S37_55248; ({ const Value t119881[] = {({ const Value t119882 = Value(function(w8557, "", 0, {c2_55249, S37_55248}, 0)); call(t119882, undefined, nullptr, uint32_t(0)); })}; invoke(t119880, NM(317), SITE(81545), t119881, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119883 = a2_55250; invoke(t119883, NM(924), SITE(81546), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36293
static Sleeper g8569(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55278 = c[0]; 
Value a2_55279 = ({ const Value t120076 = S37_55278; ({ const Value t120077[] = {TX(684), ({ const Value t120078 = S37_55278; ({ const Value t120079[] = {TX(12), TX(9)}; invoke(t120078, NM(919), SITE(81677), t120079, uint32_t(2)); }); })}; invoke(t120076, NM(920), SITE(81678), t120077, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120080 = a2_55279; ({ const Value t120081[] = {Value((num(get(get(S37_55278, NM(929), SITE(81679)), NM(861), SITE(81680))) - 1.4)), get(G.Z_1125, NM(341), SITE(81681)), made(SHAPE(191), {Value(true)})}; invoke(t120080, NM(918), SITE(81682), t120081, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120082 = a2_55279; ({ const Value t120083[] = {TX(708), ({ const Value t120084 = S37_55278; ({ const Value t120085[] = {Value(2.0), Value(5.0)}; invoke(t120084, NM(115), SITE(81683), t120085, uint32_t(2)); }); })}; invoke(t120082, NM(922), SITE(81684), t120083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120086 = a2_55279; ({ const Value t120087[] = {({ const Value t120088 = S37_55278; ({ const Value t120089[] = {Value(18.0), Value(40.0)}; invoke(t120088, NM(115), SITE(81685), t120089, uint32_t(2)); }); }), made(SHAPE(1437), {Value(true), Value(true)})}; invoke(t120086, NM(360), SITE(81686), t120087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120090 = a2_55279; ({ const Value t120091[] = {TX(730), Value(3.0)}; invoke(t120090, NM(922), SITE(81687), t120091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120092 = a2_55279; ({ const Value t120093[] = {TX(60), Value(1.0)}; invoke(t120092, NM(922), SITE(81688), t120093, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120094 = a2_55279; ({ const Value t120095[] = {Value(0.0), made(SHAPE(181), {Value(1.0)})}; invoke(t120094, NM(924), SITE(81689), t120095, uint32_t(2)); }); })});
co_return undefined;
}
Value w8569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// end 37719
Value w8664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55608 = c[0]; 
if (equal(S37_55608, get(self, NM(1734), SITE(82695)))) {
(void)({ const Value t121216 = null; set(self, NM(1734), t121216, SITE(82696)); t121216; });
}
for (Walk t121217(({ const Value t121218 = get(self, NM(1546), SITE(82697)); truthy(t121218) ? t121218 : Value(array()); })); t121217.next();) { Value t_55610 = t121217.now();
if (equal(get(t_55610, NM(1505), SITE(82698)), S37_55608)) {
(void)({ const Value t121219 = null; set(t_55610, NM(1505), t121219, SITE(82699)); t121219; });
}
}
Value i_55609 = ({ const Value t121220 = get(self, NM(2848), SITE(82700)); ({ const Value t121221[] = {S37_55608}; invoke(t121220, NM(357), SITE(82701), t121221, uint32_t(1)); }); });
if (less(i_55609, Value(0.0), 3)) {
(void)({ const Value t121222 = get(self, NM(2848), SITE(82702)); ({ const Value t121223[] = {i_55609, Value(1.0)}; invoke(t121222, NM(318), SITE(82703), t121223, uint32_t(2)); }); });
}
for (Walk t121224(get(S37_55608, NM(1391), SITE(82704))); t121224.next();) { Value g_55611 = t121224.now();
if (truthy(get(g_55611, NM(499), SITE(82705)))) {
{
(void)({ const bool t121225 = false; set(g_55611, NM(499), Value(t121225), SITE(82706)); t121225; });
(void)({ const Value t121228 = ({ const Value t121226[] = {({ const Value t121227 = get(g_55611, NM(75), SITE(82707)); !t121227.none() ? t121227 : Value(0.0); }), get(g_55611, NM(122), SITE(82708))}; call(G.min8_1160, undefined, t121226, uint32_t(2)); }); set(g_55611, NM(75), t121228, SITE(82709)); t121228; });
}
}
}
for (Walk t121229(({ Arr* t121230 = array(1); spread(t121230, get(self, NM(2845), SITE(82710))); Value{t121230}; })); t121229.next();) { Value q2_55612 = t121229.now();
if (equal(get(q2_55612, NM(1988), SITE(82711)), S37_55608)) {
(void)({ const Value t121231 = get(self, NM(2845), SITE(82712)); ({ const Value t121232[] = {q2_55612}; invoke(t121231, NM(496), SITE(82713), t121232, uint32_t(1)); }); });
}
}
(void)({ Value t121234; t121234 = ({ const Value t121235 = self; const Value t121236 = get(t121235, NM(1912), SITE(82714)); if (t121236.none()) goto L121233; ({ const Value t121237[] = {made(SHAPE(1465), {get(self, NM(122), SITE(82715)), get(get(S37_55608, NM(890), SITE(82716)), NM(49), SITE(82717)), get(S37_55608, NM(122), SITE(82718))})}; call(t121236, t121235, t121237, uint32_t(1)); }); }); L121233: t121234; });
return undefined;
}
// function 37977
Value w8719(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55779 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t121725 = listOf(c[0]); Value zb_55799 = element(t121725, 0.0); Value a3_55800 = element(t121725, 1.0); Value b_55801 = element(t121725, 2.0); 
return Value(((less(({ const Value t121726[] = {Value((num(zb_55799) - num(z0_55780->v)))}; call(G.abs7_1162, undefined, t121726, uint32_t(1)); }), Value(1.0), 0) && less(x02_55779->v, a3_55800, 1)) && less(x02_55779->v, b_55801, 0)));
}
// tripod 38201
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value K_55952 = c[0]; Value a2_55953 = c[1]; Value x_55954 = c[2]; Value y_55955 = c[3]; Value m3_55956 = c[4]; Value t_55957 = c[5]; Value line8_55958 = c[6]; 
Value P14_55959 = ({ const Value t121993[] = {K_55952, a2_55953, x_55954, y_55955, m3_55956, line8_55958}; call(G.pen2_1184, undefined, t121993, uint32_t(6)); });
for (Walk t121994(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t121994.next();) { Value q2_55960 = t121994.now();
(void)({ const Value t121995 = P14_55959; ({ const Value t121996[] = {listed({listed({q2_55960, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t121997[] = {TX(6788)}; call(t_55957, undefined, t121997, uint32_t(1)); }), Value(0.035)}; invoke(t121995, NM(48), SITE(83357), t121996, uint32_t(3)); }); });
}
(void)({ const Value t121998 = P14_55959; ({ const Value t121999[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t122000[] = {TX(6789)}; call(t_55957, undefined, t122000, uint32_t(1)); })}; invoke(t121998, NM(82), SITE(83358), t121999, uint32_t(5)); }); });
(void)({ const Value t122001 = P14_55959; ({ const Value t122002[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t122003[] = {TX(6790)}; call(t_55957, undefined, t122003, uint32_t(1)); })}; invoke(t122001, NM(82), SITE(83359), t122002, uint32_t(5)); }); });
return undefined;
}
// cooler 38284
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value K_56083 = c[0]; Value a2_56084 = c[1]; Value x_56085 = c[2]; Value y_56086 = c[3]; Value m3_56087 = c[4]; Value t_56088 = c[5]; Value line8_56089 = c[6]; 
Value P14_56090 = ({ const Value t122143[] = {K_56083, a2_56084, x_56085, y_56086, m3_56087, line8_56089}; call(G.pen2_1184, undefined, t122143, uint32_t(6)); });
(void)({ const Value t122144 = P14_56090; ({ const Value t122145[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t122146[] = {({ const Value t122147 = get(a2_56084, NM(149), SITE(83418)); truthy(t122147) ? t122147 : TX(829); })}; call(t_56088, undefined, t122146, uint32_t(1)); })}; invoke(t122144, NM(82), SITE(83419), t122145, uint32_t(5)); }); });
(void)({ const Value t122148 = P14_56090; ({ const Value t122149[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t122150[] = {TX(993)}; call(t_56088, undefined, t122150, uint32_t(1)); })}; invoke(t122148, NM(82), SITE(83420), t122149, uint32_t(5)); }); });
return undefined;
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
// draw 41408
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value x_56910 = c[0]; Value w_56911 = c[1]; Value h4_56912 = c[2]; Value r_56913 = c[3]; 
(void)({ const Value t123902 = TX(6892); set(x_56910, NM(25), t123902, SITE(84675)); t123902; });
(void)({ const Value t123903 = x_56910; ({ const Value t123904[] = {Value(0.0), Value(0.0), w_56911, h4_56912}; invoke(t123903, NM(44), SITE(84676), t123904, uint32_t(4)); }); });
(void)({ const Value t123905[] = {x_56910, w_56911, h4_56912, r_56913, listed({TX(6893), TX(6894), TX(6895)}), Value(46.0), Value(0.14)}; call(G.cloudy_1257, undefined, t123905, uint32_t(7)); });
{ double i_56914 = 0.0;
for (; (i_56914 < 300.0); (i_56914 = (i_56914 + 1.0))) {
{
(void)({ const Value t123908 = ({ Value t123907 = listed({TX(6896), TX(6897), TX(6898)}); element(t123907, Jmod(i_56914, 3.0)); }); set(x_56910, NM(25), t123908, SITE(84677)); t123908; });
(void)({ const double t123909 = 0.55; set(x_56910, NM(45), Value(t123909), SITE(84678)); t123909; });
(void)({ const Value t123910 = x_56910; invoke(t123910, NM(159), SITE(84679), nullptr, uint32_t(0)); });
(void)({ const Value t123911 = x_56910; ({ const Value t123912[] = {Value((num(call(r_56913, undefined, nullptr, uint32_t(0))) * num(w_56911))), Value((num(h4_56912) * (1.0 - Jpow(num(call(r_56913, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56913, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t123911, NM(175), SITE(84680), t123912, uint32_t(5)); }); });
(void)({ const Value t123913 = x_56910; invoke(t123913, NM(161), SITE(84681), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123914 = 1.0; set(x_56910, NM(45), Value(t123914), SITE(84682)); t123914; });
return undefined;
}
// num3 44103
Value w8939(const Call& c) { (void)c;     Value s2_57004 = c[0]; 
return ({ const Value t124122 = ({ const Value t124120 = s2_57004; ({ const Value t124121[] = {TX(1)}; invoke(t124120, NM(20), SITE(84771), t124121, uint32_t(1)); }); }); ({ const Value t124123[] = {global(NM(1043), SITE(84772))}; invoke(t124122, NM(16), SITE(84773), t124123, uint32_t(1)); }); });
}
// function 44775
Value w9007(const Call& c) { (void)c;   const double n3_57185 = num(c.fn->held_()[0]); const Value q2_57181 = c.fn->held_()[1]; const Value L3_57187 = c.fn->held_()[2];  const Value t124568 = listOf(c[0]); Value x_57202 = element(t124568, 0.0); Value y_57203 = element(t124568, 1.0); Value r_57204 = element(t124568, 2.0); Value i_57205 = c[1]; 
const Value t124569 = listOf(f9006((num(i_57205) / n3_57185), L3_57187)); Value X_57206 = element(t124569, 0.0); Value Y_57207 = element(t124569, 1.0);
return listed({add(x_57202, Value(({ double t124570 = (num(X_57206) - num(x_57202)); (t124570 * num(get(q2_57181, NM(635), SITE(85029)))); }))), add(y_57203, Value(({ double t124571 = (num(Y_57207) - num(y_57203)); (t124571 * num(get(q2_57181, NM(635), SITE(85030)))); }))), r_57204});
}
// plate 46168
Value w9073(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate2_1538;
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
// function 47778
Value w9259(const Call& c) { (void)c;     const Value t126258 = listOf(c[0]); Value z_58303 = element(t126258, 0.0); Value gap3_58304 = element(t126258, 1.0); Value w_58305 = element(t126258, 2.0); Value h4_58306 = element(t126258, 3.0); 
return made(SHAPE(1531), {TX(6927), z_58303, gap3_58304, w_58305, h4_58306, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 47857
Value w9268(const Call& c) { (void)c;     Value a2_58329 = c[0]; Value q2_58330 = c[1]; 
return Value(double(i32(num(({ double t126294 = (num(a2_58329) * 31.0); add(Value(t126294), ({ const Value t126292 = q2_58330; ({ const Value t126293[] = {Value(0.0)}; invoke(t126292, NM(150), SITE(85514), t126293, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// when 49155
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58691 = c[0]; 
return Value(({ Value t127652 = ({ const Value t127650[] = {get(q2_58691, NM(121), SITE(86858)), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t127650, uint32_t(3)); }); (num(t127652) * (1.0 - num(({ const Value t127651[] = {get(q2_58691, NM(121), SITE(86859)), Value(0.85), Value(1.0)}; call(G.ease_223, undefined, t127651, uint32_t(3)); })))); }));
}
// function 50498
Value w9452(const Call& c) { (void)c;   const Value b_59415 = c.fn->held_()[0]; const Value a2_59414 = c.fn->held_()[1];  Value q3_59424 = c[0]; 
return Value((((equal(get(q3_59424, NM(56), SITE(88525)), TX(47)) || equal(get(q3_59424, NM(56), SITE(88526)), TX(56))) && less(b_59415, get(q3_59424, NM(77), SITE(88527)), 1)) && less(a2_59414, get(q3_59424, NM(75), SITE(88528)), 0)));
}
// clip 51211
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60107 = c[0]; Value b_60108 = c[1]; Value w_60109 = c[2]; Value h4_60110 = c[3]; Value f3_60111 = c[4]; Value t130772 = c[5]; if (t130772.undef()) t130772 = Value(0.0); Value r_60112 = t130772; 
Value x_60113 = get(self, NM(7), SITE(89403));
(void)({ const Value t130773 = x_60113; invoke(t130773, NM(31), SITE(89404), nullptr, uint32_t(0)); });
(void)({ const Value t130774 = x_60113; invoke(t130774, NM(159), SITE(89405), nullptr, uint32_t(0)); });
if (truthy(r_60112)) { (void)({ const Value t130775 = x_60113; ({ const Value t130776[] = {a2_60107, b_60108, w_60109, h4_60110, r_60112}; invoke(t130775, NM(1507), SITE(89406), t130776, uint32_t(5)); }); });
 } else { (void)({ const Value t130777 = x_60113; ({ const Value t130778[] = {a2_60107, b_60108, w_60109, h4_60110}; invoke(t130777, NM(214), SITE(89407), t130778, uint32_t(4)); }); });
 }
(void)({ const Value t130779 = x_60113; invoke(t130779, NM(290), SITE(89408), nullptr, uint32_t(0)); });
(void)({ const Value t130780[] = {self}; call(f3_60111, undefined, t130780, uint32_t(1)); });
(void)({ const Value t130781 = x_60113; invoke(t130781, NM(38), SITE(89409), nullptr, uint32_t(0)); });
return undefined;
}
// turbo 51442
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value p_60173 = c[0]; Value t130961 = c[1]; if (t130961.undef()) t130961 = Value(object()); Value s2_60174 = t130961; 
Value C5_60175 = (truthy(get(s2_60174, NM(1273), SITE(89509))) ? TX(1631) : TX(6999)); Value H6_60176 = (truthy(get(s2_60174, NM(1273), SITE(89510))) ? TX(7000) : G.RUST_1495);
(void)({ const Value t130962 = p_60173; ({ const Value t130963[] = {TX(7001), H6_60176}; invoke(t130962, NM(217), SITE(89511), t130963, uint32_t(2)); }); });
(void)({ const Value t130964 = p_60173; ({ const Value t130965[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7002)}; invoke(t130964, NM(112), SITE(89512), t130965, uint32_t(4)); }); });
(void)({ const Value t130966 = p_60173; ({ const Value t130967[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1636)}; invoke(t130966, NM(126), SITE(89513), t130967, uint32_t(5)); }); });
(void)({ const Value t130968 = p_60173; ({ const Value t130969[] = {Value(0.085), Value(0.1), Value(0.085), C5_60175}; invoke(t130968, NM(112), SITE(89514), t130969, uint32_t(4)); }); });
(void)({ const Value t130970 = p_60173; ({ const Value t130971[] = {Value(0.085), Value(0.1), Value(0.045), TX(1629)}; invoke(t130970, NM(112), SITE(89515), t130971, uint32_t(4)); }); });
(void)({ const Value t130972 = p_60173; ({ const Value t130973[] = {Value(0.085), Value(0.1), Value(function(w9525, "", 1, {}, 2)), ({ const Value t130974 = get(s2_60174, NM(530), SITE(89516)); truthy(t130974) ? t130974 : Value(0.0); })}; invoke(t130972, NM(431), SITE(89517), t130973, uint32_t(4)); }); });
(void)({ const Value t130975 = p_60173; ({ const Value t130976[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C5_60175}; invoke(t130975, NM(221), SITE(89518), t130976, uint32_t(2)); }); });
return undefined;
}
// fill 54182
Value w9731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60970 = c[0]; Value x_60971 = c[1]; Value y_60972 = c[2]; Value turn5_60973 = c[3]; Value paint4_60974 = c[4]; 
const Value t132820 = e_60970; needObject(t132820); Value X_60975 = get(t132820, NM(83), SITE(90634)); Value d_60976 = get(self, NM(217), SITE(90635));
(void)({ const Value t132821 = self; const Value t132823 = get(t132821, NM(12), SITE(90636)); const double t132824 = (num(t132823) - (({ Value t132825 = get(e_60970, NM(770), SITE(90637)); (num(t132825) * num(get(e_60970, NM(200), SITE(90638)))); }) + 40000.0)); set(t132821, NM(12), Value(t132824), SITE(90639)); t132824; });
({ const Value t132826 = self; const Value t132828 = get(t132826, NM(66), SITE(90640)); const double t132829 = (num(t132828) + 1.0); set(t132826, NM(66), Value(t132829), SITE(90641)); t132829; });
(void)({ const Value t132830 = get(self, NM(2956), SITE(90642)); set(e_60970, NM(2956), t132830, SITE(90643)); t132830; });
(void)({ const Value t132831 = get(self, NM(115), SITE(90644)); set(e_60970, NM(53), t132831, SITE(90645)); t132831; });
(void)({ const Value t132832 = X_60975; invoke(t132832, NM(31), SITE(90646), nullptr, uint32_t(0)); });
(void)({ const Value t132833 = X_60975; ({ const Value t132834[] = {d_60976, Value(0.0), Value(0.0), d_60976, Value(({ Value t132835 = get(e_60970, NM(2958), SITE(90647)); (num(t132835) - (num(x_60971) * num(d_60976))); })), Value(({ Value t132836 = get(e_60970, NM(2959), SITE(90648)); (num(t132836) - (num(y_60972) * num(d_60976))); }))}; invoke(t132833, NM(1039), SITE(90649), t132834, uint32_t(6)); }); });
(void)({ const Value t132837 = TX(82); set(X_60975, NM(156), t132837, SITE(90650)); t132837; });
(void)({ const Value t132838 = TX(666); set(X_60975, NM(157), t132838, SITE(90651)); t132838; });
{ Finally fin_132839([&] {
(void)({ const Value t132840 = X_60975; invoke(t132840, NM(38), SITE(90652), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t132841 = f170(X_60975, Value(function(w9732, "", 0, {turn5_60973, X_60975, paint4_60974}, 2))); set(e_60970, NM(499), t132841, SITE(90653)); t132841; });
return Value(!truthy(get(e_60970, NM(499), SITE(90654))));
}
}
}
// valley 54450
Value w9737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60984 = c[0]; Value z_60985 = c[1]; Value t132868 = c[2]; if (t132868.undef()) t132868 = Value(0.0); Value side7_60986 = t132868; 
Value d_60987 = (truthy(get(get(get(self, NM(4), SITE(90672)), NM(78), SITE(90673)), NM(127), SITE(90674))) ? ({ const Value t132869 = self; ({ const Value t132870[] = {X_60984, z_60985}; invoke(t132869, NM(2961), SITE(90671), t132870, uint32_t(2)); }); }) : Value(0.0));
Value w_60988 = get(self, NM(4), SITE(90675));
if ((({ Value t132871 = get(self, NM(2648), SITE(90676)); equal(t132871, ({ 0.0; undefined; })); }) || (std::fabs((num(X_60984) - num(get(self, NM(2648), SITE(90677))))) > 2000.0))) {
{
(void)({ const Value t132872 = X_60984; set(self, NM(2648), t132872, SITE(90678)); t132872; });
(void)({ const Value t132875 = ({ const Value t132873 = w_60988; ({ const Value t132874[] = {Value((num(X_60984) - 5200.0)), add(X_60984, Value(5200.0)), TX(56)}; invoke(t132873, NM(74), SITE(90679), t132874, uint32_t(3)); }); }); set(self, NM(1411), t132875, SITE(90680)); t132875; });
}
}
for (Walk t132876(get(self, NM(1411), SITE(90681))); t132876.next();) { Value b_60989 = t132876.now();
{
if (truthy(get(b_60989, NM(371), SITE(90682)))) {
{
if (less(z_60985, Value(2600.0), 1)) {
continue;
}
double e_60993 = ({ double t132877 = (num(X_60984) - num(get(b_60989, NM(77), SITE(90683)))); Jmin(t132877, (num(get(b_60989, NM(75), SITE(90684))) - num(X_60984))); });
if ((e_60993 > 0.0)) {
(void)(d_60987 = Value(({ Value t132883 = d_60987; Jmax(num(t132883), ({ double t132882 = ({ Value t132880 = get(b_60989, NM(451), SITE(90685)); Jmax(num(t132880), num(add(({ const Value t132878 = w_60988; ({ const Value t132879[] = {X_60984}; invoke(t132878, NM(40), SITE(90686), t132879, uint32_t(1)); }); }), Value(2.5)))); }); (t132882 * num(({ const Value t132881[] = {Value(e_60993), Value(0.0), Value(34.0)}; call(G.ease_223, undefined, t132881, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_60990 = ({ double t132887 = (num(({ Value t132884 = get(b_60989, NM(77), SITE(90687)); add(t132884, get(b_60989, NM(75), SITE(90688))); })) / 2.0); add(Value(t132887), ({ const Value t132885 = self; ({ const Value t132886[] = {b_60989, z_60985, side7_60986}; invoke(t132885, NM(639), SITE(90689), t132886, uint32_t(3)); }); })); }); double half5_60991 = ({ double t132888 = (num(get(b_60989, NM(58), SITE(90690))) / 2.0); (t132888 + ((num(z_60985) - 60.0) * 0.06)); }); double u_60992 = (std::fabs((num(X_60984) - num(c2_60990))) / half5_60991);
if (((u_60992 < 1.0) && less(z_60985, Value(2600.0), 0))) {
(void)(d_60987 = Value(({ Value t132893 = d_60987; Jmax(num(t132893), ({ double t132892 = ({ Value t132890 = get(b_60989, NM(451), SITE(90691)); (num(t132890) * (1.0 - num(({ const Value t132889[] = {Value(u_60992), Value(0.35), Value(1.0)}; call(G.ease_223, undefined, t132889, uint32_t(3)); })))); }); (t132892 * (1.0 - num(({ const Value t132891[] = {z_60985, Value(500.0), Value(2600.0)}; call(G.ease_223, undefined, t132891, uint32_t(3)); })))); })); })));
}
}
}
return d_60987;
}
// r 60093
Value w9865(const Call& c) { (void)c;   const Value T4_61925 = c.fn->held_()[0]; const Value e_61926 = c.fn->held_()[1];  Value n3_61927 = c[0]; 
return (equal(n3_61927, Value(3.0)) ? ({ Value t135175 = ({ const Value t135173 = T4_61925; ({ const Value t135174[] = {Value(3.0)}; invoke(t135173, NM(126), SITE(92065), t135174, uint32_t(1)); }); }); add(t135175, Value((num(e_61926) * 0.5))); }) : ({ const Value t135176 = T4_61925; ({ const Value t135177[] = {n3_61927}; invoke(t135176, NM(126), SITE(92066), t135177, uint32_t(1)); }); }));
}
// behind2 60446
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K_62136 = c[0]; 
for (Walk t135749(get(K_62136, NM(197), SITE(92432))); t135749.next();) { Value i_62137 = t135749.now();
if (equal(get(i_62137, NM(56), SITE(92433)), TX(172))) {
{
if (equal(get(i_62137, NM(85), SITE(92434)), TX(7238))) {
(void)({ const Value t135750[] = {K_62136, i_62137, Value(7.0), Value(100.0)}; call(G.lift_1796, undefined, t135750, uint32_t(4)); });
}
}
}
}
return undefined;
}
// function 60738
Value w9961(const Call& c) { (void)c;     Value v_62364 = c[0]; 
return Value((num(v_62364) * 0.62));
}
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
// function 61798
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value e_62774 = c[0]; 
return ({ const Value t136945 = ({ const Value t136944[] = {e_62774}; call(G.day3_1866, undefined, t136944, uint32_t(1)); }); !truthy(t136945) ? t136945 : Value(less(get(get(e_62774, NM(120), SITE(93184)), NM(40), SITE(93185)), Value(1700.0), 1)); });
}
// function 62040
Value w10085(const Call& c) { (void)c;   const Value h4_62839 = c.fn->held_()[0];  Value i_62840 = c[0]; 
return ({ const Value t137141[] = {({ const Value t137142 = h4_62839; ({ const Value t137143[] = {i_62840, add(i_62840, Value(2.0))}; invoke(t137142, NM(211), SITE(93301), t137143, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(93300)), undefined, t137141, uint32_t(2)); });
}
// q2 62930
Value f10152(double a2_63219, double b_63220, double big3_63217) { 
return listed({Value((a2_63219 * big3_63217)), Value((b_63220 * big3_63217))});
}
// col 63114
Value f10165(Value q3_63315, Value K_63303, Value i_63304, Value L3_63308, Value g_63311) { 
return ({ const Value t138509 = K_63303; ({ const Value t138510[] = {({ const Value t138511 = K_63303; ({ const Value t138512[] = {({ const Value t138513 = K_63303; ({ const Value t138514[] = {get(i_63304, NM(108), SITE(94079)), ({ const Value t138515 = K_63303; ({ const Value t138516[] = {({ const Value t138517 = L3_63308; ({ const Value t138518[] = {q3_63315}; invoke(t138517, NM(267), SITE(94080), t138518, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_63311)))}; invoke(t138515, NM(234), SITE(94081), t138516, uint32_t(3)); }); })}; invoke(t138513, NM(284), SITE(94082), t138514, uint32_t(2)); }); }), get(L3_63308, NM(78), SITE(94083)), Value((0.3 * (1.0 - num(get(L3_63308, NM(263), SITE(94084))))))}; invoke(t138511, NM(234), SITE(94085), t138512, uint32_t(3)); }); })}; invoke(t138509, NM(233), SITE(94086), t138510, uint32_t(1)); }); });
}
// function 63273
Value w10187(const Call& c) { (void)c;   const double breath_63425 = num(c.fn->held_()[0]);  Value p_63434 = c[0]; 
return listed({element(p_63434, 0.0), add(element(p_63434, 1.0), Value(breath_63425))});
}
// summer2 64724
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value e_64049 = c[0]; 
return ({ const bool t140194 = (less(get(e_64049, NM(333), SITE(95182)), Value(130.0), 1) && less(get(e_64049, NM(333), SITE(95183)), Value(270.0), 0)); !t140194 ? Value(t140194) : ({ const Value t140193[] = {e_64049}; call(G.dry_2000, undefined, t140193, uint32_t(1)); }); });
}
// regions5 64725
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value old3_64050 = c[0]; Value plain11_64051 = c[1]; 
const Value t140195 = old3_64050; needObject(t140195); Value basin2_64052 = get(t140195, NM(2990), SITE(95184)); Value mojave_64053 = get(t140195, NM(2991), SITE(95185)); Value buttes2_64054 = get(t140195, NM(1514), SITE(95186)); Value town2_64055 = get(t140195, NM(99), SITE(95187)); Value wild3_64056 = get(mojave_64053, NM(1133), SITE(95188)); Value water5_64057 = made(SHAPE(1636), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_64058 = Value(function(w10327, "only2", 1, {}, 2));
return made(SHAPE(1637), {({ Obj* t140196 = object(36); copyInto(t140196, basin2_64052); t140196->put(NM(64), TX(7517)); t140196->put(NM(422), Value(1284.0)); t140196->put(NM(70), Value(14000.0)); t140196->put(NM(474), Value(1.4)); t140196->put(NM(397), listed({Value(1300.0), Value(2100.0)})); t140196->put(NM(475), Value(0.3)); t140196->put(NM(288), Value(3.0)); t140196->put(NM(126), listed({Value(6000.0), Value(20000.0)})); t140196->put(NM(437), Value(0.92)); t140196->put(NM(441), Value(30.0)); t140196->put(NM(273), Value(5.6)); t140196->put(NM(2948), Value(true)); t140196->put(NM(1408), Value(true)); t140196->put(NM(338), Value(false)); t140196->put(NM(1467), Value(0.0)); t140196->put(NM(537), get(G.SHAPE3_1951, NM(2992), SITE(95189))); t140196->put(NM(303), Value(2300.0)); t140196->put(NM(456), Value(3400.0)); t140196->put(NM(1347), listed({Value(124.0), Value(112.0), Value(112.0)})); t140196->put(NM(449), Value(array())); t140196->put(NM(364), listed({Value(244.0), Value(242.0), Value(236.0)})); t140196->put(NM(850), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t140196->put(NM(1409), Value(0.1)); t140196->put(NM(339), listed({Value(198.0), Value(190.0), Value(180.0)})); t140196->put(NM(197), Value(array())); t140196->put(NM(219), Value(0.02)); t140196->put(NM(86), Value(0.0)); t140196->put(NM(1356), Value(0.0)); t140196->put(NM(1406), listed({Value(190.0), Value(178.0), Value(136.0)})); t140196->put(NM(892), Value(function(w10329, "species", 1, {}, 2))); t140196->put(NM(455), listed({listed({TX(7518), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7519), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7520), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7521), Value(259.0), Value(259.0)}), listed({TX(7518), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1779), Value(1400.0), Value(2600.0)}), listed({TX(7522), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7523), Value(1700.0), Value(2700.0)})})); t140196->put(NM(1067), Value(true)); t140196->put(NM(490), listed({listed({TX(6497), Value(1.0)}), listed({TX(6500), Value(1.0)}), listed({TX(6821), Value(1.4)}), listed({TX(7524), Value(0.8)}), listed({TX(7267), Value(0.6)})})); t140196->put(NM(1133), listed({listed({TX(7525), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7526), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7527), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2000}), listed({TX(7528), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7529), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7530), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7531), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10330, "", 1, {}, 2))}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7532), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1998}), listed({TX(7533), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7499), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t140196->put(NM(1430), listed({listed({TX(196), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(7534), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7535), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7536), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1997})})); Value{t140196}; }), ({ Obj* t140197 = object(29); copyInto(t140197, mojave_64053); t140197->put(NM(64), TX(7537)); t140197->put(NM(422), Value(1180.0)); t140197->put(NM(70), Value(7000.0)); t140197->put(NM(474), Value(44.0)); t140197->put(NM(397), listed({Value(600.0), Value(980.0)})); t140197->put(NM(475), Value(6.0)); t140197->put(NM(126), listed({Value(1100.0), Value(5200.0)})); t140197->put(NM(437), Value(0.52)); t140197->put(NM(441), Value(24.0)); t140197->put(NM(273), Value(4.0)); t140197->put(NM(1067), Value(false)); t140197->put(NM(338), Value(false)); t140197->put(NM(3000), Value(true)); t140197->put(NM(537), ({ const Value t140198[] = {made(SHAPE(1638), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_64051, undefined, t140198, uint32_t(1)); })); t140197->put(NM(303), Value(1700.0)); t140197->put(NM(456), Value(2600.0)); t140197->put(NM(1347), listed({Value(150.0), Value(120.0), Value(98.0)})); t140197->put(NM(364), listed({Value(180.0), Value(152.0), Value(114.0)})); t140197->put(NM(850), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t140197->put(NM(339), listed({Value(186.0), Value(154.0), Value(124.0)})); t140197->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7539), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7540), Value(0.3), Value(0.7), Value(0.05)})})); t140197->put(NM(219), Value(1.5)); t140197->put(NM(1356), Value(0.12)); t140197->put(NM(60), Value(0.5)); t140197->put(NM(892), Value(function(w10331, "species", 1, {}, 2))); t140197->put(NM(455), listed({listed({TX(7541), Value(130.0), Value(230.0)}), listed({TX(7542), Value(300.0), Value(560.0)}), listed({TX(7541), Value(160.0), Value(300.0)}), listed({TX(7543), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7542), Value(340.0), Value(620.0)}), listed({TX(7544), Value(130.0), Value(240.0)}), listed({TX(7545), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7546), Value(260.0), Value(460.0)})})); t140197->put(NM(1133), ({ Arr* t140199 = array(10); t140199->push(listed({TX(7547), Value(4.0), Value(54.0), Value(72.0)})); t140199->push(listed({TX(7548), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})); t140199->push(listed({TX(7549), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2000})); t140199->push(listed({TX(7550), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999})); t140199->push(listed({TX(7532), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1998})); t140199->push(listed({TX(1021), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001})); t140199->push(listed({TX(7551), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1997})); t140199->push(listed({TX(7552), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1997})); spread(t140199, ({ const Value t140200[] = {wild3_64056, TX(776), TX(777), TX(6732), TX(7553), TX(620), TX(1809), TX(7252), TX(7554), TX(941), TX(1812)}; call(only2_64058, undefined, t140200, uint32_t(11)); })); t140199->push(listed({TX(1296), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001})); Value{t140199}; })); t140197->put(NM(1430), listed({listed({TX(7555), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(196), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(753), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2000})})); Value{t140197}; }), ({ Obj* t140201 = object(35); copyInto(t140201, buttes2_64054); t140201->put(NM(64), TX(7556)); t140201->put(NM(499), Value(0.06)); t140201->put(NM(422), Value(1480.0)); t140201->put(NM(70), Value(5200.0)); t140201->put(NM(474), Value(60.0)); t140201->put(NM(397), listed({Value(420.0), Value(700.0)})); t140201->put(NM(475), Value(7.0)); t140201->put(NM(288), Value(7.6)); t140201->put(NM(415), Value(44.0)); t140201->put(NM(416), Value(24.0)); t140201->put(NM(126), listed({Value(280.0), Value(2200.0)})); t140201->put(NM(437), Value(0.34)); t140201->put(NM(441), Value(24.0)); t140201->put(NM(273), Value(3.2)); t140201->put(NM(1514), Value(0.0)); t140201->put(NM(1823), Value(true)); t140201->put(NM(468), Value(90.0)); t140201->put(NM(537), get(G.SHAPE3_1951, NM(2994), SITE(95190))); t140201->put(NM(303), Value(1500.0)); t140201->put(NM(456), Value(2400.0)); t140201->put(NM(1347), listed({Value(172.0), Value(104.0), Value(78.0)})); t140201->put(NM(1422), Value(true)); t140201->put(NM(1467), Value(0.1)); t140201->put(NM(364), listed({Value(184.0), Value(116.0), Value(80.0)})); t140201->put(NM(850), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t140201->put(NM(339), listed({Value(190.0), Value(104.0), Value(70.0)})); t140201->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7539), Value(0.4), Value(0.8), Value(0.08)})})); t140201->put(NM(219), Value(0.72)); t140201->put(NM(1356), Value(0.5)); t140201->put(NM(892), Value(function(w10332, "species", 1, {}, 2))); t140201->put(NM(449), listed({listed({TX(56), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(420.0)})})); t140201->put(NM(455), listed({listed({TX(7557), Value(300.0), Value(520.0)}), listed({TX(7558), Value(150.0), Value(260.0)}), listed({TX(7559), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7560), Value(330.0), Value(560.0)}), listed({TX(7561), Value(151.0), Value(168.0)}), listed({TX(7562), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7558), Value(180.0), Value(320.0)}), listed({TX(7563), Value(420.0), Value(760.0)}), listed({TX(7560), Value(330.0), Value(560.0)}), listed({TX(7557), Value(340.0), Value(600.0)})})); t140201->put(NM(1133), listed({listed({TX(7564), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7565), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7566), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7567), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2000}), listed({TX(7568), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7547), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7569), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7570), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2000}), listed({TX(7551), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1997}), listed({TX(7571), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1997}), listed({TX(620), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7572), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(759), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2000}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6732), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7550), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999}), listed({TX(7532), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1998})})); t140201->put(NM(1430), listed({listed({TX(7573), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2000}), listed({TX(7535), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7574), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140201}; }), ({ Obj* t140202 = object(28); copyInto(t140202, town2_64055); t140202->put(NM(64), TX(7575)); t140202->put(NM(446), TX(38)); t140202->put(NM(1067), Value(false)); t140202->put(NM(577), Value(true)); t140202->put(NM(422), Value(620.0)); t140202->put(NM(437), Value(0.84)); t140202->put(NM(126), listed({Value(1600.0), Value(5000.0)})); t140202->put(NM(441), Value(5.0)); t140202->put(NM(273), Value(2.2)); t140202->put(NM(461), Value(false)); t140202->put(NM(881), TX(203)); t140202->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95191))); t140202->put(NM(457), listed({Value(500.0), Value(900.0)})); t140202->put(NM(364), listed({Value(150.0), Value(136.0), Value(118.0)})); t140202->put(NM(850), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t140202->put(NM(1409), Value(0.0)); t140202->put(NM(219), Value(0.02)); t140202->put(NM(86), Value(0.0)); t140202->put(NM(197), Value(array())); t140202->put(NM(60), Value(1.6)); t140202->put(NM(588), TX(38)); t140202->put(NM(480), Value(13.0)); t140202->put(NM(455), listed({listed({TX(7576), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7577), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6582), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7578), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7576), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7579), Value(210.0), Value(260.0), Value(1.0)})})); t140202->put(NM(892), Value(function(w10333, "species", 1, {}, 2))); t140202->put(NM(490), listed({listed({TX(6498), Value(2.0)}), listed({TX(6822), Value(1.6)}), listed({TX(6821), Value(1.0)}), listed({TX(6500), Value(0.6)})})); t140202->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7581), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7582), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7583), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7584), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6508), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7499), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)})})); t140202->put(NM(1430), listed({listed({TX(7586), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7587), Value(1.6), Value(0.0), Value(0.0)})})); Value{t140202}; }), ({ Obj* t140203 = object(30); copyInto(t140203, town2_64055); t140203->put(NM(64), TX(7588)); t140203->put(NM(446), TX(1906)); t140203->put(NM(1067), Value(false)); t140203->put(NM(2162), Value(true)); t140203->put(NM(1539), Value(1800.0)); t140203->put(NM(422), Value(690.0)); t140203->put(NM(397), listed({Value(460.0), Value(620.0)})); t140203->put(NM(437), Value(0.5)); t140203->put(NM(126), listed({Value(600.0), Value(2400.0)})); t140203->put(NM(441), Value(5.0)); t140203->put(NM(273), Value(2.6)); t140203->put(NM(461), Value(false)); t140203->put(NM(881), TX(203)); t140203->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95192))); t140203->put(NM(457), listed({Value(500.0), Value(1000.0)})); t140203->put(NM(364), listed({Value(166.0), Value(142.0), Value(112.0)})); t140203->put(NM(850), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t140203->put(NM(1409), Value(0.22)); t140203->put(NM(219), Value(0.3)); t140203->put(NM(86), Value(0.62)); t140203->put(NM(197), Value(array())); t140203->put(NM(60), Value(1.2)); t140203->put(NM(588), TX(52)); t140203->put(NM(480), Value(15.0)); t140203->put(NM(455), listed({listed({TX(7589), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7590), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2388), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7591), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7592), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7593), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7590), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7589), Value(90.0), Value(130.0), Value(1.0)})})); t140203->put(NM(892), Value(function(w10334, "species", 1, {}, 2))); t140203->put(NM(490), listed({listed({TX(6498), Value(2.0)}), listed({TX(2057), Value(2.0)}), listed({TX(6500), Value(1.0)}), listed({TX(6822), Value(0.6)}), listed({TX(6821), Value(0.8)})})); t140203->put(NM(1133), listed({listed({TX(7594), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7595), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7596), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7597), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7598), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7599), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7600), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7601), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7602), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7552), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7603), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1997})})); t140203->put(NM(1430), listed({listed({TX(776), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140203}; }), ({ Obj* t140204 = object(38); copyInto(t140204, mojave_64053); copyInto(t140204, water5_64057); t140204->put(NM(64), TX(7604)); t140204->put(NM(422), add(get(G.LEVEL4_1942, NM(1523), SITE(95193)), Value(10.0))); t140204->put(NM(70), Value(2600.0)); t140204->put(NM(474), Value(5.0)); t140204->put(NM(397), listed({Value(340.0), Value(480.0)})); t140204->put(NM(475), Value(2.6)); t140204->put(NM(288), Value(7.0)); t140204->put(NM(415), Value(55.0)); t140204->put(NM(416), Value(26.0)); t140204->put(NM(126), listed({Value(260.0), Value(1700.0)})); t140204->put(NM(437), Value(0.24)); t140204->put(NM(441), Value(13.0)); t140204->put(NM(273), Value(4.0)); t140204->put(NM(423), add(get(G.LEVEL4_1942, NM(1523), SITE(95194)), Value(6.0))); t140204->put(NM(350), Value((-0.5))); t140204->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1942, NM(1523), SITE(95195)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t140204->put(NM(340), get(G.BANK3_1943, NM(1523), SITE(95196))); t140204->put(NM(47), Value(true)); t140204->put(NM(537), get(G.SHAPE3_1951, NM(1523), SITE(95197))); t140204->put(NM(1347), listed({Value(146.0), Value(98.0), Value(78.0)})); t140204->put(NM(303), Value(900.0)); t140204->put(NM(456), Value(1700.0)); t140204->put(NM(1467), Value(0.0)); t140204->put(NM(468), Value(90.0)); t140204->put(NM(364), listed({Value(172.0), Value(128.0), Value(96.0)})); t140204->put(NM(850), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t140204->put(NM(1409), Value(0.2)); t140204->put(NM(339), listed({Value(152.0), Value(98.0), Value(76.0)})); t140204->put(NM(219), Value(0.34)); t140204->put(NM(86), Value(0.0)); t140204->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140204->put(NM(892), Value(function(w10335, "species", 1, {}, 2))); t140204->put(NM(455), listed({listed({TX(7605), Value(260.0), Value(300.0)}), listed({TX(7606), Value(160.0), Value(235.0)}), listed({TX(7607), Value(130.0), Value(170.0)}), listed({TX(7608), Value(108.0), Value(126.0)}), listed({TX(7609), Value(152.0), Value(210.0)}), listed({TX(7610), Value(108.0), Value(124.0)}), listed({TX(7606), Value(160.0), Value(252.0)}), listed({TX(7607), Value(130.0), Value(170.0)})})); t140204->put(NM(490), listed({listed({TX(6497), Value(2.4)}), listed({TX(7267), Value(1.6)}), listed({TX(7553), Value(1.4)}), listed({TX(6822), Value(0.6)})})); t140204->put(NM(1133), listed({listed({TX(7611), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7612), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(2093), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7613), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(770), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7551), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7252), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001}), listed({TX(7614), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10336, "", 1, {}, 2))}), listed({TX(7550), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1999}), listed({TX(7499), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t140204->put(NM(1430), listed({listed({TX(7615), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(196), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1998})})); Value{t140204}; }), ({ Obj* t140205 = object(46); copyInto(t140205, basin2_64052); t140205->put(NM(64), TX(7616)); t140205->put(NM(499), Value(0.15)); t140205->put(NM(478), Value(false)); t140205->put(NM(464), Value(true)); t140205->put(NM(422), Value(2360.0)); t140205->put(NM(70), Value(4200.0)); t140205->put(NM(474), Value(46.0)); t140205->put(NM(397), listed({Value(360.0), Value(540.0)})); t140205->put(NM(475), Value(7.0)); t140205->put(NM(288), Value(7.4)); t140205->put(NM(415), Value(44.0)); t140205->put(NM(416), Value(24.0)); t140205->put(NM(126), listed({Value(220.0), Value(1700.0)})); t140205->put(NM(437), Value(0.3)); t140205->put(NM(441), Value(22.0)); t140205->put(NM(273), Value(4.0)); t140205->put(NM(350), Value(0.1)); t140205->put(NM(468), Value(90.0)); t140205->put(NM(537), get(G.SHAPE3_1951, NM(3001), SITE(95198))); t140205->put(NM(303), Value(1500.0)); t140205->put(NM(456), Value(2400.0)); t140205->put(NM(1347), listed({Value(112.0), Value(118.0), Value(92.0)})); t140205->put(NM(1467), Value(0.4)); t140205->put(NM(1422), Value(true)); t140205->put(NM(423), Value(1200.0)); t140205->put(NM(588), TX(7515)); t140205->put(NM(881), TX(1756)); t140205->put(NM(1407), Value(false)); t140205->put(NM(655), listed({Value(2000.0), Value(3050.0), ({ const Value t140206[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1944, undefined, t140206, uint32_t(2)); })})); t140205->put(NM(364), ({ const Value t140207[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1944, undefined, t140207, uint32_t(2)); })); t140205->put(NM(850), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t140205->put(NM(1409), Value(0.2)); t140205->put(NM(339), listed({Value(150.0), Value(132.0), Value(116.0)})); t140205->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.1)})})); t140205->put(NM(219), Value(0.74)); t140205->put(NM(86), Value(0.01)); t140205->put(NM(1356), Value(0.24)); t140205->put(NM(1406), listed({Value(156.0), Value(158.0), Value(92.0)})); t140205->put(NM(1421), Value(3000.0)); t140205->put(NM(892), Value(function(w10337, "species", 3, {}, 2))); t140205->put(NM(455), listed({listed({TX(7617), Value(151.0), Value(164.0)}), listed({TX(7618), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7619), Value(300.0), Value(460.0)}), listed({TX(7620), Value(151.0), Value(164.0)}), listed({TX(7621), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7622), Value(151.0), Value(170.0)}), listed({TX(7617), Value(151.0), Value(164.0)}), listed({TX(7623), Value(420.0), Value(760.0)})})); t140205->put(NM(490), listed({listed({TX(7624), Value(2.4)}), listed({TX(7267), Value(1.8)}), listed({TX(6500), Value(1.4)}), listed({TX(2057), Value(2.0)})})); t140205->put(NM(449), listed({listed({TX(56), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t140205->put(NM(1133), listed({listed({TX(7625), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7626), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7627), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2001}), listed({TX(7628), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2003}), listed({TX(7629), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7630), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2002}), listed({TX(7631), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2002}), listed({TX(7632), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2004}), listed({TX(7633), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7550), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999}), listed({TX(759), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(7634), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7635), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7568), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})})); t140205->put(NM(1430), listed({listed({TX(753), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2000}), listed({TX(7636), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1997}), listed({TX(7574), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140205}; }), ({ Obj* t140208 = object(47); copyInto(t140208, basin2_64052); copyInto(t140208, water5_64057); t140208->put(NM(64), TX(7637)); t140208->put(NM(499), Value(1.01)); t140208->put(NM(478), Value(false)); t140208->put(NM(464), Value(false)); t140208->put(NM(422), add(get(G.LEVEL4_1942, NM(1529), SITE(95199)), Value(9.0))); t140208->put(NM(70), Value(2600.0)); t140208->put(NM(474), Value(5.0)); t140208->put(NM(397), listed({Value(340.0), Value(470.0)})); t140208->put(NM(475), Value(2.6)); t140208->put(NM(288), Value(6.0)); t140208->put(NM(415), Value(55.0)); t140208->put(NM(416), Value(26.0)); t140208->put(NM(126), listed({Value(240.0), Value(1600.0)})); t140208->put(NM(437), Value(0.24)); t140208->put(NM(441), Value(14.0)); t140208->put(NM(273), Value(3.0)); t140208->put(NM(423), add(get(G.LEVEL4_1942, NM(1529), SITE(95200)), Value(5.0))); t140208->put(NM(350), Value(0.1)); t140208->put(NM(468), Value(80.0)); t140208->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1942, NM(1529), SITE(95201)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t140208->put(NM(340), get(G.BANK3_1943, NM(1529), SITE(95202))); t140208->put(NM(3002), Value(true)); t140208->put(NM(537), get(G.SHAPE3_1951, NM(1529), SITE(95203))); t140208->put(NM(1347), listed({Value(122.0), Value(122.0), Value(116.0)})); t140208->put(NM(303), Value(900.0)); t140208->put(NM(456), Value(1700.0)); t140208->put(NM(1467), Value(0.1)); t140208->put(NM(588), TX(7515)); t140208->put(NM(1407), Value(false)); t140208->put(NM(881), TX(1756)); t140208->put(NM(364), listed({Value(128.0), Value(118.0), Value(86.0)})); t140208->put(NM(850), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t140208->put(NM(1409), Value(0.16)); t140208->put(NM(339), listed({Value(168.0), Value(162.0), Value(152.0)})); t140208->put(NM(655), listed({add(get(G.LEVEL4_1942, NM(1529), SITE(95204)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t140208->put(NM(219), Value(0.52)); t140208->put(NM(86), Value(0.05)); t140208->put(NM(197), Value(array())); t140208->put(NM(1406), listed({Value(150.0), Value(148.0), Value(92.0)})); t140208->put(NM(1421), Value(2700.0)); t140208->put(NM(892), Value(function(w10338, "species", 1, {}, 2))); t140208->put(NM(455), listed({listed({TX(7638), Value(500.0), Value(900.0)}), listed({TX(7639), Value(175.0), Value(250.0)}), listed({TX(7640), Value(151.0), Value(170.0)}), listed({TX(7641), Value(160.0), Value(250.0)}), listed({TX(7642), Value(500.0), Value(900.0)}), listed({TX(7639), Value(170.0), Value(252.0)}), listed({TX(7643), Value(500.0), Value(900.0)}), listed({TX(7638), Value(500.0), Value(900.0)}), listed({TX(7623), Value(700.0), Value(1200.0)})})); t140208->put(NM(490), listed({listed({TX(6497), Value(1.6)}), listed({TX(7624), Value(1.8)}), listed({TX(7267), Value(1.2)}), listed({TX(6500), Value(1.4)}), listed({TX(2057), Value(1.4)})})); t140208->put(NM(1133), listed({listed({TX(7644), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7645), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(1102), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7646), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7547), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7647), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2002}), listed({TX(7630), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2002}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7626), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7612), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7614), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10339, "", 1, {}, 2))}), listed({TX(7648), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7550), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1999})})); t140208->put(NM(1430), listed({listed({TX(7582), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(753), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000})})); Value{t140208}; }), ({ Obj* t140209 = object(32); copyInto(t140209, mojave_64053); t140209->put(NM(64), TX(7649)); t140209->put(NM(422), Value(700.0)); t140209->put(NM(70), Value(12000.0)); t140209->put(NM(474), Value(8.0)); t140209->put(NM(397), listed({Value(900.0), Value(1500.0)})); t140209->put(NM(475), Value(1.4)); t140209->put(NM(288), Value(3.4)); t140209->put(NM(126), listed({Value(3500.0), Value(12000.0)})); t140209->put(NM(437), Value(0.8)); t140209->put(NM(441), Value(24.0)); t140209->put(NM(273), Value(5.0)); t140209->put(NM(1067), Value(false)); t140209->put(NM(338), Value(true)); t140209->put(NM(1467), Value(1.0)); t140209->put(NM(537), get(G.SHAPE3_1951, NM(3003), SITE(95205))); t140209->put(NM(303), Value(1500.0)); t140209->put(NM(456), Value(2300.0)); t140209->put(NM(881), TX(1756)); t140209->put(NM(1347), listed({Value(142.0), Value(112.0), Value(94.0)})); t140209->put(NM(449), Value(array())); t140209->put(NM(364), listed({Value(192.0), Value(168.0), Value(132.0)})); t140209->put(NM(850), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t140209->put(NM(219), Value(0.26)); t140209->put(NM(86), Value(0.0)); t140209->put(NM(1356), Value(0.0)); t140209->put(NM(197), listed({listed({TX(7538), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140209->put(NM(892), Value(function(w10340, "species", 1, {}, 2))); t140209->put(NM(455), listed({listed({TX(7650), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7651), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7652), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7653), Value(420.0), Value(760.0)}), listed({TX(7650), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7654), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7655), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7523), Value(1700.0), Value(2700.0)})})); t140209->put(NM(490), listed({listed({TX(6821), Value(2.4)}), listed({TX(7524), Value(1.4)}), listed({TX(7267), Value(1.0)}), listed({TX(7553), Value(1.4)}), listed({TX(6822), Value(1.0)})})); t140209->put(NM(1133), listed({listed({TX(7656), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7657), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7536), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1997}), listed({TX(7658), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7659), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7660), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(967), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001}), listed({TX(776), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7499), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2000}), listed({TX(7531), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10341, "", 1, {}, 2))}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6732), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(7532), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1998})})); t140209->put(NM(1430), listed({listed({TX(196), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(7661), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1997}), listed({TX(7662), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2000})})); Value{t140209}; }), ({ Obj* t140210 = object(35); copyInto(t140210, get(old3_64050, NM(3004), SITE(95206))); t140210->put(NM(64), TX(7663)); t140210->put(NM(499), Value(0.15)); t140210->put(NM(422), Value(1420.0)); t140210->put(NM(70), Value(5000.0)); t140210->put(NM(474), Value(60.0)); t140210->put(NM(397), listed({Value(420.0), Value(680.0)})); t140210->put(NM(475), Value(7.0)); t140210->put(NM(288), Value(7.4)); t140210->put(NM(415), Value(44.0)); t140210->put(NM(416), Value(24.0)); t140210->put(NM(126), listed({Value(300.0), Value(2400.0)})); t140210->put(NM(437), Value(0.36)); t140210->put(NM(441), Value(20.0)); t140210->put(NM(273), Value(4.0)); t140210->put(NM(3005), Value(true)); t140210->put(NM(468), Value(90.0)); t140210->put(NM(537), ({ const Value t140211[] = {made(SHAPE(1638), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_64051, undefined, t140211, uint32_t(1)); })); t140210->put(NM(303), Value(1300.0)); t140210->put(NM(456), Value(2100.0)); t140210->put(NM(1347), listed({Value(148.0), Value(104.0), Value(84.0)})); t140210->put(NM(1422), Value(true)); t140210->put(NM(881), TX(1756)); t140210->put(NM(350), Value((-0.44))); t140210->put(NM(364), listed({Value(162.0), Value(120.0), Value(90.0)})); t140210->put(NM(850), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t140210->put(NM(339), listed({Value(166.0), Value(104.0), Value(78.0)})); t140210->put(NM(219), Value(0.6)); t140210->put(NM(86), Value(0.03)); t140210->put(NM(1356), Value(0.42)); t140210->put(NM(892), Value(function(w10342, "species", 1, {}, 2))); t140210->put(NM(455), listed({listed({TX(7664), Value(1810.0), Value(1900.0)}), listed({TX(7665), Value(520.0), Value(900.0)}), listed({TX(7666), Value(260.0), Value(460.0)}), listed({TX(7667), Value(151.0), Value(164.0)}), listed({TX(7668), Value(700.0), Value(1200.0)}), listed({TX(7546), Value(170.0), Value(340.0)}), listed({TX(7664), Value(1810.0), Value(1900.0)}), listed({TX(7665), Value(560.0), Value(900.0)}), listed({TX(7666), Value(280.0), Value(480.0)}), listed({TX(7669), Value(100.0), Value(180.0), Value(1.0)})})); t140210->put(NM(449), listed({listed({TX(56), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(340.0)})})); t140210->put(NM(1133), listed({listed({TX(7670), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1997}), listed({TX(7671), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7672), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7673), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7674), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7675), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(770), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(941), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1807), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7676), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7553), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1997}), listed({TX(7499), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7677), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2000}), listed({TX(620), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})})); t140210->put(NM(1430), listed({listed({TX(7678), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2000}), listed({TX(7679), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7680), Value(1.0), Value(54.0), Value(60.0)})})); Value{t140210}; }), ({ Obj* t140212 = object(32); copyInto(t140212, buttes2_64054); t140212->put(NM(64), TX(7681)); t140212->put(NM(422), Value(1660.0)); t140212->put(NM(70), Value(6000.0)); t140212->put(NM(474), Value(36.0)); t140212->put(NM(397), listed({Value(480.0), Value(800.0)})); t140212->put(NM(475), Value(5.0)); t140212->put(NM(126), listed({Value(700.0), Value(3600.0)})); t140212->put(NM(437), Value(0.46)); t140212->put(NM(441), Value(25.0)); t140212->put(NM(273), Value(5.0)); t140212->put(NM(1514), Value(0.0)); t140212->put(NM(1158), Value(true)); t140212->put(NM(537), get(G.SHAPE3_1951, NM(2998), SITE(95207))); t140212->put(NM(303), Value(1700.0)); t140212->put(NM(456), Value(2700.0)); t140212->put(NM(1347), listed({Value(156.0), Value(108.0), Value(100.0)})); t140212->put(NM(1467), Value(0.1)); t140212->put(NM(364), listed({Value(186.0), Value(162.0), Value(140.0)})); t140212->put(NM(850), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t140212->put(NM(339), listed({Value(172.0), Value(128.0), Value(116.0)})); t140212->put(NM(197), listed({listed({TX(1829), Value(0.2), Value(0.5), Value(0.07)})})); t140212->put(NM(219), Value(0.16)); t140212->put(NM(1356), Value(0.0)); t140212->put(NM(86), Value(0.0)); t140212->put(NM(1406), listed({Value(176.0), Value(156.0), Value(104.0)})); t140212->put(NM(892), Value(function(w10343, "species", 1, {}, 2))); t140212->put(NM(449), listed({listed({TX(56), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t140212->put(NM(455), listed({listed({TX(7682), Value(130.0), Value(220.0)}), listed({TX(7683), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7684), Value(96.0), Value(103.0)}), listed({TX(7685), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7682), Value(150.0), Value(260.0)}), listed({TX(7686), Value(151.0), Value(166.0)}), listed({TX(7561), Value(151.0), Value(168.0)})})); t140212->put(NM(490), listed({listed({TX(7267), Value(2.0)}), listed({TX(7553), Value(1.6)}), listed({TX(7624), Value(1.4)}), listed({TX(6500), Value(1.6)})})); t140212->put(NM(1133), listed({listed({TX(7687), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7688), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2000}), listed({TX(7689), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7690), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7691), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2001}), listed({TX(476), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7464), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1997}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7572), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7635), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7679), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6732), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(967), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7252), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1997})})); t140212->put(NM(1430), listed({listed({TX(7555), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7535), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7574), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140212}; }), ({ Obj* t140213 = object(38); copyInto(t140213, basin2_64052); t140213->put(NM(64), TX(7692)); t140213->put(NM(478), Value(false)); t140213->put(NM(350), Value(0.1)); t140213->put(NM(422), Value(1500.0)); t140213->put(NM(70), Value(9000.0)); t140213->put(NM(474), Value(10.0)); t140213->put(NM(397), listed({Value(760.0), Value(1200.0)})); t140213->put(NM(475), Value(1.6)); t140213->put(NM(288), Value(4.0)); t140213->put(NM(126), listed({Value(1800.0), Value(8000.0)})); t140213->put(NM(437), Value(0.74)); t140213->put(NM(441), Value(18.0)); t140213->put(NM(273), Value(3.4)); t140213->put(NM(60), Value(0.6)); t140213->put(NM(1467), Value(0.8)); t140213->put(NM(3006), Value(true)); t140213->put(NM(537), get(G.SHAPE3_1951, NM(3003), SITE(95208))); t140213->put(NM(303), Value(1200.0)); t140213->put(NM(456), Value(2000.0)); t140213->put(NM(881), TX(1756)); t140213->put(NM(1407), Value(false)); t140213->put(NM(1347), listed({Value(128.0), Value(108.0), Value(94.0)})); t140213->put(NM(588), TX(1799)); t140213->put(NM(468), Value(100.0)); t140213->put(NM(364), listed({Value(146.0), Value(138.0), Value(96.0)})); t140213->put(NM(850), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t140213->put(NM(1409), Value(0.72)); t140213->put(NM(219), Value(0.22)); t140213->put(NM(86), Value(0.1)); t140213->put(NM(1356), Value(0.0)); t140213->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.05)})})); t140213->put(NM(1406), listed({Value(146.0), Value(156.0), Value(84.0)})); t140213->put(NM(892), Value(function(w10344, "species", 1, {}, 2))); t140213->put(NM(455), listed({listed({TX(7693), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7694), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7695), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7696), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7697), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7693), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7698), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7699), Value(92.0), Value(150.0), Value(1.0)})})); t140213->put(NM(490), listed({listed({TX(6500), Value(2.0)}), listed({TX(7267), Value(2.0)}), listed({TX(6499), Value(1.6)}), listed({TX(7700), Value(1.4)}), listed({TX(7296), Value(1.4)})})); t140213->put(NM(1133), listed({listed({TX(7701), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2000}), listed({TX(7702), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2004}), listed({TX(7703), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2004}), listed({TX(7704), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(7705), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1997}), listed({TX(7706), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7707), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7708), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7709), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7710), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7602), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1809), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7711), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7712), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1997}), listed({TX(1805), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7713), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2001})})); t140213->put(NM(1430), listed({listed({TX(1792), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2000}), listed({TX(7714), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1997}), listed({TX(7715), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2000})})); Value{t140213}; })});
}
// edge3 65242
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64090 = c[0]; Value X_64091 = c[1]; 
Value q2_64092 = ({ Value t140239 = ({ const Value t140237[] = {sd_64090, Value(1961.0), Value((num(X_64091) / 760.0))}; call(G.noise_225, undefined, t140237, uint32_t(3)); }); add(t140239, Value((0.35 * num(({ const Value t140238[] = {sd_64090, Value(1962.0), Value((num(X_64091) / 190.0))}; call(G.noise_225, undefined, t140238, uint32_t(3)); }))))); });
return Value((less(q2_64092, Value((-0.34)), 1) ? 56.0 : ({ double t140242 = (56.0 + (290.0 * num(({ const Value t140240[] = {Value(((-0.34) - num(q2_64092))), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t140240, uint32_t(3)); })))); (t140242 + (14.0 * num(({ const Value t140241[] = {sd_64090, Value(1963.0), Value((num(X_64091) / 60.0))}; call(G.noise_225, undefined, t140241, uint32_t(3)); })))); })));
}
// function 65832
Value w10396(const Call& c) { (void)c;   const double x_64311 = num(c.fn->held_()[0]); const double d_64310 = num(c.fn->held_()[1]);  const Value t140641 = listOf(c[0]); Value a2_64319 = element(t140641, 0.0); Value b_64320 = element(t140641, 1.0); 
return listed({Value((x_64311 + (num(a2_64319) * d_64310))), Value((num(b_64320) - 0.4))});
}
// function 66008
Value w10415(const Call& c) { (void)c;     Value a2_64439 = c[0]; Value b_64440 = c[1]; 
return Value(({ Value t140982 = element(b_64440, 1.0); (num(t140982) - num(element(a2_64439, 1.0))); }));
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
// function 67115
Value w10515(const Call& c) { (void)c;   const Value a2_65092 = c.fn->held_()[0];  Value __65093 = c[0]; Value e_65094 = c[1]; 
return listed({Value(({ Value t142929 = add(a2_65092, Value(3.0)); (num(t142929) - (3.05 * std::cos(((M_PI * num(e_65094)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_65094)) / 8.0)))))});
}
// out5 67187
Value w10522(const Call& c) { (void)c;     Value K_65130 = c[0]; 
return Value((less(get(get(K_65130, NM(171), SITE(96860)), NM(352), SITE(96861)), Value((-4.0)), 1) && less(get(get(K_65130, NM(120), SITE(96862)), NM(103), SITE(96863)), Value(0.3), 0)));
}
// leafpeepers 67851
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65574 = c[0]; Value q2_65575 = c[1]; Value T4_65576 = c[2]; 
(void)({ const Value t144047[] = {K_65574, q2_65575, Value((-4.0)), TX(2058), Value(4.8), ({ Value t144048 = G.PAINT2_2069; element(t144048, Jmod(std::fabs(num(get(q2_65575, NM(110), SITE(97530)))), 7.0)); })}; call(G.lying2_2070, undefined, t144047, uint32_t(6)); });
(void)({ const Value t144049[] = {K_65574, q2_65575, Value(0.4), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t144049, uint32_t(4)); });
(void)({ const Value t144050[] = {K_65574, q2_65575, Value(2.0), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t144050, uint32_t(5)); });
(void)({ const Value t144051[] = {K_65574, q2_65575, Value(3.4), made(SHAPE(1688), {Value((-1.0)), TX(623), Value(3.0)}), Value(2.0)}; call(G.one4_2065, undefined, t144051, uint32_t(5)); });
return undefined;
}
// species 69433
Value w10743(const Call& c) { (void)c;     Value r_66407 = c[0]; 
return (less(r_66407, Value(0.34), 0) ? listed({TX(7716), Value(4.0), Value(9.0)}) : (less(r_66407, Value(0.84), 0) ? listed({TX(7538), Value(1.0), Value(2.4)}) : listed({TX(7539), Value(0.8), Value(1.8)})));
}
// day10 69953
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value K_66662 = c[0]; Value s2_66663 = c[1]; Value t146507 = c[2]; if (t146507.undef()) t146507 = Value((-0.6)); Value c2_66664 = t146507; 
return Value((1.0 - num(({ const Value t146508 = get(K_66662, NM(171), SITE(98923)); ({ const Value t146509[] = {({ const Value t146510[] = {s2_66663, Value(771.0)}; call(G.hash_224, undefined, t146510, uint32_t(2)); }), add(c2_66664, Value(1.3)), Value((num(c2_66664) - 1.7)), Value(1.0)}; invoke(t146508, NM(101), SITE(98924), t146509, uint32_t(4)); }); }))));
}
// function 70469
Value w10890(const Call& c) { (void)c;     Value y_67006 = c[0]; 
return listed({listed({Value((-1.5)), y_67006}), listed({Value(0.1), add(y_67006, Value(0.03))})});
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
// mat5 75284
Value f11297(Value q2_69403, Value K_69391, Value T4_69394) { 
return ({ const Value t154142 = K_69391; ({ const Value t154143[] = {({ const Value t154144 = T4_69394; ({ const Value t154145[] = {q2_69403}; invoke(t154144, NM(633), SITE(103879), t154145, uint32_t(1)); }); })}; invoke(t154142, NM(233), SITE(103880), t154143, uint32_t(1)); }); });
}
Value w11297(const Call& c) { (void)c; const Value K_69391 = c.fn->held_()[0]; const Value T4_69394 = c.fn->held_()[1]; return Value(f11297(c[0], K_69391, T4_69394)); }
// oilpalm 75429
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69460 = c[0]; 
Value bark2_69461 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_69462 = listed({bark2_69461});
{ double i_69464 = 0.0;
for (; (i_69464 < 13.0); (i_69464 = (i_69464 + 1.0))) {
{
double u_69465 = (i_69464 / 12.0); Value a2_69466 = ({ Value t154271 = ({ const Value t154269[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_69465)}; call(G.mix3_221, undefined, t154269, uint32_t(3)); }); add(t154271, Value((0.1 * (num(({ const Value t154270[] = {s2_69460, Value(i_69464)}; call(G.hash_224, undefined, t154270, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154272 = m3_69462; ({ const Value t154273[] = {({ const Value t154274[] = {Value(0.0), Value(0.48), a2_69466, Value((0.5 + (0.08 * num(({ const Value t154275[] = {s2_69460, Value(i_69464), Value(2.0)}; call(G.hash_224, undefined, t154275, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_69466)))))), Value(0.055), Value(4.0)}; call(G.frond_2253, undefined, t154274, uint32_t(7)); })}; invoke(t154272, NM(2), SITE(103971), t154273, uint32_t(1)); }); });
}
} }
Value g_69463 = ({ const Value t154276[] = {m3_69462}; call(G.many3_2248, undefined, t154276, uint32_t(1)); });
(void)({ const Value t154277 = bark2_69461; set(g_69463, NM(209), t154277, SITE(103972)); t154277; });
(void)({ const double t154278 = 14.0; set(g_69463, NM(1419), Value(t154278), SITE(103973)); t154278; });
(void)({ const Value t154279 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_69463, NM(337), t154279, SITE(103974)); t154279; });
return g_69463;
}
// function 76342
Value w11349(const Call& c) { (void)c;   const Value d_69744 = c.fn->held_()[0];  const Value t155122 = listOf(c[0]); Value a2_69746 = element(t155122, 0.0); Value b_69747 = element(t155122, 1.0); 
return listed({Value((num(a2_69746) * num(d_69744))), b_69747});
}
// function 76555
Value w11369(const Call& c) { (void)c;     Value __69915 = c[0]; Value e_69916 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_69916) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_69916) * 1.54))), Value(4.0)})});
}
// ring6 76612
Value f11378(double k_69976, Value c2_69951, Value sd_69960, Value i_69949, double zn_69958, double zf_69957, Value K_69948, Value X_69956, Value H6_69959) { Globals& G = *now_; 
(void)({ const Value t155811 = c2_69951; invoke(t155811, NM(159), SITE(104847), nullptr, uint32_t(0)); });
{ double e_69977 = 0.0;
for (; (e_69977 <= 48.0); (e_69977 = (e_69977 + 1.0))) {
{
double g2_69978 = ({ double t155813 = (e_69977 / 48.0); (t155813 * G.TAU40_2304); }); double q2_69979 = (k_69976 * (1.0 + (0.1 * num(({ const Value t155814[] = {sd_69960, Value(double(i32(num(get(i_69949, NM(77), SITE(104848)))) | i32(0.0))), Value((((std::cos(g2_69978) * 1.7) + 9.0) + std::sin(g2_69978)))}; call(G.noise_225, undefined, t155814, uint32_t(3)); }))))); const Value t155817 = listOf(f11377(((std::cos(g2_69978) * 58.0) * q2_69979), ({ const Value t155815[] = {Value(zn_69958), Value(zf_69957), ({ const Value t155816[] = {Value((0.5 + ((0.5 * std::sin(g2_69978)) * q2_69979))), Value((-0.04)), Value(1.06)}; call(G.clamp4_220, undefined, t155816, uint32_t(3)); })}; call(G.mix3_221, undefined, t155815, uint32_t(3)); }), K_69948, X_69956, H6_69959)); Value x_69980 = element(t155817, 0.0); Value y_69981 = element(t155817, 1.0);
(void)({ const Value t155818 = c2_69951; const Value t155819 = element(t155818, (truthy(e_69977) ? TX(102) : TX(103))); ({ const Value t155820[] = {x_69980, y_69981}; call(t155819, t155818, t155820, uint32_t(2)); }); });
}
} }
(void)({ const Value t155821 = c2_69951; invoke(t155821, NM(164), SITE(104849), nullptr, uint32_t(0)); });
return undefined;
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
// function 78635
Value w11544(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_71173 = c.fn->held_()[0]; const Value wet7_71174 = c.fn->held_()[1]; const Value most_71175 = c.fn->held_()[2];  Value d_71176 = c[0]; 
return ({ const Value t159203[] = {dry6_71173, wet7_71174, Value((num(({ const Value t159204[] = {d_71176}; call(G.green2_2381, undefined, t159204, uint32_t(1)); })) * num(most_71175)))}; call(G.rgb6_2382, undefined, t159203, uint32_t(3)); });
}
// species 79154
Value w11583(const Call& c) { (void)c;     Value r_71303 = c[0]; 
return (less(r_71303, Value(0.4), 0) ? listed({TX(2037), Value(4.0), Value(7.0)}) : (less(r_71303, Value(0.64), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71303, Value(0.84), 0) ? listed({TX(8102), Value(7.0), Value(12.0)}) : listed({TX(1810), Value(0.8), Value(1.8)}))));
}
// function 80071
Value w11628(const Call& c) { (void)c;   const Value K_71395 = c.fn->held_()[0]; const Value S37_71392 = c.fn->held_()[1];  Value e_71396 = c[0]; 
double a2_71397 = ({ double t159575 = ({ double t159574 = (num(get(K_71395, NM(123), SITE(107061))) * 0.7); (t159574 * num(get(S37_71392, NM(924), SITE(107062)))); }); (t159575 + ((num(e_71396) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_71397)))), Value((1.55 - (0.32 * std::sin(a2_71397))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_71397)))), Value((1.55 + (0.32 * std::sin(a2_71397))))})});
}
// kinds 80267
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value R3_71484 = c[0]; 
return ({ Value t159822 = G.POOL_2428; element(t159822, (equal(get(R3_71484, NM(91), SITE(107225)), TX(39)) ? TX(2) : ({ const Value t159821 = get(R3_71484, NM(91), SITE(107223)); truthy(t159821) ? t159821 : (equal(get(R3_71484, NM(64), SITE(107224)), TX(8135)) ? TX(52) : TX(2)); }))); });
}
// function 80268
Value w11659(const Call& c) { (void)c;   const Value f3_71486 = c.fn->held_()[0];  Value S37_71487 = c[0]; 
(void)({ const bool t159824 = true; set(S37_71487, NM(3030), Value(t159824), SITE(107226)); t159824; });
(void)({ const Value t159825[] = {S37_71487}; call(f3_71486, undefined, t159825, uint32_t(1)); });
return undefined;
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
// function 82976
Value w11864(const Call& c) { (void)c;   const Value K_72696 = c.fn->held_()[0]; const Value q2_72697 = c.fn->held_()[1];  Value X_72700 = c[0]; 
return ({ const Value t163142 = get(K_72696, NM(78), SITE(109149)); ({ const Value t163143[] = {X_72700, get(q2_72697, NM(108), SITE(109150))}; invoke(t163142, NM(53), SITE(109151), t163143, uint32_t(2)); }); });
}
// keydeer 83018
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value K_72727 = c[0]; Value q2_72728 = c[1]; Value T4_72729 = c[2]; 
double n3_72730 = (1.0 + double(i32((num(({ const Value t163222 = T4_72729; ({ const Value t163223[] = {Value(1.0)}; invoke(t163222, NM(126), SITE(109212), t163223, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72732 = 0.0;
for (; (j_72732 < n3_72730); (j_72732 = (j_72732 + 1.0))) {
(void)({ const Value t163225 = K_72727; ({ const Value t163226[] = {TX(1827), ({ Value t163227 = get(q2_72728, NM(77), SITE(109213)); add(t163227, Value((j_72732 * 1.8))); }), ({ Value t163228 = get(q2_72728, NM(108), SITE(109214)); add(t163228, Value((0.4 * j_72732))); }), made(SHAPE(1816), {Value((less(({ const Value t163229 = T4_72729; ({ const Value t163230[] = {Value((4.0 + j_72732))}; invoke(t163229, NM(126), SITE(109215), t163230, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163231 = (num(get(K_72727, NM(123), SITE(109216))) * 0.3); (t163231 + (j_72732 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8297), Value(({ double t163232 = (num(get(K_72727, NM(123), SITE(109217))) * 2.0); (t163232 + j_72732); }))})}; invoke(t163225, NM(946), SITE(109218), t163226, uint32_t(4)); }); });
} }
Value P14_72731 = ({ const Value t163233[] = {K_72727, T4_72729}; call(G.small6_2477, undefined, t163233, uint32_t(2)); });
(void)({ const Value t163234 = P14_72731; ({ const Value t163235[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t163236 = T4_72729; ({ const Value t163237[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t163236, NM(161), SITE(109219), t163237, uint32_t(1)); }); }), Value(1.6)}; invoke(t163234, NM(246), SITE(109220), t163235, uint32_t(3)); }); });
(void)({ const Value t163238 = P14_72731; ({ const Value t163239[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t163240 = T4_72729; ({ const Value t163241[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t163240, NM(161), SITE(109221), t163241, uint32_t(1)); }); })}; invoke(t163238, NM(245), SITE(109222), t163239, uint32_t(2)); }); });
(void)({ const Value t163242 = P14_72731; ({ const Value t163243[] = {TX(8298), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t163244 = K_72727; ({ const Value t163245[] = {G.BLACK14_2467}; invoke(t163244, NM(233), SITE(109223), t163245, uint32_t(1)); }); })}; invoke(t163242, NM(37), SITE(109224), t163243, uint32_t(5)); }); });
return undefined;
}
// folkAt 83724
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value K_73053 = c[0]; Value P14_73054 = c[1]; Value X_73055 = c[2]; Value z_73056 = c[3]; Value o_73057 = c[4]; 
const Value t164217 = K_73053; needObject(t164217); Value c2_73058 = get(t164217, NM(128), SITE(109906));
(void)({ const Value t164218 = c2_73058; invoke(t164218, NM(31), SITE(109907), nullptr, uint32_t(0)); });
(void)({ const Value t164219 = c2_73058; ({ const Value t164220[] = {Value(0.0), Value(({ Value t164224 = ({ const Value t164221 = P14_73054; ({ const Value t164222[] = {Value(0.0)}; invoke(t164221, NM(241), SITE(109908), t164222, uint32_t(1)); }); }); (num(t164224) - num(element(({ const Value t164223[] = {K_73053, X_73055, z_73056}; call(G.foot4_2280, undefined, t164223, uint32_t(3)); }), 1.0))); }))}; invoke(t164219, NM(180), SITE(109909), t164220, uint32_t(2)); }); });
(void)({ const Value t164225 = K_73053; ({ const Value t164226[] = {X_73055, z_73056, o_73057}; invoke(t164225, NM(125), SITE(109910), t164226, uint32_t(3)); }); });
(void)({ const Value t164227 = c2_73058; invoke(t164227, NM(38), SITE(109911), nullptr, uint32_t(0)); });
return undefined;
}
// function 84561
Value w11973(const Call& c) { (void)c;     Value x_73342 = c[0]; 
return listed({x_73342, Value(3.6)});
}
// manatees 85524
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K_74013 = c[0]; Value q2_74014 = c[1]; Value T4_74015 = c[2]; 
double n3_74016 = (1.0 + double(i32((num(({ const Value t167183 = T4_74015; ({ const Value t167184[] = {Value(1.0)}; invoke(t167183, NM(126), SITE(111452), t167184, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74017 = 0.0;
for (; (e_74017 < n3_74016); (e_74017 = (e_74017 + 1.0))) {
{
Value z_74018 = ({ Value t167186 = get(q2_74014, NM(108), SITE(111453)); add(t167186, Value((e_74017 * 3.2))); }); const Value t167191 = listOf(({ const Value t167187[] = {({ Value t167190 = get(K_74013, NM(123), SITE(111454)); add(t167190, Value((num(({ const Value t167188 = T4_74015; ({ const Value t167189[] = {Value((e_74017 + 4.0))}; invoke(t167188, NM(126), SITE(111455), t167189, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2509, undefined, t167187, uint32_t(3)); })); Value u_74019 = element(t167191, 0.0); Value dir_74020 = element(t167191, 1.0); Value X_74021 = ({ Value t167192 = add(get(q2_74014, NM(77), SITE(111456)), u_74019); add(t167192, Value((e_74017 * 3.0))); });
(void)({ Value t167199 = ({ const Value t167193 = K_74013; ({ const Value t167194[] = {X_74021, z_74018}; invoke(t167193, NM(296), SITE(111457), t167194, uint32_t(2)); }); }); Value t167200 = ({ const Value t167195 = K_74013; ({ const Value t167196[] = {({ const Value t167197[] = {K_74013, X_74021}; call(G.levOf_2569, undefined, t167197, uint32_t(2)); }), z_74018}; invoke(t167195, NM(297), SITE(111458), t167196, uint32_t(2)); }); }); double t167201 = ({ Value t167198 = get(K_74013, NM(181), SITE(111459)); (num(t167198) / num(add(z_74018, get(K_74013, NM(285), SITE(111460))))); }); f2985(K_74013, t167199, t167200, t167201, dir_74020, ((e_74017 == 1.0) ? 0.55 : 1.0), T4_74015); });
}
} }
return undefined;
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
// r 88006
Value f12295(double i_74960, Value sd_74956) { Globals& G = *now_; 
return ({ const Value t169108[] = {sd_74956, Value(50.0), Value(i_74960)}; call(G.hash_224, undefined, t169108, uint32_t(3)); });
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
// shed 88404
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75205 = c[0]; Value w_75206 = c[1]; Value h4_75207 = c[2]; Value sd_75208 = c[3]; 
Value q2_75209 = ({ Value t169668 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t169668, Jmod(num(sd_75208), 3.0)); });
(void)({ const Value t169669 = B12_75205; ({ const Value t169670[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_75209}; invoke(t169669, NM(82), SITE(112802), t169670, uint32_t(5)); }); });
{ double x_75210 = (-3.0);
for (; (x_75210 < 3.0); (void)(x_75210 = (x_75210 + 0.4))) {
(void)({ const Value t169672 = B12_75205; ({ const Value t169673[] = {listed({listed({Value(x_75210), Value(0.0)}), listed({Value(x_75210), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t169672, NM(48), SITE(112803), t169673, uint32_t(4)); }); });
} }
(void)({ const Value t169674[] = {B12_75205, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2709, undefined, t169674, uint32_t(3)); });
(void)({ const Value t169675 = B12_75205; ({ const Value t169676[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t169675, NM(82), SITE(112804), t169676, uint32_t(6)); }); });
(void)({ const Value t169677 = B12_75205; ({ const Value t169678[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t169679[] = {B12_75205, ({ const Value t169680 = q2_75209; ({ const Value t169681[] = {Value(function(w12345, "", 1, {}, 2))}; invoke(t169680, NM(16), SITE(112805), t169681, uint32_t(1)); }); })}; call(G.dim_2706, undefined, t169679, uint32_t(2)); })}; invoke(t169677, NM(82), SITE(112806), t169678, uint32_t(5)); }); });
(void)({ const Value t169682[] = {B12_75205, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2707, undefined, t169682, uint32_t(5)); });
(void)({ const Value t169683 = B12_75205; ({ const Value t169684[] = {({ Value t169685 = listed({TX(8477), TX(8478), TX(8479)}); element(t169685, Jmod(num(sd_75208), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2700}; invoke(t169683, NM(37), SITE(112807), t169684, uint32_t(5)); }); });
return undefined;
}
// shed 88677
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75359 = c[0]; 
(void)({ const Value t170055 = E2_75359; ({ const Value t170056[] = {TX(4456), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_75359, NM(110), SITE(113083)))), 3.0))}; invoke(t170055, NM(448), SITE(113084), t170056, uint32_t(6)); }); });
if (less(get(E2_75359, NM(923), SITE(113085)), Value(0.3), 1)) {
{
(void)({ const Value t170057 = get(E2_75359, NM(633), SITE(113086)); ({ const Value t170058[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170059 = E2_75359; ({ const Value t170060[] = {G.POST_2720}; invoke(t170059, NM(173), SITE(113087), t170060, uint32_t(1)); }); }), Value(true)}; invoke(t170057, NM(82), SITE(113088), t170058, uint32_t(6)); }); });
(void)({ const Value t170061 = E2_75359; ({ const Value t170062[] = {Value(1.0), Value(2.7), made(SHAPE(1861), {TX(866), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t170061, NM(909), SITE(113089), t170062, uint32_t(3)); }); });
}
}
return undefined;
}
// tramsAt 88871
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75408 = c[0]; Value z_75409 = c[1]; Value time_75410 = c[2]; 
Value a2_75411 = ({ const Value t170174 = Q2_75408; ({ const Value t170175[] = {z_75409}; invoke(t170174, NM(95), SITE(113165), t170175, uint32_t(1)); }); }); Value b_75412 = ({ const Value t170176 = Q2_75408; ({ const Value t170177[] = {z_75409}; invoke(t170176, NM(96), SITE(113166), t170177, uint32_t(1)); }); }); double T4_75413 = Jmax(900.0, ((num(b_75412) - num(a2_75411)) + 80.0)); double n3_75414 = Jmax(1.0, Jround((T4_75413 / 700.0))); Value l_75415 = Value(array());
{ double j_75416 = 0.0;
for (; (j_75416 < 2.0); (j_75416 = (j_75416 + 1.0))) {
{ double i_75417 = 0.0;
for (; (i_75417 < n3_75414); (i_75417 = (i_75417 + 1.0))) {
{
double u_75418 = (num(({ const Value t170180[] = {({ Value t170182 = ({ Value t170181 = add(time_75410, Value(((j_75416 * T4_75413) / 21.0))); add(t170181, Value(Jmod(num(get(Q2_75408, NM(106), SITE(113167))), 60.0))); }); add(t170182, Value((((i_75417 * T4_75413) / n3_75414) / 10.5))); }), Value(10.5), Value(T4_75413)}; call(G.flow_2739, undefined, t170180, uint32_t(3)); })) - 40.0);
(void)({ const Value t170183 = l_75415; ({ const Value t170184[] = {made(SHAPE(1865), {(truthy(j_75416) ? Value((num(b_75412) - u_75418)) : add(a2_75411, Value(u_75418))), Value((truthy(j_75416) ? (-1.0) : 1.0)), Value(j_75416)})}; invoke(t170183, NM(2), SITE(113168), t170184, uint32_t(1)); }); });
}
} }
} }
return l_75415;
}
// F 91660
Value w12511(const Call& c) { (void)c;     Value h4_75775 = c[0]; Value t170900 = c[1]; if (t170900.undef()) t170900 = Value(700.0); Value w2_75776 = t170900; 
return glue({w2_75776, TX(197), h4_75775, TX(5035)});
}
// dayOf2 93923
Value w12675(const Call& c) { (void)c;     Value K_76733 = c[0]; 
return Value(Jmod(num(({ Value t173507 = get(get(K_76733, NM(119), SITE(115147)), NM(351), SITE(115148)); add(t173507, Value((num(get(get(K_76733, NM(121), SITE(115149)), NM(122), SITE(115150))) / 24.0))); })), 365.0));
}
// function 94154
Value w12725(const Call& c) { (void)c;   const Value x_76958 = c.fn->held_()[0]; const Value w_76960 = c.fn->held_()[1]; const Value y_76959 = c.fn->held_()[2]; const Value h4_76961 = c.fn->held_()[3];  Value u_76968 = c[0]; 
return listed({listed({Value((num(x_76958) - ({ double t173926 = (num(w_76960) * 0.5); (t173926 * std::sqrt((1.0 - (((4.0 * num(u_76968)) * num(u_76968)) * 0.9)))); }))), add(y_76959, Value((num(u_76968) * num(h4_76961))))}), listed({add(x_76958, Value(({ double t173927 = (num(w_76960) * 0.5); (t173927 * std::sqrt((1.0 - (((4.0 * num(u_76968)) * num(u_76968)) * 0.9)))); }))), add(y_76959, Value((num(u_76968) * num(h4_76961))))})});
}
// function 94336
Value w12755(const Call& c) { (void)c;   const Value c2_77128 = c.fn->held_()[0]; const Value at14_77131 = c.fn->held_()[1];  Value p_77137 = c[0]; Value i_77138 = c[1]; 
return ({ const Value t174211 = c2_77128; const Value t174212 = element(t174211, (truthy(i_77138) ? TX(102) : TX(103))); ({ Arr* t174213 = array(1); spread(t174213, ({ const Value t174214[] = {p_77137}; call(at14_77131, undefined, t174214, uint32_t(1)); })); const Value t174213r = call(t174212, t174211, t174213->a, uint32_t(t174213->n)); keep(t174213); t174213r; }); });
}
// shoji 96014
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value K_77418 = c[0]; Value P14_77419 = c[1]; Value a2_77420 = c[2]; Value b_77421 = c[3]; Value w_77422 = c[4]; Value h4_77423 = c[5]; Value n3_77424 = c[6]; Value s2_77425 = c[7]; Value wood4_77426 = c[8]; 
Value on13_77427 = ({ const Value t174604[] = {K_77418, ({ const Value t174605[] = {s2_77425, Value(3.0)}; call(G.hash_224, undefined, t174605, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2963, undefined, t174604, uint32_t(3)); });
(void)({ const Value t174606 = P14_77419; ({ const Value t174607[] = {a2_77420, b_77421, w_77422, h4_77423, ({ const Value t174608 = K_77418; ({ const Value t174609[] = {({ const Value t174610 = K_77418; ({ const Value t174611[] = {({ const Value t174612 = get(K_77418, NM(171), SITE(115649)); ({ const Value t174613[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t174612, NM(267), SITE(115650), t174613, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_77427)))}; invoke(t174610, NM(234), SITE(115651), t174611, uint32_t(3)); }); })}; invoke(t174608, NM(233), SITE(115652), t174609, uint32_t(1)); }); })}; invoke(t174606, NM(82), SITE(115653), t174607, uint32_t(5)); }); });
if (less(get(P14_77419, NM(235), SITE(115654)), Value(2.4), 0)) {
return undefined;
}
Value l_77428 = Value(array());
{ double e_77429 = 0.0;
for (; less(Value(e_77429), n3_77424, 2); (e_77429 = (e_77429 + 1.0))) {
(void)({ const Value t174615 = l_77428; ({ const Value t174616[] = {listed({listed({add(a2_77420, Value(((num(w_77422) * e_77429) / num(n3_77424)))), b_77421}), listed({add(a2_77420, Value(((num(w_77422) * e_77429) / num(n3_77424)))), add(b_77421, h4_77423)})})}; invoke(t174615, NM(2), SITE(115655), t174616, uint32_t(1)); }); });
} }
{ double e_77430 = 1.0;
for (; (e_77430 < 3.0); (e_77430 = (e_77430 + 1.0))) {
(void)({ const Value t174618 = l_77428; ({ const Value t174619[] = {listed({listed({a2_77420, add(b_77421, Value(((num(h4_77423) * e_77430) / 3.0)))}), listed({add(a2_77420, w_77422), add(b_77421, Value(((num(h4_77423) * e_77430) / 3.0)))})})}; invoke(t174618, NM(2), SITE(115656), t174619, uint32_t(1)); }); });
} }
(void)({ const Value t174620 = P14_77419; ({ const Value t174621[] = {l_77428, wood4_77426, Value(Jmax(0.7, (0.06 * num(get(P14_77419, NM(235), SITE(115657))))))}; invoke(t174620, NM(246), SITE(115658), t174621, uint32_t(3)); }); });
if (less(on13_77427, Value(0.1), 1)) {
(void)({ const Value t174622[] = {K_77418, P14_77419, a2_77420, b_77421, w_77422, h4_77423, G.WARM22_2943, Value((0.22 * num(on13_77427)))}; call(G.halo4_2967, undefined, t174622, uint32_t(8)); });
}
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
// DAYTIME 98205
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value t_78428 = c[0]; 
return Value(Jmin(1.0, ({ double t177268 = ({ double t177266 = (0.05 + (0.75 * num(({ const Value t177264[] = {t_78428, Value(11.0), Value(2.4)}; call(G.bump_3125, undefined, t177264, uint32_t(3)); })))); (t177266 + (0.8 * num(({ const Value t177265[] = {t_78428, Value(15.6), Value(2.4)}; call(G.bump_3125, undefined, t177265, uint32_t(3)); })))); }); (t177268 + (0.3 * num(({ const Value t177267[] = {t_78428, Value(19.0), Value(1.6)}; call(G.bump_3125, undefined, t177267, uint32_t(3)); })))); })));
}
// function 98356
Value w12973(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78506 = c.fn->held_()[0]; const Value q2_78507 = c.fn->held_()[1]; const bool small11_78509 = truthy(c.fn->held_()[2]);  Value X_78511 = c[0]; Value j_78512 = c[1]; Value dir_78513 = c[2]; Value u_78514 = c[3]; 
return ({ const Value t177550 = K_78506; ({ const Value t177551[] = {X_78511, ({ Value t177552 = get(q2_78507, NM(108), SITE(117181)); add(t177552, Value((0.3 * double(i32(num(j_78512)) & i32(1.0))))); }), (small11_78509 ? ({ Obj* t177553 = object(8); copyInto(t177553, ({ const Value t177554 = K_78506; ({ const Value t177555[] = {add(get(q2_78507, NM(110), SITE(117182)), j_78512)}; invoke(t177554, NM(353), SITE(117183), t177555, uint32_t(1)); }); })); t177553->put(NM(135), Value(0.68)); t177553->put(NM(114), dir_78513); t177553->put(NM(111), Value((num(({ const Value t177556[] = {u_78514}; call(G.step3_3113, undefined, t177556, uint32_t(1)); })) / 0.68))); t177553->put(NM(143), Value(1.0)); t177553->put(NM(144), TX(8625)); t177553->put(NM(57), TX(72)); t177553->put(NM(147), ({ Value t177557 = listed({TX(8626), TX(8627), TX(8628), TX(8629)}); element(t177557, Jmod(num(j_78512), 4.0)); })); Value{t177553}; }) : ({ Obj* t177558 = object(4); copyInto(t177558, ({ const Value t177559[] = {K_78506, get(q2_78507, NM(110), SITE(117184)), j_78512}; call(G.uni_3114, undefined, t177559, uint32_t(3)); })); t177558->put(NM(135), Value(0.94)); t177558->put(NM(114), dir_78513); t177558->put(NM(111), add(({ const Value t177560[] = {u_78514}; call(G.step3_3113, undefined, t177560, uint32_t(1)); }), j_78512)); Value{t177558}; }))}; invoke(t177550, NM(125), SITE(117185), t177551, uint32_t(3)); }); });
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
// monkwalk 98554
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value K_78655 = c[0]; Value q2_78656 = c[1]; Value T4_78657 = c[2]; 
bool still12_78658 = less(({ const Value t178009 = T4_78657; ({ const Value t178010[] = {Value(4.0)}; invoke(t178009, NM(126), SITE(117448), t178010, uint32_t(1)); }); }), Value(0.4), 0); Value one8_78659 = Value(function(w12990, "one8", 3, {K_78655, q2_78656, Value(still12_78658), T4_78657}, 2));
if (still12_78658) { (void)({ Value t178013 = get(q2_78656, NM(77), SITE(117449)); f12990(t178013, Value((less(({ const Value t178011 = T4_78657; ({ const Value t178012[] = {Value(1.0)}; invoke(t178011, NM(126), SITE(117450), t178012, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_78655, q2_78656, still12_78658, T4_78657); });
 } else { (void)({ const Value t178014[] = {K_78655, get(q2_78656, NM(77), SITE(117451)), get(q2_78656, NM(108), SITE(117452)), get(q2_78656, NM(110), SITE(117453)), Value(44.0), Value(0.9), Value(object()), one8_78659}; call(G.goes_3073, undefined, t178014, uint32_t(8)); });
 }
return undefined;
}
// surfers 98912
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value K_78923 = c[0]; Value q2_78924 = c[1]; Value T4_78925 = c[2]; 
(void)({ const Value t178835[] = {K_78923, get(q2_78924, NM(77), SITE(117961)), get(q2_78924, NM(108), SITE(117962)), get(q2_78924, NM(110), SITE(117963)), Value(40.0), Value(1.1), Value(object()), Value(function(w13031, "", 3, {K_78923, q2_78924, T4_78925}, 2))}; call(G.goes_3073, undefined, t178835, uint32_t(8)); });
return undefined;
}
// snow 99705
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value d_79371 = c[0]; 
Value l_79372 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_79373 = 1.0;
for (; ({ double t179806 = i_79373; less(Value(t179806), lengthOf(l_79372, SITE(118427)), 0); }); (i_79373 = (i_79373 + 1.0))) {
if (less(d_79371, element(element(l_79372, i_79373), 0.0), 2)) {
return ({ const Value t179807[] = {element(element(l_79372, (i_79373 - 1.0)), 1.0), element(element(l_79372, i_79373), 1.0), Value(({ double t179809 = (num(d_79371) - num(element(element(l_79372, (i_79373 - 1.0)), 0.0))); (t179809 / ({ Value t179808 = element(element(l_79372, i_79373), 0.0); (num(t179808) - num(element(element(l_79372, (i_79373 - 1.0)), 0.0))); })); }))}; call(G.mix3_221, undefined, t179807, uint32_t(3)); });
}
} }
return Value(320.0);
}
// crop 103243
Value w13341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80536 = c[0]; Value d_80537 = c[1]; Value w_80538 = c[2]; Value deep4_80539 = c[3]; Value high4_80540 = c[4]; Value c2_80541 = c[5]; 
(void)({ const Value t181686 = self; ({ const Value t181687[] = {add(X_80536, Value((num(w_80538) / 2.0))), add(d_80537, Value((num(deep4_80539) / 2.0)))}; invoke(t181686, NM(53), SITE(119648), t181687, uint32_t(2)); }); });
(void)({ const Value t181688 = self; ({ const Value t181689[] = {X_80536, add(X_80536, w_80538), d_80537, add(d_80537, deep4_80539), Value((-0.6)), high4_80540, ({ const Value t181690[] = {c2_80541, Value(0.9)}; call(G.dim6_3304, undefined, t181690, uint32_t(2)); })}; invoke(t181688, NM(82), SITE(119649), t181689, uint32_t(7)); }); });
(void)({ const Value t181691 = self; ({ const Value t181692[] = {X_80536, add(X_80536, w_80538), d_80537, add(d_80537, deep4_80539), add(high4_80540, Value(0.01)), add(high4_80540, Value(0.01)), c2_80541}; invoke(t181691, NM(418), SITE(119650), t181692, uint32_t(7)); }); });
if (less(high4_80540, Value(1.5), 1)) {
{ double i_80542 = 0.0;
for (; ({ double t181694 = i_80542; (t181694 < (num(w_80538) / 1.3)); }); (i_80542 = (i_80542 + 1.0))) {
(void)({ const Value t181695 = self; ({ const Value t181696[] = {listed({listed({add(X_80536, Value((i_80542 * 1.3))), Value((num(high4_80540) - 0.3)), Value((num(d_80537) - 0.05))}), listed({add(add(X_80536, Value((i_80542 * 1.3))), Value(0.5)), Value((num(high4_80540) - 0.3)), Value((num(d_80537) - 0.05))}), listed({add(add(X_80536, Value((i_80542 * 1.3))), Value(0.7)), add(high4_80540, Value(0.5)), Value((num(d_80537) - 0.05))}), listed({add(add(X_80536, Value((i_80542 * 1.3))), Value(0.2)), add(high4_80540, Value(0.3)), Value((num(d_80537) - 0.05))})}), ({ const Value t181697[] = {c2_80541, Value((truthy(double(i32(i_80542) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim6_3304, undefined, t181697, uint32_t(2)); })}; invoke(t181695, NM(644), SITE(119651), t181696, uint32_t(2)); }); });
} }
}
return undefined;
}
// bus 103275
Value w13343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80555 = c[0]; Value d_80556 = c[1]; Value c2_80557 = c[2]; Value t181733 = c[3]; if (t181733.undef()) t181733 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_80558 = t181733; Value t181734 = c[4]; if (t181734.undef()) t181734 = Value(9.0); Value people9_80559 = t181734; 
(void)({ const Value t181735 = self; ({ const Value t181736[] = {add(X_80555, Value(4.0)), d_80556}; invoke(t181735, NM(53), SITE(119664), t181736, uint32_t(2)); }); });
double L3_80560 = 8.6; Value D9_80561 = add(d_80556, Value(2.3));
(void)({ const Value t181737 = self; ({ const Value t181738[] = {X_80555, add(X_80555, Value(L3_80560)), d_80556, D9_80561, Value(0.5), Value(2.85), c2_80557}; invoke(t181737, NM(82), SITE(119665), t181738, uint32_t(7)); }); });
(void)({ const Value t181739 = self; ({ const Value t181740[] = {X_80555, add(X_80555, Value(L3_80560)), Value(1.25), Value(1.42), Value((num(d_80556) - 0.015)), trim_80558}; invoke(t181739, NM(341), SITE(119666), t181740, uint32_t(6)); }); });
(void)({ const Value t181741 = self; ({ const Value t181742[] = {X_80555, add(X_80555, Value(L3_80560)), Value(2.5), Value(2.7), Value((num(d_80556) - 0.015)), ({ const Value t181743[] = {trim_80558, Value(0.92)}; call(G.dim6_3304, undefined, t181743, uint32_t(2)); })}; invoke(t181741, NM(341), SITE(119667), t181742, uint32_t(6)); }); });
{ double i_80562 = 0.0;
for (; (i_80562 < 7.0); (i_80562 = (i_80562 + 1.0))) {
(void)({ const Value t181745 = self; ({ const Value t181746[] = {({ Value t181747 = add(X_80555, Value(0.4)); add(t181747, Value((i_80562 * 1.02))); }), ({ Value t181748 = add(X_80555, Value(1.26)); add(t181748, Value((i_80562 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_80556) - 0.02)), ((Jmod(i_80562, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3305, NM(266), SITE(119668)))}; invoke(t181745, NM(341), SITE(119669), t181746, uint32_t(6)); }); });
} }
(void)({ const Value t181749 = self; ({ const Value t181750[] = {Value((num(add(X_80555, Value(L3_80560))) - 1.0)), Value((num(add(X_80555, Value(L3_80560))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_80556) - 0.025)), ({ const Value t181751[] = {c2_80557, Value(0.72)}; call(G.dim6_3304, undefined, t181751, uint32_t(2)); })}; invoke(t181749, NM(341), SITE(119670), t181750, uint32_t(6)); }); });
(void)({ const Value t181752 = self; ({ const Value t181753[] = {Value((num(X_80555) - 0.015)), add(d_80556, Value(0.15)), Value((num(D9_80561) - 0.15)), Value(1.5), Value(2.45), ({ const Value t181754[] = {get(G.C2_3305, NM(266), SITE(119671)), Value(0.9)}; call(G.dim6_3304, undefined, t181754, uint32_t(2)); })}; invoke(t181752, NM(84), SITE(119672), t181753, uint32_t(6)); }); });
(void)({ const Value t181755 = self; ({ const Value t181756[] = {Value((num(X_80555) - 0.02)), add(d_80556, Value(0.1)), add(d_80556, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181755, NM(84), SITE(119673), t181756, uint32_t(6)); }); });
(void)({ const Value t181757 = self; ({ const Value t181758[] = {Value((num(X_80555) - 0.02)), Value((num(D9_80561) - 0.4)), Value((num(D9_80561) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181757, NM(84), SITE(119674), t181758, uint32_t(6)); }); });
(void)({ const Value t181759 = self; ({ const Value t181760[] = {add(add(X_80555, Value(L3_80560)), Value(0.015)), add(d_80556, Value(0.12)), Value((num(D9_80561) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3305, NM(266), SITE(119675))}; invoke(t181759, NM(84), SITE(119676), t181760, uint32_t(6)); }); });
(void)({ const Value t181761 = self; ({ const Value t181762[] = {listed({add(X_80555, Value(1.7)), Value((num(add(X_80555, Value(L3_80560))) - 2.0))}), Value((num(d_80556) - 0.03)), Value(0.5)}; invoke(t181761, NM(1431), SITE(119677), t181762, uint32_t(3)); }); });
(void)({ const Value t181763 = self; ({ const Value t181764[] = {add(X_80555, Value(1.2)), d_80556, add(d_80556, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3305, NM(750), SITE(119678))}; invoke(t181763, NM(84), SITE(119679), t181764, uint32_t(6)); }); });
(void)({ const Value t181765 = self; ({ const Value t181766[] = {X_80555, add(X_80555, Value(L3_80560)), d_80556, D9_80561, Value(2.86), Value(2.86), ({ const Value t181767[] = {c2_80557, Value(1.05)}; call(G.dim6_3304, undefined, t181767, uint32_t(2)); })}; invoke(t181765, NM(418), SITE(119680), t181766, uint32_t(7)); }); });
for (Walk t181768(listed({add(d_80556, Value(0.1)), Value((num(D9_80561) - 0.1))})); t181768.next();) { Value e_80563 = t181768.now();
{
(void)({ const Value t181769 = self; ({ const Value t181770[] = {add(X_80555, Value(0.2)), Value(3.2), e_80563, Value((num(add(X_80555, Value(L3_80560))) - 0.4)), Value(3.2), e_80563, Value(0.04), get(G.C2_3305, NM(1698), SITE(119681))}; invoke(t181769, NM(576), SITE(119682), t181770, uint32_t(8)); }); });
{ double i_80564 = 0.0;
for (; (i_80564 < 6.0); (i_80564 = (i_80564 + 1.0))) {
(void)({ const Value t181772 = self; ({ const Value t181773[] = {({ Value t181774 = add(X_80555, Value(0.3)); add(t181774, Value((i_80564 * 1.55))); }), e_80563, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3305, NM(1698), SITE(119683))}; invoke(t181772, NM(460), SITE(119684), t181773, uint32_t(6)); }); });
} }
}
}
for (Walk t181775(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t181775.next();) { const Value t181776 = listOf(t181775.now()); Value e_80565 = element(t181776, 0.0); Value w_80566 = element(t181776, 1.0); Value h4_80567 = element(t181776, 2.0); Value q2_80568 = element(t181776, 3.0);
(void)({ const Value t181777 = self; ({ const Value t181778[] = {add(X_80555, e_80565), add(add(X_80555, e_80565), w_80566), add(d_80556, Value(1.0)), add(d_80556, Value(1.7)), Value(2.86), add(Value(2.86), h4_80567), q2_80568}; invoke(t181777, NM(82), SITE(119685), t181778, uint32_t(7)); }); });
}
{ double i_80569 = 0.0;
for (; less(Value(i_80569), people9_80559, 0); (i_80569 = (i_80569 + 1.0))) {
(void)({ const Value t181780 = self; ({ const Value t181781[] = {({ Value t181782 = add(X_80555, Value(0.55)); add(t181782, Value((i_80569 * 0.86))); }), add(d_80556, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t181780, NM(1658), SITE(119686), t181781, uint32_t(4)); }); });
} }
for (Walk t181783(listed({add(X_80555, Value(0.5)), add(X_80555, Value(0.85))})); t181783.next();) { Value q2_80570 = t181783.now();
(void)({ const Value t181784 = self; ({ const Value t181785[] = {q2_80570, add(D9_80561, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3305, NM(1698), SITE(119687))}; invoke(t181784, NM(460), SITE(119688), t181785, uint32_t(6)); }); });
}
return undefined;
}
// rope 103630
Value w13385(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value lime_80754 = c.fn->held_()[1]; const Value a2_80751 = c.fn->held_()[2]; const Value b_80752 = c.fn->held_()[3]; const Value g_80753 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5]; const Value bam_80755 = c.fn->held_()[6];  Value A3_80841 = c[0]; Value B12_80842 = c[1]; 
return f13370(A3_80841, B12_80842, 4.2, Value(function(w13386, "", 3, {K_80750, lime_80754, bam_80755}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// put6 104157
Value f13420(double w_81073, Value fn_81074, Box* x_81056, Value g_81053) { 
while (!({ Value t183303 = x_81056->v; f13417(t183303, add(x_81056->v, Value(w_81073)), g_81053); })) {
(void)(x_81056->v = add(x_81056->v, Value(1.5)));
}
(void)({ const Value t183304[] = {x_81056->v}; call(fn_81074, undefined, t183304, uint32_t(1)); });
(void)(x_81056->v = add(x_81056->v, Value((w_81073 + 1.0))));
return undefined;
}
// up 104525
Value w13443(const Call& c) { (void)c;     Value X_81182 = c[0]; 
return (less(X_81182, Value(60.0), 0) ? TX(8748) : TX(2405));
}
// function 105792
Value w13519(const Call& c) { (void)c;   const Value a2_81527 = c.fn->held_()[0]; const Value b_81528 = c.fn->held_()[1];  Value d_81537 = c[0]; 
return Value((({ Value t184293 = ({ Value t184292 = get(d_81537, NM(1058), SITE(121086)); add(t184292, get(d_81537, NM(90), SITE(121087))); }); less(t184293, Value((num(a2_81527) - 60.0)), 1); }) && ({ double t184295 = ({ Value t184294 = get(d_81537, NM(1058), SITE(121088)); (num(t184294) - num(get(d_81537, NM(90), SITE(121089)))); }); less(Value(t184295), add(b_81528, Value(60.0)), 0); })));
}
// function 106454
Value w13695(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0];  Value f3_82424 = c[0]; 
return add(({ const Value t185568[] = {f3_82424}; call(o_82417, undefined, t185568, uint32_t(1)); }), Value(0.9));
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
// make4 107210
Value w13801(const Call& c) { (void)c;     Value q2_82966 = c[0]; Value roof4_82967 = c[1]; Value how_82968 = c[2]; 
return made(SHAPE(1987), {get(q2_82966, NM(1717), SITE(122523)), get(q2_82966, NM(221), SITE(122524)), get(q2_82966, NM(222), SITE(122525)), get(q2_82966, NM(223), SITE(122526)), get(q2_82966, NM(224), SITE(122527)), get(q2_82966, NM(225), SITE(122528)), get(q2_82966, NM(4), SITE(122529)), get(q2_82966, NM(182), SITE(122530)), get(q2_82966, NM(128), SITE(122531)), get(q2_82966, NM(601), SITE(122532)), get(q2_82966, NM(161), SITE(122533)), get(q2_82966, NM(13), SITE(122534)), get(q2_82966, NM(450), SITE(122535)), get(q2_82966, NM(15), SITE(122536)), get(q2_82966, NM(255), SITE(122537)), get(q2_82966, NM(115), SITE(122538)), ({ const Value t186321 = roof4_82967; truthy(t186321) ? t186321 : null; }), how_82968, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// data 110395
Value w13936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t187294[] = {get(self, NM(96), SITE(123209)), Value(0.0), Value((num(get(self, NM(115), SITE(123210))) * 24.0))}; construct(global(NM(1137), SITE(123211)), t187294, uint32_t(3)); });
}
// function 110877
Value w14016(const Call& c) { Globals& G = *now_; (void)c;   const Value t_83797 = c.fn->held_()[0];  Value v_83800 = c[0]; 
return Value((num(v_83800) * (1.32 - (0.32 * num(({ const Value t188302[] = {t_83797, Value(0.8), Value(4.5)}; call(G.ease_223, undefined, t188302, uint32_t(3)); }))))));
}
// q42 111098
Value f14074(Value A3_84037, Value B12_84038, Value C5_84039, Value D9_84040, Value c3_84041, Value d_84029, Value L3_83975) { 
return (less(d_84029, Value(0.0), 1) ? ({ const Value t188753 = L3_83975; ({ const Value t188754[] = {A3_84037, B12_84038, C5_84039, D9_84040, c3_84041, Value(3.0)}; invoke(t188753, NM(1625), SITE(124549), t188754, uint32_t(6)); }); }) : ({ const Value t188755 = L3_83975; ({ const Value t188756[] = {B12_84038, A3_84037, D9_84040, C5_84039, c3_84041, Value(3.0)}; invoke(t188755, NM(1625), SITE(124550), t188756, uint32_t(6)); }); }));
}
// function 111212
Value w14099(const Call& c) { (void)c;     Value i_84147 = c[0]; 
return Value(equal(get(i_84147, NM(56), SITE(124706)), TX(56)));
}
// X_ 111300
double f14115(double i_84245, Value slot_84246) { 
return ((i_84245 + 0.3) * num(slot_84246));
}
// wall4 111925
Value f14199(Value a3_84872, Value b_84873, Value ha_84874, Value hb_84875, Value V3_84851, Value lean5_84846) { 
for (Walk t190333(listed({listed({a3_84872, Value(0.0)}), listed({b_84873, Value(0.0)}), listed({b_84873, hb_84875}), listed({a3_84872, Value(0.0)}), listed({b_84873, hb_84875}), listed({a3_84872, ha_84874})})); t190333.next();) { const Value t190334 = listOf(t190333.now()); Value q2_84876 = element(t190334, 0.0); Value y_84877 = element(t190334, 1.0);
(void)({ const Value t190335 = V3_84851; ({ Arr* t190336 = array(6); spread(t190336, q2_84876); t190336->push(Value((-1.0))); t190336->push(Value((-1.0))); t190336->push(Value(0.0)); t190336->push(y_84877); spread(t190336, lean5_84846); const Value t190336r = invoke(t190335, NM(2), SITE(126260), t190336->a, uint32_t(t190336->n)); keep(t190336); t190336r; }); });
}
return undefined;
}
// function 112453
Value w14244(const Call& c) { (void)c;     Value e_85162 = c[0]; 
return listed({get(e_85162, NM(110), SITE(127154)), get(e_85162, NM(2197), SITE(127155))});
}
// function 112613
Value w14276(const Call& c) { (void)c;     Value n3_85293 = c[0]; 
return Value(Jround((num(n3_85293) * 0.92)));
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
// TR 116122
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value t193897 = c[0]; if (t193897.undef()) t193897 = Value(127.5); Value x_85848 = t193897; Value t193898 = c[1]; if (t193898.undef()) t193898 = Value(400.0); Value h4_85849 = t193898; Value t193899 = c[2]; if (t193899.undef()) t193899 = Value(118.0); Value y_85850 = t193899; Value t193900 = c[3]; if (t193900.undef()) t193900 = Value(3.0); Value r_85851 = t193900; 
return ({ const Value t193901[] = {listed({Value((num(x_85848) - 2.0)), y_85850}), listed({x_85848, add(y_85850, Value(2.0)), Value(2.0)}), listed({x_85848, Value((num(h4_85849) - 2.0)), r_85851}), listed({Value((num(x_85848) - 4.0)), h4_85849, r_85851}), listed({Value(0.0), h4_85849})}; call(G.sec_3628, undefined, t193901, uint32_t(5)); });
}
// first 117243
Value w14570(const Call& c) { (void)c;     Value P14_86070 = c[0]; 
(void)f4609(P14_86070);
return undefined;
}
// face 117452
Value w14585(const Call& c) { (void)c;     Value P14_86102 = c[0]; 
(void)({ const Value t195250 = P14_86102; ({ const Value t195251[] = {TX(9047), TX(2562), Value(0.9)}; invoke(t195250, NM(181), SITE(128525), t195251, uint32_t(3)); }); });
return undefined;
}
// first 118755
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86359 = c[0]; 
(void)({ const Value t196821 = P14_86359; ({ const Value t196822[] = {TX(9147), Value(2.8), TX(2549), Value(1.0)}; invoke(t196821, NM(183), SITE(129036), t196822, uint32_t(4)); }); });
(void)({ const Value t196823 = P14_86359; ({ const Value t196824[] = {({ const Value t196825[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3624, undefined, t196825, uint32_t(4)); }), TX(2510)}; invoke(t196823, NM(96), SITE(129037), t196824, uint32_t(2)); }); });
return undefined;
}
// draw 119437
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86509 = c[0]; 
(void)({ const Value t198065 = P14_86509; ({ const Value t198066[] = {({ const Value t198067[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3757, undefined, t198067, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t198065, NM(183), SITE(129461), t198066, uint32_t(4)); }); });
(void)({ const Value t198068 = P14_86509; ({ const Value t198069[] = {({ const Value t198070[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3757, undefined, t198070, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t198068, NM(183), SITE(129462), t198069, uint32_t(4)); }); });
(void)({ const Value t198071 = P14_86509; ({ const Value t198072[] = {({ const Value t198073[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3757, undefined, t198073, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t198071, NM(183), SITE(129463), t198072, uint32_t(4)); }); });
(void)({ const Value t198074 = P14_86509; ({ const Value t198075[] = {({ const Value t198076[] = {TX(9418)}; call(G.s_3754, undefined, t198076, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198074, NM(96), SITE(129464), t198075, uint32_t(2)); }); });
(void)({ const Value t198077 = P14_86509; ({ const Value t198078[] = {({ const Value t198079[] = {TX(9419)}; call(G.s_3754, undefined, t198079, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198077, NM(96), SITE(129465), t198078, uint32_t(2)); }); });
Value H6_86510 = ({ const Value t198080[] = {TX(9420)}; call(G.m_3755, undefined, t198080, uint32_t(1)); });
(void)({ const Value t198081 = P14_86509; ({ const Value t198082[] = {H6_86510, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t198081, NM(181), SITE(129466), t198082, uint32_t(2)); }); });
(void)({ const Value t198083 = P14_86509; ({ const Value t198084[] = {H6_86510, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t198083, NM(236), SITE(129467), t198084, uint32_t(4)); }); });
(void)({ const Value t198085 = P14_86509; ({ const Value t198086[] = {H6_86510, Value(0.35), TX(1424), Value(0.8)}; invoke(t198085, NM(183), SITE(129468), t198086, uint32_t(4)); }); });
(void)({ const Value t198087 = P14_86509; ({ const Value t198088[] = {({ const Value t198089[] = {TX(9421)}; call(G.s_3754, undefined, t198089, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198087, NM(183), SITE(129469), t198088, uint32_t(4)); }); });
return undefined;
}
// v 119598
Value f14728(Value q2_86553, Value x_86547, Value z_86549, Value y_86548) { Globals& G = *now_; 
return ({ const Value t198451[] = {add(({ const Value t198456 = ({ const Value t198454 = ({ const Value t198452 = q2_86553; ({ const Value t198453[] = {TX(197)}; invoke(t198452, NM(20), SITE(129591), t198453, uint32_t(1)); }); }); ({ const Value t198455[] = {Value(function(w14729, "", 1, {x_86547, z_86549, y_86548}, 2))}; invoke(t198454, NM(16), SITE(129592), t198455, uint32_t(1)); }); }); ({ const Value t198457[] = {TX(197)}; invoke(t198456, NM(17), SITE(129593), t198457, uint32_t(1)); }); }), TX(9506))}; call(G.s_3754, undefined, t198451, uint32_t(1)); });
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
// mirror7 123517
Value w14895(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87560 = c[0]; Value x_87561 = c[1]; Value y_87562 = c[2]; Value t206323 = c[3]; if (t206323.undef()) t206323 = Value(34.0); Value w_87563 = t206323; Value t206324 = c[4]; if (t206324.undef()) t206324 = Value(9.0); Value h4_87564 = t206324; 
(void)(y_87562 = add(y_87562, Value(7.0)));
(void)({ const Value t206325 = P14_87560; ({ const Value t206326[] = {({ const Value t206327[] = {x_87561, add(({ Value t206328 = y_87562; add(t206328, Value((num(h4_87564) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3833, undefined, t206327, uint32_t(4)); }), TX(1424)}; invoke(t206325, NM(181), SITE(132256), t206326, uint32_t(2)); }); });
(void)({ const Value t206329 = P14_87560; ({ const Value t206330[] = {({ const Value t206331[] = {x_87561, y_87562, w_87563, h4_87564, Value(3.0)}; call(G.box7_3833, undefined, t206331, uint32_t(5)); }), TX(1424)}; invoke(t206329, NM(181), SITE(132257), t206330, uint32_t(2)); }); });
(void)({ const Value t206332 = P14_87560; ({ const Value t206333[] = {({ const Value t206334[] = {x_87561, y_87562, Value((num(w_87563) - 2.4)), Value((num(h4_87564) - 2.4)), Value(2.0)}; call(G.box7_3833, undefined, t206334, uint32_t(5)); }), Value(({ Value t206335 = y_87562; (num(t206335) - (num(h4_87564) / 2.0)); })), ({ Value t206336 = y_87562; add(t206336, Value((num(h4_87564) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t206332, NM(236), SITE(132258), t206333, uint32_t(4)); }); });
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
// draw 125890
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88139 = c[0]; 
Value c2_88140 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_88141 = TX(11803);
(void)({ const Value t210403 = P14_88139; ({ const Value t210404[] = {d_88141, c2_88140}; invoke(t210403, NM(181), SITE(133862), t210404, uint32_t(2)); }); });
(void)({ const Value t210405 = P14_88139; ({ const Value t210406[] = {d_88141, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t210405, NM(236), SITE(133863), t210406, uint32_t(4)); }); });
(void)({ const Value t210407 = P14_88139; ({ const Value t210408[] = {d_88141, Value(0.4), TX(1424), Value(0.8)}; invoke(t210407, NM(183), SITE(133864), t210408, uint32_t(4)); }); });
(void)({ const Value t210409 = P14_88139; ({ const Value t210410[] = {({ const Value t210411[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3865, undefined, t210411, uint32_t(3)); }), TX(1424)}; invoke(t210409, NM(181), SITE(133865), t210410, uint32_t(2)); }); });
(void)({ const Value t210412 = P14_88139; ({ const Value t210413[] = {({ const Value t210414[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3865, undefined, t210414, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210412, NM(183), SITE(133866), t210413, uint32_t(4)); }); });
(void)({ const Value t210415[] = {P14_88139, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3875, undefined, t210415, uint32_t(5)); });
(void)({ const Value t210416 = P14_88139; ({ const Value t210417[] = {({ const Value t210418[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210418, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t210416, NM(181), SITE(133867), t210417, uint32_t(2)); }); });
(void)({ const Value t210419 = P14_88139; ({ const Value t210420[] = {({ const Value t210421[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210421, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t210419, NM(236), SITE(133868), t210420, uint32_t(4)); }); });
(void)({ const Value t210422 = P14_88139; ({ const Value t210423[] = {({ const Value t210424[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210424, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210422, NM(183), SITE(133869), t210423, uint32_t(4)); }); });
return undefined;
}
// bonnet 127465
Value w15066(const Call& c) { (void)c;     Value P14_88567 = c[0]; 
Value N8_88568 = TX(12331); Value T4_88569 = ({ const Value t213011 = N8_88568; ({ const Value t213012[] = {Value(0.0), Value((-2.0))}; invoke(t213011, NM(211), SITE(134890), t213012, uint32_t(2)); }); });
(void)({ const Value t213013 = P14_88567; ({ const Value t213014[] = {N8_88568, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213013, NM(236), SITE(134891), t213014, uint32_t(4)); }); });
(void)({ const Value t213015 = P14_88567; ({ const Value t213016[] = {T4_88569, Value(0.4), TX(2505), Value(0.6)}; invoke(t213015, NM(183), SITE(134892), t213016, uint32_t(4)); }); });
(void)({ const Value t213017 = P14_88567; ({ const Value t213018[] = {TX(12332), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213017, NM(236), SITE(134893), t213018, uint32_t(4)); }); });
(void)({ const Value t213019 = P14_88567; ({ const Value t213020[] = {TX(12333), Value(0.8), TX(1416), Value(0.4)}; invoke(t213019, NM(183), SITE(134894), t213020, uint32_t(4)); }); });
for (Walk t213021(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t213021.next();) { const Value t213022 = listOf(t213021.now()); Value a2_88570 = element(t213022, 0.0); Value b_88571 = element(t213022, 1.0);
{ double i_88572 = 0.0;
for (; (i_88572 < 5.0); (i_88572 = (i_88572 + 1.0))) {
(void)({ const Value t213024 = P14_88567; ({ const Value t213025[] = {glue({TX(1643), Value((num(a2_88570) - (6.0 * num(b_88571)))), TX(1), Value(((-12.4) - (i_88572 * 0.7))), TX(2502), add(a2_88570, Value((9.0 * num(b_88571)))), TX(1), Value(((-12.6) - (i_88572 * 0.7)))}), Value(0.35), TX(1416), Value(0.85)}; invoke(t213024, NM(183), SITE(134895), t213025, uint32_t(4)); }); });
} }
}
for (Walk t213026(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t213026.next();) { Value x_88573 = t213026.now();
(void)({ const Value t213027 = P14_88567; ({ const Value t213028[] = {glue({TX(1643), x_88573, TX(12334), Value((num(x_88573) - 19.0)), TX(12335)}), Value(0.7), TX(2549), Value(0.95)}; invoke(t213027, NM(183), SITE(134896), t213028, uint32_t(4)); }); });
}
return undefined;
}
// draw 130908
Value w15244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89709 = c[0]; Value L3_89710 = c[1]; Value X_89711 = c[2]; 
const Value t219423 = listOf(({ const Value t219422[] = {P14_89709, L3_89710, X_89711, made(SHAPE(2086), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3953, undefined, t219422, uint32_t(4)); })); Value x_89712 = element(t219423, 0.0); Value y_89713 = element(t219423, 1.0);
(void)({ const Value t219424[] = {P14_89709, ({ const Value t219425[] = {Value((num(x_89712) * 0.56)), Value(0.0), Value((num(x_89712) * 0.5)), Value((num(y_89713) - 3.0))}; call(G.between4_3964, undefined, t219425, uint32_t(4)); }), Value(0.0), y_89713, Value(0.08)}; call(G.raise_3956, undefined, t219424, uint32_t(5)); });
(void)({ const Value t219426[] = {P14_89709, ({ const Value t219427[] = {Value((num(x_89712) * 0.56)), Value(0.0), Value((num(x_89712) * 0.5)), Value((num(y_89713) - 3.0))}; call(G.two5_3962, undefined, t219427, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219426, uint32_t(3)); });
(void)({ const Value t219428[] = {P14_89709, Value((num(x_89712) * 0.34)), Value(14.0)}; call(G.jets_3961, undefined, t219428, uint32_t(3)); });
return undefined;
}
// s2 131052
Value f15267(Value l_89785) { 
return ({ const Value t219546 = l_89785; !truthy(t219546) ? t219546 : listed({element(l_89785, 0.0), element(l_89785, 1.0), element(l_89785, 2.0)}); });
}
// specOf 131276
Value w15310(const Call& c) { (void)c;     Value o_89973 = c[0]; Value land_89974 = c[1]; 
return (truthy(get(o_89973, NM(1393), SITE(137235))) ? listed({glue({TX(1433), get(o_89973, NM(135), SITE(137216)), TX(115), Value(Jmod(num(({ const Value t219799 = get(o_89973, NM(49), SITE(137217)); truthy(t219799) ? t219799 : Value(0.0); })), 60.0)), (truthy(get(o_89973, NM(1783), SITE(137218))) ? TX(1390) : TX(2))}), made(SHAPE(2114), {get(o_89973, NM(135), SITE(137219)), Value(Jmod(num(({ const Value t219800 = get(o_89973, NM(49), SITE(137220)); truthy(t219800) ? t219800 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_89973, NM(1783), SITE(137221))))})}) : listed({({ const Value t219805 = listed({get(o_89973, NM(135), SITE(137222)), ({ const Value t219801 = get(o_89973, NM(555), SITE(137223)); truthy(t219801) ? t219801 : TX(2); }), get(o_89973, NM(267), SITE(137224)), ({ const Value t219802 = get(o_89973, NM(934), SITE(137225)); truthy(t219802) ? t219802 : TX(2); }), ({ const Value t219803 = get(o_89973, NM(564), SITE(137226)); truthy(t219803) ? t219803 : TX(2); }), ({ const Value t219804 = get(o_89973, NM(568), SITE(137227)); truthy(t219804) ? t219804 : TX(2); })}); ({ const Value t219806[] = {TX(488)}; invoke(t219805, NM(17), SITE(137228), t219806, uint32_t(1)); }); }), made(SHAPE(2115), {get(o_89973, NM(135), SITE(137229)), get(o_89973, NM(555), SITE(137230)), get(o_89973, NM(267), SITE(137231)), get(o_89973, NM(934), SITE(137232)), get(o_89973, NM(564), SITE(137233)), get(o_89973, NM(568), SITE(137234)), land_89974})}));
}
// done 131753
Value w15360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90124 = c[0]; Value t220383 = c[1]; if (t220383.undef()) t220383 = Value(260.0); Value far7_90125 = t220383; 
{ double k_90126 = std::floor(((num(s2_90124) - 30.0) / 100.0));
for (; ({ double t220385 = k_90126; (t220385 < std::floor((num(add(s2_90124, far7_90125)) / 100.0))); }); (k_90126 = (k_90126 + 1.0))) {
{
Value q2_90127 = ({ const Value t220386 = get(self, NM(197), SITE(137884)); ({ const Value t220387[] = {Value(k_90126)}; invoke(t220386, NM(176), SITE(137885), t220387, uint32_t(1)); }); });
if (!truthy(q2_90127)) {
return Value(false);
}
double n3_90128 = 0.0;
for (Walk t220388(get(q2_90127, NM(440), SITE(137886))); t220388.next();) { Value i_90129 = t220388.now();
if (!equal(i_90129, ({ 0.0; undefined; }))) {
(n3_90128 = (n3_90128 + 1.0));
}
}
if (({ double t220390 = n3_90128; less(Value(t220390), ({ const Value t220389 = get(q2_90127, NM(115), SITE(137887)); truthy(t220389) ? t220389 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// constructor 132456
Value w15446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90617 = c[0]; 
(void)({ const Value t221364 = gl_90617; set(self, NM(312), t221364, SITE(138634)); t221364; });
(void)({ const Value t221365 = null; set(self, NM(122), t221365, SITE(138635)); t221365; });
(void)({ const Value t221366 = TX(2); set(self, NM(193), t221366, SITE(138636)); t221366; });
(void)({ const double t221367 = 0.0; set(self, NM(115), Value(t221367), SITE(138637)); t221367; });
(void)({ const double t221368 = 0.0; set(self, NM(1863), Value(t221368), SITE(138638)); t221368; });
(void)({ const Value t221370 = ({ const Value t221369[] = {Value((30.0 * G.MOST13_4031))}; construct(global(NM(510), SITE(138639)), t221369, uint32_t(1)); }); set(self, NM(217), t221370, SITE(138640)); t221370; });
(void)({ const Value t221371 = null; set(self, NM(128), t221371, SITE(138641)); t221371; });
return self;
}
// beam2 133303
Value w15506(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_91036 = c.fn->held_()[0]; const Value K_91037 = c.fn->held_()[1]; const Value L3_91038 = c.fn->held_()[2];  Value o_91040 = c[0]; 
return ({ const Value t222674 = self; ({ const Value t222675[] = {o_91040, A3_91036, K_91037, L3_91038}; invoke(t222674, NM(247), SITE(139897), t222675, uint32_t(4)); }); });
}
// edge5 133639
Value f15538(Value side7_91271, Value R3_91262) { 
return (less(side7_91271, Value(0.0), 1) ? element(get(R3_91262, NM(80), SITE(140258)), 0.0) : element(get(R3_91262, NM(80), SITE(140259)), 1.0));
}
// after 133898
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value L3_91317 = c[0]; 
Value T4_91318 = get(L3_91317, NM(1321), SITE(140265));
{ double i_91319 = 0.0;
for (; ({ double t223190 = i_91319; less(Value(t223190), lengthOf(T4_91318, SITE(140266)), 0); }); (void)(i_91319 = (i_91319 + 4.0))) {
{
(void)({ double t223192 = i_91319; ({ const Value t223191 = element(G.DARK10_4104, 0.0); put(T4_91318, Value(t223192), t223191); t223191; }); });
(void)({ double t223194 = (i_91319 + 1.0); ({ const Value t223193 = element(G.DARK10_4104, 1.0); put(T4_91318, Value(t223194), t223193); t223193; }); });
(void)({ double t223196 = (i_91319 + 2.0); ({ const Value t223195 = element(G.DARK10_4104, 2.0); put(T4_91318, Value(t223196), t223195); t223195; }); });
}
} }
(void)({ const Value t223197 = G.FAR12_4105; set(L3_91317, NM(274), t223197, SITE(140267)); t223197; });
(void)({ const Value t223198 = G.DARK10_4104; set(L3_91317, NM(13), t223198, SITE(140268)); t223198; });
(void)({ const Value t223199 = G.DARK10_4104; set(L3_91317, NM(479), t223199, SITE(140269)); t223199; });
(void)({ const Value t223200 = G.FAR12_4105; set(L3_91317, NM(314), t223200, SITE(140270)); t223200; });
(void)({ const Value t223201 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_91317, NM(78), t223201, SITE(140271)); t223201; });
(void)({ const Value t223202 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_91317, NM(48), t223202, SITE(140272)); t223202; });
(void)({ const Value t223203 = G.FAR12_4105; set(L3_91317, NM(337), t223203, SITE(140273)); t223203; });
(void)({ const Value t223204 = Value(function(w15543, "", 0, {}, 2)); set(L3_91317, NM(348), t223204, SITE(140274)); t223204; });
(void)({ const Value t223205 = Value(function(w15544, "", 0, {}, 2)); set(L3_91317, NM(1325), t223205, SITE(140275)); t223205; });
(void)({ const Value t223206 = Value(function(w15545, "", 0, {}, 2)); set(L3_91317, NM(321), t223206, SITE(140276)); t223206; });
(void)({ const Value t223207 = Value(function(w15546, "", 0, {}, 2)); set(L3_91317, NM(186), t223207, SITE(140277)); t223207; });
(void)({ const Value t223208 = Value(function(w15547, "", 1, {}, 2)); set(L3_91317, NM(267), t223208, SITE(140278)); t223208; });
(void)({ const Value t223209 = Value(function(w15548, "", 1, {}, 2)); set(L3_91317, NM(204), t223209, SITE(140279)); t223209; });
(void)({ const Value t223210 = Value(function(w15549, "", 1, {}, 2)); set(L3_91317, NM(315), t223210, SITE(140280)); t223210; });
(void)({ const Value t223211 = get(L3_91317, NM(267), SITE(140281)); set(L3_91317, NM(377), t223211, SITE(140282)); t223211; });
(void)({ const double t223212 = 0.3; set(L3_91317, NM(263), Value(t223212), SITE(140283)); t223212; });
(void)({ const double t223213 = 0.7; set(L3_91317, NM(326), Value(t223213), SITE(140284)); t223213; });
(void)({ const double t223214 = 0.62; set(L3_91317, NM(203), Value(t223214), SITE(140285)); t223214; });
(void)({ const double t223215 = (-4.0); set(L3_91317, NM(352), Value(t223215), SITE(140286)); t223215; });
(void)({ const double t223216 = (-4.0); set(L3_91317, NM(324), Value(t223216), SITE(140287)); t223216; });
(void)({ const double t223230 = ({ const double t223229 = ({ const double t223228 = ({ const double t223227 = ({ const double t223226 = ({ const double t223225 = ({ const double t223224 = ({ const double t223223 = ({ const double t223222 = ({ const double t223221 = ({ const double t223220 = ({ const double t223219 = ({ const double t223218 = ({ const double t223217 = 0.0; set(L3_91317, NM(243), Value(t223217), SITE(140288)); t223217; }); set(L3_91317, NM(1319), Value(t223218), SITE(140289)); t223218; }); set(L3_91317, NM(1327), Value(t223219), SITE(140290)); t223219; }); set(L3_91317, NM(615), Value(t223220), SITE(140291)); t223220; }); set(L3_91317, NM(303), Value(t223221), SITE(140292)); t223221; }); set(L3_91317, NM(428), Value(t223222), SITE(140293)); t223222; }); set(L3_91317, NM(1147), Value(t223223), SITE(140294)); t223223; }); set(L3_91317, NM(206), Value(t223224), SITE(140295)); t223224; }); set(L3_91317, NM(1318), Value(t223225), SITE(140296)); t223225; }); set(L3_91317, NM(325), Value(t223226), SITE(140297)); t223226; }); set(L3_91317, NM(619), Value(t223227), SITE(140298)); t223227; }); set(L3_91317, NM(1326), Value(t223228), SITE(140299)); t223228; }); set(L3_91317, NM(282), Value(t223229), SITE(140300)); t223229; }); set(L3_91317, NM(262), Value(t223230), SITE(140301)); t223230; });
(void)({ const Value t223231 = listed({Value(0.0), Value(0.0)}); set(L3_91317, NM(1206), t223231, SITE(140302)); t223231; });
(void)({ const Value t223232 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_91317, NM(231), t223232, SITE(140303)); t223232; });
(void)({ const double t223233 = 0.55; set(L3_91317, NM(247), Value(t223233), SITE(140304)); t223233; });
(void)({ const Value t223234 = made(SHAPE(341), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_91317, NM(1035), t223234, SITE(140305)); t223234; });
(void)({ G.mixc2_1626; undefined; });
return undefined;
}
// O2 134224
Value f15580(Value q2_91540, Value ex_91483, Value ey_91484, Value ez_91485) { 
return listed({Value((num(get(q2_91540, NM(7), SITE(141187))) - num(ex_91483))), Value((num(get(q2_91540, NM(8), SITE(141188))) - num(ey_91484))), Value((num(get(q2_91540, NM(108), SITE(141189))) - num(ez_91485)))});
}
Value w15580(const Call& c) { (void)c; const Value ex_91483 = c.fn->held_()[0]; const Value ey_91484 = c.fn->held_()[1]; const Value ez_91485 = c.fn->held_()[2]; return Value(f15580(c[0], ex_91483, ey_91484, ez_91485)); }
// function 134333
Value w15594(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_91460 = c.fn->held_()[0]; const Value sc_91498 = c.fn->held_()[1]; const Value s2_91459 = c.fn->held_()[2]; const Value eye4_91481 = c.fn->held_()[3]; const Value lit6_91499 = c.fn->held_()[4];  Value w2_91574 = c[0]; 
(void)({ const Value t224231 = gl_91460; ({ const Value t224232[] = {TX(13400), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_91574})}; invoke(t224231, NM(179), SITE(141215), t224232, uint32_t(2)); }); });
for (Walk t224233(({ const Value t224238 = ({ const Value t224236 = ({ Arr* t224234 = array(1); spread(t224234, ({ const Value t224235 = get(sc_91498, NM(337), SITE(141216)); invoke(t224235, NM(1296), SITE(141217), nullptr, uint32_t(0)); })); Value{t224234}; }); ({ const Value t224237[] = {Value(function(w15595, "", 1, {s2_91459}, 2))}; invoke(t224236, NM(52), SITE(141218), t224237, uint32_t(1)); }); }); ({ const Value t224239[] = {Value(function(w15596, "", 2, {}, 2))}; invoke(t224238, NM(67), SITE(141219), t224239, uint32_t(1)); }); })); t224233.next();) { Value q2_91578 = t224233.now();
{
(void)({ const Value t224240 = gl_91460; ({ const Value t224241[] = {get(q2_91578, NM(122), SITE(141220))}; invoke(t224240, NM(919), SITE(141221), t224241, uint32_t(1)); }); });
(void)f15591(q2_91578, gl_91460, lit6_91499);
Value e_91579 = ({ const Value t224242 = self; ({ const Value t224243[] = {q2_91578, eye4_91481}; invoke(t224242, NM(3353), SITE(141222), t224243, uint32_t(2)); }); }); double d_91580 = ({ const double t224245 = ({ Value t224244 = element(e_91579, 0.0); Jhypot(num(t224244), num(element(e_91579, 2.0))); }); truthy(t224245) ? t224245 : 1.0; });
(void)({ const Value t224246 = gl_91460; ({ const Value t224247[] = {TX(2491), e_91579}; invoke(t224246, NM(179), SITE(141223), t224247, uint32_t(2)); }); });
(void)({ const Value t224248 = gl_91460; ({ const Value t224249[] = {TX(508), (truthy(get(q2_91578, NM(978), SITE(141227))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_91578, NM(637), SITE(141226))) ? listed({Value(std::sin(num(get(q2_91578, NM(95), SITE(141224))))), Value((-std::cos(num(get(q2_91578, NM(95), SITE(141225))))))}) : listed({Value(((-num(element(e_91579, 2.0))) / d_91580)), Value((num(element(e_91579, 0.0)) / d_91580))})))}; invoke(t224248, NM(179), SITE(141228), t224249, uint32_t(2)); }); });
(void)({ const Value t224250 = gl_91460; ({ const Value t224251[] = {get(q2_91578, NM(235), SITE(141229))}; invoke(t224250, NM(307), SITE(141230), t224251, uint32_t(1)); }); });
}
}
return undefined;
}
// function 134778
Value w15641(const Call& c) { (void)c;     Value a2_91858 = c[0]; Value b_91859 = c[1]; 
return Value(({ Value t224925 = element(a2_91858, 0.0); (num(t224925) - num(element(b_91859, 0.0))); }));
}
// door 135206
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92195 = c[0]; 
(void)({ const Value t225619 = D9_92195; ({ const Value t225620[] = {({ const Value t225621 = D9_92195; ({ const Value t225622[] = {Value(0.0), Value(60.0)}; invoke(t225621, NM(1169), SITE(142235), t225622, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225619, NM(236), SITE(142236), t225620, uint32_t(2)); }); });
(void)({ const Value t225623 = D9_92195; ({ const Value t225624[] = {TX(13470), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225623, NM(181), SITE(142237), t225624, uint32_t(2)); }); });
(void)({ const Value t225625 = D9_92195; ({ const Value t225626[] = {TX(13471), Value(0.4), TX(1424), Value(0.7)}; invoke(t225625, NM(183), SITE(142238), t225626, uint32_t(4)); }); });
(void)({ const Value t225627 = D9_92195; ({ const Value t225628[] = {({ const Value t225629 = D9_92195; ({ const Value t225630[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t225629, NM(82), SITE(142239), t225630, uint32_t(5)); }); }), TX(1424)}; invoke(t225627, NM(181), SITE(142240), t225628, uint32_t(2)); }); });
(void)({ const Value t225631 = D9_92195; ({ const Value t225632[] = {({ const Value t225633 = D9_92195; ({ const Value t225634[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t225633, NM(82), SITE(142241), t225634, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t225631, NM(181), SITE(142242), t225632, uint32_t(4)); }); });
Value I2_92196 = TX(13472);
(void)({ const Value t225635 = D9_92195; ({ const Value t225636[] = {I2_92196, Value(0.4), TX(1424), Value(0.6)}; invoke(t225635, NM(47), SITE(142243), t225636, uint32_t(4)); }); });
(void)({ const Value t225637 = D9_92195; ({ const Value t225638[] = {I2_92196, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t225637, NM(236), SITE(142244), t225638, uint32_t(2)); }); });
(void)({ const Value t225639 = D9_92195; ({ const Value t225640[] = {TX(13473), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t225639, NM(181), SITE(142245), t225640, uint32_t(4)); }); });
(void)({ const Value t225641 = D9_92195; ({ const Value t225642[] = {TX(13474), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t225641, NM(183), SITE(142246), t225642, uint32_t(5)); }); });
(void)({ const Value t225643 = D9_92195; ({ const Value t225644[] = {TX(13475), Value(0.5), TX(1424), Value(0.6)}; invoke(t225643, NM(183), SITE(142247), t225644, uint32_t(4)); }); });
(void)({ const Value t225645[] = {D9_92195, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4127, undefined, t225645, uint32_t(5)); });
return undefined;
}
// speaker2 135355
Value w15713(const Call& c) { (void)c;     Value D9_92215 = c[0]; Value b_92216 = c[1]; Value h4_92217 = c[2]; Value r_92218 = c[3]; Value t225808 = c[4]; if (t225808.undef()) t225808 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92219 = t225808; 
(void)({ const Value t225809 = D9_92215; ({ const Value t225810[] = {({ const Value t225811 = D9_92215; ({ const Value t225812[] = {b_92216, h4_92217, r_92218}; invoke(t225811, NM(15), SITE(142326), t225812, uint32_t(3)); }); }), col_92219}; invoke(t225809, NM(181), SITE(142327), t225810, uint32_t(2)); }); });
(void)({ const Value t225813 = D9_92215; ({ const Value t225814[] = {({ const Value t225815 = D9_92215; ({ const Value t225816[] = {b_92216, h4_92217, r_92218}; invoke(t225815, NM(15), SITE(142328), t225816, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t225813, NM(47), SITE(142329), t225814, uint32_t(4)); }); });
(void)({ const Value t225817 = D9_92215; ({ const Value t225818[] = {({ const Value t225819 = D9_92215; ({ const Value t225820[] = {b_92216, h4_92217, Value((num(r_92218) * 0.72))}; invoke(t225819, NM(15), SITE(142330), t225820, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225817, NM(47), SITE(142331), t225818, uint32_t(4)); }); });
return undefined;
}
// tube7 135846
Value f15746(Value t_92319, double w_92320, Value P14_92316, Value D9_92315) { 
(void)({ const Value t226437 = P14_92316; ({ const Value t226438[] = {({ const Value t226439 = D9_92315; ({ const Value t226440[] = {t_92319, Value(false)}; invoke(t226439, NM(221), SITE(142622), t226440, uint32_t(2)); }); }), Value((w_92320 + 0.6)), TX(1424), Value(0.35)}; invoke(t226437, NM(183), SITE(142623), t226438, uint32_t(4)); }); });
(void)({ const Value t226441 = P14_92316; ({ const Value t226442[] = {({ const Value t226443 = D9_92315; ({ const Value t226444[] = {t_92319, Value(false)}; invoke(t226443, NM(221), SITE(142624), t226444, uint32_t(2)); }); }), Value(w_92320), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t226441, NM(183), SITE(142625), t226442, uint32_t(4)); }); });
(void)({ const Value t226445 = P14_92316; ({ const Value t226446[] = {({ const Value t226447 = D9_92315; ({ const Value t226448[] = {t_92319, Value(false)}; invoke(t226447, NM(221), SITE(142626), t226448, uint32_t(2)); }); }), Value((w_92320 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t226445, NM(183), SITE(142627), t226446, uint32_t(4)); }); });
(void)({ const Value t226449 = P14_92316; ({ const Value t226450[] = {({ const Value t226451 = D9_92315; ({ const Value t226452[] = {t_92319, Value(false)}; invoke(t226451, NM(221), SITE(142628), t226452, uint32_t(2)); }); }), Value((w_92320 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t226449, NM(183), SITE(142629), t226450, uint32_t(4)); }); });
return undefined;
}
// function 136599
Value w15788(const Call& c) { (void)c;   const Value q2_92452 = c.fn->held_()[0];  Value i_92453 = c[0]; 
return ({ const Value t227319[] = {({ const Value t227320 = element(q2_92452, 1.0); ({ const Value t227321[] = {i_92453, add(i_92453, Value(2.0))}; invoke(t227320, NM(211), SITE(143056), t227321, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(143055)), undefined, t227319, uint32_t(2)); });
}
// lamps 136668
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// all6 137092
Value f15846(Value f3_92735, Value x_92720, Value D9_92723, Value cx_92725, Value k_92724, Value cy_92726) { Globals& G = *now_; 
(void)({ const Value t228112 = x_92720; invoke(t228112, NM(159), SITE(143819), nullptr, uint32_t(0)); });
{ double i_92736 = 0.0;
for (; ({ double t228114 = i_92736; (t228114 < (G.N6_4172 * 6.0)); }); (void)(i_92736 = (i_92736 + 6.0))) {
{
Value r_92737 = element(D9_92723, (i_92736 + 2.0));
if (less(r_92737, Value(0.0), 1)) {
(void)({ const Value t228115[] = {add(cx_92725, Value((num(element(D9_92723, i_92736)) * num(k_92724)))), Value((num(cy_92726) - (num(element(D9_92723, (i_92736 + 1.0))) * num(k_92724)))), Value((num(r_92737) * num(k_92724))), Value(({ double t228116 = (num(r_92737) * num(k_92724)); (t228116 * (1.05 + std::fabs(num(element(D9_92723, (i_92736 + 5.0)))))); })), element(D9_92723, (i_92736 + 5.0))}; call(f3_92735, undefined, t228115, uint32_t(5)); });
}
}
} }
return undefined;
}
// hand7 139834
Value f16041(double more7_93855, Value col_93856, Value k_93821, Value x_93818, Value at14_93845, Value f3_93822) { 
Value pen7_93857 = Value(function(w16042, "pen7", 1, {k_93821, Value(more7_93855), x_93818, col_93856, at14_93845}, 2));
if (equal(get(f3_93822, NM(56), SITE(146420)), TX(13724))) {
{
(void)({ const Value t231355[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_93857, undefined, t231355, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231356[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_93857, undefined, t231356, uint32_t(3)); });
if (less(k_93821, Value(20.0), 1)) {
{
for (Walk t231357(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t231357.next();) { Value n3_93862 = t231357.now();
(void)({ const Value t231358[] = {Value(0.024), listed({Value(0.09), Value((num(n3_93862) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_93862)) * 0.012))), Value((num(n3_93862) * 0.036))})}; call(pen7_93857, undefined, t231358, uint32_t(3)); });
}
(void)({ const Value t231359[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_93857, undefined, t231359, uint32_t(3)); });
}
} else {
(void)({ const Value t231360[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_93857, undefined, t231360, uint32_t(3)); });
}
return undefined;
}
// helm 139857
Value w16044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_93863 = get(({ Value t231373 = G.ART_1313; element(t231373, get(self, NM(110), SITE(146428))); }), NM(550), SITE(146429));
return ({ const Value t231374 = h4_93863; truthy(t231374) ? t231374 : listed({element(get(self, NM(538), SITE(146430)), 0.0), get(get(self, NM(3158), SITE(146431)), NM(428), SITE(146432))}); });
}
// function 140608
Value w16093(const Call& c) { (void)c;   const Value k_94292 = c.fn->held_()[0];  Value n3_94293 = c[0]; 
return Value((num(n3_94293) * num(k_94292)));
}
// function 141038
Value w16131(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94495 = c.fn->held_()[0]; const Value r_94497 = c.fn->held_()[1]; const Value t_94496 = c.fn->held_()[2]; const Value b_94498 = c.fn->held_()[3];  const Value t232988 = listOf(c[0]); Value x_94499 = element(t232988, 0.0); Value y_94500 = element(t232988, 1.0); Value q2_94501 = element(t232988, 2.0); 
return Value(({ double t232992 = ({ double t232991 = (num(({ const Value t232989[] = {x_94499, l_94495, r_94497}; call(G.clamp20_4294, undefined, t232989, uint32_t(3)); })) - num(x_94499)); Jhypot(t232991, (num(({ const Value t232990[] = {y_94500, t_94496, b_94498}; call(G.clamp20_4294, undefined, t232990, uint32_t(3)); })) - num(y_94500))); }); (t232992 < (num(q2_94501) * 0.94)); }));
}
// ease11 141161
Value w16148(const Call& c) { (void)c;     Value x_94585 = c[0]; 
return Value(({ double t233266 = (num(x_94585) * num(x_94585)); (t233266 * (3.0 - (2.0 * num(x_94585)))); }));
}
// function 143329
Value w16371(const Call& c) { (void)c;   const Value v3_95314 = c.fn->held_()[0];  Value o_95315 = c[0]; 
return Value(equal(element(o_95315, 0.0), v3_95314));
}
// function 143389
Value w16380(const Call& c) { (void)c;     const Value t236166 = listOf(c[0]); Value id_95336 = element(t236166, 0.0); Value group6_95337 = element(t236166, 1.0); Value size2_95338 = element(t236166, 2.0); Value wild3_95339 = element(t236166, 3.0); Value len2_95340 = element(t236166, 4.0); Value kB_95341 = element(t236166, 5.0); Value loop2_95342 = element(t236166, 6.0); Value who4_95343 = element(t236166, 7.0); Value say5_95344 = element(t236166, 8.0); 
return made(SHAPE(2283), {id_95336, group6_95337, size2_95338, wild3_95339, len2_95340, kB_95341, loop2_95342, who4_95343, say5_95344});
}
// function 143725
Value w16462(const Call& c) { (void)c;     Value e_95500 = c[0]; 
return Value((({ double t236974 = ({ Value t236971 = ({ Value t236968 = ({ const Value t236964 = e_95500; ({ const Value t236965[] = {TX(52)}; invoke(t236964, NM(53), SITE(151639), t236965, uint32_t(1)); }); }); add(t236968, Value((0.4 * num(({ const Value t236966 = e_95500; ({ const Value t236967[] = {Value(600.0)}; invoke(t236966, NM(197), SITE(151640), t236967, uint32_t(1)); }); }))))); }); (num(t236971) * num(({ const Value t236969 = e_95500; ({ const Value t236970[] = {Value((-1.0)), Value(4.0)}; invoke(t236969, NM(377), SITE(151641), t236970, uint32_t(2)); }); }))); }); (t236974 * num(add(Value(0.35), ({ const Value t236972 = e_95500; ({ const Value t236973[] = {Value(45.0), Value(215.0)}; invoke(t236972, NM(395), SITE(151642), t236973, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143764
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value e_95536 = c[0]; 
return Value((({ Value t237204 = ({ Value t237201 = ({ const Value t237199[] = {e_95536, TX(14022), TX(7992)}; call(G.at12_4388, undefined, t237199, uint32_t(3)); }); add(t237201, Value((0.4 * num(({ const Value t237200[] = {e_95536, TX(7988), TX(14029), TX(14023)}; call(G.at12_4388, undefined, t237200, uint32_t(4)); }))))); }); (num(t237204) * num(({ Value t237203 = ({ double t237202 = (0.6 * num(get(e_95536, NM(263), SITE(151746)))); add(Value(t237202), get(e_95536, NM(3664), SITE(151747))); }); add(t237203, Value((0.5 * num(get(e_95536, NM(326), SITE(151748)))))); }))); }) * 0.7));
}
// function 144073
Value w16735(const Call& c) { (void)c;     Value e_95781 = c[0]; 
return Value((({ double t238715 = ({ Value t238712 = ({ const Value t238709 = e_95781; ({ const Value t238710[] = {TX(1854), TX(182), TX(57)}; invoke(t238709, NM(53), SITE(152500), t238710, uint32_t(3)); }); }); (num(t238712) * num(({ Value t238711 = get(e_95781, NM(326), SITE(152501)); add(t238711, Value((0.6 * num(get(e_95781, NM(3664), SITE(152502)))))); }))); }); (t238715 * num(({ const Value t238713 = e_95781; ({ const Value t238714[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t238713, NM(395), SITE(152503), t238714, uint32_t(3)); }); }))); }) * 1.2));
}
// step 144225
Value w16800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95879 = c[0]; Value dt_95880 = c[1]; 
(void)({ const Value t239256 = self; const Value t239258 = get(t239256, NM(122), SITE(152849)); const Value t239259 = add(t239258, dt_95880); set(t239256, NM(122), t239259, SITE(152850)); t239259; });
Value t_95881 = get(self, NM(122), SITE(152851));
(void)({ const Value t239263 = ({ const Value t239262 = get(o_95879, NM(1754), SITE(152852)); !t239262.none() ? t239262 : ({ Value t239261 = get(self, NM(1754), SITE(152853)); add(t239261, Value(((num(({ const Value t239260 = get(o_95879, NM(1829), SITE(152854)); truthy(t239260) ? t239260 : Value(0.0); })) / 3.6) * num(dt_95880)))); }); }); set(self, NM(1754), t239263, SITE(152855)); t239263; });
double kmh_95882 = std::fabs(num(({ const Value t239264 = get(o_95879, NM(1829), SITE(152856)); truthy(t239264) ? t239264 : Value(0.0); })));
(void)({ const Value t239265 = o_95879; set(self, NM(2875), t239265, SITE(152857)); t239265; });
Value room8_95883 = (equal(get(o_95879, NM(78), SITE(152863)), TX(1577)) ? ({ const Value t239272 = ({ Value t239267; t239267 = ({ const Value t239269 = ({ const Value t239268 = get(o_95879, NM(119), SITE(152858)); if (t239268.none()) goto L239266; get(t239268, NM(78), SITE(152859)); }); if (t239269.none()) goto L239266; const Value t239270 = get(t239269, NM(1866), SITE(152860)); if (t239270.none()) goto L239266; ({ const Value t239271[] = {get(o_95879, NM(119), SITE(152861)), get(self, NM(1754), SITE(152862))}; call(t239270, t239269, t239271, uint32_t(2)); }); }); L239266: t239267; }); truthy(t239272) ? t239272 : TX(2); }) : null);
if ((!truthy(get(o_95879, NM(78), SITE(152864))) || equal(room8_95883, TX(2)))) {
{
(void)({ const Value t239273 = Value(array()); set(self, NM(790), t239273, SITE(152865)); t239273; });
(void)({ const Value t239274 = get(self, NM(3667), SITE(152866)); invoke(t239274, NM(178), SITE(152867), nullptr, uint32_t(0)); });
(void)({ const Value t239275 = Value(array()); set(self, NM(3668), t239275, SITE(152868)); t239275; });
(void)({ const Value t239276 = ((kmh_95882 < 3.0) ? add(get(self, NM(523), SITE(152869)), dt_95880) : Value(0.0)); set(self, NM(523), t239276, SITE(152870)); t239276; });
if (truthy(get(o_95879, NM(78), SITE(152871)))) {
(void)({ const Value t239277 = self; ({ const Value t239278[] = {o_95879}; invoke(t239277, NM(3679), SITE(152872), t239278, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t239279 = get(self, NM(3680), SITE(152873)); !equal(t239279, get(o_95879, NM(78), SITE(152874))); })) {
{
if (truthy(get(self, NM(3680), SITE(152875)))) {
{
Value p_95886 = get(self, NM(1754), SITE(152876));
(void)({ const Value t239280 = self; invoke(t239280, NM(178), SITE(152877), nullptr, uint32_t(0)); });
(void)({ const Value t239281 = p_95886; set(self, NM(1754), t239281, SITE(152878)); t239281; });
}
}
(void)({ const Value t239282 = get(o_95879, NM(78), SITE(152879)); set(self, NM(3680), t239282, SITE(152880)); t239282; });
}
}
if ((((num(t_95881) - num(get(self, NM(91), SITE(152881)))) > 1.0) || !truthy(get(self, NM(216), SITE(152882))))) {
{
(void)({ const Value t239283 = t_95881; set(self, NM(91), t239283, SITE(152883)); t239283; });
(void)({ const Value t239284 = self; ({ const Value t239285[] = {o_95879}; invoke(t239284, NM(3681), SITE(152884), t239285, uint32_t(1)); }); });
(void)({ const Value t239288 = ({ const Value t239286 = self; ({ const Value t239287[] = {o_95879}; invoke(t239286, NM(2647), SITE(152885), t239287, uint32_t(1)); }); }); set(self, NM(216), t239288, SITE(152886)); t239288; });
(void)({ const Value t239289 = self; ({ const Value t239290[] = {Value(kmh_95882)}; invoke(t239289, NM(1035), SITE(152887), t239290, uint32_t(1)); }); });
(void)({ const Value t239291 = self; invoke(t239291, NM(456), SITE(152888), nullptr, uint32_t(0)); });
}
}
Value e_95884 = get(self, NM(216), SITE(152889));
(void)({ const double t239292 = kmh_95882; set(e_95884, NM(1829), Value(t239292), SITE(152890)); t239292; });
(void)({ const Value t239293 = self; const Value t239295 = get(t239293, NM(3660), SITE(152891)); const Value t239296 = add(t239295, Value(({ double t239300 = ({ Value t239298 = ({ const Value t239297 = get(o_95879, NM(3682), SITE(152892)); truthy(t239297) ? t239297 : Value(0.0); }); (num(t239298) - num(get(self, NM(3660), SITE(152893)))); }); (t239300 * num(({ const Value t239299[] = {Value((num(dt_95880) * 5.0))}; call(G.lim4_4407, undefined, t239299, uint32_t(1)); }))); }))); set(t239293, NM(3660), t239296, SITE(152894)); t239296; });
double open11_95885 = ((kmh_95882 > 45.0) ? 0.0 : (truthy(get(o_95879, NM(2321), SITE(152896))) ? (0.3 * num(({ const Value t239301[] = {Value((1.0 - (num(get(self, NM(3660), SITE(152895))) * 3.0)))}; call(G.lim4_4407, undefined, t239301, uint32_t(1)); }))) : 1.0));
(void)({ const Value t239302 = self; const Value t239304 = get(t239302, NM(797), SITE(152897)); const Value t239305 = add(t239304, Value(({ double t239307 = (open11_95885 - num(get(self, NM(797), SITE(152898)))); (t239307 * num(({ const Value t239306[] = {Value((num(dt_95880) * (less(Value(open11_95885), get(self, NM(797), SITE(152899)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4407, undefined, t239306, uint32_t(1)); }))); }))); set(t239302, NM(797), t239305, SITE(152900)); t239305; });
(void)({ const Value t239308 = ((kmh_95882 < 3.0) ? add(get(self, NM(523), SITE(152901)), dt_95880) : Value(0.0)); set(self, NM(523), t239308, SITE(152902)); t239308; });
if ((less(get(self, NM(3660), SITE(152903)), Value(0.33), 1) && less(t_95881, ({ const Value t239309 = get(get(self, NM(1976), SITE(152904)), NM(3660), SITE(152905)); !t239309.none() ? t239309 : Value((-9.0)); }), 1))) {
{
(void)({ Value t239311 = get(self, NM(1976), SITE(152906)); ({ const Value t239310 = add(t_95881, Value(1.5)); set(t239311, NM(3660), t239310, SITE(152907)); t239310; }); });
(void)({ const Value t239312 = self; ({ const Value t239313[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t239312, NM(954), SITE(152908), t239313, uint32_t(3)); }); });
if (less(({ const Value t239314 = self; invoke(t239314, NM(1269), SITE(152909), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t239315 = self; ({ const Value t239316[] = {Value(1.2), Value(0.7)}; invoke(t239315, NM(1604), SITE(152910), t239316, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t239319 = ({ const Value t239317 = get(o_95879, NM(787), SITE(152911)); !truthy(t239317) ? t239317 : Value(!truthy(get(self, NM(3683), SITE(152912)))); }); !truthy(t239319) ? t239319 : Value(less(t_95881, ({ const Value t239318 = get(get(self, NM(1976), SITE(152913)), NM(787), SITE(152914)); !t239318.none() ? t239318 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239321 = get(self, NM(1976), SITE(152915)); ({ const Value t239320 = add(t_95881, Value(7.0)); set(t239321, NM(787), t239320, SITE(152916)); t239320; }); });
(void)({ const Value t239322 = self; ({ const Value t239323[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t239322, NM(954), SITE(152917), t239323, uint32_t(3)); }); });
(void)({ const Value t239324 = self; ({ const Value t239325[] = {Value(0.9), Value(0.85)}; invoke(t239324, NM(1604), SITE(152918), t239325, uint32_t(2)); }); });
}
}
(void)({ const bool t239326 = !!truthy(get(o_95879, NM(787), SITE(152919))); set(self, NM(3683), Value(t239326), SITE(152920)); t239326; });
if (truthy(({ const Value t239328 = get(o_95879, NM(578), SITE(152921)); !truthy(t239328) ? t239328 : Value(less(t_95881, ({ const Value t239327 = get(get(self, NM(1976), SITE(152922)), NM(578), SITE(152923)); !t239327.none() ? t239327 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239330 = get(self, NM(1976), SITE(152924)); ({ const Value t239329 = add(t_95881, Value(75.0)); set(t239330, NM(578), t239329, SITE(152925)); t239329; }); });
(void)({ const Value t239331 = self; ({ const Value t239332[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t239331, NM(1604), SITE(152926), t239332, uint32_t(3)); }); });
}
}
(void)({ const Value t239333 = self; ({ const Value t239334[] = {o_95879, dt_95880}; invoke(t239333, NM(3684), SITE(152927), t239334, uint32_t(2)); }); });
(void)({ const Value t239335 = self; ({ const Value t239336[] = {o_95879}; invoke(t239335, NM(1998), SITE(152928), t239336, uint32_t(1)); }); });
(void)({ const Value t239337 = self; ({ const Value t239338[] = {o_95879}; invoke(t239337, NM(1313), SITE(152929), t239338, uint32_t(1)); }); });
(void)({ const Value t239339 = self; ({ const Value t239340[] = {o_95879, dt_95880}; invoke(t239339, NM(3303), SITE(152930), t239340, uint32_t(2)); }); });
(void)({ const Value t239341 = self; ({ const Value t239342[] = {o_95879}; invoke(t239341, NM(3685), SITE(152931), t239342, uint32_t(1)); }); });
{ Value i_95887 = lengthOf(get(self, NM(1946), SITE(152932)), SITE(152933));
for (; truthy(({ const double t239344 = num(i_95887); i_95887 = Value((t239344 - 1.0)); t239344; })); ) {
if (less(get(({ Value t239345 = get(self, NM(1946), SITE(152934)); element(t239345, i_95887); }), NM(53), SITE(152935)), t_95881, 2)) {
(void)({ const Value t239348 = element(({ const Value t239346 = get(self, NM(1946), SITE(152936)); ({ const Value t239347[] = {i_95887, Value(1.0)}; invoke(t239346, NM(318), SITE(152937), t239347, uint32_t(2)); }); }), 0.0); invoke(t239348, NM(922), SITE(152938), nullptr, uint32_t(0)); });
}
} }
if (less(t_95881, get(self, NM(3347), SITE(152939)), 1)) {
{
(void)({ const Value t239349 = add(t_95881, get(self, NM(458), SITE(152940))); set(self, NM(3347), t239349, SITE(152941)); t239349; });
(void)({ const Value t239352 = add(t_95881, Value((less(get(e_95884, NM(326), SITE(152944)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t239350 = self; invoke(t239350, NM(1269), SITE(152942), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t239351 = self; invoke(t239351, NM(1269), SITE(152943), nullptr, uint32_t(0)); }))))))); set(self, NM(2102), t239352, SITE(152945)); t239352; });
(void)({ const double t239355 = ({ double t239354 = ((num(get(self, NM(2102), SITE(152946))) - num(t_95881)) + 28.0); (t239354 + (45.0 * num(({ const Value t239353 = self; invoke(t239353, NM(1269), SITE(152947), nullptr, uint32_t(0)); })))); }); set(self, NM(458), Value(t239355), SITE(152948)); t239355; });
}
}
if (((kmh_95882 < 62.0) && !truthy(get(e_95884, NM(453), SITE(152949))))) {
{
for (Walk t239356(get(self, NM(790), SITE(152950))); t239356.next();) { Value r_95888 = t239356.now();
if (less(t_95881, get(r_95888, NM(494), SITE(152951)), 3)) {
(void)({ const Value t239357 = self; ({ const Value t239358[] = {r_95888}; invoke(t239357, NM(226), SITE(152952), t239358, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239359 = self; ({ const Value t239360[] = {Value(kmh_95882)}; invoke(t239359, NM(3686), SITE(152953), t239360, uint32_t(1)); }); });
for (Walk t239361(get(self, NM(790), SITE(152954))); t239361.next();) { Value r_95889 = t239361.now();
(void)({ const Value t239362 = r_95889; const Value t239364 = get(t239362, NM(7), SITE(152955)); const Value t239365 = add(t239364, Value((num(get(r_95889, NM(2648), SITE(152956))) * num(dt_95880)))); set(t239362, NM(7), t239365, SITE(152957)); t239365; });
}
return undefined;
}
// do 144513
Value w16840(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96035 = c.fn->held_()[0]; const Value C5_96017 = c.fn->held_()[1]; const Value L3_96038 = c.fn->held_()[2]; const Value rate_96037 = c.fn->held_()[3];   
return ({ const Value t239867 = get(self, NM(112), SITE(153437)); ({ const Value t239868[] = {made(SHAPE(2297), {k_96035, TX(13986), get(C5_96017, NM(77), SITE(153438)), get(C5_96017, NM(108), SITE(153439)), Value(25.0), Value(({ Value t239872 = ({ const Value t239869 = self; ({ const Value t239870[] = {L3_96038, get(C5_96017, NM(77), SITE(153440)), get(C5_96017, NM(108), SITE(153441)), Value(25.0)}; invoke(t239869, NM(3691), SITE(153442), t239870, uint32_t(4)); }); }); (num(t239872) - (0.8 * num(({ const Value t239871 = self; invoke(t239871, NM(1269), SITE(153443), nullptr, uint32_t(0)); })))); })), rate_96037})}; invoke(t239867, NM(890), SITE(153444), t239868, uint32_t(1)); }); });
}
// life 144976
Value w16889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96237 = c[0]; Value t240627 = c[1]; if (t240627.undef()) t240627 = Value(0.0); Value look7_96238 = t240627; 
Value l_96239 = ({ const Value t240628 = get(L3_96237, NM(924), SITE(154157)); ({ const Value t240629[] = {Value(0.0)}; invoke(t240628, NM(318), SITE(154158), t240629, uint32_t(1)); }); });
if (!truthy(get(self, NM(1878), SITE(154159)))) {
return undefined;
}
for (Walk t240630(l_96239); t240630.next();) { Value q2_96241 = t240630.now();
{
Value all6_96242 = ({ const Value t240631 = self; ({ const Value t240632[] = {get(q2_96241, NM(135), SITE(154160))}; invoke(t240631, NM(904), SITE(154161), t240632, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_96242, SITE(154162)))) {
continue;
}
Value k_96243 = element(all6_96242, double(i32(({ Value t240634 = ({ const Value t240633 = self; invoke(t240633, NM(1269), SITE(154163), nullptr, uint32_t(0)); }); (num(t240634) * num(lengthOf(all6_96242, SITE(154164)))); })) | i32(0.0)));
if ((less(lengthOf(all6_96242, SITE(154165)), Value(1.0), 1) && ({ Value t240638 = k_96243; equal(t240638, ({ Value t240636; t240636 = ({ const Value t240637 = get(self, NM(3716), SITE(154166)); if (t240637.none()) goto L240635; element(t240637, get(q2_96241, NM(135), SITE(154167))); }); L240635: t240636; })); }))) {
(void)(k_96243 = element(all6_96242, ({ Value t240641 = add(({ const Value t240639 = all6_96242; ({ const Value t240640[] = {k_96243}; invoke(t240639, NM(357), SITE(154168), t240640, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t240641), num(lengthOf(all6_96242, SITE(154169)))); })));
}
(void)({ Value t240645 = ({ const Value t240643 = self; Value t240642 = get(t240643, NM(3716), SITE(154170)); if (!truthy(t240642)) { t240642 = Value(object()); set(t240643, NM(3716), t240642, SITE(154171)); } t240642; }); Value t240646 = get(q2_96241, NM(135), SITE(154172)); ({ const Value t240644 = k_96243; put(t240645, t240646, t240644); t240644; }); });
const Value t240649 = listOf(({ const Value t240647 = self; ({ const Value t240648[] = {q2_96241, L3_96237, look7_96238}; invoke(t240647, NM(2010), SITE(154173), t240648, uint32_t(3)); }); })); Value v_96244 = element(t240649, 0.0); Value d_96245 = element(t240649, 1.0);
(void)({ const Value t240650 = self; ({ const Value t240651[] = {k_96243, ({ const Value t240652 = get(q2_96241, NM(856), SITE(154174)); truthy(t240652) ? t240652 : Value(0.0); }), add(get(q2_96241, NM(903), SITE(154175)), d_96245), made(SHAPE(2327), {v_96244, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_96241, NM(108), SITE(154176))) - 16.0))))), Value((less(get(q2_96241, NM(903), SITE(154177)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14108), ({ const Value t240653 = get(self, NM(917), SITE(154178)); !truthy(t240653) ? t240653 : Value(!truthy(get(q2_96241, NM(1503), SITE(154179)))); })})}; invoke(t240650, NM(3622), SITE(154180), t240651, uint32_t(4)); }); });
}
}
double near13_96240 = 0.0;
for (Walk t240654(({ const Value t240657 = self; Value t240656 = get(t240657, NM(3717), SITE(154181)); if (!truthy(t240656)) { t240656 = construct(global(NM(396), SITE(154183)), nullptr, uint32_t(0)); set(t240657, NM(3717), t240656, SITE(154182)); } t240656; })); t240654.next();) { const Value t240655 = listOf(t240654.now()); Value q2_96246 = element(t240655, 0.0); Value b_96247 = element(t240655, 1.0);
if (!truthy(({ const Value t240658 = get(L3_96237, NM(2845), SITE(154184)); ({ const Value t240659[] = {q2_96246}; invoke(t240658, NM(57), SITE(154185), t240659, uint32_t(1)); }); }))) {
{
(void)({ const Value t240660 = get(self, NM(3717), SITE(154186)); ({ const Value t240661[] = {q2_96246}; invoke(t240660, NM(496), SITE(154187), t240661, uint32_t(1)); }); });
(void)({ const bool t240662 = true; set(b_96247, NM(2131), Value(t240662), SITE(154188)); t240662; });
(void)({ const Value t240663 = self; ({ const Value t240664[] = {b_96247, Value(0.8)}; invoke(t240663, NM(3718), SITE(154189), t240664, uint32_t(2)); }); });
}
}
}
for (Walk t240665(get(L3_96237, NM(2845), SITE(154190))); t240665.next();) { Value q2_96248 = t240665.now();
{
Value b_96249 = ({ const Value t240666 = get(self, NM(3717), SITE(154191)); ({ const Value t240667[] = {q2_96248}; invoke(t240666, NM(176), SITE(154192), t240667, uint32_t(1)); }); });
if (!truthy(b_96249)) {
{
(void)({ const Value t240668 = get(self, NM(3717), SITE(154193)); ({ const Value t240669[] = {q2_96248, (b_96249 = Value(object()))}; invoke(t240668, NM(179), SITE(154194), t240669, uint32_t(2)); }); });
(void)({ const Value t240670 = self; ({ const Value t240671[] = {q2_96248, b_96249}; invoke(t240670, NM(3719), SITE(154195), t240671, uint32_t(2)); }); });
}
}
const Value t240674 = listOf(({ const Value t240672 = self; ({ const Value t240673[] = {get(q2_96248, NM(95), SITE(154196)), L3_96237, look7_96238}; invoke(t240672, NM(2010), SITE(154197), t240673, uint32_t(3)); }); })); Value v_96250 = element(t240674, 0.0); Value d_96251 = element(t240674, 1.0);
if (truthy(get(b_96249, NM(627), SITE(154198)))) {
{
Value a2_96252 = get(get(self, NM(1991), SITE(154199)), NM(3625), SITE(154200));
(void)({ const Value t240675 = get(get(b_96249, NM(627), SITE(154201)), NM(627), SITE(154202)); ({ const Value t240676[] = {({ const Value t240677[] = {add(get(q2_96248, NM(903), SITE(154203)), d_96251)}; call(G.db2_4421, undefined, t240677, uint32_t(1)); }), a2_96252, Value(0.25)}; invoke(t240675, NM(3627), SITE(154204), t240676, uint32_t(3)); }); });
(void)({ Value t240679; t240679 = ({ const Value t240681 = ({ const Value t240680 = get(b_96249, NM(741), SITE(154205)); if (t240680.none()) goto L240678; get(t240680, NM(741), SITE(154206)); }); ({ const Value t240682[] = {v_96250, a2_96252, Value(0.2)}; invoke(t240681, NM(3627), SITE(154207), t240682, uint32_t(3)); }); }); L240678: t240679; });
(void)(near13_96240 = 1.0);
}
}
}
}
(void)({ const double t240683 = near13_96240; set(self, NM(3720), Value(t240683), SITE(154208)); t240683; });
return undefined;
}
// step 145989
Value w16993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_96672 = c[0]; 
if (!equal(on13_96672, Value(!!truthy(get(self, NM(101), SITE(155600)))))) {
{
(void)({ const Value t242109 = on13_96672; set(self, NM(101), t242109, SITE(155601)); t242109; });
(void)({ const Value t242110 = self; ({ const Value t242111[] = {Value((truthy(on13_96672) ? 0.5 : 0.12))}; invoke(t242110, NM(363), SITE(155602), t242111, uint32_t(1)); }); });
(void)({ const Value t242113 = ({ const Value t242112 = self; invoke(t242112, NM(1998), SITE(155603), nullptr, uint32_t(0)); }); set(self, NM(12), t242113, SITE(155604)); t242113; });
}
}
Value ok2_96673 = ({ const Value t242115 = ({ const Value t242114 = get(get(self, NM(182), SITE(155605)), NM(1991), SITE(155606)); !truthy(t242114) ? t242114 : Value(equal(get(get(get(self, NM(182), SITE(155607)), NM(1991), SITE(155608)), NM(520), SITE(155609)), TX(13998))); }); !truthy(t242115) ? t242115 : Value(less(get(self, NM(422), SITE(155610)), Value(0.0), 1)); });
if (truthy(({ const Value t242119 = get(self, NM(939), SITE(155611)); !truthy(t242119) ? t242119 : Value(((!truthy(ok2_96673) || ({ Value t242116 = get(get(self, NM(939), SITE(155612)), NM(1991), SITE(155613)); !equal(t242116, get(get(self, NM(182), SITE(155614)), NM(1991), SITE(155615))); })) || (!truthy(on13_96672) && (({ Value t242118 = ({ const Value t242117 = self; invoke(t242117, NM(1998), SITE(155616), nullptr, uint32_t(0)); }); (num(t242118) - num(get(self, NM(12), SITE(155617)))); }) > 6.0)))); }))) {
return ({ const Value t242120 = self; invoke(t242120, NM(944), SITE(155618), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_96672) || !truthy(ok2_96673)) || ({ Value t242122 = ({ const Value t242121 = self; invoke(t242121, NM(1998), SITE(155619), nullptr, uint32_t(0)); }); less(t242122, get(self, NM(1558), SITE(155620)), 0); }))) {
{
if (truthy(on13_96672)) {
return undefined;
}
(void)({ const double t242126 = ({ Value t242125 = ({ const Value t242123 = get(self, NM(12), SITE(155621)); !t242123.none() ? t242123 : Value(0.0); }); Jmin(num(t242125), num(({ const Value t242124 = self; invoke(t242124, NM(1998), SITE(155622), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t242126), SITE(155623)); t242126; });
return undefined;
}
}
(void)({ const Value t242128 = ({ const Value t242127 = self; invoke(t242127, NM(1998), SITE(155624), nullptr, uint32_t(0)); }); set(self, NM(12), t242128, SITE(155625)); t242128; });
if (!truthy(get(self, NM(74), SITE(155626)))) {
{
(void)({ const Value t242129 = self; invoke(t242129, NM(570), SITE(155627), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_96674 = ({ const Value t242130 = self; invoke(t242130, NM(490), SITE(155628), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(939), SITE(155635))) ? ({ Value t242131 = get(a2_96674, NM(53), SITE(155629)); less(t242131, Value((num(get(get(a2_96674, NM(554), SITE(155630)), NM(77), SITE(155631))) - 3.0)), 0); }) : ({ Value t242132 = get(a2_96674, NM(554), SITE(155632)); !equal(t242132, get(get(self, NM(939), SITE(155633)), NM(554), SITE(155634))); }))) {
(void)({ const Value t242133 = self; ({ const Value t242134[] = {get(a2_96674, NM(554), SITE(155636))}; invoke(t242133, NM(890), SITE(155637), t242134, uint32_t(1)); }); });
}
return undefined;
}
// function 146158
Value w17010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_96740 = c[0]; 
(void)({ const Value t242319 = ({ const Value t242317 = global(NM(50), SITE(155805)); ({ const Value t242318[] = {d_96740}; invoke(t242317, NM(51), SITE(155806), t242318, uint32_t(1)); }); }); set(self, NM(979), t242319, SITE(155807)); t242319; });
return undefined;
}
// load 146239
static Sleeper g17026(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t242439 = true; set(self, NM(2337), Value(t242439), SITE(155920)); t242439; });
(void)({ const bool t242440 = false; set(self, NM(1878), Value(t242440), SITE(155921)); t242440; });
(void)({ const Value t242441 = Value(object()); set(self, NM(270), t242441, SITE(155922)); t242441; });
Value turn5_96776 = ({ const Value t242443 = add(({ const Value t242442 = get(self, NM(363), SITE(155923)); truthy(t242442) ? t242442 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242443, SITE(155924)); t242443; }); Value on13_96777 = Value(function(w17027, "on13", 0, {turn5_96776, self}, 2));
Box* first3_96779 = box(Value(true));
Value more7_96780 = Value(array());
Value take3_96781 = Value(function(w17029, "take3", 4, {on13_96777, Value(reinterpret_cast<uint64_t>(first3_96779), 0), self}, 2));
Value open11_96782 = Value(function(w17031, "open11", 2, {take3_96781, on13_96777, more7_96780, self}, 2));
(void)({ const Value t242444 = Value(function(w17036, "", 0, {on13_96777, take3_96781, self}, 2)); set(self, NM(147), t242444, SITE(155925)); t242444; });
if (truthy(({ Value t242446; t242446 = ({ const Value t242447 = get(self, NM(633), SITE(155926)); if (t242447.none()) goto L242445; get(t242447, NM(94), SITE(155927)); }); L242445: t242446; }))) {
{
(void)({ const Value t242448 = Value(object()); set(self, NM(167), t242448, SITE(155928)); t242448; });
(void)({ const bool t242449 = true; set(self, NM(1878), Value(t242449), SITE(155929)); t242449; });
{
Value L3_96830 = get(self, NM(1644), SITE(155930));
(void)({ const Value t242450 = null; set(self, NM(1644), t242450, SITE(155931)); t242450; });
if (truthy(({ const Value t242453 = L3_96830; !truthy(t242453) ? t242453 : Value((({ Value t242452 = ({ const Value t242451 = global(NM(1028), SITE(155932)); invoke(t242451, NM(939), SITE(155933), nullptr, uint32_t(0)); }); (num(t242452) - num(element(L3_96830, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t242454[] = {Value(function(w17040, "", 0, {L3_96830, self}, 2)), Value(600.0)}; call(global(NM(1030), SITE(155934)), undefined, t242454, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t242456 = ({ const Value t242455 = self; invoke(t242455, NM(147), SITE(155935), nullptr, uint32_t(0)); }); ({ const Value t242457[] = {Value(function(w17041, "", 1, {}, 2))}; invoke(t242456, NM(2596), SITE(155936), t242457, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t242460 = false; Value t242459; try {
(void)(co_await Wait{({ const Value t242461 = self; invoke(t242461, NM(92), SITE(155937), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_96777, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t242462(({ const Value t242463 = self; invoke(t242463, NM(387), SITE(155938), nullptr, uint32_t(0)); })); t242462.next();) { Value n3_96834 = t242462.now();
if (truthy(call(on13_96777, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242465 = ({ const Value t242464[] = {n3_96834, n3_96834}; call(open11_96782, undefined, t242464, uint32_t(2)); }); ({ const Value t242466[] = {Value(function(w17042, "", 1, {n3_96834}, 2))}; invoke(t242465, NM(2596), SITE(155939), t242466, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t242467 = first3_96779->v; !truthy(t242467) ? t242467 : call(on13_96777, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t242468[] = {element(({ const Value t242469 = self; invoke(t242469, NM(387), SITE(155940), nullptr, uint32_t(0)); }), 0.0), TX(14127)}; call(open11_96782, undefined, t242468, uint32_t(2)); })});
}
if (truthy(({ const bool t242470 = !truthy(call(on13_96777, undefined, nullptr, uint32_t(0))); t242470 ? Value(t242470) : first3_96779->v; }))) {
co_return undefined;
}
(void)({ const bool t242471 = true; set(self, NM(1878), Value(t242471), SITE(155941)); t242471; });
(void)(co_await Wait{({ const Value t242473 = ({ const Value t242472 = self; invoke(t242472, NM(147), SITE(155942), nullptr, uint32_t(0)); }); ({ const Value t242474[] = {Value(function(w17043, "", 1, {}, 2))}; invoke(t242473, NM(2596), SITE(155943), t242474, uint32_t(1)); }); })});
Value lim9_96832 = add(({ Value t242475 = G.LIMIT_4453; element(t242475, get(get(self, NM(179), SITE(155944)), NM(1041), SITE(155945))); }), Value(0.001)); Value news_96833 = Value(function(w17044, "news", 1, {lim9_96832, self}, 2));
for (Walk t242476(({ const Value t242477 = self; invoke(t242477, NM(387), SITE(155946), nullptr, uint32_t(0)); })); t242476.next();) { Value w_96843 = t242476.now();
{
Value l_96844 = ({ const Value t242486 = ({ const Value t242484 = ({ const Value t242482 = ({ const Value t242480 = ({ const Value t242478 = more7_96780; ({ const Value t242479[] = {Value(function(w17046, "", 1, {w_96843}, 2))}; invoke(t242478, NM(52), SITE(155947), t242479, uint32_t(1)); }); }); ({ const Value t242481[] = {Value(function(w17047, "", 1, {news_96833}, 2))}; invoke(t242480, NM(16), SITE(155948), t242481, uint32_t(1)); }); }); ({ const Value t242483[] = {Value(function(w17048, "", 1, {}, 2))}; invoke(t242482, NM(52), SITE(155949), t242483, uint32_t(1)); }); }); ({ const Value t242485[] = {Value(function(w17049, "", 1, {self}, 2))}; invoke(t242484, NM(16), SITE(155950), t242485, uint32_t(1)); }); }); ({ const Value t242487[] = {Value(function(w17050, "", 2, {}, 2))}; invoke(t242486, NM(67), SITE(155951), t242487, uint32_t(1)); }); });
double left_96845 = ({ double t242489 = G.HOLD2_4456; (t242489 / num(lengthOf(({ const Value t242488 = self; invoke(t242488, NM(387), SITE(155952), nullptr, uint32_t(0)); }), SITE(155953)))); }); Value one8_96846 = Value(0.0);
for (Walk t242490(l_96844); t242490.next();) { const Value t242491 = listOf(t242490.now()); Value q2_96854 = element(t242491, 0.0);
{
if (!truthy(call(on13_96777, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t242492 = element(q2_96854, 4.0); !truthy(t242492) ? t242492 : one8_96846; }))) {
continue;
}
Value sec7_96855 = ({ const Value t242493 = element(q2_96854, 2.0); ({ const Value t242494[] = {Value(function(w17051, "", 2, {}, 2)), Value(0.0)}; invoke(t242493, NM(498), SITE(155954), t242494, uint32_t(2)); }); });
if (less(sec7_96855, Value(left_96845), 1)) {
continue;
}
(void)(left_96845 = (left_96845 - num(sec7_96855)));
(void)({ Value t242495 = one8_96846; if (!truthy(t242495)) { t242495 = element(q2_96854, 4.0); one8_96846 = t242495; } t242495; });
(void)(co_await Wait{({ Arr* t242496 = array(1); spread(t242496, ({ const Value t242497 = q2_96854; ({ const Value t242498[] = {Value(0.0), Value(4.0)}; invoke(t242497, NM(211), SITE(155955), t242498, uint32_t(2)); }); })); const Value t242496r = call(take3_96781, undefined, t242496->a, uint32_t(t242496->n)); keep(t242496); t242496r; })});
}
}
}
}
}
 catch (Thrown& t242458) { t242460 = true; t242459 = t242458.v; } if (t242460) { Value e_96858 = t242459;
(void)({ const Value t242499 = global(NM(2280), SITE(155956)); ({ const Value t242500[] = {TX(14128), e_96858}; invoke(t242499, NM(36), SITE(155957), t242500, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146316
Value w17049(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t242646 = listOf(c[0]); Value q2_96850 = element(t242646, 0.0); Value n3_96851 = element(t242646, 1.0); 
return listed({q2_96850, (truthy(element(q2_96850, 4.0)) ? ({ const Value t242647 = self; invoke(t242647, NM(1269), SITE(156046), nullptr, uint32_t(0)); }) : add(n3_96851, Value((num(({ const Value t242648 = self; invoke(t242648, NM(1269), SITE(156047), nullptr, uint32_t(0)); })) * 0.15))))});
}
// roofed 147847
Value w17198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244826; t244826 = ({ const Value t244827 = get(self, NM(3776), SITE(157851)); if (t244827.none()) goto L244825; get(t244827, NM(249), SITE(157852)); }); L244825: t244826; })));
}
// share 147940
Value w17222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_97575 = c[0]; 
Value h4_97576 = get(self, NM(120), SITE(157972));
if (truthy(({ const bool t244958 = !truthy(h4_97576); t244958 ? Value(t244958) : get(self, NM(350), SITE(157973)); }))) {
return Value(1.0);
}
Value g_97577 = ({ const Value t244959[] = {v_97575, ({ const Value t244960 = get(h4_97576, NM(1856), SITE(157974)); truthy(t244960) ? t244960 : Value(0.0); })}; call(G.wetShare_4356, undefined, t244959, uint32_t(2)); });
(void)(g_97577 = ({ Value t244964 = g_97577; add(t244964, Value(({ double t244963 = ({ double t244961 = Jmin(num(g_97577), 0.1); (t244961 - num(g_97577)); }); (t244963 * num(({ const Value t244962[] = {get(h4_97576, NM(2906), SITE(157975)), Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t244962, uint32_t(3)); }))); }))); }));
return ({ Value t244967 = g_97577; add(t244967, Value(({ double t244966 = ({ double t244965 = Jmin(num(g_97577), 0.04); (t244965 - num(g_97577)); }); (t244966 * num(get(h4_97576, NM(2879), SITE(157976)))); }))); });
}
// back 147953
Value w17225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97583 = c[0]; Value b_97584 = c[1]; const Value t244973 = c[2]; needObject(t244973); Value ground5_97585 = get(t244973, NM(364), SITE(157983)); Box* yh_97586 = box(get(t244973, NM(612), SITE(157984))); Value k_97587 = get(t244973, NM(135), SITE(157985)); Value eye4_97588 = get(t244973, NM(805), SITE(157986)); Value t244974 = get(t244973, NM(53), SITE(157987)); if (t244974.undef()) t244974 = Value(0.36); Value at14_97589 = t244974; Value t244975 = get(t244973, NM(88), SITE(157988)); if (t244975.undef()) t244975 = k_97587; Value base10_97590 = t244975; 
Value h4_97591 = get(self, NM(120), SITE(157989)); Value w_97592 = get(self, NM(1125), SITE(157990));
if (!truthy(h4_97591)) {
return Value(false);
}
Value S37_97593 = ({ const Value t244976[] = {w_97592}; call(G.siteOf_3328, undefined, t244976, uint32_t(1)); }); bool strip5_97594 = !equal(get(self, NM(1169), SITE(157991)), Value(false)); Value foot8_97595 = ({ Value t244977 = yh_97586->v; add(t244977, Value((0.25 * num(k_97587)))); });
if (strip5_97594) {
(void)(yh_97586->v = Value(({ Value t244979 = ({ Value t244978 = get(b_97584, NM(8), SITE(157992)); add(t244978, Value(((num(foot8_97595) - num(get(b_97584, NM(8), SITE(157993)))) * 0.55))); }); Jmax(num(t244979), (num(foot8_97595) - ((equal(S37_97593, get(G.SITES_3319, NM(447), SITE(157994))) ? 0.9 : 1.2) * num(k_97587)))); })));
}
Value t_97596 = get(get(self, NM(3519), SITE(157995)), NM(102), SITE(157996)); Value sky2_97597 = ({ const Value t244980 = w_97592; ({ const Value t244981[] = {t_97596}; invoke(t244980, NM(321), SITE(157997), t244981, uint32_t(1)); }); }); double f3_97598 = (num(base10_97590) * G.D8_4481); double dz_97599 = Jmax((-8.0), ({ double t244982 = (f3_97598 / num(k_97587)); (t244982 - G.D8_4481); })); Value right_97600 = ({ Value t244983 = get(b_97584, NM(7), SITE(157998)); add(t244983, get(b_97584, NM(4), SITE(157999))); }); Value own8_97601 = add(eye4_97588, Value(((num(get(b_97584, NM(4), SITE(158000))) * num(at14_97589)) / num(k_97587)))); double up6_97602 = ((num(ground5_97585) - num(yh_97586->v)) / num(k_97587)); double wide4_97603 = ((num(get(b_97584, NM(4), SITE(158001))) / 2.0) / f3_97598); double lift6_97604 = (({ Value t244984 = yh_97586->v; (num(t244984) - num(get(b_97584, NM(8), SITE(158002)))); }) / f3_97598); double az_97605 = ({ Value t244987 = get(get(sky2_97597, NM(262), SITE(158003)), NM(327), SITE(158004)); (num(t244987) - (num(({ const Value t244985 = w_97592; ({ const Value t244986[] = {get(self, NM(77), SITE(158005))}; invoke(t244985, NM(411), SITE(158006), t244986, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_97606 = ({ const Value t244988 = get(self, NM(257), SITE(158007)); ({ const Value t244989[] = {made(SHAPE(2386), {Value(({ Value t244990 = get(get(sky2_97597, NM(262), SITE(158008)), NM(324), SITE(158009)); (num(t244990) / G.RAD10_4476); })), Value((az_97605 - ({ double t244991 = G.TAU66_4477; (t244991 * Jround((az_97605 / G.TAU66_4477))); }))), Value((-std::sin(num(get(get(sky2_97597, NM(262), SITE(158010)), NM(327), SITE(158011)))))), Value((less(get(get(sky2_97597, NM(325), SITE(158016)), NM(324), SITE(158017)), Value(0.0), 1) ? ({ Value t244993 = get(get(sky2_97597, NM(325), SITE(158012)), NM(204), SITE(158013)); (num(t244993) * num(({ const Value t244992[] = {get(get(sky2_97597, NM(325), SITE(158014)), NM(324), SITE(158015)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t244992, uint32_t(3)); }))); }) : 0.0)), t_97596, get(w_97592, NM(106), SITE(158018)), get(h4_97591, NM(186), SITE(158019)), get(h4_97591, NM(365), SITE(158020)), get(h4_97591, NM(103), SITE(158021)), get(h4_97591, NM(189), SITE(158022)), get(h4_97591, NM(488), SITE(158023)), get(h4_97591, NM(184), SITE(158024)), get(h4_97591, NM(185), SITE(158025)), get(h4_97591, NM(303), SITE(158026)), ({ const Value t244994[] = {h4_97591}; call(G.heavyOf_1483, undefined, t244994, uint32_t(1)); }), get(h4_97591, NM(889), SITE(158027)), ({ const Value t244995 = get(h4_97591, NM(847), SITE(158028)); truthy(t244995) ? t244995 : Value(0.0); }), Value(wide4_97603), Value(lift6_97604), get(get(w_97592, NM(78), SITE(158029)), NM(271), SITE(158030))})}; invoke(t244988, NM(176), SITE(158031), t244989, uint32_t(1)); }); });
(void)({ const Value t244998 = ({ const Value t244997 = self; Value t244996 = get(t244997, NM(928), SITE(158032)); if (!truthy(t244996)) { t244996 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t244997, NM(928), t244996, SITE(158033)); } t244996; }); ({ const Value t244999[] = {get(self, NM(123), SITE(158034))}; invoke(t244998, NM(504), SITE(158035), t244999, uint32_t(1)); }); });
Value V3_97607 = get(self, NM(322), SITE(158036));
(void)({ const Value t245000 = V3_97607; ({ const Value t245001[] = {h4_97591, L3_97606, get(self, NM(123), SITE(158037)), own8_97601}; invoke(t245000, NM(1188), SITE(158038), t245001, uint32_t(4)); }); });
Value PX_97608 = Value(function(w17226, "PX", 2, {b_97584, at14_97589, own8_97601, Value(f3_97598), Value(dz_97599)}, 2)); Value PY_97609 = Value(function(w17227, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_97586), 0), Value(up6_97602), Value(f3_97598), Value(dz_97599)}, 2)); Value cover3_97610 = ({ const Value t245002[] = {({ const Value t245003 = get(h4_97591, NM(847), SITE(158039)); truthy(t245003) ? t245003 : Value(0.0); })}; call(G.clamp4_220, undefined, t245002, uint32_t(1)); }); Value snow2_97611 = ({ const Value t245004[] = {get(L3_97606, NM(78), SITE(158040)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t245005 = (0.22 + (0.16 * num(get(L3_97606, NM(325), SITE(158041))))); (t245005 + (0.62 * num(get(L3_97606, NM(263), SITE(158042))))); }))}; call(G.mixc2_1626, undefined, t245004, uint32_t(3)); }); Value day17_97613 = get(L3_97606, NM(263), SITE(158043)); double lit6_97614 = ({ Value t245010 = ({ const Value t245006[] = {get(L3_97606, NM(352), SITE(158044)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1661, undefined, t245006, uint32_t(5)); }); Jmax(num(t245010), (truthy(({ const bool t245009 = strip5_97594; !t245009 ? Value(t245009) : get(S37_97593, NM(326), SITE(158047)); })) ? ({ Value t245008 = ({ const Value t245007[] = {Value((9.0 - num(get(L3_97606, NM(352), SITE(158045))))), Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t245007, uint32_t(3)); }); (num(t245008) * (1.0 - (0.5 * num(get(L3_97606, NM(263), SITE(158046)))))); }) : 0.0)); }); double need3_97615 = ({ double t245013 = (num(({ const Value t245011[] = {get(h4_97591, NM(103), SITE(158048)), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t245011, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_97614, t245013), (num(({ const Value t245012[] = {get(h4_97591, NM(1147), SITE(158049)), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t245012, uint32_t(3)); })) * 0.6)); });
Value R3_97616 = ({ const Value t245017 = ({ Value t245015; t245015 = ({ const Value t245016 = get(get(w_97592, NM(78), SITE(158050)), NM(392), SITE(158051)); if (t245016.none()) goto L245014; element(t245016, get(h4_97591, NM(376), SITE(158052))); }); L245014: t245015; }); truthy(t245017) ? t245017 : Value(object()); }); Value g0_97617 = (equal(Value(kindOf(get(R3_97616, NM(364), SITE(158056)))), TX(111)) ? ({ const Value t245018 = R3_97616; ({ const Value t245019[] = {Value(Jmod(num(({ Value t245020 = get(w_97592, NM(351), SITE(158053)); add(t245020, Value((num(t_97596) / 24.0))); })), 365.0))}; invoke(t245018, NM(364), SITE(158054), t245019, uint32_t(1)); }); }) : get(R3_97616, NM(364), SITE(158055))); Value soil_97618 = f17228(({ const Value t245021 = L3_97606; ({ const Value t245022[] = {(truthy(({ const Value t245023 = global(NM(154), SITE(158057)); ({ const Value t245024[] = {g0_97617}; invoke(t245023, NM(1466), SITE(158058), t245024, uint32_t(1)); }); })) ? g0_97617 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t245021, NM(267), SITE(158059), t245022, uint32_t(1)); }); }), cover3_97610, snow2_97611); Value pale2_97619 = ({ const Value t245025[] = {get(L3_97606, NM(48), SITE(158060)), G.WHITE30_4478, Value((0.12 * num(day17_97613)))}; call(G.mixc2_1626, undefined, t245025, uint32_t(3)); }); Value line8_97620 = ({ const Value t245026[] = {({ const Value t245027[] = {soil_97618, ({ const Value t245028 = L3_97606; ({ const Value t245029[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t245028, NM(267), SITE(158061), t245029, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1626, undefined, t245027, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t245026, uint32_t(3)); }); Value K_97621 = ({ const Value t245036 = made(SHAPE(2387), {c2_97583, b_97584, right_97600, ({ Value t245030 = get(b_97584, NM(8), SITE(158062)); add(t245030, get(b_97584, NM(182), SITE(158063))); }), get(self, NM(637), SITE(158064)), get(w_97592, NM(78), SITE(158065)), made(SHAPE(2388), {({ const Value t245031 = get(self, NM(167), SITE(158066)); truthy(t245031) ? t245031 : Value(0.0); }), t_97596, own8_97601}), own8_97601, Value(std::fabs(num(({ const Value t245032 = get(self, NM(167), SITE(158067)); truthy(t245032) ? t245032 : Value(0.0); })))), ({ const Value t245033 = get(self, NM(167), SITE(158068)); truthy(t245033) ? t245033 : Value(0.0); }), Value(f3_97598), k_97587, Value(dz_97599), PX_97608, PY_97609, Value(up6_97602), yh_97586->v, Value((num(own8_97601) - ((num(get(b_97584, NM(4), SITE(158069))) * num(at14_97589)) / num(k_97587)))), add(own8_97601, Value((({ Value t245034 = get(b_97584, NM(4), SITE(158070)); (num(t245034) * (1.0 - num(at14_97589))); }) / num(k_97587)))), L3_97606, line8_97620, pale2_97619, cover3_97610, h4_97591, get(self, NM(123), SITE(158071)), G.css2_1625, G.mixc2_1626, G.WHITE30_4478, G.LAMP5_4479, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t245035 = get(self, NM(167), SITE(158072)); truthy(t245035) ? t245035 : Value(0.0); }))) * 0.03)), own8_97601, get(get(w_97592, NM(78), SITE(158073)), NM(392), SITE(158074)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_97591, NM(184), SITE(158075))))) * 55.0)))), Value(need3_97615), Value(need3_97615)}); set(self, NM(988), t245036, SITE(158076)); t245036; });
(void)({ const Value t245037 = global(NM(50), SITE(158077)); ({ const Value t245038[] = {K_97621, made(SHAPE(2389), {at14_97589, foot8_97595, S37_97593, snow2_97611, k_97587})}; invoke(t245037, NM(427), SITE(158078), t245038, uint32_t(2)); }); });
if (truthy(({ const bool t245039 = strip5_97594; !t245039 ? Value(t245039) : get(S37_97593, NM(249), SITE(158079)); }))) {
{
(void)({ const Value t245041 = ({ const Value t245040[] = {get(L3_97606, NM(13), SITE(158080))}; call(G.css2_1625, undefined, t245040, uint32_t(1)); }); set(c2_97583, NM(25), t245041, SITE(158081)); t245041; });
(void)({ const Value t245042 = c2_97583; ({ const Value t245043[] = {get(b_97584, NM(7), SITE(158082)), get(b_97584, NM(8), SITE(158083)), get(b_97584, NM(4), SITE(158084)), get(b_97584, NM(182), SITE(158085))}; invoke(t245042, NM(44), SITE(158086), t245043, uint32_t(4)); }); });
(void)({ const Value t245044 = self; ({ const Value t245045[] = {K_97621, ({ const Value t245046 = L3_97606; ({ const Value t245047[] = {get(S37_97593, NM(1432), SITE(158087))}; invoke(t245046, NM(267), SITE(158088), t245047, uint32_t(1)); }); }), Value(need3_97615), snow2_97611, soil_97618}; invoke(t245044, NM(1387), SITE(158089), t245045, uint32_t(5)); }); });
return K_97621;
}
}
if (strip5_97594) {
{
Value e_97629 = ({ const Value t245051 = ({ Value t245049; t245049 = ({ const Value t245050 = get(get(w_97592, NM(78), SITE(158090)), NM(1343), SITE(158091)); if (t245050.none()) goto L245048; get(t245050, NM(805), SITE(158092)); }); L245048: t245049; }); truthy(t245051) ? t245051 : Value(1.9); });
(void)({ Value t245053 = get(self, NM(637), SITE(158094)); ({ const Value t245052 = get(self, NM(123), SITE(158093)); set(t245053, NM(123), t245052, SITE(158095)); t245052; }); });
Value B12_97630 = ({ Obj* t245054 = object(2); copyInto(t245054, b_97584); t245054->put(NM(182), Value(((num(foot8_97595) - num(get(b_97584, NM(8), SITE(158096)))) + 3.0))); Value{t245054}; });
(void)({ Value t245059 = get(self, NM(637), SITE(158097)); f1974(c2_97583, B12_97630, t245059, made(SHAPE(2390), {add(get(self, NM(77), SITE(158098)), own8_97601), ({ const Value t245055 = get(self, NM(167), SITE(158099)); truthy(t245055) ? t245055 : Value(0.0); }), t_97596, get(self, NM(123), SITE(158100)), at14_97589, base10_97590, Value((-dz_97599)), Value(({ double t245058 = ({ Value t245057 = ({ Value t245056 = yh_97586->v; add(t245056, Value((num(base10_97590) * num(e_97629)))); }); (num(t245057) - num(get(b_97584, NM(8), SITE(158101)))); }); (t245058 / num(get(B12_97630, NM(182), SITE(158102)))); })), TX(1763), Value(0.0), Value((truthy(get(S37_97593, NM(552), SITE(158103))) ? 200.0 : 0.0))})); });
(void)({ const Value t245060 = V3_97607; ({ const Value t245061[] = {K_97621}; invoke(t245060, NM(321), SITE(158104), t245061, uint32_t(1)); }); });
Value as_97631 = ({ const Value t245062 = L3_97606; ({ const Value t245063[] = {({ const Value t245064 = get(S37_97593, NM(1432), SITE(158105)); truthy(t245064) ? t245064 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245062, NM(267), SITE(158106), t245063, uint32_t(1)); }); });
(void)({ const Value t245065 = self; ({ const Value t245066[] = {K_97621, as_97631, Value(need3_97615), snow2_97611, soil_97618}; invoke(t245065, NM(1387), SITE(158107), t245066, uint32_t(5)); }); });
return K_97621;
}
}
(void)({ const Value t245068 = ({ const Value t245067[] = {get(L3_97606, NM(274), SITE(158108))}; call(G.css2_1625, undefined, t245067, uint32_t(1)); }); set(c2_97583, NM(25), t245068, SITE(158109)); t245068; });
(void)({ const Value t245069 = c2_97583; ({ const Value t245070[] = {get(b_97584, NM(7), SITE(158110)), Value((num(yh_97586->v) - 1.0)), get(b_97584, NM(4), SITE(158111)), Value((({ Value t245072 = ({ Value t245071 = get(b_97584, NM(8), SITE(158112)); add(t245071, get(b_97584, NM(182), SITE(158113))); }); (num(t245072) - num(yh_97586->v)); }) + 1.0))}; invoke(t245069, NM(44), SITE(158114), t245070, uint32_t(4)); }); });
(void)({ Value t245074 = get(b_97584, NM(7), SITE(158115)); Value t245075 = get(b_97584, NM(8), SITE(158116)); Value t245076 = get(b_97584, NM(4), SITE(158117)); f1959(c2_97583, L3_97606, t245074, t245075, t245076, (({ Value t245073 = yh_97586->v; (num(t245073) - num(get(b_97584, NM(8), SITE(158118)))); }) + 1.0), undefined); });
(void)({ const Value t245077 = self; ({ const Value t245078[] = {K_97621}; invoke(t245077, NM(2874), SITE(158119), t245078, uint32_t(1)); }); });
(void)({ const Value t245079 = V3_97607; ({ const Value t245080[] = {K_97621}; invoke(t245079, NM(321), SITE(158120), t245080, uint32_t(1)); }); });
Value tall2_97622 = ({ const Value t245082 = ({ Value t245081 = made(SHAPE(2391), {Value(3.4), Value(1.6)}); element(t245081, get(get(w_97592, NM(78), SITE(158121)), NM(49), SITE(158122))); }); truthy(t245082) ? t245082 : Value(1.0); }); double H6_97623 = ({ Value t245083 = yh_97586->v; (num(t245083) - num(get(b_97584, NM(8), SITE(158123)))); });
for (Walk t245084(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t245084.next();) { const Value t245085 = listOf(t245084.now()); Value e_97632 = element(t245085, 0.0); Value a2_97633 = element(t245085, 1.0); Value sp_97634 = element(t245085, 2.0); Value far7_97635 = element(t245085, 3.0);
{
double veil4_97636 = (1.0 - std::exp(({ double t245086 = ((-3.912) * (truthy(e_97632) ? 1500.0 : 9000.0)); (t245086 / num(get(h4_97591, NM(184), SITE(158124)))); }))); Value col_97637 = ({ const Value t245087[] = {soil_97618, get(L3_97606, NM(274), SITE(158125)), Value(Jmax(num(far7_97635), veil4_97636))}; call(G.mixc2_1626, undefined, t245087, uint32_t(3)); }); double seen2_97638 = (1.0 - num(({ const Value t245088[] = {Value(veil4_97636), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t245088, uint32_t(3)); })));
if ((seen2_97638 < 0.02)) {
continue;
}
(void)({ const Value t245090 = ({ const Value t245089[] = {col_97637, Value(seen2_97638)}; call(G.css2_1625, undefined, t245089, uint32_t(2)); }); set(c2_97583, NM(25), t245090, SITE(158126)); t245090; });
(void)({ const Value t245091 = c2_97583; invoke(t245091, NM(159), SITE(158127), nullptr, uint32_t(0)); });
(void)({ const Value t245092 = c2_97583; ({ const Value t245093[] = {get(b_97584, NM(7), SITE(158128)), add(yh_97586->v, Value(1.0))}; invoke(t245092, NM(166), SITE(158129), t245093, uint32_t(2)); }); });
double sc_97639 = (60.0 * (truthy(e_97632) ? 0.8 : 1.0)); double off3_97640 = ((num(own8_97601) * num(sp_97634)) * sc_97639);
{ double x_97641 = ({ double t245095 = (num(get(b_97584, NM(7), SITE(158130))) - 8.0); (t245095 - Jmod((Jmod(num(add(get(b_97584, NM(7), SITE(158131)), Value(off3_97640))), 8.0) + 8.0), 8.0)); });
for (; ({ double t245096 = x_97641; less(Value(t245096), add(right_97600, Value(8.0)), 2); }); (void)(x_97641 = (x_97641 + 8.0))) {
{
double u_97642 = ((x_97641 + off3_97640) / sc_97639);
(void)({ const Value t245097 = c2_97583; ({ const Value t245098[] = {Value(x_97641), Value(({ Value t245104 = yh_97586->v; (num(t245104) - Jmin((H6_97623 * 0.7), ({ double t245103 = ({ double t245099 = (H6_97623 * num(a2_97633)); (t245099 * num((truthy(e_97632) ? Value(1.0) : tall2_97622))); }); (t245103 * ({ double t245102 = (0.75 + (0.5 * num(({ const Value t245100[] = {get(w_97592, NM(106), SITE(158132)), add(Value(1501.0), e_97632), Value((u_97642 * 0.5))}; call(G.noise_225, undefined, t245100, uint32_t(3)); })))); (t245102 + (0.25 * num(({ const Value t245101[] = {get(w_97592, NM(106), SITE(158133)), add(Value(1503.0), e_97632), Value((u_97642 * 1.7))}; call(G.noise_225, undefined, t245101, uint32_t(3)); })))); })); }))); }))}; invoke(t245097, NM(165), SITE(158134), t245098, uint32_t(2)); }); });
}
} }
(void)({ const Value t245105 = c2_97583; ({ const Value t245106[] = {right_97600, add(yh_97586->v, Value(1.0))}; invoke(t245105, NM(165), SITE(158135), t245106, uint32_t(2)); }); });
(void)({ const Value t245107 = c2_97583; invoke(t245107, NM(161), SITE(158136), nullptr, uint32_t(0)); });
}
}
{
Value q2_97643 = ({ const Value t245108 = c2_97583; ({ const Value t245109[] = {Value(0.0), yh_97586->v, Value(0.0), ground5_97585}; invoke(t245108, NM(265), SITE(158137), t245109, uint32_t(4)); }); });
(void)({ const Value t245110 = q2_97643; ({ const Value t245111[] = {Value(0.0), ({ const Value t245112[] = {({ const Value t245113[] = {soil_97618, get(L3_97606, NM(274), SITE(158138)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_97591, NM(184), SITE(158139)))))))))}; call(G.mixc2_1626, undefined, t245113, uint32_t(3)); })}; call(G.css2_1625, undefined, t245112, uint32_t(1)); })}; invoke(t245110, NM(43), SITE(158140), t245111, uint32_t(2)); }); });
(void)({ const Value t245114 = q2_97643; ({ const Value t245115[] = {Value(1.0), ({ const Value t245116[] = {soil_97618}; call(G.css2_1625, undefined, t245116, uint32_t(1)); })}; invoke(t245114, NM(43), SITE(158141), t245115, uint32_t(2)); }); });
(void)({ const Value t245117 = q2_97643; set(c2_97583, NM(25), t245117, SITE(158142)); t245117; });
(void)({ const Value t245118 = c2_97583; ({ const Value t245119[] = {get(b_97584, NM(7), SITE(158143)), yh_97586->v, get(b_97584, NM(4), SITE(158144)), Value(({ Value t245121 = ({ Value t245120 = get(b_97584, NM(8), SITE(158145)); add(t245120, get(b_97584, NM(182), SITE(158146))); }); (num(t245121) - num(yh_97586->v)); }))}; invoke(t245118, NM(44), SITE(158147), t245119, uint32_t(4)); }); });
}
(void)({ const Value t245122 = self; ({ const Value t245123[] = {K_97621, ({ const Value t245124 = L3_97606; ({ const Value t245125[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t245124, NM(267), SITE(158148), t245125, uint32_t(1)); }); }), Value(need3_97615), snow2_97611, soil_97618}; invoke(t245122, NM(1387), SITE(158149), t245123, uint32_t(5)); }); });
return K_97621;
}
// onto 148013
Value w17229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97644 = c[0]; 
const Value t245132 = get(self, NM(988), SITE(158152)); needObject(t245132); Value L3_97645 = get(t245132, NM(171), SITE(158153)); Value site_97646 = get(t245132, NM(1745), SITE(158154)); double g_97647 = (0.3 * num(({ const Value t245133 = get(L3_97645, NM(619), SITE(158155)); truthy(t245133) ? t245133 : Value(0.0); }))); double e_97648 = ({ double t245141 = ({ double t245138 = (truthy(({ Value t245135; t245135 = ({ const Value t245136 = site_97646; if (t245136.none()) goto L245134; get(t245136, NM(249), SITE(158156)); }); L245134: t245135; })) ? 0.3 : 1.05); (t245138 * num(({ const Value t245137[] = {get(L3_97645, NM(203), SITE(158157)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t245137, uint32_t(3)); }))); }); (t245141 * (1.4 - (num(({ Value t245140 = ({ Value t245139 = element(q2_97644, 0.0); add(t245139, element(q2_97644, 1.0)); }); add(t245140, element(q2_97644, 2.0)); })) / 765.0))); }); Value day17_97649 = ({ const Value t245144 = ({ const Value t245142 = L3_97645; ({ const Value t245143[] = {q2_97644}; invoke(t245142, NM(267), SITE(158158), t245143, uint32_t(1)); }); }); ({ const Value t245145[] = {Value(function(w17230, "", 2, {Value(g_97647), L3_97645, q2_97644}, 2))}; invoke(t245144, NM(16), SITE(158159), t245145, uint32_t(1)); }); });
return ({ const Value t245146 = day17_97649; ({ const Value t245147[] = {Value(function(w17231, "", 2, {q2_97644, Value(e_97648)}, 2))}; invoke(t245146, NM(16), SITE(158160), t245147, uint32_t(1)); }); });
}
// tone3 148068
Value f17238(Value q2_97724, Value a2_97725, Value L3_97700, Value lit6_97704, double hazy2_97708) { Globals& G = *now_; if (missing(a2_97725)) a2_97725 = Value(0.0); 
return ({ const Value t245413[] = {({ const Value t245414[] = {({ const Value t245415[] = {({ const Value t245416 = L3_97700; ({ const Value t245417[] = {q2_97724}; invoke(t245416, NM(267), SITE(158375), t245417, uint32_t(1)); }); }), q2_97724, Value((0.42 * num(lit6_97704)))}; call(G.mixc2_1626, undefined, t245415, uint32_t(3)); }), get(L3_97700, NM(274), SITE(158376)), ({ const Value t245418[] = {add(Value(hazy2_97708), a2_97725)}; call(G.clamp4_220, undefined, t245418, uint32_t(1)); })}; call(G.mixc2_1626, undefined, t245414, uint32_t(3)); })}; call(G.css2_1625, undefined, t245413, uint32_t(1)); });
}
Value w17238(const Call& c) { (void)c; const Value L3_97700 = c.fn->held_()[0]; const Value lit6_97704 = c.fn->held_()[1]; const double hazy2_97708 = num(c.fn->held_()[2]); return Value(f17238(c[0], c[1], L3_97700, lit6_97704, hazy2_97708)); }
// function 149295
Value w17361(const Call& c) { (void)c;     Value i_98426 = c[0]; 
return ({ const Value t247001 = listed({TX(47), TX(56), TX(48), TX(173)}); ({ const Value t247002[] = {get(i_98426, NM(56), SITE(159823))}; invoke(t247001, NM(277), SITE(159824), t247002, uint32_t(1)); }); });
}
// X 149940
Value w17427(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_98699 = c.fn->held_()[0]; const double half5_98704 = num(c.fn->held_()[1]); const Value k_98701 = c.fn->held_()[2];  Value m4_98709 = c[0]; 
return add(px3_98699, Value((({ Value t248294 = add(Value(half5_98704), m4_98709); (num(t248294) - num(get(self, NM(1754), SITE(161585)))); }) * num(k_98701))));
}
// function 150156
Value w17460(const Call& c) { (void)c;   const Value x_98639 = c.fn->held_()[0];  Value s2_98818 = c[0]; Value q2_98819 = c[1]; 
return add(s2_98818, f17456(q2_98819, x_98639));
}
// function 150158
Value w17461(const Call& c) { (void)c;   const Value soft9_98662 = c.fn->held_()[0]; const Value x_98639 = c.fn->held_()[1]; const double n3_98809 = num(c.fn->held_()[2]); const Value range3_98690 = c.fn->held_()[3]; const double e_98664 = num(c.fn->held_()[4]); const double y2_98802 = num(c.fn->held_()[5]); Box* X_98811 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_98678 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_98679 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_98681 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_98803 = c.fn->held_()[10]; const double gap3_98810 = num(c.fn->held_()[11]);  const Value t248451 = listOf(c[0]); Value s2_98820 = element(t248451, 0.0); Value c2_98821 = element(t248451, 3.0); Value sign4_98822 = element(t248451, 4.0); Value k_98823 = c[1]; 
(void)({ const Value t248453 = ({ const Value t248452 = c2_98821; truthy(t248452) ? t248452 : soft9_98662; }); set(x_98639, NM(25), t248453, SITE(161682)); t248453; });
if (truthy(({ const bool t248455 = equal(k_98823, Value(n3_98809)); !t248455 ? Value(t248455) : ({ const double t248454 = n3_98809; truthy(t248454) ? Value(t248454) : Value(equal(s2_98820, range3_98690)); }); }))) {
{
(void)({ const Value t248456 = TX(9); set(x_98639, NM(28), t248456, SITE(161683)); t248456; });
(void)({ const Value t248457 = x_98639; ({ const Value t248458[] = {s2_98820, Value(e_98664), Value(y2_98802)}; invoke(t248457, NM(29), SITE(161684), t248458, uint32_t(3)); }); });
(void)({ const Value t248459 = TX(12); set(x_98639, NM(28), t248459, SITE(161685)); t248459; });
}
} else {
{
if (truthy(({ const Value t248460 = sign4_98822; !truthy(t248460) ? t248460 : s2_98820; }))) {
(void)({ const Value t248461[] = {X_98811->v, Value(y2_98802)}; call(sign4_98822, undefined, t248461, uint32_t(2)); });
}
if (truthy(({ const Value t248462 = pour_98678->v; !truthy(t248462) ? t248462 : Value(equal(s2_98820, fuel2_98679->v)); }))) {
{
(void)({ const Value t248463[] = {X_98811->v, Value(y2_98802)}; call(level2_98681->v, undefined, t248463, uint32_t(2)); });
(void)({ const Value t248464 = TX(14302); set(x_98639, NM(25), t248464, SITE(161686)); t248464; });
}
}
(void)({ const Value t248465 = x_98639; ({ const Value t248466[] = {s2_98820, ({ Value t248467 = X_98811->v; add(t248467, Value((truthy(sign4_98822) ? 16.0 : 0.0))); }), Value(y2_98802)}; invoke(t248465, NM(29), SITE(161687), t248466, uint32_t(3)); }); });
}
}
(void)(X_98811->v = ({ Value t248468 = X_98811->v; add(t248468, add(f17456(element(L3_98803, k_98823), x_98639), Value(gap3_98810))); }));
return undefined;
}
// function 150584
Value w17501(const Call& c) { (void)c;     Value b_98942 = c[0]; 
return get(b_98942, NM(3817), SITE(162071));
}
// log 151582
Value w17578(const Call& c) { (void)c;     Value x_99078 = c[0]; Value k_99079 = c[1]; 
return (equal(k_99079, TX(3230)) ? TX(14490) : TX(14491));
}
// act 151888
Value w17675(const Call& c) { (void)c;     Value x_99161 = c[0]; Value k_99162 = c[1]; 
if (equal(k_99162, TX(2957))) {
(void)({ const double t249260 = 1.0; set(get(x_99161, NM(181), SITE(162411)), NM(2001), Value(t249260), SITE(162412)); t249260; });
} else {
(void)({ const double t249261 = 1.0; set(get(x_99161, NM(181), SITE(162413)), NM(3866), Value(t249261), SITE(162414)); t249261; });
}
return undefined;
}
// with 151913
Value w17686(const Call& c) { (void)c;      
return made(SHAPE(2446), {TX(14883)});
}
// none 152138
Value w17741(const Call& c) { (void)c;     Value x_99232 = c[0]; 
(void)({ const Value t249322 = TX(2965); set(get(get(x_99232, NM(77), SITE(162505)), NM(1983), SITE(162506)), NM(75), t249322, SITE(162507)); t249322; });
return TX(15127);
}
// bell4 152593
Value w17834(const Call& c) { (void)c;     Value s2_99329 = c[0]; 
return Value(({ double t249414 = std::sqrt(((-2.0) * std::log((1.0 - f4967(s2_99329))))); (t249414 * std::cos(((2.0 * M_PI) * f4967(s2_99329)))); }));
}
// function 153348
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99604 = c[0]; 
return ({ const Value t249900 = ({ const Value t249899 = ({ const Value t249898[] = {q2_99604}; call(G.wet5_4765, undefined, t249898, uint32_t(1)); }); truthy(t249899) ? t249899 : Value(equal(get(q2_99604, NM(110), SITE(163000)), Value(30.0))); }); truthy(t249900) ? t249900 : Value(equal(get(q2_99604, NM(110), SITE(163001)), Value(22.0))); });
}
// swap 153949
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99835 = c[0]; Value id_99836 = c[1]; Value k_99837 = c[2]; 
(void)({ const Value t250579[] = {s2_99835}; call(G.free2_4787, undefined, t250579, uint32_t(1)); });
Value c2_99838 = ({ const Value t250580[] = {s2_99835, id_99836}; call(G.own7_4714, undefined, t250580, uint32_t(2)); }); Value n3_99839 = ({ Value t250582; t250582 = ({ Value t250584 = ({ const Value t250583 = c2_99838; if (t250583.none()) goto L250581; get(t250583, NM(870), SITE(163530)); }); element(t250584, num(k_99837)); }); L250581: t250582; });
(void)({ const Value t250585[] = {n3_99839, TX(2924)}; call(G.need2_4786, undefined, t250585, uint32_t(2)); });
(void)({ Value t250587 = get(c2_99838, NM(870), SITE(163532)); double t250588 = num(k_99837); ({ const Value t250586 = get(c2_99838, NM(1695), SITE(163531)); put(t250587, Value(t250588), t250586); t250586; }); });
(void)({ const Value t250589 = n3_99839; set(c2_99838, NM(1695), t250589, SITE(163533)); t250589; });
return undefined;
}
// scenelater 154110
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99900 = c[0]; Value id_99901 = c[1]; 
(void)({ const Value t250820[] = {s2_99900}; call(G.free2_4787, undefined, t250820, uint32_t(1)); });
if (truthy(get(s2_99900, NM(1983), SITE(163669)))) {
(void)({ const Value t250821 = id_99901; set(get(s2_99900, NM(1983), SITE(163670)), NM(1946), t250821, SITE(163671)); t250821; });
}
return undefined;
}
// function 154308
Value w18165(const Call& c) { (void)c;     Value x_99935 = c[0]; 
return Value(!truthy(get(x_99935, NM(1895), SITE(163890))));
}
// function 155787
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     Value t_100400 = c[0]; 
return glue({get(({ Value t252852 = G.CLASSES_4646; element(t252852, get(t_100400, NM(128), SITE(165679))); }), NM(64), SITE(165680)), TX(16110), get(t_100400, NM(8), SITE(165681))});
}
// function 158230
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101157 = c[0]; 
double a2_101158 = (truthy(get(get(c2_101157, NM(77), SITE(167635)), NM(3435), SITE(167636))) ? 0.5 : (num(get(c2_101157, NM(122), SITE(167634))) * 1.9)); double R3_101159 = 1.08; double Y_101160 = ({ Value t254871 = get(get(c2_101157, NM(2205), SITE(167637)), NM(88), SITE(167638)); (num(t254871) - ({ double t254870 = (G.HIGH6_4949 - 0.45); (t254870 * num(get(get(c2_101157, NM(2205), SITE(167639)), NM(135), SITE(167640)))); })); });
(void)({ const Value t254872 = get(c2_101157, NM(221), SITE(167641)); ({ const Value t254873[] = {({ const Value t254874 = c2_101157; ({ const Value t254875[] = {get(get(c2_101157, NM(633), SITE(167642)), NM(2155), SITE(167643))}; invoke(t254874, NM(83), SITE(167644), t254875, uint32_t(1)); }); }), Value(Y_101160), Value(function(w18720, "", 1, {Value(a2_101158), Value(R3_101159)}, 2))}; invoke(t254872, NM(53), SITE(167645), t254873, uint32_t(3)); }); });
return undefined;
}
// function 158596
Value w18795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101367 = c[0]; 
const Value t255372 = c2_101367; needObject(t255372); Value P14_101368 = get(t255372, NM(633), SITE(168021)); Value r_101369 = ({ const Value t255373[] = {TX(2884), Value((num(get(P14_101368, NM(12), SITE(168022))) - 0.5))}; construct(G.Way2_4924, t255373, uint32_t(2)); }); Value h4_101370 = ({ const Value t255374[] = {TX(2885), get(P14_101368, NM(447), SITE(168023))}; construct(G.Way2_4924, t255374, uint32_t(2)); }); Value has9_101371 = made(SHAPE(107), {TX(51), TX(4247)});
(void)({ const Value t255377 = ({ const Value t255375 = r_101369; ({ const Value t255376[] = {Value((num(get(P14_101368, NM(447), SITE(168024))) - 0.72)), Value(1.0), has9_101371}; invoke(t255375, NM(918), SITE(168025), t255376, uint32_t(3)); }); }); ({ const Value t255378[] = {Value(1.0)}; invoke(t255377, NM(644), SITE(168026), t255378, uint32_t(1)); }); });
Value t0_101372 = get(r_101369, NM(122), SITE(168027));
(void)({ const Value t255385 = ({ const Value t255383 = ({ const Value t255381 = ({ const Value t255379 = r_101369; ({ const Value t255380[] = {TX(919), Value(3.4), has9_101371}; invoke(t255379, NM(922), SITE(168028), t255380, uint32_t(3)); }); }); ({ const Value t255382[] = {TX(792), Value(1.8)}; invoke(t255381, NM(922), SITE(168029), t255382, uint32_t(2)); }); }); ({ const Value t255384[] = {Value((num(get(P14_101368, NM(12), SITE(168030))) - 0.5)), Value(1.1), made(SHAPE(104), {TX(3938)})}; invoke(t255383, NM(918), SITE(168031), t255384, uint32_t(3)); }); }); ({ const Value t255386[] = {Value(1.0)}; invoke(t255385, NM(75), SITE(168032), t255386, uint32_t(1)); }); });
(void)({ const Value t255399 = ({ const Value t255397 = ({ const Value t255395 = ({ const Value t255393 = ({ const Value t255391 = ({ const Value t255389 = ({ const Value t255387 = h4_101370; ({ const Value t255388[] = {Value((num(t0_101372) - 0.3))}; invoke(t255387, NM(935), SITE(168033), t255388, uint32_t(1)); }); }); ({ const Value t255390[] = {Value((-1.0))}; invoke(t255389, NM(644), SITE(168034), t255390, uint32_t(1)); }); }); ({ const Value t255392[] = {TX(941), Value(3.4)}; invoke(t255391, NM(922), SITE(168035), t255392, uint32_t(2)); }); }); ({ const Value t255394[] = {TX(919), Value(2.4), has9_101371}; invoke(t255393, NM(922), SITE(168036), t255394, uint32_t(3)); }); }); ({ const Value t255396[] = {Value(1.0)}; invoke(t255395, NM(644), SITE(168037), t255396, uint32_t(1)); }); }); ({ const Value t255398[] = {TX(762), Value(1.4)}; invoke(t255397, NM(922), SITE(168038), t255398, uint32_t(2)); }); }); invoke(t255399, NM(75), SITE(168039), nullptr, uint32_t(0)); });
return made(SHAPE(2591), {add(({ const Value t255400[] = {r_101369, h4_101370}; call(G.longest_4925, undefined, t255400, uint32_t(2)); }), Value(0.3)), TX(16384), listed({listed({add(t0_101372, Value(0.3)), TX(2884), TX(16385)}), listed({add(t0_101372, Value(3.6)), TX(2885), TX(16386)})}), Value(array()), Value(function(w18796, "at", 1, {h4_101370, r_101369}, 2))});
}
// function 158611
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101378 = c[0]; 
const Value t255420 = c2_101378; needObject(t255420); Value P14_101379 = get(t255420, NM(633), SITE(168052)); Value w_101380 = ({ const Value t255421[] = {TX(2885), get(P14_101379, NM(447), SITE(168053))}; construct(G.Way2_4924, t255421, uint32_t(2)); });
(void)({ const Value t255426 = ({ const Value t255424 = ({ const Value t255422 = w_101380; ({ const Value t255423[] = {TX(61), Value(0.6)}; invoke(t255422, NM(922), SITE(168054), t255423, uint32_t(2)); }); }); ({ const Value t255425[] = {Value((num(get(get(get(P14_101379, NM(53), SITE(168055)), NM(508), SITE(168056)), NM(7), SITE(168057))) - 0.3)), Value(1.05)}; invoke(t255424, NM(918), SITE(168058), t255425, uint32_t(2)); }); }); ({ const Value t255427[] = {Value(1.0)}; invoke(t255426, NM(644), SITE(168059), t255427, uint32_t(1)); }); });
Value t0_101381 = get(w_101380, NM(122), SITE(168060));
(void)({ const Value t255436 = ({ const Value t255434 = ({ const Value t255432 = ({ const Value t255430 = ({ const Value t255428 = w_101380; ({ const Value t255429[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t255428, NM(922), SITE(168061), t255429, uint32_t(3)); }); }); ({ const Value t255431[] = {TX(662), Value(1.2)}; invoke(t255430, NM(922), SITE(168062), t255431, uint32_t(2)); }); }); ({ const Value t255433[] = {TX(908), Value(2.4)}; invoke(t255432, NM(922), SITE(168063), t255433, uint32_t(2)); }); }); ({ const Value t255435[] = {get(P14_101379, NM(447), SITE(168064)), Value(1.05)}; invoke(t255434, NM(918), SITE(168065), t255435, uint32_t(2)); }); }); invoke(t255436, NM(75), SITE(168066), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101380, NM(122), SITE(168067)), listed({listed({add(t0_101381, Value(2.2)), TX(2885), TX(16365)})}), listed({listed({add(t0_101381, Value(1.2)), TX(6742), Value(0.0), Value(0.9)})}), Value(function(w18800, "at", 1, {w_101380, t0_101381}, 2))});
}
// extras 158672
Value w18842(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5026;
}
// function 159750
Value w18932(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101593 = c.fn->held_()[0]; const Value h4_101594 = c.fn->held_()[1]; const Value up6_101600 = c.fn->held_()[2]; const Value d_101597 = c.fn->held_()[3]; const Value wet7_101598 = c.fn->held_()[4]; const Value s2_101595 = c.fn->held_()[5]; const Value t_101596 = c.fn->held_()[6];  Value p2_101604 = c[0]; 
(void)({ const Value t256088 = p2_101604; ({ const Value t256089[] = {Value(0.0), Value(0.0), w_101593, h4_101594, ({ const Value t256090[] = {up6_101600}; call(G.css11_5019, undefined, t256090, uint32_t(1)); }), Value(0.0)}; invoke(t256088, NM(126), SITE(168550), t256089, uint32_t(6)); }); });
if ((less(d_101597, Value(0.35), 0) && !truthy(wet7_101598))) {
{
{ double n3_101609 = 0.0;
for (; (n3_101609 < 7.0); (n3_101609 = (n3_101609 + 1.0))) {
(void)({ const Value t256092 = p2_101604; ({ const Value t256093[] = {Value(((Jmod((n3_101609 * 37.0), 100.0) / 100.0) * num(w_101593))), Value((num(h4_101594) * (0.62 + (Jmod((n3_101609 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16495), Value(0.0)}; invoke(t256092, NM(126), SITE(168551), t256093, uint32_t(6)); }); });
} }
if (truthy(get(s2_101595, NM(1068), SITE(168552)))) {
{
double u_101610 = Jmod(num(t_101596), 5.0);
if ((u_101610 < 0.5)) {
(void)({ const Value t256094 = p2_101604; ({ const Value t256095[] = {listed({listed({Value(({ double t256096 = (num(w_101593) * 0.1); (t256096 + (u_101610 * num(w_101593))); })), Value(((num(h4_101594) * 0.95) - (u_101610 * 0.2)))}), listed({Value((({ double t256097 = (num(w_101593) * 0.1); (t256097 + (u_101610 * num(w_101593))); }) - 0.12)), Value((((num(h4_101594) * 0.95) - (u_101610 * 0.2)) + 0.05))})}), TX(265), Value(0.008)}; invoke(t256094, NM(183), SITE(168553), t256095, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t256098 = p2_101604; ({ const Value t256099[] = {listed({listed({Value((num(w_101593) * 0.3)), Value((num(h4_101594) * 0.62))}), listed({Value((num(w_101593) * 0.72)), Value((num(h4_101594) * 0.92))}), listed({Value((num(w_101593) * 1.2)), Value((num(h4_101594) * 0.62))})}), f18929((equal(wet7_101598, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_101597), Value(0.0)}; invoke(t256098, NM(221), SITE(168554), t256099, uint32_t(3)); }); });
(void)({ const Value t256100 = p2_101604; ({ const Value t256101[] = {Value((num(w_101593) * 0.36)), Value(0.0), w_101593, Value((num(h4_101594) * 0.63)), f18929(listed({Value(196.0), Value(180.0), Value(150.0)}), d_101597), Value(0.0)}; invoke(t256100, NM(126), SITE(168555), t256101, uint32_t(6)); }); });
(void)({ const Value t256102 = p2_101604; ({ const Value t256103[] = {Value((num(w_101593) * 0.8)), Value((num(h4_101594) * 0.74)), Value(0.07), Value(0.2), f18929(listed({Value(128.0), Value(78.0), Value(62.0)}), d_101597), Value(0.0)}; invoke(t256102, NM(126), SITE(168556), t256103, uint32_t(6)); }); });
bool lit6_101605 = less(d_101597, Value(0.5), 0);
(void)({ const Value t256104 = p2_101604; ({ const Value t256105[] = {Value((num(w_101593) * 0.5)), Value((num(h4_101594) * 0.2)), Value(0.3), Value(0.28), (lit6_101605 ? TX(16496) : f18929(listed({Value(90.0), Value(106.0), Value(116.0)}), d_101597)), f18929(listed({Value(240.0), Value(236.0), Value(224.0)}), d_101597), Value(0.0), Value(0.02)}; invoke(t256104, NM(126), SITE(168557), t256105, uint32_t(8)); }); });
double a2_101606 = (0.5 + (0.5 * std::sin((num(t_101596) * 0.17)))); Value there2_101607 = ({ const Value t256106 = get(s2_101595, NM(3459), SITE(168558)); truthy(t256106) ? t256106 : Value(((Jmod(num(t_101596), 47.0) > 20.0) && (Jmod(num(t_101596), 47.0) < 34.0))); });
if (truthy(there2_101607)) {
{
(void)({ const Value t256107 = p2_101604; ({ const Value t256108[] = {Value((((num(w_101593) * 0.5) + 0.1) + (a2_101606 * 0.08))), Value(((num(h4_101594) * 0.2) + 0.1)), Value(0.042), (lit6_101605 ? TX(16497) : f18929(listed({Value(190.0), Value(150.0), Value(124.0)}), d_101597)), Value(0.0)}; invoke(t256107, NM(112), SITE(168559), t256108, uint32_t(5)); }); });
(void)({ const Value t256109 = p2_101604; ({ const Value t256110[] = {Value((((num(w_101593) * 0.5) + 0.04) + (a2_101606 * 0.08))), Value((num(h4_101594) * 0.2)), Value(0.12), Value(0.07), (lit6_101605 ? TX(16497) : f18929(listed({Value(110.0), Value(96.0), Value(120.0)}), d_101597)), Value(0.0)}; invoke(t256109, NM(126), SITE(168560), t256110, uint32_t(6)); }); });
}
}
(void)({ const Value t256111 = p2_101604; ({ const Value t256112[] = {listed({listed({Value((num(w_101593) * 0.5)), Value(((num(h4_101594) * 0.2) + 0.28))}), listed({Value((num(w_101593) * 0.5)), Value((num(h4_101594) * 0.2))}), listed({Value(({ double t256113 = (num(w_101593) * 0.5); (t256113 + (truthy(there2_101607) ? 0.03 : 0.07)); })), Value(((num(h4_101594) * 0.2) + 0.28))})}), f18929(listed({Value(222.0), Value(214.0), Value(196.0)}), d_101597), Value(0.0)}; invoke(t256111, NM(221), SITE(168561), t256112, uint32_t(3)); }); });
(void)({ const Value t256114 = p2_101604; ({ const Value t256115[] = {glue({TX(16498), Value((num(h4_101594) * 0.26)), TX(1525), Value((num(w_101593) * 0.08)), TX(197), Value((num(h4_101594) * 0.36)), TX(197), Value((num(w_101593) * 0.16)), TX(197), Value((num(h4_101594) * 0.27)), TX(1525), Value((num(w_101593) * 0.26)), TX(197), Value((num(h4_101594) * 0.34)), TX(197), Value((num(w_101593) * 0.34)), TX(197), Value((num(h4_101594) * 0.24)), TX(16499)}), f18929((equal(wet7_101598, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_101595, NM(1346), SITE(168562)), TX(4060)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_101597), Value(0.0)}; invoke(t256114, NM(217), SITE(168563), t256115, uint32_t(3)); }); });
double sw_101608 = (std::sin((num(t_101596) * 1.2)) * 0.06);
(void)({ const Value t256116 = p2_101604; ({ const Value t256117[] = {listed({listed({Value(0.0), Value((num(h4_101594) * 0.58))}), listed({Value((num(w_101593) * 0.36)), Value((num(h4_101594) * 0.56))})}), f18929(listed({Value(210.0), Value(210.0), Value(206.0)}), d_101597), Value(0.005)}; invoke(t256116, NM(183), SITE(168564), t256117, uint32_t(3)); }); });
if (!truthy(wet7_101598)) {
for (Walk t256118(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16500)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16501)})})); t256118.next();) { const Value t256119 = listOf(t256118.now()); Value x_101611 = element(t256119, 0.0); Value c2_101612 = element(t256119, 1.0); Value q2_101613 = element(t256119, 2.0);
(void)({ const Value t256120 = p2_101604; ({ const Value t256121[] = {x_101611, Value((num(h4_101594) * 0.57)), Value(function(w18933, "", 1, {q2_101613, c2_101612, d_101597}, 2)), Value(sw_101608)}; invoke(t256120, NM(431), SITE(168565), t256121, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256122 = get(s2_101595, NM(3943), SITE(168566)); !truthy(t256122) ? t256122 : Value(!truthy(wet7_101598)); }))) {
{
double u_101615 = Jmod((num(t_101596) * 0.012), 1.0);
(void)({ const Value t256123 = p2_101604; ({ const Value t256124[] = {Value((num(w_101593) * (0.1 + (u_101615 * 0.3)))), Value((num(h4_101594) * 0.27)), Value(function(w18934, "", 1, {d_101597}, 2))}; invoke(t256123, NM(431), SITE(168567), t256124, uint32_t(3)); }); });
}
}
if (equal(wet7_101598, Value(1.0))) {
{ double n3_101617 = 0.0;
for (; (n3_101617 < 24.0); (n3_101617 = (n3_101617 + 1.0))) {
{
double a3_101618 = ((Jmod((n3_101617 * 61.0), 100.0) / 100.0) * num(w_101593)); double b_101619 = (num(h4_101594) - Jmod(({ double t256126 = ((Jmod((n3_101617 * 37.0), 100.0) / 100.0) * num(h4_101594)); (t256126 + (num(t_101596) * 2.6)); }), num(h4_101594)));
(void)({ const Value t256127 = p2_101604; ({ const Value t256128[] = {listed({listed({Value(a3_101618), Value(b_101619)}), listed({Value((a3_101618 - 0.008)), Value((b_101619 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t256127, NM(183), SITE(168568), t256128, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_101598, Value(2.0))) {
{ double n3_101620 = 0.0;
for (; (n3_101620 < 24.0); (n3_101620 = (n3_101620 + 1.0))) {
(void)({ const Value t256130 = p2_101604; ({ const Value t256131[] = {Value(Jmod(({ double t256133 = ((Jmod((n3_101620 * 61.0), 100.0) / 100.0) * num(w_101593)); (t256133 + (0.03 * std::sin(({ double t256132 = (num(t_101596) * 0.8); (t256132 + n3_101620); })))); }), num(w_101593))), Value((num(h4_101594) - Jmod(({ double t256134 = ((Jmod((n3_101620 * 37.0), 100.0) / 100.0) * num(h4_101594)); (t256134 + (num(t_101596) * 0.22)); }), num(h4_101594)))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t256130, NM(126), SITE(168569), t256131, uint32_t(6)); }); });
} }
}
if (equal(wet7_101598, Value(3.0))) {
(void)({ const Value t256135 = p2_101604; ({ const Value t256136[] = {Value(0.0), Value(0.0), w_101593, h4_101594, ({ const Value t256137[] = {({ const Value t256138[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_101597}; call(G.mixc15_5018, undefined, t256138, uint32_t(3)); }), Value(0.55)}; call(G.css11_5019, undefined, t256137, uint32_t(2)); }), Value(0.0)}; invoke(t256135, NM(126), SITE(168570), t256136, uint32_t(6)); }); });
}
return undefined;
}
// function 159838
Value w18950(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101654 = c.fn->held_()[0];  Value p_101655 = c[0]; 
return ({ const Value t256214[] = {p_101655, get(c2_101654, NM(122), SITE(168634)), get(c2_101654, NM(77), SITE(168635))}; call(G.boiler_5049, undefined, t256214, uint32_t(3)); });
}
// at 160101
Value w19002(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101780 = c.fn->held_()[0]; const Value w_101778 = c.fn->held_()[1]; const Value P14_101777 = c.fn->held_()[2];  Value t_101781 = c[0]; 
Value u_101782 = ({ const Value t256583[] = {Value(((num(t_101781) - num(t0_101780)) / 1.6))}; call(G.clamp37_5030, undefined, t256583, uint32_t(1)); }); double v_101783 = (num(t_101781) - num(t0_101780));
return made(SHAPE(2589), {({ const Value t256584 = w_101778; ({ const Value t256585[] = {t_101781}; invoke(t256584, NM(53), SITE(168942), t256585, uint32_t(1)); }); }), (truthy(({ const Value t256586[] = {t_101781, t0_101780, add(t0_101780, Value(2.2))}; call(G.on5_5036, undefined, t256586, uint32_t(3)); })) ? listed({Value(function(w19003, "", 1, {P14_101777, u_101782, Value(v_101783)}, 2))}) : Value(array()))});
}
// function 160162
Value w19029(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160815
Value w19139(const Call& c) { Globals& G = *now_; (void)c;   const Value o_102131 = c.fn->held_()[0];  Value p2_102133 = c[0]; 
return ({ const Value t257546[] = {p2_102133, o_102131}; call(G.hung_1569, undefined, t257546, uint32_t(2)); });
}
// rgb9 161297
Value w19161(const Call& c) { (void)c;     Value c2_102196 = c[0]; 
return ({ const Value t257660 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t257661[] = {Value(function(w19162, "", 1, {c2_102196}, 2))}; invoke(t257660, NM(16), SITE(169562), t257661, uint32_t(1)); }); });
}
// at 162513
Value w19294(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102574 = c.fn->held_()[0]; const Value t0_102575 = c.fn->held_()[1]; const Value x_102573 = c.fn->held_()[2];  Value t_102576 = c[0]; 
Value m3_102577 = ({ const Value t258481 = w_102574; ({ const Value t258482[] = {t_102576}; invoke(t258481, NM(53), SITE(170221), t258482, uint32_t(1)); }); });
return made(SHAPE(2583), {m3_102577, (truthy(({ const Value t258483[] = {t_102576, t0_102575, add(t0_102575, Value(3.2))}; call(G.on9_5169, undefined, t258483, uint32_t(3)); })) ? listed({Value(function(w19295, "", 1, {x_102573, t_102576}, 2))}) : Value(array()))});
}
// function 162986
Value w19360(const Call& c) { (void)c;   const Value I2_102719 = c.fn->held_()[0];  Value q2_102721 = c[0]; 
return element(I2_102719, q2_102721);
}
// function 163312
Value w19406(const Call& c) { (void)c;   const Value x_102852 = c.fn->held_()[0];   
(void)eraseName(x_102852, NM(29));
return undefined;
}
// function 163753
Value w19482(const Call& c) { (void)c;   const Value G16_103014 = c.fn->held_()[0]; const double up6_103022 = num(c.fn->held_()[1]);  Value p2_103074 = c[0]; 
return f5299(p2_103074, G16_103014, Value(up6_103022), Value(true));
}
// function 163970
Value w19523(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103199 = c[0]; 
(void)({ const Value t260638 = e_103199; invoke(t260638, NM(3572), SITE(172302), nullptr, uint32_t(0)); });
if (truthy(get(e_103199, NM(1085), SITE(172303)))) {
{
Value r_103200 = ({ const Value t260639 = get(self, NM(128), SITE(172304)); invoke(t260639, NM(11), SITE(172305), nullptr, uint32_t(0)); });
(void)({ const Value t260640 = get(self, NM(360), SITE(172306)); ({ const Value t260641[] = {Value(({ Value t260642 = get(e_103199, NM(2353), SITE(172307)); (num(t260642) - num(get(r_103200, NM(12), SITE(172308)))); })), Value(({ Value t260643 = get(e_103199, NM(2354), SITE(172309)); (num(t260643) - num(get(r_103200, NM(13), SITE(172310)))); }))}; invoke(t260640, NM(3993), SITE(172311), t260641, uint32_t(2)); }); });
}
} else {
(void)({ const Value t260644 = get(self, NM(360), SITE(172312)); invoke(t260644, NM(494), SITE(172313), nullptr, uint32_t(0)); });
}
(void)({ const bool t260645 = true; set(self, NM(1273), Value(t260645), SITE(172314)); t260645; });
(void)({ const Value t260646 = self; invoke(t260646, NM(1953), SITE(172315), nullptr, uint32_t(0)); });
return undefined;
}
// rooms 164013
Value w19533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_103217 = ({ const Value t260728 = get(self, NM(977), SITE(172404)); truthy(t260728) ? t260728 : get(self, NM(419), SITE(172405)); });
return glue({TX(16766), ({ const Value t260733 = ({ const Value t260731 = ({ const Value t260729 = global(NM(50), SITE(172406)); ({ const Value t260730[] = {G.ROOM12_5212}; invoke(t260729, NM(442), SITE(172407), t260730, uint32_t(1)); }); }); ({ const Value t260732[] = {Value(function(w19534, "", 1, {now4_103217, self}, 2))}; invoke(t260731, NM(16), SITE(172408), t260732, uint32_t(1)); }); }); ({ const Value t260734[] = {TX(2)}; invoke(t260733, NM(17), SITE(172409), t260734, uint32_t(1)); }); }), TX(2694)});
}
// back 164221
Value w19569(const Call& c) { Globals& G = *now_; (void)c;     Value p_103322 = c[0]; Value P14_103323 = c[1]; Value t_103324 = c[2]; 
(void)({ const Value t260993[] = {p_103322, Value((num(get(P14_103323, NM(128), SITE(172662))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value(0.03)}; call(G.card_5233, undefined, t260993, uint32_t(6)); });
(void)({ const Value t260994[] = {p_103322, Value((num(get(P14_103323, NM(128), SITE(172663))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value((-0.02))}; call(G.card_5233, undefined, t260994, uint32_t(6)); });
return undefined;
}
// back 164231
Value w19572(const Call& c) { (void)c;     Value p_103329 = c[0]; Value P14_103330 = c[1]; 
(void)({ const Value t261003 = p_103329; ({ const Value t261004[] = {add(get(P14_103330, NM(126), SITE(172668)), Value(0.1)), Value(0.02), Value(function(w19573, "", 1, {}, 2))}; invoke(t261003, NM(431), SITE(172669), t261004, uint32_t(3)); }); });
return undefined;
}
// see2 164303
Value w19592(const Call& c) { (void)c;     Value G16_103381 = c[0]; Value m3_103382 = c[1]; Value t_103383 = c[2]; Value u_103384 = c[3]; 
return made(SHAPE(2686), {listed({Value(function(w19593, "", 1, {G16_103381, m3_103382, u_103384}, 2))}), listed({Value(function(w19594, "", 1, {G16_103381, m3_103382, t_103383}, 2))})});
}
// live 164975
Value w19694(const Call& c) { (void)c;      
return undefined;
}
// function 165313
Value w19733(const Call& c) { (void)c;   const Value p_103858 = c.fn->held_()[0];  Value a2_103878 = c[0]; 
(void)({ const Value t262233 = p_103858; ({ const Value t262234[] = {Value((num(a2_103878) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(16954)}; invoke(t262233, NM(126), SITE(173438), t262234, uint32_t(5)); }); });
(void)({ const Value t262235 = p_103858; ({ const Value t262236[] = {listed({listed({a2_103878, Value(0.3)}), listed({a2_103878, Value(4.7)})}), TX(16955), Value(0.1)}; invoke(t262235, NM(255), SITE(173439), t262236, uint32_t(3)); }); });
(void)({ const Value t262237 = p_103858; ({ const Value t262238[] = {listed({listed({Value((num(a2_103878) - 0.62)), Value(4.74)}), listed({add(a2_103878, Value(0.62)), Value(4.74)})}), TX(16955), Value(0.07)}; invoke(t262237, NM(255), SITE(173440), t262238, uint32_t(3)); }); });
for (Walk t262239(listed({Value((-1.0)), Value(1.0)})); t262239.next();) { Value s2_103879 = t262239.now();
(void)({ const Value t262240 = p_103858; ({ const Value t262241[] = {listed({listed({add(a2_103878, Value((num(s2_103879) * 0.42))), Value(4.7)}), listed({add(a2_103878, Value((num(s2_103879) * 0.95))), Value(4.62)}), listed({add(a2_103878, Value((num(s2_103879) * 0.95))), Value(4.84)}), listed({add(a2_103878, Value((num(s2_103879) * 0.42))), Value(4.86)})}), TX(1679)}; invoke(t262240, NM(221), SITE(173441), t262241, uint32_t(2)); }); });
}
return undefined;
}
// function 166554
Value w19899(const Call& c) { (void)c;   const Value keep4_104568 = c.fn->held_()[0];  Value q2_104577 = c[0]; 
return ({ const Value t264113 = keep4_104568; ({ const Value t264114[] = {q2_104577}; invoke(t264113, NM(57), SITE(174952), t264114, uint32_t(1)); }); });
}
// grip 166997
Value w19955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104758 = c[0]; Value a2_104759 = c[1]; 
if (((({ double t264689 = (num(get(a2_104759, NM(8), SITE(175413))) - 0.156); (t264689 > G.TOP11_5371); }) || ({ Value t264690 = get(a2_104759, NM(7), SITE(175414)); less(t264690, Value((G.TIN5_5370 - 0.1)), 0); })) || ({ Value t264691 = get(a2_104759, NM(7), SITE(175415)); less(t264691, Value((G.TIN5_5370 + 0.1)), 1); }))) {
(void)({ const Value t264692 = self; ({ const Value t264693[] = {p_104758, a2_104759}; invoke(t264692, NM(1443), SITE(175416), t264693, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_104759, NM(499), SITE(175417)))), TX(1754))) {
{
(void)({ const Value t264694 = get(p_104758, NM(7), SITE(175418)); invoke(t264694, NM(31), SITE(175419), nullptr, uint32_t(0)); });
(void)({ const Value t264695 = get(p_104758, NM(7), SITE(175420)); invoke(t264695, NM(159), SITE(175421), nullptr, uint32_t(0)); });
(void)({ const Value t264696 = get(p_104758, NM(7), SITE(175422)); ({ const Value t264697[] = {Value((-1.0)), Value((G.TOP11_5371 + 0.004)), Value(4.0), Value(1.0)}; invoke(t264696, NM(214), SITE(175423), t264697, uint32_t(4)); }); });
(void)({ const Value t264698 = get(p_104758, NM(7), SITE(175424)); invoke(t264698, NM(290), SITE(175425), nullptr, uint32_t(0)); });
(void)({ const Value t264699 = self; ({ const Value t264700[] = {p_104758, a2_104759}; invoke(t264699, NM(1443), SITE(175426), t264700, uint32_t(2)); }); });
(void)({ const Value t264701 = get(p_104758, NM(7), SITE(175427)); invoke(t264701, NM(38), SITE(175428), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// cup 167350
Value w19996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104967 = c[0]; Value a2_104968 = c[1]; Value b_104969 = c[2]; Value lit6_104970 = c[3]; 
(void)({ const Value t265180 = p_104967; ({ const Value t265181[] = {a2_104968, b_104969, Value(function(w19997, "", 1, {b_104969, lit6_104970, self}, 2))}; invoke(t265180, NM(431), SITE(175731), t265181, uint32_t(3)); }); });
return undefined;
}
// function 167723
Value w20045(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105201 = truthy(c.fn->held_()[0]); const Value on13_105202 = c.fn->held_()[1];  Value p4_105207 = c[0]; 
(void)({ const Value t265728 = p4_105207; ({ const Value t265729[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t265730 = p4_105207; ({ const Value t265731[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17346)}), listed({Value(1.0), TX(17347)})}; invoke(t265730, NM(236), SITE(175944), t265731, uint32_t(6)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265728, NM(126), SITE(175945), t265729, uint32_t(7)); }); });
(void)({ const Value t265732 = p4_105207; ({ const Value t265733[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_105201 ? TX(17348) : TX(17349)), G.INK20_5408, Value(0.03)}; invoke(t265732, NM(126), SITE(175946), t265733, uint32_t(7)); }); });
if (!dead2_105201) {
{
(void)({ const Value t265734 = p4_105207; ({ const Value t265735[] = {TX(17350), Value(0.28), Value(0.3), Value(0.11), TX(17351), TX(11), Value(600.0)}; invoke(t265734, NM(122), SITE(175947), t265735, uint32_t(7)); }); });
(void)({ const Value t265736 = p4_105207; ({ const Value t265737[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17352), Value(0.0)}; invoke(t265736, NM(126), SITE(175948), t265737, uint32_t(6)); }); });
}
} else {
if (less(on13_105202, Value(0.0), 1)) {
(void)({ const Value t265738 = p4_105207; ({ const Value t265739[] = {Value((0.28 - (0.18 * num(on13_105202)))), Value(0.33), Value((0.36 * num(on13_105202))), Value(0.008), TX(17353), Value(0.0)}; invoke(t265738, NM(126), SITE(175949), t265739, uint32_t(6)); }); });
}
}
(void)({ const Value t265740 = p4_105207; ({ const Value t265741[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5404), Value(0.02)}; invoke(t265740, NM(183), SITE(175950), t265741, uint32_t(3)); }); });
return undefined;
}
// phorn 168074
Value w20103(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105354 = c[0]; 
return (truthy(get(q2_105354, NM(2067), SITE(176116))) ? made(SHAPE(2737), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6711), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(933), Value((-13.0)), Value(0.5)})}), Value(function(w20104, "back", 1, {}, 2)), Value(function(w20105, "live", 2, {}, 2))}) : made(SHAPE(2740), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.4), TX(14110), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14111), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14112), Value((-7.0)), Value(0.6)})}), Value(function(w20107, "back", 3, {}, 2)), Value(function(w20108, "live", 2, {}, 2))}));
}
// function 168771
Value w20227(const Call& c) { (void)c;   const Value E2_105664 = c.fn->held_()[0]; const Value t_105666 = c.fn->held_()[1];  Value p2_105670 = c[0]; 
return ({ const Value t267037 = E2_105664; ({ const Value t267038[] = {p2_105670, t_105666}; invoke(t267037, NM(790), SITE(176546), t267038, uint32_t(2)); }); });
}
// hand5 169468
Value w20307(const Call& c) { (void)c;     Value p_105984 = c[0]; Value s2_105985 = c[1]; Value a2_105986 = c[2]; Value b_105987 = c[3]; Value size2_105988 = c[4]; Value t267701 = c[5]; if (t267701.undef()) t267701 = TX(17636); Value c2_105989 = t267701; Value t267702 = c[6]; if (t267702.undef()) t267702 = Value(0.0); Value rot_105990 = t267702; 
return ({ const Value t267703 = p_105984; ({ const Value t267704[] = {a2_105986, b_105987, Value(function(w20308, "", 1, {size2_105988, c2_105989, s2_105985}, 2)), rot_105990}; invoke(t267703, NM(431), SITE(176874), t267704, uint32_t(4)); }); });
}
// live 170024
Value w20410(const Call& c) { Globals& G = *now_; (void)c;     Value p_106213 = c[0]; Value t_106214 = c[1]; Value q3_106215 = c[2]; 
(void)({ const Value t268489[] = {p_106213, Value(4.42), Value(0.1)}; call(G.eye3_5477, undefined, t268489, uint32_t(3)); });
for (Walk t268490(listed({Value(4.32), Value(4.54)})); t268490.next();) { Value a2_106216 = t268490.now();
(void)({ const Value t268491[] = {p_106213, a2_106216, Value(0.1), Value(1.0)}; call(G.hole4_5486, undefined, t268491, uint32_t(4)); });
}
(void)({ const Value t268492 = q3_106215; ({ const Value t268493[] = {p_106213, t_106214, TX(2451), Value(5.05), made(SHAPE(1048), {Value((-1.0)), TX(789), Value(1.0)})}; invoke(t268492, NM(1976), SITE(177194), t268493, uint32_t(5)); }); });
(void)({ const Value t268494 = q3_106215; ({ const Value t268495[] = {p_106213, t_106214, TX(2885), Value(2.35), made(SHAPE(1620), {TX(674), TX(623)})}; invoke(t268494, NM(1976), SITE(177195), t268495, uint32_t(5)); }); });
(void)({ const Value t268496 = q3_106215; ({ const Value t268497[] = {p_106213, t_106214, TX(14548), Value(1.35), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t268496, NM(1976), SITE(177196), t268497, uint32_t(5)); }); });
(void)({ const Value t268498 = q3_106215; ({ const Value t268499[] = {p_106213, t_106214, TX(2776), Value(3.6), made(SHAPE(2808), {Value((-1.0)), TX(789)})}; invoke(t268498, NM(1976), SITE(177197), t268499, uint32_t(5)); }); });
(void)({ const Value t268500 = q3_106215; ({ const Value t268501[] = {p_106213, t_106214, TX(2960), Value(5.95), made(SHAPE(2809), {Value((-1.0)), TX(6746), TX(6746), Value(8.0)})}; invoke(t268500, NM(1976), SITE(177198), t268501, uint32_t(5)); }); });
(void)({ const Value t268502[] = {p_106213, t_106214, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5485, undefined, t268502, uint32_t(5)); });
return undefined;
}
// function 171244
Value w20645(const Call& c) { (void)c;     Value a2_106935 = c[0]; Value b_106936 = c[1]; 
return Value(({ Value t270296 = element(a2_106935, 0.0); (num(t270296) - num(element(b_106936, 0.0))); }));
}
// function 171245
Value w20646(const Call& c) { (void)c;     Value q2_106937 = c[0]; 
return element(q2_106937, 1.0);
}
// close 171579
Value w20690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178587)))) {
return undefined;
}
(void)({ const bool t270776 = false; set(self, NM(101), Value(t270776), SITE(178588)); t270776; });
(void)({ Value t270778; t270778 = ({ const Value t270779 = get(get(self, NM(3526), SITE(178589)), NM(902), SITE(178590)); if (t270779.none()) goto L270777; invoke(t270779, NM(3966), SITE(178591), nullptr, uint32_t(0)); }); L270777: t270778; });
(void)({ Value t270781; t270781 = ({ const Value t270782 = get(get(self, NM(3526), SITE(178592)), NM(2157), SITE(178593)); if (t270782.none()) goto L270780; invoke(t270782, NM(944), SITE(178594), nullptr, uint32_t(0)); }); L270780: t270781; });
(void)({ const Value t270783 = get(get(self, NM(324), SITE(178595)), NM(18), SITE(178596)); ({ const Value t270784[] = {TX(18077)}; invoke(t270783, NM(2376), SITE(178597), t270784, uint32_t(1)); }); });
(void)({ const Value t270785 = get(self, NM(82), SITE(178598)); invoke(t270785, NM(2376), SITE(178599), nullptr, uint32_t(0)); });
(void)({ Value t270787; t270787 = ({ const Value t270788 = get(self, NM(3526), SITE(178600)); const Value t270789 = get(t270788, NM(2273), SITE(178601)); if (t270789.none()) goto L270786; ({ const Value t270790[] = {get(self, NM(2341), SITE(178602))}; call(t270789, t270788, t270790, uint32_t(1)); }); }); L270786: t270787; });
return undefined;
}
// function 172271
Value w20867(const Call& c) { (void)c;     Value g_107416 = c[0]; 
return ({ Value t272170; t272170 = ({ const Value t272171 = get(g_107416, NM(74), SITE(180076)); if (t272171.none()) goto L272169; lengthOf(t272171, SITE(180077)); }); L272169: t272170; });
}
// function 172284
Value w20880(const Call& c) { (void)c;   const Value who4_107426 = c.fn->held_()[0];  Value c2_107443 = c[0]; 
return Value((!truthy(get(c2_107443, NM(922), SITE(180171))) || !equal(f20879(get(c2_107443, NM(922), SITE(180172))), who4_107426)));
}
// function 172286
Value w20882(const Call& c) { (void)c;     Value a2_107445 = c[0]; Value b_107446 = c[1]; 
return Value(({ const double t272279 = ({ bool t272277 = !!truthy(get(a2_107445, NM(854), SITE(180177))); (double(t272277) - double(!!truthy(get(b_107446, NM(854), SITE(180178))))); }); truthy(t272279) ? t272279 : ({ bool t272278 = equal(element(get(b_107446, NM(922), SITE(180179)), 0.0), TX(2865)); (double(t272278) - double(equal(element(get(a2_107445, NM(922), SITE(180180)), 0.0), TX(2865)))); }); }));
}
// function 173574
Value w21022(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107654 = c[0]; 
(void)(G.panels_5695 = get(m3_107654, NM(4053), SITE(181165)));
return undefined;
}
// nightOf 173578
Value w21024(const Call& c) { Globals& G = *now_; (void)c;     Value i_107655 = c[0]; 
Value q2_107656 = ({ Value t273302; t273302 = ({ const Value t273303 = G.panels_5695; if (t273303.none()) goto L273301; element(t273303, i_107655); }); L273301: t273302; }); Value c2_107657 = ({ const Value t273309 = ({ Value t273305; t273305 = ({ const Value t273307 = ({ const Value t273306 = q2_107656; if (t273306.none()) goto L273304; get(t273306, NM(74), SITE(181166)); }); ({ const Value t273308[] = {Value(function(w21025, "", 1, {}, 2))}; invoke(t273307, NM(355), SITE(181167), t273308, uint32_t(1)); }); }); L273304: t273305; }); truthy(t273309) ? t273309 : q2_107656; });
return made(SHAPE(2899), {({ const Value t273317 = (({ Value t273316 = ({ Value t273314; t273314 = ({ const Value t273315 = c2_107657; if (t273315.none()) goto L273313; get(t273315, NM(115), SITE(181170)); }); L273313: t273314; }); equal(t273316, ({ 0.0; undefined; })); }) ? ({ Value t273311; t273311 = ({ const Value t273312 = q2_107656; if (t273312.none()) goto L273310; get(t273312, NM(115), SITE(181168)); }); L273310: t273311; }) : get(c2_107657, NM(115), SITE(181169))); truthy(t273317) ? t273317 : null; }), ({ const Value t273327 = ({ const Value t273326 = ({ Value t273319; t273319 = ({ const Value t273321 = ({ const Value t273320 = c2_107657; if (t273320.none()) goto L273318; get(t273320, NM(2557), SITE(181171)); }); if (t273321.none()) goto L273318; element(t273321, 0.0); }); L273318: t273319; }); truthy(t273326) ? t273326 : ({ Value t273323; t273323 = ({ const Value t273325 = ({ const Value t273324 = q2_107656; if (t273324.none()) goto L273322; get(t273324, NM(2557), SITE(181172)); }); if (t273325.none()) goto L273322; element(t273325, 0.0); }); L273322: t273323; }); }); truthy(t273327) ? t273327 : null; })});
}
// padPut 174204
Value w21179(const Call& c) { Globals& G = *now_; (void)c;     Value o_107823 = c[0]; 
Value c2_107824 = ({ Obj* t274073 = object(3); copyInto(t274073, ({ const Value t274074 = G.store4_4336; ({ const Value t274075[] = {TX(93), Value(object())}; invoke(t274074, NM(176), SITE(181919), t274075, uint32_t(2)); }); })); copyInto(t274073, o_107823); t274073->put(NM(167), Value(2.0)); Value{t274073}; }); Value base10_107825 = ({ const Value t274076[] = {get(c2_107824, NM(2385), SITE(181920)), ({ const Value t274077[] = {c2_107824}; call(G.feet2_5807, undefined, t274077, uint32_t(1)); })}; call(G.layout3_4552, undefined, t274076, uint32_t(2)); });
if (truthy(get(c2_107824, NM(16), SITE(181921)))) {
(void)({ const Value t274084 = ({ const Value t274078 = global(NM(50), SITE(181922)); ({ const Value t274079[] = {({ const Value t274082 = ({ const Value t274080 = global(NM(50), SITE(181923)); ({ const Value t274081[] = {get(c2_107824, NM(16), SITE(181924))}; invoke(t274080, NM(51), SITE(181925), t274081, uint32_t(1)); }); }); ({ const Value t274083[] = {Value(function(w21180, "", 1, {base10_107825}, 2))}; invoke(t274082, NM(52), SITE(181926), t274083, uint32_t(1)); }); })}; invoke(t274078, NM(1082), SITE(181927), t274079, uint32_t(1)); }); }); set(c2_107824, NM(16), t274084, SITE(181928)); t274084; });
}
(void)({ const Value t274085 = G.store4_4336; ({ const Value t274086[] = {TX(93), c2_107824}; invoke(t274085, NM(179), SITE(181929), t274086, uint32_t(2)); }); });
(void)f6077();
return undefined;
}
// function 174865
Value w21304(const Call& c) { (void)c;   const Value l_107932 = c.fn->held_()[0];  Value b_107933 = c[0]; 
return ({ const Value t274678 = get(b_107933, NM(18), SITE(182428)); ({ const Value t274679[] = {TX(4948), ({ const Value t274680 = l_107932; ({ const Value t274681[] = {({ const Value t274682 = get(get(b_107933, NM(2363), SITE(182429)), NM(167), SITE(182430)); ({ const Value t274683[] = {Value(1.0)}; invoke(t274682, NM(211), SITE(182431), t274683, uint32_t(1)); }); })}; invoke(t274680, NM(277), SITE(182432), t274681, uint32_t(1)); }); })}; invoke(t274678, NM(19), SITE(182433), t274679, uint32_t(2)); }); });
}
// function 174909
Value w21333(const Call& c) { (void)c;      
return f6073();
}
// wake4 175130
Value w21354(const Call& c) { Globals& G = *now_; (void)c;     Value t_107969 = c[0]; 
return (less(get(t_107969, NM(1402), SITE(182576)), Value((-2.0)), 0) ? TX(4996) : ((less(get(t_107969, NM(2379), SITE(182574)), Value(0.0), 2) && equal(get(G.S36_5579, NM(1019), SITE(182575)), TX(2787))) ? (less(get(t_107969, NM(1829), SITE(182561)), Value(2.0), 0) ? TX(14268) : G.DRY3_5868) : (truthy(({ const bool t274807 = less(get(t_107969, NM(1829), SITE(182573)), Value(8.0), 1); !t274807 ? Value(t274807) : call(G.live2_5665, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_107969, NM(1394), SITE(182563)), Value(0.0), 1) ? (less(get(t_107969, NM(35), SITE(182562)), Value(0.0), 1) ? TX(18951) : TX(18952)) : TX(18953)) : (truthy(({ const Value t274806 = ({ const Value t274804 = ({ const Value t274803 = call(G.easy_5731, undefined, nullptr, uint32_t(0)); !truthy(t274803) ? t274803 : Value(!less(get(t_107969, NM(2392), SITE(182570)), Value(0.0), 1)); }); !truthy(t274804) ? t274804 : Value(less(get(t_107969, NM(2379), SITE(182571)), Value(0.0), 1)); }); !truthy(t274806) ? t274806 : Value(!truthy(({ const Value t274805[] = {get(t_107969, NM(35), SITE(182572))}; call(G.stuckIn_5867, undefined, t274805, uint32_t(1)); }))); })) ? (truthy(({ const Value t274800 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t274800) ? t274800 : Value(less(get(t_107969, NM(1394), SITE(182564)), Value(0.0), 1)); })) ? TX(18954) : TX(18955)) : (!less(get(t_107969, NM(1394), SITE(182569)), Value(0.0), 1) ? (truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0))) ? TX(18956) : TX(18957)) : (less(get(t_107969, NM(2379), SITE(182568)), Value(0.0), 2) ? TX(18958) : ({ const Value t274802 = ({ const Value t274801[] = {get(t_107969, NM(35), SITE(182565))}; call(G.stuckIn_5867, undefined, t274801, uint32_t(1)); }); truthy(t274802) ? t274802 : (less(get(t_107969, NM(2392), SITE(182567)), Value(0.0), 1) ? (less(get(t_107969, NM(2322), SITE(182566)), Value(45.0), 0) ? TX(18959) : TX(18960)) : TX(18961)); })))))));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f104, "mould.js:18 at14"},
{(const void*)w153, "germanykit.js:33 smoke"},
{(const void*)f237, "alpsview.js:26 church"},
{(const void*)f291, "germanyland.js:136 shopfront"},
{(const void*)w309, "road.js:65 trend"},
{(const void*)f533, "figure.js:156 alone"},
{(const void*)w565, "figure.js:206 can"},
{(const void*)f698, "fauna.js:280 edge5"},
{(const void*)w828, "roadstop.js:54 function"},
{(const void*)w937, "stationlocal.js:70 function"},
{(const void*)g1038, "stationlocal.js:131 function"}, {(const void*)w1038, "stationlocal.js:131 function"},
{(const void*)g1165, "stationwild.js:39 function"}, {(const void*)w1165, "stationwild.js:39 function"},
{(const void*)g1208, "stationwild.js:57 function"}, {(const void*)w1208, "stationwild.js:57 function"},
{(const void*)g1253, "stationrest.js:47 function"}, {(const void*)w1253, "stationrest.js:47 function"},
{(const void*)w1313, "stationrest.js:71 function"},
{(const void*)g1317, "stationrest.js:74 function"}, {(const void*)w1317, "stationrest.js:74 function"},
{(const void*)g1363, "stationmoonrest.js:41 function"}, {(const void*)w1363, "stationmoonrest.js:41 function"},
{(const void*)w1364, "stationmoonrest.js:41 function"},
{(const void*)g1454, "stationmoon.js:34 function"}, {(const void*)w1454, "stationmoon.js:34 function"},
{(const void*)f1536, "bodylight.js:16 shape3"},
{(const void*)w1543, "bodylight.js:30 function"},
{(const void*)w1593, "carart.js:1235 function"},
{(const void*)w1621, "carart.js:1297 function"},
{(const void*)f1733, "clouds.js:204 high4"},
{(const void*)w1770, "shopwrecks.js:16 function"},
{(const void*)f1822, "groundwork.js:11 low9"},
{(const void*)w1846, "roadpaint.js:22 function"},
{(const void*)w1865, "roadpaint.js:48 function"},
{(const void*)w2002, "roadview.js:335 function"},
{(const void*)w2044, "roadview.js:419 function"},
{(const void*)w2289, "roadview.js:293 function"},
{(const void*)w2306, "roadview.js:557 function"},
{(const void*)w2415, "nevadaview.js:112 function"},
{(const void*)f2585, "nevadacity.js:160 h4"},
{(const void*)w2644, "africaview.js:110 function"},
{(const void*)w2670, "stalls.js:36 tarp"},
{(const void*)w2715, "asiaview.js:98 function"},
{(const void*)w2754, "asiaview.js:155 function"},
{(const void*)w2781, "asiaplaces.js:33 function"},
{(const void*)f2807, "asiaplaces.js:89 sells"},
{(const void*)f2858, "africaplaces.js:84 medinahouse"}, {(const void*)w2858, "africaplaces.js:84 medinahouse"},
{(const void*)w2893, "floridaview.js:81 function"},
{(const void*)f2902, "floridaview.js:98 domes"},
{(const void*)w2920, "floridaview.js:307 function"},
{(const void*)f2946, "floridaplaces.js:54 blackwater"},
{(const void*)f2947, "floridaplaces.js:56 r"},
{(const void*)f3002, "moonlock.js:42 stop2"},
{(const void*)f3035, "moontown.js:146 lanterns"},
{(const void*)f3156, "mooncity.js:164 basalt"},
{(const void*)f3195, "mooncity.js:203 pave"},
{(const void*)f3206, "mooncity.js:219 under4"},
{(const void*)f3231, "mooncity.js:251 frontRow"},
{(const void*)w3234, "moonsky.js:11 before"},
{(const void*)f3245, "moonsky.js:33 put2"},
{(const void*)f3264, "moonlockview.js:38 G16"},
{(const void*)f3323, "dreamview.js:21 pet"},
{(const void*)w3446, "japantokyo.js:97 function"},
{(const void*)f3528, "japantokyo.js:225 wetlight"},
{(const void*)f3590, "japansights.js:64 school2"}, {(const void*)w3590, "japansights.js:64 school2"},
{(const void*)w3599, "japansights.js:83 function"},
{(const void*)w3609, "japansights.js:90 function"},
{(const void*)f3646, "stamps.js:64 walls"},
{(const void*)f3697, "gallery.js:15 lo"}, {(const void*)w3697, "gallery.js:15 lo"},
{(const void*)f3900, "stop.js:32 place4"},
{(const void*)w3943, "form3.js:69 function"},
{(const void*)w4174, "meet.js:42 function"},
{(const void*)w4297, "wetland.js:12 e"},
{(const void*)w4339, "skin.js:22 function"},
{(const void*)f4507, "solid.js:114 at14"},
{(const void*)w4532, "solid.js:139 function"},
{(const void*)f4626, "out.js:76 o"},
{(const void*)f4721, "crash.js:131 face4"},
{(const void*)w4836, "builder.js:111 function"},
{(const void*)f4846, "builder.js:122 under12"},
{(const void*)w4875, "builder.js:21 function"},
{(const void*)w4900, "builder.js:54 function"},
{(const void*)f4982, "career.js:196 q2"},
{(const void*)w4994, "career.js:283 function"},
{(const void*)w4996, "career.js:288 function"},
{(const void*)w5087, "career.js:699 function"},
{(const void*)w5103, "career.js:728 function"},
{(const void*)w5368, "shopollie.js:62 function"},
{(const void*)w5369, "shopollie.js:62 function"},
{(const void*)w5380, "shopollie.js:68 function"},
{(const void*)w5459, "shopdrive.js:40 function"},
{(const void*)w5507, "shophome.js:58 function"},
{(const void*)w5554, "shopshed.js:17 function"},
{(const void*)w5590, "shopshed.js:143 view"},
{(const void*)w5592, "shopshed.js:145 function"},
{(const void*)f5598, "shopshed.js:162 pushed"},
{(const void*)w5665, "shopshed.js:240 fx"},
{(const void*)w5707, "shopshed.js:280 function"},
{(const void*)f5768, "shopacts.js:27 pads"},
{(const void*)w5896, "shopdeal.js:77 function"},
{(const void*)w5951, "shopbig.js:43 function"},
{(const void*)f6003, "storyart.js:153 DAWN"},
{(const void*)w6071, "main.js:468 function"},
{(const void*)w6117, "units.js:11 own"},
{(const void*)w6312, "dials2.js:150 max"},
{(const void*)w6318, "dials2.js:163 max"},
{(const void*)w6359, "dials2.js:269 back"},
{(const void*)w6407, "dials2.js:381 back"},
{(const void*)f6491, "dials.js:95 rnd5"},
{(const void*)w6506, "dials.js:128 function"},
{(const void*)f6601, "dials.js:317 side7"},
{(const void*)f6746, "dials.js:580 fits3"},
{(const void*)w6961, "roadshape.js:17 base"},
{(const void*)w6999, "motion.js:102 whirlOf"},
{(const void*)w7154, "germanyview.js:29 function"},
{(const void*)w7166, "germanyview.js:81 run2"},
{(const void*)w7195, "germanyview.js:130 dykewalk"},
{(const void*)f7236, "germanydom.js:20 on13"},
{(const void*)w7262, "germanydom.js:58 function"},
{(const void*)w7539, "germanyland.js:77 panes"},
{(const void*)w7563, "germanyland.js:174 function"},
{(const void*)w7586, "germanyregions.js:75 function"},
{(const void*)w7680, "road.js:5 area2"},
{(const void*)w7756, "roadhorn.js:67 function"},
{(const void*)w7797, "roadfast.js:62 function"},
{(const void*)w7822, "roadclose.js:13 lane"},
{(const void*)w7839, "roadclose.js:55 function"},
{(const void*)w8022, "traffic.js:190 function"},
{(const void*)w8189, "wildkin.js:6 P6"},
{(const void*)w8215, "roadbeasts.js:31 function"},
{(const void*)w8316, "stationroom.js:24 function"},
{(const void*)f8376, "roadstop.js:129 at14"},
{(const void*)g8488, "stationplays.js:76 function"}, {(const void*)w8488, "stationplays.js:76 function"},
{(const void*)g8556, "stationplays.js:117 function"}, {(const void*)w8556, "stationplays.js:117 function"},
{(const void*)g8569, "stationplays.js:125 function"}, {(const void*)w8569, "stationplays.js:125 function"},
{(const void*)w8664, "stationlife.js:145 end"},
{(const void*)w8719, "stationlife.js:209 function"},
{(const void*)w8761, "stationlife.js:255 tripod"},
{(const void*)w8776, "stationlife.js:262 cooler"},
{(const void*)w8835, "roadsky.js:77 jet"},
{(const void*)w8913, "paint.js:83 draw"},
{(const void*)w8939, "carart.js:1158 num3"},
{(const void*)w9007, "carart.js:1343 function"},
{(const void*)w9073, "shopthings.js:1 plate"},
{(const void*)w9210, "cloudpaint.js:92 cb"},
{(const void*)w9259, "clouds.js:79 function"},
{(const void*)w9268, "clouds.js:115 function"},
{(const void*)w9338, "wild.js:20 when"},
{(const void*)w9452, "weatherview.js:91 function"},
{(const void*)w9506, "shopthings.js:38 clip"},
{(const void*)w9524, "shopthings.js:86 turbo"},
{(const void*)w9731, "stills.js:32 fill"},
{(const void*)w9737, "roadview.js:44 valley"},
{(const void*)w9865, "alpssights.js:105 r"},
{(const void*)w9913, "alpsvillage.js:79 behind2"},
{(const void*)w9961, "alpsland.js:65 function"},
{(const void*)w10024, "alpslittles.js:43 cheesefire"},
{(const void*)w10066, "alps.js:45 function"},
{(const void*)w10085, "tow.js:17 function"},
{(const void*)f10152, "nevadaview.js:200 q2"},
{(const void*)f10165, "nevadaview.js:227 col"},
{(const void*)w10187, "nevadaview.js:256 function"},
{(const void*)w10325, "nevadaregions.js:6 summer2"},
{(const void*)w10326, "nevadaregions.js:7 regions5"},
{(const void*)w10348, "nevadacanyon.js:12 edge3"},
{(const void*)w10396, "nevadasights.js:29 function"},
{(const void*)w10415, "nevadasights.js:49 function"},
{(const void*)w10428, "nevadasights.js:66 volcano"},
{(const void*)w10515, "nevadasights.js:163 function"},
{(const void*)w10522, "nevadalittles.js:12 out5"},
{(const void*)w10605, "nevadalittles.js:114 leafpeepers"},
{(const void*)w10743, "nevada.js:32 species"},
{(const void*)w10814, "africahouses.js:6 day10"},
{(const void*)w10890, "africalittles.js:60 function"},
{(const void*)w10908, "africalittles.js:76 footballkids"},
{(const void*)w10920, "africalittles.js:85 nightgrill"},
{(const void*)w11276, "asiaview.js:352 fallen"},
{(const void*)f11297, "asiaview.js:420 mat5"}, {(const void*)w11297, "asiaview.js:420 mat5"},
{(const void*)w11310, "asiaplaces.js:16 oilpalm"},
{(const void*)w11349, "asiaplaces.js:177 function"},
{(const void*)w11369, "asiaplaces.js:199 function"},
{(const void*)f11378, "asiaplaces.js:203 ring6"},
{(const void*)w11403, "asiaplaces.js:241 latex"},
{(const void*)w11444, "africaplaces.js:122 tasting"},
{(const void*)w11486, "africaplaces.js:168 desertwell"},
{(const void*)w11544, "africa.js:8 function"},
{(const void*)w11583, "africa.js:92 species"},
{(const void*)w11628, "asiabazaar.js:23 function"},
{(const void*)w11657, "asiabazaar.js:54 kinds"},
{(const void*)w11659, "asiabazaar.js:55 function"},
{(const void*)w11737, "floridaview.js:17 swim"},
{(const void*)w11787, "floridaview.js:157 launch"},
{(const void*)w11864, "floridaview.js:248 function"},
{(const void*)w11868, "floridaview.js:253 keydeer"},
{(const void*)w11930, "floridaplaces.js:13 folkAt"},
{(const void*)w11973, "floridaplaces.js:161 function"},
{(const void*)w12067, "floridaplaces.js:254 manatees"},
{(const void*)w12077, "floridaplaces.js:268 paddleboards"},
{(const void*)f12295, "moonstamp.js:82 r"},
{(const void*)w12327, "moontown.js:50 bed"},
{(const void*)w12344, "moontown.js:66 shed"},
{(const void*)w12379, "moontown.js:110 shed"},
{(const void*)w12398, "mooncity.js:10 tramsAt"},
{(const void*)w12511, "moonlockview.js:118 F"},
{(const void*)w12675, "japankit.js:7 dayOf2"},
{(const void*)w12725, "japankit.js:82 function"},
{(const void*)w12755, "japankit.js:116 function"},
{(const void*)w12818, "japantowns.js:6 shoji"},
{(const void*)w12890, "japanplaces.js:60 rockpair"},
{(const void*)w12960, "japanlittles.js:40 DAYTIME"},
{(const void*)w12973, "japanlittles.js:61 function"},
{(const void*)w12977, "japanlittles.js:65 roadwork"},
{(const void*)w12989, "japanlittles.js:79 monkwalk"},
{(const void*)w13030, "japanlittles.js:117 surfers"},
{(const void*)w13120, "japan.js:43 snow"},
{(const void*)w13341, "sites.js:94 crop"},
{(const void*)w13343, "sites.js:98 bus"},
{(const void*)w13385, "sites.js:145 rope"},
{(const void*)f13420, "sites.js:219 put6"},
{(const void*)w13443, "sites.js:284 up"},
{(const void*)w13519, "moon.js:23 function"},
{(const void*)w13695, "moon.js:158 function"},
{(const void*)w13749, "moon.js:200 crowd"},
{(const void*)w13801, "form3.js:47 make4"},
{(const void*)w13936, "scene.js:25 data"},
{(const void*)w14016, "scene.js:116 function"},
{(const void*)f14074, "scene.js:160 q42"},
{(const void*)w14099, "scene.js:181 function"},
{(const void*)f14115, "scene.js:195 X_"},
{(const void*)f14199, "scene.js:311 wall4"},
{(const void*)w14244, "sky.js:61 function"},
{(const void*)w14276, "pen.js:35 function"},
{(const void*)w14403, "traffic.js:223 nose"},
{(const void*)w14481, "traffic.js:344 TR"},
{(const void*)w14570, "traffic.js:500 first"},
{(const void*)w14585, "traffic.js:515 face"},
{(const void*)w14680, "traffic.js:669 first"},
{(const void*)w14723, "eight.js:215 draw"},
{(const void*)f14728, "eight.js:276 v"},
{(const void*)w14749, "eight.js:507 draw"},
{(const void*)w14751, "eight.js:517 rear"},
{(const void*)w14895, "street.js:16 mirror7"},
{(const void*)w14929, "street.js:325 rear"},
{(const void*)w15003, "icons.js:370 draw"},
{(const void*)w15066, "cars3.js:199 bonnet"},
{(const void*)w15244, "hoods.js:108 draw"},
{(const void*)f15267, "out.js:18 s2"},
{(const void*)w15310, "fleet.js:14 specOf"},
{(const void*)w15360, "mirror.js:41 done"},
{(const void*)w15446, "folk.js:6 constructor"},
{(const void*)w15506, "others.js:57 beam2"},
{(const void*)f15538, "rear.js:36 edge5"},
{(const void*)w15542, "hall.js:7 after"},
{(const void*)f15580, "view.js:53 O2"}, {(const void*)w15580, "view.js:53 O2"},
{(const void*)w15594, "view.js:70 function"},
{(const void*)w15641, "view.js:149 function"},
{(const void*)w15705, "young.js:27 door"},
{(const void*)w15713, "street.js:4 speaker2"},
{(const void*)f15746, "eight.js:94 tube7"},
{(const void*)w15788, "cab.js:7 function"},
{(const void*)w15803, "cab.js:26 lamps"},
{(const void*)f15846, "glass.js:19 all6"},
{(const void*)f16041, "scene.js:621 hand7"},
{(const void*)w16044, "scene.js:626 helm"},
{(const void*)w16093, "crash.js:95 function"},
{(const void*)w16131, "ride.js:48 function"},
{(const void*)w16148, "strip.js:4 ease11"},
{(const void*)w16371, "crowd.js:244 function"},
{(const void*)w16380, "crowd.js:256 function"},
{(const void*)w16462, "surroundlife.js:58 function"},
{(const void*)w16498, "surroundlife.js:96 function"},
{(const void*)w16735, "surround.js:135 function"},
{(const void*)w16800, "surround.js:198 step"},
{(const void*)w16840, "surround.js:253 do"},
{(const void*)w16889, "station.js:81 life"},
{(const void*)w16993, "radio.js:40 step"},
{(const void*)w17010, "announcer.js:27 function"},
{(const void*)g17026, "announcer.js:54 load"}, {(const void*)w17026, "announcer.js:54 load"},
{(const void*)w17049, "announcer.js:70 function"},
{(const void*)w17198, "venue.js:36 roofed"},
{(const void*)w17222, "venue.js:69 share"},
{(const void*)w17225, "venue.js:73 back"},
{(const void*)w17229, "venue.js:87 onto"},
{(const void*)f17238, "venue.js:103 tone3"}, {(const void*)w17238, "venue.js:103 tone3"},
{(const void*)w17361, "tour.js:26 function"},
{(const void*)w17427, "tour.js:179 X"},
{(const void*)w17460, "tour.js:231 function"},
{(const void*)w17461, "tour.js:231 function"},
{(const void*)w17501, "pad.js:41 function"},
{(const void*)w17578, "story.js:95 log"},
{(const void*)w17675, "story.js:270 act"},
{(const void*)w17686, "story.js:285 with"},
{(const void*)w17741, "story.js:372 none"},
{(const void*)w17834, "career.js:21 bell4"},
{(const void*)w17981, "career.js:407 function"},
{(const void*)w18131, "career.js:577 swap"},
{(const void*)w18151, "career.js:596 scenelater"},
{(const void*)w18165, "career.js:618 function"},
{(const void*)w18392, "career.js:1047 function"},
{(const void*)w18719, "shopollie.js:108 function"},
{(const void*)w18795, "shopollie.js:186 function"},
{(const void*)w18799, "shopollie.js:188 function"},
{(const void*)w18842, "shopdrive.js:1 extras"},
{(const void*)w18932, "shophome.js:77 function"},
{(const void*)w18950, "shophome.js:92 function"},
{(const void*)w19002, "shophome.js:136 at"},
{(const void*)w19029, "shophome.js:146 function"},
{(const void*)w19139, "shopshed.js:160 function"},
{(const void*)w19161, "shoppaint.js:8 rgb9"},
{(const void*)w19294, "shoplife.js:46 at"},
{(const void*)w19360, "shopsound.js:18 function"},
{(const void*)w19406, "shop.js:14 function"},
{(const void*)w19482, "shop.js:92 function"},
{(const void*)w19523, "shopview.js:19 function"},
{(const void*)w19533, "shopview.js:31 rooms"},
{(const void*)w19569, "shopdeal.js:41 back"},
{(const void*)w19572, "shopdeal.js:43 back"},
{(const void*)w19592, "shopdeal.js:60 see2"},
{(const void*)w19694, "firstplaces.js:36 live"},
{(const void*)w19733, "firstplaces.js:113 function"},
{(const void*)w19899, "tin.js:16 function"},
{(const void*)w19955, "tin.js:116 grip"},
{(const void*)w19996, "lastweek.js:92 cup"},
{(const void*)w20045, "weekcard.js:84 function"},
{(const void*)w20103, "weekcard.js:126 phorn"},
{(const void*)w20227, "weekcard.js:214 function"},
{(const void*)w20307, "storyart.js:85 hand5"},
{(const void*)w20410, "storyart.js:133 live"},
{(const void*)w20645, "storyart.js:246 function"},
{(const void*)w20646, "storyart.js:246 function"},
{(const void*)w20690, "storyview.js:67 close"},
{(const void*)w20867, "careerview.js:251 function"},
{(const void*)w20880, "careerview.js:257 function"},
{(const void*)w20882, "careerview.js:257 function"},
{(const void*)w21022, "main.js:270 function"},
{(const void*)w21024, "main.js:270 nightOf"},
{(const void*)w21179, "main.js:398 padPut"},
{(const void*)w21304, "main.js:499 function"},
{(const void*)w21333, "main.js:502 function"},
{(const void*)w21354, "main.js:544 wake4"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
