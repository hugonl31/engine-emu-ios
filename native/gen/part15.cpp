#include "game.hpp"
// h4 9396
Value f48(double e_7340, Value n3_7329, Value land_7328) { Globals& G = *now_; 
return ({ const Value t476[] = {Value((5300.0 + e_7340)), n3_7329, ({ double t479 = (num(lengthOf(get(land_7328, NM(49), SITE(366)), SITE(367))) * 7.0); add(Value(t479), ({ const Value t477 = get(land_7328, NM(49), SITE(368)); ({ const Value t478[] = {Value(1.0)}; invoke(t477, NM(150), SITE(369), t478, uint32_t(1)); }); })); })}; call(G.hash_226, undefined, t476, uint32_t(3)); });
}
// lamp 10573
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value css12_7922 = c.fn->held_()[1]; const Value c2_7921 = c.fn->held_()[2]; const Value X_7932 = c.fn->held_()[3]; const Value Y_7933 = c.fn->held_()[4]; const Value x_7928 = c.fn->held_()[5]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7926 = num(c.fn->held_()[7]); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value a2_8061 = c[0]; Value b_8062 = c[1]; Value t1365 = c[2]; if (t1365.undef()) t1365 = Value(1.5); Value r_8063 = t1365; Value t1366 = c[3]; if (t1366.undef()) t1366 = G.WARM4_394; Value q2_8064 = t1366; Value t1367 = c[4]; if (t1367.undef()) t1367 = Value(0.9); Value al_8065 = t1367; Value t1368 = c[5]; if (t1368.undef()) t1368 = Value(0.4); Value p_8066 = t1368; 
double v_8067 = (num(({ const Value t1369 = L3_7924; ({ const Value t1370[] = {p_8066, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1369, NM(101), SITE(886), t1370, uint32_t(4)); }); })) * num(al_8065));
if ((v_8067 < 0.02)) {
return undefined;
}
(void)({ const Value t1372 = ({ const Value t1371[] = {q2_8064, Value(v_8067)}; call(css12_7922, undefined, t1371, uint32_t(2)); }); set(c2_7921, NM(25), t1372, SITE(887)); t1372; });
(void)({ const Value t1373 = c2_7921; ({ const Value t1374[] = {Value(({ Value t1375 = f127(a2_8061, x_7928, ox_7938, m3_7926, dir_7927); (num(t1375) - (num(r_8063) / 2.0)); })), Value(({ double t1376 = f128(b_8062, y_7929, m3_7926); (t1376 - (num(r_8063) / 2.0)); })), r_8063, r_8063}; invoke(t1373, NM(44), SITE(888), t1374, uint32_t(4)); }); });
return undefined;
}
// function 13274
Value w236(const Call& c) { (void)c;   const Value c2_8852 = c.fn->held_()[0]; const Value x_8848 = c.fn->held_()[1]; const Value m3_8850 = c.fn->held_()[2]; const Value y_8849 = c.fn->held_()[3];  const Value t3085 = listOf(c[0]); Value a2_8888 = element(t3085, 0.0); Value b_8889 = element(t3085, 1.0); Value i_8890 = c[1]; 
return ({ const Value t3086 = c2_8852; const Value t3087 = element(t3086, (truthy(i_8890) ? TX(102) : TX(103))); ({ const Value t3088[] = {f233(a2_8888, x_8848, m3_8850), Value(f234(b_8889, y_8849, m3_8850))}; call(t3087, t3086, t3088, uint32_t(2)); }); });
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
// foot8 14094
double f248(double q2_8999, Value a2_8993, Value y_8947, double W8_8951, Value m3_8945, double H6_8952, Value i_8939) { 
return ((({ Value t3391 = element(a2_8993, 1.0); (num(t3391) - (num(y_8947) - (f244((1.0 + (q2_8999 / W8_8951)), H6_8952, i_8939) * num(m3_8945)))); }) / num(m3_8945)) - 2.0);
}
// function 22162
Value w504(const Call& c) { (void)c;   const Value out10_10566 = c.fn->held_()[0]; const Value o_10565 = c.fn->held_()[1]; const Value mid5_10571 = c.fn->held_()[2]; const double y_10569 = num(c.fn->held_()[3]); const Value g_10567 = c.fn->held_()[4]; const Value w_10570 = c.fn->held_()[5];  Value e_10572 = c[0]; Value n3_10573 = c[1]; 
return ({ const Value t6589 = out10_10566; ({ const Value t6590[] = {made(SHAPE(81), {({ Value t6592 = get(o_10565, NM(77), SITE(4430)); add(t6592, Value(({ Value t6591 = get(o_10565, NM(114), SITE(4431)); (num(t6591) * (num(get(e_10572, NM(53), SITE(4432))) - num(mid5_10571))); }))); }), Value((y_10569 + (truthy(({ const Value t6594 = n3_10573; !truthy(t6594) ? t6594 : g_10567; })) ? ({ Value t6593 = get(g_10567, NM(534), SITE(4433)); (num(t6593) * num(get(o_10565, NM(114), SITE(4434)))); }) : 0.0))), (truthy(g_10567) ? (truthy(n3_10573) ? get(g_10567, NM(603), SITE(4435)) : get(g_10567, NM(602), SITE(4436))) : Value(0.0)), Value((num(get(e_10572, NM(58), SITE(4437))) / 2.0)), w_10570})}; invoke(t6589, NM(2), SITE(4438), t6590, uint32_t(1)); }); });
}
// function 25611
Value w560(const Call& c) { (void)c;   const Value q2_11015 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value X_11013 = c.fn->held_()[2]; const double Y_11014 = num(c.fn->held_()[3]);  const Value t7767 = listOf(c[0]); Value a2_11016 = element(t7767, 0.0); Value b_11017 = element(t7767, 1.0); Value i_11018 = c[1]; 
Value n3_11019 = element(q2_11015, ({ Value t7768 = add(i_11018, Value(1.0)); Jmod(num(t7768), num(lengthOf(q2_11015, SITE(5306)))); }));
if (!truthy(i_11018)) {
(void)({ const Value t7769 = c2_10980; ({ const Value t7770[] = {add(X_11013, Value((num(add(a2_11016, element(n3_11019, 0.0))) / 2.0))), Value((Y_11014 + (num(add(b_11017, element(n3_11019, 1.0))) / 2.0)))}; invoke(t7769, NM(166), SITE(5307), t7770, uint32_t(2)); }); });
} else {
(void)({ const Value t7771 = c2_10980; ({ const Value t7772[] = {add(X_11013, a2_11016), add(Value(Y_11014), b_11017), add(X_11013, Value((num(add(a2_11016, element(n3_11019, 0.0))) / 2.0))), Value((Y_11014 + (num(add(b_11017, element(n3_11019, 1.0))) / 2.0)))}; invoke(t7771, NM(212), SITE(5308), t7772, uint32_t(4)); }); });
}
return undefined;
}
// flowers 25798
Value w606(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7968 = listed({listed({x_10991, Value((num(y_10992) - 0.12))}), listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.12))})}); f556(t7968, 0.03, ({ const Value t7967[] = {TX(387)}; call(tint4_10983, undefined, t7967, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
for (Walk t7969(listed({listed({Value(0.0), Value(0.16), TX(388)}), listed({Value(0.07), Value(0.2), TX(389)}), listed({Value(0.12), Value(0.13), TX(388)}), listed({Value(0.05), Value(0.12), TX(390)})})); t7969.next();) { const Value t7970 = listOf(t7969.now()); Value a2_11037 = element(t7970, 0.0); Value b_11038 = element(t7970, 1.0); Value q2_11039 = element(t7970, 2.0);
(void)({ const Value t7971[] = {add(x_10991, a2_11037), add(y_10992, b_11038), Value(0.05), ({ const Value t7972[] = {q2_11039}; call(tint4_10983, undefined, t7972, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t7971, uint32_t(5)); });
}
return undefined;
}
// st5 26404
Value f662(Value l_11235, double w_11236, double w2_11237, bool near13_11088, double m3_11081, Box* c2_11072, bool close3_11089, Value q2_11078, Value rings4_11231) { Globals& G = *now_; if (missing(w2_11237)) w2_11237 = (w_11236 * 0.35); 
double n3_11238 = (near13_11088 ? 7.0 : 4.0); Value pts3_11240 = Value(array()); Value ws_11241 = Value(array());
{ double i_11244 = 0.0;
for (; (i_11244 <= n3_11238); (i_11244 = (i_11244 + 1.0))) {
{
(void)({ const Value t8783 = pts3_11240; ({ const Value t8784[] = {f663((i_11244 / n3_11238), l_11235)}; invoke(t8783, NM(2), SITE(5688), t8784, uint32_t(1)); }); });
(void)({ const Value t8785 = ws_11241; ({ const Value t8786[] = {Value((num(({ const Value t8787[] = {({ const Value t8788[] = {Value(w_11236), Value(w2_11237), Value((i_11244 / n3_11238))}; call(G.mix3_223, undefined, t8788, uint32_t(3)); }), Value((0.9 / m3_11081))}; call(G.max3_871, undefined, t8787, uint32_t(2)); })) / 2.0))}; invoke(t8785, NM(2), SITE(5689), t8786, uint32_t(1)); }); });
}
} }
(void)f652(c2_11072->v, pts3_11240, ws_11241);
if ((((close3_11089 && !truthy(get(q2_11078, NM(758), SITE(5690)))) && !equal(get(q2_11078, NM(787), SITE(5691)), TX(482))) && !equal(get(q2_11078, NM(787), SITE(5692)), TX(451)))) {
{ double i_11245 = 1.0;
for (; (i_11245 < 8.0); (i_11245 = (i_11245 + 1.0))) {
{
double t_11246 = (i_11245 / 9.0); Value p_11247 = f663(t_11246, l_11235); double r_11248 = (num(({ const Value t8790[] = {Value(w_11236), Value(w2_11237), Value(t_11246)}; call(G.mix3_223, undefined, t8790, uint32_t(3)); })) * 0.42);
(void)({ const Value t8791 = rings4_11231; ({ const Value t8792[] = {listed({Value((num(element(p_11247, 0.0)) - r_11248)), Value((num(element(p_11247, 1.0)) - (r_11248 * 0.4))), add(element(p_11247, 0.0), Value(r_11248)), add(element(p_11247, 1.0), Value((r_11248 * 0.4)))})}; invoke(t8791, NM(2), SITE(5693), t8792, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 27910
Value w706(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11619 = c.fn->held_()[0];  Value h4_11628 = c[0]; 
return ({ const Value t10542[] = {base10_11619, h4_11628, Value(0.75)}; call(G.blend3_882, undefined, t10542, uint32_t(3)); });
}
// function 29917
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const double light4_12244 = num(c.fn->held_()[0]);  Value v_12248 = c[0]; 
return ({ const Value t12594[] = {Value(255.0), Value((num(v_12248) * light4_12244))}; call(G.min6_1042, undefined, t12594, uint32_t(2)); });
}
// function 30162
Value w802(const Call& c) { (void)c;   const Value far7_12352 = c.fn->held_()[0]; const Value i_12335 = c.fn->held_()[1];  Value X_12373 = c[0]; 
return Value((num(f798(X_12373, i_12335)) - 0.2));
}
// r 30291
Value w826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12488 = c.fn->held_()[0];  Value n3_12509 = c[0]; 
return ({ const Value t12939[] = {({ const Value t12940 = get(i_12488, NM(106), SITE(8299)); truthy(t12940) ? t12940 : Value(1.0); }), n3_12509}; call(G.hash_226, undefined, t12939, uint32_t(2)); });
}
// function 31064
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12728 = c.fn->held_()[0]; const Value X_12736 = c.fn->held_()[1]; const double T4_12733 = num(c.fn->held_()[2]); const Value Y_12737 = c.fn->held_()[3];  const Value t13520 = listOf(c[0]); Value a2_12761 = element(t13520, 0.0); Value b_12762 = element(t13520, 1.0); Value e_12763 = element(t13520, 2.0); Value f3_12764 = element(t13520, 3.0); Value deep4_12765 = element(t13520, 4.0); Value j_12766 = c[1]; 
if (less(deep4_12765, Value(2.0), 1)) {
return undefined;
}
{ double v_12767 = 0.0;
for (; (v_12767 < 5.0); (v_12767 = (v_12767 + 1.0))) {
{
double u_12768 = (0.25 + (0.75 * num(({ const Value t13522[] = {j_12766, Value(v_12767), Value(5.0)}; call(G.hash_226, undefined, t13522, uint32_t(3)); })))); double A3_12769 = ({ double t13526 = ({ double t13523 = (num(f3_12764) - num(b_12762)); std::atan2(t13523, (num(e_12763) - num(a2_12761))); }); (t13526 + ({ double t13525 = (truthy(double(i32(v_12767) & i32(1.0))) ? 1.0 : (-1.0)); (t13525 * (0.35 + (0.5 * num(({ const Value t13524[] = {j_12766, Value(v_12767), Value(6.0)}; call(G.hash_226, undefined, t13524, uint32_t(3)); }))))); })); }); double R3_12770 = (0.035 + (0.045 * num(({ const Value t13527[] = {j_12766, Value(v_12767), Value(7.0)}; call(G.hash_226, undefined, t13527, uint32_t(3)); })))); Value p_12771 = add(a2_12761, Value(((num(e_12763) - num(a2_12761)) * u_12768))); Value w2_12772 = add(b_12762, Value(((num(f3_12764) - num(b_12762)) * u_12768)));
(void)({ const Value t13528 = c2_12728; ({ const Value t13529[] = {add(X_12736, Value((num(p_12771) * T4_12733))), Value((num(Y_12737) - (num(w2_12772) * T4_12733)))}; invoke(t13528, NM(166), SITE(8701), t13529, uint32_t(2)); }); });
(void)({ const Value t13530 = c2_12728; ({ const Value t13531[] = {add(X_12736, Value((num(add(p_12771, Value((std::cos(A3_12769) * R3_12770)))) * T4_12733))), Value((num(Y_12737) - (num(add(w2_12772, Value((std::sin(A3_12769) * R3_12770)))) * T4_12733)))}; invoke(t13530, NM(165), SITE(8702), t13531, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 32087
Value w1000(const Call& c) { (void)c;     Value S37_13078 = c[0]; 
return ({ Obj* t15278 = object(5); copyInto(t15278, ({ const Value t15279 = S37_13078; ({ const Value t15280[] = {TX(672)}; invoke(t15279, NM(909), SITE(9765), t15280, uint32_t(1)); }); })); t15278->put(NM(143), Value(2.0)); t15278->put(NM(144), TX(1023)); t15278->put(NM(667), Value(1.0)); t15278->put(NM(653), TX(1024)); Value{t15278}; });
}
// function 32318
Value w1047(const Call& c) { (void)c;   Box* i_13170 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_13171 = c[0]; 
return ({ const Value t15828 = a2_13171; ({ const Value t15829[] = {(truthy(Jmod(num(i_13170->v), 2.0)) ? TX(974) : TX(973)), Value(8.0)}; invoke(t15828, NM(922), SITE(10143), t15829, uint32_t(2)); }); });
}
// function 32364
Value w1052(const Call& c) { (void)c;     Value q2_13184 = c[0]; 
return Value(({ const bool t15921 = true; set(q2_13184, NM(928), Value(t15921), SITE(10213)); t15921; }));
}
// function 33117
Value w1166(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0]; const Value n3_13415 = c.fn->held_()[1];  Value a2_13435 = c[0]; Value i_13436 = c[1]; 
(void)({ const bool t17732 = false; set(a2_13435, NM(952), Value(t17732), SITE(11402)); t17732; });
(void)({ const double t17733 = (num(D9_13411) - (num(i_13436) * 0.6)); set(a2_13435, NM(7), Value(t17733), SITE(11403)); t17733; });
(void)({ const Value t17734 = get(G.Z_1127, NM(111), SITE(11404)); set(a2_13435, NM(108), t17734, SITE(11405)); t17734; });
(void)({ const Value t17736 = (truthy(({ const Value t17735 = i_13436; truthy(t17735) ? t17735 : Value(equal(n3_13415, Value(1.0))); })) ? TX(1142) : TX(1138)); set(a2_13435, NM(57), t17736, SITE(11406)); t17736; });
(void)({ const double t17737 = (-1.0); set(a2_13435, NM(114), Value(t17737), SITE(11407)); t17737; });
return undefined;
}
// function 36437
Value w1399(const Call& c) { (void)c;   const Value S37_14114 = c.fn->held_()[0];  Value a2_14121 = c[0]; 
return ({ const Value t22384 = a2_14121; ({ const Value t22385[] = {({ const Value t22386 = S37_14114; ({ const Value t22387[] = {TX(959), TX(816), TX(762), TX(790)}; invoke(t22386, NM(919), SITE(14458), t22387, uint32_t(4)); }); }), Value(2.6)}; invoke(t22384, NM(922), SITE(14459), t22385, uint32_t(2)); }); });
}
// neck 39401
Value f1502(double T4_14553, Value q2_14501, Value o_14500, Value c2_14495) { 
double L3_14554 = (({ Value t23838 = get(q2_14501, NM(1001), SITE(15570)); (num(t23838) - num(element(get(q2_14501, NM(221), SITE(15571)), 1.0))); }) * 0.96); Value e_14555 = ({ const Value t23839 = get(o_14500, NM(761), SITE(15572)); truthy(t23839) ? t23839 : Value(0.0); }); Value a2_14556 = (truthy(get(q2_14501, NM(344), SITE(15573))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14554 * 0.12))}), listed({Value(0.1), Value((L3_14554 * 0.55))}), listed({Value(0.14), Value((L3_14554 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14554 * 0.22))}), listed({Value(0.1), Value((L3_14554 * 0.62))}), listed({Value(0.16), Value(L3_14554)})}));
(void)({ const Value t23840 = c2_14495; invoke(t23840, NM(159), SITE(15574), nullptr, uint32_t(0)); });
(void)({ const Value t23841 = c2_14495; ({ Arr* t23842 = array(1); spread(t23842, element(a2_14556, 0.0)); const Value t23842r = invoke(t23841, NM(166), SITE(15575), t23842->a, uint32_t(t23842->n)); keep(t23842); t23842r; }); });
if (truthy(({ const bool t23843 = less(e_14555, Value(0.5), 1); !t23843 ? Value(t23843) : get(q2_14501, NM(344), SITE(15576)); }))) {
{
(void)({ const Value t23844 = c2_14495; ({ const Value t23845[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_14501, NM(221), SITE(15577)), 1.0))) + 0.14))}; invoke(t23844, NM(213), SITE(15578), t23845, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23846 = c2_14495; ({ const Value t23847[] = {element(element(a2_14556, 1.0), 0.0), element(element(a2_14556, 1.0), 1.0), element(element(a2_14556, 2.0), 0.0), element(element(a2_14556, 2.0), 1.0)}; invoke(t23846, NM(212), SITE(15579), t23847, uint32_t(4)); }); });
(void)({ const Value t23848 = c2_14495; ({ const Value t23849[] = {Value((num(element(element(a2_14556, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_14556, 3.0), 1.0)) * 0.86)), element(element(a2_14556, 3.0), 0.0), element(element(a2_14556, 3.0), 1.0)}; invoke(t23848, NM(212), SITE(15580), t23849, uint32_t(4)); }); });
}
}
(void)({ const double t23850 = T4_14553; set(c2_14495, NM(162), Value(t23850), SITE(15581)); t23850; });
(void)({ const Value t23851 = c2_14495; invoke(t23851, NM(163), SITE(15582), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23852 = less(e_14555, Value(0.5), 1); !t23852 ? Value(t23852) : get(q2_14501, NM(344), SITE(15584)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_14501, NM(221), SITE(15583)), 1.0))) + 0.1))}) : element(a2_14556, 3.0));
}
// function 41732
Value w1557(const Call& c) { (void)c;     Value q2_15090 = c[0]; 
return element(q2_15090, 0.0);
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
// function 45872
Value w1688(const Call& c) { Globals& G = *now_; (void)c;   const Value o_15568 = c.fn->held_()[0]; const Value ctx_15563 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin_15577 = num(c.fn->held_()[3]);  Value w_15926 = c[0]; Value n3_15927 = c[1]; 
if (truthy(({ const bool t27464 = (less(n3_15927, Value(0.0), 1) && equal(n3_15927, get(o_15568, NM(1122), SITE(18219)))); t27464 ? Value(t27464) : ({ Value t27461; t27461 = ({ const Value t27462 = get(o_15568, NM(854), SITE(18220)); if (t27462.none()) goto L27460; ({ const Value t27463[] = {n3_15927}; invoke(t27462, NM(277), SITE(18221), t27463, uint32_t(1)); }); }); L27460: t27461; }); }))) {
return undefined;
}
double R3_15928 = (num(get(w_15926, NM(126), SITE(18222))) * 100.0); Value g_15929 = ({ const Value t27465 = ctx_15563; ({ const Value t27466[] = {Value(0.0), Value((2.0 * R3_15928)), Value(0.0), Value((R3_15928 * 0.55))}; invoke(t27465, NM(265), SITE(18223), t27466, uint32_t(4)); }); });
(void)({ const Value t27467 = g_15929; ({ const Value t27468[] = {Value(0.0), TX(1587)}; invoke(t27467, NM(43), SITE(18224), t27468, uint32_t(2)); }); });
(void)({ const Value t27469 = g_15929; ({ const Value t27470[] = {Value(0.3), TX(1588)}; invoke(t27469, NM(43), SITE(18225), t27470, uint32_t(2)); }); });
(void)({ const Value t27471 = g_15929; ({ const Value t27472[] = {Value(0.6), TX(1589)}; invoke(t27471, NM(43), SITE(18226), t27472, uint32_t(2)); }); });
(void)({ const Value t27473 = g_15929; ({ const Value t27474[] = {Value(1.0), TX(1590)}; invoke(t27473, NM(43), SITE(18227), t27474, uint32_t(2)); }); });
(void)({ const Value t27475 = ctx_15563; invoke(t27475, NM(159), SITE(18228), nullptr, uint32_t(0)); });
(void)({ const Value t27476 = ctx_15563; ({ const Value t27477[] = {Value((num(get(w_15926, NM(7), SITE(18229))) * 100.0)), Value(R3_15928), Value(R3_15928), Value(0.0), Value(G.TAU22_1286)}; invoke(t27476, NM(175), SITE(18230), t27477, uint32_t(5)); }); });
(void)({ const double t27478 = (num(base10_15591) * fin_15577); set(ctx_15563, NM(45), Value(t27478), SITE(18231)); t27478; });
(void)({ const Value t27479 = g_15929; set(ctx_15563, NM(25), t27479, SITE(18232)); t27479; });
(void)({ const double t27481 = ({ double t27480 = (num(base10_15591) * fin_15577); (t27480 * (truthy(get(o_15568, NM(1034), SITE(18233))) ? 0.5 : 1.0)); }); set(ctx_15563, NM(45), Value(t27481), SITE(18234)); t27481; });
(void)({ const Value t27482 = ctx_15563; invoke(t27482, NM(161), SITE(18235), nullptr, uint32_t(0)); });
return undefined;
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
// function 52527
Value w1816(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value c2_17132 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2]; const Value PX_17136 = c.fn->held_()[3]; const Value z_17142 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  Value X_17329 = c[0]; Value t_17330 = c[1]; Value i_17331 = c[2]; 
double v_17332 = ({ double t30025 = (num(t_17330) - 0.8); (t30025 * Jpow(num(({ const Value t30024[] = {sd_17153, Value(1062.0), i_17331}; call(G.hash_226, undefined, t30024, uint32_t(3)); })), 1.6)); }); double r_17333 = (0.14 + (0.26 * num(({ const Value t30026[] = {sd_17153, Value(1063.0), i_17331}; call(G.hash_226, undefined, t30026, uint32_t(3)); })))); const Value t30027 = listOf(f1808(X_17329, Value(v_17332), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17334 = element(t30027, 0.0); Value y_17335 = element(t30027, 1.0);
{ double e_17336 = (-2.0);
for (; (e_17336 <= 2.0); (e_17336 = (e_17336 + 1.0))) {
{
(void)({ const Value t30029 = c2_17132; ({ const Value t30030[] = {add(x_17334, Value(((((e_17336 * 0.35) - 0.1) * r_17333) * num(m3_17143)))), y_17335}; invoke(t30029, NM(166), SITE(19462), t30030, uint32_t(2)); }); });
(void)({ const Value t30031 = c2_17132; ({ const Value t30032[] = {add(x_17334, Value((((e_17336 * 0.62) * r_17333) * num(m3_17143)))), Value((num(y_17335) - (((1.1 - ({ double t30033 = (0.16 * e_17336); (t30033 * e_17336); })) * r_17333) * num(m3_17143))))}; invoke(t30031, NM(165), SITE(19463), t30032, uint32_t(2)); }); });
(void)({ const Value t30034 = c2_17132; ({ const Value t30035[] = {add(x_17334, Value(((((e_17336 * 0.35) + 0.1) * r_17333) * num(m3_17143)))), y_17335}; invoke(t30034, NM(165), SITE(19464), t30035, uint32_t(2)); }); });
}
} }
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
// some2 53219
Value f1881(Value f3_17819, bool uniform_17742, Value Q2_17733, Value M7_17734) { 
return (uniform_17742 ? ({ const Value t30791[] = {element(Q2_17733, 0.0)}; call(f3_17819, undefined, t30791, uint32_t(1)); }) : ({ const Value t30792 = Q2_17733; ({ const Value t30793[] = {Value(function(w1882, "", 2, {M7_17734, f3_17819}, 2))}; invoke(t30792, NM(55), SITE(20026), t30793, uint32_t(1)); }); }));
}
// function 53225
Value w1886(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17827 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q2_17733, i_17827), NM(1307), SITE(20029)))) * 0.9)));
}
// function 53228
Value w1893(const Call& c) { (void)c;   Box* l_17833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17835 = c[0]; 
return Value(({ Value t30806 = get(q2_17835, NM(235), SITE(20034)); less(t30806, add(l_17833->v, Value(0.55)), 1); }));
}
// function 53327
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17901 = c.fn->held_()[0];  Value i_17909 = c[0]; 
return ({ const Value t30856[] = {element(get(R3_17901, NM(1154), SITE(20074)), i_17909)}; call(G.farOf_240, undefined, t30856, uint32_t(1)); });
}
// at14 57240
Value f2089(Value X2_19787, Box* PX_18609, Value z_19773, Box* PY_18610, Value world_18575, Box* land_18591, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X2_19787, z_19773, carX_18604, s2_18596, f3_18594, dz_18586), Value((less(z_19773, Value(52.0), 0) ? f2217(({ const Value t36216 = world_18575; ({ const Value t36217[] = {X2_19787}; invoke(t36216, NM(40), SITE(23222), t36217, uint32_t(1)); }); }), z_19773, yh_18606, H0_18603, f3_18594, dz_18586) : (f2217(({ const Value t36218 = land_18591->v; ({ const Value t36219[] = {X2_19787, z_19773}; invoke(t36218, NM(53), SITE(23223), t36219, uint32_t(2)); }); }), z_19773, yh_18606, H0_18603, f3_18594, dz_18586) + 1.0)))});
}
Value w2089(const Call& c) { (void)c; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19773 = c.fn->held_()[1]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2089(c[0], PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); }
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
// dim12 58480
Value f2181(Value q2_20432, double kin4_20417, Box* tone3_18672, Value z_20413, Box* L3_18630, Value o_20412, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
Value p_20433 = ({ const Value t37859[] = {({ const Value t37860[] = {Value(kin4_20417), ({ Value t37864 = (less(z_20413, Value(52.0), 1) ? z_20413 : Value(0.0)); f2236(t37864, ({ const Value t37861 = L3_18630->v; ({ const Value t37862[] = {({ const Value t37863[] = {q2_20432}; call(G.hex3_1627, undefined, t37863, uint32_t(1)); })}; invoke(t37861, NM(267), SITE(24236), t37862, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), ({ const Value t37865[] = {q2_20432}; call(G.hex3_1627, undefined, t37865, uint32_t(1)); })}; call(G.den_294, undefined, t37860, uint32_t(3)); }), G.BLACK7_1705, Value((less(z_20413, Value(52.0), 1) ? 0.15 : (truthy(get(o_20412, NM(1460), SITE(24237))) ? 0.1 : 0.24)))}; call(G.mixc2_1629, undefined, t37859, uint32_t(3)); });
return (truthy(({ const Value t37870 = get(o_20412, NM(314), SITE(24240)); !truthy(t37870) ? t37870 : Value(less(get(L3_18630->v, NM(203), SITE(24241)), Value(0.01), 1)); })) ? ({ const Value t37866[] = {p_20433, ({ const Value t37867[] = {({ const Value t37868[] = {q2_20432}; call(G.hex3_1627, undefined, t37868, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1059, undefined, t37867, uint32_t(2)); }), Value(({ double t37869 = (0.75 * num(get(o_20412, NM(314), SITE(24238)))); (t37869 * num(get(L3_18630->v, NM(203), SITE(24239)))); }))}; call(G.mixc2_1629, undefined, t37866, uint32_t(3)); }) : p_20433);
}
// keep 55046
Value w2242(const Call& c) { (void)c;   Box* K_20759 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_20762 = c[0]; Value x_20763 = c[1]; Value y_20764 = c[2]; Value m3_20765 = c[3]; Value b_20766 = c[4]; Value f4_20767 = c[5]; Value mk_20768 = c[6]; 
return ({ const Value t38568[] = {K_20759->v, ({ Value t38570; t38570 = ({ const Value t38571 = mk_20768; if (t38571.none()) goto L38569; ({ const Value t38572[] = {K_20759->v}; call(t38571, undefined, t38572, uint32_t(1)); }); }); L38569: t38570; })}; call(f4_20767, undefined, t38568, uint32_t(2)); });
}
// function 55551
Value w2274(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_20901 = c[0]; 
Value X_20902 = ({ Value t38794 = get(i_20901, NM(77), SITE(24753)); f2216(t38794, get(i_20901, NM(108), SITE(24754)), carX_18604, s2_18596, f3_18594, dz_18586); }); double far7_20903 = Jmax(260.0, ({ double t38799 = (num(add(Value(150.0), ({ const Value t38798 = ({ Value t38796; t38796 = ({ const Value t38797 = get(get(world_18575, NM(78), SITE(24755)), NM(1494), SITE(24756)); if (t38797.none()) goto L38795; element(t38797, get(i_20901, NM(85), SITE(24757))); }); L38795: t38796; }); truthy(t38798) ? t38798 : Value(0.0); }))) * num(f3_18594->v)); (t38799 / num(add(get(i_20901, NM(108), SITE(24758)), dz_18586->v))); }));
return Value(((less(X_20902, Value((num(get(box10_18574, NM(7), SITE(24759))) - far7_20903)), 1) && less(X_20902, add(right_18608->v, Value(far7_20903)), 0)) || ({ double t38804 = std::fabs((num(get(i_20901, NM(77), SITE(24760))) - num(s2_18596->v))); less(Value(t38804), (equal(get(i_20901, NM(85), SITE(24764)), TX(1782)) ? Value(3200.0) : ({ const Value t38803 = ({ Value t38801; t38801 = ({ const Value t38802 = get(get(world_18575, NM(78), SITE(24761)), NM(1494), SITE(24762)); if (t38802.none()) goto L38800; element(t38802, get(i_20901, NM(85), SITE(24763))); }); L38800: t38801; }); truthy(t38803) ? t38803 : Value(0.0); })), 0); })));
}
// hot3 58138
double f2314(Value X_21123, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* own8_18581, Box* highK_18641) { Globals& G = *now_; 
return (truthy(lamps3_18643->v) ? ({ double t38942 = Jmin(1.3, ({ double t38940 = ({ double t38938 = (num(lampK_18640->v) * (0.25 + (0.75 * num(glare_18647->v)))); (t38938 * std::exp(((-Jmax(0.0, ((num(X_21123) - num(own8_18581->v)) - 3.0))) / 70.0))); }); (t38940 + ({ double t38939 = (0.6 * num(highK_18641->v)); (t38939 * std::exp(((-Jmax(0.0, ((num(X_21123) - num(own8_18581->v)) - 3.0))) / 130.0))); })); })); (t38942 * num(({ const Value t38941[] = {Value((num(X_21123) - num(own8_18581->v))), Value(2.2), Value(7.0)}; call(G.ease_225, undefined, t38941, uint32_t(3)); }))); }) : 0.0);
}
Value w2314(const Call& c) { (void)c; Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2314(c[0], lamps3_18643, lampK_18640, glare_18647, own8_18581, highK_18641)); }
// dim12 62042
Value f2396(Value v_21550, Value K_21538, Value L3_21545) { 
return ({ const Value t39823 = K_21538; ({ const Value t39824[] = {({ const Value t39825 = K_21538; ({ const Value t39826[] = {({ const Value t39827 = K_21538; ({ const Value t39828[] = {({ const Value t39829 = L3_21545; ({ const Value t39830[] = {v_21550}; invoke(t39829, NM(267), SITE(25520), t39830, uint32_t(1)); }); }), get(L3_21545, NM(78), SITE(25521)), Value(0.1)}; invoke(t39827, NM(234), SITE(25522), t39828, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_21545, NM(203), SITE(25523)))))}; invoke(t39825, NM(234), SITE(25524), t39826, uint32_t(3)); }); })}; invoke(t39823, NM(233), SITE(25525), t39824, uint32_t(1)); }); });
}
Value w2396(const Call& c) { (void)c; const Value K_21538 = c.fn->held_()[0]; const Value L3_21545 = c.fn->held_()[1]; return Value(f2396(c[0], K_21538, L3_21545)); }
// function 62597
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const double X_21815 = num(c.fn->held_()[0]);  Value q2_21816 = c[0]; Value i_21817 = c[1]; 
return Value(Jmin(num(q2_21816), num(({ const Value t40313[] = {Value(({ double t40315 = (num(get(i_21817, NM(77), SITE(25840))) - X_21815); Jmax(t40315, (X_21815 - num(({ const Value t40314 = get(i_21817, NM(75), SITE(25841)); truthy(t40314) ? t40314 : get(i_21817, NM(77), SITE(25842)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_225, undefined, t40313, uint32_t(3)); }))));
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
// function 75673
Value w2802(const Call& c) { (void)c;     Value q2_24619 = c[0]; 
return ({ const Value t46298 = get(q2_24619, NM(1570), SITE(29453)); truthy(t46298) ? t46298 : Value(0.0); });
}
// function 75802
Value w2811(const Call& c) { (void)c;   const double w_24670 = num(c.fn->held_()[0]);  Value __24686 = c[0]; Value e_24687 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24687) * (w_24670 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_24687) * (w_24670 - 0.6)) / 7.0))), Value(4.55)})});
}
// kiosk 88804
Value w3036(const Call& c) { (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]); const Value kiosk2_26698 = c.fn->held_()[3];  Value k_26730 = c[0]; 
return ({ const Value t50978 = U2_26692; ({ const Value t50979[] = {TX(2110), Value(X_26694), Value(z_26695), Value(3.0), Value(3.0), k_26730, kiosk2_26698}; invoke(t50978, NM(936), SITE(32059), t50979, uint32_t(7)); }); });
}
// r 88945
Value f3046(double n3_26815, Value Q2_26800, Value z_26801, Box* i_26809) { Globals& G = *now_; 
return ({ const Value t51183[] = {get(Q2_26800, NM(106), SITE(32209)), Value((7120.0 + n3_26815)), Value(double(i32(num(z_26801)) | i32(0.0))), i_26809->v}; call(G.hash_226, undefined, t51183, uint32_t(4)); });
}
// cut3 90393
Value f3204(Value p_27828, Value q2_27829, double near13_27815) { 
if ((less(element(p_27828, 1.0), Value(near13_27815), 0) && less(element(q2_27829, 1.0), Value(near13_27815), 0))) {
return null;
}
if ((less(element(p_27828, 1.0), Value(near13_27815), 3) && less(element(q2_27829, 1.0), Value(near13_27815), 3))) {
return listed({p_27828, q2_27829});
}
double u_27830 = ({ double t53803 = (near13_27815 - num(element(p_27828, 1.0))); (t53803 / ({ Value t53802 = element(q2_27829, 1.0); (num(t53802) - num(element(p_27828, 1.0))); })); }); Value m3_27831 = ({ const Value t53804 = p_27828; ({ const Value t53805[] = {Value(function(w3205, "", 2, {q2_27829, Value(u_27830)}, 2))}; invoke(t53804, NM(16), SITE(33793), t53805, uint32_t(1)); }); });
return (less(element(p_27828, 1.0), Value(near13_27815), 0) ? listed({m3_27831, q2_27829}) : listed({p_27828, m3_27831}));
}
// folk 91623
Value f3292(Value q2_28515, double i_28516) { 
(void)({ const Value t55115 = q2_28515; Value t55114 = get(t55115, NM(125), SITE(34592)); if (!truthy(t55114)) { t55114 = Value(array()); set(t55115, NM(125), t55114, SITE(34593)); } t55114; });
return ({ const Value t55117 = get(q2_28515, NM(125), SITE(34594)); const Value t55118 = Value(i_28516); Value t55116 = element(t55117, t55118); if (!truthy(t55116)) { t55116 = ({ const Value t55119 = Value(function(w3293, "", 0, {q2_28515, Value(i_28516)}, 2)); call(t55119, undefined, nullptr, uint32_t(0)); }); put(t55117, t55118, t55116); } t55116; });
}
// paint 91690
Value w3300(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28576 = c.fn->held_()[0]; const double sd_28578 = num(c.fn->held_()[1]); const Value q2_28568 = c.fn->held_()[2]; Box* i_28570 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_28579 = c[0]; 
(void)({ const Value t55233 = G.PANEL_2827; const Value t55234 = element(t55233, k_28576); ({ const Value t55235[] = {B12_28579, Value(12.0), Value(G.H3_2808), Value(sd_28578)}; call(t55234, t55233, t55235, uint32_t(4)); }); });
if ((equal(k_28576, TX(2187)) || equal(k_28576, TX(2186)))) {
(void)({ const Value t55236[] = {B12_28579, Value(function(w3301, "", 1, {q2_28568, Value(reinterpret_cast<uint64_t>(i_28570), 0), k_28576}, 2))}; call(G.onto3_2837, undefined, t55236, uint32_t(2)); });
}
return undefined;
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
// function 95974
Value w3534(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30310 = c.fn->held_()[0];  Value X_30314 = c[0]; 
return ({ Value t59210; t59210 = ({ const Value t59212 = ({ const Value t59211[] = {K_30310, X_30314}; call(G.lookAt2_3022, undefined, t59211, uint32_t(2)); }); if (t59212.none()) goto L59209; get(t59212, NM(91), SITE(36885)); }); L59209: t59210; });
}
// r 96179
Value f3556(double n3_30429, double s2_30414) { Globals& G = *now_; 
return ({ const Value t59507[] = {Value(s2_30414), Value(n3_30429), Value(61.0)}; call(G.hash_226, undefined, t59507, uint32_t(3)); });
}
// function 100997
Value w3672(const Call& c) { (void)c;   const double sun_31398 = num(c.fn->held_()[0]); Box* e_31394 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_31395 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_31370 = c.fn->held_()[3];  Value v_31401 = c[0]; 
return Value(({ double t62028 = (num(v_31401) * sun_31398); (t62028 * (0.94 + (0.12 * num(({ Value t62027 = add(Value(30.0), e_31394->v); f3669(t62027, i_31395->v, seed2_31370); }))))); }));
}
// lo 101349
double f3699(Value p_31659) { 
return ((-num(get(p_31659, NM(1665), SITE(38454)))) - 0.5);
}
Value w3699(const Call& c) { (void)c;  return Value(f3699(c[0])); }
// wall4 101973
Value f3735(Value p_31934, Value e_31935) { 
return (less(e_31935, Value(0.0), 0) ? Value(((-num(get(p_31934, NM(1665), SITE(38836)))) - 1.0)) : add(get(p_31934, NM(1666), SITE(38837)), Value(1.0)));
}
// block7 101974
double f3738(double s2_31938, Value t_31890, Value K_31894) { 
return std::floor(({ double t63275 = (s2_31938 - num(get(t_31890, NM(77), SITE(38839)))); (t63275 / num(get(K_31894, NM(293), SITE(38840)))); }));
}
// bend3 102394
double f3786(Value z_32394, double turn5_32387) { Globals& G = *now_; 
return (less(z_32394, Value(60.0), 1) ? (((turn5_32387 * 9.0) * std::sin((std::log(num(z_32394)) * 3.4))) * num(({ const Value t63543[] = {z_32394, Value(60.0), Value(140.0)}; call(G.ease_225, undefined, t63543, uint32_t(3)); }))) : 0.0);
}
// function 105447
Value w3917(const Call& c) { (void)c;     Value q2_33372 = c[0]; 
return Value(equal(Value(kindOf(element(q2_33372, 0.0))), TX(100)));
}
// function 107397
Value w3951(const Call& c) { (void)c;     Value q2_33547 = c[0]; 
return get(q2_33547, NM(96), SITE(40423));
}
// U2 107539
Value f3961(Value x_33586, Value y_33587, Value card3_33567, double W8_33576, double T4_33577) { 
return listed({Value(((num(x_33586) - num(get(card3_33567, NM(222), SITE(40616)))) / W8_33576)), Value(((num(get(card3_33567, NM(225), SITE(40617))) - num(y_33587)) / T4_33577))});
}
Value w3961(const Call& c) { (void)c; const Value card3_33567 = c.fn->held_()[0]; const double W8_33576 = num(c.fn->held_()[1]); const double T4_33577 = num(c.fn->held_()[2]); return Value(f3961(c[0], c[1], card3_33567, W8_33576, T4_33577)); }
// function 107555
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_33609 = c.fn->held_()[0]; const Value ys_33626 = c.fn->held_()[1];  Value y_33640 = c[0]; Value i_33641 = c[1]; 
return listed({y_33640, ({ const Value t65976 = ({ const Value t65975[] = {get(r4_33609, NM(221), SITE(40674)), (equal(i_33641, Value(0.0)) ? add(get(r4_33609, NM(224), SITE(40675)), Value(0.02)) : (equal(i_33641, Value((num(lengthOf(ys_33626, SITE(40677))) - 1.0))) ? Value((num(get(r4_33609, NM(225), SITE(40676))) - 0.02)) : y_33640))}; call(G.span5_3406, undefined, t65975, uint32_t(2)); }); truthy(t65976) ? t65976 : listed({get(r4_33609, NM(222), SITE(40678)), get(r4_33609, NM(223), SITE(40679))}); })});
}
// fan3 107633
Value f3994(Value l_33765, double k_33766, Value c2_33767, Value n3_33768, Value uv_33769, Value w_33770, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
{ double i_33771 = 1.0;
for (; ({ double t66086 = (i_33771 + 1.0); less(Value(t66086), lengthOf(l_33765, SITE(40736)), 0); }); (i_33771 = (i_33771 + 1.0))) {
for (Walk t66087(listed({element(l_33765, 0.0), element(l_33765, i_33771), element(l_33765, (i_33771 + 1.0))})); t66087.next();) { Value q2_33772 = t66087.now();
(void)({ const Value t66088 = V3_33570; ({ const Value t66089[] = {({ Arr* t66090 = array(1); spread(t66090, q2_33772); const Value t66090r = call(at14_33594->v, undefined, t66090->a, uint32_t(t66090->n)); keep(t66090); t66090r; }), (truthy(uv_33769) ? ({ Arr* t66091 = array(1); spread(t66091, q2_33772); const Value t66091r = call(uv_33769, undefined, t66091->a, uint32_t(t66091->n)); keep(t66091); t66091r; }) : G.NIL_3432), c2_33767, Value(k_33766), n3_33768, w_33770}; invoke(t66088, NM(448), SITE(40737), t66089, uint32_t(6)); }); });
}
} }
return undefined;
}
// s2 110009
Value f4247(double k_35308, double y_35309, Value e_35302, Value dx_35304, double r_35306, Value dz_35305) { 
return listed({({ Value t68696 = element(e_35302, 0.0); add(t68696, Value(((num(dx_35304) * k_35308) * r_35306))); }), add(element(e_35302, 1.0), Value(y_35309)), ({ Value t68697 = element(e_35302, 2.0); add(t68697, Value(((num(dz_35305) * k_35308) * r_35306))); })});
}
// W8 110244
Value f4284(double i2_35551, double j_35552, double s0_35498, Value l_35510, Value P14_35493, Value N8_35542) { 
return listed({Value((f4282(i2_35551, s0_35498, l_35510, P14_35493) * 0.9)), Value((num(f4283(i2_35551, j_35552, l_35510, N8_35542)) * 1.5))});
}
// W8 110276
Value f4301(Value p_35633, Value z_35634, Value S03_35577) { 
return listed({Value((num(({ double t69139 = Jmod(num(S03_35577), 4000.0); add(Value(t69139), get(p_35633, NM(77), SITE(42844))); })) - num(S03_35577))), z_35634});
}
// function 112755
Value w4327(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35764 = c.fn->held_()[0]; const double k_35767 = num(c.fn->held_()[1]);  Value e_35771 = c[0]; Value j_35772 = c[1]; 
return ({ const Value t69229[] = {e_35771, element(get(r_35764, NM(115), SITE(42892)), j_35772), Value(k_35767)}; call(G.mix3_223, undefined, t69229, uint32_t(3)); });
}
// function 112980
Value w4367(const Call& c) { (void)c;   const Value n3_36025 = c.fn->held_()[0]; const Value K_36003 = c.fn->held_()[1]; const double back5_36005 = num(c.fn->held_()[2]);  Value w_36026 = c[0]; 
return made(SHAPE(643), {Value(((num(({ Value t69557 = (truthy(n3_36025) ? element(get(element(get(K_36003, NM(531), SITE(43100)), 0.0), NM(436), SITE(43101)), 0.0) : Value(0.0)); add(t69557, element(w_36026, 0.0)); })) * 100.0) - back5_36005)), Value((num(element(w_36026, 1.0)) * 100.0))});
}
// uR 113308
Value f4421(Value x_36317, Value y_36318, Value r_36319, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return listed({Value((((tw_36116 / 2.0) + (num(x_36317) * kE_36118)) / S37_36106)), Value((({ double t70641 = (((sideY_36115 + (num(r_36319) * th2_36117)) + th2_36117) - 2.0); (t70641 - (num(y_36318) * kE_36118)); }) / TT_36108))});
}
// us_ 113414
Value f4451(Value i_36473, Value ring6_36356) { 
return element(element(element(ring6_36356, i_36473), 0.0), 2.0);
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
// h4 132151
Value f4659(double e_37608, Value w_37589, Value side7_37606, Box* i_37602) { Globals& G = *now_; 
return ({ const Value t72609[] = {get(w_37589, NM(106), SITE(44616)), Value(((7900.0 + e_37608) + (less(side7_37606, Value(0.0), 1) ? 40.0 : 0.0))), i_37602->v}; call(G.hash_226, undefined, t72609, uint32_t(3)); });
}
// function 132152
Value w4660(const Call& c) { Globals& G = *now_; (void)c;   const double X_37603 = num(c.fn->held_()[0]);  Value q2_37609 = c[0]; 
return Value(({ double t72610 = std::fabs((num(get(q2_37609, NM(77), SITE(44617))) - X_37603)); (t72610 < (G.APART_323 + 8.0)); }));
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
// function 145962
Value w4788(const Call& c) { (void)c;   const Value was_38472 = c.fn->held_()[0];  Value q3_38479 = c[0]; 
return Value(({ Value t74425 = get(q3_38479, NM(1506), SITE(45794)); !equal(t74425, ({ Value t74423; t74423 = ({ const Value t74424 = was_38472; if (t74424.none()) goto L74422; get(t74424, NM(1506), SITE(45795)); }); L74422: t74423; })); }));
}
// function 146594
Value w4796(const Call& c) { (void)c;   const Value x_38496 = c.fn->held_()[0];  Value l2_38512 = c[0]; 
return get(({ const Value t74487 = x_38496; ({ const Value t74488[] = {l2_38512}; invoke(t74487, NM(26), SITE(45836), t74488, uint32_t(1)); }); }), NM(27), SITE(45837));
}
// fell 151313
Value f4819(Value s2_38685, Value c2_38686, Value where_38687, Box* stamp3_38577, Box* note2_38570) { Globals& G = *now_; 
Value D9_38688 = ({ Value t74683 = G.DOOMED_93; element(t74683, get(c2_38686, NM(1929), SITE(46089))); });
(void)({ const double t74684 = 0.0; put(c2_38686, get(D9_38688, NM(503), SITE(46090)), Value(t74684)); t74684; });
Value d_38689 = get(get(s2_38685, NM(1926), SITE(46091)), NM(1929), SITE(46092));
if (truthy(d_38689)) {
(void)({ const Value t74685 = global(NM(50), SITE(46093)); ({ const Value t74686[] = {d_38689, made(SHAPE(697), {TX(2753), add(({ const Value t74687[] = {s2_38685}; call(stamp3_38577->v, undefined, t74687, uint32_t(1)); }), Value(1.0))})}; invoke(t74685, NM(427), SITE(46094), t74686, uint32_t(2)); }); });
}
(void)({ const Value t74688[] = {s2_38685, ({ const Value t74689 = element(get(D9_38688, NM(1930), SITE(46095)), where_38687); truthy(t74689) ? t74689 : get(get(D9_38688, NM(1930), SITE(46096)), NM(412), SITE(46097)); }), TX(2754)}; call(note2_38570->v, undefined, t74688, uint32_t(3)); });
return get(D9_38688, NM(1931), SITE(46098));
}
Value w4819(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4819(c[0], c[1], c[2], stamp3_38577, note2_38570)); }
// function 151472
Value w4844(const Call& c) { (void)c;   const Value c2_38765 = c.fn->held_()[0]; const Value q2_38768 = c.fn->held_()[1]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_38764 = c.fn->held_()[3];  Value d_38774 = c[0]; 
return ({ const Value t74977 = ({ const Value t74972 = ({ const bool t74971 = (!equal(d_38774, c2_38765) && ({ Value t74969 = get(d_38774, NM(110), SITE(46383)); equal(t74969, get(q2_38768, NM(1840), SITE(46384))); })); !t74971 ? Value(t74971) : ({ const Value t74970[] = {s2_38764, d_38774}; call(ready7_38579->v, undefined, t74970, uint32_t(2)); }); }); !truthy(t74972) ? t74972 : Value(!truthy(get(d_38774, NM(1959), SITE(46385)))); }); !truthy(t74977) ? t74977 : Value(({ Value t74976 = ({ Value t74974; t74974 = ({ const Value t74975 = get(s2_38764, NM(1960), SITE(46386)); if (t74975.none()) goto L74973; get(t74975, NM(101), SITE(46387)); }); L74973: t74974; }); !equal(t74976, get(d_38774, NM(49), SITE(46388))); })); });
}
// standing 152646
Value w4968(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2];  Value s2_39123 = c[0]; Value o_39124 = c[1]; 
return ({ const Value t75817[] = {f4951(s2_39123, n3_38984, D9_38983), o_39124}; call(G.standing2_6762, undefined, t75817, uint32_t(2)); });
}
// function 152753
Value w4974(const Call& c) { (void)c;     Value d_39132 = c[0]; 
return ({ const Value t75884 = get(d_39132, NM(1318), SITE(47299)); truthy(t75884) ? t75884 : Value(0.3); });
}
// function 153280
Value w5024(const Call& c) { (void)c;     Value x_39336 = c[0]; 
return element(x_39336, 0.0);
}
// function 153472
Value w5045(const Call& c) { (void)c;   const Value s2_39385 = c.fn->held_()[0];  Value l_39397 = c[0]; 
return Value(({ Value t76771 = get(l_39397, NM(517), SITE(48021)); less(t76771, Value(Jmax(1200.0, num(get(s2_39385, NM(885), SITE(48022))))), 2); }));
}
// othersRun 154816
Value f5108(Value s2_39607, Value e_39608, Value mine5_39609) { Globals& G = *now_; 
Value l_39610 = get(e_39608, NM(2101), SITE(48719)); Value next3_39611 = Value(array());
{ double k_39612 = 0.0;
for (; ({ double t77513 = k_39612; less(Value(t77513), lengthOf(l_39610, SITE(48720)), 0); }); (void)(k_39612 = (k_39612 + 2.0))) {
{
Value x_39613 = element(l_39610, k_39612); Value y_39614 = element(l_39610, (k_39612 + 1.0));
if ((equal(x_39613, TX(2880)) || equal(y_39614, TX(2880)))) {
{
(void)({ const Value t77514 = next3_39611; ({ const Value t77515[] = {mine5_39609}; invoke(t77514, NM(2), SITE(48721), t77515, uint32_t(1)); }); });
continue;
}
}
Value w_39615 = (truthy(y_39614) ? f5112(s2_39607, e_39608, x_39613, y_39614) : x_39613);
if (equal(get(e_39608, NM(56), SITE(48722)), TX(528))) {
(void)({ const Value t77516[] = {s2_39607, e_39608, w_39615, Value(10.0)}; call(G.gain_4828, undefined, t77516, uint32_t(4)); });
}
(void)({ const Value t77517 = next3_39611; ({ const Value t77518[] = {w_39615}; invoke(t77517, NM(2), SITE(48723), t77518, uint32_t(1)); }); });
}
} }
return next3_39611;
}
// callAfter 154881
Value f5119(Value a2_39655, Value b_39656) { 

if (({ Value t77652 = f5120(b_39656); less(t77652, f5120(a2_39655), 1); })) {
return TX(3329);
}
if (truthy(({ const bool t77654 = (less(get(b_39656, NM(885), SITE(48890)), Value(0.0), 0) && less(get(a2_39655, NM(885), SITE(48891)), Value(0.0), 3)); t77654 ? Value(t77654) : ({ const Value t77653 = get(get(b_39656, NM(1926), SITE(48892)), NM(1931), SITE(48893)); !truthy(t77653) ? t77653 : Value(!truthy(get(get(a2_39655, NM(1926), SITE(48894)), NM(1931), SITE(48895)))); }); }))) {
return TX(3330);
}
if (truthy(({ const Value t77657 = ({ const Value t77656 = ({ const Value t77655 = get(a2_39655, NM(2035), SITE(48896)); !truthy(t77655) ? t77655 : Value(equal(get(get(a2_39655, NM(2035), SITE(48897)), NM(1756), SITE(48898)), TX(512))); }); !truthy(t77656) ? t77656 : f5121(b_39656); }); !truthy(t77657) ? t77657 : Value(less(get(get(b_39656, NM(2035), SITE(48899)), NM(2008), SITE(48900)), Value(1.0), 1)); }))) {
return TX(3331);
}

if ((({ Value t77658 = f5122(b_39656); less(t77658, f5122(a2_39655), 1); }) && !equal(({ Value t77660; t77660 = ({ const Value t77661 = get(b_39656, NM(2035), SITE(48901)); if (t77661.none()) goto L77659; get(t77661, NM(56), SITE(48902)); }); L77659: t77660; }), TX(3228)))) {
return TX(3332);
}
return null;
}
// function 155323
Value w5144(const Call& c) { (void)c;     Value x_39785 = c[0]; 
return ({ const Value t78385 = regex(TX(3502), ""); ({ const Value t78386[] = {x_39785}; invoke(t78385, NM(210), SITE(49698), t78386, uint32_t(1)); }); });
}
// function 155609
Value w5184(const Call& c) { (void)c;     Value x_39910 = c[0]; 
return ({ const Value t78983 = ({ Value t78979; t78979 = ({ const Value t78980 = get(x_39910, NM(1888), SITE(50249)); if (t78980.none()) goto L78978; lengthOf(t78980, SITE(50250)); }); L78978: t78979; }); !truthy(t78983) ? t78983 : ({ const Value t78981 = regex(TX(3657), ""); ({ const Value t78982[] = {get(x_39910, NM(854), SITE(50251))}; invoke(t78981, NM(210), SITE(50252), t78982, uint32_t(1)); }); }); });
}
// function 156660
Value w5259(const Call& c) { (void)c;   const Value u_40182 = c.fn->held_()[0]; const Value v_40183 = c.fn->held_()[1]; const Value n3_40185 = c.fn->held_()[2]; const Value s2_40132 = c.fn->held_()[3];  Value p3_40186 = c[0]; 
(void)({ const Value t79597 = p3_40186; ({ const Value t79598[] = {Value(0.0), Value(0.0), u_40182, v_40183, TX(3830)}; invoke(t79597, NM(126), SITE(50683), t79598, uint32_t(5)); }); });
(void)({ const Value t79599 = p3_40186; ({ const Value t79600[] = {Value(0.01), Value(0.014), Value((num(u_40182) - 0.02)), Value((num(v_40183) - 0.024)), element(listed({TX(3831), TX(3832), TX(3705)}), n3_40185), Value(0.0)}; invoke(t79599, NM(126), SITE(50684), t79600, uint32_t(6)); }); });
(void)({ const Value t79601 = p3_40186; ({ const Value t79602[] = {((equal(n3_40185, Value(0.0)) && !looseEqual(get(s2_40132, NM(2175), SITE(50686)), null)) ? get(s2_40132, NM(2175), SITE(50685)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_40185)), Value(0.05), Value(0.03), Value((truthy(n3_40185) ? 0.024 : 0.032)), made(SHAPE(829), {Value(1.0), Value(0.0)})}; invoke(t79601, NM(930), SITE(50687), t79602, uint32_t(5)); }); });
if ((!truthy(n3_40185) && !looseEqual(get(s2_40132, NM(2175), SITE(50688)), null))) {
{
(void)({ const Value t79603 = p3_40186; ({ const Value t79604[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3833), Value(0.016)}; invoke(t79603, NM(183), SITE(50689), t79604, uint32_t(3)); }); });
(void)({ const Value t79605 = p3_40186; ({ const Value t79606[] = {Value(0.035), Value(0.088), Value(0.011), TX(3834), Value(0.0)}; invoke(t79605, NM(112), SITE(50690), t79606, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157259
Value w5314(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40352 = c[0]; 
(void)({ const Value t79971 = p2_40352; ({ const Value t79972[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3909), Value(1.0), Value(0.015)}; invoke(t79971, NM(126), SITE(50948), t79972, uint32_t(7)); }); });
(void)({ const Value t79973 = p2_40352; ({ const Value t79974[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3912)}; invoke(t79973, NM(126), SITE(50949), t79974, uint32_t(5)); }); });
if (!equal(get(s2_40335, NM(2185), SITE(50950)), Value(1.0))) {
(void)({ const Value t79975 = p2_40352; ({ const Value t79976[] = {Value(0.09), Value(0.13), Value(function(w5315, "", 1, {}, 2)), Value((-0.75))}; invoke(t79975, NM(431), SITE(50951), t79976, uint32_t(4)); }); });
}
(void)({ const Value t79977 = p2_40352; ({ const Value t79978[] = {TX(3913), Value(0.15), Value(0.025), Value(0.05), TX(265)}; invoke(t79977, NM(122), SITE(50952), t79978, uint32_t(5)); }); });
return undefined;
}
// function 158094
Value w5394(const Call& c) { (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40635 = c[0]; 
(void)({ const Value t80612 = p2_40635; ({ const Value t80613[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t80612, NM(315), SITE(51289), t80613, uint32_t(3)); }); });
{ double r_40636 = 0.0;
for (; (r_40636 < 5.0); (r_40636 = (r_40636 + 1.0))) {
{ double c2_40637 = 0.0;
for (; ({ double t80616 = c2_40637; (t80616 < (6.0 - double(i32(r_40636) & i32(1.0)))); }); (c2_40637 = (c2_40637 + 1.0))) {
if (({ double t80619 = ({ double t80617 = (r_40636 * 6.0); (t80617 + c2_40637); }); (t80619 < (28.0 - num(({ const Value t80618 = get(s2_40532, NM(2070), SITE(51290)); truthy(t80618) ? t80618 : Value(0.0); })))); })) {
(void)({ const Value t80620 = p2_40635; ({ const Value t80621[] = {Value(({ double t80622 = (0.07 + (c2_40637 * 0.122)); (t80622 + (truthy(double(i32(r_40636) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_40636 * 0.105))), Value(0.058), ({ Value t80624 = listed({TX(4052), TX(4053), TX(4054)}); element(t80624, Jmod(({ double t80623 = r_40636; (t80623 + c2_40637); }), 3.0)); }), TX(4055), Value(0.014)}; invoke(t80620, NM(112), SITE(51291), t80621, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 158498
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40723 = truthy(c.fn->held_()[0]); const bool fresh4_40729 = truthy(c.fn->held_()[1]);  Value p2_40736 = c[0]; 
return (clu_40723 ? ({ const Value t80831[] = {p2_40736, made(SHAPE(851), {Value(fresh4_40729)})}; call(G.clutch_1518, undefined, t80831, uint32_t(2)); }) : ({ const Value t80832[] = {p2_40736}; call(G.gears_1555, undefined, t80832, uint32_t(1)); }));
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
// view 161111
Value w5649(const Call& c) { (void)c;   const Value P14_41421 = c.fn->held_()[0];  Value t_41429 = c[0]; 
return listed({add(get(P14_41421, NM(128), SITE(52484)), Value(0.3)), Value(1.15), Value(1.3)});
}
// x 161198
double f5681(Value t_41534, double hit2_41530) { 
return (less(t_41534, Value(hit2_41530), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41534) / hit2_41530)), 1.5)) : 0.0);
}
// caught 161230
Value f5694(Value c2_41558) { Globals& G = *now_; 
const Value t83049 = c2_41558; needObject(t83049); Value P14_41559 = get(t83049, NM(633), SITE(52657)); Value G16_41560 = get(t83049, NM(425), SITE(52658)); double hit2_41561 = 1.3; double len2_41564 = 13.6; Value d_41565 = ({ const Value t83050[] = {TX(4414), Value((num(get(G16_41560, NM(128), SITE(52659))) - 0.25)), made(SHAPE(922), {Value(4.0), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t83050, uint32_t(3)); });
(void)({ const Value t83059 = ({ const Value t83057 = ({ const Value t83055 = ({ const Value t83053 = ({ const Value t83051 = d_41565; ({ const Value t83052[] = {Value((num(get(G16_41560, NM(534), SITE(52660))) - 0.45)), Value(0.9)}; invoke(t83051, NM(918), SITE(52661), t83052, uint32_t(2)); }); }); ({ const Value t83054[] = {Value(1.0)}; invoke(t83053, NM(644), SITE(52662), t83054, uint32_t(1)); }); }); ({ const Value t83056[] = {TX(61), Value(0.8)}; invoke(t83055, NM(922), SITE(52663), t83056, uint32_t(2)); }); }); ({ const Value t83058[] = {TX(674), Value(40.0), made(SHAPE(104), {TX(623)})}; invoke(t83057, NM(922), SITE(52664), t83058, uint32_t(3)); }); }); invoke(t83059, NM(75), SITE(52665), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(len2_41564), listed({Value(9.6)}), Value(function(w5697, "view", 1, {P14_41559, G16_41560}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value((hit2_41561 + 1.26))}), listed({Value((hit2_41561 + 0.02)), TX(4404), Value(5.0), Value(0.1), Value((hit2_41561 + 0.88))}), listed({Value((hit2_41561 + 0.02)), TX(4417), Value(4.0), Value(0.15)}), listed({Value((hit2_41561 + 0.9)), TX(3937), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(965), Value(3.0)})}), Value(function(w5698, "at", 1, {P14_41559, G16_41560, Value(hit2_41561), d_41565}, 0))});
}
Value w5694(const Call& c) { (void)c;  return Value(f5694(c[0])); }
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
// choose2 162249
Value f5862(Value mem_42201, Value who4_42202, Value when_42203, Value visit3_42204, Value rnd5_42205) { Globals& G = *now_; if (missing(rnd5_42205)) rnd5_42205 = get(global(NM(14), SITE(53363)), NM(1270), SITE(53364)); 
Value l_42206 = ({ const Value t84216[] = {who4_42202, when_42203}; call(G.about_5168, undefined, t84216, uint32_t(2)); });
if (!truthy(lengthOf(l_42206, SITE(53365)))) {
return null;
}
Value fresh4_42207 = ({ const Value t84217 = l_42206; ({ const Value t84218[] = {Value(function(w5863, "", 1, {visit3_42204, mem_42201}, 2))}; invoke(t84217, NM(52), SITE(53366), t84218, uint32_t(1)); }); }); Value old3_42208 = ({ const Value t84220 = ({ Arr* t84219 = array(1); spread(t84219, l_42206); Value{t84219}; }); ({ const Value t84221[] = {Value(function(w5864, "", 2, {mem_42201}, 2))}; invoke(t84220, NM(67), SITE(53367), t84221, uint32_t(1)); }); });
Value id_42209 = (truthy(lengthOf(fresh4_42207, SITE(53369))) ? element(fresh4_42207, double(i32(({ Value t84222 = call(rnd5_42205, undefined, nullptr, uint32_t(0)); (num(t84222) * num(lengthOf(fresh4_42207, SITE(53368)))); })) | i32(0.0))) : null);
if (equal(id_42209, null)) {
return null;
}
(void)({ const Value t84223 = visit3_42204; put(mem_42201, id_42209, t84223); t84223; });
return ({ const Value t84224 = id_42209; truthy(t84224) ? t84224 : element(old3_42208, 0.0); });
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
// function 164510
Value w5923(const Call& c) { (void)c;   const Value n3_42491 = c.fn->held_()[0];  Value c2_42504 = c[0]; 
return Value(!truthy(({ const Value t84800 = get(n3_42491, NM(1391), SITE(53816)); ({ const Value t84801[] = {Value(function(w5924, "", 1, {c2_42504}, 2))}; invoke(t84800, NM(55), SITE(53817), t84801, uint32_t(1)); }); })));
}
// function 164723
Value w5968(const Call& c) { (void)c;   const Value c2_42666 = c.fn->held_()[0];  Value q2_42669 = c[0]; 
return Value(({ Value t85047 = get(q2_42669, NM(49), SITE(54018)); equal(t85047, ({ Value t85045; t85045 = ({ const Value t85046 = c2_42666; if (t85046.none()) goto L85044; get(t85046, NM(49), SITE(54019)); }); L85044: t85045; })); }));
}
// moveTo 172564
Value f6012(Value id_42870, Value byLand_42871) { Globals& G = *now_; 
(void)({ const Value t85529 = id_42870; set(G.S36_5584, NM(1746), t85529, SITE(54368)); t85529; });
(void)({ const Value t85530 = G.store4_4339; ({ const Value t85531[] = {TX(4739), id_42870}; invoke(t85530, NM(179), SITE(54369), t85531, uint32_t(2)); }); });
Value l_42872 = ({ const Value t85535 = ({ Value t85533; t85533 = ({ const Value t85534 = element(G.SITES_3322, id_42870); if (t85534.none()) goto L85532; get(t85534, NM(78), SITE(54370)); }); L85532: t85533; }); truthy(t85535) ? t85535 : element(G.LANDOF_5586, id_42870); });
if (truthy(({ const Value t85540 = ({ const bool t85536 = !truthy(byLand_42871); !t85536 ? Value(t85536) : l_42872; }); !truthy(t85540) ? t85540 : Value(!equal(({ Value t85538; t85538 = get(({ const Value t85539 = get(G.tour_5829, NM(119), SITE(54371)); if (t85539.none()) goto L85537; get(t85539, NM(78), SITE(54372)); }), NM(49), SITE(54373)); L85537: t85538; }), l_42872)); }))) {
{
Value n3_42873 = ({ const Value t85541 = G.LANDS_3187; ({ const Value t85542[] = {Value(function(w6013, "", 1, {l_42872}, 2))}; invoke(t85541, NM(500), SITE(54374), t85542, uint32_t(1)); }); });
if (less(n3_42873, Value(0.0), 3)) {
{
(void)({ const Value t85543 = G.tour_5829; ({ const Value t85544[] = {TX(1763), n3_42873}; invoke(t85543, NM(448), SITE(54375), t85544, uint32_t(2)); }); });
(void)({ const Value t85545 = G.tour_5829; invoke(t85545, NM(371), SITE(54376), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t85546 = G.venue_5830; ({ const Value t85547[] = {({ const Value t85548 = id_42870; truthy(t85548) ? t85548 : null; })}; invoke(t85546, NM(1746), SITE(54377), t85547, uint32_t(1)); }); });
(void)f6017(undefined);
if (equal(get(G.S36_5584, NM(322), SITE(54378)), TX(192))) {
(void)({ const Value t85549 = G.garage2_5835; ({ const Value t85550[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t85549, NM(371), SITE(54379), t85550, uint32_t(1)); }); });
}
return undefined;
}
// function 172569
Value w6013(const Call& c) { (void)c;   const Value l_42872 = c.fn->held_()[0];  Value q2_42874 = c[0]; 
return Value(equal(get(q2_42874, NM(49), SITE(54380)), l_42872));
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
// getElementById 11
Value w6105(const Call& c) { (void)c;      
return null;
}
// constructor 906
Value w6227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43583 = c[0]; 
(void)({ const Value t88375 = ({ const Value t88374[] = {el2_43583}; construct(G.Surface_48, t88374, uint32_t(1)); }); set(self, NM(77), t88375, SITE(57458)); t88375; });
(void)({ const double t88376 = 60.0; set(self, NM(13), Value(t88376), SITE(57459)); t88376; });
(void)({ const Value t88377 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88377, SITE(57460)); t88377; });
return self;
}
// wide4 1123
double f6264(Value s2_43776, Value st4_43759, Value r_43752, Value fit3_43764, double H6_43770) { 
Value e_43777 = ({ const Value t88686 = get(st4_43759, NM(4), SITE(57716)); !t88686.none() ? t88686 : Value(0.6); }); Value g_43778 = ({ const Value t88687 = get(st4_43759, NM(303), SITE(57717)); !t88687.none() ? t88687 : Value(0.24); });
Value w_43779 = Value((-num(g_43778)));
for (Walk t88688(s2_43776); t88688.next();) { Value c2_43780 = t88688.now();
(void)(w_43779 = ({ Value t88690 = w_43779; add(t88690, add(((equal(c2_43780, TX(4600)) && less(({ const Value t88689 = get(st4_43759, NM(126), SITE(57718)); !t88689.none() ? t88689 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_43777) * 0.62)) : e_43777), g_43778)); }));
}
return ({ double t88693 = (num(r_43752) * num(fit3_43764)); Jmin(t88693, (num(({ Value t88692 = w_43779; add(t88692, ({ const Value t88691 = get(st4_43759, NM(122), SITE(57719)); !t88691.none() ? t88691 : Value(0.14); })); })) * H6_43770)); });
}
// back 2355
Value w6362(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value figured_43728 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3];  Value p_44432 = c[0]; Value S37_44433 = c[1]; Value D9_44434 = c[2]; 
Value W8_44435 = TX(5171); Value G16_44436 = TX(5579); Value x_44437 = get(p_44432, NM(7), SITE(58756));
(void)({ const Value t90475 = p_44432; ({ const Value t90476[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t90477 = p_44432; ({ const Value t90478[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5465), TX(5432)}; invoke(t90477, NM(1062), SITE(58757), t90478, uint32_t(6)); }); })}; invoke(t90475, NM(82), SITE(58758), t90476, uint32_t(6)); }); });
(void)({ const Value t90479 = x_44437; invoke(t90479, NM(31), SITE(58759), nullptr, uint32_t(0)); });
(void)({ const Value t90480 = x_44437; invoke(t90480, NM(159), SITE(58760), nullptr, uint32_t(0)); });
(void)({ const Value t90481 = x_44437; ({ const Value t90482[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t90481, NM(214), SITE(58761), t90482, uint32_t(4)); }); });
(void)({ const Value t90483 = x_44437; invoke(t90483, NM(290), SITE(58762), nullptr, uint32_t(0)); });
{ double i_44444 = 0.0;
for (; (i_44444 < 62.0); (i_44444 = (i_44444 + 1.0))) {
(void)({ const Value t90485 = p_44432; ({ const Value t90486[] = {(truthy(Jmod(i_44444, 2.0)) ? TX(2424) : TX(1483)), Value(1.6), Value(((-178.0) + (i_44444 * 5.8))), Value(70.0), Value((((-178.0) + (i_44444 * 5.8)) + 13.0)), Value(98.0)}; invoke(t90485, NM(48), SITE(58763), t90486, uint32_t(6)); }); });
} }
{ double i_44445 = 0.0;
for (; (i_44445 < 62.0); (i_44445 = (i_44445 + 1.0))) {
(void)({ const Value t90488 = p_44432; ({ const Value t90489[] = {TX(4111), Value(1.2), Value(((-165.0) + (i_44445 * 5.8))), Value(70.0), Value(((-178.0) + (i_44445 * 5.8))), Value(98.0)}; invoke(t90488, NM(48), SITE(58764), t90489, uint32_t(6)); }); });
} }
(void)({ const Value t90490 = x_44437; invoke(t90490, NM(38), SITE(58765), nullptr, uint32_t(0)); });
(void)({ const Value t90491 = p_44432; ({ const Value t90492[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5580)}; invoke(t90491, NM(214), SITE(58766), t90492, uint32_t(5)); }); });
(void)({ const Value t90493 = p_44432; ({ const Value t90494[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t90495 = p_44432; ({ const Value t90496[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5581), TX(5366), TX(1538)}; invoke(t90495, NM(1062), SITE(58767), t90496, uint32_t(7)); }); }), TX(5170), Value(1.4)}; invoke(t90493, NM(278), SITE(58768), t90494, uint32_t(5)); }); });
(void)({ const Value t90497 = p_44432; ({ const Value t90498[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5165), TX(5160), Value(1.2)}; invoke(t90497, NM(278), SITE(58769), t90498, uint32_t(5)); }); });
for (Walk t90499(listed({get(self, NM(171), SITE(58770)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(90), SITE(58771))})); t90499.next();) { const Value t90500 = listOf(t90499.now()); Value X_44446 = element(t90500, 0.0); Value y_44447 = element(t90500, 1.0); Value r4_44448 = element(t90500, 2.0);
{
(void)({ const Value t90501 = p_44432; ({ const Value t90502[] = {X_44446, y_44447, add(r4_44448, Value(7.0)), TX(5160)}; invoke(t90501, NM(231), SITE(58772), t90502, uint32_t(4)); }); });
(void)({ const Value t90503 = p_44432; ({ const Value t90504[] = {X_44446, y_44447, add(r4_44448, Value(6.0)), Value(1.2), TX(5332)}; invoke(t90503, NM(47), SITE(58773), t90504, uint32_t(5)); }); });
(void)({ const Value t90505 = p_44432; ({ const Value t90506[] = {X_44446, y_44447, add(r4_44448, Value(2.0)), TX(5287), TX(5489)}; invoke(t90505, NM(683), SITE(58774), t90506, uint32_t(5)); }); });
}
}
(void)({ const Value t90507 = p_44432; ({ const Value t90508[] = {S37_44433, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W8_44435, W8_44435, G16_44436}), TX(5481)})}; invoke(t90507, NM(2509), SITE(58775), t90508, uint32_t(3)); }); });
(void)({ const Value t90509 = p_44432; ({ const Value t90510[] = {S37_44433, get(S37_44433, NM(1097), SITE(58776)), get(S37_44433, NM(288), SITE(58777)), Value(72.5), Value(4.6), TX(5582)}; invoke(t90509, NM(901), SITE(58778), t90510, uint32_t(6)); }); });
(void)({ const Value t90511 = p_44432; ({ const Value t90512[] = {S37_44433, Value(51.0), Value(13.0), W8_44435, made(SHAPE(1112), {SANS3_43712, TX(5513)})}; invoke(t90511, NM(2510), SITE(58779), t90512, uint32_t(5)); }); });
(void)({ const Value t90513 = p_44432; ({ const Value t90514[] = {TX(5583), Value(0.0), Value(36.0), Value(7.4), W8_44435, made(SHAPE(1115), {Value(40.0)})}; invoke(t90513, NM(596), SITE(58780), t90514, uint32_t(6)); }); });
(void)({ const Value t90515 = p_44432; ({ const Value t90516[] = {add(TX(5177), get(S37_44433, NM(2511), SITE(58781))), Value(0.0), Value(45.0), Value(6.8), W8_44435, made(SHAPE(1115), {Value(40.0)})}; invoke(t90515, NM(596), SITE(58782), t90516, uint32_t(6)); }); });
const Value t90517 = listOf(get(self, NM(90), SITE(58783))); Value a2_44438 = element(t90517, 0.0); Value b_44439 = element(t90517, 1.0); Value r_44440 = element(t90517, 2.0);
(void)({ const Value t90518[] = {p_44432, a2_44438, b_44439, add(r_44440, Value(1.0)), Value(200.0), made(SHAPE(1141), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_43712, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_43728, undefined, t90518, uint32_t(6)); });
(void)({ const Value t90519 = p_44432; ({ const Value t90520[] = {get(U2_43709, NM(115), SITE(58784)), a2_44438, Value((num(b_44439) - 16.0)), Value(6.8), W8_44435, made(SHAPE(1115), {Value(34.0)})}; invoke(t90519, NM(596), SITE(58785), t90520, uint32_t(6)); }); });
const Value t90521 = listOf(get(self, NM(171), SITE(58786))); Value l_44441 = element(t90521, 0.0); Value m3_44442 = element(t90521, 1.0); Value q2_44443 = element(t90521, 2.0);
{ double k_44449 = 0.0;
for (; (k_44449 <= 8.0); (k_44449 = (k_44449 + 1.0))) {
{
Value w_44450 = ({ const Value t90523[] = {Value((218.0 - (9.5 * k_44449)))}; call(clk2_43698, undefined, t90523, uint32_t(1)); }); double c2_44451 = std::cos(num(w_44450)); double s2_44452 = std::sin(num(w_44450)); bool e_44453 = (Jmod(k_44449, 4.0) == 0.0);
(void)({ const Value t90524 = p_44432; ({ const Value t90525[] = {((k_44449 < 1.0) ? TX(5481) : W8_44435), Value((e_44453 ? 2.6 : 1.3)), add(l_44441, Value((c2_44451 * num(q2_44443)))), add(m3_44442, Value((s2_44452 * num(q2_44443)))), add(l_44441, Value((c2_44451 * (num(q2_44443) - (e_44453 ? 9.0 : 6.0))))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - (e_44453 ? 9.0 : 6.0)))))}; invoke(t90524, NM(48), SITE(58787), t90525, uint32_t(6)); }); });
if ((k_44449 == 0.0)) {
(void)({ const Value t90526 = p_44432; ({ const Value t90527[] = {TX(16), add(l_44441, Value((c2_44451 * (num(q2_44443) - 16.0)))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - 16.0)))), Value(7.6), TX(5513), SANS3_43712}; invoke(t90526, NM(2508), SITE(58788), t90527, uint32_t(6)); }); });
}
if ((k_44449 == 8.0)) {
(void)({ const Value t90528 = p_44432; ({ const Value t90529[] = {TX(5584), add(l_44441, Value((c2_44451 * (num(q2_44443) - 17.0)))), add(m3_44442, Value((s2_44452 * (num(q2_44443) - 17.0)))), Value(7.2), W8_44435}; invoke(t90528, NM(596), SITE(58789), t90529, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t90530 = p_44432; ({ const Value t90531[] = {TX(5585), l_44441, add(m3_44442, Value(17.0)), Value(6.8), W8_44435, made(SHAPE(1115), {Value(34.0)})}; invoke(t90530, NM(596), SITE(58790), t90531, uint32_t(6)); }); });
(void)({ const Value t90532 = p_44432; ({ const Value t90533[] = {Value((num(l_44441) - 25.0)), Value((num(m3_44442) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5187), TX(5328), Value(1.0)}; invoke(t90532, NM(82), SITE(58791), t90533, uint32_t(8)); }); });
return undefined;
}
// back 3168
Value w6438(const Call& c) { (void)c;   const Value figured_43728 = c.fn->held_()[0]; const Value SOFT8_43716 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const double PI42_43724 = num(c.fn->held_()[3]); const Value TOP13_43720 = c.fn->held_()[4]; const Value bodyOf3_43710 = c.fn->held_()[5];  Value p_44986 = c[0]; Value S37_44987 = c[1]; Value D9_44988 = c[2]; 
Value W8_44989 = TX(5123); Value x_44990 = get(p_44986, NM(7), SITE(59479));
(void)({ const Value t91736 = p_44986; ({ const Value t91737[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t91738 = p_44986; ({ const Value t91739[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5748), TX(5721), TX(1691)}; invoke(t91738, NM(1062), SITE(59480), t91739, uint32_t(7)); }); }), TX(5441), Value(1.4)}; invoke(t91736, NM(278), SITE(59481), t91737, uint32_t(5)); }); });
(void)({ const Value t91740 = p_44986; ({ const Value t91741[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t91742 = p_44986; ({ const Value t91743[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5749), TX(5750), TX(5751)}; invoke(t91742, NM(1062), SITE(59482), t91743, uint32_t(7)); }); }), TX(5752), Value(1.2)}; invoke(t91740, NM(278), SITE(59483), t91741, uint32_t(5)); }); });
(void)({ const Value t91744 = p_44986; ({ const Value t91745[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4111)}; invoke(t91744, NM(214), SITE(59484), t91745, uint32_t(5)); }); });
(void)({ const Value t91746 = p_44986; ({ const Value t91747[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t91748 = p_44986; ({ const Value t91749[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5753), TX(5754), TX(5755)}; invoke(t91748, NM(1062), SITE(59485), t91749, uint32_t(7)); }); })}; invoke(t91746, NM(231), SITE(59486), t91747, uint32_t(4)); }); });
(void)({ const Value t91750 = p_44986; ({ const Value t91751[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5752)}; invoke(t91750, NM(47), SITE(59487), t91751, uint32_t(5)); }); });
(void)({ const Value t91752 = p_44986; ({ const Value t91753[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5187)}; invoke(t91752, NM(231), SITE(59488), t91753, uint32_t(4)); }); });
(void)({ const Value t91754 = p_44986; ({ const Value t91755[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1538), TX(5433)}; invoke(t91754, NM(683), SITE(59489), t91755, uint32_t(5)); }); });
(void)({ const Value t91756 = p_44986; ({ const Value t91757[] = {Value(72.0), Value(8.0), Value(61.0), TX(5187)}; invoke(t91756, NM(231), SITE(59490), t91757, uint32_t(4)); }); });
(void)({ const Value t91758 = p_44986; ({ const Value t91759[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t91760 = p_44986; ({ const Value t91761[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t91760, NM(1047), SITE(59491), t91761, uint32_t(3)); }); })}; invoke(t91758, NM(47), SITE(59492), t91759, uint32_t(5)); }); });
(void)({ const Value t91762 = p_44986; ({ const Value t91763[] = {Value(72.0), Value(8.0), Value(58.0), TX(1538), TX(5433)}; invoke(t91762, NM(683), SITE(59493), t91763, uint32_t(5)); }); });
Value km_44991 = f6259(D9_44988, TOP13_43720, bodyOf3_43710);
(void)({ const Value t91764[] = {p_44986, Value((-64.0)), Value(8.0), Value(61.0), km_44991, made(SHAPE(1149), {Value((-132.0)), Value(132.0), Value(11.5), SOFT8_43716, Value((less(km_44991, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_43728, undefined, t91764, uint32_t(6)); });
(void)({ const Value t91765 = p_44986; ({ const Value t91766[] = {get(U2_43709, NM(115), SITE(59494)), Value((-64.0)), Value((-19.0)), Value(7.6), W8_44989}; invoke(t91765, NM(596), SITE(59495), t91766, uint32_t(5)); }); });
(void)({ const Value t91767 = p_44986; ({ const Value t91768[] = {S37_44987, Value(54.0), made(SHAPE(1114), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W8_44989, W8_44989, W8_44989})})}; invoke(t91767, NM(2509), SITE(59496), t91768, uint32_t(3)); }); });
(void)({ const Value t91769 = p_44986; ({ const Value t91770[] = {S37_44987, get(S37_44987, NM(1097), SITE(59497)), get(S37_44987, NM(288), SITE(59498)), Value(47.0), Value(2.6), TX(5707)}; invoke(t91769, NM(901), SITE(59499), t91770, uint32_t(6)); }); });
(void)({ const Value t91771 = p_44986; ({ const Value t91772[] = {S37_44987, Value(36.0), Value(11.5), W8_44989, made(SHAPE(1125), {SOFT8_43716})}; invoke(t91771, NM(2510), SITE(59500), t91772, uint32_t(5)); }); });
(void)({ const Value t91773 = p_44986; ({ const Value t91774[] = {TX(5583), Value(72.0), Value((-10.0)), Value(7.2), W8_44989}; invoke(t91773, NM(596), SITE(59501), t91774, uint32_t(5)); }); });
(void)({ const Value t91775 = p_44986; ({ const Value t91776[] = {add(TX(5177), get(S37_44987, NM(2511), SITE(59502))), Value(72.0), Value(30.0), Value(7.0), TX(5756)}; invoke(t91775, NM(596), SITE(59503), t91776, uint32_t(5)); }); });
(void)({ const Value t91777 = x_44990; invoke(t91777, NM(31), SITE(59504), nullptr, uint32_t(0)); });
(void)({ const Value t91778 = x_44990; ({ const Value t91779[] = {Value((-64.0)), Value(63.0)}; invoke(t91778, NM(180), SITE(59505), t91779, uint32_t(2)); }); });
(void)({ const Value t91780 = x_44990; ({ const Value t91781[] = {Value(PI42_43724)}; invoke(t91780, NM(556), SITE(59506), t91781, uint32_t(1)); }); });
(void)({ const Value t91782 = p_44986; ({ const Value t91783[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W8_44989}; invoke(t91782, NM(82), SITE(59507), t91783, uint32_t(6)); }); });
(void)({ const Value t91784 = x_44990; invoke(t91784, NM(38), SITE(59508), nullptr, uint32_t(0)); });
(void)({ const Value t91785 = p_44986; ({ const Value t91786[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5170), TX(5332)}; invoke(t91785, NM(82), SITE(59509), t91786, uint32_t(7)); }); });
(void)({ const Value t91787 = p_44986; ({ const Value t91788[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5332)}; invoke(t91787, NM(82), SITE(59510), t91788, uint32_t(6)); }); });
{ double i_44992 = 1.0;
for (; (i_44992 < 5.0); (i_44992 = (i_44992 + 1.0))) {
(void)({ const Value t91790 = p_44986; ({ const Value t91791[] = {TX(5757), Value(1.0), Value(137.0), Value((70.0 - (i_44992 * 17.0))), Value(142.0), Value((70.0 - (i_44992 * 17.0)))}; invoke(t91790, NM(48), SITE(59511), t91791, uint32_t(6)); }); });
} }
for (Walk t91792(listed({Value((-146.0))})); t91792.next();) { Value X_44993 = t91792.now();
{
(void)({ const Value t91793 = p_44986; ({ const Value t91794[] = {X_44993, Value(52.0), Value(9.6), TX(5170)}; invoke(t91793, NM(231), SITE(59512), t91794, uint32_t(4)); }); });
(void)({ const Value t91795 = p_44986; ({ const Value t91796[] = {X_44993, Value(52.0), Value(8.6), ({ const Value t91797 = p_44986; ({ const Value t91798[] = {X_44993, Value(43.0), X_44993, Value(61.0), TX(5758), TX(5759)}; invoke(t91797, NM(1062), SITE(59513), t91798, uint32_t(6)); }); })}; invoke(t91795, NM(231), SITE(59514), t91796, uint32_t(4)); }); });
(void)({ const Value t91799 = p_44986; ({ const Value t91800[] = {X_44993, Value(52.0), Value(4.6), TX(5760)}; invoke(t91799, NM(231), SITE(59515), t91800, uint32_t(4)); }); });
}
}
return undefined;
}
// snail 3888
Value w6456(const Call& c) { (void)c;     Value p_45064 = c[0]; Value x_45065 = c[1]; Value y_45066 = c[2]; Value h4_45067 = c[3]; Value c2_45068 = c[4]; Value w_45069 = c[5]; 
double q2_45070 = (num(h4_45067) / 2.0);
(void)({ const Value t91899 = p_45064; ({ const Value t91900[] = {Value((num(x_45065) - (q2_45070 * 0.2))), add(y_45066, Value((q2_45070 * 0.15))), Value((q2_45070 * 0.72)), w_45069, c2_45068}; invoke(t91899, NM(47), SITE(59573), t91900, uint32_t(5)); }); });
(void)({ const Value t91901 = p_45064; ({ const Value t91902[] = {Value((num(x_45065) - (q2_45070 * 0.2))), add(y_45066, Value((q2_45070 * 0.15))), Value((q2_45070 * 0.22)), c2_45068}; invoke(t91901, NM(231), SITE(59574), t91902, uint32_t(4)); }); });
(void)({ const Value t91903 = p_45064; ({ const Value t91904[] = {c2_45068, w_45069, Value((num(x_45065) - (q2_45070 * 0.2))), Value((num(y_45066) - (q2_45070 * 0.57))), add(x_45065, Value(q2_45070)), Value((num(y_45066) - (q2_45070 * 0.57))), add(x_45065, Value(q2_45070)), add(y_45066, Value((q2_45070 * 0.05))), add(x_45065, Value((q2_45070 * 0.5))), add(y_45066, Value((q2_45070 * 0.05)))}; invoke(t91903, NM(48), SITE(59575), t91904, uint32_t(10)); }); });
return undefined;
}
// function 4085
Value w6474(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45217 = c.fn->held_()[1]; const Value py2_45218 = c.fn->held_()[2]; const Value h4_45219 = c.fn->held_()[3]; const Value on13_45220 = c.fn->held_()[4]; const Value o_45222 = c.fn->held_()[5];   
return ({ const Value t92176 = self; ({ const Value t92177[] = {s2_45216->v, px3_45217, py2_45218, h4_45219, on13_45220, null, o_45222}; invoke(t92176, NM(823), SITE(59759), t92177, uint32_t(7)); }); });
}
// weave 4495
Value w6533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 4665
Value w6554(const Call& c) { (void)c;   const Value S37_45605 = c.fn->held_()[0];  Value i_45609 = c[0]; Value f3_45610 = c[1]; 
return (less(f3_45610, get(S37_45605, NM(1097), SITE(60294)), 3) ? TX(5844) : TX(1551));
}
// live 5081
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value p_45766 = c[0]; Value S37_45767 = c[1]; Value D9_45768 = c[2]; Value v_45769 = c[3]; 
for (Walk t93621(listed({listed({Value((-35.0)), TX(5983), Value(less(get(get(v_45769, NM(122), SITE(60692)), NM(2481), SITE(60693)), Value(0.7), 0))}), listed({Value(35.0), TX(5984), Value(equal(get(v_45769, NM(35), SITE(60694)), TX(17)))})})); t93621.next();) { const Value t93622 = listOf(t93621.now()); Value px3_45770 = element(t93622, 0.0); Value c2_45771 = element(t93622, 1.0); Value on13_45772 = element(t93622, 2.0);
(void)({ const Value t93623 = p_45766; ({ const Value t93624[] = {px3_45770, Value(74.0), Value(6.0), c2_45771, ({ const Value t93625 = get(v_45769, NM(101), SITE(60695)); !truthy(t93625) ? t93625 : on13_45772; }), TX(4107)}; invoke(t93623, NM(257), SITE(60696), t93624, uint32_t(6)); }); });
}
(void)({ const Value t93626 = p_45766; ({ const Value t93627[] = {get(v_45769, NM(35), SITE(60697)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t93628 = v_45769; ({ const Value t93629[] = {TX(5977), TX(5985)}; invoke(t93628, NM(239), SITE(60698), t93629, uint32_t(2)); }); }), ({ Obj* t93630 = object(3); copyInto(t93630, G.DECO_124); t93630->put(NM(4), Value(0.6)); t93630->put(NM(2461), Value(14.0)); Value{t93630}; })}; invoke(t93626, NM(2508), SITE(60699), t93627, uint32_t(6)); }); });
(void)({ const Value t93631 = p_45766; ({ const Value t93632[] = {get(v_45769, NM(899), SITE(60700)), Value(10.5), Value(19.5), Value(12.0), TX(5977), ({ Obj* t93633 = object(4); copyInto(t93633, G.DECO_124); t93633->put(NM(4), Value(0.6)); t93633->put(NM(303), Value(0.34)); t93633->put(NM(2461), Value(29.0)); Value{t93633}; })}; invoke(t93631, NM(2508), SITE(60701), t93632, uint32_t(6)); }); });
(void)({ const Value t93634 = p_45766; ({ const Value t93635[] = {get(v_45769, NM(2517), SITE(60702)), Value(0.0), Value(35.0), Value(6.0), TX(5977), made(SHAPE(1117), {Value(1.0), Value(30.0)})}; invoke(t93634, NM(37), SITE(60703), t93635, uint32_t(6)); }); });
(void)({ const Value t93636 = p_45766; ({ const Value t93637[] = {Value(0.0), Value((-23.0)), ({ const Value t93638 = p_45766; ({ const Value t93639[] = {S37_45767, get(v_45769, NM(0), SITE(60704))}; invoke(t93638, NM(1385), SITE(60705), t93639, uint32_t(2)); }); }), TX(5778), Value(63.0), Value(6.4), TX(4023), Value(14.0)}; invoke(t93636, NM(552), SITE(60706), t93637, uint32_t(8)); }); });
(void)({ const Value t93640 = p_45766; ({ const Value t93641[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t93642 = p_45766; ({ const Value t93643[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t93642, NM(1047), SITE(60707), t93643, uint32_t(3)); }); })}; invoke(t93640, NM(231), SITE(60708), t93641, uint32_t(4)); }); });
return undefined;
}
// function 5711
Value w6630(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46047 = c.fn->held_()[0];  Value i_46053 = c[0]; Value f3_46054 = c[1]; 
return ({ const Value t94564 = self; ({ const Value t94565[] = {p_46047, f3_46054, TX(6152)}; invoke(t94564, NM(450), SITE(61286), t94565, uint32_t(3)); }); });
}
// pos 6118
Value w6685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46257 = c[0]; Value r_46258 = c[1]; 
return listed({({ const Value t95144 = self; ({ const Value t95145[] = {({ const Value t95146[] = {Value((num(r_46258) / num(get(S37_46257, NM(288), SITE(61677)))))}; call(G.clamp2_98, undefined, t95146, uint32_t(1)); })}; invoke(t95144, NM(83), SITE(61678), t95145, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// bar 6950
Value w6775(const Call& c) { Globals& G = *now_; (void)c;     Value p_46688 = c[0]; Value x_46689 = c[1]; Value y_46690 = c[2]; Value w_46691 = c[3]; Value h4_46692 = c[4]; Value f3_46693 = c[5]; Value on13_46694 = c[6]; Value t96239 = c[7]; if (t96239.undef()) t96239 = TX(2629); Value off3_46695 = t96239; 
(void)({ const Value t96240 = p_46688; ({ const Value t96241[] = {x_46689, y_46690, w_46691, h4_46692, off3_46695}; invoke(t96240, NM(214), SITE(62684), t96241, uint32_t(5)); }); });
(void)({ const Value t96242 = p_46688; ({ const Value t96243[] = {x_46689, y_46690, Value((num(w_46691) * num(({ const Value t96244[] = {f3_46693}; call(G.clamp3_150, undefined, t96244, uint32_t(1)); })))), h4_46692, on13_46694}; invoke(t96242, NM(214), SITE(62685), t96243, uint32_t(5)); }); });
return undefined;
}
// at14 7744
Value w6868(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_47059 = c.fn->held_()[0]; Box* h4_47081 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_47071 = num(c.fn->held_()[2]); const Value r_47064 = c.fn->held_()[3]; const Value X_47062 = c.fn->held_()[4]; const Value Y_47063 = c.fn->held_()[5]; const Value far7_47084 = c.fn->held_()[6];  Value v_47106 = c[0]; 
Value s2_47107 = Value(toStr(Value(Jround((num(v_47106) / num(get(c2_47059, NM(2519), SITE(63507)))))))); Value a2_47108 = ({ const Value t97131 = self; ({ const Value t97132[] = {c2_47059, v_47106}; invoke(t97131, NM(2563), SITE(63508), t97132, uint32_t(2)); }); }); double C5_47109 = std::cos(num(a2_47108)); double q2_47110 = std::sin(num(a2_47108)); double wd_47111 = f6867(s2_47107, far7_47084, c2_47059, h4_47081); double ext_47112 = Jmin(((wd_47111 / 2.0) / Jmax(0.001, std::fabs(C5_47109))), ((num(h4_47081->v) / 2.0) / Jmax(0.001, std::fabs(q2_47110)))); double R3_47113 = ({ double t97134 = (ro_47071 - (num(r_47064) * 0.165)); (t97134 - num(({ const Value t97133[] = {Value(ext_47112), Value((Jhypot(wd_47111, num(h4_47081->v)) / 2.0)), Value(0.35)}; call(G.mix2_151, undefined, t97133, uint32_t(3)); }))); });
return listed({s2_47107, add(X_47062, Value((C5_47109 * R3_47113))), add(Y_47063, Value((q2_47110 * R3_47113))), Value(wd_47111), v_47106});
}
// step 8389
Value w6953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_47415 = c[0]; Value ride5_47416 = c[1]; Value v_47417 = c[2]; Value dt_47418 = c[3]; 
double u_47419 = std::fabs(num(v_47417));
if (!truthy(({ Value t98037; t98037 = ({ const Value t98038 = ride5_47416; if (t98038.none()) goto L98036; get(t98038, NM(2075), SITE(64405)); }); L98036: t98037; }))) {
(void)({ const double t98039 = 0.0; set(self, NM(635), Value(t98039), SITE(64406)); t98039; });
}
if (!truthy(want_47415)) {
(void)({ const double t98040 = 0.0; set(self, NM(135), Value(t98040), SITE(64407)); t98040; });
} else {
if (truthy(({ Value t98042; t98042 = ({ const Value t98043 = ride5_47416; if (t98043.none()) goto L98041; get(t98043, NM(2075), SITE(64408)); }); L98041: t98042; }))) {
{
if ((({ const Value t98044 = self; const double t98046 = num(get(t98044, NM(635), SITE(64409))); const double t98047 = (t98046 + 1.0); set(t98044, NM(635), Value(t98047), SITE(64410)); t98046; }) > 1.0)) {
(void)({ const double t98048 = Jmax(0.0, (num(get(self, NM(135), SITE(64411))) - (Jmin(num(dt_47418), 0.05) / 0.35))); set(self, NM(135), Value(t98048), SITE(64412)); t98048; });
}
}
} else {
(void)({ const double t98049 = (((u_47419 < 2.0) || (less(get(self, NM(135), SITE(64413)), Value(0.0), 1) && (u_47419 < 8.0))) ? 1.0 : 0.0); set(self, NM(135), Value(t98049), SITE(64414)); t98049; });
}
}
return get(self, NM(135), SITE(64415));
}
// reset 8716
Value w6990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98312 = null; set(self, NM(2376), t98312, SITE(64567)); t98312; });
return undefined;
}
// draw 12460
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48886 = c[0]; Value r_48887 = c[1]; Value s2_48888 = c[2]; 
(void)({ const Value t101022 = P14_48886; ({ const Value t101023[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_484}; invoke(t101022, NM(255), SITE(66535), t101023, uint32_t(5)); }); });
(void)({ const Value t101024 = P14_48886; ({ const Value t101025[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t101026 = P14_48886; ({ const Value t101027[] = {G.COPPER_486}; invoke(t101026, NM(249), SITE(66536), t101027, uint32_t(1)); }); })}; invoke(t101024, NM(245), SITE(66537), t101025, uint32_t(2)); }); });
(void)({ const Value t101028 = P14_48886; ({ const Value t101029[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_48888, made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101028, NM(254), SITE(66538), t101029, uint32_t(10)); }); });
(void)({ const Value t101030 = P14_48886; ({ const Value t101031[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_484}; invoke(t101030, NM(255), SITE(66539), t101031, uint32_t(5)); }); });
(void)({ const Value t101032 = P14_48886; ({ const Value t101033[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_48888, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101032, NM(254), SITE(66540), t101033, uint32_t(10)); }); });
Value l_48889 = Value(array());
{ double e_48890 = 0.0;
for (; (e_48890 <= 10.0); (e_48890 = (e_48890 + 1.0))) {
{
double t_48891 = (M_PI * (1.0 - (e_48890 / 10.0)));
(void)({ const Value t101035 = l_48889; ({ const Value t101036[] = {listed({Value((20.0 + (12.5 * std::cos(t_48891)))), Value((24.3 + (7.6 * std::sin(t_48891))))})}; invoke(t101035, NM(2), SITE(66541), t101036, uint32_t(1)); }); });
}
} }
(void)({ const Value t101037 = P14_48886; ({ const Value t101038[] = {l_48889, ({ const Value t101039 = P14_48886; ({ const Value t101040[] = {G.COPPER_486}; invoke(t101039, NM(249), SITE(66542), t101040, uint32_t(1)); }); })}; invoke(t101037, NM(245), SITE(66543), t101038, uint32_t(2)); }); });
(void)({ const Value t101041 = P14_48886; ({ const Value t101042[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_484}; invoke(t101041, NM(82), SITE(66544), t101042, uint32_t(5)); }); });
(void)({ const Value t101043[] = {P14_48886, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_486, Value(0.2)}; call(G.tri_490, undefined, t101043, uint32_t(7)); });
(void)({ const Value t101044[] = {P14_48886, Value(20.0), Value(36.0)}; call(G.cross_492, undefined, t101044, uint32_t(3)); });
(void)({ const Value t101045 = P14_48886; ({ const Value t101046[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_484}; invoke(t101045, NM(82), SITE(66545), t101046, uint32_t(5)); }); });
(void)({ const Value t101047 = P14_48886; ({ const Value t101048[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_484}; invoke(t101047, NM(245), SITE(66546), t101048, uint32_t(2)); }); });
for (Walk t101049(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t101049.next();) { Value a2_48892 = t101049.now();
(void)({ const Value t101050 = P14_48886; ({ const Value t101051[] = {a2_48892, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t101050, NM(255), SITE(66547), t101051, uint32_t(5)); }); });
}
(void)({ const Value t101052 = P14_48886; ({ const Value t101053[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t101052, NM(82), SITE(66548), t101053, uint32_t(5)); }); });
return undefined;
}
// function 15204
Value w7403(const Call& c) { (void)c;   const Value a2_50073 = c.fn->held_()[0]; const double d_50084 = num(c.fn->held_()[1]); const Value w_50074 = c.fn->held_()[2];  const Value t104495 = listOf(c[0]); Value b_50085 = element(t104495, 0.0); Value q2_50086 = element(t104495, 1.0); 
return listed({add(a2_50073, Value(((d_50084 * num(q2_50086)) * num(w_50074)))), b_50085});
}
// cooling 15341
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value K_50188 = c[0]; Value i_50189 = c[1]; Value T4_50190 = c[2]; 
Value P14_50191 = f126(K_50188, T4_50190, made(SHAPE(183), {Value((less(({ const Value t104726 = T4_50190; ({ const Value t104727[] = {Value(1.0)}; invoke(t104726, NM(126), SITE(69177), t104727, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_50192 = (2.0 + double(i32((num(({ const Value t104728 = T4_50190; ({ const Value t104729[] = {Value(2.0)}; invoke(t104728, NM(126), SITE(69178), t104729, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t104730 = P14_50191; ({ const Value t104731[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t104730, NM(82), SITE(69179), t104731, uint32_t(5)); }); });
(void)({ const Value t104732 = P14_50191; ({ const Value t104733[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t104732, NM(251), SITE(69180), t104733, uint32_t(5)); }); });
(void)({ const Value t104734 = P14_50191; ({ const Value t104735[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t104734, NM(82), SITE(69181), t104735, uint32_t(5)); }); });
(void)({ const Value t104736 = P14_50191; ({ const Value t104737[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_50189, NM(106), SITE(69182)), made(SHAPE(1237), {Value(0.4)})}; invoke(t104736, NM(254), SITE(69183), t104737, uint32_t(10)); }); });
(void)({ const Value t104738[] = {P14_50191, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_573, undefined, t104738, uint32_t(4)); });
{ double e_50193 = 0.0;
for (; (e_50193 < n3_50192); (e_50193 = (e_50193 + 1.0))) {
(void)({ const Value t104740[] = {P14_50191, Value(((-46.0) - (e_50193 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t104741 = T4_50190; ({ const Value t104742[] = {Value(3.0)}; invoke(t104741, NM(126), SITE(69184), t104742, uint32_t(1)); }); }))))), ({ Value t104743 = get(i_50189, NM(106), SITE(69185)); add(t104743, Value(e_50193)); }), Value(0.5)}; call(G.cooling_572, undefined, t104740, uint32_t(6)); });
} }
(void)({ const Value t104744 = P14_50191; ({ const Value t104745[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t104744, NM(247), SITE(69186), t104745, uint32_t(6)); }); });
(void)({ const Value t104746 = P14_50191; ({ const Value t104747[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t104746, NM(245), SITE(69187), t104747, uint32_t(2)); }); });
return undefined;
}
// pil 15895
Value f7449(double a2_50511, double w_50512, double h4_50513, double s2_50514, Value P14_50508, Value rock3_50509, Value K_50505) { Globals& G = *now_; 
Value l_50515 = listed({listed({Value((a2_50511 - (w_50512 * 0.55))), Value((-10.0))})}); double n3_50516 = 7.0;
{ double e_50518 = 0.0;
for (; (e_50518 <= n3_50516); (e_50518 = (e_50518 + 1.0))) {
(void)({ const Value t105731 = l_50515; ({ const Value t105732[] = {listed({Value((a2_50511 - (w_50512 * (0.42 + (0.1 * num(({ const Value t105733[] = {Value(s2_50514), Value(e_50518)}; call(G.hash_226, undefined, t105733, uint32_t(2)); }))))))), Value(((h4_50513 * e_50518) / n3_50516))})}; invoke(t105731, NM(2), SITE(69775), t105732, uint32_t(1)); }); });
} }
(void)({ const Value t105734 = l_50515; ({ const Value t105735[] = {listed({Value((a2_50511 - (w_50512 * 0.28))), Value((h4_50513 + 2.0))}), listed({Value((a2_50511 + (w_50512 * 0.2))), Value((h4_50513 + 3.0))})}; invoke(t105734, NM(2), SITE(69776), t105735, uint32_t(2)); }); });
{ double e_50519 = n3_50516;
for (; (e_50519 >= 0.0); (e_50519 = (e_50519 - 1.0))) {
(void)({ const Value t105737 = l_50515; ({ const Value t105738[] = {listed({Value((a2_50511 + (w_50512 * (0.4 + (0.12 * num(({ const Value t105739[] = {Value(s2_50514), Value(e_50519), Value(1.0)}; call(G.hash_226, undefined, t105739, uint32_t(3)); }))))))), Value(((h4_50513 * e_50519) / n3_50516))})}; invoke(t105737, NM(2), SITE(69777), t105738, uint32_t(1)); }); });
} }
(void)({ const Value t105740 = l_50515; ({ const Value t105741[] = {listed({Value((a2_50511 + (w_50512 * 0.6))), Value((-10.0))})}; invoke(t105740, NM(2), SITE(69778), t105741, uint32_t(1)); }); });
(void)({ const Value t105742 = P14_50508; ({ const Value t105743[] = {l_50515, rock3_50509}; invoke(t105742, NM(245), SITE(69779), t105743, uint32_t(2)); }); });
Value q2_50517 = Value(array());
{ double e_50520 = 1.0;
for (; (e_50520 < 6.0); (e_50520 = (e_50520 + 1.0))) {
(void)({ const Value t105745 = q2_50517; ({ const Value t105746[] = {listed({listed({Value((a2_50511 - (w_50512 * 0.42))), Value(((h4_50513 * e_50520) / 6.0))}), listed({Value((a2_50511 + (w_50512 * (0.1 + (0.3 * num(({ const Value t105747[] = {Value(s2_50514), Value(e_50520), Value(2.0)}; call(G.hash_226, undefined, t105747, uint32_t(3)); }))))))), Value((((h4_50513 * e_50520) / 6.0) + 0.6))})})}; invoke(t105745, NM(2), SITE(69780), t105746, uint32_t(1)); }); });
} }
for (Walk t105748(listed({Value((-0.12)), Value(0.16)})); t105748.next();) { Value u_50521 = t105748.now();
(void)({ const Value t105749 = q2_50517; ({ const Value t105750[] = {listed({listed({Value((a2_50511 + (w_50512 * num(u_50521)))), Value((h4_50513 * 0.96))}), listed({Value((a2_50511 + ((w_50512 * num(u_50521)) * 1.2))), Value((h4_50513 * 0.2))})})}; invoke(t105749, NM(2), SITE(69781), t105750, uint32_t(1)); }); });
}
(void)({ const Value t105751 = P14_50508; ({ const Value t105752[] = {q2_50517, ({ const Value t105753 = K_50505; ({ const Value t105754[] = {G.BLACK2_395, Value(0.3)}; invoke(t105753, NM(233), SITE(69782), t105754, uint32_t(2)); }); }), Value(0.8)}; invoke(t105751, NM(246), SITE(69783), t105752, uint32_t(3)); }); });
(void)({ const Value t105755 = P14_50508; ({ const Value t105756[] = {listed({listed({Value((a2_50511 + (w_50512 * 0.16))), Value((h4_50513 + 2.0))}), listed({Value((a2_50511 + (w_50512 * 0.4))), Value(h4_50513)}), listed({Value((a2_50511 + (w_50512 * 0.5))), Value(0.0)}), listed({Value((a2_50511 + (w_50512 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t105755, NM(250), SITE(69784), t105756, uint32_t(2)); }); });
(void)({ const Value t105757 = P14_50508; ({ const Value t105758[] = {Value((a2_50511 - (w_50512 * 0.1))), Value((h4_50513 + 1.0)), Value(7.0), TX(105), Value(double(i32(s2_50514) & i32(3.0)))}; invoke(t105757, NM(261), SITE(69785), t105758, uint32_t(5)); }); });
return undefined;
}
// silo 16738
Value w7516(const Call& c) { (void)c;     Value P14_51047 = c[0]; Value r_51048 = c[1]; Value s2_51049 = c[2]; 
double n3_51050 = (5.0 + double(i32((num(({ const Value t107257[] = {Value(2.0)}; call(r_51048, undefined, t107257, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_51051 = 0.0;
for (; (e_51051 < n3_51050); (e_51051 = (e_51051 + 1.0))) {
(void)({ const Value t107259 = P14_51047; ({ const Value t107260[] = {Value(((e_51051 - (n3_51050 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t107259, NM(255), SITE(70664), t107260, uint32_t(5)); }); });
} }
(void)({ const Value t107261 = P14_51047; ({ const Value t107262[] = {Value(((-n3_51050) * 4.0)), Value(33.0), Value((n3_51050 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t107261, NM(82), SITE(70665), t107262, uint32_t(5)); }); });
(void)({ const Value t107263 = P14_51047; ({ const Value t107264[] = {Value((n3_51050 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t107263, NM(82), SITE(70666), t107264, uint32_t(5)); }); });
(void)({ const Value t107265 = P14_51047; ({ const Value t107266[] = {Value(((n3_51050 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_51049}; invoke(t107265, NM(254), SITE(70667), t107266, uint32_t(9)); }); });
(void)({ const Value t107267 = P14_51047; ({ const Value t107268[] = {Value(((n3_51050 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t107267, NM(257), SITE(70668), t107268, uint32_t(4)); }); });
return undefined;
}
// beergarden 18049
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_51478 = c[0]; Value q2_51479 = c[1]; Value T4_51480 = c[2]; 
Value P14_51481 = f126(K_51478, T4_51480, undefined);
(void)({ const Value t108141 = P14_51481; ({ const Value t108142[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(82), Value(2.0)}; invoke(t108141, NM(261), SITE(71258), t108142, uint32_t(5)); }); });
(void)({ const Value t108143 = P14_51481; ({ const Value t108144[] = {Value(9.4), Value(0.0), Value(10.5), TX(82), Value(4.0)}; invoke(t108143, NM(261), SITE(71259), t108144, uint32_t(5)); }); });
{ double e_51482 = 0.0;
for (; (e_51482 < 4.0); (e_51482 = (e_51482 + 1.0))) {
(void)({ const Value t108146[] = {P14_51481, Value(((-6.6) + (e_51482 * 3.6))), Value(2.2)}; call(G.table_648, undefined, t108146, uint32_t(3)); });
} }
if ((!truthy(({ const Value t108147[] = {K_51478}; call(G.warm3_643, undefined, t108147, uint32_t(1)); })) || less(get(get(K_51478, NM(120), SITE(71260)), NM(103), SITE(71261)), Value(0.2), 1))) {
return undefined;
}
for (Walk t108148(listed({Value((-3.6)), Value(3.6)})); t108148.next();) { Value a2_51483 = t108148.now();
(void)({ const Value t108149[] = {P14_51481, a2_51483, Value(2.9), Value(1.7), ({ Value t108150 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t108150, (less(a2_51483, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_647, undefined, t108149, uint32_t(5)); });
}
if (less(get(get(K_51478, NM(171), SITE(71262)), NM(352), SITE(71263)), Value((-9.0)), 1)) {
{
{ double e_51485 = 0.0;
for (; (e_51485 < 8.0); (e_51485 = (e_51485 + 1.0))) {
if (less(({ const Value t108152 = T4_51480; ({ const Value t108153[] = {Value((e_51485 + 3.0))}; invoke(t108152, NM(126), SITE(71264), t108153, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t108154[] = {K_51478, q2_51479, Value(((-7.0) + (e_51485 * 1.85))), made(SHAPE(1295), {TX(866), Value((truthy(double(i32(e_51485) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_51485, 3.0) == 0.0) ? TX(623) : ({ 0.0; undefined; })), Value(((e_51485 == 4.0) ? 2.0 : 0.0)), TX(6608)}), Value(e_51485)}; call(G.one2_644, undefined, t108154, uint32_t(5)); });
}
} }
Value g_51484 = ({ const Value t108155[] = {K_51478, Value(6.0), Value(0.9), ({ const Value t108156 = T4_51480; ({ const Value t108157[] = {Value(1.0)}; invoke(t108156, NM(126), SITE(71265), t108157, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t108155, uint32_t(4)); });
(void)({ const Value t108158 = K_51478; ({ const Value t108159[] = {({ Value t108160 = get(q2_51479, NM(77), SITE(71266)); add(t108160, get(g_51484, NM(7), SITE(71267))); }), get(q2_51479, NM(108), SITE(71268)), made(SHAPE(1296), {TX(356), TX(6609), TX(84), TX(623), Value((num(get(g_51484, NM(80), SITE(71269))) * 4.4)), get(g_51484, NM(114), SITE(71270))})}; invoke(t108158, NM(125), SITE(71271), t108159, uint32_t(3)); }); });
{ double e_51486 = 0.0;
for (; (e_51486 < 4.0); (e_51486 = (e_51486 + 1.0))) {
(void)({ const Value t108162 = P14_51481; ({ const Value t108163[] = {Value(((-6.0) + (e_51486 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t108162, NM(248), SITE(71272), t108163, uint32_t(6)); }); });
} }
}
}
{ double e_51487 = 0.0;
for (; (e_51487 <= 16.0); (e_51487 = (e_51487 + 1.0))) {
(void)({ const Value t108165 = P14_51481; ({ const Value t108166[] = {Value(((-8.0) + e_51487)), Value((3.7 + (0.5 * std::cos((e_51487 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t108165, NM(257), SITE(71273), t108166, uint32_t(6)); }); });
} }
return undefined;
}
// busker 18282
Value w7639(const Call& c) { Globals& G = *now_; (void)c;     Value K_51613 = c[0]; Value q2_51614 = c[1]; Value T4_51615 = c[2]; 
if (!truthy(({ const Value t108501[] = {K_51613}; call(G.out_642, undefined, t108501, uint32_t(1)); }))) {
return undefined;
}
Value P14_51616 = f126(K_51613, T4_51615, undefined); double t_51617 = (num(get(K_51613, NM(123), SITE(71474))) * 5.0);
(void)({ const Value t108502[] = {K_51613, q2_51614, Value(0.0), made(SHAPE(1291), {TX(657), Value(1.0), Value(2.0), TX(6621)})}; call(G.one2_644, undefined, t108502, uint32_t(4)); });
(void)({ const Value t108503 = P14_51616; ({ const Value t108504[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t108503, NM(248), SITE(71475), t108504, uint32_t(5)); }); });
(void)({ const Value t108505 = P14_51616; ({ const Value t108506[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_51617))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t108505, NM(246), SITE(71476), t108506, uint32_t(3)); }); });
(void)({ const Value t108507 = P14_51616; ({ const Value t108508[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t108507, NM(248), SITE(71477), t108508, uint32_t(5)); }); });
{ double e_51618 = 0.0;
for (; (e_51618 < 5.0); (e_51618 = (e_51618 + 1.0))) {
(void)({ const Value t108510[] = {K_51613, q2_51614, Value((2.6 + (e_51618 * 0.85))), made(SHAPE(1288), {Value((-1.0)), ((e_51618 == 2.0) ? TX(959) : TX(61))}), Value((e_51618 + 1.0))}; call(G.one2_644, undefined, t108510, uint32_t(5)); });
} }
(void)({ const Value t108511 = K_51613; ({ const Value t108512[] = {add(get(q2_51614, NM(77), SITE(71478)), Value(2.0)), get(q2_51614, NM(108), SITE(71479)), ({ const Value t108513[] = {K_51613, add(get(q2_51614, NM(110), SITE(71480)), Value(9.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t108513, uint32_t(3)); })}; invoke(t108511, NM(125), SITE(71481), t108512, uint32_t(3)); }); });
return undefined;
}
// function 21573
Value w7812(const Call& c) { (void)c;     Value q2_52295 = c[0]; 
return get(q2_52295, NM(49), SITE(72957));
}
// constructor 21635
Value w7823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52331 = c[0]; 
(void)({ const Value t110383 = T4_52331; set(self, NM(830), t110383, SITE(73019)); t110383; });
(void)({ const Value t110384 = made(SHAPE(1326), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t110384, SITE(73020)); t110384; });
(void)({ const Value t110385 = self; invoke(t110385, NM(1273), SITE(73021), nullptr, uint32_t(0)); });
(void)({ const Value t110386 = null; set(self, NM(494), t110386, SITE(73022)); t110386; });
(void)({ const Value t110387 = null; set(self, NM(1431), t110387, SITE(73023)); t110387; });
return self;
}
// halts 22005
Value w7858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52519 = c[0]; Value back5_52520 = c[1]; Value R3_52521 = c[2]; Value time_52522 = c[3]; 
Value T4_52523 = get(self, NM(830), SITE(73583)); Value w_52524 = get(T4_52523, NM(4), SITE(73584)); Value l_52525 = ({ const Value t110874 = ({ const Value t110872 = w_52524; ({ const Value t110873[] = {Value((num(s2_52519) - num(back5_52520))), add(s2_52519, R3_52521), TX(196)}; invoke(t110872, NM(74), SITE(73585), t110873, uint32_t(3)); }); }); set(self, NM(183), t110874, SITE(73586)); t110874; }); Value out10_52526 = Value(array());
for (Walk t110875(l_52525); t110875.next();) { Value i_52527 = t110875.now();
{
const Value t110876 = listOf(f23(i_52527, time_52522, get(w_52524, NM(78), SITE(73587)))); Value c2_52528 = element(t110876, 0.0); Value left_52529 = element(t110876, 1.0);
Value F6_52530 = ({ const Value t110877 = get(self, NM(470), SITE(73588)); ({ const Value t110878[] = {get(i_52527, NM(77), SITE(73589))}; invoke(t110877, NM(176), SITE(73590), t110878, uint32_t(1)); }); });
if (!truthy(F6_52530)) {
{
if (less(get(get(self, NM(470), SITE(73591)), NM(177), SITE(73592)), Value(30.0), 1)) {
(void)({ const Value t110879 = get(self, NM(470), SITE(73593)); invoke(t110879, NM(178), SITE(73594), nullptr, uint32_t(0)); });
}
(void)({ const Value t110880 = get(self, NM(470), SITE(73595)); ({ const Value t110881[] = {get(i_52527, NM(77), SITE(73596)), (F6_52530 = construct(global(NM(454), SITE(73597)), nullptr, uint32_t(0)))}; invoke(t110880, NM(179), SITE(73598), t110881, uint32_t(2)); }); });
}
}
if (equal(c2_52528, TX(43))) {
{
(void)({ const Value t110882 = F6_52530; invoke(t110882, NM(178), SITE(73599), nullptr, uint32_t(0)); });
(void)({ const bool t110883 = false; set(F6_52530, NM(1097), Value(t110883), SITE(73600)); t110883; });
continue;
}
}
if (!truthy(get(F6_52530, NM(1097), SITE(73601)))) {
{
(void)({ const bool t110884 = true; set(F6_52530, NM(1097), Value(t110884), SITE(73602)); t110884; });
for (Walk t110885(get(T4_52523, NM(183), SITE(73603))); t110885.next();) { Value o_52531 = t110885.now();
{
double x_52532 = ({ double t110888 = (({ double t110887 = ({ Value t110886 = get(i_52527, NM(77), SITE(73604)); (num(t110886) - num(get(o_52531, NM(77), SITE(73605)))); }); (t110887 * num(get(o_52531, NM(114), SITE(73606)))); }) - 7.5); (t110888 - (num(get(o_52531, NM(58), SITE(73607))) / 2.0)); });
if (((x_52532 > (-2.0)) && (((({ Value t110889 = get(o_52531, NM(167), SITE(73608)); (num(t110889) * num(get(o_52531, NM(167), SITE(73609)))); }) / 2.0) / Jmax(0.1, (x_52532 - 1.0))) > 2.6))) {
(void)({ const Value t110890 = F6_52530; ({ const Value t110891[] = {o_52531}; invoke(t110890, NM(232), SITE(73610), t110891, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t110892 = out10_52526; ({ const Value t110893[] = {made(SHAPE(1334), {get(i_52527, NM(77), SITE(73611)), Value(1.0), Value(true), Value(true), F6_52530, Value(true), left_52529})}; invoke(t110892, NM(2), SITE(73612), t110893, uint32_t(1)); }); });
}
}
return out10_52526;
}
// nerve 22897
Value w7945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53001 = c[0]; 
return ({ const Value t111959 = o_53001; Value t111958 = get(t111959, NM(2771), SITE(74650)); if (t111958.none()) { t111958 = Value((0.04 + (0.34 * num(({ const Value t111960 = get(self, NM(830), SITE(74652)); invoke(t111960, NM(1269), SITE(74653), nullptr, uint32_t(0)); }))))); set(t111959, NM(2771), t111958, SITE(74651)); } t111958; });
}
// kind 26085
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value b_53944 = c[0]; Value h4_53945 = c[1]; Value o_53946 = c[2]; 
return ({ Obj* t114928 = object(5); t114928->put(NM(6), element(G.BODY_889, b_53944)); copyInto(t114928, ({ Value t114929 = G.LEGS3_890; element(t114929, (truthy(get(element(G.HEAD_891, h4_53945), NM(766), SITE(77752))) ? TX(6691) : TX(6692))); })); copyInto(t114928, element(G.HEAD_891, h4_53945)); t114928->put(NM(397), Value(0.24)); copyInto(t114928, o_53946); Value{t114928}; });
}
// paved 29081
Value w8232(const Call& c) { (void)c;     Value q2_54176 = c[0]; Value side7_54177 = c[1]; 
return (less(side7_54177, Value(0.0), 0) ? get(q2_54176, NM(337), SITE(77936)) : get(q2_54176, NM(1307), SITE(77937)));
}
// function 29512
Value w8299(const Call& c) { (void)c;   const Value q3_54443 = c.fn->held_()[0]; const double mid5_54436 = num(c.fn->held_()[1]); const Value T4_54442 = c.fn->held_()[2]; const double far7_54444 = num(c.fn->held_()[3]);  Value q5_54457 = c[0]; 
return listed({q5_54457, get(f8297(q5_54457, q3_54443, mid5_54436, T4_54442, far7_54444), NM(470), SITE(78357))});
}
// flat 30356
Value w8352(const Call& c) { (void)c;     Value h4_54588 = c[0]; Value th2_54589 = c[1]; Value t116355 = c[2]; if (t116355.undef()) t116355 = Value(17.0); Value w_54590 = t116355; 
return Value(function(w8353, "", 5, {w_54590, th2_54589}, 2));
}
// function 31398
Value w8449(const Call& c) { (void)c;   const Value X_54963 = c.fn->held_()[0]; const Value S37_54958 = c.fn->held_()[1];  Value a2_54969 = c[0]; Value i_54970 = c[1]; 
(void)({ const double t117911 = (less(element(X_54963, i_54970), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_54969, NM(114), Value(t117911), SITE(80132)); t117911; });
(void)({ const Value t117913 = ({ const Value t117912 = TX(1166); set(a2_54969, NM(113), t117912, SITE(80133)); t117912; }); set(a2_54969, NM(458), t117913, SITE(80134)); t117913; });
return ({ const Value t117914 = S37_54958; ({ const Value t117915[] = {TX(1044), get(a2_54969, NM(7), SITE(80135)), add(get(a2_54969, NM(108), SITE(80136)), Value(0.02)), made(SHAPE(189), {TX(6728)})}; invoke(t117914, NM(927), SITE(80137), t117915, uint32_t(4)); }); });
}
// function 33909
Value w8465(const Call& c) { (void)c;   const Value S37_55003 = c.fn->held_()[0]; const Value o_55002 = c.fn->held_()[1]; const Value from3_55006 = c.fn->held_()[2];  Value __55012 = c[0]; Value i_55013 = c[1]; 
Value a2_55014 = ({ const Value t118076 = S37_55003; ({ const Value t118077[] = {({ const Value t118078 = S37_55003; ({ const Value t118079[] = {({ const Value t118080 = get(o_55002, NM(909), SITE(80252)); truthy(t118080) ? t118080 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671), TX(718)}); })}; invoke(t118078, NM(919), SITE(80253), t118079, uint32_t(1)); }); }), from3_55006}; invoke(t118076, NM(920), SITE(80254), t118077, uint32_t(2)); }); });
(void)({ const Value t118081 = a2_55014; const Value t118083 = get(t118081, NM(7), SITE(80255)); const double t118084 = (num(t118083) - ((num(get(a2_55014, NM(114), SITE(80256))) * num(i_55013)) * 0.9)); set(t118081, NM(7), Value(t118084), SITE(80257)); t118084; });
return a2_55014;
}
// function 35969
Value w8535(const Call& c) { (void)c;   const Value S37_55201 = c.fn->held_()[0];  Value a2_55210 = c[0]; 
return ({ const Value t119435 = a2_55210; ({ const Value t119436[] = {({ const Value t119437 = S37_55201; ({ const Value t119438[] = {TX(790), TX(959), TX(816), TX(731)}; invoke(t119437, NM(919), SITE(81222), t119438, uint32_t(4)); }); }), Value(2.6)}; invoke(t119435, NM(922), SITE(81223), t119436, uint32_t(2)); }); });
}
// function 36176
static Sleeper g8559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55276 = c[0]; 
Value c2_55277 = listed({({ const Value t119826 = S37_55276; ({ const Value t119827[] = {TX(546), Value((num(get(S37_55276, NM(7), SITE(81501))) - 2.0)), get(S37_55276, NM(108), SITE(81502))}; invoke(t119826, NM(927), SITE(81503), t119827, uint32_t(3)); }); }), ({ const Value t119828 = S37_55276; ({ const Value t119829[] = {TX(546), add(get(S37_55276, NM(7), SITE(81504)), Value(2.0)), get(S37_55276, NM(108), SITE(81505))}; invoke(t119828, NM(927), SITE(81506), t119829, uint32_t(3)); }); })}); Value a2_55278 = ({ const Value t119830 = S37_55276; ({ const Value t119831[] = {TX(679), TX(12)}; invoke(t119830, NM(920), SITE(81507), t119831, uint32_t(2)); }); }); Value b_55279 = ({ const Value t119832 = S37_55276; ({ const Value t119833[] = {TX(679), TX(12)}; invoke(t119832, NM(920), SITE(81508), t119833, uint32_t(2)); }); });
(void)({ const Value t119834 = b_55279; const Value t119836 = get(t119834, NM(7), SITE(81509)); const double t119837 = (num(t119836) - 1.0); set(t119834, NM(7), Value(t119837), SITE(81510)); t119837; });
(void)({ const Value t119838 = TX(6749); set(a2_55278, NM(57), t119838, SITE(81511)); t119838; });
(void)(co_await Each{({ const Value t119839 = S37_55276; ({ const Value t119840[] = {({ const Value t119841 = a2_55278; ({ const Value t119842[] = {Value((num(get(S37_55276, NM(7), SITE(81512))) - 0.6)), get(S37_55276, NM(108), SITE(81513))}; invoke(t119841, NM(918), SITE(81514), t119842, uint32_t(2)); }); }), ({ const Value t119843 = b_55279; ({ const Value t119844[] = {add(get(S37_55276, NM(7), SITE(81515)), Value(0.9)), get(S37_55276, NM(108), SITE(81516))}; invoke(t119843, NM(918), SITE(81517), t119844, uint32_t(2)); }); })}; invoke(t119839, NM(270), SITE(81518), t119840, uint32_t(2)); }); })});
(void)({ const double t119845 = (-1.0); set(b_55279, NM(114), Value(t119845), SITE(81519)); t119845; });
{ double i_55280 = 0.0;
for (; (i_55280 < 4.0); (i_55280 = (i_55280 + 1.0))) {
{
(void)(co_await Each{({ const Value t119847 = S37_55276; ({ const Value t119848[] = {({ const Value t119849 = a2_55278; ({ const Value t119850[] = {TX(6749), ({ const Value t119851 = S37_55276; ({ const Value t119852[] = {Value(4.0), Value(7.0)}; invoke(t119851, NM(115), SITE(81520), t119852, uint32_t(2)); }); })}; invoke(t119849, NM(922), SITE(81521), t119850, uint32_t(2)); }); }), ({ const Value t119853 = b_55279; ({ const Value t119854[] = {({ const Value t119855 = S37_55276; ({ const Value t119856[] = {TX(762), TX(941), TX(59), TX(470), TX(674)}; invoke(t119855, NM(919), SITE(81522), t119856, uint32_t(5)); }); }), ({ const Value t119857 = S37_55276; ({ const Value t119858[] = {Value(4.0), Value(7.0)}; invoke(t119857, NM(115), SITE(81523), t119858, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119853, NM(922), SITE(81524), t119854, uint32_t(3)); }); })}; invoke(t119847, NM(270), SITE(81525), t119848, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119859 = S37_55276; ({ const Value t119860[] = {Value(0.4)}; invoke(t119859, NM(221), SITE(81526), t119860, uint32_t(1)); }); }))) {
{
(void)({ const Value t119861 = S37_55276; ({ const Value t119862[] = {TX(732), Value((-20.0)), b_55279}; invoke(t119861, NM(902), SITE(81527), t119862, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119863 = S37_55276; ({ const Value t119864[] = {({ const Value t119865 = a2_55278; ({ const Value t119866[] = {TX(731), Value(2.5)}; invoke(t119865, NM(922), SITE(81528), t119866, uint32_t(2)); }); }), ({ const Value t119867 = b_55279; ({ const Value t119868[] = {TX(731), Value(2.5)}; invoke(t119867, NM(922), SITE(81529), t119868, uint32_t(2)); }); })}; invoke(t119863, NM(270), SITE(81530), t119864, uint32_t(2)); }); })});
}
}
(void)({ const Value t119869 = c2_55277; ({ const Value t119870[] = {Value(function(w8560, "", 1, {}, 2))}; invoke(t119869, NM(21), SITE(81531), t119870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119871 = S37_55276; ({ const Value t119872[] = {({ const Value t119873 = a2_55278; ({ const Value t119874[] = {Value(1.0)}; invoke(t119873, NM(924), SITE(81532), t119874, uint32_t(1)); }); }), ({ const Value t119875 = b_55279; ({ const Value t119876[] = {Value(1.0)}; invoke(t119875, NM(924), SITE(81533), t119876, uint32_t(1)); }); })}; invoke(t119871, NM(270), SITE(81534), t119872, uint32_t(2)); }); })});
co_return undefined;
}
Value w8559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39349
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     const Value t123341 = listOf(c[0]); Value w_56595 = element(t123341, 0.0); Value h4_56596 = element(t123341, 1.0); Value p_56597 = element(t123341, 2.0); Value col_56598 = element(t123341, 3.0); Value T4_56599 = element(t123341, 4.0); 
return listed({w_56595, h4_56596, ({ const Value t123342[] = {p_56597}; call(G.P9_1198, undefined, t123342, uint32_t(1)); }), col_56598, T4_56599});
}
// function 44648
Value w8965(const Call& c) { (void)c;   const Value c2_57123 = c.fn->held_()[0];  const Value t124346 = listOf(c[0]); Value x_57133 = element(t124346, 0.0); Value y_57134 = element(t124346, 1.0); Value i_57135 = c[1]; 
return (truthy(i_57135) ? ({ const Value t124347 = c2_57123; ({ const Value t124348[] = {x_57133, y_57134}; invoke(t124347, NM(165), SITE(84883), t124348, uint32_t(2)); }); }) : ({ const Value t124349 = c2_57123; ({ const Value t124350[] = {x_57133, y_57134}; invoke(t124349, NM(166), SITE(84884), t124350, uint32_t(2)); }); }));
}
// box 46158
Value w9042(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1542;
}
// cb 47002
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57878 = c[0]; Value seed2_57879 = c[1]; Value r_57880 = c[2]; Value p_57881 = c[3]; 
Value l_57882 = Value(array()); double foot8_57883 = 0.115; Value age2_57884 = ({ const Value t125733 = ({ Value t125731; t125731 = ({ const Value t125732 = p_57881; if (t125732.none()) goto L125730; get(t125732, NM(1136), SITE(85470)); }); L125730: t125731; }); !t125733.none() ? t125733 : Value(1.0); }); double x_57885 = (num(W8_57878) * num(({ const Value t125734[] = {Value(0.56), Value(0.64)}; call(r_57880, undefined, t125734, uint32_t(2)); }))); Value k_57886 = (less(age2_57884, Value(0.5), 0) ? ({ const Value t125735[] = {Value(0.7), Value(0.8)}; call(r_57880, undefined, t125735, uint32_t(2)); }) : Value(0.87)); double wa_57887 = ({ double t125737 = (num(W8_57878) * 0.22); Jmin(t125737, num(({ const Value t125736[] = {Value(0.2), Value(0.28)}; call(r_57880, undefined, t125736, uint32_t(2)); }))); });
(void)({ const Value t125738[] = {l_57882, r_57880, Value((x_57885 - (wa_57887 * num(({ const Value t125739[] = {Value(1.5), Value(2.1)}; call(r_57880, undefined, t125739, uint32_t(2)); }))))), Value((x_57885 + (wa_57887 * num(({ const Value t125740[] = {Value(1.7), Value(2.3)}; call(r_57880, undefined, t125740, uint32_t(2)); }))))), Value(foot8_57883), ({ const Value t125741[] = {Value(0.05), Value(0.085)}; call(r_57880, undefined, t125741, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1388, undefined, t125738, uint32_t(7)); });
(void)({ double t125743 = (num(k_57886) - foot8_57883); double t125744 = (3.0 + double(i32((num(call(r_57880, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t125745 = ({ const Value t125742[] = {Value((-0.1)), Value(0.0)}; call(r_57880, undefined, t125742, uint32_t(2)); }); f1706(l_57882, r_57880, x_57885, foot8_57883, Value(t125743), wa_57887, t125744, t125745, W8_57878, (less(age2_57884, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_57888 = 0.0; double n3_57889 = (2.0 + double(i32((num(call(r_57880, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_57888 < n3_57889); (i_57888 = (i_57888 + 1.0))) {
{
double u_57890 = (num(({ double t125748 = i_57888; add(Value(t125748), ({ const Value t125747[] = {Value(0.2), Value(0.8)}; call(r_57880, undefined, t125747, uint32_t(2)); })); })) / n3_57889);
(void)({ double t125755 = ({ double t125752 = ({ double t125750 = (num(k_57886) - foot8_57883); (t125750 * num(({ const Value t125749[] = {Value(0.62), Value(0.16), Value(u_57890)}; call(G.mix3_223, undefined, t125749, uint32_t(3)); }))); }); (t125752 * num(({ const Value t125751[] = {Value(0.8), Value(1.15)}; call(r_57880, undefined, t125751, uint32_t(2)); }))); }); double t125756 = (wa_57887 * num(({ const Value t125753[] = {Value(0.42), Value(0.22), Value(u_57890)}; call(G.mix3_223, undefined, t125753, uint32_t(3)); }))); f1705(l_57882, r_57880, Value((x_57885 + (wa_57887 * (1.05 + (1.15 * u_57890))))), Value(foot8_57883), Value(t125755), t125756, Value(1.9), ({ const Value t125754[] = {Value((-0.2)), Value(0.0)}; call(r_57880, undefined, t125754, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_57882, made(SHAPE(1527), {Value(3.0), Value(7.0), Value(foot8_57883), Value(1.0), Value(function(w9217, "calm", 2, {}, 2))}), made(SHAPE(1528), {Value(foot8_57883), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_57885), Value(wa_57887), k_57886})});
}
// calm 47010
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57891 = c[0]; Value y_57892 = c[1]; 
return ({ const Value t125757[] = {y_57892, Value(0.52), Value(0.74)}; call(G.ease_225, undefined, t125757, uint32_t(3)); });
}
// when 49166
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58718 = c[0]; 
return ({ const Value t127705[] = {get(q2_58718, NM(121), SITE(86893)), Value(0.7), Value(0.95)}; call(G.ease_225, undefined, t127705, uint32_t(3)); });
}
// valley 54462
Value w9743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61012 = c[0]; Value z_61013 = c[1]; Value t132924 = c[2]; if (t132924.undef()) t132924 = Value(0.0); Value side7_61014 = t132924; 
Value d_61015 = (truthy(get(get(get(self, NM(4), SITE(90708)), NM(78), SITE(90709)), NM(127), SITE(90710))) ? ({ const Value t132925 = self; ({ const Value t132926[] = {X_61012, z_61013}; invoke(t132925, NM(2961), SITE(90707), t132926, uint32_t(2)); }); }) : Value(0.0));
Value w_61016 = get(self, NM(4), SITE(90711));
if ((({ Value t132927 = get(self, NM(2648), SITE(90712)); equal(t132927, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61012) - num(get(self, NM(2648), SITE(90713))))) > 2000.0))) {
{
(void)({ const Value t132928 = X_61012; set(self, NM(2648), t132928, SITE(90714)); t132928; });
(void)({ const Value t132931 = ({ const Value t132929 = w_61016; ({ const Value t132930[] = {Value((num(X_61012) - 5200.0)), add(X_61012, Value(5200.0)), TX(56)}; invoke(t132929, NM(74), SITE(90715), t132930, uint32_t(3)); }); }); set(self, NM(1412), t132931, SITE(90716)); t132931; });
}
}
for (Walk t132932(get(self, NM(1412), SITE(90717))); t132932.next();) { Value b_61017 = t132932.now();
{
if (truthy(get(b_61017, NM(371), SITE(90718)))) {
{
if (less(z_61013, Value(2600.0), 1)) {
continue;
}
double e_61021 = ({ double t132933 = (num(X_61012) - num(get(b_61017, NM(77), SITE(90719)))); Jmin(t132933, (num(get(b_61017, NM(75), SITE(90720))) - num(X_61012))); });
if ((e_61021 > 0.0)) {
(void)(d_61015 = Value(({ Value t132939 = d_61015; Jmax(num(t132939), ({ double t132938 = ({ Value t132936 = get(b_61017, NM(451), SITE(90721)); Jmax(num(t132936), num(add(({ const Value t132934 = w_61016; ({ const Value t132935[] = {X_61012}; invoke(t132934, NM(40), SITE(90722), t132935, uint32_t(1)); }); }), Value(2.5)))); }); (t132938 * num(({ const Value t132937[] = {Value(e_61021), Value(0.0), Value(34.0)}; call(G.ease_225, undefined, t132937, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_61018 = ({ double t132943 = (num(({ Value t132940 = get(b_61017, NM(77), SITE(90723)); add(t132940, get(b_61017, NM(75), SITE(90724))); })) / 2.0); add(Value(t132943), ({ const Value t132941 = self; ({ const Value t132942[] = {b_61017, z_61013, side7_61014}; invoke(t132941, NM(639), SITE(90725), t132942, uint32_t(3)); }); })); }); double half5_61019 = ({ double t132944 = (num(get(b_61017, NM(58), SITE(90726))) / 2.0); (t132944 + ((num(z_61013) - 60.0) * 0.06)); }); double u_61020 = (std::fabs((num(X_61012) - num(c2_61018))) / half5_61019);
if (((u_61020 < 1.0) && less(z_61013, Value(2600.0), 0))) {
(void)(d_61015 = Value(({ Value t132949 = d_61015; Jmax(num(t132949), ({ double t132948 = ({ Value t132946 = get(b_61017, NM(451), SITE(90727)); (num(t132946) * (1.0 - num(({ const Value t132945[] = {Value(u_61020), Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t132945, uint32_t(3)); })))); }); (t132948 * (1.0 - num(({ const Value t132947[] = {z_61013, Value(500.0), Value(2600.0)}; call(G.ease_225, undefined, t132947, uint32_t(3)); })))); })); })));
}
}
}
return d_61015;
}
// cuts 54653
Value w9761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61149 = c[0]; Value b_61150 = c[1]; 
Value w_61151 = get(self, NM(4), SITE(90938)); double G16_61152 = 420.0; Value out10_61153 = Value(array());
{ double i_61154 = (std::floor((num(a2_61149) / G16_61152)) - 1.0);
for (; ({ double t133229 = i_61154; (t133229 <= (std::floor((num(b_61150) / G16_61152)) + 1.0)); }); (i_61154 = (i_61154 + 1.0))) {
{
Value q2_61155 = ({ const Value t133231 = self; Value t133230 = get(t133231, NM(97), SITE(90939)); if (!truthy(t133230)) { t133230 = construct(global(NM(396), SITE(90941)), nullptr, uint32_t(0)); set(t133231, NM(97), t133230, SITE(90940)); } t133230; });
Value c2_61156 = ({ const Value t133232 = q2_61155; ({ const Value t133233[] = {Value(i_61154)}; invoke(t133232, NM(176), SITE(90942), t133233, uint32_t(1)); }); });
if (({ Value t133234 = c2_61156; equal(t133234, ({ 0.0; undefined; })); })) {
{
double X_61157 = ((i_61154 + 0.5) * G16_61152); Value r_61158 = ({ const Value t133235 = w_61151; ({ const Value t133236[] = {Value(X_61157), Value(12.0)}; invoke(t133235, NM(53), SITE(90943), t133236, uint32_t(2)); }); }); Value R3_61159 = ({ Value t133237 = get(self, NM(372), SITE(90944)); element(t133237, get(r_61158, NM(376), SITE(90945))); }); Value p_61160 = ({ const Value t133238 = get(R3_61159, NM(1356), SITE(90946)); truthy(t133238) ? t133238 : Value(0.0); }); double half5_61161 = (60.0 + (135.0 * num(({ const Value t133239[] = {get(w_61151, NM(106), SITE(90947)), Value(981.0), Value(i_61154)}; call(G.hash_226, undefined, t133239, uint32_t(3)); }))));
(void)(c2_61156 = null);
if (less(({ const Value t133240[] = {get(w_61151, NM(106), SITE(90948)), Value(980.0), Value(i_61154)}; call(G.hash_226, undefined, t133240, uint32_t(3)); }), p_61160, 0)) {
{
(void)(c2_61156 = made(SHAPE(1578), {Value((X_61157 - half5_61161)), Value((X_61157 + half5_61161)), Value(({ double t133242 = (truthy(get(R3_61159, NM(2963), SITE(90949))) ? 4.5 : 3.5); (t133242 + (5.5 * Jpow(num(({ const Value t133241[] = {get(w_61151, NM(106), SITE(90950)), Value(982.0), Value(i_61154)}; call(G.hash_226, undefined, t133241, uint32_t(3)); })), 2.0))); })), get(r_61158, NM(376), SITE(90951)), Value(((num(({ const Value t133243[] = {get(w_61151, NM(106), SITE(90952)), Value(983.0), Value(i_61154)}; call(G.hash_226, undefined, t133243, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t133244[] = {get(w_61151, NM(106), SITE(90953)), Value(984.0), Value(i_61154)}; call(G.hash_226, undefined, t133244, uint32_t(3)); }), Value(0.5), 0)), Value(i_61154)}));
for (Walk t133245(({ const Value t133246 = w_61151; ({ const Value t133247[] = {Value((num(get(c2_61156, NM(95), SITE(90954))) - 90.0)), add(get(c2_61156, NM(96), SITE(90955)), Value(90.0))}; invoke(t133246, NM(74), SITE(90956), t133247, uint32_t(2)); }); })); t133245.next();) { Value o_61162 = t133245.now();
if (truthy(({ const bool t133252 = ((((equal(get(o_61162, NM(56), SITE(90957)), TX(56)) || equal(get(o_61162, NM(56), SITE(90958)), TX(48))) || equal(get(o_61162, NM(56), SITE(90959)), TX(47))) || equal(get(o_61162, NM(56), SITE(90960)), TX(40))) || equal(get(o_61162, NM(56), SITE(90961)), TX(52))); t133252 ? Value(t133252) : ({ const Value t133251 = ({ const bool t133250 = equal(get(o_61162, NM(56), SITE(90962)), TX(172)); !t133250 ? Value(t133250) : ({ const Value t133249 = ({ const Value t133248 = get(R3_61159, NM(459), SITE(90963)); truthy(t133248) ? t133248 : get(R3_61159, NM(655), SITE(90964)); }); truthy(t133249) ? t133249 : Value(less(get(o_61162, NM(108), SITE(90965)), Value(260.0), 0)); }); }); !truthy(t133251) ? t133251 : Value((std::fabs((num(get(o_61162, NM(77), SITE(90966))) - X_61157)) < (half5_61161 + 60.0))); }); }))) {
(void)(c2_61156 = null);
}
}
}
}
if (truthy(({ const Value t133257 = c2_61156; !truthy(t133257) ? t133257 : ({ const Value t133255 = ({ const Value t133253 = get(self, NM(334), SITE(90967)); ({ const Value t133254[] = {Value((num(get(c2_61156, NM(95), SITE(90968))) - 200.0)), add(get(c2_61156, NM(96), SITE(90969)), Value(200.0))}; invoke(t133253, NM(74), SITE(90970), t133254, uint32_t(2)); }); }); ({ const Value t133256[] = {Value(function(w9762, "", 1, {Value(X_61157), Value(half5_61161)}, 2))}; invoke(t133255, NM(55), SITE(90971), t133256, uint32_t(1)); }); }); }))) {
(void)(c2_61156 = null);
}
if (less(get(q2_61155, NM(177), SITE(90972)), Value(60.0), 1)) {
(void)({ const Value t133258 = q2_61155; invoke(t133258, NM(178), SITE(90973), nullptr, uint32_t(0)); });
}
(void)({ const Value t133259 = q2_61155; ({ const Value t133260[] = {Value(i_61154), c2_61156}; invoke(t133259, NM(179), SITE(90974), t133260, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t133262 = ({ const Value t133261 = c2_61156; !truthy(t133261) ? t133261 : Value(less(get(c2_61156, NM(96), SITE(90975)), a2_61149, 1)); }); !truthy(t133262) ? t133262 : Value(less(get(c2_61156, NM(95), SITE(90976)), b_61150, 0)); }))) {
(void)({ const Value t133263 = out10_61153; ({ const Value t133264[] = {c2_61156}; invoke(t133263, NM(2), SITE(90977), t133264, uint32_t(1)); }); });
}
}
} }
return out10_61153;
}
// at14 59947
Value f9859(double u_61867, Value i_61853, double z1_61860, Value K_61852, Value s0_61859, double dir_61855) { 
double z_61868 = ({ Value t135036 = get(i_61853, NM(108), SITE(91975)); (num(t135036) * Jpow((z1_61860 / num(get(i_61853, NM(108), SITE(91976)))), u_61867)); }); double m3_61869 = ({ Value t135037 = get(K_61852, NM(181), SITE(91977)); (num(t135037) / num(add(Value(z_61868), get(K_61852, NM(285), SITE(91978))))); }); Value a2_61870 = add(s0_61859, Value((dir_61855 * (13.0 + (0.42 * (z_61868 - num(get(i_61853, NM(108), SITE(91979)))))))));
return made(SHAPE(1585), {Value(m3_61869), ({ const Value t135038 = K_61852; ({ const Value t135039[] = {a2_61870, Value(z_61868)}; invoke(t135038, NM(296), SITE(91980), t135039, uint32_t(2)); }); }), ({ const Value t135040 = K_61852; ({ const Value t135041[] = {({ const Value t135042 = get(K_61852, NM(78), SITE(91981)); ({ const Value t135043[] = {a2_61870, Value(z_61868)}; invoke(t135042, NM(53), SITE(91982), t135043, uint32_t(2)); }); }), Value(z_61868)}; invoke(t135040, NM(297), SITE(91983), t135041, uint32_t(2)); }); })});
}
// shape5 60130
Value w9879(const Call& c) { Globals& G = *now_; (void)c;     Value X_61973 = c[0]; Value z_61974 = c[1]; Value base10_61975 = c[2]; Value k_61976 = c[3]; Value sd_61977 = c[4]; 
Value n3_61978 = ({ const Value t135264[] = {sd_61977, add(Value(1460.0), k_61976), Value((num(X_61973) / ((num(z_61974) * 0.4) + 160.0)))}; call(G.noise_227, undefined, t135264, uint32_t(3)); }); Value g_61979 = ({ const Value t135265[] = {sd_61977, add(Value(1461.0), k_61976), Value((num(X_61973) / ((num(z_61974) * 0.1) + 40.0)))}; call(G.noise_227, undefined, t135265, uint32_t(3)); }); double off3_61980 = Jmax(0.0, (num(z_61974) - 62.0)); double a2_61981 = ((0.185 * Jmin(off3_61980, 170.0)) + ((1.4 * num(n3_61978)) * Jmin(1.0, (off3_61980 / 60.0)))); double b_61982 = ({ double t135267 = ({ double t135266 = Jmax(0.0, (num(z_61974) - 250.0)); (t135266 * (0.15 + (0.09 * num(n3_61978)))); }); (t135267 + ((0.02 * Jmin(num(z_61974), 900.0)) * num(g_61979))); });
return (less(z_61974, Value(62.0), 0) ? base10_61975 : ({ Value t135268 = add(base10_61975, Value(a2_61981)); add(t135268, Value(Jmin(b_61982, (90.0 + (40.0 * num(n3_61978)))))); }));
}
// ropeOf 60159
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K_62013 = c[0]; Value i_62014 = c[1]; 
double dir_62015 = (truthy(double(i32(num(get(i_62014, NM(106), SITE(92169)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_62016 = Value(function(w9890, "X", 1, {i_62014, Value(dir_62015)}, 2)); Value l_62017 = ({ Arr* t135301 = array(3); t135301->push(listed({Value(4.0), add(({ const Value t135302 = get(K_62013, NM(119), SITE(92170)); ({ const Value t135303[] = {f9890(Value(4.0), i_62014, dir_62015)}; invoke(t135302, NM(40), SITE(92171), t135303, uint32_t(1)); }); }), Value(15.5))})); spread(t135301, ({ const Value t135304 = G.TOWERS_1797; ({ const Value t135305[] = {Value(function(w9891, "", 1, {K_62013, X_62016, i_62014, Value(dir_62015)}, 2))}; invoke(t135304, NM(16), SITE(92172), t135305, uint32_t(1)); }); })); t135301->push(listed({Value(940.0), add(({ const Value t135306 = get(K_62013, NM(78), SITE(92173)); ({ const Value t135307[] = {f9890(Value(940.0), i_62014, dir_62015), Value(940.0)}; invoke(t135306, NM(53), SITE(92174), t135307, uint32_t(2)); }); }), Value(9.0))})); Value{t135301}; });
return made(SHAPE(1586), {X_62016, Value(dir_62015), l_62017, Value(function(w9892, "y", 1, {l_62017}, 0))});
}
// function 60480
Value w9922(const Call& c) { (void)c;   const double a2_62175 = num(c.fn->held_()[0]);  Value __62176 = c[0]; Value e_62177 = c[1]; 
return listed({listed({Value(((a2_62175 + 0.3) + (num(e_62177) * 0.3))), Value(0.0)}), listed({Value(((a2_62175 + 0.22) + (num(e_62177) * 0.31))), Value(1.74)})});
}
// cheesefire 61367
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K_62614 = c[0]; Value q2_62615 = c[1]; Value T4_62616 = c[2]; 
Value P14_62617 = f126(K_62614, T4_62616, undefined);
(void)({ const Value t136612 = P14_62617; ({ const Value t136613[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t136612, NM(246), SITE(92983), t136613, uint32_t(3)); }); });
(void)({ const Value t136614 = P14_62617; ({ const Value t136615[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t136614, NM(245), SITE(92984), t136615, uint32_t(2)); }); });
(void)({ const Value t136616 = P14_62617; ({ const Value t136617[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t136616, NM(82), SITE(92985), t136617, uint32_t(5)); }); });
(void)({ const Value t136618 = P14_62617; ({ const Value t136619[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t136618, NM(259), SITE(92986), t136619, uint32_t(6)); }); });
for (Walk t136620(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t136620.next();) { const Value t136621 = listOf(t136620.now()); Value w_62618 = element(t136621, 0.0); Value h4_62619 = element(t136621, 1.0); Value q3_62620 = element(t136621, 2.0);
{
double f3_62621 = (0.08 * std::sin(({ double t136622 = (num(get(K_62614, NM(123), SITE(92987))) * 9.0); (t136622 + (num(w_62618) * 20.0)); })));
(void)({ const Value t136623 = P14_62617; ({ const Value t136624[] = {listed({listed({Value((-num(w_62618))), Value(0.06)}), listed({Value(((-num(w_62618)) * 0.8)), Value((num(h4_62619) * 0.55))}), listed({Value(((-num(w_62618)) * 0.35)), Value((num(h4_62619) * 0.4))}), listed({Value(f3_62621), h4_62619}), listed({Value((num(w_62618) * 0.4)), Value((num(h4_62619) * 0.45))}), listed({Value((num(w_62618) * 0.85)), Value(((num(h4_62619) * 0.7) + f3_62621))}), listed({w_62618, Value(0.06)})}), ({ const Value t136625 = K_62614; ({ const Value t136626[] = {q3_62620, Value(0.9)}; invoke(t136625, NM(233), SITE(92988), t136626, uint32_t(2)); }); }), Value(false)}; invoke(t136623, NM(245), SITE(92989), t136624, uint32_t(3)); }); });
}
}
(void)({ const Value t136627 = P14_62617; ({ const Value t136628[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t136627, NM(260), SITE(92990), t136628, uint32_t(7)); }); });
(void)({ const Value t136629 = P14_62617; ({ const Value t136630[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t136629, NM(82), SITE(92991), t136630, uint32_t(5)); }); });
(void)({ const Value t136631 = P14_62617; ({ const Value t136632[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_62617, NM(239), SITE(92992)), Value(1.0)}; invoke(t136631, NM(246), SITE(92993), t136632, uint32_t(3)); }); });
{ double e_62622 = 0.0;
for (; (e_62622 < 3.0); (e_62622 = (e_62622 + 1.0))) {
{ double u_62623 = 0.0;
for (; (u_62623 < 2.0); (u_62623 = (u_62623 + 1.0))) {
(void)({ const Value t136635 = P14_62617; ({ const Value t136636[] = {Value((2.1 + (e_62622 * 0.82))), Value((0.84 + (u_62623 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t136635, NM(82), SITE(92994), t136636, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t136637[] = {K_62614}; call(G.out4_1856, undefined, t136637, uint32_t(1)); }))) {
{
(void)({ const Value t136638[] = {K_62614, q2_62615, Value(1.3), made(SHAPE(1600), {TX(625), Value((-1.0)), TX(934)})}; call(G.one3_1859, undefined, t136638, uint32_t(4)); });
(void)({ const Value t136639[] = {K_62614, q2_62615, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136639, uint32_t(5)); });
(void)({ const Value t136640 = K_62614; ({ const Value t136641[] = {add(get(q2_62615, NM(77), SITE(92995)), Value(6.3)), get(q2_62615, NM(108), SITE(92996)), ({ const Value t136642[] = {K_62614, get(q2_62615, NM(110), SITE(92997))}; call(G.kids_403, undefined, t136642, uint32_t(2)); })}; invoke(t136640, NM(125), SITE(92998), t136641, uint32_t(3)); }); });
}
}
return undefined;
}
// roped 61456
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K_62666 = c[0]; Value q2_62667 = c[1]; Value T4_62668 = c[2]; 
if (!truthy(({ const Value t136719[] = {K_62666}; call(G.out4_1856, undefined, t136719, uint32_t(1)); }))) {
return undefined;
}
Value g_62669 = ({ const Value t136720[] = {K_62666, Value(60.0), Value(0.8), Value((num(({ const Value t136721 = T4_62668; ({ const Value t136722[] = {Value(1.0)}; invoke(t136721, NM(126), SITE(93045), t136722, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136720, uint32_t(4)); }); Value P14_62670 = f126(K_62666, T4_62668, undefined); Value l_62671 = Value(array());
{ double e_62673 = 0.0;
for (; (e_62673 < 5.0); (e_62673 = (e_62673 + 1.0))) {
{
double X_62674 = ({ Value t136726 = ({ Value t136724 = get(q2_62667, NM(77), SITE(93046)); add(t136724, get(g_62669, NM(7), SITE(93047))); }); (num(t136726) - (({ Value t136725 = get(g_62669, NM(114), SITE(93048)); (num(t136725) * e_62673); }) * 2.6)); }); const Value t136729 = listOf(({ const Value t136727 = T4_62668; ({ const Value t136728[] = {Value(X_62674)}; invoke(t136727, NM(53), SITE(93049), t136728, uint32_t(1)); }); })); Value x_62675 = element(t136729, 0.0); Value y_62676 = element(t136729, 1.0);
(void)({ const Value t136730 = K_62666; ({ const Value t136731[] = {Value(X_62674), get(q2_62667, NM(108), SITE(93050)), ({ Obj* t136732 = object(6); copyInto(t136732, ({ const Value t136733 = K_62666; ({ const Value t136734[] = {({ Value t136735 = get(q2_62667, NM(110), SITE(93051)); add(t136735, Value(e_62673)); })}; invoke(t136733, NM(353), SITE(93052), t136734, uint32_t(1)); }); })); t136732->put(NM(111), Value(({ double t136736 = (num(get(g_62669, NM(80), SITE(93053))) * 4.4); (t136736 + e_62673); }))); t136732->put(NM(114), get(g_62669, NM(114), SITE(93054))); t136732->put(NM(57), TX(72)); t136732->put(NM(143), Value(1.0)); t136732->put(NM(144), ({ Value t136737 = listed({TX(7383), TX(7384), TX(7385)}); element(t136737, Jmod(e_62673, 3.0)); })); Value{t136732}; })}; invoke(t136730, NM(125), SITE(93055), t136731, uint32_t(3)); }); });
(void)({ const Value t136738 = l_62671; ({ const Value t136739[] = {listed({x_62675, Value((num(y_62676) - (0.95 * num(get(T4_62668, NM(235), SITE(93056))))))})}; invoke(t136738, NM(2), SITE(93057), t136739, uint32_t(1)); }); });
}
} }
const Value t136740 = K_62666; needObject(t136740); Value c2_62672 = get(t136740, NM(128), SITE(93058));
(void)({ const Value t136741 = c2_62672; invoke(t136741, NM(159), SITE(93059), nullptr, uint32_t(0)); });
(void)({ const Value t136742 = l_62671; ({ const Value t136743[] = {Value(function(w10041, "", 2, {l_62671, c2_62672, T4_62668}, 2))}; invoke(t136742, NM(21), SITE(93060), t136743, uint32_t(1)); }); });
(void)({ const Value t136746 = ({ const Value t136744 = T4_62668; ({ const Value t136745[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t136744, NM(161), SITE(93061), t136745, uint32_t(1)); }); }); set(c2_62672, NM(158), t136746, SITE(93062)); t136746; });
(void)({ const double t136747 = 1.0; set(c2_62672, NM(162), Value(t136747), SITE(93063)); t136747; });
(void)({ const Value t136748 = c2_62672; invoke(t136748, NM(163), SITE(93064), nullptr, uint32_t(0)); });
(void)({ P14_62670; undefined; });
return undefined;
}
// vultures 63360
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K_63528 = c[0]; Value q2_63529 = c[1]; Value T4_63530 = c[2]; 
Value P14_63531 = ({ const Value t139100[] = {K_63528, q2_63529, T4_63530}; call(G.straight_1929, undefined, t139100, uint32_t(3)); });
(void)({ const Value t139101 = P14_63531; ({ const Value t139102[] = {({ const Value t139103 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t139104[] = {Value(function(w10209, "", 1, {}, 2))}; invoke(t139103, NM(16), SITE(94514), t139104, uint32_t(1)); }); }), ({ const Value t139105 = T4_63530; ({ const Value t139106[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t139105, NM(161), SITE(94515), t139106, uint32_t(1)); }); }), Value(1.3)}; invoke(t139101, NM(246), SITE(94516), t139102, uint32_t(3)); }); });
(void)({ const Value t139107 = P14_63531; ({ const Value t139108[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t139109 = T4_63530; ({ const Value t139110[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t139109, NM(161), SITE(94517), t139110, uint32_t(1)); }); })}; invoke(t139107, NM(245), SITE(94518), t139108, uint32_t(2)); }); });
bool near__63532 = ((std::fabs(({ Value t139111 = get(q2_63529, NM(77), SITE(94519)); (num(t139111) - num(get(K_63528, NM(77), SITE(94520)))); })) < 45.0) && less(get(K_63528, NM(167), SITE(94521)), Value(9.0), 1)); double n3_63533 = (3.0 + double(i32((num(({ const Value t139112 = T4_63530; ({ const Value t139113[] = {Value(1.0)}; invoke(t139112, NM(126), SITE(94522), t139113, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_63535 = 0.0;
for (; (j_63535 < n3_63533); (j_63535 = (j_63535 + 1.0))) {
{
double a2_63536 = ({ double t139117 = ((-2.2) + (j_63535 * 1.5)); (t139117 + (0.6 * num(({ const Value t139115 = T4_63530; ({ const Value t139116[] = {Value((10.0 + j_63535))}; invoke(t139115, NM(126), SITE(94523), t139116, uint32_t(1)); }); })))); }); double fly3_63537 = (near__63532 ? 1.0 : 0.0);
if (truthy(fly3_63537)) {
{
double u_63538 = Jmod(({ double t139118 = (num(get(K_63528, NM(123), SITE(94524))) * 0.5); (t139118 + (j_63535 * 0.3)); }), 1.0);
(void)({ const Value t139119 = get(K_63528, NM(128), SITE(94525)); invoke(t139119, NM(159), SITE(94526), nullptr, uint32_t(0)); });
(void)({ const Value t139120 = K_63528; ({ const Value t139121[] = {get(K_63528, NM(128), SITE(94527)), ({ const Value t139122 = P14_63531; ({ const Value t139123[] = {Value((a2_63536 * 1.6))}; invoke(t139122, NM(83), SITE(94528), t139123, uint32_t(1)); }); }), ({ const Value t139124 = P14_63531; ({ const Value t139125[] = {Value(((2.2 + j_63535) + (2.0 * u_63538)))}; invoke(t139124, NM(241), SITE(94529), t139125, uint32_t(1)); }); }), Value((0.95 * num(get(T4_63530, NM(235), SITE(94530))))), Value(({ double t139126 = (num(get(K_63528, NM(123), SITE(94531))) * 15.0); (t139126 + j_63535); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t139120, NM(1484), SITE(94532), t139121, uint32_t(8)); }); });
(void)({ Value t139130 = get(K_63528, NM(128), SITE(94534)); ({ const Value t139129 = ({ const Value t139127 = K_63528; ({ const Value t139128[] = {G.BLACK8_1887, Value(0.9)}; invoke(t139127, NM(233), SITE(94533), t139128, uint32_t(2)); }); }); set(t139130, NM(158), t139129, SITE(94535)); t139129; }); });
(void)({ Value t139132 = get(K_63528, NM(128), SITE(94537)); ({ const double t139131 = Jmax(1.6, (0.16 * num(get(T4_63530, NM(235), SITE(94536))))); set(t139132, NM(162), Value(t139131), SITE(94538)); t139131; }); });
(void)({ const Value t139133 = get(K_63528, NM(128), SITE(94539)); invoke(t139133, NM(163), SITE(94540), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t139134 = K_63528; ({ const Value t139135[] = {TX(882), add(get(q2_63529, NM(77), SITE(94541)), Value(a2_63536)), Value((num(get(q2_63529, NM(108), SITE(94542))) - 0.5)), made(SHAPE(1626), {Value((truthy(double(i32(j_63535) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t139136 = (num(get(K_63528, NM(123), SITE(94543))) * 1.2); (t139136 + (j_63535 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7482), ({ const Value t139137 = K_63528; ({ const Value t139138[] = {({ const Value t139139 = get(K_63528, NM(171), SITE(94544)); ({ const Value t139140[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t139139, NM(267), SITE(94545), t139140, uint32_t(1)); }); })}; invoke(t139137, NM(233), SITE(94546), t139138, uint32_t(1)); }); })})}; invoke(t139134, NM(946), SITE(94547), t139135, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cutColor 63771
Value w10240(const Call& c) { (void)c;     Value col_63730 = c[0]; 
Value q2_63731 = ({ const Value t139684 = col_63730; ({ const Value t139685[] = {regex(TX(7512), "g")}; invoke(t139684, NM(1045), SITE(94913), t139685, uint32_t(1)); }); });
return ({ const Value t139688 = q2_63731; !truthy(t139688) ? t139688 : Value((({ double t139687 = ({ double t139686 = num(element(q2_63731, 0.0)); (t139686 + num(element(q2_63731, 1.0))); }); (t139687 + num(element(q2_63731, 2.0))); }) > 330.0)); });
}
// dusk2 64732
Value w10326(const Call& c) { (void)c;     Value e_64072 = c[0]; 
return Value(less(get(e_64072, NM(203), SITE(95210)), Value(0.45), 1));
}
// fountains 66149
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64538 = c[0]; Value i_64539 = c[1]; Value T4_64540 = c[2]; 
Value P14_64541 = ({ const Value t141236[] = {K_64538, T4_64540}; call(G.kit3_2042, undefined, t141236, uint32_t(2)); }); Value c2_64542 = get(K_64538, NM(128), SITE(95768)); Value d_64543 = get(get(K_64538, NM(171), SITE(95769)), NM(203), SITE(95770)); Value t_64544 = get(K_64538, NM(123), SITE(95771)); double on13_64545 = (0.35 + (0.65 * num(({ const Value t141237[] = {Value(std::sin(num(({ double t141238 = (num(t_64544) * 0.05); add(Value(t141238), get(i_64539, NM(106), SITE(95772))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_225, undefined, t141237, uint32_t(3)); }))));
(void)({ const Value t141239 = P14_64541; ({ const Value t141240[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t141239, NM(82), SITE(95773), t141240, uint32_t(5)); }); });
(void)({ const Value t141241 = P14_64541; ({ const Value t141242[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t141243 = K_64538; ({ const Value t141244[] = {({ const Value t141245 = K_64538; ({ const Value t141246[] = {get(get(K_64538, NM(171), SITE(95774)), NM(274), SITE(95775)), get(get(K_64538, NM(171), SITE(95776)), NM(78), SITE(95777)), Value(0.5)}; invoke(t141245, NM(234), SITE(95778), t141246, uint32_t(3)); }); })}; invoke(t141243, NM(233), SITE(95779), t141244, uint32_t(1)); }); }), Value(false)}; invoke(t141241, NM(245), SITE(95780), t141242, uint32_t(3)); }); });
Value water5_64546 = ({ const Value t141247 = K_64538; ({ const Value t141248[] = {get(get(K_64538, NM(171), SITE(95781)), NM(78), SITE(95782)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_64538, NM(171), SITE(95783)), NM(263), SITE(95784))))))}; invoke(t141247, NM(234), SITE(95785), t141248, uint32_t(3)); }); }); Value l_64547 = Value(array()); Value g_64548 = Value(array());
{ double e_64551 = 0.0;
for (; (e_64551 < 26.0); (e_64551 = (e_64551 + 1.0))) {
{
double a2_64552 = ((-38.0) + (e_64551 * 3.04)); double h4_64553 = f10432(e_64551, on13_64545, t_64544); double lean5_64554 = (2.4 * std::sin(({ double t141250 = (num(t_64544) * 0.5); (t141250 + (e_64551 * 0.3)); })));
(void)({ const Value t141251 = l_64547; ({ const Value t141252[] = {listed({listed({Value(a2_64552), Value(0.9)}), listed({Value((a2_64552 + (lean5_64554 * 0.4))), Value((h4_64553 * 0.7))}), listed({Value((a2_64552 + lean5_64554)), Value(h4_64553)})})}; invoke(t141251, NM(2), SITE(95786), t141252, uint32_t(1)); }); });
(void)({ const Value t141253 = g_64548; ({ const Value t141254[] = {listed({Value((a2_64552 + lean5_64554)), Value(h4_64553), Value(e_64551)})}; invoke(t141253, NM(2), SITE(95787), t141254, uint32_t(1)); }); });
}
} }
(void)({ const Value t141255 = P14_64541; ({ const Value t141256[] = {l_64547, ({ const Value t141257 = K_64538; ({ const Value t141258[] = {water5_64546, Value(0.22)}; invoke(t141257, NM(233), SITE(95788), t141258, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_64541, NM(235), SITE(95789))))))}; invoke(t141255, NM(246), SITE(95790), t141256, uint32_t(3)); }); });
(void)({ const Value t141259 = P14_64541; ({ const Value t141260[] = {l_64547, ({ const Value t141261 = K_64538; ({ const Value t141262[] = {water5_64546, Value(0.5)}; invoke(t141261, NM(233), SITE(95791), t141262, uint32_t(2)); }); }), Value(1.4)}; invoke(t141259, NM(246), SITE(95792), t141260, uint32_t(3)); }); });
for (Walk t141263(g_64548); t141263.next();) { const Value t141264 = listOf(t141263.now()); Value a2_64555 = element(t141264, 0.0); Value h4_64556 = element(t141264, 1.0); Value e_64557 = element(t141264, 2.0);
(void)({ Value t141270 = ({ const Value t141265 = P14_64541; ({ const Value t141266[] = {a2_64555}; invoke(t141265, NM(83), SITE(95793), t141266, uint32_t(1)); }); }); Value t141271 = ({ const Value t141267 = P14_64541; ({ const Value t141268[] = {h4_64556}; invoke(t141267, NM(241), SITE(95794), t141268, uint32_t(1)); }); }); f66(c2_64542, t141270, t141271, ({ double t141269 = (0.7 + (num(h4_64556) * 0.07)); (t141269 * num(get(P14_64541, NM(235), SITE(95795)))); }), water5_64546, Value(0.3), e_64557); });
}
if (less(d_64543, Value(0.02), 1)) {
{ double e_64558 = 0.0;
for (; (e_64558 < 6.0); (e_64558 = (e_64558 + 1.0))) {
(void)({ const Value t141273 = P14_64541; ({ const Value t141274[] = {Value(((-32.0) + (e_64558 * 13.0))), Value(4.0), Value(11.0), ({ const Value t141275[] = {K_64538, Value((e_64558 + 1.0)), Value(15.0)}; call(G.hue2_1976, undefined, t141275, uint32_t(3)); }), Value(0.3)}; invoke(t141273, NM(259), SITE(95796), t141274, uint32_t(5)); }); });
} }
}
(void)({ const Value t141276[] = {K_64538, i_64539, Value((num(get(i_64539, NM(108), SITE(95797))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-12.0)), made(SHAPE(183), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value(16.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people3_2048, undefined, t141276, uint32_t(4)); });
return undefined;
}
// aspencarving 67871
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65605 = c[0]; Value q2_65606 = c[1]; Value T4_65607 = c[2]; 
Value P14_65608 = f126(K_65605, T4_65607, undefined); double q0_65609 = std::fabs(num(get(q2_65606, NM(110), SITE(97567)))); Value S37_65610 = get(get(K_65605, NM(275), SITE(97568)), NM(1521), SITE(97569)); Value leafy_65611 = ({ const Value t144108 = K_65605; ({ const Value t144109[] = {({ const Value t144110 = K_65605; ({ const Value t144111[] = {({ const Value t144112 = K_65605; ({ const Value t144113[] = {get(q2_65606, NM(108), SITE(97570)), ({ const Value t144114 = K_65605; ({ const Value t144115[] = {({ const Value t144116 = get(K_65605, NM(171), SITE(97571)); ({ const Value t144117[] = {get(({ Value t144119 = G.leaf2_1967; f2454(t144119, ({ const Value t144118[] = {K_65605}; call(G.doyOf_402, undefined, t144118, uint32_t(1)); })); }), NM(1521), SITE(97572))}; invoke(t144116, NM(267), SITE(97573), t144117, uint32_t(1)); }); }), Value(0.45)}; invoke(t144114, NM(281), SITE(97574), t144115, uint32_t(2)); }); })}; invoke(t144112, NM(284), SITE(97575), t144113, uint32_t(2)); }); }), get(get(K_65605, NM(171), SITE(97576)), NM(78), SITE(97577)), Value((0.5 * (1.0 - num(get(get(K_65605, NM(171), SITE(97578)), NM(263), SITE(97579))))))}; invoke(t144110, NM(234), SITE(97580), t144111, uint32_t(3)); }); })}; invoke(t144108, NM(233), SITE(97581), t144109, uint32_t(1)); }); });
for (Walk t144120(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t144120.next();) { const Value t144121 = listOf(t144120.now()); Value a2_65612 = element(t144121, 0.0); Value w_65613 = element(t144121, 1.0); Value h4_65614 = element(t144121, 2.0); Value j_65615 = element(t144121, 3.0);
{
(void)({ const Value t144122 = get(K_65605, NM(128), SITE(97582)); invoke(t144122, NM(159), SITE(97583), nullptr, uint32_t(0)); });
(void)({ const Value t144123 = K_65605; ({ const Value t144124[] = {get(K_65605, NM(128), SITE(97584)), element(S37_65610, ({ Value t144125 = add(Value(q0_65609), j_65615); Jmod(num(t144125), num(lengthOf(S37_65610, SITE(97585)))); })), ({ const Value t144126 = P14_65608; ({ const Value t144127[] = {a2_65612}; invoke(t144126, NM(83), SITE(97586), t144127, uint32_t(1)); }); }), ({ const Value t144128 = P14_65608; ({ const Value t144129[] = {Value(0.0)}; invoke(t144128, NM(241), SITE(97587), t144129, uint32_t(1)); }); }), Value((num(h4_65614) * num(get(T4_65607, NM(235), SITE(97588)))))}; invoke(t144123, NM(278), SITE(97589), t144124, uint32_t(5)); }); });
(void)({ const Value t144130 = leafy_65611; set(get(K_65605, NM(128), SITE(97590)), NM(25), t144130, SITE(97591)); t144130; });
(void)({ const Value t144131 = get(K_65605, NM(128), SITE(97592)); invoke(t144131, NM(161), SITE(97593), nullptr, uint32_t(0)); });
(void)({ Value t144133 = get(K_65605, NM(128), SITE(97595)); ({ const Value t144132 = get(P14_65608, NM(239), SITE(97594)); set(t144133, NM(158), t144132, SITE(97596)); t144132; }); });
(void)({ const double t144134 = 0.7; set(get(K_65605, NM(128), SITE(97597)), NM(162), Value(t144134), SITE(97598)); t144134; });
(void)({ const Value t144135 = get(K_65605, NM(128), SITE(97599)); invoke(t144135, NM(31), SITE(97600), nullptr, uint32_t(0)); });
(void)({ const Value t144136 = get(K_65605, NM(128), SITE(97601)); const Value t144138 = get(t144136, NM(45), SITE(97602)); const double t144139 = (num(t144138) * 0.5); set(t144136, NM(45), Value(t144139), SITE(97603)); t144139; });
(void)({ const Value t144140 = get(K_65605, NM(128), SITE(97604)); invoke(t144140, NM(163), SITE(97605), nullptr, uint32_t(0)); });
(void)({ const Value t144141 = get(K_65605, NM(128), SITE(97606)); invoke(t144141, NM(38), SITE(97607), nullptr, uint32_t(0)); });
(void)({ const Value t144142 = P14_65608; ({ const Value t144143[] = {listed({listed({Value((num(a2_65612) - (num(w_65613) / 2.0))), Value(0.0)}), listed({Value((num(a2_65612) - (num(w_65613) * 0.34))), Value((num(h4_65614) * 0.46))}), listed({add(a2_65612, Value((num(w_65613) * 0.34))), Value((num(h4_65614) * 0.46))}), listed({add(a2_65612, Value((num(w_65613) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t144142, NM(245), SITE(97608), t144143, uint32_t(2)); }); });
{ double e_65616 = 0.0;
for (; (e_65616 < 7.0); (e_65616 = (e_65616 + 1.0))) {
(void)({ const Value t144145 = P14_65608; ({ const Value t144146[] = {listed({listed({listed({Value((num(a2_65612) - (num(w_65613) * 0.36))), Value((0.7 + ((e_65616 * num(h4_65614)) * 0.06)))}), listed({Value(({ double t144147 = (num(a2_65612) - (num(w_65613) * 0.36)); (t144147 + (num(w_65613) * 0.4)); })), Value((0.74 + ((e_65616 * num(h4_65614)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t144145, NM(246), SITE(97609), t144146, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144148 = P14_65608; ({ const Value t144149[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t144148, NM(246), SITE(97610), t144149, uint32_t(3)); }); });
if (truthy(({ const Value t144150[] = {K_65605}; call(G.out5_2065, undefined, t144150, uint32_t(1)); }))) {
{
(void)({ const Value t144151[] = {K_65605, q2_65606, Value((-3.0)), made(SHAPE(187), {Value(1.0), TX(624)})}; call(G.one4_2068, undefined, t144151, uint32_t(4)); });
(void)({ const Value t144152[] = {K_65605, q2_65606, Value(1.2), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one4_2068, undefined, t144152, uint32_t(5)); });
}
}
return undefined;
}
// function 68678
Value w10700(const Call& c) { (void)c;   const double s2_66136 = num(c.fn->held_()[0]);  Value u_66139 = c[0]; 
return listed({Value((s2_66136 * num(f10698((num(u_66139) * 56.0))))), Value(({ double t145495 = (num(u_66139) * 56.0); (t145495 - (truthy(u_66139) ? 0.0 : 8.0)); }))});
}
// species 69618
Value w10754(const Call& c) { (void)c;     Value r_66440 = c[0]; 
return (less(r_66440, Value(0.4), 0) ? listed({TX(7721), Value(7.0), Value(12.0)}) : (less(r_66440, Value(0.7), 0) ? listed({TX(7541), Value(1.0), Value(2.0)}) : listed({TX(7542), Value(1.0), Value(2.0)})));
}
// quiver 69920
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66660 = c[0]; 
Value L3_66662 = Value(array()); Value W8_66663 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t146515(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t146515.next();) { Value d_66676 = t146515.now();
(void)f10792(0.0, 0.46, (num(d_66676) * 0.5), 0.19, 2.0, W8_66663, L3_66662, s2_66660);
}
return ({ const Value t146516[] = {L3_66662, W8_66663}; call(G.many2_2118, undefined, t146516, uint32_t(2)); });
}
// fireside 70577
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_67099 = c[0]; Value q2_67100 = c[1]; Value T4_67101 = c[2]; 
Value P14_67102 = ({ const Value t147378[] = {K_67099, q2_67100, T4_67101}; call(G.straight2_2161, undefined, t147378, uint32_t(3)); });
(void)({ const Value t147379[] = {K_67099, P14_67102, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2157, undefined, t147379, uint32_t(6)); });
{ double j_67103 = 0.0;
for (; (j_67103 < 3.0); (j_67103 = (j_67103 + 1.0))) {
(void)({ const Value t147381 = K_67099; ({ const Value t147382[] = {({ Value t147384 = get(q2_67100, NM(77), SITE(99443)); add(t147384, ({ Value t147383 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t147383, j_67103); })); }), ({ Value t147386 = get(q2_67100, NM(108), SITE(99444)); add(t147386, ({ Value t147385 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t147385, j_67103); })); }), ({ Obj* t147387 = object(4); copyInto(t147387, ({ const Value t147388 = K_67099; ({ const Value t147389[] = {({ Value t147390 = get(q2_67100, NM(110), SITE(99445)); add(t147390, Value(j_67103)); })}; invoke(t147388, NM(353), SITE(99446), t147389, uint32_t(1)); }); })); t147387->put(NM(113), TX(866)); t147387->put(NM(538), TX(1976)); t147387->put(NM(114), Value((truthy(j_67103) ? (-1.0) : 1.0))); Value{t147387}; })}; invoke(t147381, NM(125), SITE(99447), t147382, uint32_t(3)); }); });
} }
(void)f2607(K_67099, P14_67102, 0.0, 1.0);
(void)({ const Value t147391 = P14_67102; ({ const Value t147392[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t147393 = K_67099; ({ const Value t147394[] = {G.BLACK9_2151, Value(0.85)}; invoke(t147393, NM(233), SITE(99448), t147394, uint32_t(2)); }); })}; invoke(t147391, NM(245), SITE(99449), t147392, uint32_t(2)); }); });
if (less(({ const Value t147395 = T4_67101; ({ const Value t147396[] = {Value(3.0)}; invoke(t147395, NM(126), SITE(99450), t147396, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147397 = K_67099; ({ const Value t147398[] = {Value((num(get(q2_67100, NM(77), SITE(99451))) - 2.9)), add(get(q2_67100, NM(108), SITE(99452)), Value(0.3)), ({ Obj* t147399 = object(2); copyInto(t147399, ({ const Value t147400 = K_67099; ({ const Value t147401[] = {add(get(q2_67100, NM(110), SITE(99453)), Value(6.0))}; invoke(t147400, NM(353), SITE(99454), t147401, uint32_t(1)); }); })); t147399->put(NM(113), TX(959)); Value{t147399}; })}; invoke(t147397, NM(125), SITE(99455), t147398, uint32_t(3)); }); });
}
return undefined;
}
// nightgrill 70700
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value K_67186 = c[0]; Value q2_67187 = c[1]; Value T4_67188 = c[2]; 
Value P14_67189 = ({ const Value t147717[] = {K_67186, q2_67187, T4_67188}; call(G.straight2_2161, undefined, t147717, uint32_t(3)); });
(void)({ const Value t147718[] = {K_67186, P14_67189, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2157, undefined, t147718, uint32_t(6)); });
(void)({ const Value t147719[] = {K_67186, P14_67189, Value(0.0), ({ const Value t147720 = T4_67188; ({ const Value t147721[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t147720, NM(161), SITE(99663), t147721, uint32_t(1)); }); })}; call(G.parasol_2172, undefined, t147719, uint32_t(4)); });
(void)({ const Value t147722 = P14_67189; ({ const Value t147723[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t147724 = T4_67188; ({ const Value t147725[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t147724, NM(161), SITE(99664), t147725, uint32_t(1)); }); })}; invoke(t147722, NM(82), SITE(99665), t147723, uint32_t(5)); }); });
(void)({ const Value t147726 = P14_67189; ({ const Value t147727[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_67188, NM(239), SITE(99666)), Value(1.4)}; invoke(t147726, NM(246), SITE(99667), t147727, uint32_t(3)); }); });
(void)({ const Value t147728 = P14_67189; ({ const Value t147729[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t147730 = K_67186; ({ const Value t147731[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t147730, NM(233), SITE(99668), t147731, uint32_t(2)); }); }), Value(false)}; invoke(t147728, NM(82), SITE(99669), t147729, uint32_t(6)); }); });
(void)({ const Value t147732[] = {K_67186, ({ const Value t147733 = P14_67189; ({ const Value t147734[] = {Value(0.0)}; invoke(t147733, NM(83), SITE(99670), t147734, uint32_t(1)); }); }), ({ const Value t147735 = P14_67189; ({ const Value t147736[] = {Value(1.0)}; invoke(t147735, NM(241), SITE(99671), t147736, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67189, NM(235), SITE(99672))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1893, undefined, t147732, uint32_t(6)); });
{ double e_67190 = 0.0;
for (; (e_67190 < 5.0); (e_67190 = (e_67190 + 1.0))) {
(void)({ const Value t147738 = P14_67189; ({ const Value t147739[] = {Value(((-0.7) + (e_67190 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t147740 = T4_67188; ({ const Value t147741[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t147740, NM(161), SITE(99673), t147741, uint32_t(1)); }); }), Value(false)}; invoke(t147738, NM(82), SITE(99674), t147739, uint32_t(6)); }); });
} }
(void)({ const Value t147742 = K_67186; ({ const Value t147743[] = {Value((num(get(q2_67187, NM(77), SITE(99675))) - 1.3)), get(q2_67187, NM(108), SITE(99676)), ({ Obj* t147744 = object(2); copyInto(t147744, ({ const Value t147745 = K_67186; ({ const Value t147746[] = {get(q2_67187, NM(110), SITE(99677))}; invoke(t147745, NM(353), SITE(99678), t147746, uint32_t(1)); }); })); t147744->put(NM(113), TX(625)); Value{t147744}; })}; invoke(t147742, NM(125), SITE(99679), t147743, uint32_t(3)); }); });
{ double j_67191 = 0.0;
for (; (j_67191 < 3.0); (j_67191 = (j_67191 + 1.0))) {
(void)({ const Value t147748 = K_67186; ({ const Value t147749[] = {({ Value t147750 = add(get(q2_67187, NM(77), SITE(99680)), Value(1.5)); add(t147750, Value((j_67191 * 0.8))); }), ({ Value t147751 = get(q2_67187, NM(108), SITE(99681)); add(t147751, Value((0.2 * j_67191))); }), ({ Obj* t147752 = object(3); copyInto(t147752, ({ const Value t147753 = K_67186; ({ const Value t147754[] = {add(({ Value t147755 = get(q2_67187, NM(110), SITE(99682)); add(t147755, Value(j_67191)); }), Value(2.0))}; invoke(t147753, NM(353), SITE(99683), t147754, uint32_t(1)); }); })); t147752->put(NM(114), Value((-1.0))); t147752->put(NM(57), (truthy(j_67191) ? ({ 0.0; undefined; }) : TX(623))); Value{t147752}; })}; invoke(t147748, NM(125), SITE(99684), t147749, uint32_t(3)); }); });
} }
{
(void)({ const Value t147756 = P14_67189; ({ const Value t147757[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_67188, NM(239), SITE(99685)), Value(0.6)}; invoke(t147756, NM(246), SITE(99686), t147757, uint32_t(3)); }); });
{ double e_67192 = 0.0;
for (; (e_67192 < 4.0); (e_67192 = (e_67192 + 1.0))) {
(void)({ const Value t147759 = P14_67189; ({ const Value t147760[] = {Value(((-0.9) + (e_67192 * 0.6))), Value(2.2), Value(0.07), ({ const Value t147761 = K_67186; ({ const Value t147762[] = {({ const Value t147763 = K_67186; ({ const Value t147764[] = {({ const Value t147765 = get(K_67186, NM(171), SITE(99687)); ({ const Value t147766[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t147765, NM(267), SITE(99688), t147766, uint32_t(1)); }); }), G.WARM10_2150, ({ const Value t147767[] = {K_67186, get(q2_67187, NM(110), SITE(99689))}; call(G.lamp4_2145, undefined, t147767, uint32_t(2)); })}; invoke(t147763, NM(234), SITE(99690), t147764, uint32_t(3)); }); })}; invoke(t147761, NM(233), SITE(99691), t147762, uint32_t(1)); }); })}; invoke(t147759, NM(231), SITE(99692), t147760, uint32_t(4)); }); });
} }
}
return undefined;
}
// dam 70883
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value K_67294 = c[0]; Value P14_67295 = c[1]; Value mat5_67296 = c[2]; Value x_67297 = c[3]; Value w_67298 = c[4]; 
(void)({ const Value t147981 = P14_67295; ({ const Value t147982[] = {x_67297, Value(0.0), w_67298, Value(1.3), ({ const Value t147983[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_67296, undefined, t147983, uint32_t(1)); })}; invoke(t147981, NM(82), SITE(99833), t147982, uint32_t(5)); }); });
if (less(get(P14_67295, NM(235), SITE(99834)), Value(3.0), 1)) {
(void)({ const Value t147984 = P14_67295; ({ const Value t147985[] = {listed({listed({listed({x_67297, Value(0.65)}), listed({add(x_67297, w_67298), Value(0.65)})})}), ({ const Value t147986 = K_67294; ({ const Value t147987[] = {G.BLACK9_2151, Value(0.2)}; invoke(t147986, NM(233), SITE(99835), t147987, uint32_t(2)); }); }), Value(0.7)}; invoke(t147984, NM(246), SITE(99836), t147985, uint32_t(3)); }); });
}
(void)({ const Value t147988 = get(K_67294, NM(128), SITE(99837)); invoke(t147988, NM(159), SITE(99838), nullptr, uint32_t(0)); });
(void)({ const Value t147989 = get(K_67294, NM(128), SITE(99839)); ({ const Value t147990[] = {({ const Value t147991 = P14_67295; ({ const Value t147992[] = {add(x_67297, Value((num(w_67298) / 2.0)))}; invoke(t147991, NM(83), SITE(99840), t147992, uint32_t(1)); }); }), ({ const Value t147993 = P14_67295; ({ const Value t147994[] = {Value(1.3)}; invoke(t147993, NM(241), SITE(99841), t147994, uint32_t(1)); }); }), Value(({ double t147995 = (num(w_67298) / 2.0); (t147995 * num(get(P14_67295, NM(235), SITE(99842)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_67295, NM(235), SITE(99843)))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147989, NM(160), SITE(99844), t147990, uint32_t(7)); }); });
(void)({ Value t148001 = get(K_67294, NM(128), SITE(99851)); ({ const Value t148000 = ({ const Value t147996 = K_67294; ({ const Value t147997[] = {({ const Value t147998 = K_67294; ({ const Value t147999[] = {get(get(K_67294, NM(171), SITE(99845)), NM(274), SITE(99846)), get(get(K_67294, NM(171), SITE(99847)), NM(13), SITE(99848)), Value(0.4)}; invoke(t147998, NM(234), SITE(99849), t147999, uint32_t(3)); }); })}; invoke(t147996, NM(233), SITE(99850), t147997, uint32_t(1)); }); }); set(t148001, NM(25), t148000, SITE(99852)); t148000; }); });
(void)({ const Value t148002 = get(K_67294, NM(128), SITE(99853)); invoke(t148002, NM(161), SITE(99854), nullptr, uint32_t(0)); });
(void)({ const Value t148003 = get(K_67294, NM(128), SITE(99855)); invoke(t148003, NM(163), SITE(99856), nullptr, uint32_t(0)); });
return undefined;
}
// tea 71344
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value K_67608 = c[0]; Value i_67609 = c[1]; Value T4_67610 = c[2]; 
const Value t149010 = K_67608; needObject(t149010); Value c2_67611 = get(t149010, NM(128), SITE(100573)); Value PX_67612 = get(t149010, NM(296), SITE(100574)); Value PY_67613 = get(t149010, NM(297), SITE(100575)); Value L3_67614 = get(t149010, NM(171), SITE(100576)); Value m3_67615 = get(T4_67610, NM(235), SITE(100577)); double W8_67616 = 70.0; Value y02_67617 = ({ const Value t149011 = get(K_67608, NM(78), SITE(100578)); ({ const Value t149012[] = {get(i_67609, NM(77), SITE(100579)), get(i_67609, NM(108), SITE(100580))}; invoke(t149011, NM(53), SITE(100581), t149012, uint32_t(2)); }); });
if (!truthy(({ const Value t149013[] = {K_67608, i_67609, Value((-90.0)), Value(90.0)}; call(G.wide2_2182, undefined, t149013, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t149014 = c2_67611; invoke(t149014, NM(159), SITE(100582), nullptr, uint32_t(0)); });
{ double e_67618 = 0.0;
for (; (e_67618 <= 24.0); (e_67618 = (e_67618 + 1.0))) {
{
double a2_67619 = (((e_67618 / 24.0) * 2.0) - 1.0);
(void)({ const Value t149016 = c2_67611; const Value t149017 = element(t149016, (truthy(e_67618) ? TX(102) : TX(103))); ({ const Value t149018[] = {({ Value t149019 = get(T4_67610, NM(83), SITE(100583)); add(t149019, Value(((a2_67619 * W8_67616) * num(m3_67615)))); }), Value(({ Value t149023 = ({ const Value t149020[] = {({ const Value t149021 = get(K_67608, NM(78), SITE(100584)); ({ const Value t149022[] = {add(get(i_67609, NM(77), SITE(100585)), Value((a2_67619 * W8_67616))), get(i_67609, NM(108), SITE(100586))}; invoke(t149021, NM(53), SITE(100587), t149022, uint32_t(2)); }); }), get(i_67609, NM(108), SITE(100588))}; call(PY_67613, undefined, t149020, uint32_t(2)); }); (num(t149023) - ((13.0 * (1.0 - (a2_67619 * a2_67619))) * num(m3_67615))); }))}; call(t149017, t149016, t149018, uint32_t(2)); }); });
}
} }
{ double e_67620 = 24.0;
for (; (e_67620 >= 0.0); (e_67620 = (e_67620 - 1.0))) {
{
double a2_67621 = (((e_67620 / 24.0) * 2.0) - 1.0);
(void)({ const Value t149025 = c2_67611; ({ const Value t149026[] = {({ Value t149027 = get(T4_67610, NM(83), SITE(100589)); add(t149027, Value(((a2_67621 * W8_67616) * num(m3_67615)))); }), ({ Value t149031 = ({ const Value t149028[] = {({ const Value t149029 = get(K_67608, NM(78), SITE(100590)); ({ const Value t149030[] = {add(get(i_67609, NM(77), SITE(100591)), Value((a2_67621 * W8_67616))), get(i_67609, NM(108), SITE(100592))}; invoke(t149029, NM(53), SITE(100593), t149030, uint32_t(2)); }); }), get(i_67609, NM(108), SITE(100594))}; call(PY_67613, undefined, t149028, uint32_t(2)); }); add(t149031, Value((3.0 * num(m3_67615)))); })}; invoke(t149025, NM(165), SITE(100595), t149026, uint32_t(2)); }); });
}
} }
(void)({ const Value t149032 = c2_67611; invoke(t149032, NM(164), SITE(100596), nullptr, uint32_t(0)); });
(void)({ const Value t149035 = ({ const Value t149033 = T4_67610; ({ const Value t149034[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t149033, NM(240), SITE(100597), t149034, uint32_t(1)); }); }); set(c2_67611, NM(25), t149035, SITE(100598)); t149035; });
(void)({ const Value t149036 = c2_67611; invoke(t149036, NM(161), SITE(100599), nullptr, uint32_t(0)); });
(void)({ const Value t149037 = c2_67611; invoke(t149037, NM(31), SITE(100600), nullptr, uint32_t(0)); });
(void)({ const Value t149038 = c2_67611; invoke(t149038, NM(290), SITE(100601), nullptr, uint32_t(0)); });
(void)({ const Value t149041 = ({ const Value t149039 = K_67608; ({ const Value t149040[] = {G.BLACK9_2151, Value(0.22)}; invoke(t149039, NM(233), SITE(100602), t149040, uint32_t(2)); }); }); set(c2_67611, NM(158), t149041, SITE(100603)); t149041; });
(void)({ const double t149042 = Jmax(0.7, (0.5 * num(m3_67615))); set(c2_67611, NM(162), Value(t149042), SITE(100604)); t149042; });
(void)({ const Value t149043 = c2_67611; invoke(t149043, NM(159), SITE(100605), nullptr, uint32_t(0)); });
{ double r_67622 = 0.0;
for (; (r_67622 < 9.0); (r_67622 = (r_67622 + 1.0))) {
{ double e_67623 = 0.0;
for (; (e_67623 <= 24.0); (e_67623 = (e_67623 + 1.0))) {
{
double a2_67624 = (((e_67623 / 24.0) * 2.0) - 1.0); double h4_67625 = (((13.0 * (1.0 - (a2_67624 * a2_67624))) * (1.0 - (r_67622 / 9.0))) - 1.0);
(void)({ const Value t149046 = c2_67611; const Value t149047 = element(t149046, (truthy(e_67623) ? TX(102) : TX(103))); ({ const Value t149048[] = {({ Value t149049 = get(T4_67610, NM(83), SITE(100606)); add(t149049, Value(((a2_67624 * W8_67616) * num(m3_67615)))); }), Value(({ Value t149053 = ({ const Value t149050[] = {({ const Value t149051 = get(K_67608, NM(78), SITE(100607)); ({ const Value t149052[] = {add(get(i_67609, NM(77), SITE(100608)), Value((a2_67624 * W8_67616))), get(i_67609, NM(108), SITE(100609))}; invoke(t149051, NM(53), SITE(100610), t149052, uint32_t(2)); }); }), get(i_67609, NM(108), SITE(100611))}; call(PY_67613, undefined, t149050, uint32_t(2)); }); (num(t149053) - (h4_67625 * num(m3_67615))); }))}; call(t149047, t149046, t149048, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t149054 = c2_67611; invoke(t149054, NM(163), SITE(100612), nullptr, uint32_t(0)); });
(void)({ const Value t149055 = c2_67611; invoke(t149055, NM(38), SITE(100613), nullptr, uint32_t(0)); });
(void)({ listed({L3_67614, y02_67617}); undefined; });
(void)({ const Value t149056[] = {K_67608, ({ const Value t149057[] = {K_67608, get(i_67609, NM(106), SITE(100614)), Value(0.8)}; call(G.day10_2144, undefined, t149057, uint32_t(3)); }), Value(function(w11003, "", 0, {K_67608, T4_67610, Value(W8_67616), m3_67615, PY_67613, i_67609}, 2))}; call(G.show_2146, undefined, t149056, uint32_t(3)); });
return undefined;
}
// quivers 71539
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value K_67723 = c[0]; Value i_67724 = c[1]; Value T4_67725 = c[2]; 
if (!truthy(({ const Value t149403[] = {K_67723, i_67724, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149403, uint32_t(4)); }))) {
return undefined;
}
Value P14_67726 = ({ const Value t149404[] = {K_67723, i_67724, T4_67725}; call(G.at5_2181, undefined, t149404, uint32_t(3)); }); Value l_67727 = Value(array());
{ double e_67728 = 0.0;
for (; (e_67728 < 11.0); (e_67728 = (e_67728 + 1.0))) {
{
bool big3_67729 = less(({ const Value t149406 = T4_67725; ({ const Value t149407[] = {Value((e_67728 + 50.0))}; invoke(t149406, NM(126), SITE(100827), t149407, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t149408 = l_67727; ({ const Value t149409[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t149412 = (e_67728 * 0.618); add(Value(t149412), ({ const Value t149410 = T4_67725; ({ const Value t149411[] = {Value(70.0)}; invoke(t149410, NM(126), SITE(100828), t149411, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_67729 ? (3.0 + (2.4 * num(({ const Value t149413 = T4_67725; ({ const Value t149414[] = {Value(e_67728)}; invoke(t149413, NM(126), SITE(100829), t149414, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t149415 = T4_67725; ({ const Value t149416[] = {Value(e_67728)}; invoke(t149415, NM(126), SITE(100830), t149416, uint32_t(1)); }); }))))))})}; invoke(t149408, NM(2), SITE(100831), t149409, uint32_t(1)); }); });
}
} }
(void)({ const Value t149417[] = {K_67723, P14_67726, get(T4_67725, NM(240), SITE(100832)), l_67727, get(i_67724, NM(106), SITE(100833)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2186, undefined, t149417, uint32_t(6)); });
{ double e_67730 = 0.0;
for (; (e_67730 < 8.0); (e_67730 = (e_67730 + 1.0))) {
(void)({ double t149426 = ({ double t149422 = ({ double t149419 = (num(get(i_67724, NM(77), SITE(100834))) - 30.0); (t149419 + (e_67730 * 8.4)); }); (t149422 + (3.0 * num(({ const Value t149420 = T4_67725; ({ const Value t149421[] = {Value((e_67730 + 20.0))}; invoke(t149420, NM(126), SITE(100835), t149421, uint32_t(1)); }); })))); }); double t149427 = (num(get(i_67724, NM(108), SITE(100836))) - 1.0); double t149428 = (4.5 + (3.0 * num(({ const Value t149423 = T4_67725; ({ const Value t149424[] = {Value((e_67730 + 30.0))}; invoke(t149423, NM(126), SITE(100837), t149424, uint32_t(1)); }); })))); Value t149429 = ({ Value t149425 = get(i_67724, NM(106), SITE(100838)); add(t149425, Value(e_67730)); }); f2608(K_67723, TX(8015), Value(t149426), Value(t149427), Value(t149428), t149429, get(T4_67725, NM(240), SITE(100839)), undefined, undefined); });
} }
return undefined;
}
// seller 72281
Value w11068(const Call& c) { (void)c;     Value S37_67941 = c[0]; Value t149981 = c[1]; if (t149981.undef()) t149981 = Value(0.0); Value x_67942 = t149981; Value t149982 = c[2]; if (t149982.undef()) t149982 = Value(0.0); Value e_67943 = t149982; 
return ({ const Value t149983 = S37_67941; ({ const Value t149984[] = {Value(function(w11069, "", 0, {S37_67941, x_67942, e_67943}, 2))}; invoke(t149983, NM(1034), SITE(101198), t149984, uint32_t(1)); }); });
}
// function 72286
Value w11072(const Call& c) { (void)c;   const Value S37_67946 = c.fn->held_()[0];  Value x_67948 = c[0]; Value e_67949 = c[1]; 
if (less(({ const Value t150000 = S37_67946; ({ const Value t150001[] = {add(Value(80.0), e_67949)}; invoke(t150000, NM(126), SITE(101207), t150001, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_67950 = (less(({ const Value t150002 = S37_67946; ({ const Value t150003[] = {add(Value(84.0), e_67949)}; invoke(t150002, NM(126), SITE(101208), t150003, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67951 = ({ const Value t150004 = S37_67946; ({ const Value t150005[] = {add(Value(88.0), e_67949)}; invoke(t150004, NM(126), SITE(101209), t150005, uint32_t(1)); }); });
if (less(w_67951, Value(0.5), 0)) {
(void)({ Value t150007 = get(S37_67946, NM(988), SITE(101210)); Value t150008 = add(get(S37_67946, NM(83), SITE(101211)), x_67948); double t150009 = ({ double t150006 = (num(get(S37_67946, NM(108), SITE(101212))) - 1.0); (t150006 - (0.3 * num(e_67949))); }); Value t150010 = add(Value((num(get(S37_67946, NM(110), SITE(101213))) * 5.0)), e_67949); f2612(t150007, t150008, Value(t150009), t150010, made(SHAPE(4), {TX(61), Value(d_67950)})); });
} else {
(void)({ const Value t150011 = S37_67946; ({ const Value t150012[] = {x_67948, made(SHAPE(1762), {Value((1.0 + (0.3 * num(e_67949)))), Value(d_67950), Value((less(w_67951, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_67951, Value(0.8), 1) ? TX(59) : TX(61))}), add(Value(9.0), e_67949)}; invoke(t150011, NM(125), SITE(101214), t150012, uint32_t(3)); }); });
}
return undefined;
}
// areca 72977
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68322 = c[0]; 
Value m3_68323 = listed({({ const Value t150962[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2252, undefined, t150962, uint32_t(6)); })});
{ double i_68325 = 0.0;
for (; (i_68325 < 7.0); (i_68325 = (i_68325 + 1.0))) {
{
double u_68326 = (i_68325 / 6.0); Value a2_68327 = ({ const Value t150964[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_68326)}; call(G.mix3_223, undefined, t150964, uint32_t(3)); });
(void)({ const Value t150965 = m3_68323; ({ const Value t150966[] = {({ const Value t150967[] = {Value(0.0), Value(0.8), a2_68327, Value((0.17 + (0.03 * num(({ const Value t150968[] = {s2_68322, Value(i_68325)}; call(G.hash_226, undefined, t150968, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2256, undefined, t150967, uint32_t(6)); })}; invoke(t150965, NM(2), SITE(101766), t150966, uint32_t(1)); }); });
}
} }
(void)({ const Value t150969 = m3_68323; ({ const Value t150970[] = {({ const Value t150971[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2252, undefined, t150971, uint32_t(5)); })}; invoke(t150969, NM(2), SITE(101767), t150970, uint32_t(1)); }); });
Value g_68324 = ({ const Value t150972[] = {m3_68323}; call(G.many3_2251, undefined, t150972, uint32_t(1)); });
(void)({ const Value t150973 = element(m3_68323, 0.0); set(g_68324, NM(209), t150973, SITE(101768)); t150973; });
return g_68324;
}
// mid3 73080
Value w11177(const Call& c) { (void)c;     Value f3_68390 = c[0]; 
return Value(function(w11178, "", 1, {f3_68390}, 2));
}
// function 74427
Value w11244(const Call& c) { (void)c;   const double a2_68933 = num(c.fn->held_()[0]); const double h4_68934 = num(c.fn->held_()[1]);  Value __68936 = c[0]; Value e_68937 = c[1]; 
return listed({listed({Value((a2_68933 - 12.0)), Value(((h4_68934 * num(e_68937)) / 7.0))}), listed({Value((a2_68933 + 12.0)), Value(((h4_68934 * num(e_68937)) / 7.0))})});
}
// ash 75472
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value X_69507 = c[0]; Value z_69508 = c[1]; Value base10_69509 = c[2]; Value k_69510 = c[3]; Value sd_69511 = c[4]; 
double n3_69512 = ({ double t154362 = (num(({ const Value t154360[] = {sd_69511, k_69510, Value((num(X_69507) / ((num(z_69508) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t154360, uint32_t(3)); })) * 0.6); (t154362 + (num(({ const Value t154361[] = {sd_69511, add(k_69510, Value(40.0)), Value((num(X_69507) / ((num(z_69508) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t154361, uint32_t(3)); })) * 0.3)); }); double off3_69513 = Jmax(0.0, (num(z_69508) - 60.0)); Value farm2_69514 = ({ const Value t154363[] = {({ const Value t154364[] = {sd_69511, Value(611.0), Value((num(X_69507) / 4200.0))}; call(G.noise_227, undefined, t154364, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t154363, uint32_t(3)); }); double r_69515 = (1.05 - Jhypot(num(({ const Value t154365[] = {sd_69511, add(k_69510, Value(100.0)), Value((num(X_69507) / ((num(z_69508) * 0.3) + 500.0)))}; call(G.noise_227, undefined, t154365, uint32_t(3)); })), 0.2));
double h4_69516 = ({ double t154367 = (num(base10_69509) - (less(z_69508, Value(60.0), 0) ? 0.5 : 1.0)); (t154367 + (less(z_69508, Value(60.0), 0) ? 0.0 : ({ double t154366 = (((num(farm2_69514) * Jmin(off3_69513, 1500.0)) * 0.15) * ((0.5 + (r_69515 * r_69515)) + (0.5 * n3_69512))); (t154366 + ((((1.0 - num(farm2_69514)) * Jmin(off3_69513, 600.0)) * 0.006) * (1.0 + (3.0 * n3_69512)))); }))); });
if (less(z_69508, Value(2500.0), 1)) {
{
(void)(h4_69516 = ({ double t154368 = h4_69516; (t154368 + ((((less(z_69508, Value(12000.0), 1) ? 420.0 : 120.0) * r_69515) * r_69515) * (0.5 + (0.5 * n3_69512)))); }));
for (Walk t154369(({ const Value t154371[] = {sd_69511, X_69507}; call(G.cones_2322, undefined, t154371, uint32_t(2)); })); t154369.next();) { const Value t154370 = listOf(t154369.now()); Value cx_69517 = element(t154370, 0.0); Value H6_69518 = element(t154370, 1.0);
(void)(h4_69516 = ({ double t154374 = h4_69516; Jmax(t154374, num(add(base10_69509, ({ const Value t154372[] = {Value(({ double t154373 = (num(X_69507) - num(cx_69517)); Jhypot(t154373, (num(z_69508) - G.PEAK2_2321)); })), H6_69518, Value(n3_69512)}; call(G.coneAt_2323, undefined, t154372, uint32_t(3)); })))); }));
}
}
}
return Value(h4_69516);
}
// atlas 77241
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value X_70436 = c[0]; Value z_70437 = c[1]; Value base10_70438 = c[2]; Value k_70439 = c[3]; Value sd_70440 = c[4]; 
Value n3_70441 = ({ const Value t156993[] = {sd_70440, k_70439, X_70436, z_70437}; call(G.roll_2357, undefined, t156993, uint32_t(4)); }); double off3_70442 = Jmax(0.0, (num(z_70437) - 45.0)); double low9_70443 = (({ double t156999 = (num(base10_70438) - ({ double t156996 = (5.0 * num(({ const Value t156994[] = {z_70437, Value(60.0), Value(110.0)}; call(G.ease_225, undefined, t156994, uint32_t(3)); }))); (t156996 * (1.0 - num(({ const Value t156995[] = {z_70437, Value(260.0), Value(420.0)}; call(G.ease_225, undefined, t156995, uint32_t(3)); })))); })); (t156999 + ({ Value t156998 = ({ const Value t156997[] = {z_70437, Value(260.0), Value(900.0)}; call(G.ease_225, undefined, t156997, uint32_t(3)); }); (num(t156998) * (34.0 + (30.0 * num(n3_70441)))); })); }) + (Jmin(off3_70442, 4000.0) * 0.02));
if (less(z_70437, Value(3000.0), 0)) {
return Value((low9_70443 + (less(z_70437, Value(1000.0), 1) ? (60.0 * num(({ const Value t157000[] = {({ const Value t157001[] = {sd_70440, add(k_70439, Value(300.0)), Value((num(X_70436) / ((num(z_70437) * 0.1) + 200.0)))}; call(G.noise_227, undefined, t157001, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_225, undefined, t157000, uint32_t(3)); }))) : 0.0)));
}
Value a2_70444 = ({ const Value t157002[] = {sd_70440, k_70439, Value((num(X_70436) / ((num(z_70437) * 0.13) + 900.0)))}; call(G.ridge4_2358, undefined, t157002, uint32_t(3)); }); Value b_70445 = ({ const Value t157003[] = {sd_70440, add(k_70439, Value(40.0)), Value((num(X_70436) / ((num(z_70437) * 0.04) + 260.0)))}; call(G.ridge4_2358, undefined, t157003, uint32_t(3)); });
return Value((low9_70443 + ({ double t157005 = (less(z_70437, Value(7000.0), 0) ? 300.0 : (less(z_70437, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t157005 * ({ double t157004 = (0.3 + (0.55 * Jpow(num(a2_70444), 1.5))); (t157004 + ((0.2 * num(b_70445)) * num(b_70445))); })); })));
}
// ropebridge 77860
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value K_70604 = c[0]; Value i_70605 = c[1]; Value T4_70606 = c[2]; 
Value P14_70607 = ({ const Value t157432[] = {K_70604, T4_70606, ({ const Value t157433[] = {T4_70606}; call(G.flip_2353, undefined, t157433, uint32_t(1)); })}; call(G.P02_2350, undefined, t157432, uint32_t(3)); }); Value st4_70608 = ({ const Value t157434 = T4_70606; ({ const Value t157435[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t157434, NM(240), SITE(105812), t157435, uint32_t(1)); }); });
(void)({ const Value t157436 = P14_70607; ({ const Value t157437[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_70608}; invoke(t157436, NM(82), SITE(105813), t157437, uint32_t(5)); }); });
{ double e_70609 = (-4.0);
for (; (e_70609 < 5.0); (e_70609 = (e_70609 + 1.0))) {
(void)({ const Value t157439 = P14_70607; ({ const Value t157440[] = {Value(((e_70609 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_70608}; invoke(t157439, NM(82), SITE(105814), t157440, uint32_t(5)); }); });
} }
(void)({ const Value t157441 = P14_70607; ({ const Value t157442[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_70608}; invoke(t157441, NM(245), SITE(105815), t157442, uint32_t(2)); }); });
(void)({ const Value t157443 = P14_70607; ({ const Value t157444[] = {({ const Value t157447 = ({ const Value t157445 = global(NM(154), SITE(105816)); ({ const Value t157446[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11463, "", 2, {}, 2))}; invoke(t157445, NM(100), SITE(105817), t157446, uint32_t(2)); }); }); ({ const Value t157448[] = {({ const Value t157449 = global(NM(154), SITE(105818)); ({ const Value t157450[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11464, "", 2, {}, 2))}; invoke(t157449, NM(100), SITE(105819), t157450, uint32_t(2)); }); })}; invoke(t157447, NM(386), SITE(105820), t157448, uint32_t(1)); }); }), ({ const Value t157451 = T4_70606; ({ const Value t157452[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t157451, NM(240), SITE(105821), t157452, uint32_t(1)); }); }), Value(1.0)}; invoke(t157443, NM(246), SITE(105822), t157444, uint32_t(3)); }); });
if (less(get(get(K_70604, NM(171), SITE(105823)), NM(203), SITE(105824)), Value(0.01), 1)) {
(void)({ const Value t157453[] = {K_70604, P14_70607, ({ Arr* t157454 = array(2); t157454->push(listed({Value(0.0), Value(46.0)})); spread(t157454, ({ const Value t157455 = global(NM(154), SITE(105825)); ({ const Value t157456[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11465, "", 2, {}, 2))}; invoke(t157455, NM(100), SITE(105826), t157456, uint32_t(2)); }); })); Value{t157454}; }), G.WARM14_2346, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157453, uint32_t(6)); });
}
return undefined;
}
// penguins 78405
Value w11519(const Call& c) { Globals& G = *now_; (void)c;     Value K_71000 = c[0]; Value q2_71001 = c[1]; Value T4_71002 = c[2]; 
double n3_71003 = (7.0 + double(i32((num(({ const Value t158751 = T4_71002; ({ const Value t158752[] = {Value(1.0)}; invoke(t158751, NM(126), SITE(106582), t158752, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_71004 = get(T4_71002, NM(161), SITE(106583));
{ double j_71005 = 0.0;
for (; (j_71005 < n3_71003); (j_71005 = (j_71005 + 1.0))) {
{
bool still12_71006 = (Jmod(j_71005, 3.0) == 0.0); double w_71007 = 0.35; double dir_71008 = (truthy(double(i32(j_71005) & i32(1.0))) ? 1.0 : (-1.0)); double off3_71009 = (still12_71006 ? 0.0 : (3.0 * std::sin(({ double t158754 = ((num(get(K_71000, NM(123), SITE(106584))) * w_71007) * 0.3); (t158754 + j_71005); })))); double go4_71010 = (still12_71006 ? dir_71008 : ((std::cos(({ double t158755 = ((num(get(K_71000, NM(123), SITE(106585))) * w_71007) * 0.3); (t158755 + j_71005); })) > 0.0) ? 1.0 : (-1.0))); Value X_71011 = add(({ Value t158756 = get(q2_71001, NM(77), SITE(106586)); add(t158756, Value(((j_71005 - (n3_71003 / 2.0)) * 1.15))); }), Value(off3_71009)); Value z_71012 = ({ Value t158757 = get(q2_71001, NM(108), SITE(106587)); add(t158757, Value((Jmod(j_71005, 3.0) * 0.8))); }); const Value t158759 = listOf(({ const Value t158758[] = {K_71000, X_71011, z_71012}; call(G.foot4_2283, undefined, t158758, uint32_t(3)); })); Value x_71013 = element(t158759, 0.0); Value y_71014 = element(t158759, 1.0); Value m3_71015 = element(t158759, 2.0); Value P14_71016 = ({ const Value t158760[] = {K_71000, x_71013, y_71014, m3_71015, get(T4_71002, NM(239), SITE(106588)), Value(go4_71010)}; call(G.pen5_2241, undefined, t158760, uint32_t(6)); }); double s2_71017 = (still12_71006 ? 0.0 : (0.06 * std::sin(({ double t158761 = (num(get(K_71000, NM(123), SITE(106589))) * 6.0); (t158761 + j_71005); }))));
(void)({ const double t158762 = 0.7; set(get(K_71000, NM(128), SITE(106590)), NM(162), Value(t158762), SITE(106591)); t158762; });
(void)({ const Value t158763 = P14_71016; ({ const Value t158764[] = {listed({listed({Value(((-0.13) + s2_71017)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_71017)), Value(0.5)}), listed({Value((0.0 + s2_71017)), Value(0.62), Value((0.08 + s2_71017)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_71017)), Value(0.02)})}), ({ const Value t158765[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_71004, undefined, t158765, uint32_t(1)); })}; invoke(t158763, NM(481), SITE(106592), t158764, uint32_t(2)); }); });
(void)({ const Value t158766 = P14_71016; ({ const Value t158767[] = {listed({listed({Value((0.02 + s2_71017)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_71017)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_71017)), Value(0.05)})}), ({ const Value t158768[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_71004, undefined, t158768, uint32_t(1)); }), Value(false)}; invoke(t158766, NM(481), SITE(106593), t158767, uint32_t(3)); }); });
(void)({ const Value t158769 = P14_71016; ({ const Value t158770[] = {listed({listed({Value((0.08 + s2_71017)), Value(0.53)}), listed({Value((0.2 + s2_71017)), Value(0.5)}), listed({Value((0.08 + s2_71017)), Value(0.48)})}), ({ const Value t158771[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_71004, undefined, t158771, uint32_t(1)); }), Value(false)}; invoke(t158769, NM(245), SITE(106594), t158770, uint32_t(3)); }); });
(void)({ const Value t158772 = P14_71016; ({ const Value t158773[] = {listed({listed({listed({Value(((-0.1) + s2_71017)), Value(0.4)}), listed({Value(((-0.2) + s2_71017)), Value(0.2)})})}), ({ const Value t158774[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_71004, undefined, t158774, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_71015))))}; invoke(t158772, NM(246), SITE(106595), t158773, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 79073
Value w11586(const Call& c) { (void)c;     Value r_71328 = c[0]; 
return (less(r_71328, Value(0.26), 0) ? listed({TX(7990), Value(1.6), Value(3.4)}) : (less(r_71328, Value(0.5), 0) ? listed({TX(8131), Value(1.0), Value(2.4)}) : (less(r_71328, Value(0.74), 0) ? listed({TX(8125), Value(1.6), Value(3.4)}) : (less(r_71328, Value(0.86), 0) ? listed({TX(7989), Value(4.0), Value(8.0)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// small6 81330
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K_71755 = c[0]; Value T4_71756 = c[1]; 
(void)({ const double t160344 = 0.9; set(get(K_71755, NM(128), SITE(107503)), NM(162), Value(t160344), SITE(107504)); t160344; });
return ({ const Value t160345[] = {K_71755, get(T4_71756, NM(7), SITE(107505)), get(T4_71756, NM(8), SITE(107506)), get(T4_71756, NM(235), SITE(107507)), get(T4_71756, NM(239), SITE(107508))}; call(G.pen5_2241, undefined, t160345, uint32_t(5)); });
}
// function 82165
Value w11798(const Call& c) { (void)c;   const Value x_72150 = c.fn->held_()[0]; const Value w_72151 = c.fn->held_()[1];  Value __72156 = c[0]; Value v_72157 = c[1]; 
return listed({listed({x_72150, Value((5.0 + (num(v_72157) * 6.0)))}), listed({add(x_72150, w_72151), Value((5.0 + (num(v_72157) * 6.0)))})});
}
// function 82941
Value w11863(const Call& c) { (void)c;   const Value K_72676 = c.fn->held_()[0]; const Value q2_72677 = c.fn->held_()[1];  Value __72680 = c[0]; Value e_72681 = c[1]; 
const Value t163079 = listOf(({ Value t163078 = get(K_72676, NM(123), SITE(109097)); f59(t163078, Value(2.0), e_72681, get(q2_72677, NM(110), SITE(109098))); })); Value u_72682 = element(t163079, 0.0); Value r_72683 = element(t163079, 1.0); Value a2_72684 = ({ const Value t163080[] = {Value(1.0)}; call(r_72683, undefined, t163080, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_72684) * 0.24))), Value((2.2 - (0.5 * num(u_72682))))}), listed({Value((0.24 + (num(a2_72684) * 0.4))), Value((1.8 - (0.9 * num(u_72682))))})});
}
// S9 83608
Value w11927(const Call& c) { (void)c;     Value w_73055 = c[0]; Value d_73056 = c[1]; Value h4_73057 = c[2]; Value at14_73058 = c[3]; Value m3_73059 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_73055, d_73056, h4_73057}), at14_73058, m3_73059});
}
// s2 84431
Value f11965(double x_73277, double y_73278, double lean5_73273) { 
return listed({Value((x_73277 + (y_73278 * lean5_73273))), Value(y_73278)});
}
// at14 84939
Value w12009(const Call& c) { (void)c;   const Value K_73596 = c.fn->held_()[0]; const Value X_73604 = c.fn->held_()[1]; const Value H6_73608 = c.fn->held_()[2];  Value a2_73620 = c[0]; Value z_73621 = c[1]; 
return listed({({ const Value t165878 = K_73596; ({ const Value t165879[] = {add(X_73604, a2_73620), z_73621}; invoke(t165878, NM(296), SITE(110769), t165879, uint32_t(2)); }); }), add(({ const Value t165880 = K_73596; ({ const Value t165881[] = {H6_73608, z_73621}; invoke(t165880, NM(297), SITE(110770), t165881, uint32_t(2)); }); }), Value(1.0))});
}
// yellowbridge 85048
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K_73695 = c[0]; Value i_73696 = c[1]; Value T4_73697 = c[2]; 
Value z_73698 = get(i_73696, NM(108), SITE(110849)); double m3_73699 = ({ Value t166043 = get(K_73695, NM(181), SITE(110850)); (num(t166043) / num(add(z_73698, get(K_73695, NM(285), SITE(110851))))); }); Value P14_73700 = ({ const Value t166044[] = {K_73695, ({ const Value t166045 = K_73695; ({ const Value t166046[] = {get(i_73696, NM(77), SITE(110852)), z_73698}; invoke(t166045, NM(296), SITE(110853), t166046, uint32_t(2)); }); }), ({ const Value t166047 = K_73695; ({ const Value t166048[] = {Value(0.0), z_73698}; invoke(t166047, NM(297), SITE(110854), t166048, uint32_t(2)); }); }), Value(m3_73699), get(T4_73697, NM(48), SITE(110855))}; call(G.pen5_2241, undefined, t166044, uint32_t(5)); }); const Value t166049 = T4_73697; needObject(t166049); Value mat5_73701 = get(t166049, NM(240), SITE(110856)); Value con_73702 = ({ const Value t166050[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_73701, undefined, t166050, uint32_t(1)); }); double E2_73704 = 3400.0; double x02_73705 = Jmax((-E2_73704), ((({ Value t166053 = get(get(K_73695, NM(82), SITE(110857)), NM(7), SITE(110858)); (num(t166053) - num(({ const Value t166051 = P14_73700; ({ const Value t166052[] = {Value(0.0)}; invoke(t166051, NM(83), SITE(110859), t166052, uint32_t(1)); }); }))); }) / m3_73699) - 60.0)); double x12_73706 = Jmin(E2_73704, ((({ Value t166056 = get(K_73695, NM(300), SITE(110860)); (num(t166056) - num(({ const Value t166054 = P14_73700; ({ const Value t166055[] = {Value(0.0)}; invoke(t166054, NM(83), SITE(110861), t166055, uint32_t(1)); }); }))); }) / m3_73699) + 60.0));
if ((x12_73706 <= x02_73705)) {
return undefined;
}
(void)({ const double t166057 = 0.7; set(get(K_73695, NM(128), SITE(110862)), NM(162), Value(t166057), SITE(110863)); t166057; });
Value l_73707 = Value(array());
{ double e_73710 = 0.0;
for (; (e_73710 <= 60.0); (e_73710 = (e_73710 + 1.0))) {
{
Value x_73711 = ({ const Value t166059[] = {Value(x02_73705), Value(x12_73706), Value((e_73710 / 60.0))}; call(G.mix3_223, undefined, t166059, uint32_t(3)); });
(void)({ const Value t166060 = l_73707; ({ const Value t166061[] = {listed({x_73711, Value(f12022(x_73711))})}; invoke(t166060, NM(2), SITE(110864), t166061, uint32_t(1)); }); });
}
} }
(void)({ const Value t166062 = P14_73700; ({ const Value t166063[] = {({ const Value t166068 = ({ const Value t166066 = ({ const Value t166064 = global(NM(154), SITE(110865)); ({ const Value t166065[] = {made(SHAPE(11), {Value((std::floor(((x12_73706 - x02_73705) / 42.0)) + 1.0))}), Value(function(w12023, "", 2, {Value(x02_73705)}, 2))}; invoke(t166064, NM(100), SITE(110866), t166065, uint32_t(2)); }); }); ({ const Value t166067[] = {Value(function(w12024, "", 1, {Value(x12_73706)}, 2))}; invoke(t166066, NM(52), SITE(110867), t166067, uint32_t(1)); }); }); ({ const Value t166069[] = {Value(function(w12025, "", 1, {}, 2))}; invoke(t166068, NM(16), SITE(110868), t166069, uint32_t(1)); }); }), con_73702, Value(Jmax(1.0, (4.0 * m3_73699)))}; invoke(t166062, NM(246), SITE(110869), t166063, uint32_t(3)); }); });
(void)({ const Value t166070 = P14_73700; ({ const Value t166071[] = {({ Arr* t166072 = array(2); spread(t166072, ({ const Value t166073 = l_73707; ({ const Value t166074[] = {Value(function(w12026, "", 1, {}, 2))}; invoke(t166073, NM(16), SITE(110870), t166074, uint32_t(1)); }); })); spread(t166072, ({ const Value t166077 = ({ const Value t166076 = ({ const Value t166075 = l_73707; invoke(t166075, NM(211), SITE(110871), nullptr, uint32_t(0)); }); invoke(t166076, NM(201), SITE(110872), nullptr, uint32_t(0)); }); ({ const Value t166078[] = {Value(function(w12027, "", 1, {}, 2))}; invoke(t166077, NM(16), SITE(110873), t166078, uint32_t(1)); }); })); Value{t166072}; }), con_73702, Value(false)}; invoke(t166070, NM(245), SITE(110874), t166071, uint32_t(3)); }); });
(void)({ const Value t166079 = P14_73700; ({ const Value t166080[] = {listed({({ const Value t166081 = l_73707; ({ const Value t166082[] = {Value(function(w12028, "", 1, {}, 2))}; invoke(t166081, NM(16), SITE(110875), t166082, uint32_t(1)); }); })}), ({ const Value t166083[] = {K_73695, Value(0.25)}; call(G.dark2_2545, undefined, t166083, uint32_t(2)); }), Value(1.0)}; invoke(t166079, NM(246), SITE(110876), t166080, uint32_t(3)); }); });
for (Walk t166084(listed({Value((-1.0)), Value(1.0)})); t166084.next();) { Value d_73722 = t166084.now();
{
double x_73723 = (num(d_73722) * 183.0);
(void)({ const Value t166085 = P14_73700; ({ const Value t166086[] = {Value((x_73723 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_73702, Value(false)}; invoke(t166085, NM(82), SITE(110877), t166086, uint32_t(6)); }); });
(void)({ const Value t166087 = P14_73700; ({ const Value t166088[] = {listed({listed({Value((x_73723 - 3.6)), Value(0.0)}), listed({Value((x_73723 - 2.0)), Value(131.0)}), listed({Value((x_73723 + 2.0)), Value(131.0)}), listed({Value((x_73723 + 3.6)), Value(0.0)})}), con_73702, Value((m3_73699 > 0.5))}; invoke(t166087, NM(245), SITE(110878), t166088, uint32_t(3)); }); });
Value f3_73724 = Value(array());
{ double e_73725 = 1.0;
for (; (e_73725 <= 21.0); (e_73725 = (e_73725 + 1.0))) {
(void)({ const Value t166090 = f3_73724; ({ const Value t166091[] = {listed({listed({Value(x_73723), Value((76.0 + (e_73725 * 2.3)))}), listed({Value((x_73723 - (e_73725 * 8.2))), Value(59.0)})}), listed({listed({Value(x_73723), Value((76.0 + (e_73725 * 2.3)))}), listed({Value((x_73723 + (e_73725 * 8.2))), Value(59.0)})})}; invoke(t166090, NM(2), SITE(110879), t166091, uint32_t(2)); }); });
} }
(void)({ const Value t166092 = P14_73700; ({ const Value t166093[] = {f3_73724, ({ const Value t166094 = K_73695; ({ const Value t166095[] = {({ const Value t166096 = K_73695; ({ const Value t166097[] = {({ const Value t166098 = K_73695; ({ const Value t166099[] = {({ const Value t166100 = K_73695; ({ const Value t166101[] = {z_73698, ({ const Value t166102 = get(K_73695, NM(171), SITE(110880)); ({ const Value t166103[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t166102, NM(267), SITE(110881), t166103, uint32_t(1)); }); })}; invoke(t166100, NM(284), SITE(110882), t166101, uint32_t(2)); }); }), get(get(K_73695, NM(171), SITE(110883)), NM(78), SITE(110884)), Value((0.4 * (1.0 - num(get(get(K_73695, NM(171), SITE(110885)), NM(263), SITE(110886))))))}; invoke(t166098, NM(234), SITE(110887), t166099, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_73695, NM(171), SITE(110888)), NM(203), SITE(110889)))))}; invoke(t166096, NM(234), SITE(110890), t166097, uint32_t(3)); }); })}; invoke(t166094, NM(233), SITE(110891), t166095, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_73699)))}; invoke(t166092, NM(246), SITE(110892), t166093, uint32_t(3)); }); });
if (less(get(get(K_73695, NM(171), SITE(110893)), NM(203), SITE(110894)), Value(0.01), 1)) {
(void)({ const Value t166104[] = {K_73695, ({ const Value t166105 = P14_73700; ({ const Value t166106[] = {Value(x_73723)}; invoke(t166105, NM(83), SITE(110895), t166106, uint32_t(1)); }); }), ({ const Value t166107 = P14_73700; ({ const Value t166108[] = {Value(96.0)}; invoke(t166107, NM(241), SITE(110896), t166108, uint32_t(1)); }); }), Value((60.0 * m3_73699)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_73695, NM(171), SITE(110897)), NM(203), SITE(110898)))))}; call(G.glow2_2242, undefined, t166104, uint32_t(6)); });
}
for (Walk t166109(listed({Value((-34.0)), Value(34.0)})); t166109.next();) { Value e_73726 = t166109.now();
(void)({ const Value t166110 = P14_73700; ({ const Value t166111[] = {Value((num(add(Value(x_73723), e_73726)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_73702, Value(false)}; invoke(t166110, NM(82), SITE(110899), t166111, uint32_t(6)); }); });
}
}
}
(void)({ const Value t166112[] = {K_73695, P14_73700, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166112, uint32_t(4)); });
(void)({ const Value t166113[] = {K_73695, P14_73700, ({ const Value t166116 = ({ const Value t166114 = global(NM(154), SITE(110900)); ({ const Value t166115[] = {made(SHAPE(11), {Value(Jmin(90.0, std::floor(((x12_73706 - x02_73705) / 45.0))))}), Value(function(w12029, "", 2, {Value(x02_73705)}, 2))}; invoke(t166114, NM(100), SITE(110901), t166115, uint32_t(2)); }); }); ({ const Value t166117[] = {Value(function(w12030, "", 1, {}, 2))}; invoke(t166116, NM(16), SITE(110902), t166117, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2292, undefined, t166113, uint32_t(6)); });
{ double e_73730 = 0.0;
for (; (e_73730 < 7.0); (e_73730 = (e_73730 + 1.0))) {
{
double u_73731 = (Jmod((Jmod(({ double t166120 = ({ Value t166119 = get(K_73695, NM(123), SITE(110903)); (num(t166119) * (truthy(double(i32(e_73730) & i32(1.0))) ? 26.0 : (-26.0))); }); (t166120 + (e_73730 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_73731 > x02_73705) && (u_73731 < x12_73706))) {
{
(void)({ Value t166126 = get(K_73695, NM(128), SITE(110907)); ({ const Value t166125 = (less(get(get(K_73695, NM(171), SITE(110905)), NM(203), SITE(110906)), Value(0.4), 1) ? ({ const Value t166121 = K_73695; ({ const Value t166122[] = {(truthy(double(i32(e_73730) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t166121, NM(233), SITE(110904), t166122, uint32_t(2)); }); }) : ({ const Value t166123[] = {({ Value t166124 = G.SHADE_2475; element(t166124, Jmod(e_73730, 6.0)); })}; call(mat5_73701, undefined, t166123, uint32_t(1)); })); set(t166126, NM(25), t166125, SITE(110908)); t166125; }); });
(void)({ const Value t166127 = get(K_73695, NM(128), SITE(110909)); ({ const Value t166128[] = {({ const Value t166129 = P14_73700; ({ const Value t166130[] = {Value(u_73731)}; invoke(t166129, NM(83), SITE(110910), t166130, uint32_t(1)); }); }), ({ const Value t166131 = P14_73700; ({ const Value t166132[] = {Value((f12022(Value(u_73731)) + 4.6))}; invoke(t166131, NM(241), SITE(110911), t166132, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_73699))), Value(Jmax(1.2, (2.4 * m3_73699)))}; invoke(t166127, NM(44), SITE(110912), t166128, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 86432
Value w12165(const Call& c) { (void)c;     Value e_74467 = c[0]; 
return Value(less(get(e_74467, NM(203), SITE(112082)), Value(0.3), 1));
}
// campus 88161
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75094 = c[0]; Value w_75095 = c[1]; Value h4_75096 = c[2]; Value sd_75097 = c[3]; Value n3_75098 = c[4]; 
double H6_75100 = Jmin(num(h4_75096), 12.5); Value brick2_75101 = ({ Value t169341 = (truthy(double(i32(num(n3_75098)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t169341, (less(f12320(1.0, sd_75097), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_75102 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_75103 = Jmod((Jmod(num(n3_75098), 7.0) + 7.0), 7.0); Value what_75104 = element(({ Value t169342 = G.FACULTY_2718; element(t169342, Jmod((Jmod(std::floor((num(n3_75098) / 7.0)), 3.0) + 3.0), 3.0)); }), t_75103);
(void)({ const Value t169343 = B12_75094; ({ const Value t169344[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75100), brick2_75101}; invoke(t169343, NM(82), SITE(112689), t169344, uint32_t(5)); }); });
(void)({ const Value t169345 = B12_75094; ({ const Value t169346[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_75102}; invoke(t169345, NM(82), SITE(112690), t169346, uint32_t(5)); }); });
(void)({ const Value t169347 = B12_75094; ({ const Value t169348[] = {Value((-7.2)), Value((H6_75100 - 0.5)), Value(14.4), Value(0.5), stone2_75102}; invoke(t169347, NM(82), SITE(112691), t169348, uint32_t(5)); }); });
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
(void)({ const Value t169351 = B12_75094; ({ const Value t169352[] = {Value((X_75110 - 0.12)), Value((Y_75111 - 0.12)), Value(1.64), Value(((hh_75106 * 0.74) + 0.24)), stone2_75102, Value(0.2)}; invoke(t169351, NM(82), SITE(112692), t169352, uint32_t(6)); }); });
(void)({ const Value t169353 = B12_75094; ({ const Value t169354[] = {Value(X_75110), Value(Y_75111), Value(1.4), Value((hh_75106 * 0.74)), ({ const Value t169355 = B12_75094; ({ const Value t169356[] = {(truthy(Jmod(e_75109, 3.0)) ? G.WARM18_2683 : G.COOL2_2684), Value(0.95), Value(0.34)}; invoke(t169355, NM(101), SITE(112693), t169356, uint32_t(3)); }); }), Value(0.5)}; invoke(t169353, NM(82), SITE(112694), t169354, uint32_t(6)); }); });
(void)({ const Value t169357 = B12_75094; ({ const Value t169358[] = {listed({listed({Value((X_75110 + 0.7)), Value(Y_75111)}), listed({Value((X_75110 + 0.7)), Value((Y_75111 + (hh_75106 * 0.74)))})}), stone2_75102, Value(0.07)}; invoke(t169357, NM(48), SITE(112695), t169358, uint32_t(3)); }); });
(void)({ const Value t169359 = B12_75094; ({ const Value t169360[] = {listed({listed({Value(X_75110), Value((Y_75111 + (hh_75106 * 0.4)))}), listed({Value((X_75110 + 1.4)), Value((Y_75111 + (hh_75106 * 0.4)))})}), stone2_75102, Value(0.06)}; invoke(t169359, NM(48), SITE(112696), t169360, uint32_t(3)); }); });
if ((!truthy(t_75103) && !truthy(i_75108))) {
{ double k_75112 = 0.0;
for (; (k_75112 < 4.0); (k_75112 = (k_75112 + 1.0))) {
(void)({ const Value t169362 = B12_75094; ({ const Value t169363[] = {Value(((X_75110 + 0.08) + (k_75112 * 0.32))), Value((Y_75111 + 0.1)), Value(0.26), Value((hh_75106 * 0.28)), ({ const Value t169364[] = {B12_75094, ({ Value t169366 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t169366, double(i32(({ double t169365 = k_75112; (t169365 + e_75109); })) & i32(3.0))); })}; call(G.dim_2709, undefined, t169364, uint32_t(2)); }), Value(0.0)}; invoke(t169362, NM(82), SITE(112697), t169363, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t169367 = B12_75094; ({ const Value t169368[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_75102, Value(0.5)}; invoke(t169367, NM(245), SITE(112698), t169368, uint32_t(3)); }); });
(void)({ const Value t169369 = B12_75094; ({ const Value t169370[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_75102}; invoke(t169369, NM(82), SITE(112699), t169370, uint32_t(5)); }); });
for (Walk t169371(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t169371.next();) { Value x_75113 = t169371.now();
(void)({ const Value t169372 = B12_75094; ({ const Value t169373[] = {x_75113, Value(0.3), Value(0.24), Value(3.0), stone2_75102, Value(0.3)}; invoke(t169372, NM(82), SITE(112700), t169373, uint32_t(6)); }); });
}
(void)({ const Value t169374 = B12_75094; ({ const Value t169375[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t169374, NM(82), SITE(112701), t169375, uint32_t(6)); }); });
(void)({ const Value t169376 = B12_75094; ({ const Value t169377[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_75102}; invoke(t169376, NM(82), SITE(112702), t169377, uint32_t(5)); }); });
(void)({ const Value t169378 = B12_75094; ({ const Value t169379[] = {what_75104, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_75094, NM(115), SITE(112703))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t169378, NM(37), SITE(112704), t169379, uint32_t(5)); }); });
if (less(f12320(3.0, sd_75097), Value(0.5), 0)) {
{ double y_75114 = 0.0;
for (; (y_75114 < (H6_75100 * 0.8)); (void)(y_75114 = (y_75114 + 0.62))) {
(void)({ const Value t169381 = B12_75094; ({ const Value t169382[] = {Value((-7.1)), Value(y_75114), Value((1.1 + ({ double t169384 = (1.5 * num(({ const Value t169383[] = {sd_75097, Value(77.0), Value(double(i32((y_75114 * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t169383, uint32_t(3)); }))); (t169384 * (1.0 - (y_75114 / H6_75100))); }))), Value(0.8), add(sd_75097, Value((y_75114 > 3.0))), Value(1.6)}; invoke(t169381, NM(71), SITE(112705), t169382, uint32_t(6)); }); });
} }
}
if ((t_75103 == 4.0)) {
{
(void)({ const Value t169385 = B12_75094; ({ const Value t169386[] = {Value((-2.6)), Value(H6_75100), Value(5.2), Value(0.8), stone2_75102}; invoke(t169385, NM(82), SITE(112706), t169386, uint32_t(5)); }); });
(void)({ const Value t169387 = B12_75094; ({ const Value t169388[] = {listed({listed({Value((-2.6)), Value((H6_75100 + 0.8))}), listed({Value((-2.6)), Value((H6_75100 + 3.6)), Value(0.0), Value((H6_75100 + 3.6))}), listed({Value(2.6), Value((H6_75100 + 3.6)), Value(2.6), Value((H6_75100 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t169387, NM(245), SITE(112707), t169388, uint32_t(2)); }); });
(void)({ const Value t169389 = B12_75094; ({ const Value t169390[] = {listed({listed({Value(0.3), Value((H6_75100 + 0.8))}), listed({Value(0.4), Value((H6_75100 + 3.1))}), listed({Value(1.1), Value((H6_75100 + 2.8))}), listed({Value(1.1), Value((H6_75100 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t169389, NM(245), SITE(112708), t169390, uint32_t(3)); }); });
(void)({ const Value t169391 = B12_75094; ({ const Value t169392[] = {listed({listed({Value(0.7), Value((H6_75100 + 1.4))}), listed({Value(1.9), Value((H6_75100 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t169391, NM(48), SITE(112709), t169392, uint32_t(3)); }); });
}
} else {
if ((t_75103 == 6.0)) {
{
(void)({ const Value t169393 = B12_75094; ({ const Value t169394[] = {listed({listed({Value((-4.0)), Value(H6_75100)}), listed({Value((-4.0)), Value((H6_75100 + 1.6))}), listed({Value(0.0), Value((H6_75100 + 2.8))}), listed({Value(4.0), Value((H6_75100 + 1.6))}), listed({Value(4.0), Value(H6_75100)})}), ({ const Value t169395 = B12_75094; ({ const Value t169396[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t169395, NM(101), SITE(112710), t169396, uint32_t(3)); }); }), Value(0.6)}; invoke(t169393, NM(245), SITE(112711), t169394, uint32_t(3)); }); });
(void)({ const Value t169397 = B12_75094; ({ const Value t169398[] = {Value((-3.6)), Value(H6_75100), Value(7.2), Value(1.4), sd_75097, Value(1.2)}; invoke(t169397, NM(71), SITE(112712), t169398, uint32_t(6)); }); });
}
} else {
(void)({ const Value t169399 = B12_75094; ({ const Value t169400[] = {Value((-7.0)), Value(H6_75100), Value(14.0), Value(0.9), sd_75097, Value(0.7)}; invoke(t169399, NM(71), SITE(112713), t169400, uint32_t(6)); }); });
}
}
return undefined;
}
// top 88913
Value w12413(const Call& c) { (void)c;   const Value h4_75465 = c.fn->held_()[0];  Value z_75472 = c[0]; 
return Value(({ Value t170271 = get(h4_75465, NM(428), SITE(113229)); (num(t170271) * (1.0 - (0.28 * Jpow((num(z_75472) / num(get(h4_75465, NM(127), SITE(113230)))), 2.0)))); }));
}
// r 89248
Value f12428(double i_75501, Value sd_75496) { Globals& G = *now_; 
return ({ const Value t170303[] = {sd_75496, Value(80.0), Value(i_75501)}; call(G.hash_226, undefined, t170303, uint32_t(3)); });
}
// rock 92305
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K_76108 = c[0]; Value i_76109 = c[1]; Value B12_76110 = c[2]; Value T4_76111 = c[3]; Value P14_76112 = c[4]; Value mat5_76113 = c[5]; 
(void)(K_76108 = ({ Obj* t171889 = object(2); copyInto(t171889, K_76108); t171889->put(NM(171), ({ const Value t171890[] = {get(K_76108, NM(171), SITE(114194)), Value(0.8)}; call(G.bright2_2864, undefined, t171890, uint32_t(2)); })); Value{t171889}; }));
const Value t171891 = K_76108; needObject(t171891); Value L3_76114 = get(t171891, NM(171), SITE(114195)); Value c2_76115 = get(t171891, NM(128), SITE(114196)); Value sd_76116 = ({ const Value t171892 = get(i_76109, NM(106), SITE(114197)); truthy(t171892) ? t171892 : Value(1.0); }); Value ROCK3_76117 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_76118 = (-13.0);
for (; (e_76118 <= 13.0); (e_76118 = (e_76118 + 1.0))) {
{
double x_76119 = ({ double t171895 = (e_76118 * 1.45); (t171895 + (0.3 * num(({ const Value t171894[] = {sd_76116, Value(e_76118), Value(1.0)}; call(G.hash_226, undefined, t171894, uint32_t(3)); })))); }); double w_76120 = 1.5; double h4_76121 = ({ double t171897 = (6.4 + (2.4 * num(({ const Value t171896[] = {sd_76116, Value(e_76118)}; call(G.hash_226, undefined, t171896, uint32_t(2)); })))); (t171897 + (2.2 * (1.0 - (std::fabs(e_76118) / 14.0)))); }); double v_76122 = (0.82 + (0.3 * num(({ const Value t171898[] = {sd_76116, Value(e_76118), Value(2.0)}; call(G.hash_226, undefined, t171898, uint32_t(3)); }))));
(void)({ const Value t171899 = P14_76112; ({ const Value t171900[] = {listed({listed({Value((x_76119 - (w_76120 / 2.0))), Value(0.0)}), listed({Value((x_76119 - (w_76120 / 2.0))), Value((h4_76121 - 0.3))}), listed({Value((x_76119 - 0.2)), Value(h4_76121)}), listed({Value((x_76119 + (w_76120 / 2.0))), Value((h4_76121 - 0.24))}), listed({Value((x_76119 + (w_76120 / 2.0))), Value(0.0)})}), ({ const Value t171901[] = {({ const Value t171902 = ROCK3_76117; ({ const Value t171903[] = {Value(function(w12567, "", 1, {Value(v_76122)}, 2))}; invoke(t171902, NM(16), SITE(114198), t171903, uint32_t(1)); }); })}; call(mat5_76113, undefined, t171901, uint32_t(1)); })}; invoke(t171899, NM(245), SITE(114199), t171900, uint32_t(2)); }); });
(void)({ const Value t171904 = P14_76112; ({ const Value t171905[] = {listed({listed({listed({Value((x_76119 + 0.22)), Value(0.0)}), listed({Value((x_76119 + 0.22)), Value((h4_76121 - 0.1))})})}), null, Value(0.4)}; invoke(t171904, NM(246), SITE(114200), t171905, uint32_t(3)); }); });
}
} }
(void)({ const Value t171906[] = {K_76108, P14_76112, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_76116, mat5_76113, Value(40.0)}; call(G.leaves_2870, undefined, t171906, uint32_t(9)); });
for (Walk t171907(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t171907.next();) { Value x_76124 = t171907.now();
(void)({ const Value t171908[] = {K_76108, P14_76112, x_76124, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t171909[] = {sd_76116, Value(double(i32(num(x_76124)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t171909, uint32_t(3)); }))))), add(add(sd_76116, Value(double(i32(num(x_76124)) | i32(0.0)))), Value(40.0)), mat5_76113}; call(G.vine_2871, undefined, t171908, uint32_t(7)); });
}
(void)({ const Value t171910 = P14_76112; ({ const Value t171911[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t171912[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_76113, undefined, t171912, uint32_t(1)); })}; invoke(t171910, NM(82), SITE(114201), t171911, uint32_t(5)); }); });
(void)({ const Value t171913 = P14_76112; ({ const Value t171914[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t171915[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_76113, undefined, t171915, uint32_t(1)); })}; invoke(t171913, NM(82), SITE(114202), t171914, uint32_t(5)); }); });
(void)({ const Value t171916 = T4_76111; ({ const Value t171917[] = {B12_76110}; invoke(t171916, NM(419), SITE(114203), t171917, uint32_t(1)); }); });
(void)({ const Value t171918 = P14_76112; ({ const Value t171919[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t171920[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76113, undefined, t171920, uint32_t(1)); })}; invoke(t171918, NM(82), SITE(114204), t171919, uint32_t(5)); }); });
(void)({ const Value t171925 = ({ const Value t171921 = K_76108; ({ const Value t171922[] = {({ const Value t171923 = get(T4_76111, NM(867), SITE(114205)); ({ const Value t171924[] = {Value(function(w12568, "", 1, {}, 2))}; invoke(t171923, NM(16), SITE(114206), t171924, uint32_t(1)); }); }), Value(0.85)}; invoke(t171921, NM(233), SITE(114207), t171922, uint32_t(2)); }); }); set(c2_76115, NM(25), t171925, SITE(114208)); t171925; });
(void)({ const Value t171926 = c2_76115; ({ const Value t171927[] = {({ const Value t171928 = P14_76112; ({ const Value t171929[] = {Value((-9.4))}; invoke(t171928, NM(83), SITE(114209), t171929, uint32_t(1)); }); }), ({ const Value t171930 = P14_76112; ({ const Value t171931[] = {Value(3.4)}; invoke(t171930, NM(241), SITE(114210), t171931, uint32_t(1)); }); }), Value((19.2 * num(get(P14_76112, NM(235), SITE(114211))))), Value(Jmax(1.2, (0.07 * num(get(P14_76112, NM(235), SITE(114212))))))}; invoke(t171926, NM(44), SITE(114213), t171927, uint32_t(4)); }); });
(void)({ const Value t171932[] = {K_76108, ({ const Value t171933 = P14_76112; ({ const Value t171934[] = {Value(0.0)}; invoke(t171933, NM(83), SITE(114214), t171934, uint32_t(1)); }); }), ({ const Value t171935 = P14_76112; ({ const Value t171936[] = {Value(3.3)}; invoke(t171935, NM(241), SITE(114215), t171936, uint32_t(1)); }); }), Value((7.0 * num(get(P14_76112, NM(235), SITE(114216))))), get(T4_76111, NM(867), SITE(114217)), Value(0.12)}; call(G.glow2_2242, undefined, t171932, uint32_t(6)); });
(void)({ const Value t171937[] = {K_76108, P14_76112, ({ const Value t171938[] = {i_76109, get(G.NAMES7_2867, NM(339), SITE(114218))}; call(G.pickOf_2866, undefined, t171938, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t171939[] = {i_76109, listed({G.AMBER2_2859, G.ROSE2_2861, G.CYAN_2858}), Value(2.0)}; call(G.pickOf_2866, undefined, t171939, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2244, undefined, t171937, uint32_t(8)); });
(void)({ const Value t171940[] = {K_76108, P14_76112, TX(8538), Value(6.0), Value(3.8), Value(0.5), G.MINT_2860}; call(G.neonText2_2244, undefined, t171940, uint32_t(7)); });
(void)({ const Value t171941 = P14_76112; ({ const Value t171942[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t171943[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76113, undefined, t171943, uint32_t(1)); }), Value((0.16 * num(get(P14_76112, NM(235), SITE(114219)))))}; invoke(t171941, NM(246), SITE(114220), t171942, uint32_t(3)); }); });
(void)({ const Value t171944 = P14_76112; ({ const Value t171945[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t171946[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_76113, undefined, t171946, uint32_t(1)); }), Value((0.1 * num(get(P14_76112, NM(235), SITE(114221)))))}; invoke(t171944, NM(246), SITE(114222), t171945, uint32_t(3)); }); });
{
double x_76126 = (-13.2);
{ double e_76127 = 0.0;
for (; (e_76127 < 3.0); (e_76127 = (e_76127 + 1.0))) {
{
Value u_76128 = ({ Value t171948 = get(K_76108, NM(123), SITE(114223)); f58(t171948, 0.55, e_76127, Value(3.0), undefined); });
(void)({ const Value t171951 = ({ const Value t171949 = K_76108; ({ const Value t171950[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_76128))))}; invoke(t171949, NM(233), SITE(114224), t171950, uint32_t(2)); }); }); set(c2_76115, NM(25), t171951, SITE(114225)); t171951; });
(void)({ const Value t171952 = c2_76115; ({ const Value t171953[] = {({ const Value t171954 = P14_76112; ({ const Value t171955[] = {Value(((x_76126 - 0.1) + (e_76127 * 0.1)))}; invoke(t171954, NM(83), SITE(114226), t171955, uint32_t(1)); }); }), ({ const Value t171956 = P14_76112; ({ const Value t171957[] = {Value((4.0 - (3.4 * num(u_76128))))}; invoke(t171956, NM(241), SITE(114227), t171957, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_76112, NM(235), SITE(114228)))))), Value((0.7 * num(get(P14_76112, NM(235), SITE(114229)))))}; invoke(t171952, NM(44), SITE(114230), t171953, uint32_t(4)); }); });
}
} }
(void)({ const Value t171960 = ({ const Value t171958 = K_76108; ({ const Value t171959[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t171958, NM(233), SITE(114231), t171959, uint32_t(2)); }); }); set(c2_76115, NM(25), t171960, SITE(114232)); t171960; });
(void)({ const Value t171961 = c2_76115; ({ const Value t171962[] = {({ const Value t171963 = P14_76112; ({ const Value t171964[] = {Value((x_76126 - 0.22))}; invoke(t171963, NM(83), SITE(114233), t171964, uint32_t(1)); }); }), ({ const Value t171965 = P14_76112; ({ const Value t171966[] = {Value(4.1)}; invoke(t171965, NM(241), SITE(114234), t171966, uint32_t(1)); }); }), Value((0.44 * num(get(P14_76112, NM(235), SITE(114235))))), Value((3.5 * num(get(P14_76112, NM(235), SITE(114236)))))}; invoke(t171961, NM(44), SITE(114237), t171962, uint32_t(4)); }); });
(void)({ const Value t171967 = P14_76112; ({ const Value t171968[] = {Value((x_76126 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t171969[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_76113, undefined, t171969, uint32_t(1)); })}; invoke(t171967, NM(82), SITE(114238), t171968, uint32_t(5)); }); });
(void)({ const Value t171970 = P14_76112; ({ const Value t171971[] = {Value((x_76126 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t171972 = K_76108; ({ const Value t171973[] = {({ const Value t171974 = K_76108; ({ const Value t171975[] = {({ const Value t171976 = T4_76111; ({ const Value t171977[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t171976, NM(633), SITE(114239), t171977, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_76114, NM(203), SITE(114240)))))}; invoke(t171974, NM(234), SITE(114241), t171975, uint32_t(3)); }); })}; invoke(t171972, NM(233), SITE(114242), t171973, uint32_t(1)); }); }), Value(false)}; invoke(t171970, NM(82), SITE(114243), t171971, uint32_t(6)); }); });
(void)({ const Value t171978[] = {K_76108, P14_76112, Value((x_76126 - 2.4)), Value((x_76126 - 1.3)), Value(0.1), Value(0.6), sd_76116, mat5_76113, Value(5.0)}; call(G.leaves_2870, undefined, t171978, uint32_t(9)); });
(void)({ const Value t171979[] = {K_76108, P14_76112, Value((x_76126 + 1.4)), Value((x_76126 + 2.2)), Value(0.1), Value(0.5), add(sd_76116, Value(1.0)), mat5_76113, Value(4.0)}; call(G.leaves_2870, undefined, t171979, uint32_t(9)); });
}
(void)({ const Value t171980 = P14_76112; ({ const Value t171981[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t171982[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76113, undefined, t171982, uint32_t(1)); })}; invoke(t171980, NM(82), SITE(114244), t171981, uint32_t(5)); }); });
{ double e_76129 = 1.0;
for (; (e_76129 < 7.0); (e_76129 = (e_76129 + 1.0))) {
(void)({ const Value t171984 = P14_76112; ({ const Value t171985[] = {listed({listed({listed({Value(11.4), Value((e_76129 * 0.56))}), listed({Value(14.8), Value((e_76129 * 0.56))})})}), null, Value(0.6)}; invoke(t171984, NM(246), SITE(114245), t171985, uint32_t(3)); }); });
} }
(void)({ const Value t171986 = P14_76112; ({ const Value t171987[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t171988[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_76113, undefined, t171988, uint32_t(1)); })}; invoke(t171986, NM(82), SITE(114246), t171987, uint32_t(5)); }); });
(void)({ const Value t171989 = P14_76112; ({ const Value t171990[] = {TX(8539), Value(13.1), Value(4.5), Value(0.5), ({ const Value t171991 = K_76108; ({ const Value t171992[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t171991, NM(233), SITE(114247), t171992, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171989, NM(37), SITE(114248), t171990, uint32_t(7)); }); });
(void)({ const Value t171993[] = {K_76108, P14_76112, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM19_2856, Value(1.0), Value(1.8)}; call(G.lampRow_2292, undefined, t171993, uint32_t(6)); });
return undefined;
}
// at14 94348
Value w12759(const Call& c) { (void)c;   const Value P14_77148 = c.fn->held_()[0]; const Value a2_77149 = c.fn->held_()[1]; const Value h4_77150 = c.fn->held_()[2]; const Value w_77155 = c.fn->held_()[3]; const Value y02_77154 = c.fn->held_()[4];  const Value t174259 = listOf(c[0]); Value x_77162 = element(t174259, 0.0); Value y_77163 = element(t174259, 1.0); 
return listed({({ const Value t174260 = P14_77148; ({ const Value t174261[] = {add(a2_77149, Value(((num(x_77162) * num(h4_77150)) * num(w_77155))))}; invoke(t174260, NM(83), SITE(115483), t174261, uint32_t(1)); }); }), ({ const Value t174262 = P14_77148; ({ const Value t174263[] = {add(y02_77154, Value((num(y_77163) * num(h4_77150))))}; invoke(t174262, NM(241), SITE(115484), t174263, uint32_t(1)); }); })});
}
// snowOn2 94373
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value d_77174 = c[0]; 
Value l_77175 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_77176 = 1.0;
for (; ({ double t174282 = i_77176; less(Value(t174282), lengthOf(l_77175, SITE(115488)), 0); }); (i_77176 = (i_77176 + 1.0))) {
if (less(d_77174, element(element(l_77175, i_77176), 0.0), 2)) {
return ({ const Value t174283[] = {element(element(l_77175, (i_77176 - 1.0)), 1.0), element(element(l_77175, i_77176), 1.0), Value(({ double t174285 = (num(d_77174) - num(element(element(l_77175, (i_77176 - 1.0)), 0.0))); (t174285 / ({ Value t174284 = element(element(l_77175, i_77176), 0.0); (num(t174284) - num(element(element(l_77175, (i_77176 - 1.0)), 0.0))); })); }))}; call(G.mix3_223, undefined, t174283, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// swanboats 97458
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value K_77957 = c[0]; Value i_77958 = c[1]; Value T4_77959 = c[2]; 
{ double e_77960 = 0.0;
for (; (e_77960 < 5.0); (e_77960 = (e_77960 + 1.0))) {
{
const Value t175949 = listOf(({ const Value t175947[] = {({ Value t175948 = get(K_77957, NM(123), SITE(116332)); add(t175948, Value((40.0 * e_77960))); }), Value((0.5 + (0.12 * e_77960))), Value(11.0), Value(2.0)}; call(G.lap_2036, undefined, t175947, uint32_t(4)); })); Value u_77961 = element(t175949, 0.0); Value off3_77962 = element(t175949, 1.0); Value h4_77963 = element(t175949, 2.0); Value z_77964 = add(({ Value t175950 = get(i_77958, NM(108), SITE(116333)); add(t175950, Value((3.0 * e_77960))); }), off3_77962); Value P14_77965 = ({ const Value t175951[] = {K_77957, ({ const Value t175952 = K_77957; ({ const Value t175953[] = {add(({ Value t175954 = get(i_77958, NM(77), SITE(116334)); add(t175954, Value(((e_77960 - 2.0) * 13.0))); }), u_77961), z_77964}; invoke(t175952, NM(296), SITE(116335), t175953, uint32_t(2)); }); }), ({ const Value t175955 = K_77957; ({ const Value t175956[] = {Value(0.0), z_77964}; invoke(t175955, NM(297), SITE(116336), t175956, uint32_t(2)); }); }), Value(({ Value t175957 = get(K_77957, NM(181), SITE(116337)); (num(t175957) / num(add(z_77964, get(K_77957, NM(285), SITE(116338))))); })), get(T4_77959, NM(48), SITE(116339)), ({ const Value t175958[] = {h4_77963, Value(0.5)}; call(G.broad_2038, undefined, t175958, uint32_t(2)); })}; call(G.pen6_2956, undefined, t175951, uint32_t(6)); });
Value q2_77966 = ({ const Value t175959 = T4_77959; ({ const Value t175960[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t175959, NM(240), SITE(116340), t175960, uint32_t(1)); }); });
(void)({ const Value t175961 = P14_77965; ({ const Value t175962[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_77966}; invoke(t175961, NM(481), SITE(116341), t175962, uint32_t(2)); }); });
(void)({ const Value t175963 = P14_77965; ({ const Value t175964[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t175965 = T4_77959; ({ const Value t175966[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t175965, NM(240), SITE(116342), t175966, uint32_t(1)); }); }), Value(false)}; invoke(t175963, NM(245), SITE(116343), t175964, uint32_t(3)); }); });
(void)({ const Value t175967 = P14_77965; ({ const Value t175968[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t175969 = T4_77959; ({ const Value t175970[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t175969, NM(240), SITE(116344), t175970, uint32_t(1)); }); })}; invoke(t175967, NM(82), SITE(116345), t175968, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 97701
Value w12911(const Call& c) { (void)c;   const double w_78129 = num(c.fn->held_()[0]);  Value __78134 = c[0]; Value e_78135 = c[1]; 
return listed({listed({Value((((-w_78129) / 2.0) + ((num(e_78135) * w_78129) / 5.0))), Value(4.1)}), listed({Value((((-w_78129) / 2.0) + ((num(e_78135) * w_78129) / 5.0))), Value(7.1)})});
}
// towers 98217
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value t_78453 = c[0]; 
return Value(Jmin(1.0, ({ double t177311 = ({ double t177309 = ({ double t177307 = (0.05 + (0.8 * num(({ const Value t177305[] = {t_78453, Value(8.4), Value(0.9)}; call(G.bump_3128, undefined, t177305, uint32_t(3)); })))); (t177307 + (0.8 * num(({ const Value t177306[] = {t_78453, Value(12.4), Value(0.8)}; call(G.bump_3128, undefined, t177306, uint32_t(3)); })))); }); (t177309 + (0.9 * num(({ const Value t177308[] = {t_78453, Value(18.4), Value(1.3)}; call(G.bump_3128, undefined, t177308, uint32_t(3)); })))); }); (t177311 + (0.3 * num(({ const Value t177310[] = {t_78453, Value(15.0), Value(3.0)}; call(G.bump_3128, undefined, t177310, uint32_t(3)); })))); })));
}
// function 99051
Value w13052(const Call& c) { (void)c;   const Value K_79046 = c.fn->held_()[0]; const Value q2_79047 = c.fn->held_()[1];  Value X_79049 = c[0]; Value d_79050 = c[1]; Value u_79051 = c[2]; 
(void)({ const Value t179170 = K_79046; ({ const Value t179171[] = {TX(8697), X_79049, get(q2_79047, NM(108), SITE(118130)), made(SHAPE(1608), {d_79050, Value((num(u_79051) * 5.0)), TX(634)})}; invoke(t179170, NM(946), SITE(118131), t179171, uint32_t(4)); }); });
{ double j_79052 = 0.0;
for (; (j_79052 < 4.0); (j_79052 = (j_79052 + 1.0))) {
(void)({ const Value t179173 = K_79046; ({ const Value t179174[] = {TX(8697), Value((num(X_79049) - (num(d_79050) * (1.5 + (j_79052 * 0.7))))), get(q2_79047, NM(108), SITE(118132)), made(SHAPE(1687), {d_79050, Value(({ double t179175 = (num(u_79051) * 11.0); (t179175 + j_79052); })), TX(382), Value(0.36)})}; invoke(t179173, NM(946), SITE(118133), t179174, uint32_t(4)); }); });
} }
return undefined;
}
// function 102769
Value w13288(const Call& c) { (void)c;     Value e_80143 = c[0]; 
return listed({Value(num(element(e_80143, 0.0))), Value(num(element(e_80143, 1.0)))});
}
// r 105564
double f13495(double i_81381, Value p_81377) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t184018[] = {p_81377, Value(i_81381), Value(32.0)}; call(G.hash_226, undefined, t184018, uint32_t(3)); }))));
}
// zed 105862
Value w13538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81609 = c[0]; Value f3_81610 = c[1]; Value lat2_81611 = c[2]; 
return Value((less(side7_81609, Value(0.0), 0) ? (30.0 - num(lat2_81611)) : ((num(lat2_81611) - num(get(f3_81610, NM(1678), SITE(121202)))) + 35.6)));
}
// stopNear 106085
Value f13592(Value s2_81878, Value stops2_81873) { 
return ({ const Value t184974 = stops2_81873; ({ const Value t184975[] = {Value(function(w13593, "", 1, {s2_81878}, 2))}; invoke(t184974, NM(55), SITE(121483), t184975, uint32_t(1)); }); });
}
Value w13592(const Call& c) { (void)c; const Value stops2_81873 = c.fn->held_()[0]; return Value(f13592(c[0], stops2_81873)); }
// o 106149
Value w13605(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_81966 = c.fn->held_()[0]; const Value z_81967 = c.fn->held_()[1];  Value q2_81987 = c[0]; 
return ({ const Value t185019 = self; ({ const Value t185020[] = {side7_81966, q2_81987, z_81967}; invoke(t185019, NM(394), SITE(121497), t185020, uint32_t(3)); }); });
}
// function 106171
Value w13609(const Call& c) { (void)c;   const Value hits2_82005 = c.fn->held_()[0];  Value what_82006 = c[0]; Value e_82007 = c[1]; 
if ((!equal(what_82006, TX(2108)) && !equal(what_82006, TX(178)))) {
(void)({ const Value t185042 = hits2_82005; ({ const Value t185043[] = {listed({what_82006, e_82007})}; invoke(t185042, NM(2), SITE(121509), t185043, uint32_t(1)); }); });
}
return undefined;
}
// function 106467
Value w13700(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0];  Value f3_82451 = c[0]; 
return Value((num(({ const Value t185623[] = {f3_82451}; call(o_82445, undefined, t185623, uint32_t(1)); })) - 0.9));
}
// function 106926
Value w13781(const Call& c) { (void)c;   const double w_82858 = num(c.fn->held_()[0]); const double h4_82859 = num(c.fn->held_()[1]); const Value t_82860 = c.fn->held_()[2];  Value B12_82862 = c[0]; 
(void)({ const Value t186220 = B12_82862; ({ const Value t186221[] = {Value(((-w_82858) / 2.0)), Value(0.0), Value(w_82858), Value(h4_82859), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t186220, NM(82), SITE(122448), t186221, uint32_t(6)); }); });
(void)({ const Value t186222 = B12_82862; ({ const Value t186223[] = {t_82860, Value(0.0), Value((h4_82859 * 0.27)), Value(Jmin((h4_82859 * 0.72), ((w_82858 * 1.9) / num(lengthOf(t_82860, SITE(122449)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t186222, NM(37), SITE(122450), t186223, uint32_t(5)); }); });
return undefined;
}
// bi 108632
Value w13878(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// dry 110494
Value w13950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83435 = c[0]; 
return (truthy(get(self, NM(325), SITE(123377))) ? q2_83435 : ({ const Value t187459[] = {q2_83435, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t187460[] = {get(self, NM(4), SITE(123375)), get(self, NM(333), SITE(123376))}; call(G.dryOf_3207, undefined, t187460, uint32_t(2)); })) * 0.3))}; call(G.mixc10_3575, undefined, t187459, uint32_t(3)); }));
}
// f3 110582
Value f13966(Value X_83505, Value f0_83493, double out10_83497, Value H8_83498) { Globals& G = *now_; 
Value h4_83506 = ({ const Value t187606[] = {X_83505}; call(f0_83493, undefined, t187606, uint32_t(1)); });
return (((out10_83497 > 0.0) && less(h4_83506, H8_83498, 1)) ? ({ const Value t187607[] = {h4_83506, H8_83498, Value(out10_83497)}; call(G.mix3_223, undefined, t187607, uint32_t(3)); }) : h4_83506);
}
// function 110977
Value w14049(const Call& c) { (void)c;     Value i_83903 = c[0]; 
return Value((equal(get(i_83903, NM(56), SITE(124271)), TX(40)) || (equal(get(i_83903, NM(56), SITE(124272)), TX(41)) && ({ Value t188406 = get(i_83903, NM(106), SITE(124273)); !equal(t188406, ({ 0.0; undefined; })); }))));
}
// function 111059
Value w14068(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83970 = c.fn->held_()[0];  Value i_83978 = c[0]; 
return Value(((equal(get(i_83978, NM(56), SITE(124419)), TX(40)) || (equal(get(i_83978, NM(56), SITE(124420)), TX(41)) && ({ Value t188530 = get(i_83978, NM(106), SITE(124421)); !equal(t188530, ({ 0.0; undefined; })); }))) && ({ double t188531 = std::fabs((num(X_83970) - num(get(i_83978, NM(77), SITE(124422))))); less(Value(t188531), add(get(G.STOP_674, NM(100), SITE(124423)), Value(40.0)), 0); })));
}
// back 111203
Value w14091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84127 = c[0]; Value m3_84128 = c[1]; 
return ({ Obj* t188858 = object(3); copyInto(t188858, p_84127); t188858->put(NM(7), Value(({ Value t188859 = get(p_84127, NM(7), SITE(124621)); (num(t188859) - (num(get(p_84127, NM(115), SITE(124622))) * num(m3_84128))); }))); t188858->put(NM(108), ({ Value t188860 = get(p_84127, NM(108), SITE(124623)); add(t188860, Value((num(get(p_84127, NM(128), SITE(124624))) * num(m3_84128)))); })); Value{t188858}; });
}
// paint4 111521
Value f14159(Value at14_84543, Value draw4_84544, Value st4_84534, Value i_84525, Value opt_84532, Value f3_84529, Value old3_84531) { 
Value t_84545 = get(st4_84534, NM(123), SITE(125803));
(void)({ const Value t189941 = ({ const Value t189940 = i_84525; Value t189939 = get(t189940, NM(907), SITE(125804)); if (t189939.none()) { t189939 = t_84545; set(t189940, NM(907), t189939, SITE(125805)); } t189939; }); set(st4_84534, NM(123), t189941, SITE(125806)); t189941; });
Value c2_84546 = undefined;
{ Finally fin_189942([&] {
(void)({ const Value t189943 = t_84545; set(st4_84534, NM(123), t189943, SITE(125807)); t189943; });
});
{
(void)(c2_84546 = ({ const Value t189944 = st4_84534; ({ const Value t189945[] = {({ Obj* t189946 = object(5); copyInto(t189946, at14_84543); copyInto(t189946, opt_84532); t189946->put(NM(135), Value((num(get(at14_84543, NM(135), SITE(125808))) * num(f3_84529)))); t189946->put(NM(3), Value(f14158(get(at14_84543, NM(3), SITE(125809)), f3_84529))); t189946->put(NM(1001), ({ const Value t189947 = get(at14_84543, NM(1001), SITE(125810)); !truthy(t189947) ? t189947 : Value(f14158(get(at14_84543, NM(1001), SITE(125811)), f3_84529)); })); Value{t189946}; }), draw4_84544}; invoke(t189944, NM(267), SITE(125812), t189945, uint32_t(2)); }); }));
}
}
if (truthy(c2_84546)) {
{
(void)({ const Value t189948 = get(c2_84546, NM(82), SITE(125813)); set(i_84525, NM(82), t189948, SITE(125814)); t189948; });
(void)({ Value t189950 = c2_84546; ({ const Value t189949 = get(st4_84534, NM(204), SITE(125815)); set(t189950, NM(204), t189949, SITE(125816)); t189949; }); });
}
} else {
(void)({ const bool t189951 = true; set(i_84525, NM(1734), Value(t189951), SITE(125817)); t189951; });
}
if (truthy(old3_84531)) {
(void)({ const Value t189952 = old3_84531; invoke(t189952, NM(470), SITE(125818), nullptr, uint32_t(0)); });
}
return c2_84546;
}
Value w14159(const Call& c) { (void)c; const Value st4_84534 = c.fn->held_()[0]; const Value i_84525 = c.fn->held_()[1]; const Value opt_84532 = c.fn->held_()[2]; const Value f3_84529 = c.fn->held_()[3]; const Value old3_84531 = c.fn->held_()[4]; return Value(f14159(c[0], c[1], st4_84534, i_84525, opt_84532, f3_84529, old3_84531)); }
// function 111595
Value w14169(const Call& c) { (void)c;   const Value face4_84580 = c.fn->held_()[0]; const Value st4_84534 = c.fn->held_()[1];  Value K_84584 = c[0]; 
(void)({ const Value t189970 = ({ const Value t189969 = ({ const Value t189968 = ({ Value t189966; t189966 = ({ const Value t189967 = face4_84580; if (t189967.none()) goto L189965; get(t189967, NM(307), SITE(125838)); }); L189965: t189966; }); truthy(t189968) ? t189968 : get(get(get(st4_84534, NM(4), SITE(125839)), NM(78), SITE(125840)), NM(1367), SITE(125841)); }); truthy(t189969) ? t189969 : get(K_84584, NM(1367), SITE(125842)); }); ({ const Value t189971[] = {({ Obj* t189972 = object(2); copyInto(t189972, K_84584); t189972->put(NM(388), Value(true)); Value{t189972}; })}; call(t189970, undefined, t189971, uint32_t(1)); }); });
return undefined;
}
// wall4 111943
Value f14205(Value a3_84906, Value b_84907, Value ha_84908, Value hb_84909, Value V3_84885, Value lean5_84880) { 
for (Walk t190394(listed({listed({a3_84906, Value(0.0)}), listed({b_84907, Value(0.0)}), listed({b_84907, hb_84909}), listed({a3_84906, Value(0.0)}), listed({b_84907, hb_84909}), listed({a3_84906, ha_84908})})); t190394.next();) { const Value t190395 = listOf(t190394.now()); Value q2_84910 = element(t190395, 0.0); Value y_84911 = element(t190395, 1.0);
(void)({ const Value t190396 = V3_84885; ({ Arr* t190397 = array(6); spread(t190397, q2_84910); t190397->push(Value((-1.0))); t190397->push(Value((-1.0))); t190397->push(Value(0.0)); t190397->push(y_84911); spread(t190397, lean5_84880); const Value t190397r = invoke(t190396, NM(2), SITE(126301), t190397->a, uint32_t(t190397->n)); keep(t190397); t190397r; }); });
}
return undefined;
}
// function 112550
Value w14264(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85257 = c.fn->held_()[0]; const Value t_85258 = c.fn->held_()[1];  Value q2_85259 = c[0]; Value i_85260 = c[1]; 
return ({ const Value t191337[] = {q2_85259, element(b_85257, i_85260), t_85258}; call(G.mix10_3608, undefined, t191337, uint32_t(3)); });
}
// back 114233
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85562 = c[0]; 
Value d_85563 = ({ const Value t191878[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t191878, uint32_t(7)); });
(void)({ const Value t191879 = P14_85562; ({ const Value t191880[] = {d_85563, Value(0.6), TX(2505), Value(0.8)}; invoke(t191879, NM(183), SITE(127567), t191880, uint32_t(4)); }); });
for (Walk t191881(listed({Value(80.0), Value(84.0), Value(88.0)})); t191881.next();) { Value y_85564 = t191881.now();
for (Walk t191882(listed({Value(6.0), Value(13.5), Value(21.0)})); t191882.next();) { Value x_85565 = t191882.now();
(void)({ const Value t191883 = P14_85562; ({ const Value t191884[] = {({ const Value t191885[] = {Value((num(x_85565) - 2.8)), y_85564, add(x_85565, Value(2.8)), add(y_85564, Value(1.5)), Value(0.7)}; call(G.bx_3628, undefined, t191885, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t191883, NM(96), SITE(127568), t191884, uint32_t(3)); }); });
}
}
(void)({ const Value t191886 = P14_85562; ({ const Value t191887[] = {({ const Value t191888[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3628, undefined, t191888, uint32_t(5)); }), TX(1423)}; invoke(t191886, NM(181), SITE(127569), t191887, uint32_t(2)); }); });
(void)({ const Value t191889[] = {P14_85562, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8838), Value(true), Value(3.6), TX(1423)}; call(G.lam_6673, undefined, t191889, uint32_t(6)); });
(void)({ const Value t191890 = P14_85562; ({ const Value t191891[] = {({ const Value t191892[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3628, undefined, t191892, uint32_t(5)); }), TX(1423)}; invoke(t191890, NM(96), SITE(127570), t191891, uint32_t(2)); }); });
return undefined;
}
// first 115770
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85828 = c[0]; 
(void)({ const Value t193612 = P14_85828; ({ const Value t193613[] = {({ const Value t193614[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193614, uint32_t(5)); }), TX(2549)}; invoke(t193612, NM(181), SITE(128054), t193613, uint32_t(2)); }); });
(void)({ const Value t193615 = P14_85828; ({ const Value t193616[] = {({ const Value t193617[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193617, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193615, NM(236), SITE(128055), t193616, uint32_t(4)); }); });
return undefined;
}
// function 116462
Value w14511(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_85931 = c.fn->held_()[0]; const Value x12_85932 = c.fn->held_()[1]; const Value y02_85933 = c.fn->held_()[2]; const Value y12_85934 = c.fn->held_()[3]; const Value r_85935 = c.fn->held_()[4];  Value P14_85936 = c[0]; 
Value m3_85937 = ({ const Value t194174[] = {x02_85931, x12_85932, Value(0.74)}; call(G.I_3626, undefined, t194174, uint32_t(3)); }); Value d_85938 = ({ const Value t194175[] = {x02_85931, y02_85933, m3_85937, y12_85934, r_85935}; call(G.bx_3628, undefined, t194175, uint32_t(5)); });
(void)({ const Value t194176 = P14_85936; ({ const Value t194177[] = {({ const Value t194178[] = {Value((num(x02_85931) - 2.0)), Value((num(y02_85933) - 2.0)), add(x12_85932, Value(2.0)), add(y12_85934, Value(2.0)), add(r_85935, Value(1.0))}; call(G.bx_3628, undefined, t194178, uint32_t(5)); }), TX(1424)}; invoke(t194176, NM(96), SITE(128207), t194177, uint32_t(2)); }); });
(void)({ Value t194181 = ({ const Value t194179[] = {x02_85931, m3_85937, Value(0.3)}; call(G.I_3626, undefined, t194179, uint32_t(3)); }); Value t194182 = ({ const Value t194180[] = {y02_85933, y12_85934, Value(0.5)}; call(G.I_3626, undefined, t194180, uint32_t(3)); }); double t194183 = ((num(y12_85934) - num(y02_85933)) * 0.32); f4565(P14_85936, d_85938, y02_85933, y12_85934, t194181, t194182, t194183, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194184 = P14_85936; ({ const Value t194185[] = {({ const Value t194186[] = {({ const Value t194187[] = {x02_85931, m3_85937, Value(0.74)}; call(G.I_3626, undefined, t194187, uint32_t(3)); }), ({ const Value t194188[] = {y02_85933, y12_85934, Value(0.5)}; call(G.I_3626, undefined, t194188, uint32_t(3)); }), Value(((num(y12_85934) - num(y02_85933)) * 0.26))}; call(G.ov_3629, undefined, t194186, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t194184, NM(1805), SITE(128208), t194185, uint32_t(4)); }); });
(void)({ const Value t194189 = P14_85936; ({ const Value t194190[] = {TX(1857), ({ const Value t194191[] = {add(m3_85937, Value(1.0)), y02_85933, x12_85932, y12_85934, r_85935}; call(G.bx_3628, undefined, t194191, uint32_t(5)); })}; invoke(t194189, NM(257), SITE(128209), t194190, uint32_t(2)); }); });
return undefined;
}
// nose 116709
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85984 = c[0]; 
(void)f4601(P14_85984, made(SHAPE(2064), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(50.0), Value(88.0), TX(1423)}), Value(function(w14528, "lamps", 1, {}, 0)), TX(39), Value(1.0)}));
(void)({ const Value t194453 = P14_85984; ({ const Value t194454[] = {({ const Value t194455[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3628, undefined, t194455, uint32_t(5)); }), TX(2562)}; invoke(t194453, NM(181), SITE(128295), t194454, uint32_t(2)); }); });
(void)({ const Value t194456 = P14_85984; ({ const Value t194457[] = {({ const Value t194458[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3628, undefined, t194458, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194456, NM(236), SITE(128296), t194457, uint32_t(4)); }); });
(void)({ const Value t194459 = P14_85984; ({ const Value t194460[] = {({ const Value t194461[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3628, undefined, t194461, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194459, NM(181), SITE(128297), t194460, uint32_t(2)); }); });
{ double x_85987 = 12.0;
for (; (x_85987 < 96.0); (void)(x_85987 = (x_85987 + 21.0))) {
(void)({ const Value t194463 = P14_85984; ({ const Value t194464[] = {({ const Value t194465[] = {Value(x_85987), Value(308.0), Value(3.0)}; call(G.ov_3629, undefined, t194465, uint32_t(3)); }), (truthy(Jmod(x_85987, 2.0)) ? TX(1426) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t194463, NM(96), SITE(128298), t194464, uint32_t(2)); }); });
} }
(void)({ const Value t194466 = P14_85984; ({ const Value t194467[] = {({ const Value t194468[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3628, undefined, t194468, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t194466, NM(181), SITE(128299), t194467, uint32_t(3)); }); });
return undefined;
}
// nose 117337
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86114 = c[0]; 
(void)({ Value t195131 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4585(P14_86114, t195131, TX(12), made(SHAPE(2073), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t195132 = P14_86114; ({ const Value t195133[] = {TX(9037), Value(1.4), TX(1424), Value(0.9)}; invoke(t195132, NM(183), SITE(128507), t195133, uint32_t(4)); }); });
(void)({ const Value t195134 = P14_86114; ({ const Value t195135[] = {({ const Value t195136[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3628, undefined, t195136, uint32_t(5)); }), TX(1424)}; invoke(t195134, NM(96), SITE(128508), t195135, uint32_t(2)); }); });
(void)({ const Value t195137 = P14_86114; ({ const Value t195138[] = {({ const Value t195139[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3628, undefined, t195139, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t195137, NM(96), SITE(128509), t195138, uint32_t(3)); }); });
(void)f4610(P14_86114);
(void)f4609(P14_86114, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t195140 = P14_86114; ({ const Value t195141[] = {({ const Value t195142[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3628, undefined, t195142, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195140, NM(181), SITE(128510), t195141, uint32_t(2)); }); });
(void)({ const Value t195143 = P14_86114; ({ const Value t195144[] = {({ const Value t195145[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3628, undefined, t195145, uint32_t(5)); }), TX(1446)}; invoke(t195143, NM(96), SITE(128511), t195144, uint32_t(2)); }); });
Value h4_86115 = ({ const Value t195146[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3627, undefined, t195146, uint32_t(6)); });
(void)({ const Value t195147 = P14_86114; ({ const Value t195148[] = {h4_86115, TX(1446)}; invoke(t195147, NM(181), SITE(128512), t195148, uint32_t(2)); }); });
(void)({ const Value t195149 = P14_86114; ({ const Value t195150[] = {h4_86115, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.4), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195149, NM(236), SITE(128513), t195150, uint32_t(4)); }); });
(void)({ const Value t195151 = P14_86114; ({ const Value t195152[] = {h4_86115, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.2), G.SH_3636, Value(0.0)}), listed({Value(0.8), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.4)})})}; invoke(t195151, NM(1804), SITE(128514), t195152, uint32_t(4)); }); });
(void)({ const Value t195153 = P14_86114; ({ const Value t195154[] = {h4_86115, Value(0.6), TX(2505), Value(0.7)}; invoke(t195153, NM(183), SITE(128515), t195154, uint32_t(4)); }); });
Value g_86116 = ({ const Value t195155[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3630, undefined, t195155, uint32_t(5)); });
(void)({ const Value t195156[] = {P14_86114, g_86116, Value(82.0), Value(144.0)}; call(G.hole2_3653, undefined, t195156, uint32_t(4)); });
(void)({ const Value t195157[] = {P14_86114, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2532), Value(0.6), Value(0.9)}; call(G.slats_3652, undefined, t195157, uint32_t(9)); });
(void)({ const Value t195158 = P14_86114; ({ const Value t195159[] = {g_86116, Value(0.7), TX(1424), Value(0.7)}; invoke(t195158, NM(183), SITE(128516), t195159, uint32_t(4)); }); });
(void)f4565(P14_86114, ({ const Value t195160[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3627, undefined, t195160, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t195161 = P14_86114; ({ const Value t195162[] = {TX(1857), ({ const Value t195163[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3628, undefined, t195163, uint32_t(5)); })}; invoke(t195161, NM(257), SITE(128517), t195162, uint32_t(2)); }); });
Value w_86117 = ({ const Value t195164[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3628, undefined, t195164, uint32_t(5)); });
(void)({ const Value t195165 = P14_86114; ({ const Value t195166[] = {w_86117, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t195165, NM(181), SITE(128518), t195166, uint32_t(2)); }); });
{ double x_86118 = (-24.0);
for (; (x_86118 < 30.0); (void)(x_86118 = (x_86118 + 8.0))) {
(void)({ const Value t195168 = P14_86114; ({ const Value t195169[] = {glue({TX(1643), Value(x_86118), TX(9038), Value(x_86118), TX(9039)}), Value(0.9), TX(1424), Value(0.6)}; invoke(t195168, NM(183), SITE(128519), t195169, uint32_t(4)); }); });
} }
(void)({ const Value t195170 = P14_86114; ({ const Value t195171[] = {w_86117, Value(0.6), TX(1424), Value(0.7)}; invoke(t195170, NM(183), SITE(128520), t195171, uint32_t(4)); }); });
(void)({ const Value t195172 = P14_86114; ({ const Value t195173[] = {({ const Value t195174[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t195174, uint32_t(5)); }), TX(2510)}; invoke(t195172, NM(181), SITE(128521), t195173, uint32_t(2)); }); });
(void)({ const Value t195175 = P14_86114; ({ const Value t195176[] = {({ const Value t195177[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3628, undefined, t195177, uint32_t(5)); }), TX(2532)}; invoke(t195175, NM(181), SITE(128522), t195176, uint32_t(2)); }); });
(void)({ const Value t195178[] = {P14_86114, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3673, undefined, t195178, uint32_t(7)); });
return undefined;
}
// tyre 117554
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86147 = c[0]; Value r_86148 = c[1]; Value w_86149 = c[2]; Value t195376 = c[3]; if (t195376.undef()) t195376 = Value(0.0); Value y_86150 = t195376; 
Value d_86151 = ({ const Value t195377[] = {Value(((-num(w_86149)) / 2.0)), y_86150, Value((num(w_86149) / 2.0)), add(y_86150, Value((2.0 * num(r_86148)))), Value((num(w_86149) * 0.45))}; call(G.bx_3628, undefined, t195377, uint32_t(5)); });
(void)({ const Value t195378 = P14_86147; ({ const Value t195379[] = {d_86151, TX(2551)}; invoke(t195378, NM(181), SITE(128590), t195379, uint32_t(2)); }); });
(void)({ const Value t195380 = P14_86147; ({ const Value t195381[] = {d_86151, Value(((-num(w_86149)) / 2.0)), Value((num(w_86149) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t195380, NM(1804), SITE(128591), t195381, uint32_t(4)); }); });
if (less(w_86149, Value(8.0), 1)) {
{ double i_86152 = 1.0;
for (; (i_86152 < 9.0); (i_86152 = (i_86152 + 1.0))) {
(void)({ const Value t195383 = P14_86147; ({ const Value t195384[] = {glue({TX(1643), Value((num(w_86149) * 0.12)), TX(1), add(y_86150, Value((({ double t195385 = (num(r_86148) * 2.0); (t195385 * i_86152); }) / 9.0))), TX(2502), Value((num(w_86149) * 0.42)), TX(1), add(add(y_86150, Value((({ double t195386 = (num(r_86148) * 2.0); (t195386 * i_86152); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1424), Value(0.7)}; invoke(t195383, NM(1805), SITE(128592), t195384, uint32_t(4)); }); });
} }
}
return undefined;
}
// rear 117756
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86211 = c[0]; 
(void)({ const Value t195705 = P14_86211; ({ const Value t195706[] = {TX(9074), Value(2.4), TX(2510), Value(1.0)}; invoke(t195705, NM(183), SITE(128705), t195706, uint32_t(4)); }); });
(void)({ const Value t195707[] = {P14_86211, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_3728, undefined, t195707, uint32_t(4)); });
(void)({ const Value t195708 = P14_86211; ({ const Value t195709[] = {TX(9075), Value(1.8), TX(2562), Value(1.0)}; invoke(t195708, NM(1805), SITE(128706), t195709, uint32_t(4)); }); });
(void)({ const Value t195710 = P14_86211; ({ const Value t195711[] = {({ const Value t195712[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3628, undefined, t195712, uint32_t(5)); }), TX(2531)}; invoke(t195710, NM(96), SITE(128707), t195711, uint32_t(2)); }); });
Value sk_86212 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t195713 = P14_86211; ({ const Value t195714[] = {({ const Value t195715[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3628, undefined, t195715, uint32_t(5)); }), TX(2510)}; invoke(t195713, NM(181), SITE(128708), t195714, uint32_t(2)); }); });
(void)({ const Value t195716 = P14_86211; ({ const Value t195717[] = {({ const Value t195718[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3628, undefined, t195718, uint32_t(5)); }), TX(2510)}; invoke(t195716, NM(181), SITE(128709), t195717, uint32_t(2)); }); });
(void)({ const Value t195719 = P14_86211; ({ const Value t195720[] = {TX(9076), Value(10.4), sk_86212, Value(1.0)}; invoke(t195719, NM(183), SITE(128710), t195720, uint32_t(4)); }); });
(void)({ const Value t195721 = P14_86211; ({ const Value t195722[] = {TX(9077), Value(10.4), sk_86212, Value(1.0)}; invoke(t195721, NM(183), SITE(128711), t195722, uint32_t(4)); }); });
(void)({ const Value t195723 = P14_86211; ({ const Value t195724[] = {TX(9078), Value(3.0), TX(1424), Value(0.16)}; invoke(t195723, NM(183), SITE(128712), t195724, uint32_t(4)); }); });
(void)({ const Value t195725 = P14_86211; ({ const Value t195726[] = {TX(9079), Value(3.0), TX(1424), Value(0.16)}; invoke(t195725, NM(183), SITE(128713), t195726, uint32_t(4)); }); });
(void)({ const Value t195727 = P14_86211; ({ const Value t195728[] = {({ const Value t195729[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3628, undefined, t195729, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195727, NM(181), SITE(128714), t195728, uint32_t(2)); }); });
(void)({ const Value t195730 = P14_86211; ({ const Value t195731[] = {({ const Value t195732[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3628, undefined, t195732, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t195730, NM(181), SITE(128715), t195731, uint32_t(2)); }); });
Value h4_86213 = ({ const Value t195733[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3627, undefined, t195733, uint32_t(4)); });
(void)({ const Value t195734 = P14_86211; ({ const Value t195735[] = {h4_86213, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t195734, NM(181), SITE(128716), t195735, uint32_t(2)); }); });
(void)({ const Value t195736 = P14_86211; ({ const Value t195737[] = {TX(9080), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t195736, NM(1805), SITE(128717), t195737, uint32_t(4)); }); });
(void)({ const Value t195738 = P14_86211; ({ const Value t195739[] = {({ const Value t195740[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3628, undefined, t195740, uint32_t(5)); }), TX(2510)}; invoke(t195738, NM(181), SITE(128718), t195739, uint32_t(2)); }); });
(void)({ const Value t195741[] = {P14_86211, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1446), Value(7.6), sk_86212}; call(G.arm_3733, undefined, t195741, uint32_t(7)); });
(void)({ const Value t195742[] = {P14_86211, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1446)}; call(G.trunk2_3734, undefined, t195742, uint32_t(6)); });
(void)({ const Value t195743 = P14_86211; ({ const Value t195744[] = {({ const Value t195745[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3628, undefined, t195745, uint32_t(5)); }), TX(1424), Value(0.16)}; invoke(t195743, NM(181), SITE(128719), t195744, uint32_t(3)); }); });
(void)({ const Value t195746 = P14_86211; ({ const Value t195747[] = {TX(9081), Value(0.6), TX(1424), Value(0.4)}; invoke(t195746, NM(183), SITE(128720), t195747, uint32_t(4)); }); });
(void)({ const Value t195748 = P14_86211; ({ const Value t195749[] = {TX(1421), ({ const Value t195750[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3628, undefined, t195750, uint32_t(5)); })}; invoke(t195748, NM(257), SITE(128721), t195749, uint32_t(2)); }); });
(void)({ const Value t195751 = P14_86211; ({ const Value t195752[] = {({ const Value t195753[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3628, undefined, t195753, uint32_t(5)); }), sk_86212}; invoke(t195751, NM(181), SITE(128722), t195752, uint32_t(2)); }); });
(void)f4612(P14_86211, 157.0, 0.0);
return undefined;
}
// rear 118283
Value w14640(const Call& c) { (void)c;     Value P14_86297 = c[0]; 
(void)f4617(P14_86297, 0.0);
return undefined;
}
// dust 118395
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86318 = c[0]; Value x02_86319 = c[1]; Value y02_86320 = c[2]; Value x12_86321 = c[3]; Value y12_86322 = c[4]; 
return ({ const Value t196469 = P14_86318; ({ const Value t196470[] = {({ const Value t196471[] = {x02_86319, y02_86320, x12_86321, y12_86322}; call(G.bx_3628, undefined, t196471, uint32_t(4)); }), y02_86320, y12_86322, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t196469, NM(236), SITE(128959), t196470, uint32_t(4)); }); });
}
// function 118938
Value w14707(const Call& c) { (void)c;     Value v_86429 = c[0]; 
return Value((std::fabs(num(get(v_86429, NM(7), SITE(129125)))) > 0.01));
}
// draw 120327
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86761 = c[0]; 
(void)({ const Value t199972 = P14_86761; ({ const Value t199973[] = {({ const Value t199974[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3760, undefined, t199974, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t199972, NM(183), SITE(130140), t199973, uint32_t(4)); }); });
(void)({ const Value t199975 = P14_86761; ({ const Value t199976[] = {({ const Value t199977[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3760, undefined, t199977, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t199975, NM(183), SITE(130141), t199976, uint32_t(4)); }); });
(void)({ const Value t199978 = P14_86761; ({ const Value t199979[] = {({ const Value t199980[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3760, undefined, t199980, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199978, NM(183), SITE(130142), t199979, uint32_t(4)); }); });
for (Walk t199981(listed({Value(30.0), Value(150.0), Value(270.0)})); t199981.next();) { Value a2_86762 = t199981.now();
{
double v_86763 = ((num(a2_86762) * M_PI) / 180.0); double c2_86764 = std::cos(v_86763); double t_86765 = std::sin(v_86763);
Value d_86767 = ({ const Value t199982[] = {glue({f14756(4.0, 2.9, c2_86764, t_86765), TX(197), f14756(18.6, 2.0, c2_86764, t_86765), TX(197), f14756(18.6, (-2.0), c2_86764, t_86765), TX(197), f14756(4.0, (-2.9), c2_86764, t_86765), TX(9509)})}; call(G.s_3757, undefined, t199982, uint32_t(1)); });
(void)({ const Value t199983 = P14_86761; ({ const Value t199984[] = {d_86767, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199983, NM(181), SITE(130143), t199984, uint32_t(2)); }); });
(void)({ const Value t199985 = P14_86761; ({ const Value t199986[] = {d_86767, Value(0.3), TX(1424), Value(0.6)}; invoke(t199985, NM(183), SITE(130144), t199986, uint32_t(4)); }); });
for (Walk t199987(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t199987.next();) { const Value t199988 = listOf(t199987.now()); Value r_86770 = element(t199988, 0.0); Value o_86771 = element(t199988, 1.0);
(void)({ const Value t199989 = P14_86761; ({ const Value t199990[] = {({ const Value t199991[] = {Value((c2_86764 * num(r_86770))), Value((t_86765 * num(r_86770))), o_86771}; call(G.ring3_3760, undefined, t199991, uint32_t(3)); }), TX(1424)}; invoke(t199989, NM(181), SITE(130145), t199990, uint32_t(2)); }); });
}
}
}
(void)({ const Value t199992 = P14_86761; ({ const Value t199993[] = {({ const Value t199994[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t199994, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199992, NM(181), SITE(130146), t199993, uint32_t(2)); }); });
(void)({ const Value t199995 = P14_86761; ({ const Value t199996[] = {({ const Value t199997[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3760, undefined, t199997, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199995, NM(183), SITE(130147), t199996, uint32_t(4)); }); });
{ double i_86772 = 0.0;
for (; (i_86772 < 6.0); (i_86772 = (i_86772 + 1.0))) {
(void)({ const Value t199999 = P14_86761; ({ const Value t200000[] = {({ const Value t200001[] = {Value((std::cos((i_86772 * 1.047)) * 4.4)), Value((std::sin((i_86772 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3760, undefined, t200001, uint32_t(3)); }), TX(1424)}; invoke(t199999, NM(181), SITE(130148), t200000, uint32_t(2)); }); });
} }
(void)({ const Value t200002 = P14_86761; ({ const Value t200003[] = {({ const Value t200004[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3760, undefined, t200004, uint32_t(3)); }), TX(1424)}; invoke(t200002, NM(181), SITE(130149), t200003, uint32_t(2)); }); });
(void)({ const Value t200005 = P14_86761; ({ const Value t200006[] = {({ const Value t200007[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3760, undefined, t200007, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t200005, NM(183), SITE(130150), t200006, uint32_t(4)); }); });
return undefined;
}
// band4 123528
Value w14898(const Call& c) { (void)c;     Value P14_87573 = c[0]; Value d_87574 = c[1]; Value y02_87575 = c[2]; Value ym_87576 = c[3]; Value y12_87577 = c[4]; Value col_87578 = c[5]; Value a2_87579 = c[6]; 
return ({ const Value t206368 = P14_87573; ({ const Value t206369[] = {d_87574, y02_87575, y12_87577, listed({listed({Value(0.0), col_87578, Value(0.0)}), listed({Value(({ double t206370 = (num(ym_87576) - num(y02_87575)); (t206370 / (num(y12_87577) - num(y02_87575))); })), col_87578, a2_87579}), listed({Value(1.0), col_87578, Value(0.0)})})}; invoke(t206368, NM(236), SITE(132292), t206369, uint32_t(4)); }); });
}
// rear 124412
Value w14935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87772 = c[0]; 
Value D9_87773 = ({ const Value t207822[] = {G.B35_3853}; call(G.sym_3833, undefined, t207822, uint32_t(1)); });
(void)({ const Value t207823 = P14_87772; ({ const Value t207824[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t207823, NM(539), SITE(132874), t207824, uint32_t(3)); }); });
(void)({ const Value t207825[] = {P14_87772, Value(126.0), Value(12.0), Value(29.0)}; call(G.under7_3839, undefined, t207825, uint32_t(4)); });
(void)({ const Value t207826 = P14_87772; ({ const Value t207827[] = {({ const Value t207828[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_3836, undefined, t207828, uint32_t(5)); }), TX(2531)}; invoke(t207826, NM(181), SITE(132875), t207827, uint32_t(2)); }); });
(void)({ const Value t207829 = P14_87772; ({ const Value t207830[] = {({ const Value t207831[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_3836, undefined, t207831, uint32_t(5)); }), TX(1424)}; invoke(t207829, NM(181), SITE(132876), t207830, uint32_t(2)); }); });
(void)({ const Value t207832 = P14_87772; ({ const Value t207833[] = {D9_87773}; invoke(t207832, NM(181), SITE(132877), t207833, uint32_t(1)); }); });
(void)({ const Value t207834[] = {P14_87772, D9_87773, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3837, undefined, t207834, uint32_t(5)); });
(void)({ const Value t207835[] = {P14_87772, D9_87773, Value(55.0), Value(60.0), Value(64.4), TX(1355), Value(0.55)}; call(G.band4_3838, undefined, t207835, uint32_t(7)); });
(void)({ const Value t207836[] = {P14_87772, D9_87773, Value(33.0), Value(41.0), Value(55.0), TX(1416), Value(0.32)}; call(G.band4_3838, undefined, t207836, uint32_t(7)); });
(void)({ const Value t207837[] = {P14_87772, D9_87773, Value(27.0), Value(32.0), Value(36.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t207837, uint32_t(7)); });
Value W8_87774 = TX(11271);
(void)({ const Value t207838[] = {P14_87772, W8_87774, TX(11272), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3840, undefined, t207838, uint32_t(6)); });
(void)({ const Value t207839 = P14_87772; ({ const Value t207840[] = {W8_87774, Value(0.45), TX(2505), Value(0.7)}; invoke(t207839, NM(183), SITE(132878), t207840, uint32_t(4)); }); });
(void)({ const Value t207841 = P14_87772; ({ const Value t207842[] = {({ const Value t207843[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3835, undefined, t207843, uint32_t(4)); }), TX(1424)}; invoke(t207841, NM(181), SITE(132879), t207842, uint32_t(2)); }); });
(void)({ const Value t207844 = P14_87772; ({ const Value t207845[] = {TX(11273), Value(1.2), TX(1424), Value(1.0)}; invoke(t207844, NM(183), SITE(132880), t207845, uint32_t(4)); }); });
(void)({ const Value t207846 = P14_87772; ({ const Value t207847[] = {TX(11274), Value(0.8), TX(1424), Value(1.0)}; invoke(t207846, NM(183), SITE(132881), t207847, uint32_t(4)); }); });
Value S37_87775 = TX(11275);
(void)({ const Value t207848 = P14_87772; ({ const Value t207849[] = {S37_87775}; invoke(t207848, NM(181), SITE(132882), t207849, uint32_t(1)); }); });
(void)({ const Value t207850 = P14_87772; ({ const Value t207851[] = {S37_87775, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t207850, NM(236), SITE(132883), t207851, uint32_t(4)); }); });
(void)({ const Value t207852 = P14_87772; ({ const Value t207853[] = {TX(11276), Value(0.5), TX(2505), Value(0.85)}; invoke(t207852, NM(183), SITE(132884), t207853, uint32_t(4)); }); });
(void)({ const Value t207854 = P14_87772; ({ const Value t207855[] = {TX(1421), TX(11277), TX(8816)}; invoke(t207854, NM(257), SITE(132885), t207855, uint32_t(3)); }); });
(void)({ const Value t207856 = P14_87772; ({ const Value t207857[] = {TX(11278), Value(0.55), TX(2505), Value(0.85)}; invoke(t207856, NM(1805), SITE(132886), t207857, uint32_t(4)); }); });
(void)({ const Value t207858 = P14_87772; ({ const Value t207859[] = {TX(11279), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t207858, NM(1806), SITE(132887), t207859, uint32_t(4)); }); });
Value H6_87776 = TX(11280);
(void)({ const Value t207860 = P14_87772; ({ const Value t207861[] = {H6_87776, TX(2510)}; invoke(t207860, NM(181), SITE(132888), t207861, uint32_t(2)); }); });
(void)({ const Value t207862 = P14_87772; ({ const Value t207863[] = {H6_87776, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2532), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t207862, NM(236), SITE(132889), t207863, uint32_t(4)); }); });
(void)({ const Value t207864 = P14_87772; ({ const Value t207865[] = {H6_87776, Value(0.5), TX(2505), Value(0.7)}; invoke(t207864, NM(183), SITE(132890), t207865, uint32_t(4)); }); });
(void)({ const Value t207866 = P14_87772; ({ const Value t207867[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t207866, NM(573), SITE(132891), t207867, uint32_t(4)); }); });
(void)({ const Value t207868 = P14_87772; ({ const Value t207869[] = {({ const Value t207870[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_3836, undefined, t207870, uint32_t(5)); }), TX(1424)}; invoke(t207868, NM(181), SITE(132892), t207869, uint32_t(2)); }); });
Value L3_87777 = TX(11281);
(void)({ const Value t207871 = P14_87772; ({ const Value t207872[] = {L3_87777, TX(1424)}; invoke(t207871, NM(96), SITE(132893), t207872, uint32_t(2)); }); });
(void)({ const Value t207873 = P14_87772; ({ const Value t207874[] = {TX(46), TX(11282), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t207873, NM(257), SITE(132894), t207874, uint32_t(3)); }); });
(void)({ const Value t207875 = P14_87772; ({ const Value t207876[] = {TX(1857), TX(11283), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t207875, NM(257), SITE(132895), t207876, uint32_t(3)); }); });
(void)({ const Value t207877 = P14_87772; ({ const Value t207878[] = {TX(2524), TX(11284), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t207877, NM(257), SITE(132896), t207878, uint32_t(3)); }); });
for (Walk t207879(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t207879.next();) { Value y_87779 = t207879.now();
(void)({ const Value t207880 = P14_87772; ({ const Value t207881[] = {glue({TX(11285), y_87779, TX(2502), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_87779) - 74.0)), 1.6) * 0.072)))), TX(1), y_87779}), Value(0.25), TX(8816), Value(0.55)}; invoke(t207880, NM(1805), SITE(132897), t207881, uint32_t(4)); }); });
}
(void)({ const Value t207882 = P14_87772; ({ const Value t207883[] = {L3_87777, Value(0.45), TX(2505), Value(0.8)}; invoke(t207882, NM(1805), SITE(132898), t207883, uint32_t(4)); }); });
(void)({ const Value t207884 = P14_87772; ({ const Value t207885[] = {TX(11286), Value(0.5), TX(2505), Value(0.7)}; invoke(t207884, NM(1805), SITE(132899), t207885, uint32_t(4)); }); });
Value K_87778 = TX(11287);
(void)({ const Value t207886 = P14_87772; ({ const Value t207887[] = {K_87778, TX(2510)}; invoke(t207886, NM(96), SITE(132900), t207887, uint32_t(2)); }); });
(void)({ const Value t207888 = P14_87772; ({ const Value t207889[] = {K_87778, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207888, NM(1806), SITE(132901), t207889, uint32_t(4)); }); });
(void)({ const Value t207890 = P14_87772; ({ const Value t207891[] = {K_87778, Value(0.4), TX(2505), Value(0.7)}; invoke(t207890, NM(1805), SITE(132902), t207891, uint32_t(4)); }); });
return undefined;
}
// function 125090
Value w14972(const Call& c) { (void)c;     Value __87988 = c[0]; Value x_87989 = c[1]; Value y_87990 = c[2]; 
return glue({Value((-num(x_87989))), TX(1), y_87990});
}
// rear 126655
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88349 = c[0]; 
(void)({ const Value t211713 = P14_88349; ({ const Value t211714[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t211713, NM(539), SITE(134397), t211714, uint32_t(3)); }); });
(void)({ const Value t211715 = P14_88349; ({ const Value t211716[] = {TX(12044), TX(1424)}; invoke(t211715, NM(181), SITE(134398), t211716, uint32_t(2)); }); });
Value s2_88350 = TX(12045);
(void)({ const Value t211717 = P14_88349; ({ const Value t211718[] = {s2_88350, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t211717, NM(181), SITE(134399), t211718, uint32_t(2)); }); });
(void)({ const Value t211719 = P14_88349; ({ const Value t211720[] = {s2_88350, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211719, NM(236), SITE(134400), t211720, uint32_t(4)); }); });
(void)({ const Value t211721 = P14_88349; ({ const Value t211722[] = {s2_88350, Value(0.4), TX(1424), Value(0.8)}; invoke(t211721, NM(183), SITE(134401), t211722, uint32_t(4)); }); });
Value half5_88351 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_88352 = ({ Arr* t211723 = array(7); t211723->push(listed({Value(0.0), Value(27.4)})); t211723->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t211723->push(listed({Value(35.6), Value(30.8)})); t211723->push(listed({Value(42.0), Value(33.4)})); t211723->push(listed({Value(47.6), Value(31.2)})); t211723->push(listed({Value(50.0), Value(27.0)})); spread(t211723, half5_88351); Value{t211723}; });
(void)({ const Value t211724[] = {P14_88349, ({ const Value t211725[] = {o_88352}; call(G.hull5_3865, undefined, t211725, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.5), Value(0.4)})}; call(G.shell3_3869, undefined, t211724, uint32_t(5)); });
(void)({ const Value t211726[] = {P14_88349, TX(12046), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(0.78), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3873, undefined, t211726, uint32_t(5)); });
(void)({ const Value t211727 = P14_88349; ({ const Value t211728[] = {TX(12047), Value(0.5), TX(1355), Value(0.25)}; invoke(t211727, NM(183), SITE(134402), t211728, uint32_t(4)); }); });
Value g_88353 = ({ const Value t211729[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3865, undefined, t211729, uint32_t(1)); });
(void)({ const Value t211730 = P14_88349; ({ const Value t211731[] = {g_88353, TX(1424)}; invoke(t211730, NM(181), SITE(134403), t211731, uint32_t(2)); }); });
Value q2_88354 = ({ const Value t211732[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3865, undefined, t211732, uint32_t(1)); });
(void)({ const Value t211733 = P14_88349; ({ const Value t211734[] = {q2_88354, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t211733, NM(236), SITE(134404), t211734, uint32_t(4)); }); });
(void)({ const Value t211735 = P14_88349; ({ const Value t211736[] = {({ const Value t211737[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3867, undefined, t211737, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t211735, NM(96), SITE(134405), t211736, uint32_t(3)); }); });
{ double y_88358 = 105.0;
for (; (y_88358 < 123.0); (void)(y_88358 = (y_88358 + 1.7))) {
(void)({ const Value t211739 = P14_88349; ({ const Value t211740[] = {glue({TX(9331), Value(y_88358), TX(12048), Value(y_88358)}), Value(0.15), TX(1424), Value(0.4)}; invoke(t211739, NM(183), SITE(134406), t211740, uint32_t(4)); }); });
} }
(void)({ const Value t211741 = P14_88349; ({ const Value t211742[] = {TX(12049), TX(1424)}; invoke(t211741, NM(181), SITE(134407), t211742, uint32_t(2)); }); });
(void)({ const Value t211743 = P14_88349; ({ const Value t211744[] = {TX(12050), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211743, NM(183), SITE(134408), t211744, uint32_t(4)); }); });
(void)({ const Value t211745 = P14_88349; ({ const Value t211746[] = {({ const Value t211747[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211747, uint32_t(5)); }), TX(1424)}; invoke(t211745, NM(181), SITE(134409), t211746, uint32_t(2)); }); });
(void)({ const Value t211748 = P14_88349; ({ const Value t211749[] = {TX(12051), Value(0.45), TX(2505), Value(0.7)}; invoke(t211748, NM(1805), SITE(134410), t211749, uint32_t(4)); }); });
(void)({ const Value t211750 = P14_88349; ({ const Value t211751[] = {({ const Value t211752[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3865, undefined, t211752, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.6), TX(1355), Value(0.15)}), listed({Value(0.75), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t211750, NM(236), SITE(134411), t211751, uint32_t(4)); }); });
(void)({ const Value t211753 = P14_88349; ({ const Value t211754[] = {TX(12052), Value(0.4), TX(1416), Value(0.5)}; invoke(t211753, NM(183), SITE(134412), t211754, uint32_t(4)); }); });
(void)({ const Value t211755 = P14_88349; ({ const Value t211756[] = {TX(12053), Value(0.9), TX(1424), Value(0.85)}; invoke(t211755, NM(183), SITE(134413), t211756, uint32_t(4)); }); });
(void)({ const Value t211757 = P14_88349; ({ const Value t211758[] = {TX(12054), Value(0.6), TX(1424), Value(0.8)}; invoke(t211757, NM(1805), SITE(134414), t211758, uint32_t(4)); }); });
Value t_88355 = TX(12055);
(void)({ const Value t211759 = P14_88349; ({ const Value t211760[] = {t_88355, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t211759, NM(96), SITE(134415), t211760, uint32_t(2)); }); });
(void)({ const Value t211761 = P14_88349; ({ const Value t211762[] = {TX(46), TX(12056), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t211761, NM(257), SITE(134416), t211762, uint32_t(3)); }); });
(void)({ const Value t211763 = P14_88349; ({ const Value t211764[] = {TX(160), TX(12057), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211763, NM(257), SITE(134417), t211764, uint32_t(3)); }); });
(void)({ const Value t211765 = P14_88349; ({ const Value t211766[] = {TX(160), TX(12058), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211765, NM(257), SITE(134418), t211766, uint32_t(3)); }); });
if (!truthy(({ const Value t211767[] = {P14_88349, TX(160)}; call(G.on2_3871, undefined, t211767, uint32_t(2)); }))) {
{
(void)({ const Value t211768 = P14_88349; ({ const Value t211769[] = {TX(12056), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t211768, NM(1806), SITE(134419), t211769, uint32_t(4)); }); });
}
}
{ double i_88359 = 0.0;
for (; (i_88359 < 6.0); (i_88359 = (i_88359 + 1.0))) {
(void)({ const Value t211771 = P14_88349; ({ const Value t211772[] = {glue({TX(1643), Value((56.0 + (i_88359 * 1.6))), TX(1), Value((82.0 + (i_88359 * 1.7))), TX(2526), Value((60.0 + i_88359)), TX(1), Value((83.0 + (i_88359 * 1.4))), TX(197), Value((64.0 + (i_88359 * 0.4))), TX(1), Value((83.4 + (i_88359 * 1.3))), TX(197), Value((70.0 - (i_88359 * 0.3))), TX(1), Value((82.6 + (i_88359 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t211771, NM(1805), SITE(134420), t211772, uint32_t(4)); }); });
} }
(void)({ const Value t211773 = P14_88349; ({ const Value t211774[] = {t_88355, Value(0.4), TX(1424), Value(0.7)}; invoke(t211773, NM(1805), SITE(134421), t211774, uint32_t(4)); }); });
Value r_88356 = TX(12059);
(void)({ const Value t211775 = P14_88349; ({ const Value t211776[] = {r_88356, TX(1416), Value(0.55)}; invoke(t211775, NM(96), SITE(134422), t211776, uint32_t(3)); }); });
(void)({ const Value t211777 = P14_88349; ({ const Value t211778[] = {TX(12060), TX(1424)}; invoke(t211777, NM(96), SITE(134423), t211778, uint32_t(2)); }); });
(void)({ const Value t211779 = P14_88349; ({ const Value t211780[] = {TX(2524), TX(12061), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t211779, NM(257), SITE(134424), t211780, uint32_t(3)); }); });
(void)({ const Value t211781 = P14_88349; ({ const Value t211782[] = {TX(1857), TX(12062), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t211781, NM(257), SITE(134425), t211782, uint32_t(3)); }); });
for (Walk t211783(listed({Value(44.0), Value(47.2)})); t211783.next();) { Value x_88360 = t211783.now();
(void)({ const Value t211784 = P14_88349; ({ const Value t211785[] = {glue({TX(1643), x_88360, TX(12063), x_88360, TX(12064)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t211784, NM(1805), SITE(134426), t211785, uint32_t(4)); }); });
}
Value f3_88357 = TX(12065);
(void)({ const Value t211786 = P14_88349; ({ const Value t211787[] = {f3_88357, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.2), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t211786, NM(236), SITE(134427), t211787, uint32_t(4)); }); });
(void)({ const Value t211788 = P14_88349; ({ const Value t211789[] = {f3_88357, Value(0.4), TX(2505), Value(0.6)}; invoke(t211788, NM(183), SITE(134428), t211789, uint32_t(4)); }); });
(void)({ const Value t211790 = P14_88349; ({ const Value t211791[] = {({ const Value t211792[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t211792, uint32_t(5)); }), TX(1424)}; invoke(t211790, NM(181), SITE(134429), t211791, uint32_t(2)); }); });
(void)({ const Value t211793 = P14_88349; ({ const Value t211794[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t211793, NM(573), SITE(134430), t211794, uint32_t(4)); }); });
(void)({ const Value t211795 = P14_88349; ({ const Value t211796[] = {TX(12066), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t211795, NM(96), SITE(134431), t211796, uint32_t(2)); }); });
(void)({ const Value t211797 = P14_88349; ({ const Value t211798[] = {TX(12067), Value(0.5), TX(2505), Value(0.8)}; invoke(t211797, NM(1805), SITE(134432), t211798, uint32_t(4)); }); });
(void)({ const Value t211799 = P14_88349; ({ const Value t211800[] = {({ const Value t211801[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3868, undefined, t211801, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t211799, NM(96), SITE(134433), t211800, uint32_t(2)); }); });
(void)({ const Value t211802 = P14_88349; ({ const Value t211803[] = {({ const Value t211804[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3868, undefined, t211804, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t211802, NM(96), SITE(134434), t211803, uint32_t(2)); }); });
(void)({ const Value t211805 = P14_88349; ({ const Value t211806[] = {({ const Value t211807[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3868, undefined, t211807, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t211805, NM(1806), SITE(134435), t211806, uint32_t(4)); }); });
(void)({ const Value t211808 = P14_88349; ({ const Value t211809[] = {({ const Value t211810[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3868, undefined, t211810, uint32_t(3)); }), TX(1424)}; invoke(t211808, NM(96), SITE(134436), t211809, uint32_t(2)); }); });
(void)({ const Value t211811 = P14_88349; ({ const Value t211812[] = {({ const Value t211813[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3868, undefined, t211813, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t211811, NM(1805), SITE(134437), t211812, uint32_t(4)); }); });
(void)({ const Value t211814 = P14_88349; ({ const Value t211815[] = {TX(12068), Value(0.35), TX(2505), Value(0.4)}; invoke(t211814, NM(1805), SITE(134438), t211815, uint32_t(4)); }); });
return undefined;
}
// c2 126897
Value f15050(Value u_88436, Value v_88437, Value x02_88427, Box* x_88434, Value y12_88430, Value y02_88429, Value x12_88428, Value P14_88426, Value col_88432, Value a2_88433) { 
double k0_88438 = Jmax(0.0, ({ double t212060 = (num(x02_88427) - num(x_88434->v)); (t212060 / (num(y12_88430) - num(y02_88429))); })); double k1_88439 = Jmin(1.0, ({ double t212061 = (num(x12_88428) - num(x_88434->v)); (t212061 / (num(y12_88430) - num(y02_88429))); }));
if ((k1_88439 > k0_88438)) {
(void)({ const Value t212062 = P14_88426; ({ const Value t212063[] = {glue({TX(1643), ({ Value t212064 = x_88434->v; add(t212064, Value(((num(y12_88430) - num(y02_88429)) * k0_88438))); }), TX(1), add(u_88436, Value(((num(v_88437) - num(u_88436)) * k0_88438))), TX(2502), ({ Value t212065 = x_88434->v; add(t212065, Value(((num(y12_88430) - num(y02_88429)) * k1_88439))); }), TX(1), add(u_88436, Value(((num(v_88437) - num(u_88436)) * k1_88439)))}), Value(0.4), col_88432, a2_88433}; invoke(t212062, NM(1805), SITE(134536), t212063, uint32_t(4)); }); });
}
return undefined;
}
// front 128755
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88938 = c[0]; 
(void)({ const Value t215338 = P14_88938; ({ const Value t215339[] = {({ const Value t215340[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3787, undefined, t215340, uint32_t(4)); }), TX(1424)}; invoke(t215338, NM(181), SITE(135795), t215339, uint32_t(2)); }); });
(void)({ const Value t215341 = P14_88938; ({ const Value t215342[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215341, NM(539), SITE(135796), t215342, uint32_t(3)); }); });
(void)({ const Value t215343[] = {P14_88938, ({ const Value t215344[] = {G.E47f_3923}; call(G.half2_3782, undefined, t215344, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_3789, undefined, t215343, uint32_t(6)); });
(void)({ const Value t215345 = P14_88938; ({ const Value t215346[] = {({ const Value t215347[] = {TX(12771)}; call(G.half2_3782, undefined, t215347, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215345, NM(236), SITE(135797), t215346, uint32_t(4)); }); });
(void)({ const Value t215348[] = {P14_88938, ({ const Value t215349[] = {TX(12772)}; call(G.half2_3782, undefined, t215349, uint32_t(1)); }), ({ const Value t215350[] = {TX(12773)}; call(G.half2_3782, undefined, t215350, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_3791, undefined, t215348, uint32_t(5)); });
(void)({ const Value t215351 = P14_88938; ({ const Value t215352[] = {({ const Value t215353[] = {TX(12774)}; call(G.run4_3785, undefined, t215353, uint32_t(1)); }), Value(0.8), TX(1423), Value(0.85)}; invoke(t215351, NM(1805), SITE(135798), t215352, uint32_t(4)); }); });
(void)({ const Value t215354 = P14_88938; ({ const Value t215355[] = {({ const Value t215356[] = {TX(12775)}; call(G.shut_3784, undefined, t215356, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215354, NM(96), SITE(135799), t215355, uint32_t(3)); }); });
(void)({ const Value t215357 = P14_88938; ({ const Value t215358[] = {({ const Value t215359[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_3787, undefined, t215359, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215357, NM(181), SITE(135800), t215358, uint32_t(3)); }); });
(void)({ const Value t215360 = P14_88938; ({ const Value t215361[] = {({ const Value t215362[] = {TX(12776)}; call(G.run4_3785, undefined, t215362, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215360, NM(183), SITE(135801), t215361, uint32_t(4)); }); });
(void)({ const Value t215363 = P14_88938; ({ const Value t215364[] = {({ const Value t215365[] = {TX(12777)}; call(G.run4_3785, undefined, t215365, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t215363, NM(183), SITE(135802), t215364, uint32_t(4)); }); });
(void)({ const Value t215366 = P14_88938; ({ const Value t215367[] = {({ const Value t215368[] = {TX(12778)}; call(G.half2_3782, undefined, t215368, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1355), Value(0.42)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t215366, NM(236), SITE(135803), t215367, uint32_t(4)); }); });
(void)({ const Value t215369 = P14_88938; ({ const Value t215370[] = {({ const Value t215371[] = {TX(12779)}; call(G.run4_3785, undefined, t215371, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t215369, NM(1805), SITE(135804), t215370, uint32_t(4)); }); });
(void)({ const Value t215372 = P14_88938; ({ const Value t215373[] = {({ const Value t215374[] = {TX(12780)}; call(G.shut_3784, undefined, t215374, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t215372, NM(1806), SITE(135805), t215373, uint32_t(4)); }); });
if (truthy(({ const Value t215375[] = {P14_88938}; call(G.LIT4_3797, undefined, t215375, uint32_t(1)); }))) {
{
(void)({ const Value t215376 = P14_88938; ({ const Value t215377[] = {({ const Value t215378[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_3787, undefined, t215378, uint32_t(5)); }), TX(1424)}; invoke(t215376, NM(96), SITE(135806), t215377, uint32_t(2)); }); });
(void)({ const Value t215379 = P14_88938; ({ const Value t215380[] = {({ const Value t215381[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_3787, undefined, t215381, uint32_t(5)); }), TX(1446)}; invoke(t215379, NM(96), SITE(135807), t215380, uint32_t(2)); }); });
(void)({ const Value t215382 = P14_88938; ({ const Value t215383[] = {TX(180), ({ const Value t215384[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_3786, undefined, t215384, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215382, NM(257), SITE(135808), t215383, uint32_t(3)); }); });
(void)({ const Value t215385 = P14_88938; ({ const Value t215386[] = {({ const Value t215387[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_3786, undefined, t215387, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.9)}; invoke(t215385, NM(1805), SITE(135809), t215386, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t215388 = P14_88938; ({ const Value t215389[] = {({ const Value t215390[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3787, undefined, t215390, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215388, NM(1806), SITE(135810), t215389, uint32_t(4)); }); });
(void)({ const Value t215391 = P14_88938; ({ const Value t215392[] = {({ const Value t215393[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_3787, undefined, t215393, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215391, NM(1805), SITE(135811), t215392, uint32_t(4)); }); });
}
}
(void)({ const Value t215394 = P14_88938; ({ const Value t215395[] = {({ const Value t215396[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_3786, undefined, t215396, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t215394, NM(96), SITE(135812), t215395, uint32_t(3)); }); });
(void)({ const Value t215397 = P14_88938; ({ const Value t215398[] = {TX(1857), TX(12781), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t215397, NM(257), SITE(135813), t215398, uint32_t(3)); }); });
(void)({ const Value t215399 = P14_88938; ({ const Value t215400[] = {TX(8818), TX(12782), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t215399, NM(257), SITE(135814), t215400, uint32_t(3)); }); });
(void)({ const Value t215401 = P14_88938; ({ const Value t215402[] = {TX(12783), Value(0.4), TX(1575), Value(0.25)}; invoke(t215401, NM(1805), SITE(135815), t215402, uint32_t(4)); }); });
(void)({ const Value t215403 = P14_88938; ({ const Value t215404[] = {({ const Value t215405[] = {TX(12784)}; call(G.half2_3782, undefined, t215405, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215403, NM(236), SITE(135816), t215404, uint32_t(4)); }); });
(void)({ const Value t215406 = P14_88938; ({ const Value t215407[] = {({ const Value t215408[] = {TX(12785)}; call(G.half2_3782, undefined, t215408, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215406, NM(236), SITE(135817), t215407, uint32_t(4)); }); });
(void)({ const Value t215409 = P14_88938; ({ const Value t215410[] = {({ const Value t215411[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_3787, undefined, t215411, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215409, NM(96), SITE(135818), t215410, uint32_t(2)); }); });
for (Walk t215412(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t215412.next();) { Value y_88939 = t215412.now();
(void)({ const Value t215413 = P14_88938; ({ const Value t215414[] = {glue({TX(12786), y_88939, TX(10239)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t215413, NM(1805), SITE(135819), t215414, uint32_t(4)); }); });
}
(void)({ const Value t215415 = P14_88938; ({ const Value t215416[] = {({ const Value t215417[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_3786, undefined, t215417, uint32_t(3)); }), TX(1424)}; invoke(t215415, NM(96), SITE(135820), t215416, uint32_t(2)); }); });
(void)({ const Value t215418 = P14_88938; ({ const Value t215419[] = {({ const Value t215420[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215420, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215418, NM(96), SITE(135821), t215419, uint32_t(2)); }); });
(void)({ const Value t215421 = P14_88938; ({ const Value t215422[] = {({ const Value t215423[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215423, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215421, NM(1806), SITE(135822), t215422, uint32_t(4)); }); });
(void)({ const Value t215424 = P14_88938; ({ const Value t215425[] = {({ const Value t215426[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_3786, undefined, t215426, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.8)}; invoke(t215424, NM(1805), SITE(135823), t215425, uint32_t(4)); }); });
(void)({ const Value t215427 = P14_88938; ({ const Value t215428[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t215427, NM(573), SITE(135824), t215428, uint32_t(4)); }); });
(void)({ const Value t215429 = P14_88938; ({ const Value t215430[] = {({ const Value t215431[] = {TX(12787)}; call(G.half2_3782, undefined, t215431, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215429, NM(236), SITE(135825), t215430, uint32_t(4)); }); });
(void)({ const Value t215432 = P14_88938; ({ const Value t215433[] = {({ const Value t215434[] = {TX(12788)}; call(G.arch2_3783, undefined, t215434, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215432, NM(183), SITE(135826), t215433, uint32_t(4)); }); });
(void)({ const Value t215435 = P14_88938; ({ const Value t215436[] = {({ const Value t215437[] = {TX(12789)}; call(G.run4_3785, undefined, t215437, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215435, NM(1805), SITE(135827), t215436, uint32_t(4)); }); });
return undefined;
}
// function 128945
Value w15120(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88961 = c.fn->held_()[0];   
Value f3_88963 = ({ const Value t215800[] = {TX(12863)}; call(G.shut_3784, undefined, t215800, uint32_t(1)); });
(void)({ const Value t215801 = P14_88961; ({ const Value t215802[] = {f3_88963}; invoke(t215801, NM(96), SITE(135958), t215802, uint32_t(1)); }); });
(void)({ const Value t215803 = P14_88961; ({ const Value t215804[] = {f3_88963, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t215803, NM(1806), SITE(135959), t215804, uint32_t(4)); }); });
return undefined;
}
// function 129784
Value w15149(const Call& c) { (void)c;     Value v_89154 = c[0]; 
return Value((num(v_89154) * 0.5));
}
// rgb8 129801
Value w15154(const Call& c) { (void)c;     Value h4_89166 = c[0]; 
return ({ const Value t217467 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t217468[] = {Value(function(w15155, "", 1, {h4_89166}, 2))}; invoke(t217467, NM(16), SITE(136516), t217468, uint32_t(1)); }); });
}
// function 131477
Value w15338(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_90077 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_90073 = c.fn->held_()[1]; const Value k_90074 = c.fn->held_()[2];  Value i_90080 = c[0]; Value n3_90081 = c[1]; 
Value mine5_90082 = ({ const Value t220092 = ({ const Value t220091 = get(i_90080, NM(444), SITE(137562)); truthy(t220091) ? t220091 : get(i_90080, NM(235), SITE(137563)); }); truthy(t220092) ? t220092 : Value(0.0); });
if (truthy(({ const Value t220095 = get(i_90080, NM(860), SITE(137564)); !truthy(t220095) ? t220095 : Value(!equal(({ const Value t220093 = get(e_90077->v, NM(440), SITE(137565)); ({ const Value t220094[] = {n3_90081}; invoke(t220093, NM(176), SITE(137566), t220094, uint32_t(1)); }); }), mine5_90082)); }))) {
{
(void)({ const Value t220096 = get(e_90077->v, NM(440), SITE(137567)); ({ const Value t220097[] = {n3_90081, mine5_90082}; invoke(t220096, NM(179), SITE(137568), t220097, uint32_t(2)); }); });
(void)({ const Value t220098 = self; ({ const Value t220099[] = {TX(13392), get(self, NM(2616), SITE(137569)), map_90073, k_90074, n3_90081, (truthy(({ const Value t220106 = get(i_90080, NM(235), SITE(137584)); truthy(t220106) ? t220106 : get(i_90080, NM(444), SITE(137585)); })) ? made(SHAPE(2123), {f15335(get(i_90080, NM(235), SITE(137570))), f15335(get(i_90080, NM(1035), SITE(137571))), f15335(({ Value t220101; t220101 = ({ const Value t220102 = get(i_90080, NM(1729), SITE(137572)); if (t220102.none()) goto L220100; get(t220102, NM(122), SITE(137573)); }); L220100: t220101; })), f15335(get(i_90080, NM(444), SITE(137574))), f15335(get(i_90080, NM(253), SITE(137575))), get(i_90080, NM(3203), SITE(137576)), get(i_90080, NM(83), SITE(137577)), ({ Value t220104; t220104 = ({ const Value t220105 = get(i_90080, NM(1729), SITE(137578)); if (t220105.none()) goto L220103; get(t220105, NM(204), SITE(137579)); }); L220103: t220104; }), get(i_90080, NM(1669), SITE(137580))}) : (truthy(get(i_90080, NM(790), SITE(137583))) ? made(SHAPE(2124), {get(i_90080, NM(790), SITE(137581)), get(i_90080, NM(83), SITE(137582))}) : null))}; invoke(t220098, NM(967), SITE(137586), t220099, uint32_t(6)); }); });
}
}
return undefined;
}
// function 131969
Value w15397(const Call& c) { (void)c;     Value a2_90250 = c[0]; Value b_90251 = c[1]; 
return Value(({ Value t220682 = get(b_90251, NM(337), SITE(138131)); (num(t220682) - num(get(a2_90250, NM(337), SITE(138132)))); }));
}
// veils 132433
Value w15450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90638 = c[0]; Value wide4_90639 = c[1]; Value O2_90640 = c[2]; 
Value gl_90641 = get(self, NM(312), SITE(138651)); Value g_90642 = get(gl_90641, NM(236), SITE(138652));
bool any2_90643 = false;
for (Walk t221393(listed({({ const Value t221395 = ({ Arr* t221394 = array(1); spread(t221394, wide4_90639); Value{t221394}; }); ({ const Value t221396[] = {Value(function(w15451, "", 2, {}, 2))}; invoke(t221395, NM(67), SITE(138653), t221396, uint32_t(1)); }); }), near13_90638})); t221393.next();) { Value l_90646 = t221393.now();
for (Walk t221397(l_90646); t221397.next();) { Value q2_90647 = t221397.now();
for (Walk t221398(get(q2_90647, NM(440), SITE(138654))); t221398.next();) { Value i_90648 = t221398.now();
if (truthy(({ const Value t221402 = ({ Value t221400; t221400 = ({ const Value t221401 = i_90648; if (t221401.none()) goto L221399; get(t221401, NM(235), SITE(138655)); }); L221399: t221400; }); !truthy(t221402) ? t221402 : Value(equal(get(get(i_90648, NM(235), SITE(138656)), NM(56), SITE(138657)), TX(2379))); }))) {
{
if (!any2_90643) {
{
(void)(any2_90643 = true);
(void)({ const Value t221403 = gl_90641; ({ const Value t221404[] = {TX(2379)}; invoke(t221403, NM(599), SITE(138658), t221404, uint32_t(1)); }); });
(void)({ const Value t221405 = g_90642; ({ const Value t221406[] = {Value(false)}; invoke(t221405, NM(1675), SITE(138659), t221406, uint32_t(1)); }); });
}
}
Value k_90649 = ({ const Value t221407 = get(q2_90647, NM(1786), SITE(138660)); !t221407.none() ? t221407 : Value(1.0); });
if ((!equal(l_90646, near13_90638) && less(k_90649, Value(0.0), 0))) {
continue;
}
(void)({ k_90649; undefined; });
(void)({ const Value t221408 = gl_90641; ({ const Value t221409[] = {TX(2491), ({ const Value t221410[] = {q2_90647}; call(O2_90640, undefined, t221410, uint32_t(1)); })}; invoke(t221408, NM(179), SITE(138661), t221409, uint32_t(2)); }); });
(void)({ const Value t221411 = gl_90641; ({ const Value t221412[] = {get(i_90648, NM(235), SITE(138662))}; invoke(t221411, NM(307), SITE(138663), t221412, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(74), SITE(138664)), SITE(138665)))) {
{
Value n3_90650 = ({ const Value t221413 = self; invoke(t221413, NM(1586), SITE(138666), nullptr, uint32_t(0)); });
if (truthy(n3_90650)) {
{
if (!any2_90643) {
{
(void)(any2_90643 = true);
(void)({ const Value t221414 = gl_90641; ({ const Value t221415[] = {TX(2379)}; invoke(t221414, NM(599), SITE(138667), t221415, uint32_t(1)); }); });
(void)({ const Value t221416 = g_90642; ({ const Value t221417[] = {Value(false)}; invoke(t221416, NM(1675), SITE(138668), t221417, uint32_t(1)); }); });
}
}
(void)({ const Value t221418 = gl_90641; ({ const Value t221419[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221418, NM(179), SITE(138669), t221419, uint32_t(2)); }); });
(void)({ const Value t221420 = gl_90641; ({ const Value t221421[] = {TX(2379), get(self, NM(983), SITE(138670)), n3_90650}; invoke(t221420, NM(790), SITE(138671), t221421, uint32_t(3)); }); });
}
}
}
}
if (any2_90643) {
(void)({ const Value t221422 = g_90642; ({ const Value t221423[] = {Value(true)}; invoke(t221422, NM(1675), SITE(138672), t221423, uint32_t(1)); }); });
}
return undefined;
}
// after 133916
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value L3_91351 = c[0]; 
Value T4_91352 = get(L3_91351, NM(1321), SITE(140306));
{ double i_91353 = 0.0;
for (; ({ double t223251 = i_91353; less(Value(t223251), lengthOf(T4_91352, SITE(140307)), 0); }); (void)(i_91353 = (i_91353 + 4.0))) {
{
(void)({ double t223253 = i_91353; ({ const Value t223252 = element(G.DARK10_4107, 0.0); put(T4_91352, Value(t223253), t223252); t223252; }); });
(void)({ double t223255 = (i_91353 + 1.0); ({ const Value t223254 = element(G.DARK10_4107, 1.0); put(T4_91352, Value(t223255), t223254); t223254; }); });
(void)({ double t223257 = (i_91353 + 2.0); ({ const Value t223256 = element(G.DARK10_4107, 2.0); put(T4_91352, Value(t223257), t223256); t223256; }); });
}
} }
(void)({ const Value t223258 = G.FAR12_4108; set(L3_91351, NM(274), t223258, SITE(140308)); t223258; });
(void)({ const Value t223259 = G.DARK10_4107; set(L3_91351, NM(13), t223259, SITE(140309)); t223259; });
(void)({ const Value t223260 = G.DARK10_4107; set(L3_91351, NM(479), t223260, SITE(140310)); t223260; });
(void)({ const Value t223261 = G.FAR12_4108; set(L3_91351, NM(314), t223261, SITE(140311)); t223261; });
(void)({ const Value t223262 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_91351, NM(78), t223262, SITE(140312)); t223262; });
(void)({ const Value t223263 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_91351, NM(48), t223263, SITE(140313)); t223263; });
(void)({ const Value t223264 = G.FAR12_4108; set(L3_91351, NM(337), t223264, SITE(140314)); t223264; });
(void)({ const Value t223265 = Value(function(w15549, "", 0, {}, 2)); set(L3_91351, NM(348), t223265, SITE(140315)); t223265; });
(void)({ const Value t223266 = Value(function(w15550, "", 0, {}, 2)); set(L3_91351, NM(1325), t223266, SITE(140316)); t223266; });
(void)({ const Value t223267 = Value(function(w15551, "", 0, {}, 2)); set(L3_91351, NM(321), t223267, SITE(140317)); t223267; });
(void)({ const Value t223268 = Value(function(w15552, "", 0, {}, 2)); set(L3_91351, NM(186), t223268, SITE(140318)); t223268; });
(void)({ const Value t223269 = Value(function(w15553, "", 1, {}, 2)); set(L3_91351, NM(267), t223269, SITE(140319)); t223269; });
(void)({ const Value t223270 = Value(function(w15554, "", 1, {}, 2)); set(L3_91351, NM(204), t223270, SITE(140320)); t223270; });
(void)({ const Value t223271 = Value(function(w15555, "", 1, {}, 2)); set(L3_91351, NM(315), t223271, SITE(140321)); t223271; });
(void)({ const Value t223272 = get(L3_91351, NM(267), SITE(140322)); set(L3_91351, NM(377), t223272, SITE(140323)); t223272; });
(void)({ const double t223273 = 0.3; set(L3_91351, NM(263), Value(t223273), SITE(140324)); t223273; });
(void)({ const double t223274 = 0.7; set(L3_91351, NM(326), Value(t223274), SITE(140325)); t223274; });
(void)({ const double t223275 = 0.62; set(L3_91351, NM(203), Value(t223275), SITE(140326)); t223275; });
(void)({ const double t223276 = (-4.0); set(L3_91351, NM(352), Value(t223276), SITE(140327)); t223276; });
(void)({ const double t223277 = (-4.0); set(L3_91351, NM(324), Value(t223277), SITE(140328)); t223277; });
(void)({ const double t223291 = ({ const double t223290 = ({ const double t223289 = ({ const double t223288 = ({ const double t223287 = ({ const double t223286 = ({ const double t223285 = ({ const double t223284 = ({ const double t223283 = ({ const double t223282 = ({ const double t223281 = ({ const double t223280 = ({ const double t223279 = ({ const double t223278 = 0.0; set(L3_91351, NM(243), Value(t223278), SITE(140329)); t223278; }); set(L3_91351, NM(1319), Value(t223279), SITE(140330)); t223279; }); set(L3_91351, NM(1327), Value(t223280), SITE(140331)); t223280; }); set(L3_91351, NM(615), Value(t223281), SITE(140332)); t223281; }); set(L3_91351, NM(303), Value(t223282), SITE(140333)); t223282; }); set(L3_91351, NM(428), Value(t223283), SITE(140334)); t223283; }); set(L3_91351, NM(1147), Value(t223284), SITE(140335)); t223284; }); set(L3_91351, NM(206), Value(t223285), SITE(140336)); t223285; }); set(L3_91351, NM(1318), Value(t223286), SITE(140337)); t223286; }); set(L3_91351, NM(325), Value(t223287), SITE(140338)); t223287; }); set(L3_91351, NM(619), Value(t223288), SITE(140339)); t223288; }); set(L3_91351, NM(1326), Value(t223289), SITE(140340)); t223289; }); set(L3_91351, NM(282), Value(t223290), SITE(140341)); t223290; }); set(L3_91351, NM(262), Value(t223291), SITE(140342)); t223291; });
(void)({ const Value t223292 = listed({Value(0.0), Value(0.0)}); set(L3_91351, NM(1206), t223292, SITE(140343)); t223292; });
(void)({ const Value t223293 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_91351, NM(231), t223293, SITE(140344)); t223293; });
(void)({ const double t223294 = 0.55; set(L3_91351, NM(247), Value(t223294), SITE(140345)); t223294; });
(void)({ const Value t223295 = made(SHAPE(341), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_91351, NM(1035), t223295, SITE(140346)); t223295; });
(void)({ G.mixc2_1629; undefined; });
return undefined;
}
// tone 134477
Value w15616(const Call& c) { (void)c;     Value q2_91637 = c[0]; 
return q2_91637;
}
// R2 134874
Value w15652(const Call& c) { (void)c;     Value n3_91941 = c[0]; 
return Value((Jround((num(n3_91941) * 100.0)) / 100.0));
}
// function 134932
Value w15666(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91997 = c.fn->held_()[0];  const Value t225166 = listOf(c[0]); Value b_91998 = element(t225166, 0.0); Value h4_91999 = element(t225166, 1.0); Value c2_92000 = element(t225166, 2.0); 
return ({ Arr* t225167 = array(2); spread(t225167, ({ const Value t225168 = self; ({ const Value t225169[] = {b_91998, h4_91999, o_91997}; invoke(t225168, NM(53), SITE(141989), t225169, uint32_t(3)); }); })); t225167->push(c2_92000); Value{t225167}; });
}
// g 134948
Value w15672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92020 = c[0]; Value stops2_92021 = c[1]; Value t225202 = c[2]; if (t225202.undef()) t225202 = Value(0.0); Value o_92022 = t225202; 
const Value t225205 = listOf(({ const Value t225203 = self; ({ const Value t225204[] = {t_92020, o_92022}; invoke(t225203, NM(428), SITE(142005), t225204, uint32_t(2)); }); })); Value a2_92023 = element(t225205, 0.0); Value b_92024 = element(t225205, 1.0);
(void)({ const Value t225206 = get(self, NM(633), SITE(142006)); ({ const Value t225207[] = {({ const Value t225208 = self; ({ const Value t225209[] = {t_92020, Value(true), o_92022}; invoke(t225208, NM(217), SITE(142007), t225209, uint32_t(3)); }); }), a2_92023, b_92024, stops2_92021}; invoke(t225206, NM(236), SITE(142008), t225207, uint32_t(4)); }); });
return undefined;
}
// door 135727
Value w15739(const Call& c) { (void)c;     Value D9_92310 = c[0]; 
Value T4_92311 = TX(13571);
(void)({ const Value t226275 = D9_92310; ({ const Value t226276[] = {T4_92311, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t226275, NM(181), SITE(142554), t226276, uint32_t(2)); }); });
(void)({ const Value t226277 = D9_92310; ({ const Value t226278[] = {T4_92311, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226277, NM(236), SITE(142555), t226278, uint32_t(2)); }); });
(void)({ const Value t226279 = D9_92310; ({ const Value t226280[] = {TX(13572), Value(0.45), TX(1424), Value(0.8)}; invoke(t226279, NM(183), SITE(142556), t226280, uint32_t(4)); }); });
(void)({ const Value t226281 = D9_92310; ({ const Value t226282[] = {TX(13552), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t226281, NM(183), SITE(142557), t226282, uint32_t(4)); }); });
(void)({ const Value t226283 = D9_92310; ({ const Value t226284[] = {({ const Value t226285 = D9_92310; ({ const Value t226286[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t226285, NM(82), SITE(142558), t226286, uint32_t(5)); }); }), TX(1424)}; invoke(t226283, NM(181), SITE(142559), t226284, uint32_t(2)); }); });
(void)({ const Value t226287 = D9_92310; ({ const Value t226288[] = {TX(13573), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226287, NM(236), SITE(142560), t226288, uint32_t(3)); }); });
(void)({ const Value t226289 = D9_92310; ({ const Value t226290[] = {TX(13574), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t226289, NM(181), SITE(142561), t226290, uint32_t(4)); }); });
(void)({ const Value t226291 = D9_92310; ({ const Value t226292[] = {TX(13575), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t226291, NM(183), SITE(142562), t226292, uint32_t(5)); }); });
return undefined;
}
// after 135803
Value w15743(const Call& c) { (void)c;     Value D9_92319 = c[0]; Value P14_92320 = c[1]; Value far7_92321 = c[2]; 
if (truthy(get(D9_92319, NM(276), SITE(142604)))) {
return undefined;
}
double m3_92322 = (truthy(far7_92321) ? 28.0 : 0.0); Value F6_92323 = ({ const Value t226377 = D9_92319; ({ const Value t226378[] = {({ const Value t226379 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t226380[] = {Value(function(w15744, "", 1, {Value(m3_92322)}, 2))}; invoke(t226379, NM(16), SITE(142605), t226380, uint32_t(1)); }); })}; invoke(t226377, NM(221), SITE(142606), t226378, uint32_t(1)); }); });
(void)({ const Value t226381 = P14_92320; ({ const Value t226382[] = {F6_92323, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t226381, NM(181), SITE(142607), t226382, uint32_t(2)); }); });
(void)({ const Value t226383 = P14_92320; ({ const Value t226384[] = {F6_92323, Value((num(get(D9_92319, NM(77), SITE(142608))) * (42.0 + m3_92322))), Value((num(get(D9_92319, NM(77), SITE(142609))) * (62.0 + m3_92322))), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t226383, NM(1804), SITE(142610), t226384, uint32_t(4)); }); });
(void)({ const Value t226385 = P14_92320; ({ const Value t226386[] = {({ const Value t226387 = D9_92319; ({ const Value t226388[] = {listed({listed({Value((50.0 + m3_92322)), Value(46.0)}), listed({Value((45.0 + m3_92322)), Value(24.0)}), listed({Value((42.0 + m3_92322)), Value(6.0)}), listed({Value((42.0 + m3_92322)), Value((-8.0))}), listed({Value((46.0 + m3_92322)), Value((-16.0))})}), Value(false)}; invoke(t226387, NM(221), SITE(142611), t226388, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t226385, NM(183), SITE(142612), t226386, uint32_t(4)); }); });
for (Walk t226389(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t226389.next();) { const Value t226390 = listOf(t226389.now()); Value x_92328 = element(t226390, 0.0); Value y_92329 = element(t226390, 1.0);
(void)({ const Value t226391 = P14_92320; ({ const Value t226392[] = {({ const Value t226393 = D9_92319; ({ const Value t226394[] = {({ const Value t226397 = ({ const Value t226395 = D9_92319; ({ const Value t226396[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t226395, NM(15), SITE(142613), t226396, uint32_t(3)); }); }); ({ const Value t226398[] = {Value(function(w15745, "", 1, {x_92328, Value(m3_92322), y_92329}, 2))}; invoke(t226397, NM(16), SITE(142614), t226398, uint32_t(1)); }); })}; invoke(t226393, NM(221), SITE(142615), t226394, uint32_t(1)); }); }), TX(2549)}; invoke(t226391, NM(181), SITE(142616), t226392, uint32_t(2)); }); });
}
if (truthy(far7_92321)) {
return undefined;
}

(void)f15746(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_92320, D9_92319);
(void)f15746(listed({({ const Value t226399 = D9_92319; ({ const Value t226400[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t226399, NM(53), SITE(142617), t226400, uint32_t(3)); }); }), ({ const Value t226401 = D9_92319; ({ const Value t226402[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t226401, NM(53), SITE(142618), t226402, uint32_t(3)); }); })}), 3.4, P14_92320, D9_92319);
(void)f15746(listed({({ const Value t226403 = D9_92319; ({ const Value t226404[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t226403, NM(53), SITE(142619), t226404, uint32_t(3)); }); }), ({ const Value t226405 = D9_92319; ({ const Value t226406[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t226405, NM(53), SITE(142620), t226406, uint32_t(3)); }); })}), 3.2, P14_92320, D9_92319);
return undefined;
}
// far5 135892
Value w15755(const Call& c) { (void)c;     Value v_92367 = c[0]; Value t226549 = c[1]; if (t226549.undef()) t226549 = Value(0.0); Value x_92368 = t226549; 
return made(SHAPE(2177), {listed({add(Value(71.0), x_92368), v_92367}), listed({add(Value(98.0), x_92368), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_92368), Value((num(v_92367) - 0.8))}), Value((num(v_92367) - 1.6)), Value(128.0)});
}
// before 136011
Value w15761(const Call& c) { (void)c;     Value D9_92383 = c[0]; Value P14_92384 = c[1]; Value isFar_92385 = c[2]; 
Value p_92386 = (truthy(isFar_92385) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t226675 = P14_92384; ({ const Value t226676[] = {({ const Value t226677 = D9_92383; ({ const Value t226678[] = {p_92386, Value(false)}; invoke(t226677, NM(221), SITE(142746), t226678, uint32_t(2)); }); }), Value(1.7), TX(1416), Value(1.0)}; invoke(t226675, NM(183), SITE(142747), t226676, uint32_t(4)); }); });
(void)({ const Value t226679 = P14_92384; ({ const Value t226680[] = {({ const Value t226681 = D9_92383; ({ const Value t226682[] = {({ const Value t226683 = p_92386; ({ const Value t226684[] = {Value(function(w15762, "", 1, {}, 2))}; invoke(t226683, NM(16), SITE(142748), t226684, uint32_t(1)); }); }), Value(false)}; invoke(t226681, NM(221), SITE(142749), t226682, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t226679, NM(183), SITE(142750), t226680, uint32_t(4)); }); });
if (!truthy(isFar_92385)) {
{
(void)({ const Value t226685 = P14_92384; ({ const Value t226686[] = {({ const Value t226687 = D9_92383; ({ const Value t226688[] = {TX(13614)}; invoke(t226687, NM(221), SITE(142751), t226688, uint32_t(1)); }); }), TX(1424)}; invoke(t226685, NM(181), SITE(142752), t226686, uint32_t(2)); }); });
}
}
return undefined;
}
// clamp14 136605
Value w15790(const Call& c) { (void)c;     Value x_92480 = c[0]; Value t227364 = c[1]; if (t227364.undef()) t227364 = Value(0.0); Value a2_92481 = t227364; Value t227365 = c[2]; if (t227365.undef()) t227365 = Value(1.0); Value b_92482 = t227365; 
return (less(x_92480, a2_92481, 0) ? a2_92481 : (less(x_92480, b_92482, 1) ? b_92482 : x_92480));
}
// keep 136802
Value w15824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_92593 = c[0]; Value a2_92594 = c[1]; Value b_92595 = c[2]; Value under12_92596 = c[3]; 
(void)({ const Value t227572 = get(a2_92594, NM(27), SITE(143247)); set(to_92593, NM(27), t227572, SITE(143248)); t227572; });
(void)({ const Value t227573 = get(a2_92594, NM(40), SITE(143249)); set(to_92593, NM(40), t227573, SITE(143250)); t227573; });
Value c2_92597 = ({ const Value t227574[] = {to_92593}; call(G.blank2_4154, undefined, t227574, uint32_t(1)); });
(void)({ const Value t227575 = c2_92597; ({ const Value t227576[] = {a2_92594, Value(0.0), Value(0.0)}; invoke(t227575, NM(46), SITE(143251), t227576, uint32_t(3)); }); });
if ((less(under12_92596, Value(0.004), 1) && ({ Value t227577 = get(b_92595, NM(27), SITE(143252)); equal(t227577, get(a2_92594, NM(27), SITE(143253))); }))) {
{
(void)({ const Value t227578 = under12_92596; set(c2_92597, NM(45), t227578, SITE(143254)); t227578; });
(void)({ const Value t227579 = c2_92597; ({ const Value t227580[] = {b_92595, Value(0.0), Value(0.0)}; invoke(t227579, NM(46), SITE(143255), t227580, uint32_t(3)); }); });
(void)({ const double t227581 = 1.0; set(c2_92597, NM(45), Value(t227581), SITE(143256)); t227581; });
}
}
(void)({ const Value t227582 = c2_92597; invoke(t227582, NM(38), SITE(143257), nullptr, uint32_t(0)); });
return undefined;
}
// function 136940
Value w15833(const Call& c) { (void)c;     Value g_92680 = c[0]; 
return Value(!truthy(get(g_92680, NM(539), SITE(143720))));
}
// driver 138676
Value w15975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93260 = c[0]; Value layer_93261 = c[1]; 
Value a2_93262 = ({ const Value t229387 = ({ const Value t229386[] = {TX(4414), x_93260, layer_93261}; construct(G.Actor2_4249, t229386, uint32_t(3)); }); set(self, NM(1659), t229387, SITE(144751)); t229387; });
(void)({ const Value t229390 = ({ const Value t229389 = ({ const Value t229388 = self; invoke(t229388, NM(641), SITE(144752), nullptr, uint32_t(0)); }); set(a2_93262, NM(91), t229389, SITE(144753)); t229389; }); set(a2_93262, NM(88), t229390, SITE(144754)); t229390; });
if (truthy(get(self, NM(872), SITE(144755)))) {
(void)({ const bool t229391 = false; set(a2_93262, NM(1046), Value(t229391), SITE(144756)); t229391; });
}
(void)({ const Value t229392 = get(self, NM(129), SITE(144757)); ({ const Value t229393[] = {a2_93262}; invoke(t229392, NM(2), SITE(144758), t229393, uint32_t(1)); }); });
return a2_93262;
}
// spin 139448
Value f16018(Value q2_93653, Value a2_93654, Value x_93638, Value ox_93646, Value k_93642, Value y_93647) { 
(void)({ const Value t230930 = x_93638; ({ const Value t230931[] = {add(ox_93646, Value((num(q2_93653) * num(k_93642)))), y_93647}; invoke(t230930, NM(180), SITE(146012), t230931, uint32_t(2)); }); });
(void)({ const Value t230932 = x_93638; ({ const Value t230933[] = {a2_93654}; invoke(t230932, NM(556), SITE(146013), t230933, uint32_t(1)); }); });
(void)({ const Value t230934 = x_93638; ({ const Value t230935[] = {Value(({ double t230936 = (-num(ox_93646)); (t230936 - (num(q2_93653) * num(k_93642))); })), Value((-num(y_93647)))}; invoke(t230934, NM(180), SITE(146014), t230935, uint32_t(2)); }); });
return undefined;
}
// function 140182
Value w16064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94017 = c[0]; Value j_94018 = c[1]; 
Value own8_94019 = (truthy(({ const Value t231873 = get(self, NM(59), SITE(146808)); !truthy(t231873) ? t231873 : Value((equal(j_94018, Value(0.0)) || equal(j_94018, Value(5.0)))); })) ? get(self, NM(59), SITE(146807)) : element(m3_94017, 0.0)); Value t_94020 = (truthy(get(self, NM(284), SITE(146810))) ? ({ const Value t231874 = self; ({ const Value t231875[] = {own8_94019}; invoke(t231874, NM(284), SITE(146809), t231875, uint32_t(1)); }); }) : own8_94019);
return ((equal(element(t_94020, 0.0), TX(1341)) && less(lengthOf(t_94020, SITE(146813)), Value(6.0), 1)) ? add(TX(1341), ({ const Value t231878 = ({ const Value t231876 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t231877[] = {Value(function(w16065, "", 1, {t_94020}, 2))}; invoke(t231876, NM(16), SITE(146811), t231877, uint32_t(1)); }); }); ({ const Value t231879[] = {TX(2)}; invoke(t231878, NM(17), SITE(146812), t231879, uint32_t(1)); }); })) : own8_94019);
}
// clear 140251
Value w16075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231930 = global(NM(50), SITE(146857)); ({ const Value t231931[] = {get(self, NM(221), SITE(146858)), G.REST2_4290}; invoke(t231930, NM(427), SITE(146859), t231931, uint32_t(2)); }); });
(void)({ const double t231932 = (-1.0); set(self, NM(122), Value(t231932), SITE(146860)); t231932; });
(void)({ const Value t231933 = TX(2); set(self, NM(56), t231933, SITE(146861)); t231933; });
(void)({ const bool t231934 = false; set(self, NM(479), Value(t231934), SITE(146862)); t231934; });
(void)({ const double t231935 = 0.0; set(get(self, NM(3489), SITE(146863)), NM(54), Value(t231935), SITE(146864)); t231935; });
(void)({ const double t231937 = ({ const double t231936 = 0.0; set(self, NM(1122), Value(t231936), SITE(146865)); t231936; }); set(self, NM(1206), Value(t231937), SITE(146866)); t231937; });
(void)({ const Value t231940 = ({ const Value t231939 = ({ const Value t231938 = null; set(self, NM(1080), t231938, SITE(146867)); t231938; }); set(self, NM(235), t231939, SITE(146868)); t231939; }); set(self, NM(94), t231940, SITE(146869)); t231940; });
(void)({ const Value t231941 = null; set(self, NM(1326), t231941, SITE(146870)); t231941; });
(void)({ const bool t231944 = ({ const bool t231943 = ({ const bool t231942 = false; set(self, NM(764), Value(t231942), SITE(146871)); t231942; }); set(self, NM(3490), Value(t231943), SITE(146872)); t231943; }); set(self, NM(3491), Value(t231944), SITE(146873)); t231944; });
(void)({ const Value t231945 = ({ 0.0; undefined; }); set(self, NM(188), t231945, SITE(146874)); t231945; });
(void)({ const Value t231946 = null; set(self, NM(1271), t231946, SITE(146875)); t231946; });
return undefined;
}
// speaks 141202
Value w16153(const Call& c) { (void)c;      
Value c2_94632 = ({ const Value t233350 = global(NM(5), SITE(148240)); ({ const Value t233351[] = {TX(13784)}; invoke(t233350, NM(2369), SITE(148241), t233351, uint32_t(1)); }); });
return Value((!truthy(get(c2_94632, NM(952), SITE(148242))) && !!truthy(get(c2_94632, NM(2317), SITE(148243)))));
}
// close3 141260
Value w16165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233390 = false; set(self, NM(2159), Value(t233390), SITE(148286)); t233390; });
(void)({ Value t233392; t233392 = ({ const Value t233393 = get(self, NM(1475), SITE(148287)); if (t233393.none()) goto L233391; invoke(t233393, NM(75), SITE(148288), nullptr, uint32_t(0)); }); L233391: t233392; });
(void)({ const Value t233394 = null; set(self, NM(1475), t233394, SITE(148289)); t233394; });
(void)({ const Value t233395 = null; set(self, NM(90), t233395, SITE(148290)); t233395; });
return undefined;
}
// inPlay 141915
Value w16202(const Call& c) { (void)c;     Value cars6_94918 = c[0]; 
return ({ const Value t234396 = ({ Arr* t234395 = array(1); spread(t234395, cars6_94918); Value{t234395}; }); ({ const Value t234397[] = {Value(function(w16203, "", 1, {}, 2))}; invoke(t234396, NM(52), SITE(149278), t234397, uint32_t(1)); }); });
}
// pre 141956
Value w16220(const Call& c) { (void)c;     Value id_94939 = c[0]; 
return (truthy(id_94939) ? glue({TX(13823), id_94939, TX(2801)}) : TX(13824));
}
// play 143296
Value w16356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95288 = c[0]; Value g_95289 = c[1]; Value t235903 = c[2]; if (t235903.undef()) t235903 = Value(object()); const Value t235904 = t235903; needObject(t235904); Value t235905 = get(t235904, NM(554), SITE(150755)); if (t235905.undef()) t235905 = Value(0.3); Value q2_95290 = t235905; Value t235906 = get(t235904, NM(856), SITE(150756)); if (t235906.undef()) t235906 = Value(0.0); Value wait_95291 = t235906; Value t235907 = get(t235904, NM(2605), SITE(150757)); if (t235907.undef()) t235907 = Value(false); Value soon2_95292 = t235907; Value t235908 = get(t235904, NM(3398), SITE(150758)); if (t235908.undef()) t235908 = Value(0.0); Value layers_95293 = t235908; Value t235909 = get(t235904, NM(1133), SITE(150759)); if (t235909.undef()) t235909 = Value(false); Value small11_95294 = t235909; Value t235910 = get(t235904, NM(852), SITE(150760)); if (t235910.undef()) t235910 = Value(false); Value one8_95295 = t235910; Value t235911 = get(t235904, NM(3597), SITE(150761)); if (t235911.undef()) t235911 = Value(false); Value inHush_95296 = t235911; 
Value S37_95297 = ({ const Value t235912 = get(self, NM(3579), SITE(150762)); truthy(t235912) ? t235912 : Value(1.0); }); Value ask2_95298 = ({ const Value t235913 = listed({g_95289}); invoke(t235913, NM(637), SITE(150763), nullptr, uint32_t(0)); }); Value may_95299 = ({ const Value t235914 = ask2_95298; ({ const Value t235915[] = {Value(function(w16357, "", 1, {pri_95288, self}, 2))}; invoke(t235914, NM(52), SITE(150764), t235915, uint32_t(1)); }); });
(void)(g_95289 = ({ const Value t235918 = element(may_95299, double(i32(({ Value t235917 = ({ const Value t235916 = self; invoke(t235916, NM(1269), SITE(150765), nullptr, uint32_t(0)); }); (num(t235917) * num(lengthOf(may_95299, SITE(150766)))); })) | i32(0.0))); !t235918.none() ? t235918 : element(ask2_95298, 0.0); }));
Value c2_95300 = null; Value many4_95301 = undefined; Value want_95302 = undefined;
for (Walk t235919(({ const Value t235920[] = {(truthy(element(({ Value t235925 = G.KIND12_4375; element(t235925, g_95289); }), 4.0)) ? may_95299 : ({ Arr* t235921 = array(5); t235921->push(g_95289); spread(t235921, may_95299); t235921->push(({ Value t235922 = G.INSTEAD_4376; element(t235922, g_95289); })); t235921->push(({ const bool t235923 = less(pri_95288, Value(1.0), 1); !t235923 ? Value(t235923) : TX(13977); })); t235921->push(({ const bool t235924 = less(pri_95288, Value(1.0), 1); !t235924 ? Value(t235924) : TX(974); })); Value{t235921}; }))}; construct(global(NM(454), SITE(150767)), t235920, uint32_t(1)); })); t235919.next();) { Value k_95307 = t235919.now();
{
if ((!truthy(k_95307) || !truthy(({ const Value t235926 = self; ({ const Value t235927[] = {k_95307, pri_95288}; invoke(t235926, NM(1598), SITE(150768), t235927, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_95288, Value(2.0), 1) && equal(k_95307, TX(974))) && equal(element(ask2_95298, 0.0), TX(986)))) {
continue;
}
(void)(g_95289 = k_95307);
(void)(many4_95301 = element(({ Value t235928 = G.KIND12_4375; element(t235928, g_95289); }), 3.0));
(void)(want_95302 = (!truthy(many4_95301) ? Value(0.0) : (truthy(({ const Value t235931 = one8_95295; truthy(t235931) ? t235931 : small11_95294; })) ? Value(1.0) : ({ const Value t235929[] = {Value(({ Value t235930 = add(S37_95297, Value(less(q2_95290, Value(0.62), 1))); (num(t235930) - double(less(q2_95290, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4383, undefined, t235929, uint32_t(3)); }))));
if (truthy((c2_95300 = ({ const Value t235932 = self; ({ const Value t235933[] = {g_95289, want_95302, many4_95301, (truthy(one8_95295) ? Value(1.0) : add(S37_95297, Value(1.0)))}; invoke(t235932, NM(919), SITE(150769), t235933, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_95300) && less(pri_95288, Value(2.0), 1)) && equal(element(ask2_95298, 0.0), TX(986)))) {
(void)(c2_95300 = ({ const Value t235934 = self; ({ const Value t235935[] = {(g_95289 = TX(986)), Value(0.0), (many4_95301 = Value(1.0)), Value(1.0)}; invoke(t235934, NM(919), SITE(150770), t235935, uint32_t(4)); }); }));
}
if (truthy(({ const bool t235938 = (!truthy(c2_95300) && less(pri_95288, Value(2.0), 1)); !t235938 ? Value(t235938) : ({ const Value t235936 = ask2_95298; ({ const Value t235937[] = {TX(974)}; invoke(t235936, NM(277), SITE(150771), t235937, uint32_t(1)); }); }); }))) {
{
Value l_95308 = ({ Value t235940; t235940 = ({ const Value t235943 = ({ const Value t235941 = get(get(self, NM(1506), SITE(150772)), NM(3461), SITE(150773)); if (t235941.none()) goto L235939; ({ const Value t235942[] = {Value(function(w16358, "", 1, {S37_95297, self}, 2))}; invoke(t235941, NM(52), SITE(150774), t235942, uint32_t(1)); }); }); ({ const Value t235944[] = {Value(function(w16359, "", 2, {self}, 2))}; invoke(t235943, NM(67), SITE(150775), t235944, uint32_t(1)); }); }); L235939: t235940; });
if (truthy(({ Value t235946; t235946 = ({ const Value t235947 = l_95308; if (t235947.none()) goto L235945; lengthOf(t235947, SITE(150776)); }); L235945: t235946; }))) {
{
(void)(c2_95300 = element(l_95308, 0.0));
(void)(g_95289 = TX(974));
(void)(many4_95301 = Value(1.0));
(void)(want_95302 = get(c2_95300, NM(177), SITE(150777)));
(void)({ Value t235949 = get(self, NM(2876), SITE(150779)); Value t235950 = get(c2_95300, NM(49), SITE(150780)); ({ const Value t235948 = get(self, NM(336), SITE(150778)); put(t235949, t235950, t235948); t235948; }); });
}
}
}
}
if (!truthy(c2_95300)) {
return ({ Value t235952; t235952 = ({ const Value t235953 = self; const Value t235954 = get(t235953, NM(1913), SITE(150781)); if (t235954.none()) goto L235951; ({ const Value t235955[] = {made(SHAPE(2276), {get(self, NM(122), SITE(150782)), get(self, NM(336), SITE(150783)), ({ const Value t235956 = ask2_95298; ({ const Value t235957[] = {TX(1397)}; invoke(t235956, NM(17), SITE(150784), t235957, uint32_t(1)); }); }), pri_95288})}; call(t235954, t235953, t235955, uint32_t(1)); }); }); L235951: t235952; });
}
Value late3_95303 = add(wait_95291, Value((truthy(soon2_95292) ? (0.2 + (0.15 * num(({ const Value t235958 = self; invoke(t235958, NM(1269), SITE(150785), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t235959 = self; invoke(t235959, NM(1269), SITE(150786), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t235960 = self; ({ const Value t235961[] = {c2_95300, pri_95288, late3_95303, q2_95290, ({ Obj* t235962 = object(3); t235962->put(NM(3597), inHush_95296); copyInto(t235962, ({ const Value t235966 = element(({ Value t235963 = G.KIND12_4375; element(t235963, g_95289); }), 4.0); !truthy(t235966) ? t235966 : ({ const Value t235964 = self; ({ const Value t235965[] = {c2_95300}; invoke(t235964, NM(960), SITE(150787), t235965, uint32_t(1)); }); }); })); copyInto(t235962, ({ const bool t235971 = !truthy(element(({ Value t235967 = G.KIND12_4375; element(t235967, g_95289); }), 4.0)); !t235971 ? Value(t235971) : made(SHAPE(318), {Value((truthy(({ const bool t235970 = !truthy(many4_95301); t235970 ? Value(t235970) : small11_95294; })) ? (0.4 + (0.6 * num(({ const Value t235968 = self; invoke(t235968, NM(1269), SITE(150788), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t235969 = self; invoke(t235969, NM(1269), SITE(150789), nullptr, uint32_t(0)); }))))))}); })); Value{t235962}; })}; invoke(t235960, NM(3622), SITE(150790), t235961, uint32_t(5)); }); });
if (truthy(({ const Value t235973 = ({ const bool t235972 = !truthy(many4_95301); t235972 ? Value(t235972) : small11_95294; }); truthy(t235973) ? t235973 : one8_95295; }))) {
return undefined;
}
double more7_95304 = Jmin(2.0, num(({ Value t235975 = add(layers_95293, Value(((({ Value t235974 = want_95302; (num(t235974) - num(get(c2_95300, NM(177), SITE(150791)))); }) > 1.0) ? 1.0 : 0.0))); add(t235975, Value(((less(q2_95290, Value(0.8), 1) && less(S37_95297, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_95305 = Jsign(num(({ const Value t235977 = get(({ Value t235976 = get(self, NM(445), SITE(150792)); element(t235976, (num(lengthOf(get(self, NM(445), SITE(150793)), SITE(150794))) - 1.0)); }), NM(741), SITE(150795)); truthy(t235977) ? t235977 : Value(1.0); })));
{ double i_95312 = 0.0;
for (; (i_95312 < more7_95304); (i_95312 = (i_95312 + 1.0))) {
{
Value d_95313 = ({ const Value t235979 = self; ({ const Value t235980[] = {g_95289, want_95302, many4_95301}; invoke(t235979, NM(919), SITE(150796), t235980, uint32_t(3)); }); });
if (!truthy(d_95313)) {
break;
}
(void)(side7_95305 = (-side7_95305));
(void)({ const Value t235981 = self; ({ const Value t235982[] = {d_95313, pri_95288, ({ Value t235984 = add(late3_95303, Value(0.12)); add(t235984, Value((0.4 * num(({ const Value t235983 = self; invoke(t235983, NM(1269), SITE(150797), nullptr, uint32_t(0)); }))))); }), q2_95290, made(SHAPE(2277), {Value((0.4 + (0.4 * num(({ const Value t235985 = self; invoke(t235985, NM(1269), SITE(150798), nullptr, uint32_t(0)); }))))), Value(({ double t235987 = side7_95305; (t235987 * (0.3 + (0.5 * num(({ const Value t235986 = self; invoke(t235986, NM(1269), SITE(150799), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t235981, NM(3622), SITE(150800), t235982, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 143766
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value e_95545 = c[0]; 
return Value(({ double t237006 = ({ double t237004 = ({ double t237002 = ({ Value t236999 = ({ const Value t236997[] = {e_95545, TX(14014), TX(14015)}; call(G.at12_4391, undefined, t236997, uint32_t(3)); }); (num(t236999) * num(({ Value t236998 = get(e_95545, NM(326), SITE(151667)); add(t236998, Value((0.7 * num(get(e_95545, NM(3664), SITE(151668)))))); }))); }); (t237002 * num(({ const Value t237000 = e_95545; ({ const Value t237001[] = {Value(80.0), Value(235.0)}; invoke(t237000, NM(395), SITE(151669), t237001, uint32_t(2)); }); }))); }); (t237004 * num(({ const Value t237003[] = {get(e_95545, NM(104), SITE(151670)), Value(10.0), Value(16.0)}; call(G.up3_4389, undefined, t237003, uint32_t(3)); }))); }); (t237006 * (truthy(({ const bool t237005 = equal(get(e_95545, NM(376), SITE(151671)), TX(14014)); t237005 ? Value(t237005) : get(e_95545, NM(1328), SITE(151672)); })) ? 1.0 : 0.0)); }));
}
// function 143918
Value w16604(const Call& c) { Globals& G = *now_; (void)c;     Value e_95686 = c[0]; 
return Value((({ double t238003 = ({ Value t238002 = ({ const Value t238000 = get(e_95686, NM(1620), SITE(152138)); truthy(t238000) ? t238000 : ({ const Value t237999[] = {e_95686, TX(2022), TX(6576)}; call(G.at12_4391, undefined, t237999, uint32_t(3)); }); }); (num(t238002) * num(({ const Value t238001[] = {get(e_95686, NM(273), SITE(152139)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238001, uint32_t(3)); }))); }); (t238003 * double(less(get(e_95686, NM(104), SITE(152140)), Value((-2.0)), 1))); }) * 0.9));
}
// function 144037
Value w16665(const Call& c) { (void)c;     Value e_95755 = c[0]; 
return Value((({ double t238278 = ({ Value t238275 = ({ const Value t238272 = e_95755; ({ const Value t238273[] = {TX(1854), TX(1799)}; invoke(t238272, NM(53), SITE(152259), t238273, uint32_t(2)); }); }); (num(t238275) * num(({ Value t238274 = get(e_95755, NM(326), SITE(152260)); add(t238274, get(e_95755, NM(3664), SITE(152261))); }))); }); (t238278 * num(({ const Value t238276 = e_95755; ({ const Value t238277[] = {Value(120.0), Value(235.0)}; invoke(t238276, NM(395), SITE(152262), t238277, uint32_t(2)); }); }))); }) * 0.4));
}
// function 144042
Value w16670(const Call& c) { (void)c;     Value e_95760 = c[0]; 
return Value((({ Value t238319 = ({ Value t238316 = ({ Value t238313 = ({ const Value t238309 = e_95760; ({ const Value t238310[] = {TX(14009), TX(1761)}; invoke(t238309, NM(53), SITE(152280), t238310, uint32_t(2)); }); }); add(t238313, Value((0.5 * num(({ const Value t238311 = e_95760; ({ const Value t238312[] = {TX(191), TX(1829), TX(14010)}; invoke(t238311, NM(53), SITE(152281), t238312, uint32_t(3)); }); }))))); }); add(t238316, Value((equal(get(e_95760, NM(78), SITE(152283)), TX(35)) ? (0.12 * num(({ const Value t238314 = e_95760; ({ const Value t238315[] = {TX(1854)}; invoke(t238314, NM(53), SITE(152282), t238315, uint32_t(1)); }); }))) : 0.0))); }); (num(t238319) * num(({ const Value t238317 = e_95760; ({ const Value t238318[] = {Value((-1.0)), Value(4.0)}; invoke(t238317, NM(377), SITE(152284), t238318, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144113
Value w16735(const Call& c) { (void)c;     Value e_95825 = c[0]; 
return Value(({ double t238747 = ({ double t238746 = ({ Value t238743 = ({ const Value t238739 = e_95825; ({ const Value t238740[] = {TX(1854), TX(3334), TX(182), TX(57)}; invoke(t238739, NM(53), SITE(152529), t238740, uint32_t(4)); }); }); (num(t238743) * num(({ const Value t238741 = e_95825; ({ const Value t238742[] = {Value((-4.0)), Value(2.0)}; invoke(t238741, NM(377), SITE(152530), t238742, uint32_t(2)); }); }))); }); (t238746 * num(({ const Value t238744 = e_95825; ({ const Value t238745[] = {Value(52.0), Value(225.0)}; invoke(t238744, NM(395), SITE(152531), t238745, uint32_t(2)); }); }))); }); (t238747 * (truthy(get(e_95825, NM(3092), SITE(152532))) ? 1.0 : 2.0)); }));
}
// spl 144266
Value w16806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_95923 = c[0]; Value x_95924 = c[1]; Value z_95925 = c[2]; Value t239334 = c[3]; if (t239334.undef()) t239334 = Value(0.0); Value h4_95926 = t239334; 
Value e_95927 = get(self, NM(216), SITE(152898)); double d_95928 = Jmax(5.0, Jhypot({(num(x_95924) - num(get(self, NM(1755), SITE(152899)))), num(z_95925), num(h4_95926)})); double low9_95929 = (less(h4_95926, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t239343 = ({ double t239341 = ({ double t239340 = (num(L3_95923) - (20.0 * std::log10(d_95928))); (t239340 - (low9_95929 * Jmin(9.0, (d_95928 * (truthy(({ const Value t239339 = ({ const Value t239335 = get(e_95927, NM(3674), SITE(152900)); ({ const Value t239336[] = {TX(1854)}; invoke(t239335, NM(57), SITE(152901), t239336, uint32_t(1)); }); }); truthy(t239339) ? t239339 : ({ const Value t239337 = get(e_95927, NM(3674), SITE(152902)); ({ const Value t239338[] = {TX(8156)}; invoke(t239337, NM(57), SITE(152903), t239338, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t239341 - (truthy(get(e_95927, NM(3677), SITE(152904))) ? (Jmin(7.0, (1.5 + (d_95928 * 0.008))) * low9_95929) : 0.0)); }); (t239343 - (3.0 * num(({ const Value t239342[] = {Value(((num(get(e_95927, NM(273), SITE(152905))) - 4.0) / 8.0))}; call(G.lim4_4410, undefined, t239342, uint32_t(1)); })))); }));
}
// decode 145401
Value w16939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96435 = c[0]; 
Value c2_96436 = get(self, NM(1992), SITE(154752));
return ({ const Value t241270 = ({ const Value t241268 = ({ const Value t241266 = self; ({ const Value t241267[] = {id_96435}; invoke(t241266, NM(1208), SITE(154753), t241267, uint32_t(1)); }); }); ({ const Value t241269[] = {Value(function(w16940, "", 1, {c2_96436}, 2))}; invoke(t241268, NM(1219), SITE(154754), t241269, uint32_t(1)); }); }); ({ const Value t241271[] = {Value(function(w16942, "", 0, {}, 2))}; invoke(t241270, NM(2596), SITE(154755), t241271, uint32_t(1)); }); });
}
// load 146286
static Sleeper g17033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t242527 = true; set(self, NM(2337), Value(t242527), SITE(155977)); t242527; });
(void)({ const bool t242528 = false; set(self, NM(1879), Value(t242528), SITE(155978)); t242528; });
(void)({ const Value t242529 = Value(object()); set(self, NM(270), t242529, SITE(155979)); t242529; });
Value turn5_96827 = ({ const Value t242531 = add(({ const Value t242530 = get(self, NM(363), SITE(155980)); truthy(t242530) ? t242530 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242531, SITE(155981)); t242531; }); Value on13_96828 = Value(function(w17034, "on13", 0, {turn5_96827, self}, 2));
Box* first3_96830 = box(Value(true));
Value more7_96831 = Value(array());
Value take3_96832 = Value(function(w17036, "take3", 4, {on13_96828, Value(reinterpret_cast<uint64_t>(first3_96830), 0), self}, 2));
Value open11_96833 = Value(function(w17038, "open11", 2, {take3_96832, on13_96828, more7_96831, self}, 2));
(void)({ const Value t242532 = Value(function(w17043, "", 0, {on13_96828, take3_96832, self}, 2)); set(self, NM(147), t242532, SITE(155982)); t242532; });
if (truthy(({ Value t242534; t242534 = ({ const Value t242535 = get(self, NM(633), SITE(155983)); if (t242535.none()) goto L242533; get(t242535, NM(94), SITE(155984)); }); L242533: t242534; }))) {
{
(void)({ const Value t242536 = Value(object()); set(self, NM(167), t242536, SITE(155985)); t242536; });
(void)({ const bool t242537 = true; set(self, NM(1879), Value(t242537), SITE(155986)); t242537; });
{
Value L3_96881 = get(self, NM(1645), SITE(155987));
(void)({ const Value t242538 = null; set(self, NM(1645), t242538, SITE(155988)); t242538; });
if (truthy(({ const Value t242541 = L3_96881; !truthy(t242541) ? t242541 : Value((({ Value t242540 = ({ const Value t242539 = global(NM(1028), SITE(155989)); invoke(t242539, NM(939), SITE(155990), nullptr, uint32_t(0)); }); (num(t242540) - num(element(L3_96881, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t242542[] = {Value(function(w17047, "", 0, {L3_96881, self}, 2)), Value(600.0)}; call(global(NM(1030), SITE(155991)), undefined, t242542, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t242544 = ({ const Value t242543 = self; invoke(t242543, NM(147), SITE(155992), nullptr, uint32_t(0)); }); ({ const Value t242545[] = {Value(function(w17048, "", 1, {}, 2))}; invoke(t242544, NM(2596), SITE(155993), t242545, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t242548 = false; Value t242547; try {
(void)(co_await Wait{({ const Value t242549 = self; invoke(t242549, NM(92), SITE(155994), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t242550(({ const Value t242551 = self; invoke(t242551, NM(387), SITE(155995), nullptr, uint32_t(0)); })); t242550.next();) { Value n3_96885 = t242550.now();
if (truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242553 = ({ const Value t242552[] = {n3_96885, n3_96885}; call(open11_96833, undefined, t242552, uint32_t(2)); }); ({ const Value t242554[] = {Value(function(w17049, "", 1, {n3_96885}, 2))}; invoke(t242553, NM(2596), SITE(155996), t242554, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t242555 = first3_96830->v; !truthy(t242555) ? t242555 : call(on13_96828, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t242556[] = {element(({ const Value t242557 = self; invoke(t242557, NM(387), SITE(155997), nullptr, uint32_t(0)); }), 0.0), TX(14130)}; call(open11_96833, undefined, t242556, uint32_t(2)); })});
}
if (truthy(({ const bool t242558 = !truthy(call(on13_96828, undefined, nullptr, uint32_t(0))); t242558 ? Value(t242558) : first3_96830->v; }))) {
co_return undefined;
}
(void)({ const bool t242559 = true; set(self, NM(1879), Value(t242559), SITE(155998)); t242559; });
(void)(co_await Wait{({ const Value t242561 = ({ const Value t242560 = self; invoke(t242560, NM(147), SITE(155999), nullptr, uint32_t(0)); }); ({ const Value t242562[] = {Value(function(w17050, "", 1, {}, 2))}; invoke(t242561, NM(2596), SITE(156000), t242562, uint32_t(1)); }); })});
Value lim9_96883 = add(({ Value t242563 = G.LIMIT_4456; element(t242563, get(get(self, NM(179), SITE(156001)), NM(1041), SITE(156002))); }), Value(0.001)); Value news_96884 = Value(function(w17051, "news", 1, {lim9_96883, self}, 2));
for (Walk t242564(({ const Value t242565 = self; invoke(t242565, NM(387), SITE(156003), nullptr, uint32_t(0)); })); t242564.next();) { Value w_96894 = t242564.now();
{
Value l_96895 = ({ const Value t242574 = ({ const Value t242572 = ({ const Value t242570 = ({ const Value t242568 = ({ const Value t242566 = more7_96831; ({ const Value t242567[] = {Value(function(w17053, "", 1, {w_96894}, 2))}; invoke(t242566, NM(52), SITE(156004), t242567, uint32_t(1)); }); }); ({ const Value t242569[] = {Value(function(w17054, "", 1, {news_96884}, 2))}; invoke(t242568, NM(16), SITE(156005), t242569, uint32_t(1)); }); }); ({ const Value t242571[] = {Value(function(w17055, "", 1, {}, 2))}; invoke(t242570, NM(52), SITE(156006), t242571, uint32_t(1)); }); }); ({ const Value t242573[] = {Value(function(w17056, "", 1, {self}, 2))}; invoke(t242572, NM(16), SITE(156007), t242573, uint32_t(1)); }); }); ({ const Value t242575[] = {Value(function(w17057, "", 2, {}, 2))}; invoke(t242574, NM(67), SITE(156008), t242575, uint32_t(1)); }); });
double left_96896 = ({ double t242577 = G.HOLD2_4459; (t242577 / num(lengthOf(({ const Value t242576 = self; invoke(t242576, NM(387), SITE(156009), nullptr, uint32_t(0)); }), SITE(156010)))); }); Value one8_96897 = Value(0.0);
for (Walk t242578(l_96895); t242578.next();) { const Value t242579 = listOf(t242578.now()); Value q2_96905 = element(t242579, 0.0);
{
if (!truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t242580 = element(q2_96905, 4.0); !truthy(t242580) ? t242580 : one8_96897; }))) {
continue;
}
Value sec7_96906 = ({ const Value t242581 = element(q2_96905, 2.0); ({ const Value t242582[] = {Value(function(w17058, "", 2, {}, 2)), Value(0.0)}; invoke(t242581, NM(498), SITE(156011), t242582, uint32_t(2)); }); });
if (less(sec7_96906, Value(left_96896), 1)) {
continue;
}
(void)(left_96896 = (left_96896 - num(sec7_96906)));
(void)({ Value t242583 = one8_96897; if (!truthy(t242583)) { t242583 = element(q2_96905, 4.0); one8_96897 = t242583; } t242583; });
(void)(co_await Wait{({ Arr* t242584 = array(1); spread(t242584, ({ const Value t242585 = q2_96905; ({ const Value t242586[] = {Value(0.0), Value(4.0)}; invoke(t242585, NM(211), SITE(156012), t242586, uint32_t(2)); }); })); const Value t242584r = call(take3_96832, undefined, t242584->a, uint32_t(t242584->n)); keep(t242584); t242584r; })});
}
}
}
}
}
 catch (Thrown& t242546) { t242548 = true; t242547 = t242546.v; } if (t242548) { Value e_96909 = t242547;
(void)({ const Value t242587 = global(NM(2281), SITE(156013)); ({ const Value t242588[] = {TX(14131), e_96909}; invoke(t242587, NM(36), SITE(156014), t242588, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146487
Value w17097(const Call& c) { (void)c;     Value c2_97001 = c[0]; 
return (equal(Value(kindOf(c2_97001)), TX(1754)) ? c2_97001 : get(c2_97001, NM(49), SITE(156310)));
}
// rolls 146676
Value w17129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_97081 = ({ Value t243235 = G.ART_1315; element(t243235, get(self, NM(110), SITE(156482))); }); Value ax2_97082 = get(A3_97081, NM(583), SITE(156483)); Value d_97083 = get(get(self, NM(1989), SITE(156484)), NM(1848), SITE(156485));
if (equal(get(get(self, NM(1989), SITE(156486)), NM(56), SITE(156487)), TX(8798))) {
return Value(array());
}
return ({ const Value t243236 = ax2_97082; ({ const Value t243237[] = {Value(function(w17130, "", 2, {d_97083, ax2_97082}, 2))}; invoke(t243236, NM(52), SITE(156488), t243237, uint32_t(1)); }); });
}
// function 146708
Value w17132(const Call& c) { (void)c;     Value q2_97099 = c[0]; 
return q2_97099;
}
// function 147483
Value w17180(const Call& c) { (void)c;   const Value x_97404 = c.fn->held_()[0]; const Value a3_97434 = c.fn->held_()[1]; const double y2_97435 = num(c.fn->held_()[2]); const Value k_97406 = c.fn->held_()[3]; const double shake_97413 = num(c.fn->held_()[4]);   
(void)({ const Value t244321 = x_97404; invoke(t244321, NM(159), SITE(157423), nullptr, uint32_t(0)); });
(void)({ const Value t244322 = x_97404; ({ const Value t244323[] = {a3_97434, Value((y2_97435 - (0.12 * num(k_97406))))}; invoke(t244322, NM(166), SITE(157424), t244323, uint32_t(2)); }); });
(void)({ const Value t244324 = x_97404; ({ const Value t244325[] = {add(a3_97434, Value(shake_97413)), Value((-9.0))}; invoke(t244324, NM(165), SITE(157425), t244325, uint32_t(2)); }); });
return undefined;
}
// fresh 149208
Value w17356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246929 = Value(object()); set(self, NM(2039), t246929, SITE(159734)); t246929; });
return undefined;
}
// steer 149580
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98524 = c[0]; 
if (truthy(get(self, NM(2403), SITE(160283)))) {
(void)(side7_98524 = Value((-num(side7_98524))));
}
if (truthy(({ const bool t247362 = !truthy(get(self, NM(119), SITE(160284))); t247362 ? Value(t247362) : get(self, NM(2823), SITE(160285)); }))) {
return Value(false);
}
Value T4_98525 = get(({ const Value t247363[] = {get(self, NM(119), SITE(160286))}; call(G.liveOf_1740, undefined, t247363, uint32_t(1)); }), NM(586), SITE(160287)); Value H6_98526 = get(T4_98525, NM(552), SITE(160288)); Value D9_98527 = get(self, NM(883), SITE(160289)); Value hand7_98528 = ({ const Value t247366 = get(H6_98526, NM(101), SITE(160290)); !truthy(t247366) ? t247366 : ({ const Value t247365 = ({ const Value t247364 = get(self, NM(1701), SITE(160291)); !truthy(t247364) ? t247364 : get(self, NM(1475), SITE(160292)); }); truthy(t247365) ? t247365 : get(T4_98525, NM(1735), SITE(160293)); }); }); Value over21_98529 = (truthy(hand7_98528) ? Value(less(get(H6_98526, NM(519), SITE(160294)), Value(0.5), 1)) : ({ const Value t247367 = self; invoke(t247367, NM(1278), SITE(160295), nullptr, uint32_t(0)); }));
Value q2_98530 = ({ const Value t247368[] = {D9_98527, side7_98524, over21_98529, hand7_98528}; call(G.wish_4497, undefined, t247368, uint32_t(4)); });
if (!equal(q2_98530, null)) {
{
if (truthy(q2_98530)) {
(void)({ const bool t247369 = true; set(self, NM(2379), Value(t247369), SITE(160296)); t247369; });
}
return q2_98530;
}
}
return ({ const Value t247370 = T4_98525; ({ const Value t247371[] = {side7_98524}; invoke(t247370, NM(517), SITE(160297), t247371, uint32_t(1)); }); });
}
// guide 149834
Value w17418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_98616 = c[0]; 
if (equal(({ const Value t247796 = ({ Value t247793; t247793 = ({ const Value t247795 = get(({ const Value t247794 = get(self, NM(3526), SITE(160809)); invoke(t247794, NM(3809), SITE(160810), nullptr, uint32_t(0)); }), NM(2327), SITE(160811)); if (t247795.none()) goto L247792; get(t247795, NM(79), SITE(160812)); }); L247792: t247793; }); !t247796.none() ? t247796 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_98617 = !truthy(({ Value t247798; t247798 = ({ const Value t247799 = get(self, NM(3812), SITE(160813)); if (t247799.none()) goto L247797; get(t247799, NM(1735), SITE(160814)); }); L247797: t247798; })); Value D9_98618 = get(self, NM(883), SITE(160815)); Value f3_98619 = get(self, NM(441), SITE(160816)); Value n3_98620 = get(self, NM(79), SITE(160817)); Value fresh4_98621 = ({ const Value t247802 = n3_98620; !truthy(t247802) ? t247802 : Value(({ double t247801 = ({ Value t247800 = get(self, NM(123), SITE(160818)); (num(t247800) - num(get(n3_98620, NM(122), SITE(160819)))); }); less(Value(t247801), get(n3_98620, NM(151), SITE(160820)), 0); })); }); Value booked_98622 = ({ const Value t247804 = ({ const Value t247803 = get(D9_98618, NM(363), SITE(160821)); !truthy(t247803) ? t247803 : Value(!truthy(get(D9_98618, NM(431), SITE(160822)))); }); !truthy(t247804) ? t247804 : Value(!equal(get(f3_98619, NM(520), SITE(160823)), TX(13968))); }); bool rest5_98623 = equal(({ Value t247806; t247806 = ({ const Value t247807 = get(f3_98619, NM(522), SITE(160824)); if (t247807.none()) goto L247805; get(t247807, NM(56), SITE(160825)); }); L247805: t247806; }), TX(41)); Value key7_98624 = (rest5_98623 ? TX(14234) : TX(14235));
Value k_98626 = (truthy(booked_98622) ? TX(14236) : (truthy(({ const Value t247808 = fresh4_98621; !truthy(t247808) ? t247808 : Value(!equal(get(n3_98620, NM(135), SITE(160827)), TX(2415))); })) ? get(n3_98620, NM(135), SITE(160826)) : TX(2)));
if (!truthy(k_98626)) {
return null;
}
Value next3_98627 = (equal(k_98626, TX(203)) ? ({ const Value t247809 = get(self, NM(119), SITE(160828)); ({ const Value t247810[] = {get(self, NM(1755), SITE(160829)), TX(40)}; invoke(t247809, NM(398), SITE(160830), t247810, uint32_t(2)); }); }) : (equal(k_98626, TX(14233)) ? ({ const Value t247811 = get(self, NM(119), SITE(160831)); ({ const Value t247812[] = {add(get(n3_98620, NM(100), SITE(160832)), Value(1.0)), get(n3_98620, NM(56), SITE(160833))}; invoke(t247811, NM(398), SITE(160834), t247812, uint32_t(2)); }); }) : null));
if (equal(k_98626, TX(14233))) {
return f17419(glue({TX(14237), (truthy(next3_98627) ? glue({TX(14238), ({ const Value t247813[] = {Value(({ double t247815 = ({ Value t247814 = get(next3_98627, NM(77), SITE(160835)); (num(t247814) - num(get(G.STOP_674, NM(100), SITE(160836)))); }); (t247815 - num(get(self, NM(1755), SITE(160837)))); }))}; call(far7_98616, undefined, t247813, uint32_t(1)); }), TX(14239)}) : TX(14240))}), TX(4967), undefined, rest5_98623, n3_98620);
}
if (truthy(({ const Value t247817 = ({ const Value t247816 = booked_98622; !truthy(t247816) ? t247816 : fresh4_98621; }); !truthy(t247817) ? t247817 : Value(equal(get(n3_98620, NM(135), SITE(160838)), TX(2415))); }))) {
return f17419(glue({TX(14241), key7_98624, TX(14242)}), TX(2786), undefined, rest5_98623, n3_98620);
}
if (equal(k_98626, TX(14236))) {
return f17419(glue({TX(14243), ({ const Value t247818[] = {get(f3_98619, NM(3787), SITE(160839))}; call(far7_98616, undefined, t247818, uint32_t(1)); }), (truthy(({ Value t247820; t247820 = ({ const Value t247821 = get(self, NM(3816), SITE(160840)); if (t247821.none()) goto L247819; get(t247821, NM(97), SITE(160841)); }); L247819: t247820; })) ? TX(14244) : TX(2))}), TX(2786), undefined, rest5_98623, n3_98620);
}
return (equal(k_98626, TX(1422)) ? f17419(glue({TX(14245), (auto3_98617 ? (rest5_98623 ? TX(14246) : TX(14247)) : (rest5_98623 ? TX(14248) : TX(14249)))}), TX(2786), Value(false), rest5_98623, n3_98620) : (equal(k_98626, TX(3235)) ? f17419(TX(14250), TX(2), undefined, rest5_98623, n3_98620) : f17419(glue({TX(14251), (truthy(next3_98627) ? glue({TX(14252), ({ const Value t247822[] = {Value(({ Value t247823 = get(next3_98627, NM(77), SITE(160842)); (num(t247823) - num(get(self, NM(1755), SITE(160843)))); }))}; call(far7_98616, undefined, t247822, uint32_t(1)); })}) : TX(14253))}), TX(2), undefined, rest5_98623, n3_98620)));
}
// constructor 150321
Value w17476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_98908 = c[0]; Value may_98909 = c[1]; 
(void)({ const Value t248653 = steer2_98908; set(self, NM(2384), t248653, SITE(161844)); t248653; });
(void)({ const Value t248654 = may_98909; set(self, NM(1598), t248654, SITE(161845)); t248654; });
(void)({ const Value t248655 = TX(2); set(self, NM(520), t248655, SITE(161846)); t248655; });
(void)({ const bool t248656 = false; set(self, NM(101), Value(t248656), SITE(161847)); t248656; });
(void)({ const Value t248657 = self; invoke(t248657, NM(3080), SITE(161848), nullptr, uint32_t(0)); });
(void)({ const Value t248658 = Value(function(w17477, "", 0, {self}, 2)); set(self, NM(3834), t248658, SITE(161849)); t248658; });
(void)({ const Value t248659 = Value(function(w17478, "", 1, {self}, 2)); set(self, NM(1969), t248659, SITE(161850)); t248659; });
return self;
}
// constructor 150797
Value w17532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_99062 = c[0]; 
(void)({ const Value t249205 = pad3_99062; set(self, NM(739), t249205, SITE(162305)); t249205; });
(void)({ const double t249206 = 1.0; set(self, NM(1394), Value(t249206), SITE(162306)); t249206; });
(void)({ const Value t249207 = Value(array()); set(self, NM(2779), t249207, SITE(162307)); t249207; });
(void)({ const double t249208 = 0.0; set(self, NM(830), Value(t249208), SITE(162308)); t249208; });
(void)({ const double t249210 = ({ const double t249209 = 0.0; set(self, NM(4), Value(t249209), SITE(162309)); t249209; }); set(self, NM(77), Value(t249210), SITE(162310)); t249210; });
(void)({ const Value t249211 = listed({Value(0.0), Value(0.0)}); set(self, NM(2084), t249211, SITE(162311)); t249211; });
(void)({ const Value t249212 = null; set(self, NM(35), t249212, SITE(162312)); t249212; });
(void)({ const double t249213 = 0.0; set(self, NM(151), Value(t249213), SITE(162313)); t249213; });
(void)({ const double t249214 = 0.0; set(self, NM(135), Value(t249214), SITE(162314)); t249214; });
return self;
}
// signed 151538
Value w17556(const Call& c) { (void)c;     Value x_99123 = c[0]; 
return Value(equal(get(get(x_99123, NM(217), SITE(162451)), NM(1994), SITE(162452)), TX(1229)));
}
// tease 151670
Value w17595(const Call& c) { (void)c;      
return TX(14499);
}
// ask 151922
Value w17671(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13724), TX(14828), TX(14829)}), listed({TX(8784), TX(14830), TX(14831)})})});
}
// ask 152141
Value w17735(const Call& c) { (void)c;     Value x_99285 = c[0]; 
return listed({TX(15066), listed({listed({TX(15067), TX(15068), TX(15069)}), listed({TX(3231), TX(15070), TX(15071)})})});
}
// odoCurve 152972
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value i_99507 = c[0]; Value km_99508 = c[1]; 
Value c2_99509 = element(G.CARS4_4615, i_99507); double f3_99510 = (less(get(c2_99509, NM(395), SITE(162918)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_99510 + ((1.0 - f3_99510) * std::exp(({ double t249739 = (-num(km_99508)); (t249739 / num(({ const Value t249738 = ({ Value t249737 = made(SHAPE(2460), {Value(900000.0), Value(40000.0)}); element(t249737, get(c2_99509, NM(56), SITE(162919))); }); truthy(t249738) ? t249738 : Value(100000.0); }))); })))));
}
// sellerOf 153431
Value w17998(const Call& c) { Globals& G = *now_; (void)c;     Value line8_99686 = c[0]; 
return ({ const Value t250093 = ({ Value t250086; t250086 = ({ const Value t250092 = ({ const Value t250090 = ({ const Value t250089 = ({ const Value t250087 = global(NM(50), SITE(163160)); ({ const Value t250088[] = {G.SELLER_4771}; invoke(t250087, NM(1296), SITE(163161), t250088, uint32_t(1)); }); }); invoke(t250089, NM(637), SITE(163162), nullptr, uint32_t(0)); }); ({ const Value t250091[] = {Value(function(w17999, "", 1, {line8_99686}, 2))}; invoke(t250090, NM(355), SITE(163163), t250091, uint32_t(1)); }); }); if (t250092.none()) goto L250085; element(t250092, 1.0); }); L250085: t250086; }); !t250093.none() ? t250093 : Value(2.0); });
}
// text 153608
Value w18047(const Call& c) { (void)c;      
return TX(15405);
}
// function 153617
Value w18078(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99759 = c.fn->held_()[0];  Value c2_99760 = c[0]; 
return ({ const Value t250215 = ({ const Value t250212[] = {s2_99759, c2_99760}; call(G.fit_4783, undefined, t250212, uint32_t(2)); }); !truthy(t250215) ? t250215 : ({ const Value t250213 = get(c2_99760, NM(1912), SITE(163275)); ({ const Value t250214[] = {Value(function(w18079, "", 1, {}, 2))}; invoke(t250213, NM(55), SITE(163276), t250214, uint32_t(1)); }); }); });
}
// function 154252
Value w18172(const Call& c) { (void)c;   const Value c2_99992 = c.fn->held_()[0];  Value g_99996 = c[0]; 
return Value(({ Value t251259 = get(g_99996, NM(930), SITE(164029)); !equal(t251259, get(c2_99992, NM(49), SITE(164030))); }));
}
// finalName 154536
Value w18205(const Call& c) { Globals& G = *now_; (void)c;     Value i_100077 = c[0]; Value f3_100078 = c[1]; 
Value w_100079 = (truthy(({ const Value t251464[] = {i_100077}; call(G.bikey_4629, undefined, t251464, uint32_t(1)); })) ? (equal(({ const Value t251463[] = {i_100077}; call(G.bodyOf_89, undefined, t251463, uint32_t(1)); }), Value(12.0)) ? TX(15643) : TX(15644)) : TX(2));
return (truthy(w_100079) ? element(made(SHAPE(2479), {add(TX(15645), w_100079), add(TX(15646), w_100079), add(TX(15647), w_100079)}), f3_100078) : element(made(SHAPE(2479), {TX(15648), TX(15649), TX(15650)}), f3_100078));
}
// weekText 154550
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100089 = c[0]; 
return ({ const Value t251479 = ({ const Value t251478[] = {s2_100089}; call(G.weekSum_4803, undefined, t251478, uint32_t(1)); }); ({ const Value t251480[] = {Value(function(w18211, "", 1, {s2_100089}, 2))}; invoke(t251479, NM(16), SITE(164238), t251480, uint32_t(1)); }); });
}
// function 155779
Value w18336(const Call& c) { Globals& G = *now_; (void)c;     const Value t252445 = listOf(c[0]); Value n3_100357 = element(t252445, 0.0); Value v_100358 = element(t252445, 1.0); 
return listed({({ const Value t252446[] = {n3_100357}; call(G.cap3_4678, undefined, t252446, uint32_t(1)); }), ({ const Value t252447[] = {v_100358}; call(G.money_4604, undefined, t252447, uint32_t(1)); })});
}
// plan 156922
Value w18552(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6845;
}
// drawing 157393
Value w18603(const Call& c) { (void)c;     Value p_100972 = c[0]; Value t254384 = c[1]; if (t254384.undef()) t254384 = Value(0.0); Value askew_100973 = t254384; 
return ({ const Value t254385 = p_100972; ({ const Value t254386[] = {Value(0.21), Value(0.3), Value(function(w18604, "", 1, {}, 2)), askew_100973}; invoke(t254385, NM(431), SITE(167367), t254386, uint32_t(4)); }); });
}
// blow2 157445
Value w18611(const Call& c) { (void)c;     Value t_100993 = c[0]; Value hits2_100994 = c[1]; Value a2_100995 = c[2]; 
return Value((num(a2_100995) * num(({ const Value t254417 = global(NM(14), SITE(167378)); ({ Arr* t254418 = array(2); t254418->push(Value(1.0)); spread(t254418, ({ const Value t254419 = hits2_100994; ({ const Value t254420[] = {Value(function(w18612, "", 1, {t_100993}, 2))}; invoke(t254419, NM(16), SITE(167379), t254420, uint32_t(1)); }); })); const Value t254418r = invoke(t254417, NM(287), SITE(167380), t254418->a, uint32_t(t254418->n)); keep(t254418); t254418r; }); }))));
}
// covered 157815
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value p_101101 = c[0]; Value t254682 = c[1]; if (t254682.undef()) t254682 = Value(object()); Value s2_101102 = t254682; 
(void)({ const Value t254683 = p_101101; ({ const Value t254684[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t254683, NM(315), SITE(167543), t254684, uint32_t(3)); }); });
for (Walk t254685(listed({Value(0.24), Value(0.92)})); t254685.next();) { Value a2_101103 = t254685.now();
{
(void)({ const Value t254686 = p_101101; ({ const Value t254687[] = {listed({listed({a2_101103, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4068), Value(0.05)}; invoke(t254686, NM(255), SITE(167544), t254687, uint32_t(3)); }); });
(void)({ const Value t254688 = p_101101; ({ const Value t254689[] = {a2_101103, Value(0.04), Value(0.04), G.IRON_4965}; invoke(t254688, NM(112), SITE(167545), t254689, uint32_t(4)); }); });
}
}
if (truthy(get(s2_101102, NM(276), SITE(167546)))) {
{
(void)({ const Value t254690 = p_101101; ({ const Value t254691[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4068), Value(0.07)}; invoke(t254690, NM(255), SITE(167547), t254691, uint32_t(3)); }); });
(void)({ const Value t254692 = p_101101; ({ const Value t254693[] = {Value(0.58), Value(0.92), Value(function(w18685, "", 1, {}, 2))}; invoke(t254692, NM(431), SITE(167548), t254693, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t254694 = p_101101; ({ const Value t254695[] = {TX(16283), ({ const Value t254696 = p_101101; ({ const Value t254697[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16284)}), listed({Value(0.5), G.SHEET2_4964}), listed({Value(1.0), TX(6122)})}; invoke(t254696, NM(236), SITE(167549), t254697, uint32_t(7)); }); })}; invoke(t254694, NM(217), SITE(167550), t254695, uint32_t(2)); }); });
(void)({ const Value t254698[] = {p_101101, listed({TX(16285), TX(16286), TX(16287), TX(16288), TX(16289)})}; call(G.folds_4974, undefined, t254698, uint32_t(2)); });
(void)({ const Value t254699 = p_101101; ({ const Value t254700[] = {Value(0.58), Value(0.9), Value(function(w18686, "", 1, {}, 2)), Value(0.03)}; invoke(t254699, NM(431), SITE(167551), t254700, uint32_t(4)); }); });
return undefined;
}
// function 158250
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101195 = c[0]; 
Value d_101196 = ({ const Value t254939[] = {({ const Value t254940 = get(get(c2_101195, NM(77), SITE(167680)), NM(102), SITE(167681)); !t254940.none() ? t254940 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t254939, uint32_t(1)); });
if (truthy(({ const bool t254941 = less(d_101196, Value(0.5), 0); t254941 ? Value(t254941) : get(get(c2_101195, NM(77), SITE(167682)), NM(488), SITE(167683)); }))) {
return undefined;
}
Value x_101197 = get(c2_101195, NM(7), SITE(167684)); Value w_101198 = get(get(get(c2_101195, NM(633), SITE(167685)), NM(53), SITE(167686)), NM(3928), SITE(167687)); Value a2_101199 = ({ const Value t254942 = c2_101195; ({ const Value t254943[] = {add(get(w_101198, NM(7), SITE(167688)), Value(0.1))}; invoke(t254942, NM(83), SITE(167689), t254943, uint32_t(1)); }); }); Value b_101200 = ({ const Value t254944 = c2_101195; ({ const Value t254945[] = {({ Value t254946 = get(w_101198, NM(7), SITE(167690)); add(t254946, get(w_101198, NM(4), SITE(167691))); })}; invoke(t254944, NM(83), SITE(167692), t254945, uint32_t(1)); }); }); double Y_101201 = ({ Value t254949 = get(get(c2_101195, NM(2206), SITE(167693)), NM(88), SITE(167694)); (num(t254949) - ({ Value t254948 = ({ Value t254947 = get(w_101198, NM(8), SITE(167695)); add(t254947, get(w_101198, NM(182), SITE(167696))); }); (num(t254948) * num(get(get(c2_101195, NM(2206), SITE(167697)), NM(135), SITE(167698)))); })); }); Value k_101202 = get(get(c2_101195, NM(2206), SITE(167699)), NM(135), SITE(167700));
(void)({ const Value t254950 = glue({TX(16344), Value((0.12 * num(d_101196))), TX(21)}); set(x_101197, NM(25), t254950, SITE(167701)); t254950; });
(void)({ const Value t254951 = x_101197; invoke(t254951, NM(159), SITE(167702), nullptr, uint32_t(0)); });
(void)({ const Value t254952 = x_101197; ({ const Value t254953[] = {a2_101199, Value(Y_101201)}; invoke(t254952, NM(166), SITE(167703), t254953, uint32_t(2)); }); });
(void)({ const Value t254954 = x_101197; ({ const Value t254955[] = {b_101200, Value(Y_101201)}; invoke(t254954, NM(165), SITE(167704), t254955, uint32_t(2)); }); });
(void)({ const Value t254956 = x_101197; ({ const Value t254957[] = {add(b_101200, Value((1.7 * num(k_101202)))), get(get(c2_101195, NM(2206), SITE(167705)), NM(8), SITE(167706))}; invoke(t254956, NM(165), SITE(167707), t254957, uint32_t(2)); }); });
(void)({ const Value t254958 = x_101197; ({ const Value t254959[] = {add(a2_101199, Value((1.2 * num(k_101202)))), get(get(c2_101195, NM(2206), SITE(167708)), NM(8), SITE(167709))}; invoke(t254958, NM(165), SITE(167710), t254959, uint32_t(2)); }); });
(void)({ const Value t254960 = x_101197; invoke(t254960, NM(164), SITE(167711), nullptr, uint32_t(0)); });
(void)({ const Value t254961 = x_101197; invoke(t254961, NM(161), SITE(167712), nullptr, uint32_t(0)); });
{ double n3_101203 = 0.0;
for (; (n3_101203 < 18.0); (n3_101203 = (n3_101203 + 1.0))) {
{
const Value t254964 = listOf(({ Value t254963 = get(c2_101195, NM(122), SITE(167713)); f59(t254963, Value(0.02), Value(n3_101203), Value(11.0)); })); Value u_101204 = element(t254964, 0.0); Value r_101205 = element(t254964, 1.0);
(void)({ const Value t254965 = glue({TX(16206), Value((0.6 * std::sin((num(u_101204) * M_PI)))), TX(21)}); set(x_101197, NM(25), t254965, SITE(167714)); t254965; });
(void)({ const Value t254966 = x_101197; ({ const Value t254967[] = {({ Value t254971 = ({ const Value t254968[] = {a2_101199, add(b_101200, Value((1.3 * num(k_101202)))), ({ const Value t254969[] = {Value(1.0)}; call(r_101205, undefined, t254969, uint32_t(1)); })}; call(G.mix22_4947, undefined, t254968, uint32_t(3)); }); add(t254971, Value(((std::sin(({ double t254970 = (num(get(c2_101195, NM(122), SITE(167715))) * 0.3); (t254970 + n3_101203); })) * 0.06) * num(k_101202)))); }), ({ const Value t254972[] = {Value(Y_101201), get(get(c2_101195, NM(2206), SITE(167716)), NM(8), SITE(167717)), u_101204}; call(G.mix22_4947, undefined, t254972, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t254966, NM(44), SITE(167718), t254967, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 158268
Value w18716(const Call& c) { (void)c;     Value c2_101206 = c[0]; 
return ({ const Value t254973 = c2_101206; ({ const Value t254974[] = {TX(3943), Value(function(w18717, "", 1, {c2_101206}, 2))}; invoke(t254973, NM(2212), SITE(167719), t254974, uint32_t(2)); }); });
}
// function 158356
Value w18744(const Call& c) { (void)c;     Value c2_101263 = c[0]; 
double u_101264 = (0.5 + (0.5 * std::sin((num(get(c2_101263, NM(122), SITE(167861))) * 0.23)))); Value q2_101265 = get(get(get(c2_101263, NM(633), SITE(167862)), NM(53), SITE(167863)), NM(2000), SITE(167864));
(void)({ const Value t255120 = get(c2_101263, NM(221), SITE(167865)); ({ const Value t255121[] = {({ const Value t255122 = c2_101263; ({ const Value t255123[] = {add(get(q2_101265, NM(7), SITE(167866)), Value(0.93))}; invoke(t255122, NM(83), SITE(167867), t255123, uint32_t(1)); }); }), Value(({ Value t255124 = get(get(c2_101263, NM(2206), SITE(167868)), NM(88), SITE(167869)); (num(t255124) - (2.95 * num(get(get(c2_101263, NM(2206), SITE(167870)), NM(135), SITE(167871))))); })), Value(function(w18745, "", 1, {Value(u_101264)}, 2))}; invoke(t255120, NM(53), SITE(167872), t255121, uint32_t(3)); }); });
return undefined;
}
// things 158759
Value w18863(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5032;
}
// function 159145
Value w18882(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101503 = c.fn->held_()[0];  Value p2_101506 = c[0]; 
return ({ const Value t255726[] = {p2_101506, made(SHAPE(570), {q2_101503})}; call(G.mug_1532, undefined, t255726, uint32_t(2)); });
}
// overall 159495
Value w18938(const Call& c) { (void)c;     Value p_101658 = c[0]; Value s2_101659 = c[1]; 
(void)({ const Value t256216 = p_101658; ({ const Value t256217[] = {Value(0.28), Value(1.06), Value(0.02), TX(1697)}; invoke(t256216, NM(112), SITE(168668), t256217, uint32_t(4)); }); });
Value c2_101660 = (equal(get(s2_101659, NM(641), SITE(168670)), Value(2.0)) ? TX(3909) : (truthy(get(s2_101659, NM(641), SITE(168669))) ? TX(16490) : TX(3833))); Value e_101661 = (equal(get(s2_101659, NM(641), SITE(168672)), Value(2.0)) ? TX(4177) : (truthy(get(s2_101659, NM(641), SITE(168671))) ? TX(1661) : TX(16491)));
(void)({ const Value t256218 = p_101658; ({ const Value t256219[] = {TX(16492), ({ const Value t256220 = p_101658; ({ const Value t256221[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16493)}), listed({Value(0.4), c2_101660}), listed({Value(1.0), TX(16494)})}; invoke(t256220, NM(236), SITE(168673), t256221, uint32_t(7)); }); })}; invoke(t256218, NM(217), SITE(168674), t256219, uint32_t(2)); }); });
(void)({ const Value t256222 = p_101658; ({ const Value t256223[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_101661, Value(0.01)}; invoke(t256222, NM(183), SITE(168675), t256223, uint32_t(3)); }); });
for (Walk t256224(listed({Value(0.12), Value(0.44)})); t256224.next();) { Value a2_101662 = t256224.now();
(void)({ const Value t256225 = p_101658; ({ const Value t256226[] = {listed({listed({a2_101662, Value(0.94)}), listed({Value((num(a2_101662) - (less(a2_101662, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_101661, Value(0.018)}; invoke(t256225, NM(183), SITE(168676), t256226, uint32_t(3)); }); });
}
if (equal(get(s2_101659, NM(641), SITE(168677)), Value(2.0))) {
(void)({ const Value t256227 = p_101658; ({ const Value t256228[] = {TX(16495), Value(0.19), Value(0.82), Value(0.045), e_101661}; invoke(t256227, NM(122), SITE(168678), t256228, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_101659, NM(641), SITE(168679)))) {
{
(void)({ const Value t256229 = p_101658; ({ const Value t256230[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2445), Value(0.0)}; invoke(t256229, NM(126), SITE(168680), t256230, uint32_t(6)); }); });
(void)({ const Value t256231 = p_101658; ({ const Value t256232[] = {TX(4445), Value(0.365), Value(0.762), Value(0.03), TX(3825)}; invoke(t256231, NM(122), SITE(168681), t256232, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at 160155
Value w19006(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101835 = c.fn->held_()[0]; const Value t0_101837 = c.fn->held_()[1];  Value t_101838 = c[0]; 
return made(SHAPE(2592), {({ const Value t256692 = w_101835; ({ const Value t256693[] = {t_101838}; invoke(t256692, NM(53), SITE(169046), t256693, uint32_t(1)); }); }), made(SHAPE(2603), {({ const Value t256694[] = {t_101838, add(t0_101837, Value(0.2)), add(t0_101837, Value(3.5))}; call(G.on5_5041, undefined, t256694, uint32_t(3)); })})});
}
// function 160764
Value w19112(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102133 = c.fn->held_()[0];   
Value g_102134 = get(({ Value t257583 = G.ART_1315; element(t257583, get(G16_102133, NM(110), SITE(169570))); }), NM(266), SITE(169571)); Value l_102135 = ({ const Value t257589 = ({ const Value t257588 = ({ const Value t257586 = (truthy(({ const Value t257584 = global(NM(154), SITE(169572)); ({ const Value t257585[] = {g_102134}; invoke(t257584, NM(1467), SITE(169573), t257585, uint32_t(1)); }); })) ? g_102134 : listed({g_102134})); ({ const Value t257587[] = {Value(function(w19113, "", 1, {}, 2))}; invoke(t257586, NM(16), SITE(169574), t257587, uint32_t(1)); }); }); invoke(t257588, NM(637), SITE(169575), nullptr, uint32_t(0)); }); ({ const Value t257590[] = {Value(function(w19116, "", 1, {G16_102133}, 2))}; invoke(t257589, NM(52), SITE(169576), t257590, uint32_t(1)); }); });
if ((!equal(get(G16_102133, NM(56), SITE(169577)), TX(2525)) || !truthy(lengthOf(l_102135, SITE(169578))))) {
return listed({Value((num(get(get(G16_102133, NM(359), SITE(169579)), NM(7), SITE(169580))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_102136 = ({ const Value t257591 = l_102135; ({ const Value t257592[] = {Value(function(w19117, "", 2, {}, 2))}; invoke(t257591, NM(498), SITE(169581), t257592, uint32_t(1)); }); }); double top2_102137 = num(({ const Value t257593 = global(NM(14), SITE(169582)); ({ Arr* t257594 = array(1); spread(t257594, ({ const Value t257595 = l_102135; ({ const Value t257596[] = {Value(function(w19118, "", 1, {}, 2))}; invoke(t257595, NM(16), SITE(169583), t257596, uint32_t(1)); }); })); const Value t257594r = invoke(t257593, NM(288), SITE(169584), t257594->a, uint32_t(t257594->n)); keep(t257594); t257594r; }); })); Value head6_102138 = ({ const Value t257599 = ({ const Value t257597 = l_102135; ({ const Value t257598[] = {Value(function(w19119, "", 1, {Value(top2_102137)}, 2))}; invoke(t257597, NM(52), SITE(169585), t257598, uint32_t(1)); }); }); ({ const Value t257600[] = {Value(function(w19120, "", 2, {}, 2))}; invoke(t257599, NM(498), SITE(169586), t257600, uint32_t(1)); }); }); double a2_102139 = ({ double t257603 = ({ Value t257601 = element(head6_102138, 1.0); (num(t257601) - num(element(foot8_102136, 1.0))); }); std::atan2(t257603, ({ Value t257602 = element(foot8_102136, 0.0); (num(t257602) - num(element(head6_102138, 0.0))); })); });
return listed({Value((num(element(foot8_102136, 0.0)) - 0.06)), add(element(foot8_102136, 1.0), Value(0.13)), Value(a2_102139)});
}
// function 160767
Value w19118(const Call& c) { (void)c;     Value q2_102146 = c[0]; 
return element(q2_102146, 1.0);
}
// function 160767
Value w19120(const Call& c) { (void)c;     Value a3_102148 = c[0]; Value b_102149 = c[1]; 
return (({ Value t257613 = element(b_102149, 0.0); less(t257613, element(a3_102148, 0.0), 1); }) ? b_102149 : a3_102148);
}
// function 161397
Value w19178(const Call& c) { Globals& G = *now_; (void)c;   const Value col_102278 = c.fn->held_()[0]; const Value q2_102277 = c.fn->held_()[1]; const Value down5_102279 = c.fn->held_()[2];  Value x_102280 = c[0]; Value V3_102281 = c[1]; Value X_102282 = c[2]; 
Value k_102283 = get(V3_102281, NM(135), SITE(169721)); Value c2_102284 = ({ const Value t257849[] = {col_102278}; call(G.rgb9_5138, undefined, t257849, uint32_t(1)); }); Value gx_102285 = ({ const Value t257850[] = {Value(({ Value t257851 = get(q2_102277, NM(7), SITE(169722)); (num(t257851) - G.GAP4_5136); }))}; call(X_102282, undefined, t257850, uint32_t(1)); }); double y_102286 = ({ Value t257852 = get(V3_102281, NM(8), SITE(169723)); (num(t257852) - (num(get(q2_102277, NM(8), SITE(169724))) * num(k_102283))); }); Value tx_102287 = ({ const Value t257853[] = {get(q2_102277, NM(7), SITE(169725))}; call(X_102282, undefined, t257853, uint32_t(1)); }); double h4_102288 = ((G.FAN_5137 / 2.0) * num(k_102283)); Value g_102289 = ({ const Value t257854 = x_102280; ({ const Value t257855[] = {gx_102285, Value(0.0), tx_102287, Value(0.0)}; invoke(t257854, NM(265), SITE(169726), t257855, uint32_t(4)); }); });
(void)({ const Value t257856 = g_102289; ({ const Value t257857[] = {Value(0.0), f19179(0.9, c2_102284)}; invoke(t257856, NM(43), SITE(169727), t257857, uint32_t(2)); }); });
(void)({ const Value t257858 = g_102289; ({ const Value t257859[] = {Value(0.25), f19179(0.42, c2_102284)}; invoke(t257858, NM(43), SITE(169728), t257859, uint32_t(2)); }); });
(void)({ const Value t257860 = g_102289; ({ const Value t257861[] = {Value(1.0), f19179(0.1, c2_102284)}; invoke(t257860, NM(43), SITE(169729), t257861, uint32_t(2)); }); });
(void)({ const Value t257862 = g_102289; set(x_102280, NM(25), t257862, SITE(169730)); t257862; });
(void)({ const Value t257863 = x_102280; invoke(t257863, NM(159), SITE(169731), nullptr, uint32_t(0)); });
(void)({ const Value t257864 = x_102280; ({ const Value t257865[] = {gx_102285, Value((y_102286 - (0.008 * num(k_102283))))}; invoke(t257864, NM(166), SITE(169732), t257865, uint32_t(2)); }); });
(void)({ const Value t257866 = x_102280; ({ const Value t257867[] = {tx_102287, Value((y_102286 - h4_102288))}; invoke(t257866, NM(165), SITE(169733), t257867, uint32_t(2)); }); });
(void)({ const Value t257868 = x_102280; ({ const Value t257869[] = {add(tx_102287, Value((0.035 * num(k_102283)))), Value(y_102286), tx_102287, Value((y_102286 + h4_102288))}; invoke(t257868, NM(212), SITE(169734), t257869, uint32_t(4)); }); });
(void)({ const Value t257870 = x_102280; ({ const Value t257871[] = {gx_102285, Value((y_102286 + (0.008 * num(k_102283))))}; invoke(t257870, NM(165), SITE(169735), t257871, uint32_t(2)); }); });
(void)({ const Value t257872 = x_102280; invoke(t257872, NM(164), SITE(169736), nullptr, uint32_t(0)); });
(void)({ const Value t257873 = x_102280; invoke(t257873, NM(161), SITE(169737), nullptr, uint32_t(0)); });
{ double n3_102292 = 0.0;
for (; (n3_102292 < 7.0); (n3_102292 = (n3_102292 + 1.0))) {
{
Value u_102293 = ({ Value t257875 = get(q2_102277, NM(122), SITE(169738)); f58(t257875, 1.5, n3_102292, Value(7.0), undefined); }); double r_102294 = ((0.06 + (0.2 * num(u_102293))) * num(k_102283)); double s2_102295 = std::sin((n3_102292 * 2.7));
(void)({ Value t257876 = add(tx_102287, Value((((0.02 - (num(u_102293) * 0.34)) + (0.1 * s2_102295)) * num(k_102283)))); double t257877 = (y_102286 + (((s2_102295 * 0.16) + (truthy(down5_102279) ? (num(u_102293) * num(add(get(q2_102277, NM(8), SITE(169739)), Value(0.1)))) : ((-num(u_102293)) * 0.18))) * num(k_102283))); f1760(x_102280, t257876, Value(t257877), Value(r_102294), Value(r_102294), c2_102284, Value((0.24 * (1.0 - num(u_102293))))); });
}
} }
return undefined;
}
// function 162652
Value w19339(const Call& c) { (void)c;      
return Value(1.0);
}
// load 163116
static Sleeper g19383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_102810 = c[0]; Value room8_102811 = c[1]; Value only2_102812 = c[2]; 
Box* miss_102821 = box();
Value get_102813 = Value(function(w19384, "get", 2, {}, 2)); Value I2_102814 = ({ const Value t259125 = self; Value t259124 = get(t259125, NM(3965), SITE(170795)); if (!truthy(t259124)) { t259124 = get((co_await Wait{({ const Value t259126[] = {add(get(self, NM(3964), SITE(170797)), TX(16723)), TX(16724)}; call(get_102813, undefined, t259126, uint32_t(2)); })}), NM(3577), SITE(170798)); set(t259125, NM(3965), t259124, SITE(170796)); } t259124; }); Value mine5_102816 = (truthy(only2_102812) ? ({ const Value t259128 = ({ Arr* t259127 = array(1); spread(t259127, only2_102812); Value{t259127}; }); ({ const Value t259129[] = {Value(function(w19387, "", 1, {I2_102814}, 2))}; invoke(t259128, NM(472), SITE(170799), t259129, uint32_t(1)); }); }) : ({ const Value t259130 = global(NM(50), SITE(170800)); ({ const Value t259131[] = {I2_102814}; invoke(t259130, NM(442), SITE(170801), t259131, uint32_t(1)); }); })); Value s2_102817 = get(self, NM(121), SITE(170802)); Value new__102818 = Value(function(w19388, "new_", 1, {self}, 2));
Value l_102819 = ({ const Value t259133 = ({ const Value t259132[] = {mine5_102816}; call(new__102818, undefined, t259132, uint32_t(1)); }); ({ const Value t259134[] = {Value(function(w19390, "", 2, {I2_102814}, 2))}; invoke(t259133, NM(67), SITE(170803), t259134, uint32_t(1)); }); }); Value put6_102820 = Value(function(w19391, "put6", 2, {c2_102810, Value(reinterpret_cast<uint64_t>(miss_102821), 0), self}, 2));
miss_102821->v = Value(0.0);
Value some2_102822 = Value(function(w19392, "some2", 0, {l_102819, c2_102810, get_102813, put6_102820, Value(reinterpret_cast<uint64_t>(miss_102821), 0), self}, 2));
(void)(co_await Wait{({ const Value t259135 = global(NM(2949), SITE(170804)); ({ const Value t259136[] = {listed({call(some2_102822, undefined, nullptr, uint32_t(0)), call(some2_102822, undefined, nullptr, uint32_t(0)), call(some2_102822, undefined, nullptr, uint32_t(0))})}; invoke(t259135, NM(270), SITE(170805), t259136, uint32_t(1)); }); })});
Value theirs_102823 = ({ const Value t259139 = (truthy(only2_102812) ? ({ Arr* t259137 = array(1); spread(t259137, only2_102812); Value{t259137}; }) : ({ const Value t259138 = element(G.NEEDS_5205, room8_102811); truthy(t259138) ? t259138 : Value(array()); })); ({ const Value t259140[] = {Value(function(w19393, "", 1, {I2_102814}, 2))}; invoke(t259139, NM(52), SITE(170806), t259140, uint32_t(1)); }); });
if (truthy(({ const Value t259142 = ({ const Value t259141 = lengthOf(theirs_102823, SITE(170807)); !truthy(t259141) ? t259141 : Value(!truthy(get(s2_102817, NM(1879), SITE(170808)))); }); !truthy(t259142) ? t259142 : get(s2_102817, NM(570), SITE(170809)); }))) {
(void)(co_await Wait{({ const Value t259143 = s2_102817; ({ const Value t259144[] = {({ const Value t259145 = get(s2_102817, NM(78), SITE(170810)); !t259145.none() ? t259145 : TX(35); })}; invoke(t259143, NM(570), SITE(170811), t259144, uint32_t(1)); }); })});
}
for (Walk t259146(({ const Value t259147[] = {({ const Value t259148 = theirs_102823; ({ const Value t259149[] = {Value(function(w19394, "", 1, {s2_102817}, 2))}; invoke(t259148, NM(472), SITE(170812), t259149, uint32_t(1)); }); })}; call(new__102818, undefined, t259147, uint32_t(1)); })); t259146.next();) { Value n3_102843 = t259146.now();
if (equal(get(self, NM(1964), SITE(170813)), c2_102810)) {
{
Value b_102844 = (co_await Wait{({ const Value t259150 = s2_102817; ({ const Value t259151[] = {n3_102843}; invoke(t259150, NM(1208), SITE(170814), t259151, uint32_t(1)); }); })});
(void)({ const Value t259152[] = {n3_102843, ({ const Value t259157 = b_102844; !truthy(t259157) ? t259157 : (co_await Wait{({ const Value t259155 = f19385(({ const Value t259153 = b_102844; ({ const Value t259154[] = {Value(0.0)}; invoke(t259153, NM(211), SITE(170815), t259154, uint32_t(1)); }); }), c2_102810); ({ const Value t259156[] = {Value(function(w19395, "", 0, {}, 2))}; invoke(t259155, NM(2596), SITE(170816), t259156, uint32_t(1)); }); })}); })}; call(put6_102820, undefined, t259152, uint32_t(2)); });
}
} else {
(void)({ const Value t259158 = get(self, NM(2102), SITE(170817)); ({ const Value t259159[] = {n3_102843}; invoke(t259158, NM(496), SITE(170818), t259159, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t259160 = miss_102821->v; !truthy(t259160) ? t259160 : Value(equal(get(self, NM(1964), SITE(170819)), c2_102810)); }))) {
throw Thrown{({ const Value t259161[] = {add(miss_102821->v, TX(16725))}; construct(global(NM(1491), SITE(170820)), t259161, uint32_t(1)); })};
}
co_return undefined;
}
Value w19383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// some2 163135
static Sleeper g19392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_102819 = c.fn->held_()[0]; const Value c2_102810 = c.fn->held_()[1]; const Value get_102813 = c.fn->held_()[2]; const Value put6_102820 = c.fn->held_()[3]; Box* miss_102821 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_102838 = undefined;
for (; truthy(({ const Value t259193 = (k_102838 = ({ const Value t259192 = l_102819; invoke(t259192, NM(242), SITE(170841), nullptr, uint32_t(0)); })); !truthy(t259193) ? t259193 : Value(equal(get(self, NM(1964), SITE(170842)), c2_102810)); })); ) {
{ bool t259196 = false; Value t259195; try {
Value b_102839 = (co_await Wait{({ const Value t259197[] = {glue({get(self, NM(3964), SITE(170843)), k_102838, TX(13998)}), TX(16726)}; call(get_102813, undefined, t259197, uint32_t(2)); })});
(void)({ const Value t259198[] = {k_102838, (co_await Wait{f19385(b_102839, c2_102810)})}; call(put6_102820, undefined, t259198, uint32_t(2)); });
}
 catch (Thrown& t259194) { t259196 = true; t259195 = t259194.v; } if (t259196) { Value e_102840 = t259195;
(void)({ const Value t259199 = get(self, NM(2102), SITE(170844)); ({ const Value t259200[] = {k_102838}; invoke(t259199, NM(496), SITE(170845), t259200, uint32_t(1)); }); });
(miss_102821->v = Value((num(miss_102821->v) + 1.0)));
(void)({ const Value t259201 = global(NM(2281), SITE(170846)); ({ const Value t259202[] = {TX(16727), k_102838, e_102840}; invoke(t259201, NM(36), SITE(170847), t259202, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w19392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163587
Value w19443(const Call& c) { (void)c;   const Value q2_103002 = c.fn->held_()[0]; const Value now4_102999 = c.fn->held_()[1];   
return Value(({ Value t259913 = element(q2_103002, 0.0); (num(t259913) - num(call(now4_102999, undefined, nullptr, uint32_t(0)))); }));
}
// function 163807
Value w19486(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103135 = c[0]; 
return f5301(p2_103135, G16_103093, Value(up6_103101), Value(false));
}
// back 164311
Value w19586(const Call& c) { (void)c;     Value p_103408 = c[0]; Value P14_103409 = c[1]; 
(void)({ const Value t261187 = p_103408; ({ const Value t261188[] = {add(get(P14_103409, NM(126), SITE(172824)), Value(0.1)), Value(0.02), Value(function(w19587, "", 1, {}, 2))}; invoke(t261187, NM(431), SITE(172825), t261188, uint32_t(3)); }); });
return undefined;
}
// S35 164520
Value w19625(const Call& c) { Globals& G = *now_; (void)c;     Value t_103492 = c[0]; Value a2_103493 = c[1]; Value b_103494 = c[2]; 
return ({ const Value t261311[] = {Value(({ double t261312 = (num(t_103492) - num(a2_103493)); (t261312 / (num(b_103494) - num(a2_103493))); }))}; call(G.ease22_5256, undefined, t261311, uint32_t(1)); });
}
// function 164701
Value w19643(const Call& c) { Globals& G = *now_; (void)c;   const Value play_103551 = c.fn->held_()[0]; const Value d_103550 = c.fn->held_()[1];  Value c2_103552 = c[0]; 
Value a2_103553 = ({ const Value t261434[] = {c2_103552, d_103550}; call(play_103551, undefined, t261434, uint32_t(2)); }); Value b_103554 = ({ const Value t261435[] = {get(d_103550, NM(110), SITE(172991))}; call(G.bodyOf_89, undefined, t261435, uint32_t(1)); }); Value q2_103555 = ({ const Value t261436[] = {b_103554, get(({ const Value t261437[] = {get(d_103550, NM(110), SITE(172992)), get(d_103550, NM(1021), SITE(172993))}; call(G.paintOf2_1263, undefined, t261437, uint32_t(2)); }), NM(128), SITE(172994))}; call(G.dress_1334, undefined, t261436, uint32_t(2)); }); Value own8_103556 = ({ Obj* t261438 = object(5); t261438->put(NM(130), get(q2_103555, NM(161), SITE(172995))); t261438->put(NM(131), get(q2_103555, NM(161), SITE(172996))); t261438->put(NM(134), TX(3779)); copyInto(t261438, (truthy(get(q2_103555, NM(48), SITE(172998))) ? made(SHAPE(1957), {get(q2_103555, NM(48), SITE(172997))}) : Value(0.0))); t261438->put(NM(670), ({ const Value t261439 = get(q2_103555, NM(143), SITE(172999)); truthy(t261439) ? t261439 : (truthy(get(element(G.ART_1315, b_103554), NM(371), SITE(173000))) ? TX(340) : TX(1565)); })); Value{t261438}; }); Value was_103557 = get(a2_103553, NM(53), SITE(173001));
return ({ Obj* t261440 = object(2); copyInto(t261440, a2_103553); t261440->put(NM(53), Value(function(w19644, "at", 1, {was_103557, own8_103556}, 2))); Value{t261440}; });
}
// calendar 166355
Value w19851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263837 = self; needObject(t263837); Value x_104419 = get(t263837, NM(7), SITE(174846)); Value L3_104420 = get(t263837, NM(171), SITE(174847)); Value T4_104421 = get(t263837, NM(830), SITE(174848)); Value c2_104422 = get(L3_104420, NM(1120), SITE(174849)); Value k_104423 = get(c2_104422, NM(4), SITE(174850)); Value p_104424 = ({ const Value t263838[] = {x_104419, k_104423}; construct(G.Pen5_5338, t263838, uint32_t(2)); }); Value on13_104425 = (equal(get(self, NM(101), SITE(174852)), TX(3013)) ? get(self, NM(122), SITE(174851)) : Value((-1.0))); double z_104426 = (num(k_104423) * num(get(get(self, NM(1343), SITE(174853)), NM(77), SITE(174854))));
(void)({ const Value t263839 = p_104424; ({ const Value t263840[] = {add(get(c2_104422, NM(7), SITE(174855)), Value(2.0)), add(get(c2_104422, NM(8), SITE(174856)), Value(4.0)), Value(function(w19852, "", 1, {}, 2))}; invoke(t263839, NM(53), SITE(174857), t263840, uint32_t(3)); }); });
(void)({ const Value t263841 = p_104424; ({ const Value t263842[] = {get(c2_104422, NM(7), SITE(174858)), get(c2_104422, NM(8), SITE(174859)), Value(function(w19853, "", 1, {Value(z_104426), on13_104425, T4_104421, self}, 2))}; invoke(t263841, NM(53), SITE(174860), t263842, uint32_t(3)); }); });
return undefined;
}
// function 166624
Value w19905(const Call& c) { (void)c;     Value k_104641 = c[0]; 
return listed({k_104641, listed({TX(17163), TX(3704)})});
}
// function 167216
Value w19980(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced2_104872 = c.fn->held_()[0];  Value p2_104873 = c[0]; 
(void)({ const Value t265000 = p2_104873; ({ const Value t265001[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17248), G.INK19_5391, Value(0.006)}; invoke(t265000, NM(126), SITE(175661), t265001, uint32_t(7)); }); });
(void)({ const Value t265002 = p2_104873; ({ const Value t265003[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17100), G.INK19_5391, Value(0.006)}; invoke(t265002, NM(126), SITE(175662), t265003, uint32_t(7)); }); });
(void)({ const Value t265004 = self; ({ const Value t265005[] = {p2_104873, TX(17101), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17102), Value(700.0)}; invoke(t265004, NM(37), SITE(175663), t265005, uint32_t(8)); }); });
(void)({ const Value t265006 = p2_104873; ({ const Value t265007[] = {Value(0.5), Value(1.4), Value(0.016), TX(7002), G.INK19_5391, Value(0.006)}; invoke(t265006, NM(112), SITE(175664), t265007, uint32_t(6)); }); });
double W8_104874 = (0.92 / 4.0); double H6_104875 = (1.06 / 5.0);
{ double n3_104876 = 0.0;
for (; ({ double t265009 = n3_104876; (t265009 < G.WEEKS2_5403); }); (n3_104876 = (n3_104876 + 1.0))) {
{
double u_104877 = (0.04 + (Jmod(n3_104876, 4.0) * W8_104874)); double v_104878 = (1.1 - ((double(i32((n3_104876 / 4.0)) | i32(0.0)) + 1.0) * H6_104875));
if (truthy(({ const Value t265010 = raced2_104872; ({ const Value t265011[] = {Value((n3_104876 + 1.0))}; invoke(t265010, NM(57), SITE(175665), t265011, uint32_t(1)); }); }))) {
(void)({ const Value t265012 = p2_104873; ({ const Value t265013[] = {Value(u_104877), Value(v_104878), Value(W8_104874), Value(H6_104875), TX(17249), Value(0.0)}; invoke(t265012, NM(126), SITE(175666), t265013, uint32_t(6)); }); });
}
(void)({ const Value t265014 = p2_104873; ({ const Value t265015[] = {Value(u_104877), Value(v_104878), Value(W8_104874), Value(H6_104875), Value(0.0), TX(17103), Value(0.0), Value(0.007)}; invoke(t265014, NM(126), SITE(175667), t265015, uint32_t(8)); }); });
(void)({ const Value t265016 = p2_104873; ({ const Value t265017[] = {Value(toStr(Value((n3_104876 + 1.0)))), Value((u_104877 + (W8_104874 / 2.0))), Value(((v_104878 + (H6_104875 * 0.5)) - 0.042)), Value(0.118), TX(17104)}; invoke(t265016, NM(122), SITE(175668), t265017, uint32_t(5)); }); });
}
} }
return undefined;
}
// smoke5 167507
Value w20020(const Call& c) { Globals& G = *now_; (void)c;     Value p_105099 = c[0]; Value t_105100 = c[1]; Value a2_105101 = c[2]; Value y_105102 = c[3]; Value n3_105103 = c[4]; Value rate_105104 = c[5]; Value size2_105105 = c[6]; Value col_105106 = c[7]; Value al_105107 = c[8]; Value t265436 = c[9]; if (t265436.undef()) t265436 = Value(0.4); Value way3_105108 = t265436; Value t265437 = c[10]; if (t265437.undef()) t265437 = Value(0.5); Value up6_105109 = t265437; Value t265438 = c[11]; if (t265438.undef()) t265438 = Value(3.0); Value seed2_105110 = t265438; 
return ({ const Value t265439[] = {p_105099, a2_105101, y_105102, Value(function(w20021, "", 2, {n3_105103, t_105100, rate_105104, seed2_105110, way3_105108, up6_105109, size2_105105, col_105106, al_105107}, 2))}; call(G.px2_5295, undefined, t265439, uint32_t(4)); });
}
// function 167837
Value w20063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105292 = c[0]; 
(void)({ const Value t265947 = p2_105292; ({ const Value t265948[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17360), G.INK20_5413, Value(0.004)}; invoke(t265947, NM(126), SITE(176113), t265948, uint32_t(7)); }); });
(void)({ const Value t265949 = p2_105292; ({ const Value t265950[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17361)}; invoke(t265949, NM(221), SITE(176114), t265950, uint32_t(2)); }); });
return undefined;
}
// ptip 168023
Value w20101(const Call& c) { (void)c;     Value q2_105380 = c[0]; 
return made(SHAPE(2737), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4505), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4403), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(951), Value((-12.0)), Value(0.4)})}), Value(function(w20102, "back", 3, {}, 2)), Value(function(w20103, "live", 2, {}, 2))});
}
// now 168807
Value w20232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_105711 = get(get(self, NM(426), SITE(176588)), NM(75), SITE(176589)); Value u_105712 = ({ const Value t267143[] = {Value(((num(get(self, NM(122), SITE(176590))) - num(e_105711)) + 0.5))}; call(G.clamp50_5414, undefined, t267143, uint32_t(1)); });
return (({ Value t267145 = get(self, NM(122), SITE(176592)); less(t267145, Value((num(e_105711) - 0.5)), 0); }) ? get(self, NM(122), SITE(176591)) : Value(({ Value t267144 = add(Value((num(e_105711) - 0.5)), u_105712); (num(t267144) - ((num(u_105712) * num(u_105712)) / 2.0)); })));
}
// outside 170001
Value w20406(const Call& c) { (void)c;     Value q2_106247 = c[0]; 
return made(SHAPE(2791), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4593), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1127), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17766), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w20407, "back", 3, {}, 2)), Value(function(w20408, "live", 3, {}, 2))});
}
// dusk 170205
Value w20440(const Call& c) { (void)c;     Value q2_106331 = c[0]; 
Value e_106332 = ({ Value t268805; t268805 = ({ const Value t268808 = ({ const Value t268807 = ({ const Value t268806 = get(q2_106331, NM(302), SITE(177410)); if (t268806.none()) goto L268804; get(t268806, NM(77), SITE(177411)); }); if (t268807.none()) goto L268804; get(t268807, NM(1984), SITE(177412)); }); if (t268808.none()) goto L268804; get(t268808, NM(75), SITE(177413)); }); L268804: t268805; });
return made(SHAPE(2817), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4593), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4726), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(17809), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w20441, "back", 3, {e_106332}, 2)), Value(function(w20442, "live", 3, {e_106332}, 2)), Value(function(w20444, "over", 1, {}, 2))});
}
// function 170801
Value w20549(const Call& c) { (void)c;   const double spin_106681 = num(c.fn->held_()[0]);  Value p2_106682 = c[0]; 
return ({ const Value t269690 = p2_106682; ({ const Value t269691[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2840), {Value(1.0), Value(1.0), Value(false), Value(spin_106681), Value(0.0)})}; invoke(t269690, NM(930), SITE(177818), t269691, uint32_t(5)); }); });
}
// live 170855
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value p_106722 = c[0]; Value t_106723 = c[1]; Value q3_106724 = c[2]; 
double y_106725 = (num(get(q3_106724, NM(200), SITE(177853))) * 0.44);
(void)({ const Value t269761 = p_106722; ({ const Value t269762[] = {Value((-0.1)), Value(y_106725), Value(function(w20563, "", 1, {}, 2)), Value(0.02)}; invoke(t269761, NM(431), SITE(177854), t269762, uint32_t(4)); }); });
(void)({ const Value t269763 = p_106722; ({ const Value t269764[] = {listed({listed({Value(0.4), Value((y_106725 + 0.07))}), listed({Value(0.405), Value((num(get(q3_106724, NM(200), SITE(177855))) * 0.7))})}), TX(4023), Value(0.012)}; invoke(t269763, NM(183), SITE(177856), t269764, uint32_t(3)); }); });
(void)f5993(p_106722, TX(4712), Value(0.14), Value((y_106725 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5520, NM(1986), SITE(177857)));
(void)({ const Value t269765 = p_106722; ({ const Value t269766[] = {listed({listed({Value((-0.1)), Value((y_106725 - 0.32))}), listed({Value(0.12), Value((y_106725 - 0.19))}), listed({Value(0.1), Value((y_106725 - 0.1))}), listed({Value((-0.1)), Value((y_106725 - 0.16))})}), TX(4691), G.INK21_5468, Value(0.003)}; invoke(t269765, NM(221), SITE(177858), t269766, uint32_t(4)); }); });
(void)f5993(p_106722, TX(4712), Value(0.62), Value((y_106725 + 0.24)), Value(0.64), 1.0, ({ Obj* t269767 = object(2); copyInto(t269767, get(G.CUFF_5520, NM(1986), SITE(177859))); t269767->put(NM(114), Value((-1.0))); Value{t269767}; }));
(void)({ const Value t269768 = p_106722; ({ const Value t269769[] = {Value(0.415), Value(((num(get(q3_106724, NM(200), SITE(177860))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4023), G.INK21_5468, Value(0.002), Value(0.001)}; invoke(t269768, NM(126), SITE(177861), t269769, uint32_t(8)); }); });
(void)({ const Value t269770[] = {p_106722, t_106723, Value(0.9), get(q3_106724, NM(200), SITE(177862)), Value(26.0)}; call(G.drops_5490, undefined, t269770, uint32_t(5)); });
return undefined;
}
// tinnear 171065
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106852 = c[0]; 
return ({ const Value t270095[] = {Value(0.7), Value(0.0), Value(function(w20604, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(673), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(6957), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w20605, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270095, uint32_t(4)); });
}
// live 171168
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value p_106921 = c[0]; Value t_106922 = c[1]; Value q3_106923 = c[2]; 
double j_106924 = (truthy(get(q3_106923, NM(523), SITE(178076))) ? 0.0 : ({ double t270246 = (std::fabs(num(({ const Value t270244[] = {Value((num(t_106922) * 7.0))}; call(G.sin11_5471, undefined, t270244, uint32_t(1)); }))) * 0.012); (t270246 * (0.6 + (0.4 * num(({ const Value t270245[] = {Value((num(t_106922) * 0.9))}; call(G.sin11_5471, undefined, t270245, uint32_t(1)); }))))); }));
(void)({ double t270250 = ((num(({ const Value t270247[] = {q3_106923, Value(1.2)}; call(G.pit2_5515, undefined, t270247, uint32_t(2)); })) - 0.12) + j_106924); f5985(p_106921, TX(2453), 0.54, Value(t270250), 1.2, made(SHAPE(2854), {t_106922, TX(919), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4680), TX(4680), Value(function(w20629, "what", 1, {}, 2)), TX(4653), ((Jmod(num(t_106922), 5.0) < 3.0) ? TX(4633) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t270248 = q3_106923; ({ const Value t270249[] = {TX(2453), t_106922}; invoke(t270248, NM(2286), SITE(178077), t270249, uint32_t(2)); }); }), Value(!truthy(get(q3_106923, NM(523), SITE(178078)))), Value(0.0)})); });
(void)({ const Value t270251 = p_106921; ({ const Value t270252[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106923, NM(200), SITE(178079))) * 0.16)), TX(17913), G.INK21_5468, Value(0.0), Value(0.005)}; invoke(t270251, NM(126), SITE(178080), t270252, uint32_t(8)); }); });
(void)({ const Value t270253 = p_106921; ({ const Value t270254[] = {Value((-0.1)), Value(((num(get(q3_106923, NM(200), SITE(178081))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(234), Value(0.0)}; invoke(t270253, NM(126), SITE(178082), t270254, uint32_t(6)); }); });
return undefined;
}
// NAME2 171489
Value w20679(const Call& c) { Globals& G = *now_; (void)c;     Value id_107085 = c[0]; 
return ({ const Value t270686 = element(G.PEOPLE_4575, id_107085); truthy(t270686) ? t270686 : id_107085; });
}
// count 171764
Value w20727(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_107157 = c.fn->held_()[0];  Value v_107163 = c[0]; 
Value b_107164 = ({ const Value t271086 = el2_107157; ({ const Value t271087[] = {TX(18120)}; invoke(t271086, NM(2369), SITE(178854), t271087, uint32_t(1)); }); });
if (truthy(b_107164)) {
{
(void)({ const Value t271089 = ({ const Value t271088[] = {v_107163}; call(G.___5545, undefined, t271088, uint32_t(1)); }); set(b_107164, NM(2317), t271089, SITE(178855)); t271089; });
(void)({ const Value t271090 = get(b_107164, NM(18), SITE(178856)); ({ const Value t271091[] = {TX(18121), Value(less(v_107163, Value(0.0), 0))}; invoke(t271090, NM(19), SITE(178857), t271091, uint32_t(2)); }); });
}
}
return undefined;
}
// function 172131
Value w20772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107239 = c[0]; 
double i_107240 = num(get(get(c2_107239, NM(2362), SITE(179447)), NM(110), SITE(179448))); Value d_107241 = get(c2_107239, NM(2362), SITE(179449));
(void)f4759(c2_107239, Value(i_107240), made(SHAPE(2874), {get(G.C_30, NM(37), SITE(179450)), (truthy(get(d_107241, NM(1506), SITE(179453))) ? ({ const Value t271587[] = {Value(i_107240), Value(num(get(d_107241, NM(1506), SITE(179451)))), null}; call(G.other_1272, undefined, t271587, uint32_t(3)); }) : ({ const Value t271588[] = {Value(i_107240), ({ const Value t271589[] = {({ const Value t271590 = get(d_107241, NM(1021), SITE(179452)); truthy(t271590) ? t271590 : TX(10); })}; call(G.coatIn_5538, undefined, t271589, uint32_t(1)); })}; call(G.paintOf2_1263, undefined, t271588, uint32_t(2)); }))}));
return undefined;
}
// function 172145
Value w20783(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107247 = c.fn->held_()[0];  Value q2_107264 = c[0]; 
return ({ const Value t271664 = ({ Value t271663 = get(e_107247, NM(1939), SITE(179539)); add(t271663, get(e_107247, NM(37), SITE(179540))); }); ({ const Value t271665[] = {get(element(G.RIVALS_4668, q2_107264), NM(115), SITE(179541))}; invoke(t271664, NM(277), SITE(179542), t271665, uint32_t(1)); }); });
}
// function 172216
Value w20817(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107342 = c[0]; 
return ({ const Value t271951 = self; ({ const Value t271952[] = {c2_107342}; invoke(t271951, NM(1380), SITE(179831), t271952, uint32_t(1)); }); });
}
// function 172495
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107584 = c[0]; 
return ({ Value t272715 = G.cars5_5562; element(t272715, get(c2_107584, NM(110), SITE(180555))); });
}
// fitted 172881
Value w20972(const Call& c) { Globals& G = *now_; (void)c;     Value p_107632 = c[0]; 
Value k_107633 = ({ Value t272872 = get(G.SAY_39, NM(4), SITE(180744)); add(t272872, get(p_107632, NM(2317), SITE(180745))); });
if (equal(get(p_107632, NM(135), SITE(180746)), k_107633)) {
return undefined;
}
(void)({ const Value t272873 = k_107633; set(p_107632, NM(135), t272873, SITE(180747)); t272873; });
double z_107634 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(180748)))) {
{
(void)({ const Value t272874 = TX(18410); set(G.ruler2_5619, NM(24), t272874, SITE(180749)); t272874; });
(void)(z_107634 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t272877 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(180750))) - 4.0)); (t272877 / Jmax(1.0, num(get(({ const Value t272875 = G.ruler2_5619; ({ const Value t272876[] = {get(p_107632, NM(2317), SITE(180751))}; invoke(t272875, NM(26), SITE(180752), t272876, uint32_t(1)); }); }), NM(27), SITE(180753))))); })) / 2.0))));
}
}
(void)({ const Value t272878 = get(p_107632, NM(22), SITE(180754)); ({ const Value t272879[] = {TX(18411), add(Value(z_107634), TX(8))}; invoke(t272878, NM(23), SITE(180755), t272879, uint32_t(2)); }); });
return undefined;
}
// function 173899
Value w21091(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273692 = get(G.body2_5558, NM(18), SITE(181503)); ({ const Value t273693[] = {TX(5019)}; invoke(t273692, NM(2375), SITE(181504), t273693, uint32_t(1)); }); });
}
// function 174157
Value w21122(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273843 = get(G.S36_5584, NM(930), SITE(181676)); !truthy(t273843) ? t273843 : f6060(); });
}
// function 174189
Value w21127(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5584, NM(1019), SITE(181686)), TX(2787)) && equal(get(G.S36_5584, NM(322), SITE(181687)), TX(2787))) && !truthy(G.sheet9_5780)) && !truthy(({ const Value t273852 = get(G.body2_5558, NM(18), SITE(181688)); ({ const Value t273853[] = {TX(62)}; invoke(t273852, NM(2345), SITE(181689), t273853, uint32_t(1)); }); }))));
}
// driver 174224
Value w21146(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18570), ({ const Value t273938 = ({ const Value t273936 = ({ const Value t273935 = G.drivers_4341; invoke(t273935, NM(74), SITE(181773), nullptr, uint32_t(0)); }); ({ const Value t273937[] = {Value(function(w21147, "", 1, {}, 2))}; invoke(t273936, NM(16), SITE(181774), t273937, uint32_t(1)); }); }); ({ const Value t273939[] = {TX(2)}; invoke(t273938, NM(17), SITE(181775), t273939, uint32_t(1)); }); }), TX(18571), (truthy(({ const Value t273942 = regex(TX(18574), ""); ({ const Value t273943[] = {get(get(G.drivers_4341, NM(939), SITE(181780)), NM(64), SITE(181781))}; invoke(t273942, NM(210), SITE(181782), t273943, uint32_t(1)); }); })) ? glue({TX(18572), ({ const Value t273940[] = {get(get(G.drivers_4341, NM(939), SITE(181776)), NM(64), SITE(181777))}; call(G.esc2_5795, undefined, t273940, uint32_t(1)); }), TX(18099)}) : glue({TX(18573), ({ const Value t273941[] = {get(get(G.drivers_4341, NM(939), SITE(181778)), NM(64), SITE(181779))}; call(G.esc2_5795, undefined, t273941, uint32_t(1)); }), TX(18099)})), TX(18575), (less(lengthOf(({ const Value t273944 = G.drivers_4341; invoke(t273944, NM(74), SITE(181783), nullptr, uint32_t(0)); }), SITE(181784)), Value(1.0), 1) ? glue({TX(18576), (truthy(G.sureD_5824) ? TX(18577) : TX(18578)), TX(4841)}) : TX(2)), TX(18579)});
}
// doing 174263
Value w21172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107861 = c[0]; 
return ({ const Value t274136 = ({ const Value t274134 = G.ACTIONS_4550; ({ const Value t274135[] = {Value(function(w21173, "", 1, {c2_107861}, 2))}; invoke(t274134, NM(52), SITE(181995), t274135, uint32_t(1)); }); }); ({ const Value t274137[] = {Value(function(w21174, "", 1, {}, 2))}; invoke(t274136, NM(16), SITE(181996), t274137, uint32_t(1)); }); });
}
// function 174263
Value w21173(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107861 = c.fn->held_()[0];  const Value t274138 = listOf(c[0]); Value a2_107862 = element(t274138, 0.0); 
return ({ const Value t274140 = ({ const Value t274139[] = {element(get(G.pad2_5854, NM(16), SITE(181997)), a2_107862)}; call(G.codes_4551, undefined, t274139, uint32_t(1)); }); ({ const Value t274141[] = {c2_107861}; invoke(t274140, NM(277), SITE(181998), t274141, uint32_t(1)); }); });
}
// here2 174932
Value w21307(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107999 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t274839 = G.focusOn_5844; !truthy(t274839) ? t274839 : ({ const Value t274837 = l_107999; ({ const Value t274838[] = {G.focusOn_5844}; invoke(t274837, NM(277), SITE(182575), t274838, uint32_t(1)); }); }); })) ? G.focusOn_5844 : null);
}
// ask2 175757
Value f21381(Box* t0_108063, Box* every_108065, Box* id_108064, Box* ask2_108066) { Globals& G = *now_; 
Value n3_108067 = ({ const Value t275072 = global(NM(1028), SITE(182827)); invoke(t275072, NM(939), SITE(182828), nullptr, uint32_t(0)); }); double dt_108068 = Jmin(0.1, ((num(n3_108067) - num(t0_108063->v)) / 1000.0));
(void)(t0_108063->v = n3_108067);
if (truthy(({ const Value t275073 = get(G.S36_5584, NM(930), SITE(182829)); !truthy(t275073) ? t275073 : Value(!truthy(get(global(NM(5), SITE(182830)), NM(952), SITE(182831)))); }))) {
{
(void)({ const Value t275074 = G.pad2_5854; ({ const Value t275075[] = {Value(dt_108068)}; invoke(t275074, NM(4077), SITE(182832), t275075, uint32_t(1)); }); });
if (truthy(get(G.pad2_5854, NM(101), SITE(182833)))) {
{
(void)call(G.footwork_5814, undefined, nullptr, uint32_t(0));
(void)({ Value t275079 = G.rum_5853; ({ const Value t275078 = ({ const Value t275077 = ({ Value t275076 = G.POWER2_4563; element(t275076, get(get(G.S36_5584, NM(2360), SITE(182834)), NM(3306), SITE(182835))); }); !t275077.none() ? t275077 : Value(1.0); }); set(t275079, NM(1394), t275078, SITE(182836)); t275078; }); });
bool road6_108070 = equal(get(G.S36_5584, NM(1019), SITE(182837)), TX(2787));
(void)({ const Value t275080 = G.rum_5853; ({ const Value t275081[] = {get(G.host3_5565, NM(939), SITE(182838)), Value(dt_108068), made(SHAPE(2914), {({ const Value t275084 = get(G.S36_5584, NM(2337), SITE(182839)); !truthy(t275084) ? t275084 : ({ const Value t275082 = listed({TX(2787), TX(38), TX(2201)}); ({ const Value t275083[] = {get(G.S36_5584, NM(322), SITE(182840))}; invoke(t275082, NM(277), SITE(182841), t275083, uint32_t(1)); }); }); }), (road6_108070 ? get(G.tour_5829, NM(1973), SITE(182842)) : null)})}; invoke(t275080, NM(397), SITE(182843), t275081, uint32_t(3)); }); });
if (truthy(({ const bool t275085 = road6_108070; !t275085 ? Value(t275085) : get(G.tour_5829, NM(1973), SITE(182844)); }))) {
(void)({ const bool t275086 = false; set(get(G.tour_5829, NM(1973), SITE(182845)), NM(293), Value(t275086), SITE(182846)); t275086; });
}
}
}
}
}
double e_108069 = (truthy(({ const Value t275087 = get(G.pad2_5854, NM(101), SITE(182847)); !truthy(t275087) ? t275087 : Value(!truthy(get(global(NM(5), SITE(182848)), NM(952), SITE(182849)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_108069), every_108065->v)) {
{
(void)({ const Value t275088[] = {id_108064->v}; call(global(NM(2335), SITE(182850)), undefined, t275088, uint32_t(1)); });
(void)(id_108064->v = ({ const Value t275089[] = {ask2_108066->v, (every_108065->v = Value(e_108069))}; call(global(NM(2338), SITE(182851)), undefined, t275089, uint32_t(2)); }));
}
}
return undefined;
}
Value w21381(const Call& c) { (void)c; Box* t0_108063 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_108065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_108064 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_108066 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f21381(t0_108063, every_108065, id_108064, ask2_108066)); }
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f48, "townfolk.js:57 h4"},
{(const void*)w149, "germanykit.js:29 lamp"},
{(const void*)w236, "alpsview.js:14 function"},
{(const void*)f237, "alpsview.js:26 church"},
{(const void*)f248, "alpsview.js:114 foot8"},
{(const void*)w504, "roadsolid.js:22 function"},
{(const void*)w560, "figure.js:204 function"},
{(const void*)w606, "figure.js:212 flowers"},
{(const void*)f662, "fauna.js:159 st5"},
{(const void*)w706, "wildkin.js:14 function"},
{(const void*)w784, "stationroom.js:83 function"},
{(const void*)w802, "roadstop.js:20 function"},
{(const void*)w826, "roadstop.js:52 r"},
{(const void*)w881, "restplace.js:63 function"},
{(const void*)w1000, "stationlocal.js:114 function"},
{(const void*)w1047, "stationlocal.js:137 function"},
{(const void*)w1052, "stationlocal.js:139 function"},
{(const void*)w1166, "stationwild.js:40 function"},
{(const void*)w1399, "stationmoon.js:16 function"},
{(const void*)f1502, "africabeasts.js:97 neck"},
{(const void*)w1557, "carpipes.js:24 function"},
{(const void*)f1633, "carart.js:1350 drawCar"}, {(const void*)w1633, "carart.js:1350 drawCar"},
{(const void*)f1677, "carart.js:1432 disc"},
{(const void*)w1688, "carart.js:1465 function"},
{(const void*)f1760, "weatherview.js:14 soft3"}, {(const void*)w1760, "weatherview.js:14 soft3"},
{(const void*)w1816, "roadcut.js:46 function"},
{(const void*)f1870, "roadpaint.js:56 marks"},
{(const void*)f1881, "roadpaint.js:64 some2"},
{(const void*)w1886, "roadpaint.js:66 function"},
{(const void*)w1893, "roadpaint.js:69 function"},
{(const void*)w1921, "roadpaint.js:90 function"},
{(const void*)f2089, "roadview.js:490 at14"}, {(const void*)w2089, "roadview.js:490 at14"},
{(const void*)f2126, "roadview.js:587 stones"},
{(const void*)f2171, "roadview.js:661 shadow3"},
{(const void*)f2181, "roadview.js:680 dim12"},
{(const void*)w2242, "roadview.js:183 keep"},
{(const void*)w2274, "roadview.js:272 function"},
{(const void*)f2314, "roadview.js:630 hot3"}, {(const void*)w2314, "roadview.js:630 hot3"},
{(const void*)f2396, "tow.js:14 dim12"}, {(const void*)w2396, "tow.js:14 dim12"},
{(const void*)w2431, "nevadaview.js:130 function"},
{(const void*)f2687, "africamarket.js:64 hall5"},
{(const void*)w2802, "asiaplaces.js:71 function"},
{(const void*)w2811, "asiaplaces.js:91 function"},
{(const void*)w3036, "moontown.js:142 kiosk"},
{(const void*)f3046, "mooncity.js:31 r"},
{(const void*)f3204, "mooncity.js:212 cut3"},
{(const void*)f3292, "moonlockview.js:107 folk"},
{(const void*)w3300, "moonlockview.js:121 paint"},
{(const void*)f3321, "moonrest.js:37 curio"}, {(const void*)w3321, "moonrest.js:37 curio"},
{(const void*)f3441, "japantokyo.js:76 slimtower"},
{(const void*)w3534, "japantokyo.js:231 function"},
{(const void*)f3556, "japantowns.js:29 r"},
{(const void*)w3672, "coarse.js:47 function"},
{(const void*)f3699, "gallery.js:15 lo"}, {(const void*)w3699, "gallery.js:15 lo"},
{(const void*)f3735, "borewall.js:7 wall4"},
{(const void*)f3738, "borewall.js:8 block7"},
{(const void*)f3786, "bridges.js:37 bend3"},
{(const void*)w3917, "stop.js:76 function"},
{(const void*)w3951, "form3.js:84 function"},
{(const void*)f3961, "form3.js:107 U2"}, {(const void*)w3961, "form3.js:107 U2"},
{(const void*)w3970, "form3.js:139 function"},
{(const void*)f3994, "form3.js:110 fan3"},
{(const void*)f4247, "lines.js:26 s2"},
{(const void*)f4284, "cliffs.js:15 W8"},
{(const void*)f4301, "wetland.js:13 W8"},
{(const void*)w4327, "skin.js:15 function"},
{(const void*)w4367, "solid.js:10 function"},
{(const void*)f4421, "solid.js:57 uR"},
{(const void*)f4451, "solid.js:72 us_"},
{(const void*)f4598, "traffic.js:377 digs"},
{(const void*)f4659, "moonview.js:39 h4"},
{(const void*)w4660, "moonview.js:39 function"},
{(const void*)f4694, "fork.js:12 fork"},
{(const void*)w4788, "radio.js:22 function"},
{(const void*)w4796, "stage.js:14 function"},
{(const void*)f4819, "builder.js:62 fell"}, {(const void*)w4819, "builder.js:62 fell"},
{(const void*)w4844, "builder.js:117 function"},
{(const void*)w4968, "story.js:588 standing"},
{(const void*)w4974, "career.js:73 function"},
{(const void*)w5024, "career.js:369 function"},
{(const void*)w5045, "career.js:423 function"},
{(const void*)f5108, "career.js:734 othersRun"},
{(const void*)f5119, "career.js:756 callAfter"},
{(const void*)w5144, "career.js:843 function"},
{(const void*)w5184, "career.js:923 function"},
{(const void*)w5259, "shoprudy.js:33 function"},
{(const void*)w5314, "shopmarta.js:21 function"},
{(const void*)w5394, "shopollie.js:72 function"},
{(const void*)w5428, "shopollie.js:144 function"},
{(const void*)f5480, "shophome.js:13 plan7"}, {(const void*)w5480, "shophome.js:13 plan7"},
{(const void*)f5600, "shopshed.js:162 pushed"},
{(const void*)w5649, "shopshed.js:224 view"},
{(const void*)f5681, "shopshed.js:258 x"},
{(const void*)f5694, "shopshed.js:267 caught"}, {(const void*)w5694, "shopshed.js:267 caught"},
{(const void*)w5763, "shopacts.js:18 at"},
{(const void*)f5862, "shoplines.js:39 choose2"},
{(const void*)w5897, "shopdeal.js:74 at"},
{(const void*)w5923, "shopdeal.js:115 function"},
{(const void*)w5968, "shopbig.js:72 function"},
{(const void*)f6012, "main.js:37 moveTo"},
{(const void*)w6013, "main.js:37 function"},
{(const void*)f6055, "main.js:328 rulesChanged"},
{(const void*)w6105, "shim.js:2 getElementById"},
{(const void*)w6227, "draw.js:232 constructor"},
{(const void*)f6264, "dials2.js:15 wide4"},
{(const void*)w6362, "dials2.js:269 back"},
{(const void*)w6438, "dials2.js:443 back"},
{(const void*)w6456, "dials.js:32 snail"},
{(const void*)w6474, "dials.js:73 function"},
{(const void*)w6533, "dials.js:148 weave"},
{(const void*)w6554, "dials.js:191 function"},
{(const void*)w6579, "dials.js:270 live"},
{(const void*)w6630, "dials.js:379 function"},
{(const void*)w6685, "dials.js:433 pos"},
{(const void*)w6775, "clocks.js:33 bar"},
{(const void*)w6868, "clocks.js:283 at14"},
{(const void*)w6953, "ready.js:30 step"},
{(const void*)w6990, "motion.js:40 reset"},
{(const void*)w7221, "germanchurches.js:38 draw"},
{(const void*)w7403, "germanysights.js:6 function"},
{(const void*)w7415, "germanysights.js:37 cooling"},
{(const void*)f7449, "germanysights.js:102 pil"},
{(const void*)w7516, "germanyland.js:46 silo"},
{(const void*)w7620, "germanylittles.js:50 beergarden"},
{(const void*)w7639, "germanylittles.js:85 busker"},
{(const void*)w7812, "roadfast.js:77 function"},
{(const void*)w7823, "roadclose.js:9 constructor"},
{(const void*)w7858, "roadclose.js:92 halts"},
{(const void*)w7945, "roadhand.js:69 nerve"},
{(const void*)w8179, "fauna.js:49 kind"},
{(const void*)w8232, "roadside.js:13 paved"},
{(const void*)w8299, "roadyard.js:66 function"},
{(const void*)w8352, "roadstop.js:74 flat"},
{(const void*)w8449, "stationlocal.js:35 function"},
{(const void*)w8465, "stationrest.js:29 function"},
{(const void*)w8535, "stationplays.js:101 function"},
{(const void*)g8559, "stationplays.js:115 function"}, {(const void*)w8559, "stationplays.js:115 function"},
{(const void*)w8849, "africabeasts.js:78 function"},
{(const void*)w8965, "carart.js:1294 function"},
{(const void*)w9042, "shopthings.js:1 box"},
{(const void*)w9216, "cloudpaint.js:92 cb"},
{(const void*)w9217, "cloudpaint.js:94 calm"},
{(const void*)w9343, "wild.js:19 when"},
{(const void*)w9743, "roadview.js:44 valley"},
{(const void*)w9761, "roadview.js:95 cuts"},
{(const void*)f9859, "alpssights.js:91 at14"},
{(const void*)w9879, "alpsvillage.js:9 shape5"},
{(const void*)w9889, "alpsvillage.js:18 ropeOf"},
{(const void*)w9922, "alpsvillage.js:82 function"},
{(const void*)w10030, "alpslittles.js:43 cheesefire"},
{(const void*)w10040, "alpslittles.js:58 roped"},
{(const void*)w10208, "nevadaview.js:272 vultures"},
{(const void*)w10240, "nevadaview.js:336 cutColor"},
{(const void*)w10326, "nevadaregions.js:6 dusk2"},
{(const void*)w10431, "nevadasights.js:62 fountains"},
{(const void*)w10612, "nevadalittles.js:116 aspencarving"},
{(const void*)w10700, "nevadacity.js:51 function"},
{(const void*)w10754, "nevada.js:52 species"},
{(const void*)w10790, "africaplants.js:29 quiver"},
{(const void*)w10911, "africalittles.js:73 fireside"},
{(const void*)w10926, "africalittles.js:85 nightgrill"},
{(const void*)w10946, "africaview.js:9 dam"},
{(const void*)w11002, "africaview.js:61 tea"},
{(const void*)w11017, "africaview.js:73 quivers"},
{(const void*)w11068, "africamarket.js:5 seller"},
{(const void*)w11072, "africamarket.js:6 function"},
{(const void*)w11169, "asiaview.js:43 areca"},
{(const void*)w11177, "asiaview.js:52 mid3"},
{(const void*)w11244, "asiaview.js:291 function"},
{(const void*)w11324, "asiaplaces.js:25 ash"},
{(const void*)w11440, "africaplaces.js:27 atlas"},
{(const void*)w11462, "africaplaces.js:138 ropebridge"},
{(const void*)w11519, "africaplaces.js:203 penguins"},
{(const void*)w11586, "africa.js:80 species"},
{(const void*)w11737, "floridaview.js:12 small6"},
{(const void*)w11798, "floridaview.js:166 function"},
{(const void*)w11863, "floridaview.js:242 function"},
{(const void*)w11927, "floridaview.js:359 S9"},
{(const void*)f11965, "floridaplaces.js:149 s2"},
{(const void*)w12009, "floridaplaces.js:197 at14"},
{(const void*)w12021, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12165, "florida.js:46 function"},
{(const void*)w12319, "moontown.js:36 campus"},
{(const void*)w12413, "mooncity.js:15 top"},
{(const void*)f12428, "mooncity.js:76 r"},
{(const void*)w12566, "moonstation.js:34 rock"},
{(const void*)w12759, "japankit.js:116 at14"},
{(const void*)w12763, "japankit.js:120 snowOn2"},
{(const void*)w12889, "japanplaces.js:52 swanboats"},
{(const void*)w12911, "japanplaces.js:74 function"},
{(const void*)w12963, "japanlittles.js:40 towers"},
{(const void*)w13052, "japanlittles.js:133 function"},
{(const void*)w13288, "sites.js:15 function"},
{(const void*)f13495, "close.js:17 r"},
{(const void*)w13538, "moon.js:36 zed"},
{(const void*)f13592, "moon.js:89 stopNear"}, {(const void*)w13592, "moon.js:89 stopNear"},
{(const void*)w13605, "moon.js:101 o"},
{(const void*)w13609, "moon.js:108 function"},
{(const void*)w13700, "moon.js:158 function"},
{(const void*)w13781, "moon.js:235 function"},
{(const void*)w13878, "loose.js:5 bi"},
{(const void*)w13950, "scene.js:33 dry"},
{(const void*)f13966, "scene.js:55 f3"},
{(const void*)w14049, "scene.js:134 function"},
{(const void*)w14068, "scene.js:147 function"},
{(const void*)w14091, "scene.js:173 back"},
{(const void*)f14159, "scene.js:243 paint4"}, {(const void*)w14159, "scene.js:243 paint4"},
{(const void*)w14169, "scene.js:252 function"},
{(const void*)f14205, "scene.js:311 wall4"},
{(const void*)w14264, "pen.js:14 function"},
{(const void*)w14343, "traffic.js:83 back"},
{(const void*)w14456, "traffic.js:288 first"},
{(const void*)w14511, "traffic.js:391 function"},
{(const void*)w14527, "traffic.js:421 nose"},
{(const void*)w14582, "traffic.js:505 nose"},
{(const void*)w14595, "traffic.js:531 tyre"},
{(const void*)w14608, "traffic.js:556 rear"},
{(const void*)w14640, "traffic.js:615 rear"},
{(const void*)w14650, "traffic.js:631 dust"},
{(const void*)w14707, "eight.js:13 function"},
{(const void*)w14755, "eight.js:507 draw"},
{(const void*)w14898, "street.js:11 band4"},
{(const void*)w14935, "street.js:325 rear"},
{(const void*)w14972, "icons.js:15 function"},
{(const void*)w15034, "icons.js:664 rear"},
{(const void*)f15050, "cars3.js:19 c2"},
{(const void*)w15110, "cars2.js:104 front"},
{(const void*)w15120, "cars2.js:180 function"},
{(const void*)w15149, "groupc.js:5 function"},
{(const void*)w15154, "groupc.js:13 rgb8"},
{(const void*)w15338, "maker.js:33 function"},
{(const void*)w15397, "herd.js:25 function"},
{(const void*)w15450, "moonview.js:99 veils"},
{(const void*)w15548, "hall.js:7 after"},
{(const void*)w15616, "view.js:82 tone"},
{(const void*)w15652, "room.js:9 R2"},
{(const void*)w15666, "room.js:26 function"},
{(const void*)w15672, "room.js:30 g"},
{(const void*)w15739, "eight.js:48 door"},
{(const void*)w15743, "eight.js:74 after"},
{(const void*)w15755, "icons.js:4 far5"},
{(const void*)w15761, "icons.js:40 before"},
{(const void*)w15790, "cab.js:6 clamp14"},
{(const void*)w15824, "cab.js:53 keep"},
{(const void*)w15833, "cab.js:70 function"},
{(const void*)w15975, "scene.js:358 driver"},
{(const void*)f16018, "scene.js:554 spin"},
{(const void*)w16064, "scene.js:679 function"},
{(const void*)w16075, "crash.js:14 clear"},
{(const void*)w16153, "strip.js:4 speaks"},
{(const void*)w16165, "strip.js:21 close3"},
{(const void*)w16202, "order.js:3 inPlay"},
{(const void*)w16220, "profile.js:4 pre"},
{(const void*)w16356, "crowd.js:213 play"},
{(const void*)w16463, "surroundlife.js:52 function"},
{(const void*)w16604, "surroundlife.js:199 function"},
{(const void*)w16665, "surround.js:54 function"},
{(const void*)w16670, "surround.js:59 function"},
{(const void*)w16735, "surround.js:128 function"},
{(const void*)w16806, "surround.js:194 spl"},
{(const void*)w16939, "station.js:155 decode"},
{(const void*)g17033, "announcer.js:54 load"}, {(const void*)w17033, "announcer.js:54 load"},
{(const void*)w17097, "announcer.js:104 function"},
{(const void*)w17129, "stage.js:27 rolls"},
{(const void*)w17132, "stage.js:35 function"},
{(const void*)w17180, "stage.js:147 function"},
{(const void*)w17356, "roadfeel.js:8 fresh"},
{(const void*)w17398, "tour.js:69 steer"},
{(const void*)w17418, "tour.js:119 guide"},
{(const void*)w17476, "tilt.js:10 constructor"},
{(const void*)w17532, "rumble.js:7 constructor"},
{(const void*)w17556, "story.js:24 signed"},
{(const void*)w17595, "story.js:100 tease"},
{(const void*)w17671, "story.js:245 ask"},
{(const void*)w17735, "story.js:346 ask"},
{(const void*)w17899, "career.js:206 odoCurve"},
{(const void*)w17998, "career.js:410 sellerOf"},
{(const void*)w18047, "career.js:492 text"},
{(const void*)w18078, "career.js:501 function"},
{(const void*)w18172, "career.js:602 function"},
{(const void*)w18205, "career.js:642 finalName"},
{(const void*)w18210, "career.js:647 weekText"},
{(const void*)w18336, "career.js:1007 function"},
{(const void*)w18552, "shopmarta.js:1 plan"},
{(const void*)w18603, "shopmarta.js:50 drawing"},
{(const void*)w18611, "shopway.js:17 blow2"},
{(const void*)w18684, "shopollie.js:35 covered"},
{(const void*)w18715, "shopollie.js:101 function"},
{(const void*)w18716, "shopollie.js:102 function"},
{(const void*)w18744, "shopollie.js:112 function"},
{(const void*)w18863, "shopdrive.js:1 things"},
{(const void*)w18882, "shopdrive.js:60 function"},
{(const void*)w18938, "shophome.js:38 overall"},
{(const void*)w19006, "shophome.js:133 at"},
{(const void*)w19112, "shopshed.js:101 function"},
{(const void*)w19118, "shopshed.js:101 function"},
{(const void*)w19120, "shopshed.js:101 function"},
{(const void*)w19178, "shoppaint.js:22 function"},
{(const void*)w19339, "shoplife.js:57 function"},
{(const void*)g19383, "shopsound.js:29 load"}, {(const void*)w19383, "shopsound.js:29 load"},
{(const void*)g19392, "shopsound.js:32 some2"}, {(const void*)w19392, "shopsound.js:32 some2"},
{(const void*)w19443, "shop.js:47 function"},
{(const void*)w19486, "shop.js:90 function"},
{(const void*)w19586, "shopdeal.js:43 back"},
{(const void*)w19625, "shopbig.js:4 S35"},
{(const void*)w19643, "shopbig.js:60 function"},
{(const void*)w19851, "firstevening.js:147 calendar"},
{(const void*)w19905, "tin.js:12 function"},
{(const void*)w19980, "lastweek.js:41 function"},
{(const void*)w20020, "weekcard.js:30 smoke5"},
{(const void*)w20063, "weekcard.js:88 function"},
{(const void*)w20101, "weekcard.js:115 ptip"},
{(const void*)w20232, "weekcard.js:203 now"},
{(const void*)w20406, "storyart.js:125 outside"},
{(const void*)w20440, "storyart.js:140 dusk"},
{(const void*)w20549, "storyart.js:195 function"},
{(const void*)w20562, "storyart.js:200 live"},
{(const void*)w20603, "storyart.js:214 tinnear"},
{(const void*)w20628, "storyart.js:223 live"},
{(const void*)w20679, "storyview.js:24 NAME2"},
{(const void*)w20727, "careerview.js:71 count"},
{(const void*)w20772, "careerview.js:136 function"},
{(const void*)w20783, "careerview.js:141 function"},
{(const void*)w20817, "careerview.js:181 function"},
{(const void*)w20933, "main.js:21 function"},
{(const void*)w20972, "main.js:121 fitted"},
{(const void*)w21091, "main.js:300 function"},
{(const void*)w21122, "main.js:336 function"},
{(const void*)w21127, "main.js:345 function"},
{(const void*)w21146, "main.js:361 driver"},
{(const void*)w21172, "main.js:379 doing"},
{(const void*)w21173, "main.js:379 function"},
{(const void*)w21307, "main.js:494 here2"},
{(const void*)f21381, "main.js:657 ask2"}, {(const void*)w21381, "main.js:657 ask2"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
