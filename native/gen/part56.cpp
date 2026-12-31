#include "game.hpp"
// put7 10830
Value f157(Value l_8552, Value q2_8553, double al_8554, Value c2_8348, Value X_8359, Value a2_8532, double T6_8540, Value Y_8360, Value b_8533, Value css12_8349, Value x_8355, Box* ox_8365, double m3_8353, Value dir_8354, double y_8356) { 
if ((!truthy(({ Value t1591; t1591 = ({ const Value t1592 = l_8552; if (t1592.none()) goto L1590; lengthOf(t1592, SITE(1021)); }); L1590: t1591; })) || (al_8554 < 0.03))) {
return undefined;
}
(void)({ const Value t1593 = c2_8348; invoke(t1593, NM(174), SITE(1022), nullptr, uint32_t(0)); });
for (Walk t1594(l_8552); t1594.next();) { Value p_8555 = t1594.now();
{ double e_8556 = 0.0;
for (; ({ double t1596 = e_8556; less(Value(t1596), lengthOf(p_8555, SITE(1023)), 0); }); (e_8556 = (e_8556 + 1.0))) {
(void)({ const Value t1597 = c2_8348; const Value t1598 = element(t1597, (truthy(e_8556) ? TX(106) : TX(107))); ({ const Value t1599[] = {({ Value t1600 = f129(a2_8532, x_8355, ox_8365, m3_8353, dir_8354); add(t1600, Value((num(element(element(p_8555, e_8556), 0.0)) * T6_8540))); }), Value(({ double t1601 = f130(b_8533, y_8356, m3_8353); (t1601 - (num(element(element(p_8555, e_8556), 1.0)) * T6_8540)); }))}; call(t1598, t1597, t1599, uint32_t(2)); }); });
} }
}
(void)({ const Value t1603 = ({ const Value t1602[] = {q2_8553, Value(al_8554)}; call(css12_8349, undefined, t1602, uint32_t(2)); }); set(c2_8348, NM(25), t1603, SITE(1024)); t1603; });
(void)({ const Value t1604 = c2_8348; invoke(t1604, NM(176), SITE(1025), nullptr, uint32_t(0)); });
return undefined;
}
// church 14153
Value f245(Value K_9363, Value x_9364, Value y_9365, Value m3_9366, Value o_9367) { Globals& G = *now_; 
const Value t3275 = K_9363; needObject(t3275); Value c2_9368 = get(t3275, NM(154), SITE(2116)); Value css12_9369 = get(t3275, NM(248), SITE(2117)); Value mixc17_9370 = get(t3275, NM(249), SITE(2118)); Value L3_9371 = get(t3275, NM(186), SITE(2119)); Value mat5_9373 = ({ const Value t3277 = get(o_9367, NM(255), SITE(2120)); truthy(t3277) ? t3277 : ({ const Value t3276[] = {K_9363}; call(G.near2_644, undefined, t3276, uint32_t(1)); }); }); Value fl_9374 = ({ const Value t3278 = L3_9371; ({ const Value t3279[] = {f246(12.0, o_9367)}; invoke(t3278, NM(279), SITE(2121), t3279, uint32_t(1)); }); }); Value wall5_9375 = ({ const Value t3280[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_9373, undefined, t3280, uint32_t(1)); }); double top3_9376 = (15.0 + (5.0 * num(f246(1.0, o_9367)))); double w_9377 = 4.4; Value onion2_9378 = ({ const Value t3281 = get(o_9367, NM(379), SITE(2122)); !t3281.none() ? t3281 : Value(less(f246(2.0, o_9367), Value(0.5), 0)); }); Value cap4_9379 = ({ const Value t3282[] = {(truthy(onion2_9378) ? (less(f246(3.0, o_9367), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_9373, undefined, t3282, uint32_t(1)); }); Value ink_9382 = ({ const Value t3283 = get(o_9367, NM(254), SITE(2123)); truthy(t3283) ? t3283 : get(K_9363, NM(254), SITE(2124)); }); bool snow2_9383 = less(get(K_9363, NM(347), SITE(2125)), Value(0.3), 1);
(void)({ const Value t3284 = ink_9382; set(c2_9368, NM(173), t3284, SITE(2126)); t3284; });
(void)({ const double t3285 = (less(m3_9366, Value(2.5), 1) ? 1.0 : 0.7); set(c2_9368, NM(177), Value(t3285), SITE(2127)); t3285; });

(void)({ const Value t3286 = c2_9368; invoke(t3286, NM(174), SITE(2128), nullptr, uint32_t(0)); });
(void)({ const Value t3287 = c2_9368; ({ const Value t3288[] = {f247((w_9377 - 0.3), x_9364, m3_9366), Value(f248(6.4, y_9365, m3_9366)), Value((15.0 * num(m3_9366))), Value((6.8 * num(m3_9366)))}; invoke(t3287, NM(229), SITE(2129), t3288, uint32_t(4)); }); });
(void)f249(wall5_9375, c2_9368, wall5_9375, fl_9374, css12_9369);
(void)({ const Value t3289 = c2_9368; invoke(t3289, NM(174), SITE(2130), nullptr, uint32_t(0)); });
(void)({ const Value t3290 = c2_9368; ({ const Value t3291[] = {f247((w_9377 - 0.4), x_9364, m3_9366), Value(f248(6.2, y_9365, m3_9366))}; invoke(t3290, NM(181), SITE(2131), t3291, uint32_t(2)); }); });
(void)({ const Value t3292 = c2_9368; ({ const Value t3293[] = {f247(w_9377, x_9364, m3_9366), Value(f248(11.4, y_9365, m3_9366))}; invoke(t3292, NM(180), SITE(2132), t3293, uint32_t(2)); }); });
(void)({ const Value t3294 = c2_9368; ({ const Value t3295[] = {f247((w_9377 + 13.0), x_9364, m3_9366), Value(f248(11.4, y_9365, m3_9366))}; invoke(t3294, NM(180), SITE(2133), t3295, uint32_t(2)); }); });
(void)({ const Value t3296 = c2_9368; ({ const Value t3297[] = {f247((w_9377 + 15.4), x_9364, m3_9366), Value(f248(6.2, y_9365, m3_9366))}; invoke(t3296, NM(180), SITE(2134), t3297, uint32_t(2)); }); });
(void)f249((snow2_9383 ? ({ const Value t3298[] = {({ const Value t3299[] = {get(L3_9371, NM(78), SITE(2135)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_9371, NM(278), SITE(2136))))))}; call(mixc17_9370, undefined, t3299, uint32_t(3)); })}; call(css12_9369, undefined, t3298, uint32_t(1)); }) : ({ const Value t3300[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_9373, undefined, t3300, uint32_t(1)); })), c2_9368, wall5_9375, fl_9374, css12_9369);
if (less(m3_9366, Value(0.8), 1)) {
{
(void)({ const Value t3308 = ({ const Value t3301[] = {({ const Value t3302[] = {({ const Value t3303[] = {({ const Value t3304 = L3_9371; ({ const Value t3305[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t3304, NM(282), SITE(2137), t3305, uint32_t(1)); }); }), get(L3_9371, NM(78), SITE(2138)), Value(0.3)}; call(mixc17_9370, undefined, t3303, uint32_t(3)); }), G.WARM7_639, Value((0.7 * num(({ const Value t3306 = L3_9371; ({ const Value t3307[] = {f246(13.0, o_9367), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t3306, NM(126), SITE(2139), t3307, uint32_t(4)); }); }))))}; call(mixc17_9370, undefined, t3302, uint32_t(3)); })}; call(css12_9369, undefined, t3301, uint32_t(1)); }); set(c2_9368, NM(25), t3308, SITE(2140)); t3308; });
{ double e_9390 = 0.0;
for (; (e_9390 < 4.0); (e_9390 = (e_9390 + 1.0))) {
{
(void)({ const Value t3310 = c2_9368; invoke(t3310, NM(174), SITE(2141), nullptr, uint32_t(0)); });
(void)({ const Value t3311 = c2_9368; ({ const Value t3312[] = {f247(((w_9377 + 2.0) + (e_9390 * 3.2)), x_9364, m3_9366), Value(f248(4.0, y_9365, m3_9366)), Value((0.9 * num(m3_9366))), Value((2.4 * num(m3_9366)))}; invoke(t3311, NM(229), SITE(2142), t3312, uint32_t(4)); }); });
(void)({ const Value t3313 = c2_9368; ({ const Value t3314[] = {f247(((w_9377 + 2.45) + (e_9390 * 3.2)), x_9364, m3_9366), Value(f248(4.0, y_9365, m3_9366)), Value((0.45 * num(m3_9366))), Value(M_PI), Value(0.0)}; invoke(t3313, NM(190), SITE(2143), t3314, uint32_t(5)); }); });
(void)({ const Value t3315 = c2_9368; invoke(t3315, NM(176), SITE(2144), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t3316 = c2_9368; invoke(t3316, NM(174), SITE(2145), nullptr, uint32_t(0)); });
(void)({ const Value t3317 = c2_9368; ({ const Value t3318[] = {f247(0.0, x_9364, m3_9366), Value(f248(top3_9376, y_9365, m3_9366)), Value((w_9377 * num(m3_9366))), Value(((top3_9376 + 0.4) * num(m3_9366)))}; invoke(t3317, NM(229), SITE(2146), t3318, uint32_t(4)); }); });
(void)f249(wall5_9375, c2_9368, wall5_9375, fl_9374, css12_9369);
(void)({ const Value t3319 = c2_9368; invoke(t3319, NM(174), SITE(2147), nullptr, uint32_t(0)); });
if (truthy(onion2_9378)) {
{
(void)({ const Value t3320 = c2_9368; ({ const Value t3321[] = {f247((-0.4), x_9364, m3_9366), Value(f248(top3_9376, y_9365, m3_9366))}; invoke(t3320, NM(181), SITE(2148), t3321, uint32_t(2)); }); });
(void)({ const Value t3322 = c2_9368; ({ const Value t3323[] = {f247((w_9377 + 0.4), x_9364, m3_9366), Value(f248(top3_9376, y_9365, m3_9366))}; invoke(t3322, NM(180), SITE(2149), t3323, uint32_t(2)); }); });
(void)({ const Value t3324 = c2_9368; ({ const Value t3325[] = {f247((w_9377 - 0.3), x_9364, m3_9366), Value(f248((top3_9376 + 0.8), y_9365, m3_9366))}; invoke(t3324, NM(180), SITE(2150), t3325, uint32_t(2)); }); });
(void)({ const Value t3326 = c2_9368; ({ const Value t3327[] = {f247((w_9377 + 1.2), x_9364, m3_9366), Value(f248((top3_9376 + 2.6), y_9365, m3_9366)), f247((w_9377 - 0.2), x_9364, m3_9366), Value(f248((top3_9376 + 4.0), y_9365, m3_9366)), f247(((w_9377 / 2.0) + 0.45), x_9364, m3_9366), Value(f248((top3_9376 + 4.9), y_9365, m3_9366))}; invoke(t3326, NM(228), SITE(2151), t3327, uint32_t(6)); }); });
(void)({ const Value t3328 = c2_9368; ({ const Value t3329[] = {f247(((w_9377 / 2.0) + 0.5), x_9364, m3_9366), Value(f248((top3_9376 + 6.0), y_9365, m3_9366))}; invoke(t3328, NM(180), SITE(2152), t3329, uint32_t(2)); }); });
(void)({ const Value t3330 = c2_9368; ({ const Value t3331[] = {f247(((w_9377 / 2.0) + 1.0), x_9364, m3_9366), Value(f248((top3_9376 + 6.8), y_9365, m3_9366)), f247(((w_9377 / 2.0) + 0.3), x_9364, m3_9366), Value(f248((top3_9376 + 7.4), y_9365, m3_9366)), f247((w_9377 / 2.0), x_9364, m3_9366), Value(f248((top3_9376 + 9.2), y_9365, m3_9366))}; invoke(t3330, NM(228), SITE(2153), t3331, uint32_t(6)); }); });
(void)({ const Value t3332 = c2_9368; ({ const Value t3333[] = {f247(((w_9377 / 2.0) - 0.3), x_9364, m3_9366), Value(f248((top3_9376 + 7.4), y_9365, m3_9366)), f247(((w_9377 / 2.0) - 1.0), x_9364, m3_9366), Value(f248((top3_9376 + 6.8), y_9365, m3_9366)), f247(((w_9377 / 2.0) - 0.5), x_9364, m3_9366), Value(f248((top3_9376 + 6.0), y_9365, m3_9366))}; invoke(t3332, NM(228), SITE(2154), t3333, uint32_t(6)); }); });
(void)({ const Value t3334 = c2_9368; ({ const Value t3335[] = {f247(((w_9377 / 2.0) - 0.45), x_9364, m3_9366), Value(f248((top3_9376 + 4.9), y_9365, m3_9366))}; invoke(t3334, NM(180), SITE(2155), t3335, uint32_t(2)); }); });
(void)({ const Value t3336 = c2_9368; ({ const Value t3337[] = {f247(0.2, x_9364, m3_9366), Value(f248((top3_9376 + 4.0), y_9365, m3_9366)), f247((-1.2), x_9364, m3_9366), Value(f248((top3_9376 + 2.6), y_9365, m3_9366)), f247(0.3, x_9364, m3_9366), Value(f248((top3_9376 + 0.8), y_9365, m3_9366))}; invoke(t3336, NM(228), SITE(2156), t3337, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t3338 = c2_9368; ({ const Value t3339[] = {f247((-0.5), x_9364, m3_9366), Value(f248(top3_9376, y_9365, m3_9366))}; invoke(t3338, NM(181), SITE(2157), t3339, uint32_t(2)); }); });
(void)({ const Value t3340 = c2_9368; ({ const Value t3341[] = {f247((w_9377 / 2.0), x_9364, m3_9366), Value(f248(((top3_9376 + 12.0) + (5.0 * num(f246(4.0, o_9367)))), y_9365, m3_9366))}; invoke(t3340, NM(180), SITE(2158), t3341, uint32_t(2)); }); });
(void)({ const Value t3342 = c2_9368; ({ const Value t3343[] = {f247((w_9377 + 0.5), x_9364, m3_9366), Value(f248(top3_9376, y_9365, m3_9366))}; invoke(t3342, NM(180), SITE(2159), t3343, uint32_t(2)); }); });
}
}
(void)f249(cap4_9379, c2_9368, wall5_9375, fl_9374, css12_9369);
double tip2_9385 = (truthy(onion2_9378) ? (top3_9376 + 9.2) : ((top3_9376 + 12.0) + (5.0 * num(f246(4.0, o_9367)))));
(void)({ const Value t3344 = c2_9368; invoke(t3344, NM(174), SITE(2160), nullptr, uint32_t(0)); });
(void)({ const Value t3345 = c2_9368; ({ const Value t3346[] = {f247((w_9377 / 2.0), x_9364, m3_9366), Value(f248(tip2_9385, y_9365, m3_9366))}; invoke(t3345, NM(181), SITE(2161), t3346, uint32_t(2)); }); });
(void)({ const Value t3347 = c2_9368; ({ const Value t3348[] = {f247((w_9377 / 2.0), x_9364, m3_9366), Value(f248((tip2_9385 + 1.7), y_9365, m3_9366))}; invoke(t3347, NM(180), SITE(2162), t3348, uint32_t(2)); }); });
if (less(m3_9366, Value(1.2), 1)) {
{
(void)({ const Value t3349 = c2_9368; ({ const Value t3350[] = {f247(((w_9377 / 2.0) - 0.5), x_9364, m3_9366), Value(f248((tip2_9385 + 1.1), y_9365, m3_9366))}; invoke(t3349, NM(181), SITE(2163), t3350, uint32_t(2)); }); });
(void)({ const Value t3351 = c2_9368; ({ const Value t3352[] = {f247(((w_9377 / 2.0) + 0.5), x_9364, m3_9366), Value(f248((tip2_9385 + 1.1), y_9365, m3_9366))}; invoke(t3351, NM(180), SITE(2164), t3352, uint32_t(2)); }); });
}
}
(void)({ const Value t3353 = c2_9368; invoke(t3353, NM(178), SITE(2165), nullptr, uint32_t(0)); });
if (less(m3_9366, Value(1.0), 1)) {
{
(void)({ const Value t3354 = c2_9368; invoke(t3354, NM(174), SITE(2166), nullptr, uint32_t(0)); });
(void)({ const Value t3355 = c2_9368; ({ const Value t3356[] = {f247((w_9377 / 2.0), x_9364, m3_9366), Value(f248((top3_9376 - 2.0), y_9365, m3_9366)), Value((1.1 * num(m3_9366))), Value(0.0), Value(G.TAU11_637)}; invoke(t3355, NM(190), SITE(2167), t3356, uint32_t(5)); }); });
(void)({ const Value t3358 = ({ const Value t3357[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_9373, undefined, t3357, uint32_t(1)); }); set(c2_9368, NM(25), t3358, SITE(2168)); t3358; });
(void)({ const Value t3359 = c2_9368; invoke(t3359, NM(176), SITE(2169), nullptr, uint32_t(0)); });
(void)({ const double t3360 = 0.7; set(c2_9368, NM(177), Value(t3360), SITE(2170)); t3360; });
(void)({ const Value t3361 = c2_9368; invoke(t3361, NM(178), SITE(2171), nullptr, uint32_t(0)); });
double t_9391 = ({ double t3362 = (num(get(get(K_9363, NM(146), SITE(2172)), NM(147), SITE(2173))) / 12.0); (t3362 * G.TAU11_637); }); double u_9392 = ({ Value t3363 = get(get(K_9363, NM(146), SITE(2174)), NM(147), SITE(2175)); (num(t3363) * G.TAU11_637); });
(void)({ const Value t3364 = c2_9368; invoke(t3364, NM(174), SITE(2176), nullptr, uint32_t(0)); });
(void)({ const Value t3365 = c2_9368; ({ const Value t3366[] = {f247((w_9377 / 2.0), x_9364, m3_9366), Value(f248((top3_9376 - 2.0), y_9365, m3_9366))}; invoke(t3365, NM(181), SITE(2177), t3366, uint32_t(2)); }); });
(void)({ const Value t3367 = c2_9368; ({ const Value t3368[] = {({ Value t3369 = f247((w_9377 / 2.0), x_9364, m3_9366); add(t3369, Value(((std::sin(t_9391) * 0.6) * num(m3_9366)))); }), Value(({ double t3370 = f248((top3_9376 - 2.0), y_9365, m3_9366); (t3370 - ((std::cos(t_9391) * 0.6) * num(m3_9366))); }))}; invoke(t3367, NM(180), SITE(2178), t3368, uint32_t(2)); }); });
(void)({ const Value t3371 = c2_9368; ({ const Value t3372[] = {f247((w_9377 / 2.0), x_9364, m3_9366), Value(f248((top3_9376 - 2.0), y_9365, m3_9366))}; invoke(t3371, NM(181), SITE(2179), t3372, uint32_t(2)); }); });
(void)({ const Value t3373 = c2_9368; ({ const Value t3374[] = {({ Value t3375 = f247((w_9377 / 2.0), x_9364, m3_9366); add(t3375, Value(((std::sin(u_9392) * 0.9) * num(m3_9366)))); }), Value(({ double t3376 = f248((top3_9376 - 2.0), y_9365, m3_9366); (t3376 - ((std::cos(u_9392) * 0.9) * num(m3_9366))); }))}; invoke(t3373, NM(180), SITE(2180), t3374, uint32_t(2)); }); });
(void)({ const Value t3377 = TX(141); set(c2_9368, NM(173), t3377, SITE(2181)); t3377; });
(void)({ const Value t3378 = c2_9368; invoke(t3378, NM(178), SITE(2182), nullptr, uint32_t(0)); });
(void)({ const Value t3379 = ink_9382; set(c2_9368, NM(173), t3379, SITE(2183)); t3379; });
(void)({ const Value t3384 = ({ const Value t3380[] = {({ const Value t3381[] = {({ const Value t3382 = L3_9371; ({ const Value t3383[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t3382, NM(282), SITE(2184), t3383, uint32_t(1)); }); }), get(L3_9371, NM(78), SITE(2185)), Value(0.3)}; call(mixc17_9370, undefined, t3381, uint32_t(3)); })}; call(css12_9369, undefined, t3380, uint32_t(1)); }); set(c2_9368, NM(25), t3384, SITE(2186)); t3384; });
(void)({ const Value t3385 = c2_9368; ({ const Value t3386[] = {f247(((w_9377 / 2.0) - 0.5), x_9364, m3_9366), Value(f248((top3_9376 - 4.0), y_9365, m3_9366)), m3_9366, Value((1.7 * num(m3_9366)))}; invoke(t3385, NM(44), SITE(2187), t3386, uint32_t(4)); }); });
(void)({ const Value t3387 = c2_9368; invoke(t3387, NM(174), SITE(2188), nullptr, uint32_t(0)); });
(void)({ const Value t3388 = c2_9368; ({ const Value t3389[] = {f247(((w_9377 / 2.0) - 0.7), x_9364, m3_9366), Value(f248(2.0, y_9365, m3_9366)), Value((1.4 * num(m3_9366))), Value((2.4 * num(m3_9366)))}; invoke(t3388, NM(229), SITE(2189), t3389, uint32_t(4)); }); });
(void)({ const Value t3390 = c2_9368; ({ const Value t3391[] = {f247((w_9377 / 2.0), x_9364, m3_9366), Value(f248(2.0, y_9365, m3_9366)), Value((0.7 * num(m3_9366))), Value(M_PI), Value(0.0)}; invoke(t3390, NM(190), SITE(2190), t3391, uint32_t(5)); }); });
(void)({ const Value t3393 = ({ const Value t3392[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_9373, undefined, t3392, uint32_t(1)); }); set(c2_9368, NM(25), t3393, SITE(2191)); t3393; });
(void)({ const Value t3394 = c2_9368; invoke(t3394, NM(176), SITE(2192), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crest2 14803
double f252(double u_9419, double H6_9407, Value i_9394) { Globals& G = *now_; 
return ((u_9419 < 1.0) ? (((H6_9407 * Jpow(Jmax(0.0, u_9419), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3568[] = {get(i_9394, NM(131), SITE(2308)), Value(21.0), Value((u_9419 * 5.0))}; call(G.noise_229, undefined, t3568, uint32_t(3)); }))) * Jmin(1.0, (u_9419 * 4.0)))) : (((H6_9407 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_9419 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3569[] = {get(i_9394, NM(131), SITE(2309)), Value(21.0), Value((u_9419 * 5.0))}; call(G.noise_229, undefined, t3569, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_9419 - 1.0) / 1.5))))));
}
// lights3 20241
Value f371(Value out10_10247, Value put7_10248, Box* seed2_9883) { Globals& G = *now_; 
Value L3_10249 = get(out10_10247, NM(186), SITE(3270)); Value gap3_10250 = get(get(out10_10247, NM(115), SITE(3271)), NM(72), SITE(3272));
{ Box* x_10251 = box(Value((500.0 + (num(gap3_10250) * (0.3 + (0.5 * num(({ const Value t5172[] = {seed2_9883->v, Value(981.0), get(out10_10247, NM(49), SITE(3273))}; call(G.hash_228, undefined, t5172, uint32_t(3)); })))))))); double k_10252 = 0.0;
for (bool t5171 = false;; t5171 = true) { if (t5171) { x_10251 = box(x_10251->v); (k_10252 = (k_10252 + 1.0));
 } if (!({ Value t5173 = x_10251->v; less(t5173, Value((num(L3_10249) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t5174 = get(out10_10247, NM(456), SITE(3274)); ({ const Value t5175[] = {Value(function(w372, "", 1, {Value(reinterpret_cast<uint64_t>(x_10251), 0)}, 2))}; invoke(t5174, NM(55), SITE(3275), t5175, uint32_t(1)); }); }))) {
{
double long5_10254 = (62.0 + (24.0 * num(({ const Value t5176[] = {seed2_9883->v, Value(982.0), get(out10_10247, NM(49), SITE(3276))}; call(G.hash_228, undefined, t5176, uint32_t(3)); })))); double v_10255 = (num(({ const Value t5177 = get(get(out10_10247, NM(115), SITE(3277)), NM(500), SITE(3278)); truthy(t5177) ? t5177 : Value(13.0); })) * 0.95);
(void)({ const Value t5178[] = {TX(219), x_10251->v, made(SHAPE(68), {Value(k_10252), Value(long5_10254), Value((0.52 + (0.12 * num(({ const Value t5179[] = {seed2_9883->v, Value(983.0), get(out10_10247, NM(49), SITE(3279)), Value(k_10252)}; call(G.hash_228, undefined, t5179, uint32_t(4)); }))))), Value(({ double t5181 = (num(x_10251->v) / v_10255); (t5181 + (6.0 * (num(({ const Value t5180[] = {seed2_9883->v, Value(984.0), get(out10_10247, NM(49), SITE(3280)), Value(k_10252)}; call(G.hash_228, undefined, t5180, uint32_t(4)); })) - 0.5))); }))})}; call(put7_10248, undefined, t5178, uint32_t(3)); });
}
}
(void)(x_10251->v = ({ Value t5183 = x_10251->v; add(t5183, Value((num(gap3_10250) * (0.7 + (0.6 * num(({ const Value t5182[] = {seed2_9883->v, Value(985.0), get(out10_10247, NM(49), SITE(3281)), Value(k_10252)}; call(G.hash_228, undefined, t5182, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// bone2 21046
Value f483(Value p_10792, double t_10793, Value col_10794, Value c2_10770, bool big3_10784, Value ink_10773, double w_10774) { Globals& G = *now_; 
(void)({ const Value t6165 = TX(86); set(c2_10770, NM(172), t6165, SITE(4041)); t6165; });
(void)({ const Value t6166[] = {c2_10770, p_10792}; call(G.line2_830, undefined, t6166, uint32_t(2)); });
if (big3_10784) {
{
(void)({ const Value t6167 = ink_10773; set(c2_10770, NM(173), t6167, SITE(4042)); t6167; });
(void)({ const double t6168 = (t_10793 + (1.5 * w_10774)); set(c2_10770, NM(177), Value(t6168), SITE(4043)); t6168; });
(void)({ const Value t6169 = c2_10770; invoke(t6169, NM(178), SITE(4044), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6170 = col_10794; set(c2_10770, NM(173), t6170, SITE(4045)); t6170; });
(void)({ const Value t6172 = ({ const Value t6171[] = {Value(t_10793), Value(w_10774)}; call(G.max_818, undefined, t6171, uint32_t(2)); }); set(c2_10770, NM(177), t6172, SITE(4046)); t6172; });
(void)({ const Value t6173 = c2_10770; invoke(t6173, NM(178), SITE(4047), nullptr, uint32_t(0)); });
return undefined;
}
// sketch 25769
Value f531(Value c2_11172, Value name_11173, Value x_11174, Value y_11175, Value m3_11176, Value o_11177) { Globals& G = *now_; if (missing(o_11177)) o_11177 = Value(object()); 
Value q2_11178 = element(G.LIFE_994, name_11173);
if (!truthy(q2_11178)) {
return undefined;
}
(void)({ const Value t7062 = c2_11172; invoke(t7062, NM(31), SITE(4844), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_11177, NM(639), SITE(4845)), null)) {
(void)({ const Value t7063 = c2_11172; const Value t7065 = get(t7063, NM(45), SITE(4846)); const double t7066 = (num(t7065) * num(get(o_11177, NM(639), SITE(4847)))); set(t7063, NM(45), Value(t7066), SITE(4848)); t7066; });
}
(void)({ const Value t7067 = c2_11172; ({ const Value t7068[] = {x_11174, y_11175}; invoke(t7067, NM(195), SITE(4849), t7068, uint32_t(2)); }); });
if (truthy(get(o_11177, NM(184), SITE(4850)))) {
(void)({ const Value t7069 = c2_11172; ({ const Value t7070[] = {Value((-num(get(o_11177, NM(184), SITE(4851)))))}; invoke(t7069, NM(583), SITE(4852), t7070, uint32_t(1)); }); });
}
(void)({ const Value t7071 = c2_11172; ({ const Value t7072[] = {Value((num(({ const Value t7073 = get(o_11177, NM(139), SITE(4853)); truthy(t7073) ? t7073 : Value(1.0); })) * num(m3_11176))), Value((-num(m3_11176)))}; invoke(t7071, NM(170), SITE(4854), t7072, uint32_t(2)); }); });
(void)({ const Value t7074 = TX(86); set(c2_11172, NM(171), t7074, SITE(4855)); t7074; });
(void)({ const Value t7075 = get(o_11177, NM(48), SITE(4856)); set(c2_11172, NM(173), t7075, SITE(4857)); t7075; });
(void)({ const Value t7076 = get(o_11177, NM(176), SITE(4858)); set(c2_11172, NM(25), t7076, SITE(4859)); t7076; });
double w_11179 = (num(({ const Value t7077 = get(o_11177, NM(4), SITE(4860)); truthy(t7077) ? t7077 : Value(1.1); })) / num(m3_11176));
(void)({ const double t7078 = w_11179; set(c2_11172, NM(177), Value(t7078), SITE(4861)); t7078; });
if (truthy(get(q2_11178, NM(121), SITE(4862)))) {
{
(void)({ const Value t7079 = c2_11172; ({ const Value t7080[] = {get(q2_11178, NM(121), SITE(4863))}; invoke(t7079, NM(176), SITE(4864), t7080, uint32_t(1)); }); });
(void)({ const Value t7081 = c2_11172; ({ const Value t7082[] = {get(q2_11178, NM(121), SITE(4865))}; invoke(t7081, NM(178), SITE(4866), t7082, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11178, NM(198), SITE(4867)))) {
{
(void)({ const Value t7083 = c2_11172; const Value t7085 = get(t7083, NM(45), SITE(4868)); const double t7086 = (num(t7085) * 0.85); set(t7083, NM(45), Value(t7086), SITE(4869)); t7086; });
(void)({ const double t7087 = (w_11179 * 0.75); set(c2_11172, NM(177), Value(t7087), SITE(4870)); t7087; });
(void)({ const Value t7088 = c2_11172; ({ const Value t7089[] = {get(q2_11178, NM(198), SITE(4871))}; invoke(t7088, NM(178), SITE(4872), t7089, uint32_t(1)); }); });
}
}
(void)({ const Value t7090 = c2_11172; invoke(t7090, NM(38), SITE(4873), nullptr, uint32_t(0)); });
return undefined;
}
Value w531(const Call& c) { (void)c;  return Value(f531(c[0], c[1], c[2], c[3], c[4], c[5])); }
// X 25852
Value f537(double i_11250, Value x02_11210, double SP_11211) { 
return add(x02_11210, Value((i_11250 * SP_11211)));
}
// t 25852
Value f538(Value q2_11251, Value mixc17_11216, Value L3_11217, Value air_11225) { 
return ({ const Value t7376[] = {({ const Value t7377 = L3_11217; ({ const Value t7378[] = {q2_11251}; invoke(t7377, NM(282), SITE(5116), t7378, uint32_t(1)); }); }), get(L3_11217, NM(352), SITE(5117)), air_11225}; call(mixc17_11216, undefined, t7376, uint32_t(3)); });
}
// balloon 27065
Value w629(const Call& c) { Globals& G = *now_; (void)c;   const Value time_11579 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value c2_11569 = c.fn->held_()[3]; const Value it_11582 = c.fn->held_()[4]; const Value tint4_11572 = c.fn->held_()[5]; const Value line8_11573 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
double b_11625 = (0.08 * num(({ const Value t8413[] = {Value((num(time_11579) * 1.6))}; call(G.sin2_1006, undefined, t8413, uint32_t(1)); })));
(void)f580(listed({listed({x_11580, y_11581}), listed({add(add(x_11580, Value(0.05)), Value(b_11625)), add(y_11581, Value(0.8))})}), 0.008, undefined, line8_11573, c2_11569, w_11570);
(void)({ const Value t8414 = c2_11569; invoke(t8414, NM(174), SITE(5734), nullptr, uint32_t(0)); });
(void)({ const Value t8415 = c2_11569; ({ const Value t8416[] = {add(add(x_11580, Value(0.06)), Value((b_11625 * 1.3))), add(y_11581, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU15_1005)}; invoke(t8415, NM(175), SITE(5735), t8416, uint32_t(7)); }); });
(void)({ const Value t8417 = it_11582; set(c2_11569, NM(25), t8417, SITE(5736)); t8417; });
(void)({ const Value t8418 = c2_11569; invoke(t8418, NM(176), SITE(5737), nullptr, uint32_t(0)); });
(void)({ Value t8420 = listed({listed({add(x_11580, Value(b_11625)), add(y_11581, Value(1.12))}), listed({add(add(x_11580, Value(0.02)), Value(b_11625)), add(y_11581, Value(1.16))})}); f580(t8420, 0.02, ({ const Value t8419[] = {TX(428)}; call(tint4_11572, undefined, t8419, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// flute 27160
Value w651(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value tint4_11572 = c.fn->held_()[1]; const Value line8_11573 = c.fn->held_()[2]; const Value c2_11569 = c.fn->held_()[3]; const Value w_11570 = c.fn->held_()[4];   
return ({ Value t8533 = listed({listed({add(element(S37_11577, 0.0), Value(0.13)), add(element(S37_11577, 1.0), Value(0.17))}), listed({add(element(S37_11577, 0.0), Value(0.55)), add(element(S37_11577, 1.0), Value(0.02))})}); f580(t8533, 0.025, ({ const Value t8532[] = {TX(459)}; call(tint4_11572, undefined, t8532, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
}
// pad 27184
Value w658(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
(void)({ double t8564 = (num(x_11580) - 0.02); double t8565 = (num(y_11581) - 0.06); f579(Value(t8564), Value(t8565), 0.24, 0.17, ({ const Value t8563[] = {TX(462)}; call(tint4_11572, undefined, t8563, uint32_t(1)); }), undefined, area5_11575); });
(void)({ double t8567 = (num(y_11581) - 0.04); f579(x_11580, Value(t8567), 0.2, 0.13, ({ const Value t8566[] = {TX(463)}; call(tint4_11572, undefined, t8566, uint32_t(1)); }), Value(false), area5_11575); });
return undefined;
}
// gongs 27197
Value w661(const Call& c) { (void)c;   const Value tint4_11572 = c.fn->held_()[0]; const Value disc_11576 = c.fn->held_()[1]; const Value line8_11573 = c.fn->held_()[2]; const Value c2_11569 = c.fn->held_()[3]; const Value w_11570 = c.fn->held_()[4]; const Value area5_11575 = c.fn->held_()[5];   
(void)({ Value t8579 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f580(t8579, 0.03, ({ const Value t8578[] = {TX(466)}; call(tint4_11572, undefined, t8578, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8581 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f580(t8581, 0.03, ({ const Value t8580[] = {TX(466)}; call(tint4_11572, undefined, t8580, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)f579(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8582[] = {TX(467)}; call(tint4_11572, undefined, t8582, uint32_t(1)); }), undefined, area5_11575);
{ double i_11638 = 0.0;
for (; (i_11638 < 4.0); (i_11638 = (i_11638 + 1.0))) {
(void)({ const Value t8584[] = {Value((0.2 + (i_11638 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8585[] = {TX(468)}; call(tint4_11572, undefined, t8585, uint32_t(1)); })}; call(disc_11576, undefined, t8584, uint32_t(4)); });
} }
return undefined;
}
// case2 27215
Value w668(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ Value t8613 = add(element(S37_11577, 0.0), Value(0.1)); double t8614 = (num(y_11581) - 0.02); f579(t8613, Value(t8614), 0.34, 0.24, ({ const Value t8612[] = {TX(79)}; call(tint4_11572, undefined, t8612, uint32_t(1)); }), undefined, area5_11575); });
}
// tyre 27240
Value w672(const Call& c) { (void)c;   const Value disc_11576 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3];   
(void)({ const Value t8637[] = {add(x_11580, Value(0.06)), Value((num(y_11581) - 0.1)), Value(0.31), ({ const Value t8638[] = {TX(477)}; call(tint4_11572, undefined, t8638, uint32_t(1)); })}; call(disc_11576, undefined, t8637, uint32_t(4)); });
(void)({ const Value t8639[] = {add(x_11580, Value(0.06)), Value((num(y_11581) - 0.1)), Value(0.16), ({ const Value t8640[] = {TX(85)}; call(tint4_11572, undefined, t8640, uint32_t(1)); }), Value(false)}; call(disc_11576, undefined, t8639, uint32_t(5)); });
return undefined;
}
// function 27978
Value w700(const Call& c) { (void)c;   const Value face5_11735 = c.fn->held_()[0]; const Value q2_11667 = c.fn->held_()[1]; const Value hcol_11687 = c.fn->held_()[2]; const double flick22_11697 = num(c.fn->held_()[3]); const double flick3_11696 = num(c.fn->held_()[4]); const Value ha_11729 = c.fn->held_()[5]; const bool step4_11675 = truthy(c.fn->held_()[6]); const double ph_11701 = num(c.fn->held_()[7]); const Value eat_11700 = c.fn->held_()[8]; Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_11677 = truthy(c.fn->held_()[10]); const Value al_11699 = c.fn->held_()[11]; const Value line8_11680 = c.fn->held_()[12]; const double lw_11679 = num(c.fn->held_()[13]); const double hs_11726 = num(c.fn->held_()[14]); const bool young2_11672 = truthy(c.fn->held_()[15]); const Value o_11666 = c.fn->held_()[16]; const double m3_11670 = num(c.fn->held_()[17]); const bool close3_11678 = truthy(c.fn->held_()[18]); const Value id_11673 = c.fn->held_()[19];   
if (truthy(face5_11735)) {
return undefined;
}
if (truthy(get(q2_11667, NM(824), SITE(6292)))) {
(void)f684(get(q2_11667, NM(824), SITE(6293)), true, undefined, undefined, hcol_11687, flick22_11697, flick3_11696, face5_11735, ha_11729, step4_11675, ph_11701, eat_11700, c2_11661, near13_11677, al_11699, line8_11680, lw_11679, hs_11726);
}
(void)f685(true, q2_11667, young2_11672, o_11666, near13_11677, m3_11670, c2_11661, close3_11678, face5_11735, id_11673);
return undefined;
}
// glow 32102
Value w868(const Call& c) { (void)c;   const Value css12_13196 = c.fn->held_()[0]; const Value L3_13198 = c.fn->held_()[1];  Value t13642 = c[0]; if (t13642.undef()) t13642 = Value(1.0); Value al_13211 = t13642; 
return ({ const Value t13643[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_13198, NM(218), SITE(8864))))) * num(al_13211)))}; call(css12_13196, undefined, t13643, uint32_t(2)); });
}
// function 35033
Value w1216(const Call& c) { (void)c;   Box* busy3_14129 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_14129->v, NM(885), SITE(11990));
}
// function 35383
Value w1242(const Call& c) { (void)c;   const Value S37_14229 = c.fn->held_()[0];  Value a2_14233 = c[0]; Value i_14234 = c[1]; 
return ({ const Value t19240 = Value(function(w1243, "", 0, {a2_14233, S37_14229, i_14234}, 0)); call(t19240, undefined, nullptr, uint32_t(0)); });
}
// function 35893
static Sleeper g1300(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14365 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t20159 = S37_14365; ({ const Value t20160[] = {Value(0.1)}; invoke(t20159, NM(881), SITE(13137), t20160, uint32_t(1)); }); })});
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36120
Value w1334(const Call& c) { (void)c;   const Value S37_14451 = c.fn->held_()[0];  Value a2_14457 = c[0]; Value i_14458 = c[1]; 
return ({ const Value t20708 = S37_14451; ({ const Value t20709[] = {TX(1279), get(a2_14457, NM(7), SITE(13479)), Value((num(get(S37_14451, NM(133), SITE(13480))) - 0.04)), made(SHAPE(282), {(truthy(i_14458) ? TX(878) : TX(996)), ({ const Value t20710 = S37_14451; ({ const Value t20711[] = {Value(0.6)}; invoke(t20710, NM(236), SITE(13481), t20711, uint32_t(1)); }); })})}; invoke(t20708, NM(954), SITE(13482), t20709, uint32_t(4)); }); });
}
// function 42131
Value w1576(const Call& c) { (void)c;   const Value x_15473 = c.fn->held_()[0];  Value p_15477 = c[0]; 
return Value(less(element(p_15477, 0.0), x_15473, 0));
}
// function 46395
Value w1643(const Call& c) { (void)c;     Value t_16168 = c[0]; 
return ({ const Value t26459 = t_16168; invoke(t26459, NM(1086), SITE(17468), nullptr, uint32_t(0)); });
}
// function 46667
Value w1667(const Call& c) { (void)c;   const Value ax2_16313 = c.fn->held_()[0];  Value q2_16323 = c[0]; 
return ({ Obj* t26724 = object(2); copyInto(t26724, q2_16323); t26724->put(NM(236), f1666(get(q2_16323, NM(259), SITE(17614)), ax2_16313)); Value{t26724}; });
}
// function 46705
Value w1680(const Call& c) { (void)c;     Value f3_16356 = c[0]; 
return get(f3_16356, NM(259), SITE(17665));
}
// function 46869
Value w1694(const Call& c) { (void)c;     Value h4_16462 = c[0]; 
return ({ const Value t27101[] = {h4_16462, Value(16.0)}; call(global(NM(1135), SITE(17976)), undefined, t27101, uint32_t(2)); });
}
// function 51221
Value w1812(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17783 = c.fn->held_()[0]; const double day17_17786 = num(c.fn->held_()[1]);  Value l_17792 = c[0]; 
(void)({ const Value t30038 = G.SUNS_1658; ({ const Value t30039[] = {world_17783, made(SHAPE(356), {Value(day17_17786), l_17792})}; invoke(t30038, NM(194), SITE(19780), t30039, uint32_t(2)); }); });
return l_17792;
}
// engine 53421
Value f1820(Value p_17826, Value place9_17827, Value s2_17828) { Globals& G = *now_; if (missing(s2_17828)) s2_17828 = Value(object()); 
Value i_17829 = ({ const Value t30098[] = {place9_17827}; call(G.engineOf_92, undefined, t30098, uint32_t(1)); });
const Value t30100 = listOf(({ const Value t30099 = element(G.ENGINES_1700, i_17829); truthy(t30099) ? t30099 : listed({Value(4.0), TX(1672)}); })); Value n3_17830 = element(t30100, 0.0); Value kind3_17831 = element(t30100, 1.0); Value across3_17832 = element(t30100, 2.0); Value blower2_17833 = element(t30100, 3.0); const Value t30102 = listOf(({ const Value t30101[] = {i_17829}; call(G.engineSize_1704, undefined, t30101, uint32_t(1)); })); Value W9_17834 = element(t30102, 0.0); Value H6_17835 = element(t30102, 1.0); Value bank7_17836 = ((equal(kind3_17831, TX(1673)) || equal(kind3_17831, TX(1674))) ? Value((num(n3_17830) / 2.0)) : n3_17830); Value C6_17837 = (truthy(get(s2_17828, NM(1298), SITE(19813))) ? TX(1675) : ({ Value t30103 = listed({TX(1676), TX(1677), TX(1678)}); element(t30103, Jmod(num(i_17829), 3.0)); })); Value cover3_17838 = ({ const Value t30105 = get(s2_17828, NM(873), SITE(19814)); truthy(t30105) ? t30105 : ({ Value t30104 = listed({TX(1679), TX(1680), TX(1681), TX(1682), TX(1680)}); element(t30104, Jmod(num(i_17829), 5.0)); }); }); double a2_17839 = ((-num(W9_17834)) / 2.0); double b_17840 = (num(W9_17834) / 2.0); Value G17_17841 = ({ const Value t30106 = p_17826; ({ const Value t30107[] = {Value(0.0), Value(0.0), Value(0.0), H6_17835, listed({Value(0.0), TX(273)}), listed({Value(0.5), C6_17837}), listed({Value(1.0), TX(1683)})}; invoke(t30106, NM(251), SITE(19815), t30107, uint32_t(7)); }); });
if (!equal(get(s2_17828, NM(330), SITE(19816)), Value(0.0))) {
(void)({ const Value t30108 = p_17826; ({ const Value t30109[] = {Value(0.0), Value((num(W9_17834) * 0.62)), Value(0.5)}; invoke(t30108, NM(330), SITE(19817), t30109, uint32_t(3)); }); });
}
if (equal(kind3_17831, TX(16))) {
{
(void)({ const Value t30110 = p_17826; ({ const Value t30111[] = {Value(0.0), Value((num(H6_17835) / 2.0)), Value(0.2), G17_17841}; invoke(t30110, NM(137), SITE(19818), t30111, uint32_t(4)); }); });
{ double q2_17842 = 0.0;
for (; (q2_17842 < 9.0); (q2_17842 = (q2_17842 + 1.0))) {
(void)({ const Value t30113 = p_17826; ({ const Value t30114[] = {Value(0.0), Value((num(H6_17835) / 2.0)), Value(function(w1821, "", 1, {C6_17837}, 2)), Value((({ double t30115 = q2_17842; (t30115 * G.TAU29_1676); }) / 9.0))}; invoke(t30113, NM(447), SITE(19819), t30114, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t30116 = across3_17832; !truthy(t30116) ? t30116 : Value(equal(kind3_17831, TX(1672))); }))) {
{
(void)({ const Value t30117 = p_17826; ({ const Value t30118[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1680)}; invoke(t30117, NM(236), SITE(19820), t30118, uint32_t(2)); }); });
(void)({ const Value t30119 = p_17826; ({ const Value t30120[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G17_17841}; invoke(t30119, NM(236), SITE(19821), t30120, uint32_t(2)); }); });
(void)({ const Value t30121 = p_17826; ({ const Value t30122[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1684)}; invoke(t30121, NM(236), SITE(19822), t30122, uint32_t(2)); }); });
(void)({ const Value t30123 = p_17826; ({ const Value t30124[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_17838, Value(1.0), Value(0.025)}; invoke(t30123, NM(152), SITE(19823), t30124, uint32_t(7)); }); });
(void)({ const Value t30125 = p_17826; ({ const Value t30126[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1690}; invoke(t30125, NM(137), SITE(19824), t30126, uint32_t(4)); }); });
(void)({ const Value t30127 = p_17826; ({ const Value t30128[] = {TX(1685), TX(1686)}; invoke(t30127, NM(232), SITE(19825), t30128, uint32_t(2)); }); });
for (Walk t30129(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t30129.next();) { const Value t30130 = listOf(t30129.now()); Value u_17845 = element(t30130, 0.0); Value v_17846 = element(t30130, 1.0); Value r_17847 = element(t30130, 2.0);
{
(void)({ const Value t30131 = p_17826; ({ const Value t30132[] = {u_17845, v_17846, r_17847, TX(1687)}; invoke(t30131, NM(137), SITE(19826), t30132, uint32_t(4)); }); });
(void)({ const Value t30133 = p_17826; ({ const Value t30134[] = {u_17845, v_17846, Value((num(r_17847) * 0.35)), G.BLACK5_1690, Value(0.0)}; invoke(t30133, NM(137), SITE(19827), t30134, uint32_t(5)); }); });
}
}
(void)({ const Value t30135 = get(p_17826, NM(7), SITE(19828)); invoke(t30135, NM(174), SITE(19829), nullptr, uint32_t(0)); });
(void)({ const Value t30136 = get(p_17826, NM(7), SITE(19830)); ({ const Value t30137[] = {Value((-0.07)), Value(0.12)}; invoke(t30136, NM(181), SITE(19831), t30137, uint32_t(2)); }); });
(void)({ const Value t30138 = get(p_17826, NM(7), SITE(19832)); ({ const Value t30139[] = {Value((-0.155)), Value(0.25)}; invoke(t30138, NM(180), SITE(19833), t30139, uint32_t(2)); }); });
(void)({ const Value t30140 = get(p_17826, NM(7), SITE(19834)); ({ const Value t30141[] = {Value(0.05), Value(0.32)}; invoke(t30140, NM(180), SITE(19835), t30141, uint32_t(2)); }); });
(void)({ const Value t30142 = get(p_17826, NM(7), SITE(19836)); ({ const Value t30143[] = {Value(0.175), Value(0.29)}; invoke(t30142, NM(180), SITE(19837), t30143, uint32_t(2)); }); });
(void)({ const Value t30144 = get(p_17826, NM(7), SITE(19838)); ({ const Value t30145[] = {Value(0.07), Value(0.12)}; invoke(t30144, NM(180), SITE(19839), t30145, uint32_t(2)); }); });
(void)({ const Value t30146 = p_17826; ({ const Value t30147[] = {TX(1688), Value(0.012)}; invoke(t30146, NM(254), SITE(19840), t30147, uint32_t(2)); }); });
(void)({ const Value t30148 = p_17826; ({ const Value t30149[] = {TX(1689), (truthy(get(s2_17828, NM(1299), SITE(19841))) ? TX(1690) : G.RUST_1686)}; invoke(t30148, NM(232), SITE(19842), t30149, uint32_t(2)); }); });
(void)({ const Value t30150 = p_17826; ({ const Value t30151[] = {TX(1691), TX(1683)}; invoke(t30150, NM(232), SITE(19843), t30151, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t30152 = p_17826; ({ const Value t30153[] = {listed({listed({Value((a2_17839 + 0.1)), Value(0.0)}), listed({Value((b_17840 - 0.08)), Value(0.0)}), listed({Value((b_17840 - 0.03)), Value(0.1)}), listed({Value((a2_17839 + 0.03)), Value(0.1)})}), TX(1680)}; invoke(t30152, NM(236), SITE(19844), t30153, uint32_t(2)); }); });
if (equal(kind3_17831, TX(1692))) {
{
{ double q2_17848 = 0.0;
for (; less(Value(q2_17848), n3_17830, 0); (q2_17848 = (q2_17848 + 1.0))) {
{
double X_17849 = ((a2_17839 + 0.07) + (({ double t30155 = q2_17848; (t30155 * (num(W9_17834) - 0.14)); }) / num(n3_17830)));
(void)({ const Value t30156 = p_17826; ({ const Value t30157[] = {Value(X_17849), Value(0.1), Value((((num(W9_17834) - 0.14) / num(n3_17830)) - 0.012)), Value(0.32), G17_17841, Value(1.0), Value(0.04)}; invoke(t30156, NM(152), SITE(19845), t30157, uint32_t(7)); }); });
(void)({ const Value t30158 = p_17826; ({ const Value t30159[] = {Value((X_17849 + (((num(W9_17834) - 0.14) / num(n3_17830)) / 2.0))), Value(0.26), Value(0.035), TX(1693)}; invoke(t30158, NM(137), SITE(19846), t30159, uint32_t(4)); }); });
}
} }
(void)({ const Value t30160 = p_17826; ({ const Value t30161[] = {Value(a2_17839), Value(0.13), Value(0.07), Value(0.26), C6_17837}; invoke(t30160, NM(152), SITE(19847), t30161, uint32_t(5)); }); });
(void)({ const Value t30162 = p_17826; ({ const Value t30163[] = {Value((a2_17839 + 0.06)), Value(0.42), Value((num(W9_17834) - 0.16)), Value(0.04), TX(1683)}; invoke(t30162, NM(152), SITE(19848), t30163, uint32_t(5)); }); });
}
} else {
if (equal(kind3_17831, TX(1674))) {
{
(void)({ const Value t30164 = p_17826; ({ const Value t30165[] = {Value(a2_17839), Value(0.1), W9_17834, Value(0.13), G17_17841, Value(1.0), Value(0.02)}; invoke(t30164, NM(152), SITE(19849), t30165, uint32_t(7)); }); });
{ double q2_17850 = 0.0;
for (; less(Value(q2_17850), bank7_17836, 0); (q2_17850 = (q2_17850 + 1.0))) {
(void)({ const Value t30167 = p_17826; ({ const Value t30168[] = {Value(((a2_17839 + 0.03) + (({ double t30169 = q2_17850; (t30169 * (num(W9_17834) - 0.06)); }) / num(bank7_17836)))), Value(0.12), Value((((num(W9_17834) - 0.06) / num(bank7_17836)) - 0.02)), Value(0.09), cover3_17838, Value(1.0), Value(0.015)}; invoke(t30167, NM(152), SITE(19850), t30168, uint32_t(7)); }); });
} }
(void)({ const Value t30170 = p_17826; ({ const Value t30171[] = {Value((a2_17839 + 0.02)), Value(0.23), Value((num(W9_17834) - 0.06)), Value(0.06), TX(1687)}; invoke(t30170, NM(152), SITE(19851), t30171, uint32_t(5)); }); });
(void)({ const Value t30172 = p_17826; ({ const Value t30173[] = {glue({TX(1694), Value((a2_17839 + 0.05)), TX(1695), Value((b_17840 - 0.07)), TX(1696)}), TX(1683)}; invoke(t30172, NM(232), SITE(19852), t30173, uint32_t(2)); }); });
if (((equal(n3_17830, Value(6.0)) || equal(i_17829, Value(22.0))) || equal(i_17829, Value(30.0)))) {
{
(void)({ const Value t30174 = p_17826; ({ const Value t30175[] = {Value((b_17840 - 0.06)), Value(0.32), Value(0.1), TX(1682)}; invoke(t30174, NM(137), SITE(19853), t30175, uint32_t(4)); }); });
{ double e_17851 = 0.0;
for (; (e_17851 < 7.0); (e_17851 = (e_17851 + 1.0))) {
(void)({ const Value t30177 = p_17826; ({ const Value t30178[] = {listed({listed({Value((b_17840 - 0.06)), Value(0.32)}), listed({Value(((b_17840 - 0.06) + (std::cos((({ double t30179 = e_17851; (t30179 * G.TAU29_1676); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t30180 = e_17851; (t30180 * G.TAU29_1676); }) / 7.0)) * 0.09)))})}), G.BLACK5_1690, Value(0.01)}; invoke(t30177, NM(198), SITE(19854), t30178, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_17831, TX(1673))) {
{
(void)({ const Value t30181 = p_17826; ({ const Value t30182[] = {Value((a2_17839 + 0.02)), Value(0.1), Value((num(W9_17834) - 0.05)), Value(0.17), G17_17841}; invoke(t30181, NM(152), SITE(19855), t30182, uint32_t(5)); }); });
(void)({ const Value t30183 = p_17826; ({ const Value t30184[] = {listed({listed({Value((a2_17839 + 0.03)), Value(0.27)}), listed({Value((b_17840 - 0.05)), Value(0.27)}), listed({Value((b_17840 - 0.03)), Value(0.42)}), listed({Value((a2_17839 + 0.02)), Value(0.42)})}), C6_17837}; invoke(t30183, NM(236), SITE(19856), t30184, uint32_t(2)); }); });
{ double q2_17852 = 0.0;
for (; less(Value(q2_17852), bank7_17836, 0); (q2_17852 = (q2_17852 + 1.0))) {
{
double X_17853 = ((a2_17839 + 0.07) + (({ double t30186 = q2_17852; (t30186 * (num(W9_17834) - 0.15)); }) / num(bank7_17836)));
(void)({ const Value t30187 = p_17826; ({ const Value t30188[] = {glue({TX(1694), Value(X_17853), TX(1697), Value((X_17853 + 0.02)), TX(1698), Value((X_17853 + 0.05)), TX(1699)}), Value(0.0), G.RUST_1686, Value(0.035)}; invoke(t30187, NM(232), SITE(19857), t30188, uint32_t(4)); }); });
}
} }
(void)({ const Value t30189 = p_17826; ({ const Value t30190[] = {Value((a2_17839 + 0.02)), Value(0.42), Value((num(W9_17834) - 0.07)), Value(0.065), cover3_17838, Value(1.0), Value(0.02)}; invoke(t30189, NM(152), SITE(19858), t30190, uint32_t(7)); }); });
(void)({ const Value t30191 = p_17826; ({ const Value t30192[] = {listed({listed({Value((a2_17839 + 0.06)), Value(0.465)}), listed({Value((b_17840 - 0.09)), Value(0.465)})}), TX(1700), Value(0.01)}; invoke(t30191, NM(198), SITE(19859), t30192, uint32_t(3)); }); });
if (less(n3_17830, Value(8.0), 1)) {
{
{ double q2_17854 = 0.0;
for (; less(Value(q2_17854), bank7_17836, 0); (q2_17854 = (q2_17854 + 1.0))) {
(void)({ const Value t30194 = p_17826; ({ const Value t30195[] = {glue({TX(1694), Value(((a2_17839 + 0.06) + (({ double t30196 = q2_17854; (t30196 * (num(W9_17834) - 0.16)); }) / num(bank7_17836)))), TX(1701), Value(((a2_17839 + 0.06) + (({ double t30197 = q2_17854; (t30197 * (num(W9_17834) - 0.16)); }) / num(bank7_17836)))), TX(1702), Value(((a2_17839 + 0.1) + (({ double t30198 = q2_17854; (t30198 * (num(W9_17834) - 0.16)); }) / num(bank7_17836)))), TX(1703)}), Value(0.0), TX(1682), Value(0.035)}; invoke(t30194, NM(232), SITE(19860), t30195, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t30199 = p_17826; ({ const Value t30200[] = {Value((a2_17839 + 0.1)), Value(0.485), Value((num(W9_17834) - 0.24)), Value(0.035), TX(1683)}; invoke(t30199, NM(152), SITE(19861), t30200, uint32_t(5)); }); });
(void)({ const Value t30201 = p_17826; ({ const Value t30202[] = {Value((a2_17839 + (num(W9_17834) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_17829, Value(0.0)) ? TX(1680) : TX(1682))}; invoke(t30201, NM(231), SITE(19862), t30202, uint32_t(5)); }); });
}
}
if (truthy(blower2_17833)) {
{
(void)({ const Value t30203 = p_17826; ({ const Value t30204[] = {Value((a2_17839 + 0.05)), Value(0.5), Value((num(W9_17834) - 0.18)), Value(0.17), TX(1682), Value(1.0), Value(0.02)}; invoke(t30203, NM(152), SITE(19863), t30204, uint32_t(7)); }); });
{ double e_17855 = 0.0;
for (; (e_17855 < 6.0); (e_17855 = (e_17855 + 1.0))) {
(void)({ const Value t30206 = p_17826; ({ const Value t30207[] = {listed({listed({Value(((a2_17839 + 0.08) + (e_17855 * 0.06))), Value(0.51)}), listed({Value(((a2_17839 + 0.08) + (e_17855 * 0.06))), Value(0.66)})}), TX(1677), Value(0.008)}; invoke(t30206, NM(198), SITE(19864), t30207, uint32_t(3)); }); });
} }
(void)({ const Value t30208 = p_17826; ({ const Value t30209[] = {Value((a2_17839 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED7_1691}; invoke(t30208, NM(152), SITE(19865), t30209, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t30210 = p_17826; ({ const Value t30211[] = {Value((a2_17839 + 0.02)), Value(0.1), Value((num(W9_17834) - 0.05)), Value(0.28), G17_17841}; invoke(t30210, NM(152), SITE(19866), t30211, uint32_t(5)); }); });
{ double q2_17856 = 0.0;
for (; (q2_17856 < Jmax(1.0, num(bank7_17836))); (q2_17856 = (q2_17856 + 1.0))) {
{
double X_17857 = ((a2_17839 + 0.05) + (({ double t30213 = q2_17856; (t30213 * (num(W9_17834) - 0.12)); }) / num(bank7_17836)));
(void)({ const Value t30214 = p_17826; ({ const Value t30215[] = {glue({TX(1694), Value((X_17857 + 0.02)), TX(1704), Value((X_17857 + 0.03)), TX(1705), Value(((X_17857 + 0.05) + (less(bank7_17836, Value(2.0), 1) ? 0.03 : 0.0))), TX(1706)}), Value(0.0), (truthy(get(s2_17828, NM(1299), SITE(19867))) ? TX(1690) : G.RUST_1686), Value(0.035)}; invoke(t30214, NM(232), SITE(19868), t30215, uint32_t(4)); }); });
}
} }
(void)({ const Value t30216 = p_17826; ({ const Value t30217[] = {Value((a2_17839 + 0.02)), Value(0.38), Value((num(W9_17834) - 0.05)), Value(0.11), TX(1684)}; invoke(t30216, NM(152), SITE(19869), t30217, uint32_t(5)); }); });
(void)({ const Value t30218 = p_17826; ({ const Value t30219[] = {Value((a2_17839 + 0.03)), Value(0.49), Value((num(W9_17834) - 0.08)), Value(0.075), cover3_17838, Value(1.0), Value(0.025)}; invoke(t30218, NM(152), SITE(19870), t30219, uint32_t(7)); }); });
(void)({ const Value t30220 = p_17826; ({ const Value t30221[] = {listed({listed({Value((a2_17839 + 0.08)), Value(0.545)}), listed({Value((b_17840 - 0.12)), Value(0.545)})}), TX(1700), Value(0.01)}; invoke(t30220, NM(198), SITE(19871), t30221, uint32_t(3)); }); });
{ double q2_17858 = 0.0;
for (; less(Value(q2_17858), bank7_17836, 0); (q2_17858 = (q2_17858 + 1.0))) {
(void)({ const Value t30223 = p_17826; ({ const Value t30224[] = {Value(((a2_17839 + 0.06) + (({ double t30225 = q2_17858; (t30225 * (num(W9_17834) - 0.12)); }) / num(bank7_17836)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1690, Value(0.0)}; invoke(t30223, NM(152), SITE(19872), t30224, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t30226 = p_17826; ({ const Value t30227[] = {Value(a2_17839), Value(0.12), Value(0.035), Value(0.26), TX(1683)}; invoke(t30226, NM(152), SITE(19873), t30227, uint32_t(5)); }); });
(void)({ const Value t30228 = p_17826; ({ const Value t30229[] = {Value((b_17840 - 0.005)), Value(0.17), Value(0.065), TX(1687)}; invoke(t30228, NM(137), SITE(19874), t30229, uint32_t(4)); }); });
(void)({ const Value t30230 = p_17826; ({ const Value t30231[] = {Value((b_17840 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1690, Value(0.0)}; invoke(t30230, NM(137), SITE(19875), t30231, uint32_t(5)); }); });
if ((!equal(kind3_17831, TX(1674)) && !equal(kind3_17831, TX(1692)))) {
{
(void)({ const Value t30232 = p_17826; ({ const Value t30233[] = {Value(b_17840), Value(0.34), Value(0.035), TX(1687)}; invoke(t30232, NM(137), SITE(19876), t30233, uint32_t(4)); }); });
(void)({ const Value t30234 = p_17826; ({ const Value t30235[] = {listed({listed({Value((b_17840 + 0.05)), Value(0.16)}), listed({Value((b_17840 + 0.03)), Value(0.35)})}), TX(1688), Value(0.014)}; invoke(t30234, NM(198), SITE(19877), t30235, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1820(const Call& c) { (void)c;  return Value(f1820(c[0], c[1], c[2])); }
// function 54024
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_17872 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t30319 = listOf(c[0]); Value a2_17873 = element(t30319, 0.0); Value b_17874 = element(t30319, 1.0); 
return listed({add(a2_17873, Value((std::cos((({ Value t30320 = n3_17872->v; (num(t30320) * num(G.TAU30_1748)); }) / 18.0)) * 0.205))), add(b_17874, Value((std::sin((({ Value t30321 = n3_17872->v; (num(t30321) * num(G.TAU30_1748)); }) / 18.0)) * 0.205)))});
}
// thick 54452
double f1856(Value X_18027, Value sd_17971, Box* e_18025) { Globals& G = *now_; 
return Jmax(0.0, ({ double t30854 = (0.08 + (0.24 * num(({ const Value t30850[] = {sd_17971, Value((1094.0 + double(i32(num(e_18025->v)) & i32(3.0)))), Value(({ double t30851 = (num(X_18027) / 5.5); (t30851 + (num(e_18025->v) * 2.0)); }))}; call(G.noise_229, undefined, t30850, uint32_t(3)); })))); (t30854 + (0.05 * num(({ const Value t30852[] = {sd_17971, Value(1098.0), ({ double t30853 = (num(X_18027) / 0.9); add(Value(t30853), e_18025->v); })}; call(G.noise_229, undefined, t30852, uint32_t(3)); })))); }));
}
// e0 55172
double f1914(Value X_18503, Value world_18479, Value noise4_18488, Value sd_18492, Value calm2_18498) { Globals& G = *now_; 
return ({ double t31512 = ({ double t31510 = (num(({ const Value t31506[] = {({ const Value t31507 = world_18479; ({ const Value t31508[] = {X_18503}; invoke(t31507, NM(141), SITE(20621), t31508, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t31506, uint32_t(1)); })) - 0.25); (t31510 - (0.55 * num(({ const Value t31509[] = {sd_18492, Value(1741.0), Value((num(X_18503) / 7.0))}; call(noise4_18488, undefined, t31509, uint32_t(3)); })))); }); (t31512 - ((0.3 * num(({ const Value t31511[] = {sd_18492, Value(1742.0), Value((num(X_18503) / 1.9))}; call(noise4_18488, undefined, t31511, uint32_t(3)); }))) * num(calm2_18498))); });
}
Value w1914(const Call& c) { (void)c; const Value world_18479 = c.fn->held_()[0]; const Value noise4_18488 = c.fn->held_()[1]; const Value sd_18492 = c.fn->held_()[2]; const Value calm2_18498 = c.fn->held_()[3]; return Value(f1914(c[0], world_18479, noise4_18488, sd_18492, calm2_18498)); }
// mine5 55343
bool f1957(Value q2_18680) { 
return (less(get(q2_18680, NM(580), SITE(20765)), Value(0.4), 1) && less(get(q2_18680, NM(523), SITE(20766)), Value(0.4), 0));
}
// function 59070
Value w2150(const Call& c) { (void)c;   const Value l_20561 = c.fn->held_()[0];  Value a2_20587 = c[0]; Value __20588 = c[1]; Value i_20589 = c[2]; 
return ((Jmod(num(i_20589), 5.0) == 3.0) ? Value(Jmax(num(a2_20587), num(element(l_20561, i_20589)))) : a2_20587);
}
// along3 60010
Value f2210(Value a2_21075, Value b_21076, Value d_21077) { 
Value l_21078 = listed({a2_21075});
{ double i_21079 = (std::floor((num(a2_21075) / num(d_21077))) + 1.0);
for (; ({ double t37922 = (i_21079 * num(d_21077)); (t37922 < (num(b_21076) - 0.01)); }); (i_21079 = (i_21079 + 1.0))) {
if (({ double t37923 = (i_21079 * num(d_21077)); less(Value(t37923), add(a2_21075, Value(0.01)), 1); })) {
(void)({ const Value t37924 = l_21078; ({ const Value t37925[] = {Value((i_21079 * num(d_21077)))}; invoke(t37924, NM(2), SITE(24306), t37925, uint32_t(1)); }); });
}
} }
(void)({ const Value t37926 = l_21078; ({ const Value t37927[] = {b_21076}; invoke(t37926, NM(2), SITE(24307), t37927, uint32_t(1)); }); });
return l_21078;
}
Value w2210(const Call& c) { (void)c;  return Value(f2210(c[0], c[1], c[2])); }
// mountain 60521
Value f2248(Value t_21270, Value world_19414, Box* X02_19547, Box* X12_19548, Box* L3_19469, Box* c2_19412, Box* PX_19448, Box* bot_19446, Box* ground5_19505, Box* PY_19449, Box* s2_19435, Box* pale2_19507, Box* v_19422, Box* smear_19513, Box* k_19432, Box* carX_19443, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* now4_19494, Box* RG_19426, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* doy_19458) { Globals& G = *now_; 
double TZ2_21271 = 29.0;
Value a2_21272 = get(t_21270, NM(77), SITE(24593)); Value b_21273 = get(t_21270, NM(75), SITE(24594)); double xa_21275 = Jmax(num(X02_19547->v), (num(a2_21272) - 8.0)); double xb_21276 = Jmin(num(X12_19548->v), num(add(b_21273, Value(8.0))));
if ((xb_21276 <= xa_21275)) {
return undefined;
}
double n3_21277 = Jmax(2.0, std::ceil(((xb_21276 - xa_21275) / 2.5)));
Value top3_21278 = f2247(t_21270, X02_19547, X12_19548, PX_19448, PY_19449, world_19414, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442); Value stone3_21279 = ({ const Value t38424[] = {({ const Value t38425 = L3_19469->v; ({ const Value t38426[] = {f2332(TX(1811), now4_19494, RG_19426, ra_19464, rb_19465, rt_19466, doy_19458)}; invoke(t38425, NM(282), SITE(24595), t38426, uint32_t(1)); }); }), G.BLACK7_1894, Value(0.62)}; call(G.mixc2_1816, undefined, t38424, uint32_t(3)); }); Value rock4_21280 = ({ const Value t38427[] = {stone3_21279}; call(G.css2_1815, undefined, t38427, uint32_t(1)); });
(void)({ const Value t38428 = c2_19412->v; invoke(t38428, NM(174), SITE(24596), nullptr, uint32_t(0)); });
(void)({ const Value t38429 = top3_21278; ({ const Value t38430[] = {Value(function(w2250, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; invoke(t38429, NM(21), SITE(24597), t38430, uint32_t(1)); }); });
(void)({ const Value t38431 = c2_19412->v; ({ const Value t38432[] = {f2318(Value(xb_21276), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(2.0))}; invoke(t38431, NM(180), SITE(24598), t38432, uint32_t(2)); }); });
(void)({ const Value t38433 = c2_19412->v; ({ const Value t38434[] = {f2318(Value(xa_21275), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(2.0))}; invoke(t38433, NM(180), SITE(24599), t38434, uint32_t(2)); }); });
(void)({ const Value t38435 = c2_19412->v; invoke(t38435, NM(179), SITE(24600), nullptr, uint32_t(0)); });
(void)({ const Value t38436 = rock4_21280; set(c2_19412->v, NM(25), t38436, SITE(24601)); t38436; });
(void)({ const Value t38437[] = {Value(function(w2251, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.row_465, undefined, t38437, uint32_t(1)); });
(void)({ Value t38441 = c2_19412->v; ({ const Value t38440 = ({ const Value t38438[] = {({ const Value t38439[] = {stone3_21279, ground5_19505->v, Value(0.35)}; call(G.mixc2_1816, undefined, t38439, uint32_t(3)); }), Value(0.5)}; call(G.css2_1815, undefined, t38438, uint32_t(2)); }); set(t38441, NM(173), t38440, SITE(24602)); t38440; }); });
(void)({ const double t38442 = 1.2; set(c2_19412->v, NM(177), Value(t38442), SITE(24603)); t38442; });
(void)({ const Value t38443 = c2_19412->v; invoke(t38443, NM(174), SITE(24604), nullptr, uint32_t(0)); });
(void)({ const Value t38444 = top3_21278; ({ const Value t38445[] = {Value(function(w2252, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; invoke(t38444, NM(21), SITE(24605), t38445, uint32_t(1)); }); });
(void)({ const Value t38446 = c2_19412->v; invoke(t38446, NM(178), SITE(24606), nullptr, uint32_t(0)); });
(void)({ const Value t38447 = c2_19412->v; invoke(t38447, NM(31), SITE(24607), nullptr, uint32_t(0)); });
(void)({ const Value t38448 = c2_19412->v; invoke(t38448, NM(174), SITE(24608), nullptr, uint32_t(0)); });
(void)({ const Value t38449 = top3_21278; ({ const Value t38450[] = {Value(function(w2253, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; invoke(t38449, NM(21), SITE(24609), t38450, uint32_t(1)); }); });
(void)({ const Value t38451 = c2_19412->v; ({ const Value t38452[] = {f2318(Value(xb_21276), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(2.0))}; invoke(t38451, NM(180), SITE(24610), t38452, uint32_t(2)); }); });
(void)({ const Value t38453 = c2_19412->v; ({ const Value t38454[] = {f2318(Value(xa_21275), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(2.0))}; invoke(t38453, NM(180), SITE(24611), t38454, uint32_t(2)); }); });
(void)({ const Value t38455 = c2_19412->v; invoke(t38455, NM(179), SITE(24612), nullptr, uint32_t(0)); });
(void)({ const Value t38456 = c2_19412->v; invoke(t38456, NM(305), SITE(24613), nullptr, uint32_t(0)); });

double y02_21283 = (std::floor(((({ double t38457 = (num(f2249(s2_19435->v, world_19414)) - 4.0); (t38457 - f2255(s2_19435->v, world_19414, a2_21272)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t38458 = c2_19412->v; invoke(t38458, NM(174), SITE(24614), nullptr, uint32_t(0)); });
{ double y_21301 = (y02_21283 - 1.0);
for (; (y_21301 < (y02_21283 + 22.0)); (y_21301 = (y_21301 + 1.0))) {
{
if (less(({ const Value t38460[] = {get(world_19414, NM(131), SITE(24615)), Value(688.0), Value(y_21301)}; call(G.hash_228, undefined, t38460, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_21302 = 0.0;
for (; (i_21302 <= n3_21277); (i_21302 = (i_21302 + 1.0))) {
{
double X_21303 = (xa_21275 + (((xb_21276 - xa_21275) * i_21302) / n3_21277));
(void)({ const Value t38462 = c2_19412->v; const Value t38463 = element(t38462, (truthy(i_21302) ? TX(106) : TX(107))); ({ const Value t38464[] = {f2318(Value(X_21303), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2254(y_21301, X_21303, PY_19449, world_19414, TZ2_21271, a2_21272, yh_19445, H0_19442, f3_19433, dz_19425))}; call(t38463, t38462, t38464, uint32_t(2)); }); });
}
} }
{ double i_21304 = n3_21277;
for (; (i_21304 >= 0.0); (i_21304 = (i_21304 - 1.0))) {
{
double X_21305 = (xa_21275 + (((xb_21276 - xa_21275) * i_21304) / n3_21277));
(void)({ const Value t38466 = c2_19412->v; ({ const Value t38467[] = {f2318(Value(X_21305), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2254(({ double t38469 = (y_21301 + 0.35); (t38469 + (0.6 * num(({ const Value t38468[] = {get(world_19414, NM(131), SITE(24616)), Value(689.0), Value(y_21301)}; call(G.hash_228, undefined, t38468, uint32_t(3)); })))); }), X_21305, PY_19449, world_19414, TZ2_21271, a2_21272, yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t38466, NM(180), SITE(24617), t38467, uint32_t(2)); }); });
}
} }
(void)({ const Value t38470 = c2_19412->v; invoke(t38470, NM(179), SITE(24618), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38474 = c2_19412->v; ({ const Value t38473 = ({ const Value t38471[] = {({ const Value t38472[] = {stone3_21279, pale2_19507->v, Value(0.17)}; call(G.mixc2_1816, undefined, t38472, uint32_t(3)); }), Value(0.8)}; call(G.css2_1815, undefined, t38471, uint32_t(2)); }); set(t38474, NM(25), t38473, SITE(24619)); t38473; }); });
(void)({ const Value t38475 = c2_19412->v; invoke(t38475, NM(176), SITE(24620), nullptr, uint32_t(0)); });
(void)({ Value t38480 = c2_19412->v; ({ const Value t38479 = ({ const Value t38476[] = {({ const Value t38477[] = {get(L3_19469->v, NM(48), SITE(24621)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1816, undefined, t38477, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t38478[] = {Value((num(v_19422->v) / 90.0))}; call(G.clamp4_224, undefined, t38478, uint32_t(1)); }))))))}; call(G.css2_1815, undefined, t38476, uint32_t(2)); }); set(t38480, NM(173), t38479, SITE(24622)); t38479; }); });
(void)({ const double t38481 = 0.7; set(c2_19412->v, NM(177), Value(t38481), SITE(24623)); t38481; });
(void)({ const Value t38482 = c2_19412->v; invoke(t38482, NM(174), SITE(24624), nullptr, uint32_t(0)); });
{ double y_21306 = (-3.0);
for (; (y_21306 < 8.0); (y_21306 = (y_21306 + 1.0))) {
{
bool pen7_21307 = false;
{ double i_21308 = 0.0;
for (; (i_21308 <= n3_21277); (i_21308 = (i_21308 + 1.0))) {
{
double X_21309 = (xa_21275 + (((xb_21276 - xa_21275) * i_21308) / n3_21277)); Value H6_21310 = ({ Value t38488 = ({ Value t38487 = ({ Value t38485 = add(f2249(s2_19435->v, world_19414), Value(9.0)); add(t38485, Value((y_21306 * 4.6))); }); add(t38487, Value((3.4 * num(({ const Value t38486[] = {get(world_19414, NM(131), SITE(24625)), Value((680.0 + y_21306)), Value((X_21309 / 46.0))}; call(G.noise_229, undefined, t38486, uint32_t(3)); }))))); }); add(t38488, Value((0.06 * (X_21309 - num(s2_19435->v))))); });
if (less(({ const Value t38489[] = {get(world_19414, NM(131), SITE(24626)), Value((690.0 + y_21306)), Value((X_21309 / 26.0))}; call(G.noise_229, undefined, t38489, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_21307 = false);
continue;
}
}
Value p_21311 = listed({f2318(Value(X_21309), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(H6_21310, Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425))});
if (pen7_21307) { (void)({ const Value t38490 = c2_19412->v; ({ Arr* t38491 = array(1); spread(t38491, p_21311); const Value t38491r = invoke(t38490, NM(180), SITE(24627), t38491->a, uint32_t(t38491->n)); keep(t38491); t38491r; }); });
 } else { (void)({ const Value t38492 = c2_19412->v; ({ Arr* t38493 = array(1); spread(t38493, p_21311); const Value t38493r = invoke(t38492, NM(181), SITE(24628), t38493->a, uint32_t(t38493->n)); keep(t38493); t38493r; }); });
 }
(void)(pen7_21307 = true);
}
} }
}
} }
(void)({ const Value t38494 = c2_19412->v; invoke(t38494, NM(178), SITE(24629), nullptr, uint32_t(0)); });
(void)({ const Value t38495 = c2_19412->v; invoke(t38495, NM(38), SITE(24630), nullptr, uint32_t(0)); });
double ia_21284 = Jmax(num(a2_21272), num(X02_19547->v)); double ib_21285 = Jmin(num(b_21273), num(X12_19548->v));
if ((ib_21285 <= ia_21284)) {
return undefined;
}
double q2_21286 = Jmax(2.0, std::ceil(((ib_21285 - ia_21284) / 4.0))); double roof5_21287 = 6.2;
(void)({ const Value t38496 = c2_19412->v; invoke(t38496, NM(174), SITE(24631), nullptr, uint32_t(0)); });
{ double i_21312 = 0.0;
for (; (i_21312 <= q2_21286); (i_21312 = (i_21312 + 1.0))) {
{
double X_21313 = (ia_21284 + (((ib_21285 - ia_21284) * i_21312) / q2_21286));
(void)({ const Value t38498 = c2_19412->v; ({ const Value t38499[] = {f2318(Value(X_21313), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(({ const Value t38500 = world_19414; ({ const Value t38501[] = {Value(X_21313)}; invoke(t38500, NM(40), SITE(24632), t38501, uint32_t(1)); }); }), Value(roof5_21287)), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t38498, NM(180), SITE(24633), t38499, uint32_t(2)); }); });
}
} }
{ double i_21314 = q2_21286;
for (; (i_21314 >= 0.0); (i_21314 = (i_21314 - 1.0))) {
{
double X_21315 = (ia_21284 + (((ib_21285 - ia_21284) * i_21314) / q2_21286));
(void)({ const Value t38503 = c2_19412->v; ({ const Value t38504[] = {f2318(Value(X_21315), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(Value((num(({ const Value t38505 = world_19414; ({ const Value t38506[] = {Value(X_21315)}; invoke(t38505, NM(40), SITE(24634), t38506, uint32_t(1)); }); })) - 0.4)), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t38503, NM(180), SITE(24635), t38504, uint32_t(2)); }); });
}
} }
(void)({ const Value t38507 = c2_19412->v; invoke(t38507, NM(179), SITE(24636), nullptr, uint32_t(0)); });
Value warm16_21288 = ((Jmod(num(get(t_21270, NM(58), SITE(24637))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t38511 = c2_19412->v; ({ const Value t38510 = ({ const Value t38508[] = {({ const Value t38509[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_21288, Value(0.13)}; call(G.mixc2_1816, undefined, t38509, uint32_t(3)); })}; call(G.css2_1815, undefined, t38508, uint32_t(1)); }); set(t38511, NM(25), t38510, SITE(24638)); t38510; }); });
(void)({ const Value t38512 = c2_19412->v; invoke(t38512, NM(176), SITE(24639), nullptr, uint32_t(0)); });
(void)({ Value t38516 = c2_19412->v; ({ const Value t38515 = ({ const Value t38513[] = {({ const Value t38514[] = {get(L3_19469->v, NM(48), SITE(24640)), warm16_21288, Value(0.3)}; call(G.mixc2_1816, undefined, t38514, uint32_t(3)); }), Value(0.9)}; call(G.css2_1815, undefined, t38513, uint32_t(2)); }); set(t38516, NM(173), t38515, SITE(24641)); t38515; }); });
(void)({ const double t38517 = 1.0; set(c2_19412->v, NM(177), Value(t38517), SITE(24642)); t38517; });
(void)({ const Value t38518 = c2_19412->v; invoke(t38518, NM(178), SITE(24643), nullptr, uint32_t(0)); });
{
Value K_21316 = ({ const Value t38519[] = {world_19414, t_21270}; call(G.kitOf2_326, undefined, t38519, uint32_t(2)); }); double still12_21317 = (1.0 / (1.0 + Jpow((num(v_19422->v) / 22.0), 2.0)));
if (truthy(get(K_21316, NM(1049), SITE(24644)))) {
(void)f2257(0.95, 2.6, ({ const Value t38520[] = {get(K_21316, NM(1049), SITE(24645)), warm16_21288, Value(0.35)}; call(G.mixc2_1816, undefined, t38520, uint32_t(3)); }), 0.17, c2_19412, q2_21286, ia_21284, ib_21285, PX_19448, TZ2_21271, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442);
}
(void)f2257(0.0, 0.95, G.BLACK7_1894, 0.22, c2_19412, q2_21286, ia_21284, ib_21285, PX_19448, TZ2_21271, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442);
if (truthy(get(K_21316, NM(48), SITE(24646)))) {
(void)f2257(0.95, 1.12, get(K_21316, NM(48), SITE(24647)), 0.3, c2_19412, q2_21286, ia_21284, ib_21285, PX_19448, TZ2_21271, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442);
}
(void)f2257(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_19412, q2_21286, ia_21284, ib_21285, PX_19448, TZ2_21271, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442);
{ double n4_21339 = Jmax(1.0, std::ceil(({ double t38522 = (ia_21284 - num(a2_21272)); (t38522 / num(get(K_21316, NM(308), SITE(24648)))); })));
for (; less(add(a2_21272, Value(({ double t38523 = n4_21339; (t38523 * num(get(K_21316, NM(308), SITE(24649)))); }))), Value(ib_21285), 0); (n4_21339 = (n4_21339 + 1.0))) {
{
Value X_21340 = add(a2_21272, Value(({ double t38524 = n4_21339; (t38524 * num(get(K_21316, NM(308), SITE(24650)))); })));
(void)({ Value t38525 = add(X_21340, Value(0.16)); f2258(X_21340, t38525, 0.0, Value(roof5_21287), G.BLACK7_1894, (0.55 * (0.35 + (0.65 * still12_21317))), PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
if (truthy(double(i32(n4_21339) & i32(1.0)))) {
(void)({ double t38526 = Jmin(ib_21285, num(add(X_21340, get(K_21316, NM(308), SITE(24651))))); f2258(X_21340, Value(t38526), 0.95, Value(2.6), G.BLACK7_1894, 0.07, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
}
}
} }
for (Walk t38527(f28(world_19414, t_21270, (ia_21284 - 3.0), (ib_21285 + 3.0), K_21316)); t38527.next();) { Value g_21341 = t38527.now();
{
if (less(get(g_21341, NM(109), SITE(24652)), Value(0.0), 1)) {
continue;
}
Value N8_21342 = ({ const Value t38528[] = {g_21341}; call(G.niche_328, undefined, t38528, uint32_t(1)); });
if (truthy(N8_21342)) {
{
bool green4_21343 = equal(get(g_21341, NM(110), SITE(24653)), TX(53));
(void)({ double t38531 = ({ Value t38529 = get(g_21341, NM(108), SITE(24654)); (num(t38529) - num(get(N8_21342, NM(360), SITE(24655)))); }); Value t38532 = ({ Value t38530 = get(g_21341, NM(108), SITE(24656)); add(t38530, get(N8_21342, NM(360), SITE(24657))); }); Value t38533 = get(N8_21342, NM(444), SITE(24658)); f2258(Value(t38531), t38532, 0.15, t38533, (green4_21343 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
(void)({ double t38534 = (num(get(g_21341, NM(108), SITE(24659))) - (green4_21343 ? 0.6 : 0.9)); Value t38535 = add(get(g_21341, NM(108), SITE(24660)), Value((green4_21343 ? 0.6 : 0.0))); f2258(Value(t38534), t38535, (green4_21343 ? 0.15 : 0.9), Value((green4_21343 ? 2.15 : 1.95)), (green4_21343 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_21316, NM(1477), SITE(24661))), 0.95, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
(void)({ double t38536 = (num(get(g_21341, NM(108), SITE(24662))) - 0.8); Value t38537 = add(get(g_21341, NM(108), SITE(24663)), Value(0.8)); f2258(Value(t38536), t38537, 2.7, Value(3.3), (green4_21343 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
if (((still12_21317 > 0.3) && less(k_19432->v, Value(6.0), 1))) {
{
Value G17_21344 = ({ const Value t38538[] = {(green4_21343 ? get(K_21316, NM(396), SITE(24664)) : get(K_21316, NM(1478), SITE(24665)))}; call(G.strokes_331, undefined, t38538, uint32_t(1)); }); double z_21345 = (0.38 * num(k_19432->v)); double x02_21346 = ({ Value t38539 = f2318(get(g_21341, NM(108), SITE(24666)), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425); (num(t38539) - ((num(get(G17_21344, NM(4), SITE(24667))) * z_21345) / 2.0)); }); double y03_21347 = ({ double t38540 = f2319(f2256(get(g_21341, NM(108), SITE(24668)), world_19414), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425); (t38540 - (2.81 * num(k_19432->v))); });
(void)({ Value t38543 = c2_19412->v; ({ const Value t38542 = ({ const Value t38541[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_21317 - 0.3) / 0.7))}; call(G.css2_1815, undefined, t38541, uint32_t(2)); }); set(t38543, NM(173), t38542, SITE(24669)); t38542; }); });
(void)({ const Value t38544 = TX(706); set(c2_19412->v, NM(172), t38544, SITE(24670)); t38544; });
for (Walk t38545(get(G17_21344, NM(198), SITE(24671))); t38545.next();) { const Value t38546 = listOf(t38545.now()); Value ax2_21348 = element(t38546, 0.0); Value ay2_21349 = element(t38546, 1.0); Value bx2_21350 = element(t38546, 2.0); Value by3_21351 = element(t38546, 3.0); Value th2_21352 = element(t38546, 4.0);
{
(void)({ Value t38548 = c2_19412->v; ({ const double t38547 = Jmax(0.6, (num(th2_21352) * z_21345)); set(t38548, NM(177), Value(t38547), SITE(24672)); t38547; }); });
(void)({ const Value t38549 = c2_19412->v; invoke(t38549, NM(174), SITE(24673), nullptr, uint32_t(0)); });
(void)({ const Value t38550 = c2_19412->v; ({ const Value t38551[] = {Value((x02_21346 + (num(ax2_21348) * z_21345))), Value((y03_21347 - (num(ay2_21349) * z_21345)))}; invoke(t38550, NM(181), SITE(24674), t38551, uint32_t(2)); }); });
(void)({ const Value t38552 = c2_19412->v; ({ const Value t38553[] = {Value((x02_21346 + (num(bx2_21350) * z_21345))), Value((y03_21347 - (num(by3_21351) * z_21345)))}; invoke(t38552, NM(180), SITE(24675), t38553, uint32_t(2)); }); });
(void)({ const Value t38554 = c2_19412->v; invoke(t38554, NM(178), SITE(24676), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t38555 = (num(get(g_21341, NM(108), SITE(24677))) - 0.5); Value t38556 = add(get(g_21341, NM(108), SITE(24678)), Value(0.5)); f2258(Value(t38555), t38556, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
if (truthy(get(K_21316, NM(272), SITE(24679)))) {
(void)({ double t38557 = (num(get(g_21341, NM(108), SITE(24680))) - 0.12); Value t38558 = add(get(g_21341, NM(108), SITE(24681)), Value(0.12)); f2258(Value(t38557), t38558, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
}
}
}
}
}
if (truthy(get(K_21316, NM(1479), SITE(24682)))) {
{ double n4_21353 = Jmax(1.0, std::ceil(({ double t38560 = (ia_21284 - num(a2_21272)); (t38560 / num(get(K_21316, NM(1479), SITE(24683)))); })));
for (; less(add(a2_21272, Value(({ double t38561 = n4_21353; (t38561 * num(get(K_21316, NM(1479), SITE(24684)))); }))), Value(ib_21285), 0); (n4_21353 = (n4_21353 + 1.0))) {
(void)({ Value t38564 = add(a2_21272, Value(({ double t38562 = n4_21353; (t38562 * num(get(K_21316, NM(1479), SITE(24685)))); }))); Value t38565 = add(add(a2_21272, Value(({ double t38563 = n4_21353; (t38563 * num(get(K_21316, NM(1479), SITE(24686)))); }))), Value(0.22)); f2258(t38564, t38565, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
} }
}
if (truthy(get(K_21316, NM(1480), SITE(24687)))) {
{ double n4_21354 = Jmax(0.0, std::ceil((({ double t38567 = (ia_21284 - num(a2_21272)); (t38567 / num(get(K_21316, NM(1480), SITE(24688)))); }) - 0.5)));
for (; less(add(add(a2_21272, Value(({ double t38568 = (n4_21354 + 0.5); (t38568 * num(get(K_21316, NM(1480), SITE(24689)))); }))), Value(4.0)), Value(ib_21285), 0); (n4_21354 = (n4_21354 + 1.0))) {
{
Value X_21355 = add(a2_21272, Value(({ double t38569 = (n4_21354 + 0.5); (t38569 * num(get(K_21316, NM(1480), SITE(24690)))); })));
if (less(add(X_21355, Value(40.0)), b_21273, 1)) {
continue;
}
(void)({ Value t38570 = add(X_21355, Value(3.8)); f2258(X_21355, t38570, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
(void)({ Value t38571 = add(X_21355, Value(0.3)); Value t38572 = add(X_21355, Value(3.5)); f2258(t38571, t38572, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_19448, TZ2_21271, smear_19513, k_19432, PY_19449, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442); });
}
} }
}
}
double calm2_21289 = (1.0 / (1.0 + Jpow((num(v_19422->v) / 14.0), 2.0))); double gap3_21290 = 12.0;
(void)({ Value t38575 = c2_19412->v; ({ const Value t38574 = ({ const Value t38573[] = {warm16_21288, Value((0.9 - (0.35 * (1.0 - calm2_21289))))}; call(G.css2_1815, undefined, t38573, uint32_t(2)); }); set(t38575, NM(25), t38574, SITE(24691)); t38574; }); });
(void)({ Value t38578 = c2_19412->v; ({ const Value t38577 = ({ const Value t38576[] = {warm16_21288, Value(((0.16 * calm2_21289) + 0.02))}; call(G.css2_1815, undefined, t38576, uint32_t(2)); }); set(t38578, NM(173), t38577, SITE(24692)); t38577; }); });
{ double X_21356 = (std::ceil((ia_21284 / gap3_21290)) * gap3_21290);
for (; (X_21356 < ib_21285); (void)(X_21356 = (X_21356 + gap3_21290))) {
{
Value x_21357 = f2318(Value(X_21356), Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425); double y_21358 = f2319(Value((num(add(({ const Value t38580 = world_19414; ({ const Value t38581[] = {Value(X_21356)}; invoke(t38580, NM(40), SITE(24693), t38581, uint32_t(1)); }); }), Value(roof5_21287))) - 0.7)), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425); double W9_21359 = ({ double t38583 = (gap3_21290 * num(k_19432->v)); Jmin(t38583, ({ double t38582 = ((2.2 * num(k_19432->v)) * 0.5); (t38582 + ((num(smear_19513->v) * num(k_19432->v)) * 2.2)); })); });
(void)({ Value t38585 = c2_19412->v; ({ const double t38584 = (1.0 / (1.0 + ((W9_21359 / ((9.0 * num(k_19432->v)) / 6.0)) * 0.35))); set(t38585, NM(45), Value(t38584), SITE(24694)); t38584; }); });
(void)({ const Value t38586 = c2_19412->v; ({ const Value t38587[] = {Value((num(x_21357) - (W9_21359 / 2.0))), Value(y_21358), Value(W9_21359), Value(1.4)}; invoke(t38586, NM(44), SITE(24695), t38587, uint32_t(4)); }); });
(void)({ const double t38588 = calm2_21289; set(c2_19412->v, NM(45), Value(t38588), SITE(24696)); t38588; });
Value g_21360 = ({ const Value t38589 = c2_19412->v; ({ const Value t38590[] = {x_21357, Value(y_21358), Value(0.0), x_21357, Value(y_21358), Value((5.6 * num(k_19432->v)))}; invoke(t38589, NM(42), SITE(24697), t38590, uint32_t(6)); }); });
(void)({ const Value t38591 = g_21360; ({ const Value t38592[] = {Value(0.0), ({ const Value t38593[] = {warm16_21288, Value(0.2)}; call(G.css2_1815, undefined, t38593, uint32_t(2)); })}; invoke(t38591, NM(43), SITE(24698), t38592, uint32_t(2)); }); });
(void)({ const Value t38594 = g_21360; ({ const Value t38595[] = {Value(1.0), ({ const Value t38596[] = {warm16_21288, Value(0.0)}; call(G.css2_1815, undefined, t38596, uint32_t(2)); })}; invoke(t38594, NM(43), SITE(24699), t38595, uint32_t(2)); }); });
Value old3_21361 = get(c2_19412->v, NM(25), SITE(24700));
(void)({ const Value t38597 = g_21360; set(c2_19412->v, NM(25), t38597, SITE(24701)); t38597; });
(void)({ const Value t38598 = c2_19412->v; ({ const Value t38599[] = {Value((num(x_21357) - (5.6 * num(k_19432->v)))), Value(y_21358), Value((11.2 * num(k_19432->v))), Value(((roof5_21287 - 0.7) * num(k_19432->v)))}; invoke(t38598, NM(44), SITE(24702), t38599, uint32_t(4)); }); });
(void)({ const Value t38600 = old3_21361; set(c2_19412->v, NM(25), t38600, SITE(24703)); t38600; });
}
} }
(void)({ const double t38601 = 1.0; set(c2_19412->v, NM(45), Value(t38601), SITE(24704)); t38601; });
for (Walk t38602(listed({listed({a2_21272, Value(1.0)}), listed({b_21273, Value((-1.0))})})); t38602.next();) { const Value t38603 = listOf(t38602.now()); Value X_21362 = element(t38603, 0.0); Value d_21363 = element(t38603, 1.0);
if ((less(X_21362, X02_19547->v, 1) && less(X_21362, X12_19548->v, 0))) {
{
Value x_21364 = f2318(X_21362, Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425); double y_21365 = f2319(({ const Value t38604 = world_19414; ({ const Value t38605[] = {X_21362}; invoke(t38604, NM(40), SITE(24705), t38605, uint32_t(1)); }); }), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425);
(void)({ Value t38609 = c2_19412->v; ({ const Value t38608 = ({ const Value t38606[] = {({ const Value t38607[] = {get(L3_19469->v, NM(78), SITE(24706)), get(L3_19469->v, NM(48), SITE(24707)), Value(0.45)}; call(G.mixc2_1816, undefined, t38607, uint32_t(3)); })}; call(G.css2_1815, undefined, t38606, uint32_t(1)); }); set(t38609, NM(25), t38608, SITE(24708)); t38608; }); });
(void)({ const Value t38610 = c2_19412->v; ({ const Value t38611[] = {(less(d_21363, Value(0.0), 1) ? Value((num(x_21364) - (0.9 * num(k_19432->v)))) : x_21364), Value((y_21365 - ((roof5_21287 + 1.6) * num(k_19432->v)))), Value((0.9 * num(k_19432->v))), Value(((roof5_21287 + 1.6) * num(k_19432->v)))}; invoke(t38610, NM(44), SITE(24709), t38611, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 57346
Value w2360(const Call& c) { (void)c;   const Value q2_21950 = c.fn->held_()[0];  Value a2_21952 = c[0]; Value i_21953 = c[1]; 
return Value(({ double t40059 = std::fabs((num(a2_21952) - num(element(get(q2_21950, NM(53), SITE(25566)), i_21953)))); (t40059 > (less(i_21953, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 65107
Value w2528(const Call& c) { (void)c;   const Value x_22908 = c.fn->held_()[0]; const double w_22909 = num(c.fn->held_()[1]); Box* y_22913 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_22912 = num(c.fn->held_()[3]);  const Value t41708 = listOf(c[0]); Value a2_22916 = element(t41708, 0.0); Value b_22917 = element(t41708, 1.0); 
return listed({add(x_22908, Value((num(a2_22916) * w_22909))), add(({ Value t41709 = y_22913->v; add(t41709, Value((num(a2_22916) * tilt2_22912))); }), b_22917)});
}
// function 66629
Value w2573(const Call& c) { (void)c;   const Value on13_23223 = c.fn->held_()[0]; const Value i0_23212 = c.fn->held_()[1]; const Value dx_23215 = c.fn->held_()[2];  Value i_23224 = c[0]; 
return Value(less(({ const Value t42384[] = {Value((num(add(i0_23212, i_23224)) * num(dx_23215)))}; call(on13_23223, undefined, t42384, uint32_t(1)); }), Value(0.6), 1));
}
// area5 66796
Value f2595(Value l_23406, Value q2_23407, Value c2_23389, Value o_23388, Value x_23385, Value m3_23387, Value y_23386) { 
(void)({ const Value t42695 = c2_23389; invoke(t42695, NM(174), SITE(27335), nullptr, uint32_t(0)); });
{ double i_23408 = 0.0;
for (; ({ double t42697 = i_23408; less(Value(t42697), lengthOf(l_23406, SITE(27336)), 0); }); (i_23408 = (i_23408 + 1.0))) {
(void)({ const Value t42698 = c2_23389; const Value t42699 = element(t42698, (truthy(i_23408) ? TX(106) : TX(107))); ({ const Value t42700[] = {f2593(element(element(l_23406, i_23408), 0.0), x_23385, m3_23387), Value(f2594(element(element(l_23406, i_23408), 1.0), y_23386, m3_23387))}; call(t42699, t42698, t42700, uint32_t(2)); }); });
} }
(void)({ const Value t42701 = c2_23389; invoke(t42701, NM(179), SITE(27337), nullptr, uint32_t(0)); });
(void)({ const Value t42702 = q2_23407; set(c2_23389, NM(25), t42702, SITE(27338)); t42702; });
(void)({ const Value t42703 = c2_23389; invoke(t42703, NM(176), SITE(27339), nullptr, uint32_t(0)); });
if (less(get(o_23388, NM(133), SITE(27340)), Value(1000.0), 0)) {
(void)({ const Value t42704 = c2_23389; invoke(t42704, NM(178), SITE(27341), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 71666
Value w2664(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23836 = num(c.fn->held_()[0]); const double h4_23838 = num(c.fn->held_()[1]); const double w_23837 = num(c.fn->held_()[2]); const Value C6_23839 = c.fn->held_()[3];  Value K2_23858 = c[0]; Value P16_23859 = c[1]; 
(void)({ const Value t43696[] = {K2_23858, P16_23859, listed({listed({Value(a2_23836), Value(0.0)}), listed({Value(a2_23836), Value(h4_23838)}), listed({Value((a2_23836 + w_23837)), Value(h4_23838)}), listed({Value((a2_23836 + w_23837)), Value(0.0)})}), C6_23839, Value(0.34)}; call(G.wash3_2280, undefined, t43696, uint32_t(5)); });
(void)({ const Value t43697 = P16_23859; ({ const Value t43698[] = {Value((a2_23836 + (w_23837 / 2.0))), Value(2.0), Value((w_23837 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t43697, NM(274), SITE(27918), t43698, uint32_t(5)); }); });
return undefined;
}
// function 71861
Value w2693(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23999 = num(c.fn->held_()[0]); const double b_24000 = num(c.fn->held_()[1]);  Value u_24016 = c[0]; 
return ({ const Value t44132[] = {Value(a2_23999), Value(b_24000), u_24016}; call(G.mix3_225, undefined, t44132, uint32_t(3)); });
}
// woman 72806
Value f2715(Value K_24198, Value X_24199, Value z_24200, Value i_24201, Value o_24202) { Globals& G = *now_; if (missing(o_24202)) o_24202 = Value(object()); 
Value lk_24203 = ({ const Value t44498 = K_24198; ({ const Value t44499[] = {i_24201}; invoke(t44498, NM(368), SITE(28412), t44499, uint32_t(1)); }); }); Value cl_24204 = ({ const Value t44500[] = {K_24198, i_24201}; call(G.shirtOf_2356, undefined, t44500, uint32_t(2)); }); Value P15_24205 = ({ const Value t44501[] = {K_24198, X_24199, z_24200, get(K_24198, NM(254), SITE(28413)), ({ const Value t44502 = get(o_24202, NM(139), SITE(28414)); truthy(t44502) ? t44502 : Value(1.0); })}; call(G.spot_2346, undefined, t44501, uint32_t(5)); }); Value walk6_24206 = get(o_24202, NM(136), SITE(28415)); double s2_24207 = (equal(walk6_24206, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_24206)) * 0.07));
(void)({ const Value t44503 = K_24198; ({ const Value t44504[] = {X_24199, z_24200, ({ Obj* t44505 = object(6); copyInto(t44505, lk_24203); t44505->put(NM(86), cl_24204); t44505->put(NM(92), cl_24204); t44505->put(NM(98), Value(1.0)); t44505->put(NM(99), ({ Value t44507 = G.CLOTH3_2354; element(t44507, double(i32((num(({ const Value t44506[] = {i_24201, Value(502.0)}; call(G.hash_228, undefined, t44506, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t44505, o_24202); Value{t44505}; })}; invoke(t44503, NM(151), SITE(28416), t44504, uint32_t(3)); }); });
Value mat5_24208 = get(K_24198, NM(212), SITE(28417));
(void)({ mat5_24208; undefined; });
Value rgb10_24209 = ({ const Value t44508 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t44509[] = {Value(function(w2716, "", 1, {cl_24204}, 2))}; invoke(t44508, NM(16), SITE(28418), t44509, uint32_t(1)); }); }); Value col_24210 = ({ const Value t44510 = K_24198; ({ const Value t44511[] = {({ const Value t44512 = K_24198; ({ const Value t44513[] = {({ const Value t44514 = K_24198; ({ const Value t44515[] = {z_24200, ({ const Value t44516 = get(K_24198, NM(186), SITE(28419)); ({ const Value t44517[] = {rgb10_24209}; invoke(t44516, NM(282), SITE(28420), t44517, uint32_t(1)); }); })}; invoke(t44514, NM(299), SITE(28421), t44515, uint32_t(2)); }); }), get(get(K_24198, NM(186), SITE(28422)), NM(78), SITE(28423)), Value((0.35 * num(get(get(K_24198, NM(186), SITE(28424)), NM(218), SITE(28425)))))}; invoke(t44512, NM(249), SITE(28426), t44513, uint32_t(3)); }); })}; invoke(t44510, NM(248), SITE(28427), t44511, uint32_t(1)); }); });
(void)({ const Value t44518 = P15_24205; ({ const Value t44519[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_24207)), Value(0.16)}), listed({Value((0.24 + s2_24207)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_24210}; invoke(t44518, NM(260), SITE(28428), t44519, uint32_t(2)); }); });
(void)({ const Value t44520 = P15_24205; ({ const Value t44521[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t44522 = K_24198; ({ const Value t44523[] = {G.WHITE11_2340, Value(0.35)}; invoke(t44522, NM(248), SITE(28429), t44523, uint32_t(2)); }); }), Value(0.8)}; invoke(t44520, NM(261), SITE(28430), t44521, uint32_t(3)); }); });
return P15_24205;
}
// dark5 74182
bool f2730(Value c2_24280) { 
return less(({ Value t44749 = ({ Value t44748 = element(c2_24280, 0.0); add(t44748, element(c2_24280, 1.0)); }); add(t44749, element(c2_24280, 2.0)); }), Value(470.0), 0);
}
// road2 74457
Value w2761(const Call& c) { Globals& G = *now_; (void)c;     Value K_24509 = c[0]; const Value t45228 = c[1]; needObject(t45228); Value A3_24510 = get(t45228, NM(1411), SITE(28853)); Value N8_24511 = get(t45228, NM(187), SITE(28854)); Value M7_24512 = get(t45228, NM(1324), SITE(28855)); Value X02_24513 = get(t45228, NM(142), SITE(28856)); Value dX_24514 = get(t45228, NM(1321), SITE(28857)); Value P15_24515 = get(t45228, NM(663), SITE(28858)); 
const Value t45229 = K_24509; needObject(t45229); Value c2_24516 = get(t45229, NM(154), SITE(28859)); Value css12_24517 = get(t45229, NM(248), SITE(28860)); Value mixc17_24518 = get(t45229, NM(249), SITE(28861)); Value L3_24519 = get(t45229, NM(186), SITE(28862)); Value PX_24520 = get(t45229, NM(311), SITE(28863)); Value PY_24521 = get(t45229, NM(312), SITE(28864)); Value world_24522 = get(t45229, NM(144), SITE(28865)); Value sandy2_24523 = get(K_24509, NM(381), SITE(28866)); Value wet7_24524 = get(get(K_24509, NM(145), SITE(28867)), NM(508), SITE(28868)); Value base10_24525 = ({ const Value t45230[] = {sandy2_24523, get(L3_24519, NM(78), SITE(28869)), Value((0.25 * num(get(L3_24519, NM(218), SITE(28870)))))}; call(mixc17_24518, undefined, t45230, uint32_t(3)); }); Value X12_24526 = add(X02_24513, Value((num(M7_24512) * num(dX_24514)))); Value sd_24527 = get(world_24522, NM(131), SITE(28871));
(void)({ N8_24511; undefined; });
Value has9_24529 = ({ const Value t45233 = get(({ Value t45231 = get(K_24509, NM(389), SITE(28872)); element(t45231, get(K_24509, NM(390), SITE(28873))); }), NM(484), SITE(28874)); truthy(t45233) ? t45233 : get(({ Value t45232 = get(K_24509, NM(389), SITE(28875)); element(t45232, get(K_24509, NM(392), SITE(28876))); }), NM(484), SITE(28877)); });
if (truthy(has9_24529)) {
{
Value a2_24536 = null;

{ double i_24552 = 0.0;
for (; less(Value(i_24552), M7_24512, 2); (void)(i_24552 = (i_24552 + 2.0))) {
{
Value X_24553 = add(X02_24513, Value((i_24552 * num(dX_24514)))); bool g_24554 = f2762(X_24553, world_24522, K_24509);
if ((g_24554 && equal(a2_24536, null))) {
(void)(a2_24536 = X_24553);
}
if ((!g_24554 && !equal(a2_24536, null))) {
{
(void)f2764(a2_24536, X_24553, dX_24514, c2_24516, X02_24513, M7_24512, PX_24520, A3_24510, K_24509, css12_24517, mixc17_24518, base10_24525, L3_24519, sd_24527, PY_24521, world_24522);
(void)(a2_24536 = null);
}
}
}
} }
if (!equal(a2_24536, null)) {
(void)f2764(a2_24536, X12_24526, dX_24514, c2_24516, X02_24513, M7_24512, PX_24520, A3_24510, K_24509, css12_24517, mixc17_24518, base10_24525, L3_24519, sd_24527, PY_24521, world_24522);
}
}
}
double dryness_24531 = ({ double t45238 = (truthy(({ const Value t45237 = get(({ Value t45235 = get(K_24509, NM(389), SITE(28878)); element(t45235, get(K_24509, NM(390), SITE(28879))); }), NM(497), SITE(28880)); truthy(t45237) ? t45237 : get(({ Value t45236 = get(K_24509, NM(389), SITE(28881)); element(t45236, get(K_24509, NM(392), SITE(28882))); }), NM(497), SITE(28883)); })) ? 1.0 : 0.55); (t45238 * (1.0 - (0.7 * num(wet7_24524)))); });
for (Walk t45239(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t45239.next();) { const Value t45240 = listOf(t45239.now()); Value side7_24555 = element(t45240, 0.0); Value off3_24556 = element(t45240, 1.0); Value w0_24557 = element(t45240, 2.0);
{
(void)({ const Value t45241 = c2_24516; invoke(t45241, NM(174), SITE(28884), nullptr, uint32_t(0)); });
Value l_24558 = Value(array());
{ double X_24559 = (std::floor((num(X02_24513) / 3.0)) * 3.0);
for (; ({ double t45243 = X_24559; less(Value(t45243), add(X12_24526, Value(3.0)), 2); }); (void)(X_24559 = (X_24559 + 3.0))) {
{
double k_24560 = double(i32(num(({ const Value t45244[] = {Value(((X_24559 - num(X02_24513)) / num(dX_24514))), Value(0.0), M7_24512}; call(G.clamp4_224, undefined, t45244, uint32_t(3)); }))) | i32(0.0)); double q2_24561 = (Jmax(0.0, ({ double t45247 = (0.35 + (0.9 * num(({ const Value t45245[] = {sd_24527, Value((less(side7_24555, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_24559 / 26.0))}; call(G.noise_229, undefined, t45245, uint32_t(3)); })))); (t45247 + (0.8 * Jmax(0.0, num(({ const Value t45246[] = {sd_24527, Value(1835.0), Value((X_24559 / 210.0))}; call(G.noise_229, undefined, t45246, uint32_t(3)); }))))); })) * dryness_24531); Value z_24562 = (less(side7_24555, Value(0.0), 1) ? add(element(A3_24510, k_24560), w0_24557) : off3_24556);
(void)({ const Value t45248 = l_24558; ({ const Value t45249[] = {listed({Value(X_24559), z_24562, Value(q2_24561)})}; invoke(t45248, NM(2), SITE(28885), t45249, uint32_t(1)); }); });
}
} }
(void)({ const Value t45250 = l_24558; ({ const Value t45251[] = {Value(function(w2765, "", 2, {c2_24516, PX_24520, PY_24521, world_24522}, 2))}; invoke(t45250, NM(21), SITE(28886), t45251, uint32_t(1)); }); });
{ double i_24566 = (num(lengthOf(l_24558, SITE(28887))) - 1.0);
for (; (i_24566 >= 0.0); (i_24566 = (i_24566 - 1.0))) {
{
const Value t45253 = listOf(element(l_24558, i_24566)); Value X_24567 = element(t45253, 0.0); Value z_24568 = element(t45253, 1.0); Value q2_24569 = element(t45253, 2.0);
(void)({ const Value t45254 = c2_24516; ({ const Value t45255[] = {({ const Value t45256[] = {X_24567, Value((num(z_24568) - (num(side7_24555) * num(add(Value((num(q2_24569) * 1.3)), w0_24557)))))}; call(PX_24520, undefined, t45256, uint32_t(2)); }), f2763(X_24567, Value((num(z_24568) - (num(side7_24555) * num(add(Value((num(q2_24569) * 1.3)), w0_24557))))), PY_24521, world_24522)}; invoke(t45254, NM(180), SITE(28888), t45255, uint32_t(2)); }); });
}
} }
(void)({ const Value t45257 = c2_24516; invoke(t45257, NM(179), SITE(28889), nullptr, uint32_t(0)); });
(void)({ const Value t45259 = ({ const Value t45258[] = {base10_24525, Value(0.82)}; call(css12_24517, undefined, t45258, uint32_t(2)); }); set(c2_24516, NM(25), t45259, SITE(28890)); t45259; });
(void)({ const Value t45260 = c2_24516; invoke(t45260, NM(176), SITE(28891), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t45263 = ({ const Value t45262 = get(({ Value t45261 = get(K_24509, NM(389), SITE(28892)); element(t45261, get(K_24509, NM(390), SITE(28893))); }), NM(497), SITE(28894)); !truthy(t45262) ? t45262 : Value(less(get(get(K_24509, NM(145), SITE(28895)), NM(334), SITE(28896)), Value(4.4), 1)); }); !truthy(t45263) ? t45263 : Value(less(wet7_24524, Value(0.2), 0)); }))) {
{
(void)({ const Value t45267 = ({ const Value t45264[] = {({ const Value t45265[] = {base10_24525, G.WHITE11_2340, Value(0.2)}; call(mixc17_24518, undefined, t45265, uint32_t(3)); }), Value((0.16 * num(({ const Value t45266[] = {Value(((num(get(get(K_24509, NM(145), SITE(28897)), NM(334), SITE(28898))) - 4.0) / 4.0))}; call(G.clamp4_224, undefined, t45266, uint32_t(1)); }))))}; call(css12_24517, undefined, t45264, uint32_t(2)); }); set(c2_24516, NM(173), t45267, SITE(28899)); t45267; });
(void)({ const double t45268 = 1.6; set(c2_24516, NM(177), Value(t45268), SITE(28900)); t45268; });
(void)({ const Value t45269 = c2_24516; invoke(t45269, NM(174), SITE(28901), nullptr, uint32_t(0)); });
{ double e_24570 = 0.0;
for (; (e_24570 < 14.0); (e_24570 = (e_24570 + 1.0))) {
{
double v_24571 = (({ double t45272 = Jsign(({ const double t45271 = (-num(get(get(K_24509, NM(145), SITE(28902)), NM(288), SITE(28903)))); truthy(t45271) ? t45271 : (-1.0); })); (t45272 * num(get(get(K_24509, NM(145), SITE(28904)), NM(334), SITE(28905)))); }) * 1.6); double L__24572 = (num(X12_24526) - num(X02_24513)); Value X_24573 = add(X02_24513, Value(Jmod((Jmod(({ double t45273 = ((e_24570 * 7.77) * 13.0); (t45273 + (num(get(K_24509, NM(148), SITE(28906))) * v_24571)); }), L__24572) + L__24572), L__24572))); double z_24574 = (25.5 + (9.0 * num(({ const Value t45274[] = {Value(e_24570), Value(5.0)}; call(G.hash_228, undefined, t45274, uint32_t(2)); }))));
{ double q2_24575 = 0.0;
for (; (q2_24575 <= 6.0); (q2_24575 = (q2_24575 + 1.0))) {
(void)({ const Value t45276 = c2_24516; const Value t45277 = element(t45276, (truthy(q2_24575) ? TX(106) : TX(107))); ({ const Value t45278[] = {({ const Value t45279[] = {add(X_24573, Value((q2_24575 * 1.2))), Value((z_24574 + (0.5 * std::sin(({ double t45281 = ({ double t45280 = q2_24575; (t45280 + e_24570); }); (t45281 + (num(get(K_24509, NM(148), SITE(28907))) * 2.0)); })))))}; call(PX_24520, undefined, t45279, uint32_t(2)); }), Value((num(f2763(X_24573, Value(z_24574), PY_24521, world_24522)) - 1.0))}; call(t45277, t45276, t45278, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t45282 = c2_24516; invoke(t45282, NM(178), SITE(28908), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 75375
Value w2804(const Call& c) { (void)c;   const Value z_24823 = c.fn->held_()[0]; const double X_24836 = num(c.fn->held_()[1]);  Value q2_24841 = c[0]; 
return Value((((equal(get(q2_24841, NM(56), SITE(29255)), TX(194)) && less(get(q2_24841, NM(133), SITE(29256)), Value(55.0), 1)) && ({ Value t45821 = get(q2_24841, NM(133), SITE(29257)); less(t45821, add(z_24823, Value(30.0)), 0); })) && (std::fabs((num(get(q2_24841, NM(77), SITE(29258))) - X_24836)) < 34.0)));
}
// snowcaps 79967
Value f2944(Value K_26095, Value n3_26096, Value z_26097, Value i0_26098, Value N8_26099, Value x02_26100, Value dx_26101, Value SP_26102, Value Y_26103) { Globals& G = *now_; 
const Value t48534 = K_26095; needObject(t48534); Value c2_26104 = get(t48534, NM(154), SITE(30790)); Value css12_26105 = get(t48534, NM(248), SITE(30791)); Value mixc17_26106 = get(t48534, NM(249), SITE(30792)); Value L3_26107 = get(t48534, NM(186), SITE(30793)); Value world_26108 = get(t48534, NM(144), SITE(30794)); Value sd_26109 = get(world_26108, NM(131), SITE(30795)); double low9_26111 = ({ Value t48537 = f2945(({ Value t48535 = get(K_26095, NM(389), SITE(30796)); element(t48535, get(K_26095, NM(390), SITE(30797))); }), world_26108, K_26095); Jmin(num(t48537), num(f2945(({ Value t48536 = get(K_26095, NM(389), SITE(30798)); element(t48536, get(K_26095, NM(392), SITE(30799))); }), world_26108, K_26095))); });
if ((low9_26111 > 6000.0)) {
return undefined;
}
double m3_26112 = ({ Value t48538 = get(K_26095, NM(196), SITE(30800)); (num(t48538) / num(add(z_26097, get(K_26095, NM(300), SITE(30801))))); }); Value air_26113 = ({ const Value t48539 = K_26095; ({ const Value t48540[] = {z_26097}; invoke(t48539, NM(307), SITE(30802), t48540, uint32_t(1)); }); }); Value D10_26114 = Value(array()); Value S37_26115 = Value(array());
bool any2_26116 = false;
{ double i_26120 = 0.0;
for (; less(Value(i_26120), N8_26099, 0); (i_26120 = (i_26120 + 1.0))) {
{
double X_26121 = (num(add(i0_26098, Value(i_26120))) * num(dx_26101)); Value on13_26122 = ({ const Value t48542 = world_26108; ({ const Value t48543[] = {Value(X_26121), Value(function(w2946, "", 1, {world_26108, K_26095}, 2))}; invoke(t48542, NM(317), SITE(30803), t48543, uint32_t(2)); }); }); double h4_26123 = (less(on13_26122, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t48544 = get(K_26095, NM(78), SITE(30804)); ({ const Value t48545[] = {Value(X_26121), z_26097}; invoke(t48544, NM(53), SITE(30805), t48545, uint32_t(2)); }); })) - low9_26111)));
(void)({ const Value t48546 = D10_26114; ({ const Value t48547[] = {Value(h4_26123)}; invoke(t48546, NM(2), SITE(30806), t48547, uint32_t(1)); }); });
(void)({ const Value t48548 = S37_26115; ({ const Value t48549[] = {Value(Jmax(0.0, ({ double t48552 = (0.62 + (0.8 * num(({ const Value t48550[] = {sd_26109, add(Value(2520.0), n3_26096), Value((X_26121 / (num(z_26097) * 0.055)))}; call(G.noise_229, undefined, t48550, uint32_t(3)); })))); (t48552 + (0.45 * num(({ const Value t48551[] = {sd_26109, add(Value(2540.0), n3_26096), Value((X_26121 / (num(z_26097) * 0.014)))}; call(G.noise_229, undefined, t48551, uint32_t(3)); })))); })))}; invoke(t48548, NM(2), SITE(30807), t48549, uint32_t(1)); }); });
if ((h4_26123 > 0.0)) {
(void)(any2_26116 = true);
}
}
} }
if (!any2_26116) {
return undefined;
}
Value col_26117 = ({ const Value t48553[] = {({ const Value t48554[] = {({ const Value t48555 = L3_26107; ({ const Value t48556[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t48555, NM(282), SITE(30808), t48556, uint32_t(1)); }); }), get(L3_26107, NM(289), SITE(30809)), Value((0.22 + (num(air_26113) * 0.4)))}; call(mixc17_26106, undefined, t48554, uint32_t(3)); }), ({ const Value t48557[] = {({ const Value t48558 = K_26095; ({ const Value t48559[] = {z_26097}; invoke(t48558, NM(299), SITE(30810), t48559, uint32_t(1)); }); }), G.WHITE15_2537, Value(0.05)}; call(mixc17_26106, undefined, t48557, uint32_t(3)); }), Value((1.0 - num(get(L3_26107, NM(278), SITE(30811)))))}; call(mixc17_26106, undefined, t48553, uint32_t(3)); });
Value rock3_26118 = ({ const Value t48560[] = {({ const Value t48561[] = {({ const Value t48562 = K_26095; ({ const Value t48563[] = {z_26097}; invoke(t48562, NM(299), SITE(30812), t48563, uint32_t(1)); }); }), ({ const Value t48564 = L3_26107; ({ const Value t48565[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t48564, NM(282), SITE(30813), t48565, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_26106, undefined, t48561, uint32_t(3)); }), get(L3_26107, NM(289), SITE(30814)), Value((0.3 * num(air_26113)))}; call(mixc17_26106, undefined, t48560, uint32_t(3)); });
{ Box* e_26125 = box(Value(0.0));
for (bool t48566 = false;; t48566 = true) { if (t48566) { e_26125 = box(e_26125->v); (e_26125->v = Value((num(e_26125->v) + 1.0)));
 } if (!less(e_26125->v, Value(8.0), 0)) break;
{
double H6_26126 = ((low9_26111 + 700.0) - (125.0 * num(e_26125->v))); double thick_26127 = (26.0 + (34.0 * num(({ const Value t48567[] = {sd_26109, Value(2571.0), e_26125->v}; call(G.hash_228, undefined, t48567, uint32_t(3)); }))));
(void)({ const Value t48568 = c2_26104; invoke(t48568, NM(174), SITE(30815), nullptr, uint32_t(0)); });
Value u_26129 = f2947(0.0, i0_26098, dx_26101, sd_26109, e_26125, z_26097, K_26095, H6_26126, Y_26103, thick_26127, m3_26112); bool any3_26130 = false;
{ double i_26136 = 1.0;
for (; less(Value(i_26136), N8_26099, 0); (i_26136 = (i_26136 + 1.0))) {
{
Value v_26137 = f2947(i_26136, i0_26098, dx_26101, sd_26109, e_26125, z_26097, K_26095, H6_26126, Y_26103, thick_26127, m3_26112);
if (((less(element(D10_26114, i_26136), Value(0.0), 1) && less(element(D10_26114, (i_26136 - 1.0)), Value(0.0), 1)) && ((({ Value t48570 = element(u_26129, 1.0); (num(t48570) - num(element(u_26129, 0.0))); }) > 0.3) || (({ Value t48571 = element(v_26137, 1.0); (num(t48571) - num(element(v_26137, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t48572 = c2_26104; ({ const Value t48573[] = {add(x02_26100, Value(((i_26136 - 1.0) * num(SP_26102)))), element(u_26129, 0.0)}; invoke(t48572, NM(181), SITE(30816), t48573, uint32_t(2)); }); });
(void)({ const Value t48574 = c2_26104; ({ const Value t48575[] = {add(add(x02_26100, Value((i_26136 * num(SP_26102)))), Value(0.3)), element(v_26137, 0.0)}; invoke(t48574, NM(180), SITE(30817), t48575, uint32_t(2)); }); });
(void)({ const Value t48576 = c2_26104; ({ const Value t48577[] = {add(add(x02_26100, Value((i_26136 * num(SP_26102)))), Value(0.3)), element(v_26137, 1.0)}; invoke(t48576, NM(180), SITE(30818), t48577, uint32_t(2)); }); });
(void)({ const Value t48578 = c2_26104; ({ const Value t48579[] = {add(x02_26100, Value(((i_26136 - 1.0) * num(SP_26102)))), element(u_26129, 1.0)}; invoke(t48578, NM(180), SITE(30819), t48579, uint32_t(2)); }); });
(void)({ const Value t48580 = c2_26104; invoke(t48580, NM(179), SITE(30820), nullptr, uint32_t(0)); });
(void)(any3_26130 = true);
}
}
(void)(u_26129 = v_26137);
}
} }
if (any3_26130) {
{
(void)({ const Value t48582 = ({ const Value t48581[] = {rock3_26118, Value(0.3)}; call(css12_26105, undefined, t48581, uint32_t(2)); }); set(c2_26104, NM(25), t48582, SITE(30821)); t48582; });
(void)({ const Value t48583[] = {Value(function(w2948, "", 0, {c2_26104}, 2))}; call(G.plain_468, undefined, t48583, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t48584 = c2_26104; invoke(t48584, NM(174), SITE(30822), nullptr, uint32_t(0)); });
{ double i_26138 = 1.0;
for (; less(Value(i_26138), N8_26099, 0); (i_26138 = (i_26138 + 1.0))) {
{
double a2_26140 = f2949((i_26138 - 1.0), D10_26114, sd_26109, n3_26096, i0_26098, dx_26101, z_26097, S37_26115); double b_26141 = f2949(i_26138, D10_26114, sd_26109, n3_26096, i0_26098, dx_26101, z_26097, S37_26115);
if (((a2_26140 + b_26141) < 3.0)) {
continue;
}
(void)({ const Value t48586 = c2_26104; ({ const Value t48587[] = {add(x02_26100, Value(((i_26138 - 1.0) * num(SP_26102)))), element(Y_26103, (i_26138 - 1.0))}; invoke(t48586, NM(181), SITE(30823), t48587, uint32_t(2)); }); });
(void)({ const Value t48588 = c2_26104; ({ const Value t48589[] = {add(add(x02_26100, Value((i_26138 * num(SP_26102)))), Value(0.3)), element(Y_26103, i_26138)}; invoke(t48588, NM(180), SITE(30824), t48589, uint32_t(2)); }); });
(void)({ const Value t48590 = c2_26104; ({ const Value t48591[] = {add(add(x02_26100, Value((i_26138 * num(SP_26102)))), Value(0.3)), add(element(Y_26103, i_26138), Value((b_26141 * m3_26112)))}; invoke(t48590, NM(180), SITE(30825), t48591, uint32_t(2)); }); });
(void)({ const Value t48592 = c2_26104; ({ const Value t48593[] = {add(x02_26100, Value(((i_26138 - 1.0) * num(SP_26102)))), add(element(Y_26103, (i_26138 - 1.0)), Value((a2_26140 * m3_26112)))}; invoke(t48592, NM(180), SITE(30826), t48593, uint32_t(2)); }); });
(void)({ const Value t48594 = c2_26104; invoke(t48594, NM(179), SITE(30827), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48596 = ({ const Value t48595[] = {col_26117, Value(0.7)}; call(css12_26105, undefined, t48595, uint32_t(2)); }); set(c2_26104, NM(25), t48596, SITE(30828)); t48596; });
(void)({ const Value t48597[] = {Value(function(w2950, "", 0, {c2_26104}, 2))}; call(G.plain_468, undefined, t48597, uint32_t(1)); });
(void)({ const Value t48598 = c2_26104; invoke(t48598, NM(174), SITE(30829), nullptr, uint32_t(0)); });
{ double e_26143 = 0.0;
for (; (e_26143 < 6.0); (e_26143 = (e_26143 + 1.0))) {
{
double H6_26144 = ((low9_26111 + 640.0) - (130.0 * e_26143));
bool on13_26145 = false;
{ double i_26146 = 0.0;
for (; less(Value(i_26146), N8_26099, 0); (i_26146 = (i_26146 + 1.0))) {
{
double X_26147 = (num(add(i0_26098, Value(i_26146))) * num(dx_26101)); Value y_26148 = ({ const Value t48601 = K_26095; ({ const Value t48602[] = {Value((H6_26144 + (34.0 * num(({ const Value t48603[] = {sd_26109, Value((2550.0 + e_26143)), Value((X_26147 / (num(z_26097) * 0.05)))}; call(G.noise_229, undefined, t48603, uint32_t(3)); }))))), z_26097}; invoke(t48601, NM(312), SITE(30830), t48602, uint32_t(2)); }); }); bool yes_26149 = ((less(element(D10_26114, i_26146), Value(0.0), 1) && less(y_26148, add(element(Y_26103, i_26146), Value(2.0)), 1)) && less(({ const Value t48604[] = {sd_26109, Value((2560.0 + e_26143)), Value((X_26147 / (num(z_26097) * 0.017)))}; call(G.noise_229, undefined, t48604, uint32_t(3)); }), Value(0.26), 1));
if (yes_26149) {
(void)({ const Value t48605 = c2_26104; const Value t48606 = element(t48605, (on13_26145 ? TX(106) : TX(107))); ({ const Value t48607[] = {add(x02_26100, Value((i_26146 * num(SP_26102)))), y_26148}; call(t48606, t48605, t48607, uint32_t(2)); }); });
}
(void)(on13_26145 = yes_26149);
}
} }
}
} }
(void)({ const Value t48609 = ({ const Value t48608[] = {col_26117, Value(0.5)}; call(css12_26105, undefined, t48608, uint32_t(2)); }); set(c2_26104, NM(173), t48609, SITE(30831)); t48609; });
(void)({ const double t48610 = Jmax(0.7, (11.0 * m3_26112)); set(c2_26104, NM(177), Value(t48610), SITE(30832)); t48610; });
(void)({ const Value t48611 = c2_26104; invoke(t48611, NM(178), SITE(30833), nullptr, uint32_t(0)); });
return undefined;
}
// shops 80242
Value f2971(double a2_26363, double ww_26364, double n3_26365, Value i_26336, Value P15_26333, Value K_26332, Value L3_26339, Value mat5_26335) { Globals& G = *now_; 
{ double e_26366 = 0.0;
for (; (e_26366 < n3_26365); (e_26366 = (e_26366 + 1.0))) {
{
double x_26367 = (a2_26363 + ((ww_26364 * e_26366) / n3_26365)); Value q2_26368 = ({ Value t49153 = G.STRONG_2343; element(t49153, Jmod(double(i32(({ double t49152 = (num(i_26336) * 3.0); (t49152 + e_26366); })) & i32(255.0)), 9.0)); });
(void)({ const Value t49154 = P15_26333; ({ const Value t49155[] = {Value((x_26367 + 0.1)), Value(0.0), Value(((ww_26364 / n3_26365) - 0.2)), Value(3.3), ({ const Value t49156 = K_26332; ({ const Value t49157[] = {({ const Value t49158 = K_26332; ({ const Value t49159[] = {({ const Value t49160 = L3_26339; ({ const Value t49161[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t49160, NM(282), SITE(31080), t49161, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t49164 = (0.8 * num(get(L3_26339, NM(218), SITE(31081)))); (t49164 * num(({ const Value t49162 = L3_26339; ({ const Value t49163[] = {Value(0.3), Value(0.6)}; invoke(t49162, NM(284), SITE(31082), t49163, uint32_t(2)); }); }))); }))}; invoke(t49158, NM(249), SITE(31083), t49159, uint32_t(3)); }); })}; invoke(t49156, NM(248), SITE(31084), t49157, uint32_t(1)); }); })}; invoke(t49154, NM(107), SITE(31085), t49155, uint32_t(5)); }); });
(void)({ const Value t49165 = P15_26333; ({ const Value t49166[] = {Value((x_26367 + 0.1)), Value(2.6), Value(((ww_26364 / n3_26365) - 0.2)), Value(0.8), ({ const Value t49167[] = {q2_26368}; call(mat5_26335, undefined, t49167, uint32_t(1)); })}; invoke(t49165, NM(107), SITE(31086), t49166, uint32_t(5)); }); });
if (less(get(P15_26333, NM(250), SITE(31087)), Value(4.0), 1)) {
(void)({ const Value t49168 = P15_26333; ({ const Value t49169[] = {({ Value t49171 = G.FIRMS_2562; element(t49171, Jmod(double(i32(({ double t49170 = (num(i_26336) * 7.0); (t49170 + (e_26366 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_26367 + ((ww_26364 / n3_26365) / 2.0))), Value(2.78), Value(0.5), ({ const Value t49172 = K_26332; ({ const Value t49173[] = {(less(({ Value t49175 = ({ Value t49174 = element(q2_26368, 0.0); add(t49174, element(q2_26368, 1.0)); }); add(t49175, element(q2_26368, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE15_2537), Value(0.95)}; invoke(t49172, NM(248), SITE(31088), t49173, uint32_t(2)); }); })}; invoke(t49168, NM(37), SITE(31089), t49169, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// floor6 91659
Value f3157(Value K_27995, Value Q5_27996, Value z_27997, Value col_27998, double drop3_27999) { Globals& G = *now_; if (missing(drop3_27999)) drop3_27999 = 0.0; 
if (truthy(get(K_27995, NM(1619), SITE(33198)))) {
return undefined;
}
const Value t52698 = listOf(({ const Value t52697[] = {K_27995, z_27997, Value(4.0)}; call(G.span3_2934, undefined, t52697, uint32_t(3)); })); Value x02_28000 = element(t52698, 0.0); Value x12_28001 = element(t52698, 1.0); double a2_28002 = Jmax(num(x02_28000), (num(({ const Value t52699 = Q5_27996; ({ const Value t52700[] = {z_27997}; invoke(t52699, NM(120), SITE(33199), t52700, uint32_t(1)); }); })) - 9.0)); double b_28003 = Jmin(num(x12_28001), num(add(({ const Value t52701 = Q5_27996; ({ const Value t52702[] = {z_27997}; invoke(t52701, NM(121), SITE(33200), t52702, uint32_t(1)); }); }), Value(9.0))));
if ((b_28003 <= a2_28002)) {
return undefined;
}
const Value t52703 = K_27995; needObject(t52703); Value c2_28004 = get(t52703, NM(154), SITE(33201)); double G17_28005 = Jmax(6.0, (num(z_27997) * 0.06));
(void)({ const Value t52704 = c2_28004; invoke(t52704, NM(174), SITE(33202), nullptr, uint32_t(0)); });

(void)({ const Value t52705 = c2_28004; ({ const Value t52706[] = {({ const Value t52707 = K_27995; ({ const Value t52708[] = {Value(a2_28002), z_27997}; invoke(t52707, NM(311), SITE(33203), t52708, uint32_t(2)); }); }), f3158(a2_28002, K_27995, Q5_27996, drop3_27999, z_27997)}; invoke(t52705, NM(181), SITE(33204), t52706, uint32_t(2)); }); });
{ double X_28009 = (std::ceil((a2_28002 / G17_28005)) * G17_28005);
for (; (X_28009 < b_28003); (void)(X_28009 = (X_28009 + G17_28005))) {
(void)({ const Value t52710 = c2_28004; ({ const Value t52711[] = {({ const Value t52712 = K_27995; ({ const Value t52713[] = {Value(X_28009), z_27997}; invoke(t52712, NM(311), SITE(33205), t52713, uint32_t(2)); }); }), f3158(X_28009, K_27995, Q5_27996, drop3_27999, z_27997)}; invoke(t52710, NM(180), SITE(33206), t52711, uint32_t(2)); }); });
} }
(void)({ const Value t52714 = c2_28004; ({ const Value t52715[] = {({ const Value t52716 = K_27995; ({ const Value t52717[] = {Value(b_28003), z_27997}; invoke(t52716, NM(311), SITE(33207), t52717, uint32_t(2)); }); }), f3158(b_28003, K_27995, Q5_27996, drop3_27999, z_27997)}; invoke(t52714, NM(180), SITE(33208), t52715, uint32_t(2)); }); });
double zb_28007 = Jmax(37.0, (num(z_27997) * 0.45));
(void)({ const Value t52718 = c2_28004; ({ const Value t52719[] = {({ Value t52724 = ({ const Value t52720 = K_27995; ({ const Value t52721[] = {Value(Jmin(b_28003, num(({ const Value t52722 = Q5_27996; ({ const Value t52723[] = {Value(zb_28007)}; invoke(t52722, NM(121), SITE(33209), t52723, uint32_t(1)); }); })))), Value(zb_28007)}; invoke(t52720, NM(311), SITE(33210), t52721, uint32_t(2)); }); }); add(t52724, Value((less(Value(b_28003), x12_28001, 0) ? 0.0 : 60.0))); }), add(get(K_27995, NM(309), SITE(33211)), Value(2.0))}; invoke(t52718, NM(180), SITE(33212), t52719, uint32_t(2)); }); });
(void)({ const Value t52725 = c2_28004; ({ const Value t52726[] = {Value(({ Value t52731 = ({ const Value t52727 = K_27995; ({ const Value t52728[] = {Value(Jmax(a2_28002, num(({ const Value t52729 = Q5_27996; ({ const Value t52730[] = {Value(zb_28007)}; invoke(t52729, NM(120), SITE(33213), t52730, uint32_t(1)); }); })))), Value(zb_28007)}; invoke(t52727, NM(311), SITE(33214), t52728, uint32_t(2)); }); }); (num(t52731) - (less(Value(a2_28002), x02_28000, 1) ? 0.0 : 60.0)); })), add(get(K_27995, NM(309), SITE(33215)), Value(2.0))}; invoke(t52725, NM(180), SITE(33216), t52726, uint32_t(2)); }); });
(void)({ const Value t52732 = c2_28004; invoke(t52732, NM(179), SITE(33217), nullptr, uint32_t(0)); });
(void)({ const Value t52735 = (equal(Value(kindOf(col_27998)), TX(104)) ? col_27998 : ({ const Value t52733 = K_27995; ({ const Value t52734[] = {col_27998}; invoke(t52733, NM(248), SITE(33218), t52734, uint32_t(1)); }); })); set(c2_28004, NM(25), t52735, SITE(33219)); t52735; });
(void)({ const Value t52736[] = {Value(function(w3159, "", 0, {c2_28004}, 2))}; call(G.plain_468, undefined, t52736, uint32_t(1)); });
return undefined;
}
// function 92158
Value w3204(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28257 = c.fn->held_()[0]; const double X_28333 = num(c.fn->held_()[1]); const double z_28335 = num(c.fn->held_()[2]); const double sd_28336 = num(c.fn->held_()[3]); const Value seen2_28255 = c.fn->held_()[4]; const Value K_28245 = c.fn->held_()[5]; const Value Q5_28246 = c.fn->held_()[6];   
return f3191(TX(2169), Value(X_28333), Value(z_28335), Value(4.0), Value(1.0), Value(double(i32(sd_28336) & i32(7.0))), G.PLANTER_2959, seen2_28255, K_28245, Q5_28246);
}
// function 92194
Value w3210(const Call& c) { (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; const double S37_28261 = num(c.fn->held_()[2]); const Value st4_28247 = c.fn->held_()[3];   
return f3179(K_28245, Q5_28246, 51.0, 1.15, 9.0, (0.5 * S37_28261), 1.0, st4_28247);
}
// r 92746
Value f3275(double n3_28737, Value Q5_28723, Value z_28724, Box* i_28730) { Globals& G = *now_; 
return ({ const Value t54594[] = {get(Q5_28723, NM(131), SITE(34303)), Value((7650.0 + n3_28737)), z_28724, i_28730->v}; call(G.hash_228, undefined, t54594, uint32_t(4)); });
}
// function 93051
Value w3303(const Call& c) { Globals& G = *now_; (void)c;   const Value d_28931 = c.fn->held_()[0];   
Value l_28950 = Value(array());
{ double i_28951 = 0.0;
for (; ({ double t55219 = i_28951; (t55219 <= G.NU_2974); }); (i_28951 = (i_28951 + 1.0))) {
{
double u_28952 = ({ double t55221 = ({ double t55220 = i_28951; (t55220 / G.NU_2974); }); (t55221 * G.TAU48_2930); }); Value row7_28953 = Value(array());
{ double j_28954 = 0.0;
for (; ({ double t55223 = j_28954; (t55223 <= G.NV2_2975); }); (j_28954 = (j_28954 + 1.0))) {
{
double e_28955 = ((Jpow(({ double t55224 = j_28954; (t55224 / G.NV2_2975); }), 0.86) * M_PI) / 2.0); double r_28956 = std::cos(e_28955);
(void)({ const Value t55225 = row7_28953; ({ const Value t55226[] = {listed({({ Value t55227 = get(d_28931, NM(1088), SITE(34715)); add(t55227, Value(((num(get(d_28931, NM(115), SITE(34716))) * r_28956) * std::cos(u_28952)))); }), ({ Value t55228 = get(d_28931, NM(1646), SITE(34717)); add(t55228, Value(((num(get(d_28931, NM(115), SITE(34718))) * r_28956) * std::sin(u_28952)))); }), Value((num(get(d_28931, NM(444), SITE(34719))) * std::sin(e_28955))), Value(((r_28956 * std::cos(u_28952)) / num(get(d_28931, NM(115), SITE(34720))))), Value(((r_28956 * std::sin(u_28952)) / num(get(d_28931, NM(115), SITE(34721))))), Value((std::sin(e_28955) / num(get(d_28931, NM(444), SITE(34722)))))})}; invoke(t55225, NM(2), SITE(34723), t55226, uint32_t(1)); }); });
}
} }
(void)({ const Value t55229 = l_28950; ({ const Value t55230[] = {row7_28953}; invoke(t55229, NM(2), SITE(34724), t55230, uint32_t(1)); }); });
}
} }
return l_28950;
}
// r 95497
Value f3439(double q2_29985, Value sd_29900, Value n3_29873, Box* e_29977, Box* i_29976) { Globals& G = *now_; 
return ({ const Value t57307[] = {sd_29900, add(({ double t57308 = (3030.0 + (num(n3_29873) * 4.0)); add(Value(t57308), e_29977->v); }), Value((q2_29985 * 50.0))), i_29976->v}; call(G.hash_228, undefined, t57307, uint32_t(3)); });
}
// lattice 95701
Value f3458(Value P15_30113, Value x_30114, double w0_30115, double w1_30116, Value h4_30117, double n3_30118) { 
Value l_30119 = listed({listed({listed({Value((num(x_30114) - w0_30115)), Value(0.0)}), listed({Value((num(x_30114) - w1_30116)), h4_30117})}), listed({listed({add(x_30114, Value(w0_30115)), Value(0.0)}), listed({add(x_30114, Value(w1_30116)), h4_30117})})});
{ double i_30120 = 0.0;
for (; (i_30120 < n3_30118); (i_30120 = (i_30120 + 1.0))) {
{
double a2_30121 = ((num(h4_30117) * i_30120) / n3_30118); double b_30122 = ((num(h4_30117) * (i_30120 + 1.0)) / n3_30118);
(void)({ const Value t57576 = l_30119; ({ const Value t57577[] = {listed({listed({Value((num(x_30114) - num(f3459(a2_30121, w0_30115, w1_30116, h4_30117)))), Value(a2_30121)}), listed({add(x_30114, f3459(b_30122, w0_30115, w1_30116, h4_30117)), Value(b_30122)})}), listed({listed({add(x_30114, f3459(a2_30121, w0_30115, w1_30116, h4_30117)), Value(a2_30121)}), listed({Value((num(x_30114) - num(f3459(b_30122, w0_30115, w1_30116, h4_30117)))), Value(b_30122)})}), listed({listed({Value((num(x_30114) - num(f3459(b_30122, w0_30115, w1_30116, h4_30117)))), Value(b_30122)}), listed({add(x_30114, f3459(b_30122, w0_30115, w1_30116, h4_30117)), Value(b_30122)})})}; invoke(t57576, NM(2), SITE(36206), t57577, uint32_t(3)); }); });
}
} }
return l_30119;
}
// function 96239
Value w3472(const Call& c) { (void)c;   const double i_30192 = num(c.fn->held_()[0]); const Value K_30188 = c.fn->held_()[1];  Value e_30206 = c[0]; 
return Value(Jmod(num(add(Value(f3471(i_30192, K_30188)), e_30206)), 5.0));
}
// sign4 96239
Value f3474(double x_30208, double y_30209, double h4_30210, double post2_30211, Value P15_30189, Value name_30194, Value mat5_30191, Value K_30188, Value col_30201, Value L3_30195, Value r_30190) { Globals& G = *now_; if (missing(h4_30210)) h4_30210 = 1.25; if (missing(post2_30211)) post2_30211 = 1.3; 
if (truthy(post2_30211)) {
(void)({ const Value t57784 = P15_30189; ({ const Value t57785[] = {({ const Value t57786 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57787[] = {Value(function(w3475, "", 1, {Value(x_30208), name_30194, Value(h4_30210), Value(y_30209), Value(post2_30211)}, 2))}; invoke(t57786, NM(16), SITE(36313), t57787, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t57784, NM(261), SITE(36314), t57785, uint32_t(3)); }); });
}
(void)({ const Value t57788 = P15_30189; ({ const Value t57789[] = {Value(((x_30208 - ((num(lengthOf(name_30194, SITE(36315))) * h4_30210) * 0.34)) - 0.4)), Value((y_30209 - 0.35)), Value((((num(lengthOf(name_30194, SITE(36316))) * h4_30210) * 0.68) + 0.8)), Value((h4_30210 + 0.5)), ({ const Value t57790[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_30191, undefined, t57790, uint32_t(1)); })}; invoke(t57788, NM(107), SITE(36317), t57789, uint32_t(5)); }); });
(void)({ const Value t57791[] = {K_30188, P15_30189, name_30194, Value(x_30208), Value(y_30209), Value(h4_30210), col_30201, ({ const Value t57792 = L3_30195; ({ const Value t57793[] = {({ const Value t57794[] = {Value(5.0)}; call(r_30190, undefined, t57794, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t57792, NM(126), SITE(36318), t57793, uint32_t(4)); }); })}; call(G.neonText2_2432, undefined, t57791, uint32_t(8)); });
return undefined;
}
// rim4 97093
double f3483(Value r_30272, Value far7_30245) { Globals& G = *now_; 
return ({ double t57885 = ({ Value t57883 = ({ Value t57881 = ({ const Value t57880[] = {r_30272}; call(G.high2_3202, undefined, t57880, uint32_t(1)); }); add(t57881, Value(((less(r_30272, Value((-0.4)), 1) && less(r_30272, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_30272) * 21.0))) - 60.0) : 0.0))); }); (num(t57883) - ({ double t57882 = ((less(r_30272, Value(1.9), 1) && less(r_30272, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_30272) - 1.9) / 1.3) * M_PI))) : 0.0); (t57882 * (truthy(far7_30245) ? 0.0 : 1.0)); })); }); (t57885 + ((std::fabs(num(r_30272)) > 0.5) ? (26.0 * num(({ const Value t57884[] = {Value(5.0), Value(3.0), Value((num(r_30272) * 3.1))}; call(G.noise_229, undefined, t57884, uint32_t(3)); }))) : 0.0)); });
}
// strollers 100898
Value f3741(Value K_32242) { Globals& G = *now_; 
Value t_32243 = ({ const Value t62996[] = {K_32242}; call(G.hourOf_3148, undefined, t62996, uint32_t(1)); }); double G17_32244 = 3.6; const Value t62997 = K_32242; needObject(t62997); Value c2_32245 = get(t62997, NM(154), SITE(38952)); Value world_32246 = get(t62997, NM(144), SITE(38953)); Value d_32247 = ({ const Value t62998[] = {K_32242}; call(G.dayOf2_3147, undefined, t62998, uint32_t(1)); }); bool dress9_32248 = less(get(get(K_32242, NM(145), SITE(38954)), NM(128), SITE(38955)), Value(0.1), 0);
double any2_32249 = 0.0;
for (Walk t62999(listed({get(K_32242, NM(142), SITE(38956)), get(K_32242, NM(77), SITE(38957)), get(K_32242, NM(143), SITE(38958))})); t62999.next();) { Value X_32250 = t62999.now();
if (truthy(({ Value t63004 = G.CROWD_3321; element(t63004, ({ Value t63001; t63001 = ({ const Value t63003 = ({ const Value t63002[] = {K_32242, X_32250}; call(G.lookAt2_3216, undefined, t63002, uint32_t(2)); }); if (t63003.none()) goto L63000; get(t63003, NM(116), SITE(38959)); }); L63000: t63001; })); }))) {
(void)(any2_32249 = 1.0);
}
}
if (!truthy(any2_32249)) {
return undefined;
}
{ double row7_32251 = 0.0;
for (; (row7_32251 < 3.0); (row7_32251 = (row7_32251 + 1.0))) {
{ double i_32252 = std::floor(((num(get(K_32242, NM(142), SITE(38960))) - 26.0) / G17_32244)); double e_32253 = std::ceil((num(add(get(K_32242, NM(143), SITE(38961)), Value(26.0))) / G17_32244));
for (; (i_32252 <= e_32253); (i_32252 = (i_32252 + 1.0))) {
{
double s2_32254 = ({ double t63007 = (i_32252 * 3.0); (t63007 + row7_32251); }); Value h4_32255 = ({ const Value t63008[] = {Value(s2_32254), Value(71.0)}; call(G.hash_228, undefined, t63008, uint32_t(2)); }); double X02_32256 = (num(({ double t63010 = i_32252; add(Value(t63010), ({ const Value t63009[] = {Value(s2_32254), Value(72.0)}; call(G.hash_228, undefined, t63009, uint32_t(2)); })); })) * G17_32244); Value look7_32257 = ({ Value t63012; t63012 = ({ const Value t63014 = ({ const Value t63013[] = {K_32242, Value(X02_32256)}; call(G.lookAt2_3216, undefined, t63013, uint32_t(2)); }); if (t63014.none()) goto L63011; get(t63014, NM(116), SITE(38962)); }); L63011: t63012; }); Value n3_32258 = element(G.CROWD_3321, look7_32257);
if (!truthy(n3_32258)) {
continue;
}
Value on13_32259 = ({ const Value t63015[] = {Value((((({ double t63020 = (num(n3_32258) * num(({ const Value t63017 = ({ const Value t63016 = element(G.BUSY_3323, look7_32257); truthy(t63016) ? t63016 : G.DAYTIME_3324; }); ({ const Value t63018[] = {t_32243}; call(t63017, undefined, t63018, uint32_t(1)); }); }))); (t63020 * (1.0 - (0.45 * num(({ const Value t63019[] = {Value((num(get(get(K_32242, NM(145), SITE(38963)), NM(128), SITE(38964))) * 2.0))}; call(G.clamp4_224, undefined, t63019, uint32_t(1)); }))))); }) * 0.62) - num(h4_32255)) * 45.0))}; call(G.clamp4_224, undefined, t63015, uint32_t(1)); });
if ((((((less(on13_32259, Value(0.02), 0) || less(({ const Value t63021 = world_32246; ({ const Value t63022[] = {Value((X02_32256 - 24.0))}; invoke(t63021, NM(417), SITE(38965), t63022, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63023 = world_32246; ({ const Value t63024[] = {Value(X02_32256)}; invoke(t63023, NM(417), SITE(38966), t63024, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63025 = world_32246; ({ const Value t63026[] = {Value((X02_32256 + 24.0))}; invoke(t63025, NM(417), SITE(38967), t63026, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t63028; t63028 = ({ const Value t63030 = ({ const Value t63029[] = {K_32242, Value((X02_32256 - 25.0))}; call(G.lookAt2_3216, undefined, t63029, uint32_t(2)); }); if (t63030.none()) goto L63027; get(t63030, NM(116), SITE(38968)); }); L63027: t63028; }))) || !truthy(({ Value t63032; t63032 = ({ const Value t63034 = ({ const Value t63033[] = {K_32242, Value((X02_32256 + 25.0))}; call(G.lookAt2_3216, undefined, t63033, uint32_t(2)); }); if (t63034.none()) goto L63031; get(t63034, NM(116), SITE(38969)); }); L63031: t63032; })))) {
continue;
}
double dir_32260 = (less(({ const Value t63035[] = {Value(s2_32254), Value(73.0)}; call(G.hash_228, undefined, t63035, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_32261 = less(({ const Value t63036[] = {Value(s2_32254), Value(74.0)}; call(G.hash_228, undefined, t63036, uint32_t(2)); }), Value(0.14), 0); const Value t63040 = listOf((still12_32261 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t63037[] = {get(K_32242, NM(148), SITE(38970)), Value((0.8 + (0.75 * num(({ const Value t63038[] = {Value(s2_32254), Value(75.0)}; call(G.hash_228, undefined, t63038, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t63039[] = {Value(s2_32254), Value(76.0)}; call(G.hash_228, undefined, t63039, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3210, undefined, t63037, uint32_t(5)); }))); Value u_32262 = element(t63040, 0.0); Value a2_32263 = element(t63040, 1.0);
if (((num(a2_32263) * num(on13_32259)) < 0.03)) {
continue;
}
Value g_32264 = get(c2_32245, NM(45), SITE(38971)); double z_32265 = ({ double t63042 = (46.2 - (row7_32251 * 1.35)); (t63042 + (0.5 * num(({ const Value t63041[] = {Value(s2_32254), Value(77.0)}; call(G.hash_228, undefined, t63041, uint32_t(2)); })))); }); double X_32266 = (X02_32256 + (dir_32260 * num(u_32262))); bool pair3_32267 = (!still12_32261 && less(({ const Value t63043[] = {Value(s2_32254), Value(78.0)}; call(G.hash_228, undefined, t63043, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t63044 = ((num(g_32264) * num(a2_32263)) * num(on13_32259)); set(c2_32245, NM(45), Value(t63044), SITE(38972)); t63044; });

if (pair3_32267) {
(void)f3742((X_32266 - (dir_32260 * 0.75)), (s2_32254 + 50021.0), still12_32261, u_32262, look7_32257, dress9_32248, t_32243, K_32242, z_32265, d_32247, dir_32260);
}
(void)f3742(X_32266, s2_32254, still12_32261, u_32262, look7_32257, dress9_32248, t_32243, K_32242, z_32265, d_32247, dir_32260);
(void)({ const Value t63045 = g_32264; set(c2_32245, NM(45), t63045, SITE(38973)); t63045; });
}
} }
} }
return undefined;
}
// most 103577
Value f3753(double x_32373, Value s2_32374, double h0_32375, double h1_32376, double k_32344, Value m3_32346, double k2_32345, double foot8_32351, double W9_32342, Value d_32349) { 
if ((h1_32376 <= h0_32375)) {
return null;
}
Value n4_32377 = construct(global(NM(412), SITE(39097)), nullptr, uint32_t(0)); double dx_32378 = Jmax(1.0, double(i32(((k_32344 * num(m3_32346)) * 0.22)) | i32(0.0))); double dy_32379 = Jmax(1.0, double(i32(((k2_32345 * num(m3_32346)) * 0.16)) | i32(0.0)));
Value best2_32380 = null;
{ double y_32381 = Jmax(0.0, (foot8_32351 - Jround(((h1_32376 * k2_32345) * num(m3_32346)))));
for (; ({ double t63275 = y_32381; (t63275 < (foot8_32351 - ((h0_32375 * k2_32345) * num(m3_32346)))); }); (void)(y_32381 = (y_32381 + dy_32379))) {
{ double e_32382 = 0.0;
for (; ({ double t63277 = e_32382; (t63277 < ((5.0 * k_32344) * num(m3_32346))); }); (void)(e_32382 = (e_32382 + dx_32378))) {
{
double X_32383 = (x_32373 + (num(s2_32374) * e_32382));
if (((X_32383 < 0.0) || (X_32383 >= W9_32342))) {
break;
}
double q2_32384 = (((y_32381 * W9_32342) + X_32383) * 4.0);
if ((less(element(d_32349, (q2_32384 + 3.0)), Value(200.0), 0) || (({ Value t63278 = element(d_32349, (q2_32384 + 2.0)); less(t63278, Value((num(element(d_32349, q2_32384)) - 8.0)), 1); }) && less(({ Value t63280 = ({ Value t63279 = element(d_32349, q2_32384); add(t63279, element(d_32349, (q2_32384 + 1.0))); }); add(t63280, element(d_32349, (q2_32384 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_32385 = ({ double t63282 = ({ double t63281 = double(int32_t(u32(double(i32(num(element(d_32349, q2_32384))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t63281) | i32(double(int32_t(u32(double(i32(num(element(d_32349, (q2_32384 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t63282) | i32(double(i32(num(element(d_32349, (q2_32384 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_32386 = ({ const Value t63283 = n4_32377; ({ const Value t63284[] = {Value(id_32385)}; invoke(t63283, NM(191), SITE(39098), t63284, uint32_t(1)); }); });
if (!truthy(v_32386)) {
(void)({ const Value t63285 = n4_32377; ({ const Value t63286[] = {Value(id_32385), (v_32386 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t63285, NM(194), SITE(39099), t63286, uint32_t(2)); }); });
}
(void)({ const Value t63287 = v_32386; const Value t63288 = Value(0.0); const Value t63289 = element(t63287, t63288); const Value t63290 = add(t63289, element(d_32349, q2_32384)); put(t63287, t63288, t63290); t63290; });
(void)({ const Value t63291 = v_32386; const Value t63292 = Value(1.0); const Value t63293 = element(t63291, t63292); const Value t63294 = add(t63293, element(d_32349, (q2_32384 + 1.0))); put(t63291, t63292, t63294); t63294; });
(void)({ const Value t63295 = v_32386; const Value t63296 = Value(2.0); const Value t63297 = element(t63295, t63296); const Value t63298 = add(t63297, element(d_32349, (q2_32384 + 2.0))); put(t63295, t63296, t63298); t63298; });
({ const Value t63299 = v_32386; const Value t63300 = Value(3.0); const Value t63301 = element(t63299, t63300); const double t63302 = (num(t63301) + 1.0); put(t63299, t63300, Value(t63302)); t63302; });
if ((!truthy(best2_32380) || ({ Value t63303 = element(v_32386, 3.0); less(t63303, element(best2_32380, 3.0), 1); }))) {
(void)(best2_32380 = v_32386);
}
}
} }
} }
return ({ const Value t63307 = best2_32380; !truthy(t63307) ? t63307 : listed({Value(({ Value t63304 = element(best2_32380, 0.0); (num(t63304) / num(element(best2_32380, 3.0))); })), Value(({ Value t63305 = element(best2_32380, 1.0); (num(t63305) / num(element(best2_32380, 3.0))); })), Value(({ Value t63306 = element(best2_32380, 2.0); (num(t63306) / num(element(best2_32380, 3.0))); }))}); });
}
// at15 103846
Value f3792(Value a2_32679, double b_32680, Value y_32681, Value q2_32646, Value v_32658, Value side7_32637, Box* y02_32660, Value out10_32623) { 
return listed({({ Value t63643 = ({ Value t63642 = get(q2_32646, NM(7), SITE(39286)); add(t63642, Value(({ Value t63641 = get(q2_32646, NM(154), SITE(39287)); (num(t63641) * num(add(v_32658, Value((num(side7_32637) * b_32680))))); }))); }); add(t63643, Value((num(get(q2_32646, NM(140), SITE(39288))) * num(a2_32679)))); }), add(Value(({ Value t63644 = y02_32660->v; (num(t63644) - num(get(out10_32623, NM(8), SITE(39289)))); })), y_32681), Value(({ Value t63647 = ({ Value t63646 = get(q2_32646, NM(133), SITE(39290)); add(t63646, Value(({ Value t63645 = get(q2_32646, NM(140), SITE(39291)); (num(t63645) * num(add(v_32658, Value((num(side7_32637) * b_32680))))); }))); }); (num(t63647) - (num(get(q2_32646, NM(154), SITE(39292))) * num(a2_32679))); }))});
}
// function 104139
Value w3835(const Call& c) { (void)c;   const double X_33105 = num(c.fn->held_()[0]);  Value q2_33120 = c[0]; 
return Value(((X_33105 > (num(get(q2_33120, NM(77), SITE(39720))) - 14.0)) && less(Value(X_33105), add(get(q2_33120, NM(75), SITE(39721)), Value(14.0)), 0)));
}
// face5 105079
Value f3975(Value l_33909, double d_33910, Value c3_33911, Value e_33905, Value a2_33891, Value dock_33888, Value L3_33886) { Globals& G = *now_; 
double o_33912 = ({ double t65689 = G.P13_3476; (t65689 + (num(e_33905) * d_33910)); }); Value g_33913 = ({ const Value t65690 = l_33909; ({ const Value t65691[] = {Value(function(w3976, "", 1, {a2_33891, dock_33888, Value(o_33912)}, 2))}; invoke(t65690, NM(16), SITE(40765), t65691, uint32_t(1)); }); });
(void)({ const Value t65692 = L3_33886; ({ Arr* t65693 = array(3); spread(t65693, (less(e_33905, Value(0.0), 0) ? listed({element(g_33913, 1.0), element(g_33913, 0.0), element(g_33913, 3.0), element(g_33913, 2.0)}) : g_33913)); t65693->push(c3_33911); t65693->push(Value(3.0)); const Value t65693r = invoke(t65692, NM(1650), SITE(40766), t65693->a, uint32_t(t65693->n)); keep(t65693); t65693r; }); });
return undefined;
}
// strip5 105431
Value f4000(Value o0_34125, double h0_34126, Value o1_34127, double h1_34128, Value c2_34129, double k_34130, Value L3_34093, Value p_34122, Value q2_34123, Value out10_34094) { if (missing(k_34130)) k_34130 = 3.0; 
return ({ const Value t66071 = L3_34093; ({ const Value t66072[] = {f3996(p_34122, ({ const Value t66073[] = {p_34122}; call(o0_34125, undefined, t66073, uint32_t(1)); }), h0_34126, out10_34094), f3996(q2_34123, ({ const Value t66074[] = {q2_34123}; call(o0_34125, undefined, t66074, uint32_t(1)); }), h0_34126, out10_34094), f3996(q2_34123, ({ const Value t66075[] = {q2_34123}; call(o1_34127, undefined, t66075, uint32_t(1)); }), h1_34128, out10_34094), f3996(p_34122, ({ const Value t66076[] = {p_34122}; call(o1_34127, undefined, t66076, uint32_t(1)); }), h1_34128, out10_34094), c2_34129, Value(k_34130)}; invoke(t66071, NM(1650), SITE(40999), t66072, uint32_t(6)); }); });
}
// function 105437
Value w4004(const Call& c) { (void)c;   const Value ro_34108 = c.fn->held_()[0];  Value p2_34134 = c[0]; 
return add(f3998(p2_34134), Value(0.4));
}
// hill 105876
Value f4009(Value w_34160, Value X_34161, Value d_34162, Value h4_34163, Value side7_34164) { Globals& G = *now_; 
for (Walk t66079(({ const Value t66080[] = {w_34160, X_34161}; call(G.near10_3537, undefined, t66080, uint32_t(2)); })); t66079.next();) { Value t_34165 = t66079.now();
{
double e0_34166 = ({ double t66081 = (num(X_34161) - num(get(t_34165, NM(77), SITE(41002)))); Jmin(t66081, (num(get(t_34165, NM(75), SITE(41003))) - num(X_34161))); });
if (((((e0_34166 < (-G.REACH7_3531)) || less(d_34162, Value(300.0), 1)) || (less(d_34162, Value(0.0), 0) && (e0_34166 < 0.0))) || ((e0_34166 < 0.0) && less(d_34162, Value((num(({ const Value t66082[] = {Value(e0_34166)}; call(G.wing_3538, undefined, t66082, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_34167 = ({ const Value t66083 = w_34160; ({ const Value t66084[] = {X_34161}; invoke(t66083, NM(40), SITE(41004), t66084, uint32_t(1)); }); }); Value far7_34168 = ({ const Value t66085[] = {Value(std::fabs(num(d_34162))), Value(7.0), Value(46.0)}; call(G.ease_227, undefined, t66085, uint32_t(3)); }); double n3_34169 = (({ double t66086 = (num(X_34161) - num(get(t_34165, NM(77), SITE(41005)))); (t66086 < (num(get(t_34165, NM(75), SITE(41006))) - num(X_34161))); }) ? 0.0 : 5.0); double e_34170 = (e0_34166 + (num(far7_34168) * ({ double t66089 = (9.0 * num(({ const Value t66087[] = {get(w_34160, NM(131), SITE(41007)), add(Value((1180.0 + n3_34169)), side7_34164), Value((num(d_34162) / 34.0))}; call(G.noise_229, undefined, t66087, uint32_t(3)); }))); (t66089 + (3.0 * num(({ const Value t66088[] = {get(w_34160, NM(131), SITE(41008)), add(Value((1190.0 + n3_34169)), side7_34164), Value((num(d_34162) / 9.0))}; call(G.noise_229, undefined, t66088, uint32_t(3)); })))); }))); double most_34171 = Jmin(64.0, (14.0 + (0.16 * ({ Value t66090 = get(t_34165, NM(75), SITE(41009)); (num(t66090) - num(get(t_34165, NM(77), SITE(41010)))); }))));
double y_34172 = ((e_34170 >= 0.0) ? ({ double t66098 = (G.TOP5_3530 + (most_34171 * (1.0 - std::exp((((-e_34170) * 0.72) / most_34171))))); (t66098 + ({ Value t66097 = ({ const Value t66091[] = {Value(e_34170), Value(4.0), Value(40.0)}; call(G.ease_227, undefined, t66091, uint32_t(3)); }); (num(t66097) * ({ double t66096 = (4.0 * num(({ const Value t66092[] = {get(w_34160, NM(131), SITE(41011)), add(Value(1200.0), side7_34164), Value(({ double t66093 = (num(X_34161) / 47.0); (t66093 + (num(d_34162) / 60.0)); }))}; call(G.noise_229, undefined, t66092, uint32_t(3)); }))); (t66096 + (1.3 * num(({ const Value t66094[] = {get(w_34160, NM(131), SITE(41012)), Value(1203.0), Value(({ double t66095 = (num(X_34161) / 15.0); (t66095 + (num(d_34162) / 11.0)); }))}; call(G.noise_229, undefined, t66094, uint32_t(3)); })))); })); })); }) : ({ double t66099 = G.TOP5_3530; (t66099 * Jpow(Jmax(0.0, (1.0 + (e_34170 / G.RUN2_3529))), 1.12)); }));
if ((y_34172 <= 0.0)) {
continue;
}
Value up6_34173 = ({ const Value t66100[] = {add(H6_34167, Value(y_34172)), Value(({ Value t66101 = h4_34163; Jmin(num(t66101), num(add(H6_34167, Value(y_34172)))); })), ({ const Value t66102[] = {Value(std::fabs(num(d_34162))), Value(60.0), Value(250.0)}; call(G.ease_227, undefined, t66102, uint32_t(3)); })}; call(G.mix3_225, undefined, t66100, uint32_t(3)); });
(void)(h4_34163 = Value((((e_34170 >= 0.0) && (e0_34166 >= 0.0)) ? Jmax(num(up6_34173), num(({ const Value t66103[] = {up6_34173, h4_34163, ({ const Value t66104[] = {Value(std::fabs(num(d_34162))), Value(60.0), Value(250.0)}; call(G.ease_227, undefined, t66104, uint32_t(3)); })}; call(G.mix3_225, undefined, t66103, uint32_t(3)); }))) : ({ Value t66107 = h4_34163; Jmax(num(t66107), num(({ const Value t66105[] = {h4_34163, up6_34173, ({ const Value t66106[] = {Value(y_34172), Value(0.0), Value(2.4)}; call(G.ease_227, undefined, t66106, uint32_t(3)); })}; call(G.mix3_225, undefined, t66105, uint32_t(3)); }))); }))));
}
}
return h4_34163;
}
// function 106014
Value w4028(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_34335 = c.fn->held_()[0]; const double t2_34336 = num(c.fn->held_()[1]);  Value z2_34337 = c[0]; Value j2_34338 = c[1]; 
return ({ const Value t66404[] = {z2_34337, element(r4_34335, j2_34338), Value(t2_34336)}; call(G.mix3_225, undefined, t66404, uint32_t(3)); });
}
// h4 106406
Value f4072(double e_34752, double n3_34704) { Globals& G = *now_; 
return ({ const Value t67077[] = {Value(411.0), Value(n3_34704), Value(e_34752)}; call(G.hash_228, undefined, t67077, uint32_t(3)); });
}
// function 108624
Value w4100(const Call& c) { (void)c;   const Value out10_34903 = c.fn->held_()[0]; const Value L3_34904 = c.fn->held_()[1]; const Value R4_34905 = c.fn->held_()[2];  Value i_34947 = c[0]; Value X_34948 = c[1]; Value h4_34949 = c[2]; 
if (less(({ const Value t67425[] = {Value(0.0)}; call(h4_34949, undefined, t67425, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t67426 = out10_34903; ({ const Value t67427[] = {made(SHAPE(616), {listed({listed({X_34948, L3_34904}), listed({add(X_34948, Value(0.5)), add(Value((-3.0)), ({ const Value t67428[] = {Value(1.0)}; call(h4_34949, undefined, t67428, uint32_t(1)); }))}), listed({add(X_34948, Value(0.2)), R4_34905})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t67426, NM(2), SITE(41622), t67427, uint32_t(1)); }); });
}
return undefined;
}
// function 108797
Value w4129(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value R4_34905 = c.fn->held_()[1]; const Value out10_34903 = c.fn->held_()[2];  Value i_35137 = c[0]; Value X_35138 = c[1]; Value h4_35139 = c[2]; 
for (Walk t67595(listed({listed({L3_34904, Value(0.0)}), listed({R4_34905, Value(1.0)})})); t67595.next();) { const Value t67596 = listOf(t67595.now()); Value e_35140 = element(t67596, 0.0); Value j_35141 = element(t67596, 1.0);
if (less(({ const Value t67597[] = {j_35141}; call(h4_35139, undefined, t67597, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_35142 = ({ double t67599 = (0.5 + (1.5 * num(({ const Value t67598[] = {j_35141, Value(1.0)}; call(h4_35139, undefined, t67598, uint32_t(2)); })))); (t67599 * (less(e_35140, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_35143 = (5.0 + (9.0 * num(({ const Value t67600[] = {j_35141, Value(2.0)}; call(h4_35139, undefined, t67600, uint32_t(2)); }))));
for (Walk t67601(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t67601.next();) { const Value t67602 = listOf(t67601.now()); Value k_35144 = element(t67602, 0.0); Value q3_35145 = element(t67602, 1.0);
(void)({ const Value t67603 = out10_34903; ({ const Value t67604[] = {made(SHAPE(614), {listed({listed({X_35138, e_35140}), listed({add(X_35138, Value((l_35143 * num(k_35144)))), e_35140}), listed({add(X_35138, Value(((l_35143 * num(k_35144)) * 0.7))), add(e_35140, Value(((w_35142 * num(k_35144)) * 0.8)))}), listed({add(X_35138, Value(((l_35143 * num(k_35144)) * 0.35))), add(e_35140, Value((w_35142 * num(k_35144))))})}), ({ const Value t67605[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_35145))))}; call(G.dim8_3573, undefined, t67605, uint32_t(2)); })})}; invoke(t67603, NM(2), SITE(41645), t67604, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t67606[] = {Value(5.0)}; call(h4_35139, undefined, t67606, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t67609 = ((-5.0) + (6.0 * num(({ const Value t67607[] = {Value(6.0)}; call(h4_35139, undefined, t67607, uint32_t(1)); })))); double t67610 = (3.0 + (3.0 * num(({ const Value t67608[] = {Value(7.0)}; call(h4_35139, undefined, t67608, uint32_t(1)); })))); f4093(X_35138, Value(t67609), t67610, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_34903); });
}
return undefined;
}
// shape8 111113
Value f4209(Value notes_35874, Value H6_35875) { Globals& G = *now_; if (missing(H6_35875)) H6_35875 = Value(object()); 
Value G17_35876 = get(H6_35875, NM(381), SITE(42172));
Value l_35877 = Value(array()); Value L3_35878 = ({ const Value t68709 = notes_35874; ({ const Value t68710[] = {Value(function(w4210, "", 1, {H6_35875}, 2))}; invoke(t68709, NM(52), SITE(42173), t68710, uint32_t(1)); }); });
for (Walk t68711(L3_35878); t68711.next();) { Value q2_35884 = t68711.now();
{
(void)({ const double t68718 = (truthy(G17_35876) ? ({ Value t68716 = ({ const Value t68712[] = {get(q2_35884, NM(237), SITE(42174))}; call(G17_35876, undefined, t68712, uint32_t(1)); }); Value t68717 = ({ const Value t68713[] = {Value((num(({ Value t68714 = get(q2_35884, NM(237), SITE(42175)); add(t68714, get(q2_35884, NM(238), SITE(42176))); })) / 2.0))}; call(G17_35876, undefined, t68713, uint32_t(1)); }); Jmax(Jmax(num(t68716), num(t68717)), num(({ const Value t68715[] = {get(q2_35884, NM(238), SITE(42177))}; call(G17_35876, undefined, t68715, uint32_t(1)); }))); }) : 0.0); set(q2_35884, NM(251), Value(t68718), SITE(42178)); t68718; });
(void)({ const Value t68729 = ({ const bool t68728 = !truthy(get(H6_35875, NM(71), SITE(42179))); !t68728 ? Value(t68728) : ({ const Value t68727 = ({ const Value t68721 = ({ const Value t68719[] = {get(q2_35884, NM(154), SITE(42180))}; call(G.green3_3698, undefined, t68719, uint32_t(1)); }); !truthy(t68721) ? t68721 : ({ const Value t68720 = get(q2_35884, NM(15), SITE(42181)); truthy(t68720) ? t68720 : Value(less(lengthOf(get(q2_35884, NM(236), SITE(42182)), SITE(42183)), Value(14.0), 1)); }); }); truthy(t68727) ? t68727 : ({ const Value t68726 = ({ const Value t68723 = ({ const Value t68722[] = {get(q2_35884, NM(154), SITE(42184))}; call(G.leafy__3699, undefined, t68722, uint32_t(1)); }); !truthy(t68723) ? t68723 : Value(less(get(q2_35884, NM(4), SITE(42185)), Value(14.0), 0)); }); !truthy(t68726) ? t68726 : ({ const bool t68725 = less(lengthOf(get(q2_35884, NM(236), SITE(42186)), SITE(42187)), Value(5.0), 1); t68725 ? Value(t68725) : ({ const Value t68724 = get(q2_35884, NM(15), SITE(42188)); !truthy(t68724) ? t68724 : Value(less(get(q2_35884, NM(239), SITE(42189)), Value(1.0), 1)); }); }); }); }); }); set(q2_35884, NM(877), t68729, SITE(42190)); t68729; });
(void)({ const Value t68738 = ({ const Value t68737 = ({ const Value t68733 = ({ const Value t68731 = ({ const Value t68730[] = {get(q2_35884, NM(154), SITE(42191))}; call(G.green3_3698, undefined, t68730, uint32_t(1)); }); !truthy(t68731) ? t68731 : Value(less(get(q2_35884, NM(197), SITE(42192)), Value(1.2), 0)); }); !truthy(t68733) ? t68733 : Value(({ Value t68732 = get(q2_35884, NM(239), SITE(42193)); less(t68732, add(get(q2_35884, NM(251), SITE(42194)), Value(0.6)), 0); })); }); truthy(t68737) ? t68737 : Value(((((((({ Value t68734 = get(q2_35884, NM(4), SITE(42195)); less(t68734, Value((5.0 * num(get(q2_35884, NM(197), SITE(42196))))), 1); }) && ({ Value t68735 = get(q2_35884, NM(239), SITE(42197)); less(t68735, add(get(q2_35884, NM(251), SITE(42198)), Value(0.8)), 0); })) && less(get(q2_35884, NM(197), SITE(42199)), Value(5.0), 0)) && less(lengthOf(get(q2_35884, NM(236), SITE(42200)), SITE(42201)), Value(9.0), 0)) && less(get(q2_35884, NM(176), SITE(42202)), Value(0.97), 0)) && ({ Value t68736 = get(q2_35884, NM(240), SITE(42203)); less(t68736, add(get(q2_35884, NM(251), SITE(42204)), Value(5.0)), 0); })) && !truthy(get(H6_35875, NM(468), SITE(42205))))); }); set(q2_35884, NM(1300), t68738, SITE(42206)); t68738; });
Value t_35885 = ({ const Value t68739[] = {get(q2_35884, NM(236), SITE(42207)), ({ Value t68740 = get(q2_35884, NM(239), SITE(42208)); add(t68740, Value((num(get(q2_35884, NM(197), SITE(42209))) * 0.93))); })}; call(G.span5_3693, undefined, t68739, uint32_t(2)); }); Value b_35886 = ({ const Value t68741[] = {get(q2_35884, NM(236), SITE(42210)), ({ Value t68742 = get(q2_35884, NM(239), SITE(42211)); add(t68742, Value((num(get(q2_35884, NM(197), SITE(42212))) * 0.07))); })}; call(G.span5_3693, undefined, t68741, uint32_t(2)); });
(void)({ const double t68744 = (truthy(t_35885) ? ({ Value t68743 = element(t_35885, 1.0); (num(t68743) - num(element(t_35885, 0.0))); }) : 0.0); set(q2_35884, NM(13), Value(t68744), SITE(42213)); t68744; });
(void)({ const Value t68746 = (truthy(b_35886) ? Value(({ Value t68745 = element(b_35886, 1.0); (num(t68745) - num(element(b_35886, 0.0))); })) : get(q2_35884, NM(4), SITE(42214))); set(q2_35884, NM(468), t68746, SITE(42215)); t68746; });
(void)({ const double t68748 = (truthy(t_35885) ? ({ Value t68747 = element(t_35885, 0.0); (num(t68747) - num(get(q2_35884, NM(237), SITE(42216)))); }) : (num(get(q2_35884, NM(4), SITE(42217))) / 2.0)); set(q2_35884, NM(209), Value(t68748), SITE(42218)); t68748; });
(void)({ const double t68750 = (truthy(t_35885) ? ({ Value t68749 = get(q2_35884, NM(238), SITE(42219)); (num(t68749) - num(element(t_35885, 1.0))); }) : (num(get(q2_35884, NM(4), SITE(42220))) / 2.0)); set(q2_35884, NM(1762), Value(t68750), SITE(42221)); t68750; });
}
}

Value roofs_35880 = construct(global(NM(412), SITE(42222)), nullptr, uint32_t(0));
if (!truthy(get(H6_35875, NM(1763), SITE(42223)))) {
(void)({ const Value t68751 = L3_35878; ({ const Value t68752[] = {Value(function(w4212, "", 2, {notes_35874, L3_35878, roofs_35880}, 2))}; invoke(t68751, NM(21), SITE(42224), t68752, uint32_t(1)); }); });
}

for (Walk t68753(L3_35878); t68753.next();) { Value q2_35909 = t68753.now();
{
if (truthy(({ const Value t68755 = ({ const Value t68754 = get(q2_35909, NM(1764), SITE(42225)); truthy(t68754) ? t68754 : get(q2_35909, NM(877), SITE(42226)); }); truthy(t68755) ? t68755 : get(q2_35909, NM(1300), SITE(42227)); }))) {
continue;
}
Value roof5_35910 = ({ const Value t68756 = roofs_35880; ({ const Value t68757[] = {q2_35909}; invoke(t68756, NM(191), SITE(42228), t68757, uint32_t(1)); }); }); double mid5_35911 = (num(({ Value t68758 = get(q2_35909, NM(237), SITE(42229)); add(t68758, get(q2_35909, NM(238), SITE(42230))); })) / 2.0); bool foot8_35912 = (({ Value t68761 = get(q2_35909, NM(239), SITE(42231)); less(t68761, ({ Value t68760 = get(q2_35909, NM(251), SITE(42232)); add(t68760, ({ const Value t68759 = get(H6_35875, NM(203), SITE(42233)); !t68759.none() ? t68759 : Value(1.35); })); }), 0); }) || ((((((({ Value t68762 = get(H6_35875, NM(203), SITE(42234)); equal(t68762, ({ 0.0; undefined; })); }) && ({ Value t68763 = get(q2_35909, NM(239), SITE(42235)); less(t68763, add(get(q2_35909, NM(251), SITE(42236)), Value(3.4)), 0); })) && less(get(q2_35909, NM(197), SITE(42237)), Value(4.0), 1)) && less(get(q2_35909, NM(4), SITE(42238)), Value(4.0), 1)) && !truthy(get(q2_35909, NM(1765), SITE(42239)))) && f4211(q2_35909)) && !truthy(({ const Value t68764 = l_35877; ({ const Value t68765[] = {Value(function(w4216, "", 1, {q2_35909}, 2))}; invoke(t68764, NM(55), SITE(42240), t68765, uint32_t(1)); }); }))));
if (truthy(get(q2_35909, NM(1765), SITE(42241)))) {
{
Value s2_35917 = ({ const Value t68766[] = {q2_35909, null, TX(2460)}; call(G.make4_3703, undefined, t68766, uint32_t(3)); });
(void)({ const bool t68767 = true; set(s2_35917, NM(600), Value(t68767), SITE(42242)); t68767; });
(void)({ const Value t68768 = l_35877; ({ const Value t68769[] = {s2_35917}; invoke(t68768, NM(2), SITE(42243), t68769, uint32_t(1)); }); });
continue;
}
}
Value on13_35913 = ({ const Value t68770 = l_35877; ({ const Value t68771[] = {Value(function(w4217, "", 1, {q2_35909, Value(mid5_35911)}, 2))}; invoke(t68770, NM(1766), SITE(42244), t68771, uint32_t(1)); }); });
if (truthy(({ const Value t68774 = on13_35913; !truthy(t68774) ? t68774 : Value(!truthy(({ const Value t68773 = ({ const Value t68772 = roof5_35910; !truthy(t68772) ? t68772 : Value(foot8_35912); }); !truthy(t68773) ? t68773 : Value(less(get(q2_35909, NM(4), SITE(42245)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_35909, NM(4), SITE(42246)), Value(0.25), 1) && less(get(q2_35909, NM(4), SITE(42247)), Value(4.0), 0)) && less(get(q2_35909, NM(197), SITE(42248)), Value(0.4), 1)) && less(get(q2_35909, NM(197), SITE(42249)), Value(3.4), 0)) && less(lengthOf(get(q2_35909, NM(236), SITE(42250)), SITE(42251)), Value(7.0), 0)) && ({ Value t68775 = get(q2_35909, NM(4), SITE(42252)); less(t68775, Value((num(get(on13_35913, NM(4), SITE(42253))) * 0.6)), 0); })) && less(({ const Value t68776[] = {get(q2_35909, NM(154), SITE(42254)), get(on13_35913, NM(154), SITE(42255))}; call(G.far4_3697, undefined, t68776, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_35909, NM(176), SITE(42256)), Value(0.8), 1)) && !({ Value t68777 = get(q2_35909, NM(239), SITE(42257)); less(t68777, add(get(on13_35913, NM(239), SITE(42258)), Value(0.35)), 0); }))) {
(void)({ const Value t68778 = get(on13_35913, NM(269), SITE(42259)); ({ const Value t68779[] = {q2_35909}; invoke(t68778, NM(2), SITE(42260), t68779, uint32_t(1)); }); });
}
if (((({ Value t68780 = get(q2_35909, NM(4), SITE(42261)); less(t68780, Value((0.8 * num(get(on13_35913, NM(4), SITE(42262))))), 1); }) && ({ Value t68781 = get(q2_35909, NM(197), SITE(42263)); less(t68781, Value((0.4 * num(get(on13_35913, NM(197), SITE(42264))))), 0); })) && less(get(q2_35909, NM(176), SITE(42265)), Value(0.9), 1))) {
(void)({ const Value t68783 = add(({ const Value t68782 = get(on13_35913, NM(864), SITE(42266)); truthy(t68782) ? t68782 : Value(0.0); }), Value(1.0)); set(on13_35913, NM(864), t68783, SITE(42267)); t68783; });
}
({ const Value t68784 = on13_35913; const Value t68786 = get(t68784, NM(1607), SITE(42268)); const double t68787 = (num(t68786) + 1.0); set(t68784, NM(1607), Value(t68787), SITE(42269)); t68787; });
continue;
}
}
if (((less(get(q2_35909, NM(176), SITE(42270)), Value(0.5), 0) && less(lengthOf(get(q2_35909, NM(236), SITE(42271)), SITE(42272)), Value(4.0), 1)) && less(get(q2_35909, NM(4), SITE(42273)), Value(2.0), 1))) {
{
Value s2_35919 = ({ const Value t68788 = l_35877; ({ const Value t68789[] = {Value(function(w4218, "", 1, {q2_35909}, 2))}; invoke(t68788, NM(1766), SITE(42274), t68789, uint32_t(1)); }); });
if (truthy(({ const Value t68790 = s2_35919; !truthy(t68790) ? t68790 : Value(!truthy(get(s2_35919, NM(1196), SITE(42275)))); }))) {
{
(void)({ const Value t68791 = q2_35909; set(s2_35919, NM(1196), t68791, SITE(42276)); t68791; });
continue;
}
}
}
}
if (foot8_35912) {
{
if (!f4211(q2_35909)) {
{
if ((((less(get(q2_35909, NM(4), SITE(42277)), Value(0.9), 1) && less(get(q2_35909, NM(4), SITE(42278)), Value(2.2), 0)) && less(get(q2_35909, NM(197), SITE(42279)), Value(5.0), 1)) && less(get(q2_35909, NM(176), SITE(42280)), Value(0.5), 1))) {
(void)({ const Value t68792 = l_35877; ({ const Value t68793[] = {({ const Value t68794[] = {q2_35909, null, TX(1829)}; call(G.make4_3703, undefined, t68794, uint32_t(3)); })}; invoke(t68792, NM(2), SITE(42281), t68793, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t68795 = l_35877; ({ const Value t68796[] = {({ const Value t68797[] = {q2_35909, roof5_35910, TX(65)}; call(G.make4_3703, undefined, t68797, uint32_t(3)); })}; invoke(t68795, NM(2), SITE(42282), t68796, uint32_t(1)); }); });
continue;
}
}
Value under14_35914 = ({ const Value t68798 = l_35877; ({ const Value t68799[] = {Value(function(w4219, "", 1, {q2_35909}, 2))}; invoke(t68798, NM(1766), SITE(42283), t68799, uint32_t(1)); }); });
const Value t68800 = listOf(f4215(mid5_35911, l_35877)); Value t_35915 = element(t68800, 0.0);
if (truthy(({ const Value t68803 = ({ const Value t68802 = ({ const Value t68801 = under14_35914; !truthy(t68801) ? t68801 : Value(less(get(q2_35909, NM(4), SITE(42284)), Value(0.35), 1)); }); !truthy(t68802) ? t68802 : Value(less(get(q2_35909, NM(197), SITE(42285)), Value(0.5), 1)); }); !truthy(t68803) ? t68803 : Value(less(get(q2_35909, NM(176), SITE(42286)), Value(0.4), 1)); }))) {
{
if ((({ Value t68804 = get(q2_35909, NM(240), SITE(42287)); less(t68804, Value((num(t_35915) - 0.15)), 0); }) && !truthy(({ const Value t68809 = ({ const Value t68807 = ({ const Value t68806 = ({ const Value t68805 = get(under14_35914, NM(264), SITE(42288)); !truthy(t68805) ? t68805 : Value(less(get(q2_35909, NM(4), SITE(42289)), Value(0.8), 1)); }); !truthy(t68806) ? t68806 : Value(less(get(q2_35909, NM(4), SITE(42290)), Value(7.0), 0)); }); !truthy(t68807) ? t68807 : Value(less(get(q2_35909, NM(197), SITE(42291)), Value(0.7), 1)); }); !truthy(t68809) ? t68809 : Value(({ Value t68808 = get(q2_35909, NM(240), SITE(42292)); less(t68808, add(get(under14_35914, NM(240), SITE(42293)), Value(0.3)), 1); })); })))) {
{
({ const Value t68810 = under14_35914; const Value t68812 = get(t68810, NM(1607), SITE(42294)); const double t68813 = (num(t68812) + 1.0); set(t68810, NM(1607), Value(t68813), SITE(42295)); t68813; });
continue;
}
}
if (((((((((!truthy(get(under14_35914, NM(264), SITE(42296))) && equal(lengthOf(get(q2_35909, NM(236), SITE(42297)), SITE(42298)), Value(4.0))) && equal(lengthOf(get(under14_35914, NM(236), SITE(42299)), SITE(42300)), Value(4.0))) && less(get(q2_35909, NM(176), SITE(42301)), Value(0.97), 1)) && less(get(under14_35914, NM(176), SITE(42302)), Value(0.97), 1)) && less(({ const Value t68814[] = {Value(({ Value t68815 = get(q2_35909, NM(237), SITE(42303)); (num(t68815) - num(get(under14_35914, NM(237), SITE(42304)))); }))}; call(G.abs10_3691, undefined, t68814, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t68816[] = {Value(({ Value t68817 = get(q2_35909, NM(238), SITE(42305)); (num(t68817) - num(get(under14_35914, NM(238), SITE(42306)))); }))}; call(G.abs10_3691, undefined, t68816, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t68818[] = {Value(({ Value t68819 = get(q2_35909, NM(239), SITE(42307)); (num(t68819) - num(get(under14_35914, NM(240), SITE(42308)))); }))}; call(G.abs10_3691, undefined, t68818, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t68820[] = {get(q2_35909, NM(154), SITE(42309)), get(under14_35914, NM(154), SITE(42310))}; call(G.far4_3697, undefined, t68820, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t68821 = under14_35914; needObject(t68821); Value x02_35923 = get(t68821, NM(237), SITE(42311)); Value x12_35924 = get(t68821, NM(238), SITE(42312)); Value y02_35925 = get(t68821, NM(239), SITE(42313));
(void)({ const Value t68822 = listed({listed({x02_35923, y02_35925}), listed({x12_35924, y02_35925}), listed({x12_35924, get(q2_35909, NM(240), SITE(42314))}), listed({x02_35923, get(q2_35909, NM(240), SITE(42315))})}); set(under14_35914, NM(236), t68822, SITE(42316)); t68822; });
(void)({ const Value t68823 = get(q2_35909, NM(240), SITE(42317)); set(under14_35914, NM(240), t68823, SITE(42318)); t68823; });
(void)({ const double t68824 = (num(get(q2_35909, NM(240), SITE(42319))) - num(y02_35925)); set(under14_35914, NM(197), Value(t68824), SITE(42320)); t68824; });
(void)({ const double t68826 = ({ Value t68825 = get(under14_35914, NM(4), SITE(42321)); (num(t68825) * num(get(under14_35914, NM(197), SITE(42322)))); }); set(under14_35914, NM(631), Value(t68826), SITE(42323)); t68826; });
(void)({ const Value t68828 = add(({ const Value t68827 = get(under14_35914, NM(864), SITE(42324)); truthy(t68827) ? t68827 : Value(0.0); }), Value(1.0)); set(under14_35914, NM(864), t68828, SITE(42325)); t68828; });
if (truthy(roof5_35910)) {
(void)({ const Value t68829 = roof5_35910; set(under14_35914, NM(264), t68829, SITE(42326)); t68829; });
}
continue;
}
}
Value s2_35922 = ({ const Value t68830[] = {q2_35909, roof5_35910, TX(2461)}; call(G.make4_3703, undefined, t68830, uint32_t(3)); });
(void)({ const Value t68831 = under14_35914; set(s2_35922, NM(900), t68831, SITE(42327)); t68831; });
(void)({ const Value t68832 = l_35877; ({ const Value t68833[] = {s2_35922}; invoke(t68832, NM(2), SITE(42328), t68833, uint32_t(1)); }); });
continue;
}
}
{
Value s2_35926 = ({ const bool t68836 = (((!truthy(under14_35914) && equal(lengthOf(get(q2_35909, NM(236), SITE(42329)), SITE(42330)), Value(4.0))) && less(get(q2_35909, NM(197), SITE(42331)), Value(2.0), 1)) && less(get(q2_35909, NM(4), SITE(42332)), Value(4.0), 1)); !t68836 ? Value(t68836) : ({ const Value t68834 = l_35877; ({ const Value t68835[] = {Value(function(w4220, "", 1, {q2_35909}, 2))}; invoke(t68834, NM(1766), SITE(42333), t68835, uint32_t(1)); }); }); });
if (truthy(s2_35926)) {
{
(void)({ const Value t68837 = listed({listed({get(q2_35909, NM(237), SITE(42334)), get(s2_35926, NM(240), SITE(42335))}), listed({get(q2_35909, NM(238), SITE(42336)), get(s2_35926, NM(240), SITE(42337))}), listed({get(q2_35909, NM(238), SITE(42338)), get(q2_35909, NM(240), SITE(42339))}), listed({get(q2_35909, NM(237), SITE(42340)), get(q2_35909, NM(240), SITE(42341))})}); set(q2_35909, NM(236), t68837, SITE(42342)); t68837; });
(void)({ const Value t68838 = get(s2_35926, NM(240), SITE(42343)); set(q2_35909, NM(239), t68838, SITE(42344)); t68838; });
(void)({ const double t68840 = ({ Value t68839 = get(q2_35909, NM(240), SITE(42345)); (num(t68839) - num(get(q2_35909, NM(239), SITE(42346)))); }); set(q2_35909, NM(197), Value(t68840), SITE(42347)); t68840; });
Value e_35928 = ({ const Value t68841[] = {q2_35909, null, TX(2461)}; call(G.make4_3703, undefined, t68841, uint32_t(3)); });
(void)({ const Value t68842 = s2_35926; set(e_35928, NM(900), t68842, SITE(42348)); t68842; });
(void)({ const Value t68843 = l_35877; ({ const Value t68844[] = {e_35928}; invoke(t68843, NM(2), SITE(42349), t68844, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_35909, NM(197), SITE(42350)), Value(2.6), 1) && less(get(q2_35909, NM(4), SITE(42351)), Value(2.4), 1)) && ({ Value t68845 = get(q2_35909, NM(4), SITE(42352)); less(t68845, Value((1.45 * num(get(q2_35909, NM(197), SITE(42353))))), 0); })) && less(get(q2_35909, NM(176), SITE(42354)), Value(0.55), 1)) && !truthy(get(H6_35875, NM(600), SITE(42355))))) {
{
(void)({ const Value t68846 = l_35877; ({ const Value t68847[] = {({ const Value t68848[] = {q2_35909, roof5_35910, TX(2153)}; call(G.make4_3703, undefined, t68848, uint32_t(3)); })}; invoke(t68846, NM(2), SITE(42356), t68847, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t68852 = ((less(get(q2_35909, NM(4), SITE(42357)), Value(1.4), 1) && ({ Value t68849 = get(q2_35909, NM(197), SITE(42358)); less(t68849, Value((truthy(get(H6_35875, NM(600), SITE(42359))) ? 0.3 : 0.8)), 1); })) && ({ Value t68850 = get(q2_35909, NM(176), SITE(42360)); less(t68850, Value((truthy(get(H6_35875, NM(600), SITE(42361))) ? 0.3 : 0.6)), 1); })); !t68852 ? Value(t68852) : ({ const Value t68851 = get(H6_35875, NM(600), SITE(42362)); truthy(t68851) ? t68851 : Value(!truthy(get(q2_35909, NM(15), SITE(42363)))); }); }))) {
{
Value s2_35929 = ({ const Value t68853[] = {q2_35909, null, TX(2460)}; call(G.make4_3703, undefined, t68853, uint32_t(3)); });
(void)({ const bool t68854 = true; set(s2_35929, NM(600), Value(t68854), SITE(42364)); t68854; });
(void)({ const Value t68855 = l_35877; ({ const Value t68856[] = {s2_35929}; invoke(t68855, NM(2), SITE(42365), t68856, uint32_t(1)); }); });
}
}
}
}
if (({ Value t68858 = lengthOf(l_35877, SITE(42366)); less(t68858, ({ const Value t68857 = get(H6_35875, NM(3), SITE(42367)); truthy(t68857) ? t68857 : Value(64.0); }), 1); })) {
{
Value base10_35930 = ({ const Value t68859[] = {({ const Value t68860 = l_35877; ({ const Value t68861[] = {Value(function(w4221, "", 1, {}, 2))}; invoke(t68860, NM(16), SITE(42368), t68861, uint32_t(1)); }); })}; construct(global(NM(472), SITE(42369)), t68859, uint32_t(1)); }); Value k_35931 = ({ const Value t68866 = ({ const Value t68864 = ({ const Value t68862 = l_35877; ({ const Value t68863[] = {Value(function(w4222, "", 1, {base10_35930}, 2))}; invoke(t68862, NM(52), SITE(42370), t68863, uint32_t(1)); }); }); ({ const Value t68865[] = {Value(function(w4223, "", 2, {}, 2))}; invoke(t68864, NM(67), SITE(42371), t68865, uint32_t(1)); }); }); ({ const Value t68867[] = {Value(0.0), Value(({ Value t68869 = lengthOf(l_35877, SITE(42372)); (num(t68869) - num(({ const Value t68868 = get(H6_35875, NM(3), SITE(42373)); truthy(t68868) ? t68868 : Value(64.0); }))); }))}; invoke(t68866, NM(226), SITE(42374), t68867, uint32_t(2)); }); });
Value out10_35932 = ({ const Value t68870[] = {k_35931}; construct(global(NM(472), SITE(42375)), t68870, uint32_t(1)); });
{ Value i_35937 = lengthOf(l_35877, SITE(42376));
for (; truthy(({ const double t68872 = num(i_35937); i_35937 = Value((t68872 - 1.0)); t68872; })); ) {
if (truthy(({ const Value t68873 = out10_35932; ({ const Value t68874[] = {element(l_35877, i_35937)}; invoke(t68873, NM(57), SITE(42377), t68874, uint32_t(1)); }); }))) {
(void)({ const Value t68875 = l_35877; ({ const Value t68876[] = {i_35937, Value(1.0)}; invoke(t68875, NM(333), SITE(42378), t68876, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_35875, NM(132), SITE(42379)))) {
{
for (Walk t68877(l_35877); t68877.next();) { Value s2_35938 = t68877.now();
if ((equal(get(s2_35938, NM(1767), SITE(42380)), TX(65)) && less(get(s2_35938, NM(239), SITE(42381)), Value(0.5), 1))) {
{
Value q2_35939 = ({ const Value t68878 = l_35877; ({ const Value t68879[] = {Value(function(w4224, "", 1, {s2_35938}, 2))}; invoke(t68878, NM(370), SITE(42382), t68879, uint32_t(1)); }); });
if (truthy(q2_35939)) {
{
(void)({ const Value t68880 = TX(2461); set(s2_35938, NM(1767), t68880, SITE(42383)); t68880; });
(void)({ const Value t68881 = q2_35939; set(s2_35938, NM(900), t68881, SITE(42384)); t68881; });
}
}
}
}
}
}
}
for (Walk t68882(l_35877); t68882.next();) { Value s2_35941 = t68882.now();
{
(void)f4225(s2_35941, H6_35875);
(void)({ const Value t68883 = get(H6_35875, NM(132), SITE(42385)); set(s2_35941, NM(132), t68883, SITE(42386)); t68883; });
}
}
if (!truthy(get(H6_35875, NM(887), SITE(42387)))) {
{ Value i_35942 = lengthOf(l_35877, SITE(42388));
for (; truthy(({ const double t68885 = num(i_35942); i_35942 = Value((t68885 - 1.0)); t68885; })); ) {
{
Value s2_35943 = element(l_35877, i_35942); Value u_35944 = get(s2_35943, NM(900), SITE(42389));
if (truthy(({ const Value t68891 = ({ const Value t68890 = ({ const Value t68888 = ({ const Value t68886 = u_35944; !truthy(t68886) ? t68886 : Value(!truthy(get(u_35944, NM(264), SITE(42390)))); }); !truthy(t68888) ? t68888 : Value(({ Value t68887 = get(s2_35943, NM(887), SITE(42391)); less(t68887, get(u_35944, NM(887), SITE(42392)), 1); })); }); !truthy(t68890) ? t68890 : Value(({ Value t68889 = get(s2_35943, NM(4), SITE(42393)); less(t68889, Value((0.82 * num(get(u_35944, NM(4), SITE(42394))))), 1); })); }); !truthy(t68891) ? t68891 : Value(equal(get(u_35944, NM(56), SITE(42395)), TX(2462))); }))) {
(void)({ const Value t68892 = get(s2_35943, NM(887), SITE(42396)); set(u_35944, NM(887), t68892, SITE(42397)); t68892; });
}
}
} }
}
for (Walk t68893(l_35877); t68893.next();) { Value s2_35945 = t68893.now();
if (equal(get(s2_35945, NM(1767), SITE(42398)), TX(2461))) {
(void)f4237(s2_35945);
}
}
(void)f4238(l_35877);
if (truthy(get(H6_35875, NM(1768), SITE(42399)))) {
{
for (Walk t68894(l_35877); t68894.next();) { Value s2_35946 = t68894.now();
if (equal(get(s2_35946, NM(1767), SITE(42400)), TX(1829))) {
{
(void)({ const Value t68896 = ({ const Value t68895[] = {get(s2_35946, NM(121), SITE(42401)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t68895, uint32_t(3)); }); set(s2_35946, NM(121), t68896, SITE(42402)); t68896; });
(void)({ const double t68898 = ({ Value t68897 = get(H6_35875, NM(1768), SITE(42403)); (num(t68897) - num(get(s2_35946, NM(121), SITE(42404)))); }); set(s2_35946, NM(887), Value(t68898), SITE(42405)); t68898; });
}
}
}
}
}
for (Walk t68899(({ const Value t68900 = l_35877; invoke(t68900, NM(226), SITE(42406), nullptr, uint32_t(0)); })); t68899.next();) { Value s2_35947 = t68899.now();
{
Value a2_35948 = f4226(s2_35947);
if (truthy(a2_35948)) {
(void)({ const Value t68901 = l_35877; ({ const Value t68902[] = {a2_35948}; invoke(t68901, NM(2), SITE(42407), t68902, uint32_t(1)); }); });
}
}
}
(void)f4227(l_35877);
Value f3_35882 = made(SHAPE(633), {l_35877, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t68903(l_35877); t68903.next();) { Value s2_35949 = t68903.now();
{
(void)({ const double t68905 = ({ Value t68904 = get(f3_35882, NM(237), SITE(42408)); Jmin(num(t68904), num(get(s2_35949, NM(237), SITE(42409)))); }); set(f3_35882, NM(237), Value(t68905), SITE(42410)); t68905; });
(void)({ const double t68907 = ({ Value t68906 = get(f3_35882, NM(238), SITE(42411)); Jmax(num(t68906), num(get(s2_35949, NM(238), SITE(42412)))); }); set(f3_35882, NM(238), Value(t68907), SITE(42413)); t68907; });
(void)({ const double t68909 = ({ Value t68908 = get(f3_35882, NM(1769), SITE(42414)); Jmin(num(t68908), num(get(s2_35949, NM(121), SITE(42415)))); }); set(f3_35882, NM(1769), Value(t68909), SITE(42416)); t68909; });
(void)({ const double t68912 = ({ Value t68911 = get(f3_35882, NM(1770), SITE(42417)); Jmax(num(t68911), num(({ Value t68910 = get(s2_35949, NM(121), SITE(42418)); add(t68910, get(s2_35949, NM(887), SITE(42419))); }))); }); set(f3_35882, NM(1770), Value(t68912), SITE(42420)); t68912; });
}
}
return f3_35882;
}
// function 114447
Value w4601(const Call& c) { (void)c;     Value v_38205 = c[0]; 
return Value((num(v_38205) * 0.95));
}
// function 117436
Value w4641(const Call& c) { (void)c;     Value l2_38431 = c[0]; 
return ({ const Value t73177 = l2_38431; ({ const Value t73178[] = {Value(function(w4642, "", 1, {}, 2))}; invoke(t73177, NM(16), SITE(45576), t73178, uint32_t(1)); }); });
}
// prof 117897
Value f4722(Value z_38894, Value O2_38834, Value len2_38603, Box* topH_38638, Value base10_38838, Value E2_38591, Box* hem_38843, Value roof5_38839, Value bay4_38840) { Globals& G = *now_; 
const Value t74335 = listOf(({ const Value t74332 = O2_38834; ({ const Value t74333[] = {({ const Value t74334[] = {z_38894, Value(1.0), Value((num(len2_38603) - 1.0))}; call(G.clamp4_224, undefined, t74334, uint32_t(3)); })}; invoke(t74332, NM(53), SITE(46276), t74333, uint32_t(1)); }); })); Value t_38895 = element(t74335, 0.0); Value b_38896 = element(t74335, 1.0);
(void)(t_38895 = ({ const Value t74340 = ({ Value t74337; t74337 = ({ const Value t74338 = topH_38638->v; if (t74338.none()) goto L74336; ({ const Value t74339[] = {z_38894}; call(t74338, undefined, t74339, uint32_t(1)); }); }); L74336: t74337; }); !t74340.none() ? t74340 : t_38895; }));
(void)(b_38896 = Value(Jmax(num(base10_38838), ({ Value t74341 = b_38896; Jmin(num(t74341), (num(t_38895) - 6.0)); }))));
if (truthy(({ const Value t74344 = get(E2_38591, NM(682), SITE(46277)); !truthy(t74344) ? t74344 : Value(less(z_38894, element(({ const Value t74342 = get(E2_38591, NM(682), SITE(46278)); ({ const Value t74343[] = {Value((-1.0))}; invoke(t74342, NM(53), SITE(46279), t74343, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_38896 = Value(({ double t74346 = (num(t_38895) - 6.0); Jmin(t74346, num(({ const Value t74345[] = {get(E2_38591, NM(682), SITE(46280)), z_38894}; call(G.line4_3916, undefined, t74345, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t74347 = hem_38843->v; !truthy(t74347) ? t74347 : Value(less(z_38894, add(element(hem_38843->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_38896 = ({ const Value t74348[] = {Value(({ Value t74349 = b_38896; Jmin(num(t74349), num(element(hem_38843->v, 1.0))); })), b_38896, ({ const Value t74350[] = {Value(((num(z_38894) - num(element(hem_38843->v, 0.0))) / 26.0))}; call(G.clamp4_224, undefined, t74350, uint32_t(1)); })}; call(G.mix3_225, undefined, t74348, uint32_t(3)); }));
}
}
(void)(t_38895 = Value(Jmin(({ Value t74351 = t_38895; Jmax(num(t74351), num(add(b_38896, Value(5.0)))); }), num(roof5_38839))));
if (truthy(({ const Value t74354 = get(E2_38591, NM(1173), SITE(46281)); !truthy(t74354) ? t74354 : Value(less(z_38894, element(({ const Value t74352 = get(E2_38591, NM(1173), SITE(46282)); ({ const Value t74353[] = {Value((-1.0))}; invoke(t74352, NM(53), SITE(46283), t74353, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_38895 = Value(({ Value t74357 = t_38895; Jmin(num(t74357), ({ Value t74356 = add(b_38896, Value(5.0)); Jmax(num(t74356), num(({ const Value t74355[] = {get(E2_38591, NM(1173), SITE(46284)), z_38894}; call(G.line4_3916, undefined, t74355, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t74359 = ({ const Value t74358 = get(E2_38591, NM(203), SITE(46285)); !truthy(t74358) ? t74358 : Value(less(z_38894, element(get(E2_38591, NM(203), SITE(46286)), 0.0), 1)); }); !truthy(t74359) ? t74359 : Value(less(z_38894, element(get(E2_38591, NM(203), SITE(46287)), 1.0), 0)); }))) {
(void)(t_38895 = Value(({ Value t74360 = t_38895; Jmax(num(t74360), num(element(get(E2_38591, NM(203), SITE(46288)), 2.0))); })));
}
if (truthy(({ const Value t74362 = ({ const Value t74361 = bay4_38840; !truthy(t74361) ? t74361 : Value(less(z_38894, element(bay4_38840, 0.0), 1)); }); !truthy(t74362) ? t74362 : Value(less(z_38894, element(bay4_38840, 1.0), 0)); }))) {
(void)(t_38895 = Value(({ Value t74363 = t_38895; Jmin(num(t74363), num(get(get(E2_38591, NM(1844), SITE(46289)), NM(13), SITE(46290)))); })));
}
return listed({t_38895, b_38896});
}
// f3 117993
Value w4746(const Call& c) { (void)c;   const double kS_38605 = num(c.fn->held_()[0]); const double S37_38597 = num(c.fn->held_()[1]); const double sideY_38606 = num(c.fn->held_()[2]); const double TT_38599 = num(c.fn->held_()[3]);  Value p_38998 = c[0]; 
return ({ Value t74533 = element(p_38998, 2.0); f4710(t74533, element(p_38998, 1.0), kS_38605, S37_38597, sideY_38606, TT_38599); });
}
// function 118650
Value w4864(const Call& c) { (void)c;   const Value q2_39642 = c.fn->held_()[0]; const Value P15_39658 = c.fn->held_()[1];   
return ({ Value t75117; t75117 = ({ const Value t75118 = q2_39642; const Value t75119 = get(t75118, NM(674), SITE(46626)); if (t75119.none()) goto L75116; ({ const Value t75120[] = {P15_39658}; call(t75119, t75118, t75120, uint32_t(1)); }); }); L75116: t75117; });
}
// function 119230
Value w4870(const Call& c) { (void)c;     Value p_39683 = c[0]; 
return element(p_39683, 0.0);
}
// function 122886
Value w4906(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39870 = c.fn->held_()[0]; const Value front6_39871 = c.fn->held_()[1]; const Value d_39872 = c.fn->held_()[2];   
(void)({ const Value t75873 = P15_39870; ({ const Value t75874[] = {({ const Value t75875[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3923, undefined, t75875, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t75873, NM(196), SITE(46932), t75874, uint32_t(3)); }); });
for (Walk t75876((truthy(front6_39871) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t75876.next();) { const Value t75877 = listOf(t75876.now()); Value x_39873 = element(t75877, 0.0); Value y_39874 = element(t75877, 1.0); Value c2_39875 = element(t75877, 2.0);
{
(void)({ const Value t75878 = P15_39870; ({ const Value t75879[] = {({ const Value t75880[] = {Value((num(x_39873) - 16.0)), Value((num(y_39874) - 40.0)), add(x_39873, Value(16.0)), Value((num(y_39874) - 8.0)), Value(5.0)}; call(G.bx_3923, undefined, t75880, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t75878, NM(196), SITE(46933), t75879, uint32_t(3)); }); });
(void)({ const Value t75881[] = {P15_39870, listed({listed({x_39873, y_39874, c2_39875})}), Value(0.8)}; call(G.crowd2_4036, undefined, t75881, uint32_t(3)); });
}
}
(void)({ const Value t75882 = P15_39870; ({ const Value t75883[] = {d_39872, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3933, Value(0.42)})})}; invoke(t75882, NM(251), SITE(46934), t75883, uint32_t(4)); }); });
return undefined;
}
// h4 136688
Value f4942(double i_40076, Value w_40040, double e_40058, Box* f3_40056, Box* j_40060) { Globals& G = *now_; 
return ({ const Value t76240[] = {get(w_40040, NM(131), SITE(47149)), Value(((7850.0 + i_40076) + e_40058)), f3_40056->v, j_40060->v}; call(G.hash_228, undefined, t76240, uint32_t(4)); });
}
// roof4 141596
Value f4990(Value P15_40484, Value i_40485, double room8_40486, Value side7_40487) { 
double e_40488 = 47.4; double s2_40489 = (equal(side7_40487, TX(9)) ? 1.0 : (-1.0)); double y_40490 = (e_40488 + 2.6);
if ((room8_40486 < (e_40488 - 1.0))) {
return undefined;
}

(void)({ const Value t77057 = P15_40484; ({ const Value t77058[] = {glue({TX(2650), Value((e_40488 - 0.5)), TX(2651), Value((e_40488 + 0.4)), TX(2652), Value((e_40488 + 0.6)), TX(2653), Value((e_40488 + 0.6)), TX(2654), Value((e_40488 + 0.6)), TX(2655), Value((e_40488 + 0.4)), TX(2656), Value((e_40488 - 0.5)), TX(2548)}), Value((e_40488 - 1.0)), Value((e_40488 + 34.0)), listed({listed({Value(0.0), TX(2555)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t77057, NM(251), SITE(47756), t77058, uint32_t(4)); }); });
for (Walk t77059(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t77059.next();) { const Value t77060 = listOf(t77059.now()); Value a2_40494 = element(t77060, 0.0); Value b_40495 = element(t77060, 1.0);
{
Value v_40496 = f4991(a2_40494, b_40495, s2_40489, y_40490);
(void)({ const Value t77061 = P15_40484; ({ const Value t77062[] = {v_40496, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t77061, NM(196), SITE(47757), t77062, uint32_t(2)); }); });
(void)({ const Value t77063 = P15_40484; ({ const Value t77064[] = {v_40496, Value(y_40490), Value((y_40490 + 14.0)), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.16), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.34)})})}; invoke(t77063, NM(251), SITE(47758), t77064, uint32_t(4)); }); });
(void)({ const Value t77065 = P15_40484; ({ const Value t77066[] = {v_40496, Value(0.5), TX(1477), Value(0.75)}; invoke(t77065, NM(198), SITE(47759), t77066, uint32_t(4)); }); });
(void)({ const Value t77067 = P15_40484; ({ const Value t77068[] = {glue({TX(1694), Value(((num(a2_40494) - 3.0) * s2_40489)), TX(1), Value((y_40490 + 1.5)), TX(2547), Value((num(add(b_40495, Value(3.0))) * s2_40489)), TX(1), Value((y_40490 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t77067, NM(198), SITE(47760), t77068, uint32_t(4)); }); });
(void)({ const Value t77069 = P15_40484; ({ const Value t77070[] = {glue({TX(1694), Value(((num(a2_40494) - 6.0) * s2_40489)), TX(1), Value((y_40490 + 13.4)), TX(2547), Value((num(add(b_40495, Value(6.0))) * s2_40489)), TX(1), Value((y_40490 + 13.4))}), Value(0.9), TX(1477), Value(0.6)}; invoke(t77069, NM(198), SITE(47761), t77070, uint32_t(4)); }); });
}
}
return undefined;
}
// studio 147079
Value f5055(Value x_40949, Value i_40950, double X_40951, double Y_40952, double k_40953, Value w_40954, double d_40955, Value opt_40956, Value floor9_40957) { Globals& G = *now_; 
Value a2_40958 = element(G.ART_1499, i_40950); double m3_40959 = (X_40951 + ((num(({ Value t78033 = get(a2_40958, NM(561), SITE(48365)); add(t78033, get(a2_40958, NM(563), SITE(48366))); })) / 2.0) * k_40953)); double L3_40960 = (num(lengthOf(a2_40958, SITE(48367))) * k_40953); double H6_40961 = (num(get(a2_40958, NM(40), SITE(48368))) * k_40953);
(void)({ const Value t78034 = x_40949; invoke(t78034, NM(31), SITE(48369), nullptr, uint32_t(0)); });
(void)({ const Value t78035 = x_40949; invoke(t78035, NM(174), SITE(48370), nullptr, uint32_t(0)); });
(void)({ const Value t78036 = x_40949; ({ const Value t78037[] = {Value(0.0), Value(0.0), w_40954, Value((Y_40952 - 5.0))}; invoke(t78036, NM(229), SITE(48371), t78037, uint32_t(4)); }); });
(void)({ const Value t78038 = x_40949; invoke(t78038, NM(305), SITE(48372), nullptr, uint32_t(0)); });
(void)f5056(m3_40959, (Y_40952 - (H6_40961 * 0.62)), (L3_40960 * 0.74), (H6_40961 * 1.25), listed({listed({Value(0.0), TX(2758)}), listed({Value(0.45), TX(2759)}), listed({Value(1.0), TX(2760)})}), x_40949);
(void)({ const Value t78039 = x_40949; invoke(t78039, NM(38), SITE(48373), nullptr, uint32_t(0)); });
(void)({ const Value t78040 = x_40949; invoke(t78040, NM(31), SITE(48374), nullptr, uint32_t(0)); });
(void)({ const Value t78041 = x_40949; invoke(t78041, NM(174), SITE(48375), nullptr, uint32_t(0)); });
(void)({ const Value t78042 = x_40949; ({ const Value t78043[] = {Value(0.0), Value((Y_40952 - 5.0)), w_40954, add(floor9_40957, Value(5.0))}; invoke(t78042, NM(229), SITE(48376), t78043, uint32_t(4)); }); });
(void)({ const Value t78044 = x_40949; invoke(t78044, NM(305), SITE(48377), nullptr, uint32_t(0)); });
(void)({ double t78045 = (num(floor9_40957) * 1.05); f5056(m3_40959, (Y_40952 - 5.0), (L3_40960 * 0.72), t78045, listed({listed({Value(0.0), TX(2761)}), listed({Value(0.5), TX(2762)}), listed({Value(1.0), TX(2760)})}), x_40949); });
(void)({ const Value t78046 = x_40949; invoke(t78046, NM(38), SITE(48378), nullptr, uint32_t(0)); });
Value c2_40963 = ({ const Value t78047 = global(NM(5), SITE(48379)); ({ const Value t78048[] = {TX(18)}; invoke(t78047, NM(39), SITE(48380), t78048, uint32_t(1)); }); });
(void)({ const double t78049 = Jround((num(w_40954) * d_40955)); set(c2_40963, NM(27), Value(t78049), SITE(48381)); t78049; });
(void)({ const double t78050 = Jround((num(floor9_40957) * d_40955)); set(c2_40963, NM(40), Value(t78050), SITE(48382)); t78050; });
Value r_40964 = ({ const Value t78051 = c2_40963; ({ const Value t78052[] = {TX(19)}; invoke(t78051, NM(41), SITE(48383), t78052, uint32_t(1)); }); });
(void)({ const Value t78053 = r_40964; ({ const Value t78054[] = {Value(d_40955), Value(d_40955)}; invoke(t78053, NM(170), SITE(48384), t78054, uint32_t(2)); }); });
(void)({ const Value t78055 = r_40964; invoke(t78055, NM(31), SITE(48385), nullptr, uint32_t(0)); });
(void)({ const Value t78056 = r_40964; ({ const Value t78057[] = {Value(1.0), Value((-1.0))}; invoke(t78056, NM(170), SITE(48386), t78057, uint32_t(2)); }); });
(void)f1685(r_40964, i_40950, Value(X_40951), Value(0.0), Value(k_40953), opt_40956);
(void)({ const Value t78058 = r_40964; invoke(t78058, NM(38), SITE(48387), nullptr, uint32_t(0)); });
(void)({ const Value t78059 = TX(1917); set(r_40964, NM(235), t78059, SITE(48388)); t78059; });
Value g_40965 = ({ const Value t78060 = r_40964; ({ const Value t78061[] = {Value(0.0), Value(0.0), Value(0.0), floor9_40957}; invoke(t78060, NM(280), SITE(48389), t78061, uint32_t(4)); }); });
(void)({ const Value t78062 = g_40965; ({ const Value t78063[] = {Value(0.0), TX(2763)}; invoke(t78062, NM(43), SITE(48390), t78063, uint32_t(2)); }); });
(void)({ const Value t78064 = g_40965; ({ const Value t78065[] = {Value(0.45), TX(2764)}; invoke(t78064, NM(43), SITE(48391), t78065, uint32_t(2)); }); });
(void)({ const Value t78066 = g_40965; ({ const Value t78067[] = {Value(0.85), TX(1496)}; invoke(t78066, NM(43), SITE(48392), t78067, uint32_t(2)); }); });
(void)({ const Value t78068 = g_40965; set(r_40964, NM(25), t78068, SITE(48393)); t78068; });
(void)({ const Value t78069 = r_40964; ({ const Value t78070[] = {Value(0.0), Value(0.0), w_40954, floor9_40957}; invoke(t78069, NM(44), SITE(48394), t78070, uint32_t(4)); }); });
(void)({ const Value t78071 = x_40949; ({ const Value t78072[] = {c2_40963, Value(0.0), Value(Y_40952), w_40954, floor9_40957}; invoke(t78071, NM(46), SITE(48395), t78072, uint32_t(5)); }); });
(void)f5056(m3_40959, (Y_40952 + 0.5), (L3_40960 * 0.52), Jmax(3.0, (k_40953 * 0.1)), listed({listed({Value(0.0), TX(2765)}), listed({Value(0.75), TX(1549)}), listed({Value(1.0), TX(1496)})}), x_40949);
for (Walk t78073(get(a2_40958, NM(610), SITE(48396))); t78073.next();) { Value q2_40974 = t78073.now();
(void)({ double t78074 = (X_40951 + (num(get(q2_40974, NM(7), SITE(48397))) * k_40953)); double t78075 = ((num(get(q2_40974, NM(152), SITE(48398))) * k_40953) * 0.7); f5056(t78074, (Y_40952 + 0.5), t78075, 2.6, listed({listed({Value(0.0), TX(2766)}), listed({Value(1.0), TX(1496)})}), x_40949); });
}
return undefined;
}
// function 147516
Value w5064(const Call& c) { (void)c;   const Value own9_41016 = c.fn->held_()[0]; const double top3_41003 = num(c.fn->held_()[1]);  Value p2_41017 = c[0]; Value w_41018 = c[1]; 
return Value(Jmin(num(own9_41016), (num(w_41018) * top3_41003)));
}
// other2 156727
Value f5164(Value b_41509) { Globals& G = *now_; 
return ({ const Value t79126 = get(b_41509, NM(668), SITE(49340)); !truthy(t79126) ? t79126 : Value(!!truthy(({ Value t79121; t79121 = get(({ const Value t79125 = ({ const Value t79123 = get(({ Value t79122 = G.KITS_94; element(t79122, get(b_41509, NM(158), SITE(49341))); }), NM(656), SITE(49342)); ({ const Value t79124[] = {Value(function(w5165, "", 1, {}, 2))}; invoke(t79123, NM(370), SITE(49343), t79124, uint32_t(1)); }); }); if (t79125.none()) goto L79120; get(t79125, NM(668), SITE(49344)); }), NM(2034), SITE(49345)); L79120: t79121; }))); });
}
// text2 158183
Value f5258(Value s2_41779, Value id_41780, Box* ctx_41669, Value run9_41670, Box* n3_41668, Value D10_41667) { Globals& G = *now_; 
Value x_41781 = f5251(s2_41779, n3_41668, D10_41667); Value c2_41782 = element(G.SCENES_4921, id_41780);
return made(SHAPE(782), {id_41780, ({ const Value t79791[] = {get(c2_41782, NM(194), SITE(49981)), x_41781}; call(run9_41670, undefined, t79791, uint32_t(2)); }), ({ const Value t79792[] = {get(c2_41782, NM(2002), SITE(49982)), x_41781}; call(run9_41670, undefined, t79792, uint32_t(2)); }), ({ const Value t79793[] = {get(c2_41782, NM(2072), SITE(49983)), x_41781}; call(run9_41670, undefined, t79793, uint32_t(2)); })});
}
Value w5258(const Call& c) { (void)c; Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_41670 = c.fn->held_()[1]; Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_41667 = c.fn->held_()[3]; return Value(f5258(c[0], c[1], ctx_41669, run9_41670, n3_41668, D10_41667)); }
// scene3 158187
Value f5259(Value s2_41783, Value id_41784, Box* ctx_41669, Value text2_41678, Box* n3_41668, Value D10_41667, Value run9_41670) { Globals& G = *now_; 
Value x_41785 = f5251(s2_41783, n3_41668, D10_41667); Value c2_41786 = element(G.SCENES_4921, id_41784); Value a2_41787 = ({ Value t79795; t79795 = ({ const Value t79796 = c2_41786; const Value t79797 = get(t79796, NM(535), SITE(49984)); if (t79797.none()) goto L79794; ({ const Value t79798[] = {x_41785}; call(t79797, t79796, t79798, uint32_t(1)); }); }); L79794: t79795; });
return ({ Obj* t79799 = object(4); copyInto(t79799, f5258(s2_41783, id_41784, ctx_41669, run9_41670, n3_41668, D10_41667)); t79799->put(NM(2073), ({ const Value t79805 = ({ Value t79801; t79801 = ({ const Value t79802 = c2_41786; const Value t79803 = get(t79802, NM(2073), SITE(49985)); if (t79803.none()) goto L79800; ({ const Value t79804[] = {x_41785}; call(t79803, t79802, t79804, uint32_t(1)); }); }); L79800: t79801; }); truthy(t79805) ? t79805 : Value(object()); })); t79799->put(NM(261), ({ const Value t79806 = c2_41786; ({ const Value t79807[] = {x_41785}; invoke(t79806, NM(261), SITE(49986), t79807, uint32_t(1)); }); })); t79799->put(NM(535), (truthy(a2_41787) ? made(SHAPE(783), {element(a2_41787, 0.0), ({ const Value t79808 = element(a2_41787, 1.0); ({ const Value t79809[] = {Value(function(w5260, "", 1, {}, 2))}; invoke(t79808, NM(16), SITE(49987), t79809, uint32_t(1)); }); })}) : null)); Value{t79799}; });
}
Value w5259(const Call& c) { (void)c; Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_41678 = c.fn->held_()[1]; Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_41667 = c.fn->held_()[3]; const Value run9_41670 = c.fn->held_()[4]; return Value(f5259(c[0], c[1], ctx_41669, text2_41678, n3_41668, D10_41667, run9_41670)); }
// function 158420
Value w5271(const Call& c) { (void)c;     Value c2_41813 = c[0]; 
return listed({get(c2_41813, NM(135), SITE(50070)), made(SHAPE(788), {get(get(c2_41813, NM(1196), SITE(50071)), NM(64), SITE(50072)), ({ const Value t79902 = get(c2_41813, NM(1360), SITE(50073)); ({ const Value t79903[] = {Value(function(w5272, "", 1, {}, 2))}; invoke(t79902, NM(16), SITE(50074), t79903, uint32_t(1)); }); }), ({ const Value t79904 = get(c2_41813, NM(1360), SITE(50075)); ({ const Value t79905[] = {Value(function(w5273, "", 1, {}, 2))}; invoke(t79904, NM(16), SITE(50076), t79905, uint32_t(1)); }); }), get(get(c2_41813, NM(1196), SITE(50077)), NM(2084), SITE(50078)), ({ const Value t79906 = get(c2_41813, NM(1360), SITE(50079)); ({ const Value t79907[] = {Value(function(w5274, "", 1, {}, 2))}; invoke(t79906, NM(16), SITE(50080), t79907, uint32_t(1)); }); }), get(c2_41813, NM(1010), SITE(50081)), get(get(c2_41813, NM(1196), SITE(50082)), NM(539), SITE(50083)), Value(!!truthy(get(get(c2_41813, NM(1196), SITE(50084)), NM(2085), SITE(50085))))})});
}
// function 158791
Value w5298(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41933 = c.fn->held_()[0];  const Value t80217 = listOf(c[0]); Value id_41936 = element(t80217, 0.0); Value p_41937 = element(t80217, 1.0); 
return made(SHAPE(801), {id_41936, (equal(id_41936, TX(2925)) ? TX(3084) : ({ const Value t80218[] = {s2_41933, id_41936}; call(G.nameOf_5061, undefined, t80218, uint32_t(2)); })), Value(equal(id_41936, TX(2925))), ({ const Value t80219[] = {p_41937}; call(G.total_5064, undefined, t80219, uint32_t(1)); })});
}
// function 158899
Value w5307(const Call& c) { (void)c;   const Value i2_41965 = c.fn->held_()[0];  Value c2_41966 = c[0]; 
return Value(equal(get(c2_41966, NM(135), SITE(50373)), i2_41965));
}
// floor9 161968
Value f5523(Value c2_42683, double h4_42684, Value p2_42672, double x02_42666, double y02_42667, double W9_42664) { if (missing(h4_42684)) h4_42684 = 0.062; 
return ({ const Value t83311 = p2_42672; ({ const Value t83312[] = {Value(x02_42666), Value(y02_42667), Value(W9_42664), Value(h4_42684), c2_42683, Value(0.0)}; invoke(t83311, NM(152), SITE(53293), t83312, uint32_t(6)); }); });
}
// function 162128
Value w5531(const Call& c) { (void)c;   const Value d_42735 = c.fn->held_()[0];  Value q2_42744 = c[0]; 
return Value((num(q2_42744) * (0.2 + (0.8 * num(d_42735)))));
}
// function 163265
Value w5636(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43110 = truthy(c.fn->held_()[0]); const Value t_43112 = c.fn->held_()[1];  Value p2_43118 = c[0]; 
return (clu_43110 ? ({ const Value t84152[] = {p2_43118, made(SHAPE(892), {Value(less(t_43112, Value(2.5), 1))})}; call(G.clutch_1706, undefined, t84152, uint32_t(2)); }) : ({ const Value t84153[] = {p2_43118}; call(G.gears_1743, undefined, t84153, uint32_t(1)); }));
}
// function 163676
Value w5680(const Call& c) { (void)c;   const Value p2_43286 = c.fn->held_()[0];  const Value t84505 = listOf(c[0]); Value a2_43287 = element(t84505, 0.0); Value w2_43288 = element(t84505, 1.0); Value h5_43289 = element(t84505, 2.0); Value q3_43290 = element(t84505, 3.0); Value n3_43291 = c[1]; 
(void)({ const Value t84506 = p2_43286; ({ const Value t84507[] = {a2_43287, Value(0.0), w2_43288, h5_43289, TX(4052), TX(4053), Value(0.02)}; invoke(t84506, NM(152), SITE(54018), t84507, uint32_t(7)); }); });
(void)({ const Value t84508 = p2_43286; ({ const Value t84509[] = {add(a2_43287, Value(0.008)), Value(0.006), Value((num(w2_43288) - 0.016)), Value((num(h5_43289) * (0.35 + (0.1 * Jmod((num(n3_43291) * 3.0), 5.0))))), element(listed({TX(4054), TX(3881), TX(3790), TX(4055), TX(4056), TX(4054), TX(4057)}), n3_43291), Value(0.0)}; invoke(t84508, NM(152), SITE(54019), t84509, uint32_t(6)); }); });
(void)({ const Value t84510 = p2_43286; ({ const Value t84511[] = {Value((num(a2_43287) - 0.004)), Value((num(h5_43289) - 0.015)), add(w2_43288, Value(0.008)), Value(0.022), ({ Value t84512 = listed({TX(1679), TX(1687), TX(1681)}); element(t84512, Jmod(num(n3_43291), 3.0)); })}; invoke(t84510, NM(152), SITE(54020), t84511, uint32_t(5)); }); });
(void)({ const Value t84513 = p2_43286; ({ const Value t84514[] = {add(a2_43287, Value(0.012)), Value((num(h5_43289) * 0.3)), Value((num(w2_43288) - 0.024)), Value(0.042), TX(4041), Value(0.0)}; invoke(t84513, NM(152), SITE(54021), t84514, uint32_t(6)); }); });
(void)({ const Value t84515 = p2_43286; ({ const Value t84516[] = {q3_43290, add(a2_43287, Value((num(w2_43288) / 2.0))), Value(((num(h5_43289) * 0.3) + 0.01)), Value(0.026), TX(4043)}; invoke(t84515, NM(147), SITE(54022), t84516, uint32_t(5)); }); });
return undefined;
}
// at 164186
Value w5730(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43425 = num(c.fn->held_()[0]); const Value clear2_43426 = c.fn->held_()[1]; const Value G17_43423 = c.fn->held_()[2]; const Value d_43424 = c.fn->held_()[3]; const Value mx_43428 = c.fn->held_()[4];  Value t_43429 = c[0]; 
Value y_43430 = ({ const Value t84866[] = {Value(y02_43425), clear2_43426, ({ const Value t84867[] = {t_43429, Value(0.25), Value(2.7)}; call(G.S17_5288, undefined, t84867, uint32_t(3)); })}; call(G.mix22_5284, undefined, t84866, uint32_t(3)); }); Value x_43431 = ({ Value t84870 = get(G17_43423, NM(1980), SITE(54206)); add(t84870, Value(({ double t84869 = (num(d_43424) * 1.0); (t84869 * num(({ const Value t84868[] = {t_43429, Value(3.0), Value(4.4)}; call(G.S17_5288, undefined, t84868, uint32_t(3)); }))); }))); }); double pull2_43432 = (truthy(({ const Value t84871[] = {t_43429, Value(0.25), Value(2.7)}; call(G.on4_5289, undefined, t84871, uint32_t(3)); })) ? 1.0 : 0.0); double sw_43433 = (less(t_43429, Value(3.0), 1) ? ({ double t84872 = (0.04 * std::sin(((num(t_43429) - 3.0) * 5.0))); (t84872 * std::exp(((-(num(t_43429) - 3.0)) * 0.7))); }) : 0.0); Value m3_43434 = ({ Value t84873 = listed({listed({Value(0.0), mx_43428, TX(4125)}), listed({Value(2.9), mx_43428, TX(4125)}), listed({Value(4.4), add(mx_43428, Value((num(d_43424) * 0.35))), TX(807)})}); f5622(t_43429, TX(2930), t84873, made(SHAPE(209), {Value((-num(d_43424)))})); });
if (less(t_43429, Value(2.8), 0)) {
(void)({ const Value t84874[] = {m3_43434, Value((({ double t84875 = (num(get(G17_43423, NM(1980), SITE(54207))) * num(d_43424)); Jmax(t84875, ((num(mx_43428) * num(d_43424)) - 0.55)); }) * num(d_43424))), t_43429}; call(G.haul2_5341, undefined, t84874, uint32_t(3)); });
}
if (truthy(({ const Value t84876[] = {t_43429, Value(2.9), Value(4.4)}; call(G.on4_5289, undefined, t84876, uint32_t(3)); }))) {
{
(void)({ const double t84877 = (-num(d_43424)); set(m3_43434, NM(139), Value(t84877), SITE(54208)); t84877; });
(void)({ const double t84878 = (((-(num(get(m3_43434, NM(7), SITE(54209))) - num(mx_43428))) * num(d_43424)) / 0.42); set(m3_43434, NM(136), Value(t84878), SITE(54210)); t84878; });
(void)({ const double t84879 = 1.0; set(m3_43434, NM(668), Value(t84879), SITE(54211)); t84879; });
(void)({ const Value t84880 = made(SHAPE(97), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_43434, NM(663), t84880, SITE(54212)); t84880; });
}
}
return made(SHAPE(908), {made(SHAPE(909), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_43434}), listed({({ const Value t84881[] = {G17_43423, get(G17_43423, NM(135), SITE(54213)), y_43430, x_43431, get(G17_43423, NM(215), SITE(54214)), t_43429, Value(pull2_43432), made(SHAPE(910), {Value(sw_43433)}), d_43424}; call(G.slung_5340, undefined, t84881, uint32_t(9)); })}), (truthy(pull2_43432) ? listed({({ const Value t84882[] = {add(x_43431, Value((num(d_43424) * 0.1))), Value((({ double t84883 = (num(get(G17_43423, NM(1980), SITE(54215))) * num(d_43424)); Jmax(t84883, ((num(mx_43428) * num(d_43424)) - 0.55)); }) * num(d_43424))), t_43429}; call(G.handchain_5343, undefined, t84882, uint32_t(3)); })}) : Value(array()))});
}
// plan7 164445
Value f5736(Value i_43471, Value wide4_43472, Value G17_43473, Value q2_43474) { Globals& G = *now_; if (missing(wide4_43472)) wide4_43472 = Value(0.0); if (missing(q2_43474)) q2_43474 = Value(object()); 
Value A3_43475 = element(G.ART_1499, i_43471); double c2_43476 = (num(({ Value t84955 = get(A3_43475, NM(563), SITE(54240)); add(t84955, get(A3_43475, NM(561), SITE(54241))); })) / 2.0); double h4_43477 = ({ double t84956 = G.HALF6_5359; Jmax(t84956, (num(lengthOf(A3_43475, SITE(54242))) / 2.0)); }); double l_43478 = ((c2_43476 - h4_43477) - 0.22); double r_43479 = ((c2_43476 + h4_43477) + 0.2); Value W9_43480 = Value(array()); Value D10_43482 = ({ Value t84958 = G.PLACES6_5363; element(t84958, ({ const Value t84957 = get(q2_43474, NM(956), SITE(54243)); truthy(t84957) ? t84957 : TX(3379); })); });
if (equal(get(D10_43482, NM(56), SITE(54244)), TX(700))) {
{
(void)f5737(TX(4129), (c2_43476 - 1.05), 1.42, TX(1133), made(SHAPE(223), {listed({Value(1.25), Value(1.0)})}), W9_43480);
(void)f5737(TX(4130), (c2_43476 + 0.62), 0.02, TX(1133), made(SHAPE(223), {listed({Value(0.86), Value(2.02)})}), W9_43480);
(void)f5737(TX(4131), (c2_43476 + 1.62), 1.1, TX(1133), made(SHAPE(223), {listed({Value(0.36), Value(0.46)})}), W9_43480);
(void)f5737(TX(1805), (c2_43476 + 0.34), 1.75, TX(1133), made(SHAPE(223), {listed({Value(0.2), Value(0.16)})}), W9_43480);
(void)f5737(TX(4132), (c2_43476 + 0.97), 2.2, TX(1133), made(SHAPE(223), {listed({Value(0.18), Value(0.28)})}), W9_43480);
(void)f5737(TX(1337), (l_43478 - 0.5), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.56), Value(1.07)})}), W9_43480);
(void)f5737(TX(4133), (r_43479 + 0.02), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.24), Value(0.5)})}), W9_43480);
}
}
if (equal(get(D10_43482, NM(56), SITE(54245)), TX(4134))) {
{
(void)f5737(TX(4135), (c2_43476 - 1.5), 0.02, TX(1133), made(SHAPE(223), {listed({Value(2.7), Value(2.7)})}), W9_43480);
(void)f5737(TX(4136), (c2_43476 + 1.45), 1.9, TX(1133), made(SHAPE(223), {listed({Value(0.16), Value(0.16)})}), W9_43480);
(void)f5737(TX(1863), (r_43479 - 0.05), 0.0, TX(2453), made(SHAPE(223), {listed({Value(1.15), Value(1.35)})}), W9_43480);
(void)f5737(TX(4137), (l_43478 - 0.5), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.36), Value(0.72)})}), W9_43480);
}
}
if (equal(get(D10_43482, NM(56), SITE(54246)), TX(2013))) {
{
(void)f5737(TX(1805), (c2_43476 - 0.1), 2.12, TX(1133), made(SHAPE(223), {listed({Value(0.34), Value(0.22)})}), W9_43480);
(void)f5737(TX(2201), (l_43478 - 0.34), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.16), Value(0.95)})}), W9_43480);
(void)f5737(TX(4138), (r_43479 + 0.15), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.78), Value(1.0)})}), W9_43480);
}
}
if (equal(get(D10_43482, NM(56), SITE(54247)), TX(3360))) {
{
(void)f5737(TX(4139), (r_43479 - 0.35), 0.02, TX(2453), made(SHAPE(223), {listed({Value(2.2), Value(2.5)})}), W9_43480);
(void)f5737(TX(4140), (r_43479 + 0.1), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.52), Value(0.4)})}), W9_43480);
(void)f5737(TX(701), (l_43478 - 1.0), 0.02, TX(1133), made(SHAPE(223), {listed({Value(0.8), Value(1.3)})}), W9_43480);
}
}
return made(SHAPE(918), {W9_43480, ({ const Value t84959 = global(NM(50), SITE(54248)); ({ const Value t84960[] = {({ const Value t84961 = W9_43480; ({ const Value t84962[] = {Value(function(w5738, "", 1, {}, 2))}; invoke(t84961, NM(16), SITE(54249), t84962, uint32_t(1)); }); })}; invoke(t84959, NM(1111), SITE(54250), t84960, uint32_t(1)); }); }), Value(l_43478), Value(r_43479), Value(c2_43476), Value(1.0), ({ const Value t84963 = get(q2_43474, NM(956), SITE(54251)); truthy(t84963) ? t84963 : TX(3379); }), Value((l_43478 - 0.72)), Value((l_43478 - 0.06)), (equal(get(D10_43482, NM(56), SITE(54252)), TX(700)) ? listed({Value((c2_43476 - 2.35)), Value((c2_43476 + 2.45))}) : listed({Value((c2_43476 - 1.9)), Value((c2_43476 + 2.25))})), Value(Jmax((r_43479 + 0.5), (c2_43476 + 2.95)))});
}
Value w5736(const Call& c) { (void)c;  return Value(f5736(c[0], c[1], c[2], c[3])); }
// view 166531
Value w5892(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43926 = c.fn->held_()[0];  Value t_43929 = c[0]; 
return (less(t_43929, Value(7.2), 0) ? listed({Value((num(X_43926) - 0.1)), Value(1.0), ({ const Value t86559[] = {Value(1.5), Value(1.75), ({ const Value t86560[] = {t_43929, Value(0.0), Value(6.0)}; call(G.S19_5425, undefined, t86560, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86559, uint32_t(3)); })}) : (less(t_43929, Value(12.2), 0) ? listed({({ const Value t86561[] = {add(X_43926, Value(0.16)), add(X_43926, Value(0.34)), ({ const Value t86562[] = {t_43929, Value(9.6), Value(10.8)}; call(G.S19_5425, undefined, t86562, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86561, uint32_t(3)); }), ({ const Value t86563[] = {Value(1.02), Value(0.66), ({ const Value t86564[] = {t_43929, Value(9.6), Value(10.8)}; call(G.S19_5425, undefined, t86564, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86563, uint32_t(3)); }), ({ const Value t86565[] = {Value(5.4), Value(5.8), ({ const Value t86566[] = {t_43929, Value(9.6), Value(10.8)}; call(G.S19_5425, undefined, t86566, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86565, uint32_t(3)); })}) : listed({X_43926, Value(1.0), Value(1.7)})));
}
// function 167254
Value w6061(const Call& c) { Globals& G = *now_; (void)c;     Value n4_44533 = c[0]; 
return listed({Value((0.02 + (num(n4_44533) * G.NUT_5485))), TX(4538)});
}
// function 167368
Value w6093(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44626 = c.fn->held_()[0];  Value p2_44639 = c[0]; 
(void)({ const Value t87826 = p2_44639; ({ const Value t87827[] = {Value((-0.5)), Value(0.0), G.creeper_1699}; invoke(t87826, NM(447), SITE(55910), t87827, uint32_t(3)); }); });
(void)({ const Value t87828 = p2_44639; ({ const Value t87829[] = {Value(0.0), Value(0.1), Value(function(w6094, "", 1, {G17_44626}, 2)), Value(0.0), Value(0.72)}; invoke(t87828, NM(447), SITE(55911), t87829, uint32_t(5)); }); });
return undefined;
}
// function 167372
Value w6096(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44632 = c.fn->held_()[0];  Value p3_44642 = c[0]; 
return ({ const Value t87835[] = {p3_44642, made(SHAPE(1015), {Value(less(t_44632, Value(2.3), 1)), Value((num(t_44632) * 5.0))})}; call(G.turbo_1707, undefined, t87835, uint32_t(2)); });
}
// function 168411
Value w6175(const Call& c) { (void)c;   Box* s2_44978 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_44978->v = Value(Jmod((num(s2_44978->v) * 16807.0), 2147483647.0)));
return Value((num(s2_44978->v) / 2147483647.0));
}
// keep2 170600
Value f6277(Value store5_45376, Value s2_45377, Value f3_45378) { Globals& G = *now_; 
Value m3_45379 = ({ const Value t89096 = store5_45376; ({ const Value t89097[] = {TX(4662), Value(object())}; invoke(t89096, NM(191), SITE(56834), t89097, uint32_t(2)); }); }); Value l_45380 = ({ const Value t89098 = get(s2_45377, NM(2099), SITE(56835)); ({ const Value t89099[] = {Value((-1.0))}; invoke(t89098, NM(53), SITE(56836), t89099, uint32_t(1)); }); });
if (!truthy(l_45380)) {
return undefined;
}
Value k_45381 = ({ const Value t89100[] = {s2_45377, l_45380}; call(G.line7_5618, undefined, t89100, uint32_t(2)); }); Value q2_45382 = ({ const Value t89102 = m3_45379; const Value t89103 = k_45381; Value t89101 = element(t89102, t89103); if (!truthy(t89101)) { t89101 = Value(array()); put(t89102, t89103, t89101); } t89101; });
if (!truthy(({ const Value t89104 = q2_45382; ({ const Value t89105[] = {Value(function(w6278, "", 1, {f3_45378}, 2))}; invoke(t89104, NM(55), SITE(56837), t89105, uint32_t(1)); }); }))) {
(void)({ const Value t89106 = q2_45382; ({ const Value t89107[] = {f3_45378}; invoke(t89106, NM(2), SITE(56838), t89107, uint32_t(1)); }); });
}
Value all6_45383 = ({ const Value t89108 = global(NM(50), SITE(56839)); ({ const Value t89109[] = {m3_45379}; invoke(t89108, NM(458), SITE(56840), t89109, uint32_t(1)); }); });
while (less(lengthOf(all6_45383, SITE(56841)), Value(60.0), 1)) {
(void)eraseAt(m3_45379, ({ const Value t89110 = all6_45383; invoke(t89110, NM(257), SITE(56842), nullptr, uint32_t(0)); }));
}
(void)({ const Value t89111 = store5_45376; ({ const Value t89112[] = {TX(4662), m3_45379}; invoke(t89111, NM(194), SITE(56843), t89112, uint32_t(2)); }); });
return undefined;
}
// howFar 178234
Value f6311() { Globals& G = *now_; 
if (!truthy(get(G.S36_5921, NM(1834), SITE(57151)))) {
(void)({ Value t89552 = G.S36_5921; ({ const Value t89551 = ((equal(get(G.S36_5921, NM(1047), SITE(57154)), TX(38)) && !looseEqual(({ Value t89549; t89549 = ({ const Value t89550 = G.place8_5924; if (t89550.none()) goto L89548; get(t89550, NM(310), SITE(57155)); }); L89548: t89549; }), null)) ? get(G.place8_5924, NM(310), SITE(57152)) : get(G.S36_5921, NM(352), SITE(57153))); set(t89552, NM(1360), t89551, SITE(57156)); t89551; }); });
}
return undefined;
}
// screenful 179670
Value f6353() { Globals& G = *now_; 
Value k_45700 = (truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6096, undefined, nullptr, uint32_t(0))); Value n3_45701 = (truthy(k_45700) ? element(get(G.S36_5921, NM(1064), SITE(57785)), k_45700) : Value(0.0)); Value hands2_45702 = ({ const Value t90095 = get(G.body2_5895, NM(18), SITE(57786)); ({ const Value t90096[] = {TX(4795)}; invoke(t90095, NM(2401), SITE(57787), t90096, uint32_t(1)); }); }); Value see3_45703 = (truthy(({ const bool t90097 = !truthy(k_45700); t90097 ? Value(t90097) : hands2_45702; })) ? Value(0.0) : (equal(n3_45701, Value(3.0)) ? Value(2.0) : get(get(G.S36_5921, NM(2416), SITE(57788)), NM(905), SITE(57789)))); bool bare6_45704 = equal(see3_45703, Value(2.0)); Value at15_45705 = add(add(add(add(add(n3_45701, TX(529)), see3_45703), TX(529)), k_45700), Value(bare6_45704));
{
(void)({ const Value t90098 = get(G.body2_5895, NM(18), SITE(57790)); ({ const Value t90099[] = {TX(4859), Value(equal(get(G.S36_5921, NM(135), SITE(57791)), Value(12.0)))}; invoke(t90098, NM(19), SITE(57792), t90099, uint32_t(2)); }); });
if (({ bool t90102 = equal(get(G.S36_5921, NM(135), SITE(57793)), Value(15.0)); !equal(Value(t90102), ({ const Value t90100 = get(G.body2_5895, NM(18), SITE(57794)); ({ const Value t90101[] = {TX(4860)}; invoke(t90100, NM(2401), SITE(57795), t90101, uint32_t(1)); }); })); })) {
{
(void)({ const Value t90103 = get(G.body2_5895, NM(18), SITE(57796)); ({ const Value t90104[] = {TX(4860), Value(equal(get(G.S36_5921, NM(135), SITE(57797)), Value(15.0)))}; invoke(t90103, NM(19), SITE(57798), t90104, uint32_t(2)); }); });
(void)({ Value t90107 = G.tour_6167; ({ const double t90106 = ({ const double t90105 = 0.0; set(G.strip4_5913, NM(1723), Value(t90105), SITE(57799)); t90105; }); set(t90107, NM(1723), Value(t90106), SITE(57800)); t90106; }); });
(void)({ Value t90110 = get(G.mini_5909, NM(77), SITE(57803)); ({ const bool t90109 = ({ const bool t90108 = true; set(get(G.tach_5907, NM(77), SITE(57801)), NM(2417), Value(t90108), SITE(57802)); t90108; }); set(t90110, NM(2417), Value(t90109), SITE(57804)); t90109; }); });
}
}
Value r_45706 = ({ const bool t90112 = ((less(global(NM(10), SITE(57805)), Value(520.0), 2) && !equal(get(G.S36_5921, NM(337), SITE(57806)), TX(2243))) && !truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0)))); !t90112 ? Value(t90112) : ({ const Value t90111 = hands2_45702; truthy(t90111) ? t90111 : Value((bare6_45704 && less(n3_45701, Value(3.0), 0))); }); });
if (!equal(r_45706, ({ const Value t90113 = get(G.body2_5895, NM(18), SITE(57807)); ({ const Value t90114[] = {TX(4861)}; invoke(t90113, NM(2401), SITE(57808), t90114, uint32_t(1)); }); }))) {
{
(void)({ const Value t90115 = get(G.body2_5895, NM(18), SITE(57809)); ({ const Value t90116[] = {TX(4861), r_45706}; invoke(t90115, NM(19), SITE(57810), t90116, uint32_t(2)); }); });
(void)({ Value t90119 = G.tour_6167; ({ const double t90118 = ({ const double t90117 = 0.0; set(G.strip4_5913, NM(1723), Value(t90117), SITE(57811)); t90117; }); set(t90119, NM(1723), Value(t90118), SITE(57812)); t90118; }); });
(void)({ Value t90122 = get(G.mini_5909, NM(77), SITE(57815)); ({ const bool t90121 = ({ const bool t90120 = true; set(get(G.tach_5907, NM(77), SITE(57813)), NM(2417), Value(t90120), SITE(57814)); t90120; }); set(t90122, NM(2417), Value(t90121), SITE(57816)); t90121; }); });
}
}
}
if (equal(get(G.screenful_7393, NM(53), SITE(57817)), at15_45705)) {
return undefined;
}
(void)({ const Value t90123 = at15_45705; set(G.screenful_7393, NM(53), t90123, SITE(57818)); t90123; });
(void)({ const Value t90124 = n3_45701; set(G.HUD_63, NM(233), t90124, SITE(57819)); t90124; });
(void)({ const Value t90125 = n3_45701; set(get(G.body2_5895, NM(2418), SITE(57820)), NM(2419), t90125, SITE(57821)); t90125; });
(void)({ const Value t90126 = see3_45703; set(get(G.body2_5895, NM(2418), SITE(57822)), NM(1349), t90126, SITE(57823)); t90126; });
(void)({ const Value t90127 = get(G.body2_5895, NM(18), SITE(57824)); ({ const Value t90128[] = {TX(1794), Value(bare6_45704)}; invoke(t90127, NM(19), SITE(57825), t90128, uint32_t(2)); }); });
(void)({ const Value t90129 = get(G.body2_5895, NM(18), SITE(57826)); ({ const Value t90130[] = {TX(2783), Value((bare6_45704 && equal(see3_45703, Value(2.0))))}; invoke(t90129, NM(19), SITE(57827), t90130, uint32_t(2)); }); });
(void)({ Value t90133 = get(({ const Value t90131[] = {TX(4862)}; call(G.__5894, undefined, t90131, uint32_t(1)); }), NM(2420), SITE(57828)); ({ const Value t90132 = element(G.MUCH_6095, n3_45701); set(t90133, NM(2373), t90132, SITE(57829)); t90132; }); });
(void)({ const Value t90135 = ({ const Value t90134[] = {TX(4862)}; call(G.__5894, undefined, t90134, uint32_t(1)); }); ({ const Value t90136[] = {TX(4863), add(TX(4864), element(G.MUCH_6095, n3_45701))}; invoke(t90135, NM(2412), SITE(57830), t90136, uint32_t(2)); }); });
(void)({ Value t90139 = G.tour_6167; ({ const double t90138 = ({ const double t90137 = 0.0; set(G.strip4_5913, NM(1723), Value(t90137), SITE(57831)); t90137; }); set(t90139, NM(1723), Value(t90138), SITE(57832)); t90138; }); });
(void)({ Value t90142 = get(G.mini_5909, NM(77), SITE(57835)); ({ const bool t90141 = ({ const bool t90140 = true; set(get(G.tach_5907, NM(77), SITE(57833)), NM(2417), Value(t90140), SITE(57834)); t90140; }); set(t90142, NM(2417), Value(t90141), SITE(57836)); t90141; }); });
return undefined;
}
Value w6353(const Call& c) { (void)c;  return Value(f6353()); }
// sitIn 180463
Value f6374() { Globals& G = *now_; 
if (!G.shut2_5936) {
return undefined;
}
(void)({ const Value t90470 = G.tour_6167; invoke(t90470, NM(122), SITE(58180), nullptr, uint32_t(0)); });
(void)(G.shut2_5936 = truthy((G.inD_6171 = Value(false))));
(void)({ const Value t90471 = get(G.body2_5895, NM(18), SITE(58181)); ({ const Value t90472[] = {TX(66)}; invoke(t90471, NM(2431), SITE(58182), t90472, uint32_t(1)); }); });
return undefined;
}
// begin 367
Value w6458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(59649)))) {
return null;
}
if (truthy(({ const Value t91775 = get(G.CHIP_43, NM(298), SITE(59650)); !truthy(t91775) ? t91775 : Value(equal(get(get(G.CHIP_43, NM(298), SITE(59651)), NM(2253), SITE(59652)), self)); }))) {
{
Value x2_45960 = ({ const Value t91776 = get(G.CHIP_43, NM(298), SITE(59653)); ({ const Value t91777[] = {Value(Jround(({ Value t91778 = get(self, NM(4), SITE(59654)); (num(t91778) * num(get(self, NM(232), SITE(59655)))); }))), Value(Jround(({ Value t91779 = get(self, NM(197), SITE(59656)); (num(t91779) * num(get(self, NM(232), SITE(59657)))); })))}; invoke(t91776, NM(1215), SITE(59658), t91777, uint32_t(2)); }); });
(void)({ const Value t91780 = x2_45960; ({ const Value t91781[] = {get(self, NM(232), SITE(59659)), Value(0.0), Value(0.0), get(self, NM(232), SITE(59660)), Value(0.0), Value(0.0)}; invoke(t91780, NM(1069), SITE(59661), t91781, uint32_t(6)); }); });
return x2_45960;
}
}
Value x_45957 = get(self, NM(7), SITE(59662)); double W9_45958 = Jround(({ Value t91782 = get(self, NM(4), SITE(59663)); (num(t91782) * num(get(self, NM(232), SITE(59664)))); })); double H6_45959 = Jround(({ Value t91783 = get(self, NM(197), SITE(59665)); (num(t91783) * num(get(self, NM(232), SITE(59666)))); }));
if ((!equal(get(get(self, NM(339), SITE(59667)), NM(27), SITE(59668)), Value(W9_45958)) || !equal(get(get(self, NM(339), SITE(59669)), NM(40), SITE(59670)), Value(H6_45959)))) {
{
(void)({ const double t91784 = W9_45958; set(get(self, NM(339), SITE(59671)), NM(27), Value(t91784), SITE(59672)); t91784; });
(void)({ const double t91785 = H6_45959; set(get(self, NM(339), SITE(59673)), NM(40), Value(t91785), SITE(59674)); t91785; });
}
}
(void)({ const Value t91786 = x_45957; ({ const Value t91787[] = {get(self, NM(232), SITE(59675)), Value(0.0), Value(0.0), get(self, NM(232), SITE(59676)), Value(0.0), Value(0.0)}; invoke(t91786, NM(1069), SITE(59677), t91787, uint32_t(6)); }); });
(void)({ const Value t91788 = x_45957; ({ const Value t91789[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(59678)), get(self, NM(197), SITE(59679))}; invoke(t91788, NM(1822), SITE(59680), t91789, uint32_t(4)); }); });
return x_45957;
}
// a2 453
double f6468(Value hz_45993, double dt_45987) { 
return (1.0 - std::exp((((-6.2832) * num(hz_45993)) * dt_45987)));
}
// max 1763
Value w6620(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2166
Value w6655(const Call& c) { (void)c;   const Value LEAN4_46413 = c.fn->held_()[0];  Value p_47023 = c[0]; Value S37_47024 = c[1]; Value D10_47025 = c[2]; 
Value W9_47026 = TX(4114);
(void)({ const Value t94258 = p_47023; ({ const Value t94259[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t94260 = p_47023; ({ const Value t94261[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5561), TX(5562), TX(5441)}; invoke(t94260, NM(1092), SITE(61440), t94261, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t94258, NM(293), SITE(61441), t94259, uint32_t(5)); }); });
(void)({ const Value t94262 = p_47023; ({ const Value t94263[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1587), TX(5563), Value(1.2)}; invoke(t94262, NM(293), SITE(61442), t94263, uint32_t(5)); }); });
(void)({ const Value t94264 = p_47023; ({ const Value t94265[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5203)}; invoke(t94264, NM(246), SITE(61443), t94265, uint32_t(4)); }); });
(void)({ const Value t94266 = p_47023; ({ const Value t94267[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t94268 = p_47023; ({ const Value t94269[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t94268, NM(1077), SITE(61444), t94269, uint32_t(3)); }); })}; invoke(t94266, NM(47), SITE(61445), t94267, uint32_t(5)); }); });
(void)({ const Value t94270 = p_47023; ({ const Value t94271[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5564)}; invoke(t94270, NM(47), SITE(61446), t94271, uint32_t(5)); }); });
(void)({ const Value t94272 = p_47023; ({ const Value t94273[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(257), TX(5534)}; invoke(t94272, NM(712), SITE(61447), t94273, uint32_t(5)); }); });
(void)({ const Value t94274 = p_47023; ({ const Value t94275[] = {S37_47024, get(S37_47024, NM(1126), SITE(61448)), get(S37_47024, NM(303), SITE(61449)), Value(86.0), Value(7.0), TX(5565)}; invoke(t94274, NM(929), SITE(61450), t94275, uint32_t(6)); }); });
(void)({ const Value t94276 = p_47023; ({ const Value t94277[] = {S37_47024, Value(86.0), made(SHAPE(1156), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_47026, TX(5566), W9_47026}), TX(5233)})}; invoke(t94276, NM(2566), SITE(61451), t94277, uint32_t(3)); }); });
(void)({ const Value t94278 = p_47023; ({ const Value t94279[] = {S37_47024, Value(64.0), Value(14.0), W9_47026, made(SHAPE(1157), {LEAN4_46413, TX(5217)})}; invoke(t94278, NM(2567), SITE(61452), t94279, uint32_t(5)); }); });
(void)({ const Value t94280 = p_47023; ({ const Value t94281[] = {add(add(TX(5220), get(S37_47024, NM(2568), SITE(61453))), TX(2720)), Value(0.0), Value((-44.0)), Value(7.0), TX(5566), made(SHAPE(1160), {Value(52.0)})}; invoke(t94280, NM(103), SITE(61454), t94281, uint32_t(6)); }); });
for (Walk t94282(listed({listed({Value((-122.0)), TX(5177)}), listed({Value(122.0), TX(5176)})})); t94282.next();) { const Value t94283 = listOf(t94282.now()); Value x_47027 = element(t94283, 0.0); Value n3_47028 = element(t94283, 1.0);
{
(void)({ const Value t94284 = p_47023; ({ const Value t94285[] = {Value((num(x_47027) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5539), TX(5567), Value(0.8)}; invoke(t94284, NM(107), SITE(61455), t94285, uint32_t(8)); }); });
(void)({ const Value t94286 = p_47023; ({ const Value t94287[] = {n3_47028, x_47027, Value(60.0), Value(6.6), TX(5566), made(SHAPE(1160), {Value(28.0)})}; invoke(t94286, NM(103), SITE(61456), t94287, uint32_t(6)); }); });
{ double i_47029 = 1.0;
for (; (i_47029 < 4.0); (i_47029 = (i_47029 + 1.0))) {
(void)({ const Value t94289 = p_47023; ({ const Value t94290[] = {TX(5567), Value(1.0), Value((num(x_47027) - 9.0)), Value(((-24.0) + (i_47029 * 18.5))), Value((num(x_47027) - 6.0)), Value(((-24.0) + (i_47029 * 18.5)))}; invoke(t94289, NM(48), SITE(61457), t94290, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// back 2311
Value w6666(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47100 = c[0]; Value S37_47101 = c[1]; Value D10_47102 = c[2]; 
Value W9_47103 = TX(4142); Value st4_47104 = made(SHAPE(1180), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R4_47105 = TX(5610);
(void)({ const Value t94486 = p_47100; ({ const Value t94487[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t94488 = p_47100; ({ const Value t94489[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5611), TX(5409), TX(1591)}; invoke(t94488, NM(1092), SITE(61574), t94489, uint32_t(7)); }); }), TX(5612), Value(1.2)}; invoke(t94486, NM(293), SITE(61575), t94487, uint32_t(5)); }); });
(void)({ const Value t94490 = p_47100; ({ const Value t94491[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5613), TX(1609), Value(1.4)}; invoke(t94490, NM(293), SITE(61576), t94491, uint32_t(5)); }); });
for (Walk t94492(listed({Value((-1.0)), Value(1.0)})); t94492.next();) { Value k_47106 = t94492.now();
{
Value T5_47107 = listed({Value((num(k_47106) * 66.0)), Value((-58.0)), Value((num(k_47106) * 104.0)), Value((-46.0)), Value((num(k_47106) * 166.0)), Value(24.0), Value((num(k_47106) * 166.0)), Value(46.0), Value((num(k_47106) * 126.0)), Value(66.0), Value((num(k_47106) * 66.0)), Value(72.0), Value((num(k_47106) * 10.0)), Value(60.0), Value((num(k_47106) * 4.0)), Value(6.0), Value((num(k_47106) * 10.0)), Value((-46.0))});
(void)({ const Value t94493 = p_47100; ({ const Value t94494[] = {T5_47107, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5594), TX(233), Value(5.0)}; invoke(t94493, NM(293), SITE(61577), t94494, uint32_t(5)); }); });
(void)({ const Value t94495 = p_47100; ({ const Value t94496[] = {T5_47107, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5594), TX(1612), Value(2.0)}; invoke(t94495, NM(293), SITE(61578), t94496, uint32_t(5)); }); });
(void)({ const Value t94497 = p_47100; ({ const Value t94498[] = {Value((num(k_47106) * 66.0)), Value(6.0), Value(58.0), TX(5203)}; invoke(t94497, NM(246), SITE(61579), t94498, uint32_t(4)); }); });
(void)({ const Value t94499 = p_47100; ({ const Value t94500[] = {Value((num(k_47106) * 66.0)), Value(6.0), Value(55.4), TX(255), TX(5613)}; invoke(t94499, NM(712), SITE(61580), t94500, uint32_t(5)); }); });
(void)({ const Value t94501 = p_47100; ({ const Value t94502[] = {Value((num(k_47106) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R4_47105}; invoke(t94501, NM(47), SITE(61581), t94502, uint32_t(5)); }); });
}
}
(void)({ const Value t94503 = p_47100; ({ const Value t94504[] = {S37_47101, Value(53.0), made(SHAPE(1156), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_47103, W9_47103, W9_47103}), TX(5614)})}; invoke(t94503, NM(2566), SITE(61582), t94504, uint32_t(3)); }); });
(void)({ const Value t94505 = p_47100; ({ const Value t94506[] = {S37_47101, get(S37_47101, NM(1126), SITE(61583)), get(S37_47101, NM(303), SITE(61584)), Value(51.4), Value(4.0), TX(5615)}; invoke(t94505, NM(929), SITE(61585), t94506, uint32_t(6)); }); });
(void)({ const Value t94507 = p_47100; ({ const Value t94508[] = {S37_47101, Value(37.0), Value(9.6), W9_47103, made(SHAPE(1157), {st4_47104, TX(5233)})}; invoke(t94507, NM(2567), SITE(61586), t94508, uint32_t(5)); }); });
(void)({ const Value t94509 = p_47100; ({ const Value t94510[] = {add(TX(5269), get(S37_47101, NM(2568), SITE(61587))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5616), made(SHAPE(1160), {Value(46.0)})}; invoke(t94509, NM(103), SITE(61588), t94510, uint32_t(6)); }); });
(void)({ const Value t94511[] = {p_47100, Value(66.0), Value(6.0), Value(53.0), f6567(D10_47102, TOP13_46419, bodyOf3_46409), made(SHAPE(1182), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t94512 = object(2); copyInto(t94512, st4_47104); t94512->put(NM(4), Value(0.62)); Value{t94512}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_46427, undefined, t94511, uint32_t(6)); });
(void)({ const Value t94513 = p_47100; ({ const Value t94514[] = {get(U2_46408, NM(140), SITE(61589)), Value(66.0), Value((-14.0)), Value(6.2), TX(5616)}; invoke(t94513, NM(103), SITE(61590), t94514, uint32_t(5)); }); });
for (Walk t94515(listed({Value((-1.0)), Value(1.0)})); t94515.next();) { Value k_47108 = t94515.now();
(void)({ const Value t94516 = p_47100; ({ const Value t94517[] = {Value(((num(k_47108) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(257), TX(5617), Value(0.8)}; invoke(t94516, NM(284), SITE(61591), t94517, uint32_t(8)); }); });
}
(void)({ const Value t94518 = get(self, NM(1182), SITE(61592)); ({ const Value t94519[] = {Value(function(w6667, "", 2, {clk2_46397, p_47100, W9_47103}, 2))}; invoke(t94518, NM(21), SITE(61593), t94519, uint32_t(1)); }); });
return undefined;
}
// live 2448
Value w6676(const Call& c) { (void)c; Value self = c.self;  const Value water5_46402 = c.fn->held_()[0]; const Value fuel2_46403 = c.fn->held_()[1]; const Value oilP2_46400 = c.fn->held_()[2]; const Value volt2_46405 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value clamp54_46399 = c.fn->held_()[5]; const Value press3_46404 = c.fn->held_()[6]; const Value SANS3_46411 = c.fn->held_()[7]; const Value SOFT9_46415 = c.fn->held_()[8]; const Value TOP13_46419 = c.fn->held_()[9]; const Value bodyOf3_46409 = c.fn->held_()[10]; const Value U2_46408 = c.fn->held_()[11];  Value p_47190 = c[0]; Value S37_47191 = c[1]; Value D10_47192 = c[2]; Value v_47193 = c[3]; 
Value t_47194 = get(v_47193, NM(147), SITE(61688)); Value N8_47195 = TX(5640); Value hub2_47196 = TX(5254);
(void)({ const Value t94694 = listed({listed({({ const Value t94690[] = {t_47194}; call(water5_46402, undefined, t94690, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t94691[] = {t_47194, D10_47192}; call(fuel2_46403, undefined, t94691, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t94692[] = {t_47194}; call(oilP2_46400, undefined, t94692, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t94693[] = {t_47194}; call(volt2_46405, undefined, t94693, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t94695[] = {Value(function(w6677, "", 1, {clk2_46397, clamp54_46399, p_47190, N8_47195, self}, 2))}; invoke(t94694, NM(21), SITE(61689), t94695, uint32_t(1)); }); });
for (Walk t94696(get(self, NM(1182), SITE(61690))); t94696.next();) { const Value t94697 = listOf(t94696.now()); Value X_47204 = element(t94697, 0.0); Value y_47205 = element(t94697, 1.0);
{
(void)({ const Value t94698 = p_47190; ({ const Value t94699[] = {X_47204, y_47205, Value(6.0), hub2_47196}; invoke(t94698, NM(246), SITE(61691), t94699, uint32_t(4)); }); });
(void)({ const Value t94700 = p_47190; ({ const Value t94701[] = {X_47204, y_47205, Value(6.0), Value(0.7), TX(5641)}; invoke(t94700, NM(47), SITE(61692), t94701, uint32_t(5)); }); });
}
}
Value b_47197 = ({ const Value t94702[] = {({ const Value t94703[] = {t_47194, D10_47192}; call(press3_46404, undefined, t94703, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_46399, undefined, t94702, uint32_t(3)); });
{ double k_47206 = 0.0;
for (; (k_47206 < 8.0); (k_47206 = (k_47206 + 1.0))) {
{
Value w_47207 = ({ const Value t94705[] = {Value((210.0 - (7.6 * k_47206)))}; call(clk2_46397, undefined, t94705, uint32_t(1)); }); double c2_47208 = std::cos(num(w_47207)); double s2_47209 = std::sin(num(w_47207));
(void)({ const Value t94706 = p_47190; ({ const Value t94707[] = {(({ double t94708 = (num(b_47197) * 8.0); (t94708 > (k_47206 + 0.5)); }) ? TX(5243) : TX(5386)), Value(3.0), Value((58.0 + (c2_47208 * 48.5))), Value((2.0 + (s2_47209 * 48.5))), Value((58.0 + (c2_47208 * 44.5))), Value((2.0 + (s2_47209 * 44.5)))}; invoke(t94706, NM(48), SITE(61693), t94707, uint32_t(6)); }); });
}
} }
(void)({ const Value t94714 = listed({listed({TX(5518), ({ const Value t94709 = get(v_47193, NM(126), SITE(61694)); !truthy(t94709) ? t94709 : Value(!truthy(get(t_47194, NM(2378), SITE(61695)))); })}), listed({TX(5518), ({ const Value t94712 = ({ const Value t94710 = get(v_47193, NM(126), SITE(61696)); !truthy(t94710) ? t94710 : get(t_47194, NM(2378), SITE(61697)); }); !truthy(t94712) ? t94712 : Value(less(({ const Value t94711 = get(t_47194, NM(2538), SITE(61698)); truthy(t94711) ? t94711 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94713 = get(v_47193, NM(126), SITE(61699)); !truthy(t94713) ? t94713 : Value(!!truthy(get(t_47194, NM(2579), SITE(61700)))); })}), listed({TX(5518), Value(!!truthy(get(t_47194, NM(579), SITE(61701))))})}); ({ const Value t94715[] = {Value(function(w6678, "", 2, {p_47190}, 2))}; invoke(t94714, NM(21), SITE(61702), t94715, uint32_t(1)); }); });
(void)f6566(p_47190, get(v_47193, NM(927), SITE(61703)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t94716 = p_47190; ({ const Value t94717[] = {get(v_47193, NM(35), SITE(61704)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t94718 = v_47193; ({ const Value t94719[] = {TX(5633), TX(5642)}; invoke(t94718, NM(254), SITE(61705), t94719, uint32_t(2)); }); }), ({ Obj* t94720 = object(2); copyInto(t94720, SANS3_46411); t94720->put(NM(2518), Value(15.0)); Value{t94720}; })}; invoke(t94716, NM(2565), SITE(61706), t94717, uint32_t(6)); }); });
for (Walk t94721(listed({listed({Value((-58.0)), ({ const Value t94723[] = {Value(((-132.0) + (264.0 * num(f6571(v_47193, f6567(D10_47192, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t94723, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t94724 = p_47190; ({ const Value t94725[] = {S37_47191, get(v_47193, NM(0), SITE(61707))}; invoke(t94724, NM(1411), SITE(61708), t94725, uint32_t(2)); }); })})})); t94721.next();) { const Value t94722 = listOf(t94721.now()); Value X_47213 = element(t94722, 0.0); Value w_47214 = element(t94722, 1.0);
{
(void)({ const Value t94726 = p_47190; ({ const Value t94727[] = {X_47213, Value(2.0), w_47214, TX(5223), Value(51.0), Value(3.6), N8_47195, Value(0.0)}; invoke(t94726, NM(579), SITE(61709), t94727, uint32_t(8)); }); });
(void)({ const Value t94728 = p_47190; ({ const Value t94729[] = {X_47213, Value(2.0), Value(10.4), hub2_47196}; invoke(t94728, NM(246), SITE(61710), t94729, uint32_t(4)); }); });
(void)({ const Value t94730 = p_47190; ({ const Value t94731[] = {X_47213, Value(2.0), Value(10.4), Value(0.9), TX(5641)}; invoke(t94730, NM(47), SITE(61711), t94731, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3065
Value w6735(const Call& c) { (void)c;     Value r_47589 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_47589) * 1.1) / 1000.0)) * 1000.0)));
}
// cell 3872
Value w6762(const Call& c) { (void)c;     Value p_47740 = c[0]; Value x_47741 = c[1]; Value y_47742 = c[2]; Value h4_47743 = c[3]; Value c2_47744 = c[4]; Value w_47745 = c[5]; 
double q2_47746 = (num(h4_47743) / 2.0);
(void)({ const Value t95960 = c2_47744; set(get(p_47740, NM(7), SITE(62413)), NM(173), t95960, SITE(62414)); t95960; });
(void)({ const Value t95961 = w_47745; set(get(p_47740, NM(7), SITE(62415)), NM(177), t95961, SITE(62416)); t95961; });
(void)({ const Value t95962 = get(p_47740, NM(7), SITE(62417)); ({ const Value t95963[] = {Value((num(x_47741) - (q2_47746 * 0.9))), Value((num(y_47742) - (q2_47746 * 0.4))), Value((q2_47746 * 1.8)), Value((q2_47746 * 1.1))}; invoke(t95962, NM(378), SITE(62418), t95963, uint32_t(4)); }); });
for (Walk t95964(listed({Value((-1.0)), Value(1.0)})); t95964.next();) { Value m3_47747 = t95964.now();
{
(void)({ const Value t95965 = p_47740; ({ const Value t95966[] = {c2_47744, w_47745, add(x_47741, Value(((num(m3_47747) * q2_47746) * 0.5))), Value((num(y_47742) - (q2_47746 * 0.4))), add(x_47741, Value(((num(m3_47747) * q2_47746) * 0.5))), Value((num(y_47742) - (q2_47746 * 0.7)))}; invoke(t95965, NM(48), SITE(62419), t95966, uint32_t(6)); }); });
(void)({ const Value t95967 = p_47740; ({ const Value t95968[] = {c2_47744, w_47745, Value((num(add(x_47741, Value(((num(m3_47747) * q2_47746) * 0.5)))) - (q2_47746 * 0.2))), add(y_47742, Value((q2_47746 * 0.15))), add(add(x_47741, Value(((num(m3_47747) * q2_47746) * 0.5))), Value((q2_47746 * 0.2))), add(y_47742, Value((q2_47746 * 0.15)))}; invoke(t95967, NM(48), SITE(62420), t95968, uint32_t(6)); }); });
}
}
(void)({ const Value t95969 = p_47740; ({ const Value t95970[] = {c2_47744, w_47745, add(x_47741, Value((q2_47746 * 0.5))), Value((num(y_47742) - (q2_47746 * 0.05))), add(x_47741, Value((q2_47746 * 0.5))), add(y_47742, Value((q2_47746 * 0.35)))}; invoke(t95969, NM(48), SITE(62421), t95970, uint32_t(6)); }); });
return undefined;
}
// amp 3892
Value w6764(const Call& c) { (void)c;     Value p_47756 = c[0]; Value x_47757 = c[1]; Value y_47758 = c[2]; Value h4_47759 = c[3]; Value c2_47760 = c[4]; Value w_47761 = c[5]; 
double q2_47762 = (num(h4_47759) / 2.0);
(void)({ const Value t95981 = p_47756; ({ const Value t95982[] = {c2_47760, w_47761, Value((num(x_47757) - (q2_47762 * 0.62))), add(y_47758, Value((q2_47762 * 0.85))), x_47757, Value((num(y_47758) - (q2_47762 * 0.85))), add(x_47757, Value((q2_47762 * 0.62))), add(y_47758, Value((q2_47762 * 0.85)))}; invoke(t95981, NM(48), SITE(62427), t95982, uint32_t(8)); }); });
(void)({ const Value t95983 = p_47756; ({ const Value t95984[] = {c2_47760, w_47761, Value((num(x_47757) - (q2_47762 * 0.38))), add(y_47758, Value((q2_47762 * 0.2))), add(x_47757, Value((q2_47762 * 0.38))), add(y_47758, Value((q2_47762 * 0.2)))}; invoke(t95983, NM(48), SITE(62428), t95984, uint32_t(6)); }); });
return undefined;
}
// constructor 4423
Value w6822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_48164 = c[0]; Value k_48165 = c[1]; Value n3_48166 = c[2]; Value f3_48167 = c[3]; 
(void)({ const Value t96690[] = {x_48164, k_48165}; superCall(self, c.fn, t96690, uint32_t(2), fresh); });
(void)({ const Value t96691 = n3_48166; set(self, NM(140), t96691, SITE(62914)); t96691; });
(void)({ const Value t96692 = f3_48167; set(self, NM(196), t96692, SITE(62915)); t96692; });
(void)({ const bool t96693 = true; set(self, NM(219), Value(t96693), SITE(62916)); t96693; });
return self;
}
// lin 4473
Value w6836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_48222 = c[0]; Value y02_48223 = c[1]; Value x12_48224 = c[2]; Value y12_48225 = c[3]; Value s2_48226 = restArgs(c, 4); 
Value g_48227 = ({ Arr* t96767 = array(5); t96767->push(x02_48222); t96767->push(y02_48223); t96767->push(x12_48224); t96767->push(y12_48225); spread(t96767, s2_48226); const Value t96767r = call(superGet(HOMECLASS, NM(1092), false, self), self, t96767->a, uint32_t(t96767->n)); keep(t96767); t96767r; });
Value h4_48228 = ({ const Value t96768[] = {element(s2_48226, 0.0)}; call(G.hue_113, undefined, t96768, uint32_t(1)); });
if (truthy(({ const Value t96769 = self; ({ const Value t96770[] = {element(s2_48226, 0.0)}; invoke(t96769, NM(1645), SITE(62959), t96770, uint32_t(1)); }); }))) {
(void)({ const Value t96771 = g_48227; set(self, NM(2593), t96771, SITE(62960)); t96771; });
} else {
if ((less(get(h4_48228, NM(198), SITE(62961)), Value(0.9), 1) && (({ Value t96772 = get(h4_48228, NM(152), SITE(62962)); (num(t96772) - num(get(h4_48228, NM(121), SITE(62963)))); }) > 6.0))) {
(void)({ const Value t96773 = g_48227; set(self, NM(729), t96773, SITE(62964)); t96773; });
}
}
return g_48227;
}
// water 4510
Value w6845(const Call& c) { (void)c;     Value t_48246 = c[0]; 
return Value(((num(({ const Value t96809 = get(t_48246, NM(2572), SITE(62992)); !t96809.none() ? t96809 : Value(20.0); })) - 20.0) / 110.0));
}
// live 5206
Value w6899(const Call& c) { (void)c; Value self = c.self;    Value p_48522 = c[0]; Value S37_48523 = c[1]; Value D10_48524 = c[2]; Value v_48525 = c[3]; 
(void)({ const Value t97905 = TX(6053); set(get(p_48522, NM(7), SITE(63674)), NM(25), t97905, SITE(63675)); t97905; });
{ double i_48526 = 0.0;
for (; (i_48526 < 40.0); (i_48526 = (i_48526 + 1.0))) {
if (truthy(({ const Value t97907 = v_48525; ({ const Value t97908[] = {Value(({ double t97909 = ((i_48526 + 0.5) / 40.0); (t97909 * num(get(S37_48523, NM(303), SITE(63676)))); }))}; invoke(t97907, NM(219), SITE(63677), t97908, uint32_t(1)); }); }))) {
{
Value u_48527 = ({ const Value t97910 = self; ({ const Value t97911[] = {Value((i_48526 / 40.0))}; invoke(t97910, NM(665), SITE(63678), t97911, uint32_t(1)); }); });
(void)({ const Value t97912 = get(p_48522, NM(7), SITE(63679)); ({ const Value t97913[] = {({ const Value t97914 = self; ({ const Value t97915[] = {Value((i_48526 / 40.0))}; invoke(t97914, NM(108), SITE(63680), t97915, uint32_t(1)); }); }), add(Value(10.0), u_48527), Value(3.4), Value((36.0 - num(u_48527)))}; invoke(t97912, NM(44), SITE(63681), t97913, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t97916 = p_48522; ({ const Value t97917[] = {get(v_48525, NM(35), SITE(63682)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t97918 = v_48525; ({ const Value t97919[] = {TX(6053), TX(6054)}; invoke(t97918, NM(254), SITE(63683), t97919, uint32_t(2)); }); }), TX(6055), made(SHAPE(1160), {Value(20.0)})}; invoke(t97916, NM(2573), SITE(63684), t97917, uint32_t(7)); }); });
(void)({ const Value t97920 = p_48522; ({ const Value t97921[] = {get(v_48525, NM(927), SITE(63685)), Value(4.0), Value((-32.0)), Value(24.0), TX(6053), TX(6055), made(SHAPE(1161), {Value(3.0), Value(50.0)})}; invoke(t97920, NM(2573), SITE(63686), t97921, uint32_t(7)); }); });
return undefined;
}
// back 5351
Value w6911(const Call& c) { Globals& G = *now_; (void)c;     Value p_48579 = c[0]; Value S37_48580 = c[1]; 
Value x_48581 = get(p_48579, NM(7), SITE(63798));
Box* s2_48582 = box(Value(9.0));
Value edge5_48584 = Value(array());

(void)f6913((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_48584, s2_48582);
(void)f6913(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_48584, s2_48582);
(void)f6913(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_48584, s2_48582);
(void)f6913((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_48584, s2_48582);
(void)({ const Value t98105 = p_48579; ({ const Value t98106[] = {({ const Value t98107 = edge5_48584; ({ const Value t98108[] = {Value(function(w6914, "", 2, {}, 2))}; invoke(t98107, NM(16), SITE(63799), t98108, uint32_t(1)); }); }), Value(0.0), TX(6092)}; invoke(t98105, NM(293), SITE(63800), t98106, uint32_t(3)); }); });
(void)({ const Value t98109 = p_48579; ({ const Value t98110[] = {edge5_48584, Value(0.0), TX(6093)}; invoke(t98109, NM(293), SITE(63801), t98110, uint32_t(3)); }); });
(void)({ const Value t98111 = x_48581; invoke(t98111, NM(31), SITE(63802), nullptr, uint32_t(0)); });
(void)({ const Value t98112 = x_48581; invoke(t98112, NM(305), SITE(63803), nullptr, uint32_t(0)); });
{ double i_48596 = (-100.0);
for (; (i_48596 < 100.0); (void)(i_48596 = (i_48596 + 7.0))) {
(void)({ const Value t98114 = p_48579; ({ const Value t98115[] = {TX(6094), Value(1.6), Value((-115.0)), Value(i_48596), Value(115.0), Value((i_48596 + 2.0))}; invoke(t98114, NM(48), SITE(63804), t98115, uint32_t(6)); }); });
} }
(void)({ const Value t98116 = p_48579; ({ const Value t98117[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6095)}; invoke(t98116, NM(107), SITE(63805), t98117, uint32_t(6)); }); });
(void)({ const Value t98118 = x_48581; invoke(t98118, NM(38), SITE(63806), nullptr, uint32_t(0)); });
for (Walk t98119(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t98119.next();) { const Value t98120 = listOf(t98119.now()); Value a2_48597 = element(t98120, 0.0); Value b_48598 = element(t98120, 1.0); Value r_48599 = element(t98120, 2.0);
{
(void)({ const Value t98121 = x_48581; invoke(t98121, NM(31), SITE(63807), nullptr, uint32_t(0)); });
(void)({ const Value t98122 = x_48581; ({ const Value t98123[] = {a2_48597, b_48598}; invoke(t98122, NM(195), SITE(63808), t98123, uint32_t(2)); }); });
(void)({ const Value t98124 = x_48581; ({ const Value t98125[] = {r_48599}; invoke(t98124, NM(583), SITE(63809), t98125, uint32_t(1)); }); });
(void)({ const Value t98126 = p_48579; ({ const Value t98127[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6096), TX(6097), Value(0.8)}; invoke(t98126, NM(107), SITE(63810), t98127, uint32_t(8)); }); });
(void)({ const Value t98128 = x_48581; invoke(t98128, NM(38), SITE(63811), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98129 = TX(86); set(x_48581, NM(172), t98129, SITE(63812)); t98129; });
(void)({ const Value t98130 = p_48579; ({ const Value t98131[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3903), ({ const Value t98132 = p_48579; ({ const Value t98133[] = {S37_48580, Value(0.0)}; invoke(t98132, NM(1411), SITE(63813), t98133, uint32_t(2)); }); }), ({ const Value t98134 = p_48579; ({ const Value t98135[] = {S37_48580, get(S37_48580, NM(303), SITE(63814))}; invoke(t98134, NM(1411), SITE(63815), t98135, uint32_t(2)); }); })}; invoke(t98130, NM(47), SITE(63816), t98131, uint32_t(7)); }); });
(void)({ const Value t98136 = TX(706); set(x_48581, NM(172), t98136, SITE(63817)); t98136; });
(void)({ const Value t98137 = p_48579; ({ const Value t98138[] = {S37_48580, Value(76.0), made(SHAPE(1198), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6098), TX(6098), Value(0.0)}), TX(6099)})}; invoke(t98137, NM(2566), SITE(63818), t98138, uint32_t(3)); }); });
(void)({ const Value t98139 = p_48579; ({ const Value t98140[] = {S37_48580, Value(53.0), Value(17.0), TX(6098), made(SHAPE(1157), {made(SHAPE(1222), {Value(0.62), Value(0.13), Value(0.9), TX(86), Value(0.07)}), TX(6099)})}; invoke(t98139, NM(2567), SITE(63819), t98140, uint32_t(5)); }); });
(void)({ const Value t98141 = TX(6099); set(x_48581, NM(173), t98141, SITE(63820)); t98141; });
(void)({ const double t98142 = 2.4; set(x_48581, NM(177), Value(t98142), SITE(63821)); t98142; });
(void)({ const Value t98143 = x_48581; invoke(t98143, NM(174), SITE(63822), nullptr, uint32_t(0)); });
Value A3_48586 = ({ const Value t98144 = p_48579; ({ const Value t98145[] = {S37_48580, get(S37_48580, NM(1126), SITE(63823))}; invoke(t98144, NM(1411), SITE(63824), t98145, uint32_t(2)); }); }); Value Z6_48587 = ({ const Value t98146 = p_48579; ({ const Value t98147[] = {S37_48580, get(S37_48580, NM(303), SITE(63825))}; invoke(t98146, NM(1411), SITE(63826), t98147, uint32_t(2)); }); });
{ double i_48600 = 0.0;
for (; (i_48600 <= 22.0); (i_48600 = (i_48600 + 1.0))) {
{
Value q2_48601 = ({ const Value t98149[] = {A3_48586, Z6_48587, Value((i_48600 / 22.0))}; call(G.mix_102, undefined, t98149, uint32_t(3)); }); double k_48602 = (truthy(double(i32(i_48600) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t98150 = x_48581; ({ const Value t98151[] = {Value(((-2.0) + (std::cos(num(q2_48601)) * k_48602))), Value(((-8.0) + (std::sin(num(q2_48601)) * k_48602)))}; invoke(t98150, NM(180), SITE(63827), t98151, uint32_t(2)); }); });
}
} }
(void)({ const Value t98152 = x_48581; invoke(t98152, NM(178), SITE(63828), nullptr, uint32_t(0)); });
(void)({ const Value t98153 = p_48579; ({ const Value t98154[] = {add(TX(6100), get(S37_48580, NM(2568), SITE(63829))), Value((-2.0)), Value(34.0), Value(10.5), TX(6101), made(SHAPE(1200), {TX(4664), Value(700.0), Value(62.0)})}; invoke(t98153, NM(37), SITE(63830), t98154, uint32_t(6)); }); });
for (Walk t98155(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6102)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6103)})})); t98155.next();) { const Value t98156 = listOf(t98155.now()); Value a2_48603 = element(t98156, 0.0); Value b_48604 = element(t98156, 1.0); Value w_48605 = element(t98156, 2.0); Value h4_48606 = element(t98156, 3.0); Value r_48607 = element(t98156, 4.0); Value c2_48608 = element(t98156, 5.0);
{
(void)({ const Value t98157 = x_48581; invoke(t98157, NM(31), SITE(63831), nullptr, uint32_t(0)); });
(void)({ const Value t98158 = x_48581; ({ const Value t98159[] = {a2_48603, b_48604}; invoke(t98158, NM(195), SITE(63832), t98159, uint32_t(2)); }); });
(void)({ const Value t98160 = x_48581; ({ const Value t98161[] = {r_48607}; invoke(t98160, NM(583), SITE(63833), t98161, uint32_t(1)); }); });
(void)({ const Value t98162 = p_48579; ({ const Value t98163[] = {Value((((-num(w_48605)) / 2.0) + 1.5)), Value((((-num(h4_48606)) / 2.0) + 2.5)), w_48605, h4_48606, Value(0.0), TX(6104)}; invoke(t98162, NM(107), SITE(63834), t98163, uint32_t(6)); }); });
(void)({ const Value t98164 = p_48579; ({ const Value t98165[] = {Value(((-num(w_48605)) / 2.0)), Value(((-num(h4_48606)) / 2.0)), w_48605, h4_48606, Value(0.0), c2_48608}; invoke(t98164, NM(107), SITE(63835), t98165, uint32_t(6)); }); });
(void)({ const Value t98166 = x_48581; invoke(t98166, NM(38), SITE(63836), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98167 = p_48579; ({ const Value t98168[] = {TX(6105), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t98167, NM(48), SITE(63837), t98168, uint32_t(10)); }); });
(void)({ const Value t98169 = p_48579; ({ const Value t98170[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6105)}; invoke(t98169, NM(107), SITE(63838), t98170, uint32_t(6)); }); });
return undefined;
}
// function 5362
Value w6914(const Call& c) { (void)c;     Value q2_48594 = c[0]; Value i_48595 = c[1]; 
return add(q2_48594, Value((truthy(double(i32(num(i_48595)) & i32(1.0))) ? 3.0 : 2.0)));
}
// X 6081
Value w6986(const Call& c) { (void)c;     Value f3_48932 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_48932))));
}
// function 7512
Value w7148(const Call& c) { (void)c;     Value c2_49652 = c[0]; 
return ({ const bool t100812 = (equal(get(c2_49652, NM(158), SITE(65995)), TX(6433)) || equal(get(c2_49652, NM(158), SITE(65996)), TX(6434))); t100812 ? Value(t100812) : get(c2_49652, NM(2593), SITE(65997)); });
}
// function 7540
Value w7150(const Call& c) { (void)c;     Value c2_49664 = c[0]; 
return Value(equal(get(c2_49664, NM(158), SITE(66016)), TX(5149)));
}
// function 7696
Value w7168(const Call& c) { (void)c;   const Value a2_49736 = c.fn->held_()[0]; const Value b_49737 = c.fn->held_()[1]; const Value f3_49738 = c.fn->held_()[2];  Value c2_49739 = c[0]; Value i_49740 = c[1]; 
Value p_49741 = element(a2_49736, i_49740); Value q2_49742 = ({ Value t101050; t101050 = ({ const Value t101051 = b_49737; if (t101051.none()) goto L101049; element(t101051, i_49740); }); L101049: t101050; });
if (!truthy(p_49741)) {
return undefined;
}
Value l_49743 = (((!truthy(q2_49742) || ({ Value t101054 = lengthOf(q2_49742, SITE(66218)); !equal(t101054, lengthOf(p_49741, SITE(66219))); })) || less(f3_49738, Value(0.004), 2)) ? p_49741 : ({ const Value t101052 = p_49741; ({ const Value t101053[] = {Value(function(w7169, "", 2, {q2_49742, f3_49738}, 2))}; invoke(t101052, NM(16), SITE(66217), t101053, uint32_t(1)); }); }));
Box* n3_49744 = box(Value(0.0));
if (truthy(get(c2_49739, NM(1210), SITE(66220)))) {
(void)({ const Value t101057 = ({ const Value t101055 = get(c2_49739, NM(1210), SITE(66221)); ({ const Value t101056[] = {Value(function(w7170, "", 0, {l_49743, Value(reinterpret_cast<uint64_t>(n3_49744), 0)}, 2))}; invoke(t101055, NM(16), SITE(66222), t101056, uint32_t(1)); }); }); set(c2_49739, NM(1210), t101057, SITE(66223)); t101057; });
}
Value col_49745 = element(l_49743, ({ const double t101058 = num(n3_49744->v); n3_49744->v = Value((t101058 + 1.0)); t101058; })); Value win3_49746 = element(l_49743, ({ const double t101059 = num(n3_49744->v); n3_49744->v = Value((t101059 + 1.0)); t101059; }));
if (truthy(get(c2_49739, NM(188), SITE(66224)))) {
(void)({ const Value t101060 = col_49745; set(c2_49739, NM(188), t101060, SITE(66225)); t101060; });
}
if (truthy(({ Value t101062; t101062 = ({ const Value t101063 = get(c2_49739, NM(284), SITE(66226)); if (t101063.none()) goto L101061; get(t101063, NM(188), SITE(66227)); }); L101061: t101062; }))) {
(void)({ const Value t101064 = win3_49746; set(get(c2_49739, NM(284), SITE(66228)), NM(188), t101064, SITE(66229)); t101064; });
}
if (truthy(({ Value t101066; t101066 = ({ const Value t101067 = get(c2_49739, NM(2619), SITE(66230)); if (t101067.none()) goto L101065; get(t101067, NM(188), SITE(66231)); }); L101065: t101066; }))) {
(void)({ Value t101071 = get(c2_49739, NM(2619), SITE(66235)); ({ const Value t101070 = ({ const Value t101068 = get(get(c2_49739, NM(2619), SITE(66232)), NM(188), SITE(66233)); ({ const Value t101069[] = {Value(function(w7171, "", 0, {l_49743, Value(reinterpret_cast<uint64_t>(n3_49744), 0)}, 2))}; invoke(t101068, NM(16), SITE(66234), t101069, uint32_t(1)); }); }); set(t101071, NM(188), t101070, SITE(66236)); t101070; }); });
}
return undefined;
}
// size2 7755
double f7176(Value s2_49806, Value far7_49785, Value c2_49760, Box* h4_49782) { 
return ({ double t101217 = (({ double t101216 = (num(lengthOf(s2_49806, SITE(66362))) * num(far7_49785)); (t101216 - num(({ const Value t101215 = get(get(c2_49760, NM(146), SITE(66363)), NM(318), SITE(66364)); !t101215.none() ? t101215 : Value(0.24); }))); }) + 0.1); (t101217 * num(h4_49782->v)); });
}
// open 8047
Value w7204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t101632 = c[0]; needObject(t101632); Value t101633 = get(t101632, NM(126), SITE(66804)); if (t101633.undef()) t101633 = Value(true); Value on13_49977 = t101633; Value state4_49978 = get(t101632, NM(538), SITE(66805)); Value chips_49979 = get(t101632, NM(2639), SITE(66806)); 
if (!truthy(on13_49977)) {
{ try {
(void)({ Value t101636; t101636 = ({ const Value t101637 = get(self, NM(2024), SITE(66807)); if (t101637.none()) goto L101635; ({ const Value t101638[] = {made(SHAPE(554), {Value(false)})}; invoke(t101637, NM(2640), SITE(66808), t101638, uint32_t(1)); }); }); L101635: t101636; });
}
 catch (Thrown& t101634) { (void)t101634; 
} }
}
(void)({ const Value t101639 = state4_49978; set(self, NM(538), t101639, SITE(66809)); t101639; });
(void)({ const Value t101640 = chips_49979; set(self, NM(2639), t101640, SITE(66810)); t101640; });
if (truthy(get(self, NM(1942), SITE(66811)))) {
return undefined;
}
(void)({ const bool t101641 = true; set(self, NM(1942), Value(t101641), SITE(66812)); t101641; });
(void)({ const Value t101643 = ({ const Value t101642 = on13_49977; !truthy(t101642) ? t101642 : Value(!!truthy(get(self, NM(105), SITE(66813)))); }); set(self, NM(126), t101643, SITE(66814)); t101643; });

(void)f7205(TX(6476), Value(function(w7208, "", 1, {self}, 2)));
(void)f7205(TX(5008), Value(function(w7209, "", 1, {self}, 2)));
(void)({ const Value t101644[] = {TX(6476), Value(function(w7210, "", 1, {self}, 2))}; call(global(NM(2410), SITE(66815)), undefined, t101644, uint32_t(2)); });
(void)({ const Value t101645[] = {TX(6477), Value(function(w7211, "", 1, {self}, 2))}; call(global(NM(2410), SITE(66816)), undefined, t101645, uint32_t(2)); });
(void)({ const Value t101646 = global(NM(5), SITE(66817)); ({ const Value t101647[] = {TX(6478), Value(function(w7212, "", 0, {self}, 2)), Value(true)}; invoke(t101646, NM(2410), SITE(66818), t101647, uint32_t(3)); }); });
(void)({ const Value t101648 = global(NM(5), SITE(66819)); ({ const Value t101649[] = {TX(6479), Value(function(w7213, "", 0, {self}, 2))}; invoke(t101648, NM(2410), SITE(66820), t101649, uint32_t(2)); }); });
(void)({ const Value t101650[] = {TX(6480), Value(function(w7214, "", 0, {self}, 2))}; call(global(NM(2410), SITE(66821)), undefined, t101650, uint32_t(2)); });
Value gl_49981 = TX(2);
{ try {
Value g_49991 = ({ const Value t101654 = ({ const Value t101652 = global(NM(5), SITE(66822)); ({ const Value t101653[] = {TX(18)}; invoke(t101652, NM(39), SITE(66823), t101653, uint32_t(1)); }); }); ({ const Value t101655[] = {TX(6481)}; invoke(t101654, NM(41), SITE(66824), t101655, uint32_t(1)); }); }); Value e_49992 = ({ const Value t101656 = g_49991; ({ const Value t101657[] = {TX(6482)}; invoke(t101656, NM(2641), SITE(66825), t101657, uint32_t(1)); }); });
(void)(gl_49981 = ({ Value t101662 = add(Value(toStr(({ const Value t101658 = g_49991; ({ const Value t101659[] = {(truthy(e_49992) ? get(e_49992, NM(2642), SITE(66826)) : Value(7937.0))}; invoke(t101658, NM(2643), SITE(66827), t101659, uint32_t(1)); }); }))), TX(6483)); add(t101662, ({ const Value t101660 = g_49991; ({ const Value t101661[] = {Value(3379.0)}; invoke(t101660, NM(2643), SITE(66828), t101661, uint32_t(1)); }); })); }));
(void)({ Value t101664; t101664 = ({ const Value t101667 = ({ const Value t101665 = g_49991; ({ const Value t101666[] = {TX(6484)}; invoke(t101665, NM(2641), SITE(66829), t101666, uint32_t(1)); }); }); if (t101667.none()) goto L101663; invoke(t101667, NM(2644), SITE(66830), nullptr, uint32_t(0)); }); L101663: t101664; });
}
 catch (Thrown& t101651) { (void)t101651; 
(void)(gl_49981 = TX(226));
} }
(void)({ const Value t101668 = self; ({ const Value t101669[] = {TX(2795), made(SHAPE(1249), {get(global(NM(2481), SITE(66831)), NM(2648), SITE(66832)), global(NM(9), SITE(66833)), global(NM(10), SITE(66834)), global(NM(1141), SITE(66835)), get(global(NM(2481), SITE(66836)), NM(2649), SITE(66837)), gl_49981, get(global(NM(2481), SITE(66838)), NM(2650), SITE(66839))})}; invoke(t101668, NM(2098), SITE(66840), t101669, uint32_t(2)); }); });
(void)({ const Value t101675 = ({ const Value t101673 = ({ const Value t101671 = ({ const Value t101670[] = {TX(6485)}; call(global(NM(1234), SITE(66841)), undefined, t101670, uint32_t(1)); }); ({ const Value t101672[] = {Value(function(w7215, "", 1, {}, 2))}; invoke(t101671, NM(1245), SITE(66842), t101672, uint32_t(1)); }); }); ({ const Value t101674[] = {Value(function(w7216, "", 1, {self}, 2))}; invoke(t101673, NM(1245), SITE(66843), t101674, uint32_t(1)); }); }); ({ const Value t101676[] = {Value(function(w7217, "", 0, {}, 2))}; invoke(t101675, NM(2651), SITE(66844), t101676, uint32_t(1)); }); });
return undefined;
}
// push 8120
Value w7221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50003 = c[0]; 
(void)({ const Value t101754 = get(self, NM(641), SITE(66900)); ({ const Value t101755[] = {({ Obj* t101756 = object(3); t101756->put(NM(135), Value(({ const Value t101757 = self; const Value t101759 = get(t101757, NM(140), SITE(66901)); const double t101760 = (num(t101759) + 1.0); set(t101757, NM(140), Value(t101760), SITE(66902)); t101760; }))); t101756->put(NM(147), ({ const Value t101761 = global(NM(529), SITE(66903)); invoke(t101761, NM(966), SITE(66904), nullptr, uint32_t(0)); })); copyInto(t101756, o_50003); Value{t101756}; })}; invoke(t101754, NM(2), SITE(66905), t101755, uint32_t(1)); }); });
if (({ Value t101762 = lengthOf(get(self, NM(641), SITE(66906)), SITE(66907)); less(t101762, Value(G.MOST_201), 1); })) {
(void)({ const Value t101763 = get(self, NM(641), SITE(66908)); ({ const Value t101764[] = {Value(0.0), Value(({ Value t101765 = lengthOf(get(self, NM(641), SITE(66909)), SITE(66910)); (num(t101765) - G.MOST_201); }))}; invoke(t101763, NM(333), SITE(66911), t101764, uint32_t(2)); }); });
}
return undefined;
}
// function 8345
Value w7249(const Call& c) { (void)c;   const Value v_50091 = c.fn->held_()[0];  const Value t102055 = listOf(c[0]); Value w_50092 = element(t102055, 0.0); Value g_50093 = element(t102055, 1.0); Value i_50094 = c[1]; 
return listed({(equal(i_50094, Value(1.0)) ? TX(6497) : (equal(i_50094, Value(2.0)) ? TX(6498) : w_50092)), element(v_50091, i_50094), g_50093});
}
// level 11446
Value w7463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51069 = c[0]; Value low9_51070 = c[1]; 
double lo_51071 = 1000000000.0; double hi_51072 = (-1000000000.0);
{ double q2_51077 = (-6.0);
for (; (q2_51077 <= 6.0); (q2_51077 = (q2_51077 + 1.0))) {
{
Value h4_51078 = ({ const Value t103696 = get(self, NM(4), SITE(68436)); ({ const Value t103697[] = {({ Value t103699 = get(b_51069, NM(77), SITE(68437)); add(t103699, Value(({ double t103698 = (q2_51077 / 6.0); (t103698 * num(get(b_51069, NM(360), SITE(68438)))); }))); })}; invoke(t103696, NM(40), SITE(68439), t103697, uint32_t(1)); }); });
(void)(lo_51071 = Jmin(lo_51071, num(h4_51078)));
(void)(hi_51072 = Jmax(hi_51072, num(h4_51078)));
}
} }
Value X3_51073 = ({ const Value t103700 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t103701[] = {Value(function(w7464, "", 1, {b_51069}, 2))}; invoke(t103700, NM(16), SITE(68440), t103701, uint32_t(1)); }); }); double edge5_51074 = num(({ const Value t103702 = global(NM(14), SITE(68441)); ({ Arr* t103703 = array(1); spread(t103703, ({ const Value t103704 = X3_51073; ({ const Value t103705[] = {Value(function(w7465, "", 1, {self}, 2))}; invoke(t103704, NM(16), SITE(68442), t103705, uint32_t(1)); }); })); const Value t103703r = invoke(t103702, NM(303), SITE(68443), t103703->a, uint32_t(t103703->n)); keep(t103703); t103703r; }); })); Value most_51075 = ({ const Value t103706[] = {get(b_51069, NM(212), SITE(68444)), Value(edge5_51074)}; call(G.sill_473, undefined, t103706, uint32_t(2)); }); Value here3_51076 = ({ const Value t103707 = get(self, NM(4), SITE(68445)); ({ const Value t103708[] = {get(b_51069, NM(77), SITE(68446))}; invoke(t103707, NM(40), SITE(68447), t103708, uint32_t(1)); }); });
if (equal(get(b_51069, NM(56), SITE(68448)), TX(2127))) {
{
if (((lo_51071 < 24.0) || (hi_51072 > 420.0))) {
return null;
}
(void)({ const double t103709 = 0.0; set(b_51069, NM(186), Value(t103709), SITE(68449)); t103709; });
}
} else {
{
(void)({ const double t103711 = ({ double t103710 = (num(here3_51076) - (num(low9_51070) * num(most_51075))); Jmin(t103710, (lo_51071 - 1.6)); }); set(b_51069, NM(186), Value(t103711), SITE(68450)); t103711; });
if (((({ double t103712 = (num(here3_51076) - num(get(b_51069, NM(186), SITE(68451)))); (t103712 > (num(most_51075) * 1.05)); }) || ({ double t103714 = ({ double t103713 = hi_51072; (t103713 - num(get(b_51069, NM(186), SITE(68452)))); }); (t103714 > (num(most_51075) * 1.5)); })) || less(get(b_51069, NM(186), SITE(68453)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t103716 = std::sqrt(({ Value t103715 = get(b_51069, NM(212), SITE(68454)); (num(t103715) * num(get(b_51069, NM(352), SITE(68455)))); })); set(b_51069, NM(580), Value(t103716), SITE(68456)); t103716; });
(void)({ const double t103718 = (std::log(({ Value t103717 = get(b_51069, NM(352), SITE(68457)); (num(t103717) / num(get(b_51069, NM(212), SITE(68458)))); })) / 2.0); set(b_51069, NM(115), Value(t103718), SITE(68459)); t103718; });
return b_51069;
}
// warm2 13330
Value w7620(const Call& c) { (void)c;     Value e_52047 = c[0]; 
return Value(less(get(e_52047, NM(1383), SITE(70062)), Value(0.4), 1));
}
// lignite 17300
Value w7951(const Call& c) { Globals& G = *now_; (void)c;     Value X_54067 = c[0]; Value z_54068 = c[1]; Value base10_54069 = c[2]; Value k_54070 = c[3]; Value sd_54071 = c[4]; 
Value P15_54072 = ({ const Value t112203[] = {sd_54071, X_54067}; call(G.pit_686, undefined, t112203, uint32_t(2)); }); Value R4_54073 = ({ const Value t112204[] = {sd_54071, add(Value(1430.0), k_54070), Value((num(X_54067) / ((num(z_54068) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t112204, uint32_t(3)); }); Value q2_54074 = ({ const Value t112205[] = {sd_54071, add(Value(1440.0), k_54070), Value((num(X_54067) / ((num(z_54068) * 0.2) + 60.0)))}; call(G.noise_229, undefined, t112205, uint32_t(3)); }); Value flat11_54075 = ({ Value t112207 = ({ Value t112206 = add(base10_54069, Value((5.0 * num(R4_54073)))); add(t112206, Value((1.6 * num(q2_54074)))); }); add(t112207, Value((less(z_54068, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_54068, Value(62.0), 0)) {
return Value(({ double t112208 = (num(base10_54069) - (2.0 * num(P15_54072))); (t112208 + (0.5 * num(q2_54074))); }));
}
if (less(z_54068, Value(80.0), 0)) {
return Value(({ double t112209 = (num(base10_54069) - (6.0 * num(P15_54072))); (t112209 + (0.5 * num(q2_54074))); }));
}
double d_54076 = (less(z_54068, Value(100.0), 0) ? (-9.0) : (less(z_54068, Value(160.0), 0) ? (-14.0) : (less(z_54068, Value(300.0), 0) ? (-26.0) : (less(z_54068, Value(500.0), 0) ? (-50.0) : (less(z_54068, Value(1000.0), 0) ? (-98.0) : (less(z_54068, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R4_54073))) : (14.0 + (20.0 * num(R4_54073)))))))));
return ({ const Value t112210[] = {flat11_54075, ({ Value t112211 = add(base10_54069, Value(d_54076)); add(t112211, Value((1.4 * num(q2_54074)))); }), P15_54072}; call(G.mix3_225, undefined, t112210, uint32_t(3)); });
}
// one2 18606
Value w8050(const Call& c) { (void)c;     Value K_54503 = c[0]; Value q2_54504 = c[1]; Value d_54505 = c[2]; Value o_54506 = c[3]; Value t113067 = c[4]; if (t113067.undef()) t113067 = Value(0.0); Value i_54507 = t113067; 
return ({ const Value t113068 = K_54503; ({ const Value t113069[] = {add(get(q2_54504, NM(77), SITE(74616)), d_54505), get(q2_54504, NM(133), SITE(74617)), ({ Obj* t113070 = object(2); copyInto(t113070, ({ const Value t113071 = K_54503; ({ const Value t113072[] = {add(Value((num(get(q2_54504, NM(135), SITE(74618))) * 3.0)), i_54507)}; invoke(t113071, NM(368), SITE(74619), t113072, uint32_t(1)); }); })); copyInto(t113070, o_54506); Value{t113070}; })}; invoke(t113068, NM(151), SITE(74620), t113069, uint32_t(3)); }); });
}
// bonfire 19255
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value K_54907 = c[0]; Value q2_54908 = c[1]; Value T5_54909 = c[2]; 
Value P15_54910 = f128(K_54907, T5_54909, undefined);
(void)({ const Value t114148 = T5_54909; ({ const Value t114149[] = {get(T5_54909, NM(7), SITE(75298)), get(T5_54909, NM(8), SITE(75299)), Value(4.0)}; invoke(t114148, NM(330), SITE(75300), t114149, uint32_t(3)); }); });
{ double e_54913 = 0.0;
for (; (e_54913 < 26.0); (e_54913 = (e_54913 + 1.0))) {
{
double u_54914 = Jmod((e_54913 * 0.618), 1.0); double a2_54915 = ((-3.7) + (7.4 * u_54914)); double h4_54916 = (1.0 + ({ double t114154 = (2.7 * std::sin((M_PI * num(({ const Value t114151[] = {Value((0.06 + (0.88 * u_54914)))}; call(G.clamp4_224, undefined, t114151, uint32_t(1)); }))))); (t114154 * (0.75 + (0.35 * num(({ const Value t114152 = T5_54909; ({ const Value t114153[] = {Value(e_54913)}; invoke(t114152, NM(152), SITE(75301), t114153, uint32_t(1)); }); }))))); })); double lean5_54917 = ({ double t114159 = ((0.5 - u_54914) * num(add(Value(1.6), ({ const Value t114155 = T5_54909; ({ const Value t114156[] = {Value((e_54913 + 30.0))}; invoke(t114155, NM(152), SITE(75302), t114156, uint32_t(1)); }); })))); (t114159 + ((num(({ const Value t114157 = T5_54909; ({ const Value t114158[] = {Value((e_54913 + 60.0))}; invoke(t114157, NM(152), SITE(75303), t114158, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t114160 = P15_54910; ({ const Value t114161[] = {listed({listed({listed({Value(a2_54915), Value(0.0)}), listed({Value((a2_54915 + lean5_54917)), Value(h4_54916)})})}), ({ Value t114162 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t114162, double(i32(e_54913) & i32(3.0))); }), Value(Jmax(1.2, ({ double t114165 = (0.12 + (0.14 * num(({ const Value t114163 = T5_54909; ({ const Value t114164[] = {Value((e_54913 + 90.0))}; invoke(t114163, NM(152), SITE(75304), t114164, uint32_t(1)); }); })))); (t114165 * num(get(T5_54909, NM(250), SITE(75305)))); })))}; invoke(t114160, NM(261), SITE(75306), t114161, uint32_t(3)); }); });
}
} }
(void)({ const Value t114166 = P15_54910; ({ const Value t114167[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t114166, NM(260), SITE(75307), t114167, uint32_t(3)); }); });
{ double e_54918 = 0.0;
for (; (e_54918 < 14.0); (e_54918 = (e_54918 + 1.0))) {
{
Value u_54919 = ({ const Value t114169 = T5_54909; ({ const Value t114170[] = {Value((e_54918 + 120.0))}; invoke(t114169, NM(152), SITE(75308), t114170, uint32_t(1)); }); }); double a2_54920 = ((-3.0) + (5.2 * num(u_54919)));
(void)({ const Value t114171 = P15_54910; ({ const Value t114172[] = {listed({listed({listed({Value(a2_54920), Value((0.15 + ({ double t114175 = (1.5 * std::sin((M_PI * num(u_54919)))); (t114175 * num(({ const Value t114173 = T5_54909; ({ const Value t114174[] = {Value((e_54918 + 140.0))}; invoke(t114173, NM(152), SITE(75309), t114174, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_54920 + 0.9)), ({ const Value t114176 = T5_54909; ({ const Value t114177[] = {Value(e_54918)}; invoke(t114176, NM(152), SITE(75310), t114177, uint32_t(1)); }); })), Value((0.3 + ({ double t114180 = (1.7 * std::sin((M_PI * num(u_54919)))); (t114180 * num(({ const Value t114178 = T5_54909; ({ const Value t114179[] = {Value((e_54918 + 160.0))}; invoke(t114178, NM(152), SITE(75311), t114179, uint32_t(1)); }); }))); })))})})}), ({ Value t114181 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t114181, Jmod(e_54918, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T5_54909, NM(250), SITE(75312))))))}; invoke(t114171, NM(261), SITE(75313), t114172, uint32_t(3)); }); });
}
} }
double on13_54911 = ({ double t114188 = ({ double t114186 = ({ Value t114185 = ({ const Value t114182 = get(K_54907, NM(186), SITE(75314)); ({ const Value t114183[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t114182, NM(126), SITE(75315), t114183, uint32_t(4)); }); }); (num(t114185) * (1.0 - num(({ const Value t114184[] = {get(K_54907, NM(127), SITE(75316)), Value(23.0), Value(23.9)}; call(G.ease_227, undefined, t114184, uint32_t(3)); })))); }); (t114186 * (less(get(K_54907, NM(127), SITE(75317)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t114188 * (1.0 - num(({ const Value t114187[] = {get(get(K_54907, NM(145), SITE(75318)), NM(128), SITE(75319)), Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t114187, uint32_t(3)); })))); });
if ((on13_54911 < 0.02)) {
return undefined;
}
(void)({ const Value t114189 = P15_54910; ({ const Value t114190[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_54911)), Value(0.1)}; invoke(t114189, NM(274), SITE(75320), t114190, uint32_t(6)); }); });
const Value t114191 = K_54907; needObject(t114191); Value c2_54912 = get(t114191, NM(154), SITE(75321));
for (Walk t114192(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t114192.next();) { const Value t114193 = listOf(t114192.now()); Value w_54921 = element(t114193, 0.0); Value h4_54922 = element(t114193, 1.0); Value q1_54923 = element(t114193, 2.0);
{
(void)({ const Value t114194 = c2_54912; invoke(t114194, NM(174), SITE(75322), nullptr, uint32_t(0)); });
(void)({ const Value t114195 = c2_54912; ({ const Value t114196[] = {({ const Value t114197 = P15_54910; ({ const Value t114198[] = {Value((-num(w_54921)))}; invoke(t114197, NM(108), SITE(75323), t114198, uint32_t(1)); }); }), ({ const Value t114199 = P15_54910; ({ const Value t114200[] = {Value(0.4)}; invoke(t114199, NM(256), SITE(75324), t114200, uint32_t(1)); }); })}; invoke(t114195, NM(181), SITE(75325), t114196, uint32_t(2)); }); });
{ double e_54924 = 0.0;
for (; (e_54924 <= 8.0); (e_54924 = (e_54924 + 1.0))) {
{
double u_54925 = (e_54924 / 8.0);
(void)({ const Value t114202 = c2_54912; ({ const Value t114203[] = {({ const Value t114204 = P15_54910; ({ const Value t114205[] = {({ Value t114208 = ({ const Value t114206[] = {Value((-num(w_54921))), w_54921, Value(u_54925)}; call(G.mix3_225, undefined, t114206, uint32_t(3)); }); add(t114208, Value((0.14 * std::sin(({ double t114207 = (num(get(K_54907, NM(148), SITE(75326))) * 9.0); (t114207 + e_54924); }))))); })}; invoke(t114204, NM(108), SITE(75327), t114205, uint32_t(1)); }); }), ({ const Value t114209 = P15_54910; ({ const Value t114210[] = {Value((0.4 + ({ double t114212 = (num(h4_54922) * Jpow(std::sin((M_PI * u_54925)), 0.7)); (t114212 * (truthy(double(i32(e_54924) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t114211 = (num(get(K_54907, NM(148), SITE(75328))) * 11.0); (t114211 + (e_54924 * 2.0)); })))))); })))}; invoke(t114209, NM(256), SITE(75329), t114210, uint32_t(1)); }); })}; invoke(t114202, NM(180), SITE(75330), t114203, uint32_t(2)); }); });
}
} }
(void)({ const Value t114213 = c2_54912; ({ const Value t114214[] = {({ const Value t114215 = P15_54910; ({ const Value t114216[] = {w_54921}; invoke(t114215, NM(108), SITE(75331), t114216, uint32_t(1)); }); }), ({ const Value t114217 = P15_54910; ({ const Value t114218[] = {Value(0.4)}; invoke(t114217, NM(256), SITE(75332), t114218, uint32_t(1)); }); })}; invoke(t114213, NM(180), SITE(75333), t114214, uint32_t(2)); }); });
(void)({ const Value t114219 = c2_54912; invoke(t114219, NM(179), SITE(75334), nullptr, uint32_t(0)); });
(void)({ const Value t114222 = ({ const Value t114220 = K_54907; ({ const Value t114221[] = {q1_54923, Value((0.82 * on13_54911))}; invoke(t114220, NM(248), SITE(75335), t114221, uint32_t(2)); }); }); set(c2_54912, NM(25), t114222, SITE(75336)); t114222; });
(void)({ const Value t114223 = c2_54912; invoke(t114223, NM(176), SITE(75337), nullptr, uint32_t(0)); });
}
}
{ double e_54926 = 0.0;
for (; (e_54926 < 8.0); (e_54926 = (e_54926 + 1.0))) {
(void)({ const Value t114225[] = {K_54907, q2_54908, Value(({ double t114226 = ((e_54926 < 4.0) ? (-9.0) : 4.4); (t114226 + (Jmod(e_54926, 4.0) * 1.2)); })), made(SHAPE(1351), {Value(((e_54926 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_54926, 3.0) == 1.0) ? TX(664) : ({ 0.0; undefined; })), Value(3.0), ({ Value t114227 = listed({TX(6607), TX(6664), TX(6693)}); element(t114227, Jmod(e_54926, 3.0)); })}), Value(e_54926)}; call(G.one2_744, undefined, t114225, uint32_t(5)); });
} }
return undefined;
}
// side 21889
Value w8217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55270 = c[0]; 
Value T5_55271 = get(self, NM(550), SITE(75640));
if (({ Value t114851 = get(o_55270, NM(133), SITE(75641)); !equal(t114851, ({ 0.0; undefined; })); })) {
return ({ double t114852 = (num(get(o_55270, NM(133), SITE(75642))) - 30.0); add(Value(t114852), get(T5_55271, NM(257), SITE(75643))); });
}
return Value(({ Value t114858 = ({ double t114855 = (num(({ const Value t114853 = get(T5_55271, NM(4), SITE(75644)); ({ const Value t114854[] = {get(o_55270, NM(77), SITE(75645)), get(o_55270, NM(53), SITE(75646)), get(o_55270, NM(139), SITE(75647))}; invoke(t114853, NM(133), SITE(75648), t114854, uint32_t(3)); }); })) - 30.0); add(Value(t114855), get(T5_55271, NM(257), SITE(75649))); }); (num(t114858) - (less(get(T5_55271, NM(951), SITE(75653)), Value(0.0), 1) ? (3.7 * num(({ const Value t114856 = T5_55271; ({ const Value t114857[] = {get(T5_55271, NM(951), SITE(75650))}; invoke(t114856, NM(499), SITE(75651), t114857, uint32_t(1)); }); }))) : (2.4 * num(get(T5_55271, NM(951), SITE(75652)))))); }));
}
// do 22039
Value w8230(const Call& c) { (void)c;     Value q2_55340 = c[0]; 
(void)({ const double t115104 = 0.7; set(q2_55340, NM(219), Value(t115104), SITE(75916)); t115104; });
return undefined;
}
// function 22049
Value w8233(const Call& c) { (void)c;   const Value s2_55344 = c.fn->held_()[0];  Value a2_55350 = c[0]; Value b_55351 = c[1]; 
return Value(({ double t115125 = std::fabs((num(get(a2_55350, NM(77), SITE(75942))) - num(s2_55344))); (t115125 - std::fabs((num(get(b_55351, NM(77), SITE(75943))) - num(s2_55344)))); }));
}
// wait 22449
Value w8254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55393 = c[0]; 
return Value((3600.0 * num(({ Value t115208 = get(q2_55393, NM(1574), SITE(76038)); add(t115208, Value(({ double t115207 = ({ Value t115205 = get(q2_55393, NM(319), SITE(76039)); (num(t115205) - num(get(q2_55393, NM(1574), SITE(76040)))); }); (t115207 * (-std::log((1.0 - (0.985 * num(({ const Value t115206 = self; invoke(t115206, NM(1295), SITE(76041), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// waits 24088
Value w8421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56287 = c[0]; Value t_56288 = c[1]; 
return ({ const bool t117428 = (less(t_56288, ({ const Value t117423 = self; ({ const Value t117424[] = {o_56287}; invoke(t117423, NM(1668), SITE(78300), t117424, uint32_t(1)); }); }), 1) && less(t_56288, Value(13.0), 0)); !t117428 ? Value(t117428) : ({ const Value t117426 = o_56287; Value t117425 = get(t117426, NM(2828), SITE(78301)); if (t117425.none()) { t117425 = Value(less(({ const Value t117427 = get(self, NM(550), SITE(78303)); invoke(t117427, NM(1295), SITE(78304), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t117426, NM(2828), t117425, SITE(78302)); } t117425; }); });
}
// step 24553
Value w8452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56517 = c[0]; Value dt_56518 = c[1]; Value lead_56519 = c[2]; Value who4_56520 = c[3]; Value want_56521 = c[4]; 
Value T5_56522 = get(self, NM(550), SITE(79115));
Value c2_56523 = get(o_56517, NM(15), SITE(79116));
if (truthy(c2_56523)) {
{
Value e_56524 = ({ const Value t118149 = self; ({ const Value t118150[] = {c2_56523, get(o_56517, NM(139), SITE(79117))}; invoke(t118149, NM(1297), SITE(79118), t118150, uint32_t(2)); }); });
if (truthy(({ const Value t118160 = ({ const Value t118158 = ({ const Value t118156 = ({ const bool t118155 = !truthy(({ const Value t118151 = get(T5_56522, NM(198), SITE(79119)); ({ const Value t118152[] = {c2_56523}; invoke(t118151, NM(292), SITE(79120), t118152, uint32_t(1)); }); })); t118155 ? Value(t118155) : ({ const Value t118153 = self; ({ const Value t118154[] = {o_56517, e_56524, Value((2.5 + (num(get(e_56524, NM(182), SITE(79121))) * 0.4)))}; invoke(t118153, NM(2815), SITE(79122), t118154, uint32_t(3)); }); }); }); truthy(t118156) ? t118156 : Value((less(get(get(o_56517, NM(581), SITE(79123)), NM(140), SITE(79124)), Value(1.5), 1) && less(get(o_56517, NM(139), SITE(79125)), Value(0.0), 1))); }); truthy(t118158) ? t118158 : Value(({ Value t118157 = get(o_56517, NM(2788), SITE(79126)); !equal(t118157, ({ 0.0; undefined; })); })); }); truthy(t118160) ? t118160 : Value(({ Value t118159 = get(T5_56522, NM(148), SITE(79127)); less(t118159, get(o_56517, NM(989), SITE(79128)), 1); })); }))) {
(void)(c2_56523 = null);
} else {
if (truthy(({ const Value t118161 = self; ({ const Value t118162[] = {o_56517, c2_56523}; invoke(t118161, NM(2034), SITE(79129), t118162, uint32_t(2)); }); }))) {
{
(void)(c2_56523 = null);
(void)({ const Value t118163 = add(get(T5_56522, NM(148), SITE(79130)), Value(1.0)); set(o_56517, NM(2847), t118163, SITE(79131)); t118163; });
({ const Value t118164 = get(self, NM(1875), SITE(79132)); const Value t118166 = get(t118164, NM(1994), SITE(79133)); const double t118167 = (num(t118166) + 1.0); set(t118164, NM(1994), Value(t118167), SITE(79134)); t118167; });
}
}
}
if (!truthy(c2_56523)) {
{
(void)({ const Value t118168 = ({ 0.0; undefined; }); set(o_56517, NM(15), t118168, SITE(79135)); t118168; });
return null;
}
}
return ({ const Value t118171 = ({ const Value t118169 = self; ({ const Value t118170[] = {o_56517, c2_56523}; invoke(t118169, NM(109), SITE(79136), t118170, uint32_t(2)); }); }); set(o_56517, NM(2372), t118171, SITE(79137)); t118171; });
}
}
if (truthy(({ const Value t118186 = ({ const Value t118184 = ({ const Value t118183 = ({ const Value t118181 = ({ const Value t118180 = ({ const Value t118178 = ({ const Value t118176 = ({ const bool t118175 = ((((!truthy(who4_56520) || equal(who4_56520, T5_56522)) || !truthy(({ const Value t118172[] = {who4_56520}; call(G.slow_976, undefined, t118172, uint32_t(1)); }))) || ({ Value t118173 = get(who4_56520, NM(139), SITE(79138)); !equal(t118173, get(o_56517, NM(139), SITE(79139))); })) || less(lead_56519, Value((9.0 + (num(get(o_56517, NM(182), SITE(79140))) * 2.0))), 1)); t118175 ? Value(t118175) : ({ const Value t118174[] = {o_56517}; call(G.slow_976, undefined, t118174, uint32_t(1)); }); }); truthy(t118176) ? t118176 : get(o_56517, NM(537), SITE(79141)); }); truthy(t118178) ? t118178 : Value(({ Value t118177 = get(o_56517, NM(2057), SITE(79142)); !equal(t118177, ({ 0.0; undefined; })); })); }); truthy(t118180) ? t118180 : Value(({ Value t118179 = get(o_56517, NM(2788), SITE(79143)); !equal(t118179, ({ 0.0; undefined; })); })); }); truthy(t118181) ? t118181 : get(o_56517, NM(955), SITE(79144)); }); truthy(t118183) ? t118183 : Value(({ Value t118182 = get(o_56517, NM(2524), SITE(79145)); !equal(t118182, ({ 0.0; undefined; })); })); }); truthy(t118184) ? t118184 : Value(less(get(o_56517, NM(2293), SITE(79146)), Value(0.0), 1)); }); truthy(t118186) ? t118186 : Value(({ Value t118185 = get(o_56517, NM(2847), SITE(79147)); less(t118185, get(T5_56522, NM(148), SITE(79148)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t118187 = self; ({ const Value t118188[] = {o_56517, who4_56520, lead_56519, Value(({ double t118195 = (truthy(get(o_56517, NM(620), SITE(79149))) ? 0.9 : 1.6); Jmin(t118195, (0.8 * ({ Value t118194 = ({ const Value t118189[] = {o_56517}; call(G.drive_899, undefined, t118189, uint32_t(1)); }); (num(t118194) - ({ double t118193 = ({ double t118192 = G.G4_975; (t118192 * num(get(({ const Value t118190 = get(T5_56522, NM(105), SITE(79150)); ({ const Value t118191[] = {get(o_56517, NM(77), SITE(79151))}; invoke(t118190, NM(53), SITE(79152), t118191, uint32_t(1)); }); }), NM(407), SITE(79153)))); }); (t118193 * num(get(o_56517, NM(139), SITE(79154)))); })); }))); })), want_56521}; invoke(t118187, NM(1622), SITE(79155), t118188, uint32_t(5)); }); }))) {
{
(void)({ const Value t118196 = add(get(T5_56522, NM(148), SITE(79156)), Value(0.3)); set(o_56517, NM(2847), t118196, SITE(79157)); t118196; });
return null;
}
}
(void)({ const Value t118197 = who4_56520; set(o_56517, NM(15), t118197, SITE(79158)); t118197; });
(void)({ const Value t118198 = add(get(T5_56522, NM(148), SITE(79159)), Value(25.0)); set(o_56517, NM(989), t118198, SITE(79160)); t118198; });
({ const Value t118199 = get(self, NM(1875), SITE(79161)); const Value t118201 = get(t118199, NM(2845), SITE(79162)); const double t118202 = (num(t118201) + 1.0); set(t118199, NM(2845), Value(t118202), SITE(79163)); t118202; });
return ({ const Value t118205 = ({ const Value t118203 = self; ({ const Value t118204[] = {o_56517, who4_56520}; invoke(t118203, NM(109), SITE(79164), t118204, uint32_t(2)); }); }); set(o_56517, NM(2372), t118205, SITE(79165)); t118205; });
}
// back_ 24879
Value w8487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56667 = c[0]; 
return ({ Value t118670 = ({ Value t118668 = ({ Value t118667 = get(self, NM(77), SITE(79607)); add(t118667, Value((num(({ Value t118666 = get(self, NM(58), SITE(79608)); add(t118666, get(o_56667, NM(58), SITE(79609))); })) / 2.0))); }); add(t118668, Value(G.CLEAR2_983)); }); add(t118670, Value((truthy(({ const Value t118669[] = {o_56667}; call(G.two2_806, undefined, t118669, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// toss 26284
Value w8623(const Call& c) { Globals& G = *now_; (void)c;     Value t_57181 = c[0]; 
Value u_57182 = ({ const Value t120370[] = {t_57181, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1017, undefined, t120370, uint32_t(4)); });
return made(SHAPE(644), {({ const Value t120371[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_57182}; call(G.mid2_1018, undefined, t120371, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_57182))))});
}
// swat 26312
Value w8636(const Call& c) { Globals& G = *now_; (void)c;     Value t_57200 = c[0]; 
return made(SHAPE(1417), {listed({Value((0.3 + (0.16 * num(({ const Value t120400[] = {Value((num(t_57200) * 11.0))}; call(G.sin2_1006, undefined, t120400, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t120401[] = {Value((num(t_57200) * 9.0))}; call(G.cos2_1007, undefined, t120401, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t120402[] = {Value((num(t_57200) * 8.0))}; call(G.sin2_1006, undefined, t120402, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t120403[] = {Value((num(t_57200) * 4.0))}; call(G.sin2_1006, undefined, t120403, uint32_t(1)); })))), Value((0.05 * num(({ const Value t120404[] = {Value((num(t_57200) * 6.0))}; call(G.sin2_1006, undefined, t120404, uint32_t(1)); }))))});
}
// function 30561
Value w8759(const Call& c) { (void)c;     Value q2_57688 = c[0]; 
return ({ Arr* t121282 = array(3); t121282->push(element(q2_57688, 0.0)); t121282->push(Value((num(element(q2_57688, 1.0)) * 0.06))); spread(t121282, ({ const Value t121283 = q2_57688; ({ const Value t121284[] = {Value(2.0)}; invoke(t121283, NM(226), SITE(82016), t121284, uint32_t(1)); }); })); Value{t121282}; });
}
// function 30561
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57690 = c[0]; Value q2_57691 = c[1]; 
return add(a2_57690, ({ const Value t121288[] = {q2_57691}; call(G.much_1151, undefined, t121288, uint32_t(1)); }));
}
// lat 30627
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value d_57729 = c[0]; Value u_57730 = c[1]; 
return Value(({ double t121362 = ({ Value t121358 = ({ const Value t121356[] = {d_57729}; call(G.slip_779, undefined, t121356, uint32_t(1)); }); (num(t121358) * num(({ const Value t121357[] = {u_57730, get(G.STOP_774, NM(879), SITE(82064))}; call(G.min5_1157, undefined, t121357, uint32_t(2)); }))); }); (t121362 + ({ Value t121361 = ({ const Value t121359[] = {Value(0.0), Value((num(u_57730) - num(get(G.STOP_774, NM(879), SITE(82065)))))}; call(G.max5_1158, undefined, t121359, uint32_t(2)); }); (num(t121361) * num(({ const Value t121360[] = {d_57729}; call(G.beside_1165, undefined, t121360, uint32_t(1)); }))); })); }));
}
// tight 30655
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value len2_57743 = c[0]; 
return ({ const Value t121384[] = {Value(1.9), Value((0.92 * num(len2_57743)))}; call(G.max5_1158, undefined, t121384, uint32_t(2)); });
}
// function 33074
Value w8960(const Call& c) { (void)c;   const Value s2_58528 = c.fn->held_()[0]; const Value a2_58529 = c.fn->held_()[1]; const double gap3_58533 = num(c.fn->held_()[2]); const Value b_58530 = c.fn->held_()[3];  Value c2_58537 = c[0]; Value i_58538 = c[1]; 
(void)({ const Value t124000 = (less(s2_58528, Value(0.0), 1) ? Value(({ double t123998 = (num(a2_58529) - 1.0); (t123998 - (num(i_58538) * gap3_58533)); })) : ({ Value t123999 = add(b_58530, Value(1.0)); add(t123999, Value((num(i_58538) * gap3_58533))); })); set(c2_58537, NM(7), t124000, SITE(84052)); t124000; });
return undefined;
}
// function 37670
static Sleeper g9053(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58795 = c[0]; 
Value a2_58796 = ({ const Value t125551 = S37_58795; ({ const Value t125552[] = {({ const Value t125553 = S37_58795; ({ const Value t125554[] = {TX(732), TX(722), TX(762)}; invoke(t125553, NM(946), SITE(85186), t125554, uint32_t(3)); }); }), ({ const Value t125555 = S37_58795; ({ const Value t125556[] = {TX(12), TX(9)}; invoke(t125555, NM(946), SITE(85187), t125556, uint32_t(2)); }); })}; invoke(t125551, NM(947), SITE(85188), t125552, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125557 = a2_58796; ({ const Value t125558[] = {get(S37_58795, NM(7), SITE(85189)), get(S37_58795, NM(133), SITE(85190))}; invoke(t125557, NM(945), SITE(85191), t125558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125559 = a2_58796; ({ const Value t125560[] = {TX(1271), Value(3.2)}; invoke(t125559, NM(949), SITE(85192), t125560, uint32_t(2)); }); })});
(void)({ const Value t125561 = a2_58796; ({ const Value t125562[] = {TX(1271), Value((-22.0))}; invoke(t125561, NM(994), SITE(85193), t125562, uint32_t(2)); }); });
(void)({ const Value t125563 = TX(1270); set(a2_58796, NM(476), t125563, SITE(85194)); t125563; });
(void)(co_await Each{({ const Value t125564 = a2_58796; ({ const Value t125565[] = {TX(670), Value(2.0)}; invoke(t125564, NM(949), SITE(85195), t125565, uint32_t(2)); }); })});
(void)({ const Value t125566 = a2_58796; ({ const Value t125567[] = {TX(1063), Value((-24.0))}; invoke(t125566, NM(994), SITE(85196), t125567, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125568 = a2_58796; ({ const Value t125569[] = {TX(1270), ({ const Value t125570 = S37_58795; ({ const Value t125571[] = {Value(20.0), Value(45.0)}; invoke(t125570, NM(140), SITE(85197), t125571, uint32_t(2)); }); })}; invoke(t125568, NM(949), SITE(85198), t125569, uint32_t(2)); }); })});
if (truthy(({ const Value t125572 = S37_58795; ({ const Value t125573[] = {Value(0.5)}; invoke(t125572, NM(236), SITE(85199), t125573, uint32_t(1)); }); }))) {
{
Value f3_58797 = ({ const Value t125574 = S37_58795; ({ const Value t125575[] = {TX(1000)}; invoke(t125574, NM(947), SITE(85200), t125575, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125576 = f3_58797; ({ const Value t125577[] = {add(get(S37_58795, NM(7), SITE(85201)), Value(0.8)), get(S37_58795, NM(133), SITE(85202))}; invoke(t125576, NM(945), SITE(85203), t125577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125578 = f3_58797; ({ const Value t125579[] = {TX(511), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t125578, NM(949), SITE(85204), t125579, uint32_t(3)); }); })});
(void)({ const Value t125580 = S37_58795; ({ const Value t125581[] = {TX(1014), Value((-20.0)), f3_58797}; invoke(t125580, NM(930), SITE(85205), t125581, uint32_t(3)); }); });
(void)({ const Value t125582 = S37_58795; ({ const Value t125583[] = {({ const Value t125584 = f3_58797; ({ const Value t125585[] = {Value(0.0), made(SHAPE(218), {Value(true)})}; invoke(t125584, NM(951), SITE(85206), t125585, uint32_t(2)); }); })}; invoke(t125582, NM(332), SITE(85207), t125583, uint32_t(1)); }); });
(void)({ const double t125586 = 0.0; set(a2_58796, NM(476), Value(t125586), SITE(85208)); t125586; });
(void)(co_await Each{({ const Value t125587 = a2_58796; ({ const Value t125588[] = {TX(670), Value(2.0)}; invoke(t125587, NM(949), SITE(85209), t125588, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125589 = a2_58796; ({ const Value t125590[] = {TX(1044), Value(2.0)}; invoke(t125589, NM(949), SITE(85210), t125590, uint32_t(2)); }); })});
}
}
(void)({ const double t125591 = 0.0; set(a2_58796, NM(476), Value(t125591), SITE(85211)); t125591; });
(void)({ const Value t125592 = TX(65); set(a2_58796, NM(138), t125592, SITE(85212)); t125592; });
(void)(co_await Each{({ const Value t125593 = a2_58796; ({ const Value t125594[] = {TX(775), Value(3.0)}; invoke(t125593, NM(949), SITE(85213), t125594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125595 = a2_58796; invoke(t125595, NM(951), SITE(85214), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9053(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9053(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37701
static Sleeper g9058(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58805 = c[0]; 
Value a2_58806 = ({ const Value t125626 = S37_58805; ({ const Value t125627[] = {TX(727), TX(730)}; invoke(t125626, NM(947), SITE(85231), t125627, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125628 = a2_58806; ({ const Value t125629[] = {get(S37_58805, NM(7), SITE(85232)), get(S37_58805, NM(133), SITE(85233))}; invoke(t125628, NM(945), SITE(85234), t125629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125630 = a2_58806; ({ const Value t125631[] = {TX(977), ({ const Value t125632 = S37_58805; ({ const Value t125633[] = {Value(4.0), Value(7.0)}; invoke(t125632, NM(140), SITE(85235), t125633, uint32_t(2)); }); }), made(SHAPE(118), {TX(1098)})}; invoke(t125630, NM(949), SITE(85236), t125631, uint32_t(3)); }); })});
if (truthy(({ const Value t125634 = S37_58805; ({ const Value t125635[] = {Value(0.12)}; invoke(t125634, NM(236), SITE(85237), t125635, uint32_t(1)); }); }))) {
{
(void)({ const Value t125636 = S37_58805; ({ const Value t125637[] = {TX(836), Value((-18.0)), a2_58806}; invoke(t125636, NM(930), SITE(85238), t125637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125638 = a2_58806; ({ const Value t125639[] = {TX(836), Value(4.0)}; invoke(t125638, NM(949), SITE(85239), t125639, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125640 = a2_58806; ({ const Value t125641[] = {TX(1029), Value(5.0)}; invoke(t125640, NM(949), SITE(85240), t125641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125642 = a2_58806; ({ const Value t125643[] = {TX(780), Value(5.0), made(SHAPE(118), {TX(63)})}; invoke(t125642, NM(949), SITE(85241), t125643, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t125644 = a2_58806; ({ const Value t125645[] = {TX(837), Value(2.6)}; invoke(t125644, NM(949), SITE(85242), t125645, uint32_t(2)); }); })});
(void)({ const Value t125646 = S37_58805; ({ const Value t125647[] = {TX(737), get(a2_58806, NM(7), SITE(85243)), get(a2_58806, NM(133), SITE(85244)), Value(1.0)}; invoke(t125646, NM(960), SITE(85245), t125647, uint32_t(4)); }); });
if (truthy(({ const Value t125648 = S37_58805; ({ const Value t125649[] = {Value(0.3)}; invoke(t125648, NM(236), SITE(85246), t125649, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125650 = a2_58806; ({ const Value t125651[] = {Value(9.0)}; invoke(t125650, NM(377), SITE(85247), t125651, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t125652 = a2_58806; ({ const Value t125653[] = {get(S37_58805, NM(7), SITE(85248)), get(S37_58805, NM(133), SITE(85249))}; invoke(t125652, NM(945), SITE(85250), t125653, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125654 = a2_58806; ({ const Value t125655[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(1098)})}; invoke(t125654, NM(949), SITE(85251), t125655, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125656 = a2_58806; ({ const Value t125657[] = {TX(983), Value(2.0)}; invoke(t125656, NM(949), SITE(85252), t125657, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t125658 = a2_58806; invoke(t125658, NM(951), SITE(85253), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37912
Value w9078(const Call& c) { (void)c;   const Value S37_58859 = c.fn->held_()[0]; const Value n3_58863 = c.fn->held_()[1]; const bool walks2_58862 = truthy(c.fn->held_()[2]);  Value b_58871 = c[0]; Value i_58872 = c[1]; 
return ({ const Value t126085 = Value(function(w9079, "", 0, {S37_58859, i_58872, n3_58863, Value(walks2_58862), b_58871}, 0)); call(t126085, undefined, nullptr, uint32_t(0)); });
}
// function 37991
static Sleeper g9091(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58894 = c[0]; 
Value a2_58895 = ({ const Value t126234 = S37_58894; ({ const Value t126235[] = {TX(727)}; invoke(t126234, NM(947), SITE(85650), t126235, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126236 = a2_58895; ({ const Value t126237[] = {get(S37_58894, NM(7), SITE(85651)), get(S37_58894, NM(133), SITE(85652))}; invoke(t126236, NM(945), SITE(85653), t126237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126238 = a2_58895; ({ const Value t126239[] = {TX(751), ({ const Value t126240 = S37_58894; ({ const Value t126241[] = {Value(5.0), Value(10.0)}; invoke(t126240, NM(140), SITE(85654), t126241, uint32_t(2)); }); })}; invoke(t126238, NM(949), SITE(85655), t126239, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126242 = a2_58895; ({ const Value t126243[] = {TX(717), Value(8.0), made(SHAPE(118), {TX(664)})}; invoke(t126242, NM(949), SITE(85656), t126243, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126244 = a2_58895; ({ const Value t126245[] = {TX(1006), Value(2.0)}; invoke(t126244, NM(949), SITE(85657), t126245, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126246 = a2_58895; invoke(t126246, NM(951), SITE(85658), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9091(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9091(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39412
Value w9188(const Call& c) { (void)c;     Value q2_59197 = c[0]; 
return Value(!truthy(get(q2_59197, NM(885), SITE(86632))));
}
// n3 39711
double f9224(double a2_59328, double b_59329, Value R4_59319) { 
return (a2_59328 + ((b_59329 - a2_59328) * num(call(R4_59319, undefined, nullptr, uint32_t(0)))));
}
// function 39802
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59392 = c.fn->held_()[0]; const Value h4_59396 = c.fn->held_()[1]; const Value z_59393 = c.fn->held_()[2];  Value s2_59397 = c[0]; 
return Value(((!equal(get(s2_59397, NM(64), SITE(87297)), TX(1386)) && ({ Value t128120 = ({ const Value t128119[] = {Value((num(get(s2_59397, NM(7), SITE(87298))) - num(x_59392)))}; call(G.abs7_1346, undefined, t128119, uint32_t(1)); }); less(t128120, add(get(s2_59397, NM(4), SITE(87299)), h4_59396), 0); })) && ({ Value t128122 = ({ const Value t128121[] = {Value((num(get(s2_59397, NM(133), SITE(87300))) - num(z_59393)))}; call(G.abs7_1346, undefined, t128121, uint32_t(1)); }); less(t128122, add(get(s2_59397, NM(232), SITE(87301)), Value(0.22)), 0); })));
}
// hat 40205
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value K_59803 = c[0]; Value a2_59804 = c[1]; Value x_59805 = c[2]; Value y_59806 = c[3]; Value m3_59807 = c[4]; Value t_59808 = c[5]; Value line8_59809 = c[6]; 
Value P15_59810 = ({ const Value t128763[] = {K_59803, a2_59804, x_59805, y_59806, m3_59807, line8_59809}; call(G.pen2_1368, undefined, t128763, uint32_t(6)); });
(void)({ const Value t128764 = P15_59810; ({ const Value t128765[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t128766[] = {({ const Value t128767 = get(a2_59804, NM(165), SITE(87719)); truthy(t128767) ? t128767 : TX(406); })}; call(t_59808, undefined, t128766, uint32_t(1)); })}; invoke(t128764, NM(293), SITE(87720), t128765, uint32_t(2)); }); });
return undefined;
}
// come 40528
Value w9366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_60110 = c[0]; Value seen2_60111 = c[1]; 
Value R4_60112 = ({ Value t129311 = get(get(get(self, NM(4), SITE(88052)), NM(78), SITE(88053)), NM(408), SITE(88054)); element(t129311, element(({ const Value t129309 = get(self, NM(4), SITE(88055)); ({ const Value t129310[] = {get(st4_60110, NM(77), SITE(88056))}; invoke(t129309, NM(416), SITE(88057), t129310, uint32_t(1)); }); }), 0.0)); }); Value list5_60113 = ({ const Value t129314 = ({ const Value t129313 = ({ const Value t129312 = get(R4_60112, NM(510), SITE(88058)); truthy(t129312) ? t129312 : get(get(get(self, NM(4), SITE(88059)), NM(78), SITE(88060)), NM(510), SITE(88061)); }); truthy(t129313) ? t129313 : listed({listed({TX(6551), Value(1.0)})}); }); ({ const Value t129315[] = {Value(function(w9367, "", 1, {st4_60110, self}, 2))}; invoke(t129314, NM(52), SITE(88062), t129315, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_60113, SITE(88063))) || less(lengthOf(get(self, NM(198), SITE(88064)), SITE(88065)), Value(3.0), 1))) {
return undefined;
}
double a2_60114 = ({ Value t129319 = ({ const Value t129316 = self; invoke(t129316, NM(1295), SITE(88066), nullptr, uint32_t(0)); }); (num(t129319) * num(({ const Value t129317 = list5_60113; ({ const Value t129318[] = {Value(function(w9368, "", 2, {}, 2)), Value(0.0)}; invoke(t129317, NM(459), SITE(88067), t129318, uint32_t(2)); }); }))); }); Value k_60115 = element(element(list5_60113, 0.0), 0.0);
for (Walk t129320(list5_60113); t129320.next();) { Value r_60130 = t129320.now();
if (((a2_60114 = ({ double t129321 = a2_60114; (t129321 - num(element(r_60130, 1.0))); })) <= 0.0)) {
{
(void)(k_60115 = element(r_60130, 0.0));
break;
}
}
}
(void)({ const Value t129322 = get(self, NM(1297), SITE(88068)); ({ const Value t129323[] = {k_60115}; invoke(t129322, NM(2), SITE(88069), t129323, uint32_t(1)); }); });
if (({ Value t129326 = lengthOf(get(self, NM(1297), SITE(88070)), SITE(88071)); less(t129326, Value(Jmin(3.0, (num(lengthOf(({ const Value t129325 = ({ const Value t129324 = get(R4_60112, NM(510), SITE(88072)); truthy(t129324) ? t129324 : get(get(get(self, NM(4), SITE(88073)), NM(78), SITE(88074)), NM(510), SITE(88075)); }); truthy(t129325) ? t129325 : Value(array()); }), SITE(88076))) - 1.0))), 1); })) {
(void)({ const Value t129327 = get(self, NM(1297), SITE(88077)); invoke(t129327, NM(257), SITE(88078), nullptr, uint32_t(0)); });
}
Value K_60116 = ({ Value t129328 = G.KIND7_1372; element(t129328, k_60115); }); Value z_60117 = ({ Arr* t129329 = array(2); spread(t129329, get(K_60116, NM(133), SITE(88079))); t129329->push(({ const Value t129330 = self; invoke(t129330, NM(1295), SITE(88080), nullptr, uint32_t(0)); })); const Value t129329r = call(G.mix3_225, undefined, t129329->a, uint32_t(t129329->n)); keep(t129329); t129329r; }); Value v_60118 = ({ Arr* t129331 = array(2); spread(t129331, get(K_60116, NM(182), SITE(88081))); t129331->push(({ const Value t129332 = self; invoke(t129332, NM(1295), SITE(88082), nullptr, uint32_t(0)); })); const Value t129331r = call(G.mix3_225, undefined, t129331->a, uint32_t(t129331->n)); keep(t129331); t129331r; }); double n3_60119 = Jround(num(({ Arr* t129333 = array(2); spread(t129333, get(K_60116, NM(140), SITE(88083))); t129333->push(Value(Jpow(num(({ const Value t129334 = self; invoke(t129334, NM(1295), SITE(88084), nullptr, uint32_t(0)); })), 1.5))); const Value t129333r = call(G.mix3_225, undefined, t129333->a, uint32_t(t129333->n)); keep(t129333); t129333r; }))); Value pad3_60120 = add(({ Value t129337 = ({ const Value t129335 = get(K_60116, NM(474), SITE(88085)); truthy(t129335) ? t129335 : Value(6.0); }); add(t129337, Value((truthy(({ const Value t129336 = get(K_60116, NM(848), SITE(88086)); truthy(t129336) ? t129336 : get(K_60116, NM(48), SITE(88087)); })) ? (n3_60119 * 2.4) : 0.0))); }), Value(8.0)); double dir_60121 = (less(({ const Value t129338 = self; invoke(t129338, NM(1295), SITE(88088), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_60122 = ({ double t129341 = ({ double t129340 = (num(v_60118) * dir_60121); (t129340 - (num(({ const Value t129339 = get(st4_60110, NM(288), SITE(88089)); truthy(t129339) ? t129339 : Value(0.0); })) / 0.72)); }); (t129341 - num(get(st4_60110, NM(182), SITE(88090)))); }); double side7_60123 = ((std::fabs(rel_60122) < 2.0) ? (less(get(st4_60110, NM(182), SITE(88091)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_60122 < 0.0) ? 1.0 : (-1.0)));
Value g_60124 = made(SHAPE(1527), {k_60115, K_60116, z_60117, v_60118, Value(n3_60119), pad3_60120, Value(dir_60121), (truthy(seen2_60111) ? ({ Value t129344 = get(st4_60110, NM(77), SITE(88092)); add(t129344, Value((num(({ const Value t129342[] = {Value((-num(get(st4_60110, NM(12), SITE(88093))))), get(st4_60110, NM(315), SITE(88094)), Value((0.15 + (0.75 * num(({ const Value t129343 = self; invoke(t129343, NM(1295), SITE(88095), nullptr, uint32_t(0)); })))))}; call(G.mix3_225, undefined, t129342, uint32_t(3)); })) * num(z_60117)))); }) : ({ Value t129345 = get(st4_60110, NM(77), SITE(88096)); add(t129345, ((side7_60123 > 0.0) ? add(Value((num(get(st4_60110, NM(315), SITE(88097))) * num(z_60117))), pad3_60120) : Value((((-num(get(st4_60110, NM(12), SITE(88098)))) * num(z_60117)) - num(pad3_60120))))); })), ({ Value t129348 = get(st4_60110, NM(643), SITE(88099)); add(t129348, Value((num(z_60117) * num(({ Arr* t129346 = array(2); spread(t129346, get(K_60116, NM(665), SITE(88100))); t129346->push(({ const Value t129347 = self; invoke(t129347, NM(1295), SITE(88101), nullptr, uint32_t(0)); })); const Value t129346r = call(G.mix3_225, undefined, t129346->a, uint32_t(t129346->n)); keep(t129346); t129346r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t129349 = self; invoke(t129349, NM(1295), SITE(88102), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t129353 = (16.0 * num(({ const Value t129350 = get(K_60116, NM(1019), SITE(88103)); truthy(t129350) ? t129350 : Value(1.0); }))); (t129353 * num(({ const Value t129351[] = {Value(0.8), Value(1.3), ({ const Value t129352 = self; invoke(t129352, NM(1295), SITE(88104), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t129351, uint32_t(3)); }))); })), Value((less(({ const Value t129354 = self; invoke(t129354, NM(1295), SITE(88105), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t129355 = self; invoke(t129355, NM(1295), SITE(88106), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(140), SITE(88107)), Value(((num(({ const Value t129356 = self; invoke(t129356, NM(1295), SITE(88108), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach7_60125 = ((num(({ Value t129357 = get(st4_60110, NM(12), SITE(88109)); add(t129357, get(st4_60110, NM(315), SITE(88110))); })) * num(z_60117)) / Jmax(4.0, std::fabs(rel_60122)));
(void)({ const double t129360 = (reach7_60125 * num(({ const Value t129358[] = {Value(0.12), Value(0.4), ({ const Value t129359 = self; invoke(t129359, NM(1295), SITE(88111), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t129358, uint32_t(3)); }))); set(g_60124, NM(447), Value(t129360), SITE(88112)); t129360; });
(void)({ const Value t129364 = ({ Value t129363 = get(g_60124, NM(447), SITE(88113)); add(t129363, ({ const Value t129361[] = {Value(14.0), Value(55.0), ({ const Value t129362 = self; invoke(t129362, NM(1295), SITE(88114), nullptr, uint32_t(0)); })}; call(G.mix3_225, undefined, t129361, uint32_t(3)); })); }); set(g_60124, NM(951), t129364, SITE(88115)); t129364; });
(void)({ const Value t129365 = get(self, NM(198), SITE(88116)); ({ const Value t129366[] = {g_60124}; invoke(t129365, NM(2), SITE(88117), t129366, uint32_t(1)); }); });
if (truthy(get(K_60116, NM(2179), SITE(88118)))) {
(void)({ const Value t129367 = get(self, NM(1359), SITE(88119)); ({ const Value t129368[] = {made(SHAPE(372), {get(K_60116, NM(2179), SITE(88120)), z_60117, Value((side7_60123 * 0.8))})}; invoke(t129367, NM(2), SITE(88121), t129368, uint32_t(1)); }); });
}
return undefined;
}
// P9 40895
Value w9381(const Call& c) { Globals& G = *now_; (void)c;     Value t_60196 = c[0]; 
return (truthy(({ const Value t129801 = t_60196; !truthy(t129801) ? t129801 : Value(G.DOM6_1379); })) ? ({ const Value t129800[] = {t_60196}; construct(global(NM(386), SITE(88433)), t129800, uint32_t(1)); }) : t_60196);
}
// function 41826
Value w9416(const Call& c) { (void)c;   const Value K_60385 = c.fn->held_()[0]; const Value p_60392 = c.fn->held_()[1]; const Value q2_60391 = c.fn->held_()[2];   
return ({ const Value t130176 = K_60385; ({ const Value t130177[] = {get(p_60392, NM(158), SITE(88801)), get(q2_60391, NM(108), SITE(88802)), get(q2_60391, NM(133), SITE(88803)), get(p_60392, NM(137), SITE(88804))}; invoke(t130176, NM(973), SITE(88805), t130177, uint32_t(4)); }); });
}
// draw 43420
Value w9452(const Call& c) { (void)c;     Value x_60564 = c[0]; Value w_60565 = c[1]; Value h4_60566 = c[2]; Value r_60567 = c[3]; 
(void)({ const Value t130458 = TX(6962); set(x_60564, NM(25), t130458, SITE(88948)); t130458; });
(void)({ const Value t130459 = x_60564; ({ const Value t130460[] = {Value(0.0), Value(0.0), w_60565, h4_60566}; invoke(t130459, NM(44), SITE(88949), t130460, uint32_t(4)); }); });
for (Walk t130461(listed({TX(6963), TX(6964), TX(6965)})); t130461.next();) { Value c2_60568 = t130461.now();
{ double i_60569 = 0.0;
for (; (i_60569 < 13.0); (i_60569 = (i_60569 + 1.0))) {
{
double X_60570 = (num(call(r_60567, undefined, nullptr, uint32_t(0))) * num(w_60565)); double Y_60571 = (num(call(r_60567, undefined, nullptr, uint32_t(0))) * num(h4_60566));
(void)({ const Value t130463 = c2_60568; set(x_60564, NM(25), t130463, SITE(88950)); t130463; });
(void)({ const Value t130464 = x_60564; invoke(t130464, NM(174), SITE(88951), nullptr, uint32_t(0)); });
{ double k_60572 = 0.0;
for (; (k_60572 <= 9.0); (k_60572 = (k_60572 + 1.0))) {
{
double a2_60573 = (k_60572 * 0.698); double R4_60574 = (num(h4_60566) * (0.1 + (0.16 * num(call(r_60567, undefined, nullptr, uint32_t(0))))));
if (truthy(k_60572)) { (void)({ const Value t130466 = x_60564; ({ const Value t130467[] = {Value((X_60570 + ((std::cos((a2_60573 - 0.35)) * R4_60574) * 2.6))), Value((Y_60571 + ((std::sin((a2_60573 - 0.35)) * R4_60574) * 1.1))), Value((X_60570 + ((std::cos(a2_60573) * R4_60574) * 1.8))), Value((Y_60571 + ((std::sin(a2_60573) * R4_60574) * 0.8)))}; invoke(t130466, NM(227), SITE(88952), t130467, uint32_t(4)); }); });
 } else { (void)({ const Value t130468 = x_60564; ({ const Value t130469[] = {Value((X_60570 + (R4_60574 * 1.8))), Value(Y_60571)}; invoke(t130468, NM(181), SITE(88953), t130469, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t130470 = x_60564; invoke(t130470, NM(176), SITE(88954), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// worn 43523
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value i_60624 = c[0]; 
return ({ const Value t130585[] = {i_60624, ({ const Value t130587 = element(G.mine2_1450, i_60624); !t130587.none() ? t130587 : ({ const Value t130586[] = {i_60624}; call(G.first_1449, undefined, t130586, uint32_t(1)); }); })}; call(G.paintOf2_1447, undefined, t130585, uint32_t(2)); });
}
// ruby 43557
Value w9470(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60636 = c[0]; Value b_60637 = c[1]; Value lamp8_60638 = c[2]; 
Value r_60639 = element(q2_60636, 0.0);
if (((((less(r_60639, Value(40.0), 2) || (less(r_60639, Value(190.0), 3) && !truthy(lamp8_60638))) || less(r_60639, Value((num(element(q2_60636, 1.0)) * 2.4)), 0)) || less(r_60639, Value((num(element(q2_60636, 2.0)) * 2.0)), 0)) || (less(element(q2_60636, 1.0), Value(58.0), 1) && ({ Value t130603 = element(q2_60636, 1.0); less(t130603, Value((num(element(q2_60636, 2.0)) * 1.8)), 1); })))) {
return q2_60636;
}
bool red_60640 = (({ Value t130604 = element(b_60637, 0.0); less(t130604, Value((num(element(b_60637, 1.0)) * 1.8)), 1); }) && ({ Value t130605 = element(b_60637, 0.0); less(t130605, Value((num(element(b_60637, 2.0)) * 1.4)), 1); })); double low9_60641 = (red_60640 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_60637, 0.0))) / 34.0))) : 0.0); double to_60642 = (truthy(({ const Value t130606[] = {b_60637}; call(G.darkRed_1458, undefined, t130606, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_60639) * 0.92))) : Jmin(Jmin(num(r_60639), (97.0 - (low9_60641 * 14.0))), ((38.0 - (low9_60641 * 10.0)) + (num(r_60639) * (0.37 - (low9_60641 * 0.09)))))); double k_60643 = (to_60642 / num(r_60639));
return listed({Value(to_60642), Value((num(element(q2_60636, 1.0)) * k_60643)), Value((num(element(q2_60636, 2.0)) * k_60643))});
}
// function 43723
Value w9481(const Call& c) { (void)c;     Value q2_60675 = c[0]; 
return ({ const Value t130702 = ({ const Value t130700 = q2_60675; ({ const Value t130701[] = {TX(1)}; invoke(t130700, NM(20), SITE(89057), t130701, uint32_t(1)); }); }); ({ const Value t130703[] = {global(NM(1073), SITE(89058))}; invoke(t130702, NM(16), SITE(89059), t130703, uint32_t(1)); }); });
}
// VISOR 46622
Value w9499(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t130860 = G.visor_1489; if (t130860.none()) { t130860 = ({ const Value t130861[] = {TX(7004)}; call(G.make3_1482, undefined, t130861, uint32_t(1)); }); G.visor_1489 = t130860; } t130860; });
}
// function 46766
Value w9521(const Call& c) { (void)c;     Value h4_60809 = c[0]; 
return ({ const Value t130973 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t130974[] = {Value(function(w9522, "", 1, {h4_60809}, 2))}; invoke(t130973, NM(16), SITE(89227), t130974, uint32_t(1)); }); });
}
// fires 48187
Value w9598(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1703;
}
// torquecase 48214
Value w9625(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1739;
}
// lane 48355
Value w9658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60978 = c[0]; Value side7_60979 = c[1]; Value l_60980 = c[2]; 
Value q2_60981 = ({ const Value t131331 = get(self, NM(4), SITE(89428)); ({ const Value t131332[] = {s2_60978}; invoke(t131331, NM(141), SITE(89429), t131332, uint32_t(1)); }); });
return (less(l_60980, Value((num((less(side7_60979, Value(0.0), 1) ? get(q2_60981, NM(140), SITE(89430)) : get(q2_60981, NM(250), SITE(89431)))) - 0.98)), 1) ? null : Value((less(side7_60979, Value(0.0), 1) ? (G.LANE_232 * num(l_60980)) : ({ double t131335 = ({ Value t131334 = ({ const Value t131333[] = {q2_60981}; call(G.base_239, undefined, t131333, uint32_t(1)); }); (num(t131334) - G.OURS_233); }); (t131335 + (G.LANE_232 * num(l_60980))); }))));
}
// function 48539
Value w9699(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_61053 = c.fn->held_()[0];  Value v_61192 = c[0]; Value i_61193 = c[1]; 
return ({ const Value t131758[] = {Value((num(v_61192) / num(element(get(k0_61053, NM(306), SITE(89611)), i_61193)))), Value(0.5), Value(1.08)}; call(G.clamp4_224, undefined, t131758, uint32_t(3)); });
}
// function 48625
Value w9718(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_61288 = c.fn->held_()[0]; const Value dirt2_61295 = c.fn->held_()[1]; const Value j_61287 = c.fn->held_()[2]; const Value line8_61292 = c.fn->held_()[3];  Value h4_61301 = c[0]; 
Value X_61302 = add(S03_61288, Value(({ Value t131926 = ({ const Value t131925[] = {Value(0.0)}; call(h4_61301, undefined, t131925, uint32_t(1)); }); (num(t131926) * G.CELL7_1524); })));
double n3_61303 = double(i32((10.0 + (12.0 * num(({ const Value t131927[] = {Value(1.0)}; call(h4_61301, undefined, t131927, uint32_t(1)); }))))) | i32(0.0)); double c2_61304 = (less(({ const Value t131928[] = {Value(2.0)}; call(h4_61301, undefined, t131928, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_232); double u_61305 = (0.55 + (0.28 * num(({ const Value t131929[] = {Value(3.0)}; call(h4_61301, undefined, t131929, uint32_t(1)); }))));
if ((!truthy(({ const Value t131930[] = {X_61302}; call(dirt2_61295, undefined, t131930, uint32_t(1)); })) || !truthy(({ const Value t131931[] = {add(X_61302, Value((n3_61303 * u_61305)))}; call(dirt2_61295, undefined, t131931, uint32_t(1)); })))) {
return undefined;
}
{ double i_61306 = 0.0;
for (; (i_61306 < n3_61303); (i_61306 = (i_61306 + 1.0))) {
{
Value m3_61307 = ({ const Value t131933[] = {Value(((M_PI * (i_61306 + 0.5)) / n3_61303))}; call(G.sin8_1533, undefined, t131933, uint32_t(1)); }); double a2_61308 = ({ double t131936 = (1.5 * (0.5 + (0.5 * num(m3_61307)))); (t131936 * (0.8 + (0.3 * num(({ const Value t131934 = self; ({ const Value t131935[] = {Value(207.0), j_61287, Value(i_61306)}; invoke(t131934, NM(197), SITE(89653), t131935, uint32_t(3)); }); }))))); });
(void)({ const Value t131937[] = {listed({listed({X_61302, Value((c2_61304 - a2_61308))}), listed({({ Value t131940 = X_61302; add(t131940, Value(((num(({ const Value t131938 = self; ({ const Value t131939[] = {Value(208.0), j_61287, Value(i_61306)}; invoke(t131938, NM(197), SITE(89654), t131939, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_61304 + (a2_61308 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1560), {Value(1.0)})}; call(line8_61292, undefined, t131937, uint32_t(4)); });
(void)(X_61302 = ({ Value t131943 = X_61302; add(t131943, Value((u_61305 * (0.85 + (0.3 * num(({ const Value t131941 = self; ({ const Value t131942[] = {Value(209.0), j_61287, Value(i_61306)}; invoke(t131941, NM(197), SITE(89655), t131942, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// bumps 48684
Value w9729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61355 = c[0]; Value b_61356 = c[1]; 
Value out10_61357 = Value(array());
{ Box* j_61358 = box(({ const Value t132043[] = {Value((num(a2_61355) / G.CELL7_1524))}; call(G.floor4_1528, undefined, t132043, uint32_t(1)); }));
for (bool t132042 = false;; t132042 = true) { if (t132042) { j_61358 = box(j_61358->v); (j_61358->v = Value((num(j_61358->v) + 1.0)));
 } if (!less(Value(({ Value t132044 = j_61358->v; (num(t132044) * G.CELL7_1524); })), b_61356, 0)) break;
for (Walk t132045(({ const Value t132046 = self; ({ const Value t132047[] = {get(self, NM(826), SITE(89687)), j_61358->v, Value(function(w9730, "", 0, {Value(reinterpret_cast<uint64_t>(j_61358), 0), self}, 2)), Value(200.0)}; invoke(t132046, NM(668), SITE(89688), t132047, uint32_t(4)); }); })); t132045.next();) { Value s2_61366 = t132045.now();
if (((less(s2_61366, a2_61355, 3) && less(s2_61366, b_61356, 0)) && (!truthy(lengthOf(out10_61357, SITE(89689))) || ((num(s2_61366) - num(({ const Value t132048 = out10_61357; ({ const Value t132049[] = {Value((-1.0))}; invoke(t132048, NM(53), SITE(89690), t132049, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t132050 = out10_61357; ({ const Value t132051[] = {s2_61366}; invoke(t132050, NM(2), SITE(89691), t132051, uint32_t(1)); }); });
}
}
} }
return out10_61357;
}
// sc 49104
Value w9762(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61591 = c[0]; Value seed2_61592 = c[1]; Value ph_61593 = c[2]; 
Value r_61594 = ({ const Value t132388[] = {seed2_61592, Value(14.0)}; call(G.dice3_1568, undefined, t132388, uint32_t(2)); }); Value l_61595 = Value(array()); double n3_61596 = std::ceil((num(W9_61591) * 1.8)); Value slope2_61597 = ({ const Value t132389[] = {Value((-0.05)), Value(0.05)}; call(r_61594, undefined, t132389, uint32_t(2)); }); Value gap3_61598 = ({ const Value t132390[] = {Value(0.2), Value(0.9)}; call(r_61594, undefined, t132390, uint32_t(2)); });
{ double i_61599 = 0.0;
for (; (i_61599 < n3_61596); (i_61599 = (i_61599 + 1.0))) {
{
double u_61600 = (num(({ double t132393 = i_61599; add(Value(t132393), ({ const Value t132392[] = {Value(0.05), Value(0.95)}; call(r_61594, undefined, t132392, uint32_t(2)); })); })) / n3_61596); double e_61601 = Jpow(std::sin((M_PI * u_61600)), 0.7);
if (((std::fabs((u_61600 - num(gap3_61598))) < 0.05) && less(call(r_61594, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_61602 = ({ double t132395 = (0.3 + ((num(slope2_61597) * (u_61600 - 0.5)) * num(W9_61591))); add(Value(t132395), ({ const Value t132394[] = {Value((-0.07)), Value(0.1)}; call(r_61594, undefined, t132394, uint32_t(2)); })); });
(void)({ const Value t132396 = l_61595; ({ const Value t132397[] = {listed({Value((num(W9_61591) * (0.09 + (0.82 * u_61600)))), y_61602, Value((num(({ const Value t132398[] = {Value(0.3), Value(0.9)}; call(r_61594, undefined, t132398, uint32_t(2)); })) * (0.3 + (0.7 * e_61601)))), ({ const Value t132399[] = {Value(0.0), Value(0.1)}; call(r_61594, undefined, t132399, uint32_t(2)); })})}; invoke(t132396, NM(2), SITE(89722), t132397, uint32_t(1)); }); });
if (less(call(r_61594, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t132400 = l_61595; ({ const Value t132401[] = {listed({Value((num(W9_61591) * (0.12 + (0.76 * u_61600)))), add(y_61602, ({ const Value t132402[] = {Value(0.04), Value(0.2)}; call(r_61594, undefined, t132402, uint32_t(2)); })), Value((num(({ const Value t132403[] = {Value(0.2), Value(0.5)}; call(r_61594, undefined, t132403, uint32_t(2)); })) * e_61601)), ({ const Value t132404[] = {Value(0.02), Value(0.12)}; call(r_61594, undefined, t132404, uint32_t(2)); })})}; invoke(t132400, NM(2), SITE(89723), t132401, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132405[] = {W9_61591, l_61595, seed2_61592, ph_61593, made(SHAPE(1577), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6489, undefined, t132405, uint32_t(5)); });
}
// mmh 50561
Value w9832(const Call& c) { Globals& G = *now_; (void)c;     Value r_62149 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t133350[] = {r_62149}; call(G.clamp4_224, undefined, t133350, uint32_t(1)); })), 2.6)));
}
// constructor 50587
Value w9836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t133362 = c[0]; if (t133362.undef()) t133362 = Value(object()); const Value t133363 = t133362; needObject(t133363); Value world_62158 = get(t133363, NM(144), SITE(90325)); Value t133364 = get(t133363, NM(2946), SITE(90326)); if (t133364.undef()) t133364 = Value(0.0); Value choice_62159 = t133364; Value t133365 = get(t133363, NM(1295), SITE(90327)); if (t133365.undef()) t133365 = get(global(NM(14), SITE(90328)), NM(1296), SITE(90329)); Value rnd5_62160 = t133365; Value t133366 = get(t133363, NM(818), SITE(90330)); if (t133366.undef()) t133366 = null; Value live3_62161 = t133366; Value t133367 = get(t133363, NM(2947), SITE(90331)); if (t133367.undef()) t133367 = Value(true); Value instant_62162 = t133367; Value t133368 = get(t133363, NM(119), SITE(90332)); if (t133368.undef()) t133368 = null; Value own9_62163 = t133368; 
(void)({ const Value t133370 = ({ Obj* t133369 = object(2); copyInto(t133369, G.OWN4_1630); copyInto(t133369, own9_62163); Value{t133369}; }); set(self, NM(119), t133370, SITE(90333)); t133370; });
(void)({ const Value t133372 = ({ Obj* t133371 = object(1); copyInto(t133371, get(self, NM(119), SITE(90334))); Value{t133371}; }); set(self, NM(2939), t133372, SITE(90335)); t133372; });
(void)({ const Value t133373 = listed({Value(0.0), Value(0.0)}); set(self, NM(2948), t133373, SITE(90336)); t133373; });
(void)({ const Value t133374 = world_62158; set(self, NM(144), t133374, SITE(90337)); t133374; });
(void)({ const Value t133375 = get(world_62158, NM(78), SITE(90338)); set(self, NM(78), t133375, SITE(90339)); t133375; });
(void)({ const Value t133376 = get(world_62158, NM(131), SITE(90340)); set(self, NM(131), t133376, SITE(90341)); t133376; });
(void)({ const Value t133377 = rnd5_62160; set(self, NM(1295), t133377, SITE(90342)); t133377; });
{
Value q2_62164 = get(get(self, NM(78), SITE(90343)), NM(956), SITE(90344));
(void)({ const Value t133380 = (truthy(q2_62164) ? made(SHAPE(1594), {get(q2_62164, NM(64), SITE(90345)), get(q2_62164, NM(410), SITE(90346)), get(q2_62164, NM(1235), SITE(90347)), get(q2_62164, NM(929), SITE(90348))}) : ({ const Value t133379 = ({ Value t133378 = G.PLACES3_1636; element(t133378, get(get(self, NM(78), SITE(90349)), NM(49), SITE(90350))); }); truthy(t133379) ? t133379 : get(G.PLACES3_1636, NM(565), SITE(90351)); })); set(self, NM(956), t133380, SITE(90352)); t133380; });
}
(void)({ const Value t133381 = live3_62161; set(self, NM(818), t133381, SITE(90353)); t133381; });
(void)({ const bool t133382 = !!truthy(get(get(self, NM(78), SITE(90354)), NM(2950), SITE(90355))); set(self, NM(291), Value(t133382), SITE(90356)); t133382; });
(void)({ const Value t133383 = TX(3267); set(self, NM(966), t133383, SITE(90357)); t133383; });
(void)({ const Value t133384 = null; set(self, NM(1226), t133384, SITE(90358)); t133384; });
(void)({ const double t133385 = 1.0; set(self, NM(878), Value(t133385), SITE(90359)); t133385; });
(void)({ const double t133386 = 1.0; set(self, NM(183), Value(t133386), SITE(90360)); t133386; });
(void)({ const double t133387 = 0.0; set(self, NM(148), Value(t133387), SITE(90361)); t133387; });
(void)({ const double t133388 = 0.0; set(self, NM(514), Value(t133388), SITE(90362)); t133388; });
(void)({ const double t133389 = 0.0; set(self, NM(77), Value(t133389), SITE(90363)); t133389; });
(void)({ const double t133390 = 12.0; set(self, NM(147), Value(t133390), SITE(90364)); t133390; });
(void)({ const double t133391 = 0.0; set(self, NM(1164), Value(t133391), SITE(90365)); t133391; });
(void)({ const double t133392 = 0.0; set(self, NM(976), Value(t133392), SITE(90366)); t133392; });
(void)({ const double t133393 = 0.0; set(self, NM(251), Value(t133393), SITE(90367)); t133393; });
(void)({ const double t133394 = 0.0; set(self, NM(2812), Value(t133394), SITE(90368)); t133394; });
(void)({ const double t133395 = 0.0; set(self, NM(2951), Value(t133395), SITE(90369)); t133395; });
(void)({ const bool t133396 = true; set(self, NM(2952), Value(t133396), SITE(90370)); t133396; });
(void)({ const double t133397 = 0.0; set(self, NM(2953), Value(t133397), SITE(90371)); t133397; });
(void)({ const double t133398 = 0.0; set(self, NM(2954), Value(t133398), SITE(90372)); t133398; });
(void)({ const Value t133399 = null; set(self, NM(2955), t133399, SITE(90373)); t133399; });
(void)({ const double t133400 = 4.0; set(self, NM(2956), Value(t133400), SITE(90374)); t133400; });
(void)({ const double t133401 = 0.0; set(self, NM(500), Value(t133401), SITE(90375)); t133401; });
(void)({ const double t133402 = 100000.0; set(self, NM(905), Value(t133402), SITE(90376)); t133402; });
(void)({ const Value t133403 = Value(array()); set(self, NM(2957), t133403, SITE(90377)); t133403; });
(void)({ const Value t133404 = made(SHAPE(1595), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(381), t133404, SITE(90378)); t133404; });
(void)({ const Value t133405 = call(G.blank_1650, undefined, nullptr, uint32_t(0)); set(self, NM(1411), t133405, SITE(90379)); t133405; });
(void)({ const Value t133406 = call(G.blank_1650, undefined, nullptr, uint32_t(0)); set(self, NM(826), t133406, SITE(90380)); t133406; });
(void)({ const Value t133407 = construct(global(NM(412), SITE(90381)), nullptr, uint32_t(0)); set(self, NM(2959), t133407, SITE(90382)); t133407; });
(void)({ const Value t133408 = construct(global(NM(412), SITE(90383)), nullptr, uint32_t(0)); set(self, NM(2960), t133408, SITE(90384)); t133408; });
(void)({ const Value t133409 = construct(global(NM(412), SITE(90385)), nullptr, uint32_t(0)); set(self, NM(2961), t133409, SITE(90386)); t133409; });
(void)({ const bool t133410 = true; set(self, NM(2962), Value(t133410), SITE(90387)); t133410; });
(void)({ const Value t133411 = self; set(world_62158, NM(426), t133411, SITE(90388)); t133411; });
if (!truthy(get(self, NM(291), SITE(90389)))) {
(void)({ const Value t133412 = Value(function(w9837, "", 3, {self}, 2)); set(world_62158, NM(510), t133412, SITE(90390)); t133412; });
}
(void)({ const Value t133413 = instant_62162; set(self, NM(1299), t133413, SITE(90391)); t133413; });
(void)({ const Value t133414 = self; ({ const Value t133415[] = {choice_62159, instant_62162}; invoke(t133414, NM(466), SITE(90392), t133415, uint32_t(2)); }); });
return self;
}
// edge5 51097
double f9870(double dir_62369, Value w_62354, Box* d_62356, Value top3_62357) { 
double x_62370 = 0.0;
while (((x_62370 < 110.0) && less(({ const Value t134221 = w_62354; ({ const Value t134222[] = {({ Value t134223 = get(d_62356->v, NM(77), SITE(91097)); add(t134223, Value((dir_62369 * x_62370))); })}; invoke(t134221, NM(40), SITE(91098), t134222, uint32_t(1)); }); }), top3_62357, 0))) {
(void)(x_62370 = (x_62370 + 2.0));
}
return x_62370;
}
// swarm 52131
Value w9963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_62797 = num(c.fn->held_()[0]); const Value css12_62773 = c.fn->held_()[1]; const Value mixc17_62774 = c.fn->held_()[2]; const Value L3_62775 = c.fn->held_()[3]; const Value air_62789 = c.fn->held_()[4]; const Value c2_62772 = c.fn->held_()[5]; const Value time_62777 = c.fn->held_()[6]; const Value q2_62771 = c.fn->held_()[7]; const double slim4_62786 = num(c.fn->held_()[8]); const double m3_62780 = num(c.fn->held_()[9]); const Value K_62770 = c.fn->held_()[10]; const Value z_62779 = c.fn->held_()[11]; const Value G17_62781 = c.fn->held_()[12];  Value front6_62811 = c[0]; 
if ((dusty2_62797 < 0.05)) {
return undefined;
}
double n3_62812 = Jround(((34.0 * num(get(get(self, NM(182), SITE(92320)), NM(923), SITE(92321)))) + 8.0));
(void)({ const Value t135781 = ({ const Value t135779[] = {({ const Value t135780[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_62775, NM(289), SITE(92322)), Value((num(air_62789) * 0.6))}; call(mixc17_62774, undefined, t135780, uint32_t(3)); }), Value((0.95 * dusty2_62797))}; call(css12_62773, undefined, t135779, uint32_t(2)); }); set(c2_62772, NM(25), t135781, SITE(92323)); t135781; });
(void)({ const Value t135782 = c2_62772; invoke(t135782, NM(174), SITE(92324), nullptr, uint32_t(0)); });
{ double i_62813 = 0.0;
for (; (i_62813 < n3_62812); (i_62813 = (i_62813 + 1.0))) {
{
double w_62814 = (1.9 / (1.0 + (0.5 * num(({ const Value t135784[] = {Value(i_62813), Value(81.0)}; call(G.hash_228, undefined, t135784, uint32_t(2)); }))))); double a2_62815 = ({ double t135787 = (num(time_62777) * w_62814); (t135787 + ({ Value t135786 = ({ const Value t135785[] = {Value(i_62813), Value(82.0)}; call(G.hash_228, undefined, t135785, uint32_t(2)); }); (num(t135786) * G.TAU27_1659); })); }); bool F6_62816 = (std::sin(a2_62815) > 0.0);
if (!equal(Value(F6_62816), front6_62811)) {
continue;
}
double h4_62817 = ({ double t135790 = (150.0 * Jpow(num(({ const Value t135788[] = {Value(i_62813), Value(83.0)}; call(G.hash_228, undefined, t135788, uint32_t(2)); })), 1.7)); (t135790 + (12.0 * std::sin(({ double t135789 = (num(time_62777) * 0.8); (t135789 + i_62813); })))); }); double R4_62818 = (((({ Value t135792 = get(q2_62771, NM(152), SITE(92325)); (num(t135792) * (1.2 + (1.5 * num(({ const Value t135791[] = {Value(i_62813), Value(84.0)}; call(G.hash_228, undefined, t135791, uint32_t(2)); }))))); }) + (0.16 * h4_62817)) * slim4_62786) + 6.0); Value x_62819 = add(f9957(Value(h4_62817), K_62770, q2_62771, time_62777, z_62779), Value(((std::cos(a2_62815) * R4_62818) * m3_62780))); double y_62820 = (num(f9958(Value(h4_62817), K_62770, G17_62781, z_62779)) - (((std::sin(a2_62815) * R4_62818) * 0.16) * m3_62780)); double s2_62821 = Jmax(0.7, ({ double t135794 = ((1.2 + (3.0 * num(({ const Value t135793[] = {Value(i_62813), Value(85.0)}; call(G.hash_228, undefined, t135793, uint32_t(2)); })))) * m3_62780); (t135794 * (less(get(q2_62771, NM(133), SITE(92326)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_62822 = ({ double t135795 = (num(time_62777) * 5.0); (t135795 + i_62813); });
(void)({ const Value t135796 = c2_62772; ({ const Value t135797[] = {add(x_62819, Value((std::cos(b_62822) * s2_62821))), Value((y_62820 + (std::sin(b_62822) * s2_62821)))}; invoke(t135796, NM(181), SITE(92327), t135797, uint32_t(2)); }); });
(void)({ const Value t135798 = c2_62772; ({ const Value t135799[] = {Value((num(x_62819) - ((std::sin(b_62822) * s2_62821) * 0.4))), Value((y_62820 + ((std::cos(b_62822) * s2_62821) * 0.4)))}; invoke(t135798, NM(180), SITE(92328), t135799, uint32_t(2)); }); });
(void)({ const Value t135800 = c2_62772; ({ const Value t135801[] = {Value((num(x_62819) - (std::cos(b_62822) * s2_62821))), Value((y_62820 - (std::sin(b_62822) * s2_62821)))}; invoke(t135800, NM(180), SITE(92329), t135801, uint32_t(2)); }); });
(void)({ const Value t135802 = c2_62772; invoke(t135802, NM(179), SITE(92330), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135803 = c2_62772; invoke(t135803, NM(176), SITE(92331), nullptr, uint32_t(0)); });
if (truthy(({ const Value t135804 = front6_62811; !truthy(t135804) ? t135804 : Value(less(get(q2_62771, NM(133), SITE(92332)), Value(460.0), 0)); }))) {
{
Value a2_62823 = ({ double t135805 = (num(time_62777) * 0.9); add(Value(t135805), get(q2_62771, NM(131), SITE(92333))); }); double F6_62824 = std::sin(num(a2_62823));
if ((F6_62824 > 0.0)) {
{
double h4_62825 = (34.0 + (18.0 * std::sin((num(time_62777) * 0.5)))); Value x_62826 = ({ Value t135806 = f9957(Value(h4_62825), K_62770, q2_62771, time_62777, z_62779); add(t135806, Value(((std::cos(num(a2_62823)) * ((num(get(q2_62771, NM(152), SITE(92334))) * 1.8) + 8.0)) * m3_62780))); }); double k_62827 = Jmax(3.4, (m3_62780 * 1.7));
(void)({ const Value t135807 = c2_62772; invoke(t135807, NM(31), SITE(92335), nullptr, uint32_t(0)); });
(void)({ const Value t135808 = c2_62772; ({ const Value t135809[] = {x_62826, Value((num(f9958(Value(h4_62825), K_62770, G17_62781, z_62779)) - ((F6_62824 * 5.0) * m3_62780)))}; invoke(t135808, NM(195), SITE(92336), t135809, uint32_t(2)); }); });
(void)({ const Value t135810 = c2_62772; ({ const Value t135811[] = {Value((0.4 * std::sin(num(time_62777))))}; invoke(t135810, NM(583), SITE(92337), t135811, uint32_t(1)); }); });
Value col_62828 = ({ const Value t135812[] = {({ const Value t135813[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_62775, NM(289), SITE(92338)), Value((num(air_62789) * 0.5))}; call(mixc17_62774, undefined, t135813, uint32_t(3)); })}; call(css12_62773, undefined, t135812, uint32_t(1)); });
(void)({ const Value t135814 = K_62770; ({ const Value t135815[] = {c2_62772, TX(492), Value(0.0), Value(k_62827), Value(k_62827), made(SHAPE(1609), {Value(((std::cos(num(a2_62823)) > 0.0) ? (-1.0) : 1.0)), time_62777, col_62828, col_62828, ({ const Value t135816[] = {({ const Value t135817[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_62775, NM(289), SITE(92339)), Value((num(air_62789) * 0.5))}; call(mixc17_62774, undefined, t135817, uint32_t(3)); })}; call(css12_62773, undefined, t135816, uint32_t(1)); }), ({ const Value t135818[] = {({ const Value t135819[] = {get(L3_62775, NM(48), SITE(92340)), get(L3_62775, NM(289), SITE(92341)), air_62789}; call(mixc17_62774, undefined, t135819, uint32_t(3)); }), Value(0.5)}; call(css12_62773, undefined, t135818, uint32_t(2)); }), time_62777, Value(0.5)})}; invoke(t135814, NM(1510), SITE(92342), t135815, uint32_t(6)); }); });
(void)({ const Value t135820 = c2_62772; invoke(t135820, NM(38), SITE(92343), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// track3 52480
Value f9989(Value z_63042, double w_63043, Value c2_63022, Value R4_63021) { 
(void)({ const Value t136264 = c2_63022; invoke(t136264, NM(174), SITE(92768), nullptr, uint32_t(0)); });
(void)({ const Value t136265 = R4_63021; ({ const Value t136266[] = {({ const Value t136267 = z_63042; ({ const Value t136268[] = {Value(function(w9990, "", 1, {Value(w_63043)}, 2))}; invoke(t136267, NM(16), SITE(92769), t136268, uint32_t(1)); }); })}; invoke(t136265, NM(202), SITE(92770), t136266, uint32_t(1)); }); });
(void)({ const Value t136269 = R4_63021; ({ const Value t136270[] = {({ const Value t136271 = z_63042; ({ const Value t136272[] = {Value(function(w9991, "", 1, {Value(w_63043)}, 2))}; invoke(t136271, NM(16), SITE(92771), t136272, uint32_t(1)); }); })}; invoke(t136269, NM(562), SITE(92772), t136270, uint32_t(1)); }); });
(void)({ const Value t136273 = c2_63022; invoke(t136273, NM(179), SITE(92773), nullptr, uint32_t(0)); });
return undefined;
}
// function 53656
Value w10089(const Call& c) { (void)c;   const Value s2_63948 = c.fn->held_()[0]; const Value p_63947 = c.fn->held_()[1];  Value n3_63951 = c[0]; Value i_63952 = c[1]; 
double X_63953 = (0.1 + (num(i_63952) * 0.083)); double L3_63954 = (0.11 + (num(n3_63951) * 0.0078));
if ((equal(n3_63951, Value(10.0)) && !truthy(get(s2_63948, NM(2234), SITE(93962))))) {
{
(void)({ const Value t137878 = get(p_63947, NM(7), SITE(93963)); ({ const Value t137879[] = {listed({Value(0.018), Value(0.014)})}; invoke(t137878, NM(1153), SITE(93964), t137879, uint32_t(1)); }); });
(void)({ const Value t137880 = p_63947; ({ const Value t137881[] = {listed({listed({Value((X_63953 - 0.025)), Value((0.7 - L3_63954))}), listed({Value((X_63953 - 0.025)), Value(0.72)}), listed({Value((X_63953 + 0.025)), Value(0.72)}), listed({Value((X_63953 + 0.025)), Value((0.7 - L3_63954))}), listed({Value((X_63953 - 0.025)), Value((0.7 - L3_63954))})}), TX(4085), Value(0.007)}; invoke(t137880, NM(198), SITE(93965), t137881, uint32_t(3)); }); });
(void)({ const Value t137882 = get(p_63947, NM(7), SITE(93966)); ({ const Value t137883[] = {Value(array())}; invoke(t137882, NM(1153), SITE(93967), t137883, uint32_t(1)); }); });
}
} else {
(void)({ const Value t137884 = p_63947; ({ const Value t137885[] = {Value(X_63953), Value((0.7 - L3_63954)), Value(function(w10090, "", 1, {Value(L3_63954), n3_63951}, 2))}; invoke(t137884, NM(447), SITE(93968), t137885, uint32_t(3)); }); });
}
(void)({ const Value t137886 = p_63947; ({ const Value t137887[] = {Value(toStr(n3_63951)), Value(X_63953), Value(0.33), Value(0.035), (equal(n3_63951, Value(10.0)) ? TX(7113) : TX(4082)), TX(11), Value(600.0)}; invoke(t137886, NM(147), SITE(93969), t137887, uint32_t(7)); }); });
return undefined;
}
// clamp11 54990
Value w10221(const Call& c) { (void)c;     Value x_64427 = c[0]; Value t139027 = c[1]; if (t139027.undef()) t139027 = Value(0.0); Value a2_64428 = t139027; Value t139028 = c[2]; if (t139028.undef()) t139028 = Value(1.0); Value b_64429 = t139028; 
return (less(x_64427, a2_64428, 0) ? a2_64428 : (less(x_64427, b_64429, 1) ? b_64429 : x_64427));
}
// limitMag 56059
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64619 = c[0]; 
return Value(({ Value t139300 = ({ const Value t139298[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t139299[] = {get(L3_64619, NM(367), SITE(94783)), Value((-3.5)), Value((-17.0))}; call(G.ease_227, undefined, t139299, uint32_t(3)); })), 0.72))}; call(G.mix3_225, undefined, t139298, uint32_t(3)); }); (num(t139300) - (1.6 * num(get(L3_64619, NM(340), SITE(94784))))); }));
}
// swing 56205
Value w10268(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_64641 = c[0]; Value view10_64642 = c[1]; 
return ({ Obj* t139384 = object(4); copyInto(t139384, sky2_64641); t139384->put(NM(277), ({ Obj* t139385 = object(3); copyInto(t139385, get(sky2_64641, NM(277), SITE(94836))); t139385->put(NM(1647), get(get(sky2_64641, NM(277), SITE(94837)), NM(342), SITE(94838))); t139385->put(NM(342), add(view10_64642, ({ const Value t139386[] = {Value((num(get(get(sky2_64641, NM(277), SITE(94839)), NM(342), SITE(94840))) - num(view10_64642)))}; call(G.squeeze_1865, undefined, t139386, uint32_t(1)); }))); Value{t139385}; })); t139384->put(NM(340), ({ Obj* t139387 = object(2); copyInto(t139387, get(sky2_64641, NM(340), SITE(94841))); t139387->put(NM(342), add(view10_64642, ({ const Value t139388[] = {Value((num(get(get(sky2_64641, NM(340), SITE(94842)), NM(342), SITE(94843))) - num(view10_64642)))}; call(G.squeeze_1865, undefined, t139388, uint32_t(1)); }))); Value{t139387}; })); t139384->put(NM(531), ({ Value t139390; t139390 = ({ const Value t139391 = get(sky2_64641, NM(531), SITE(94844)); if (t139391.none()) goto L139389; ({ const Value t139392[] = {Value(function(w10269, "", 1, {view10_64642}, 2))}; invoke(t139391, NM(16), SITE(94845), t139392, uint32_t(1)); }); }); L139389: t139390; })); Value{t139384}; });
}
// alive 56210
Value w10272(const Call& c) { (void)c;     Value K_64646 = c[0]; Value P15_64647 = c[1]; Value f3_64648 = c[2]; 
if (truthy(get(K_64646, NM(518), SITE(94854)))) {
(void)({ const Value t139398 = get(K_64646, NM(518), SITE(94855)); ({ const Value t139399[] = {f3_64648}; invoke(t139398, NM(2), SITE(94856), t139399, uint32_t(1)); }); });
} else {
(void)({ const Value t139400[] = {K_64646, P15_64647}; call(f3_64648, undefined, t139400, uint32_t(2)); });
}
return undefined;
}
// poly 57144
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65145 = c[0]; Value l_65146 = c[1]; Value X_65147 = c[2]; Value Y_65148 = c[3]; Value m3_65149 = c[4]; Value t140432 = c[5]; if (t140432.undef()) t140432 = Value(1.0); Value wide4_65150 = t140432; 
if (truthy(({ const bool t140435 = (equal(get(c2_65145, NM(327), SITE(95523)), Value(true)) && less(m3_65149, Value(2.0), 1)); !t140435 ? Value(t140435) : ({ const Value t140434 = ({ const Value t140433 = G.BEND_1930; truthy(t140433) ? t140433 : Value(!truthy(get(l_65146, NM(882), SITE(95524)))); }); truthy(t140434) ? t140434 : Value(less(m3_65149, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_65146, NM(223), SITE(95525)))) {
for (Walk t140436(get(l_65146, NM(223), SITE(95526))); t140436.next();) { Value q2_65151 = t140436.now();
(void)({ const Value t140437 = c2_65145; ({ const Value t140438[] = {q2_65151, X_65147, Y_65148, m3_65149, wide4_65150, G.BEND_1930}; invoke(t140437, NM(1365), SITE(95527), t140438, uint32_t(6)); }); });
}
} else {
(void)({ const Value t140439 = c2_65145; ({ const Value t140440[] = {l_65146, X_65147, Y_65148, m3_65149, wide4_65150, G.BEND_1930}; invoke(t140439, NM(1365), SITE(95528), t140440, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1930)) {
{
Value l1_65152 = ({ const Value t140441 = get(l_65146, NM(223), SITE(95529)); truthy(t140441) ? t140441 : listed({l_65146}); });
for (Walk t140442(l1_65152); t140442.next();) { Value l2_65153 = t140442.now();
{
(void)({ const Value t140443 = c2_65145; ({ const Value t140444[] = {add(X_65147, Value((({ double t140447 = (num(element(element(l2_65153, 0.0), 0.0)) * num(wide4_65150)); (t140447 + ({ double t140446 = ({ Value t140445 = G.BEND_1930; (num(t140445) * num(element(element(l2_65153, 0.0), 1.0))); }); (t140446 * num(element(element(l2_65153, 0.0), 1.0))); })); }) * num(m3_65149)))), Value((num(Y_65148) - (num(element(element(l2_65153, 0.0), 1.0)) * num(m3_65149))))}; invoke(t140443, NM(181), SITE(95530), t140444, uint32_t(2)); }); });
{ double i_65154 = 1.0;
for (; ({ double t140449 = i_65154; less(Value(t140449), lengthOf(l2_65153, SITE(95531)), 0); }); (i_65154 = (i_65154 + 1.0))) {
{
Value y_65155 = element(element(l2_65153, i_65154), 1.0);
(void)({ const Value t140450 = c2_65145; ({ const Value t140451[] = {add(X_65147, Value((({ double t140452 = (num(element(element(l2_65153, i_65154), 0.0)) * num(wide4_65150)); (t140452 + ((num(G.BEND_1930) * num(y_65155)) * num(y_65155))); }) * num(m3_65149)))), Value((num(Y_65148) - (num(y_65155) * num(m3_65149))))}; invoke(t140450, NM(180), SITE(95532), t140451, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_65146, NM(223), SITE(95533)))) {
{
for (Walk t140453(get(l_65146, NM(223), SITE(95534))); t140453.next();) { Value q2_65156 = t140453.now();
(void)({ const Value t140454[] = {c2_65145, q2_65156, X_65147, Y_65148, m3_65149, wide4_65150}; call(G.poly_1931, undefined, t140454, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t140455 = get(l_65146, NM(882), SITE(95535)); !truthy(t140455) ? t140455 : Value(less(m3_65149, Value(26.0), 1)); }))) {
{
(void)({ const Value t140456 = c2_65145; ({ const Value t140457[] = {add(X_65147, Value(((num(element(element(l_65146, 0.0), 0.0)) * num(m3_65149)) * num(wide4_65150)))), Value((num(Y_65148) - (num(element(element(l_65146, 0.0), 1.0)) * num(m3_65149))))}; invoke(t140456, NM(181), SITE(95536), t140457, uint32_t(2)); }); });
{ double i_65157 = 1.0;
for (; ({ double t140459 = i_65157; (t140459 < (num(lengthOf(l_65146, SITE(95537))) - 1.0)); }); (i_65157 = (i_65157 + 1.0))) {
{
Value a2_65158 = element(l_65146, i_65157); Value b_65159 = element(l_65146, (i_65157 + 1.0));
(void)({ const Value t140460 = c2_65145; ({ const Value t140461[] = {add(X_65147, Value(((num(element(a2_65158, 0.0)) * num(m3_65149)) * num(wide4_65150)))), Value((num(Y_65148) - (num(element(a2_65158, 1.0)) * num(m3_65149)))), add(X_65147, Value((((num(({ Value t140462 = element(a2_65158, 0.0); add(t140462, element(b_65159, 0.0)); })) / 2.0) * num(m3_65149)) * num(wide4_65150)))), Value((num(Y_65148) - ((num(({ Value t140463 = element(a2_65158, 1.0); add(t140463, element(b_65159, 1.0)); })) / 2.0) * num(m3_65149))))}; invoke(t140460, NM(227), SITE(95538), t140461, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t140464 = c2_65145; ({ const Value t140465[] = {add(X_65147, Value(((num(element(element(l_65146, 0.0), 0.0)) * num(m3_65149)) * num(wide4_65150)))), Value((num(Y_65148) - (num(element(element(l_65146, 0.0), 1.0)) * num(m3_65149))))}; invoke(t140464, NM(181), SITE(95539), t140465, uint32_t(2)); }); });
{ double i_65160 = 1.0;
for (; ({ double t140467 = i_65160; less(Value(t140467), lengthOf(l_65146, SITE(95540)), 0); }); (i_65160 = (i_65160 + 1.0))) {
(void)({ const Value t140468 = c2_65145; ({ const Value t140469[] = {add(X_65147, Value(((num(element(element(l_65146, i_65160), 0.0)) * num(m3_65149)) * num(wide4_65150)))), Value((num(Y_65148) - (num(element(element(l_65146, i_65160), 1.0)) * num(m3_65149))))}; invoke(t140468, NM(180), SITE(95541), t140469, uint32_t(2)); }); });
} }
return undefined;
}
// function 62071
Value w10382(const Call& c) { (void)c;     Value __65388 = c[0]; Value e_65389 = c[1]; 
return listed({Value(((-50.0) + (num(e_65389) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_65389)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// scooters 63748
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_66328 = c[0]; Value q2_66329 = c[1]; Value T5_66330 = c[2]; 
Value P15_66331 = f128(K_66328, T5_66330, undefined);
{ double e_66332 = 0.0;
for (; (e_66332 < 4.0); (e_66332 = (e_66332 + 1.0))) {
{
double a2_66333 = ((-4.0) + (e_66332 * 1.9)); Value c2_66334 = ({ Value t143268 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t143268, double(i32(num(({ double t143267 = e_66332; add(Value(t143267), get(q2_66329, NM(135), SITE(97281))); }))) & i32(3.0))); });
for (Walk t143269(listed({Value((-0.55)), Value(0.6)})); t143269.next();) { Value b_66335 = t143269.now();
(void)({ const Value t143270 = P15_66331; ({ const Value t143271[] = {add(Value(a2_66333), b_66335), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143270, NM(246), SITE(97282), t143271, uint32_t(4)); }); });
}
(void)({ const Value t143272 = P15_66331; ({ const Value t143273[] = {listed({listed({Value((a2_66333 - 0.9)), Value(0.4)}), listed({Value((a2_66333 - 0.75)), Value(0.85)}), listed({Value((a2_66333 - 0.1)), Value(0.8)}), listed({Value((a2_66333 + 0.05)), Value(0.38)}), listed({Value((a2_66333 + 0.35)), Value(0.36)}), listed({Value((a2_66333 + 0.5)), Value(1.02)}), listed({Value((a2_66333 + 0.64)), Value(0.98)}), listed({Value((a2_66333 + 0.55)), Value(0.24)}), listed({Value((a2_66333 - 0.3)), Value(0.22)})}), c2_66334}; invoke(t143272, NM(260), SITE(97283), t143273, uint32_t(2)); }); });
(void)({ const Value t143274 = P15_66331; ({ const Value t143275[] = {listed({listed({Value((a2_66333 - 0.75)), Value(0.85)}), listed({Value((a2_66333 - 0.7)), Value(0.98)}), listed({Value((a2_66333 - 0.05)), Value(0.95)}), listed({Value((a2_66333 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t143274, NM(260), SITE(97284), t143275, uint32_t(2)); }); });
(void)({ const Value t143276 = P15_66331; ({ const Value t143277[] = {listed({listed({listed({Value((a2_66333 + 0.5)), Value(1.02)}), listed({Value((a2_66333 + 0.36)), Value(1.12)})})}), get(P15_66331, NM(254), SITE(97285)), Value(1.1)}; invoke(t143276, NM(261), SITE(97286), t143277, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t143278[] = {K_66328}; call(G.out4_2045, undefined, t143278, uint32_t(1)); }))) {
{
(void)({ const Value t143279[] = {K_66328, q2_66329, Value(4.0), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.one3_2048, undefined, t143279, uint32_t(4)); });
(void)({ const Value t143280[] = {K_66328, q2_66329, Value(4.9), made(SHAPE(1335), {Value((-1.0)), TX(1015)}), Value(1.0)}; call(G.one3_2048, undefined, t143280, uint32_t(5)); });
}
}
return undefined;
}
// species 64262
Value w10621(const Call& c) { (void)c;     Value r_66593 = c[0]; 
return (less(r_66593, Value(0.4), 0) ? listed({TX(109), Value(10.0), Value(20.0)}) : (less(r_66593, Value(0.85), 0) ? listed({TX(86), Value(6.0), Value(12.0)}) : listed({TX(92), Value(1.2), Value(2.4)})));
}
// function 66393
Value w10811(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_67583 = c.fn->held_()[0]; const Value off3_67582 = c.fn->held_()[1]; const Value b_67579 = c.fn->held_()[2]; const double on13_67581 = num(c.fn->held_()[3]);  Value q2_67586 = c[0]; Value i_67587 = c[1]; 
return ({ const Value t146757[] = {({ const Value t146758[] = {q2_67586, element(dry6_67583, i_67587), ({ const Value t146759[] = {off3_67582}; call(G.clamp4_224, undefined, t146759, uint32_t(1)); })}; call(G.mix3_225, undefined, t146758, uint32_t(3)); }), element(b_67579, i_67587), Value(on13_67581)}; call(G.mix3_225, undefined, t146757, uint32_t(3)); });
}
// lakesail 69239
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value K_68639 = c[0]; Value i_68640 = c[1]; Value T5_68641 = c[2]; 
if (less(get(({ const Value t149057 = get(K_68639, NM(144), SITE(100802)); ({ const Value t149058[] = {get(i_68640, NM(77), SITE(100803)), Value(13.0)}; invoke(t149057, NM(53), SITE(100804), t149058, uint32_t(2)); }); }), NM(129), SITE(100805)), Value(5.0), 0)) {
return undefined;
}
Value o_68642 = ({ const Value t149059[] = {K_68639, i_68640, T5_68641, Value(1.2), Value(420.0)}; call(G.afloat2_1959, undefined, t149059, uint32_t(5)); });
if (!truthy(o_68642)) {
return undefined;
}
Value P15_68643 = ({ const Value t149060[] = {K_68639, get(o_68642, NM(550), SITE(100806)), made(SHAPE(1632), {get(o_68642, NM(139), SITE(100807)), Value(Jmax(1.0, (1.6 / num(get(o_68642, NM(250), SITE(100808))))))})}; call(G.kit3_2233, undefined, t149060, uint32_t(3)); });
for (Walk t149061(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t149061.next();) { const Value t149062 = listOf(t149061.now()); Value a2_68644 = element(t149062, 0.0); Value k_68645 = element(t149062, 1.0); Value q2_68646 = element(t149062, 2.0);
{
double e_68647 = (0.04 * std::sin(num(add(Value((num(get(K_68639, NM(148), SITE(100809))) * 0.8)), a2_68644))));
(void)({ const Value t149063 = P15_68643; ({ const Value t149064[] = {listed({listed({Value((num(a2_68644) - (3.4 * num(k_68645)))), Value(0.0)}), listed({Value((num(a2_68644) - (3.7 * num(k_68645)))), Value((0.8 * num(k_68645)))}), listed({add(a2_68644, Value((3.6 * num(k_68645)))), Value((0.9 * num(k_68645)))}), listed({add(a2_68644, Value((2.8 * num(k_68645)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t149063, NM(260), SITE(100810), t149064, uint32_t(2)); }); });
(void)({ const Value t149065 = P15_68643; ({ const Value t149066[] = {listed({listed({Value(({ double t149067 = (num(a2_68644) - 0.1); (t149067 + ((10.0 * num(k_68645)) * e_68647)); })), Value((10.4 * num(k_68645)))}), listed({Value((num(a2_68644) - 0.1)), Value((1.4 * num(k_68645)))}), listed({Value((num(a2_68644) - (3.2 * num(k_68645)))), Value((1.5 * num(k_68645)))})}), q2_68646}; invoke(t149065, NM(260), SITE(100811), t149066, uint32_t(2)); }); });
(void)({ const Value t149068 = P15_68643; ({ const Value t149069[] = {listed({listed({({ Value t149070 = add(a2_68644, Value(0.2)); add(t149070, Value(((9.0 * num(k_68645)) * e_68647))); }), Value((9.0 * num(k_68645)))}), listed({add(a2_68644, Value(0.2)), Value((1.5 * num(k_68645)))}), listed({add(a2_68644, Value((3.2 * num(k_68645)))), Value((1.3 * num(k_68645)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t149068, NM(260), SITE(100812), t149069, uint32_t(2)); }); });
(void)({ const Value t149071[] = {K_68639, P15_68643, Value((num(a2_68644) - (3.0 * num(k_68645)))), add(a2_68644, Value((3.0 * num(k_68645)))), Value(1.1)}; call(G.mirror_433, undefined, t149071, uint32_t(5)); });
}
}
(void)({ const double t149072 = 1.0; set(get(K_68639, NM(154), SITE(100813)), NM(45), Value(t149072), SITE(100814)); t149072; });
return undefined;
}
// wob 69407
double f11045(double q2_68753, Value s2_68734, Box* e_68743) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t149368[] = {s2_68734, e_68743->v, Value(q2_68753)}; call(G.hash_228, undefined, t149368, uint32_t(3)); })) - 0.5));
}
// balloons 70106
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_69229 = c[0]; Value q2_69230 = c[1]; Value T5_69231 = c[2]; 
Value h0_69232 = get(K_69229, NM(127), SITE(101723)); double calm2_69233 = ({ double t150546 = ({ Value t150542 = ({ const Value t150540[] = {h0_69232, Value(5.0), Value(5.6)}; call(G.ease_227, undefined, t150540, uint32_t(3)); }); (num(t150542) * (1.0 - num(({ const Value t150541[] = {h0_69232, Value(10.0), Value(11.0)}; call(G.ease_227, undefined, t150541, uint32_t(3)); })))); }); (t150546 + ({ Value t150545 = ({ const Value t150543[] = {h0_69232, Value(16.4), Value(17.2)}; call(G.ease_227, undefined, t150543, uint32_t(3)); }); (num(t150545) * (1.0 - num(({ const Value t150544[] = {h0_69232, Value(20.0), Value(20.8)}; call(G.ease_227, undefined, t150544, uint32_t(3)); })))); })); });
if ((calm2_69233 < 0.03)) {
return undefined;
}
(void)({ const Value t150547 = get(K_69229, NM(154), SITE(101724)); const Value t150549 = get(t150547, NM(45), SITE(101725)); const double t150550 = (num(t150549) * calm2_69233); set(t150547, NM(45), Value(t150550), SITE(101726)); t150550; });
Value P15_69234 = f128(K_69229, T5_69231, undefined); Value t_69235 = get(K_69229, NM(148), SITE(101727));
{ Box* e_69236 = box(Value(0.0));
for (bool t150551 = false;; t150551 = true) { if (t150551) { e_69236 = box(e_69236->v); (e_69236->v = Value((num(e_69236->v) + 1.0)));
 } if (!less(e_69236->v, Value(6.0), 0)) break;
{
double a2_69238 = ({ double t150553 = ((-110.0) + (220.0 * num(f11132(1.0, q2_69230, e_69236)))); (t150553 + (9.0 * std::sin(num(({ double t150552 = (num(t_69235) * 0.03); add(Value(t150552), e_69236->v); }))))); }); double b_69239 = ({ double t150555 = (22.0 + (70.0 * num(f11132(2.0, q2_69230, e_69236)))); (t150555 + (3.0 * std::sin(({ double t150554 = (num(t_69235) * 0.08); (t150554 + (num(e_69236->v) * 2.0)); })))); }); double r_69240 = (7.6 + (2.0 * num(f11132(3.0, q2_69230, e_69236)))); Value c1_69241 = ({ Value t150556 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t150556, e_69236->v); }); Value c2_69242 = ({ Value t150557 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t150557, Jmod(num(e_69236->v), 3.0)); });
Value L3_69243 = Value(array());
{ double k_69246 = 0.0;
for (; (k_69246 <= 14.0); (k_69246 = (k_69246 + 1.0))) {
{
double u_69247 = ((-0.62) + (((M_PI + 1.24) * k_69246) / 14.0));
(void)({ const Value t150559 = L3_69243; ({ const Value t150560[] = {listed({Value((a2_69238 + (r_69240 * std::cos(u_69247)))), Value((b_69239 + ((r_69240 * 1.04) * std::sin(u_69247))))})}; invoke(t150559, NM(2), SITE(101728), t150560, uint32_t(1)); }); });
}
} }
(void)({ const Value t150561 = L3_69243; ({ const Value t150562[] = {listed({Value((a2_69238 - (r_69240 * 0.16))), Value((b_69239 - (r_69240 * 1.28)))}), listed({Value((a2_69238 + (r_69240 * 0.16))), Value((b_69239 - (r_69240 * 1.28)))})}; invoke(t150561, NM(2), SITE(101729), t150562, uint32_t(2)); }); });
(void)({ const Value t150563 = P15_69234; ({ const Value t150564[] = {L3_69243, c1_69241}; invoke(t150563, NM(260), SITE(101730), t150564, uint32_t(2)); }); });
(void)({ const Value t150565 = P15_69234; ({ const Value t150566[] = {listed({listed({Value((a2_69238 - (r_69240 * 0.36))), Value((b_69239 + (r_69240 * 0.96)))}), listed({Value((a2_69238 + (r_69240 * 0.36))), Value((b_69239 + (r_69240 * 0.96)))}), listed({Value((a2_69238 + (r_69240 * 0.44))), Value(b_69239)}), listed({Value((a2_69238 + (r_69240 * 0.08))), Value((b_69239 - (r_69240 * 1.26)))}), listed({Value((a2_69238 - (r_69240 * 0.08))), Value((b_69239 - (r_69240 * 1.26)))}), listed({Value((a2_69238 - (r_69240 * 0.44))), Value(b_69239)})}), c2_69242, Value(false)}; invoke(t150565, NM(260), SITE(101731), t150566, uint32_t(3)); }); });
(void)({ const Value t150567 = P15_69234; ({ const Value t150568[] = {listed({listed({Value((a2_69238 + (r_69240 * 0.4))), Value((b_69239 + (r_69240 * 0.9)))}), listed({Value((a2_69238 + r_69240)), Value(b_69239)}), listed({Value((a2_69238 + (r_69240 * 0.7))), Value((b_69239 - (r_69240 * 0.6)))}), listed({Value((a2_69238 + (r_69240 * 0.16))), Value((b_69239 - (r_69240 * 1.28)))}), listed({Value((a2_69238 + (r_69240 * 0.7))), Value(b_69239)})}), Value(0.16)}; invoke(t150567, NM(265), SITE(101732), t150568, uint32_t(2)); }); });
(void)({ const Value t150569 = P15_69234; ({ const Value t150570[] = {listed({listed({listed({Value((a2_69238 - 0.8)), Value((b_69239 - (r_69240 * 1.26)))}), listed({Value((a2_69238 - 0.6)), Value((b_69239 - (r_69240 * 1.7)))})}), listed({listed({Value((a2_69238 + 0.8)), Value((b_69239 - (r_69240 * 1.26)))}), listed({Value((a2_69238 + 0.6)), Value((b_69239 - (r_69240 * 1.7)))})})}), get(P15_69234, NM(254), SITE(101733)), Value(0.7)}; invoke(t150569, NM(261), SITE(101734), t150570, uint32_t(3)); }); });
(void)({ const Value t150571 = P15_69234; ({ const Value t150572[] = {Value((a2_69238 - 0.8)), Value(((b_69239 - (r_69240 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t150571, NM(107), SITE(101735), t150572, uint32_t(5)); }); });
double on13_69244 = (Jmax(0.0, (std::sin(({ double t150573 = (num(t_69235) * 0.5); (t150573 + (num(e_69236->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_69244 > 0.02)) {
(void)({ const Value t150574 = P15_69234; ({ const Value t150575[] = {Value(a2_69238), Value((b_69239 - (r_69240 * 1.1))), Value((r_69240 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_69244) * (0.4 + (0.6 * num(get(get(K_69229, NM(186), SITE(101736)), NM(218), SITE(101737)))))))}; invoke(t150574, NM(274), SITE(101738), t150575, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// basesign 70565
Value w11181(const Call& c) { (void)c;     Value K_69501 = c[0]; Value q2_69502 = c[1]; Value T5_69503 = c[2]; 
Value P15_69504 = f128(K_69501, T5_69503, undefined); double w_69505 = Jmod(std::fabs(num(get(q2_69502, NM(135), SITE(102129)))), 3.0);
if ((w_69505 == 2.0)) {
{
(void)({ const Value t151221 = P15_69504; ({ const Value t151222[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_69504, NM(254), SITE(102130)), Value(1.4)}; invoke(t151221, NM(261), SITE(102131), t151222, uint32_t(3)); }); });
(void)({ const Value t151223 = P15_69504; ({ const Value t151224[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t151223, NM(107), SITE(102132), t151224, uint32_t(5)); }); });
(void)({ const Value t151225 = P15_69504; ({ const Value t151226[] = {TX(7925), Value(0.0), Value(2.75), Value(0.6)}; invoke(t151225, NM(37), SITE(102133), t151226, uint32_t(4)); }); });
(void)({ const Value t151227 = P15_69504; ({ const Value t151228[] = {TX(7926), Value(0.0), Value(2.0), Value(0.46)}; invoke(t151227, NM(37), SITE(102134), t151228, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t151229 = P15_69504; ({ const Value t151230[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_69504, NM(254), SITE(102135)), Value(1.3)}; invoke(t151229, NM(261), SITE(102136), t151230, uint32_t(3)); }); });
(void)({ const Value t151231 = P15_69504; ({ const Value t151232[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t151231, NM(107), SITE(102137), t151232, uint32_t(5)); }); });
(void)({ const Value t151233 = P15_69504; ({ const Value t151234[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_69505) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t151233, NM(107), SITE(102138), t151234, uint32_t(5)); }); });
(void)({ const Value t151235 = P15_69504; ({ const Value t151236[] = {(truthy(w_69505) ? TX(7927) : TX(7928)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t151235, NM(37), SITE(102139), t151236, uint32_t(4)); }); });
(void)({ const Value t151237 = P15_69504; ({ const Value t151238[] = {(truthy(w_69505) ? TX(7929) : TX(7930)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t151237, NM(37), SITE(102140), t151238, uint32_t(5)); }); });
(void)({ const Value t151239 = P15_69504; ({ const Value t151240[] = {(truthy(w_69505) ? TX(7931) : TX(7932)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t151239, NM(37), SITE(102141), t151240, uint32_t(5)); }); });
return undefined;
}
// round6 72340
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70310 = c[0]; Value t153228 = c[1]; if (t153228.undef()) t153228 = Value(object()); const Value t153229 = t153228; needObject(t153229); Value t153230 = get(t153229, NM(224), SITE(103356)); if (t153230.undef()) t153230 = Value(0.28); Value trunk3_70311 = t153230; Value t153231 = get(t153229, NM(3080), SITE(103357)); if (t153231.undef()) t153231 = Value(0.42); Value rx_70312 = t153231; Value t153232 = get(t153229, NM(1028), SITE(103358)); if (t153232.undef()) t153232 = Value(0.035); Value thick_70313 = t153232; Value t153233 = get(t153229, NM(3081), SITE(103359)); if (t153233.undef()) t153233 = Value(6.0); Value lobes_70314 = t153233; Value t153234 = get(t153229, NM(359), SITE(103360)); if (t153234.undef()) t153234 = Value(0.0); Value thin2_70315 = t153234; Value t153235 = get(t153229, NM(3082), SITE(103361)); if (t153235.undef()) t153235 = Value(1.0); Value flat__70316 = t153235; 
Value B13_70318 = Value(array()); Value cy_70319 = add(trunk3_70311, Value(((1.0 - num(trunk3_70311)) * 0.5))); double ry_70320 = ((1.0 - num(trunk3_70311)) * 0.5); Value L3_70321 = Value(array()); Value W9_70322 = listed({({ const Value t153236[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_70311, Value(0.1)), thick_70313, Value((num(thick_70313) * 0.72))}; call(G.stick2_2310, undefined, t153236, uint32_t(6)); })});
{ double i_70326 = 0.0;
for (; less(Value(i_70326), lobes_70314, 0); (i_70326 = (i_70326 + 1.0))) {
{
double a2_70327 = (({ double t153239 = G.TAU37_2307; (t153239 * ({ double t153238 = i_70326; (t153238 + (0.5 * num(f11323((3.0 + i_70326), s2_70310)))); })); }) / num(lobes_70314)); double d_70328 = (0.5 + (0.12 * num(f11323((20.0 + i_70326), s2_70310))));
(void)({ const Value t153240 = B13_70318; ({ const Value t153241[] = {listed({Value((((std::cos(a2_70327) * d_70328) * num(rx_70312)) * 1.05)), add(cy_70319, Value(((((std::sin(a2_70327) * d_70328) * ry_70320) * 0.95) * num(flat__70316)))), Value((num(rx_70312) * (0.44 + (0.13 * num(f11323((40.0 + i_70326), s2_70310)))))), Value((ry_70320 * (0.42 + (0.12 * num(f11323((60.0 + i_70326), s2_70310))))))})}; invoke(t153240, NM(2), SITE(103362), t153241, uint32_t(1)); }); });
}
} }
if (truthy(thin2_70315)) {
{
for (Walk t153242(B13_70318); t153242.next();) { const Value t153243 = listOf(t153242.now()); Value x_70329 = element(t153243, 0.0); Value y_70330 = element(t153243, 1.0); Value a2_70331 = element(t153243, 2.0); Value b_70332 = element(t153243, 3.0);
{
(void)({ const Value t153244 = L3_70321; ({ const Value t153245[] = {({ const Value t153246[] = {Value(({ double t153247 = (num(s2_70310) * 7.0); (t153247 + double(i32((num(x_70329) * 50.0)) | i32(0.0))); })), x_70329, y_70330, Value((num(a2_70331) * 0.84)), Value((num(b_70332) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2311, undefined, t153246, uint32_t(7)); })}; invoke(t153244, NM(2), SITE(103363), t153245, uint32_t(1)); }); });
(void)({ const Value t153248 = W9_70322; ({ const Value t153249[] = {({ const Value t153250[] = {Value(0.0), Value((num(trunk3_70311) * 0.8)), Value((num(x_70329) * 0.8)), y_70330, Value((num(thick_70313) * 0.55)), Value((num(thick_70313) * 0.2))}; call(G.stick2_2310, undefined, t153250, uint32_t(6)); })}; invoke(t153248, NM(2), SITE(103364), t153249, uint32_t(1)); }); });
}
}
return ({ const Value t153251[] = {({ const Value t153252[] = {L3_70321, W9_70322}; call(G.many2_2309, undefined, t153252, uint32_t(2)); }), G.ball2_2315}; call(G.far3_2313, undefined, t153251, uint32_t(2)); });
}
}
Value l_70323 = Value(array()); double n3_70324 = 44.0;
{ double e_70333 = 0.0;
for (; (e_70333 < n3_70324); (e_70333 = (e_70333 + 1.0))) {
{
double a2_70334 = ({ double t153254 = (e_70333 / n3_70324); (t153254 * G.TAU37_2307); }); double ux_70335 = std::cos(a2_70334); double uy_70336 = std::sin(a2_70334);
double r_70337 = 0.0;
for (Walk t153255(B13_70318); t153255.next();) { const Value t153256 = listOf(t153255.now()); Value x_70338 = element(t153256, 0.0); Value y_70339 = element(t153256, 1.0); Value p_70340 = element(t153256, 2.0); Value q2_70341 = element(t153256, 3.0);
{
double X_70342 = (num(x_70338) / num(rx_70312)); double Y_70343 = ((num(y_70339) - num(cy_70319)) / ry_70320); double b_70344 = ((X_70342 * ux_70335) + (Y_70343 * uy_70336)); double k_70345 = ({ double t153257 = (num(p_70340) / num(rx_70312)); Jmin(t153257, (num(q2_70341) / ry_70320)); }); double D10_70346 = ((b_70344 * b_70344) - (((X_70342 * X_70342) + (Y_70343 * Y_70343)) - (k_70345 * k_70345)));
if ((D10_70346 > 0.0)) {
(void)(r_70337 = Jmax(r_70337, (b_70344 + std::sqrt(D10_70346))));
}
}
}
(void)(r_70337 = ({ double t153258 = Jmax(r_70337, 0.5); (t153258 * (0.965 + (0.07 * num(f11323((100.0 + e_70333), s2_70310))))); }));
(void)({ const Value t153259 = l_70323; ({ const Value t153260[] = {listed({Value(((ux_70335 * r_70337) * num(rx_70312))), Value(({ double t153261 = (num(trunk3_70311) * 0.6); Jmax(t153261, num(add(cy_70319, Value(((uy_70336 * r_70337) * ry_70320))))); }))})}; invoke(t153259, NM(2), SITE(103365), t153260, uint32_t(1)); }); });
}
} }
(void)({ const Value t153262 = l_70323; ({ const Value t153263[] = {element(l_70323, 0.0)}; invoke(t153262, NM(2), SITE(103366), t153263, uint32_t(1)); }); });
(void)({ const Value t153264 = L3_70321; ({ const Value t153265[] = {l_70323}; invoke(t153264, NM(2), SITE(103367), t153265, uint32_t(1)); }); });
for (Walk t153266(B13_70318); t153266.next();) { const Value t153267 = listOf(t153266.now()); Value x_70347 = element(t153267, 0.0); Value y_70348 = element(t153267, 1.0); Value p_70349 = element(t153267, 2.0); Value q2_70350 = element(t153267, 3.0);
{
Value g_70351 = Value(array());
{ double e_70352 = 0.0;
for (; (e_70352 <= 6.0); (e_70352 = (e_70352 + 1.0))) {
(void)({ const Value t153269 = g_70351; ({ const Value t153270[] = {listed({add(x_70347, Value(((std::cos((0.5 + (e_70352 * 0.38))) * num(p_70349)) * 0.74))), add(y_70348, Value(((std::sin((0.5 + (e_70352 * 0.38))) * num(q2_70350)) * 0.74)))})}; invoke(t153269, NM(2), SITE(103368), t153270, uint32_t(1)); }); });
} }
(void)({ const Value t153271 = L3_70321; ({ const Value t153272[] = {({ Arr* t153273 = array(2); spread(t153273, g_70351); spread(t153273, ({ const Value t153277 = ({ const Value t153276 = ({ const Value t153274 = g_70351; ({ const Value t153275[] = {Value(1.0), Value((-1.0))}; invoke(t153274, NM(226), SITE(103369), t153275, uint32_t(2)); }); }); invoke(t153276, NM(216), SITE(103370), nullptr, uint32_t(0)); }); ({ const Value t153278[] = {Value(function(w11324, "", 1, {}, 2))}; invoke(t153277, NM(16), SITE(103371), t153278, uint32_t(1)); }); })); Value{t153273}; })}; invoke(t153271, NM(2), SITE(103372), t153272, uint32_t(1)); }); });
}
}
return ({ const Value t153279[] = {({ const Value t153280[] = {L3_70321, W9_70322}; call(G.many2_2309, undefined, t153280, uint32_t(2)); }), G.ball2_2315}; call(G.far3_2313, undefined, t153279, uint32_t(2)); });
}
// function 72513
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70497 = c[0]; 
return ({ const Value t153458[] = {s2_70497, made(SHAPE(1758), {Value(0.3), Value(0.44)})}; call(G.round6_2317, undefined, t153458, uint32_t(2)); });
}
// ostriches 72889
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70687 = c[0]; Value q2_70688 = c[1]; Value T5_70689 = c[2]; 
if ((less(({ const Value t153721 = T5_70689; ({ const Value t153722[] = {Value(2.0)}; invoke(t153721, NM(152), SITE(103529), t153722, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_70687, NM(186), SITE(103530)), NM(278), SITE(103531)), Value(0.3), 1))) {
{
const Value t153726 = listOf(({ Value t153724 = listed({TX(932), TX(8023), TX(8023)}); Value t153725 = ({ const Value t153723[] = {T5_70689, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2353, undefined, t153723, uint32_t(4)); }); f2714(K_70687, q2_70688, T5_70689, t153724, t153725, 4.0, 9.0, 190.0, made(SHAPE(218), {Value(1.0)})); })); Value X_70690 = element(t153726, 0.0); Value dir_70691 = element(t153726, 1.0);
if (less(get(get(K_70687, NM(145), SITE(103532)), NM(508), SITE(103533)), Value(0.2), 0)) {
(void)({ const Value t153727 = K_70687; ({ const Value t153728[] = {Value((num(X_70690) - (num(dir_70691) * 1.0))), Value(function(w11417, "", 1, {q2_70688, K_70687}, 2)), get(q2_70688, NM(133), SITE(103534)), dir_70691, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t153727, NM(695), SITE(103535), t153728, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t153730 = listed({TX(932), TX(8023)}); f2712(K_70687, q2_70688, T5_70689, t153730, ({ const Value t153729[] = {T5_70689, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2353, undefined, t153729, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// P26 75386
Value w11693(const Call& c) { (void)c;     Value t_71985 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_71985 : ({ const Value t157699[] = {t_71985}; construct(global(NM(386), SITE(106105)), t157699, uint32_t(1)); }));
}
// function 77080
Value w11815(const Call& c) { (void)c;   const double a2_72815 = num(c.fn->held_()[0]); const double h4_72816 = num(c.fn->held_()[1]);  Value __72818 = c[0]; Value e_72819 = c[1]; 
return listed({listed({Value((a2_72815 - 12.0)), Value(((h4_72816 * num(e_72819)) / 7.0))}), listed({Value((a2_72815 + 12.0)), Value(((h4_72816 * num(e_72819)) / 7.0))})});
}
// bikes 77305
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value K_72973 = c[0]; Value q2_72974 = c[1]; Value T5_72975 = c[2]; 
const Value t160334 = T5_72975; needObject(t160334); Value r_72976 = get(t160334, NM(152), SITE(107722)); double n3_72977 = (3.0 + double(i32((num(({ const Value t160335[] = {Value(1.0)}; call(r_72976, undefined, t160335, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_72978 = double(i32((num(({ const Value t160336[] = {Value(6.0)}; call(r_72976, undefined, t160336, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_72979 = 0.0;
for (; (e_72979 < n3_72977); (e_72979 = (e_72979 + 1.0))) {
if ((n3_72977 > 3.0)) {
{
const Value t160341 = listOf(({ const Value t160338[] = {K_72973, ({ Value t160339 = get(q2_72974, NM(77), SITE(107723)); add(t160339, Value(((e_72979 - (n3_72977 / 2.0)) * 0.95))); }), ({ Value t160340 = get(q2_72974, NM(133), SITE(107724)); add(t160340, Value((double(i32(e_72979) & i32(1.0)) * 0.2))); })}; call(G.foot4_2475, undefined, t160338, uint32_t(3)); })); Value x_72980 = element(t160341, 0.0); Value y_72981 = element(t160341, 1.0); Value m3_72982 = element(t160341, 2.0);
(void)({ const Value t160342[] = {({ const Value t160343[] = {K_72973, x_72980, y_72981, m3_72982, get(T5_72975, NM(254), SITE(107725))}; call(G.pen5_2429, undefined, t160343, uint32_t(5)); }), Value((k_72978 + e_72979)), get(T5_72975, NM(176), SITE(107726))}; call(G.rear_2490, undefined, t160342, uint32_t(3)); });
}
} else {
(void)({ const Value t160344[] = {K_72973, ({ Value t160345 = get(q2_72974, NM(77), SITE(107727)); add(t160345, Value(((e_72979 - (n3_72977 / 2.0)) * 2.1))); }), get(q2_72974, NM(133), SITE(107728)), Value((k_72978 + e_72979)), Value((less(({ const Value t160346[] = {Value(2.0)}; call(r_72976, undefined, t160346, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2491, undefined, t160344, uint32_t(5)); });
}
} }
if (less(({ const Value t160347[] = {Value(3.0)}; call(r_72976, undefined, t160347, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t160348 = K_72973; ({ const Value t160349[] = {Value(((num(get(q2_72974, NM(77), SITE(107729))) - (n3_72977 / 2.0)) - 1.0)), get(q2_72974, NM(133), SITE(107730)), ({ Obj* t160350 = object(3); copyInto(t160350, ({ const Value t160351 = K_72973; ({ const Value t160352[] = {get(q2_72974, NM(135), SITE(107731))}; invoke(t160351, NM(368), SITE(107732), t160352, uint32_t(1)); }); })); t160350->put(NM(138), (less(({ const Value t160353[] = {Value(4.0)}; call(r_72976, undefined, t160353, uint32_t(1)); }), Value(0.5), 0) ? TX(63) : TX(65))); t160350->put(NM(139), Value(1.0)); Value{t160350}; })}; invoke(t160348, NM(151), SITE(107733), t160349, uint32_t(3)); }); });
}
if (less(({ const Value t160354[] = {Value(5.0)}; call(r_72976, undefined, t160354, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160355 = K_72973; ({ const Value t160356[] = {add(add(get(q2_72974, NM(77), SITE(107734)), Value((n3_72977 / 2.0))), Value(1.0)), get(q2_72974, NM(133), SITE(107735)), ({ Obj* t160357 = object(4); copyInto(t160357, ({ const Value t160358 = K_72973; ({ const Value t160359[] = {add(get(q2_72974, NM(135), SITE(107736)), Value(4.0))}; invoke(t160358, NM(368), SITE(107737), t160359, uint32_t(1)); }); })); t160357->put(NM(138), TX(65)); t160357->put(NM(139), Value((-1.0))); t160357->put(NM(57), TX(664)); Value{t160357}; })}; invoke(t160355, NM(151), SITE(107738), t160356, uint32_t(3)); }); });
}
return undefined;
}
// knolls 78139
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value X_73408 = c[0]; Value z_73409 = c[1]; Value base10_73410 = c[2]; Value k_73411 = c[3]; Value sd_73412 = c[4]; 
double G17_73413 = ((num(z_73409) * 0.34) + 150.0); Value a2_73414 = ({ const Value t161464[] = {sd_73412, k_73411, Value((num(X_73408) / G17_73413))}; call(G.noise_229, undefined, t161464, uint32_t(3)); }); Value b_73415 = ({ const Value t161465[] = {sd_73412, add(k_73411, Value(40.0)), Value((num(X_73408) / (G17_73413 * 0.37)))}; call(G.noise_229, undefined, t161465, uint32_t(3)); }); double off3_73416 = Jmax(0.0, (num(z_73409) - 40.0)); double s2_73417 = std::tanh(((num(({ const Value t161466[] = {sd_73412, Value(610.0), Value((num(X_73408) / 2300.0))}; call(G.noise_229, undefined, t161466, uint32_t(3)); })) * 2.0) + 0.5)); double d_73418 = (1.1 - Jhypot((num(a2_73414) * 1.5), 0.3));
if (less(z_73409, Value(60.0), 0)) {
return add(base10_73410, Value(((off3_73416 * 0.09) * s2_73417)));
}
Value hill2_73419 = ({ Value t161468 = add(add(base10_73410, Value((((s2_73417 > 0.0) ? ((Jmin(off3_73416, 900.0) * 0.2) * s2_73417) : ((((-Jmin(off3_73416, 260.0)) * 0.24) * (-s2_73417)) + ((Jmax(0.0, (off3_73416 - 420.0)) * 0.16) * num(({ const Value t161467[] = {Value((-s2_73417)), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t161467, uint32_t(3)); }))))) * (0.55 + (0.7 * d_73418))))), Value(((Jmin(off3_73416, 1400.0) * 0.05) * d_73418))); add(t161468, Value(((off3_73416 * 0.006) * num(b_73415)))); });
return ({ const Value t161469[] = {hill2_73419, ({ Value t161471 = ({ Value t161470 = add(add(base10_73410, Value(190.0)), Value(((560.0 * d_73418) * d_73418))); add(t161470, Value((130.0 * num(b_73415)))); }); add(t161471, Value((less(z_73409, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t161472[] = {Value(std::log(num(z_73409))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_227, undefined, t161472, uint32_t(3)); })}; call(G.mix3_225, undefined, t161469, uint32_t(3)); });
}
// function 79163
Value w11940(const Call& c) { (void)c;   const double u_73776 = num(c.fn->held_()[0]);  Value y_73784 = c[0]; 
double q2_73785 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_73784) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_73785) * u_73776)), Value((num(y_73784) * u_73776))}), listed({Value((q2_73785 * u_73776)), Value((num(y_73784) * u_73776))})});
}
// N3 83116
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75522 = c[0]; Value k_75523 = c[1]; Value X_75524 = c[2]; Value a2_75525 = c[3]; Value b_75526 = c[4]; Value c2_75527 = c[5]; 
return Value(({ double t167297 = ({ double t167295 = (num(({ const Value t167293[] = {sd_75522, k_75523, Value((num(X_75524) / num(a2_75525)))}; call(G.noise_229, undefined, t167293, uint32_t(3)); })) * 0.6); (t167295 + (num(({ const Value t167294[] = {sd_75522, add(k_75523, Value(40.0)), Value((num(X_75524) / num(b_75526)))}; call(G.noise_229, undefined, t167294, uint32_t(3)); })) * 0.27)); }); (t167297 + (num(({ const Value t167296[] = {sd_75522, add(k_75523, Value(80.0)), Value((num(X_75524) / num(c2_75527)))}; call(G.noise_229, undefined, t167296, uint32_t(3)); })) * 0.13)); }));
}
// wood 83124
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value X_75541 = c[0]; Value z_75542 = c[1]; Value base10_75543 = c[2]; Value k_75544 = c[3]; Value sd_75545 = c[4]; 
Value n3_75546 = ({ const Value t167306[] = {sd_75545, k_75544, X_75541, Value(((num(z_75542) * 0.42) + 200.0)), Value(((num(z_75542) * 0.15) + 60.0)), Value(((num(z_75542) * 0.05) + 20.0))}; call(G.N3_2641, undefined, t167306, uint32_t(6)); }); double off3_75547 = Jmax(0.0, (num(z_75542) - 40.0)); Value r_75548 = ({ const Value t167307[] = {sd_75545, add(k_75544, Value(100.0)), X_75541, Value(((num(z_75542) * 0.3) + 260.0))}; call(G.ridge5_2642, undefined, t167307, uint32_t(4)); });
return add(base10_75543, Value((less(z_75542, Value(60.0), 0) ? 0.0 : ({ double t167311 = ((Jmin(off3_75547, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_75546)))); (t167311 + ({ double t167310 = ((Jmin(num(z_75542), 9000.0) * 0.034) * num(({ const Value t167308[] = {z_75542, Value(90.0), Value(900.0)}; call(G.ease_227, undefined, t167308, uint32_t(3)); }))); (t167310 * ({ double t167309 = (0.2 + ((0.9 * num(r_75548)) * num(r_75548))); (t167309 + (0.7 * num(n3_75546))); })); })); }))));
}
// species 83433
Value w12294(const Call& c) { (void)c;     Value r_75609 = c[0]; 
return (less(r_75609, Value(0.56), 0) ? listed({TX(8310), Value(6.0), Value(13.0)}) : (less(r_75609, Value(0.7), 0) ? listed({TX(8309), Value(5.0), Value(9.0)}) : (less(r_75609, Value(0.84), 0) ? listed({TX(8312), Value(1.2), Value(2.8)}) : listed({TX(1092), Value(2.4), Value(4.0)}))));
}
// function 84639
Value w12363(const Call& c) { (void)c;     Value y_75884 = c[0]; 
return listed({listed({Value((-138.0)), y_75884}), listed({Value((88.0 - ((num(y_75884) - 18.0) * 0.6))), y_75884})});
}
// bridgefishers 85667
Value w12451(const Call& c) { Globals& G = *now_; (void)c;     Value K_76631 = c[0]; Value q2_76632 = c[1]; Value T5_76633 = c[2]; 
{ double j_76634 = 0.0;
for (; (j_76634 < 3.0); (j_76634 = (j_76634 + 1.0))) {
{
double a2_76635 = ((-3.0) + (j_76634 * 3.0)); Value P15_76636 = ({ const Value t170307[] = {K_76631, T5_76633}; call(G.small6_2674, undefined, t170307, uint32_t(2)); });
(void)({ const Value t170308 = K_76631; ({ const Value t170309[] = {add(get(q2_76632, NM(77), SITE(113705)), Value(a2_76635)), get(q2_76632, NM(133), SITE(113706)), ({ Obj* t170310 = object(4); copyInto(t170310, ({ const Value t170311 = K_76631; ({ const Value t170312[] = {({ Value t170313 = get(q2_76632, NM(135), SITE(113707)); add(t170313, Value(j_76634)); })}; invoke(t170311, NM(368), SITE(113708), t170312, uint32_t(1)); }); })); t170310->put(NM(98), Value((truthy(double(i32(j_76634) & i32(1.0))) ? 2.0 : 1.0))); t170310->put(NM(99), TX(8085)); t170310->put(NM(138), ((j_76634 == 1.0) ? TX(921) : TX(65))); Value{t170310}; })}; invoke(t170308, NM(151), SITE(113709), t170309, uint32_t(3)); }); });
double Y_76637 = ((j_76634 == 1.0) ? (-0.4) : 0.0); Value tip2_76638 = listed({({ const Value t170314 = P15_76636; ({ const Value t170315[] = {Value((a2_76635 + 1.5))}; invoke(t170314, NM(108), SITE(113710), t170315, uint32_t(1)); }); }), ({ const Value t170316 = P15_76636; ({ const Value t170317[] = {Value((2.9 + Y_76637))}; invoke(t170316, NM(256), SITE(113711), t170317, uint32_t(1)); }); })}); Value far7_76639 = listed({({ const Value t170318 = K_76631; ({ const Value t170319[] = {add(add(get(q2_76632, NM(77), SITE(113712)), Value(a2_76635)), Value(3.4)), Value(104.0)}; invoke(t170318, NM(311), SITE(113713), t170319, uint32_t(2)); }); }), ({ const Value t170320 = K_76631; ({ const Value t170321[] = {Value(0.0), Value(104.0)}; invoke(t170320, NM(312), SITE(113714), t170321, uint32_t(2)); }); })});
(void)({ const Value t170322 = P15_76636; ({ const Value t170323[] = {listed({listed({listed({Value((a2_76635 + 0.22)), Value((1.0 + Y_76637))}), listed({Value((a2_76635 + 1.5)), Value((2.9 + Y_76637))})})}), ({ const Value t170324 = K_76631; ({ const Value t170325[] = {get(K_76631, NM(48), SITE(113715)), Value(0.8)}; invoke(t170324, NM(248), SITE(113716), t170325, uint32_t(2)); }); }), Value(0.9)}; invoke(t170322, NM(261), SITE(113717), t170323, uint32_t(3)); }); });
(void)({ Value t170329 = get(K_76631, NM(154), SITE(113720)); ({ const Value t170328 = ({ const Value t170326 = K_76631; ({ const Value t170327[] = {get(K_76631, NM(48), SITE(113718)), Value(0.45)}; invoke(t170326, NM(248), SITE(113719), t170327, uint32_t(2)); }); }); set(t170329, NM(173), t170328, SITE(113721)); t170328; }); });
(void)({ const double t170330 = 0.6; set(get(K_76631, NM(154), SITE(113722)), NM(177), Value(t170330), SITE(113723)); t170330; });
(void)({ const Value t170331 = get(K_76631, NM(154), SITE(113724)); invoke(t170331, NM(174), SITE(113725), nullptr, uint32_t(0)); });
(void)({ const Value t170332 = get(K_76631, NM(154), SITE(113726)); ({ Arr* t170333 = array(1); spread(t170333, tip2_76638); const Value t170333r = invoke(t170332, NM(181), SITE(113727), t170333->a, uint32_t(t170333->n)); keep(t170333); t170333r; }); });
(void)({ const Value t170334 = get(K_76631, NM(154), SITE(113728)); ({ Arr* t170335 = array(3); t170335->push(({ Value t170337 = element(tip2_76638, 0.0); add(t170337, Value((({ Value t170336 = element(far7_76639, 0.0); (num(t170336) - num(element(tip2_76638, 0.0))); }) * 0.7))); })); t170335->push(element(tip2_76638, 1.0)); spread(t170335, far7_76639); const Value t170335r = invoke(t170334, NM(227), SITE(113729), t170335->a, uint32_t(t170335->n)); keep(t170335); t170335r; }); });
(void)({ const Value t170338 = get(K_76631, NM(154), SITE(113730)); invoke(t170338, NM(178), SITE(113731), nullptr, uint32_t(0)); });
(void)({ const Value t170339 = P15_76636; ({ const Value t170340[] = {Value((a2_76635 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t170341 = T5_76633; ({ const Value t170342[] = {({ Value t170344 = G.SHADE_2669; element(t170344, Jmod(num(({ double t170343 = j_76634; add(Value(t170343), get(q2_76632, NM(135), SITE(113732))); })), 6.0)); })}; invoke(t170341, NM(176), SITE(113733), t170342, uint32_t(1)); }); })}; invoke(t170339, NM(107), SITE(113734), t170340, uint32_t(5)); }); });
}
} }
return undefined;
}
// mailbox 85762
Value w12461(const Call& c) { Globals& G = *now_; (void)c;     Value K_76697 = c[0]; Value q2_76698 = c[1]; Value T5_76699 = c[2]; 
Value P15_76700 = ({ const Value t170530[] = {K_76697, T5_76699}; call(G.small6_2674, undefined, t170530, uint32_t(2)); }); Value f3_76701 = get(T5_76699, NM(176), SITE(113857)); double k_76702 = (truthy(({ const Value t170537 = get(({ Value t170535 = get(K_76697, NM(389), SITE(113860)); element(t170535, get(K_76697, NM(390), SITE(113861))); }), NM(477), SITE(113862)); truthy(t170537) ? t170537 : get(({ Value t170536 = get(K_76697, NM(389), SITE(113863)); element(t170536, get(K_76697, NM(390), SITE(113864))); }), NM(3098), SITE(113865)); })) ? double(i32((num(({ const Value t170531 = T5_76699; ({ const Value t170532[] = {Value(1.0)}; invoke(t170531, NM(152), SITE(113858), t170532, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t170533 = T5_76699; ({ const Value t170534[] = {Value(1.0)}; invoke(t170533, NM(152), SITE(113859), t170534, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t170538 = P15_76700; ({ const Value t170539[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t170540[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_76701, undefined, t170540, uint32_t(1)); }), Value(1.8)}; invoke(t170538, NM(261), SITE(113866), t170539, uint32_t(3)); }); });
if ((k_76702 == 0.0)) {
{
Value g_76703 = ({ const Value t170541[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_76701, undefined, t170541, uint32_t(1)); });
(void)({ const Value t170542 = P15_76700; ({ const Value t170543[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_76703}; invoke(t170542, NM(260), SITE(113867), t170543, uint32_t(2)); }); });
(void)({ const Value t170544 = P15_76700; ({ const Value t170545[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_76703}; invoke(t170544, NM(501), SITE(113868), t170545, uint32_t(2)); }); });
(void)({ const Value t170546 = P15_76700; ({ const Value t170547[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t170548 = K_76697; ({ const Value t170549[] = {G.BLACK14_2664}; invoke(t170548, NM(248), SITE(113869), t170549, uint32_t(1)); }); }), Value(false)}; invoke(t170546, NM(246), SITE(113870), t170547, uint32_t(5)); }); });
}
} else {
if ((k_76702 == 1.0)) {
{
(void)({ const Value t170550 = P15_76700; ({ const Value t170551[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t170552[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_76701, undefined, t170552, uint32_t(1)); })}; invoke(t170550, NM(246), SITE(113871), t170551, uint32_t(4)); }); });
(void)({ const Value t170553 = P15_76700; ({ const Value t170554[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t170555[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_76701, undefined, t170555, uint32_t(1)); })}; invoke(t170553, NM(260), SITE(113872), t170554, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t170556 = P15_76700; ({ const Value t170557[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t170558[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_76701, undefined, t170558, uint32_t(1)); })}; invoke(t170556, NM(501), SITE(113873), t170557, uint32_t(2)); }); });
(void)({ const Value t170559 = P15_76700; ({ const Value t170560[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t170561[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_76701, undefined, t170561, uint32_t(1)); }), Value(false)}; invoke(t170559, NM(107), SITE(113874), t170560, uint32_t(6)); }); });
}
}
}
return undefined;
}
// pool3 86488
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77076 = c[0]; Value i_77077 = c[1]; 
return (less(({ const Value t171529[] = {sd_77076, Value(1446.0), i_77077}; call(G.hash_228, undefined, t171529, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t171527 = ({ Value t171526 = add(i_77077, Value(0.4)); add(t171526, Value((0.2 * num(({ const Value t171525[] = {sd_77076, Value(1447.0), i_77077}; call(G.hash_228, undefined, t171525, uint32_t(3)); }))))); }); (num(t171527) * G.POOL2_2760); })), Value((30.0 + (22.0 * num(({ const Value t171528[] = {sd_77076, Value(1448.0), i_77077}; call(G.hash_228, undefined, t171528, uint32_t(3)); })))))}));
}
// x 88317
double f12665(double u2_78039, double d_78034) { 
return (u2_78039 * d_78034);
}
// function 88460
Value w12682(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78135 = c.fn->held_()[0]; const Value q2_78136 = c.fn->held_()[1]; const double dir_78138 = num(c.fn->held_()[2]); const Value u_78139 = c.fn->held_()[3]; const Value T5_78137 = c.fn->held_()[4]; const Value f3_78141 = c.fn->held_()[5];   
const Value t174908 = listOf(({ const Value t174906[] = {K_78135, ({ Value t174907 = get(q2_78136, NM(77), SITE(116322)); add(t174907, Value((dir_78138 * num(u_78139)))); }), get(q2_78136, NM(133), SITE(116323))}; call(G.foot4_2475, undefined, t174906, uint32_t(3)); })); Value x_78142 = element(t174908, 0.0); Value y_78143 = element(t174908, 1.0); Value m3_78144 = element(t174908, 2.0); Value P15_78145 = ({ const Value t174909[] = {K_78135, x_78142, y_78143, m3_78144, get(T5_78137, NM(254), SITE(116324)), Value(dir_78138)}; call(G.pen5_2429, undefined, t174909, uint32_t(6)); }); Value c0_78146 = ({ const Value t174910[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_78141, undefined, t174910, uint32_t(1)); }); double w_78147 = (num(u_78139) * 3.4);
(void)({ const double t174911 = 0.9; set(get(K_78135, NM(154), SITE(116325)), NM(177), Value(t174911), SITE(116326)); t174911; });
for (Walk t174912(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t174912.next();) { const Value t174913 = listOf(t174912.now()); Value a__78148 = element(t174913, 0.0); Value ph_78149 = element(t174913, 1.0); Value far7_78150 = element(t174913, 2.0);
{
double s2_78151 = (0.16 * std::sin(num(add(Value(w_78147), ph_78149))));
(void)({ const Value t174914 = P15_78145; ({ const Value t174915[] = {listed({listed({listed({a__78148, Value(0.5)}), listed({add(a__78148, Value(s2_78151)), Value(0.06)}), listed({add(add(a__78148, Value(s2_78151)), Value(0.1)), Value(0.04)})})}), (truthy(far7_78150) ? ({ const Value t174916[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_78141, undefined, t174916, uint32_t(1)); }) : c0_78146), Value(Jmax(2.0, (0.22 * num(m3_78144))))}; invoke(t174914, NM(261), SITE(116327), t174915, uint32_t(3)); }); });
}
}
(void)({ const Value t174917 = P15_78145; ({ const Value t174918[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_78146}; invoke(t174917, NM(501), SITE(116328), t174918, uint32_t(2)); }); });
(void)({ const Value t174919 = P15_78145; ({ const Value t174920[] = {Value(0.82), Value(0.8), Value(0.2), c0_78146}; invoke(t174919, NM(246), SITE(116329), t174920, uint32_t(4)); }); });
(void)({ const Value t174921 = P15_78145; ({ const Value t174922[] = {Value(0.74), Value(0.98), Value(0.07), c0_78146, Value(false)}; invoke(t174921, NM(246), SITE(116330), t174922, uint32_t(5)); }); });
(void)({ const Value t174923 = P15_78145; ({ const Value t174924[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t174925[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_78141, undefined, t174925, uint32_t(1)); })}; invoke(t174923, NM(260), SITE(116331), t174924, uint32_t(2)); }); });
return undefined;
}
// at 88686
Value w12705(const Call& c) { (void)c;   const Value K_78229 = c.fn->held_()[0]; const Value z_78232 = c.fn->held_()[1];  Value Q5_78240 = c[0]; 
return listed({({ const Value t175125 = K_78229; ({ const Value t175126[] = {Q5_78240, z_78232}; invoke(t175125, NM(311), SITE(116449), t175126, uint32_t(2)); }); }), ({ const Value t175127 = K_78229; ({ const Value t175128[] = {({ const Value t175129 = get(K_78229, NM(78), SITE(116450)); ({ const Value t175130[] = {Q5_78240, z_78232}; invoke(t175129, NM(53), SITE(116451), t175130, uint32_t(2)); }); }), z_78232}; invoke(t175127, NM(312), SITE(116452), t175128, uint32_t(2)); }); })});
}
// on 90248
Value w12834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_78590 = c[0]; Value t175695 = c[1]; if (t175695.undef()) t175695 = Value(1.0); Value a2_78591 = t175695; Value t175696 = c[2]; if (t175696.undef()) t175696 = Value(0.3); Value idle5_78592 = t175696; 
return ({ const Value t175697[] = {(truthy(get(self, NM(140), SITE(116869))) ? v_78590 : ({ const Value t175698[] = {G.GLASS6_2886, v_78590, idle5_78592}; call(G.mixc3_2876, undefined, t175698, uint32_t(3)); })), a2_78591}; call(G.css3_2875, undefined, t175697, uint32_t(2)); });
}
// sail 90490
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78725 = c[0]; Value w_78726 = c[1]; Value h4_78727 = c[2]; Value sd_78728 = c[3]; 
double s2_78729 = (truthy(double(i32(num(sd_78728)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_78732 = Value(array()); double n3_78733 = 14.0;
{ double i_78737 = 0.0;
for (; (i_78737 <= n3_78733); (i_78737 = (i_78737 + 1.0))) {
(void)({ const Value t175944 = l_78732; ({ const Value t175945[] = {listed({Value((s2_78729 * f12860((i_78737 / n3_78733), w_78726))), Value(((num(h4_78727) * i_78737) / n3_78733))})}; invoke(t175944, NM(2), SITE(117004), t175945, uint32_t(1)); }); });
} }
{ double i_78738 = n3_78733;
for (; (i_78738 >= 0.0); (i_78738 = (i_78738 - 1.0))) {
(void)({ const Value t175947 = l_78732; ({ const Value t175948[] = {listed({Value((s2_78729 * f12861((i_78738 / n3_78733), w_78726))), Value(((num(h4_78727) * i_78738) / n3_78733))})}; invoke(t175947, NM(2), SITE(117005), t175948, uint32_t(1)); }); });
} }
(void)({ const Value t175949 = B13_78725; ({ const Value t175950[] = {l_78732, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t175949, NM(260), SITE(117006), t175950, uint32_t(2)); }); });
Value c2_78734 = get(B13_78725, NM(154), SITE(117007));
(void)({ const Value t175951 = c2_78734; invoke(t175951, NM(31), SITE(117008), nullptr, uint32_t(0)); });
(void)({ const Value t175952 = B13_78725; ({ const Value t175953[] = {l_78732}; invoke(t175952, NM(259), SITE(117009), t175953, uint32_t(1)); }); });
(void)({ const Value t175954 = c2_78734; invoke(t175954, NM(179), SITE(117010), nullptr, uint32_t(0)); });
(void)({ const Value t175955 = c2_78734; invoke(t175955, NM(305), SITE(117011), nullptr, uint32_t(0)); });
(void)({ const Value t175956 = B13_78725; ({ const Value t175957[] = {Value(((-num(w_78726)) / 2.0)), Value((num(w_78726) / 2.0)), Value(3.0), Value((num(h4_78727) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_78728, Value(0.56), (truthy(Jmod(num(sd_78728), 3.0)) ? G.WARM20_2877 : G.TEAL_2880)}; invoke(t175956, NM(1630), SITE(117012), t175957, uint32_t(11)); }); });
{ double y_78739 = (-num(w_78726));
for (; ({ double t175960 = y_78739; less(Value(t175960), add(h4_78727, w_78726), 0); }); (void)(y_78739 = ({ double t175958 = y_78739; (t175958 + (num(w_78726) * 0.62)); }))) {
{
(void)({ const Value t175961 = B13_78725; ({ const Value t175962[] = {listed({listed({Value(((-num(w_78726)) / 2.0)), Value(y_78739)}), listed({Value((num(w_78726) / 2.0)), Value(({ double t175963 = y_78739; (t175963 + (num(w_78726) * 0.8)); }))})}), element(G.STONE3_2884, 2.0), Value(0.8), Value(0.9)}; invoke(t175961, NM(48), SITE(117013), t175962, uint32_t(4)); }); });
(void)({ const Value t175964 = B13_78725; ({ const Value t175965[] = {listed({listed({Value((num(w_78726) / 2.0)), Value(y_78739)}), listed({Value(((-num(w_78726)) / 2.0)), Value(({ double t175966 = y_78739; (t175966 + (num(w_78726) * 0.8)); }))})}), element(G.STONE3_2884, 2.0), Value(0.8), Value(0.9)}; invoke(t175964, NM(48), SITE(117014), t175965, uint32_t(4)); }); });
}
} }
(void)({ const Value t175967 = c2_78734; invoke(t175967, NM(38), SITE(117015), nullptr, uint32_t(0)); });
(void)({ const Value t175968 = B13_78725; ({ const Value t175969[] = {({ const Value t175970 = l_78732; ({ const Value t175971[] = {Value(0.0), Value((n3_78733 + 1.0))}; invoke(t175970, NM(226), SITE(117016), t175971, uint32_t(2)); }); }), element(G.STONE3_2884, 2.0), Value(1.1)}; invoke(t175968, NM(48), SITE(117017), t175969, uint32_t(3)); }); });
(void)({ const Value t175972 = B13_78725; ({ const Value t175973[] = {({ const Value t175974 = l_78732; ({ const Value t175975[] = {Value((n3_78733 + 1.0))}; invoke(t175974, NM(226), SITE(117018), t175975, uint32_t(1)); }); }), element(G.STONE3_2884, 2.0), Value(1.1)}; invoke(t175972, NM(48), SITE(117019), t175973, uint32_t(3)); }); });
return undefined;
}
// pipes 90633
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78829 = c[0]; Value w_78830 = c[1]; Value h4_78831 = c[2]; Value sd_78832 = c[3]; 
{ double i_78833 = 0.0;
for (; (i_78833 < 5.0); (i_78833 = (i_78833 + 1.0))) {
{
double y_78834 = (num(h4_78831) * (0.15 + (0.16 * i_78833))); Value q2_78835 = ({ Value t176147 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t176147, Jmod(num(add(sd_78832, Value(i_78833))), 3.0)); });
(void)({ const Value t176148 = B13_78829; ({ const Value t176149[] = {listed({listed({Value(((-num(w_78830)) / 2.0)), Value(y_78834)}), listed({Value((num(w_78830) / 2.0)), Value(y_78834)})}), q2_78835, Value((num(h4_78831) * 0.07))}; invoke(t176148, NM(48), SITE(117089), t176149, uint32_t(3)); }); });
(void)({ const Value t176150 = B13_78829; ({ const Value t176151[] = {listed({listed({Value(((-num(w_78830)) / 2.0)), Value((y_78834 + (num(h4_78831) * 0.02)))}), listed({Value((num(w_78830) / 2.0)), Value((y_78834 + (num(h4_78831) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_78831) * 0.012)), Value(0.6)}; invoke(t176150, NM(48), SITE(117090), t176151, uint32_t(4)); }); });
}
} }
{ double x_78836 = (((-num(w_78830)) / 2.0) + 3.0);
for (; ({ double t176154 = x_78836; (t176154 < (num(w_78830) / 2.0)); }); (void)(x_78836 = ({ double t176152 = x_78836; (t176152 + (num(w_78830) / 5.0)); }))) {
{
(void)({ const Value t176155 = B13_78829; ({ const Value t176156[] = {listed({listed({Value(x_78836), Value(0.0)}), listed({Value(x_78836), h4_78831})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t176155, NM(48), SITE(117091), t176156, uint32_t(3)); }); });
(void)({ const Value t176157 = B13_78829; ({ const Value t176158[] = {listed({listed({Value(x_78836), Value((num(h4_78831) * 0.9))}), listed({Value(({ double t176159 = x_78836; (t176159 + (num(w_78830) / 5.0)); })), Value((num(h4_78831) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t176157, NM(48), SITE(117092), t176158, uint32_t(3)); }); });
}
} }
(void)({ const Value t176160 = B13_78829; ({ const Value t176161[] = {Value(((-num(w_78830)) * 0.14)), Value((num(h4_78831) * 0.9)), Value((num(w_78830) * 0.3)), Value((num(h4_78831) * 0.16)), element(G.STONE3_2884, 3.0)}; invoke(t176160, NM(107), SITE(117093), t176161, uint32_t(5)); }); });
(void)({ const Value t176162 = B13_78829; ({ const Value t176163[] = {Value(((-num(w_78830)) * 0.12)), Value((num(h4_78831) * 0.93)), Value((num(w_78830) * 0.26)), Value((num(h4_78831) * 0.08)), ({ const Value t176164 = B13_78829; ({ const Value t176165[] = {G.WARM20_2877, Value(0.9), Value(0.3)}; invoke(t176164, NM(126), SITE(117094), t176165, uint32_t(3)); }); }), Value(0.0)}; invoke(t176162, NM(107), SITE(117095), t176163, uint32_t(6)); }); });
return undefined;
}
// boat 91080
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79125 = c[0]; Value w_79126 = c[1]; Value h4_79127 = c[2]; Value sd_79128 = c[3]; 
Value q2_79129 = ({ Value t176818 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t176818, double(i32(num(sd_79128)) & i32(3.0))); });
(void)({ const Value t176819 = B13_79125; ({ const Value t176820[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_79129}; invoke(t176819, NM(260), SITE(117349), t176820, uint32_t(2)); }); });
(void)({ const Value t176821 = B13_79125; ({ const Value t176822[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE18_2897, Value(0.12)}; invoke(t176821, NM(48), SITE(117350), t176822, uint32_t(3)); }); });
(void)({ const Value t176823 = B13_79125; ({ const Value t176824[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_2917, Value(0.11)}; invoke(t176823, NM(48), SITE(117351), t176824, uint32_t(3)); }); });
(void)({ const Value t176825 = B13_79125; ({ const Value t176826[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t176825, NM(260), SITE(117352), t176826, uint32_t(3)); }); });
return undefined;
}
// ground 93213
Value w13048(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79486 = c.fn->held_()[0]; const Value s2_79492 = c.fn->held_()[1]; const Value q2_79487 = c.fn->held_()[2]; const Value sum5_79491 = c.fn->held_()[3];  Value X_79506 = c[0]; 
return Value((num(({ const Value t177608 = w_79486; ({ const Value t177609[] = {({ const Value t177610[] = {Value(f13041(X_79506, sum5_79491)), get(q2_79487, NM(77), SITE(117935)), get(q2_79487, NM(75), SITE(117936))}; call(G.clamp4_224, undefined, t177610, uint32_t(3)); })}; invoke(t177608, NM(40), SITE(117937), t177609, uint32_t(1)); }); })) - 0.35));
}
// hold4 94651
double f13128(double a2_79886, double b_79887, double f3_79888, Value time_79875, Value i_79871) { Globals& G = *now_; 
double u_79889 = Jmod(num(add(time_79875, Value(Jmod(num(get(i_79871, NM(131), SITE(118521))), 60.0)))), f3_79888);
return ({ Value t178668 = ({ const Value t178666[] = {Value(u_79889), Value(0.0), Value(a2_79886)}; call(G.ease_227, undefined, t178666, uint32_t(3)); }); (num(t178668) * (1.0 - num(({ const Value t178667[] = {Value(u_79889), Value(b_79887), Value((b_79887 + a2_79886))}; call(G.ease_227, undefined, t178667, uint32_t(3)); })))); });
}
// who 95393
Value w13183(const Call& c) { (void)c;     Value K_80198 = c[0]; Value X_80199 = c[1]; Value z_80200 = c[2]; Value o_80201 = c[3]; 
(void)({ const Value t179524 = o_80201; Value t179523 = get(t179524, NM(49), SITE(119015)); if (t179523.none()) { t179523 = Value(Jround(num(X_80199))); set(t179524, NM(49), t179523, SITE(119016)); } t179523; });
double m3_80202 = ({ Value t179525 = get(K_80198, NM(196), SITE(119017)); (num(t179525) / num(add(z_80200, get(K_80198, NM(300), SITE(119018))))); }); Value x_80203 = ({ const Value t179526 = K_80198; ({ const Value t179527[] = {X_80199, z_80200}; invoke(t179526, NM(311), SITE(119019), t179527, uint32_t(2)); }); });
if ((less(x_80203, Value((num(get(get(K_80198, NM(107), SITE(119020)), NM(7), SITE(119021))) - 30.0)), 0) || less(x_80203, add(get(K_80198, NM(315), SITE(119022)), Value(30.0)), 1))) {
return undefined;
}
Value y_80204 = add(({ const Value t179528 = K_80198; ({ const Value t179529[] = {(less(z_80200, Value(52.0), 0) ? ({ const Value t179530 = get(K_80198, NM(144), SITE(119023)); ({ const Value t179531[] = {X_80199}; invoke(t179530, NM(40), SITE(119024), t179531, uint32_t(1)); }); }) : ({ const Value t179532 = get(K_80198, NM(78), SITE(119025)); ({ const Value t179533[] = {X_80199, z_80200}; invoke(t179532, NM(53), SITE(119026), t179533, uint32_t(2)); }); })), z_80200}; invoke(t179528, NM(312), SITE(119027), t179529, uint32_t(2)); }); }), Value(1.0)); const Value t179534 = K_80198; needObject(t179534); Value c2_80205 = get(t179534, NM(154), SITE(119028)); Value L3_80206 = get(t179534, NM(186), SITE(119029));
if (less(get(L3_80206, NM(277), SITE(119030)), Value(0.05), 1)) {
(void)({ Value t179536 = add(x_80203, Value(((num(({ const Value t179535 = get(o_80201, NM(665), SITE(119031)); truthy(t179535) ? t179535 : Value(0.0); })) * m3_80202) * 0.3))); Value t179537 = Value(function(w13184, "", 1, {K_80198}, 2)); f73(c2_80205, t179536, y_80204, (0.42 * m3_80202), Value(Jmax(1.0, (0.06 * m3_80202))), t179537, (0.4 * num(get(L3_80206, NM(277), SITE(119032))))); });
}
(void)f3426(K_80198, x_80203, y_80204, m3_80202, o_80201);
return undefined;
}
// lander 95731
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value K_80242 = c[0]; Value i_80243 = c[1]; Value T5_80244 = c[2]; 
Value P15_80245 = ({ const Value t179579[] = {K_80242, i_80243, T5_80244}; call(G.begin2_3094, undefined, t179579, uint32_t(3)); }); Value mat5_80246 = ({ const Value t179580[] = {K_80242, T5_80244}; call(G.matOf_3111, undefined, t179580, uint32_t(2)); }); const Value t179581 = K_80242; needObject(t179581); Value c2_80247 = get(t179581, NM(154), SITE(119060)); Value r_80248 = get(T5_80244, NM(152), SITE(119061));
(void)({ const Value t179582 = P15_80245; ({ const Value t179583[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t179582, NM(261), SITE(119062), t179583, uint32_t(3)); }); });
for (Walk t179584(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t179584.next();) { Value x_80249 = t179584.now();
(void)({ const Value t179585 = P15_80245; ({ const Value t179586[] = {listed({listed({Value((num(x_80249) - 0.5)), Value(0.12)}), listed({add(x_80249, Value(0.5)), Value(0.12)}), listed({add(x_80249, Value(0.3)), Value(0.0)}), listed({Value((num(x_80249) - 0.3)), Value(0.0)})}), ({ const Value t179587[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_80246, undefined, t179587, uint32_t(1)); })}; invoke(t179585, NM(260), SITE(119063), t179586, uint32_t(2)); }); });
}
(void)({ const Value t179588 = P15_80245; ({ const Value t179589[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t179590[] = {G.GOLD3_3092}; call(mat5_80246, undefined, t179590, uint32_t(1)); })}; invoke(t179588, NM(260), SITE(119064), t179589, uint32_t(2)); }); });
(void)({ const Value t179591 = P15_80245; ({ const Value t179592[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t179593 = T5_80244; ({ const Value t179594[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t179593, NM(255), SITE(119065), t179594, uint32_t(1)); }); }), Value(0.8)}; invoke(t179591, NM(261), SITE(119066), t179592, uint32_t(3)); }); });
(void)({ const Value t179595 = P15_80245; ({ const Value t179596[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t179597[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_80246, undefined, t179597, uint32_t(1)); })}; invoke(t179595, NM(260), SITE(119067), t179596, uint32_t(2)); }); });
(void)({ const Value t179598 = P15_80245; ({ const Value t179599[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t179600[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_80246, undefined, t179600, uint32_t(1)); })}; invoke(t179598, NM(260), SITE(119068), t179599, uint32_t(2)); }); });
(void)({ const Value t179601 = P15_80245; ({ const Value t179602[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t179603[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_80246, undefined, t179603, uint32_t(1)); })}; invoke(t179601, NM(260), SITE(119069), t179602, uint32_t(2)); }); });
(void)({ const Value t179604 = P15_80245; ({ const Value t179605[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t179606[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_80246, undefined, t179606, uint32_t(1)); })}; invoke(t179604, NM(260), SITE(119070), t179605, uint32_t(2)); }); });
(void)({ const Value t179607 = P15_80245; ({ const Value t179608[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t179607, NM(261), SITE(119071), t179608, uint32_t(1)); }); });
(void)({ const Value t179609 = P15_80245; ({ const Value t179610[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t179611[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_80246, undefined, t179611, uint32_t(1)); }), Value(true)}; invoke(t179609, NM(246), SITE(119072), t179610, uint32_t(5)); }); });
if (less(({ const Value t179612[] = {Value(1.0)}; call(r_80248, undefined, t179612, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t179613 = G.littles11_3116; ({ const Value t179614[] = {K_80242, made(SHAPE(1935), {Value(function(w13196, "r", 1, {r_80248}, 2)), get(i_80243, NM(131), SITE(119073))}), made(SHAPE(1936), {({ const Value t179615 = P15_80245; ({ const Value t179616[] = {Value(9.0)}; invoke(t179615, NM(108), SITE(119074), t179616, uint32_t(1)); }); }), ({ const Value t179617 = P15_80245; ({ const Value t179618[] = {Value(0.0)}; invoke(t179617, NM(256), SITE(119075), t179618, uint32_t(1)); }); }), get(P15_80245, NM(250), SITE(119076)), get(T5_80244, NM(48), SITE(119077))})}; invoke(t179613, NM(3120), SITE(119078), t179614, uint32_t(3)); }); });
}
for (Walk t179619(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t179619.next();) { const Value t179620 = listOf(t179619.now()); Value x_80251 = element(t179620, 0.0); Value s2_80252 = element(t179620, 1.0);
(void)({ const Value t179621[] = {K_80242, add(get(i_80243, NM(77), SITE(119079)), x_80251), ({ Value t179622 = get(i_80243, NM(133), SITE(119080)); add(t179622, Value((less(x_80251, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t179623 = object(2); t179623->put(NM(139), Value((truthy(double(i32(num(s2_80252)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t179623, ({ const Value t179624[] = {K_80242, get(i_80243, NM(77), SITE(119081)), add(Value(Jmod(num(get(i_80243, NM(131), SITE(119082))), 7.0)), s2_80252)}; call(G.leap2_3105, undefined, t179624, uint32_t(3)); })); Value{t179623}; })}; call(G.who_3104, undefined, t179621, uint32_t(4)); });
}
(void)({ c2_80247; undefined; });
return undefined;
}
// bigdome 95954
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value K_80399 = c[0]; Value i_80400 = c[1]; Value T5_80401 = c[2]; 
Value P15_80402 = ({ const Value t180065[] = {K_80399, i_80400, T5_80401}; call(G.begin2_3094, undefined, t180065, uint32_t(3)); }); Value mat5_80403 = ({ const Value t180066[] = {K_80399, T5_80401}; call(G.matOf_3111, undefined, t180066, uint32_t(2)); }); const Value t180067 = K_80399; needObject(t180067); Value c2_80404 = get(t180067, NM(154), SITE(119322)); Value L3_80405 = get(t180067, NM(186), SITE(119323)); double R4_80406 = 52.0; Value r_80407 = get(T5_80401, NM(152), SITE(119324));
(void)f3452(K_80399, P15_80402, Value(0.0), Value(R4_80406), made(SHAPE(1937), {mat5_80403, get(i_80400, NM(131), SITE(119325)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_80408 = 0.0;
for (; (e_80408 < 7.0); (e_80408 = (e_80408 + 1.0))) {
{
double x_80409 = ({ double t180070 = ((e_80408 - 3.0) * 12.0); (t180070 + (4.0 * (num(({ const Value t180069[] = {Value(e_80408)}; call(r_80407, undefined, t180069, uint32_t(1)); })) - 0.5))); }); double h4_80410 = (12.0 + ({ double t180072 = (20.0 * num(({ const Value t180071[] = {Value((e_80408 + 9.0))}; call(r_80407, undefined, t180071, uint32_t(1)); }))); (t180072 * (1.0 - (std::fabs((e_80408 - 3.0)) / 4.4))); })); double w_80411 = (3.4 + (2.0 * num(({ const Value t180073[] = {Value((e_80408 + 20.0))}; call(r_80407, undefined, t180073, uint32_t(1)); }))));
(void)({ const Value t180074 = P15_80402; ({ const Value t180075[] = {Value((x_80409 - w_80411)), Value(1.0), Value((2.0 * w_80411)), Value(h4_80410), ({ const Value t180076[] = {({ Value t180077 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t180077, Jmod(e_80408, 3.0)); })}; call(mat5_80403, undefined, t180076, uint32_t(1)); })}; invoke(t180074, NM(107), SITE(119326), t180075, uint32_t(5)); }); });
if (less(get(P15_80402, NM(250), SITE(119327)), Value(0.7), 1)) {
{ double y_80412 = 3.0;
for (; (y_80412 < (h4_80410 - 1.0)); (void)(y_80412 = (y_80412 + 3.4))) {
{ double q2_80413 = (-1.0);
for (; (q2_80413 <= 1.0); (q2_80413 = (q2_80413 + 1.0))) {
{
(void)({ const Value t180083 = ({ const Value t180080[] = {K_80399, ({ const Value t180081[] = {({ Value t180082 = get(i_80400, NM(131), SITE(119328)); add(t180082, Value(e_80408)); }), Value(double(i32(y_80412) | i32(0.0))), Value((q2_80413 + 2.0))}; call(G.hash_228, undefined, t180081, uint32_t(3)); })}; call(G.pane3_2428, undefined, t180080, uint32_t(2)); }); set(c2_80404, NM(25), t180083, SITE(119329)); t180083; });
(void)({ const Value t180084 = c2_80404; ({ const Value t180085[] = {({ const Value t180086 = P15_80402; ({ const Value t180087[] = {Value(((x_80409 + ((q2_80413 * w_80411) * 0.6)) - 0.7))}; invoke(t180086, NM(108), SITE(119330), t180087, uint32_t(1)); }); }), ({ const Value t180088 = P15_80402; ({ const Value t180089[] = {Value((y_80412 + 1.8))}; invoke(t180088, NM(256), SITE(119331), t180089, uint32_t(1)); }); }), Value((1.4 * num(get(P15_80402, NM(250), SITE(119332))))), Value((1.7 * num(get(P15_80402, NM(250), SITE(119333)))))}; invoke(t180084, NM(44), SITE(119334), t180085, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t180090(listed({Value(((-R4_80406) - 15.0)), Value((R4_80406 + 15.0))})); t180090.next();) { Value x_80414 = t180090.now();
(void)f3452(K_80399, P15_80402, x_80414, Value(13.0), made(SHAPE(1938), {mat5_80403, add(get(i_80400, NM(131), SITE(119335)), x_80414), Value(0.66)}));
}
return undefined;
}
// oldcar 96204
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value K_80578 = c[0]; Value q2_80579 = c[1]; 
const Value t180539 = K_80578; needObject(t180539); Value c2_80580 = get(t180539, NM(154), SITE(119654)); Value y_80581 = ({ const Value t180540 = K_80578; ({ const Value t180541[] = {({ const Value t180542 = get(K_80578, NM(144), SITE(119655)); ({ const Value t180543[] = {get(q2_80579, NM(77), SITE(119656))}; invoke(t180542, NM(40), SITE(119657), t180543, uint32_t(1)); }); }), get(q2_80579, NM(133), SITE(119658))}; invoke(t180540, NM(312), SITE(119659), t180541, uint32_t(2)); }); }); double m3_80582 = ({ Value t180545 = get(K_80578, NM(196), SITE(119660)); (num(t180545) / num(({ Value t180544 = get(q2_80579, NM(133), SITE(119661)); add(t180544, get(K_80578, NM(300), SITE(119662))); }))); });
(void)({ const Value t180546 = c2_80580; invoke(t180546, NM(31), SITE(119663), nullptr, uint32_t(0)); });
(void)({ const Value t180547 = c2_80580; invoke(t180547, NM(174), SITE(119664), nullptr, uint32_t(0)); });
(void)({ const Value t180548 = c2_80580; ({ const Value t180549[] = {Value((num(({ const Value t180550 = K_80578; ({ const Value t180551[] = {get(q2_80579, NM(77), SITE(119665)), get(q2_80579, NM(133), SITE(119666))}; invoke(t180550, NM(311), SITE(119667), t180551, uint32_t(2)); }); })) - (2.0 * m3_80582))), Value((num(y_80581) - (3.0 * m3_80582))), Value((4.0 * m3_80582)), Value((2.45 * m3_80582))}; invoke(t180548, NM(229), SITE(119668), t180549, uint32_t(4)); }); });
(void)({ const Value t180552 = c2_80580; invoke(t180552, NM(305), SITE(119669), nullptr, uint32_t(0)); });
(void)({ const Value t180553[] = {K_80578, Value((num(get(q2_80579, NM(77), SITE(119670))) - 0.3)), Value((num(get(q2_80579, NM(133), SITE(119671))) - 0.3)), made(SHAPE(1947), {Value(1.0), TX(921), Value((-0.08))})}; call(G.who_3104, undefined, t180553, uint32_t(4)); });
(void)({ const Value t180554 = c2_80580; invoke(t180554, NM(38), SITE(119672), nullptr, uint32_t(0)); });
(void)({ const Value t180555 = K_80578; ({ const Value t180556[] = {made(SHAPE(502), {TX(228), get(q2_80579, NM(135), SITE(119673)), get(q2_80579, NM(77), SITE(119674)), Value(1.0), Value(0.0), Value(4.4), TX(7576), Value(0.0), Value(1.0), Value(true)}), get(q2_80579, NM(133), SITE(119675)), Value(function(w13239, "", 1, {K_80578}, 2))}; invoke(t180555, NM(1501), SITE(119676), t180556, uint32_t(3)); }); });
return undefined;
}
// upTo 96351
Value w13251(const Call& c) { Globals& G = *now_; (void)c;     Value z_80614 = c[0]; 
{ double i_80615 = 1.0;
for (; ({ double t180595 = i_80615; less(Value(t180595), lengthOf(G.RISE2_3126, SITE(119690)), 0); }); (i_80615 = (i_80615 + 1.0))) {
if (less(z_80614, element(({ Value t180596 = G.RISE2_3126; element(t180596, i_80615); }), 0.0), 2)) {
{
const Value t180598 = listOf(({ Value t180597 = G.RISE2_3126; element(t180597, (i_80615 - 1.0)); })); Value a2_80616 = element(t180598, 0.0); Value p_80617 = element(t180598, 1.0); const Value t180600 = listOf(({ Value t180599 = G.RISE2_3126; element(t180599, i_80615); })); Value b_80618 = element(t180600, 0.0); Value q2_80619 = element(t180600, 1.0);
return ({ const Value t180601[] = {p_80617, q2_80619, Value(Jmax(0.0, ({ double t180602 = (num(z_80614) - num(a2_80616)); (t180602 / (num(b_80618) - num(a2_80616))); })))}; call(G.mix3_225, undefined, t180601, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// snowOn2 97052
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value d_81085 = c[0]; 
Value l_81086 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_81087 = 1.0;
for (; ({ double t181398 = i_81087; less(Value(t181398), lengthOf(l_81086, SITE(120005)), 0); }); (i_81087 = (i_81087 + 1.0))) {
if (less(d_81085, element(element(l_81086, i_81087), 0.0), 2)) {
return ({ const Value t181399[] = {element(element(l_81086, (i_81087 - 1.0)), 1.0), element(element(l_81086, i_81087), 1.0), Value(({ double t181401 = (num(d_81085) - num(element(element(l_81086, (i_81087 - 1.0)), 0.0))); (t181401 / ({ Value t181400 = element(element(l_81086, i_81087), 0.0); (num(t181400) - num(element(element(l_81086, (i_81087 - 1.0)), 0.0))); })); }))}; call(G.mix3_225, undefined, t181399, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 97069
Value w13347(const Call& c) { (void)c;   const Value k_81101 = c.fn->held_()[0]; const Value RG_81092 = c.fn->held_()[1];  Value e_81102 = c[0]; 
return ({ const bool t181439 = equal(element(e_81102, 0.0), k_81101); !t181439 ? Value(t181439) : ({ Value t181437; t181437 = ({ const Value t181438 = element(RG_81092, k_81101); if (t181438.none()) goto L181436; get(t181438, NM(3130), SITE(120037)); }); L181436: t181437; }); });
}
// function 98749
Value w13412(const Call& c) { (void)c;   const Value x_81398 = c.fn->held_()[0]; const Value w_81399 = c.fn->held_()[1]; const double W9_81408 = num(c.fn->held_()[2]); const Value b_81400 = c.fn->held_()[3]; const Value h4_81401 = c.fn->held_()[4];  Value __81414 = c[0]; Value e_81415 = c[1]; 
return listed({listed({Value(({ double t181874 = (num(x_81398) - (num(w_81399) / 2.0)); (t181874 + (num(e_81415) * W9_81408)); })), b_81400}), listed({Value(({ double t181875 = (num(x_81398) - (num(w_81399) / 2.0)); (t181875 + (num(e_81415) * W9_81408)); })), add(b_81400, h4_81401)})});
}
// tetra 100584
Value w13510(const Call& c) { (void)c;     Value P15_82174 = c[0]; Value a2_82175 = c[1]; Value b_82176 = c[2]; Value q2_82177 = c[3]; Value t184092 = c[4]; if (t184092.undef()) t184092 = Value(1.0); Value k_82178 = t184092; 
(void)({ const Value t184093 = P15_82174; ({ const Value t184094[] = {listed({listed({Value((num(a2_82175) - (1.0 * num(k_82178)))), b_82176}), listed({Value((num(a2_82175) - (0.55 * num(k_82178)))), add(b_82176, Value((0.15 * num(k_82178))))}), listed({Value((num(a2_82175) - (0.25 * num(k_82178)))), add(b_82176, Value((0.8 * num(k_82178))))}), listed({Value((num(a2_82175) - (0.28 * num(k_82178)))), add(b_82176, Value((1.6 * num(k_82178))))}), listed({add(a2_82175, Value((0.28 * num(k_82178)))), add(b_82176, Value((1.6 * num(k_82178))))}), listed({add(a2_82175, Value((0.25 * num(k_82178)))), add(b_82176, Value((0.8 * num(k_82178))))}), listed({add(a2_82175, Value((0.55 * num(k_82178)))), add(b_82176, Value((0.15 * num(k_82178))))}), listed({add(a2_82175, Value((1.0 * num(k_82178)))), b_82176}), listed({add(a2_82175, Value((0.8 * num(k_82178)))), Value((num(b_82176) - (0.4 * num(k_82178))))}), listed({a2_82175, add(b_82176, Value((0.1 * num(k_82178))))}), listed({Value((num(a2_82175) - (0.8 * num(k_82178)))), Value((num(b_82176) - (0.4 * num(k_82178))))})}), q2_82177}; invoke(t184093, NM(260), SITE(121384), t184094, uint32_t(2)); }); });
return undefined;
}
// jogger 101500
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value K_82788 = c[0]; Value q2_82789 = c[1]; Value T5_82790 = c[2]; 
(void)({ const Value t185790[] = {K_82788, get(q2_82789, NM(77), SITE(122364)), get(q2_82789, NM(133), SITE(122365)), get(q2_82789, NM(135), SITE(122366)), Value(80.0), Value(2.9), Value(object()), Value(function(w13609, "", 3, {K_82788, q2_82789}, 2))}; call(G.goes_3270, undefined, t185790, uint32_t(8)); });
return undefined;
}
// leftHand 103201
Value w13746(const Call& c) { (void)c;     Value w_83427 = c[0]; 
return Value((equal(({ Value t187209; t187209 = ({ const Value t187210 = get(w_83427, NM(78), SITE(123150)); if (t187210.none()) goto L187208; get(t187210, NM(109), SITE(123151)); }); L187208: t187209; }), TX(12)) && !truthy(get(w_83427, NM(117), SITE(123152)))));
}
// wagon 105695
Value w13931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_84433 = c[0]; Value j_84434 = c[1]; Value n3_84435 = c[2]; Value f3_84436 = c[3]; Value b_84437 = c[4]; Value r_84438 = c[5]; Value far7_84439 = c[6]; Value seed2_84440 = c[7]; 
Value L3_84441 = get(self, NM(186), SITE(124211)); Value d_84442 = listed({Value(({ Value t188798 = element(f3_84436, 0.0); (num(t188798) - num(element(b_84437, 0.0))); })), Value(({ Value t188799 = element(f3_84436, 1.0); (num(t188799) - num(element(b_84437, 1.0))); })), Value(({ Value t188800 = element(f3_84436, 2.0); (num(t188800) - num(element(b_84437, 2.0))); }))}); double len2_84443 = ({ const double t188802 = ({ Value t188801 = element(d_84442, 0.0); Jhypot(num(t188801), num(element(d_84442, 2.0))); }); truthy(t188802) ? t188802 : 1.0; }); Value U2_84444 = ({ const Value t188803 = d_84442; ({ const Value t188804[] = {Value(function(w13932, "", 1, {Value(len2_84443)}, 2))}; invoke(t188803, NM(16), SITE(124212), t188804, uint32_t(1)); }); }); Value V4_84445 = listed({Value((-num(element(U2_84444, 2.0)))), Value(0.0), element(U2_84444, 0.0)}); Value m3_84446 = ({ const Value t188805 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t188806[] = {Value(function(w13933, "", 1, {f3_84436, b_84437}, 2))}; invoke(t188805, NM(16), SITE(124213), t188806, uint32_t(1)); }); }); double h4_84447 = (len2_84443 / 2.0); double near13_84449 = ((({ double t188809 = ({ Value t188807 = element(m3_84446, 0.0); (num(t188807) * num(element(V4_84445, 0.0))); }); (t188809 + ({ Value t188808 = element(m3_84446, 2.0); (num(t188808) * num(element(V4_84445, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_84450 = ((({ double t188812 = ({ Value t188810 = element(m3_84446, 0.0); (num(t188810) * num(element(U2_84444, 0.0))); }); (t188812 + ({ Value t188811 = element(m3_84446, 2.0); (num(t188811) * num(element(U2_84444, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_84452 = get(self, NM(218), SITE(124214));

Value glass3_84456 = (less(dim15_84452, Value(0.3), 1) ? ({ const Value t188813[] = {G.GLASS9_3526, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_84452}; call(G.mix33_3523, undefined, t188813, uint32_t(3)); }) : G.GLASS9_3526); double gk_84457 = (less(dim15_84452, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_84459 = Value(function(w13941, "lamp8", 2, {dim15_84452, m3_84446, U2_84444, V4_84445, self}, 2));

bool first3_84461 = equal(j_84434, Value(0.0)); bool last4_84462 = equal(j_84434, Value((num(n3_84435) - 1.0)));
(void)f13939(h4_84447, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
if (equal(what_84433, TX(8830))) {
{
double w2_84516 = 1.68; double N8_84517 = 13.0;
if ((first3_84461 || last4_84462)) {
{
double g_84518 = (first3_84461 ? 1.0 : (-1.0));
(void)f13942(g_84518, N8_84517, 1.1, 4.5, w2_84516, G.WHITE25_3517, h4_84447, L3_84441, near13_84449, back5_84450, m3_84446, U2_84444, V4_84445);
(void)f13938(((g_84518 > 0.0) ? (-h4_84447) : ((-h4_84447) + N8_84517)), ((g_84518 > 0.0) ? (h4_84447 - N8_84517) : h4_84447), 0.9, 4.5, w2_84516, G.WHITE25_3517, undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13937(Value(((g_84518 > 0.0) ? (-h4_84447) : ((-h4_84447) + (N8_84517 * 0.3)))), Value(((g_84518 > 0.0) ? (h4_84447 - (N8_84517 * 0.3)) : h4_84447)), 1.5, 2.0, w2_84516, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13940(((g_84518 > 0.0) ? ((-h4_84447) + 2.0) : (((-h4_84447) + N8_84517) + 1.0)), ((g_84518 > 0.0) ? ((h4_84447 - N8_84517) - 1.0) : (h4_84447 - 2.0)), 2.6, 3.4, w2_84516, 1.4, 0.8, far7_84439, glass3_84456, gk_84457, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)({ const Value t188814 = L3_84441; ({ const Value t188815[] = {f13934(Value((g_84518 * (h4_84447 - (N8_84517 * 0.5)))), Value(3.5), Value((-1.0)), m3_84446, U2_84444, V4_84445), f13934(Value((g_84518 * (h4_84447 - (N8_84517 * 0.5)))), Value(3.5), Value(1.0), m3_84446, U2_84444, V4_84445), f13934(Value((g_84518 * (h4_84447 - (N8_84517 * 0.72)))), Value(4.15), Value(1.0), m3_84446, U2_84444, V4_84445), f13934(Value((g_84518 * (h4_84447 - (N8_84517 * 0.72)))), Value(4.15), Value((-1.0)), m3_84446, U2_84444, V4_84445), G.GLASS9_3526, Value(3.0)}; invoke(t188814, NM(1650), SITE(124215), t188815, uint32_t(6)); }); });
(void)({ const Value t188816[] = {Value((g_84518 * h4_84447)), Value(1.7)}; call(lamp8_84459, undefined, t188816, uint32_t(2)); });
}
} else {
{
(void)f13938((-h4_84447), h4_84447, 0.9, 4.5, w2_84516, G.WHITE25_3517, undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13937(Value((-h4_84447)), Value(h4_84447), 1.5, 2.0, w2_84516, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13940(((-h4_84447) + 2.0), (h4_84447 - 2.0), 2.6, 3.4, w2_84516, 1.4, 0.8, far7_84439, glass3_84456, gk_84457, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
}
}
return undefined;
}
}
if (equal(what_84433, TX(8829))) {
{
double w2_84519 = 1.42; Value c3_84520 = get(self, NM(595), SITE(124216)); Value body3_84521 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f13938((-h4_84447), h4_84447, 0.55, 3.42, w2_84519, body3_84521, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13937(Value((-h4_84447)), Value(h4_84447), 2.95, 3.28, w2_84519, c3_84520, 3.0, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
if ((std::fabs(num(far7_84439)) > 500.0)) {
(void)f13937(Value(((-h4_84447) + 1.0)), Value((h4_84447 - 1.0)), 1.75, 2.7, w2_84519, ({ const Value t188817[] = {glass3_84456, body3_84521, Value(0.4)}; call(G.mix33_3523, undefined, t188817, uint32_t(3)); }), gk_84457, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
} else {
{ double e_84522 = 0.0;
for (; (e_84522 < 4.0); (e_84522 = (e_84522 + 1.0))) {
{
double a2_84523 = (((-h4_84447) + 1.42) + (e_84522 * 4.95));
(void)f13937(Value(a2_84523), Value((a2_84523 + 1.48)), 0.7, 1.55, w2_84519, c3_84520, 3.0, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
for (Walk t188819(listed({Value((a2_84523 + 0.08)), Value((a2_84523 + 0.8))})); t188819.next();) { Value u_84524 = t188819.now();
(void)f13937(u_84524, add(u_84524, Value(0.6)), 1.65, 2.75, w2_84519, glass3_84456, gk_84457, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
}
(void)f13937(Value((a2_84523 + 2.1)), Value((a2_84523 + 4.1)), 1.67, 2.72, w2_84519, glass3_84456, gk_84457, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
}
} }
}
if (((first3_84461 && (back5_84450 > 0.0)) || (last4_84462 && (back5_84450 < 0.0)))) {
{
double u_84525 = (back5_84450 * h4_84447);
for (Walk t188820(listed({listed({Value(0.55), Value(3.42), Value(w2_84519), c3_84520, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t188820.next();) { const Value t188821 = listOf(t188820.now()); Value y02_84526 = element(t188821, 0.0); Value y12_84527 = element(t188821, 1.0); Value v_84528 = element(t188821, 2.0); Value q2_84529 = element(t188821, 3.0); Value z_84530 = element(t188821, 4.0); Value e_84531 = element(t188821, 5.0);
(void)({ const Value t188822 = L3_84441; ({ const Value t188823[] = {({ double t188824 = (u_84525 + (back5_84450 * num(e_84531))); f13934(Value(t188824), y02_84526, Value((-num(v_84528))), m3_84446, U2_84444, V4_84445); }), f13934(Value((u_84525 + (back5_84450 * num(e_84531)))), y02_84526, v_84528, m3_84446, U2_84444, V4_84445), f13934(Value((u_84525 + (back5_84450 * num(e_84531)))), y12_84527, v_84528, m3_84446, U2_84444, V4_84445), ({ double t188825 = (u_84525 + (back5_84450 * num(e_84531))); f13934(Value(t188825), y12_84527, Value((-num(v_84528))), m3_84446, U2_84444, V4_84445); }), q2_84529, z_84530}; invoke(t188822, NM(1650), SITE(124217), t188823, uint32_t(6)); }); });
}
}
}
if (first3_84461) {
(void)({ const Value t188826[] = {Value(h4_84447), Value(1.2)}; call(lamp8_84459, undefined, t188826, uint32_t(2)); });
}
if (last4_84462) {
(void)({ const Value t188827[] = {Value((-h4_84447)), Value(1.2)}; call(lamp8_84459, undefined, t188827, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_84433, TX(7602))) {
{
double engines_84532 = (2.0 + double(i32((num(({ const Value t188828[] = {Value(5.0)}; call(r_84438, undefined, t188828, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_84533 = (less(({ const Value t188830[] = {Value(6.0)}; call(r_84438, undefined, t188830, uint32_t(1)); }), Value(0.6), 0) ? TX(4231) : (less(({ const Value t188829[] = {Value(6.0)}; call(r_84438, undefined, t188829, uint32_t(1)); }), Value(0.8), 0) ? TX(7520) : TX(7521))); double w2_84534 = 1.5;
if (less(j_84434, Value(engines_84532), 0)) {
{
Value c3_84535 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f13938((-h4_84447), (h4_84447 - 0.3), 1.0, 1.9, w2_84534, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13938(((-h4_84447) + 0.6), (h4_84447 - 4.8), 1.9, 4.3, 1.15, c3_84535, undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13938((h4_84447 - 4.6), (h4_84447 - 2.0), 1.9, 4.8, w2_84534, c3_84535, undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13938((h4_84447 - 2.0), (h4_84447 - 0.5), 1.9, 3.0, 1.0, c3_84535, undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13937(Value((h4_84447 - 4.0)), Value((h4_84447 - 2.6)), 3.4, 4.3, w2_84534, G.GLASS9_3526, 3.0, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
if (first3_84461) {
(void)({ const Value t188831[] = {Value(h4_84447), Value(3.2)}; call(lamp8_84459, undefined, t188831, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_84533, TX(4231)) || (Jmod(num(j_84434), 9.0) < 3.0))) {
{
(void)f13938((-h4_84447), h4_84447, 0.9, 1.25, 1.3, G.DARK7_3516, undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
Value a2_84536 = ({ const Value t188832[] = {add(Value(10.0), j_84434)}; call(r_84438, undefined, t188832, uint32_t(1)); });
(void)f13938(((-h4_84447) + 0.7), (h4_84447 - 0.7), 1.25, 3.95, 1.3, ({ Value t188834 = G.BOX3_3524; element(t188834, double(i32((num(({ const Value t188833[] = {add(Value(20.0), j_84434)}; call(r_84438, undefined, t188833, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
if (less(a2_84536, Value(0.16), 3)) {
{
double q2_84537 = (less(a2_84536, Value(0.4), 0) ? 2.6 : 0.0);
(void)f13938((((-h4_84447) + 0.7) + q2_84537), ((h4_84447 - 0.7) - q2_84537), 3.98, 6.7, 1.3, ({ Value t188836 = G.BOX3_3524; element(t188836, double(i32((num(({ const Value t188835[] = {add(Value(60.0), j_84434)}; call(r_84438, undefined, t188835, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
}
}
}
} else {
if (equal(kind3_84533, TX(7520))) {
{
Value c3_84538 = ({ Value t188837 = G.BOX3_3524; element(t188837, (truthy(Jmod(num(j_84434), 5.0)) ? 6.0 : 4.0)); });
(void)f13938((-h4_84447), h4_84447, 0.9, 1.2, 1.2, G.DARK7_3516, undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
{ double e_84540 = 0.0;
for (; (e_84540 < 5.0); (e_84540 = (e_84540 + 1.0))) {
{
const Value t188839 = listOf(f13943(e_84540)); Value v0_84542 = element(t188839, 0.0); Value y02_84543 = element(t188839, 1.0); const Value t188840 = listOf(f13943((e_84540 + 1.0))); Value v1_84544 = element(t188840, 0.0); Value y12_84545 = element(t188840, 1.0);
(void)({ const Value t188841 = L3_84441; ({ const Value t188842[] = {f13934(Value(((-h4_84447) + 1.0)), y02_84543, Value((near13_84449 * num(v0_84542))), m3_84446, U2_84444, V4_84445), f13934(Value((h4_84447 - 1.0)), y02_84543, Value((near13_84449 * num(v0_84542))), m3_84446, U2_84444, V4_84445), f13934(Value((h4_84447 - 1.0)), y12_84545, Value((near13_84449 * num(v1_84544))), m3_84446, U2_84444, V4_84445), f13934(Value(((-h4_84447) + 1.0)), y12_84545, Value((near13_84449 * num(v1_84544))), m3_84446, U2_84444, V4_84445), f13935(c3_84538, (0.78 + (0.1 * e_84540))), Value(3.0)}; invoke(t188841, NM(1650), SITE(124218), t188842, uint32_t(6)); }); });
}
} }
double u_84539 = (back5_84450 * (h4_84447 - 1.0));
{ double e_84547 = 0.0;
for (; (e_84547 < 8.0); (e_84547 = (e_84547 + 1.0))) {
{
double q2_84548 = ((e_84547 * M_PI) / 4.0); double q1_84549 = (q2_84548 + (M_PI / 4.0));
(void)({ const Value t188844 = L3_84441; ({ const Value t188845[] = {f13934(Value(u_84539), Value(2.8), Value(0.0), m3_84446, U2_84444, V4_84445), f13934(Value(u_84539), Value((2.8 + (1.5 * std::sin(q2_84548)))), Value((1.5 * std::cos(q2_84548))), m3_84446, U2_84444, V4_84445), f13934(Value(u_84539), Value((2.8 + (1.5 * std::sin(q1_84549)))), Value((1.5 * std::cos(q1_84549))), m3_84446, U2_84444, V4_84445), f13934(Value(u_84539), Value(2.8), Value(0.0), m3_84446, U2_84444, V4_84445), f13935(c3_84538, 0.75), Value(3.0)}; invoke(t188844, NM(1650), SITE(124219), t188845, uint32_t(6)); }); });
}
} }
(void)f13938((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK7_3516, undefined, back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
}
} else {
{
Value c3_84550 = ({ Value t188846 = G.BOX3_3524; element(t188846, (truthy(Jmod(num(j_84434), 4.0)) ? 4.0 : 5.0)); });
(void)f13938(((-h4_84447) + 0.4), (h4_84447 - 0.4), 2.0, 4.6, w2_84534, c3_84550, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13937(Value(((-h4_84447) + 3.0)), Value((h4_84447 - 3.0)), 1.0, 2.0, 1.1, f13935(c3_84550, 0.7), MISSING, MISSING, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
}
}
}
return undefined;
}
}
if (equal(what_84433, TX(8831))) {
{
double w2_84551 = 1.45;
if (first3_84461) {
{
Value c3_84552 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f13938((-h4_84447), (h4_84447 - 3.0), 1.0, 4.1, w2_84551, c3_84552, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13942(1.0, 3.0, 2.2, 4.1, w2_84551, c3_84552, h4_84447, L3_84441, near13_84449, back5_84450, m3_84446, U2_84444, V4_84445);
(void)f13937(Value((-h4_84447)), Value((h4_84447 - 0.4)), 1.6, 2.1, w2_84551, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13937(Value((h4_84447 - 3.6)), Value((h4_84447 - 2.2)), 2.9, 3.7, w2_84551, G.GLASS9_3526, 3.0, 0.03, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)({ const Value t188847[] = {Value(h4_84447), Value(2.2)}; call(lamp8_84459, undefined, t188847, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t188848 = listed({Value(54.0), Value(86.0), Value(140.0)}); f13938((-h4_84447), h4_84447, 1.0, 3.9, w2_84551, t188848, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445); });
(void)f13937(Value((-h4_84447)), Value(h4_84447), 2.05, 3.15, w2_84551, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13937(Value((-h4_84447)), Value(h4_84447), 1.25, 1.5, w2_84551, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13940(((-h4_84447) + 1.4), (h4_84447 - 1.2), 2.2, 3.0, w2_84551, 2.24, 1.35, far7_84439, glass3_84456, gk_84457, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
if (last4_84462) {
(void)({ const Value t188849[] = {Value((-h4_84447)), Value(1.6)}; call(lamp8_84459, undefined, t188849, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_84433, TX(2246))) {
{
double w2_84553 = 1.42; Value c3_84554 = ({ Value t188850 = G.LOCAL_3525; element(t188850, double(i32(Jmod((Jmod(num(seed2_84440), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f13938((-h4_84447), h4_84447, 0.9, 3.8, w2_84553, c3_84554, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13937(Value((-h4_84447)), Value(h4_84447), 1.95, 3.15, w2_84553, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13940(((-h4_84447) + 1.6), (h4_84447 - 1.4), 2.1, 3.0, w2_84553, 2.0, 1.5, far7_84439, glass3_84456, gk_84457, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
double u_84555 = (back5_84450 * h4_84447);
(void)({ const Value t188851 = L3_84441; ({ const Value t188852[] = {f13934(Value((u_84555 + (back5_84450 * 0.03))), Value(2.2), Value((-1.0)), m3_84446, U2_84444, V4_84445), f13934(Value((u_84555 + (back5_84450 * 0.03))), Value(2.2), Value(1.0), m3_84446, U2_84444, V4_84445), f13934(Value((u_84555 + (back5_84450 * 0.03))), Value(3.1), Value(1.0), m3_84446, U2_84444, V4_84445), f13934(Value((u_84555 + (back5_84450 * 0.03))), Value(3.1), Value((-1.0)), m3_84446, U2_84444, V4_84445), glass3_84456, Value(gk_84457)}; invoke(t188851, NM(1650), SITE(124220), t188852, uint32_t(6)); }); });
if (first3_84461) {
(void)({ const Value t188853[] = {Value(h4_84447), Value(1.7)}; call(lamp8_84459, undefined, t188853, uint32_t(2)); });
}
if (last4_84462) {
(void)({ const Value t188854[] = {Value((-h4_84447)), Value(1.7)}; call(lamp8_84459, undefined, t188854, uint32_t(2)); });
}
return undefined;
}
}
bool red_84463 = equal(what_84433, TX(7380)); double w_84464 = (red_84463 ? 1.32 : 1.48); Value c2_84465 = (red_84463 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_84461 && !red_84463)) {
{
(void)f13942(1.0, 7.0, 1.4, 4.1, w_84464, c2_84465, h4_84447, L3_84441, near13_84449, back5_84450, m3_84446, U2_84444, V4_84445);
(void)f13938((-h4_84447), (h4_84447 - 7.0), 1.0, 4.1, w_84464, c2_84465, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)({ const Value t188855 = L3_84441; ({ const Value t188856[] = {f13934(Value((h4_84447 - 3.4)), Value(3.05), Value((-1.1)), m3_84446, U2_84444, V4_84445), f13934(Value((h4_84447 - 3.4)), Value(3.05), Value(1.1), m3_84446, U2_84444, V4_84445), f13934(Value((h4_84447 - 5.0)), Value(3.75), Value(1.1), m3_84446, U2_84444, V4_84445), f13934(Value((h4_84447 - 5.0)), Value(3.75), Value((-1.1)), m3_84446, U2_84444, V4_84445), G.GLASS9_3526, Value(3.0)}; invoke(t188855, NM(1650), SITE(124221), t188856, uint32_t(6)); }); });
}
} else {
(void)f13938((-h4_84447), h4_84447, 1.0, (red_84463 ? 3.7 : 4.1), w_84464, c2_84465, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_84450, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
}
(void)f13937(Value((-h4_84447)), Value(((first3_84461 && !red_84463) ? (h4_84447 - 3.0) : h4_84447)), 1.05, 1.45, w_84464, f13935(c2_84465, 0.72), 3.0, 0.015, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
(void)f13940(((-h4_84447) + 1.2), (first3_84461 ? (h4_84447 - (red_84463 ? 5.0 : 8.0)) : (h4_84447 - 1.0)), 2.2, 3.15, w_84464, (red_84463 ? 2.1 : 2.4), (red_84463 ? 1.5 : 1.8), far7_84439, glass3_84456, gk_84457, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
if (first3_84461) {
(void)({ const Value t188857[] = {Value(h4_84447), Value(1.8)}; call(lamp8_84459, undefined, t188857, uint32_t(2)); });
}
if (last4_84462) {
(void)({ const Value t188858[] = {Value((-h4_84447)), Value(1.8)}; call(lamp8_84459, undefined, t188858, uint32_t(2)); });
}
return undefined;
}
// dim7 106037
Value w13952(const Call& c) { (void)c;     Value c2_84578 = c[0]; Value k_84579 = c[1]; 
return listed({Value((num(element(c2_84578, 0.0)) * num(k_84579))), Value((num(element(c2_84578, 1.0)) * num(k_84579))), Value((num(element(c2_84578, 2.0)) * num(k_84579)))});
}
// runs3 107385
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85171 = c[0]; 
return ({ const Value t190057 = G.RUN3_3583; const Value t190058 = s2_85171; Value t190056 = element(t190057, t190058); if (!truthy(t190056)) { t190056 = ({ const Value t190059 = Value(function(w14037, "", 0, {s2_85171}, 2)); call(t190059, undefined, nullptr, uint32_t(0)); }); put(t190057, t190058, t190056); } t190056; });
}
// bricks 107553
Value w14064(const Call& c) { (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value a2_85230 = c.fn->held_()[1]; const Value b_85231 = c.fn->held_()[2]; const Value g_85232 = c.fn->held_()[3]; const Value S37_85235 = c.fn->held_()[4];  Value A3_85329 = c[0]; Value B13_85330 = c[1]; 
return f14047(A3_85329, B13_85330, 1.5, Value(function(w14065, "", 3, {K_85229}, 2)), a2_85230, b_85231, g_85232, S37_85235);
}
// seamOn 108868
Value w14130(const Call& c) { (void)c;     Value f3_85692 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_85692)))));
}
// over18 109431
Value w14154(const Call& c) { Globals& G = *now_; (void)c;     Value w_85791 = c[0]; Value i_85792 = c[1]; 
Value R4_85793 = (truthy(({ const Value t191837[] = {w_85791, i_85792}; call(G.inIndia_612, undefined, t191837, uint32_t(2)); })) ? G.FLAT2_3647 : ({ const Value t191836 = ({ Value t191835 = G.ROOFS5_3646; element(t191835, get(get(w_85791, NM(78), SITE(125730)), NM(49), SITE(125731))); }); truthy(t191836) ? t191836 : G.FLAT2_3647; }));
return ({ Value t191838 = get(get(w_85791, NM(78), SITE(125732)), NM(49), SITE(125733)); bool t191839 = equal(element(R4_85793, 0.0), TX(1544)); f3981(t191838, i_85792, t191839, equal(element(R4_85793, 0.0), TX(180))); });
}
// at15 109766
Value f14192(Value d_85950, double f3_85951, Value bay4_85946, Value cut3_85945, Value side7_85928, Value sc_85903, Value s2_85930, Value out10_85904, Box* p_85944) { Globals& G = *now_; 
if ((less(bay4_85946, Value(0.0), 1) && less(d_85950, add(bay4_85946, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_85945, null) && less(d_85950, Value(0.9), 1)) && less(d_85950, add(({ const Value t192230[] = {cut3_85945}; call(G.wing_3538, undefined, t192230, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_85928, Value(0.0), 0) && less(d_85950, Value(1.4), 1)) && less(d_85950, Value(4.5), 0)) && less(({ const Value t192231 = sc_85903; ({ const Value t192232[] = {s2_85930}; invoke(t192231, NM(356), SITE(126020), t192232, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t192233 = p_85944->v; if (!truthy(t192233)) { t192233 = ({ const Value t192234 = sc_85903; ({ const Value t192235[] = {s2_85930, out10_85904}; invoke(t192234, NM(188), SITE(126021), t192235, uint32_t(2)); }); }); p_85944->v = t192233; } t192233; });
if ((less(side7_85928, Value(0.0), 1) && less(get(p_85944->v, NM(1689), SITE(126022)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_85952 = add(s2_85930, Value(f3_85951)); Value h4_85953 = f14190(p_85944->v, side7_85928, d_85950, sc_85903);
if ((less(side7_85928, Value(0.0), 0) && !equal(({ const Value t192236 = sc_85903; ({ const Value t192237[] = {X_85952, add(add(Value(30.0), get(p_85944->v, NM(1688), SITE(126023))), d_85950), h4_85953}; invoke(t192236, NM(1497), SITE(126024), t192237, uint32_t(3)); }); }), null))) {
return null;
}
Value o_85954 = ({ const Value t192238[] = {p_85944->v, Value((num(side7_85928) * num(add((less(side7_85928, Value(0.0), 0) ? get(p_85944->v, NM(1688), SITE(126025)) : get(p_85944->v, NM(1689), SITE(126026))), d_85950))))}; call(G.bow2_3389, undefined, t192238, uint32_t(2)); });
return listed({({ Value t192240 = ({ Value t192239 = get(p_85944->v, NM(7), SITE(126027)); add(t192239, Value((num(get(p_85944->v, NM(154), SITE(126028))) * num(o_85954)))); }); add(t192240, Value((num(get(p_85944->v, NM(140), SITE(126029))) * f3_85951))); }), Value(((num(h4_85953) - num(get(out10_85904, NM(8), SITE(126030)))) - 0.03)), Value(({ Value t192242 = ({ Value t192241 = get(p_85944->v, NM(133), SITE(126031)); add(t192241, Value((num(get(p_85944->v, NM(140), SITE(126032))) * num(o_85954)))); }); (num(t192242) - (num(get(p_85944->v, NM(154), SITE(126033))) * f3_85951)); })), d_85950});
}
// linesOf 109857
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value w_86010 = c[0]; Value q2_86011 = c[1]; Value side7_86012 = c[2]; 
Value m3_86013 = ({ const Value t192262 = G.LINES2_3684; ({ const Value t192263[] = {w_86010}; invoke(t192262, NM(191), SITE(126051), t192263, uint32_t(1)); }); });
if (!truthy(m3_86013)) {
(void)({ const Value t192264 = G.LINES2_3684; ({ const Value t192265[] = {w_86010, (m3_86013 = construct(global(NM(412), SITE(126052)), nullptr, uint32_t(0)))}; invoke(t192264, NM(194), SITE(126053), t192265, uint32_t(2)); }); });
}
Value id_86014 = add(({ Value t192268 = (({ Value t192266 = get(q2_86011, NM(120), SITE(126054)); !equal(t192266, ({ 0.0; undefined; })); }) ? TX(1938) : TX(1577)); add(t192268, Value(Jround(num(({ const Value t192267 = get(q2_86011, NM(120), SITE(126055)); !t192267.none() ? t192267 : get(q2_86011, NM(77), SITE(126056)); }))))); }), side7_86012);
Box* l_86015 = box(({ const Value t192269 = m3_86013; ({ const Value t192270[] = {id_86014}; invoke(t192269, NM(191), SITE(126057), t192270, uint32_t(1)); }); }));
if (!truthy(l_86015->v)) {
{
Value Q5_86016 = ({ const Value t192271[] = {w_86010, q2_86011, side7_86012}; call(G.place32_2976, undefined, t192271, uint32_t(3)); }); Value mid5_86017 = (({ Value t192273 = get(q2_86011, NM(120), SITE(126061)); !equal(t192273, ({ 0.0; undefined; })); }) ? Value((num(({ Value t192272 = get(q2_86011, NM(120), SITE(126058)); add(t192272, get(q2_86011, NM(121), SITE(126059))); })) / 2.0)) : get(q2_86011, NM(1088), SITE(126060)));
(void)(l_86015->v = made(SHAPE(2017), {Q5_86016, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t192274 = add(mid5_86017, Value(1.0)); f3328(w_86010, Q5_86016, mid5_86017, t192274, Value(function(w14202, "", 2, {Value(reinterpret_cast<uint64_t>(l_86015), 0)}, 2)), undefined); });
if (less(get(m3_86013, NM(192), SITE(126062)), Value(60.0), 1)) {
(void)({ const Value t192275 = m3_86013; invoke(t192275, NM(193), SITE(126063), nullptr, uint32_t(0)); });
}
(void)({ const Value t192276 = m3_86013; ({ const Value t192277[] = {id_86014, l_86015->v}; invoke(t192276, NM(194), SITE(126064), t192277, uint32_t(2)); }); });
}
}
return l_86015->v;
}
// function 110101
Value w14250(const Call& c) { (void)c;     Value f3_86257 = c[0]; 
return Value(((-num(get(f3_86257, NM(1688), SITE(126368)))) - 0.5));
}
// u 110308
double f14305(Value v_86539, double x_86537, Value e_86536) { 
return (x_86537 + (({ Value t193097 = add(v_86539, Value(6.0)); (num(t193097) * num(get(e_86536, NM(799), SITE(126538)))); }) / 12.0));
}
// function 110534
Value w14361(const Call& c) { (void)c;   const Value o_86858 = c.fn->held_()[0]; const double e_86862 = num(c.fn->held_()[1]);  Value f3_86868 = c[0]; 
return Value((num(({ const Value t193539[] = {f3_86868}; call(o_86858, undefined, t193539, uint32_t(1)); })) - e_86862));
}
// h4 112759
double f14562(double k_87627, Value n3_87624) { 
double s2_87628 = (std::sin(((num(n3_87624) * 12.9898) + (k_87627 * 78.233))) * 43758.5453);
return (s2_87628 - std::floor(s2_87628));
}
// calm_ 114774
Value w14659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88037 = c[0]; Value side7_88038 = c[1]; Value o_88039 = c[2]; Value z_88040 = c[3]; 
Value f0_88041 = Value(function(w14660, "f0", 1, {side7_88038, z_88040, self}, 2)); Value k_88042 = (less(side7_88038, Value(0.0), 0) ? get(p_88037, NM(1756), SITE(128549)) : get(p_88037, NM(1405), SITE(128550)));
if ((!less(k_88042, Value(0.00002), 1) || less(o_88039, Value(80.0), 0))) {
return ({ const Value t195725[] = {get(p_88037, NM(77), SITE(128551))}; call(f0_88041, undefined, t195725, uint32_t(1)); });
}
double b0_88043 = std::fabs(num(({ const Value t195726[] = {p_88037, Value((num(side7_88038) * num(o_88039)))}; call(G.bow2_3389, undefined, t195726, uint32_t(2)); }))); double r0_88044 = ((b0_88043 * num(k_88042)) / 0.9); double out10_88045 = (truthy(get(self, NM(340), SITE(128552))) ? 0.0 : ({ Value t195729 = ({ const Value t195727[] = {Value(r0_88044), Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t195727, uint32_t(3)); }); Jmax(num(t195729), num(({ const Value t195728[] = {Value((num(o_88039) - b0_88043)), Value(120.0), Value(480.0)}; call(G.ease_227, undefined, t195728, uint32_t(3)); }))); })); Value H8_88046 = ((out10_88045 > 0.0) ? ({ const Value t195730[] = {Value((num(({ const Value t195731 = get(self, NM(4), SITE(128553)); ({ const Value t195732[] = {get(p_88037, NM(77), SITE(128554))}; invoke(t195731, NM(40), SITE(128555), t195732, uint32_t(1)); }); })) - 8.0)), ({ const Value t195733 = self; ({ const Value t195734[] = {get(p_88037, NM(77), SITE(128556)), o_88039}; invoke(t195733, NM(3242), SITE(128557), t195734, uint32_t(2)); }); }), Value(({ Value t195737 = ({ const Value t195735[] = {Value(r0_88044), Value(0.55), Value(0.98)}; call(G.ease_227, undefined, t195735, uint32_t(3)); }); Jmax(num(t195737), num(({ const Value t195736[] = {Value((num(o_88039) - b0_88043)), Value(200.0), Value(800.0)}; call(G.ease_227, undefined, t195736, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t195730, uint32_t(3)); }) : Value(0.0));
Value u_88048 = ({ const Value t195738[] = {Value((num(k_88042) * std::fabs(num(({ const Value t195739[] = {p_88037, o_88039}; call(G.bow2_3389, undefined, t195739, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_227, undefined, t195738, uint32_t(3)); });
if (less(u_88048, Value(0.02), 0)) {
return f14661(get(p_88037, NM(77), SITE(128558)), f0_88041, out10_88045, H8_88046);
}
double W9_88049 = (num(u_88048) * Jmin(620.0, (0.8 / num(k_88042))));
Value at__88050 = ({ Value t195744 = get(p_88037, NM(77), SITE(128559)); add(t195744, Value((truthy(get(self, NM(340), SITE(128562))) ? 0.0 : ({ double t195743 = ((num(u_88048) * num(({ const Value t195740[] = {o_88039, Value(400.0), Value(1300.0)}; call(G.ease_227, undefined, t195740, uint32_t(3)); }))) * 0.7); (t195743 * num(({ const Value t195741 = self; ({ const Value t195742[] = {get(p_88037, NM(77), SITE(128560)), o_88039}; invoke(t195741, NM(2466), SITE(128561), t195742, uint32_t(2)); }); }))); })))); });
double a2_88051 = 0.0; double n3_88052 = 0.0;
{ double e_88057 = (-3.0);
for (; (e_88057 <= 3.0); (e_88057 = (e_88057 + 1.0))) {
{
double g_88058 = (1.0 - (std::fabs(e_88057) / 4.5));
(void)(a2_88051 = ({ double t195746 = a2_88051; (t195746 + (g_88058 * num(f14661(add(at__88050, Value(((e_88057 * W9_88049) / 3.0))), f0_88041, out10_88045, H8_88046)))); }));
(void)(n3_88052 = (n3_88052 + g_88058));
}
} }
(void)(a2_88051 = ({ double t195747 = a2_88051; (t195747 / n3_88052); }));
double v_88053 = (truthy(get(self, NM(340), SITE(128563))) ? 0.0 : (num(u_88048) * num(({ const Value t195748[] = {o_88039, Value(480.0), Value(1250.0)}; call(G.ease_227, undefined, t195748, uint32_t(3)); }))));
if ((v_88053 > 0.0)) {
{
Value sd_88059 = get(get(self, NM(4), SITE(128564)), NM(131), SITE(128565)); double q2_88060 = ({ double t195751 = (26.0 * num(({ const Value t195749[] = {sd_88059, Value(633.0), Value((num(o_88039) / 830.0)), Value((num(get(p_88037, NM(77), SITE(128566))) / 210.0))}; call(G.noise2_230, undefined, t195749, uint32_t(4)); }))); (t195751 + (13.0 * num(({ const Value t195750[] = {sd_88059, Value(634.0), Value((num(o_88039) / 390.0)), Value((num(get(p_88037, NM(77), SITE(128567))) / 90.0))}; call(G.noise2_230, undefined, t195750, uint32_t(4)); })))); });
(void)(a2_88051 = ({ double t195754 = a2_88051; (t195754 + (v_88053 * ((q2_88060 > 0.0) ? q2_88060 : (q2_88060 * num(({ const Value t195752 = get(self, NM(78), SITE(128568)); ({ const Value t195753[] = {get(p_88037, NM(77), SITE(128569)), Value(100.0)}; invoke(t195752, NM(3028), SITE(128570), t195753, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_88051);
}
// function 115389
Value w14756(const Call& c) { (void)c;   const Value X2_88613 = c.fn->held_()[0]; const Value r_88614 = c.fn->held_()[1];  Value q2_88615 = c[0]; 
return Value((less(X2_88613, Value((num(get(q2_88615, NM(77), SITE(129639))) - num(r_88614))), 1) && less(X2_88613, add(get(q2_88615, NM(75), SITE(129640)), r_88614), 0)));
}
// function 115822
Value w14849(const Call& c) { (void)c;   const Value X_89043 = c.fn->held_()[0]; const Value z_89033 = c.fn->held_()[1];  Value q3_89068 = c[0]; 
return Value(((less(X_89043, Value((num(get(q3_89068, NM(77), SITE(130330))) - 6.0)), 1) && less(X_89043, add(get(q3_89068, NM(75), SITE(130331)), Value(6.0)), 0)) && less(z_89033, Value(300.0), 0)));
}
// land2 116408
Value w14919(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_89558 = c.fn->held_()[0]; const Value sg_89561 = c.fn->held_()[1];  Value X_89577 = c[0]; Value o_89578 = c[1]; 
Value p_89579 = ({ const Value t198856 = self; ({ const Value t198857[] = {X_89577, out10_89558}; invoke(t198856, NM(188), SITE(131666), t198857, uint32_t(2)); }); });
return (({ double t198860 = (num(o_89578) * num(sg_89561)); less(Value(t198860), add((less(sg_89561, Value(0.0), 0) ? get(p_89579, NM(1688), SITE(131669)) : get(p_89579, NM(1689), SITE(131670))), Value(1.0)), 0); }) ? get(p_89579, NM(215), SITE(131667)) : ({ const Value t198858 = self; ({ const Value t198859[] = {p_89579, sg_89561, Value(std::fabs(num(o_89578))), X_89577}; invoke(t198858, NM(1194), SITE(131668), t198859, uint32_t(4)); }); }));
}
// function 118485
Value w15052(const Call& c) { (void)c;     const Value t200397 = listOf(c[0]); Value x_90280 = element(t200397, 0.0); Value y_90281 = element(t200397, 1.0); 
return listed({Value((-num(x_90280))), y_90281});
}
// nose 119470
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90466 = c[0]; 
(void)({ const Value t201178 = P15_90466; ({ const Value t201179[] = {({ const Value t201180[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3923, undefined, t201180, uint32_t(4)); }), TX(1477), Value(0.28)}; invoke(t201178, NM(196), SITE(133265), t201179, uint32_t(3)); }); });
Value c2_90467 = ({ const Value t201181[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3922, undefined, t201181, uint32_t(8)); });
(void)({ const Value t201182 = P15_90466; ({ const Value t201183[] = {c2_90467, TX(1499)}; invoke(t201182, NM(196), SITE(133266), t201183, uint32_t(2)); }); });
(void)({ const Value t201184 = P15_90466; ({ const Value t201185[] = {c2_90467, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3931, Value(0.5)}), listed({Value(0.3), G.SH_3931, Value(0.0)})})}; invoke(t201184, NM(251), SITE(133267), t201185, uint32_t(4)); }); });
(void)({ const Value t201186 = P15_90466; ({ const Value t201187[] = {c2_90467, Value(0.6), TX(2550), Value(0.6)}; invoke(t201186, NM(198), SITE(133268), t201187, uint32_t(4)); }); });
Value a2_90468 = ({ const Value t201188[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3925, undefined, t201188, uint32_t(7)); });
(void)({ const Value t201189 = P15_90466; ({ const Value t201190[] = {a2_90468, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.14), TX(1499)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t201189, NM(251), SITE(133269), t201190, uint32_t(4)); }); });
(void)({ const Value t201191 = P15_90466; ({ const Value t201192[] = {({ const Value t201193[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3925, undefined, t201193, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(1.0), TX(1477), Value(0.25)})})}; invoke(t201191, NM(251), SITE(133270), t201192, uint32_t(4)); }); });
(void)({ const Value t201194 = P15_90466; ({ const Value t201195[] = {a2_90468, Value(0.5), TX(2550), Value(0.5)}; invoke(t201194, NM(198), SITE(133271), t201195, uint32_t(4)); }); });
(void)({ const Value t201196[] = {P15_90466, ({ const Value t201197[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3923, undefined, t201197, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3966, undefined, t201196, uint32_t(5)); });
(void)({ Value t201198 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4875(P15_90466, t201198, TX(12), made(SHAPE(2106), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t201199 = P15_90466; ({ const Value t201200[] = {({ const Value t201201[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3925, undefined, t201201, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t201199, NM(251), SITE(133272), t201200, uint32_t(4)); }); });
(void)({ const Value t201202[] = {P15_90466, Value(90.0)}; call(G.vanface_3976, undefined, t201202, uint32_t(2)); });
(void)({ const Value t201203[] = {P15_90466, ({ const Value t201204[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t201204, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3948, undefined, t201203, uint32_t(4)); });
(void)({ const Value t201205[] = {P15_90466, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2577), Value(0.8), Value(1.6)}; call(G.slats_3947, undefined, t201205, uint32_t(9)); });
(void)({ const Value t201206[] = {P15_90466, Value(38.0), Value(70.0), TX(2555), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7079, undefined, t201206, uint32_t(7)); });
(void)({ const Value t201207[] = {P15_90466, Value(56.0), TX(2572)}; call(G.plate5_7080, undefined, t201207, uint32_t(3)); });
(void)({ const Value t201208 = P15_90466; ({ const Value t201209[] = {({ const Value t201210[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3923, undefined, t201210, uint32_t(5)); }), TX(1479)}; invoke(t201208, NM(121), SITE(133273), t201209, uint32_t(2)); }); });
return undefined;
}
// face 120225
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90595 = c[0]; 
(void)({ const Value t202117 = P15_90595; ({ const Value t202118[] = {({ const Value t202119[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3923, undefined, t202119, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t202117, NM(196), SITE(133524), t202118, uint32_t(3)); }); });
(void)({ const Value t202120 = P15_90595; ({ const Value t202121[] = {({ const Value t202122[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3923, undefined, t202122, uint32_t(4)); }), TX(2607), Value(0.6)}; invoke(t202120, NM(196), SITE(133525), t202121, uint32_t(3)); }); });
return undefined;
}
// back 120388
Value w15195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90621 = c[0]; 
(void)({ const Value t202327[] = {P15_90621, ({ const Value t202328[] = {G.TROL_3992}; call(G.shell2_3928, undefined, t202328, uint32_t(1)); }), Value(function(w15196, "", 0, {P15_90621}, 2))}; call(G.inside10_3930, undefined, t202327, uint32_t(3)); });
for (Walk t202329(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t202329.next();) { Value x_90622 = t202329.now();
(void)({ const Value t202330[] = {P15_90621, ({ const Value t202331[] = {Value((num(x_90622) - 32.0)), Value(146.0), add(x_90622, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3923, undefined, t202331, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3966, undefined, t202330, uint32_t(5)); });
}
for (Walk t202332(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t202332.next();) { Value x_90623 = t202332.now();
(void)({ const Value t202333 = P15_90621; ({ const Value t202334[] = {({ const Value t202335[] = {Value((num(x_90623) - 34.6)), Value(143.4), add(x_90623, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3923, undefined, t202335, uint32_t(5)); }), Value(1.6), TX(2607), Value(0.8)}; invoke(t202333, NM(198), SITE(133581), t202334, uint32_t(4)); }); });
}
(void)({ const Value t202336[] = {P15_90621, ({ const Value t202337[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3923, undefined, t202337, uint32_t(4)); }), Value(function(w15197, "", 0, {P15_90621}, 2))}; call(G.inside10_3930, undefined, t202336, uint32_t(3)); });
for (Walk t202338(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t202338.next();) { Value x_90625 = t202338.now();
(void)({ const Value t202339 = P15_90621; ({ const Value t202340[] = {({ const Value t202341[] = {Value((num(x_90625) - 16.0)), Value(52.0), add(x_90625, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3923, undefined, t202341, uint32_t(5)); }), Value(0.9), TX(2607), Value(0.6)}; invoke(t202339, NM(198), SITE(133582), t202340, uint32_t(4)); }); });
}
(void)f4854(P15_90621, TX(46), Value(100.0), 122.0, 6.4, TX(1476), undefined);
(void)f4854(P15_90621, TX(1905), Value(84.0), 122.0, 5.0, TX(1476), undefined);
(void)({ const Value t202342 = P15_90621; ({ const Value t202343[] = {TX(2569), ({ const Value t202344[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3924, undefined, t202344, uint32_t(3)); })}; invoke(t202342, NM(272), SITE(133583), t202343, uint32_t(2)); }); });
(void)({ const Value t202345 = P15_90621; ({ const Value t202346[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t202345, NM(600), SITE(133584), t202346, uint32_t(4)); }); });
(void)({ const Value t202347 = P15_90621; ({ const Value t202348[] = {({ const Value t202349[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3923, undefined, t202349, uint32_t(5)); }), TX(2555)}; invoke(t202347, NM(196), SITE(133585), t202348, uint32_t(2)); }); });
(void)({ const Value t202350 = P15_90621; ({ const Value t202351[] = {TX(1475), ({ const Value t202352[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3923, undefined, t202352, uint32_t(5)); })}; invoke(t202350, NM(272), SITE(133586), t202351, uint32_t(2)); }); });
return undefined;
}
// nose 122493
Value w15345(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91020 = c[0]; 
Value v_91021 = ({ const Value t204623[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3925, undefined, t204623, uint32_t(7)); });
(void)({ const Value t204624[] = {P15_91020, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_4036, undefined, t204624, uint32_t(3)); });
if (!truthy(get(get(P15_91020, NM(137), SITE(134308)), NM(569), SITE(134309)))) {
{
(void)({ Value t204625 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t204626 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4868(P15_91020, Value(0.0), Value(152.0), 0.95, t204625, t204626, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t204627 = P15_91020; ({ const Value t204628[] = {v_91021, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3933, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t204627, NM(251), SITE(134310), t204628, uint32_t(4)); }); });
(void)({ const Value t204629 = P15_91020; ({ const Value t204630[] = {v_91021, Value(2.6), TX(2555), Value(1.0)}; invoke(t204629, NM(198), SITE(134311), t204630, uint32_t(4)); }); });
(void)({ const Value t204631 = P15_91020; ({ const Value t204632[] = {v_91021, Value(0.8), TX(1476), Value(0.8)}; invoke(t204631, NM(198), SITE(134312), t204632, uint32_t(4)); }); });
(void)({ const Value t204633 = P15_91020; ({ const Value t204634[] = {TX(9218), Value(1.1), TX(1477), Value(0.95)}; invoke(t204633, NM(198), SITE(134313), t204634, uint32_t(4)); }); });
Value f3_91022 = ({ const Value t204635[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3922, undefined, t204635, uint32_t(6)); });
(void)({ const Value t204636 = P15_91020; ({ const Value t204637[] = {({ const Value t204638[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3922, undefined, t204638, uint32_t(4)); }), TX(1477), Value(0.34)}; invoke(t204636, NM(196), SITE(134314), t204637, uint32_t(3)); }); });
(void)({ const Value t204639 = P15_91020; ({ const Value t204640[] = {f3_91022, TX(1499)}; invoke(t204639, NM(196), SITE(134315), t204640, uint32_t(2)); }); });
(void)({ const Value t204641 = P15_91020; ({ const Value t204642[] = {f3_91022, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.5), G.SH_3931, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204641, NM(251), SITE(134316), t204642, uint32_t(4)); }); });
(void)({ const Value t204643 = P15_91020; ({ const Value t204644[] = {f3_91022, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3931, Value(0.3)}), listed({Value(0.25), G.SH_3931, Value(0.0)}), listed({Value(0.75), G.SH_3931, Value(0.0)}), listed({Value(1.0), G.SH_3931, Value(0.3)})})}; invoke(t204643, NM(1854), SITE(134317), t204644, uint32_t(4)); }); });
(void)({ const Value t204645 = P15_91020; ({ const Value t204646[] = {f3_91022, Value(0.6), TX(2550), Value(0.7)}; invoke(t204645, NM(198), SITE(134318), t204646, uint32_t(4)); }); });
(void)({ const Value t204647 = P15_91020; ({ const Value t204648[] = {({ const Value t204649[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3925, undefined, t204649, uint32_t(5)); }), TX(2607)}; invoke(t204647, NM(196), SITE(134319), t204648, uint32_t(2)); }); });
(void)({ const Value t204650 = P15_91020; ({ const Value t204651[] = {TX(9219), Value(3.0), TX(2576), Value(1.0)}; invoke(t204650, NM(198), SITE(134320), t204651, uint32_t(4)); }); });
Value m3_91023 = TX(9220);
(void)({ const Value t204652 = P15_91020; ({ const Value t204653[] = {m3_91023, TX(1499)}; invoke(t204652, NM(196), SITE(134321), t204653, uint32_t(2)); }); });
(void)({ const Value t204654 = P15_91020; ({ const Value t204655[] = {m3_91023, Value(0.5), TX(2550), Value(0.7)}; invoke(t204654, NM(198), SITE(134322), t204655, uint32_t(4)); }); });
(void)({ const Value t204656 = P15_91020; ({ const Value t204657[] = {({ const Value t204658[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3924, undefined, t204658, uint32_t(3)); }), TX(1476)}; invoke(t204656, NM(196), SITE(134323), t204657, uint32_t(2)); }); });
(void)({ const Value t204659 = P15_91020; ({ const Value t204660[] = {TX(202), glue({TX(9221)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t204659, NM(272), SITE(134324), t204660, uint32_t(3)); }); });
(void)({ const Value t204661 = P15_91020; ({ const Value t204662[] = {({ const Value t204663[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3924, undefined, t204663, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t204661, NM(198), SITE(134325), t204662, uint32_t(4)); }); });
(void)({ const Value t204664 = P15_91020; ({ const Value t204665[] = {TX(1905), ({ const Value t204666[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3924, undefined, t204666, uint32_t(3)); })}; invoke(t204664, NM(272), SITE(134326), t204665, uint32_t(2)); }); });
(void)({ const Value t204667 = P15_91020; ({ const Value t204668[] = {({ const Value t204669[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3924, undefined, t204669, uint32_t(3)); }), Value(1.0), TX(1476), Value(0.9)}; invoke(t204667, NM(1855), SITE(134327), t204668, uint32_t(4)); }); });
(void)({ const Value t204670 = P15_91020; ({ const Value t204671[] = {TX(9222), Value(1.8), TX(1476), Value(1.0)}; invoke(t204670, NM(1855), SITE(134328), t204671, uint32_t(4)); }); });
(void)({ const Value t204672 = P15_91020; ({ const Value t204673[] = {({ const Value t204674[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3923, undefined, t204674, uint32_t(5)); }), TX(2555)}; invoke(t204672, NM(121), SITE(134329), t204673, uint32_t(2)); }); });
return undefined;
}
// nose 123119
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91137 = c[0]; 
(void)({ const Value t205305[] = {P15_91137, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_4045, undefined, t205305, uint32_t(5)); });
(void)({ Value t205306 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4875(P15_91137, t205306, TX(12), made(SHAPE(701), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_91138 = ({ const Value t205307[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3925, undefined, t205307, uint32_t(5)); });
(void)({ const Value t205308 = P15_91137; ({ const Value t205309[] = {d_91138, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t205308, NM(196), SITE(134524), t205309, uint32_t(2)); }); });
(void)({ const Value t205310[] = {P15_91137, TX(202), ({ const Value t205311[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3923, undefined, t205311, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205310, uint32_t(3)); });
(void)({ const Value t205312[] = {P15_91137, TX(1905), ({ const Value t205313[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3923, undefined, t205313, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205312, uint32_t(3)); });
(void)({ const Value t205314[] = {P15_91137, Value(66.0), Value(96.0), TX(2577), Value(125.0), Value(118.0)}; call(G.bump2_7079, undefined, t205314, uint32_t(6)); });
(void)({ const Value t205315 = P15_91137; ({ const Value t205316[] = {({ const Value t205317[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3923, undefined, t205317, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t205315, NM(196), SITE(134525), t205316, uint32_t(3)); }); });
(void)({ const Value t205318 = P15_91137; ({ const Value t205319[] = {({ const Value t205320[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3923, undefined, t205320, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t205318, NM(196), SITE(134526), t205319, uint32_t(3)); }); });
return undefined;
}
// face 123195
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91149 = c[0]; 
(void)({ const Value t205375 = P15_91149; ({ const Value t205376[] = {({ const Value t205377[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3923, undefined, t205377, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205375, NM(196), SITE(134542), t205376, uint32_t(3)); }); });
return undefined;
}
// face 123301
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91171 = c[0]; 
(void)({ const Value t205496 = P15_91171; ({ const Value t205497[] = {({ const Value t205498[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3923, undefined, t205498, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t205496, NM(196), SITE(134577), t205497, uint32_t(3)); }); });
return undefined;
}
// function 123397
Value w15423(const Call& c) { (void)c;   const Value P15_91188 = c.fn->held_()[0];   
return f4893(P15_91188, 98.0, 112.0, 90.0);
}
// front 123920
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91310 = c[0]; 
Value B13_91311 = ({ const Value t206558[] = {G.S62_4061, TX(9486)}; call(G.hull4_4054, undefined, t206558, uint32_t(2)); });
(void)({ const Value t206559 = P15_91310; ({ const Value t206560[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t206559, NM(568), SITE(134936), t206560, uint32_t(3)); }); });
(void)({ const Value t206561 = P15_91310; ({ const Value t206562[] = {({ const Value t206563[] = {TX(9487)}; call(G.m_4053, undefined, t206563, uint32_t(1)); }), TX(1477)}; invoke(t206561, NM(196), SITE(134937), t206562, uint32_t(2)); }); });
(void)({ const Value t206564 = P15_91310; ({ const Value t206565[] = {B13_91311}; invoke(t206564, NM(196), SITE(134938), t206565, uint32_t(1)); }); });
(void)({ const Value t206566[] = {P15_91310, B13_91311, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round11_4057, undefined, t206566, uint32_t(6)); });
(void)({ const Value t206567 = P15_91310; ({ const Value t206568[] = {({ const Value t206569[] = {TX(9488)}; call(G.m_4053, undefined, t206569, uint32_t(1)); }), TX(1477)}; invoke(t206567, NM(196), SITE(134939), t206568, uint32_t(2)); }); });
(void)({ const Value t206570 = P15_91310; ({ const Value t206571[] = {({ const Value t206572[] = {TX(9489)}; call(G.m_4053, undefined, t206572, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t206570, NM(251), SITE(134940), t206571, uint32_t(4)); }); });
(void)({ const Value t206573 = P15_91310; ({ const Value t206574[] = {({ const Value t206575[] = {TX(9490)}; call(G.s_4052, undefined, t206575, uint32_t(1)); }), Value(0.8), TX(1409), Value(0.55)}; invoke(t206573, NM(1855), SITE(134941), t206574, uint32_t(4)); }); });
(void)({ const Value t206576 = P15_91310; ({ const Value t206577[] = {({ const Value t206578[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_4056, undefined, t206578, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t206576, NM(196), SITE(134942), t206577, uint32_t(3)); }); });
(void)({ const Value t206579 = P15_91310; ({ const Value t206580[] = {({ const Value t206581[] = {TX(9491)}; call(G.s_4052, undefined, t206581, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.9)}; invoke(t206579, NM(198), SITE(134943), t206580, uint32_t(4)); }); });
Value K_91312 = ({ const Value t206582[] = {TX(9492)}; call(G.m_4053, undefined, t206582, uint32_t(1)); });
(void)({ const Value t206583 = P15_91310; ({ const Value t206584[] = {K_91312, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.5), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t206583, NM(251), SITE(134944), t206584, uint32_t(4)); }); });
(void)({ const Value t206585 = P15_91310; ({ const Value t206586[] = {({ const Value t206587[] = {TX(9493)}; call(G.s_4052, undefined, t206587, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.85)}; invoke(t206585, NM(1855), SITE(134945), t206586, uint32_t(4)); }); });
(void)({ const Value t206588 = P15_91310; ({ const Value t206589[] = {TX(9494), Value(0.5), TX(2550), Value(0.85)}; invoke(t206588, NM(198), SITE(134946), t206589, uint32_t(4)); }); });
(void)({ const Value t206590 = P15_91310; ({ const Value t206591[] = {({ const Value t206592[] = {TX(9495)}; call(G.m_4053, undefined, t206592, uint32_t(1)); }), TX(1477)}; invoke(t206590, NM(196), SITE(134947), t206591, uint32_t(2)); }); });
(void)({ const Value t206593 = P15_91310; ({ const Value t206594[] = {({ const Value t206595[] = {TX(9496)}; call(G.s_4052, undefined, t206595, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t206593, NM(1855), SITE(134948), t206594, uint32_t(4)); }); });
(void)({ const Value t206596 = P15_91310; ({ const Value t206597[] = {({ const Value t206598[] = {TX(9497)}; call(G.m_4053, undefined, t206598, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1470), Value(0.28)})})}; invoke(t206596, NM(251), SITE(134949), t206597, uint32_t(4)); }); });
(void)({ const Value t206599 = P15_91310; ({ const Value t206600[] = {({ const Value t206601[] = {TX(9498)}; call(G.s_4052, undefined, t206601, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t206599, NM(1856), SITE(134950), t206600, uint32_t(4)); }); });
(void)({ const Value t206602 = P15_91310; ({ const Value t206603[] = {({ const Value t206604[] = {TX(9499)}; call(G.s_4052, undefined, t206604, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.38)})})}; invoke(t206602, NM(1856), SITE(134951), t206603, uint32_t(4)); }); });
(void)({ const Value t206605 = P15_91310; ({ const Value t206606[] = {({ const Value t206607[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring4_4055, undefined, t206607, uint32_t(4)); }), TX(1477)}; invoke(t206605, NM(121), SITE(134952), t206606, uint32_t(2)); }); });
(void)({ const Value t206608 = P15_91310; ({ const Value t206609[] = {({ const Value t206610[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring4_4055, undefined, t206610, uint32_t(4)); }), Value(0.6), TX(2594), Value(0.5)}; invoke(t206608, NM(1855), SITE(134953), t206609, uint32_t(4)); }); });
Value R4_91313 = ({ const Value t206611[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring4_4055, undefined, t206611, uint32_t(4)); });
(void)({ const Value t206612 = P15_91310; ({ const Value t206613[] = {TX(202), R4_91313, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t206612, NM(272), SITE(134954), t206613, uint32_t(3)); }); });
(void)({ const Value t206614 = P15_91310; ({ const Value t206615[] = {R4_91313, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t206614, NM(1856), SITE(134955), t206615, uint32_t(4)); }); });
(void)({ const Value t206616 = P15_91310; ({ const Value t206617[] = {({ const Value t206618[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4055, undefined, t206618, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t206616, NM(121), SITE(134956), t206617, uint32_t(2)); }); });
(void)({ const Value t206619 = P15_91310; ({ const Value t206620[] = {({ const Value t206621[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4055, undefined, t206621, uint32_t(4)); }), Value(0.45), TX(2594), Value(0.8)}; invoke(t206619, NM(1855), SITE(134957), t206620, uint32_t(4)); }); });
(void)({ const Value t206622 = P15_91310; ({ const Value t206623[] = {({ const Value t206624[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring4_4055, undefined, t206624, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t206622, NM(121), SITE(134958), t206623, uint32_t(3)); }); });
(void)({ const Value t206625 = P15_91310; ({ const Value t206626[] = {({ const Value t206627[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring4_4055, undefined, t206627, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t206625, NM(1855), SITE(134959), t206626, uint32_t(4)); }); });
(void)({ const Value t206628 = P15_91310; ({ const Value t206629[] = {({ const Value t206630[] = {TX(9500)}; call(G.s_4052, undefined, t206630, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t206628, NM(1855), SITE(134960), t206629, uint32_t(4)); }); });
(void)({ const Value t206631[] = {P15_91310, B13_91311, Value(41.0), Value(56.0), TX(1409), Value(0.34)}; call(G.band4_4058, undefined, t206631, uint32_t(6)); });
(void)({ const Value t206632 = P15_91310; ({ const Value t206633[] = {({ const Value t206634[] = {TX(9501)}; call(G.s_4052, undefined, t206634, uint32_t(1)); }), TX(1477)}; invoke(t206632, NM(121), SITE(134961), t206633, uint32_t(2)); }); });
(void)({ const Value t206635 = P15_91310; ({ const Value t206636[] = {TX(1905), ({ const Value t206637[] = {TX(9502)}; call(G.s_4052, undefined, t206637, uint32_t(1)); })}; invoke(t206635, NM(272), SITE(134962), t206636, uint32_t(2)); }); });
(void)({ const Value t206638 = P15_91310; ({ const Value t206639[] = {TX(202), ({ const Value t206640[] = {TX(9503)}; call(G.s_4052, undefined, t206640, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206638, NM(272), SITE(134963), t206639, uint32_t(3)); }); });
(void)({ const Value t206641 = P15_91310; ({ const Value t206642[] = {TX(9504), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t206641, NM(1855), SITE(134964), t206642, uint32_t(4)); }); });
(void)({ const Value t206643 = P15_91310; ({ const Value t206644[] = {({ const Value t206645[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring4_4055, undefined, t206645, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t206643, NM(1855), SITE(134965), t206644, uint32_t(4)); }); });
{ double x_91316 = 67.4;
for (; (x_91316 < 78.0); (void)(x_91316 = (x_91316 + 1.5))) {
(void)({ const Value t206647 = P15_91310; ({ const Value t206648[] = {glue({TX(1694), Value(x_91316), TX(9505)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t206647, NM(1855), SITE(134966), t206648, uint32_t(4)); }); });
} }
(void)({ const Value t206649 = P15_91310; ({ const Value t206650[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t206649, NM(600), SITE(134967), t206650, uint32_t(4)); }); });
Value O2_91314 = ({ const Value t206651[] = {TX(9506)}; call(G.m_4053, undefined, t206651, uint32_t(1)); });
(void)({ const Value t206652 = P15_91310; ({ const Value t206653[] = {O2_91314, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.3)})})}; invoke(t206652, NM(251), SITE(134968), t206653, uint32_t(4)); }); });
(void)({ const Value t206654 = P15_91310; ({ const Value t206655[] = {O2_91314, Value(0.35), TX(2550), Value(0.4)}; invoke(t206654, NM(198), SITE(134969), t206655, uint32_t(4)); }); });
Value I2_91315 = ({ const Value t206656[] = {TX(9507)}; call(G.m_4053, undefined, t206656, uint32_t(1)); });
(void)({ const Value t206657 = P15_91310; ({ const Value t206658[] = {I2_91315, TX(1477)}; invoke(t206657, NM(196), SITE(134970), t206658, uint32_t(2)); }); });
(void)({ const Value t206659 = P15_91310; ({ const Value t206660[] = {({ const Value t206661[] = {TX(9508)}; call(G.m_4053, undefined, t206661, uint32_t(1)); }), TX(1499)}; invoke(t206659, NM(196), SITE(134971), t206660, uint32_t(2)); }); });
(void)({ const Value t206662 = P15_91310; ({ const Value t206663[] = {({ const Value t206664[] = {TX(9509)}; call(G.m_4053, undefined, t206664, uint32_t(1)); }), TX(1409), Value(0.6)}; invoke(t206662, NM(196), SITE(134972), t206663, uint32_t(3)); }); });
(void)({ const Value t206665 = P15_91310; ({ const Value t206666[] = {I2_91315, Value(0.4), TX(2550), Value(0.6)}; invoke(t206665, NM(198), SITE(134973), t206666, uint32_t(4)); }); });
(void)({ const Value t206667 = P15_91310; ({ const Value t206668[] = {({ const Value t206669[] = {TX(9510)}; call(G.s_4052, undefined, t206669, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.55)}; invoke(t206667, NM(1855), SITE(134974), t206668, uint32_t(4)); }); });
(void)({ const Value t206670 = P15_91310; ({ const Value t206671[] = {TX(9511), Value(0.4), TX(2550), Value(0.6)}; invoke(t206670, NM(1855), SITE(134975), t206671, uint32_t(4)); }); });
(void)({ const Value t206672 = P15_91310; ({ const Value t206673[] = {({ const Value t206674[] = {TX(9512)}; call(G.s_4052, undefined, t206674, uint32_t(1)); }), TX(1477)}; invoke(t206672, NM(121), SITE(134976), t206673, uint32_t(2)); }); });
for (Walk t206675(listed({Value(66.4), Value(69.6), Value(72.8)})); t206675.next();) { Value x_91317 = t206675.now();
(void)({ const Value t206676 = P15_91310; ({ const Value t206677[] = {glue({TX(1694), x_91317, TX(9513), add(x_91317, Value(1.6)), TX(9514)}), Value(0.4), TX(2555), Value(1.0)}; invoke(t206676, NM(1855), SITE(134977), t206677, uint32_t(4)); }); });
}
return undefined;
}
// tan 125664
Value f15513(Value i_91770, Value shut3_91761, Value n3_91762, Value a2_91760) { 
Value p_91771 = f15511(i_91770, shut3_91761, a2_91760, n3_91762); Value u_91772 = f15511(Value((num(i_91770) - 1.0)), shut3_91761, a2_91760, n3_91762); Value v_91773 = f15511(add(i_91770, Value(1.0)), shut3_91761, a2_91760, n3_91762); double l_91774 = ({ double t210152 = f15512(p_91771, u_91772); (t210152 + f15512(v_91773, p_91771)); });
return (truthy(({ const Value t210155 = element(p_91771, 2.0); truthy(t210155) ? t210155 : Value((!truthy(shut3_91761) && (equal(i_91770, Value(0.0)) || equal(i_91770, Value((num(n3_91762) - 1.0)))))); })) ? null : listed({Value((({ Value t210153 = element(v_91773, 0.0); (num(t210153) - num(element(u_91772, 0.0))); }) / l_91774)), Value((({ Value t210154 = element(v_91773, 1.0); (num(t210154) - num(element(u_91772, 1.0))); }) / l_91774))}));
}
// function 125689
Value w15519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91794 = c[0]; 
return ({ const Value t210173[] = {({ const Value t210174[] = {s2_91794}; call(G.list2_4074, undefined, t210174, uint32_t(1)); }), Value(false)}; call(G.curve3_4075, undefined, t210173, uint32_t(2)); });
}
// dim15 129426
Value f15680(Value d_92649, double y02_92650, double y12_92651, Value s2_92652, Value P15_92643) { 
return ({ const Value t217328 = P15_92643; ({ const Value t217329[] = {d_92649, Value(y02_92650), Value(y12_92651), ({ const Value t217330 = s2_92652; ({ const Value t217331[] = {Value(function(w15681, "", 1, {}, 2))}; invoke(t217330, NM(16), SITE(138736), t217331, uint32_t(1)); }); })}; invoke(t217328, NM(251), SITE(138737), t217329, uint32_t(4)); }); });
}
// front 129901
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92855 = c[0]; 
(void)({ const Value t218069 = P15_92855; ({ const Value t218070[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t218069, NM(568), SITE(139020), t218070, uint32_t(3)); }); });
(void)({ const Value t218071 = P15_92855; ({ const Value t218072[] = {TX(11716), TX(1477)}; invoke(t218071, NM(196), SITE(139021), t218072, uint32_t(2)); }); });
Value O2_92856 = ({ const Value t218073[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_4160, undefined, t218073, uint32_t(1)); });
(void)({ const Value t218074[] = {P15_92855, O2_92856, Value(85.0), Value(141.5), made(SHAPE(2131), {Value(0.34)})}; call(G.shell3_4164, undefined, t218074, uint32_t(5)); });
(void)({ const Value t218075[] = {P15_92855, ({ const Value t218076[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_4160, undefined, t218076, uint32_t(1)); }), ({ const Value t218077[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_4160, undefined, t218077, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_4165, undefined, t218075, uint32_t(6)); });
(void)({ const Value t218078 = P15_92855; ({ const Value t218079[] = {TX(11717), Value(1.0), TX(1477)}; invoke(t218078, NM(198), SITE(139022), t218079, uint32_t(3)); }); });
(void)({ const Value t218080 = P15_92855; ({ const Value t218081[] = {TX(11718), Value(1.0), TX(1477)}; invoke(t218080, NM(198), SITE(139023), t218081, uint32_t(3)); }); });
(void)({ const Value t218082 = P15_92855; ({ const Value t218083[] = {({ const Value t218084[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_4160, undefined, t218084, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t218082, NM(251), SITE(139024), t218083, uint32_t(4)); }); });
(void)({ const Value t218085 = P15_92855; ({ const Value t218086[] = {TX(11719), Value(0.55), TX(2550), Value(0.8)}; invoke(t218085, NM(1855), SITE(139025), t218086, uint32_t(4)); }); });
(void)({ const Value t218087 = P15_92855; ({ const Value t218088[] = {TX(11720), Value(0.5), TX(2550), Value(0.4)}; invoke(t218087, NM(1855), SITE(139026), t218088, uint32_t(4)); }); });
(void)({ const Value t218089 = P15_92855; ({ const Value t218090[] = {TX(11721), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t218089, NM(1856), SITE(139027), t218090, uint32_t(4)); }); });
(void)({ const Value t218091 = P15_92855; ({ const Value t218092[] = {({ const Value t218093[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_4162, undefined, t218093, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t218091, NM(196), SITE(139028), t218092, uint32_t(3)); }); });
(void)({ const Value t218094 = P15_92855; ({ const Value t218095[] = {({ const Value t218096[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_4162, undefined, t218096, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t218094, NM(196), SITE(139029), t218095, uint32_t(3)); }); });
(void)({ const Value t218097 = P15_92855; ({ const Value t218098[] = {({ const Value t218099[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_4160, undefined, t218099, uint32_t(1)); }), TX(1477)}; invoke(t218097, NM(196), SITE(139030), t218098, uint32_t(2)); }); });
{ double y_92857 = 55.8;
for (; (y_92857 < 73.6); (void)(y_92857 = (y_92857 + 2.0))) {
(void)({ const Value t218101 = P15_92855; ({ const Value t218102[] = {glue({TX(11670), Value(y_92857), TX(2547), Value((((y_92857 > 57.0) && (y_92857 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_92857)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t218101, NM(1855), SITE(139031), t218102, uint32_t(4)); }); });
} }
(void)({ const Value t218103[] = {P15_92855, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_4170, undefined, t218103, uint32_t(4)); });
(void)({ const Value t218104[] = {P15_92855, Value(62.0), Value(63.0), Value(8.3), TX(202)}; call(G.glassRound_4170, undefined, t218104, uint32_t(5)); });
(void)({ const Value t218105 = P15_92855; ({ const Value t218106[] = {({ const Value t218107[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4162, undefined, t218107, uint32_t(5)); }), TX(1476)}; invoke(t218105, NM(121), SITE(139032), t218106, uint32_t(2)); }); });
(void)({ const Value t218108 = P15_92855; ({ const Value t218109[] = {({ const Value t218110[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4162, undefined, t218110, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t218108, NM(1856), SITE(139033), t218109, uint32_t(4)); }); });
(void)({ const Value t218111 = P15_92855; ({ const Value t218112[] = {({ const Value t218113[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_4162, undefined, t218113, uint32_t(5)); }), TX(1477)}; invoke(t218111, NM(121), SITE(139034), t218112, uint32_t(2)); }); });
for (Walk t218114(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t218114.next();) { Value x_92858 = t218114.now();
(void)({ const Value t218115 = P15_92855; ({ const Value t218116[] = {glue({TX(1694), x_92858, TX(11722), x_92858, TX(11723)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t218115, NM(1855), SITE(139035), t218116, uint32_t(4)); }); });
}
(void)({ const Value t218117 = P15_92855; ({ const Value t218118[] = {({ const Value t218119[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_4160, undefined, t218119, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t218117, NM(251), SITE(139036), t218118, uint32_t(4)); }); });
(void)({ const Value t218120 = P15_92855; ({ const Value t218121[] = {TX(11724), Value(0.5), TX(1477), Value(0.8)}; invoke(t218120, NM(1855), SITE(139037), t218121, uint32_t(4)); }); });
(void)({ const Value t218122 = P15_92855; ({ const Value t218123[] = {({ const Value t218124[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_4160, undefined, t218124, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t218122, NM(251), SITE(139038), t218123, uint32_t(4)); }); });
(void)({ const Value t218125 = P15_92855; ({ const Value t218126[] = {TX(11725), TX(1477)}; invoke(t218125, NM(121), SITE(139039), t218126, uint32_t(2)); }); });
(void)({ const Value t218127 = P15_92855; ({ const Value t218128[] = {TX(1905), TX(11726)}; invoke(t218127, NM(272), SITE(139040), t218128, uint32_t(2)); }); });
for (Walk t218129(listed({Value(36.8), Value(38.5), Value(40.2)})); t218129.next();) { Value y_92859 = t218129.now();
(void)({ const Value t218130 = P15_92855; ({ const Value t218131[] = {glue({TX(11727), y_92859, TX(10057), y_92859}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t218130, NM(1855), SITE(139041), t218131, uint32_t(4)); }); });
}
(void)({ const Value t218132 = P15_92855; ({ const Value t218133[] = {({ const Value t218134[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_4162, undefined, t218134, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t218132, NM(121), SITE(139042), t218133, uint32_t(2)); }); });
{ double x_92860 = 41.0;
for (; (x_92860 < 54.0); (void)(x_92860 = (x_92860 + 1.8))) {
(void)({ const Value t218136 = P15_92855; ({ const Value t218137[] = {glue({TX(1694), Value(x_92860), TX(11728), Value(x_92860), TX(11729)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t218136, NM(1855), SITE(139043), t218137, uint32_t(4)); }); });
} }
(void)({ const Value t218138 = P15_92855; ({ const Value t218139[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t218138, NM(600), SITE(139044), t218139, uint32_t(4)); }); });
(void)({ const Value t218140 = P15_92855; ({ const Value t218141[] = {({ const Value t218142[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_4160, undefined, t218142, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t218140, NM(251), SITE(139045), t218141, uint32_t(4)); }); });
(void)({ const Value t218143 = P15_92855; ({ const Value t218144[] = {({ const Value t218145[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_4162, undefined, t218145, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t218143, NM(121), SITE(139046), t218144, uint32_t(3)); }); });
(void)({ const Value t218146 = P15_92855; ({ const Value t218147[] = {({ const Value t218148[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_4162, undefined, t218148, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t218146, NM(196), SITE(139047), t218147, uint32_t(3)); }); });
for (Walk t218149(listed({Value(24.4), Value(26.0)})); t218149.next();) { Value y_92861 = t218149.now();
(void)({ const Value t218150 = P15_92855; ({ const Value t218151[] = {glue({TX(11730), y_92861, TX(11731), y_92861}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t218150, NM(198), SITE(139048), t218151, uint32_t(4)); }); });
}
return undefined;
}
// screws 134336
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93925 = c[0]; Value l_93926 = c[1]; Value t226070 = c[2]; if (t226070.undef()) t226070 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_93927 = t226070; 
for (Walk t226071(l_93926); t226071.next();) { const Value t226072 = listOf(t226071.now()); Value x_93928 = element(t226072, 0.0); Value y_93929 = element(t226072, 1.0);
(void)({ const Value t226073 = P15_93925; ({ const Value t226074[] = {({ const Value t226075[] = {x_93928, y_93929, Value(0.45)}; call(G.ov2_4081, undefined, t226075, uint32_t(3)); }), c2_93927}; invoke(t226073, NM(196), SITE(142005), t226074, uint32_t(2)); }); });
}
return undefined;
}
// draw 135084
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94239 = c[0]; Value L3_94240 = c[1]; Value X_94241 = c[2]; 
const Value t227452 = listOf(({ const Value t227451[] = {P15_94239, L3_94240, X_94241, made(SHAPE(2139), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_4251, undefined, t227451, uint32_t(4)); })); Value x_94242 = element(t227452, 0.0); Value y_94243 = element(t227452, 1.0);
(void)({ const Value t227453[] = {P15_94239, ({ const Value t227454[] = {Value((num(x_94242) * 0.74)), Value(0.0), Value((num(x_94242) * 0.3)), y_94243}; call(G.between4_4262, undefined, t227454, uint32_t(4)); }), Value(0.0), y_94243, Value(0.1)}; call(G.raise_4254, undefined, t227453, uint32_t(5)); });
(void)({ const Value t227455[] = {P15_94239, ({ const Value t227456[] = {Value((num(x_94242) * 0.74)), Value(0.0), Value((num(x_94242) * 0.3)), y_94243}; call(G.two7_4260, undefined, t227456, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4253, undefined, t227455, uint32_t(4)); });
(void)({ const Value t227457[] = {P15_94239, ({ const Value t227458[] = {Value((num(x_94242) * 1.34)), Value(0.0), Value((num(x_94242) * 1.22)), Value((num(y_94243) - 8.0)), Value(3.0)}; call(G.two7_4260, undefined, t227458, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_4253, undefined, t227457, uint32_t(4)); });
(void)({ const Value t227459[] = {P15_94239, Value((num(x_94242) * 1.62)), Value((num(x_94242) * 1.6)), Value(0.0), add(L3_94240, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227459, uint32_t(8)); });
(void)({ const Value t227460 = P15_94239; ({ const Value t227461[] = {glue({TX(1694), ({ const Value t227462[] = {Value((num(x_94242) * 0.3))}; call(G.N5_4247, undefined, t227462, uint32_t(1)); }), TX(1), ({ const Value t227463[] = {add(y_94243, Value(11.0))}; call(G.N5_4247, undefined, t227463, uint32_t(1)); }), TX(2547), ({ const Value t227464[] = {Value((num(x_94242) * 0.92))}; call(G.N5_4247, undefined, t227464, uint32_t(1)); }), TX(1), ({ const Value t227465[] = {add(y_94243, Value(5.0))}; call(G.N5_4247, undefined, t227465, uint32_t(1)); }), TX(2547), ({ const Value t227466[] = {Value((num(x_94242) * 0.86))}; call(G.N5_4247, undefined, t227466, uint32_t(1)); }), TX(1), ({ const Value t227467[] = {add(y_94243, Value(9.0))}; call(G.N5_4247, undefined, t227467, uint32_t(1)); }), TX(2547), ({ const Value t227468[] = {Value((num(x_94242) * 0.34))}; call(G.N5_4247, undefined, t227468, uint32_t(1)); }), TX(1), ({ const Value t227469[] = {add(y_94243, Value(15.0))}; call(G.N5_4247, undefined, t227469, uint32_t(1)); }), TX(2548)}), TX(1477), Value(0.9)}; invoke(t227460, NM(121), SITE(142510), t227461, uint32_t(3)); }); });
return undefined;
}
// loft 135633
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_94602 = c[0]; Value col_94603 = c[1]; Value t228249 = c[2]; if (t228249.undef()) t228249 = Value(object()); const Value t228250 = t228249; needObject(t228250); Value t228251 = get(t228250, NM(15), SITE(142654)); if (t228251.undef()) t228251 = Value(false); Value round14_94604 = t228251; Value t228252 = get(t228250, NM(521), SITE(142655)); if (t228252.undef()) t228252 = Value(true); Value ends4_94605 = t228252; 
Value m3_94606 = lengthOf(element(rings4_94602, 0.0), SITE(142656)); Value mid5_94607 = ({ const Value t228253 = rings4_94602; ({ const Value t228254[] = {Value(function(w16005, "", 1, {m3_94606}, 2))}; invoke(t228253, NM(16), SITE(142657), t228254, uint32_t(1)); }); });
{ double i_94611 = 0.0;
for (; ({ double t228256 = i_94611; (t228256 < (num(lengthOf(rings4_94602, SITE(142658))) - 1.0)); }); (i_94611 = (i_94611 + 1.0))) {
{ double j_94612 = 0.0;
for (; less(Value(j_94612), m3_94606, 0); (j_94612 = (j_94612 + 1.0))) {
{
double k_94613 = Jmod((j_94612 + 1.0), num(m3_94606)); Value q2_94614 = listed({({ Value t228258 = element(rings4_94602, i_94611); element(t228258, j_94612); }), element(element(rings4_94602, i_94611), k_94613), element(element(rings4_94602, (i_94611 + 1.0)), k_94613), ({ Value t228259 = element(rings4_94602, (i_94611 + 1.0)); element(t228259, j_94612); })}); Value c2_94615 = ({ const Value t228261 = ({ const Value t228260[] = {element(mid5_94607, i_94611), element(mid5_94607, (i_94611 + 1.0))}; call(G.add9_4270, undefined, t228260, uint32_t(2)); }); ({ const Value t228262[] = {Value(function(w16007, "", 1, {}, 2))}; invoke(t228261, NM(16), SITE(142659), t228262, uint32_t(1)); }); });
Value f3_94616 = ({ const Value t228263[] = {({ const Value t228264[] = {({ const Value t228265[] = {element(q2_94614, 2.0), element(q2_94614, 0.0)}; call(G.sub_4271, undefined, t228265, uint32_t(2)); }), ({ const Value t228266[] = {element(q2_94614, 3.0), element(q2_94614, 1.0)}; call(G.sub_4271, undefined, t228266, uint32_t(2)); })}; call(G.cross4_4273, undefined, t228264, uint32_t(2)); })}; call(G.unit_4274, undefined, t228263, uint32_t(1)); });
if (less(({ const Value t228267[] = {f3_94616, ({ const Value t228268[] = {({ const Value t228270 = ({ const Value t228269[] = {element(q2_94614, 0.0), element(q2_94614, 2.0)}; call(G.add9_4270, undefined, t228269, uint32_t(2)); }); ({ const Value t228271[] = {Value(function(w16008, "", 1, {}, 2))}; invoke(t228270, NM(16), SITE(142660), t228271, uint32_t(1)); }); }), c2_94615}; call(G.sub_4271, undefined, t228268, uint32_t(2)); })}; call(G.dot2_4272, undefined, t228267, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_94616 = ({ const Value t228272 = f3_94616; ({ const Value t228273[] = {Value(function(w16009, "", 1, {}, 2))}; invoke(t228272, NM(16), SITE(142661), t228273, uint32_t(1)); }); }));
}
(void)({ const Value t228274 = self; ({ const Value t228275[] = {q2_94614, (truthy(round14_94604) ? listed({({ const Value t228276[] = {element(q2_94614, 0.0), element(mid5_94607, i_94611)}; call(G.sub_4271, undefined, t228276, uint32_t(2)); }), ({ const Value t228277[] = {element(q2_94614, 1.0), element(mid5_94607, i_94611)}; call(G.sub_4271, undefined, t228277, uint32_t(2)); }), ({ const Value t228278[] = {element(q2_94614, 2.0), element(mid5_94607, (i_94611 + 1.0))}; call(G.sub_4271, undefined, t228278, uint32_t(2)); }), ({ const Value t228279[] = {element(q2_94614, 3.0), element(mid5_94607, (i_94611 + 1.0))}; call(G.sub_4271, undefined, t228279, uint32_t(2)); })}) : f3_94616), col_94603}; invoke(t228274, NM(1650), SITE(142662), t228275, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_94605)) {
for (Walk t228280(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_94602, SITE(142663))) - 1.0)), Value((num(lengthOf(rings4_94602, SITE(142664))) - 2.0))})})); t228280.next();) { const Value t228281 = listOf(t228280.now()); Value i_94620 = element(t228281, 0.0); Value o_94621 = element(t228281, 1.0);
{
Value f3_94622 = ({ const Value t228282[] = {({ const Value t228283[] = {element(mid5_94607, i_94620), element(mid5_94607, o_94621)}; call(G.sub_4271, undefined, t228283, uint32_t(2)); })}; call(G.unit_4274, undefined, t228282, uint32_t(1)); });
{ double j_94623 = 1.0;
for (; ({ double t228285 = j_94623; (t228285 < (num(m3_94606) - 1.0)); }); (j_94623 = (j_94623 + 1.0))) {
(void)({ const Value t228286 = self; ({ const Value t228287[] = {listed({element(element(rings4_94602, i_94620), 0.0), ({ Value t228288 = element(rings4_94602, i_94620); element(t228288, j_94623); }), ({ Value t228289 = element(rings4_94602, i_94620); element(t228289, (j_94623 + 1.0)); })}), listed({f3_94622, f3_94622, f3_94622}), col_94603}; invoke(t228286, NM(3320), SITE(142665), t228287, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t228290 = self; invoke(t228290, NM(693), SITE(142666), nullptr, uint32_t(0)); });
return undefined;
}
// zz 135736
double f16035(Value u_94750) { 
return ((-20.0) - (num(u_94750) * 100.0));
}
// moves 136908
Value w16172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_95337 = c[0]; Value s2_95338 = c[1]; Value time_95339 = c[2]; 
Value w_95340 = get(self, NM(4), SITE(144093)); Value t_95341 = get(self, NM(147), SITE(144094)); Value halls_95342 = (truthy(t_95341) ? get(t_95341, NM(76), SITE(144095)) : Value(array())); Value M7_95343 = ({ const Value t229894 = self; Value t229893 = get(t229894, NM(3347), SITE(144096)); if (!truthy(t229893)) { t229893 = construct(G.Movers_4322, nullptr, uint32_t(0)); set(t229894, NM(3347), t229893, SITE(144097)); } t229893; }); Value n3_95344 = ({ const Value t229895 = M7_95343; ({ const Value t229896[] = {get(self, NM(1411), SITE(144098)), w_95340, halls_95342, ({ const Value t229897[] = {w_95340, Value((num(s2_95338) - 100.0)), add(s2_95338, Value(2400.0))}; call(G.domesNear_2870, undefined, t229897, uint32_t(3)); }), s2_95338, time_95339, (truthy(({ const Value t229906 = t_95341; !truthy(t229906) ? t229906 : ({ const Value t229905[] = {w_95340, s2_95338}; call(G.underAt_2859, undefined, t229905, uint32_t(2)); }); })) ? ({ const Value t229898[] = {Value(Jmod((Jmod(num(get(st4_95337, NM(147), SITE(144099))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2935, undefined, t229898, uint32_t(1)); }) : ({ const Value t229899[] = {Value(((num(({ const Value t229904 = ({ Value t229901; t229901 = ({ const Value t229903 = ({ const Value t229902 = get(get(self, NM(327), SITE(144100)), NM(3345), SITE(144101)); if (t229902.none()) goto L229900; get(t229902, NM(3346), SITE(144102)); }); if (t229903.none()) goto L229900; element(t229903, 1.0); }); L229900: t229901; }); !t229904.none() ? t229904 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_224, undefined, t229899, uint32_t(1)); }))}; invoke(t229895, NM(322), SITE(144103), t229896, uint32_t(7)); }); }); Value gl_95345 = get(self, NM(327), SITE(144104));
if (truthy(n3_95344)) {
{
(void)({ const Value t229907 = gl_95345; ({ const Value t229908[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229907, NM(194), SITE(144105), t229908, uint32_t(2)); }); });
(void)({ const Value t229909 = gl_95345; ({ const Value t229910[] = {TX(2536), Value(1.0)}; invoke(t229909, NM(194), SITE(144106), t229910, uint32_t(2)); }); });
(void)({ const Value t229911 = gl_95345; ({ const Value t229912[] = {TX(1813), get(get(M7_95343, NM(186), SITE(144107)), NM(196), SITE(144108)), Value((num(n3_95344) * 7.0))}; invoke(t229911, NM(818), SITE(144109), t229912, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 137730
Value w16215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230880 = ({ const Value t230878[] = {Value(({ double t230879 = G.NR_4356; (t230879 * G.RP_4357); }))}; construct(global(NM(440), SITE(144931)), t230878, uint32_t(1)); }); set(self, NM(663), t230880, SITE(144932)); t230880; });
(void)({ const Value t230882 = ({ const Value t230881[] = {Value(G.NR_4356)}; construct(global(NM(1311), SITE(144933)), t230881, uint32_t(1)); }); set(self, NM(549), t230882, SITE(144934)); t230882; });
(void)({ const Value t230883 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(126), t230883, SITE(144935)); t230883; });
(void)({ const Value t230884 = listed({Value(0.0), Value(0.0)}); set(self, NM(232), t230884, SITE(144936)); t230884; });
(void)({ const double t230885 = 0.0; set(self, NM(140), Value(t230885), SITE(144937)); t230885; });
(void)({ const double t230886 = 0.0; set(self, NM(148), Value(t230886), SITE(144938)); t230886; });
(void)({ const double t230887 = 0.0; set(self, NM(1365), Value(t230887), SITE(144939)); t230887; });
(void)({ const Value t230888 = self; invoke(t230888, NM(193), SITE(144940), nullptr, uint32_t(0)); });
return self;
}
// matrix 138952
Value w16312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96232 = c[0]; 
double k__96233 = ({ double t232227 = (0.3 * num(({ const Value t232225 = get(L3_96232, NM(649), SITE(146085)); truthy(t232225) ? t232225 : Value(0.0); }))); (t232227 * (1.0 - (0.8 * num(({ const Value t232226 = get(L3_96232, NM(665), SITE(146086)); truthy(t232226) ? t232226 : Value(0.0); }))))); }); Value S37_96234 = (truthy(get(L3_96232, NM(329), SITE(146090))) ? ({ const Value t232228 = get(L3_96232, NM(289), SITE(146087)); ({ const Value t232229[] = {Value(function(w16313, "", 2, {L3_96232}, 2))}; invoke(t232228, NM(16), SITE(146088), t232229, uint32_t(1)); }); }) : get(L3_96232, NM(289), SITE(146089))); Value z_96236 = f16314(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_96232, k__96233, S37_96234); Value m3_96237 = ({ const Value t232231 = self; Value t232230 = get(t232231, NM(219), SITE(146091)); if (!truthy(t232230)) { t232230 = ({ const Value t232232[] = {Value(16.0)}; construct(global(NM(528), SITE(146093)), t232232, uint32_t(1)); }); set(t232231, NM(219), t232230, SITE(146092)); } t232230; });
(void)({ const Value t232233 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t232234[] = {Value(function(w16316, "", 2, {z_96236, m3_96237, L3_96232, Value(k__96233), S37_96234}, 2))}; invoke(t232233, NM(21), SITE(146094), t232234, uint32_t(1)); }); });
{ double k_96247 = 0.0;
for (; (k_96247 < 3.0); (k_96247 = (k_96247 + 1.0))) {
(void)({ double t232237 = (12.0 + k_96247); ({ const double t232236 = (num(element(z_96236, k_96247)) / 255.0); put(m3_96237, Value(t232237), Value(t232236)); t232236; }); });
} }
(void)({ const double t232238 = 1.0; put(m3_96237, Value(15.0), Value(t232238)); t232238; });
return m3_96237;
}
// shine 138965
Value w16317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96248 = c[0]; Value r_96249 = c[1]; Value c2_96250 = c[2]; Value a2_96251 = c[3]; 
Value e_96252 = get(self, NM(832), SITE(146098)); double x_96253 = ({ Value t232251 = element(p_96248, 0.0); (num(t232251) - num(element(e_96252, 0.0))); }); double y_96254 = ({ Value t232252 = element(p_96248, 1.0); (num(t232252) - num(element(e_96252, 1.0))); }); double z_96255 = ({ Value t232253 = element(p_96248, 2.0); (num(t232253) - num(element(e_96252, 2.0))); }); double k_96256 = (1.0 - Jmin(0.12, (0.9 / ({ const double t232254 = Jhypot({x_96253, y_96254, z_96255}); truthy(t232254) ? t232254 : 1.0; }))));
(void)({ const Value t232255 = self; ({ const Value t232256[] = {listed({add(element(e_96252, 0.0), Value((x_96253 * k_96256))), add(element(e_96252, 1.0), Value((y_96254 * k_96256))), add(element(e_96252, 2.0), Value((z_96255 * k_96256)))}), Value((num(r_96249) * k_96256)), c2_96250, a2_96251}; invoke(t232255, NM(853), SITE(146099), t232256, uint32_t(4)); }); });
return undefined;
}
// function 140076
Value w16450(const Call& c) { (void)c;   const double low9_97062 = num(c.fn->held_()[0]);  Value p_97073 = c[0]; 
return Value(less(element(p_97073, 1.0), Value(low9_97062), 0));
}
// function 140816
Value w16493(const Call& c) { (void)c;   const Value x_97202 = c.fn->held_()[0]; const double m3_97196 = num(c.fn->held_()[1]); const Value y_97203 = c.fn->held_()[2];  const Value t235351 = listOf(c[0]); Value a2_97204 = element(t235351, 0.0); Value b_97205 = element(t235351, 1.0); 
return listed({add(add(add(x_97202, Value(1.2)), Value(m3_97196)), a2_97204), add(y_97203, b_97205)});
}
// door 141367
Value w16527(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97316 = c[0]; 
Value I2_97317 = TX(13800);
(void)({ const Value t236035 = D10_97316; ({ const Value t236036[] = {I2_97317, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t236035, NM(196), SITE(148654), t236036, uint32_t(2)); }); });
(void)({ const Value t236037 = D10_97316; ({ const Value t236038[] = {I2_97317, Value(0.4), TX(1477), Value(0.7)}; invoke(t236037, NM(47), SITE(148655), t236038, uint32_t(4)); }); });
(void)({ const Value t236039 = D10_97316; ({ const Value t236040[] = {({ const Value t236041 = D10_97316; ({ const Value t236042[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t236041, NM(107), SITE(148656), t236042, uint32_t(5)); }); }), TX(1477)}; invoke(t236039, NM(196), SITE(148657), t236040, uint32_t(2)); }); });
(void)({ const Value t236043 = D10_97316; ({ const Value t236044[] = {({ const Value t236045 = D10_97316; ({ const Value t236046[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t236045, NM(107), SITE(148658), t236046, uint32_t(5)); }); }), TX(2594), Value(0.85), Value(1.0)}; invoke(t236043, NM(196), SITE(148659), t236044, uint32_t(4)); }); });
(void)({ const Value t236047 = D10_97316; ({ const Value t236048[] = {TX(13801), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t236047, NM(196), SITE(148660), t236048, uint32_t(4)); }); });
(void)({ const Value t236049 = D10_97316; ({ const Value t236050[] = {TX(13802), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t236049, NM(198), SITE(148661), t236050, uint32_t(5)); }); });
(void)({ const Value t236051 = D10_97316; ({ const Value t236052[] = {TX(13803), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t236051, NM(196), SITE(148662), t236052, uint32_t(4)); }); });
(void)({ const Value t236053 = D10_97316; ({ const Value t236054[] = {TX(13803), Value(0.4), TX(1477), Value(0.8)}; invoke(t236053, NM(47), SITE(148663), t236054, uint32_t(4)); }); });
(void)({ const Value t236055[] = {D10_97316, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4469, undefined, t236055, uint32_t(4)); });
return undefined;
}
// layers 141759
Value w16570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_97438 = c[0]; Value H6_97439 = c[1]; Value k_97440 = c[2]; Value hy2_97441 = c[3]; Value i_97442 = c[4]; Value paint4_97443 = c[5]; Value L3_97444 = c[6]; Value own9_97445 = c[7]; Value t236431 = c[8]; if (t236431.undef()) t236431 = Value((num(W9_97438) / 2.0)); Value cx_97446 = t236431; Value t236432 = c[9]; if (t236432.undef()) t236432 = get(self, NM(562), SITE(148887)); Value back5_97447 = t236432; Value t236433 = c[10]; if (t236433.undef()) t236433 = get(self, NM(221), SITE(148888)); Value rim4_97448 = t236433; Value t236434 = c[11]; if (t236434.undef()) t236434 = get(self, NM(3466), SITE(148889)); Value behind6_97449 = t236434; 
Value E2_97450 = element(G.ENDS_4266, i_97442); Value C6_97451 = get(E2_97450, NM(1477), SITE(148890)); Value drawn2_97452 = (truthy(get(C6_97451, NM(3467), SITE(148891))) ? ({ Obj* t236435 = object(2); copyInto(t236435, C6_97451); t236435->put(NM(109), TX(9)); Value{t236435}; }) : C6_97451); Value f3_97453 = ({ const Value t236436 = self; ({ const Value t236437[] = {L3_97444}; invoke(t236436, NM(299), SITE(148892), t236437, uint32_t(1)); }); }); Value out10_97454 = Value(function(w16571, "out10", 1, {L3_97444}, 2)); const Value t236441 = listOf((truthy(lengthOf(G.COLOUR_4268, SITE(148898))) ? listed({({ const Value t236438[] = {get(paint4_97443, NM(154), SITE(148893))}; call(G.hex10_4478, undefined, t236438, uint32_t(1)); }), (truthy(get(paint4_97443, NM(13), SITE(148897))) ? ({ const Value t236439[] = {get(paint4_97443, NM(13), SITE(148894))}; call(G.hex10_4478, undefined, t236439, uint32_t(1)); }) : (truthy(get(paint4_97443, NM(517), SITE(148896))) ? ({ const Value t236440[] = {get(paint4_97443, NM(517), SITE(148895))}; call(G.hex10_4478, undefined, t236440, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_97455 = element(t236441, 0.0); Value trim_97456 = element(t236441, 1.0); Value o_97457 = made(SHAPE(2234), {body3_97455, trim_97456, behind6_97449, Value(array())});
if (equal(back5_97447, get(self, NM(562), SITE(148899)))) {
(void)({ const Value t236442 = get(o_97457, NM(2346), SITE(148900)); set(self, NM(2346), t236442, SITE(148901)); t236442; });
}
(void)({ const Value t236443 = W9_97438; set(back5_97447, NM(27), t236443, SITE(148902)); t236443; });
(void)({ const Value t236444 = H6_97439; set(back5_97447, NM(40), t236444, SITE(148903)); t236444; });
Value c2_97458 = ({ const Value t236445[] = {back5_97447}; call(G.blank2_4477, undefined, t236445, uint32_t(1)); });
(void)({ const Value t236446 = c2_97458; ({ const Value t236447[] = {(truthy(get(C6_97451, NM(3467), SITE(148904))) ? Value((-num(k_97440))) : k_97440), Value(0.0), Value(0.0), Value((-num(k_97440))), cx_97446, hy2_97441}; invoke(t236446, NM(1069), SITE(148905), t236447, uint32_t(6)); }); });
Value tall2_97459 = ({ const Value t236448[] = {made(SHAPE(560), {W9_97438, H6_97439})}; call(G.upright3_4479, undefined, t236448, uint32_t(1)); }); Value P15_97460 = ({ const Value t236449[] = {c2_97458, o_97457, f3_97453}; construct(G.Tinted_4487, t236449, uint32_t(3)); }); Value O2_97461 = ({ const Value t236450[] = {c2_97458, o_97457, out10_97454}; construct(G.Tinted_4487, t236450, uint32_t(3)); }); Value S37_97462 = (truthy(get(E2_97450, NM(667), SITE(148906))) ? null : f4983(i_97442, drawn2_97452, P15_97460, O2_97461));
if (truthy(get(self, NM(1146), SITE(148907)))) {
{
(void)({ const Value t236451 = c2_97458; invoke(t236451, NM(31), SITE(148908), nullptr, uint32_t(0)); });
(void)({ const Value t236452 = c2_97458; ({ const Value t236453[] = {Value(0.0), Value((-num(get(self, NM(1146), SITE(148909)))))}; invoke(t236452, NM(195), SITE(148910), t236453, uint32_t(2)); }); });
}
}
(void)({ const Value t236454 = c2_97458; invoke(t236454, NM(31), SITE(148911), nullptr, uint32_t(0)); });
(void)({ Value t236456; t236456 = ({ const Value t236457 = S37_97462; if (t236457.none()) goto L236455; ({ const Value t236458[] = {c2_97458, TX(1164)}; invoke(t236457, NM(305), SITE(148912), t236458, uint32_t(2)); }); }); L236455: t236456; });
if (truthy(get(C6_97451, NM(2275), SITE(148913)))) {
{
(void)({ const bool t236459 = !truthy(get(E2_97450, NM(667), SITE(148914))); set(O2_97461, NM(1194), Value(t236459), SITE(148915)); t236459; });
(void)({ const Value t236460 = C6_97451; ({ const Value t236461[] = {O2_97461}; invoke(t236460, NM(2275), SITE(148916), t236461, uint32_t(1)); }); });
(void)({ const bool t236462 = false; set(O2_97461, NM(1194), Value(t236462), SITE(148917)); t236462; });
}
}
(void)f4916(O2_97461, get(own9_97445, NM(956), SITE(148918)));
(void)({ const Value t236463 = c2_97458; invoke(t236463, NM(38), SITE(148919), nullptr, uint32_t(0)); });
if (!truthy(get(E2_97450, NM(667), SITE(148920)))) {
(void)({ const Value t236464 = P15_97460; ({ const Value t236465[] = {TX(13834), TX(1477)}; invoke(t236464, NM(196), SITE(148921), t236465, uint32_t(2)); }); });
}
(void)({ const Value t236466 = c2_97458; invoke(t236466, NM(31), SITE(148922), nullptr, uint32_t(0)); });
(void)({ Value t236468; t236468 = ({ const Value t236469 = S37_97462; if (t236469.none()) goto L236467; ({ const Value t236470[] = {c2_97458, TX(13563)}; invoke(t236469, NM(305), SITE(148923), t236470, uint32_t(2)); }); }); L236467: t236468; });
{
Value up6_97466 = (truthy(({ const Value t236474 = ({ const Value t236472 = G.OWN7_4482; ({ const Value t236473[] = {i_97442}; invoke(t236472, NM(57), SITE(148924), t236473, uint32_t(1)); }); }); truthy(t236474) ? t236474 : get(E2_97450, NM(667), SITE(148925)); })) ? (truthy(tall2_97459) ? ({ const Value t236471 = element(G.TOP8_4483, i_97442); !t236471.none() ? t236471 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t236475 = c2_97458; invoke(t236475, NM(174), SITE(148926), nullptr, uint32_t(0)); });
(void)({ const Value t236476 = c2_97458; ({ const Value t236477[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_97466)}; invoke(t236476, NM(229), SITE(148927), t236477, uint32_t(4)); }); });
(void)({ const Value t236478 = c2_97458; invoke(t236478, NM(305), SITE(148928), nullptr, uint32_t(0)); });
}
(void)({ const Value t236479 = C6_97451; ({ const Value t236480[] = {P15_97460}; invoke(t236479, NM(982), SITE(148929), t236480, uint32_t(1)); }); });
(void)({ const Value t236481 = c2_97458; invoke(t236481, NM(38), SITE(148930), nullptr, uint32_t(0)); });
if (truthy(get(E2_97450, NM(667), SITE(148931)))) {
(void)({ const Value t236482[] = {P15_97460, i_97442}; call(G.seatOf_4489, undefined, t236482, uint32_t(2)); });
} else {
(void)({ const Value t236483[] = {P15_97460, i_97442, C6_97451}; call(G.foot5_4488, undefined, t236483, uint32_t(3)); });
}
(void)({ Value t236485; t236485 = ({ const Value t236486 = S37_97462; if (t236486.none()) goto L236484; ({ const Value t236487[] = {tall2_97459}; invoke(t236486, NM(322), SITE(148932), t236487, uint32_t(1)); }); }); L236484: t236485; });
if (truthy(get(self, NM(1146), SITE(148933)))) {
(void)({ const Value t236488 = c2_97458; invoke(t236488, NM(38), SITE(148934), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_97459) && !truthy(get(E2_97450, NM(667), SITE(148935)))) && !truthy(({ Value t236490; t236490 = ({ const Value t236491 = element(G.ART_1499, i_97442); if (t236491.none()) goto L236489; get(t236491, NM(388), SITE(148936)); }); L236489: t236490; }))) && !truthy(get(C6_97451, NM(388), SITE(148937))))) {
(void)({ double t236492 = (num(hy2_97441) / num(k_97440)); f4990(P15_97460, i_97442, t236492, get(drawn2_97452, NM(109), SITE(148938))); });
}
(void)({ const Value t236493 = c2_97458; ({ const Value t236494[] = {k_97440, Value(0.0), Value(0.0), k_97440, cx_97446, hy2_97441}; invoke(t236493, NM(1069), SITE(148939), t236494, uint32_t(6)); }); });
(void)({ const Value t236495 = get(self, NM(2193), SITE(148940)); ({ const Value t236496[] = {c2_97458, get(own9_97445, NM(329), SITE(148941)), ({ const Value t236497[] = {i_97442, C6_97451}; call(G.chief_196, undefined, t236497, uint32_t(2)); })}; invoke(t236495, NM(274), SITE(148942), t236496, uint32_t(3)); }); });
(void)({ const Value t236498 = get(self, NM(2193), SITE(148943)); ({ const Value t236499[] = {c2_97458, ({ Obj* t236500 = object(3); t236500->put(NM(299), f3_97453); t236500->put(NM(158), k_97440); copyInto(t236500, own9_97445); Value{t236500}; })}; invoke(t236498, NM(282), SITE(148944), t236499, uint32_t(2)); }); });
(void)({ const Value t236501 = c2_97458; invoke(t236501, NM(38), SITE(148945), nullptr, uint32_t(0)); });
double R4_97463 = ({ const double t236502 = std::ceil((num((truthy(get(E2_97450, NM(667), SITE(148948))) ? Value(92.0) : add(get(get(C6_97451, NM(568), SITE(148946)), NM(152), SITE(148947)), Value(3.0)))) * num(k_97440))); set(self, NM(115), Value(t236502), SITE(148949)); t236502; });
(void)({ const double t236504 = ({ const double t236503 = (R4_97463 * 2.0); set(rim4_97448, NM(40), Value(t236503), SITE(148950)); t236503; }); set(rim4_97448, NM(27), Value(t236504), SITE(148951)); t236504; });
Value r_97464 = ({ const Value t236505[] = {rim4_97448}; call(G.blank2_4477, undefined, t236505, uint32_t(1)); });
(void)({ const Value t236506 = r_97464; ({ const Value t236507[] = {k_97440, Value(0.0), Value(0.0), Value((-num(k_97440))), Value(R4_97463), Value(R4_97463)}; invoke(t236506, NM(1069), SITE(148952), t236507, uint32_t(6)); }); });
(void)({ const bool t236508 = true; set(o_97457, NM(865), Value(t236508), SITE(148953)); t236508; });
(void)({ const Value t236509 = get(C6_97451, NM(568), SITE(148954)); ({ const Value t236510[] = {({ const Value t236511[] = {r_97464, o_97457, f3_97453}; construct(G.Tinted_4487, t236511, uint32_t(3)); })}; invoke(t236509, NM(322), SITE(148955), t236510, uint32_t(1)); }); });
(void)({ const Value t236512 = r_97464; invoke(t236512, NM(38), SITE(148956), nullptr, uint32_t(0)); });
return undefined;
}
// function 142603
Value w16639(const Call& c) { (void)c;     Value b_97818 = c[0]; Value n3_97819 = c[1]; 
return ({ Arr* t237358 = array(2); spread(t237358, ({ const Value t237359 = b_97818; ({ const Value t237360[] = {Value(function(w16640, "", 1, {}, 2))}; invoke(t237359, NM(16), SITE(149759), t237360, uint32_t(1)); }); })); t237358->push(n3_97819); Value{t237358}; });
}
// event 143527
Value w16711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_98057 = c[0]; Value t238032 = c[1]; if (t238032.undef()) t238032 = Value(0.0); Value a2_98058 = t238032; Value t238033 = c[2]; if (t238033.undef()) t238033 = Value(0.0); Value b_98059 = t238033; 
if ((!truthy(get(self, NM(438), SITE(150197))) || !truthy(get(self, NM(3220), SITE(150198))))) {
return undefined;
}
Value g_98060 = get(self, NM(3220), SITE(150199)); Value x_98061 = get(self, NM(237), SITE(150200)); Value v_98062 = get(self, NM(182), SITE(150201)); Value t_98063 = get(self, NM(966), SITE(150202)); Value e0_98064 = get(get(self, NM(154), SITE(150203)), NM(1980), SITE(150204));
if (equal(e_98057, Value(15.0))) {
(void)({ const Value t238034 = self; ({ const Value t238035[] = {a2_98058}; invoke(t238034, NM(883), SITE(150205), t238035, uint32_t(1)); }); });
}
if (equal(e_98057, Value(5.0))) {
(void)({ const Value t238036 = self; ({ const Value t238037[] = {({ const Value t238038 = b_98059; truthy(t238038) ? t238038 : Value(1.0); })}; invoke(t238036, NM(3516), SITE(150206), t238037, uint32_t(1)); }); });
}
if (equal(e_98057, Value(6.0))) {
(void)({ const Value t238039 = self; ({ const Value t238040[] = {({ const Value t238041 = b_98059; truthy(t238041) ? t238041 : Value(1.0); })}; invoke(t238039, NM(3517), SITE(150207), t238040, uint32_t(1)); }); });
}
if (equal(e_98057, Value(25.0))) {
(void)({ const double t238042 = 0.0; set(self, NM(3495), Value(t238042), SITE(150208)); t238042; });
}
if (equal(e_98057, Value(23.0))) {
(void)({ const bool t238043 = true; set(self, NM(365), Value(t238043), SITE(150209)); t238043; });
}
if (equal(e_98057, Value(16.0))) {
(void)({ const Value t238044 = b_98059; set(self, NM(3508), t238044, SITE(150210)); t238044; });
}
if (equal(e_98057, Value(101.0))) {
(void)({ const bool t238045 = true; set(self, NM(2070), Value(t238045), SITE(150211)); t238045; });
}
if (equal(e_98057, Value(102.0))) {
(void)({ const bool t238046 = true; set(self, NM(2071), Value(t238046), SITE(150212)); t238046; });
}
if (truthy(({ const Value t238052 = ({ const Value t238050 = ({ const Value t238049 = ({ const Value t238048 = ({ const bool t238047 = less(e_98057, Value(100.0), 1); !t238047 ? Value(t238047) : get(self, NM(2396), SITE(150213)); }); !truthy(t238048) ? t238048 : Value(!truthy(lengthOf(get(self, NM(155), SITE(150214)), SITE(150215)))); }); !truthy(t238049) ? t238049 : Value(!truthy(get(self, NM(2045), SITE(150216)))); }); !truthy(t238050) ? t238050 : get(get(self, NM(2463), SITE(150217)), NM(1131), SITE(150218)); }); !truthy(t238052) ? t238052 : Value(!truthy(({ const Value t238051 = get(self, NM(2922), SITE(150219)); !truthy(t238051) ? t238051 : Value(equal(get(get(self, NM(2922), SITE(150220)), NM(56), SITE(150221)), TX(13845))); }))); }))) {
(void)({ const Value t238053 = made(SHAPE(2252), {Value(0.0), (equal(e_98057, Value(101.0)) ? TX(13845) : TX(1015))}); set(self, NM(2922), t238053, SITE(150222)); t238053; });
}
if (equal(e_98057, Value(13.0))) {
(void)({ const Value t238054 = made(SHAPE(2253), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_98060, NM(1824), SITE(150223)), NM(8), SITE(150224)), Value(0.5), Value(1.0)}); set(self, NM(1824), t238054, SITE(150225)); t238054; });
}
if (equal(e_98057, Value(14.0))) {
(void)({ const Value t238055 = made(SHAPE(2254), {Value(0.0), Value(true), Value((num(add(x_98061, get(get(g_98060, NM(1824), SITE(150226)), NM(7), SITE(150227)))) - 3.0)), Value(1.4), Value((num(v_98062) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1824), t238055, SITE(150228)); t238055; });
}
if (equal(e_98057, Value(19.0))) {
(void)({ const double t238056 = 1.0; set(self, NM(217), Value(t238056), SITE(150229)); t238056; });
}
if (truthy(({ const Value t238058 = ({ const bool t238057 = equal(e_98057, Value(7.0)); !t238057 ? Value(t238057) : get(get(self, NM(3493), SITE(150230)), NM(2180), SITE(150231)); }); !truthy(t238058) ? t238058 : Value(less(get(get(get(self, NM(3493), SITE(150232)), NM(2180), SITE(150233)), NM(2114), SITE(150234)), Value(0.0), 1)); }))) {
(void)({ const double t238059 = 1.0; set(self, NM(3503), Value(t238059), SITE(150235)); t238059; });
}
if (equal(e_98057, Value(20.0))) {
{
(void)({ const double t238060 = 1.6; set(self, NM(217), Value(t238060), SITE(150236)); t238060; });
{ double n3_98065 = 0.0;
for (; (n3_98065 < 9.0); (n3_98065 = (n3_98065 + 1.0))) {
(void)({ const Value t238062 = self; ({ const Value t238063[] = {Value(2.0), add(x_98061, e0_98064), Value((num(get(g_98060, NM(444), SITE(150237))) * 0.6)), add(v_98062, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t238062, NM(822), SITE(150238), t238063, uint32_t(7)); }); });
} }
(void)({ const Value t238064 = get(self, NM(2463), SITE(150239)); const Value t238066 = get(t238064, NM(3515), SITE(150240)); const double t238067 = (num(t238066) - 0.5); set(t238064, NM(3515), Value(t238067), SITE(150241)); t238067; });
}
}
if ((equal(e_98057, Value(21.0)) && less(({ const Value t238068 = get(t_98063, NM(2572), SITE(150242)); !t238068.none() ? t238068 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_98066 = 0.0;
for (; (n3_98066 < 5.0); (n3_98066 = (n3_98066 + 1.0))) {
(void)({ const Value t238070 = self; ({ const Value t238071[] = {Value((truthy(get(get(self, NM(3493), SITE(150243)), NM(2085), SITE(150244))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t238070, NM(3519), SITE(150245), t238071, uint32_t(3)); }); });
} }
}
if (equal(e_98057, Value(22.0))) {
(void)({ const Value t238072 = get(self, NM(2463), SITE(150246)); const Value t238074 = get(t238072, NM(3515), SITE(150247)); const Value t238075 = add(t238074, Value(((equal(get(self, NM(1909), SITE(150248)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t238072, NM(3515), t238075, SITE(150249)); t238075; });
}
if ((equal(e_98057, Value(2.0)) || equal(e_98057, Value(3.0)))) {
(void)({ const Value t238076 = get(self, NM(2463), SITE(150250)); const Value t238078 = get(t238076, NM(3515), SITE(150251)); const Value t238079 = add(t238078, Value((0.25 * num(call(G.bi_3755, undefined, nullptr, uint32_t(0)))))); set(t238076, NM(3515), t238079, SITE(150252)); t238079; });
}
if (truthy(({ const bool t238080 = equal(e_98057, Value(24.0)); !t238080 ? Value(t238080) : get(self, NM(895), SITE(150253)); }))) {
{
(void)({ const Value t238081 = made(SHAPE(2255), {Value(0.0), Value((equal(get(self, NM(1909), SITE(150254)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2134), t238081, SITE(150255)); t238081; });
Value wx_98067 = add(x_98061, (truthy(get(get(self, NM(2134), SITE(150258)), NM(53), SITE(150259))) ? get(g_98060, NM(376), SITE(150256)) : get(g_98060, NM(582), SITE(150257)))); double s2_98068 = Jmax(4.0, std::fabs(num(({ const Value t238082 = get(self, NM(3520), SITE(150260)); truthy(t238082) ? t238082 : Value(0.0); }))));
{ double n3_98069 = 0.0;
for (; (n3_98069 < 12.0); (n3_98069 = (n3_98069 + 1.0))) {
(void)({ const Value t238084 = self; ({ const Value t238085[] = {get(G.BIT_3762, NM(1196), SITE(150261)), Value(({ double t238086 = (num(wx_98067) - 0.1); (t238086 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t238088 = ((-s2_98068) * num(({ const Value t238087[] = {Value(0.03), Value(0.24)}; call(G.between3_3756, undefined, t238087, uint32_t(2)); }))); (t238088 + ((n3_98069 > 8.0) ? (s2_98068 * 0.25) : 0.0)); })), ({ const Value t238089[] = {Value(1.0), Value(5.5)}; call(G.between3_3756, undefined, t238089, uint32_t(2)); }), ((n3_98069 < 2.0) ? ({ const Value t238090[] = {Value(0.48), Value(0.66)}; call(G.between3_3756, undefined, t238090, uint32_t(2)); }) : ((n3_98069 < 5.0) ? ({ const Value t238091[] = {Value(0.2), Value(0.32)}; call(G.between3_3756, undefined, t238091, uint32_t(2)); }) : ({ const Value t238092[] = {Value(0.06), Value(0.13)}; call(G.between3_3756, undefined, t238092, uint32_t(2)); }))), Value(((n3_98069 < 5.0) ? 0.05 : 0.04))}; invoke(t238084, NM(3221), SITE(150262), t238085, uint32_t(7)); }); });
} }
{ double n3_98070 = 0.0;
for (; (n3_98070 < 12.0); (n3_98070 = (n3_98070 + 1.0))) {
(void)({ const Value t238094 = self; ({ const Value t238095[] = {Value(0.0), wx_98067, Value(0.2), Value((-num(({ const Value t238096[] = {Value(0.0), Value(3.0)}; call(G.between3_3756, undefined, t238096, uint32_t(2)); })))), Value((num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t238094, NM(822), SITE(150263), t238095, uint32_t(6)); }); });
} }
(void)({ const Value t238097 = get(self, NM(2463), SITE(150264)); const Value t238099 = get(t238097, NM(3515), SITE(150265)); const Value t238100 = add(t238099, Value(0.5)); set(t238097, NM(3515), t238100, SITE(150266)); t238100; });
(void)({ const Value t238101 = get(self, NM(2463), SITE(150267)); const Value t238103 = get(t238101, NM(3514), SITE(150268)); const double t238104 = (num(t238103) - 0.4); set(t238101, NM(3514), Value(t238104), SITE(150269)); t238104; });
}
} else {
if (equal(e_98057, Value(24.0))) {
{
(void)({ const Value t238105 = made(SHAPE(2255), {Value(0.0), Value((equal(get(self, NM(1909), SITE(150270)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2134), t238105, SITE(150271)); t238105; });
Value wx_98071 = add(x_98061, (truthy(get(get(self, NM(2134), SITE(150274)), NM(53), SITE(150275))) ? get(g_98060, NM(376), SITE(150272)) : get(g_98060, NM(582), SITE(150273))));
{ double n3_98072 = 0.0;
for (; (n3_98072 < 10.0); (n3_98072 = (n3_98072 + 1.0))) {
(void)({ const Value t238107 = self; ({ const Value t238108[] = {get(G.BIT_3762, NM(1196), SITE(150276)), add(wx_98071, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_98062) * num(({ const Value t238109[] = {Value(0.4), Value(0.95)}; call(G.between3_3756, undefined, t238109, uint32_t(2)); })))), ({ const Value t238110[] = {Value(1.0), Value(5.0)}; call(G.between3_3756, undefined, t238110, uint32_t(2)); }), ((n3_98072 < 2.0) ? ({ const Value t238111[] = {Value(0.45), Value(0.7)}; call(G.between3_3756, undefined, t238111, uint32_t(2)); }) : ((n3_98072 < 5.0) ? ({ const Value t238112[] = {Value(0.18), Value(0.32)}; call(G.between3_3756, undefined, t238112, uint32_t(2)); }) : ({ const Value t238113[] = {Value(0.06), Value(0.13)}; call(G.between3_3756, undefined, t238113, uint32_t(2)); }))), Value(((n3_98072 < 5.0) ? 0.05 : 0.04))}; invoke(t238107, NM(3221), SITE(150277), t238108, uint32_t(7)); }); });
} }
{ double n3_98073 = 0.0;
for (; (n3_98073 < 12.0); (n3_98073 = (n3_98073 + 1.0))) {
(void)({ const Value t238115 = self; ({ const Value t238116[] = {Value(0.0), wx_98071, Value(0.2), Value(({ double t238117 = (num(v_98062) * 0.6); (t238117 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t238115, NM(822), SITE(150278), t238116, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 143812
Value w16737(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_98226 = c[0]; 
return ({ const Value t238695 = self; ({ const Value t238696[] = {s2_98226}; invoke(t238695, NM(3538), SITE(150622), t238696, uint32_t(1)); }); });
}
// face5 144356
double f16765(double i_98499, Value X02_98468, Value k_98459, double bend3_98486) { Globals& G = *now_; 
return ({ double t239712 = (num(X02_98468) - (0.02 * num(k_98459))); (t239712 - ((bend3_98486 * (1.0 - num(element(G.RAILS_4597, (i_98499 + 1.0))))) * 0.6)); });
}
// Y 144692
double f16777(Value m3_98678, Value y_98670, Value k_98671) { 
return (num(y_98670) - (num(m3_98678) * num(k_98671)));
}
// arm 144870
Value w16793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98765 = c[0]; Value ox_98766 = c[1]; Value y_98767 = c[2]; Value k_98768 = c[3]; 
Value f3_98769 = get(self, NM(2922), SITE(152189)); Value q2_98770 = ({ const Value t240362 = self; invoke(t240362, NM(1133), SITE(152190), nullptr, uint32_t(0)); }); Value s2_98771 = get(q2_98770, NM(665), SITE(152191)); Value how_98772 = get(self, NM(2348), SITE(152192));
if (less(s2_98771, Value(0.02), 0)) {
return undefined;
}
Value W9_98773 = (equal(how_98772, TX(1386)) ? null : ({ const Value t240363[] = {get(self, NM(135), SITE(152193)), element(get(self, NM(567), SITE(152194)), 0.0)}; call(G.ownPane_4538, undefined, t240363, uint32_t(2)); })); Value sx_98774 = element(get(self, NM(567), SITE(152195)), 0.0); Value look7_98775 = ({ const Value t240364 = self; invoke(t240364, NM(671), SITE(152196), nullptr, uint32_t(0)); }); Value T5_98776 = ({ const Value t240365 = get(self, NM(299), SITE(152197)); truthy(t240365) ? t240365 : Value(function(w16794, "", 1, {}, 2)); }); Value line8_98777 = ({ const Value t240366 = get(self, NM(2604), SITE(152198)); truthy(t240366) ? t240366 : TX(1603); }); Value cloth4_98778 = ({ const Value t240367[] = {get(look7_98775, NM(176), SITE(152199))}; call(T5_98776, undefined, t240367, uint32_t(1)); }); Value skin3_98779 = ({ const Value t240368[] = {get(look7_98775, NM(84), SITE(152200))}; call(T5_98776, undefined, t240368, uint32_t(1)); }); Value was_98780 = G.Fk_4577;
(void)({ const Value t240369 = x_98765; invoke(t240369, NM(31), SITE(152201), nullptr, uint32_t(0)); });
(void)({ const Value t240371 = ({ const Value t240370 = TX(86); set(x_98765, NM(171), t240370, SITE(152202)); t240370; }); set(x_98765, NM(172), t240371, SITE(152203)); t240371; });
Value a2_98783 = undefined; Value b_98784 = undefined; Box* c2_98785 = box(undefined);
double w_98786 = (num(get(q2_98770, NM(105), SITE(152204))) * 0.12);
if (equal(how_98772, TX(1386))) {
{
Value h4_98797 = ({ const Value t240372 = self; invoke(t240372, NM(577), SITE(152205), nullptr, uint32_t(0)); });
(void)(a2_98783 = listed({Value((num(element(h4_98797, 0.0)) - 0.06)), Value((num(element(h4_98797, 1.0)) - 0.3))}));
(void)(b_98784 = listed({add(element(h4_98797, 0.0), Value(0.1)), ({ const Value t240373[] = {Value((num(element(h4_98797, 1.0)) - 0.34)), add(element(h4_98797, 1.0), Value(0.02)), s2_98771}; call(G.mix13_4530, undefined, t240373, uint32_t(3)); })}));
(void)(c2_98785->v = listed({add(add(element(h4_98797, 0.0), Value(0.12)), Value(w_98786)), ({ const Value t240374[] = {Value((num(element(h4_98797, 1.0)) - 0.3)), ({ Value t240375 = add(element(h4_98797, 1.0), Value(0.29)); add(t240375, get(q2_98770, NM(909), SITE(152206))); }), s2_98771}; call(G.mix13_4530, undefined, t240374, uint32_t(3)); })}));
}
} else {
{
Value v_98798 = ({ const Value t240376[] = {add(sx_98774, Value(0.22)), add(element(W9_98773, 0.0), Value(0.16)), Value((num(element(W9_98773, 2.0)) - 0.16))}; call(G.clamp19_4529, undefined, t240376, uint32_t(3)); }); Value low9_98799 = element(W9_98773, 1.0);
{
(void)({ const Value t240377 = x_98765; invoke(t240377, NM(31), SITE(152207), nullptr, uint32_t(0)); });
(void)({ const Value t240378 = x_98765; invoke(t240378, NM(174), SITE(152208), nullptr, uint32_t(0)); });
(void)({ const Value t240379 = x_98765; ({ const Value t240380[] = {f16795(Value((num(element(W9_98773, 0.0)) - 0.02)), ox_98766, k_98768), Value(f16796(add(element(W9_98773, 3.0), Value(0.02)), y_98767, k_98768)), Value(((({ Value t240381 = element(W9_98773, 2.0); (num(t240381) - num(element(W9_98773, 0.0))); }) + 0.04) * num(k_98768))), Value(({ double t240383 = (((num(element(W9_98773, 3.0)) - num(low9_98799)) + 0.04) * num(k_98768)); (t240383 * num(({ const Value t240382[] = {Value((num(s2_98771) * 1.6))}; call(G.clamp19_4529, undefined, t240382, uint32_t(1)); }))); }))}; invoke(t240379, NM(229), SITE(152209), t240380, uint32_t(4)); }); });
(void)({ const Value t240384 = x_98765; invoke(t240384, NM(305), SITE(152210), nullptr, uint32_t(0)); });
(void)({ const Value t240385 = x_98765; ({ const Value t240386[] = {ox_98766, y_98767}; invoke(t240385, NM(195), SITE(152211), t240386, uint32_t(2)); }); });
(void)({ const Value t240387 = x_98765; ({ const Value t240388[] = {Value((num(k_98768) / 100.0)), Value(((-num(k_98768)) / 100.0))}; invoke(t240387, NM(170), SITE(152212), t240388, uint32_t(2)); }); });
(void)({ const Value t240389 = TX(275); set(x_98765, NM(25), t240389, SITE(152213)); t240389; });
(void)({ const Value t240390 = x_98765; ({ const Value t240391[] = {element(W9_98773, 4.0)}; invoke(t240390, NM(176), SITE(152214), t240391, uint32_t(1)); }); });
(void)({ const Value t240392 = x_98765; invoke(t240392, NM(38), SITE(152215), nullptr, uint32_t(0)); });
}
(void)(a2_98783 = listed({Value((num(v_98798) - 0.2)), add(low9_98799, Value(0.07))}));
(void)(b_98784 = listed({add(v_98798, Value(0.02)), ({ const Value t240393[] = {Value((num(low9_98799) - 0.04)), add(low9_98799, Value(0.1)), s2_98771}; call(G.mix13_4530, undefined, t240393, uint32_t(3)); })}));
(void)(c2_98785->v = listed({add(add(v_98798, Value(0.07)), Value((w_98786 * 0.8))), ({ const Value t240394[] = {Value((num(low9_98799) - 0.02)), ({ Value t240395 = element(b_98784, 1.0); add(t240395, add(Value(0.27), get(q2_98770, NM(909), SITE(152216)))); }), s2_98771}; call(G.mix13_4530, undefined, t240394, uint32_t(3)); })}));
if (less(s2_98771, Value(1.0), 0)) {
{
(void)({ const Value t240396 = x_98765; invoke(t240396, NM(174), SITE(152217), nullptr, uint32_t(0)); });
(void)({ const Value t240397 = x_98765; ({ const Value t240398[] = {f16795(Value((num(element(W9_98773, 0.0)) - 1.0)), ox_98766, k_98768), Value(f16796(add(low9_98799, Value(3.0)), y_98767, k_98768)), Value((5.0 * num(k_98768))), Value((3.0 * num(k_98768)))}; invoke(t240397, NM(229), SITE(152218), t240398, uint32_t(4)); }); });
(void)({ const Value t240399 = x_98765; invoke(t240399, NM(305), SITE(152219), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4577 = k_98768);
(void)({ Value t240400 = f16795(element(a2_98783, 0.0), ox_98766, k_98768); double t240401 = f16796(element(a2_98783, 1.0), y_98767, k_98768); Value t240402 = f16795(element(b_98784, 0.0), ox_98766, k_98768); double t240403 = f16796(element(b_98784, 1.0), y_98767, k_98768); Value t240404 = f16795(element(c2_98785->v, 0.0), ox_98766, k_98768); f5007(x_98765, 0.082, t240400, Value(t240401), t240402, Value(t240403), t240404, Value(f16796(element(c2_98785->v, 1.0), y_98767, k_98768)), line8_98777, cloth4_98778); });
double dx_98787 = ({ Value t240405 = element(c2_98785->v, 0.0); (num(t240405) - num(element(b_98784, 0.0))); }); double dy_98788 = ({ Value t240406 = element(c2_98785->v, 1.0); (num(t240406) - num(element(b_98784, 1.0))); }); double l_98789 = ({ const double t240407 = Jhypot(dx_98787, dy_98788); truthy(t240407) ? t240407 : 1.0; }); double ux_98790 = (dx_98787 / l_98789); double uy_98791 = (dy_98788 / l_98789); Value at15_98792 = Value(function(w16797, "at15", 2, {Value(reinterpret_cast<uint64_t>(c2_98785), 0), Value(ux_98790), Value(uy_98791), ox_98766, k_98768, y_98767}, 2));
(void)f16798((less(k_98768, Value(14.0), 0) ? 0.8 : 1.6), line8_98777, k_98768, x_98765, at15_98792, f3_98769);
(void)f16798(0.0, skin3_98779, k_98768, x_98765, at15_98792, f3_98769);
(void)(G.Fk_4577 = was_98780);
(void)({ const Value t240408 = x_98765; invoke(t240408, NM(38), SITE(152220), nullptr, uint32_t(0)); });
return undefined;
}
// follow 145294
Value w16827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98945 = c[0]; Value along3_98946 = c[1]; Value dt_98947 = c[2]; 
Value c2_98948 = get(f3_98945, NM(2045), SITE(152621)); Value p_98949 = get(self, NM(236), SITE(152622)); Value C6_98950 = get(self, NM(154), SITE(152623)); Value ps_98951 = get(f3_98945, NM(2463), SITE(152624)); bool bike2_98952 = equal(get(C6_98950, NM(56), SITE(152625)), TX(1279));
(void)({ const Value t240917 = f3_98945; set(self, NM(527), t240917, SITE(152626)); t240917; });
(void)({ const Value t240919 = ({ const Value t240918 = get(f3_98945, NM(1232), SITE(152627)); truthy(t240918) ? t240918 : Value(0.0); }); set(self, NM(1232), t240919, SITE(152628)); t240919; });
(void)({ const Value t240920 = global(NM(50), SITE(152629)); ({ const Value t240921[] = {p_98949, G.REST2_4613}; invoke(t240920, NM(443), SITE(152630), t240921, uint32_t(2)); }); });
if (truthy(c2_98948)) {
{
if (!equal(get(self, NM(56), SITE(152631)), TX(2679))) {
{
(void)({ const Value t240922 = TX(2679); set(self, NM(56), t240922, SITE(152632)); t240922; });
(void)({ const Value t240923 = get(c2_98948, NM(131), SITE(152633)); set(self, NM(131), t240923, SITE(152634)); t240923; });
(void)({ const double t240924 = (less(get(f3_98945, NM(1151), SITE(152636)), Value(0.0), 1) ? (less(element(get(c2_98948, NM(131), SITE(152635)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1151), Value(t240924), SITE(152637)); t240924; });
}
}
if ((less(get(f3_98945, NM(1151), SITE(152638)), Value(0.0), 1) && !truthy(get(self, NM(1151), SITE(152639))))) {
(void)({ const double t240925 = (less(element(get(c2_98948, NM(131), SITE(152640)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1151), Value(t240925), SITE(152641)); t240925; });
}
(void)({ const Value t240926 = get(c2_98948, NM(147), SITE(152642)); set(self, NM(147), t240926, SITE(152643)); t240926; });
(void)({ const Value t240927 = get(c2_98948, NM(1330), SITE(152644)); set(self, NM(1330), t240927, SITE(152645)); t240927; });
(void)({ const Value t240928 = c2_98948; set(self, NM(1109), t240928, SITE(152646)); t240928; });
(void)({ const Value t240929 = along3_98946; set(p_98949, NM(383), t240929, SITE(152647)); t240929; });
(void)({ const Value t240931 = ({ const Value t240930 = get(c2_98948, NM(196), SITE(152648)); truthy(t240930) ? t240930 : Value(0.0); }); set(p_98949, NM(1890), t240931, SITE(152649)); t240931; });
(void)({ const Value t240932 = self; ({ const Value t240933[] = {p_98949, get(c2_98948, NM(147), SITE(152650)), get(c2_98948, NM(1330), SITE(152651)), Value((-num(get(ps_98951, NM(675), SITE(152652))))), ({ const Value t240934 = get(ps_98951, NM(3489), SITE(152653)); truthy(t240934) ? t240934 : Value(0.0); }), ({ const Value t240935 = get(c2_98948, NM(2958), SITE(152654)); truthy(t240935) ? t240935 : Value(0.0); })}; invoke(t240932, NM(662), SITE(152655), t240933, uint32_t(6)); }); });
(void)({ const bool t240937 = (truthy(({ const bool t240936 = bike2_98952; !t240936 ? Value(t240936) : get(c2_98948, NM(2011), SITE(152660)); })) ? less(get(c2_98948, NM(147), SITE(152656)), Value(1.5), 1) : (less(lengthOf(get(f3_98945, NM(155), SITE(152657)), SITE(152658)), Value(0.0), 1) || less(get(c2_98948, NM(147), SITE(152659)), Value(3.2), 1))); set(self, NM(499), Value(t240937), SITE(152661)); t240937; });
return undefined;
}
}
(void)({ const Value t240938 = null; set(self, NM(1109), t240938, SITE(152662)); t240938; });
Value w_98953 = ({ const Value t240939 = get(ps_98951, NM(1116), SITE(152663)); truthy(t240939) ? t240939 : Value(0.0); });
if (less(w_98953, Value(0.003), 1)) {
(void)({ const Value t240940 = self; ({ const Value t240941[] = {p_98949, w_98953, get(C6_98950, NM(582), SITE(152664))}; invoke(t240940, NM(669), SITE(152665), t240941, uint32_t(3)); }); });
}
if (truthy(({ const Value t240942 = get(f3_98945, NM(2134), SITE(152666)); !truthy(t240942) ? t240942 : Value(less(get(f3_98945, NM(182), SITE(152667)), Value(2.0), 1)); }))) {
{
Value b_98955 = get(f3_98945, NM(2134), SITE(152668)); double a2_98956 = ({ double t240944 = (0.055 * num(({ const Value t240943[] = {Value((num(get(f3_98945, NM(182), SITE(152669))) / 28.0))}; call(G.clamp20_4605, undefined, t240943, uint32_t(1)); }))); (t240944 * std::exp(((-num(get(b_98955, NM(147), SITE(152670)))) * 1.0))); }); double q2_98957 = (({ Value t240945 = get(b_98955, NM(147), SITE(152671)); (num(t240945) * G.TAU64_4608); }) * 1.05);
(void)({ const double t240946 = (a2_98956 * std::sin(q2_98957)); set(p_98949, NM(632), Value(t240946), SITE(152672)); t240946; });
(void)({ const double t240947 = ((((-1.9) * a2_98956) * std::sin((q2_98957 - 0.9))) - (((1.9 * a2_98956) * std::sin(0.9)) * std::exp(((-num(get(b_98955, NM(147), SITE(152673)))) * 3.0)))); set(p_98949, NM(109), Value(t240947), SITE(152674)); t240947; });
(void)({ const double t240949 = ((num(({ const Value t240948 = get(ps_98951, NM(3490), SITE(152675)); truthy(t240948) ? t240948 : Value(0.0); })) * 0.5) + ((a2_98956 * 0.5) * std::sin((q2_98957 + 0.6)))); set(p_98949, NM(553), Value(t240949), SITE(152676)); t240949; });
(void)({ const Value t240950 = p_98949; const Value t240952 = get(t240950, NM(665), SITE(152677)); const double t240953 = (num(t240952) - (num(({ const Value t240954 = get(ps_98951, NM(3490), SITE(152678)); truthy(t240954) ? t240954 : Value(0.0); })) * 0.5)); set(t240950, NM(665), Value(t240953), SITE(152679)); t240953; });
(void)({ const Value t240955 = TX(6832); set(self, NM(56), t240955, SITE(152680)); t240955; });
(void)({ const Value t240956 = get(b_98955, NM(147), SITE(152681)); set(self, NM(147), t240956, SITE(152682)); t240956; });
}
} else {
{
(void)({ const Value t240957 = (truthy(get(f3_98945, NM(2084), SITE(152684))) ? TX(1165) : (truthy(get(f3_98945, NM(107), SITE(152683))) ? TX(13888) : TX(2))); set(self, NM(56), t240957, SITE(152685)); t240957; });
(void)({ const Value t240958 = (truthy(get(f3_98945, NM(2084), SITE(152691))) ? get(get(f3_98945, NM(2084), SITE(152686)), NM(147), SITE(152687)) : (truthy(get(f3_98945, NM(107), SITE(152690))) ? get(get(f3_98945, NM(107), SITE(152688)), NM(147), SITE(152689)) : Value((-1.0)))); set(self, NM(147), t240958, SITE(152692)); t240958; });
}
}
Value M7_98954 = ({ const Value t240960 = self; Value t240959 = get(t240960, NM(1639), SITE(152693)); if (!truthy(t240959)) { t240959 = construct(G.Loose_3773, nullptr, uint32_t(0)); set(t240960, NM(1639), t240959, SITE(152694)); } t240959; });
if (truthy(({ const Value t240964 = ({ const Value t240963 = ({ const Value t240962 = ({ const Value t240961 = get(f3_98945, NM(107), SITE(152695)); !truthy(t240961) ? t240961 : Value(equal(get(get(f3_98945, NM(107), SITE(152696)), NM(1047), SITE(152697)), Value(2.0))); }); !truthy(t240962) ? t240962 : Value(!truthy(get(get(f3_98945, NM(107), SITE(152698)), NM(3522), SITE(152699)))); }); !truthy(t240963) ? t240963 : Value(less(get(get(f3_98945, NM(107), SITE(152700)), NM(147), SITE(152701)), Value(3.0), 0)); }); !truthy(t240964) ? t240964 : Value(less(get(f3_98945, NM(182), SITE(152702)), Value(1.5), 1)); }))) {
{ Value i_98958 = ({ const Value t240966 = M7_98954; ({ const Value t240967[] = {Value(0.0), Value((60.0 * num(({ const Value t240968[] = {Value((num(get(f3_98945, NM(182), SITE(152703))) / 20.0))}; call(G.clamp20_4605, undefined, t240968, uint32_t(1)); })))), dt_98947}; invoke(t240966, NM(2859), SITE(152704), t240967, uint32_t(3)); }); });
for (; truthy(({ const double t240969 = num(i_98958); i_98958 = Value((t240969 - 1.0)); t240969; })); ) {
(void)({ const Value t240970 = M7_98954; ({ const Value t240971[] = {Value(({ double t240974 = (num(get(f3_98945, NM(237), SITE(152705))) - 0.2); (t240974 - (num(({ const Value t240972[] = {({ Value t240973 = get(M7_98954, NM(3217), SITE(152706)); add(t240973, i_98958); })}; call(G.rand_4611, undefined, t240972, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t240977 = get(f3_98945, NM(182), SITE(152707)); (num(t240977) * (0.55 + (0.4 * num(({ const Value t240975[] = {({ double t240976 = (num(get(M7_98954, NM(3217), SITE(152708))) * 3.0); add(Value(t240976), i_98958); })}; call(G.rand_4611, undefined, t240975, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t240978[] = {({ double t240979 = (num(get(M7_98954, NM(3217), SITE(152709))) * 7.0); add(Value(t240979), i_98958); })}; call(G.rand_4611, undefined, t240978, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t240980[] = {({ double t240981 = (num(get(M7_98954, NM(3217), SITE(152710))) * 5.0); add(Value(t240981), i_98958); })}; call(G.rand_4611, undefined, t240980, uint32_t(1)); })))))}; invoke(t240970, NM(3225), SITE(152711), t240971, uint32_t(5)); }); });
} }
}
(void)({ const double t240982 = 0.0; set(M7_98954, NM(288), Value(t240982), SITE(152712)); t240982; });
(void)({ const Value t240983 = get(f3_98945, NM(3220), SITE(152713)); set(M7_98954, NM(3220), t240983, SITE(152714)); t240983; });
(void)({ const Value t240984 = M7_98954; ({ const Value t240985[] = {dt_98947}; invoke(t240984, NM(2561), SITE(152715), t240985, uint32_t(1)); }); });
(void)({ const double t240986 = 0.0; set(self, NM(1330), Value(t240986), SITE(152716)); t240986; });
(void)({ const bool t240987 = false; set(self, NM(499), Value(t240987), SITE(152717)); t240987; });
return undefined;
}
// bits 145670
Value w16847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99195 = c[0]; Value q2_99196 = c[1]; 
Value f3_99197 = get(self, NM(527), SITE(153214)); Value B13_99198 = ({ Value t241561; t241561 = ({ const Value t241562 = f3_99197; if (t241562.none()) goto L241560; get(t241562, NM(826), SITE(153215)); }); L241560: t241561; });
if (!truthy(B13_99198)) {
return undefined;
}
Value H6_99199 = ({ const Value t241564 = self; Value t241563 = get(t241564, NM(1692), SITE(153216)); if (!truthy(t241563)) { t241563 = ({ const Value t241565[] = {Value(1500.0)}; construct(G.Heap_3882, t241565, uint32_t(1)); }); set(t241564, NM(1692), t241563, SITE(153217)); } t241563; }); Value e_99200 = get(A3_99195, NM(832), SITE(153218));
(void)({ const double t241566 = 0.0; set(H6_99199, NM(140), Value(t241566), SITE(153219)); t241566; });
Value body3_99201 = get(self, NM(282), SITE(153220)); Value COL2_99202 = made(SHAPE(2276), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_99203 = 0.0;
for (; ({ double t241568 = i_99203; less(Value(t241568), lengthOf(B13_99198, SITE(153221)), 0); }); (void)(i_99203 = (i_99203 + 11.0))) {
if (less(element(B13_99198, (i_99203 + 9.0)), Value(0.0), 1)) {
{
double j_99204 = ((i_99203 / 11.0) * 3.0); Value ty_99205 = element(B13_99198, (i_99203 + 8.0)); Value o_99206 = ({ const Value t241569 = self; ({ const Value t241570[] = {A3_99195, q2_99196, element(B13_99198, i_99203), element(get(f3_99197, NM(653), SITE(153222)), j_99204), element(B13_99198, (i_99203 + 1.0))}; invoke(t241569, NM(53), SITE(153223), t241570, uint32_t(5)); }); }); double dx_99207 = ({ Value t241571 = element(o_99206, 0.0); (num(t241571) - num(element(e_99200, 0.0))); }); double dy_99208 = ({ Value t241572 = element(o_99206, 1.0); (num(t241572) - num(element(e_99200, 1.0))); }); double dz_99209 = ({ Value t241573 = element(o_99206, 2.0); (num(t241573) - num(element(e_99200, 2.0))); }); double d_99210 = ((dx_99207 * dx_99207) + (dz_99209 * dz_99209));
if (((d_99210 > 14400.0) || (d_99210 < 1.4))) {
continue;
}
Value a2_99211 = element(B13_99198, (i_99203 + 6.0)); Value b_99212 = element(B13_99198, (i_99203 + 7.0)); Value c2_99213 = ({ const Value t241574 = element(COL2_99202, ty_99205); truthy(t241574) ? t241574 : body3_99201; }); Value h4_99214 = get(({ const Value t241575 = get(A3_99195, NM(1459), SITE(153224)); ({ const Value t241576[] = {({ Value t241577 = get(q2_99196, NM(53), SITE(153225)); add(t241577, element(B13_99198, i_99203)); }), Value(object())}; invoke(t241575, NM(53), SITE(153226), t241576, uint32_t(2)); }); }), NM(120), SITE(153227)); Value y_99215 = add(h4_99214, ((equal(ty_99205, get(G.BIT_3762, NM(568), SITE(153232))) || equal(ty_99205, get(G.BIT_3762, NM(779), SITE(153233)))) ? Value(({ double t241579 = (0.25 * std::sin(num(element(get(f3_99197, NM(653), SITE(153228)), (j_99204 + 2.0))))); (t241579 + (equal(ty_99205, get(G.BIT_3762, NM(779), SITE(153230))) ? (0.6 * std::sin(num(({ double t241578 = (num(element(B13_99198, (i_99203 + 4.0))) * 0.35); add(Value(t241578), element(get(f3_99197, NM(653), SITE(153229)), (j_99204 + 2.0))); })))) : 0.0)); })) : element(get(f3_99197, NM(653), SITE(153231)), (j_99204 + 2.0)))); Value F6_99216 = listed({Value(std::sin(num(y_99215))), Value(0.0), Value((-std::cos(num(y_99215))))}); Value R4_99217 = listed({Value(std::cos(num(y_99215))), Value(0.0), Value(std::sin(num(y_99215)))});
Value st4_99218 = element(B13_99198, (i_99203 + 9.0)); bool lying5_99219 = less(st4_99218, Value(1.0), 1); bool disc_99220 = (((equal(ty_99205, get(G.BIT_3762, NM(568), SITE(153234))) || equal(ty_99205, get(G.BIT_3762, NM(779), SITE(153235)))) || equal(ty_99205, get(G.BIT_3762, NM(103), SITE(153236)))) || equal(ty_99205, get(G.BIT_3762, NM(35), SITE(153237))));

if (disc_99220) {
{
double wide4_99241 = ((equal(ty_99205, get(G.BIT_3762, NM(103), SITE(153239))) || equal(ty_99205, get(G.BIT_3762, NM(35), SITE(153240)))) ? 0.015 : (equal(ty_99205, get(G.BIT_3762, NM(568), SITE(153238))) ? 0.1 : 0.08)); double N8_99242 = 10.0; Value E12_99243 = F6_99216; Value E2_99244 = (lying5_99219 ? R4_99217 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_99245 = (lying5_99219 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R4_99217); Value rim4_99246 = (equal(ty_99205, get(G.BIT_3762, NM(568), SITE(153242))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_99205, get(G.BIT_3762, NM(779), SITE(153241))) ? null : c2_99213));
{ double n3_99247 = 0.0;
for (; (n3_99247 < N8_99242); (n3_99247 = (n3_99247 + 1.0))) {
{
double t0_99248 = ({ double t241582 = (-num(element(B13_99198, (i_99203 + 4.0)))); (t241582 + (({ double t241581 = n3_99247; (t241581 * G.TAU64_4608); }) / N8_99242)); }); double t1_99249 = (t0_99248 + (G.TAU64_4608 / N8_99242)); double c0_99250 = (std::cos(t0_99248) * num(a2_99211)); double s0_99251 = (std::sin(t0_99248) * num(a2_99211)); double c1_99252 = (std::cos(t1_99249) * num(a2_99211)); double s1_99253 = (std::sin(t1_99249) * num(a2_99211));
(void)({ const Value t241583 = H6_99199; ({ const Value t241584[] = {f16848(c0_99250, s0_99251, (-wide4_99241), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848(c1_99252, s1_99253, (-wide4_99241), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848(c1_99252, s1_99253, wide4_99241, E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848(c0_99250, s0_99251, wide4_99241, E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16849(c2_99213, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_99248))))))}; invoke(t241583, NM(1650), SITE(153243), t241584, uint32_t(5)); }); });
double m3_99254 = (equal(ty_99205, get(G.BIT_3762, NM(779), SITE(153245))) ? 0.58 : (equal(ty_99205, get(G.BIT_3762, NM(568), SITE(153244))) ? 0.66 : 0.02));
for (Walk t241585(listed({Value((-1.0)), Value(1.0)})); t241585.next();) { Value s2_99255 = t241585.now();
{
(void)({ const Value t241586 = H6_99199; ({ const Value t241587[] = {f16848(c0_99250, s0_99251, (num(s2_99255) * wide4_99241), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848(c1_99252, s1_99253, (num(s2_99255) * wide4_99241), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848((c1_99252 * m3_99254), (s1_99253 * m3_99254), (num(s2_99255) * wide4_99241), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848((c0_99250 * m3_99254), (s0_99251 * m3_99254), (num(s2_99255) * wide4_99241), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16849(c2_99213, Value(((equal(ty_99205, get(G.BIT_3762, NM(103), SITE(153246))) || equal(ty_99205, get(G.BIT_3762, NM(35), SITE(153247)))) ? (truthy(double(i32(n3_99247) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t241586, NM(1650), SITE(153248), t241587, uint32_t(5)); }); });
if (truthy(({ const Value t241588 = rim4_99246; !truthy(t241588) ? t241588 : Value(equal(ty_99205, get(G.BIT_3762, NM(568), SITE(153249)))); }))) {
(void)({ const Value t241589 = H6_99199; ({ const Value t241590[] = {f16848((c0_99250 * m3_99254), (s0_99251 * m3_99254), (num(s2_99255) * wide4_99241), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848((c1_99252 * m3_99254), (s1_99253 * m3_99254), (num(s2_99255) * wide4_99241), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848((c1_99252 * 0.05), (s1_99253 * 0.05), ((num(s2_99255) * wide4_99241) * 0.7), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16848((c0_99250 * 0.05), (s0_99251 * 0.05), ((num(s2_99255) * wide4_99241) * 0.7), E12_99243, E2_99244, E32_99245, dx_99207, dy_99208, dz_99209), f16849(rim4_99246, Value((truthy(double(i32(n3_99247) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t241589, NM(1650), SITE(153250), t241590, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_99223 = std::sin(num(element(B13_99198, (i_99203 + 4.0)))); double K_99224 = std::cos(num(element(B13_99198, (i_99203 + 4.0)))); Value E1_99225 = listed({Value((num(element(F6_99216, 0.0)) * K_99224)), Value(S37_99223), Value((num(element(F6_99216, 2.0)) * K_99224))}); Value E3_99226 = listed({Value(((-num(element(F6_99216, 0.0))) * S37_99223)), Value(K_99224), Value(((-num(element(F6_99216, 2.0))) * S37_99223))}); double across3_99227 = (equal(ty_99205, get(G.BIT_3762, NM(3223), SITE(153259))) ? (num(get(get(self, NM(154), SITE(153251)), NM(4), SITE(153252))) * 0.46) : (equal(ty_99205, get(G.BIT_3762, NM(608), SITE(153258))) ? 0.8 : ((((equal(ty_99205, get(G.BIT_3762, NM(744), SITE(153254))) || equal(ty_99205, get(G.BIT_3762, NM(3222), SITE(153255)))) || equal(ty_99205, get(G.BIT_3762, NM(3522), SITE(153256)))) || equal(ty_99205, get(G.BIT_3762, NM(1433), SITE(153257)))) ? (num(b_99212) * 0.7) : (equal(ty_99205, get(G.BIT_3762, NM(1196), SITE(153253))) ? 0.07 : (num(a2_99211) * 0.42))))); double L1_99228 = (equal(ty_99205, get(G.BIT_3762, NM(3223), SITE(153260))) ? 0.1 : (num(a2_99211) * 0.5)); double t_99229 = (equal(ty_99205, get(G.BIT_3762, NM(281), SITE(153262))) ? 0.003 : (equal(ty_99205, get(G.BIT_3762, NM(3218), SITE(153261))) ? 0.008 : Jmin(0.05, (num(b_99212) * 0.5)))); Value tone3_99230 = ({ const Value t241591[] = {Value((0.86 + (0.2 * num(element(E3_99226, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_4605, undefined, t241591, uint32_t(3)); });
double skew_99231 = ((equal(ty_99205, get(G.BIT_3762, NM(3218), SITE(153263))) || equal(ty_99205, get(G.BIT_3762, NM(281), SITE(153264)))) ? 0.45 : 0.0);
(void)({ const Value t241592 = H6_99199; ({ const Value t241593[] = {f16848((-L1_99228), (-across3_99227), t_99229, E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848(L1_99228, ((-across3_99227) * (1.0 - skew_99231)), t_99229, E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848((L1_99228 * (1.0 - skew_99231)), across3_99227, t_99229, E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848(((-L1_99228) * 0.8), (across3_99227 * 0.8), t_99229, E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16849(c2_99213, tone3_99230)}; invoke(t241592, NM(1650), SITE(153265), t241593, uint32_t(5)); }); });
if (!equal(ty_99205, get(G.BIT_3762, NM(281), SITE(153266)))) {
{
(void)({ const Value t241594 = H6_99199; ({ const Value t241595[] = {f16848((-L1_99228), (-across3_99227), (-t_99229), E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848(L1_99228, ((-across3_99227) * (1.0 - skew_99231)), (-t_99229), E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848((L1_99228 * (1.0 - skew_99231)), across3_99227, (-t_99229), E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848(((-L1_99228) * 0.8), (across3_99227 * 0.8), (-t_99229), E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), ({ Value t241596 = (equal(ty_99205, get(G.BIT_3762, NM(3218), SITE(153267))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_99213); f16849(t241596, Value((num(tone3_99230) * 0.7))); })}; invoke(t241594, NM(1650), SITE(153268), t241595, uint32_t(5)); }); });
if ((t_99229 > 0.01)) {
{
(void)({ const Value t241597 = H6_99199; ({ const Value t241598[] = {f16848((-L1_99228), (-across3_99227), (-t_99229), E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848((-L1_99228), (-across3_99227), t_99229, E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848(((-L1_99228) * 0.8), (across3_99227 * 0.8), t_99229, E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848(((-L1_99228) * 0.8), (across3_99227 * 0.8), (-t_99229), E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16849(c2_99213, Value(0.8))}; invoke(t241597, NM(1650), SITE(153269), t241598, uint32_t(5)); }); });
(void)({ const Value t241599 = H6_99199; ({ const Value t241600[] = {f16848(L1_99228, ((-across3_99227) * (1.0 - skew_99231)), (-t_99229), E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848(L1_99228, ((-across3_99227) * (1.0 - skew_99231)), t_99229, E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848((L1_99228 * (1.0 - skew_99231)), across3_99227, t_99229, E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16848((L1_99228 * (1.0 - skew_99231)), across3_99227, (-t_99229), E1_99225, R4_99217, E3_99226, dx_99207, dy_99208, dz_99209), f16849(c2_99213, Value(0.7))}; invoke(t241599, NM(1650), SITE(153270), t241600, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_99199, NM(140), SITE(153271)))) {
return undefined;
}
(void)({ const Value t241601 = get(A3_99195, NM(327), SITE(153272)); ({ const Value t241602[] = {TX(1813)}; invoke(t241601, NM(625), SITE(153273), t241602, uint32_t(1)); }); });
(void)({ const Value t241603 = get(A3_99195, NM(327), SITE(153274)); ({ const Value t241604[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t241603, NM(194), SITE(153275), t241604, uint32_t(2)); }); });
(void)({ const Value t241605 = get(A3_99195, NM(327), SITE(153276)); ({ const Value t241606[] = {TX(2536), Value(1.0)}; invoke(t241605, NM(194), SITE(153277), t241606, uint32_t(2)); }); });
(void)({ const Value t241607 = get(A3_99195, NM(327), SITE(153278)); ({ const Value t241608[] = {TX(1813), get(H6_99199, NM(196), SITE(153279)), Value((num(get(H6_99199, NM(140), SITE(153280))) * 7.0))}; invoke(t241607, NM(818), SITE(153281), t241608, uint32_t(3)); }); });
return undefined;
}
// function 148410
Value w17129(const Call& c) { (void)c;   const Value young2_100253 = c.fn->held_()[0];  Value o_100265 = c[0]; 
return ({ const Value t245161[] = {element(o_100265, 0.0)}; call(young2_100253, undefined, t245161, uint32_t(1)); });
}
// function 148927
Value w17335(const Call& c) { Globals& G = *now_; (void)c;     Value e_100565 = c[0]; 
return Value((({ Value t246884 = (equal(get(e_100565, NM(78), SITE(157833)), TX(57)) ? ({ const Value t246876[] = {e_100565, TX(14156), TX(14142)}; call(G.at13_4714, undefined, t246876, uint32_t(3)); }) : ({ Value t246882 = ({ const Value t246877 = e_100565; ({ const Value t246878[] = {TX(177)}; invoke(t246877, NM(53), SITE(157829), t246878, uint32_t(1)); }); }); add(t246882, Value((equal(get(e_100565, NM(78), SITE(157832)), TX(136)) ? ({ Value t246881 = ({ const Value t246879 = e_100565; ({ const Value t246880[] = {TX(222)}; invoke(t246879, NM(53), SITE(157830), t246880, uint32_t(1)); }); }); (num(t246881) * (equal(get(e_100565, NM(393), SITE(157831)), TX(2127)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t246884) * num(({ const Value t246883[] = {get(e_100565, NM(1175), SITE(157834)), Value(0.35), Value(0.6)}; call(G.up3_4712, undefined, t246883, uint32_t(3)); }))); }) * 2.0));
}
// function 148932
Value w17339(const Call& c) { Globals& G = *now_; (void)c;     Value e_100569 = c[0]; 
return Value(({ double t246915 = ({ double t246912 = ({ Value t246910 = ({ Value t246909 = ({ const Value t246906[] = {e_100569, TX(121), TX(6646), TX(178)}; call(G.at13_4714, undefined, t246906, uint32_t(4)); }); add(t246909, ({ const Value t246907 = e_100569; ({ const Value t246908[] = {TX(6524), Value(3000.0)}; invoke(t246907, NM(2254), SITE(157848), t246908, uint32_t(2)); }); })); }); (num(t246910) * (equal(get(e_100569, NM(1965), SITE(157849)), Value(6.0)) ? 1.0 : 0.0)); }); (t246912 * num(({ const Value t246911[] = {e_100569, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4715, undefined, t246911, uint32_t(4)); }))); }); (t246915 * (1.0 - num(({ const Value t246913 = e_100569; ({ const Value t246914[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t246913, NM(411), SITE(157850), t246914, uint32_t(3)); }); })))); }));
}
// function 149080
Value w17428(const Call& c) { (void)c;     Value e_100666 = c[0]; 
return Value(({ double t247371 = ({ double t247370 = ({ Value t247367 = ({ const Value t247363 = e_100666; ({ const Value t247364[] = {TX(1902), TX(1849)}; invoke(t247363, NM(53), SITE(158076), t247364, uint32_t(2)); }); }); (num(t247367) * num(({ const Value t247365 = e_100666; ({ const Value t247366[] = {Value(4.0), Value(9.0)}; invoke(t247365, NM(394), SITE(158077), t247366, uint32_t(2)); }); }))); }); (t247370 * num(({ const Value t247368 = e_100666; ({ const Value t247369[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t247368, NM(411), SITE(158078), t247369, uint32_t(3)); }); }))); }); (t247371 * (truthy(get(e_100666, NM(3742), SITE(158079))) ? 0.0 : 0.55)); }));
}
// warm 149913
Value w17629(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_101115 = c[0]; 
return ({ const Value t249393 = self; ({ const Value t249394[] = {L3_101115}; invoke(t249393, NM(526), SITE(159710), t249394, uint32_t(1)); }); });
}
// function 150161
Value w17654(const Call& c) { (void)c;     Value p_101234 = c[0]; 
return Value(!equal(get(p_101234, NM(2156), SITE(160141)), TX(227)));
}
// G17 151126
Value f17755(Value v_101648, Value c2_101640) { 
Value g_101649 = ({ const Value t251291 = c2_101640; invoke(t251291, NM(3719), SITE(161528), nullptr, uint32_t(0)); });
(void)({ const Value t251292 = v_101648; set(get(g_101649, NM(657), SITE(161529)), NM(515), t251292, SITE(161530)); t251292; });
return g_101649;
}
// function 151435
Value w17820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_101841 = c[0]; 
return Value((1.0 + (({ Value t251807 = get(get(self, NM(194), SITE(161914)), NM(1071), SITE(161915)); (num(t251807) * num(get(c2_101841, NM(1071), SITE(161916)))); }) * 2.5)));
}
// function 151481
Value w17834(const Call& c) { (void)c;   const Value N8_101859 = c.fn->held_()[0]; const Value q2_101871 = c.fn->held_()[1];  Value c2_101872 = c[0]; 
return element(element(N8_101859, q2_101871), c2_101872);
}
// function 151563
Value w17860(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_101937 = c[0]; 
return ({ const Value t252121 = ({ const Value t252119 = global(NM(50), SITE(162156)); ({ const Value t252120[] = {get(self, NM(966), SITE(162157))}; invoke(t252119, NM(1319), SITE(162158), t252120, uint32_t(1)); }); }); ({ const Value t252122[] = {Value(function(w17861, "", 2, {k2_101937, self}, 2)), Value(0.5)}; invoke(t252121, NM(459), SITE(162159), t252122, uint32_t(2)); }); });
}
// function 151858
Value w17888(const Call& c) { (void)c;     Value a2_102030 = c[0]; 
return get(a2_102030, NM(2526), SITE(162538));
}
// function 151915
Value w17897(const Call& c) { (void)c;     Value v_102069 = c[0]; 
return Value(!equal(v_102069, ({ 0.0; undefined; })));
}
// function 151921
Value w17900(const Call& c) { (void)c;   const Value own9_102066 = c.fn->held_()[0];  Value b_102075 = c[0]; Value n3_102076 = c[1]; 
return Value((std::fabs((({ Value t252508 = element(b_102075, 1.0); (num(t252508) / num(element(element(own9_102066, n3_102076), 1.0))); }) - 1.0)) < 0.03));
}
// function 152621
Value w17933(const Call& c) { (void)c;   const Value b_102343 = c.fn->held_()[0]; const Value l_102339 = c.fn->held_()[1]; const Value k_102335 = c.fn->held_()[2]; const double y_102340 = num(c.fn->held_()[3]); const double R4_102341 = num(c.fn->held_()[4]); const Value hair_102357 = c.fn->held_()[5];  Value f3_102358 = c[0]; Value pace5_102359 = c[1]; Value r_102360 = c[2]; 
double q2_102361 = ((num(({ const Value t253423[] = {Value(10.0)}; call(r_102360, undefined, t253423, uint32_t(1)); })) * 2.0) - 1.0); double L3_102362 = ({ double t253425 = Jmax(0.012, (((9.0 * num(b_102343)) * num(pace5_102359)) * 0.021)); (t253425 * (0.6 + (0.8 * num(({ const Value t253424[] = {Value(11.0)}; call(r_102360, undefined, t253424, uint32_t(1)); }))))); }); double X02_102363 = (0.1 + (num(f3_102358) * 1.15)); double a2_102364 = (num(l_102339) - (X02_102363 * num(k_102335))); double y02_102365 = ({ double t253430 = ({ double t253426 = (y_102340 + ((q2_102361 * R4_102341) * (0.82 + (0.28 * num(f3_102358))))); (t253426 - ((((num(f3_102358) * num(f3_102358)) * 0.1) * num(k_102335)) * (1.0 - q2_102361))); }); (t253430 + ({ double t253429 = (0.012 * num(k_102335)); (t253429 * std::sin(({ double t253428 = (num(f3_102358) * 9.0); (t253428 + (num(({ const Value t253427[] = {Value(12.0)}; call(r_102360, undefined, t253427, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_102366 = (((((q2_102361 * R4_102341) * 0.28) - ((((2.0 * num(f3_102358)) * 0.1) * num(k_102335)) * (1.0 - q2_102361))) / 1.15) * L3_102362); double s2_102367 = ({ double t253432 = (num(b_102343) * std::sin((M_PI * num(f3_102358)))); (t253432 * (0.35 + (0.65 * num(({ const Value t253431[] = {Value(13.0)}; call(r_102360, undefined, t253431, uint32_t(1)); }))))); });
(void)({ const Value t253433 = element(hair_102357, Jmin(2.0, double(i32((s2_102367 * 3.0)) | i32(0.0)))); ({ const Value t253434[] = {Value(a2_102364), Value(y02_102365), Value((L3_102362 * num(k_102335))), Value(dy_102366)}; invoke(t253433, NM(2), SITE(163261), t253434, uint32_t(4)); }); });
return undefined;
}
// function 153103
Value w17990(const Call& c) { (void)c;   const Value w_102612 = c.fn->held_()[0];  Value v_102613 = c[0]; Value i_102614 = c[1]; 
return Value(Jmax(num(v_102613), num(element(w_102612, i_102614))));
}
// function 153539
Value w18047(const Call& c) { (void)c;   const Value n3_103007 = c.fn->held_()[0];  Value q2_103011 = c[0]; 
double X_103012 = num(({ const Value t255036 = global(NM(14), SITE(164648)); ({ Arr* t255037 = array(1); spread(t255037, ({ const Value t255039 = ({ const Value t255038 = get(q2_103011, NM(236), SITE(164649)); truthy(t255038) ? t255038 : get(q2_103011, NM(198), SITE(164650)); }); ({ const Value t255040[] = {Value(function(w18048, "", 1, {}, 2))}; invoke(t255039, NM(16), SITE(164651), t255040, uint32_t(1)); }); })); const Value t255037r = invoke(t255036, NM(302), SITE(164652), t255037->a, uint32_t(t255037->n)); keep(t255037); t255037r; }); }));
return Value(((X_103012 >= (num(n3_103007) * 50.0)) && (X_103012 < ((num(n3_103007) * 50.0) + 50.0))));
}
// function 154529
Value w18134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_103408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_103405 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_103404 = c.fn->held_()[2];  Value e_103411 = c[0]; 
if (!truthy(get(self, NM(2888), SITE(165954)))) {
{
(void)(go4_103408->v = made(SHAPE(2472), {get(e_103411, NM(2414), SITE(165955)), get(e_103411, NM(2408), SITE(165956)), get(e_103411, NM(2409), SITE(165957))}));
return undefined;
}
}
if (truthy(at15_103405->v)) {
return undefined;
}
(void)(at15_103405->v = made(SHAPE(2473), {get(e_103411, NM(2414), SITE(165958)), get(e_103411, NM(2408), SITE(165959)), get(self, NM(3873), SITE(165960)), ({ const Value t256282[] = {e_103411}; call(G.fingerTime_46, undefined, t256282, uint32_t(1)); })}));
{ try {
(void)({ const Value t256284 = el2_103404; ({ const Value t256285[] = {get(e_103411, NM(2414), SITE(165961))}; invoke(t256284, NM(2415), SITE(165962), t256285, uint32_t(1)); }); });
}
 catch (Thrown& t256283) { (void)t256283; 
} }
return undefined;
}
// X 155053
Value w18190(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_103679 = c.fn->held_()[0]; const double half5_103684 = num(c.fn->held_()[1]); const Value k_103681 = c.fn->held_()[2];  Value m4_103689 = c[0]; 
return add(px3_103679, Value((({ Value t257483 = add(Value(half5_103684), m4_103689); (num(t257483) - num(get(self, NM(1806), SITE(167511)))); }) * num(k_103681))));
}
// function 155229
Value w18219(const Call& c) { (void)c;   Box* L3_103770 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_103778 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_103779 = c[0]; Value i2_103780 = c[1]; 
if (({ Value t257621 = element(q3_103779, 2.0); less(t257621, element(({ Value t257620 = L3_103770->v; element(t257620, k_103778->v); }), 2.0), 1); })) {
(void)(k_103778->v = i2_103780);
}
return undefined;
}
// fit 155923
Value w18295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t258307(get(self, NM(3922), SITE(168199))); t258307.next();) { Value p_104058 = t258307.now();
if (!truthy(get(p_104058, NM(979), SITE(168200)))) {
for (Walk t258308(({ const Value t258309 = p_104058; ({ const Value t258310[] = {TX(14487)}; invoke(t258309, NM(2428), SITE(168201), t258310, uint32_t(1)); }); })); t258308.next();) { Value f3_104059 = t258308.now();
{
Value j_104060 = ({ Value t258311 = get(self, NM(3920), SITE(168202)); element(t258311, get(get(f3_104059, NM(2418), SITE(168203)), NM(2477), SITE(168204))); });
if (truthy(({ const Value t258314 = j_104060; !truthy(t258314) ? t258314 : Value(({ Value t258313 = get(get(f3_104059, NM(2418), SITE(168205)), NM(53), SITE(168206)); !equal(t258313, ({ Value t258312 = add(get(f3_104059, NM(3591), SITE(168207)), TX(2535)); add(t258312, get(f3_104059, NM(3637), SITE(168208))); })); })); }))) {
(void)({ const Value t258315 = self; ({ const Value t258316[] = {f3_104059, j_104060}; invoke(t258315, NM(176), SITE(168209), t258316, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// act 157699
Value w18525(const Call& c) { (void)c;     Value x_104494 = c[0]; 
(void)({ const double t259181 = 1.0; set(get(x_104494, NM(196), SITE(169018)), NM(2068), Value(t259181), SITE(169019)); t259181; });
return undefined;
}
// open8 158093
Value w18634(const Call& c) { (void)c;     Value x_104606 = c[0]; 
return ({ const Value t259269 = listed({TX(3008), TX(2441)}); ({ const Value t259270[] = {({ Value t259272; t259272 = ({ const Value t259273 = get(get(x_104606, NM(77), SITE(169240)), NM(2047), SITE(169241)); if (t259273.none()) goto L259271; get(t259273, NM(75), SITE(169242)); }); L259271: t259272; })}; invoke(t259269, NM(292), SITE(169243), t259270, uint32_t(1)); }); });
}
// ride5 158446
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value i_104684 = c[0]; 
return ({ const Value t259362 = ({ Value t259361 = made(SHAPE(815), {TX(1279), TX(1339)}); element(t259361, ({ const Value t259360[] = {i_104684}; call(G.kindOf7_4965, undefined, t259360, uint32_t(1)); })); }); truthy(t259362) ? t259362 : TX(2570); });
}
// groundOf 158693
Value w18726(const Call& c) { (void)c;     Value e_104774 = c[0]; 
return (truthy(({ Value t259523; t259523 = ({ const Value t259524 = e_104774; if (t259524.none()) goto L259522; get(t259524, NM(508), SITE(169401)); }); L259522: t259523; })) ? TX(14307) : ({ const Value t259521 = ({ Value t259516; t259516 = ({ const Value t259517 = e_104774; if (t259517.none()) goto L259515; get(t259517, NM(381), SITE(169399)); }); L259515: t259516; }); truthy(t259521) ? t259521 : (truthy(({ Value t259519; t259519 = ({ const Value t259520 = e_104774; if (t259520.none()) goto L259518; get(t259520, NM(352), SITE(169400)); }); L259518: t259519; })) ? TX(3723) : TX(2)); }));
}
// person5 158770
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104829 = c[0]; Value id_104830 = c[1]; 
return ({ const Value t259627 = ({ const Value t259621 = element(G.RIVALS_5005, id_104830); truthy(t259621) ? t259621 : ({ Value t259618; t259618 = ({ const Value t259620 = ({ const Value t259619 = get(s2_104829, NM(2098), SITE(169469)); if (t259619.none()) goto L259617; get(t259619, NM(1425), SITE(169470)); }); if (t259620.none()) goto L259617; element(t259620, id_104830); }); L259617: t259618; }); }); truthy(t259627) ? t259627 : ({ const Value t259625 = ({ const Value t259624 = ({ const Value t259622 = global(NM(50), SITE(169471)); ({ const Value t259623[] = {get(s2_104829, NM(2008), SITE(169472))}; invoke(t259622, NM(1319), SITE(169473), t259623, uint32_t(1)); }); }); invoke(t259624, NM(667), SITE(169474), nullptr, uint32_t(0)); }); ({ const Value t259626[] = {Value(function(w18753, "", 1, {id_104830}, 2))}; invoke(t259625, NM(370), SITE(169475), t259626, uint32_t(1)); }); }); });
}
// function 158850
Value w18783(const Call& c) { (void)c;   const Value s2_104878 = c.fn->held_()[0]; const Value car3_104879 = c.fn->held_()[1]; const Value x_104880 = c.fn->held_()[2];  Value h4_104884 = c[0]; 
return f5366(s2_104878, car3_104879, get(x_104880, NM(196), SITE(169540)), h4_104884);
}
// text 159275
Value w18860(const Call& c) { (void)c;      
return TX(15603);
}
// function 159627
Value w18951(const Call& c) { (void)c;     Value x_105118 = c[0]; 
return get(x_105118, NM(1960), SITE(170031));
}
// roadRubber 160260
Value w19034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105339 = c[0]; Value e_105340 = c[1]; 
Value c2_105341 = ({ const Value t261230[] = {s2_105339}; call(G.carOf_5152, undefined, t261230, uint32_t(1)); });
return ({ const Value t261236 = ({ const Value t261235 = ({ const Value t261234 = ({ const Value t261233 = c2_105341; !truthy(t261233) ? t261233 : ({ const Value t261231 = listed({TX(3060), TX(3072)}); ({ const Value t261232[] = {get(get(c2_105341, NM(1745), SITE(170700)), NM(56), SITE(170701))}; invoke(t261231, NM(292), SITE(170702), t261232, uint32_t(1)); }); }); }); !truthy(t261234) ? t261234 : Value(f19035(get(c2_105341, NM(135), SITE(170703)))); }); !truthy(t261235) ? t261235 : get(e_105340, NM(2046), SITE(170704)); }); !truthy(t261236) ? t261236 : Value(f19035(get(get(e_105340, NM(2046), SITE(170705)), NM(135), SITE(170706)))); });
}
// function 161405
Value w19119(const Call& c) { Globals& G = *now_; (void)c;     Value x_105533 = c[0]; 
return ({ const Value t261950[] = {x_105533}; call(G.sec5_4943, undefined, t261950, uint32_t(1)); });
}
// function 161477
Value w19176(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105602 = c.fn->held_()[0];  Value p_105640 = c[0]; 
return ({ const Value t262494 = element(G.PARTS2_5133, p_105640); ({ const Value t262495[] = {get(c2_105602, NM(135), SITE(171971))}; invoke(t262494, NM(2807), SITE(171972), t262495, uint32_t(1)); }); });
}
// word 161872
Value w19292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105894 = c[0]; 
Value run9_105895 = get(self, NM(351), SITE(172922));
if ((!truthy(run9_105895) || !equal(get(t_105894, NM(1807), SITE(172923)), Value(1.0)))) {
return null;
}
Value d_105896 = (truthy(get(run9_105895, NM(2046), SITE(172925))) ? ({ const Value t263289 = self; ({ const Value t263290[] = {run9_105895}; invoke(t263289, NM(881), SITE(172924), t263290, uint32_t(1)); }); }) : Value(0.0)); bool on13_105897 = ({ Value t263291 = get(t_105894, NM(71), SITE(172926)); less(t263291, Value((-(equal(get(run9_105895, NM(276), SITE(172927)), TX(3380)) ? 0.4 : 0.5))), 3); });
return (on13_105897 ? TX(2863) : (((less(d_105896, Value((-0.6)), 0) && less(get(t_105894, NM(71), SITE(172931)), Value(0.0), 0)) && less(get(t_105894, NM(71), SITE(172932)), d_105896, 3)) ? glue({get(get(run9_105895, NM(2046), SITE(172928)), NM(64), SITE(172929)), TX(16380)}) : (equal(get(run9_105895, NM(276), SITE(172930)), TX(3380)) ? TX(5018) : TX(5019))));
}
// function 162638
Value w19370(const Call& c) { (void)c;   const Value q2_106034 = c.fn->held_()[0]; const Value x_106026 = c.fn->held_()[1]; const Value v_106030 = c.fn->held_()[2]; const Value sc_106029 = c.fn->held_()[3]; const Value k_106031 = c.fn->held_()[4];  Value p_106035 = c[0]; Value n3_106036 = c[1]; 
return ({ const Value t263694 = ({ const Value t263687 = n3_106036; !truthy(t263687) ? t263687 : Value(less(n3_106036, Value((num(lengthOf(q2_106034, SITE(173407))) - 1.0)), 0)); }); !truthy(t263694) ? t263694 : ({ const Value t263688 = x_106026; ({ const Value t263689[] = {({ const Value t263690 = v_106030; ({ const Value t263691[] = {({ Value t263692 = element(p_106035, 0.0); add(t263692, get(sc_106029, NM(237), SITE(173408))); })}; invoke(t263690, NM(108), SITE(173409), t263691, uint32_t(1)); }); }), Value(({ Value t263693 = get(v_106030, NM(8), SITE(173410)); (num(t263693) - ((num(element(p_106035, 1.0)) - 0.035) * num(k_106031))); }))}; invoke(t263688, NM(180), SITE(173411), t263689, uint32_t(2)); }); }); });
}
// key 163181
Value w19457(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_5333;
}
// stove 163190
Value w19466(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_5308;
}
// function 163773
Value w19508(const Call& c) { (void)c;   const Value id_106368 = c.fn->held_()[0];  Value z_106373 = c[0]; 
return Value(equal(element(z_106373, 0.0), id_106368));
}
// function 163859
Value w19522(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_106410 = c.fn->held_()[0]; const Value G17_106409 = c.fn->held_()[1];  Value p2_106418 = c[0]; 
(void)({ const Value t264650 = p2_106418; ({ const Value t264651[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t264650, NM(330), SITE(174109), t264651, uint32_t(3)); }); });
(void)({ const Value t264652[] = {p2_106418, add(up6_106410, get(G17_106409, NM(557), SITE(174110)))}; call(G.stand2_1697, undefined, t264652, uint32_t(2)); });
return undefined;
}
// function 164246
Value w19589(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106608 = c[0]; 
return ({ const Value t265034[] = {p2_106608, made(SHAPE(919), {TX(4116)})}; call(G.mug_1720, undefined, t265034, uint32_t(2)); });
}
// function 164374
Value w19635(const Call& c) { (void)c;      
return Value(1.0);
}
// ALWAYS 164383
Value w19638(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5419;
}
// mowed 165174
Value w19752(const Call& c) { (void)c;     Value p_106896 = c[0]; Value t_106897 = c[1]; Value run9_106898 = c[2]; 
(void)({ const Value t265954 = p_106896; ({ const Value t265955[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t265954, NM(330), SITE(175117), t265955, uint32_t(3)); }); });
double j_106899 = (truthy(run9_106898) ? (std::sin((num(t_106897) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t265956 = p_106896; ({ const Value t265957[] = {Value(0.0), Value(j_106899), Value(function(w19753, "", 1, {}, 2))}; invoke(t265956, NM(447), SITE(175118), t265957, uint32_t(3)); }); });
return undefined;
}
// function 165831
Value w19824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107078 = c[0]; 
const Value t266440 = c2_107078; needObject(t266440); Value P15_107079 = get(t266440, NM(663), SITE(175497)); Value G17_107080 = get(t266440, NM(441), SITE(175498)); Value x_107081 = add(get(P15_107079, NM(198), SITE(175499)), Value(0.16)); Value w_107082 = ({ const Value t266441[] = {TX(2925), get(P15_107079, NM(465), SITE(175500))}; construct(G.Way2_5266, t266441, uint32_t(2)); });
(void)({ const Value t266444 = ({ const Value t266442 = w_107082; ({ const Value t266443[] = {Value((num(x_107081) - 0.4)), Value(1.0)}; invoke(t266442, NM(945), SITE(175501), t266443, uint32_t(2)); }); }); ({ const Value t266445[] = {Value(1.0)}; invoke(t266444, NM(674), SITE(175502), t266445, uint32_t(1)); }); });
Value t0_107083 = get(w_107082, NM(147), SITE(175503));
(void)({ const Value t266452 = ({ const Value t266450 = ({ const Value t266448 = ({ const Value t266446 = w_107082; ({ const Value t266447[] = {TX(921), Value(9.6), made(SHAPE(925), {made(SHAPE(949), {Value(0.04)})})}; invoke(t266446, NM(949), SITE(175504), t266447, uint32_t(3)); }); }); ({ const Value t266449[] = {TX(775), Value(2.0)}; invoke(t266448, NM(949), SITE(175505), t266449, uint32_t(2)); }); }); ({ const Value t266451[] = {get(P15_107079, NM(465), SITE(175506)), Value(1.0)}; invoke(t266450, NM(945), SITE(175507), t266451, uint32_t(2)); }); }); invoke(t266452, NM(75), SITE(175508), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107082, NM(147), SITE(175509)), Value(array()), Value(array()), Value(function(w19825, "at", 1, {w_107082, t0_107083, x_107081}, 2))});
}
// half3 166030
Value w19868(const Call& c) { Globals& G = *now_; (void)c;     Value p_107155 = c[0]; Value t266666 = c[1]; if (t266666.undef()) t266666 = Value(0.5); Value w_107156 = t266666; 
(void)({ const Value t266667 = p_107155; ({ const Value t266668[] = {glue({TX(1694), Value(((-num(w_107156)) / 2.0)), TX(7291), Value(((-num(w_107156)) / 2.0)), TX(220), Value((num(w_107156) * 0.5)), TX(16748), Value((num(w_107156) * 0.52)), TX(1578), Value((num(w_107156) / 2.0)), TX(220), Value((num(w_107156) * 0.5)), TX(220), Value((num(w_107156) / 2.0)), TX(6761)}), TX(4496), G.INK14_5424, Value(0.01)}; invoke(t266667, NM(232), SITE(175645), t266668, uint32_t(4)); }); });
(void)({ const Value t266669 = p_107155; ({ const Value t266670[] = {glue({TX(1694), Value(((-num(w_107156)) / 2.0)), TX(7291), Value(((-num(w_107156)) / 2.0)), TX(220), Value((num(w_107156) * 0.5)), TX(16748), Value((num(w_107156) * 0.52))}), Value(0.0), TX(4115), Value(0.02)}; invoke(t266669, NM(232), SITE(175646), t266670, uint32_t(4)); }); });
for (Walk t266671(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t266671.next();) { const Value t266672 = listOf(t266671.now()); Value a2_107157 = element(t266672, 0.0); Value b_107158 = element(t266672, 1.0); Value r_107159 = element(t266672, 2.0);
(void)({ const Value t266673 = p_107155; ({ const Value t266674[] = {Value(((num(a2_107157) * num(w_107156)) * 2.0)), Value(((num(b_107158) * num(w_107156)) * 2.0)), r_107159, Value((num(r_107159) * 0.8)), TX(16749), Value(0.0)}; invoke(t266673, NM(231), SITE(175647), t266674, uint32_t(6)); }); });
}
return undefined;
}
// function 166150
Value w19882(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107212 = c[0]; 
return ({ const Value t266903[] = {p3_107212, Value(0.56)}; call(G.sack_1767, undefined, t266903, uint32_t(2)); });
}
// play 166455
Value w19942(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107404 = c[0]; 
const Value t267379 = c2_107404; needObject(t267379); Value P15_107405 = get(t267379, NM(663), SITE(176048)); double a2_107406 = ({ Value t267380 = add(get(P15_107405, NM(152), SITE(176049)), Value(0.35)); Jmin(num(t267380), (num(get(P15_107405, NM(315), SITE(176050))) - 2.0)); }); Value z_107407 = ({ const Value t267381[] = {TX(2840), Value((a2_107406 + 1.5))}; construct(G.Way2_5266, t267381, uint32_t(2)); });
(void)({ const Value t267388 = ({ const Value t267386 = ({ const Value t267384 = ({ const Value t267382 = z_107407; ({ const Value t267383[] = {Value((-1.0))}; invoke(t267382, NM(674), SITE(176051), t267383, uint32_t(1)); }); }); ({ const Value t267385[] = {TX(837), Value(3.2)}; invoke(t267384, NM(949), SITE(176052), t267385, uint32_t(2)); }); }); ({ const Value t267387[] = {add(get(P15_107405, NM(315), SITE(176053)), Value(0.6)), Value(1.0)}; invoke(t267386, NM(945), SITE(176054), t267387, uint32_t(2)); }); }); ({ const Value t267389[] = {Value(1.0)}; invoke(t267388, NM(75), SITE(176055), t267389, uint32_t(1)); }); });
return made(SHAPE(962), {Value(6.0), listed({Value((a2_107406 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2840), TX(16845)})}), Value(array()), Value(function(w19943, "at", 1, {Value(a2_107406), z_107407}, 2))});
}
// at 168260
Value w20121(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107886 = c.fn->held_()[0]; const Value t0_107887 = c.fn->held_()[1]; const Value x_107885 = c.fn->held_()[2];  Value t_107888 = c[0]; 
Value m3_107889 = ({ const Value t268386 = w_107886; ({ const Value t268387[] = {t_107888}; invoke(t268386, NM(53), SITE(176812), t268387, uint32_t(1)); }); });
return made(SHAPE(2644), {m3_107889, (truthy(({ const Value t268388[] = {t_107888, t0_107887, add(t0_107887, Value(3.2))}; call(G.on9_5511, undefined, t268388, uint32_t(3)); })) ? listed({Value(function(w20122, "", 1, {x_107885, t_107888}, 2))}) : Value(array()))});
}
// function 168922
Value w20220(const Call& c) { (void)c;   const Value v_108127 = c.fn->held_()[0]; const Value s2_108132 = c.fn->held_()[1]; const Value g_108130 = c.fn->held_()[2]; const Value p_108131 = c.fn->held_()[3];   
(void)({ const bool t269103 = true; set(v_108127, NM(955), Value(t269103), SITE(177436)); t269103; });
for (Walk t269104(listed({s2_108132, g_108130, p_108131})); t269104.next();) { Value q2_108138 = t269104.now();
{ try {
(void)({ Value t269107; t269107 = ({ const Value t269108 = q2_108138; if (t269108.none()) goto L269106; invoke(t269108, NM(3638), SITE(177437), nullptr, uint32_t(0)); }); L269106: t269107; });
}
 catch (Thrown& t269105) { (void)t269105; 
} }
}
return undefined;
}
// view 169277
Value w20263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_108241 = get(self, NM(351), SITE(178018));
return (equal(Value(kindOf(get(r_108241, NM(337), SITE(178022)))), TX(115)) ? ({ const Value t269649 = r_108241; ({ const Value t269650[] = {get(r_108241, NM(878), SITE(178019))}; invoke(t269649, NM(337), SITE(178020), t269650, uint32_t(1)); }); }) : get(r_108241, NM(337), SITE(178021)));
}
// function 169306
Value w20272(const Call& c) { (void)c;   const Value V4_108248 = c.fn->held_()[0];  Value q2_108256 = c[0]; 
return Value(((less(({ Value t269732 = get(q2_108256, NM(7), SITE(178101)); add(t269732, get(q2_108256, NM(4), SITE(178102))); }), Value(0.0), 1) && ({ Value t269733 = get(q2_108256, NM(7), SITE(178103)); less(t269733, get(V4_108248, NM(4), SITE(178104)), 0); })) && less(({ Value t269734 = get(q2_108256, NM(8), SITE(178105)); add(t269734, get(q2_108256, NM(197), SITE(178106))); }), Value(0.0), 1)));
}
// hang 169432
Value w20293(const Call& c) { (void)c;   const Value P15_108317 = c.fn->held_()[0]; const Value p_108336 = c.fn->held_()[1]; const Value X_108337 = c.fn->held_()[2]; const Value B13_108335 = c.fn->held_()[3]; const Value k_108318 = c.fn->held_()[4];  Value id_108348 = c[0]; Value f3_108349 = c[1]; 
Value q2_108350 = element(get(P15_108317, NM(53), SITE(178575)), id_108348);
if (truthy(q2_108350)) {
(void)({ const Value t270222 = p_108336; ({ const Value t270223[] = {({ const Value t270224[] = {get(q2_108350, NM(7), SITE(178576))}; call(X_108337, undefined, t270224, uint32_t(1)); }), Value((num(B13_108335) - (num(get(q2_108350, NM(8), SITE(178577))) * num(k_108318)))), f3_108349}; invoke(t270222, NM(53), SITE(178578), t270223, uint32_t(3)); }); });
}
return undefined;
}
// function 169490
Value w20303(const Call& c) { (void)c;   const Value G17_108326 = c.fn->held_()[0]; const double up6_108334 = num(c.fn->held_()[1]);  Value p2_108378 = c[0]; 
for (Walk t270245(get(G17_108326, NM(1751), SITE(178589))); t270245.next();) { Value m3_108379 = t270245.now();
(void)({ const Value t270246 = p2_108378; ({ const Value t270247[] = {m3_108379, Value(0.0), Value(function(w20304, "", 1, {Value(up6_108334), G17_108326}, 2))}; invoke(t270246, NM(447), SITE(178590), t270247, uint32_t(3)); }); });
}
return undefined;
}
// function 169999
Value w20404(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108650 = c[0]; 
(void)({ const Value t270931 = p2_108650; ({ const Value t270932[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4358), G.INK15_5568, Value(0.02)}; invoke(t270931, NM(152), SITE(179272), t270932, uint32_t(7)); }); });
(void)({ const Value t270933 = p2_108650; ({ const Value t270934[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17000), G.INK15_5568, Value(0.01)}; invoke(t270933, NM(152), SITE(179273), t270934, uint32_t(7)); }); });
return undefined;
}
// function 170005
Value w20406(const Call& c) { (void)c;     Value p2_108653 = c[0]; 
(void)({ const Value t270937 = p2_108653; ({ const Value t270938[] = {TX(17001), TX(17002)}; invoke(t270937, NM(232), SITE(179276), t270938, uint32_t(2)); }); });
for (Walk t270939(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t270939.next();) { const Value t270940 = listOf(t270939.now()); Value a2_108654 = element(t270940, 0.0); Value b_108655 = element(t270940, 1.0); Value c2_108656 = element(t270940, 2.0); Value d_108657 = element(t270940, 3.0);
(void)({ const Value t270941 = p2_108653; ({ const Value t270942[] = {listed({listed({a2_108654, b_108655}), listed({c2_108656, d_108657})}), TX(16479), Value(0.02)}; invoke(t270941, NM(198), SITE(179277), t270942, uint32_t(3)); }); });
}
(void)({ const Value t270943 = p2_108653; ({ const Value t270944[] = {Value(0.42), Value(0.1), Value(0.2), TX(1761)}; invoke(t270943, NM(137), SITE(179278), t270944, uint32_t(4)); }); });
(void)({ const Value t270945 = p2_108653; ({ const Value t270946[] = {Value(0.42), Value(0.1), Value(0.1), TX(1712)}; invoke(t270945, NM(137), SITE(179279), t270946, uint32_t(4)); }); });
return undefined;
}
// sounds 170463
Value w20473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_108810 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_108819 = c[0]; Value info_108820 = c[1]; 
Value f3_108821 = ({ const Value t271237[] = {null}; construct(_Film_108810->v, t271237, uint32_t(1)); }); Value l_108822 = ({ const Value t271238[] = {(equal(get(q2_108819, NM(435), SITE(179519)), TX(2929)) ? listed({TX(4232), TX(17043), TX(1187)}) : Value(array()))}; construct(global(NM(472), SITE(179520)), t271238, uint32_t(1)); });
{ try {
(void)({ const Value t271240 = f3_108821; ({ const Value t271241[] = {({ Obj* t271242 = object(2); copyInto(t271242, q2_108819); t271242->put(NM(3493), info_108820); Value{t271242}; })}; invoke(t271240, NM(1064), SITE(179521), t271241, uint32_t(1)); }); });
(void)({ const Value t271243 = f3_108821; ({ const Value t271244[] = {Value(440.0), Value(330.0)}; invoke(t271243, NM(3937), SITE(179522), t271244, uint32_t(2)); }); });
for (Walk t271245(({ const Value t271250 = get(({ const Value t271246 = q2_108819; ({ const Value t271247[] = {({ Obj* t271248 = object(3); copyInto(t271248, ({ const Value t271249 = f3_108821; invoke(t271249, NM(2055), SITE(179523), nullptr, uint32_t(0)); })); t271248->put(NM(435), get(q2_108819, NM(435), SITE(179524))); t271248->put(NM(581), get(f3_108821, NM(581), SITE(179525))); Value{t271248}; })}; invoke(t271246, NM(919), SITE(179526), t271247, uint32_t(1)); }); }), NM(2250), SITE(179527)); truthy(t271250) ? t271250 : Value(array()); })); t271245.next();) { Value c2_108823 = t271245.now();
(void)({ const Value t271251 = l_108822; ({ const Value t271252[] = {element(c2_108823, 1.0)}; invoke(t271251, NM(247), SITE(179528), t271252, uint32_t(1)); }); });
}
}
 catch (Thrown& t271239) { (void)t271239; Value e_108824 = t271239.v;
(void)({ const Value t271253 = global(NM(2338), SITE(179529)); ({ const Value t271254[] = {TX(4661), e_108824}; invoke(t271253, NM(36), SITE(179530), t271254, uint32_t(2)); }); });
} }
return l_108822;
}
// function 171297
Value w20593(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109313 = c.fn->held_()[0]; const Value p_109312 = c.fn->held_()[1];  Value s2_109316 = c[0]; Value n3_109317 = c[1]; 
Value o_109318 = ({ const Value t272547 = G.bank6_5671; ({ const Value t272548[] = {c2_109313, n3_109317}; invoke(t272547, NM(396), SITE(180292), t272548, uint32_t(2)); }); }); Value q2_109319 = ({ const Value t272549 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t272550[] = {Value(function(w20594, "", 2, {o_109318}, 2))}; invoke(t272549, NM(16), SITE(180293), t272550, uint32_t(1)); }); });
(void)({ const Value t272551 = p_109312; ({ const Value t272552[] = {s2_109316, Value(((-1.32) + (num(n3_109317) * 0.88))), Value(2.98), Value(0.72), glue({TX(2448), q2_109319, TX(21)})}; invoke(t272551, NM(147), SITE(180294), t272552, uint32_t(5)); }); });
if (less(o_109318, Value(0.01), 1)) {
(void)({ const Value t272553 = p_109312; ({ const Value t272554[] = {Value(((-1.32) + (num(n3_109317) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_109318)))}; invoke(t272553, NM(329), SITE(180295), t272554, uint32_t(5)); }); });
}
return undefined;
}
// show 171489
Value w20621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109376 = c[0]; 
Value s2_109377 = get(self, NM(1154), SITE(180450));
if (equal(get(s2_109377, NM(956), SITE(180451)), p_109376)) {
return undefined;
}
(void)({ const Value t272746 = (less(get(s2_109377, NM(615), SITE(180454)), Value(0.5), 1) ? get(s2_109377, NM(956), SITE(180452)) : get(s2_109377, NM(81), SITE(180453))); set(s2_109377, NM(81), t272746, SITE(180455)); t272746; });
(void)({ const Value t272747 = get(self, NM(4089), SITE(180456)); set(s2_109377, NM(4090), t272747, SITE(180457)); t272747; });
(void)({ const Value t272748 = p_109376; set(s2_109377, NM(956), t272748, SITE(180458)); t272748; });
(void)({ const double t272749 = (truthy(get(self, NM(541), SITE(180459))) ? 1.0 : 0.0); set(s2_109377, NM(615), Value(t272749), SITE(180460)); t272749; });
(void)({ const Value t272750 = null; set(self, NM(4089), t272750, SITE(180461)); t272750; });
return undefined;
}
// label 171537
Value w20626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_109378 = ({ Value t272788; t272788 = ({ const Value t272789 = get(self, NM(2216), SITE(180499)); if (t272789.none()) goto L272787; ({ const Value t272790[] = {Value(function(w20627, "", 1, {self}, 2))}; invoke(t272789, NM(370), SITE(180500), t272790, uint32_t(1)); }); }); L272787: t272788; }); bool key7_109379 = ({ const bool t272795 = !!truthy(({ Value t272792; t272792 = get(({ const Value t272793 = get(self, NM(3602), SITE(180501)); const Value t272794 = get(t272793, NM(4091), SITE(180502)); if (t272794.none()) goto L272791; call(t272794, t272793, nullptr, uint32_t(0)); }), NM(458), SITE(180503)); L272791: t272792; })); set(self, NM(458), Value(t272795), SITE(180504)); t272795; });
for (Keys t272796(get(self, NM(4079), SITE(180505))); t272796.next();) { Value id_109381 = t272796.now();
{
(void)({ const Value t272797 = element(get(self, NM(4079), SITE(180506)), id_109381); ({ const Value t272798[] = {TX(4895), Value(toStr(Value(equal(id_109381, get(self, NM(126), SITE(180507))))))}; invoke(t272797, NM(2412), SITE(180508), t272798, uint32_t(2)); }); });
(void)({ const Value t272799 = get(element(get(self, NM(4079), SITE(180509)), id_109381), NM(18), SITE(180510)); ({ const Value t272800[] = {TX(2461), Value(equal(id_109381, ({ const Value t272801 = get(self, NM(126), SITE(180511)); truthy(t272801) ? t272801 : get(self, NM(1297), SITE(180512)); })))}; invoke(t272799, NM(19), SITE(180513), t272800, uint32_t(2)); }); });
}
}
(void)({ const Value t272802 = get(get(self, NM(107), SITE(180514)), NM(18), SITE(180515)); ({ const Value t272803[] = {TX(17243), Value(!!truthy(get(self, NM(126), SITE(180516))))}; invoke(t272802, NM(19), SITE(180517), t272803, uint32_t(2)); }); });
(void)({ const Value t272804 = get(get(self, NM(107), SITE(180518)), NM(18), SITE(180519)); ({ const Value t272805[] = {TX(16976), Value(((!!truthy(get(self, NM(126), SITE(180520))) && !truthy(get(self, NM(541), SITE(180521)))) && ({ Value t272807 = get(self, NM(147), SITE(180522)); less(t272807, ({ Value t272806 = G.END_5687; element(t272806, get(self, NM(126), SITE(180523))); }), 0); })))}; invoke(t272804, NM(19), SITE(180524), t272805, uint32_t(2)); }); });
(void)({ Value t272815 = get(self, NM(2151), SITE(180529)); ({ const Value t272814 = (truthy(s2_109378) ? glue({TX(17244), ({ const Value t272813 = ({ Value t272809; t272809 = ({ const Value t272810 = get(self, NM(3602), SITE(180525)); const Value t272811 = get(t272810, NM(245), SITE(180526)); if (t272811.none()) goto L272808; ({ const Value t272812[] = {get(s2_109378, NM(37), SITE(180527))}; call(t272811, t272810, t272812, uint32_t(1)); }); }); L272808: t272809; }); !t272813.none() ? t272813 : get(s2_109378, NM(37), SITE(180528)); }), TX(17245), (key7_109379 ? TX(17246) : TX(17247)), TX(17248)}) : glue({TX(17249), (key7_109379 ? TX(17246) : TX(17247)), TX(17250)})); set(t272815, NM(2407), t272814, SITE(180530)); t272814; }); });
return undefined;
}
// text 172504
Value w20744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109943 = c[0]; Value s2_109944 = c[1]; Value a2_109945 = c[2]; Value b_109946 = c[3]; Value size2_109947 = c[4]; Value w_109948 = c[5]; Value col_109949 = c[6]; Value t274179 = c[7]; if (t274179.undef()) t274179 = Value(600.0); Value bold_109950 = t274179; 
Value x_109951 = get(p_109943, NM(7), SITE(181705));
(void)({ const Value t274180 = glue({bold_109950, TX(7056)}); set(x_109951, NM(24), t274180, SITE(181706)); t274180; });
double wide4_109952 = ((num(get(({ const Value t274181 = x_109951; ({ const Value t274182[] = {s2_109944}; invoke(t274181, NM(26), SITE(181707), t274182, uint32_t(1)); }); }), NM(27), SITE(181708))) / 20.0) * num(size2_109947));
(void)({ const Value t274183 = p_109943; ({ const Value t274184[] = {s2_109944, a2_109945, b_109946, (less(Value(wide4_109952), w_109948, 1) ? Value(((num(size2_109947) * num(w_109948)) / wide4_109952)) : size2_109947), col_109949, TX(11), bold_109950}; invoke(t274183, NM(147), SITE(181709), t274184, uint32_t(7)); }); });
return undefined;
}
// back 174287
Value w21012(const Call& c) { Globals& G = *now_; (void)c;   const bool T5_110867 = truthy(c.fn->held_()[0]);  Value p_110874 = c[0]; Value w_110875 = c[1]; Value h4_110876 = c[2]; 
(void)({ const Value t276626 = p_110874; ({ const Value t276627[] = {Value((-0.1)), Value((-0.1)), add(w_110875, Value(0.2)), add(h4_110876, Value(0.2)), TX(17681), Value(0.0)}; invoke(t276626, NM(152), SITE(182927), t276627, uint32_t(6)); }); });
{ double a2_110877 = 0.0; double n3_110878 = 0.0;
for (; less(Value(a2_110877), w_110875, 0); (n3_110878 = (n3_110878 + 1.0))) {
{
double b_110879 = (0.15 + (num(({ const Value t276629[] = {Value(n3_110878), Value(1.0)}; call(G.hash_228, undefined, t276629, uint32_t(2)); })) * 0.06));
(void)({ const Value t276630 = p_110874; ({ const Value t276631[] = {Value(a2_110877), Value(0.0), Value((b_110879 - 0.008)), h4_110876, glue({TX(2448), Value(double(i32((92.0 + (num(({ const Value t276632[] = {Value(n3_110878), Value(2.0)}; call(G.hash_228, undefined, t276632, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t276633[] = {Value(n3_110878), Value(2.0)}; call(G.hash_228, undefined, t276633, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t276634[] = {Value(n3_110878), Value(2.0)}; call(G.hash_228, undefined, t276634, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t276630, NM(152), SITE(182928), t276631, uint32_t(6)); }); });
(void)(a2_110877 = (a2_110877 + b_110879));
}
} }
(void)({ const Value t276635 = p_110874; ({ const Value t276636[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_110876, TX(4053), Value(0.0)}; invoke(t276635, NM(152), SITE(182929), t276636, uint32_t(6)); }); });
for (Walk t276637(listed({Value(0.5), Value(1.5)})); t276637.next();) { Value y_110880 = t276637.now();
(void)({ const Value t276638 = p_110874; ({ const Value t276639[] = {Value((-0.1)), y_110880, add(w_110875, Value(0.2)), Value(0.08), TX(17682), Value(0.0)}; invoke(t276638, NM(152), SITE(182930), t276639, uint32_t(6)); }); });
}
if (T5_110867) {
{
(void)({ const Value t276640 = p_110874; ({ const Value t276641[] = {Value(0.25), Value(0.0), Value(1.5), h4_110876, TX(17683), G.INK21_5750}; invoke(t276640, NM(152), SITE(182931), t276641, uint32_t(6)); }); });
(void)({ const Value t276642 = p_110874; ({ const Value t276643[] = {Value(0.25), Value(0.7), Value(1.5), h4_110876, TX(17684), Value(0.0)}; invoke(t276642, NM(152), SITE(182932), t276643, uint32_t(6)); }); });
(void)({ const Value t276644 = p_110874; ({ const Value t276645[] = {Value(0.2), Value(0.0), Value(0.1), h4_110876, TX(7105)}; invoke(t276644, NM(152), SITE(182933), t276645, uint32_t(5)); }); });
(void)({ const Value t276646 = p_110874; ({ const Value t276647[] = {Value(1.72), Value(0.0), Value(0.1), h4_110876, TX(7105)}; invoke(t276646, NM(152), SITE(182934), t276647, uint32_t(5)); }); });
{ double i_110881 = 0.0;
for (; (i_110881 < 26.0); (i_110881 = (i_110881 + 1.0))) {
(void)({ const Value t276649 = p_110874; ({ const Value t276650[] = {listed({listed({Value((0.3 + (num(({ const Value t276651[] = {Value(i_110881), Value(3.0)}; call(G.hash_228, undefined, t276651, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t276652[] = {Value(i_110881), Value(3.0)}; call(G.hash_228, undefined, t276652, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t276653[] = {Value(i_110881), Value(4.0)}; call(G.hash_228, undefined, t276653, uint32_t(2)); })))))})}), TX(16763), Value(0.012)}; invoke(t276649, NM(198), SITE(182935), t276650, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t276654 = p_110874; ({ const Value t276655[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7105)}; invoke(t276654, NM(152), SITE(182936), t276655, uint32_t(5)); }); });
{ double i_110882 = 0.0;
for (; (i_110882 < 6.0); (i_110882 = (i_110882 + 1.0))) {
{
(void)({ const Value t276657 = p_110874; ({ const Value t276658[] = {Value((4.76 + (i_110882 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4381), G.INK21_5750, Value(0.01)}; invoke(t276657, NM(152), SITE(182937), t276658, uint32_t(7)); }); });
(void)({ const Value t276659 = p_110874; ({ const Value t276660[] = {Value((4.8 + (i_110882 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16772), Value(0.0)}; invoke(t276659, NM(152), SITE(182938), t276660, uint32_t(6)); }); });
}
} }
(void)({ const Value t276661[] = {p_110874, w_110875, TX(17685), Value(0.06)}; call(G.tarmac2_5771, undefined, t276661, uint32_t(4)); });
return undefined;
}
// eleven 174398
Value f21031(Value p2_110922, double W9_110910, double H6_110911) { Globals& G = *now_; 
return ({ const Value t276779[] = {p2_110922, Value(W9_110910), Value(H6_110911), Value(11.0), Value(function(w21032, "", 1, {Value(H6_110911)}, 2))}; call(G.page3_5783, undefined, t276779, uint32_t(5)); });
}
Value w21031(const Call& c) { (void)c; const double W9_110910 = num(c.fn->held_()[0]); const double H6_110911 = num(c.fn->held_()[1]); return Value(f21031(c[0], W9_110910, H6_110911)); }
// flagline 174873
Value w21073(const Call& c) { Globals& G = *now_; (void)c;     Value p_111088 = c[0]; Value a2_111089 = c[1]; Value y02_111090 = c[2]; Value y12_111091 = c[3]; 
{ double i_111092 = 0.0;
for (; (i_111092 < 6.0); (i_111092 = (i_111092 + 1.0))) {
(void)({ const Value t277097 = p_111088; ({ const Value t277098[] = {listed({listed({add(a2_111089, Value((truthy(double(i32(i_111092) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t277099[] = {y02_111090, y12_111091, Value((i_111092 / 6.0))}; call(G.mix39_5807, undefined, t277099, uint32_t(3)); })}), listed({({ Value t277100 = add(a2_111089, Value(0.09)); add(t277100, Value((truthy(double(i32(i_111092) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t277101[] = {y02_111090, y12_111091, Value((i_111092 / 6.0))}; call(G.mix39_5807, undefined, t277101, uint32_t(3)); })}), listed({({ Value t277102 = add(a2_111089, Value(0.09)); add(t277102, Value((truthy(double(i32(i_111092) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t277103[] = {y02_111090, y12_111091, Value(((i_111092 + 1.0) / 6.0))}; call(G.mix39_5807, undefined, t277103, uint32_t(3)); })}), listed({add(a2_111089, Value((truthy(double(i32(i_111092) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t277104[] = {y02_111090, y12_111091, Value(((i_111092 + 1.0) / 6.0))}; call(G.mix39_5807, undefined, t277104, uint32_t(3)); })})}), TX(17761), Value(0.0)}; invoke(t277097, NM(236), SITE(183212), t277098, uint32_t(3)); }); });
} }
return undefined;
}
// function 175302
Value w21152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111340 = c[0]; 
(void)({ const Value t277754 = p2_111340; ({ const Value t277755[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4116), G.INK22_5805, Value(0.004), Value(0.001)}; invoke(t277754, NM(152), SITE(183541), t277755, uint32_t(8)); }); });
(void)({ const Value t277756 = p2_111340; ({ const Value t277757[] = {TX(17865), Value(0.1), Value(0.025), Value(0.03), TX(17792)}; invoke(t277756, NM(147), SITE(183542), t277757, uint32_t(5)); }); });
return undefined;
}
// at15 175992
Value f21270(Value i_111620, Value back5_111616) { Globals& G = *now_; 
return ({ const Value t278727[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_111616, SITE(183942)), Value(1.0), 1) ? (num(i_111620) / (num(lengthOf(back5_111616, SITE(183941))) - 1.0)) : 0.5))}; call(G.mix39_5807, undefined, t278727, uint32_t(3)); });
}
// hushed 176215
Value w21308(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111743 = c[0]; 
return ({ const Value t278951[] = {Value(1.7), Value(0.0), Value(function(w21309, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17917), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3980), Value((-22.0)), Value(0.4)})}), Value(function(w21310, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t278951, uint32_t(4)); });
}
// live 176547
Value w21380(const Call& c) { Globals& G = *now_; (void)c;     Value p_111972 = c[0]; Value t_111973 = c[1]; Value q3_111974 = c[2]; 
(void)({ double t279525 = (num(({ const Value t279524[] = {q3_111974, Value(1.2)}; call(G.pit2_5852, undefined, t279524, uint32_t(2)); })) - 0.02); f6285(p_111972, TX(18174), 0.44, Value(t279525), 1.2, made(SHAPE(2904), {t_111973, TX(2153), TX(2770), Value(0.16), TX(4693), Value(1.0), Value(1.0)})); });
(void)({ Value t279527 = ({ const Value t279526[] = {q3_111974, Value(1.2)}; call(G.pit2_5852, undefined, t279526, uint32_t(2)); }); f6285(p_111972, TX(36), 1.56, t279527, 1.2, made(SHAPE(2905), {t_111973, TX(4734), Value((-1.0)), TX(4572), Value(0.6), Value(0.6)})); });
for (Walk t279528(listed({Value(0.05), Value(0.15), Value(0.25)})); t279528.next();) { Value b_111975 = t279528.now();
(void)({ const Value t279529 = p_111972; ({ const Value t279530[] = {listed({listed({Value((-0.1)), Value((num(get(q3_111974, NM(215), SITE(184320))) * num(b_111975)))}), listed({Value(2.2), Value((num(get(q3_111974, NM(215), SITE(184321))) * num(b_111975)))})}), TX(4087), Value(0.022)}; invoke(t279529, NM(270), SITE(184322), t279530, uint32_t(3)); }); });
}
(void)({ const Value t279531 = p_111972; ({ const Value t279532[] = {listed({listed({Value(0.06), Value((num(get(q3_111974, NM(215), SITE(184323))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_111974, NM(215), SITE(184324))) * 0.25))})}), TX(1748), Value(0.018)}; invoke(t279531, NM(270), SITE(184325), t279532, uint32_t(3)); }); });
for (Walk t279533(listed({Value(0.04), Value(1.96)})); t279533.next();) { Value a2_111976 = t279533.now();
(void)({ const Value t279534 = p_111972; ({ const Value t279535[] = {listed({listed({a2_111976, Value((-0.1))}), listed({a2_111976, Value((num(get(q3_111974, NM(215), SITE(184326))) * 0.3))})}), TX(4205), Value(0.036)}; invoke(t279534, NM(270), SITE(184327), t279535, uint32_t(3)); }); });
}
(void)({ const Value t279536 = TX(18175); set(get(p_111972, NM(7), SITE(184328)), NM(25), t279536, SITE(184329)); t279536; });
(void)({ const Value t279537 = get(p_111972, NM(7), SITE(184330)); ({ const Value t279538[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_111974, NM(215), SITE(184331)), Value(0.3))}; invoke(t279537, NM(44), SITE(184332), t279538, uint32_t(4)); }); });
return undefined;
}
// put 176969
Value w21470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112248 = c[0]; 
if (({ Value t280159 = ({ Value t280157; t280157 = ({ const Value t280158 = get(self, NM(232), SITE(184624)); if (t280158.none()) goto L280156; get(t280158, NM(208), SITE(184625)); }); L280156: t280157; }); equal(t280159, get(d_112248, NM(208), SITE(184626))); })) {
return undefined;
}
(void)({ const Value t280160 = d_112248; set(self, NM(232), t280160, SITE(184627)); t280160; });
(void)({ const Value t280161 = get(d_112248, NM(7), SITE(184628)); set(self, NM(317), t280161, SITE(184629)); t280161; });
(void)({ const Value t280162 = get(d_112248, NM(872), SITE(184630)); set(self, NM(872), t280162, SITE(184631)); t280162; });
(void)({ const Value t280163 = get(d_112248, NM(1065), SITE(184632)); set(self, NM(1065), t280163, SITE(184633)); t280163; });
(void)({ const Value t280164 = null; set(self, NM(946), t280164, SITE(184634)); t280164; });
(void)({ const double t280165 = 0.0; set(self, NM(4107), Value(t280165), SITE(184635)); t280165; });
(void)({ const Value t280166 = get(self, NM(107), SITE(184636)); ({ const Value t280167[] = {TX(4863), ({ const Value t280168 = get(d_112248, NM(37), SITE(184637)); truthy(t280168) ? t280168 : TX(2); })}; invoke(t280166, NM(2412), SITE(184638), t280167, uint32_t(2)); }); });
(void)({ const Value t280169 = self; ({ const Value t280170[] = {get(d_112248, NM(2477), SITE(184639))}; invoke(t280169, NM(2477), SITE(184640), t280170, uint32_t(1)); }); });
return undefined;
}
// done 177442
Value w21545(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_112407 = c[0]; Value k_112408 = c[1]; 
{ try {
(void)({ const Value t280830 = ({ const Value t280829[] = {get(self, NM(77), SITE(185317)), TX(6860), id_112407, k_112408}; call(G.act2_7204, undefined, t280829, uint32_t(4)); }); set(self, NM(77), t280830, SITE(185318)); t280830; });
(void)({ const Value t280831 = self; invoke(t280831, NM(31), SITE(185319), nullptr, uint32_t(0)); });
}
 catch (Thrown& t280828) { (void)t280828; Value e_112409 = t280828.v;
(void)({ const Value t280832 = get(e_112409, NM(2652), SITE(185320)); set(self, NM(1540), t280832, SITE(185321)); t280832; });
} }
return undefined;
}
// closed 177449
Value w21546(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t280833 = self; ({ const Value t280834[] = {TX(2937)}; invoke(t280833, NM(4115), SITE(185322), t280834, uint32_t(1)); }); });
return undefined;
}
// evening 177871
Value w21617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t281516 = std::floor((chance() * 1000000000.0)); set(self, NM(131), Value(t281516), SITE(186097)); t281516; });
Value u_112552 = ({ const Value t281517 = self; ({ const Value t281518[] = {TX(3059)}; invoke(t281517, NM(3693), SITE(186098), t281518, uint32_t(1)); }); }); Value l_112553 = get(({ const Value t281519 = self; ({ const Value t281520[] = {TX(3057)}; invoke(t281519, NM(3693), SITE(186099), t281520, uint32_t(1)); }); }), NM(1782), SITE(186100)); Value signed2_112554 = get(({ const Value t281521 = self; ({ const Value t281522[] = {TX(3058)}; invoke(t281521, NM(3693), SITE(186101), t281522, uint32_t(1)); }); }), NM(1782), SITE(186102)); Value own9_112556 = element(get(u_112552, NM(1417), SITE(186103)), 0.0); Value quick2_112557 = ({ Value t281524; t281524 = ({ const Value t281527 = ({ const Value t281525 = signed2_112554; ({ const Value t281526[] = {Value(function(w21619, "", 1, {}, 2))}; invoke(t281525, NM(370), SITE(186104), t281526, uint32_t(1)); }); }); if (t281527.none()) goto L281523; get(t281527, NM(957), SITE(186105)); }); L281523: t281524; }); Value all6_112558 = ({ const Value t281528 = get(get(self, NM(3602), SITE(186106)), NM(285), SITE(186107)); truthy(t281528) ? t281528 : get(get(self, NM(3602), SITE(186108)), NM(1417), SITE(186109)); });
(void)({ const Value t281529 = get(self, NM(4114), SITE(186110)); ({ const Value t281530[] = {made(SHAPE(2941), {G.STARTS_5017, ({ Obj* t281531 = object(2); copyInto(t281531, f21618(own9_112556)); t281531->put(NM(2339), f5414(u_112552, own9_112556)); Value{t281531}; }), ({ const Value t281532 = l_112553; ({ const Value t281533[] = {Value(function(w21620, "", 1, {}, 2))}; invoke(t281532, NM(16), SITE(186111), t281533, uint32_t(1)); }); }), (truthy(quick2_112557) ? f21618(quick2_112557) : made(SHAPE(1085), {Value(9.0), Value(0.0)})), Value(function(w21621, "info", 1, {all6_112558}, 2))})}; invoke(t281529, NM(466), SITE(186112), t281530, uint32_t(1)); }); });
return undefined;
}
// function 177889
Value w21632(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112585 = c[0]; 
return ({ const Value t281683 = self; ({ const Value t281684[] = {c2_112585}; invoke(t281683, NM(1404), SITE(186281), t281684, uint32_t(1)); }); });
}
// steps 177966
Value w21666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_112658 = c[0]; 
Value c2_112659 = ({ const Value t281910 = ({ Value t281907; t281907 = ({ const Value t281908 = get(self, NM(3602), SITE(186488)); const Value t281909 = get(t281908, NM(4091), SITE(186489)); if (t281909.none()) goto L281906; call(t281909, t281908, nullptr, uint32_t(0)); }); L281906: t281907; }); truthy(t281910) ? t281910 : Value(object()); }); Value it_112660 = ({ const Value t281911[] = {get(get(r_112658, NM(957), SITE(186490)), NM(135), SITE(186491))}; call(G.ride5_4967, undefined, t281911, uint32_t(1)); }); bool foot8_112661 = equal(get(c2_112659, NM(107), SITE(186492)), Value(2.0)); Value keys4_112662 = get(c2_112659, NM(458), SITE(186493)); Value k_112663 = (truthy(keys4_112662) ? Value(function(w21667, "", 1, {keys4_112662}, 2)) : Value(function(w21668, "", 0, {}, 2))); bool pro2_112664 = equal(get(r_112658, NM(276), SITE(186494)), TX(3380)); bool shift_112665 = less(get(c2_112659, NM(107), SITE(186495)), Value(0.0), 1); Value live3_112666 = ({ Value t281913; t281913 = get(({ const Value t281915 = ({ Value t281914 = G.LEVELS3_4304; element(t281914, get(r_112658, NM(438), SITE(186496))); }); if (t281915.none()) goto L281912; get(t281915, NM(194), SITE(186497)); }), NM(818), SITE(186498)); L281912: t281913; }); Value l_112667 = ({ Arr* t281916 = array(6); spread(t281916, (truthy(live3_112666) ? listed({listed({TX(4615), glue({TX(18463), (equal(get(c2_112659, NM(107), SITE(186499)), Value(2.0)) ? glue({TX(18464), ({ const Value t281917[] = {TX(835)}; call(k_112663, undefined, t281917, uint32_t(1)); }), TX(18465)}) : TX(2))})})}) : Value(array()))); t281916->push(listed({TX(14110), glue({TX(18466), ({ const Value t281918[] = {TX(14110)}; call(k_112663, undefined, t281918, uint32_t(1)); }), TX(18467)})})); spread(t281916, (truthy(get(c2_112659, NM(48), SITE(186501))) ? listed({listed({TX(1847), glue({TX(18468), (foot8_112661 ? glue({TX(18469), ({ const Value t281919[] = {TX(835)}; call(k_112663, undefined, t281919, uint32_t(1)); }), TX(18470)}) : glue({TX(18471), ({ const Value t281920[] = {TX(4858)}; call(k_112663, undefined, t281920, uint32_t(1)); }), TX(18472)})), (equal(get(c2_112659, NM(1478), SITE(186500)), Value(2.0)) ? glue({TX(18473), it_112660, TX(18474)}) : glue({TX(18475), (equal(it_112660, TX(1279)) ? TX(8903) : TX(6722)), TX(2846)}))})})}) : Value(array()))); t281916->push(listed({TX(46), glue({TX(18476), ({ const Value t281921[] = {TX(4933)}; call(k_112663, undefined, t281921, uint32_t(1)); }), TX(18477), ({ const Value t281922[] = {TX(4858)}; call(k_112663, undefined, t281922, uint32_t(1)); }), TX(18478), it_112660, TX(220), (truthy(get(c2_112659, NM(48), SITE(186502))) ? TX(18479) : TX(18480)), TX(18481), (foot8_112661 ? (truthy(get(c2_112659, NM(48), SITE(186503))) ? TX(18482) : glue({TX(18483), ({ const Value t281923[] = {TX(835)}; call(k_112663, undefined, t281923, uint32_t(1)); }), TX(18484)})) : TX(2))})})); t281916->push(listed({TX(14098), glue({TX(18485), (pro2_112664 ? TX(18486) : TX(18487)), TX(18488), (foot8_112661 ? glue({TX(18489)}) : TX(2))})})); t281916->push(listed({TX(2493), glue({(shift_112665 ? glue({TX(18490), ({ const Value t281924[] = {TX(835)}; call(k_112663, undefined, t281924, uint32_t(1)); }), TX(18491), (foot8_112661 ? TX(18492) : TX(2)), TX(2807)}) : TX(2)), TX(18493), (!truthy(({ const Value t281925[] = {get(r_112658, NM(438), SITE(186504))}; call(G.stopsFor_4307, undefined, t281925, uint32_t(1)); })) ? TX(2) : glue({TX(18494), it_112660, TX(18495)})), TX(2846)})})); Value{t281916}; });
return glue({TX(18496), ({ const Value t281928 = ({ const Value t281926 = l_112667; ({ const Value t281927[] = {Value(function(w21669, "", 1, {keys4_112662, c2_112659, Value(shift_112665), self}, 2))}; invoke(t281926, NM(16), SITE(186505), t281927, uint32_t(1)); }); }); ({ const Value t281929[] = {TX(2)}; invoke(t281928, NM(17), SITE(186506), t281929, uint32_t(1)); }); }), TX(2740)});
}
// function 177996
Value w21679(const Call& c) { Globals& G = *now_; (void)c;     Value x_112703 = c[0]; 
return glue({TX(18414), ({ const Value t282008[] = {x_112703}; call(G.h3_5881, undefined, t282008, uint32_t(1)); }), TX(2695)});
}
// noLamps 179345
Value w21855(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5936 || (!less(get(get(G.host3_5902, NM(966), SITE(187778)), NM(1420), SITE(187779)), Value(0.0), 1) && ({ ({ const Value t283244[] = {TX(18680), TX(2), Value(1400.0)}; call(G.say4_7385, undefined, t283244, uint32_t(3)); }); (true); }))));
}
// sideWant 179832
Value w21936(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5921, NM(1064), SITE(188125)), NM(109), SITE(188126));
}
// function 179945
Value w21991(const Call& c) { (void)c;     Value q2_113118 = c[0]; 
return (truthy(({ const Value t283891 = q2_113118; ({ const Value t283892[] = {TX(4927)}; invoke(t283891, NM(369), SITE(188456), t283892, uint32_t(1)); }); })) ? TX(18951) : element(({ const Value t283889 = q2_113118; ({ const Value t283890[] = {regex(TX(18952), "")}; invoke(t283889, NM(20), SITE(188455), t283890, uint32_t(1)); }); }), 0.0));
}
// function 180707
Value w22169(const Call& c) { (void)c;   const Value c2_113259 = c.fn->held_()[0];   
return ({ const Value t284667 = c2_113259; invoke(t284667, NM(4116), SITE(189092), nullptr, uint32_t(0)); });
}
// idleRev 180905
Value w22182(const Call& c) { Globals& G = *now_; (void)c;     Value t_113287 = c[0]; 
Value now4_113288 = ({ const Value t284732 = global(NM(1058), SITE(189167)); invoke(t284732, NM(966), SITE(189168), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_5921, NM(1047), SITE(189169)), TX(2832)) && !G.shut2_5936) && less(get(t_113287, NM(2378), SITE(189170)), Value(0.0), 1)) && equal(get(t_113287, NM(35), SITE(189171)), Value(0.0))) && !truthy(get(t_113287, NM(2443), SITE(189172)))) && less(get(G.S36_5921, NM(1927), SITE(189173)), Value(0.15), 1)) && (std::fabs(num(get(t_113287, NM(1891), SITE(189174)))) < 2.0)) && !truthy(get(get(G.S36_5921, NM(957), SITE(189175)), NM(954), SITE(189176))))) {
(void)(G.revAt_6207 = now4_113288);
}
return Value(((num(now4_113288) - num(G.revAt_6207)) > 1000.0));
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f157, "germanykit.js:35 put7"},
{(const void*)f245, "alpsview.js:26 church"},
{(const void*)f252, "alpsview.js:115 crest2"},
{(const void*)f371, "road.js:165 lights3"},
{(const void*)f483, "roadfine.js:65 bone2"},
{(const void*)f531, "roadlife.js:24 sketch"}, {(const void*)w531, "roadlife.js:24 sketch"},
{(const void*)f537, "massif.js:22 X"},
{(const void*)f538, "massif.js:22 t"},
{(const void*)w629, "figure.js:212 balloon"},
{(const void*)w651, "figure.js:213 flute"},
{(const void*)w658, "figure.js:214 pad"},
{(const void*)w661, "figure.js:215 gongs"},
{(const void*)w668, "figure.js:215 case2"},
{(const void*)w672, "figure.js:215 tyre"},
{(const void*)w700, "fauna.js:193 function"},
{(const void*)w868, "roadstop.js:52 glow"},
{(const void*)w1216, "stationwild.js:45 function"},
{(const void*)w1242, "stationwild.js:56 function"},
{(const void*)g1300, "stationrest.js:49 function"}, {(const void*)w1300, "stationrest.js:49 function"},
{(const void*)w1334, "stationrest.js:63 function"},
{(const void*)w1576, "carlines.js:79 function"},
{(const void*)w1643, "carart.js:1234 function"},
{(const void*)w1667, "carart.js:1297 function"},
{(const void*)w1680, "carart.js:1301 function"},
{(const void*)w1694, "carart.js:1361 function"},
{(const void*)w1812, "weather.js:248 function"},
{(const void*)f1820, "shopthings.js:70 engine"}, {(const void*)w1820, "shopthings.js:70 engine"},
{(const void*)w1824, "shopwrecks.js:25 function"},
{(const void*)f1856, "roadcut.js:26 thick"},
{(const void*)f1914, "roadpaint.js:46 e0"}, {(const void*)w1914, "roadpaint.js:46 e0"},
{(const void*)f1957, "roadpaint.js:76 mine5"},
{(const void*)w2150, "roadview.js:506 function"},
{(const void*)f2210, "roadview.js:606 along3"}, {(const void*)w2210, "roadview.js:606 along3"},
{(const void*)f2248, "roadview.js:692 mountain"},
{(const void*)w2360, "roadview.js:229 function"},
{(const void*)w2528, "nevadaview.js:126 function"},
{(const void*)w2573, "nevadaland.js:55 function"},
{(const void*)f2595, "nevadaland.js:90 area5"},
{(const void*)w2664, "nevadacity.js:127 function"},
{(const void*)w2693, "nevadacity.js:161 function"},
{(const void*)f2715, "africalittles.js:16 woman"},
{(const void*)f2730, "africaview.js:87 dark5"},
{(const void*)w2761, "africaview.js:141 road2"},
{(const void*)w2804, "africamarket.js:90 function"},
{(const void*)f2944, "africaplaces.js:40 snowcaps"},
{(const void*)f2971, "africaplaces.js:97 shops"},
{(const void*)f3157, "mooncity.js:42 floor6"},
{(const void*)w3204, "mooncity.js:108 function"},
{(const void*)w3210, "mooncity.js:110 function"},
{(const void*)f3275, "mooncity.js:180 r"},
{(const void*)w3303, "mooncity.js:211 function"},
{(const void*)f3439, "dreamview.js:42 r"},
{(const void*)f3458, "dreamview.js:98 lattice"},
{(const void*)w3472, "dreamview.js:174 function"},
{(const void*)f3474, "dreamview.js:174 sign4"},
{(const void*)f3483, "japankit.js:127 rim4"},
{(const void*)f3741, "japanlittles.js:41 strollers"},
{(const void*)f3753, "stamps.js:70 most"},
{(const void*)f3792, "coarse.js:86 at15"},
{(const void*)w3835, "gorge.js:81 function"},
{(const void*)f3975, "roofs.js:97 face5"},
{(const void*)f4000, "gallery.js:16 strip5"},
{(const void*)w4004, "gallery.js:17 function"},
{(const void*)f4009, "portal.js:11 hill"},
{(const void*)w4028, "portal.js:54 function"},
{(const void*)f4072, "fans.js:31 h4"},
{(const void*)w4100, "sites.js:315 function"},
{(const void*)w4129, "sites.js:348 function"},
{(const void*)f4209, "form3.js:15 shape8"},
{(const void*)w4601, "wetland.js:27 function"},
{(const void*)w4641, "skin.js:32 function"},
{(const void*)f4722, "solid.js:64 prof"},
{(const void*)w4746, "solid.js:75 f3"},
{(const void*)w4864, "traffic.js:57 function"},
{(const void*)w4870, "traffic.js:151 function"},
{(const void*)w4906, "traffic.js:622 function"},
{(const void*)f4942, "moonview.js:30 h4"},
{(const void*)f4990, "sides.js:14 roof4"},
{(const void*)f5055, "garage.js:4 studio"},
{(const void*)w5064, "ground.js:29 function"},
{(const void*)f5164, "builder.js:15 other2"},
{(const void*)f5258, "story.js:549 text2"}, {(const void*)w5258, "story.js:549 text2"},
{(const void*)f5259, "story.js:550 scene3"}, {(const void*)w5259, "story.js:550 scene3"},
{(const void*)w5271, "career.js:73 function"},
{(const void*)w5298, "career.js:288 function"},
{(const void*)w5307, "career.js:351 function"},
{(const void*)f5523, "shopcal.js:10 floor9"},
{(const void*)w5531, "shopyard.js:7 function"},
{(const void*)w5636, "shopunder.js:28 function"},
{(const void*)w5680, "shopollie.js:66 function"},
{(const void*)w5730, "shopollie.js:154 at"},
{(const void*)f5736, "shopdrive.js:17 plan7"}, {(const void*)w5736, "shopdrive.js:17 plan7"},
{(const void*)w5892, "shopshed.js:143 view"},
{(const void*)w6061, "shopacts.js:18 function"},
{(const void*)w6093, "shopacts.js:56 function"},
{(const void*)w6096, "shopacts.js:56 function"},
{(const void*)w6175, "shopvoice.js:30 function"},
{(const void*)f6277, "shopfilm.js:58 keep2"},
{(const void*)f6311, "main.js:36 howFar"},
{(const void*)f6353, "main.js:314 screenful"}, {(const void*)w6353, "main.js:314 screenful"},
{(const void*)f6374, "main.js:471 sitIn"},
{(const void*)w6458, "draw.js:60 begin"},
{(const void*)f6468, "draw.js:90 a2"},
{(const void*)w6620, "dials2.js:137 max"},
{(const void*)w6655, "dials2.js:225 back"},
{(const void*)w6666, "dials2.js:258 back"},
{(const void*)w6676, "dials2.js:287 live"},
{(const void*)w6735, "dials2.js:417 max"},
{(const void*)w6762, "dials.js:27 cell"},
{(const void*)w6764, "dials.js:30 amp"},
{(const void*)w6822, "dials.js:133 constructor"},
{(const void*)w6836, "dials.js:145 lin"},
{(const void*)w6845, "dials.js:151 water"},
{(const void*)w6899, "dials.js:289 live"},
{(const void*)w6911, "dials.js:316 back"},
{(const void*)w6914, "dials.js:318 function"},
{(const void*)w6986, "dials.js:427 X"},
{(const void*)w7148, "clocks.js:226 function"},
{(const void*)w7150, "clocks.js:231 function"},
{(const void*)w7168, "clocks.js:268 function"},
{(const void*)f7176, "clocks.js:283 size2"},
{(const void*)w7204, "report.js:14 open"},
{(const void*)w7221, "report.js:25 push"},
{(const void*)w7249, "ready.js:12 function"},
{(const void*)w7463, "water.js:57 level"},
{(const void*)w7620, "germanydom.js:101 warm2"},
{(const void*)w7951, "germanyland.js:20 lignite"},
{(const void*)w8050, "germanylittles.js:4 one2"},
{(const void*)w8111, "germanylittles.js:105 bonfire"},
{(const void*)w8217, "roadhorn.js:18 side"},
{(const void*)w8230, "roadhorn.js:62 do"},
{(const void*)w8233, "roadhorn.js:66 function"},
{(const void*)w8254, "roadfast.js:13 wait"},
{(const void*)w8421, "roadhand.js:68 waits"},
{(const void*)w8452, "roadround.js:31 step"},
{(const void*)w8487, "traffic.js:77 back_"},
{(const void*)w8623, "figure.js:102 toss"},
{(const void*)w8636, "figure.js:115 swat"},
{(const void*)w8759, "roadside.js:87 function"},
{(const void*)w8761, "roadside.js:87 function"},
{(const void*)w8772, "roadyard.js:12 lat"},
{(const void*)w8779, "roadyard.js:31 tight"},
{(const void*)w8960, "stationlocal.js:9 function"},
{(const void*)g9053, "stationplays.js:97 function"}, {(const void*)w9053, "stationplays.js:97 function"},
{(const void*)g9058, "stationplays.js:99 function"}, {(const void*)w9058, "stationplays.js:99 function"},
{(const void*)w9078, "stationplays.js:112 function"},
{(const void*)g9091, "stationplays.js:117 function"}, {(const void*)w9091, "stationplays.js:117 function"},
{(const void*)w9188, "stationlife.js:112 function"},
{(const void*)f9224, "stationlife.js:167 n3"},
{(const void*)w9248, "stationlife.js:190 function"},
{(const void*)w9326, "stationlife.js:263 hat"},
{(const void*)w9366, "roadsky.js:40 come"},
{(const void*)w9381, "africabeasts.js:5 P9"},
{(const void*)w9416, "roadherd.js:64 function"},
{(const void*)w9452, "paint.js:80 draw"},
{(const void*)w9466, "paint.js:95 worn"},
{(const void*)w9470, "paint.js:107 ruby"},
{(const void*)w9481, "carpipes.js:18 function"},
{(const void*)w9499, "carart.js:1284 VISOR"},
{(const void*)w9521, "carart.js:1330 function"},
{(const void*)w9598, "shopthings.js:1 fires"},
{(const void*)w9625, "shopthings.js:1 torquecase"},
{(const void*)w9658, "roadage.js:69 lane"},
{(const void*)w9699, "roadage.js:119 function"},
{(const void*)w9718, "roadage.js:142 function"},
{(const void*)w9729, "roadage.js:157 bumps"},
{(const void*)w9762, "cloudpaint.js:123 sc"},
{(const void*)w9832, "weather.js:44 mmh"},
{(const void*)w9836, "weather.js:60 constructor"},
{(const void*)f9870, "weather.js:194 edge5"},
{(const void*)w9963, "wild.js:149 swarm"},
{(const void*)f9989, "weatherview.js:77 track3"},
{(const void*)w10089, "shopthings.js:103 function"},
{(const void*)w10221, "roadpaint.js:6 clamp11"},
{(const void*)w10261, "light.js:157 limitMag"},
{(const void*)w10268, "light.js:194 swing"},
{(const void*)w10272, "stills.js:10 alive"},
{(const void*)w10351, "roadview.js:175 poly"},
{(const void*)w10382, "alpssights.js:42 function"},
{(const void*)w10570, "alpslittles.js:21 scooters"},
{(const void*)w10621, "alps.js:35 species"},
{(const void*)w10811, "nevadaland.js:6 function"},
{(const void*)w11029, "nevadasights.js:115 lakesail"},
{(const void*)f11045, "nevadasights.js:133 wob"},
{(const void*)w11131, "nevadalittles.js:74 balloons"},
{(const void*)w11181, "nevadalittles.js:132 basesign"},
{(const void*)w11322, "africaplants.js:11 round6"},
{(const void*)w11353, "africaplants.js:32 function"},
{(const void*)w11416, "africalittles.js:38 ostriches"},
{(const void*)w11693, "asiaview.js:7 P26"},
{(const void*)w11815, "asiaview.js:300 function"},
{(const void*)w11833, "asiaview.js:328 bikes"},
{(const void*)w11896, "asiaplaces.js:27 knolls"},
{(const void*)w11940, "asiaplaces.js:193 function"},
{(const void*)w12265, "asia.js:7 N3"},
{(const void*)w12268, "asia.js:11 wood"},
{(const void*)w12294, "asia.js:64 species"},
{(const void*)w12363, "floridaview.js:145 function"},
{(const void*)w12451, "floridaview.js:251 bridgefishers"},
{(const void*)w12461, "floridaview.js:261 mailbox"},
{(const void*)w12529, "floridaplaces.js:38 pool3"},
{(const void*)f12665, "floridaplaces.js:272 x"},
{(const void*)w12682, "floridaplaces.js:290 function"},
{(const void*)w12705, "floridacity.js:25 at"},
{(const void*)w12834, "moonstamp.js:12 on"},
{(const void*)w12859, "moonstamp.js:60 sail"},
{(const void*)w12875, "moonstamp.js:75 pipes"},
{(const void*)w12929, "moontown.js:66 boat"},
{(const void*)w13048, "mooncity.js:242 ground"},
{(const void*)f13128, "moonsights.js:38 hold4"},
{(const void*)w13183, "dreamview.js:23 who"},
{(const void*)w13195, "dreamview.js:105 lander"},
{(const void*)w13216, "dreamview.js:124 bigdome"},
{(const void*)w13238, "dreamview.js:163 oldcar"},
{(const void*)w13251, "dream.js:11 upTo"},
{(const void*)w13345, "japankit.js:120 snowOn2"},
{(const void*)w13347, "japankit.js:121 function"},
{(const void*)w13412, "japantowns.js:12 function"},
{(const void*)w13510, "japanplaces.js:94 tetra"},
{(const void*)w13608, "japanlittles.js:107 jogger"},
{(const void*)w13746, "stamps.js:8 leftHand"},
{(const void*)w13931, "rails.js:73 wagon"},
{(const void*)w13952, "borewall.js:4 dim7"},
{(const void*)w14036, "sites.js:122 runs3"},
{(const void*)w14064, "sites.js:146 bricks"},
{(const void*)w14130, "mend.js:8 seamOn"},
{(const void*)w14154, "stop.js:59 over18"},
{(const void*)f14192, "close.js:27 at15"},
{(const void*)w14201, "moon.js:17 linesOf"},
{(const void*)w14250, "moon.js:74 function"},
{(const void*)f14305, "moon.js:115 u"},
{(const void*)w14361, "moon.js:155 function"},
{(const void*)f14562, "loose.js:23 h4"},
{(const void*)w14659, "scene.js:82 calm_"},
{(const void*)w14756, "scene.js:193 function"},
{(const void*)w14849, "scene.js:275 function"},
{(const void*)w14919, "scene.js:382 land2"},
{(const void*)w15052, "traffic.js:15 function"},
{(const void*)w15123, "traffic.js:187 nose"},
{(const void*)w15176, "traffic.js:278 face"},
{(const void*)w15195, "traffic.js:294 back"},
{(const void*)w15345, "traffic.js:575 nose"},
{(const void*)w15395, "traffic.js:650 nose"},
{(const void*)w15403, "traffic.js:657 face"},
{(const void*)w15412, "traffic.js:666 face"},
{(const void*)w15423, "traffic.js:673 function"},
{(const void*)w15455, "eight.js:184 front"},
{(const void*)f15513, "young.js:8 tan"},
{(const void*)w15519, "young.js:13 function"},
{(const void*)f15680, "street.js:485 dim15"},
{(const void*)w15718, "icons.js:139 front"},
{(const void*)w15876, "groupc.js:3 screws"},
{(const void*)w15925, "hoods.js:38 draw"},
{(const void*)w16004, "out.js:20 loft"},
{(const void*)f16035, "out.js:60 zz"},
{(const void*)w16172, "moonview.js:86 moves"},
{(const void*)w16215, "rubber.js:7 constructor"},
{(const void*)w16312, "view.js:18 matrix"},
{(const void*)w16317, "view.js:22 shine"},
{(const void*)w16450, "room.js:68 function"},
{(const void*)w16493, "eight.js:75 function"},
{(const void*)w16527, "cars2.js:15 door"},
{(const void*)w16570, "cab.js:45 layers"},
{(const void*)w16639, "scene.js:89 function"},
{(const void*)w16711, "scene.js:302 event"},
{(const void*)w16737, "scene.js:399 function"},
{(const void*)f16765, "scene.js:545 face5"},
{(const void*)f16777, "scene.js:599 Y"},
{(const void*)w16793, "scene.js:622 arm"},
{(const void*)w16827, "crash.js:18 follow"},
{(const void*)w16847, "crash.js:92 bits"},
{(const void*)w17129, "crowd.js:245 function"},
{(const void*)w17335, "surroundlife.js:180 function"},
{(const void*)w17339, "surroundlife.js:185 function"},
{(const void*)w17428, "surround.js:67 function"},
{(const void*)w17629, "station.js:37 warm"},
{(const void*)w17654, "station.js:98 function"},
{(const void*)f17755, "radio.js:53 G17"},
{(const void*)w17820, "announcer.js:82 function"},
{(const void*)w17834, "announcer.js:95 function"},
{(const void*)w17860, "announcer.js:117 function"},
{(const void*)w17888, "stage.js:60 function"},
{(const void*)w17897, "stage.js:75 function"},
{(const void*)w17900, "stage.js:75 function"},
{(const void*)w17933, "stage.js:156 function"},
{(const void*)w17990, "venue.js:92 function"},
{(const void*)w18047, "venue.js:161 function"},
{(const void*)w18134, "tour.js:53 function"},
{(const void*)w18190, "tour.js:183 X"},
{(const void*)w18219, "tour.js:223 function"},
{(const void*)w18295, "hello.js:57 fit"},
{(const void*)w18525, "story.js:306 act"},
{(const void*)w18634, "story.js:505 open8"},
{(const void*)w18677, "career.js:81 ride5"},
{(const void*)w18726, "career.js:234 groundOf"},
{(const void*)w18752, "career.js:274 person5"},
{(const void*)w18783, "career.js:320 function"},
{(const void*)w18860, "career.js:492 text"},
{(const void*)w18951, "career.js:569 function"},
{(const void*)w19034, "career.js:667 roadRubber"},
{(const void*)w19119, "career.js:989 function"},
{(const void*)w19176, "career.js:1020 function"},
{(const void*)w19292, "careerrun.js:97 word"},
{(const void*)w19370, "shopcar.js:11 function"},
{(const void*)w19457, "shopollie.js:1 key"},
{(const void*)w19466, "shopollie.js:1 stove"},
{(const void*)w19508, "shopollie.js:77 function"},
{(const void*)w19522, "shopollie.js:85 function"},
{(const void*)w19589, "shopollie.js:177 function"},
{(const void*)w19635, "shopollie.js:192 function"},
{(const void*)w19638, "shophome.js:1 ALWAYS"},
{(const void*)w19752, "shophome.js:39 mowed"},
{(const void*)w19824, "shophome.js:135 function"},
{(const void*)w19868, "shopshed.js:35 half3"},
{(const void*)w19882, "shopshed.js:52 function"},
{(const void*)w19942, "shopshed.js:111 play"},
{(const void*)w20121, "shoplife.js:46 at"},
{(const void*)w20220, "shopsound.js:51 function"},
{(const void*)w20263, "shop.js:54 view"},
{(const void*)w20272, "shop.js:57 function"},
{(const void*)w20293, "shop.js:83 hang"},
{(const void*)w20303, "shop.js:92 function"},
{(const void*)w20404, "shopdeal.js:48 function"},
{(const void*)w20406, "shopdeal.js:50 function"},
{(const void*)w20473, "shopfilm.js:28 sounds"},
{(const void*)w20593, "firstplaces.js:162 function"},
{(const void*)w20621, "firstevening.js:51 show"},
{(const void*)w20626, "firstevening.js:56 label"},
{(const void*)w20744, "tin.js:59 text"},
{(const void*)w21012, "weekcard.js:181 back"},
{(const void*)f21031, "weekcard.js:191 eleven"}, {(const void*)w21031, "weekcard.js:191 eleven"},
{(const void*)w21073, "storyart.js:29 flagline"},
{(const void*)w21152, "storyart.js:93 function"},
{(const void*)f21270, "storyart.js:145 at15"},
{(const void*)w21308, "storyart.js:177 hushed"},
{(const void*)w21380, "storyart.js:202 live"},
{(const void*)w21470, "storyart.js:245 put"},
{(const void*)w21545, "careerview.js:71 done"},
{(const void*)w21546, "careerview.js:71 closed"},
{(const void*)w21617, "careerview.js:169 evening"},
{(const void*)w21632, "careerview.js:182 function"},
{(const void*)w21666, "careerview.js:216 steps"},
{(const void*)w21679, "careerview.js:239 function"},
{(const void*)w21855, "main.js:272 noLamps"},
{(const void*)w21936, "main.js:337 sideWant"},
{(const void*)w21991, "main.js:382 function"},
{(const void*)w22169, "main.js:506 function"},
{(const void*)w22182, "main.js:544 idleRev"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
