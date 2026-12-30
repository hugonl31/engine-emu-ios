#include "game.hpp"
// put6 9161
Value f27(Value every_7188, double from3_7189, Value sides3_7190, Value what_7191, double a2_7182, Value t_7181, double len2_7186, double b_7183, Value l_7185) { 
if (!truthy(every_7188)) {
return undefined;
}
{ double n3_7192 = Jmax(0.0, std::floor((((a2_7182 - num(get(t_7181, NM(77), SITE(172)))) - from3_7189) / num(every_7188))));
for (; ((from3_7189 + (n3_7192 * num(every_7188))) < (len2_7186 - 14.0)); (n3_7192 = (n3_7192 + 1.0))) {
{
Value X_7193 = ({ Value t265 = add(get(t_7181, NM(77), SITE(173)), Value(from3_7189)); add(t265, Value((n3_7192 * num(every_7188)))); });
if (less(X_7193, Value(b_7183), 3)) {
break;
}
if ((less(X_7193, Value(a2_7182), 0) || less(X_7193, add(get(t_7181, NM(77), SITE(174)), Value(14.0)), 0))) {
continue;
}
for (Walk t266(sides3_7190); t266.next();) { Value side7_7194 = t266.now();
if (!truthy(({ const Value t267 = l_7185; ({ const Value t268[] = {Value(function(w28, "", 1, {side7_7194, X_7193}, 2))}; invoke(t267, NM(55), SITE(175), t268, uint32_t(1)); }); }))) {
(void)({ const Value t269 = l_7185; ({ const Value t270[] = {made(SHAPE(2), {X_7193, side7_7194, what_7191})}; invoke(t269, NM(2), SITE(176), t270, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// limb6 9406
Value f51(Value p_7362, double w_7363, Value col_7364, Value L3_7348) { 
return ({ const Value t526 = L3_7348; ({ const Value t527[] = {listed({Value(0.0), p_7362, Value(w_7363), col_7364})}; invoke(t526, NM(2), SITE(423), t527, uint32_t(1)); }); });
}
// disc 9406
Value f52(Value x_7365, Value y_7366, double rx_7367, double ry_7368, Value col_7369, Value L3_7348) { 
return ({ const Value t528 = L3_7348; ({ const Value t529[] = {listed({Value(1.0), listed({x_7365, y_7366, Value(rx_7367), Value(ry_7368)}), Value(0.0), col_7369})}; invoke(t528, NM(2), SITE(424), t529, uint32_t(1)); }); });
}
// dimBox 10468
Value w140(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7978 = c[0]; Value b_7979 = c[1]; Value w_7980 = c[2]; Value h4_7981 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = Value(0.2); Value q2_7982 = t1252; 
(void)({ const Value t1253 = P14_7933->v; ({ const Value t1254[] = {listed({listed({a2_7978, b_7979}), listed({add(a2_7978, w_7980), b_7979}), listed({add(a2_7978, w_7980), add(b_7979, h4_7981)}), listed({a2_7978, add(b_7979, h4_7981)})}), q2_7982}; invoke(t1253, NM(250), SITE(832), t1254, uint32_t(2)); }); });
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
// r 13361
Value f238(double n3_8925, Value o_8906) { Globals& G = *now_; 
return ({ const Value t3209[] = {get(o_8906, NM(106), SITE(2044)), Value(n3_8925)}; call(G.hash_224, undefined, t3209, uint32_t(2)); });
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
// function 19528
Value w426(const Call& c) { (void)c;     Value R3_9992 = c[0]; 
return Value((truthy(get(R3_9992, NM(478), SITE(3383))) ? 1.0 : 0.0));
}
// windAt 19534
Value f430(Value s2_9996, Value t_9997, Box* of3_9474, Box* seed2_9420, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value W8_9998 = f420(s2_9996, Value(function(w431, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double slow5_9999 = (0.75 + (0.55 * num(({ const Value t5289[] = {seed2_9420->v, Value(81.0), Value(({ double t5290 = (num(s2_9996) / 30000.0); (t5290 + (num(t_9997) * 0.4)); }))}; call(G.noise_225, undefined, t5289, uint32_t(3)); })))); double v_10000 = (num(W8_9998) * (slow5_9999 + (0.18 * num(({ const Value t5291[] = {seed2_9420->v, Value(82.0), Value((num(t_9997) * 220.0))}; call(G.noise_225, undefined, t5291, uint32_t(3)); }))))); double dir_10001 = ({ double t5294 = (250.0 * G.RAD2_658); (t5294 + (num(({ const Value t5292[] = {seed2_9420->v, Value(83.0), Value(({ double t5293 = (num(s2_9996) / 90000.0); (t5293 + (num(t_9997) * 0.12)); }))}; call(G.noise_225, undefined, t5292, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10000)), Value(dir_10001), Value((num(W8_9998) * slow5_9999))});
}
Value w430(const Call& c) { (void)c; Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f430(c[0], c[1], of3_9474, seed2_9420, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456)); }
// fiddle 25846
Value w625(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value L3_10972 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value disc_10980 = c.fn->held_()[3]; const Value x_10984 = c.fn->held_()[4]; const Value y_10985 = c.fn->held_()[5]; const Value line8_10977 = c.fn->held_()[6]; const Value c2_10973 = c.fn->held_()[7]; const Value w_10974 = c.fn->held_()[8];   
Value a2_11041 = listed({add(element(S37_10981, 0.0), Value(0.1)), add(element(S37_10981, 1.0), Value(0.07))});
(void)({ Value t8063 = listed({a2_11041, listed({add(element(L3_10972, 0.0), Value(0.1)), add(element(L3_10972, 1.0), Value(0.02))})}); f556(t8063, 0.03, ({ const Value t8062[] = {TX(411)}; call(tint4_10976, undefined, t8062, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t8064[] = {add(element(a2_11041, 0.0), Value(0.06)), element(a2_11041, 1.0), Value(0.08), ({ const Value t8065[] = {TX(414)}; call(tint4_10976, undefined, t8065, uint32_t(1)); })}; call(disc_10980, undefined, t8064, uint32_t(4)); });
(void)({ const Value t8066[] = {add(element(a2_11041, 0.0), Value(0.17)), Value((num(element(a2_11041, 1.0)) - 0.005)), Value(0.065), ({ const Value t8067[] = {TX(414)}; call(tint4_10976, undefined, t8067, uint32_t(1)); })}; call(disc_10980, undefined, t8066, uint32_t(4)); });
(void)({ Value t8069 = listed({listed({Value((num(x_10984) - 0.1)), Value((num(y_10985) - 0.3))}), listed({add(x_10984, Value(0.08)), add(y_10985, Value(0.3))})}); f556(t8069, 0.014, ({ const Value t8068[] = {TX(415)}; call(tint4_10976, undefined, t8068, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// at14 26378
Value f663(double t_11235, Value l_11228) { 
double u_11236 = (1.0 - t_11235);
if (equal(lengthOf(l_11228, SITE(5686)), Value(3.0))) {
return listed({Value(({ double t8790 = ({ double t8789 = ((u_11236 * u_11236) * num(element(element(l_11228, 0.0), 0.0))); (t8789 + (((2.0 * u_11236) * t_11235) * num(element(element(l_11228, 1.0), 0.0)))); }); (t8790 + ((t_11235 * t_11235) * num(element(element(l_11228, 2.0), 0.0)))); })), Value(({ double t8792 = ({ double t8791 = ((u_11236 * u_11236) * num(element(element(l_11228, 0.0), 1.0))); (t8791 + (((2.0 * u_11236) * t_11235) * num(element(element(l_11228, 1.0), 1.0)))); }); (t8792 + ((t_11235 * t_11235) * num(element(element(l_11228, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8795 = ({ double t8794 = ({ double t8793 = (((u_11236 * u_11236) * u_11236) * num(element(element(l_11228, 0.0), 0.0))); (t8793 + ((((3.0 * u_11236) * u_11236) * t_11235) * num(element(element(l_11228, 1.0), 0.0)))); }); (t8794 + ((((3.0 * u_11236) * t_11235) * t_11235) * num(element(element(l_11228, 2.0), 0.0)))); }); (t8795 + (((t_11235 * t_11235) * t_11235) * num(element(element(l_11228, 3.0), 0.0)))); })), Value(({ double t8798 = ({ double t8797 = ({ double t8796 = (((u_11236 * u_11236) * u_11236) * num(element(element(l_11228, 0.0), 1.0))); (t8796 + ((((3.0 * u_11236) * u_11236) * t_11235) * num(element(element(l_11228, 1.0), 1.0)))); }); (t8797 + ((((3.0 * u_11236) * t_11235) * t_11235) * num(element(element(l_11228, 2.0), 1.0)))); }); (t8798 + (((t_11235 * t_11235) * t_11235) * num(element(element(l_11228, 3.0), 1.0)))); }))});
}
// veil 27930
Value w711(const Call& c) { (void)c;   const bool fine_11617 = truthy(c.fn->held_()[0]); Box* c2_11604 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_11626 = c[0]; Value t10554 = c[1]; if (t10554.undef()) t10554 = Value(0.26); Value low9_11627 = t10554; Value t10555 = c[2]; if (t10555.undef()) t10555 = Value(0.0); Value hi_11628 = t10555; 
if (!fine_11617) {
return undefined;
}
Value g_11629 = ({ const Value t10556 = c2_11604->v; ({ const Value t10557[] = {Value(0.0), top2_11626, Value(0.0), Value(0.0)}; invoke(t10556, NM(265), SITE(6804), t10557, uint32_t(4)); }); });
(void)({ const Value t10558 = g_11629; ({ const Value t10559[] = {Value(0.0), glue({TX(566), hi_11628, TX(21)})}; invoke(t10558, NM(43), SITE(6805), t10559, uint32_t(2)); }); });
(void)({ const Value t10560 = g_11629; ({ const Value t10561[] = {Value(0.34), TX(500)}; invoke(t10560, NM(43), SITE(6806), t10561, uint32_t(2)); }); });
(void)({ const Value t10562 = g_11629; ({ const Value t10563[] = {Value(0.45), TX(462)}; invoke(t10562, NM(43), SITE(6807), t10563, uint32_t(2)); }); });
(void)({ const Value t10564 = g_11629; ({ const Value t10565[] = {Value(1.0), glue({TX(567), low9_11627, TX(21)})}; invoke(t10564, NM(43), SITE(6808), t10565, uint32_t(2)); }); });
(void)({ const Value t10566 = g_11629; set(c2_11604->v, NM(25), t10566, SITE(6809)); t10566; });
(void)({ const Value t10567 = c2_11604->v; invoke(t10567, NM(161), SITE(6810), nullptr, uint32_t(0)); });
return undefined;
}
// quad2 29861
Value f773(Value l_12212, Value f3_12213, Value c2_12156) { 
(void)({ const Value t12557 = c2_12156; invoke(t12557, NM(159), SITE(8032), nullptr, uint32_t(0)); });
(void)({ const Value t12558 = l_12212; ({ const Value t12559[] = {Value(function(w774, "", 2, {c2_12156}, 2))}; invoke(t12558, NM(21), SITE(8033), t12559, uint32_t(1)); }); });
(void)({ const Value t12560 = c2_12156; invoke(t12560, NM(164), SITE(8034), nullptr, uint32_t(0)); });
(void)({ const Value t12561 = f3_12213; set(c2_12156, NM(25), t12561, SITE(8035)); t12561; });
(void)({ const Value t12562 = c2_12156; invoke(t12562, NM(161), SITE(8036), nullptr, uint32_t(0)); });
return undefined;
}
// function 30940
Value w854(const Call& c) { (void)c;   const Value c2_12621 = c.fn->held_()[0]; const Value K_12619 = c.fn->held_()[1]; const Value i_12620 = c.fn->held_()[2]; const Value key7_12645 = c.fn->held_()[3]; const Value B12_12652 = c.fn->held_()[4]; const double x_12653 = num(c.fn->held_()[5]); const double w_12654 = num(c.fn->held_()[6]); const double up6_12649 = num(c.fn->held_()[7]); const Value draw4_12650 = c.fn->held_()[8]; const Value ink_12628 = c.fn->held_()[9]; const Value z_12646 = c.fn->held_()[10];   
(void)({ const Value t13291 = c2_12621; invoke(t13291, NM(31), SITE(8552), nullptr, uint32_t(0)); });
(void)({ const Value t13292 = K_12619; ({ const Value t13293[] = {glue({TX(41), Value(Jround(num(get(i_12620, NM(77), SITE(8553))))), TX(115), key7_12645}), ({ const Value t13294 = B12_12652; ({ const Value t13295[] = {Value(x_12653)}; invoke(t13294, NM(83), SITE(8554), t13295, uint32_t(1)); }); }), ({ const Value t13296 = B12_12652; ({ const Value t13297[] = {Value(0.0), Value(x_12653)}; invoke(t13296, NM(241), SITE(8555), t13297, uint32_t(2)); }); }), get(B12_12652, NM(235), SITE(8556)), listed({Value((-w_12654)), Value(up6_12649), Value(w_12654), Value(1.6)}), Value(function(w855, "", 2, {draw4_12650}, 2)), Value(function(w856, "", 1, {i_12620, ink_12628, z_12646}, 2))}; invoke(t13292, NM(635), SITE(8557), t13293, uint32_t(7)); }); });
(void)({ const Value t13298 = c2_12621; invoke(t13298, NM(38), SITE(8558), nullptr, uint32_t(0)); });
return undefined;
}
// function 31171
Value w893(const Call& c) { (void)c;     Value y_12824 = c[0]; 
return listed({listed({Value((-19.2)), y_12824}), listed({Value((-18.65)), y_12824})});
}
// function 31570
static Sleeper g915(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12898 = c[0]; 
Value l_12899 = ({ const Value t14254[] = {S37_12898, TX(943), ({ const Value t14255 = S37_12898; ({ const Value t14256[] = {Value(3.0), Value(4.0)}; invoke(t14255, NM(917), SITE(9049), t14256, uint32_t(2)); }); })}; call(G.group_1107, undefined, t14254, uint32_t(3)); });
(void)(co_await Each{({ const Value t14257 = S37_12898; ({ Arr* t14258 = array(1); spread(t14258, ({ const Value t14259 = l_12899; ({ const Value t14260[] = {Value(function(w916, "", 2, {S37_12898}, 2))}; invoke(t14259, NM(16), SITE(9050), t14260, uint32_t(1)); }); })); const Value t14258r = invoke(t14257, NM(270), SITE(9051), t14258->a, uint32_t(t14258->n)); keep(t14258); t14258r; }); })});
(void)({ const Value t14261 = l_12899; ({ const Value t14262[] = {Value(function(w917, "", 2, {l_12899}, 2))}; invoke(t14261, NM(21), SITE(9052), t14262, uint32_t(1)); }); });
{ double r_12904 = 0.0;
for (; (r_12904 < 4.0); (r_12904 = (r_12904 + 1.0))) {
{
(void)(co_await Each{({ const Value t14264 = S37_12898; ({ Arr* t14265 = array(1); spread(t14265, ({ const Value t14266 = l_12899; ({ const Value t14267[] = {Value(function(w918, "", 1, {S37_12898}, 2))}; invoke(t14266, NM(16), SITE(9053), t14267, uint32_t(1)); }); })); const Value t14265r = invoke(t14264, NM(270), SITE(9054), t14265->a, uint32_t(t14265->n)); keep(t14265); t14265r; }); })});
if (truthy(({ const Value t14268 = S37_12898; ({ const Value t14269[] = {Value(0.5)}; invoke(t14268, NM(221), SITE(9055), t14269, uint32_t(1)); }); }))) {
(void)({ const Value t14270 = S37_12898; ({ const Value t14271[] = {TX(732), Value((-18.0)), element(l_12899, 0.0)}; invoke(t14270, NM(900), SITE(9056), t14271, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t14274 = get(S37_12898, NM(844), SITE(9057)); !truthy(t14274) ? t14274 : ({ const Value t14272 = S37_12898; ({ const Value t14273[] = {Value(0.6)}; invoke(t14272, NM(221), SITE(9058), t14273, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t14275 = element(l_12899, 0.0); ({ const Value t14276[] = {TX(816), Value(2.0), made(SHAPE(183), {Value((({ Value t14277 = get(get(S37_12898, NM(844), SITE(9059)), NM(7), SITE(9060)); less(t14277, get(element(l_12899, 0.0), NM(7), SITE(9061)), 0); }) ? (-1.0) : 1.0))})}; invoke(t14275, NM(920), SITE(9062), t14276, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t14278 = S37_12898; ({ Arr* t14279 = array(1); spread(t14279, ({ const Value t14280 = l_12899; ({ const Value t14281[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14280, NM(16), SITE(9063), t14281, uint32_t(1)); }); })); const Value t14279r = invoke(t14278, NM(270), SITE(9064), t14279->a, uint32_t(t14279->n)); keep(t14279); t14279r; }); })});
co_return undefined;
}
Value w915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31573
Value w917(const Call& c) { (void)c;   const Value l_12899 = c.fn->held_()[0];  Value a2_12902 = c[0]; Value i_12903 = c[1]; 
return Value(({ const double t14284 = (less(i_12903, Value((num(lengthOf(l_12899, SITE(9068))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12902, NM(114), Value(t14284), SITE(9069)); t14284; }));
}
// n 32341
Value w1053(const Call& c) { (void)c;     Value S37_13178 = c[0]; 
return ({ const Value t15918 = S37_13178; ({ const Value t15919[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15918, NM(917), SITE(10206), t15919, uint32_t(3)); }); });
}
// function 32479
Value w1075(const Call& c) { (void)c;   const Value S37_13224 = c.fn->held_()[0];   
return ({ const Value t16254 = S37_13224; ({ const Value t16255[] = {({ const Value t16256 = S37_13224; ({ const Value t16257[] = {TX(689), TX(679), TX(39), TX(671)}; invoke(t16256, NM(917), SITE(10420), t16257, uint32_t(4)); }); }), TX(12)}; invoke(t16254, NM(918), SITE(10421), t16255, uint32_t(2)); }); });
}
// cuff 32607
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13269 = c[0]; Value c2_13270 = c[1]; Value r_13271 = c[2]; 
(void)(co_await Each{({ const Value t16484 = c2_13270; ({ const Value t16485[] = {Value(({ Value t16486 = get(r_13271, NM(7), SITE(10561)); (num(t16486) - (num(get(r_13271, NM(114), SITE(10562))) * 0.55)); })), get(r_13271, NM(108), SITE(10563)), made(SHAPE(191), {Value(true)})}; invoke(t16484, NM(916), SITE(10564), t16485, uint32_t(3)); }); })});
(void)({ const double t16488 = (({ Value t16487 = get(r_13271, NM(7), SITE(10565)); less(t16487, get(c2_13270, NM(7), SITE(10566)), 1); }) ? 1.0 : (-1.0)); set(c2_13270, NM(114), Value(t16488), SITE(10567)); t16488; });
(void)({ const Value t16489 = get(c2_13270, NM(114), SITE(10568)); set(r_13271, NM(114), t16489, SITE(10569)); t16489; });
(void)({ const Value t16490 = S37_13269; ({ const Value t16491[] = {TX(1063), Value((-16.0)), r_13271}; invoke(t16490, NM(900), SITE(10570), t16491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16492 = S37_13269; ({ const Value t16493[] = {({ const Value t16494 = c2_13270; ({ const Value t16495[] = {TX(1064), Value(3.0)}; invoke(t16494, NM(920), SITE(10571), t16495, uint32_t(2)); }); }), ({ const Value t16496 = r_13271; ({ const Value t16497[] = {TX(1065), Value(3.0)}; invoke(t16496, NM(920), SITE(10572), t16497, uint32_t(2)); }); })}; invoke(t16492, NM(270), SITE(10573), t16493, uint32_t(2)); }); })});
(void)({ const Value t16499 = ({ const Value t16498 = TX(1065); set(r_13271, NM(113), t16498, SITE(10574)); t16498; }); set(r_13271, NM(458), t16499, SITE(10575)); t16499; });
(void)({ const double t16500 = 0.0; set(r_13271, NM(659), Value(t16500), SITE(10576)); t16500; });
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32913
Value w1134(const Call& c) { (void)c;   const Value a2_13360 = c.fn->held_()[0];   
return Value((!truthy(get(a2_13360, NM(950), SITE(11062))) && !truthy(get(a2_13360, NM(431), SITE(11063)))));
}
// function 33501
Value w1194(const Call& c) { (void)c;   const Value S37_13494 = c.fn->held_()[0];   
return ({ const bool t18493 = less(get(get(S37_13494, NM(937), SITE(11931)), NM(945), SITE(11932)), Value(0.4), 1); t18493 ? Value(t18493) : get(get(S37_13494, NM(937), SITE(11933)), NM(784), SITE(11934)); });
}
// function 33988
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13627 = c[0]; 
Value g_13628 = ({ const Value t19351[] = {S37_13627}; call(G.truck_1117, undefined, t19351, uint32_t(1)); }); Value a2_13629 = ({ const Value t19352 = S37_13627; ({ const Value t19353[] = {TX(689), (truthy(g_13628) ? TX(9) : ({ const Value t19354 = S37_13627; ({ const Value t19355[] = {TX(12), TX(9)}; invoke(t19354, NM(917), SITE(12505), t19355, uint32_t(2)); }); }))}; invoke(t19352, NM(918), SITE(12506), t19353, uint32_t(2)); }); }); const Value t19357 = listOf((truthy(g_13628) ? ({ const Value t19356[] = {S37_13627, g_13628}; call(G.ends_1118, undefined, t19356, uint32_t(2)); }) : listed({add(get(S37_13627, NM(7), SITE(12507)), Value(6.0))}))); Value b_13630 = element(t19357, 0.0);
(void)(co_await Each{({ const Value t19358 = a2_13629; ({ const Value t19359[] = {Value((num(b_13630) - 0.7)), (truthy(g_13628) ? Value(23.9) : get(G.Z_1125, NM(533), SITE(12508))), made(SHAPE(181), {Value(1.1)})}; invoke(t19358, NM(916), SITE(12509), t19359, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19360 = a2_13629; ({ const Value t19361[] = {TX(682), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t19360, NM(920), SITE(12510), t19361, uint32_t(3)); }); })});
(void)({ const double t19362 = 1.0; set(a2_13629, NM(114), Value(t19362), SITE(12511)); t19362; });
(void)({ const Value t19363 = S37_13627; ({ const Value t19364[] = {TX(1204), Value((-27.0)), a2_13629, Value(0.6)}; invoke(t19363, NM(900), SITE(12512), t19364, uint32_t(4)); }); });
Value p_13631 = ({ const Value t19365 = S37_13627; ({ const Value t19366[] = {TX(1205), add(get(a2_13629, NM(7), SITE(12513)), Value(0.16)), Value((num(get(a2_13629, NM(108), SITE(12514))) - 0.02)), made(SHAPE(215), {Value(0.8)})}; invoke(t19365, NM(925), SITE(12515), t19366, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19367 = a2_13629; ({ const Value t19368[] = {TX(1206), ({ const Value t19369 = S37_13627; ({ const Value t19370[] = {Value(7.0), Value(14.0)}; invoke(t19369, NM(115), SITE(12516), t19370, uint32_t(2)); }); })}; invoke(t19367, NM(920), SITE(12517), t19368, uint32_t(2)); }); })});
(void)({ const bool t19371 = true; set(p_13631, NM(926), Value(t19371), SITE(12518)); t19371; });
(void)({ const Value t19372 = S37_13627; ({ const Value t19373[] = {TX(995), add(get(a2_13629, NM(7), SITE(12519)), Value(0.4)), get(a2_13629, NM(108), SITE(12520)), Value(90.0), made(SHAPE(196), {Value(0.3)})}; invoke(t19372, NM(931), SITE(12521), t19373, uint32_t(5)); }); });
if (truthy(({ const Value t19374 = S37_13627; ({ const Value t19375[] = {Value(0.4)}; invoke(t19374, NM(221), SITE(12522), t19375, uint32_t(1)); }); }))) {
(void)({ const Value t19376 = a2_13629; ({ const Value t19377[] = {TX(1207), Value((-22.0))}; invoke(t19376, NM(965), SITE(12523), t19377, uint32_t(2)); }); });
}
if (truthy(({ const Value t19378 = S37_13627; ({ const Value t19379[] = {Value(0.3)}; invoke(t19378, NM(221), SITE(12524), t19379, uint32_t(1)); }); }))) {
(void)({ const Value t19380 = S37_13627; ({ const Value t19381[] = {TX(1208), Value((-20.0)), a2_13629}; invoke(t19380, NM(900), SITE(12525), t19381, uint32_t(3)); }); });
}
(void)({ const Value t19382 = S37_13627; ({ const Value t19383[] = {TX(1209), Value((-28.0)), a2_13629, Value(0.5)}; invoke(t19382, NM(900), SITE(12526), t19383, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19384 = a2_13629; ({ const Value t19385[] = {TX(708), Value(0.8)}; invoke(t19384, NM(920), SITE(12527), t19385, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19386 = a2_13629; ({ const Value t19387[] = {TX(762), Value(1.5)}; invoke(t19386, NM(920), SITE(12528), t19387, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19388 = a2_13629; ({ const Value t19389[] = {Value((truthy(g_13628) ? 1.0 : 0.0))}; invoke(t19388, NM(922), SITE(12529), t19389, uint32_t(1)); }); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34831
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13924 = c[0]; 
Value a2_13925 = ({ const Value t21241 = S37_13924; ({ const Value t21242[] = {({ const Value t21243 = S37_13924; ({ const Value t21244[] = {TX(689), TX(672), TX(886), TX(679)}; invoke(t21243, NM(917), SITE(13710), t21244, uint32_t(4)); }); }), ({ const Value t21245 = S37_13924; ({ const Value t21246[] = {TX(12), TX(9)}; invoke(t21245, NM(917), SITE(13711), t21246, uint32_t(2)); }); })}; invoke(t21241, NM(918), SITE(13712), t21242, uint32_t(2)); }); });
(void)({ const Value t21247 = ({ 0.0; undefined; }); set(a2_13925, NM(57), t21247, SITE(13713)); t21247; });
(void)(co_await Each{({ const Value t21248 = a2_13925; ({ const Value t21249[] = {get(S37_13924, NM(7), SITE(13714)), get(S37_13924, NM(108), SITE(13715)), G.slow2_1119}; invoke(t21248, NM(916), SITE(13716), t21249, uint32_t(3)); }); })});
for (Walk t21250(listed({TX(730), TX(1040), ({ const Value t21251 = S37_13924; ({ const Value t21252[] = {TX(975), TX(1054)}; invoke(t21251, NM(917), SITE(13717), t21252, uint32_t(2)); }); }), TX(730)})); t21250.next();) { Value p_13926 = t21250.now();
(void)(co_await Each{({ const Value t21253 = a2_13925; ({ const Value t21254[] = {p_13926, ({ const Value t21255 = S37_13924; ({ const Value t21256[] = {Value(3.0), Value(4.5)}; invoke(t21255, NM(115), SITE(13718), t21256, uint32_t(2)); }); })}; invoke(t21253, NM(920), SITE(13719), t21254, uint32_t(2)); }); })});
}
if (truthy(({ const Value t21257 = S37_13924; ({ const Value t21258[] = {Value(0.5)}; invoke(t21257, NM(221), SITE(13720), t21258, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21259[] = {S37_13924, a2_13925, add(get(S37_13924, NM(7), SITE(13721)), Value(1.5)), Value(0.4)}; call(G.leap_6065, undefined, t21259, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t21260[] = {S37_13924, a2_13925, ({ const Value t21261 = S37_13924; ({ const Value t21262[] = {Value(6.0), Value(14.0)}; invoke(t21261, NM(115), SITE(13722), t21262, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t21260, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21263 = a2_13925; ({ const Value t21264[] = {Value(0.0), G.slow2_1119}; invoke(t21263, NM(922), SITE(13723), t21264, uint32_t(2)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34891
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13951 = c[0]; 
Value l_13952 = ({ const Value t21395[] = {S37_13951, listed({TX(39), TX(671), TX(886), TX(672)}), Value(3.0)}; call(G.group3_1121, undefined, t21395, uint32_t(3)); });
(void)(co_await Each{({ const Value t21396 = S37_13951; ({ Arr* t21397 = array(1); spread(t21397, ({ const Value t21398 = l_13952; ({ const Value t21399[] = {Value(function(w1364, "", 2, {S37_13951}, 2))}; invoke(t21398, NM(16), SITE(13809), t21399, uint32_t(1)); }); })); const Value t21397r = invoke(t21396, NM(270), SITE(13810), t21397->a, uint32_t(t21397->n)); keep(t21397); t21397r; }); })});
for (Walk t21400(listed({TX(730), TX(1040), TX(256), TX(1035)})); t21400.next();) { Value p_13955 = t21400.now();
(void)(co_await Each{({ const Value t21401 = S37_13951; ({ Arr* t21402 = array(1); spread(t21402, ({ const Value t21403 = l_13952; ({ const Value t21404[] = {Value(function(w1365, "", 2, {p_13955}, 2))}; invoke(t21403, NM(16), SITE(13811), t21404, uint32_t(1)); }); })); const Value t21402r = invoke(t21401, NM(270), SITE(13812), t21402->a, uint32_t(t21402->n)); keep(t21402); t21402r; }); })});
}
(void)(co_await Each{({ const Value t21405 = S37_13951; ({ Arr* t21406 = array(1); spread(t21406, ({ const Value t21407 = l_13952; ({ const Value t21408[] = {Value(function(w1366, "", 1, {S37_13951}, 2))}; invoke(t21407, NM(16), SITE(13813), t21408, uint32_t(1)); }); })); const Value t21406r = invoke(t21405, NM(270), SITE(13814), t21406->a, uint32_t(t21406->n)); keep(t21406); t21406r; }); })});
(void)({ const Value t21409 = S37_13951; ({ const Value t21410[] = {TX(1034), Value((-23.0)), element(l_13952, 1.0)}; invoke(t21409, NM(900), SITE(13815), t21410, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21411 = S37_13951; ({ Arr* t21412 = array(1); spread(t21412, ({ const Value t21413 = l_13952; ({ const Value t21414[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t21413, NM(16), SITE(13816), t21414, uint32_t(1)); }); })); const Value t21412r = invoke(t21411, NM(270), SITE(13817), t21412->a, uint32_t(t21412->n)); keep(t21412); t21412r; }); })});
(void)(co_await Each{({ const Value t21415 = S37_13951; ({ Arr* t21416 = array(1); spread(t21416, ({ const Value t21417 = l_13952; ({ const Value t21418[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t21417, NM(16), SITE(13818), t21418, uint32_t(1)); }); })); const Value t21416r = invoke(t21415, NM(270), SITE(13819), t21416->a, uint32_t(t21416->n)); keep(t21416); t21416r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40099
Value w1525(const Call& c) { (void)c;     Value p_14673 = c[0]; 
return element(p_14673, 0.0);
}
// function 44631
Value w1616(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15499 = c.fn->held_()[0];  Value l_15510 = c[0]; 
return ({ const Value t25823 = ({ const Value t25822[] = {l_15510}; call(G.split_1275, undefined, t25822, uint32_t(1)); }); ({ const Value t25824[] = {Value(function(w1617, "", 1, {ax2_15499}, 2))}; invoke(t25823, NM(16), SITE(16900), t25824, uint32_t(1)); }); });
}
// function 44631
Value w1617(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15499 = c.fn->held_()[0];  Value t_15511 = c[0]; 
Value P14_15512 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15512, t_15511, ax2_15499, undefined);
Value Y_15513 = ({ const Value t25826 = ({ const Value t25825 = get(P14_15512, NM(270), SITE(16901)); invoke(t25825, NM(634), SITE(16902), nullptr, uint32_t(0)); }); ({ const Value t25827[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25826, NM(16), SITE(16903), t25827, uint32_t(1)); }); });
return made(SHAPE(308), {f1614(t_15511, ax2_15499), listed({({ const Value t25828 = global(NM(14), SITE(16904)); ({ Arr* t25829 = array(1); spread(t25829, Y_15513); const Value t25829r = invoke(t25828, NM(287), SITE(16905), t25829->a, uint32_t(t25829->n)); keep(t25829); t25829r; }); }), ({ const Value t25830 = global(NM(14), SITE(16906)); ({ Arr* t25831 = array(1); spread(t25831, Y_15513); const Value t25831r = invoke(t25830, NM(288), SITE(16907), t25831->a, uint32_t(t25831->n)); keep(t25831); t25831r; }); })})});
}
// function 44910
Value w1650(const Call& c) { (void)c;     Value h4_15692 = c[0]; 
return ({ const Value t26385[] = {h4_15692, Value(16.0)}; call(global(NM(1104), SITE(17416)), undefined, t26385, uint32_t(2)); });
}
// function 53913
Value w1956(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18072 = c.fn->held_()[0];  Value r_18318 = c[0]; 
return Value(({ Value t31729 = ({ const Value t31724 = L3_18072; ({ const Value t31725[] = {r_18318, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t31724, NM(101), SITE(20366), t31725, uint32_t(4)); }); }); (num(t31729) * (1.0 - ({ double t31728 = (0.75 * num(({ const Value t31726[] = {get(L3_18072, NM(102), SITE(20367)), Value((0.5 + (num(r_18318) * 0.3))), Value((0.6 + (num(r_18318) * 0.3)))}; call(G.ease_223, undefined, t31726, uint32_t(3)); }))); (t31728 * (1.0 - num(({ const Value t31727[] = {get(L3_18072, NM(102), SITE(20368)), Value(4.9), Value(5.0)}; call(G.ease_223, undefined, t31727, uint32_t(3)); })))); }))); }));
}
// H6 55892
Value f1997(double q2_19050, Box* PY_18603, Box* land_18584, Value z_19035, Value z2_19037, double u_19043, Box* yh_18599, Box* H0_18596, Box* f3_18587, Box* dz_18579) { Globals& G = *now_; 
return ({ const Value t33939[] = {Value(f2217(({ const Value t33940 = land_18584->v; ({ const Value t33941[] = {Value(q2_19050), z_19035}; invoke(t33940, NM(53), SITE(21934), t33941, uint32_t(2)); }); }), z_19035, yh_18599, H0_18596, f3_18587, dz_18579)), Value(f2217(({ const Value t33942 = land_18584->v; ({ const Value t33943[] = {Value(q2_19050), z2_19037}; invoke(t33942, NM(53), SITE(21935), t33943, uint32_t(2)); }); }), z2_19037, yh_18599, H0_18596, f3_18587, dz_18579)), Value(u_19043)}; call(G.mix3_221, undefined, t33939, uint32_t(3)); });
}
// function 56441
Value w2038(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34930 = c2_18566->v; invoke(t34930, NM(161), SITE(22486), nullptr, uint32_t(0)); });
}
// unlit2 55006
bool f2226(Value o_20726) { 
return (equal(get(o_20726, NM(852), SITE(24570)), Value(1.0)) || equal(get(o_20726, NM(852), SITE(24571)), Value(true)));
}
// X 58528
double f2320(Value x_21129, Box* s2_18589, Box* carX_18597, Box* dz_18579, Box* f3_18587, Value at14_21125) { 
return ({ Value t38946 = add(s2_18589->v, Value((({ double t38941 = (num(x_21129) - num(carX_18597->v)); (t38941 * num(add(Value(21.5), dz_18579->v))); }) / num(f3_18587->v)))); (num(t38946) - num(({ const Value t38945 = ({ Value t38943; t38943 = ({ const Value t38944 = at14_21125; if (t38944.none()) goto L38942; get(t38944, NM(77), SITE(24819)); }); L38942: t38943; }); truthy(t38945) ? t38945 : Value(0.0); }))); });
}
// r 60806
Value f2387(Value n3_21509, Value sd_21475, Box* g_21486, Box* e_21497) { Globals& G = *now_; 
return ({ const Value t39770[] = {sd_21475, add(Value(1745.0), n3_21509), ({ double t39771 = (num(g_21486->v) * 9.0); add(Value(t39771), e_21497->v); })}; call(G.hash_224, undefined, t39770, uint32_t(3)); });
}
Value w2387(const Call& c) { (void)c; const Value sd_21475 = c.fn->held_()[0]; Box* g_21486 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_21497 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2387(c[0], sd_21475, g_21486, e_21497)); }
// flush2 62584
Value f2430(Value top2_21801, Value c2_21791, Value low9_21802, Value css12_21792, Value K_21784, double z_21798, Value L3_21794, Value mixc16_21793, Value wet7_21800, Value sd_21797, double m3_21799) { Globals& G = *now_; 
if (less(lengthOf(top2_21801, SITE(25831)), Value(3.0), 1)) {
{

(void)f2431(MISSING, c2_21791, top2_21801, low9_21802);
(void)({ const Value t40312 = ({ const Value t40306[] = {({ const Value t40307 = K_21784; ({ const Value t40308[] = {Value(z_21798), ({ const Value t40309 = L3_21794; ({ const Value t40310[] = {({ const Value t40311[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_21800}; call(mixc16_21793, undefined, t40311, uint32_t(3)); })}; invoke(t40309, NM(267), SITE(25832), t40310, uint32_t(1)); }); })}; invoke(t40307, NM(284), SITE(25833), t40308, uint32_t(2)); }); })}; call(css12_21792, undefined, t40306, uint32_t(1)); }); set(c2_21791, NM(25), t40312, SITE(25834)); t40312; });
(void)({ const Value t40313 = c2_21791; invoke(t40313, NM(161), SITE(25835), nullptr, uint32_t(0)); });
(void)({ const Value t40314 = c2_21791; invoke(t40314, NM(159), SITE(25836), nullptr, uint32_t(0)); });
(void)({ const Value t40315 = top2_21801; ({ const Value t40316[] = {Value(function(w2433, "", 2, {c2_21791}, 2))}; invoke(t40315, NM(21), SITE(25837), t40316, uint32_t(1)); }); });
{ double i_21815 = (num(lengthOf(top2_21801, SITE(25838))) - 1.0);
for (; (i_21815 >= 0.0); (i_21815 = (i_21815 - 1.0))) {
(void)({ const Value t40318 = c2_21791; ({ const Value t40319[] = {element(element(top2_21801, i_21815), 0.0), ({ Value t40322 = element(element(top2_21801, i_21815), 1.0); add(t40322, Value(({ double t40321 = ((0.1 + (0.22 * num(({ const Value t40320[] = {sd_21797, Value(1812.0), Value(Jround((num(element(element(top2_21801, i_21815), 2.0)) / 3.0)))}; call(G.hash_224, undefined, t40320, uint32_t(3)); })))) * m3_21799); (t40321 * num(element(element(top2_21801, i_21815), 3.0))); }))); })}; invoke(t40318, NM(165), SITE(25839), t40319, uint32_t(2)); }); });
} }
(void)({ const Value t40323 = c2_21791; invoke(t40323, NM(164), SITE(25840), nullptr, uint32_t(0)); });
(void)({ const Value t40328 = ({ const Value t40324[] = {({ const Value t40325[] = {({ const Value t40326 = L3_21794; ({ const Value t40327[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t40326, NM(267), SITE(25841), t40327, uint32_t(1)); }); }), get(L3_21794, NM(78), SITE(25842)), Value(0.25)}; call(mixc16_21793, undefined, t40325, uint32_t(3)); })}; call(css12_21792, undefined, t40324, uint32_t(1)); }); set(c2_21791, NM(25), t40328, SITE(25843)); t40328; });
(void)({ const Value t40329 = c2_21791; invoke(t40329, NM(161), SITE(25844), nullptr, uint32_t(0)); });
(void)({ const Value t40330 = c2_21791; invoke(t40330, NM(159), SITE(25845), nullptr, uint32_t(0)); });
(void)({ const Value t40331 = top2_21801; ({ const Value t40332[] = {Value(function(w2434, "", 2, {c2_21791}, 2))}; invoke(t40331, NM(21), SITE(25846), t40332, uint32_t(1)); }); });
(void)({ const Value t40334 = ({ const Value t40333[] = {get(K_21784, NM(48), SITE(25847)), Value(0.5)}; call(css12_21792, undefined, t40333, uint32_t(2)); }); set(c2_21791, NM(158), t40334, SITE(25848)); t40334; });
(void)({ const double t40335 = 0.9; set(c2_21791, NM(162), Value(t40335), SITE(25849)); t40335; });
(void)({ const Value t40336 = c2_21791; invoke(t40336, NM(163), SITE(25850), nullptr, uint32_t(0)); });
if (less(wet7_21800, Value(0.1), 1)) {
{
(void)({ const Value t40339 = ({ const Value t40337[] = {({ const Value t40338[] = {get(L3_21794, NM(274), SITE(25851)), G.WHITE9_1882, Value(0.2)}; call(mixc16_21793, undefined, t40338, uint32_t(3)); }), Value((0.4 * num(wet7_21800)))}; call(css12_21792, undefined, t40337, uint32_t(2)); }); set(c2_21791, NM(25), t40339, SITE(25852)); t40339; });
{ double i_21818 = 1.0;
for (; ({ double t40341 = i_21818; (t40341 < (num(lengthOf(top2_21801, SITE(25853))) - 1.0)); }); (void)(i_21818 = (i_21818 + 2.0))) {
(void)({ const Value t40342 = c2_21791; ({ const Value t40343[] = {({ Value t40344 = element(element(top2_21801, i_21818), 0.0); add(t40344, Value(Jmod((num(get(K_21784, NM(123), SITE(25854))) * 14.0), 20.0))); }), ({ const Value t40345[] = {element(element(top2_21801, i_21818), 1.0), element(element(low9_21802, i_21818), 1.0), Value((0.3 + (0.5 * num(({ const Value t40346[] = {Value(i_21818), Value(9.0)}; call(G.hash_224, undefined, t40346, uint32_t(2)); })))))}; call(G.mix3_221, undefined, t40345, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t40342, NM(44), SITE(25855), t40343, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t40348 = ({ const double t40347 = 0.0; set(low9_21802, NM(54), Value(t40347), SITE(25856)); t40347; }); set(top2_21801, NM(54), Value(t40348), SITE(25857)); t40348; });
return undefined;
}
// function 64063
Value w2469(const Call& c) { (void)c;   const Value c2_22079 = c.fn->held_()[0]; const Value x02_22074 = c.fn->held_()[1]; const Value SP_22076 = c.fn->held_()[2]; const Value Y_22077 = c.fn->held_()[3]; const Value K_22071 = c.fn->held_()[4]; const Value css12_22080 = c.fn->held_()[5]; const Value L3_22081 = c.fn->held_()[6]; const Value z_22078 = c.fn->held_()[7]; const double wet__22082 = num(c.fn->held_()[8]);  Value a2_22085 = c[0]; Value b_22086 = c[1]; 
(void)({ const Value t40948 = c2_22079; invoke(t40948, NM(159), SITE(26189), nullptr, uint32_t(0)); });
{ Value i_22087 = a2_22085;
for (; less(i_22087, b_22086, 2); (i_22087 = Value((num(i_22087) + 1.0)))) {
(void)({ const Value t40950 = c2_22079; ({ const Value t40951[] = {add(x02_22074, Value((num(i_22087) * num(SP_22076)))), element(Y_22077, i_22087)}; invoke(t40950, NM(165), SITE(26190), t40951, uint32_t(2)); }); });
} }
(void)({ const Value t40952 = c2_22079; ({ const Value t40953[] = {add(x02_22074, Value((num(b_22086) * num(SP_22076)))), get(K_22071, NM(294), SITE(26191))}; invoke(t40952, NM(165), SITE(26192), t40953, uint32_t(2)); }); });
(void)({ const Value t40954 = c2_22079; ({ const Value t40955[] = {add(x02_22074, Value((num(a2_22085) * num(SP_22076)))), get(K_22071, NM(294), SITE(26193))}; invoke(t40954, NM(165), SITE(26194), t40955, uint32_t(2)); }); });
(void)({ const Value t40956 = c2_22079; invoke(t40956, NM(164), SITE(26195), nullptr, uint32_t(0)); });
(void)({ const Value t40960 = ({ const Value t40957[] = {({ const Value t40958 = K_22071; ({ const Value t40959[] = {get(L3_22081, NM(274), SITE(26196)), get(L3_22081, NM(13), SITE(26197)), Value((less(z_22078, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40958, NM(234), SITE(26198), t40959, uint32_t(3)); }); }), Value((0.55 * wet__22082))}; call(css12_22080, undefined, t40957, uint32_t(2)); }); set(c2_22079, NM(25), t40960, SITE(26199)); t40960; });
(void)({ const Value t40961 = c2_22079; invoke(t40961, NM(161), SITE(26200), nullptr, uint32_t(0)); });
return undefined;
}
// function 67140
Value w2554(const Call& c) { (void)c;   const Value x_22673 = c.fn->held_()[0]; const double d_22675 = num(c.fn->held_()[1]); const double y_22674 = num(c.fn->held_()[2]);  const Value t42196 = listOf(c[0]); Value a2_22680 = element(t42196, 0.0); Value b_22681 = element(t42196, 1.0); 
return listed({add(x_22673, Value((num(a2_22680) * d_22675))), add(Value(y_22674), b_22681)});
}
// tarp 72176
Value w2670(const Call& c) { (void)c;     Value S37_23506 = c[0]; Value x_23507 = c[1]; Value w_23508 = c[2]; Value h4_23509 = c[3]; Value col_23510 = c[4]; Value t44005 = c[5]; if (t44005.undef()) t44005 = Value(object()); const Value t44006 = t44005; needObject(t44006); Value stripe_23511 = get(t44006, NM(577), SITE(28074)); Value t44007 = get(t44006, NM(418), SITE(28075)); if (t44007.undef()) t44007 = Value(0.25); Value slope2_23512 = t44007; 
const Value t44008 = S37_23506; needObject(t44008); Value P14_23513 = get(t44008, NM(630), SITE(28076)); Value mat5_23514 = get(t44008, NM(240), SITE(28077)); Value r_23515 = get(t44008, NM(126), SITE(28078));
(void)({ const Value t44009 = P14_23513; ({ const Value t44010[] = {listed({listed({listed({Value(((num(x_23507) - (num(w_23508) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_23507) - (num(w_23508) / 2.0)) + 0.1)), h4_23509})}), listed({listed({Value((num(add(x_23507, Value((num(w_23508) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_23507, Value((num(w_23508) / 2.0)))) - 0.1)), add(h4_23509, slope2_23512)})})}), get(S37_23506, NM(618), SITE(28079)), get(S37_23506, NM(811), SITE(28080))}; invoke(t44009, NM(246), SITE(28081), t44010, uint32_t(3)); }); });
Value top2_23516 = listed({listed({Value(((num(x_23507) - (num(w_23508) / 2.0)) - 0.3)), Value((num(h4_23509) - 0.16))}), listed({Value((num(x_23507) - (num(w_23508) / 2.0))), add(h4_23509, Value(0.12))}), listed({add(x_23507, Value((num(w_23508) * 0.1))), Value((num(add(h4_23509, Value((num(slope2_23512) * 0.6)))) - 0.05))}), listed({add(add(x_23507, Value((num(w_23508) / 2.0))), Value(0.1)), add(add(h4_23509, slope2_23512), Value(0.12))}), listed({add(add(x_23507, Value((num(w_23508) / 2.0))), Value(0.35)), Value((num(add(h4_23509, slope2_23512)) - 0.2))})}); Value low9_23517 = Value(array());
{ double e_23518 = 6.0;
for (; (e_23518 >= 0.0); (e_23518 = (e_23518 - 1.0))) {
(void)({ const Value t44012 = low9_23517; ({ const Value t44013[] = {listed({Value(({ double t44015 = ((num(x_23507) - (num(w_23508) / 2.0)) - 0.3); (t44015 + (({ Value t44014 = add(w_23508, Value(0.65)); (num(t44014) * e_23518); }) / 6.0)); })), Value(({ double t44019 = ({ double t44017 = ({ double t44016 = (num(h4_23509) - 0.18); (t44016 + (((num(slope2_23512) * e_23518) / 6.0) * 0.9)); }); (t44017 - (truthy(double(i32(e_23518) & i32(1.0))) ? 0.0 : 0.13)); }); (t44019 - (0.04 * num(({ const Value t44018[] = {Value((40.0 + e_23518))}; call(r_23515, undefined, t44018, uint32_t(1)); })))); }))})}; invoke(t44012, NM(2), SITE(28082), t44013, uint32_t(1)); }); });
} }
(void)({ const Value t44020 = P14_23513; ({ const Value t44021[] = {({ Arr* t44022 = array(2); spread(t44022, top2_23516); spread(t44022, low9_23517); Value{t44022}; }), ({ const Value t44023[] = {col_23510}; call(mat5_23514, undefined, t44023, uint32_t(1)); })}; invoke(t44020, NM(245), SITE(28083), t44021, uint32_t(2)); }); });
if (truthy(stripe_23511)) {
{ double e_23519 = 0.0;
for (; (e_23519 < 3.0); (e_23519 = (e_23519 + 1.0))) {
{
double a2_23520 = ({ double t44025 = (num(x_23507) - (num(w_23508) / 2.0)); (t44025 + (num(w_23508) * (0.08 + (e_23519 * 0.33)))); }); double b_23521 = (num(w_23508) * 0.15); Value y_23522 = add(h4_23509, Value((num(slope2_23512) * (0.08 + (e_23519 * 0.33)))));
(void)({ const Value t44026 = P14_23513; ({ const Value t44027[] = {listed({listed({Value(a2_23520), add(y_23522, Value(0.08))}), listed({Value((a2_23520 + b_23521)), add(y_23522, Value(0.1))}), listed({Value(((a2_23520 + b_23521) + 0.06)), Value((num(y_23522) - 0.24))}), listed({Value((a2_23520 - 0.04)), Value((num(y_23522) - 0.24))})}), ({ const Value t44028[] = {stripe_23511}; call(mat5_23514, undefined, t44028, uint32_t(1)); }), Value(false)}; invoke(t44026, NM(245), SITE(28084), t44027, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// sells 75769
Value f2807(double a2_24667, double b_24668, double h4_24669, Value P14_24652, bool open11_24662, Value K_24651, Value L3_24658, Value wood4_24664, double i_24655, Value mat5_24654, bool big3_24659, Value r_24653, double X_24657, double w_24660) { Globals& G = *now_; 
(void)({ const Value t46508 = P14_24652; ({ const Value t46509[] = {Value(a2_24667), Value(0.1), Value((b_24668 - a2_24667)), Value(h4_24669), (open11_24662 ? ({ const Value t46510 = K_24651; ({ const Value t46511[] = {({ const Value t46512 = K_24651; ({ const Value t46513[] = {({ const Value t46514 = L3_24658; ({ const Value t46515[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t46514, NM(267), SITE(29520), t46515, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_24658, NM(203), SITE(29521)))))}; invoke(t46512, NM(234), SITE(29522), t46513, uint32_t(3)); }); })}; invoke(t46510, NM(233), SITE(29523), t46511, uint32_t(1)); }); }) : wood4_24664)}; invoke(t46508, NM(82), SITE(29524), t46509, uint32_t(5)); }); });
if (open11_24662) {
{ double e_24670 = 0.0;
for (; (e_24670 < ((b_24668 - a2_24667) / 0.8)); (e_24670 = (e_24670 + 1.0))) {
{
double x_24671 = ((a2_24667 + 0.2) + (e_24670 * 0.78)); Value k_24672 = ({ const Value t46517[] = {Value(i_24655), Value(e_24670)}; call(G.hash_224, undefined, t46517, uint32_t(2)); });
if (less(k_24672, Value(0.55), 0)) {
(void)({ const Value t46518 = P14_24652; ({ const Value t46519[] = {Value(x_24671), Value((h4_24669 - 1.1)), Value(0.5), Value(1.0), ({ const Value t46520[] = {({ Value t46521 = G.FRUIT3_2291; element(t46521, Jmod(double(i32((i_24655 + e_24670)) & i32(255.0)), 5.0)); })}; call(mat5_24654, undefined, t46520, uint32_t(1)); }), Value(false)}; invoke(t46518, NM(82), SITE(29525), t46519, uint32_t(6)); }); });
} else {
(void)({ const Value t46522 = P14_24652; ({ const Value t46523[] = {Value(x_24671), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_24672)))), ({ const Value t46524[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_24654, undefined, t46524, uint32_t(1)); }), Value(false)}; invoke(t46522, NM(82), SITE(29526), t46523, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_24659) {
(void)({ const Value t46525 = P14_24652; ({ const Value t46526[] = {({ const Value t46527 = global(NM(154), SITE(29527)); ({ const Value t46528[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2808, "", 2, {Value(a2_24667), Value(b_24668), Value(h4_24669)}, 2))}; invoke(t46527, NM(100), SITE(29528), t46528, uint32_t(2)); }); }), ({ const Value t46529[] = {K_24651, Value(0.3)}; call(G.shade5_2310, undefined, t46529, uint32_t(2)); }), Value(0.6)}; invoke(t46525, NM(246), SITE(29529), t46526, uint32_t(3)); }); });
}
}
if ((open11_24662 && less(({ const Value t46530[] = {Value(11.0)}; call(r_24653, undefined, t46530, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t46531 = K_24651; ({ const Value t46532[] = {Value((X_24657 + (w_24660 * (0.25 + (0.5 * num(({ const Value t46533[] = {Value(12.0)}; call(r_24653, undefined, t46533, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t46534 = object(3); copyInto(t46534, ({ const Value t46535 = K_24651; ({ const Value t46536[] = {Value(i_24655)}; invoke(t46535, NM(353), SITE(29530), t46536, uint32_t(1)); }); })); t46534->put(NM(113), (less(({ const Value t46537[] = {Value(13.0)}; call(r_24653, undefined, t46537, uint32_t(1)); }), Value(0.5), 0) ? TX(866) : TX(61))); t46534->put(NM(114), Value((less(({ const Value t46538[] = {Value(14.0)}; call(r_24653, undefined, t46538, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46534}; })}; invoke(t46531, NM(125), SITE(29531), t46532, uint32_t(3)); }); });
}
return undefined;
}
// medinahouse 77488
Value f2858(Value K_25138, Value P14_25139, Value r_25140, Value mat5_25141, Value i_25142, Value W8_25143, Value X_25144) { Globals& G = *now_; 
const Value t47388 = K_25138; needObject(t47388); Value L3_25145 = get(t47388, NM(171), SITE(30013)); Value w_25146 = add(W8_25143, Value(0.03)); double fl_25147 = (less(({ const Value t47390[] = {Value(1.0)}; call(r_25140, undefined, t47390, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t47389[] = {Value(1.0)}; call(r_25140, undefined, t47389, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_25148 = ((3.4 * fl_25147) + 0.4); Value wall4_25149 = ({ const Value t47391[] = {({ Value t47393 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t47393, double(i32((num(({ const Value t47392[] = {Value(2.0)}; call(r_25140, undefined, t47392, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25141, undefined, t47391, uint32_t(1)); }); Value wood4_25150 = ({ const Value t47394[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_25141, undefined, t47394, uint32_t(1)); }); Value pale2_25151 = ({ const Value t47395[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_25141, undefined, t47395, uint32_t(1)); }); bool big3_25152 = less(get(P14_25139, NM(235), SITE(30014)), Value(4.0), 1); Value q2_25153 = ({ Value t47397 = G.STRONG_2149; element(t47397, double(i32((num(({ const Value t47396[] = {Value(3.0)}; call(r_25140, undefined, t47396, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_25154 = (less(get(get(K_25138, NM(121), SITE(30015)), NM(122), SITE(30016)), Value(8.0), 1) && less(get(get(K_25138, NM(121), SITE(30017)), NM(122), SITE(30018)), Value(22.0), 0));
(void)({ const Value t47398 = P14_25139; ({ const Value t47399[] = {Value(0.0), Value(0.0), w_25146, Value(h4_25148), wall4_25149}; invoke(t47398, NM(82), SITE(30019), t47399, uint32_t(5)); }); });
{ double e_25156 = 0.0;
for (; ({ double t47401 = e_25156; (t47401 < ((num(w_25146) / 1.2) - 0.5)); }); (e_25156 = (e_25156 + 1.0))) {
(void)({ const Value t47402 = P14_25139; ({ const Value t47403[] = {listed({listed({Value(((e_25156 * 1.2) + 0.15)), Value(h4_25148)}), listed({Value(((e_25156 * 1.2) + 0.15)), Value((h4_25148 + 0.5))}), listed({Value(((e_25156 * 1.2) + 0.45)), Value((h4_25148 + 0.8))}), listed({Value(((e_25156 * 1.2) + 0.75)), Value((h4_25148 + 0.5))}), listed({Value(((e_25156 * 1.2) + 0.75)), Value(h4_25148)})}), wall4_25149}; invoke(t47402, NM(245), SITE(30020), t47403, uint32_t(2)); }); });
} }
double x_25155 = (num(w_25146) * (0.24 + (0.1 * num(({ const Value t47404[] = {Value(4.0)}; call(r_25140, undefined, t47404, uint32_t(1)); })))));
(void)({ const Value t47405 = P14_25139; ({ const Value t47406[] = {Value((x_25155 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_25151}; invoke(t47405, NM(82), SITE(30021), t47406, uint32_t(5)); }); });
(void)({ const Value t47407 = P14_25139; ({ const Value t47408[] = {listed({listed({Value((x_25155 - 0.7)), Value(0.0)}), listed({Value((x_25155 - 0.7)), Value(1.5)}), listed({Value((x_25155 - 1.0)), Value(2.5), Value(x_25155), Value(2.8)}), listed({Value((x_25155 + 1.0)), Value(2.5), Value((x_25155 + 0.7)), Value(1.5)}), listed({Value((x_25155 + 0.7)), Value(0.0)})}), ({ const Value t47409[] = {({ Value t47411 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t47411, double(i32((num(({ const Value t47410[] = {Value(5.0)}; call(r_25140, undefined, t47410, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25141, undefined, t47409, uint32_t(1)); })}; invoke(t47407, NM(481), SITE(30022), t47408, uint32_t(2)); }); });
if (less(({ const Value t47412[] = {Value(6.0)}; call(r_25140, undefined, t47412, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_25157 = (num(w_25146) * 0.5); double b_25158 = (num(w_25146) * 0.42);
(void)({ const Value t47413 = P14_25139; ({ const Value t47414[] = {Value(a2_25157), Value(0.0), Value(b_25158), Value(2.4), ({ const Value t47415 = K_25138; ({ const Value t47416[] = {({ const Value t47417 = K_25138; ({ const Value t47418[] = {({ const Value t47419 = L3_25145; ({ const Value t47420[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t47419, NM(267), SITE(30023), t47420, uint32_t(1)); }); }), G.OIL_2346, Value(((0.8 * num(get(L3_25145, NM(203), SITE(30024)))) * (open11_25154 ? 1.0 : 0.1)))}; invoke(t47417, NM(234), SITE(30025), t47418, uint32_t(3)); }); })}; invoke(t47415, NM(233), SITE(30026), t47416, uint32_t(1)); }); })}; invoke(t47413, NM(82), SITE(30027), t47414, uint32_t(5)); }); });
(void)({ const Value t47421 = P14_25139; ({ const Value t47422[] = {listed({listed({Value((a2_25157 - 0.2)), Value(2.9)}), listed({Value(a2_25157), Value(3.1)}), listed({Value((a2_25157 + b_25158)), Value(3.1)}), listed({Value(((a2_25157 + b_25158) + 0.3)), Value(2.3)}), listed({Value((a2_25157 - 0.4)), Value(2.3)})}), ({ const Value t47423[] = {q2_25153}; call(mat5_25141, undefined, t47423, uint32_t(1)); })}; invoke(t47421, NM(245), SITE(30028), t47422, uint32_t(2)); }); });
if (open11_25154) {
{
double kind3_25159 = double(i32((num(({ const Value t47424[] = {Value(7.0)}; call(r_25140, undefined, t47424, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_25160 = 0.0;
for (; (e_25160 < 5.0); (e_25160 = (e_25160 + 1.0))) {
{
double g_25161 = ((a2_25157 + 0.3) + ((e_25160 * b_25158) / 5.4));
if ((kind3_25159 == 0.0)) {
{
(void)({ const Value t47426 = P14_25139; ({ const Value t47427[] = {Value(g_25161), Value(0.3), Value((b_25158 / 6.6)), Value(1.7), ({ const Value t47428[] = {({ Value t47429 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t47429, Jmod(double(i32(num(add(Value(e_25160), i_25142))) & i32(255.0)), 5.0)); })}; call(mat5_25141, undefined, t47428, uint32_t(1)); })}; invoke(t47426, NM(82), SITE(30029), t47427, uint32_t(5)); }); });
if (big3_25152) {
(void)({ const Value t47430 = P14_25139; ({ const Value t47431[] = {listed({listed({listed({Value((g_25161 + 0.1)), Value(1.6)}), listed({Value((g_25161 + (b_25158 / 7.6))), Value(1.6)})}), listed({listed({Value((g_25161 + 0.1)), Value(0.8)}), listed({Value((g_25161 + (b_25158 / 7.6))), Value(0.8)})})}), pale2_25151, Value(0.8)}; invoke(t47430, NM(246), SITE(30030), t47431, uint32_t(3)); }); });
}
}
} else {
if ((kind3_25159 == 1.0)) {
{
(void)({ const Value t47432 = P14_25139; ({ const Value t47433[] = {Value((g_25161 + 0.24)), Value(0.34), Value(0.32), ({ const Value t47434[] = {({ Value t47435 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t47435, e_25160); })}; call(mat5_25141, undefined, t47434, uint32_t(1)); })}; invoke(t47432, NM(231), SITE(30031), t47433, uint32_t(4)); }); });
(void)({ const Value t47436 = P14_25139; ({ const Value t47437[] = {listed({listed({Value(g_25161), Value(0.5)}), listed({Value((g_25161 + 0.24)), Value(1.05)}), listed({Value((g_25161 + 0.5)), Value(0.5)})}), ({ const Value t47438[] = {({ Value t47439 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t47439, e_25160); })}; call(mat5_25141, undefined, t47438, uint32_t(1)); }), Value(false)}; invoke(t47436, NM(245), SITE(30032), t47437, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t47440 = P14_25139; ({ const Value t47441[] = {Value((g_25161 + 0.25)), Value((1.9 - (0.5 * double(i32(e_25160) & i32(1.0))))), Value(0.24), ({ const Value t47442[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_25141, undefined, t47442, uint32_t(1)); })}; invoke(t47440, NM(231), SITE(30033), t47441, uint32_t(4)); }); });
(void)({ const Value t47443 = P14_25139; ({ const Value t47444[] = {Value((g_25161 + 0.25)), Value(0.3), Value(0.28), ({ const Value t47445[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_25141, undefined, t47445, uint32_t(1)); })}; invoke(t47443, NM(231), SITE(30034), t47444, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t47446[] = {Value(8.0)}; call(r_25140, undefined, t47446, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t47447 = K_25138; ({ const Value t47448[] = {add(add(X_25144, Value(a2_25157)), Value((b_25158 * 0.4))), Value(60.0), ({ Obj* t47449 = object(4); copyInto(t47449, ({ const Value t47450 = K_25138; ({ const Value t47451[] = {i_25142}; invoke(t47450, NM(353), SITE(30035), t47451, uint32_t(1)); }); })); t47449->put(NM(113), (less(({ const Value t47452[] = {Value(9.0)}; call(r_25140, undefined, t47452, uint32_t(1)); }), Value(0.5), 0) ? TX(866) : TX(61))); t47449->put(NM(538), TX(928)); t47449->put(NM(114), Value((less(({ const Value t47453[] = {Value(10.0)}; call(r_25140, undefined, t47453, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47449}; })}; invoke(t47447, NM(125), SITE(30036), t47448, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_25162 = 1.0;
for (; (f3_25162 < fl_25147); (f3_25162 = (f3_25162 + 1.0))) {
(void)({ const Value t47455[] = {K_25138, P14_25139, Value(0.5), Value((num(w_25146) - 1.0)), Value(((3.4 * f3_25162) + 0.7)), Value(2.0), Value(1.3), r_25140, Value((20.0 + (f3_25162 * 3.0))), ({ const Value t47456[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_25141, undefined, t47456, uint32_t(1)); }), Value((f3_25162 == 1.0))}; call(G.wins_2366, undefined, t47455, uint32_t(11)); });
} }
if (less(get(L3_25145, NM(203), SITE(30037)), Value(0.01), 1)) {
(void)({ const Value t47457[] = {K_25138, P14_25139, listed({listed({Value(x_25155), Value(3.2)})}), G.OIL_2346, Value(1.0), Value(2.2)}; call(G.lampRow_2289, undefined, t47457, uint32_t(6)); });
}
return undefined;
}
Value w2858(const Call& c) { (void)c;  return Value(f2858(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 81617
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25425 = c.fn->held_()[0]; const Value css12_25426 = c.fn->held_()[1]; const Value mixc16_25427 = c.fn->held_()[2];  Value l_25471 = c[0]; Value k_25472 = c[1]; 
if (!truthy(lengthOf(l_25471, SITE(30398)))) {
return undefined;
}
(void)({ const Value t48170 = c2_25425; invoke(t48170, NM(159), SITE(30399), nullptr, uint32_t(0)); });
{ double e_25473 = 0.0;
for (; ({ double t48172 = e_25473; less(Value(t48172), lengthOf(l_25471, SITE(30400)), 0); }); (void)(e_25473 = (e_25473 + 2.0))) {
(void)({ const Value t48173 = c2_25425; ({ const Value t48174[] = {element(l_25471, e_25473), element(l_25471, (e_25473 + 1.0)), Value(1.1), Value(1.1)}; invoke(t48173, NM(214), SITE(30401), t48174, uint32_t(4)); }); });
} }
(void)({ const Value t48177 = ({ const Value t48175[] = {({ const Value t48176[] = {G.WARM15_2466, G.WHITE15_2465, Value(0.2)}; call(mixc16_25427, undefined, t48176, uint32_t(3)); }), Value(((0.85 * num(add(k_25472, Value(1.0)))) / 3.0))}; call(css12_25426, undefined, t48175, uint32_t(2)); }); set(c2_25425, NM(25), t48177, SITE(30402)); t48177; });
(void)({ const Value t48178 = c2_25425; invoke(t48178, NM(161), SITE(30403), nullptr, uint32_t(0)); });
return undefined;
}
// domes 81712
Value f2902(Value K_25551, Value n3_25552, Value z_25553, Value i0_25554, Value N8_25555, Value x02_25556, Value dx_25557, Value SP_25558, Value Y_25559) { Globals& G = *now_; 
const Value t48323 = K_25551; needObject(t48323); Value c2_25560 = get(t48323, NM(128), SITE(30517)); Value css12_25561 = get(t48323, NM(233), SITE(30518)); Value L3_25562 = get(t48323, NM(171), SITE(30519)); Value f3_25563 = get(t48323, NM(181), SITE(30520)); Value dz_25564 = get(t48323, NM(285), SITE(30521)); Value world_25565 = get(t48323, NM(119), SITE(30522)); Value land_25566 = get(t48323, NM(78), SITE(30523)); double m3_25567 = (num(f3_25563) / num(add(z_25553, dz_25564))); Value G16_25568 = element(G.DOME_2503, z_25553); Value col_25569 = ({ const Value t48324 = K_25551; ({ const Value t48325[] = {z_25553, ({ const Value t48326 = L3_25562; ({ const Value t48327[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t48326, NM(267), SITE(30524), t48327, uint32_t(1)); }); })}; invoke(t48324, NM(284), SITE(30525), t48325, uint32_t(2)); }); }); double a2_25570 = (std::floor(((num(i0_25554) * num(dx_25557)) / num(G16_25568))) - 1.0); double b_25571 = (std::ceil(((num(add(i0_25554, N8_25555)) * num(dx_25557)) / num(G16_25568))) + 1.0);
(void)({ const double t48328 = 0.8; set(c2_25560, NM(162), Value(t48328), SITE(30526)); t48328; });
{ Box* i_25572 = box(Value(a2_25570));
for (bool t48329 = false;; t48329 = true) { if (t48329) { i_25572 = box(i_25572->v); (i_25572->v = Value((num(i_25572->v) + 1.0)));
 } if (!less(i_25572->v, Value(b_25571), 2)) break;
{

if (less(f2903(0.0, world_25565, n3_25552, i_25572), Value(0.52), 1)) {
continue;
}
double X_25574 = (num(({ Value t48330 = i_25572->v; add(t48330, f2903(1.0, world_25565, n3_25552, i_25572)); })) * num(G16_25568));
if (less(({ const Value t48331[] = {K_25551, Value(X_25574), TX(2046)}; call(G.share3_2501, undefined, t48331, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W8_25575 = (num(G16_25568) * (0.16 + (0.26 * num(f2903(2.0, world_25565, n3_25552, i_25572))))); double H6_25576 = (less(z_25553, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2903(3.0, world_25565, n3_25552, i_25572))))); double k_25577 = Jmax(10.0, Jround(((W8_25575 * 2.0) / 5.0))); Value y_25578 = add(({ const Value t48332 = K_25551; ({ const Value t48333[] = {({ Value t48336 = get(element(get(land_25566, NM(608), SITE(30527)), n3_25552), NM(182), SITE(30528)); element(t48336, ({ const Value t48334 = land_25566; ({ const Value t48335[] = {n3_25552, f3_25563, Value(Jround((X_25574 / num(dx_25557))))}; invoke(t48334, NM(1378), SITE(30529), t48335, uint32_t(3)); }); })); }), z_25553}; invoke(t48332, NM(297), SITE(30530), t48333, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t48339 = ({ const Value t48337 = K_25551; ({ const Value t48338[] = {Value((X_25574 + W8_25575)), z_25553}; invoke(t48337, NM(296), SITE(30531), t48338, uint32_t(2)); }); }); less(t48339, get(get(K_25551, NM(82), SITE(30532)), NM(7), SITE(30533)), 0); }) || ({ Value t48342 = ({ const Value t48340 = K_25551; ({ const Value t48341[] = {Value((X_25574 - W8_25575)), z_25553}; invoke(t48340, NM(296), SITE(30534), t48341, uint32_t(2)); }); }); less(t48342, get(K_25551, NM(300), SITE(30535)), 1); }))) {
continue;
}
(void)({ const Value t48343 = c2_25560; invoke(t48343, NM(159), SITE(30536), nullptr, uint32_t(0)); });
(void)({ const Value t48344 = c2_25560; ({ const Value t48345[] = {({ const Value t48346 = K_25551; ({ const Value t48347[] = {Value((X_25574 - W8_25575)), z_25553}; invoke(t48346, NM(296), SITE(30537), t48347, uint32_t(2)); }); }), y_25578}; invoke(t48344, NM(166), SITE(30538), t48345, uint32_t(2)); }); });
{ double e_25580 = 0.0;
for (; (e_25580 <= k_25577); (e_25580 = (e_25580 + 1.0))) {
{
double u_25581 = (((e_25580 / k_25577) * 2.0) - 1.0); double h4_25582 = ({ double t48350 = ((H6_25576 * (1.0 - ((u_25581 * u_25581) * 0.82))) * (0.72 + (0.28 * num(({ const Value t48349[] = {i_25572->v, Value(e_25580), n3_25552}; call(G.hash_224, undefined, t48349, uint32_t(3)); }))))); (t48350 * (truthy(double(i32(e_25580) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t48351 = c2_25560; ({ const Value t48352[] = {({ const Value t48353 = K_25551; ({ const Value t48354[] = {Value((X_25574 + (u_25581 * W8_25575))), z_25553}; invoke(t48353, NM(296), SITE(30539), t48354, uint32_t(2)); }); }), Value((num(y_25578) - (h4_25582 * m3_25567)))}; invoke(t48351, NM(165), SITE(30540), t48352, uint32_t(2)); }); });
}
} }
(void)({ const Value t48355 = c2_25560; ({ const Value t48356[] = {({ const Value t48357 = K_25551; ({ const Value t48358[] = {Value((X_25574 + W8_25575)), z_25553}; invoke(t48357, NM(296), SITE(30541), t48358, uint32_t(2)); }); }), y_25578}; invoke(t48355, NM(165), SITE(30542), t48356, uint32_t(2)); }); });
(void)({ const Value t48359 = c2_25560; invoke(t48359, NM(164), SITE(30543), nullptr, uint32_t(0)); });
(void)({ const Value t48363 = ({ const Value t48360[] = {(less(f2903(4.0, world_25565, n3_25552, i_25572), Value(0.4), 0) ? ({ const Value t48361 = K_25551; ({ const Value t48362[] = {col_25569, get(L3_25562, NM(78), SITE(30544)), Value(0.2)}; invoke(t48361, NM(234), SITE(30545), t48362, uint32_t(3)); }); }) : col_25569)}; call(css12_25561, undefined, t48360, uint32_t(1)); }); set(c2_25560, NM(25), t48363, SITE(30546)); t48363; });
(void)({ const Value t48364 = c2_25560; invoke(t48364, NM(161), SITE(30547), nullptr, uint32_t(0)); });
(void)({ const Value t48370 = ({ const Value t48365[] = {({ const Value t48366 = K_25551; ({ const Value t48367[] = {get(K_25551, NM(48), SITE(30548)), get(L3_25562, NM(274), SITE(30549)), Value((num(({ const Value t48368 = K_25551; ({ const Value t48369[] = {z_25553}; invoke(t48368, NM(292), SITE(30550), t48369, uint32_t(1)); }); })) * 0.8))}; invoke(t48366, NM(234), SITE(30551), t48367, uint32_t(3)); }); }), Value(0.5)}; call(css12_25561, undefined, t48365, uint32_t(2)); }); set(c2_25560, NM(158), t48370, SITE(30552)); t48370; });
(void)({ const Value t48371 = c2_25560; invoke(t48371, NM(163), SITE(30553), nullptr, uint32_t(0)); });
if ((less(z_25553, Value(1000.0), 0) && less(get(L3_25562, NM(263), SITE(30554)), Value(0.05), 1))) {
{
(void)({ const Value t48372 = c2_25560; invoke(t48372, NM(159), SITE(30555), nullptr, uint32_t(0)); });
{ double e_25583 = 1.0;
for (; (e_25583 < k_25577); (void)(e_25583 = (e_25583 + 2.0))) {
{
double u_25584 = (((e_25583 / k_25577) * 2.0) - 1.0); Value x_25585 = ({ const Value t48374 = K_25551; ({ const Value t48375[] = {Value((X_25574 + (u_25584 * W8_25575))), z_25553}; invoke(t48374, NM(296), SITE(30556), t48375, uint32_t(2)); }); }); double h4_25586 = ((H6_25576 * (1.0 - ((u_25584 * u_25584) * 0.82))) * m3_25567);
(void)({ const Value t48376 = c2_25560; ({ const Value t48377[] = {x_25585, y_25578}; invoke(t48376, NM(166), SITE(30557), t48377, uint32_t(2)); }); });
(void)({ const Value t48378 = c2_25560; ({ const Value t48379[] = {x_25585, Value((num(y_25578) - (h4_25586 * 0.55)))}; invoke(t48378, NM(165), SITE(30558), t48379, uint32_t(2)); }); });
}
} }
(void)({ const Value t48385 = ({ const Value t48380[] = {({ const Value t48381 = K_25551; ({ const Value t48382[] = {({ const Value t48383 = L3_25562; ({ const Value t48384[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t48383, NM(267), SITE(30559), t48384, uint32_t(1)); }); }), get(L3_25562, NM(78), SITE(30560)), Value(0.3)}; invoke(t48381, NM(234), SITE(30561), t48382, uint32_t(3)); }); }), Value(0.55)}; call(css12_25561, undefined, t48380, uint32_t(2)); }); set(c2_25560, NM(158), t48385, SITE(30562)); t48385; });
(void)({ const Value t48386 = c2_25560; invoke(t48386, NM(163), SITE(30563), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// blackwater 83865
Value f2946(Value K_25944, Value n3_25945, Value z_25946, Value i0_25947, Value N8_25948, Value dx_25949) { Globals& G = *now_; 
const Value t49099 = K_25944; needObject(t49099); Value c2_25950 = get(t49099, NM(128), SITE(30977)); Value css12_25951 = get(t49099, NM(233), SITE(30978)); Value mixc16_25952 = get(t49099, NM(234), SITE(30979)); Value L3_25953 = get(t49099, NM(171), SITE(30980)); Value world_25954 = get(t49099, NM(119), SITE(30981)); Value PX_25955 = get(t49099, NM(296), SITE(30982)); Value PY_25956 = get(t49099, NM(297), SITE(30983)); Value land_25957 = get(t49099, NM(78), SITE(30984)); Value f3_25958 = get(t49099, NM(181), SITE(30985)); Value dz_25959 = get(t49099, NM(285), SITE(30986)); Value G16_25960 = element(G.WET_2571, z_25946); double m3_25961 = (num(f3_25958) / num(add(z_25946, dz_25959))); double a2_25962 = (std::floor(((num(i0_25947) * num(dx_25949)) / num(G16_25960))) - 1.0); double b_25963 = (std::ceil(((num(add(i0_25947, N8_25948)) * num(dx_25949)) / num(G16_25960))) + 1.0); Value water5_25964 = ({ const Value t49100[] = {({ const Value t49101[] = {({ const Value t49102 = L3_25953; ({ const Value t49103[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t49102, NM(267), SITE(30987), t49103, uint32_t(1)); }); }), (truthy(get(L3_25953, NM(321), SITE(30991))) ? ({ const Value t49104[] = {get(L3_25953, NM(274), SITE(30988)), get(L3_25953, NM(13), SITE(30989)), Value(0.3)}; call(mixc16_25952, undefined, t49104, uint32_t(3)); }) : get(L3_25953, NM(274), SITE(30990))), Value(0.3)}; call(mixc16_25952, undefined, t49101, uint32_t(3)); }), get(L3_25953, NM(78), SITE(30992)), Value(0.2)}; call(mixc16_25952, undefined, t49100, uint32_t(3)); }); Value weed_25965 = ({ const Value t49105 = K_25944; ({ const Value t49106[] = {z_25946, ({ const Value t49107 = L3_25953; ({ const Value t49108[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t49107, NM(267), SITE(30993), t49108, uint32_t(1)); }); })}; invoke(t49105, NM(284), SITE(30994), t49106, uint32_t(2)); }); }); double deep4_25966 = ({ Value t49111 = ({ const Value t49109[] = {Value(0.0), Value((num(z_25946) * 0.7))}; call(PY_25956, undefined, t49109, uint32_t(2)); }); (num(t49111) - num(({ const Value t49110[] = {Value(0.0), z_25946}; call(PY_25956, undefined, t49110, uint32_t(2)); }))); }); Value l_25967 = Value(array());
if (equal(z_25946, Value(68.0))) {
{
(void)f2944(K_25944, water5_25964, weed_25965);
return undefined;
}
}
{ Box* i_25968 = box(Value(a2_25962));
for (bool t49112 = false;; t49112 = true) { if (t49112) { i_25968 = box(i_25968->v); (i_25968->v = Value((num(i_25968->v) + 1.0)));
 } if (!less(i_25968->v, Value(b_25963), 2)) break;
{

if (less(f2947(0.0, world_25954, n3_25945, i_25968), Value(0.84), 1)) {
continue;
}
double X_25970 = (num(({ Value t49113 = i_25968->v; add(t49113, f2947(1.0, world_25954, n3_25945, i_25968)); })) * num(G16_25960));
if (less(({ const Value t49114[] = {K_25944, Value(X_25970), TX(2060)}; call(G.share4_2570, undefined, t49114, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_25971 = ((num(G16_25960) * (0.4 + (0.4 * num(f2947(2.0, world_25954, n3_25945, i_25968))))) * m3_25961);
if ((({ Value t49115 = f2948((-1.0), land_25957, n3_25945, f3_25958, X_25970, w_25971, m3_25961, dx_25949); Value t49116 = f2948(0.0, land_25957, n3_25945, f3_25958, X_25970, w_25971, m3_25961, dx_25949); Jmin(Jmin(num(t49115), num(t49116)), num(f2948(1.0, land_25957, n3_25945, f3_25958, X_25970, w_25971, m3_25961, dx_25949))); }) < 1.0)) {
continue;
}
Value y_25973 = ({ const Value t49117[] = {f2948(0.0, land_25957, n3_25945, f3_25958, X_25970, w_25971, m3_25961, dx_25949), z_25946}; call(PY_25956, undefined, t49117, uint32_t(2)); });
(void)({ const Value t49118 = l_25967; ({ const Value t49119[] = {listed({({ const Value t49120[] = {Value(X_25970), z_25946}; call(PX_25955, undefined, t49120, uint32_t(2)); }), add(y_25973, Value((deep4_25966 * (0.1 + (0.4 * num(f2947(3.0, world_25954, n3_25945, i_25968))))))), Value(w_25971), Value(Jmax(1.0, Jmin((deep4_25966 * 0.3), (w_25971 * 0.13)))), i_25968->v})}; invoke(t49118, NM(2), SITE(30995), t49119, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_25967, SITE(30996)))) {
return undefined;
}
(void)({ const Value t49121 = c2_25950; invoke(t49121, NM(159), SITE(30997), nullptr, uint32_t(0)); });
for (Walk t49122(l_25967); t49122.next();) { const Value t49123 = listOf(t49122.now()); Value x_25976 = element(t49123, 0.0); Value y_25977 = element(t49123, 1.0); Value w_25978 = element(t49123, 2.0); Value h4_25979 = element(t49123, 3.0);
{
(void)({ const Value t49124 = c2_25950; ({ const Value t49125[] = {add(x_25976, Value((num(w_25978) * 1.05))), y_25977}; invoke(t49124, NM(166), SITE(30998), t49125, uint32_t(2)); }); });
(void)({ const Value t49126 = c2_25950; ({ const Value t49127[] = {x_25976, Value((num(y_25977) - (num(h4_25979) * 0.1))), Value((num(w_25978) * 1.05)), Value((num(h4_25979) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49126, NM(160), SITE(30999), t49127, uint32_t(7)); }); });
}
}
(void)({ const Value t49129 = ({ const Value t49128[] = {weed_25965}; call(css12_25951, undefined, t49128, uint32_t(1)); }); set(c2_25950, NM(25), t49129, SITE(31000)); t49129; });
(void)({ const Value t49130 = c2_25950; invoke(t49130, NM(161), SITE(31001), nullptr, uint32_t(0)); });
(void)({ const Value t49131 = c2_25950; invoke(t49131, NM(159), SITE(31002), nullptr, uint32_t(0)); });
for (Walk t49132(l_25967); t49132.next();) { const Value t49133 = listOf(t49132.now()); Value x_25980 = element(t49133, 0.0); Value y_25981 = element(t49133, 1.0); Value w_25982 = element(t49133, 2.0); Value h4_25983 = element(t49133, 3.0); Value i_25984 = element(t49133, 4.0);
{
(void)({ const Value t49134 = c2_25950; ({ const Value t49135[] = {add(x_25980, w_25982), y_25981}; invoke(t49134, NM(166), SITE(31003), t49135, uint32_t(2)); }); });
(void)({ const Value t49136 = c2_25950; ({ const Value t49137[] = {x_25980, y_25981, w_25982, h4_25983, Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49136, NM(160), SITE(31004), t49137, uint32_t(7)); }); });
(void)({ const Value t49138 = c2_25950; ({ const Value t49139[] = {({ Value t49141 = add(x_25980, Value((num(w_25982) * (0.4 - num(({ const Value t49140[] = {i_25984, Value(3.0)}; call(G.hash_224, undefined, t49140, uint32_t(2)); })))))); add(t49141, Value((num(w_25982) * 0.6))); }), add(y_25981, Value((num(h4_25983) * 0.4)))}; invoke(t49138, NM(166), SITE(31005), t49139, uint32_t(2)); }); });
(void)({ const Value t49142 = c2_25950; ({ const Value t49143[] = {add(x_25980, Value((num(w_25982) * (0.4 - num(({ const Value t49144[] = {i_25984, Value(3.0)}; call(G.hash_224, undefined, t49144, uint32_t(2)); })))))), add(y_25981, Value((num(h4_25983) * 0.4))), Value((num(w_25982) * 0.6)), Value((num(h4_25983) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49142, NM(160), SITE(31006), t49143, uint32_t(7)); }); });
}
}
(void)({ const Value t49146 = ({ const Value t49145[] = {water5_25964}; call(css12_25951, undefined, t49145, uint32_t(1)); }); set(c2_25950, NM(25), t49146, SITE(31007)); t49146; });
(void)({ const Value t49147 = c2_25950; invoke(t49147, NM(161), SITE(31008), nullptr, uint32_t(0)); });
if (less(get(L3_25953, NM(263), SITE(31009)), Value(0.05), 1)) {
{
(void)({ const Value t49148 = c2_25950; invoke(t49148, NM(159), SITE(31010), nullptr, uint32_t(0)); });
for (Walk t49149(l_25967); t49149.next();) { const Value t49150 = listOf(t49149.now()); Value x_25985 = element(t49150, 0.0); Value y_25986 = element(t49150, 1.0); Value w_25987 = element(t49150, 2.0); Value h4_25988 = element(t49150, 3.0); Value i_25989 = element(t49150, 4.0);
{ double e_25990 = 0.0;
for (; (e_25990 < 3.0); (e_25990 = (e_25990 + 1.0))) {
{
Value u_25991 = add(x_25985, Value(({ double t49153 = (num(w_25987) * 1.5); (t49153 * (num(({ const Value t49152[] = {i_25989, Value(e_25990), Value(5.0)}; call(G.hash_224, undefined, t49152, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t49154 = c2_25950; ({ const Value t49155[] = {u_25991, Value((num(y_25986) - (num(h4_25988) * 0.5))), Value((num(w_25987) * (0.12 + (0.2 * num(({ const Value t49156[] = {i_25989, Value(e_25990), Value(6.0)}; call(G.hash_224, undefined, t49156, uint32_t(3)); })))))), Value(0.8)}; invoke(t49154, NM(214), SITE(31011), t49155, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t49159 = ({ const Value t49157[] = {({ const Value t49158[] = {get(L3_25953, NM(274), SITE(31012)), G.WHITE16_2532, Value(0.3)}; call(mixc16_25952, undefined, t49158, uint32_t(3)); }), Value((0.26 * num(get(L3_25953, NM(263), SITE(31013)))))}; call(css12_25951, undefined, t49157, uint32_t(2)); }); set(c2_25950, NM(25), t49159, SITE(31014)); t49159; });
(void)({ const Value t49160 = c2_25950; invoke(t49160, NM(161), SITE(31015), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// id 88765
double f3026(Value k_26694, Value Q2_26681, Value i_26687) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t50940[] = {get(Q2_26681, NM(106), SITE(32032)), add(Value(7950.0), k_26694), i_26687}; call(G.hash_224, undefined, t50940, uint32_t(3)); }))));
}
// lanterns 88795
Value f3035(Value K_26721, Value Q2_26722, double z_26723) { Globals& G = *now_; 
const Value t50970 = K_26721; needObject(t50970); Value c2_26724 = get(t50970, NM(128), SITE(32048)); double G__26725 = 11.0; double q2_26726 = ({ Value t50971 = add(Value(z_26723), get(K_26721, NM(285), SITE(32049))); (num(t50971) / num(get(K_26721, NM(181), SITE(32050)))); }); double x02_26727 = ({ Value t50975 = get(K_26721, NM(77), SITE(32051)); (num(t50975) - (({ Value t50974 = ({ const Value t50972 = K_26721; ({ const Value t50973[] = {get(K_26721, NM(77), SITE(32052)), Value(z_26723)}; invoke(t50972, NM(296), SITE(32053), t50973, uint32_t(2)); }); }); (num(t50974) - num(get(get(K_26721, NM(82), SITE(32054)), NM(7), SITE(32055)))); }) * q2_26726)); }); Value x12_26728 = ({ Value t50979 = get(K_26721, NM(77), SITE(32056)); add(t50979, Value((({ Value t50978 = get(K_26721, NM(300), SITE(32057)); (num(t50978) - num(({ const Value t50976 = K_26721; ({ const Value t50977[] = {get(K_26721, NM(77), SITE(32058)), Value(z_26723)}; invoke(t50976, NM(296), SITE(32059), t50977, uint32_t(2)); }); }))); }) * q2_26726))); }); double m3_26729 = (1.0 / q2_26726); Value C5_26730 = listed({G.WARM18_2680, G.ROSE_2682, G.AMBER_2684, G.TEAL_2683, G.WARM18_2680});
{ double i_26731 = std::floor((x02_26727 / G__26725));
for (; ({ double t50981 = i_26731; (t50981 <= std::ceil((num(x12_26728) / G__26725))); }); (i_26731 = (i_26731 + 1.0))) {
{
double a2_26732 = (i_26731 * G__26725); double b_26733 = (a2_26732 + G__26725);
if ((less(Value(a2_26732), add(({ const Value t50982 = Q2_26722; ({ const Value t50983[] = {Value(z_26723)}; invoke(t50982, NM(95), SITE(32060), t50983, uint32_t(1)); }); }), Value(14.0)), 0) || (b_26733 > (num(({ const Value t50984 = Q2_26722; ({ const Value t50985[] = {Value(z_26723)}; invoke(t50984, NM(96), SITE(32061), t50985, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_26734 = add(({ const Value t50986 = Q2_26722; ({ const Value t50987[] = {Value(a2_26732)}; invoke(t50986, NM(364), SITE(32062), t50987, uint32_t(1)); }); }), Value(0.3)); Value y_26735 = ({ const Value t50988 = K_26721; ({ const Value t50989[] = {add(g_26734, Value(5.2)), Value(z_26723)}; invoke(t50988, NM(297), SITE(32063), t50989, uint32_t(2)); }); }); Value xa_26736 = ({ const Value t50990 = K_26721; ({ const Value t50991[] = {Value(a2_26732), Value(z_26723)}; invoke(t50990, NM(296), SITE(32064), t50991, uint32_t(2)); }); }); Value xb_26737 = ({ const Value t50992 = K_26721; ({ const Value t50993[] = {Value(b_26733), Value(z_26723)}; invoke(t50992, NM(296), SITE(32065), t50993, uint32_t(2)); }); });
(void)({ const Value t50998 = ({ const Value t50994 = K_26721; ({ const Value t50995[] = {({ const Value t50996 = get(K_26721, NM(171), SITE(32066)); ({ const Value t50997[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t50996, NM(267), SITE(32067), t50997, uint32_t(1)); }); }), Value(0.9)}; invoke(t50994, NM(233), SITE(32068), t50995, uint32_t(2)); }); }); set(c2_26724, NM(158), t50998, SITE(32069)); t50998; });
(void)({ const double t50999 = Jmax(1.0, (0.09 * m3_26729)); set(c2_26724, NM(162), Value(t50999), SITE(32070)); t50999; });
(void)({ const Value t51000 = c2_26724; invoke(t51000, NM(159), SITE(32071), nullptr, uint32_t(0)); });
(void)({ const Value t51001 = c2_26724; ({ const Value t51002[] = {xa_26736, ({ const Value t51003 = K_26721; ({ const Value t51004[] = {g_26734, Value(z_26723)}; invoke(t51003, NM(297), SITE(32072), t51004, uint32_t(2)); }); })}; invoke(t51001, NM(166), SITE(32073), t51002, uint32_t(2)); }); });
(void)({ const Value t51005 = c2_26724; ({ const Value t51006[] = {xa_26736, Value((num(y_26735) - (0.1 * m3_26729)))}; invoke(t51005, NM(165), SITE(32074), t51006, uint32_t(2)); }); });
(void)({ const Value t51007 = c2_26724; invoke(t51007, NM(163), SITE(32075), nullptr, uint32_t(0)); });
(void)({ const double t51008 = 0.8; set(c2_26724, NM(162), Value(t51008), SITE(32076)); t51008; });
(void)({ const Value t51009 = c2_26724; invoke(t51009, NM(159), SITE(32077), nullptr, uint32_t(0)); });
(void)({ const Value t51010 = c2_26724; ({ const Value t51011[] = {xa_26736, y_26735}; invoke(t51010, NM(166), SITE(32078), t51011, uint32_t(2)); }); });
(void)({ const Value t51012 = c2_26724; ({ const Value t51013[] = {Value((num(add(xa_26736, xb_26737)) / 2.0)), add(y_26735, Value((2.0 * m3_26729))), xb_26737, y_26735}; invoke(t51012, NM(212), SITE(32079), t51013, uint32_t(4)); }); });
(void)({ const Value t51014 = c2_26724; invoke(t51014, NM(163), SITE(32080), nullptr, uint32_t(0)); });
{ double k_26738 = 1.0;
for (; (k_26738 < 9.0); (k_26738 = (k_26738 + 1.0))) {
{
double u_26739 = (k_26738 / 9.0); Value x_26740 = ({ const Value t51016[] = {xa_26736, xb_26737, Value(u_26739)}; call(G.mix3_221, undefined, t51016, uint32_t(3)); }); Value Y_26741 = add(add(y_26735, Value(((((((4.0 * m3_26729) * u_26739) * (1.0 - u_26739)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_26729))); Value l_26742 = element(C5_26730, ((Jmod(({ double t51018 = k_26738; (t51018 + (i_26731 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t51017 = k_26738; (t51017 + (i_26731 * 3.0)); })), 5.0)));
(void)({ const Value t51025 = ({ const Value t51019 = K_26721; ({ const Value t51020[] = {({ const Value t51021 = K_26721; ({ const Value t51022[] = {({ const Value t51023 = get(K_26721, NM(171), SITE(32081)); ({ const Value t51024[] = {l_26742}; invoke(t51023, NM(267), SITE(32082), t51024, uint32_t(1)); }); }), l_26742, get(get(K_26721, NM(171), SITE(32083)), NM(203), SITE(32084))}; invoke(t51021, NM(234), SITE(32085), t51022, uint32_t(3)); }); })}; invoke(t51019, NM(233), SITE(32086), t51020, uint32_t(1)); }); }); set(c2_26724, NM(25), t51025, SITE(32087)); t51025; });
(void)({ const Value t51026 = c2_26724; invoke(t51026, NM(159), SITE(32088), nullptr, uint32_t(0)); });
(void)({ const Value t51027 = c2_26724; ({ const Value t51028[] = {x_26740, Y_26741, Value(Jmax(1.0, (0.13 * m3_26729))), Value(0.0), Value(G.TAU46_2698)}; invoke(t51027, NM(175), SITE(32089), t51028, uint32_t(5)); }); });
(void)({ const Value t51029 = c2_26724; invoke(t51029, NM(161), SITE(32090), nullptr, uint32_t(0)); });
if (truthy(({ const bool t51030 = less(get(get(K_26721, NM(171), SITE(32091)), NM(203), SITE(32092)), Value(0.1), 1); !t51030 ? Value(t51030) : Value(Jmod(k_26738, 2.0)); }))) {
(void)({ const Value t51031[] = {K_26721, x_26740, Y_26741, Value((1.1 * m3_26729)), l_26742, Value((0.5 * num(get(get(K_26721, NM(171), SITE(32093)), NM(203), SITE(32094)))))}; call(G.glow2_2239, undefined, t51031, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 89940
Value w3160(const Call& c) { Globals& G = *now_; (void)c;   const double w_27485 = num(c.fn->held_()[0]); const double h4_27486 = num(c.fn->held_()[1]); const double sd_27484 = num(c.fn->held_()[2]);  Value B12_27488 = c[0]; 
return ({ const Value t52827 = G.TOWER2_2697; ({ const Value t52828[] = {B12_27488, Value(w_27485), Value(h4_27486), Value(sd_27484)}; invoke(t52827, NM(261), SITE(33171), t52828, uint32_t(4)); }); });
}
// pave 90296
Value f3195(Value K_27753, Value h4_27754) { Globals& G = *now_; 
const Value t53530 = K_27753; needObject(t53530); Value c2_27755 = get(t53530, NM(128), SITE(33599)); Value PX_27756 = get(t53530, NM(296), SITE(33600)); Value PY_27757 = get(t53530, NM(297), SITE(33601)); Value world_27758 = get(t53530, NM(119), SITE(33602)); Value bot_27759 = get(t53530, NM(294), SITE(33603)); Value L3_27760 = get(t53530, NM(171), SITE(33604));
if (({ double t53533 = ({ Value t53531 = get(h4_27754, NM(96), SITE(33605)); Jmin(num(t53531), num(get(K_27753, NM(118), SITE(33606)))); }); (t53533 <= ({ Value t53532 = get(h4_27754, NM(95), SITE(33607)); Jmax(num(t53532), num(get(K_27753, NM(117), SITE(33608)))); })); })) {
return undefined;
}
if (equal(get(h4_27754, NM(56), SITE(33609)), TX(1410))) {
{
(void)({ const Value t53534 = c2_27755; invoke(t53534, NM(31), SITE(33610), nullptr, uint32_t(0)); });
for (Walk t53535(get(K_27753, NM(197), SITE(33611))); t53535.next();) { Value q2_27761 = t53535.now();
{
if ((((!equal(get(q2_27761, NM(56), SITE(33612)), TX(40)) && !equal(get(q2_27761, NM(56), SITE(33613)), TX(41))) || ({ Value t53536 = get(q2_27761, NM(77), SITE(33614)); less(t53536, get(h4_27754, NM(95), SITE(33615)), 0); })) || ({ Value t53537 = get(q2_27761, NM(77), SITE(33616)); less(t53537, get(h4_27754, NM(96), SITE(33617)), 1); }))) {
continue;
}
double R3_27762 = 222.0; double n3_27763 = 74.0;
if ((({ Value t53538 = add(get(q2_27761, NM(77), SITE(33618)), Value(R3_27762)); less(t53538, get(K_27753, NM(117), SITE(33619)), 0); }) || ({ double t53539 = (num(get(q2_27761, NM(77), SITE(33620))) - R3_27762); less(Value(t53539), get(K_27753, NM(118), SITE(33621)), 1); }))) {
continue;
}
(void)({ const Value t53540 = c2_27755; invoke(t53540, NM(159), SITE(33622), nullptr, uint32_t(0)); });
(void)({ const Value t53541 = c2_27755; ({ const Value t53542[] = {Value((num(get(get(K_27753, NM(82), SITE(33623)), NM(7), SITE(33624))) - 40.0)), Value((num(get(get(K_27753, NM(82), SITE(33625)), NM(8), SITE(33626))) - 40.0)), Value((({ Value t53543 = get(K_27753, NM(300), SITE(33627)); (num(t53543) - num(get(get(K_27753, NM(82), SITE(33628)), NM(7), SITE(33629)))); }) + 80.0)), Value(((num(bot_27759) - num(get(get(K_27753, NM(82), SITE(33630)), NM(8), SITE(33631)))) + 80.0))}; invoke(t53541, NM(214), SITE(33632), t53542, uint32_t(4)); }); });
(void)({ const Value t53544 = c2_27755; ({ const Value t53545[] = {({ const Value t53546[] = {Value((num(get(q2_27761, NM(77), SITE(33633))) - R3_27762)), Value(28.2)}; call(PX_27756, undefined, t53546, uint32_t(2)); }), ({ const Value t53547[] = {({ const Value t53548 = world_27758; ({ const Value t53549[] = {Value((num(get(q2_27761, NM(77), SITE(33634))) - R3_27762))}; invoke(t53548, NM(40), SITE(33635), t53549, uint32_t(1)); }); }), Value(28.2)}; call(PY_27757, undefined, t53547, uint32_t(2)); })}; invoke(t53544, NM(166), SITE(33636), t53545, uint32_t(2)); }); });
{ double i_27767 = 0.0;
for (; (i_27767 <= n3_27763); (i_27767 = (i_27767 + 1.0))) {
(void)f3196(Value(({ double t53551 = (num(get(q2_27761, NM(77), SITE(33637))) - R3_27762); (t53551 + (((2.0 * R3_27762) * i_27767) / n3_27763)); })), 28.2, c2_27755, PX_27756, PY_27757, world_27758);
} }
{ double i_27768 = n3_27763;
for (; (i_27768 >= 0.0); (i_27768 = (i_27768 - 1.0))) {
{
double d_27769 = ((-R3_27762) + (((2.0 * R3_27762) * i_27768) / n3_27763));
(void)({ Value t53554 = add(get(q2_27761, NM(77), SITE(33638)), Value(d_27769)); f3196(t53554, Jmin(28.2, num(({ const Value t53553[] = {Value(d_27769)}; call(G.tarmac_1007, undefined, t53553, uint32_t(1)); }))), c2_27755, PX_27756, PY_27757, world_27758); });
}
} }
(void)({ const Value t53555 = c2_27755; invoke(t53555, NM(164), SITE(33639), nullptr, uint32_t(0)); });
(void)({ const Value t53556 = c2_27755; ({ const Value t53557[] = {TX(207)}; invoke(t53556, NM(290), SITE(33640), t53557, uint32_t(1)); }); });
}
}
}
}
{
double a2_27770 = ({ Value t53558 = get(h4_27754, NM(95), SITE(33641)); Jmax(num(t53558), num(get(K_27753, NM(117), SITE(33642)))); }); double b_27771 = ({ Value t53559 = get(h4_27754, NM(96), SITE(33643)); Jmin(num(t53559), num(get(K_27753, NM(118), SITE(33644)))); });
if ((b_27771 <= a2_27770)) {
return undefined;
}
double zb_27772 = ({ double t53561 = Jmax(4.0, ({ double t53560 = (4.6 * num(get(K_27753, NM(181), SITE(33645)))); (t53560 / Jmax(1.0, (num(bot_27759) - num(get(K_27753, NM(609), SITE(33646)))))); })); (t53561 - num(get(K_27753, NM(285), SITE(33647)))); }); Value col_27773 = ({ Value t53562 = made(SHAPE(492), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t53562, get(h4_27754, NM(56), SITE(33648))); }); double n3_27774 = Jmax(2.0, std::ceil(((b_27771 - a2_27770) / 8.0)));
(void)({ const Value t53563 = c2_27755; invoke(t53563, NM(159), SITE(33649), nullptr, uint32_t(0)); });
{ double i_27776 = 0.0;
for (; (i_27776 <= n3_27774); (i_27776 = (i_27776 + 1.0))) {
{
Value X_27777 = ({ const Value t53565[] = {Value(a2_27770), Value(b_27771), Value((i_27776 / n3_27774))}; call(G.mix3_221, undefined, t53565, uint32_t(3)); });
(void)({ const Value t53566 = c2_27755; ({ const Value t53567[] = {({ const Value t53568[] = {X_27777, Value(28.1)}; call(PX_27756, undefined, t53568, uint32_t(2)); }), ({ const Value t53569[] = {add(({ const Value t53570 = world_27758; ({ const Value t53571[] = {X_27777}; invoke(t53570, NM(40), SITE(33650), t53571, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_27757, undefined, t53569, uint32_t(2)); })}; invoke(t53566, NM(165), SITE(33651), t53567, uint32_t(2)); }); });
}
} }
(void)({ const Value t53572 = c2_27755; ({ const Value t53573[] = {({ const Value t53574[] = {Value(b_27771), Value(zb_27772)}; call(PX_27756, undefined, t53574, uint32_t(2)); }), add(bot_27759, Value(2.0))}; invoke(t53572, NM(165), SITE(33652), t53573, uint32_t(2)); }); });
(void)({ const Value t53575 = c2_27755; ({ const Value t53576[] = {({ const Value t53577[] = {Value(a2_27770), Value(zb_27772)}; call(PX_27756, undefined, t53577, uint32_t(2)); }), add(bot_27759, Value(2.0))}; invoke(t53575, NM(165), SITE(33653), t53576, uint32_t(2)); }); });
(void)({ const Value t53578 = c2_27755; invoke(t53578, NM(164), SITE(33654), nullptr, uint32_t(0)); });
(void)({ const Value t53585 = ({ const Value t53579 = K_27753; ({ const Value t53580[] = {({ const Value t53581 = K_27753; ({ const Value t53582[] = {({ const Value t53583 = L3_27760; ({ const Value t53584[] = {col_27773}; invoke(t53583, NM(267), SITE(33655), t53584, uint32_t(1)); }); }), get(L3_27760, NM(78), SITE(33656)), Value(0.12)}; invoke(t53581, NM(234), SITE(33657), t53582, uint32_t(3)); }); })}; invoke(t53579, NM(233), SITE(33658), t53580, uint32_t(1)); }); }); set(c2_27755, NM(25), t53585, SITE(33659)); t53585; });
(void)({ const Value t53586 = c2_27755; invoke(t53586, NM(161), SITE(33660), nullptr, uint32_t(0)); });
(void)({ const Value t53587 = c2_27755; invoke(t53587, NM(31), SITE(33661), nullptr, uint32_t(0)); });
(void)({ const Value t53588 = c2_27755; invoke(t53588, NM(290), SITE(33662), nullptr, uint32_t(0)); });
for (Walk t53589(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t53591 = made(SHAPE(492), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t53591, get(h4_27754, NM(56), SITE(33663))); })})})); t53589.next();) { const Value t53590 = listOf(t53589.now()); Value z0_27778 = element(t53590, 0.0); Value z1_27779 = element(t53590, 1.0); Value q2_27780 = element(t53590, 2.0);
{
if (less(add(z1_27779, get(K_27753, NM(285), SITE(33664))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t53592 = c2_27755; invoke(t53592, NM(159), SITE(33665), nullptr, uint32_t(0)); });
(void)({ const Value t53593 = c2_27755; ({ const Value t53594[] = {({ const Value t53595[] = {Value(a2_27770), z0_27778}; call(PX_27756, undefined, t53595, uint32_t(2)); }), ({ const Value t53596[] = {({ const Value t53597 = world_27758; ({ const Value t53598[] = {Value(a2_27770)}; invoke(t53597, NM(40), SITE(33666), t53598, uint32_t(1)); }); }), z0_27778}; call(PY_27757, undefined, t53596, uint32_t(2)); })}; invoke(t53593, NM(166), SITE(33667), t53594, uint32_t(2)); }); });
{ double i_27781 = 1.0;
for (; (i_27781 <= n3_27774); (i_27781 = (i_27781 + 1.0))) {
{
Value X_27782 = ({ const Value t53600[] = {Value(a2_27770), Value(b_27771), Value((i_27781 / n3_27774))}; call(G.mix3_221, undefined, t53600, uint32_t(3)); });
(void)({ const Value t53601 = c2_27755; ({ const Value t53602[] = {({ const Value t53603[] = {X_27782, z0_27778}; call(PX_27756, undefined, t53603, uint32_t(2)); }), ({ const Value t53604[] = {({ const Value t53605 = world_27758; ({ const Value t53606[] = {X_27782}; invoke(t53605, NM(40), SITE(33668), t53606, uint32_t(1)); }); }), z0_27778}; call(PY_27757, undefined, t53604, uint32_t(2)); })}; invoke(t53601, NM(165), SITE(33669), t53602, uint32_t(2)); }); });
}
} }
{ double i_27783 = n3_27774;
for (; (i_27783 >= 0.0); (i_27783 = (i_27783 - 1.0))) {
{
Value X_27784 = ({ const Value t53608[] = {Value(a2_27770), Value(b_27771), Value((i_27783 / n3_27774))}; call(G.mix3_221, undefined, t53608, uint32_t(3)); });
(void)({ const Value t53609 = c2_27755; ({ const Value t53610[] = {({ const Value t53611[] = {X_27784, z1_27779}; call(PX_27756, undefined, t53611, uint32_t(2)); }), ({ const Value t53612[] = {({ const Value t53613 = world_27758; ({ const Value t53614[] = {X_27784}; invoke(t53613, NM(40), SITE(33670), t53614, uint32_t(1)); }); }), z1_27779}; call(PY_27757, undefined, t53612, uint32_t(2)); })}; invoke(t53609, NM(165), SITE(33671), t53610, uint32_t(2)); }); });
}
} }
(void)({ const Value t53615 = c2_27755; invoke(t53615, NM(164), SITE(33672), nullptr, uint32_t(0)); });
(void)({ const Value t53622 = ({ const Value t53616 = K_27753; ({ const Value t53617[] = {({ const Value t53618 = K_27753; ({ const Value t53619[] = {({ const Value t53620 = L3_27760; ({ const Value t53621[] = {q2_27780}; invoke(t53620, NM(267), SITE(33673), t53621, uint32_t(1)); }); }), get(L3_27760, NM(78), SITE(33674)), Value(0.14)}; invoke(t53618, NM(234), SITE(33675), t53619, uint32_t(3)); }); })}; invoke(t53616, NM(233), SITE(33676), t53617, uint32_t(1)); }); }); set(c2_27755, NM(25), t53622, SITE(33677)); t53622; });
(void)({ const Value t53623 = c2_27755; invoke(t53623, NM(161), SITE(33678), nullptr, uint32_t(0)); });
}
}
double calm2_27775 = (1.0 - num(({ const Value t53624[] = {Value((num(get(K_27753, NM(370), SITE(33679))) / 1.1))}; call(G.clamp4_220, undefined, t53624, uint32_t(1)); })));
if ((calm2_27775 > 0.04)) {
{
(void)({ const Value t53625 = c2_27755; invoke(t53625, NM(159), SITE(33680), nullptr, uint32_t(0)); });
{ double X_27785 = (std::ceil((a2_27770 / 3.0)) * 3.0);
for (; (X_27785 < b_27771); (void)(X_27785 = (X_27785 + 3.0))) {
{
(void)({ const Value t53627 = c2_27755; ({ const Value t53628[] = {({ const Value t53629[] = {Value(X_27785), Value(28.0)}; call(PX_27756, undefined, t53629, uint32_t(2)); }), ({ const Value t53630[] = {({ const Value t53631 = world_27758; ({ const Value t53632[] = {Value(X_27785)}; invoke(t53631, NM(40), SITE(33681), t53632, uint32_t(1)); }); }), Value(28.0)}; call(PY_27757, undefined, t53630, uint32_t(2)); })}; invoke(t53627, NM(166), SITE(33682), t53628, uint32_t(2)); }); });
(void)({ const Value t53633 = c2_27755; ({ const Value t53634[] = {({ const Value t53635[] = {Value(X_27785), Value(24.7)}; call(PX_27756, undefined, t53635, uint32_t(2)); }), ({ const Value t53636[] = {({ const Value t53637 = world_27758; ({ const Value t53638[] = {Value(X_27785)}; invoke(t53637, NM(40), SITE(33683), t53638, uint32_t(1)); }); }), Value(24.7)}; call(PY_27757, undefined, t53636, uint32_t(2)); })}; invoke(t53633, NM(165), SITE(33684), t53634, uint32_t(2)); }); });
}
} }
(void)({ const Value t53641 = ({ const Value t53639 = K_27753; ({ const Value t53640[] = {get(K_27753, NM(48), SITE(33685)), Value((0.2 * calm2_27775))}; invoke(t53639, NM(233), SITE(33686), t53640, uint32_t(2)); }); }); set(c2_27755, NM(158), t53641, SITE(33687)); t53641; });
(void)({ const double t53642 = 0.8; set(c2_27755, NM(162), Value(t53642), SITE(33688)); t53642; });
(void)({ const Value t53643 = c2_27755; invoke(t53643, NM(163), SITE(33689), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53644 = c2_27755; invoke(t53644, NM(38), SITE(33690), nullptr, uint32_t(0)); });
}
if (equal(get(h4_27754, NM(56), SITE(33691)), TX(1410))) {
(void)({ const Value t53645 = c2_27755; invoke(t53645, NM(38), SITE(33692), nullptr, uint32_t(0)); });
}
return undefined;
}
// pond 90473
Value f3210(Value K_27888, Value Q2_27889, Value z_27890) { Globals& G = *now_; 
double X_27891 = ({ Value t53824 = get(get(Q2_27889, NM(217), SITE(33806)), NM(1056), SITE(33807)); (num(t53824) - (num(get(get(Q2_27889, NM(217), SITE(33808)), NM(90), SITE(33809))) * 0.3)); });
if (truthy(get(K_27888, NM(1592), SITE(33810)))) {
{
(void)({ const Value t53825 = K_27888; ({ const Value t53826[] = {TX(2157), made(SHAPE(491), {Value(X_27891), z_27890, Value(150.0)})}; invoke(t53825, NM(1592), SITE(33811), t53826, uint32_t(2)); }); });
return undefined;
}
}
double m3_27892 = ({ Value t53827 = get(K_27888, NM(181), SITE(33812)); (num(t53827) / num(add(z_27890, get(K_27888, NM(285), SITE(33813))))); }); double w_27893 = 150.0; Value x_27894 = ({ const Value t53828 = K_27888; ({ const Value t53829[] = {Value(X_27891), z_27890}; invoke(t53828, NM(296), SITE(33814), t53829, uint32_t(2)); }); }); Value y_27895 = ({ const Value t53830 = K_27888; ({ const Value t53831[] = {({ const Value t53832 = Q2_27889; ({ const Value t53833[] = {Value(X_27891)}; invoke(t53832, NM(364), SITE(33815), t53833, uint32_t(1)); }); }), z_27890}; invoke(t53830, NM(297), SITE(33816), t53831, uint32_t(2)); }); });
if ((less(x_27894, Value((num(get(get(K_27888, NM(82), SITE(33817)), NM(7), SITE(33818))) - (w_27893 * m3_27892))), 0) || less(x_27894, add(get(K_27888, NM(300), SITE(33819)), Value((w_27893 * m3_27892))), 1))) {
return undefined;
}
(void)({ const Value t53834 = get(K_27888, NM(128), SITE(33820)); invoke(t53834, NM(159), SITE(33821), nullptr, uint32_t(0)); });
(void)({ const Value t53835 = get(K_27888, NM(128), SITE(33822)); ({ const Value t53836[] = {x_27894, add(y_27895, Value((3.0 * m3_27892))), Value((w_27893 * m3_27892)), Value(Jmax(2.0, (9.0 * m3_27892))), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t53835, NM(160), SITE(33823), t53836, uint32_t(7)); }); });
(void)({ Value t53844 = get(K_27888, NM(128), SITE(33828)); ({ const Value t53843 = ({ const Value t53837 = K_27888; ({ const Value t53838[] = {({ const Value t53839 = K_27888; ({ const Value t53840[] = {({ const Value t53841 = get(K_27888, NM(171), SITE(33824)); ({ const Value t53842[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t53841, NM(267), SITE(33825), t53842, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t53839, NM(234), SITE(33826), t53840, uint32_t(3)); }); })}; invoke(t53837, NM(233), SITE(33827), t53838, uint32_t(1)); }); }); set(t53844, NM(25), t53843, SITE(33829)); t53843; }); });
(void)({ const Value t53845 = get(K_27888, NM(128), SITE(33830)); invoke(t53845, NM(161), SITE(33831), nullptr, uint32_t(0)); });
return undefined;
}
// G16 91528
Value f3285(double X_28458, Value K_28445) { 
return ({ const Value t55004 = get(K_28445, NM(119), SITE(34530)); ({ const Value t55005[] = {Value(X_28458)}; invoke(t55004, NM(40), SITE(34531), t55005, uint32_t(1)); }); });
}
// edgeOf2 91604
Value f3289(Value K_28495, Value q2_28496, Value S37_28497, double k_28498) { Globals& G = *now_; 
Value X_28499 = element(get(q2_28496, NM(1582), SITE(34572)), k_28498); Value o_28500 = element(get(S37_28497, NM(112), SITE(34573)), k_28498); double m3_28501 = ({ Value t55093 = get(K_28495, NM(181), SITE(34574)); (num(t55093) / num(({ Value t55092 = G.Z0_2803; add(t55092, get(K_28495, NM(285), SITE(34575))); }))); }); const Value t55095 = ({ const Value t55094[] = {K_28495, X_28499}; call(G.quadOf_2831, undefined, t55094, uint32_t(2)); }); needObject(t55095); Value p_28502 = get(t55095, NM(221), SITE(34576)); Value P14_28503 = ({ Arr* t55096 = array(4); t55096->push(K_28495); spread(t55096, ({ const Value t55097[] = {G.Z0_2803, Value(0.0)}; call(p_28502, undefined, t55097, uint32_t(2)); })); t55096->push(Value(m3_28501)); t55096->push(({ const Value t55098 = K_28495; ({ const Value t55099[] = {G.BLACK17_2808, Value(0.7)}; invoke(t55098, NM(233), SITE(34577), t55099, uint32_t(2)); }); })); const Value t55096r = call(G.pen5_2238, undefined, t55096->a, uint32_t(t55096->n)); keep(t55096); t55096r; }); double up6_28504 = (G.HALF3_2806 * num(o_28500));
(void)({ const double t55100 = 0.9; set(get(K_28495, NM(128), SITE(34578)), NM(162), Value(t55100), SITE(34579)); t55100; });
if (((G.HALF3_2806 - up6_28504) > 0.03)) {
(void)f3275(K_28495, P14_28503, 0.0, (G.HALF3_2806 - up6_28504), 1.0);
}
if (({ double t55101 = (G.HALF3_2806 + up6_28504); (t55101 < G.H3_2805); })) {
(void)({ double t55103 = (G.HALF3_2806 + up6_28504); f3275(K_28495, P14_28503, t55103, ({ double t55102 = G.H3_2805; Jmin(t55102, (G.GATE_2637 + up6_28504)); }), (-1.0)); });
}
return undefined;
}
// pet 92703
Value f3323(Value K_28718, Value X_28719, double z_28720, Value kind3_28721, double id_28722, Value o_28723) { Globals& G = *now_; if (missing(o_28723)) o_28723 = Value(object()); 
Value B12_28724 = element(G.BEASTS_950, kind3_28721); Value q2_28725 = ({ const Value t55640[] = {Value(id_28722)}; call(G.coat_1036, undefined, t55640, uint32_t(1)); }); Value t_28726 = ({ const Value t55641[] = {K_28718}; call(G.tone__2903, undefined, t55641, uint32_t(1)); }); double m3_28727 = ({ Value t55642 = get(K_28718, NM(181), SITE(34912)); (num(t55642) / num(add(Value(z_28720), get(K_28718, NM(285), SITE(34913))))); }); Value l_28728 = ({ const Value t55643 = element(G.COATS_1139, kind3_28721); truthy(t55643) ? t55643 : listed({TX(382)}); });
if (!truthy(({ const Value t55644[] = {B12_28724}; call(G.DRESS_1035, undefined, t55644, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t55673 = get(K_28718, NM(128), SITE(34914)); Value t55674 = ({ const Value t55645 = K_28718; ({ const Value t55646[] = {X_28719, Value(z_28720)}; invoke(t55645, NM(296), SITE(34915), t55646, uint32_t(2)); }); }); double t55675 = ({ Value t55654 = add(({ const Value t55647 = K_28718; ({ const Value t55648[] = {((z_28720 < 52.0) ? ({ const Value t55649 = get(K_28718, NM(119), SITE(34916)); ({ const Value t55650[] = {X_28719}; invoke(t55649, NM(40), SITE(34917), t55650, uint32_t(1)); }); }) : ({ const Value t55651 = get(K_28718, NM(78), SITE(34918)); ({ const Value t55652[] = {X_28719, Value(z_28720)}; invoke(t55651, NM(53), SITE(34919), t55652, uint32_t(2)); }); })), Value(z_28720)}; invoke(t55647, NM(297), SITE(34920), t55648, uint32_t(2)); }); }), Value(1.0)); (num(t55654) - (num(({ const Value t55653 = get(o_28723, NM(632), SITE(34921)); truthy(t55653) ? t55653 : Value(0.0); })) * m3_28727)); }); f737(t55673, kind3_28721, t55674, Value(t55675), Value(m3_28727), ({ Obj* t55655 = object(8); t55655->put(NM(4), Value(0.75)); t55655->put(NM(48), ({ const Value t55656 = K_28718; ({ const Value t55657[] = {get(K_28718, NM(48), SITE(34922)), Value(0.7)}; invoke(t55656, NM(233), SITE(34923), t55657, uint32_t(2)); }); })); t55655->put(NM(751), Value(((num(get(K_28718, NM(123), SITE(34924))) * 5.0) + id_28722))); copyInto(t55655, o_28723); t55655->put(NM(161), ({ const Value t55658[] = {get(q2_28725, NM(173), SITE(34925))}; call(t_28726, undefined, t55658, uint32_t(1)); })); t55655->put(NM(315), ({ const Value t55659 = K_28718; ({ const Value t55660[] = {({ const Value t55661 = K_28718; ({ const Value t55662[] = {({ const Value t55663 = get(K_28718, NM(171), SITE(34926)); ({ const Value t55664[] = {({ const Value t55666 = ({ const Value t55665[] = {get(q2_28725, NM(173), SITE(34927))}; call(G.hx6_2904, undefined, t55665, uint32_t(1)); }); ({ const Value t55667[] = {Value(function(w3324, "", 1, {}, 2))}; invoke(t55666, NM(16), SITE(34928), t55667, uint32_t(1)); }); })}; invoke(t55663, NM(267), SITE(34929), t55664, uint32_t(1)); }); }), get(get(K_28718, NM(171), SITE(34930)), NM(78), SITE(34931)), Value((0.2 * num(get(get(K_28718, NM(171), SITE(34932)), NM(203), SITE(34933)))))}; invoke(t55661, NM(234), SITE(34934), t55662, uint32_t(3)); }); })}; invoke(t55659, NM(233), SITE(34935), t55660, uint32_t(1)); }); })); t55655->put(NM(541), ({ const Value t55668[] = {element(l_28728, Jmod(id_28722, num(lengthOf(l_28728, SITE(34936)))))}; call(t_28726, undefined, t55668, uint32_t(1)); })); t55655->put(NM(638), made(SHAPE(281), {({ const Value t55669[] = {get(q2_28725, NM(773), SITE(34937))}; call(t_28726, undefined, t55669, uint32_t(1)); }), ({ const Value t55670[] = {get(q2_28725, NM(147), SITE(34938))}; call(t_28726, undefined, t55670, uint32_t(1)); }), ({ const Value t55672 = get(q2_28725, NM(577), SITE(34939)); !truthy(t55672) ? t55672 : ({ const Value t55671[] = {get(q2_28725, NM(577), SITE(34940))}; call(t_28726, undefined, t55671, uint32_t(1)); }); })})); Value{t55655}; })); });
return undefined;
}
// r 92814
Value f3334(double q2_28843, Value sd_28758, Value n3_28731, Box* e_28835, Box* i_28834) { Globals& G = *now_; 
return ({ const Value t55857[] = {sd_28758, add(({ double t55858 = (3030.0 + (num(n3_28731) * 4.0)); add(Value(t55858), e_28835->v); }), Value((q2_28843 * 50.0))), i_28834->v}; call(G.hash_224, undefined, t55857, uint32_t(3)); });
}
// function 94386
Value w3376(const Call& c) { (void)c;     Value q2_29124 = c[0]; 
return Value((truthy(get(q2_29124, NM(1630), SITE(35467))) ? 1.0 : 0.0));
}
// wood4 94651
Value f3399(double e_29354, Value W_2_29331, Value world_29321) { 
Value v_29355 = ({ const Value t56974 = W_2_29331; ({ const Value t56975[] = {Value(e_29354)}; invoke(t56974, NM(176), SITE(35747), t56975, uint32_t(1)); }); });
if (({ Value t56976 = v_29355; equal(t56976, ({ 0.0; undefined; })); })) {
(void)({ const Value t56977 = W_2_29331; ({ const Value t56978[] = {Value(e_29354), (v_29355 = ({ const Value t56979 = world_29321; ({ const Value t56980[] = {Value((e_29354 * 160.0)), Value(function(w3400, "", 1, {}, 2))}; invoke(t56979, NM(302), SITE(35748), t56980, uint32_t(2)); }); }))}; invoke(t56977, NM(179), SITE(35749), t56978, uint32_t(2)); }); });
}
return v_29355;
}
// function 94658
Value w3405(const Call& c) { (void)c;     Value q2_29363 = c[0]; 
return Value(equal(get(q2_29363, NM(56), SITE(35765)), TX(41)));
}
// wetlight 95926
Value f3528(Value K_30267) { Globals& G = *now_; 
Value l_30268 = get(K_30267, NM(1643), SITE(36824)); const Value t59115 = K_30267; needObject(t59115); Value c2_30269 = get(t59115, NM(128), SITE(36825)); Value L3_30270 = get(t59115, NM(171), SITE(36826)); Value PX_30271 = get(t59115, NM(296), SITE(36827)); Value PY_30272 = get(t59115, NM(297), SITE(36828)); Value world_30273 = get(t59115, NM(119), SITE(36829)); Value f3_30274 = get(t59115, NM(181), SITE(36830)); Value dz_30275 = get(t59115, NM(285), SITE(36831));
if ((!truthy(l_30268) || less(({ const Value t59116[] = {K_30267}; call(G.eve3_2962, undefined, t59116, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_30276 = ({ const Value t59117[] = {Value((num(get(get(K_30267, NM(120), SITE(36832)), NM(488), SITE(36833))) * 1.3))}; call(G.clamp4_220, undefined, t59117, uint32_t(1)); }); Value sm_30277 = ({ const Value t59118[] = {get(K_30267, NM(370), SITE(36834)), Value(0.0), Value(3.0)}; call(G.clamp4_220, undefined, t59118, uint32_t(3)); });
(void)({ const Value t59119 = c2_30269; invoke(t59119, NM(31), SITE(36835), nullptr, uint32_t(0)); });
(void)({ const Value t59120 = TX(296); set(c2_30269, NM(220), t59120, SITE(36836)); t59120; });
Value seen2_30279 = ({ const Value t59123 = ({ const Value t59121 = l_30268; ({ const Value t59122[] = {Value(function(w3530, "", 1, {PX_30271, K_30267}, 2))}; invoke(t59121, NM(52), SITE(36837), t59122, uint32_t(1)); }); }); ({ const Value t59124[] = {Value(0.0), Value(26.0)}; invoke(t59123, NM(211), SITE(36838), t59124, uint32_t(2)); }); });
for (Walk t59125(seen2_30279); t59125.next();) { const Value t59126 = listOf(t59125.now()); Value X_30283 = element(t59126, 0.0); Value q2_30284 = element(t59126, 1.0); Value k_30285 = element(t59126, 2.0);
{
double z_30286 = 40.5; double m3_30287 = (num(f3_30274) / num(add(Value(z_30286), dz_30275))); Value x_30288 = ({ const Value t59127[] = {X_30283, Value(z_30286)}; call(PX_30271, undefined, t59127, uint32_t(2)); }); Value y_30289 = ({ const Value t59128[] = {f3529(X_30283, world_30273), Value(z_30286)}; call(PY_30272, undefined, t59128, uint32_t(2)); }); double R3_30290 = (5.4 * m3_30287);
(void)({ const Value t59129 = c2_30269; invoke(t59129, NM(31), SITE(36839), nullptr, uint32_t(0)); });
(void)({ const Value t59130 = c2_30269; ({ const Value t59131[] = {x_30288, y_30289}; invoke(t59130, NM(180), SITE(36840), t59131, uint32_t(2)); }); });
(void)({ const Value t59132 = c2_30269; ({ const Value t59133[] = {Value((1.0 + (0.5 * num(sm_30277)))), Value(0.2)}; invoke(t59132, NM(155), SITE(36841), t59133, uint32_t(2)); }); });
(void)({ const Value t59134[] = {K_30267, Value(0.0), Value(0.0), Value(R3_30290), q2_30284, Value(({ double t59136 = (0.3 * num(k_30285)); (t59136 * num(({ const Value t59135[] = {K_30267}; call(G.eve3_2962, undefined, t59135, uint32_t(1)); }))); }))}; call(G.glow2_2239, undefined, t59134, uint32_t(6)); });
(void)({ const Value t59137 = c2_30269; invoke(t59137, NM(38), SITE(36842), nullptr, uint32_t(0)); });
if (less(wet7_30276, Value(0.08), 1)) {
{
Value y02_30291 = ({ const Value t59138[] = {f3529(X_30283, world_30273), Value(45.0)}; call(PY_30272, undefined, t59138, uint32_t(2)); }); Value y12_30292 = ({ const Value t59139[] = {f3529(X_30283, world_30273), Value(27.6)}; call(PY_30272, undefined, t59139, uint32_t(2)); }); double w_30293 = ({ double t59140 = ((1.5 * m3_30287) * (1.0 + (0.4 * num(sm_30277)))); (t59140 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_30267, NM(123), SITE(36843))) * 1.3)), X_30283)))))); }); Value xx_30294 = ({ const Value t59141[] = {X_30283, Value(34.0)}; call(PX_30271, undefined, t59141, uint32_t(2)); }); Value g_30295 = ({ const Value t59142 = c2_30269; ({ const Value t59143[] = {Value(0.0), y02_30291, Value(0.0), y12_30292}; invoke(t59142, NM(265), SITE(36844), t59143, uint32_t(4)); }); }); double a2_30296 = ({ double t59145 = ((0.5 * num(k_30285)) * num(wet7_30276)); (t59145 * num(({ const Value t59144[] = {K_30267}; call(G.eve3_2962, undefined, t59144, uint32_t(1)); }))); });
(void)({ const Value t59146 = g_30295; ({ const Value t59147[] = {Value(0.0), ({ const Value t59148 = K_30267; ({ const Value t59149[] = {q2_30284, Value(a2_30296)}; invoke(t59148, NM(233), SITE(36845), t59149, uint32_t(2)); }); })}; invoke(t59146, NM(43), SITE(36846), t59147, uint32_t(2)); }); });
(void)({ const Value t59150 = g_30295; ({ const Value t59151[] = {Value(0.5), ({ const Value t59152 = K_30267; ({ const Value t59153[] = {q2_30284, Value((a2_30296 * 0.55))}; invoke(t59152, NM(233), SITE(36847), t59153, uint32_t(2)); }); })}; invoke(t59150, NM(43), SITE(36848), t59151, uint32_t(2)); }); });
(void)({ const Value t59154 = g_30295; ({ const Value t59155[] = {Value(1.0), ({ const Value t59156 = K_30267; ({ const Value t59157[] = {q2_30284, Value(0.0)}; invoke(t59156, NM(233), SITE(36849), t59157, uint32_t(2)); }); })}; invoke(t59154, NM(43), SITE(36850), t59155, uint32_t(2)); }); });
(void)({ const Value t59158 = g_30295; set(c2_30269, NM(25), t59158, SITE(36851)); t59158; });
(void)({ const Value t59159 = c2_30269; invoke(t59159, NM(159), SITE(36852), nullptr, uint32_t(0)); });
(void)({ const Value t59160 = c2_30269; ({ const Value t59161[] = {Value((num(xx_30294) - (w_30293 * 0.5))), y02_30291}; invoke(t59160, NM(166), SITE(36853), t59161, uint32_t(2)); }); });
double n3_30297 = 7.0;
{ double e_30298 = 1.0;
for (; (e_30298 <= n3_30297); (e_30298 = (e_30298 + 1.0))) {
(void)({ const Value t59163 = c2_30269; ({ const Value t59164[] = {add(xx_30294, Value((w_30293 * (0.5 + (0.22 * std::sin(num(({ Value t59165 = add(Value((e_30298 * 2.3)), X_30283); add(t59165, Value((num(get(K_30267, NM(123), SITE(36854))) * 0.9))); })))))))), ({ const Value t59166[] = {y02_30291, y12_30292, Value((e_30298 / n3_30297))}; call(G.mix3_221, undefined, t59166, uint32_t(3)); })}; invoke(t59163, NM(165), SITE(36855), t59164, uint32_t(2)); }); });
} }
{ double e_30299 = n3_30297;
for (; (e_30299 >= 0.0); (e_30299 = (e_30299 - 1.0))) {
(void)({ const Value t59168 = c2_30269; ({ const Value t59169[] = {Value((num(xx_30294) - (w_30293 * (0.5 + (0.22 * std::sin(({ double t59171 = ({ double t59170 = (e_30299 * 1.9); (t59170 + (num(X_30283) * 2.0)); }); (t59171 + (num(get(K_30267, NM(123), SITE(36856))) * 0.8)); }))))))), ({ const Value t59172[] = {y02_30291, y12_30292, Value((e_30299 / n3_30297))}; call(G.mix3_221, undefined, t59172, uint32_t(3)); })}; invoke(t59168, NM(165), SITE(36857), t59169, uint32_t(2)); }); });
} }
(void)({ const Value t59173 = c2_30269; invoke(t59173, NM(164), SITE(36858), nullptr, uint32_t(0)); });
(void)({ const Value t59174 = c2_30269; invoke(t59174, NM(161), SITE(36859), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t59175 = c2_30269; invoke(t59175, NM(38), SITE(36860), nullptr, uint32_t(0)); });
return undefined;
}
// function 96083
Value w3545(const Call& c) { (void)c;   const double x_30335 = num(c.fn->held_()[0]); const double pw_30345 = num(c.fn->held_()[1]); const double y_30346 = num(c.fn->held_()[2]);  Value d_30347 = c[0]; 
return listed({listed({Value((x_30335 + ((num(d_30347) * pw_30345) * 0.46))), Value(0.6)}), listed({Value((x_30335 + ((num(d_30347) * pw_30345) * 0.46))), Value(y_30346)})});
}
// posthouse 96192
Value f3557(Value K_30426, Value P14_30427, double a2_30428, double w_30429, double s2_30430, Value X_30431) { Globals& G = *now_; 
Value f3_30432 = ({ const Value t59498[] = {K_30426}; call(G.near6_2235, undefined, t59498, uint32_t(1)); }); Value wood4_30434 = ({ const Value t59499[] = {({ Value t59500 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t59500, double(i32((num(f3558(1.0, s2_30430)) * 3.0)) | i32(0.0))); })}; call(f3_30432, undefined, t59499, uint32_t(1)); }); Value t_30435 = ({ const Value t59501[] = {K_30426}; call(G.hourOf_2951, undefined, t59501, uint32_t(1)); }); bool open11_30436 = (less(t_30435, Value(7.5), 1) && less(t_30435, Value(20.0), 0)); double y12_30437 = 2.75; double y2_30438 = 5.3;
(void)({ const Value t59502 = P14_30427; ({ const Value t59503[] = {Value((a2_30428 + 0.3)), Value(0.0), Value((w_30429 - 0.6)), Value(y12_30437), ({ const Value t59504[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_30432, undefined, t59504, uint32_t(1)); })}; invoke(t59502, NM(82), SITE(37048), t59503, uint32_t(5)); }); });
(void)({ const Value t59505[] = {K_30426, P14_30427, Value((a2_30428 + 0.5)), Value(0.3), Value((w_30429 * 0.4)), Value(2.05), wood4_30434, Value(s2_30430)}; call(G.lattice2_3062, undefined, t59505, uint32_t(8)); });
if ((open11_30436 && less(f3558(2.0, s2_30430), Value(0.7), 0))) {
{
(void)({ const Value t59506 = P14_30427; ({ const Value t59507[] = {Value((a2_30428 + (w_30429 * 0.5))), Value(0.1), Value((w_30429 * 0.4)), Value(2.2), ({ const Value t59508 = K_30426; ({ const Value t59509[] = {({ const Value t59510 = K_30426; ({ const Value t59511[] = {({ const Value t59512 = get(K_30426, NM(171), SITE(37049)); ({ const Value t59513[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t59512, NM(267), SITE(37050), t59513, uint32_t(1)); }); }), G.WARM22_2943, Value(((0.8 * num(({ const Value t59514[] = {K_30426}; call(G.eve3_2962, undefined, t59514, uint32_t(1)); }))) + 0.1))}; invoke(t59510, NM(234), SITE(37051), t59511, uint32_t(3)); }); })}; invoke(t59508, NM(233), SITE(37052), t59509, uint32_t(1)); }); })}; invoke(t59506, NM(82), SITE(37053), t59507, uint32_t(5)); }); });
{ double e_30441 = 0.0;
for (; (e_30441 < 4.0); (e_30441 = (e_30441 + 1.0))) {
(void)({ const Value t59516 = P14_30427; ({ const Value t59517[] = {Value(((a2_30428 + (w_30429 * 0.52)) + ((e_30441 * w_30429) * 0.09))), Value(0.1), Value((w_30429 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t59518[] = {Value(s2_30430), Value(e_30441)}; call(G.hash_224, undefined, t59518, uint32_t(2)); }))))), ({ const Value t59519[] = {({ Value t59520 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t59520, e_30441); })}; call(f3_30432, undefined, t59519, uint32_t(1)); }), Value(false)}; invoke(t59516, NM(82), SITE(37054), t59517, uint32_t(6)); }); });
} }
(void)({ const Value t59521[] = {K_30426, P14_30427, Value((a2_30428 + (w_30429 * 0.5))), Value(2.4), Value((w_30429 * 0.4)), Value(0.7), ({ Value t59522 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t59522, double(i32((num(f3558(3.0, s2_30430)) * 3.0)) | i32(0.0))); }), ({ const Value t59523[] = {listed({TX(2218), TX(2276), TX(2275), TX(2277), TX(2278), TX(2279)}), Value(s2_30430)}; call(G.turnOf_3014, undefined, t59523, uint32_t(2)); })}; call(G.noren_2976, undefined, t59521, uint32_t(8)); });
}
} else {
(void)({ const Value t59524[] = {K_30426, P14_30427, Value((a2_30428 + (w_30429 * 0.5))), Value(0.3), Value((w_30429 * 0.4)), Value(2.05), Value(5.0), Value(s2_30430), wood4_30434}; call(G.shoji_3061, undefined, t59524, uint32_t(9)); });
}
(void)({ const Value t59525 = P14_30427; ({ const Value t59526[] = {Value((a2_30428 - 0.1)), Value(y12_30437), Value((w_30429 + 0.2)), Value((y2_30438 - y12_30437)), ({ const Value t59527[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_30432, undefined, t59527, uint32_t(1)); })}; invoke(t59525, NM(82), SITE(37055), t59526, uint32_t(5)); }); });
(void)({ const Value t59528 = P14_30427; ({ const Value t59529[] = {Value((a2_30428 - 0.2)), Value((y12_30437 - 0.1)), Value((w_30429 + 0.4)), Value(0.24), wood4_30434}; invoke(t59528, NM(82), SITE(37056), t59529, uint32_t(5)); }); });
(void)({ const Value t59530[] = {K_30426, P14_30427, Value((a2_30428 + 0.2)), Value((y12_30437 + 0.5)), Value((w_30429 - 0.4)), Value(1.35), wood4_30434, Value((s2_30430 + 3.0)), Value(0.22)}; call(G.lattice2_3062, undefined, t59530, uint32_t(9)); });
(void)({ const Value t59531 = P14_30427; ({ const Value t59532[] = {listed({listed({listed({Value((a2_30428 - 0.15)), Value((y12_30437 + 0.55))}), listed({Value(((a2_30428 + w_30429) + 0.15)), Value((y12_30437 + 0.55))})})}), wood4_30434, Value(1.6)}; invoke(t59531, NM(246), SITE(37057), t59532, uint32_t(3)); }); });
Value top2_30439 = ({ const Value t59533[] = {({ const Value t59534 = K_30426; ({ const Value t59535[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3558(5.0, s2_30430), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t59534, NM(234), SITE(37058), t59535, uint32_t(3)); }); })}; call(f3_30432, undefined, t59533, uint32_t(1)); });
(void)({ const Value t59536[] = {K_30426, P14_30427, Value((a2_30428 + (w_30429 / 2.0))), Value(w_30429), Value(y2_30438), Value(1.8), top2_30439, made(SHAPE(549), {TX(158), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2971, undefined, t59536, uint32_t(8)); });
if ((less(f3558(5.0, s2_30430), Value(0.5), 0) && less(get(P14_30427, NM(235), SITE(37059)), Value(4.0), 1))) {
{ double e_30442 = 0.0;
for (; (e_30442 < 10.0); (e_30442 = (e_30442 + 1.0))) {
(void)({ const Value t59538 = P14_30427; ({ const Value t59539[] = {({ const Value t59540[] = {Value((s2_30430 + e_30442)), Value((a2_30428 + (w_30429 * (0.06 + (0.098 * e_30442))))), Value(((y2_30438 + 0.45) + (0.62 * double(i32(e_30442) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2252, undefined, t59540, uint32_t(7)); }), ({ const Value t59541[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_30432, undefined, t59541, uint32_t(1)); }), Value(false)}; invoke(t59538, NM(245), SITE(37060), t59539, uint32_t(3)); }); });
} }
}
if (less(f3558(6.0, s2_30430), Value(0.8), 0)) {
{
(void)({ const Value t59542 = P14_30427; ({ const Value t59543[] = {Value((a2_30428 + (w_30429 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t59544 = K_30426; ({ const Value t59545[] = {({ const Value t59546 = K_30426; ({ const Value t59547[] = {({ const Value t59548 = get(K_30426, NM(171), SITE(37061)); ({ const Value t59549[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t59548, NM(267), SITE(37062), t59549, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t59550[] = {K_30426}; call(G.eve3_2962, undefined, t59550, uint32_t(1)); })}; invoke(t59546, NM(234), SITE(37063), t59547, uint32_t(3)); }); })}; invoke(t59544, NM(233), SITE(37064), t59545, uint32_t(1)); }); })}; invoke(t59542, NM(82), SITE(37065), t59543, uint32_t(5)); }); });
(void)({ const Value t59551[] = {K_30426, P14_30427, ({ const Value t59552[] = {listed({TX(2280), TX(2276), TX(2281)}), f3558(7.0, s2_30430)}; call(G.pickOf2_3017, undefined, t59552, uint32_t(2)); }), Value(((a2_30428 + (w_30429 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t59553 = K_30426; ({ const Value t59554[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t59553, NM(233), SITE(37066), t59554, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t59551, uint32_t(7)); });
if (less(({ const Value t59555[] = {K_30426}; call(G.eve3_2962, undefined, t59555, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59556[] = {K_30426, ({ const Value t59557 = P14_30427; ({ const Value t59558[] = {Value((a2_30428 + (w_30429 * 0.48)))}; invoke(t59557, NM(83), SITE(37067), t59558, uint32_t(1)); }); }), ({ const Value t59559 = P14_30427; ({ const Value t59560[] = {Value(1.9)}; invoke(t59559, NM(241), SITE(37068), t59560, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30427, NM(235), SITE(37069))))), G.WARM22_2943, Value((0.45 * num(({ const Value t59561[] = {K_30426}; call(G.eve3_2962, undefined, t59561, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t59556, uint32_t(6)); });
}
}
}
if (less(f3558(8.0, s2_30430), Value(0.3), 0)) {
{
(void)({ const Value t59562 = P14_30427; ({ const Value t59563[] = {Value((a2_30428 + (w_30429 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t59564[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_30432, undefined, t59564, uint32_t(1)); })}; invoke(t59562, NM(82), SITE(37070), t59563, uint32_t(5)); }); });
{ double e_30443 = 0.0;
for (; (e_30443 < 4.0); (e_30443 = (e_30443 + 1.0))) {
(void)({ const Value t59566 = P14_30427; ({ const Value t59567[] = {({ const Value t59568[] = {Value(((s2_30430 * 3.0) + e_30443)), Value((((a2_30428 + (w_30429 * 0.1)) + 0.2) + (e_30443 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t59568, uint32_t(7)); }), ({ const Value t59569[] = {(truthy(double(i32(e_30443) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_30432, undefined, t59569, uint32_t(1)); }), Value(false)}; invoke(t59566, NM(245), SITE(37071), t59567, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// school2 96673
Value f3590(Value K_30702, Value i_30703, Value T4_30704) { Globals& G = *now_; 
Value P14_30705 = ({ const Value t60348[] = {K_30702, T4_30704}; call(G.at6_3069, undefined, t60348, uint32_t(2)); }); Value f3_30706 = ({ const Value t60349[] = {K_30702}; call(G.near6_2235, undefined, t60349, uint32_t(1)); }); const Value t60350 = K_30702; needObject(t60350); Value L3_30707 = get(t60350, NM(171), SITE(37376)); Value s2_30708 = get(i_30703, NM(106), SITE(37377));
(void)({ const Value t60351 = P14_30705; ({ const Value t60352[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t60353[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_30706, undefined, t60353, uint32_t(1)); })}; invoke(t60351, NM(82), SITE(37378), t60352, uint32_t(5)); }); });
(void)({ const Value t60354[] = {K_30702, P14_30705, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_30708, made(SHAPE(531), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2969, undefined, t60354, uint32_t(10)); });
for (Walk t60355(listed({Value(3.7), Value(7.4), Value(11.1)})); t60355.next();) { Value y_30710 = t60355.now();
(void)({ const Value t60356 = P14_30705; ({ const Value t60357[] = {Value((-26.2)), y_30710, Value(40.4), Value(0.3), ({ const Value t60358[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_30706, undefined, t60358, uint32_t(1)); }), Value(false)}; invoke(t60356, NM(82), SITE(37379), t60357, uint32_t(6)); }); });
}
(void)({ const Value t60359 = P14_30705; ({ const Value t60360[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t60361[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_30706, undefined, t60361, uint32_t(1)); })}; invoke(t60359, NM(82), SITE(37380), t60360, uint32_t(5)); }); });
(void)({ const Value t60362 = P14_30705; ({ const Value t60363[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t60364 = K_30702; ({ const Value t60365[] = {({ const Value t60366 = K_30702; ({ const Value t60367[] = {({ const Value t60368 = L3_30707; ({ const Value t60369[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t60368, NM(267), SITE(37381), t60369, uint32_t(1)); }); }), G.WHITE23_2942, Value(0.3)}; invoke(t60366, NM(234), SITE(37382), t60367, uint32_t(3)); }); })}; invoke(t60364, NM(233), SITE(37383), t60365, uint32_t(1)); }); })}; invoke(t60362, NM(231), SITE(37384), t60363, uint32_t(4)); }); });
Value h4_30709 = ({ const Value t60370[] = {K_30702}; call(G.hourOf_2951, undefined, t60370, uint32_t(1)); });
(void)({ const Value t60371 = P14_30705; ({ const Value t60372[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60373 = (num(h4_30709) / 12.0); (t60373 * G.TAU53_2941); })) * 0.5))), Value((12.8 + (std::cos(({ double t60374 = (num(h4_30709) / 12.0); (t60374 * G.TAU53_2941); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60375 = Jmod(num(h4_30709), 1.0); (t60375 * G.TAU53_2941); })) * 0.8))), Value((12.8 + (std::cos(({ double t60376 = Jmod(num(h4_30709), 1.0); (t60376 * G.TAU53_2941); })) * 0.8)))})})}), ({ const Value t60377[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_30706, undefined, t60377, uint32_t(1)); }), Value(1.2)}; invoke(t60371, NM(246), SITE(37385), t60372, uint32_t(3)); }); });
(void)({ const Value t60378 = P14_30705; ({ const Value t60379[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t60380[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_30706, undefined, t60380, uint32_t(1)); })}; invoke(t60378, NM(481), SITE(37386), t60379, uint32_t(2)); }); });
(void)({ const Value t60381 = P14_30705; ({ const Value t60382[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t60383[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_30706, undefined, t60383, uint32_t(1)); })}; invoke(t60381, NM(82), SITE(37387), t60382, uint32_t(5)); }); });
(void)({ const Value t60384[] = {K_30702, P14_30705, listed({listed({Value((-31.0)), Value(7.0), TX(2313)}), listed({Value((-27.0)), Value(6.4), TX(2313)}), listed({Value((-20.0)), Value(6.8), TX(2313)}), listed({Value((-13.0)), Value(6.2), TX(2313)}), listed({Value(2.0), Value(6.6), TX(2313)}), listed({Value(9.0), Value(6.4), TX(2313)})}), s2_30708}; call(G.trees_3074, undefined, t60384, uint32_t(4)); });
(void)({ const Value t60385 = P14_30705; ({ const Value t60386[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t60387[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_30706, undefined, t60387, uint32_t(1)); })}; invoke(t60385, NM(82), SITE(37388), t60386, uint32_t(5)); }); });
if (((less(h4_30709, Value(8.0), 1) && less(h4_30709, Value(16.5), 0)) && less(get(get(K_30702, NM(120), SITE(37389)), NM(103), SITE(37390)), Value(0.1), 0))) {
(void)({ const Value t60388[] = {K_30702, add(get(i_30703, NM(77), SITE(37391)), Value(8.0)), Value((num(get(i_30703, NM(108), SITE(37392))) - 3.0)), Value(6.0), s2_30708, Value(20.0), made(SHAPE(561), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_30708)) & i32(1.0))) ? TX(2338) : TX(998)), TX(2339), TX(2340)})}; call(G.crowd_3071, undefined, t60388, uint32_t(7)); });
}
return undefined;
}
Value w3590(const Call& c) { (void)c;  return Value(f3590(c[0], c[1], c[2])); }
// walls 100801
Value f3646(Value c2_31199, double W8_31200, double H6_31201, double k_31202, double k2_31203, Value m3_31204, double ox_31205, double oy_31206) { 
Value d_31207 = get(({ const Value t61774 = c2_31199; ({ const Value t61775[] = {Value(0.0), Value(0.0), Value(W8_31200), Value(H6_31201)}; invoke(t61774, NM(1038), SITE(38128), t61775, uint32_t(4)); }); }), NM(626), SITE(38129)); double step4_31208 = Jmax(1.0, Jround(((k_31202 * num(m3_31204)) * 0.5))); double foot8_31209 = std::floor(Jmin((H6_31201 - 1.0), Jround((oy_31206 * k2_31203)))); Value top2_31210 = Value(array()); Value out10_31211 = Value(array());
{ double x_31217 = 0.0;
for (; (x_31217 < W8_31200); (void)(x_31217 = (x_31217 + step4_31208))) {
{
double y_31218 = 0.0;
while (((y_31218 < foot8_31209) && less(element(d_31207, ((({ double t61777 = (y_31218 * W8_31200); (t61777 + x_31217); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_31218 = (y_31218 + 1.0));
}
double full_31219 = 0.0;
{ double e_31221 = y_31218;
for (; (e_31221 < foot8_31209); (void)(e_31221 = (e_31221 + 4.0))) {
if (less(element(d_31207, ((({ double t61779 = (e_31221 * W8_31200); (t61779 + x_31217); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_31219 = (full_31219 + 1.0));
}
} }
bool solid3_31220 = ({ double t61780 = (full_31219 * 4.0); (t61780 > ((foot8_31209 - y_31218) * 0.8)); });
(void)({ const Value t61781 = top2_31210; ({ const Value t61782[] = {Value((solid3_31220 ? (((foot8_31209 - y_31218) / k2_31203) / num(m3_31204)) : 0.0))}; invoke(t61781, NM(2), SITE(38130), t61782, uint32_t(1)); }); });
}
} }
Value raw_31212 = ({ const Value t61783 = top2_31210; invoke(t61783, NM(211), SITE(38131), nullptr, uint32_t(0)); }); double n3_31213 = Jmax(2.0, Jround((((2.6 * k_31202) * num(m3_31204)) / step4_31208))); Value low9_31214 = ({ const Value t61784 = top2_31210; ({ const Value t61785[] = {Value(function(w3647, "", 2, {Value(n3_31213), top2_31210}, 2))}; invoke(t61784, NM(16), SITE(38132), t61785, uint32_t(1)); }); });
{ double i_31226 = 0.0;
for (; ({ double t61787 = i_31226; less(Value(t61787), lengthOf(top2_31210, SITE(38133)), 0); }); (i_31226 = (i_31226 + 1.0))) {
{
double v_31227 = 0.0;
{ double e_31228 = Jmax(0.0, ((i_31226 - n3_31213) + 1.0));
for (; ({ double t61789 = e_31228; (t61789 <= i_31226); }); (e_31228 = (e_31228 + 1.0))) {
(void)(v_31227 = ({ double t61790 = v_31227; Jmax(t61790, num(element(low9_31214, e_31228))); }));
} }
(void)({ double t61792 = i_31226; ({ const double t61791 = v_31227; put(top2_31210, Value(t61792), Value(t61791)); t61791; }); });
}
} }
Value thin2_31215 = Value(array());
{ double i_31229 = 0.0;
for (; ({ double t61794 = i_31229; less(Value(t61794), lengthOf(raw_31212, SITE(38134)), 0); }); (i_31229 = (i_31229 + 1.0))) {
if ((less(element(raw_31212, i_31229), Value(3.5), 1) && less(element(top2_31210, i_31229), Value(2.0), 0))) {
{
double e_31230 = i_31229;
while (((({ double t61795 = (e_31230 + 1.0); less(Value(t61795), lengthOf(raw_31212, SITE(38135)), 0); }) && less(element(raw_31212, (e_31230 + 1.0)), Value(3.5), 1)) && less(element(top2_31210, (e_31230 + 1.0)), Value(2.0), 0))) {
(e_31230 = (e_31230 + 1.0));
}
(void)({ const Value t61796 = thin2_31215; ({ const Value t61797[] = {listed({Value(((((((({ double t61798 = i_31229; (t61798 + e_31230); }) + 1.0) / 2.0) * step4_31208) / k_31202) - ox_31205) / num(m3_31204))), ({ const Value t61799 = global(NM(14), SITE(38136)); ({ Arr* t61800 = array(1); spread(t61800, ({ const Value t61801 = raw_31212; ({ const Value t61802[] = {Value(i_31229), Value((e_31230 + 1.0))}; invoke(t61801, NM(211), SITE(38137), t61802, uint32_t(2)); }); })); const Value t61800r = invoke(t61799, NM(288), SITE(38138), t61800->a, uint32_t(t61800->n)); keep(t61800); t61800r; }); })})}; invoke(t61796, NM(2), SITE(38139), t61797, uint32_t(1)); }); });
(void)(i_31229 = e_31230);
}
}
} }
(void)({ const Value t61804 = made(SHAPE(565), {Value(((-ox_31205) / num(m3_31204))), Value(((step4_31208 / k_31202) / num(m3_31204))), ({ const Value t61803 = top2_31210; invoke(t61803, NM(211), SITE(38140), nullptr, uint32_t(0)); }), thin2_31215}); set(out10_31211, NM(404), t61804, SITE(38141)); t61804; });

{ double i_31245 = 1.0;
for (; ({ double t61806 = i_31245; less(Value(t61806), lengthOf(top2_31210, SITE(38142)), 0); }); (i_31245 = (i_31245 + 1.0))) {
for (Walk t61807(listed({Value(1.0), Value((-1.0))})); t61807.next();) { Value s2_31246 = t61807.now();
{
Value a2_31247 = (less(s2_31246, Value(0.0), 1) ? element(top2_31210, (i_31245 - 1.0)) : element(top2_31210, i_31245)); Value b_31248 = (less(s2_31246, Value(0.0), 1) ? element(top2_31210, i_31245) : element(top2_31210, (i_31245 - 1.0)));
if ((((num(b_31248) - num(a2_31247)) < 1.6) || less(b_31248, Value(2.5), 0))) {
continue;
}
double x_31249 = Jmin((W8_31200 - 1.0), Jmax(0.0, ((less(s2_31246, Value(0.0), 1) ? (i_31245 + 1.0) : (i_31245 - 2.0)) * step4_31208)));
Value up6_31250 = f3648(x_31249, s2_31246, 3.4, (num(b_31248) * 0.85), k_31202, m3_31204, k2_31203, foot8_31209, W8_31200, d_31207);
if (truthy(f3649(up6_31250))) {
continue;
}
Value l0_31252 = f3648(x_31249, s2_31246, 0.7, 2.5, k_31202, m3_31204, k2_31203, foot8_31209, W8_31200, d_31207); Value low10_31254 = (truthy(({ const bool t61816 = !truthy(up6_31250); t61816 ? Value(t61816) : ({ const Value t61815 = ({ const Value t61809 = l0_31252; !truthy(t61809) ? t61809 : Value(({ Value t61808 = f3650(l0_31252); less(t61808, add(f3650(up6_31250), Value(20.0)), 1); })); }); !truthy(t61815) ? t61815 : Value((({ Value t61814 = ({ const Value t61810 = global(NM(14), SITE(38143)); ({ Arr* t61811 = array(1); spread(t61811, l0_31252); const Value t61811r = invoke(t61810, NM(288), SITE(38144), t61811->a, uint32_t(t61811->n)); keep(t61811); t61811r; }); }); (num(t61814) - num(({ const Value t61812 = global(NM(14), SITE(38145)); ({ Arr* t61813 = array(1); spread(t61813, l0_31252); const Value t61813r = invoke(t61812, NM(287), SITE(38146), t61813->a, uint32_t(t61813->n)); keep(t61813); t61813r; }); }))); }) < 90.0)); }); })) ? l0_31252 : up6_31250);
if (truthy(low10_31254)) {
(void)({ const Value t61817 = out10_31211; ({ const Value t61818[] = {listed({Value(((((i_31245 * step4_31208) / k_31202) - ox_31205) / num(m3_31204))), b_31248, ({ const Value t61819 = up6_31250; truthy(t61819) ? t61819 : low10_31254; }), s2_31246, low10_31254})}; invoke(t61817, NM(2), SITE(38147), t61818, uint32_t(1)); }); });
}
}
}
} }
return out10_31211;
}
// lo 101336
double f3697(Value p_31649) { 
return ((-num(get(p_31649, NM(1662), SITE(38442)))) - 0.5);
}
Value w3697(const Call& c) { (void)c;  return Value(f3697(c[0])); }
// rail3 102329
Value f3776(double k_32295, double y02_32296, double y12_32297, Value col_32298, Value L3_32251, Value R3_32261, Value p_32281, Value q2_32282, Value side7_32289, Value at__32253) { 
return ({ const Value t63423 = L3_32251; ({ const Value t63424[] = {f3771(p_32281, ({ const Value t63425 = f3774(k_32295, side7_32289); ({ const Value t63426[] = {p_32281}; call(t63425, undefined, t63426, uint32_t(1)); }); }), Value(y02_32296), at__32253), f3771(q2_32282, ({ const Value t63427 = f3774(k_32295, side7_32289); ({ const Value t63428[] = {q2_32282}; call(t63427, undefined, t63428, uint32_t(1)); }); }), Value(y02_32296), at__32253), f3771(q2_32282, ({ const Value t63429 = f3774(k_32295, side7_32289); ({ const Value t63430[] = {q2_32282}; call(t63429, undefined, t63430, uint32_t(1)); }); }), Value(y12_32297), at__32253), f3771(p_32281, ({ const Value t63431 = f3774(k_32295, side7_32289); ({ const Value t63432[] = {p_32281}; call(t63431, undefined, t63432, uint32_t(1)); }); }), Value(y12_32297), at__32253), col_32298, Value(3.0)}; invoke(t63423, NM(1623), SITE(38916), t63424, uint32_t(6)); }); });
}
// function 102355
Value w3778(const Call& c) { (void)c;   const Value p_32321 = c.fn->held_()[0]; const Value sc_32313 = c.fn->held_()[1]; const Value s2_32318 = c.fn->held_()[2];  Value side7_32338 = c[0]; 
Value o_32339 = (less(side7_32338, Value(0.0), 0) ? get(p_32321, NM(1662), SITE(38925)) : get(p_32321, NM(1675), SITE(38926)));
return ({ const Value t63451 = sc_32313; ({ const Value t63452[] = {p_32321, side7_32338, o_32339, s2_32318}; invoke(t63451, NM(1164), SITE(38927), t63452, uint32_t(4)); }); });
}
// q2 102422
Value f3796(Value a2_32431, Value b_32432, Value c2_32433, Value d_32434, Value k_32435, Value L3_32415, Value col_32422) { Globals& G = *now_; 
return ({ const Value t63596 = L3_32415; ({ const Value t63597[] = {a2_32431, b_32432, c2_32433, d_32434, ({ const Value t63598[] = {col_32422, k_32435}; call(G.dim5_3278, undefined, t63598, uint32_t(2)); }), Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63596, NM(1623), SITE(39039), t63597, uint32_t(10)); }); });
}
// arm3 102494
Value f3808(double s2_32511, double ex_32512, double ey_32513, double hx8_32514, double hy2_32515, double sh3_32480, Value sleeve2_32484, Value worn4_32475, Value top2_32467, Value skin3_32464, Value hand7_32485, double lean5_32482, double hip_32479, Value L3_32472, double n3_32451) { Globals& G = *now_; 
(void)f3804(listed({listed({Value(((s2_32511 * 0.19) + f3807(sh3_32480, lean5_32482, hip_32479))), Value((sh3_32480 - 0.05))}), listed({Value(ex_32512), Value(ey_32513)})}), 0.1, sleeve2_32484, L3_32472);
(void)({ Value t63726 = listed({listed({Value(ex_32512), Value(ey_32513)}), listed({Value(hx8_32514), Value(hy2_32515)})}); f3804(t63726, 0.085, ((((equal(worn4_32475, TX(2394)) || equal(worn4_32475, TX(2395))) || equal(worn4_32475, TX(2392))) || (((less(f3803(6.0, n3_32451), Value(0.5), 3) && !truthy(element(G.LONG4_3299, worn4_32475))) && !equal(worn4_32475, TX(2388))) && !equal(worn4_32475, TX(2384)))) ? top2_32467 : skin3_32464), L3_32472); });
(void)f3805(hx8_32514, hy2_32515, 0.055, 0.055, skin3_32464, L3_32472);
(void)({ const Value t63727 = hand7_32485; ({ const Value t63728[] = {listed({Value(hx8_32514), Value(hy2_32515)})}; invoke(t63727, NM(2), SITE(39098), t63728, uint32_t(1)); }); });
return undefined;
}
// place4 105250
Value f3900(Value T4_33168, Value L3_33169, Value sc_33170, Value i_33171, Value out10_33172) { Globals& G = *now_; 
const Value t64659 = T4_33168; needObject(t64659); Value a2_33173 = get(t64659, NM(95), SITE(39463)); Value up6_33174 = get(t64659, NM(632), SITE(39464)); Value flat10_33175 = get(t64659, NM(634), SITE(39465)); Value box10_33176 = get(t64659, NM(82), SITE(39466)); Value m3_33177 = get(i_33171, NM(77), SITE(39467)); Value R3_33178 = ({ const Value t64660[] = {get(sc_33170, NM(4), SITE(39468)), i_33171}; call(G.lookOf3_1089, undefined, t64660, uint32_t(2)); }); Value W8_33179 = ({ const Value t64661 = get(R3_33178, NM(618), SITE(39469)); truthy(t64661) ? t64661 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_33181 = f3903(W8_33179, 0.74); Value roof4_33182 = ({ const Value t64662 = get(R3_33178, NM(249), SITE(39470)); truthy(t64662) ? t64662 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top2_33183 = ({ const Value t64663 = sc_33170; ({ const Value t64664[] = {roof4_33182}; invoke(t64663, NM(281), SITE(39471), t64664, uint32_t(1)); }); }); double IN3_33184 = 0.05;

for (Walk t64665(({ Arr* t64667 = array(3); spread(t64667, ({ const Value t64668 = G.TABLES_1080; ({ const Value t64669[] = {Value(function(w3906, "", 1, {}, 2))}; invoke(t64668, NM(16), SITE(39472), t64669, uint32_t(1)); }); })); t64667->push(listed({Value((-30.0)), Value(26.0)})); t64667->push(listed({Value(21.0), Value(26.0)})); Value{t64667}; })); t64665.next();) { const Value t64666 = listOf(t64665.now()); Value q2_33230 = element(t64666, 0.0); Value o_33231 = element(t64666, 1.0);
{
Value s2_33232 = add(m3_33177, q2_33230); Value g_33233 = ({ const Value t64670[] = {s2_33232, o_33231}; call(up6_33174, undefined, t64670, uint32_t(2)); });
(void)({ const Value t64671[] = {Value((num(s2_33232) - 0.56)), add(s2_33232, Value(0.56)), Value((num(o_33231) - 0.9)), add(o_33231, Value(0.9)), add(g_33233, Value(0.7)), add(g_33233, Value(0.78)), W8_33179}; call(box10_33176, undefined, t64671, uint32_t(7)); });
for (Walk t64672(listed({Value((-0.62)), Value(0.62)})); t64672.next();) { Value e_33234 = t64672.now();
(void)({ const Value t64673[] = {Value((num(s2_33232) - 0.3)), add(s2_33232, Value(0.3)), Value((num(add(o_33231, e_33234)) - 0.06)), add(add(o_33231, e_33234), Value(0.06)), Value((num(g_33233) - IN3_33184)), add(g_33233, Value(0.7)), dark5_33181}; call(box10_33176, undefined, t64673, uint32_t(7)); });
}
for (Walk t64674(listed({Value((-1.05)), Value(1.05)})); t64674.next();) { Value e_33235 = t64674.now();
{
(void)({ const Value t64675[] = {Value((num(add(s2_33232, e_33235)) - 0.2)), add(add(s2_33232, e_33235), Value(0.2)), Value((num(o_33231) - 0.9)), add(o_33231, Value(0.9)), add(g_33233, Value(0.41)), add(g_33233, Value(0.48)), W8_33179}; call(box10_33176, undefined, t64675, uint32_t(7)); });
for (Walk t64676(listed({Value((-0.7)), Value(0.7)})); t64676.next();) { Value z_33236 = t64676.now();
(void)({ const Value t64677[] = {Value((num(add(s2_33232, e_33235)) - 0.14)), add(add(s2_33232, e_33235), Value(0.14)), Value((num(add(o_33231, z_33236)) - 0.05)), add(add(o_33231, z_33236), Value(0.05)), Value((num(g_33233) - IN3_33184)), add(g_33233, Value(0.41)), dark5_33181}; call(box10_33176, undefined, t64677, uint32_t(7)); });
}
}
}
if (truthy(get(R3_33178, NM(315), SITE(39473)))) {
(void)f3901(s2_33232, o_33231, g_33233, R3_33178, W8_33179, box10_33176, IN3_33184, L3_33169, a2_33173, roof4_33182, sc_33170, flat10_33175, top2_33183);
}
}
}
Value F6_33187 = get(G.WC_1083, NM(108), SITE(39474)); Value y02_33188 = add(({ const Value t64678[] = {add(m3_33177, get(G.WC_1083, NM(550), SITE(39475))), Value((num(F6_33187) - 0.5))}; call(up6_33174, undefined, t64678, uint32_t(2)); }), Value(0.03));
(void)({ const Value t64679[] = {Value((num(add(m3_33177, get(G.WC_1083, NM(95), SITE(39476)))) - 0.4)), add(add(m3_33177, get(G.WC_1083, NM(96), SITE(39477))), Value(0.4)), Value((num(F6_33187) - 1.6)), add(F6_33187, Value(0.1)), G.WALK2_3350, y02_33188, Value(5.0)}; call(flat10_33175, undefined, t64679, uint32_t(7)); });
(void)({ const Value t64680 = get(out10_33172, NM(440), SITE(39478)); ({ const Value t64681[] = {made(SHAPE(592), {TX(1163), i_33171, add(m3_33177, get(G.WC_1083, NM(550), SITE(39479))), add(m3_33177, get(G.WC_1083, NM(550), SITE(39480))), Value(1.0), listed({Value(({ double t64682 = (num(get(G.WC_1083, NM(95), SITE(39481))) - 0.4); (t64682 - num(get(G.WC_1083, NM(550), SITE(39482)))); })), Value(({ Value t64683 = add(get(G.WC_1083, NM(96), SITE(39483)), Value(0.4)); (num(t64683) - num(get(G.WC_1083, NM(550), SITE(39484)))); })), y02_33188}), Value(1.0)})}; invoke(t64680, NM(2), SITE(39485), t64681, uint32_t(1)); }); });
(void)({ const Value t64684 = get(out10_33172, NM(258), SITE(39486)); ({ const Value t64685[] = {made(SHAPE(591), {({ const Value t64686[] = {add(add(m3_33177, get(G.WC_1083, NM(859), SITE(39487))), Value(0.8)), Value((num(F6_33187) - 0.6)), Value(2.5)}; call(a2_33173, undefined, t64686, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t64687[] = {add(add(m3_33177, get(G.WC_1083, NM(859), SITE(39488))), Value(0.8)), Value((num(F6_33187) - 1.5)), Value(0.05)}; call(a2_33173, undefined, t64687, uint32_t(3)); })})}; invoke(t64684, NM(2), SITE(39489), t64685, uint32_t(1)); }); });
{
Value g_33237 = ({ const Value t64688[] = {add(m3_33177, Value(G.BIN_1085)), Value(24.5)}; call(up6_33174, undefined, t64688, uint32_t(2)); });
for (Walk t64689(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t64689.next();) { const Value t64690 = listOf(t64689.now()); Value x_33238 = element(t64690, 0.0); Value c2_33239 = element(t64690, 1.0);
{
(void)({ const Value t64691[] = {add(add(m3_33177, Value(G.BIN_1085)), x_33238), add(add(add(m3_33177, Value(G.BIN_1085)), x_33238), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_33237) - IN3_33184)), add(g_33237, Value(0.84)), c2_33239}; call(box10_33176, undefined, t64691, uint32_t(7)); });
(void)({ const Value t64692[] = {Value((num(add(add(m3_33177, Value(G.BIN_1085)), x_33238)) - 0.03)), add(add(add(m3_33177, Value(G.BIN_1085)), x_33238), Value(0.45)), Value(24.27), Value(24.75), add(g_33237, Value(0.84)), add(g_33237, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_33176, undefined, t64692, uint32_t(7)); });
}
}
}
{
Value s2_33240 = add(m3_33177, Value(G.BOARD_1086)); double o_33241 = 25.4; Value g_33242 = ({ const Value t64693[] = {s2_33240, Value(o_33241)}; call(up6_33174, undefined, t64693, uint32_t(2)); });
for (Walk t64694(listed({Value((-0.95)), Value(0.95)})); t64694.next();) { Value q2_33247 = t64694.now();
(void)({ const Value t64695[] = {Value((num(add(s2_33240, q2_33247)) - 0.05)), add(add(s2_33240, q2_33247), Value(0.05)), Value((o_33241 - 0.05)), Value((o_33241 + 0.05)), Value((num(g_33242) - IN3_33184)), add(g_33242, Value(2.2)), dark5_33181}; call(box10_33176, undefined, t64695, uint32_t(7)); });
}
(void)({ const Value t64696[] = {Value((num(s2_33240) - 0.9)), add(s2_33240, Value(0.9)), Value((o_33241 - 0.04)), Value((o_33241 + 0.04)), add(g_33242, Value(0.75)), add(g_33242, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_33176, undefined, t64696, uint32_t(7)); });
(void)({ const Value t64697 = L3_33169; ({ const Value t64698[] = {f3907(0.8, (-0.05), 0.85, a2_33173, s2_33240, o_33241, g_33242), f3907((-0.8), (-0.05), 0.85, a2_33173, s2_33240, o_33241, g_33242), f3907((-0.8), (-0.05), 1.6, a2_33173, s2_33240, o_33241, g_33242), f3907(0.8, (-0.05), 1.6, a2_33173, s2_33240, o_33241, g_33242), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t64697, NM(1623), SITE(39490), t64698, uint32_t(6)); }); });
(void)({ const Value t64699 = L3_33169; ({ const Value t64700[] = {f3907(0.8, (-0.06), 1.1, a2_33173, s2_33240, o_33241, g_33242), f3907((-0.8), (-0.06), 1.16, a2_33173, s2_33240, o_33241, g_33242), f3907((-0.8), (-0.06), 1.2, a2_33173, s2_33240, o_33241, g_33242), f3907(0.8, (-0.06), 1.14, a2_33173, s2_33240, o_33241, g_33242), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t64699, NM(1623), SITE(39491), t64700, uint32_t(6)); }); });
for (Walk t64701(listed({Value((-1.0)), Value(1.0)})); t64701.next();) { Value k_33248 = t64701.now();
{
(void)({ const Value t64702 = L3_33169; ({ const Value t64703[] = {f3907((num(k_33248) * 1.2), (-0.36), 2.16, a2_33173, s2_33240, o_33241, g_33242), f3907((num(k_33248) * 1.2), 0.36, 2.16, a2_33173, s2_33240, o_33241, g_33242), f3907(0.0, 0.36, 2.55, a2_33173, s2_33240, o_33241, g_33242), f3907(0.0, (-0.36), 2.55, a2_33173, s2_33240, o_33241, g_33242), f3903(top2_33183, (less(k_33248, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t64702, NM(1623), SITE(39492), t64703, uint32_t(6)); }); });
(void)({ const Value t64704 = L3_33169; ({ const Value t64705[] = {f3907((-1.2), (num(k_33248) * 0.36), 2.16, a2_33173, s2_33240, o_33241, g_33242), f3907(1.2, (num(k_33248) * 0.36), 2.16, a2_33173, s2_33240, o_33241, g_33242), f3907(0.0, (num(k_33248) * 0.36), 2.55, a2_33173, s2_33240, o_33241, g_33242), f3907(0.0, (num(k_33248) * 0.36), 2.55, a2_33173, s2_33240, o_33241, g_33242), f3903(roof4_33182, 0.9), Value(3.0)}; invoke(t64704, NM(1623), SITE(39493), t64705, uint32_t(6)); }); });
}
}
(void)({ const Value t64706 = L3_33169; ({ const Value t64707[] = {f3907((-1.2), (-0.36), 2.16, a2_33173, s2_33240, o_33241, g_33242), f3907((-1.2), 0.36, 2.16, a2_33173, s2_33240, o_33241, g_33242), f3907(1.2, 0.36, 2.16, a2_33173, s2_33240, o_33241, g_33242), f3907(1.2, (-0.36), 2.16, a2_33173, s2_33240, o_33241, g_33242), f3903(roof4_33182, 0.55), Value(3.0)}; invoke(t64706, NM(1623), SITE(39494), t64707, uint32_t(6)); }); });
}
{
Value s2_33249 = add(m3_33177, Value(G.SCOPE_1087)); Value g_33250 = ({ const Value t64708[] = {s2_33249, Value(27.4)}; call(up6_33174, undefined, t64708, uint32_t(2)); });
(void)({ const Value t64709[] = {Value((num(s2_33249) - 0.06)), add(s2_33249, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_33250) - IN3_33184)), add(g_33250, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_33176, undefined, t64709, uint32_t(7)); });
(void)({ const Value t64710[] = {Value((num(s2_33249) - 0.14)), add(s2_33249, Value(0.14)), Value(27.1), Value(27.75), add(g_33250, Value(1.15)), add(g_33250, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_33176, undefined, t64710, uint32_t(7)); });
}
if (truthy(get(R3_33178, NM(888), SITE(39495)))) {
{
double o_33251 = 26.6; Value g_33252 = ({ const Value t64711[] = {Value((num(m3_33177) - 21.0)), Value(o_33251)}; call(up6_33174, undefined, t64711, uint32_t(2)); }); Value wood4_33253 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_33254 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t64712(listed({Value((-23.8)), Value((-20.5))})); t64712.next();) { Value x_33255 = t64712.now();
for (Walk t64713(listed({Value((-0.6)), Value(0.6)})); t64713.next();) { Value z_33256 = t64713.now();
(void)({ Value t64715 = listed({x_33255, add(Value(o_33251), z_33256), Value((num(({ const Value t64714[] = {add(m3_33177, x_33255), add(Value(o_33251), z_33256)}; call(up6_33174, undefined, t64714, uint32_t(2)); })) - IN3_33184))}); f3904(t64715, listed({x_33255, Value(o_33251), add(g_33252, Value(2.2))}), 0.05, wood4_33253, a2_33173, m3_33177, L3_33169); });
}
}
(void)({ Value t64716 = listed({Value((-23.9)), Value(o_33251), add(g_33252, Value(2.2))}); f3904(t64716, listed({Value((-20.4)), Value(o_33251), add(g_33252, Value(2.2))}), 0.06, wood4_33253, a2_33173, m3_33177, L3_33169); });
for (Walk t64717(listed({Value((-22.9)), Value((-21.5))})); t64717.next();) { Value x_33257 = t64717.now();
{
for (Walk t64718(listed({Value((-0.2)), Value(0.2)})); t64718.next();) { Value q2_33258 = t64718.now();
(void)({ Value t64719 = listed({add(x_33257, q2_33258), Value(o_33251), add(g_33252, Value(2.2))}); Value t64720 = listed({add(x_33257, q2_33258), Value(o_33251), add(g_33252, Value(0.5))}); f3904(t64719, t64720, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_33173, m3_33177, L3_33169); });
}
(void)({ const Value t64721[] = {Value((num(add(m3_33177, x_33257)) - 0.24)), add(add(m3_33177, x_33257), Value(0.24)), Value((o_33251 - 0.1)), Value((o_33251 + 0.1)), add(g_33252, Value(0.46)), add(g_33252, Value(0.52)), red_33254}; call(box10_33176, undefined, t64721, uint32_t(7)); });
}
}
for (Walk t64722(listed({Value((-0.25)), Value(0.25)})); t64722.next();) { Value z_33259 = t64722.now();
(void)({ Value t64723 = listed({Value((-19.2)), add(Value(o_33251), z_33259), Value((num(g_33252) - IN3_33184))}); f3904(t64723, listed({Value((-18.75)), add(Value(o_33251), z_33259), add(g_33252, Value(1.7))}), 0.035, wood4_33253, a2_33173, m3_33177, L3_33169); });
}
for (Walk t64724(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t64724.next();) { Value h4_33260 = t64724.now();
(void)({ Value t64725 = listed({Value(((-19.2) + (0.27 * num(h4_33260)))), Value((o_33251 - 0.25)), add(g_33252, h4_33260)}); f3904(t64725, listed({Value(((-19.2) + (0.27 * num(h4_33260)))), Value((o_33251 + 0.25)), add(g_33252, h4_33260)}), 0.022, wood4_33253, a2_33173, m3_33177, L3_33169); });
}
for (Walk t64726(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t64726.next();) { const Value t64727 = listOf(t64726.now()); Value x02_33261 = element(t64727, 0.0); Value h0_33262 = element(t64727, 1.0); Value x12_33263 = element(t64727, 2.0); Value h1_33264 = element(t64727, 3.0);
{
(void)({ const Value t64728 = L3_33169; ({ const Value t64729[] = {({ const Value t64730[] = {add(m3_33177, x02_33261), Value((o_33251 - 0.25)), add(g_33252, h0_33262)}; call(a2_33173, undefined, t64730, uint32_t(3)); }), ({ const Value t64731[] = {add(m3_33177, x02_33261), Value((o_33251 + 0.25)), add(g_33252, h0_33262)}; call(a2_33173, undefined, t64731, uint32_t(3)); }), ({ const Value t64732[] = {add(m3_33177, x12_33263), Value((o_33251 + 0.25)), add(g_33252, h1_33264)}; call(a2_33173, undefined, t64732, uint32_t(3)); }), ({ const Value t64733[] = {add(m3_33177, x12_33263), Value((o_33251 - 0.25)), add(g_33252, h1_33264)}; call(a2_33173, undefined, t64733, uint32_t(3)); }), red_33254, Value(3.0)}; invoke(t64728, NM(1623), SITE(39496), t64729, uint32_t(6)); }); });
for (Walk t64734(listed({Value((-0.25)), Value(0.25)})); t64734.next();) { Value z_33265 = t64734.now();
(void)({ const Value t64735 = L3_33169; ({ const Value t64736[] = {({ const Value t64737[] = {add(m3_33177, x02_33261), add(Value(o_33251), z_33265), add(g_33252, h0_33262)}; call(a2_33173, undefined, t64737, uint32_t(3)); }), ({ const Value t64738[] = {add(m3_33177, x12_33263), add(Value(o_33251), z_33265), add(g_33252, h1_33264)}; call(a2_33173, undefined, t64738, uint32_t(3)); }), ({ const Value t64739[] = {add(m3_33177, x12_33263), add(Value(o_33251), z_33265), add(add(g_33252, h1_33264), Value(0.14))}; call(a2_33173, undefined, t64739, uint32_t(3)); }), ({ const Value t64740[] = {add(m3_33177, x02_33261), add(Value(o_33251), z_33265), add(add(g_33252, h0_33262), Value(0.14))}; call(a2_33173, undefined, t64740, uint32_t(3)); }), f3903(red_33254, 0.8), Value(3.0)}; invoke(t64735, NM(1623), SITE(39497), t64736, uint32_t(6)); }); });
}
}
}
(void)({ Value t64741 = listed({Value((-17.1)), Value(o_33251), Value((num(g_33252) - IN3_33184))}); f3904(t64741, listed({Value((-17.1)), Value(o_33251), add(g_33252, Value(0.28))}), 0.05, wood4_33253, a2_33173, m3_33177, L3_33169); });
(void)({ Value t64742 = listed({Value((-18.55)), Value(o_33251), Value((num(g_33252) - IN3_33184))}); f3904(t64742, listed({Value((-18.55)), Value(o_33251), add(g_33252, Value(1.66))}), 0.05, wood4_33253, a2_33173, m3_33177, L3_33169); });
}
}
if (truthy(get(R3_33178, NM(889), SITE(39498)))) {
{
double o_33266 = 28.0;
{ double q2_33271 = 0.0;
for (; (q2_33271 < 10.0); (q2_33271 = (q2_33271 + 1.0))) {
{
Value s2_33272 = add(m3_33177, Value(f3908(q2_33271)));
(void)({ const Value t64744[] = {Value((num(s2_33272) - 0.06)), add(s2_33272, Value(0.06)), Value((o_33266 - 0.06)), Value((o_33266 + 0.06)), Value((num(f3909(q2_33271, up6_33174, m3_33177, o_33266)) - 0.1)), add(f3909(q2_33271, up6_33174, m3_33177, o_33266), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_33176, undefined, t64744, uint32_t(7)); });
if ((q2_33271 < 9.0)) {
for (Walk t64745(listed({Value(0.46), Value(0.84)})); t64745.next();) { Value h4_33273 = t64745.now();
(void)({ Value t64746 = listed({Value(f3908(q2_33271)), Value((o_33266 - 0.08)), add(f3909(q2_33271, up6_33174, m3_33177, o_33266), h4_33273)}); Value t64747 = listed({Value(f3908((q2_33271 + 1.0))), Value((o_33266 - 0.08)), add(f3909((q2_33271 + 1.0), up6_33174, m3_33177, o_33266), h4_33273)}); f3904(t64746, t64747, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_33173, m3_33177, L3_33169); });
}
}
}
} }
}
}
return undefined;
}
// function 107283
Value w3943(const Call& c) { (void)c;   const Value l_33493 = c.fn->held_()[0];  Value a2_33509 = c[0]; Value b_33510 = c[1]; 
return Value(({ double t65535 = ({ Value t65533 = get(element(l_33493, b_33510), NM(4), SITE(40238)); (num(t65533) * num(get(element(l_33493, b_33510), NM(182), SITE(40239)))); }); (t65535 - ({ Value t65534 = get(element(l_33493, a2_33509), NM(4), SITE(40240)); (num(t65534) * num(get(element(l_33493, a2_33509), NM(182), SITE(40241)))); })); }));
}
// function 107540
Value w3967(const Call& c) { (void)c;     Value y_33627 = c[0]; Value i_33628 = c[1]; Value l_33629 = c[2]; 
return Value((!truthy(i_33628) || ((num(y_33627) - num(element(l_33629, (num(i_33628) - 1.0)))) > 0.12)));
}
// wall22 107718
Value f4014(Value q2_33866, Value x_33867, Value sx_33868, Value n3_33869, Value col2_33870, bool tall2_33803, Box* B12_33590, Value s2_33578, Value U2_33568, Value c0_33562, Value c1_33563, Box* D9_33591, Box* win3_33804, Box* nc_33807, Box* y02_33805, Box* dy_33806, Value V3_33560, Box* at14_33584, Value card3_33557, double W8_33566, double T4_33567) { Globals& G = *now_; 
if (tall2_33803) {
{
Value uv_33871 = Value(function(w4015, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_33590), 0), s2_33578, U2_33568, sx_33868, c0_33562, c1_33563, card3_33557, Value(W8_33566), Value(T4_33567)}, 2)); double k_33872 = std::ceil(((num(D9_33591->v) / num(get(s2_33578, NM(4), SITE(40773)))) - 0.05));
if ((k_33872 < 2.0)) {
(void)f3992(q2_33866, G.SKIN7_3425, col2_33870, n3_33869, uv_33871, undefined, V3_33560, at14_33584);
} else {
{ double i_33877 = 0.0;
for (; (i_33877 < k_33872); (i_33877 = (i_33877 + 1.0))) {
{
Value b0_33878 = add(B12_33590->v, Value(((num(D9_33591->v) * i_33877) / k_33872))); Value b1_33879 = add(B12_33590->v, Value(((num(D9_33591->v) * (i_33877 + 1.0)) / k_33872))); Value ys_33880 = ({ const Value t66137 = q2_33866; ({ const Value t66138[] = {Value(function(w4016, "", 1, {}, 2))}; invoke(t66137, NM(16), SITE(40774), t66138, uint32_t(1)); }); }); double lo_33881 = num(({ const Value t66139 = global(NM(14), SITE(40775)); ({ Arr* t66140 = array(1); spread(t66140, ys_33880); const Value t66140r = invoke(t66139, NM(287), SITE(40776), t66140->a, uint32_t(t66140->n)); keep(t66140); t66140r; }); })); double hi_33882 = num(({ const Value t66141 = global(NM(14), SITE(40777)); ({ Arr* t66142 = array(1); spread(t66142, ys_33880); const Value t66142r = invoke(t66141, NM(288), SITE(40778), t66142->a, uint32_t(t66142->n)); keep(t66142); t66142r; }); }));
(void)({ Value t66143 = listed({listed({x_33867, Value(lo_33881), b0_33878}), listed({x_33867, Value(lo_33881), b1_33879}), listed({x_33867, Value(hi_33882), b1_33879}), listed({x_33867, Value(hi_33882), b0_33878})}); double t66144 = G.SKIN7_3425; f3992(t66143, t66144, col2_33870, n3_33869, Value(function(w4017, "", 3, {U2_33568, s2_33578, c0_33562, c1_33563, b0_33878, b1_33879, card3_33557, Value(W8_33566), Value(T4_33567)}, 2)), undefined, V3_33560, at14_33584); });
}
} }
}
}
} else {
(void)({ double t66145 = (truthy(win3_33804->v) ? G.WALL4_3426 : G.PLAIN4_3428); Value t66146 = Value(function(w4018, "", 3, {sx_33868, Value(reinterpret_cast<uint64_t>(B12_33590), 0), Value(reinterpret_cast<uint64_t>(D9_33591), 0), Value(reinterpret_cast<uint64_t>(nc_33807), 0), Value(reinterpret_cast<uint64_t>(y02_33805), 0), Value(reinterpret_cast<uint64_t>(dy_33806), 0)}, 2)); f3992(q2_33866, t66145, col2_33870, n3_33869, t66146, win3_33804->v, V3_33560, at14_33584); });
}
return undefined;
}
// function 107998
Value w4061(const Call& c) { (void)c;   const Value r_34142 = c.fn->held_()[0];  Value o_34144 = c[0]; 
return Value((({ Value t66538 = element(o_34144, 0.0); equal(t66538, element(r_34142, 0.0)); }) && ({ Value t66539 = element(o_34144, 1.0); equal(t66539, element(r_34142, 1.0)); })));
}
// function 109540
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_34754 = c.fn->held_()[0]; const Value cache2_34759 = c.fn->held_()[1]; const Value sc_34752 = c.fn->held_()[2]; const Value S03_34756 = c.fn->held_()[3];  Value v_34945 = c[0]; 
return ({ Value t68090 = element(v_34945, 0.0); double t68091 = ({ double t68089 = (G.EL2_3501 - 0.15); (t68089 - num(element(v_34945, 2.0))); }); f4186(t68090, Value(t68091), element(v_34945, 1.0), out10_34754, cache2_34759, sc_34752, S03_34756); });
}
// paint4 109745
Value f4212(Value c2_35105, Value L3_35098) { 
return ({ const Value t68357 = (truthy(L3_35098) ? ({ const Value t68355 = L3_35098; ({ const Value t68356[] = {c2_35105}; invoke(t68355, NM(267), SITE(42302), t68356, uint32_t(1)); }); }) : c2_35105); ({ const Value t68358[] = {Value(function(w4213, "", 1, {}, 2))}; invoke(t68357, NM(16), SITE(42303), t68358, uint32_t(1)); }); });
}
// s2 109991
Value f4245(double k_35298, double y_35299, Value e_35292, Value dx_35294, double r_35296, Value dz_35295) { 
return listed({({ Value t68686 = element(e_35292, 0.0); add(t68686, Value(((num(dx_35294) * k_35298) * r_35296))); }), add(element(e_35292, 1.0), Value(y_35299)), ({ Value t68687 = element(e_35292, 2.0); add(t68687, Value(((num(dz_35295) * k_35298) * r_35296))); })});
}
// quad2 110111
Value f4260(Value x_35413, Value ya_35414, Value y_35415, Value za_35416, Value col_35417, Value L3_35377, Value at14_35378, Value a2_35409, Value b_35410) { 
return ({ const Value t68840 = L3_35377; ({ const Value t68841[] = {({ const Value t68842[] = {a2_35409, ({ const Value t68843[] = {a2_35409}; call(x_35413, undefined, t68843, uint32_t(1)); }), ({ Value t68845 = get(a2_35409, NM(200), SITE(42664)); add(t68845, ({ const Value t68844[] = {get(a2_35409, NM(77), SITE(42665))}; call(ya_35414, undefined, t68844, uint32_t(1)); })); })}; call(at14_35378, undefined, t68842, uint32_t(3)); }), ({ const Value t68846[] = {b_35410, ({ const Value t68847[] = {b_35410}; call(x_35413, undefined, t68847, uint32_t(1)); }), ({ Value t68849 = get(b_35410, NM(200), SITE(42666)); add(t68849, ({ const Value t68848[] = {get(b_35410, NM(77), SITE(42667))}; call(ya_35414, undefined, t68848, uint32_t(1)); })); })}; call(at14_35378, undefined, t68846, uint32_t(3)); }), ({ const Value t68850[] = {b_35410, ({ const Value t68851[] = {b_35410}; call(za_35416, undefined, t68851, uint32_t(1)); }), ({ Value t68853 = get(b_35410, NM(200), SITE(42668)); add(t68853, ({ const Value t68852[] = {get(b_35410, NM(77), SITE(42669))}; call(y_35415, undefined, t68852, uint32_t(1)); })); })}; call(at14_35378, undefined, t68850, uint32_t(3)); }), ({ const Value t68854[] = {a2_35409, ({ const Value t68855[] = {a2_35409}; call(za_35416, undefined, t68855, uint32_t(1)); }), ({ Value t68857 = get(a2_35409, NM(200), SITE(42670)); add(t68857, ({ const Value t68856[] = {get(a2_35409, NM(77), SITE(42671))}; call(y_35415, undefined, t68856, uint32_t(1)); })); })}; call(at14_35378, undefined, t68854, uint32_t(3)); }), col_35417, Value(3.0)}; invoke(t68840, NM(1623), SITE(42672), t68841, uint32_t(6)); }); });
}
// rear 112725
Value w4317(const Call& c) { (void)c;   const Value rear2_35720 = c.fn->held_()[0]; const Value base10_35710 = c.fn->held_()[1]; const double N8_35714 = num(c.fn->held_()[2]);  Value y_35742 = c[0]; 
return f4311(rear2_35720, y_35742, base10_35710, N8_35714);
}
// deep4 112995
double f4375(Value q2_36052, double k_36031) { 
return (({ Value t69610 = element(q2_36052, 1.0); (num(t69610) - num(element(q2_36052, 0.0))); }) / k_36031);
}
// function 113957
Value w4560(const Call& c) { (void)c;     Value p_37104 = c[0]; 
return element(p_37104, 1.0);
}
// function 116153
Value w4591(const Call& c) { (void)c;     Value v_37229 = c[0]; 
return Value((num(v_37229) * 0.7));
}
// on13 137141
Value f4698(Value r_37853, double deg_37854, Value B12_37829) { 
double a2_37855 = ((deg_37854 * M_PI) / 180.0);
return listed({({ Value t73247 = get(B12_37829, NM(126), SITE(45082)); add(t73247, Value((num(r_37853) * std::sin(a2_37855)))); }), ({ Value t73248 = get(B12_37829, NM(53), SITE(45083)); add(t73248, Value((num(r_37853) * std::cos(a2_37855)))); })});
}
// t 142433
double f4767(double d_38357, Value g_38353) { 
Value k_38358 = ({ const Value t74217 = g_38353; ({ const Value t74218[] = {Value(function(w4768, "", 1, {Value(d_38357)}, 2))}; invoke(t74217, NM(500), SITE(45694), t74218, uint32_t(1)); }); });
return (less(k_38358, Value(1.0), 0) ? NAN : ((num(k_38358) - ({ double t74220 = (num(element(g_38353, k_38358)) - d_38357); (t74220 / Jmax(0.000001, ({ Value t74219 = element(g_38353, k_38358); (num(t74219) - num(element(g_38353, (num(k_38358) - 1.0)))); }))); })) / 10.0));
}
// under12 151378
Value f4846(Value s2_38767, Value c2_38768, Value base10_38769, Box* stamp3_38566, Box* ch2_38573, Box* low9_38585, Box* HANDS2_38555, Box* sec7_38589, Box* par_38590, Box* round53_38587, Box* money2_38586, Box* clamp52_38588) { Globals& G = *now_; 
Value b_38770 = get(c2_38768, NM(449), SITE(46405)); Value x_38771 = f4857(c2_38768); Value q2_38772 = ({ Value t74987 = G.KITS_90; element(t74987, get(b_38770, NM(135), SITE(46406))); }); bool away3_38773 = ({ Value t74989 = get(c2_38768, NM(922), SITE(46407)); less(t74989, ({ const Value t74988[] = {s2_38767}; call(stamp3_38566->v, undefined, t74988, uint32_t(1)); }), 1); }); Value left_38774 = ({ const Value t74990 = get(q2_38772, NM(623), SITE(46408)); ({ const Value t74991[] = {Value(function(w4847, "", 1, {b_38770}, 2))}; invoke(t74990, NM(52), SITE(46409), t74991, uint32_t(1)); }); }); Value r_38775 = ({ const Value t74992 = x_38771; !truthy(t74992) ? t74992 : f4903(c2_38768, round53_38587, HANDS2_38555); }); Value g_38776 = get(base10_38769, NM(1950), SITE(46410));
(void)({ const Value t74993 = listed({TX(192)}); set(base10_38769, NM(533), t74993, SITE(46411)); t74993; });
if (less(get(get(c2_38768, NM(1909), SITE(46412)), NM(12), SITE(46413)), Value(0.0), 1)) {
(void)({ const Value t74994 = g_38776; ({ const Value t74995[] = {made(SHAPE(704), {(equal(get(get(c2_38768, NM(1909), SITE(46419)), NM(397), SITE(46420)), TX(662)) ? TX(2855) : (truthy(({ const Value t74996 = get(b_38770, NM(635), SITE(46417)); !truthy(t74996) ? t74996 : get(x_38771, NM(635), SITE(46418)); })) ? get(get(x_38771, NM(635), SITE(46414)), NM(64), SITE(46415)) : get(x_38771, NM(64), SITE(46416)))), glue({f4914(get(get(c2_38768, NM(1909), SITE(46421)), NM(12), SITE(46422))), TX(2856), (equal(get(get(c2_38768, NM(1909), SITE(46428)), NM(397), SITE(46429)), TX(662)) ? TX(2) : glue({TX(197), (truthy(({ const Value t74997 = get(b_38770, NM(635), SITE(46426)); !truthy(t74997) ? t74997 : get(x_38771, NM(635), SITE(46427)); })) ? get(get(x_38771, NM(635), SITE(46423)), NM(476), SITE(46424)) : get(x_38771, NM(37), SITE(46425)))}))}), listed({({ const Value t74998[] = {TX(2857), listed({TX(2858), get(c2_38768, NM(49), SITE(46430))}), made(SHAPE(711), {Value(1.0), Value(true)})}; call(ch2_38573->v, undefined, t74998, uint32_t(3)); })})})}; invoke(t74994, NM(2), SITE(46431), t74995, uint32_t(1)); }); });
} else {
if (truthy(x_38771)) {
{
Value off3_38778 = (away3_38773 ? TX(2859) : TX(2));
(void)({ const Value t74999 = g_38776; ({ const Value t75000[] = {made(SHAPE(704), {glue({TX(2860), ({ const Value t75001[] = {get(x_38771, NM(64), SITE(46432))}; call(low9_38585->v, undefined, t75001, uint32_t(1)); })}), get(x_38771, NM(37), SITE(46433)), ({ Arr* t75002 = array(2); spread(t75002, ({ const Value t75003 = f4872(x_38771); ({ const Value t75004[] = {Value(function(w4848, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38573), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38555), 0), c2_38768, x_38771, off3_38778, s2_38767, Value(reinterpret_cast<uint64_t>(round53_38587), 0), Value(reinterpret_cast<uint64_t>(clamp52_38588), 0)}, 2))}; invoke(t75003, NM(16), SITE(46434), t75004, uint32_t(1)); }); })); spread(t75002, (truthy(get(x_38771, NM(635), SITE(46445))) ? listed({({ const Value t75005[] = {get(get(x_38771, NM(635), SITE(46435)), NM(64), SITE(46436)), listed({TX(159), get(c2_38768, NM(49), SITE(46437)), get(x_38771, NM(49), SITE(46438)), TX(2861)}), made(SHAPE(712), {({ const Value t75006 = get(get(x_38771, NM(635), SITE(46439)), NM(477), SITE(46440)); truthy(t75006) ? t75006 : Value(0.0); }), ({ const Value t75007 = get(get(x_38771, NM(635), SITE(46441)), NM(1952), SITE(46442)); truthy(t75007) ? t75007 : Value(0.0); }), get(get(x_38771, NM(635), SITE(46443)), NM(476), SITE(46444)), off3_38778})}; call(ch2_38573->v, undefined, t75005, uint32_t(3)); })}) : Value(array()))); Value{t75002}; })})}; invoke(t74999, NM(2), SITE(46446), t75000, uint32_t(1)); }); });
(void)({ const Value t75008 = g_38776; ({ const Value t75009[] = {made(SHAPE(701), {TX(2), listed({({ const Value t75010[] = {TX(2862), listed({TX(41), get(c2_38768, NM(49), SITE(46447))}), made(SHAPE(709), {get(r_38775, NM(477), SITE(46448)), glue({TX(2863), get(r_38775, NM(1957), SITE(46449)), TX(2864)}), off3_38778})}; call(ch2_38573->v, undefined, t75010, uint32_t(3)); }), ({ const Value t75011[] = {TX(2814), listed({TX(2815), get(c2_38768, NM(49), SITE(46450))}), made(SHAPE(710), {Value(1.0), TX(2865), ({ const Value t75012 = off3_38778; truthy(t75012) ? t75012 : (less(lengthOf(f4852(s2_38767), SITE(46451)), Value(1.0), 1) ? TX(2818) : TX(2)); })})}; call(ch2_38573->v, undefined, t75011, uint32_t(3)); })})})}; invoke(t75008, NM(2), SITE(46452), t75009, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75013 = g_38776; ({ const Value t75014[] = {({ Value t75018 = get(b_38770, NM(135), SITE(46453)); Value t75019 = get(b_38770, NM(858), SITE(46454)); Value t75020 = ({ Value t75016; t75016 = ({ const Value t75017 = x_38771; if (t75017.none()) goto L75015; get(t75017, NM(49), SITE(46455)); }); L75015: t75016; }); f4915(t75018, t75019, t75020, get(b_38770, NM(635), SITE(46456)), money2_38586); })}; invoke(t75013, NM(2), SITE(46457), t75014, uint32_t(1)); }); });
return ({ Obj* t75021 = object(4); copyInto(t75021, base10_38769); t75021->put(NM(1933), TX(2866)); t75021->put(NM(1830), listed({listed({TX(2867), glue({lengthOf(get(b_38770, NM(858), SITE(46458)), SITE(46459)), TX(2737), lengthOf(get(q2_38772, NM(623), SITE(46460)), SITE(46461))})}), listed({TX(2842), glue({({ const Value t75022[] = {({ const Value t75023[] = {({ Value t75024 = get(b_38770, NM(135), SITE(46462)); f4861(t75024, get(b_38770, NM(635), SITE(46463))); })}; call(par_38590->v, undefined, t75023, uint32_t(1)); })}; call(sec7_38589->v, undefined, t75022, uint32_t(1)); }), TX(2676)})})})); t75021->put(NM(37), (away3_38773 ? TX(2868) : (less(lengthOf(left_38774, SITE(46466)), Value(1.0), 1) ? glue({lengthOf(left_38774, SITE(46464)), TX(2869), f4914(({ const Value t75025 = left_38774; ({ const Value t75026[] = {Value(function(w4849, "", 2, {}, 2)), Value(0.0)}; invoke(t75025, NM(498), SITE(46465), t75026, uint32_t(2)); }); })), TX(2870)}) : TX(2871)))); Value{t75021}; });
}
// standing 152546
Value w4966(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38972 = c.fn->held_()[2];  Value s2_39112 = c[0]; Value o_39113 = c[1]; 
return ({ const Value t75803[] = {f4949(s2_39112, n3_38973, D9_38972), o_39113}; call(G.standing2_6756, undefined, t75803, uint32_t(2)); });
}
// verdict 155066
Value f5131(Value s2_39730, Value e_39731, Value me_39732, Value o_39733) { Globals& G = *now_; 
Value n3_39734 = (truthy(get(e_39731, NM(2103), SITE(49371))) ? add(TX(3313), ({ const Value t78076[] = {get(e_39731, NM(2103), SITE(49369))}; call(G.carName_4616, undefined, t78076, uint32_t(1)); })) : ({ const Value t78077[] = {s2_39730, get(e_39731, NM(2095), SITE(49370))}; call(G.nameOf_4719, undefined, t78077, uint32_t(2)); })); Value g_39735 = ({ const Value t78078[] = {get(o_39733, NM(2051), SITE(49372)), Value(3.0)}; call(G.sec5_4601, undefined, t78078, uint32_t(2)); });

return ({ Value t78090 = made(SHAPE(810), {(truthy(get(o_39733, NM(269), SITE(49373))) ? glue({({ const Value t78079[] = {n3_39734}; call(G.cap3_4673, undefined, t78079, uint32_t(1)); }), TX(3395), g_39735, TX(3396)}) : glue({TX(3397), g_39735, TX(3398)})), (truthy(get(o_39733, NM(269), SITE(49374))) ? glue({TX(3399), ({ const Value t78080[] = {n3_39734}; call(G.cap3_4673, undefined, t78080, uint32_t(1)); }), TX(3400)}) : TX(3401)), (truthy(get(o_39733, NM(269), SITE(49378))) ? glue({(truthy(({ const bool t78086 = equal(get(e_39731, NM(56), SITE(49376)), TX(3222)); !t78086 ? Value(t78086) : ({ const Value t78085[] = {get(e_39731, NM(2095), SITE(49377))}; call(G.isRival_4717, undefined, t78085, uint32_t(1)); }); })) ? ({ const Value t78081[] = {({ const Value t78082[] = {({ Value t78083 = G.RIVALS_4663; element(t78083, get(e_39731, NM(2095), SITE(49375))); })}; call(G.he_4671, undefined, t78082, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78081, uint32_t(1)); }) : ({ const Value t78084[] = {n3_39734}; call(G.cap3_4673, undefined, t78084, uint32_t(1)); })), TX(3402)}) : TX(3403)), (truthy(get(o_39733, NM(269), SITE(49385))) ? glue({({ const Value t78087[] = {n3_39734}; call(G.cap3_4673, undefined, t78087, uint32_t(1)); }), TX(3404), f5132(get(get(e_39731, NM(1977), SITE(49379)), NM(2047), SITE(49380))), TX(3405), ({ const Value t78088[] = {get(get(e_39731, NM(1977), SITE(49381)), NM(2049), SITE(49382))}; call(G.an_4602, undefined, t78088, uint32_t(1)); }), TX(3406)}) : glue({f5132(get(me_39732, NM(2047), SITE(49383))), TX(3405), ({ const Value t78089[] = {get(me_39732, NM(2049), SITE(49384))}; call(G.an_4602, undefined, t78089, uint32_t(1)); }), TX(3407), g_39735, TX(3408)})), (truthy(get(o_39733, NM(269), SITE(49386))) ? glue({TX(3409), n3_39734, TX(3410)}) : glue({TX(3411)})), (truthy(get(o_39733, NM(269), SITE(49387))) ? glue({TX(3412), g_39735, TX(3242)}) : glue({TX(3413), g_39735, TX(3242)}))}); element(t78090, get(o_39733, NM(2050), SITE(49388))); });
}
// function 155521
Value w5200(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39871 = c.fn->held_()[0];  Value c2_39923 = c[0]; 
return ({ const Value t78989[] = {s2_39871, ({ Obj* t78990 = object(1); copyInto(t78990, c2_39923); Value{t78990}; })}; call(G.guard_4858, undefined, t78989, uint32_t(2)); });
}
// function 156579
Value w5265(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40184 = c[0]; 
(void)({ const Value t79608 = p3_40184; ({ const Value t79609[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3835)}; invoke(t79608, NM(126), SITE(50681), t79609, uint32_t(5)); }); });
(void)({ const Value t79610 = p3_40184; ({ const Value t79611[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3836), Value(0.0)}; invoke(t79610, NM(126), SITE(50682), t79611, uint32_t(6)); }); });
(void)({ const Value t79612 = p3_40184; ({ const Value t79613[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(837), {G.INK8_4887, TX(3837)})}; invoke(t79612, NM(928), SITE(50683), t79613, uint32_t(5)); }); });
(void)({ const Value t79614 = p3_40184; ({ const Value t79615[] = {TX(3838), Value(0.0), Value((-0.54)), Value(0.1), TX(3818)}; invoke(t79614, NM(122), SITE(50684), t79615, uint32_t(5)); }); });
(void)({ const Value t79616 = p3_40184; ({ const Value t79617[] = {TX(3839), Value(0.0), Value((-0.62)), Value(0.055), TX(3818), TX(11), Value(500.0)}; invoke(t79616, NM(122), SITE(50685), t79617, uint32_t(7)); }); });
(void)({ const Value t79618 = p3_40184; ({ const Value t79619[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3797), Value(0.0)}; invoke(t79618, NM(221), SITE(50686), t79619, uint32_t(3)); }); });
return undefined;
}
// function 158105
Value w5400(const Call& c) { (void)c;   const Value z_40638 = c.fn->held_()[0]; const Value t_40632 = c.fn->held_()[1]; const Value d_40633 = c.fn->held_()[2];  Value p3_40644 = c[0]; 
(void)({ const Value t80681 = p3_40644; ({ const Value t80682[] = {TX(4054), Value(0.0), f5395(listed({Value(84.0), Value(64.0), Value(48.0)}), d_40633), Value(0.03)}; invoke(t80681, NM(217), SITE(51303), t80682, uint32_t(4)); }); });
if (!equal(z_40638, TX(4055))) {
for (Walk t80683(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t80683.next();) { const Value t80684 = listOf(t80683.now()); Value a2_40645 = element(t80684, 0.0); Value b_40646 = element(t80684, 1.0); Value r_40647 = element(t80684, 2.0);
(void)({ const Value t80685 = p3_40644; ({ const Value t80686[] = {add(a2_40645, Value((0.005 * std::sin(num(add(t_40632, Value((num(b_40646) * 9.0)))))))), b_40646, r_40647, f5395((equal(z_40638, TX(4056)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_40638, TX(4053)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_40633), Value(0.0)}; invoke(t80685, NM(112), SITE(51304), t80686, uint32_t(5)); }); });
}
}
if ((equal(z_40638, TX(4053)) || equal(z_40638, TX(4057)))) {
{ double n3_40648 = 0.0;
for (; (n3_40648 < 6.0); (n3_40648 = (n3_40648 + 1.0))) {
(void)({ const Value t80688 = p3_40644; ({ const Value t80689[] = {Value(((-0.16) + (n3_40648 * 0.06))), Value((0.44 + (Jmod((n3_40648 * 5.0), 4.0) * 0.045))), Value(0.014), f5395(listed({Value(190.0), Value(52.0), Value(38.0)}), d_40633), Value(0.0)}; invoke(t80688, NM(112), SITE(51305), t80689, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 159644
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41046 = c.fn->held_()[0]; const double L3_41043 = num(c.fn->held_()[1]);   
return ({ const Value t81951[] = {p3_41046, Value(L3_41043), TX(3772)}; call(G.spanner_1527, undefined, t81951, uint32_t(3)); });
}
// function 159925
Value w5540(const Call& c) { (void)c;     Value p2_41095 = c[0]; 
(void)({ const Value t82083 = p2_41095; ({ const Value t82084[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4255)}; invoke(t82083, NM(126), SITE(52068), t82084, uint32_t(5)); }); });
(void)({ const Value t82085 = p2_41095; ({ const Value t82086[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4309), Value(0.0)}; invoke(t82085, NM(126), SITE(52069), t82086, uint32_t(6)); }); });
(void)({ const Value t82087 = listed({listed({TX(3826), Value(0.1), TX(4310)}), listed({TX(4311), Value(0.2), TX(4312)}), listed({TX(4313), Value(0.3), TX(4073)})}); ({ const Value t82088[] = {Value(function(w5541, "", 1, {p2_41095}, 2))}; invoke(t82087, NM(21), SITE(52070), t82088, uint32_t(1)); }); });
(void)({ const Value t82089 = p2_41095; ({ const Value t82090[] = {TX(4314), Value(0.2), Value((-0.035)), Value(0.034), TX(4170)}; invoke(t82089, NM(122), SITE(52071), t82090, uint32_t(5)); }); });
return undefined;
}
// function 160752
Value w5586(const Call& c) { (void)c;   const Value t_41222 = c.fn->held_()[0]; const Value X_41216 = c.fn->held_()[1]; const Value u_41223 = c.fn->held_()[2];  Value p_41227 = c[0]; 
if (less(t_41222, Value(13.1), 1)) {
(void)({ const Value t82490 = p_41227; ({ const Value t82491[] = {add(X_41216, Value(1.65)), Value(0.0), Value(function(w5587, "", 1, {}, 2))}; invoke(t82490, NM(431), SITE(52243), t82491, uint32_t(3)); }); });
} else {
(void)({ const Value t82492 = p_41227; ({ const Value t82493[] = {X_41216, Value(0.02), Value(function(w5588, "", 1, {u_41223, t_41222}, 2))}; invoke(t82492, NM(431), SITE(52244), t82493, uint32_t(3)); }); });
}
return undefined;
}
// pushed 160800
Value f5598(Value c2_41244, Value d_41245) { Globals& G = *now_; 
const Value t82554 = c2_41244; needObject(t82554); Value P14_41246 = get(t82554, NM(630), SITE(52271)); Value G16_41247 = get(t82554, NM(425), SITE(52272)); double t1_41248 = 6.2; double run9_41249 = (({ Value t82555 = add(get(P14_41246, NM(128), SITE(52273)), Value(2.0)); (num(t82555) - (num(get(P14_41246, NM(12), SITE(52274))) - 0.4)); }) + 1.2); Value w_41251 = ({ const Value t82556[] = {G16_41247}; call(G.screen4_5101, undefined, t82556, uint32_t(1)); }); Value r_41252 = ({ const Value t82557[] = {TX(2769), Value((num(get(G16_41247, NM(534), SITE(52275))) - 0.28)), made(SHAPE(248), {Value(0.0)})}; construct(G.Way2_4924, t82557, uint32_t(3)); }); Value z_41253 = ({ const Value t82558[] = {TX(2788), Value((num(get(G16_41247, NM(534), SITE(52276))) - 0.62)), Value(object())}; construct(G.Way2_4924, t82558, uint32_t(3)); });
for (Walk t82559(listed({listed({r_41252, Value(0.0)}), listed({z_41253, Value(0.02)})})); t82559.next();) { const Value t82560 = listOf(t82559.now()); Value m3_41258 = element(t82560, 0.0); Value a2_41259 = element(t82560, 1.0);
(void)({ const Value t82561 = add(Value((t1_41248 + 0.3)), a2_41259); set(m3_41258, NM(122), t82561, SITE(52277)); t82561; });
}
(void)({ const Value t82562 = listed({listed({Value(0.0), Value((num(get(G16_41247, NM(534), SITE(52278))) - 0.28)), TX(1147)})}); set(r_41252, NM(135), t82562, SITE(52279)); t82562; });
(void)({ const Value t82563 = listed({listed({Value(0.0), Value((num(get(G16_41247, NM(534), SITE(52280))) - 0.62)), TX(1147)})}); set(z_41253, NM(135), t82563, SITE(52281)); t82563; });
(void)({ const Value t82566 = ({ const Value t82564 = r_41252; ({ const Value t82565[] = {add(element(w_41251, 0.0), Value(0.5)), Value(1.1)}; invoke(t82564, NM(916), SITE(52282), t82565, uint32_t(2)); }); }); ({ const Value t82567[] = {Value((-1.0))}; invoke(t82566, NM(641), SITE(52283), t82567, uint32_t(1)); }); });
Value t2_41254 = get(r_41252, NM(122), SITE(52284));
(void)({ const Value t82572 = ({ const Value t82570 = ({ const Value t82568 = r_41252; ({ const Value t82569[] = {TX(4075), Value(1.4)}; invoke(t82568, NM(920), SITE(52285), t82569, uint32_t(2)); }); }); ({ const Value t82571[] = {Value((num(get(P14_41246, NM(12), SITE(52286))) - 0.6)), Value(1.5)}; invoke(t82570, NM(916), SITE(52287), t82571, uint32_t(2)); }); }); ({ const Value t82573[] = {Value(1.0)}; invoke(t82572, NM(75), SITE(52288), t82573, uint32_t(1)); }); });
(void)({ const Value t82578 = ({ const Value t82576 = ({ const Value t82574 = z_41253; ({ const Value t82575[] = {TX(682), Value(2.4)}; invoke(t82574, NM(920), SITE(52289), t82575, uint32_t(2)); }); }); ({ const Value t82577[] = {Value((num(get(P14_41246, NM(183), SITE(52290))) - 0.78)), Value(0.7)}; invoke(t82576, NM(916), SITE(52291), t82577, uint32_t(2)); }); }); ({ const Value t82579[] = {Value((-1.0))}; invoke(t82578, NM(641), SITE(52292), t82579, uint32_t(1)); }); });
Value bang_41255 = get(z_41253, NM(122), SITE(52293));
(void)({ const Value t82584 = ({ const Value t82582 = ({ const Value t82580 = z_41253; ({ const Value t82581[] = {TX(950), Value(0.7)}; invoke(t82580, NM(920), SITE(52294), t82581, uint32_t(2)); }); }); ({ const Value t82583[] = {Value((num(get(P14_41246, NM(12), SITE(52295))) - 0.8)), Value(1.7)}; invoke(t82582, NM(916), SITE(52296), t82583, uint32_t(2)); }); }); ({ const Value t82585[] = {Value(1.0)}; invoke(t82584, NM(75), SITE(52297), t82585, uint32_t(1)); }); });
Value len2_41256 = add(({ const Value t82586[] = {r_41252, z_41253}; call(G.longest_4925, undefined, t82586, uint32_t(2)); }), Value(0.3));
return made(SHAPE(883), {len2_41256, listed({TX(4367), TX(4368)}), Value(function(w5600, "view", 1, {Value(t1_41248), P14_41246}, 2)), listed({listed({Value(1.4), TX(2788), TX(4367)}), listed({Value(4.6), TX(2769), TX(4369)}), listed({add(t2_41254, Value(1.5)), TX(2788), TX(4368)})}), listed({listed({Value(0.0), TX(4370), Value((-4.0)), Value(0.4), Value(t1_41248)}), listed({add(t2_41254, Value(0.7)), TX(693), Value((-2.0))}), listed({bang_41255, TX(4371), Value(0.0), Value(0.1)}), listed({add(bang_41255, Value(0.9)), TX(4372), Value(4.0), Value(0.9)})}), Value(function(w5601, "at", 1, {Value(t1_41248), z_41253, r_41252, G16_41247, t2_41254, w_41251, d_41245, P14_41246, Value(run9_41249)}, 0))});
}
// at 160907
Value w5613(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_41297 = num(c.fn->held_()[0]); const Value X_41296 = c.fn->held_()[1]; const Value G16_41295 = c.fn->held_()[2]; const Value d_41293 = c.fn->held_()[3]; const double x02_41298 = num(c.fn->held_()[4]);  Value t_41302 = c[0]; 
Value run9_41303 = ({ const Value t82669[] = {t_41302, Value(0.6), Value(dead2_41297)}; call(G.on6_5084, undefined, t82669, uint32_t(3)); }); double u_41304 = (truthy(run9_41303) ? 1.0 : 0.0); Value bad_41305 = ({ const Value t82670[] = {t_41302, Value((dead2_41297 - 1.4)), Value(dead2_41297)}; call(G.on6_5084, undefined, t82670, uint32_t(3)); }); double hop2_41306 = Jmax(0.0, (1.0 - (std::fabs((num(t_41302) - dead2_41297)) * 7.0))); Value y_41307 = ({ Value t82671 = listed({listed({Value(0.0), add(X_41296, Value(0.1)), TX(762)}), listed({Value((dead2_41297 + 0.5)), add(X_41296, Value(0.1)), TX(61)}), listed({Value(11.0), add(X_41296, Value(0.1)), TX(988)})}); f5320(t_41302, TX(2873), t82671, made(SHAPE(183), {Value((-1.0))})); }); Value z_41308 = ({ Value t82672 = listed({listed({Value(0.0), add(X_41296, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41296, Value(0.85)), TX(816)}), listed({Value((dead2_41297 - 0.5)), add(X_41296, Value(0.85)), TX(61)}), listed({Value((dead2_41297 + 0.7)), add(X_41296, Value(0.85)), TX(926)}), listed({Value(11.0), add(X_41296, Value(0.85)), TX(792)})}); f5320(t_41302, TX(2788), t82672, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(891), {made(SHAPE(892), {({ const Value t82673[] = {t_41302, Value(6.0), Value(6.8)}; call(G.S19_5083, undefined, t82673, uint32_t(3)); }), run9_41303, Value(({ double t82674 = (u_41304 * (truthy(bad_41305) ? 0.018 : 0.006)); (t82674 * std::sin((num(t_41302) * (truthy(bad_41305) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_41306))}), listed({z_41308, y_41307}), made(SHAPE(893), {Value(({ Value t82677 = ({ const Value t82675[] = {t_41302, Value(1.6), Value(3.0)}; call(G.S19_5083, undefined, t82675, uint32_t(3)); }); (num(t82677) * (1.0 - num(({ const Value t82676[] = {t_41302, Value(11.0), Value(12.5)}; call(G.S19_5083, undefined, t82676, uint32_t(3)); })))); }))}), Value(function(w5614, "fx", 2, {t_41302, Value(dead2_41297), G16_41295, d_41293, bad_41305}, 2)), listed({Value(function(w5615, "", 1, {t_41302, Value(x02_41298)}, 2))})});
}
// CRASH 170268
Value f5996(double held5_42830) { 
return made(SHAPE(1032), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3930), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4409), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4710), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w5997, "back", 3, {Value(held5_42830)}, 2)), Value(function(w6000, "live", 3, {Value(held5_42830)}, 2)), Value(function(w6002, "over", 1, {Value(held5_42830)}, 2))});
}
// function 175023
Value w6079(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_43063 = c.fn->held_()[0]; const Value used_43064 = c.fn->held_()[1];  const Value t86547 = listOf(c[0]); Value a2_43070 = element(t86547, 0.0); Value q2_43071 = element(t86547, 1.0); 
return listed({a2_43070, (isIn(a2_43070, own8_43063) ? element(own8_43063, a2_43070) : ({ const Value t86551 = ({ const Value t86549 = ({ const Value t86548[] = {q2_43071}; call(G.codes_4546, undefined, t86548, uint32_t(1)); }); ({ const Value t86550[] = {Value(function(w6080, "", 1, {used_43064}, 2))}; invoke(t86549, NM(52), SITE(55488), t86550, uint32_t(1)); }); }); invoke(t86551, NM(17), SITE(55489), nullptr, uint32_t(0)); }))});
}
// contains 10
Value w6099(const Call& c) { (void)c;      
return Value(false);
}
// wide4 711
Value f6204(Value v_43438, Value dec_43434, double dot3_43431, double minus_43432, double n3_43430) { Globals& G = *now_; 
Value s2_43439 = ({ const Value t88082[] = {v_43438, dec_43434}; call(G.fix_32, undefined, t88082, uint32_t(2)); });
return ({ const Value t88084 = ({ Arr* t88083 = array(1); spread(t88083, s2_43439); Value{t88083}; }); ({ const Value t88085[] = {Value(function(w6205, "", 2, {Value(dot3_43431), Value(minus_43432), Value(n3_43430)}, 2)), Value(0.0)}; invoke(t88084, NM(498), SITE(57194), t88085, uint32_t(2)); }); });
}
// live 1311
Value w6281(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43686 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value fuel2_43688 = c.fn->held_()[2]; const Value oilP2_43685 = c.fn->held_()[3]; const Value volt2_43690 = c.fn->held_()[4]; const Value ITAL_43699 = c.fn->held_()[5];  Value p_43866 = c[0]; Value S37_43867 = c[1]; Value D9_43868 = c[2]; Value v_43869 = c[3]; 
Value t_43870 = get(v_43869, NM(122), SITE(57835));
(void)({ const Value t88937 = listed({({ const Value t88932[] = {t_43870}; call(oilT2_43686, undefined, t88932, uint32_t(1)); }), ({ const Value t88933[] = {t_43870}; call(water5_43687, undefined, t88933, uint32_t(1)); }), ({ const Value t88934[] = {t_43870, D9_43868}; call(fuel2_43688, undefined, t88934, uint32_t(2)); }), ({ const Value t88935[] = {t_43870}; call(oilP2_43685, undefined, t88935, uint32_t(1)); }), ({ const Value t88936[] = {t_43870}; call(volt2_43690, undefined, t88936, uint32_t(1)); })}); ({ const Value t88938[] = {Value(function(w6282, "", 2, {p_43866, self}, 2))}; invoke(t88937, NM(21), SITE(57836), t88938, uint32_t(1)); }); });
(void)({ const Value t88939 = p_43866; ({ const Value t88940[] = {get(v_43869, NM(35), SITE(57837)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t88941 = v_43869; ({ const Value t88942[] = {TX(5232), TX(5245)}; invoke(t88941, NM(239), SITE(57838), t88942, uint32_t(2)); }); }), ({ Obj* t88943 = object(2); copyInto(t88943, ITAL_43699); t88943->put(NM(2458), Value(17.0)); Value{t88943}; })}; invoke(t88939, NM(2503), SITE(57839), t88940, uint32_t(6)); }); });
(void)({ const Value t88944 = p_43866; ({ const Value t88945[] = {get(v_43869, NM(897), SITE(57840)), Value((-28.0)), Value(54.0), Value(14.5), TX(5232), ({ Obj* t88946 = object(2); copyInto(t88946, ITAL_43699); t88946->put(NM(2458), Value(36.0)); Value{t88946}; })}; invoke(t88944, NM(2503), SITE(57841), t88945, uint32_t(6)); }); });
(void)({ const Value t88947 = p_43866; ({ const Value t88948[] = {get(v_43869, NM(2512), SITE(57842)), Value((-28.0)), Value(66.6), Value(6.8), TX(5233), made(SHAPE(1113), {Value(1.0), Value(36.0)})}; invoke(t88947, NM(37), SITE(57843), t88948, uint32_t(6)); }); });
(void)({ const Value t88949 = p_43866; ({ const Value t88950[] = {Value((-40.0)), Value(0.0), ({ const Value t88951 = p_43866; ({ const Value t88952[] = {S37_43867, get(v_43869, NM(0), SITE(57844))}; invoke(t88951, NM(1383), SITE(57845), t88952, uint32_t(2)); }); }), TX(5246), Value(82.0), Value(5.4), TX(5232), Value(18.0)}; invoke(t88949, NM(549), SITE(57846), t88950, uint32_t(8)); }); });
(void)({ const Value t88953 = p_43866; ({ const Value t88954[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5247)}; invoke(t88953, NM(231), SITE(57847), t88954, uint32_t(4)); }); });
(void)({ const Value t88955 = p_43866; ({ const Value t88956[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5248)}; invoke(t88955, NM(47), SITE(57848), t88956, uint32_t(5)); }); });
return undefined;
}
// function 2262
Value w6352(const Call& c) { (void)c;   const Value p_44363 = c.fn->held_()[0];  const Value t90358 = listOf(c[0]); Value c2_44379 = element(t90358, 0.0); Value on13_44380 = element(t90358, 1.0); Value i_44381 = c[1]; 
return ({ const Value t90359 = p_44363; ({ const Value t90360[] = {Value(((-8.0) + (num(i_44381) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_44380) ? c2_44379 : TX(210))}; invoke(t90359, NM(231), SITE(58671), t90360, uint32_t(4)); }); });
}
// back 2340
Value w6359(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43696 = c.fn->held_()[0]; const Value figured_43712 = c.fn->held_()[1]; const Value U2_43693 = c.fn->held_()[2]; const Value clk2_43682 = c.fn->held_()[3];  Value p_44416 = c[0]; Value S37_44417 = c[1]; Value D9_44418 = c[2]; 
Value W8_44419 = TX(5162); Value G16_44420 = TX(5570); Value x_44421 = get(p_44416, NM(7), SITE(58710));
(void)({ const Value t90436 = p_44416; ({ const Value t90437[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t90438 = p_44416; ({ const Value t90439[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5456), TX(5423)}; invoke(t90438, NM(1060), SITE(58711), t90439, uint32_t(6)); }); })}; invoke(t90436, NM(82), SITE(58712), t90437, uint32_t(6)); }); });
(void)({ const Value t90440 = x_44421; invoke(t90440, NM(31), SITE(58713), nullptr, uint32_t(0)); });
(void)({ const Value t90441 = x_44421; invoke(t90441, NM(159), SITE(58714), nullptr, uint32_t(0)); });
(void)({ const Value t90442 = x_44421; ({ const Value t90443[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t90442, NM(214), SITE(58715), t90443, uint32_t(4)); }); });
(void)({ const Value t90444 = x_44421; invoke(t90444, NM(290), SITE(58716), nullptr, uint32_t(0)); });
{ double i_44428 = 0.0;
for (; (i_44428 < 62.0); (i_44428 = (i_44428 + 1.0))) {
(void)({ const Value t90446 = p_44416; ({ const Value t90447[] = {(truthy(Jmod(i_44428, 2.0)) ? TX(2424) : TX(1483)), Value(1.6), Value(((-178.0) + (i_44428 * 5.8))), Value(70.0), Value((((-178.0) + (i_44428 * 5.8)) + 13.0)), Value(98.0)}; invoke(t90446, NM(48), SITE(58717), t90447, uint32_t(6)); }); });
} }
{ double i_44429 = 0.0;
for (; (i_44429 < 62.0); (i_44429 = (i_44429 + 1.0))) {
(void)({ const Value t90449 = p_44416; ({ const Value t90450[] = {TX(4104), Value(1.2), Value(((-165.0) + (i_44429 * 5.8))), Value(70.0), Value(((-178.0) + (i_44429 * 5.8))), Value(98.0)}; invoke(t90449, NM(48), SITE(58718), t90450, uint32_t(6)); }); });
} }
(void)({ const Value t90451 = x_44421; invoke(t90451, NM(38), SITE(58719), nullptr, uint32_t(0)); });
(void)({ const Value t90452 = p_44416; ({ const Value t90453[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5571)}; invoke(t90452, NM(214), SITE(58720), t90453, uint32_t(5)); }); });
(void)({ const Value t90454 = p_44416; ({ const Value t90455[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t90456 = p_44416; ({ const Value t90457[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5572), TX(5357), TX(1538)}; invoke(t90456, NM(1060), SITE(58721), t90457, uint32_t(7)); }); }), TX(5161), Value(1.4)}; invoke(t90454, NM(278), SITE(58722), t90455, uint32_t(5)); }); });
(void)({ const Value t90458 = p_44416; ({ const Value t90459[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5156), TX(5151), Value(1.2)}; invoke(t90458, NM(278), SITE(58723), t90459, uint32_t(5)); }); });
for (Walk t90460(listed({get(self, NM(171), SITE(58724)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(90), SITE(58725))})); t90460.next();) { const Value t90461 = listOf(t90460.now()); Value X_44430 = element(t90461, 0.0); Value y_44431 = element(t90461, 1.0); Value r4_44432 = element(t90461, 2.0);
{
(void)({ const Value t90462 = p_44416; ({ const Value t90463[] = {X_44430, y_44431, add(r4_44432, Value(7.0)), TX(5151)}; invoke(t90462, NM(231), SITE(58726), t90463, uint32_t(4)); }); });
(void)({ const Value t90464 = p_44416; ({ const Value t90465[] = {X_44430, y_44431, add(r4_44432, Value(6.0)), Value(1.2), TX(5323)}; invoke(t90464, NM(47), SITE(58727), t90465, uint32_t(5)); }); });
(void)({ const Value t90466 = p_44416; ({ const Value t90467[] = {X_44430, y_44431, add(r4_44432, Value(2.0)), TX(5278), TX(5480)}; invoke(t90466, NM(680), SITE(58728), t90467, uint32_t(5)); }); });
}
}
(void)({ const Value t90468 = p_44416; ({ const Value t90469[] = {S37_44417, Value(72.0), made(SHAPE(1107), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W8_44419, W8_44419, G16_44420}), TX(5472)})}; invoke(t90468, NM(2504), SITE(58729), t90469, uint32_t(3)); }); });
(void)({ const Value t90470 = p_44416; ({ const Value t90471[] = {S37_44417, get(S37_44417, NM(1095), SITE(58730)), get(S37_44417, NM(288), SITE(58731)), Value(72.5), Value(4.6), TX(5573)}; invoke(t90470, NM(899), SITE(58732), t90471, uint32_t(6)); }); });
(void)({ const Value t90472 = p_44416; ({ const Value t90473[] = {S37_44417, Value(51.0), Value(13.0), W8_44419, made(SHAPE(1108), {SANS3_43696, TX(5504)})}; invoke(t90472, NM(2505), SITE(58733), t90473, uint32_t(5)); }); });
(void)({ const Value t90474 = p_44416; ({ const Value t90475[] = {TX(5574), Value(0.0), Value(36.0), Value(7.4), W8_44419, made(SHAPE(1111), {Value(40.0)})}; invoke(t90474, NM(593), SITE(58734), t90475, uint32_t(6)); }); });
(void)({ const Value t90476 = p_44416; ({ const Value t90477[] = {add(TX(5168), get(S37_44417, NM(2506), SITE(58735))), Value(0.0), Value(45.0), Value(6.8), W8_44419, made(SHAPE(1111), {Value(40.0)})}; invoke(t90476, NM(593), SITE(58736), t90477, uint32_t(6)); }); });
const Value t90478 = listOf(get(self, NM(90), SITE(58737))); Value a2_44422 = element(t90478, 0.0); Value b_44423 = element(t90478, 1.0); Value r_44424 = element(t90478, 2.0);
(void)({ const Value t90479[] = {p_44416, a2_44422, b_44423, add(r_44424, Value(1.0)), Value(200.0), made(SHAPE(1137), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_43696, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_43712, undefined, t90479, uint32_t(6)); });
(void)({ const Value t90480 = p_44416; ({ const Value t90481[] = {get(U2_43693, NM(115), SITE(58738)), a2_44422, Value((num(b_44423) - 16.0)), Value(6.8), W8_44419, made(SHAPE(1111), {Value(34.0)})}; invoke(t90480, NM(593), SITE(58739), t90481, uint32_t(6)); }); });
const Value t90482 = listOf(get(self, NM(171), SITE(58740))); Value l_44425 = element(t90482, 0.0); Value m3_44426 = element(t90482, 1.0); Value q2_44427 = element(t90482, 2.0);
{ double k_44433 = 0.0;
for (; (k_44433 <= 8.0); (k_44433 = (k_44433 + 1.0))) {
{
Value w_44434 = ({ const Value t90484[] = {Value((218.0 - (9.5 * k_44433)))}; call(clk2_43682, undefined, t90484, uint32_t(1)); }); double c2_44435 = std::cos(num(w_44434)); double s2_44436 = std::sin(num(w_44434)); bool e_44437 = (Jmod(k_44433, 4.0) == 0.0);
(void)({ const Value t90485 = p_44416; ({ const Value t90486[] = {((k_44433 < 1.0) ? TX(5472) : W8_44419), Value((e_44437 ? 2.6 : 1.3)), add(l_44425, Value((c2_44435 * num(q2_44427)))), add(m3_44426, Value((s2_44436 * num(q2_44427)))), add(l_44425, Value((c2_44435 * (num(q2_44427) - (e_44437 ? 9.0 : 6.0))))), add(m3_44426, Value((s2_44436 * (num(q2_44427) - (e_44437 ? 9.0 : 6.0)))))}; invoke(t90485, NM(48), SITE(58741), t90486, uint32_t(6)); }); });
if ((k_44433 == 0.0)) {
(void)({ const Value t90487 = p_44416; ({ const Value t90488[] = {TX(16), add(l_44425, Value((c2_44435 * (num(q2_44427) - 16.0)))), add(m3_44426, Value((s2_44436 * (num(q2_44427) - 16.0)))), Value(7.6), TX(5504), SANS3_43696}; invoke(t90487, NM(2503), SITE(58742), t90488, uint32_t(6)); }); });
}
if ((k_44433 == 8.0)) {
(void)({ const Value t90489 = p_44416; ({ const Value t90490[] = {TX(5575), add(l_44425, Value((c2_44435 * (num(q2_44427) - 17.0)))), add(m3_44426, Value((s2_44436 * (num(q2_44427) - 17.0)))), Value(7.2), W8_44419}; invoke(t90489, NM(593), SITE(58743), t90490, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t90491 = p_44416; ({ const Value t90492[] = {TX(5576), l_44425, add(m3_44426, Value(17.0)), Value(6.8), W8_44419, made(SHAPE(1111), {Value(34.0)})}; invoke(t90491, NM(593), SITE(58744), t90492, uint32_t(6)); }); });
(void)({ const Value t90493 = p_44416; ({ const Value t90494[] = {Value((num(l_44425) - 25.0)), Value((num(m3_44426) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5178), TX(5319), Value(1.0)}; invoke(t90493, NM(82), SITE(58745), t90494, uint32_t(8)); }); });
return undefined;
}
// function 2862
Value w6404(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44756 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44761 = c.fn->held_()[3]; const Value hub2_44762 = c.fn->held_()[4];  Value f3_44763 = c[0]; Value i_44764 = c[1]; 
const Value t91281 = listOf(element(get(self, NM(1152), SITE(59190)), i_44764)); Value X_44765 = element(t91281, 0.0); Value y_44766 = element(t91281, 1.0); Value d_44767 = element(t91281, 2.0);
(void)({ const Value t91282 = p_44756; ({ const Value t91283[] = {X_44765, y_44766, ({ const Value t91284[] = {Value((num(d_44767) * ((-52.0) + (80.0 * num(({ const Value t91285[] = {f3_44763, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t91285, uint32_t(3)); }))))))}; call(clk2_43682, undefined, t91284, uint32_t(1)); }), TX(5200), Value(17.0), Value(2.0), N8_44761, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t91282, NM(549), SITE(59191), t91283, uint32_t(9)); }); });
(void)({ const Value t91286 = p_44756; ({ const Value t91287[] = {X_44765, y_44766, Value(4.4), hub2_44762}; invoke(t91286, NM(231), SITE(59192), t91287, uint32_t(4)); }); });
(void)({ const Value t91288 = p_44756; ({ const Value t91289[] = {X_44765, y_44766, Value(4.4), Value(0.7), TX(5695)}; invoke(t91288, NM(47), SITE(59193), t91289, uint32_t(5)); }); });
return undefined;
}
// function 3987
Value w6465(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45133 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45134 = c.fn->held_()[1]; const Value py2_45135 = c.fn->held_()[2]; const Value h4_45136 = c.fn->held_()[3]; const Value on13_45137 = c.fn->held_()[4]; const Value o_45139 = c.fn->held_()[5];   
return ({ const Value t92057 = self; ({ const Value t92058[] = {s2_45133->v, px3_45134, py2_45135, h4_45136, on13_45137, null, ({ Obj* t92059 = object(2); copyInto(t92059, o_45139); t92059->put(NM(2528), Value(1.0)); Value{t92059}; })}; invoke(t92057, NM(2511), SITE(59662), t92058, uint32_t(7)); }); });
}
// crystal 4408
Value w6512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45455 = c[0]; 
Value h4_45456 = ({ const Value t92571[] = {q2_45455}; call(G.hue_109, undefined, t92571, uint32_t(1)); });
return Value((((({ Value t92572 = get(h4_45456, NM(236), SITE(60019)); (num(t92572) - num(get(h4_45456, NM(126), SITE(60020)))); }) >= 6.0) && (({ Value t92573 = get(h4_45456, NM(236), SITE(60021)); (num(t92573) - num(get(h4_45456, NM(96), SITE(60022)))); }) >= 7.0)) && less(get(h4_45456, NM(183), SITE(60023)), Value(0.4), 1)));
}
// text 4412
Value w6513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45457 = c[0]; Value px3_45458 = c[1]; Value py2_45459 = c[2]; Value size2_45460 = c[3]; Value color_45461 = c[4]; Value o_45462 = c[5]; 
(void)({ const Value t92574[] = {s2_45457, px3_45458, py2_45459, size2_45460, ({ const Value t92575 = self; ({ const Value t92576[] = {color_45461}; invoke(t92575, NM(128), SITE(60024), t92576, uint32_t(1)); }); }), o_45462}; call(superGet(HOMECLASS, NM(37), false, self), self, t92574, uint32_t(6)); });
return undefined;
}
// function 6213
Value w6695(const Call& c) { (void)c;   const Value p_46287 = c.fn->held_()[0]; const Value f3_46291 = c.fn->held_()[1];  Value i_46294 = c[0]; Value q2_46295 = c[1]; 
return ({ const Value t95267 = p_46287; ({ const Value t95268[] = {Value((78.0 + (num(i_46294) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_46295, f3_46291, 0) ? TX(6269) : TX(6263))}; invoke(t95267, NM(214), SITE(61736), t95268, uint32_t(5)); }); });
}
// blend 6898
Value w6758(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46641 = c[0]; Value b_46642 = c[1]; Value f3_46643 = c[2]; 
if (((equal(a2_46641, b_46642) || !truthy(a2_46641)) || !truthy(b_46642))) {
return ({ const Value t96172 = a2_46641; truthy(t96172) ? t96172 : b_46642; });
}
Value p_46644 = ({ const Value t96173[] = {a2_46641}; call(G.parts_155, undefined, t96173, uint32_t(1)); }); Value q2_46645 = ({ const Value t96174[] = {b_46642}; call(G.parts_155, undefined, t96174, uint32_t(1)); });
return (less(f3_46643, Value(0.996), 3) ? b_46642 : ({ const Value t96175[] = {({ const Value t96176 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t96177[] = {Value(function(w6759, "", 1, {p_46644, q2_46645, f3_46643}, 2))}; invoke(t96176, NM(16), SITE(62619), t96177, uint32_t(1)); }); }), ({ const Value t96178[] = {element(p_46644, 3.0), element(q2_46645, 3.0), f3_46643}; call(G.mix2_149, undefined, t96178, uint32_t(3)); })}; call(G.css_153, undefined, t96175, uint32_t(2)); }));
}
// v 6912
Value w6760(const Call& c) { (void)c;     Value t_46647 = c[0]; Value s2_46648 = c[1]; 
return Value(({ Value t96186 = ({ const Value t96180 = get(t_46647, NM(2375), SITE(62620)); truthy(t96180) ? t96180 : Value(0.0); }); (num(t96186) / num(({ const Value t96185 = ({ const Value t96184 = ({ Value t96182; t96182 = ({ const Value t96183 = get(s2_46648, NM(518), SITE(62621)); if (t96183.none()) goto L96181; get(t96183, NM(288), SITE(62622)); }); L96181: t96182; }); truthy(t96184) ? t96184 : get(s2_46648, NM(518), SITE(62623)); }); truthy(t96185) ? t96185 : Value(60.0); }))); }));
}
// function 7405
Value w6812(const Call& c) { (void)c;     Value c2_46856 = c[0]; 
return Value(({ Value t96525 = get(c2_46856, NM(7), SITE(62907)); (num(t96525) - num(f6811(c2_46856))); }));
}
// function 8041
Value w6897(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47269 = c[0]; 
return ({ const Value t97572 = self; ({ const Value t97573[] = {TX(4960), t_47269}; invoke(t97572, NM(2596), SITE(63947), t97573, uint32_t(2)); }); });
}
// function 8063
Value w6903(const Call& c) { (void)c;     Value r_47274 = c[0]; 
return ({ const Value t97596 = r_47274; invoke(t97596, NM(1214), SITE(63968), nullptr, uint32_t(0)); });
}
// n 9550
Value w7041(const Call& c) { (void)c;      
return Value(11.0);
}
// q2 12784
Value f7249(Value R3_49006) { 
return get(R3_49006, NM(2657), SITE(66705));
}
Value w7249(const Call& c) { (void)c;  return Value(f7249(c[0])); }
// domview 12840
Value w7263(const Call& c) { (void)c;     Value K_49048 = c[0]; Value i_49049 = c[1]; Value T4_49050 = c[2]; 
Value P14_49051 = f126(K_49048, T4_49050, made(SHAPE(923), {Value((-72.0))}));
(void)({ const Value t101408 = P14_49051; ({ const Value t101409[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t101408, NM(82), SITE(66780), t101409, uint32_t(5)); }); });
(void)({ Value t101413 = ({ Obj* t101410 = object(3); copyInto(t101410, T4_49050); t101410->put(NM(83), Value(({ Value t101411 = get(T4_49050, NM(83), SITE(66781)); (num(t101411) - (72.0 * num(get(T4_49050, NM(235), SITE(66782))))); }))); t101410->put(NM(8), Value(({ Value t101412 = get(T4_49050, NM(8), SITE(66783)); (num(t101412) - (6.0 * num(get(T4_49050, NM(235), SITE(66784))))); }))); Value{t101410}; }); f220(K_49048, t101413, get(i_49049, NM(106), SITE(66785))); });
return undefined;
}
// zu 12872
Value f7269(Value u_49093, double z0_49066, Value B12_49065) { Globals& G = *now_; 
return ({ const Value t101563[] = {Value(z0_49066), B12_49065, u_49093}; call(G.mix3_221, undefined, t101563, uint32_t(3)); });
}
// X 13447
Value f7290(Value a2_49291, Value x_49280, Value m3_49282) { 
return add(x_49280, Value((num(a2_49291) * num(m3_49282))));
}
// species 17506
Value w7579(const Call& c) { (void)c;     Value r_51266 = c[0]; 
return (less(r_51266, Value(0.55), 0) ? listed({TX(105), Value(12.0), Value(22.0)}) : (less(r_51266, Value(0.85), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// dice2 18962
Value w7681(const Call& c) { (void)c;     Value a2_51818 = c[0]; Value b_51819 = c[1]; Value c2_51820 = c[2]; 
Box* n3_51821 = box(Value(0.0));
Value r_51822 = Value(function(w7682, "r", 0, {a2_51818, b_51819, c2_51820, Value(reinterpret_cast<uint64_t>(n3_51821), 0)}, 2));
(void)({ const Value t109083 = Value(function(w7683, "", 2, {r_51822, a2_51818, b_51819, c2_51820, Value(reinterpret_cast<uint64_t>(n3_51821), 0)}, 2)); set(r_51822, NM(431), t109083, SITE(71800)); t109083; });
(void)({ const Value t109084 = Value(function(w7684, "", 1, {r_51822, a2_51818, b_51819, c2_51820, Value(reinterpret_cast<uint64_t>(n3_51821), 0)}, 2)); set(r_51822, NM(302), t109084, SITE(71801)); t109084; });
(void)({ const Value t109085 = Value(function(w7685, "", 1, {r_51822, a2_51818, b_51819, c2_51820, Value(reinterpret_cast<uint64_t>(n3_51821), 0)}, 2)); set(r_51822, NM(430), t109085, SITE(71802)); t109085; });
(void)({ const Value t109086 = Value(function(w7686, "", 0, {r_51822, a2_51818, b_51819, c2_51820, Value(reinterpret_cast<uint64_t>(n3_51821), 0)}, 2)); set(r_51822, NM(379), t109086, SITE(71803)); t109086; });
return r_51822;
}
// of 19705
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value l_51849 = c[0]; Value a2_51850 = c[1]; Value b_51851 = c[2]; 
return element(l_51849, double(i32(({ Value t109110 = ({ const Value t109109[] = {Value(double(i32(num(a2_51850)) | i32(0.0))), Value(53.0), b_51851}; call(G.hash_224, undefined, t109109, uint32_t(3)); }); (num(t109110) * num(lengthOf(l_51849, SITE(71820)))); })) | i32(0.0)));
}
// wait 20809
Value w7740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51964 = c[0]; 
return Value(({ Value t109338 = get(q2_51964, NM(1547), SITE(71939)); (num(t109338) - ({ double t109337 = (num(({ const Value t109335 = get(q2_51964, NM(2439), SITE(71940)); truthy(t109335) ? t109335 : get(q2_51964, NM(1547), SITE(71941)); })) * 0.9); (t109337 * std::log((1.0 - (0.97 * num(({ const Value t109336 = self; invoke(t109336, NM(1267), SITE(71942), nullptr, uint32_t(0)); })))))); })); }));
}
// twist 24918
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value t_53759 = c[0]; 
double b_53760 = (num(t_53759) * 6.0);
return made(SHAPE(1376), {Value(0.84), Value((0.05 * num(({ const Value t114587[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114587, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t114588[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114588, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t114589[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114589, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t114590[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114590, uint32_t(1)); })))))})})});
}
// sitguitar 24927
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value t_53764 = c[0]; 
return made(SHAPE(1371), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t114600[] = {Value((num(t_53764) * 9.0))}; call(G.sin2_844, undefined, t114600, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t114601[] = {Value((num(t_53764) * 2.0))}; call(G.sin2_844, undefined, t114601, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t114602[] = {Value(0.0), ({ const Value t114603[] = {Value((num(t_53764) * 9.0))}; call(G.sin2_844, undefined, t114603, uint32_t(1)); })}; call(G.max2_847, undefined, t114602, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t114604[] = {Value((num(t_53764) * 4.5))}; call(G.sin2_844, undefined, t114604, uint32_t(1)); })))))});
}
// function 25967
Value w8165(const Call& c) { (void)c;   const Value s2_53862 = c.fn->held_()[0];  Value i_53864 = c[0]; 
return ({ const Value t114777[] = {({ Value t114778 = element(s2_53862, i_53864); add(t114778, element(s2_53862, i_53864)); }), Value(16.0)}; call(global(NM(1104), SITE(77652)), undefined, t114777, uint32_t(2)); });
}
// hare 28638
Value w8209(const Call& c) { (void)c;     Value run9_54078 = c[0]; 
return Value((truthy(run9_54078) ? 1.5 : 0.93));
}
// most 29722
double f8328(bool wide4_54502, Value S37_54498) { 
return (f8329(S37_54498) ? 1.0 : (wide4_54502 ? 3.0 : 2.0));
}
// function 35417
static Sleeper g8488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55039 = c[0]; 
Value a2_55040 = ({ const Value t118258 = S37_55039; ({ const Value t118259[] = {({ const Value t118260 = S37_55039; ({ const Value t118261[] = {TX(39), TX(672), TX(912), TX(671)}; invoke(t118260, NM(917), SITE(80390), t118261, uint32_t(4)); }); })}; invoke(t118258, NM(918), SITE(80391), t118259, uint32_t(1)); }); }); Value b_55041 = ({ const Value t118262 = S37_55039; ({ const Value t118263[] = {TX(1814), get(S37_55039, NM(7), SITE(80392)), add(get(S37_55039, NM(108), SITE(80393)), Value(0.1))}; invoke(t118262, NM(925), SITE(80394), t118263, uint32_t(3)); }); });
(void)({ const Value t118264 = TX(693); set(a2_55040, NM(57), t118264, SITE(80395)); t118264; });
(void)(co_await Each{({ const Value t118265 = a2_55040; ({ const Value t118266[] = {Value((num(get(S37_55039, NM(7), SITE(80396))) - 0.1)), get(S37_55039, NM(108), SITE(80397))}; invoke(t118265, NM(916), SITE(80398), t118266, uint32_t(2)); }); })});
(void)({ const double t118267 = 1.0; set(a2_55040, NM(114), Value(t118267), SITE(80399)); t118267; });
Value t_55042 = ({ const Value t118268 = S37_55039; ({ const Value t118269[] = {Value(25.0), Value(60.0)}; invoke(t118268, NM(115), SITE(80400), t118269, uint32_t(2)); }); });
(void)({ const Value t118270 = TX(866); set(a2_55040, NM(458), t118270, SITE(80401)); t118270; });
{ double u_55043 = 0.0;
for (; less(Value(u_55043), t_55042, 0); (void)(u_55043 = (u_55043 + 8.0))) {
{
(void)(co_await Each{({ const Value t118272 = a2_55040; ({ const Value t118273[] = {TX(1010), Value(0.8), made(SHAPE(104), {TX(693)})}; invoke(t118272, NM(920), SITE(80402), t118273, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118274 = a2_55040; ({ const Value t118275[] = {TX(866), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t118274, NM(920), SITE(80403), t118275, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t118276 = S37_55039; ({ const Value t118277[] = {Value(0.4)}; invoke(t118276, NM(221), SITE(80404), t118277, uint32_t(1)); }); }))) {
{
(void)({ const Value t118278 = a2_55040; ({ const Value t118279[] = {TX(1007), Value((-26.0))}; invoke(t118278, NM(965), SITE(80405), t118279, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118280 = a2_55040; ({ const Value t118281[] = {TX(1011), ({ const Value t118282 = S37_55039; ({ const Value t118283[] = {Value(8.0), Value(20.0)}; invoke(t118282, NM(115), SITE(80406), t118283, uint32_t(2)); }); })}; invoke(t118280, NM(920), SITE(80407), t118281, uint32_t(2)); }); })});
(void)({ const Value t118284 = S37_55039; ({ const Value t118285[] = {TX(986), Value((-28.0)), a2_55040}; invoke(t118284, NM(900), SITE(80408), t118285, uint32_t(3)); }); });
}
}
(void)({ const double t118286 = 0.0; set(a2_55040, NM(458), Value(t118286), SITE(80409)); t118286; });
(void)({ const Value t118287 = TX(61); set(a2_55040, NM(113), t118287, SITE(80410)); t118287; });
(void)(co_await Each{({ const Value t118288 = a2_55040; ({ const Value t118289[] = {TX(730), Value(3.0)}; invoke(t118288, NM(920), SITE(80411), t118289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118290 = a2_55040; invoke(t118290, NM(922), SITE(80412), nullptr, uint32_t(0)); })});
(void)({ const bool t118291 = true; set(b_55041, NM(926), Value(t118291), SITE(80413)); t118291; });
co_return undefined;
}
Value w8488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36149
static Sleeper g8553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55236 = c[0]; 
Value c2_55237 = listed({({ const Value t119756 = S37_55236; ({ const Value t119757[] = {TX(546), Value((num(get(S37_55236, NM(7), SITE(81446))) - 2.0)), get(S37_55236, NM(108), SITE(81447))}; invoke(t119756, NM(925), SITE(81448), t119757, uint32_t(3)); }); }), ({ const Value t119758 = S37_55236; ({ const Value t119759[] = {TX(546), add(get(S37_55236, NM(7), SITE(81449)), Value(2.0)), get(S37_55236, NM(108), SITE(81450))}; invoke(t119758, NM(925), SITE(81451), t119759, uint32_t(3)); }); })}); Value a2_55238 = ({ const Value t119760 = S37_55236; ({ const Value t119761[] = {TX(679), TX(12)}; invoke(t119760, NM(918), SITE(81452), t119761, uint32_t(2)); }); }); Value b_55239 = ({ const Value t119762 = S37_55236; ({ const Value t119763[] = {TX(679), TX(12)}; invoke(t119762, NM(918), SITE(81453), t119763, uint32_t(2)); }); });
(void)({ const Value t119764 = b_55239; const Value t119766 = get(t119764, NM(7), SITE(81454)); const double t119767 = (num(t119766) - 1.0); set(t119764, NM(7), Value(t119767), SITE(81455)); t119767; });
(void)({ const Value t119768 = TX(6739); set(a2_55238, NM(57), t119768, SITE(81456)); t119768; });
(void)(co_await Each{({ const Value t119769 = S37_55236; ({ const Value t119770[] = {({ const Value t119771 = a2_55238; ({ const Value t119772[] = {Value((num(get(S37_55236, NM(7), SITE(81457))) - 0.6)), get(S37_55236, NM(108), SITE(81458))}; invoke(t119771, NM(916), SITE(81459), t119772, uint32_t(2)); }); }), ({ const Value t119773 = b_55239; ({ const Value t119774[] = {add(get(S37_55236, NM(7), SITE(81460)), Value(0.9)), get(S37_55236, NM(108), SITE(81461))}; invoke(t119773, NM(916), SITE(81462), t119774, uint32_t(2)); }); })}; invoke(t119769, NM(270), SITE(81463), t119770, uint32_t(2)); }); })});
(void)({ const double t119775 = (-1.0); set(b_55239, NM(114), Value(t119775), SITE(81464)); t119775; });
{ double i_55240 = 0.0;
for (; (i_55240 < 4.0); (i_55240 = (i_55240 + 1.0))) {
{
(void)(co_await Each{({ const Value t119777 = S37_55236; ({ const Value t119778[] = {({ const Value t119779 = a2_55238; ({ const Value t119780[] = {TX(6739), ({ const Value t119781 = S37_55236; ({ const Value t119782[] = {Value(4.0), Value(7.0)}; invoke(t119781, NM(115), SITE(81465), t119782, uint32_t(2)); }); })}; invoke(t119779, NM(920), SITE(81466), t119780, uint32_t(2)); }); }), ({ const Value t119783 = b_55239; ({ const Value t119784[] = {({ const Value t119785 = S37_55236; ({ const Value t119786[] = {TX(762), TX(941), TX(59), TX(470), TX(674)}; invoke(t119785, NM(917), SITE(81467), t119786, uint32_t(5)); }); }), ({ const Value t119787 = S37_55236; ({ const Value t119788[] = {Value(4.0), Value(7.0)}; invoke(t119787, NM(115), SITE(81468), t119788, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119783, NM(920), SITE(81469), t119784, uint32_t(3)); }); })}; invoke(t119777, NM(270), SITE(81470), t119778, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119789 = S37_55236; ({ const Value t119790[] = {Value(0.4)}; invoke(t119789, NM(221), SITE(81471), t119790, uint32_t(1)); }); }))) {
{
(void)({ const Value t119791 = S37_55236; ({ const Value t119792[] = {TX(732), Value((-20.0)), b_55239}; invoke(t119791, NM(900), SITE(81472), t119792, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119793 = S37_55236; ({ const Value t119794[] = {({ const Value t119795 = a2_55238; ({ const Value t119796[] = {TX(731), Value(2.5)}; invoke(t119795, NM(920), SITE(81473), t119796, uint32_t(2)); }); }), ({ const Value t119797 = b_55239; ({ const Value t119798[] = {TX(731), Value(2.5)}; invoke(t119797, NM(920), SITE(81474), t119798, uint32_t(2)); }); })}; invoke(t119793, NM(270), SITE(81475), t119794, uint32_t(2)); }); })});
}
}
(void)({ const Value t119799 = c2_55237; ({ const Value t119800[] = {Value(function(w8554, "", 1, {}, 2))}; invoke(t119799, NM(21), SITE(81476), t119800, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119801 = S37_55236; ({ const Value t119802[] = {({ const Value t119803 = a2_55238; ({ const Value t119804[] = {Value(1.0)}; invoke(t119803, NM(922), SITE(81477), t119804, uint32_t(1)); }); }), ({ const Value t119805 = b_55239; ({ const Value t119806[] = {Value(1.0)}; invoke(t119805, NM(922), SITE(81478), t119806, uint32_t(1)); }); })}; invoke(t119801, NM(270), SITE(81479), t119802, uint32_t(2)); }); })});
co_return undefined;
}
Value w8553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36271
static Sleeper g8567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55270 = c[0]; 
Value s2_55271 = ({ const Value t120018 = S37_55270; ({ const Value t120019[] = {TX(12), TX(9)}; invoke(t120018, NM(917), SITE(81627), t120019, uint32_t(2)); }); }); Value a2_55272 = ({ const Value t120020 = S37_55270; ({ const Value t120021[] = {TX(907), s2_55271}; invoke(t120020, NM(918), SITE(81628), t120021, uint32_t(2)); }); });
(void)({ const Value t120022 = TX(6741); set(a2_55272, NM(57), t120022, SITE(81629)); t120022; });
(void)({ const Value t120024 = ({ const Value t120023 = TX(919); set(a2_55272, NM(113), t120023, SITE(81630)); t120023; }); set(a2_55272, NM(458), t120024, SITE(81631)); t120024; });
(void)(co_await Each{({ const Value t120025 = a2_55272; ({ const Value t120026[] = {get(S37_55270, NM(7), SITE(81632)), get(S37_55270, NM(108), SITE(81633)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120025, NM(916), SITE(81634), t120026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120027 = a2_55272; ({ const Value t120028[] = {TX(919), Value(3.0)}; invoke(t120027, NM(920), SITE(81635), t120028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120029 = a2_55272; ({ const Value t120030[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-num(get(a2_55272, NM(114), SITE(81636)))))})}; invoke(t120029, NM(920), SITE(81637), t120030, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120031 = a2_55272; ({ const Value t120032[] = {Value((equal(s2_55271, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120031, NM(922), SITE(81638), t120032, uint32_t(2)); }); })});
co_return undefined;
}
Value w8567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// loop 37497
Value w8641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55512 = c[0]; Value a2_55513 = c[1]; Value t120835 = c[2]; if (t120835.undef()) t120835 = Value((-16.0)); Value dB_55514 = t120835; 
Value q2_55515 = made(SHAPE(1453), {k_55512, dB_55514, a2_55513, self});
(void)({ const Value t120836 = get(get(self, NM(871), SITE(82302)), NM(2841), SITE(82303)); ({ const Value t120837[] = {q2_55515}; invoke(t120836, NM(232), SITE(82304), t120837, uint32_t(1)); }); });
return Value(function(w8642, "", 0, {q2_55515, self}, 2));
}
// function 37743
Value w8670(const Call& c) { (void)c;     Value g_55615 = c[0]; 
return ({ const Value t121243 = get(g_55615, NM(1271), SITE(82730)); !truthy(t121243) ? t121243 : Value(!truthy(get(g_55615, NM(926), SITE(82731)))); });
}
// clear 37748
Value w8672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t121247(({ Arr* t121248 = array(1); spread(t121248, get(self, NM(2844), SITE(82735))); Value{t121248}; })); t121247.next();) { Value S37_55616 = t121247.now();
(void)({ const Value t121249 = self; ({ const Value t121250[] = {S37_55616}; invoke(t121249, NM(75), SITE(82736), t121250, uint32_t(1)); }); });
}
(void)({ const Value t121252 = ({ const Value t121251 = null; set(self, NM(419), t121251, SITE(82737)); t121251; }); set(self, NM(2847), t121252, SITE(82738)); t121252; });
(void)({ const Value t121253 = Value(array()); set(self, NM(12), t121253, SITE(82739)); t121253; });
(void)({ const Value t121254 = get(self, NM(2841), SITE(82740)); invoke(t121254, NM(178), SITE(82741), nullptr, uint32_t(0)); });
(void)({ const double t121255 = 0.0; set(get(self, NM(922), SITE(82742)), NM(54), Value(t121255), SITE(82743)); t121255; });
return undefined;
}
// jet 38938
Value w8835(const Call& c) { (void)c;     Value c2_56506 = c[0]; Value x_56507 = c[1]; Value y_56508 = c[2]; Value m3_56509 = c[3]; Value d_56510 = c[4]; Value o_56511 = c[5]; 
double k_56512 = Jmax(num(m3_56509), 0.55);
(void)({ const Value t123143 = c2_56506; invoke(t123143, NM(31), SITE(84092), nullptr, uint32_t(0)); });
(void)({ const Value t123144 = c2_56506; ({ const Value t123145[] = {x_56507, y_56508}; invoke(t123144, NM(180), SITE(84093), t123145, uint32_t(2)); }); });
(void)({ const Value t123146 = c2_56506; ({ const Value t123147[] = {Value((num(d_56510) * k_56512)), Value(k_56512)}; invoke(t123146, NM(155), SITE(84094), t123147, uint32_t(2)); }); });
(void)({ const Value t123150 = ({ const Value t123148 = o_56511; ({ const Value t123149[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t123148, NM(173), SITE(84095), t123149, uint32_t(1)); }); }); set(c2_56506, NM(25), t123150, SITE(84096)); t123150; });
(void)({ const Value t123151 = c2_56506; invoke(t123151, NM(159), SITE(84097), nullptr, uint32_t(0)); });
(void)({ const Value t123152 = c2_56506; ({ const Value t123153[] = {Value(8.0), Value(0.0)}; invoke(t123152, NM(166), SITE(84098), t123153, uint32_t(2)); }); });
(void)({ const Value t123154 = c2_56506; ({ const Value t123155[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t123154, NM(212), SITE(84099), t123155, uint32_t(4)); }); });
(void)({ const Value t123156 = c2_56506; ({ const Value t123157[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t123156, NM(212), SITE(84100), t123157, uint32_t(4)); }); });
(void)({ const Value t123158 = c2_56506; ({ const Value t123159[] = {Value((-3.6)), Value((-0.8))}; invoke(t123158, NM(165), SITE(84101), t123159, uint32_t(2)); }); });
(void)({ const Value t123160 = c2_56506; ({ const Value t123161[] = {Value((-5.9)), Value((-3.1))}; invoke(t123160, NM(165), SITE(84102), t123161, uint32_t(2)); }); });
(void)({ const Value t123162 = c2_56506; ({ const Value t123163[] = {Value((-7.2)), Value((-3.1))}; invoke(t123162, NM(165), SITE(84103), t123163, uint32_t(2)); }); });
(void)({ const Value t123164 = c2_56506; ({ const Value t123165[] = {Value((-6.6)), Value((-0.6))}; invoke(t123164, NM(165), SITE(84104), t123165, uint32_t(2)); }); });
(void)({ const Value t123166 = c2_56506; ({ const Value t123167[] = {Value((-7.4)), Value((-0.5))}; invoke(t123166, NM(165), SITE(84105), t123167, uint32_t(2)); }); });
(void)({ const Value t123168 = c2_56506; ({ const Value t123169[] = {Value((-7.4)), Value(0.4)}; invoke(t123168, NM(165), SITE(84106), t123169, uint32_t(2)); }); });
(void)({ const Value t123170 = c2_56506; ({ const Value t123171[] = {Value((-1.0)), Value(0.9)}; invoke(t123170, NM(165), SITE(84107), t123171, uint32_t(2)); }); });
(void)({ const Value t123172 = c2_56506; ({ const Value t123173[] = {Value(2.6), Value(0.85)}; invoke(t123172, NM(165), SITE(84108), t123173, uint32_t(2)); }); });
(void)({ const Value t123174 = c2_56506; ({ const Value t123175[] = {Value(3.1), Value(0.4)}; invoke(t123174, NM(165), SITE(84109), t123175, uint32_t(2)); }); });
(void)({ const Value t123176 = c2_56506; invoke(t123176, NM(164), SITE(84110), nullptr, uint32_t(0)); });
(void)({ const Value t123177 = c2_56506; invoke(t123177, NM(161), SITE(84111), nullptr, uint32_t(0)); });
(void)({ const Value t123180 = ({ const Value t123178 = o_56511; ({ const Value t123179[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t123178, NM(173), SITE(84112), t123179, uint32_t(1)); }); }); set(c2_56506, NM(25), t123180, SITE(84113)); t123180; });
(void)({ const Value t123181 = c2_56506; invoke(t123181, NM(159), SITE(84114), nullptr, uint32_t(0)); });
(void)({ const Value t123182 = c2_56506; ({ const Value t123183[] = {Value(4.5), Value((-0.68))}; invoke(t123182, NM(166), SITE(84115), t123183, uint32_t(2)); }); });
(void)({ const Value t123184 = c2_56506; ({ const Value t123185[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t123184, NM(212), SITE(84116), t123185, uint32_t(4)); }); });
(void)({ const Value t123186 = c2_56506; invoke(t123186, NM(164), SITE(84117), nullptr, uint32_t(0)); });
(void)({ const Value t123187 = c2_56506; invoke(t123187, NM(161), SITE(84118), nullptr, uint32_t(0)); });
(void)({ const Value t123188 = c2_56506; invoke(t123188, NM(159), SITE(84119), nullptr, uint32_t(0)); });
(void)({ const Value t123189 = c2_56506; ({ const Value t123190[] = {Value(1.4), Value(0.1)}; invoke(t123189, NM(166), SITE(84120), t123190, uint32_t(2)); }); });
(void)({ const Value t123191 = c2_56506; ({ const Value t123192[] = {Value((-3.6)), Value(0.28)}; invoke(t123191, NM(165), SITE(84121), t123192, uint32_t(2)); }); });
(void)({ const Value t123193 = c2_56506; ({ const Value t123194[] = {Value((-3.8)), Value(0.1)}; invoke(t123193, NM(165), SITE(84122), t123194, uint32_t(2)); }); });
(void)({ const Value t123195 = c2_56506; invoke(t123195, NM(164), SITE(84123), nullptr, uint32_t(0)); });
(void)({ const Value t123196 = c2_56506; invoke(t123196, NM(161), SITE(84124), nullptr, uint32_t(0)); });
(void)({ const Value t123197 = c2_56506; invoke(t123197, NM(38), SITE(84125), nullptr, uint32_t(0)); });
return undefined;
}
// function 41685
Value w8937(const Call& c) { (void)c;     Value q2_56996 = c[0]; 
return ({ const Value t124105 = ({ const Value t124103 = q2_56996; ({ const Value t124104[] = {TX(1)}; invoke(t124103, NM(20), SITE(84755), t124104, uint32_t(1)); }); }); ({ const Value t124106[] = {global(NM(1041), SITE(84756))}; invoke(t124105, NM(16), SITE(84757), t124106, uint32_t(1)); }); });
}
// clamp 46138
Value w9043(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1486;
}
// look 46283
Value w9108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57265 = c[0]; Value t124653 = c[1]; if (t124653.undef()) t124653 = Value(1.0); Value side7_57266 = t124653; 
Value n3_57267 = ({ const Value t124654[] = {Value((num(s2_57265) / G.STEP5_1339))}; call(G.floor4_1342, undefined, t124654, uint32_t(1)); }); double k_57268 = ({ double t124655 = (num(n3_57267) * 2.0); (t124655 + (less(side7_57266, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t124656 = self; ({ const Value t124657[] = {get(self, NM(171), SITE(85081)), Value(k_57268), Value(function(w9109, "", 0, {n3_57267, side7_57266, self}, 2)), Value(1500.0)}; invoke(t124656, NM(635), SITE(85082), t124657, uint32_t(4)); }); });
}
// wo 46731
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value x_57732 = c[0]; Value y_57733 = c[1]; 
return ({ const Value t125492[] = {G.G6_1369, x_57732, y_57733}; call(G.read2_1375, undefined, t125492, uint32_t(3)); });
}
// cb 46975
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57838 = c[0]; Value seed2_57839 = c[1]; Value r_57840 = c[2]; Value p_57841 = c[3]; 
Value l_57842 = Value(array()); double foot8_57843 = 0.115; Value age2_57844 = ({ const Value t125663 = ({ Value t125661; t125661 = ({ const Value t125662 = p_57841; if (t125662.none()) goto L125660; get(t125662, NM(1134), SITE(85415)); }); L125660: t125661; }); !t125663.none() ? t125663 : Value(1.0); }); double x_57845 = (num(W8_57838) * num(({ const Value t125664[] = {Value(0.56), Value(0.64)}; call(r_57840, undefined, t125664, uint32_t(2)); }))); Value k_57846 = (less(age2_57844, Value(0.5), 0) ? ({ const Value t125665[] = {Value(0.7), Value(0.8)}; call(r_57840, undefined, t125665, uint32_t(2)); }) : Value(0.87)); double wa_57847 = ({ double t125667 = (num(W8_57838) * 0.22); Jmin(t125667, num(({ const Value t125666[] = {Value(0.2), Value(0.28)}; call(r_57840, undefined, t125666, uint32_t(2)); }))); });
(void)({ const Value t125668[] = {l_57842, r_57840, Value((x_57845 - (wa_57847 * num(({ const Value t125669[] = {Value(1.5), Value(2.1)}; call(r_57840, undefined, t125669, uint32_t(2)); }))))), Value((x_57845 + (wa_57847 * num(({ const Value t125670[] = {Value(1.7), Value(2.3)}; call(r_57840, undefined, t125670, uint32_t(2)); }))))), Value(foot8_57843), ({ const Value t125671[] = {Value(0.05), Value(0.085)}; call(r_57840, undefined, t125671, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1386, undefined, t125668, uint32_t(7)); });
(void)({ double t125673 = (num(k_57846) - foot8_57843); double t125674 = (3.0 + double(i32((num(call(r_57840, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t125675 = ({ const Value t125672[] = {Value((-0.1)), Value(0.0)}; call(r_57840, undefined, t125672, uint32_t(2)); }); f1706(l_57842, r_57840, x_57845, foot8_57843, Value(t125673), wa_57847, t125674, t125675, W8_57838, (less(age2_57844, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_57848 = 0.0; double n3_57849 = (2.0 + double(i32((num(call(r_57840, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_57848 < n3_57849); (i_57848 = (i_57848 + 1.0))) {
{
double u_57850 = (num(({ double t125678 = i_57848; add(Value(t125678), ({ const Value t125677[] = {Value(0.2), Value(0.8)}; call(r_57840, undefined, t125677, uint32_t(2)); })); })) / n3_57849);
(void)({ double t125685 = ({ double t125682 = ({ double t125680 = (num(k_57846) - foot8_57843); (t125680 * num(({ const Value t125679[] = {Value(0.62), Value(0.16), Value(u_57850)}; call(G.mix3_221, undefined, t125679, uint32_t(3)); }))); }); (t125682 * num(({ const Value t125681[] = {Value(0.8), Value(1.15)}; call(r_57840, undefined, t125681, uint32_t(2)); }))); }); double t125686 = (wa_57847 * num(({ const Value t125683[] = {Value(0.42), Value(0.22), Value(u_57850)}; call(G.mix3_221, undefined, t125683, uint32_t(3)); }))); f1705(l_57842, r_57840, Value((x_57845 + (wa_57847 * (1.05 + (1.15 * u_57850))))), Value(foot8_57843), Value(t125685), t125686, Value(1.9), ({ const Value t125684[] = {Value((-0.2)), Value(0.0)}; call(r_57840, undefined, t125684, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_57842, made(SHAPE(1523), {Value(3.0), Value(7.0), Value(foot8_57843), Value(1.0), Value(function(w9211, "calm", 2, {}, 2))}), made(SHAPE(1524), {Value(foot8_57843), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_57845), Value(wa_57847), k_57846})});
}
// low9 48791
Value w9313(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G16_58550 = num(c.fn->held_()[0]);  Value j_58554 = c[0]; 
Value v_58555 = ({ const Value t127147 = get(self, NM(2893), SITE(86363)); ({ const Value t127148[] = {j_58554}; invoke(t127147, NM(176), SITE(86364), t127148, uint32_t(1)); }); });
if (({ Value t127149 = v_58555; equal(t127149, ({ 0.0; undefined; })); })) {
{
(void)(v_58555 = Value(1000000000.0));
{ double q2_58556 = (-3000.0);
for (; (q2_58556 <= 3000.0); (void)(q2_58556 = (q2_58556 + 150.0))) {
(void)(v_58555 = Value(({ Value t127154 = v_58555; Jmin(num(t127154), num(({ const Value t127151 = get(self, NM(119), SITE(86365)); ({ const Value t127152[] = {Value(({ double t127153 = (num(j_58554) * G16_58550); (t127153 + q2_58556); }))}; invoke(t127151, NM(40), SITE(86366), t127152, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2893), SITE(86367)), NM(177), SITE(86368)), Value(300.0), 1)) {
(void)({ const Value t127155 = get(self, NM(2893), SITE(86369)); invoke(t127155, NM(178), SITE(86370), nullptr, uint32_t(0)); });
}
(void)({ const Value t127156 = get(self, NM(2893), SITE(86371)); ({ const Value t127157[] = {j_58554, v_58555}; invoke(t127156, NM(179), SITE(86372), t127157, uint32_t(2)); }); });
}
}
return v_58555;
}
// function 51682
Value w9551(const Call& c) { (void)c;     Value p3_60272 = c[0]; 
return ({ const Value t131355 = p3_60272; ({ const Value t131356[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7057), Value(0.0)}; invoke(t131355, NM(216), SITE(89711), t131356, uint32_t(6)); }); });
}
// function 51879
Value w9595(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60381 = c.fn->held_()[0]; const Value r_60378 = c.fn->held_()[1];  Value p2_60382 = c[0]; 
if (equal(n3_60381, Value(0.0))) {
(void)({ const Value t131665 = p2_60382; ({ const Value t131666[] = {({ const Value t131667[] = {r_60378}; call(G.hex2_1565, undefined, t131667, uint32_t(1)); }), TX(1661), G.INK4_1558, Value(0.003)}; invoke(t131665, NM(221), SITE(89883), t131666, uint32_t(4)); }); });
}
if (equal(n3_60381, Value(1.0))) {
{
(void)({ const Value t131668 = p2_60382; ({ const Value t131669[] = {Value(0.0), Value(0.0), r_60378, TX(1635), G.INK4_1558, Value(0.003)}; invoke(t131668, NM(112), SITE(89884), t131669, uint32_t(6)); }); });
(void)({ const Value t131670 = p2_60382; ({ const Value t131671[] = {({ const Value t131672[] = {Value((num(r_60378) * 0.48))}; call(G.hex2_1565, undefined, t131672, uint32_t(1)); }), TX(4342), Value(0.0)}; invoke(t131670, NM(221), SITE(89885), t131671, uint32_t(3)); }); });
}
}
if (equal(n3_60381, Value(2.0))) {
{
(void)({ const Value t131673 = p2_60382; ({ const Value t131674[] = {Value(0.0), Value(0.0), r_60378, TX(1660), G.INK4_1558, Value(0.003)}; invoke(t131673, NM(112), SITE(89886), t131674, uint32_t(6)); }); });
(void)({ const Value t131675 = p2_60382; ({ const Value t131676[] = {listed({listed({Value(((-num(r_60378)) * 0.7)), Value(((-num(r_60378)) * 0.3))}), listed({Value((num(r_60378) * 0.7)), Value((num(r_60378) * 0.3))})}), TX(4345), Value((num(r_60378) * 0.34))}; invoke(t131675, NM(183), SITE(89887), t131676, uint32_t(3)); }); });
}
}
if (equal(n3_60381, Value(3.0))) {
{
(void)({ const Value t131677 = p2_60382; ({ const Value t131678[] = {Value(0.0), Value(0.0), Value((num(r_60378) * 0.6)), TX(4343), G.INK4_1558, Value(0.003)}; invoke(t131677, NM(112), SITE(89888), t131678, uint32_t(6)); }); });
for (Walk t131679(listed({Value((-1.0)), Value(1.0)})); t131679.next();) { Value d_60383 = t131679.now();
(void)({ const Value t131680 = p2_60382; ({ const Value t131681[] = {Value(((num(d_60383) * num(r_60378)) * 1.12)), Value((num(r_60378) * 0.3)), Value((num(r_60378) * 0.7)), Value((num(r_60378) * 0.45)), TX(4344), G.INK4_1558, Value(0.003)}; invoke(t131680, NM(216), SITE(89889), t131681, uint32_t(7)); }); });
}
}
}
return undefined;
}
// spud 51894
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value p_60384 = c[0]; Value t131682 = c[1]; if (t131682.undef()) t131682 = Value(0.05); Value r_60385 = t131682; Value done2_60386 = c[2]; 
(void)({ const Value t131683 = p_60384; ({ const Value t131684[] = {Value(0.0), Value(0.0), Value((num(r_60385) * 1.25)), r_60385, (truthy(done2_60386) ? TX(7129) : G.SPUD_1563), G.INK4_1558, Value(0.004)}; invoke(t131683, NM(216), SITE(89890), t131684, uint32_t(7)); }); });
for (Walk t131685(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t131685.next();) { const Value t131686 = listOf(t131685.now()); Value a2_60387 = element(t131686, 0.0); Value b_60388 = element(t131686, 1.0);
(void)({ const Value t131687 = p_60384; ({ const Value t131688[] = {Value((num(a2_60387) * num(r_60385))), Value((num(b_60388) * num(r_60385))), Value((num(r_60385) * 0.1)), (truthy(done2_60386) ? TX(6270) : TX(7130)), Value(0.0)}; invoke(t131687, NM(112), SITE(89891), t131688, uint32_t(5)); }); });
}
return undefined;
}
// leaf 51898
Value w9597(const Call& c) { (void)c;     Value p_60389 = c[0]; Value h4_60390 = c[1]; 
(void)({ const Value t131689 = p_60389; ({ const Value t131690[] = {glue({TX(1715), Value((num(h4_60390) * 0.1)), TX(197), Value((num(h4_60390) * 0.5)), TX(197), Value(((-num(h4_60390)) * 0.08)), TX(197), h4_60390}), Value(0.0), TX(7131), Value(0.012)}; invoke(t131689, NM(217), SITE(89892), t131690, uint32_t(4)); }); });
for (Walk t131691(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t131691.next();) { const Value t131692 = listOf(t131691.now()); Value y_60391 = element(t131692, 0.0); Value d_60392 = element(t131692, 1.0);
(void)({ const Value t131693 = p_60389; ({ const Value t131694[] = {glue({TX(4051), Value((num(h4_60390) * num(y_60391))), TX(7132), Value(((num(d_60392) * num(h4_60390)) * 0.16)), TX(197), Value((num(h4_60390) * 0.16)), TX(197), Value(((num(d_60392) * num(h4_60390)) * 0.34)), TX(197), Value((num(h4_60390) * 0.04)), TX(7132), Value((((-num(d_60392)) * num(h4_60390)) * 0.14)), TX(197), Value(((-num(h4_60390)) * 0.16)), TX(197), Value((((-num(d_60392)) * num(h4_60390)) * 0.34)), TX(197), Value(((-num(h4_60390)) * 0.04)), TX(3689)}), TX(4348), TX(7133), Value(0.005)}; invoke(t131693, NM(217), SITE(89893), t131694, uint32_t(4)); }); });
}
return undefined;
}
// pipesOf2 52277
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60538 = c[0]; 
return ({ const Value t132004 = ({ const Value t132003 = element(G.OUT2_1580, place9_60538); !truthy(t132003) ? t132003 : ({ Value t132002 = G.STUBS_1585; element(t132002, element(element(G.OUT2_1580, place9_60538), 0.0)); }); }); truthy(t132004) ? t132004 : get(element(G.ART_1313, place9_60538), NM(1047), SITE(90071)); });
}
// path2 52897
Value w9672(const Call& c) { (void)c;     Value K_60705 = c[0]; Value R3_60706 = c[1]; Value z_60707 = c[2]; Value on13_60708 = c[3]; Value t132326 = c[4]; if (t132326.undef()) t132326 = Value(0.0); Value up6_60709 = t132326; 
const Value t132327 = K_60705; needObject(t132327); Value c2_60710 = get(t132327, NM(128), SITE(90350)); Value PX_60711 = get(t132327, NM(296), SITE(90351)); Value PY_60712 = get(t132327, NM(297), SITE(90352));
bool pen7_60713 = false;
{ double i_60714 = 0.0;
for (; ({ double t132329 = i_60714; less(Value(t132329), get(R3_60706, NM(1300), SITE(90353)), 2); }); (i_60714 = (i_60714 + 1.0))) {
{
if (truthy(({ const Value t132331 = on13_60708; !truthy(t132331) ? t132331 : Value(!truthy(({ const Value t132330[] = {Value(i_60714)}; call(on13_60708, undefined, t132330, uint32_t(1)); }))); }))) {
{
(void)(pen7_60713 = false);
continue;
}
}
Value X_60715 = ({ Value t132333 = get(R3_60706, NM(117), SITE(90354)); add(t132333, Value(({ double t132332 = i_60714; (t132332 * num(get(R3_60706, NM(1297), SITE(90355)))); }))); }); Value q2_60716 = (equal(Value(kindOf(z_60707)), TX(1754)) ? z_60707 : ({ const Value t132334[] = {Value(i_60714)}; call(z_60707, undefined, t132334, uint32_t(1)); })); Value x_60717 = ({ const Value t132335[] = {X_60715, q2_60716}; call(PX_60711, undefined, t132335, uint32_t(2)); }); Value y_60718 = ({ const Value t132336[] = {add(({ Value t132337 = get(R3_60706, NM(630), SITE(90356)); element(t132337, i_60714); }), up6_60709), q2_60716}; call(PY_60712, undefined, t132336, uint32_t(2)); });
if (pen7_60713) { (void)({ const Value t132338 = c2_60710; ({ const Value t132339[] = {x_60717, y_60718}; invoke(t132338, NM(165), SITE(90357), t132339, uint32_t(2)); }); });
 } else { (void)({ const Value t132340 = c2_60710; ({ const Value t132341[] = {x_60717, y_60718}; invoke(t132340, NM(166), SITE(90358), t132341, uint32_t(2)); }); });
 }
(void)(pen7_60713 = true);
}
} }
return undefined;
}
// arm3 54773
Value f9770(double x_61230, double y_61231, double a2_61232, double len2_61233, double w_61234, double deep4_61235, Value m3_61228, Value s2_61227) { Globals& G = *now_; 
double x12_61236 = (x_61230 + (std::sin(a2_61232) * len2_61233)); double y12_61237 = (y_61231 + (std::cos(a2_61232) * len2_61233)); double u_61238 = (std::cos(a2_61232) * w_61234); double v_61239 = ((-std::sin(a2_61232)) * w_61234);
(void)({ const Value t133318 = m3_61228; ({ const Value t133319[] = {listed({listed({Value((x_61230 - u_61238)), Value((y_61231 - v_61239))}), listed({Value((x12_61236 - (u_61238 * 0.8))), Value((y12_61237 - (v_61239 * 0.8)))}), listed({Value((x12_61236 + (u_61238 * 0.8))), Value((y12_61237 + (v_61239 * 0.8)))}), listed({Value((x_61230 + u_61238)), Value((y_61231 + v_61239))})})}; invoke(t133318, NM(2), SITE(90970), t133319, uint32_t(1)); }); });
if (!truthy(deep4_61235)) {
{
(void)({ const Value t133320 = m3_61228; ({ const Value t133321[] = {({ const Value t133322[] = {Value(x12_61236), Value((y12_61237 + 0.03)), Value(0.1), add(s2_61227, lengthOf(m3_61228, SITE(90971)))}; call(G.spiky_1720, undefined, t133322, uint32_t(4)); })}; invoke(t133320, NM(2), SITE(90972), t133321, uint32_t(1)); }); });
return undefined;
}
}
double n3_61240 = (2.0 + (less(({ const Value t133323[] = {s2_61227, add(Value(40.0), lengthOf(m3_61228, SITE(90973)))}; call(G.hash_224, undefined, t133323, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_61241 = 0.0;
for (; (i_61241 < n3_61240); (i_61241 = (i_61241 + 1.0))) {
(void)({ double t133328 = ((a2_61232 * 0.4) + ({ double t133326 = (i_61241 - ((n3_61240 - 1.0) / 2.0)); (t133326 * (0.75 + (0.4 * num(({ const Value t133325[] = {s2_61227, add(Value(50.0), lengthOf(m3_61228, SITE(90974)))}; call(G.hash_224, undefined, t133325, uint32_t(2)); }))))); })); f9770(x12_61236, (y12_61237 - 0.02), t133328, (len2_61233 * (0.55 + (0.25 * num(({ const Value t133327[] = {s2_61227, add(Value(60.0), lengthOf(m3_61228, SITE(90975)))}; call(G.hash_224, undefined, t133327, uint32_t(2)); }))))), (w_61234 * 0.75), (deep4_61235 - 1.0), m3_61228, s2_61227); });
} }
return undefined;
}
// over5 60137
Value w9878(const Call& c) { (void)c;     Value first3_61966 = c[0]; 
return Value(function(w9879, "", 9, {first3_61966}, 2));
}
// snow 60478
Value w9918(const Call& c) { (void)c;     Value e_62154 = c[0]; 
return Value((less(get(e_62154, NM(332), SITE(92454)), Value(0.5), 1) && less(get(e_62154, NM(203), SITE(92455)), Value(0.6), 0)));
}
// function 60872
Value w9981(const Call& c) { (void)c;   const double y_62412 = num(c.fn->held_()[0]); const Value k_62413 = c.fn->held_()[1];  Value q2_62416 = c[0]; Value e_62417 = c[1]; 
return Value((less(Value(y_62412), element(q2_62416, 0.0), 3) && less(Value(y_62412), element(element(k_62413, add(e_62417, Value(1.0))), 0.0), 2)));
}
// vultures 63347
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K_63498 = c[0]; Value q2_63499 = c[1]; Value T4_63500 = c[2]; 
Value P14_63501 = ({ const Value t139036[] = {K_63498, q2_63499, T4_63500}; call(G.straight_1926, undefined, t139036, uint32_t(3)); });
(void)({ const Value t139037 = P14_63501; ({ const Value t139038[] = {({ const Value t139039 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t139040[] = {Value(function(w10203, "", 1, {}, 2))}; invoke(t139039, NM(16), SITE(94466), t139040, uint32_t(1)); }); }), ({ const Value t139041 = T4_63500; ({ const Value t139042[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t139041, NM(161), SITE(94467), t139042, uint32_t(1)); }); }), Value(1.3)}; invoke(t139037, NM(246), SITE(94468), t139038, uint32_t(3)); }); });
(void)({ const Value t139043 = P14_63501; ({ const Value t139044[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t139045 = T4_63500; ({ const Value t139046[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t139045, NM(161), SITE(94469), t139046, uint32_t(1)); }); })}; invoke(t139043, NM(245), SITE(94470), t139044, uint32_t(2)); }); });
bool near__63502 = ((std::fabs(({ Value t139047 = get(q2_63499, NM(77), SITE(94471)); (num(t139047) - num(get(K_63498, NM(77), SITE(94472)))); })) < 45.0) && less(get(K_63498, NM(167), SITE(94473)), Value(9.0), 1)); double n3_63503 = (3.0 + double(i32((num(({ const Value t139048 = T4_63500; ({ const Value t139049[] = {Value(1.0)}; invoke(t139048, NM(126), SITE(94474), t139049, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_63505 = 0.0;
for (; (j_63505 < n3_63503); (j_63505 = (j_63505 + 1.0))) {
{
double a2_63506 = ({ double t139053 = ((-2.2) + (j_63505 * 1.5)); (t139053 + (0.6 * num(({ const Value t139051 = T4_63500; ({ const Value t139052[] = {Value((10.0 + j_63505))}; invoke(t139051, NM(126), SITE(94475), t139052, uint32_t(1)); }); })))); }); double fly3_63507 = (near__63502 ? 1.0 : 0.0);
if (truthy(fly3_63507)) {
{
double u_63508 = Jmod(({ double t139054 = (num(get(K_63498, NM(123), SITE(94476))) * 0.5); (t139054 + (j_63505 * 0.3)); }), 1.0);
(void)({ const Value t139055 = get(K_63498, NM(128), SITE(94477)); invoke(t139055, NM(159), SITE(94478), nullptr, uint32_t(0)); });
(void)({ const Value t139056 = K_63498; ({ const Value t139057[] = {get(K_63498, NM(128), SITE(94479)), ({ const Value t139058 = P14_63501; ({ const Value t139059[] = {Value((a2_63506 * 1.6))}; invoke(t139058, NM(83), SITE(94480), t139059, uint32_t(1)); }); }), ({ const Value t139060 = P14_63501; ({ const Value t139061[] = {Value(((2.2 + j_63505) + (2.0 * u_63508)))}; invoke(t139060, NM(241), SITE(94481), t139061, uint32_t(1)); }); }), Value((0.95 * num(get(T4_63500, NM(235), SITE(94482))))), Value(({ double t139062 = (num(get(K_63498, NM(123), SITE(94483))) * 15.0); (t139062 + j_63505); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t139056, NM(1481), SITE(94484), t139057, uint32_t(8)); }); });
(void)({ Value t139066 = get(K_63498, NM(128), SITE(94486)); ({ const Value t139065 = ({ const Value t139063 = K_63498; ({ const Value t139064[] = {G.BLACK8_1884, Value(0.9)}; invoke(t139063, NM(233), SITE(94485), t139064, uint32_t(2)); }); }); set(t139066, NM(158), t139065, SITE(94487)); t139065; }); });
(void)({ Value t139068 = get(K_63498, NM(128), SITE(94489)); ({ const double t139067 = Jmax(1.6, (0.16 * num(get(T4_63500, NM(235), SITE(94488))))); set(t139068, NM(162), Value(t139067), SITE(94490)); t139067; }); });
(void)({ const Value t139069 = get(K_63498, NM(128), SITE(94491)); invoke(t139069, NM(163), SITE(94492), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t139070 = K_63498; ({ const Value t139071[] = {TX(882), add(get(q2_63499, NM(77), SITE(94493)), Value(a2_63506)), Value((num(get(q2_63499, NM(108), SITE(94494))) - 0.5)), made(SHAPE(1622), {Value((truthy(double(i32(j_63505) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t139072 = (num(get(K_63498, NM(123), SITE(94495))) * 1.2); (t139072 + (j_63505 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7472), ({ const Value t139073 = K_63498; ({ const Value t139074[] = {({ const Value t139075 = get(K_63498, NM(171), SITE(94496)); ({ const Value t139076[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t139075, NM(267), SITE(94497), t139076, uint32_t(1)); }); })}; invoke(t139073, NM(233), SITE(94498), t139074, uint32_t(1)); }); })})}; invoke(t139070, NM(944), SITE(94499), t139071, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cutColor 63758
Value w10234(const Call& c) { (void)c;     Value col_63700 = c[0]; 
Value q2_63701 = ({ const Value t139620 = col_63700; ({ const Value t139621[] = {regex(TX(7502), "g")}; invoke(t139620, NM(1043), SITE(94865), t139621, uint32_t(1)); }); });
return ({ const Value t139624 = q2_63701; !truthy(t139624) ? t139624 : Value((({ double t139623 = ({ double t139622 = num(element(q2_63701, 0.0)); (t139622 + num(element(q2_63701, 1.0))); }); (t139623 + num(element(q2_63701, 2.0))); }) > 330.0)); });
}
// regions5 64725
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value old3_64048 = c[0]; Value plain11_64049 = c[1]; 
const Value t140187 = old3_64048; needObject(t140187); Value basin2_64050 = get(t140187, NM(2986), SITE(95172)); Value mojave_64051 = get(t140187, NM(2987), SITE(95173)); Value buttes2_64052 = get(t140187, NM(1512), SITE(95174)); Value town2_64053 = get(t140187, NM(99), SITE(95175)); Value wild3_64054 = get(mojave_64051, NM(1131), SITE(95176)); Value water5_64055 = made(SHAPE(1632), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_64056 = Value(function(w10327, "only2", 1, {}, 2));
return made(SHAPE(1633), {({ Obj* t140188 = object(36); copyInto(t140188, basin2_64050); t140188->put(NM(64), TX(7510)); t140188->put(NM(422), Value(1284.0)); t140188->put(NM(70), Value(14000.0)); t140188->put(NM(474), Value(1.4)); t140188->put(NM(397), listed({Value(1300.0), Value(2100.0)})); t140188->put(NM(475), Value(0.3)); t140188->put(NM(288), Value(3.0)); t140188->put(NM(126), listed({Value(6000.0), Value(20000.0)})); t140188->put(NM(437), Value(0.92)); t140188->put(NM(441), Value(30.0)); t140188->put(NM(273), Value(5.6)); t140188->put(NM(2944), Value(true)); t140188->put(NM(1406), Value(true)); t140188->put(NM(338), Value(false)); t140188->put(NM(1465), Value(0.0)); t140188->put(NM(537), get(G.SHAPE3_1951, NM(2988), SITE(95177))); t140188->put(NM(303), Value(2300.0)); t140188->put(NM(456), Value(3400.0)); t140188->put(NM(1345), listed({Value(124.0), Value(112.0), Value(112.0)})); t140188->put(NM(449), Value(array())); t140188->put(NM(364), listed({Value(244.0), Value(242.0), Value(236.0)})); t140188->put(NM(848), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t140188->put(NM(1407), Value(0.1)); t140188->put(NM(339), listed({Value(198.0), Value(190.0), Value(180.0)})); t140188->put(NM(197), Value(array())); t140188->put(NM(219), Value(0.02)); t140188->put(NM(86), Value(0.0)); t140188->put(NM(1354), Value(0.0)); t140188->put(NM(1404), listed({Value(190.0), Value(178.0), Value(136.0)})); t140188->put(NM(890), Value(function(w10329, "species", 1, {}, 2))); t140188->put(NM(455), listed({listed({TX(7511), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7512), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7513), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7514), Value(259.0), Value(259.0)}), listed({TX(7511), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1779), Value(1400.0), Value(2600.0)}), listed({TX(7515), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7516), Value(1700.0), Value(2700.0)})})); t140188->put(NM(1065), Value(true)); t140188->put(NM(490), listed({listed({TX(6490), Value(1.0)}), listed({TX(6493), Value(1.0)}), listed({TX(6814), Value(1.4)}), listed({TX(7517), Value(0.8)}), listed({TX(7260), Value(0.6)})})); t140188->put(NM(1131), listed({listed({TX(7518), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7519), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7520), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2000}), listed({TX(7521), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7522), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7523), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7524), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10330, "", 1, {}, 2))}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7245), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7525), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1998}), listed({TX(7526), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7492), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t140188->put(NM(1428), listed({listed({TX(196), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(7527), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7528), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7529), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1997})})); Value{t140188}; }), ({ Obj* t140189 = object(29); copyInto(t140189, mojave_64051); t140189->put(NM(64), TX(7530)); t140189->put(NM(422), Value(1180.0)); t140189->put(NM(70), Value(7000.0)); t140189->put(NM(474), Value(44.0)); t140189->put(NM(397), listed({Value(600.0), Value(980.0)})); t140189->put(NM(475), Value(6.0)); t140189->put(NM(126), listed({Value(1100.0), Value(5200.0)})); t140189->put(NM(437), Value(0.52)); t140189->put(NM(441), Value(24.0)); t140189->put(NM(273), Value(4.0)); t140189->put(NM(1065), Value(false)); t140189->put(NM(338), Value(false)); t140189->put(NM(2996), Value(true)); t140189->put(NM(537), ({ const Value t140190[] = {made(SHAPE(1634), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_64049, undefined, t140190, uint32_t(1)); })); t140189->put(NM(303), Value(1700.0)); t140189->put(NM(456), Value(2600.0)); t140189->put(NM(1345), listed({Value(150.0), Value(120.0), Value(98.0)})); t140189->put(NM(364), listed({Value(180.0), Value(152.0), Value(114.0)})); t140189->put(NM(848), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t140189->put(NM(339), listed({Value(186.0), Value(154.0), Value(124.0)})); t140189->put(NM(197), listed({listed({TX(7531), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7532), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7533), Value(0.3), Value(0.7), Value(0.05)})})); t140189->put(NM(219), Value(1.5)); t140189->put(NM(1354), Value(0.12)); t140189->put(NM(60), Value(0.5)); t140189->put(NM(890), Value(function(w10331, "species", 1, {}, 2))); t140189->put(NM(455), listed({listed({TX(7534), Value(130.0), Value(230.0)}), listed({TX(7535), Value(300.0), Value(560.0)}), listed({TX(7534), Value(160.0), Value(300.0)}), listed({TX(7536), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7535), Value(340.0), Value(620.0)}), listed({TX(7537), Value(130.0), Value(240.0)}), listed({TX(7538), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7539), Value(260.0), Value(460.0)})})); t140189->put(NM(1131), ({ Arr* t140191 = array(10); t140191->push(listed({TX(7540), Value(4.0), Value(54.0), Value(72.0)})); t140191->push(listed({TX(7541), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})); t140191->push(listed({TX(7542), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2000})); t140191->push(listed({TX(7543), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999})); t140191->push(listed({TX(7525), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1998})); t140191->push(listed({TX(1021), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001})); t140191->push(listed({TX(7544), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1997})); t140191->push(listed({TX(7545), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1997})); spread(t140191, ({ const Value t140192[] = {wild3_64054, TX(776), TX(777), TX(6725), TX(7546), TX(620), TX(1809), TX(7245), TX(7547), TX(941), TX(1812)}; call(only2_64056, undefined, t140192, uint32_t(11)); })); t140191->push(listed({TX(1296), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001})); Value{t140191}; })); t140189->put(NM(1428), listed({listed({TX(7548), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(196), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(753), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2000})})); Value{t140189}; }), ({ Obj* t140193 = object(35); copyInto(t140193, buttes2_64052); t140193->put(NM(64), TX(7549)); t140193->put(NM(499), Value(0.06)); t140193->put(NM(422), Value(1480.0)); t140193->put(NM(70), Value(5200.0)); t140193->put(NM(474), Value(60.0)); t140193->put(NM(397), listed({Value(420.0), Value(700.0)})); t140193->put(NM(475), Value(7.0)); t140193->put(NM(288), Value(7.6)); t140193->put(NM(415), Value(44.0)); t140193->put(NM(416), Value(24.0)); t140193->put(NM(126), listed({Value(280.0), Value(2200.0)})); t140193->put(NM(437), Value(0.34)); t140193->put(NM(441), Value(24.0)); t140193->put(NM(273), Value(3.2)); t140193->put(NM(1512), Value(0.0)); t140193->put(NM(1818), Value(true)); t140193->put(NM(468), Value(90.0)); t140193->put(NM(537), get(G.SHAPE3_1951, NM(2990), SITE(95178))); t140193->put(NM(303), Value(1500.0)); t140193->put(NM(456), Value(2400.0)); t140193->put(NM(1345), listed({Value(172.0), Value(104.0), Value(78.0)})); t140193->put(NM(1420), Value(true)); t140193->put(NM(1465), Value(0.1)); t140193->put(NM(364), listed({Value(184.0), Value(116.0), Value(80.0)})); t140193->put(NM(848), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t140193->put(NM(339), listed({Value(190.0), Value(104.0), Value(70.0)})); t140193->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7532), Value(0.4), Value(0.8), Value(0.08)})})); t140193->put(NM(219), Value(0.72)); t140193->put(NM(1354), Value(0.5)); t140193->put(NM(890), Value(function(w10332, "species", 1, {}, 2))); t140193->put(NM(449), listed({listed({TX(56), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(420.0)})})); t140193->put(NM(455), listed({listed({TX(7550), Value(300.0), Value(520.0)}), listed({TX(7551), Value(150.0), Value(260.0)}), listed({TX(7552), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7553), Value(330.0), Value(560.0)}), listed({TX(7554), Value(151.0), Value(168.0)}), listed({TX(7555), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7551), Value(180.0), Value(320.0)}), listed({TX(7556), Value(420.0), Value(760.0)}), listed({TX(7553), Value(330.0), Value(560.0)}), listed({TX(7550), Value(340.0), Value(600.0)})})); t140193->put(NM(1131), listed({listed({TX(7557), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7558), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7559), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7560), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2000}), listed({TX(7561), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7540), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7562), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7563), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2000}), listed({TX(7544), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1997}), listed({TX(7564), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1997}), listed({TX(620), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7565), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(759), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2000}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6725), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(7245), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7543), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999}), listed({TX(7525), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1998})})); t140193->put(NM(1428), listed({listed({TX(7566), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2000}), listed({TX(7528), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7567), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140193}; }), ({ Obj* t140194 = object(28); copyInto(t140194, town2_64053); t140194->put(NM(64), TX(7568)); t140194->put(NM(446), TX(38)); t140194->put(NM(1065), Value(false)); t140194->put(NM(574), Value(true)); t140194->put(NM(422), Value(620.0)); t140194->put(NM(437), Value(0.84)); t140194->put(NM(126), listed({Value(1600.0), Value(5000.0)})); t140194->put(NM(441), Value(5.0)); t140194->put(NM(273), Value(2.2)); t140194->put(NM(461), Value(false)); t140194->put(NM(879), TX(203)); t140194->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95179))); t140194->put(NM(457), listed({Value(500.0), Value(900.0)})); t140194->put(NM(364), listed({Value(150.0), Value(136.0), Value(118.0)})); t140194->put(NM(848), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t140194->put(NM(1407), Value(0.0)); t140194->put(NM(219), Value(0.02)); t140194->put(NM(86), Value(0.0)); t140194->put(NM(197), Value(array())); t140194->put(NM(60), Value(1.6)); t140194->put(NM(585), TX(38)); t140194->put(NM(480), Value(13.0)); t140194->put(NM(455), listed({listed({TX(7569), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7570), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6575), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7571), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7569), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7572), Value(210.0), Value(260.0), Value(1.0)})})); t140194->put(NM(890), Value(function(w10333, "species", 1, {}, 2))); t140194->put(NM(490), listed({listed({TX(6491), Value(2.0)}), listed({TX(6815), Value(1.6)}), listed({TX(6814), Value(1.0)}), listed({TX(6493), Value(0.6)})})); t140194->put(NM(1131), listed({listed({TX(4586), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7573), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7574), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7575), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7576), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7577), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7578), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6501), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7492), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)})})); t140194->put(NM(1428), listed({listed({TX(7579), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(1.6), Value(0.0), Value(0.0)})})); Value{t140194}; }), ({ Obj* t140195 = object(30); copyInto(t140195, town2_64053); t140195->put(NM(64), TX(7581)); t140195->put(NM(446), TX(1906)); t140195->put(NM(1065), Value(false)); t140195->put(NM(2158), Value(true)); t140195->put(NM(1537), Value(1800.0)); t140195->put(NM(422), Value(690.0)); t140195->put(NM(397), listed({Value(460.0), Value(620.0)})); t140195->put(NM(437), Value(0.5)); t140195->put(NM(126), listed({Value(600.0), Value(2400.0)})); t140195->put(NM(441), Value(5.0)); t140195->put(NM(273), Value(2.6)); t140195->put(NM(461), Value(false)); t140195->put(NM(879), TX(203)); t140195->put(NM(537), get(G.SHAPE3_1951, NM(389), SITE(95180))); t140195->put(NM(457), listed({Value(500.0), Value(1000.0)})); t140195->put(NM(364), listed({Value(166.0), Value(142.0), Value(112.0)})); t140195->put(NM(848), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t140195->put(NM(1407), Value(0.22)); t140195->put(NM(219), Value(0.3)); t140195->put(NM(86), Value(0.62)); t140195->put(NM(197), Value(array())); t140195->put(NM(60), Value(1.2)); t140195->put(NM(585), TX(52)); t140195->put(NM(480), Value(15.0)); t140195->put(NM(455), listed({listed({TX(7582), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7583), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2388), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7584), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7585), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7586), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7583), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7582), Value(90.0), Value(130.0), Value(1.0)})})); t140195->put(NM(890), Value(function(w10334, "species", 1, {}, 2))); t140195->put(NM(490), listed({listed({TX(6491), Value(2.0)}), listed({TX(2057), Value(2.0)}), listed({TX(6493), Value(1.0)}), listed({TX(6815), Value(0.6)}), listed({TX(6814), Value(0.8)})})); t140195->put(NM(1131), listed({listed({TX(7587), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7588), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7589), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7590), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7591), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7592), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7593), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7594), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7595), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7545), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7596), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1997})})); t140195->put(NM(1428), listed({listed({TX(776), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7579), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140195}; }), ({ Obj* t140196 = object(38); copyInto(t140196, mojave_64051); copyInto(t140196, water5_64055); t140196->put(NM(64), TX(7597)); t140196->put(NM(422), add(get(G.LEVEL4_1942, NM(1521), SITE(95181)), Value(10.0))); t140196->put(NM(70), Value(2600.0)); t140196->put(NM(474), Value(5.0)); t140196->put(NM(397), listed({Value(340.0), Value(480.0)})); t140196->put(NM(475), Value(2.6)); t140196->put(NM(288), Value(7.0)); t140196->put(NM(415), Value(55.0)); t140196->put(NM(416), Value(26.0)); t140196->put(NM(126), listed({Value(260.0), Value(1700.0)})); t140196->put(NM(437), Value(0.24)); t140196->put(NM(441), Value(13.0)); t140196->put(NM(273), Value(4.0)); t140196->put(NM(423), add(get(G.LEVEL4_1942, NM(1521), SITE(95182)), Value(6.0))); t140196->put(NM(350), Value((-0.5))); t140196->put(NM(421), made(SHAPE(1591), {get(G.LEVEL4_1942, NM(1521), SITE(95183)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t140196->put(NM(340), get(G.BANK3_1943, NM(1521), SITE(95184))); t140196->put(NM(47), Value(true)); t140196->put(NM(537), get(G.SHAPE3_1951, NM(1521), SITE(95185))); t140196->put(NM(1345), listed({Value(146.0), Value(98.0), Value(78.0)})); t140196->put(NM(303), Value(900.0)); t140196->put(NM(456), Value(1700.0)); t140196->put(NM(1465), Value(0.0)); t140196->put(NM(468), Value(90.0)); t140196->put(NM(364), listed({Value(172.0), Value(128.0), Value(96.0)})); t140196->put(NM(848), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t140196->put(NM(1407), Value(0.2)); t140196->put(NM(339), listed({Value(152.0), Value(98.0), Value(76.0)})); t140196->put(NM(219), Value(0.34)); t140196->put(NM(86), Value(0.0)); t140196->put(NM(197), listed({listed({TX(7531), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140196->put(NM(890), Value(function(w10335, "species", 1, {}, 2))); t140196->put(NM(455), listed({listed({TX(7598), Value(260.0), Value(300.0)}), listed({TX(7599), Value(160.0), Value(235.0)}), listed({TX(7600), Value(130.0), Value(170.0)}), listed({TX(7601), Value(108.0), Value(126.0)}), listed({TX(7602), Value(152.0), Value(210.0)}), listed({TX(7603), Value(108.0), Value(124.0)}), listed({TX(7599), Value(160.0), Value(252.0)}), listed({TX(7600), Value(130.0), Value(170.0)})})); t140196->put(NM(490), listed({listed({TX(6490), Value(2.4)}), listed({TX(7260), Value(1.6)}), listed({TX(7546), Value(1.4)}), listed({TX(6815), Value(0.6)})})); t140196->put(NM(1131), listed({listed({TX(7604), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7605), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(2093), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7606), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(770), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7544), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7245), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001}), listed({TX(7607), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10336, "", 1, {}, 2))}), listed({TX(7543), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1999}), listed({TX(7492), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t140196->put(NM(1428), listed({listed({TX(7608), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(196), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1998})})); Value{t140196}; }), ({ Obj* t140197 = object(46); copyInto(t140197, basin2_64050); t140197->put(NM(64), TX(7609)); t140197->put(NM(499), Value(0.15)); t140197->put(NM(478), Value(false)); t140197->put(NM(464), Value(true)); t140197->put(NM(422), Value(2360.0)); t140197->put(NM(70), Value(4200.0)); t140197->put(NM(474), Value(46.0)); t140197->put(NM(397), listed({Value(360.0), Value(540.0)})); t140197->put(NM(475), Value(7.0)); t140197->put(NM(288), Value(7.4)); t140197->put(NM(415), Value(44.0)); t140197->put(NM(416), Value(24.0)); t140197->put(NM(126), listed({Value(220.0), Value(1700.0)})); t140197->put(NM(437), Value(0.3)); t140197->put(NM(441), Value(22.0)); t140197->put(NM(273), Value(4.0)); t140197->put(NM(350), Value(0.1)); t140197->put(NM(468), Value(90.0)); t140197->put(NM(537), get(G.SHAPE3_1951, NM(2997), SITE(95186))); t140197->put(NM(303), Value(1500.0)); t140197->put(NM(456), Value(2400.0)); t140197->put(NM(1345), listed({Value(112.0), Value(118.0), Value(92.0)})); t140197->put(NM(1465), Value(0.4)); t140197->put(NM(1420), Value(true)); t140197->put(NM(423), Value(1200.0)); t140197->put(NM(585), TX(7508)); t140197->put(NM(879), TX(1756)); t140197->put(NM(1405), Value(false)); t140197->put(NM(652), listed({Value(2000.0), Value(3050.0), ({ const Value t140198[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1944, undefined, t140198, uint32_t(2)); })})); t140197->put(NM(364), ({ const Value t140199[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1944, undefined, t140199, uint32_t(2)); })); t140197->put(NM(848), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t140197->put(NM(1407), Value(0.2)); t140197->put(NM(339), listed({Value(150.0), Value(132.0), Value(116.0)})); t140197->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.1)})})); t140197->put(NM(219), Value(0.74)); t140197->put(NM(86), Value(0.01)); t140197->put(NM(1354), Value(0.24)); t140197->put(NM(1404), listed({Value(156.0), Value(158.0), Value(92.0)})); t140197->put(NM(1419), Value(3000.0)); t140197->put(NM(890), Value(function(w10337, "species", 3, {}, 2))); t140197->put(NM(455), listed({listed({TX(7610), Value(151.0), Value(164.0)}), listed({TX(7611), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7612), Value(300.0), Value(460.0)}), listed({TX(7613), Value(151.0), Value(164.0)}), listed({TX(7614), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7615), Value(151.0), Value(170.0)}), listed({TX(7610), Value(151.0), Value(164.0)}), listed({TX(7616), Value(420.0), Value(760.0)})})); t140197->put(NM(490), listed({listed({TX(7617), Value(2.4)}), listed({TX(7260), Value(1.8)}), listed({TX(6493), Value(1.4)}), listed({TX(2057), Value(2.0)})})); t140197->put(NM(449), listed({listed({TX(56), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t140197->put(NM(1131), listed({listed({TX(7618), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7619), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7620), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2001}), listed({TX(7621), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2003}), listed({TX(7622), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7623), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2002}), listed({TX(7624), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2002}), listed({TX(7625), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2004}), listed({TX(7626), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7543), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1999}), listed({TX(759), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(7627), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7628), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7561), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})})); t140197->put(NM(1428), listed({listed({TX(753), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2000}), listed({TX(7629), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1997}), listed({TX(7567), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140197}; }), ({ Obj* t140200 = object(47); copyInto(t140200, basin2_64050); copyInto(t140200, water5_64055); t140200->put(NM(64), TX(7630)); t140200->put(NM(499), Value(1.01)); t140200->put(NM(478), Value(false)); t140200->put(NM(464), Value(false)); t140200->put(NM(422), add(get(G.LEVEL4_1942, NM(1527), SITE(95187)), Value(9.0))); t140200->put(NM(70), Value(2600.0)); t140200->put(NM(474), Value(5.0)); t140200->put(NM(397), listed({Value(340.0), Value(470.0)})); t140200->put(NM(475), Value(2.6)); t140200->put(NM(288), Value(6.0)); t140200->put(NM(415), Value(55.0)); t140200->put(NM(416), Value(26.0)); t140200->put(NM(126), listed({Value(240.0), Value(1600.0)})); t140200->put(NM(437), Value(0.24)); t140200->put(NM(441), Value(14.0)); t140200->put(NM(273), Value(3.0)); t140200->put(NM(423), add(get(G.LEVEL4_1942, NM(1527), SITE(95188)), Value(5.0))); t140200->put(NM(350), Value(0.1)); t140200->put(NM(468), Value(80.0)); t140200->put(NM(421), made(SHAPE(1591), {get(G.LEVEL4_1942, NM(1527), SITE(95189)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t140200->put(NM(340), get(G.BANK3_1943, NM(1527), SITE(95190))); t140200->put(NM(2998), Value(true)); t140200->put(NM(537), get(G.SHAPE3_1951, NM(1527), SITE(95191))); t140200->put(NM(1345), listed({Value(122.0), Value(122.0), Value(116.0)})); t140200->put(NM(303), Value(900.0)); t140200->put(NM(456), Value(1700.0)); t140200->put(NM(1465), Value(0.1)); t140200->put(NM(585), TX(7508)); t140200->put(NM(1405), Value(false)); t140200->put(NM(879), TX(1756)); t140200->put(NM(364), listed({Value(128.0), Value(118.0), Value(86.0)})); t140200->put(NM(848), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t140200->put(NM(1407), Value(0.16)); t140200->put(NM(339), listed({Value(168.0), Value(162.0), Value(152.0)})); t140200->put(NM(652), listed({add(get(G.LEVEL4_1942, NM(1527), SITE(95192)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t140200->put(NM(219), Value(0.52)); t140200->put(NM(86), Value(0.05)); t140200->put(NM(197), Value(array())); t140200->put(NM(1404), listed({Value(150.0), Value(148.0), Value(92.0)})); t140200->put(NM(1419), Value(2700.0)); t140200->put(NM(890), Value(function(w10338, "species", 1, {}, 2))); t140200->put(NM(455), listed({listed({TX(7631), Value(500.0), Value(900.0)}), listed({TX(7632), Value(175.0), Value(250.0)}), listed({TX(7633), Value(151.0), Value(170.0)}), listed({TX(7634), Value(160.0), Value(250.0)}), listed({TX(7635), Value(500.0), Value(900.0)}), listed({TX(7632), Value(170.0), Value(252.0)}), listed({TX(7636), Value(500.0), Value(900.0)}), listed({TX(7631), Value(500.0), Value(900.0)}), listed({TX(7616), Value(700.0), Value(1200.0)})})); t140200->put(NM(490), listed({listed({TX(6490), Value(1.6)}), listed({TX(7617), Value(1.8)}), listed({TX(7260), Value(1.2)}), listed({TX(6493), Value(1.4)}), listed({TX(2057), Value(1.4)})})); t140200->put(NM(1131), listed({listed({TX(7637), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7638), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(1102), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7639), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(7540), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7640), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2002}), listed({TX(7623), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2002}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7245), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7619), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7605), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7607), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10339, "", 1, {}, 2))}), listed({TX(7641), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7543), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1999})})); t140200->put(NM(1428), listed({listed({TX(7575), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000}), listed({TX(753), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2000})})); Value{t140200}; }), ({ Obj* t140201 = object(32); copyInto(t140201, mojave_64051); t140201->put(NM(64), TX(7642)); t140201->put(NM(422), Value(700.0)); t140201->put(NM(70), Value(12000.0)); t140201->put(NM(474), Value(8.0)); t140201->put(NM(397), listed({Value(900.0), Value(1500.0)})); t140201->put(NM(475), Value(1.4)); t140201->put(NM(288), Value(3.4)); t140201->put(NM(126), listed({Value(3500.0), Value(12000.0)})); t140201->put(NM(437), Value(0.8)); t140201->put(NM(441), Value(24.0)); t140201->put(NM(273), Value(5.0)); t140201->put(NM(1065), Value(false)); t140201->put(NM(338), Value(true)); t140201->put(NM(1465), Value(1.0)); t140201->put(NM(537), get(G.SHAPE3_1951, NM(2999), SITE(95193))); t140201->put(NM(303), Value(1500.0)); t140201->put(NM(456), Value(2300.0)); t140201->put(NM(879), TX(1756)); t140201->put(NM(1345), listed({Value(142.0), Value(112.0), Value(94.0)})); t140201->put(NM(449), Value(array())); t140201->put(NM(364), listed({Value(192.0), Value(168.0), Value(132.0)})); t140201->put(NM(848), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t140201->put(NM(219), Value(0.26)); t140201->put(NM(86), Value(0.0)); t140201->put(NM(1354), Value(0.0)); t140201->put(NM(197), listed({listed({TX(7531), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140201->put(NM(890), Value(function(w10340, "species", 1, {}, 2))); t140201->put(NM(455), listed({listed({TX(7643), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7644), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7645), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7646), Value(420.0), Value(760.0)}), listed({TX(7643), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7647), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7648), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7516), Value(1700.0), Value(2700.0)})})); t140201->put(NM(490), listed({listed({TX(6814), Value(2.4)}), listed({TX(7517), Value(1.4)}), listed({TX(7260), Value(1.0)}), listed({TX(7546), Value(1.4)}), listed({TX(6815), Value(1.0)})})); t140201->put(NM(1131), listed({listed({TX(7649), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7650), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7529), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1997}), listed({TX(7651), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7652), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7653), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(967), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2001}), listed({TX(776), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7492), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2000}), listed({TX(7524), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10341, "", 1, {}, 2))}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6725), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(7525), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1998})})); t140201->put(NM(1428), listed({listed({TX(196), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1998}), listed({TX(7654), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1997}), listed({TX(7655), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2000})})); Value{t140201}; }), ({ Obj* t140202 = object(35); copyInto(t140202, get(old3_64048, NM(3000), SITE(95194))); t140202->put(NM(64), TX(7656)); t140202->put(NM(499), Value(0.15)); t140202->put(NM(422), Value(1420.0)); t140202->put(NM(70), Value(5000.0)); t140202->put(NM(474), Value(60.0)); t140202->put(NM(397), listed({Value(420.0), Value(680.0)})); t140202->put(NM(475), Value(7.0)); t140202->put(NM(288), Value(7.4)); t140202->put(NM(415), Value(44.0)); t140202->put(NM(416), Value(24.0)); t140202->put(NM(126), listed({Value(300.0), Value(2400.0)})); t140202->put(NM(437), Value(0.36)); t140202->put(NM(441), Value(20.0)); t140202->put(NM(273), Value(4.0)); t140202->put(NM(3001), Value(true)); t140202->put(NM(468), Value(90.0)); t140202->put(NM(537), ({ const Value t140203[] = {made(SHAPE(1634), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_64049, undefined, t140203, uint32_t(1)); })); t140202->put(NM(303), Value(1300.0)); t140202->put(NM(456), Value(2100.0)); t140202->put(NM(1345), listed({Value(148.0), Value(104.0), Value(84.0)})); t140202->put(NM(1420), Value(true)); t140202->put(NM(879), TX(1756)); t140202->put(NM(350), Value((-0.44))); t140202->put(NM(364), listed({Value(162.0), Value(120.0), Value(90.0)})); t140202->put(NM(848), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t140202->put(NM(339), listed({Value(166.0), Value(104.0), Value(78.0)})); t140202->put(NM(219), Value(0.6)); t140202->put(NM(86), Value(0.03)); t140202->put(NM(1354), Value(0.42)); t140202->put(NM(890), Value(function(w10342, "species", 1, {}, 2))); t140202->put(NM(455), listed({listed({TX(7657), Value(1810.0), Value(1900.0)}), listed({TX(7658), Value(520.0), Value(900.0)}), listed({TX(7659), Value(260.0), Value(460.0)}), listed({TX(7660), Value(151.0), Value(164.0)}), listed({TX(7661), Value(700.0), Value(1200.0)}), listed({TX(7539), Value(170.0), Value(340.0)}), listed({TX(7657), Value(1810.0), Value(1900.0)}), listed({TX(7658), Value(560.0), Value(900.0)}), listed({TX(7659), Value(280.0), Value(480.0)}), listed({TX(7662), Value(100.0), Value(180.0), Value(1.0)})})); t140202->put(NM(449), listed({listed({TX(56), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(340.0)})})); t140202->put(NM(1131), listed({listed({TX(7663), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1997}), listed({TX(7664), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7665), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7666), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(7667), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7668), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(770), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(941), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1807), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7669), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1997}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7546), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1997}), listed({TX(7492), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7670), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2000}), listed({TX(620), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2000})})); t140202->put(NM(1428), listed({listed({TX(7671), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2000}), listed({TX(7672), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7673), Value(1.0), Value(54.0), Value(60.0)})})); Value{t140202}; }), ({ Obj* t140204 = object(32); copyInto(t140204, buttes2_64052); t140204->put(NM(64), TX(7674)); t140204->put(NM(422), Value(1660.0)); t140204->put(NM(70), Value(6000.0)); t140204->put(NM(474), Value(36.0)); t140204->put(NM(397), listed({Value(480.0), Value(800.0)})); t140204->put(NM(475), Value(5.0)); t140204->put(NM(126), listed({Value(700.0), Value(3600.0)})); t140204->put(NM(437), Value(0.46)); t140204->put(NM(441), Value(25.0)); t140204->put(NM(273), Value(5.0)); t140204->put(NM(1512), Value(0.0)); t140204->put(NM(1156), Value(true)); t140204->put(NM(537), get(G.SHAPE3_1951, NM(2994), SITE(95195))); t140204->put(NM(303), Value(1700.0)); t140204->put(NM(456), Value(2700.0)); t140204->put(NM(1345), listed({Value(156.0), Value(108.0), Value(100.0)})); t140204->put(NM(1465), Value(0.1)); t140204->put(NM(364), listed({Value(186.0), Value(162.0), Value(140.0)})); t140204->put(NM(848), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t140204->put(NM(339), listed({Value(172.0), Value(128.0), Value(116.0)})); t140204->put(NM(197), listed({listed({TX(1829), Value(0.2), Value(0.5), Value(0.07)})})); t140204->put(NM(219), Value(0.16)); t140204->put(NM(1354), Value(0.0)); t140204->put(NM(86), Value(0.0)); t140204->put(NM(1404), listed({Value(176.0), Value(156.0), Value(104.0)})); t140204->put(NM(890), Value(function(w10343, "species", 1, {}, 2))); t140204->put(NM(449), listed({listed({TX(56), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t140204->put(NM(455), listed({listed({TX(7675), Value(130.0), Value(220.0)}), listed({TX(7676), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7677), Value(96.0), Value(103.0)}), listed({TX(7678), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7675), Value(150.0), Value(260.0)}), listed({TX(7679), Value(151.0), Value(166.0)}), listed({TX(7554), Value(151.0), Value(168.0)})})); t140204->put(NM(490), listed({listed({TX(7260), Value(2.0)}), listed({TX(7546), Value(1.6)}), listed({TX(7617), Value(1.4)}), listed({TX(6493), Value(1.6)})})); t140204->put(NM(1131), listed({listed({TX(7680), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7681), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2000}), listed({TX(7682), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7683), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7684), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2001}), listed({TX(476), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7457), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1997}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7565), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2000}), listed({TX(7628), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7672), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6725), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1998}), listed({TX(967), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7245), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1997})})); t140204->put(NM(1428), listed({listed({TX(7548), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7528), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2000}), listed({TX(7567), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2000})})); Value{t140204}; }), ({ Obj* t140205 = object(38); copyInto(t140205, basin2_64050); t140205->put(NM(64), TX(7685)); t140205->put(NM(478), Value(false)); t140205->put(NM(350), Value(0.1)); t140205->put(NM(422), Value(1500.0)); t140205->put(NM(70), Value(9000.0)); t140205->put(NM(474), Value(10.0)); t140205->put(NM(397), listed({Value(760.0), Value(1200.0)})); t140205->put(NM(475), Value(1.6)); t140205->put(NM(288), Value(4.0)); t140205->put(NM(126), listed({Value(1800.0), Value(8000.0)})); t140205->put(NM(437), Value(0.74)); t140205->put(NM(441), Value(18.0)); t140205->put(NM(273), Value(3.4)); t140205->put(NM(60), Value(0.6)); t140205->put(NM(1465), Value(0.8)); t140205->put(NM(3002), Value(true)); t140205->put(NM(537), get(G.SHAPE3_1951, NM(2999), SITE(95196))); t140205->put(NM(303), Value(1200.0)); t140205->put(NM(456), Value(2000.0)); t140205->put(NM(879), TX(1756)); t140205->put(NM(1405), Value(false)); t140205->put(NM(1345), listed({Value(128.0), Value(108.0), Value(94.0)})); t140205->put(NM(585), TX(1799)); t140205->put(NM(468), Value(100.0)); t140205->put(NM(364), listed({Value(146.0), Value(138.0), Value(96.0)})); t140205->put(NM(848), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t140205->put(NM(1407), Value(0.72)); t140205->put(NM(219), Value(0.22)); t140205->put(NM(86), Value(0.1)); t140205->put(NM(1354), Value(0.0)); t140205->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.05)})})); t140205->put(NM(1404), listed({Value(146.0), Value(156.0), Value(84.0)})); t140205->put(NM(890), Value(function(w10344, "species", 1, {}, 2))); t140205->put(NM(455), listed({listed({TX(7686), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7687), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7688), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7689), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7690), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7686), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7691), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7692), Value(92.0), Value(150.0), Value(1.0)})})); t140205->put(NM(490), listed({listed({TX(6493), Value(2.0)}), listed({TX(7260), Value(2.0)}), listed({TX(6492), Value(1.6)}), listed({TX(7693), Value(1.4)}), listed({TX(7289), Value(1.4)})})); t140205->put(NM(1131), listed({listed({TX(7694), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2000}), listed({TX(7695), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2004}), listed({TX(7696), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2004}), listed({TX(7697), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2000}), listed({TX(7698), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1997}), listed({TX(7699), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1997}), listed({TX(7700), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1997}), listed({TX(7701), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2001}), listed({TX(7702), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7703), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7595), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1809), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7704), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7705), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1997}), listed({TX(1805), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7706), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2001})})); t140205->put(NM(1428), listed({listed({TX(1792), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2000}), listed({TX(7707), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1997}), listed({TX(7708), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2000})})); Value{t140205}; })});
}
// volcano 66169
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value K_64536 = c[0]; Value i_64537 = c[1]; Value T4_64538 = c[2]; 
Value P14_64539 = ({ const Value t141236[] = {K_64536, T4_64538}; call(G.kit3_2039, undefined, t141236, uint32_t(2)); }); Value d_64540 = get(get(K_64536, NM(171), SITE(95766)), NM(203), SITE(95767)); double u_64541 = Jmod((num(get(K_64536, NM(123), SITE(95768))) / 46.0), 1.0); double fire4_64542 = ({ double t141240 = ({ Value t141239 = ({ const Value t141237[] = {Value(u_64541), Value(0.04), Value(0.12)}; call(G.ease_223, undefined, t141237, uint32_t(3)); }); (num(t141239) * (1.0 - num(({ const Value t141238[] = {Value(u_64541), Value(0.42), Value(0.52)}; call(G.ease_223, undefined, t141238, uint32_t(3)); })))); }); (t141240 * (0.35 + (0.65 * num(d_64540)))); });
(void)({ const Value t141241 = P14_64539; ({ const Value t141242[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t141241, NM(245), SITE(95769), t141242, uint32_t(2)); }); });
(void)({ const Value t141243 = P14_64539; ({ const Value t141244[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t141243, NM(250), SITE(95770), t141244, uint32_t(2)); }); });
for (Walk t141245(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t141245.next();) { const Value t141246 = listOf(t141245.now()); Value a2_64543 = element(t141246, 0.0); Value b_64544 = element(t141246, 1.0);
(void)({ const Value t141247 = P14_64539; ({ const Value t141248[] = {listed({listed({listed({a2_64543, b_64544}), listed({Value((num(a2_64543) - 0.6)), Value((num(b_64544) * 0.5))}), listed({Value((num(a2_64543) - 1.6)), Value(0.6)})})}), ({ const Value t141249 = K_64536; ({ const Value t141250[] = {({ const Value t141251 = K_64536; ({ const Value t141252[] = {({ const Value t141253 = K_64536; ({ const Value t141254[] = {get(get(K_64536, NM(171), SITE(95771)), NM(78), SITE(95772)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_64536, NM(171), SITE(95773)), NM(263), SITE(95774))))))}; invoke(t141253, NM(234), SITE(95775), t141254, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_64542)}; invoke(t141251, NM(234), SITE(95776), t141252, uint32_t(3)); }); }), Value(0.8)}; invoke(t141249, NM(233), SITE(95777), t141250, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_64539, NM(235), SITE(95778))))))}; invoke(t141247, NM(246), SITE(95779), t141248, uint32_t(3)); }); });
}
if ((fire4_64542 > 0.02)) {
{
{ double e_64545 = 0.0;
for (; (e_64545 < 9.0); (e_64545 = (e_64545 + 1.0))) {
{
Value v_64546 = ({ Value t141256 = get(K_64536, NM(123), SITE(95780)); f58(t141256, 0.7, e_64545, Value(9.0), undefined); });
(void)({ Value t141266 = get(K_64536, NM(128), SITE(95781)); Value t141267 = ({ const Value t141257 = P14_64539; ({ const Value t141258[] = {Value(({ double t141260 = ((num(({ const Value t141259[] = {Value(e_64545), Value(3.0)}; call(G.hash_224, undefined, t141259, uint32_t(2)); })) - 0.5) * 5.0); (t141260 * num(add(Value(1.0), v_64546))); }))}; invoke(t141257, NM(83), SITE(95782), t141258, uint32_t(1)); }); }); Value t141268 = ({ const Value t141261 = P14_64539; ({ const Value t141262[] = {Value((13.6 + (num(v_64546) * 11.0)))}; invoke(t141261, NM(241), SITE(95783), t141262, uint32_t(1)); }); }); double t141269 = ({ double t141263 = (1.5 + (2.0 * num(v_64546))); (t141263 * num(get(P14_64539, NM(235), SITE(95784)))); }); Value t141270 = ({ const Value t141264 = K_64536; ({ const Value t141265[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_64546}; invoke(t141264, NM(234), SITE(95785), t141265, uint32_t(3)); }); }); double t141271 = ((0.5 * fire4_64542) * (1.0 - num(v_64546))); f66(t141266, t141267, t141268, t141269, t141270, Value(t141271), Value(e_64545)); });
}
} }
(void)({ const Value t141272 = P14_64539; ({ const Value t141273[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_64542))}; invoke(t141272, NM(259), SITE(95786), t141273, uint32_t(5)); }); });
}
}
for (Walk t141274(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t141274.next();) { Value a2_64547 = t141274.now();
(void)({ const Value t141275[] = {P14_64539, a2_64547, Value((-0.5)), Value((9.0 + double(i32(num(a2_64547)) & i32(3.0)))), Value(double(i32(num(a2_64547)) & i32(15.0)))}; call(G.palm_1770, undefined, t141275, uint32_t(5)); });
}
(void)({ const Value t141276 = P14_64539; ({ const Value t141277[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t141276, NM(82), SITE(95787), t141277, uint32_t(5)); }); });
(void)({ const Value t141278[] = {K_64536, i_64537, Value((num(get(i_64537, NM(108), SITE(95788))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-10.0)), made(SHAPE(1284), {Value(1.0), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1639), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2045, undefined, t141278, uint32_t(4)); });
return undefined;
}
// canyonwalk 67474
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65353 = c[0]; Value q2_65354 = c[1]; Value T4_65355 = c[2]; 
(void)({ const Value t143486[] = {K_65353, q2_65354, Value(2.0), Value(7.0), made(SHAPE(1659), {TX(72), Value(2.0), TX(7501)})}; call(G.walkers_2079, undefined, t143486, uint32_t(5)); });
return undefined;
}
// bearbin 67936
Value w10614(const Call& c) { (void)c;     Value K_65630 = c[0]; Value q2_65631 = c[1]; Value T4_65632 = c[2]; 
Value P14_65633 = f126(K_65630, T4_65632, undefined);
(void)({ const Value t144179 = P14_65633; ({ const Value t144180[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t144179, NM(82), SITE(97607), t144180, uint32_t(5)); }); });
(void)({ const Value t144181 = P14_65633; ({ const Value t144182[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t144181, NM(82), SITE(97608), t144182, uint32_t(5)); }); });
(void)({ const Value t144183 = P14_65633; ({ const Value t144184[] = {TX(7833), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t144183, NM(37), SITE(97609), t144184, uint32_t(5)); }); });
(void)({ const Value t144185 = P14_65633; ({ const Value t144186[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t144185, NM(246), SITE(97610), t144186, uint32_t(3)); }); });
{ double e_65634 = 0.0;
for (; (e_65634 < 3.0); (e_65634 = (e_65634 + 1.0))) {
(void)({ const Value t144188 = P14_65633; ({ const Value t144189[] = {listed({listed({listed({Value((0.5 + (e_65634 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_65634 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t144188, NM(246), SITE(97611), t144189, uint32_t(3)); }); });
} }
return undefined;
}
// function 68445
Value w10678(const Call& c) { (void)c;   const Value n3_65968 = c.fn->held_()[0]; const Value a2_65964 = c.fn->held_()[1]; const Value d_65966 = c.fn->held_()[2]; const Value b_65965 = c.fn->held_()[3]; const Value e_65967 = c.fn->held_()[4]; const Value v_65971 = c.fn->held_()[5]; const Value r_65970 = c.fn->held_()[6]; const Value q2_65969 = c.fn->held_()[7];  Value K2_65972 = c[0]; Value P15_65973 = c[1]; 
return ({ const Value t145000 = P15_65973; ({ const Value t145001[] = {n3_65968, Value(function(w10679, "", 1, {n3_65968, a2_65964, d_65966, b_65965, e_65967, K2_65972, v_65971}, 2)), Value(Jmax(1.0, num(r_65970))), q2_65969}; invoke(t145000, NM(258), SITE(98133), t145001, uint32_t(4)); }); });
}
// species 69388
Value w10742(const Call& c) { (void)c;     Value r_66404 = c[0]; 
return (less(r_66404, Value(0.8), 0) ? listed({TX(1829), Value(0.5), Value(1.3)}) : (less(r_66404, Value(0.94), 0) ? listed({TX(1810), Value(0.6), Value(1.6)}) : listed({TX(7710), Value(2.4), Value(5.0)})));
}
// footballkids 70599
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value K_67091 = c[0]; Value q2_67092 = c[1]; Value T4_67093 = c[2]; 
double n3_67094 = 5.0; double u_67095 = ({ double t147416 = (num(get(K_67091, NM(123), SITE(99452))) * 0.32); (t147416 + (num(({ const Value t147414 = T4_67093; ({ const Value t147415[] = {Value(1.0)}; invoke(t147414, NM(126), SITE(99453), t147415, uint32_t(1)); }); })) * 9.0)); }); double bx2_67096 = (6.0 * num(({ const Value t147417[] = {get(q2_67092, NM(110), SITE(99454)), Value(4.0), Value(u_67095)}; call(G.noise_225, undefined, t147417, uint32_t(3)); }))); bool dirt2_67097 = less(get(get(K_67091, NM(120), SITE(99455)), NM(488), SITE(99456)), Value(0.2), 0);
{ double j_67100 = 0.0;
for (; (j_67100 < n3_67094); (j_67100 = (j_67100 + 1.0))) {
{
Value X_67101 = ({ Value t147423 = ({ Value t147420 = ({ Value t147419 = get(q2_67092, NM(77), SITE(99457)); add(t147419, Value((bx2_67096 * (0.5 + (0.1 * j_67100))))); }); add(t147420, Value(((j_67100 - 2.0) * 2.1))); }); add(t147423, Value((num(({ const Value t147421[] = {({ Value t147422 = get(q2_67092, NM(110), SITE(99458)); add(t147422, Value(j_67100)); }), Value(6.0), Value((u_67095 * 1.6))}; call(G.noise_225, undefined, t147421, uint32_t(3)); })) * 1.6))); }); double dir_67102 = (less(X_67101, add(get(q2_67092, NM(77), SITE(99459)), Value(bx2_67096)), 0) ? 1.0 : (-1.0));
(void)({ const Value t147424 = K_67091; ({ const Value t147425[] = {X_67101, ({ Value t147426 = get(q2_67092, NM(108), SITE(99460)); add(t147426, Value(((Jmod(j_67100, 3.0) - 1.0) * 0.9))); }), ({ Obj* t147427 = object(4); copyInto(t147427, ({ const Value t147428 = K_67091; ({ const Value t147429[] = {({ Value t147430 = get(q2_67092, NM(110), SITE(99461)); add(t147430, Value(j_67100)); })}; invoke(t147428, NM(353), SITE(99462), t147429, uint32_t(1)); }); })); t147427->put(NM(135), Value((0.7 + (0.1 * Jmod(j_67100, 2.0))))); t147427->put(NM(114), Value(dir_67102)); t147427->put(NM(111), Value(({ double t147431 = (num(get(K_67091, NM(123), SITE(99463))) * 8.0); (t147431 + (j_67100 * 2.0)); }))); Value{t147427}; })}; invoke(t147424, NM(125), SITE(99464), t147425, uint32_t(3)); }); });
}
} }
double h4_67098 = (std::fabs(num(({ const Value t147432[] = {get(q2_67092, NM(110), SITE(99465)), Value(8.0), Value((u_67095 * 4.0))}; call(G.noise_225, undefined, t147432, uint32_t(3)); }))) * 1.4); Value P14_67099 = ({ const Value t147433[] = {K_67091, add(get(q2_67092, NM(77), SITE(99466)), Value(bx2_67096)), get(q2_67092, NM(108), SITE(99467)), get(T4_67093, NM(239), SITE(99468))}; call(G.spot_2152, undefined, t147433, uint32_t(4)); });
(void)({ const Value t147434 = P14_67099; ({ const Value t147435[] = {Value(0.0), Value((0.12 + h4_67098)), Value(0.13), ({ const Value t147436 = T4_67093; ({ const Value t147437[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t147436, NM(161), SITE(99469), t147437, uint32_t(1)); }); }), Value(true)}; invoke(t147434, NM(231), SITE(99470), t147435, uint32_t(5)); }); });
if (dirt2_67097) {
(void)({ const Value t147438 = K_67091; ({ const Value t147439[] = {add(get(q2_67092, NM(77), SITE(99471)), Value(bx2_67096)), Value(function(w10909, "", 1, {K_67091, q2_67092}, 2)), get(q2_67092, NM(108), SITE(99472)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t147438, NM(662), SITE(99473), t147439, uint32_t(9)); }); });
}
(void)({ const Value t147440 = P14_67099; ({ const Value t147441[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t147442 = T4_67093; ({ const Value t147443[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t147442, NM(161), SITE(99474), t147443, uint32_t(1)); }); }), Value(1.4)}; invoke(t147440, NM(246), SITE(99475), t147441, uint32_t(3)); }); });
return undefined;
}
// nightgrill 70687
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_67156 = c[0]; Value q2_67157 = c[1]; Value T4_67158 = c[2]; 
Value P14_67159 = ({ const Value t147653[] = {K_67156, q2_67157, T4_67158}; call(G.straight2_2158, undefined, t147653, uint32_t(3)); });
(void)({ const Value t147654[] = {K_67156, P14_67159, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2154, undefined, t147654, uint32_t(6)); });
(void)({ const Value t147655[] = {K_67156, P14_67159, Value(0.0), ({ const Value t147656 = T4_67158; ({ const Value t147657[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t147656, NM(161), SITE(99615), t147657, uint32_t(1)); }); })}; call(G.parasol_2169, undefined, t147655, uint32_t(4)); });
(void)({ const Value t147658 = P14_67159; ({ const Value t147659[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t147660 = T4_67158; ({ const Value t147661[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t147660, NM(161), SITE(99616), t147661, uint32_t(1)); }); })}; invoke(t147658, NM(82), SITE(99617), t147659, uint32_t(5)); }); });
(void)({ const Value t147662 = P14_67159; ({ const Value t147663[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_67158, NM(239), SITE(99618)), Value(1.4)}; invoke(t147662, NM(246), SITE(99619), t147663, uint32_t(3)); }); });
(void)({ const Value t147664 = P14_67159; ({ const Value t147665[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t147666 = K_67156; ({ const Value t147667[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t147666, NM(233), SITE(99620), t147667, uint32_t(2)); }); }), Value(false)}; invoke(t147664, NM(82), SITE(99621), t147665, uint32_t(6)); }); });
(void)({ const Value t147668[] = {K_67156, ({ const Value t147669 = P14_67159; ({ const Value t147670[] = {Value(0.0)}; invoke(t147669, NM(83), SITE(99622), t147670, uint32_t(1)); }); }), ({ const Value t147671 = P14_67159; ({ const Value t147672[] = {Value(1.0)}; invoke(t147671, NM(241), SITE(99623), t147672, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67159, NM(235), SITE(99624))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1890, undefined, t147668, uint32_t(6)); });
{ double e_67160 = 0.0;
for (; (e_67160 < 5.0); (e_67160 = (e_67160 + 1.0))) {
(void)({ const Value t147674 = P14_67159; ({ const Value t147675[] = {Value(((-0.7) + (e_67160 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t147676 = T4_67158; ({ const Value t147677[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t147676, NM(161), SITE(99625), t147677, uint32_t(1)); }); }), Value(false)}; invoke(t147674, NM(82), SITE(99626), t147675, uint32_t(6)); }); });
} }
(void)({ const Value t147678 = K_67156; ({ const Value t147679[] = {Value((num(get(q2_67157, NM(77), SITE(99627))) - 1.3)), get(q2_67157, NM(108), SITE(99628)), ({ Obj* t147680 = object(2); copyInto(t147680, ({ const Value t147681 = K_67156; ({ const Value t147682[] = {get(q2_67157, NM(110), SITE(99629))}; invoke(t147681, NM(353), SITE(99630), t147682, uint32_t(1)); }); })); t147680->put(NM(113), TX(625)); Value{t147680}; })}; invoke(t147678, NM(125), SITE(99631), t147679, uint32_t(3)); }); });
{ double j_67161 = 0.0;
for (; (j_67161 < 3.0); (j_67161 = (j_67161 + 1.0))) {
(void)({ const Value t147684 = K_67156; ({ const Value t147685[] = {({ Value t147686 = add(get(q2_67157, NM(77), SITE(99632)), Value(1.5)); add(t147686, Value((j_67161 * 0.8))); }), ({ Value t147687 = get(q2_67157, NM(108), SITE(99633)); add(t147687, Value((0.2 * j_67161))); }), ({ Obj* t147688 = object(3); copyInto(t147688, ({ const Value t147689 = K_67156; ({ const Value t147690[] = {add(({ Value t147691 = get(q2_67157, NM(110), SITE(99634)); add(t147691, Value(j_67161)); }), Value(2.0))}; invoke(t147689, NM(353), SITE(99635), t147690, uint32_t(1)); }); })); t147688->put(NM(114), Value((-1.0))); t147688->put(NM(57), (truthy(j_67161) ? ({ 0.0; undefined; }) : TX(623))); Value{t147688}; })}; invoke(t147684, NM(125), SITE(99636), t147685, uint32_t(3)); }); });
} }
{
(void)({ const Value t147692 = P14_67159; ({ const Value t147693[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_67158, NM(239), SITE(99637)), Value(0.6)}; invoke(t147692, NM(246), SITE(99638), t147693, uint32_t(3)); }); });
{ double e_67162 = 0.0;
for (; (e_67162 < 4.0); (e_67162 = (e_67162 + 1.0))) {
(void)({ const Value t147695 = P14_67159; ({ const Value t147696[] = {Value(((-0.9) + (e_67162 * 0.6))), Value(2.2), Value(0.07), ({ const Value t147697 = K_67156; ({ const Value t147698[] = {({ const Value t147699 = K_67156; ({ const Value t147700[] = {({ const Value t147701 = get(K_67156, NM(171), SITE(99639)); ({ const Value t147702[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t147701, NM(267), SITE(99640), t147702, uint32_t(1)); }); }), G.WARM10_2147, ({ const Value t147703[] = {K_67156, get(q2_67157, NM(110), SITE(99641))}; call(G.lamp4_2142, undefined, t147703, uint32_t(2)); })}; invoke(t147699, NM(234), SITE(99642), t147700, uint32_t(3)); }); })}; invoke(t147697, NM(233), SITE(99643), t147698, uint32_t(1)); }); })}; invoke(t147695, NM(231), SITE(99644), t147696, uint32_t(4)); }); });
} }
}
return undefined;
}
// onPavement 72122
Value w11048(const Call& c) { (void)c;     Value K_67869 = c[0]; 
Value Q2_67870 = ({ const Value t149832 = global(NM(50), SITE(101106)); ({ const Value t149833[] = {K_67869}; invoke(t149832, NM(1485), SITE(101107), t149833, uint32_t(1)); }); });
(void)({ const Value t149834 = Value(function(w11050, "", 3, {K_67869}, 2)); set(Q2_67870, NM(125), t149834, SITE(101108)); t149834; });
(void)({ const Value t149835 = Value(function(w11053, "", 4, {K_67869}, 2)); set(Q2_67870, NM(944), t149835, SITE(101109)); t149835; });
if (truthy(get(K_67869, NM(635), SITE(101110)))) {
(void)({ const Value t149836 = Value(function(w11056, "", 7, {K_67869}, 2)); set(Q2_67870, NM(635), t149836, SITE(101111)); t149836; });
}
return Q2_67870;
}
// K_ 72214
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67909 = c[0]; Value a2_67910 = c[1]; 
return ({ const Value t149915 = get(S37_67909, NM(986), SITE(101148)); ({ const Value t149916[] = {G.BLACK10_2199, a2_67910}; invoke(t149915, NM(233), SITE(101149), t149916, uint32_t(2)); }); });
}
// function 73949
Value w11207(const Call& c) { Globals& G = *now_; (void)c;   const double a2_68564 = num(c.fn->held_()[0]); const double w_68565 = num(c.fn->held_()[1]); const double y_68567 = num(c.fn->held_()[2]); const double up6_68566 = num(c.fn->held_()[3]);  Value u_68571 = c[0]; 
return listed({listed({({ const Value t151562[] = {Value((a2_68564 - 1.4)), Value(((a2_68564 + w_68565) + 1.4)), u_68571}; call(G.mix3_221, undefined, t151562, uint32_t(3)); }), Value(((y_68567 + up6_68566) + 1.4))}), listed({({ const Value t151563[] = {Value((a2_68564 + 1.1)), Value(((a2_68564 + w_68565) - 1.1)), u_68571}; call(G.mix3_221, undefined, t151563, uint32_t(3)); }), Value(((y_68567 + up6_68566) + 4.8))})});
}
// fallen 74866
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_69253 = c[0]; Value q2_69254 = c[1]; Value T4_69255 = c[2]; 
Value P14_69256 = ({ const Value t153679[] = {K_69253, get(T4_69255, NM(7), SITE(103529)), get(T4_69255, NM(8), SITE(103530)), get(T4_69255, NM(235), SITE(103531)), get(T4_69255, NM(239), SITE(103532))}; call(G.pen5_2238, undefined, t153679, uint32_t(5)); }); Value f3_69257 = get(T4_69255, NM(161), SITE(103533));
(void)({ const Value t153680 = T4_69255; ({ const Value t153681[] = {get(T4_69255, NM(7), SITE(103534)), get(T4_69255, NM(8), SITE(103535)), Value(3.0)}; invoke(t153680, NM(315), SITE(103536), t153681, uint32_t(3)); }); });
(void)({ const double t153682 = 0.9; set(get(K_69253, NM(128), SITE(103537)), NM(162), Value(t153682), SITE(103538)); t153682; });
(void)({ const Value t153683 = P14_69256; ({ const Value t153684[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t153685[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69257, undefined, t153685, uint32_t(1)); })}; invoke(t153683, NM(481), SITE(103539), t153684, uint32_t(2)); }); });
(void)({ const Value t153686 = P14_69256; ({ const Value t153687[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t153688[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_69257, undefined, t153688, uint32_t(1)); }), Value(true)}; invoke(t153686, NM(231), SITE(103540), t153687, uint32_t(5)); }); });
(void)({ const Value t153689 = P14_69256; ({ const Value t153690[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t153689, NM(231), SITE(103541), t153690, uint32_t(5)); }); });
(void)({ const Value t153691 = P14_69256; ({ const Value t153692[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t153693[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69257, undefined, t153693, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_69255, NM(235), SITE(103542))))))}; invoke(t153691, NM(246), SITE(103543), t153692, uint32_t(3)); }); });
(void)({ const Value t153694 = P14_69256; ({ const Value t153695[] = {({ const Value t153696[] = {get(q2_69254, NM(110), SITE(103544)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2252, undefined, t153696, uint32_t(7)); }), ({ const Value t153697[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_69257, undefined, t153697, uint32_t(1)); })}; invoke(t153694, NM(245), SITE(103545), t153695, uint32_t(2)); }); });
(void)({ const Value t153698 = P14_69256; ({ const Value t153699[] = {({ const Value t153700[] = {add(get(q2_69254, NM(110), SITE(103546)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2252, undefined, t153700, uint32_t(7)); }), ({ const Value t153701[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_69257, undefined, t153701, uint32_t(1)); })}; invoke(t153698, NM(245), SITE(103547), t153699, uint32_t(2)); }); });
for (Walk t153702(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t153702.next();) { Value a2_69258 = t153702.now();
{
(void)({ const Value t153703 = P14_69256; ({ const Value t153704[] = {listed({listed({listed({a2_69258, Value(0.4)}), listed({add(a2_69258, Value(0.1)), Value(0.7)})})}), ({ const Value t153705[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69257, undefined, t153705, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69255, NM(235), SITE(103548))))))}; invoke(t153703, NM(246), SITE(103549), t153704, uint32_t(3)); }); });
(void)({ const Value t153706 = P14_69256; ({ const Value t153707[] = {listed({listed({listed({add(a2_69258, Value(0.07)), Value(0.68)}), listed({add(a2_69258, Value(0.11)), Value(0.72)})})}), ({ const Value t153708[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_69257, undefined, t153708, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69255, NM(235), SITE(103550))))))}; invoke(t153706, NM(246), SITE(103551), t153707, uint32_t(3)); }); });
}
}
return undefined;
}
// latex 76998
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70223 = c[0]; Value q2_70224 = c[1]; Value T4_70225 = c[2]; 
Value P14_70226 = ({ const Value t156541[] = {K_70223, get(T4_70225, NM(7), SITE(105292)), get(T4_70225, NM(8), SITE(105293)), get(T4_70225, NM(235), SITE(105294)), get(T4_70225, NM(239), SITE(105295))}; call(G.pen5_2238, undefined, t156541, uint32_t(5)); }); Value f3_70227 = get(T4_70225, NM(161), SITE(105296));
(void)({ const double t156542 = 0.9; set(get(K_70223, NM(128), SITE(105297)), NM(162), Value(t156542), SITE(105298)); t156542; });
(void)({ const Value t156543 = P14_70226; ({ const Value t156544[] = {({ const Value t156547 = ({ const Value t156545 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t156546[] = {Value(function(w11404, "", 1, {}, 2))}; invoke(t156545, NM(16), SITE(105299), t156546, uint32_t(1)); }); }); ({ const Value t156548[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t156547, NM(386), SITE(105300), t156548, uint32_t(1)); }); }), ({ const Value t156549[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_70227, undefined, t156549, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70225, NM(235), SITE(105301))))))}; invoke(t156543, NM(246), SITE(105302), t156544, uint32_t(3)); }); });
{ double j_70229 = 0.0;
for (; (j_70229 < 2.0); (j_70229 = (j_70229 + 1.0))) {
{ double e_70230 = 0.0;
for (; (e_70230 < 11.0); (e_70230 = (e_70230 + 1.0))) {
{
double a2_70231 = ((-3.4) + (e_70230 * 0.62)); double s2_70232 = (0.03 * std::sin(({ double t156552 = (num(get(K_70223, NM(123), SITE(105303))) * 1.4); (t156552 + e_70230); })));
(void)({ const Value t156553 = P14_70226; ({ const Value t156554[] = {listed({listed({Value(a2_70231), Value((1.88 - (j_70229 * 0.9)))}), listed({Value((a2_70231 + 0.48)), Value((1.88 - (j_70229 * 0.9)))}), listed({Value(((a2_70231 + 0.48) + s2_70232)), Value((1.12 - (j_70229 * 0.9)))}), listed({Value((a2_70231 + s2_70232)), Value((1.12 - (j_70229 * 0.9)))})}), ({ const Value t156555[] = {((double(i32(num(({ double t156557 = e_70230; add(Value(t156557), get(q2_70224, NM(110), SITE(105304))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t156556 = e_70230; (t156556 + j_70229); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_70227, undefined, t156555, uint32_t(1)); })}; invoke(t156553, NM(245), SITE(105305), t156554, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t156558 = K_70223; ({ const Value t156559[] = {add(get(q2_70224, NM(77), SITE(105306)), Value(4.7)), get(q2_70224, NM(108), SITE(105307)), ({ Obj* t156560 = object(3); copyInto(t156560, ({ const Value t156561 = K_70223; ({ const Value t156562[] = {get(q2_70224, NM(110), SITE(105308))}; invoke(t156561, NM(353), SITE(105309), t156562, uint32_t(1)); }); })); t156560->put(NM(113), TX(657)); t156560->put(NM(114), Value((-1.0))); Value{t156560}; })}; invoke(t156558, NM(125), SITE(105310), t156559, uint32_t(3)); }); });
return undefined;
}
// tasting 77687
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value K_70469 = c[0]; Value i_70470 = c[1]; Value T4_70471 = c[2]; 
const Value t157016 = T4_70471; needObject(t157016); Value r_70472 = get(t157016, NM(126), SITE(105558)); Value P14_70473 = ({ const Value t157017[] = {K_70469, T4_70471, ({ const Value t157018[] = {T4_70471}; call(G.flip_2350, undefined, t157018, uint32_t(1)); })}; call(G.P02_2347, undefined, t157017, uint32_t(3)); }); Value st4_70474 = ({ const Value t157019 = T4_70471; ({ const Value t157020[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t157019, NM(240), SITE(105559), t157020, uint32_t(1)); }); });
(void)({ const Value t157021 = P14_70473; ({ const Value t157022[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_70474}; invoke(t157021, NM(82), SITE(105560), t157022, uint32_t(5)); }); });
(void)({ const Value t157023 = P14_70473; ({ const Value t157024[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t157025 = T4_70471; ({ const Value t157026[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t157025, NM(240), SITE(105561), t157026, uint32_t(1)); }); })}; invoke(t157023, NM(82), SITE(105562), t157024, uint32_t(5)); }); });
{ double e_70475 = 0.0;
for (; (e_70475 < 7.0); (e_70475 = (e_70475 + 1.0))) {
(void)({ const Value t157028 = P14_70473; ({ const Value t157029[] = {Value(((-2.4) + (e_70475 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t157030[] = {K_70469, Value((0.2 + (0.1 * e_70475)))}; call(G.pane3_2237, undefined, t157030, uint32_t(2)); })}; invoke(t157028, NM(82), SITE(105563), t157029, uint32_t(5)); }); });
} }
(void)({ const Value t157031 = P14_70473; ({ const Value t157032[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t157033 = T4_70471; ({ const Value t157034[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t157033, NM(240), SITE(105564), t157034, uint32_t(1)); }); })}; invoke(t157031, NM(82), SITE(105565), t157032, uint32_t(5)); }); });
{ double e_70476 = 0.0;
for (; (e_70476 < 6.0); (e_70476 = (e_70476 + 1.0))) {
{
(void)({ const Value t157036 = P14_70473; ({ const Value t157037[] = {Value(((-15.6) + (e_70476 * 1.3))), Value(0.6), Value(0.6), ({ const Value t157038 = T4_70471; ({ const Value t157039[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t157038, NM(240), SITE(105566), t157039, uint32_t(1)); }); })}; invoke(t157036, NM(231), SITE(105567), t157037, uint32_t(4)); }); });
if ((e_70476 < 5.0)) {
(void)({ const Value t157040 = P14_70473; ({ const Value t157041[] = {Value(((-14.95) + (e_70476 * 1.3))), Value(1.66), Value(0.6), ({ const Value t157042 = T4_70471; ({ const Value t157043[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t157042, NM(240), SITE(105568), t157043, uint32_t(1)); }); })}; invoke(t157040, NM(231), SITE(105569), t157041, uint32_t(4)); }); });
}
}
} }
{ double e_70477 = 0.0;
for (; (e_70477 < 3.0); (e_70477 = (e_70477 + 1.0))) {
{
double a2_70478 = (20.0 + (e_70477 * 4.0));
(void)({ const Value t157045 = P14_70473; ({ const Value t157046[] = {listed({listed({listed({Value(a2_70478), Value(0.0)}), listed({Value(a2_70478), Value(2.4)})})}), ({ const Value t157047 = T4_70471; ({ const Value t157048[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t157047, NM(240), SITE(105570), t157048, uint32_t(1)); }); }), Value(1.1)}; invoke(t157045, NM(246), SITE(105571), t157046, uint32_t(3)); }); });
(void)({ const Value t157049 = P14_70473; ({ const Value t157050[] = {listed({listed({Value((a2_70478 - 1.5)), Value(2.1)}), listed({Value(a2_70478), Value(2.8)}), listed({Value((a2_70478 + 1.5)), Value(2.1)})}), ({ const Value t157051 = T4_70471; ({ const Value t157052[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157051, NM(240), SITE(105572), t157052, uint32_t(1)); }); })}; invoke(t157049, NM(245), SITE(105573), t157050, uint32_t(2)); }); });
if (less(({ const Value t157053[] = {K_70469, ({ Value t157054 = get(i_70470, NM(106), SITE(105574)); add(t157054, Value(e_70477)); })}; call(G.day10_2141, undefined, t157053, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157055 = K_70469; ({ const Value t157056[] = {({ Value t157057 = get(i_70470, NM(77), SITE(105575)); add(t157057, Value((num(get(P14_70473, NM(114), SITE(105576))) * (a2_70478 - 0.8)))); }), Value((num(get(i_70470, NM(108), SITE(105577))) - 0.5)), ({ Obj* t157058 = object(5); copyInto(t157058, ({ const Value t157059 = K_70469; ({ const Value t157060[] = {({ Value t157061 = get(i_70470, NM(106), SITE(105578)); add(t157061, Value(e_70477)); })}; invoke(t157059, NM(353), SITE(105579), t157060, uint32_t(1)); }); })); t157058->put(NM(113), TX(866)); t157058->put(NM(538), TX(1044)); t157058->put(NM(114), get(P14_70473, NM(114), SITE(105580))); t157058->put(NM(57), TX(623)); Value{t157058}; })}; invoke(t157055, NM(125), SITE(105581), t157056, uint32_t(3)); }); });
if (less(({ const Value t157062[] = {Value((e_70477 + 5.0))}; call(r_70472, undefined, t157062, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t157063 = K_70469; ({ const Value t157064[] = {({ Value t157065 = get(i_70470, NM(77), SITE(105582)); add(t157065, Value((num(get(P14_70473, NM(114), SITE(105583))) * (a2_70478 + 0.9)))); }), Value((num(get(i_70470, NM(108), SITE(105584))) - 0.5)), ({ Obj* t157066 = object(4); copyInto(t157066, ({ const Value t157067 = K_70469; ({ const Value t157068[] = {add(({ Value t157069 = get(i_70470, NM(106), SITE(105585)); add(t157069, Value(e_70477)); }), Value(4.0))}; invoke(t157067, NM(353), SITE(105586), t157068, uint32_t(1)); }); })); t157066->put(NM(113), TX(866)); t157066->put(NM(538), TX(1044)); t157066->put(NM(114), Value((-num(get(P14_70473, NM(114), SITE(105587)))))); Value{t157066}; })}; invoke(t157063, NM(125), SITE(105588), t157064, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// desertwell 78121
Value w11486(const Call& c) { Globals& G = *now_; (void)c;     Value K_70793 = c[0]; Value i_70794 = c[1]; Value T4_70795 = c[2]; 
Value P14_70796 = ({ const Value t158069[] = {K_70793, T4_70795, ({ const Value t158070[] = {T4_70795}; call(G.flip_2350, undefined, t158070, uint32_t(1)); })}; call(G.P02_2347, undefined, t158069, uint32_t(3)); }); Value wood4_70797 = ({ const Value t158071 = T4_70795; ({ const Value t158072[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t158071, NM(240), SITE(106133), t158072, uint32_t(1)); }); }); double u_70798 = (0.5 + (0.5 * std::sin((num(get(K_70793, NM(123), SITE(106134))) * 0.22))));
(void)({ const Value t158073 = P14_70796; ({ const Value t158074[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t158075 = T4_70795; ({ const Value t158076[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t158075, NM(240), SITE(106135), t158076, uint32_t(1)); }); })}; invoke(t158073, NM(481), SITE(106136), t158074, uint32_t(2)); }); });
(void)({ const Value t158077 = P14_70796; ({ const Value t158078[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_70797, Value(Jmax(1.4, (0.2 * num(get(T4_70795, NM(235), SITE(106137))))))}; invoke(t158077, NM(246), SITE(106138), t158078, uint32_t(3)); }); });
(void)({ const Value t158079 = P14_70796; ({ const Value t158080[] = {Value(0.0), Value(3.0), Value(0.36), wood4_70797}; invoke(t158079, NM(231), SITE(106139), t158080, uint32_t(4)); }); });
(void)({ const Value t158081 = P14_70796; ({ const Value t158082[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_70798))), Value(0.9)})})}), get(T4_70795, NM(48), SITE(106140)), Value(0.9)}; invoke(t158081, NM(246), SITE(106141), t158082, uint32_t(3)); }); });
(void)({ const Value t158083 = K_70793; ({ const Value t158084[] = {TX(7959), ({ Value t158085 = get(i_70794, NM(77), SITE(106142)); add(t158085, Value((num(get(P14_70796, NM(114), SITE(106143))) * (8.0 + (8.0 * u_70798))))); }), get(i_70794, NM(108), SITE(106144)), made(SHAPE(399), {((std::cos((num(get(K_70793, NM(123), SITE(106147))) * 0.22)) > 0.0) ? get(P14_70796, NM(114), SITE(106145)) : Value((-num(get(P14_70796, NM(114), SITE(106146)))))), Value(((num(get(K_70793, NM(123), SITE(106148))) * 0.22) * 4.0)), TX(8098), get(K_70793, NM(123), SITE(106149))})}; invoke(t158083, NM(944), SITE(106150), t158084, uint32_t(4)); }); });
(void)({ Value t158087 = ({ Value t158086 = get(i_70794, NM(77), SITE(106151)); add(t158086, Value((num(get(P14_70796, NM(114), SITE(106152))) * (6.6 + (8.0 * u_70798))))); }); double t158088 = (num(get(i_70794, NM(108), SITE(106153))) - 0.4); Value t158089 = get(i_70794, NM(106), SITE(106154)); Value t158090 = get(P14_70796, NM(114), SITE(106155)); f2881(K_70793, t158087, Value(t158088), t158089, t158090, Value((num(get(K_70793, NM(123), SITE(106156))) * 2.0))); });
(void)({ double t158092 = ({ Value t158091 = get(i_70794, NM(77), SITE(106157)); (num(t158091) - (num(get(P14_70796, NM(114), SITE(106158))) * 2.8)); }); double t158093 = (num(get(i_70794, NM(108), SITE(106159))) - 0.4); Value t158094 = add(get(i_70794, NM(106), SITE(106160)), Value(1.0)); f2881(K_70793, Value(t158092), Value(t158093), t158094, get(P14_70796, NM(114), SITE(106161)), undefined); });
(void)({ const Value t158095 = P14_70796; ({ const Value t158096[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t158097 = T4_70795; ({ const Value t158098[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t158097, NM(240), SITE(106162), t158098, uint32_t(1)); }); })}; invoke(t158095, NM(82), SITE(106163), t158096, uint32_t(5)); }); });
{ double e_70799 = 0.0;
for (; (e_70799 < 4.0); (e_70799 = (e_70799 + 1.0))) {
(void)({ const Value t158100 = K_70793; ({ const Value t158101[] = {TX(1972), Value(({ Value t158103 = get(i_70794, NM(77), SITE(106164)); (num(t158103) - ({ Value t158102 = get(P14_70796, NM(114), SITE(106165)); (num(t158102) * (8.0 + (e_70799 * 4.4))); })); })), add(get(i_70794, NM(108), SITE(106166)), Value(0.5)), made(SHAPE(1789), {(truthy(Jmod(e_70799, 3.0)) ? get(P14_70796, NM(114), SITE(106167)) : Value((-num(get(P14_70796, NM(114), SITE(106168)))))), Value(((e_70799 == 1.0) ? 1.0 : 0.1)), ({ Value t158104 = listed({TX(8099), TX(8100), TX(8101), TX(8102)}); element(t158104, e_70799); }), ({ Value t158105 = get(K_70793, NM(123), SITE(106169)); add(t158105, Value(e_70799)); }), Value((0.92 + (0.1 * e_70799)))})}; invoke(t158100, NM(944), SITE(106170), t158101, uint32_t(4)); }); });
} }
(void)({ Value t158107 = ({ Value t158106 = get(i_70794, NM(77), SITE(106171)); add(t158106, Value((num(get(P14_70796, NM(114), SITE(106172))) * 21.0))); }); Value t158108 = add(get(i_70794, NM(108), SITE(106173)), Value(1.0)); f2606(K_70793, TX(2037), t158107, t158108, Value(5.0), Value(3.0), get(T4_70795, NM(240), SITE(106174)), undefined, undefined); });
return undefined;
}
// runners 78424
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value K_71004 = c[0]; Value q2_71005 = c[1]; Value T4_71006 = c[2]; 
double dir_71007 = (less(({ const Value t158759 = T4_71006; ({ const Value t158760[] = {Value(1.0)}; invoke(t158759, NM(126), SITE(106582), t158760, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158762 = listOf(({ const Value t158761[] = {K_71004, T4_71006, Value(4.6), Value(38.0)}; call(G.pace2_2375, undefined, t158761, uint32_t(4)); })); Value u_71008 = element(t158762, 0.0); Value a2_71009 = element(t158762, 1.0); double n3_71010 = (4.0 + double(i32((num(({ const Value t158763 = T4_71006; ({ const Value t158764[] = {Value(2.0)}; invoke(t158763, NM(126), SITE(106583), t158764, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_71011 = listed({TX(8106), TX(8107), TX(8108), TX(8109), TX(7995)});
(void)({ const Value t158765[] = {K_71004, a2_71009, Value(function(w11519, "", 0, {Value(n3_71010), K_71004, q2_71005, Value(dir_71007), u_71008, S37_71011}, 2))}; call(G.faded_2376, undefined, t158765, uint32_t(3)); });
return undefined;
}
// function 78696
Value w11566(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71280 = c.fn->held_()[0]; const Value b_71281 = c.fn->held_()[1]; const Value most_71282 = c.fn->held_()[2];  Value d_71283 = c[0]; 
return ({ const Value t159312[] = {a2_71280, b_71281, Value((num(({ const Value t159313[] = {d_71283}; call(G.rainNorth_2402, undefined, t159313, uint32_t(1)); })) * num(most_71282)))}; call(G.rgb6_2382, undefined, t159312, uint32_t(3)); });
}
// delta 80477
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value X_71662 = c[0]; Value z_71663 = c[1]; Value base10_71664 = c[2]; Value k_71665 = c[3]; Value sd_71666 = c[4]; Value w_71667 = c[5]; 
Value q2_71668 = ({ const Value t160201[] = {sd_71666, add(Value(1440.0), k_71665), Value((num(X_71662) / ((num(z_71663) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t160201, uint32_t(3)); }); double up6_71669 = Jmax(0.0, (num(base10_71664) - 9.5)); double W8_71670 = (G.WATER2_2445 + up6_71669);
if (((up6_71669 > 1.0) && less(z_71663, Value(60.0), 1))) {
return Value(({ double t160202 = (num(base10_71664) - 2.0); (t160202 + (0.4 * num(q2_71668))); }));
}
if (less(z_71663, Value(60.0), 0)) {
return Value(({ double t160203 = Jmax((W8_71670 + 1.9), (num(base10_71664) - 1.6)); (t160203 + (0.3 * num(q2_71668))); }));
}
if (less(z_71663, Value(80.0), 0)) {
return Value(((W8_71670 + 1.7) + (0.4 * num(q2_71668))));
}
if (less(z_71663, Value(120.0), 0)) {
return Value((W8_71670 + (less(({ const Value t160204[] = {sd_71666, Value(1450.0), Value((num(X_71662) / 500.0))}; call(G.noise_225, undefined, t160204, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_71668))) : (-3.0))));
}
if (less(z_71663, Value(200.0), 0)) {
return Value((W8_71670 - 4.0));
}
if (less(z_71663, Value(300.0), 0)) {
return Value((less(({ const Value t160205[] = {w_71667, X_71662}; call(G.far2_475, undefined, t160205, uint32_t(2)); }), Value(262.0), 0) ? ((W8_71670 + 1.4) + (0.6 * num(q2_71668))) : (W8_71670 - 4.0)));
}
return Value(({ double t160207 = ((W8_71670 + 2.0) + (num(q2_71668) * 0.8)); (t160207 + ({ double t160206 = (Jmax(0.0, (num(z_71663) - 6000.0)) * 0.0014); (t160206 * num(add(Value(1.0), q2_71668))); })); }));
}
// function 81270
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K0_71699 = c[0]; 
Value K_71700 = ({ const Value t160221[] = {K0_71699}; call(G.onPavement_2204, undefined, t160221, uint32_t(1)); }); Value t_71701 = ({ const Value t160222 = get(K_71700, NM(197), SITE(107386)); ({ const Value t160223[] = {Value(function(w11723, "", 1, {K_71700}, 2))}; invoke(t160222, NM(355), SITE(107387), t160223, uint32_t(1)); }); }); Value look7_71702 = ({ const Value t160228 = t_71701; !truthy(t160228) ? t160228 : get(({ Value t160227 = get(K_71700, NM(372), SITE(107388)); element(t160227, get(({ const Value t160224 = get(K_71700, NM(119), SITE(107389)); ({ const Value t160225[] = {Value((num(({ Value t160226 = get(t_71701, NM(77), SITE(107390)); add(t160226, get(t_71701, NM(75), SITE(107391))); })) / 2.0))}; invoke(t160224, NM(87), SITE(107392), t160225, uint32_t(1)); }); }), NM(89), SITE(107393))); }), NM(91), SITE(107394)); });
if ((equal(look7_71702, TX(1981)) || equal(look7_71702, TX(8127)))) {
(void)({ const Value t160229[] = {K_71700, look7_71702}; call(G.fronts10_2431, undefined, t160229, uint32_t(2)); });
} else {
(void)({ const Value t160230 = G.more4_2337; ({ const Value t160231[] = {K_71700}; invoke(t160230, NM(1365), SITE(107395), t160231, uint32_t(1)); }); });
}
return undefined;
}
// swim 81331
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K_71752 = c[0]; Value X_71753 = c[1]; Value z_71754 = c[2]; Value seed2_71755 = c[3]; Value t160306 = c[4]; if (t160306.undef()) t160306 = Value(object()); Value o_71756 = t160306; 
const Value t160308 = listOf(({ const Value t160307[] = {K_71752, X_71753, z_71754}; call(G.foot4_2280, undefined, t160307, uint32_t(3)); })); Value x_71757 = element(t160308, 0.0); Value y_71758 = element(t160308, 1.0); Value m3_71759 = element(t160308, 2.0); double S37_71760 = Jmod(double(u32(num(seed2_71755)) >> (u32(0.0) & 31)), 64.0); double girl_71761 = double(i32(double(i32(S37_71760) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_71762 = element(listed({TX(8199), TX(8200), TX(8201), TX(8202)}), double(i32(S37_71760) & i32(3.0))); Value col_71763 = element(listed({TX(8203), TX(8204), TX(8205), TX(6742), TX(8206), TX(8207)}), Jmod(S37_71760, 6.0)); Value f3_71764 = ({ const Value t160309[] = {K_71752}; call(G.near6_2235, undefined, t160309, uint32_t(1)); });
if (((less(x_71757, Value((num(get(get(K_71752, NM(82), SITE(107479)), NM(7), SITE(107480))) - 30.0)), 0) || less(x_71757, add(get(K_71752, NM(300), SITE(107481)), Value(30.0)), 1)) || less(get(get(K_71752, NM(120), SITE(107482)), NM(103), SITE(107483)), Value(0.25), 1))) {
return undefined;
}
const Value t160310 = K_71752; needObject(t160310); Value c2_71765 = get(t160310, NM(128), SITE(107484));
(void)({ const Value t160311 = c2_71765; invoke(t160311, NM(31), SITE(107485), nullptr, uint32_t(0)); });
if (less(get(get(K_71752, NM(171), SITE(107486)), NM(262), SITE(107487)), Value(0.05), 1)) {
{
(void)({ const Value t160314 = ({ const Value t160312 = K_71752; ({ const Value t160313[] = {G.BLACK14_2467, Value((0.28 * num(get(get(K_71752, NM(171), SITE(107488)), NM(262), SITE(107489)))))}; invoke(t160312, NM(233), SITE(107490), t160313, uint32_t(2)); }); }); set(c2_71765, NM(25), t160314, SITE(107491)); t160314; });
(void)({ const Value t160315 = c2_71765; invoke(t160315, NM(159), SITE(107492), nullptr, uint32_t(0)); });
(void)({ const Value t160316 = c2_71765; ({ const Value t160317[] = {x_71757, y_71758, Value((0.35 * num(m3_71759))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t160316, NM(160), SITE(107493), t160317, uint32_t(7)); }); });
(void)({ const Value t160318 = c2_71765; invoke(t160318, NM(161), SITE(107494), nullptr, uint32_t(0)); });
}
}
(void)f523(c2_71765, x_71757, y_71758, m3_71759, ({ Obj* t160319 = object(12); copyInto(t160319, ({ const Value t160320 = K_71752; ({ const Value t160321[] = {Value(S37_71760)}; invoke(t160320, NM(353), SITE(107495), t160321, uint32_t(1)); }); })); t160319->put(NM(133), skin3_71762); t160319->put(NM(276), Value(1.0)); t160319->put(NM(141), Value(1.0)); t160319->put(NM(130), (truthy(girl_71761) ? col_71763 : skin3_71762)); t160319->put(NM(131), col_71763); t160319->put(NM(151), Value(girl_71761)); t160319->put(NM(134), skin3_71762); t160319->put(NM(123), get(K_71752, NM(123), SITE(107496))); t160319->put(NM(291), Value(function(w11738, "tint", 1, {f3_71764, K_71752}, 2))); t160319->put(NM(48), ({ const Value t160322 = K_71752; ({ const Value t160323[] = {get(K_71752, NM(48), SITE(107497)), Value(0.7)}; invoke(t160322, NM(233), SITE(107498), t160323, uint32_t(2)); }); })); copyInto(t160319, o_71756); Value{t160319}; }));
(void)({ const Value t160324 = c2_71765; invoke(t160324, NM(38), SITE(107499), nullptr, uint32_t(0)); });
return undefined;
}
// sabal 81357
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71772 = c[0]; 
double lean5_71773 = ((num(({ const Value t160340[] = {s2_71772, Value(1.0)}; call(G.hash_224, undefined, t160340, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_71774 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_71773 + 0.02)), Value(0.8)}), listed({Value((lean5_71773 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_71775 = listed({bark2_71774});
{ double i_71777 = 0.0;
for (; (i_71777 < 13.0); (i_71777 = (i_71777 + 1.0))) {
{
Value a2_71778 = ({ Value t160344 = ({ const Value t160342[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_71777 / 12.0))}; call(G.mix3_221, undefined, t160342, uint32_t(3)); }); add(t160344, Value((0.12 * (num(({ const Value t160343[] = {s2_71772, Value(i_71777)}; call(G.hash_224, undefined, t160343, uint32_t(2)); })) - 0.5)))); }); double L3_71779 = (0.17 + (0.05 * num(({ const Value t160345[] = {s2_71772, Value(i_71777), Value(3.0)}; call(G.hash_224, undefined, t160345, uint32_t(3)); })))); double x_71780 = (lean5_71773 + ((std::cos(num(a2_71778)) * L3_71779) * 0.55)); double y_71781 = (0.8 + ((std::sin(num(a2_71778)) * L3_71779) * 0.55)); Value fan3_71782 = listed({listed({Value(lean5_71773), Value(0.8)})});
{ double e_71783 = 0.0;
for (; (e_71783 <= 6.0); (e_71783 = (e_71783 + 1.0))) {
{
Value b_71784 = add(a2_71778, Value(((e_71783 - 3.0) * 0.2))); double r_71785 = (L3_71779 * (truthy(double(i32(e_71783) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t160347 = fan3_71782; ({ const Value t160348[] = {listed({Value((x_71780 + ((std::cos(num(b_71784)) * r_71785) * 0.6))), Value(((y_71781 + ((std::sin(num(b_71784)) * r_71785) * 0.6)) - ((0.02 * std::fabs((e_71783 - 3.0))) * 0.3)))})}; invoke(t160347, NM(2), SITE(107506), t160348, uint32_t(1)); }); });
}
} }
(void)({ const Value t160349 = m3_71775; ({ const Value t160350[] = {fan3_71782}; invoke(t160349, NM(2), SITE(107507), t160350, uint32_t(1)); }); });
}
} }
Value g_71776 = ({ const Value t160351[] = {m3_71775}; call(G.many3_2248, undefined, t160351, uint32_t(1)); });
(void)({ const Value t160352 = bark2_71774; set(g_71776, NM(209), t160352, SITE(107508)); t160352; });
(void)({ const double t160353 = 14.0; set(g_71776, NM(1417), Value(t160353), SITE(107509)); t160353; });
(void)({ const Value t160354 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_71773 - 0.02)), Value(0.66)}), listed({Value((lean5_71773 - 0.16)), Value(0.7)}), listed({Value((lean5_71773 - 0.18)), Value(0.86)}), listed({Value(lean5_71773), Value(1.0)}), listed({Value((lean5_71773 + 0.18)), Value(0.87)}), listed({Value((lean5_71773 + 0.16)), Value(0.7)}), listed({Value((lean5_71773 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_71776, NM(337), t160354, SITE(107510)); t160354; });
return g_71776;
}
// launch 82095
Value w11787(const Call& c) { Globals& G = *now_; (void)c;     Value K_72068 = c[0]; Value i_72069 = c[1]; Value T4_72070 = c[2]; 
const Value t161041 = K_72068; needObject(t161041); Value c2_72071 = get(t161041, NM(128), SITE(107884)); Value css12_72072 = get(t161041, NM(233), SITE(107885)); Value L3_72073 = get(t161041, NM(171), SITE(107886)); Value time_72074 = get(t161041, NM(123), SITE(107887)); Value z_72075 = get(i_72069, NM(108), SITE(107888)); double m3_72076 = (({ Value t161042 = get(K_72068, NM(181), SITE(107889)); (num(t161042) / num(add(z_72075, get(K_72068, NM(285), SITE(107890))))); }) * 1.9); Value P14_72077 = ({ const Value t161043[] = {K_72068, get(T4_72070, NM(83), SITE(107891)), ({ const Value t161044 = K_72068; ({ const Value t161045[] = {Value(3.0), z_72075}; invoke(t161044, NM(297), SITE(107892), t161045, uint32_t(2)); }); }), Value(m3_72076), get(T4_72070, NM(48), SITE(107893))}; call(G.pen5_2238, undefined, t161043, uint32_t(5)); }); double cyc2_72078 = Jmod(num(add(time_72074, Value(Jmod(num(get(i_72069, NM(106), SITE(107894))), 240.0)))), 240.0); double t_72079 = (cyc2_72078 - 96.0); Value grey_72080 = ({ const Value t161046 = T4_72070; ({ const Value t161047[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t161046, NM(240), SITE(107895), t161047, uint32_t(1)); }); });
if ((({ Value t161048 = get(T4_72070, NM(83), SITE(107896)); less(t161048, Value((num(get(get(K_72068, NM(82), SITE(107897)), NM(7), SITE(107898))) - 300.0)), 0); }) || ({ Value t161049 = get(T4_72070, NM(83), SITE(107899)); less(t161049, add(get(K_72068, NM(300), SITE(107900)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t161050 = 0.8; set(c2_72071, NM(162), Value(t161050), SITE(107901)); t161050; });
(void)({ const Value t161051 = P14_72077; ({ const Value t161052[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t161053 = T4_72070; ({ const Value t161054[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t161053, NM(240), SITE(107902), t161054, uint32_t(1)); }); })}; invoke(t161051, NM(245), SITE(107903), t161052, uint32_t(2)); }); });
(void)({ const Value t161055 = P14_72077; ({ const Value t161056[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_72080}; invoke(t161055, NM(82), SITE(107904), t161056, uint32_t(5)); }); });
(void)({ const Value t161057 = P14_72077; ({ const Value t161058[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t161059 = T4_72070; ({ const Value t161060[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t161059, NM(240), SITE(107905), t161060, uint32_t(1)); }); })}; invoke(t161057, NM(82), SITE(107906), t161058, uint32_t(5)); }); });
(void)({ const Value t161061 = P14_72077; ({ const Value t161062[] = {({ Arr* t161063 = array(4); t161063->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t161063->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t161063, ({ const Value t161064 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t161065[] = {Value(function(w11788, "", 1, {}, 2))}; invoke(t161064, NM(16), SITE(107907), t161065, uint32_t(1)); }); })); t161063->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t161063}; }), ({ const Value t161066[] = {get(K_72068, NM(48), SITE(107908)), Value(0.7)}; call(css12_72072, undefined, t161066, uint32_t(2)); })}; invoke(t161061, NM(246), SITE(107909), t161062, uint32_t(2)); }); });

if ((t_72079 < 0.0)) {
{
(void)f11789(1.0, ({ const Value t161067[] = {Value(cyc2_72078), Value(0.0), Value(6.0)}; call(G.ease_223, undefined, t161067, uint32_t(3)); }), MISSING, c2_72071, P14_72077, T4_72070);
if ((t_72079 > (-40.0))) {
{ double e_72092 = 0.0;
for (; (e_72092 < 4.0); (e_72092 = (e_72092 + 1.0))) {
{
Value u_72093 = f58(time_72074, 0.16, e_72092, Value(4.0), undefined);
(void)({ const Value t161069 = P14_72077; ({ const Value t161070[] = {Value(((-3.0) - (num(u_72093) * 14.0))), Value((7.0 + (num(u_72093) * 4.0))), Value((1.5 + (4.0 * num(u_72093)))), ({ const Value t161071[] = {({ const Value t161072 = K_72068; ({ const Value t161073[] = {get(L3_72073, NM(274), SITE(107910)), G.WHITE15_2465, Value((0.4 * num(get(L3_72073, NM(263), SITE(107911)))))}; invoke(t161072, NM(234), SITE(107912), t161073, uint32_t(3)); }); }), Value(({ double t161075 = (0.3 * (1.0 - num(u_72093))); (t161075 * num(({ const Value t161074[] = {Value(t_72079), Value((-40.0)), Value((-20.0))}; call(G.ease_223, undefined, t161074, uint32_t(3)); }))); }))}; call(css12_72072, undefined, t161071, uint32_t(2)); }), Value(false)}; invoke(t161069, NM(231), SITE(107913), t161070, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t161076[] = {K_72068, P14_72077, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2465}; call(G.lampRow_2289, undefined, t161076, uint32_t(4)); });
return undefined;
}
}
double h4_72082 = ((2.2 * t_72079) * t_72079); double X_72083 = (((-t_72079) * t_72079) * 0.16); double live3_72084 = (1.0 - num(({ const Value t161077[] = {Value(t_72079), Value(16.0), Value(26.0)}; call(G.ease_223, undefined, t161077, uint32_t(3)); }))); double glow__72085 = Jmax(num(get(L3_72073, NM(203), SITE(107914))), 0.25); Value smoke6_72086 = ({ const Value t161078 = K_72068; ({ const Value t161079[] = {get(L3_72073, NM(274), SITE(107915)), G.WHITE15_2465, Value((0.5 * num(get(L3_72073, NM(263), SITE(107916)))))}; invoke(t161078, NM(234), SITE(107917), t161079, uint32_t(3)); }); }); Value hot3_72087 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_72094 = 2.0; double e_72095 = 0.0;
for (; ((y_72094 < Jmin(h4_72082, 540.0)) && (e_72095 < 70.0)); (e_72095 = (e_72095 + 1.0))) {
{
double q2_72096 = std::sqrt((y_72094 / 2.2)); double age2_72097 = (t_72079 - q2_72096); double wide4_72098 = ({ double t161082 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_72097)))) * (1.0 + (y_72094 / 330.0))); (t161082 * (0.84 + (0.32 * num(({ const Value t161081[] = {get(i_72069, NM(106), SITE(107918)), Value(5.0), Value(e_72095)}; call(G.hash_224, undefined, t161081, uint32_t(3)); }))))); }); double wind_72099 = (0.55 + ({ double t161085 = (1.1 * std::sin(({ double t161083 = (y_72094 / 95.0); (t161083 + Jmod(num(get(i_72069, NM(106), SITE(107919))), 7.0)); }))); (t161085 * num(({ const Value t161084[] = {Value(y_72094), Value(20.0), Value(160.0)}; call(G.ease_223, undefined, t161084, uint32_t(3)); }))); })); double a2_72100 = ({ double t161091 = ({ double t161089 = (0.62 * (1.0 - num(({ const Value t161086[] = {Value(age2_72097), Value((24.0 + (40.0 * num(({ const Value t161087[] = {get(i_72069, NM(106), SITE(107920)), Value(7.0), Value(double(i32(e_72095) >> (u32(1.0) & 31)))}; call(G.hash_224, undefined, t161087, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_223, undefined, t161086, uint32_t(3)); })))); (t161089 * (1.0 - num(({ const Value t161088[] = {Value(y_72094), Value(250.0), Value(540.0)}; call(G.ease_223, undefined, t161088, uint32_t(3)); })))); }); (t161091 * (1.0 - (0.45 * num(({ const Value t161090[] = {Value(wide4_72098), Value(8.0), Value(40.0)}; call(G.ease_223, undefined, t161090, uint32_t(3)); }))))); });
if ((a2_72100 > 0.01)) {
(void)({ Value t161100 = ({ const Value t161092 = P14_72077; ({ const Value t161093[] = {Value((((((-q2_72096) * q2_72096) * 0.16) + ((age2_72097 * wind_72099) * 0.8)) + ((wide4_72098 * 0.35) * (num(({ const Value t161094[] = {get(i_72069, NM(106), SITE(107921)), Value(6.0), Value(e_72095)}; call(G.hash_224, undefined, t161094, uint32_t(3)); })) - 0.5))))}; invoke(t161092, NM(83), SITE(107922), t161093, uint32_t(1)); }); }); Value t161101 = ({ const Value t161095 = P14_72077; ({ const Value t161096[] = {Value(y_72094)}; invoke(t161095, NM(241), SITE(107923), t161096, uint32_t(1)); }); }); double t161102 = (wide4_72098 * num(get(P14_72077, NM(235), SITE(107924)))); Value t161103 = ({ const Value t161097 = K_72068; ({ const Value t161098[] = {smoke6_72086, hot3_72087, Value(((0.6 * live3_72084) * num(({ const Value t161099[] = {Value(y_72094), Value((h4_72082 - 90.0)), Value(h4_72082)}; call(G.ease_223, undefined, t161099, uint32_t(3)); }))))}; invoke(t161097, NM(234), SITE(107925), t161098, uint32_t(3)); }); }); f66(c2_72071, t161100, t161101, t161102, t161103, Value(a2_72100), Value(Jmod(e_72095, 3.0))); });
}
(void)(y_72094 = (y_72094 + (wide4_72098 * 0.62)));
}
} }
{
double old3_72101 = (1.0 - num(({ const Value t161104[] = {Value(t_72079), Value(40.0), Value(120.0)}; call(G.ease_223, undefined, t161104, uint32_t(3)); })));
{ double e_72102 = 0.0;
for (; (e_72102 < 9.0); (e_72102 = (e_72102 + 1.0))) {
(void)({ Value t161117 = ({ const Value t161106 = P14_72077; ({ const Value t161107[] = {Value((({ double t161109 = (e_72102 - 4.0); (t161109 * (4.0 + (6.0 * num(({ const Value t161108[] = {Value(t_72079), Value(0.0), Value(12.0)}; call(G.ease_223, undefined, t161108, uint32_t(3)); }))))); }) + (0.5 * t_72079)))}; invoke(t161106, NM(83), SITE(107926), t161107, uint32_t(1)); }); }); Value t161118 = ({ const Value t161110 = P14_72077; ({ const Value t161111[] = {Value(((3.0 + (4.0 * num(({ const Value t161112[] = {Value(e_72102), Value(3.0)}; call(G.hash_224, undefined, t161112, uint32_t(2)); })))) + (0.06 * t_72079)))}; invoke(t161110, NM(241), SITE(107927), t161111, uint32_t(1)); }); }); double t161119 = ({ double t161116 = ({ double t161115 = (6.0 + (10.0 * num(({ const Value t161113[] = {Value(t_72079), Value(0.0), Value(14.0)}; call(G.ease_223, undefined, t161113, uint32_t(3)); })))); (t161115 * (0.7 + (0.5 * num(({ const Value t161114[] = {Value(e_72102), Value(4.0)}; call(G.hash_224, undefined, t161114, uint32_t(2)); }))))); }); (t161116 * num(get(P14_72077, NM(235), SITE(107928)))); }); f66(c2_72071, t161117, t161118, t161119, smoke6_72086, Value((0.5 * old3_72101)), Value(Jmod(e_72102, 3.0))); });
} }
}
if ((live3_72084 > 0.01)) {
{
(void)f11789(h4_72082, Value(live3_72084), X_72083, c2_72071, P14_72077, T4_72070);
(void)({ const Value t161120 = c2_72071; invoke(t161120, NM(31), SITE(107929), nullptr, uint32_t(0)); });
(void)({ const double t161121 = live3_72084; set(c2_72071, NM(45), Value(t161121), SITE(107930)); t161121; });
(void)({ const Value t161122 = P14_72077; ({ const Value t161123[] = {listed({listed({Value((X_72083 - 2.0)), Value(h4_72082)}), listed({Value((X_72083 - 1.4)), Value(((h4_72082 - 16.0) - (6.0 * num(({ const Value t161124[] = {Value(double(i32((num(time_72074) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_224, undefined, t161124, uint32_t(2)); })))))}), listed({Value(X_72083), Value(((h4_72082 - 26.0) - (8.0 * num(({ const Value t161125[] = {Value(double(i32((num(time_72074) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_224, undefined, t161125, uint32_t(2)); })))))}), listed({Value((X_72083 + 1.4)), Value((h4_72082 - 16.0))}), listed({Value((X_72083 + 2.0)), Value(h4_72082)})}), ({ const Value t161126[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_72072, undefined, t161126, uint32_t(1)); }), Value(false)}; invoke(t161122, NM(245), SITE(107931), t161123, uint32_t(3)); }); });
(void)({ const Value t161127 = c2_72071; invoke(t161127, NM(38), SITE(107932), nullptr, uint32_t(0)); });
(void)({ const Value t161128[] = {K_72068, ({ const Value t161129 = P14_72077; ({ const Value t161130[] = {Value(X_72083)}; invoke(t161129, NM(83), SITE(107933), t161130, uint32_t(1)); }); }), ({ const Value t161131 = P14_72077; ({ const Value t161132[] = {Value((h4_72082 - 6.0))}; invoke(t161131, NM(241), SITE(107934), t161132, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__72085))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_72084) * glow__72085))}; call(G.glow2_2239, undefined, t161128, uint32_t(6)); });
}
}
return undefined;
}
// doyOf2 83711
Value w11925(const Call& c) { (void)c;     Value K_73039 = c[0]; 
return Value(Jmod(num(({ Value t164189 = get(get(K_73039, NM(119), SITE(109874)), NM(351), SITE(109875)); add(t164189, Value((num(get(get(K_73039, NM(121), SITE(109876)), NM(122), SITE(109877))) / 24.0))); })), 365.0));
}
// function 84548
Value w11972(const Call& c) { (void)c;     Value __73336 = c[0]; Value e_73337 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_73337) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_73337) * 1.46))), Value(5.7)})});
}
// f3 84612
Value f11979(Value q2_73378, bool s2_73379, Value mat5_73374) { 
return listed({({ const Value t165063[] = {q2_73378}; call(mat5_73374, undefined, t165063, uint32_t(1)); }), Value(s2_73379)});
}
// function 84769
Value w11990(const Call& c) { (void)c;     Value x_73471 = c[0]; 
return listed({listed({x_73471, Value(1.6)}), listed({x_73471, Value(4.6)})});
}
// ring6 85383
Value f12051(double k_73921, double R3_73910, double H6_73911) { 
return listed({({ const Value t166877 = global(NM(154), SITE(111272)); ({ const Value t166878[] = {made(SHAPE(11), {Value(49.0)}), Value(function(w12052, "", 2, {Value(k_73921), Value(R3_73910), Value(H6_73911)}, 2))}; invoke(t166877, NM(100), SITE(111273), t166878, uint32_t(2)); }); })});
}
// paddleboards 85612
Value w12077(const Call& c) { Globals& G = *now_; (void)c;     Value K_74085 = c[0]; Value q2_74086 = c[1]; Value T4_74087 = c[2]; 
Value f3_74088 = get(T4_74087, NM(161), SITE(111523));
{ double e_74089 = 0.0;
for (; (e_74089 < 3.0); (e_74089 = (e_74089 + 1.0))) {
{
Value z_74090 = ({ Value t167344 = get(q2_74086, NM(108), SITE(111524)); add(t167344, Value((e_74089 * 9.0))); }); Value X_74091 = ({ Value t167350 = ({ Value t167349 = get(q2_74086, NM(77), SITE(111525)); add(t167349, element(({ const Value t167345[] = {({ Value t167348 = get(K_74085, NM(123), SITE(111526)); add(t167348, Value((num(({ const Value t167346 = T4_74087; ({ const Value t167347[] = {Value(e_74089)}; invoke(t167346, NM(126), SITE(111527), t167347, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2509, undefined, t167345, uint32_t(3)); }), 0.0)); }); add(t167350, Value((e_74089 * 5.0))); }); Value dir_74092 = element(({ const Value t167351[] = {({ Value t167354 = get(K_74085, NM(123), SITE(111528)); add(t167354, Value((num(({ const Value t167352 = T4_74087; ({ const Value t167353[] = {Value(e_74089)}; invoke(t167352, NM(126), SITE(111529), t167353, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2509, undefined, t167351, uint32_t(3)); }), 1.0);
if (less(({ const Value t167355 = get(K_74085, NM(78), SITE(111530)); ({ const Value t167356[] = {X_74091, z_74090}; invoke(t167355, NM(53), SITE(111531), t167356, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_74093 = ({ const Value t167357[] = {K_74085, ({ const Value t167358 = K_74085; ({ const Value t167359[] = {X_74091, z_74090}; invoke(t167358, NM(296), SITE(111532), t167359, uint32_t(2)); }); }), ({ const Value t167360 = K_74085; ({ const Value t167361[] = {Value(0.0), z_74090}; invoke(t167360, NM(297), SITE(111533), t167361, uint32_t(2)); }); }), Value(({ Value t167362 = get(K_74085, NM(181), SITE(111534)); (num(t167362) / num(add(z_74090, get(K_74085, NM(285), SITE(111535))))); })), get(T4_74087, NM(239), SITE(111536)), dir_74092}; call(G.pen5_2238, undefined, t167357, uint32_t(6)); }); double s2_74094 = std::sin(({ double t167363 = (num(get(K_74085, NM(123), SITE(111537))) * 1.6); (t167363 + e_74089); })); Value sk_74095 = ({ const Value t167364[] = {({ Value t167365 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167365, e_74089); })}; call(f3_74088, undefined, t167364, uint32_t(1)); });
(void)({ const Value t167366 = P14_74093; ({ const Value t167367[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t167368[] = {({ Value t167369 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t167369, e_74089); })}; call(f3_74088, undefined, t167368, uint32_t(1)); })}; invoke(t167366, NM(481), SITE(111538), t167367, uint32_t(2)); }); });
(void)({ const Value t167370 = P14_74093; ({ const Value t167371[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_74095, Value(Jmax(1.3, (0.14 * num(get(P14_74093, NM(235), SITE(111539))))))}; invoke(t167370, NM(246), SITE(111540), t167371, uint32_t(3)); }); });
(void)({ const Value t167372 = P14_74093; ({ const Value t167373[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t167374[] = {({ Value t167376 = G.SHADE_2472; element(t167376, Jmod(double(i32(num(({ Value t167375 = get(q2_74086, NM(110), SITE(111541)); add(t167375, Value(e_74089)); }))) & i32(1023.0)), 6.0)); })}; call(f3_74088, undefined, t167374, uint32_t(1)); }), Value(false)}; invoke(t167372, NM(82), SITE(111542), t167373, uint32_t(6)); }); });
(void)({ const Value t167377 = P14_74093; ({ const Value t167378[] = {Value(0.02), Value(1.72), Value(0.14), sk_74095, Value(false)}; invoke(t167377, NM(231), SITE(111543), t167378, uint32_t(5)); }); });
(void)({ const Value t167379 = P14_74093; ({ const Value t167380[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_74094))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_74094))), Value((-0.1))})})}), ({ const Value t167381[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_74088, undefined, t167381, uint32_t(1)); }), Value(1.1)}; invoke(t167379, NM(246), SITE(111544), t167380, uint32_t(3)); }); });
(void)({ const Value t167382 = P14_74093; ({ const Value t167383[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_74095, Value(1.3)}; invoke(t167382, NM(246), SITE(111545), t167383, uint32_t(3)); }); });
}
} }
return undefined;
}
// mixc3 87544
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74655 = c[0]; Value b_74656 = c[1]; Value t_74657 = c[2]; 
return listed({({ const Value t168519[] = {element(a2_74655, 0.0), element(b_74656, 0.0), t_74657}; call(G.mix3_221, undefined, t168519, uint32_t(3)); }), ({ const Value t168520[] = {element(a2_74655, 1.0), element(b_74656, 1.0), t_74657}; call(G.mix3_221, undefined, t168520, uint32_t(3)); }), ({ const Value t168521[] = {element(a2_74655, 2.0), element(b_74656, 2.0), t_74657}; call(G.mix3_221, undefined, t168521, uint32_t(3)); })});
}
// round 87629
Value w12256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74697 = c[0]; Value y_74698 = c[1]; Value w_74699 = c[2]; Value h4_74700 = c[3]; Value t168616 = c[4]; if (t168616.undef()) t168616 = Value(0.3); Value a2_74701 = t168616; 
const Value t168617 = self; needObject(t168617); Value c2_74702 = get(t168617, NM(128), SITE(112368)); Value g_74703 = ({ const Value t168618 = c2_74702; ({ const Value t168619[] = {x_74697, Value(0.0), add(x_74697, w_74699), Value(0.0)}; invoke(t168618, NM(265), SITE(112369), t168619, uint32_t(4)); }); });
(void)({ const Value t168620 = g_74703; ({ const Value t168621[] = {Value(0.0), ({ const Value t168622[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_74701}; call(G.css3_2678, undefined, t168622, uint32_t(2)); })}; invoke(t168620, NM(43), SITE(112370), t168621, uint32_t(2)); }); });
(void)({ const Value t168623 = g_74703; ({ const Value t168624[] = {Value(0.3), ({ const Value t168625[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(115), SITE(112371)))))))}; call(G.css3_2678, undefined, t168625, uint32_t(2)); })}; invoke(t168623, NM(43), SITE(112372), t168624, uint32_t(2)); }); });
(void)({ const Value t168626 = g_74703; ({ const Value t168627[] = {Value(0.62), ({ const Value t168628[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74701) * 0.15))}; call(G.css3_2678, undefined, t168628, uint32_t(2)); })}; invoke(t168626, NM(43), SITE(112373), t168627, uint32_t(2)); }); });
(void)({ const Value t168629 = g_74703; ({ const Value t168630[] = {Value(1.0), ({ const Value t168631[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74701) * 1.25))}; call(G.css3_2678, undefined, t168631, uint32_t(2)); })}; invoke(t168629, NM(43), SITE(112374), t168630, uint32_t(2)); }); });
(void)({ const Value t168632 = g_74703; set(c2_74702, NM(25), t168632, SITE(112375)); t168632; });
(void)({ const Value t168633 = c2_74702; ({ const Value t168634[] = {x_74697, y_74698, w_74699, h4_74700}; invoke(t168633, NM(44), SITE(112376), t168634, uint32_t(4)); }); });
return undefined;
}
// bed 88270
Value w12327(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75140 = c[0]; Value w_75141 = c[1]; Value h4_75142 = c[2]; Value sd_75143 = c[3]; 
(void)({ const Value t169465 = B12_75140; ({ const Value t169466[] = {Value(((-num(w_75141)) / 2.0)), Value(0.0), w_75141, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t169465, NM(82), SITE(112711), t169466, uint32_t(5)); }); });
{ double i_75144 = 0.0;
for (; ({ double t169468 = i_75144; (t169468 < ((num(w_75141) / 0.5) - 0.5)); }); (i_75144 = (i_75144 + 1.0))) {
{
double x_75145 = ({ double t169469 = (((-num(w_75141)) / 2.0) + 0.3); (t169469 + (i_75144 * 0.5)); }); double k_75146 = Jmod(num(sd_75143), 4.0);
if ((k_75146 == 0.0)) {
{
(void)({ const Value t169470 = B12_75140; ({ const Value t169471[] = {Value(x_75145), Value(0.44), Value(0.2), element(G.LEAFS_2686, 1.0)}; invoke(t169470, NM(231), SITE(112712), t169471, uint32_t(4)); }); });
(void)({ const Value t169472 = B12_75140; ({ const Value t169473[] = {Value(x_75145), Value(0.5), Value(0.12), element(G.LEAFS_2686, 3.0)}; invoke(t169472, NM(231), SITE(112713), t169473, uint32_t(4)); }); });
}
} else {
if ((k_75146 == 1.0)) {
{
(void)({ const Value t169474 = B12_75140; ({ const Value t169475[] = {listed({listed({Value(x_75145), Value(0.3)}), listed({Value(x_75145), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t169474, NM(48), SITE(112714), t169475, uint32_t(3)); }); });
(void)({ const Value t169476 = B12_75140; ({ const Value t169477[] = {Value((x_75145 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_75143, Value(i_75144)), Value(1.0)}; invoke(t169476, NM(71), SITE(112715), t169477, uint32_t(6)); }); });
(void)({ const Value t169478 = B12_75140; ({ const Value t169479[] = {Value((x_75145 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169478, NM(231), SITE(112716), t169479, uint32_t(4)); }); });
(void)({ const Value t169480 = B12_75140; ({ const Value t169481[] = {Value((x_75145 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169480, NM(231), SITE(112717), t169481, uint32_t(4)); }); });
}
} else {
if ((k_75146 == 2.0)) {
{
(void)({ const Value t169482 = B12_75140; ({ const Value t169483[] = {listed({listed({Value(x_75145), Value(0.3)}), listed({Value((x_75145 - 0.12)), Value(0.75)})}), element(G.LEAFS_2686, 3.0), Value(0.06)}; invoke(t169482, NM(48), SITE(112718), t169483, uint32_t(3)); }); });
(void)({ const Value t169484 = B12_75140; ({ const Value t169485[] = {listed({listed({Value(x_75145), Value(0.3)}), listed({Value((x_75145 + 0.12)), Value(0.8)})}), element(G.LEAFS_2686, 3.0), Value(0.06)}; invoke(t169484, NM(48), SITE(112719), t169485, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t169486 = B12_75140; ({ const Value t169487[] = {Value(x_75145), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t169486, NM(231), SITE(112720), t169487, uint32_t(4)); }); });
(void)({ const Value t169488 = B12_75140; ({ const Value t169489[] = {Value((x_75145 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2686, 0.0)}; invoke(t169488, NM(231), SITE(112721), t169489, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// lamp5 88433
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75221 = c[0]; Value x_75222 = c[1]; Value y_75223 = c[2]; Value t169699 = c[3]; if (t169699.undef()) t169699 = Value(2.2); Value r_75224 = t169699; Value t169700 = c[4]; if (t169700.undef()) t169700 = Value(0.5); Value a2_75225 = t169700; 
if (less(get(get(get(E2_75221, NM(986), SITE(112805)), NM(171), SITE(112806)), NM(203), SITE(112807)), Value(0.03), 1)) {
(void)({ const Value t169701[] = {get(E2_75221, NM(986), SITE(112808)), ({ const Value t169702 = get(E2_75221, NM(630), SITE(112809)); ({ const Value t169703[] = {x_75222}; invoke(t169702, NM(83), SITE(112810), t169703, uint32_t(1)); }); }), ({ const Value t169704 = get(E2_75221, NM(630), SITE(112811)); ({ const Value t169705[] = {y_75223}; invoke(t169704, NM(241), SITE(112812), t169705, uint32_t(1)); }); }), Value((num(r_75224) * num(get(E2_75221, NM(235), SITE(112813))))), G.WARM18_2680, Value((num(a2_75225) * num(get(get(get(E2_75221, NM(986), SITE(112814)), NM(171), SITE(112815)), NM(203), SITE(112816)))))}; call(G.glow2_2239, undefined, t169701, uint32_t(6)); });
}
return undefined;
}
// tea 88476
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75255 = c[0]; 
(void)({ const Value t169774 = get(E2_75255, NM(630), SITE(112862)); ({ const Value t169775[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t169776 = E2_75255; ({ const Value t169777[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t169776, NM(173), SITE(112863), t169777, uint32_t(1)); }); }), Value(true)}; invoke(t169774, NM(82), SITE(112864), t169775, uint32_t(6)); }); });
for (Walk t169778(listed({Value((-0.8)), Value(0.75)})); t169778.next();) { Value x_75256 = t169778.now();
(void)({ const Value t169779 = get(E2_75255, NM(630), SITE(112865)); ({ const Value t169780[] = {listed({listed({listed({x_75256, Value(0.0)}), listed({x_75256, Value(0.7)})})}), ({ const Value t169781 = E2_75255; ({ const Value t169782[] = {G.POST_2720}; invoke(t169781, NM(173), SITE(112866), t169782, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_75255, NM(235), SITE(112867))))))}; invoke(t169779, NM(246), SITE(112868), t169780, uint32_t(3)); }); });
}
if (less(get(E2_75255, NM(921), SITE(112869)), Value(0.25), 1)) {
for (Walk t169783(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1009)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1010)})})); t169783.next();) { const Value t169784 = listOf(t169783.now()); Value k_75257 = element(t169784, 0.0); Value x_75258 = element(t169784, 1.0); Value d_75259 = element(t169784, 2.0); Value p_75260 = element(t169784, 3.0);
{
(void)({ const Value t169785 = get(E2_75255, NM(630), SITE(112870)); ({ const Value t169786[] = {Value((num(x_75258) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t169787 = E2_75255; ({ const Value t169788[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169787, NM(173), SITE(112871), t169788, uint32_t(1)); }); }), Value(true)}; invoke(t169785, NM(82), SITE(112872), t169786, uint32_t(6)); }); });
(void)({ const Value t169789 = E2_75255; ({ const Value t169790[] = {k_75257, x_75258, ({ Obj* t169791 = object(4); t169791->put(NM(113), p_75260); t169791->put(NM(114), d_75259); t169791->put(NM(145), Value(0.0)); copyInto(t169791, (equal(k_75257, Value(1.0)) ? made(SHAPE(1839), {TX(7823)}) : Value(0.0))); Value{t169791}; })}; invoke(t169789, NM(907), SITE(112873), t169790, uint32_t(3)); }); });
}
}
}
return undefined;
}
// balconies 89234
Value w12421(const Call& c) { (void)c;     Value sd_75466 = c[0]; Value w_75467 = c[1]; Value h4_75468 = c[2]; 
Value l_75470 = Value(array());
{ double f3_75472 = 0.0;
for (; ({ double t170235 = f3_75472; (t170235 < Jround(((num(h4_75468) - 4.1) / 3.3))); }); (f3_75472 = (f3_75472 + 1.0))) {
if (less(f12422((20.0 + f3_75472), sd_75466), Value(0.62), 0)) {
(void)({ const Value t170236 = l_75470; ({ const Value t170237[] = {listed({Value(({ double t170238 = ((-num(w_75467)) / 2.0); (t170238 + (num(w_75467) * (0.06 + (0.3 * num(f12422((30.0 + f3_75472), sd_75466)))))); })), Value((num(w_75467) * (0.3 + (0.4 * num(f12422((40.0 + f3_75472), sd_75466)))))), Value((4.6 + (f3_75472 * 3.3)))})}; invoke(t170236, NM(2), SITE(113221), t170237, uint32_t(1)); }); });
}
} }
return l_75470;
}
// pipe 91038
Value w12484(const Call& c) { (void)c;     Value B12_75630 = c[0]; Value y_75631 = c[1]; Value q2_75632 = c[2]; Value w_75633 = c[3]; 
(void)({ const Value t170527 = B12_75630; ({ const Value t170528[] = {listed({listed({Value((-6.0)), y_75631}), listed({Value(6.0), y_75631})}), q2_75632, w_75633}; invoke(t170527, NM(48), SITE(113427), t170528, uint32_t(3)); }); });
(void)({ const Value t170529 = B12_75630; ({ const Value t170530[] = {listed({listed({Value((-6.0)), add(y_75631, Value((num(w_75633) * 0.24)))}), listed({Value(6.0), add(y_75631, Value((num(w_75633) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_75633) * 0.16)), Value(0.7)}; invoke(t170529, NM(48), SITE(113428), t170530, uint32_t(4)); }); });
{ double x_75634 = (-5.0);
for (; (x_75634 < 6.0); (void)(x_75634 = (x_75634 + 3.4))) {
(void)({ const Value t170532 = B12_75630; ({ const Value t170533[] = {Value(x_75634), Value((num(y_75631) - (num(w_75633) * 0.7))), Value(0.16), Value((num(w_75633) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170532, NM(82), SITE(113429), t170533, uint32_t(6)); }); });
} }
return undefined;
}
// cablelayer 92038
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value K_75988 = c[0]; Value q2_75989 = c[1]; Value T4_75990 = c[2]; 
Value P14_75991 = ({ const Value t171523[] = {K_75988, T4_75990}; call(G.small8_2898, undefined, t171523, uint32_t(2)); }); Value f3_75992 = get(T4_75990, NM(161), SITE(113982));
(void)({ const Value t171524 = T4_75990; ({ const Value t171525[] = {get(T4_75990, NM(7), SITE(113983)), get(T4_75990, NM(8), SITE(113984)), Value(2.0)}; invoke(t171524, NM(315), SITE(113985), t171525, uint32_t(3)); }); });
(void)({ const Value t171526 = P14_75991; ({ const Value t171527[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t171526, NM(246), SITE(113986), t171527, uint32_t(3)); }); });
(void)({ const Value t171528 = P14_75991; ({ const Value t171529[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t171530[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_75992, undefined, t171530, uint32_t(1)); }), Value(true)}; invoke(t171528, NM(231), SITE(113987), t171529, uint32_t(5)); }); });
(void)({ const Value t171531 = P14_75991; ({ const Value t171532[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t171533[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_75992, undefined, t171533, uint32_t(1)); }), Value(true)}; invoke(t171531, NM(231), SITE(113988), t171532, uint32_t(5)); }); });
(void)({ const Value t171534 = P14_75991; ({ const Value t171535[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t171534, NM(246), SITE(113989), t171535, uint32_t(3)); }); });
(void)({ const Value t171536[] = {K_75988, Value(({ double t171538 = (num(get(q2_75989, NM(77), SITE(113990))) - 3.4); (t171538 - (0.8 * std::sin(num(({ double t171537 = (num(get(K_75988, NM(123), SITE(113991))) * 0.2); add(Value(t171537), get(q2_75989, NM(110), SITE(113992))); }))))); })), get(q2_75989, NM(108), SITE(113993)), made(SHAPE(1873), {Value((-1.0)), TX(625), ({ Value t171539 = G.HUE2_2906; element(t171539, double(i32(num(get(q2_75989, NM(110), SITE(113994)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t171536, uint32_t(4)); });
(void)({ const Value t171540[] = {K_75988, add(get(q2_75989, NM(77), SITE(113995)), Value(2.2)), get(q2_75989, NM(108), SITE(113996)), made(SHAPE(1874), {Value((-1.0)), element(G.HUE2_2906, 2.0)})}; call(G.who_2907, undefined, t171540, uint32_t(4)); });
return undefined;
}
// crop2 93960
Value w12699(const Call& c) { (void)c;     Value d_76773 = c[0]; 
(void)(d_76773 = Value(Jmod((Jmod(num(d_76773), 365.0) + 365.0), 365.0)));
for (Walk t173537(listed({listed({Value(108.0), Value(128.0), TX(57)}), listed({Value(128.0), Value(156.0), TX(36)}), listed({Value(156.0), Value(230.0), TX(43)}), listed({Value(230.0), Value(268.0), TX(1983)})})); t173537.next();) { const Value t173538 = listOf(t173537.now()); Value a2_76774 = element(t173538, 0.0); Value b_76775 = element(t173538, 1.0); Value k_76776 = element(t173538, 2.0);
if ((less(d_76773, a2_76774, 3) && less(d_76773, b_76775, 0))) {
return listed({k_76776, Value(({ double t173539 = (num(d_76773) - num(a2_76774)); (t173539 / (num(b_76775) - num(a2_76774))); }))});
}
}
return listed({TX(1984), Value((less(d_76773, Value(268.0), 1) ? ((num(d_76773) - 268.0) / 205.0) : (num(add(d_76773, Value(97.0))) / 205.0)))});
}
// function 94008
Value w12709(const Call& c) { (void)c;     Value v_76815 = c[0]; 
return Value(double(i32(num(v_76815)) >> (u32(3.0) & 31)));
}
// lookAt2 94809
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value K_77207 = c[0]; Value X_77208 = c[1]; 
return ({ const Value t174346[] = {get(K_77207, NM(119), SITE(115514)), X_77208}; call(G.lookOf_307, undefined, t174346, uint32_t(2)); });
}
// rockpair 97524
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value K_77989 = c[0]; Value i_77990 = c[1]; Value T4_77991 = c[2]; 
Value P14_77992 = ({ const Value t176085[] = {K_77989, get(T4_77991, NM(83), SITE(116389)), ({ const Value t176086 = K_77989; ({ const Value t176087[] = {Value(0.0), get(i_77990, NM(108), SITE(116390))}; invoke(t176086, NM(297), SITE(116391), t176087, uint32_t(2)); }); }), get(T4_77991, NM(235), SITE(116392)), get(T4_77991, NM(48), SITE(116393))}; call(G.pen6_2953, undefined, t176085, uint32_t(5)); }); Value q2_77993 = ({ const Value t176088 = T4_77991; ({ const Value t176089[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t176088, NM(240), SITE(116394), t176089, uint32_t(1)); }); }); Value g_77994 = ({ const Value t176090 = T4_77991; ({ const Value t176091[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t176090, NM(240), SITE(116395), t176091, uint32_t(1)); }); });
(void)({ const Value t176092 = P14_77992; ({ const Value t176093[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_77993}; invoke(t176092, NM(245), SITE(116396), t176093, uint32_t(2)); }); });
(void)({ const Value t176094 = P14_77992; ({ const Value t176095[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_77994, Value(false)}; invoke(t176094, NM(245), SITE(116397), t176095, uint32_t(3)); }); });
(void)({ const Value t176096 = P14_77992; ({ const Value t176097[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_77993}; invoke(t176096, NM(245), SITE(116398), t176097, uint32_t(2)); }); });
(void)({ const Value t176098 = P14_77992; ({ const Value t176099[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t176100 = T4_77991; ({ const Value t176101[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t176100, NM(240), SITE(116399), t176101, uint32_t(1)); }); }), Value(1.0)}; invoke(t176098, NM(246), SITE(116400), t176099, uint32_t(3)); }); });
(void)({ const Value t176102[] = {K_77989, P14_77992, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2974, undefined, t176102, uint32_t(7)); });
(void)({ const Value t176103[] = {K_77989, P14_77992, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1906), {Value(1.0)})}; call(G.torii_2973, undefined, t176103, uint32_t(6)); });
(void)({ const Value t176104 = get(K_77989, NM(128), SITE(116401)); invoke(t176104, NM(31), SITE(116402), nullptr, uint32_t(0)); });
(void)({ const Value t176105 = get(K_77989, NM(128), SITE(116403)); ({ const Value t176106[] = {Value(0.0), Value(((-9.0) * num(get(P14_77992, NM(235), SITE(116404)))))}; invoke(t176105, NM(180), SITE(116405), t176106, uint32_t(2)); }); });
(void)({ const Value t176107 = get(K_77989, NM(128), SITE(116406)); invoke(t176107, NM(38), SITE(116407), nullptr, uint32_t(0)); });
(void)({ const Value t176108[] = {K_77989, P14_77992, Value((-10.0)), Value(11.0)}; call(G.surf_3093, undefined, t176108, uint32_t(4)); });
return undefined;
}
// monkeys 99030
Value w13044(const Call& c) { (void)c;     Value K_79009 = c[0]; Value q2_79010 = c[1]; Value T4_79011 = c[2]; 
double n3_79012 = (3.0 + double(i32((num(({ const Value t179091 = T4_79011; ({ const Value t179092[] = {Value(1.0)}; invoke(t179091, NM(126), SITE(118070), t179092, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79013 = 0.0;
for (; (j_79013 < n3_79012); (j_79013 = (j_79013 + 1.0))) {
{
bool go4_79014 = less(({ const Value t179094 = T4_79011; ({ const Value t179095[] = {Value((3.0 + j_79013))}; invoke(t179094, NM(126), SITE(118071), t179095, uint32_t(1)); }); }), Value(0.3), 0); double u_79015 = ({ double t179096 = (num(get(K_79009, NM(123), SITE(118072))) * 0.27); (t179096 + (j_79013 * 2.0)); });
(void)({ const Value t179097 = K_79009; ({ const Value t179098[] = {(go4_79014 ? TX(8686) : TX(580)), add(({ Value t179099 = get(q2_79010, NM(77), SITE(118073)); add(t179099, Value(((j_79013 - (n3_79012 / 2.0)) * 1.3))); }), Value((go4_79014 ? (std::sin(u_79015) * 2.4) : 0.0))), get(q2_79010, NM(108), SITE(118074)), made(SHAPE(1920), {Value((go4_79014 ? ((std::cos(u_79015) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t179100 = T4_79011; ({ const Value t179101[] = {Value((9.0 + j_79013))}; invoke(t179100, NM(126), SITE(118075), t179101, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_79014 ? Value(((((std::sin(u_79015) * 2.4) * ((std::cos(u_79015) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t179103 = (num(({ const Value t179102 = get(q2_79010, NM(110), SITE(118076)); truthy(t179102) ? t179102 : Value(1.0); })) * 7.0); (t179103 + j_79013); })), Value((go4_79014 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t179104 = (num(get(K_79009, NM(123), SITE(118077))) * 0.17); (t179104 + (j_79013 * 2.0)); })) * 5.0) - 2.0))))), TX(8603), TX(8604), Value(((j_79013 == 2.0) ? 0.6 : 1.0))})}; invoke(t179097, NM(944), SITE(118078), t179098, uint32_t(4)); }); });
}
} }
return undefined;
}
// P29 99219
Value w13068(const Call& c) { (void)c;     Value t_79159 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_79159 : ({ const Value t179459[] = {t_79159}; construct(global(NM(369), SITE(118267)), t179459, uint32_t(1)); }));
}
// day16 99599
Value w13091(const Call& c) { (void)c;     Value e_79249 = c[0]; 
return Value(less(get(e_79249, NM(203), SITE(118394)), Value(0.6), 0));
}
// inside 100414
Value w13146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79429 = c[0]; Value o_79430 = c[1]; 
double u_79431 = ((num(s2_79429) - num(get(self, NM(98), SITE(118519)))) / 50.0); double i_79432 = std::floor(u_79431); double t_79433 = (u_79431 - i_79432); Value get_79434 = Value(function(w13147, "get", 1, {self}, 2)); Value a2_79435 = ({ const Value t179948[] = {Value(i_79432)}; call(get_79434, undefined, t179948, uint32_t(1)); }); Value b_79436 = ({ const Value t179949[] = {Value((i_79432 + 1.0))}; call(get_79434, undefined, t179949, uint32_t(1)); });
(void)({ const Value t179952 = ({ Value t179951 = element(a2_79435, 0.0); add(t179951, Value((({ Value t179950 = element(b_79436, 0.0); (num(t179950) - num(element(a2_79435, 0.0))); }) * t_79433))); }); set(o_79430, NM(3078), t179952, SITE(118520)); t179952; });
(void)({ const Value t179955 = ({ Value t179954 = element(a2_79435, 1.0); add(t179954, Value((({ Value t179953 = element(b_79436, 1.0); (num(t179953) - num(element(a2_79435, 1.0))); }) * t_79433))); }); set(o_79430, NM(1409), t179955, SITE(118521)); t179955; });
return o_79430;
}
// near 100453
Value w13150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79458 = c[0]; 
if ((less(s2_79458, add(({ Value t179986 = get(self, NM(98), SITE(118548)); add(t179986, Value(({ Value t179985 = get(self, NM(115), SITE(118549)); (num(t179985) * G.STEP9_3185); }))); }), Value(3000.0)), 1) || less(s2_79458, Value((num(({ Value t179988 = get(self, NM(98), SITE(118550)); add(t179988, Value(({ Value t179987 = get(self, NM(235), SITE(118551)); (num(t179987) * G.STEP9_3185); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t179989 = self; ({ const Value t179990[] = {Value((num(s2_79458) - 1200.0))}; invoke(t179989, NM(3076), SITE(118552), t179990, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// sheetOf 100677
Value w13185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79608 = c[0]; Value h4_79609 = c[1]; 
Value m3_79610 = ({ const Value t180220 = self; Value t180219 = get(t180220, NM(2572), SITE(118748)); if (!truthy(t180219)) { t180219 = construct(global(NM(396), SITE(118750)), nullptr, uint32_t(0)); set(t180220, NM(2572), t180219, SITE(118749)); } t180219; }); Value k_79611 = add(Value((num(w_79608) * 10000.0)), h4_79609);
Value c2_79612 = ({ const Value t180221 = m3_79610; ({ const Value t180222[] = {k_79611}; invoke(t180221, NM(176), SITE(118751), t180222, uint32_t(1)); }); });
if (truthy(c2_79612)) {
{
(void)({ const Value t180223 = m3_79610; ({ const Value t180224[] = {k_79611}; invoke(t180223, NM(496), SITE(118752), t180224, uint32_t(1)); }); });
(void)({ const Value t180225 = m3_79610; ({ const Value t180226[] = {k_79611, c2_79612}; invoke(t180225, NM(179), SITE(118753), t180226, uint32_t(2)); }); });
return c2_79612;
}
}
double sum5_79613 = (num(w_79608) * num(h4_79609));
for (Walk t180227(({ const Value t180228 = m3_79610; invoke(t180228, NM(1294), SITE(118754), nullptr, uint32_t(0)); })); t180227.next();) { Value q2_79614 = t180227.now();
(void)(sum5_79613 = ({ double t180230 = sum5_79613; (t180230 + ({ Value t180229 = get(get(q2_79614, NM(1495), SITE(118755)), NM(27), SITE(118756)); (num(t180229) * num(get(get(q2_79614, NM(1495), SITE(118757)), NM(40), SITE(118758)))); })); }));
}
for (Walk t180231(m3_79610); t180231.next();) { const Value t180232 = listOf(t180231.now()); Value n3_79615 = element(t180232, 0.0); Value q2_79616 = element(t180232, 1.0);
{
if ((sum5_79613 < 8000000.0)) {
break;
}
(void)(sum5_79613 = ({ double t180234 = sum5_79613; (t180234 - ({ Value t180233 = get(get(q2_79616, NM(1495), SITE(118759)), NM(27), SITE(118760)); (num(t180233) * num(get(get(q2_79616, NM(1495), SITE(118761)), NM(40), SITE(118762)))); })); }));
(void)({ Value t180237 = get(q2_79616, NM(1495), SITE(118765)); ({ const double t180236 = ({ const double t180235 = 1.0; set(get(q2_79616, NM(1495), SITE(118763)), NM(40), Value(t180235), SITE(118764)); t180235; }); set(t180237, NM(27), Value(t180236), SITE(118766)); t180236; }); });
(void)({ const Value t180238 = m3_79610; ({ const Value t180239[] = {n3_79615}; invoke(t180238, NM(496), SITE(118767), t180239, uint32_t(1)); }); });
}
}
(void)({ const Value t180240 = m3_79610; ({ const Value t180241[] = {k_79611, (c2_79612 = ({ const Value t180242[] = {w_79608, h4_79609}; call(G.sheet_3195, undefined, t180242, uint32_t(2)); }))}; invoke(t180240, NM(179), SITE(118768), t180241, uint32_t(2)); }); });
return c2_79612;
}
// cross2 100902
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value w_79686 = c[0]; Value i_79687 = c[1]; Value W8_79688 = c[2]; Value n3_79689 = c[3]; Value asia2_79690 = c[4]; Value k_79691 = c[5]; 
return Value((num(add(i_79687, Value(({ double t180363 = (truthy(asia2_79690) ? 0.22 : 0.1); (t180363 * num(({ const Value t180362[] = {get(w_79686, NM(106), SITE(118885)), Value((truthy(asia2_79690) ? 1409.0 : 3409.0)), add(i_79687, k_79691), n3_79689}; call(G.hash_224, undefined, t180362, uint32_t(4)); }))); })))) * num(W8_79688)));
}
// function 105698
Value w13507(const Call& c) { (void)c;     Value a2_81483 = c[0]; Value b_81484 = c[1]; 
return Value(({ const double t184203 = ({ Value t184201 = element(b_81484, 0.0); (num(t184201) - num(element(a2_81483, 0.0))); }); truthy(t184203) ? t184203 : ({ Value t184202 = element(b_81484, 1.0); (num(t184202) - num(element(a2_81483, 1.0))); }); }));
}
// bore2 105906
Value w13547(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_81602 = c.fn->held_()[0]; Box* kit5_81617 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_81665 = c[0]; Value b_81666 = c[1]; 
Value x_81667 = a2_81665;
for (Walk t184469(({ const Value t184471 = ({ Arr* t184470 = array(1); spread(t184470, get(M7_81602, NM(3035), SITE(121254))); Value{t184470}; }); ({ const Value t184472[] = {Value(function(w13548, "", 2, {}, 2))}; invoke(t184471, NM(67), SITE(121255), t184472, uint32_t(1)); }); })); t184469.next();) { Value q2_81670 = t184469.now();
if (((!equal(get(q2_81670, NM(56), SITE(121256)), TX(1410)) && ({ Value t184473 = get(q2_81670, NM(96), SITE(121257)); less(t184473, x_81667, 1); })) && less(get(q2_81670, NM(95), SITE(121258)), b_81666, 0))) {
{
(void)({ const Value t184474 = self; ({ const Value t184475[] = {kit5_81617->v, get(M7_81602, NM(122), SITE(121259)), x_81667, Value(Jmin(num(b_81666), num(get(q2_81670, NM(95), SITE(121260)))))}; invoke(t184474, NM(1820), SITE(121261), t184475, uint32_t(4)); }); });
(void)(x_81667 = Value(({ Value t184476 = x_81667; Jmax(num(t184476), num(get(q2_81670, NM(96), SITE(121262)))); })));
}
}
}
(void)({ const Value t184477 = self; ({ const Value t184478[] = {kit5_81617->v, get(M7_81602, NM(122), SITE(121263)), x_81667, b_81666}; invoke(t184477, NM(1820), SITE(121264), t184478, uint32_t(4)); }); });
return undefined;
}
// function 106453
Value w13693(const Call& c) { (void)c;   const Value o_82415 = c.fn->held_()[0];  Value f3_82420 = c[0]; 
return add(({ const Value t185558[] = {f3_82420}; call(o_82415, undefined, t185558, uint32_t(1)); }), Value(3.0));
}
// X 106776
double f13754(Value x_82717, double w_82697, double q2_82695) { 
return ((num(x_82717) - (w_82697 / 2.0)) / q2_82695);
}
// ease6 108362
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value x_83081 = c[0]; 
(void)(x_83081 = ({ const Value t186531[] = {x_83081}; call(G.clamp12_3441, undefined, t186531, uint32_t(1)); }));
return Value(({ double t186533 = ({ Value t186532 = x_83081; (num(t186532) * num(x_83081)); }); (t186533 * (3.0 - (2.0 * num(x_83081)))); }));
}
// rnd2 108613
Value w13871(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3463 = ({ double t186595 = G.seed_3463; double(i32(t186595) ^ i32(double(int32_t(u32(G.seed_3463) << (u32(13.0) & 31))))); }));
(void)(G.seed_3463 = ({ double t186596 = G.seed_3463; double(i32(t186596) ^ i32(double(u32(G.seed_3463) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3463 = ({ double t186597 = G.seed_3463; double(i32(t186597) ^ i32(double(int32_t(u32(G.seed_3463) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3463) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 110581
Value w13962(const Call& c) { (void)c;     Value t_83479 = c[0]; 
return listed({Value((num(get(t_83479, NM(77), SITE(123439))) - 56.0)), Value((num(get(t_83479, NM(77), SITE(123440))) - 40.0)), Value((num(get(t_83479, NM(77), SITE(123441))) - 26.0)), Value((num(get(t_83479, NM(77), SITE(123442))) - 16.0)), Value((num(get(t_83479, NM(77), SITE(123443))) - 9.0)), Value((num(get(t_83479, NM(77), SITE(123444))) - 4.0)), Value((num(get(t_83479, NM(77), SITE(123445))) - 0.01)), add(get(t_83479, NM(77), SITE(123446)), Value(0.01)), Value((num(get(t_83479, NM(75), SITE(123447))) - 0.01)), add(get(t_83479, NM(75), SITE(123448)), Value(0.01)), add(get(t_83479, NM(75), SITE(123449)), Value(4.0)), add(get(t_83479, NM(75), SITE(123450)), Value(9.0)), add(get(t_83479, NM(75), SITE(123451)), Value(16.0)), add(get(t_83479, NM(75), SITE(123452)), Value(26.0)), add(get(t_83479, NM(75), SITE(123453)), Value(40.0)), add(get(t_83479, NM(75), SITE(123454)), Value(56.0))});
}
// function 110692
Value w13979(const Call& c) { (void)c;     Value q2_83614 = c[0]; 
return ({ const Value t187759 = get(q2_83614, NM(896), SITE(123621)); truthy(t187759) ? t187759 : Value(0.0); });
}
// function 111370
Value w14130(const Call& c) { (void)c;   const double X_84362 = num(c.fn->held_()[0]);  Value q3_84385 = c[0]; 
return Value(((X_84362 > (num(get(q3_84385, NM(77), SITE(124956))) - 14.0)) && less(Value(X_84362), add(get(q3_84385, NM(75), SITE(124957)), Value(14.0)), 0)));
}
// function 111739
Value w14172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_84489 = c.fn->held_()[0]; const Value out10_84490 = c.fn->held_()[1]; const bool flip4_84608 = truthy(c.fn->held_()[2]); const Value c3_84607 = c.fn->held_()[3]; const Value p_84520 = c.fn->held_()[4]; const Value l0_84609 = c.fn->held_()[5];  Value x_84610 = c[0]; Value y_84611 = c[1]; 
if (truthy(get(i_84489, NM(151), SITE(125825)))) {
{
Value r_84612 = ({ const Value t189932 = self; ({ const Value t189933[] = {Value(({ Value t189935 = get(i_84489, NM(83), SITE(125826)); (num(t189935) - ({ Value t189934 = get(i_84489, NM(84), SITE(125827)); (num(t189934) * num(x_84610)); })); })), out10_84490}; invoke(t189932, NM(173), SITE(125828), t189933, uint32_t(2)); }); }); Value l_84613 = ({ const Value t189936[] = {r_84612, Value(({ Value t189938 = get(i_84489, NM(84), SITE(125829)); (num(t189938) * ({ double t189937 = std::fabs(num(get(i_84489, NM(394), SITE(125830)))); Jmax(t189937, num(add((less(get(i_84489, NM(84), SITE(125833)), Value(0.0), 0) ? get(r_84612, NM(1662), SITE(125831)) : get(r_84612, NM(1663), SITE(125832))), Value(12.0)))); })); }))}; call(G.bow2_3190, undefined, t189936, uint32_t(2)); });
return listed({({ Value t189939 = get(r_84612, NM(7), SITE(125834)); add(t189939, Value((num(get(r_84612, NM(128), SITE(125835))) * num(l_84613)))); }), add(Value(({ Value t189940 = get(i_84489, NM(188), SITE(125836)); (num(t189940) - num(get(out10_84490, NM(8), SITE(125837)))); })), y_84611), ({ Value t189941 = get(r_84612, NM(108), SITE(125838)); add(t189941, Value((num(get(r_84612, NM(115), SITE(125839))) * num(l_84613)))); })});
}
}
if (flip4_84608) {
(void)(x_84610 = Value(({ Value t189943 = ({ Value t189942 = get(c3_84607, NM(222), SITE(125840)); add(t189942, get(c3_84607, NM(223), SITE(125841))); }); (num(t189943) - num(x_84610)); })));
}
return listed({({ Value t189945 = get(p_84520, NM(7), SITE(125842)); add(t189945, Value(({ Value t189944 = get(p_84520, NM(128), SITE(125843)); (num(t189944) * num(add(l0_84609, x_84610))); }))); }), add(Value(({ Value t189946 = get(i_84489, NM(188), SITE(125844)); (num(t189946) - num(get(out10_84490, NM(8), SITE(125845)))); })), y_84611), ({ Value t189948 = get(p_84520, NM(108), SITE(125846)); add(t189948, Value(({ Value t189947 = get(p_84520, NM(115), SITE(125847)); (num(t189947) * num(add(l0_84609, x_84610))); }))); })});
}
// function 112039
Value w14218(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85017 = c[0]; 
return ({ const Value t190527 = self; ({ const Value t190528[] = {k_85017, Value(G.DEEP3_3562), Value(40.0), G.WIDED_3571, Value(false)}; invoke(t190527, NM(3201), SITE(126439), t190528, uint32_t(5)); }); });
}
// cut3 113878
Value f14309(Value o_85415, Value q2_85410) { Globals& G = *now_; 
double l_85416 = ({ const double t191593 = ({ double t191592 = ({ Value t191590 = element(o_85415, 0.0); (num(t191590) - num(element(q2_85410, 0.0))); }); Jhypot(t191592, ({ Value t191591 = element(o_85415, 1.0); (num(t191591) - num(element(q2_85410, 1.0))); })); }); truthy(t191593) ? t191593 : 1.0; }); double k_85417 = (Jmin(num(({ const Value t191594 = element(q2_85410, 2.0); truthy(t191594) ? t191594 : Value(0.0); })), (l_85416 / 2.0)) / l_85416);
return glue({({ const Value t191595[] = {({ Value t191597 = element(q2_85410, 0.0); add(t191597, Value((({ Value t191596 = element(o_85415, 0.0); (num(t191596) - num(element(q2_85410, 0.0))); }) * k_85417))); })}; call(G.N4_3622, undefined, t191595, uint32_t(1)); }), TX(1), ({ const Value t191598[] = {({ Value t191600 = element(q2_85410, 1.0); add(t191600, Value((({ Value t191599 = element(o_85415, 1.0); (num(t191599) - num(element(q2_85410, 1.0))); }) * k_85417))); })}; call(G.N4_3622, undefined, t191598, uint32_t(1)); })});
}
// nose 115112
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85693 = c[0]; 
Value o_85694 = ({ const Value t192744[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t192744, uint32_t(7)); });
(void)({ const Value t192745 = P14_85693; ({ const Value t192746[] = {o_85694, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.25), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192745, NM(236), SITE(127777), t192746, uint32_t(4)); }); });
(void)({ const Value t192747 = P14_85693; ({ const Value t192748[] = {({ const Value t192749[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3625, undefined, t192749, uint32_t(4)); }), TX(2555), Value(0.8)}; invoke(t192747, NM(181), SITE(127778), t192748, uint32_t(3)); }); });
(void)({ const Value t192750 = P14_85693; ({ const Value t192751[] = {({ const Value t192752[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3625, undefined, t192752, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t192750, NM(181), SITE(127779), t192751, uint32_t(3)); }); });
(void)({ const Value t192753[] = {P14_85693, ({ const Value t192754[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3625, undefined, t192754, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_3668, undefined, t192753, uint32_t(5)); });
(void)({ Value t192755 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4583(P14_85693, t192755, TX(9), made(SHAPE(2049), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t192756 = P14_85693; ({ const Value t192757[] = {({ const Value t192758[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192758, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192756, NM(236), SITE(127780), t192757, uint32_t(4)); }); });
(void)f4563(P14_85693, ({ const Value t192759[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3624, undefined, t192759, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t192760 = P14_85693; ({ const Value t192761[] = {TX(1857), ({ const Value t192762[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3625, undefined, t192762, uint32_t(5)); })}; invoke(t192760, NM(257), SITE(127781), t192761, uint32_t(2)); }); });
(void)({ const Value t192763[] = {P14_85693, ({ const Value t192764[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3627, undefined, t192764, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3650, undefined, t192763, uint32_t(4)); });
(void)({ const Value t192765[] = {P14_85693, Value(34.0), Value(53.0), TX(2525), Value(73.0), Value(64.0)}; call(G.bump2_6670, undefined, t192765, uint32_t(6)); });
(void)({ const Value t192766 = P14_85693; ({ const Value t192767[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t192766, NM(570), SITE(127782), t192767, uint32_t(4)); }); });
(void)({ const Value t192768 = P14_85693; ({ const Value t192769[] = {({ const Value t192770[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3625, undefined, t192770, uint32_t(5)); }), G.KEI_3644}; invoke(t192768, NM(181), SITE(127783), t192769, uint32_t(2)); }); });
return undefined;
}
// trailer 116122
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value q2_85850 = c[0]; 
return f4577(({ Obj* t193894 = object(8); t193894->put(NM(135), Value(0.2)); t193894->put(NM(445), G.BOX5_3647); t193894->put(NM(122), G.ART2_3705); t193894->put(NM(652), Value(260.0)); t193894->put(NM(423), Value(80.0)); t193894->put(NM(1288), Value(26.0)); t193894->put(NM(532), Value(function(w14483, "nose", 1, {q2_85850}, 0))); copyInto(t193894, q2_85850); Value{t193894}; }));
}
// ustape 116908
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85994 = c[0]; Value x_85995 = c[1]; Value y02_85996 = c[2]; Value y12_85997 = c[3]; 
{ double q2_85998 = 0.0;
for (; ({ double t194617 = q2_85998; (t194617 < (num(x_85995) - 14.0)); }); (void)(q2_85998 = (q2_85998 + 30.0))) {
{
(void)({ const Value t194618 = P14_85994; ({ const Value t194619[] = {({ const Value t194620[] = {Value(({ double t194621 = q2_85998; (t194621 + (truthy(q2_85998) ? 0.0 : 1.0)); })), y02_85996, Value((q2_85998 + 15.0)), add(y02_85996, Value(5.0))}; call(G.bx_3625, undefined, t194620, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t194618, NM(96), SITE(128320), t194619, uint32_t(2)); }); });
(void)({ const Value t194622 = P14_85994; ({ const Value t194623[] = {({ const Value t194624[] = {Value((q2_85998 + 15.0)), y02_85996, Value(Jmin((q2_85998 + 30.0), num(x_85995))), add(y02_85996, Value(5.0))}; call(G.bx_3625, undefined, t194624, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t194622, NM(96), SITE(128321), t194623, uint32_t(2)); }); });
}
} }
(void)({ const Value t194625 = P14_85994; ({ const Value t194626[] = {({ const Value t194627[] = {Value((num(x_85995) - 26.0)), Value((num(y12_85997) - 5.0)), x_85995, y12_85997}; call(G.bx_3625, undefined, t194627, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194625, NM(96), SITE(128322), t194626, uint32_t(3)); }); });
(void)({ const Value t194628 = P14_85994; ({ const Value t194629[] = {({ const Value t194630[] = {Value((num(x_85995) - 5.0)), Value((num(y12_85997) - 28.0)), x_85995, Value((num(y12_85997) - 5.0))}; call(G.bx_3625, undefined, t194630, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t194628, NM(96), SITE(128323), t194629, uint32_t(3)); }); });
return undefined;
}
// drawbar 117124
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86042 = c[0]; Value t194806 = c[1]; if (t194806.undef()) t194806 = Value(46.0); Value y_86043 = t194806; Value t194807 = c[2]; if (t194807.undef()) t194807 = Value(46.0); Value w_86044 = t194807; 
(void)({ const Value t194808 = P14_86042; ({ const Value t194809[] = {glue({TX(1643), w_86044, TX(1), add(y_86043, Value(6.0)), TX(9013), Value((num(y_86043) - 2.0))}), Value(6.0), TX(2525), Value(1.0)}; invoke(t194808, NM(1799), SITE(128375), t194809, uint32_t(4)); }); });
(void)({ const Value t194810 = P14_86042; ({ const Value t194811[] = {glue({TX(1643), w_86044, TX(1), add(y_86043, Value(3.4)), TX(9013), Value((num(y_86043) - 4.6))}), Value(1.2), TX(1424), Value(0.5)}; invoke(t194810, NM(1799), SITE(128376), t194811, uint32_t(4)); }); });
(void)({ const Value t194812 = P14_86042; ({ const Value t194813[] = {({ const Value t194814[] = {Value((-6.0)), Value((num(y_86043) - 9.0)), Value(6.0), add(y_86043, Value(7.0)), Value(3.0)}; call(G.bx_3625, undefined, t194814, uint32_t(5)); }), TX(2503)}; invoke(t194812, NM(181), SITE(128377), t194813, uint32_t(2)); }); });
(void)({ const Value t194815 = P14_86042; ({ const Value t194816[] = {({ const Value t194817[] = {Value(12.0), Value(4.0), Value(17.0), add(y_86043, Value(14.0)), Value(1.0)}; call(G.bx_3625, undefined, t194817, uint32_t(5)); }), TX(2524)}; invoke(t194815, NM(181), SITE(128378), t194816, uint32_t(2)); }); });
(void)({ const Value t194818 = P14_86042; ({ const Value t194819[] = {({ const Value t194820[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3626, undefined, t194820, uint32_t(4)); }), TX(2544)}; invoke(t194818, NM(181), SITE(128379), t194819, uint32_t(2)); }); });
return undefined;
}
// lid 118615
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86331 = c[0]; 
(void)({ const Value t196663 = P14_86331; ({ const Value t196664[] = {({ const Value t196665[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3625, undefined, t196665, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196663, NM(181), SITE(128982), t196664, uint32_t(3)); }); });
return undefined;
}
// nose 118628
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86335 = c[0]; 
Value d_86336 = ({ const Value t196679[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3625, undefined, t196679, uint32_t(5)); });
(void)({ const Value t196680 = P14_86335; ({ const Value t196681[] = {d_86336, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t196680, NM(181), SITE(128986), t196681, uint32_t(2)); }); });
(void)({ const Value t196682 = P14_86335; ({ const Value t196683[] = {d_86336, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196682, NM(236), SITE(128987), t196683, uint32_t(4)); }); });
(void)({ const Value t196684 = P14_86335; ({ const Value t196685[] = {d_86336, Value(0.6), TX(1424), Value(0.8)}; invoke(t196684, NM(183), SITE(128988), t196685, uint32_t(4)); }); });
(void)({ const Value t196686 = P14_86335; ({ const Value t196687[] = {({ const Value t196688[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3626, undefined, t196688, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t196686, NM(96), SITE(128989), t196687, uint32_t(2)); }); });
(void)({ const Value t196689 = P14_86335; ({ const Value t196690[] = {({ const Value t196691[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3626, undefined, t196691, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t196689, NM(96), SITE(128990), t196690, uint32_t(3)); }); });
(void)({ const Value t196692[] = {P14_86335, TX(180), ({ const Value t196693[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3625, undefined, t196693, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196692, uint32_t(3)); });
(void)({ const Value t196694[] = {P14_86335, TX(1857), ({ const Value t196695[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3625, undefined, t196695, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196694, uint32_t(3)); });
return undefined;
}
// s 118914
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value t_86388 = c[0]; 
return ({ const Value t196949[] = {t_86388, Value(function(w14698, "", 0, {t_86388}, 2))}; call(G.memo_3751, undefined, t196949, uint32_t(2)); });
}
// m 118918
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value t_86390 = c[0]; 
return ({ const Value t196955[] = {add(TX(1393), t_86390), Value(function(w14700, "", 0, {t_86390}, 2))}; call(G.memo_3751, undefined, t196955, uint32_t(2)); });
}
// dash 119070
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86444 = c[0]; 
(void)({ const Value t197259 = P14_86444; ({ const Value t197260[] = {({ const Value t197261[] = {TX(9224)}; call(G.s_3754, undefined, t197261, uint32_t(1)); }), TX(2503)}; invoke(t197259, NM(181), SITE(129175), t197260, uint32_t(2)); }); });
(void)({ const Value t197262 = P14_86444; ({ const Value t197263[] = {({ const Value t197264[] = {TX(9225)}; call(G.s_3754, undefined, t197264, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t197262, NM(236), SITE(129176), t197263, uint32_t(4)); }); });
(void)({ const Value t197265 = P14_86444; ({ const Value t197266[] = {({ const Value t197267[] = {TX(9226)}; call(G.s_3754, undefined, t197267, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t197265, NM(181), SITE(129177), t197266, uint32_t(2)); }); });
(void)({ const Value t197268 = P14_86444; ({ const Value t197269[] = {({ const Value t197270[] = {TX(9226)}; call(G.s_3754, undefined, t197270, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t197268, NM(236), SITE(129178), t197269, uint32_t(4)); }); });
(void)({ const Value t197271 = P14_86444; ({ const Value t197272[] = {({ const Value t197273[] = {TX(9227)}; call(G.s_3754, undefined, t197273, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t197271, NM(183), SITE(129179), t197272, uint32_t(4)); }); });
(void)({ const Value t197274 = P14_86444; ({ const Value t197275[] = {({ const Value t197276[] = {TX(9228)}; call(G.s_3754, undefined, t197276, uint32_t(1)); }), TX(2542)}; invoke(t197274, NM(181), SITE(129180), t197275, uint32_t(2)); }); });
for (Walk t197277(listed({Value(28.6), Value(51.8)})); t197277.next();) { Value a2_86446 = t197277.now();
{
(void)({ const Value t197278 = P14_86444; ({ const Value t197279[] = {({ const Value t197280[] = {glue({a2_86446, TX(9229), add(a2_86446, Value(21.8)), TX(9229), add(a2_86446, Value(21.2)), TX(9230), add(a2_86446, Value(1.0)), TX(9231)})}; call(G.s_3754, undefined, t197280, uint32_t(1)); }), TX(1424)}; invoke(t197278, NM(181), SITE(129181), t197279, uint32_t(2)); }); });
{ double y_86447 = (-34.2);
for (; (y_86447 > (-41.0)); (void)(y_86447 = (y_86447 - 2.0))) {
(void)({ const Value t197282 = P14_86444; ({ const Value t197283[] = {glue({TX(1643), add(a2_86446, Value(0.8)), TX(1), Value(y_86447), TX(2495), add(a2_86446, Value(21.0)), TX(1), Value(y_86447)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197282, NM(183), SITE(129182), t197283, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t197284 = P14_86444; ({ const Value t197285[] = {({ const Value t197286[] = {TX(9232)}; call(G.s_3754, undefined, t197286, uint32_t(1)); }), TX(1424)}; invoke(t197284, NM(181), SITE(129183), t197285, uint32_t(2)); }); });
(void)({ const Value t197287 = P14_86444; ({ const Value t197288[] = {({ const Value t197289[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3758, undefined, t197289, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t197287, NM(181), SITE(129184), t197288, uint32_t(2)); }); });
(void)({ const Value t197290 = P14_86444; ({ const Value t197291[] = {({ const Value t197292[] = {TX(9233)}; call(G.s_3754, undefined, t197292, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t197290, NM(181), SITE(129185), t197291, uint32_t(2)); }); });
(void)({ const Value t197293 = P14_86444; ({ const Value t197294[] = {({ const Value t197295[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3757, undefined, t197295, uint32_t(3)); }), TX(2542)}; invoke(t197293, NM(181), SITE(129186), t197294, uint32_t(2)); }); });
(void)({ const Value t197296 = P14_86444; ({ const Value t197297[] = {({ const Value t197298[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3757, undefined, t197298, uint32_t(3)); }), TX(1424)}; invoke(t197296, NM(181), SITE(129187), t197297, uint32_t(2)); }); });
for (Walk t197299(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t197299.next();) { Value y_86448 = t197299.now();
(void)({ const Value t197300 = P14_86444; ({ const Value t197301[] = {glue({TX(1643), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_86448, Value(34.0))), 2.0))))), TX(1), y_86448, TX(9234), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_86448, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197300, NM(183), SITE(129188), t197301, uint32_t(4)); }); });
}
Value F6_86445 = ({ const Value t197302[] = {TX(9235)}; call(G.m_3755, undefined, t197302, uint32_t(1)); });
(void)({ const Value t197303 = P14_86444; ({ const Value t197304[] = {F6_86445, TX(2503)}; invoke(t197303, NM(181), SITE(129189), t197304, uint32_t(2)); }); });
(void)({ const Value t197305 = P14_86444; ({ const Value t197306[] = {F6_86445, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t197305, NM(236), SITE(129190), t197306, uint32_t(4)); }); });
(void)({ const Value t197307 = P14_86444; ({ const Value t197308[] = {F6_86445, Value(0.4), TX(1424), Value(0.6)}; invoke(t197307, NM(183), SITE(129191), t197308, uint32_t(4)); }); });
(void)({ const Value t197309 = P14_86444; ({ const Value t197310[] = {({ const Value t197311[] = {TX(9236)}; call(G.s_3754, undefined, t197311, uint32_t(1)); }), TX(1424)}; invoke(t197309, NM(96), SITE(129192), t197310, uint32_t(2)); }); });
(void)({ const Value t197312 = P14_86444; ({ const Value t197313[] = {({ const Value t197314[] = {TX(9237)}; call(G.s_3754, undefined, t197314, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t197312, NM(181), SITE(129193), t197313, uint32_t(2)); }); });
(void)({ const Value t197315 = P14_86444; ({ const Value t197316[] = {({ const Value t197317[] = {TX(9238)}; call(G.s_3754, undefined, t197317, uint32_t(1)); }), TX(1424)}; invoke(t197315, NM(181), SITE(129194), t197316, uint32_t(2)); }); });
(void)({ const Value t197318 = P14_86444; ({ const Value t197319[] = {({ const Value t197320[] = {TX(9239)}; call(G.s_3754, undefined, t197320, uint32_t(1)); }), TX(1424)}; invoke(t197318, NM(181), SITE(129195), t197319, uint32_t(2)); }); });
(void)({ const Value t197321 = P14_86444; ({ const Value t197322[] = {({ const Value t197323[] = {TX(9240)}; call(G.s_3754, undefined, t197323, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197321, NM(181), SITE(129196), t197322, uint32_t(2)); }); });
return undefined;
}
// draw 120308
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86725 = c[0]; 
(void)({ const Value t199903 = P14_86725; ({ const Value t199904[] = {({ const Value t199905[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3757, undefined, t199905, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t199903, NM(183), SITE(130087), t199904, uint32_t(4)); }); });
(void)({ const Value t199906 = P14_86725; ({ const Value t199907[] = {({ const Value t199908[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3757, undefined, t199908, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t199906, NM(183), SITE(130088), t199907, uint32_t(4)); }); });
(void)({ const Value t199909 = P14_86725; ({ const Value t199910[] = {({ const Value t199911[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3757, undefined, t199911, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199909, NM(183), SITE(130089), t199910, uint32_t(4)); }); });
for (Walk t199912(listed({Value(30.0), Value(150.0), Value(270.0)})); t199912.next();) { Value a2_86726 = t199912.now();
{
double v_86727 = ((num(a2_86726) * M_PI) / 180.0); double c2_86728 = std::cos(v_86727); double t_86729 = std::sin(v_86727);
Value d_86731 = ({ const Value t199913[] = {glue({f14750(4.0, 2.9, c2_86728, t_86729), TX(197), f14750(18.6, 2.0, c2_86728, t_86729), TX(197), f14750(18.6, (-2.0), c2_86728, t_86729), TX(197), f14750(4.0, (-2.9), c2_86728, t_86729), TX(9499)})}; call(G.s_3754, undefined, t199913, uint32_t(1)); });
(void)({ const Value t199914 = P14_86725; ({ const Value t199915[] = {d_86731, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199914, NM(181), SITE(130090), t199915, uint32_t(2)); }); });
(void)({ const Value t199916 = P14_86725; ({ const Value t199917[] = {d_86731, Value(0.3), TX(1424), Value(0.6)}; invoke(t199916, NM(183), SITE(130091), t199917, uint32_t(4)); }); });
for (Walk t199918(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t199918.next();) { const Value t199919 = listOf(t199918.now()); Value r_86734 = element(t199919, 0.0); Value o_86735 = element(t199919, 1.0);
(void)({ const Value t199920 = P14_86725; ({ const Value t199921[] = {({ const Value t199922[] = {Value((c2_86728 * num(r_86734))), Value((t_86729 * num(r_86734))), o_86735}; call(G.ring3_3757, undefined, t199922, uint32_t(3)); }), TX(1424)}; invoke(t199920, NM(181), SITE(130092), t199921, uint32_t(2)); }); });
}
}
}
(void)({ const Value t199923 = P14_86725; ({ const Value t199924[] = {({ const Value t199925[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3757, undefined, t199925, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t199923, NM(181), SITE(130093), t199924, uint32_t(2)); }); });
(void)({ const Value t199926 = P14_86725; ({ const Value t199927[] = {({ const Value t199928[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3757, undefined, t199928, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199926, NM(183), SITE(130094), t199927, uint32_t(4)); }); });
{ double i_86736 = 0.0;
for (; (i_86736 < 6.0); (i_86736 = (i_86736 + 1.0))) {
(void)({ const Value t199930 = P14_86725; ({ const Value t199931[] = {({ const Value t199932[] = {Value((std::cos((i_86736 * 1.047)) * 4.4)), Value((std::sin((i_86736 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3757, undefined, t199932, uint32_t(3)); }), TX(1424)}; invoke(t199930, NM(181), SITE(130095), t199931, uint32_t(2)); }); });
} }
(void)({ const Value t199933 = P14_86725; ({ const Value t199934[] = {({ const Value t199935[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3757, undefined, t199935, uint32_t(3)); }), TX(1424)}; invoke(t199933, NM(181), SITE(130096), t199934, uint32_t(2)); }); });
(void)({ const Value t199936 = P14_86725; ({ const Value t199937[] = {({ const Value t199938[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3757, undefined, t199938, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t199936, NM(183), SITE(130097), t199937, uint32_t(4)); }); });
return undefined;
}
// rear 120336
Value w14751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86737 = c[0]; 
Value B12_86738 = ({ const Value t199941[] = {G.S52_3767, TX(9780)}; call(G.hull4_3756, undefined, t199941, uint32_t(2)); });
(void)({ const Value t199942 = P14_86737; ({ const Value t199943[] = {({ const Value t199944[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_3758, undefined, t199944, uint32_t(5)); }), TX(1416)}; invoke(t199942, NM(96), SITE(130098), t199943, uint32_t(2)); }); });
(void)({ const Value t199945 = P14_86737; ({ const Value t199946[] = {({ const Value t199947[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3757, undefined, t199947, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t199945, NM(181), SITE(130099), t199946, uint32_t(2)); }); });
(void)({ const Value t199948 = P14_86737; ({ const Value t199949[] = {B12_86738}; invoke(t199948, NM(181), SITE(130100), t199949, uint32_t(1)); }); });
(void)({ const Value t199950[] = {P14_86737, B12_86738, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3759, undefined, t199950, uint32_t(6)); });
(void)({ const Value t199951 = P14_86737; ({ const Value t199952[] = {({ const Value t199953[] = {TX(9781)}; call(G.s_3754, undefined, t199953, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199951, NM(1800), SITE(130101), t199952, uint32_t(4)); }); });
(void)({ const Value t199954 = P14_86737; ({ const Value t199955[] = {({ const Value t199956[] = {TX(9782)}; call(G.s_3754, undefined, t199956, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.04)})})}; invoke(t199954, NM(1800), SITE(130102), t199955, uint32_t(4)); }); });
(void)({ const Value t199957 = P14_86737; ({ const Value t199958[] = {({ const Value t199959[] = {TX(9783)}; call(G.m_3755, undefined, t199959, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199957, NM(236), SITE(130103), t199958, uint32_t(4)); }); });
(void)({ const Value t199960 = P14_86737; ({ const Value t199961[] = {({ const Value t199962[] = {TX(9784)}; call(G.s_3754, undefined, t199962, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t199960, NM(1799), SITE(130104), t199961, uint32_t(4)); }); });
(void)({ const Value t199963 = P14_86737; ({ const Value t199964[] = {({ const Value t199965[] = {TX(9785)}; call(G.s_3754, undefined, t199965, uint32_t(1)); })}; invoke(t199963, NM(96), SITE(130105), t199964, uint32_t(1)); }); });
(void)({ const Value t199966 = P14_86737; ({ const Value t199967[] = {({ const Value t199968[] = {TX(9785)}; call(G.s_3754, undefined, t199968, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t199966, NM(1800), SITE(130106), t199967, uint32_t(4)); }); });
(void)({ const Value t199969 = P14_86737; ({ const Value t199970[] = {({ const Value t199971[] = {TX(9785)}; call(G.s_3754, undefined, t199971, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t199969, NM(1799), SITE(130107), t199970, uint32_t(4)); }); });
(void)({ const Value t199972 = P14_86737; ({ const Value t199973[] = {({ const Value t199974[] = {TX(9786)}; call(G.s_3754, undefined, t199974, uint32_t(1)); })}; invoke(t199972, NM(96), SITE(130108), t199973, uint32_t(1)); }); });
(void)({ const Value t199975 = P14_86737; ({ const Value t199976[] = {({ const Value t199977[] = {TX(9786)}; call(G.s_3754, undefined, t199977, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.5)}; invoke(t199975, NM(1799), SITE(130109), t199976, uint32_t(4)); }); });
(void)({ const Value t199978 = P14_86737; ({ const Value t199979[] = {TX(9787), Value(0.8), TX(1416), Value(1.0)}; invoke(t199978, NM(1799), SITE(130110), t199979, uint32_t(4)); }); });
(void)({ const Value t199980 = P14_86737; ({ const Value t199981[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t199980, NM(740), SITE(130111), t199981, uint32_t(4)); }); });
(void)({ const Value t199982 = P14_86737; ({ const Value t199983[] = {({ const Value t199984[] = {TX(9788)}; call(G.m_3755, undefined, t199984, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t199982, NM(181), SITE(130112), t199983, uint32_t(2)); }); });
(void)({ const Value t199985 = P14_86737; ({ const Value t199986[] = {({ const Value t199987[] = {TX(9788)}; call(G.m_3755, undefined, t199987, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199985, NM(236), SITE(130113), t199986, uint32_t(4)); }); });
for (Walk t199988(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t199988.next();) { const Value t199989 = listOf(t199988.now()); Value a2_86742 = element(t199989, 0.0); Value b_86743 = element(t199989, 1.0); Value c2_86744 = element(t199989, 2.0); Value d_86745 = element(t199989, 3.0); Value w_86746 = element(t199989, 4.0);
{
(void)({ const Value t199990 = P14_86737; ({ const Value t199991[] = {glue({TX(1643), a2_86742, TX(1), b_86743, TX(2495), c2_86744, TX(1), d_86745}), w_86746, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t199990, NM(1799), SITE(130114), t199991, uint32_t(4)); }); });
(void)({ const Value t199992 = P14_86737; ({ const Value t199993[] = {glue({TX(1643), a2_86742, TX(1), add(b_86743, Value((num(w_86746) * 0.25))), TX(2495), c2_86744, TX(1), add(d_86745, Value((num(w_86746) * 0.25)))}), Value((num(w_86746) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t199992, NM(1799), SITE(130115), t199993, uint32_t(4)); }); });
}
}
(void)({ const Value t199994 = P14_86737; ({ const Value t199995[] = {({ const Value t199996[] = {TX(9789)}; call(G.m_3755, undefined, t199996, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199994, NM(181), SITE(130116), t199995, uint32_t(2)); }); });
(void)({ const Value t199997 = P14_86737; ({ const Value t199998[] = {({ const Value t199999[] = {TX(9790)}; call(G.m_3755, undefined, t199999, uint32_t(1)); }), TX(1424)}; invoke(t199997, NM(181), SITE(130117), t199998, uint32_t(2)); }); });
(void)({ const Value t200000 = P14_86737; ({ const Value t200001[] = {({ const Value t200002[] = {TX(9791)}; call(G.s_3754, undefined, t200002, uint32_t(1)); }), TX(1424)}; invoke(t200000, NM(96), SITE(130118), t200001, uint32_t(2)); }); });
for (Walk t200003(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t200003.next();) { const Value t200004 = listOf(t200003.now()); Value x_86747 = element(t200004, 0.0); Value y_86748 = element(t200004, 1.0);
{
(void)({ const Value t200005 = P14_86737; ({ const Value t200006[] = {glue({TX(1643), x_86747, TX(1), Value((less(x_86747, Value(10.0), 0) ? 6.0 : 13.0)), TX(2495), x_86747, TX(1), y_86748}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200005, NM(1799), SITE(130119), t200006, uint32_t(4)); }); });
}
}
(void)({ const Value t200007 = P14_86737; ({ const Value t200008[] = {({ const Value t200009[] = {TX(9792)}; call(G.s_3754, undefined, t200009, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200007, NM(183), SITE(130120), t200008, uint32_t(4)); }); });
(void)({ const Value t200010 = P14_86737; ({ const Value t200011[] = {({ const Value t200012[] = {TX(9793)}; call(G.m_3755, undefined, t200012, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200010, NM(181), SITE(130121), t200011, uint32_t(2)); }); });
(void)({ const Value t200013 = P14_86737; ({ const Value t200014[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200013, NM(539), SITE(130122), t200014, uint32_t(3)); }); });
(void)({ const Value t200015 = P14_86737; ({ const Value t200016[] = {({ const Value t200017[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_3758, undefined, t200017, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200015, NM(1800), SITE(130123), t200016, uint32_t(4)); }); });
(void)({ const Value t200018 = P14_86737; ({ const Value t200019[] = {({ const Value t200020[] = {TX(9794)}; call(G.m_3755, undefined, t200020, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200018, NM(181), SITE(130124), t200019, uint32_t(2)); }); });
(void)({ const Value t200021 = P14_86737; ({ const Value t200022[] = {({ const Value t200023[] = {TX(9794)}; call(G.m_3755, undefined, t200023, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t200021, NM(236), SITE(130125), t200022, uint32_t(4)); }); });
Value E2_86739 = ({ const Value t200024[] = {TX(9795)}; call(G.s_3754, undefined, t200024, uint32_t(1)); }); Value F6_86740 = ({ const Value t200025[] = {TX(9796)}; call(G.m_3755, undefined, t200025, uint32_t(1)); }); Value G16_86741 = ({ const Value t200026[] = {TX(9797)}; call(G.m_3755, undefined, t200026, uint32_t(1)); });
if (!truthy(get(get(P14_86737, NM(112), SITE(130126)), NM(976), SITE(130127)))) {
{
(void)({ const Value t200027 = P14_86737; ({ const Value t200028[] = {G16_86741, TX(1575)}; invoke(t200027, NM(181), SITE(130128), t200028, uint32_t(2)); }); });
(void)({ const Value t200029 = P14_86737; ({ const Value t200030[] = {G16_86741, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.22)})})}; invoke(t200029, NM(236), SITE(130129), t200030, uint32_t(4)); }); });
(void)({ const Value t200031 = P14_86737; ({ const Value t200032[] = {({ const Value t200033[] = {TX(9798)}; call(G.m_3755, undefined, t200033, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200031, NM(181), SITE(130130), t200032, uint32_t(2)); }); });
(void)({ const Value t200034 = P14_86737; ({ const Value t200035[] = {F6_86740, TX(1575)}; invoke(t200034, NM(181), SITE(130131), t200035, uint32_t(2)); }); });
(void)({ const Value t200036 = P14_86737; ({ const Value t200037[] = {F6_86740, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200036, NM(236), SITE(130132), t200037, uint32_t(4)); }); });
(void)({ const Value t200038 = P14_86737; ({ const Value t200039[] = {TX(9799), Value(0.4), TX(2498), Value(0.6)}; invoke(t200038, NM(183), SITE(130133), t200039, uint32_t(4)); }); });
(void)({ const Value t200040 = P14_86737; ({ const Value t200041[] = {E2_86739}; invoke(t200040, NM(96), SITE(130134), t200041, uint32_t(1)); }); });
(void)({ const Value t200042 = P14_86737; ({ const Value t200043[] = {E2_86739, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200042, NM(1800), SITE(130135), t200043, uint32_t(4)); }); });
(void)({ const Value t200044 = P14_86737; ({ const Value t200045[] = {E2_86739, Value(0.3), TX(2498), Value(0.7)}; invoke(t200044, NM(1799), SITE(130136), t200045, uint32_t(4)); }); });
}
}
(void)({ const Value t200046 = P14_86737; ({ const Value t200047[] = {({ const Value t200048[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_3758, undefined, t200048, uint32_t(5)); }), TX(1424)}; invoke(t200046, NM(181), SITE(130137), t200047, uint32_t(2)); }); });
(void)({ const Value t200049 = P14_86737; ({ const Value t200050[] = {TX(1421), ({ const Value t200051[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t200051, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t200049, NM(257), SITE(130138), t200050, uint32_t(3)); }); });
{ double y_86749 = 47.2;
for (; (y_86749 < 51.0); (void)(y_86749 = (y_86749 + 1.1))) {
{ double x_86750 = (-4.0);
for (; (x_86750 < 4.2); (void)(x_86750 = (x_86750 + 1.1))) {
(void)({ const Value t200054 = P14_86737; ({ const Value t200055[] = {({ const Value t200056[] = {Value(x_86750), Value(y_86749), Value(0.32)}; call(G.ring3_3757, undefined, t200056, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t200054, NM(181), SITE(130139), t200055, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200057 = P14_86737; ({ const Value t200058[] = {({ const Value t200059[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_3758, undefined, t200059, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200057, NM(181), SITE(130140), t200058, uint32_t(2)); }); });
return undefined;
}
// w 122803
Value f14860(Value d_87372, double y02_87373, double y12_87374, Value P14_87369) { 
(void)({ const Value t205059 = P14_87369; ({ const Value t205060[] = {d_87372, TX(1854)}; invoke(t205059, NM(181), SITE(131825), t205060, uint32_t(2)); }); });
(void)({ const Value t205061 = P14_87369; ({ const Value t205062[] = {d_87372, Value(y02_87373), Value(y12_87374), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t205061, NM(236), SITE(131826), t205062, uint32_t(4)); }); });
(void)({ const Value t205063 = P14_87369; ({ const Value t205064[] = {d_87372, Value(0.5), TX(1424), Value(0.8)}; invoke(t205063, NM(183), SITE(131827), t205064, uint32_t(4)); }); });
return undefined;
}
// rear 124393
Value w14929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87736 = c[0]; 
Value D9_87737 = ({ const Value t207753[] = {G.B35_3850}; call(G.sym_3830, undefined, t207753, uint32_t(1)); });
(void)({ const Value t207754 = P14_87736; ({ const Value t207755[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t207754, NM(539), SITE(132821), t207755, uint32_t(3)); }); });
(void)({ const Value t207756[] = {P14_87736, Value(126.0), Value(12.0), Value(29.0)}; call(G.under7_3836, undefined, t207756, uint32_t(4)); });
(void)({ const Value t207757 = P14_87736; ({ const Value t207758[] = {({ const Value t207759[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_3833, undefined, t207759, uint32_t(5)); }), TX(2524)}; invoke(t207757, NM(181), SITE(132822), t207758, uint32_t(2)); }); });
(void)({ const Value t207760 = P14_87736; ({ const Value t207761[] = {({ const Value t207762[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_3833, undefined, t207762, uint32_t(5)); }), TX(1424)}; invoke(t207760, NM(181), SITE(132823), t207761, uint32_t(2)); }); });
(void)({ const Value t207763 = P14_87736; ({ const Value t207764[] = {D9_87737}; invoke(t207763, NM(181), SITE(132824), t207764, uint32_t(1)); }); });
(void)({ const Value t207765[] = {P14_87736, D9_87737, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3834, undefined, t207765, uint32_t(5)); });
(void)({ const Value t207766[] = {P14_87736, D9_87737, Value(55.0), Value(60.0), Value(64.4), TX(1355), Value(0.55)}; call(G.band4_3835, undefined, t207766, uint32_t(7)); });
(void)({ const Value t207767[] = {P14_87736, D9_87737, Value(33.0), Value(41.0), Value(55.0), TX(1416), Value(0.32)}; call(G.band4_3835, undefined, t207767, uint32_t(7)); });
(void)({ const Value t207768[] = {P14_87736, D9_87737, Value(27.0), Value(32.0), Value(36.0), TX(1355), Value(0.22)}; call(G.band4_3835, undefined, t207768, uint32_t(7)); });
Value W8_87738 = TX(11261);
(void)({ const Value t207769[] = {P14_87736, W8_87738, TX(11262), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3837, undefined, t207769, uint32_t(6)); });
(void)({ const Value t207770 = P14_87736; ({ const Value t207771[] = {W8_87738, Value(0.45), TX(2498), Value(0.7)}; invoke(t207770, NM(183), SITE(132825), t207771, uint32_t(4)); }); });
(void)({ const Value t207772 = P14_87736; ({ const Value t207773[] = {({ const Value t207774[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3832, undefined, t207774, uint32_t(4)); }), TX(1424)}; invoke(t207772, NM(181), SITE(132826), t207773, uint32_t(2)); }); });
(void)({ const Value t207775 = P14_87736; ({ const Value t207776[] = {TX(11263), Value(1.2), TX(1424), Value(1.0)}; invoke(t207775, NM(183), SITE(132827), t207776, uint32_t(4)); }); });
(void)({ const Value t207777 = P14_87736; ({ const Value t207778[] = {TX(11264), Value(0.8), TX(1424), Value(1.0)}; invoke(t207777, NM(183), SITE(132828), t207778, uint32_t(4)); }); });
Value S37_87739 = TX(11265);
(void)({ const Value t207779 = P14_87736; ({ const Value t207780[] = {S37_87739}; invoke(t207779, NM(181), SITE(132829), t207780, uint32_t(1)); }); });
(void)({ const Value t207781 = P14_87736; ({ const Value t207782[] = {S37_87739, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t207781, NM(236), SITE(132830), t207782, uint32_t(4)); }); });
(void)({ const Value t207783 = P14_87736; ({ const Value t207784[] = {TX(11266), Value(0.5), TX(2498), Value(0.85)}; invoke(t207783, NM(183), SITE(132831), t207784, uint32_t(4)); }); });
(void)({ const Value t207785 = P14_87736; ({ const Value t207786[] = {TX(1421), TX(11267), TX(8806)}; invoke(t207785, NM(257), SITE(132832), t207786, uint32_t(3)); }); });
(void)({ const Value t207787 = P14_87736; ({ const Value t207788[] = {TX(11268), Value(0.55), TX(2498), Value(0.85)}; invoke(t207787, NM(1799), SITE(132833), t207788, uint32_t(4)); }); });
(void)({ const Value t207789 = P14_87736; ({ const Value t207790[] = {TX(11269), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t207789, NM(1800), SITE(132834), t207790, uint32_t(4)); }); });
Value H6_87740 = TX(11270);
(void)({ const Value t207791 = P14_87736; ({ const Value t207792[] = {H6_87740, TX(2503)}; invoke(t207791, NM(181), SITE(132835), t207792, uint32_t(2)); }); });
(void)({ const Value t207793 = P14_87736; ({ const Value t207794[] = {H6_87740, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2525), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t207793, NM(236), SITE(132836), t207794, uint32_t(4)); }); });
(void)({ const Value t207795 = P14_87736; ({ const Value t207796[] = {H6_87740, Value(0.5), TX(2498), Value(0.7)}; invoke(t207795, NM(183), SITE(132837), t207796, uint32_t(4)); }); });
(void)({ const Value t207797 = P14_87736; ({ const Value t207798[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t207797, NM(570), SITE(132838), t207798, uint32_t(4)); }); });
(void)({ const Value t207799 = P14_87736; ({ const Value t207800[] = {({ const Value t207801[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_3833, undefined, t207801, uint32_t(5)); }), TX(1424)}; invoke(t207799, NM(181), SITE(132839), t207800, uint32_t(2)); }); });
Value L3_87741 = TX(11271);
(void)({ const Value t207802 = P14_87736; ({ const Value t207803[] = {L3_87741, TX(1424)}; invoke(t207802, NM(96), SITE(132840), t207803, uint32_t(2)); }); });
(void)({ const Value t207804 = P14_87736; ({ const Value t207805[] = {TX(46), TX(11272), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t207804, NM(257), SITE(132841), t207805, uint32_t(3)); }); });
(void)({ const Value t207806 = P14_87736; ({ const Value t207807[] = {TX(1857), TX(11273), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t207806, NM(257), SITE(132842), t207807, uint32_t(3)); }); });
(void)({ const Value t207808 = P14_87736; ({ const Value t207809[] = {TX(2517), TX(11274), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t207808, NM(257), SITE(132843), t207809, uint32_t(3)); }); });
for (Walk t207810(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t207810.next();) { Value y_87743 = t207810.now();
(void)({ const Value t207811 = P14_87736; ({ const Value t207812[] = {glue({TX(11275), y_87743, TX(2495), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_87743) - 74.0)), 1.6) * 0.072)))), TX(1), y_87743}), Value(0.25), TX(8806), Value(0.55)}; invoke(t207811, NM(1799), SITE(132844), t207812, uint32_t(4)); }); });
}
(void)({ const Value t207813 = P14_87736; ({ const Value t207814[] = {L3_87741, Value(0.45), TX(2498), Value(0.8)}; invoke(t207813, NM(1799), SITE(132845), t207814, uint32_t(4)); }); });
(void)({ const Value t207815 = P14_87736; ({ const Value t207816[] = {TX(11276), Value(0.5), TX(2498), Value(0.7)}; invoke(t207815, NM(1799), SITE(132846), t207816, uint32_t(4)); }); });
Value K_87742 = TX(11277);
(void)({ const Value t207817 = P14_87736; ({ const Value t207818[] = {K_87742, TX(2503)}; invoke(t207817, NM(96), SITE(132847), t207818, uint32_t(2)); }); });
(void)({ const Value t207819 = P14_87736; ({ const Value t207820[] = {K_87742, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207819, NM(1800), SITE(132848), t207820, uint32_t(4)); }); });
(void)({ const Value t207821 = P14_87736; ({ const Value t207822[] = {K_87742, Value(0.4), TX(2498), Value(0.7)}; invoke(t207821, NM(1799), SITE(132849), t207822, uint32_t(4)); }); });
return undefined;
}
// function 131079
Value w15279(const Call& c) { Globals& G = *now_; (void)c;   Box* u_89823 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_89827 = c.fn->held_()[1];  Value v_89830 = c[0]; 
return Value((num(v_89830) * num(({ const Value t219637[] = {u_89823->v, d_89827}; call(G.dot2_3974, undefined, t219637, uint32_t(2)); }))));
}
// hear 131500
Value w15337(const Call& c) { (void)c;     Value k_90056 = c[0]; Value n3_90057 = c[1]; Value q2_90058 = c[2]; Value up6_90059 = c[3]; 
Box* on13_90060 = box(Value(false));
(void)({ const Value t220052 = Value(function(w15338, "", 1, {n3_90057, Value(reinterpret_cast<uint64_t>(on13_90060), 0), up6_90059, q2_90058}, 2)); set(k_90056, NM(3255), t220052, SITE(137549)); t220052; });
return undefined;
}
// at 131585
Value w15347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90071 = c[0]; 
(void)({ const Value t220137 = q2_90071; set(self, NM(1269), t220137, SITE(137643)); t220137; });
if (truthy(get(q2_90071, NM(3076), SITE(137644)))) {
(void)({ const Value t220138 = get(q2_90071, NM(3076), SITE(137645)); set(self, NM(1804), t220138, SITE(137646)); t220138; });
}
if (truthy(get(self, NM(135), SITE(137647)))) {
(void)({ const Value t220139 = get(self, NM(135), SITE(137648)); ({ const Value t220140[] = {made(SHAPE(248), {q2_90071})}; invoke(t220139, NM(2581), SITE(137649), t220140, uint32_t(1)); }); });
} else {
(void)({ const Value t220141 = get(self, NM(235), SITE(137650)); ({ const Value t220142[] = {q2_90071}; invoke(t220141, NM(53), SITE(137651), t220142, uint32_t(1)); }); });
}
return undefined;
}
// function 131936
Value w15388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_90170 = c.fn->held_()[0]; const Value g_90197 = c.fn->held_()[1];   
return f1517(K_90170, ({ Value t220607 = get(g_90197, NM(77), SITE(138066)); (num(t220607) - G.SIGN2_1212); }), g_90197);
}
// function 132177
Value w15420(const Call& c) { (void)c;     Value i_90403 = c[0]; 
return Value(equal(({ Value t220905; t220905 = ({ const Value t220907 = ({ const Value t220906 = i_90403; if (t220906.none()) goto L220904; get(t220906, NM(235), SITE(138316)); }); if (t220907.none()) goto L220904; get(t220907, NM(56), SITE(138317)); }); L220904: t220905; }), TX(8493)));
}
// one8 132221
Value f15425(Value q2_90430, Value i_90431, Box* was_90428, Value gl_90426, Value O2_90425) { 
if (({ Value t220970 = was_90428->v; !equal(t220970, get(i_90431, NM(122), SITE(138370))); })) {
(void)({ const Value t220971 = gl_90426; ({ const Value t220972[] = {(was_90428->v = get(i_90431, NM(122), SITE(138371)))}; invoke(t220971, NM(917), SITE(138372), t220972, uint32_t(1)); }); });
}
(void)({ const Value t220973 = gl_90426; ({ const Value t220974[] = {TX(2491), ({ const Value t220975[] = {q2_90430}; call(O2_90425, undefined, t220975, uint32_t(1)); })}; invoke(t220973, NM(179), SITE(138373), t220974, uint32_t(2)); }); });
(void)({ const Value t220976 = gl_90426; ({ const Value t220977[] = {get(i_90431, NM(235), SITE(138374))}; invoke(t220976, NM(307), SITE(138375), t220977, uint32_t(1)); }); });
return undefined;
}
// sheet 132237
Value w15428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1319), SITE(138380)))) {
return get(self, NM(1319), SITE(138381));
}
Value c2_90441 = ({ const Value t220987 = ({ const Value t220985 = ({ const Value t220983 = global(NM(5), SITE(138382)); ({ const Value t220984[] = {TX(18)}; invoke(t220983, NM(39), SITE(138383), t220984, uint32_t(1)); }); }); ({ const Value t220986[] = {TX(19)}; invoke(t220985, NM(41), SITE(138384), t220986, uint32_t(1)); }); }); set(self, NM(128), t220987, SITE(138385)); t220987; });
(void)({ const Value t220990 = ({ const Value t220988 = get(self, NM(312), SITE(138386)); ({ const Value t220989[] = {Value(1024.0), Value(1024.0)}; invoke(t220988, NM(1319), SITE(138387), t220989, uint32_t(2)); }); }); set(self, NM(1319), t220990, SITE(138388)); t220990; });
for (Walk t220991(listed({Value(0.0), Value(1.0)})); t220991.next();) { Value inner2_90442 = t220991.now();
{
(void)({ const double t220992 = 512.0; set(get(c2_90441, NM(1495), SITE(138389)), NM(27), Value(t220992), SITE(138390)); t220992; });
(void)({ const double t220993 = 280.0; set(get(c2_90441, NM(1495), SITE(138391)), NM(40), Value(t220993), SITE(138392)); t220993; });
(void)({ const Value t220994 = c2_90441; ({ const Value t220995[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t220994, NM(1037), SITE(138393), t220995, uint32_t(6)); }); });
(void)f3300(({ const Value t220996[] = {c2_90441, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2690, t220996, uint32_t(3)); }), 10.3, 5.6, inner2_90442);
(void)({ const Value t220997 = get(self, NM(312), SITE(138394)); ({ const Value t220998[] = {get(self, NM(1319), SITE(138395)), get(c2_90441, NM(1495), SITE(138396)), Value((num(inner2_90442) * 512.0)), Value(744.0), Value(false)}; invoke(t220997, NM(161), SITE(138397), t220998, uint32_t(5)); }); });
}
}
(void)({ const Value t220999 = get(self, NM(312), SITE(138398)); ({ const Value t221000[] = {get(self, NM(1319), SITE(138399))}; invoke(t220999, NM(3087), SITE(138400), t221000, uint32_t(1)); }); });
return get(self, NM(1319), SITE(138401));
}
// at 132252
Value w15429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90443 = c[0]; Value o_90444 = c[1]; Value h4_90445 = c[2]; 
Value A3_90446 = get(self, NM(1383), SITE(138402)); Value p_90447 = ({ const Value t221001 = get(A3_90446, NM(1430), SITE(138403)); ({ const Value t221002[] = {s2_90443, ({ const Value t221004 = self; Value t221003 = get(t221004, NM(3268), SITE(138404)); if (!truthy(t221003)) { t221003 = Value(object()); set(t221004, NM(3268), t221003, SITE(138405)); } t221003; })}; invoke(t221001, NM(53), SITE(138406), t221002, uint32_t(2)); }); }); Value e_90448 = get(A3_90446, NM(802), SITE(138407));
return listed({Value(({ Value t221006 = ({ Value t221005 = get(p_90447, NM(7), SITE(138408)); add(t221005, Value((std::cos(num(get(p_90447, NM(95), SITE(138409)))) * num(o_90444)))); }); (num(t221006) - num(element(e_90448, 0.0))); })), Value(({ Value t221007 = add(get(p_90447, NM(8), SITE(138410)), h4_90445); (num(t221007) - num(element(e_90448, 1.0))); })), Value(({ Value t221009 = ({ Value t221008 = get(p_90447, NM(108), SITE(138411)); add(t221008, Value((std::sin(num(get(p_90447, NM(95), SITE(138412)))) * num(o_90444)))); }); (num(t221009) - num(element(e_90448, 2.0))); }))});
}
// VS 132805
Value w15467(const Call& c) { (void)c;     Value attr_90817 = c[0]; Value out10_90818 = c[1]; Value body3_90819 = c[2]; 
return glue({TX(13397), attr_90817, TX(13398), ({ const Value t221917 = out10_90818; ({ const Value t221918[] = {regex(TX(13399), "g"), TX(2736)}; invoke(t221917, NM(1534), SITE(139131), t221918, uint32_t(2)); }); }), TX(13400), body3_90819, TX(13401)});
}
// function 133282
Value w15501(const Call& c) { (void)c;   const Value was_91014 = c.fn->held_()[0]; const Value i_91012 = c.fn->held_()[1]; const Value v_91013 = c.fn->held_()[2];  Value q2_91017 = c[0]; Value n3_91018 = c[1]; 
return ({ const Value t222624 = global(NM(50), SITE(139815)); ({ const Value t222625[] = {({ const Value t222626 = element(was_91014, n3_91018); truthy(t222626) ? t222626 : Value(object()); }), element(q2_91017, 3.0), made(SHAPE(2148), {Value(({ Value t222628 = ({ Value t222627 = get(i_91012, NM(83), SITE(139816)); add(t222627, element(q2_91017, 1.0)); }); (num(t222628) - num(get(v_91013, NM(77), SITE(139817)))); })), get(v_91013, NM(84), SITE(139818)), add(Value((num(get(v_91013, NM(110), SITE(139819))) * 8.0)), n3_91018), Value(0.0), ({ const Value t222629 = get(element(q2_91017, 3.0), NM(852), SITE(139820)); truthy(t222629) ? t222629 : Value(1.0); })})}; invoke(t222624, NM(427), SITE(139821), t222625, uint32_t(3)); }); });
}
// function 133374
Value w15510(const Call& c) { (void)c;     Box* s2_91099 = box(c[0]); 
return Value(function(w15511, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91099), 0)}, 2));
}
// function 133563
Value w15532(const Call& c) { (void)c;   const double X_91247 = num(c.fn->held_()[0]);  Value t_91248 = c[0]; 
return Value(((X_91247 > (num(get(t_91248, NM(95), SITE(140179))) - 8.0)) && less(Value(X_91247), add(get(t_91248, NM(96), SITE(140180)), Value(8.0)), 0)));
}
// after 133897
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value L3_91315 = c[0]; 
Value T4_91316 = get(L3_91315, NM(1319), SITE(140252));
{ double i_91317 = 0.0;
for (; ({ double t223182 = i_91317; less(Value(t223182), lengthOf(T4_91316, SITE(140253)), 0); }); (void)(i_91317 = (i_91317 + 4.0))) {
{
(void)({ double t223184 = i_91317; ({ const Value t223183 = element(G.DARK10_4104, 0.0); put(T4_91316, Value(t223184), t223183); t223183; }); });
(void)({ double t223186 = (i_91317 + 1.0); ({ const Value t223185 = element(G.DARK10_4104, 1.0); put(T4_91316, Value(t223186), t223185); t223185; }); });
(void)({ double t223188 = (i_91317 + 2.0); ({ const Value t223187 = element(G.DARK10_4104, 2.0); put(T4_91316, Value(t223188), t223187); t223187; }); });
}
} }
(void)({ const Value t223189 = G.FAR12_4105; set(L3_91315, NM(274), t223189, SITE(140254)); t223189; });
(void)({ const Value t223190 = G.DARK10_4104; set(L3_91315, NM(13), t223190, SITE(140255)); t223190; });
(void)({ const Value t223191 = G.DARK10_4104; set(L3_91315, NM(479), t223191, SITE(140256)); t223191; });
(void)({ const Value t223192 = G.FAR12_4105; set(L3_91315, NM(314), t223192, SITE(140257)); t223192; });
(void)({ const Value t223193 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_91315, NM(78), t223193, SITE(140258)); t223193; });
(void)({ const Value t223194 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_91315, NM(48), t223194, SITE(140259)); t223194; });
(void)({ const Value t223195 = G.FAR12_4105; set(L3_91315, NM(337), t223195, SITE(140260)); t223195; });
(void)({ const Value t223196 = Value(function(w15543, "", 0, {}, 2)); set(L3_91315, NM(348), t223196, SITE(140261)); t223196; });
(void)({ const Value t223197 = Value(function(w15544, "", 0, {}, 2)); set(L3_91315, NM(1323), t223197, SITE(140262)); t223197; });
(void)({ const Value t223198 = Value(function(w15545, "", 0, {}, 2)); set(L3_91315, NM(321), t223198, SITE(140263)); t223198; });
(void)({ const Value t223199 = Value(function(w15546, "", 0, {}, 2)); set(L3_91315, NM(186), t223199, SITE(140264)); t223199; });
(void)({ const Value t223200 = Value(function(w15547, "", 1, {}, 2)); set(L3_91315, NM(267), t223200, SITE(140265)); t223200; });
(void)({ const Value t223201 = Value(function(w15548, "", 1, {}, 2)); set(L3_91315, NM(204), t223201, SITE(140266)); t223201; });
(void)({ const Value t223202 = Value(function(w15549, "", 1, {}, 2)); set(L3_91315, NM(315), t223202, SITE(140267)); t223202; });
(void)({ const Value t223203 = get(L3_91315, NM(267), SITE(140268)); set(L3_91315, NM(377), t223203, SITE(140269)); t223203; });
(void)({ const double t223204 = 0.3; set(L3_91315, NM(263), Value(t223204), SITE(140270)); t223204; });
(void)({ const double t223205 = 0.7; set(L3_91315, NM(326), Value(t223205), SITE(140271)); t223205; });
(void)({ const double t223206 = 0.62; set(L3_91315, NM(203), Value(t223206), SITE(140272)); t223206; });
(void)({ const double t223207 = (-4.0); set(L3_91315, NM(352), Value(t223207), SITE(140273)); t223207; });
(void)({ const double t223208 = (-4.0); set(L3_91315, NM(324), Value(t223208), SITE(140274)); t223208; });
(void)({ const double t223222 = ({ const double t223221 = ({ const double t223220 = ({ const double t223219 = ({ const double t223218 = ({ const double t223217 = ({ const double t223216 = ({ const double t223215 = ({ const double t223214 = ({ const double t223213 = ({ const double t223212 = ({ const double t223211 = ({ const double t223210 = ({ const double t223209 = 0.0; set(L3_91315, NM(243), Value(t223209), SITE(140275)); t223209; }); set(L3_91315, NM(1317), Value(t223210), SITE(140276)); t223210; }); set(L3_91315, NM(1325), Value(t223211), SITE(140277)); t223211; }); set(L3_91315, NM(612), Value(t223212), SITE(140278)); t223212; }); set(L3_91315, NM(303), Value(t223213), SITE(140279)); t223213; }); set(L3_91315, NM(428), Value(t223214), SITE(140280)); t223214; }); set(L3_91315, NM(1145), Value(t223215), SITE(140281)); t223215; }); set(L3_91315, NM(206), Value(t223216), SITE(140282)); t223216; }); set(L3_91315, NM(1316), Value(t223217), SITE(140283)); t223217; }); set(L3_91315, NM(325), Value(t223218), SITE(140284)); t223218; }); set(L3_91315, NM(616), Value(t223219), SITE(140285)); t223219; }); set(L3_91315, NM(1324), Value(t223220), SITE(140286)); t223220; }); set(L3_91315, NM(282), Value(t223221), SITE(140287)); t223221; }); set(L3_91315, NM(262), Value(t223222), SITE(140288)); t223222; });
(void)({ const Value t223223 = listed({Value(0.0), Value(0.0)}); set(L3_91315, NM(1204), t223223, SITE(140289)); t223223; });
(void)({ const Value t223224 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_91315, NM(231), t223224, SITE(140290)); t223224; });
(void)({ const double t223225 = 0.55; set(L3_91315, NM(247), Value(t223225), SITE(140291)); t223225; });
(void)({ const Value t223226 = made(SHAPE(341), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_91315, NM(1033), t223226, SITE(140292)); t223226; });
(void)({ G.mixc2_1626; undefined; });
return undefined;
}
// door 135233
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92188 = c[0]; 
(void)({ const Value t225637 = D9_92188; ({ const Value t225638[] = {({ const Value t225639 = D9_92188; ({ const Value t225640[] = {Value(0.0), Value(60.0)}; invoke(t225639, NM(1167), SITE(142224), t225640, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.7), TX(1424), Value(0.46)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225637, NM(236), SITE(142225), t225638, uint32_t(2)); }); });
Value I2_92189 = TX(13472);
(void)({ const Value t225641 = D9_92188; ({ const Value t225642[] = {I2_92189, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t225641, NM(181), SITE(142226), t225642, uint32_t(2)); }); });
(void)({ const Value t225643 = D9_92188; ({ const Value t225644[] = {I2_92189, listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225643, NM(236), SITE(142227), t225644, uint32_t(2)); }); });
(void)({ const Value t225645 = D9_92188; ({ const Value t225646[] = {I2_92189, Value(0.5), TX(1424), Value(0.8)}; invoke(t225645, NM(47), SITE(142228), t225646, uint32_t(4)); }); });
(void)({ const Value t225647 = D9_92188; ({ const Value t225648[] = {TX(13473), Value(0.5), TX(1424), Value(0.7)}; invoke(t225647, NM(183), SITE(142229), t225648, uint32_t(4)); }); });
(void)({ const Value t225649 = D9_92188; ({ const Value t225650[] = {TX(13474), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225649, NM(183), SITE(142230), t225650, uint32_t(4)); }); });
(void)({ const Value t225651 = D9_92188; ({ const Value t225652[] = {({ const Value t225653 = D9_92188; ({ const Value t225654[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t225653, NM(15), SITE(142231), t225654, uint32_t(3)); }); }), TX(2524), Value(1.0), Value(1.0)}; invoke(t225651, NM(181), SITE(142232), t225652, uint32_t(4)); }); });
(void)({ const Value t225655 = D9_92188; ({ const Value t225656[] = {TX(13475), Value(1.3), TX(2524), Value(1.0), Value(2.5)}; invoke(t225655, NM(183), SITE(142233), t225656, uint32_t(5)); }); });
(void)({ const Value t225657[] = {D9_92188, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4128, undefined, t225657, uint32_t(5)); });
(void)({ const Value t225658 = D9_92188; ({ const Value t225659[] = {TX(13476), Value(1.6), TX(1424), Value(1.0), Value(4.0)}; invoke(t225658, NM(183), SITE(142234), t225659, uint32_t(5)); }); });
(void)({ const Value t225660 = D9_92188; ({ const Value t225661[] = {({ const Value t225662 = D9_92188; ({ const Value t225663[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t225662, NM(82), SITE(142235), t225663, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t225660, NM(181), SITE(142236), t225661, uint32_t(2)); }); });
(void)({ const Value t225664 = D9_92188; ({ const Value t225665[] = {TX(13477), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225664, NM(183), SITE(142237), t225665, uint32_t(4)); }); });
return undefined;
}
// door 135689
Value w15732(const Call& c) { (void)c;     Value D9_92265 = c[0]; 
Value T4_92266 = TX(13561);
(void)({ const Value t226180 = D9_92265; ({ const Value t226181[] = {T4_92266, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t226180, NM(181), SITE(142477), t226181, uint32_t(2)); }); });
(void)({ const Value t226182 = D9_92265; ({ const Value t226183[] = {T4_92266, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226182, NM(236), SITE(142478), t226183, uint32_t(2)); }); });
(void)({ const Value t226184 = D9_92265; ({ const Value t226185[] = {TX(13562), Value(0.45), TX(1424), Value(0.8)}; invoke(t226184, NM(183), SITE(142479), t226185, uint32_t(4)); }); });
(void)({ const Value t226186 = D9_92265; ({ const Value t226187[] = {TX(13542), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t226186, NM(183), SITE(142480), t226187, uint32_t(4)); }); });
(void)({ const Value t226188 = D9_92265; ({ const Value t226189[] = {({ const Value t226190 = D9_92265; ({ const Value t226191[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t226190, NM(82), SITE(142481), t226191, uint32_t(5)); }); }), TX(1424)}; invoke(t226188, NM(181), SITE(142482), t226189, uint32_t(2)); }); });
(void)({ const Value t226192 = D9_92265; ({ const Value t226193[] = {TX(13563), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226192, NM(236), SITE(142483), t226193, uint32_t(3)); }); });
(void)({ const Value t226194 = D9_92265; ({ const Value t226195[] = {TX(13564), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t226194, NM(181), SITE(142484), t226195, uint32_t(4)); }); });
(void)({ const Value t226196 = D9_92265; ({ const Value t226197[] = {TX(13565), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t226196, NM(183), SITE(142485), t226197, uint32_t(5)); }); });
return undefined;
}
// door 136253
Value w15768(const Call& c) { (void)c;     Value D9_92379 = c[0]; 
(void)({ const Value t226903 = D9_92379; ({ const Value t226904[] = {TX(13645), Value(0.4), TX(1424), Value(0.6)}; invoke(t226903, NM(183), SITE(142822), t226904, uint32_t(4)); }); });
Value I2_92380 = TX(13660);
(void)({ const Value t226905 = D9_92379; ({ const Value t226906[] = {I2_92380, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t226905, NM(181), SITE(142823), t226906, uint32_t(2)); }); });
(void)({ const Value t226907 = D9_92379; ({ const Value t226908[] = {I2_92380, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.07)})})}; invoke(t226907, NM(236), SITE(142824), t226908, uint32_t(2)); }); });
(void)({ const Value t226909 = D9_92379; ({ const Value t226910[] = {I2_92380, Value(0.4), TX(1424), Value(0.7)}; invoke(t226909, NM(47), SITE(142825), t226910, uint32_t(4)); }); });
(void)({ const Value t226911 = D9_92379; ({ const Value t226912[] = {TX(13661), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226911, NM(181), SITE(142826), t226912, uint32_t(4)); }); });
(void)({ const Value t226913 = D9_92379; ({ const Value t226914[] = {TX(13662), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t226913, NM(183), SITE(142827), t226914, uint32_t(5)); }); });
(void)({ const Value t226915 = D9_92379; ({ const Value t226916[] = {TX(13663), TX(1424), Value(1.0), Value(1.4)}; invoke(t226915, NM(181), SITE(142828), t226916, uint32_t(4)); }); });
(void)({ const Value t226917 = D9_92379; ({ const Value t226918[] = {TX(13664), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t226917, NM(183), SITE(142829), t226918, uint32_t(5)); }); });
for (Walk t226919(listed({Value(16.0), Value(22.0), Value(28.0)})); t226919.next();) { Value x_92381 = t226919.now();
(void)({ const Value t226920 = D9_92379; ({ const Value t226921[] = {({ const Value t226922 = D9_92379; ({ const Value t226923[] = {x_92381, Value(23.4), add(x_92381, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t226922, NM(82), SITE(142830), t226923, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t226920, NM(181), SITE(142831), t226921, uint32_t(4)); }); });
}
(void)({ const Value t226924 = D9_92379; ({ const Value t226925[] = {({ const Value t226926 = D9_92379; ({ const Value t226927[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t226926, NM(15), SITE(142832), t226927, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t226924, NM(181), SITE(142833), t226925, uint32_t(4)); }); });
(void)({ const Value t226928 = D9_92379; ({ const Value t226929[] = {({ const Value t226930 = D9_92379; ({ const Value t226931[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t226930, NM(15), SITE(142834), t226931, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t226928, NM(47), SITE(142835), t226929, uint32_t(5)); }); });
return undefined;
}
// speaker4 136271
Value w15769(const Call& c) { (void)c;     Value D9_92382 = c[0]; Value b_92383 = c[1]; Value h4_92384 = c[2]; Value r_92385 = c[3]; Value t226932 = c[4]; if (t226932.undef()) t226932 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92386 = t226932; 
(void)({ const Value t226933 = D9_92382; ({ const Value t226934[] = {({ const Value t226935 = D9_92382; ({ const Value t226936[] = {b_92383, h4_92384, r_92385}; invoke(t226935, NM(15), SITE(142836), t226936, uint32_t(3)); }); }), col_92386}; invoke(t226933, NM(181), SITE(142837), t226934, uint32_t(2)); }); });
(void)({ const Value t226937 = D9_92382; ({ const Value t226938[] = {({ const Value t226939 = D9_92382; ({ const Value t226940[] = {b_92383, h4_92384, r_92385}; invoke(t226939, NM(15), SITE(142838), t226940, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226937, NM(47), SITE(142839), t226938, uint32_t(4)); }); });
(void)({ const Value t226941 = D9_92382; ({ const Value t226942[] = {({ const Value t226943 = D9_92382; ({ const Value t226944[] = {b_92383, h4_92384, Value((num(r_92385) * 0.72))}; invoke(t226943, NM(15), SITE(142840), t226944, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226941, NM(47), SITE(142841), t226942, uint32_t(4)); }); });
return undefined;
}
// noise2 137351
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value u_92763 = c[0]; Value s2_92764 = c[1]; 
double i_92765 = std::floor(num(u_92763)); double f3_92766 = (num(u_92763) - i_92765); Value a2_92767 = ({ const Value t228109[] = {add(Value((i_92765 * 7919.0)), s2_92764)}; call(G.grain_4191, undefined, t228109, uint32_t(1)); }); Value b_92768 = ({ const Value t228110[] = {add(Value(((i_92765 + 1.0) * 7919.0)), s2_92764)}; call(G.grain_4191, undefined, t228110, uint32_t(1)); });
return add(a2_92767, Value(((((num(b_92768) - num(a2_92767)) * f3_92766) * f3_92766) * (3.0 - (2.0 * f3_92766)))));
}
// SOFT5 137355
Value w15862(const Call& c) { (void)c;     Value v_92769 = c[0]; 
return Value((less(v_92769, Value(0.35), 0) ? ((num(v_92769) / 0.35) * 0.9) : (less(v_92769, Value(0.9), 0) ? (0.9 + (((num(v_92769) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_92769)) * 10.0))));
}
// script 137853
Value w15922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_93009 = c[0]; 
(void)({ const Value t228602 = q2_93009; set(self, NM(551), t228602, SITE(144001)); t228602; });
(void)({ const double t228603 = (-1.0); set(self, NM(135), Value(t228603), SITE(144002)); t228603; });
(void)({ const Value t228604 = self; invoke(t228604, NM(494), SITE(144003), nullptr, uint32_t(0)); });
return undefined;
}
// hold 137951
Value w15926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93026 = c[0]; Value what_93027 = c[1]; 
if (((((equal(what_93027, TX(694)) || equal(what_93027, TX(59))) || equal(what_93027, TX(1284))) || equal(what_93027, TX(766))) || equal(what_93027, TX(627)))) {
return undefined;
}
if (equal(get(self, NM(57), SITE(144127)), TX(694))) {
{
(void)({ const double t228725 = ((num(element(n3_93026, 11.0)) * 0.2) + 0.02); put(n3_93026, Value(11.0), Value(t228725)); t228725; });
(void)({ const double t228726 = (-0.655); put(n3_93026, Value(12.0), Value(t228726)); t228726; });
if (equal(what_93027, TX(62))) {
(void)({ const double t228727 = ((-3.0) * G.D5_4199); put(n3_93026, Value(1.0), Value(t228727)); t228727; });
}
}
} else {
if ((equal(get(self, NM(57), SITE(144128)), TX(2613)) || equal(get(self, NM(57), SITE(144129)), TX(1405)))) {
{
if ((!equal(what_93027, TX(959)) && !equal(what_93027, TX(792)))) {
{
(void)({ const double t228728 = ((num(element(n3_93026, 9.0)) * 0.25) + 0.02); put(n3_93026, Value(9.0), Value(t228728)); t228728; });
(void)({ const double t228729 = (-0.6); put(n3_93026, Value(10.0), Value(t228729)); t228729; });
}
}
}
} else {
if (equal(get(self, NM(57), SITE(144130)), TX(2624))) {
{
(void)({ const Value t228730[] = {n3_93026, Value(0.0), TX(919)}; call(G.hand_4242, undefined, t228730, uint32_t(3)); });
(void)({ const Value t228731[] = {n3_93026, Value(1.0), TX(919)}; call(G.hand_4242, undefined, t228731, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 139846
Value w16046(const Call& c) { (void)c;   const Value T4_93857 = c.fn->held_()[0]; const Value B12_93858 = c.fn->held_()[1];  Value q2_93862 = c[0]; 
return listed({q2_93862, ({ const Value t231380[] = {element(B12_93858, q2_93862)}; call(T4_93857, undefined, t231380, uint32_t(1)); })});
}
// scaleOf 140884
Value w16109(const Call& c) { Globals& G = *now_; (void)c;     Value box10_94433 = c[0]; 
return Value((({ double t232811 = (num(get(box10_94433, NM(4), SITE(147665))) * 1.08); Jmin(t232811, ({ Value t232810 = get(box10_94433, NM(182), SITE(147666)); (num(t232810) * (1.35 - ({ double t232809 = (1.35 - (0.86 * (truthy(({ const Value t232806[] = {box10_94433}; call(G.upright2_4153, undefined, t232806, uint32_t(1)); })) ? 1.0 : G.ZOOM_4297))); (t232809 * num(({ const Value t232807[] = {Value(((({ Value t232808 = get(box10_94433, NM(4), SITE(147667)); (num(t232808) / num(get(box10_94433, NM(182), SITE(147668)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4294, undefined, t232807, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 141849
Value w16199(const Call& c) { (void)c;     Value c2_94861 = c[0]; 
return Value(equal(get(get(c2_94861, NM(1167), SITE(149194)), NM(3531), SITE(149195)), Value(6.0)));
}
// clean2 141967
Value w16234(const Call& c) { Globals& G = *now_; (void)c;     Value v_94908 = c[0]; 
return ({ const Value t234441 = ({ const Value t234439 = ({ const Value t234438 = ({ const Value t234436 = ({ const Value t234434 = Value(toStr(({ const Value t234433 = v_94908; !t234433.none() ? t234433 : TX(2); }))); ({ const Value t234435[] = {regex(TX(13821), "g"), TX(197)}; invoke(t234434, NM(1534), SITE(149319), t234435, uint32_t(2)); }); }); ({ const Value t234437[] = {regex(TX(1388), "g"), TX(197)}; invoke(t234436, NM(1534), SITE(149320), t234437, uint32_t(2)); }); }); invoke(t234438, NM(1054), SITE(149321), nullptr, uint32_t(0)); }); ({ const Value t234440[] = {Value(0.0), Value(G.LONG7_4339)}; invoke(t234439, NM(211), SITE(149322), t234440, uint32_t(2)); }); }); invoke(t234441, NM(1054), SITE(149323), nullptr, uint32_t(0)); });
}
// function 142295
Value w16277(const Call& c) { (void)c;   const Value done2_95019 = c.fn->held_()[0];  Value e_95021 = c[0]; 
if ((equal(get(e_95021, NM(193), SITE(149743)), TX(13942)) && !truthy(get(e_95021, NM(3565), SITE(149744))))) {
{
(void)({ const Value t234835 = e_95021; invoke(t234835, NM(2354), SITE(149745), nullptr, uint32_t(0)); });
(void)({ const Value t234836[] = {Value(true)}; call(done2_95019, undefined, t234836, uint32_t(1)); });
}
} else {
if (equal(get(e_95021, NM(193), SITE(149746)), TX(13943))) {
{
(void)({ const Value t234837 = e_95021; invoke(t234837, NM(3566), SITE(149747), nullptr, uint32_t(0)); });
(void)({ const Value t234838[] = {Value(false)}; call(done2_95019, undefined, t234838, uint32_t(1)); });
}
}
}
return undefined;
}
// greet 142878
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_95137 = get(self, NM(3588), SITE(150180));
if (!truthy(get(self, NM(3587), SITE(150181)))) {
return undefined;
}
(void)({ const bool t235279 = false; set(self, NM(3587), Value(t235279), SITE(150182)); t235279; });
(void)({ const Value t235280 = self; ({ const Value t235281[] = {Value((0.1 + (0.2 * num(L3_95137))))}; invoke(t235280, NM(3343), SITE(150183), t235281, uint32_t(1)); }); });
if (truthy(get(self, NM(3593), SITE(150184)))) {
(void)({ const Value t235282 = self; ({ const Value t235283[] = {Value(0.45), Value(0.0), listed({TX(731), TX(974), TX(944)}), made(SHAPE(2265), {Value(0.2), Value(1.2)})}; invoke(t235282, NM(3590), SITE(150185), t235283, uint32_t(4)); }); });
} else {
if (less(L3_95137, Value(0.85), 1)) {
{
(void)({ const Value t235284 = self; ({ const Value t235285[] = {Value(0.6), Value(0.0), listed({TX(791), TX(974), TX(1220)}), made(SHAPE(2265), {Value(0.35), Value(1.0)})}; invoke(t235284, NM(3590), SITE(150186), t235285, uint32_t(4)); }); });
(void)({ const Value t235286 = self; ({ const Value t235287[] = {Value(0.5), Value(0.0), TX(13969), made(SHAPE(2262), {Value(2.5)})}; invoke(t235286, NM(3590), SITE(150187), t235287, uint32_t(4)); }); });
}
} else {
if (less(L3_95137, Value(0.5), 1)) {
(void)({ const Value t235288 = self; ({ const Value t235289[] = {Value(0.25), Value(0.0), listed({TX(974), TX(1220), TX(13969)}), made(SHAPE(2265), {Value(0.1), Value(1.2)})}; invoke(t235288, NM(3590), SITE(150188), t235289, uint32_t(4)); }); });
}
}
}
return undefined;
}
// doused 142996
Value w16328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95159 = get(self, NM(937), SITE(150314));
if (truthy(({ const Value t235429 = get(n3_95159, NM(2399), SITE(150315)); truthy(t235429) ? t235429 : Value((!truthy(get(n3_95159, NM(1204), SITE(150316))) && !truthy(get(get(n3_95159, NM(2337), SITE(150317)), NM(1204), SITE(150318))))); }))) {
return undefined;
}
(void)({ const bool t235430 = true; set(n3_95159, NM(2399), Value(t235430), SITE(150319)); t235430; });
(void)({ const bool t235431 = false; set(n3_95159, NM(1204), Value(t235431), SITE(150320)); t235431; });
(void)({ const Value t235432 = null; set(n3_95159, NM(3606), t235432, SITE(150321)); t235432; });
if ((less(get(self, NM(2133), SITE(150322)), Value(0.0), 1) && !truthy(get(n3_95159, NM(2043), SITE(150323))))) {
{
(void)({ const double t235433 = Jmin(num(get(self, NM(2133), SITE(150324))), 0.5); set(self, NM(2133), Value(t235433), SITE(150325)); t235433; });
(void)({ const double t235434 = Jmin(num(get(self, NM(1441), SITE(150326))), 3.0); set(self, NM(1441), Value(t235434), SITE(150327)); t235434; });
return ({ const Value t235435 = self; ({ const Value t235436[] = {Value(0.8), Value(3.0), listed({TX(13972), TX(13967)}), made(SHAPE(2265), {Value(0.15), Value(0.8)})}; invoke(t235435, NM(3590), SITE(150328), t235436, uint32_t(4)); }); });
}
}
double w_95160 = (truthy(({ const Value t235441 = ({ const Value t235437 = get(self, NM(1356), SITE(150329)); ({ const Value t235438[] = {Value(function(w16329, "", 1, {self}, 2))}; invoke(t235437, NM(55), SITE(150330), t235438, uint32_t(1)); }); }); truthy(t235441) ? t235441 : ({ const Value t235439 = get(self, NM(445), SITE(150331)); ({ const Value t235440[] = {Value(function(w16330, "", 1, {}, 2))}; invoke(t235439, NM(55), SITE(150332), t235440, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t235442 = self; ({ const Value t235443[] = {Value(0.2)}; invoke(t235442, NM(3343), SITE(150333), t235443, uint32_t(1)); }); });
(void)({ const Value t235446 = ({ const Value t235444 = get(self, NM(445), SITE(150334)); ({ const Value t235445[] = {Value(function(w16331, "", 1, {}, 2))}; invoke(t235444, NM(52), SITE(150335), t235445, uint32_t(1)); }); }); set(self, NM(445), t235446, SITE(150336)); t235446; });
(void)({ const Value t235447 = self; ({ const Value t235448[] = {Value(3.0), listed({TX(974), TX(974), TX(13980)}), made(SHAPE(2265), {Value(0.6), Value(w_95160)})}; invoke(t235447, NM(2763), SITE(150337), t235448, uint32_t(3)); }); });
(void)({ const Value t235449 = self; ({ const Value t235450[] = {Value((num(get(self, NM(1039), SITE(150338))) * 0.5)), Value(2.0), listed({TX(1220), TX(13966)}), made(SHAPE(2262), {Value((w_95160 + 2.0))})}; invoke(t235449, NM(3590), SITE(150339), t235450, uint32_t(4)); }); });
return undefined;
}
// function 143705
Value w16461(const Call& c) { (void)c;     Value e_95489 = c[0]; 
return Value((({ double t236940 = ({ Value t236937 = ({ Value t236934 = ({ const Value t236930 = e_95489; ({ const Value t236931[] = {TX(52)}; invoke(t236930, NM(53), SITE(151603), t236931, uint32_t(1)); }); }); add(t236934, Value((0.4 * num(({ const Value t236932 = e_95489; ({ const Value t236933[] = {Value(600.0)}; invoke(t236932, NM(197), SITE(151604), t236933, uint32_t(1)); }); }))))); }); (num(t236937) * num(({ const Value t236935 = e_95489; ({ const Value t236936[] = {Value((-1.0)), Value(4.0)}; invoke(t236935, NM(377), SITE(151605), t236936, uint32_t(2)); }); }))); }); (t236940 * num(add(Value(0.35), ({ const Value t236938 = e_95489; ({ const Value t236939[] = {Value(45.0), Value(215.0)}; invoke(t236938, NM(395), SITE(151606), t236939, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143718
Value w16472(const Call& c) { (void)c;     Value e_95500 = c[0]; 
return Value((({ Value t237017 = ({ const Value t237013 = e_95500; ({ const Value t237014[] = {TX(2047), TX(52), TX(14010)}; invoke(t237013, NM(53), SITE(151644), t237014, uint32_t(3)); }); }); (num(t237017) * num(({ const Value t237015 = e_95500; ({ const Value t237016[] = {Value(0.0), Value(5.0)}; invoke(t237015, NM(377), SITE(151645), t237016, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143803
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value e_95578 = c[0]; 
return Value((({ Value t237545 = ({ Value t237543 = ({ const Value t237537[] = {e_95578, TX(156), TX(117), TX(118), TX(166), TX(38), TX(14006), TX(1906), TX(14012), TX(2055), TX(14020), TX(14028), TX(1911), TX(314), TX(2085), TX(14040)}; call(G.at12_4388, undefined, t237537, uint32_t(16)); }); add(t237543, ({ const Value t237542 = ({ const Value t237538 = e_95578; ({ const Value t237539[] = {TX(14041), Value(1600.0)}; invoke(t237538, NM(2188), SITE(151886), t237539, uint32_t(2)); }); }); truthy(t237542) ? t237542 : ({ const Value t237540 = e_95578; ({ const Value t237541[] = {TX(7584), Value(1200.0)}; invoke(t237540, NM(2188), SITE(151887), t237541, uint32_t(2)); }); }); })); }); (num(t237545) * num(({ const Value t237544[] = {e_95578}; call(G.work_4391, undefined, t237544, uint32_t(1)); }))); }) * 0.7));
}
// warm14 143862
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value e_95638 = c[0]; 
return ({ const Value t237957[] = {get(e_95638, NM(104), SITE(152084)), Value(25.0), Value(30.0)}; call(G.up3_4386, undefined, t237957, uint32_t(3)); });
}
// function 143953
Value w16640(const Call& c) { (void)c;     Value e_95676 = c[0]; 
return Value(({ double t238026 = ({ double t238025 = ({ Value t238022 = ({ const Value t238018 = e_95676; ({ const Value t238019[] = {TX(1854), TX(1799), TX(13997)}; invoke(t238018, NM(53), SITE(152105), t238019, uint32_t(3)); }); }); (num(t238022) * num(({ const Value t238020 = e_95676; ({ const Value t238021[] = {Value((-6.0)), Value(0.0)}; invoke(t238020, NM(377), SITE(152106), t238021, uint32_t(2)); }); }))); }); (t238025 * num(({ const Value t238023 = e_95676; ({ const Value t238024[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t238023, NM(395), SITE(152107), t238024, uint32_t(3)); }); }))); }); (t238026 * (truthy(get(e_95676, NM(3088), SITE(152108))) ? 0.5 : 1.2)); }));
}
// function 143954
Value w16641(const Call& c) { (void)c;     Value e_95677 = c[0]; 
return Value((({ double t238034 = ({ Value t238031 = ({ const Value t238027 = e_95677; ({ const Value t238028[] = {TX(1854), TX(1799), TX(52), TX(13993)}; invoke(t238027, NM(53), SITE(152109), t238028, uint32_t(4)); }); }); (num(t238031) * num(({ const Value t238029 = e_95677; ({ const Value t238030[] = {Value((-3.0)), Value(2.0)}; invoke(t238029, NM(377), SITE(152110), t238030, uint32_t(2)); }); }))); }); (t238034 * num(({ const Value t238032 = e_95677; ({ const Value t238033[] = {Value(55.0), Value(250.0)}; invoke(t238032, NM(395), SITE(152111), t238033, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143967
Value w16654(const Call& c) { (void)c;     Value e_95690 = c[0]; 
return Value(({ Value t238137 = ({ const Value t238133 = e_95690; ({ const Value t238134[] = {TX(155)}; invoke(t238133, NM(53), SITE(152158), t238134, uint32_t(1)); }); }); (num(t238137) * num(add(({ const Value t238135 = e_95690; ({ const Value t238136[] = {Value((-8.0)), Value(0.0)}; invoke(t238135, NM(377), SITE(152159), t238136, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 144069
Value w16749(const Call& c) { (void)c;     Value e_95785 = c[0]; 
return Value((({ double t238789 = ({ Value t238786 = ({ Value t238783 = get(e_95785, NM(326), SITE(152520)); add(t238783, Value((0.6 * num(get(e_95785, NM(3658), SITE(152521)))))); }); (num(t238786) * num(({ const Value t238784 = e_95785; ({ const Value t238785[] = {TX(2047), TX(14010)}; invoke(t238784, NM(53), SITE(152522), t238785, uint32_t(2)); }); }))); }); (t238789 * num(({ const Value t238787 = e_95785; ({ const Value t238788[] = {Value(70.0), Value(215.0)}; invoke(t238787, NM(395), SITE(152523), t238788, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144080
Value w16766(const Call& c) { (void)c;     Value e_95802 = c[0]; 
return Value(({ double t238931 = ({ Value t238928 = ({ Value t238925 = get(e_95802, NM(326), SITE(152598)); add(t238925, Value((0.6 * num(get(e_95802, NM(3658), SITE(152599)))))); }); (num(t238928) * num(({ const Value t238926 = e_95802; ({ const Value t238927[] = {TX(1903)}; invoke(t238926, NM(53), SITE(152600), t238927, uint32_t(1)); }); }))); }); (t238931 * num(add(Value(0.4), ({ const Value t238929 = e_95802; ({ const Value t238930[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t238929, NM(395), SITE(152601), t238930, uint32_t(3)); }); })))); }));
}
// step 144205
Value w16799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95868 = c[0]; Value dt_95869 = c[1]; 
(void)({ const Value t239222 = self; const Value t239224 = get(t239222, NM(122), SITE(152813)); const Value t239225 = add(t239224, dt_95869); set(t239222, NM(122), t239225, SITE(152814)); t239225; });
Value t_95870 = get(self, NM(122), SITE(152815));
(void)({ const Value t239229 = ({ const Value t239228 = get(o_95868, NM(1752), SITE(152816)); !t239228.none() ? t239228 : ({ Value t239227 = get(self, NM(1752), SITE(152817)); add(t239227, Value(((num(({ const Value t239226 = get(o_95868, NM(1824), SITE(152818)); truthy(t239226) ? t239226 : Value(0.0); })) / 3.6) * num(dt_95869)))); }); }); set(self, NM(1752), t239229, SITE(152819)); t239229; });
double kmh_95871 = std::fabs(num(({ const Value t239230 = get(o_95868, NM(1824), SITE(152820)); truthy(t239230) ? t239230 : Value(0.0); })));
(void)({ const Value t239231 = o_95868; set(self, NM(2871), t239231, SITE(152821)); t239231; });
Value room8_95872 = (equal(get(o_95868, NM(78), SITE(152827)), TX(1577)) ? ({ const Value t239238 = ({ Value t239233; t239233 = ({ const Value t239235 = ({ const Value t239234 = get(o_95868, NM(119), SITE(152822)); if (t239234.none()) goto L239232; get(t239234, NM(78), SITE(152823)); }); if (t239235.none()) goto L239232; const Value t239236 = get(t239235, NM(1861), SITE(152824)); if (t239236.none()) goto L239232; ({ const Value t239237[] = {get(o_95868, NM(119), SITE(152825)), get(self, NM(1752), SITE(152826))}; call(t239236, t239235, t239237, uint32_t(2)); }); }); L239232: t239233; }); truthy(t239238) ? t239238 : TX(2); }) : null);
if ((!truthy(get(o_95868, NM(78), SITE(152828))) || equal(room8_95872, TX(2)))) {
{
(void)({ const Value t239239 = Value(array()); set(self, NM(787), t239239, SITE(152829)); t239239; });
(void)({ const Value t239240 = get(self, NM(3661), SITE(152830)); invoke(t239240, NM(178), SITE(152831), nullptr, uint32_t(0)); });
(void)({ const Value t239241 = Value(array()); set(self, NM(3662), t239241, SITE(152832)); t239241; });
(void)({ const Value t239242 = ((kmh_95871 < 3.0) ? add(get(self, NM(523), SITE(152833)), dt_95869) : Value(0.0)); set(self, NM(523), t239242, SITE(152834)); t239242; });
if (truthy(get(o_95868, NM(78), SITE(152835)))) {
(void)({ const Value t239243 = self; ({ const Value t239244[] = {o_95868}; invoke(t239243, NM(3673), SITE(152836), t239244, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t239245 = get(self, NM(3674), SITE(152837)); !equal(t239245, get(o_95868, NM(78), SITE(152838))); })) {
{
if (truthy(get(self, NM(3674), SITE(152839)))) {
{
Value p_95875 = get(self, NM(1752), SITE(152840));
(void)({ const Value t239246 = self; invoke(t239246, NM(178), SITE(152841), nullptr, uint32_t(0)); });
(void)({ const Value t239247 = p_95875; set(self, NM(1752), t239247, SITE(152842)); t239247; });
}
}
(void)({ const Value t239248 = get(o_95868, NM(78), SITE(152843)); set(self, NM(3674), t239248, SITE(152844)); t239248; });
}
}
if ((((num(t_95870) - num(get(self, NM(91), SITE(152845)))) > 1.0) || !truthy(get(self, NM(216), SITE(152846))))) {
{
(void)({ const Value t239249 = t_95870; set(self, NM(91), t239249, SITE(152847)); t239249; });
(void)({ const Value t239250 = self; ({ const Value t239251[] = {o_95868}; invoke(t239250, NM(3675), SITE(152848), t239251, uint32_t(1)); }); });
(void)({ const Value t239254 = ({ const Value t239252 = self; ({ const Value t239253[] = {o_95868}; invoke(t239252, NM(2643), SITE(152849), t239253, uint32_t(1)); }); }); set(self, NM(216), t239254, SITE(152850)); t239254; });
(void)({ const Value t239255 = self; ({ const Value t239256[] = {Value(kmh_95871)}; invoke(t239255, NM(1033), SITE(152851), t239256, uint32_t(1)); }); });
(void)({ const Value t239257 = self; invoke(t239257, NM(456), SITE(152852), nullptr, uint32_t(0)); });
}
}
Value e_95873 = get(self, NM(216), SITE(152853));
(void)({ const double t239258 = kmh_95871; set(e_95873, NM(1824), Value(t239258), SITE(152854)); t239258; });
(void)({ const Value t239259 = self; const Value t239261 = get(t239259, NM(3654), SITE(152855)); const Value t239262 = add(t239261, Value(({ double t239266 = ({ Value t239264 = ({ const Value t239263 = get(o_95868, NM(3676), SITE(152856)); truthy(t239263) ? t239263 : Value(0.0); }); (num(t239264) - num(get(self, NM(3654), SITE(152857)))); }); (t239266 * num(({ const Value t239265[] = {Value((num(dt_95869) * 5.0))}; call(G.lim4_4407, undefined, t239265, uint32_t(1)); }))); }))); set(t239259, NM(3654), t239262, SITE(152858)); t239262; });
double open11_95874 = ((kmh_95871 > 45.0) ? 0.0 : (truthy(get(o_95868, NM(2317), SITE(152860))) ? (0.3 * num(({ const Value t239267[] = {Value((1.0 - (num(get(self, NM(3654), SITE(152859))) * 3.0)))}; call(G.lim4_4407, undefined, t239267, uint32_t(1)); }))) : 1.0));
(void)({ const Value t239268 = self; const Value t239270 = get(t239268, NM(794), SITE(152861)); const Value t239271 = add(t239270, Value(({ double t239273 = (open11_95874 - num(get(self, NM(794), SITE(152862)))); (t239273 * num(({ const Value t239272[] = {Value((num(dt_95869) * (less(Value(open11_95874), get(self, NM(794), SITE(152863)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4407, undefined, t239272, uint32_t(1)); }))); }))); set(t239268, NM(794), t239271, SITE(152864)); t239271; });
(void)({ const Value t239274 = ((kmh_95871 < 3.0) ? add(get(self, NM(523), SITE(152865)), dt_95869) : Value(0.0)); set(self, NM(523), t239274, SITE(152866)); t239274; });
if ((less(get(self, NM(3654), SITE(152867)), Value(0.33), 1) && less(t_95870, ({ const Value t239275 = get(get(self, NM(1971), SITE(152868)), NM(3654), SITE(152869)); !t239275.none() ? t239275 : Value((-9.0)); }), 1))) {
{
(void)({ Value t239277 = get(self, NM(1971), SITE(152870)); ({ const Value t239276 = add(t_95870, Value(1.5)); set(t239277, NM(3654), t239276, SITE(152871)); t239276; }); });
(void)({ const Value t239278 = self; ({ const Value t239279[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t239278, NM(952), SITE(152872), t239279, uint32_t(3)); }); });
if (less(({ const Value t239280 = self; invoke(t239280, NM(1267), SITE(152873), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t239281 = self; ({ const Value t239282[] = {Value(1.2), Value(0.7)}; invoke(t239281, NM(1602), SITE(152874), t239282, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t239285 = ({ const Value t239283 = get(o_95868, NM(784), SITE(152875)); !truthy(t239283) ? t239283 : Value(!truthy(get(self, NM(3677), SITE(152876)))); }); !truthy(t239285) ? t239285 : Value(less(t_95870, ({ const Value t239284 = get(get(self, NM(1971), SITE(152877)), NM(784), SITE(152878)); !t239284.none() ? t239284 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239287 = get(self, NM(1971), SITE(152879)); ({ const Value t239286 = add(t_95870, Value(7.0)); set(t239287, NM(784), t239286, SITE(152880)); t239286; }); });
(void)({ const Value t239288 = self; ({ const Value t239289[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t239288, NM(952), SITE(152881), t239289, uint32_t(3)); }); });
(void)({ const Value t239290 = self; ({ const Value t239291[] = {Value(0.9), Value(0.85)}; invoke(t239290, NM(1602), SITE(152882), t239291, uint32_t(2)); }); });
}
}
(void)({ const bool t239292 = !!truthy(get(o_95868, NM(784), SITE(152883))); set(self, NM(3677), Value(t239292), SITE(152884)); t239292; });
if (truthy(({ const Value t239294 = get(o_95868, NM(575), SITE(152885)); !truthy(t239294) ? t239294 : Value(less(t_95870, ({ const Value t239293 = get(get(self, NM(1971), SITE(152886)), NM(575), SITE(152887)); !t239293.none() ? t239293 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239296 = get(self, NM(1971), SITE(152888)); ({ const Value t239295 = add(t_95870, Value(75.0)); set(t239296, NM(575), t239295, SITE(152889)); t239295; }); });
(void)({ const Value t239297 = self; ({ const Value t239298[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t239297, NM(1602), SITE(152890), t239298, uint32_t(3)); }); });
}
}
(void)({ const Value t239299 = self; ({ const Value t239300[] = {o_95868, dt_95869}; invoke(t239299, NM(3678), SITE(152891), t239300, uint32_t(2)); }); });
(void)({ const Value t239301 = self; ({ const Value t239302[] = {o_95868}; invoke(t239301, NM(1993), SITE(152892), t239302, uint32_t(1)); }); });
(void)({ const Value t239303 = self; ({ const Value t239304[] = {o_95868}; invoke(t239303, NM(1311), SITE(152893), t239304, uint32_t(1)); }); });
(void)({ const Value t239305 = self; ({ const Value t239306[] = {o_95868, dt_95869}; invoke(t239305, NM(3299), SITE(152894), t239306, uint32_t(2)); }); });
(void)({ const Value t239307 = self; ({ const Value t239308[] = {o_95868}; invoke(t239307, NM(3679), SITE(152895), t239308, uint32_t(1)); }); });
{ Value i_95876 = lengthOf(get(self, NM(1941), SITE(152896)), SITE(152897));
for (; truthy(({ const double t239310 = num(i_95876); i_95876 = Value((t239310 - 1.0)); t239310; })); ) {
if (less(get(({ Value t239311 = get(self, NM(1941), SITE(152898)); element(t239311, i_95876); }), NM(53), SITE(152899)), t_95870, 2)) {
(void)({ const Value t239314 = element(({ const Value t239312 = get(self, NM(1941), SITE(152900)); ({ const Value t239313[] = {i_95876, Value(1.0)}; invoke(t239312, NM(318), SITE(152901), t239313, uint32_t(2)); }); }), 0.0); invoke(t239314, NM(920), SITE(152902), nullptr, uint32_t(0)); });
}
} }
if (less(t_95870, get(self, NM(3343), SITE(152903)), 1)) {
{
(void)({ const Value t239315 = add(t_95870, get(self, NM(458), SITE(152904))); set(self, NM(3343), t239315, SITE(152905)); t239315; });
(void)({ const Value t239318 = add(t_95870, Value((less(get(e_95873, NM(326), SITE(152908)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t239316 = self; invoke(t239316, NM(1267), SITE(152906), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t239317 = self; invoke(t239317, NM(1267), SITE(152907), nullptr, uint32_t(0)); }))))))); set(self, NM(2098), t239318, SITE(152909)); t239318; });
(void)({ const double t239321 = ({ double t239320 = ((num(get(self, NM(2098), SITE(152910))) - num(t_95870)) + 28.0); (t239320 + (45.0 * num(({ const Value t239319 = self; invoke(t239319, NM(1267), SITE(152911), nullptr, uint32_t(0)); })))); }); set(self, NM(458), Value(t239321), SITE(152912)); t239321; });
}
}
if (((kmh_95871 < 62.0) && !truthy(get(e_95873, NM(453), SITE(152913))))) {
{
for (Walk t239322(get(self, NM(787), SITE(152914))); t239322.next();) { Value r_95877 = t239322.now();
if (less(t_95870, get(r_95877, NM(494), SITE(152915)), 3)) {
(void)({ const Value t239323 = self; ({ const Value t239324[] = {r_95877}; invoke(t239323, NM(226), SITE(152916), t239324, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239325 = self; ({ const Value t239326[] = {Value(kmh_95871)}; invoke(t239325, NM(3680), SITE(152917), t239326, uint32_t(1)); }); });
for (Walk t239327(get(self, NM(787), SITE(152918))); t239327.next();) { Value r_95878 = t239327.now();
(void)({ const Value t239328 = r_95878; const Value t239330 = get(t239328, NM(7), SITE(152919)); const Value t239331 = add(t239330, Value((num(get(r_95878, NM(2644), SITE(152920))) * num(dt_95869)))); set(t239328, NM(7), t239331, SITE(152921)); t239331; });
}
return undefined;
}
// function 144539
Value w16843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96054 = c[0]; 
return Value((equal(get(i_96054, NM(85), SITE(153469)), TX(2388)) && (({ double t239901 = ({ Value t239900 = get(i_96054, NM(77), SITE(153470)); (num(t239900) - num(get(self, NM(1752), SITE(153471)))); }); Jhypot(t239901, num(get(i_96054, NM(108), SITE(153472)))); }) < 1500.0)));
}
// function 144668
Value w16852(const Call& c) { (void)c;     Value a2_96101 = c[0]; Value b_96102 = c[1]; 
return Value(({ Value t240138 = get(b_96102, NM(3685), SITE(153694)); (num(t240138) - num(get(a2_96101, NM(3685), SITE(153695)))); }));
}
// takes 144909
Value w16881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96206 = c[0]; 
Value L3_96207 = ({ const Value t240490 = get(self, NM(3704), SITE(154029)); ({ const Value t240491[] = {name_96206}; invoke(t240490, NM(176), SITE(154030), t240491, uint32_t(1)); }); });
if (!truthy(L3_96207)) {
(void)({ const Value t240492 = get(self, NM(3704), SITE(154031)); ({ const Value t240493[] = {name_96206, (L3_96207 = ({ const Value t240496 = ({ const Value t240494 = global(NM(50), SITE(154032)); ({ const Value t240495[] = {get(self, NM(3571), SITE(154033))}; invoke(t240494, NM(442), SITE(154034), t240495, uint32_t(1)); }); }); ({ const Value t240497[] = {Value(function(w16882, "", 1, {name_96206, self}, 2))}; invoke(t240496, NM(52), SITE(154035), t240497, uint32_t(1)); }); }))}; invoke(t240492, NM(179), SITE(154036), t240493, uint32_t(2)); }); });
}
return L3_96207;
}
// life 144956
Value w16888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96226 = c[0]; Value t240593 = c[1]; if (t240593.undef()) t240593 = Value(0.0); Value look7_96227 = t240593; 
Value l_96228 = ({ const Value t240594 = get(L3_96226, NM(922), SITE(154121)); ({ const Value t240595[] = {Value(0.0)}; invoke(t240594, NM(318), SITE(154122), t240595, uint32_t(1)); }); });
if (!truthy(get(self, NM(1873), SITE(154123)))) {
return undefined;
}
for (Walk t240596(l_96228); t240596.next();) { Value q2_96230 = t240596.now();
{
Value all6_96231 = ({ const Value t240597 = self; ({ const Value t240598[] = {get(q2_96230, NM(135), SITE(154124))}; invoke(t240597, NM(902), SITE(154125), t240598, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_96231, SITE(154126)))) {
continue;
}
Value k_96232 = element(all6_96231, double(i32(({ Value t240600 = ({ const Value t240599 = self; invoke(t240599, NM(1267), SITE(154127), nullptr, uint32_t(0)); }); (num(t240600) * num(lengthOf(all6_96231, SITE(154128)))); })) | i32(0.0)));
if ((less(lengthOf(all6_96231, SITE(154129)), Value(1.0), 1) && ({ Value t240604 = k_96232; equal(t240604, ({ Value t240602; t240602 = ({ const Value t240603 = get(self, NM(3710), SITE(154130)); if (t240603.none()) goto L240601; element(t240603, get(q2_96230, NM(135), SITE(154131))); }); L240601: t240602; })); }))) {
(void)(k_96232 = element(all6_96231, ({ Value t240607 = add(({ const Value t240605 = all6_96231; ({ const Value t240606[] = {k_96232}; invoke(t240605, NM(357), SITE(154132), t240606, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t240607), num(lengthOf(all6_96231, SITE(154133)))); })));
}
(void)({ Value t240611 = ({ const Value t240609 = self; Value t240608 = get(t240609, NM(3710), SITE(154134)); if (!truthy(t240608)) { t240608 = Value(object()); set(t240609, NM(3710), t240608, SITE(154135)); } t240608; }); Value t240612 = get(q2_96230, NM(135), SITE(154136)); ({ const Value t240610 = k_96232; put(t240611, t240612, t240610); t240610; }); });
const Value t240615 = listOf(({ const Value t240613 = self; ({ const Value t240614[] = {q2_96230, L3_96226, look7_96227}; invoke(t240613, NM(2005), SITE(154137), t240614, uint32_t(3)); }); })); Value v_96233 = element(t240615, 0.0); Value d_96234 = element(t240615, 1.0);
(void)({ const Value t240616 = self; ({ const Value t240617[] = {k_96232, ({ const Value t240618 = get(q2_96230, NM(854), SITE(154138)); truthy(t240618) ? t240618 : Value(0.0); }), add(get(q2_96230, NM(901), SITE(154139)), d_96234), made(SHAPE(2322), {v_96233, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_96230, NM(108), SITE(154140))) - 16.0))))), Value((less(get(q2_96230, NM(901), SITE(154141)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14101), ({ const Value t240619 = get(self, NM(915), SITE(154142)); !truthy(t240619) ? t240619 : Value(!truthy(get(q2_96230, NM(1501), SITE(154143)))); })})}; invoke(t240616, NM(3616), SITE(154144), t240617, uint32_t(4)); }); });
}
}
double near13_96229 = 0.0;
for (Walk t240620(({ const Value t240623 = self; Value t240622 = get(t240623, NM(3711), SITE(154145)); if (!truthy(t240622)) { t240622 = construct(global(NM(396), SITE(154147)), nullptr, uint32_t(0)); set(t240623, NM(3711), t240622, SITE(154146)); } t240622; })); t240620.next();) { const Value t240621 = listOf(t240620.now()); Value q2_96235 = element(t240621, 0.0); Value b_96236 = element(t240621, 1.0);
if (!truthy(({ const Value t240624 = get(L3_96226, NM(2841), SITE(154148)); ({ const Value t240625[] = {q2_96235}; invoke(t240624, NM(57), SITE(154149), t240625, uint32_t(1)); }); }))) {
{
(void)({ const Value t240626 = get(self, NM(3711), SITE(154150)); ({ const Value t240627[] = {q2_96235}; invoke(t240626, NM(496), SITE(154151), t240627, uint32_t(1)); }); });
(void)({ const bool t240628 = true; set(b_96236, NM(2127), Value(t240628), SITE(154152)); t240628; });
(void)({ const Value t240629 = self; ({ const Value t240630[] = {b_96236, Value(0.8)}; invoke(t240629, NM(3712), SITE(154153), t240630, uint32_t(2)); }); });
}
}
}
for (Walk t240631(get(L3_96226, NM(2841), SITE(154154))); t240631.next();) { Value q2_96237 = t240631.now();
{
Value b_96238 = ({ const Value t240632 = get(self, NM(3711), SITE(154155)); ({ const Value t240633[] = {q2_96237}; invoke(t240632, NM(176), SITE(154156), t240633, uint32_t(1)); }); });
if (!truthy(b_96238)) {
{
(void)({ const Value t240634 = get(self, NM(3711), SITE(154157)); ({ const Value t240635[] = {q2_96237, (b_96238 = Value(object()))}; invoke(t240634, NM(179), SITE(154158), t240635, uint32_t(2)); }); });
(void)({ const Value t240636 = self; ({ const Value t240637[] = {q2_96237, b_96238}; invoke(t240636, NM(3713), SITE(154159), t240637, uint32_t(2)); }); });
}
}
const Value t240640 = listOf(({ const Value t240638 = self; ({ const Value t240639[] = {get(q2_96237, NM(95), SITE(154160)), L3_96226, look7_96227}; invoke(t240638, NM(2005), SITE(154161), t240639, uint32_t(3)); }); })); Value v_96239 = element(t240640, 0.0); Value d_96240 = element(t240640, 1.0);
if (truthy(get(b_96238, NM(624), SITE(154162)))) {
{
Value a2_96241 = get(get(self, NM(1986), SITE(154163)), NM(3619), SITE(154164));
(void)({ const Value t240641 = get(get(b_96238, NM(624), SITE(154165)), NM(624), SITE(154166)); ({ const Value t240642[] = {({ const Value t240643[] = {add(get(q2_96237, NM(901), SITE(154167)), d_96240)}; call(G.db2_4421, undefined, t240643, uint32_t(1)); }), a2_96241, Value(0.25)}; invoke(t240641, NM(3621), SITE(154168), t240642, uint32_t(3)); }); });
(void)({ Value t240645; t240645 = ({ const Value t240647 = ({ const Value t240646 = get(b_96238, NM(738), SITE(154169)); if (t240646.none()) goto L240644; get(t240646, NM(738), SITE(154170)); }); ({ const Value t240648[] = {v_96239, a2_96241, Value(0.2)}; invoke(t240647, NM(3621), SITE(154171), t240648, uint32_t(3)); }); }); L240644: t240645; });
(void)(near13_96229 = 1.0);
}
}
}
}
(void)({ const double t240649 = near13_96229; set(self, NM(3714), Value(t240649), SITE(154172)); t240649; });
return undefined;
}
// function 145336
Value w16933(const Call& c) { (void)c;   const Value c2_96374 = c.fn->held_()[0]; const Value b_96375 = c.fn->held_()[1];  Value ok2_96376 = c[0]; Value no_96377 = c[1]; 
Value p_96378 = ({ const Value t241152 = c2_96374; ({ const Value t241153[] = {({ const Value t241154 = b_96375; ({ const Value t241155[] = {Value(0.0)}; invoke(t241154, NM(211), SITE(154664), t241155, uint32_t(1)); }); }), ok2_96376, no_96377}; invoke(t241152, NM(3640), SITE(154665), t241153, uint32_t(3)); }); });
(void)({ Value t241157; t241157 = ({ const Value t241158 = p_96378; if (t241158.none()) goto L241156; const Value t241159 = get(t241158, NM(1217), SITE(154666)); if (t241159.none()) goto L241156; ({ const Value t241160[] = {ok2_96376, no_96377}; call(t241159, t241158, t241160, uint32_t(2)); }); }); L241156: t241157; });
return undefined;
}
// function 145659
Value w16956(const Call& c) { (void)c;   const Value g_96503 = c.fn->held_()[0]; const Value s2_96502 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241633 = g_96503; invoke(t241633, NM(3556), SITE(155169), nullptr, uint32_t(0)); });
(void)({ const Value t241634 = s2_96502; invoke(t241634, NM(3556), SITE(155170), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241632) { (void)t241632; 
} }
return undefined;
}
// step 145969
Value w16992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_96661 = c[0]; 
if (!equal(on13_96661, Value(!!truthy(get(self, NM(101), SITE(155564)))))) {
{
(void)({ const Value t242075 = on13_96661; set(self, NM(101), t242075, SITE(155565)); t242075; });
(void)({ const Value t242076 = self; ({ const Value t242077[] = {Value((truthy(on13_96661) ? 0.5 : 0.12))}; invoke(t242076, NM(363), SITE(155566), t242077, uint32_t(1)); }); });
(void)({ const Value t242079 = ({ const Value t242078 = self; invoke(t242078, NM(1993), SITE(155567), nullptr, uint32_t(0)); }); set(self, NM(12), t242079, SITE(155568)); t242079; });
}
}
Value ok2_96662 = ({ const Value t242081 = ({ const Value t242080 = get(get(self, NM(182), SITE(155569)), NM(1986), SITE(155570)); !truthy(t242080) ? t242080 : Value(equal(get(get(get(self, NM(182), SITE(155571)), NM(1986), SITE(155572)), NM(520), SITE(155573)), TX(13991))); }); !truthy(t242081) ? t242081 : Value(less(get(self, NM(422), SITE(155574)), Value(0.0), 1)); });
if (truthy(({ const Value t242085 = get(self, NM(937), SITE(155575)); !truthy(t242085) ? t242085 : Value(((!truthy(ok2_96662) || ({ Value t242082 = get(get(self, NM(937), SITE(155576)), NM(1986), SITE(155577)); !equal(t242082, get(get(self, NM(182), SITE(155578)), NM(1986), SITE(155579))); })) || (!truthy(on13_96661) && (({ Value t242084 = ({ const Value t242083 = self; invoke(t242083, NM(1993), SITE(155580), nullptr, uint32_t(0)); }); (num(t242084) - num(get(self, NM(12), SITE(155581)))); }) > 6.0)))); }))) {
return ({ const Value t242086 = self; invoke(t242086, NM(942), SITE(155582), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_96661) || !truthy(ok2_96662)) || ({ Value t242088 = ({ const Value t242087 = self; invoke(t242087, NM(1993), SITE(155583), nullptr, uint32_t(0)); }); less(t242088, get(self, NM(1556), SITE(155584)), 0); }))) {
{
if (truthy(on13_96661)) {
return undefined;
}
(void)({ const double t242092 = ({ Value t242091 = ({ const Value t242089 = get(self, NM(12), SITE(155585)); !t242089.none() ? t242089 : Value(0.0); }); Jmin(num(t242091), num(({ const Value t242090 = self; invoke(t242090, NM(1993), SITE(155586), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t242092), SITE(155587)); t242092; });
return undefined;
}
}
(void)({ const Value t242094 = ({ const Value t242093 = self; invoke(t242093, NM(1993), SITE(155588), nullptr, uint32_t(0)); }); set(self, NM(12), t242094, SITE(155589)); t242094; });
if (!truthy(get(self, NM(74), SITE(155590)))) {
{
(void)({ const Value t242095 = self; invoke(t242095, NM(567), SITE(155591), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_96663 = ({ const Value t242096 = self; invoke(t242096, NM(490), SITE(155592), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(937), SITE(155599))) ? ({ Value t242097 = get(a2_96663, NM(53), SITE(155593)); less(t242097, Value((num(get(get(a2_96663, NM(551), SITE(155594)), NM(77), SITE(155595))) - 3.0)), 0); }) : ({ Value t242098 = get(a2_96663, NM(551), SITE(155596)); !equal(t242098, get(get(self, NM(937), SITE(155597)), NM(551), SITE(155598))); }))) {
(void)({ const Value t242099 = self; ({ const Value t242100[] = {get(a2_96663, NM(551), SITE(155600))}; invoke(t242099, NM(888), SITE(155601), t242100, uint32_t(1)); }); });
}
return undefined;
}
// load 146219
static Sleeper g17025(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t242405 = true; set(self, NM(2333), Value(t242405), SITE(155884)); t242405; });
(void)({ const bool t242406 = false; set(self, NM(1873), Value(t242406), SITE(155885)); t242406; });
(void)({ const Value t242407 = Value(object()); set(self, NM(270), t242407, SITE(155886)); t242407; });
Value turn5_96765 = ({ const Value t242409 = add(({ const Value t242408 = get(self, NM(363), SITE(155887)); truthy(t242408) ? t242408 : Value(0.0); }), Value(1.0)); set(self, NM(363), t242409, SITE(155888)); t242409; }); Value on13_96766 = Value(function(w17026, "on13", 0, {turn5_96765, self}, 2));
Box* first3_96768 = box(Value(true));
Value more7_96769 = Value(array());
Value take3_96770 = Value(function(w17028, "take3", 4, {on13_96766, Value(reinterpret_cast<uint64_t>(first3_96768), 0), self}, 2));
Value open11_96771 = Value(function(w17030, "open11", 2, {take3_96770, on13_96766, more7_96769, self}, 2));
(void)({ const Value t242410 = Value(function(w17035, "", 0, {on13_96766, take3_96770, self}, 2)); set(self, NM(147), t242410, SITE(155889)); t242410; });
if (truthy(({ Value t242412; t242412 = ({ const Value t242413 = get(self, NM(630), SITE(155890)); if (t242413.none()) goto L242411; get(t242413, NM(94), SITE(155891)); }); L242411: t242412; }))) {
{
(void)({ const Value t242414 = Value(object()); set(self, NM(167), t242414, SITE(155892)); t242414; });
(void)({ const bool t242415 = true; set(self, NM(1873), Value(t242415), SITE(155893)); t242415; });
{
Value L3_96819 = get(self, NM(1642), SITE(155894));
(void)({ const Value t242416 = null; set(self, NM(1642), t242416, SITE(155895)); t242416; });
if (truthy(({ const Value t242419 = L3_96819; !truthy(t242419) ? t242419 : Value((({ Value t242418 = ({ const Value t242417 = global(NM(1026), SITE(155896)); invoke(t242417, NM(937), SITE(155897), nullptr, uint32_t(0)); }); (num(t242418) - num(element(L3_96819, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t242420[] = {Value(function(w17039, "", 0, {L3_96819, self}, 2)), Value(600.0)}; call(global(NM(1028), SITE(155898)), undefined, t242420, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t242422 = ({ const Value t242421 = self; invoke(t242421, NM(147), SITE(155899), nullptr, uint32_t(0)); }); ({ const Value t242423[] = {Value(function(w17040, "", 1, {}, 2))}; invoke(t242422, NM(2592), SITE(155900), t242423, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t242426 = false; Value t242425; try {
(void)(co_await Wait{({ const Value t242427 = self; invoke(t242427, NM(92), SITE(155901), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_96766, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t242428(({ const Value t242429 = self; invoke(t242429, NM(387), SITE(155902), nullptr, uint32_t(0)); })); t242428.next();) { Value n3_96823 = t242428.now();
if (truthy(call(on13_96766, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242431 = ({ const Value t242430[] = {n3_96823, n3_96823}; call(open11_96771, undefined, t242430, uint32_t(2)); }); ({ const Value t242432[] = {Value(function(w17041, "", 1, {n3_96823}, 2))}; invoke(t242431, NM(2592), SITE(155903), t242432, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t242433 = first3_96768->v; !truthy(t242433) ? t242433 : call(on13_96766, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t242434[] = {element(({ const Value t242435 = self; invoke(t242435, NM(387), SITE(155904), nullptr, uint32_t(0)); }), 0.0), TX(14120)}; call(open11_96771, undefined, t242434, uint32_t(2)); })});
}
if (truthy(({ const bool t242436 = !truthy(call(on13_96766, undefined, nullptr, uint32_t(0))); t242436 ? Value(t242436) : first3_96768->v; }))) {
co_return undefined;
}
(void)({ const bool t242437 = true; set(self, NM(1873), Value(t242437), SITE(155905)); t242437; });
(void)(co_await Wait{({ const Value t242439 = ({ const Value t242438 = self; invoke(t242438, NM(147), SITE(155906), nullptr, uint32_t(0)); }); ({ const Value t242440[] = {Value(function(w17042, "", 1, {}, 2))}; invoke(t242439, NM(2592), SITE(155907), t242440, uint32_t(1)); }); })});
Value lim9_96821 = add(({ Value t242441 = G.LIMIT_4453; element(t242441, get(get(self, NM(179), SITE(155908)), NM(1039), SITE(155909))); }), Value(0.001)); Value news_96822 = Value(function(w17043, "news", 1, {lim9_96821, self}, 2));
for (Walk t242442(({ const Value t242443 = self; invoke(t242443, NM(387), SITE(155910), nullptr, uint32_t(0)); })); t242442.next();) { Value w_96832 = t242442.now();
{
Value l_96833 = ({ const Value t242452 = ({ const Value t242450 = ({ const Value t242448 = ({ const Value t242446 = ({ const Value t242444 = more7_96769; ({ const Value t242445[] = {Value(function(w17045, "", 1, {w_96832}, 2))}; invoke(t242444, NM(52), SITE(155911), t242445, uint32_t(1)); }); }); ({ const Value t242447[] = {Value(function(w17046, "", 1, {news_96822}, 2))}; invoke(t242446, NM(16), SITE(155912), t242447, uint32_t(1)); }); }); ({ const Value t242449[] = {Value(function(w17047, "", 1, {}, 2))}; invoke(t242448, NM(52), SITE(155913), t242449, uint32_t(1)); }); }); ({ const Value t242451[] = {Value(function(w17048, "", 1, {self}, 2))}; invoke(t242450, NM(16), SITE(155914), t242451, uint32_t(1)); }); }); ({ const Value t242453[] = {Value(function(w17049, "", 2, {}, 2))}; invoke(t242452, NM(67), SITE(155915), t242453, uint32_t(1)); }); });
double left_96834 = ({ double t242455 = G.HOLD2_4456; (t242455 / num(lengthOf(({ const Value t242454 = self; invoke(t242454, NM(387), SITE(155916), nullptr, uint32_t(0)); }), SITE(155917)))); }); Value one8_96835 = Value(0.0);
for (Walk t242456(l_96833); t242456.next();) { const Value t242457 = listOf(t242456.now()); Value q2_96843 = element(t242457, 0.0);
{
if (!truthy(call(on13_96766, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t242458 = element(q2_96843, 4.0); !truthy(t242458) ? t242458 : one8_96835; }))) {
continue;
}
Value sec7_96844 = ({ const Value t242459 = element(q2_96843, 2.0); ({ const Value t242460[] = {Value(function(w17050, "", 2, {}, 2)), Value(0.0)}; invoke(t242459, NM(498), SITE(155918), t242460, uint32_t(2)); }); });
if (less(sec7_96844, Value(left_96834), 1)) {
continue;
}
(void)(left_96834 = (left_96834 - num(sec7_96844)));
(void)({ Value t242461 = one8_96835; if (!truthy(t242461)) { t242461 = element(q2_96843, 4.0); one8_96835 = t242461; } t242461; });
(void)(co_await Wait{({ Arr* t242462 = array(1); spread(t242462, ({ const Value t242463 = q2_96843; ({ const Value t242464[] = {Value(0.0), Value(4.0)}; invoke(t242463, NM(211), SITE(155919), t242464, uint32_t(2)); }); })); const Value t242462r = call(take3_96770, undefined, t242462->a, uint32_t(t242462->n)); keep(t242462); t242462r; })});
}
}
}
}
}
 catch (Thrown& t242424) { t242426 = true; t242425 = t242424.v; } if (t242426) { Value e_96847 = t242425;
(void)({ const Value t242465 = global(NM(2276), SITE(155920)); ({ const Value t242466[] = {TX(14121), e_96847}; invoke(t242465, NM(36), SITE(155921), t242466, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146227
Value w17029(const Call& c) { (void)c;   const Value file2_96774 = c.fn->held_()[0];  Value r_96780 = c[0]; 
if (!truthy(get(r_96780, NM(1213), SITE(155934)))) {
throw Thrown{({ Value t242495 = add(file2_96774, TX(197)); add(t242495, get(r_96780, NM(2631), SITE(155935))); })};
}
return ({ const Value t242496 = r_96780; invoke(t242496, NM(3624), SITE(155936), nullptr, uint32_t(0)); });
}
// function 146334
Value w17057(const Call& c) { (void)c;   const double low9_96856 = num(c.fn->held_()[0]);  Value c2_96874 = c[0]; 
return Value(less(get(c2_96874, NM(1039), SITE(156062)), Value((low9_96856 + 0.101)), 2));
}
// function 146761
Value w17131(const Call& c) { (void)c;     Value a2_97071 = c[0]; 
return listed({a2_97071, get(a2_97071, NM(7), SITE(156691))});
}
// function 147400
Value w17171(const Call& c) { (void)c;   const Value x_97342 = c.fn->held_()[0]; const double a3_97370 = num(c.fn->held_()[1]); const double d_97369 = num(c.fn->held_()[2]); const Value k_97344 = c.fn->held_()[3]; const double y2_97371 = num(c.fn->held_()[4]); const double shake_97351 = num(c.fn->held_()[5]); const Value g_97346 = c.fn->held_()[6];   
(void)({ const Value t244194 = x_97342; invoke(t244194, NM(159), SITE(157327), nullptr, uint32_t(0)); });
(void)({ const Value t244195 = x_97342; ({ const Value t244196[] = {Value((a3_97370 - ((0.16 * d_97369) * num(k_97344)))), Value(y2_97371)}; invoke(t244195, NM(166), SITE(157328), t244196, uint32_t(2)); }); });
(void)({ const Value t244197 = x_97342; ({ const Value t244198[] = {Value((a3_97370 - ((0.36 * d_97369) * num(k_97344)))), Value((y2_97371 + shake_97351)), Value((a3_97370 - ((0.36 * d_97369) * num(k_97344)))), Value((num(g_97346) - (0.02 * num(k_97344))))}; invoke(t244197, NM(212), SITE(157329), t244198, uint32_t(4)); }); });
return undefined;
}
// back 147933
Value w17224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97572 = c[0]; Value b_97573 = c[1]; const Value t244939 = c[2]; needObject(t244939); Value ground5_97574 = get(t244939, NM(364), SITE(157947)); Box* yh_97575 = box(get(t244939, NM(609), SITE(157948))); Value k_97576 = get(t244939, NM(135), SITE(157949)); Value eye4_97577 = get(t244939, NM(802), SITE(157950)); Value t244940 = get(t244939, NM(53), SITE(157951)); if (t244940.undef()) t244940 = Value(0.36); Value at14_97578 = t244940; Value t244941 = get(t244939, NM(88), SITE(157952)); if (t244941.undef()) t244941 = k_97576; Value base10_97579 = t244941; 
Value h4_97580 = get(self, NM(120), SITE(157953)); Value w_97581 = get(self, NM(1123), SITE(157954));
if (!truthy(h4_97580)) {
return Value(false);
}
Value S37_97582 = ({ const Value t244942[] = {w_97581}; call(G.siteOf_3328, undefined, t244942, uint32_t(1)); }); bool strip5_97583 = !equal(get(self, NM(1167), SITE(157955)), Value(false)); Value foot8_97584 = ({ Value t244943 = yh_97575->v; add(t244943, Value((0.25 * num(k_97576)))); });
if (strip5_97583) {
(void)(yh_97575->v = Value(({ Value t244945 = ({ Value t244944 = get(b_97573, NM(8), SITE(157956)); add(t244944, Value(((num(foot8_97584) - num(get(b_97573, NM(8), SITE(157957)))) * 0.55))); }); Jmax(num(t244945), (num(foot8_97584) - ((equal(S37_97582, get(G.SITES_3319, NM(447), SITE(157958))) ? 0.9 : 1.2) * num(k_97576)))); })));
}
Value t_97585 = get(get(self, NM(3513), SITE(157959)), NM(102), SITE(157960)); Value sky2_97586 = ({ const Value t244946 = w_97581; ({ const Value t244947[] = {t_97585}; invoke(t244946, NM(321), SITE(157961), t244947, uint32_t(1)); }); }); double f3_97587 = (num(base10_97579) * G.D8_4481); double dz_97588 = Jmax((-8.0), ({ double t244948 = (f3_97587 / num(k_97576)); (t244948 - G.D8_4481); })); Value right_97589 = ({ Value t244949 = get(b_97573, NM(7), SITE(157962)); add(t244949, get(b_97573, NM(4), SITE(157963))); }); Value own8_97590 = add(eye4_97577, Value(((num(get(b_97573, NM(4), SITE(157964))) * num(at14_97578)) / num(k_97576)))); double up6_97591 = ((num(ground5_97574) - num(yh_97575->v)) / num(k_97576)); double wide4_97592 = ((num(get(b_97573, NM(4), SITE(157965))) / 2.0) / f3_97587); double lift6_97593 = (({ Value t244950 = yh_97575->v; (num(t244950) - num(get(b_97573, NM(8), SITE(157966)))); }) / f3_97587); double az_97594 = ({ Value t244953 = get(get(sky2_97586, NM(262), SITE(157967)), NM(327), SITE(157968)); (num(t244953) - (num(({ const Value t244951 = w_97581; ({ const Value t244952[] = {get(self, NM(77), SITE(157969))}; invoke(t244951, NM(411), SITE(157970), t244952, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_97595 = ({ const Value t244954 = get(self, NM(257), SITE(157971)); ({ const Value t244955[] = {made(SHAPE(2381), {Value(({ Value t244956 = get(get(sky2_97586, NM(262), SITE(157972)), NM(324), SITE(157973)); (num(t244956) / G.RAD10_4476); })), Value((az_97594 - ({ double t244957 = G.TAU66_4477; (t244957 * Jround((az_97594 / G.TAU66_4477))); }))), Value((-std::sin(num(get(get(sky2_97586, NM(262), SITE(157974)), NM(327), SITE(157975)))))), Value((less(get(get(sky2_97586, NM(325), SITE(157980)), NM(324), SITE(157981)), Value(0.0), 1) ? ({ Value t244959 = get(get(sky2_97586, NM(325), SITE(157976)), NM(204), SITE(157977)); (num(t244959) * num(({ const Value t244958[] = {get(get(sky2_97586, NM(325), SITE(157978)), NM(324), SITE(157979)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t244958, uint32_t(3)); }))); }) : 0.0)), t_97585, get(w_97581, NM(106), SITE(157982)), get(h4_97580, NM(186), SITE(157983)), get(h4_97580, NM(365), SITE(157984)), get(h4_97580, NM(103), SITE(157985)), get(h4_97580, NM(189), SITE(157986)), get(h4_97580, NM(488), SITE(157987)), get(h4_97580, NM(184), SITE(157988)), get(h4_97580, NM(185), SITE(157989)), get(h4_97580, NM(303), SITE(157990)), ({ const Value t244960[] = {h4_97580}; call(G.heavyOf_1483, undefined, t244960, uint32_t(1)); }), get(h4_97580, NM(887), SITE(157991)), ({ const Value t244961 = get(h4_97580, NM(845), SITE(157992)); truthy(t244961) ? t244961 : Value(0.0); }), Value(wide4_97592), Value(lift6_97593), get(get(w_97581, NM(78), SITE(157993)), NM(271), SITE(157994))})}; invoke(t244954, NM(176), SITE(157995), t244955, uint32_t(1)); }); });
(void)({ const Value t244964 = ({ const Value t244963 = self; Value t244962 = get(t244963, NM(926), SITE(157996)); if (!truthy(t244962)) { t244962 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t244963, NM(926), t244962, SITE(157997)); } t244962; }); ({ const Value t244965[] = {get(self, NM(123), SITE(157998))}; invoke(t244964, NM(504), SITE(157999), t244965, uint32_t(1)); }); });
Value V3_97596 = get(self, NM(322), SITE(158000));
(void)({ const Value t244966 = V3_97596; ({ const Value t244967[] = {h4_97580, L3_97595, get(self, NM(123), SITE(158001)), own8_97590}; invoke(t244966, NM(1186), SITE(158002), t244967, uint32_t(4)); }); });
Value PX_97597 = Value(function(w17225, "PX", 2, {b_97573, at14_97578, own8_97590, Value(f3_97587), Value(dz_97588)}, 2)); Value PY_97598 = Value(function(w17226, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_97575), 0), Value(up6_97591), Value(f3_97587), Value(dz_97588)}, 2)); Value cover3_97599 = ({ const Value t244968[] = {({ const Value t244969 = get(h4_97580, NM(845), SITE(158003)); truthy(t244969) ? t244969 : Value(0.0); })}; call(G.clamp4_220, undefined, t244968, uint32_t(1)); }); Value snow2_97600 = ({ const Value t244970[] = {get(L3_97595, NM(78), SITE(158004)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t244971 = (0.22 + (0.16 * num(get(L3_97595, NM(325), SITE(158005))))); (t244971 + (0.62 * num(get(L3_97595, NM(263), SITE(158006))))); }))}; call(G.mixc2_1626, undefined, t244970, uint32_t(3)); }); Value day17_97602 = get(L3_97595, NM(263), SITE(158007)); double lit6_97603 = ({ Value t244976 = ({ const Value t244972[] = {get(L3_97595, NM(352), SITE(158008)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1661, undefined, t244972, uint32_t(5)); }); Jmax(num(t244976), (truthy(({ const bool t244975 = strip5_97583; !t244975 ? Value(t244975) : get(S37_97582, NM(326), SITE(158011)); })) ? ({ Value t244974 = ({ const Value t244973[] = {Value((9.0 - num(get(L3_97595, NM(352), SITE(158009))))), Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t244973, uint32_t(3)); }); (num(t244974) * (1.0 - (0.5 * num(get(L3_97595, NM(263), SITE(158010)))))); }) : 0.0)); }); double need3_97604 = ({ double t244979 = (num(({ const Value t244977[] = {get(h4_97580, NM(103), SITE(158012)), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t244977, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_97603, t244979), (num(({ const Value t244978[] = {get(h4_97580, NM(1145), SITE(158013)), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t244978, uint32_t(3)); })) * 0.6)); });
Value R3_97605 = ({ const Value t244983 = ({ Value t244981; t244981 = ({ const Value t244982 = get(get(w_97581, NM(78), SITE(158014)), NM(392), SITE(158015)); if (t244982.none()) goto L244980; element(t244982, get(h4_97580, NM(376), SITE(158016))); }); L244980: t244981; }); truthy(t244983) ? t244983 : Value(object()); }); Value g0_97606 = (equal(Value(kindOf(get(R3_97605, NM(364), SITE(158020)))), TX(111)) ? ({ const Value t244984 = R3_97605; ({ const Value t244985[] = {Value(Jmod(num(({ Value t244986 = get(w_97581, NM(351), SITE(158017)); add(t244986, Value((num(t_97585) / 24.0))); })), 365.0))}; invoke(t244984, NM(364), SITE(158018), t244985, uint32_t(1)); }); }) : get(R3_97605, NM(364), SITE(158019))); Value soil_97607 = f17227(({ const Value t244987 = L3_97595; ({ const Value t244988[] = {(truthy(({ const Value t244989 = global(NM(154), SITE(158021)); ({ const Value t244990[] = {g0_97606}; invoke(t244989, NM(1464), SITE(158022), t244990, uint32_t(1)); }); })) ? g0_97606 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t244987, NM(267), SITE(158023), t244988, uint32_t(1)); }); }), cover3_97599, snow2_97600); Value pale2_97608 = ({ const Value t244991[] = {get(L3_97595, NM(48), SITE(158024)), G.WHITE30_4478, Value((0.12 * num(day17_97602)))}; call(G.mixc2_1626, undefined, t244991, uint32_t(3)); }); Value line8_97609 = ({ const Value t244992[] = {({ const Value t244993[] = {soil_97607, ({ const Value t244994 = L3_97595; ({ const Value t244995[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t244994, NM(267), SITE(158025), t244995, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1626, undefined, t244993, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t244992, uint32_t(3)); }); Value K_97610 = ({ const Value t245002 = made(SHAPE(2382), {c2_97572, b_97573, right_97589, ({ Value t244996 = get(b_97573, NM(8), SITE(158026)); add(t244996, get(b_97573, NM(182), SITE(158027))); }), get(self, NM(634), SITE(158028)), get(w_97581, NM(78), SITE(158029)), made(SHAPE(2383), {({ const Value t244997 = get(self, NM(167), SITE(158030)); truthy(t244997) ? t244997 : Value(0.0); }), t_97585, own8_97590}), own8_97590, Value(std::fabs(num(({ const Value t244998 = get(self, NM(167), SITE(158031)); truthy(t244998) ? t244998 : Value(0.0); })))), ({ const Value t244999 = get(self, NM(167), SITE(158032)); truthy(t244999) ? t244999 : Value(0.0); }), Value(f3_97587), k_97576, Value(dz_97588), PX_97597, PY_97598, Value(up6_97591), yh_97575->v, Value((num(own8_97590) - ((num(get(b_97573, NM(4), SITE(158033))) * num(at14_97578)) / num(k_97576)))), add(own8_97590, Value((({ Value t245000 = get(b_97573, NM(4), SITE(158034)); (num(t245000) * (1.0 - num(at14_97578))); }) / num(k_97576)))), L3_97595, line8_97609, pale2_97608, cover3_97599, h4_97580, get(self, NM(123), SITE(158035)), G.css2_1625, G.mixc2_1626, G.WHITE30_4478, G.LAMP5_4479, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t245001 = get(self, NM(167), SITE(158036)); truthy(t245001) ? t245001 : Value(0.0); }))) * 0.03)), own8_97590, get(get(w_97581, NM(78), SITE(158037)), NM(392), SITE(158038)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_97580, NM(184), SITE(158039))))) * 55.0)))), Value(need3_97604), Value(need3_97604)}); set(self, NM(986), t245002, SITE(158040)); t245002; });
(void)({ const Value t245003 = global(NM(50), SITE(158041)); ({ const Value t245004[] = {K_97610, made(SHAPE(2384), {at14_97578, foot8_97584, S37_97582, snow2_97600, k_97576})}; invoke(t245003, NM(427), SITE(158042), t245004, uint32_t(2)); }); });
if (truthy(({ const bool t245005 = strip5_97583; !t245005 ? Value(t245005) : get(S37_97582, NM(249), SITE(158043)); }))) {
{
(void)({ const Value t245007 = ({ const Value t245006[] = {get(L3_97595, NM(13), SITE(158044))}; call(G.css2_1625, undefined, t245006, uint32_t(1)); }); set(c2_97572, NM(25), t245007, SITE(158045)); t245007; });
(void)({ const Value t245008 = c2_97572; ({ const Value t245009[] = {get(b_97573, NM(7), SITE(158046)), get(b_97573, NM(8), SITE(158047)), get(b_97573, NM(4), SITE(158048)), get(b_97573, NM(182), SITE(158049))}; invoke(t245008, NM(44), SITE(158050), t245009, uint32_t(4)); }); });
(void)({ const Value t245010 = self; ({ const Value t245011[] = {K_97610, ({ const Value t245012 = L3_97595; ({ const Value t245013[] = {get(S37_97582, NM(1430), SITE(158051))}; invoke(t245012, NM(267), SITE(158052), t245013, uint32_t(1)); }); }), Value(need3_97604), snow2_97600, soil_97607}; invoke(t245010, NM(1385), SITE(158053), t245011, uint32_t(5)); }); });
return K_97610;
}
}
if (strip5_97583) {
{
Value e_97618 = ({ const Value t245017 = ({ Value t245015; t245015 = ({ const Value t245016 = get(get(w_97581, NM(78), SITE(158054)), NM(1341), SITE(158055)); if (t245016.none()) goto L245014; get(t245016, NM(802), SITE(158056)); }); L245014: t245015; }); truthy(t245017) ? t245017 : Value(1.9); });
(void)({ Value t245019 = get(self, NM(634), SITE(158058)); ({ const Value t245018 = get(self, NM(123), SITE(158057)); set(t245019, NM(123), t245018, SITE(158059)); t245018; }); });
Value B12_97619 = ({ Obj* t245020 = object(2); copyInto(t245020, b_97573); t245020->put(NM(182), Value(((num(foot8_97584) - num(get(b_97573, NM(8), SITE(158060)))) + 3.0))); Value{t245020}; });
(void)({ Value t245025 = get(self, NM(634), SITE(158061)); f1974(c2_97572, B12_97619, t245025, made(SHAPE(2385), {add(get(self, NM(77), SITE(158062)), own8_97590), ({ const Value t245021 = get(self, NM(167), SITE(158063)); truthy(t245021) ? t245021 : Value(0.0); }), t_97585, get(self, NM(123), SITE(158064)), at14_97578, base10_97579, Value((-dz_97588)), Value(({ double t245024 = ({ Value t245023 = ({ Value t245022 = yh_97575->v; add(t245022, Value((num(base10_97579) * num(e_97618)))); }); (num(t245023) - num(get(b_97573, NM(8), SITE(158065)))); }); (t245024 / num(get(B12_97619, NM(182), SITE(158066)))); })), TX(1763), Value(0.0), Value((truthy(get(S37_97582, NM(549), SITE(158067))) ? 200.0 : 0.0))})); });
(void)({ const Value t245026 = V3_97596; ({ const Value t245027[] = {K_97610}; invoke(t245026, NM(321), SITE(158068), t245027, uint32_t(1)); }); });
Value as_97620 = ({ const Value t245028 = L3_97595; ({ const Value t245029[] = {({ const Value t245030 = get(S37_97582, NM(1430), SITE(158069)); truthy(t245030) ? t245030 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245028, NM(267), SITE(158070), t245029, uint32_t(1)); }); });
(void)({ const Value t245031 = self; ({ const Value t245032[] = {K_97610, as_97620, Value(need3_97604), snow2_97600, soil_97607}; invoke(t245031, NM(1385), SITE(158071), t245032, uint32_t(5)); }); });
return K_97610;
}
}
(void)({ const Value t245034 = ({ const Value t245033[] = {get(L3_97595, NM(274), SITE(158072))}; call(G.css2_1625, undefined, t245033, uint32_t(1)); }); set(c2_97572, NM(25), t245034, SITE(158073)); t245034; });
(void)({ const Value t245035 = c2_97572; ({ const Value t245036[] = {get(b_97573, NM(7), SITE(158074)), Value((num(yh_97575->v) - 1.0)), get(b_97573, NM(4), SITE(158075)), Value((({ Value t245038 = ({ Value t245037 = get(b_97573, NM(8), SITE(158076)); add(t245037, get(b_97573, NM(182), SITE(158077))); }); (num(t245038) - num(yh_97575->v)); }) + 1.0))}; invoke(t245035, NM(44), SITE(158078), t245036, uint32_t(4)); }); });
(void)({ Value t245040 = get(b_97573, NM(7), SITE(158079)); Value t245041 = get(b_97573, NM(8), SITE(158080)); Value t245042 = get(b_97573, NM(4), SITE(158081)); f1959(c2_97572, L3_97595, t245040, t245041, t245042, (({ Value t245039 = yh_97575->v; (num(t245039) - num(get(b_97573, NM(8), SITE(158082)))); }) + 1.0), undefined); });
(void)({ const Value t245043 = self; ({ const Value t245044[] = {K_97610}; invoke(t245043, NM(2870), SITE(158083), t245044, uint32_t(1)); }); });
(void)({ const Value t245045 = V3_97596; ({ const Value t245046[] = {K_97610}; invoke(t245045, NM(321), SITE(158084), t245046, uint32_t(1)); }); });
Value tall2_97611 = ({ const Value t245048 = ({ Value t245047 = made(SHAPE(2386), {Value(3.4), Value(1.6)}); element(t245047, get(get(w_97581, NM(78), SITE(158085)), NM(49), SITE(158086))); }); truthy(t245048) ? t245048 : Value(1.0); }); double H6_97612 = ({ Value t245049 = yh_97575->v; (num(t245049) - num(get(b_97573, NM(8), SITE(158087)))); });
for (Walk t245050(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t245050.next();) { const Value t245051 = listOf(t245050.now()); Value e_97621 = element(t245051, 0.0); Value a2_97622 = element(t245051, 1.0); Value sp_97623 = element(t245051, 2.0); Value far7_97624 = element(t245051, 3.0);
{
double veil4_97625 = (1.0 - std::exp(({ double t245052 = ((-3.912) * (truthy(e_97621) ? 1500.0 : 9000.0)); (t245052 / num(get(h4_97580, NM(184), SITE(158088)))); }))); Value col_97626 = ({ const Value t245053[] = {soil_97607, get(L3_97595, NM(274), SITE(158089)), Value(Jmax(num(far7_97624), veil4_97625))}; call(G.mixc2_1626, undefined, t245053, uint32_t(3)); }); double seen2_97627 = (1.0 - num(({ const Value t245054[] = {Value(veil4_97625), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t245054, uint32_t(3)); })));
if ((seen2_97627 < 0.02)) {
continue;
}
(void)({ const Value t245056 = ({ const Value t245055[] = {col_97626, Value(seen2_97627)}; call(G.css2_1625, undefined, t245055, uint32_t(2)); }); set(c2_97572, NM(25), t245056, SITE(158090)); t245056; });
(void)({ const Value t245057 = c2_97572; invoke(t245057, NM(159), SITE(158091), nullptr, uint32_t(0)); });
(void)({ const Value t245058 = c2_97572; ({ const Value t245059[] = {get(b_97573, NM(7), SITE(158092)), add(yh_97575->v, Value(1.0))}; invoke(t245058, NM(166), SITE(158093), t245059, uint32_t(2)); }); });
double sc_97628 = (60.0 * (truthy(e_97621) ? 0.8 : 1.0)); double off3_97629 = ((num(own8_97590) * num(sp_97623)) * sc_97628);
{ double x_97630 = ({ double t245061 = (num(get(b_97573, NM(7), SITE(158094))) - 8.0); (t245061 - Jmod((Jmod(num(add(get(b_97573, NM(7), SITE(158095)), Value(off3_97629))), 8.0) + 8.0), 8.0)); });
for (; ({ double t245062 = x_97630; less(Value(t245062), add(right_97589, Value(8.0)), 2); }); (void)(x_97630 = (x_97630 + 8.0))) {
{
double u_97631 = ((x_97630 + off3_97629) / sc_97628);
(void)({ const Value t245063 = c2_97572; ({ const Value t245064[] = {Value(x_97630), Value(({ Value t245070 = yh_97575->v; (num(t245070) - Jmin((H6_97612 * 0.7), ({ double t245069 = ({ double t245065 = (H6_97612 * num(a2_97622)); (t245065 * num((truthy(e_97621) ? Value(1.0) : tall2_97611))); }); (t245069 * ({ double t245068 = (0.75 + (0.5 * num(({ const Value t245066[] = {get(w_97581, NM(106), SITE(158096)), add(Value(1501.0), e_97621), Value((u_97631 * 0.5))}; call(G.noise_225, undefined, t245066, uint32_t(3)); })))); (t245068 + (0.25 * num(({ const Value t245067[] = {get(w_97581, NM(106), SITE(158097)), add(Value(1503.0), e_97621), Value((u_97631 * 1.7))}; call(G.noise_225, undefined, t245067, uint32_t(3)); })))); })); }))); }))}; invoke(t245063, NM(165), SITE(158098), t245064, uint32_t(2)); }); });
}
} }
(void)({ const Value t245071 = c2_97572; ({ const Value t245072[] = {right_97589, add(yh_97575->v, Value(1.0))}; invoke(t245071, NM(165), SITE(158099), t245072, uint32_t(2)); }); });
(void)({ const Value t245073 = c2_97572; invoke(t245073, NM(161), SITE(158100), nullptr, uint32_t(0)); });
}
}
{
Value q2_97632 = ({ const Value t245074 = c2_97572; ({ const Value t245075[] = {Value(0.0), yh_97575->v, Value(0.0), ground5_97574}; invoke(t245074, NM(265), SITE(158101), t245075, uint32_t(4)); }); });
(void)({ const Value t245076 = q2_97632; ({ const Value t245077[] = {Value(0.0), ({ const Value t245078[] = {({ const Value t245079[] = {soil_97607, get(L3_97595, NM(274), SITE(158102)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_97580, NM(184), SITE(158103)))))))))}; call(G.mixc2_1626, undefined, t245079, uint32_t(3)); })}; call(G.css2_1625, undefined, t245078, uint32_t(1)); })}; invoke(t245076, NM(43), SITE(158104), t245077, uint32_t(2)); }); });
(void)({ const Value t245080 = q2_97632; ({ const Value t245081[] = {Value(1.0), ({ const Value t245082[] = {soil_97607}; call(G.css2_1625, undefined, t245082, uint32_t(1)); })}; invoke(t245080, NM(43), SITE(158105), t245081, uint32_t(2)); }); });
(void)({ const Value t245083 = q2_97632; set(c2_97572, NM(25), t245083, SITE(158106)); t245083; });
(void)({ const Value t245084 = c2_97572; ({ const Value t245085[] = {get(b_97573, NM(7), SITE(158107)), yh_97575->v, get(b_97573, NM(4), SITE(158108)), Value(({ Value t245087 = ({ Value t245086 = get(b_97573, NM(8), SITE(158109)); add(t245086, get(b_97573, NM(182), SITE(158110))); }); (num(t245087) - num(yh_97575->v)); }))}; invoke(t245084, NM(44), SITE(158111), t245085, uint32_t(4)); }); });
}
(void)({ const Value t245088 = self; ({ const Value t245089[] = {K_97610, ({ const Value t245090 = L3_97595; ({ const Value t245091[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t245090, NM(267), SITE(158112), t245091, uint32_t(1)); }); }), Value(need3_97604), snow2_97600, soil_97607}; invoke(t245088, NM(1385), SITE(158113), t245089, uint32_t(5)); }); });
return K_97610;
}
// fresh 149284
Value w17361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246969 = Value(object()); set(self, NM(635), t246969, SITE(159789)); t246969; });
(void)({ const double t246970 = 0.0; set(self, NM(2569), Value(t246970), SITE(159790)); t246970; });
(void)({ const double t246971 = 1200.0; set(self, NM(1752), Value(t246971), SITE(159791)); t246971; });
(void)({ const Value t246972 = null; set(self, NM(119), t246972, SITE(159792)); t246972; });
(void)({ const Value t246973 = self; ({ const Value t246974[] = {Value(true)}; invoke(t246973, NM(31), SITE(159793), t246974, uint32_t(1)); }); });
return undefined;
}
// news 149388
Value w17369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t247127 = ({ Value t247126 = get(get(self, NM(179), SITE(160039)), NM(410), SITE(160040)); equal(t247126, Value(G.LIVE2_1441)); }); !t247127 ? Value(t247127) : get(self, NM(2237), SITE(160041)); }))) {
{
Value w_98429 = get(self, NM(2237), SITE(160042));
(void)({ Value t247128 = get(w_98429, NM(927), SITE(160043)); f1748(t247128, Value(function(w17370, "", 1, {w_98429}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 149487
Value w17384(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_98449 = c[0]; 
(void)({ const Value t247207 = null; set(self, NM(2692), t247207, SITE(160145)); t247207; });
if (!truthy(({ const Value t247208 = m3_98449; invoke(t247208, NM(3515), SITE(160146), nullptr, uint32_t(0)); }))) {
(void)({ const Value t247209 = G.CANNOT_211; set(self, NM(3514), t247209, SITE(160147)); t247209; });
} else {
if (truthy(get(self, NM(1698), SITE(160148)))) {
(void)({ const Value t247211 = ({ const Value t247210[] = {self}; construct(get(m3_98449, NM(3517), SITE(160149)), t247210, uint32_t(1)); }); set(self, NM(1472), t247211, SITE(160150)); t247211; });
}
}
return undefined;
}
// walk 149542
Value w17393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98467 = c[0]; 
if (truthy(({ const bool t247255 = !truthy(get(self, NM(2377), SITE(160208))); t247255 ? Value(t247255) : get(self, NM(922), SITE(160209)); }))) {
return Value(false);
}
return ({ const Value t247256 = get(self, NM(871), SITE(160210)); ({ const Value t247257[] = {kind3_98467}; invoke(t247256, NM(2569), SITE(160211), t247257, uint32_t(1)); }); });
}
// guide 149755
Value w17408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_98541 = c[0]; 
if (equal(({ const Value t247637 = ({ Value t247634; t247634 = ({ const Value t247636 = get(({ const Value t247635 = get(self, NM(3520), SITE(160680)); invoke(t247635, NM(3802), SITE(160681), nullptr, uint32_t(0)); }), NM(2323), SITE(160682)); if (t247636.none()) goto L247633; get(t247636, NM(79), SITE(160683)); }); L247633: t247634; }); !t247637.none() ? t247637 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_98542 = !truthy(({ Value t247639; t247639 = ({ const Value t247640 = get(self, NM(3805), SITE(160684)); if (t247640.none()) goto L247638; get(t247640, NM(1732), SITE(160685)); }); L247638: t247639; })); Value D9_98543 = get(self, NM(881), SITE(160686)); Value f3_98544 = get(self, NM(441), SITE(160687)); Value n3_98545 = get(self, NM(79), SITE(160688)); Value fresh4_98546 = ({ const Value t247643 = n3_98545; !truthy(t247643) ? t247643 : Value(({ double t247642 = ({ Value t247641 = get(self, NM(123), SITE(160689)); (num(t247641) - num(get(n3_98545, NM(122), SITE(160690)))); }); less(Value(t247642), get(n3_98545, NM(151), SITE(160691)), 0); })); }); Value booked_98547 = ({ const Value t247645 = ({ const Value t247644 = get(D9_98543, NM(363), SITE(160692)); !truthy(t247644) ? t247644 : Value(!truthy(get(D9_98543, NM(431), SITE(160693)))); }); !truthy(t247645) ? t247645 : Value(!equal(get(f3_98544, NM(520), SITE(160694)), TX(13958))); }); bool rest5_98548 = equal(({ Value t247647; t247647 = ({ const Value t247648 = get(f3_98544, NM(522), SITE(160695)); if (t247648.none()) goto L247646; get(t247648, NM(56), SITE(160696)); }); L247646: t247647; }), TX(41)); Value key7_98549 = (rest5_98548 ? TX(14222) : TX(14223));
Value k_98551 = (truthy(booked_98547) ? TX(14224) : (truthy(({ const Value t247649 = fresh4_98546; !truthy(t247649) ? t247649 : Value(!equal(get(n3_98545, NM(135), SITE(160698)), TX(2415))); })) ? get(n3_98545, NM(135), SITE(160697)) : TX(2)));
if (!truthy(k_98551)) {
return null;
}
Value next3_98552 = (equal(k_98551, TX(203)) ? ({ const Value t247650 = get(self, NM(119), SITE(160699)); ({ const Value t247651[] = {get(self, NM(1752), SITE(160700)), TX(40)}; invoke(t247650, NM(398), SITE(160701), t247651, uint32_t(2)); }); }) : (equal(k_98551, TX(14221)) ? ({ const Value t247652 = get(self, NM(119), SITE(160702)); ({ const Value t247653[] = {add(get(n3_98545, NM(100), SITE(160703)), Value(1.0)), get(n3_98545, NM(56), SITE(160704))}; invoke(t247652, NM(398), SITE(160705), t247653, uint32_t(2)); }); }) : null));
if (equal(k_98551, TX(14221))) {
return f17409(glue({TX(14225), (truthy(next3_98552) ? glue({TX(14226), ({ const Value t247654[] = {Value(({ double t247656 = ({ Value t247655 = get(next3_98552, NM(77), SITE(160706)); (num(t247655) - num(get(G.STOP_672, NM(100), SITE(160707)))); }); (t247656 - num(get(self, NM(1752), SITE(160708)))); }))}; call(far7_98541, undefined, t247654, uint32_t(1)); }), TX(14227)}) : TX(14228))}), TX(4960), undefined, rest5_98548, n3_98545);
}
if (truthy(({ const Value t247658 = ({ const Value t247657 = booked_98547; !truthy(t247657) ? t247657 : fresh4_98546; }); !truthy(t247658) ? t247658 : Value(equal(get(n3_98545, NM(135), SITE(160709)), TX(2415))); }))) {
return f17409(glue({TX(14229), key7_98549, TX(14230)}), TX(2779), undefined, rest5_98548, n3_98545);
}
if (equal(k_98551, TX(14224))) {
return f17409(glue({TX(14231), ({ const Value t247659[] = {get(f3_98544, NM(3781), SITE(160710))}; call(far7_98541, undefined, t247659, uint32_t(1)); }), (truthy(({ Value t247661; t247661 = ({ const Value t247662 = get(self, NM(3809), SITE(160711)); if (t247662.none()) goto L247660; get(t247662, NM(97), SITE(160712)); }); L247660: t247661; })) ? TX(14232) : TX(2))}), TX(2779), undefined, rest5_98548, n3_98545);
}
return (equal(k_98551, TX(1422)) ? f17409(glue({TX(14233), (auto3_98542 ? (rest5_98548 ? TX(14234) : TX(14235)) : (rest5_98548 ? TX(14236) : TX(14237)))}), TX(2779), Value(false), rest5_98548, n3_98545) : (equal(k_98551, TX(3228)) ? f17409(TX(14238), TX(2), undefined, rest5_98548, n3_98545) : f17409(glue({TX(14239), (truthy(next3_98552) ? glue({TX(14240), ({ const Value t247663[] = {Value(({ Value t247664 = get(next3_98552, NM(77), SITE(160713)); (num(t247664) - num(get(self, NM(1752), SITE(160714)))); }))}; call(far7_98541, undefined, t247663, uint32_t(1)); })}) : TX(14241))}), TX(2), undefined, rest5_98548, n3_98545)));
}
// function 150228
Value w17463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98820 = c[0]; 
if ((equal(get(e_98820, NM(3828), SITE(161660)), null) || equal(get(e_98820, NM(3829), SITE(161661)), null))) {
return undefined;
}
(void)({ const Value t248443 = TX(2415); set(self, NM(520), t248443, SITE(161662)); t248443; });
(void)({ const Value t248444 = self; ({ const Value t248445[] = {Value(({ Value t248451 = get(e_98820, NM(3828), SITE(161663)); Value t248452 = get(e_98820, NM(3829), SITE(161664)); f4799(t248451, t248452, ({ const Value t248450 = ({ const Value t248449 = ({ Value t248447; t248447 = ({ const Value t248448 = get(global(NM(1949), SITE(161665)), NM(3830), SITE(161666)); if (t248448.none()) goto L248446; get(t248448, NM(2559), SITE(161667)); }); L248446: t248447; }); !t248449.none() ? t248449 : Value(Jmod(num(add(get(global(NM(2178), SITE(161668)), NM(3830), SITE(161669)), Value(360.0))), 360.0)); }); !t248450.none() ? t248450 : Value(0.0); })); })), ({ const Value t248453 = global(NM(1026), SITE(161670)); invoke(t248453, NM(937), SITE(161671), nullptr, uint32_t(0)); })}; invoke(t248444, NM(397), SITE(161672), t248445, uint32_t(2)); }); });
return undefined;
}
// mix16 150299
Value w17470(const Call& c) { (void)c;     Value a2_98834 = c[0]; Value b_98835 = c[1]; Value u_98836 = c[2]; 
return add(a2_98834, Value(((num(b_98835) - num(a2_98834)) * num(u_98836))));
}
// lines 151448
Value w17546(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14343)}), listed({TX(2452), TX(14344), TX(14345)}), listed({TX(2452), TX(14346), TX(14345)}), listed({TX(2), TX(14347)}), listed({TX(2452), TX(14348), TX(14349)}), listed({TX(2452), TX(14350), TX(1355)}), listed({TX(2), TX(14351)}), listed({TX(14352), TX(14353), TX(13729)}), listed({TX(2452), TX(14354), TX(14355)}), listed({TX(2452), TX(14356), TX(180)}), listed({TX(14352), TX(14357), TX(13729)}), listed({TX(2452), TX(14358), TX(3943)})});
}
// act 151868
Value w17674(const Call& c) { (void)c;     Value x_99150 = c[0]; Value k_99151 = c[1]; 
if (equal(k_99151, TX(2950))) {
(void)({ const double t249226 = 1.0; set(get(x_99150, NM(181), SITE(162375)), NM(1996), Value(t249226), SITE(162376)); t249226; });
} else {
(void)({ const double t249227 = 1.0; set(get(x_99150, NM(181), SITE(162377)), NM(3860), Value(t249227), SITE(162378)); t249227; });
}
return undefined;
}
// function 152311
Value w17800(const Call& c) { (void)c;     Value x_99276 = c[0]; 
return Value(equal(get(get(get(x_99276, NM(77), SITE(162588)), NM(1978), SITE(162589)), NM(75), SITE(162590)), TX(2957)));
}
// function 153446
Value w18000(const Call& c) { (void)c;     Value c3_99630 = c[0]; 
return Value(f4984(c3_99630, undefined, undefined));
}
// text 153499
Value w18011(const Call& c) { (void)c;      
return TX(15376);
}
// title 153503
Value w18024(const Call& c) { (void)c;      
return TX(15386);
}
// testdrive 153663
Value w18095(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99709 = c[0]; Value id_99710 = c[1]; 
(void)({ const Value t250072[] = {s2_99709}; call(G.free2_4787, undefined, t250072, uint32_t(1)); });
Value l_99711 = ({ const Value t250073 = get(s2_99709, NM(1727), SITE(163141)); ({ const Value t250074[] = {Value(function(w18096, "", 1, {id_99710}, 2))}; invoke(t250073, NM(355), SITE(163142), t250074, uint32_t(1)); }); });
(void)({ const Value t250075[] = {({ const Value t250076 = l_99711; !truthy(t250076) ? t250076 : Value(!truthy(get(l_99711, NM(2075), SITE(163143)))); }), TX(15422)}; call(G.need2_4786, undefined, t250075, uint32_t(2)); });
(void)({ const Value t250077[] = {s2_99709}; call(G.evening_4788, undefined, t250077, uint32_t(1)); });
(void)({ const Value t250078 = G.A2_4790; ({ const Value t250079[] = {s2_99709, id_99710}; invoke(t250078, NM(1963), SITE(163144), t250079, uint32_t(2)); }); });
(void)({ const bool t250080 = true; set(l_99711, NM(2075), Value(t250080), SITE(163145)); t250080; });
(void)({ const Value t250088 = ({ Arr* t250081 = array(1); spread(t250081, ({ const Value t250082[] = {({ Arr* t250083 = array(2); spread(t250083, get(l_99711, NM(1890), SITE(163146))); spread(t250083, ({ const Value t250086 = ({ const Value t250084 = get(get(l_99711, NM(928), SITE(163147)), NM(1906), SITE(163148)); ({ const Value t250085[] = {Value(function(w18097, "", 1, {}, 2))}; invoke(t250084, NM(52), SITE(163149), t250085, uint32_t(1)); }); }); ({ const Value t250087[] = {Value(function(w18098, "", 1, {}, 2))}; invoke(t250086, NM(16), SITE(163150), t250087, uint32_t(1)); }); })); Value{t250083}; })}; construct(global(NM(454), SITE(163151)), t250082, uint32_t(1)); })); Value{t250081}; }); set(l_99711, NM(1890), t250088, SITE(163152)); t250088; });
return undefined;
}
// gear 153936
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99829 = c[0]; Value k_99830 = c[1]; Value id_99831 = c[2]; 
(void)({ const Value t250556[] = {s2_99829}; call(G.free2_4787, undefined, t250556, uint32_t(1)); });
Value g_99832 = element(G.GEAR_4715, k_99830);
(void)({ const Value t250557[] = {s2_99829, get(g_99832, NM(477), SITE(163498))}; call(G.cash_4789, undefined, t250557, uint32_t(2)); });
if (equal(get(g_99832, NM(907), SITE(163499)), TX(2873))) {
{
(void)({ const Value t250558[] = {Value(!truthy(element(get(s2_99829, NM(35), SITE(163500)), k_99830))), TX(15496)}; call(G.need2_4786, undefined, t250558, uint32_t(2)); });
if (truthy(get(g_99832, NM(1952), SITE(163501)))) {
(void)({ const Value t250559[] = {s2_99829, get(g_99832, NM(1952), SITE(163502))}; call(G.evening_4788, undefined, t250559, uint32_t(2)); });
}
(void)({ const bool t250560 = true; put(get(s2_99829, NM(35), SITE(163503)), k_99830, Value(t250560)); t250560; });
}
} else {
{
Value c2_99833 = ({ const Value t250561[] = {s2_99829, id_99831}; call(G.own7_4714, undefined, t250561, uint32_t(2)); });
(void)({ const Value t250562[] = {({ const Value t250563 = c2_99833; !truthy(t250563) ? t250563 : Value(!truthy(element(get(c2_99833, NM(2043), SITE(163504)), k_99830))); }), TX(15497)}; call(G.need2_4786, undefined, t250562, uint32_t(2)); });
(void)({ const double t250564 = 1.0; put(get(c2_99833, NM(2043), SITE(163505)), k_99830, Value(t250564)); t250564; });
}
}
(void)f4979(s2_99829, Value((-num(get(g_99832, NM(477), SITE(163506))))), TX(15498));
if (equal(k_99830, TX(3023))) {
(void)({ const Value t250565[] = {s2_99829, TX(15499), TX(2779)}; call(G.note_4676, undefined, t250565, uint32_t(3)); });
}
return undefined;
}
// line 155653
Value w18295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100219 = c[0]; 
Value r_100220 = f5121(s2_100219);
return made(SHAPE(2510), {TX(512), (truthy(get(r_100220, NM(1977), SITE(164848))) ? glue({get(get(r_100220, NM(1977), SITE(164846)), NM(64), SITE(164847))}) : TX(15874)), (truthy(get(r_100220, NM(2049), SITE(164862))) ? glue({TX(15875), ({ const Value t252022[] = {get(r_100220, NM(2049), SITE(164849))}; call(G.sec5_4601, undefined, t252022, uint32_t(1)); }), TX(15876), ({ const Value t252023[] = {get(get(r_100220, NM(1977), SITE(164850)), NM(2049), SITE(164851))}; call(G.sec5_4601, undefined, t252023, uint32_t(1)); }), TX(2755), (({ Value t252026 = get(get(r_100220, NM(854), SITE(164858)), NM(2054), SITE(164859)); less(t252026, get(get(r_100220, NM(854), SITE(164860)), NM(1977), SITE(164861)), 1); }) ? glue({TX(15877), ({ const Value t252024[] = {get(get(r_100220, NM(854), SITE(164852)), NM(2054), SITE(164853))}; call(G.sec5_4601, undefined, t252024, uint32_t(1)); }), TX(15878)}) : (truthy(get(get(r_100220, NM(854), SITE(164856)), NM(1977), SITE(164857))) ? glue({TX(15879), ({ const Value t252025[] = {get(get(r_100220, NM(854), SITE(164854)), NM(1977), SITE(164855))}; call(G.sec5_4601, undefined, t252025, uint32_t(1)); }), TX(15844)}) : TX(15880)))}) : TX(2)), Value(array()), Value(array()), r_100220});
}
// function 156158
Value w18474(const Call& c) { (void)c;   const Value S37_100601 = c.fn->held_()[0]; const Value broke_100599 = c.fn->held_()[1];   
return ({ const Value t253465 = ({ Value t253463; t253463 = ({ const Value t253464 = get(S37_100601, NM(1781), SITE(166449)); if (t253464.none()) goto L253462; get(t253464, NM(1959), SITE(166450)); }); L253462: t253463; }); !truthy(t253465) ? t253465 : call(broke_100599, undefined, nullptr, uint32_t(0)); });
}
// LIVE 156182
Value w18479(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4895;
}
// css9 156358
Value w18488(const Call& c) { (void)c;     Value c2_100612 = c[0]; Value t253483 = c[1]; if (t253483.undef()) t253483 = Value(1.0); Value a2_100613 = t253483; 
return glue({TX(85), element(c2_100612, 0.0), TX(1), element(c2_100612, 1.0), TX(1), element(c2_100612, 2.0), TX(1), a2_100613, TX(21)});
}
// cue 157346
Value w18598(const Call& c) { (void)c;     Value l_100907 = c[0]; Value k_100908 = c[1]; Value t254203 = c[2]; if (t254203.undef()) t254203 = Value(0.0); Value dB_100909 = t254203; Value t254204 = c[3]; if (t254204.undef()) t254204 = Value(0.5); Value at14_100910 = t254204; 
return ({ const Value t254205 = l_100907; ({ const Value t254206[] = {Value(function(w18599, "", 1, {k_100908, dB_100909, at14_100910}, 2))}; invoke(t254205, NM(16), SITE(167189), t254206, uint32_t(1)); }); });
}
// function 158505
Value w18770(const Call& c) { (void)c;   const Value P14_101299 = c.fn->held_()[0];  Value p_101303 = c[0]; 
return ({ const Value t255168 = p_101303; ({ const Value t255169[] = {Value((num(get(P14_101299, NM(447), SITE(167868))) - 0.3)), Value(1.2), Value(function(w18771, "", 1, {}, 2))}; invoke(t255168, NM(431), SITE(167869), t255169, uint32_t(3)); }); });
}
// function 158607
Value w18807(const Call& c) { (void)c;      
return Value(1.0);
}
// answer 158626
Value w18820(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5070;
}
// function 159191
Value w18896(const Call& c) { (void)c;     Value e_101501 = c[0]; 
return get(e_101501, NM(135), SITE(168325));
}
// dim12 159729
Value f18928(Value c2_101590, Value d_101586) { Globals& G = *now_; 
return ({ const Value t256051[] = {({ const Value t256052 = c2_101590; ({ const Value t256053[] = {Value(function(w18929, "", 1, {d_101586}, 2))}; invoke(t256052, NM(16), SITE(168513), t256053, uint32_t(1)); }); })}; call(G.css11_5019, undefined, t256051, uint32_t(1)); });
}
// function 159730
Value w18931(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101582 = c.fn->held_()[0]; const Value h4_101583 = c.fn->held_()[1]; const Value up6_101589 = c.fn->held_()[2]; const Value d_101586 = c.fn->held_()[3]; const Value wet7_101587 = c.fn->held_()[4]; const Value s2_101584 = c.fn->held_()[5]; const Value t_101585 = c.fn->held_()[6];  Value p2_101593 = c[0]; 
(void)({ const Value t256054 = p2_101593; ({ const Value t256055[] = {Value(0.0), Value(0.0), w_101582, h4_101583, ({ const Value t256056[] = {up6_101589}; call(G.css11_5019, undefined, t256056, uint32_t(1)); }), Value(0.0)}; invoke(t256054, NM(126), SITE(168514), t256055, uint32_t(6)); }); });
if ((less(d_101586, Value(0.35), 0) && !truthy(wet7_101587))) {
{
{ double n3_101598 = 0.0;
for (; (n3_101598 < 7.0); (n3_101598 = (n3_101598 + 1.0))) {
(void)({ const Value t256058 = p2_101593; ({ const Value t256059[] = {Value(((Jmod((n3_101598 * 37.0), 100.0) / 100.0) * num(w_101582))), Value((num(h4_101583) * (0.62 + (Jmod((n3_101598 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16488), Value(0.0)}; invoke(t256058, NM(126), SITE(168515), t256059, uint32_t(6)); }); });
} }
if (truthy(get(s2_101584, NM(1066), SITE(168516)))) {
{
double u_101599 = Jmod(num(t_101585), 5.0);
if ((u_101599 < 0.5)) {
(void)({ const Value t256060 = p2_101593; ({ const Value t256061[] = {listed({listed({Value(({ double t256062 = (num(w_101582) * 0.1); (t256062 + (u_101599 * num(w_101582))); })), Value(((num(h4_101583) * 0.95) - (u_101599 * 0.2)))}), listed({Value((({ double t256063 = (num(w_101582) * 0.1); (t256063 + (u_101599 * num(w_101582))); }) - 0.12)), Value((((num(h4_101583) * 0.95) - (u_101599 * 0.2)) + 0.05))})}), TX(265), Value(0.008)}; invoke(t256060, NM(183), SITE(168517), t256061, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t256064 = p2_101593; ({ const Value t256065[] = {listed({listed({Value((num(w_101582) * 0.3)), Value((num(h4_101583) * 0.62))}), listed({Value((num(w_101582) * 0.72)), Value((num(h4_101583) * 0.92))}), listed({Value((num(w_101582) * 1.2)), Value((num(h4_101583) * 0.62))})}), f18928((equal(wet7_101587, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_101586), Value(0.0)}; invoke(t256064, NM(221), SITE(168518), t256065, uint32_t(3)); }); });
(void)({ const Value t256066 = p2_101593; ({ const Value t256067[] = {Value((num(w_101582) * 0.36)), Value(0.0), w_101582, Value((num(h4_101583) * 0.63)), f18928(listed({Value(196.0), Value(180.0), Value(150.0)}), d_101586), Value(0.0)}; invoke(t256066, NM(126), SITE(168519), t256067, uint32_t(6)); }); });
(void)({ const Value t256068 = p2_101593; ({ const Value t256069[] = {Value((num(w_101582) * 0.8)), Value((num(h4_101583) * 0.74)), Value(0.07), Value(0.2), f18928(listed({Value(128.0), Value(78.0), Value(62.0)}), d_101586), Value(0.0)}; invoke(t256068, NM(126), SITE(168520), t256069, uint32_t(6)); }); });
bool lit6_101594 = less(d_101586, Value(0.5), 0);
(void)({ const Value t256070 = p2_101593; ({ const Value t256071[] = {Value((num(w_101582) * 0.5)), Value((num(h4_101583) * 0.2)), Value(0.3), Value(0.28), (lit6_101594 ? TX(16489) : f18928(listed({Value(90.0), Value(106.0), Value(116.0)}), d_101586)), f18928(listed({Value(240.0), Value(236.0), Value(224.0)}), d_101586), Value(0.0), Value(0.02)}; invoke(t256070, NM(126), SITE(168521), t256071, uint32_t(8)); }); });
double a2_101595 = (0.5 + (0.5 * std::sin((num(t_101585) * 0.17)))); Value there2_101596 = ({ const Value t256072 = get(s2_101584, NM(3453), SITE(168522)); truthy(t256072) ? t256072 : Value(((Jmod(num(t_101585), 47.0) > 20.0) && (Jmod(num(t_101585), 47.0) < 34.0))); });
if (truthy(there2_101596)) {
{
(void)({ const Value t256073 = p2_101593; ({ const Value t256074[] = {Value((((num(w_101582) * 0.5) + 0.1) + (a2_101595 * 0.08))), Value(((num(h4_101583) * 0.2) + 0.1)), Value(0.042), (lit6_101594 ? TX(16490) : f18928(listed({Value(190.0), Value(150.0), Value(124.0)}), d_101586)), Value(0.0)}; invoke(t256073, NM(112), SITE(168523), t256074, uint32_t(5)); }); });
(void)({ const Value t256075 = p2_101593; ({ const Value t256076[] = {Value((((num(w_101582) * 0.5) + 0.04) + (a2_101595 * 0.08))), Value((num(h4_101583) * 0.2)), Value(0.12), Value(0.07), (lit6_101594 ? TX(16490) : f18928(listed({Value(110.0), Value(96.0), Value(120.0)}), d_101586)), Value(0.0)}; invoke(t256075, NM(126), SITE(168524), t256076, uint32_t(6)); }); });
}
}
(void)({ const Value t256077 = p2_101593; ({ const Value t256078[] = {listed({listed({Value((num(w_101582) * 0.5)), Value(((num(h4_101583) * 0.2) + 0.28))}), listed({Value((num(w_101582) * 0.5)), Value((num(h4_101583) * 0.2))}), listed({Value(({ double t256079 = (num(w_101582) * 0.5); (t256079 + (truthy(there2_101596) ? 0.03 : 0.07)); })), Value(((num(h4_101583) * 0.2) + 0.28))})}), f18928(listed({Value(222.0), Value(214.0), Value(196.0)}), d_101586), Value(0.0)}; invoke(t256077, NM(221), SITE(168525), t256078, uint32_t(3)); }); });
(void)({ const Value t256080 = p2_101593; ({ const Value t256081[] = {glue({TX(16491), Value((num(h4_101583) * 0.26)), TX(1525), Value((num(w_101582) * 0.08)), TX(197), Value((num(h4_101583) * 0.36)), TX(197), Value((num(w_101582) * 0.16)), TX(197), Value((num(h4_101583) * 0.27)), TX(1525), Value((num(w_101582) * 0.26)), TX(197), Value((num(h4_101583) * 0.34)), TX(197), Value((num(w_101582) * 0.34)), TX(197), Value((num(h4_101583) * 0.24)), TX(16492)}), f18928((equal(wet7_101587, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_101584, NM(1344), SITE(168526)), TX(4053)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_101586), Value(0.0)}; invoke(t256080, NM(217), SITE(168527), t256081, uint32_t(3)); }); });
double sw_101597 = (std::sin((num(t_101585) * 1.2)) * 0.06);
(void)({ const Value t256082 = p2_101593; ({ const Value t256083[] = {listed({listed({Value(0.0), Value((num(h4_101583) * 0.58))}), listed({Value((num(w_101582) * 0.36)), Value((num(h4_101583) * 0.56))})}), f18928(listed({Value(210.0), Value(210.0), Value(206.0)}), d_101586), Value(0.005)}; invoke(t256082, NM(183), SITE(168528), t256083, uint32_t(3)); }); });
if (!truthy(wet7_101587)) {
for (Walk t256084(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16493)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16494)})})); t256084.next();) { const Value t256085 = listOf(t256084.now()); Value x_101600 = element(t256085, 0.0); Value c2_101601 = element(t256085, 1.0); Value q2_101602 = element(t256085, 2.0);
(void)({ const Value t256086 = p2_101593; ({ const Value t256087[] = {x_101600, Value((num(h4_101583) * 0.57)), Value(function(w18932, "", 1, {q2_101602, c2_101601, d_101586}, 2)), Value(sw_101597)}; invoke(t256086, NM(431), SITE(168529), t256087, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256088 = get(s2_101584, NM(3937), SITE(168530)); !truthy(t256088) ? t256088 : Value(!truthy(wet7_101587)); }))) {
{
double u_101604 = Jmod((num(t_101585) * 0.012), 1.0);
(void)({ const Value t256089 = p2_101593; ({ const Value t256090[] = {Value((num(w_101582) * (0.1 + (u_101604 * 0.3)))), Value((num(h4_101583) * 0.27)), Value(function(w18933, "", 1, {d_101586}, 2))}; invoke(t256089, NM(431), SITE(168531), t256090, uint32_t(3)); }); });
}
}
if (equal(wet7_101587, Value(1.0))) {
{ double n3_101606 = 0.0;
for (; (n3_101606 < 24.0); (n3_101606 = (n3_101606 + 1.0))) {
{
double a3_101607 = ((Jmod((n3_101606 * 61.0), 100.0) / 100.0) * num(w_101582)); double b_101608 = (num(h4_101583) - Jmod(({ double t256092 = ((Jmod((n3_101606 * 37.0), 100.0) / 100.0) * num(h4_101583)); (t256092 + (num(t_101585) * 2.6)); }), num(h4_101583)));
(void)({ const Value t256093 = p2_101593; ({ const Value t256094[] = {listed({listed({Value(a3_101607), Value(b_101608)}), listed({Value((a3_101607 - 0.008)), Value((b_101608 - 0.05))})}), TX(3768), Value(0.004)}; invoke(t256093, NM(183), SITE(168532), t256094, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_101587, Value(2.0))) {
{ double n3_101609 = 0.0;
for (; (n3_101609 < 24.0); (n3_101609 = (n3_101609 + 1.0))) {
(void)({ const Value t256096 = p2_101593; ({ const Value t256097[] = {Value(Jmod(({ double t256099 = ((Jmod((n3_101609 * 61.0), 100.0) / 100.0) * num(w_101582)); (t256099 + (0.03 * std::sin(({ double t256098 = (num(t_101585) * 0.8); (t256098 + n3_101609); })))); }), num(w_101582))), Value((num(h4_101583) - Jmod(({ double t256100 = ((Jmod((n3_101609 * 37.0), 100.0) / 100.0) * num(h4_101583)); (t256100 + (num(t_101585) * 0.22)); }), num(h4_101583)))), Value(0.012), Value(0.012), TX(3769), Value(0.0)}; invoke(t256096, NM(126), SITE(168533), t256097, uint32_t(6)); }); });
} }
}
if (equal(wet7_101587, Value(3.0))) {
(void)({ const Value t256101 = p2_101593; ({ const Value t256102[] = {Value(0.0), Value(0.0), w_101582, h4_101583, ({ const Value t256103[] = {({ const Value t256104[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_101586}; call(G.mixc15_5018, undefined, t256104, uint32_t(3)); }), Value(0.55)}; call(G.css11_5019, undefined, t256103, uint32_t(2)); }), Value(0.0)}; invoke(t256101, NM(126), SITE(168534), t256102, uint32_t(6)); }); });
}
return undefined;
}
// function 162226
Value w19211(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102320 = c[0]; 
const Value t257825 = c2_102320; needObject(t257825); Value P14_102321 = get(t257825, NM(630), SITE(169675)); Value w_102322 = ({ const Value t257826[] = {TX(2877), get(P14_102321, NM(447), SITE(169676))}; construct(G.Way2_4924, t257826, uint32_t(2)); });
(void)({ const Value t257831 = ({ const Value t257829 = ({ const Value t257827 = w_102322; ({ const Value t257828[] = {Value(1.0)}; invoke(t257827, NM(641), SITE(169677), t257828, uint32_t(1)); }); }); ({ const Value t257830[] = {TX(926), Value(1.4)}; invoke(t257829, NM(920), SITE(169678), t257830, uint32_t(2)); }); }); ({ const Value t257832[] = {Value((num(get(P14_102321, NM(126), SITE(169679))) - 0.28))}; invoke(t257831, NM(916), SITE(169680), t257832, uint32_t(1)); }); });
Value t1_102323 = get(w_102322, NM(122), SITE(169681));
(void)({ const Value t257837 = ({ const Value t257835 = ({ const Value t257833 = w_102322; ({ const Value t257834[] = {Value(1.0)}; invoke(t257833, NM(641), SITE(169682), t257834, uint32_t(1)); }); }); ({ const Value t257836[] = {TX(762), Value(1.2)}; invoke(t257835, NM(920), SITE(169683), t257836, uint32_t(2)); }); }); ({ const Value t257838[] = {TX(16667), Value(0.9)}; invoke(t257837, NM(920), SITE(169684), t257838, uint32_t(2)); }); });
double hit2_102324 = (num(get(w_102322, NM(122), SITE(169685))) - 0.3);
(void)({ const Value t257845 = ({ const Value t257843 = ({ const Value t257841 = ({ const Value t257839 = w_102322; ({ const Value t257840[] = {TX(762), Value(2.0)}; invoke(t257839, NM(920), SITE(169686), t257840, uint32_t(2)); }); }); ({ const Value t257842[] = {TX(790), Value(1.2), made(SHAPE(879), {made(SHAPE(2577), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t257841, NM(920), SITE(169687), t257842, uint32_t(3)); }); }); ({ const Value t257844[] = {get(P14_102321, NM(447), SITE(169688))}; invoke(t257843, NM(916), SITE(169689), t257844, uint32_t(1)); }); }); invoke(t257845, NM(75), SITE(169690), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102322, NM(122), SITE(169691)), listed({listed({Value((num(t1_102323) - 0.6)), TX(2877), TX(16668)}), listed({Value((hit2_102324 + 0.8)), TX(2877), TX(16669)})}), listed({listed({Value(hit2_102324), TX(3930), Value((-3.0)), Value(0.8)}), listed({Value((hit2_102324 + 0.02)), TX(16670), Value(0.0), Value(0.8)})}), Value(function(w19212, "at", 1, {w_102322, Value(hit2_102324)}, 0))});
}
// function 162240
Value w19213(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102327 = c[0]; 
const Value t257850 = c2_102327; needObject(t257850); Value P14_102328 = get(t257850, NM(630), SITE(169695)); Value G16_102329 = get(t257850, NM(425), SITE(169696)); double a2_102330 = (({ Value t257851 = get(P14_102328, NM(128), SITE(169697)); (num(t257851) - (num(get(G16_102329, NM(58), SITE(169698))) / 2.0)); }) - 0.15); Value b_102331 = add(({ Value t257852 = get(P14_102328, NM(128), SITE(169699)); add(t257852, Value((num(get(G16_102329, NM(58), SITE(169700))) / 2.0))); }), Value(0.55)); Value w_102332 = ({ const Value t257853[] = {TX(2877), get(P14_102328, NM(447), SITE(169701))}; construct(G.Way2_4924, t257853, uint32_t(2)); });
(void)({ const Value t257858 = ({ const Value t257856 = ({ const Value t257854 = w_102332; ({ const Value t257855[] = {Value((a2_102330 - 0.3))}; invoke(t257854, NM(916), SITE(169702), t257855, uint32_t(1)); }); }); ({ const Value t257857[] = {Value(1.0)}; invoke(t257856, NM(641), SITE(169703), t257857, uint32_t(1)); }); }); ({ const Value t257859[] = {TX(789), Value(1.0)}; invoke(t257858, NM(920), SITE(169704), t257859, uint32_t(2)); }); });
Value t0_102333 = get(w_102332, NM(122), SITE(169705)); double slide4_102334 = Jmax(2.6, ((num(b_102331) - a2_102330) / 1.45)); Value t1_102335 = add(t0_102333, Value(slide4_102334)); Value t2_102336 = add(t1_102335, Value(2.6)); Value t3_102337 = add(t2_102336, Value(slide4_102334));
return made(SHAPE(2619), {({ Value t257860 = add(t3_102337, Value(2.0)); add(t257860, Value((std::fabs(((a2_102330 - 0.3) - num(get(P14_102328, NM(447), SITE(169706))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_102335, Value(0.4)), TX(2877), TX(16671)})}), listed({listed({add(t0_102333, Value(0.1)), TX(3932), Value(0.0), Value(0.35), Value((num(t1_102335) - 0.1))}), listed({add(t2_102336, Value(0.1)), TX(3932), Value(0.0), Value(0.6), Value((num(t3_102337) - 0.1))})}), Value(function(w19214, "at", 1, {t0_102333, w_102332, Value(a2_102330), t2_102336, t1_102335, t3_102337, b_102331, P14_102328}, 0))});
}
// function 162301
Value w19236(const Call& c) { (void)c;     Value p2_102392 = c[0]; 
return ({ const Value t257980 = p2_102392; ({ const Value t257981[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t257980, NM(315), SITE(169805), t257981, uint32_t(3)); }); });
}
// quiet3 162872
Value w19355(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t258835[] = {G.soon_5191}; call(global(NM(1212), SITE(170526)), undefined, t258835, uint32_t(1)); });
(void)(G.until_5190 = Value(0.0));
(void)({ const Value t258836 = G.voice2_5189; invoke(t258836, NM(942), SITE(170527), nullptr, uint32_t(0)); });
return undefined;
}
// next 163559
Value w19449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t259823 = self; invoke(t259823, NM(1635), SITE(171505), nullptr, uint32_t(0)); }))) {
return TX(16720);
}
if (truthy(({ Value t259825; t259825 = ({ const Value t259826 = get(self, NM(2107), SITE(171506)); if (t259826.none()) goto L259824; get(t259826, NM(1971), SITE(171507)); }); L259824: t259825; }))) {
{
(void)({ const Value t259827 = null; set(self, NM(2107), t259827, SITE(171508)); t259827; });
return TX(16720);
}
}
Value l_102944 = ({ const Value t259829 = ({ const Value t259828 = self; invoke(t259828, NM(1359), SITE(171509), nullptr, uint32_t(0)); }); ({ const Value t259830[] = {Value(function(w19450, "", 2, {}, 2))}; invoke(t259829, NM(67), SITE(171510), t259830, uint32_t(1)); }); }); Value n3_102945 = ({ const Value t259832 = add(({ const Value t259831 = get(self, NM(53), SITE(171511)); !t259831.none() ? t259831 : Value((-1.0)); }), Value(1.0)); set(self, NM(53), t259832, SITE(171512)); t259832; });
if (less(n3_102945, lengthOf(l_102944, SITE(171513)), 3)) {
{
(void)({ const double t259833 = (-1.0); set(self, NM(53), Value(t259833), SITE(171514)); t259833; });
(void)({ const Value t259834 = self; invoke(t259834, NM(533), SITE(171515), nullptr, uint32_t(0)); });
return TX(662);
}
}
return ({ const Value t259835 = self; ({ const Value t259836[] = {element(l_102944, n3_102945), Value(9.0)}; invoke(t259835, NM(874), SITE(171516), t259836, uint32_t(2)); }); });
}
// function 163593
Value w19455(const Call& c) { (void)c;      
return Value(0.02);
}
// function 163839
Value w19491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_103117 = c[0]; 
return ({ const Value t260423 = p_103117; ({ const Value t260424[] = {get(get(self, NM(2107), SITE(172106)), NM(1948), SITE(172107)), Value(0.0), Value(0.0), Value(0.085), TX(16742)}; invoke(t260423, NM(122), SITE(172108), t260424, uint32_t(5)); }); });
}
// f3 164585
Value f19624(double a2_103448, double b_103449, double l_103450, double w_103451, Value p2_103445) { 
return ({ const Value t261210 = p2_103445; ({ const Value t261211[] = {Value(a2_103448), Value(b_103449), Value(function(w19625, "", 1, {Value(w_103451), Value(l_103450)}, 2))}; invoke(t261210, NM(431), SITE(172796), t261211, uint32_t(3)); }); });
}
// walkRound 164828
Value w19667(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103534 = c[0]; Value id_103535 = c[1]; 
Value l_103536 = ({ const Value t261533 = get(s2_103534, NM(1727), SITE(173084)); ({ const Value t261534[] = {Value(function(w19668, "", 1, {id_103535}, 2))}; invoke(t261533, NM(355), SITE(173085), t261534, uint32_t(1)); }); });
return (truthy(l_103536) ? made(SHAPE(934), {TX(82), ({ const Value t261535[] = {s2_103534, l_103536, G.coatOf_4689}; call(G.dataOf_5247, undefined, t261535, uint32_t(3)); })}) : null);
}
// function 164862
Value w19678(const Call& c) { (void)c;   const Value look7_103560 = c.fn->held_()[0]; const Value m3_103559 = c.fn->held_()[1]; const Value T4_103561 = c.fn->held_()[2];  Value x_103562 = c[0]; Value k_103563 = c[1]; 
return f523(x_103562, Value(0.0), Value(0.0), k_103563, ({ Obj* t261559 = object(3); copyInto(t261559, look7_103560); copyInto(t261559, m3_103559); t261559->put(NM(123), T4_103561); Value{t261559}; }));
}
// canvas 165932
Value w19813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104128 = c[0]; Value h4_104129 = c[1]; 
Value c2_104130 = ({ const Value t263092 = global(NM(5), SITE(174138)); ({ const Value t263093[] = {TX(18)}; invoke(t263092, NM(39), SITE(174139), t263093, uint32_t(1)); }); });
(void)({ const double t263094 = Jmax(1.0, Jround(num(w_104128))); set(c2_104130, NM(27), Value(t263094), SITE(174140)); t263094; });
(void)({ const double t263095 = Jmax(1.0, Jround(num(h4_104129))); set(c2_104130, NM(40), Value(t263095), SITE(174141)); t263095; });
return c2_104130;
}
// at14 167143
Value f19970(Value c2_104814, Value f3_104815, double g_104806, double w_104804, double h4_104805) { Globals& G = *now_; 
return ({ const Value t264865 = ({ const Value t264862[] = {({ const Value t264863 = c2_104814; ({ const Value t264864[] = {TX(19)}; invoke(t264863, NM(41), SITE(175501), t264864, uint32_t(1)); }); }), Value(g_104806)}; construct(G.Pen7_5384, t264862, uint32_t(2)); }); ({ const Value t264866[] = {Value((w_104804 / 2.0)), Value((h4_104805 - (G.DOWN3_5393 * g_104806))), f3_104815}; invoke(t264865, NM(53), SITE(175502), t264866, uint32_t(3)); }); });
}
// function 167315
Value w19992(const Call& c) { Globals& G = *now_; (void)c;     Value p3_104953 = c[0]; 
(void)({ const Value t265132 = p3_104953; ({ const Value t265133[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17246), G.INK19_5386, Value(0.001), Value(0.0014)}; invoke(t265132, NM(126), SITE(175689), t265133, uint32_t(8)); }); });
(void)({ const Value t265134 = p3_104953; ({ const Value t265135[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17095), G.INK19_5386, Value(0.0012)}; invoke(t265134, NM(221), SITE(175690), t265135, uint32_t(4)); }); });
(void)({ const Value t265136 = p3_104953; ({ const Value t265137[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17247), Value(0.0)}; invoke(t265136, NM(221), SITE(175691), t265137, uint32_t(3)); }); });
return undefined;
}
// oil 168119
Value w20115(const Call& c) { (void)c;     Value q2_105369 = c[0]; 
return made(SHAPE(2726), {Value(10.2), Value(8.6), listed({TX(3328), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4370), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(984), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4513), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4392), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w20116, "live", 2, {q2_105369}, 2))});
}
// function 168256
Value w20138(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105431 = c[0]; 
return ({ const Value t266321[] = {p3_105431, Value(3.0)}; call(G.lying_1502, undefined, t266321, uint32_t(2)); });
}
// function 168556
Value w20187(const Call& c) { (void)c;     Value p3_105561 = c[0]; 
return f5558(p3_105561, undefined);
}
// back 168614
Value w20198(const Call& c) { Globals& G = *now_; (void)c;     Value p_105576 = c[0]; 
(void)({ const Value t266796[] = {p_105576, Value(1.5), Value(0.42)}; call(G.board8_5440, undefined, t266796, uint32_t(3)); });
(void)({ const Value t266797 = p_105576; ({ const Value t266798[] = {Value(0.115), Value(0.3), Value(function(w20199, "", 1, {}, 2))}; invoke(t266797, NM(431), SITE(176330), t266798, uint32_t(3)); }); });
return undefined;
}
// function 169266
Value w20275(const Call& c) { (void)c;     Value p_105894 = c[0]; 
return ({ const Value t267433 = p_105894; ({ const Value t267434[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t267433, NM(314), SITE(176700), t267434, uint32_t(5)); }); });
}
// live 169715
Value w20357(const Call& c) { (void)c;     Value p_106081 = c[0]; Value t_106082 = c[1]; Value q2_106083 = c[2]; 
(void)({ const Value t268064 = q2_106083; ({ const Value t268065[] = {p_106081, t_106082, TX(2769), Value(1.75), made(SHAPE(551), {TX(60)})}; invoke(t268064, NM(1971), SITE(177004), t268065, uint32_t(5)); }); });
(void)({ const Value t268066 = q2_106083; ({ const Value t268067[] = {p_106081, t_106082, TX(2879), Value(3.35), made(SHAPE(1284), {Value((-1.0)), TX(941)})}; invoke(t268066, NM(1971), SITE(177005), t268067, uint32_t(5)); }); });
return undefined;
}
// back 169907
Value w20392(const Call& c) { Globals& G = *now_; (void)c;     Value p_106158 = c[0]; Value w_106159 = c[1]; Value h4_106160 = c[2]; 
(void)({ const Value t268315[] = {p_106158, w_106159, h4_106160, made(SHAPE(2797), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5500, undefined, t268315, uint32_t(4)); });
(void)({ const Value t268316[] = {p_106158, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5479, undefined, t268316, uint32_t(5)); });
(void)({ const Value t268317 = p_106158; ({ const Value t268318[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17557)}; invoke(t268317, NM(126), SITE(177106), t268318, uint32_t(5)); }); });
(void)({ const Value t268319 = p_106158; ({ const Value t268320[] = {TX(4147), Value(4.92), Value(1.36), Value(0.13), TX(3816)}; invoke(t268319, NM(122), SITE(177107), t268320, uint32_t(5)); }); });
(void)({ const Value t268321 = p_106158; ({ const Value t268322[] = {TX(17755), Value(4.92), Value(1.19), Value(0.085), TX(17167)}; invoke(t268321, NM(122), SITE(177108), t268322, uint32_t(5)); }); });
(void)({ const Value t268323[] = {p_106158, w_106159, TX(17756), Value(0.3)}; call(G.tarmac2_5429, undefined, t268323, uint32_t(4)); });
return undefined;
}
// over 170075
Value w20418(const Call& c) { (void)c;     Value p_106230 = c[0]; 
return ({ const Value t268550 = p_106230; ({ const Value t268551[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t268550, NM(314), SITE(177200), t268551, uint32_t(5)); }); });
}
// function 170457
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value p_106424 = c[0]; Value w_106425 = c[1]; Value h4_106426 = c[2]; 
(void)({ const Value t269019[] = {p_106424, w_106425, h4_106426, made(SHAPE(2827), {Value(0.5), Value(0.17), listed({TX(17861), TX(17862)}), listed({TX(17863), TX(17864)}), TX(17865), TX(17866), TX(17867)})}; call(G.FAR13_5514, undefined, t269019, uint32_t(4)); });
{ double i_106427 = 0.0;
for (; (i_106427 < 5.0); (i_106427 = (i_106427 + 1.0))) {
(void)({ const Value t269021 = p_106424; ({ const Value t269022[] = {Value((0.1 + (0.17 * i_106427))), Value(((num(h4_106426) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(17868), Value(0.0)}; invoke(t269021, NM(126), SITE(177425), t269022, uint32_t(6)); }); });
} }
return undefined;
}
// bikedown 170685
Value w20530(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106579 = c[0]; 
return ({ const Value t269442[] = {Value(1.9), Value(0.1), Value(function(w20531, "", 4, {}, 2)), made(SHAPE(2830), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3930), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4401), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4401), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4401), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4401), Value((-21.0)), Value(0.5)})}), Value(function(w20533, "live", 3, {}, 2)), Value(function(w20535, "over", 2, {}, 2))})}; call(G.FLAT2_5506, undefined, t269442, uint32_t(4)); });
}
// function 171586
Value w20702(const Call& c) { (void)c;     Value c2_107061 = c[0]; 
return glue({TX(13823), ({ const Value t270790 = c2_107061; ({ const Value t270791[] = {Value(0.0)}; invoke(t270790, NM(150), SITE(178597), t270791, uint32_t(1)); }); }), TX(1387)});
}
// function 171646
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value l_107070 = c[0]; 
return ({ const Value t270861 = l_107070; !truthy(t270861) ? t270861 : ({ const Value t270860[] = {l_107070}; call(G.useHorns2_4725, undefined, t270860, uint32_t(1)); }); });
}
// function 172115
Value w20799(const Call& c) { (void)c;   const Value car3_107239 = c.fn->held_()[0];  Value c2_107249 = c[0]; 
return Value(!equal(c2_107249, car3_107239));
}
// function 172251
Value w20869(const Call& c) { Globals& G = *now_; (void)c;     Value x_107407 = c[0]; 
return glue({TX(2700), ({ const Value t272144[] = {x_107407}; call(G.h3_5539, undefined, t272144, uint32_t(1)); }), TX(2642)});
}
// table 172253
Value w20872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107410 = c[0]; 
return made(SHAPE(2883), {TX(3644), listed({TX(2885)}), glue({TX(18204), ({ const Value t272155[] = {get(v_107410, NM(37), SITE(180063))}; call(G.h3_5539, undefined, t272155, uint32_t(1)); }), TX(2642), ({ const Value t272158 = ({ const Value t272156 = get(v_107410, NM(1544), SITE(180064)); ({ const Value t272157[] = {Value(function(w20873, "", 1, {}, 2))}; invoke(t272156, NM(16), SITE(180065), t272157, uint32_t(1)); }); }); ({ const Value t272159[] = {TX(2)}; invoke(t272158, NM(17), SITE(180066), t272159, uint32_t(1)); }); }), ({ const Value t272162 = ({ const Value t272160 = get(v_107410, NM(1950), SITE(180067)); ({ const Value t272161[] = {Value(function(w20875, "", 1, {self}, 2))}; invoke(t272160, NM(16), SITE(180068), t272161, uint32_t(1)); }); }); ({ const Value t272163[] = {TX(2)}; invoke(t272162, NM(17), SITE(180069), t272163, uint32_t(1)); }); })})});
}
// foot7 173395
Value w20998(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273176 = G.S36_5579; ({ const double t273175 = ({ double t273172 = G.byUp_5657; double t273173 = G.byDown_5658; Value t273174 = G.byPad_5659; Jmax(Jmax(Jmax(t273172, t273173), num(t273174)), G.byKey_5660); }); set(t273176, NM(1913), Value(t273175), SITE(181036)); t273175; }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173539
Value w21015(const Call& c) { (void)c;     Value r_107639 = c[0]; 
return ({ const Value t273245 = r_107639; invoke(t273245, NM(1214), SITE(181120), nullptr, uint32_t(0)); });
}
// horn2 173543
Value w21018(const Call& c) { Globals& G = *now_; (void)c;     Value v_107641 = c[0]; 
if (equal(v_107641, G.honking_5691)) {
return undefined;
}
Value none2_107642 = ({ const Value t273253 = v_107641; !truthy(t273253) ? t273253 : ({ Value t273249; t273249 = ({ const Value t273251 = ({ const Value t273250 = G.hornBook_5693; if (t273250.none()) goto L273248; get(t273250, NM(1389), SITE(181123)); }); if (t273251.none()) goto L273248; element(t273251, ({ const Value t273252[] = {get(G.S36_5579, NM(110), SITE(181124))}; call(G.bodyOf_87, undefined, t273252, uint32_t(1)); })); }); L273248: t273249; }); });
if (truthy(({ Value t273255; t273255 = ({ const Value t273256 = none2_107642; if (t273256.none()) goto L273254; get(t273256, NM(37), SITE(181125)); }); L273254: t273255; }))) {
(void)({ const Value t273257[] = {get(none2_107642, NM(37), SITE(181126)), TX(2), Value(2200.0)}; call(G.say3_6970, undefined, t273257, uint32_t(3)); });
}
(void)(G.honking_5691 = v_107641);
(void)({ const Value t273258 = G.host3_5560; ({ const Value t273259[] = {TX(2725), made(SHAPE(1048), {Value(75.0), Value(num(v_107641))})}; invoke(t273258, NM(2313), SITE(181127), t273259, uint32_t(2)); }); });
(void)({ Value t273261; t273261 = ({ const Value t273262 = G.tour_5823; if (t273262.none()) goto L273260; const Value t273263 = get(t273262, NM(784), SITE(181128)); if (t273263.none()) goto L273260; ({ const Value t273264[] = {v_107641}; call(t273263, t273262, t273264, uint32_t(1)); }); }); L273260: t273261; });
return undefined;
}
// driver 174106
Value w21129(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18557), ({ const Value t273704 = ({ const Value t273702 = ({ const Value t273701 = G.drivers_4338; invoke(t273701, NM(74), SITE(181563), nullptr, uint32_t(0)); }); ({ const Value t273703[] = {Value(function(w21130, "", 1, {}, 2))}; invoke(t273702, NM(16), SITE(181564), t273703, uint32_t(1)); }); }); ({ const Value t273705[] = {TX(2)}; invoke(t273704, NM(17), SITE(181565), t273705, uint32_t(1)); }); }), TX(18558), (truthy(({ const Value t273708 = regex(TX(18561), ""); ({ const Value t273709[] = {get(get(G.drivers_4338, NM(937), SITE(181570)), NM(64), SITE(181571))}; invoke(t273708, NM(210), SITE(181572), t273709, uint32_t(1)); }); })) ? glue({TX(18559), ({ const Value t273706[] = {get(get(G.drivers_4338, NM(937), SITE(181566)), NM(64), SITE(181567))}; call(G.esc2_5789, undefined, t273706, uint32_t(1)); }), TX(18087)}) : glue({TX(18560), ({ const Value t273707[] = {get(get(G.drivers_4338, NM(937), SITE(181568)), NM(64), SITE(181569))}; call(G.esc2_5789, undefined, t273707, uint32_t(1)); }), TX(18087)})), TX(18562), (less(lengthOf(({ const Value t273710 = G.drivers_4338; invoke(t273710, NM(74), SITE(181573), nullptr, uint32_t(0)); }), SITE(181574)), Value(1.0), 1) ? glue({TX(18563), (truthy(G.sureD_5818) ? TX(18564) : TX(18565)), TX(4834)}) : TX(2)), TX(18566)});
}
// function 174115
Value w21136(const Call& c) { (void)c;   const Value k_107742 = c.fn->held_()[0];  Value r_107746 = c[0]; 
return Value(equal(element(r_107746, 0.0), k_107742));
}
// way2 174163
Value w21165(const Call& c) { Globals& G = *now_; (void)c;     Value w_107788 = c[0]; 
return glue({TX(18777), w_107788, TX(18778), element(G.TURN_5803, w_107788), TX(18779)});
}
// function 174505
Value w21228(const Call& c) { (void)c;      
return f6059(TX(4407), undefined);
}
// hum 174717
Value w21270(const Call& c) { Globals& G = *now_; (void)c;     Value k_107893 = c[0]; Value dB_107894 = c[1]; 
return ({ const Value t274496 = G.station4_5563; ({ const Value t274497[] = {k_107893, dB_107894}; invoke(t274496, NM(3998), SITE(182293), t274497, uint32_t(2)); }); });
}
// press 174909
Value w21338(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107927 = call(G.here2_5840, undefined, nullptr, uint32_t(0));
if (!truthy(c2_107927)) {
return ({ const Value t274699[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274699, uint32_t(1)); });
}
(void)({ const Value t274700[] = {Value(function(w21339, "", 0, {c2_107927}, 2))}; call(G.keep3_5842, undefined, t274700, uint32_t(1)); });
return undefined;
}
// function 175818
Value w21383(const Call& c) { (void)c;     Value r_108001 = c[0]; 
return ({ const Value t274952[] = {r_108001, Value(0.0)}; call(global(NM(1028), SITE(182744)), undefined, t274952, uint32_t(2)); });
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f27, "tunnelwall.js:21 put6"},
{(const void*)f51, "townfolk.js:65 limb6"},
{(const void*)f52, "townfolk.js:65 disc"},
{(const void*)w140, "germanykit.js:18 dimBox"},
{(const void*)f237, "alpsview.js:26 church"},
{(const void*)f238, "alpsview.js:27 r"},
{(const void*)f291, "germanyland.js:136 shopfront"},
{(const void*)w426, "road.js:192 function"},
{(const void*)f430, "road.js:195 windAt"}, {(const void*)w430, "road.js:195 windAt"},
{(const void*)w625, "figure.js:213 fiddle"},
{(const void*)f663, "fauna.js:159 at14"},
{(const void*)w711, "wildkin.js:20 veil"},
{(const void*)f773, "stationroom.js:78 quad2"},
{(const void*)w854, "restplace.js:38 function"},
{(const void*)w893, "restplace.js:86 function"},
{(const void*)g915, "stationlocal.js:60 function"}, {(const void*)w915, "stationlocal.js:60 function"},
{(const void*)w917, "stationlocal.js:60 function"},
{(const void*)w1053, "stationlocal.js:140 n"},
{(const void*)w1075, "stationlocal.js:159 function"},
{(const void*)g1096, "stationwild.js:11 cuff"}, {(const void*)w1096, "stationwild.js:11 cuff"},
{(const void*)w1134, "stationwild.js:28 function"},
{(const void*)w1194, "stationwild.js:55 function"},
{(const void*)g1253, "stationrest.js:47 function"}, {(const void*)w1253, "stationrest.js:47 function"},
{(const void*)g1352, "stationmoonrest.js:36 function"}, {(const void*)w1352, "stationmoonrest.js:36 function"},
{(const void*)g1363, "stationmoonrest.js:41 function"}, {(const void*)w1363, "stationmoonrest.js:41 function"},
{(const void*)w1525, "carlines.js:81 function"},
{(const void*)w1616, "carart.js:1297 function"},
{(const void*)w1617, "carart.js:1297 function"},
{(const void*)w1650, "carart.js:1375 function"},
{(const void*)w1956, "light.js:140 function"},
{(const void*)f1997, "roadview.js:329 H6"},
{(const void*)w2038, "roadview.js:410 function"},
{(const void*)f2226, "roadview.js:170 unlit2"},
{(const void*)f2320, "roadview.js:689 X"},
{(const void*)f2387, "alpsland.js:78 r"}, {(const void*)w2387, "alpsland.js:78 r"},
{(const void*)f2430, "nevadaview.js:130 flush2"},
{(const void*)w2469, "nevadaland.js:55 function"},
{(const void*)w2554, "nevadasights.js:168 function"},
{(const void*)w2670, "stalls.js:36 tarp"},
{(const void*)f2807, "asiaplaces.js:89 sells"},
{(const void*)f2858, "africaplaces.js:84 medinahouse"}, {(const void*)w2858, "africaplaces.js:84 medinahouse"},
{(const void*)w2893, "floridaview.js:81 function"},
{(const void*)f2902, "floridaview.js:98 domes"},
{(const void*)f2946, "floridaplaces.js:54 blackwater"},
{(const void*)f3026, "moontown.js:138 id"},
{(const void*)f3035, "moontown.js:146 lanterns"},
{(const void*)w3160, "mooncity.js:172 function"},
{(const void*)f3195, "mooncity.js:203 pave"},
{(const void*)f3210, "mooncity.js:229 pond"},
{(const void*)f3285, "moonlockview.js:95 G16"},
{(const void*)f3289, "moonlockview.js:105 edgeOf2"},
{(const void*)f3323, "dreamview.js:21 pet"},
{(const void*)f3334, "dreamview.js:42 r"},
{(const void*)w3376, "japankit.js:124 function"},
{(const void*)f3399, "japankit.js:170 wood4"},
{(const void*)w3405, "japankit.js:170 function"},
{(const void*)f3528, "japantokyo.js:225 wetlight"},
{(const void*)w3545, "japantowns.js:17 function"},
{(const void*)f3557, "japantowns.js:31 posthouse"},
{(const void*)f3590, "japansights.js:64 school2"}, {(const void*)w3590, "japansights.js:64 school2"},
{(const void*)f3646, "stamps.js:64 walls"},
{(const void*)f3697, "gallery.js:15 lo"}, {(const void*)w3697, "gallery.js:15 lo"},
{(const void*)f3776, "bridges.js:19 rail3"},
{(const void*)w3778, "bridges.js:30 function"},
{(const void*)f3796, "bridges.js:47 q2"},
{(const void*)f3808, "fans.js:33 arm3"},
{(const void*)f3900, "stop.js:32 place4"},
{(const void*)w3943, "form3.js:69 function"},
{(const void*)w3967, "form3.js:139 function"},
{(const void*)f4014, "form3.js:127 wall22"},
{(const void*)w4061, "form3.js:196 function"},
{(const void*)w4195, "meet.js:56 function"},
{(const void*)f4212, "meet.js:103 paint4"},
{(const void*)f4245, "lines.js:26 s2"},
{(const void*)f4260, "tokyo.js:35 quad2"},
{(const void*)w4317, "skin.js:13 rear"},
{(const void*)f4375, "solid.js:18 deep4"},
{(const void*)w4560, "traffic.js:28 function"},
{(const void*)w4591, "traffic.js:350 function"},
{(const void*)f4698, "fork.js:14 on13"},
{(const void*)f4767, "ground.js:34 t"},
{(const void*)f4846, "builder.js:122 under12"},
{(const void*)w4966, "story.js:588 standing"},
{(const void*)f5131, "career.js:806 verdict"},
{(const void*)w5200, "career.js:929 function"},
{(const void*)w5265, "shoprudy.js:36 function"},
{(const void*)w5400, "shopollie.js:91 function"},
{(const void*)w5518, "shophome.js:64 function"},
{(const void*)w5540, "shophome.js:109 function"},
{(const void*)w5586, "shopshed.js:138 function"},
{(const void*)f5598, "shopshed.js:162 pushed"},
{(const void*)w5613, "shopshed.js:184 at"},
{(const void*)f5996, "storyart.js:152 CRASH"},
{(const void*)w6079, "main.js:518 function"},
{(const void*)w6099, "shim.js:2 contains"},
{(const void*)f6204, "draw.js:187 wide4"},
{(const void*)w6281, "dials2.js:57 live"},
{(const void*)w6352, "dials2.js:254 function"},
{(const void*)w6359, "dials2.js:269 back"},
{(const void*)w6404, "dials2.js:376 function"},
{(const void*)w6465, "dials.js:58 function"},
{(const void*)w6512, "dials.js:135 crystal"},
{(const void*)w6513, "dials.js:136 text"},
{(const void*)w6695, "dials.js:446 function"},
{(const void*)w6758, "clocks.js:8 blend"},
{(const void*)w6760, "clocks.js:16 v"},
{(const void*)w6812, "clocks.js:206 function"},
{(const void*)w6897, "report.js:17 function"},
{(const void*)w6903, "report.js:20 function"},
{(const void*)w7041, "trains.js:7 n"},
{(const void*)f7249, "germanydom.js:44 q2"}, {(const void*)w7249, "germanydom.js:44 q2"},
{(const void*)w7263, "germanydom.js:61 domview"},
{(const void*)f7269, "germanydom.js:67 zu"},
{(const void*)f7290, "alpsview.js:33 X"},
{(const void*)w7579, "germanyregions.js:33 species"},
{(const void*)w7681, "road.js:7 dice2"},
{(const void*)w7696, "roadfine.js:4 of"},
{(const void*)w7740, "roadhorn.js:17 wait"},
{(const void*)w8081, "figure.js:57 twist"},
{(const void*)w8084, "figure.js:60 sitguitar"},
{(const void*)w8165, "fauna.js:10 function"},
{(const void*)w8209, "wildkin.js:139 hare"},
{(const void*)f8328, "stationroom.js:46 most"},
{(const void*)g8488, "stationplays.js:76 function"}, {(const void*)w8488, "stationplays.js:76 function"},
{(const void*)g8553, "stationplays.js:115 function"}, {(const void*)w8553, "stationplays.js:115 function"},
{(const void*)g8567, "stationplays.js:123 function"}, {(const void*)w8567, "stationplays.js:123 function"},
{(const void*)w8641, "stationlife.js:109 loop"},
{(const void*)w8670, "stationlife.js:150 function"},
{(const void*)w8672, "stationlife.js:152 clear"},
{(const void*)w8835, "roadsky.js:77 jet"},
{(const void*)w8937, "carpipes.js:18 function"},
{(const void*)w9043, "shopthings.js:1 clamp"},
{(const void*)w9108, "roadage.js:57 look"},
{(const void*)w9198, "cloudpaint.js:19 wo"},
{(const void*)w9210, "cloudpaint.js:92 cb"},
{(const void*)w9313, "weather.js:121 low9"},
{(const void*)w9551, "shopthings.js:114 function"},
{(const void*)w9595, "shopwrecks.js:8 function"},
{(const void*)w9596, "shopwrecks.js:9 spud"},
{(const void*)w9597, "shopwrecks.js:10 leaf"},
{(const void*)w9644, "outside.js:11 pipesOf2"},
{(const void*)w9672, "roadpaint.js:8 path2"},
{(const void*)f9770, "roadview.js:115 arm3"},
{(const void*)w9878, "alpsvillage.js:16 over5"},
{(const void*)w9918, "alpsvillage.js:83 snow"},
{(const void*)w9981, "alpsregions.js:7 function"},
{(const void*)w10202, "nevadaview.js:272 vultures"},
{(const void*)w10234, "nevadaview.js:336 cutColor"},
{(const void*)w10326, "nevadaregions.js:7 regions5"},
{(const void*)w10428, "nevadasights.js:66 volcano"},
{(const void*)w10566, "nevadalittles.js:64 canyonwalk"},
{(const void*)w10614, "nevadalittles.js:126 bearbin"},
{(const void*)w10678, "nevadacity.js:11 function"},
{(const void*)w10742, "nevada.js:27 species"},
{(const void*)w10908, "africalittles.js:76 footballkids"},
{(const void*)w10920, "africalittles.js:85 nightgrill"},
{(const void*)w11048, "stalls.js:22 onPavement"},
{(const void*)w11061, "stalls.js:42 K_"},
{(const void*)w11207, "asiaview.js:230 function"},
{(const void*)w11276, "asiaview.js:352 fallen"},
{(const void*)w11403, "asiaplaces.js:241 latex"},
{(const void*)w11444, "africaplaces.js:122 tasting"},
{(const void*)w11486, "africaplaces.js:168 desertwell"},
{(const void*)w11518, "africaplaces.js:209 runners"},
{(const void*)w11566, "africa.js:32 function"},
{(const void*)w11696, "asia.js:22 delta"},
{(const void*)w11722, "asia.js:143 function"},
{(const void*)w11737, "floridaview.js:17 swim"},
{(const void*)w11740, "floridaview.js:21 sabal"},
{(const void*)w11787, "floridaview.js:157 launch"},
{(const void*)w11925, "floridaplaces.js:9 doyOf2"},
{(const void*)w11972, "floridaplaces.js:161 function"},
{(const void*)f11979, "floridaplaces.js:167 f3"},
{(const void*)w11990, "floridaplaces.js:181 function"},
{(const void*)f12051, "floridaplaces.js:238 ring6"},
{(const void*)w12077, "floridaplaces.js:268 paddleboards"},
{(const void*)w12245, "moonstamp.js:5 mixc3"},
{(const void*)w12256, "moonstamp.js:21 round"},
{(const void*)w12327, "moontown.js:50 bed"},
{(const void*)w12349, "moontown.js:72 lamp5"},
{(const void*)w12357, "moontown.js:82 tea"},
{(const void*)w12421, "mooncity.js:76 balconies"},
{(const void*)w12484, "moonlockview.js:17 pipe"},
{(const void*)w12546, "moonsights.js:52 cablelayer"},
{(const void*)w12699, "japankit.js:19 crop2"},
{(const void*)w12709, "japankit.js:47 function"},
{(const void*)w12769, "japantokyo.js:10 lookAt2"},
{(const void*)w12890, "japanplaces.js:60 rockpair"},
{(const void*)w13044, "japanlittles.js:132 monkeys"},
{(const void*)w13068, "japancars.js:5 P29"},
{(const void*)w13091, "japan.js:4 day16"},
{(const void*)w13146, "track.js:28 inside"},
{(const void*)w13150, "track.js:34 near"},
{(const void*)w13185, "stamps.js:41 sheetOf"},
{(const void*)w13204, "coarse.js:10 cross2"},
{(const void*)w13507, "close.js:38 function"},
{(const void*)w13547, "moon.js:52 bore2"},
{(const void*)w13693, "moon.js:158 function"},
{(const void*)f13754, "moon.js:207 X"},
{(const void*)w13858, "lineup.js:5 ease6"},
{(const void*)w13871, "loose.js:5 rnd2"},
{(const void*)w13962, "scene.js:59 function"},
{(const void*)w13979, "scene.js:94 function"},
{(const void*)w14130, "scene.js:215 function"},
{(const void*)w14172, "scene.js:262 function"},
{(const void*)w14218, "scene.js:337 function"},
{(const void*)f14309, "traffic.js:8 cut3"},
{(const void*)w14403, "traffic.js:223 nose"},
{(const void*)w14482, "traffic.js:345 trailer"},
{(const void*)w14536, "traffic.js:443 ustape"},
{(const void*)w14560, "traffic.js:482 drawbar"},
{(const void*)w14667, "traffic.js:657 lid"},
{(const void*)w14670, "traffic.js:658 nose"},
{(const void*)w14697, "eight.js:12 s"},
{(const void*)w14699, "eight.js:13 m"},
{(const void*)w14712, "eight.js:80 dash"},
{(const void*)w14749, "eight.js:507 draw"},
{(const void*)w14751, "eight.js:517 rear"},
{(const void*)f14860, "young.js:591 w"},
{(const void*)w14929, "street.js:325 rear"},
{(const void*)w15279, "out.js:29 function"},
{(const void*)w15337, "mirror.js:5 hear"},
{(const void*)w15347, "mirror.js:17 at"},
{(const void*)w15388, "herd.js:19 function"},
{(const void*)w15420, "moonview.js:51 function"},
{(const void*)f15425, "moonview.js:60 one8"},
{(const void*)w15428, "moonview.js:66 sheet"},
{(const void*)w15429, "moonview.js:70 at"},
{(const void*)w15467, "gl.js:51 VS"},
{(const void*)w15501, "others.js:51 function"},
{(const void*)w15510, "fall.js:5 function"},
{(const void*)w15532, "rear.js:15 function"},
{(const void*)w15542, "hall.js:7 after"},
{(const void*)w15706, "young.js:39 door"},
{(const void*)w15732, "eight.js:48 door"},
{(const void*)w15768, "cars3.js:44 door"},
{(const void*)w15769, "cars2.js:2 speaker4"},
{(const void*)w15861, "heat.js:4 noise2"},
{(const void*)w15862, "heat.js:5 SOFT5"},
{(const void*)w15922, "scene.js:161 script"},
{(const void*)w15926, "scene.js:180 hold"},
{(const void*)w16046, "scene.js:628 function"},
{(const void*)w16109, "ride.js:6 scaleOf"},
{(const void*)w16199, "order.js:4 function"},
{(const void*)w16234, "names.js:4 clean2"},
{(const void*)w16277, "garage.js:72 function"},
{(const void*)w16322, "crowd.js:100 greet"},
{(const void*)w16328, "crowd.js:137 doused"},
{(const void*)w16461, "surroundlife.js:58 function"},
{(const void*)w16472, "surroundlife.js:70 function"},
{(const void*)w16550, "surroundlife.js:153 function"},
{(const void*)w16608, "surroundlife.js:206 warm14"},
{(const void*)w16640, "surround.js:37 function"},
{(const void*)w16641, "surround.js:38 function"},
{(const void*)w16654, "surround.js:51 function"},
{(const void*)w16749, "surround.js:151 function"},
{(const void*)w16766, "surround.js:163 function"},
{(const void*)w16799, "surround.js:198 step"},
{(const void*)w16843, "surround.js:262 function"},
{(const void*)w16852, "surround.js:286 function"},
{(const void*)w16881, "station.js:67 takes"},
{(const void*)w16888, "station.js:81 life"},
{(const void*)w16933, "station.js:155 function"},
{(const void*)w16956, "station.js:207 function"},
{(const void*)w16992, "radio.js:40 step"},
{(const void*)g17025, "announcer.js:54 load"}, {(const void*)w17025, "announcer.js:54 load"},
{(const void*)w17029, "announcer.js:57 function"},
{(const void*)w17057, "announcer.js:79 function"},
{(const void*)w17131, "stage.js:60 function"},
{(const void*)w17171, "stage.js:146 function"},
{(const void*)w17224, "venue.js:73 back"},
{(const void*)w17361, "tour.js:29 fresh"},
{(const void*)w17369, "tour.js:46 news"},
{(const void*)w17384, "tour.js:64 function"},
{(const void*)w17393, "tour.js:79 walk"},
{(const void*)w17408, "tour.js:118 guide"},
{(const void*)w17463, "tilt.js:10 function"},
{(const void*)w17470, "hello.js:3 mix16"},
{(const void*)w17546, "story.js:30 lines"},
{(const void*)w17674, "story.js:270 act"},
{(const void*)w17800, "story.js:488 function"},
{(const void*)w18000, "career.js:464 function"},
{(const void*)w18011, "career.js:486 text"},
{(const void*)w18024, "career.js:490 title"},
{(const void*)w18095, "career.js:553 testdrive"},
{(const void*)w18131, "career.js:578 gear"},
{(const void*)w18295, "career.js:996 line"},
{(const void*)w18474, "careerrun.js:114 function"},
{(const void*)w18479, "shoprudy.js:1 LIVE"},
{(const void*)w18488, "shopyard.js:4 css9"},
{(const void*)w18598, "shopway.js:18 cue"},
{(const void*)w18770, "shopollie.js:180 function"},
{(const void*)w18807, "shopollie.js:192 function"},
{(const void*)w18820, "shophome.js:1 answer"},
{(const void*)w18896, "shophome.js:8 function"},
{(const void*)f18928, "shophome.js:77 dim12"},
{(const void*)w18931, "shophome.js:77 function"},
{(const void*)w19211, "shoplife.js:22 function"},
{(const void*)w19213, "shoplife.js:23 function"},
{(const void*)w19236, "shoplife.js:28 function"},
{(const void*)w19355, "shopvoice.js:81 quiet3"},
{(const void*)w19449, "shop.js:61 next"},
{(const void*)w19455, "shop.js:64 function"},
{(const void*)w19491, "shop.js:106 function"},
{(const void*)f19624, "shopbig.js:57 f3"},
{(const void*)w19667, "shopfilm.js:55 walkRound"},
{(const void*)w19678, "firstplaces.js:12 function"},
{(const void*)w19813, "firstevening.js:93 canvas"},
{(const void*)f19970, "lastweek.js:51 at14"},
{(const void*)w19992, "lastweek.js:87 function"},
{(const void*)w20115, "weekcard.js:134 oil"},
{(const void*)w20138, "weekcard.js:147 function"},
{(const void*)w20187, "weekcard.js:182 function"},
{(const void*)w20198, "weekcard.js:189 back"},
{(const void*)w20275, "storyart.js:58 function"},
{(const void*)w20357, "storyart.js:109 live"},
{(const void*)w20392, "storyart.js:125 back"},
{(const void*)w20418, "storyart.js:136 over"},
{(const void*)w20484, "storyart.js:179 function"},
{(const void*)w20530, "storyart.js:195 bikedown"},
{(const void*)w20702, "careerview.js:14 function"},
{(const void*)w20709, "careerview.js:69 function"},
{(const void*)w20799, "careerview.js:180 function"},
{(const void*)w20869, "careerview.js:251 function"},
{(const void*)w20872, "careerview.js:252 table"},
{(const void*)w20998, "main.js:252 foot7"},
{(const void*)w21015, "main.js:268 function"},
{(const void*)w21018, "main.js:268 horn2"},
{(const void*)w21129, "main.js:360 driver"},
{(const void*)w21136, "main.js:365 function"},
{(const void*)w21165, "main.js:387 way2"},
{(const void*)w21228, "main.js:444 function"},
{(const void*)w21270, "main.js:478 hum"},
{(const void*)w21338, "main.js:504 press"},
{(const void*)w21383, "dyno.worker.js:8 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
